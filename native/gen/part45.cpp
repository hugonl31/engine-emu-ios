#include "game.hpp"
// can 8350
Value w70(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value it_6530 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
return ({ double t864 = (num(x_6528) - 0.03); f62(Value(t864), Value((num(y_6529) - 0.03)), 0.066, 0.13, it_6530, undefined, area5_6523); });
}
// crate 8636
Value w146(const Call& c) { (void)c;   const Value S37_6525 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value disc_6524 = c.fn->held_()[3]; const Value o_6526 = c.fn->held_()[4]; const Value area5_6523 = c.fn->held_()[5];   
(void)({ Value t1216 = add(element(S37_6525, 0.0), Value(0.1)); double t1217 = (num(y_6529) - 0.04); f62(t1216, Value(t1217), 0.46, 0.28, ({ const Value t1215[] = {TX(164)}; call(tint4_6520, undefined, t1215, uint32_t(1)); }), undefined, area5_6523); });
{ double i_6580 = 0.0;
for (; (i_6580 < 4.0); (i_6580 = (i_6580 + 1.0))) {
(void)({ const Value t1219[] = {({ Value t1220 = add(element(S37_6525, 0.0), Value(0.17)); add(t1220, Value((i_6580 * 0.1))); }), add(y_6529, Value(0.26)), Value(0.055), ({ const Value t1221[] = {({ const Value t1223 = get(o_6526, NM(159), SITE(658)); truthy(t1223) ? t1223 : ({ Value t1222 = listed({TX(140), TX(165)}); element(t1222, double(i32(i_6580) & i32(1.0))); }); })}; call(tint4_6520, undefined, t1221, uint32_t(1)); }), Value(false)}; call(disc_6524, undefined, t1219, uint32_t(5)); });
} }
return undefined;
}
// at11 8763
double f160(Value p2_6625, Value X_6615, double W6_6617) { Globals& G = *now_; 
double e_6626 = (1.0 / 1.24); double v_6627 = (less(p2_6625, Value(0.0), 2) ? (e_6626 * (1.0 - std::sqrt(num(({ const Value t1384[] = {Value(((-num(p2_6625)) / 12.0))}; call(G.clamp4_257, undefined, t1384, uint32_t(1)); }))))) : (e_6626 + ((1.0 - e_6626) * num(({ const Value t1385[] = {Value(std::sqrt((num(p2_6625) / 1.2)))}; call(G.clamp4_257, undefined, t1385, uint32_t(1)); })))));
return ((num(X_6615) - W6_6617) + (v_6627 * W6_6617));
}
// h4 9092
Value f179(double e_6778, Value n3_6767, Value land_6766) { Globals& G = *now_; 
return ({ const Value t1664[] = {Value((5300.0 + e_6778)), n3_6767, ({ double t1667 = (num(lengthOf(get(land_6766, NM(1), SITE(966)), SITE(967))) * 7.0); add(Value(t1667), ({ const Value t1665 = get(land_6766, NM(1), SITE(968)); ({ const Value t1666[] = {Value(1.0)}; invoke(t1665, NM(318), SITE(969), t1666, uint32_t(1)); }); })); })}; call(G.hash_28, undefined, t1664, uint32_t(3)); });
}
// arm3 9138
Value f186(double d_6824, double s2_6788, Value o_6782, double fat_6797, double sh2_6791, double sway_6796, Value L2_6792) { 
double swing3_6825 = ((d_6824 > 0.0) ? (-s2_6788) : s2_6788); Value held6_6826 = ({ const bool t1725 = (d_6824 > 0.0); !t1725 ? Value(t1725) : get(o_6782, NM(212), SITE(1033)); }); Value e_6827 = listed({Value(((d_6824 * 0.265) * fat_6797)), Value((sh2_6791 - 0.27))}); Value q2_6828 = (truthy(held6_6826) ? listed({Value((d_6824 * 0.16)), Value((sh2_6791 - 0.06))}) : listed({Value(((d_6824 * (0.25 - (0.03 * std::fabs(swing3_6825)))) * fat_6797)), Value(((sh2_6791 - 0.5) + (0.07 * Jmax(0.0, swing3_6825))))}));
(void)({ Value t1726 = listed({listed({Value((((d_6824 * 0.185) * fat_6797) + sway_6796)), Value((sh2_6791 - 0.04))}), e_6827, q2_6828}); f182(t1726, 0.085, (truthy(get(o_6782, NM(165), SITE(1036))) ? get(o_6782, NM(118), SITE(1034)) : get(o_6782, NM(116), SITE(1035))), L2_6792); });
if (truthy(get(o_6782, NM(165), SITE(1037)))) {
(void)({ Value t1727 = listed({listed({Value((((d_6824 * 0.185) * fat_6797) + sway_6796)), Value((sh2_6791 - 0.04))}), listed({Value(((d_6824 * 0.235) * fat_6797)), Value((sh2_6791 - 0.18))})}); f182(t1727, 0.1, get(o_6782, NM(116), SITE(1038)), L2_6792); });
}
(void)({ Value t1728 = element(q2_6828, 0.0); Value t1729 = element(q2_6828, 1.0); f183(t1728, t1729, 0.042, 0.042, get(o_6782, NM(118), SITE(1039)), L2_6792); });
if (truthy(({ const bool t1730 = (d_6824 < 0.0); !t1730 ? Value(t1730) : get(o_6782, NM(156), SITE(1040)); }))) {
{
(void)f182(listed({q2_6828, listed({element(q2_6828, 0.0), Value((num(element(q2_6828, 1.0)) - 0.1))})}), 0.02, TX(233), L2_6792);
(void)({ Value t1732 = listed({listed({Value((num(element(q2_6828, 0.0)) - 0.11)), Value((num(element(q2_6828, 1.0)) - 0.1))}), listed({add(element(q2_6828, 0.0), Value(0.11)), Value((num(element(q2_6828, 1.0)) - 0.1))}), listed({add(element(q2_6828, 0.0), Value(0.12)), Value((num(element(q2_6828, 1.0)) - 0.34))}), listed({Value((num(element(q2_6828, 0.0)) - 0.12)), Value((num(element(q2_6828, 1.0)) - 0.34))})}); f184(t1732, ({ const Value t1731 = get(o_6782, NM(269), SITE(1041)); truthy(t1731) ? t1731 : TX(162); }), L2_6792); });
}
}
return q2_6828;
}
// Y 9819
double f230(Value b_7215, double y_7203, double m3_7200) { 
return (y_7203 - (num(b_7215) * m3_7200));
}
Value w230(const Call& c) { (void)c; const double y_7203 = num(c.fn->held_()[0]); const double m3_7200 = num(c.fn->held_()[1]); return Value(f230(c[0], y_7203, m3_7200)); }
// at11 10418
Value f269(Value o_7528, double a2_7529, Value view10_7522, Value box10_7519, double w_7524, Value f3_7521, Value K_7515, Value here3_7517) { Globals& G = *now_; 
double d_7530 = (num(get(o_7528, NM(438), SITE(1676))) - num(view10_7522));
(void)(d_7530 = ({ double t2800 = d_7530; (t2800 - ({ double t2799 = G.TAU10_361; (t2799 * Jround(({ double t2798 = d_7530; (t2798 / G.TAU10_361); }))); })); }));
return listed({({ Value t2805 = add(get(box10_7519, NM(0), SITE(1677)), Value((w_7524 / 2.0))); add(t2805, Value((num(f3_7521) * (truthy(({ Value t2803; t2803 = ({ const Value t2804 = get(K_7515, NM(310), SITE(1678)); if (t2804.none()) goto L2802; get(t2804, NM(40), SITE(1679)); }); L2802: t2803; })) ? d_7530 : std::tan(num(({ const Value t2801[] = {Value(d_7530), Value((-1.4)), Value(1.4)}; call(G.clamp_24, undefined, t2801, uint32_t(3)); }))))))); }), Value(({ double t2807 = (a2_7529 * (1.0 - num(({ const Value t2806[] = {Value(std::fabs(d_7530)), Value(1.0), Value(1.3)}; call(G.ease_27, undefined, t2806, uint32_t(3)); })))); (t2807 * (1.0 - (num(get(here3_7517, NM(333), SITE(1680))) * 0.9))); }))});
}
// function 11129
Value w297(const Call& c) { (void)c;     Value R3_7846 = c[0]; 
return Value((truthy(get(R3_7846, NM(17), SITE(2061))) ? 1.0 : 0.0));
}
// grade 17981
Value f396(double m3_8629, Value H5_8633, Value X_8627, Value G14_8634) { 
{ double i_8700 = 0.0;
for (; (i_8700 < m3_8629); (i_8700 = (i_8700 + 1.0))) {
(void)({ double t5482 = i_8700; ({ const double t5481 = ({ double t5480 = ({ Value t5478 = element(H5_8633, (i_8700 + 1.0)); (num(t5478) - num(element(H5_8633, i_8700))); }); (t5480 / ({ Value t5479 = element(X_8627, (i_8700 + 1.0)); (num(t5479) - num(element(X_8627, i_8700))); })); }); put(G14_8634, Value(t5482), Value(t5481)); t5481; }); });
} }
return undefined;
}
// function 17868
Value w446(const Call& c) { (void)c;     Value __8928 = c[0]; Value i_8929 = c[1]; 
return i_8929;
}
// function 18400
Value w505(const Call& c) { (void)c;     Value R3_9097 = c[0]; 
return ({ const Value t5959 = get(R3_9097, NM(620), SITE(3738)); truthy(t5959) ? t5959 : Value(0.0); });
}
// function 25090
Value w667(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10473 = c.fn->held_()[0]; Box* A3_10503 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10475 = c.fn->held_()[2]; Box* c2_10468 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_10481 = c.fn->held_()[4]; const Value base9_10478 = c.fn->held_()[5]; const Value m0_10471 = c.fn->held_()[6]; const Value skin2_10486 = c.fn->held_()[7]; const Value near11_10480 = c.fn->held_()[8];   
if (truthy(get(q2_10473, NM(757), SITE(6588)))) {
{
(void)({ Value t10262 = c2_10468->v; ({ const double t10261 = ({ Value t10260 = A3_10503->v; (num(t10260) * num(get(K_10475, NM(334), SITE(6589)))); }); set(t10262, NM(72), Value(t10261), SITE(6590)); t10261; }); });
(void)({ Value t10264 = c2_10468->v; ({ const Value t10263 = get(K_10475, NM(92), SITE(6591)); set(t10264, NM(146), t10263, SITE(6592)); t10263; }); });
(void)({ Value t10266 = c2_10468->v; ({ const double t10265 = (num(get(K_10475, NM(809), SITE(6593))) * 2.0); set(t10266, NM(147), Value(t10265), SITE(6594)); t10265; }); });
if (truthy(fine_10481)) {
{
(void)({ const Value t10267 = c2_10468->v; ({ const Value t10268[] = {get(q2_10473, NM(96), SITE(6595))}; invoke(t10267, NM(150), SITE(6596), t10268, uint32_t(1)); }); });
(void)({ const Value t10269 = c2_10468->v; ({ const Value t10270[] = {get(q2_10473, NM(349), SITE(6597))}; invoke(t10269, NM(150), SITE(6598), t10270, uint32_t(1)); }); });
}
}
(void)({ Value t10272 = c2_10468->v; ({ const Value t10271 = A3_10503->v; set(t10272, NM(72), t10271, SITE(6599)); t10271; }); });
(void)({ const Value t10273 = base9_10478; set(c2_10468->v, NM(49), t10273, SITE(6600)); t10273; });
(void)({ const Value t10274 = c2_10468->v; ({ const Value t10275[] = {get(q2_10473, NM(349), SITE(6601))}; invoke(t10274, NM(74), SITE(6602), t10275, uint32_t(1)); }); });
(void)({ Value t10278 = c2_10468->v; ({ const Value t10277 = ({ const Value t10276[] = {base9_10478, TX(599), Value(0.2)}; call(G.blend2_725, undefined, t10276, uint32_t(3)); }); set(t10278, NM(49), t10277, SITE(6603)); t10277; }); });
(void)({ const Value t10279 = c2_10468->v; ({ const Value t10280[] = {get(q2_10473, NM(96), SITE(6604))}; invoke(t10279, NM(74), SITE(6605), t10280, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_10481)) {
{
(void)({ Value t10283 = c2_10468->v; ({ const double t10282 = ({ Value t10281 = A3_10503->v; (num(t10281) * num(get(K_10475, NM(334), SITE(6606)))); }); set(t10283, NM(72), Value(t10282), SITE(6607)); t10282; }); });
(void)({ Value t10285 = c2_10468->v; ({ const Value t10284 = get(K_10475, NM(92), SITE(6608)); set(t10285, NM(146), t10284, SITE(6609)); t10284; }); });
(void)({ Value t10287 = c2_10468->v; ({ const double t10286 = (num(get(K_10475, NM(809), SITE(6610))) * 2.0); set(t10287, NM(147), Value(t10286), SITE(6611)); t10286; }); });
(void)({ const Value t10288 = c2_10468->v; ({ const Value t10289[] = {get(q2_10473, NM(349), SITE(6612))}; invoke(t10288, NM(150), SITE(6613), t10289, uint32_t(1)); }); });
(void)({ Value t10291 = c2_10468->v; ({ const Value t10290 = A3_10503->v; set(t10291, NM(72), t10290, SITE(6614)); t10290; }); });
}
}
(void)({ const Value t10292 = base9_10478; set(c2_10468->v, NM(49), t10292, SITE(6615)); t10292; });
(void)({ const Value t10293 = c2_10468->v; ({ const Value t10294[] = {get(q2_10473, NM(349), SITE(6616))}; invoke(t10293, NM(74), SITE(6617), t10294, uint32_t(1)); }); });
}
}
if ((!truthy(fine_10481) && less(m0_10471, Value(5.0), 1))) {
{
(void)({ const Value t10295 = skin2_10486; set(c2_10468->v, NM(49), t10295, SITE(6618)); t10295; });
(void)({ const Value t10296 = c2_10468->v; ({ const Value t10297[] = {get(q2_10473, NM(407), SITE(6619))}; invoke(t10296, NM(74), SITE(6620), t10297, uint32_t(1)); }); });
}
}
if (truthy(fine_10481)) {
{
if (!truthy(get(q2_10473, NM(757), SITE(6621)))) {
{
(void)({ const Value t10298 = c2_10468->v; invoke(t10298, NM(148), SITE(6622), nullptr, uint32_t(0)); });
(void)({ const Value t10299[] = {c2_10468->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_772, undefined, t10299, uint32_t(2)); });
(void)({ const Value t10300 = K_10475; ({ const Value t10301[] = {({ const Value t10302[] = {base9_10478, TX(599), Value(0.28)}; call(G.blend2_725, undefined, t10302, uint32_t(3)); })}; invoke(t10300, NM(74), SITE(6623), t10301, uint32_t(1)); }); });
}
}
(void)({ const Value t10303 = skin2_10486; set(c2_10468->v, NM(49), t10303, SITE(6624)); t10303; });
(void)({ const Value t10304 = c2_10468->v; ({ const Value t10305[] = {get(q2_10473, NM(407), SITE(6625))}; invoke(t10304, NM(74), SITE(6626), t10305, uint32_t(1)); }); });
(void)({ const Value t10306 = c2_10468->v; invoke(t10306, NM(148), SITE(6627), nullptr, uint32_t(0)); });
(void)({ const Value t10307 = c2_10468->v; ({ const Value t10308[] = {Value(0.052), Value(0.124)}; invoke(t10307, NM(149), SITE(6628), t10308, uint32_t(2)); }); });
(void)({ const Value t10309 = c2_10468->v; ({ const Value t10310[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10309, NM(157), SITE(6629), t10310, uint32_t(4)); }); });
(void)({ const Value t10311 = K_10475; ({ const Value t10312[] = {({ const Value t10313[] = {base9_10478, TX(459), Value(0.5)}; call(G.blend2_725, undefined, t10313, uint32_t(3)); }), Value(0.011)}; invoke(t10311, NM(429), SITE(6630), t10312, uint32_t(2)); }); });
}
}
(void)({ Value t10315 = c2_10468->v; ({ const Value t10314 = A3_10503->v; set(t10315, NM(72), t10314, SITE(6631)); t10314; }); });
double ex_10551 = (truthy(get(q2_10473, NM(757), SITE(6632))) ? (-0.012) : (-0.006)); double ey_10552 = (truthy(get(q2_10473, NM(757), SITE(6633))) ? 0.082 : 0.078); double er_10553 = (truthy(get(q2_10473, NM(757), SITE(6634))) ? 0.019 : 0.026);
if (truthy(fine_10481)) {
{
(void)({ const Value t10316 = c2_10468->v; invoke(t10316, NM(148), SITE(6635), nullptr, uint32_t(0)); });
(void)({ const Value t10317 = c2_10468->v; ({ const Value t10318[] = {Value(ex_10551), Value(ey_10552), Value((er_10553 * 0.82)), Value(er_10553), Value(0.25), Value(0.0), Value(G.TAU17_762)}; invoke(t10317, NM(170), SITE(6636), t10318, uint32_t(7)); }); });
(void)({ const Value t10319 = K_10475; ({ const Value t10320[] = {(truthy(get(q2_10473, NM(757), SITE(6637))) ? ({ const Value t10321[] = {base9_10478, TX(600), Value(0.3)}; call(G.blend2_725, undefined, t10321, uint32_t(3)); }) : ({ const Value t10322[] = {skin2_10486, base9_10478, Value(0.25)}; call(G.blend2_725, undefined, t10322, uint32_t(3)); }))}; invoke(t10319, NM(74), SITE(6638), t10320, uint32_t(1)); }); });
}
}
if (truthy(near11_10480)) {
{
(void)({ const Value t10323 = K_10475; ({ const Value t10324[] = {TX(601), get(K_10475, NM(809), SITE(6639))}; invoke(t10323, NM(429), SITE(6640), t10324, uint32_t(2)); }); });
(void)({ const Value t10325 = c2_10468->v; invoke(t10325, NM(148), SITE(6641), nullptr, uint32_t(0)); });
(void)({ const Value t10326 = c2_10468->v; ({ const Value t10327[] = {Value((ex_10551 + 0.003)), Value((ey_10552 - 0.002)), Value((er_10553 * 0.42)), Value((er_10553 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU17_762)}; invoke(t10326, NM(170), SITE(6642), t10327, uint32_t(7)); }); });
(void)({ const Value t10328 = K_10475; ({ const Value t10329[] = {({ const Value t10330[] = {skin2_10486, TX(602), Value(0.4)}; call(G.blend2_725, undefined, t10330, uint32_t(3)); })}; invoke(t10328, NM(74), SITE(6643), t10329, uint32_t(1)); }); });
}
}
return undefined;
}
// function 26879
Value w729(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10950 = c.fn->held_()[0]; const Value p_10955 = c.fn->held_()[1]; const Value wood4_10970 = c.fn->held_()[2]; const Value T4_10945 = c.fn->held_()[3]; const Value css11_10952 = c.fn->held_()[4]; const Value n3_10957 = c.fn->held_()[5]; const Value G14_10964 = c.fn->held_()[6]; const Value seed2_10947 = c.fn->held_()[7]; const Value land_10956 = c.fn->held_()[8]; const Value K_10943 = c.fn->held_()[9]; const Value I2_10967 = c.fn->held_()[10];   
Value V3_11084 = ({ const Value t11985[] = {get(G.IN_888, NM(846), SITE(7680))}; call(box10_10950, undefined, t11985, uint32_t(1)); }); Value x_11085 = get(p_10955, NM(747), SITE(7681));
(void)({ const Value t11986 = V3_11084; ({ const Value t11987[] = {Value((num(x_11085) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f710(wood4_10970, undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11986, NM(391), SITE(7682), t11987, uint32_t(5)); }); });
(void)({ const Value t11988 = V3_11084; ({ const Value t11989[] = {Value((num(x_11085) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f710(get(T4_10945, NM(842), SITE(7683)), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t11988, NM(391), SITE(7684), t11989, uint32_t(6)); }); });
(void)({ const Value t11990 = V3_11084; ({ const Value t11991[] = {Value((num(x_11085) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f710(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11990, NM(391), SITE(7685), t11991, uint32_t(5)); }); });
Value t_11086 = add(x_11085, Value((num(get(p_10955, NM(283), SITE(7686))) * 0.22)));
(void)({ const Value t11992 = V3_11084; ({ const Value t11993[] = {Value((num(t_11086) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f710(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11992, NM(391), SITE(7687), t11993, uint32_t(5)); }); });
(void)({ const Value t11994 = V3_11084; ({ const Value t11995[] = {Value((num(t_11086) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f710(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t11994, NM(391), SITE(7688), t11995, uint32_t(5)); }); });
(void)({ const Value t11996 = V3_11084; ({ const Value t11997[] = {Value((num(t_11086) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t11998[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_10957))))}; call(css11_10952, undefined, t11998, uint32_t(2)); }), Value(false)}; invoke(t11996, NM(391), SITE(7689), t11997, uint32_t(6)); }); });
{ double e_11087 = 0.0;
for (; (e_11087 < 3.0); (e_11087 = (e_11087 + 1.0))) {
(void)({ const Value t12000 = V3_11084; ({ const Value t12001[] = {Value(((num(x_11085) - ({ Value t12002 = get(p_10955, NM(283), SITE(7690)); (num(t12002) * (0.2 + (e_11087 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_11087) & i32(1.0))))), f710(element(G14_10964, Jmod(num(add(Value((e_11087 * 2.0)), seed2_10947)), 7.0)), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t12000, NM(391), SITE(7691), t12001, uint32_t(6)); }); });
} }
if (equal(land_10956, TX(226))) {
{
double u_11088 = (num(x_11085) - (num(get(p_10955, NM(283), SITE(7692))) * 0.5)); double w_11089 = (0.5 + (0.5 * num(({ const Value t12003[] = {Value((num(get(K_10943, NM(90), SITE(7693))) * 3.0))}; call(G.sin6_882, undefined, t12003, uint32_t(1)); }))));
(void)({ const Value t12004 = V3_11084; ({ const Value t12005[] = {Value(u_11088), Value(1.16), Value(0.1), f710(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t12004, NM(130), SITE(7694), t12005, uint32_t(4)); }); });
(void)({ const Value t12006 = V3_11084; ({ const Value t12007[] = {Value(u_11088), Value(1.3), Value(0.07), f710(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t12006, NM(130), SITE(7695), t12007, uint32_t(4)); }); });
(void)({ const Value t12008 = V3_11084; ({ const Value t12009[] = {Value((u_11088 + 0.07)), Value((1.2 + (0.1 * w_11089))), Value(0.04), Value(0.12), f710(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t12008, NM(391), SITE(7696), t12009, uint32_t(6)); }); });
}
}
return undefined;
}
// run9 27014
Value f738(Value z_11154, double al_11155, double w_11156, Value c2_11124, double n3_11138, Value XS_11137, Value PX_11129, Value PY_11130, Value world_11125, Value css11_11126, Value mark_11143) { 
(void)({ const Value t12081 = c2_11124; invoke(t12081, NM(148), SITE(7763), nullptr, uint32_t(0)); });
{ double q2_11157 = 0.0;
for (; (q2_11157 <= n3_11138); (q2_11157 = (q2_11157 + 1.0))) {
{
Value X_11158 = element(XS_11137, q2_11157); Value Z5_11159 = ({ const Value t12083[] = {X_11158}; call(z_11154, undefined, t12083, uint32_t(1)); });
(void)({ const Value t12084 = c2_11124; const Value t12085 = element(t12084, (truthy(q2_11157) ? TX(56) : TX(57))); ({ const Value t12086[] = {({ const Value t12087[] = {X_11158, Z5_11159}; call(PX_11129, undefined, t12087, uint32_t(2)); }), ({ const Value t12088[] = {({ const Value t12089 = world_11125; ({ const Value t12090[] = {X_11158}; invoke(t12089, NM(481), SITE(7764), t12090, uint32_t(1)); }); }), Z5_11159}; call(PY_11130, undefined, t12088, uint32_t(2)); })}; call(t12085, t12084, t12086, uint32_t(2)); }); });
}
} }
(void)({ const Value t12092 = ({ const Value t12091[] = {mark_11143, Value(al_11155)}; call(css11_11126, undefined, t12091, uint32_t(2)); }); set(c2_11124, NM(146), t12092, SITE(7765)); t12092; });
(void)({ const double t12093 = w_11156; set(c2_11124, NM(147), Value(t12093), SITE(7766)); t12093; });
(void)({ const Value t12094 = c2_11124; invoke(t12094, NM(150), SITE(7767), nullptr, uint32_t(0)); });
return undefined;
}
// shade2 28012
Value f823(Value B8_11571, Value look7_11572, Value P14_11573, Value x_11574, double front5_11575) { Globals& G = *now_; 
for (Walk t12970((truthy(front5_11575) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t12970.next();) { Value q2_11576 = t12970.now();
(void)({ const Value t12971 = B8_11571; ({ const Value t12972[] = {Value((num(add(x_11574, q2_11576)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t12973[] = {({ const Value t12974 = get(look7_11572, NM(714), SITE(8363)); ({ const Value t12975[] = {Value(function(w824, "", 1, {}, 2))}; invoke(t12974, NM(41), SITE(8364), t12975, uint32_t(1)); }); })}; call(P14_11573, undefined, t12973, uint32_t(1)); })}; invoke(t12971, NM(391), SITE(8365), t12972, uint32_t(5)); }); });
}
if (!truthy(front5_11575)) {
return undefined;
}
(void)({ const Value t12976[] = {B8_11571, ({ Obj* t12977 = object(2); copyInto(t12977, look7_11572); t12977->put(NM(9), get(look7_11572, NM(82), SITE(8366))); Value{t12977}; }), P14_11573, Value((num(x_11574) - 1.8)), add(x_11574, Value(1.8)), Value(2.4), Value((equal(get(look7_11572, NM(82), SITE(8367)), TX(679)) ? 1.05 : 0.7))}; call(G.lid_933, undefined, t12976, uint32_t(7)); });
return undefined;
}
// function 28438
Value w852(const Call& c) { (void)c;   const Value l_11672 = c.fn->held_()[0];  Value a2_11675 = c[0]; Value i_11676 = c[1]; 
return Value(({ const double t13627 = (less(i_11676, Value((num(lengthOf(l_11672, SITE(8670))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_11675, NM(121), Value(t13627), SITE(8671)); t13627; }));
}
// function 28571
Value w884(const Call& c) { (void)c;   const Value S37_11731 = c.fn->held_()[0];  Value a2_11739 = c[0]; Value i_11740 = c[1]; 
return ({ const Value t13924 = a2_11739; ({ const Value t13925[] = {add(Value((num(get(S37_11731, NM(0), SITE(8863))) - 1.0)), i_11740), get(S37_11731, NM(298), SITE(8864))}; invoke(t13924, NM(895), SITE(8865), t13925, uint32_t(2)); }); });
}
// function 28996
Value w955(const Call& c) { (void)c;     Value a2_11880 = c[0]; 
return ({ const Value t14811 = ({ 0.0; undefined; }); set(a2_11880, NM(10), t14811, SITE(9481)); t14811; });
}
// function 29129
static Sleeper g978(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11925 = c[0]; 
Value a2_11926 = ({ const Value t15085 = S37_11925; ({ const Value t15086[] = {TX(683), ({ const Value t15087 = S37_11925; ({ const Value t15088[] = {TX(35), TX(32)}; invoke(t15087, NM(896), SITE(9682), t15088, uint32_t(2)); }); })}; invoke(t15085, NM(897), SITE(9683), t15086, uint32_t(2)); }); });
(void)({ const Value t15089 = TX(1053); set(a2_11926, NM(10), t15089, SITE(9684)); t15089; });
(void)({ const Value t15091 = ({ const Value t15090 = TX(930); set(a2_11926, NM(94), t15090, SITE(9685)); t15090; }); set(a2_11926, NM(574), t15091, SITE(9686)); t15091; });
(void)(co_await Each{({ const Value t15092 = a2_11926; ({ const Value t15093[] = {get(S37_11925, NM(0), SITE(9687)), get(S37_11925, NM(298), SITE(9688)), made(SHAPE(176), {Value(true), Value(0.8)})}; invoke(t15092, NM(895), SITE(9689), t15093, uint32_t(3)); }); })});
Value b_11927 = ({ const Value t15094 = S37_11925; ({ const Value t15095[] = {TX(695)}; invoke(t15094, NM(897), SITE(9690), t15095, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15096 = b_11927; ({ const Value t15097[] = {add(get(S37_11925, NM(0), SITE(9691)), Value(1.0)), get(S37_11925, NM(298), SITE(9692))}; invoke(t15096, NM(895), SITE(9693), t15097, uint32_t(2)); }); })});
(void)({ const double t15098 = 1.0; set(a2_11926, NM(121), Value(t15098), SITE(9694)); t15098; });
(void)({ const double t15099 = (-1.0); set(b_11927, NM(121), Value(t15099), SITE(9695)); t15099; });
(void)(co_await Each{({ const Value t15100 = b_11927; ({ const Value t15101[] = {TX(484), Value(2.0)}; invoke(t15100, NM(899), SITE(9696), t15101, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15102 = b_11927; ({ const Value t15103[] = {TX(999), Value(3.0)}; invoke(t15102, NM(899), SITE(9697), t15103, uint32_t(2)); }); })});
(void)({ const Value t15104 = S37_11925; ({ const Value t15105[] = {TX(962), Value((-24.0)), b_11927}; invoke(t15104, NM(879), SITE(9698), t15105, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15106 = b_11927; ({ const Value t15107[] = {TX(930), Value(1.5), made(SHAPE(94), {TX(1054)})}; invoke(t15106, NM(899), SITE(9699), t15107, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15108 = S37_11925; ({ const Value t15109[] = {({ const Value t15110 = a2_11926; ({ const Value t15111[] = {TX(1036), Value(2.0), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t15110, NM(899), SITE(9700), t15111, uint32_t(3)); }); }), ({ const Value t15112 = b_11927; ({ const Value t15113[] = {TX(1036), Value(2.0)}; invoke(t15112, NM(899), SITE(9701), t15113, uint32_t(2)); }); })}; invoke(t15108, NM(396), SITE(9702), t15109, uint32_t(2)); }); })});
(void)({ const Value t15114 = S37_11925; ({ const Value t15115[] = {({ const Value t15116 = b_11927; invoke(t15116, NM(901), SITE(9703), nullptr, uint32_t(0)); })}; invoke(t15114, NM(86), SITE(9704), t15115, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15117 = a2_11926; ({ const Value t15118[] = {Value(0.0), made(SHAPE(176), {Value(true), Value(0.8)})}; invoke(t15117, NM(901), SITE(9705), t15118, uint32_t(2)); }); })});
co_return undefined;
}
Value w978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29162
Value w983(const Call& c) { (void)c;     Value a2_11938 = c[0]; 
return ({ const Value t15169 = a2_11938; ({ const Value t15170[] = {TX(742), Value(2.0)}; invoke(t15169, NM(899), SITE(9738), t15170, uint32_t(2)); }); });
}
// function 29533
Value w1042(const Call& c) { (void)c;     Value a2_12065 = c[0]; 
return ({ const Value t16034 = a2_12065; ({ const Value t16035[] = {TX(984), Value(6.0)}; invoke(t16034, NM(899), SITE(10276), t16035, uint32_t(2)); }); });
}
// function 29768
static Sleeper g1068(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12131 = c[0]; 
Value v_12132 = (co_await Each{({ const Value t16573 = S37_12131; ({ const Value t16574[] = {made(SHAPE(220), {TX(1119)})}; invoke(t16573, NM(907), SITE(10631), t16574, uint32_t(1)); }); })});
if (!truthy(v_12132)) {
co_return undefined;
}
Value a2_12133 = ({ const Value t16575 = v_12132; ({ const Value t16576[] = {TX(695)}; invoke(t16575, NM(901), SITE(10632), t16576, uint32_t(1)); }); });
(void)({ const Value t16577 = S37_12131; ({ const Value t16578[] = {({ const Value t16579 = a2_12133; ({ const Value t16580[] = {Value(16.0)}; invoke(t16579, NM(474), SITE(10633), t16580, uint32_t(1)); }); })}; invoke(t16577, NM(86), SITE(10634), t16578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16581 = S37_12131; ({ const Value t16582[] = {Value(9.0)}; invoke(t16581, NM(831), SITE(10635), t16582, uint32_t(1)); }); })});
Value off3_12134 = ({ const Value t16583 = S37_12131; ({ const Value t16584[] = {TX(1139), v_12132, Value((-12.0))}; invoke(t16583, NM(914), SITE(10636), t16584, uint32_t(3)); }); }); Value b_12135 = ({ const Value t16585 = S37_12131; ({ const Value t16586[] = {TX(1140), get(v_12132, NM(0), SITE(10637)), Value((num(get(v_12132, NM(298), SITE(10638))) - 0.1)), made(SHAPE(226), {Value(((num(get(v_12132, NM(11), SITE(10639))) / 2.0) - 0.3))})}; invoke(t16585, NM(904), SITE(10640), t16586, uint32_t(4)); }); }); Value n3_12136 = ({ const Value t16587 = S37_12131; ({ const Value t16588[] = {TX(695), ({ const Value t16589 = S37_12131; ({ const Value t16590[] = {TX(35), TX(32)}; invoke(t16589, NM(896), SITE(10641), t16590, uint32_t(2)); }); })}; invoke(t16587, NM(897), SITE(10642), t16588, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16591 = n3_12136; ({ const Value t16592[] = {Value((num(get(v_12132, NM(107), SITE(10643))) - 1.5)), get(v_12132, NM(301), SITE(10644))}; invoke(t16591, NM(895), SITE(10645), t16592, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16593 = n3_12136; ({ const Value t16594[] = {TX(791), Value(4.0)}; invoke(t16593, NM(899), SITE(10646), t16594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16595 = n3_12136; ({ const Value t16596[] = {TX(803), Value(2.0)}; invoke(t16595, NM(899), SITE(10647), t16596, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16597 = S37_12131; ({ const Value t16598[] = {Value(function(w1069, "", 0, {a2_12133}, 2)), Value(40.0)}; invoke(t16597, NM(912), SITE(10648), t16598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16599 = a2_12133; ({ const Value t16600[] = {add(get(v_12132, NM(0), SITE(10649)), Value(0.6)), get(v_12132, NM(301), SITE(10650)), made(SHAPE(181), {Value(true)})}; invoke(t16599, NM(895), SITE(10651), t16600, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16601 = a2_12133; ({ const Value t16602[] = {TX(484), Value(1.2), made(SHAPE(173), {Value((-1.0))})}; invoke(t16601, NM(899), SITE(10652), t16602, uint32_t(3)); }); })});
(void)call(off3_12134, undefined, nullptr, uint32_t(0));
(void)({ const bool t16603 = true; set(b_12135, NM(905), Value(t16603), SITE(10653)); t16603; });
(void)({ const Value t16604 = S37_12131; ({ const Value t16605[] = {TX(1141), Value((-14.0)), v_12132}; invoke(t16604, NM(879), SITE(10654), t16605, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16606 = S37_12131; ({ const Value t16607[] = {({ const Value t16608 = a2_12133; ({ const Value t16609[] = {TX(803), Value(2.0)}; invoke(t16608, NM(899), SITE(10655), t16609, uint32_t(2)); }); }), ({ const Value t16610 = n3_12136; ({ const Value t16611[] = {TX(952), Value(2.0)}; invoke(t16610, NM(899), SITE(10656), t16611, uint32_t(2)); }); })}; invoke(t16606, NM(396), SITE(10657), t16607, uint32_t(2)); }); })});
(void)({ const Value t16612 = S37_12131; ({ const Value t16613[] = {({ const Value t16614 = n3_12136; invoke(t16614, NM(901), SITE(10658), nullptr, uint32_t(0)); })}; invoke(t16612, NM(86), SITE(10659), t16613, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16615 = v_12132; ({ const Value t16616[] = {a2_12133}; invoke(t16615, NM(908), SITE(10660), t16616, uint32_t(1)); }); })});
(void)({ const Value t16617 = v_12132; invoke(t16617, NM(909), SITE(10661), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16618 = S37_12131; ({ const Value t16619[] = {Value(1.4)}; invoke(t16618, NM(831), SITE(10662), t16619, uint32_t(1)); }); })});
(void)({ const Value t16620 = v_12132; invoke(t16620, NM(910), SITE(10663), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30163
static Sleeper g1114(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12234 = c[0]; 
Value a2_12235 = ({ const Value t17329 = S37_12234; ({ const Value t17330[] = {TX(729), TX(35)}; invoke(t17329, NM(897), SITE(11181), t17330, uint32_t(2)); }); }); Value D9_12236 = ({ const Value t17331[] = {S37_12234}; call(G.door_945, undefined, t17331, uint32_t(1)); });
(void)(co_await Each{({ const Value t17332 = a2_12235; ({ const Value t17333[] = {Value(16.0), made(SHAPE(230), {Value(false)})}; invoke(t17332, NM(474), SITE(11182), t17333, uint32_t(2)); }); })});
(void)({ const double t17334 = 1.0; set(a2_12235, NM(156), Value(t17334), SITE(11183)); t17334; });
(void)(co_await Each{({ const Value t17335 = a2_12235; ({ const Value t17336[] = {D9_12236, get(G.Z_961, NM(93), SITE(11184)), made(SHAPE(181), {Value(true)})}; invoke(t17335, NM(895), SITE(11185), t17336, uint32_t(3)); }); })});
(void)({ const Value t17337 = S37_12234; ({ const Value t17338[] = {TX(1150), Value((-20.0)), a2_12235}; invoke(t17337, NM(879), SITE(11186), t17338, uint32_t(3)); }); });
Value b_12237 = ({ const Value t17339 = S37_12234; ({ const Value t17340[] = {TX(918), TX(698)}; invoke(t17339, NM(897), SITE(11187), t17340, uint32_t(2)); }); });
(void)({ const Value t17341 = TX(641); set(b_12237, NM(10), t17341, SITE(11188)); t17341; });
(void)({ const Value t17342 = S37_12234; ({ const Value t17343[] = {TX(1064), Value((-8.0)), b_12237}; invoke(t17342, NM(879), SITE(11189), t17343, uint32_t(3)); }); });
{ Box* i_12238 = box(Value(0.0));
for (bool t17344 = false;; t17344 = true) { if (t17344) { i_12238 = box(i_12238->v); (i_12238->v = Value((num(i_12238->v) + 1.0)));
 } if (!less(i_12238->v, Value(3.0), 0)) break;
{
Value x_12239 = add(D9_12236, Value((truthy(double(i32(num(i_12238->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t17345 = S37_12234; ({ const Value t17346[] = {({ const Value t17347 = a2_12235; ({ const Value t17348[] = {x_12239, get(G.Z_961, NM(93), SITE(11190)), made(SHAPE(181), {Value(true)})}; invoke(t17347, NM(895), SITE(11191), t17348, uint32_t(3)); }); }), ({ const Value t17349 = Value(function(w1115, "", 0, {S37_12234, b_12237, x_12239, Value(reinterpret_cast<uint64_t>(i_12238), 0)}, 0)); call(t17349, undefined, nullptr, uint32_t(0)); })}; invoke(t17345, NM(396), SITE(11192), t17346, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t17350 = S37_12234; ({ const Value t17351[] = {Value(0.5)}; invoke(t17350, NM(702), SITE(11193), t17351, uint32_t(1)); }); }))) {
{
(void)({ const Value t17352 = S37_12234; ({ const Value t17353[] = {TX(978), Value((-12.0)), a2_12235}; invoke(t17352, NM(879), SITE(11194), t17353, uint32_t(3)); }); });
(void)({ const double t17354 = 0.0; set(a2_12235, NM(156), Value(t17354), SITE(11195)); t17354; });
(void)({ const Value t17355 = S37_12234; ({ const Value t17356[] = {TX(705), add(get(a2_12235, NM(0), SITE(11196)), Value(0.4)), get(G.Z_961, NM(93), SITE(11197)), Value(60.0)}; invoke(t17355, NM(910), SITE(11198), t17356, uint32_t(4)); }); });
(void)({ const Value t17357 = S37_12234; ({ const Value t17358[] = {TX(705), add(get(a2_12235, NM(0), SITE(11199)), Value(0.7)), get(G.Z_961, NM(93), SITE(11200)), Value(60.0)}; invoke(t17357, NM(910), SITE(11201), t17358, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17359 = a2_12235; ({ const Value t17360[] = {TX(1016), Value(1.6)}; invoke(t17359, NM(899), SITE(11202), t17360, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17361 = S37_12234; ({ const Value t17362[] = {({ const Value t17363 = a2_12235; ({ const Value t17364[] = {TX(801), Value(3.0)}; invoke(t17363, NM(899), SITE(11203), t17364, uint32_t(2)); }); }), ({ const Value t17365 = b_12237; ({ const Value t17366[] = {TX(773), Value(3.0)}; invoke(t17365, NM(899), SITE(11204), t17366, uint32_t(2)); }); })}; invoke(t17361, NM(396), SITE(11205), t17362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17367 = a2_12235; ({ const Value t17368[] = {TX(1070), Value(3.0)}; invoke(t17367, NM(899), SITE(11206), t17368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17369 = b_12237; ({ const Value t17370[] = {TX(484), Value(1.6)}; invoke(t17369, NM(899), SITE(11207), t17370, uint32_t(2)); }); })});
(void)({ const Value t17371 = S37_12234; ({ const Value t17372[] = {({ const Value t17373 = a2_12235; invoke(t17373, NM(562), SITE(11208), nullptr, uint32_t(0)); })}; invoke(t17371, NM(86), SITE(11209), t17372, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17374 = b_12237; invoke(t17374, NM(562), SITE(11210), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t17375 = a2_12235; ({ const Value t17376[] = {Value(1.0), made(SHAPE(181), {Value(true)})}; invoke(t17375, NM(901), SITE(11211), t17376, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17377 = b_12237; ({ const Value t17378[] = {TX(1051), Value(3.0)}; invoke(t17377, NM(899), SITE(11212), t17378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17379 = b_12237; ({ const Value t17380[] = {TX(934), Value(2.4)}; invoke(t17379, NM(899), SITE(11213), t17380, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17381 = b_12237; invoke(t17381, NM(562), SITE(11214), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1114(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1114(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31329
Value w1245(const Call& c) { (void)c;     Value a2_12565 = c[0]; Value i_12566 = c[1]; 
(void)({ const double t19773 = 1.0; set(a2_12565, NM(121), Value(t19773), SITE(12814)); t19773; });
(void)({ const Value t19775 = ({ const Value t19774 = (equal(i_12566, Value(2.0)) ? TX(758) : TX(747)); set(a2_12565, NM(94), t19774, SITE(12815)); t19774; }); set(a2_12565, NM(574), t19775, SITE(12816)); t19775; });
return undefined;
}
// function 31511
static Sleeper g1267(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12642 = c[0]; 
Value o_12643 = ({ const Value t20131 = S37_12642; ({ const Value t20132[] = {({ const Value t20133 = S37_12642; ({ const Value t20134[] = {TX(683), TX(732), TX(897)}; invoke(t20133, NM(896), SITE(13043), t20134, uint32_t(3)); }); }), TX(35)}; invoke(t20131, NM(897), SITE(13044), t20132, uint32_t(2)); }); }); Value c2_12644 = ({ const Value t20135 = S37_12642; ({ const Value t20136[] = {TX(921), o_12643}; invoke(t20135, NM(898), SITE(13045), t20136, uint32_t(2)); }); });
(void)({ const Value t20137 = ({ 0.0; undefined; }); set(o_12643, NM(10), t20137, SITE(13046)); t20137; });
(void)(co_await Each{({ const Value t20138 = o_12643; ({ const Value t20139[] = {get(S37_12642, NM(0), SITE(13047)), get(S37_12642, NM(298), SITE(13048)), G.slow_955}; invoke(t20138, NM(895), SITE(13049), t20139, uint32_t(3)); }); })});
(void)({ const bool t20140 = true; set(c2_12644, NM(900), Value(t20140), SITE(13050)); t20140; });
(void)({ const Value t20141 = TX(1283); set(c2_12644, NM(923), t20141, SITE(13051)); t20141; });
(void)(co_await Each{({ const Value t20142 = o_12643; ({ const Value t20143[] = {TX(217), Value(4.0)}; invoke(t20142, NM(899), SITE(13052), t20143, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20144 = o_12643; ({ const Value t20145[] = {TX(215), Value(3.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t20144, NM(899), SITE(13053), t20145, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20146 = o_12643; ({ const Value t20147[] = {TX(773), Value(4.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t20146, NM(899), SITE(13054), t20147, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20148 = o_12643; ({ const Value t20149[] = {TX(216), ({ const Value t20150 = S37_12642; ({ const Value t20151[] = {Value(6.0), Value(12.0)}; invoke(t20150, NM(304), SITE(13055), t20151, uint32_t(2)); }); }), made(SHAPE(94), {TX(216)})}; invoke(t20148, NM(899), SITE(13056), t20149, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20152 = o_12643; ({ const Value t20153[] = {TX(800), Value(2.4), made(SHAPE(173), {Value((-1.0))})}; invoke(t20152, NM(899), SITE(13057), t20153, uint32_t(3)); }); })});
(void)({ const Value t20154 = TX(921); set(c2_12644, NM(923), t20154, SITE(13058)); t20154; });
(void)({ const bool t20155 = false; set(c2_12644, NM(900), Value(t20155), SITE(13059)); t20155; });
(void)(co_await Each{({ const Value t20156 = o_12643; ({ const Value t20157[] = {Value(1.0), G.slow_955}; invoke(t20156, NM(901), SITE(13060), t20157, uint32_t(2)); }); })});
co_return undefined;
}
Value w1267(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1267(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33440
static Sleeper g1364(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12947 = c[0]; 
Value a2_12948 = ({ const Value t22120 = S37_12947; ({ const Value t22121[] = {TX(1290), Value((num(element(get(S37_12947, NM(433), SITE(14311)), 0.0)) - 2.0)), get(S37_12947, NM(298), SITE(14312)), made(SHAPE(173), {Value(1.0)})}; invoke(t22120, NM(904), SITE(14313), t22121, uint32_t(4)); }); }); Value b_12949 = ({ const Value t22122 = S37_12947; ({ const Value t22123[] = {TX(1290), add(element(get(S37_12947, NM(433), SITE(14314)), 1.0), Value(2.0)), add(get(S37_12947, NM(298), SITE(14315)), Value(0.06)), made(SHAPE(257), {Value((-1.0)), TX(1342)})}; invoke(t22122, NM(904), SITE(14316), t22123, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22124 = S37_12947; ({ const Value t22125[] = {({ const Value t22126 = S37_12947; ({ const Value t22127[] = {a2_12948, Value((num(get(S37_12947, NM(0), SITE(14317))) - 0.55)), Value(1.3)}; invoke(t22126, NM(946), SITE(14318), t22127, uint32_t(3)); }); }), ({ const Value t22128 = S37_12947; ({ const Value t22129[] = {b_12949, add(get(S37_12947, NM(0), SITE(14319)), Value(0.55)), Value(1.3)}; invoke(t22128, NM(946), SITE(14320), t22129, uint32_t(3)); }); })}; invoke(t22124, NM(396), SITE(14321), t22125, uint32_t(2)); }); })});
{ double i_12950 = 0.0;
for (; ({ double t22133 = i_12950; less(Value(t22133), ({ const Value t22131 = S37_12947; ({ const Value t22132[] = {Value(2.0), Value(3.0)}; invoke(t22131, NM(896), SITE(14322), t22132, uint32_t(2)); }); }), 0); }); (i_12950 = (i_12950 + 1.0))) {
{
(void)(co_await Each{({ const Value t22134 = S37_12947; ({ const Value t22135[] = {Value(0.7)}; invoke(t22134, NM(831), SITE(14323), t22135, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22136 = S37_12947; ({ const Value t22137[] = {({ const Value t22138 = S37_12947; ({ const Value t22139[] = {a2_12948, Value((num(get(S37_12947, NM(0), SITE(14324))) - 0.8)), Value(0.8), Value(true)}; invoke(t22138, NM(946), SITE(14325), t22139, uint32_t(4)); }); }), ({ const Value t22140 = S37_12947; ({ const Value t22141[] = {b_12949, add(get(S37_12947, NM(0), SITE(14326)), Value(0.8)), Value(0.8), Value(true)}; invoke(t22140, NM(946), SITE(14327), t22141, uint32_t(4)); }); })}; invoke(t22136, NM(396), SITE(14328), t22137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22142 = S37_12947; ({ const Value t22143[] = {Value(0.5)}; invoke(t22142, NM(831), SITE(14329), t22143, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22144 = S37_12947; ({ const Value t22145[] = {({ const Value t22146 = S37_12947; ({ const Value t22147[] = {a2_12948, Value((num(get(S37_12947, NM(0), SITE(14330))) - 0.5)), Value(0.8)}; invoke(t22146, NM(946), SITE(14331), t22147, uint32_t(3)); }); }), ({ const Value t22148 = S37_12947; ({ const Value t22149[] = {b_12949, add(get(S37_12947, NM(0), SITE(14332)), Value(0.5)), Value(0.8)}; invoke(t22148, NM(946), SITE(14333), t22149, uint32_t(3)); }); })}; invoke(t22144, NM(396), SITE(14334), t22145, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22150 = S37_12947; ({ const Value t22151[] = {Value(1.4)}; invoke(t22150, NM(831), SITE(14335), t22151, uint32_t(1)); }); })});
(void)({ const double t22152 = (num(get(S37_12947, NM(298), SITE(14336))) - 0.2); set(b_12949, NM(298), Value(t22152), SITE(14337)); t22152; });
(void)(co_await Each{({ const Value t22153 = S37_12947; ({ const Value t22154[] = {b_12949, Value((num(element(get(S37_12947, NM(433), SITE(14338)), 0.0)) - 2.0)), Value(1.3)}; invoke(t22153, NM(946), SITE(14339), t22154, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22155 = S37_12947; ({ const Value t22156[] = {Value(0.4)}; invoke(t22155, NM(831), SITE(14340), t22156, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22157 = S37_12947; ({ const Value t22158[] = {a2_12948, add(element(get(S37_12947, NM(433), SITE(14341)), 1.0), Value(2.0)), Value(1.3)}; invoke(t22157, NM(946), SITE(14342), t22158, uint32_t(3)); }); })});
(void)({ const bool t22160 = ({ const bool t22159 = true; set(b_12949, NM(905), Value(t22159), SITE(14343)); t22159; }); set(a2_12948, NM(905), Value(t22160), SITE(14344)); t22160; });
co_return undefined;
}
Value w1364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33692
Value w1406(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_13067 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13069 = c.fn->held_()[1];  Value a2_13073 = c[0]; Value b_13074 = c[1]; 
return (({ Value t22587 = ({ Value t22583 = ({ const Value t22581[] = {Value((num(b_13074) - num(x2_13067->v)))}; call(G.abs6_978, undefined, t22581, uint32_t(1)); }); add(t22583, Value((num(({ const Value t22582[] = {Value((num(b_13074) - num(X_13069)))}; call(G.abs6_978, undefined, t22582, uint32_t(1)); })) * 0.5))); }); less(t22587, ({ Value t22586 = ({ const Value t22584[] = {Value((num(a2_13073) - num(x2_13067->v)))}; call(G.abs6_978, undefined, t22584, uint32_t(1)); }); add(t22586, Value((num(({ const Value t22585[] = {Value((num(a2_13073) - num(X_13069)))}; call(G.abs6_978, undefined, t22585, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_13074 : a2_13073);
}
// lineTo 41189
Value w1531(const Call& c) { (void)c;   const Value o_14140 = c.fn->held_()[0]; const double c2_14135 = num(c.fn->held_()[1]); const double d_14136 = num(c.fn->held_()[2]);  Value x_14144 = c[0]; Value y_14145 = c[1]; 
return ({ const Value t24904 = o_14140; ({ Arr* t24905 = array(1); spread(t24905, f1529(x_14144, y_14145, c2_14135, d_14136)); const Value t24905r = invoke(t24904, NM(62), SITE(16352), t24905->a, uint32_t(t24905->n)); keep(t24905); t24905r; }); });
}
// laced 41961
Value f1597(Value sp_14519, Value m3_14520, double l_14521, Value blur3_14522, Value ctx_14329, Value tone3_14347, Value base9_14357, Value o_14334, Value roll4_14356, Value dir_14338) { Globals& G = *now_; 
double q2_14523 = (num(get(sp_14519, NM(1049), SITE(17216))) - 0.03);
(void)({ const Value t25948 = base9_14357; set(ctx_14329, NM(72), t25948, SITE(17217)); t25948; });
(void)f1598(0.0, 1.0, ({ const Value t25949[] = {TX(1535)}; call(tone3_14347, undefined, t25949, uint32_t(1)); }), ctx_14329);
(void)f1598(0.0, 0.5, ({ const Value t25950[] = {TX(1536)}; call(tone3_14347, undefined, t25950, uint32_t(1)); }), ctx_14329);
if (less(blur3_14522, Value(1.0), 0)) {
for (Walk t25951(listed({listed({Value(0.034), TX(1537), Value(0.7)}), listed({Value(0.021), ({ const Value t25953[] = {m3_14520, TX(1503), Value(0.3)}; call(G.mix5_1145, undefined, t25953, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t25954[] = {m3_14520, TX(403), Value(0.5)}; call(G.mix5_1145, undefined, t25954, uint32_t(3)); }), Value(1.0)})})); t25951.next();) { const Value t25952 = listOf(t25951.now()); Value w_14535 = element(t25952, 0.0); Value h4_14536 = element(t25952, 1.0); Value v_14537 = element(t25952, 2.0);
{
(void)({ const double t25955 = Jmax(num(w_14535), (less(w_14535, Value(0.03), 1) ? 0.0 : (0.5 * l_14521))); set(ctx_14329, NM(147), Value(t25955), SITE(17218)); t25955; });
(void)({ const Value t25957 = ({ const Value t25956[] = {h4_14536}; call(tone3_14347, undefined, t25956, uint32_t(1)); }); set(ctx_14329, NM(146), t25957, SITE(17219)); t25957; });
(void)({ const double t25959 = ({ double t25958 = (num(base9_14357) * num(v_14537)); (t25958 * (1.0 - (0.85 * num(blur3_14522)))); }); set(ctx_14329, NM(72), Value(t25959), SITE(17220)); t25959; });
(void)({ const Value t25960 = ctx_14329; ({ const Value t25961[] = {element(sp_14519, 0.0)}; invoke(t25960, NM(150), SITE(17221), t25961, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_14522)) {
{
(void)({ const double t25962 = ((num(base9_14357) * 0.34) * num(blur3_14522)); set(ctx_14329, NM(72), Value(t25962), SITE(17222)); t25962; });
(void)f1598(0.16, q2_14523, ({ const Value t25963[] = {m3_14520}; call(tone3_14347, undefined, t25963, uint32_t(1)); }), ctx_14329);
}
}
(void)({ const Value t25964 = base9_14357; set(ctx_14329, NM(72), t25964, SITE(17223)); t25964; });
(void)f1598(q2_14523, 1.0, f1599(q2_14523, 1.0, listed({listed({Value(0.0), ({ const Value t25965[] = {m3_14520, TX(1503), Value(0.6)}; call(G.mix5_1145, undefined, t25965, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t25966[] = {m3_14520, TX(1503), Value(0.25)}; call(G.mix5_1145, undefined, t25966, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t25967[] = {m3_14520, TX(403), Value(0.12)}; call(G.mix5_1145, undefined, t25967, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t25968[] = {m3_14520, TX(1503), Value(0.34)}; call(G.mix5_1145, undefined, t25968, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t25969[] = {m3_14520, TX(403), Value(0.6)}; call(G.mix5_1145, undefined, t25969, uint32_t(3)); })}), listed({Value(0.9), m3_14520}), listed({Value(1.0), ({ const Value t25970[] = {m3_14520, TX(1503), Value(0.55)}; call(G.mix5_1145, undefined, t25970, uint32_t(3)); })})}), ctx_14329, tone3_14347), ctx_14329);
if (truthy(({ const Value t25971 = get(o_14334, NM(1012), SITE(17224)); !truthy(t25971) ? t25971 : get(ctx_14329, NM(1096), SITE(17225)); }))) {
(void)f1598(q2_14523, 1.0, f1596((num(roll4_14356) * num(dir_14338)), 0.7, ctx_14329), ctx_14329);
}
(void)f1598(0.0, 0.17, f1599(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t25972[] = {m3_14520, TX(403), Value(0.4)}; call(G.mix5_1145, undefined, t25972, uint32_t(3)); })}), listed({Value(0.6), m3_14520}), listed({Value(1.0), ({ const Value t25973[] = {m3_14520, TX(1503), Value(0.55)}; call(G.mix5_1145, undefined, t25973, uint32_t(3)); })})}), ctx_14329, tone3_14347), ctx_14329);
(void)({ const Value t25974 = ctx_14329; invoke(t25974, NM(148), SITE(17226), nullptr, uint32_t(0)); });
for (Walk t25975(listed({Value(1.0), Value((-1.0))})); t25975.next();) { Value s2_14538 = t25975.now();
{
(void)({ const Value t25976 = ctx_14329; ({ const Value t25977[] = {Value(0.0), Value((0.085 * num(s2_14538)))}; invoke(t25976, NM(149), SITE(17227), t25977, uint32_t(2)); }); });
(void)({ const Value t25978 = ctx_14329; ({ const Value t25979[] = {Value((0.2 * num(s2_14538))), Value((0.1 * num(s2_14538))), Value((0.33 * num(s2_14538))), Value((0.055 * num(s2_14538)))}; invoke(t25978, NM(157), SITE(17228), t25979, uint32_t(4)); }); });
(void)({ const Value t25980 = ctx_14329; ({ const Value t25981[] = {Value((0.36 * num(s2_14538))), Value(0.0), Value((0.3 * num(s2_14538))), Value(((-0.03) * num(s2_14538)))}; invoke(t25980, NM(157), SITE(17229), t25981, uint32_t(4)); }); });
(void)({ const Value t25982 = ctx_14329; ({ const Value t25983[] = {Value((0.16 * num(s2_14538))), Value(((-0.02) * num(s2_14538))), Value(0.0), Value(((-0.085) * num(s2_14538)))}; invoke(t25982, NM(157), SITE(17230), t25983, uint32_t(4)); }); });
}
}
(void)({ const Value t25986 = ({ const Value t25984[] = {({ const Value t25985[] = {m3_14520, TX(403), Value(0.35)}; call(G.mix5_1145, undefined, t25985, uint32_t(3)); })}; call(tone3_14347, undefined, t25984, uint32_t(1)); }); set(ctx_14329, NM(49), t25986, SITE(17231)); t25986; });
(void)({ const double t25987 = (num(base9_14357) * (1.0 - (0.8 * num(blur3_14522)))); set(ctx_14329, NM(72), Value(t25987), SITE(17232)); t25987; });
(void)({ const Value t25988 = ctx_14329; invoke(t25988, NM(74), SITE(17233), nullptr, uint32_t(0)); });
(void)({ const double t25989 = (0.7 * l_14521); set(ctx_14329, NM(147), Value(t25989), SITE(17234)); t25989; });
(void)({ const Value t25990 = TX(1538); set(ctx_14329, NM(146), t25990, SITE(17235)); t25990; });
(void)({ const Value t25991 = ctx_14329; invoke(t25991, NM(150), SITE(17236), nullptr, uint32_t(0)); });
(void)({ const Value t25992 = base9_14357; set(ctx_14329, NM(72), t25992, SITE(17237)); t25992; });
(void)f1598(0.0, 0.08, f1599(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t25993[] = {m3_14520, TX(403), Value(0.7)}; call(G.mix5_1145, undefined, t25993, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t25994[] = {m3_14520, TX(1503), Value(0.2)}; call(G.mix5_1145, undefined, t25994, uint32_t(3)); })})}), ctx_14329, tone3_14347), ctx_14329);
return undefined;
}
// ring5 42252
Value f1606(Value a3_14602, Value b_14603, Value ctx_14329) { Globals& G = *now_; 
(void)({ const Value t26359 = ctx_14329; invoke(t26359, NM(148), SITE(17488), nullptr, uint32_t(0)); });
(void)({ const Value t26360 = ctx_14329; ({ const Value t26361[] = {Value(0.0), Value(0.0), a3_14602, Value(0.0), Value(G.TAU22_1114)}; invoke(t26360, NM(162), SITE(17489), t26361, uint32_t(5)); }); });
(void)({ const Value t26362 = ctx_14329; ({ const Value t26363[] = {b_14603, Value(0.0)}; invoke(t26362, NM(149), SITE(17490), t26363, uint32_t(2)); }); });
(void)({ const Value t26364 = ctx_14329; ({ const Value t26365[] = {Value(0.0), Value(0.0), b_14603, Value(0.0), Value(G.TAU22_1114)}; invoke(t26364, NM(162), SITE(17491), t26365, uint32_t(5)); }); });
return undefined;
}
// pt 42881
Value f1639(Value X_14794, Value v_14795, Value PX_14742, Value z_14748, Value m3_14749, Value PY_14743, Value world_14744) { 
return listed({({ const Value t27093[] = {X_14794, z_14748}; call(PX_14742, undefined, t27093, uint32_t(2)); }), Value(({ Value t27094 = f1630(X_14794, PY_14743, world_14744, z_14748); (num(t27094) - (num(v_14795) * num(m3_14749))); }))});
}
// function 44038
Value w1699(const Call& c) { (void)c;   const Value R3_15235 = c.fn->held_()[0]; const Value a2_15236 = c.fn->held_()[1]; const Value b_15237 = c.fn->held_()[2];  Value i_15250 = c[0]; 
Value X_15251 = ({ Value t27659 = get(R3_15235, NM(306), SITE(18324)); add(t27659, Value((num(i_15250) * num(get(R3_15235, NM(1126), SITE(18325)))))); });
return Value((less(X_15251, a2_15236, 3) && less(X_15251, b_15237, 2)));
}
// g 44059
double f1704(Value X_15292, Value t_15258) { 
return f1703(X_15292, 7.0, t_15258);
}
Value w1704(const Call& c) { (void)c; const Value t_15258 = c.fn->held_()[0]; return Value(f1704(c[0], t_15258)); }
// function 44187
Value w1722(const Call& c) { (void)c;   const Value M6_15337 = c.fn->held_()[0]; const Value f3_15422 = c.fn->held_()[1];  Value q2_15423 = c[0]; Value i_15424 = c[1]; 
return ({ const bool t27961 = less(i_15424, M6_15337, 2); !t27961 ? Value(t27961) : ({ const Value t27960[] = {q2_15423}; call(f3_15422, undefined, t27960, uint32_t(1)); }); });
}
// mistOf 49387
Value f1868(Value K_16987) { Globals& G = *now_; 
const Value t30606 = K_16987; needObject(t30606); Value L2_16988 = get(t30606, NM(97), SITE(19748)); Value here3_16989 = get(t30606, NM(309), SITE(19749)); Value world_16990 = get(t30606, NM(308), SITE(19750)); Value st4_16991 = get(t30606, NM(310), SITE(19751)); double die2_16992 = ((num(({ const Value t30607[] = {get(world_16990, NM(296), SITE(19752)), Value(887.0), Value(((num(get(st4_16991, NM(89), SITE(19753))) / 24.0) + 0.3))}; call(G.noise_29, undefined, t30607, uint32_t(3)); })) * 0.5) + 0.5); double still11_16993 = (1.0 - num(({ const Value t30608[] = {Value(std::fabs(num(({ const Value t30609 = get(here3_16989, NM(398), SITE(19754)); truthy(t30609) ? t30609 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_27, undefined, t30608, uint32_t(3)); }))); double dawn_16994 = ({ Value t30612 = ({ const Value t30610[] = {get(L2_16988, NM(435), SITE(19755)), Value((-12.0)), Value((-3.0))}; call(G.ease_27, undefined, t30610, uint32_t(3)); }); (num(t30612) * (1.0 - num(({ const Value t30611[] = {get(L2_16988, NM(435), SITE(19756)), Value(4.0), Value(11.0)}; call(G.ease_27, undefined, t30611, uint32_t(3)); })))); });
return ({ const Value t30613[] = {Value(({ double t30624 = ({ double t30622 = ({ double t30620 = ({ double t30618 = (({ double t30617 = (dawn_16994 * num(({ const Value t30614[] = {Value(0.2), Value(1.0), ({ const Value t30615[] = {Value((-num(get(L2_16988, NM(458), SITE(19757))))), Value((-0.3)), Value(0.3)}; call(G.ease_27, undefined, t30615, uint32_t(3)); })}; call(G.mix_25, undefined, t30614, uint32_t(3)); }))); (t30617 * (1.0 - (0.7 * num(({ const Value t30616[] = {get(here3_16989, NM(333), SITE(19758)), Value(0.3), Value(0.9)}; call(G.ease_27, undefined, t30616, uint32_t(3)); }))))); }) * still11_16993); (t30618 * (1.0 - num(get(here3_16989, NM(293), SITE(19759))))); }); (t30620 * (1.0 - num(({ const Value t30619 = get(here3_16989, NM(337), SITE(19760)); truthy(t30619) ? t30619 : Value(0.0); })))); }); (t30622 * num(({ const Value t30621[] = {Value((die2_16992 + (0.35 * num(get(here3_16989, NM(603), SITE(19761)))))), Value(0.12), Value(0.62)}; call(G.ease_27, undefined, t30621, uint32_t(3)); }))); }); (t30624 * (truthy(get(({ Value t30623 = get(K_16987, NM(487), SITE(19762)); element(t30623, get(here3_16989, NM(491), SITE(19763))); }), NM(594), SITE(19764))) ? 0.1 : 1.0)); }))}; call(G.clamp_24, undefined, t30613, uint32_t(1)); });
}
// lane_ 50608
Value f1898(Value o_17572, double a3_17573, Box* view10_17201, Value box10_17168, Box* w_17172, Box* f3_17188, Value st4_17170, Box* here3_17191) { Globals& G = *now_; 
double d_17574 = (num(get(o_17572, NM(438), SITE(21189))) - num(view10_17201->v));
(void)(d_17574 = ({ double t32604 = d_17574; (t32604 - ({ double t32603 = G.TAU31_1398; (t32603 * Jround(({ double t32602 = d_17574; (t32602 / G.TAU31_1398); }))); })); }));
return listed({({ Value t32607 = ({ Value t32605 = get(box10_17168, NM(0), SITE(21190)); add(t32605, Value((num(w_17172->v) * 0.5))); }); add(t32607, Value((num(f3_17188->v) * (truthy(get(st4_17170, NM(40), SITE(21191))) ? d_17574 : std::tan(num(({ const Value t32606[] = {Value(d_17574), Value((-1.4)), Value(1.4)}; call(G.clamp_24, undefined, t32606, uint32_t(3)); }))))))); }), Value(({ double t32609 = (a3_17573 * (1.0 - num(({ const Value t32608[] = {Value(std::fabs(d_17574)), Value(1.0), Value(1.3)}; call(G.ease_27, undefined, t32608, uint32_t(3)); })))); (t32609 * (1.0 - (num(get(here3_17191->v, NM(333), SITE(21192))) * 0.9))); }))});
}
// function 51646
Value w1960(const Call& c) { (void)c;   const Value l_17993 = c.fn->held_()[0]; Box* i_18037 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_18046 = 9.0; double b2_18047 = (-9.0); double d2_18048 = 9.0; double e2_18049 = (-9.0);
for (Walk t33775(({ const Value t33776 = get(element(l_17993, i_18037->v), NM(355), SITE(21858)); truthy(t33776) ? t33776 : listed({element(l_17993, i_18037->v)}); })); t33775.next();) { Value p_18050 = t33775.now();
for (Walk t33777(p_18050); t33777.next();) { const Value t33778 = listOf(t33777.now()); Value x_18051 = element(t33778, 0.0); Value y_18052 = element(t33778, 1.0);
{
(void)(a3_18046 = Jmin(a3_18046, num(x_18051)));
(void)(b2_18047 = Jmax(b2_18047, num(x_18051)));
(void)(d2_18048 = Jmin(d2_18048, num(y_18052)));
(void)(e2_18049 = Jmax(e2_18049, num(y_18052)));
}
}
}
return listed({Value(a3_18046), Value(b2_18047), Value(d2_18048), Value(e2_18049)});
}
// animal 52484
Value f2006(Value k2_18432, Value X_18433, Value z_18434, Value o_18435, Box* note2_17265, Box* c2_17167, Box* PX_17199, Value box10_17168, Box* right_17198, Box* f3_17188, Box* dz_17180, Box* PY_17200, Value world_17169, Box* land_17185, Box* tone3_17260, Box* L2_17220, Box* airy2_17258, Box* time_17182, Box* line8_17256, Box* WX_17221, Box* here3_17191, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193, Value st4_17170, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Box* v_17177, Box* vel_17176, Box* k_17187, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* pale2_17255, Box* white2_17214, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* across2_17329, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267) { Globals& G = *now_; 
if (truthy(note2_17265->v)) {
return ({ ({ const Value t35032 = note2_17265->v; ({ const Value t35033[] = {listed({k2_18432, X_18433, z_18434, o_18435, get(c2_17167->v, NM(72), SITE(22586))})}; invoke(t35032, NM(5), SITE(22587), t35033, uint32_t(1)); }); }); undefined; });
}
Value x_18436 = f2104(X_18433, z_18434, carX_17194, s2_17190, f3_17188, dz_17180);
if ((less(x_18436, Value((num(get(box10_17168, NM(0), SITE(22588))) - 40.0)), 0) || less(x_18436, add(right_17198->v, Value(40.0)), 1))) {
return undefined;
}
double m3_18437 = (num(f3_17188->v) / num(add(z_18434, dz_17180->v))); Value y_18438 = ({ const Value t35039 = get(o_18435, NM(33), SITE(22589)); !t35039.none() ? t35039 : Value(({ double t35038 = f2105((less(z_18434, Value(52.0), 0) ? ({ const Value t35034 = world_17169; ({ const Value t35035[] = {X_18433}; invoke(t35034, NM(481), SITE(22590), t35035, uint32_t(1)); }); }) : ({ const Value t35036 = land_17185->v; ({ const Value t35037[] = {X_18433, z_18434}; invoke(t35036, NM(6), SITE(22591), t35037, uint32_t(2)); }); })), z_18434, yh_17196, H0_17193, f3_17188, dz_17180); (t35038 + (less(z_18434, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim6_18439 = Value(function(w2007, "dim6", 1, {Value(reinterpret_cast<uint64_t>(tone3_17260), 0), z_18434, Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2)); double far6_18440 = f2122(z_18434, st4_17170, here3_17191); Value B12_18441 = ({ const Value t35043 = ({ Value t35041; t35041 = ({ const Value t35042 = get(get(world_17169, NM(287), SITE(22592)), NM(994), SITE(22593)); if (t35042.none()) goto L35040; element(t35042, k2_18432); }); L35040: t35041; }); truthy(t35043) ? t35043 : element(G.BEASTS_795, k2_18432); });
if (less(get(L2_17220->v, NM(388), SITE(22594)), Value(0.05), 1)) {
{
(void)({ Value t35046 = c2_17167->v; ({ const Value t35045 = ({ const Value t35044[] = {G.BLACK6_1412, Value((0.28 * num(get(L2_17220->v, NM(388), SITE(22595)))))}; call(G.css_1335, undefined, t35044, uint32_t(2)); }); set(t35046, NM(49), t35045, SITE(22596)); t35045; }); });
(void)({ const Value t35047 = c2_17167->v; invoke(t35047, NM(148), SITE(22597), nullptr, uint32_t(0)); });
(void)({ const Value t35048 = c2_17167->v; ({ const Value t35049[] = {x_18436, y_18438, Value((({ Value t35052 = ({ const Value t35050 = get(B12_18441, NM(64), SITE(22598)); truthy(t35050) ? t35050 : Value((less(get(B12_18441, NM(543), SITE(22599)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t35052) * num(({ const Value t35051 = get(o_18435, NM(88), SITE(22600)); truthy(t35051) ? t35051 : Value(1.0); }))); }) * m3_18437)), Value(Jmax(0.9, (0.09 * m3_18437))), Value(0.0), Value(0.0), Value(G.TAU31_1398)}; invoke(t35048, NM(170), SITE(22601), t35049, uint32_t(7)); }); });
(void)({ const Value t35053 = c2_17167->v; invoke(t35053, NM(74), SITE(22602), nullptr, uint32_t(0)); });
}
}
Value g_18442 = (less(z_18434, Value(52.0), 0) ? Value(0.0) : ({ const Value t35054[] = {Value((({ Value t35059 = ({ const Value t35055 = land_17185->v; ({ const Value t35056[] = {add(X_18433, Value(1.5)), z_18434}; invoke(t35055, NM(6), SITE(22603), t35056, uint32_t(2)); }); }); (num(t35059) - num(({ const Value t35057 = land_17185->v; ({ const Value t35058[] = {Value((num(X_18433) - 1.5)), z_18434}; invoke(t35057, NM(6), SITE(22604), t35058, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_24, undefined, t35054, uint32_t(3)); }));
if (truthy(get(B12_18441, NM(429), SITE(22605)))) {
return ({ const Value t35060 = B12_18441; ({ const Value t35061[] = {c2_17167->v, x_18436, y_18438, Value(m3_18437), ({ Obj* t35062 = object(6); copyInto(t35062, o_18435); t35062->put(NM(90), time_17182->v); t35062->put(NM(323), Value((std::atan(num(g_18442)) * 0.5))); t35062->put(NM(408), Value(function(w2008, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_17260), 0), z_18434, Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), st4_17170, Value(reinterpret_cast<uint64_t>(here3_17191), 0)}, 2))); t35062->put(NM(92), ({ const Value t35063[] = {line8_17256->v, Value(((0.6 - (0.1 * num(get(L2_17220->v, NM(389), SITE(22606))))) * (1.0 - far6_18440)))}; call(G.css_1335, undefined, t35063, uint32_t(2)); })); t35062->put(NM(32), Value(0.75)); Value{t35062}; })}; invoke(t35060, NM(429), SITE(22607), t35061, uint32_t(5)); }); });
}
(void)({ Value t35072 = c2_17167->v; f683(t35072, k2_18432, x_18436, y_18438, Value(m3_18437), ({ Obj* t35064 = object(13); copyInto(t35064, o_18435); t35064->put(NM(90), time_17182->v); t35064->put(NM(91), (({ Value t35065 = get(o_18435, NM(1), SITE(22608)); !equal(t35065, ({ 0.0; undefined; })); }) ? dim6_18439 : ({ 0.0; undefined; }))); t35064->put(NM(393), dim6_18439); t35064->put(NM(323), Value((std::atan(num(g_18442)) * 0.8))); t35064->put(NM(74), f2007(get(o_18435, NM(368), SITE(22609)), undefined, tone3_17260, z_18434, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); t35064->put(NM(82), f2007(get(o_18435, NM(368), SITE(22610)), Value(0.35), tone3_17260, z_18434, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); t35064->put(NM(733), ({ const Value t35066 = get(o_18435, NM(733), SITE(22611)); !truthy(t35066) ? t35066 : f2007(get(o_18435, NM(733), SITE(22612)), undefined, tone3_17260, z_18434, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); })); t35064->put(NM(651), ({ const Value t35067 = get(o_18435, NM(651), SITE(22613)); !truthy(t35067) ? t35067 : f2007(get(o_18435, NM(651), SITE(22614)), undefined, tone3_17260, z_18434, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); })); t35064->put(NM(761), ({ const Value t35068 = get(o_18435, NM(761), SITE(22615)); !truthy(t35068) ? t35068 : f2007(TX(1354), undefined, tone3_17260, z_18434, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191); })); t35064->put(NM(763), f2007(({ const Value t35069 = get(o_18435, NM(763), SITE(22616)); truthy(t35069) ? t35069 : TX(487); }), undefined, tone3_17260, z_18434, L2_17220, ground4_17253, airy2_17258, st4_17170, here3_17191)); t35064->put(NM(92), ({ const Value t35070[] = {({ const Value t35071[] = {line8_17256->v, f2009(get(o_18435, NM(368), SITE(22617)), L2_17220), Value(0.35)}; call(G.mixc_1336, undefined, t35071, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L2_17220->v, NM(389), SITE(22618))))) * (1.0 - far6_18440)))}; call(G.css_1335, undefined, t35070, uint32_t(2)); })); t35064->put(NM(32), Value(0.75)); Value{t35064}; })); });
if (truthy(({ const Value t35073 = WX_17221->v; !truthy(t35073) ? t35073 : Value(less(get(here3_17191->v, NM(294), SITE(22619)), Value(3.0), 0)); }))) {
(void)({ const Value t35074 = WX_17221->v; ({ const Value t35075[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), x_18436, y_18438, Value(m3_18437), ({ const Value t35076 = get(o_18435, NM(121), SITE(22620)); truthy(t35076) ? t35076 : Value(1.0); }), X_18433, B12_18441}; invoke(t35074, NM(771), SITE(22621), t35075, uint32_t(7)); }); });
}
return undefined;
}
Value w2006(const Call& c) { (void)c; Box* note2_17265 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17168 = c.fn->held_()[3]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17169 = c.fn->held_()[8]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_17221 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_17170 = c.fn->held_()[21]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2006(c[0], c[1], c[2], c[3], note2_17265, c2_17167, PX_17199, box10_17168, right_17198, f3_17188, dz_17180, PY_17200, world_17169, land_17185, tone3_17260, L2_17220, airy2_17258, time_17182, line8_17256, WX_17221, here3_17191, carX_17194, s2_17190, yh_17196, H0_17193, st4_17170, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)); }
// plate5 53270
Value f2067(Value X_18820, Value a2_18821, Value b_18822, Value col_18823, Value ink_18824, Box* c2_17167, Box* board9_17390, Value z_18786, bool US2_18785, Box* L2_17220, Box* PX_17199, Value box10_17168, Box* right_17198, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Value hot4_18784, Box* PY_17200, Value world_17169, Box* smear_17261, Box* line8_17256, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
if (!f2063(X_18820, 90.0, PX_17199, z_18786, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180)) {
return undefined;
}
Value q2_18825 = f2064(X_18820, L2_17220, hot4_18784);
(void)({ Value t36131 = c2_17167->v; ({ const Value t36130 = ({ const Value t36129[] = {Value(12.0), Value(600.0)}; call(G.F_113, undefined, t36129, uint32_t(2)); }); set(t36131, NM(48), t36130, SITE(23212)); t36130; }); });
double W6_18826 = (({ Value t36136 = get(({ const Value t36132 = c2_17167->v; ({ const Value t36133[] = {a2_18821}; invoke(t36132, NM(50), SITE(23213), t36133, uint32_t(1)); }); }), NM(51), SITE(23214)); Jmax(num(t36136), (truthy(b_18822) ? (num(get(({ const Value t36134 = c2_17167->v; ({ const Value t36135[] = {b_18822}; invoke(t36134, NM(50), SITE(23215), t36135, uint32_t(1)); }); }), NM(51), SITE(23216))) * 0.92) : 0.0)); }) + 14.0); double H5_18827 = (truthy(b_18822) ? 30.0 : 18.0); const Value t36145 = listOf(({ Value t36144 = ({ const Value t36137[] = {(US2_18785 ? ({ const Value t36138[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_18825}; call(G.mixc_1336, undefined, t36138, uint32_t(3)); }) : (truthy(col_18823) ? ({ const Value t36139[] = {({ const Value t36140[] = {col_18823, G.BLACK6_1412, Value(0.8)}; call(G.mixc_1336, undefined, t36140, uint32_t(3)); }), col_18823, q2_18825}; call(G.mixc_1336, undefined, t36139, uint32_t(3)); }) : ({ const Value t36141[] = {get(L2_17220->v, NM(287), SITE(23217)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc_1336, undefined, t36141, uint32_t(3)); })))}; call(G.css_1335, undefined, t36137, uint32_t(1)); }); f2060(X_18820, z_18786, Value(1.7), Value(W6_18826), Value(H5_18827), t36144, ({ const Value t36142[] = {({ const Value t36143 = ink_18824; truthy(t36143) ? t36143 : G.WHITE8_1409; }), Value(((truthy(ink_18824) ? 0.8 : 0.55) * num(q2_18825)))}; call(G.css_1335, undefined, t36142, uint32_t(2)); }), f3_17188, dz_17180, PX_17199, PY_17200, world_17169, smear_17261, line8_17256, c2_17167, carX_17194, s2_17190, yh_17196, H0_17193); })); Value x_18828 = element(t36145, 0.0); Value y_18829 = element(t36145, 1.0);
(void)({ Value t36148 = (truthy(b_18822) ? Value((num(y_18829) - 2.0)) : add(y_18829, Value(4.0))); f2065(a2_18821, x_18828, t36148, ({ const Value t36146[] = {({ const Value t36147 = ink_18824; truthy(t36147) ? t36147 : G.WHITE8_1409; }), q2_18825}; call(G.css_1335, undefined, t36146, uint32_t(2)); }), 12.0, MISSING, c2_17167); });
if (truthy(b_18822)) {
(void)({ Value t36151 = add(y_18829, Value(11.0)); f2065(b_18822, x_18828, t36151, ({ const Value t36149[] = {({ const Value t36150[] = {get(G.C_112, NM(59), SITE(23218))}; call(G.hex2_1334, undefined, t36150, uint32_t(1)); }), q2_18825}; call(G.css_1335, undefined, t36149, uint32_t(2)); }), 11.0, 500.0, c2_17167); });
}
(void)({ const double t36152 = 1.0; set(c2_17167->v, NM(72), Value(t36152), SITE(23219)); t36152; });
return undefined;
}
// ride4 53383
Value f2075(Value o_18879, Value z_18880, Value H5_18881, Value world_17169, Box* f3_17188, Box* dz_17180, Box* PX_17199, Value box10_17168, Box* right_17198, Box* PY_17200, Box* vel_17176, Box* headlamp_17407, Box* glare_17235, Box* thick_17237, Box* c2_17167, Box* L2_17220, Box* time_17182, Box* own8_17175, Box* mo_17174, Box* veh_17405, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193, Box* need3_17228, Box* bore_17227, Box* SOFT7_17223, Box* onGround_17226, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Box* land_17185, Value st4_17170, Box* v_17177, Box* k_17187, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* line8_17256, Box* pale2_17255, Box* white2_17214, Box* here3_17191, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* tone3_17260, Box* across2_17329, Box* airy2_17258, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* near11_17303, Box* clearOf_17310, Box* kit__17267, Box* eye3_17192, Box* note2_17265, Box* rests_17171, Box* facing_17207, Box* w_17172) { Globals& G = *now_; if (missing(H5_18881)) H5_18881 = get(world_17169, NM(481), SITE(23288)); 
double m3_18882 = (num(f3_17188->v) / num(add(z_18880, dz_17180->v))); Value x_18883 = f2104(get(o_18879, NM(283), SITE(23289)), z_18880, carX_17194, s2_17190, f3_17188, dz_17180); double W6_18884 = (num(get(o_18879, NM(11), SITE(23290))) * m3_18882);
if ((less(x_18883, Value(({ Value t36266 = get(box10_17168, NM(0), SITE(23291)); (num(t36266) - (truthy(get(o_18879, NM(679), SITE(23292))) ? (9.0 * m3_18882) : W6_18884)); })), 0) || less(x_18883, add(right_17198->v, Value((truthy(get(o_18879, NM(679), SITE(23293))) ? (9.0 * m3_18882) : W6_18884))), 1))) {
return undefined;
}
double y_18885 = f2105(({ const Value t36267[] = {get(o_18879, NM(283), SITE(23294))}; call(H5_18881, undefined, t36267, uint32_t(1)); }), z_18880, yh_17196, H0_17193, f3_17188, dz_17180); double rel_18886 = ((std::fabs((num(vel_17176->v) - ({ Value t36268 = get(o_18879, NM(121), SITE(23295)); (num(t36268) * num(get(o_18879, NM(321), SITE(23296)))); }))) * 0.012) * m3_18882); double a2_18887 = (1.0 / (1.0 + (rel_18886 / 30.0))); Value beam2_18888 = ((f2114(o_18879) || (less(get(o_18879, NM(89), SITE(23297)), Value(2.0), 1) && !truthy(get(o_18879, NM(905), SITE(23298))))) ? Value(0.0) : f2115(o_18879, L2_17220, world_17169, need3_17228));
if (less(beam2_18888, Value(0.01), 1)) {
(void)({ Value t36273 = add(x_18883, Value(((({ Value t36269 = get(o_18879, NM(121), SITE(23299)); (num(t36269) * num(get(o_18879, NM(11), SITE(23300)))); }) * 0.48) * m3_18882))); Value t36274 = get(o_18879, NM(121), SITE(23301)); double t36275 = (({ double t36270 = (0.035 * (0.1 + (0.9 * num(glare_17235->v)))); (t36270 + (0.26 * num(thick_17237->v))); }) * num(beam2_18888)); f2090(t36273, Value(y_18885), Value(m3_18882), t36274, Value(t36275), Value(20.0), z_18880, ({ Value t36272 = get(o_18879, NM(283), SITE(23302)); add(t36272, Value((({ Value t36271 = get(o_18879, NM(121), SITE(23303)); (num(t36271) * num(get(o_18879, NM(11), SITE(23304)))); }) * 0.48))); }), H5_18881, world_17169, PY_17200, yh_17196, H0_17193, f3_17188, dz_17180, c2_17167); });
}
(void)f2070(x_18883, y_18885, W6_18884, z_18880, get(o_18879, NM(121), SITE(23305)), f3_17188, dz_17180, world_17169, L2_17220, bore_17227, SOFT7_17223, onGround_17226, s2_17190, carX_17194, PX_17199, PY_17200, c2_17167, yh_17196, H0_17193);
(void)({ Value t36280 = c2_17167->v; double t36281 = std::atan((({ Value t36278 = ({ const Value t36276[] = {add(get(o_18879, NM(283), SITE(23306)), Value(1.0))}; call(H5_18881, undefined, t36276, uint32_t(1)); }); (num(t36278) - num(({ const Value t36277[] = {Value((num(get(o_18879, NM(283), SITE(23307))) - 1.0))}; call(H5_18881, undefined, t36277, uint32_t(1)); }))); }) / 2.0)); Value t36282 = get(L2_17220->v, NM(79), SITE(23308)); f571(t36280, o_18879, x_18883, y_18885, m3_18882, t36281, t36282, time_17182->v, ((less(get(o_18879, NM(121), SITE(23309)), Value(0.0), 1) && less(get(o_18879, NM(283), SITE(23310)), own8_17175->v, 1)) && ({ Value t36279 = get(o_18879, NM(283), SITE(23311)); less(t36279, add(own8_17175->v, Value(50.0)), 0); }))); });
(void)({ Value t36284; t36284 = ({ const Value t36285 = mo_17174->v; if (t36285.none()) goto L36283; ({ const Value t36286[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), o_18879, x_18883, Value(y_18885), Value(m3_18882), Value(less(beam2_18888, Value(0.3), 1))}; invoke(t36285, NM(1434), SITE(23312), t36286, uint32_t(6)); }); }); L36283: t36284; });
(void)({ Value t36288; t36288 = ({ const Value t36289 = get(world_17169, NM(287), SITE(23313)); const Value t36290 = get(t36289, NM(1435), SITE(23314)); if (t36290.none()) goto L36287; ({ const Value t36291[] = {f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), o_18879, x_18883, Value(y_18885), Value(m3_18882), z_18880}; call(t36290, t36289, t36291, uint32_t(6)); }); }); L36287: t36288; });
if ((std::fabs(num(({ const Value t36292 = get(o_18879, NM(1205), SITE(23315)); truthy(t36292) ? t36292 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t36293 = c2_17167->v; invoke(t36293, NM(54), SITE(23316), nullptr, uint32_t(0)); });
(void)({ Value t36294 = get(o_18879, NM(121), SITE(23317)); Value t36295 = get(o_18879, NM(1205), SITE(23318)); Value t36296 = get(o_18879, NM(321), SITE(23319)); f2074(t36294, t36295, t36296, x_18883, y_18885, get(o_18879, NM(11), SITE(23320)), c2_17167, eye3_17192); });
(void)f2077(o_18879, z_18880, H5_18881, Value(less(beam2_18888, Value(0.5), 1)), note2_17265, c2_17167, rests_17171, f3_17188, dz_17180, tone3_17260, L2_17220, airy2_17258, pale2_17255, time_17182, PX_17199, PY_17200, mo_17174, world_17169, need3_17228, carX_17194, s2_17190, yh_17196, H0_17193, inTunnel_17277, facing_17207, sunX_17205, w_17172, near11_17303, keep4_17271, big3_17264, turn4_17184, view10_17201, along3_17368, box10_17168, right_17198, land_17185, st4_17170, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, line8_17256, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, clearOf_17310, kit__17267);
(void)({ const Value t36297 = c2_17167->v; invoke(t36297, NM(61), SITE(23321), nullptr, uint32_t(0)); });
}
} else {
(void)f2077(o_18879, z_18880, H5_18881, Value(less(beam2_18888, Value(0.5), 1)), note2_17265, c2_17167, rests_17171, f3_17188, dz_17180, tone3_17260, L2_17220, airy2_17258, pale2_17255, time_17182, PX_17199, PY_17200, mo_17174, world_17169, need3_17228, carX_17194, s2_17190, yh_17196, H0_17193, inTunnel_17277, facing_17207, sunX_17205, w_17172, near11_17303, keep4_17271, big3_17264, turn4_17184, view10_17201, along3_17368, box10_17168, right_17198, land_17185, st4_17170, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, line8_17256, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, clearOf_17310, kit__17267);
}
if (less(beam2_18888, Value(0.01), 1)) {
(void)({ Value t36300 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); Value t36301 = add(x_18883, Value(((({ Value t36298 = get(o_18879, NM(121), SITE(23322)); (num(t36298) * num(get(o_18879, NM(11), SITE(23323)))); }) * 0.47) * m3_18882))); Value t36302 = G.LAMP_1411; f1872(t36300, t36301, (y_18885 - (0.66 * m3_18882)), (4.2 * m3_18882), t36302, ({ double t36299 = (0.8 * num(beam2_18888)); (t36299 * (0.2 + (0.8 * num(glare_17235->v)))); })); });
}
if ((rel_18886 > 7.0)) {
{
(void)({ Value t36310 = c2_17167->v; ({ const Value t36309 = ({ const Value t36303[] = {({ const Value t36304[] = {({ const Value t36305 = L2_17220->v; ({ const Value t36306[] = {({ const Value t36307[] = {({ const Value t36308 = get(o_18879, NM(393), SITE(23324)); truthy(t36308) ? t36308 : TX(1729); })}; call(G.hex2_1334, undefined, t36307, uint32_t(1)); })}; invoke(t36305, NM(393), SITE(23325), t36306, uint32_t(1)); }); }), get(L2_17220->v, NM(399), SITE(23326)), Value(0.35)}; call(G.mixc_1336, undefined, t36304, uint32_t(3)); }), Value((0.3 * (1.0 - a2_18887)))}; call(G.css_1335, undefined, t36303, uint32_t(2)); }); set(t36310, NM(146), t36309, SITE(23327)); t36309; }); });
(void)({ const double t36311 = 1.0; set(c2_17167->v, NM(147), Value(t36311), SITE(23328)); t36311; });
(void)({ const Value t36312 = c2_17167->v; invoke(t36312, NM(148), SITE(23329), nullptr, uint32_t(0)); });
for (Walk t36313(listed({Value(0.35), Value(0.8)})); t36313.next();) { Value e_18889 = t36313.now();
{
(void)({ const Value t36314 = c2_17167->v; ({ const Value t36315[] = {Value(((num(x_18883) - (W6_18884 / 2.0)) - rel_18886)), Value((y_18885 - (num(e_18889) * m3_18882)))}; invoke(t36314, NM(149), SITE(23330), t36315, uint32_t(2)); }); });
(void)({ const Value t36316 = c2_17167->v; ({ const Value t36317[] = {Value((num(x_18883) - (W6_18884 / 2.0))), Value((y_18885 - (num(e_18889) * m3_18882)))}; invoke(t36316, NM(62), SITE(23331), t36317, uint32_t(2)); }); });
(void)({ const Value t36318 = c2_17167->v; ({ const Value t36319[] = {add(x_18883, Value((W6_18884 / 2.0))), Value((y_18885 - (num(e_18889) * m3_18882)))}; invoke(t36318, NM(149), SITE(23332), t36319, uint32_t(2)); }); });
(void)({ const Value t36320 = c2_17167->v; ({ const Value t36321[] = {add(add(x_18883, Value((W6_18884 / 2.0))), Value(rel_18886)), Value((y_18885 - (num(e_18889) * m3_18882)))}; invoke(t36320, NM(62), SITE(23333), t36321, uint32_t(2)); }); });
}
}
(void)({ const Value t36322 = c2_17167->v; invoke(t36322, NM(150), SITE(23334), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2075(const Call& c) { (void)c; const Value world_17169 = c.fn->held_()[0]; Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17168 = c.fn->held_()[4]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_17174 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_17228 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore_17227 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT7_17223 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_17226 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value st4_17170 = c.fn->held_()[33]; Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* eye3_17192 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* note2_17265 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* rests_17171 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* facing_17207 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* w_17172 = reinterpret_cast<Box*>(c.fn->held_()[88].b); return Value(f2075(c[0], c[1], c[2], world_17169, f3_17188, dz_17180, PX_17199, box10_17168, right_17198, PY_17200, vel_17176, headlamp_17407, glare_17235, thick_17237, c2_17167, L2_17220, time_17182, own8_17175, mo_17174, veh_17405, carX_17194, s2_17190, yh_17196, H0_17193, need3_17228, bore_17227, SOFT7_17223, onGround_17226, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, land_17185, st4_17170, v_17177, k_17187, bot_17197, X02_17295, X12_17296, line8_17256, pale2_17255, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, near11_17303, clearOf_17310, kit__17267, eye3_17192, note2_17265, rests_17171, facing_17207, w_17172)); }
// function 50925
Value w2177(const Call& c) { (void)c;   Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19349 = c.fn->held_()[1];  Value X_19417 = c[0]; 
return ({ const Value t37238 = land_17185->v; ({ const Value t37239[] = {X_19417, z_19349}; invoke(t37238, NM(6), SITE(23877), t37239, uint32_t(2)); }); });
}
// end 53935
Value f2215(Value s2_19655, double D9_19626, Value H5_19631, double i0_19628, double R3_19627) { 
double q2_19656 = std::floor((num(s2_19655) / D9_19626)); double f3_19657 = ((num(s2_19655) / D9_19626) - q2_19656);
return ({ Value t37617 = f2214(q2_19656, H5_19631, i0_19628, R3_19627); add(t37617, Value((({ Value t37616 = f2214((q2_19656 + 1.0), H5_19631, i0_19628, R3_19627); (num(t37616) - num(f2214(q2_19656, H5_19631, i0_19628, R3_19627))); }) * f3_19657))); });
}
// fill 54185
Value w2240(const Call& c) { (void)c; Value self = c.self;  const Value own8_19701 = c.fn->held_()[0]; Box* told4_19705 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_19703 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_19697 = c.fn->held_()[3]; const Value Y_19698 = c.fn->held_()[4]; const Value out7_19700 = c.fn->held_()[5]; Box* n3_19706 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_19782 = c[0]; Value r_19783 = c[1]; 
(void)({ const Value t37753 = get(own8_19701, NM(74), SITE(24279)); ({ const Value t37754[] = {self, argumentsOf(c)}; invoke(t37753, NM(1477), SITE(24280), t37754, uint32_t(2)); }); });
if (truthy(({ const Value t37755 = q2_19782; !truthy(t37755) ? t37755 : Value(equal(Value(kindOf(q2_19782)), TX(345))); }))) {
return undefined;
}
if (truthy(told4_19705->v)) {
return undefined;
}
(void)(told4_19705->v = Value(true));
for (Walk t37756(subs_19703->v); t37756.next();) { Value l_19784 = t37756.now();
(void)f2228(l_19784, self, X_19697, Y_19698, out7_19700, n3_19706);
}
return undefined;
}
// out7 56210
Value f2313(Value c2_20355, Value l_20363) { 
(void)({ const Value t38766 = c2_20355; invoke(t38766, NM(148), SITE(24741), nullptr, uint32_t(0)); });
(void)({ const Value t38767 = l_20363; ({ const Value t38768[] = {Value(function(w2314, "", 2, {c2_20355}, 2))}; invoke(t38767, NM(12), SITE(24742), t38768, uint32_t(1)); }); });
(void)({ const Value t38769 = c2_20355; invoke(t38769, NM(158), SITE(24743), nullptr, uint32_t(0)); });
return undefined;
}
// karst 56284
Value f2316(Value K_20392, Value n3_20393, Value z_20394, Value i0_20395, Value N8_20396, Value x02_20397, Value dx_20398, Value SP_20399, Value Y_20400, bool isles2_20401, Value stacks2_20402) { Globals& G = *now_; 
const Value t38776 = listOf((truthy(stacks2_20402) ? element(G.STACKS_1599, z_20394) : element(G.KARST_1597, z_20394))); Value G14_20403 = element(t38776, 0.0); Value p_20404 = element(t38776, 1.0); Value lo_20405 = element(t38776, 2.0); Value hi_20406 = element(t38776, 3.0); Value sd_20407 = get(get(K_20392, NM(308), SITE(24744)), NM(296), SITE(24745)); double m3_20408 = ({ Value t38777 = get(K_20392, NM(101), SITE(24746)); (num(t38777) / num(add(z_20394, get(K_20392, NM(409), SITE(24747))))); }); Value sun_20409 = ({ const Value t38778[] = {K_20392}; call(G.sunSide_1570, undefined, t38778, uint32_t(1)); }); Value l_20410 = Value(array());
{ Box* i_20411 = box(Value((std::floor(((num(i0_20395) * num(dx_20398)) / num(G14_20403))) - 1.0)));
for (bool t38779 = false;; t38779 = true) { if (t38779) { i_20411 = box(i_20411->v); (i_20411->v = Value((num(i_20411->v) + 1.0)));
 } if (!({ Value t38780 = i_20411->v; less(t38780, Value((std::ceil(((num(add(i0_20395, N8_20396)) * num(dx_20398)) / num(G14_20403))) + 1.0)), 2); })) break;
{
Value r_20412 = Value(function(w2317, "r", 1, {sd_20407, n3_20393, Value(reinterpret_cast<uint64_t>(i_20411), 0)}, 2)); double X_20413 = (num(({ Value t38781 = add(i_20411->v, Value(0.1)); add(t38781, Value((0.8 * num(f2317(Value(1.0), sd_20407, n3_20393, i_20411))))); })) * num(G14_20403)); Value a2_20414 = ({ const Value t38782 = get(K_20392, NM(308), SITE(24748)); ({ const Value t38783[] = {Value(X_20413), Value(function(w2318, "", 1, {stacks2_20402, Value(isles2_20401)}, 2))}; invoke(t38782, NM(424), SITE(24749), t38783, uint32_t(2)); }); });
if (((less(f2317(Value(0.0), sd_20407, n3_20393, i_20411), p_20404, 1) || less(a2_20414, Value((truthy(stacks2_20402) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_20402) ? less(({ const Value t38784[] = {sd_20407, Value(1911.0), add(Value((X_20413 / 2100.0)), z_20394)}; call(G.noise_29, undefined, t38784, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t38785[] = {sd_20407, Value(X_20413), (isles2_20401 ? Value(0.62) : a2_20414)}; call(G.towering_1598, undefined, t38785, uint32_t(3)); }))))) {
continue;
}
double h4_20415 = ((num(({ const Value t38786[] = {lo_20405, hi_20406, Value(Jpow(num(f2317(Value(3.0), sd_20407, n3_20393, i_20411)), 1.5))}; call(G.mix_25, undefined, t38786, uint32_t(3)); })) * m3_20408) * (isles2_20401 ? 0.8 : 1.0)); Value x_20416 = ({ const Value t38787 = K_20392; ({ const Value t38788[] = {Value(X_20413), z_20394}; invoke(t38787, NM(419), SITE(24750), t38788, uint32_t(2)); }); }); Value y_20417 = (isles2_20401 ? add(({ const Value t38789 = K_20392; ({ const Value t38790[] = {Value(0.0), z_20394}; invoke(t38789, NM(420), SITE(24751), t38790, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_20400, ({ const Value t38791[] = {Value(Jround(((num(x_20416) - num(x02_20397)) / num(SP_20399)))), Value(0.0), Value((num(N8_20396) - 1.0))}; call(G.clamp_24, undefined, t38791, uint32_t(3)); })), Value(1.6)));
if ((less(x_20416, Value((num(get(get(K_20392, NM(259), SITE(24752)), NM(0), SITE(24753))) - (h4_20415 * 1.5))), 0) || less(x_20416, add(get(K_20392, NM(422), SITE(24754)), Value((h4_20415 * 1.5))), 1))) {
continue;
}
(void)({ const Value t38792 = l_20410; ({ const Value t38793[] = {listed({x_20416, y_20417, Value(h4_20415), i_20411->v, r_20412})}; invoke(t38792, NM(5), SITE(24755), t38793, uint32_t(1)); }); });
if (less(f2317(Value(6.0), sd_20407, n3_20393, i_20411), Value(0.5), 0)) {
(void)({ const Value t38794 = l_20410; ({ const Value t38795[] = {listed({add(x_20416, Value(({ double t38796 = (h4_20415 * (less(f2317(Value(7.0), sd_20407, n3_20393, i_20411), Value(0.5), 0) ? (-1.0) : 1.0)); (t38796 * (0.5 + (0.3 * num(f2317(Value(8.0), sd_20407, n3_20393, i_20411))))); }))), y_20417, Value((h4_20415 * (0.42 + (0.3 * num(f2317(Value(9.0), sd_20407, n3_20393, i_20411)))))), add(i_20411->v, Value(5000.0)), r_20412})}; invoke(t38794, NM(5), SITE(24756), t38795, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t38797 = l_20410; ({ const Value t38798[] = {Value(function(w2319, "", 2, {}, 2))}; invoke(t38797, NM(21), SITE(24757), t38798, uint32_t(1)); }); });
for (Walk t38799(l_20410); t38799.next();) { const Value t38800 = listOf(t38799.now()); Value x_20422 = element(t38800, 0.0); Value y_20423 = element(t38800, 1.0); Value h4_20424 = element(t38800, 2.0); Value i_20425 = element(t38800, 3.0); Value r_20426 = element(t38800, 4.0);
{
(void)({ double t38803 = (num(h4_20424) * num(({ const Value t38801[] = {Value(0.55), Value(1.25), ({ const Value t38802[] = {i_20425, Value(4.0)}; call(G.hash_28, undefined, t38802, uint32_t(2)); })}; call(G.mix_25, undefined, t38801, uint32_t(3)); }))); f2310(K_20392, x_20422, y_20423, t38803, h4_20424, made(SHAPE(408), {add(Value((num(i_20425) * 31.0)), n3_20393), z_20394, sun_20409, Value(isles2_20401)})); });
if (isles2_20401) {
{
(void)({ Value t38809 = get(K_20392, NM(127), SITE(24764)); ({ const Value t38808 = ({ const Value t38804 = K_20392; ({ const Value t38805[] = {({ const Value t38806 = K_20392; ({ const Value t38807[] = {get(get(K_20392, NM(97), SITE(24758)), NM(92), SITE(24759)), G.WHITE11_1556, Value((0.5 * num(get(get(K_20392, NM(97), SITE(24760)), NM(389), SITE(24761)))))}; invoke(t38806, NM(360), SITE(24762), t38807, uint32_t(3)); }); }), Value(0.35)}; invoke(t38804, NM(359), SITE(24763), t38805, uint32_t(2)); }); }); set(t38809, NM(49), t38808, SITE(24765)); t38808; }); });
(void)({ const Value t38810 = get(K_20392, NM(127), SITE(24766)); ({ const Value t38811[] = {Value((num(x_20422) - (num(h4_20424) * 0.5))), y_20423, h4_20424, Value(0.9)}; invoke(t38810, NM(73), SITE(24767), t38811, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// terraces 56304
Value f2320(Value K_20427, Value n3_20428, Value z_20429, Value i0_20430, Value N8_20431, Value x02_20432, Value dx_20433, Value SP_20434, Value Y_20435) { Globals& G = *now_; 
const Value t38815 = K_20427; needObject(t38815); Value c2_20436 = get(t38815, NM(127), SITE(24771)); Value L2_20437 = get(t38815, NM(97), SITE(24772)); Value css11_20438 = get(t38815, NM(359), SITE(24773)); Value mixc12_20439 = get(t38815, NM(360), SITE(24774)); Value world_20440 = get(t38815, NM(308), SITE(24775)); Value land_20441 = get(t38815, NM(287), SITE(24776)); Value PY_20442 = get(t38815, NM(420), SITE(24777)); Value tone3_20443 = get(t38815, NM(408), SITE(24778)); Value z2_20444 = ({ Value t38816 = G.ROWS4_1560; element(t38816, add(n3_20428, Value(1.0))); }); double dx2_20445 = ({ double t38817 = (num(get(K_20427, NM(1444), SITE(24779))) * num(z2_20444)); (t38817 / num(get(K_20427, NM(101), SITE(24780)))); }); bool tea2_20446 = less(({ Value t38822 = ({ const Value t38819 = get(({ Value t38818 = get(K_20427, NM(487), SITE(24781)); element(t38818, get(K_20427, NM(488), SITE(24782))); }), NM(1491), SITE(24783)); truthy(t38819) ? t38819 : Value(0.0); }); add(t38822, ({ const Value t38821 = get(({ Value t38820 = get(K_20427, NM(487), SITE(24784)); element(t38820, get(K_20427, NM(490), SITE(24785))); }), NM(1491), SITE(24786)); truthy(t38821) ? t38821 : Value(0.0); })); }), Value(0.0), 1); double h0_20447 = (num(element(G.RISE_1600, z_20429)) * (tea2_20446 ? 0.62 : 1.0)); Value sd_20448 = get(world_20440, NM(296), SITE(24787)); Value d0_20449 = ({ const Value t38823[] = {K_20427}; call(G.dayOf_1564, undefined, t38823, uint32_t(1)); }); Value G14_20450 = construct(global(NM(511), SITE(24788)), nullptr, uint32_t(0));
Value H1_20452 = Value(array()); Value H22_20453 = Value(array()); Value ok2_20454 = Value(array());
bool here3_20455 = false;
{ double i_20464 = 0.0;
for (; less(Value(i_20464), N8_20431, 0); (i_20464 = (i_20464 + 1.0))) {
{
double X_20465 = (num(add(i0_20430, Value(i_20464))) * num(dx_20433)); Value x_20466 = add(x02_20432, Value((i_20464 * num(SP_20434)))); Value X2_20467 = ({ Value t38829 = get(K_20427, NM(283), SITE(24789)); add(t38829, Value(({ double t38828 = ({ double t38827 = (num(x_20466) - num(({ const Value t38825 = K_20427; ({ const Value t38826[] = {get(K_20427, NM(283), SITE(24790)), z2_20444}; invoke(t38825, NM(419), SITE(24791), t38826, uint32_t(2)); }); }))); (t38827 * num(add(z2_20444, get(K_20427, NM(409), SITE(24792))))); }); (t38828 / num(get(K_20427, NM(101), SITE(24793)))); }))); });
(void)({ double t38834 = i_20464; ({ const Value t38833 = ({ Value t38832 = get(element(get(land_20441, NM(704), SITE(24794)), n3_20428), NM(103), SITE(24795)); element(t38832, ({ const Value t38830 = land_20441; ({ const Value t38831[] = {n3_20428, get(K_20427, NM(101), SITE(24796)), add(i0_20430, Value(i_20464))}; invoke(t38830, NM(1353), SITE(24797), t38831, uint32_t(3)); }); })); }); put(H1_20452, Value(t38834), t38833); t38833; }); });
(void)({ double t38840 = i_20464; ({ const Value t38839 = ({ Value t38838 = get(({ Value t38835 = get(land_20441, NM(704), SITE(24798)); element(t38835, add(n3_20428, Value(1.0))); }), NM(103), SITE(24799)); element(t38838, ({ const Value t38836 = land_20441; ({ const Value t38837[] = {add(n3_20428, Value(1.0)), get(K_20427, NM(101), SITE(24800)), Value(Jround((num(X2_20467) / dx2_20445)))}; invoke(t38836, NM(1353), SITE(24801), t38837, uint32_t(3)); }); })); }); put(H22_20453, Value(t38840), t38839); t38839; }); });
if ((!truthy(i_20464) || (Jmod(num(add(i0_20430, Value(i_20464))), 6.0) == 0.0))) {
(void)(here3_20455 = less(({ const Value t38841 = world_20440; ({ const Value t38842[] = {Value(((std::floor((num(add(i0_20430, Value(i_20464))) / 6.0)) * 6.0) * num(dx_20433))), Value(function(w2323, "", 1, {}, 2))}; invoke(t38841, NM(424), SITE(24802), t38842, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t38847 = i_20464; ({ const Value t38846 = ((here3_20455 && ({ Value t38845 = element(H1_20452, i_20464); less(t38845, add(element(H22_20453, i_20464), Value(1.0)), 1); })) ? add(({ const Value t38843[] = {sd_20448, Value(1950.0), Value(({ double t38844 = (X_20465 / num(add(Value(700.0), z_20429))); (t38844 + (num(n3_20428) * 1.7)); }))}; call(G.noise_29, undefined, t38843, uint32_t(3)); }), Value((tea2_20446 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_20454, Value(t38847), t38846); t38846; }); });
}
} }
double top2_20456 = (-1000000000.0); double low9_20457 = 1000000000.0;
{ double i_20469 = 0.0;
for (; less(Value(i_20469), N8_20431, 0); (i_20469 = (i_20469 + 1.0))) {
if (less(element(ok2_20454, i_20469), Value(0.0), 1)) {
{
(void)(top2_20456 = ({ double t38849 = top2_20456; Jmax(t38849, num(element(H1_20452, i_20469))); }));
(void)(low9_20457 = ({ double t38850 = low9_20457; Jmin(t38850, num(element(H22_20453, i_20469))); }));
}
}
} }
if (({ double t38851 = top2_20456; (t38851 < low9_20457); })) {
return undefined;
}
double j0_20458 = std::ceil((low9_20457 / h0_20447)); double j1_20459 = Jmin(std::floor((top2_20456 / h0_20447)), (j0_20458 + 90.0));
{ Box* j_20473 = box(Value(j0_20458));
for (bool t38852 = false;; t38852 = true) { if (t38852) { j_20473 = box(j_20473->v); (j_20473->v = Value((num(j_20473->v) + 1.0)));
 } if (!less(j_20473->v, Value(j1_20459), 2)) break;
{
Box* run9_20474 = box(Value(array())); double gap3_20475 = 0.0; double was_20476 = 0.0;
double thin2_20477 = (truthy(Jmod(num(j_20473->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t38853[] = {sd_20448, Value(1957.0), j_20473->v}; call(G.hash_28, undefined, t38853, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t38854[] = {sd_20448, Value(1957.0), j_20473->v}; call(G.hash_28, undefined, t38854, uint32_t(3)); })))));
{ double i_20481 = 0.0;
for (; less(Value(i_20481), N8_20431, 0); (i_20481 = (i_20481 + 1.0))) {
{
if (((less(element(ok2_20454, i_20481), Value(0.0), 0) || ({ double t38856 = (num(add(j_20473->v, Value(1.0))) * h0_20447); less(Value(t38856), element(H22_20453, i_20481), 0); })) || ({ double t38857 = ((num(j_20473->v) - 1.0) * h0_20447); less(Value(t38857), element(H1_20452, i_20481), 1); }))) {
{
if (truthy(lengthOf(run9_20474->v, SITE(24803)))) {
(void)f2325(run9_20474, i0_20430, dx_20433, sd_20448, j_20473, z_20429, d0_20449, tea2_20446, world_20440, G14_20450);
}
continue;
}
}
double wob_20482 = (0.8 * num(({ const Value t38858[] = {sd_20448, Value(1951.0), Value(({ double t38859 = ((num(add(i0_20430, Value(i_20481))) * num(SP_20434)) / 70.0); (t38859 + (num(j_20473->v) * 0.35)); }))}; call(G.noise_29, undefined, t38858, uint32_t(3)); }))); double v_20483 = (({ Value t38864 = element(ok2_20454, i_20481); less(t38864, Value(({ double t38863 = (0.3 * num(({ const Value t38860[] = {sd_20448, Value(1955.0), j_20473->v}; call(G.hash_28, undefined, t38860, uint32_t(3)); }))); (t38863 + (0.1 * num(({ const Value t38861[] = {sd_20448, Value(1956.0), ({ double t38862 = (num(add(i0_20430, Value(i_20481))) / 9.0); add(Value(t38862), j_20473->v); })}; call(G.noise_29, undefined, t38861, uint32_t(3)); })))); })), 1); }) ? (num(add(j_20473->v, Value((wob_20482 * 0.55)))) * h0_20447) : NAN);
if (!(less(Value(v_20483), element(H22_20453, i_20481), 1) && less(Value(v_20483), element(H1_20452, i_20481), 0))) {
{
(void)f2325(run9_20474, i0_20430, dx_20433, sd_20448, j_20473, z_20429, d0_20449, tea2_20446, world_20440, G14_20450);
continue;
}
}
double u_20484 = ({ double t38866 = (v_20483 - num(element(H22_20453, i_20481))); (t38866 / ({ Value t38865 = element(H1_20452, i_20481); (num(t38865) - num(element(H22_20453, i_20481))); })); }); Value y2_20485 = ({ const Value t38867[] = {element(H22_20453, i_20481), z2_20444}; call(PY_20442, undefined, t38867, uint32_t(2)); });
if (less(y2_20485, add(element(Y_20435, i_20481), Value(2.0)), 0)) {
{
(void)f2325(run9_20474, i0_20430, dx_20433, sd_20448, j_20473, z_20429, d0_20449, tea2_20446, world_20440, G14_20450);
continue;
}
}
(void)(gap3_20475 = ({ double t38869 = ((num(y2_20485) - num(element(Y_20435, i_20481))) * h0_20447); (t38869 / ({ Value t38868 = element(H1_20452, i_20481); (num(t38868) - num(element(H22_20453, i_20481))); })); }));
if ((gap3_20475 < thin2_20477)) {
{
(void)f2325(run9_20474, i0_20430, dx_20433, sd_20448, j_20473, z_20429, d0_20449, tea2_20446, world_20440, G14_20450);
continue;
}
}
{
double cell3_20486 = std::floor(({ double t38870 = (num(add(i0_20430, Value(i_20481))) * num(dx_20433)); (t38870 / ((num(z_20429) * 0.8) + 90.0)); }));
if (truthy(({ const Value t38871 = lengthOf(run9_20474->v, SITE(24804)); !truthy(t38871) ? t38871 : Value(!(cell3_20486 == was_20476)); }))) {
{
(void)({ const Value t38872 = run9_20474->v; ({ const Value t38873[] = {listed({add(x02_20432, Value((i_20481 * num(SP_20434)))), ({ const Value t38874[] = {y2_20485, element(Y_20435, i_20481), Value(u_20484)}; call(G.mix_25, undefined, t38874, uint32_t(3)); }), Value(i_20481), Value(gap3_20475)})}; invoke(t38872, NM(5), SITE(24805), t38873, uint32_t(1)); }); });
(void)f2325(run9_20474, i0_20430, dx_20433, sd_20448, j_20473, z_20429, d0_20449, tea2_20446, world_20440, G14_20450);
}
}
(void)(was_20476 = cell3_20486);
}
(void)({ const Value t38875 = run9_20474->v; ({ const Value t38876[] = {listed({add(x02_20432, Value((i_20481 * num(SP_20434)))), ({ const Value t38877[] = {y2_20485, element(Y_20435, i_20481), Value(u_20484)}; call(G.mix_25, undefined, t38877, uint32_t(3)); }), Value(i_20481), Value(gap3_20475)})}; invoke(t38875, NM(5), SITE(24806), t38876, uint32_t(1)); }); });
if (({ Value t38879 = ({ const Value t38878[] = {sd_20448, Value(1954.0), add(i0_20430, Value(i_20481)), j_20473->v}; call(G.hash_28, undefined, t38878, uint32_t(4)); }); less(t38879, Value((num(SP_20434) * 0.0022)), 0); })) {
(void)f2325(run9_20474, i0_20430, dx_20433, sd_20448, j_20473, z_20429, d0_20449, tea2_20446, world_20440, G14_20450);
}
}
} }
(void)f2325(run9_20474, i0_20430, dx_20433, sd_20448, j_20473, z_20429, d0_20449, tea2_20446, world_20440, G14_20450);
}
} }

for (Walk t38880(G14_20450); t38880.next();) { const Value t38881 = listOf(t38880.now()); Value k_20494 = element(t38881, 0.0); Value l_20495 = element(t38881, 1.0);
{
(void)f2326(l_20495, 0.0, 0.5, c2_20436);
bool bushy_20496 = (equal(k_20494, TX(1767)) || equal(k_20494, TX(1177)));
(void)({ const Value t38887 = ({ const Value t38882[] = {({ const Value t38883[] = {z_20429, ({ const Value t38884[] = {({ const Value t38885 = L2_20437; ({ const Value t38886[] = {(bushy_20496 ? listed({Value(50.0), Value(78.0), Value(42.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t38885, NM(393), SITE(24807), t38886, uint32_t(1)); }); }), get(L2_20437, NM(287), SITE(24808)), Value(0.25)}; call(mixc12_20439, undefined, t38884, uint32_t(3)); })}; call(tone3_20443, undefined, t38883, uint32_t(2)); }), Value(0.85)}; call(css11_20438, undefined, t38882, uint32_t(2)); }); set(c2_20436, NM(49), t38887, SITE(24809)); t38887; });
(void)({ const Value t38888 = c2_20436; invoke(t38888, NM(74), SITE(24810), nullptr, uint32_t(0)); });
(void)f2326(l_20495, (bushy_20496 ? 0.62 : 0.42), (bushy_20496 ? (-0.12) : 0.06), c2_20436);
(void)({ const Value t38894 = ((equal(k_20494, TX(214)) || equal(k_20494, TX(13))) ? ({ const Value t38889[] = {K_20427}; call(G.sheen_1595, undefined, t38889, uint32_t(1)); }) : ({ const Value t38890[] = {({ const Value t38891[] = {z_20429, ({ const Value t38892 = L2_20437; ({ const Value t38893[] = {(equal(k_20494, TX(1767)) ? listed({Value(92.0), Value(134.0), Value(58.0)}) : (equal(k_20494, TX(1177)) ? listed({Value(122.0), Value(164.0), Value(68.0)}) : (equal(k_20494, TX(20)) ? listed({Value(124.0), Value(160.0), Value(62.0)}) : (equal(k_20494, TX(1765)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(146.0), Value(144.0), Value(88.0)})))))}; invoke(t38892, NM(393), SITE(24811), t38893, uint32_t(1)); }); })}; call(tone3_20443, undefined, t38891, uint32_t(2)); })}; call(css11_20438, undefined, t38890, uint32_t(1)); })); set(c2_20436, NM(49), t38894, SITE(24812)); t38894; });
(void)({ const Value t38895 = c2_20436; invoke(t38895, NM(74), SITE(24813), nullptr, uint32_t(0)); });
if (equal(k_20494, TX(13))) {
{
(void)({ const Value t38900 = ({ const Value t38896[] = {({ const Value t38897[] = {z_20429, ({ const Value t38898 = L2_20437; ({ const Value t38899[] = {listed({Value(116.0), Value(154.0), Value(62.0)})}; invoke(t38898, NM(393), SITE(24814), t38899, uint32_t(1)); }); })}; call(tone3_20443, undefined, t38897, uint32_t(2)); }), Value(0.4)}; call(css11_20438, undefined, t38896, uint32_t(2)); }); set(c2_20436, NM(49), t38900, SITE(24815)); t38900; });
(void)({ const Value t38901 = c2_20436; invoke(t38901, NM(74), SITE(24816), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t38902 = c2_20436; invoke(t38902, NM(148), SITE(24817), nullptr, uint32_t(0)); });
for (Walk t38903(({ const Value t38904 = G14_20450; invoke(t38904, NM(1122), SITE(24818), nullptr, uint32_t(0)); })); t38903.next();) { Value l_20497 = t38903.now();
for (Walk t38905(l_20497); t38905.next();) { Value q2_20498 = t38905.now();
(void)({ const Value t38906 = q2_20498; ({ const Value t38907[] = {Value(function(w2328, "", 2, {c2_20436}, 2))}; invoke(t38906, NM(12), SITE(24819), t38907, uint32_t(1)); }); });
}
}
(void)({ const Value t38912 = ({ const Value t38908[] = {({ const Value t38909[] = {get(K_20427, NM(92), SITE(24820)), get(L2_20437, NM(399), SITE(24821)), Value((num(({ const Value t38910 = K_20427; ({ const Value t38911[] = {z_20429}; invoke(t38910, NM(415), SITE(24822), t38911, uint32_t(1)); }); })) * 0.8))}; call(mixc12_20439, undefined, t38909, uint32_t(3)); }), Value(0.3)}; call(css11_20438, undefined, t38908, uint32_t(2)); }); set(c2_20436, NM(146), t38912, SITE(24823)); t38912; });
(void)({ const double t38913 = 0.7; set(c2_20436, NM(147), Value(t38913), SITE(24824)); t38913; });
(void)({ const Value t38914 = c2_20436; invoke(t38914, NM(150), SITE(24825), nullptr, uint32_t(0)); });
return undefined;
}
// hides 59146
Value f2414(double X_21246, Value PY_21192, Value R22_21216, Value land_21191, Value n22_21215, Value K_21177, double dx2_21214, Value z2_21213, Value z_21179, Value p0_21217) { 
return add(({ const Value t40688[] = {({ Value t40691 = get(R22_21216, NM(103), SITE(25888)); element(t40691, ({ const Value t40689 = land_21191; ({ const Value t40690[] = {n22_21215, get(K_21177, NM(101), SITE(25889)), Value(Jround((num(f2413(X_21246, K_21177, z_21179, p0_21217, z2_21213)) / dx2_21214)))}; invoke(t40689, NM(1353), SITE(25890), t40690, uint32_t(3)); }); })); }), z2_21213}; call(PY_21192, undefined, t40688, uint32_t(2)); }), Value(2.0));
}
// F6 63461
Value f2699(double z_23200, Value q2_23201, double u_23202, Value mixc12_23180, Value fog_23192, Value L2_23178) { 
return ({ const Value t45401[] = {f2698(q2_23201, mixc12_23180, L2_23178), fog_23192, Value(u_23202)}; call(mixc12_23180, undefined, t45401, uint32_t(3)); });
}
// molten 63805
Value f2724(Value K_23404, Value Q_23405, double z_23406) { Globals& G = *now_; 
if (truthy(get(K_23404, NM(1539), SITE(28932)))) {
{
(void)({ const Value t45898 = K_23404; ({ const Value t45899[] = {TX(1909), made(SHAPE(455), {Value(z_23406)})}; invoke(t45898, NM(1539), SITE(28933), t45899, uint32_t(2)); }); });
return undefined;
}
}
const Value t45900 = K_23404; needObject(t45900); Value c2_23407 = get(t45900, NM(127), SITE(28934)); Value time_23408 = get(t45900, NM(90), SITE(28935)); const Value t45902 = listOf(({ const Value t45901[] = {K_23404, Value(z_23406), Value(9.0)}; call(G.span4_1859, undefined, t45901, uint32_t(3)); })); Value x02_23409 = element(t45902, 0.0); Value x12_23410 = element(t45902, 1.0); double a2_23411 = Jmax(num(x02_23409), num(add(({ const Value t45903 = Q_23405; ({ const Value t45904[] = {Value(z_23406)}; invoke(t45903, NM(80), SITE(28936), t45904, uint32_t(1)); }); }), Value(6.0)))); double b_23412 = Jmin(num(x12_23410), (num(({ const Value t45905 = Q_23405; ({ const Value t45906[] = {Value(z_23406)}; invoke(t45905, NM(343), SITE(28937), t45906, uint32_t(1)); }); })) - 6.0));
if ((b_23412 <= a2_23411)) {
return undefined;
}
double m3_23414 = ({ Value t45907 = get(K_23404, NM(101), SITE(28938)); (num(t45907) / num(add(Value(z_23406), get(K_23404, NM(409), SITE(28939))))); }); double h4_23415 = Jmax(2.4, (2.2 * m3_23414)); Value g_23416 = ({ const Value t45908 = c2_23407; ({ const Value t45909[] = {Value(0.0), Value((num(f2725(get(K_23404, NM(283), SITE(28940)), K_23404, Q_23405, z_23406)) - (26.0 * m3_23414))), Value(0.0), add(f2725(get(K_23404, NM(283), SITE(28941)), K_23404, Q_23405, z_23406), Value(h4_23415))}; invoke(t45908, NM(66), SITE(28942), t45909, uint32_t(4)); }); });
(void)({ const Value t45910 = g_23416; ({ const Value t45911[] = {Value(0.0), ({ const Value t45912 = K_23404; ({ const Value t45913[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t45912, NM(359), SITE(28943), t45913, uint32_t(2)); }); })}; invoke(t45910, NM(68), SITE(28944), t45911, uint32_t(2)); }); });
(void)({ const Value t45914 = g_23416; ({ const Value t45915[] = {Value(1.0), ({ const Value t45916 = K_23404; ({ const Value t45917[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t45916, NM(359), SITE(28945), t45917, uint32_t(2)); }); })}; invoke(t45914, NM(68), SITE(28946), t45915, uint32_t(2)); }); });
(void)({ const Value t45918 = g_23416; set(c2_23407, NM(49), t45918, SITE(28947)); t45918; });
(void)({ const Value t45919 = c2_23407; ({ const Value t45920[] = {({ const Value t45921 = K_23404; ({ const Value t45922[] = {Value(a2_23411), Value(z_23406)}; invoke(t45921, NM(419), SITE(28948), t45922, uint32_t(2)); }); }), Value((num(f2725(get(K_23404, NM(283), SITE(28949)), K_23404, Q_23405, z_23406)) - (26.0 * m3_23414))), Value(({ Value t45927 = ({ const Value t45923 = K_23404; ({ const Value t45924[] = {Value(b_23412), Value(z_23406)}; invoke(t45923, NM(419), SITE(28950), t45924, uint32_t(2)); }); }); (num(t45927) - num(({ const Value t45925 = K_23404; ({ const Value t45926[] = {Value(a2_23411), Value(z_23406)}; invoke(t45925, NM(419), SITE(28951), t45926, uint32_t(2)); }); }))); })), Value(((26.0 * m3_23414) + h4_23415))}; invoke(t45919, NM(73), SITE(28952), t45920, uint32_t(4)); }); });
(void)({ const Value t45928 = c2_23407; invoke(t45928, NM(148), SITE(28953), nullptr, uint32_t(0)); });
(void)({ const Value t45929 = c2_23407; ({ const Value t45930[] = {({ const Value t45931 = K_23404; ({ const Value t45932[] = {Value(a2_23411), Value(z_23406)}; invoke(t45931, NM(419), SITE(28954), t45932, uint32_t(2)); }); }), f2725(Value(a2_23411), K_23404, Q_23405, z_23406)}; invoke(t45929, NM(149), SITE(28955), t45930, uint32_t(2)); }); });
(void)({ const Value t45933 = c2_23407; ({ const Value t45934[] = {({ const Value t45935 = K_23404; ({ const Value t45936[] = {Value(b_23412), Value(z_23406)}; invoke(t45935, NM(419), SITE(28956), t45936, uint32_t(2)); }); }), f2725(Value(b_23412), K_23404, Q_23405, z_23406)}; invoke(t45933, NM(62), SITE(28957), t45934, uint32_t(2)); }); });
(void)({ const Value t45937 = c2_23407; ({ const Value t45938[] = {({ const Value t45939 = K_23404; ({ const Value t45940[] = {Value(b_23412), Value(z_23406)}; invoke(t45939, NM(419), SITE(28958), t45940, uint32_t(2)); }); }), add(f2725(Value(b_23412), K_23404, Q_23405, z_23406), Value(h4_23415))}; invoke(t45937, NM(62), SITE(28959), t45938, uint32_t(2)); }); });
(void)({ const Value t45941 = c2_23407; ({ const Value t45942[] = {({ const Value t45943 = K_23404; ({ const Value t45944[] = {Value(a2_23411), Value(z_23406)}; invoke(t45943, NM(419), SITE(28960), t45944, uint32_t(2)); }); }), add(f2725(Value(a2_23411), K_23404, Q_23405, z_23406), Value(h4_23415))}; invoke(t45941, NM(62), SITE(28961), t45942, uint32_t(2)); }); });
(void)({ const Value t45947 = ({ const Value t45945 = K_23404; ({ const Value t45946[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t45945, NM(359), SITE(28962), t45946, uint32_t(1)); }); }); set(c2_23407, NM(49), t45947, SITE(28963)); t45947; });
(void)({ const Value t45948 = c2_23407; invoke(t45948, NM(74), SITE(28964), nullptr, uint32_t(0)); });
(void)({ const Value t45951 = ({ const Value t45949 = K_23404; ({ const Value t45950[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t45949, NM(359), SITE(28965), t45950, uint32_t(2)); }); }); set(c2_23407, NM(49), t45951, SITE(28966)); t45951; });
double off3_23417 = (num(time_23408) * 1.6);
{ double i_23419 = std::floor(((a2_23411 - off3_23417) / 7.0));
for (; (i_23419 < ((b_23412 - off3_23417) / 7.0)); (i_23419 = (i_23419 + 1.0))) {
{
Value r_23420 = ({ const Value t45953[] = {Value(3.0), Value(i_23419)}; call(G.hash_28, undefined, t45953, uint32_t(2)); });
if (less(r_23420, Value(0.6), 1)) {
continue;
}
double X_23421 = ((i_23419 * 7.0) + off3_23417);
if (((X_23421 < a2_23411) || ((X_23421 + 4.0) > b_23412))) {
continue;
}
(void)({ const Value t45954 = c2_23407; ({ const Value t45955[] = {({ const Value t45956 = K_23404; ({ const Value t45957[] = {Value(X_23421), Value(z_23406)}; invoke(t45956, NM(419), SITE(28967), t45957, uint32_t(2)); }); }), ({ Value t45959 = f2725(Value(X_23421), K_23404, Q_23405, z_23406); add(t45959, Value((h4_23415 * (0.2 + (0.5 * num(({ const Value t45958[] = {Value(4.0), Value(i_23419)}; call(G.hash_28, undefined, t45958, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_23420))) * m3_23414)), Value(Jmax(1.0, (0.4 * m3_23414)))}; invoke(t45954, NM(73), SITE(28968), t45955, uint32_t(4)); }); });
}
} }
return undefined;
}
// under3 64088
Value f2752(Value K_23613, Value Q_23614, Value far6_23615, Value z_23616, Value z2_23617, Value P14_23618) { Globals& G = *now_; 
{ double i_23619 = 0.0;
for (; ({ double t46395 = i_23619; less(Value(t46395), lengthOf(G.DZ_1898, SITE(29261)), 0); }); (i_23619 = (i_23619 + 1.0))) {
{
Value Z5_23620 = ({ Value t46396 = G.DZ_1898; element(t46396, i_23619); });
if (((less(Z5_23620, z_23616, 3) || less(Z5_23620, z2_23617, 0)) || less(Z5_23620, Value((num(far6_23615) - 90.0)), 1))) {
continue;
}
double u_23621 = (num(Z5_23620) / 1500.0);
(void)({ Value t46398 = add(Z5_23620, Value(24.0)); f2598(K_23613, Q_23614, t46398, ({ const Value t46397[] = {((Jmod(i_23619, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_23619, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P14_23618, undefined, t46397, uint32_t(1)); }), MISSING); });
if ((i_23619 == 4.0)) {
(void)f2756(K_23613, Q_23614, add(Z5_23620, Value(30.0)));
}
if (truthy(Jmod(i_23619, 2.0))) {
(void)f2605(K_23613, Q_23614, add(Z5_23620, Value(18.0)), 0.6);
}
if (less(Z5_23620, Value(200.0), 1)) {
(void)f2589(K_23613, Q_23614, Z5_23620, made(SHAPE(461), {Value((40.0 + (num(Z5_23620) * 0.02))), Value((0.82 - (0.3 * double((i_23619 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_23621)) + 40.0))}), Value(0.12)}));
} else {
(void)f2589(K_23613, Q_23614, Z5_23620, made(SHAPE(466), {(less(Z5_23620, Value(120.0), 1) ? TX(1421) : TX(318)), Value(46.0), Value(0.6), (less(Z5_23620, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t46399 = (num(Z5_23620) - 10.0); f2704(K_23613, Q_23614, t46399, (less(Z5_23620, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_23619 == 5.0)) {
(void)f2606(K_23613, Q_23614, (num(Z5_23620) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// after 64294
Value w2789(const Call& c) { Globals& G = *now_; (void)c;   const double v_23767 = num(c.fn->held_()[0]); const double d_23768 = num(c.fn->held_()[1]);  Value L2_23772 = c[0]; Value q2_23773 = c[1]; 
(void)({ const double t46647 = 1.0; set(L2_23772, NM(1322), Value(t46647), SITE(29476)); t46647; });
{
double up6_23776 = (num(({ const Value t46648[] = {get(q2_23773, NM(1568), SITE(29477)), Value((-0.9)), Value(1.0)}; call(G.ease_27, undefined, t46648, uint32_t(3)); })) * (1.0 - v_23767)); double e_23777 = ({ double t46649 = Jmax(num(get(q2_23773, NM(1568), SITE(29478))), 2.6); (t46649 * G.RAD8_1915); }); double len_23778 = Jmin(16.0, (1.0 / std::tan(e_23777)));
(void)({ const Value t46652 = made(SHAPE(328), {Value(((-std::sin(num(({ const Value t46650 = get(q2_23773, NM(438), SITE(29479)); !t46650.none() ? t46650 : Value(1.4); })))) * len_23778)), Value(((-std::cos(num(({ const Value t46651 = get(q2_23773, NM(438), SITE(29480)); !t46651.none() ? t46651 : Value(1.4); })))) * len_23778)), Value(len_23778), Value(0.95)}); set(L2_23772, NM(1013), t46652, SITE(29481)); t46652; });
(void)({ const double t46653 = up6_23776; set(L2_23772, NM(406), Value(t46653), SITE(29482)); t46653; });
(void)({ const double t46655 = (up6_23776 * (1.0 - num(({ const Value t46654[] = {get(q2_23773, NM(1568), SITE(29483)), Value(6.0), Value(46.0)}; call(G.ease_27, undefined, t46654, uint32_t(3)); })))); set(L2_23772, NM(565), Value(t46655), SITE(29484)); t46655; });
}
Value T4_23774 = get(L2_23772, NM(1291), SITE(29485));
{ double r_23779 = 0.0;
for (; ({ double t46657 = r_23779; less(Value(t46657), get(L2_23772, NM(1293), SITE(29486)), 0); }); (r_23779 = (r_23779 + 1.0))) {
{
Value c2_23780 = ({ const Value t46658[] = {Value(((1.0 - ({ double t46659 = r_23779; (t46659 / (num(get(L2_23772, NM(1293), SITE(29487))) - 1.0)); })) * 0.48))}; call(G.space_1919, undefined, t46658, uint32_t(1)); });
{ double k_23781 = 0.0;
for (; ({ double t46661 = k_23781; less(Value(t46661), get(L2_23772, NM(1292), SITE(29488)), 0); }); (k_23781 = (k_23781 + 1.0))) {
{
double o_23782 = (({ double t46663 = ({ double t46662 = r_23779; (t46662 * num(get(L2_23772, NM(1292), SITE(29489)))); }); (t46663 + k_23781); }) * 4.0);
(void)({ const Value t46664 = element(c2_23780, 0.0); put(T4_23774, Value(o_23782), t46664); t46664; });
(void)({ const Value t46665 = element(c2_23780, 1.0); put(T4_23774, Value((o_23782 + 1.0)), t46665); t46665; });
(void)({ const Value t46666 = element(c2_23780, 2.0); put(T4_23774, Value((o_23782 + 2.0)), t46666); t46666; });
}
} }
}
} }
(void)({ const Value t46668 = ({ const Value t46667[] = {Value(0.005)}; call(G.space_1919, undefined, t46667, uint32_t(1)); }); set(L2_23772, NM(399), t46668, SITE(29490)); t46668; });
(void)({ const Value t46670 = ({ const Value t46669[] = {Value(0.37)}; call(G.space_1919, undefined, t46669, uint32_t(1)); }); set(L2_23772, NM(38), t46670, SITE(29491)); t46670; });
(void)({ const Value t46672 = ({ const Value t46671[] = {Value(1.0)}; call(G.space_1919, undefined, t46671, uint32_t(1)); }); set(L2_23772, NM(277), t46672, SITE(29492)); t46672; });
(void)({ const Value t46673 = Value(function(w2790, "", 0, {}, 2)); set(L2_23772, NM(461), t46673, SITE(29493)); t46673; });
(void)({ const Value t46674 = Value(function(w2791, "", 2, {}, 2)); set(L2_23772, NM(432), t46674, SITE(29494)); t46674; });
Value cl_23775 = get(L2_23772, NM(333), SITE(29495));
(void)({ const Value t46675 = Value(function(w2792, "", 3, {cl_23775}, 2)); set(L2_23772, NM(333), t46675, SITE(29496)); t46675; });
(void)({ const double t46676 = 0.0; set(L2_23772, NM(712), Value(t46676), SITE(29497)); t46676; });
(void)({ const double t46677 = 0.0; set(L2_23772, NM(1296), Value(t46677), SITE(29498)); t46677; });
(void)({ const Value t46679 = ({ const Value t46678[] = {Value(0.01)}; call(G.space_1919, undefined, t46678, uint32_t(1)); }); set(L2_23772, NM(449), t46679, SITE(29499)); t46679; });
if (truthy(get(L2_23772, NM(1295), SITE(29500)))) {
(void)({ const Value t46680 = Value(function(w2794, "", 0, {}, 2)); set(L2_23772, NM(1295), t46680, SITE(29501)); t46680; });
}
(void)({ const Value t46681 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L2_23772, NM(130), t46681, SITE(29502)); t46681; });
(void)({ const Value t46683 = ({ const Value t46682[] = {get(L2_23772, NM(287), SITE(29503)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L2_23772, NM(389), SITE(29504))))) * (1.0 - v_23767)))}; call(G.mixc_1336, undefined, t46682, uint32_t(3)); }); set(L2_23772, NM(287), t46683, SITE(29505)); t46683; });
if ((v_23767 > 0.0)) {
(void)({ const Value t46685 = ({ const Value t46684[] = {get(L2_23772, NM(287), SITE(29506)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_23767) * (1.0 - d_23768)))}; call(G.mixc_1336, undefined, t46684, uint32_t(3)); }); set(L2_23772, NM(287), t46685, SITE(29507)); t46685; });
}
(void)({ const Value t46686 = L2_23772; const Value t46688 = get(t46686, NM(353), SITE(29508)); const double t46689 = (num(t46688) * 0.4); set(t46686, NM(353), Value(t46689), SITE(29509)); t46689; });
(void)({ const Value t46690 = L2_23772; const Value t46692 = get(t46690, NM(388), SITE(29510)); const double t46693 = (num(t46692) * (1.0 - v_23767)); set(t46690, NM(388), Value(t46693), SITE(29511)); t46693; });
(void)({ const Value t46694 = listed({Value(0.0), Value(0.0)}); set(L2_23772, NM(1219), t46694, SITE(29512)); t46694; });
return undefined;
}
// night 64380
Value w2801(const Call& c) { Globals& G = *now_; (void)c;     Value c2_23833 = c[0]; Value r_23834 = c[1]; const Value t46756 = listOf(c[2]); Value a2_23835 = element(t46756, 0.0); Value k_23836 = element(t46756, 1.0); Value t46757 = c[3]; if (t46757.undef()) t46757 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark4_23837 = t46757; Value t46758 = c[4]; if (t46758.undef()) t46758 = Value(0.95); Value deep4_23838 = t46758; 
(void)({ const Value t46759 = c2_23833; invoke(t46759, NM(54), SITE(29570), nullptr, uint32_t(0)); });
(void)({ const Value t46760 = c2_23833; ({ const Value t46761[] = {a2_23835}; invoke(t46760, NM(124), SITE(29571), t46761, uint32_t(1)); }); });
{ double i_23839 = 0.0;
for (; (i_23839 < 6.0); (i_23839 = (i_23839 + 1.0))) {
{
Value e_23840 = ({ const Value t46763[] = {Value(({ double t46764 = (1.0 - (2.0 * num(k_23836))); (t46764 + ((i_23839 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_24, undefined, t46763, uint32_t(3)); });
(void)({ const Value t46765 = c2_23833; invoke(t46765, NM(148), SITE(29572), nullptr, uint32_t(0)); });
(void)({ const Value t46766 = c2_23833; ({ const Value t46767[] = {Value(0.0), Value(0.0), add(r_23834, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t46766, NM(162), SITE(29573), t46767, uint32_t(5)); }); });
(void)({ const Value t46768 = c2_23833; ({ const Value t46769[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_23840)) * num(add(r_23834, Value(0.7))))), add(r_23834, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_23840, Value(0.0), 0))}; invoke(t46768, NM(170), SITE(29574), t46769, uint32_t(8)); }); });
(void)({ const Value t46771 = ({ const Value t46770[] = {dark4_23837, Value((1.0 - Jpow((1.0 - num(deep4_23838)), (1.0 / 5.0))))}; call(G.css_1335, undefined, t46770, uint32_t(2)); }); set(c2_23833, NM(49), t46771, SITE(29575)); t46771; });
(void)({ const Value t46772 = c2_23833; invoke(t46772, NM(74), SITE(29576), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46773 = c2_23833; invoke(t46773, NM(61), SITE(29577), nullptr, uint32_t(0)); });
return undefined;
}
// tone 67274
Value w2916(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24802 = c.fn->held_()[0];  Value v_24806 = c[0]; 
return ({ const Value t48907[] = {K_24802, ({ const Value t48908[] = {v_24806}; call(G.hexa_2046, undefined, t48908, uint32_t(1)); }), Value(0.82)}; call(G.lit4_2031, undefined, t48907, uint32_t(3)); });
}
// b0 69277
Value f3037(Value q2_25402) { 
return (truthy(get(q2_25402, NM(361), SITE(32100))) ? get(get(q2_25402, NM(361), SITE(32096)), NM(343), SITE(32097)) : get(get(q2_25402, NM(283), SITE(32098)), NM(343), SITE(32099)));
}
// disc 70347
Value f3134(double X_25983, Value o_25984, Value y_25985, double r_25986, Value c2_25987, Value L2_25952, Value out7_25953, Value cache2_25958, Value sc_25951, Value S03_25955) { 
{ double i_25988 = 0.0;
for (; (i_25988 < 6.0); (i_25988 = (i_25988 + 1.0))) {
{
double t_25989 = ((i_25988 * M_PI) / 3.0); double u_25990 = (t_25989 + (M_PI / 3.0));
(void)({ const Value t51051 = L2_25952; ({ const Value t51052[] = {f3135(t_25989, 1.0, X_25983, o_25984, r_25986, y_25985, out7_25953, cache2_25958, sc_25951, S03_25955), f3135(u_25990, 1.0, X_25983, o_25984, r_25986, y_25985, out7_25953, cache2_25958, sc_25951, S03_25955), f3135(u_25990, 0.02, X_25983, o_25984, r_25986, y_25985, out7_25953, cache2_25958, sc_25951, S03_25955), f3135(t_25989, 0.02, X_25983, o_25984, r_25986, y_25985, out7_25953, cache2_25958, sc_25951, S03_25955), c2_25987, Value(2.0)}; invoke(t51051, NM(1481), SITE(32649), t51052, uint32_t(6)); }); });
}
} }
return undefined;
}
// hall2 70275
double f3144(double n3_26036, Value s2_26037) { Globals& G = *now_; 
return ((less(s2_26037, Value(0.0), 1) && (n3_26036 == (-1.0))) ? 0.0 : ((less(s2_26037, Value(0.0), 0) && (n3_26036 == 0.0)) ? 2.0 : ((less(({ const Value t51071[] = {Value(5.0), Value(n3_26036), add(s2_26037, Value(2.0))}; call(G.hash_28, undefined, t51071, uint32_t(3)); }), Value(0.3), 0) && ((n3_26036 * G.G9_2165) < 330.0)) ? 2.0 : 1.0)));
}
// function 71904
Value w3168(const Call& c) { (void)c;   const Value b_26247 = c.fn->held_()[0]; const Value a2_26246 = c.fn->held_()[1];  Value h4_26254 = c[0]; 
return Value(((!equal(get(h4_26254, NM(9), SITE(32893)), TX(1666)) && less(get(h4_26254, NM(80), SITE(32894)), b_26247, 0)) && less(get(h4_26254, NM(343), SITE(32895)), a2_26246, 1)));
}
// function 72698
Value w3182(const Call& c) { (void)c;   const double cr_26320 = num(c.fn->held_()[0]); Box* Y_26324 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_26321 = num(c.fn->held_()[2]);  Value q2_26330 = c[0]; Value i_26331 = c[1]; 
return Value(({ double t51477 = (num(q2_26330) * cr_26320); (t51477 + (num(element(Y_26324->v, i_26331)) * sr_26321)); }));
}
// outline2 75708
Value f3224(Value c2_26518, Value Q_26531, Value o_26517, Value y_26514) { 
(void)({ const Value t52062 = c2_26518; invoke(t52062, NM(148), SITE(33319), nullptr, uint32_t(0)); });
(void)({ const Value t52063 = Q_26531; ({ const Value t52064[] = {Value(function(w3225, "", 2, {c2_26518}, 2))}; invoke(t52063, NM(12), SITE(33320), t52064, uint32_t(1)); }); });
(void)({ const Value t52065 = c2_26518; ({ const Value t52066[] = {({ Value t52070 = element(({ const Value t52067 = Q_26531; ({ const Value t52068[] = {Value((-1.0))}; invoke(t52067, NM(6), SITE(33321), t52068, uint32_t(1)); }); }), 0.0); add(t52070, ({ const Value t52069 = get(o_26517, NM(1094), SITE(33322)); truthy(t52069) ? t52069 : Value(0.0); })); }), ({ Value t52072 = add(y_26514, Value(5.0)); add(t52072, ({ const Value t52071 = get(o_26517, NM(1094), SITE(33323)); truthy(t52071) ? t52071 : Value(0.0); })); })}; invoke(t52065, NM(62), SITE(33324), t52066, uint32_t(2)); }); });
(void)({ const Value t52073 = c2_26518; ({ const Value t52074[] = {Value(({ Value t52076 = element(element(Q_26531, 0.0), 0.0); (num(t52076) - num(({ const Value t52075 = get(o_26517, NM(1094), SITE(33325)); truthy(t52075) ? t52075 : Value(0.0); }))); })), ({ Value t52078 = add(y_26514, Value(5.0)); add(t52078, ({ const Value t52077 = get(o_26517, NM(1094), SITE(33326)); truthy(t52077) ? t52077 : Value(0.0); })); })}; invoke(t52073, NM(62), SITE(33327), t52074, uint32_t(2)); }); });
(void)({ const Value t52079 = c2_26518; invoke(t52079, NM(158), SITE(33328), nullptr, uint32_t(0)); });
return undefined;
}
// function 77831
Value w3327(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_27315 = c.fn->held_()[0]; const Value H5_27316 = c.fn->held_()[1]; const double s2_27317 = num(c.fn->held_()[2]);  Value K2_27323 = c[0]; Value P15_27324 = c[1]; 
Value L2_27325 = get(K2_27323, NM(97), SITE(34174)); Value c2_27326 = get(K2_27323, NM(127), SITE(34175)); double a3_27327 = (num(W6_27315) * 0.1); double w2_27328 = (num(W6_27315) * 0.56); double b_27329 = 3.0; double h4_27330 = (num(H5_27316) - 1.0); Value C3_27331 = ({ const Value t53483[] = {K2_27323, Value(Jmod(s2_27317, 13.0)), Value(9.0)}; call(G.hue_2452, undefined, t53483, uint32_t(3)); }); Value D9_27332 = ({ const Value t53484[] = {K2_27323, Value(Jmod((s2_27317 + 5.0), 13.0)), Value(7.0)}; call(G.hue_2452, undefined, t53484, uint32_t(3)); }); double lum2_27333 = (0.3 + (0.7 * num(get(L2_27325, NM(79), SITE(34176)))));
(void)({ const Value t53485 = P15_27324; ({ const Value t53486[] = {Value(a3_27327), Value(b_27329), Value(w2_27328), Value(h4_27330), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t53485, NM(259), SITE(34177), t53486, uint32_t(5)); }); });
(void)({ const Value t53487 = c2_27326; invoke(t53487, NM(54), SITE(34178), nullptr, uint32_t(0)); });
(void)({ const Value t53488 = P15_27324; ({ const Value t53489[] = {listed({listed({Value((a3_27327 + 0.4)), Value((b_27329 + 0.4))}), listed({Value(((a3_27327 + w2_27328) - 0.4)), Value((b_27329 + 0.4))}), listed({Value(((a3_27327 + w2_27328) - 0.4)), Value(((b_27329 + h4_27330) - 0.4))}), listed({Value((a3_27327 + 0.4)), Value(((b_27329 + h4_27330) - 0.4))})})}; invoke(t53488, NM(371), SITE(34179), t53489, uint32_t(1)); }); });
(void)({ const Value t53490 = c2_27326; invoke(t53490, NM(414), SITE(34180), nullptr, uint32_t(0)); });
{ double e_27334 = 0.0;
for (; (e_27334 < 5.0); (e_27334 = (e_27334 + 1.0))) {
{
double u_27335 = (0.5 + (0.5 * std::sin(({ double t53493 = (({ Value t53492 = get(K2_27323, NM(90), SITE(34181)); (num(t53492) * (0.23 + (0.05 * e_27334))); }) + s2_27317); (t53493 + (e_27334 * 1.9)); })))); double v_27336 = (0.5 + (0.5 * std::sin((({ double t53494 = (num(get(K2_27323, NM(90), SITE(34182))) * 0.19); (t53494 + (e_27334 * 2.3)); }) + s2_27317)))); double R3_27337 = (h4_27330 * (0.5 + (0.16 * e_27334))); Value g_27338 = ({ const Value t53495 = c2_27326; ({ const Value t53496[] = {({ const Value t53497 = P15_27324; ({ const Value t53498[] = {Value((a3_27327 + (w2_27328 * u_27335)))}; invoke(t53497, NM(300), SITE(34183), t53498, uint32_t(1)); }); }), ({ const Value t53499 = P15_27324; ({ const Value t53500[] = {Value((b_27329 + (h4_27330 * v_27336)))}; invoke(t53499, NM(367), SITE(34184), t53500, uint32_t(1)); }); }), Value(0.0), ({ const Value t53501 = P15_27324; ({ const Value t53502[] = {Value((a3_27327 + (w2_27328 * u_27335)))}; invoke(t53501, NM(300), SITE(34185), t53502, uint32_t(1)); }); }), ({ const Value t53503 = P15_27324; ({ const Value t53504[] = {Value((b_27329 + (h4_27330 * v_27336)))}; invoke(t53503, NM(367), SITE(34186), t53504, uint32_t(1)); }); }), Value((R3_27337 * num(get(P15_27324, NM(361), SITE(34187)))))}; invoke(t53495, NM(282), SITE(34188), t53496, uint32_t(6)); }); });
(void)({ const Value t53505 = g_27338; ({ const Value t53506[] = {Value(0.0), ({ const Value t53507 = K2_27323; ({ const Value t53508[] = {(truthy(double(i32(e_27334) & i32(1.0))) ? C3_27331 : D9_27332), Value((0.8 * lum2_27333))}; invoke(t53507, NM(359), SITE(34189), t53508, uint32_t(2)); }); })}; invoke(t53505, NM(68), SITE(34190), t53506, uint32_t(2)); }); });
(void)({ const Value t53509 = g_27338; ({ const Value t53510[] = {Value(1.0), ({ const Value t53511 = K2_27323; ({ const Value t53512[] = {(truthy(double(i32(e_27334) & i32(1.0))) ? C3_27331 : D9_27332), Value(0.0)}; invoke(t53511, NM(359), SITE(34191), t53512, uint32_t(2)); }); })}; invoke(t53509, NM(68), SITE(34192), t53510, uint32_t(2)); }); });
(void)({ const Value t53513 = g_27338; set(c2_27326, NM(49), t53513, SITE(34193)); t53513; });
(void)({ const Value t53514 = c2_27326; ({ const Value t53515[] = {({ const Value t53516 = P15_27324; ({ const Value t53517[] = {Value(a3_27327)}; invoke(t53516, NM(300), SITE(34194), t53517, uint32_t(1)); }); }), ({ const Value t53518 = P15_27324; ({ const Value t53519[] = {Value((b_27329 + h4_27330))}; invoke(t53518, NM(367), SITE(34195), t53519, uint32_t(1)); }); }), Value((w2_27328 * num(get(P15_27324, NM(361), SITE(34196))))), Value((h4_27330 * num(get(P15_27324, NM(361), SITE(34197)))))}; invoke(t53514, NM(73), SITE(34198), t53515, uint32_t(4)); }); });
}
} }
(void)({ const Value t53520 = P15_27324; ({ const Value t53521[] = {element(listed({TX(2024), TX(2025), TX(2026), TX(2027), TX(2028), TX(2029)}), Jmod(s2_27317, 6.0)), Value((a3_27327 + (w2_27328 / 2.0))), Value((b_27329 + (h4_27330 * 0.34))), Value(Jmin((h4_27330 * 0.44), (w2_27328 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(34), Value(0.92)}; invoke(t53520, NM(60), SITE(34199), t53521, uint32_t(7)); }); });
(void)({ const Value t53522 = c2_27326; invoke(t53522, NM(61), SITE(34200), nullptr, uint32_t(0)); });
if (less(get(L2_27325, NM(79), SITE(34201)), Value(0.02), 1)) {
(void)({ const Value t53523[] = {K2_27323, ({ const Value t53524 = P15_27324; ({ const Value t53525[] = {Value((a3_27327 + (w2_27328 / 2.0)))}; invoke(t53524, NM(300), SITE(34202), t53525, uint32_t(1)); }); }), ({ const Value t53526 = P15_27324; ({ const Value t53527[] = {Value((b_27329 + (h4_27330 / 2.0)))}; invoke(t53526, NM(367), SITE(34203), t53527, uint32_t(1)); }); }), Value(((w2_27328 * 0.8) * num(get(P15_27324, NM(361), SITE(34204))))), C3_27331, Value((0.2 * num(get(L2_27325, NM(79), SITE(34205)))))}; call(G.glow2_2370, undefined, t53523, uint32_t(6)); });
}
return undefined;
}
// function 85458
Value w3478(const Call& c) { (void)c;   const double out7_28376 = num(c.fn->held_()[0]); const Value K_28363 = c.fn->held_()[1];  Value f3_28390 = c[0]; 
if ((out7_28376 < 0.02)) {
return undefined;
}
const Value t55882 = K_28363; needObject(t55882); Value c2_28391 = get(t55882, NM(127), SITE(35681)); Value a2_28392 = get(c2_28391, NM(72), SITE(35682));
(void)({ const double t55883 = (num(a2_28392) * out7_28376); set(c2_28391, NM(72), Value(t55883), SITE(35683)); t55883; });
(void)call(f3_28390, undefined, nullptr, uint32_t(0));
(void)({ const Value t55884 = a2_28392; set(c2_28391, NM(72), t55884, SITE(35684)); t55884; });
return undefined;
}
// function 87970
Value w3574(const Call& c) { (void)c;   const Value world_29157 = c.fn->held_()[0]; const Value K_29144 = c.fn->held_()[1];  Value q2_29172 = c[0]; 
return Value((less(f3573(q2_29172, world_29157, K_29144), Value(6000.0), 0) ? 1.0 : 0.0));
}
// function 88262
Value w3601(const Call& c) { (void)c;   const double X_29437 = num(c.fn->held_()[0]); const double G14_29415 = num(c.fn->held_()[1]);  Value q2_29443 = c[0]; 
return Value(((equal(get(q2_29443, NM(9), SITE(36871)), TX(253)) && less(Value(X_29437), add(get(q2_29443, NM(283), SITE(36872)), Value(62.0)), 1)) && ((X_29437 + G14_29415) < (num(get(q2_29443, NM(85), SITE(36873))) - 82.0))));
}
// done2 92296
Value f3631(Box* l_29697, Value c2_29678, Value PX_29682, double z1_29690, Value PY_29683, double z0_29691, Value css11_29679, Value mixc12_29680, Value water5_29698, Value L2_29681, Value K_29677, Value world_29684) { 
if (less(lengthOf(l_29697->v, SITE(37206)), Value(2.0), 0)) {
{
(void)(l_29697->v = Value(array()));
return undefined;
}
}
(void)({ const Value t58572 = c2_29678; invoke(t58572, NM(148), SITE(37207), nullptr, uint32_t(0)); });
(void)({ const Value t58573 = l_29697->v; ({ const Value t58574[] = {Value(function(w3632, "", 2, {c2_29678, PX_29682, Value(z1_29690), PY_29683, K_29677, world_29684}, 2))}; invoke(t58573, NM(12), SITE(37208), t58574, uint32_t(1)); }); });
for (Walk t58575(({ const Value t58577 = ({ const Value t58576 = l_29697->v; invoke(t58576, NM(358), SITE(37209), nullptr, uint32_t(0)); }); invoke(t58577, NM(160), SITE(37210), nullptr, uint32_t(0)); })); t58575.next();) { Value X_29706 = t58575.now();
(void)({ const Value t58578 = c2_29678; ({ const Value t58579[] = {({ const Value t58580[] = {X_29706, Value(z0_29691)}; call(PX_29682, undefined, t58580, uint32_t(2)); }), add(({ const Value t58581[] = {f3629(X_29706, K_29677, world_29684), Value(z0_29691)}; call(PY_29683, undefined, t58581, uint32_t(2)); }), Value(1.0))}; invoke(t58578, NM(62), SITE(37211), t58579, uint32_t(2)); }); });
}
(void)({ const Value t58582 = c2_29678; invoke(t58582, NM(158), SITE(37212), nullptr, uint32_t(0)); });
Value y02_29702 = ({ const Value t58583[] = {f3629(element(l_29697->v, 0.0), K_29677, world_29684), Value(z1_29690)}; call(PY_29683, undefined, t58583, uint32_t(2)); }); Value g_29703 = ({ const Value t58584 = c2_29678; ({ const Value t58585[] = {Value(0.0), y02_29702, Value(0.0), ({ const Value t58586[] = {f3629(element(l_29697->v, 0.0), K_29677, world_29684), Value(z0_29691)}; call(PY_29683, undefined, t58586, uint32_t(2)); })}; invoke(t58584, NM(66), SITE(37213), t58585, uint32_t(4)); }); });
(void)({ const Value t58587 = g_29703; ({ const Value t58588[] = {Value(0.0), ({ const Value t58589[] = {({ const Value t58590[] = {water5_29698, get(L2_29681, NM(287), SITE(37214)), Value(0.62)}; call(mixc12_29680, undefined, t58590, uint32_t(3)); })}; call(css11_29679, undefined, t58589, uint32_t(1)); })}; invoke(t58587, NM(68), SITE(37215), t58588, uint32_t(2)); }); });
(void)({ const Value t58591 = g_29703; ({ const Value t58592[] = {Value(0.35), ({ const Value t58593[] = {({ const Value t58594[] = {water5_29698, get(L2_29681, NM(287), SITE(37216)), Value(0.3)}; call(mixc12_29680, undefined, t58594, uint32_t(3)); })}; call(css11_29679, undefined, t58593, uint32_t(1)); })}; invoke(t58591, NM(68), SITE(37217), t58592, uint32_t(2)); }); });
(void)({ const Value t58595 = g_29703; ({ const Value t58596[] = {Value(1.0), ({ const Value t58597[] = {({ const Value t58598[] = {water5_29698, get(L2_29681, NM(287), SITE(37218)), Value(0.42)}; call(mixc12_29680, undefined, t58598, uint32_t(3)); })}; call(css11_29679, undefined, t58597, uint32_t(1)); })}; invoke(t58595, NM(68), SITE(37219), t58596, uint32_t(2)); }); });
(void)({ const Value t58599 = g_29703; set(c2_29678, NM(49), t58599, SITE(37220)); t58599; });
(void)({ const Value t58600 = c2_29678; invoke(t58600, NM(74), SITE(37221), nullptr, uint32_t(0)); });
(void)({ const Value t58602 = ({ const Value t58601[] = {get(K_29677, NM(92), SITE(37222)), Value(0.45)}; call(css11_29679, undefined, t58601, uint32_t(2)); }); set(c2_29678, NM(146), t58602, SITE(37223)); t58602; });
(void)({ const double t58603 = 0.8; set(c2_29678, NM(147), Value(t58603), SITE(37224)); t58603; });
(void)({ const Value t58604 = c2_29678; invoke(t58604, NM(150), SITE(37225), nullptr, uint32_t(0)); });
(void)(l_29697->v = Value(array()));
return undefined;
}
// r 94503
Value f3680(double e_30143, Value world_30123, Value n3_30114, Box* i_30137) { Globals& G = *now_; 
return ({ const Value t59450[] = {get(world_30123, NM(296), SITE(37733)), Value(((1750.0 + e_30143) + (num(n3_30114) * 7.0))), i_30137->v}; call(G.hash_28, undefined, t59450, uint32_t(3)); });
}
// stream3 94539
Value f3682(Value K_30161) { Globals& G = *now_; 
const Value t59454 = K_30161; needObject(t59454); Value c2_30162 = get(t59454, NM(127), SITE(37737)); Value css11_30163 = get(t59454, NM(359), SITE(37738)); Value mixc12_30164 = get(t59454, NM(360), SITE(37739)); Value L2_30165 = get(t59454, NM(97), SITE(37740)); Value PX_30166 = get(t59454, NM(419), SITE(37741)); Value PY_30167 = get(t59454, NM(420), SITE(37742)); Value world_30168 = get(t59454, NM(308), SITE(37743)); Value box10_30169 = get(t59454, NM(259), SITE(37744)); Value right_30170 = get(t59454, NM(422), SITE(37745)); Value f3_30171 = get(t59454, NM(101), SITE(37746)); Value dz_30172 = get(t59454, NM(409), SITE(37747)); double st4_30173 = 8.0; double z1_30174 = 82.0; double z0_30175 = 57.0; double m3_30176 = (num(f3_30171) / num(add(Value(z1_30174), dz_30172))); double a2_30177 = (std::floor((({ Value t59457 = get(K_30161, NM(283), SITE(37748)); (num(t59457) - (({ Value t59456 = ({ const Value t59455[] = {get(K_30161, NM(283), SITE(37749)), Value(z1_30174)}; call(PX_30166, undefined, t59455, uint32_t(2)); }); (num(t59456) - num(get(box10_30169, NM(0), SITE(37750)))); }) / m3_30176)); }) / st4_30173)) - 2.0); double b_30178 = (std::ceil((num(({ Value t59459 = get(K_30161, NM(283), SITE(37751)); add(t59459, Value(((num(right_30170) - num(({ const Value t59458[] = {get(K_30161, NM(283), SITE(37752)), Value(z1_30174)}; call(PX_30166, undefined, t59458, uint32_t(2)); }))) / m3_30176))); })) / st4_30173)) + 2.0); Value sky2_30180 = (truthy(get(L2_30165, NM(432), SITE(37756))) ? ({ const Value t59460[] = {get(L2_30165, NM(399), SITE(37753)), get(L2_30165, NM(38), SITE(37754)), Value(0.3)}; call(mixc12_30164, undefined, t59460, uint32_t(3)); }) : get(L2_30165, NM(399), SITE(37755)));
Box* l_30181 = box(Value(array()));

{ double i_30188 = a2_30177;
for (; (i_30188 <= b_30178); (i_30188 = (i_30188 + 1.0))) {
{
double X_30189 = (i_30188 * st4_30173);
if (f3683(X_30189, K_30161)) {
(void)({ const Value t59462 = l_30181->v; ({ const Value t59463[] = {Value(X_30189)}; invoke(t59462, NM(5), SITE(37757), t59463, uint32_t(1)); }); });
} else {
(void)f3684(l_30181, c2_30162, PX_30166, z1_30174, PY_30167, K_30161, z0_30175, css11_30163, mixc12_30164, L2_30165, sky2_30180);
}
}
} }
(void)f3684(l_30181, c2_30162, PX_30166, z1_30174, PY_30167, K_30161, z0_30175, css11_30163, mixc12_30164, L2_30165, sky2_30180);
if (less(get(L2_30165, NM(79), SITE(37758)), Value(0.9), 1)) {
return undefined;
}
{ double e_30190 = 0.0;
for (; (e_30190 < 3.0); (e_30190 = (e_30190 + 1.0))) {
{
double z_30191 = (77.0 - (e_30190 * 7.0)); double m22_30192 = (num(f3_30171) / num(add(Value(z_30191), dz_30172)));
(void)({ const Value t59465 = c2_30162; invoke(t59465, NM(148), SITE(37759), nullptr, uint32_t(0)); });
{ double i_30193 = std::floor(((a2_30177 * st4_30173) / 11.0));
for (; (i_30193 <= ((b_30178 * st4_30173) / 11.0)); (i_30193 = (i_30193 + 1.0))) {
{
double X_30194 = (num(({ double t59468 = i_30193; add(Value(t59468), ({ const Value t59467[] = {get(world_30168, NM(296), SITE(37760)), Value((1690.0 + e_30190)), Value(i_30193)}; call(G.hash_28, undefined, t59467, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t59469[] = {get(world_30168, NM(296), SITE(37761)), Value((1693.0 + e_30190)), Value(i_30193)}; call(G.hash_28, undefined, t59469, uint32_t(3)); }), Value(0.55), 1) || !f3683(X_30194, K_30161))) {
continue;
}
Value x_30195 = ({ const Value t59470[] = {Value(X_30194), Value(z_30191)}; call(PX_30166, undefined, t59470, uint32_t(2)); }); Value y_30196 = ({ const Value t59471[] = {({ const Value t59472[] = {K_30161, Value(X_30194)}; call(G.levOf_2964, undefined, t59472, uint32_t(2)); }), Value(z_30191)}; call(PY_30167, undefined, t59471, uint32_t(2)); }); double w_30197 = ((2.0 + (3.4 * num(({ const Value t59473[] = {get(world_30168, NM(296), SITE(37762)), Value(1696.0), Value(i_30193), Value(e_30190)}; call(G.hash_28, undefined, t59473, uint32_t(4)); })))) * m22_30192);
(void)({ const Value t59474 = c2_30162; ({ const Value t59475[] = {add(x_30195, Value(w_30197)), y_30196}; invoke(t59474, NM(149), SITE(37763), t59475, uint32_t(2)); }); });
(void)({ const Value t59476 = c2_30162; ({ const Value t59477[] = {add(x_30195, Value((1.4 * std::sin(({ double t59478 = (num(get(K_30161, NM(90), SITE(37764))) * 0.4); (t59478 + i_30193); }))))), y_30196, Value(w_30197), Value(Jmax(0.8, (w_30197 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU53_2926)}; invoke(t59476, NM(170), SITE(37765), t59477, uint32_t(7)); }); });
}
} }
(void)({ const Value t59483 = ({ const Value t59479[] = {({ const Value t59480[] = {({ const Value t59481 = L2_30165; ({ const Value t59482[] = {((e_30190 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(74.0), Value(132.0), Value(84.0)}))}; invoke(t59481, NM(393), SITE(37766), t59482, uint32_t(1)); }); }), get(L2_30165, NM(287), SITE(37767)), Value(0.15)}; call(mixc12_30164, undefined, t59480, uint32_t(3)); }), Value(0.42)}; call(css11_30163, undefined, t59479, uint32_t(2)); }); set(c2_30162, NM(49), t59483, SITE(37768)); t59483; });
(void)({ const Value t59484 = c2_30162; invoke(t59484, NM(74), SITE(37769), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// rooster 94889
Value f3709(Value P14_30446, Value mat5_30447, Value a2_30448, double h4_30449, Value i_30450) { Globals& G = *now_; 
double k_30451 = (h4_30449 / 1.9); Value q2_30452 = ({ Value t60176 = G.LOUD_2969; element(t60176, Jmod(double(i32(num(i_30450)) & i32(1023.0)), 8.0)); });
(void)({ const Value t60177 = P14_30446; ({ const Value t60178[] = {Value((num(a2_30448) - (0.4 * k_30451))), Value(0.0), Value((0.8 * k_30451)), Value((0.25 * k_30451)), ({ const Value t60179[] = {G.CREAM3_2934}; call(mat5_30447, undefined, t60179, uint32_t(1)); })}; invoke(t60177, NM(259), SITE(38038), t60178, uint32_t(5)); }); });
(void)({ const Value t60180 = P14_30446; ({ const Value t60181[] = {listed({listed({f3710((-0.1), 0.25, a2_30448, k_30451), f3710((-0.05), 0.7, a2_30448, k_30451)}), listed({f3710(0.12, 0.25, a2_30448, k_30451), f3710(0.05, 0.7, a2_30448, k_30451)})}), ({ const Value t60182[] = {listed({Value(222.0), Value(170.0), Value(70.0)})}; call(mat5_30447, undefined, t60182, uint32_t(1)); }), Value(1.6)}; invoke(t60180, NM(372), SITE(38039), t60181, uint32_t(3)); }); });
(void)({ const Value t60183 = P14_30446; ({ const Value t60184[] = {listed({f3710(0.3, 1.25, a2_30448, k_30451), f3710(0.1, 0.6, a2_30448, k_30451), ({ Arr* t60185 = array(2); spread(t60185, f3710((-0.4), 0.55, a2_30448, k_30451)); spread(t60185, f3710((-0.45), 1.0, a2_30448, k_30451)); Value{t60185}; }), ({ Arr* t60186 = array(2); spread(t60186, f3710((-0.9), 1.1, a2_30448, k_30451)); spread(t60186, f3710((-0.8), 1.7, a2_30448, k_30451)); Value{t60186}; }), ({ Arr* t60187 = array(2); spread(t60187, f3710((-0.4), 1.5, a2_30448, k_30451)); spread(t60187, f3710((-0.3), 1.15, a2_30448, k_30451)); Value{t60187}; }), ({ Arr* t60188 = array(2); spread(t60188, f3710(0.0, 1.1, a2_30448, k_30451)); spread(t60188, f3710(0.1, 1.65, a2_30448, k_30451)); Value{t60188}; }), f3710(0.4, 1.7, a2_30448, k_30451)}), ({ const Value t60189[] = {q2_30452}; call(mat5_30447, undefined, t60189, uint32_t(1)); })}; invoke(t60183, NM(596), SITE(38040), t60184, uint32_t(2)); }); });
(void)({ const Value t60190 = P14_30446; ({ const Value t60191[] = {add(a2_30448, Value((0.24 * k_30451))), Value((1.68 * k_30451)), Value((0.17 * k_30451)), ({ const Value t60192[] = {q2_30452}; call(mat5_30447, undefined, t60192, uint32_t(1)); })}; invoke(t60190, NM(130), SITE(38041), t60191, uint32_t(4)); }); });
(void)({ const Value t60193 = P14_30446; ({ const Value t60194[] = {listed({f3710(0.12, 1.82, a2_30448, k_30451), f3710(0.16, 2.0, a2_30448, k_30451), f3710(0.24, 1.86, a2_30448, k_30451), f3710(0.32, 2.0, a2_30448, k_30451), f3710(0.38, 1.8, a2_30448, k_30451)}), ({ const Value t60195[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(mat5_30447, undefined, t60195, uint32_t(1)); })}; invoke(t60193, NM(129), SITE(38042), t60194, uint32_t(2)); }); });
(void)({ const Value t60196 = P14_30446; ({ const Value t60197[] = {listed({f3710(0.38, 1.72, a2_30448, k_30451), f3710(0.56, 1.64, a2_30448, k_30451), f3710(0.38, 1.6, a2_30448, k_30451)}), ({ const Value t60198[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(mat5_30447, undefined, t60198, uint32_t(1)); })}; invoke(t60196, NM(129), SITE(38043), t60197, uint32_t(2)); }); });
return undefined;
}
// r 98155
Value f3741(double n3_30713, double s2_30703) { Globals& G = *now_; 
return ({ const Value t60938[] = {Value(s2_30703), Value(n3_30713), Value(63.0)}; call(G.hash_28, undefined, t60938, uint32_t(3)); });
}
// run9 100031
Value f3815(Value X_31335, double z_31336, double h4_31337, double w_31338, Value q2_31339, double a2_31340, Value PX_31323, double len_31331, Value K_31319, Value PY_31324, Value c2_31320, Value css11_31322, Value f3_31326, Value dz_31327, Value world_31325) { 
Value x02_31341 = ({ const Value t62831[] = {Value((num(X_31335) - len_31331)), Value(z_31336)}; call(PX_31323, undefined, t62831, uint32_t(2)); }); Value x12_31342 = ({ const Value t62832[] = {add(X_31335, Value(len_31331)), Value(z_31336)}; call(PX_31323, undefined, t62832, uint32_t(2)); });
if ((less(x12_31342, get(get(K_31319, NM(259), SITE(39300)), NM(0), SITE(39301)), 0) || less(x02_31341, get(K_31319, NM(422), SITE(39302)), 1))) {
return undefined;
}
Value y02_31343 = ({ const Value t62833[] = {add(f3814(Value((num(X_31335) - len_31331)), world_31325), Value(h4_31337)), Value(z_31336)}; call(PY_31324, undefined, t62833, uint32_t(2)); }); Value y12_31344 = ({ const Value t62834[] = {add(f3814(add(X_31335, Value(len_31331)), world_31325), Value(h4_31337)), Value(z_31336)}; call(PY_31324, undefined, t62834, uint32_t(2)); }); Value g_31345 = ({ const Value t62835 = c2_31320; ({ const Value t62836[] = {x02_31341, Value(0.0), x12_31342, Value(0.0)}; invoke(t62835, NM(66), SITE(39303), t62836, uint32_t(4)); }); });
(void)({ const Value t62837 = g_31345; ({ const Value t62838[] = {Value(0.0), ({ const Value t62839[] = {q2_31339, Value(0.0)}; call(css11_31322, undefined, t62839, uint32_t(2)); })}; invoke(t62837, NM(68), SITE(39304), t62838, uint32_t(2)); }); });
(void)({ const Value t62840 = g_31345; ({ const Value t62841[] = {Value(0.5), ({ const Value t62842[] = {q2_31339, Value(a2_31340)}; call(css11_31322, undefined, t62842, uint32_t(2)); })}; invoke(t62840, NM(68), SITE(39305), t62841, uint32_t(2)); }); });
(void)({ const Value t62843 = g_31345; ({ const Value t62844[] = {Value(1.0), ({ const Value t62845[] = {q2_31339, Value(0.0)}; call(css11_31322, undefined, t62845, uint32_t(2)); })}; invoke(t62843, NM(68), SITE(39306), t62844, uint32_t(2)); }); });
(void)({ const Value t62846 = c2_31320; invoke(t62846, NM(148), SITE(39307), nullptr, uint32_t(0)); });
(void)({ const Value t62847 = c2_31320; ({ const Value t62848[] = {x02_31341, y02_31343}; invoke(t62847, NM(149), SITE(39308), t62848, uint32_t(2)); }); });
(void)({ const Value t62849 = c2_31320; ({ const Value t62850[] = {x12_31342, y12_31344}; invoke(t62849, NM(62), SITE(39309), t62850, uint32_t(2)); }); });
(void)({ const Value t62851 = g_31345; set(c2_31320, NM(146), t62851, SITE(39310)); t62851; });
(void)({ const double t62853 = ({ double t62852 = (w_31338 * num(f3_31326)); (t62852 / num(add(Value(z_31336), dz_31327))); }); set(c2_31320, NM(147), Value(t62853), SITE(39311)); t62853; });
(void)({ const Value t62854 = c2_31320; invoke(t62854, NM(150), SITE(39312), nullptr, uint32_t(0)); });
return undefined;
}
// function 102891
Value w3855(const Call& c) { (void)c;     Value i_31594 = c[0]; 
return Value(less(i_31594, Value(0.0), 3));
}
// soft9 103264
double f3921(Value t_31933) { Globals& G = *now_; 
return ({ (t_31933 = ({ const Value t64281[] = {t_31933}; call(G.clamp_24, undefined, t64281, uint32_t(1)); })); (({ double t64283 = ({ Value t64282 = t_31933; (num(t64282) * num(t_31933)); }); (t64283 * (3.0 - (2.0 * num(t_31933)))); })); });
}
// function 103264
Value w3923(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_31866 = c.fn->held_()[0]; const Value wideOf2_31877 = c.fn->held_()[1]; const Value form_31875 = c.fn->held_()[2]; const Value E2_31837 = c.fn->held_()[3];  Value x_31936 = c[0]; Value y_31937 = c[1]; 
Value v_31938 = ({ const Value t64284[] = {y_31937, Value(0.0), Value((num(Lh_31866) - 1.0))}; call(G.clamp_24, undefined, t64284, uint32_t(3)); }); Value W6_31939 = ({ const Value t64285[] = {element(wideOf2_31877, std::floor(num(v_31938))), element(wideOf2_31877, (std::floor(num(v_31938)) + 1.0)), Value(Jmod(num(v_31938), 1.0))}; call(G.mix_25, undefined, t64285, uint32_t(3)); }); double a2_31940 = std::fabs(num(x_31936)); double q2_31941 = Jmin(1.0, (a2_31940 / num(W6_31939)));
double h5_31942 = 0.0;
for (Walk t64286(form_31875); t64286.next();) { Value e_31943 = t64286.now();
{
Value t_31944 = ({ const Value t64287[] = {Value(({ double t64289 = (num(y_31937) - num(get(e_31943, NM(728), SITE(40118)))); (t64289 / ({ Value t64288 = get(e_31943, NM(729), SITE(40119)); (num(t64288) - num(get(e_31943, NM(728), SITE(40120)))); })); }))}; call(G.clamp_24, undefined, t64287, uint32_t(1)); }); Value m3_31945 = ({ Value t64294 = ({ const Value t64290[] = {get(e_31943, NM(442), SITE(40121)), get(e_31943, NM(727), SITE(40122)), t_31944}; call(G.mix_25, undefined, t64290, uint32_t(3)); }); add(t64294, Value(({ double t64293 = ({ double t64291 = (2.0 * num(t_31944)); (t64291 * (1.0 - num(t_31944))); }); (t64293 * num(({ const Value t64292 = get(e_31943, NM(1706), SITE(40123)); truthy(t64292) ? t64292 : Value(0.0); }))); }))); }); double b_31946 = (truthy(get(e_31943, NM(6), SITE(40125))) ? ({ double t64295 = std::fabs((a2_31940 - num(m3_31945))); (t64295 / num(get(e_31943, NM(283), SITE(40124)))); }) : 0.0);
(void)(h5_31942 = ({ double t64304 = h5_31942; (t64304 + ({ double t64303 = ({ double t64300 = ({ Value t64297 = get(e_31943, NM(103), SITE(40126)); (num(t64297) * (truthy(get(e_31943, NM(6), SITE(40128))) ? ((b_31946 < 1.0) ? ((1.0 + std::cos((b_31946 * M_PI))) / 2.0) : 0.0) : (1.0 - f3921(Value((({ double t64296 = (a2_31940 - num(m3_31945)); (t64296 / num(get(e_31943, NM(283), SITE(40127)))); }) + 0.5)))))); }); (t64300 * (less(get(e_31943, NM(728), SITE(40131)), Value(0.0), 1) ? f3921(Value(({ double t64299 = (num(y_31937) - num(get(e_31943, NM(728), SITE(40129)))); (t64299 / num(({ const Value t64298 = get(e_31943, NM(1707), SITE(40130)); truthy(t64298) ? t64298 : Value(8.0); }))); }))) : 1.0)); }); (t64303 * f3921(Value(({ double t64302 = (num(get(e_31943, NM(729), SITE(40132))) - num(y_31937)); (t64302 / num(({ const Value t64301 = get(e_31943, NM(284), SITE(40133)); truthy(t64301) ? t64301 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t64308 = ({ double t64306 = h5_31942; (t64306 * num(({ const Value t64305[] = {Value(((num(W6_31939) - a2_31940) / 5.0))}; call(G.clamp_24, undefined, t64305, uint32_t(1)); }))); }); (t64308 + (num(({ const Value t64307 = get(get(E2_31837, NM(1697), SITE(40134)), NM(1708), SITE(40135)); !t64307.none() ? t64307 : Value(2.4); })) * (1.0 - (q2_31941 * q2_31941)))); }));
}
// lid7 103318
Value f3929(double z_32001, Value E2_31837, Value Ol_31856, Value len_31848) { Globals& G = *now_; 
return (truthy(({ const Value t64326 = get(E2_31837, NM(1160), SITE(40141)); !truthy(t64326) ? t64326 : Value(less(Value(z_32001), element(({ const Value t64324 = get(E2_31837, NM(1160), SITE(40142)); ({ const Value t64325[] = {Value((-1.0))}; invoke(t64324, NM(6), SITE(40143), t64325, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t64323[] = {get(E2_31837, NM(1160), SITE(40140)), Value(z_32001)}; call(G.line4_3197, undefined, t64323, uint32_t(2)); }) : f3919(Value(z_32001), Ol_31856, len_31848));
}
// lamps3 103746
Value f4033(Value l_32580, double z_32581) { 
return ({ const Value t64697 = l_32580; ({ const Value t64698[] = {Value(function(w4034, "", 1, {Value(z_32581)}, 2))}; invoke(t64697, NM(41), SITE(40283), t64698, uint32_t(1)); }); });
}
// plane 127164
Value f4158(Value p_33258, Value s2_33259) { Globals& G = *now_; if (missing(s2_33259)) s2_33259 = Value(object()); 
(void)({ const Value t66616 = p_33258; ({ const Value t66617[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t66616, NM(82), SITE(41226), t66617, uint32_t(3)); }); });
(void)({ const Value t66618 = p_33258; ({ const Value t66619[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t66620 = p_33258; ({ const Value t66621[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(2426)}), listed({Value(0.42), TX(2488)}), listed({Value(0.5), G.NAVY_3773}), listed({Value(1.0), TX(2489)})}; invoke(t66620, NM(362), SITE(41227), t66621, uint32_t(8)); }); })}; invoke(t66618, NM(702), SITE(41228), t66619, uint32_t(2)); }); });
(void)({ const Value t66622 = p_33258; ({ const Value t66623[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_3773}; invoke(t66622, NM(702), SITE(41229), t66623, uint32_t(2)); }); });
(void)({ const Value t66624 = p_33258; ({ const Value t66625[] = {TX(2490), TX(2491), G.INK6_3767, Value(0.03)}; invoke(t66624, NM(285), SITE(41230), t66625, uint32_t(4)); }); });
(void)({ const Value t66626 = p_33258; ({ const Value t66627[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(2492), Value(0.04)}; invoke(t66626, NM(330), SITE(41231), t66627, uint32_t(3)); }); });
(void)({ const Value t66628 = p_33258; ({ const Value t66629[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(2492), Value(0.04)}; invoke(t66628, NM(330), SITE(41232), t66629, uint32_t(3)); }); });
if (truthy(get(s2_33259, NM(567), SITE(41233)))) {
(void)({ const Value t66630 = p_33258; ({ const Value t66631[] = {TX(2493), TX(2494), G.INK6_3767, Value(0.02)}; invoke(t66630, NM(285), SITE(41234), t66631, uint32_t(4)); }); });
}
if (!truthy(get(s2_33259, NM(136), SITE(41235)))) {
{
(void)({ const Value t66632 = p_33258; ({ const Value t66633[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t66634 = p_33258; ({ const Value t66635[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(2495)}), listed({Value(0.5), TX(2496)}), listed({Value(1.0), TX(2497)})}; invoke(t66634, NM(362), SITE(41236), t66635, uint32_t(7)); }); }), G.INK6_3767, Value(0.16)}; invoke(t66632, NM(313), SITE(41237), t66633, uint32_t(7)); }); });
(void)({ const Value t66636 = p_33258; ({ const Value t66637[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(349), G.INK6_3767, Value(0.05)}; invoke(t66636, NM(313), SITE(41238), t66637, uint32_t(7)); }); });
(void)({ const Value t66638 = p_33258; ({ const Value t66639[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(2403), Value(0.0)}; invoke(t66638, NM(313), SITE(41239), t66639, uint32_t(6)); }); });
{ double n3_33260 = 0.0;
for (; (n3_33260 < 5.0); (n3_33260 = (n3_33260 + 1.0))) {
(void)({ const Value t66641 = p_33258; ({ const Value t66642[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_33260 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_33260 * 0.24)))})}), TX(2498), Value(0.008)}; invoke(t66641, NM(330), SITE(41240), t66642, uint32_t(3)); }); });
} }
(void)({ const Value t66643 = p_33258; ({ const Value t66644[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(2423)}; invoke(t66643, NM(284), SITE(41241), t66644, uint32_t(5)); }); });
for (Walk t66645(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t66645.next();) { const Value t66646 = listOf(t66645.now()); Value a2_33261 = element(t66646, 0.0); Value b_33262 = element(t66646, 1.0); Value c2_33263 = element(t66646, 2.0);
(void)({ const Value t66647 = p_33258; ({ const Value t66648[] = {glue({TX(2499), Value((0.75 + ((num(a2_33261) * num(b_33262)) * 0.5))), TX(335), Value((num(c2_33263) * 0.3)), TX(335), Value((0.75 + ((num(a2_33261) * num(b_33262)) * 0.62))), TX(1528), c2_33263, TX(335), Value((0.75 + ((num(a2_33261) * num(b_33262)) * 0.7))), TX(335), Value((num(c2_33263) - 0.08)), TX(335), Value((0.75 + ((num(a2_33261) * num(b_33262)) * 0.62))), TX(1528), Value((num(c2_33263) * 0.4)), TX(335), Value((0.75 + ((num(a2_33261) * num(b_33262)) * 0.45))), TX(2500)}), TX(2403), G.INK6_3767, Value(0.008)}; invoke(t66647, NM(285), SITE(41242), t66648, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t66649 = p_33258; ({ const Value t66650[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(2440)}; invoke(t66649, NM(702), SITE(41243), t66650, uint32_t(2)); }); });
for (Walk t66651(listed({listed({Value(0.4), TX(2443)}), listed({Value(0.75), TX(2501)}), listed({Value(1.05), TX(2502)}), listed({Value(0.95), TX(2477)})})); t66651.next();) { const Value t66652 = listOf(t66651.now()); Value y_33264 = element(t66652, 0.0); Value c2_33265 = element(t66652, 1.0);
(void)({ const Value t66653 = p_33258; ({ const Value t66654[] = {glue({TX(2503), y_33264, TX(2504)}), Value(0.0), c2_33265, Value(0.022)}; invoke(t66653, NM(285), SITE(41244), t66654, uint32_t(4)); }); });
}
}
}
(void)({ const Value t66655 = p_33258; ({ const Value t66656[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(2496)}; invoke(t66655, NM(702), SITE(41245), t66656, uint32_t(2)); }); });
(void)({ const Value t66657 = p_33258; ({ const Value t66658[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(2495)}; invoke(t66657, NM(702), SITE(41246), t66658, uint32_t(2)); }); });
(void)({ const Value t66659 = p_33258; ({ const Value t66660[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(2505), Value(0.0)}; invoke(t66659, NM(133), SITE(41247), t66660, uint32_t(5)); }); });
(void)({ const Value t66661 = p_33258; ({ const Value t66662[] = {TX(2506), Value((-5.3)), Value(0.72), Value(0.42), TX(2507)}; invoke(t66661, NM(89), SITE(41248), t66662, uint32_t(5)); }); });
(void)({ const Value t66663 = p_33258; ({ const Value t66664[] = {TX(2508), Value((-3.2)), Value(1.24), Value(0.12), TX(2505)}; invoke(t66663, NM(89), SITE(41249), t66664, uint32_t(5)); }); });
return undefined;
}
Value w4158(const Call& c) { (void)c;  return Value(f4158(c[0], c[1])); }
// shred 128169
Value f4167(Value x_33381, double a2_33382, double b_33383, Value turn4_33384, double seed2_33385, Value k_33386, Value T4_33387, Value indoor_33388) { 
Value body3_33390 = ({ const Value t66911[] = {TX(2513)}; call(T4_33387, undefined, t66911, uint32_t(1)); }); Value edge5_33391 = (truthy(indoor_33388) ? TX(1501) : ({ const Value t66912[] = {TX(1501)}; call(T4_33387, undefined, t66912, uint32_t(1)); })); Value light4_33392 = ({ const Value t66913[] = {TX(1553)}; call(T4_33387, undefined, t66913, uint32_t(1)); });
(void)({ const Value t66914 = TX(51); set(x_33381, NM(125), t66914, SITE(41383)); t66914; });
(void)({ const Value t66915 = body3_33390; set(x_33381, NM(49), t66915, SITE(41384)); t66915; });
(void)({ const Value t66916 = edge5_33391; set(x_33381, NM(146), t66916, SITE(41385)); t66916; });
(void)({ const double t66917 = 0.6; set(x_33381, NM(147), Value(t66917), SITE(41386)); t66917; });
if ((a2_33382 < (0.15 * num(k_33386)))) {
{
double c2_33399 = Jmax(1.6, (a2_33382 * 0.5)); double d2_33400 = Jmax(1.1, (b_33383 * 0.55));
(void)({ const Value t66918 = x_33381; invoke(t66918, NM(148), SITE(41387), nullptr, uint32_t(0)); });
(void)({ const Value t66919 = x_33381; ({ const Value t66920[] = {Value((-c2_33399)), Value((d2_33400 * 0.6))}; invoke(t66919, NM(149), SITE(41388), t66920, uint32_t(2)); }); });
(void)({ const Value t66921 = x_33381; ({ const Value t66922[] = {Value(((-c2_33399) * 0.7)), Value(((-d2_33400) * (0.5 + (0.5 * f4168(1.0, seed2_33385)))))}; invoke(t66921, NM(62), SITE(41389), t66922, uint32_t(2)); }); });
(void)({ const Value t66923 = x_33381; ({ const Value t66924[] = {Value((c2_33399 * 0.2)), Value((-d2_33400))}; invoke(t66923, NM(62), SITE(41390), t66924, uint32_t(2)); }); });
(void)({ const Value t66925 = x_33381; ({ const Value t66926[] = {Value(c2_33399), Value((((-d2_33400) * 0.2) * f4168(2.0, seed2_33385)))}; invoke(t66925, NM(62), SITE(41391), t66926, uint32_t(2)); }); });
(void)({ const Value t66927 = x_33381; ({ const Value t66928[] = {Value((c2_33399 * (0.5 + (0.4 * f4168(3.0, seed2_33385))))), Value((d2_33400 * 0.6))}; invoke(t66927, NM(62), SITE(41392), t66928, uint32_t(2)); }); });
(void)({ const Value t66929 = x_33381; invoke(t66929, NM(158), SITE(41393), nullptr, uint32_t(0)); });
(void)({ const Value t66930 = x_33381; invoke(t66930, NM(74), SITE(41394), nullptr, uint32_t(0)); });
(void)({ const Value t66931 = x_33381; invoke(t66931, NM(150), SITE(41395), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_33393 = Jmax(1.5, (b_33383 * 0.5)); double bow4_33394 = Jmin((a2_33382 * 0.2), ((a2_33382 * a2_33382) / (2.6 * num(k_33386)))); double N8_33396 = Jmax(4.0, Jmin(12.0, Jround((a2_33382 / Jmax(3.2, (0.05 * num(k_33386)))))));
{
double l_33402 = ((bow4_33394 * (1.0 - std::cos(num(turn4_33384)))) * 0.5);
(void)({ const Value t66932 = x_33381; ({ const Value t66933[] = {Value((l_33402 * std::sin(num(turn4_33384)))), Value(((-l_33402) * std::cos(num(turn4_33384))))}; invoke(t66932, NM(120), SITE(41396), t66933, uint32_t(2)); }); });
}
(void)({ const Value t66935 = ({ const Value t66934[] = {TX(2514)}; call(T4_33387, undefined, t66934, uint32_t(1)); }); set(x_33381, NM(146), t66935, SITE(41397)); t66935; });
(void)({ const double t66936 = 0.6; set(x_33381, NM(147), Value(t66936), SITE(41398)); t66936; });
(void)({ const Value t66937 = x_33381; invoke(t66937, NM(148), SITE(41399), nullptr, uint32_t(0)); });
for (Walk t66938(listed({Value((-1.0)), Value(1.0)})); t66938.next();) { Value e_33403 = t66938.now();
{ double n3_33404 = 0.0;
for (; (n3_33404 < 3.0); (n3_33404 = (n3_33404 + 1.0))) {
{
double u_33405 = (num(e_33403) * 0.48); double l_33406 = ((0.04 + (0.05 * f4168(({ double t66940 = n3_33404; (t66940 + (num(e_33403) * 5.0)); }), seed2_33385))) * num(k_33386));
(void)({ const Value t66941 = x_33381; ({ const Value t66942[] = {Value((u_33405 * a2_33382)), Value(({ double t66943 = f4169(u_33405, bow4_33394); (t66943 + (((n3_33404 - 1.0) * d_33393) * 0.5)); }))}; invoke(t66941, NM(149), SITE(41400), t66942, uint32_t(2)); }); });
(void)({ const Value t66944 = x_33381; ({ const Value t66945[] = {Value(((u_33405 * a2_33382) + (num(e_33403) * l_33406))), Value(({ double t66947 = f4169(u_33405, bow4_33394); (t66947 + ({ double t66946 = ((n3_33404 - 1.0) * d_33393); (t66946 * (0.7 + f4168((n3_33404 + 9.0), seed2_33385))); })); }))}; invoke(t66944, NM(62), SITE(41401), t66945, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t66948 = x_33381; invoke(t66948, NM(150), SITE(41402), nullptr, uint32_t(0)); });
(void)({ const Value t66949 = x_33381; invoke(t66949, NM(148), SITE(41403), nullptr, uint32_t(0)); });
{ double n3_33407 = 0.0;
for (; (n3_33407 <= N8_33396); (n3_33407 = (n3_33407 + 1.0))) {
{
double u_33408 = ((n3_33407 / N8_33396) - 0.5);
(void)({ const Value t66951 = x_33381; ({ const Value t66952[] = {Value(((u_33408 * a2_33382) * (((n3_33407 == 0.0) || (n3_33407 == N8_33396)) ? (0.9 + (0.1 * f4168(4.0, seed2_33385))) : 1.0))), Value((f4169(u_33408, bow4_33394) - d_33393))}; invoke(t66951, NM(62), SITE(41404), t66952, uint32_t(2)); }); });
}
} }
(void)({ const Value t66953 = x_33381; ({ const Value t66954[] = {Value((a2_33382 * 0.5)), Value((f4169(0.5, bow4_33394) - (d_33393 * 0.1)))}; invoke(t66953, NM(62), SITE(41405), t66954, uint32_t(2)); }); });
(void)({ const Value t66955 = x_33381; ({ const Value t66956[] = {Value((a2_33382 * 0.455)), Value((f4169(0.455, bow4_33394) + (d_33393 * 0.3)))}; invoke(t66955, NM(62), SITE(41406), t66956, uint32_t(2)); }); });
(void)({ const Value t66957 = x_33381; ({ const Value t66958[] = {Value((a2_33382 * 0.485)), Value((f4169(0.485, bow4_33394) + (d_33393 * 0.8)))}; invoke(t66957, NM(62), SITE(41407), t66958, uint32_t(2)); }); });
{ double n3_33409 = N8_33396;
for (; (n3_33409 >= 0.0); (n3_33409 = (n3_33409 - 1.0))) {
{
double u_33410 = (((n3_33409 / N8_33396) - 0.5) * 0.94);
(void)({ const Value t66960 = x_33381; ({ const Value t66961[] = {Value((u_33410 * a2_33382)), Value((f4169(u_33410, bow4_33394) + (d_33393 * 0.85)))}; invoke(t66960, NM(62), SITE(41408), t66961, uint32_t(2)); }); });
}
} }
(void)({ const Value t66962 = x_33381; ({ const Value t66963[] = {Value(((-a2_33382) * 0.5)), Value((f4169(0.5, bow4_33394) + (d_33393 * 0.2)))}; invoke(t66962, NM(62), SITE(41409), t66963, uint32_t(2)); }); });
(void)({ const Value t66964 = x_33381; ({ const Value t66965[] = {Value(((-a2_33382) * 0.46)), Value((f4169(0.46, bow4_33394) - (d_33393 * 0.4)))}; invoke(t66964, NM(62), SITE(41410), t66965, uint32_t(2)); }); });
(void)({ const Value t66966 = x_33381; invoke(t66966, NM(158), SITE(41411), nullptr, uint32_t(0)); });
(void)({ const Value t66967 = x_33381; invoke(t66967, NM(74), SITE(41412), nullptr, uint32_t(0)); });
(void)({ const Value t66968 = edge5_33391; set(x_33381, NM(146), t66968, SITE(41413)); t66968; });
(void)({ const double t66969 = 0.7; set(x_33381, NM(147), Value(t66969), SITE(41414)); t66969; });
(void)({ const Value t66970 = x_33381; invoke(t66970, NM(150), SITE(41415), nullptr, uint32_t(0)); });
(void)({ const Value t66971 = light4_33392; set(x_33381, NM(146), t66971, SITE(41416)); t66971; });
(void)({ const double t66972 = Jmax(0.7, (d_33393 * 0.34)); set(x_33381, NM(147), Value(t66972), SITE(41417)); t66972; });
(void)({ const Value t66973 = TX(678); set(x_33381, NM(126), t66973, SITE(41418)); t66973; });
(void)({ const Value t66974 = x_33381; invoke(t66974, NM(148), SITE(41419), nullptr, uint32_t(0)); });
{ double n3_33411 = 0.0;
for (; (n3_33411 < N8_33396); (n3_33411 = (n3_33411 + 1.0))) {
{
double u_33412 = (((n3_33411 + 0.16) / N8_33396) - 0.5); double w_33413 = (((n3_33411 + 0.8) / N8_33396) - 0.5);
(void)({ const Value t66976 = x_33381; ({ const Value t66977[] = {Value((u_33412 * a2_33382)), Value((f4169(u_33412, bow4_33394) - (d_33393 * 0.8)))}; invoke(t66976, NM(149), SITE(41420), t66977, uint32_t(2)); }); });
(void)({ const Value t66978 = x_33381; ({ const Value t66979[] = {Value((w_33413 * a2_33382)), Value((f4169(w_33413, bow4_33394) - (d_33393 * 0.8)))}; invoke(t66978, NM(62), SITE(41421), t66979, uint32_t(2)); }); });
}
} }
(void)({ const Value t66980 = x_33381; invoke(t66980, NM(150), SITE(41422), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 130691
Value f4174(double v_33456, Value light4_33442, Value c2_33450) { 
return ({ const Value t67105 = light4_33442; ({ const Value t67106[] = {({ const Value t67107 = c2_33450; ({ const Value t67108[] = {Value(function(w4175, "", 1, {Value(v_33456)}, 2))}; invoke(t67107, NM(41), SITE(41511), t67108, uint32_t(1)); }); })}; invoke(t67105, NM(393), SITE(41512), t67106, uint32_t(1)); }); });
}
// restOf 139305
Value f4343(Value c2_34187, Box* round53_33849, Box* HANDS2_33817) { Globals& G = *now_; 
Value l_34188 = ({ const Value t68638 = get(({ Value t68637 = G.KITS_158; element(t68637, get(get(c2_34187, NM(564), SITE(42836)), NM(88), SITE(42837))); }), NM(719), SITE(42838)); ({ const Value t68639[] = {Value(function(w4344, "", 1, {c2_34187}, 2))}; invoke(t68638, NM(4), SITE(42839), t68639, uint32_t(1)); }); });
return made(SHAPE(656), {({ const Value t68640[] = {({ const Value t68641 = l_34188; ({ const Value t68642[] = {Value(function(w4345, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_33817), 0)}, 2)), Value(0.0)}; invoke(t68641, NM(613), SITE(42840), t68642, uint32_t(2)); }); })}; call(round53_33849->v, undefined, t68640, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t68643 = l_34188; ({ const Value t68644[] = {Value(function(w4346, "", 2, {}, 2)), Value(0.0)}; invoke(t68643, NM(613), SITE(42841), t68644, uint32_t(2)); }); })) / 8.0))))});
}
// ladderWithout 139928
Value f4398(Value s2_34355, Value cls_34356) { Globals& G = *now_; 
Value l_34357 = ({ const Value t69099[] = {s2_34355, f4392(s2_34355, cls_34356)}; call(G.shuffle_4132, undefined, t69099, uint32_t(2)); }); double n3_34358 = 0.0;
Value got_34359 = Value(object());
(void)({ const Value t69100 = l_34357; ({ const Value t69101[] = {Value(function(w4399, "", 1, {got_34359}, 2))}; invoke(t69100, NM(12), SITE(43240), t69101, uint32_t(1)); }); });
while (less(lengthOf(l_34357, SITE(43241)), Value(1.0), 1)) {
{
Value next3_34361 = Value(array());
{ double k_34362 = 0.0;
for (; ({ double t69103 = k_34362; less(Value(t69103), lengthOf(l_34357, SITE(43242)), 0); }); (void)(k_34362 = (k_34362 + 2.0))) {
{
Value w_34363 = (truthy(({ Value t69108 = l_34357; element(t69108, (k_34362 + 1.0)); })) ? ({ const Value t69104[] = {s2_34355, ({ Value t69105 = l_34357; element(t69105, k_34362); }), ({ Value t69106 = l_34357; element(t69106, (k_34362 + 1.0)); }), Value(true)}; call(G.beats_4224, undefined, t69104, uint32_t(4)); }) : ({ Value t69107 = l_34357; element(t69107, k_34362); }));
(void)({ const Value t69109 = got_34359; const Value t69110 = w_34363; const Value t69111 = element(t69109, t69110); const Value t69112 = add(t69111, Value(10.0)); put(t69109, t69110, t69112); t69112; });
(void)({ const Value t69113 = next3_34361; ({ const Value t69114[] = {w_34363}; invoke(t69113, NM(5), SITE(43243), t69114, uint32_t(1)); }); });
if (equal(lengthOf(l_34357, SITE(43244)), Value(2.0))) {
{
(void)({ const Value t69115 = got_34359; const Value t69116 = w_34363; const Value t69117 = element(t69115, t69116); const Value t69118 = add(t69117, Value(5.0)); put(t69115, t69116, t69118); t69118; });
(void)({ const Value t69119 = got_34359; const Value t69120 = (equal(w_34363, ({ Value t69125 = l_34357; element(t69125, k_34362); })) ? ({ Value t69123 = l_34357; element(t69123, (k_34362 + 1.0)); }) : ({ Value t69124 = l_34357; element(t69124, k_34362); })); const Value t69121 = element(t69119, t69120); const Value t69122 = add(t69121, Value(2.0)); put(t69119, t69120, t69122); t69122; });
}
}
}
} }
(void)(l_34357 = next3_34361);
(n3_34358 = (n3_34358 + 1.0));
}
}
for (Keys t69126(got_34359); t69126.next();) { Value id_34364 = t69126.now();
(void)({ const Value t69127[] = {s2_34355, cls_34356, id_34364, element(got_34359, id_34364)}; call(G.score_4225, undefined, t69127, uint32_t(4)); });
}
return element(l_34357, 0.0);
}
// callAfter 141564
Value f4504(Value a2_34710, Value b_34711) { 

if (({ Value t70415 = f4505(b_34711); less(t70415, f4505(a2_34710), 1); })) {
return TX(3074);
}
if (truthy(({ const bool t70417 = (less(get(b_34711, NM(861), SITE(44462)), Value(0.0), 0) && less(get(a2_34710, NM(861), SITE(44463)), Value(0.0), 3)); t70417 ? Value(t70417) : ({ const Value t70416 = get(get(b_34711, NM(1815), SITE(44464)), NM(1820), SITE(44465)); !truthy(t70416) ? t70416 : Value(!truthy(get(get(a2_34710, NM(1815), SITE(44466)), NM(1820), SITE(44467)))); }); }))) {
return TX(3075);
}
if (truthy(({ const Value t70420 = ({ const Value t70419 = ({ const Value t70418 = get(a2_34710, NM(1899), SITE(44468)); !truthy(t70418) ? t70418 : Value(equal(get(get(a2_34710, NM(1899), SITE(44469)), NM(1622), SITE(44470)), TX(526))); }); !truthy(t70419) ? t70419 : f4506(b_34711); }); !truthy(t70420) ? t70420 : Value(less(get(get(b_34711, NM(1899), SITE(44471)), NM(1905), SITE(44472)), Value(1.0), 1)); }))) {
return TX(3076);
}

if ((({ Value t70421 = f4507(b_34711); less(t70421, f4507(a2_34710), 1); }) && !equal(({ Value t70423; t70423 = ({ const Value t70424 = get(b_34711, NM(1899), SITE(44473)); if (t70424.none()) goto L70422; get(t70424, NM(9), SITE(44474)); }); L70422: t70423; }), TX(2981)))) {
return TX(3077);
}
return null;
}
// work 142108
Value w4544(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34887 = c.fn->held_()[0];   
(void)f4379(s2_34887, Value(G.WINTERPAY_4175), TX(3318));
(void)({ const Value t71311[] = {s2_34887, ({ const Value t71312[] = {s2_34887, TX(3319), listed({TX(3320), TX(3321), TX(3322)})}; call(G.say2_4133, undefined, t71312, uint32_t(3)); })}; call(G.note_4191, undefined, t71311, uint32_t(2)); });
return undefined;
}
// function 142243
Value w4577(const Call& c) { (void)c;     Value r_34962 = c[0]; 
return Value(!truthy(get(r_34962, NM(829), SITE(45696))));
}
// hang 143764
Value f4684(Value id_35360, Value f3_35361, Value P14_35352, Value p_35358, Value X_35356, Value B8_35357, Value k_35355) { 
Value q2_35362 = element(get(P14_35352, NM(6), SITE(46289)), id_35360);
if (truthy(q2_35362)) {
(void)({ const Value t72488 = p_35358; ({ const Value t72489[] = {({ const Value t72490[] = {get(q2_35362, NM(0), SITE(46290))}; call(X_35356, undefined, t72490, uint32_t(1)); }), Value((num(B8_35357) - (num(get(q2_35362, NM(33), SITE(46291))) * num(k_35355)))), f3_35361}; invoke(t72488, NM(6), SITE(46292), t72489, uint32_t(3)); }); });
}
return undefined;
}
// at11 144164
Value f4726(Value t_35510, double T1_35508, Value y02_35503, double y12_35504, bool swap3_35499, Value X_35502, double end_35505, Value c2_35493, double mx_35506, Value up6_35501, Value i1_35497, Value i2_35498) { Globals& G = *now_; 
bool old2_35511 = less(t_35510, Value(T1_35508), 0); Value y_35512 = (old2_35511 ? ({ const Value t72758[] = {y02_35503, Value(y12_35504), ({ const Value t72759[] = {t_35510, Value(0.9), Value(2.1)}; call(G.S16_4403, undefined, t72759, uint32_t(3)); })}; call(G.mix20_4400, undefined, t72758, uint32_t(3)); }) : ({ const Value t72760[] = {Value(y12_35504), y02_35503, Value((num(({ Value t72765 = ({ Value t72763 = ({ const Value t72761[] = {t_35510, Value(5.14), Value(5.5)}; call(G.S16_4403, undefined, t72761, uint32_t(3)); }); add(t72763, ({ const Value t72762[] = {t_35510, Value(5.6), Value(5.96)}; call(G.S16_4403, undefined, t72762, uint32_t(3)); })); }); add(t72765, ({ const Value t72764[] = {t_35510, Value(6.06), Value(6.42)}; call(G.S16_4403, undefined, t72764, uint32_t(3)); })); })) / 3.0))}; call(G.mix20_4400, undefined, t72760, uint32_t(3)); })); Value u_35513 = (old2_35511 ? ({ const Value t72766[] = {t_35510, Value(2.3), Value((swap3_35499 ? 3.6 : 4.5))}; call(G.S16_4403, undefined, t72766, uint32_t(3)); }) : Value((1.0 - num(({ const Value t72767[] = {t_35510, Value(3.8), Value(5.0)}; call(G.S16_4403, undefined, t72767, uint32_t(3)); }))))); Value x_35514 = ({ const Value t72768[] = {X_35502, Value(end_35505), u_35513}; call(G.mix20_4400, undefined, t72768, uint32_t(3)); }); bool bolts2_35515 = (old2_35511 ? less(t_35510, Value(0.85), 0) : less(t_35510, Value(6.7), 1)); Value m3_35516 = (bolts2_35515 ? ({ const Value t72769[] = {t_35510, get(c2_35493, NM(886), SITE(46461)), Value(((num(X_35502) - 0.1) + 0.72)), Value(1.0), made(SHAPE(94), {TX(3642)})}; call(G.lies2_4410, undefined, t72769, uint32_t(5)); }) : made(SHAPE(765), {get(c2_35493, NM(886), SITE(46462)), Value((mx_35506 - 0.02)), Value(1.0), t_35510, TX(3644)}));
if (bolts2_35515) {
(void)({ const Value t72770[] = {m3_35516, add(X_35502, Value(0.1)), Value(({ double t72772 = Jmin(num(add(y02_35503, Value(0.03))), 0.69); (t72772 + (0.03 * num(({ const Value t72771[] = {(old2_35511 ? t_35510 : Value(Jmin(num(t_35510), 7.9))), Value((old2_35511 ? 0.02 : 6.72))}; call(G.swing2_4391, undefined, t72771, uint32_t(2)); })))); }))}; call(G.reach4_4406, undefined, t72770, uint32_t(3)); });
} else {
(void)({ double t72773 = Jmin((num(x_35514) - 0.5), (mx_35506 + 0.62)); f4698(m3_35516, Value(t72773), Value(0.36), made(SHAPE(766), {Value(1.0)})); });
}
double j_35517 = ((bolts2_35515 || (!old2_35511 && less(y_35512, Value((num(y02_35503) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t72774 = object(5); t72774->put(NM(907), made(SHAPE(237), {up6_35501})); t72774->put(NM(2050), listed({m3_35516})); t72774->put(NM(565), (bolts2_35515 ? listed({({ const Value t72775[] = {add(X_35502, Value(0.62)), Value(1.0)}; call(G.board7_4407, undefined, t72775, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_35513, Value(0.02), 1) ? TX(676) : TX(509))); t72774->put(k_, listed({Value(function(w4727, "", 1, {x_35514, y_35512, Value(old2_35511), i1_35497, i2_35498}, 2))})); } t72774->put(NM(2060), Value(j_35517)); Value{t72774}; });
}
Value w4726(const Call& c) { (void)c; const double T1_35508 = num(c.fn->held_()[0]); const Value y02_35503 = c.fn->held_()[1]; const double y12_35504 = num(c.fn->held_()[2]); const bool swap3_35499 = truthy(c.fn->held_()[3]); const Value X_35502 = c.fn->held_()[4]; const double end_35505 = num(c.fn->held_()[5]); const Value c2_35493 = c.fn->held_()[6]; const double mx_35506 = num(c.fn->held_()[7]); const Value up6_35501 = c.fn->held_()[8]; const Value i1_35497 = c.fn->held_()[9]; const Value i2_35498 = c.fn->held_()[10]; return Value(f4726(c[0], T1_35508, y02_35503, y12_35504, swap3_35499, X_35502, end_35505, c2_35493, mx_35506, up6_35501, i1_35497, i2_35498)); }
// function 145427
Value w4829(const Call& c) { (void)c;   const Value dim6_35837 = c.fn->held_()[0];  Value p2_35893 = c[0]; 
(void)({ const Value t73743 = p2_35893; ({ const Value t73744[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t73745[] = {TX(3824)}; call(dim6_35837, undefined, t73745, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t73743, NM(313), SITE(46990), t73744, uint32_t(7)); }); });
(void)({ const Value t73746 = p2_35893; ({ const Value t73747[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t73748[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim6_35837, undefined, t73748, uint32_t(1)); })}; invoke(t73746, NM(313), SITE(46991), t73747, uint32_t(5)); }); });
(void)({ const Value t73749 = p2_35893; ({ const Value t73750[] = {TX(3825), Value(0.18), Value(0.1), Value(0.06), ({ const Value t73751[] = {TX(3826)}; call(dim6_35837, undefined, t73751, uint32_t(1)); })}; invoke(t73749, NM(89), SITE(46992), t73750, uint32_t(5)); }); });
return undefined;
}
// folds2 147547
Value f4993(Value c2_36343, Value d_36344) { 
const Value t75243 = c2_36343; needObject(t75243); Value P14_36345 = get(t75243, NM(99), SITE(47750)); Value G14_36346 = get(t75243, NM(540), SITE(47751)); Value X_36347 = add(get(G14_36346, NM(646), SITE(47752)), Value(0.42)); double t0_36348 = 5.0; double t1_36349 = 6.5; double len_36350 = 15.4; Value f3_36351 = get(G14_36346, NM(473), SITE(47753)); double mid6_36352 = (num(add(add(get(G14_36346, NM(171), SITE(47754)), X_36347), Value(1.05))) / 2.0);
return made(SHAPE(804), {Value(len_36350), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len_36350 - 0.1)), Value(function(w4994, "view", 1, {Value(mid6_36352), f3_36351}, 2)), listed({listed({Value(1.4), TX(2596), TX(4113)}), listed({Value(9.0), TX(2596), TX(4114)})}), listed({listed({Value(0.8), TX(4115), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4115), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4115), Value(1.0), Value(0.3)}), listed({Value((t0_36348 - 0.3)), TX(4116), Value(6.0), Value(0.7), Value(t1_36349)}), listed({Value(t1_36349), TX(4117), Value(3.0), Value(0.7)}), listed({Value((t1_36349 + 0.01)), TX(3647), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1026), Value(0.0), Value(0.3)})}), Value(function(w4995, "at", 1, {Value(t0_36348), Value(t1_36349), X_36347, G14_36346, d_36344, f3_36351}, 0))});
}
Value w4993(const Call& c) { (void)c;  return Value(f4993(c[0], c[1])); }
// at 147618
Value w5015(const Call& c) { Globals& G = *now_; (void)c;   const double dies_36415 = num(c.fn->held_()[0]); const Value X_36414 = c.fn->held_()[1]; const Value G14_36413 = c.fn->held_()[2]; const Value d_36411 = c.fn->held_()[3]; const Value pitch_36419 = c.fn->held_()[4]; const double len_36416 = num(c.fn->held_()[5]);  Value t_36422 = c[0]; 
Value run9_36423 = ({ const Value t75331[] = {t_36422, Value(0.6), Value(dies_36415)}; call(G.on6_4557, undefined, t75331, uint32_t(3)); }); Value bad_36424 = ({ const Value t75332[] = {t_36422, Value((dies_36415 - 1.6)), Value(dies_36415)}; call(G.on6_4557, undefined, t75332, uint32_t(3)); }); double hop2_36425 = Jmax(0.0, (1.0 - (std::fabs((num(t_36422) - dies_36415)) * 7.0))); double j_36426 = (truthy(run9_36423) ? ({ double t75333 = (truthy(bad_36424) ? 0.016 : 0.007); (t75333 * std::sin((num(t_36422) * (truthy(bad_36424) ? 47.0 : 83.0)))); }) : 0.0); Value y_36427 = ({ Value t75334 = listed({listed({Value(0.0), X_36414, TX(773)}), listed({Value(3.4), X_36414, TX(4121)}), listed({Value((dies_36415 + 0.4)), X_36414, TX(208)}), listed({Value(10.6), Value((num(X_36414) - 0.3)), TX(3792)}), listed({Value(12.0), Value((num(X_36414) - 0.3)), TX(687)}), listed({Value(14.4), Value((num(X_36414) - 0.3)), TX(930)})}); f4697(t_36422, TX(2701), t75334, made(SHAPE(173), {Value((-1.0))})); }); Value z_36428 = ({ Value t75335 = listed({listed({Value(0.0), add(X_36414, Value(0.85)), TX(802)}), listed({Value(3.4), add(X_36414, Value(0.85)), TX(827)}), listed({Value((dies_36415 - 0.5)), add(X_36414, Value(0.85)), TX(208)}), listed({Value((dies_36415 + 0.4)), add(X_36414, Value(0.85)), TX(937)}), listed({Value(11.4), add(X_36414, Value(0.85)), TX(999)})}); f4697(t_36422, TX(2615), t75335, made(SHAPE(173), {Value((-1.0))})); });
if (equal(get(y_36427, NM(94), SITE(47836)), TX(4121))) {
{
(void)({ const Value t75336 = TX(208); set(y_36427, NM(94), t75336, SITE(47837)); t75336; });
(void)({ const Value t75337 = made(SHAPE(817), {Value(((-0.18) + (0.05 * std::sin((num(t_36422) * 9.0)))))}); set(y_36427, NM(99), t75337, SITE(47838)); t75337; });
}
}
if (truthy(({ const Value t75338[] = {t_36422, Value(10.7), Value(12.0)}; call(G.on6_4557, undefined, t75338, uint32_t(3)); }))) {
(void)({ double t75341 = (num(get(G14_36413, NM(646), SITE(47839))) - 0.02); f4698(y_36427, Value(t75341), ({ const Value t75339[] = {Value(0.3), Value(1.1), ({ const Value t75340[] = {t_36422, Value(11.3), Value(12.0)}; call(G.S19_4556, undefined, t75340, uint32_t(3)); })}; call(G.mix24_4551, undefined, t75339, uint32_t(3)); }), undefined); });
}
return made(SHAPE(819), {({ Obj* t75342 = object(4); copyInto(t75342, ({ const Value t75343[] = {d_36411}; call(G.low7_4578, undefined, t75343, uint32_t(1)); })); t75342->put(NM(26), run9_36423); t75342->put(NM(2078), Value(j_36426)); t75342->put(NM(323), Value((num(pitch_36419) - (0.02 * hop2_36425)))); Value{t75342}; }), listed({z_36428, y_36427}), listed({({ const Value t75344[] = {d_36411, G14_36413, Value((num(pitch_36419) - (0.02 * hop2_36425))), Value(0.0), Value(j_36426), made(SHAPE(820), {Value(f5013(t_36422, dies_36415))})}; call(G.ghost_4581, undefined, t75344, uint32_t(6)); })}), ({ const Value t75347 = ({ const Value t75345 = listed({Value(9.2), Value(9.9)}); ({ const Value t75346[] = {Value(function(w5016, "", 1, {t_36422}, 2))}; invoke(t75345, NM(4), SITE(47840), t75346, uint32_t(1)); }); }); ({ const Value t75348[] = {Value(function(w5017, "", 1, {G14_36413}, 2))}; invoke(t75347, NM(41), SITE(47841), t75348, uint32_t(1)); }); }), made(SHAPE(807), {Value(({ Value t75351 = ({ const Value t75349[] = {t_36422, Value(1.6), Value(3.0)}; call(G.S19_4556, undefined, t75349, uint32_t(3)); }); (num(t75351) * (1.0 - num(({ const Value t75350[] = {t_36422, Value(12.0), Value(13.5)}; call(G.S19_4556, undefined, t75350, uint32_t(3)); })))); }))}), Value(function(w5020, "fx", 2, {t_36422, Value(dies_36415), G14_36413, d_36411, Value(len_36416)}, 2)), listed({Value(function(w5021, "", 1, {t_36422, X_36414}, 2))})});
}
// x 147668
double f5036(Value t_36492) { Globals& G = *now_; 
return ((-9.0) * ({ double t75424 = (1.0 - (num(({ const Value t75422[] = {Value(Jmin(1.0, (num(t_36492) / 4.4)))}; call(G.ease16_4553, undefined, t75422, uint32_t(1)); })) * 0.2)); (t75424 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75423[] = {Value((num(t_36492) / 4.4))}; call(G.clamp37_4552, undefined, t75423, uint32_t(1)); }))), 2.0)))); }));
}
// view 147784
Value w5082(const Call& c) { (void)c;   const Value P14_36606 = c.fn->held_()[0];  Value t_36615 = c[0]; 
return (less(t_36615, Value(6.8), 0) ? listed({Value((num(get(P14_36606, NM(127), SITE(48068))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_36606, NM(127), SITE(48069))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 148015
Value w5130(const Call& c) { (void)c;     Value p2_36812 = c[0]; 
return ({ const Value t76016 = p2_36812; ({ const Value t76017[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t76016, NM(82), SITE(48323), t76017, uint32_t(3)); }); });
}
// function 148057
Value w5133(const Call& c) { (void)c;   const Value wx_36822 = c.fn->held_()[0];  Value p3_36840 = c[0]; 
(void)({ const Value t76098 = p3_36840; ({ const Value t76099[] = {wx_36822, Value(1.12), Value(0.8), Value(0.82), ({ const Value t76100 = p3_36840; ({ const Value t76101[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4204)}), listed({Value(1.0), TX(4205)})}; invoke(t76100, NM(362), SITE(48372), t76101, uint32_t(6)); }); }), Value(0.0)}; invoke(t76098, NM(313), SITE(48373), t76099, uint32_t(6)); }); });
return undefined;
}
// haggle 150923
Value f5271(Value c2_37415, Value d_37416) { Globals& G = *now_; 
const Value t77104 = c2_37415; needObject(t77104); Value P14_37417 = get(t77104, NM(99), SITE(48991)); Value G14_37418 = get(t77104, NM(540), SITE(48992)); Value q2_37419 = ({ Value t77105 = G.SELLERS_4708; element(t77105, get(d_37416, NM(320), SITE(48993))); }); Value a2_37420 = ({ const Value t77106[] = {P14_37417}; call(G.spot4_4710, undefined, t77106, uint32_t(1)); }); double say5_37421 = 2.6; bool shut3_37422 = equal(get(d_37416, NM(85), SITE(48994)), TX(4271)); double len_37423 = (shut3_37422 ? 9.6 : (equal(get(d_37416, NM(85), SITE(48995)), TX(4272)) ? 7.6 : 6.4)); Value door4_37424 = add(get(P14_37417, NM(127), SITE(48996)), Value(0.1)); Value line8_37425 = ({ Value t77107 = made(SHAPE(915), {TX(4273), TX(4274), TX(4275), TX(4276)}); element(t77107, get(d_37416, NM(85), SITE(48997))); }); Value s2_37426 = ({ const Value t77108[] = {get(q2_37419, NM(886), SITE(48998)), add(a2_37420, Value(1.0))}; construct(G.Way2_4397, t77108, uint32_t(2)); });
(void)({ const Value t77111 = ({ const Value t77109 = s2_37426; ({ const Value t77110[] = {Value((-1.0))}; invoke(t77109, NM(117), SITE(48999), t77110, uint32_t(1)); }); }); ({ const Value t77112[] = {TX(952), Value(say5_37421)}; invoke(t77111, NM(899), SITE(49000), t77112, uint32_t(2)); }); });
if (shut3_37422) {
(void)({ const Value t77117 = ({ const Value t77115 = ({ const Value t77113 = s2_37426; ({ const Value t77114[] = {TX(484), Value(0.9)}; invoke(t77113, NM(899), SITE(49001), t77114, uint32_t(2)); }); }); ({ const Value t77116[] = {door4_37424, Value(1.7)}; invoke(t77115, NM(895), SITE(49002), t77116, uint32_t(2)); }); }); ({ const Value t77118[] = {Value(1.0)}; invoke(t77117, NM(85), SITE(49003), t77118, uint32_t(1)); }); });
} else {
(void)({ const Value t77121 = ({ const Value t77119 = s2_37426; ({ const Value t77120[] = {(equal(get(d_37416, NM(85), SITE(49005)), TX(4277)) ? TX(803) : (equal(get(d_37416, NM(85), SITE(49004)), TX(4272)) ? TX(746) : TX(952))), Value(9.0), (equal(get(d_37416, NM(85), SITE(49006)), TX(4272)) ? made(SHAPE(94), {TX(216)}) : Value(object()))}; invoke(t77119, NM(899), SITE(49007), t77120, uint32_t(3)); }); }); invoke(t77121, NM(85), SITE(49008), nullptr, uint32_t(0)); });
}
Value in__37427 = get(s2_37426, NM(89), SITE(49009)); Value y_37428 = G.man_6028;
return made(SHAPE(830), {Value(len_37423), ({ const Value t77122[] = {P14_37417, G14_37418}; call(G.look5_4711, undefined, t77122, uint32_t(2)); }), listed({listed({Value((shut3_37422 ? (say5_37421 + 0.1) : say5_37421)), get(q2_37419, NM(886), SITE(49010)), line8_37425})}), ({ Arr* t77123 = array(2); t77123->push(listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value(len_37423)})); spread(t77123, (shut3_37422 ? listed({listed({add(in__37427, Value(1.88)), TX(1063), Value(0.0), Value(0.5)}), listed({add(in__37427, Value(2.64)), TX(1161), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t77123}; }), Value(function(w5272, "at", 1, {y_37428, a2_37420, Value(say5_37421), d_37416, Value(shut3_37422), in__37427, q2_37419, c2_37415, G14_37418, s2_37426, P14_37417}, 0))});
}
// keepWear 156140
Value f5371() { Globals& G = *now_; 
Value t_37802 = get(G.host3_4939, NM(916), SITE(49640));
if (truthy(({ const Value t77863 = ({ const Value t77860 = ({ const Value t77858 = ({ const Value t77856 = get(G.S36_4958, NM(2158), SITE(49641)); truthy(t77856) ? t77856 : Value(!equal(get(get(G.S36_4958, NM(2184), SITE(49642)), NM(2185), SITE(49643)), Value(2.0))); }); truthy(t77858) ? t77858 : Value(({ Value t77857 = get(G.S36_4958, NM(2177), SITE(49644)); equal(t77857, ({ 0.0; undefined; })); })); }); truthy(t77860) ? t77860 : Value(({ Value t77859 = get(t_37802, NM(1780), SITE(49645)); equal(t77859, ({ 0.0; undefined; })); })); }); truthy(t77863) ? t77863 : Value((({ Value t77862 = ({ const Value t77861 = global(NM(1006), SITE(49646)); invoke(t77861, NM(916), SITE(49647), nullptr, uint32_t(0)); }); (num(t77862) - num(get(G.S36_4958, NM(2182), SITE(49648)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t77865 = get(G.S36_4958, NM(1880), SITE(49653)); Value t77866 = get(G.S36_4958, NM(2177), SITE(49654)); ({ const Value t77864 = listed({Value(Jmax(0.0, num(get(t_37802, NM(1780), SITE(49649))))), Value(Jmax(0.0, num(get(t_37802, NM(1800), SITE(49650))))), get(t_37802, NM(1824), SITE(49651)), Value((less(get(t_37802, NM(1810), SITE(49652)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t77865, t77866, t77864); t77864; }); });
(void)({ const Value t77867 = G.store4_3928; ({ const Value t77868[] = {TX(4352), get(G.S36_4958, NM(1880), SITE(49655))}; invoke(t77867, NM(328), SITE(49656), t77868, uint32_t(2)); }); });
return undefined;
}
Value w5371(const Call& c) { (void)c;  return Value(f5371()); }
// pedal 156620
Value f5392(Value el2_37878, Value key7_37879) { 
Box* id_37880 = box(null);
Value set7_37881 = Value(function(w5393, "set7", 1, {key7_37879, el2_37878}, 2));

(void)({ const Value t78177 = el2_37878; ({ const Value t78178[] = {TX(4418), Value(function(w5395, "", 1, {Value(reinterpret_cast<uint64_t>(id_37880), 0), el2_37878, key7_37879, set7_37881}, 2))}; invoke(t78177, NM(2215), SITE(50027), t78178, uint32_t(2)); }); });
(void)({ const Value t78179 = el2_37878; ({ const Value t78180[] = {TX(4419), Value(function(w5396, "", 1, {Value(reinterpret_cast<uint64_t>(id_37880), 0), el2_37878, key7_37879, set7_37881}, 2))}; invoke(t78179, NM(2215), SITE(50028), t78180, uint32_t(2)); }); });
for (Walk t78181(listed({TX(4420), TX(4421), TX(4422)})); t78181.next();) { Value n3_37888 = t78181.now();
(void)({ const Value t78182 = el2_37878; ({ const Value t78183[] = {n3_37888, Value(function(w5397, "", 1, {Value(reinterpret_cast<uint64_t>(id_37880), 0), key7_37879, set7_37881, el2_37878}, 2))}; invoke(t78182, NM(2215), SITE(50029), t78183, uint32_t(2)); }); });
}
return set7_37881;
}
// soilOf 592
Value w5529(const Call& c) { Globals& G = *now_; (void)c;     Value land_38229 = c[0]; Value R3_38230 = c[1]; 
return ({ const Value t79889 = ({ const Value t79888 = get(R3_38230, NM(1114), SITE(51807)); truthy(t79888) ? t79888 : ({ Value t79885; t79885 = ({ const Value t79887 = ({ Value t79886 = G.DIRT_57; element(t79886, get(land_38229, NM(1), SITE(51808))); }); if (t79887.none()) goto L79884; get(t79887, NM(368), SITE(51809)); }); L79884: t79885; }); }); truthy(t79889) ? t79889 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// fields 927
Value w5559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38431 = c[0]; 
Value q2_38432 = ({ const Value t80334[] = {Value(std::fabs(num(get(K_38431, NM(321), SITE(52180))))), Value(9.0), Value(40.0)}; call(G.ease_27, undefined, t80334, uint32_t(3)); });
if ((!truthy(get(self, NM(1435), SITE(52181))) || less(q2_38432, Value(0.02), 0))) {
return undefined;
}
const Value t80335 = K_38431; needObject(t80335); Value c2_38433 = get(t80335, NM(127), SITE(52182)); Value f3_38434 = get(t80335, NM(101), SITE(52183)); Value dz_38435 = get(t80335, NM(409), SITE(52184)); Value PX_38436 = get(t80335, NM(419), SITE(52185)); Value PY_38437 = get(t80335, NM(420), SITE(52186)); Value world_38438 = get(t80335, NM(308), SITE(52187)); Value s2_38439 = get(t80335, NM(283), SITE(52188)); Value L2_38440 = get(t80335, NM(97), SITE(52189)); Value css11_38441 = get(t80335, NM(359), SITE(52190)); Value mixc12_38442 = get(t80335, NM(360), SITE(52191)); Value right_38443 = get(t80335, NM(422), SITE(52192)); Value box10_38444 = get(t80335, NM(259), SITE(52193)); Value here3_38445 = get(t80335, NM(309), SITE(52194)); Value R3_38446 = ({ Value t80336 = get(K_38431, NM(487), SITE(52195)); element(t80336, get(here3_38445, NM(491), SITE(52196))); });
if (truthy(({ const Value t80338 = get(R3_38446, NM(290), SITE(52197)); truthy(t80338) ? t80338 : ({ const Value t80337 = get(K_38431, NM(1447), SITE(52198)); !truthy(t80337) ? t80337 : Value(less(get(L2_38440, NM(389), SITE(52199)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_38447 = ({ const Value t80339 = K_38431; ({ const Value t80340[] = {({ const Value t80341 = L2_38440; ({ const Value t80342[] = {({ const Value t80343 = K_38431; ({ const Value t80344[] = {({ const Value t80347 = ({ const Value t80345 = K_38431; ({ const Value t80346[] = {get(R3_38446, NM(1386), SITE(52200))}; invoke(t80345, NM(916), SITE(52201), t80346, uint32_t(1)); }); }); truthy(t80347) ? t80347 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t80343, NM(463), SITE(52202), t80344, uint32_t(1)); }); })}; invoke(t80341, NM(393), SITE(52203), t80342, uint32_t(1)); }); })}; invoke(t80339, NM(405), SITE(52204), t80340, uint32_t(1)); }); }); double sm_38448 = (std::fabs(num(get(K_38431, NM(321), SITE(52205)))) * 0.034); Value z0_38449 = add(get(K_38431, NM(1367), SITE(52206)), Value(2.2)); Value cx_38450 = ({ const Value t80348[] = {s2_38439, Value(1000000000.0)}; call(PX_38436, undefined, t80348, uint32_t(2)); });
for (Walk t80349(listed({Value(0.0), Value(1.0)})); t80349.next();) { Value two6_38451 = t80349.now();
{
(void)({ const Value t80350 = c2_38433; invoke(t80350, NM(148), SITE(52207), nullptr, uint32_t(0)); });
{ Value e_38452 = two6_38451;
for (; less(e_38452, Value(8.0), 0); (void)(e_38452 = add(e_38452, Value(2.0)))) {
{
Value z_38453 = ({ Value t80353 = add(z0_38449, Value((num(e_38452) * 1.9))); add(t80353, Value((({ Value t80352 = e_38452; (num(t80352) * num(e_38452)); }) * 0.12))); }); double gap3_38454 = (5.3 + (num(e_38452) * 0.9)); double k_38455 = (num(add(z_38453, dz_38435)) / num(f3_38434)); double a2_38456 = (num(s2_38439) - ((num(cx_38450) - num(get(box10_38444, NM(0), SITE(52208)))) * k_38455)); Value b_38457 = add(s2_38439, Value(((num(right_38443) - num(cx_38450)) * k_38455)));
{ double i_38458 = (std::floor(((a2_38456 - sm_38448) / gap3_38454)) - 1.0);
for (; ({ double t80355 = (i_38458 * gap3_38454); less(Value(t80355), add(b_38457, Value(sm_38448)), 0); }); (i_38458 = (i_38458 + 1.0))) {
{
Value r_38459 = ({ const Value t80356[] = {get(world_38438, NM(296), SITE(52209)), add(Value(1580.0), e_38452), Value(i_38458)}; call(G.hash_28, undefined, t80356, uint32_t(3)); });
if (less(r_38459, Value(0.66), 1)) {
continue;
}
double X_38460 = (({ double t80357 = i_38458; (t80357 + (num(r_38459) / 0.66)); }) * gap3_38454); double l_38461 = (0.3 + (sm_38448 * (0.5 + (0.8 * num(({ const Value t80358[] = {get(world_38438, NM(296), SITE(52210)), add(Value(1590.0), e_38452), Value(i_38458)}; call(G.hash_28, undefined, t80358, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_38458, 5.0)) && !truthy(({ const Value t80359 = self; ({ const Value t80360[] = {K_38431, Value(X_38460)}; invoke(t80359, NM(567), SITE(52211), t80360, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t80361 = c2_38433; ({ const Value t80362[] = {({ const Value t80363[] = {Value((X_38460 - l_38461)), z_38453}; call(PX_38436, undefined, t80363, uint32_t(2)); }), ({ const Value t80364[] = {({ const Value t80365 = world_38438; ({ const Value t80366[] = {Value((X_38460 - l_38461))}; invoke(t80365, NM(481), SITE(52212), t80366, uint32_t(1)); }); }), z_38453}; call(PY_38437, undefined, t80364, uint32_t(2)); })}; invoke(t80361, NM(149), SITE(52213), t80362, uint32_t(2)); }); });
(void)({ const Value t80367 = c2_38433; ({ const Value t80368[] = {({ const Value t80369[] = {Value((X_38460 + l_38461)), z_38453}; call(PX_38436, undefined, t80369, uint32_t(2)); }), ({ const Value t80370[] = {({ const Value t80371 = world_38438; ({ const Value t80372[] = {Value((X_38460 + l_38461))}; invoke(t80371, NM(481), SITE(52214), t80372, uint32_t(1)); }); }), z_38453}; call(PY_38437, undefined, t80370, uint32_t(2)); })}; invoke(t80367, NM(62), SITE(52215), t80368, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80377 = ({ const Value t80373[] = {(truthy(two6_38451) ? ({ const Value t80374[] = {leaf4_38447, G.WHITE_65, Value((0.16 * num(get(L2_38440, NM(389), SITE(52216)))))}; call(mixc12_38442, undefined, t80374, uint32_t(3)); }) : ({ const Value t80375[] = {leaf4_38447, G.BLACK_64, Value(0.45)}; call(mixc12_38442, undefined, t80375, uint32_t(3)); })), Value(({ double t80376 = ((truthy(two6_38451) ? 0.34 : 0.5) * num(q2_38432)); (t80376 * (0.35 + (0.65 * num(get(L2_38440, NM(389), SITE(52217)))))); }))}; call(css11_38441, undefined, t80373, uint32_t(2)); }); set(c2_38433, NM(146), t80377, SITE(52218)); t80377; });
(void)({ const double t80378 = 1.2; set(c2_38433, NM(147), Value(t80378), SITE(52219)); t80378; });
(void)({ const Value t80379 = c2_38433; invoke(t80379, NM(150), SITE(52220), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 1384
Value w5593(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t80903 = self; invoke(t80903, NM(2399), SITE(52684), nullptr, uint32_t(0)); });
}
// there 1668
Value w5626(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(30), SITE(52995)), NM(31), SITE(52996)), NM(2224), SITE(52997)), NM(433), SITE(52998)), TX(1928)));
}
// function 1689
Value w5637(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_38834 = c.fn->held_()[0]; const Value all6_38835 = c.fn->held_()[1];  Value k_38842 = c[0]; 
bool na_38843 = (equal(k_38842, TX(1970)) && equal(get(car3_38834, NM(1884), SITE(53043)), TX(2798))); Value c2_38844 = element(all6_38835, (equal(k_38842, TX(1970)) ? (na_38843 ? TX(1224) : TX(4501)) : k_38842));
if (!truthy(c2_38844)) {
return null;
}
Value o_38845 = ({ Arr* t81264 = array(1); spread(t81264, c2_38844); Value{t81264}; });
(void)({ const Value t81265 = (na_38843 ? TX(4673) : element(G.SIDE_144, k_38842)); put(o_38845, Value(1.0), t81265); t81265; });
return o_38845;
}
// wide3 1709
Value f5642(Value v_38867, Value dec_38863, double dot2_38860, double minus_38861, double n3_38859) { Globals& G = *now_; 
Value s2_38868 = ({ const Value t81305[] = {v_38867, dec_38863}; call(G.fix_114, undefined, t81305, uint32_t(2)); });
return ({ const Value t81307 = ({ Arr* t81306 = array(1); spread(t81306, s2_38868); Value{t81306}; }); ({ const Value t81308[] = {Value(function(w5643, "", 2, {Value(dot2_38860), Value(minus_38861), Value(n3_38859)}, 2)), Value(0.0)}; invoke(t81307, NM(613), SITE(53087), t81308, uint32_t(2)); }); });
}
// pos 1738
double f5647(Value q2_38896, Value low9_38884, Value top2_38881, Value cw_38853) { Globals& G = *now_; 
return (num(({ const Value t81350[] = {Value(({ double t81351 = (num(q2_38896) - num(low9_38884)); (t81351 / (num(top2_38881) - num(low9_38884))); }))}; call(G.clamp2_116, undefined, t81350, uint32_t(1)); })) * num(cw_38853));
}
// live 2412
Value w5726(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39107 = c.fn->held_()[0]; const Value water5_39106 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2]; const Value clamp50_39103 = c.fn->held_()[3]; const Value num22_39110 = c.fn->held_()[4]; const Value DIN3_39113 = c.fn->held_()[5]; const Value U2_39112 = c.fn->held_()[6];  Value p_39323 = c[0]; Value S37_39324 = c[1]; Value D9_39325 = c[2]; Value v_39326 = c[3]; 
Value t_39327 = get(v_39326, NM(89), SITE(53811)); Value R3_39328 = TX(4951);
(void)({ const Value t82344 = p_39323; ({ const Value t82345[] = {element(get(self, NM(300), SITE(53812)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t82346[] = {t_39327, D9_39325}; call(fuel2_39107, undefined, t82346, uint32_t(2)); }), R3_39328}; invoke(t82344, NM(2435), SITE(53813), t82345, uint32_t(7)); }); });
(void)({ const Value t82347 = p_39323; ({ const Value t82348[] = {element(get(self, NM(300), SITE(53814)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t82349[] = {t_39327}; call(water5_39106, undefined, t82349, uint32_t(1)); }), R3_39328}; invoke(t82347, NM(2435), SITE(53815), t82348, uint32_t(7)); }); });
Value a2_39329 = ({ const Value t82350[] = {Value((218.0 - (76.0 * num(({ const Value t82351[] = {Value(((num(({ const Value t82352 = get(t_39327, NM(2179), SITE(53816)); !t82352.none() ? t82352 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp50_39103, undefined, t82351, uint32_t(1)); })))))}; call(clk2_39101, undefined, t82350, uint32_t(1)); }); double c2_39330 = std::cos(num(a2_39329)); double s2_39331 = std::sin(num(a2_39329));
(void)({ const Value t82353 = p_39323; ({ const Value t82354[] = {R3_39328, Value(2.4), Value((60.0 + (c2_39330 * 55.0))), Value(((-14.0) + (s2_39331 * 55.0))), Value((60.0 + (c2_39330 * 42.0))), Value(((-14.0) + (s2_39331 * 42.0)))}; invoke(t82353, NM(92), SITE(53817), t82354, uint32_t(6)); }); });
(void)({ const Value t82355[] = {p_39323, get(v_39326, NM(876), SITE(53818)), Value((-60.0)), Value(17.5), Value(17.0), TX(4939), Value(48.0)}; call(num22_39110, undefined, t82355, uint32_t(7)); });
(void)({ const Value t82356 = p_39323; ({ const Value t82357[] = {get(v_39326, NM(57), SITE(53819)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t82358 = v_39326; ({ const Value t82359[] = {TX(4939), TX(4952)}; invoke(t82358, NM(365), SITE(53820), t82359, uint32_t(2)); }); }), ({ Obj* t82360 = object(2); copyInto(t82360, DIN3_39113); t82360->put(NM(2399), Value(18.0)); Value{t82360}; })}; invoke(t82356, NM(2429), SITE(53821), t82357, uint32_t(6)); }); });
(void)({ const Value t82361 = p_39323; ({ const Value t82362[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(4849), ({ const Value t82363 = get(v_39326, NM(84), SITE(53822)); !truthy(t82363) ? t82363 : Value(!truthy(get(t_39327, NM(2178), SITE(53823)))); }), TX(4850)}; invoke(t82361, NM(383), SITE(53824), t82362, uint32_t(6)); }); });
for (Walk t82364(listed({listed({Value((-60.0)), ({ const Value t82366[] = {Value(((-128.0) + (256.0 * num(f5696(v_39326, f5692(D9_39325), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t82366, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t82367 = p_39323; ({ const Value t82368[] = {S37_39324, get(v_39326, NM(28), SITE(53825))}; invoke(t82367, NM(1361), SITE(53826), t82368, uint32_t(2)); }); })})})); t82364.next();) { const Value t82365 = listOf(t82364.now()); Value x_39332 = element(t82365, 0.0); Value w_39333 = element(t82365, 1.0);
{
(void)({ const Value t82369 = p_39323; ({ const Value t82370[] = {x_39332, Value((-14.0)), w_39333, TX(945), Value(52.0), Value(3.0), R3_39328, Value(0.0)}; invoke(t82369, NM(657), SITE(53827), t82370, uint32_t(8)); }); });
(void)({ const Value t82371 = p_39323; ({ const Value t82372[] = {x_39332, Value((-14.0)), Value(10.5), TX(4953)}; invoke(t82371, NM(130), SITE(53828), t82372, uint32_t(4)); }); });
(void)({ const Value t82373 = p_39323; ({ const Value t82374[] = {x_39332, Value((-14.0)), Value(10.5), Value(1.0), TX(4954)}; invoke(t82373, NM(450), SITE(53829), t82374, uint32_t(5)); }); });
}
}
return undefined;
}
// Q 2469
Value f5730(double m3_39360, Value f3_39361, Value clk2_39101, Value clamp50_39103, Value p_39353, Value R3_39358) { 
Value w_39362 = ({ const Value t82450[] = {Value(((m3_39360 - 34.0) + (68.0 * num(({ const Value t82451[] = {f3_39361}; call(clamp50_39103, undefined, t82451, uint32_t(1)); })))))}; call(clk2_39101, undefined, t82450, uint32_t(1)); });
(void)({ const Value t82452 = p_39353; ({ const Value t82453[] = {R3_39358, Value(2.2), Value(((-108.0) + (std::cos(num(w_39362)) * 27.0))), Value(((-38.0) + (std::sin(num(w_39362)) * 27.0))), Value(((-108.0) + (std::cos(num(w_39362)) * 36.0))), Value(((-38.0) + (std::sin(num(w_39362)) * 36.0)))}; invoke(t82452, NM(92), SITE(53873), t82453, uint32_t(6)); }); });
return undefined;
}
// function 3832
Value w5843(const Call& c) { (void)c;   const Value p_40170 = c.fn->held_()[0];  const Value t84492 = listOf(c[0]); Value c2_40181 = element(t84492, 0.0); Value on13_40182 = element(t84492, 1.0); Value i_40183 = c[1]; 
return ({ const Value t84493 = p_40170; ({ const Value t84494[] = {Value((-4.6)), Value((6.0 + (num(i_40183) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_40182) ? c2_40181 : TX(5325))}; invoke(t84493, NM(259), SITE(55046), t84494, uint32_t(6)); }); });
}
// front 5882
Value w5982(const Call& c) { Globals& G = *now_; (void)c;     Value p_41052 = c[0]; Value S37_41053 = c[1]; 
Value R3_41054 = get(S37_41053, NM(278), SITE(56440));
(void)({ const double t86716 = 0.9; set(get(p_41052, NM(0), SITE(56441)), NM(72), Value(t86716), SITE(56442)); t86716; });
(void)({ const Value t86717 = p_41052; ({ const Value t86718[] = {S37_41053, Value((num(R3_41054) * 0.54)), Value((num(R3_41054) * 0.86)), Value(81.6), Value(4.4), TX(5647)}; invoke(t86717, NM(878), SITE(56443), t86718, uint32_t(6)); }); });
(void)({ const Value t86719 = p_41052; ({ const Value t86720[] = {S37_41053, Value((num(R3_41054) * 0.86)), R3_41054, Value(81.6), Value(4.4), TX(5648)}; invoke(t86719, NM(878), SITE(56444), t86720, uint32_t(6)); }); });
Value a2_41055 = ({ const Value t86721 = p_41052; ({ const Value t86722[] = {S37_41053, R3_41054}; invoke(t86721, NM(1361), SITE(56445), t86722, uint32_t(2)); }); }); double c2_41056 = std::cos(num(a2_41055)); double s2_41057 = std::sin(num(a2_41055));
(void)({ const Value t86723 = p_41052; ({ const Value t86724[] = {TX(5649), Value(4.4), Value((c2_41056 * 64.0)), Value((s2_41057 * 64.0)), Value((c2_41056 * 84.0)), Value((s2_41057 * 84.0))}; invoke(t86723, NM(92), SITE(56446), t86724, uint32_t(6)); }); });
Value b_41058 = ({ const Value t86725[] = {Value((-149.0))}; call(G.clk_165, undefined, t86725, uint32_t(1)); }); double d_41059 = std::cos(num(b_41058)); double e_41060 = std::sin(num(b_41058));
(void)({ const Value t86726 = p_41052; ({ const Value t86727[] = {TX(5650), Value(2.6), Value((d_41059 * 78.0)), Value((e_41060 * 78.0)), Value((d_41059 * 92.0)), Value((e_41060 * 92.0))}; invoke(t86726, NM(92), SITE(56447), t86727, uint32_t(6)); }); });
(void)({ const double t86728 = 1.0; set(get(p_41052, NM(0), SITE(56448)), NM(72), Value(t86728), SITE(56449)); t86728; });
return undefined;
}
// arc 6276
Value w6010(const Call& c) { (void)c;     Value p_41221 = c[0]; Value S37_41222 = c[1]; Value col_41223 = c[2]; 
{ double i_41224 = 0.0;
for (; (i_41224 < 50.0); (i_41224 = (i_41224 + 1.0))) {
{
Value c2_41225 = ({ const Value t87251[] = {Value(({ double t87252 = ((i_41224 + 0.5) / 50.0); (t87252 * num(get(S37_41222, NM(412), SITE(56772)))); }))}; call(col_41223, undefined, t87251, uint32_t(1)); });
if (truthy(c2_41225)) {
(void)({ const Value t87253 = p_41221; ({ const Value t87254[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_41225, add(({ const Value t87255 = p_41221; ({ const Value t87256[] = {S37_41222, Value(({ double t87257 = (i_41224 / 50.0); (t87257 * num(get(S37_41222, NM(412), SITE(56773)))); }))}; invoke(t87255, NM(1361), SITE(56774), t87256, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t87258 = p_41221; ({ const Value t87259[] = {S37_41222, Value(({ double t87260 = ((i_41224 + 1.0) / 50.0); (t87260 * num(get(S37_41222, NM(412), SITE(56775)))); }))}; invoke(t87258, NM(1361), SITE(56776), t87259, uint32_t(2)); }); })) - 0.012))}; invoke(t87253, NM(450), SITE(56777), t87254, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 6491
Value w6036(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41318 = c.fn->held_()[0]; const Value S37_41319 = c.fn->held_()[1];  Value i_41324 = c[0]; Value f3_41325 = c[1]; 
return ({ const Value t87587 = self; ({ const Value t87588[] = {p_41318, f3_41325, (({ double t87589 = (num(f3_41325) * num(get(S37_41319, NM(412), SITE(56994)))); less(Value(t87589), get(S37_41319, NM(278), SITE(56995)), 3); }) ? TX(5807) : TX(5808))}; invoke(t87587, NM(1546), SITE(56996), t87588, uint32_t(3)); }); });
}
// crouch 7739
Value w6181(const Call& c) { Globals& G = *now_; (void)c;     Value t_41860 = c[0]; 
return made(SHAPE(1110), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t88885[] = {Value((num(t_41860) * 5.0))}; call(G.sin_238, undefined, t88885, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// head 7826
Value w6228(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(6), {listed({Value(0.08), Value(0.36)}), G.E_252, Value(0.0)});
}
// board 7887
Value w6268(const Call& c) { (void)c;     Value t_41962 = c[0]; 
return made(SHAPE(6), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// box 9596
Value w6338(const Call& c) { (void)c;     Value L2_42129 = c[0]; 
double a2_42130 = 9.0; double b_42131 = (-9.0); double d_42132 = 9.0; double e_42133 = (-9.0);
for (Walk t89301(L2_42129); t89301.next();) { Value l_42134 = t89301.now();
for (Walk t89302(l_42134); t89302.next();) { const Value t89303 = listOf(t89302.now()); Value x_42135 = element(t89303, 0.0); Value y_42136 = element(t89303, 1.0);
{
(void)(a2_42130 = Jmin(a2_42130, num(x_42135)));
(void)(b_42131 = Jmax(b_42131, num(x_42135)));
(void)(d_42132 = Jmin(d_42132, num(y_42136)));
(void)(e_42133 = Jmax(e_42133, num(y_42136)));
}
}
}
return listed({Value(a2_42130), Value(b_42131), Value(d_42132), Value(e_42133)});
}
// h4 15069
double f6692(Value x_44598, double D9_44594, double W6_44595) { 
return ((D9_44594 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_44598)) - W6_44595)) / 130.0) * (D9_44594 + 0.6)));
}
// mat5 15688
Value f6751(Value q2_45025, Value a2_45026, Value css11_45020, Value mixc12_45021, Value K_45018, Value z_45019, Value L2_45022, double dark4_45023) { if (missing(a2_45026)) a2_45026 = Value(1.0); 
return ({ const Value t97255[] = {({ const Value t97256[] = {({ const Value t97257 = K_45018; ({ const Value t97258[] = {z_45019, ({ const Value t97259 = L2_45022; ({ const Value t97260[] = {q2_45025}; invoke(t97259, NM(393), SITE(63375), t97260, uint32_t(1)); }); })}; invoke(t97257, NM(408), SITE(63376), t97258, uint32_t(2)); }); }), get(L2_45022, NM(287), SITE(63377)), Value(dark4_45023)}; call(mixc12_45021, undefined, t97256, uint32_t(3)); }), a2_45026}; call(css11_45020, undefined, t97255, uint32_t(2)); });
}
Value w6751(const Call& c) { (void)c; const Value css11_45020 = c.fn->held_()[0]; const Value mixc12_45021 = c.fn->held_()[1]; const Value K_45018 = c.fn->held_()[2]; const Value z_45019 = c.fn->held_()[3]; const Value L2_45022 = c.fn->held_()[4]; const double dark4_45023 = num(c.fn->held_()[5]); return Value(f6751(c[0], c[1], css11_45020, mixc12_45021, K_45018, z_45019, L2_45022, dark4_45023)); }
// day 16184
Value w6799(const Call& c) { (void)c;     Value e_45203 = c[0]; 
return Value(less(get(e_45203, NM(434), SITE(63613)), Value((-4.0)), 1));
}
// function 17436
Value w6890(const Call& c) { Globals& G = *now_; (void)c;   const Value i_45697 = c.fn->held_()[0];  Value doy_45698 = c[0]; 
double on13_45699 = ({ Value t98948 = ({ const Value t98946[] = {doy_45698, Value(208.0), Value(224.0)}; call(G.ease_27, undefined, t98946, uint32_t(3)); }); (num(t98948) * (1.0 - num(({ const Value t98947[] = {doy_45698, Value(248.0), Value(266.0)}; call(G.ease_27, undefined, t98947, uint32_t(3)); })))); }); Value late_45700 = ({ const Value t98949[] = {doy_45698, Value(250.0), Value(280.0)}; call(G.ease_27, undefined, t98949, uint32_t(3)); }); Value a2_45701 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_45697); Value b_45702 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_45697); Value g_45703 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t98950 = a2_45701; ({ const Value t98951[] = {Value(function(w6891, "", 2, {g_45703, late_45700, b_45702, Value(on13_45699)}, 2))}; invoke(t98950, NM(41), SITE(64471), t98951, uint32_t(1)); }); });
}
// of 18578
Value w6922(const Call& c) { Globals& G = *now_; (void)c;     Value l_45791 = c[0]; Value a2_45792 = c[1]; Value b_45793 = c[2]; 
return element(l_45791, double(i32(({ Value t99050 = ({ const Value t99049[] = {Value(double(i32(num(a2_45792)) | i32(0.0))), Value(53.0), b_45793}; call(G.hash_28, undefined, t99049, uint32_t(3)); }); (num(t99050) * num(lengthOf(l_45791, SITE(64500)))); })) | i32(0.0)));
}
// box2 18947
Value w6931(const Call& c) { Globals& G = *now_; (void)c;     Value more7_45819 = c[0]; 
return ({ Obj* t99083 = object(9); t99083->put(NM(646), Value(1.5)); t99083->put(NM(107), Value((-12.1))); t99083->put(NM(543), Value(4.0)); t99083->put(NM(343), TX(6141)); t99083->put(NM(661), G.UNDER_610); t99083->put(NM(330), TX(6142)); t99083->put(NM(32), G.BOG_609); t99083->put(NM(171), listed({Value((-12.1)), Value(1.0)})); copyInto(t99083, more7_45819); Value{t99083}; });
}
// function 19623
Value w6959(const Call& c) { Globals& G = *now_; (void)c;     Value n3_45897 = c[0]; Value i_45898 = c[1]; 
(void)({ const Value t99253 = i_45898; put(G.number_633, n3_45897, t99253); t99253; });
return undefined;
}
// function 19840
Value w6985(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_45995 = c[0]; 
return ({ const Value t99571 = self; ({ const Value t99572[] = {q2_45995, Value(G.TAP_641), TX(6157)}; invoke(t99571, NM(2494), SITE(64946), t99572, uint32_t(3)); }); });
}
// function 20403
Value w7036(const Call& c) { (void)c;   const Value T4_46184 = c.fn->held_()[0];  Value a2_46205 = c[0]; Value b2_46206 = c[1]; 
return Value(({ double t100191 = std::fabs(({ Value t100189 = get(b2_46206, NM(283), SITE(65591)); (num(t100189) - num(get(T4_46184, NM(283), SITE(65592)))); })); (t100191 - std::fabs(({ Value t100190 = get(a2_46205, NM(283), SITE(65593)); (num(t100190) - num(get(T4_46184, NM(283), SITE(65594)))); }))); }));
}
// rnd 21764
Value w7155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t102024[] = {get(get(self, NM(32), SITE(67499)), NM(296), SITE(67500)), Value(910.0), Value(({ const Value t102025 = self; const Value t102027 = get(t102025, NM(304), SITE(67501)); const double t102028 = (num(t102027) + 1.0); set(t102025, NM(304), Value(t102028), SITE(67502)); t102028; }))}; call(G.hash_28, undefined, t102024, uint32_t(3)); });
}
// function 22002
Value w7178(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_47020 = c[0]; 
return Value((((((less(get(o_47020, NM(121), SITE(67981)), Value(0.0), 1) && !truthy(get(o_47020, NM(636), SITE(67982)))) && less(get(o_47020, NM(6), SITE(67983)), Value(0.6), 0)) && ({ Value t102429 = get(o_47020, NM(283), SITE(67984)); less(t102429, get(self, NM(283), SITE(67985)), 1); })) && ({ Value t102430 = get(self, NM(321), SITE(67986)); less(t102430, add(get(o_47020, NM(321), SITE(67987)), Value(0.5)), 1); })) && (({ double t102433 = ({ Value t102431 = get(o_47020, NM(283), SITE(67988)); (num(t102431) - num(get(self, NM(283), SITE(67989)))); }); (t102433 / ({ Value t102432 = get(self, NM(321), SITE(67990)); (num(t102432) - num(get(o_47020, NM(321), SITE(67991)))); })); }) < 9.0)));
}
// constructor 22611
Value w7192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_47237 = c[0]; Value n3_47238 = c[1]; Value R3_47239 = c[2]; Value dx_47240 = c[3]; 
(void)({ const Value t103246 = sd_47237; set(self, NM(1543), t103246, SITE(69092)); t103246; });
(void)({ const Value t103247 = n3_47238; set(self, NM(304), t103247, SITE(69093)); t103247; });
(void)({ const Value t103248 = R3_47239; set(self, NM(96), t103248, SITE(69094)); t103248; });
(void)({ const Value t103249 = dx_47240; set(self, NM(363), t103249, SITE(69095)); t103249; });
(void)({ const Value t103253 = ({ const Value t103251 = ({ const Value t103250[] = {Value(1024.0)}; construct(global(NM(1112), SITE(69096)), t103250, uint32_t(1)); }); ({ const Value t103252[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t103251, NM(74), SITE(69097), t103252, uint32_t(1)); }); }); set(self, NM(302), t103253, SITE(69098)); t103253; });
(void)({ const Value t103255 = ({ const Value t103254[] = {Value(1024.0)}; construct(global(NM(624), SITE(69099)), t103254, uint32_t(1)); }); set(self, NM(103), t103255, SITE(69100)); t103255; });
(void)({ const Value t103256 = construct(global(NM(511), SITE(69101)), nullptr, uint32_t(0)); set(self, NM(2406), t103256, SITE(69102)); t103256; });
return self;
}
// paved 25956
Value w7253(const Call& c) { (void)c;     Value q2_47530 = c[0]; Value side7_47531 = c[1]; 
return (less(side7_47531, Value(0.0), 0) ? get(q2_47530, NM(449), SITE(69383)) : get(q2_47530, NM(1135), SITE(69384)));
}
// function 26368
Value w7315(const Call& c) { (void)c;   const double mid6_47781 = num(c.fn->held_()[0]);  Value t_47797 = c[0]; 
return ({ Obj* t104284 = object(2); copyInto(t104284, t_47797); t104284->put(NM(259), ({ Obj* t104285 = object(3); copyInto(t104285, get(t_47797, NM(259), SITE(69787))); t104285->put(NM(0), Value(((2.0 * mid6_47781) - num(get(get(t_47797, NM(259), SITE(69788)), NM(0), SITE(69789)))))); t104285->put(NM(283), Value((-num(get(get(t_47797, NM(259), SITE(69790)), NM(283), SITE(69791)))))); Value{t104285}; })); Value{t104284}; });
}
// roomOf 27263
Value w7374(const Call& c) { Globals& G = *now_; (void)c;     Value world_47957 = c[0]; Value i_47958 = c[1]; 
Value R3_47959 = ({ const Value t104911 = G.made2_902; ({ const Value t104912[] = {i_47958}; invoke(t104911, NM(325), SITE(70282), t104912, uint32_t(1)); }); });
if (({ Value t104913 = R3_47959; equal(t104913, ({ 0.0; undefined; })); })) {
{
Value s2_47960 = get(get(world_47957, NM(287), SITE(70283)), NM(635), SITE(70284)); Value q2_47961 = (truthy(({ Value t104922; t104922 = ({ const Value t104923 = s2_47960; if (t104923.none()) goto L104921; get(t104923, NM(474), SITE(70288)); }); L104921: t104922; })) ? ({ Value t104915; t104915 = ({ const Value t104916 = s2_47960; const Value t104917 = get(t104916, NM(534), SITE(70285)); if (t104917.none()) goto L104914; ({ const Value t104918[] = {i_47958}; call(t104917, t104916, t104918, uint32_t(1)); }); }); L104914: t104915; }) : ({ const Value t104920 = ({ Value t104919 = G.ROOMS_901; element(t104919, get(i_47958, NM(494), SITE(70286))); }); truthy(t104920) ? t104920 : get(G.ROOMS_901, NM(635), SITE(70287)); }));
(void)({ const Value t104924 = G.made2_902; ({ const Value t104925[] = {i_47958, (R3_47959 = (truthy(q2_47961) ? ({ Obj* t104926 = object(1); copyInto(t104926, q2_47961); Value{t104926}; }) : null))}; invoke(t104924, NM(328), SITE(70289), t104925, uint32_t(2)); }); });
}
}
return R3_47959;
}
// function 27661
Value w7423(const Call& c) { (void)c;   const Value b_48171 = c.fn->held_()[0];  Value t_48172 = c[0]; 
return Value(f693(b_48171, get(t_48172, NM(259), SITE(71103)), Value(0.05), Value(0.05)));
}
// function 33014
static Sleeper g7576(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48613 = c[0]; 
Value c2_48614 = listed({({ const Value t108245 = S37_48613; ({ const Value t108246[] = {TX(561), Value((num(get(S37_48613, NM(0), SITE(72932))) - 2.0)), get(S37_48613, NM(298), SITE(72933))}; invoke(t108245, NM(904), SITE(72934), t108246, uint32_t(3)); }); }), ({ const Value t108247 = S37_48613; ({ const Value t108248[] = {TX(561), add(get(S37_48613, NM(0), SITE(72935)), Value(2.0)), get(S37_48613, NM(298), SITE(72936))}; invoke(t108247, NM(904), SITE(72937), t108248, uint32_t(3)); }); })}); Value a2_48615 = ({ const Value t108249 = S37_48613; ({ const Value t108250[] = {TX(690), TX(35)}; invoke(t108249, NM(897), SITE(72938), t108250, uint32_t(2)); }); }); Value b_48616 = ({ const Value t108251 = S37_48613; ({ const Value t108252[] = {TX(690), TX(35)}; invoke(t108251, NM(897), SITE(72939), t108252, uint32_t(2)); }); });
(void)({ const Value t108253 = b_48616; const Value t108255 = get(t108253, NM(0), SITE(72940)); const double t108256 = (num(t108255) - 1.0); set(t108253, NM(0), Value(t108256), SITE(72941)); t108256; });
(void)({ const Value t108257 = TX(6247); set(a2_48615, NM(10), t108257, SITE(72942)); t108257; });
(void)(co_await Each{({ const Value t108258 = S37_48613; ({ const Value t108259[] = {({ const Value t108260 = a2_48615; ({ const Value t108261[] = {Value((num(get(S37_48613, NM(0), SITE(72943))) - 0.6)), get(S37_48613, NM(298), SITE(72944))}; invoke(t108260, NM(895), SITE(72945), t108261, uint32_t(2)); }); }), ({ const Value t108262 = b_48616; ({ const Value t108263[] = {add(get(S37_48613, NM(0), SITE(72946)), Value(0.9)), get(S37_48613, NM(298), SITE(72947))}; invoke(t108262, NM(895), SITE(72948), t108263, uint32_t(2)); }); })}; invoke(t108258, NM(396), SITE(72949), t108259, uint32_t(2)); }); })});
(void)({ const double t108264 = (-1.0); set(b_48616, NM(121), Value(t108264), SITE(72950)); t108264; });
{ double i_48617 = 0.0;
for (; (i_48617 < 4.0); (i_48617 = (i_48617 + 1.0))) {
{
(void)(co_await Each{({ const Value t108266 = S37_48613; ({ const Value t108267[] = {({ const Value t108268 = a2_48615; ({ const Value t108269[] = {TX(6247), ({ const Value t108270 = S37_48613; ({ const Value t108271[] = {Value(4.0), Value(7.0)}; invoke(t108270, NM(304), SITE(72951), t108271, uint32_t(2)); }); })}; invoke(t108268, NM(899), SITE(72952), t108269, uint32_t(2)); }); }), ({ const Value t108272 = b_48616; ({ const Value t108273[] = {({ const Value t108274 = S37_48613; ({ const Value t108275[] = {TX(773), TX(952), TX(216), TX(484), TX(686)}; invoke(t108274, NM(896), SITE(72953), t108275, uint32_t(5)); }); }), ({ const Value t108276 = S37_48613; ({ const Value t108277[] = {Value(4.0), Value(7.0)}; invoke(t108276, NM(304), SITE(72954), t108277, uint32_t(2)); }); }), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t108272, NM(899), SITE(72955), t108273, uint32_t(3)); }); })}; invoke(t108266, NM(396), SITE(72956), t108267, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t108278 = S37_48613; ({ const Value t108279[] = {Value(0.4)}; invoke(t108278, NM(702), SITE(72957), t108279, uint32_t(1)); }); }))) {
{
(void)({ const Value t108280 = S37_48613; ({ const Value t108281[] = {TX(743), Value((-20.0)), b_48616}; invoke(t108280, NM(879), SITE(72958), t108281, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108282 = S37_48613; ({ const Value t108283[] = {({ const Value t108284 = a2_48615; ({ const Value t108285[] = {TX(742), Value(2.5)}; invoke(t108284, NM(899), SITE(72959), t108285, uint32_t(2)); }); }), ({ const Value t108286 = b_48616; ({ const Value t108287[] = {TX(742), Value(2.5)}; invoke(t108286, NM(899), SITE(72960), t108287, uint32_t(2)); }); })}; invoke(t108282, NM(396), SITE(72961), t108283, uint32_t(2)); }); })});
}
}
(void)({ const Value t108288 = c2_48614; ({ const Value t108289[] = {Value(function(w7577, "", 1, {}, 2))}; invoke(t108288, NM(12), SITE(72962), t108289, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108290 = S37_48613; ({ const Value t108291[] = {({ const Value t108292 = a2_48615; ({ const Value t108293[] = {Value(1.0)}; invoke(t108292, NM(901), SITE(72963), t108293, uint32_t(1)); }); }), ({ const Value t108294 = b_48616; ({ const Value t108295[] = {Value(1.0)}; invoke(t108294, NM(901), SITE(72964), t108295, uint32_t(1)); }); })}; invoke(t108290, NM(396), SITE(72965), t108291, uint32_t(2)); }); })});
co_return undefined;
}
Value w7576(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7576(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chair 35091
Value w7791(const Call& c) { Globals& G = *now_; (void)c;     Value K_49394 = c[0]; Value a2_49395 = c[1]; Value x_49396 = c[2]; Value y_49397 = c[3]; Value m3_49398 = c[4]; Value t_49399 = c[5]; Value line8_49400 = c[6]; 
Value P14_49401 = ({ const Value t110507[] = {K_49394, a2_49395, x_49396, y_49397, m3_49398, line8_49400}; call(G.pen2_1020, undefined, t110507, uint32_t(6)); }); Value q2_49402 = ({ const Value t110508[] = {({ const Value t110509 = get(a2_49395, NM(159), SITE(74810)); truthy(t110509) ? t110509 : TX(6307); })}; call(t_49399, undefined, t110508, uint32_t(1)); });
(void)({ const Value t110510 = P14_49401; ({ const Value t110511[] = {listed({listed({Value((-0.22)), Value(0.95)}), listed({Value((-0.18)), Value(0.44)}), listed({Value(0.24), Value(0.44)})}), q2_49402, Value(0.06)}; invoke(t110510, NM(92), SITE(74811), t110511, uint32_t(3)); }); });
(void)({ const Value t110512 = P14_49401; ({ const Value t110513[] = {listed({listed({Value((-0.2)), Value(0.44)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110514[] = {TX(128)}; call(t_49399, undefined, t110514, uint32_t(1)); }), Value(0.025)}; invoke(t110512, NM(92), SITE(74812), t110513, uint32_t(3)); }); });
(void)({ const Value t110515 = P14_49401; ({ const Value t110516[] = {listed({listed({Value(0.2), Value(0.44)}), listed({Value((-0.22)), Value(0.0)})}), ({ const Value t110517[] = {TX(128)}; call(t_49399, undefined, t110517, uint32_t(1)); }), Value(0.025)}; invoke(t110515, NM(92), SITE(74813), t110516, uint32_t(3)); }); });
return undefined;
}
// function 35484
Value w7848(const Call& c) { (void)c;   const Value K_49820 = c.fn->held_()[0];  Value g_49821 = c[0]; 
return made(SHAPE(1349), {get(g_49821, NM(298), SITE(75277)), g_49821, Value(function(w7849, "draw", 0, {K_49820, g_49821}, 2))});
}
// earth 43791
Value w8101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50999 = c[0]; Value S03_51000 = c[1]; Value k_51001 = c[2]; Value throwN_51002 = c[3]; Value area5_51003 = c[4]; Value line8_51004 = c[5]; Value near11_51005 = c[6]; Value far6_51006 = c[7]; 
Value dirt2_51007 = Value(function(w8102, "dirt2", 1, {self}, 2));
(void)({ const Value t113790[] = {Value(1.1), Value(0.0), Value(function(w8103, "", 1, {S03_51000, dirt2_51007, area5_51003, j_50999, self}, 2))}; call(throwN_51002, undefined, t113790, uint32_t(3)); });
(void)({ const Value t113791[] = {Value(0.32), Value(1.0), Value(function(w8104, "", 1, {S03_51000, dirt2_51007, j_50999, line8_51004, self}, 2))}; call(throwN_51002, undefined, t113791, uint32_t(3)); });
(void)({ const Value t113792[] = {Value(1.6), Value(2.0), Value(function(w8105, "", 2, {S03_51000, near11_51005, far6_51006, dirt2_51007, area5_51003, j_50999, self}, 2))}; call(throwN_51002, undefined, t113792, uint32_t(3)); });
(void)({ const Value t113793[] = {Value(0.7), Value(3.0), Value(function(w8106, "", 1, {S03_51000, j_50999, dirt2_51007, area5_51003, self}, 2))}; call(throwN_51002, undefined, t113793, uint32_t(3)); });
return undefined;
}
// function 43859
Value w8118(const Call& c) { (void)c;     Value m3_51074 = c[0]; 
return element(element(get(m3_51074, NM(702), SITE(76960)), 0.0), 0.0);
}
// when 46813
Value w8265(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52117 = c[0]; 
return ({ const Value t116077[] = {get(q2_52117, NM(310), SITE(78338)), Value(0.55), Value(0.9)}; call(G.ease_27, undefined, t116077, uint32_t(3)); });
}
// shape11 47742
Value f8346(double a2_52545, double b_52546, double al_52547, Value col_52548, Value c2_52479, double N8_52499, Value hs_52500, double m3_52487, Value K_52477, Value q2_52478, Value time_52484, Value z_52486, double slim2_52493, double H5_52489, double tip2_52492, Value G14_52488) { 
Value l_52549 = f8342((-1.0), a2_52545, hs_52500, m3_52487, K_52477, q2_52478, time_52484, z_52486, slim2_52493, H5_52489, tip2_52492, G14_52488); Value r_52550 = f8342(1.0, b_52546, hs_52500, m3_52487, K_52477, q2_52478, time_52484, z_52486, slim2_52493, H5_52489, tip2_52492, G14_52488);
(void)({ const Value t117568 = c2_52479; invoke(t117568, NM(148), SITE(79499), nullptr, uint32_t(0)); });
(void)({ const Value t117569 = l_52549; ({ const Value t117570[] = {Value(function(w8347, "", 2, {c2_52479}, 2))}; invoke(t117569, NM(12), SITE(79500), t117570, uint32_t(1)); }); });
{ double i_52553 = N8_52499;
for (; (i_52553 >= 0.0); (i_52553 = (i_52553 - 1.0))) {
(void)({ const Value t117572 = c2_52479; ({ const Value t117573[] = {element(element(r_52550, i_52553), 0.0), element(element(r_52550, i_52553), 1.0)}; invoke(t117572, NM(62), SITE(79501), t117573, uint32_t(2)); }); });
} }
(void)({ const Value t117574 = c2_52479; invoke(t117574, NM(158), SITE(79502), nullptr, uint32_t(0)); });
(void)({ const double t117575 = al_52547; set(c2_52479, NM(72), Value(t117575), SITE(79503)); t117575; });
(void)({ const Value t117576 = col_52548; set(c2_52479, NM(49), t117576, SITE(79504)); t117576; });
(void)({ const Value t117577 = c2_52479; invoke(t117577, NM(74), SITE(79505), nullptr, uint32_t(0)); });
return undefined;
}
// function 48685
Value w8414(const Call& c) { (void)c;   const Value s2_53424 = c.fn->held_()[0];  Value i_53425 = c[0]; 
return ({ const Value t119047[] = {({ const Value t119048 = s2_53424; ({ const Value t119049[] = {i_53425, add(i_53425, Value(2.0))}; invoke(t119048, NM(358), SITE(80777), t119049, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(80776)), undefined, t119047, uint32_t(2)); });
}
// get 54825
Value w8591(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_54281 = c[0]; 
Value q2_54282 = ({ const Value t120871 = get(self, NM(2427), SITE(82068)); ({ const Value t120872[] = {j_54281}; invoke(t120871, NM(325), SITE(82069), t120872, uint32_t(1)); }); });
if (!truthy(q2_54282)) {
{
(void)(q2_54282 = listed({Value(0.0), Value(0.0)}));
double m3_54283 = (num(j_54281) * 10.0);
if (less(Value((m3_54283 + 260.0)), get(self, NM(304), SITE(82070)), 1)) {
(void)({ const Value t120873 = self; ({ const Value t120874[] = {Value((m3_54283 + 300.0))}; invoke(t120873, NM(1397), SITE(82071), t120874, uint32_t(1)); }); });
}
{ double e_54284 = (-240.0);
for (; (e_54284 <= 240.0); (void)(e_54284 = (e_54284 + 2.0))) {
{
if (((m3_54283 + e_54284) < 0.0)) {
continue;
}
double k_54285 = ({ Value t120877 = ({ Value t120876 = get(self, NM(965), SITE(82072)); element(t120876, (m3_54283 + e_54284)); }); (num(t120877) * (1.0 - (std::fabs(e_54284) / 270.0))); });
(void)({ Value t120879 = q2_54282; ({ const double t120878 = Jmax(num(element(q2_54282, 0.0)), (-k_54285)); put(t120879, Value(0.0), Value(t120878)); t120878; }); });
(void)({ Value t120881 = q2_54282; ({ const double t120880 = Jmax(num(element(q2_54282, 1.0)), k_54285); put(t120881, Value(1.0), Value(t120880)); t120880; }); });
}
} }
if (less(get(get(self, NM(2427), SITE(82073)), NM(326), SITE(82074)), Value(4000.0), 1)) {
(void)({ const Value t120882 = get(self, NM(2427), SITE(82075)); invoke(t120882, NM(327), SITE(82076), nullptr, uint32_t(0)); });
}
(void)({ const Value t120883 = get(self, NM(2427), SITE(82077)); ({ const Value t120884[] = {j_54281, q2_54282}; invoke(t120883, NM(328), SITE(82078), t120884, uint32_t(2)); }); });
}
}
return q2_54282;
}
// function 55106
Value w8604(const Call& c) { (void)c;   const Value top2_54322 = c.fn->held_()[0]; const double most_54327 = num(c.fn->held_()[1]); const Value G14_54321 = c.fn->held_()[2];  Value q2_54341 = c[0]; Value i_54342 = c[1]; 
return Value(({ Value t120993 = element(top2_54322, i_54342); Jmin(num(t120993), Jmax(num(q2_54341), (f8603(i_54342, G14_54321) + most_54327))); }));
}
// r 55241
Value f8630(Value n3_54494, Value i_54495, Value l_54486) { Globals& G = *now_; if (missing(i_54495)) i_54495 = Value(0.0); 
return ({ const Value t121216[] = {get(l_54486, NM(296), SITE(82343)), n3_54494, i_54495}; call(G.hash_28, undefined, t121216, uint32_t(3)); });
}
Value w8630(const Call& c) { (void)c; const Value l_54486 = c.fn->held_()[0]; return Value(f8630(c[0], c[1], l_54486)); }
// room 58296
Value w8828(const Call& c) { (void)c;      
return made(SHAPE(1472), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(656)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// function 58548
Value w8875(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_56131 = c.fn->held_()[0]; const Value a2_56132 = c.fn->held_()[1]; const Value b_56133 = c.fn->held_()[2]; const Value w_56134 = c.fn->held_()[3]; const Value h4_56135 = c.fn->held_()[4]; const Value K_56130 = c.fn->held_()[5]; const Value q2_56137 = c.fn->held_()[6]; const Value on13_56140 = c.fn->held_()[7]; const Value o_56138 = c.fn->held_()[8];   
return ({ const Value t125206 = P14_56131; ({ const Value t125207[] = {a2_56132, b_56133, w_56134, h4_56135, ({ const Value t125208[] = {K_56130, q2_56137, on13_56140}; call(G.lit3_1654, undefined, t125208, uint32_t(3)); }), ({ const Value t125209 = get(o_56138, NM(92), SITE(84916)); !t125209.none() ? t125209 : Value(less(get(P14_56131, NM(361), SITE(84917)), Value(6.0), 1)); })}; invoke(t125206, NM(259), SITE(84918), t125207, uint32_t(6)); }); });
}
// r 60608
double f8998(double i_56769, Value p_56765) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t126258[] = {p_56765, Value(i_56769), Value(32.0)}; call(G.hash_28, undefined, t126258, uint32_t(3)); }))));
}
// column 61503
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57249 = c[0]; Value w_57250 = c[1]; Value h4_57251 = c[2]; Value sd_57252 = c[3]; 
Value l_57254 = Value(array()); double n3_57255 = 26.0;
{ double i_57258 = 0.0;
for (; (i_57258 <= n3_57255); (i_57258 = (i_57258 + 1.0))) {
(void)({ const Value t127052 = l_57254; ({ const Value t127053[] = {listed({Value((-f9097((i_57258 / n3_57255), w_57250))), Value(((num(h4_57251) * i_57258) / n3_57255))})}; invoke(t127052, NM(5), SITE(85965), t127053, uint32_t(1)); }); });
} }
{ double i_57259 = n3_57255;
for (; (i_57259 >= 0.0); (i_57259 = (i_57259 - 1.0))) {
(void)({ const Value t127055 = l_57254; ({ const Value t127056[] = {listed({Value(f9097((i_57259 / n3_57255), w_57250)), Value(((num(h4_57251) * i_57259) / n3_57255))})}; invoke(t127055, NM(5), SITE(85966), t127056, uint32_t(1)); }); });
} }
(void)({ const Value t127057 = B8_57249; ({ const Value t127058[] = {l_57254, ({ Value t127059 = G.STONE3_1809; element(t127059, Jmod(num(sd_57252), 5.0)); })}; invoke(t127057, NM(129), SITE(85967), t127058, uint32_t(2)); }); });
Value c2_57256 = get(B8_57249, NM(127), SITE(85968));
(void)({ const Value t127060 = c2_57256; invoke(t127060, NM(54), SITE(85969), nullptr, uint32_t(0)); });
(void)({ const Value t127061 = B8_57249; ({ const Value t127062[] = {l_57254}; invoke(t127061, NM(371), SITE(85970), t127062, uint32_t(1)); }); });
(void)({ const Value t127063 = c2_57256; invoke(t127063, NM(158), SITE(85971), nullptr, uint32_t(0)); });
(void)({ const Value t127064 = c2_57256; invoke(t127064, NM(414), SITE(85972), nullptr, uint32_t(0)); });
(void)({ const Value t127065 = B8_57249; ({ const Value t127066[] = {Value((-num(w_57250))), w_57250, Value(6.0), Value((num(h4_57251) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_57252, Value(0.62)}; invoke(t127065, NM(1550), SITE(85973), t127066, uint32_t(10)); }); });
{ double y_57260 = 30.0;
for (; less(Value(y_57260), h4_57251, 0); (void)(y_57260 = (y_57260 + 34.0))) {
{
(void)({ const Value t127068 = B8_57249; ({ const Value t127069[] = {Value((-num(w_57250))), Value(y_57260), Value((2.0 * num(w_57250))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t127068, NM(259), SITE(85974), t127069, uint32_t(6)); }); });
(void)({ const Value t127070 = B8_57249; ({ const Value t127071[] = {Value((-num(w_57250))), Value((y_57260 + 0.3)), Value((2.0 * num(w_57250))), Value(3.0), add(sd_57252, Value(y_57260))}; invoke(t127070, NM(25), SITE(85975), t127071, uint32_t(5)); }); });
if (truthy(get(B8_57249, NM(304), SITE(85976)))) {
(void)({ const Value t127072 = B8_57249; ({ const Value t127073[] = {Value(0.0), Value((y_57260 + 3.0)), Value((num(w_57250) * 0.8)), G.WARM9_1802, Value(0.3)}; invoke(t127072, NM(78), SITE(85977), t127073, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t127074 = B8_57249; ({ const Value t127075[] = {Value(((-num(w_57250)) * 0.7)), Value(0.0), Value((num(w_57250) * 1.4)), h4_57251, Value(0.5)}; invoke(t127074, NM(40), SITE(85978), t127075, uint32_t(5)); }); });
(void)({ const Value t127076 = c2_57256; invoke(t127076, NM(61), SITE(85979), nullptr, uint32_t(0)); });
(void)({ const Value t127077 = B8_57249; ({ const Value t127078[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_57251, ({ const Value t127079 = B8_57249; ({ const Value t127080[] = {G.COOL2_1803, Value(0.5), Value(0.16)}; invoke(t127079, NM(84), SITE(85980), t127080, uint32_t(3)); }); }), Value(0.0)}; invoke(t127077, NM(259), SITE(85981), t127078, uint32_t(6)); }); });
return undefined;
}
// css3 61686
Value w9116(const Call& c) { (void)c;     Value q2_57390 = c[0]; 
return glue({TX(1967), Value(double(i32(num(element(q2_57390, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_57390, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_57390, 2.0))) | i32(0.0))), TX(43)});
}
// dim2 61687
Value w9117(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57391 = c[0]; Value q2_57392 = c[1]; Value t127316 = c[2]; if (t127316.undef()) t127316 = Value(0.6); Value k_57393 = t127316; 
return (truthy(get(B8_57391, NM(304), SITE(86071))) ? ({ const Value t127317[] = {({ const Value t127318 = q2_57392; ({ const Value t127319[] = {Value(function(w9118, "", 1, {k_57393}, 2))}; invoke(t127318, NM(41), SITE(86070), t127319, uint32_t(1)); }); })}; call(G.css3_1827, undefined, t127317, uint32_t(1)); }) : q2_57392);
}
// chess 61965
Value w9147(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57575 = c[0]; 
(void)({ const Value t127732 = B8_57575; ({ const Value t127733[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_1809, 2.0)}; invoke(t127732, NM(259), SITE(86231), t127733, uint32_t(5)); }); });
(void)({ const Value t127734 = B8_57575; ({ const Value t127735[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_1809, 1.0)}; invoke(t127734, NM(259), SITE(86232), t127735, uint32_t(5)); }); });
{ double i_57576 = 0.0;
for (; (i_57576 < 6.0); (i_57576 = (i_57576 + 1.0))) {
(void)({ const Value t127737 = B8_57575; ({ const Value t127738[] = {Value(((-0.38) + (i_57576 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_57576, 3.0)))), ((i_57576 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t127737, NM(259), SITE(86233), t127738, uint32_t(6)); }); });
} }
for (Walk t127739(listed({Value((-1.0)), Value(1.0)})); t127739.next();) { Value s2_57577 = t127739.now();
(void)({ const Value t127740 = B8_57575; ({ const Value t127741[] = {Value(((num(s2_57577) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_1809, 1.0)}; invoke(t127740, NM(259), SITE(86234), t127741, uint32_t(5)); }); });
}
return undefined;
}
// function 64180
Value w9280(const Call& c) { (void)c;      
return undefined;
}
// r 64741
Value f9301(double n4_58052, Value i_58040) { Globals& G = *now_; 
return ({ const Value t128795[] = {get(i_58040, NM(296), SITE(86969)), Value(n4_58052)}; call(G.hash_28, undefined, t128795, uint32_t(2)); });
}
// open 65399
Value w9338(const Call& c) { Globals& G = *now_; (void)c;     Value K_58357 = c[0]; Value i_58358 = c[1]; Value B8_58359 = c[2]; Value T4_58360 = c[3]; Value P14_58361 = c[4]; Value mat5_58362 = c[5]; Value F6_58363 = c[6]; 
const Value t129823 = K_58357; needObject(t129823); Value c2_58364 = get(t129823, NM(127), SITE(87556)); Value L2_58365 = get(t129823, NM(97), SITE(87557)); Value H5_58366 = Value(function(w9339, "H5", 1, {}, 2));
for (Walk t129824(listed({Value((-9.0)), Value(9.0)})); t129824.next();) { Value a2_58368 = t129824.now();
{
(void)({ const Value t129825 = P14_58361; ({ const Value t129826[] = {Value((num(a2_58368) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_58368)) / 14.0))), ({ const Value t129827[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_58362, undefined, t129827, uint32_t(1)); })}; invoke(t129825, NM(259), SITE(87558), t129826, uint32_t(5)); }); });
(void)({ const Value t129828 = P14_58361; ({ const Value t129829[] = {listed({listed({listed({a2_58368, Value(3.7)}), listed({Value((num(a2_58368) - 3.0)), Value(f9339(Value(((num(a2_58368) - 3.0) / 14.0))))})}), listed({listed({a2_58368, Value(3.7)}), listed({add(a2_58368, Value(3.0)), Value(f9339(Value((num(add(a2_58368, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t129828, NM(372), SITE(87559), t129829, uint32_t(3)); }); });
}
}
(void)({ const Value t129830 = c2_58364; invoke(t129830, NM(148), SITE(87560), nullptr, uint32_t(0)); });
(void)({ const Value t129831 = c2_58364; ({ const Value t129832[] = {({ const Value t129833 = B8_58359; ({ const Value t129834[] = {Value((-14.0))}; invoke(t129833, NM(300), SITE(87561), t129834, uint32_t(1)); }); }), ({ const Value t129835 = B8_58359; ({ const Value t129836[] = {Value(f9339(Value((-1.0))))}; invoke(t129835, NM(367), SITE(87562), t129836, uint32_t(1)); }); })}; invoke(t129831, NM(149), SITE(87563), t129832, uint32_t(2)); }); });
(void)({ const Value t129837 = c2_58364; ({ const Value t129838[] = {({ const Value t129839 = B8_58359; ({ const Value t129840[] = {Value(14.0)}; invoke(t129839, NM(300), SITE(87564), t129840, uint32_t(1)); }); }), ({ const Value t129841 = B8_58359; ({ const Value t129842[] = {Value(f9339(Value(1.0)))}; invoke(t129841, NM(367), SITE(87565), t129842, uint32_t(1)); }); })}; invoke(t129837, NM(62), SITE(87566), t129838, uint32_t(2)); }); });
(void)({ const Value t129843 = c2_58364; ({ const Value t129844[] = {({ const Value t129845 = F6_58363; ({ const Value t129846[] = {Value(14.0)}; invoke(t129845, NM(300), SITE(87567), t129846, uint32_t(1)); }); }), ({ const Value t129847 = F6_58363; ({ const Value t129848[] = {Value(f9339(Value(1.0)))}; invoke(t129847, NM(367), SITE(87568), t129848, uint32_t(1)); }); })}; invoke(t129843, NM(62), SITE(87569), t129844, uint32_t(2)); }); });
(void)({ const Value t129849 = c2_58364; ({ const Value t129850[] = {({ const Value t129851 = F6_58363; ({ const Value t129852[] = {Value((-14.0))}; invoke(t129851, NM(300), SITE(87570), t129852, uint32_t(1)); }); }), ({ const Value t129853 = F6_58363; ({ const Value t129854[] = {Value(f9339(Value((-1.0))))}; invoke(t129853, NM(367), SITE(87571), t129854, uint32_t(1)); }); })}; invoke(t129849, NM(62), SITE(87572), t129850, uint32_t(2)); }); });
(void)({ const Value t129855 = c2_58364; invoke(t129855, NM(158), SITE(87573), nullptr, uint32_t(0)); });
(void)({ const Value t129862 = ({ const Value t129856 = K_58357; ({ const Value t129857[] = {({ const Value t129858 = K_58357; ({ const Value t129859[] = {({ const Value t129860 = T4_58360; ({ const Value t129861[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t129860, NM(99), SITE(87574), t129861, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L2_58365, NM(79), SITE(87575)))))}; invoke(t129858, NM(360), SITE(87576), t129859, uint32_t(3)); }); })}; invoke(t129856, NM(359), SITE(87577), t129857, uint32_t(1)); }); }); set(c2_58364, NM(49), t129862, SITE(87578)); t129862; });
(void)({ const Value t129863 = c2_58364; invoke(t129863, NM(74), SITE(87579), nullptr, uint32_t(0)); });
(void)({ const Value t129864 = P14_58361; ({ const Value t129865[] = {listed({listed({Value((-14.4)), Value((f9339(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f9339(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f9339(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f9339(Value((-1.0))) + 0.62))})}), ({ const Value t129866[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_58362, undefined, t129866, uint32_t(1)); })}; invoke(t129864, NM(129), SITE(87580), t129865, uint32_t(2)); }); });
(void)({ const Value t129867 = P14_58361; ({ const Value t129868[] = {listed({listed({Value((-14.4)), Value((f9339(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f9339(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f9339(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f9339(Value((-1.0))) + 0.38))})}), ({ const Value t129869[] = {get(T4_58360, NM(842), SITE(87581))}; call(mat5_58362, undefined, t129869, uint32_t(1)); })}; invoke(t129867, NM(129), SITE(87582), t129868, uint32_t(2)); }); });
{ double e_58369 = (-7.0);
for (; (e_58369 < 7.0); (e_58369 = (e_58369 + 1.0))) {
(void)({ const Value t129871 = P14_58361; ({ const Value t129872[] = {listed({listed({Value(((e_58369 * 2.0) + 0.1)), Value((f9339(Value((e_58369 / 7.0))) + 0.66))}), listed({Value(((e_58369 * 2.0) + 1.9)), Value((f9339(Value(((e_58369 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_58369 * 2.0) + 2.2)), Value((f9339(Value(((e_58369 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_58369 * 2.0) + 0.4)), Value((f9339(Value((e_58369 / 7.0))) + 1.15))})}), ({ const Value t129873[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_58362, undefined, t129873, uint32_t(1)); })}; invoke(t129871, NM(129), SITE(87583), t129872, uint32_t(2)); }); });
} }
(void)({ const Value t129874[] = {K_58357, B8_58359, H5_58366, Value(14.0)}; call(G.lampsUnder_1966, undefined, t129874, uint32_t(4)); });
return undefined;
}
// function 66621
Value w9432(const Call& c) { (void)c;     const Value t131184 = listOf(c[0]); Value k_58895 = element(t131184, 0.0); Value g_58896 = element(t131184, 1.0); 
return listed({k_58895, Value(function(w9433, "", 1, {g_58896}, 2))});
}
// closed 67432
Value w9497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59138 = c[0]; Value b_59139 = c[1]; 
return ({ const Value t131712 = ({ const Value t131711[] = {get(self, NM(32), SITE(88687)), a2_59138, b_59139}; call(G.locksNear_1768, undefined, t131711, uint32_t(3)); }); ({ const Value t131713[] = {Value(function(w9498, "", 1, {}, 2))}; invoke(t131712, NM(41), SITE(88688), t131713, uint32_t(1)); }); });
}
// add9 67553
Value w9525(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_59203 = c.fn->held_()[0]; const Value S03_59199 = c.fn->held_()[1]; const Value S110_59200 = c.fn->held_()[2]; const Value out7_59194 = c.fn->held_()[3];  Value q2_59273 = c[0]; Value a2_59274 = c[1]; Value b_59275 = c[2]; 
Value A3_59276 = ({ const Value t131894 = self; ({ const Value t131895[] = {q2_59273}; invoke(t131894, NM(1180), SITE(88870), t131895, uint32_t(1)); }); });
if (!truthy(({ const Value t131896 = sheets2_59203; ({ const Value t131897[] = {A3_59276}; invoke(t131896, NM(10), SITE(88871), t131897, uint32_t(1)); }); }))) {
{
(void)({ const Value t131898 = sheets2_59203; ({ const Value t131899[] = {A3_59276}; invoke(t131898, NM(573), SITE(88872), t131899, uint32_t(1)); }); });
({ const Value t131900 = A3_59276; const Value t131902 = get(t131900, NM(2824), SITE(88873)); const double t131903 = (num(t131902) + 1.0); set(t131900, NM(2824), Value(t131903), SITE(88874)); t131903; });
}
}
{ double k_59277 = std::floor((Jmax(num(a2_59274), num(S03_59199)) / G.CHUNK_2058));
for (; (({ double t131905 = k_59277; (t131905 * G.CHUNK_2058); }) < Jmin(num(b_59275), num(S110_59200))); (k_59277 = (k_59277 + 1.0))) {
(void)({ const Value t131906 = get(out7_59194, NM(555), SITE(88875)); ({ const Value t131907[] = {made(SHAPE(1559), {TX(6667), Value(true), A3_59276, Value(k_59277), Value((({ double t131908 = k_59277; (t131908 * G.CHUNK_2058); }) + 50.0)), ({ const Value t131909 = get(out7_59194, NM(303), SITE(88876)); ({ const Value t131910[] = {Value(function(w9526, "", 1, {}, 2))}; invoke(t131909, NM(4), SITE(88877), t131910, uint32_t(1)); }); })})}; invoke(t131906, NM(5), SITE(88878), t131907, uint32_t(1)); }); });
} }
return undefined;
}
// function 67592
Value w9551(const Call& c) { (void)c;     Value f3_59333 = c[0]; 
return add(get(f3_59333, NM(1484), SITE(88923)), Value(1.4));
}
// Q 67798
Value f9596(Value A3_59618, Value B8_59619, Value col_59620, Value L2_59518, Value pt_59520, double h1_59611) { 
return ({ const Value t132465 = L2_59518; ({ const Value t132466[] = {({ const Value t132467[] = {element(A3_59618, 0.0), element(A3_59618, 1.0), element(A3_59618, 2.0)}; call(pt_59520, undefined, t132467, uint32_t(3)); }), ({ const Value t132468[] = {element(B8_59619, 0.0), element(B8_59619, 1.0), element(A3_59618, 2.0)}; call(pt_59520, undefined, t132468, uint32_t(3)); }), ({ const Value t132469[] = {element(B8_59619, 0.0), element(B8_59619, 1.0), Value(h1_59611)}; call(pt_59520, undefined, t132469, uint32_t(3)); }), ({ const Value t132470[] = {element(A3_59618, 0.0), element(A3_59618, 1.0), Value(h1_59611)}; call(pt_59520, undefined, t132470, uint32_t(3)); }), col_59620, Value(3.0)}; invoke(t132465, NM(1481), SITE(89084), t132466, uint32_t(6)); }); });
}
// function 67957
Value w9637(const Call& c) { (void)c;   const Value h4_59831 = c.fn->held_()[0];  Value s2_59849 = c[0]; 
return Value((less(s2_59849, add(get(h4_59831, NM(80), SITE(89290)), Value(12.0)), 1) && less(s2_59849, Value((num(get(h4_59831, NM(343), SITE(89291))) - 12.0)), 0)));
}
// far 68204
Value w9715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60180 = c[0]; 
Value a2_60181 = ({ const Value t133145 = get(get(self, NM(659), SITE(89586)), NM(80), SITE(89587)); !t133145.none() ? t133145 : get(get(self, NM(659), SITE(89588)), NM(283), SITE(89589)); }); Value b_60182 = ({ const Value t133146 = get(get(self, NM(659), SITE(89590)), NM(343), SITE(89591)); !t133146.none() ? t133146 : get(get(self, NM(659), SITE(89592)), NM(85), SITE(89593)); });
return Value((less(s2_60180, a2_60181, 0) ? (num(a2_60181) - num(s2_60180)) : (less(s2_60180, b_60182, 1) ? (num(s2_60180) - num(b_60182)) : 0.0)));
}
// lights 69720
Value w9815(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_5666;
}
// between2 69892
Value w9823(const Call& c) { Globals& G = *now_; (void)c;     Value a2_60599 = c[0]; Value b_60600 = c[1]; 
return add(a2_60599, Value(({ double t133825 = (num(b_60600) - num(a2_60599)); (t133825 * num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)))); })));
}
// function 71015
Value w9922(const Call& c) { (void)c;     Value i_61081 = c[0]; 
return Value((equal(get(i_61081, NM(9), SITE(91107)), TX(253)) && !truthy(get(i_61081, NM(1123), SITE(91108)))));
}
// function 71461
Value w10003(const Call& c) { (void)c;   const Value face4_61542 = c.fn->held_()[0]; const Value st4_61486 = c.fn->held_()[1];  Value K_61546 = c[0]; 
(void)({ const Value t136028 = ({ const Value t136027 = ({ const Value t136026 = ({ Value t136024; t136024 = ({ const Value t136025 = face4_61542; if (t136025.none()) goto L136023; get(t136025, NM(429), SITE(92187)); }); L136023: t136024; }); truthy(t136026) ? t136026 : get(get(get(st4_61486, NM(32), SITE(92188)), NM(287), SITE(92189)), NM(1340), SITE(92190)); }); truthy(t136027) ? t136027 : get(K_61546, NM(1340), SITE(92191)); }); ({ const Value t136029[] = {K_61546}; call(t136028, undefined, t136029, uint32_t(1)); }); });
return undefined;
}
// function 71469
Value w10004(const Call& c) { (void)c;   const Value i_61478 = c.fn->held_()[0];  Value p2_61547 = c[0]; 
return (less(get(i_61478, NM(301), SITE(92196)), Value(0.0), 0) ? Value(({ double t136031 = (-num(get(p2_61547, NM(1482), SITE(92192)))); (t136031 - num(({ const Value t136030 = get(i_61478, NM(829), SITE(92193)); truthy(t136030) ? t136030 : Value(11.0); }))); })) : ({ Value t136033 = get(p2_61547, NM(1601), SITE(92194)); add(t136033, ({ const Value t136032 = get(i_61478, NM(829), SITE(92195)); truthy(t136032) ? t136032 : Value(11.0); })); }));
}
// function 71770
Value w10048(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_61906 = c[0]; 
return ({ const Value t136502 = self; ({ const Value t136503[] = {k_61906}; invoke(t136502, NM(2883), SITE(92662), t136503, uint32_t(1)); }); });
}
// function 72007
Value w10082(const Call& c) { (void)c;     Value v_62086 = c[0]; 
return Value((num(v_62086) / 255.0));
}
// function 74851
Value w10350(const Call& c) { (void)c;     Value a2_63681 = c[0]; 
return listed({listed({a2_63681, Value(0.0)}), listed({a2_63681, Value(1.05)})});
}
// carver 74867
Value w10352(const Call& c) { Globals& G = *now_; (void)c;     Value K_63688 = c[0]; Value q2_63689 = c[1]; Value T4_63690 = c[2]; 
Value P14_63691 = f228(K_63688, T4_63690, undefined);
for (Walk t140734(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t140734.next();) { const Value t140735 = listOf(t140734.now()); Value a2_63692 = element(t140735, 0.0); Value h4_63693 = element(t140735, 1.0);
{
(void)({ const Value t140736 = P14_63691; ({ const Value t140737[] = {listed({listed({Value((num(a2_63692) - 0.32)), Value(0.0)}), listed({Value((num(a2_63692) - 0.42)), Value((num(h4_63693) * 0.5))}), listed({Value((num(a2_63692) - 0.26)), Value((num(h4_63693) * 0.8))}), listed({Value((num(a2_63692) - 0.22)), h4_63693}), listed({add(a2_63692, Value(0.22)), h4_63693}), listed({add(a2_63692, Value(0.26)), Value((num(h4_63693) * 0.8))}), listed({add(a2_63692, Value(0.42)), Value((num(h4_63693) * 0.5))}), listed({add(a2_63692, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t140736, NM(129), SITE(95513), t140737, uint32_t(2)); }); });
(void)({ const Value t140738 = P14_63691; ({ const Value t140739[] = {Value((num(a2_63692) - 0.1)), Value((num(h4_63693) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t140738, NM(130), SITE(95514), t140739, uint32_t(5)); }); });
(void)({ const Value t140740 = P14_63691; ({ const Value t140741[] = {add(a2_63692, Value(0.12)), Value((num(h4_63693) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t140740, NM(130), SITE(95515), t140741, uint32_t(5)); }); });
}
}
(void)({ const Value t140742 = P14_63691; ({ const Value t140743[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t140742, NM(381), SITE(95516), t140743, uint32_t(5)); }); });
(void)({ const Value t140744 = P14_63691; ({ const Value t140745[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t140744, NM(129), SITE(95517), t140745, uint32_t(3)); }); });
if (truthy(({ const Value t140746[] = {K_63688}; call(G.out3_2338, undefined, t140746, uint32_t(1)); }))) {
(void)({ const Value t140747[] = {K_63688, q2_63689, Value(0.9), made(SHAPE(1212), {TX(640), Value((-1.0)), Value(2.0), TX(6850)})}; call(G.one3_2341, undefined, t140747, uint32_t(4)); });
}
return undefined;
}
// function 74903
Value w10356(const Call& c) { (void)c;   const Value l_63705 = c.fn->held_()[0]; const Value c2_63706 = c.fn->held_()[1]; const Value T4_63702 = c.fn->held_()[2];  const Value t140790 = listOf(c[0]); Value x_63711 = element(t140790, 0.0); Value y_63712 = element(t140790, 1.0); Value e_63713 = c[1]; 
if (truthy(e_63713)) {
{
const Value t140791 = listOf(element(l_63705, (num(e_63713) - 1.0))); Value a2_63714 = element(t140791, 0.0); Value b_63715 = element(t140791, 1.0);
(void)({ const Value t140792 = c2_63706; ({ const Value t140793[] = {Value((num(add(a2_63714, x_63711)) / 2.0)), Value(({ double t140794 = (num(add(b_63715, y_63712)) / 2.0); (t140794 + (0.3 * num(get(T4_63702, NM(361), SITE(95542))))); })), x_63711, y_63712}; invoke(t140792, NM(157), SITE(95543), t140793, uint32_t(4)); }); });
}
} else {
(void)({ const Value t140795 = c2_63706; ({ const Value t140796[] = {x_63711, y_63712}; invoke(t140795, NM(149), SITE(95544), t140796, uint32_t(2)); }); });
}
return undefined;
}
// trailers 76383
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value K_64283 = c[0]; Value i_64284 = c[1]; Value T4_64285 = c[2]; 
const Value t142230 = T4_64285; needObject(t142230); Value r_64286 = get(t142230, NM(313), SITE(96375)); Value P14_64287 = ({ const Value t142231[] = {K_64283, get(T4_64285, NM(300), SITE(96376)), add(get(T4_64285, NM(33), SITE(96377)), Value(1.0)), get(T4_64285, NM(361), SITE(96378)), get(T4_64285, NM(92), SITE(96379))}; call(G.pen5_2369, undefined, t142231, uint32_t(5)); }); Value mat5_64288 = ({ const Value t142232[] = {K_64283}; call(G.near8_2367, undefined, t142232, uint32_t(1)); }); const Value t142233 = K_64283; needObject(t142233); Value c2_64289 = get(t142233, NM(127), SITE(96380)); Value L2_64290 = get(t142233, NM(97), SITE(96381)); Value silver_64291 = listed({({ const Value t142234[] = {listed({Value(186.0), Value(194.0), Value(198.0)})}; call(mat5_64288, undefined, t142234, uint32_t(1)); }), ({ const Value t142235[] = {listed({Value(172.0), Value(182.0), Value(188.0)})}; call(mat5_64288, undefined, t142235, uint32_t(1)); }), ({ const Value t142236[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; call(mat5_64288, undefined, t142236, uint32_t(1)); })});
(void)({ const double t142237 = 1.0; set(c2_64289, NM(147), Value(t142237), SITE(96382)); t142237; });
{ double j_64296 = 0.0;
for (; (j_64296 < 3.0); (j_64296 = (j_64296 + 1.0))) {
{
double a2_64297 = ((-17.0) + (j_64296 * 13.0)); double w_64298 = (6.6 + (1.4 * num(({ const Value t142239[] = {Value(j_64296)}; call(r_64286, undefined, t142239, uint32_t(1)); }))));
(void)({ const Value t142240 = P14_64287; ({ const Value t142241[] = {Value((a2_64297 + (w_64298 * 0.5))), Value(0.36), Value(0.36), ({ const Value t142242[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(mat5_64288, undefined, t142242, uint32_t(1)); }), Value(true)}; invoke(t142240, NM(130), SITE(96383), t142241, uint32_t(5)); }); });
(void)({ const Value t142243 = c2_64289; invoke(t142243, NM(148), SITE(96384), nullptr, uint32_t(0)); });
Value X_64299 = get(P14_64287, NM(300), SITE(96385)); Value Y_64300 = get(P14_64287, NM(367), SITE(96386));
(void)({ const Value t142244 = c2_64289; ({ const Value t142245[] = {({ const Value t142246[] = {Value(a2_64297)}; call(X_64299, undefined, t142246, uint32_t(1)); }), ({ const Value t142247[] = {Value(0.6)}; call(Y_64300, undefined, t142247, uint32_t(1)); })}; invoke(t142244, NM(149), SITE(96387), t142245, uint32_t(2)); }); });
(void)({ const Value t142248 = c2_64289; ({ const Value t142249[] = {({ const Value t142250[] = {Value((a2_64297 - 0.5))}; call(X_64299, undefined, t142250, uint32_t(1)); }), ({ const Value t142251[] = {Value(2.7)}; call(Y_64300, undefined, t142251, uint32_t(1)); }), ({ const Value t142252[] = {Value((a2_64297 + 1.5))}; call(X_64299, undefined, t142252, uint32_t(1)); }), ({ const Value t142253[] = {Value(2.85)}; call(Y_64300, undefined, t142253, uint32_t(1)); })}; invoke(t142248, NM(157), SITE(96388), t142249, uint32_t(4)); }); });
(void)({ const Value t142254 = c2_64289; ({ const Value t142255[] = {({ const Value t142256[] = {Value(((a2_64297 + w_64298) - 1.5))}; call(X_64299, undefined, t142256, uint32_t(1)); }), ({ const Value t142257[] = {Value(2.85)}; call(Y_64300, undefined, t142257, uint32_t(1)); })}; invoke(t142254, NM(62), SITE(96389), t142255, uint32_t(2)); }); });
(void)({ const Value t142258 = c2_64289; ({ const Value t142259[] = {({ const Value t142260[] = {Value(((a2_64297 + w_64298) + 0.5))}; call(X_64299, undefined, t142260, uint32_t(1)); }), ({ const Value t142261[] = {Value(2.7)}; call(Y_64300, undefined, t142261, uint32_t(1)); }), ({ const Value t142262[] = {Value((a2_64297 + w_64298))}; call(X_64299, undefined, t142262, uint32_t(1)); }), ({ const Value t142263[] = {Value(0.6)}; call(Y_64300, undefined, t142263, uint32_t(1)); })}; invoke(t142258, NM(157), SITE(96390), t142259, uint32_t(4)); }); });
(void)({ const Value t142264 = c2_64289; invoke(t142264, NM(158), SITE(96391), nullptr, uint32_t(0)); });
(void)({ const Value t142265 = element(silver_64291, j_64296); set(c2_64289, NM(49), t142265, SITE(96392)); t142265; });
(void)({ const Value t142266 = c2_64289; invoke(t142266, NM(74), SITE(96393), nullptr, uint32_t(0)); });
(void)({ const Value t142267 = get(T4_64285, NM(92), SITE(96394)); set(c2_64289, NM(146), t142267, SITE(96395)); t142267; });
(void)({ const Value t142268 = c2_64289; invoke(t142268, NM(150), SITE(96396), nullptr, uint32_t(0)); });
(void)({ const Value t142269 = P14_64287; ({ const Value t142270[] = {listed({listed({listed({Value((a2_64297 - 0.1)), Value(1.1)}), listed({Value(((a2_64297 + w_64298) + 0.1)), Value(1.1)})}), listed({listed({Value((a2_64297 + (w_64298 * 0.3))), Value(0.6)}), listed({Value((a2_64297 + (w_64298 * 0.3))), Value(2.8)})}), listed({listed({Value((a2_64297 + (w_64298 * 0.72))), Value(0.6)}), listed({Value((a2_64297 + (w_64298 * 0.72))), Value(2.8)})})}), ({ const Value t142271 = K_64283; ({ const Value t142272[] = {G.BLACK13_2364, Value(0.2)}; invoke(t142271, NM(359), SITE(96397), t142272, uint32_t(2)); }); }), Value(0.7)}; invoke(t142269, NM(372), SITE(96398), t142270, uint32_t(3)); }); });
(void)({ const Value t142273 = P14_64287; ({ const Value t142274[] = {Value((a2_64297 + 0.7)), Value(1.5), Value(1.1), Value(0.8), ({ const Value t142275[] = {K_64283, ({ const Value t142276[] = {Value((10.0 + j_64296))}; call(r_64286, undefined, t142276, uint32_t(1)); })}; call(G.pane3_2368, undefined, t142275, uint32_t(2)); })}; invoke(t142273, NM(259), SITE(96399), t142274, uint32_t(5)); }); });
(void)({ const Value t142277 = P14_64287; ({ const Value t142278[] = {Value((a2_64297 + (w_64298 * 0.44))), Value(0.65), Value(0.9), Value(1.9), ({ const Value t142279[] = {({ Value t142280 = listed({listed({Value(84.0), Value(142.0), Value(148.0)}), listed({Value(186.0), Value(84.0), Value(66.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t142280, j_64296); })}; call(mat5_64288, undefined, t142279, uint32_t(1)); })}; invoke(t142277, NM(259), SITE(96400), t142278, uint32_t(5)); }); });
(void)({ const Value t142281 = P14_64287; ({ const Value t142282[] = {Value((a2_64297 + (w_64298 * 0.76))), Value(1.5), Value(1.0), Value(0.8), ({ const Value t142283[] = {K_64283, ({ const Value t142284[] = {Value((14.0 + j_64296))}; call(r_64286, undefined, t142284, uint32_t(1)); })}; call(G.pane3_2368, undefined, t142283, uint32_t(2)); })}; invoke(t142281, NM(259), SITE(96401), t142282, uint32_t(5)); }); });
(void)({ const Value t142285 = P14_64287; ({ const Value t142286[] = {Value(((a2_64297 + w_64298) - 0.1)), Value(0.6), Value(1.2), Value(0.12), ({ const Value t142287[] = {listed({Value(90.0), Value(88.0), Value(86.0)})}; call(mat5_64288, undefined, t142287, uint32_t(1)); }), Value(false)}; invoke(t142285, NM(259), SITE(96402), t142286, uint32_t(6)); }); });
if ((j_64296 < 2.0)) {
{
(void)({ const Value t142288 = P14_64287; ({ const Value t142289[] = {listed({listed({Value((a2_64297 + (w_64298 * 0.36))), Value(2.55)}), listed({Value(((a2_64297 + (w_64298 * 0.36)) + 0.3)), Value(2.75)}), listed({Value(((a2_64297 + w_64298) + 0.6)), Value(2.5)}), listed({Value(((a2_64297 + w_64298) + 1.0)), Value(2.15)})}), ({ const Value t142290[] = {({ Value t142291 = listed({listed({Value(206.0), Value(96.0), Value(74.0)}), listed({Value(88.0), Value(150.0), Value(156.0)})}); element(t142291, j_64296); })}; call(mat5_64288, undefined, t142290, uint32_t(1)); })}; invoke(t142288, NM(129), SITE(96403), t142289, uint32_t(2)); }); });
(void)({ const Value t142292 = P14_64287; ({ const Value t142293[] = {listed({listed({listed({Value(((a2_64297 + w_64298) + 0.9)), Value(2.2)}), listed({Value(((a2_64297 + w_64298) + 0.9)), Value(0.0)})})})}; invoke(t142292, NM(372), SITE(96404), t142293, uint32_t(1)); }); });
}
}
}
} }
Value l_64292 = Value(array()); Value bulbs2_64293 = Value(array());
{ double j_64301 = 0.0;
for (; (j_64301 < 3.0); (j_64301 = (j_64301 + 1.0))) {
{
double a2_64302 = ((-17.0) + (j_64301 * 13.0)); double b_64303 = (a2_64302 + 13.0);
{ double e_64304 = 0.0;
for (; (e_64304 <= 8.0); (e_64304 = (e_64304 + 1.0))) {
{
double u_64305 = (e_64304 / 8.0); double y_64306 = (4.3 - (1.1 * std::sin((u_64305 * M_PI))));
(void)({ const Value t142296 = l_64292; ({ const Value t142297[] = {listed({({ const Value t142298[] = {Value(a2_64302), Value(b_64303), Value(u_64305)}; call(G.mix_25, undefined, t142298, uint32_t(3)); }), Value(y_64306)})}; invoke(t142296, NM(5), SITE(96405), t142297, uint32_t(1)); }); });
(void)({ const Value t142299 = bulbs2_64293; ({ const Value t142300[] = {listed({({ const Value t142301[] = {Value(a2_64302), Value(b_64303), Value(u_64305)}; call(G.mix_25, undefined, t142301, uint32_t(3)); }), Value((y_64306 - 0.14)), Value(({ double t142302 = e_64304; (t142302 + (j_64301 * 9.0)); }))})}; invoke(t142299, NM(5), SITE(96406), t142300, uint32_t(1)); }); });
}
} }
(void)({ const Value t142303 = P14_64287; ({ const Value t142304[] = {listed({listed({listed({Value(a2_64302), Value(0.0)}), listed({Value(a2_64302), Value(4.3)})})})}; invoke(t142303, NM(372), SITE(96407), t142304, uint32_t(1)); }); });
}
} }
(void)({ const Value t142305 = P14_64287; ({ const Value t142306[] = {listed({l_64292}), ({ const Value t142307 = K_64283; ({ const Value t142308[] = {G.BLACK13_2364, Value(0.4)}; invoke(t142307, NM(359), SITE(96408), t142308, uint32_t(2)); }); }), Value(0.7)}; invoke(t142305, NM(372), SITE(96409), t142306, uint32_t(3)); }); });
if (less(get(L2_64290, NM(79), SITE(96410)), Value(0.01), 1)) {
for (Walk t142309(bulbs2_64293); t142309.next();) { const Value t142310 = listOf(t142309.now()); Value a2_64307 = element(t142310, 0.0); Value b_64308 = element(t142310, 1.0); Value e_64309 = element(t142310, 2.0);
{
(void)({ const Value t142314 = ({ const Value t142311 = K_64283; ({ const Value t142312[] = {({ Value t142313 = listed({listed({Value(255.0), Value(210.0), Value(140.0)}), listed({Value(255.0), Value(140.0), Value(110.0)}), listed({Value(150.0), Value(220.0), Value(190.0)})}); element(t142313, Jmod(num(e_64309), 3.0)); }), get(L2_64290, NM(79), SITE(96411))}; invoke(t142311, NM(359), SITE(96412), t142312, uint32_t(2)); }); }); set(c2_64289, NM(49), t142314, SITE(96413)); t142314; });
(void)({ const Value t142315 = c2_64289; ({ const Value t142316[] = {Value((num(({ const Value t142317 = P14_64287; ({ const Value t142318[] = {a2_64307}; invoke(t142317, NM(300), SITE(96414), t142318, uint32_t(1)); }); })) - 0.9)), Value((num(({ const Value t142319 = P14_64287; ({ const Value t142320[] = {b_64308}; invoke(t142319, NM(367), SITE(96415), t142320, uint32_t(1)); }); })) - 0.9)), Value(1.9), Value(1.9)}; invoke(t142315, NM(73), SITE(96416), t142316, uint32_t(4)); }); });
}
}
}
Value pink_64294 = ({ const Value t142321[] = {listed({Value(220.0), Value(122.0), Value(140.0)})}; call(mat5_64288, undefined, t142321, uint32_t(1)); });
for (Walk t142322(listed({Value(21.6), Value(23.0)})); t142322.next();) { Value a2_64310 = t142322.now();
{
(void)({ const Value t142323 = P14_64287; ({ const Value t142324[] = {listed({listed({listed({a2_64310, Value(0.0)}), listed({a2_64310, Value(0.6)})})})}; invoke(t142323, NM(372), SITE(96417), t142324, uint32_t(1)); }); });
(void)({ const Value t142325 = P14_64287; ({ const Value t142326[] = {listed({listed({Value((num(a2_64310) - 0.32)), Value(0.62)}), listed({add(a2_64310, Value(0.1)), Value(0.9)}), listed({add(a2_64310, Value(0.26)), Value(0.74)}), listed({add(a2_64310, Value(0.06)), Value(0.56)})}), pink_64294, Value(false)}; invoke(t142325, NM(129), SITE(96418), t142326, uint32_t(3)); }); });
(void)({ const Value t142327 = P14_64287; ({ const Value t142328[] = {listed({listed({listed({add(a2_64310, Value(0.2)), Value(0.74)}), listed({add(a2_64310, Value(0.34)), Value(1.02)}), listed({add(a2_64310, Value(0.22)), Value(1.18)}), listed({add(a2_64310, Value(0.4)), Value(1.12)})})}), pink_64294, Value(1.3)}; invoke(t142327, NM(372), SITE(96419), t142328, uint32_t(3)); }); });
}
}
double camp2_64295 = ({ Value t142332 = ({ const Value t142329[] = {K_64283, ({ const Value t142330[] = {Value(66.0)}; call(r_64286, undefined, t142330, uint32_t(1)); }), Value(0.0), Value((-4.0))}; call(G.night__2400, undefined, t142329, uint32_t(4)); }); (num(t142332) * (1.0 - num(({ const Value t142331[] = {get(get(K_64283, NM(309), SITE(96420)), NM(293), SITE(96421)), Value(0.04), Value(0.16)}; call(G.ease_27, undefined, t142331, uint32_t(3)); })))); });
(void)({ const Value t142333[] = {K_64283, Value(camp2_64295), Value(function(w10470, "", 0, {i_64284, K_64283, P14_64287, T4_64285, L2_64290}, 2))}; call(G.shown_2401, undefined, t142333, uint32_t(3)); });
(void)({ const Value t142334[] = {K_64283, Value(((1.0 - num(({ const Value t142335[] = {K_64283, ({ const Value t142336[] = {Value(66.0)}; call(r_64286, undefined, t142336, uint32_t(1)); }), Value(2.0), Value((-2.0))}; call(G.night__2400, undefined, t142335, uint32_t(4)); }))) * (1.0 - camp2_64295))), Value(function(w10471, "", 0, {K_64283, i_64284}, 2))}; call(G.shown_2401, undefined, t142334, uint32_t(3)); });
return undefined;
}
// roof 77205
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value K_64767 = c[0]; Value i_64768 = c[1]; Value B8_64769 = c[2]; Value T4_64770 = c[3]; Value box10_64771 = c[4]; 
Value P14_64772 = ({ const Value t143757[] = {K_64767, ({ const Value t143758 = B8_64769; ({ const Value t143759[] = {Value(0.0)}; invoke(t143758, NM(300), SITE(97427), t143759, uint32_t(1)); }); }), ({ const Value t143760 = B8_64769; ({ const Value t143761[] = {Value(0.0)}; invoke(t143760, NM(367), SITE(97428), t143761, uint32_t(1)); }); }), get(B8_64769, NM(361), SITE(97429)), get(T4_64770, NM(365), SITE(97430))}; call(G.pen5_2369, undefined, t143757, uint32_t(5)); }); Value F6_64773 = ({ const Value t143762[] = {Value(22.0)}; call(box10_64771, undefined, t143762, uint32_t(1)); }); double y_64774 = 4.5; const Value t143763 = K_64767; needObject(t143763); Value c2_64776 = get(t143763, NM(127), SITE(97431)); Value L2_64777 = get(t143763, NM(97), SITE(97432)); Value acc_64778 = ({ const Value t143764 = K_64767; ({ const Value t143765[] = {({ const Value t143766 = T4_64770; ({ const Value t143767[] = {get(T4_64770, NM(842), SITE(97433))}; invoke(t143766, NM(99), SITE(97434), t143767, uint32_t(1)); }); })}; invoke(t143764, NM(359), SITE(97435), t143765, uint32_t(1)); }); });
for (Walk t143768(listed({Value((-11.5)), Value(11.5)})); t143768.next();) { Value a2_64780 = t143768.now();
(void)({ const Value t143769 = P14_64772; ({ const Value t143770[] = {Value((num(a2_64780) - 0.17)), Value(0.0), Value(0.34), Value(y_64774), f10557(listed({Value(170.0), Value(164.0), Value(150.0)}), K_64767, T4_64770)}; invoke(t143769, NM(259), SITE(97436), t143770, uint32_t(5)); }); });
}
(void)({ const Value t143771 = c2_64776; invoke(t143771, NM(148), SITE(97437), nullptr, uint32_t(0)); });
(void)({ const Value t143772 = c2_64776; ({ const Value t143773[] = {({ const Value t143774 = B8_64769; ({ const Value t143775[] = {Value((-13.0))}; invoke(t143774, NM(300), SITE(97438), t143775, uint32_t(1)); }); }), ({ const Value t143776 = B8_64769; ({ const Value t143777[] = {Value(y_64774)}; invoke(t143776, NM(367), SITE(97439), t143777, uint32_t(1)); }); })}; invoke(t143772, NM(149), SITE(97440), t143773, uint32_t(2)); }); });
(void)({ const Value t143778 = c2_64776; ({ const Value t143779[] = {({ const Value t143780 = B8_64769; ({ const Value t143781[] = {Value(13.0)}; invoke(t143780, NM(300), SITE(97441), t143781, uint32_t(1)); }); }), ({ const Value t143782 = B8_64769; ({ const Value t143783[] = {Value(y_64774)}; invoke(t143782, NM(367), SITE(97442), t143783, uint32_t(1)); }); })}; invoke(t143778, NM(62), SITE(97443), t143779, uint32_t(2)); }); });
(void)({ const Value t143784 = c2_64776; ({ const Value t143785[] = {({ const Value t143786 = F6_64773; ({ const Value t143787[] = {Value(13.0)}; invoke(t143786, NM(300), SITE(97444), t143787, uint32_t(1)); }); }), ({ const Value t143788 = F6_64773; ({ const Value t143789[] = {Value(y_64774)}; invoke(t143788, NM(367), SITE(97445), t143789, uint32_t(1)); }); })}; invoke(t143784, NM(62), SITE(97446), t143785, uint32_t(2)); }); });
(void)({ const Value t143790 = c2_64776; ({ const Value t143791[] = {({ const Value t143792 = F6_64773; ({ const Value t143793[] = {Value((-13.0))}; invoke(t143792, NM(300), SITE(97447), t143793, uint32_t(1)); }); }), ({ const Value t143794 = F6_64773; ({ const Value t143795[] = {Value(y_64774)}; invoke(t143794, NM(367), SITE(97448), t143795, uint32_t(1)); }); })}; invoke(t143790, NM(62), SITE(97449), t143791, uint32_t(2)); }); });
(void)({ const Value t143796 = c2_64776; invoke(t143796, NM(158), SITE(97450), nullptr, uint32_t(0)); });
(void)({ const Value t143803 = ({ const Value t143797 = K_64767; ({ const Value t143798[] = {({ const Value t143799 = K_64767; ({ const Value t143800[] = {({ const Value t143801 = T4_64770; ({ const Value t143802[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t143801, NM(99), SITE(97451), t143802, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L2_64777, NM(79), SITE(97452)))))}; invoke(t143799, NM(360), SITE(97453), t143800, uint32_t(3)); }); })}; invoke(t143797, NM(359), SITE(97454), t143798, uint32_t(1)); }); }); set(c2_64776, NM(49), t143803, SITE(97455)); t143803; });
(void)({ const Value t143804 = c2_64776; invoke(t143804, NM(74), SITE(97456), nullptr, uint32_t(0)); });
(void)({ const Value t143805 = P14_64772; ({ const Value t143806[] = {listed({listed({Value((-13.6)), Value((y_64774 - 0.1))}), listed({Value((-13.1)), Value((y_64774 + 0.85))}), listed({Value(13.1), Value((y_64774 + 0.85))}), listed({Value(13.6), Value((y_64774 - 0.1))})}), f10557(listed({Value(222.0), Value(212.0), Value(188.0)}), K_64767, T4_64770)}; invoke(t143805, NM(129), SITE(97457), t143806, uint32_t(2)); }); });
(void)({ const Value t143807 = P14_64772; ({ const Value t143808[] = {Value((-13.5)), Value((y_64774 - 0.1)), Value(27.0), Value(0.3), acc_64778, Value(false)}; invoke(t143807, NM(259), SITE(97458), t143808, uint32_t(6)); }); });
(void)({ const Value t143809[] = {K_64767, P14_64772, listed({listed({listed({Value((-13.4)), Value((y_64774 + 0.32))}), listed({Value(13.4), Value((y_64774 + 0.32))})})}), ({ Value t143811 = G.NEON3_2366; element(t143811, ({ Value t143810 = listed({TX(22), TX(2151), TX(1765)}); element(t143810, Jmod(num(get(i_64768, NM(296), SITE(97459))), 3.0)); })); }), Value(1.2)}; call(G.tube5_2371, undefined, t143809, uint32_t(5)); });
(void)({ const Value t143812[] = {K_64767, P14_64772, ({ Value t143813 = listed({TX(6980), TX(4550), TX(6981), TX(6982)}); element(t143813, Jmod(num(get(i_64768, NM(296), SITE(97460))), 4.0)); }), Value(0.0), Value((y_64774 + 1.05)), Value(1.15), ({ Value t143815 = G.NEON3_2366; element(t143815, ({ Value t143814 = listed({TX(1765), TX(22), TX(2151)}); element(t143814, Jmod(num(get(i_64768, NM(296), SITE(97461))), 3.0)); })); }), ({ const Value t143816[] = {K_64767, get(i_64768, NM(296), SITE(97462))}; call(G.flick_2373, undefined, t143816, uint32_t(2)); })}; call(G.neonText2_2372, undefined, t143812, uint32_t(8)); });
if (less(get(L2_64777, NM(79), SITE(97463)), Value(0.01), 1)) {
{
(void)({ const Value t143819 = ({ const Value t143817 = K_64767; ({ const Value t143818[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L2_64777, NM(79), SITE(97464))))))}; invoke(t143817, NM(359), SITE(97465), t143818, uint32_t(2)); }); }); set(c2_64776, NM(49), t143819, SITE(97466)); t143819; });
{ double e_64781 = (-10.0);
for (; (e_64781 <= 10.0); (void)(e_64781 = (e_64781 + 4.0))) {
(void)({ const Value t143821 = c2_64776; ({ const Value t143822[] = {({ const Value t143823 = B8_64769; ({ const Value t143824[] = {Value(e_64781)}; invoke(t143823, NM(300), SITE(97467), t143824, uint32_t(1)); }); }), ({ const Value t143825 = B8_64769; ({ const Value t143826[] = {Value((y_64774 - 0.2))}; invoke(t143825, NM(367), SITE(97468), t143826, uint32_t(1)); }); }), Value((1.4 * num(get(B8_64769, NM(361), SITE(97469))))), Value(1.6)}; invoke(t143821, NM(73), SITE(97470), t143822, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// shade4 79087
Value w10692(const Call& c) { (void)c;     Value K_65258 = c[0]; Value P14_65259 = c[1]; Value l_65260 = c[2]; Value d_65261 = c[3]; Value al_65262 = c[4]; 
Value c2_65263 = get(K_65258, NM(127), SITE(97840));
(void)({ const Value t144496 = c2_65263; invoke(t144496, NM(54), SITE(97841), nullptr, uint32_t(0)); });
(void)({ const Value t144497 = P14_65259; ({ const Value t144498[] = {l_65260}; invoke(t144497, NM(371), SITE(97842), t144498, uint32_t(1)); }); });
(void)({ const Value t144499 = c2_65263; invoke(t144499, NM(414), SITE(97843), nullptr, uint32_t(0)); });
(void)({ const Value t144500 = P14_65259; ({ const Value t144501[] = {d_65261, al_65262}; invoke(t144500, NM(376), SITE(97844), t144501, uint32_t(2)); }); });
(void)({ const Value t144502 = c2_65263; invoke(t144502, NM(61), SITE(97845), nullptr, uint32_t(0)); });
return undefined;
}
// function 80053
Value w10780(const Call& c) { (void)c;   const double a2_65842 = num(c.fn->held_()[0]);  Value __65846 = c[0]; Value k_65847 = c[1]; 
return listed({listed({Value(((a2_65842 + 10.0) + (num(k_65847) * 6.0))), Value(0.0)}), listed({Value(((a2_65842 + 10.0) + (num(k_65847) * 6.0))), Value(10.0)})});
}
// limo 80906
Value w10881(const Call& c) { Globals& G = *now_; (void)c;     Value K_66423 = c[0]; Value q2_66424 = c[1]; Value T4_66425 = c[2]; 
Value P14_66426 = f228(K_66423, T4_66425, made(SHAPE(173), {Value((less(({ const Value t147629 = T4_66425; ({ const Value t147630[] = {Value(1.0)}; invoke(t147629, NM(313), SITE(99768), t147630, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t147631 = T4_66425; ({ const Value t147632[] = {get(T4_66425, NM(0), SITE(99769)), get(T4_66425, NM(33), SITE(99770)), Value(4.6)}; invoke(t147631, NM(82), SITE(99771), t147632, uint32_t(3)); }); });
(void)({ const Value t147633[] = {P14_66426, Value(0.0), Value(9.2), (less(({ const Value t147634 = T4_66425; ({ const Value t147635[] = {Value(2.0)}; invoke(t147634, NM(313), SITE(99772), t147635, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(1689), {Value(0.28)})}; call(G.car_2550, undefined, t147633, uint32_t(6)); });
(void)({ const Value t147636 = P14_66426; ({ const Value t147637[] = {({ const Value t147638 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t147639[] = {Value(function(w10882, "", 1, {}, 2))}; invoke(t147638, NM(41), SITE(99773), t147639, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t147636, NM(372), SITE(99774), t147637, uint32_t(3)); }); });
(void)({ const Value t147640[] = {K_66423, q2_66424, Value((5.8 * num(get(P14_66426, NM(121), SITE(99775))))), made(SHAPE(1690), {Value((-num(get(P14_66426, NM(121), SITE(99776))))), TX(7275), TX(7275), Value(1.0), TX(7275)})}; call(G.one4_2537, undefined, t147640, uint32_t(4)); });
if ((less(get(get(K_66423, NM(309), SITE(99777)), NM(293), SITE(99778)), Value(0.4), 0) && less(({ const Value t147641 = T4_66425; ({ const Value t147642[] = {Value(4.0)}; invoke(t147641, NM(313), SITE(99779), t147642, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t147643[] = {K_66423, q2_66424, Value(((-5.8) * num(get(P14_66426, NM(121), SITE(99780))))), made(SHAPE(1209), {get(P14_66426, NM(121), SITE(99781)), TX(970)}), Value(1.0)}; call(G.one4_2537, undefined, t147643, uint32_t(5)); });
(void)({ const Value t147644[] = {K_66423, q2_66424, Value(((-6.8) * num(get(P14_66426, NM(121), SITE(99782))))), made(SHAPE(177), {get(P14_66426, NM(121), SITE(99783)), TX(638)}), Value(2.0)}; call(G.one4_2537, undefined, t147644, uint32_t(5)); });
}
}
return undefined;
}
// flyfisher 81225
Value w10915(const Call& c) { Globals& G = *now_; (void)c;     Value K_66604 = c[0]; Value q2_66605 = c[1]; Value T4_66606 = c[2]; 
Value P14_66607 = f228(K_66604, T4_66606, undefined); double u_66608 = std::sin((num(get(K_66604, NM(90), SITE(100080))) * 1.6)); Value l_66609 = Value(array());
(void)({ const Value t148134[] = {K_66604, P14_66607, Value((-7.0)), Value(7.0), get(q2_66605, NM(302), SITE(100081))}; call(G.creek_2540, undefined, t148134, uint32_t(5)); });
(void)({ const Value t148135[] = {K_66604, q2_66605, Value(0.0), made(SHAPE(1687), {TX(640), Value(1.0), Value(2.0), TX(441), TX(7299)})}; call(G.one4_2537, undefined, t148135, uint32_t(4)); });
(void)({ const Value t148136 = P14_66607; ({ const Value t148137[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_66608))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t148136, NM(372), SITE(100082), t148137, uint32_t(3)); }); });
{ double e_66610 = 0.0;
for (; (e_66610 <= 10.0); (e_66610 = (e_66610 + 1.0))) {
(void)({ const Value t148139 = l_66609; ({ const Value t148140[] = {listed({Value(((1.0 + (0.5 * u_66608)) + ((e_66610 * 0.55) * ((u_66608 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t148141 = (3.4 + ((0.7 * std::sin((e_66610 * 0.5))) * u_66608)); (t148141 - (e_66610 * 0.02)); }))})}; invoke(t148139, NM(5), SITE(100083), t148140, uint32_t(1)); }); });
} }
(void)({ const Value t148142 = P14_66607; ({ const Value t148143[] = {listed({l_66609}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t148142, NM(372), SITE(100084), t148143, uint32_t(3)); }); });
return undefined;
}
// function 81343
Value w10930(const Call& c) { (void)c;     const Value t148293 = listOf(c[0]); Value a2_66674 = element(t148293, 0.0); Value b_66675 = element(t148293, 1.0); 
return listed({Value(({ double t148294 = (num(a2_66674) * 0.95); (t148294 - (num(b_66675) * 0.3)); })), Value(({ double t148295 = (4.8 + (num(b_66675) * 0.95)); (t148295 + (num(a2_66674) * 0.3)); }))});
}
// outlets 82207
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value K_67235 = c[0]; Value i_67236 = c[1]; Value T4_67237 = c[2]; 
Value P14_67238 = ({ const Value t149803[] = {K_67235, T4_67237}; call(G.kit4_2553, undefined, t149803, uint32_t(2)); }); Value q2_67239 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_67240 = 0.0;
for (; (e_67240 < 6.0); (e_67240 = (e_67240 + 1.0))) {
{
double a2_67241 = ((-48.0) + (e_67240 * 16.0)); double h4_67242 = (6.0 + (2.0 * num(({ const Value t149805[] = {get(i_67236, NM(296), SITE(101086)), Value(e_67240)}; call(G.hash_28, undefined, t149805, uint32_t(2)); }))));
(void)({ const Value t149806 = P14_67238; ({ const Value t149807[] = {Value(a2_67241), Value((-3.0)), Value(16.0), Value((h4_67242 + 3.0)), element(q2_67239, Jmod(e_67240, 3.0))}; invoke(t149806, NM(259), SITE(101087), t149807, uint32_t(5)); }); });
(void)({ const Value t149808 = P14_67238; ({ const Value t149809[] = {Value((a2_67241 - 0.3)), Value(h4_67242), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t149808, NM(259), SITE(101088), t149809, uint32_t(5)); }); });
(void)({ const Value t149810 = P14_67238; ({ const Value t149811[] = {Value((a2_67241 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t149812 = get(i_67236, NM(296), SITE(101089)); add(t149812, Value(e_67240)); }), made(SHAPE(525), {Value(1.0), Value(0.8)})}; invoke(t149810, NM(380), SITE(101090), t149811, uint32_t(10)); }); });
(void)({ const Value t149813 = P14_67238; ({ const Value t149814[] = {({ Value t149816 = listed({TX(7362), TX(7363), TX(7364), TX(2166), TX(7365), TX(7366)}); element(t149816, Jmod(num(({ double t149815 = e_67240; add(Value(t149815), get(i_67236, NM(296), SITE(101091))); })), 6.0)); }), Value((a2_67241 + 8.0)), Value((h4_67242 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t149813, NM(60), SITE(101092), t149814, uint32_t(5)); }); });
}
} }
(void)({ const Value t149817 = P14_67238; ({ const Value t149818[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t149817, NM(259), SITE(101093), t149818, uint32_t(5)); }); });
(void)({ const Value t149819 = P14_67238; ({ const Value t149820[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t149821 = P14_67238; ({ const Value t149822[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t149821, NM(375), SITE(101094), t149822, uint32_t(1)); }); })}; invoke(t149819, NM(129), SITE(101095), t149820, uint32_t(2)); }); });
for (Walk t149823(listed({listed({Value((-34.0)), TX(1763), TX(2070)}), listed({Value((-27.0)), TX(1762), TX(92), Value((-1.0))}), listed({Value((-14.0)), TX(1297), TX(6615)}), listed({Value(8.0), TX(957), TX(95)}), listed({Value(16.0), TX(1763), TX(2067), Value((-1.0))}), listed({Value(30.0), TX(1762), TX(6067)})})); t149823.next();) { const Value t149824 = listOf(t149823.now()); Value d_67243 = element(t149824, 0.0); Value k_67244 = element(t149824, 1.0); Value paint4_67245 = element(t149824, 2.0); Value dir_67246 = element(t149824, 3.0);
(void)({ const Value t149825 = K_67235; ({ const Value t149826[] = {made(SHAPE(534), {k_67244, add(get(i_67236, NM(283), SITE(101096)), d_67243), ({ const Value t149827 = dir_67246; truthy(t149827) ? t149827 : Value(1.0); }), Value(0.0), Value(4.7), paint4_67245, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_67236, NM(298), SITE(101097))) - 1.0)), Value(function(w11018, "", 1, {K_67235, i_67236}, 2))}; invoke(t149825, NM(1450), SITE(101098), t149826, uint32_t(3)); }); });
}
for (Walk t149828(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t149828.next();) { Value a2_67248 = t149828.now();
(void)({ const Value t149829[] = {P14_67238, a2_67248, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_67248)) & i32(15.0)))}; call(G.palm2_2257, undefined, t149829, uint32_t(5)); });
}
return undefined;
}
// mulecorral 82294
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value K_67296 = c[0]; Value i_67297 = c[1]; Value T4_67298 = c[2]; 
Value P14_67299 = ({ const Value t149971[] = {K_67296, ({ const Value t149972[] = {K_67296, i_67297, T4_67298}; call(G.atRoad_2555, undefined, t149972, uint32_t(3)); })}; call(G.kit4_2553, undefined, t149971, uint32_t(2)); });
(void)({ const Value t149973 = P14_67299; ({ const Value t149974[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t149973, NM(259), SITE(101179), t149974, uint32_t(5)); }); });
(void)({ const Value t149975 = P14_67299; ({ const Value t149976[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t149977 = P14_67299; ({ const Value t149978[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t149977, NM(375), SITE(101180), t149978, uint32_t(1)); }); })}; invoke(t149975, NM(129), SITE(101181), t149976, uint32_t(2)); }); });
(void)({ const Value t149979 = P14_67299; ({ const Value t149980[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t149979, NM(259), SITE(101182), t149980, uint32_t(5)); }); });
Value l_67300 = Value(array());
for (Walk t149981(listed({Value(0.5), Value(1.0), Value(1.45)})); t149981.next();) { Value b_67301 = t149981.now();
(void)({ const Value t149982 = l_67300; ({ const Value t149983[] = {listed({listed({Value((-10.0)), b_67301}), listed({Value(16.0), b_67301})})}; invoke(t149982, NM(5), SITE(101183), t149983, uint32_t(1)); }); });
}
{ double e_67302 = 0.0;
for (; (e_67302 < 11.0); (e_67302 = (e_67302 + 1.0))) {
(void)({ const Value t149985 = l_67300; ({ const Value t149986[] = {listed({listed({Value(((-10.0) + (e_67302 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_67302 * 2.6))), Value(1.6)})})}; invoke(t149985, NM(5), SITE(101184), t149986, uint32_t(1)); }); });
} }
{ double e_67303 = 0.0;
for (; (e_67303 < 7.0); (e_67303 = (e_67303 + 1.0))) {
{
Value h4_67304 = ({ const Value t149988[] = {get(i_67297, NM(296), SITE(101185)), Value(e_67303)}; call(G.hash_28, undefined, t149988, uint32_t(2)); });
(void)({ const Value t149989 = K_67296; ({ const Value t149990[] = {TX(782), add(Value(({ double t149991 = (num(get(i_67297, NM(283), SITE(101186))) - 7.0); (t149991 + (e_67303 * 3.1)); })), h4_67304), Value((num(get(i_67297, NM(298), SITE(101187))) - 0.1)), made(SHAPE(1730), {Value((less(h4_67304, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t149992[] = {Value(std::sin(({ double t149993 = (num(get(K_67296, NM(90), SITE(101188))) * 0.15); (t149993 + (e_67303 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_27, undefined, t149992, uint32_t(3)); }), ({ Value t149994 = get(K_67296, NM(90), SITE(101189)); add(t149994, Value(e_67303)); }), ({ Value t149995 = listed({TX(7253), TX(7367), TX(5998), TX(6919)}); element(t149995, double(i32((num(h4_67304) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t149989, NM(923), SITE(101190), t149990, uint32_t(4)); }); });
}
} }
(void)({ const Value t149996 = P14_67299; ({ const Value t149997[] = {l_67300, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P14_67299, NM(361), SITE(101191))))))}; invoke(t149996, NM(372), SITE(101192), t149997, uint32_t(3)); }); });
{ double e_67305 = 0.0;
for (; (e_67305 < 4.0); (e_67305 = (e_67305 + 1.0))) {
(void)({ const Value t149999 = P14_67299; ({ const Value t150000[] = {listed({listed({Value(((-9.0) + (e_67305 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_67305 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_67305 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_67305 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_67305 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t149999, NM(129), SITE(101193), t150000, uint32_t(2)); }); });
} }
(void)({ const Value t150001 = P14_67299; ({ const Value t150002[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t150001, NM(259), SITE(101194), t150002, uint32_t(5)); }); });
(void)({ const Value t150003[] = {K_67296, i_67297, Value((num(get(i_67297, NM(298), SITE(101195))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1627), {Value(1.0), Value(2.0), TX(7368), TX(640)})}), listed({Value(8.0), made(SHAPE(1624), {Value((-1.0)), Value(2.0), TX(7269)})}), listed({Value(12.0), made(SHAPE(1667), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2556, undefined, t150003, uint32_t(4)); });
(void)({ const Value t150004 = P14_67299; ({ const Value t150005[] = {Value(22.0), Value(0.0), Value(5.0), TX(250), Value(3.0)}; invoke(t150004, NM(387), SITE(101196), t150005, uint32_t(5)); }); });
return undefined;
}
// elephants 83598
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value K_67819 = c[0]; Value q2_67820 = c[1]; Value T4_67821 = c[2]; 
Value n3_67822 = ({ const Value t150720[] = {T4_67821, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2631, undefined, t150720, uint32_t(4)); }); Value l_67823 = ({ const Value t150721 = global(NM(319), SITE(101519)); ({ const Value t150722[] = {made(SHAPE(14), {n3_67822}), Value(function(w11151, "", 2, {}, 2))}; invoke(t150721, NM(320), SITE(101520), t150722, uint32_t(2)); }); });
if (less(({ const Value t150723 = T4_67821; ({ const Value t150724[] = {Value(3.0)}; invoke(t150723, NM(313), SITE(101521), t150724, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f3423(K_67819, q2_67820, T4_67821, l_67823, n3_67822, 6.2, 1.2, 130.0, made(SHAPE(1736), {Value(function(w11152, "each", 1, {K_67819, l_67823, T4_67821}, 2))}));
} else {
(void)({ double t150725 = (6.0 * num(n3_67822)); f3421(K_67819, q2_67820, T4_67821, l_67823, n3_67822, t150725, made(SHAPE(1737), {Value(1.6), Value(0.0), Value(function(w11153, "each", 1, {K_67819}, 2))})); });
}
if (less(({ const Value t150726 = T4_67821; ({ const Value t150727[] = {Value(5.0)}; invoke(t150726, NM(313), SITE(101522), t150727, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_67828 = 0.0;
for (; (j_67828 < 3.0); (j_67828 = (j_67828 + 1.0))) {
(void)({ const Value t150729 = K_67819; ({ const Value t150730[] = {TX(882), Value(({ double t150731 = (num(get(q2_67820, NM(283), SITE(101523))) - 8.0); (t150731 + (j_67828 * 1.4)); })), Value((num(get(q2_67820, NM(298), SITE(101524))) - 2.0)), made(SHAPE(1738), {Value(1.0), Value(0.7)})}; invoke(t150729, NM(923), SITE(101525), t150730, uint32_t(4)); }); });
} }
}
return undefined;
}
// mosque 84758
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value K_68641 = c[0]; Value i_68642 = c[1]; Value T4_68643 = c[2]; 
if (!truthy(({ const Value t153184[] = {K_68641, i_68642, Value((-16.0)), Value(16.0)}; call(G.wide2_2651, undefined, t153184, uint32_t(4)); }))) {
return undefined;
}
Value P14_68644 = ({ const Value t153185[] = {K_68641, i_68642, T4_68643}; call(G.at5_2650, undefined, t153185, uint32_t(3)); }); Value w_68645 = ({ const Value t153186 = T4_68643; ({ const Value t153187[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t153186, NM(366), SITE(103180), t153187, uint32_t(1)); }); }); Value g_68646 = ({ const Value t153188 = T4_68643; ({ const Value t153189[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t153188, NM(366), SITE(103181), t153189, uint32_t(1)); }); }); Value lit6_68647 = ({ const Value t153190 = get(K_68641, NM(97), SITE(103182)); ({ const Value t153191[] = {({ const Value t153192[] = {get(i_68642, NM(296), SITE(103183)), Value(772.0)}; call(G.hash_28, undefined, t153192, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t153190, NM(84), SITE(103184), t153191, uint32_t(4)); }); });
(void)({ const Value t153193 = P14_68644; ({ const Value t153194[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_68645}; invoke(t153193, NM(259), SITE(103185), t153194, uint32_t(5)); }); });
(void)({ const Value t153195 = P14_68644; ({ const Value t153196[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_68646}; invoke(t153195, NM(259), SITE(103186), t153196, uint32_t(5)); }); });
{ double e_68649 = 0.0;
for (; (e_68649 < 5.0); (e_68649 = (e_68649 + 1.0))) {
{
double x_68650 = ((-8.0) + (e_68649 * 2.6));
(void)({ const Value t153198 = P14_68644; ({ const Value t153199[] = {listed({listed({Value(x_68650), Value(0.0)}), listed({Value(x_68650), Value(2.4)}), listed({Value((x_68650 + 0.7)), Value(3.4)}), listed({Value((x_68650 + 1.4)), Value(2.4)}), listed({Value((x_68650 + 1.4)), Value(0.0)})}), ({ const Value t153200 = T4_68643; ({ const Value t153201[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t153200, NM(366), SITE(103187), t153201, uint32_t(1)); }); })}; invoke(t153198, NM(129), SITE(103188), t153199, uint32_t(2)); }); });
if (less(lit6_68647, Value(0.02), 1)) {
(void)({ const Value t153202 = P14_68644; ({ const Value t153203[] = {listed({listed({Value(x_68650), Value(0.0)}), listed({Value(x_68650), Value(2.4)}), listed({Value((x_68650 + 0.7)), Value(3.4)}), listed({Value((x_68650 + 1.4)), Value(2.4)}), listed({Value((x_68650 + 1.4)), Value(0.0)})}), ({ const Value t153204 = K_68641; ({ const Value t153205[] = {G.WARM14_2619, Value((0.7 * num(lit6_68647)))}; invoke(t153204, NM(359), SITE(103189), t153205, uint32_t(2)); }); }), Value(false)}; invoke(t153202, NM(129), SITE(103190), t153203, uint32_t(3)); }); });
}
}
} }

(void)f11309((-2.0), 5.4, 2.9, P14_68644, g_68646);
(void)({ const Value t153206 = P14_68644; ({ const Value t153207[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_68645}; invoke(t153206, NM(259), SITE(103191), t153207, uint32_t(5)); }); });
(void)({ const Value t153208 = P14_68644; ({ const Value t153209[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_68646}; invoke(t153208, NM(259), SITE(103192), t153209, uint32_t(5)); }); });
(void)({ const Value t153210 = P14_68644; ({ const Value t153211[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_68646}; invoke(t153210, NM(259), SITE(103193), t153211, uint32_t(5)); }); });
(void)f11309(7.1, 13.4, 1.1, P14_68644, g_68646);
if (less(lit6_68647, Value(0.2), 1)) {
(void)({ const Value t153212 = P14_68644; ({ const Value t153213[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t153214 = K_68641; ({ const Value t153215[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_68647}; invoke(t153214, NM(359), SITE(103194), t153215, uint32_t(2)); }); })}; invoke(t153212, NM(130), SITE(103195), t153213, uint32_t(4)); }); });
}
{ double j_68657 = 0.0;
for (; (j_68657 < 4.0); (j_68657 = (j_68657 + 1.0))) {
(void)({ const Value t153217 = K_68641; ({ const Value t153218[] = {Value(({ double t153219 = (num(get(i_68642, NM(283), SITE(103196))) - 11.0); (t153219 - (j_68657 * 1.4)); })), Value((num(get(i_68642, NM(298), SITE(103197))) - 1.0)), ({ Obj* t153220 = object(5); copyInto(t153220, ({ const Value t153221 = K_68641; ({ const Value t153222[] = {Value(Jmod(num(({ Value t153223 = get(i_68642, NM(296), SITE(103198)); add(t153223, Value(j_68657)); })), 47.0))}; invoke(t153221, NM(466), SITE(103199), t153222, uint32_t(1)); }); })); t153220->put(NM(116), TX(91)); t153220->put(NM(115), TX(91)); t153220->put(NM(183), Value(1.0)); t153220->put(NM(168), TX(74)); Value{t153220}; })}; invoke(t153217, NM(312), SITE(103200), t153218, uint32_t(3)); }); });
} }
(void)({ Value t153224 = add(get(i_68642, NM(283), SITE(103201)), Value(12.0)); Value t153225 = get(i_68642, NM(298), SITE(103202)); Value t153226 = get(i_68642, NM(296), SITE(103203)); f3420(K_68641, TX(7469), t153224, t153225, Value(9.0), t153226, get(T4_68643, NM(366), SITE(103204)), undefined, undefined); });
return undefined;
}
// function 85349
Value w11338(const Call& c) { (void)c;   const double y_68801 = num(c.fn->held_()[0]);  Value a2_68815 = c[0]; 
return listed({listed({Value((num(a2_68815) * 0.62)), Value((y_68801 + 2.7))}), listed({Value((num(a2_68815) * 1.08)), Value(y_68801)})});
}
// function 88484
Value w11591(const Call& c) { (void)c;     Value __70282 = c[0]; Value e_70283 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70283) * 2.0)))}), listed({Value(((-134.0) + (num(e_70283) * 13.0))), Value(15.0)})});
}
// dryDay2 89265
Value w11680(const Call& c) { Globals& G = *now_; (void)c;     Value e_70875 = c[0]; 
return ({ const Value t159619 = ({ const Value t159618[] = {e_70875}; call(G.day11_2779, undefined, t159618, uint32_t(1)); }); !truthy(t159619) ? t159619 : Value(less(get(get(e_70875, NM(309), SITE(107025)), NM(293), SITE(107026)), Value(0.1), 0)); });
}
// function 89270
Value w11686(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_70884 = c.fn->held_()[0]; const Value lift6_70885 = c.fn->held_()[1]; const Value low9_70883 = c.fn->held_()[2];  Value X_70886 = c[0]; Value z_70887 = c[1]; Value base9_70888 = c[2]; Value k_70889 = c[3]; Value sd_70890 = c[4]; 
Value n3_70891 = ({ const Value t159632[] = {sd_70890, k_70889, X_70886, z_70887}; call(G.roll2_2785, undefined, t159632, uint32_t(4)); }); double off3_70892 = Jmax(0.0, (num(z_70887) - 45.0));
double h4_70893 = (num(({ Value t159636 = add(base9_70888, Value(({ double t159634 = (num(({ const Value t159633[] = {Value(off3_70892), Value(10.0), Value(160.0)}; call(G.ease_27, undefined, t159633, uint32_t(3)); })) * num(bumps_70884)); (t159634 * ((num(n3_70891) * 1.6) - 0.2)); }))); add(t159636, Value(({ double t159635 = (off3_70892 * num(lift6_70885)); (t159635 * (0.5 + (0.8 * num(n3_70891)))); }))); })) - (Jmin(num(z_70887), 2600.0) * 0.0008));
if (less(z_70887, Value(9000.0), 1)) {
{
double r_70894 = (1.0 - std::fabs(num(({ const Value t159637[] = {sd_70890, add(k_70889, Value(100.0)), Value((num(X_70886) / ((num(z_70887) * 0.16) + 900.0)))}; call(G.noise_29, undefined, t159637, uint32_t(3)); })))); Value on13_70895 = ({ const Value t159638[] = {({ const Value t159639[] = {sd_70890, add(k_70889, Value(160.0)), Value((num(X_70886) / 21000.0))}; call(G.noise_29, undefined, t159639, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_27, undefined, t159638, uint32_t(3)); });
(void)(h4_70893 = ({ double t159641 = h4_70893; (t159641 + ({ double t159640 = ((num(low9_70883) * (less(z_70887, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_70895)); (t159640 * ((0.22 + (0.78 * Jpow(r_70894, 3.0))) + (0.14 * num(n3_70891)))); })); }));
}
}
return Value(h4_70893);
}
// species 89637
Value w11711(const Call& c) { (void)c;     Value r_70994 = c[0]; 
return (less(r_70994, Value(0.22), 0) ? listed({TX(7543), Value(2.4), Value(4.4)}) : (less(r_70994, Value(0.4), 0) ? listed({TX(2083), Value(5.0), Value(9.0)}) : (less(r_70994, Value(0.56), 0) ? listed({TX(7460), Value(9.0), Value(17.0)}) : (less(r_70994, Value(0.7), 0) ? listed({TX(7430), Value(1.4), Value(2.3)}) : (less(r_70994, Value(0.8), 0) ? listed({TX(54), Value(4.0), Value(7.0)}) : (less(r_70994, Value(0.88), 0) ? listed({TX(7450), Value(1.4), Value(3.0)}) : listed({TX(7538), Value(1.8), Value(3.6)})))))));
}
// tree2 90915
Value w11798(const Call& c) { Globals& G = *now_; (void)c;     Value K_71197 = c[0]; Value X_71198 = c[1]; Value m3_71199 = c[2]; Value i_71200 = c[3]; 
Value P14_71201 = ({ const Value t160265[] = {K_71197, ({ const Value t160266 = K_71197; ({ const Value t160267[] = {X_71198, Value(60.0)}; invoke(t160266, NM(419), SITE(107362), t160267, uint32_t(2)); }); }), add(({ const Value t160268 = K_71197; ({ const Value t160269[] = {({ const Value t160270 = get(K_71197, NM(308), SITE(107363)); ({ const Value t160271[] = {X_71198}; invoke(t160270, NM(481), SITE(107364), t160271, uint32_t(1)); }); }), Value(60.0)}; invoke(t160268, NM(420), SITE(107365), t160269, uint32_t(2)); }); }), Value(1.0)), m3_71199, ({ const Value t160272 = K_71197; ({ const Value t160273[] = {get(K_71197, NM(92), SITE(107366)), Value(0.6)}; invoke(t160272, NM(359), SITE(107367), t160273, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t160265, uint32_t(5)); }); Value mat5_71202 = ({ const Value t160274[] = {K_71197}; call(G.near6_1563, undefined, t160274, uint32_t(1)); }); double s2_71203 = double(i32(num(i_71200)) & i32(255.0)); double h4_71204 = (5.4 + (2.0 * num(({ const Value t160275[] = {i_71200, Value(3.0)}; call(G.hash_28, undefined, t160275, uint32_t(2)); })))); double sw_71205 = (0.1 * std::sin(num(add(Value((num(get(K_71197, NM(90), SITE(107368))) * 0.9)), i_71200))));
(void)({ const Value t160276 = P14_71201; ({ const Value t160277[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_71204 * 0.5))}), listed({Value((-0.1)), Value((h4_71204 * 0.8))})}), listed({listed({Value(0.15), Value((h4_71204 * 0.45))}), listed({Value(1.2), Value((h4_71204 * 0.8))})}), listed({listed({Value(0.1), Value((h4_71204 * 0.5))}), listed({Value((-1.3)), Value((h4_71204 * 0.85))})})}), ({ const Value t160278[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_71202, undefined, t160278, uint32_t(1)); }), Value((0.3 * num(m3_71199)))}; invoke(t160276, NM(372), SITE(107369), t160277, uint32_t(3)); }); });
(void)({ const Value t160279 = P14_71201; ({ const Value t160280[] = {({ const Value t160281[] = {Value(s2_71203), Value(sw_71205), Value(h4_71204), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob_1580, undefined, t160281, uint32_t(7)); }), ({ const Value t160282[] = {listed({Value(84.0), Value(118.0), Value(62.0)})}; call(mat5_71202, undefined, t160282, uint32_t(1)); })}; invoke(t160279, NM(129), SITE(107370), t160280, uint32_t(2)); }); });
bool red_71206 = less(({ const Value t160283[] = {i_71200, Value(5.0)}; call(G.hash_28, undefined, t160283, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t160284[] = {P14_71201, Value((s2_71203 + 3.0)), Value((sw_71205 - 0.2)), Value((h4_71204 + 0.3)), Value(2.5), Value(1.0), ({ const Value t160285[] = {(red_71206 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(102.0), Value(138.0), Value(70.0)}))}; call(mat5_71202, undefined, t160285, uint32_t(1)); }), ({ const Value t160286[] = {(red_71206 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(94.0), Value(130.0), Value(66.0)}))}; call(mat5_71202, undefined, t160286, uint32_t(1)); })}; call(G.bloom_1579, undefined, t160284, uint32_t(8)); });
return undefined;
}
// g 93121
double f11957(double u_72042) { 
return (std::sin((((u_72042 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// PT3 94337
Value w12058(const Call& c) { Globals& G = *now_; (void)c;     Value K_72735 = c[0]; Value i_72736 = c[1]; Value T4_72737 = c[2]; Value t164620 = c[3]; if (t164620.undef()) t164620 = Value(1.0); Value dir_72738 = t164620; 
(void)({ const double t164621 = 0.9; set(get(K_72735, NM(127), SITE(110019)), NM(147), Value(t164621), SITE(110020)); t164621; });
return ({ const Value t164622[] = {K_72735, get(T4_72737, NM(300), SITE(110021)), add(({ const Value t164623 = K_72735; ({ const Value t164624[] = {({ const Value t164625 = get(K_72735, NM(308), SITE(110022)); ({ const Value t164626[] = {get(i_72736, NM(283), SITE(110023))}; invoke(t164625, NM(481), SITE(110024), t164626, uint32_t(1)); }); }), get(i_72736, NM(298), SITE(110025))}; invoke(t164623, NM(420), SITE(110026), t164624, uint32_t(2)); }); }), Value(2.0)), get(T4_72737, NM(361), SITE(110027)), get(T4_72737, NM(92), SITE(110028)), dir_72738}; call(G.pen3_1566, undefined, t164622, uint32_t(6)); });
}
// ends3 94379
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value land_72792 = c[0]; Value X_72793 = c[1]; Value end_72794 = c[2]; Value more7_72795 = c[3]; 
for (Walk t164713(get(land_72792, NM(327), SITE(110081))); t164713.next();) { Value i_72796 = t164713.now();
{
double d_72797 = std::fabs((num(X_72793) - num(get(i_72796, NM(283), SITE(110082)))));
if ((less(get(i_72796, NM(298), SITE(110083)), Value(95.0), 0) && (d_72797 < 110.0))) {
(void)(end_72794 = ({ const Value t164714[] = {end_72794, (truthy(({ Value t164718 = G.DOCKS_2947; element(t164718, get(i_72796, NM(286), SITE(110086))); })) ? Value(({ Value t164716 = end_72794; Jmin(num(t164716), num(({ Value t164715 = G.DOCKS_2947; element(t164715, get(i_72796, NM(286), SITE(110084))); }))); })) : (truthy(more7_72795) ? Value(({ Value t164717 = end_72794; Jmax(num(t164717), num(add(get(i_72796, NM(298), SITE(110085)), more7_72795))); })) : end_72794)), Value((1.0 - num(({ const Value t164719[] = {Value(d_72797), Value(46.0), Value(110.0)}; call(G.ease_27, undefined, t164719, uint32_t(3)); }))))}; call(G.mix_25, undefined, t164714, uint32_t(3)); }));
}
}
}
return end_72794;
}
// megayacht 95021
Value w12092(const Call& c) { Globals& G = *now_; (void)c;     Value K_72915 = c[0]; Value i_72916 = c[1]; Value T4_72917 = c[2]; 
Value P14_72918 = ({ const Value t164933[] = {K_72915, i_72916, T4_72917}; call(G.float_2873, undefined, t164933, uint32_t(3)); }); const Value t164934 = T4_72917; needObject(t164934); Value mat5_72919 = get(t164934, NM(366), SITE(110161)); Value r_72920 = get(t164934, NM(313), SITE(110162)); Value q2_72921 = ({ const Value t164935[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_72919, undefined, t164935, uint32_t(1)); }); Value g_72922 = ({ const Value t164936 = K_72915; ({ const Value t164937[] = {({ const Value t164938 = K_72915; ({ const Value t164939[] = {({ const Value t164940 = get(K_72915, NM(97), SITE(110163)); ({ const Value t164941[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t164940, NM(393), SITE(110164), t164941, uint32_t(1)); }); }), G.WARM19_2928, Value((0.8 * num(({ const Value t164942 = get(K_72915, NM(97), SITE(110165)); ({ const Value t164943[] = {Value(0.4), Value(0.5)}; invoke(t164942, NM(395), SITE(110166), t164943, uint32_t(2)); }); }))))}; invoke(t164938, NM(360), SITE(110167), t164939, uint32_t(3)); }); })}; invoke(t164936, NM(359), SITE(110168), t164937, uint32_t(1)); }); }); Value hull6_72923 = ((Jmod(num(get(i_72916, NM(296), SITE(110169))), 3.0) == 1.0) ? ({ const Value t164944[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_72919, undefined, t164944, uint32_t(1)); }) : q2_72921); double k_72924 = (less(({ const Value t164945[] = {Value(1.0)}; call(r_72920, undefined, t164945, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q_72925 = ({ const Value t164946[] = {K_72915, ({ const Value t164947 = P14_72918; ({ const Value t164948[] = {Value(0.0)}; invoke(t164947, NM(300), SITE(110170), t164948, uint32_t(1)); }); }), ({ const Value t164949 = P14_72918; ({ const Value t164950[] = {Value(0.0)}; invoke(t164949, NM(367), SITE(110171), t164950, uint32_t(1)); }); }), Value((num(get(P14_72918, NM(361), SITE(110172))) * k_72924)), get(P14_72918, NM(365), SITE(110173)), Value((less(({ const Value t164951[] = {Value(2.0)}; call(r_72920, undefined, t164951, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t164946, uint32_t(6)); });
if (less(get(get(K_72915, NM(97), SITE(110174)), NM(79), SITE(110175)), Value(0.02), 1)) {
(void)({ const Value t164952[] = {K_72915, ({ const Value t164953 = Q_72925; ({ const Value t164954[] = {Value(0.0)}; invoke(t164953, NM(300), SITE(110176), t164954, uint32_t(1)); }); }), ({ const Value t164955 = Q_72925; ({ const Value t164956[] = {Value(0.0)}; invoke(t164955, NM(367), SITE(110177), t164956, uint32_t(1)); }); }), Value((26.0 * num(get(Q_72925, NM(361), SITE(110178))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_72915, NM(97), SITE(110179)), NM(79), SITE(110180)))))}; call(G.glow_1567, undefined, t164952, uint32_t(6)); });
}
(void)({ const Value t164957 = Q_72925; ({ const Value t164958[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_72923}; invoke(t164957, NM(596), SITE(110181), t164958, uint32_t(2)); }); });
(void)({ const Value t164959 = Q_72925; ({ const Value t164960[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_72921}; invoke(t164959, NM(259), SITE(110182), t164960, uint32_t(5)); }); });
(void)({ const Value t164961 = Q_72925; ({ const Value t164962[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_72921}; invoke(t164961, NM(129), SITE(110183), t164962, uint32_t(2)); }); });
(void)({ const Value t164963 = Q_72925; ({ const Value t164964[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_72921}; invoke(t164963, NM(129), SITE(110184), t164964, uint32_t(2)); }); });
(void)({ const Value t164965 = Q_72925; ({ const Value t164966[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_72921}; invoke(t164965, NM(129), SITE(110185), t164966, uint32_t(2)); }); });
for (Walk t164967(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t164967.next();) { const Value t164968 = listOf(t164967.now()); Value a2_72926 = element(t164968, 0.0); Value b_72927 = element(t164968, 1.0); Value w_72928 = element(t164968, 2.0);
(void)({ const Value t164969 = Q_72925; ({ const Value t164970[] = {listed({listed({a2_72926, b_72927}), listed({a2_72926, add(b_72927, Value(1.2))}), listed({Value((num(add(a2_72926, w_72928)) - 1.0)), add(b_72927, Value(1.2))}), listed({add(add(a2_72926, w_72928), Value(1.0)), b_72927})}), g_72922, Value(false)}; invoke(t164969, NM(129), SITE(110186), t164970, uint32_t(3)); }); });
}
(void)({ const Value t164971 = Q_72925; ({ const Value t164972[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_72921}; invoke(t164971, NM(129), SITE(110187), t164972, uint32_t(2)); }); });
(void)({ const Value t164973 = Q_72925; ({ const Value t164974[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t164975[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_72919, undefined, t164975, uint32_t(1)); }), Value(1.2)}; invoke(t164973, NM(372), SITE(110188), t164974, uint32_t(3)); }); });
(void)({ const Value t164976 = Q_72925; ({ const Value t164977[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_72921}; invoke(t164976, NM(130), SITE(110189), t164977, uint32_t(4)); }); });
(void)({ const Value t164978 = Q_72925; ({ const Value t164979[] = {({ Arr* t164980 = array(3); t164980->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t164980, ({ const Value t164981[] = {Q_72925, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2975, undefined, t164981, uint32_t(6)); })); t164980->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t164980}; }), ({ const Value t164982[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_72919, undefined, t164982, uint32_t(1)); }), Value(0.9)}; invoke(t164978, NM(372), SITE(110190), t164979, uint32_t(3)); }); });
{ double e_72929 = 0.0;
for (; (e_72929 < 3.0); (e_72929 = (e_72929 + 1.0))) {
(void)({ const Value t164984[] = {K_72915, Q_72925, Value(((-28.0) + (e_72929 * 2.4))), Value(4.7), ({ const Value t164985[] = {({ Value t164987 = G.SHADE_2867; element(t164987, Jmod(num(({ double t164986 = e_72929; add(Value(t164986), get(i_72916, NM(296), SITE(110191))); })), 6.0)); })}; call(mat5_72919, undefined, t164985, uint32_t(1)); }), ({ const Value t164988[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_72919, undefined, t164988, uint32_t(1)); }), Value(double(i32(e_72929) & i32(1.0)))}; call(G.body_2945, undefined, t164984, uint32_t(7)); });
} }
(void)({ const Value t164989[] = {K_72915, Q_72925, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM19_2928}; call(G.lampRow_1616, undefined, t164989, uint32_t(4)); });
return undefined;
}
// function 96087
Value w12196(const Call& c) { (void)c;     Value x_73677 = c[0]; 
return listed({listed({x_73677, Value((-0.5))}), listed({x_73677, Value(2.2)})});
}
// paddleboards 96240
Value w12212(const Call& c) { Globals& G = *now_; (void)c;     Value K_73787 = c[0]; Value q2_73788 = c[1]; Value T4_73789 = c[2]; 
Value f3_73790 = get(T4_73789, NM(74), SITE(111679));
{ double e_73791 = 0.0;
for (; (e_73791 < 3.0); (e_73791 = (e_73791 + 1.0))) {
{
Value z_73792 = ({ Value t167784 = get(q2_73788, NM(298), SITE(111680)); add(t167784, Value((e_73791 * 9.0))); }); Value X_73793 = ({ Value t167790 = ({ Value t167789 = get(q2_73788, NM(283), SITE(111681)); add(t167789, element(({ const Value t167785[] = {({ Value t167788 = get(K_73787, NM(90), SITE(111682)); add(t167788, Value((num(({ const Value t167786 = T4_73789; ({ const Value t167787[] = {Value(e_73791)}; invoke(t167786, NM(313), SITE(111683), t167787, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn2_2904, undefined, t167785, uint32_t(3)); }), 0.0)); }); add(t167790, Value((e_73791 * 5.0))); }); Value dir_73794 = element(({ const Value t167791[] = {({ Value t167794 = get(K_73787, NM(90), SITE(111684)); add(t167794, Value((num(({ const Value t167792 = T4_73789; ({ const Value t167793[] = {Value(e_73791)}; invoke(t167792, NM(313), SITE(111685), t167793, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn2_2904, undefined, t167791, uint32_t(3)); }), 1.0);
if (less(({ const Value t167795 = get(K_73787, NM(287), SITE(111686)); ({ const Value t167796[] = {X_73793, z_73792}; invoke(t167795, NM(6), SITE(111687), t167796, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_73795 = ({ const Value t167797[] = {K_73787, ({ const Value t167798 = K_73787; ({ const Value t167799[] = {X_73793, z_73792}; invoke(t167798, NM(419), SITE(111688), t167799, uint32_t(2)); }); }), ({ const Value t167800 = K_73787; ({ const Value t167801[] = {Value(0.0), z_73792}; invoke(t167800, NM(420), SITE(111689), t167801, uint32_t(2)); }); }), Value(({ Value t167802 = get(K_73787, NM(101), SITE(111690)); (num(t167802) / num(add(z_73792, get(K_73787, NM(409), SITE(111691))))); })), get(T4_73789, NM(365), SITE(111692)), dir_73794}; call(G.pen3_1566, undefined, t167797, uint32_t(6)); }); double s2_73796 = std::sin(({ double t167803 = (num(get(K_73787, NM(90), SITE(111693))) * 1.6); (t167803 + e_73791); })); Value sk_73797 = ({ const Value t167804[] = {({ Value t167805 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167805, e_73791); })}; call(f3_73790, undefined, t167804, uint32_t(1)); });
(void)({ const Value t167806 = P14_73795; ({ const Value t167807[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t167808[] = {({ Value t167809 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t167809, e_73791); })}; call(f3_73790, undefined, t167808, uint32_t(1)); })}; invoke(t167806, NM(596), SITE(111694), t167807, uint32_t(2)); }); });
(void)({ const Value t167810 = P14_73795; ({ const Value t167811[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_73797, Value(Jmax(1.3, (0.14 * num(get(P14_73795, NM(361), SITE(111695))))))}; invoke(t167810, NM(372), SITE(111696), t167811, uint32_t(3)); }); });
(void)({ const Value t167812 = P14_73795; ({ const Value t167813[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t167814[] = {({ Value t167816 = G.SHADE_2867; element(t167816, Jmod(double(i32(num(({ Value t167815 = get(q2_73788, NM(302), SITE(111697)); add(t167815, Value(e_73791)); }))) & i32(1023.0)), 6.0)); })}; call(f3_73790, undefined, t167814, uint32_t(1)); }), Value(false)}; invoke(t167812, NM(259), SITE(111698), t167813, uint32_t(6)); }); });
(void)({ const Value t167817 = P14_73795; ({ const Value t167818[] = {Value(0.02), Value(1.72), Value(0.14), sk_73797, Value(false)}; invoke(t167817, NM(130), SITE(111699), t167818, uint32_t(5)); }); });
(void)({ const Value t167819 = P14_73795; ({ const Value t167820[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_73796))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_73796))), Value((-0.1))})})}), ({ const Value t167821[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_73790, undefined, t167821, uint32_t(1)); }), Value(1.1)}; invoke(t167819, NM(372), SITE(111700), t167820, uint32_t(3)); }); });
(void)({ const Value t167822 = P14_73795; ({ const Value t167823[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_73797, Value(1.3)}; invoke(t167822, NM(372), SITE(111701), t167823, uint32_t(3)); }); });
}
} }
return undefined;
}
// small7 96629
Value w12251(const Call& c) { Globals& G = *now_; (void)c;     Value K_74005 = c[0]; Value name_74006 = c[1]; Value X_74007 = c[2]; Value z_74008 = c[3]; Value seed2_74009 = c[4]; 
double m3_74010 = ({ Value t168385 = get(K_74005, NM(101), SITE(112030)); (num(t168385) / num(add(z_74008, get(K_74005, NM(409), SITE(112031))))); }); Value y_74011 = ({ const Value t168386 = K_74005; ({ const Value t168387[] = {({ const Value t168388 = get(K_74005, NM(287), SITE(112032)); ({ const Value t168389[] = {X_74007, z_74008}; invoke(t168388, NM(6), SITE(112033), t168389, uint32_t(2)); }); }), z_74008}; invoke(t168386, NM(420), SITE(112034), t168387, uint32_t(2)); }); }); Value x_74012 = ({ const Value t168390 = K_74005; ({ const Value t168391[] = {X_74007, z_74008}; invoke(t168390, NM(419), SITE(112035), t168391, uint32_t(2)); }); }); Value mat5_74013 = ({ const Value t168392[] = {K_74005}; call(G.near6_1563, undefined, t168392, uint32_t(1)); });
if ((less(x_74012, Value((num(get(get(K_74005, NM(259), SITE(112036)), NM(0), SITE(112037))) - 90.0)), 0) || less(x_74012, add(get(K_74005, NM(422), SITE(112038)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t168394; t168394 = ({ const Value t168395 = get(G.view7_2921, NM(1414), SITE(112039)); const Value t168396 = element(t168395, name_74006); if (t168396.none()) goto L168393; ({ const Value t168397[] = {K_74005, made(SHAPE(1833), {X_74007, z_74008, seed2_74009, name_74006, Value(function(w12252, "r", 1, {seed2_74009}, 2))}), made(SHAPE(1834), {Value(function(w12253, "r", 1, {seed2_74009}, 2)), Value(m3_74010), x_74012, y_74011, mat5_74013, ({ const Value t168398 = K_74005; ({ const Value t168399[] = {get(K_74005, NM(92), SITE(112040)), Value(0.7)}; invoke(t168398, NM(359), SITE(112041), t168399, uint32_t(2)); }); }), ({ const Value t168400 = K_74005; ({ const Value t168401[] = {get(K_74005, NM(92), SITE(112042)), Value(0.7)}; invoke(t168400, NM(359), SITE(112043), t168401, uint32_t(2)); }); }), Value(function(w12254, "shade", 0, {}, 0)), Value(function(w12255, "at", 1, {K_74005, z_74008}, 2)), Value(function(w12256, "field", 1, {K_74005, z_74008}, 2))})}; call(t168396, t168395, t168397, uint32_t(3)); }); }); L168393: t168394; });
return undefined;
}
// streetsign 100666
Value w12540(const Call& c) { Globals& G = *now_; (void)c;     Value K_75613 = c[0]; Value q2_75614 = c[1]; Value T4_75615 = c[2]; 
Value P14_75616 = ({ const Value t172597[] = {K_75613, T4_75615}; call(G.at7_3092, undefined, t172597, uint32_t(2)); }); Value f3_75617 = ({ const Value t172598[] = {K_75613}; call(G.near6_1563, undefined, t172598, uint32_t(1)); });
(void)({ const Value t172599[] = {K_75613, P14_75616, Value(0.0), Value(3.1)}; call(G.mast3_3101, undefined, t172599, uint32_t(4)); });
(void)({ const Value t172600[] = {K_75613, P14_75616, Value(0.0), Value(2.8), ({ const Value t172601[] = {K_75613, get(q2_75614, NM(283), SITE(114296))}; call(G.limitOf_3104, undefined, t172601, uint32_t(2)); })}; call(G.ring2_3100, undefined, t172600, uint32_t(5)); });
Value u_75618 = ({ const Value t172602 = T4_75615; ({ const Value t172603[] = {Value(1.0)}; invoke(t172602, NM(313), SITE(114297), t172603, uint32_t(1)); }); });
if (less(u_75618, Value(0.5), 0)) {
{
(void)({ const Value t172604 = P14_75616; ({ const Value t172605[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t172606[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_75617, undefined, t172606, uint32_t(1)); })}; invoke(t172604, NM(130), SITE(114298), t172605, uint32_t(4)); }); });
(void)({ const Value t172607 = P14_75616; ({ const Value t172608[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t172609[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_75617, undefined, t172609, uint32_t(1)); }), Value(false)}; invoke(t172607, NM(130), SITE(114299), t172608, uint32_t(5)); }); });
(void)({ const Value t172610 = P14_75616; ({ const Value t172611[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t172612[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_75617, undefined, t172612, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P14_75616, NM(361), SITE(114300))))))}; invoke(t172610, NM(372), SITE(114301), t172611, uint32_t(3)); }); });
}
} else {
if (less(u_75618, Value(0.75), 0)) {
{
(void)({ const Value t172613 = P14_75616; ({ const Value t172614[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t172615[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_75617, undefined, t172615, uint32_t(1)); })}; invoke(t172613, NM(259), SITE(114302), t172614, uint32_t(5)); }); });
(void)({ const Value t172616 = P14_75616; ({ const Value t172617[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t172618[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_75617, undefined, t172618, uint32_t(1)); }), Value(false)}; invoke(t172616, NM(129), SITE(114303), t172617, uint32_t(3)); }); });
}
}
}
return undefined;
}
// monkeys 100991
Value w12575(const Call& c) { (void)c;     Value K_75849 = c[0]; Value q2_75850 = c[1]; Value T4_75851 = c[2]; 
double n3_75852 = (3.0 + double(i32((num(({ const Value t173306 = T4_75851; ({ const Value t173307[] = {Value(1.0)}; invoke(t173306, NM(313), SITE(114707), t173307, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_75853 = 0.0;
for (; (j_75853 < n3_75852); (j_75853 = (j_75853 + 1.0))) {
{
bool go4_75854 = less(({ const Value t173309 = T4_75851; ({ const Value t173310[] = {Value((3.0 + j_75853))}; invoke(t173309, NM(313), SITE(114708), t173310, uint32_t(1)); }); }), Value(0.3), 0); double u_75855 = ({ double t173311 = (num(get(K_75849, NM(90), SITE(114709))) * 0.27); (t173311 + (j_75853 * 2.0)); });
(void)({ const Value t173312 = K_75849; ({ const Value t173313[] = {(go4_75854 ? TX(7998) : TX(595)), add(({ Value t173314 = get(q2_75850, NM(283), SITE(114710)); add(t173314, Value(((j_75853 - (n3_75852 / 2.0)) * 1.3))); }), Value((go4_75854 ? (std::sin(u_75855) * 2.4) : 0.0))), get(q2_75850, NM(298), SITE(114711)), made(SHAPE(1856), {Value((go4_75854 ? ((std::cos(u_75855) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t173315 = T4_75851; ({ const Value t173316[] = {Value((9.0 + j_75853))}; invoke(t173315, NM(313), SITE(114712), t173316, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_75854 ? Value(((((std::sin(u_75855) * 2.4) * ((std::cos(u_75855) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t173318 = (num(({ const Value t173317 = get(q2_75850, NM(302), SITE(114713)); truthy(t173317) ? t173317 : Value(1.0); })) * 7.0); (t173318 + j_75853); })), Value((go4_75854 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t173319 = (num(get(K_75849, NM(90), SITE(114714))) * 0.17); (t173319 + (j_75853 * 2.0)); })) * 5.0) - 2.0))))), TX(7915), TX(7916), Value(((j_75853 == 2.0) ? 0.6 : 1.0))})}; invoke(t173312, NM(923), SITE(114715), t173313, uint32_t(4)); }); });
}
} }
return undefined;
}
// kamakura 101100
Value w12591(const Call& c) { Globals& G = *now_; (void)c;     Value K_75943 = c[0]; Value q2_75944 = c[1]; Value T4_75945 = c[2]; 
Value P14_75946 = ({ const Value t173523[] = {K_75943, T4_75945}; call(G.at7_3092, undefined, t173523, uint32_t(2)); }); Value w_75947 = ({ const Value t173524 = K_75943; ({ const Value t173525[] = {({ const Value t173526 = K_75943; ({ const Value t173527[] = {({ const Value t173528 = get(K_75943, NM(97), SITE(114817)); ({ const Value t173529[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t173528, NM(393), SITE(114818), t173529, uint32_t(1)); }); }), get(get(K_75943, NM(97), SITE(114819)), NM(287), SITE(114820)), Value(0.1)}; invoke(t173526, NM(360), SITE(114821), t173527, uint32_t(3)); }); })}; invoke(t173524, NM(359), SITE(114822), t173525, uint32_t(1)); }); }); double n3_75948 = Jmax(0.25, num(({ const Value t173530[] = {K_75943}; call(G.eve_1652, undefined, t173530, uint32_t(1)); })));
(void)({ const Value t173531 = T4_75945; ({ const Value t173532[] = {get(T4_75945, NM(0), SITE(114823)), get(T4_75945, NM(33), SITE(114824)), Value(1.7)}; invoke(t173531, NM(82), SITE(114825), t173532, uint32_t(3)); }); });
(void)({ const Value t173533 = P14_75946; ({ const Value t173534[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_75947}; invoke(t173533, NM(596), SITE(114826), t173534, uint32_t(2)); }); });
(void)({ const Value t173535 = P14_75946; ({ const Value t173536[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t173537 = K_75943; ({ const Value t173538[] = {({ const Value t173539 = K_75943; ({ const Value t173540[] = {({ const Value t173541 = get(K_75943, NM(97), SITE(114827)); ({ const Value t173542[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t173541, NM(393), SITE(114828), t173542, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_75948)}; invoke(t173539, NM(360), SITE(114829), t173540, uint32_t(3)); }); })}; invoke(t173537, NM(359), SITE(114830), t173538, uint32_t(1)); }); }), Value(false)}; invoke(t173535, NM(596), SITE(114831), t173536, uint32_t(3)); }); });
(void)({ const Value t173543[] = {K_75943, ({ const Value t173544 = P14_75946; ({ const Value t173545[] = {Value(0.0)}; invoke(t173544, NM(300), SITE(114832), t173545, uint32_t(1)); }); }), ({ const Value t173546 = P14_75946; ({ const Value t173547[] = {Value(0.6)}; invoke(t173546, NM(367), SITE(114833), t173547, uint32_t(1)); }); }), Value((2.6 * num(get(P14_75946, NM(361), SITE(114834))))), G.WARM8_1633, Value(((0.6 * n3_75948) * num(({ const Value t173548[] = {K_75943}; call(G.eve_1652, undefined, t173548, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t173543, uint32_t(6)); });
(void)({ const Value t173549[] = {K_75943, get(q2_75944, NM(283), SITE(114835)), get(q2_75944, NM(298), SITE(114836)), ({ Obj* t173550 = object(4); copyInto(t173550, ({ const Value t173551 = K_75943; ({ const Value t173552[] = {get(q2_75944, NM(302), SITE(114837))}; invoke(t173551, NM(466), SITE(114838), t173552, uint32_t(1)); }); })); t173550->put(NM(88), Value(0.62)); t173550->put(NM(94), TX(6606)); t173550->put(NM(116), TX(8003)); Value{t173550}; })}; call(G.onFloor_3091, undefined, t173549, uint32_t(4)); });
return undefined;
}
// first 105643
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76941 = c[0]; 
(void)({ const Value t176757 = P14_76941; ({ const Value t176758[] = {({ const Value t176759[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_3206, undefined, t176759, uint32_t(5)); }), TX(2336)}; invoke(t176757, NM(101), SITE(116309), t176758, uint32_t(2)); }); });
(void)({ const Value t176760 = P14_76941; ({ const Value t176761[] = {({ const Value t176762[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_3206, undefined, t176762, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t176760, NM(362), SITE(116310), t176761, uint32_t(4)); }); });
return undefined;
}
// rigbox 106875
Value w12977(const Call& c) { Globals& G = *now_; (void)c;     Value h4_77156 = c[0]; Value more7_77157 = c[1]; 
return f4067(({ Obj* t177873 = object(9); t177873->put(NM(88), Value(0.2)); t177873->put(NM(560), G.BOX5_3226); t177873->put(NM(89), G.DUAL_3290); t177873->put(NM(152), Value(260.0)); t177873->put(NM(538), Value(80.0)); t177873->put(NM(1116), Value(26.0)); t177873->put(NM(283), ({ const Value t177874[] = {Value(129.5), h4_77156, Value(114.0), Value(2.0)}; call(G.TR2_3285, undefined, t177874, uint32_t(4)); })); t177873->put(NM(646), Value(function(w12978, "nose", 1, {}, 0))); copyInto(t177873, more7_77157); Value{t177873}; }));
}
// back 106894
Value w12980(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77160 = c[0]; 
(void)({ const Value t177877 = P14_77160; ({ const Value t177878[] = {({ const Value t177879[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3204, undefined, t177879, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.5)}; invoke(t177877, NM(330), SITE(116643), t177878, uint32_t(4)); }); });
(void)({ const Value t177880[] = {P14_77160, ({ const Value t177881[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3204, undefined, t177881, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one5_3247, undefined, t177880, uint32_t(5)); });
for (Walk t177882(listed({Value(60.0)})); t177882.next();) { Value x_77161 = t177882.now();
(void)({ const Value t177883 = P14_77160; ({ const Value t177884[] = {glue({TX(2295), x_77161, TX(8181), x_77161, TX(8220)}), Value(0.8), TX(2299), Value(0.4)}; invoke(t177883, NM(1710), SITE(116644), t177884, uint32_t(4)); }); });
}
(void)({ const Value t177885[] = {P14_77160}; call(G.bare2_3296, undefined, t177885, uint32_t(1)); });
(void)({ const Value t177886[] = {P14_77160, Value(92.0), Value(390.0)}; call(G.tops_3283, undefined, t177886, uint32_t(3)); });
(void)({ const Value t177887 = P14_77160; ({ const Value t177888[] = {TX(8183), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t177887, NM(330), SITE(116645), t177888, uint32_t(4)); }); });
return undefined;
}
// leg 107437
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77266 = c[0]; Value h4_77267 = c[1]; Value k_77268 = c[2]; Value f3_77269 = c[3]; Value col_77270 = c[4]; Value t178535 = c[5]; if (t178535.undef()) t178535 = Value(15.0); Value w_77271 = t178535; Value t178536 = c[6]; if (t178536.undef()) t178536 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_77272 = t178536; 
(void)({ const Value t178537 = P14_77266; ({ const Value t178538[] = {glue({TX(2295), element(f3_77269, 0.0), TX(25), add(element(f3_77269, 1.0), Value(5.0)), TX(2296), element(k_77268, 0.0), TX(25), element(k_77268, 1.0)}), Value((num(w_77271) * 0.82)), col_77270, Value(1.0)}; invoke(t178537, NM(1710), SITE(116849), t178538, uint32_t(4)); }); });
(void)({ const Value t178539 = P14_77266; ({ const Value t178540[] = {glue({TX(2295), element(h4_77267, 0.0), TX(25), element(h4_77267, 1.0), TX(2296), element(k_77268, 0.0), TX(25), element(k_77268, 1.0)}), w_77271, col_77270, Value(1.0)}; invoke(t178539, NM(1710), SITE(116850), t178540, uint32_t(4)); }); });
(void)({ const Value t178541 = P14_77266; ({ const Value t178542[] = {glue({TX(2295), ({ Value t178543 = element(f3_77269, 0.0); add(t178543, Value((num(w_77271) * 0.2))); }), TX(25), add(element(f3_77269, 1.0), Value(6.0)), TX(2296), ({ Value t178544 = element(k_77268, 0.0); add(t178544, Value((num(w_77271) * 0.22))); }), TX(25), element(k_77268, 1.0), TX(2296), ({ Value t178545 = element(h4_77267, 0.0); add(t178545, Value((num(w_77271) * 0.2))); }), TX(25), add(element(h4_77267, 1.0), Value(2.0))}), Value((num(w_77271) * 0.3)), TX(1435), Value(0.22)}; invoke(t178541, NM(1710), SITE(116851), t178542, uint32_t(4)); }); });
(void)({ const Value t178546 = P14_77266; ({ const Value t178547[] = {({ const Value t178548[] = {Value((num(element(f3_77269, 0.0)) - 5.0)), Value((num(element(f3_77269, 1.0)) - 4.0)), add(element(f3_77269, 0.0), Value(6.0)), add(element(f3_77269, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3204, undefined, t178548, uint32_t(5)); }), shoe_77272}; invoke(t178546, NM(343), SITE(116852), t178547, uint32_t(2)); }); });
return undefined;
}
// crowd2 107754
Value w13044(const Call& c) { (void)c;     Value P14_77337 = c[0]; Value l_77338 = c[1]; Value t179036 = c[2]; if (t179036.undef()) t179036 = Value(0.9); Value s2_77339 = t179036; 
return ({ const Value t179037 = l_77338; ({ const Value t179038[] = {Value(function(w13045, "", 1, {P14_77337, s2_77339}, 2))}; invoke(t179037, NM(12), SITE(117029), t179038, uint32_t(1)); }); });
}
// function 108181
Value w13076(const Call& c) { (void)c;   const Value P14_77413 = c.fn->held_()[0];   
return f4042(P14_77413, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// function 108474
Value w13101(const Call& c) { (void)c;   const Value P14_77472 = c.fn->held_()[0];   
return f4091(P14_77472, 46.0, 58.0, 82.0);
}
// function 108813
Value w13139(const Call& c) { (void)c;     Value v_77542 = c[0]; 
return Value((std::fabs(num(get(v_77542, NM(0), SITE(117381)))) > 0.01));
}
// limb4 111095
Value w13242(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78229 = c[0]; Value a2_78230 = c[1]; Value t184874 = c[2]; if (t184874.undef()) t184874 = G.SUIT2_3375; Value col_78231 = t184874; 
if (truthy(get(get(P14_78229, NM(133), SITE(118990)), NM(155), SITE(118991)))) {
return undefined;
}
Value k_78232 = ({ const Value t184875 = a2_78230; ({ const Value t184876[] = {TX(502)}; invoke(t184875, NM(42), SITE(118992), t184876, uint32_t(1)); }); });
Value d_78233 = ({ const Value t184877 = G.limbs_3376; ({ const Value t184878[] = {k_78232}; invoke(t184877, NM(325), SITE(118993), t184878, uint32_t(1)); }); });
if (!truthy(d_78233)) {
{
Value n3_78237 = lengthOf(a2_78230, SITE(118994)); Value L2_78238 = Value(array()); Value Q_78239 = Value(array()); Value u_78240 = ({ const Value t184879 = a2_78230; ({ const Value t184880[] = {Value(function(w13243, "", 2, {a2_78230, n3_78237}, 2))}; invoke(t184879, NM(41), SITE(118995), t184880, uint32_t(1)); }); });
(void)({ const Value t184881 = a2_78230; ({ const Value t184882[] = {Value(function(w13244, "", 2, {L2_78238, u_78240, Q_78239}, 2))}; invoke(t184881, NM(12), SITE(118996), t184882, uint32_t(1)); }); });
Value e_78241 = element(a2_78230, (num(n3_78237) - 1.0)); Value b_78242 = element(a2_78230, 0.0);
(void)({ const Value t184883 = G.limbs_3376; ({ const Value t184884[] = {k_78232, (d_78233 = ({ const Value t184885[] = {({ Arr* t184886 = array(4); spread(t184886, L2_78238); t184886->push(listed({({ Value t184888 = element(e_78241, 0.0); add(t184888, Value(({ Value t184887 = element(element(u_78240, (num(n3_78237) - 1.0)), 0.0); (num(t184887) * num(element(e_78241, 2.0))); }))); }), ({ Value t184890 = element(e_78241, 1.0); add(t184890, Value(({ Value t184889 = element(element(u_78240, (num(n3_78237) - 1.0)), 1.0); (num(t184889) * num(element(e_78241, 2.0))); }))); })})); spread(t184886, Q_78239); t184886->push(listed({Value(({ Value t184892 = element(b_78242, 0.0); (num(t184892) - ({ Value t184891 = element(element(u_78240, 0.0), 0.0); (num(t184891) * num(element(b_78242, 2.0))); })); })), Value(({ Value t184894 = element(b_78242, 1.0); (num(t184894) - ({ Value t184893 = element(element(u_78240, 0.0), 1.0); (num(t184893) * num(element(b_78242, 2.0))); })); }))})); Value{t184886}; }), Value(true)}; call(G.curve2_3356, undefined, t184885, uint32_t(2)); }))}; invoke(t184883, NM(328), SITE(118997), t184884, uint32_t(2)); }); });
}
}
Value Y_78234 = ({ const Value t184895 = a2_78230; ({ const Value t184896[] = {Value(function(w13245, "", 1, {}, 2))}; invoke(t184895, NM(41), SITE(118998), t184896, uint32_t(1)); }); }); double y02_78235 = (num(({ const Value t184897 = global(NM(39), SITE(118999)); ({ Arr* t184898 = array(1); spread(t184898, Y_78234); const Value t184898r = invoke(t184897, NM(411), SITE(119000), t184898->a, uint32_t(t184898->n)); keep(t184898); t184898r; }); })) - 8.0); double y12_78236 = num(add(({ const Value t184899 = global(NM(39), SITE(119001)); ({ Arr* t184900 = array(1); spread(t184900, Y_78234); const Value t184900r = invoke(t184899, NM(412), SITE(119002), t184900->a, uint32_t(t184900->n)); keep(t184900); t184900r; }); }), Value(8.0)));
(void)({ const Value t184901 = P14_78229; ({ const Value t184902[] = {d_78233, col_78231}; invoke(t184901, NM(343), SITE(119003), t184902, uint32_t(2)); }); });
(void)({ const Value t184903 = P14_78229; ({ const Value t184904[] = {d_78233, Value(y02_78235), Value(y12_78236), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.55), TX(1435), Value(0.1)}), listed({Value(0.8), TX(1578), Value(0.03)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t184903, NM(1711), SITE(119004), t184904, uint32_t(4)); }); });
(void)({ const Value t184905 = P14_78229; ({ const Value t184906[] = {d_78233, Value(0.4), TX(1435), Value(0.6)}; invoke(t184905, NM(1710), SITE(119005), t184906, uint32_t(4)); }); });
return undefined;
}
// dash 111351
Value w13257(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78314 = c[0]; 
(void)({ const Value t185352[] = {P14_78314, Value(1.0), Value((-46.0)), Value((-70.0)), Value(110.0), Value(124.0)}; call(G.pillars_3374, undefined, t185352, uint32_t(6)); });
(void)({ const Value t185353 = P14_78314; ({ const Value t185354[] = {({ const Value t185355[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box5_3363, undefined, t185355, uint32_t(5)); }), TX(1435)}; invoke(t185353, NM(101), SITE(119166), t185354, uint32_t(2)); }); });
(void)({ const Value t185356 = P14_78314; ({ const Value t185357[] = {({ const Value t185358[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box5_3363, undefined, t185358, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t185356, NM(362), SITE(119167), t185357, uint32_t(4)); }); });
(void)({ const Value t185359 = P14_78314; ({ const Value t185360[] = {({ const Value t185361[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box5_3363, undefined, t185361, uint32_t(4)); }), TX(1435)}; invoke(t185359, NM(101), SITE(119168), t185360, uint32_t(2)); }); });
Value C3_78315 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_78316 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_78317 = ({ const Value t185362[] = {TX(9372)}; call(G.shut_3360, undefined, t185362, uint32_t(1)); });
(void)({ const Value t185363 = P14_78314; ({ const Value t185364[] = {d_78317, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t185363, NM(101), SITE(119169), t185364, uint32_t(2)); }); });
(void)({ const Value t185365 = P14_78314; ({ const Value t185366[] = {d_78317, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t185365, NM(362), SITE(119170), t185366, uint32_t(4)); }); });
for (Walk t185367(listed({Value(18.0), Value(48.0)})); t185367.next();) { Value x_78323 = t185367.now();
{
(void)({ const Value t185368 = P14_78314; ({ const Value t185369[] = {({ const Value t185370[] = {x_78323, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box5_3363, undefined, t185370, uint32_t(5)); }), TX(1435)}; invoke(t185368, NM(101), SITE(119171), t185369, uint32_t(2)); }); });
(void)({ const Value t185371 = P14_78314; ({ const Value t185372[] = {glue({TX(2295), add(x_78323, Value(1.0)), TX(9373)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t185371, NM(330), SITE(119172), t185372, uint32_t(4)); }); });
}
}
Value F6_78318 = ({ const Value t185373[] = {TX(9374)}; call(G.shut_3360, undefined, t185373, uint32_t(1)); });
(void)({ const Value t185374 = P14_78314; ({ const Value t185375[] = {F6_78318, C3_78315}; invoke(t185374, NM(101), SITE(119173), t185375, uint32_t(2)); }); });
(void)({ const Value t185376 = P14_78314; ({ const Value t185377[] = {F6_78318, Value((-46.0)), Value((-28.0)), K_78316}; invoke(t185376, NM(362), SITE(119174), t185377, uint32_t(4)); }); });
Value G14_78319 = ({ const Value t185378[] = {TX(9375)}; call(G.shut_3360, undefined, t185378, uint32_t(1)); });
(void)({ const Value t185379 = P14_78314; ({ const Value t185380[] = {G14_78319, C3_78315}; invoke(t185379, NM(101), SITE(119175), t185380, uint32_t(2)); }); });
(void)({ const Value t185381 = P14_78314; ({ const Value t185382[] = {G14_78319, Value((-46.0)), Value((-27.0)), K_78316}; invoke(t185381, NM(362), SITE(119176), t185382, uint32_t(4)); }); });
(void)({ const Value t185383 = P14_78314; ({ const Value t185384[] = {({ const Value t185385[] = {TX(9376)}; call(G.run4_3361, undefined, t185385, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t185383, NM(330), SITE(119177), t185384, uint32_t(4)); }); });
(void)({ const Value t185386 = P14_78314; ({ const Value t185387[] = {({ const Value t185388[] = {TX(9377)}; call(G.run4_3361, undefined, t185388, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t185386, NM(330), SITE(119178), t185387, uint32_t(4)); }); });
{ double x_78324 = 66.0;
for (; (x_78324 < 150.0); (void)(x_78324 = (x_78324 + 3.2))) {
(void)({ const Value t185390 = P14_78314; ({ const Value t185391[] = {glue({TX(2295), Value(x_78324), TX(9378)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t185390, NM(330), SITE(119179), t185391, uint32_t(4)); }); });
} }
(void)({ const Value t185392 = P14_78314; ({ const Value t185393[] = {({ const Value t185394[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3362, undefined, t185394, uint32_t(3)); }), TX(1435)}; invoke(t185392, NM(101), SITE(119180), t185393, uint32_t(2)); }); });
(void)({ const Value t185395 = P14_78314; ({ const Value t185396[] = {({ const Value t185397[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3362, undefined, t185397, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t185395, NM(330), SITE(119181), t185396, uint32_t(4)); }); });
for (Walk t185398(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t185398.next();) { Value y_78325 = t185398.now();
(void)({ const Value t185399 = P14_78314; ({ const Value t185400[] = {glue({TX(8534), y_78325, TX(9379)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t185399, NM(330), SITE(119182), t185400, uint32_t(4)); }); });
}
(void)({ const Value t185401 = P14_78314; ({ const Value t185402[] = {({ const Value t185403[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3362, undefined, t185403, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t185401, NM(362), SITE(119183), t185402, uint32_t(4)); }); });
(void)({ const Value t185404 = P14_78314; ({ const Value t185405[] = {({ const Value t185406[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3362, undefined, t185406, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t185404, NM(330), SITE(119184), t185405, uint32_t(4)); }); });
(void)({ const Value t185407 = P14_78314; ({ const Value t185408[] = {({ const Value t185409[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box5_3363, undefined, t185409, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t185407, NM(101), SITE(119185), t185408, uint32_t(2)); }); });
(void)({ const Value t185410 = P14_78314; ({ const Value t185411[] = {({ const Value t185412[] = {TX(9380)}; call(G.shut_3360, undefined, t185412, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t185410, NM(362), SITE(119186), t185411, uint32_t(4)); }); });
(void)({ const Value t185413 = P14_78314; ({ const Value t185414[] = {({ const Value t185415[] = {TX(9381)}; call(G.run4_3361, undefined, t185415, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t185413, NM(330), SITE(119187), t185414, uint32_t(4)); }); });
(void)({ const Value t185416 = P14_78314; ({ const Value t185417[] = {({ const Value t185418[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3362, undefined, t185418, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t185416, NM(101), SITE(119188), t185417, uint32_t(2)); }); });
(void)({ const Value t185419 = P14_78314; ({ const Value t185420[] = {({ const Value t185421[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3362, undefined, t185421, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t185419, NM(330), SITE(119189), t185420, uint32_t(4)); }); });
Value N8_78320 = ({ const Value t185422[] = {TX(9382)}; call(G.shut_3360, undefined, t185422, uint32_t(1)); });
(void)({ const Value t185423 = P14_78314; ({ const Value t185424[] = {N8_78320, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t185423, NM(101), SITE(119190), t185424, uint32_t(2)); }); });
(void)({ const Value t185425 = P14_78314; ({ const Value t185426[] = {N8_78320, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t185425, NM(330), SITE(119191), t185426, uint32_t(4)); }); });
(void)({ const Value t185427 = P14_78314; ({ const Value t185428[] = {({ const Value t185429[] = {TX(9383)}; call(G.shut_3360, undefined, t185429, uint32_t(1)); }), TX(1435)}; invoke(t185427, NM(101), SITE(119192), t185428, uint32_t(2)); }); });
for (Walk t185430(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t185430.next();) { const Value t185431 = listOf(t185430.now()); Value a2_78326 = element(t185431, 0.0); Value b_78327 = element(t185431, 1.0);
{ double y_78328 = (-26.9);
for (; (y_78328 > (-30.4)); (void)(y_78328 = (y_78328 - 1.1))) {
{ Value x_78329 = a2_78326;
for (; less(x_78329, b_78327, 0); (void)(x_78329 = add(x_78329, Value(1.3)))) {
(void)({ const Value t185434 = P14_78314; ({ const Value t185435[] = {({ const Value t185436[] = {({ Value t185437 = x_78329; add(t185437, Value((truthy(Jmod(Jround((y_78328 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_78328), Value(0.5)}; call(G.ov2_3362, undefined, t185436, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t185434, NM(330), SITE(119193), t185435, uint32_t(4)); }); });
} }
} }
}
Value L2_78321 = ({ const Value t185438[] = {TX(9384)}; call(G.shut_3360, undefined, t185438, uint32_t(1)); });
(void)({ const Value t185439 = P14_78314; ({ const Value t185440[] = {L2_78321, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t185439, NM(101), SITE(119194), t185440, uint32_t(2)); }); });
(void)({ const Value t185441 = P14_78314; ({ const Value t185442[] = {L2_78321, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t185441, NM(330), SITE(119195), t185442, uint32_t(4)); }); });
{ double i_78330 = 0.0;
for (; (i_78330 < 9.0); (i_78330 = (i_78330 + 1.0))) {
{
double a2_78331 = (M_PI * (0.12 + (0.095 * i_78330)));
(void)({ const Value t185444 = P14_78314; ({ const Value t185445[] = {({ const Value t185446[] = {({ const Value t185447[] = {Value((37.7 - (std::cos(a2_78331) * 9.0)))}; call(G.R_3354, undefined, t185447, uint32_t(1)); }), ({ const Value t185448[] = {Value(((-33.0) + (std::sin(a2_78331) * 7.6)))}; call(G.R_3354, undefined, t185448, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3362, undefined, t185446, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t185444, NM(101), SITE(119196), t185445, uint32_t(2)); }); });
}
} }
(void)({ const Value t185449 = P14_78314; ({ const Value t185450[] = {({ const Value t185451[] = {TX(9385)}; call(G.shut_3360, undefined, t185451, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t185449, NM(101), SITE(119197), t185450, uint32_t(2)); }); });
(void)({ const Value t185452 = P14_78314; ({ const Value t185453[] = {({ const Value t185454[] = {TX(9385)}; call(G.shut_3360, undefined, t185454, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.12)})})}; invoke(t185452, NM(362), SITE(119198), t185453, uint32_t(4)); }); });
for (Walk t185455(({ const Value t185457 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t185457, NM(3), SITE(119199), nullptr, uint32_t(0)); })); t185455.next();) { const Value t185456 = listOf(t185455.now()); Value i_78332 = element(t185456, 0.0); Value x_78333 = element(t185456, 1.0);
{
(void)({ const Value t185458 = P14_78314; ({ const Value t185459[] = {({ const Value t185460[] = {x_78333, Value((-41.0)), Value(2.1)}; call(G.ov2_3362, undefined, t185460, uint32_t(3)); }), TX(1435)}; invoke(t185458, NM(101), SITE(119200), t185459, uint32_t(2)); }); });
(void)({ const Value t185461 = P14_78314; ({ const Value t185462[] = {({ const Value t185463[] = {x_78333, Value((-41.0)), Value(1.9)}; call(G.ov2_3362, undefined, t185463, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.95)}; invoke(t185461, NM(330), SITE(119201), t185462, uint32_t(4)); }); });
if (equal(i_78332, Value(1.0))) {
(void)({ const Value t185464 = P14_78314; ({ const Value t185465[] = {({ const Value t185466[] = {x_78333, Value((-41.0)), Value(1.1)}; call(G.ov2_3362, undefined, t185466, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t185464, NM(101), SITE(119202), t185465, uint32_t(2)); }); });
} else {
(void)({ const Value t185467 = P14_78314; ({ const Value t185468[] = {glue({TX(2295), Value((num(x_78333) - 0.9)), TX(9386)}), Value(0.4), TX(2336), Value(0.8)}; invoke(t185467, NM(330), SITE(119203), t185468, uint32_t(4)); }); });
}
}
}
Value B8_78322 = ({ const Value t185469[] = {TX(9387)}; call(G.shut_3360, undefined, t185469, uint32_t(1)); });
(void)({ const Value t185470 = P14_78314; ({ const Value t185471[] = {B8_78322, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t185470, NM(101), SITE(119204), t185471, uint32_t(2)); }); });
(void)({ const Value t185472 = P14_78314; ({ const Value t185473[] = {B8_78322, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t185472, NM(330), SITE(119205), t185473, uint32_t(4)); }); });
for (Walk t185474(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t185474.next();) { const Value t185475 = listOf(t185474.now()); Value x_78334 = element(t185475, 0.0); Value y_78335 = element(t185475, 1.0); Value r_78336 = element(t185475, 2.0);
{
(void)({ const Value t185476 = P14_78314; ({ const Value t185477[] = {({ const Value t185478[] = {x_78334, y_78335, r_78336}; call(G.ov2_3362, undefined, t185478, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t185476, NM(101), SITE(119206), t185477, uint32_t(2)); }); });
(void)({ const Value t185479 = P14_78314; ({ const Value t185480[] = {({ const Value t185481[] = {x_78334, y_78335, r_78336}; call(G.ov2_3362, undefined, t185481, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t185479, NM(330), SITE(119207), t185480, uint32_t(4)); }); });
(void)({ const Value t185482 = P14_78314; ({ const Value t185483[] = {glue({TX(2295), x_78334, TX(25), Value((num(y_78335) - (num(r_78336) * 0.7))), TX(2301), Value((num(r_78336) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t185482, NM(330), SITE(119208), t185483, uint32_t(4)); }); });
}
}
(void)({ const Value t185484 = P14_78314; ({ const Value t185485[] = {({ const Value t185486[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box5_3363, undefined, t185486, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t185484, NM(101), SITE(119209), t185485, uint32_t(2)); }); });
(void)({ const Value t185487 = P14_78314; ({ const Value t185488[] = {({ const Value t185489[] = {TX(9388)}; call(G.shut_3360, undefined, t185489, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t185487, NM(362), SITE(119210), t185488, uint32_t(4)); }); });
(void)({ const Value t185490 = P14_78314; ({ const Value t185491[] = {({ const Value t185492[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box5_3363, undefined, t185492, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t185490, NM(101), SITE(119211), t185491, uint32_t(2)); }); });
(void)({ const Value t185493 = P14_78314; ({ const Value t185494[] = {({ const Value t185495[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box5_3363, undefined, t185495, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t185493, NM(101), SITE(119212), t185494, uint32_t(2)); }); });
(void)({ const Value t185496 = P14_78314; ({ const Value t185497[] = {({ const Value t185498[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box5_3363, undefined, t185498, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3382}; invoke(t185496, NM(1709), SITE(119213), t185497, uint32_t(4)); }); });
(void)({ const Value t185499 = P14_78314; ({ const Value t185500[] = {({ const Value t185501[] = {TX(9389)}; call(G.shut_3360, undefined, t185501, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3382}; invoke(t185499, NM(1709), SITE(119214), t185500, uint32_t(4)); }); });
return undefined;
}
// dash 112501
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78496 = c[0]; 
(void)({ const Value t187862[] = {P14_78496, Value(1.0), Value((-45.0)), Value((-66.0)), Value(106.0), Value(116.0), TX(2304)}; call(G.pillars_3374, undefined, t187862, uint32_t(7)); });
(void)({ const Value t187863 = P14_78496; ({ const Value t187864[] = {({ const Value t187865[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box5_3363, undefined, t187865, uint32_t(5)); }), TX(1435)}; invoke(t187863, NM(101), SITE(119986), t187864, uint32_t(2)); }); });
(void)({ const Value t187866 = P14_78496; ({ const Value t187867[] = {({ const Value t187868[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box5_3363, undefined, t187868, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t187866, NM(362), SITE(119987), t187867, uint32_t(4)); }); });
(void)({ const Value t187869 = P14_78496; ({ const Value t187870[] = {({ const Value t187871[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box5_3363, undefined, t187871, uint32_t(4)); }), TX(1435)}; invoke(t187869, NM(101), SITE(119988), t187870, uint32_t(2)); }); });
(void)({ const Value t187872 = P14_78496; ({ const Value t187873[] = {({ const Value t187874[] = {TX(9880)}; call(G.shut_3360, undefined, t187874, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t187872, NM(362), SITE(119989), t187873, uint32_t(4)); }); });
(void)({ const Value t187875 = P14_78496; ({ const Value t187876[] = {({ const Value t187877[] = {TX(9881)}; call(G.shut_3360, undefined, t187877, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t187875, NM(362), SITE(119990), t187876, uint32_t(4)); }); });
(void)({ const Value t187878 = P14_78496; ({ const Value t187879[] = {({ const Value t187880[] = {TX(9882)}; call(G.shut_3360, undefined, t187880, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t187878, NM(362), SITE(119991), t187879, uint32_t(4)); }); });
(void)({ const Value t187881 = P14_78496; ({ const Value t187882[] = {({ const Value t187883[] = {TX(9883)}; call(G.shut_3360, undefined, t187883, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t187881, NM(362), SITE(119992), t187882, uint32_t(4)); }); });
(void)({ const Value t187884 = P14_78496; ({ const Value t187885[] = {({ const Value t187886[] = {TX(9884)}; call(G.shut_3360, undefined, t187886, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1435)})})}; invoke(t187884, NM(362), SITE(119993), t187885, uint32_t(4)); }); });
(void)({ const Value t187887 = P14_78496; ({ const Value t187888[] = {({ const Value t187889[] = {TX(9885)}; call(G.run4_3361, undefined, t187889, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t187887, NM(330), SITE(119994), t187888, uint32_t(4)); }); });
(void)({ const Value t187890 = P14_78496; ({ const Value t187891[] = {({ const Value t187892[] = {TX(9886)}; call(G.shut_3360, undefined, t187892, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t187890, NM(362), SITE(119995), t187891, uint32_t(4)); }); });
(void)({ const Value t187893 = P14_78496; ({ const Value t187894[] = {({ const Value t187895[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_3362, undefined, t187895, uint32_t(3)); }), TX(1435)}; invoke(t187893, NM(101), SITE(119996), t187894, uint32_t(2)); }); });
(void)({ const Value t187896 = P14_78496; ({ const Value t187897[] = {({ const Value t187898[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_3362, undefined, t187898, uint32_t(3)); }), TX(1437)}; invoke(t187896, NM(101), SITE(119997), t187897, uint32_t(2)); }); });
for (Walk t187899(listed({Value((-28.4)), Value((-34.4))})); t187899.next();) { Value x_78497 = t187899.now();
{
(void)({ const Value t187900 = P14_78496; ({ const Value t187901[] = {({ const Value t187902[] = {x_78497, Value((-32.0)), Value(2.0)}; call(G.ov2_3362, undefined, t187902, uint32_t(3)); }), TX(1435)}; invoke(t187900, NM(101), SITE(119998), t187901, uint32_t(2)); }); });
(void)({ const Value t187903 = P14_78496; ({ const Value t187904[] = {({ const Value t187905[] = {x_78497, Value((-32.0)), Value(1.5)}; call(G.ov2_3362, undefined, t187905, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t187903, NM(101), SITE(119999), t187904, uint32_t(2)); }); });
}
}
(void)({ const Value t187906 = P14_78496; ({ const Value t187907[] = {({ const Value t187908[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_3362, undefined, t187908, uint32_t(3)); }), TX(1435)}; invoke(t187906, NM(101), SITE(120000), t187907, uint32_t(2)); }); });
(void)({ const Value t187909 = P14_78496; ({ const Value t187910[] = {({ const Value t187911[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_3362, undefined, t187911, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t187909, NM(101), SITE(120001), t187910, uint32_t(2)); }); });
for (Walk t187912(listed({Value((-54.0)), Value((-44.0))})); t187912.next();) { Value x_78498 = t187912.now();
{
(void)({ const Value t187913 = P14_78496; ({ const Value t187914[] = {({ const Value t187915[] = {x_78498, Value((-32.6)), Value(3.9)}; call(G.ov2_3362, undefined, t187915, uint32_t(3)); }), TX(2317)}; invoke(t187913, NM(101), SITE(120002), t187914, uint32_t(2)); }); });
(void)({ const Value t187916 = P14_78496; ({ const Value t187917[] = {({ const Value t187918[] = {x_78498, Value((-32.6)), Value(3.9)}; call(G.ov2_3362, undefined, t187918, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.35)})})}; invoke(t187916, NM(362), SITE(120003), t187917, uint32_t(4)); }); });
(void)({ const Value t187919 = P14_78496; ({ const Value t187920[] = {({ const Value t187921[] = {x_78498, Value((-32.6)), Value(3.9)}; call(G.ov2_3362, undefined, t187921, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t187919, NM(330), SITE(120004), t187920, uint32_t(4)); }); });
(void)({ const Value t187922 = P14_78496; ({ const Value t187923[] = {({ const Value t187924[] = {x_78498, Value((-32.6)), Value(2.2)}; call(G.ov2_3362, undefined, t187924, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t187922, NM(330), SITE(120005), t187923, uint32_t(4)); }); });
}
}
(void)({ const Value t187925 = P14_78496; ({ const Value t187926[] = {({ const Value t187927[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box5_3363, undefined, t187927, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t187925, NM(101), SITE(120006), t187926, uint32_t(2)); }); });
(void)({ const Value t187928 = P14_78496; ({ const Value t187929[] = {({ const Value t187930[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box5_3363, undefined, t187930, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t187928, NM(330), SITE(120007), t187929, uint32_t(4)); }); });
for (Walk t187931(listed({Value(47.0), Value(61.0)})); t187931.next();) { Value x_78499 = t187931.now();
(void)({ const Value t187932 = P14_78496; ({ const Value t187933[] = {({ const Value t187934[] = {x_78499, Value((-40.0)), Value(1.5)}; call(G.ov2_3362, undefined, t187934, uint32_t(3)); }), TX(2336), Value(0.7)}; invoke(t187932, NM(101), SITE(120008), t187933, uint32_t(3)); }); });
}
(void)({ const Value t187935 = P14_78496; ({ const Value t187936[] = {({ const Value t187937[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box5_3363, undefined, t187937, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t187935, NM(101), SITE(120009), t187936, uint32_t(3)); }); });
return undefined;
}
// front 113146
Value w13316(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78612 = c[0]; 
(void)({ const Value t189100[] = {P14_78612, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3377, undefined, t189100, uint32_t(2)); });
(void)({ const Value t189101[] = {P14_78612, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t189101, uint32_t(3)); });
(void)({ const Value t189102 = P14_78612; ({ const Value t189103[] = {({ const Value t189104[] = {TX(10081)}; call(G.half2_3358, undefined, t189104, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t189102, NM(101), SITE(120397), t189103, uint32_t(2)); }); });
(void)({ const Value t189105 = P14_78612; ({ const Value t189106[] = {TX(10082), Value(2.0), TX(2317), Value(1.0)}; invoke(t189105, NM(1710), SITE(120398), t189106, uint32_t(4)); }); });
Value e_78613 = ({ const Value t189107[] = {TX(10083)}; call(G.shut_3360, undefined, t189107, uint32_t(1)); });
(void)({ const Value t189108 = P14_78612; ({ const Value t189109[] = {e_78613, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t189108, NM(101), SITE(120399), t189109, uint32_t(2)); }); });
(void)({ const Value t189110 = P14_78612; ({ const Value t189111[] = {e_78613, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t189110, NM(362), SITE(120400), t189111, uint32_t(4)); }); });
(void)({ const Value t189112 = P14_78612; ({ const Value t189113[] = {TX(10084), Value(2.6), TX(1457), Value(1.0)}; invoke(t189112, NM(1710), SITE(120401), t189113, uint32_t(4)); }); });
(void)({ const Value t189114[] = {P14_78612, ({ const Value t189115[] = {TX(10085)}; call(G.half2_3358, undefined, t189115, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3378, undefined, t189114, uint32_t(4)); });
Value t_78614 = ({ const Value t189116[] = {TX(10086)}; call(G.half2_3358, undefined, t189116, uint32_t(1)); });
(void)({ const Value t189117 = P14_78612; ({ const Value t189118[] = {t_78614}; invoke(t189117, NM(101), SITE(120402), t189118, uint32_t(1)); }); });
(void)({ const Value t189119 = P14_78612; ({ const Value t189120[] = {t_78614, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(0.5), TX(1648), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t189119, NM(362), SITE(120403), t189120, uint32_t(4)); }); });
(void)({ const Value t189121 = P14_78612; ({ const Value t189122[] = {t_78614, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.2), TX(1648), Value(0.0)}), listed({Value(0.8), TX(1648), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.6)})})}; invoke(t189121, NM(1709), SITE(120404), t189122, uint32_t(4)); }); });
(void)({ const Value t189123 = P14_78612; ({ const Value t189124[] = {t_78614, Value(0.4), TX(2299), Value(0.7)}; invoke(t189123, NM(330), SITE(120405), t189124, uint32_t(4)); }); });
(void)({ const Value t189125 = P14_78612; ({ const Value t189126[] = {({ const Value t189127[] = {TX(10087)}; call(G.shut_3360, undefined, t189127, uint32_t(1)); }), TX(1435)}; invoke(t189125, NM(343), SITE(120406), t189126, uint32_t(2)); }); });
for (Walk t189128(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t189128.next();) { Value y_78617 = t189128.now();
(void)({ const Value t189129 = P14_78612; ({ const Value t189130[] = {glue({TX(8176), y_78617, TX(10088)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t189129, NM(1710), SITE(120407), t189130, uint32_t(4)); }); });
}
(void)({ const Value t189131[] = {P14_78612, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3377, undefined, t189131, uint32_t(2)); });
(void)({ const Value t189132[] = {P14_78612, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3380, undefined, t189132, uint32_t(4)); });
(void)({ const Value t189133[] = {P14_78612, ({ const Value t189134[] = {TX(10089)}; call(G.run4_3361, undefined, t189134, uint32_t(1)); }), Value(2.1), TX(2317)}; call(G.tube6_3385, undefined, t189133, uint32_t(4)); });
(void)({ const Value t189135 = P14_78612; ({ const Value t189136[] = {TX(10090), Value(1.4), TX(2317), Value(1.0)}; invoke(t189135, NM(330), SITE(120408), t189136, uint32_t(4)); }); });
(void)({ const Value t189137 = P14_78612; ({ const Value t189138[] = {({ const Value t189139[] = {TX(10070)}; call(G.run4_3361, undefined, t189139, uint32_t(1)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t189137, NM(1710), SITE(120409), t189138, uint32_t(4)); }); });
(void)({ const Value t189140[] = {P14_78612, TX(10069), Value(3.4), TX(1435), Value(0.1)}; call(G.tube6_3385, undefined, t189140, uint32_t(5)); });
(void)({ const Value t189141[] = {P14_78612, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t189141, uint32_t(3)); });
for (Walk t189142(listed({listed({TX(10091), Value(3.6), TX(2317)}), listed({TX(10092), Value(4.4), TX(2336)}), listed({TX(10093), Value(6.0), ({ const Value t189144[] = {P14_78612}; call(G.second_3386, undefined, t189144, uint32_t(1)); })})})); t189142.next();) { const Value t189143 = listOf(t189142.now()); Value d_78618 = element(t189143, 0.0); Value w_78619 = element(t189143, 1.0); Value q2_78620 = element(t189143, 2.0);
{
(void)({ const Value t189145 = P14_78612; ({ const Value t189146[] = {d_78618, add(w_78619, Value(0.5)), TX(1435), Value(0.7)}; invoke(t189145, NM(1710), SITE(120410), t189146, uint32_t(4)); }); });
(void)({ const Value t189147 = P14_78612; ({ const Value t189148[] = {d_78618, w_78619, q2_78620, Value(1.0)}; invoke(t189147, NM(1710), SITE(120411), t189148, uint32_t(4)); }); });
(void)({ const Value t189149 = P14_78612; ({ const Value t189150[] = {d_78618, Value((num(w_78619) * 0.25)), TX(1578), Value(0.25)}; invoke(t189149, NM(1710), SITE(120412), t189150, uint32_t(4)); }); });
}
}
{ double y_78621 = 56.0;
for (; (y_78621 < 88.0); (void)(y_78621 = (y_78621 + 2.4))) {
(void)({ const Value t189152 = P14_78612; ({ const Value t189153[] = {glue({TX(10094), ({ const Value t189154[] = {Value(y_78621)}; call(G.R_3354, undefined, t189154, uint32_t(1)); }), TX(10095)}), Value(0.5), TX(1435), Value(0.5)}; invoke(t189152, NM(1710), SITE(120413), t189153, uint32_t(4)); }); });
} }
(void)({ const Value t189155 = P14_78612; ({ const Value t189156[] = {({ const Value t189157[] = {TX(10096)}; call(G.shut_3360, undefined, t189157, uint32_t(1)); }), ({ const Value t189158[] = {P14_78612}; call(G.second_3386, undefined, t189158, uint32_t(1)); })}; invoke(t189155, NM(343), SITE(120414), t189156, uint32_t(2)); }); });
(void)({ const Value t189159[] = {P14_78612, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3384, undefined, t189159, uint32_t(4)); });
(void)({ const Value t189160 = P14_78612; ({ const Value t189161[] = {({ const Value t189162[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box5_3363, undefined, t189162, uint32_t(5)); }), TX(2317)}; invoke(t189160, NM(101), SITE(120415), t189161, uint32_t(2)); }); });
(void)({ const Value t189163 = P14_78612; ({ const Value t189164[] = {({ const Value t189165[] = {TX(10097)}; call(G.shut_3360, undefined, t189165, uint32_t(1)); }), TX(2304)}; invoke(t189163, NM(101), SITE(120416), t189164, uint32_t(2)); }); });
(void)({ const Value t189166 = P14_78612; ({ const Value t189167[] = {({ const Value t189168[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3362, undefined, t189168, uint32_t(3)); }), TX(2317)}; invoke(t189166, NM(343), SITE(120417), t189167, uint32_t(2)); }); });
Value g_78615 = ({ const Value t189169[] = {TX(10098)}; call(G.half2_3358, undefined, t189169, uint32_t(1)); });
(void)({ const Value t189170 = P14_78612; ({ const Value t189171[] = {g_78615}; invoke(t189170, NM(101), SITE(120418), t189171, uint32_t(1)); }); });
(void)({ const Value t189172 = P14_78612; ({ const Value t189173[] = {g_78615, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.22), TX(1648), Value(0.5)}), listed({Value(0.28), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t189172, NM(362), SITE(120419), t189173, uint32_t(4)); }); });
(void)({ const Value t189174 = P14_78612; ({ const Value t189175[] = {g_78615, Value(0.4), TX(2299), Value(0.75)}; invoke(t189174, NM(330), SITE(120420), t189175, uint32_t(4)); }); });
Value m3_78616 = ({ const Value t189176[] = {TX(10099)}; call(G.half2_3358, undefined, t189176, uint32_t(1)); });
(void)({ const Value t189177 = P14_78612; ({ const Value t189178[] = {m3_78616}; invoke(t189177, NM(101), SITE(120421), t189178, uint32_t(1)); }); });
(void)({ const Value t189179 = P14_78612; ({ const Value t189180[] = {m3_78616, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.45), TX(1648), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t189179, NM(362), SITE(120422), t189180, uint32_t(4)); }); });
(void)({ const Value t189181 = P14_78612; ({ const Value t189182[] = {m3_78616, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.25), TX(1648), Value(0.0)}), listed({Value(0.75), TX(1648), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t189181, NM(1709), SITE(120423), t189182, uint32_t(4)); }); });
(void)({ const Value t189183 = P14_78612; ({ const Value t189184[] = {m3_78616, Value(0.45), TX(2299), Value(0.75)}; invoke(t189183, NM(330), SITE(120424), t189184, uint32_t(4)); }); });
(void)({ const Value t189185 = P14_78612; ({ const Value t189186[] = {({ const Value t189187[] = {TX(10100)}; call(G.half2_3358, undefined, t189187, uint32_t(1)); }), TX(1435)}; invoke(t189185, NM(101), SITE(120425), t189186, uint32_t(2)); }); });
(void)({ const Value t189188 = P14_78612; ({ const Value t189189[] = {TX(318), ({ const Value t189190[] = {TX(10101)}; call(G.shut_3360, undefined, t189190, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t189188, NM(383), SITE(120426), t189189, uint32_t(3)); }); });
(void)({ const Value t189191 = P14_78612; ({ const Value t189192[] = {({ const Value t189193[] = {TX(10102)}; call(G.half2_3358, undefined, t189193, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t189191, NM(362), SITE(120427), t189192, uint32_t(4)); }); });
for (Walk t189194(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t189194.next();) { Value x_78622 = t189194.now();
(void)({ const Value t189195 = P14_78612; ({ const Value t189196[] = {glue({TX(2295), x_78622, TX(10103)}), Value(0.25), TX(2304), Value(0.4)}; invoke(t189195, NM(330), SITE(120428), t189196, uint32_t(4)); }); });
}
return undefined;
}
// v 113606
Value f13344(double x_78770, double y_78771, double w_78772, double h4_78773, Value P14_78768) { Globals& G = *now_; 
(void)({ const Value t189889 = P14_78768; ({ const Value t189890[] = {({ const Value t189891[] = {Value(x_78770), Value(y_78771), Value(w_78772), Value(h4_78773), Value(1.0)}; call(G.box6_3413, undefined, t189891, uint32_t(5)); }), TX(1435)}; invoke(t189889, NM(101), SITE(120678), t189890, uint32_t(2)); }); });
{ double i_78774 = 1.0;
for (; (i_78774 < 5.0); (i_78774 = (i_78774 + 1.0))) {
(void)({ const Value t189893 = P14_78768; ({ const Value t189894[] = {glue({TX(2295), Value(((x_78770 - (w_78772 / 2.0)) + 1.0)), TX(25), Value(((y_78771 - (h4_78773 / 2.0)) + ((i_78774 * h4_78773) / 5.0))), TX(2296), Value(((x_78770 + (w_78772 / 2.0)) - 1.0)), TX(25), Value(((y_78771 - (h4_78773 / 2.0)) + ((i_78774 * h4_78773) / 5.0)))}), Value(0.5), TX(2318), Value(0.55)}; invoke(t189893, NM(330), SITE(120679), t189894, uint32_t(4)); }); });
} }
(void)({ const Value t189895 = P14_78768; ({ const Value t189896[] = {glue({TX(2295), Value(x_78770), TX(25), Value(((y_78771 - (h4_78773 / 2.0)) + 1.0)), TX(2301), Value((h4_78773 - 2.0))}), Value(0.5), TX(2318), Value(0.6)}; invoke(t189895, NM(330), SITE(120680), t189896, uint32_t(4)); }); });
return undefined;
}
// bonnet 114269
Value w13365(const Call& c) { (void)c;     Value P14_78883 = c[0]; 
Value N8_78884 = TX(10473);
(void)({ const Value t190968 = P14_78883; ({ const Value t190969[] = {N8_78884, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.55), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t190968, NM(362), SITE(121116), t190969, uint32_t(4)); }); });
(void)({ const Value t190970 = P14_78883; ({ const Value t190971[] = {TX(10474), Value(0.4), TX(2299), Value(0.6)}; invoke(t190970, NM(330), SITE(121117), t190971, uint32_t(4)); }); });
(void)({ const Value t190972 = P14_78883; ({ const Value t190973[] = {TX(10475), Value(0.6), TX(1427), Value(0.45)}; invoke(t190972, NM(330), SITE(121118), t190973, uint32_t(4)); }); });
(void)({ const Value t190974 = P14_78883; ({ const Value t190975[] = {TX(10476), Value(0.4), TX(2299), Value(0.55)}; invoke(t190974, NM(330), SITE(121119), t190975, uint32_t(4)); }); });
(void)({ const Value t190976 = P14_78883; ({ const Value t190977[] = {TX(10477), Value(0.8), TX(2336), Value(0.9)}; invoke(t190976, NM(330), SITE(121120), t190977, uint32_t(4)); }); });
(void)({ const Value t190978 = P14_78883; ({ const Value t190979[] = {TX(10478), Value(0.8), TX(2336), Value(0.9)}; invoke(t190978, NM(330), SITE(121121), t190979, uint32_t(4)); }); });
return undefined;
}
// rear 115106
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79195 = c[0]; 
(void)({ const Value t192373 = P14_79195; ({ const Value t192374[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t192373, NM(650), SITE(121683), t192374, uint32_t(3)); }); });
(void)({ const Value t192375 = P14_79195; ({ const Value t192376[] = {TX(10748), TX(1435)}; invoke(t192375, NM(101), SITE(121684), t192376, uint32_t(2)); }); });
(void)({ const Value t192377 = P14_79195; ({ const Value t192378[] = {TX(10749), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t192377, NM(101), SITE(121685), t192378, uint32_t(2)); }); });
(void)({ const Value t192379[] = {P14_79195, ({ const Value t192380[] = {G.S31_3461}; call(G.hull5_3442, undefined, t192380, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_3446, undefined, t192379, uint32_t(4)); });
(void)({ const Value t192381[] = {P14_79195, ({ const Value t192382[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_3442, undefined, t192382, uint32_t(1)); }), ({ const Value t192383[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_3442, undefined, t192383, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_3447, undefined, t192381, uint32_t(6)); });
(void)({ const Value t192384 = P14_79195; ({ const Value t192385[] = {({ const Value t192386[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_3442, undefined, t192386, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1427), Value(0.42)}), listed({Value(0.6), TX(1457), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t192384, NM(362), SITE(121686), t192385, uint32_t(4)); }); });
(void)({ const Value t192387 = P14_79195; ({ const Value t192388[] = {TX(10750), Value(0.8), TX(2299), Value(0.95)}; invoke(t192387, NM(330), SITE(121687), t192388, uint32_t(4)); }); });
(void)({ const Value t192389 = P14_79195; ({ const Value t192390[] = {TX(10751), Value(0.5), TX(2299), Value(0.75)}; invoke(t192389, NM(1710), SITE(121688), t192390, uint32_t(4)); }); });
(void)({ const Value t192391 = P14_79195; ({ const Value t192392[] = {TX(10752), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1427), Value(0.15)}), listed({Value(0.7), TX(1427), Value(0.55)}), listed({Value(1.0), TX(1648), Value(0.9)})})}; invoke(t192391, NM(362), SITE(121689), t192392, uint32_t(4)); }); });
(void)({ const Value t192393 = P14_79195; ({ const Value t192394[] = {TX(10753), Value(0.5), TX(2299), Value(0.6)}; invoke(t192393, NM(330), SITE(121690), t192394, uint32_t(4)); }); });
(void)({ const Value t192395 = P14_79195; ({ const Value t192396[] = {({ const Value t192397[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_3444, undefined, t192397, uint32_t(5)); }), TX(1435)}; invoke(t192395, NM(101), SITE(121691), t192396, uint32_t(2)); }); });
(void)({ const Value t192398 = P14_79195; ({ const Value t192399[] = {({ const Value t192400[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_3445, undefined, t192400, uint32_t(3)); }), TX(2336)}; invoke(t192398, NM(101), SITE(121692), t192399, uint32_t(2)); }); });
(void)({ const Value t192401 = P14_79195; ({ const Value t192402[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t192401, NM(676), SITE(121693), t192402, uint32_t(4)); }); });
(void)({ const Value t192403 = P14_79195; ({ const Value t192404[] = {TX(10754), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t192403, NM(343), SITE(121694), t192404, uint32_t(2)); }); });
(void)({ const Value t192405 = P14_79195; ({ const Value t192406[] = {TX(1738), TX(10755)}; invoke(t192405, NM(383), SITE(121695), t192406, uint32_t(2)); }); });
(void)({ const Value t192407 = P14_79195; ({ const Value t192408[] = {TX(23), TX(10756)}; invoke(t192407, NM(383), SITE(121696), t192408, uint32_t(2)); }); });
(void)({ const Value t192409 = P14_79195; ({ const Value t192410[] = {TX(10757), TX(22)}; invoke(t192409, NM(343), SITE(121697), t192410, uint32_t(2)); }); });
(void)({ const Value t192411 = P14_79195; ({ const Value t192412[] = {TX(23), TX(10758)}; invoke(t192411, NM(383), SITE(121698), t192412, uint32_t(2)); }); });
(void)({ const Value t192413 = P14_79195; ({ const Value t192414[] = {TX(2329), TX(10759)}; invoke(t192413, NM(383), SITE(121699), t192414, uint32_t(2)); }); });
for (Walk t192415(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t192415.next();) { Value y_79196 = t192415.now();
(void)({ const Value t192416 = P14_79195; ({ const Value t192417[] = {glue({TX(10760), y_79196, TX(10761), y_79196}), Value(0.25), TX(1435), Value(0.3)}; invoke(t192416, NM(1710), SITE(121700), t192417, uint32_t(4)); }); });
}
(void)({ const Value t192418 = P14_79195; ({ const Value t192419[] = {TX(10762), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1578), Value(0.02)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t192418, NM(1711), SITE(121701), t192419, uint32_t(4)); }); });
(void)({ const Value t192420 = P14_79195; ({ const Value t192421[] = {TX(10763), Value(0.4), TX(2299), Value(0.6)}; invoke(t192420, NM(1710), SITE(121702), t192421, uint32_t(4)); }); });
(void)({ const Value t192422 = P14_79195; ({ const Value t192423[] = {TX(10764), Value(1.0), TX(2299), Value(0.95)}; invoke(t192422, NM(330), SITE(121703), t192423, uint32_t(4)); }); });
(void)({ const Value t192424 = P14_79195; ({ const Value t192425[] = {({ const Value t192426[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_3442, undefined, t192426, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1427), Value(0.0)}), listed({Value(0.7), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t192424, NM(362), SITE(121704), t192425, uint32_t(4)); }); });
(void)({ const Value t192427 = P14_79195; ({ const Value t192428[] = {({ const Value t192429[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_3442, undefined, t192429, uint32_t(1)); }), TX(1435)}; invoke(t192427, NM(101), SITE(121705), t192428, uint32_t(2)); }); });
(void)({ const Value t192430 = P14_79195; ({ const Value t192431[] = {({ const Value t192432[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_3442, undefined, t192432, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1648), Value(0.85)}), listed({Value(1.0), TX(1648), Value(0.2)})})}; invoke(t192430, NM(362), SITE(121706), t192431, uint32_t(4)); }); });
(void)({ const Value t192433 = P14_79195; ({ const Value t192434[] = {({ const Value t192435[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_3444, undefined, t192435, uint32_t(5)); }), TX(1435)}; invoke(t192433, NM(101), SITE(121707), t192434, uint32_t(2)); }); });
(void)({ const Value t192436 = P14_79195; ({ const Value t192437[] = {({ const Value t192438[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3444, undefined, t192438, uint32_t(5)); }), TX(1427), Value(0.35)}; invoke(t192436, NM(343), SITE(121708), t192437, uint32_t(3)); }); });
(void)({ const Value t192439 = P14_79195; ({ const Value t192440[] = {({ const Value t192441[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3444, undefined, t192441, uint32_t(5)); }), Value(0.25), TX(2299), Value(0.6)}; invoke(t192439, NM(1710), SITE(121709), t192440, uint32_t(4)); }); });
(void)({ const Value t192442 = P14_79195; ({ const Value t192443[] = {({ const Value t192444[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_3442, undefined, t192444, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1427), Value(0.7)}), listed({Value(0.6), TX(1457), Value(0.9)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t192442, NM(362), SITE(121710), t192443, uint32_t(4)); }); });
(void)({ const Value t192445 = P14_79195; ({ const Value t192446[] = {TX(10765), Value(0.4), TX(2299), Value(0.5)}; invoke(t192445, NM(330), SITE(121711), t192446, uint32_t(4)); }); });
(void)({ const Value t192447 = P14_79195; ({ const Value t192448[] = {TX(10766), TX(1435)}; invoke(t192447, NM(101), SITE(121712), t192448, uint32_t(2)); }); });
(void)({ const Value t192449 = P14_79195; ({ const Value t192450[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t192449, NM(257), SITE(121713), t192450, uint32_t(5)); }); });
(void)({ const Value t192451 = P14_79195; ({ const Value t192452[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t192451, NM(257), SITE(121714), t192452, uint32_t(5)); }); });
(void)({ const Value t192453 = P14_79195; ({ const Value t192454[] = {TX(10767), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t192453, NM(1711), SITE(121715), t192454, uint32_t(4)); }); });
(void)({ const Value t192455 = P14_79195; ({ const Value t192456[] = {({ const Value t192457[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_3442, undefined, t192457, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t192455, NM(362), SITE(121716), t192456, uint32_t(4)); }); });
if (!truthy(get(get(P14_79195, NM(133), SITE(121717)), NM(955), SITE(121718)))) {
{
(void)({ const Value t192458 = P14_79195; ({ const Value t192459[] = {TX(10768), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1427)}), listed({Value(1.0), TX(1457)})})}; invoke(t192458, NM(1711), SITE(121719), t192459, uint32_t(4)); }); });
(void)({ const Value t192460 = P14_79195; ({ const Value t192461[] = {({ const Value t192462[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_3442, undefined, t192462, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1648)}), listed({Value(0.45), TX(1427)}), listed({Value(0.5), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t192460, NM(362), SITE(121720), t192461, uint32_t(4)); }); });
(void)({ const Value t192463 = P14_79195; ({ const Value t192464[] = {TX(10769), Value(0.35), TX(1368), Value(0.6)}; invoke(t192463, NM(330), SITE(121721), t192464, uint32_t(4)); }); });
(void)({ const Value t192465 = P14_79195; ({ const Value t192466[] = {TX(10770), Value(0.4), TX(2299), Value(0.8)}; invoke(t192465, NM(330), SITE(121722), t192466, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 116962
Value w13489(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79612 = c[0]; 
Value T4_79613 = TX(11400);
(void)({ const Value t195581 = P14_79612; ({ const Value t195582[] = {T4_79613, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t195581, NM(101), SITE(122921), t195582, uint32_t(2)); }); });
(void)({ const Value t195583 = P14_79612; ({ const Value t195584[] = {TX(11401), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1435), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t195583, NM(362), SITE(122922), t195584, uint32_t(4)); }); });
Value A3_79614 = TX(11402);
(void)({ const Value t195585[] = {P14_79612, A3_79614, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_3474, undefined, t195585, uint32_t(6)); });
(void)({ const Value t195586 = P14_79612; ({ const Value t195587[] = {A3_79614, Value(0.5), TX(2336), Value(0.85)}; invoke(t195586, NM(330), SITE(122923), t195587, uint32_t(4)); }); });
for (Walk t195588(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t195588.next();) { const Value t195589 = listOf(t195588.now()); Value x_79617 = element(t195589, 0.0); Value y_79618 = element(t195589, 1.0);
{
(void)({ const Value t195590 = P14_79612; ({ const Value t195591[] = {({ const Value t195592[] = {x_79617, y_79618, Value(0.5)}; call(G.ell_3412, undefined, t195592, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t195590, NM(101), SITE(122924), t195591, uint32_t(2)); }); });
(void)({ const Value t195593 = P14_79612; ({ const Value t195594[] = {({ const Value t195595[] = {x_79617, y_79618, Value(0.5)}; call(G.ell_3412, undefined, t195595, uint32_t(3)); }), Value(0.15), TX(2336), Value(0.7)}; invoke(t195593, NM(330), SITE(122925), t195594, uint32_t(4)); }); });
}
}
for (Walk t195596(listed({Value((-42.0)), Value((-37.2))})); t195596.next();) { Value x_79619 = t195596.now();
{
(void)({ const Value t195597[] = {P14_79612, x_79619, Value((-26.0))}; call(G.rocker_3475, undefined, t195597, uint32_t(3)); });
}
}
(void)({ const Value t195598 = P14_79612; ({ const Value t195599[] = {({ const Value t195600[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box6_3413, undefined, t195600, uint32_t(5)); }), TX(1435)}; invoke(t195598, NM(101), SITE(122926), t195599, uint32_t(2)); }); });
(void)({ const Value t195601 = P14_79612; ({ const Value t195602[] = {({ const Value t195603[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box6_3413, undefined, t195603, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t195601, NM(101), SITE(122927), t195602, uint32_t(2)); }); });
(void)({ const Value t195604 = P14_79612; ({ const Value t195605[] = {({ const Value t195606[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box6_3413, undefined, t195606, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.85)}; invoke(t195604, NM(330), SITE(122928), t195605, uint32_t(4)); }); });
(void)({ const Value t195607[] = {P14_79612, Value((-37.2)), Value((-32.6))}; call(G.rocker_3475, undefined, t195607, uint32_t(3)); });
(void)({ const Value t195608[] = {P14_79612, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_3475, undefined, t195608, uint32_t(5)); });
(void)({ const Value t195609[] = {P14_79612, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_3475, undefined, t195609, uint32_t(5)); });
Value B8_79615 = TX(11403); Value G14_79616 = TX(11404);
(void)({ const Value t195610[] = {P14_79612, B8_79615, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_3474, undefined, t195610, uint32_t(6)); });
(void)({ const Value t195611[] = {P14_79612, G14_79616, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_3474, undefined, t195611, uint32_t(6)); });
(void)({ const Value t195612 = P14_79612; ({ const Value t195613[] = {G14_79616, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t195612, NM(362), SITE(122929), t195613, uint32_t(4)); }); });
(void)({ const Value t195614 = P14_79612; ({ const Value t195615[] = {TX(11405), Value(0.5), TX(2336), Value(0.8)}; invoke(t195614, NM(330), SITE(122930), t195615, uint32_t(4)); }); });
(void)({ const Value t195616 = P14_79612; ({ const Value t195617[] = {({ const Value t195618[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box6_3413, undefined, t195618, uint32_t(5)); }), TX(1435)}; invoke(t195616, NM(101), SITE(122931), t195617, uint32_t(2)); }); });
(void)({ const Value t195619 = P14_79612; ({ const Value t195620[] = {({ const Value t195621[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box6_3413, undefined, t195621, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.8)}; invoke(t195619, NM(330), SITE(122932), t195620, uint32_t(4)); }); });
(void)({ const Value t195622 = P14_79612; ({ const Value t195623[] = {({ const Value t195624[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box6_3413, undefined, t195624, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t195622, NM(101), SITE(122933), t195623, uint32_t(2)); }); });
(void)({ const Value t195625 = P14_79612; ({ const Value t195626[] = {TX(11406), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t195625, NM(330), SITE(122934), t195626, uint32_t(4)); }); });
{ double i_79620 = 0.0;
for (; (i_79620 < 5.0); (i_79620 = (i_79620 + 1.0))) {
(void)({ const Value t195628 = P14_79612; ({ const Value t195629[] = {({ const Value t195630[] = {Value((30.8 + (i_79620 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box6_3413, undefined, t195630, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t195628, NM(101), SITE(122935), t195629, uint32_t(2)); }); });
} }
for (Walk t195631(listed({Value(27.8), Value(41.4)})); t195631.next();) { Value x_79621 = t195631.now();
{
(void)({ const Value t195632 = P14_79612; ({ const Value t195633[] = {({ const Value t195634[] = {x_79621, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box6_3413, undefined, t195634, uint32_t(5)); }), TX(2336)}; invoke(t195632, NM(101), SITE(122936), t195633, uint32_t(2)); }); });
(void)({ const Value t195635 = P14_79612; ({ const Value t195636[] = {glue({TX(2295), x_79621, TX(11407)}), Value(0.3), TX(1435), Value(0.7)}; invoke(t195635, NM(330), SITE(122937), t195636, uint32_t(4)); }); });
}
}
(void)({ const Value t195637 = P14_79612; ({ const Value t195638[] = {TX(11408), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t195637, NM(101), SITE(122938), t195638, uint32_t(2)); }); });
(void)({ const Value t195639 = P14_79612; ({ const Value t195640[] = {TX(11409), Value(0.4), TX(1435), Value(0.8)}; invoke(t195639, NM(330), SITE(122939), t195640, uint32_t(4)); }); });
(void)({ const Value t195641[] = {P14_79612, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2336)}; call(G.slats2_3439, undefined, t195641, uint32_t(7)); });
(void)({ const Value t195642[] = {P14_79612, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2336)}; call(G.slats2_3439, undefined, t195642, uint32_t(7)); });
(void)({ const Value t195643 = P14_79612; ({ const Value t195644[] = {TX(11410), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t195643, NM(101), SITE(122940), t195644, uint32_t(2)); }); });
(void)({ const Value t195645 = P14_79612; ({ const Value t195646[] = {TX(11411), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t195645, NM(362), SITE(122941), t195646, uint32_t(4)); }); });
(void)({ const Value t195647 = P14_79612; ({ const Value t195648[] = {TX(11412), Value(0.4), TX(1435), Value(0.8)}; invoke(t195647, NM(330), SITE(122942), t195648, uint32_t(4)); }); });
(void)({ const Value t195649 = P14_79612; ({ const Value t195650[] = {({ const Value t195651[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_3412, undefined, t195651, uint32_t(3)); }), TX(2336)}; invoke(t195649, NM(101), SITE(122943), t195650, uint32_t(2)); }); });
(void)({ const Value t195652 = P14_79612; ({ const Value t195653[] = {({ const Value t195654[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_3412, undefined, t195654, uint32_t(3)); }), TX(1435)}; invoke(t195652, NM(101), SITE(122944), t195653, uint32_t(2)); }); });
(void)({ const Value t195655 = P14_79612; ({ const Value t195656[] = {TX(11413), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t195655, NM(362), SITE(122945), t195656, uint32_t(4)); }); });
(void)({ const Value t195657 = P14_79612; ({ const Value t195658[] = {({ const Value t195659[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_3412, undefined, t195659, uint32_t(3)); }), TX(1435)}; invoke(t195657, NM(101), SITE(122946), t195658, uint32_t(2)); }); });
(void)({ const Value t195660 = P14_79612; ({ const Value t195661[] = {({ const Value t195662[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_3412, undefined, t195662, uint32_t(3)); }), TX(2336)}; invoke(t195660, NM(101), SITE(122947), t195661, uint32_t(2)); }); });
(void)({ const Value t195663 = P14_79612; ({ const Value t195664[] = {TX(11414), Value(0.3), TX(1435), Value(0.9)}; invoke(t195663, NM(330), SITE(122948), t195664, uint32_t(4)); }); });
(void)({ const Value t195665[] = {P14_79612, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_3418, undefined, t195665, uint32_t(5)); });
return undefined;
}
// draw 120663
Value w13647(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80718 = c[0]; Value L2_80719 = c[1]; Value X_80720 = c[2]; 
const Value t202492 = listOf(({ const Value t202491[] = {P14_80718, L2_80719, X_80720, made(SHAPE(1903), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3525, undefined, t202491, uint32_t(4)); })); Value x_80721 = element(t202492, 0.0); Value y_80722 = element(t202492, 1.0);
(void)({ const Value t202493[] = {P14_80718, ({ const Value t202494[] = {Value((num(x_80721) * 0.92)), Value(0.0), Value((num(x_80721) * 0.52)), Value((num(y_80722) - 2.0)), Value(4.0)}; call(G.between4_3535, undefined, t202494, uint32_t(5)); }), Value(0.0), y_80722, Value(0.08)}; call(G.raise_3528, undefined, t202493, uint32_t(5)); });
(void)({ const Value t202495[] = {P14_80718, ({ const Value t202496[] = {Value((num(x_80721) * 0.92)), Value(0.0), Value((num(x_80721) * 0.52)), Value((num(y_80722) - 2.0)), Value(4.0)}; call(G.two5_3533, undefined, t202496, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3527, undefined, t202495, uint32_t(4)); });
(void)({ const Value t202497[] = {P14_80718, Value((num(x_80721) * 1.18)), Value((num(x_80721) * 1.3)), Value(0.0), add(L2_80719, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1900), {Value(3.0)})}; call(G.wing_3523, undefined, t202497, uint32_t(8)); });
for (Walk t202498(listed({Value((-1.0)), Value(1.0)})); t202498.next();) { Value s2_80723 = t202498.now();
{
Value V3_80724 = glue({TX(2295), ({ const Value t202499[] = {Value(((num(s2_80723) * num(x_80721)) * 0.34))}; call(G.N5_3521, undefined, t202499, uint32_t(1)); }), TX(25), ({ const Value t202500[] = {Value((num(L2_80719) * 0.13))}; call(G.N5_3521, undefined, t202500, uint32_t(1)); }), TX(2296), ({ const Value t202501[] = {Value(((num(s2_80723) * num(x_80721)) * 0.74))}; call(G.N5_3521, undefined, t202501, uint32_t(1)); }), TX(25), ({ const Value t202502[] = {Value((num(L2_80719) * 0.08))}; call(G.N5_3521, undefined, t202502, uint32_t(1)); }), TX(2296), ({ const Value t202503[] = {Value(((num(s2_80723) * num(x_80721)) * 0.8))}; call(G.N5_3521, undefined, t202503, uint32_t(1)); }), TX(25), ({ const Value t202504[] = {Value((num(L2_80719) * 0.13))}; call(G.N5_3521, undefined, t202504, uint32_t(1)); }), TX(2296), ({ const Value t202505[] = {Value(((num(s2_80723) * num(x_80721)) * 0.46))}; call(G.N5_3521, undefined, t202505, uint32_t(1)); }), TX(25), ({ const Value t202506[] = {Value((num(L2_80719) * 0.2))}; call(G.N5_3521, undefined, t202506, uint32_t(1)); }), TX(2297)});
(void)({ const Value t202507 = P14_80718; ({ const Value t202508[] = {V3_80724, TX(1435), Value(0.94)}; invoke(t202507, NM(101), SITE(125313), t202508, uint32_t(3)); }); });
{ double i_80725 = 1.0;
for (; (i_80725 < 7.0); (i_80725 = (i_80725 + 1.0))) {
{
double u_80726 = (num(x_80721) * (0.38 + ((0.36 * i_80725) / 7.0)));
(void)({ const Value t202510 = P14_80718; ({ const Value t202511[] = {glue({TX(2295), ({ const Value t202512[] = {Value((num(s2_80723) * u_80726))}; call(G.N5_3521, undefined, t202512, uint32_t(1)); }), TX(25), ({ const Value t202513[] = {Value((num(L2_80719) * 0.12))}; call(G.N5_3521, undefined, t202513, uint32_t(1)); }), TX(2296), ({ const Value t202514[] = {Value((num(s2_80723) * u_80726))}; call(G.N5_3521, undefined, t202514, uint32_t(1)); }), TX(25), ({ const Value t202515[] = {Value((num(L2_80719) * 0.17))}; call(G.N5_3521, undefined, t202515, uint32_t(1)); })}), Value(0.4), TX(1578), Value(0.15)}; invoke(t202510, NM(330), SITE(125314), t202511, uint32_t(4)); }); });
}
} }
(void)({ const Value t202516 = P14_80718; ({ const Value t202517[] = {V3_80724, Value(0.6), TX(2299), Value(0.7)}; invoke(t202516, NM(330), SITE(125315), t202517, uint32_t(4)); }); });
}
}
return undefined;
}
// function 122001
Value w13787(const Call& c) { (void)c;     Value v_81402 = c[0]; 
return Value((num(v_81402) / 255.0));
}
// function 122005
Value w13789(const Call& c) { (void)c;   const Value L2_81403 = c.fn->held_()[0]; const Value z_81404 = c.fn->held_()[1]; const Value m3_81405 = c.fn->held_()[2];  Value e_81406 = c[0]; Value i_81407 = c[1]; 
Value q2_81408 = ({ const Value t204487 = L2_81403; ({ const Value t204488[] = {e_81406}; invoke(t204487, NM(393), SITE(127003), t204488, uint32_t(1)); }); });
{ double k_81409 = 0.0;
for (; (k_81409 < 3.0); (k_81409 = (k_81409 + 1.0))) {
(void)({ double t204493 = ({ double t204491 = (num(i_81407) * 4.0); (t204491 + k_81409); }); ({ const double t204492 = (({ Value t204490 = element(q2_81408, k_81409); (num(t204490) - num(element(z_81404, k_81409))); }) / 255.0); put(m3_81405, Value(t204493), Value(t204492)); t204492; }); });
} }
return undefined;
}
// settle 122094
Value w13796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t204622 = c[0]; if (t204622.undef()) t204622 = Value(9000.0); Value ms_81477 = t204622; 
Value t_81478 = ({ const Value t204623 = global(NM(1006), SITE(127058)); invoke(t204623, NM(916), SITE(127059), nullptr, uint32_t(0)); }); Value M6_81479 = get(self, NM(1699), SITE(127060));
do {
{
(void)({ const Value t204624 = M6_81479; ({ const Value t204625[] = {Value(1000000000.0), Value(200.0)}; invoke(t204624, NM(512), SITE(127061), t204625, uint32_t(2)); }); });
}
} while (truthy(({ const Value t204628 = ({ const Value t204626 = get(M6_81479, NM(1559), SITE(127062)); truthy(t204626) ? t204626 : lengthOf(get(M6_81479, NM(659), SITE(127063)), SITE(127064)); }); !truthy(t204628) ? t204628 : Value(less(Value((num(({ const Value t204627 = global(NM(1006), SITE(127065)); invoke(t204627, NM(916), SITE(127066), nullptr, uint32_t(0)); })) - num(t_81478))), ms_81477, 0)); })));
return undefined;
}
// function 122648
Value w13848(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_81761 = c.fn->held_()[0]; const double go4_81776 = num(c.fn->held_()[1]);  const Value t205772 = listOf(c[0]); Value q2_81789 = element(t205772, 1.0); Value lit6_81790 = element(t205772, 2.0); Value i_81791 = c[1]; 
(void)({ Value t205780 = get(q2_81789, NM(133), SITE(128209)); ({ const Value t205779 = ({ Value t205778 = ({ const Value t205773 = get(get(q2_81789, NM(133), SITE(128202)), NM(3118), SITE(128203)); !t205773.none() ? t205773 : (truthy(get(st4_81761, NM(636), SITE(128204))) ? lit6_81790 : Value(0.0)); }); add(t205778, Value(({ double t205777 = ({ double t205776 = (less(i_81791, Value(3.0), 0) ? (num(lit6_81790) * (1.0 - num(({ const Value t205774[] = {get(q2_81789, NM(285), SITE(128205)), Value(150.0), Value(250.0)}; call(G.ease_27, undefined, t205774, uint32_t(3)); })))) : 0.0); (t205776 - num(({ const Value t205775 = get(get(q2_81789, NM(133), SITE(128206)), NM(3118), SITE(128207)); !t205775.none() ? t205775 : Value(0.0); }))); }); (t205777 * (truthy(get(st4_81761, NM(636), SITE(128208))) ? 1.0 : go4_81776)); }))); }); set(t205780, NM(3118), t205779, SITE(128210)); t205779; }); });
return undefined;
}
// units 123301
Value w13926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t206336 = get(self, NM(827), SITE(128677)); equal(t206336, ({ Value t206335 = get(G.U_106, NM(304), SITE(128678)); add(t206335, get(self, NM(341), SITE(128679))); })); })) {
return undefined;
}
(void)({ const Value t206338 = ({ Value t206337 = get(G.U_106, NM(304), SITE(128680)); add(t206337, get(self, NM(341), SITE(128681))); }); set(self, NM(827), t206338, SITE(128682)); t206338; });
bool mi_82126 = less(get(G.U_106, NM(88), SITE(128683)), Value(1.0), 0);
for (Walk t206339(get(self, NM(97), SITE(128684))); t206339.next();) { Value c2_82128 = t206339.now();
if (equal(get(c2_82128, NM(88), SITE(128685)), TX(4722))) {
{
const Value t206340 = listOf(get(c2_82128, NM(2846), SITE(128686))); Value a2_82129 = element(t206340, 0.0); Value b_82130 = element(t206340, 1.0); Value d_82131 = element(t206340, 2.0); Value e_82132 = element(t206340, 3.0);
(void)({ const Value t206341 = global(NM(2), SITE(128687)); ({ const Value t206342[] = {c2_82128, made(SHAPE(1969), {(mi_82126 ? d_82131 : a2_82129), (mi_82126 ? e_82132 : b_82130), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_82126 ? (equal(e_82132, Value(10.0)) ? 2.0 : 4.0) : (equal(b_82130, Value(40.0)) ? 4.0 : (truthy(get(c2_82128, NM(3121), SITE(128688))) ? 2.0 : 4.0))))})}; invoke(t206341, NM(542), SITE(128689), t206342, uint32_t(2)); }); });
}
}
}
Value s2_82127 = ({ const Value t206343 = get(self, NM(97), SITE(128690)); ({ const Value t206344[] = {Value(function(w13927, "", 1, {}, 2))}; invoke(t206343, NM(469), SITE(128691), t206344, uint32_t(1)); }); });
(void)({ const double t206345 = (mi_82126 ? 220.0 : 350.0); set(self, NM(638), Value(t206345), SITE(128692)); t206345; });
if (truthy(s2_82127)) {
(void)({ const Value t206346 = get(s2_82127, NM(717), SITE(128693)); set(self, NM(638), t206346, SITE(128694)); t206346; });
}
return undefined;
}
// reel 123721
Value w13960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82399 = c[0]; Value c2_82400 = c[1]; 
Value q2_82401 = get(c2_82400, NM(3133), SITE(129331)); Value s2_82402 = ({ const Value t207005 = Value(toStr(Value(Jmod(std::floor((({ Value t207004 = get(self, NM(1212), SITE(129332)); (num(t207004) * num(get(G.U_106, NM(88), SITE(129333)))); }) * 10.0)), 10000.0)))); ({ const Value t207006[] = {Value(4.0), TX(33)}; invoke(t207005, NM(964), SITE(129334), t207006, uint32_t(2)); }); }); double w_82403 = (num(get(q2_82401, NM(103), SITE(129335))) * 0.92); double X_82404 = (num(get(c2_82400, NM(0), SITE(129336))) - (w_82403 * 2.0));
(void)({ const Value t207007 = p_82399; ({ const Value t207008[] = {Value((X_82404 - (w_82403 * 0.12))), Value(({ Value t207009 = get(q2_82401, NM(33), SITE(129337)); (num(t207009) - (num(get(q2_82401, NM(103), SITE(129338))) * 0.72)); })), Value((w_82403 * 4.24)), Value((num(get(q2_82401, NM(103), SITE(129339))) * 1.44)), element(get(q2_82401, NM(368), SITE(129340)), 0.0)}; invoke(t207007, NM(391), SITE(129341), t207008, uint32_t(5)); }); });
(void)({ const Value t207010 = p_82399; ({ const Value t207011[] = {Value((X_82404 + (w_82403 * 3.0))), Value(({ Value t207012 = get(q2_82401, NM(33), SITE(129342)); (num(t207012) - (num(get(q2_82401, NM(103), SITE(129343))) * 0.72)); })), Value((w_82403 * 1.1)), Value((num(get(q2_82401, NM(103), SITE(129344))) * 1.44)), element(get(q2_82401, NM(368), SITE(129345)), 2.0)}; invoke(t207010, NM(391), SITE(129346), t207011, uint32_t(5)); }); });
{ double i_82405 = 0.0;
for (; (i_82405 < 4.0); (i_82405 = (i_82405 + 1.0))) {
(void)({ const Value t207014 = p_82399; ({ const Value t207015[] = {element(s2_82402, i_82405), Value((X_82404 + (w_82403 * (i_82405 + 0.5)))), get(q2_82401, NM(33), SITE(129347)), get(q2_82401, NM(103), SITE(129348)), element(get(q2_82401, NM(368), SITE(129349)), 1.0), G.DIN2_3599}; invoke(t207014, NM(2379), SITE(129350), t207015, uint32_t(6)); }); });
} }
return undefined;
}
// function 124635
Value w14059(const Call& c) { (void)c;   const double w_82783 = num(c.fn->held_()[0]);  const Value t208319 = listOf(c[0]); Value u_82784 = element(t208319, 0.0); Value v_82785 = element(t208319, 1.0); 
return listed({Value((num(u_82784) - (w_82783 * 0.16))), add(v_82785, Value((w_82783 * 0.16)))});
}
// door 125294
Value w14098(const Call& c) { (void)c;     Value D9_82914 = c[0]; 
(void)({ const Value t209111 = D9_82914; ({ const Value t209112[] = {TX(12826), Value(0.4), TX(1435), Value(0.8)}; invoke(t209111, NM(330), SITE(130370), t209112, uint32_t(4)); }); });
{ double b_82915 = 4.0;
for (; (b_82915 < 60.0); (void)(b_82915 = (b_82915 + 7.0))) {
(void)({ const Value t209114 = D9_82914; ({ const Value t209115[] = {({ const Value t209116 = D9_82914; ({ const Value t209117[] = {Value(b_82915), Value(1.7), Value(0.5)}; invoke(t209116, NM(40), SITE(130371), t209117, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t209114, NM(101), SITE(130372), t209115, uint32_t(2)); }); });
} }
(void)({ const Value t209118 = D9_82914; ({ const Value t209119[] = {({ const Value t209120 = D9_82914; ({ const Value t209121[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t209120, NM(259), SITE(130373), t209121, uint32_t(5)); }); }), TX(1435)}; invoke(t209118, NM(101), SITE(130374), t209119, uint32_t(2)); }); });
(void)({ const Value t209122 = D9_82914; ({ const Value t209123[] = {TX(12982), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t209122, NM(330), SITE(130375), t209123, uint32_t(5)); }); });
(void)({ const Value t209124 = D9_82914; ({ const Value t209125[] = {TX(12983), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t209124, NM(450), SITE(130376), t209125, uint32_t(4)); }); });
(void)({ const Value t209126 = D9_82914; ({ const Value t209127[] = {({ const Value t209128 = D9_82914; ({ const Value t209129[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t209128, NM(259), SITE(130377), t209129, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t209126, NM(101), SITE(130378), t209127, uint32_t(2)); }); });
(void)({ const Value t209130 = D9_82914; ({ const Value t209131[] = {({ const Value t209132 = D9_82914; ({ const Value t209133[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t209132, NM(259), SITE(130379), t209133, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t209130, NM(450), SITE(130380), t209131, uint32_t(4)); }); });
return undefined;
}
// tins 126770
Value w14312(const Call& c) { (void)c;     Value p_83470 = c[0]; Value l_83471 = c[1]; 
return ({ const Value t210614 = l_83471; ({ const Value t210615[] = {Value(function(w14313, "", 1, {p_83470}, 2))}; invoke(t210614, NM(12), SITE(131418), t210615, uint32_t(1)); }); });
}
// helmOff 127807
Value w14441(const Call& c) { Globals& G = *now_; (void)c;     Value o_83911 = c[0]; Value u_83912 = c[1]; Value d_83913 = c[2]; 
Value s2_83914 = ({ const Value t211557[] = {Value(((num(u_83912) / num(d_83913)) * 2.0))}; call(G.ease9_3806, undefined, t211557, uint32_t(1)); }); Value e_83915 = ({ const Value t211558[] = {Value((((num(u_83912) / num(d_83913)) * 2.0) - 1.0))}; call(G.ease9_3806, undefined, t211558, uint32_t(1)); });
(void)({ const Value t211559[] = {o_83911, Value(G.STAND2_3823), Value((4.0 * (1.0 - num(e_83915)))), Value(({ double t211560 = (12.0 * num(s2_83914)); (t211560 * (1.0 - num(e_83915))); })), TX(23), TX(23)}; call(G.pose2_3839, undefined, t211559, uint32_t(6)); });
{ double h4_83916 = 9.0;
for (; (h4_83916 < 13.0); (void)(h4_83916 = (h4_83916 + 2.0))) {
{
(void)({ double t211564 = h4_83916; ({ const Value t211563 = ({ const Value t211562[] = {element(o_83911, h4_83916), Value(0.24), e_83915}; call(G.mix13_3805, undefined, t211562, uint32_t(3)); }); put(o_83911, Value(t211564), t211563); t211563; }); });
(void)({ double t211568 = (h4_83916 + 1.0); ({ const Value t211567 = ({ const Value t211565[] = {({ Value t211566 = element(o_83911, (h4_83916 + 1.0)); add(t211566, Value((0.08 * num(s2_83914)))); }), Value((-0.3)), e_83915}; call(G.mix13_3805, undefined, t211565, uint32_t(3)); }); put(o_83911, Value(t211568), t211567); t211567; }); });
}
} }
return undefined;
}
// fx 128035
Value w14455(const Call& c) { Globals& G = *now_; (void)c;     Value f3_83988 = c[0]; Value r_83989 = c[1]; 
return ({ Value t211799 = G.Fx_3850; add(t211799, Value(({ double t211798 = ({ double t211797 = (num(f3_83988) * G.Fc_3853); (t211797 - (num(r_83989) * G.Fs_3854)); }); (t211798 * num(G.Fk_3852)); }))); });
}
// after 128708
Value w14499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_84194 = c[0]; Value t212450 = c[1]; if (t212450.undef()) t212450 = get(self, NM(916), SITE(132650)); Value t_84195 = t212450; Value t212451 = c[2]; if (t212451.undef()) t212451 = Value(false); Value hot3_84196 = t212451; 
Value g_84197 = get(self, NM(2849), SITE(132651)); Value c2_84198 = get(self, NM(2003), SITE(132652)); Value X_84199 = (truthy(c2_84198) ? Value(({ double t212454 = ({ Value t212453 = ({ Value t212452 = get(self, NM(646), SITE(132653)); add(t212452, get(c2_84198, NM(396), SITE(132654))); }); (num(t212453) - num(get(c2_84198, NM(107), SITE(132655)))); }); (t212454 - num(get(g_84197, NM(646), SITE(132656)))); })) : get(self, NM(442), SITE(132657))); double nose_84200 = ({ Value t212455 = add(X_84199, get(g_84197, NM(646), SITE(132658))); (num(t212455) - num((truthy(c2_84198) ? get(c2_84198, NM(1738), SITE(132659)) : Value(0.0)))); }); bool sober_84201 = less(get(self, NM(537), SITE(132660)), Value(2.0), 0); double home2_84202 = (num(add(X_84199, get(g_84197, NM(171), SITE(132661)))) - 60.0); Value eng_84203 = add(X_84199, get(get(self, NM(127), SITE(132662)), NM(1805), SITE(132663))); bool front5_84204 = (({ Value t212456 = get(get(self, NM(127), SITE(132664)), NM(1805), SITE(132665)); less(t212456, Value((num(get(self, NM(1095), SITE(132666))) * 0.45)), 1); }) && !equal(get(self, NM(9), SITE(132667)), TX(6681))); bool modern2_84205 = ({ Value t212457 = get(self, NM(510), SITE(132668)); less(t212457, Value(G.PHONE_3815), 3); }); Value off3_84206 = (truthy(get(self, NM(847), SITE(132671))) ? listed({({ const Value t212458[] = {({ const Value t212459 = get(self, NM(2848), SITE(132669)); !t212459.none() ? t212459 : Value((num(add(X_84199, get(g_84197, NM(171), SITE(132670)))) - 1.2)); })}; call(G.walk2_3857, undefined, t212458, uint32_t(1)); }), ({ const Value t212460[] = {TX(13234), Value(0.9)}; call(G.act_3861, undefined, t212460, uint32_t(2)); }), ({ const Value t212461[] = {TX(638)}; call(G.has5_3864, undefined, t212461, uint32_t(1)); }), ({ const Value t212462[] = {Value(20.0), Value(0.5)}; call(G.turn3_3860, undefined, t212462, uint32_t(2)); }), ({ const Value t212463[] = {TX(636), Value(10000.0)}; call(G.act_3861, undefined, t212463, uint32_t(2)); })}) : listed({({ const Value t212464[] = {Value(home2_84202)}; call(G.walk2_3857, undefined, t212464, uint32_t(1)); })})); bool plane2_84208 = equal(get(self, NM(9), SITE(132672)), TX(6681));
Value helm_84209 = listed({({ const Value t212465[] = {TX(13235), Value(1.3)}; call(G.act_3861, undefined, t212465, uint32_t(2)); }), ({ const Value t212466[] = {Value(function(w14501, "", 1, {}, 2))}; call(G.call2_3862, undefined, t212466, uint32_t(1)); })}); Value bye_84210 = listed({f14500(90.0), (less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t212467[] = {TX(13236), Value(2.2)}; call(G.act_3861, undefined, t212467, uint32_t(2)); }) : ({ const Value t212468[] = {TX(970), Value(2.4)}; call(G.act_3861, undefined, t212468, uint32_t(2)); })), f14500(180.0)}); Value kick_84212 = listed({({ const Value t212469[] = {Value(((num(X_84199) - num(get(g_84197, NM(313), SITE(132673)))) - 0.42))}; call(G.walk2_3857, undefined, t212469, uint32_t(1)); }), f14500(0.0)});
if (truthy(({ const Value t212472 = ({ const Value t212471 = ({ const bool t212470 = equal(get(self, NM(9), SITE(132674)), TX(1239)); !t212470 ? Value(t212470) : c2_84198; }); !truthy(t212471) ? t212471 : get(c2_84198, NM(1838), SITE(132675)); }); !truthy(t212472) ? t212472 : Value(!truthy(hot3_84196)); }))) {
{
Value head5_84216 = listed({({ const Value t212473[] = {add(X_84199, Value(1.1))}; call(G.walk2_3857, undefined, t212473, uint32_t(1)); })}); Value n3_84217 = (sober_84201 ? TX(1308) : ({ const Value t212474 = self; ({ const Value t212475[] = {TX(954), listed({listed({Value(4.0), TX(1308)}), listed({Value(2.0), TX(803)}), listed({Value(2.0), TX(13237)}), listed({Value(2.0), TX(2510)}), listed({Value(1.0), TX(919)}), listed({Value((modern2_84205 ? 1.5 : 0.0)), TX(216)})})}; invoke(t212474, NM(896), SITE(132676), t212475, uint32_t(2)); }); }));
return ({ const Value t212492 = element(made(SHAPE(2005), {({ Arr* t212476 = array(4); spread(t212476, head5_84216); t212476->push(({ const Value t212477[] = {TX(1308), Value(2.0)}; call(G.act_3861, undefined, t212477, uint32_t(2)); })); t212476->push(({ const Value t212478[] = {TX(999), Value(1.6)}; call(G.act_3861, undefined, t212478, uint32_t(2)); })); spread(t212476, bye_84210); Value{t212476}; }), ({ Arr* t212479 = array(5); spread(t212479, head5_84216); t212479->push(({ const Value t212480[] = {TX(1308), Value(1.4)}; call(G.act_3861, undefined, t212480, uint32_t(2)); })); t212479->push(f14500(90.0)); t212479->push(({ const Value t212481[] = {TX(803), Value(1.3)}; call(G.act_3861, undefined, t212481, uint32_t(2)); })); t212479->push(f14500(180.0)); Value{t212479}; }), ({ Arr* t212482 = array(4); spread(t212482, head5_84216); t212482->push(({ const Value t212483[] = {TX(1126), Value(1.8)}; call(G.act_3861, undefined, t212483, uint32_t(2)); })); t212482->push(({ const Value t212484[] = {TX(208), Value(0.5)}; call(G.act_3861, undefined, t212484, uint32_t(2)); })); spread(t212482, bye_84210); Value{t212482}; }), ({ Arr* t212485 = array(6); spread(t212485, head5_84216); spread(t212485, helm_84209); t212485->push(({ const Value t212486[] = {TX(208), Value(1.0)}; call(G.act_3861, undefined, t212486, uint32_t(2)); })); t212485->push(f14500(90.0)); t212485->push(({ const Value t212487[] = {TX(970), Value(2.0)}; call(G.act_3861, undefined, t212487, uint32_t(2)); })); t212485->push(f14500(180.0)); Value{t212485}; }), listed({f14500(90.0), ({ const Value t212488[] = {TX(13236), Value(1.8)}; call(G.act_3861, undefined, t212488, uint32_t(2)); }), ({ const Value t212489[] = {TX(919), Value(1.9)}; call(G.act_3861, undefined, t212489, uint32_t(2)); }), f14500(180.0)}), ({ Arr* t212490 = array(3); spread(t212490, head5_84216); t212490->push(({ const Value t212491[] = {TX(1308), Value(1.4)}; call(G.act_3861, undefined, t212491, uint32_t(2)); })); spread(t212490, f14502(5.0)); Value{t212490}; })}), n3_84217); ({ const Value t212493[] = {off3_84206}; invoke(t212492, NM(503), SITE(132677), t212493, uint32_t(1)); }); });
}
}
if (truthy(hot3_84196)) {
{
Value n3_84218 = (sober_84201 ? TX(13238) : ({ const Value t212494 = self; ({ const Value t212495[] = {TX(4579), listed({listed({Value(3.0), TX(13238)}), listed({Value(2.0), TX(13239)}), listed({Value(2.0), TX(13240)}), listed({Value(1.0), TX(985)})})}; invoke(t212494, NM(896), SITE(132678), t212495, uint32_t(2)); }); }));
return ({ Arr* t212496 = array(5); t212496->push(({ const Value t212497[] = {Value((truthy(get(self, NM(847), SITE(132681))) ? (num(add(X_84199, get(g_84197, NM(171), SITE(132679)))) - 1.5) : ({ Value t212499 = add(X_84199, get(g_84197, NM(171), SITE(132680))); (num(t212499) - num(({ const Value t212498[] = {Value(5.5), Value(7.5)}; call(G.between2_2139, undefined, t212498, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_3859, undefined, t212497, uint32_t(2)); })); t212496->push(({ const Value t212500[] = {Value(0.0), Value(0.5)}; call(G.turn3_3860, undefined, t212500, uint32_t(2)); })); spread(t212496, element(made(SHAPE(2006), {listed({({ const Value t212501[] = {TX(1308), Value(3.0)}; call(G.act_3861, undefined, t212501, uint32_t(2)); }), ({ const Value t212502[] = {TX(999), Value(2.0)}; call(G.act_3861, undefined, t212502, uint32_t(2)); }), ({ const Value t212503[] = {TX(13241), Value(6.0)}; call(G.act_3861, undefined, t212503, uint32_t(2)); })}), listed({({ const Value t212504[] = {TX(13239), Value(4.0)}; call(G.act_3861, undefined, t212504, uint32_t(2)); }), ({ const Value t212505[] = {TX(803), Value(1.4)}; call(G.act_3861, undefined, t212505, uint32_t(2)); }), ({ const Value t212506[] = {TX(13241), Value(4.0)}; call(G.act_3861, undefined, t212506, uint32_t(2)); })}), listed({({ const Value t212507[] = {TX(13240), Value(3.4)}; call(G.act_3861, undefined, t212507, uint32_t(2)); }), ({ const Value t212508[] = {TX(1308), Value(5.0)}; call(G.act_3861, undefined, t212508, uint32_t(2)); })}), listed({({ const Value t212509[] = {TX(1308), Value(8.0)}; call(G.act_3861, undefined, t212509, uint32_t(2)); }), ({ const Value t212510[] = {TX(985), Value(2.4)}; call(G.act_3861, undefined, t212510, uint32_t(2)); }), ({ const Value t212511[] = {TX(208), Value(1.0)}; call(G.act_3861, undefined, t212511, uint32_t(2)); })})}), n3_84218)); spread(t212496, bye_84210); spread(t212496, off3_84206); Value{t212496}; });
}
}
if (truthy(c2_84198)) {
{
Value n3_84219 = (sober_84201 ? TX(13242) : ({ const Value t212512 = self; ({ const Value t212513[] = {add(TX(6566), get(c2_84198, NM(1838), SITE(132682))), (truthy(get(c2_84198, NM(1838), SITE(132685))) ? listed({listed({Value(4.0), TX(13242)}), listed({Value(2.0), TX(803)}), listed({Value(2.0), TX(1126)}), listed({Value(2.0), TX(776)}), listed({Value(2.0), TX(2510)}), listed({Value(1.0), TX(13237)}), listed({Value(1.4), TX(13239)}), listed({Value((modern2_84205 ? 2.0 : 0.0)), TX(216)}), listed({Value(0.6), TX(919)}), listed({Value(((less(get(c2_84198, NM(1135), SITE(132683)), Value(0.35), 1) && equal(get(self, NM(9), SITE(132684)), TX(2311))) ? 2.5 : 0.0)), TX(209)})}) : listed({listed({Value(3.0), TX(13243)}), listed({Value(3.0), TX(13242)}), listed({Value(1.0), TX(13237)}), listed({Value(2.0), TX(803)}), listed({Value(1.0), TX(919)})}))}; invoke(t212512, NM(896), SITE(132686), t212513, uint32_t(2)); }); })); Value to_84220 = ({ const Value t212514[] = {Value((nose_84200 - (plane2_84208 ? 1.9 : 0.75)))}; call(G.walk2_3857, undefined, t212514, uint32_t(1)); });
return ({ const Value t212546 = element(made(SHAPE(2007), {({ Arr* t212515 = array(4); t212515->push(to_84220); t212515->push(({ const Value t212516[] = {TX(1308), Value(2.0)}; call(G.act_3861, undefined, t212516, uint32_t(2)); })); t212515->push(({ const Value t212517[] = {TX(999), Value(1.8)}; call(G.act_3861, undefined, t212517, uint32_t(2)); })); spread(t212515, bye_84210); Value{t212515}; }), listed({to_84220, ({ const Value t212518[] = {TX(1126), Value(1.8)}; call(G.act_3861, undefined, t212518, uint32_t(2)); }), ({ const Value t212519[] = {TX(208), Value(0.4)}; call(G.act_3861, undefined, t212519, uint32_t(2)); }), f14500(90.0), ({ const Value t212520[] = {TX(827), Value(1.4)}; call(G.act_3861, undefined, t212520, uint32_t(2)); }), f14500(180.0)}), listed({to_84220, ({ const Value t212521[] = {TX(1308), Value(1.5)}; call(G.act_3861, undefined, t212521, uint32_t(2)); }), f14500(90.0), ({ const Value t212522[] = {TX(803), Value(1.4)}; call(G.act_3861, undefined, t212522, uint32_t(2)); }), f14500(180.0)}), ({ Arr* t212523 = array(4); t212523->push(to_84220); t212523->push(({ const Value t212524[] = {TX(1126), Value(2.2)}; call(G.act_3861, undefined, t212524, uint32_t(2)); })); t212523->push(({ const Value t212525[] = {TX(13233), Value(2.0)}; call(G.act_3861, undefined, t212525, uint32_t(2)); })); spread(t212523, bye_84210); Value{t212523}; }), ({ Arr* t212526 = array(5); spread(t212526, kick_84212); t212526->push(({ const Value t212527[] = {TX(1308), Value(1.2)}; call(G.act_3861, undefined, t212527, uint32_t(2)); })); t212526->push(({ const Value t212528[] = {TX(776), Value(1.05)}; call(G.act_3861, undefined, t212528, uint32_t(2)); })); t212526->push((less(call(G.rnd2_2137, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t212529[] = {TX(1305), Value(1.6)}; call(G.act_3861, undefined, t212529, uint32_t(2)); }) : ({ const Value t212530[] = {TX(13241), Value(1.6)}; call(G.act_3861, undefined, t212530, uint32_t(2)); }))); t212526->push(f14500(180.0)); Value{t212526}; }), ({ Arr* t212531 = array(6); t212531->push(to_84220); spread(t212531, helm_84209); t212531->push(({ const Value t212532[] = {TX(208), Value(1.4)}; call(G.act_3861, undefined, t212532, uint32_t(2)); })); t212531->push(f14500(90.0)); t212531->push(({ const Value t212533[] = {TX(970), Value(1.8)}; call(G.act_3861, undefined, t212533, uint32_t(2)); })); t212531->push(f14500(180.0)); Value{t212531}; }), ({ Arr* t212534 = array(4); t212534->push(to_84220); t212534->push(({ const Value t212535[] = {TX(13237), Value(2.4)}; call(G.act_3861, undefined, t212535, uint32_t(2)); })); t212534->push(({ const Value t212536[] = {TX(208), Value(0.4)}; call(G.act_3861, undefined, t212536, uint32_t(2)); })); spread(t212534, bye_84210); Value{t212534}; }), listed({to_84220, ({ const Value t212537[] = {TX(13239), Value(2.6)}; call(G.act_3861, undefined, t212537, uint32_t(2)); }), ({ const Value t212538[] = {TX(803), Value(1.4)}; call(G.act_3861, undefined, t212538, uint32_t(2)); }), f14500(180.0)}), ({ Arr* t212539 = array(5); t212539->push(to_84220); t212539->push(({ const Value t212540[] = {TX(1308), Value(1.4)}; call(G.act_3861, undefined, t212540, uint32_t(2)); })); t212539->push(f14500(180.0)); t212539->push(({ const Value t212541[] = {Value((-1.6))}; call(G.stroll_3858, undefined, t212541, uint32_t(1)); })); spread(t212539, f14502(6.0)); Value{t212539}; }), listed({f14500(90.0), ({ const Value t212542[] = {TX(13236), Value(2.0)}; call(G.act_3861, undefined, t212542, uint32_t(2)); }), ({ const Value t212543[] = {TX(919), Value(2.0)}; call(G.act_3861, undefined, t212543, uint32_t(2)); }), f14500(180.0)}), listed({to_84220, ({ const Value t212544[] = {TX(1308), Value(1.6)}; call(G.act_3861, undefined, t212544, uint32_t(2)); }), ({ const Value t212545[] = {Value(function(w14503, "", 1, {self}, 2))}; call(G.call2_3862, undefined, t212545, uint32_t(1)); })})}), n3_84219); ({ const Value t212547[] = {off3_84206}; invoke(t212546, NM(503), SITE(132687), t212547, uint32_t(1)); }); });
}
}
if (equal(why_84194, TX(13244))) {
{
Value n3_84222 = (sober_84201 ? TX(705) : ({ const Value t212548 = self; ({ const Value t212549[] = {TX(13244), listed({listed({Value(3.0), TX(705)}), listed({Value(2.0), TX(1122)}), listed({Value(2.0), TX(776)}), listed({Value((modern2_84205 ? 1.0 : 0.0)), TX(216)})})}; invoke(t212548, NM(896), SITE(132688), t212549, uint32_t(2)); }); })); Value take3_84223 = listed({({ const Value t212550[] = {Value((num(add(X_84199, get(g_84197, NM(171), SITE(132689)))) - 0.35))}; call(G.walk2_3857, undefined, t212550, uint32_t(1)); }), f14500(0.0), ({ const Value t212551[] = {TX(1297), Value(1.3)}; call(G.act_3861, undefined, t212551, uint32_t(2)); }), ({ const Value t212552[] = {TX(705)}; call(G.has5_3864, undefined, t212552, uint32_t(1)); })});
return ({ const Value t212565 = element(made(SHAPE(2008), {({ Arr* t212553 = array(2); spread(t212553, take3_84223); t212553->push(({ const Value t212554[] = {TX(208), Value(0.5)}; call(G.act_3861, undefined, t212554, uint32_t(2)); })); Value{t212553}; }), ({ Arr* t212555 = array(5); spread(t212555, take3_84223); t212555->push(({ const Value t212556[] = {TX(705), Value(1.8)}; call(G.act_3861, undefined, t212556, uint32_t(2)); })); t212555->push(f14500(90.0)); t212555->push(({ const Value t212557[] = {TX(803), Value(1.3)}; call(G.act_3861, undefined, t212557, uint32_t(2)); })); t212555->push(f14500(180.0)); Value{t212555}; }), ({ Arr* t212558 = array(4); spread(t212558, kick_84212); t212558->push(({ const Value t212559[] = {TX(776), Value(1.05)}; call(G.act_3861, undefined, t212559, uint32_t(2)); })); t212558->push(({ const Value t212560[] = {TX(999), Value(1.5)}; call(G.act_3861, undefined, t212560, uint32_t(2)); })); spread(t212558, take3_84223); Value{t212558}; }), ({ Arr* t212561 = array(4); spread(t212561, take3_84223); t212561->push(({ const Value t212562[] = {TX(216)}; call(G.has5_3864, undefined, t212562, uint32_t(1)); })); t212561->push(({ const Value t212563[] = {TX(216), Value(4.0)}; call(G.act_3861, undefined, t212563, uint32_t(2)); })); t212561->push(({ const Value t212564[] = {TX(705)}; call(G.has5_3864, undefined, t212564, uint32_t(1)); })); Value{t212561}; })}), n3_84222); ({ const Value t212566[] = {off3_84206}; invoke(t212565, NM(503), SITE(132690), t212566, uint32_t(1)); }); });
}
}
if (equal(why_84194, TX(1121))) {
{
bool lid6_84224 = (front5_84204 && (equal(get(self, NM(9), SITE(132691)), TX(2311)) || equal(get(self, NM(9), SITE(132692)), TX(1298)))); Value at11_84225 = ({ const Value t212567[] = {Value((front5_84204 ? (num(eng_84203) - 0.75) : (num(eng_84203) - 0.2)))}; call(G.walk2_3857, undefined, t212567, uint32_t(1)); }); Value open10_84226 = listed({at11_84225, f14500(0.0), ({ const Value t212568[] = {TX(1297), Value(0.9)}; call(G.act_3861, undefined, t212568, uint32_t(2)); }), ({ const Value t212569[] = {Value(function(w14504, "", 0, {Value(lid6_84224), self}, 2))}; call(G.call2_3862, undefined, t212569, uint32_t(1)); })}); Value n3_84227 = (sober_84201 ? TX(1308) : ({ const Value t212570 = self; ({ const Value t212571[] = {TX(1121), listed({listed({Value(3.0), TX(1308)}), listed({Value(2.0), TX(4579)}), listed({Value(2.0), TX(803)}), listed({Value(2.0), TX(13239)}), listed({Value(1.0), TX(13237)}), listed({Value(((lid6_84224 && less(get(self, NM(510), SITE(132693)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6346)}), listed({Value((modern2_84205 ? 1.5 : 0.0)), TX(216)})})}; invoke(t212570, NM(896), SITE(132694), t212571, uint32_t(2)); }); }));
return ({ const Value t212595 = element(made(SHAPE(2009), {({ Arr* t212572 = array(8); spread(t212572, open10_84226); t212572->push(({ const Value t212573[] = {TX(1308), Value(1.6)}; call(G.act_3861, undefined, t212573, uint32_t(2)); })); t212572->push(({ const Value t212574[] = {Value(function(w14505, "", 0, {self}, 2))}; call(G.call2_3862, undefined, t212574, uint32_t(1)); })); t212572->push(({ const Value t212575[] = {TX(1308), Value(0.25)}; call(G.act_3861, undefined, t212575, uint32_t(2)); })); t212572->push(({ const Value t212576[] = {Value(function(w14506, "", 0, {self}, 2))}; call(G.call2_3862, undefined, t212576, uint32_t(1)); })); t212572->push(({ const Value t212577[] = {TX(13239), Value(1.5)}; call(G.act_3861, undefined, t212577, uint32_t(2)); })); t212572->push(({ const Value t212578[] = {TX(1305), Value(1.3)}; call(G.act_3861, undefined, t212578, uint32_t(2)); })); spread(t212572, bye_84210); Value{t212572}; }), ({ Arr* t212579 = array(4); spread(t212579, open10_84226); t212579->push(({ const Value t212580[] = {TX(1308), Value(2.2)}; call(G.act_3861, undefined, t212580, uint32_t(2)); })); t212579->push(({ const Value t212581[] = {TX(999), Value(1.8)}; call(G.act_3861, undefined, t212581, uint32_t(2)); })); spread(t212579, bye_84210); Value{t212579}; }), ({ Arr* t212582 = array(4); spread(t212582, open10_84226); t212582->push(({ const Value t212583[] = {TX(4579), Value(2.4)}; call(G.act_3861, undefined, t212583, uint32_t(2)); })); t212582->push(({ const Value t212584[] = {TX(1308), Value(1.4)}; call(G.act_3861, undefined, t212584, uint32_t(2)); })); t212582->push(f14500(180.0)); Value{t212582}; }), ({ Arr* t212585 = array(5); spread(t212585, open10_84226); t212585->push(({ const Value t212586[] = {TX(1308), Value(1.4)}; call(G.act_3861, undefined, t212586, uint32_t(2)); })); t212585->push(f14500(90.0)); t212585->push(({ const Value t212587[] = {TX(803), Value(1.4)}; call(G.act_3861, undefined, t212587, uint32_t(2)); })); t212585->push(f14500(180.0)); Value{t212585}; }), ({ Arr* t212588 = array(4); t212588->push(at11_84225); t212588->push(f14500(0.0)); t212588->push(({ const Value t212589[] = {TX(13239), Value(2.4)}; call(G.act_3861, undefined, t212589, uint32_t(2)); })); spread(t212588, bye_84210); Value{t212588}; }), listed({at11_84225, f14500(0.0), ({ const Value t212590[] = {TX(1308), Value(1.5)}; call(G.act_3861, undefined, t212590, uint32_t(2)); }), ({ const Value t212591[] = {TX(13237), Value(2.4)}; call(G.act_3861, undefined, t212591, uint32_t(2)); }), f14500(180.0)}), ({ Arr* t212592 = array(5); spread(t212592, open10_84226); t212592->push(({ const Value t212593[] = {TX(4579), Value(1.4)}; call(G.act_3861, undefined, t212593, uint32_t(2)); })); t212592->push(f14500(180.0)); t212592->push(({ const Value t212594[] = {Value((-1.5))}; call(G.stroll_3858, undefined, t212594, uint32_t(1)); })); spread(t212592, f14502(6.0)); Value{t212592}; })}), n3_84227); ({ const Value t212596[] = {off3_84206}; invoke(t212595, NM(503), SITE(132695), t212596, uint32_t(1)); }); });
}
}
if (equal(why_84194, TX(387))) {
{
Value m3_84228 = ({ const Value t212597[] = {Value((num(add(X_84199, Value((num(get(self, NM(1095), SITE(132696))) * 0.45)))) - 0.4))}; call(G.walk2_3857, undefined, t212597, uint32_t(1)); }); Value n3_84229 = (sober_84201 ? TX(1126) : ({ const Value t212598 = self; ({ const Value t212599[] = {TX(387), listed({listed({Value((truthy(({ const Value t212600 = get(self, NM(259), SITE(132697)); !truthy(t212600) ? t212600 : Value(equal(get(get(self, NM(259), SITE(132698)), NM(997), SITE(132699)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2520)}), listed({Value(3.0), TX(1126)}), listed({Value(2.0), TX(776)}), listed({Value(2.0), TX(803)}), listed({Value(1.0), TX(13241)})})}; invoke(t212598, NM(896), SITE(132700), t212599, uint32_t(2)); }); }));
return ({ const Value t212615 = element(made(SHAPE(2010), {listed({({ const Value t212601[] = {TX(1308), Value(0.8)}; call(G.act_3861, undefined, t212601, uint32_t(2)); }), ({ const Value t212602[] = {Value(function(w14507, "", 1, {self}, 2))}; call(G.call2_3862, undefined, t212602, uint32_t(1)); })}), ({ Arr* t212603 = array(6); t212603->push(m3_84228); t212603->push(f14500(0.0)); t212603->push(({ const Value t212604[] = {TX(1126), Value(2.6)}; call(G.act_3861, undefined, t212604, uint32_t(2)); })); t212603->push(({ const Value t212605[] = {TX(208), Value(0.4)}; call(G.act_3861, undefined, t212605, uint32_t(2)); })); t212603->push(({ const Value t212606[] = {TX(999), Value(1.5)}; call(G.act_3861, undefined, t212606, uint32_t(2)); })); spread(t212603, bye_84210); Value{t212603}; }), ({ Arr* t212607 = array(4); spread(t212607, kick_84212); t212607->push(({ const Value t212608[] = {TX(776), Value(1.05)}; call(G.act_3861, undefined, t212608, uint32_t(2)); })); t212607->push(({ const Value t212609[] = {TX(1305), Value(1.3)}; call(G.act_3861, undefined, t212609, uint32_t(2)); })); t212607->push(f14500(180.0)); Value{t212607}; }), listed({m3_84228, f14500(0.0), ({ const Value t212610[] = {TX(1126), Value(1.6)}; call(G.act_3861, undefined, t212610, uint32_t(2)); }), f14500(90.0), ({ const Value t212611[] = {TX(803), Value(1.4)}; call(G.act_3861, undefined, t212611, uint32_t(2)); }), f14500(180.0)}), listed({({ const Value t212612[] = {Value((num(add(X_84199, get(g_84197, NM(171), SITE(132701)))) - 0.6))}; call(G.walk2_3857, undefined, t212612, uint32_t(1)); }), f14500(0.0), ({ const Value t212613[] = {TX(13241), Value(3.0)}; call(G.act_3861, undefined, t212613, uint32_t(2)); }), ({ const Value t212614[] = {TX(1308), Value(1.5)}; call(G.act_3861, undefined, t212614, uint32_t(2)); }), f14500(180.0)})}), n3_84229); ({ const Value t212616[] = {off3_84206}; invoke(t212615, NM(503), SITE(132702), t212616, uint32_t(1)); }); });
}
}
if (equal(why_84194, TX(6246))) {
{
Value b_84231 = ({ const Value t212617 = get(self, NM(1939), SITE(132703)); !truthy(t212617) ? t212617 : get(get(self, NM(1939), SITE(132704)), NM(6), SITE(132705)); }); Value wx_84232 = listed({({ const Value t212618[] = {Value((num(add(X_84199, Value((truthy(b_84231) ? ({ Value t212619 = get(g_84197, NM(473), SITE(132706)); (num(t212619) - num(get(g_84197, NM(2853), SITE(132707)))); }) : ({ Value t212620 = get(g_84197, NM(660), SITE(132708)); (num(t212620) - num(get(g_84197, NM(313), SITE(132709)))); }))))) - 0.42))}; call(G.walk2_3857, undefined, t212618, uint32_t(1)); }), f14500(0.0)}); Value n3_84233 = (sober_84201 ? TX(1308) : ({ const Value t212621 = self; ({ const Value t212622[] = {TX(6246), listed({listed({Value(3.0), TX(1308)}), listed({Value(2.0), TX(776)}), listed({Value(2.0), TX(1126)}), listed({Value(1.0), TX(803)})})}; invoke(t212621, NM(896), SITE(132710), t212622, uint32_t(2)); }); }));
return ({ const Value t212636 = element(made(SHAPE(2011), {({ Arr* t212623 = array(4); spread(t212623, wx_84232); t212623->push(({ const Value t212624[] = {TX(1308), Value(2.0)}; call(G.act_3861, undefined, t212624, uint32_t(2)); })); t212623->push(({ const Value t212625[] = {TX(999), Value(1.5)}; call(G.act_3861, undefined, t212625, uint32_t(2)); })); spread(t212623, bye_84210); Value{t212623}; }), ({ Arr* t212626 = array(4); spread(t212626, wx_84232); t212626->push(({ const Value t212627[] = {TX(776), Value(1.05)}; call(G.act_3861, undefined, t212627, uint32_t(2)); })); t212626->push(({ const Value t212628[] = {TX(1308), Value(1.6)}; call(G.act_3861, undefined, t212628, uint32_t(2)); })); t212626->push(f14500(180.0)); Value{t212626}; }), ({ Arr* t212629 = array(4); spread(t212629, wx_84232); t212629->push(({ const Value t212630[] = {TX(1126), Value(2.4)}; call(G.act_3861, undefined, t212630, uint32_t(2)); })); t212629->push(({ const Value t212631[] = {TX(13233), Value(1.6)}; call(G.act_3861, undefined, t212631, uint32_t(2)); })); t212629->push(f14500(180.0)); Value{t212629}; }), ({ Arr* t212632 = array(6); spread(t212632, wx_84232); t212632->push(({ const Value t212633[] = {TX(1308), Value(1.0)}; call(G.act_3861, undefined, t212633, uint32_t(2)); })); t212632->push(f14500(90.0)); t212632->push(({ const Value t212634[] = {TX(803), Value(1.4)}; call(G.act_3861, undefined, t212634, uint32_t(2)); })); t212632->push(({ const Value t212635[] = {TX(970), Value(1.6)}; call(G.act_3861, undefined, t212635, uint32_t(2)); })); t212632->push(f14500(180.0)); Value{t212632}; })}), n3_84233); ({ const Value t212637[] = {off3_84206}; invoke(t212636, NM(503), SITE(132711), t212637, uint32_t(1)); }); });
}
}
if (equal(why_84194, TX(4585))) {
return ({ Arr* t212638 = array(7); t212638->push(({ const Value t212639[] = {Value((num(get(self, NM(85), SITE(132712))) - 0.55))}; call(G.walk2_3857, undefined, t212639, uint32_t(1)); })); t212638->push(({ const Value t212640[] = {TX(1308), Value(1.4)}; call(G.act_3861, undefined, t212640, uint32_t(2)); })); t212638->push(f14500(90.0)); t212638->push(({ const Value t212641[] = {TX(1445), Value(2.6)}; call(G.act_3861, undefined, t212641, uint32_t(2)); })); t212638->push(({ const Value t212642[] = {TX(970), Value(2.0)}; call(G.act_3861, undefined, t212642, uint32_t(2)); })); t212638->push(f14500(180.0)); spread(t212638, off3_84206); Value{t212638}; });
}
return ({ Arr* t212643 = array(2); spread(t212643, bye_84210); spread(t212643, off3_84206); Value{t212643}; });
}
// brigade 128790
Value w14513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84250 = c[0]; Value spare4_84251 = c[1]; 
if (truthy(get(self, NM(847), SITE(132772)))) {
return undefined;
}
double near11_84252 = ({ Value t212710 = add(X_84250, get(get(self, NM(127), SITE(132773)), NM(1805), SITE(132774))); (num(t212710) - (truthy(get(self, NM(2003), SITE(132775))) ? 1.55 : 1.9)); }); Value a2_84253 = ({ const Value t212711 = self; ({ const Value t212712[] = {Value((near11_84252 - (truthy(spare4_84251) ? 15.0 : 13.0)))}; invoke(t212711, NM(3225), SITE(132776), t212712, uint32_t(1)); }); });
(void)({ const Value t212713 = TX(2521); set(a2_84253, NM(10), t212713, SITE(132777)); t212713; });
(void)({ const Value t212714 = a2_84253; ({ const Value t212715[] = {(truthy(spare4_84251) ? listed({({ const Value t212716[] = {TX(208), Value(1.6)}; call(G.act_3861, undefined, t212716, uint32_t(2)); }), ({ const Value t212717[] = {Value((near11_84252 - 0.8)), made(SHAPE(2012), {Value(1.35)})}; call(G.walk2_3857, undefined, t212717, uint32_t(2)); }), ({ const Value t212718[] = {TX(208), Value(2.5)}; call(G.act_3861, undefined, t212718, uint32_t(2)); }), ({ const Value t212719[] = {TX(1308), Value(3.0)}; call(G.act_3861, undefined, t212719, uint32_t(2)); }), ({ const Value t212720[] = {Value(180.0), Value(0.4)}; call(G.turn3_3860, undefined, t212720, uint32_t(2)); }), ({ const Value t212721[] = {Value((near11_84252 - 40.0))}; call(G.walk2_3857, undefined, t212721, uint32_t(1)); })}) : listed({({ const Value t212722[] = {TX(208), Value(0.8)}; call(G.act_3861, undefined, t212722, uint32_t(2)); }), ({ const Value t212723[] = {Value(near11_84252), Value(4.2)}; call(G.run5_3859, undefined, t212723, uint32_t(2)); }), ({ const Value t212724[] = {TX(777), Value(9.0)}; call(G.act_3861, undefined, t212724, uint32_t(2)); }), ({ const Value t212725[] = {TX(208), Value(1.5)}; call(G.act_3861, undefined, t212725, uint32_t(2)); }), ({ const Value t212726[] = {TX(1308), Value(3.0)}; call(G.act_3861, undefined, t212726, uint32_t(2)); }), ({ const Value t212727[] = {Value(180.0), Value(0.4)}; call(G.turn3_3860, undefined, t212727, uint32_t(2)); }), ({ const Value t212728[] = {Value((near11_84252 - 40.0))}; call(G.walk2_3857, undefined, t212728, uint32_t(1)); })}))}; invoke(t212714, NM(3213), SITE(132778), t212715, uint32_t(1)); }); });
if (!truthy(spare4_84251)) {
(void)({ const Value t212729 = a2_84253; set(self, NM(210), t212729, SITE(132779)); t212729; });
}
return undefined;
}
// scaleOf 130825
Value w14628(const Call& c) { Globals& G = *now_; (void)c;     Value box10_85325 = c[0]; 
return Value((({ double t215742 = (num(get(box10_85325, NM(32), SITE(135502))) * 1.08); Jmin(t215742, ({ Value t215741 = get(box10_85325, NM(103), SITE(135503)); (num(t215741) * (1.35 - ({ double t215740 = (1.35 - (0.86 * (truthy(({ const Value t215737[] = {box10_85325}; call(G.upright2_3663, undefined, t215737, uint32_t(1)); })) ? 1.0 : G.ZOOM_3900))); (t215740 * num(({ const Value t215738[] = {Value(((({ Value t215739 = get(box10_85325, NM(32), SITE(135504)); (num(t215739) / num(get(box10_85325, NM(103), SITE(135505)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp20_3897, undefined, t215738, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// function 132842
Value w14845(const Call& c) { (void)c;     Value a2_86028 = c[0]; Value b_86029 = c[1]; 
return add(a2_86028, b_86029);
}
// function 132869
Value w14854(const Call& c) { (void)c;   const Value v3_86056 = c.fn->held_()[0];  Value o_86057 = c[0]; 
return Value(equal(element(o_86057, 0.0), v3_86056));
}
// beds 133133
Value w14888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_86155 = get(self, NM(3328), SITE(138746));
if (!truthy(({ const Value t218875 = self; invoke(t218875, NM(309), SITE(138747), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2082), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_86156 = ({ Value t218877 = ({ const Value t218876[] = {Value(((-21.0) + (2.5 * num(S37_86155))))}; call(G.db_3962, undefined, t218876, uint32_t(1)); }); (num(t218877) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3327), SITE(138748))) * 1.6))))); }); Value idle5_86157 = ({ const Value t218878[] = {Value((1.25 - (({ Value t218881 = get(self, NM(89), SITE(138749)); (num(t218881) - ({ Value t218880 = ({ const Value t218879 = get(self, NM(3344), SITE(138750)); truthy(t218879) ? t218879 : Value(0.0); }); Jmax(num(t218880), num(get(get(self, NM(916), SITE(138751)), NM(3340), SITE(138752)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_3961, undefined, t218878, uint32_t(2)); });
return made(SHAPE(2082), {Value((({ double t218883 = ({ double t218882 = (many4_86156 * (0.45 + (0.75 * num(get(self, NM(3331), SITE(138753)))))); (t218882 * (1.0 - (0.86 * num(get(self, NM(3332), SITE(138754)))))); }); (t218883 * (1.0 - (0.95 * num(get(self, NM(1999), SITE(138755)))))); }) * num(idle5_86157))), Value(({ double t218884 = ((many4_86156 * 0.5) * num(get(self, NM(3332), SITE(138756)))); (t218884 * (truthy(get(self, NM(1999), SITE(138757))) ? 0.0 : 1.0)); })), Value(({ double t218888 = ({ double t218887 = ((many4_86156 * 0.8) * num(({ const Value t218885[] = {Value(((num(get(self, NM(3333), SITE(138758))) - 2.0) / 3.0))}; call(G.lim2_3961, undefined, t218885, uint32_t(1)); }))); (t218887 * num(({ const Value t218886[] = {Value((num(get(self, NM(1999), SITE(138759))) * 1.5))}; call(G.lim2_3961, undefined, t218886, uint32_t(1)); }))); }); (t218888 * (truthy(get(self, NM(1999), SITE(138760))) ? 1.0 : 0.0)); })), Value(({ double t218895 = (less(S37_86155, Value(1.0), 1) ? ({ double t218893 = ({ double t218892 = ({ double t218891 = Jpow(num(({ const Value t218889[] = {Value(((num(get(self, NM(3331), SITE(138761))) - 0.32) * 1.6))}; call(G.lim2_3961, undefined, t218889, uint32_t(1)); })), 1.3); (t218891 * (truthy(({ const Value t218890 = get(self, NM(1999), SITE(138762)); truthy(t218890) ? t218890 : get(self, NM(3332), SITE(138763)); })) ? 0.0 : 1.0)); }); (t218892 * (0.4 + (0.6 * num(get(self, NM(1019), SITE(138764)))))); }); (t218893 * (less(S37_86155, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t218895 * num(({ const Value t218894[] = {Value((-3.0))}; call(G.db_3962, undefined, t218894, uint32_t(1)); }))); }))});
}
// up3 133205
Value w14893(const Call& c) { Globals& G = *now_; (void)c;     Value x_86181 = c[0]; Value a2_86182 = c[1]; Value b_86183 = c[2]; 
Value t_86184 = ({ const Value t218995[] = {Value(({ double t218996 = (num(x_86181) - num(a2_86182)); (t218996 / (num(b_86183) - num(a2_86182))); }))}; call(G.lim3_3966, undefined, t218995, uint32_t(1)); });
return Value(({ double t218997 = (num(t_86184) * num(t_86184)); (t218997 * (3.0 - (2.0 * num(t_86184)))); }));
}
// function 133220
Value w14901(const Call& c) { (void)c;     Value e_86198 = c[0]; 
return Value(({ double t219033 = (({ double t219032 = ({ Value t219029 = ({ const Value t219025 = e_86198; ({ const Value t219026[] = {TX(1735), TX(1681), TX(214)}; invoke(t219025, NM(6), SITE(138879), t219026, uint32_t(3)); }); }); (num(t219029) * num(({ const Value t219027 = e_86198; ({ const Value t219028[] = {Value((-4.0)), Value(2.0)}; invoke(t219027, NM(493), SITE(138880), t219028, uint32_t(2)); }); }))); }); (t219032 * num(add(({ const Value t219030 = e_86198; ({ const Value t219031[] = {Value(60.0), Value(200.0)}; invoke(t219030, NM(510), SITE(138881), t219031, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t219033 * double(less(get(e_86198, NM(103), SITE(138882)), Value(2000.0), 0))); }));
}
// function 133245
Value w14926(const Call& c) { Globals& G = *now_; (void)c;     Value e_86223 = c[0]; 
return Value((({ double t219258 = ({ Value t219255 = ({ const Value t219253[] = {e_86223, TX(6079), TX(12723), TX(6082)}; call(G.at9_3969, undefined, t219253, uint32_t(4)); }); (num(t219255) * num(({ Value t219254 = get(e_86223, NM(437), SITE(138991)); add(t219254, Value((0.8 * num(get(e_86223, NM(3414), SITE(138992)))))); }))); }); (t219258 * num(add(Value(0.25), ({ const Value t219256 = e_86223; ({ const Value t219257[] = {Value(35.0), Value(130.0)}; invoke(t219256, NM(510), SITE(138993), t219257, uint32_t(2)); }); })))); }) * 0.7));
}
// function 133259
Value w14939(const Call& c) { Globals& G = *now_; (void)c;     Value e_86236 = c[0]; 
return Value(({ double t219354 = ({ double t219352 = ({ double t219350 = ({ Value t219347 = ({ const Value t219345[] = {e_86236, TX(13497), TX(13498)}; call(G.at9_3969, undefined, t219345, uint32_t(3)); }); (num(t219347) * num(({ Value t219346 = get(e_86236, NM(437), SITE(139037)); add(t219346, Value((0.7 * num(get(e_86236, NM(3414), SITE(139038)))))); }))); }); (t219350 * num(({ const Value t219348 = e_86236; ({ const Value t219349[] = {Value(80.0), Value(235.0)}; invoke(t219348, NM(510), SITE(139039), t219349, uint32_t(2)); }); }))); }); (t219352 * num(({ const Value t219351[] = {get(e_86236, NM(294), SITE(139040)), Value(10.0), Value(16.0)}; call(G.up3_3967, undefined, t219351, uint32_t(3)); }))); }); (t219354 * (truthy(({ const bool t219353 = equal(get(e_86236, NM(491), SITE(139041)), TX(13497)); t219353 ? Value(t219353) : get(e_86236, NM(1298), SITE(139042)); })) ? 1.0 : 0.0)); }));
}
// function 133273
Value w14951(const Call& c) { Globals& G = *now_; (void)c;     Value e_86248 = c[0]; 
return Value(({ double t219451 = ({ double t219448 = ({ Value t219445 = ({ const Value t219443[] = {e_86248, TX(7180), TX(13504), TX(13501), TX(7846)}; call(G.at9_3969, undefined, t219443, uint32_t(5)); }); (num(t219445) * (truthy(({ const Value t219444 = get(e_86248, NM(1298), SITE(139088)); truthy(t219444) ? t219444 : Value(less(get(e_86248, NM(293), SITE(139089)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t219448 * num(({ Value t219447 = ({ Value t219446 = get(e_86248, NM(437), SITE(139090)); add(t219446, get(e_86248, NM(3414), SITE(139091))); }); add(t219447, Value((0.5 * num(get(e_86248, NM(389), SITE(139092)))))); }))); }); (t219451 * num(({ const Value t219449 = e_86248; ({ const Value t219450[] = {Value(95.0), Value(255.0)}; invoke(t219449, NM(510), SITE(139093), t219450, uint32_t(2)); }); }))); }));
}
// function 133356
Value w15028(const Call& c) { Globals& G = *now_; (void)c;     Value e_86325 = c[0]; 
return Value((({ Value t219958 = ({ Value t219956 = ({ const Value t219952 = e_86325; ({ const Value t219953[] = {Value(700.0)}; invoke(t219952, NM(346), SITE(139326), t219953, uint32_t(1)); }); }); add(t219956, Value((0.4 * num(({ const Value t219954 = e_86325; ({ const Value t219955[] = {TX(253)}; invoke(t219954, NM(6), SITE(139327), t219955, uint32_t(1)); }); }))))); }); (num(t219958) * num(({ const Value t219957[] = {e_86325, Value(1.4), Value(3.0)}; call(G.airy_3974, undefined, t219957, uint32_t(3)); }))); }) * 0.5));
}
// function 133411
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value e_86377 = c[0]; 
return Value((({ double t220351 = ({ Value t220350 = ({ const Value t220348 = get(e_86377, NM(1565), SITE(139508)); truthy(t220348) ? t220348 : ({ const Value t220347[] = {e_86377, TX(2111), TX(6076)}; call(G.at9_3969, undefined, t220347, uint32_t(3)); }); }); (num(t220350) * num(({ const Value t220349[] = {get(e_86377, NM(398), SITE(139509)), Value(1.0), Value(4.0)}; call(G.up3_3967, undefined, t220349, uint32_t(3)); }))); }); (t220351 * double(less(get(e_86377, NM(294), SITE(139510)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133519
Value w15130(const Call& c) { (void)c;     Value e_86435 = c[0]; 
return Value(({ double t220551 = ({ double t220550 = ({ double t220547 = ({ double t220544 = (truthy(({ const Value t220540 = e_86435; ({ const Value t220541[] = {TX(289)}; invoke(t220540, NM(6), SITE(139592), t220541, uint32_t(1)); }); })) ? 0.15 : 1.0); (t220544 * num(({ const Value t220542 = e_86435; ({ const Value t220543[] = {TX(343), TX(13490)}; invoke(t220542, NM(6), SITE(139593), t220543, uint32_t(2)); }); }))); }); (t220547 * num(({ const Value t220545 = e_86435; ({ const Value t220546[] = {Value((-2.0)), Value(4.0)}; invoke(t220545, NM(493), SITE(139594), t220546, uint32_t(2)); }); }))); }); (t220550 * num(({ const Value t220548 = e_86435; ({ const Value t220549[] = {Value(70.0), Value(225.0)}; invoke(t220548, NM(510), SITE(139595), t220549, uint32_t(2)); }); }))); }); (t220551 * (truthy(get(e_86435, NM(2763), SITE(139596))) ? 1.1 : 0.8)); }));
}
// function 133542
Value w15153(const Call& c) { (void)c;     Value e_86458 = c[0]; 
return Value(({ double t220730 = ({ double t220729 = ({ Value t220726 = ({ const Value t220722 = e_86458; ({ const Value t220723[] = {TX(343), TX(1681), TX(13486)}; invoke(t220722, NM(6), SITE(139687), t220723, uint32_t(3)); }); }); (num(t220726) * num(({ const Value t220724 = e_86458; ({ const Value t220725[] = {Value(3.0), Value(8.0)}; invoke(t220724, NM(493), SITE(139688), t220725, uint32_t(2)); }); }))); }); (t220729 * num(({ const Value t220727 = e_86458; ({ const Value t220728[] = {Value(65.0), Value(310.0)}; invoke(t220727, NM(510), SITE(139689), t220728, uint32_t(2)); }); }))); }); (t220730 * (truthy(get(e_86458, NM(3416), SITE(139690))) ? 0.05 : 0.4)); }));
}
// function 133551
Value w15161(const Call& c) { (void)c;     Value e_86466 = c[0]; 
return Value((({ double t220790 = ({ bool t220787 = equal(get(e_86466, NM(491), SITE(139724)), TX(7369)); (double(t220787) * num(({ const Value t220785 = e_86466; ({ const Value t220786[] = {Value((-3.0)), Value(2.0)}; invoke(t220785, NM(493), SITE(139725), t220786, uint32_t(2)); }); }))); }); (t220790 * num(({ const Value t220788 = e_86466; ({ const Value t220789[] = {Value(105.0), Value(245.0)}; invoke(t220788, NM(510), SITE(139726), t220789, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133558
Value w15168(const Call& c) { (void)c;     Value e_86473 = c[0]; 
return Value((({ double t220841 = ({ double t220840 = ({ Value t220837 = ({ Value t220834 = get(e_86473, NM(437), SITE(139746)); add(t220834, Value((0.6 * num(get(e_86473, NM(3414), SITE(139747)))))); }); (num(t220837) * num(({ const Value t220835 = e_86473; ({ const Value t220836[] = {TX(1644), TX(13493), TX(1711)}; invoke(t220835, NM(6), SITE(139748), t220836, uint32_t(3)); }); }))); }); (t220840 * num(({ const Value t220838 = e_86473; ({ const Value t220839[] = {Value(75.0), Value(280.0)}; invoke(t220838, NM(510), SITE(139749), t220839, uint32_t(2)); }); }))); }); (t220841 * double(less(get(e_86473, NM(294), SITE(139750)), Value(8.0), 1))); }) * 1.4));
}
// function 133568
Value w15176(const Call& c) { (void)c;     Value e_86481 = c[0]; 
return Value(({ double t220891 = ({ Value t220888 = ({ const Value t220884 = e_86481; ({ const Value t220885[] = {TX(236), TX(7455), TX(1681)}; invoke(t220884, NM(6), SITE(139776), t220885, uint32_t(3)); }); }); (num(t220888) * (truthy(({ const Value t220886 = e_86481; ({ const Value t220887[] = {TX(1596)}; invoke(t220886, NM(6), SITE(139777), t220887, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220891 * num(({ Value t220890 = ({ Value t220889 = get(e_86481, NM(3413), SITE(139778)); add(t220889, Value((num(get(e_86481, NM(3414), SITE(139779))) * 1.4))); }); add(t220890, Value((0.3 * num(get(e_86481, NM(389), SITE(139780)))))); }))); }));
}
// join 133893
Value w15293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86666 = c[0]; Value t221901 = c[1]; if (t221901.undef()) t221901 = null; Value wait_86667 = t221901; 
Value V3_86668 = element(G.VOX_3995, v_86666); Value m3_86669 = element(V3_86668, 7.0); const Value t221902 = listOf(element(V3_86668, 2.0)); Value a2_86670 = element(t221902, 0.0); Value b_86671 = element(t221902, 1.0); Value spot6_86672 = ({ const Value t221907 = get(m3_86669, NM(803), SITE(140489)); !truthy(t221907) ? t221907 : ({ Value t221904; t221904 = element(({ const Value t221905 = get(self, NM(570), SITE(140490)); if (t221905.none()) goto L221903; ({ const Value t221906[] = {Value(function(w15294, "", 1, {m3_86669, b_86671, self}, 2))}; invoke(t221905, NM(4), SITE(140491), t221906, uint32_t(1)); }); }), 0.0); L221903: t221904; }); }); Value home2_86673 = ({ const Value t221910 = get(m3_86669, NM(562), SITE(140492)); !truthy(t221910) ? t221910 : ({ const Value t221908 = get(self, NM(1394), SITE(140493)); ({ const Value t221909[] = {Value(function(w15295, "", 1, {b_86671, self}, 2))}; invoke(t221908, NM(4), SITE(140494), t221909, uint32_t(1)); }); }); }); Value at11_86674 = (truthy(({ Value t221914; t221914 = ({ const Value t221915 = home2_86673; if (t221915.none()) goto L221913; lengthOf(t221915, SITE(140497)); }); L221913: t221914; })) ? element(home2_86673, double(i32(({ Value t221912 = ({ const Value t221911 = self; invoke(t221911, NM(1282), SITE(140495), nullptr, uint32_t(0)); }); (num(t221912) * num(lengthOf(home2_86673, SITE(140496)))); })) | i32(0.0))) : null); Value all6_86675 = ({ const Value t221916 = self; ({ const Value t221917[] = {v_86666}; invoke(t221916, NM(3437), SITE(140498), t221917, uint32_t(1)); }); }); Value who4_86676 = (truthy(get(m3_86669, NM(886), SITE(140502))) ? ({ const Value t221922 = ({ Arr* t221918 = array(1); spread(t221918, ({ const Value t221919[] = {({ const Value t221920 = all6_86675; ({ const Value t221921[] = {Value(function(w15296, "", 1, {}, 2))}; invoke(t221920, NM(41), SITE(140499), t221921, uint32_t(1)); }); })}; construct(global(NM(161), SITE(140500)), t221919, uint32_t(1)); })); Value{t221918}; }); ({ const Value t221923[] = {Value(function(w15297, "", 1, {self}, 2))}; invoke(t221922, NM(4), SITE(140501), t221923, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_86669, NM(1804), SITE(140503)))) {
(void)({ const Value t221926 = ({ Value t221925 = add(get(self, NM(89), SITE(140504)), Value(150.0)); add(t221925, Value((150.0 * num(({ const Value t221924 = self; invoke(t221924, NM(1282), SITE(140505), nullptr, uint32_t(0)); }))))); }); set(self, NM(3422), t221926, SITE(140506)); t221926; });
}
Value z_86677 = undefined; Value x_86678 = undefined; double vx_86679 = 0.0;
if (truthy(spot6_86672)) {
{
(void)(z_86677 = Value(({ double t221927 = (num(a2_86670) * 0.6); Jmax(t221927, num(get(spot6_86672, NM(298), SITE(140507)))); })));
(void)(x_86678 = get(spot6_86672, NM(283), SITE(140508)));
}
} else {
if (truthy(at11_86674)) {
{
(void)(z_86677 = Value(({ double t221930 = (num(a2_86670) * 0.6); Jmax(t221930, num(({ Value t221929 = get(at11_86674, NM(298), SITE(140509)); add(t221929, Value((120.0 * (num(({ const Value t221928 = self; invoke(t221928, NM(1282), SITE(140510), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_86678 = ({ Value t221932 = get(at11_86674, NM(283), SITE(140511)); add(t221932, Value((340.0 * (num(({ const Value t221931 = self; invoke(t221931, NM(1282), SITE(140512), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_86677 = Value((num(a2_86670) * ({ double t221934 = (num(b_86671) / num(a2_86670)); Jpow(t221934, num(({ const Value t221933 = self; invoke(t221933, NM(1282), SITE(140513), nullptr, uint32_t(0)); }))); }))));
(void)(x_86678 = ({ Value t221941 = ({ Value t221937 = get(self, NM(1621), SITE(140514)); add(t221937, Value(({ Value t221936 = z_86677; (num(t221936) * ((2.2 * num(({ const Value t221935 = self; invoke(t221935, NM(1282), SITE(140515), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t221941, Value(({ double t221940 = Jmin(400.0, (num(({ const Value t221938 = get(get(self, NM(284), SITE(140516)), NM(1739), SITE(140517)); truthy(t221938) ? t221938 : Value(0.0); })) * 8.0)); (t221940 * num(({ const Value t221939 = self; invoke(t221939, NM(1282), SITE(140518), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_86669, NM(917), SITE(140519)))) {
{
(void)(vx_86679 = ({ Value t221945 = ({ const Value t221942 = self; ({ const Value t221943[] = {get(m3_86669, NM(917), SITE(140520))}; invoke(t221942, NM(1350), SITE(140521), t221943, uint32_t(1)); }); }); (num(t221945) * (less(({ const Value t221944 = self; invoke(t221944, NM(1282), SITE(140522), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_86678 = Value(({ Value t221949 = get(self, NM(1621), SITE(140523)); (num(t221949) - ({ double t221948 = ({ double t221946 = Jsign(vx_86679); (t221946 * num(z_86677)); }); (t221948 * (1.1 + (0.5 * num(({ const Value t221947 = self; invoke(t221947, NM(1282), SITE(140524), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_86680 = ({ const Value t221950 = self; invoke(t221950, NM(1282), SITE(140525), nullptr, uint32_t(0)); }); Value t_86681 = get(self, NM(89), SITE(140526)); Value r_86682 = made(SHAPE(2086), {v_86666, V3_86668, x_86678, z_86677, ({ const Value t221951 = get(m3_86669, NM(103), SITE(140527)); truthy(t221951) ? t221951 : Value(0.0); }), Value(vx_86679), Value((1.0 + ({ double t221953 = (equal(v_86666, TX(13552)) ? 0.1 : (truthy(({ const bool t221952 = equal(v_86666, TX(1049)); t221952 ? Value(t221952) : get(m3_86669, NM(886), SITE(140528)); })) ? 0.05 : 0.035)); (t221953 * ((2.0 * num(sd_86680)) - 1.0)); }))), (truthy(lengthOf(who4_86676, SITE(140531))) ? element(who4_86676, double(i32(({ Value t221955 = ({ const Value t221954 = self; invoke(t221954, NM(1282), SITE(140529), nullptr, uint32_t(0)); }); (num(t221955) * num(lengthOf(who4_86676, SITE(140530)))); })) | i32(0.0))) : null), Value(0.0), add(t_86681, Value((truthy(({ const Value t221957 = get(m3_86669, NM(917), SITE(140533)); !truthy(t221957) ? t221957 : Value((std::fabs(vx_86679) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t221956 = self; invoke(t221956, NM(1282), SITE(140532), nullptr, uint32_t(0)); }))))))), add(t_86681, ({ const Value t221964 = wait_86667; !t221964.none() ? t221964 : Value(({ double t221963 = (less(lengthOf(get(self, NM(766), SITE(140536)), SITE(140537)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t221958 = self; invoke(t221958, NM(1282), SITE(140534), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t221959 = self; invoke(t221959, NM(1282), SITE(140535), nullptr, uint32_t(0)); }))))); (t221963 + ({ Value t221962 = ({ const Value t221960 = get(m3_86669, NM(3438), SITE(140538)); truthy(t221960) ? t221960 : Value(0.0); }); (num(t221962) * (less(get(self, NM(636), SITE(140540)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t221961 = self; invoke(t221961, NM(1282), SITE(140539), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t221965 = get(m3_86669, NM(3438), SITE(140541)); !truthy(t221965) ? t221965 : Value(less(get(self, NM(2614), SITE(140542)), t_86681, 1)); }))) {
(void)({ const double t221969 = ({ Value t221968 = get(r_86682, NM(609), SITE(140543)); Jmax(num(t221968), num(({ Value t221967 = get(self, NM(2614), SITE(140544)); add(t221967, Value((12.0 * num(({ const Value t221966 = self; invoke(t221966, NM(1282), SITE(140545), nullptr, uint32_t(0)); }))))); }))); }); set(r_86682, NM(609), Value(t221969), SITE(140546)); t221969; });
}
(void)({ const Value t221970 = get(self, NM(766), SITE(140547)); ({ const Value t221971[] = {r_86682}; invoke(t221970, NM(5), SITE(140548), t221971, uint32_t(1)); }); });
(void)({ Value t221973; t221973 = ({ const Value t221974 = get(self, NM(133), SITE(140549)); const Value t221975 = get(t221974, NM(622), SITE(140550)); if (t221975.none()) goto L221972; ({ const Value t221976[] = {(truthy(get(r_86682, NM(886), SITE(140552))) ? ({ const Value t221977 = all6_86675; ({ const Value t221978[] = {Value(function(w15299, "", 1, {r_86682}, 2))}; invoke(t221977, NM(4), SITE(140551), t221978, uint32_t(1)); }); }) : all6_86675)}; call(t221975, t221974, t221976, uint32_t(1)); }); }); L221972: t221973; });
(void)({ Value t221980; t221980 = ({ const Value t221981 = self; const Value t221982 = get(t221981, NM(1802), SITE(140553)); if (t221982.none()) goto L221979; ({ const Value t221983[] = {made(SHAPE(2087), {t_86681, v_86666, Value(({ Value t221984 = x_86678; (num(t221984) - num(get(self, NM(1621), SITE(140554)))); })), z_86677})}; call(t221982, t221981, t221983, uint32_t(1)); }); }); L221979: t221980; });
return r_86682;
}
// function 133930
Value w15301(const Call& c) { (void)c;   const Value r_86689 = c.fn->held_()[0];  Value k2_86704 = c[0]; 
return Value((!truthy(get(r_86689, NM(886), SITE(140702))) || ({ Value t222120 = ({ const Value t222118 = k2_86704; ({ const Value t222119[] = {regex(TX(13553), ""), TX(26)}; invoke(t222118, NM(1653), SITE(140703), t222119, uint32_t(2)); }); }); equal(t222120, get(r_86689, NM(886), SITE(140704))); })));
}
// dogs 134018
Value w15313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_86745 = c[0]; Value chance_86746 = c[1]; Value t222210 = c[2]; if (t222210.undef()) t222210 = Value(1.0); Value most_86747 = t222210; 
if (truthy(({ const Value t222212 = get(get(self, NM(284), SITE(140785)), NM(569), SITE(140786)); truthy(t222212) ? t222212 : Value(less(({ const Value t222211 = self; invoke(t222211, NM(1282), SITE(140787), nullptr, uint32_t(0)); }), chance_86746, 1)); }))) {
return undefined;
}
Value v_86748 = ({ const Value t222213 = listed({TX(527), TX(13554), TX(13555), TX(13556)}); ({ const Value t222214[] = {Value(function(w15314, "", 1, {self}, 2))}; invoke(t222213, NM(469), SITE(140788), t222214, uint32_t(1)); }); });
if (((!truthy(v_86748) || !truthy(lengthOf(({ const Value t222215 = self; ({ const Value t222216[] = {v_86748}; invoke(t222215, NM(3437), SITE(140789), t222216, uint32_t(1)); }); }), SITE(140790)))) || !truthy(({ const Value t222221 = ({ const Value t222217 = self; ({ const Value t222218[] = {Value(1500.0)}; invoke(t222217, NM(562), SITE(140791), t222218, uint32_t(1)); }); }); truthy(t222221) ? t222221 : ({ const Value t222219 = get(self, NM(766), SITE(140792)); ({ const Value t222220[] = {Value(function(w15315, "", 1, {v_86748}, 2))}; invoke(t222219, NM(8), SITE(140793), t222220, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L2_86749 = ({ const Value t222222 = get(self, NM(766), SITE(140794)); ({ const Value t222223[] = {Value(function(w15316, "", 1, {v_86748}, 2))}; invoke(t222222, NM(4), SITE(140795), t222223, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86749, SITE(140796)))) {
(void)(L2_86749 = listed({({ const Value t222224 = self; ({ const Value t222225[] = {v_86748}; invoke(t222224, NM(42), SITE(140797), t222225, uint32_t(1)); }); })}));
}
for (Walk t222226(({ const Value t222227 = L2_86749; ({ const Value t222228[] = {Value(0.0), most_86747}; invoke(t222227, NM(358), SITE(140798), t222228, uint32_t(2)); }); })); t222226.next();) { Value r_86753 = t222226.now();
{
(void)({ const double t222230 = (2.0 + double(i32((3.0 * num(({ const Value t222229 = self; invoke(t222229, NM(1282), SITE(140799), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_86753, NM(304), Value(t222230), SITE(140800)); t222230; });
(void)({ const Value t222233 = ({ Value t222232 = get(self, NM(89), SITE(140801)); add(t222232, Value((num(wait_86745) * (0.7 + (0.8 * num(({ const Value t222231 = self; invoke(t222231, NM(1282), SITE(140802), nullptr, uint32_t(0)); }))))))); }); set(r_86753, NM(609), t222233, SITE(140803)); t222233; });
}
}
(void)({ const Value t222234 = null; put(get(self, NM(3421), SITE(140804)), v_86748, t222234); t222234; });
return undefined;
}
// sing 134762
static Sleeper g15398(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_87078 = c[0]; 
if (!truthy(({ const Value t223426 = self; invoke(t223426, NM(766), SITE(141918), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t223427 = self; invoke(t223427, NM(3207), SITE(141919), nullptr, uint32_t(0)); });
Value c2_87079 = get(self, NM(3374), SITE(141920)); Value t0_87080 = get(self, NM(89), SITE(141921)); Value buf2_87081 = (co_await Wait{({ const Value t223428 = self; ({ const Value t223429[] = {add(TX(13603), get(m3_87078, NM(88), SITE(141922)))}; invoke(t223428, NM(3397), SITE(141923), t223429, uint32_t(1)); }); })});
if (truthy(({ const Value t223430 = get(m3_87078, NM(1993), SITE(141924)); truthy(t223430) ? t223430 : Value(!equal(get(self, NM(916), SITE(141925)), m3_87078)); }))) {
co_return undefined;
}
if ((!truthy(buf2_87081) || !equal(c2_87079, get(self, NM(3374), SITE(141926))))) {
{
(void)({ const Value t223431 = null; set(self, NM(916), t223431, SITE(141927)); t223431; });
(void)({ const Value t223432 = add(get(self, NM(89), SITE(141928)), Value(15.0)); set(self, NM(3473), t223432, SITE(141929)); t223432; });
co_return undefined;
}
}
Value s2_87082 = ({ const Value t223433 = c2_87079; invoke(t223433, NM(3398), SITE(141930), nullptr, uint32_t(0)); }); Value g_87083 = ({ const Value t223434 = c2_87079; invoke(t223434, NM(3393), SITE(141931), nullptr, uint32_t(0)); }); Value a2_87084 = add(get(c2_87079, NM(3375), SITE(141932)), Value(0.02));
(void)({ const double t223437 = ({ double t223436 = (num(({ Value t223435 = get(m3_87078, NM(6), SITE(141933)); add(t223435, get(self, NM(89), SITE(141934))); })) - num(t0_87080)); Jmin(t223436, (num(get(buf2_87081, NM(3402), SITE(141935))) - 5.0)); }); set(m3_87078, NM(6), Value(t223437), SITE(141936)); t223437; });
(void)({ const double t223440 = ({ Value t223439 = ({ Value t223438 = get(self, NM(89), SITE(141937)); add(t223438, get(buf2_87081, NM(3402), SITE(141938))); }); (num(t223439) - num(get(m3_87078, NM(6), SITE(141939)))); }); set(m3_87078, NM(618), Value(t223440), SITE(141940)); t223440; });
(void)({ const Value t223441 = buf2_87081; set(s2_87082, NM(1479), t223441, SITE(141941)); t223441; });
(void)({ const Value t223442 = get(g_87083, NM(720), SITE(141942)); ({ const Value t223443[] = {Value(0.0), a2_87084}; invoke(t223442, NM(3400), SITE(141943), t223443, uint32_t(2)); }); });
(void)({ const Value t223444 = get(g_87083, NM(720), SITE(141944)); ({ const Value t223445[] = {Value(1.0), add(a2_87084, Value(0.25))}; invoke(t223444, NM(3401), SITE(141945), t223445, uint32_t(2)); }); });
(void)({ const Value t223446 = get(get(self, NM(1034), SITE(141946)), NM(720), SITE(141947)); ({ const Value t223447[] = {({ const Value t223448[] = {({ const Value t223450 = get(({ Value t223449 = get(self, NM(3458), SITE(141948)); element(t223449, get(m3_87078, NM(88), SITE(141949))); }), NM(880), SITE(141950)); truthy(t223450) ? t223450 : Value(0.0); })}; call(G.db2_4002, undefined, t223448, uint32_t(1)); }), a2_87084}; invoke(t223446, NM(3400), SITE(141951), t223447, uint32_t(2)); }); });
(void)({ const Value t223451 = s2_87082; ({ const Value t223452[] = {g_87083}; invoke(t223451, NM(3385), SITE(141952), t223452, uint32_t(1)); }); });
(void)({ const Value t223453 = g_87083; ({ const Value t223454[] = {get(self, NM(763), SITE(141953))}; invoke(t223453, NM(3385), SITE(141954), t223454, uint32_t(1)); }); });
(void)({ const Value t223455 = Value(function(w15399, "", 0, {g_87083, s2_87082}, 2)); set(s2_87082, NM(3405), t223455, SITE(141955)); t223455; });
(void)({ const Value t223456 = s2_87082; ({ const Value t223457[] = {a2_87084, get(m3_87078, NM(6), SITE(141956))}; invoke(t223456, NM(909), SITE(141957), t223457, uint32_t(2)); }); });
(void)({ const Value t223458 = get(self, NM(89), SITE(141958)); set(m3_87078, NM(3475), t223458, SITE(141959)); t223458; });
(void)({ const Value t223459 = s2_87082; set(m3_87078, NM(823), t223459, SITE(141960)); t223459; });
(void)({ const Value t223460 = g_87083; set(m3_87078, NM(720), t223460, SITE(141961)); t223460; });
co_return undefined;
}
Value w15398(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15398(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ground 135026
Value w15428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_87169 = c[0]; Value t223779 = c[1]; if (t223779.undef()) t223779 = Value(0.0); Value h4_87170 = t223779; 
return Value(({ double t223786 = ({ double t223780 = (-Jmin(9.0, (num(d_87169) / 45.0))); (t223780 * (less(h4_87170, Value(25.0), 1) ? 0.25 : (less(h4_87170, Value(8.0), 1) ? 0.6 : 1.0))); }); (t223786 * (truthy(({ Value t223782; t223782 = ({ const Value t223784 = ({ const Value t223783 = get(get(self, NM(3462), SITE(142325)), NM(284), SITE(142326)); if (t223783.none()) goto L223781; get(t223783, NM(3424), SITE(142327)); }); if (t223784.none()) goto L223781; ({ const Value t223785[] = {TX(253)}; invoke(t223784, NM(10), SITE(142328), t223785, uint32_t(1)); }); }); L223781: t223782; })) ? 0.5 : 1.0)); }));
}
// function 135721
Value w15496(const Call& c) { (void)c;   const Value n3_87498 = c.fn->held_()[0];  const Value t224787 = listOf(c[0]); Value c2_87499 = element(t224787, 1.0); 
return Value(equal(({ const Value t224788 = element(c2_87499, 5.0); truthy(t224788) ? t224788 : Value(0.0); }), n3_87498));
}
// marta 136176
Value w15566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87713 = c[0]; 
const Value t225398 = get(self, NM(321), SITE(143869)); needObject(t225398); Value k_87714 = get(t225398, NM(88), SITE(143870)); Value X_87715 = get(t225398, NM(300), SITE(143871)); Value g_87716 = get(get(self, NM(321), SITE(143872)), NM(33), SITE(143873)); Value m3_87717 = get(self, NM(1689), SITE(143874)); bool home2_87718 = (!truthy(lengthOf(get(m3_87717, NM(659), SITE(143875)), SITE(143876))) && !truthy(get(m3_87717, NM(1212), SITE(143877)))); Value a2_87719 = ({ const Value t225399[] = {get(m3_87717, NM(0), SITE(143878))}; call(X_87715, undefined, t225399, uint32_t(1)); }); double y_87720 = (num(g_87716) - (truthy(get(m3_87717, NM(2407), SITE(143879))) ? 0.0 : (0.03 * num(k_87714)))); bool pad2_87721 = (equal(get(m3_87717, NM(94), SITE(143880)), TX(241)) && home2_87718); bool on13_87722 = less(get(self, NM(3432), SITE(143881)), Value(0.0), 1);
(void)({ double t225400 = (0.3 * num(k_87714)); double t225401 = Jmax(2.0, (0.06 * num(k_87714))); f1835(x_87713, a2_87719, Value(y_87720), Value(t225400), Value(t225401), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t225404 = (num(k_87714) * 0.98); f33(x_87713, a2_87719, Value(y_87720), Value(t225404), ({ Obj* t225402 = object(8); t225402->put(NM(94), (pad2_87721 ? TX(208) : (equal(get(m3_87717, NM(94), SITE(143883)), TX(3616)) ? TX(484) : get(m3_87717, NM(94), SITE(143882))))); t225402->put(NM(121), (truthy(lengthOf(get(m3_87717, NM(659), SITE(143885)), SITE(143886))) ? ({ const Value t225403 = get(m3_87717, NM(121), SITE(143884)); truthy(t225403) ? t225403 : Value((-1.0)); }) : Value((-1.0)))); t225402->put(NM(90), get(self, NM(90), SITE(143887))); t225402->put(NM(89), get(self, NM(90), SITE(143888))); copyInto(t225402, G.MARTA_4049); t225402->put(NM(182), Value((on13_87722 ? 2.0 : 1.0))); copyInto(t225402, (truthy(get(m3_87717, NM(1212), SITE(143890))) ? made(SHAPE(2171), {get(m3_87717, NM(512), SITE(143889))}) : Value(0.0))); copyInto(t225402, (truthy(get(m3_87717, NM(10), SITE(143895))) ? made(SHAPE(97), {get(m3_87717, NM(10), SITE(143891)), (equal(get(m3_87717, NM(10), SITE(143892)), TX(4026)) ? TX(154) : TX(99))}) : (pad2_87721 ? made(SHAPE(2172), {TX(4026), TX(154), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_87717, NM(94), SITE(143894)), TX(3616)) ? made(SHAPE(911), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_87717, NM(94), SITE(143893)), TX(636)) ? made(SHAPE(97), {TX(638), TX(2516)}) : Value(0.0)))))); Value{t225402}; })); });
return undefined;
}
// dry 137102
Value w15622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_88119 = get(self, NM(309), SITE(144856));
return ({ const Value t226665 = ({ const Value t226664 = get(self, NM(1175), SITE(144857)); truthy(t226664) ? t226664 : Value(!truthy(h4_88119)); }); truthy(t226665) ? t226665 : Value(!((((((less(get(h4_88119, NM(293), SITE(144858)), Value(0.02), 1) || less(get(h4_88119, NM(603), SITE(144859)), Value(0.05), 1)) || less(get(h4_88119, NM(2698), SITE(144860)), Value(0.02), 1)) || less(get(h4_88119, NM(2678), SITE(144861)), Value(0.02), 1)) || less(get(h4_88119, NM(1268), SITE(144862)), Value(0.02), 1)) || less(get(h4_88119, NM(1195), SITE(144863)), Value(0.1), 1)) || less(get(h4_88119, NM(398), SITE(144864)), Value((-4.0)), 0))); });
}
// function 137781
Value w15675(const Call& c) { (void)c;     Value l_88491 = c[0]; 
return get(l_88491, NM(18), SITE(145744));
}
// goTo 137836
Value w15681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88499 = c[0]; 
Value g_88500 = ({ Value t227632; t227632 = ({ const Value t227634 = ({ Value t227633 = G.GO3_4084; element(t227633, get(get(self, NM(328), SITE(145800)), NM(287), SITE(145801))); }); if (t227634.none()) goto L227631; ({ const Value t227635[] = {Value(function(w15682, "", 1, {type_88499}, 2))}; invoke(t227634, NM(469), SITE(145802), t227635, uint32_t(1)); }); }); L227631: t227632; });
if (!truthy(g_88500)) {
return Value(false);
}
if (!truthy(get(self, NM(308), SITE(145803)))) {
(void)({ const Value t227636 = self; invoke(t227636, NM(567), SITE(145804), nullptr, uint32_t(0)); });
}
Value w_88501 = get(self, NM(308), SITE(145805)); Value s0_88502 = ({ const Value t227637 = w_88501; ({ const Value t227638[] = {type_88499, add(({ Value t227639 = get(self, NM(1621), SITE(145806)); add(t227639, element(g_88500, 2.0)); }), Value(6000.0))}; invoke(t227637, NM(517), SITE(145807), t227638, uint32_t(2)); }); });
if (looseEqual(s0_88502, null)) {
return Value(false);
}
double p_88503 = (num(s0_88502) - num(element(g_88500, 2.0)));
{ double q2_88505 = p_88503;
for (; ({ double t227641 = q2_88505; (t227641 > (p_88503 - 3000.0)); }); (void)(q2_88505 = (q2_88505 - 100.0))) {
if (((std::fabs(num(get(({ const Value t227642 = w_88501; ({ const Value t227643[] = {Value(q2_88505), Value(12.0)}; invoke(t227642, NM(6), SITE(145808), t227643, uint32_t(2)); }); }), NM(506), SITE(145809)))) < 0.035) && !truthy(({ const Value t227646 = ({ const Value t227644 = w_88501; ({ const Value t227645[] = {Value((q2_88505 - 200.0)), Value((q2_88505 + 300.0))}; invoke(t227644, NM(303), SITE(145810), t227645, uint32_t(2)); }); }); ({ const Value t227647[] = {Value(function(w15683, "", 1, {}, 2))}; invoke(t227646, NM(8), SITE(145811), t227647, uint32_t(1)); }); })))) {
{
(void)(p_88503 = q2_88505);
break;
}
}
} }
(void)({ const double t227648 = Jmax(1200.0, p_88503); set(self, NM(1621), Value(t227648), SITE(145812)); t227648; });
(void)({ const Value t227649 = self; ({ const Value t227650[] = {Value(true)}; invoke(t227649, NM(54), SITE(145813), t227650, uint32_t(1)); }); });
(void)({ const Value t227651 = null; set(self, NM(308), t227651, SITE(145814)); t227651; });
return element(g_88500, 1.0);
}
// function 137843
Value w15683(const Call& c) { (void)c;     Value i_88506 = c[0]; 
return ({ const Value t227652 = listed({TX(212), TX(211), TX(213), TX(312)}); ({ const Value t227653[] = {get(i_88506, NM(9), SITE(145815))}; invoke(t227652, NM(401), SITE(145816), t227653, uint32_t(1)); }); });
}
// m3 138268
Value f15733(Value q2_88655) { Globals& G = *now_; 
return (less(get(G.U_106, NM(88), SITE(146708)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_88655)) * 3.2808)))), TX(1721)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_88655))))), TX(1613)));
}
// poll 138677
Value w15786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88835 = c[0]; 
Value p_88836 = ({ const Value t228825 = self; invoke(t228825, NM(469), SITE(147294), nullptr, uint32_t(0)); });
if (!truthy(p_88836)) {
{
if (truthy(get(self, NM(84), SITE(147295)))) {
{
(void)({ const bool t228826 = false; set(self, NM(84), Value(t228826), SITE(147296)); t228826; });
(void)({ const Value t228827 = self; invoke(t228827, NM(3578), SITE(147297), nullptr, uint32_t(0)); });
(void)({ const Value t228828 = get(self, NM(103), SITE(147298)); ({ const Value t228829[] = {Value(false)}; invoke(t228828, NM(1102), SITE(147299), t228829, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(84), SITE(147300))) || ({ Value t228830 = get(p_88836, NM(1), SITE(147301)); !equal(t228830, get(self, NM(1), SITE(147302))); }))) {
{
(void)({ const Value t228831 = get(p_88836, NM(1), SITE(147303)); set(self, NM(1), t228831, SITE(147304)); t228831; });
(void)({ const bool t228832 = true; set(self, NM(84), Value(t228832), SITE(147305)); t228832; });
(void)({ const bool t228833 = equal(get(p_88836, NM(3579), SITE(147306)), TX(13793)); set(self, NM(2382), Value(t228833), SITE(147307)); t228833; });
(void)({ const Value t228834 = Value(object()); set(self, NM(574), t228834, SITE(147308)); t228834; });
(void)({ const Value t228835 = get(p_88836, NM(3577), SITE(147309)); ({ const Value t228836[] = {Value(function(w15787, "", 2, {self}, 2))}; invoke(t228835, NM(12), SITE(147310), t228836, uint32_t(1)); }); });
(void)({ const Value t228837 = Value(object()); set(self, NM(1213), t228837, SITE(147311)); t228837; });
(void)({ const Value t228840 = ({ const Value t228838 = get(p_88836, NM(2392), SITE(147312)); ({ const Value t228839[] = {Value(function(w15788, "", 1, {}, 2))}; invoke(t228838, NM(41), SITE(147313), t228839, uint32_t(1)); }); }); set(self, NM(3580), t228840, SITE(147314)); t228840; });
(void)({ const Value t228841 = get(self, NM(103), SITE(147315)); ({ const Value t228842[] = {Value(true)}; invoke(t228841, NM(1102), SITE(147316), t228842, uint32_t(1)); }); });
}
}
Value now3_88837 = Value(object()); Value code_88838 = Value(function(w15789, "code", 1, {p_88836, self}, 2));
if (truthy(get(self, NM(831), SITE(147317)))) {
{
(void)({ const Value t228844 = self; Value t228843 = get(t228844, NM(808), SITE(147318)); if (!truthy(t228843)) { t228843 = made(SHAPE(2216), {({ const Value t228845 = get(p_88836, NM(2392), SITE(147320)); ({ const Value t228846[] = {Value(function(w15790, "", 1, {}, 2))}; invoke(t228845, NM(41), SITE(147321), t228846, uint32_t(1)); }); }), ({ Arr* t228847 = array(1); spread(t228847, get(p_88836, NM(3577), SITE(147322))); Value{t228847}; })}); set(t228844, NM(808), t228843, SITE(147319)); } t228843; });
Box* hit2_88844 = box(null);
(void)({ const Value t228848 = get(p_88836, NM(2392), SITE(147323)); ({ const Value t228849[] = {Value(function(w15791, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_88844), 0), self}, 2))}; invoke(t228848, NM(12), SITE(147324), t228849, uint32_t(1)); }); });
(void)({ const Value t228850 = get(p_88836, NM(3577), SITE(147325)); ({ const Value t228851[] = {Value(function(w15792, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_88844), 0), self}, 2))}; invoke(t228850, NM(12), SITE(147326), t228851, uint32_t(1)); }); });
if (truthy(hit2_88844->v)) {
{
Value f3_88850 = get(self, NM(831), SITE(147327));
(void)({ const Value t228852 = null; set(self, NM(831), t228852, SITE(147328)); t228852; });
(void)({ const bool t228853 = true; set(self, NM(98), Value(t228853), SITE(147329)); t228853; });
(void)({ const Value t228854[] = {hit2_88844->v}; call(f3_88850, undefined, t228854, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(103), SITE(147330)), NM(351), SITE(147331)))) {
{
Value l_88851 = ({ const Value t228859 = ({ const Value t228857 = ({ const Value t228855 = get(p_88836, NM(2392), SITE(147332)); ({ const Value t228856[] = {Value(function(w15793, "", 2, {}, 2))}; invoke(t228855, NM(41), SITE(147333), t228856, uint32_t(1)); }); }); ({ const Value t228858[] = {Value(function(w15794, "", 1, {}, 2))}; invoke(t228857, NM(4), SITE(147334), t228858, uint32_t(1)); }); }); invoke(t228859, NM(42), SITE(147335), nullptr, uint32_t(0)); });
if (!equal(l_88851, get(self, NM(351), SITE(147336)))) {
{
(void)({ const Value t228860 = l_88851; set(self, NM(351), t228860, SITE(147337)); t228860; });
(void)({ const Value t228861 = get(self, NM(103), SITE(147338)); ({ const Value t228862[] = {(truthy(l_88851) ? ({ const Value t228863 = l_88851; ({ const Value t228864[] = {TX(25)}; invoke(t228863, NM(45), SITE(147339), t228864, uint32_t(1)); }); }) : Value(array()))}; invoke(t228861, NM(351), SITE(147340), t228862, uint32_t(1)); }); });
}
}
}
}
Value any2_88839 = ({ const Value t228865 = get(p_88836, NM(2392), SITE(147341)); ({ const Value t228866[] = {Value(function(w15795, "", 1, {}, 2))}; invoke(t228865, NM(8), SITE(147342), t228866, uint32_t(1)); }); });
if (truthy(get(self, NM(98), SITE(147343)))) {
{
if (truthy(any2_88839)) {
return undefined;
}
(void)({ const bool t228867 = false; set(self, NM(98), Value(t228867), SITE(147344)); t228867; });
}
}
if (truthy(({ const Value t228868 = get(self, NM(103), SITE(147345)); invoke(t228868, NM(2246), SITE(147346), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3581), SITE(147347)))) {
{
(void)({ const bool t228869 = true; set(self, NM(3581), Value(t228869), SITE(147348)); t228869; });
(void)({ const Value t228870 = self; invoke(t228870, NM(3578), SITE(147349), nullptr, uint32_t(0)); });
(void)({ const Value t228871 = any2_88839; set(self, NM(98), t228871, SITE(147350)); t228871; });
if (truthy(any2_88839)) {
return undefined;
}
}
}
(void)({ const Value t228872 = self; ({ const Value t228873[] = {p_88836, dt_88835}; invoke(t228872, NM(2246), SITE(147351), t228873, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3581), SITE(147352)))) {
{
(void)({ const bool t228874 = false; set(self, NM(3581), Value(t228874), SITE(147353)); t228874; });
(void)({ const Value t228875 = Value(object()); set(self, NM(1213), t228875, SITE(147354)); t228875; });
(void)({ const Value t228876 = any2_88839; set(self, NM(98), t228876, SITE(147355)); t228876; });
if (truthy(any2_88839)) {
return undefined;
}
}
}
for (Walk t228877(listed({TX(4426), TX(4490)})); t228877.next();) { Value n3_88856 = t228877.now();
{
Value v_88857 = ({ const Value t228878 = self; ({ const Value t228879[] = {p_88836, n3_88856, dt_88835}; invoke(t228878, NM(3582), SITE(147356), t228879, uint32_t(3)); }); });
if (((std::fabs((num(v_88857) - num(({ const Value t228880 = element(get(self, NM(321), SITE(147357)), n3_88856); truthy(t228880) ? t228880 : Value(0.0); })))) > 0.004) || (!equal(v_88857, element(get(self, NM(321), SITE(147358)), n3_88856)) && (equal(v_88857, Value(0.0)) || equal(v_88857, Value(1.0)))))) {
{
(void)({ const Value t228881 = v_88857; put(get(self, NM(321), SITE(147359)), n3_88856, t228881); t228881; });
(void)({ const Value t228882 = get(self, NM(103), SITE(147360)); ({ const Value t228883[] = {n3_88856, v_88857}; invoke(t228882, NM(653), SITE(147361), t228883, uint32_t(2)); }); });
}
}
}
}
{
Value v_88858 = ({ const Value t228884[] = {Value(((num(({ const Value t228885 = self; ({ const Value t228886[] = {p_88836, get(get(self, NM(41), SITE(147362)), NM(657), SITE(147363))}; invoke(t228885, NM(1574), SITE(147364), t228886, uint32_t(2)); }); })) - 0.12) / 0.8))}; call(G.clamp26_4105, undefined, t228884, uint32_t(1)); });
if (((std::fabs((num(v_88858) - num(({ const Value t228887 = get(get(self, NM(321), SITE(147365)), NM(657), SITE(147366)); truthy(t228887) ? t228887 : Value(0.0); })))) > 0.02) || (!equal(v_88858, ({ const Value t228888 = get(get(self, NM(321), SITE(147367)), NM(657), SITE(147368)); truthy(t228888) ? t228888 : Value(0.0); })) && (equal(v_88858, Value(0.0)) || equal(v_88858, Value(1.0)))))) {
{
(void)({ const Value t228889 = v_88858; set(get(self, NM(321), SITE(147369)), NM(657), t228889, SITE(147370)); t228889; });
(void)({ const Value t228890 = get(self, NM(103), SITE(147371)); ({ const Value t228891[] = {TX(4336), v_88858}; invoke(t228890, NM(653), SITE(147372), t228891, uint32_t(2)); }); });
}
}
}
for (Keys t228892(get(self, NM(41), SITE(147373))); t228892.next();) { Value a2_88859 = t228892.now();
if (((!equal(a2_88859, TX(4426)) && !equal(a2_88859, TX(4490))) && !equal(a2_88859, TX(4336)))) {
{
(void)({ const Value t228894 = ({ const Value t228893[] = {element(get(self, NM(41), SITE(147374)), a2_88859)}; call(code_88838, undefined, t228893, uint32_t(1)); }); put(now3_88837, a2_88859, t228894); t228894; });
if (truthy(({ const Value t228895 = element(now3_88837, a2_88859); !truthy(t228895) ? t228895 : Value(!truthy(element(get(self, NM(1213), SITE(147375)), a2_88859))); }))) {
(void)({ Value t228897; t228897 = ({ const Value t228898 = element(get(get(self, NM(103), SITE(147376)), NM(1868), SITE(147377)), a2_88859); if (t228898.none()) goto L228896; const Value t228899 = get(t228898, NM(740), SITE(147378)); if (t228899.none()) goto L228896; call(t228899, t228898, nullptr, uint32_t(0)); }); L228896: t228897; });
}
if (truthy(({ const bool t228900 = !truthy(element(now3_88837, a2_88859)); !t228900 ? Value(t228900) : element(get(self, NM(1213), SITE(147379)), a2_88859); }))) {
(void)({ Value t228902; t228902 = ({ const Value t228903 = element(get(get(self, NM(103), SITE(147380)), NM(1868), SITE(147381)), a2_88859); if (t228903.none()) goto L228901; const Value t228904 = get(t228903, NM(104), SITE(147382)); if (t228904.none()) goto L228901; call(t228904, t228903, nullptr, uint32_t(0)); }); L228901: t228902; });
}
}
}
}
(void)({ const Value t228905 = now3_88837; set(self, NM(1213), t228905, SITE(147383)); t228905; });
return undefined;
}
// bodyBill 139826
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value i_89046 = c[0]; Value points_89047 = c[1]; 
return Value(Jmax(120.0, (((num(points_89047) * ({ Value t229300 = get(element(G.CARS3_4135, i_89046), NM(1878), SITE(147682)); (num(t229300) - num(get(element(G.CARS3_4135, i_89046), NM(1874), SITE(147683)))); })) / 55.0) * 1.9)));
}
// shiftPay 139859
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89070 = c[0]; 
return Value(({ double t229343 = G.SHIFT_4173; (t229343 + (5.0 * Jround((num(get(s2_89070, NM(18), SITE(147732))) * 0.3)))); }));
}
// function 139983
Value w15929(const Call& c) { (void)c;   const Value s2_89130 = c.fn->held_()[0]; const Value car3_89131 = c.fn->held_()[1]; const Value x_89132 = c.fn->held_()[2];  Value h4_89135 = c[0]; 
return f4456(s2_89130, car3_89131, get(x_89132, NM(101), SITE(147815)), h4_89135);
}
// text 140374
Value w16004(const Call& c) { (void)c;      
return TX(13867);
}
// function 141278
Value w16140(const Call& c) { (void)c;   const Value s2_89526 = c.fn->held_()[0];  Value v_89527 = c[0]; 
return Value(less(v_89527, Value((1500.0 + (num(get(s2_89526, NM(18), SITE(148856))) * 90.0))), 2));
}
// function 142475
Value w16310(const Call& c) { (void)c;   const Value s2_89862 = c.fn->held_()[0];  Value v_89867 = c[0]; 
return Value((less(v_89867, add(get(get(s2_89862, NM(1851), SITE(150283)), NM(37), SITE(150284)), Value(1.0)), 2) && less(v_89867, Value(0.0), 1)));
}
// function 143064
Value w16389(const Call& c) { (void)c;   Box* s2_90044 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90044->v = Value(Jmod((num(s2_90044->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 143888
Value w16482(const Call& c) { (void)c;     Value c2_90300 = c[0]; 
if (truthy(({ Value t233318; t233318 = ({ const Value t233319 = get(get(c2_90300, NM(283), SITE(151626)), NM(1425), SITE(151627)); if (t233319.none()) goto L233317; ({ const Value t233320[] = {TX(808)}; invoke(t233319, NM(401), SITE(151628), t233320, uint32_t(1)); }); }); L233317: t233318; }))) {
return undefined;
}
Value st4_90301 = get(c2_90300, NM(275), SITE(151629)); Value a2_90302 = get(st4_90301, NM(605), SITE(151630)); Value t_90303 = get(st4_90301, NM(90), SITE(151631));
(void)({ const double t233321 = (0.1 + (0.06 * std::sin((num(get(c2_90300, NM(89), SITE(151632))) * 0.5)))); set(st4_90301, NM(605), Value(t233321), SITE(151633)); t233321; });
(void)({ const Value t233322 = get(c2_90300, NM(89), SITE(151634)); set(st4_90301, NM(90), t233322, SITE(151635)); t233322; });
(void)({ const double t233323 = (num(get(c2_90300, NM(89), SITE(151636))) * 3.0); set(st4_90301, NM(2016), Value(t233323), SITE(151637)); t233323; });
(void)({ const double t233325 = ({ double t233324 = (9.25 * num(get(c2_90300, NM(89), SITE(151638)))); (t233324 - (2.7 * std::cos((num(get(c2_90300, NM(89), SITE(151639))) * 0.5)))); }); set(st4_90301, NM(3511), Value(t233325), SITE(151640)); t233325; });
(void)({ const double t233327 = ({ double t233326 = (1.35 * num(get(c2_90300, NM(89), SITE(151641)))); (t233326 - (1.62 * std::cos((num(get(c2_90300, NM(89), SITE(151642))) * 0.5)))); }); set(st4_90301, NM(905), Value(t233327), SITE(151643)); t233327; });
(void)({ const Value t233328 = st4_90301; ({ const Value t233329[] = {get(c2_90300, NM(0), SITE(151644))}; invoke(t233328, NM(3522), SITE(151645), t233329, uint32_t(1)); }); });
(void)({ const Value t233330 = a2_90302; set(st4_90301, NM(605), t233330, SITE(151646)); t233330; });
(void)({ const Value t233331 = t_90303; set(st4_90301, NM(90), t233331, SITE(151647)); t233331; });
return undefined;
}
// BEAM 144021
Value w16508(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4427);
}
// lift 144042
Value w16529(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_4455;
}
// function 145228
Value w16700(const Call& c) { (void)c;      
return Value(1.0);
}
// STORIES 145250
Value w16716(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_4548;
}
// function 145336
Value w16758(const Call& c) { (void)c;   const Value d_90817 = c.fn->held_()[0];  Value q2_90824 = c[0]; 
return Value((num(q2_90824) * (0.2 + (0.8 * num(d_90817)))));
}
// function 145704
Value w16769(const Call& c) { (void)c;   const double S03_90855 = num(c.fn->held_()[0]); const Value u_90857 = c.fn->held_()[1]; const Value c2_90850 = c.fn->held_()[2];  Value p_90858 = c[0]; 
{ double r_90859 = 0.0;
for (; (r_90859 < 6.0); (r_90859 = (r_90859 + 1.0))) {
{ double n3_90860 = 0.0;
for (; (n3_90860 < 15.0); (n3_90860 = (n3_90860 + 1.0))) {
{
double a2_90861 = ({ double t234720 = ((S03_90855 + 0.45) + (r_90859 * 0.42)); (t234720 + (n3_90860 * 0.17)); }); double q2_90862 = (Jmod(({ double t234721 = (n3_90860 * 37.0); (t234721 + (r_90859 * 61.0)); }), 100.0) / 100.0);
if (((a2_90861 > (S03_90855 + 3.0)) || less(Value(q2_90862), u_90857, 1))) {
continue;
}
double y_90863 = ((0.95 + (r_90859 * 0.2)) + 0.2); double j_90864 = (0.05 * std::fabs(std::sin(((num(get(c2_90850, NM(89), SITE(152657))) * (6.0 + (q2_90862 * 4.0))) + (q2_90862 * 9.0)))));
(void)({ const Value t234722 = p_90858; ({ const Value t234723[] = {listed({listed({Value((a2_90861 - 0.03)), Value(((y_90863 - 0.06) + j_90864))}), listed({Value((a2_90861 - 0.05)), Value(((y_90863 + 0.05) + j_90864))})}), ({ Value t234724 = listed({TX(3853), TX(3854), TX(3543)}); element(t234724, Jmod(n3_90860, 3.0)); }), Value(0.02)}; invoke(t234722, NM(330), SITE(152658), t234723, uint32_t(3)); }); });
(void)({ const Value t234725 = p_90858; ({ const Value t234726[] = {listed({listed({Value((a2_90861 + 0.03)), Value(((y_90863 - 0.06) + j_90864))}), listed({Value((a2_90861 + 0.055)), Value(((y_90863 + 0.05) + j_90864))})}), ({ Value t234727 = listed({TX(3853), TX(3854), TX(3543)}); element(t234727, Jmod(n3_90860, 3.0)); }), Value(0.02)}; invoke(t234725, NM(330), SITE(152659), t234726, uint32_t(3)); }); });
(void)({ const Value t234728 = p_90858; ({ const Value t234729[] = {Value(a2_90861), Value(((y_90863 - 0.01) + j_90864)), Value(0.034), ({ Value t234730 = listed({TX(3853), TX(3854), TX(3543)}); element(t234730, Jmod(n3_90860, 3.0)); }), Value(0.0)}; invoke(t234728, NM(133), SITE(152660), t234729, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// S18 145807
Value w16788(const Call& c) { Globals& G = *now_; (void)c;     Value t_90920 = c[0]; Value a2_90921 = c[1]; Value b_90922 = c[2]; 
return ({ const Value t234856[] = {Value(({ double t234857 = (num(t_90920) - num(a2_90921)); (t234857 / (num(b_90922) - num(a2_90921))); }))}; call(G.ease15_4505, undefined, t234856, uint32_t(1)); });
}
// mowed 146033
Value w16822(const Call& c) { (void)c;     Value p_91001 = c[0]; Value t_91002 = c[1]; Value run9_91003 = c[2]; 
(void)({ const Value t235189 = p_91001; ({ const Value t235190[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t235189, NM(82), SITE(152974), t235190, uint32_t(3)); }); });
double j_91004 = (truthy(run9_91003) ? (std::sin((num(t_91002) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t235191 = p_91001; ({ const Value t235192[] = {Value(0.0), Value(j_91004), Value(function(w16823, "", 1, {}, 2))}; invoke(t235191, NM(546), SITE(152975), t235192, uint32_t(3)); }); });
return undefined;
}
// key6 146353
Value w16824(const Call& c) { (void)c;     Value s2_91008 = c[0]; 
return ({ const Value t235209 = listed({get(s2_91008, NM(2032), SITE(152983)), get(s2_91008, NM(2089), SITE(152984)), get(s2_91008, NM(2090), SITE(152985)), get(s2_91008, NM(3676), SITE(152986)), get(s2_91008, NM(3677), SITE(152987)), get(s2_91008, NM(2085), SITE(152988))}); invoke(t235209, NM(42), SITE(152989), nullptr, uint32_t(0)); });
}
// function 146407
Value w16836(const Call& c) { (void)c;     Value c2_91044 = c[0]; 
return ({ const Value t235291 = c2_91044; ({ const Value t235292[] = {TX(3495), Value(function(w16837, "", 1, {c2_91044}, 2))}; invoke(t235291, NM(2073), SITE(153027), t235292, uint32_t(2)); }); });
}
// at 146610
Value w16874(const Call& c) { (void)c;   const Value a2_91125 = c.fn->held_()[0];  Value t_91129 = c[0]; 
Value q2_91130 = ({ const Value t235511 = a2_91125; ({ const Value t235512[] = {t_91129}; invoke(t235511, NM(6), SITE(153249), t235512, uint32_t(1)); }); });
for (Walk t235513(({ const Value t235514 = get(q2_91130, NM(2050), SITE(153250)); truthy(t235514) ? t235514 : Value(array()); })); t235513.next();) { Value m3_91131 = t235513.now();
{
if ((equal(get(m3_91131, NM(886), SITE(153251)), TX(3060)) || equal(get(m3_91131, NM(886), SITE(153252)), TX(955)))) {
(void)({ const Value t235515 = TX(4050); set(m3_91131, NM(886), t235515, SITE(153253)); t235515; });
}
}
}
return q2_91130;
}
// at 146695
Value w16895(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91187 = c.fn->held_()[0]; const Value t0_91188 = c.fn->held_()[1]; const Value x_91186 = c.fn->held_()[2];  Value t_91189 = c[0]; 
return made(SHAPE(2350), {({ const Value t235688 = w_91187; ({ const Value t235689[] = {t_91189}; invoke(t235688, NM(6), SITE(153367), t235689, uint32_t(1)); }); }), (truthy(({ const Value t235690[] = {t_91189, Value(0.5), add(t0_91188, Value(11.0))}; call(G.on5_4509, undefined, t235690, uint32_t(3)); })) ? listed({Value(function(w16896, "", 1, {x_91186}, 2))}) : Value(array()))});
}
// at 148858
Value w17110(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91750 = c.fn->held_()[0]; const double hit2_91752 = num(c.fn->held_()[1]);  Value t_91753 = c[0]; 
Value m3_91754 = ({ const Value t237020 = w_91750; ({ const Value t237021[] = {t_91753}; invoke(t237020, NM(6), SITE(154176), t237021, uint32_t(1)); }); });
if (equal(get(m3_91754, NM(94), SITE(154177)), TX(15036))) {
(void)({ const Value t237023 = made(SHAPE(3), {listed({Value((0.32 - (0.24 * num((less(t_91753, Value(hit2_91752), 0) ? Value(Jmin(1.0, ((hit2_91752 - num(t_91753)) / 0.1))) : ({ const Value t237022[] = {Value(((num(t_91753) - hit2_91752) / 0.25))}; call(G.clamp40_4637, undefined, t237022, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_91753, Value(hit2_91752), 0) ? Jmin(1.0, ((hit2_91752 - num(t_91753)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_91754, NM(99), t237023, SITE(154178)); t237023; });
}
return made(SHAPE(2353), {m3_91754, made(SHAPE(2384), {Value((less(t_91753, Value(hit2_91752), 0) ? 0.08 : 1.0)), Value((less(t_91753, Value((hit2_91752 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_91753) - hit2_91752) - 0.4)))))})});
}
// S37 150209
Value w17352(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92384 = c[0]; Value t239051 = c[1]; if (t239051.undef()) t239051 = Value(0.0); Value dB_92385 = t239051; Value t239052 = c[2]; if (t239052.undef()) t239052 = Value(function(w17353, "due2", 0, {}, 2)); Value due2_92386 = t239052; 
return ({ Value t239054; t239054 = ({ const Value t239055 = get(self, NM(2052), SITE(156034)); const Value t239056 = get(t239055, NM(1982), SITE(156035)); if (t239056.none()) goto L239053; ({ const Value t239057[] = {k_92384, dB_92385, ({ const Value t239058 = self; ({ const Value t239059[] = {get(self, NM(3715), SITE(156036))}; invoke(t239058, NM(2105), SITE(156037), t239059, uint32_t(1)); }); }), due2_92386, null, Value(object())}; call(t239056, t239055, t239057, uint32_t(6)); }); }); L239053: t239054; });
}
// floor9 150306
Value f17366(Value f3_92459, Value p_92442, Value X_92443, Value V3_92422) { 
return ({ const Value t239464 = p_92442; ({ const Value t239465[] = {({ const Value t239466[] = {Value(0.0)}; call(X_92443, undefined, t239466, uint32_t(1)); }), get(V3_92422, NM(33), SITE(156432)), f3_92459}; invoke(t239464, NM(6), SITE(156433), t239465, uint32_t(3)); }); });
}
Value w17366(const Call& c) { (void)c; const Value p_92442 = c.fn->held_()[0]; const Value X_92443 = c.fn->held_()[1]; const Value V3_92422 = c.fn->held_()[2]; return Value(f17366(c[0], p_92442, X_92443, V3_92422)); }
// lid5 151054
Value w17511(const Call& c) { Globals& G = *now_; (void)c;     Value p_92840 = c[0]; Value h4_92841 = c[1]; 
(void)({ const Value t240268 = p_92840; ({ const Value t240269[] = {glue({TX(2295), Value(((-0.17) * num(h4_92841))), TX(15177), Value((0.2 * num(h4_92841))), TX(335), Value((0.17 * num(h4_92841))), TX(6192)}), TX(15178), G.INK16_4725, Value(0.006)}; invoke(t240268, NM(285), SITE(157214), t240269, uint32_t(4)); }); });
(void)({ const Value t240270 = p_92840; ({ const Value t240271[] = {Value(0.0), Value((0.14 * num(h4_92841))), Value((0.03 * num(h4_92841))), TX(14826), G.INK16_4725, Value(0.005)}; invoke(t240270, NM(133), SITE(157215), t240271, uint32_t(6)); }); });
return undefined;
}
// function 152192
Value w17669(const Call& c) { (void)c;     Value q2_93421 = c[0]; 
return element(q2_93421, 1.0);
}
// slipsOf 153123
Value w17786(const Call& c) { Globals& G = *now_; (void)c;     Value moves_93966 = c[0]; 
Value l_93967 = ({ const Value t243184 = moves_93966; ({ const Value t243185[] = {Value(function(w17787, "", 1, {}, 2))}; invoke(t243184, NM(4), SITE(159336), t243185, uint32_t(1)); }); });
if (({ Value t243186 = lengthOf(l_93967, SITE(159337)); less(t243186, Value(G.MOST14_4845), 2); })) {
return l_93967;
}
Value o_93968 = ({ const Value t243188 = ({ Arr* t243187 = array(1); spread(t243187, l_93967); Value{t243187}; }); ({ const Value t243189[] = {Value(function(w17788, "", 2, {}, 2))}; invoke(t243188, NM(21), SITE(159338), t243189, uint32_t(1)); }); }); Value keep4_93969 = ({ const Value t243190[] = {({ const Value t243193 = ({ const Value t243191 = o_93968; ({ const Value t243192[] = {Value(function(w17789, "", 1, {}, 2))}; invoke(t243191, NM(4), SITE(159339), t243192, uint32_t(1)); }); }); ({ const Value t243194[] = {Value(0.0), Value((G.MOST14_4845 - 1.0))}; invoke(t243193, NM(358), SITE(159340), t243194, uint32_t(2)); }); })}; construct(global(NM(161), SITE(159341)), t243190, uint32_t(1)); }); Value rest5_93970 = ({ const Value t243197 = ({ const Value t243195 = l_93967; ({ const Value t243196[] = {Value(function(w17790, "", 1, {keep4_93969}, 2))}; invoke(t243195, NM(4), SITE(159342), t243196, uint32_t(1)); }); }); ({ const Value t243198[] = {Value(function(w17791, "", 2, {}, 2)), Value(0.0)}; invoke(t243197, NM(613), SITE(159343), t243198, uint32_t(2)); }); });
return ({ Arr* t243199 = array(2); spread(t243199, ({ const Value t243200 = l_93967; ({ const Value t243201[] = {Value(function(w17792, "", 1, {keep4_93969}, 2))}; invoke(t243200, NM(4), SITE(159344), t243201, uint32_t(1)); }); })); spread(t243199, (truthy(rest5_93970) ? listed({listed({TX(2595), rest5_93970})}) : Value(array()))); Value{t243199}; });
}
// function 153426
Value w17823(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94071 = c.fn->held_()[0];  Value p3_94073 = c[0]; 
(void)({ const Value t243540 = p3_94073; ({ const Value t243541[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t243542 = p3_94073; ({ const Value t243543[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(15557)}), listed({Value(0.36), TX(15558)}), listed({Value(0.37), TX(15559)}), listed({Value(1.0), TX(15560)})}; invoke(t243542, NM(362), SITE(159630), t243543, uint32_t(8)); }); }), Value(0.0)}; invoke(t243540, NM(313), SITE(159631), t243541, uint32_t(6)); }); });
(void)({ const Value t243544 = p3_94073; ({ const Value t243545[] = {Value(0.045), Value(0.062), Value(0.02), TX(15561), Value(0.0)}; invoke(t243544, NM(133), SITE(159632), t243545, uint32_t(5)); }); });
(void)({ const Value t243546 = p3_94073; ({ const Value t243547[] = {Value(0.062), Value(0.058), Value(0.017), TX(15562), Value(0.0)}; invoke(t243546, NM(133), SITE(159633), t243547, uint32_t(5)); }); });
(void)({ const Value t243548 = p3_94073; ({ const Value t243549[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(15563), Value(0.0)}; invoke(t243548, NM(133), SITE(159634), t243549, uint32_t(5)); }); });
(void)({ const Value t243550 = p3_94073; ({ const Value t243551[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(15564), Value(0.0)}; invoke(t243550, NM(313), SITE(159635), t243551, uint32_t(6)); }); });
if (truthy(q2_94071)) {
{
double s2_94074 = 0.031; double big3_94075 = 60.0; Value c2_94076 = ({ const Value t243552 = global(NM(30), SITE(159636)); ({ const Value t243553[] = {TX(453)}; invoke(t243552, NM(721), SITE(159637), t243553, uint32_t(1)); }); });
(void)({ const double t243554 = (5.4 * big3_94075); set(c2_94076, NM(51), Value(t243554), SITE(159638)); t243554; });
(void)({ const double t243555 = (2.6 * big3_94075); set(c2_94076, NM(481), Value(t243555), SITE(159639)); t243555; });
Value o_94077 = ({ const Value t243556[] = {({ const Value t243557 = c2_94076; ({ const Value t243558[] = {TX(454)}; invoke(t243557, NM(722), SITE(159640), t243558, uint32_t(1)); }); }), Value(big3_94075)}; construct(G.Pen6_4829, t243556, uint32_t(2)); });
{ try {
(void)({ const Value t243560 = o_94077; ({ const Value t243561[] = {Value((num(get(c2_94076, NM(51), SITE(159641))) * 0.1)), Value((num(get(c2_94076, NM(481), SITE(159642))) * 0.86)), Value(function(w17824, "", 1, {q2_94071}, 2))}; invoke(t243560, NM(6), SITE(159643), t243561, uint32_t(3)); }); });
(void)({ const Value t243562 = get(p3_94073, NM(0), SITE(159644)); ({ const Value t243563[] = {get(get(p3_94073, NM(0), SITE(159645)), NM(1468), SITE(159646)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243562, NM(329), SITE(159647), t243563, uint32_t(5)); }); });
}
 catch (Thrown& t243559) { (void)t243559; 
} }
(void)({ const Value t243564 = get(p3_94073, NM(0), SITE(159648)); invoke(t243564, NM(54), SITE(159649), nullptr, uint32_t(0)); });
(void)({ const Value t243565 = get(p3_94073, NM(0), SITE(159650)); ({ const Value t243566[] = {Value(1.0), Value((-1.0))}; invoke(t243565, NM(122), SITE(159651), t243566, uint32_t(2)); }); });
(void)({ const Value t243567 = get(p3_94073, NM(0), SITE(159652)); ({ const Value t243568[] = {c2_94076, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_94074)))), Value((5.4 * s2_94074)), Value((2.6 * s2_94074))}; invoke(t243567, NM(329), SITE(159653), t243568, uint32_t(5)); }); });
(void)({ const Value t243569 = get(p3_94073, NM(0), SITE(159654)); invoke(t243569, NM(61), SITE(159655), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 153883
Value w17884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(808), SITE(160069)))) {
(void)({ const Value t244214 = self; invoke(t244214, NM(3750), SITE(160070), nullptr, uint32_t(0)); });
}
const Value t244215 = self; needObject(t244215); Value x_94352 = get(t244215, NM(0), SITE(160071)); Value k_94353 = get(t244215, NM(88), SITE(160072)); Value P14_94354 = get(t244215, NM(99), SITE(160073)); Value t_94355 = get(t244215, NM(89), SITE(160074)); Value p_94356 = ({ const Value t244216[] = {x_94352, k_94353}; construct(G.Pen7_4854, t244216, uint32_t(2)); }); Value live3_94357 = get(self, NM(900), SITE(160075)); Value arm3_94358 = (truthy(live3_94357) ? ({ const Value t244217 = self; invoke(t244217, NM(976), SITE(160076), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t244218 = true; set(p_94356, NM(810), Value(t244218), SITE(160077)); t244218; });
(void)({ const Value t244219 = x_94352; ({ const Value t244220[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244219, NM(1017), SITE(160078), t244220, uint32_t(6)); }); });
(void)({ const Value t244221 = TX(41); set(x_94352, NM(65), t244221, SITE(160079)); t244221; });
(void)({ const Value t244222 = self; ({ const Value t244223[] = {x_94352}; invoke(t244222, NM(1747), SITE(160080), t244223, uint32_t(1)); }); });
(void)({ const Value t244224 = x_94352; ({ const Value t244225[] = {get(self, NM(808), SITE(160081)), Value(0.0), Value(0.0)}; invoke(t244224, NM(329), SITE(160082), t244225, uint32_t(3)); }); });
(void)({ const Value t244226 = p_94356; ({ const Value t244227[] = {Value(0.0), get(self, NM(728), SITE(160083)), Value(function(w17885, "", 1, {P14_94354, live3_94357, t_94355, arm3_94358, self}, 2))}; invoke(t244226, NM(6), SITE(160084), t244227, uint32_t(3)); }); });
(void)({ const Value t244228 = TX(1749); set(x_94352, NM(65), t244228, SITE(160085)); t244228; });
(void)({ const Value t244229 = x_94352; ({ const Value t244230[] = {get(self, NM(77), SITE(160086)), Value(0.0), Value(0.0)}; invoke(t244229, NM(329), SITE(160087), t244230, uint32_t(3)); }); });
(void)({ const Value t244231 = TX(41); set(x_94352, NM(65), t244231, SITE(160088)); t244231; });
return undefined;
}
// function 154835
Value w18033(const Call& c) { (void)c;   const Value t_94834 = c.fn->held_()[0];  Value a2_94837 = c[0]; 
return Value(((less(t_94834, Value((num(a2_94837) - 0.25)), 1) && less(t_94834, add(a2_94837, Value(0.5)), 0)) ? (1.0 - ({ double t245433 = std::fabs((num(t_94834) - num(a2_94837))); (t245433 * (less(t_94834, a2_94837, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 155118
Value w18081(const Call& c) { (void)c;     Value p3_94962 = c[0]; 
(void)({ const Value t245840 = p3_94962; ({ const Value t245841[] = {TX(15850), TX(4071)}; invoke(t245840, NM(285), SITE(160724), t245841, uint32_t(2)); }); });
(void)({ const Value t245842 = p3_94962; ({ const Value t245843[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4072), Value(0.026)}; invoke(t245842, NM(330), SITE(160725), t245843, uint32_t(3)); }); });
return undefined;
}
// facts 155790
Value w18205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95214 = c[0]; 
return glue({TX(15977), ({ const Value t246800 = ({ const Value t246798 = l_95214; ({ const Value t246799[] = {Value(function(w18206, "", 1, {}, 2))}; invoke(t246798, NM(41), SITE(161703), t246799, uint32_t(1)); }); }); ({ const Value t246801[] = {TX(26)}; invoke(t246800, NM(42), SITE(161704), t246801, uint32_t(1)); }); }), TX(4392)});
}
// function 155800
Value w18211(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95226 = c[0]; 
return ({ Obj* t246828 = object(2); copyInto(t246828, f18209(get(q2_95226, NM(907), SITE(161725)))); t246828->put(NM(593), ({ const Value t246829[] = {get(q2_95226, NM(631), SITE(161726))}; call(G.___4924, undefined, t246829, uint32_t(1)); })); Value{t246828}; });
}
// function 155846
Value w18242(const Call& c) { (void)c;     Value c2_95289 = c[0]; 
return get(c2_95289, NM(1852), SITE(161979));
}
// wall 155920
Value w18273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95369 = get(self, NM(283), SITE(162170)); Value o_95370 = get(s2_95369, NM(277), SITE(162171)); Value raced_95371 = ({ const Value t247267 = ({ Arr* t247261 = array(1); spread(t247261, ({ const Value t247262[] = {({ const Value t247265 = ({ const Value t247263 = global(NM(2), SITE(162172)); ({ const Value t247264[] = {get(s2_95369, NM(1895), SITE(162173))}; invoke(t247263, NM(1122), SITE(162174), t247264, uint32_t(1)); }); }); ({ const Value t247266[] = {Value(function(w18274, "", 1, {}, 2))}; invoke(t247265, NM(588), SITE(162175), t247266, uint32_t(1)); }); })}; construct(global(NM(161), SITE(162176)), t247262, uint32_t(1)); })); Value{t247261}; }); ({ const Value t247268[] = {Value(function(w18276, "", 2, {}, 2))}; invoke(t247267, NM(21), SITE(162177), t247268, uint32_t(1)); }); }); bool won_95372 = less(lengthOf(get(o_95370, NM(1829), SITE(162178)), SITE(162179)), Value(0.0), 1);
(void)({ const Value t247269 = get(self, NM(85), SITE(162180)); ({ const Value t247270[] = {made(SHAPE(2550), {glue({get(s2_95369, NM(296), SITE(162181)), TX(335), get(o_95370, NM(510), SITE(162182)), TX(335), raced_95371, TX(335), get(o_95370, NM(1829), SITE(162183))}), raced_95371, (won_95372 ? lengthOf(get(s2_95369, NM(1902), SITE(162184)), SITE(162185)) : Value(0.0)), glue({TX(16102), (truthy(lengthOf(raced_95371, SITE(162187))) ? glue({TX(16103), lengthOf(raced_95371, SITE(162186)), TX(16104)}) : TX(16105)), TX(16106), (won_95372 ? TX(16107) : TX(26))})})}; invoke(t247269, NM(563), SITE(162188), t247270, uint32_t(1)); }); });
return TX(16108);
}
// function 155968
Value w18295(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_95403 = c.fn->held_()[0];   
return ({ const Value t247456 = ({ const Value t247454 = l_95403; ({ const Value t247455[] = {Value(function(w18296, "", 1, {self}, 2))}; invoke(t247454, NM(41), SITE(162367), t247455, uint32_t(1)); }); }); ({ const Value t247457[] = {TX(26)}; invoke(t247456, NM(42), SITE(162368), t247457, uint32_t(1)); }); });
}
// press2 156667
Value w18348(const Call& c) { (void)c;     Value el2_95480 = c[0]; Value down5_95481 = c[1]; Value up6_95482 = c[2]; 
Box* id_95483 = box(null);
(void)({ const Value t247854 = el2_95480; ({ const Value t247855[] = {TX(4418), Value(function(w18349, "", 1, {el2_95480, Value(reinterpret_cast<uint64_t>(id_95483), 0), down5_95481}, 2))}; invoke(t247854, NM(2215), SITE(162718), t247855, uint32_t(2)); }); });
for (Walk t247856(listed({TX(4420), TX(4421)})); t247856.next();) { Value n3_95485 = t247856.now();
(void)({ const Value t247857 = el2_95480; ({ const Value t247858[] = {n3_95485, Value(function(w18350, "", 1, {Value(reinterpret_cast<uint64_t>(id_95483), 0), el2_95480, up6_95482}, 2))}; invoke(t247857, NM(2215), SITE(162719), t247858, uint32_t(2)); }); });
}
return undefined;
}
// ruled 156705
Value w18353(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t247890 = object(3); copyInto(t247890, get(G.S36_4958, NM(2184), SITE(162757))); t247890->put(NM(259), call(G.boxNow_5001, undefined, nullptr, uint32_t(0))); t247890->put(NM(2158), Value(equal(get(G.S36_4958, NM(997), SITE(162758)), TX(15)))); Value{t247890}; });
}
// function 156881
Value w18387(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t248004 = G.holdA_5037; truthy(t248004) ? Value(t248004) : Value(!truthy(call(G.live2_5007, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5039, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 156946
Value w18409(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95514 = c[0]; 
return ({ const Value t248062[] = {q2_95514}; call(G.__4931, undefined, t248062, uint32_t(1)); });
}
// function 157354
Value w18533(const Call& c) { Globals& G = *now_; (void)c;     Value e_95662 = c[0]; 
Value k_95663 = get(get(get(e_95662, NM(3298), SITE(163552)), NM(2224), SITE(163553)), NM(283), SITE(163554));
if (!truthy(k_95663)) {
return undefined;
}
Value v_95664 = ({ const Value t248688[] = {get(e_95662, NM(3298), SITE(163555))}; call(G.worth2_5118, undefined, t248688, uint32_t(1)); });
if (truthy(({ const Value t248689 = k_95663; ({ const Value t248690[] = {TX(16581)}; invoke(t248689, NM(468), SITE(163556), t248690, uint32_t(1)); }); }))) {
{
if (equal(k_95663, TX(16360))) {
(void)({ Value t248693 = G.tour_5121; ({ const Value t248692 = add(Value((std::floor((num(({ const Value t248691 = get(G.tour_5121, NM(292), SITE(163557)); truthy(t248691) ? t248691 : Value(0.0); })) / 24.0)) * 24.0)), v_95664); set(t248693, NM(292), t248692, SITE(163558)); t248692; }); });
} else {
(void)({ const Value t248694 = G.tour_5121; ({ const Value t248695[] = {({ const Value t248696 = k_95663; ({ const Value t248697[] = {Value(4.0)}; invoke(t248696, NM(358), SITE(163559), t248697, uint32_t(1)); }); }), v_95664}; invoke(t248694, NM(563), SITE(163560), t248695, uint32_t(2)); }); });
}
return call(G.labels_5119, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_95663, TX(4683))) {
{
(void)({ const Value t248698 = v_95664; set(G.S36_4958, NM(2189), t248698, SITE(163561)); t248698; });
(void)({ const Value t248699 = G.store4_3928; ({ const Value t248700[] = {TX(4683), v_95664}; invoke(t248699, NM(328), SITE(163562), t248700, uint32_t(2)); }); });
}
} else {
if (equal(k_95663, TX(17))) {
{
(void)({ const Value t248701 = G.store4_3928; ({ const Value t248702[] = {add(TX(13431), get(G.S36_4958, NM(302), SITE(163563))), ({ Obj* t248703 = object(2); copyInto(t248703, ({ const Value t248704 = G.store4_3928; ({ const Value t248705[] = {add(TX(13431), get(G.S36_4958, NM(302), SITE(163564))), Value(object())}; invoke(t248704, NM(325), SITE(163565), t248705, uint32_t(2)); }); })); t248703->put(NM(556), Value(Jmax(0.1, num(v_95664)))); Value{t248703}; })}; invoke(t248701, NM(328), SITE(163566), t248702, uint32_t(2)); }); });
(void)({ const double t248706 = Jmax(0.1, num(v_95664)); set(get(get(G.S36_4958, NM(907), SITE(163567)), NM(1983), SITE(163568)), NM(556), Value(t248706), SITE(163569)); t248706; });
(void)({ const Value t248707 = G.host3_4939; ({ const Value t248708[] = {TX(2552), made(SHAPE(946), {Value(13.0), Value(Jmax(0.1, num(v_95664)))})}; invoke(t248707, NM(2174), SITE(163570), t248708, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t248709 = v_95664; put(get(G.S36_4958, NM(688), SITE(163571)), k_95663, t248709); t248709; });
(void)({ const Value t248710 = G.store4_3928; ({ const Value t248711[] = {TX(2289), get(G.S36_4958, NM(688), SITE(163572))}; invoke(t248710, NM(328), SITE(163573), t248711, uint32_t(2)); }); });
}
}
}
if (!equal(k_95663, TX(17))) {
(void)f5373();
}
(void)call(G.labels_5119, undefined, nullptr, uint32_t(0));
return undefined;
}
// blip 157775
Value w18583(const Call& c) { Globals& G = *now_; (void)c;     Value on13_95712 = c[0]; 
return ({ const Value t248970 = G.runs3_5127; ({ const Value t248971[] = {on13_95712}; invoke(t248970, NM(3760), SITE(163798), t248971, uint32_t(1)); }); });
}
// inMenu 157858
Value w18600(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249054 = ({ const Value t249053 = ({ const bool t249052 = !truthy(get(G.S36_4958, NM(2198), SITE(163858))); t249052 ? Value(t249052) : call(G.away2_5120, undefined, nullptr, uint32_t(0)); }); truthy(t249053) ? t249053 : Value(!!truthy(G.sheet8_5081)); }); truthy(t249054) ? t249054 : call(G.open8_5130, undefined, nullptr, uint32_t(0)); });
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)w70, "figure.js:191 can"},
{(const void*)w146, "figure.js:200 crate"},
{(const void*)f160, "lineup.js:20 at11"},
{(const void*)f179, "townfolk.js:54 h4"},
{(const void*)f186, "townfolk.js:64 arm3"},
{(const void*)f230, "germanykit.js:7 Y"}, {(const void*)w230, "germanykit.js:7 Y"},
{(const void*)f269, "waterface.js:8 at11"},
{(const void*)w297, "germanyview.js:109 function"},
{(const void*)f396, "road.js:75 grade"},
{(const void*)w446, "road.js:23 function"},
{(const void*)w505, "road.js:190 function"},
{(const void*)w667, "wildkin.js:65 function"},
{(const void*)w729, "stationroom.js:98 function"},
{(const void*)f738, "roadstop.js:19 run9"},
{(const void*)f823, "restplace.js:76 shade2"},
{(const void*)w852, "stationlocal.js:60 function"},
{(const void*)w884, "stationlocal.js:80 function"},
{(const void*)w955, "stationlocal.js:123 function"},
{(const void*)g978, "stationlocal.js:133 function"}, {(const void*)w978, "stationlocal.js:133 function"},
{(const void*)w983, "stationlocal.js:137 function"},
{(const void*)w1042, "stationwild.js:17 function"},
{(const void*)g1068, "stationwild.js:28 function"}, {(const void*)w1068, "stationwild.js:28 function"},
{(const void*)g1114, "stationwild.js:50 function"}, {(const void*)w1114, "stationwild.js:50 function"},
{(const void*)w1245, "stationrest.js:71 function"},
{(const void*)g1267, "stationmoonrest.js:18 function"}, {(const void*)w1267, "stationmoonrest.js:18 function"},
{(const void*)g1364, "stationmoon.js:28 function"}, {(const void*)w1364, "stationmoon.js:28 function"},
{(const void*)w1406, "stationway.js:29 function"},
{(const void*)w1531, "carart.js:1235 lineTo"},
{(const void*)f1597, "carart.js:1391 laced"},
{(const void*)f1606, "carart.js:1411 ring5"},
{(const void*)f1639, "roadcut.js:21 pt"},
{(const void*)w1699, "roadpaint.js:41 function"},
{(const void*)f1704, "roadpaint.js:47 g"}, {(const void*)w1704, "roadpaint.js:47 g"},
{(const void*)w1722, "roadpaint.js:64 function"},
{(const void*)f1868, "lightview.js:8 mistOf"},
{(const void*)f1898, "roadview.js:238 lane_"},
{(const void*)w1960, "roadview.js:405 function"},
{(const void*)f2006, "roadview.js:488 animal"}, {(const void*)w2006, "roadview.js:488 animal"},
{(const void*)f2067, "roadview.js:610 plate5"},
{(const void*)f2075, "roadview.js:628 ride4"}, {(const void*)w2075, "roadview.js:628 ride4"},
{(const void*)w2177, "roadview.js:294 function"},
{(const void*)f2215, "roadview.js:727 end"},
{(const void*)w2240, "mould.js:19 fill"},
{(const void*)f2313, "asiaview.js:98 out7"},
{(const void*)f2316, "asiaview.js:108 karst"},
{(const void*)f2320, "asiaview.js:114 terraces"},
{(const void*)f2414, "japankit.js:172 hides"},
{(const void*)f2699, "mooncity.js:147 F6"},
{(const void*)f2724, "mooncity.js:186 molten"},
{(const void*)f2752, "mooncity.js:219 under3"},
{(const void*)w2789, "moonsky.js:12 after"},
{(const void*)w2801, "moonsky.js:37 night"},
{(const void*)w2916, "moonlockview.js:108 tone"},
{(const void*)f3037, "form3.js:153 b0"},
{(const void*)f3134, "meet.js:43 disc"},
{(const void*)f3144, "meet.js:26 hall2"},
{(const void*)w3168, "moonview.js:28 function"},
{(const void*)w3182, "gl.js:234 function"},
{(const void*)f3224, "nevadaview.js:75 outline2"},
{(const void*)w3327, "nevadaland.js:133 function"},
{(const void*)w3478, "stalls.js:30 function"},
{(const void*)w3574, "africaplaces.js:42 function"},
{(const void*)w3601, "africaplaces.js:104 function"},
{(const void*)f3631, "floridaview.js:92 done2"},
{(const void*)f3680, "floridaplaces.js:56 r"},
{(const void*)f3682, "floridaplaces.js:61 stream3"},
{(const void*)f3709, "floridaplaces.js:122 rooster"},
{(const void*)f3741, "japantowns.js:32 r"},
{(const void*)f3815, "japanroad.js:24 run9"},
{(const void*)w3855, "skin.js:22 function"},
{(const void*)f3921, "solid.js:43 soft9"},
{(const void*)w3923, "solid.js:43 function"},
{(const void*)f3929, "solid.js:49 lid7"},
{(const void*)f4033, "solid.js:123 lamps3"},
{(const void*)f4158, "shopwrecks.js:83 plane"}, {(const void*)w4158, "shopwrecks.js:83 plane"},
{(const void*)f4167, "scene.js:228 shred"},
{(const void*)f4174, "crash.js:129 tone3"},
{(const void*)f4343, "builder.js:59 restOf"},
{(const void*)f4398, "career.js:269 ladderWithout"},
{(const void*)f4504, "career.js:690 callAfter"},
{(const void*)w4544, "career.js:816 work"},
{(const void*)w4577, "career.js:843 function"},
{(const void*)f4684, "shopmarta.js:16 hang"},
{(const void*)f4726, "shopunder.js:46 at11"}, {(const void*)w4726, "shopunder.js:46 at11"},
{(const void*)w4829, "shopdrive.js:36 function"},
{(const void*)f4993, "shopshed.js:189 folds2"}, {(const void*)w4993, "shopshed.js:189 folds2"},
{(const void*)w5015, "shopshed.js:216 at"},
{(const void*)f5036, "shopshed.js:237 x"},
{(const void*)w5082, "shopshed.js:277 view"},
{(const void*)w5130, "shoppaint.js:52 function"},
{(const void*)w5133, "shoppaint.js:65 function"},
{(const void*)f5271, "shopdeal.js:72 haggle"},
{(const void*)f5371, "main.js:71 keepWear"}, {(const void*)w5371, "main.js:71 keepWear"},
{(const void*)f5392, "main.js:187 pedal"},
{(const void*)w5529, "roadshape.js:77 soilOf"},
{(const void*)w5559, "motion.js:106 fields"},
{(const void*)w5593, "draw.js:42 function"},
{(const void*)w5626, "draw.js:146 there"},
{(const void*)w5637, "draw.js:159 function"},
{(const void*)f5642, "draw.js:162 wide3"},
{(const void*)f5647, "draw.js:166 pos"},
{(const void*)w5726, "dials2.js:82 live"},
{(const void*)f5730, "dials2.js:93 Q"},
{(const void*)w5843, "dials2.js:380 function"},
{(const void*)w5982, "dials.js:263 front"},
{(const void*)w6010, "dials.js:322 arc"},
{(const void*)w6036, "dials.js:358 function"},
{(const void*)w6181, "figure.js:34 crouch"},
{(const void*)w6228, "figure.js:82 head"},
{(const void*)w6268, "figure.js:122 board"},
{(const void*)w6338, "leafwork.js:12 box"},
{(const void*)f6692, "germanysights.js:131 h4"},
{(const void*)f6751, "germanyland.js:52 mat5"}, {(const void*)w6751, "germanyland.js:52 mat5"},
{(const void*)w6799, "germanyregions.js:7 day"},
{(const void*)w6890, "europe.js:14 function"},
{(const void*)w6922, "roadfine.js:4 of"},
{(const void*)w6931, "roadcars.js:8 box2"},
{(const void*)w6959, "roadhorn.js:7 function"},
{(const void*)w6985, "roadhorn.js:69 function"},
{(const void*)w7036, "roadfast.js:77 function"},
{(const void*)w7155, "traffic.js:16 rnd"},
{(const void*)w7178, "traffic.js:69 function"},
{(const void*)w7192, "massif.js:9 constructor"},
{(const void*)w7253, "roadside.js:13 paved"},
{(const void*)w7315, "roadyard.js:64 function"},
{(const void*)w7374, "roadstop.js:88 roomOf"},
{(const void*)w7423, "roadstop.js:180 function"},
{(const void*)g7576, "stationplays.js:115 function"}, {(const void*)w7576, "stationplays.js:115 function"},
{(const void*)w7791, "stationlife.js:255 chair"},
{(const void*)w7848, "roadsky.js:51 function"},
{(const void*)w8101, "roadage.js:138 earth"},
{(const void*)w8118, "roadage.js:156 function"},
{(const void*)w8265, "wild.js:15 when"},
{(const void*)f8346, "wild.js:152 shape11"},
{(const void*)w8414, "light.js:10 function"},
{(const void*)w8591, "track.js:20 get"},
{(const void*)w8604, "rails.js:15 function"},
{(const void*)f8630, "rails.js:61 r"}, {(const void*)w8630, "rails.js:61 r"},
{(const void*)w8828, "asiaview.js:417 room"},
{(const void*)w8875, "japankit.js:50 function"},
{(const void*)f8998, "close.js:17 r"},
{(const void*)w9096, "moonstamp.js:66 column"},
{(const void*)w9116, "moontown.js:13 css3"},
{(const void*)w9117, "moontown.js:13 dim2"},
{(const void*)w9147, "moontown.js:54 chess"},
{(const void*)w9280, "mooncity.js:244 function"},
{(const void*)f9301, "moonsights.js:9 r"},
{(const void*)w9338, "moonstation.js:62 open"},
{(const void*)w9432, "dreamview.js:190 function"},
{(const void*)w9497, "moon.js:25 closed"},
{(const void*)w9525, "moon.js:54 add9"},
{(const void*)w9551, "moon.js:67 function"},
{(const void*)f9596, "moon.js:108 Q"},
{(const void*)w9637, "moon.js:140 function"},
{(const void*)w9715, "moon.js:175 far"},
{(const void*)w9815, "meet.js:1 lights"},
{(const void*)w9823, "loose.js:5 between2"},
{(const void*)w9922, "scene.js:95 function"},
{(const void*)w10003, "scene.js:178 function"},
{(const void*)w10004, "scene.js:178 function"},
{(const void*)w10048, "scene.js:241 function"},
{(const void*)w10082, "moonview.js:56 function"},
{(const void*)w10350, "alpslittles.js:49 function"},
{(const void*)w10352, "alpslittles.js:53 carver"},
{(const void*)w10356, "alpslittles.js:58 function"},
{(const void*)w10469, "nevadaview.js:207 trailers"},
{(const void*)w10556, "nevadaview.js:341 roof"},
{(const void*)w10692, "nevadasights.js:19 shade4"},
{(const void*)w10780, "nevadasights.js:123 function"},
{(const void*)w10881, "nevadalittles.js:80 limo"},
{(const void*)w10915, "nevadalittles.js:120 flyfisher"},
{(const void*)w10930, "nevadalittles.js:134 function"},
{(const void*)w11017, "nevadacity.js:84 outlets"},
{(const void*)w11026, "nevadacity.js:105 mulecorral"},
{(const void*)w11150, "africalittles.js:33 elephants"},
{(const void*)w11308, "africaview.js:66 mosque"},
{(const void*)w11338, "africaview.js:161 function"},
{(const void*)w11591, "africaplaces.js:134 function"},
{(const void*)w11680, "africa.js:9 dryDay2"},
{(const void*)w11686, "africa.js:14 function"},
{(const void*)w11711, "africa.js:75 species"},
{(const void*)w11798, "asiabazaar.js:61 tree2"},
{(const void*)f11957, "floridaview.js:196 g"},
{(const void*)w12058, "floridaplaces.js:7 PT3"},
{(const void*)w12070, "floridaplaces.js:23 ends3"},
{(const void*)w12092, "floridaplaces.js:147 megayacht"},
{(const void*)w12196, "floridaplaces.js:245 function"},
{(const void*)w12212, "floridaplaces.js:268 paddleboards"},
{(const void*)w12251, "floridacity.js:25 small7"},
{(const void*)w12540, "japanlittles.js:95 streetsign"},
{(const void*)w12575, "japanlittles.js:132 monkeys"},
{(const void*)w12591, "japanlittles.js:147 kamakura"},
{(const void*)w12888, "traffic.js:288 first"},
{(const void*)w12977, "traffic.js:460 rigbox"},
{(const void*)w12980, "traffic.js:464 back"},
{(const void*)w13028, "traffic.js:534 leg"},
{(const void*)w13044, "traffic.js:567 crowd2"},
{(const void*)w13076, "traffic.js:619 function"},
{(const void*)w13101, "traffic.js:653 function"},
{(const void*)w13139, "eight.js:13 function"},
{(const void*)w13242, "young.js:34 limb4"},
{(const void*)w13257, "young.js:118 dash"},
{(const void*)w13295, "young.js:529 dash"},
{(const void*)w13316, "young.js:705 front"},
{(const void*)f13344, "street.js:97 v"},
{(const void*)w13365, "street.js:304 bonnet"},
{(const void*)w13420, "icons.js:58 rear"},
{(const void*)w13489, "cars3.js:82 dash"},
{(const void*)w13647, "hoods.js:77 draw"},
{(const void*)w13787, "view.js:10 function"},
{(const void*)w13789, "view.js:11 function"},
{(const void*)w13796, "view.js:24 settle"},
{(const void*)w13848, "view.js:115 function"},
{(const void*)w13926, "clocks.js:226 units"},
{(const void*)w13960, "clocks.js:322 reel"},
{(const void*)w14059, "eight.js:76 function"},
{(const void*)w14098, "cars2.js:47 door"},
{(const void*)w14312, "shopthings.js:119 tins"},
{(const void*)w14441, "scene.js:152 helmOff"},
{(const void*)w14455, "scene.js:199 fx"},
{(const void*)w14499, "scene.js:380 after"},
{(const void*)w14513, "scene.js:403 brigade"},
{(const void*)w14628, "ride.js:5 scaleOf"},
{(const void*)w14845, "crowd.js:231 function"},
{(const void*)w14854, "crowd.js:244 function"},
{(const void*)w14888, "crowd.js:293 beds"},
{(const void*)w14893, "surroundlife.js:6 up3"},
{(const void*)w14901, "surroundlife.js:13 function"},
{(const void*)w14926, "surroundlife.js:38 function"},
{(const void*)w14939, "surroundlife.js:52 function"},
{(const void*)w14951, "surroundlife.js:65 function"},
{(const void*)w15028, "surroundlife.js:146 function"},
{(const void*)w15080, "surroundlife.js:199 function"},
{(const void*)w15130, "surround.js:43 function"},
{(const void*)w15153, "surround.js:66 function"},
{(const void*)w15161, "surround.js:75 function"},
{(const void*)w15168, "surround.js:82 function"},
{(const void*)w15176, "surround.js:91 function"},
{(const void*)w15293, "surround.js:221 join"},
{(const void*)w15301, "surround.js:228 function"},
{(const void*)w15313, "surround.js:246 dogs"},
{(const void*)g15398, "station.js:131 sing"}, {(const void*)w15398, "station.js:131 sing"},
{(const void*)w15428, "station.js:177 ground"},
{(const void*)w15496, "announcer.js:36 function"},
{(const void*)w15566, "stage.js:68 marta"},
{(const void*)w15622, "venue.js:23 dry"},
{(const void*)w15675, "tour.js:4 function"},
{(const void*)w15681, "tour.js:23 goTo"},
{(const void*)w15683, "tour.js:25 function"},
{(const void*)f15733, "tour.js:116 m3"},
{(const void*)w15786, "pad.js:31 poll"},
{(const void*)w15879, "career.js:211 bodyBill"},
{(const void*)w15891, "career.js:228 shiftPay"},
{(const void*)w15929, "career.js:300 function"},
{(const void*)w16004, "career.js:458 text"},
{(const void*)w16140, "career.js:602 function"},
{(const void*)w16310, "career.js:951 function"},
{(const void*)w16389, "shoprudy.js:6 function"},
{(const void*)w16482, "shopmarta.js:44 function"},
{(const void*)w16508, "shopollie.js:1 BEAM"},
{(const void*)w16529, "shopollie.js:1 lift"},
{(const void*)w16700, "shopollie.js:191 function"},
{(const void*)w16716, "shophome.js:1 STORIES"},
{(const void*)w16758, "shopdrive.js:26 function"},
{(const void*)w16769, "shopdrive.js:61 function"},
{(const void*)w16788, "shophome.js:5 S18"},
{(const void*)w16822, "shophome.js:39 mowed"},
{(const void*)w16824, "shophome.js:74 key6"},
{(const void*)w16836, "shophome.js:88 function"},
{(const void*)w16874, "shophome.js:122 at"},
{(const void*)w16895, "shophome.js:135 at"},
{(const void*)w17110, "shoplife.js:22 at"},
{(const void*)w17352, "shop.js:64 S37"},
{(const void*)f17366, "shop.js:84 floor9"}, {(const void*)w17366, "shop.js:84 floor9"},
{(const void*)w17511, "shopbig.js:7 lid5"},
{(const void*)w17669, "firstevening.js:26 function"},
{(const void*)w17786, "tin.js:16 slipsOf"},
{(const void*)w17823, "tin.js:85 function"},
{(const void*)w17884, "lastweek.js:80 draw"},
{(const void*)w18033, "weekcard.js:143 function"},
{(const void*)w18081, "weekcard.js:175 function"},
{(const void*)w18205, "careerview.js:160 facts"},
{(const void*)w18211, "careerview.js:166 function"},
{(const void*)w18242, "careerview.js:191 function"},
{(const void*)w18273, "careerview.js:234 wall"},
{(const void*)w18295, "careerview.js:250 function"},
{(const void*)w18348, "main.js:197 press2"},
{(const void*)w18353, "main.js:204 ruled"},
{(const void*)w18387, "main.js:231 function"},
{(const void*)w18409, "main.js:237 function"},
{(const void*)w18533, "main.js:350 function"},
{(const void*)w18583, "main.js:407 blip"},
{(const void*)w18600, "main.js:418 inMenu"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
