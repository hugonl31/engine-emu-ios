#include "game.hpp"
// corn 8393
Value w79(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
return ({ double t922 = (num(x_6528) - 0.02); double t923 = (num(y_6529) - 0.02); f62(Value(t922), Value(t923), 0.05, 0.2, ({ const Value t921[] = {TX(90)}; call(tint4_6520, undefined, t921, uint32_t(1)); }), undefined, area5_6523); });
}
// loot 8466
Value w100(const Call& c) { (void)c;   const Value disc_6524 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value tint4_6520 = c.fn->held_()[3]; const Value line8_6521 = c.fn->held_()[4]; const Value c2_6517 = c.fn->held_()[5]; const Value w_6518 = c.fn->held_()[6];   
(void)({ const Value t1005[] = {add(x_6528, Value(0.04)), Value((num(y_6529) - 0.2)), Value(0.17), ({ const Value t1006[] = {TX(111)}; call(tint4_6520, undefined, t1006, uint32_t(1)); })}; call(disc_6524, undefined, t1005, uint32_t(4)); });
(void)({ Value t1008 = listed({listed({add(x_6528, Value(0.02)), Value((num(y_6529) - 0.04))}), listed({add(x_6528, Value(0.06)), add(y_6529, Value(0.02))})}); f63(t1008, 0.05, ({ const Value t1007[] = {TX(111)}; call(tint4_6520, undefined, t1007, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// folkIn 8990
Value f166(Value w_6667, Value a2_6668, Value b_6669, Value time_6670, Value q2_6671) { Globals& G = *now_; if (missing(q2_6671)) q2_6671 = Value(object()); 
Value out7_6672 = Value(array()); Value land_6673 = get(w_6667, NM(287), SITE(832));
if (truthy(({ const bool t1504 = equal(get(land_6673, NM(1), SITE(833)), TX(210)); t1504 ? Value(t1504) : get(w_6667, NM(288), SITE(834)); }))) {
return out7_6672;
}
{ double f3_6674 = (std::floor((num(a2_6668) / G.FIELD_284)) - 2.0);
for (; ({ double t1506 = f3_6674; (t1506 <= (std::floor((num(b_6669) / G.FIELD_284)) + 2.0)); }); (f3_6674 = (f3_6674 + 1.0))) {
{
double s0_6675 = ({ double t1507 = f3_6674; (t1507 * G.FIELD_284); });
if ((s0_6675 < 0.0)) {
continue;
}
Value c2_6676 = ({ const Value t1508 = w_6667; ({ const Value t1509[] = {Value(s0_6675)}; invoke(t1508, NM(289), SITE(835), t1509, uint32_t(1)); }); }); Value R3_6677 = get(c2_6676, NM(96), SITE(836));
if (!truthy(({ Value t1511; t1511 = ({ const Value t1512 = R3_6677; if (t1512.none()) goto L1510; get(t1512, NM(290), SITE(837)); }); L1510: t1511; }))) {
continue;
}
double n0_6678 = ({ double t1523 = ({ double t1521 = ({ double t1519 = (1.6 * num(({ const Value t1514 = ({ Value t1513 = G.MANY2_286; element(t1513, get(c2_6676, NM(291), SITE(838))); }); !t1514.none() ? t1514 : Value(2.8); }))); (t1519 * num(({ const Value t1515[] = {({ const Value t1516 = get(q2_6671, NM(292), SITE(839)); !t1516.none() ? t1516 : Value(13.0); }), ({ const Value t1517 = G.LATE3_287; ({ const Value t1518[] = {get(c2_6676, NM(291), SITE(840))}; invoke(t1517, NM(10), SITE(841), t1518, uint32_t(1)); }); })}; call(G.busy_288, undefined, t1515, uint32_t(2)); }))); }); (t1521 * (1.0 - (0.6 * num(({ const Value t1520 = get(q2_6671, NM(293), SITE(842)); truthy(t1520) ? t1520 : Value(0.0); }))))); }); (t1523 * (less(({ const Value t1522 = get(q2_6671, NM(294), SITE(843)); !t1522.none() ? t1522 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t1524((truthy(get(q2_6671, NM(295), SITE(844))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t1524.next();) { Value side7_6679 = t1524.now();
{
double e_6680 = (less(side7_6679, Value(0.0), 1) ? 40.0 : 0.0); Value h0_6681 = ({ const Value t1525[] = {get(w_6667, NM(296), SITE(845)), Value((5200.0 + e_6680)), Value(f3_6674)}; call(G.hash_28, undefined, t1525, uint32_t(3)); }); double n3_6682 = std::floor(num(({ double t1527 = (n0_6678 * (0.35 + (1.3 * num(h0_6681)))); add(Value(t1527), ({ const Value t1526[] = {get(w_6667, NM(296), SITE(846)), Value((5201.0 + e_6680)), Value(f3_6674)}; call(G.hash_28, undefined, t1526, uint32_t(3)); })); })));
{ double j_6683 = 0.0;
for (; (j_6683 < n3_6682); (j_6683 = (j_6683 + 1.0))) {
(void)({ double t1529 = f3_6674; f169(w_6667, c2_6676, t1529, j_6683, side7_6679, time_6670, a2_6668, b_6669, q2_6671, out7_6672); });
} }
}
}
}
} }
return (truthy(get(q2_6671, NM(297), SITE(847))) ? out7_6672 : f167(out7_6672));
}
// dimBox 9899
Value w242(const Call& c) { (void)c;   Box* P14_7213 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7258 = c[0]; Value b_7259 = c[1]; Value w_7260 = c[2]; Value h4_7261 = c[3]; Value t2258 = c[4]; if (t2258.undef()) t2258 = Value(0.2); Value q2_7262 = t2258; 
(void)({ const Value t2259 = P14_7213->v; ({ const Value t2260[] = {listed({listed({a2_7258, b_7259}), listed({add(a2_7258, w_7260), b_7259}), listed({add(a2_7258, w_7260), add(b_7259, h4_7261)}), listed({a2_7258, add(b_7259, h4_7261)})}), q2_7262}; invoke(t2259, NM(376), SITE(1345), t2260, uint32_t(2)); }); });
return undefined;
}
// tower 11616
Value f314(Value K_7960, Value P14_7961, double x_7962, double w_7963, double H5_7964, Value s2_7965) { Globals& G = *now_; 
Value glass3_7966 = ({ const Value t3589[] = {K_7960}; call(G.windowsLit_429, undefined, t3589, uint32_t(1)); }); Value S210_7967 = ({ const Value t3590[] = {Value((({ Value t3591 = element(s2_7965, 0.0); (num(t3591) / num(element(G.STONE_422, 0.0))); }) * 0.86))}; call(G.stone_431, undefined, t3590, uint32_t(1)); }); Value lv_7968 = listed({listed({Value(0.0), Value(26.0), Value(w_7963)}), listed({Value(26.0), Value(48.0), Value((w_7963 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_7963 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_7963 * 0.7))})}); double mid6_7969 = (x_7962 + (w_7963 / 2.0));
for (Walk t3592(lv_7968); t3592.next();) { const Value t3593 = listOf(t3592.now()); Value b2_7973 = element(t3593, 0.0); Value t_7974 = element(t3593, 1.0); Value ww_7975 = element(t3593, 2.0);
{
(void)({ const Value t3594 = P14_7961; ({ const Value t3595[] = {listed({listed({Value((mid6_7969 - (num(ww_7975) / 2.0))), b2_7973}), listed({Value((mid6_7969 - (num(ww_7975) / 2.0))), t_7974}), listed({Value((mid6_7969 + (num(ww_7975) / 2.0))), t_7974}), listed({Value((mid6_7969 + (num(ww_7975) / 2.0))), b2_7973})}), s2_7965}; invoke(t3594, NM(129), SITE(2181), t3595, uint32_t(2)); }); });
Value l_7976 = Value(array()); double n3_7977 = (less(b2_7973, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_7979 = 0.0;
for (; (e_7979 < n3_7977); (e_7979 = (e_7979 + 1.0))) {
{
double u_7980 = ({ double t3597 = (mid6_7969 - (num(ww_7975) / 2.0)); (t3597 + (num(ww_7975) * (0.13 + (e_7979 * 0.42)))); }); double v_7981 = (num(ww_7975) * ((n3_7977 > 1.0) ? 0.32 : 0.5)); double a0_7982 = ((n3_7977 > 1.0) ? u_7980 : (mid6_7969 - (v_7981 / 2.0)));
if (less(get(P14_7961, NM(361), SITE(2182)), Value(0.9), 1)) {
{
(void)({ const Value t3598 = l_7976; ({ const Value t3599[] = {listed({Value(a0_7982), add(b2_7973, Value(3.0)), Value((v_7981 * 0.44)), Value(((num(t_7974) - num(b2_7973)) - 6.0))}), listed({Value((a0_7982 + (v_7981 * 0.54))), add(b2_7973, Value(3.0)), Value((v_7981 * 0.44)), Value(((num(t_7974) - num(b2_7973)) - 6.0))})}; invoke(t3598, NM(5), SITE(2183), t3599, uint32_t(2)); }); });
}
} else {
(void)({ const Value t3600 = l_7976; ({ const Value t3601[] = {listed({Value(a0_7982), add(b2_7973, Value(3.0)), Value(v_7981), Value(((num(t_7974) - num(b2_7973)) - 6.0))})}; invoke(t3600, NM(5), SITE(2184), t3601, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t3602[] = {P14_7961, l_7976, glass3_7966}; call(G.arches_427, undefined, t3602, uint32_t(3)); });
(void)({ const Value t3603 = P14_7961; ({ const Value t3604[] = {listed({listed({Value((mid6_7969 + (num(ww_7975) * 0.3))), b2_7973}), listed({Value((mid6_7969 + (num(ww_7975) * 0.3))), t_7974}), listed({Value((mid6_7969 + (num(ww_7975) / 2.0))), t_7974}), listed({Value((mid6_7969 + (num(ww_7975) / 2.0))), b2_7973})}), Value(0.18)}; invoke(t3603, NM(376), SITE(2185), t3604, uint32_t(2)); }); });
if (less(get(P14_7961, NM(361), SITE(2186)), Value(0.8), 1)) {
(void)({ const Value t3605 = P14_7961; ({ const Value t3606[] = {listed({listed({listed({Value((mid6_7969 - (num(ww_7975) / 2.0))), t_7974}), listed({Value((mid6_7969 + (num(ww_7975) / 2.0))), t_7974})}), listed({listed({Value((mid6_7969 - (num(ww_7975) * 0.02))), b2_7973}), listed({Value((mid6_7969 - (num(ww_7975) * 0.02))), t_7974})})}), S210_7967, Value(Jmax(1.0, (0.7 * num(get(P14_7961, NM(361), SITE(2187))))))}; invoke(t3605, NM(372), SITE(2188), t3606, uint32_t(3)); }); });
}
Value pin_7978 = Value(array());
for (Walk t3607(listed({Value((-1.0)), Value(1.0)})); t3607.next();) { Value d_7983 = t3607.now();
{
(void)({ const Value t3608 = pin_7978; ({ const Value t3609[] = {listed({Value((mid6_7969 + ((num(d_7983) * num(ww_7975)) * 0.5))), Value((num(t_7974) - 9.0)), Value((num(ww_7975) * 0.11)), Value(17.0)}), listed({Value((mid6_7969 + ((num(d_7983) * num(ww_7975)) * 0.36))), Value((num(t_7974) - 4.0)), Value((num(ww_7975) * 0.07)), Value(11.0)})}; invoke(t3608, NM(5), SITE(2189), t3609, uint32_t(2)); }); });
(void)({ const Value t3610 = P14_7961; ({ const Value t3611[] = {Value(({ double t3612 = (mid6_7969 + ((num(d_7983) * num(ww_7975)) * 0.5)); (t3612 - (num(ww_7975) * 0.05)); })), b2_7973, Value((num(ww_7975) * 0.1)), Value(((num(t_7974) - num(b2_7973)) - 6.0)), s2_7965, Value(less(get(P14_7961, NM(361), SITE(2190)), Value(1.2), 1))}; invoke(t3610, NM(259), SITE(2191), t3611, uint32_t(6)); }); });
}
}
(void)({ const Value t3613[] = {P14_7961, pin_7978, S210_7967}; call(G.spikes_428, undefined, t3613, uint32_t(3)); });
}
}
double o_7970 = (w_7963 * 0.46); double b_7971 = 98.0;
(void)({ const Value t3614 = P14_7961; ({ const Value t3615[] = {listed({listed({Value((mid6_7969 - (o_7970 / 2.0))), Value((b_7971 - 4.0))}), listed({Value((mid6_7969 - (o_7970 / 2.0))), Value((b_7971 + 5.0))}), listed({Value((mid6_7969 + (o_7970 / 2.0))), Value((b_7971 + 5.0))}), listed({Value((mid6_7969 + (o_7970 / 2.0))), Value((b_7971 - 4.0))})}), s2_7965}; invoke(t3614, NM(129), SITE(2192), t3615, uint32_t(2)); }); });
(void)({ const Value t3616[] = {P14_7961, ({ const Value t3617 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t3618[] = {Value(function(w315, "", 1, {Value(mid6_7969), Value(o_7970), Value(b_7971)}, 2))}; invoke(t3617, NM(41), SITE(2193), t3618, uint32_t(1)); }); }), S210_7967}; call(G.spikes_428, undefined, t3616, uint32_t(3)); });
Value top2_7972 = Value(array());
{ double e_7985 = 0.0;
for (; (e_7985 <= 16.0); (e_7985 = (e_7985 + 1.0))) {
{
double u_7986 = (e_7985 / 16.0);
(void)({ const Value t3620 = top2_7972; ({ const Value t3621[] = {listed({Value((mid6_7969 - ((o_7970 * 0.5) * (1.0 - u_7986)))), Value(((b_7971 + 5.0) + (((H5_7964 - b_7971) - 5.0) * u_7986)))})}; invoke(t3620, NM(5), SITE(2194), t3621, uint32_t(1)); }); });
}
} }
(void)({ const Value t3622 = P14_7961; ({ const Value t3623[] = {listed({listed({Value((mid6_7969 - (o_7970 / 2.0))), Value((b_7971 + 5.0))}), listed({Value(mid6_7969), Value(H5_7964)}), listed({Value((mid6_7969 + (o_7970 / 2.0))), Value((b_7971 + 5.0))})}), s2_7965}; invoke(t3622, NM(129), SITE(2195), t3623, uint32_t(2)); }); });
if (less(get(P14_7961, NM(361), SITE(2196)), Value(0.8), 1)) {
{
Value holes2_7987 = Value(array());
{ double e_7988 = 0.0;
for (; (e_7988 < 7.0); (e_7988 = (e_7988 + 1.0))) {
{
double u_7989 = (0.05 + (e_7988 * 0.115)); double y_7990 = ((b_7971 + 5.0) + (((H5_7964 - b_7971) - 5.0) * u_7989)); double r_7991 = ((o_7970 * 0.5) * (1.0 - u_7989));
(void)({ const Value t3625 = holes2_7987; ({ const Value t3626[] = {listed({Value((mid6_7969 - (r_7991 * 0.62))), Value(y_7990), Value((r_7991 * 0.5)), Value((4.6 * (1.0 - (u_7989 * 0.6))))}), listed({Value((mid6_7969 + (r_7991 * 0.12))), Value(y_7990), Value((r_7991 * 0.5)), Value((4.6 * (1.0 - (u_7989 * 0.6))))})}; invoke(t3625, NM(5), SITE(2197), t3626, uint32_t(2)); }); });
}
} }
(void)({ const Value t3627[] = {P14_7961, holes2_7987, ({ const Value t3628 = K_7960; ({ const Value t3629[] = {({ const Value t3630 = K_7960; ({ const Value t3631[] = {get(get(K_7960, NM(97), SITE(2198)), NM(399), SITE(2199)), get(get(K_7960, NM(97), SITE(2200)), NM(287), SITE(2201)), Value((0.35 + (0.3 * num(get(get(K_7960, NM(97), SITE(2202)), NM(389), SITE(2203))))))}; invoke(t3630, NM(360), SITE(2204), t3631, uint32_t(3)); }); }), Value(0.8)}; invoke(t3628, NM(359), SITE(2205), t3629, uint32_t(2)); }); })}; call(G.arches_427, undefined, t3627, uint32_t(3)); });
if (less(get(P14_7961, NM(361), SITE(2206)), Value(1.4), 1)) {
{
Value cr_7992 = Value(array());
{ double e_7993 = 1.0;
for (; (e_7993 < 15.0); (e_7993 = (e_7993 + 1.0))) {
{
const Value t3633 = listOf(element(top2_7972, e_7993)); Value a2_7994 = element(t3633, 0.0); Value y_7995 = element(t3633, 1.0);
(void)({ const Value t3634 = cr_7992; ({ const Value t3635[] = {listed({listed({a2_7994, y_7995}), listed({Value((num(a2_7994) - 0.9)), add(y_7995, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_7969) - num(a2_7994))), y_7995}), listed({Value((((2.0 * mid6_7969) - num(a2_7994)) + 0.9)), add(y_7995, Value(0.7))})})}; invoke(t3634, NM(5), SITE(2207), t3635, uint32_t(2)); }); });
}
} }
(void)({ const Value t3636 = P14_7961; ({ const Value t3637[] = {cr_7992, S210_7967, Value(1.2)}; invoke(t3636, NM(372), SITE(2208), t3637, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t3638 = P14_7961; ({ const Value t3639[] = {listed({listed({Value((mid6_7969 + (o_7970 * 0.12))), Value((b_7971 + 5.0))}), listed({Value(mid6_7969), Value(H5_7964)}), listed({Value((mid6_7969 + (o_7970 / 2.0))), Value((b_7971 + 5.0))})}), Value(0.08)}; invoke(t3638, NM(376), SITE(2209), t3639, uint32_t(2)); }); });
(void)({ const Value t3640 = P14_7961; ({ const Value t3641[] = {listed({listed({listed({Value(mid6_7969), Value((H5_7964 - 1.0))}), listed({Value(mid6_7969), Value((H5_7964 + 6.0))})}), listed({listed({Value((mid6_7969 - 1.4)), Value((H5_7964 + 3.4))}), listed({Value((mid6_7969 + 1.4)), Value((H5_7964 + 3.4))})})}), s2_7965, Value(Jmax(1.0, (0.5 * num(get(P14_7961, NM(361), SITE(2210))))))}; invoke(t3640, NM(372), SITE(2211), t3641, uint32_t(3)); }); });
(void)({ const Value t3642 = P14_7961; ({ const Value t3643[] = {Value(mid6_7969), Value((H5_7964 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t3642, NM(383), SITE(2212), t3643, uint32_t(5)); }); });
return undefined;
}
// mast 12152
Value f325(Value K_8047, Value P14_8048, Value a2_8049, double H5_8050, double on13_8051) { 
(void)({ const Value t3764 = P14_8048; ({ const Value t3765[] = {listed({listed({Value((num(a2_8049) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8049) - 1.6)), Value(H5_8050)})}), listed({listed({add(a2_8049, Value(2.6)), Value((-1.0))}), listed({add(a2_8049, Value(1.6)), Value(H5_8050)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P14_8048, NM(361), SITE(2272))))))}; invoke(t3764, NM(382), SITE(2273), t3765, uint32_t(5)); }); });
(void)({ const Value t3766 = P14_8048; ({ const Value t3767[] = {listed({listed({listed({Value((num(a2_8049) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8049) - 1.6)), Value(H5_8050)})}), listed({listed({add(a2_8049, Value(2.6)), Value((-1.0))}), listed({add(a2_8049, Value(1.6)), Value(H5_8050)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P14_8048, NM(361), SITE(2274))))))}; invoke(t3766, NM(372), SITE(2275), t3767, uint32_t(3)); }); });
(void)({ const Value t3768 = P14_8048; ({ const Value t3769[] = {Value((num(a2_8049) - 5.0)), Value(H5_8050), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t3768, NM(259), SITE(2276), t3769, uint32_t(5)); }); });
if ((on13_8051 > 0.02)) {
{
(void)({ const Value t3770 = P14_8048; ({ const Value t3771[] = {Value((num(a2_8049) - 4.6)), Value((H5_8050 + 0.4)), Value(9.2), Value(4.2), ({ const Value t3772 = K_8047; ({ const Value t3773[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_8051))}; invoke(t3772, NM(359), SITE(2277), t3773, uint32_t(2)); }); }), Value(false)}; invoke(t3770, NM(259), SITE(2278), t3771, uint32_t(6)); }); });
Value c2_8052 = get(K_8047, NM(127), SITE(2279)); double r_8053 = (26.0 * num(get(P14_8048, NM(361), SITE(2280)))); Value x_8054 = ({ const Value t3774 = P14_8048; ({ const Value t3775[] = {a2_8049}; invoke(t3774, NM(300), SITE(2281), t3775, uint32_t(1)); }); }); Value y_8055 = ({ const Value t3776 = P14_8048; ({ const Value t3777[] = {Value((H5_8050 + 2.5))}; invoke(t3776, NM(367), SITE(2282), t3777, uint32_t(1)); }); }); Value g_8056 = ({ const Value t3778 = c2_8052; ({ const Value t3779[] = {x_8054, y_8055, Value(0.0), x_8054, y_8055, Value(r_8053)}; invoke(t3778, NM(282), SITE(2283), t3779, uint32_t(6)); }); });
(void)({ const Value t3780 = g_8056; ({ const Value t3781[] = {Value(0.0), ({ const Value t3782 = K_8047; ({ const Value t3783[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_8051))}; invoke(t3782, NM(359), SITE(2284), t3783, uint32_t(2)); }); })}; invoke(t3780, NM(68), SITE(2285), t3781, uint32_t(2)); }); });
(void)({ const Value t3784 = g_8056; ({ const Value t3785[] = {Value(0.25), ({ const Value t3786 = K_8047; ({ const Value t3787[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_8051))}; invoke(t3786, NM(359), SITE(2286), t3787, uint32_t(2)); }); })}; invoke(t3784, NM(68), SITE(2287), t3785, uint32_t(2)); }); });
(void)({ const Value t3788 = g_8056; ({ const Value t3789[] = {Value(0.6), ({ const Value t3790 = K_8047; ({ const Value t3791[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_8051))}; invoke(t3790, NM(359), SITE(2288), t3791, uint32_t(2)); }); })}; invoke(t3788, NM(68), SITE(2289), t3789, uint32_t(2)); }); });
(void)({ const Value t3792 = g_8056; ({ const Value t3793[] = {Value(1.0), ({ const Value t3794 = K_8047; ({ const Value t3795[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t3794, NM(359), SITE(2290), t3795, uint32_t(2)); }); })}; invoke(t3792, NM(68), SITE(2291), t3793, uint32_t(2)); }); });
(void)({ const Value t3796 = g_8056; set(c2_8052, NM(49), t3796, SITE(2292)); t3796; });
(void)({ const Value t3797 = c2_8052; ({ const Value t3798[] = {Value((num(x_8054) - r_8053)), Value((num(y_8055) - r_8053)), Value((2.0 * r_8053)), Value((2.0 * r_8053))}; invoke(t3797, NM(73), SITE(2293), t3798, uint32_t(4)); }); });
}
}
return undefined;
}
// blind 18385
Value f500(Value s2_9081, Box* find_8581, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { Globals& G = *now_; 
Value c2_9082 = f486(s2_9081, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); double k_9083 = std::floor(((num(s2_9081) - num(get(c2_9082, NM(467), SITE(3725)))) / 20.0)); Value m3_9084 = ({ const Value t5924 = c2_9082; Value t5923 = get(t5924, NM(518), SITE(3726)); if (!truthy(t5923)) { t5923 = construct(global(NM(511), SITE(3728)), nullptr, uint32_t(0)); set(t5924, NM(518), t5923, SITE(3727)); } t5923; });
Value v_9085 = ({ const Value t5925 = m3_9084; ({ const Value t5926[] = {Value(k_9083)}; invoke(t5925, NM(325), SITE(3729), t5926, uint32_t(1)); }); });
if (({ Value t5927 = v_9085; equal(t5927, ({ 0.0; undefined; })); })) {
{
Value x_9086 = ({ const Value t5928[] = {Value(((k_9083 * 20.0) + 10.0)), Value(0.0), get(c2_9082, NM(97), SITE(3730))}; call(G.clamp_24, undefined, t5928, uint32_t(3)); });
(void)({ const Value t5929 = m3_9084; ({ const Value t5930[] = {Value(k_9083), (v_9085 = Value(((std::fabs(num(element(({ const Value t5931 = c2_9082; ({ const Value t5932[] = {x_9086}; invoke(t5931, NM(553), SITE(3731), t5932, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5933 = c2_9082; ({ const Value t5934[] = {x_9086}; invoke(t5933, NM(543), SITE(3732), t5934, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5929, NM(328), SITE(3733), t5930, uint32_t(2)); }); });
}
}
return v_9085;
}
Value w500(const Call& c) { (void)c; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f500(c[0], find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); }
// nk 24539
Value f648(Value q2_10264, Value eat_10303, Value fly3_10277, Value N1_10334, Value ends4_10336, Value H5_10267, Value c2_10258, Value a2_10292, Value b_10293, Value bx2_10290, Value ct_10299, Value st4_10300, double by2_10297) { Globals& G = *now_; 
double e_10397 = (truthy(({ const Value t9891 = get(q2_10264, NM(799), SITE(6404)); !truthy(t9891) ? t9891 : Value(less(eat_10303, Value(0.5), 0)); })) ? (1.0 - num(fly3_10277)) : 0.0); Value mxx_10398 = ({ const Value t9892[] = {element(N1_10334, 0.0), element(ends4_10336, 0.0), Value(0.5)}; call(G.mix_25, undefined, t9892, uint32_t(3)); }); Value myy_10399 = ({ const Value t9893[] = {element(N1_10334, 1.0), element(ends4_10336, 1.0), Value(0.5)}; call(G.mix_25, undefined, t9893, uint32_t(3)); }); Value p_10400 = (truthy(({ const Value t9900 = get(q2_10264, NM(799), SITE(6405)); !truthy(t9900) ? t9900 : Value(less(eat_10303, Value(0.5), 0)); })) ? listed({N1_10334, listed({({ Value t9894 = element(N1_10334, 0.0); add(t9894, Value(((((0.13 * e_10397) + (0.06 * num(fly3_10277))) * num(H5_10267)) * 0.9))); }), ({ const Value t9895[] = {element(N1_10334, 1.0), element(ends4_10336, 1.0), ({ const Value t9896[] = {Value((-0.12)), Value(0.22), Value(e_10397)}; call(G.mix_25, undefined, t9896, uint32_t(3)); })}; call(G.mix_25, undefined, t9895, uint32_t(3)); })}), listed({Value(({ double t9897 = (num(mxx_10398) - ((0.05 * num(H5_10267)) * e_10397)); (t9897 - ((0.02 * num(fly3_10277)) * num(H5_10267))); })), ({ const Value t9898[] = {element(N1_10334, 1.0), element(ends4_10336, 1.0), Value(0.62)}; call(G.mix_25, undefined, t9898, uint32_t(3)); })}), ends4_10336}) : listed({N1_10334, listed({add(mxx_10398, Value(({ double t9899 = (0.035 * num(H5_10267)); (t9899 * (1.0 - num(fly3_10277))); }))), myy_10399}), ends4_10336}));
(void)({ Value t9908 = ({ Arr* t9901 = array(2); t9901->push(f642(Value((num(a2_10292) * 0.2)), Value(0.0), bx2_10290, ct_10299, st4_10300, by2_10297)); spread(t9901, p_10400); Value{t9901}; }); f598(c2_10258, t9908, ({ Arr* t9902 = array(4); t9902->push(Value((num(b_10293) * 0.8))); t9902->push(({ const Value t9903[] = {Value((num(get(q2_10264, NM(304), SITE(6406))) * 1.7)), Value((num(b_10293) * 0.5))}; call(G.max3_714, undefined, t9903, uint32_t(2)); })); spread(t9902, ({ const Value t9906 = ({ const Value t9904 = p_10400; ({ const Value t9905[] = {Value(2.0)}; invoke(t9904, NM(358), SITE(6407), t9905, uint32_t(1)); }); }); ({ const Value t9907[] = {Value(function(w649, "", 0, {q2_10264}, 2))}; invoke(t9906, NM(41), SITE(6408), t9907, uint32_t(1)); }); })); t9902->push(Value((num(get(q2_10264, NM(304), SITE(6409))) * 0.95))); Value{t9902}; })); });
return undefined;
}
// function 25041
Value w666(const Call& c) { (void)c;   const Value base9_10478 = c.fn->held_()[0]; Box* c2_10468 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_10502 = c.fn->held_()[2]; const Value fine_10481 = c.fn->held_()[3]; const double walks_10474 = num(c.fn->held_()[4]);   
(void)({ const Value t10246 = base9_10478; set(c2_10468->v, NM(49), t10246, SITE(6580)); t10246; });
(void)({ const Value t10247 = c2_10468->v; ({ const Value t10248[] = {body3_10502}; invoke(t10247, NM(74), SITE(6581), t10248, uint32_t(1)); }); });
if (truthy(fine_10481)) {
{
Value g_10550 = ({ const Value t10249 = c2_10468->v; ({ const Value t10250[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks_10474) ? 0.24 : 0.0))}; invoke(t10249, NM(66), SITE(6582), t10250, uint32_t(4)); }); });
(void)({ const Value t10251 = g_10550; ({ const Value t10252[] = {Value(0.0), TX(597)}; invoke(t10251, NM(68), SITE(6583), t10252, uint32_t(2)); }); });
(void)({ const Value t10253 = g_10550; ({ const Value t10254[] = {Value(0.4), TX(514)}; invoke(t10253, NM(68), SITE(6584), t10254, uint32_t(2)); }); });
(void)({ const Value t10255 = g_10550; ({ const Value t10256[] = {Value(1.0), TX(598)}; invoke(t10255, NM(68), SITE(6585), t10256, uint32_t(2)); }); });
(void)({ const Value t10257 = g_10550; set(c2_10468->v, NM(49), t10257, SITE(6586)); t10257; });
(void)({ const Value t10258 = c2_10468->v; ({ const Value t10259[] = {body3_10502}; invoke(t10258, NM(74), SITE(6587), t10259, uint32_t(1)); }); });
}
}
return undefined;
}
// function 28318
Value w834(const Call& c) { (void)c;   const Value S37_11632 = c.fn->held_()[0]; const Value o_11633 = c.fn->held_()[1];  Value i_11637 = c[0]; 
return ({ const Value t13357 = S37_11632; ({ const Value t13358[] = {TX(707), null, made(SHAPE(175), {Value(({ double t13359 = (num(get(o_11633, NM(0), SITE(8496))) - 1.7); (t13359 - (num(i_11637) * 0.8)); })), Value(({ double t13360 = (num(get(S37_11632, NM(298), SITE(8497))) - 0.1); (t13360 + (num(i_11637) * 0.3)); })), ({ const Value t13361 = S37_11632; ({ const Value t13362[] = {Value(0.48), Value(0.56)}; invoke(t13361, NM(304), SITE(8498), t13362, uint32_t(2)); }); })})}; invoke(t13357, NM(898), SITE(8499), t13358, uint32_t(3)); }); });
}
// stop 28922
Value w934(const Call& c) { (void)c;   const Value S37_11838 = c.fn->held_()[0];   
return Value(less(get(S37_11838, NM(89), SITE(9358)), Value(200.0), 1));
}
// function 29027
static Sleeper g960(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_11889 = c.fn->held_()[0]; const Value S37_11887 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14865 = m3_11889; ({ const Value t14866[] = {add(element(get(S37_11887, NM(433), SITE(9524)), 1.0), Value(1.0)), get(m3_11889, NM(298), SITE(9525)), made(SHAPE(171), {Value(3.0)})}; invoke(t14865, NM(895), SITE(9526), t14866, uint32_t(3)); }); })});
(void)({ const bool t14867 = true; set(m3_11889, NM(905), Value(t14867), SITE(9527)); t14867; });
co_return undefined;
}
Value w960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29311
static Sleeper g1006(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_11620 = c.fn->held_()[0]; Value S37_11987 = c[0]; 
Value a2_11988 = ({ const Value t15479 = S37_11987; ({ const Value t15480[] = {({ const Value t15481 = S37_11987; ({ const Value t15482[] = {TX(690), ({ Obj* t15483 = object(2); copyInto(t15483, CREW_11620); t15483->put(NM(145), ({ 0.0; undefined; })); Value{t15483}; })}; invoke(t15481, NM(886), SITE(9952), t15482, uint32_t(2)); }); }), TX(35)}; invoke(t15479, NM(897), SITE(9953), t15480, uint32_t(2)); }); }); Value b_11989 = ({ const Value t15484 = S37_11987; ({ const Value t15485[] = {({ const Value t15486 = S37_11987; ({ const Value t15487[] = {TX(690), ({ Obj* t15488 = object(3); copyInto(t15488, CREW_11620); t15488->put(NM(145), ({ 0.0; undefined; })); t15488->put(NM(183), Value(0.0)); Value{t15488}; })}; invoke(t15486, NM(886), SITE(9954), t15487, uint32_t(2)); }); }), TX(35)}; invoke(t15484, NM(897), SITE(9955), t15485, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15489 = S37_11987; ({ const Value t15490[] = {({ const Value t15491 = a2_11988; ({ const Value t15492[] = {add(get(S37_11987, NM(0), SITE(9956)), Value(0.6)), get(S37_11987, NM(298), SITE(9957)), made(SHAPE(181), {Value(true)})}; invoke(t15491, NM(895), SITE(9958), t15492, uint32_t(3)); }); }), ({ const Value t15493 = b_11989; ({ const Value t15494[] = {Value((num(get(S37_11987, NM(0), SITE(9959))) - 0.6)), get(S37_11987, NM(298), SITE(9960)), made(SHAPE(181), {Value(true)})}; invoke(t15493, NM(895), SITE(9961), t15494, uint32_t(3)); }); })}; invoke(t15489, NM(396), SITE(9962), t15490, uint32_t(2)); }); })});
(void)({ const double t15496 = ({ const double t15495 = 1.0; set(b_11989, NM(121), Value(t15495), SITE(9963)); t15495; }); set(a2_11988, NM(121), Value(t15496), SITE(9964)); t15496; });
(void)(co_await Each{({ const Value t15497 = S37_11987; ({ const Value t15498[] = {({ const Value t15499 = a2_11988; ({ const Value t15500[] = {TX(970), Value(3.0)}; invoke(t15499, NM(899), SITE(9965), t15500, uint32_t(2)); }); }), ({ const Value t15501 = b_11989; ({ const Value t15502[] = {TX(919), Value(3.4)}; invoke(t15501, NM(899), SITE(9966), t15502, uint32_t(2)); }); })}; invoke(t15497, NM(396), SITE(9967), t15498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15503 = S37_11987; ({ const Value t15504[] = {({ const Value t15505 = a2_11988; ({ const Value t15506[] = {TX(919), Value(3.4)}; invoke(t15505, NM(899), SITE(9968), t15506, uint32_t(2)); }); }), ({ const Value t15507 = b_11989; ({ const Value t15508[] = {TX(919), Value(3.4)}; invoke(t15507, NM(899), SITE(9969), t15508, uint32_t(2)); }); })}; invoke(t15503, NM(396), SITE(9970), t15504, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15509 = a2_11988; ({ const Value t15510[] = {TX(217), Value(1.5)}; invoke(t15509, NM(899), SITE(9971), t15510, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15511 = S37_11987; ({ const Value t15512[] = {({ const Value t15513 = a2_11988; ({ const Value t15514[] = {TX(698)}; invoke(t15513, NM(901), SITE(9972), t15514, uint32_t(1)); }); }), ({ const Value t15515 = b_11989; ({ const Value t15516[] = {TX(698)}; invoke(t15515, NM(901), SITE(9973), t15516, uint32_t(1)); }); })}; invoke(t15511, NM(396), SITE(9974), t15512, uint32_t(2)); }); })});
co_return undefined;
}
Value w1006(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1006(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30551
Value w1153(const Call& c) { (void)c;   const Value S37_12313 = c.fn->held_()[0];  Value m3_12318 = c[0]; Value i_12319 = c[1]; 
return ({ const Value t18224 = m3_12318; ({ const Value t18225[] = {Value(({ double t18226 = (num(get(S37_12313, NM(0), SITE(11825))) - 0.3); (t18226 + (num(i_12319) * 0.5)); })), get(m3_12318, NM(298), SITE(11826)), made(SHAPE(171), {Value(3.2)})}; invoke(t18224, NM(895), SITE(11827), t18225, uint32_t(3)); }); });
}
// function 30652
Value w1170(const Call& c) { (void)c;   const Value b_12344 = c.fn->held_()[0]; const Value S37_12338 = c.fn->held_()[1];  Value q2_12348 = c[0]; Value i_12349 = c[1]; 
return ({ const Value t18426 = q2_12348; ({ const Value t18427[] = {({ Value t18428 = add(get(b_12344, NM(0), SITE(11962)), Value(0.7)); add(t18428, Value((num(i_12349) * 0.8))); }), get(S37_12338, NM(298), SITE(11963))}; invoke(t18426, NM(895), SITE(11964), t18427, uint32_t(2)); }); });
}
// wash 32013
static Sleeper g1318(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12799 = c[0]; Value a2_12800 = c[1]; Value car3_12801 = c[2]; 
(void)(co_await Each{({ const Value t21168 = a2_12800; ({ const Value t21169[] = {TX(703), ({ const Value t21170 = S37_12799; ({ const Value t21171[] = {Value(4.0), Value(9.0)}; invoke(t21170, NM(304), SITE(13703), t21171, uint32_t(2)); }); }), made(SHAPE(200), {TX(718), Value(1.0)})}; invoke(t21168, NM(899), SITE(13704), t21169, uint32_t(3)); }); })});
(void)({ const Value t21172 = S37_12799; ({ const Value t21173[] = {TX(718), Value((-24.0)), a2_12800}; invoke(t21172, NM(879), SITE(13705), t21173, uint32_t(3)); }); });
if (truthy(({ const Value t21174 = S37_12799; ({ const Value t21175[] = {Value(0.5)}; invoke(t21174, NM(702), SITE(13706), t21175, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21176 = a2_12800; ({ const Value t21177[] = {TX(318), Value(3.0), made(SHAPE(94), {TX(792)})}; invoke(t21176, NM(899), SITE(13707), t21177, uint32_t(3)); }); })});
}
if (truthy(({ const Value t21178 = S37_12799; ({ const Value t21179[] = {Value(0.3)}; invoke(t21178, NM(702), SITE(13708), t21179, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21180 = a2_12800; ({ const Value t21181[] = {TX(773), Value(2.0)}; invoke(t21180, NM(899), SITE(13709), t21181, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1318(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1318(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33576
static Sleeper g1389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13006 = c.fn->held_()[0]; const Value b_13008 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22456 = S37_13006; ({ const Value t22457[] = {Value(1.6)}; invoke(t22456, NM(831), SITE(14540), t22457, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22458 = b_13008; ({ const Value t22459[] = {Value((-1.0))}; invoke(t22458, NM(901), SITE(14541), t22459, uint32_t(1)); }); })});
co_return undefined;
}
Value w1389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 33821
Value f1417(Value x_13169, Value z_13170, Value L2_13120, Value w_13133, Value d_13134) { Globals& G = *now_; 
return ({ const Value t22773[] = {L2_13120, x_13169, z_13170, Value((num(w_13133) * 0.5)), Value((num(d_13134) * 0.6))}; call(G.deepIn_992, undefined, t22773, uint32_t(5)); });
}
// function 41461
Value w1556(const Call& c) { (void)c;     Value e_14297 = c[0]; 
return element(e_14297, 1.0);
}
// light4 44118
Value f1711(Value q2_15365, Value mixc12_15329, Value L2_15330) { 
return ({ const Value t27881[] = {get(L2_15330, NM(92), SITE(18462)), ({ const Value t27882 = L2_15330; ({ const Value t27883[] = {q2_15365}; invoke(t27882, NM(393), SITE(18463), t27883, uint32_t(1)); }); }), Value(0.75)}; call(mixc12_15329, undefined, t27881, uint32_t(3)); });
}
// at11 44118
Value f1713(Value X_15367, Value Q_15336, Value X02_15338, Value dX_15340, Value M6_15337) { Globals& G = *now_; 
return ({ const Value t27886 = element(Q_15336, ({ const Value t27885[] = {Value(Jround(((num(X_15367) - num(X02_15338)) / num(dX_15340)))), Value(0.0), M6_15337}; call(G.clamp9_1196, undefined, t27885, uint32_t(3)); })); truthy(t27886) ? t27886 : element(Q_15336, 0.0); });
}
Value w1713(const Call& c) { (void)c; const Value Q_15336 = c.fn->held_()[0]; const Value X02_15338 = c.fn->held_()[1]; const Value dX_15340 = c.fn->held_()[2]; const Value M6_15337 = c.fn->held_()[3]; return Value(f1713(c[0], Q_15336, X02_15338, dX_15340, M6_15337)); }
// lit6 44354
bool f1768(Value k_15583, Value now3_15580) { 
return (equal(k_15583, now3_15580) || (equal(now3_15580, TX(23)) && !equal(k_15583, TX(20))));
}
// die2 48818
Value f1844(double k_16759, Value seed2_16662, Value t_16661) { Globals& G = *now_; 
return ({ const Value t30368[] = {seed2_16662, Value((2100.0 + k_16759)), Value((((num(t_16661) / 24.0) * 2.0) + 0.5))}; call(G.noise_29, undefined, t30368, uint32_t(3)); });
}
// function 51536
Value w1947(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17953 = c.fn->held_()[0]; Box* WX_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_17954 = c.fn->held_()[2]; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_17975 = c[0]; 
if (truthy(get(element(l_17953, i_17975), NM(370), SITE(21799)))) {
{
if (truthy(WX_17221->v)) {
(void)(G.BEND_1446 = ({ const Value t33666 = WX_17221->v; ({ const Value t33667[] = {element(l_17953, add(i_17975, Value(1.0))), element(l_17953, add(i_17975, Value(4.0))), name_17954}; invoke(t33666, NM(553), SITE(21800), t33667, uint32_t(3)); }); }));
}
for (Walk t33668(get(element(l_17953, i_17975), NM(370), SITE(21801))); t33668.next();) { Value q2_17976 = t33668.now();
(void)({ const Value t33669[] = {c2_17167->v, q2_17976, element(l_17953, add(i_17975, Value(1.0))), element(l_17953, add(i_17975, Value(2.0))), element(l_17953, add(i_17975, Value(3.0)))}; call(G.poly_1447, undefined, t33669, uint32_t(5)); });
}
}
}
return undefined;
}
// x 53568
Value f2204(Value X_19548, Value z_19549, Box* PX_17199, Value box10_17168, Box* right_17198, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180) { Globals& G = *now_; 
return ({ const Value t37327[] = {f2104(X_19548, z_19549, carX_17194, s2_17190, f3_17188, dz_17180), Value((num(get(box10_17168, NM(0), SITE(23914))) - 9.0)), add(right_17198->v, Value(9.0))}; call(G.clamp_24, undefined, t37327, uint32_t(3)); });
}
// bezierCurveTo 54161
Value w2235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_19704 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_19701 = c.fn->held_()[1]; Box* M6_19702 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_19703 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_19750 = c[0]; Value b_19751 = c[1]; Value d_19752 = c[2]; Value e_19753 = c[3]; Value x_19754 = c[4]; Value y_19755 = c[5]; 
Value o_19756 = ({ Value t37720; t37720 = ({ const Value t37721 = cur_19704->v; if (t37721.none()) goto L37719; element(t37721, (num(lengthOf(cur_19704->v, SITE(24259))) - 1.0)); }); L37719: t37720; });
if (truthy(o_19756)) {
{
Value m3_19757 = f2226(self, a2_19750, b_19751, M6_19702); Value q2_19758 = f2226(self, d_19752, e_19753, M6_19702); Value z_19759 = f2226(self, x_19754, y_19755, M6_19702);
if (({ Value t37722 = lengthOf(cur_19704->v, SITE(24260)); less(t37722, Value(G.MOST9_1466), 0); })) {
for (Walk t37723(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t37723.next();) { Value t_19760 = t37723.now();
(void)({ const Value t37724 = cur_19704->v; ({ const Value t37725[] = {({ const Value t37726 = listed({Value(0.0), Value(1.0)}); ({ const Value t37727[] = {Value(function(w2236, "", 1, {t_19760, o_19756, m3_19757, q2_19758, z_19759}, 2))}; invoke(t37726, NM(41), SITE(24261), t37727, uint32_t(1)); }); })}; invoke(t37724, NM(5), SITE(24262), t37725, uint32_t(1)); }); });
}
} else {
(void)({ const double t37728 = 1.0; set(cur_19704->v, NM(1476), Value(t37728), SITE(24263)); t37728; });
}
(void)({ const double t37729 = 1.0; set(cur_19704->v, NM(40), Value(t37729), SITE(24264)); t37729; });
}
} else {
(void)f2227(self, x_19754, y_19755, Value(1.0), cur_19704, subs_19703, M6_19702);
}
(void)({ const Value t37730 = get(own8_19701, NM(477), SITE(24265)); ({ const Value t37731[] = {self, a2_19750, b_19751, d_19752, e_19753, x_19754, y_19755}; invoke(t37730, NM(63), SITE(24266), t37731, uint32_t(7)); }); });
return undefined;
}
// frost 55649
Value f2290(Value q2_20181, Value sc_20148) { 
return ({ const Value t38479 = sc_20148; ({ const Value t38480[] = {q2_20181}; invoke(t38479, NM(405), SITE(24577), t38480, uint32_t(1)); }); });
}
// function 59765
Value w2457(const Call& c) { (void)c;     Value v_21663 = c[0]; 
return Value((num(v_21663) * 0.72));
}
// stepLocks 60847
Value f2545(Value w_22229, Value dt_22230, Value me_22231, Value cars6_22232) { Globals& G = *now_; if (missing(cars6_22232)) cars6_22232 = Value(array()); 
Box* A3_22233 = box(({ const Value t43018 = G.all2_1772; ({ const Value t43019[] = {w_22229}; invoke(t43018, NM(325), SITE(27114), t43019, uint32_t(1)); }); }));
if (!truthy(A3_22233->v)) {
(void)({ const Value t43020 = G.all2_1772; ({ const Value t43021[] = {w_22229, (A3_22233->v = made(SHAPE(438), {construct(global(NM(511), SITE(27115)), nullptr, uint32_t(0)), get(me_22231, NM(283), SITE(27116)), get(me_22231, NM(321), SITE(27117)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t43020, NM(328), SITE(27118), t43021, uint32_t(2)); }); });
}
bool jump_22234 = ({ double t43023 = std::fabs(({ Value t43022 = get(me_22231, NM(283), SITE(27119)); (num(t43022) - num(get(A3_22233->v, NM(283), SITE(27120)))); })); (t43023 > (30.0 + (std::fabs(num(get(me_22231, NM(321), SITE(27121)))) * 0.6))); });
if (less(dt_22230, Value(0.0), 1)) {
(void)({ Value t43028 = A3_22233->v; ({ const Value t43027 = (jump_22234 ? Value(0.0) : ({ const Value t43024[] = {get(A3_22233->v, NM(80), SITE(27122)), ({ const Value t43025[] = {Value((({ Value t43026 = get(me_22231, NM(321), SITE(27123)); (num(t43026) - num(get(A3_22233->v, NM(321), SITE(27124)))); }) / num(dt_22230))), Value((-40.0)), Value(40.0)}; call(G.clamp_24, undefined, t43025, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_22230) * 12.0)))}; call(G.mix_25, undefined, t43024, uint32_t(3)); })); set(t43028, NM(80), t43027, SITE(27125)); t43027; }); });
}
(void)({ Value t43030 = A3_22233->v; ({ const Value t43029 = get(me_22231, NM(283), SITE(27126)); set(t43030, NM(283), t43029, SITE(27127)); t43029; }); });
(void)({ Value t43032 = A3_22233->v; ({ const Value t43031 = get(me_22231, NM(321), SITE(27128)); set(t43032, NM(321), t43031, SITE(27129)); t43031; }); });
(void)({ const Value t43033 = A3_22233->v; const Value t43035 = get(t43033, NM(89), SITE(27130)); const Value t43036 = add(t43035, dt_22230); set(t43033, NM(89), t43036, SITE(27131)); t43036; });
if (less(get(me_22231, NM(321), SITE(27132)), Value(0.25), 1)) {
(void)({ const double t43037 = 1.0; set(A3_22233->v, NM(121), Value(t43037), SITE(27133)); t43037; });
} else {
if (less(get(me_22231, NM(321), SITE(27134)), Value((-0.25)), 0)) {
(void)({ const double t43038 = (-1.0); set(A3_22233->v, NM(121), Value(t43038), SITE(27135)); t43038; });
}
}
Value near11_22235 = ({ const Value t43039[] = {w_22229, Value((num(get(me_22231, NM(283), SITE(27136))) - 1300.0)), add(get(me_22231, NM(283), SITE(27137)), Value(1300.0))}; call(G.locksNear_1768, undefined, t43039, uint32_t(3)); }); Value shut3_22236 = Value(array());
for (Walk t43040(({ const Value t43041 = get(A3_22233->v, NM(131), SITE(27138)); invoke(t43041, NM(557), SITE(27139), nullptr, uint32_t(0)); })); t43040.next();) { Value id_22237 = t43040.now();
if (!truthy(({ const Value t43042 = near11_22235; ({ const Value t43043[] = {Value(function(w2546, "", 1, {id_22237}, 2))}; invoke(t43042, NM(8), SITE(27140), t43043, uint32_t(1)); }); }))) {
(void)({ const Value t43044 = get(A3_22233->v, NM(131), SITE(27141)); ({ const Value t43045[] = {id_22237}; invoke(t43044, NM(611), SITE(27142), t43045, uint32_t(1)); }); });
}
}
for (Walk t43046(near11_22235); t43046.next();) { Value q2_22239 = t43046.now();
{
Box* S37_22240 = box(({ const Value t43047 = get(A3_22233->v, NM(131), SITE(27143)); ({ const Value t43048[] = {get(q2_22239, NM(1), SITE(27144))}; invoke(t43047, NM(325), SITE(27145), t43048, uint32_t(1)); }); })); bool settle3_22241 = jump_22234;
if (!truthy(S37_22240->v)) {
{
(void)({ const Value t43049 = get(A3_22233->v, NM(131), SITE(27146)); ({ const Value t43050[] = {get(q2_22239, NM(1), SITE(27147)), (S37_22240->v = ({ const Value t43051[] = {q2_22239}; call(G.fresh_1773, undefined, t43051, uint32_t(1)); }))}; invoke(t43049, NM(328), SITE(27148), t43050, uint32_t(2)); }); });
(void)(settle3_22241 = true);
}
}
Value n3_22242 = lengthOf(get(q2_22239, NM(1530), SITE(27149)), SITE(27150)); Value eager_22243 = ({ const Value t43053 = ({ const Value t43052[] = {n3_22242}; construct(global(NM(624), SITE(27151)), t43052, uint32_t(1)); }); ({ const Value t43054[] = {Value(99.0)}; invoke(t43053, NM(74), SITE(27152), t43054, uint32_t(1)); }); }); Value mine4_22244 = ({ const Value t43055[] = {n3_22242}; construct(global(NM(1152), SITE(27153)), t43055, uint32_t(1)); }); Value held6_22245 = ({ const Value t43056[] = {n3_22242}; construct(global(NM(1152), SITE(27154)), t43056, uint32_t(1)); }); Value asks_22246 = Value(array()); Value under9_22247 = ({ const Value t43057 = global(NM(319), SITE(27155)); ({ const Value t43058[] = {made(SHAPE(14), {n3_22242}), Value(function(w2547, "", 0, {}, 2))}; invoke(t43057, NM(320), SITE(27156), t43058, uint32_t(2)); }); });

if ((({ Value t43059 = get(me_22231, NM(283), SITE(27157)); less(t43059, Value((num(get(q2_22239, NM(80), SITE(27158))) - 600.0)), 1); }) && ({ Value t43060 = get(me_22231, NM(283), SITE(27159)); less(t43060, add(get(q2_22239, NM(343), SITE(27160)), Value(600.0)), 0); }))) {
(void)({ Value t43061 = get(me_22231, NM(283), SITE(27161)); Value t43062 = get(me_22231, NM(321), SITE(27162)); f2550(t43061, t43062, get(me_22231, NM(11), SITE(27163)), true, undefined, A3_22233, n3_22242, q2_22239, held6_22245, eager_22243, mine4_22244, under9_22247, asks_22246, S37_22240); });
}
Value there2_22250 = ({ const Value t43063 = cars6_22232; ({ const Value t43064[] = {Value(function(w2551, "", 1, {q2_22239}, 2))}; invoke(t43063, NM(4), SITE(27164), t43064, uint32_t(1)); }); });
for (Walk t43065(there2_22250); t43065.next();) { Value o_22292 = t43065.now();
{
if (less(get(o_22292, NM(1151), SITE(27165)), Value(0.3), 0)) {
{ double k_22293 = 0.0;
for (; less(Value(k_22293), n3_22242, 0); (k_22293 = (k_22293 + 1.0))) {
{
double x_22294 = ({ double t43070 = ({ double t43069 = ({ Value t43068 = ({ Value t43067 = get(q2_22239, NM(1530), SITE(27166)); element(t43067, k_22293); }); (num(t43068) - num(get(o_22292, NM(283), SITE(27167)))); }); (t43069 * num(get(o_22292, NM(121), SITE(27168)))); }); (t43070 - (num(get(o_22292, NM(11), SITE(27169))) / 2.0)); });
if ((((x_22294 > 0.0) && (x_22294 < 140.0)) && less(({ Value t43071 = get(S37_22240->v, NM(133), SITE(27170)); element(t43071, k_22293); }), Value(0.5), 0))) {
(void)({ const double t43072 = Jmin(num(get(o_22292, NM(321), SITE(27171))), std::sqrt((3.0 * Jmax(0.0, (x_22294 - 8.0))))); set(o_22292, NM(321), Value(t43072), SITE(27172)); t43072; });
}
}
} }
}
(void)({ Value t43074 = get(o_22292, NM(283), SITE(27173)); double t43075 = ({ Value t43073 = get(o_22292, NM(321), SITE(27174)); (num(t43073) * num(get(o_22292, NM(121), SITE(27175)))); }); f2550(t43074, Value(t43075), get(o_22292, NM(11), SITE(27176)), false, o_22292, A3_22233, n3_22242, q2_22239, held6_22245, eager_22243, mine4_22244, under9_22247, asks_22246, S37_22240); });
}
}
double u_22251 = std::fabs(num(get(me_22231, NM(321), SITE(27177)))); bool close3_22252 = (({ Value t43076 = get(me_22231, NM(283), SITE(27178)); less(t43076, Value(((num(get(q2_22239, NM(80), SITE(27179))) - 60.0) - (u_22251 * 7.0))), 1); }) && ({ Value t43077 = get(me_22231, NM(283), SITE(27180)); less(t43077, add(add(get(q2_22239, NM(343), SITE(27181)), Value(60.0)), Value((u_22251 * 7.0))), 0); })); bool idle5_22253 = (((u_22251 < 0.7) && ({ Value t43078 = get(me_22231, NM(283), SITE(27182)); less(t43078, get(q2_22239, NM(80), SITE(27183)), 1); })) && ({ Value t43079 = get(me_22231, NM(283), SITE(27184)); less(t43079, get(q2_22239, NM(343), SITE(27185)), 0); })); Value open10_22255 = ({ const Value t43080[] = {n3_22242}; construct(global(NM(1152), SITE(27186)), t43080, uint32_t(1)); });
double given2_22256 = 0.0;
{ double k_22297 = 0.0;
for (; less(Value(k_22297), n3_22242, 0); (k_22297 = (k_22297 + 1.0))) {
{
Value g_22298 = ({ Value t43082 = get(S37_22240->v, NM(1532), SITE(27187)); element(t43082, k_22297); });
for (Walk t43083(g_22298); t43083.next();) { Value o_22299 = t43083.now();
{
double x_22300 = ({ double t43086 = ({ Value t43085 = ({ Value t43084 = get(q2_22239, NM(1530), SITE(27188)); element(t43084, k_22297); }); (num(t43085) - num(get(o_22299, NM(283), SITE(27189)))); }); (t43086 * num(get(o_22299, NM(121), SITE(27190)))); });
if ((((x_22300 < (((-num(get(o_22299, NM(11), SITE(27191)))) / 2.0) - 2.0)) || !truthy(({ const Value t43087 = there2_22250; ({ const Value t43088[] = {o_22299}; invoke(t43087, NM(401), SITE(27192), t43088, uint32_t(1)); }); }))) || (less(get(o_22299, NM(321), SITE(27193)), Value(0.2), 0) && (x_22300 > 26.0)))) {
(void)({ const Value t43089 = g_22298; ({ const Value t43090[] = {o_22299}; invoke(t43089, NM(611), SITE(27194), t43090, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_22298, NM(326), SITE(27195)))) {
(given2_22256 = (given2_22256 + 1.0));
}
if (truthy(({ const Value t43093 = ({ const Value t43092 = ({ const Value t43091 = element(mine4_22244, k_22297); !truthy(t43091) ? t43091 : Value(less(element(eager_22243, k_22297), Value(98.0), 0)); }); truthy(t43092) ? t43092 : element(held6_22245, k_22297); }); truthy(t43093) ? t43093 : get(g_22298, NM(326), SITE(27196)); }))) {
(void)({ const double t43094 = 1.0; put(open10_22255, Value(k_22297), Value(t43094)); t43094; });
} else {
if ((less(({ Value t43095 = get(S37_22240->v, NM(133), SITE(27197)); element(t43095, k_22297); }), Value(0.0), 1) || less(({ Value t43096 = get(S37_22240->v, NM(321), SITE(27198)); element(t43096, k_22297); }), Value(0.0), 1))) {
(void)({ const double t43097 = 2.0; put(open10_22255, Value(k_22297), Value(t43097)); t43097; });
}
}
}
} }
Value W6_22257 = get(S37_22240->v, NM(1533), SITE(27199)); Value now3_22258 = get(A3_22233->v, NM(89), SITE(27200));
for (Walk t43098(({ const Value t43099 = W6_22257; invoke(t43099, NM(557), SITE(27201), nullptr, uint32_t(0)); })); t43098.next();) { Value o_22302 = t43098.now();
if (!truthy(({ const Value t43100 = there2_22250; ({ const Value t43101[] = {o_22302}; invoke(t43100, NM(401), SITE(27202), t43101, uint32_t(1)); }); }))) {
(void)({ const Value t43102 = W6_22257; ({ const Value t43103[] = {o_22302}; invoke(t43102, NM(611), SITE(27203), t43103, uint32_t(1)); }); });
}
}
(void)({ const Value t43104 = asks_22246; ({ const Value t43105[] = {Value(function(w2554, "", 2, {W6_22257, now3_22258}, 2))}; invoke(t43104, NM(21), SITE(27204), t43105, uint32_t(1)); }); });
bool refused_22260 = false; double long3_22261 = (truthy(lengthOf(asks_22246, SITE(27205))) ? f2553(element(element(asks_22246, 0.0), 2.0), W6_22257, now3_22258) : 0.0); Value whose2_22262 = ({ Value t43107; t43107 = ({ const Value t43108 = element(asks_22246, 0.0); if (t43108.none()) goto L43106; element(t43108, 1.0); }); L43106: t43107; });
for (Walk t43109(asks_22246); t43109.next();) { const Value t43110 = listOf(t43109.now()); Value t_22305 = element(t43110, 0.0); Value k_22306 = element(t43110, 1.0); Value o_22307 = element(t43110, 2.0);
{
Value g_22308 = element(get(S37_22240->v, NM(1532), SITE(27206)), k_22306);
if (!truthy(({ const Value t43111 = g_22308; ({ const Value t43112[] = {o_22307}; invoke(t43111, NM(10), SITE(27207), t43112, uint32_t(1)); }); }))) {
{
double left_22309 = 0.0; bool full_22310 = false;
{ double j_22313 = 0.0;
for (; less(Value(j_22313), n3_22242, 0); (j_22313 = (j_22313 + 1.0))) {
if (((!equal(Value(j_22313), k_22306) && !truthy(element(open10_22255, j_22313))) && !(close3_22252 && f2552(Value(j_22313), q2_22239, me_22231, A3_22233, idle5_22253, u_22251)))) {
(left_22309 = (left_22309 + 1.0));
}
} }
for (Walk t43114(there2_22250); t43114.next();) { Value r_22314 = t43114.now();
if (((!equal(r_22314, o_22307) && ({ Value t43115 = get(r_22314, NM(121), SITE(27208)); equal(t43115, get(o_22307, NM(121), SITE(27209))); })) && less(get(r_22314, NM(321), SITE(27210)), Value(3.0), 0))) {
{
double x_22315 = ({ double t43118 = ({ double t43117 = ({ Value t43116 = get(r_22314, NM(283), SITE(27211)); (num(t43116) - num(element(get(q2_22239, NM(1530), SITE(27212)), k_22306))); }); (t43117 * num(get(o_22307, NM(121), SITE(27213)))); }); (t43118 - (num(get(r_22314, NM(11), SITE(27214))) / 2.0)); });
if (((x_22315 > ((-num(get(r_22314, NM(11), SITE(27215)))) - 1.0)) && less(Value(x_22315), add(get(o_22307, NM(11), SITE(27216)), Value(5.0)), 0))) {
(void)(full_22310 = true);
}
}
}
}
if (((({ Value t43119 = get(o_22307, NM(121), SITE(27217)); equal(t43119, get(A3_22233->v, NM(121), SITE(27218))); }) && (u_22251 > 0.5)) && (u_22251 < 3.0))) {
{
double x_22316 = ({ double t43122 = ({ double t43121 = ({ Value t43120 = get(me_22231, NM(283), SITE(27219)); (num(t43120) - num(element(get(q2_22239, NM(1530), SITE(27220)), k_22306))); }); (t43121 * num(get(o_22307, NM(121), SITE(27221)))); }); (t43122 - (num(get(me_22231, NM(11), SITE(27222))) / 2.0)); });
if (((x_22316 > ((-num(get(me_22231, NM(11), SITE(27223)))) - 1.0)) && less(Value(x_22316), add(get(o_22307, NM(11), SITE(27224)), Value(5.0)), 0))) {
(void)(full_22310 = true);
}
}
}
double most_22311 = (less(n3_22242, Value(4.0), 0) ? 1.0 : ((close3_22252 && (u_22251 > 3.0)) ? 1.0 : (close3_22252 ? 2.0 : (num(n3_22242) - 2.0)))); Value ok2_22312 = ({ const Value t43128 = ({ const Value t43127 = ({ const bool t43124 = (!full_22310 && (left_22309 > 0.0)); !t43124 ? Value(t43124) : ({ const Value t43123 = get(g_22308, NM(326), SITE(27225)); truthy(t43123) ? t43123 : Value((given2_22256 < most_22311)); }); }); !truthy(t43127) ? t43127 : Value(((((long3_22261 < 8.0) || equal(k_22306, whose2_22262)) || (f2553(o_22307, W6_22257, now3_22258) > 7.0)) || (({ double t43126 = ({ Value t43125 = element(get(q2_22239, NM(1530), SITE(27226)), k_22306); (num(t43125) - num(get(o_22307, NM(283), SITE(27227)))); }); (t43126 * num(get(o_22307, NM(121), SITE(27228)))); }) < 0.0))); }); !truthy(t43128) ? t43128 : Value(!((((close3_22252 && f2552(k_22306, q2_22239, me_22231, A3_22233, idle5_22253, u_22251)) && !truthy(element(mine4_22244, k_22306))) && equal(element(get(S37_22240->v, NM(133), SITE(27229)), k_22306), Value(0.0))) && (u_22251 > 8.0))); });
if ((!truthy(ok2_22312) && !(less(get(S37_22240->v, NM(831), SITE(27230)), Value(40.0), 1) && !full_22310))) {
{
(void)(refused_22260 = true);
if ((less(get(o_22307, NM(321), SITE(27231)), Value(1.0), 0) && !truthy(({ const Value t43129 = W6_22257; ({ const Value t43130[] = {o_22307}; invoke(t43129, NM(10), SITE(27232), t43130, uint32_t(1)); }); })))) {
(void)({ const Value t43131 = W6_22257; ({ const Value t43132[] = {o_22307, now3_22258}; invoke(t43131, NM(328), SITE(27233), t43132, uint32_t(2)); }); });
}
(void)f2548(k_22306, get(o_22307, NM(121), SITE(27234)), g_22308, shut3_22236, q2_22239, S37_22240, under9_22247);
continue;
}
}
if (truthy(({ const Value t43134 = ({ const bool t43133 = !truthy(ok2_22312); !t43133 ? Value(t43133) : get(q2_22239, NM(301), SITE(27235)); }); !truthy(t43134) ? t43134 : Value(!truthy(left_22309)); }))) {
({ const Value t43135 = S37_22240->v; const Value t43137 = get(t43135, NM(1534), SITE(27236)); const double t43138 = (num(t43137) + 1.0); set(t43135, NM(1534), Value(t43138), SITE(27237)); t43138; });
}
if (!truthy(get(g_22308, NM(326), SITE(27238)))) {
(given2_22256 = (given2_22256 + 1.0));
}
(void)({ const Value t43139 = g_22308; ({ const Value t43140[] = {o_22307}; invoke(t43139, NM(573), SITE(27239), t43140, uint32_t(1)); }); });
(void)({ const double t43141 = 1.0; put(open10_22255, k_22306, Value(t43141)); t43141; });
(void)({ const double t43142 = 0.0; set(S37_22240->v, NM(831), Value(t43142), SITE(27240)); t43142; });
(void)({ const Value t43143 = W6_22257; ({ const Value t43144[] = {o_22307}; invoke(t43143, NM(611), SITE(27241), t43144, uint32_t(1)); }); });
}
}
(void)({ const double t43145 = Jmin(num(element(eager_22243, k_22306)), Jmax(0.2, num(t_22305))); put(eager_22243, k_22306, Value(t43145)); t43145; });
}
}
(void)({ Value t43147 = S37_22240->v; ({ const Value t43146 = (refused_22260 ? add(get(S37_22240->v, NM(831), SITE(27242)), dt_22230) : Value(0.0)); set(t43147, NM(831), t43146, SITE(27243)); t43146; }); });
bool sealed_22263 = false;

{ double k_22321 = 0.0;
for (; less(Value(k_22321), n3_22242, 0); (k_22321 = (k_22321 + 1.0))) {
if ((!truthy(get(({ Value t43149 = get(S37_22240->v, NM(1532), SITE(27244)); element(t43149, k_22321); }), NM(326), SITE(27245))) || less(({ Value t43150 = get(S37_22240->v, NM(133), SITE(27246)); element(t43150, k_22321); }), Value(0.0), 1))) {
(void)({ Value t43152 = get(S37_22240->v, NM(423), SITE(27247)); ({ const double t43151 = 0.0; put(t43152, Value(k_22321), Value(t43151)); t43151; }); });
}
} }
{ Box* k_22322 = box(Value(0.0));
for (bool t43153 = false;; t43153 = true) { if (t43153) { k_22322 = box(k_22322->v); (k_22322->v = Value((num(k_22322->v) + 1.0)));
 } if (!less(k_22322->v, n3_22242, 0)) break;
if (truthy(({ const Value t43161 = ({ const Value t43156 = ({ const bool t43155 = ((f2555(k_22322->v, S37_22240) && !truthy(element(mine4_22244, k_22322->v))) && !truthy(element(held6_22245, k_22322->v))); !t43155 ? Value(t43155) : get(({ Value t43154 = get(S37_22240->v, NM(1532), SITE(27248)); element(t43154, k_22322->v); }), NM(326), SITE(27249)); }); !truthy(t43156) ? t43156 : Value((less(f2556(S37_22240), Value(1.0), 1) || !truthy(get(q2_22239, NM(301), SITE(27250))))); }); !truthy(t43161) ? t43161 : ({ const Value t43159 = ({ Arr* t43157 = array(1); spread(t43157, ({ Value t43158 = get(S37_22240->v, NM(1532), SITE(27251)); element(t43158, k_22322->v); })); Value{t43157}; }); ({ const Value t43160[] = {Value(function(w2558, "", 1, {q2_22239, Value(reinterpret_cast<uint64_t>(k_22322), 0)}, 2))}; invoke(t43159, NM(8), SITE(27252), t43160, uint32_t(1)); }); }); }))) {
(void)({ Value t43163 = get(S37_22240->v, NM(423), SITE(27253)); ({ const double t43162 = 1.0; put(t43163, k_22322->v, Value(t43162)); t43162; }); });
}
} }
bool few_22266 = less(f2556(S37_22240), Value(2.0), 0);
if (truthy(({ const Value t43168 = ({ const Value t43165 = ({ const bool t43164 = few_22266; !t43164 ? Value(t43164) : get(q2_22239, NM(301), SITE(27254)); }); !truthy(t43165) ? t43165 : Value(!settle3_22241); }); !truthy(t43168) ? t43168 : ({ const Value t43166 = mine4_22244; ({ const Value t43167[] = {Value(function(w2559, "", 2, {eager_22243, Value(reinterpret_cast<uint64_t>(S37_22240), 0)}, 2))}; invoke(t43166, NM(8), SITE(27255), t43167, uint32_t(1)); }); }); }))) {
{
{ Box* k_22326 = box(Value(0.0));
for (bool t43169 = false;; t43169 = true) { if (t43169) { k_22326 = box(k_22326->v); (k_22326->v = Value((num(k_22326->v) + 1.0)));
 } if (!less(k_22326->v, n3_22242, 0)) break;
if (truthy(({ const Value t43176 = ({ const bool t43171 = (!truthy(element(mine4_22244, k_22326->v)) && !truthy(element(held6_22245, k_22326->v))); !t43171 ? Value(t43171) : get(({ Value t43170 = get(S37_22240->v, NM(1532), SITE(27256)); element(t43170, k_22326->v); }), NM(326), SITE(27257)); }); !truthy(t43176) ? t43176 : Value(!truthy(({ const Value t43174 = ({ Arr* t43172 = array(1); spread(t43172, ({ Value t43173 = get(S37_22240->v, NM(1532), SITE(27258)); element(t43173, k_22326->v); })); Value{t43172}; }); ({ const Value t43175[] = {Value(function(w2560, "", 1, {q2_22239, Value(reinterpret_cast<uint64_t>(k_22326), 0)}, 2))}; invoke(t43174, NM(8), SITE(27259), t43175, uint32_t(1)); }); }))); }))) {
{
for (Walk t43177(({ Value t43178 = get(S37_22240->v, NM(1532), SITE(27260)); element(t43178, k_22326->v); })); t43177.next();) { Value o_22329 = t43177.now();
if (!truthy(({ const Value t43179 = W6_22257; ({ const Value t43180[] = {o_22329}; invoke(t43179, NM(10), SITE(27261), t43180, uint32_t(1)); }); }))) {
(void)({ const Value t43181 = W6_22257; ({ const Value t43182[] = {o_22329, now3_22258}; invoke(t43181, NM(328), SITE(27262), t43182, uint32_t(2)); }); });
}
}
(void)({ const Value t43184 = ({ Value t43183 = get(S37_22240->v, NM(1532), SITE(27263)); element(t43183, k_22326->v); }); invoke(t43184, NM(327), SITE(27264), nullptr, uint32_t(0)); });
(void)({ Value t43186 = get(S37_22240->v, NM(423), SITE(27265)); ({ const double t43185 = 0.0; put(t43186, k_22326->v, Value(t43185)); t43185; }); });
(void)({ const double t43187 = 2.0; put(open10_22255, k_22326->v, Value(t43187)); t43187; });
(void)f2548(k_22326->v, Value(1.0), undefined, shut3_22236, q2_22239, S37_22240, under9_22247);
(void)f2548(k_22326->v, Value((-1.0)), undefined, shut3_22236, q2_22239, S37_22240, under9_22247);
}
}
} }
}
}
if (truthy(({ const Value t43189 = ({ const bool t43188 = few_22266; !t43188 ? Value(t43188) : get(q2_22239, NM(301), SITE(27266)); }); !truthy(t43189) ? t43189 : Value(!settle3_22241); }))) {
{
{ double k_22330 = 0.0;
for (; less(Value(k_22330), n3_22242, 0); (k_22330 = (k_22330 + 1.0))) {
if ((((f2555(Value(k_22330), S37_22240) && equal(element(open10_22255, k_22330), Value(1.0))) && !truthy(element(held6_22245, k_22330))) && (!truthy(element(mine4_22244, k_22330)) || less(element(eager_22243, k_22330), Value(0.95), 1)))) {
{
(void)({ const double t43191 = 0.0; put(open10_22255, Value(k_22330), Value(t43191)); t43191; });
if (!truthy(element(mine4_22244, k_22330))) {
for (Walk t43192(({ Value t43193 = get(S37_22240->v, NM(1532), SITE(27267)); element(t43193, k_22330); })); t43192.next();) { Value o_22331 = t43192.now();
(void)({ double t43194 = k_22330; f2548(Value(t43194), get(o_22331, NM(121), SITE(27268)), undefined, shut3_22236, q2_22239, S37_22240, under9_22247); });
}
}
}
}
} }
}
}
for (Walk t43195(asks_22246); t43195.next();) { const Value t43196 = listOf(t43195.now()); Value t_22332 = element(t43196, 0.0); Value k_22333 = element(t43196, 1.0); Value o_22334 = element(t43196, 2.0);
if (truthy(({ const Value t43201 = ({ const Value t43200 = ({ const Value t43199 = ({ const Value t43197 = element(get(S37_22240->v, NM(1532), SITE(27269)), k_22333); ({ const Value t43198[] = {o_22334}; invoke(t43197, NM(10), SITE(27270), t43198, uint32_t(1)); }); }); !truthy(t43199) ? t43199 : Value(less(element(get(S37_22240->v, NM(133), SITE(27271)), k_22333), Value(0.97), 0)); }); !truthy(t43200) ? t43200 : Value(!truthy(element(get(S37_22240->v, NM(423), SITE(27272)), k_22333))); }); !truthy(t43201) ? t43201 : Value(less(t_22332, Value((((1.0 - num(element(get(S37_22240->v, NM(133), SITE(27273)), k_22333))) * 1.1) + 0.35)), 0)); }))) {
(void)f2548(k_22333, get(o_22334, NM(121), SITE(27274)), undefined, shut3_22236, q2_22239, S37_22240, under9_22247);
}
}
{ double k_22335 = 0.0;
for (; less(Value(k_22335), n3_22242, 0); (k_22335 = (k_22335 + 1.0))) {
{
double want_22336 = (equal(element(open10_22255, k_22335), Value(1.0)) ? 1.0 : 0.0);
if (settle3_22241) {
{
(void)({ Value t43204 = get(S37_22240->v, NM(133), SITE(27275)); ({ const double t43203 = want_22336; put(t43204, Value(k_22335), Value(t43203)); t43203; }); });
(void)({ Value t43206 = get(S37_22240->v, NM(321), SITE(27276)); ({ const double t43205 = 0.0; put(t43206, Value(k_22335), Value(t43205)); t43205; }); });
}
} else {
{
Value T4_22339 = (truthy(want_22336) ? ({ const Value t43207[] = {Value(((num(element(eager_22243, k_22335)) - 0.3) * 0.86)), Value((truthy(element(held6_22245, k_22335)) ? 0.7 : (less(element(eager_22243, k_22335), Value(1.3), 0) ? 0.8 : G.QUICK_1762))), Value(G.CALM3_1763)}; call(G.clamp_24, undefined, t43207, uint32_t(3)); }) : (truthy(({ const bool t43209 = few_22266; !t43209 ? Value(t43209) : get(q2_22239, NM(301), SITE(27277)); })) ? Value(0.85) : ({ const Value t43208[] = {Value((17.0 / Jmax(5.0, u_22251))), Value(1.0), Value(2.6)}; call(G.clamp_24, undefined, t43208, uint32_t(3)); }))); double a2_22340 = (4.6 / (num(T4_22339) * num(T4_22339))); double d_22341 = (want_22336 - num(({ Value t43210 = get(S37_22240->v, NM(133), SITE(27278)); element(t43210, k_22335); }))); double to_22342 = (Jsign(d_22341) * Jmin(std::sqrt(((2.0 * a2_22340) * std::fabs(d_22341))), (2.1 / num(T4_22339))));
(void)({ const Value t43211 = get(S37_22240->v, NM(321), SITE(27279)); const Value t43212 = Value(k_22335); const Value t43213 = element(t43211, t43212); const Value t43214 = add(t43213, ({ const Value t43215[] = {Value((to_22342 - num(({ Value t43216 = get(S37_22240->v, NM(321), SITE(27280)); element(t43216, k_22335); })))), Value((((-a2_22340) * num(dt_22230)) * 1.6)), Value(((a2_22340 * num(dt_22230)) * 1.6))}; call(G.clamp_24, undefined, t43215, uint32_t(3)); })); put(t43211, t43212, t43214); t43214; });
Value x_22343 = ({ Value t43219 = ({ Value t43217 = get(S37_22240->v, NM(133), SITE(27281)); element(t43217, k_22335); }); add(t43219, Value((num(({ Value t43218 = get(S37_22240->v, NM(321), SITE(27282)); element(t43218, k_22335); })) * num(dt_22230)))); });
if ((truthy(want_22336) ? less(x_22343, Value(0.996), 1) : less(x_22343, Value(0.004), 0))) {
{
(void)(x_22343 = Value(want_22336));
(void)({ Value t43221 = get(S37_22240->v, NM(321), SITE(27283)); ({ const double t43220 = 0.0; put(t43221, Value(k_22335), Value(t43220)); t43220; }); });
}
}
(void)({ Value t43224 = get(S37_22240->v, NM(133), SITE(27284)); double t43225 = k_22335; ({ const Value t43223 = ({ const Value t43222[] = {x_22343}; call(G.clamp_24, undefined, t43222, uint32_t(1)); }); put(t43224, Value(t43225), t43223); t43223; }); });
}
}
Value at11_22337 = ({ Value t43226 = get(q2_22239, NM(1530), SITE(27285)); element(t43226, k_22335); }); bool here3_22338 = (!settle3_22241 && (std::fabs((num(at11_22337) - num(get(me_22231, NM(283), SITE(27286))))) < 45.0));
if (((here3_22338 && !equal(({ Value t43227 = get(S37_22240->v, NM(321), SITE(27287)); element(t43227, k_22335); }), Value(0.0))) && !truthy(({ Value t43228 = get(S37_22240->v, NM(895), SITE(27288)); element(t43228, k_22335); })))) {
(void)({ const Value t43229 = get(S37_22240->v, NM(901), SITE(27289)); ({ const Value t43230[] = {made(SHAPE(439), {TX(1063), Value((-13.0)), Value(0.5), at11_22337})}; invoke(t43229, NM(5), SITE(27290), t43230, uint32_t(1)); }); });
}
if (truthy(({ const Value t43234 = ({ const bool t43232 = here3_22338; !t43232 ? Value(t43232) : ({ Value t43231 = get(S37_22240->v, NM(895), SITE(27291)); element(t43231, k_22335); }); }); !truthy(t43234) ? t43234 : Value(equal(({ Value t43233 = get(S37_22240->v, NM(321), SITE(27292)); element(t43233, k_22335); }), Value(0.0))); }))) {
(void)({ const Value t43235 = get(S37_22240->v, NM(901), SITE(27293)); ({ const Value t43236[] = {made(SHAPE(439), {TX(995), Value((truthy(want_22336) ? (-20.0) : (-12.0))), Value(0.62), at11_22337})}; invoke(t43235, NM(5), SITE(27294), t43236, uint32_t(1)); }); });
}
(void)({ Value t43239 = get(S37_22240->v, NM(895), SITE(27296)); double t43240 = k_22335; ({ const double t43238 = (!equal(({ Value t43237 = get(S37_22240->v, NM(321), SITE(27295)); element(t43237, k_22335); }), Value(0.0)) ? 1.0 : 0.0); put(t43239, Value(t43240), Value(t43238)); t43238; }); });
if ((equal(({ Value t43241 = get(S37_22240->v, NM(133), SITE(27297)); element(t43241, k_22335); }), Value(0.0)) && equal(({ Value t43242 = get(S37_22240->v, NM(321), SITE(27298)); element(t43242, k_22335); }), Value(0.0)))) {
(void)(sealed_22263 = true);
}
}
} }
if (less(dt_22230, Value(0.0), 1)) {
for (Walk t43243(there2_22250); t43243.next();) { Value o_22344 = t43243.now();
{ double k_22345 = 0.0;
for (; less(Value(k_22345), n3_22242, 0); (k_22345 = (k_22345 + 1.0))) {
{
double x_22346 = ({ double t43248 = ({ double t43247 = ({ Value t43246 = ({ Value t43245 = get(q2_22239, NM(1530), SITE(27299)); element(t43245, k_22345); }); (num(t43246) - num(get(o_22344, NM(283), SITE(27300)))); }); (t43247 * num(get(o_22344, NM(121), SITE(27301)))); }); (t43248 - (num(get(o_22344, NM(11), SITE(27302))) / 2.0)); });
if ((((x_22346 < (-0.2)) || (x_22346 > 30.0)) || less(({ Value t43249 = get(S37_22240->v, NM(133), SITE(27303)); element(t43249, k_22345); }), Value(0.97), 3))) {
continue;
}
double left_22347 = (less(({ Value t43253 = get(S37_22240->v, NM(321), SITE(27306)); element(t43253, k_22345); }), Value(0.0), 1) ? ({ double t43252 = (0.99 - num(({ Value t43250 = get(S37_22240->v, NM(133), SITE(27304)); element(t43250, k_22345); }))); (t43252 / num(({ Value t43251 = get(S37_22240->v, NM(321), SITE(27305)); element(t43251, k_22345); }))); }) : 99.0);
if ((x_22346 < (num(get(o_22344, NM(321), SITE(27307))) * left_22347))) {
(void)({ const double t43254 = Jmin(num(get(o_22344, NM(321), SITE(27308))), Jmax((x_22346 / (left_22347 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_22346 - 0.5)))))); set(o_22344, NM(321), Value(t43254), SITE(27309)); t43254; });
}
}
} }
}
}
if (truthy(({ const Value t43256 = ({ const bool t43255 = !sealed_22263; !t43255 ? Value(t43255) : get(q2_22239, NM(301), SITE(27310)); }); !truthy(t43256) ? t43256 : Value(!settle3_22241); }))) {
(void)({ Value t43259 = S37_22240->v; ({ const Value t43258 = add(({ const Value t43257 = get(S37_22240->v, NM(1536), SITE(27311)); truthy(t43257) ? t43257 : Value(0.0); }), dt_22230); set(t43259, NM(1536), t43258, SITE(27312)); t43258; }); });
}
const Value t43261 = listOf(({ const Value t43260[] = {q2_22239}; call(G.ends2_1770, undefined, t43260, uint32_t(1)); })); Value lo_22267 = element(t43261, 0.0); Value hi_22268 = element(t43261, 1.0); Value flow2_22270 = ({ const Value t43262[] = {get(q2_22239, NM(1531), SITE(27313))}; construct(global(NM(624), SITE(27314)), t43262, uint32_t(1)); });
(void)({ const Value t43263 = get(S37_22240->v, NM(886), SITE(27315)); ({ const Value t43264[] = {Value(0.0)}; invoke(t43263, NM(74), SITE(27316), t43264, uint32_t(1)); }); });
for (Walk t43265(cars6_22232); t43265.next();) { Value o_22349 = t43265.now();
{
if (truthy(get(o_22349, NM(636), SITE(27317)))) {
continue;
}
Value i_22350 = ({ const Value t43266[] = {q2_22239, get(o_22349, NM(283), SITE(27318))}; call(G.roomAt_1771, undefined, t43266, uint32_t(2)); });
if ((less(i_22350, Value(0.0), 3) && less(i_22350, get(q2_22239, NM(1531), SITE(27319)), 0))) {
(void)({ Value t43269 = get(S37_22240->v, NM(886), SITE(27324)); ({ const Value t43268 = (less(get(o_22349, NM(321), SITE(27323)), Value(0.3), 1) ? get(o_22349, NM(121), SITE(27320)) : ({ const Value t43267 = element(get(S37_22240->v, NM(886), SITE(27321)), i_22350); truthy(t43267) ? t43267 : get(o_22349, NM(121), SITE(27322)); })); put(t43269, i_22350, t43268); t43268; }); });
}
}
}
{
Value i_22351 = ({ const Value t43270[] = {q2_22239, get(me_22231, NM(283), SITE(27325))}; call(G.roomAt_1771, undefined, t43270, uint32_t(2)); });
if ((less(i_22351, Value(0.0), 3) && less(i_22351, get(q2_22239, NM(1531), SITE(27326)), 0))) {
(void)({ Value t43272 = get(S37_22240->v, NM(886), SITE(27328)); ({ const Value t43271 = get(A3_22233->v, NM(121), SITE(27327)); put(t43272, i_22351, t43271); t43271; }); });
}
}
{ double k_22352 = 0.0;
for (; less(Value(k_22352), n3_22242, 0); (k_22352 = (k_22352 + 1.0))) {
if (less(({ Value t43274 = get(S37_22240->v, NM(133), SITE(27329)); element(t43274, k_22352); }), Value(0.0), 1)) {
{
double f3_22353 = (({ double t43277 = ({ Value t43275 = f2561(Value((k_22352 - 1.0)), lo_22267, q2_22239, hi_22268, S37_22240); (num(t43275) - num(f2561(Value(k_22352), lo_22267, q2_22239, hi_22268, S37_22240))); }); (t43277 * (1.0 - std::exp((((-2.6) * num(({ Value t43276 = get(S37_22240->v, NM(133), SITE(27330)); element(t43276, k_22352); }))) * num(dt_22230))))); }) * 0.5);
if ((k_22352 > 0.0)) {
(void)({ const Value t43278 = flow2_22270; const Value t43279 = Value((k_22352 - 1.0)); const Value t43280 = element(t43278, t43279); const double t43281 = (num(t43280) - f3_22353); put(t43278, t43279, Value(t43281)); t43281; });
}
if (({ double t43282 = k_22352; less(Value(t43282), get(q2_22239, NM(1531), SITE(27331)), 0); })) {
(void)({ const Value t43283 = flow2_22270; const Value t43284 = Value(k_22352); const Value t43285 = element(t43283, t43284); const Value t43286 = add(t43285, Value(f3_22353)); put(t43283, t43284, t43286); t43286; });
}
}
}
} }
{ double i_22354 = 0.0;
for (; ({ double t43288 = i_22354; less(Value(t43288), get(q2_22239, NM(1531), SITE(27332)), 0); }); (i_22354 = (i_22354 + 1.0))) {
{
bool calm2_22355 = (!truthy(({ Value t43289 = get(S37_22240->v, NM(133), SITE(27333)); element(t43289, i_22354); })) && !truthy(({ Value t43290 = get(S37_22240->v, NM(133), SITE(27334)); element(t43290, (i_22354 + 1.0)); }))); Value goal_22356 = (truthy(({ const Value t43296 = ({ const Value t43295 = ({ Value t43294 = get(S37_22240->v, NM(886), SITE(27336)); element(t43294, i_22354); }); !truthy(t43295) ? t43295 : Value(calm2_22355); }); !truthy(t43296) ? t43296 : get(q2_22239, NM(301), SITE(27337)); })) ? f2561(({ double t43292 = i_22354; add(Value(t43292), ({ Value t43291 = get(S37_22240->v, NM(886), SITE(27335)); element(t43291, i_22354); })); }), lo_22267, q2_22239, hi_22268, S37_22240) : ({ const Value t43293[] = {q2_22239, Value(i_22354)}; call(G.rest_1769, undefined, t43293, uint32_t(2)); })); Value was_22357 = ({ Value t43297 = get(S37_22240->v, NM(702), SITE(27338)); element(t43297, i_22354); }); Value pump_22358 = (settle3_22241 ? Value(0.0) : ({ const Value t43298[] = {Value((num(goal_22356) - num(({ Value t43299 = get(S37_22240->v, NM(702), SITE(27339)); element(t43299, i_22354); })))), Value(((-0.15) * num(dt_22230))), Value((0.15 * num(dt_22230)))}; call(G.clamp_24, undefined, t43298, uint32_t(3)); }));
(void)({ Value t43305 = get(S37_22240->v, NM(702), SITE(27341)); double t43306 = i_22354; ({ const Value t43304 = (settle3_22241 ? ({ const Value t43300[] = {q2_22239, Value(i_22354)}; call(G.rest_1769, undefined, t43300, uint32_t(2)); }) : ({ const Value t43301[] = {add(({ Value t43303 = ({ Value t43302 = get(S37_22240->v, NM(702), SITE(27340)); element(t43302, i_22354); }); add(t43303, element(flow2_22270, i_22354)); }), pump_22358)}; call(G.clamp_24, undefined, t43301, uint32_t(1)); })); put(t43305, Value(t43306), t43304); t43304; }); });
if (less(dt_22230, Value(0.0), 1)) {
(void)({ Value t43311 = get(S37_22240->v, NM(285), SITE(27344)); double t43312 = i_22354; ({ const Value t43310 = ({ const Value t43307[] = {({ Value t43308 = get(S37_22240->v, NM(285), SITE(27342)); element(t43308, i_22354); }), Value(((num(({ Value t43309 = get(S37_22240->v, NM(702), SITE(27343)); element(t43309, i_22354); })) - num(was_22357)) / num(dt_22230))), Value(Jmin(1.0, (num(dt_22230) * 6.0)))}; call(G.mix_25, undefined, t43307, uint32_t(3)); }); put(t43311, Value(t43312), t43310); t43310; }); });
}
(void)({ Value t43319 = get(S37_22240->v, NM(1537), SITE(27348)); double t43320 = i_22354; ({ const Value t43318 = ({ const Value t43313[] = {({ Value t43317 = ({ Value t43314 = get(S37_22240->v, NM(1537), SITE(27345)); element(t43314, i_22354); }); add(t43317, Value((truthy(({ const Value t43316 = ({ Value t43315 = get(S37_22240->v, NM(886), SITE(27346)); element(t43315, i_22354); }); !truthy(t43316) ? t43316 : Value(!truthy(get(q2_22239, NM(301), SITE(27347)))); })) ? (num(dt_22230) / 0.5) : ((-num(dt_22230)) / 1.2)))); })}; call(G.clamp_24, undefined, t43313, uint32_t(1)); }); put(t43319, Value(t43320), t43318); t43318; }); });
}
} }
{
Value i_22359 = ({ const Value t43321[] = {q2_22239, get(me_22231, NM(283), SITE(27349))}; call(G.roomAt_1771, undefined, t43321, uint32_t(2)); }); double d_22360 = ({ double t43324 = std::fabs(num(({ const Value t43322 = element(get(S37_22240->v, NM(285), SITE(27350)), i_22359); truthy(t43322) ? t43322 : Value(0.0); }))); (t43324 + (num(({ const Value t43323 = element(get(S37_22240->v, NM(1537), SITE(27351)), i_22359); truthy(t43323) ? t43323 : Value(0.0); })) * 0.1)); });
if ((((less(i_22359, Value(0.0), 3) && less(i_22359, get(q2_22239, NM(1531), SITE(27352)), 0)) && (d_22360 > 0.025)) && ({ Value t43325 = get(A3_22233->v, NM(89), SITE(27353)); less(t43325, get(S37_22240->v, NM(1538), SITE(27354)), 1); }))) {
{
(void)({ Value t43327 = S37_22240->v; ({ const Value t43326 = add(get(A3_22233->v, NM(89), SITE(27355)), Value(1.5)); set(t43327, NM(1538), t43326, SITE(27356)); t43326; }); });
(void)({ const Value t43328 = get(S37_22240->v, NM(901), SITE(27357)); ({ const Value t43329[] = {made(SHAPE(439), {TX(1851), Value(((-27.0) + (60.0 * Jmin(0.2, d_22360)))), Value((0.55 + (0.1 * Jmod(num(get(A3_22233->v, NM(89), SITE(27358))), 1.0)))), add(get(me_22231, NM(283), SITE(27359)), Value(6.0))})}; invoke(t43328, NM(5), SITE(27360), t43329, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_22240->v, NM(901), SITE(27361)), SITE(27362)), Value(6.0), 1)) {
(void)({ const Value t43330 = get(S37_22240->v, NM(901), SITE(27363)); ({ const Value t43331[] = {Value(0.0), Value((num(lengthOf(get(S37_22240->v, NM(901), SITE(27364)), SITE(27365))) - 6.0))}; invoke(t43330, NM(87), SITE(27366), t43331, uint32_t(2)); }); });
}
}
}
}
return shut3_22236;
}
Value w2545(const Call& c) { (void)c;  return Value(f2545(c[0], c[1], c[2], c[3])); }
// r 62569
Value f2586(double i_22530, Value Q_22522, Value z_22523, double j_22524) { Globals& G = *now_; 
return ({ const Value t43721[] = {({ const Value t43722 = get(Q_22522, NM(1545), SITE(27635)); !t43722.none() ? t43722 : get(Q_22522, NM(296), SITE(27636)); }), Value((7100.0 + i_22530)), Value(double(i32(num(z_22523)) | i32(0.0))), Value(j_22524)}; call(G.hash_28, undefined, t43721, uint32_t(4)); });
}
// function 63588
Value w2706(const Call& c) { Globals& G = *now_; (void)c;   const double w_23237 = num(c.fn->held_()[0]); const double h4_23238 = num(c.fn->held_()[1]); const double sd_23236 = num(c.fn->held_()[2]);  Value B8_23240 = c[0]; 
return ({ const Value t45424 = G.TOWER_1819; ({ const Value t45425[] = {B8_23240, Value(w_23237), Value(h4_23238), Value(sd_23236)}; invoke(t45424, NM(387), SITE(28650), t45425, uint32_t(4)); }); });
}
// water3 63592
Value f2707(Value K_23241, Value Q_23242, Value day17_23243, Value fog_23244) { Globals& G = *now_; 
const Value t45426 = K_23241; needObject(t45426); Value c2_23245 = get(t45426, NM(127), SITE(28651)); Value css11_23246 = get(t45426, NM(359), SITE(28652)); Value mixc12_23247 = get(t45426, NM(360), SITE(28653)); double z0_23248 = 498.0; double z1_23249 = 62.0; Value y02_23250 = ({ const Value t45427 = K_23241; ({ const Value t45428[] = {Value(({ Value t45431 = ({ const Value t45429 = Q_23242; ({ const Value t45430[] = {get(K_23241, NM(283), SITE(28654))}; invoke(t45429, NM(479), SITE(28655), t45430, uint32_t(1)); }); }); (num(t45431) - G.DEEP_1895); })), Value(z0_23248)}; invoke(t45427, NM(420), SITE(28656), t45428, uint32_t(2)); }); }); Value y12_23251 = ({ const Value t45432 = K_23241; ({ const Value t45433[] = {Value(({ Value t45436 = ({ const Value t45434 = Q_23242; ({ const Value t45435[] = {get(K_23241, NM(283), SITE(28657))}; invoke(t45434, NM(479), SITE(28658), t45435, uint32_t(1)); }); }); (num(t45436) - G.DEEP_1895); })), Value(z1_23249)}; invoke(t45432, NM(420), SITE(28659), t45433, uint32_t(2)); }); }); Value g_23252 = ({ const Value t45437 = c2_23245; ({ const Value t45438[] = {Value(0.0), y02_23250, Value(0.0), y12_23251}; invoke(t45437, NM(66), SITE(28660), t45438, uint32_t(4)); }); }); Value dark4_23253 = ({ const Value t45439[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_23243}; call(mixc12_23247, undefined, t45439, uint32_t(3)); });
(void)({ const Value t45440 = g_23252; ({ const Value t45441[] = {Value(0.0), ({ const Value t45442[] = {({ const Value t45443[] = {dark4_23253, fog_23244, Value(0.75)}; call(mixc12_23247, undefined, t45443, uint32_t(3)); })}; call(css11_23246, undefined, t45442, uint32_t(1)); })}; invoke(t45440, NM(68), SITE(28661), t45441, uint32_t(2)); }); });
(void)({ const Value t45444 = g_23252; ({ const Value t45445[] = {Value(0.25), ({ const Value t45446[] = {({ const Value t45447[] = {dark4_23253, fog_23244, Value(0.4)}; call(mixc12_23247, undefined, t45447, uint32_t(3)); })}; call(css11_23246, undefined, t45446, uint32_t(1)); })}; invoke(t45444, NM(68), SITE(28662), t45445, uint32_t(2)); }); });
(void)({ const Value t45448 = g_23252; ({ const Value t45449[] = {Value(1.0), ({ const Value t45450[] = {dark4_23253}; call(css11_23246, undefined, t45450, uint32_t(1)); })}; invoke(t45448, NM(68), SITE(28663), t45449, uint32_t(2)); }); });
(void)({ const Value t45451 = c2_23245; invoke(t45451, NM(54), SITE(28664), nullptr, uint32_t(0)); });
(void)({ const Value t45452 = c2_23245; invoke(t45452, NM(148), SITE(28665), nullptr, uint32_t(0)); });
(void)({ const Value t45453 = c2_23245; ({ const Value t45454[] = {get(get(K_23241, NM(259), SITE(28666)), NM(0), SITE(28667)), y02_23250, Value(({ Value t45455 = get(K_23241, NM(422), SITE(28668)); (num(t45455) - num(get(get(K_23241, NM(259), SITE(28669)), NM(0), SITE(28670)))); })), Value(((num(y12_23251) - num(y02_23250)) + 9.0))}; invoke(t45453, NM(391), SITE(28671), t45454, uint32_t(4)); }); });
(void)({ const Value t45456 = g_23252; set(c2_23245, NM(49), t45456, SITE(28672)); t45456; });
(void)({ const Value t45457 = c2_23245; invoke(t45457, NM(74), SITE(28673), nullptr, uint32_t(0)); });
(void)({ const Value t45458 = c2_23245; invoke(t45458, NM(414), SITE(28674), nullptr, uint32_t(0)); });
double cell3_23254 = 52.0; double z_23255 = 585.0; const Value t45460 = listOf(({ const Value t45459[] = {K_23241, Value(z_23255), Value(46.0)}; call(G.span4_1859, undefined, t45459, uint32_t(3)); })); Value x02_23256 = element(t45460, 0.0); Value x12_23257 = element(t45460, 1.0);
{ Box* i_23258 = box(Value(std::floor((num(x02_23256) / cell3_23254))));
for (bool t45461 = false;; t45461 = true) { if (t45461) { i_23258 = box(i_23258->v); (i_23258->v = Value((num(i_23258->v) + 1.0)));
 } if (!({ Value t45462 = i_23258->v; less(t45462, Value(std::ceil((num(x12_23257) / cell3_23254))), 2); })) break;
{

if (less(f2708(0.0, Q_23242, z_23255, i_23258), Value(0.7), 1)) {
continue;
}
double X_23260 = (num(({ Value t45463 = add(i_23258->v, Value(0.5)); add(t45463, Value((0.3 * (num(f2708(1.0, Q_23242, z_23255, i_23258)) - 0.5)))); })) * cell3_23254); Value D9_23261 = ({ double t45464 = double(i32((num(f2708(2.0, Q_23242, z_23255, i_23258)) * 9.0)) | i32(0.0)); f2585(Q_23242, Value(z_23255), t45464, made(SHAPE(469), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t45467 = (X_23260 - (num(get(D9_23261, NM(32), SITE(28675))) / 2.0)); less(Value(t45467), add(({ const Value t45465 = Q_23242; ({ const Value t45466[] = {Value(z_23255)}; invoke(t45465, NM(80), SITE(28676), t45466, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t45470 = (X_23260 + (num(get(D9_23261, NM(32), SITE(28677))) / 2.0)); (t45470 > (num(({ const Value t45468 = Q_23242; ({ const Value t45469[] = {Value(z_23255)}; invoke(t45468, NM(343), SITE(28678), t45469, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t45473 = get(D9_23261, NM(103), SITE(28679)); less(t45473, ({ const Value t45471 = Q_23242; ({ const Value t45472[] = {Value(X_23260), Value(z_23255)}; invoke(t45471, NM(1542), SITE(28680), t45472, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f2592(K_23241, Q_23242, D9_23261, X_23260, Value(z_23255), made(SHAPE(470), {Value(G.DEEP_1895)}));
}
} }
{
double cell4_23263 = 200.0; double z2_23264 = 520.0;
{ double i_23265 = std::floor((num(element(({ const Value t45475[] = {K_23241, Value(z2_23264), Value(cell4_23263)}; call(G.span4_1859, undefined, t45475, uint32_t(3)); }), 0.0)) / cell4_23263));
for (; ({ double t45477 = i_23265; (t45477 <= std::ceil((num(element(({ const Value t45476[] = {K_23241, Value(z2_23264), Value(cell4_23263)}; call(G.span4_1859, undefined, t45476, uint32_t(3)); }), 1.0)) / cell4_23263))); }); (i_23265 = (i_23265 + 1.0))) {
{
double X_23266 = (i_23265 * cell4_23263); Value R3_23267 = ({ const Value t45478 = Q_23242; ({ const Value t45479[] = {Value((X_23266 + 50.0)), Value(z2_23264)}; invoke(t45478, NM(375), SITE(28681), t45479, uint32_t(2)); }); });
if (less(R3_23267, Value(30.0), 0)) {
continue;
}
Value xa_23268 = ({ const Value t45480 = K_23241; ({ const Value t45481[] = {Value(X_23266), Value(z2_23264)}; invoke(t45480, NM(419), SITE(28682), t45481, uint32_t(2)); }); }); Value xb_23269 = ({ const Value t45482 = K_23241; ({ const Value t45483[] = {Value((X_23266 + 112.0)), Value(z2_23264)}; invoke(t45482, NM(419), SITE(28683), t45483, uint32_t(2)); }); }); Value y_23270 = ({ const Value t45484 = K_23241; ({ const Value t45485[] = {Value(((({ Value t45488 = ({ const Value t45486 = Q_23242; ({ const Value t45487[] = {Value(X_23266)}; invoke(t45486, NM(479), SITE(28684), t45487, uint32_t(1)); }); }); (num(t45488) - (2.0 * G.DEEP_1895)); }) - num(R3_23267)) + 5.0)), Value(z2_23264)}; invoke(t45484, NM(420), SITE(28685), t45485, uint32_t(2)); }); });
(void)({ const Value t45491 = ({ const Value t45489[] = {({ const Value t45490[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_23243}; call(mixc12_23247, undefined, t45490, uint32_t(3)); }), Value(0.3)}; call(css11_23246, undefined, t45489, uint32_t(2)); }); set(c2_23245, NM(49), t45491, SITE(28686)); t45491; });
{ double e_23271 = 0.0;
for (; (e_23271 < 7.0); (e_23271 = (e_23271 + 1.0))) {
(void)({ const Value t45493 = c2_23245; ({ const Value t45494[] = {Value(({ double t45496 = (num(xa_23268) - (3.0 * e_23271)); (t45496 + (5.0 * num(({ const Value t45495[] = {Value(4.0), Value(e_23271), Value((num(get(K_23241, NM(90), SITE(28687))) * 0.3))}; call(G.noise_29, undefined, t45495, uint32_t(3)); })))); })), Value(({ double t45497 = (num(y_23270) - 9.0); (t45497 + (e_23271 * 3.4)); })), Value(({ double t45498 = (num(xb_23269) - num(xa_23268)); (t45498 + (5.0 * e_23271)); })), Value(1.5)}; invoke(t45493, NM(73), SITE(28688), t45494, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t45499 = c2_23245; invoke(t45499, NM(61), SITE(28689), nullptr, uint32_t(0)); });
return undefined;
}
// overDome 64102
Value f2753(Value K_23622, Value n3_23623, Value z_23624, Value z2_23625) { Globals& G = *now_; 
Value list4_23626 = ({ const Value t46400[] = {get(K_23622, NM(308), SITE(29262)), Value((num(get(K_23622, NM(283), SITE(29263))) - 3200.0)), add(get(K_23622, NM(283), SITE(29264)), Value(3200.0))}; call(G.domesNear_1795, undefined, t46400, uint32_t(3)); });
if (!truthy(lengthOf(list4_23626, SITE(29265)))) {
return undefined;
}
const Value t46401 = K_23622; needObject(t46401); Value L2_23627 = get(t46401, NM(97), SITE(29266)); Value P14_23628 = Value(function(w2754, "P14", 1, {K_23622, L2_23627}, 2));
for (Walk t46402(list4_23626); t46402.next();) { Value d_23630 = t46402.now();
{
Value Q_23631 = ({ const Value t46403[] = {get(K_23622, NM(308), SITE(29267)), d_23630}; call(G.domePlace_1867, undefined, t46403, uint32_t(2)); }); const Value t46406 = listOf(({ const Value t46404[] = {K_23622, Value(Jmin(num(z_23624), num(({ Value t46405 = get(d_23630, NM(1567), SITE(29268)); add(t46405, get(d_23630, NM(96), SITE(29269))); })))), Value(0.0)}; call(G.span4_1859, undefined, t46404, uint32_t(3)); })); Value x02_23632 = element(t46406, 0.0); Value x12_23633 = element(t46406, 1.0);
if ((({ Value t46408 = ({ Value t46407 = get(d_23630, NM(1036), SITE(29270)); add(t46407, get(d_23630, NM(96), SITE(29271))); }); less(t46408, Value((num(x02_23632) - 200.0)), 0); }) || ({ double t46410 = ({ Value t46409 = get(d_23630, NM(1036), SITE(29272)); (num(t46409) - num(get(d_23630, NM(96), SITE(29273)))); }); less(Value(t46410), add(x12_23633, Value(200.0)), 1); }))) {
continue;
}
Value far6_23634 = ({ Value t46411 = get(d_23630, NM(1567), SITE(29274)); add(t46411, get(d_23630, NM(96), SITE(29275))); });
if ((less(z_23624, far6_23634, 1) && less(z2_23625, far6_23634, 2))) {
(void)f2743(K_23622, Q_23631, TX(203));
}
(void)f2752(K_23622, Q_23631, far6_23634, z_23624, z2_23625, P14_23628);
}
}
return undefined;
}
// function 64142
Value w2763(const Call& c) { (void)c;     Value B8_23666 = c[0]; 
(void)({ const Value t46489 = B8_23666; ({ const Value t46490[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t46489, NM(259), SITE(29351), t46490, uint32_t(5)); }); });
(void)({ const Value t46491 = B8_23666; ({ const Value t46492[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t46491, NM(259), SITE(29352), t46492, uint32_t(6)); }); });
return undefined;
}
// at11 64455
Value f2804(double y02_23878, double wide3_23879, double a3_23880, Value col_23881, double streak2_23882, double v_23869, double u_23868, Box* R3_23871, Box* G14_23872, Box* B8_23873) { Globals& G = *now_; 
double q2_23883 = ((v_23869 - y02_23878) / wide3_23879);
double k_23884 = ((a3_23880 * std::exp(((-q2_23883) * q2_23883))) * (1.0 + (streak2_23882 * num(({ const Value t46874[] = {Value(77.0), Value(3.0), Value((q2_23883 * 3.1)), Value((u_23868 * 1.3))}; call(G.noise_29, undefined, t46874, uint32_t(4)); })))));
(void)(R3_23871->v = ({ Value t46875 = R3_23871->v; add(t46875, Value((num(element(col_23881, 0.0)) * k_23884))); }));
(void)(G14_23872->v = ({ Value t46876 = G14_23872->v; add(t46876, Value((num(element(col_23881, 1.0)) * k_23884))); }));
(void)(B8_23873->v = ({ Value t46877 = B8_23873->v; add(t46877, Value((num(element(col_23881, 2.0)) * k_23884))); }));
return undefined;
}
// el2 65781
Value f2842(double k_24265, double ox_24266, double oy_24267, Value c2_24205, Value l_24247) { Globals& G = *now_; if (missing(ox_24266)) ox_24266 = 0.0; if (missing(oy_24267)) oy_24267 = 0.0; 
(void)({ const Value t47719 = c2_24205; invoke(t47719, NM(148), SITE(30179), nullptr, uint32_t(0)); });
for (Walk t47720(l_24247); t47720.next();) { const Value t47721 = listOf(t47720.now()); Value x_24268 = element(t47721, 0.0); Value y_24269 = element(t47721, 1.0); Value rx_24270 = element(t47721, 2.0); Value ry_24271 = element(t47721, 3.0);
{
(void)({ const Value t47722 = c2_24205; ({ const Value t47723[] = {({ Value t47724 = add(x_24268, Value((ox_24266 * num(rx_24270)))); add(t47724, Value((num(rx_24270) * k_24265))); }), add(y_24269, Value((oy_24267 * num(ry_24271))))}; invoke(t47722, NM(149), SITE(30180), t47723, uint32_t(2)); }); });
(void)({ const Value t47725 = c2_24205; ({ const Value t47726[] = {add(x_24268, Value((ox_24266 * num(rx_24270)))), add(y_24269, Value((oy_24267 * num(ry_24271)))), Value((num(rx_24270) * k_24265)), Value((num(ry_24271) * k_24265)), Value(0.0), Value(0.0), Value(G.TAU42_1980)}; invoke(t47725, NM(170), SITE(30181), t47726, uint32_t(7)); }); });
}
}
return undefined;
}
// r 67263
Value f2914(double k_24801, double sd_24797, Box* e_24798) { Globals& G = *now_; 
return ({ const Value t48892[] = {Value(sd_24797), add(Value(40.0), e_24798->v), Value(k_24801)}; call(G.hash_28, undefined, t48892, uint32_t(3)); });
}
// function 68906
Value w2958(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_25026 = c.fn->held_()[0];  Value q2_25028 = c[0]; 
return Value(({ Value t49591 = ({ const Value t49590[] = {get(q2_25028, NM(442), SITE(31651)), get(q2_25028, NM(727), SITE(31652)), get(s2_25026, NM(442), SITE(31653)), get(s2_25026, NM(727), SITE(31654))}; call(G.cross2_2090, undefined, t49590, uint32_t(4)); }); less(t49591, Value((0.6 * num(get(s2_25026, NM(32), SITE(31655))))), 1); }));
}
// edge5 69213
double f3023(Value x_25346, bool hi_25347, Value t_25338) { Globals& G = *now_; 
double y_25348 = (hi_25347 ? (-1000000000.0) : 1000000000.0);
for (Walk t50040(get(t_25338, NM(702), SITE(31980))); t50040.next();) { Value q2_25349 = t50040.now();
if (less(({ const Value t50041[] = {Value((num(element(q2_25349, 0.0)) - num(x_25346)))}; call(G.abs10_2081, undefined, t50041, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_25348 = (hi_25347 ? ({ double t50042 = y_25348; Jmax(t50042, num(element(q2_25349, 1.0))); }) : ({ double t50043 = y_25348; Jmin(t50043, num(element(q2_25349, 1.0))); })));
}
}
return y_25348;
}
// spread2 69302
Value f3046(Value free4_25391, Value T4_25392) { 
{ bool go4_25428 = true;
for (; go4_25428; ) {
{
(void)(go4_25428 = false);
for (Walk t50216(free4_25391); t50216.next();) { Value p_25429 = t50216.now();
if (truthy(({ const bool t50221 = !truthy(get(p_25429, NM(1228), SITE(32153))); !t50221 ? Value(t50221) : ({ const Value t50219 = ({ const Value t50217 = T4_25392; ({ const Value t50218[] = {p_25429}; invoke(t50217, NM(325), SITE(32154), t50218, uint32_t(1)); }); }); ({ const Value t50220[] = {Value(function(w3047, "", 1, {p_25429}, 2))}; invoke(t50219, NM(8), SITE(32155), t50220, uint32_t(1)); }); }); }))) {
(void)({ const bool t50222 = (go4_25428 = true); set(p_25429, NM(1228), Value(t50222), SITE(32156)); t50222; });
}
}
}
} }
return undefined;
}
// tone3 69738
Value w3100(const Call& c) { (void)c;     Value q2_25796 = c[0]; 
return q2_25796;
}
// at11 70498
Value f3158(Value u_26201, Value v_26202, Value p_26192, Value e_26193, Value X_26194, double w_26195, double m3_26191) { Globals& G = *now_; 
return listed({Value(({ double t51313 = ({ Value t51312 = element(p_26192, 0.0); (num(t51312) - num(element(e_26193, 0.0))); }); (t51313 + ((num(element(X_26194, 0.0)) * num(u_26201)) * w_26195)); })), Value((({ double t51315 = ({ Value t51314 = element(p_26192, 1.0); (num(t51314) - num(element(e_26193, 1.0))); }); (t51315 + (num(v_26202) * G.TALL3_2184)); }) - (6.0 / m3_26191))), Value(({ double t51317 = ({ Value t51316 = element(p_26192, 2.0); (num(t51316) - num(element(e_26193, 2.0))); }); (t51317 + ((num(element(X_26194, 2.0)) * num(u_26201)) * w_26195)); })), Value((0.5 + (num(u_26201) * 0.5))), Value((1.0 - num(v_26202)))});
}
// e 73715
Value f3185(double d_26352, Value zs_26343, Value K_26335, Value R3_26341) { 
return ({ const Value t51658 = zs_26343; ({ const Value t51659[] = {Value(function(w3186, "", 1, {K_26335, R3_26341, Value(d_26352)}, 2))}; invoke(t51658, NM(41), SITE(33053), t51659, uint32_t(1)); }); });
}
// mirror6 77432
Value f3283(Value K_27006, Value i0_27007, Value N8_27008, Value x02_27009, Value dx_27010, Value SP_27011, Value Y_27012, Value z_27013) { Globals& G = *now_; 
const Value t52941 = K_27006; needObject(t52941); Value c2_27014 = get(t52941, NM(127), SITE(33836)); Value css11_27015 = get(t52941, NM(359), SITE(33837)); Value L2_27016 = get(t52941, NM(97), SITE(33838)); double wet__27017 = ({ Value t52945 = ({ const Value t52942[] = {({ const Value t52944 = ({ const Value t52943 = get(get(K_27006, NM(309), SITE(33839)), NM(623), SITE(33840)); !t52943.none() ? t52943 : get(get(K_27006, NM(309), SITE(33841)), NM(603), SITE(33842)); }); !t52944.none() ? t52944 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_27, undefined, t52942, uint32_t(3)); }); (num(t52945) * (1.0 - num(get(K_27006, NM(445), SITE(33843))))); });
if ((wet__27017 < 0.02)) {
return undefined;
}
Value on13_27018 = ({ const Value t52946[] = {K_27006, TX(2010)}; call(G.share2_2432, undefined, t52946, uint32_t(2)); });
(void)({ const Value t52947[] = {N8_27008, Value(function(w3284, "", 1, {on13_27018, i0_27007, dx_27010}, 2)), Value(function(w3285, "", 2, {c2_27014, x02_27009, SP_27011, Y_27012, K_27006, css11_27015, L2_27016, z_27013, Value(wet__27017)}, 2))}; call(G.runs_2448, undefined, t52947, uint32_t(3)); });
return undefined;
}
// function 85998
Value w3504(const Call& c) { (void)c;   const Value w_28526 = c.fn->held_()[0]; const double H5_28564 = num(c.fn->held_()[1]);  Value __28567 = c[0]; Value e_28568 = c[1]; 
return listed({listed({Value((num(w_28526) * (0.04 + (0.083 * num(e_28568))))), Value((H5_28564 + 0.3))}), listed({Value((num(w_28526) * (0.045 + (0.083 * num(e_28568))))), Value((H5_28564 + 2.4))})});
}
// backs 86056
Value f3506(Value K_28571, Value zr_28572, Value i0_28573, Value N8_28574, Value dx_28575, Value houses2_28576) { Globals& G = *now_; 
Value at11_28577 = element(made(SHAPE(540), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_28572);
if (!truthy(at11_28577)) {
return undefined;
}
const Value t56229 = listOf(at11_28577); Value z_28578 = element(t56229, 0.0); Value G14_28579 = element(t56229, 1.0); Value n3_28580 = element(t56229, 2.0); const Value t56230 = K_28571; needObject(t56230); Value world_28581 = get(t56230, NM(308), SITE(35870)); double m3_28582 = ({ Value t56231 = get(K_28571, NM(101), SITE(35871)); (num(t56231) / num(add(z_28578, get(K_28571, NM(409), SITE(35872))))); }); Value xl_28583 = ({ const Value t56232 = K_28571; ({ const Value t56233[] = {get(K_28571, NM(283), SITE(35873)), z_28578}; invoke(t56232, NM(419), SITE(35874), t56233, uint32_t(2)); }); }); double a2_28584 = (std::floor((({ Value t56234 = get(K_28571, NM(283), SITE(35875)); (num(t56234) - ((num(xl_28583) - num(get(get(K_28571, NM(259), SITE(35876)), NM(0), SITE(35877)))) / m3_28582)); }) / num(G14_28579))) - 1.0); double b_28585 = (std::ceil((num(({ Value t56235 = get(K_28571, NM(283), SITE(35878)); add(t56235, Value(((num(get(K_28571, NM(422), SITE(35879))) - num(xl_28583)) / m3_28582))); })) / num(G14_28579))) + 1.0); Value mat5_28586 = Value(function(w3507, "mat5", 1, {K_28571, z_28578}, 2)); Value ink_28587 = ({ const Value t56236 = K_28571; ({ const Value t56237[] = {get(K_28571, NM(92), SITE(35880)), Value(0.55)}; invoke(t56236, NM(359), SITE(35881), t56237, uint32_t(2)); }); });
(void)({ const double t56238 = 0.8; set(get(K_28571, NM(127), SITE(35882)), NM(147), Value(t56238), SITE(35883)); t56238; });
(void)({ const Value t56239 = ink_28587; set(get(K_28571, NM(127), SITE(35884)), NM(146), t56239, SITE(35885)); t56239; });
{ Box* i_28589 = box(Value(a2_28584));
for (bool t56240 = false;; t56240 = true) { if (t56240) { i_28589 = box(i_28589->v); (i_28589->v = Value((num(i_28589->v) + 1.0)));
 } if (!less(i_28589->v, Value(b_28585), 2)) break;
{
Value r_28590 = Value(function(w3508, "r", 1, {world_28581, n3_28580, Value(reinterpret_cast<uint64_t>(i_28589), 0)}, 2)); double X_28591 = (num(({ Value t56241 = i_28589->v; add(t56241, Value((0.6 * num(f3508(Value(0.0), world_28581, n3_28580, i_28589))))); })) * num(G14_28579)); Value look7_28592 = ({ Value t56244 = get(K_28571, NM(487), SITE(35886)); element(t56244, get(({ const Value t56242 = world_28581; ({ const Value t56243[] = {Value(X_28591)}; invoke(t56242, NM(289), SITE(35887), t56243, uint32_t(1)); }); }), NM(291), SITE(35888))); });
if (((!truthy(get(look7_28592, NM(1667), SITE(35889))) || !truthy(({ const Value t56245 = listed({TX(2085), TX(2086), ({ 0.0; undefined; })}); ({ const Value t56246[] = {get(look7_28592, NM(494), SITE(35890))}; invoke(t56245, NM(401), SITE(35891), t56246, uint32_t(1)); }); }))) || ({ Value t56247 = f3508(Value(1.0), world_28581, n3_28580, i_28589); less(t56247, Value((truthy(get(look7_28592, NM(494), SITE(35892))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t56254 = (!truthy(({ const Value t56248 = get(K_28571, NM(346), SITE(35893)); ({ const Value t56249[] = {Value(function(w3509, "", 1, {Value(X_28591)}, 2))}; invoke(t56248, NM(8), SITE(35894), t56249, uint32_t(1)); }); })) || !truthy(({ const Value t56250 = K_28571; ({ const Value t56251[] = {Value(X_28591), Value(20.0)}; invoke(t56250, NM(427), SITE(35895), t56251, uint32_t(2)); }); }))); t56254 ? Value(t56254) : ({ const Value t56252 = get(K_28571, NM(346), SITE(35896)); ({ const Value t56253[] = {Value(function(w3510, "", 1, {z_28578, Value(X_28591)}, 2))}; invoke(t56252, NM(8), SITE(35897), t56253, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_28593 = ({ const Value t56255[] = {K_28571, ({ const Value t56256 = K_28571; ({ const Value t56257[] = {Value(X_28591), z_28578}; invoke(t56256, NM(419), SITE(35898), t56257, uint32_t(2)); }); }), add(({ const Value t56258 = K_28571; ({ const Value t56259[] = {({ const Value t56260 = get(K_28571, NM(287), SITE(35899)); ({ const Value t56261[] = {Value((X_28591 + 4.0)), z_28578}; invoke(t56260, NM(6), SITE(35900), t56261, uint32_t(2)); }); }), z_28578}; invoke(t56258, NM(420), SITE(35901), t56259, uint32_t(2)); }); }), Value(2.0)), Value(m3_28582), ink_28587}; call(G.pen5_2369, undefined, t56255, uint32_t(5)); });
(void)({ const Value t56262[] = {K_28571, P14_28593, mat5_28586, get(look7_28592, NM(494), SITE(35902)), add(Value((double(i32(num(i_28589->v)) & i32(1023.0)) * 3.0)), n3_28580), r_28590}; call(houses2_28576, undefined, t56262, uint32_t(6)); });
}
} }
return undefined;
}
// function 98231
Value w3748(const Call& c) { (void)c;     Value K2_30756 = c[0]; Value P14_30757 = c[1]; Value r_30758 = c[2]; Value i_30759 = c[3]; Value G14_30760 = c[4]; Value X_30761 = c[5]; 
double n3_30762 = std::fabs(num(i_30759));
if (less(({ const Value t61033[] = {Value(1.0)}; call(r_30758, undefined, t61033, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3749(K2_30756, P14_30757, (num(G14_30760) / 2.0), 10.0, Value(n3_30762));
}
} else {
if (less(({ const Value t61034[] = {Value(1.0)}; call(r_30758, undefined, t61034, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3740(K2_30756, P14_30757, 0.2, (num(G14_30760) * 0.48), (n3_30762 * 2.0), X_30761);
(void)({ double t61035 = (num(G14_30760) * 0.52); f3740(K2_30756, P14_30757, t61035, (num(G14_30760) * 0.46), ((n3_30762 * 2.0) + 1.0), X_30761); });
}
} else {
(void)f3742(K2_30756, P14_30757, 0.3, (num(G14_30760) - 0.8), n3_30762, X_30761);
}
}
return undefined;
}
// templehall 98565
Value f3766(Value K_30915, Value i_30916, Value T4_30917) { Globals& G = *now_; 
Value P14_30918 = ({ const Value t61577[] = {K_30915, T4_30917}; call(G.at6_3053, undefined, t61577, uint32_t(2)); }); Value s2_30919 = get(i_30916, NM(296), SITE(38675)); double w_30920 = (20.0 + (8.0 * num(({ const Value t61578 = T4_30917; ({ const Value t61579[] = {Value(1.0)}; invoke(t61578, NM(313), SITE(38676), t61579, uint32_t(1)); }); }))));
(void)({ const Value t61580[] = {K_30915, P14_30918, listed({listed({Value(((-w_30920) * 0.82)), Value(11.0), TX(1825)}), listed({Value((w_30920 * 0.8)), Value(10.0), TX(2207)}), listed({Value((w_30920 * 1.02)), Value(8.0), TX(1833)})}), s2_30919}; call(G.trees_3058, undefined, t61580, uint32_t(4)); });
(void)f3726(K_30915, P14_30918, 0.0, w_30920, made(SHAPE(564), {s2_30919, Value(less(({ const Value t61581 = T4_30917; ({ const Value t61582[] = {Value(2.0)}; invoke(t61581, NM(313), SITE(38677), t61582, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t61584 = listed({TX(2228), TX(2229), TX(2230), TX(2231)}); element(t61584, ({ const Value t61583[] = {s2_30919, Value(4.0)}; call(G.mod2_1706, undefined, t61583, uint32_t(2)); })); })}));
for (Walk t61585(listed({Value(((-w_30920) * 0.56)), Value((w_30920 * 0.56))})); t61585.next();) { Value a2_30922 = t61585.now();
(void)({ const Value t61586[] = {K_30915, P14_30918, a2_30922, Value(2.4)}; call(G.lantern_3047, undefined, t61586, uint32_t(4)); });
}
(void)f3767(K_30915, P14_30918, ((-w_30920) * 0.98), s2_30919);
Value t_30921 = ({ const Value t61587[] = {K_30915}; call(G.hourOf_1641, undefined, t61587, uint32_t(1)); });
if ((less(t_30921, Value(6.0), 1) && less(t_30921, Value(18.0), 0))) {
(void)({ const Value t61588[] = {K_30915, add(get(i_30916, NM(283), SITE(38678)), Value(3.0)), Value((num(get(i_30916, NM(298), SITE(38679))) - 0.4)), Value(3.0), s2_30919, Value((w_30920 * 0.6))}; call(G.crowd_3055, undefined, t61588, uint32_t(6)); });
}
return undefined;
}
Value w3766(const Call& c) { (void)c;  return Value(f3766(c[0], c[1], c[2])); }
// function 102835
Value w3833(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_31468 = c.fn->held_()[0]; const Value from3_31464 = c.fn->held_()[1]; const Value len_31463 = c.fn->held_()[2]; const Value turn4_31472 = c.fn->held_()[3]; const Value W6_31460 = c.fn->held_()[4]; const double reach5_31471 = num(c.fn->held_()[5]); const Value X_31461 = c.fn->held_()[6];  Value y_31495 = c[0]; 
return Value(({ Value t63165 = f3831(y_31495, 1.0, from3_31464, len_31463, corner4_31468, turn4_31472, W6_31460, reach5_31471, X_31461); Jmax(num(t63165), (truthy(corner4_31468) ? ({ Value t63164 = ({ const Value t63162[] = {corner4_31468, y_31495}; call(G.round8_3193, undefined, t63162, uint32_t(2)); }); (num(t63164) * num(({ const Value t63163 = get(corner4_31468, NM(599), SITE(39484)); !t63163.none() ? t63163 : element(element(get(corner4_31468, NM(6), SITE(39485)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 103055
Value w3880(const Call& c) { (void)c;   const Value p2_31755 = c.fn->held_()[0];  Value w_31758 = c[0]; 
return made(SHAPE(578), {Value((({ Value t63484 = element(w_31758, 0.0); (num(t63484) - num(get(p2_31755, NM(107), SITE(39675)))); }) * 100.0)), Value((num(element(w_31758, 1.0)) * 100.0))});
}
// function 103064
Value w3889(const Call& c) { (void)c;   const Value k_31768 = c.fn->held_()[0];  Value h4_31771 = c[0]; 
return Value((((-num(h4_31771)) * 100.0) * num(k_31768)));
}
// function 103498
Value w3973(const Call& c) { (void)c;   const Value skin2_32075 = c.fn->held_()[0];  Value p_32223 = c[0]; 
return Value(({ Value t64551 = ({ const Value t64549 = skin2_32075; ({ const Value t64550[] = {element(p_32223, 1.0)}; invoke(t64549, NM(473), SITE(40226), t64550, uint32_t(1)); }); }); (num(t64551) - num(element(p_32223, 2.0))); }));
}
// function 103860
Value w4051(const Call& c) { (void)c;     Value p_32635 = c[0]; 
return element(p_32635, 1.0);
}
// ustail 106780
Value f4093(Value P14_32830, Value top2_32831, double w_32832) { Globals& G = *now_; if (missing(w_32832)) w_32832 = 124.0; 
(void)({ const Value t65489 = P14_32830; ({ const Value t65490[] = {({ const Value t65491[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_32831) - 12.0)), Value(1.0)}; call(G.bx_3204, undefined, t65491, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65489, NM(343), SITE(40643), t65490, uint32_t(2)); }); });
(void)({ const Value t65492 = P14_32830; ({ const Value t65493[] = {({ const Value t65494[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_32831) - 12.0)), Value(1.0)}; call(G.bx_3204, undefined, t65494, uint32_t(5)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t65492, NM(1710), SITE(40644), t65493, uint32_t(4)); }); });
(void)({ const Value t65495 = P14_32830; ({ const Value t65496[] = {({ const Value t65497[] = {Value(50.0), Value(50.0), Value(57.0), top2_32831}; call(G.bx_3204, undefined, t65497, uint32_t(4)); }), TX(2318)}; invoke(t65495, NM(343), SITE(40645), t65496, uint32_t(2)); }); });
(void)({ const Value t65498[] = {P14_32830, Value((num(top2_32831) - 14.0)), Value(w_32832), TX(2318)}; call(G.deck2_3288, undefined, t65498, uint32_t(4)); });
Value d_32833 = ({ const Value t65499[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3204, undefined, t65499, uint32_t(5)); });
(void)({ const Value t65500 = P14_32830; ({ const Value t65501[] = {d_32833, TX(2317)}; invoke(t65500, NM(101), SITE(40646), t65501, uint32_t(2)); }); });
(void)({ const Value t65502 = P14_32830; ({ const Value t65503[] = {d_32833, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.15)})})}; invoke(t65502, NM(362), SITE(40647), t65503, uint32_t(4)); }); });
{ double x_32834 = 0.0;
for (; (x_32834 < 108.0); (void)(x_32834 = (x_32834 + 30.0))) {
{
(void)({ const Value t65505 = P14_32830; ({ const Value t65506[] = {({ const Value t65507[] = {Value(({ double t65508 = x_32834; (t65508 + (truthy(x_32834) ? 0.0 : 1.0)); })), Value(48.4), Value((x_32834 + 15.0)), Value(54.6)}; call(G.bx_3204, undefined, t65507, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t65505, NM(343), SITE(40648), t65506, uint32_t(2)); }); });
(void)({ const Value t65509 = P14_32830; ({ const Value t65510[] = {({ const Value t65511[] = {Value((x_32834 + 15.0)), Value(48.4), Value(Jmin((x_32834 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3204, undefined, t65511, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t65509, NM(343), SITE(40649), t65510, uint32_t(2)); }); });
}
} }
(void)({ const Value t65512 = P14_32830; ({ const Value t65513[] = {({ const Value t65514[] = {Value(62.0), Value((num(top2_32831) - 28.0)), Value(122.0), Value((num(top2_32831) - 12.0)), Value(2.0)}; call(G.bx_3204, undefined, t65514, uint32_t(5)); }), TX(2304)}; invoke(t65512, NM(343), SITE(40650), t65513, uint32_t(2)); }); });
for (Walk t65515(listed({listed({TX(23), Value(112.0)}), listed({TX(1738), Value(94.0)}), listed({TX(2329), Value(76.0)})})); t65515.next();) { const Value t65516 = listOf(t65515.now()); Value k_32835 = element(t65516, 0.0); Value x_32836 = element(t65516, 1.0);
{
(void)({ const Value t65517 = P14_32830; ({ const Value t65518[] = {k_32835, ({ const Value t65519[] = {x_32836, Value((num(top2_32831) - 20.0)), Value(6.0)}; call(G.ov_3205, undefined, t65519, uint32_t(3)); })}; invoke(t65517, NM(383), SITE(40651), t65518, uint32_t(2)); }); });
(void)({ const Value t65520 = P14_32830; ({ const Value t65521[] = {({ const Value t65522[] = {x_32836, Value((num(top2_32831) - 20.0)), Value(6.4)}; call(G.ov_3205, undefined, t65522, uint32_t(3)); }), Value(0.9), TX(1435), Value(0.8)}; invoke(t65520, NM(1710), SITE(40652), t65521, uint32_t(4)); }); });
}
}
for (Walk t65523(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t65523.next();) { Value x_32837 = t65523.now();
(void)({ const Value t65524 = P14_32830; ({ const Value t65525[] = {({ const Value t65526[] = {Value((num(x_32837) - 4.0)), Value((num(top2_32831) - 9.0)), add(x_32837, Value(4.0)), Value((num(top2_32831) - 5.0)), Value(1.0)}; call(G.bx_3204, undefined, t65526, uint32_t(5)); }), TX(22)}; invoke(t65524, NM(101), SITE(40653), t65525, uint32_t(2)); }); });
}
(void)({ const Value t65527 = P14_32830; ({ const Value t65528[] = {Value((-34.0)), Value((num(top2_32831) - 22.0)), Value(30.5), Value(14.0)}; invoke(t65527, NM(676), SITE(40654), t65528, uint32_t(4)); }); });
return undefined;
}
// function 126993
Value w4146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33209 = c[0]; 
return ({ const Value t66480[] = {p2_33209, Value(0.34)}; call(G.leaf3_3777, undefined, t66480, uint32_t(2)); });
}
// function 131496
Value w4198(const Call& c) { (void)c;     Value g_33580 = c[0]; 
return lengthOf(get(g_33580, NM(1371), SITE(41615)), SITE(41616));
}
// function 139464
Value w4279(const Call& c) { (void)c;   const Value s2_33995 = c.fn->held_()[0];  Value k_34014 = c[0]; 
return Value((!truthy(element(f4299(s2_33995), k_34014)) && f4300(s2_33995, k_34014)));
}
// function 139475
Value w4287(const Call& c) { (void)c;   const Value b_34032 = c.fn->held_()[0];  Value x2_34039 = c[0]; 
return Value(!truthy(({ const Value t68234 = get(b_34032, NM(834), SITE(42483)); ({ const Value t68235[] = {get(x2_34039, NM(1), SITE(42484))}; invoke(t68234, NM(401), SITE(42485), t68235, uint32_t(1)); }); })));
}
// wonder 139491
Value f4291(Value s2_34054, Value c2_34055, Box* stamp3_33828, Box* ours3_33839, Value K_33815, Box* ch2_33835) { Globals& G = *now_; 
Value D9_34056 = ({ Value t68248 = G.DOOMED_159; element(t68248, get(c2_34055, NM(1818), SITE(42506))); }); bool dead2_34057 = (less(get(c2_34055, NM(1780), SITE(42507)), Value(0.0), 2) || less(get(c2_34055, NM(1800), SITE(42508)), Value(0.0), 2)); Value off3_34058 = (({ Value t68250 = get(c2_34055, NM(901), SITE(42509)); less(t68250, ({ const Value t68249[] = {s2_34054}; call(stamp3_33828->v, undefined, t68249, uint32_t(1)); }), 1); }) ? TX(2711) : (dead2_34057 ? TX(2712) : TX(26)));
return made(SHAPE(645), {TX(330), ({ const Value t68251[] = {get(c2_34055, NM(302), SITE(42510))}; call(ours3_33839->v, undefined, t68251, uint32_t(1)); }), get(c2_34055, NM(302), SITE(42511)), ({ const Value t68252 = K_33815; ({ const Value t68253[] = {c2_34055}; invoke(t68252, NM(1848), SITE(42512), t68253, uint32_t(1)); }); }), listed({TX(2713)}), (dead2_34057 ? glue({get(D9_34056, NM(1820), SITE(42513)), TX(2714)}) : (truthy(off3_34058) ? TX(2715) : get(D9_34056, NM(916), SITE(42514)))), (truthy(({ const bool t68256 = dead2_34057; t68256 ? Value(t68256) : off3_34058; })) ? null : ({ const Value t68254 = K_33815; ({ const Value t68255[] = {s2_34054, c2_34055}; invoke(t68254, NM(1858), SITE(42515), t68255, uint32_t(2)); }); })), (truthy(({ const bool t68257 = dead2_34057; t68257 ? Value(t68257) : off3_34058; })) ? null : get(c2_34055, NM(1), SITE(42516))), get(D9_34056, NM(1859), SITE(42517)), listed({listed({TX(2716), ((dead2_34057 && less(get(c2_34055, NM(1780), SITE(42518)), Value(0.0), 2)) ? TX(2717) : TX(2718))}), listed({TX(2719), (less(get(c2_34055, NM(1800), SITE(42519)), Value(0.0), 2) ? TX(2720) : TX(2721))}), listed({TX(2722), TX(341)})}), listed({made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(2723), listed({TX(2607), get(c2_34055, NM(1), SITE(42520))}), TX(2724), off3_34058}), ({ const Value t68258[] = {TX(2725), listed({TX(2553), get(c2_34055, NM(1), SITE(42521))}), made(SHAPE(646), {Value(200.0), Value(1.0), off3_34058})}; call(ch2_33835->v, undefined, t68258, uint32_t(3)); }), ({ const Value t68259[] = {TX(2726), listed({TX(2727), get(c2_34055, NM(1), SITE(42522))}), made(SHAPE(644), {TX(2728), off3_34058})}; call(ch2_33835->v, undefined, t68259, uint32_t(3)); })})}), made(SHAPE(634), {TX(2729), TX(2730), Value(array())})})});
}
Value w4291(const Call& c) { (void)c; Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_33839 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_33815 = c.fn->held_()[2]; Box* ch2_33835 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4291(c[0], c[1], stamp3_33828, ours3_33839, K_33815, ch2_33835)); }
// function 140152
Value w4427(const Call& c) { (void)c;   const Value j_34404 = c.fn->held_()[0];  Value x_34448 = c[0]; 
return Value(!equal(x_34448, j_34404));
}
// function 141546
Value w4500(const Call& c) { (void)c;   const Value car3_34694 = c.fn->held_()[0];  Value q2_34699 = c[0]; 
return Value(({ Value t70395 = get(q2_34699, NM(1), SITE(44425)); equal(t70395, get(car3_34694, NM(1), SITE(44426))); }));
}
// drop2 141708
double f4512(Value f3_34756, Value v_34757, Value start3_34745) { 
return (looseEqual(v_34757, null) ? 0.0 : Jmax(0.0, (num(element(start3_34745, f3_34756)) - num(v_34757))));
}
// function 143204
Value w4637(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35208 = c[0]; 
return ({ const Value t72157[] = {p2_35208, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(2396), TX(3546)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(2398), TX(26)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3547), TX(3548)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3549), TX(26)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(2399), TX(3550)})})}; call(G.tins_3749, undefined, t72157, uint32_t(2)); });
}
// function 144117
Value w4708(const Call& c) { (void)c;   const Value X_35443 = c.fn->held_()[0]; const Value G14_35442 = c.fn->held_()[1]; const Value mx_35445 = c.fn->held_()[2]; const bool clu_35444 = truthy(c.fn->held_()[3]); const Value t_35446 = c.fn->held_()[4];  Value p_35449 = c[0]; 
(void)({ const Value t72660 = p_35449; ({ const Value t72661[] = {X_35443, Value(0.0), Value(function(w4709, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t72660, NM(546), SITE(46404), t72661, uint32_t(6)); }); });
(void)({ const Value t72662 = p_35449; ({ const Value t72663[] = {X_35443, Value(0.195), Value(function(w4710, "", 1, {G14_35442}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t72662, NM(546), SITE(46405), t72663, uint32_t(6)); }); });
(void)({ const Value t72664 = p_35449; ({ const Value t72665[] = {Value((num(mx_35445) - 0.44)), Value(0.76), Value(function(w4711, "", 1, {Value(clu_35444), t_35446}, 2)), Value((clu_35444 ? 0.0 : (0.1 * std::sin((num(t_35446) * 2.0))))), Value(1.4)}; invoke(t72664, NM(546), SITE(46406), t72665, uint32_t(5)); }); });
return undefined;
}
// pipe3 144145
Value f4718(Value c2_35473) { Globals& G = *now_; 
const Value t72705 = c2_35473; needObject(t72705); Value G14_35474 = get(t72705, NM(540), SITE(46428)); Value up6_35475 = ({ const Value t72706[] = {G14_35474}; call(G.heightFor_4408, undefined, t72706, uint32_t(1)); }); double X_35476 = ({ Value t72708 = add(get(G14_35474, NM(171), SITE(46429)), Value(0.5)); Jmax(num(t72708), (({ Value t72707 = get(get(G14_35474, NM(107), SITE(46430)), NM(0), SITE(46431)); (num(t72707) - num(get(get(G14_35474, NM(107), SITE(46432)), NM(313), SITE(46433)))); }) - 0.02)); }); double y02_35477 = (num(add(up6_35475, get(G14_35474, NM(642), SITE(46434)))) - 0.08); double d_35478 = 1.0; double x_35479 = (X_35476 + 0.86); double fl_35480 = (num(get(G14_35474, NM(171), SITE(46435))) - 0.5); Value HITS_35481 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(758), {TX(3641), listed({Value((X_35476 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t72709 = get(c2_35473, NM(1330), SITE(46436)); truthy(t72709) ? t72709 : get(c2_35473, NM(886), SITE(46437)); }), TX(3641)})}), ({ Arr* t72710 = array(3); spread(t72710, ({ const Value t72711[] = {HITS_35481, TX(3646)}; call(G.cue_4396, undefined, t72711, uint32_t(2)); })); t72710->push(listed({Value(1.08), TX(3647)})); spread(t72710, ({ const Value t72712[] = {({ const Value t72713[] = {Value(2.95), Value(4.8)}; call(G.backs2_4392, undefined, t72713, uint32_t(2)); }), TX(3642)}; call(G.cue_4396, undefined, t72712, uint32_t(2)); })); Value{t72710}; }), Value(function(w4719, "at", 1, {c2_35473, Value(x_35479), Value(d_35478), Value(y02_35477), Value(X_35476), HITS_35481, up6_35475, Value(fl_35480)}, 0))});
}
// still7 144401
Value f4737(Value x_35547, Value V3_35548, Value P14_35549, Value s2_35550) { Globals& G = *now_; 
const Value t72816 = V3_35548; needObject(t72816); Value k_35551 = get(t72816, NM(88), SITE(46485)); Value X_35552 = get(t72816, NM(300), SITE(46486)); Value g_35553 = get(t72816, NM(33), SITE(46487)); Value w_35554 = get(t72816, NM(32), SITE(46488)); Value h4_35555 = get(t72816, NM(103), SITE(46489)); Value B8_35556 = get(V3_35548, NM(808), SITE(46490)); Value p_35557 = ({ const Value t72817[] = {x_35547, k_35551}; construct(G.Pen4_3702, t72817, uint32_t(2)); }); Value R3_35558 = ({ const Value t72818[] = {Value(29.0)}; call(G.rng3_4429, undefined, t72818, uint32_t(1)); }); double top2_35559 = (num(B8_35556) - (G.HIGH5_4422 * num(k_35551))); double y02_35560 = Jmax(0.0, top2_35559);
Value G14_35561 = undefined;
{ double a2_35566 = ((-0.2) * num(k_35551));
for (; less(Value(a2_35566), w_35554, 0); ) {
{
double b_35567 = ((0.11 + (num(call(R3_35558, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_35551)); Value u_35568 = call(R3_35558, undefined, nullptr, uint32_t(0));
(void)({ const Value t72820 = glue({TX(1967), Value(double(i32((88.0 + (num(u_35568) * 26.0))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (num(u_35568) * 19.0))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (num(u_35568) * 13.0))) | i32(0.0))), TX(43)}); set(x_35547, NM(49), t72820, SITE(46491)); t72820; });
(void)({ const Value t72821 = x_35547; ({ const Value t72822[] = {Value(a2_35566), Value(y02_35560), Value(b_35567), Value((num(B8_35556) - y02_35560))}; invoke(t72821, NM(73), SITE(46492), t72822, uint32_t(4)); }); });
(void)({ const Value t72823 = TX(3664); set(x_35547, NM(49), t72823, SITE(46493)); t72823; });
(void)({ const Value t72824 = x_35547; ({ const Value t72825[] = {Value(({ double t72826 = (a2_35566 + b_35567); (t72826 - Jmax(1.0, (0.008 * num(k_35551)))); })), Value(y02_35560), Value(Jmax(1.0, (0.008 * num(k_35551)))), Value((num(B8_35556) - y02_35560))}; invoke(t72824, NM(73), SITE(46494), t72825, uint32_t(4)); }); });
{ double n3_35569 = 0.0;
for (; (n3_35569 < 3.0); (n3_35569 = (n3_35569 + 1.0))) {
{
double q3_35570 = (y02_35560 + ({ Value t72828 = call(R3_35558, undefined, nullptr, uint32_t(0)); (num(t72828) * (num(B8_35556) - y02_35560)); }));
(void)({ const Value t72829 = TX(3665); set(x_35547, NM(49), t72829, SITE(46495)); t72829; });
(void)({ const Value t72830 = x_35547; invoke(t72830, NM(148), SITE(46496), nullptr, uint32_t(0)); });
(void)({ const Value t72831 = x_35547; ({ const Value t72832[] = {Value(({ double t72833 = a2_35566; (t72833 + (b_35567 * (0.3 + (0.4 * num(call(R3_35558, undefined, nullptr, uint32_t(0))))))); })), Value(q3_35570), Value((0.012 * num(k_35551))), Value((0.02 * num(k_35551))), Value(0.0), Value(0.0), G.TAU68_4413}; invoke(t72831, NM(170), SITE(46497), t72832, uint32_t(7)); }); });
(void)({ const Value t72834 = x_35547; invoke(t72834, NM(74), SITE(46498), nullptr, uint32_t(0)); });
}
} }
(void)(a2_35566 = (a2_35566 + b_35567));
}
} }
(void)(G14_35561 = ({ const Value t72835 = x_35547; ({ const Value t72836[] = {Value(0.0), Value(y02_35560), Value(0.0), B8_35556}; invoke(t72835, NM(66), SITE(46499), t72836, uint32_t(4)); }); }));
(void)({ const Value t72837 = G14_35561; ({ const Value t72838[] = {Value(0.0), TX(3666)}; invoke(t72837, NM(68), SITE(46500), t72838, uint32_t(2)); }); });
(void)({ const Value t72839 = G14_35561; ({ const Value t72840[] = {Value(0.4), TX(3667)}; invoke(t72839, NM(68), SITE(46501), t72840, uint32_t(2)); }); });
(void)({ const Value t72841 = G14_35561; ({ const Value t72842[] = {Value(1.0), TX(3668)}; invoke(t72841, NM(68), SITE(46502), t72842, uint32_t(2)); }); });
(void)({ const Value t72843 = G14_35561; set(x_35547, NM(49), t72843, SITE(46503)); t72843; });
(void)({ const Value t72844 = x_35547; ({ const Value t72845[] = {Value(0.0), Value(y02_35560), w_35554, Value((num(B8_35556) - y02_35560))}; invoke(t72844, NM(73), SITE(46504), t72845, uint32_t(4)); }); });
(void)({ const Value t72846 = p_35557; ({ const Value t72847[] = {Value(0.0), B8_35556, Value(function(w4738, "", 1, {w_35554, k_35551}, 2))}; invoke(t72846, NM(6), SITE(46505), t72847, uint32_t(3)); }); });
if ((top2_35559 > 0.0)) {
{
(void)({ const Value t72848 = TX(3669); set(x_35547, NM(49), t72848, SITE(46506)); t72848; });
(void)({ const Value t72849 = x_35547; ({ const Value t72850[] = {Value(0.0), Value(0.0), w_35554, Value(top2_35559)}; invoke(t72849, NM(73), SITE(46507), t72850, uint32_t(4)); }); });
(void)({ const Value t72851 = p_35557; ({ const Value t72852[] = {Value(0.0), Value(top2_35559), Value(function(w4739, "", 1, {w_35554, k_35551, Value(top2_35559), X_35552, P14_35549}, 2))}; invoke(t72851, NM(6), SITE(46508), t72852, uint32_t(3)); }); });
if ((top2_35559 > (0.55 * num(k_35551)))) {
(void)({ const Value t72853 = p_35557; ({ const Value t72854[] = {({ const Value t72855[] = {Value((num(get(P14_35549, NM(127), SITE(46509))) - 1.9))}; call(X_35552, undefined, t72855, uint32_t(1)); }), Value((top2_35559 - (0.15 * num(k_35551)))), Value(function(w4740, "", 1, {}, 2))}; invoke(t72853, NM(6), SITE(46510), t72854, uint32_t(3)); }); });
}
}
}
(void)({ const Value t72856 = p_35557; ({ const Value t72857[] = {Value(0.0), Value(top2_35559), Value(function(w4741, "", 1, {w_35554, k_35551, X_35552, P14_35549}, 2))}; invoke(t72856, NM(6), SITE(46511), t72857, uint32_t(3)); }); });
(void)({ const Value t72858 = p_35557; ({ const Value t72859[] = {Value(0.0), Value((num(g_35553) - (G.BEAM2_4427 * num(k_35551)))), Value(function(w4742, "", 1, {w_35554, k_35551, X_35552, P14_35549}, 2))}; invoke(t72858, NM(6), SITE(46512), t72859, uint32_t(3)); }); });
(void)(G14_35561 = ({ const Value t72860 = x_35547; ({ const Value t72861[] = {Value(0.0), B8_35556, Value(0.0), g_35553}; invoke(t72860, NM(66), SITE(46513), t72861, uint32_t(4)); }); }));
(void)({ const Value t72862 = G14_35561; ({ const Value t72863[] = {Value(0.0), TX(3670)}; invoke(t72862, NM(68), SITE(46514), t72863, uint32_t(2)); }); });
(void)({ const Value t72864 = G14_35561; ({ const Value t72865[] = {Value(1.0), TX(3671)}; invoke(t72864, NM(68), SITE(46515), t72865, uint32_t(2)); }); });
(void)({ const Value t72866 = G14_35561; set(x_35547, NM(49), t72866, SITE(46516)); t72866; });
(void)({ const Value t72867 = x_35547; ({ const Value t72868[] = {Value(0.0), B8_35556, w_35554, Value((num(g_35553) - num(B8_35556)))}; invoke(t72867, NM(73), SITE(46517), t72868, uint32_t(4)); }); });
{ double r_35583 = 0.0;
for (; (r_35583 < 4.0); (r_35583 = (r_35583 + 1.0))) {
{ double a2_35584 = 0.0;
for (; less(Value(a2_35584), w_35554, 0); (void)(a2_35584 = ({ double t72870 = a2_35584; (t72870 + (0.16 * num(k_35551))); }))) {
{
(void)({ const Value t72872 = glue({TX(42), (less(call(R3_35558, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(3672) : TX(3673)), TX(25), Value((0.08 + (num(call(R3_35558, undefined, nullptr, uint32_t(0))) * 0.12))), TX(43)}); set(x_35547, NM(49), t72872, SITE(46518)); t72872; });
(void)({ const Value t72873 = x_35547; ({ const Value t72874[] = {Value((({ double t72875 = a2_35584; (t72875 + (truthy(double(i32(r_35583) & i32(1.0))) ? (0.08 * num(k_35551)) : 0.0)); }) + 0.5)), add(add(B8_35556, Value((({ double t72876 = r_35583; (t72876 * (num(g_35553) - num(B8_35556))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_35551)) - 1.0)), Value((((num(g_35553) - num(B8_35556)) / 4.0) - 1.0))}; invoke(t72873, NM(73), SITE(46519), t72874, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t72877 = TX(3674); set(x_35547, NM(49), t72877, SITE(46520)); t72877; });
for (Walk t72878(listed({listed({add(get(P14_35549, NM(127), SITE(46521)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P14_35549, NM(127), SITE(46522))) - 0.9)), Value(0.18)})})); t72878.next();) { const Value t72879 = listOf(t72878.now()); Value a2_35585 = element(t72879, 0.0); Value r_35586 = element(t72879, 1.0);
{
(void)({ const Value t72880 = x_35547; invoke(t72880, NM(148), SITE(46523), nullptr, uint32_t(0)); });
(void)({ const Value t72881 = x_35547; ({ const Value t72882[] = {({ const Value t72883[] = {a2_35585}; call(X_35552, undefined, t72883, uint32_t(1)); }), Value((num(g_35553) - (0.17 * num(k_35551)))), Value((num(r_35586) * num(k_35551))), Value((0.05 * num(k_35551))), Value(0.0), Value(0.0), G.TAU68_4413}; invoke(t72881, NM(170), SITE(46524), t72882, uint32_t(7)); }); });
(void)({ const Value t72884 = x_35547; invoke(t72884, NM(74), SITE(46525), nullptr, uint32_t(0)); });
}
}
(void)(G14_35561 = ({ const Value t72885 = x_35547; ({ const Value t72886[] = {Value(0.0), g_35553, Value(0.0), h4_35555}; invoke(t72885, NM(66), SITE(46526), t72886, uint32_t(4)); }); }));
(void)({ const Value t72887 = G14_35561; ({ const Value t72888[] = {Value(0.0), TX(3675)}; invoke(t72887, NM(68), SITE(46527), t72888, uint32_t(2)); }); });
(void)({ const Value t72889 = G14_35561; ({ const Value t72890[] = {Value(1.0), TX(3676)}; invoke(t72889, NM(68), SITE(46528), t72890, uint32_t(2)); }); });
(void)({ const Value t72891 = G14_35561; set(x_35547, NM(49), t72891, SITE(46529)); t72891; });
(void)({ const Value t72892 = x_35547; ({ const Value t72893[] = {Value(0.0), g_35553, w_35554, Value((num(h4_35555) - num(g_35553)))}; invoke(t72892, NM(73), SITE(46530), t72893, uint32_t(4)); }); });
{ double n3_35587 = double(i32(((num(w_35554) * (num(h4_35555) - num(g_35553))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t72895 = n3_35587; n3_35587 = (t72895 - 1.0); t72895; })); ) {
{
(void)({ const Value t72897 = ({ Value t72896 = listed({TX(3570), TX(3571), TX(3572)}); element(t72896, Jmod(n3_35587, 3.0)); }); set(x_35547, NM(49), t72897, SITE(46531)); t72897; });
double r_35588 = (0.6 + (num(call(R3_35558, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t72898 = x_35547; ({ const Value t72899[] = {Value((num(call(R3_35558, undefined, nullptr, uint32_t(0))) * num(w_35554))), ({ Value t72901 = add(g_35553, Value((0.12 * num(k_35551)))); add(t72901, Value(({ Value t72900 = call(R3_35558, undefined, nullptr, uint32_t(0)); (num(t72900) * (num(h4_35555) - num(g_35553))); }))); }), Value((r_35588 * 1.7)), Value(r_35588)}; invoke(t72898, NM(73), SITE(46532), t72899, uint32_t(4)); }); });
}
} }
{ double a2_35589 = 0.0;
for (; less(Value(a2_35589), w_35554, 0); (void)(a2_35589 = ({ double t72902 = a2_35589; (t72902 + (0.085 * num(k_35551))); }))) {
{
Value u_35590 = call(R3_35558, undefined, nullptr, uint32_t(0));
(void)({ const Value t72904 = glue({TX(1967), Value(double(i32((104.0 + (num(u_35590) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((76.0 + (num(u_35590) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(u_35590) * 14.0))) | i32(0.0))), TX(43)}); set(x_35547, NM(49), t72904, SITE(46533)); t72904; });
(void)({ const Value t72905 = x_35547; ({ const Value t72906[] = {Value((a2_35589 + 0.5)), g_35553, Value(((0.085 * num(k_35551)) - 1.0)), Value((0.11 * num(k_35551)))}; invoke(t72905, NM(73), SITE(46534), t72906, uint32_t(4)); }); });
}
} }
(void)({ const Value t72907 = TX(3677); set(x_35547, NM(49), t72907, SITE(46535)); t72907; });
(void)({ const Value t72908 = x_35547; ({ const Value t72909[] = {Value(0.0), g_35553, w_35554, Value(1.0)}; invoke(t72908, NM(73), SITE(46536), t72909, uint32_t(4)); }); });

(void)({ Value t72910 = add(get(P14_35549, NM(313), SITE(46537)), Value(1.0)); f4743(t72910, 0.36, Value(function(w4745, "", 1, {}, 2)), 0.2, MISSING, p_35557, X_35552, g_35553, k_35551); });
(void)({ double t72911 = (num(get(P14_35549, NM(330), SITE(46538))) - 1.1); f4743(Value(t72911), 0.4, Value(function(w4747, "", 1, {}, 2)), 0.2, 1.2, p_35557, X_35552, g_35553, k_35551); });
(void)({ const Value t72912[] = {p_35557, V3_35548, P14_35549, s2_35550}; call(G.burrow_4452, undefined, t72912, uint32_t(4)); });

(void)f4749(TX(3652), Value(function(w4750, "", 1, {}, 2)), p_35557, X_35552, B8_35556, k_35551, P14_35549);
(void)f4749(TX(3653), Value(function(w4751, "", 1, {}, 2)), p_35557, X_35552, B8_35556, k_35551, P14_35549);
(void)f4749(TX(3654), Value(function(w4753, "", 1, {s2_35550}, 2)), p_35557, X_35552, B8_35556, k_35551, P14_35549);
(void)f4749(TX(3655), Value(function(w4754, "", 1, {}, 2)), p_35557, X_35552, B8_35556, k_35551, P14_35549);
(void)f4749(TX(3656), Value(function(w4756, "", 1, {s2_35550}, 2)), p_35557, X_35552, B8_35556, k_35551, P14_35549);
(void)f4749(TX(635), Value(function(w4757, "", 1, {}, 2)), p_35557, X_35552, B8_35556, k_35551, P14_35549);
(void)f4749(TX(3651), Value(function(w4759, "", 1, {}, 2)), p_35557, X_35552, B8_35556, k_35551, P14_35549);
(void)f4749(TX(3661), Value(function(w4762, "", 1, {}, 2)), p_35557, X_35552, B8_35556, k_35551, P14_35549);
Value q2_35565 = f4748(TX(3657), P14_35549);
(void)({ const Value t72913 = p_35557; ({ const Value t72914[] = {({ const Value t72915[] = {add(get(q2_35565, NM(0), SITE(46539)), Value(0.21))}; call(X_35552, undefined, t72915, uint32_t(1)); }), B8_35556, Value(function(w4765, "", 1, {}, 2))}; invoke(t72913, NM(6), SITE(46540), t72914, uint32_t(3)); }); });
(void)f4749(TX(3659), Value(function(w4766, "", 1, {s2_35550}, 2)), p_35557, X_35552, B8_35556, k_35551, P14_35549);
(void)f4749(TX(3660), Value(function(w4767, "", 1, {s2_35550}, 2)), p_35557, X_35552, B8_35556, k_35551, P14_35549);
(void)f4749(TX(3663), Value(function(w4768, "", 1, {}, 2)), p_35557, X_35552, B8_35556, k_35551, P14_35549);
(void)f4749(TX(3662), Value(function(w4769, "", 1, {s2_35550}, 2)), p_35557, X_35552, B8_35556, k_35551, P14_35549);
if (truthy(({ const Value t72916 = get(s2_35550, NM(136), SITE(46541)); !truthy(t72916) ? t72916 : f4748(TX(3659), P14_35549); }))) {
(void)({ const Value t72917 = p_35557; ({ const Value t72918[] = {({ const Value t72919[] = {add(get(f4748(TX(3659), P14_35549), NM(0), SITE(46542)), Value(1.06))}; call(X_35552, undefined, t72919, uint32_t(1)); }), Value((num(B8_35556) - (0.03 * num(k_35551)))), Value(function(w4770, "", 1, {}, 2))}; invoke(t72917, NM(6), SITE(46543), t72918, uint32_t(3)); }); });
}
if (!truthy(get(P14_35549, NM(123), SITE(46544)))) {
(void)({ const Value t72920[] = {p_35557, V3_35548, P14_35549, s2_35550}; call(G.parked_4453, undefined, t72920, uint32_t(4)); });
}
(void)({ const Value t72921[] = {p_35557, V3_35548, P14_35549, s2_35550}; call(G.cups_4451, undefined, t72921, uint32_t(4)); });
return undefined;
}
Value w4737(const Call& c) { (void)c;  return Value(f4737(c[0], c[1], c[2], c[3])); }
// function 144738
Value w4780(const Call& c) { (void)c;   const Value t_35661 = c.fn->held_()[0]; const Value d_35662 = c.fn->held_()[1];  Value p3_35682 = c[0]; 
double pk_35683 = ((Jmod(num(t_35661), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_35661) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t73252 = p3_35682; ({ const Value t73253[] = {TX(3777), f4772(listed({Value(172.0), Value(96.0), Value(52.0)}), d_35662), Value(0.0)}; invoke(t73252, NM(285), SITE(46691), t73253, uint32_t(3)); }); });
(void)({ const Value t73254 = p3_35682; ({ const Value t73255[] = {Value(0.065), Value((0.11 - pk_35683)), Value(0.024), f4772(listed({Value(172.0), Value(96.0), Value(52.0)}), d_35662), Value(0.0)}; invoke(t73254, NM(133), SITE(46692), t73255, uint32_t(5)); }); });
(void)({ const Value t73256 = p3_35682; ({ const Value t73257[] = {Value(0.07), Value((0.135 - pk_35683)), Value(0.01), f4772(listed({Value(200.0), Value(44.0), Value(36.0)}), d_35662), Value(0.0)}; invoke(t73256, NM(133), SITE(46693), t73257, uint32_t(5)); }); });
for (Walk t73258(listed({Value((-0.01)), Value(0.02)})); t73258.next();) { Value a2_35684 = t73258.now();
(void)({ const Value t73259 = p3_35682; ({ const Value t73260[] = {listed({listed({a2_35684, Value(0.03)}), listed({a2_35684, Value((-0.01))})}), f4772(listed({Value(200.0), Value(150.0), Value(60.0)}), d_35662), Value(0.006)}; invoke(t73259, NM(330), SITE(46694), t73260, uint32_t(3)); }); });
}
return undefined;
}
// function 144985
Value w4789(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35713 = c.fn->held_()[0]; const Value s2_35712 = c.fn->held_()[1]; const Value r_35721 = c.fn->held_()[2];  Value p2_35722 = c[0]; 
return ({ const Value t73312 = p2_35722; ({ const Value t73313[] = {Value(0.0), Value((-0.004)), Value(function(w4790, "", 1, {t_35713, s2_35712}, 2)), ({ const Value t73314[] = {r_35721, Value((-0.3)), Value(0.3)}; call(G.clamp34_4414, undefined, t73314, uint32_t(3)); })}; invoke(t73312, NM(546), SITE(46747), t73313, uint32_t(4)); }); });
}
// box9 145011
Value f4798(Value c2_35732, Value what_35733) { Globals& G = *now_; 
const Value t73336 = c2_35732; needObject(t73336); Value G14_35734 = get(t73336, NM(540), SITE(46759)); double up6_35735 = 1.62; Value X_35736 = ({ const Value t73337[] = {get(G14_35734, NM(259), SITE(46760)), Value((num(get(G14_35734, NM(127), SITE(46761))) - 1.3)), add(get(G14_35734, NM(127), SITE(46762)), Value(1.3))}; call(G.clamp34_4414, undefined, t73337, uint32_t(3)); }); double y02_35737 = (num(add(Value(up6_35735), get(G14_35734, NM(642), SITE(46763)))) - 0.03); double y12_35738 = 1.0; Value mx_35739 = add(X_35736, Value((({ Value t73338 = get(G14_35734, NM(259), SITE(46764)); less(t73338, get(G14_35734, NM(127), SITE(46765)), 1); }) ? (-0.62) : 0.62))); double dir_35740 = Jsign((num(X_35736) - num(mx_35739))); bool clu_35741 = equal(what_35733, TX(2548));
return made(SHAPE(758), {what_35733, listed({X_35736, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2706), what_35733})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.86), TX(3643), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(342)}), listed({Value(3.92), TX(342)}), listed({Value(4.27), TX(3642)})}), Value(function(w4799, "at", 1, {Value(y02_35737), Value(y12_35738), mx_35739, Value(dir_35740), X_35736, Value(up6_35735), G14_35734, Value(clu_35741)}, 0))});
}
// swap 145057
Value f4806(Value c2_35769) { Globals& G = *now_; 
const Value t73403 = c2_35769; needObject(t73403); Value G14_35770 = get(t73403, NM(540), SITE(46794)); Value i1_35771 = ({ const Value t73404 = get(c2_35769, NM(2057), SITE(46795)); !t73404.none() ? t73404 : get(G14_35770, NM(302), SITE(46796)); }); Value i2_35772 = ({ const Value t73405 = get(c2_35769, NM(2058), SITE(46797)); !t73405.none() ? t73405 : get(G14_35770, NM(302), SITE(46798)); }); Value H1_35773 = element(({ const Value t73406[] = {i1_35771}; call(G.engineSize_3722, undefined, t73406, uint32_t(1)); }), 1.0); Value H22_35774 = element(({ const Value t73407[] = {i2_35772}; call(G.engineSize_3722, undefined, t73407, uint32_t(1)); }), 1.0); Value d_35775 = ({ const Value t73408[] = {G14_35770}; call(G.side5_4470, undefined, t73408, uint32_t(1)); }); double y02_35776 = (0.24 + G.DECK3_4426); Value clear_35777 = add(({ Value t73409 = get(G14_35770, NM(2040), SITE(46799)); add(t73409, Value(G.DECK3_4426)); }), Value(0.12)); Value far6_35778 = (less(d_35775, Value(0.0), 1) ? get(G14_35770, NM(646), SITE(46800)) : get(G14_35770, NM(171), SITE(46801))); Value mx_35779 = add(far6_35778, Value((num(d_35775) * 0.62))); Value near11_35780 = listed({({ Value t73410 = get(G14_35770, NM(1805), SITE(46802)); add(t73410, Value((num(d_35775) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_35781 = listed({get(G14_35770, NM(127), SITE(46803)), Value(1.25), Value(1.05)});
return made(SHAPE(779), {TX(2562), listed({Value(3.75), Value(8.7)}), Value(function(w4807, "view", 1, {near11_35780, all6_35781}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2706), TX(2562)}), listed({Value(8.7), TX(2706), TX(2570)}), listed({Value(11.3), TX(2706), TX(3794)})}), ({ Arr* t73411 = array(6); spread(t73411, ({ const Value t73412[] = {Value(0.3), Value(2.1)}; call(G.hauled_4473, undefined, t73412, uint32_t(2)); })); t73411->push(listed({Value(2.36), TX(3649), Value((-5.0)), Value(0.5), Value(3.64)})); t73411->push(listed({Value(3.86), TX(3649), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t73411, ({ const Value t73413[] = {Value(5.4), Value(7.0)}; call(G.hauled_4473, undefined, t73413, uint32_t(2)); })); t73411->push(listed({Value(7.58), TX(3649), Value((-5.0)), Value(0.5), Value(8.53)})); t73411->push(listed({Value(11.4), TX(802)})); Value{t73411}; }), listed({Value(9.7), Value(10.6)}), Value(function(w4808, "at", 1, {Value(y02_35776), clear_35777, far6_35778, d_35775, mx_35779, G14_35770, i1_35771, i2_35772, H1_35773, H22_35774}, 0))});
}
Value w4806(const Call& c) { (void)c;  return Value(f4806(c[0])); }
// function 145350
Value w4815(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_35838 = c.fn->held_()[0];  Value p2_35851 = c[0]; 
(void)({ const Value t73591 = p2_35851; ({ const Value t73592[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t73591, NM(78), SITE(46912), t73592, uint32_t(5)); }); });
(void)({ const Value t73593 = p2_35851; ({ const Value t73594[] = {Value(0.0), Value(0.0), Value(0.14), TX(3811), Value(0.0)}; invoke(t73593, NM(133), SITE(46913), t73594, uint32_t(5)); }); });
(void)({ const Value t73595 = p2_35851; ({ const Value t73596[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t73597[] = {up6_35838}; call(G.css10_4492, undefined, t73597, uint32_t(1)); }), Value(0.0)}; invoke(t73595, NM(133), SITE(46914), t73596, uint32_t(5)); }); });
return undefined;
}
// function 145368
Value w4819(const Call& c) { (void)c;   const Value R3_35834 = c.fn->held_()[0];  Value q2_35865 = c[0]; 
return Value((num(q2_35865) * (0.68 + (0.4 * num(call(R3_35834, undefined, nullptr, uint32_t(0)))))));
}
// function 146210
Value w4882(const Call& c) { (void)c;     Value p2_36053 = c[0]; 
return ({ const Value t74399 = listed({listed({TX(3964), TX(2464)}), listed({TX(3965), TX(3547)}), listed({TX(3966), TX(2393)})}); ({ const Value t74400[] = {Value(function(w4883, "", 2, {p2_36053}, 2))}; invoke(t74399, NM(12), SITE(47306), t74400, uint32_t(1)); }); });
}
// function 146831
Value w4936(const Call& c) { (void)c;     Value p2_36179 = c[0]; 
return f4139(p2_36179, Value(15.0), made(SHAPE(605), {Value(0.0), TX(4070)}));
}
// function 147451
Value w4980(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36290 = c.fn->held_()[0]; const Value t2_36283 = c.fn->held_()[1]; const Value G14_36276 = c.fn->held_()[2]; const Value z_36282 = c.fn->held_()[3]; const Value P14_36275 = c.fn->held_()[4];  Value p_36296 = c[0]; 
if (less(t_36290, add(t2_36283, Value(0.7)), 1)) {
(void)({ const Value t75173[] = {p_36296, G14_36276}; call(G.wiper_4575, undefined, t75173, uint32_t(2)); });
}
if (less(t_36290, Value((num(get(z_36282, NM(89), SITE(47702))) - 1.5)), 1)) {
(void)({ const Value t75174 = p_36296; ({ const Value t75175[] = {Value((num(get(P14_36275, NM(330), SITE(47703))) - 0.5)), Value(1.06), Value(function(w4981, "", 1, {}, 2))}; invoke(t75174, NM(546), SITE(47704), t75175, uint32_t(3)); }); });
}
return undefined;
}
// function 147735
Value w5065(const Call& c) { (void)c;     Value p4_36568 = c[0]; 
return f4141(p4_36568, undefined);
}
// function 148189
Value w5161(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36942 = c.fn->held_()[0];  Value p3_36952 = c[0]; 
return ({ const Value t76304[] = {p3_36952, made(SHAPE(768), {Value(less(t_36942, Value(1.0), 1))})}; call(G.pan2_3759, undefined, t76304, uint32_t(2)); });
}
// view 148434
Value w5219(const Call& c) { (void)c;   const Value near11_37155 = c.fn->held_()[0]; const Value all6_37156 = c.fn->held_()[1];  Value t_37157 = c[0]; 
double u_37158 = (less(t_37157, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t76635 = near11_37155; ({ const Value t76636[] = {Value(function(w5220, "", 2, {all6_37156, Value(u_37158)}, 2))}; invoke(t76635, NM(41), SITE(48668), t76636, uint32_t(1)); }); });
}
// impulse 149240
Value f5245(Value kind3_37263, Value rate_37264, Value rnd5_37265) { Globals& G = *now_; if (missing(rnd5_37265)) rnd5_37265 = f5249(7.0); 
Value R3_37266 = element(G.ROOMS3_4658, kind3_37263); const Value t76842 = listOf(get(R3_37266, NM(326), SITE(48766))); Value L2_37267 = element(t76842, 0.0); Value W6_37268 = element(t76842, 1.0); Value H5_37269 = element(t76842, 2.0); bool open10_37270 = !truthy(H5_37269); double c2_37271 = 343.0; double d0_37272 = num(({ const Value t76843 = global(NM(39), SITE(48767)); ({ Arr* t76844 = array(1); spread(t76844, ({ const Value t76845 = get(R3_37266, NM(320), SITE(48768)); ({ const Value t76846[] = {Value(function(w5246, "", 2, {R3_37266}, 2))}; invoke(t76845, NM(41), SITE(48769), t76846, uint32_t(1)); }); })); const Value t76844r = invoke(t76843, NM(1596), SITE(48770), t76844->a, uint32_t(t76844->n)); keep(t76844); t76844r; }); })); double n3_37273 = std::ceil((num(rate_37264) * Jmax(0.12, (num(get(R3_37266, NM(1446), SITE(48771))) * 0.9)))); Value out7_37274 = listed({({ const Value t76847[] = {Value(n3_37273)}; construct(global(NM(624), SITE(48772)), t76847, uint32_t(1)); }), ({ const Value t76848[] = {Value(n3_37273)}; construct(global(NM(624), SITE(48773)), t76848, uint32_t(1)); })});
{ double x_37277 = (-2.0);
for (; (x_37277 <= 2.0); (x_37277 = (x_37277 + 1.0))) {
{ double y_37278 = (-2.0);
for (; (y_37278 <= 2.0); (y_37278 = (y_37278 + 1.0))) {
{ double z_37279 = (-2.0);
for (; (z_37279 <= 2.0); (z_37279 = (z_37279 + 1.0))) {
{
double b_37280 = ({ double t76853 = ({ double t76852 = std::fabs(x_37277); (t76852 + std::fabs(y_37278)); }); (t76853 + std::fabs(z_37279)); });
if (truthy(({ const bool t76859 = (!truthy(b_37280) || (b_37280 > 2.0)); t76859 ? Value(t76859) : ({ const bool t76858 = open10_37270; !t76858 ? Value(t76858) : ({ const Value t76857 = ({ const Value t76856 = ({ const Value t76855 = ({ const double t76854 = x_37277; truthy(t76854) ? Value(t76854) : Value((y_37278 > 0.0)); }); truthy(t76855) ? t76855 : Value((z_37279 > 0.0)); }); truthy(t76856) ? t76856 : Value((z_37279 < (-1.0))); }); truthy(t76857) ? t76857 : Value((y_37278 < (-1.0))); }); }); }))) {
continue;
}

Value p_37282 = listed({({ double t76860 = x_37277; f5247(t76860, element(get(R3_37266, NM(320), SITE(48774)), 0.0), L2_37267); }), ({ double t76861 = y_37278; f5247(t76861, element(get(R3_37266, NM(320), SITE(48775)), 1.0), W6_37268); }), (open10_37270 ? (truthy(z_37279) ? Value((-num(element(get(R3_37266, NM(320), SITE(48776)), 2.0)))) : element(get(R3_37266, NM(320), SITE(48777)), 2.0)) : ({ double t76862 = z_37279; f5247(t76862, element(get(R3_37266, NM(320), SITE(48778)), 2.0), H5_37269); }))}); Value d_37283 = ({ const Value t76863 = p_37282; ({ const Value t76864[] = {Value(function(w5248, "", 2, {R3_37266}, 2))}; invoke(t76863, NM(41), SITE(48779), t76864, uint32_t(1)); }); }); double far6_37284 = num(({ const Value t76865 = global(NM(39), SITE(48780)); ({ Arr* t76866 = array(1); spread(t76866, d_37283); const Value t76866r = invoke(t76865, NM(1596), SITE(48781), t76866->a, uint32_t(t76866->n)); keep(t76866); t76866r; }); })); double t_37285 = ((far6_37284 - d0_37272) / c2_37271); double g_37286 = ((({ Value t76867 = get(R3_37266, NM(2135), SITE(48782)); (num(t76867) * Jpow(num(get(R3_37266, NM(454), SITE(48783))), b_37280)); }) * d0_37272) / far6_37284); double side7_37287 = (num(element(d_37283, 0.0)) / far6_37284);
for (Walk t76868(listed({Value(0.0), Value(1.0)})); t76868.next();) { Value e_37293 = t76868.now();
{
double i_37294 = (((t_37285 + ((truthy(e_37293) ? (-side7_37287) : side7_37287) * 0.00025)) + 0.00025) * num(rate_37264)); double k_37295 = std::floor(i_37294); double f3_37296 = (i_37294 - k_37295);
double a2_37297 = (g_37286 * (1.0 + ((truthy(e_37293) ? side7_37287 : (-side7_37287)) * 0.35)));
for (Walk t76869(listed({listed({Value(k_37295), Value(((1.0 - f3_37296) * 0.6))}), listed({Value((k_37295 + 1.0)), Value(((0.4 * (1.0 - f3_37296)) + (0.6 * f3_37296)))}), listed({Value((k_37295 + 2.0)), Value((0.4 * f3_37296))})})); t76869.next();) { const Value t76870 = listOf(t76869.now()); Value j_37298 = element(t76870, 0.0); Value w_37299 = element(t76870, 1.0);
if (less(j_37298, Value(n3_37273), 0)) {
(void)({ const Value t76871 = element(out7_37274, e_37293); const Value t76872 = j_37298; const Value t76873 = element(t76871, t76872); const Value t76874 = add(t76873, Value((a2_37297 * num(w_37299)))); put(t76871, t76872, t76874); t76874; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_37266, NM(603), SITE(48784)))) {
for (Walk t76875(out7_37274); t76875.next();) { Value o_37300 = t76875.now();
{
double start3_37301 = ((2.2 * Jcbrt(((num(L2_37267) * num(W6_37268)) * num(H5_37269)))) / c2_37271);
double low9_37302 = 0.0; double sum5_37303 = 0.0;
Value tail3_37304 = ({ const Value t76876[] = {Value(n3_37273)}; construct(global(NM(624), SITE(48785)), t76876, uint32_t(1)); });
{ double i_37306 = std::floor((start3_37301 * num(rate_37264)));
for (; (i_37306 < n3_37273); (i_37306 = (i_37306 + 1.0))) {
{
double t_37307 = (i_37306 / num(rate_37264)); double a2_37308 = Jpow(10.0, (((-3.0) * t_37307) / num(get(R3_37266, NM(1446), SITE(48786))))); Value k_37309 = ({ const Value t76878[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_37307) * ({ double t76879 = (1.0 / num(get(R3_37266, NM(1473), SITE(48787)))); (t76879 - (1.0 / num(get(R3_37266, NM(1446), SITE(48788))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_4654, undefined, t76878, uint32_t(3)); });
(void)(low9_37302 = ({ double t76881 = low9_37302; (t76881 + (({ double t76880 = ((num(call(rnd5_37265, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t76880 - low9_37302); }) * num(k_37309))); }));
double v_37310 = ((({ double t76882 = low9_37302; (t76882 / std::sqrt((num(k_37309) / (2.0 - num(k_37309))))); }) * a2_37308) * Jmin(1.0, ((t_37307 - start3_37301) / 0.012)));
(void)({ const double t76883 = v_37310; put(tail3_37304, Value(i_37306), Value(t76883)); t76883; });
(void)(sum5_37303 = (sum5_37303 + (v_37310 * v_37310)));
}
} }
double g_37305 = ({ Value t76884 = get(R3_37266, NM(603), SITE(48789)); (num(t76884) / std::sqrt(sum5_37303)); });
{ double i_37311 = 0.0;
for (; (i_37311 < n3_37273); (i_37311 = (i_37311 + 1.0))) {
(void)({ const Value t76886 = o_37300; const Value t76887 = Value(i_37311); const Value t76888 = element(t76886, t76887); const Value t76889 = add(t76888, Value((num(element(tail3_37304, i_37311)) * g_37305))); put(t76886, t76887, t76889); t76889; });
} }
}
}
}
return out7_37274;
}
// function 155985
Value w5360(const Call& c) { (void)c;   const Value l_37767 = c.fn->held_()[0];   
return ({ const Value t77733 = l_37767; const Value t77734 = element(t77733, get(global(NM(2156), SITE(49482)), NM(2157), SITE(49483))); call(t77734, t77733, nullptr, uint32_t(0)); });
}
// setRival 156280
Value f5382() { Globals& G = *now_; 
Value b_37819 = ({ const Value t77973[] = {get(G.S36_4958, NM(302), SITE(49810))}; call(G.best_4980, undefined, t77973, uint32_t(1)); }); Value c2_37820 = ({ Value t77974 = G.cars5_4936; element(t77974, get(G.S36_4958, NM(302), SITE(49811))); }); Value tr_37821 = ({ const Value t77975[] = {get(G.S36_4958, NM(302), SITE(49812))}; call(G.track2_4959, undefined, t77975, uint32_t(1)); }); Value mine4_37822 = ({ const Value t77977 = ({ const bool t77976 = equal(get(G.S36_4958, NM(1623), SITE(49813)), TX(4356)); !t77976 ? Value(t77976) : b_37819; }); !truthy(t77977) ? t77977 : get(G.venue_5122, NM(463), SITE(49814)); });
(void)({ const Value t77978 = null; set(G.S36_4958, NM(2204), t77978, SITE(49815)); t77978; });
if ((!equal(get(G.S36_4958, NM(997), SITE(49816)), TX(15)) || equal(get(G.S36_4958, NM(1623), SITE(49817)), TX(2984)))) {
{
(void)({ const Value t77979 = G.host3_4939; ({ const Value t77980[] = {TX(2622), made(SHAPE(956), {Value((-1.0))})}; invoke(t77979, NM(2174), SITE(49818), t77980, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_4958, NM(2158), SITE(49819)))) {
{
Value r_37828 = ({ Value t77983 = G.S36_4958; ({ const Value t77982 = ({ const Value t77981 = G.runs3_5127; invoke(t77981, NM(1623), SITE(49820), nullptr, uint32_t(0)); }); set(t77983, NM(2204), t77982, SITE(49821)); t77982; }); });
if (truthy(r_37828)) {
(void)({ const Value t77985 = ({ const Value t77984[] = {get(r_37828, NM(302), SITE(49822))}; call(G.shape10_3906, undefined, t77984, uint32_t(1)); }); set(r_37828, NM(9), t77985, SITE(49823)); t77985; });
}
(void)({ const Value t77986 = G.host3_4939; ({ const Value t77987[] = {TX(2622), (truthy(r_37828) ? get(r_37828, NM(2174), SITE(49824)) : made(SHAPE(956), {Value((-1.0))}))}; invoke(t77986, NM(2174), SITE(49825), t77987, uint32_t(2)); }); });
return undefined;
}
}
Value g_37823 = (truthy(mine4_37822) ? f4212(get(b_37819, NM(959), SITE(49826)), MISSING) : ({ const Value t77988 = G.venue_5122; ({ const Value t77989[] = {({ const Value t77990[] = {f4212(get(c2_37820, NM(959), SITE(49827)), MISSING), ({ Value t77991 = G.SKILL_4983; element(t77991, get(G.S36_4958, NM(2205), SITE(49828))); })}; call(G.paced_4984, undefined, t77990, uint32_t(2)); })}; invoke(t77988, NM(637), SITE(49829), t77989, uint32_t(1)); }); })); Value car3_37824 = f5362(get(G.S36_4958, NM(302), SITE(49830)), TX(15)); Value own8_37825 = (truthy(mine4_37822) ? car3_37824 : ({ Obj* t77992 = object(3); copyInto(t77992, car3_37824); t77992->put(NM(1750), get(get(c2_37820, NM(1183), SITE(49831)), NM(1750), SITE(49832))); t77992->put(NM(2159), get(c2_37820, NM(2159), SITE(49833))); Value{t77992}; })); Value pos_37826 = ({ Value t77994 = get(tr_37821, NM(1609), SITE(49834)); f4217(g_37823, t77994, ({ Value t77993 = get(tr_37821, NM(1609), SITE(49835)); add(t77993, get(tr_37821, NM(2203), SITE(49836))); })); }); Value v_37827 = (truthy(({ const Value t77997 = mine4_37822; !truthy(t77997) ? t77997 : get(b_37819, NM(28), SITE(49842)); })) ? made(SHAPE(612), {get(b_37819, NM(28), SITE(49837)), get(b_37819, NM(1751), SITE(49838))}) : ({ Value t77995 = get(own8_37825, NM(2159), SITE(49839)); Value t77996 = get(c2_37820, NM(2206), SITE(49840)); f4219(own8_37825, t77995, t77996, pos_37826, get(tr_37821, NM(1609), SITE(49841))); }));
(void)({ Value t78001 = G.S36_4958; ({ const Value t78000 = made(SHAPE(957), {(truthy(mine4_37822) ? TX(4357) : TX(4358)), pos_37826, ({ const Value t77998[] = {get(G.S36_4958, NM(302), SITE(49843))}; call(G.shape10_3906, undefined, t77998, uint32_t(1)); }), ({ const Value t77999[] = {pos_37826, get(tr_37821, NM(1609), SITE(49844))}; call(G.crossing_3944, undefined, t77999, uint32_t(2)); })}); set(t78001, NM(2204), t78000, SITE(49845)); t78000; }); });
(void)({ const Value t78002 = G.host3_4939; ({ const Value t78003[] = {TX(2622), made(SHAPE(958), {get(G.S36_4958, NM(302), SITE(49846)), ({ Value t78006 = get(own8_37825, NM(1748), SITE(49847)); add(t78006, Value(({ Value t78005 = get(c2_37820, NM(2206), SITE(49848)); (num(t78005) * ({ Value t78004 = get(own8_37825, NM(1749), SITE(49849)); (num(t78004) - num(get(own8_37825, NM(1748), SITE(49850)))); })); }))); }), pos_37826, get(v_37827, NM(28), SITE(49851)), get(v_37827, NM(1751), SITE(49852))})}; invoke(t78002, NM(2174), SITE(49853), t78003, uint32_t(2)); }); });
return undefined;
}
// set 1924
Value w5668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_39013 = c[0]; Value stock_39014 = c[1]; Value tuned_39015 = c[2]; 
(void)({ const Value t81620 = car3_39013; set(self, NM(907), t81620, SITE(53330)); t81620; });
(void)({ const Value t81621 = stock_39014; set(self, NM(2415), t81621, SITE(53331)); t81621; });
(void)({ const Value t81622 = tuned_39015; set(self, NM(2167), t81622, SITE(53332)); t81622; });
Value k_39016 = Value(function(w5669, "k", 1, {}, 2)); Value all6_39017 = ({ const Value t81623 = listed({stock_39014, tuned_39015}); ({ const Value t81624[] = {global(NM(615), SITE(53333))}; invoke(t81623, NM(4), SITE(53334), t81624, uint32_t(1)); }); });
(void)({ const Value t81627 = ({ const Value t81625 = all6_39017; ({ const Value t81626[] = {k_39016}; invoke(t81625, NM(41), SITE(53335), t81626, uint32_t(1)); }); }); set(self, NM(1741), t81627, SITE(53336)); t81627; });
(void)({ const Value t81635 = listed({Value((num(({ const Value t81628 = global(NM(39), SITE(53337)); ({ Arr* t81629 = array(1); spread(t81629, ({ const Value t81630 = get(self, NM(1741), SITE(53338)); invoke(t81630, NM(106), SITE(53339), nullptr, uint32_t(0)); })); const Value t81629r = invoke(t81628, NM(412), SITE(53340), t81629->a, uint32_t(t81629->n)); keep(t81629); t81629r; }); })) * 1.15)), Value((num(({ const Value t81631 = global(NM(39), SITE(53341)); ({ Arr* t81632 = array(1); spread(t81632, ({ const Value t81633 = all6_39017; ({ const Value t81634[] = {Value(function(w5671, "", 1, {}, 2))}; invoke(t81633, NM(588), SITE(53342), t81634, uint32_t(1)); }); })); const Value t81632r = invoke(t81631, NM(412), SITE(53343), t81632->a, uint32_t(t81632->n)); keep(t81632); t81632r; }); })) * 1.15))}); set(self, NM(38), t81635, SITE(53344)); t81635; });
(void)({ const Value t81638 = ({ const Value t81636 = global(NM(39), SITE(53345)); ({ Arr* t81637 = array(2); t81637->push(Value((num(get(car3_39013, NM(1749), SITE(53346))) * 1.06))); spread(t81637, (truthy(tuned_39015) ? get(tuned_39015, NM(28), SITE(53347)) : listed({Value(0.0)}))); const Value t81637r = invoke(t81636, NM(412), SITE(53348), t81637->a, uint32_t(t81637->n)); keep(t81637); t81637r; }); }); set(self, NM(2416), t81638, SITE(53349)); t81638; });
(void)({ const bool t81639 = true; set(get(self, NM(283), SITE(53350)), NM(2228), Value(t81639), SITE(53351)); t81639; });
return undefined;
}
// back 3376
Value w5800(const Call& c) { (void)c; Value self = c.self;  const Value U2_39112 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value SANS3_39114 = c.fn->held_()[2];  Value p_39883 = c[0]; Value S37_39884 = c[1]; Value D9_39885 = c[2]; 
Value Y_39886 = TX(5217); Value A3_39887 = TX(5218); Value W6_39888 = TX(1974);
(void)({ const Value t83744 = p_39883; ({ const Value t83745[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t83746 = p_39883; ({ const Value t83747[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(4954), TX(5219), TX(5220)}; invoke(t83746, NM(1040), SITE(54623), t83747, uint32_t(7)); }); }), TX(4855), Value(1.2)}; invoke(t83744, NM(259), SITE(54624), t83745, uint32_t(8)); }); });
for (Walk t83748(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t83748.next();) { const Value t83749 = listOf(t83748.now()); Value a2_39894 = element(t83749, 0.0); Value b_39895 = element(t83749, 1.0);
(void)({ const Value t83750 = p_39883; ({ const Value t83751[] = {a2_39894, b_39895, Value(3.8), add(a2_39894, b_39895)}; invoke(t83750, NM(2445), SITE(54625), t83751, uint32_t(4)); }); });
}
(void)({ const Value t83752 = p_39883; ({ const Value t83753[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t83754 = p_39883; ({ const Value t83755[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5221), TX(4905)}; invoke(t83754, NM(1040), SITE(54626), t83755, uint32_t(6)); }); })}; invoke(t83752, NM(130), SITE(54627), t83753, uint32_t(4)); }); });
(void)({ const Value t83756 = p_39883; ({ const Value t83757[] = {Value(76.0), Value(2.0), Value(91.0), TX(4864)}; invoke(t83756, NM(130), SITE(54628), t83757, uint32_t(4)); }); });
(void)({ const Value t83758 = p_39883; ({ const Value t83759[] = {Value(76.0), Value(2.0), Value(88.0), TX(4844), TX(5149)}; invoke(t83758, NM(196), SITE(54629), t83759, uint32_t(5)); }); });
(void)({ const Value t83760 = p_39883; ({ const Value t83761[] = {S37_39884, get(S37_39884, NM(278), SITE(54630)), get(S37_39884, NM(412), SITE(54631)), Value(84.0), Value(5.0), TX(5222)}; invoke(t83760, NM(878), SITE(54632), t83761, uint32_t(6)); }); });
(void)({ const Value t83762 = p_39883; ({ const Value t83763[] = {S37_39884, Value(84.0), made(SHAPE(1047), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_39886, Y_39886, TX(5223)}), Value(5.0), TX(5053)})}; invoke(t83762, NM(2430), SITE(54633), t83763, uint32_t(3)); }); });
(void)({ const Value t83764 = p_39883; ({ const Value t83765[] = {S37_39884, Value(60.0), Value(17.0), Y_39886, made(SHAPE(1021), {made(SHAPE(995), {Value(0.56), Value(0.14), Value(1.0)}), TX(5151)})}; invoke(t83764, NM(2431), SITE(54634), t83765, uint32_t(5)); }); });
(void)({ const Value t83766 = p_39883; ({ const Value t83767[] = {add(TX(4843), get(S37_39884, NM(2432), SITE(54635))), Value(76.0), Value((-26.0)), Value(7.0), TX(5224), made(SHAPE(1024), {Value(54.0)})}; invoke(t83766, NM(696), SITE(54636), t83767, uint32_t(6)); }); });
(void)({ const Value t83768 = p_39883; ({ const Value t83769[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5225), TX(5226), Value(1.0)}; invoke(t83768, NM(259), SITE(54637), t83769, uint32_t(8)); }); });
(void)({ const Value t83770 = p_39883; ({ const Value t83771[] = {get(U2_39112, NM(304), SITE(54638)), Value(100.0), Value(62.0), Value(6.4), TX(5227), made(SHAPE(98), {Value(5.0)})}; invoke(t83770, NM(696), SITE(54639), t83771, uint32_t(6)); }); });
(void)({ const Value t83772 = p_39883; ({ const Value t83773[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t83774 = p_39883; ({ const Value t83775[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5221), TX(4905)}; invoke(t83774, NM(1040), SITE(54640), t83775, uint32_t(6)); }); })}; invoke(t83772, NM(130), SITE(54641), t83773, uint32_t(4)); }); });
(void)({ const Value t83776 = p_39883; ({ const Value t83777[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(4864)}; invoke(t83776, NM(130), SITE(54642), t83777, uint32_t(4)); }); });
(void)({ const Value t83778 = p_39883; ({ const Value t83779[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(4844), TX(5149)}; invoke(t83778, NM(196), SITE(54643), t83779, uint32_t(5)); }); });
{ double k_39896 = 0.0;
for (; (k_39896 <= 20.0); (k_39896 = (k_39896 + 1.0))) {
{
Value w_39897 = ({ const Value t83781[] = {Value(((-60.0) + (12.0 * k_39896)))}; call(clk2_39101, undefined, t83781, uint32_t(1)); }); double c2_39898 = std::cos(num(w_39897)); double s2_39899 = std::sin(num(w_39897)); bool b_39900 = (Jmod(k_39896, 5.0) == 0.0);
(void)({ const Value t83782 = p_39883; ({ const Value t83783[] = {((k_39896 > 13.0) ? TX(5222) : A3_39887), Value((b_39900 ? 2.8 : 1.2)), Value(((-120.0) + (c2_39898 * 49.0))), Value(((-30.0) + (s2_39899 * 49.0))), Value(((-120.0) + (c2_39898 * (b_39900 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_39899 * (b_39900 ? 40.0 : 44.0))))}; invoke(t83782, NM(92), SITE(54644), t83783, uint32_t(6)); }); });
if (b_39900) {
(void)({ const Value t83784 = p_39883; ({ const Value t83785[] = {({ Value t83786 = listed({TX(33), TX(5228), TX(4313), TX(5229), TX(5230)}); element(t83786, (k_39896 / 5.0)); }), Value(((-120.0) + (c2_39898 * 29.0))), Value(((-30.0) + (s2_39899 * 29.0))), Value(11.0), A3_39887, ({ Obj* t83787 = object(2); copyInto(t83787, SANS3_39114); t83787->put(NM(2399), Value(20.0)); Value{t83787}; })}; invoke(t83784, NM(2429), SITE(54645), t83785, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83788 = p_39883; ({ const Value t83789[] = {TX(2805), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5231)}; invoke(t83788, NM(696), SITE(54646), t83789, uint32_t(5)); }); });
for (Walk t83790(listed({listed({Value((-150.0)), Value(5.0), TX(4755)}), listed({Value((-92.0)), Value(5.0), TX(5232)})})); t83790.next();) { const Value t83791 = listOf(t83790.now()); Value x_39901 = element(t83791, 0.0); Value n3_39902 = element(t83791, 1.0); Value l_39903 = element(t83791, 2.0);
{
(void)({ const Value t83792 = p_39883; ({ const Value t83793[] = {x_39901, Value(62.0), Value(27.0), ({ const Value t83794 = p_39883; ({ const Value t83795[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5221), TX(4905)}; invoke(t83794, NM(1040), SITE(54647), t83795, uint32_t(6)); }); })}; invoke(t83792, NM(130), SITE(54648), t83793, uint32_t(4)); }); });
(void)({ const Value t83796 = p_39883; ({ const Value t83797[] = {x_39901, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1051), {n3_39902, l_39903, W6_39888, TX(4804), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t83796, NM(1148), SITE(54649), t83797, uint32_t(6)); }); });
}
}
(void)({ const Value t83798 = p_39883; ({ const Value t83799[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5225), TX(5226), Value(1.0)}; invoke(t83798, NM(259), SITE(54650), t83799, uint32_t(8)); }); });
(void)f5801(TX(5233), Value((-44.0)), Value((-42.0)), 38.0, p_39883);
for (Walk t83800(get(self, NM(97), SITE(54651))); t83800.next();) { const Value t83801 = listOf(t83800.now()); Value x_39904 = element(t83801, 0.0); Value y_39905 = element(t83801, 1.0); Value s2_39906 = element(t83801, 3.0);
(void)f5801(s2_39906, x_39904, add(y_39905, Value(15.4)), 38.0, p_39883);
}
(void)({ const Value t83802 = p_39883; ({ const Value t83803[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5225), TX(5226), Value(1.0)}; invoke(t83802, NM(259), SITE(54652), t83803, uint32_t(8)); }); });
return undefined;
}
// back 3437
Value w5805(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value SANS3_39114 = c.fn->held_()[1]; const Value U2_39112 = c.fn->held_()[2];  Value p_39920 = c[0]; Value S37_39921 = c[1]; Value D9_39922 = c[2]; 
Value W6_39923 = TX(5243);
(void)({ const Value t83853 = p_39920; ({ const Value t83854[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t83855 = p_39920; ({ const Value t83856[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5244), TX(5241), TX(4801)}; invoke(t83855, NM(1040), SITE(54687), t83856, uint32_t(7)); }); }), TX(5245), Value(1.2)}; invoke(t83853, NM(259), SITE(54688), t83854, uint32_t(8)); }); });
(void)({ const Value t83857 = p_39920; ({ const Value t83858[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t83859 = p_39920; ({ const Value t83860[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5246), TX(5247), TX(5248)}; invoke(t83859, NM(1040), SITE(54689), t83860, uint32_t(7)); }); }), TX(5249), Value(0.6)}; invoke(t83857, NM(259), SITE(54690), t83858, uint32_t(8)); }); });
{ double x_39929 = (-160.0);
for (; (x_39929 < 170.0); (void)(x_39929 = (x_39929 + 20.0))) {
{
(void)({ const Value t83862 = p_39920; ({ const Value t83863[] = {Value(x_39929), Value(89.0), Value(2.2), TX(3818)}; invoke(t83862, NM(130), SITE(54691), t83863, uint32_t(4)); }); });
(void)({ const Value t83864 = p_39920; ({ const Value t83865[] = {Value((x_39929 - 0.5)), Value(88.4), Value(1.1), TX(2399)}; invoke(t83864, NM(130), SITE(54692), t83865, uint32_t(4)); }); });
}
} }
for (Walk t83866(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t83866.next();) { const Value t83867 = listOf(t83866.now()); Value a2_39930 = element(t83867, 0.0); Value b_39931 = element(t83867, 1.0);
(void)({ const Value t83868 = p_39920; ({ const Value t83869[] = {a2_39930, b_39931, Value(3.8), Value((num(a2_39930) - num(b_39931)))}; invoke(t83868, NM(2445), SITE(54693), t83869, uint32_t(4)); }); });
}
(void)({ const Value t83870 = p_39920; ({ const Value t83871[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t83872 = p_39920; ({ const Value t83873[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5250), TX(1549)}; invoke(t83872, NM(1040), SITE(54694), t83873, uint32_t(6)); }); })}; invoke(t83870, NM(130), SITE(54695), t83871, uint32_t(4)); }); });
(void)({ const Value t83874 = p_39920; ({ const Value t83875[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(4812)}; invoke(t83874, NM(130), SITE(54696), t83875, uint32_t(4)); }); });
(void)({ const Value t83876 = p_39920; ({ const Value t83877[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5251), TX(5108)}; invoke(t83876, NM(196), SITE(54697), t83877, uint32_t(5)); }); });
(void)({ const Value t83878 = p_39920; ({ const Value t83879[] = {S37_39921, get(S37_39921, NM(278), SITE(54698)), get(S37_39921, NM(412), SITE(54699)), Value(84.0), Value(5.0), TX(5222)}; invoke(t83878, NM(878), SITE(54700), t83879, uint32_t(6)); }); });
(void)({ const Value t83880 = p_39920; ({ const Value t83881[] = {S37_39921, Value(84.0), made(SHAPE(1047), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W6_39923, W6_39923, TX(5252)}), Value(5.0), TX(5053)})}; invoke(t83880, NM(2430), SITE(54701), t83881, uint32_t(3)); }); });
(void)({ const Value t83882 = p_39920; ({ const Value t83883[] = {S37_39921, Value(57.0), Value(17.0), W6_39923, made(SHAPE(1021), {made(SHAPE(995), {Value(0.54), Value(0.15), Value(1.0)}), TX(5151)})}; invoke(t83882, NM(2431), SITE(54702), t83883, uint32_t(5)); }); });
(void)({ const Value t83884 = p_39920; ({ const Value t83885[] = {add(TX(4843), get(S37_39921, NM(2432), SITE(54703))), Value((-66.0)), Value(34.0), Value(7.0), TX(5252), made(SHAPE(1024), {Value(54.0)})}; invoke(t83884, NM(696), SITE(54704), t83885, uint32_t(6)); }); });
(void)({ const Value t83886 = p_39920; ({ const Value t83887[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t83888 = p_39920; ({ const Value t83889[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5250), TX(1549)}; invoke(t83888, NM(1040), SITE(54705), t83889, uint32_t(6)); }); })}; invoke(t83886, NM(130), SITE(54706), t83887, uint32_t(4)); }); });
(void)({ const Value t83890 = p_39920; ({ const Value t83891[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(4812)}; invoke(t83890, NM(130), SITE(54707), t83891, uint32_t(4)); }); });
(void)({ const Value t83892 = p_39920; ({ const Value t83893[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5251), TX(5108)}; invoke(t83892, NM(196), SITE(54708), t83893, uint32_t(5)); }); });
{ double k_39932 = 0.0;
for (; (k_39932 <= 20.0); (k_39932 = (k_39932 + 1.0))) {
{
Value w_39933 = ({ const Value t83895[] = {Value(((-120.0) + (12.0 * k_39932)))}; call(clk2_39101, undefined, t83895, uint32_t(1)); }); double c2_39934 = std::cos(num(w_39933)); double s2_39935 = std::sin(num(w_39933)); bool b_39936 = (Jmod(k_39932, 5.0) == 0.0);
(void)({ const Value t83896 = p_39920; ({ const Value t83897[] = {((k_39932 > 12.0) ? TX(5222) : W6_39923), Value((b_39936 ? 2.8 : 1.2)), Value((98.0 + (c2_39934 * 48.0))), Value(((-22.0) + (s2_39935 * 48.0))), Value((98.0 + (c2_39934 * (b_39936 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_39935 * (b_39936 ? 39.0 : 43.0))))}; invoke(t83896, NM(92), SITE(54709), t83897, uint32_t(6)); }); });
if ((Jmod(k_39932, 10.0) == 0.0)) {
(void)({ const Value t83898 = p_39920; ({ const Value t83899[] = {Value(toStr(Value((k_39932 / 10.0)))), Value((98.0 + (c2_39934 * 26.0))), Value(((-22.0) + (s2_39935 * 26.0))), Value(13.0), W6_39923, ({ Obj* t83900 = object(2); copyInto(t83900, SANS3_39114); t83900->put(NM(2399), Value(20.0)); Value{t83900}; })}; invoke(t83898, NM(2429), SITE(54710), t83899, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83901 = p_39920; ({ const Value t83902[] = {TX(2805), Value(98.0), Value(6.0), Value(7.0), TX(5252)}; invoke(t83901, NM(696), SITE(54711), t83902, uint32_t(5)); }); });
(void)f5806(TX(5253), 7.0, (-86.0), 54.0, p_39920);
(void)f5806(TX(4751), 124.0, (-86.0), 30.0, p_39920);
(void)({ const Value t83903 = p_39920; ({ const Value t83904[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5254), TX(5255), Value(1.4)}; invoke(t83903, NM(259), SITE(54712), t83904, uint32_t(8)); }); });
(void)({ const Value t83905 = p_39920; ({ const Value t83906[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5254), TX(5255), Value(1.4)}; invoke(t83905, NM(259), SITE(54713), t83906, uint32_t(8)); }); });
(void)({ const Value t83907 = p_39920; ({ const Value t83908[] = {get(U2_39112, NM(304), SITE(54714)), Value(113.0), Value(66.0), Value(6.0), TX(5256), made(SHAPE(1032), {Value(5.0), Value(18.0)})}; invoke(t83907, NM(696), SITE(54715), t83908, uint32_t(6)); }); });
return undefined;
}
// live 3825
Value w5841(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39107 = c.fn->held_()[0]; const Value water5_39106 = c.fn->held_()[1]; const Value oilP2_39104 = c.fn->held_()[2]; const Value clk2_39101 = c.fn->held_()[3]; const Value clamp50_39103 = c.fn->held_()[4]; const Value SANS3_39114 = c.fn->held_()[5]; const Value SOFT7_39118 = c.fn->held_()[6]; const Value U2_39112 = c.fn->held_()[7];  Value p_40170 = c[0]; Value S37_40171 = c[1]; Value D9_40172 = c[2]; Value v_40173 = c[3]; 
Value t_40174 = get(v_40173, NM(89), SITE(55025)); Value N8_40175 = TX(5324); Value hub2_40176 = TX(4803);
(void)({ const Value t84462 = listed({({ const Value t84459[] = {t_40174, D9_40172}; call(fuel2_39107, undefined, t84459, uint32_t(2)); }), ({ const Value t84460[] = {t_40174}; call(water5_39106, undefined, t84460, uint32_t(1)); }), ({ const Value t84461[] = {t_40174}; call(oilP2_39104, undefined, t84461, uint32_t(1)); })}); ({ const Value t84463[] = {Value(function(w5842, "", 2, {p_40170, clk2_39101, clamp50_39103, N8_40175, hub2_40176, self}, 2))}; invoke(t84462, NM(12), SITE(55026), t84463, uint32_t(1)); }); });
(void)({ const Value t84467 = listed({listed({TX(5092), ({ const Value t84465 = get(v_40173, NM(84), SITE(55027)); !truthy(t84465) ? t84465 : Value((!truthy(get(t_40174, NM(2178), SITE(55028))) || less(({ const Value t84464 = get(t_40174, NM(2418), SITE(55029)); truthy(t84464) ? t84464 : Value(0.0); }), Value(0.4), 0))); })}), listed({TX(4818), ({ const Value t84466 = get(v_40173, NM(84), SITE(55030)); !truthy(t84466) ? t84466 : Value(!!truthy(get(t_40174, NM(2444), SITE(55031)))); })}), listed({TX(5092), Value(!!truthy(get(t_40174, NM(657), SITE(55032))))})}); ({ const Value t84468[] = {Value(function(w5843, "", 2, {p_40170}, 2))}; invoke(t84467, NM(12), SITE(55033), t84468, uint32_t(1)); }); });
(void)f5691(p_40170, get(v_40173, NM(876), SITE(55034)), Value(60.0), Value((-9.0)), 12.0, 3.0, undefined, undefined, SOFT7_39118);
(void)({ const Value t84469 = p_40170; ({ const Value t84470[] = {get(v_40173, NM(57), SITE(55035)), Value((-60.0)), Value(29.0), Value(14.0), ({ const Value t84471 = v_40173; ({ const Value t84472[] = {TX(5320), TX(5103)}; invoke(t84471, NM(365), SITE(55036), t84472, uint32_t(2)); }); }), ({ Obj* t84473 = object(2); copyInto(t84473, SANS3_39114); t84473->put(NM(2399), Value(14.0)); Value{t84473}; })}; invoke(t84469, NM(2429), SITE(55037), t84470, uint32_t(6)); }); });
for (Walk t84474(listed({listed({Value((-60.0)), ({ const Value t84476 = p_40170; ({ const Value t84477[] = {S37_40171, get(v_40173, NM(28), SITE(55038))}; invoke(t84476, NM(1361), SITE(55039), t84477, uint32_t(2)); }); })}), listed({Value(60.0), ({ const Value t84478[] = {Value(((-140.0) + (280.0 * num(f5696(v_40173, f5692(D9_40172), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t84478, uint32_t(1)); })})})); t84474.next();) { const Value t84475 = listOf(t84474.now()); Value X_40184 = element(t84475, 0.0); Value w_40185 = element(t84475, 1.0);
{
(void)({ const Value t84479 = p_40170; ({ const Value t84480[] = {X_40184, Value(8.0), w_40185, TX(4826), Value(50.0), Value(3.0), N8_40175, Value(15.0)}; invoke(t84479, NM(657), SITE(55040), t84480, uint32_t(8)); }); });
(void)({ const Value t84481 = p_40170; ({ const Value t84482[] = {X_40184, Value(8.0), Value(11.0), hub2_40176}; invoke(t84481, NM(130), SITE(55041), t84482, uint32_t(4)); }); });
(void)({ const Value t84483 = p_40170; ({ const Value t84484[] = {X_40184, Value(8.0), Value(11.0), Value(0.9), TX(5215)}; invoke(t84483, NM(450), SITE(55042), t84484, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3934
Value w5854(const Call& c) { (void)c;   const Value p_40238 = c.fn->held_()[0];  const Value t84655 = listOf(c[0]); Value c2_40249 = element(t84655, 0.0); Value on13_40250 = element(t84655, 1.0); Value i_40251 = c[1]; 
(void)({ const Value t84656 = p_40238; ({ const Value t84657[] = {Value((-6.0)), Value(((-64.0) + (num(i_40251) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_40250) ? c2_40249 : TX(386))}; invoke(t84656, NM(259), SITE(55144), t84657, uint32_t(6)); }); });
return undefined;
}
// back 4018
Value w5862(const Call& c) { (void)c; Value self = c.self;  const Value clk2_39101 = c.fn->held_()[0]; const Value figured_39129 = c.fn->held_()[1]; const Value U2_39112 = c.fn->held_()[2];  Value p_40313 = c[0]; Value S37_40314 = c[1]; Value D9_40315 = c[2]; 
Value W6_40316 = TX(5358); Value st4_40317 = made(SHAPE(995), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t84752 = p_40313; ({ const Value t84753[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t84754 = p_40313; ({ const Value t84755[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5164), TX(5359), TX(383)}; invoke(t84754, NM(1040), SITE(55198), t84755, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t84752, NM(402), SITE(55199), t84753, uint32_t(5)); }); });
(void)({ const Value t84756 = p_40313; ({ const Value t84757[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5033), TX(4778), Value(1.2)}; invoke(t84756, NM(402), SITE(55200), t84757, uint32_t(5)); }); });
Value top2_40318 = f5695(Value(240.0), U2_39112); double every_40319 = (less(top2_40318, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_40320 = 0.0;
for (; ({ double t84759 = k_40320; (t84759 <= (num(top2_40318) / 2.0)); }); (k_40320 = (k_40320 + 1.0))) {
if (truthy(Jmod(k_40320, 5.0))) {
{
Value a2_40321 = ({ const Value t84760[] = {Value(((-110.0) + ((440.0 * k_40320) / num(top2_40318))))}; call(clk2_39101, undefined, t84760, uint32_t(1)); }); double c2_40322 = std::cos(num(a2_40321)); double s2_40323 = std::sin(num(a2_40321));
(void)({ const Value t84761 = p_40313; ({ const Value t84762[] = {TX(5360), Value(0.7), Value(((-62.0) + (c2_40322 * 57.0))), Value((14.0 + (s2_40323 * 57.0))), Value(((-62.0) + (c2_40322 * 53.0))), Value((14.0 + (s2_40323 * 53.0)))}; invoke(t84761, NM(92), SITE(55201), t84762, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84763[] = {p_40313, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1056), {Value((-110.0)), Value(110.0), Value(6.4), st4_40317, Value(every_40319), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_39129, undefined, t84763, uint32_t(6)); });
(void)({ const Value t84764 = p_40313; ({ const Value t84765[] = {get(U2_39112, NM(304), SITE(55202)), Value((-62.0)), Value((-7.0)), Value(6.4), W6_40316}; invoke(t84764, NM(696), SITE(55203), t84765, uint32_t(5)); }); });
{ double r_40324 = 0.0;
for (; ({ double t84767 = r_40324; less(Value(t84767), get(S37_40314, NM(412), SITE(55204)), 2); }); (void)(r_40324 = (r_40324 + 100.0))) {
if (truthy(Jmod(r_40324, 500.0))) {
{
Value a2_40325 = ({ const Value t84768 = p_40313; ({ const Value t84769[] = {S37_40314, Value(r_40324)}; invoke(t84768, NM(1361), SITE(55205), t84769, uint32_t(2)); }); }); double c2_40326 = std::cos(num(a2_40325)); double s2_40327 = std::sin(num(a2_40325));
(void)({ const Value t84770 = p_40313; ({ const Value t84771[] = {TX(5360), Value(0.7), Value((62.0 + (c2_40326 * 57.0))), Value((14.0 + (s2_40327 * 57.0))), Value((62.0 + (c2_40326 * 53.0))), Value((14.0 + (s2_40327 * 53.0)))}; invoke(t84770, NM(92), SITE(55206), t84771, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t84772 = p_40313; ({ const Value t84773[] = {S37_40314, Value(57.0), made(SHAPE(1023), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W6_40316, W6_40316, W6_40316})})}; invoke(t84772, NM(2430), SITE(55207), t84773, uint32_t(3)); }); });
(void)({ const Value t84774 = p_40313; ({ const Value t84775[] = {S37_40314, get(S37_40314, NM(278), SITE(55208)), get(S37_40314, NM(412), SITE(55209)), Value(47.6), Value(2.2), TX(5361)}; invoke(t84774, NM(878), SITE(55210), t84775, uint32_t(6)); }); });
(void)({ const Value t84776 = p_40313; ({ const Value t84777[] = {S37_40314, Value(40.0), Value(8.4), W6_40316, made(SHAPE(1034), {st4_40317})}; invoke(t84776, NM(2431), SITE(55211), t84777, uint32_t(5)); }); });
(void)({ const Value t84778 = p_40313; ({ const Value t84779[] = {add(add(TX(4794), get(S37_40314, NM(2432), SITE(55212))), TX(4808)), Value(62.0), Value((-7.0)), Value(6.0), W6_40316, made(SHAPE(1024), {Value(46.0)})}; invoke(t84778, NM(696), SITE(55213), t84779, uint32_t(6)); }); });
(void)({ const Value t84780 = get(self, NM(1129), SITE(55214)); ({ const Value t84781[] = {Value(function(w5863, "", 2, {clk2_39101, p_40313, W6_40316, st4_40317}, 2))}; invoke(t84780, NM(12), SITE(55215), t84781, uint32_t(1)); }); });
return undefined;
}
// function 4037
Value w5863(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value p_40313 = c.fn->held_()[1]; const Value W6_40316 = c.fn->held_()[2]; const Value st4_40317 = c.fn->held_()[3];  const Value t84782 = listOf(c[0]); Value X_40328 = element(t84782, 0.0); Value y_40329 = element(t84782, 1.0); Value d_40330 = element(t84782, 2.0); Value a2_40331 = element(t84782, 3.0); Value b_40332 = element(t84782, 4.0); Value n3_40333 = element(t84782, 5.0); Value i_40334 = c[1]; 
{ double k_40335 = 0.0;
for (; (k_40335 <= 8.0); (k_40335 = (k_40335 + 1.0))) {
{
Value w_40336 = ({ const Value t84784[] = {Value((num(d_40330) * ((-6.0) + (12.0 * k_40335))))}; call(clk2_39101, undefined, t84784, uint32_t(1)); }); double c2_40337 = std::cos(num(w_40336)); double s2_40338 = std::sin(num(w_40336)); bool e_40339 = ((k_40335 == 0.0) || (k_40335 == 8.0));
(void)({ const Value t84785 = p_40313; ({ const Value t84786[] = {((truthy(i_40334) ? (k_40335 == 0.0) : (k_40335 == 8.0)) ? TX(5361) : W6_40316), Value((e_40339 ? 2.0 : (truthy(Jmod(k_40335, 4.0)) ? 0.8 : 1.6))), add(X_40328, Value((c2_40337 * 30.0))), add(y_40329, Value((s2_40338 * 30.0))), add(X_40328, Value((c2_40337 * ((e_40339 || (k_40335 == 4.0)) ? 24.0 : 27.0)))), add(y_40329, Value((s2_40338 * ((e_40339 || (k_40335 == 4.0)) ? 24.0 : 27.0))))}; invoke(t84785, NM(92), SITE(55216), t84786, uint32_t(6)); }); });
}
} }
(void)({ const Value t84787 = p_40313; ({ const Value t84788[] = {b_40332, add(X_40328, Value((num(d_40330) * (-1.0)))), Value((num(y_40329) - 36.0)), Value(6.4), W6_40316, st4_40317}; invoke(t84787, NM(2429), SITE(55217), t84788, uint32_t(6)); }); });
(void)({ const Value t84789 = p_40313; ({ const Value t84790[] = {a2_40331, add(X_40328, Value((num(d_40330) * 36.0))), add(y_40329, Value(1.0)), Value(6.4), W6_40316, st4_40317}; invoke(t84789, NM(2429), SITE(55218), t84790, uint32_t(6)); }); });
(void)({ const Value t84791 = p_40313; ({ const Value t84792[] = {n3_40333, X_40328, add(y_40329, Value(16.0)), Value(5.8), TX(5323), made(SHAPE(1024), {Value(28.0)})}; invoke(t84791, NM(696), SITE(55219), t84792, uint32_t(6)); }); });
return undefined;
}
// function 4049
Value w5865(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40340 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value N8_40345 = c.fn->held_()[3]; const Value hub2_40346 = c.fn->held_()[4];  Value f3_40347 = c[0]; Value i_40348 = c[1]; 
const Value t84820 = listOf(element(get(self, NM(1129), SITE(55240)), i_40348)); Value X_40349 = element(t84820, 0.0); Value y_40350 = element(t84820, 1.0); Value d_40351 = element(t84820, 2.0);
(void)({ const Value t84821 = p_40340; ({ const Value t84822[] = {X_40349, y_40350, ({ const Value t84823[] = {Value((num(d_40351) * (90.0 - (96.0 * num(({ const Value t84824[] = {f3_40347, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t84824, uint32_t(3)); }))))))}; call(clk2_39101, undefined, t84823, uint32_t(1)); }), TX(4826), Value(26.0), Value(2.2), N8_40345, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84821, NM(657), SITE(55241), t84822, uint32_t(9)); }); });
(void)({ const Value t84825 = p_40340; ({ const Value t84826[] = {X_40349, y_40350, Value(7.0), hub2_40346}; invoke(t84825, NM(130), SITE(55242), t84826, uint32_t(4)); }); });
return undefined;
}
// live 5597
Value w5963(const Call& c) { Globals& G = *now_; (void)c;     Value p_40946 = c[0]; Value S37_40947 = c[1]; Value D9_40948 = c[2]; Value v_40949 = c[3]; 
Value x_40950 = get(p_40946, NM(0), SITE(56147));
(void)({ const Value t86249 = x_40950; invoke(t86249, NM(54), SITE(56148), nullptr, uint32_t(0)); });
(void)({ const Value t86250 = x_40950; invoke(t86250, NM(148), SITE(56149), nullptr, uint32_t(0)); });
(void)({ const Value t86251 = x_40950; ({ const Value t86252[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t86251, NM(391), SITE(56150), t86252, uint32_t(4)); }); });
(void)({ const Value t86253 = x_40950; ({ const Value t86254[] = {Value(91.0), Value((-8.0))}; invoke(t86253, NM(149), SITE(56151), t86254, uint32_t(2)); }); });
(void)({ const Value t86255 = x_40950; ({ const Value t86256[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU3_163), Value(true)}; invoke(t86255, NM(162), SITE(56152), t86256, uint32_t(6)); }); });
(void)({ const Value t86257 = x_40950; ({ const Value t86258[] = {TX(346)}; invoke(t86257, NM(414), SITE(56153), t86258, uint32_t(1)); }); });
(void)({ const Value t86259 = p_40946; ({ const Value t86260[] = {Value(84.0), Value(40.0), ({ const Value t86261[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t86262[] = {Value(({ Value t86263 = get(v_40949, NM(1739), SITE(56154)); (num(t86263) / num(get(get(D9_40948, NM(907), SITE(56155)), NM(2165), SITE(56156)))); }))}; call(G.clamp3_164, undefined, t86262, uint32_t(1)); }))))))}; call(G.clk_165, undefined, t86261, uint32_t(1)); }), TX(4797), Value(40.0), Value(4.4), TX(5565), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86259, NM(657), SITE(56157), t86260, uint32_t(9)); }); });
(void)({ const Value t86264 = p_40946; ({ const Value t86265[] = {Value((-84.0)), Value(40.0), ({ const Value t86266[] = {Value((200.0 + (132.0 * num(({ const Value t86267[] = {get(v_40949, NM(89), SITE(56158)), D9_40948}; call(G.fuel_177, undefined, t86267, uint32_t(2)); })))))}; call(G.clk_165, undefined, t86266, uint32_t(1)); }), TX(4797), Value(40.0), Value(4.4), TX(5565), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86264, NM(657), SITE(56159), t86265, uint32_t(9)); }); });
(void)({ const Value t86268 = x_40950; invoke(t86268, NM(61), SITE(56160), nullptr, uint32_t(0)); });
(void)({ const Value t86269 = p_40946; ({ const Value t86270[] = {Value(43.0), Value(57.0), Value(4.6), TX(5559), get(v_40949, NM(369), SITE(56161)), TX(5566)}; invoke(t86269, NM(383), SITE(56162), t86270, uint32_t(6)); }); });
(void)({ const Value t86271 = p_40946; ({ const Value t86272[] = {get(v_40949, NM(57), SITE(56163)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t86273 = v_40949; ({ const Value t86274[] = {TX(4887), TX(5567)}; invoke(t86273, NM(365), SITE(56164), t86274, uint32_t(2)); }); }), TX(5568), made(SHAPE(1024), {Value(18.0)})}; invoke(t86271, NM(2437), SITE(56165), t86272, uint32_t(7)); }); });
(void)({ const Value t86275 = p_40946; ({ const Value t86276[] = {get(v_40949, NM(876), SITE(56166)), Value(13.0), Value(52.0), Value(13.5), TX(4887), TX(5568), made(SHAPE(1025), {Value(3.0), Value(34.0)})}; invoke(t86275, NM(2437), SITE(56167), t86276, uint32_t(7)); }); });
(void)({ const Value t86277 = p_40946; ({ const Value t86278[] = {get(v_40949, NM(2438), SITE(56168)), Value(13.0), Value(64.0), Value(6.4), TX(5569), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t86277, NM(60), SITE(56169), t86278, uint32_t(6)); }); });
(void)({ const Value t86279 = p_40946; ({ const Value t86280[] = {Value(0.0), Value((-8.0)), ({ const Value t86281 = p_40946; ({ const Value t86282[] = {S37_40947, get(v_40949, NM(28), SITE(56170))}; invoke(t86281, NM(1361), SITE(56171), t86282, uint32_t(2)); }); }), TX(4797), Value(78.0), Value(5.4), TX(5570), Value(0.0)}; invoke(t86279, NM(657), SITE(56172), t86280, uint32_t(8)); }); });
(void)({ const Value t86283 = p_40946; ({ const Value t86284[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(5571)}; invoke(t86283, NM(130), SITE(56173), t86284, uint32_t(4)); }); });
(void)({ const Value t86285 = p_40946; ({ const Value t86286[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(5572)}; invoke(t86285, NM(450), SITE(56174), t86286, uint32_t(5)); }); });
return undefined;
}
// D9 6241
Value f6008(double r_41215, Value c2_41216, Value e_41217, Value x_41211) { Globals& G = *now_; 
(void)({ const Value t87235 = x_41211; invoke(t87235, NM(148), SITE(56761), nullptr, uint32_t(0)); });
(void)({ const Value t87236 = x_41211; ({ const Value t87237[] = {Value(0.0), Value(22.0), Value(r_41215), Value((G.PI_162 * 1.02)), Value((G.PI_162 * 1.98))}; invoke(t87236, NM(162), SITE(56762), t87237, uint32_t(5)); }); });
(void)({ const Value t87238 = x_41211; ({ const Value t87239[] = {Value(r_41215), Value(74.0), Value((r_41215 - 20.0)), Value(74.0), Value(12.0)}; invoke(t87238, NM(2448), SITE(56763), t87239, uint32_t(5)); }); });
(void)({ const Value t87240 = x_41211; ({ const Value t87241[] = {Value(((-r_41215) + 20.0)), Value(74.0)}; invoke(t87240, NM(62), SITE(56764), t87241, uint32_t(2)); }); });
(void)({ const Value t87242 = x_41211; ({ const Value t87243[] = {Value((-r_41215)), Value(74.0), Value((-r_41215)), Value(30.0), Value(12.0)}; invoke(t87242, NM(2448), SITE(56765), t87243, uint32_t(5)); }); });
(void)({ const Value t87244 = x_41211; invoke(t87244, NM(158), SITE(56766), nullptr, uint32_t(0)); });
(void)({ const Value t87245 = c2_41216; set(x_41211, NM(49), t87245, SITE(56767)); t87245; });
(void)({ const Value t87246 = x_41211; invoke(t87246, NM(74), SITE(56768), nullptr, uint32_t(0)); });
if (truthy(e_41217)) {
{
(void)({ const Value t87247 = e_41217; set(x_41211, NM(146), t87247, SITE(56769)); t87247; });
(void)({ const double t87248 = 1.4; set(x_41211, NM(147), Value(t87248), SITE(56770)); t87248; });
(void)({ const Value t87249 = x_41211; invoke(t87249, NM(150), SITE(56771), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pos 6919
Value w6092(const Call& c) { (void)c; Value self = c.self;    Value S37_41536 = c[0]; Value r_41537 = c[1]; Value now3_41538 = c[2]; 
const Value t88186 = listOf(({ const Value t88184 = self; ({ const Value t88185[] = {S37_41536, r_41537, now3_41538}; invoke(t88184, NM(99), SITE(57408), t88185, uint32_t(3)); }); })); Value a2_41539 = element(t88186, 0.0); Value x_41540 = element(t88186, 1.0);
return ((std::fabs(num(a2_41539)) > 0.95) ? null : listed({x_41540, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// lineTo 7446
Value w6129(const Call& c) { Globals& G = *now_; (void)c;     Value x_41744 = c[0]; Value y_41745 = c[1]; 
(void)({ const Value t88732[] = {x_41744, y_41745}; call(G.see_215, undefined, t88732, uint32_t(2)); });
(void)f27(x_41744, y_41745);
return undefined;
}
// sweep 7831
Value w6233(const Call& c) { Globals& G = *now_; (void)c;     Value t_41921 = c[0]; 
return made(SHAPE(1115), {listed({Value((0.3 + (0.08 * num(({ const Value t88991[] = {Value((num(t_41921) * 3.0))}; call(G.sin_238, undefined, t88991, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t88992[] = {Value((num(t_41921) * 3.0))}; call(G.sin_238, undefined, t88992, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// bow 7842
Value w6244(const Call& c) { Globals& G = *now_; (void)c;     Value t_41930 = c[0]; 
return made(SHAPE(1115), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t89003[] = {t_41930, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_249, undefined, t89003, uint32_t(4)); })))), Value((0.2 * num(({ const Value t89004[] = {t_41930, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_249, undefined, t89004, uint32_t(4)); }))))});
}
// juggle 7865
Value w6255(const Call& c) { Globals& G = *now_; (void)c;     Value t_41946 = c[0]; 
return made(SHAPE(1104), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t89029[] = {Value((num(t_41946) * 9.0))}; call(G.sin_238, undefined, t89029, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t89030[] = {Value((num(t_41946) * 9.0))}; call(G.sin_238, undefined, t89030, uint32_t(1)); })))))}), Value((-0.3))});
}
// back 7906
Value w6280(const Call& c) { (void)c;     Value t_41976 = c[0]; 
return made(SHAPE(1144), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// rings 9426
Value w6328(const Call& c) { Globals& G = *now_; (void)c;     Value wide3_42095 = c[0]; 
return ({ Value t89258 = G.RINGS_316; element(t89258, Jmax(1.0, Jmin(8.0, std::ceil((num(wide3_42095) / 1.6))))); });
}
// burg 10754
Value w6389(const Call& c) { Globals& G = *now_; (void)c;     Value K_42395 = c[0]; Value i_42396 = c[1]; Value T4_42397 = c[2]; 
const Value t89750 = T4_42397; needObject(t89750); Value r_42398 = get(t89750, NM(313), SITE(58459)); double m3_42399 = (Jmax(num(get(T4_42397, NM(361), SITE(58460))), 0.4) * 1.45); double flip4_42400 = (less(({ const Value t89751[] = {Value(1.0)}; call(r_42398, undefined, t89751, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_42401 = ({ const Value t89752[] = {K_42395, get(T4_42397, NM(300), SITE(58461)), add(get(T4_42397, NM(33), SITE(58462)), Value(3.0)), Value(m3_42399), get(T4_42397, NM(92), SITE(58463)), Value(flip4_42400)}; call(G.pen_376, undefined, t89752, uint32_t(6)); }); Value stone2_42402 = listed({({ const Value t89753 = T4_42397; ({ const Value t89754[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t89753, NM(366), SITE(58464), t89754, uint32_t(1)); }); }), ({ const Value t89755 = K_42395; ({ const Value t89756[] = {G.WARM3_373, Value((0.32 * num(({ const Value t89757 = get(K_42395, NM(97), SITE(58465)); ({ const Value t89758[] = {({ const Value t89759[] = {Value(8.0)}; call(r_42398, undefined, t89759, uint32_t(1)); })}; invoke(t89757, NM(390), SITE(58466), t89758, uint32_t(1)); }); }))))}; invoke(t89755, NM(359), SITE(58467), t89756, uint32_t(2)); }); })}); Value slate_42403 = (less(get(K_42395, NM(445), SITE(58470)), Value(0.4), 1) ? ({ const Value t89760 = T4_42397; ({ const Value t89761[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t89760, NM(366), SITE(58468), t89761, uint32_t(1)); }); }) : ({ const Value t89762 = T4_42397; ({ const Value t89763[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t89762, NM(366), SITE(58469), t89763, uint32_t(1)); }); }));
(void)({ const double t89764 = 0.8; set(get(K_42395, NM(127), SITE(58471)), NM(147), Value(t89764), SITE(58472)); t89764; });
(void)({ const Value t89765 = P14_42401; ({ const Value t89766[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_42397, NM(1114), SITE(58473))}; invoke(t89765, NM(129), SITE(58474), t89766, uint32_t(2)); }); });
(void)({ const Value t89767 = P14_42401; ({ const Value t89768[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_42402}; invoke(t89767, NM(129), SITE(58475), t89768, uint32_t(2)); }); });
(void)({ const Value t89769 = P14_42401; ({ const Value t89770[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_42402}; invoke(t89769, NM(259), SITE(58476), t89770, uint32_t(5)); }); });
(void)({ const Value t89771 = P14_42401; ({ const Value t89772[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_42403}; invoke(t89771, NM(129), SITE(58477), t89772, uint32_t(2)); }); });
(void)({ const Value t89773 = P14_42401; ({ const Value t89774[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_42402}; invoke(t89773, NM(259), SITE(58478), t89774, uint32_t(5)); }); });
(void)({ const Value t89775 = P14_42401; ({ const Value t89776[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_42403}; invoke(t89775, NM(129), SITE(58479), t89776, uint32_t(2)); }); });
(void)({ const Value t89777 = P14_42401; ({ const Value t89778[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_42402}; invoke(t89777, NM(259), SITE(58480), t89778, uint32_t(5)); }); });
for (Walk t89779(listed({Value((-9.3)), Value(0.6)})); t89779.next();) { Value a2_42404 = t89779.now();
{
(void)({ const Value t89780 = P14_42401; ({ const Value t89781[] = {a2_42404, Value(29.0), Value(3.2), Value(6.5), stone2_42402}; invoke(t89780, NM(259), SITE(58481), t89781, uint32_t(5)); }); });
(void)({ const Value t89782 = P14_42401; ({ const Value t89783[] = {listed({listed({Value((num(a2_42404) - 0.4)), Value(35.5)}), listed({add(a2_42404, Value(1.6)), Value(42.5)}), listed({add(a2_42404, Value(3.6)), Value(35.5)})}), slate_42403}; invoke(t89782, NM(129), SITE(58482), t89783, uint32_t(2)); }); });
}
}
(void)({ const Value t89784 = P14_42401; ({ const Value t89785[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_42403}; invoke(t89784, NM(129), SITE(58483), t89785, uint32_t(2)); }); });
(void)({ const Value t89786 = P14_42401; ({ const Value t89787[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_42402}; invoke(t89786, NM(259), SITE(58484), t89787, uint32_t(5)); }); });
(void)({ const Value t89788 = P14_42401; ({ const Value t89789[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_42403}; invoke(t89788, NM(129), SITE(58485), t89789, uint32_t(2)); }); });
(void)({ Value t89802 = get(K_42395, NM(127), SITE(58495)); ({ const Value t89801 = ({ const Value t89790 = K_42395; ({ const Value t89791[] = {({ const Value t89792 = K_42395; ({ const Value t89793[] = {({ const Value t89794 = K_42395; ({ const Value t89795[] = {({ const Value t89796 = get(K_42395, NM(97), SITE(58486)); ({ const Value t89797[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t89796, NM(393), SITE(58487), t89797, uint32_t(1)); }); }), get(get(K_42395, NM(97), SITE(58488)), NM(287), SITE(58489)), Value(0.4)}; invoke(t89794, NM(360), SITE(58490), t89795, uint32_t(3)); }); }), G.WARM3_373, Value((0.8 * num(({ const Value t89798 = get(K_42395, NM(97), SITE(58491)); ({ const Value t89799[] = {({ const Value t89800[] = {Value(9.0)}; call(r_42398, undefined, t89800, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t89798, NM(84), SITE(58492), t89799, uint32_t(4)); }); }))))}; invoke(t89792, NM(360), SITE(58493), t89793, uint32_t(3)); }); })}; invoke(t89790, NM(359), SITE(58494), t89791, uint32_t(1)); }); }); set(t89802, NM(49), t89801, SITE(58496)); t89801; }); });
for (Walk t89803(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t89803.next();) { const Value t89804 = listOf(t89803.now()); Value a2_42405 = element(t89804, 0.0); Value b_42406 = element(t89804, 1.0);
(void)({ const Value t89805 = get(K_42395, NM(127), SITE(58497)); ({ const Value t89806[] = {({ const Value t89807 = P14_42401; ({ const Value t89808[] = {a2_42405}; invoke(t89807, NM(300), SITE(58498), t89808, uint32_t(1)); }); }), ({ const Value t89809 = P14_42401; ({ const Value t89810[] = {b_42406}; invoke(t89809, NM(367), SITE(58499), t89810, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_42399))), Value(Jmax(1.1, (1.5 * m3_42399)))}; invoke(t89805, NM(73), SITE(58500), t89806, uint32_t(4)); }); });
}
return undefined;
}
// rowers 10832
Value w6392(const Call& c) { Globals& G = *now_; (void)c;     Value K_42445 = c[0]; Value i_42446 = c[1]; Value T4_42447 = c[2]; 
const Value t89977 = T4_42447; needObject(t89977); Value r_42448 = get(t89977, NM(313), SITE(58598)); Value R3_42449 = ({ const Value t89978[] = {K_42445}; call(G.river_380, undefined, t89978, uint32_t(1)); });
if (((!truthy(R3_42449) || less(get(get(K_42445, NM(97), SITE(58599)), NM(465), SITE(58600)), Value((-2.5)), 0)) || less(get(get(K_42445, NM(309), SITE(58601)), NM(294), SITE(58602)), Value(8.0), 0))) {
return undefined;
}
double z_42450 = (130.0 + (30.0 * num(({ const Value t89979[] = {Value(1.0)}; call(r_42448, undefined, t89979, uint32_t(1)); })))); double dir_42451 = (less(({ const Value t89980[] = {Value(2.0)}; call(r_42448, undefined, t89980, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double m3_42452 = ({ Value t89981 = get(K_42445, NM(101), SITE(58603)); (num(t89981) / num(add(Value(z_42450), get(K_42445, NM(409), SITE(58604))))); }); Value y_42453 = ({ const Value t89982 = K_42445; ({ const Value t89983[] = {get(R3_42449, NM(537), SITE(58605)), Value(z_42450)}; invoke(t89982, NM(420), SITE(58606), t89983, uint32_t(2)); }); }); double h4_42454 = Jmod(num(get(get(K_42445, NM(310), SITE(58607)), NM(89), SITE(58608))), 24.0); bool eight_42455 = ((h4_42454 < 10.0) || (h4_42454 > 16.5)); Value x_42456 = ({ Value t89986 = get(i_42446, NM(283), SITE(58609)); add(t89986, ({ const Value t89984[] = {K_42445, Value(400.0), Value((eight_42455 ? 4.6 : 1.4)), ({ const Value t89985[] = {Value(3.0)}; call(r_42448, undefined, t89985, uint32_t(1)); }), Value(dir_42451)}; call(G.run2_381, undefined, t89984, uint32_t(5)); })); }); const Value t89987 = K_42445; needObject(t89987); Value c2_42457 = get(t89987, NM(127), SITE(58610));
{ double b_42458 = 0.0;
for (; (b_42458 < (eight_42455 ? 1.0 : 4.0)); (b_42458 = (b_42458 + 1.0))) {
{
Value X_42459 = ({ const Value t89989 = K_42445; ({ const Value t89990[] = {Value((num(add(x_42456, Value((b_42458 * 9.0)))) - 12.0)), Value((z_42450 + (b_42458 * 3.0)))}; invoke(t89989, NM(419), SITE(58611), t89990, uint32_t(2)); }); }); double L2_42460 = (eight_42455 ? 17.6 : 4.4); double n3_42461 = (eight_42455 ? 9.0 : 1.0);
if ((less(X_42459, Value((num(get(get(K_42445, NM(259), SITE(58612)), NM(0), SITE(58613))) - 40.0)), 0) || less(X_42459, add(get(K_42445, NM(422), SITE(58614)), Value(40.0)), 1))) {
continue;
}
Value P14_42462 = ({ const Value t89991[] = {K_42445, X_42459, y_42453, Value(m3_42452), get(T4_42447, NM(92), SITE(58615)), Value(dir_42451)}; call(G.pen_376, undefined, t89991, uint32_t(6)); });
(void)({ const double t89992 = 0.7; set(get(K_42445, NM(127), SITE(58616)), NM(147), Value(t89992), SITE(58617)); t89992; });
(void)({ const Value t89993 = P14_42462; ({ const Value t89994[] = {listed({listed({Value(((-L2_42460) / 2.0)), Value(0.05)}), listed({Value((((-L2_42460) / 2.0) + 0.8)), Value(0.32)}), listed({Value(((L2_42460 / 2.0) - 0.8)), Value(0.32)}), listed({Value((L2_42460 / 2.0)), Value(0.05)})}), ({ const Value t89995 = T4_42447; ({ const Value t89996[] = {(eight_42455 ? listed({Value(206.0), Value(186.0), Value(132.0)}) : ({ Value t89997 = listed({listed({Value(186.0), Value(74.0), Value(54.0)}), listed({Value(212.0), Value(172.0), Value(66.0)}), listed({Value(72.0), Value(118.0), Value(96.0)})}); element(t89997, Jmod(b_42458, 3.0)); }))}; invoke(t89995, NM(366), SITE(58618), t89996, uint32_t(1)); }); })}; invoke(t89993, NM(129), SITE(58619), t89994, uint32_t(2)); }); });
double beat2_42463 = (({ Value t89998 = get(K_42445, NM(90), SITE(58620)); (num(t89998) * G.TAU11_371); }) / (eight_42455 ? 2.0 : 2.6)); double lean4_42464 = (0.34 * std::sin(beat2_42463));
{ double e_42465 = 0.0;
for (; (e_42465 < n3_42461); (e_42465 = (e_42465 + 1.0))) {
{
double a2_42466 = (eight_42455 ? ((-6.6) + (e_42465 * 1.55)) : 0.0);
(void)({ const Value t90000 = P14_42462; ({ const Value t90001[] = {listed({listed({listed({Value(a2_42466), Value(0.3)}), listed({Value((a2_42466 + lean4_42464)), Value(1.1)})})}), ({ const Value t90002 = T4_42447; ({ const Value t90003[] = {listed({Value(64.0), Value(92.0), Value(130.0)})}; invoke(t90002, NM(366), SITE(58621), t90003, uint32_t(1)); }); }), Value(Jmax(1.1, (0.3 * m3_42452)))}; invoke(t90000, NM(372), SITE(58622), t90001, uint32_t(3)); }); });
(void)({ const Value t90006 = ({ const Value t90004 = T4_42447; ({ const Value t90005[] = {listed({Value(188.0), Value(152.0), Value(126.0)})}; invoke(t90004, NM(366), SITE(58623), t90005, uint32_t(1)); }); }); set(c2_42457, NM(49), t90006, SITE(58624)); t90006; });
(void)({ const Value t90007 = c2_42457; invoke(t90007, NM(148), SITE(58625), nullptr, uint32_t(0)); });
(void)({ const Value t90008 = c2_42457; ({ const Value t90009[] = {({ const Value t90010 = P14_42462; ({ const Value t90011[] = {Value((a2_42466 + (lean4_42464 * 1.1)))}; invoke(t90010, NM(300), SITE(58626), t90011, uint32_t(1)); }); }), ({ const Value t90012 = P14_42462; ({ const Value t90013[] = {Value(1.28)}; invoke(t90012, NM(367), SITE(58627), t90013, uint32_t(1)); }); }), Value(Jmax(0.7, (0.15 * m3_42452))), Value(0.0), Value(G.TAU11_371)}; invoke(t90008, NM(162), SITE(58628), t90009, uint32_t(5)); }); });
(void)({ const Value t90014 = c2_42457; invoke(t90014, NM(74), SITE(58629), nullptr, uint32_t(0)); });
if ((e_42465 < 8.0)) {
{
double q2_42467 = (std::cos(beat2_42463) * 1.3);
(void)({ const Value t90015 = P14_42462; ({ const Value t90016[] = {listed({listed({listed({Value((a2_42466 + lean4_42464)), Value(0.75)}), listed({Value((a2_42466 + q2_42467)), Value((0.02 + ((std::sin(beat2_42463) > 0.0) ? 0.5 : 0.0)))})})}), get(T4_42447, NM(92), SITE(58630)), Value(0.7)}; invoke(t90015, NM(372), SITE(58631), t90016, uint32_t(3)); }); });
}
}
}
} }
}
} }
return undefined;
}
// ground 10984
Value w6408(const Call& c) { (void)c;     Value K_42572 = c[0]; Value X_42573 = c[1]; 
Value h4_42574 = Value(array());
{ double e_42575 = 0.0;
for (; (e_42575 < 7.0); (e_42575 = (e_42575 + 1.0))) {
(void)({ const Value t90315 = h4_42574; ({ const Value t90316[] = {({ const Value t90317 = get(K_42572, NM(287), SITE(58827)); ({ const Value t90318[] = {Value(({ double t90319 = (num(X_42573) - 27.0); (t90319 + (e_42575 * 9.0)); })), Value(53.0)}; invoke(t90317, NM(6), SITE(58828), t90318, uint32_t(2)); }); })}; invoke(t90315, NM(5), SITE(58829), t90316, uint32_t(1)); }); });
} }
return Value(function(w6409, "", 1, {X_42573, K_42572, h4_42574}, 2));
}
// function 15733
Value w6770(const Call& c) { (void)c;     Value R3_45088 = c[0]; 
return Value((truthy(get(R3_45088, NM(462), SITE(63450))) ? 1.0 : 0.0));
}
// LEAFY 16182
Value w6793(const Call& c) { (void)c;     Value r_45197 = c[0]; 
return (less(r_45197, Value(0.55), 0) ? listed({TX(51), Value(8.0), Value(16.0)}) : (less(r_45197, Value(0.72), 0) ? listed({TX(6078), Value(8.0), Value(15.0)}) : (less(r_45197, Value(0.84), 0) ? listed({TX(1655), Value(14.0), Value(22.0)}) : listed({TX(236), Value(1.5), Value(4.0)}))));
}
// function 17169
Value w6867(const Call& c) { Globals& G = *now_; (void)c;   const Value g_45547 = c.fn->held_()[0]; const Value r_45555 = c.fn->held_()[1]; const Value a2_45554 = c.fn->held_()[2];  Value e_45556 = c[0]; 
double u_45557 = ({ double t98462 = ((num(get(g_45547, NM(1212), SITE(64161))) / num(r_45555)) * (-1.0)); (t98462 + ((num(e_45556) * G.TAU8_338) / 6.0)); });
return listed({listed({Value((num(a2_45554) - (std::cos(u_45557) * num(r_45555)))), Value((num(r_45555) - (std::sin(u_45557) * num(r_45555))))}), listed({add(a2_45554, Value((std::cos(u_45557) * num(r_45555)))), add(r_45555, Value((std::sin(u_45557) * num(r_45555))))})});
}
// wait 19659
Value w6966(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45906 = c[0]; 
return Value(({ Value t99278 = get(q2_45906, NM(1589), SITE(64619)); (num(t99278) - ({ double t99277 = (num(({ const Value t99275 = get(q2_45906, NM(2383), SITE(64620)); truthy(t99275) ? t99275 : get(q2_45906, NM(1589), SITE(64621)); })) * 0.9); (t99277 * std::log((1.0 - (0.97 * num(({ const Value t99276 = self; invoke(t99276, NM(1282), SITE(64622), nullptr, uint32_t(0)); })))))); })); }));
}
// dress 20142
Value w7006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46043 = c[0]; Value k0_46044 = c[1]; Value e_46045 = c[2]; Value q2_46046 = c[3]; 
Value D9_46047 = ({ const Value t99709 = get(q2_46046, NM(1423), SITE(65100)); truthy(t99709) ? t99709 : Value(object()); });
(void)({ const Value t99711 = ({ const Value t99710 = element(G.VOICE_657, k0_46044); truthy(t99710) ? t99710 : Value(0.0); }); set(o_46043, NM(879), t99711, SITE(65101)); t99711; });
(void)({ const double t99712 = 760.0; set(o_46043, NM(449), Value(t99712), SITE(65102)); t99712; });
(void)({ const Value t99718 = ({ const Value t99713[] = {Value((num(({ const Value t99717 = ({ Value t99715; t99715 = ({ const Value t99716 = element(G.CAN_649, k0_46044); if (t99716.none()) goto L99714; element(t99716, 0.0); }); L99714: t99715; }); truthy(t99717) ? t99717 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp_24, undefined, t99713, uint32_t(3)); }); set(o_46043, NM(2534), t99718, SITE(65103)); t99718; });
(void)({ const double t99719 = 2.8; set(o_46043, NM(700), Value(t99719), SITE(65104)); t99719; });
(void)({ const double t99720 = 0.95; set(o_46043, NM(425), Value(t99720), SITE(65105)); t99720; });
(void)({ const double t99721 = 6.0; set(o_46043, NM(301), Value(t99721), SITE(65106)); t99721; });
(void)({ const Value t99725 = ({ Value t99724 = element(e_46045, 2.0); element(t99724, std::floor(({ Value t99723 = ({ const Value t99722 = self; invoke(t99722, NM(1282), SITE(65107), nullptr, uint32_t(0)); }); (num(t99723) * num(lengthOf(element(e_46045, 2.0), SITE(65108)))); }))); }); set(o_46043, NM(393), t99725, SITE(65109)); t99725; });
(void)({ const bool t99726 = true; set(o_46043, NM(1437), Value(t99726), SITE(65110)); t99726; });
if (({ Value t99729 = ({ const Value t99727 = self; invoke(t99727, NM(1282), SITE(65111), nullptr, uint32_t(0)); }); less(t99729, ({ const Value t99728 = get(D9_46047, NM(678), SITE(65112)); truthy(t99728) ? t99728 : Value(0.0); }), 0); })) {
(void)({ const Value t99733 = ({ Value t99732 = get(q2_46046, NM(2535), SITE(65113)); element(t99732, std::floor(({ Value t99731 = ({ const Value t99730 = self; invoke(t99730, NM(1282), SITE(65114), nullptr, uint32_t(0)); }); (num(t99731) * num(lengthOf(get(q2_46046, NM(2535), SITE(65115)), SITE(65116)))); }))); }); set(o_46043, NM(678), t99733, SITE(65117)); t99733; });
}
if (({ Value t99736 = ({ const Value t99734 = self; invoke(t99734, NM(1282), SITE(65118), nullptr, uint32_t(0)); }); less(t99736, ({ const Value t99735 = get(D9_46047, NM(680), SITE(65119)); truthy(t99735) ? t99735 : Value(0.0); }), 0); })) {
(void)({ const double t99738 = (1.0 + std::floor((num(({ const Value t99737 = self; invoke(t99737, NM(1282), SITE(65120), nullptr, uint32_t(0)); })) * 3.0))); set(o_46043, NM(680), Value(t99738), SITE(65121)); t99738; });
}
if ((({ Value t99741 = ({ const Value t99739 = self; invoke(t99739, NM(1282), SITE(65122), nullptr, uint32_t(0)); }); less(t99741, ({ const Value t99740 = get(D9_46047, NM(681), SITE(65123)); truthy(t99740) ? t99740 : Value(0.0); }), 0); }) && !truthy(({ const Value t99742 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t99743[] = {k0_46044}; invoke(t99742, NM(401), SITE(65124), t99743, uint32_t(1)); }); })))) {
(void)({ const bool t99744 = true; set(o_46043, NM(681), Value(t99744), SITE(65125)); t99744; });
}
if ((((({ Value t99747 = ({ const Value t99745 = self; invoke(t99745, NM(1282), SITE(65126), nullptr, uint32_t(0)); }); less(t99747, ({ const Value t99746 = get(D9_46047, NM(2536), SITE(65127)); truthy(t99746) ? t99746 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_46044)), TX(1608))) && !equal(k0_46044, Value(12.0))) && !equal(k0_46044, Value(1.0)))) {
(void)({ const bool t99748 = true; set(o_46043, NM(164), Value(t99748), SITE(65128)); t99748; });
}
return undefined;
}
// function 20331
Value w7023(const Call& c) { (void)c;   const Value s2_46131 = c.fn->held_()[0];  Value o_46155 = c[0]; 
return Value(({ Value t100045 = get(o_46155, NM(283), SITE(65455)); less(t100045, add(s2_46131, Value(200.0)), 1); }));
}
// function 20379
Value w7028(const Call& c) { (void)c;   const Value q2_46176 = c.fn->held_()[0]; Box* x_46180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at11_46179 = num(c.fn->held_()[2]); const Value T4_46175 = c.fn->held_()[3];  Value o_46181 = c[0]; Value i_46182 = c[1]; 
if (truthy(i_46182)) {
(void)(x_46180->v = Value(({ Value t100100 = x_46180->v; (num(t100100) - ({ double t100099 = (num(({ Value t100098 = get(o_46181, NM(11), SITE(65506)); add(t100098, get(({ Value t100097 = get(q2_46176, NM(1371), SITE(65507)); element(t100097, (num(i_46182) - 1.0)); }), NM(11), SITE(65508))); })) / 2.0); (t100099 + (equal(i_46182, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t100101 = global(NM(2), SITE(65509)); ({ const Value t100102[] = {o_46181, made(SHAPE(1243), {x_46180->v, Value(at11_46179), Value(at11_46179), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_46181, NM(679), SITE(65510)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_46182, Value(0.0)) && less(lengthOf(get(q2_46176, NM(1371), SITE(65514)), SITE(65515)), Value(1.0), 1)) ? get(get(get(T4_46175, NM(807), SITE(65511)), NM(2515), SITE(65512)), NM(494), SITE(65513)) : null), Value(equal(i_46182, Value(0.0)))})}; invoke(t100101, NM(542), SITE(65516), t100102, uint32_t(2)); }); });
if (!truthy(({ const Value t100103 = get(T4_46175, NM(330), SITE(65517)); ({ const Value t100104[] = {o_46181}; invoke(t100103, NM(401), SITE(65518), t100104, uint32_t(1)); }); }))) {
(void)({ const Value t100105 = get(T4_46175, NM(330), SITE(65519)); ({ const Value t100106[] = {o_46181}; invoke(t100105, NM(5), SITE(65520), t100106, uint32_t(1)); }); });
}
(void)({ const Value t100107 = get(q2_46176, NM(330), SITE(65521)); ({ const Value t100108[] = {o_46181}; invoke(t100107, NM(5), SITE(65522), t100108, uint32_t(1)); }); });
return undefined;
}
// wrong 21165
Value w7117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(88), SITE(66585)), null) || ({ Value t101161 = get(get(self, NM(807), SITE(66586)), NM(901), SITE(66587)); less(t101161, Value((num(({ const Value t101160 = ({ Value t101158; t101158 = ({ const Value t101159 = get(self, NM(659), SITE(66588)); if (t101159.none()) goto L101157; get(t101159, NM(304), SITE(66589)); }); L101157: t101158; }); !t101160.none() ? t101160 : get(self, NM(304), SITE(66590)); })) - 0.5)), 1); })));
}
// function 22481
Value w7187(const Call& c) { (void)c;   const Value o_47179 = c.fn->held_()[0];  Value x_47203 = c[0]; 
return Value(((((less(get(x_47203, NM(121), SITE(68951)), Value(0.0), 1) && !truthy(get(x_47203, NM(636), SITE(68952)))) && less(get(x_47203, NM(6), SITE(68953)), Value(0.4), 1)) && (({ Value t103138 = get(o_47179, NM(283), SITE(68954)); (num(t103138) - num(get(x_47203, NM(283), SITE(68955)))); }) > (-8.0))) && ({ double t103141 = ({ Value t103139 = get(o_47179, NM(283), SITE(68956)); (num(t103139) - num(get(x_47203, NM(283), SITE(68957)))); }); (t103141 < (60.0 + (num(({ Value t103140 = get(o_47179, NM(321), SITE(68958)); add(t103140, get(x_47203, NM(321), SITE(68959))); })) * 5.0))); })));
}
// verge 26188
Value w7295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47726 = c[0]; Value side7_47727 = c[1]; 
return ({ const Value t104123[] = {({ const Value t104125 = self; Value t104124 = get(t104125, NM(2067), SITE(69662)); if (!truthy(t104124)) { t104124 = construct(global(NM(511), SITE(69664)), nullptr, uint32_t(0)); set(t104125, NM(2067), t104124, SITE(69663)); } t104124; }), Value(({ double t104126 = (std::floor((num(s2_47726) / 10.0)) * 2.0); (t104126 + (less(side7_47727, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w7296, "", 0, {s2_47726, side7_47727, self}, 2))}; call(G.keep_829, undefined, t104123, uint32_t(3)); });
}
// q 26397
Value w7321(const Call& c) { Globals& G = *now_; (void)c;     Value l_47806 = c[0]; Value a2_47807 = restArgs(c, 1); 
return element(l_47806, std::floor(({ Value t104290 = ({ Arr* t104289 = array(1); spread(t104289, a2_47807); const Value t104289r = call(G.hash_28, undefined, t104289->a, uint32_t(t104289->n)); keep(t104289); t104289r; }); (num(t104290) * num(lengthOf(l_47806, SITE(69794)))); })));
}
// steps 28043
Value w7438(const Call& c) { (void)c;     Value who4_48216 = c[0]; Value list4_48217 = c[1]; Value t105824 = c[2]; if (t105824.undef()) t105824 = Value(object()); Value o_48218 = t105824; 
return Value(function(w7439, "", 1, {who4_48216, o_48218, list4_48217}, 0));
}
// function 28233
Value w7465(const Call& c) { (void)c;   const Value S37_48295 = c.fn->held_()[0]; const Value X_48300 = c.fn->held_()[1];  Value a2_48304 = c[0]; Value i_48305 = c[1]; 
return ({ const Value t106326 = a2_48304; ({ const Value t106327[] = {({ Value t106328 = get(S37_48295, NM(0), SITE(71560)); add(t106328, element(X_48300, i_48305)); }), ({ Value t106329 = get(S37_48295, NM(298), SITE(71561)); add(t106329, Value((less(i_48305, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t106326, NM(895), SITE(71562), t106327, uint32_t(2)); }); });
}
// function 28255
Value w7470(const Call& c) { (void)c;   const Value S37_48295 = c.fn->held_()[0];  Value a2_48314 = c[0]; 
return ({ const Value t106346 = a2_48314; ({ const Value t106347[] = {({ const Value t106348 = S37_48295; ({ const Value t106349[] = {TX(741), TX(697), TX(217)}; invoke(t106348, NM(896), SITE(71576), t106349, uint32_t(3)); }); }), Value(3.0)}; invoke(t106346, NM(899), SITE(71577), t106347, uint32_t(2)); }); });
}
// start 34339
Value w7660(const Call& c) { (void)c; Value self = c.self;  const Value L2_48875 = c.fn->held_()[0];   
(void)({ const Value t109291 = L2_48875; ({ const Value t109292[] = {TX(1155), Value((-16.0)), self}; invoke(t109291, NM(879), SITE(73765), t109292, uint32_t(3)); }); });
return undefined;
}
// dark 34922
Value w7764(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49220 = c[0]; 
return add(TX(1355), ({ const Value t110267 = ({ const Value t110265 = ({ const Value t110264[] = {q2_49220}; call(G.hx4_1003, undefined, t110264, uint32_t(1)); }); ({ const Value t110266[] = {Value(function(w7765, "", 1, {}, 2))}; invoke(t110265, NM(41), SITE(74696), t110266, uint32_t(1)); }); }); ({ const Value t110268[] = {TX(26)}; invoke(t110267, NM(42), SITE(74697), t110268, uint32_t(1)); }); }));
}
// wheel2 34991
Value w7776(const Call& c) { (void)c;     Value P14_49262 = c[0]; Value t_49263 = c[1]; Value x_49264 = c[2]; Value r_49265 = c[3]; Value t110326 = c[4]; if (t110326.undef()) t110326 = TX(171); Value col_49266 = t110326; 
(void)({ const Value t110327 = P14_49262; ({ const Value t110328[] = {x_49264, r_49265, r_49265, ({ const Value t110329[] = {col_49266}; call(t_49263, undefined, t110329, uint32_t(1)); })}; invoke(t110327, NM(130), SITE(74734), t110328, uint32_t(4)); }); });
(void)({ const Value t110330 = P14_49262; ({ const Value t110331[] = {x_49264, r_49265, Value((num(r_49265) * 0.55)), ({ const Value t110332[] = {TX(103)}; call(t_49263, undefined, t110332, uint32_t(1)); }), Value(false)}; invoke(t110330, NM(130), SITE(74735), t110331, uint32_t(5)); }); });
return undefined;
}
// function 36753
Value w7893(const Call& c) { (void)c;   const Value K_50069 = c.fn->held_()[0]; const Value p_50076 = c.fn->held_()[1]; const Value q2_50075 = c.fn->held_()[2];   
return ({ const Value t111998 = K_50069; ({ const Value t111999[] = {get(p_50076, NM(88), SITE(75922)), get(q2_50075, NM(300), SITE(75923)), get(q2_50075, NM(298), SITE(75924)), get(p_50076, NM(133), SITE(75925))}; invoke(t111998, NM(923), SITE(75926), t111999, uint32_t(4)); }); });
}
// at 36883
Value w7900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t112029 = get(self, NM(659), SITE(75953)); element(t112029, (num(lengthOf(get(self, NM(659), SITE(75954)), SITE(75955))) - 1.0)); });
}
// draw 38185
Value w7924(const Call& c) { (void)c;     Value x_50220 = c[0]; Value w_50221 = c[1]; Value h4_50222 = c[2]; 
Value g_50223 = ({ const Value t112231 = x_50220; ({ const Value t112232[] = {Value(0.0), Value(0.0), w_50221, Value((num(h4_50222) * 0.8))}; invoke(t112231, NM(66), SITE(76046), t112232, uint32_t(4)); }); });
(void)({ const Value t112233 = listed({listed({TX(6360), Value(0.0)}), listed({TX(6361), Value(0.28)}), listed({TX(6362), Value(0.5)}), listed({TX(6363), Value(0.68)}), listed({TX(6364), Value(0.86)}), listed({TX(6365), Value(1.0)})}); ({ const Value t112234[] = {Value(function(w7925, "", 1, {g_50223}, 2))}; invoke(t112233, NM(12), SITE(76047), t112234, uint32_t(1)); }); });
(void)({ const Value t112235 = g_50223; set(x_50220, NM(49), t112235, SITE(76048)); t112235; });
(void)({ const Value t112236 = x_50220; ({ const Value t112237[] = {Value(0.0), Value(0.0), w_50221, h4_50222}; invoke(t112236, NM(73), SITE(76049), t112237, uint32_t(4)); }); });
return undefined;
}
// function 38508
Value w7953(const Call& c) { (void)c;     Value q2_50345 = c[0]; 
return ({ const Value t112505 = q2_50345; ({ const Value t112506[] = {TX(1399)}; invoke(t112505, NM(45), SITE(76174), t112506, uint32_t(1)); }); });
}
// function 41554
Value w7994(const Call& c) { (void)c;     Value q2_50486 = c[0]; 
return ({ const Value t112795 = ({ const Value t112793 = q2_50486; ({ const Value t112794[] = {TX(25)}; invoke(t112793, NM(45), SITE(76343), t112794, uint32_t(1)); }); }); ({ const Value t112796[] = {global(NM(1021), SITE(76344))}; invoke(t112795, NM(41), SITE(76345), t112796, uint32_t(1)); }); });
}
// function 44884
Value w8162(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51422 = c.fn->held_()[0]; const Value ph_51419 = c.fn->held_()[1]; const Value C3_51423 = c.fn->held_()[2]; const Value P14_51421 = c.fn->held_()[3]; const double turn4_51424 = num(c.fn->held_()[4]); const Value W6_51417 = c.fn->held_()[5];  Value x_51426 = c[0]; Value y_51427 = c[1]; 
Value m3_51428 = ({ const Value t114425[] = {add(Value((num(x_51426) * 0.4)), s2_51422), Value(({ double t114426 = (num(y_51427) * 0.4); (t114426 + (num(ph_51419) * 0.01)); }))}; call(G.fb_1219, undefined, t114425, uint32_t(2)); }); Value f3_51429 = ({ const Value t114427[] = {Value((num(x_51426) * 1.3)), add(Value((num(y_51427) * 1.3)), s2_51422)}; call(G.fb_1219, undefined, t114427, uint32_t(2)); }); Value f22_51430 = ({ const Value t114428[] = {Value((num(x_51426) * 3.2)), add(Value((num(y_51427) * 3.2)), s2_51422)}; call(G.fb_1219, undefined, t114428, uint32_t(2)); });
Value X_51431 = add(x_51426, Value((0.03 * num(m3_51428)))); Value Y_51432 = add(y_51427, Value((0.015 * num(f3_51429))));
for (Walk t114429(C3_51423); t114429.next();) { const Value t114430 = listOf(t114429.now()); Value cx_51436 = element(t114430, 0.0); Value cy_51437 = element(t114430, 1.0); Value k_51438 = element(t114430, 2.0);
{
double dx_51439 = (num(X_51431) - num(cx_51436)); double dy_51440 = ((num(Y_51432) - num(cy_51437)) * 1.1); double d2_51441 = (((dx_51439 * dx_51439) + (dy_51440 * dy_51440)) / (((num(P14_51421) * num(P14_51421)) * 0.1) * num(k_51438)));
if ((d2_51441 < 6.0)) {
{
double a2_51442 = (((-turn4_51424) * num(k_51438)) * std::exp((-d2_51441))); double ca_51443 = std::cos(a2_51442); double sa_51444 = std::sin(a2_51442);
(void)(X_51431 = Value((num(add(cx_51436, Value((dx_51439 * ca_51443)))) - (dy_51440 * sa_51444))));
(void)(Y_51432 = add(cy_51437, Value((((dx_51439 * sa_51444) + (dy_51440 * ca_51443)) / 1.1))));
}
}
}
}
Value e_51433 = ({ const Value t114431[] = {Value(({ double t114432 = Jmin(num(x_51426), (num(W6_51417) - num(x_51426))); (t114432 / (num(W6_51417) * 0.2)); }))}; call(G.clamp_24, undefined, t114431, uint32_t(1)); }); double d_51434 = ({ double t114435 = ({ double t114434 = (({ double t114433 = (0.54 + (0.05 * num(m3_51428))); (t114433 - num(Y_51432)); }) * 5.0); (t114434 + (0.35 * num(f3_51429))); }); (t114435 + (0.2 * num(f22_51430))); }); double b_51435 = ({ double t114436 = (0.2 + (0.08 * num(m3_51428))); (t114436 + (0.03 * num(f3_51429))); });
(void)(G.A_1221 = Value(({ double t114443 = ({ double t114441 = ({ Value t114439 = ({ const Value t114437[] = {Value(d_51434), Value((-0.1)), Value(0.6)}; call(G.ease_27, undefined, t114437, uint32_t(3)); }); (num(t114439) * num(({ const Value t114438[] = {y_51427, Value((b_51435 - 0.07)), Value((b_51435 + 0.09))}; call(G.ease_27, undefined, t114438, uint32_t(3)); }))); }); (t114441 * num(({ const Value t114440[] = {e_51433}; call(G.S4_1210, undefined, t114440, uint32_t(1)); }))); }); (t114443 * num(({ const Value t114442[] = {Value((0.95 + (0.5 * num(m3_51428))))}; call(G.clamp_24, undefined, t114442, uint32_t(1)); }))); })));
(void)(G.H2_1222 = Value(({ double t114447 = ({ double t114445 = (0.1 * num(({ const Value t114444[] = {Value(d_51434), Value(0.0), Value(1.6)}; call(G.ease_27, undefined, t114444, uint32_t(3)); }))); (t114445 + (0.02 * num(f3_51429))); }); (t114447 + (0.012 * num(({ const Value t114446[] = {Value((num(x_51426) * 0.8)), Value((num(y_51427) * 0.8))}; call(G.wo_1220, undefined, t114446, uint32_t(2)); })))); })));
(void)(G.O_1223 = ({ const Value t114448[] = {Value(({ double t114450 = (0.62 - (1.0 * (num(y_51427) - 0.2))); (t114450 + (0.22 * num(({ const Value t114449[] = {Value(d_51434), Value(0.5), Value(2.4)}; call(G.ease_27, undefined, t114449, uint32_t(3)); })))); }))}; call(G.clamp_24, undefined, t114448, uint32_t(1)); }));
return undefined;
}
// place2 45237
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value K_51762 = c[0]; 
double d_51763 = ({ Value t114809 = get(get(get(K_51762, NM(432), SITE(77069)), NM(388), SITE(77070)), NM(438), SITE(77071)); (num(t114809) - num(get(K_51762, NM(433), SITE(77072)))); });
(void)(d_51763 = ({ double t114812 = d_51763; (t114812 - ({ double t114811 = G.TAU25_1244; (t114811 * Jround(({ double t114810 = d_51763; (t114810 / G.TAU25_1244); }))); })); }));
Value q2_51764 = ({ const Value t114813[] = {Value(d_51763), Value((-1.25)), Value(1.25)}; call(G.clamp_24, undefined, t114813, uint32_t(3)); }); Value round13_51765 = get(get(K_51762, NM(310), SITE(77073)), NM(40), SITE(77074));
return made(SHAPE(1398), {Value(d_51763), ({ Value t114817 = ({ Value t114815 = get(get(K_51762, NM(259), SITE(77075)), NM(0), SITE(77076)); add(t114815, Value((({ Value t114814 = get(K_51762, NM(422), SITE(77077)); (num(t114814) - num(get(get(K_51762, NM(259), SITE(77078)), NM(0), SITE(77079)))); }) / 2.0))); }); add(t114817, Value(({ Value t114816 = get(K_51762, NM(101), SITE(77080)); (num(t114816) * (truthy(round13_51765) ? d_51763 : std::tan(num(q2_51764)))); }))); }), Value(({ Value t114821 = get(K_51762, NM(705), SITE(77081)); (num(t114821) - ({ double t114820 = ({ Value t114819 = get(K_51762, NM(101), SITE(77082)); (num(t114819) * std::tan(num(({ const Value t114818[] = {get(get(get(K_51762, NM(432), SITE(77083)), NM(388), SITE(77084)), NM(435), SITE(77085)), Value((-0.1)), Value(1.3)}; call(G.clamp_24, undefined, t114818, uint32_t(3)); })))); }); (t114820 / (truthy(round13_51765) ? 1.0 : std::cos(num(q2_51764)))); })); })), Value((1.0 - num(({ const Value t114822[] = {Value(std::fabs(d_51763)), Value(0.8), Value(1.35)}; call(G.ease_27, undefined, t114822, uint32_t(3)); }))))});
}
// function 45589
Value w8204(const Call& c) { (void)c;     const Value t114830 = listOf(c[0]); Value z_51781 = element(t114830, 0.0); Value gap3_51782 = element(t114830, 1.0); Value far6_51783 = element(t114830, 2.0); Value i_51784 = c[1]; 
return made(SHAPE(1402), {TX(1622), z_51781, gap3_51782, (truthy(far6_51783) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far6_51783) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far6_51783) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_51784});
}
// all6 48168
Value f8385(Value l_52858, Value c2_52817) { Globals& G = *now_; 
(void)({ const Value t118142 = c2_52817; invoke(t118142, NM(148), SITE(80017), nullptr, uint32_t(0)); });
for (Walk t118143(l_52858); t118143.next();) { const Value t118144 = listOf(t118143.now()); Value x_52859 = element(t118144, 0.0); Value y_52860 = element(t118144, 1.0); Value rx_52861 = element(t118144, 2.0); Value ry_52862 = element(t118144, 3.0); Value p_52863 = element(t118144, 4.0);
{
double u_52864 = (num(rx_52861) * 0.45); double d_52865 = (num(ry_52862) * 0.3);
(void)({ const Value t118145 = c2_52817; ({ const Value t118146[] = {add(x_52859, rx_52861), y_52860}; invoke(t118145, NM(149), SITE(80018), t118146, uint32_t(2)); }); });
(void)({ const Value t118147 = c2_52817; ({ const Value t118148[] = {x_52859, y_52860, rx_52861, ry_52862, Value((-num(p_52863))), Value(0.0), Value(G.TAU28_1319)}; invoke(t118147, NM(170), SITE(80019), t118148, uint32_t(7)); }); });
(void)({ const Value t118149 = c2_52817; ({ const Value t118150[] = {Value((num(x_52859) - (u_52864 * 0.2))), add(y_52860, Value(d_52865))}; invoke(t118149, NM(149), SITE(80020), t118150, uint32_t(2)); }); });
(void)({ const Value t118151 = c2_52817; ({ const Value t118152[] = {Value((num(x_52859) - (num(rx_52861) * 0.75))), add(y_52860, Value(d_52865)), Value(u_52864), Value((num(ry_52862) * 0.62)), Value((-num(p_52863))), Value(0.0), Value(G.TAU28_1319)}; invoke(t118151, NM(170), SITE(80021), t118152, uint32_t(7)); }); });
(void)({ const Value t118153 = c2_52817; ({ const Value t118154[] = {add(add(x_52859, Value((num(rx_52861) * 0.7))), Value(u_52864)), Value((num(y_52860) - d_52865))}; invoke(t118153, NM(149), SITE(80022), t118154, uint32_t(2)); }); });
(void)({ const Value t118155 = c2_52817; ({ const Value t118156[] = {add(x_52859, Value((num(rx_52861) * 0.7))), Value((num(y_52860) - d_52865)), Value(u_52864), Value((num(ry_52862) * 0.55)), Value((-num(p_52863))), Value(0.0), Value(G.TAU28_1319)}; invoke(t118155, NM(170), SITE(80023), t118156, uint32_t(7)); }); });
}
}
return undefined;
}
// function 48295
Value w8391(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52932 = c.fn->held_()[0]; const Value q2_52967 = c.fn->held_()[1];   
return ({ const Value t118352 = get(self, NM(1019), SITE(80205)); ({ const Value t118353[] = {K_52932, q2_52967}; invoke(t118352, NM(2731), SITE(80206), t118353, uint32_t(2)); }); });
}
// constructor 49618
Value w8465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53622 = c[0]; 
(void)({ const Value t119475 = w_53622; set(self, NM(32), t119475, SITE(81008)); t119475; });
(void)({ const Value t119477 = ({ const Value t119476[] = {w_53622}; construct(G.Waters_360, t119476, uint32_t(1)); }); set(self, NM(447), t119477, SITE(81009)); t119477; });
(void)({ const Value t119478 = Value(array()); set(self, NM(440), t119478, SITE(81010)); t119478; });
(void)({ const Value t119479 = get(get(w_53622, NM(287), SITE(81011)), NM(507), SITE(81012)); set(self, NM(487), t119479, SITE(81013)); t119479; });
(void)({ const Value t119482 = ({ const Value t119480 = G.Z3_1403; ({ const Value t119481[] = {Value(function(w8466, "", 0, {}, 2))}; invoke(t119480, NM(41), SITE(81014), t119481, uint32_t(1)); }); }); set(self, NM(704), t119482, SITE(81015)); t119482; });
(void)({ const double t119483 = 0.0; set(self, NM(101), Value(t119483), SITE(81016)); t119483; });
return self;
}
// function 49623
Value w8466(const Call& c) { (void)c;      
return made(SHAPE(1433), {({ const Value t119485 = ({ const Value t119484[] = {Value(1024.0)}; construct(global(NM(1112), SITE(81017)), t119484, uint32_t(1)); }); ({ const Value t119486[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t119485, NM(74), SITE(81018), t119486, uint32_t(1)); }); }), ({ const Value t119487[] = {Value(1024.0)}; construct(global(NM(624), SITE(81019)), t119487, uint32_t(1)); }), ({ const Value t119488[] = {Value(1024.0)}; construct(global(NM(1152), SITE(81020)), t119488, uint32_t(1)); })});
}
// edgeOf 50126
Value w8523(const Call& c) { Globals& G = *now_; (void)c;     Value col_53971 = c[0]; Value line8_53972 = c[1]; 
return ({ const Value t120151[] = {({ const Value t120152[] = {col_53971, line8_53972, Value(0.34)}; call(G.mixc_1336, undefined, t120152, uint32_t(3)); }), ({ const Value t120153[] = {col_53971, G.BLACK6_1412, Value(0.66)}; call(G.mixc_1336, undefined, t120153, uint32_t(3)); }), ({ const Value t120154[] = {Value(({ double t120156 = ({ double t120155 = (num(element(col_53971, 0.0)) * 0.3); (t120155 + (num(element(col_53971, 1.0)) * 0.59)); }); (t120156 + (num(element(col_53971, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_27, undefined, t120154, uint32_t(3)); })}; call(G.mixc_1336, undefined, t120151, uint32_t(3)); });
}
// tree 54435
Value w8557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_54104 = c[0]; Value pick7_54105 = c[1]; Value j_54106 = c[2]; Value dress7_54107 = c[3]; 
Value T4_54108 = get(self, NM(868), SITE(81647)); Value key7_54109 = add(add(add(name_54104, pick7_54105), j_54106), dress7_54107);
Value q2_54110 = ({ const Value t120424 = get(T4_54108, NM(41), SITE(81648)); ({ const Value t120425[] = {key7_54109}; invoke(t120424, NM(325), SITE(81649), t120425, uint32_t(1)); }); });
if (truthy(q2_54110)) {
{
(void)({ Value t120427 = q2_54110; ({ const Value t120426 = get(self, NM(2147), SITE(81650)); set(t120427, NM(2675), t120426, SITE(81651)); t120426; }); });
return q2_54110;
}
}
Value n3_54111 = undefined;
if (less(get(get(T4_54108, NM(41), SITE(81652)), NM(326), SITE(81653)), Value(64.0), 0)) {
(void)(n3_54111 = get(get(T4_54108, NM(41), SITE(81654)), NM(326), SITE(81655)));
} else {
{
Value old2_54112 = null;
for (Walk t120428(get(T4_54108, NM(41), SITE(81656))); t120428.next();) { const Value t120429 = listOf(t120428.now()); Value k_54113 = element(t120429, 0.0); Value e_54114 = element(t120429, 1.0);
if ((!truthy(old2_54112) || ({ Value t120430 = get(e_54114, NM(2675), SITE(81657)); less(t120430, get(element(old2_54112, 1.0), NM(2675), SITE(81658)), 0); }))) {
(void)(old2_54112 = listed({k_54113, e_54114}));
}
}
(void)(n3_54111 = get(element(old2_54112, 1.0), NM(304), SITE(81659)));
(void)({ const Value t120431 = get(T4_54108, NM(41), SITE(81660)); ({ const Value t120432[] = {element(old2_54112, 0.0)}; invoke(t120431, NM(611), SITE(81661), t120432, uint32_t(1)); }); });
(void)({ const bool t120433 = true; set(self, NM(1019), Value(t120433), SITE(81662)); t120433; });
}
}
(void)(q2_54110 = made(SHAPE(1444), {n3_54111, Value((Jmod(num(n3_54111), 8.0) / 8.0)), Value((double(i32(num(n3_54111)) >> (u32(3.0) & 31)) / 8.0)), Value((truthy(({ const Value t120434 = G.SMALL2_1473; ({ const Value t120435[] = {name_54104}; invoke(t120434, NM(10), SITE(81663), t120435, uint32_t(1)); }); })) ? 0.46 : 0.74)), get(self, NM(2147), SITE(81664)), name_54104, pick7_54105, j_54106}));
(void)({ const Value t120436 = get(T4_54108, NM(41), SITE(81665)); ({ const Value t120437[] = {key7_54109, q2_54110}; invoke(t120436, NM(328), SITE(81666), t120437, uint32_t(2)); }); });
(void)({ const Value t120438 = get(self, NM(2756), SITE(81667)); ({ const Value t120439[] = {q2_54110}; invoke(t120438, NM(5), SITE(81668), t120439, uint32_t(1)); }); });
return q2_54110;
}
// bay 55558
Value w8654(const Call& c) { Globals& G = *now_; (void)c;     Value d_54667 = c[0]; 
return ({ const Value t121400[] = {Value((66.0 - num(({ const Value t121401[] = {d_54667}; call(G.abs9_1537, undefined, t121401, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_27, undefined, t121400, uint32_t(3)); });
}
// B2 58342
Value w8836(const Call& c) { (void)c;     Value w_56020 = c[0]; Value d_56021 = c[1]; Value h4_56022 = c[2]; Value m3_56023 = restArgs(c, 3); 
return made(SHAPE(1475), {listed({w_56020, d_56021, h4_56022}), m3_56023});
}
// function 58430
Value w8842(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_56036 = c.fn->held_()[0]; const Value K_56033 = c.fn->held_()[1]; const Value P14_56039 = c.fn->held_()[2];  Value t_56040 = c[0]; Value a2_56041 = c[1]; Value b_56042 = c[2]; Value h4_56043 = c[3]; Value col_56044 = c[4]; Value t125026 = c[5]; if (t125026.undef()) t125026 = TX(34); Value al_56045 = t125026; Value t125027 = c[6]; if (t125027.undef()) t125027 = Value(700.0); Value w_56046 = t125027; 
if (((num(h4_56043) * num(m3_56036)) < 3.2)) {
return undefined;
}
const Value t125028 = K_56033; needObject(t125028); Value c2_56047 = get(t125028, NM(127), SITE(84824));
(void)({ const Value t125030 = ({ const Value t125029[] = {Value((num(h4_56043) * num(m3_56036))), w_56046}; call(G.JF_1642, undefined, t125029, uint32_t(2)); }); set(c2_56047, NM(48), t125030, SITE(84825)); t125030; });
(void)({ const Value t125031 = al_56045; set(c2_56047, NM(52), t125031, SITE(84826)); t125031; });
(void)({ const Value t125032 = col_56044; set(c2_56047, NM(49), t125032, SITE(84827)); t125032; });
(void)({ const Value t125033 = c2_56047; ({ const Value t125034[] = {t_56040, ({ const Value t125035 = P14_56039; ({ const Value t125036[] = {a2_56041}; invoke(t125035, NM(300), SITE(84828), t125036, uint32_t(1)); }); }), ({ const Value t125037 = P14_56039; ({ const Value t125038[] = {b_56042}; invoke(t125037, NM(367), SITE(84829), t125038, uint32_t(1)); }); })}; invoke(t125033, NM(53), SITE(84830), t125034, uint32_t(3)); }); });
(void)({ const Value t125039 = TX(35); set(c2_56047, NM(52), t125039, SITE(84831)); t125039; });
return undefined;
}
// higan 58777
Value w8907(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56379 = c[0]; 
Value m3_56380 = Value(array());
{ double i_56381 = 0.0;
for (; (i_56381 < 5.0); (i_56381 = (i_56381 + 1.0))) {
{
double x_56382 = ((((i_56381 / 4.0) * 2.0) - 1.0) * 0.4); double y_56383 = (0.8 + (0.16 * num(({ const Value t125599[] = {s2_56379, Value(i_56381)}; call(G.hash_28, undefined, t125599, uint32_t(2)); }))));
(void)({ const Value t125600 = m3_56380; ({ const Value t125601[] = {({ const Value t125602[] = {Value((x_56382 * 0.8)), Value(0.0), Value(x_56382), Value(y_56383), Value(0.012), Value(0.01)}; call(G.stick_1577, undefined, t125602, uint32_t(6)); })}; invoke(t125600, NM(5), SITE(85076), t125601, uint32_t(1)); }); });
{ double e_56384 = 0.0;
for (; (e_56384 < 5.0); (e_56384 = (e_56384 + 1.0))) {
{
double a2_56385 = ((-1.2) + ((2.4 * e_56384) / 4.0));
(void)({ const Value t125604 = m3_56380; ({ const Value t125605[] = {({ const Value t125606[] = {Value(x_56382), Value(y_56383), Value((x_56382 + (std::sin(a2_56385) * 0.16))), Value((y_56383 + (std::cos(a2_56385) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick_1577, undefined, t125606, uint32_t(6)); })}; invoke(t125604, NM(5), SITE(85077), t125605, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t125607[] = {m3_56380}; call(G.many_1576, undefined, t125607, uint32_t(1)); });
}
// alps 60513
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value R3_56722 = c[0]; 
return (truthy(get(R3_56722, NM(1634), SITE(85342))) ? ({ const Value t126117[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_1745, undefined, t126117, uint32_t(3)); }) : null);
}
// airAt 61119
Value w9050(const Call& c) { Globals& G = *now_; (void)c;     Value w_57018 = c[0]; Value s2_57019 = c[1]; 
return Value(!!truthy(({ const Value t126652[] = {w_57018, s2_57019}; call(G.roofOver_1787, undefined, t126652, uint32_t(2)); })));
}
// box 61239
Value w9068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57084 = c[0]; Value y_57085 = c[1]; Value w_57086 = c[2]; Value h4_57087 = c[3]; Value v_57088 = c[4]; Value t126760 = c[5]; if (t126760.undef()) t126760 = Value(0.34); Value s2_57089 = t126760; 
const Value t126761 = self; needObject(t126761); Value c2_57090 = get(t126761, NM(127), SITE(85826));
if (truthy(v_57088)) {
{
(void)({ const Value t126766 = (!truthy(({ const Value t126764 = global(NM(319), SITE(85828)); ({ const Value t126765[] = {v_57088}; invoke(t126764, NM(1661), SITE(85829), t126765, uint32_t(1)); }); })) ? v_57088 : ({ const Value t126762 = self; ({ const Value t126763[] = {v_57088}; invoke(t126762, NM(659), SITE(85827), t126763, uint32_t(1)); }); })); set(c2_57090, NM(49), t126766, SITE(85830)); t126766; });
(void)({ const Value t126767 = c2_57090; ({ const Value t126768[] = {x_57084, y_57085, w_57086, h4_57087}; invoke(t126767, NM(73), SITE(85831), t126768, uint32_t(4)); }); });
}
}
if (truthy(s2_57089)) {
{
(void)({ const Value t126769 = self; ({ const Value t126770[] = {(equal(s2_57089, Value(true)) ? Value(0.34) : s2_57089)}; invoke(t126769, NM(365), SITE(85832), t126770, uint32_t(1)); }); });
(void)({ const Value t126771 = c2_57090; ({ const Value t126772[] = {x_57084, y_57085, w_57086, h4_57087}; invoke(t126771, NM(475), SITE(85833), t126772, uint32_t(4)); }); });
}
}
return undefined;
}
// disc 61257
Value w9070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57095 = c[0]; Value y_57096 = c[1]; Value r_57097 = c[2]; Value v_57098 = c[3]; Value t126788 = c[4]; if (t126788.undef()) t126788 = Value(0.0); Value s2_57099 = t126788; 
const Value t126789 = self; needObject(t126789); Value c2_57100 = get(t126789, NM(127), SITE(85846));
(void)({ const Value t126790 = c2_57100; invoke(t126790, NM(148), SITE(85847), nullptr, uint32_t(0)); });
(void)({ const Value t126791 = c2_57100; ({ const Value t126792[] = {x_57095, y_57096, r_57097, Value(0.0), Value(G.TAU35_1798)}; invoke(t126791, NM(162), SITE(85848), t126792, uint32_t(5)); }); });
(void)({ const Value t126797 = (!truthy(({ const Value t126795 = global(NM(319), SITE(85850)); ({ const Value t126796[] = {v_57098}; invoke(t126795, NM(1661), SITE(85851), t126796, uint32_t(1)); }); })) ? v_57098 : ({ const Value t126793 = self; ({ const Value t126794[] = {v_57098}; invoke(t126793, NM(659), SITE(85849), t126794, uint32_t(1)); }); })); set(c2_57100, NM(49), t126797, SITE(85852)); t126797; });
(void)({ const Value t126798 = c2_57100; invoke(t126798, NM(74), SITE(85853), nullptr, uint32_t(0)); });
if (truthy(s2_57099)) {
{
(void)({ const Value t126799 = self; ({ const Value t126800[] = {s2_57099}; invoke(t126799, NM(365), SITE(85854), t126800, uint32_t(1)); }); });
(void)({ const Value t126801 = c2_57100; invoke(t126801, NM(150), SITE(85855), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 61433
Value f9086(double i_57193, Value sd_57188) { Globals& G = *now_; 
return ({ const Value t126955[] = {sd_57188, Value(2.0), Value(i_57193)}; call(G.hash_28, undefined, t126955, uint32_t(3)); });
}
// frontOf 61915
Value w9142(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_57549 = c[0]; Value r_57550 = c[1]; 
return ({ const Value t127665 = element(G.FRONT_1839, ch2_57549); !truthy(t127665) ? t127665 : made(SHAPE(1490), {Value(Jround(num(({ const Value t127662 = G.TALL2_1840; const Value t127663 = element(t127662, ch2_57549); ({ const Value t127664[] = {r_57550}; call(t127663, t127662, t127664, uint32_t(1)); }); })))), Value(5.0)}); });
}
// surveyor 65045
Value w9318(const Call& c) { Globals& G = *now_; (void)c;     Value K_58214 = c[0]; Value q2_58215 = c[1]; Value T4_58216 = c[2]; 
Value P14_58217 = ({ const Value t129288[] = {K_58214, T4_58216}; call(G.small2_1993, undefined, t129288, uint32_t(2)); });
(void)({ const Value t129289 = P14_58217; ({ const Value t129290[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t129289, NM(372), SITE(87278), t129290, uint32_t(3)); }); });
(void)({ const Value t129291 = P14_58217; ({ const Value t129292[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t129293 = T4_58216; ({ const Value t129294[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t129293, NM(74), SITE(87279), t129294, uint32_t(1)); }); })}; invoke(t129291, NM(259), SITE(87280), t129292, uint32_t(5)); }); });
(void)({ const Value t129295[] = {K_58214, Value((num(get(q2_58215, NM(283), SITE(87281))) - 0.9)), get(q2_58215, NM(298), SITE(87282)), made(SHAPE(1529), {Value(1.0), TX(640), ({ Value t129296 = G.HUE_2001; element(t129296, double(i32(num(get(q2_58215, NM(302), SITE(87283)))) & i32(3.0))); })})}; call(G.who_2002, undefined, t129295, uint32_t(4)); });
(void)({ const Value t129297[] = {K_58214, add(get(q2_58215, NM(283), SITE(87284)), Value(13.0)), get(q2_58215, NM(298), SITE(87285)), made(SHAPE(1530), {Value((-1.0)), ({ Value t129298 = G.HUE_2001; element(t129298, double(i32(num(add(get(q2_58215, NM(302), SITE(87286)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2002, undefined, t129297, uint32_t(4)); });
(void)({ const Value t129299 = P14_58217; ({ const Value t129300[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t129301 = T4_58216; ({ const Value t129302[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t129301, NM(74), SITE(87287), t129302, uint32_t(1)); }); }), Value(1.6)}; invoke(t129299, NM(372), SITE(87288), t129300, uint32_t(3)); }); });
return undefined;
}
// luggage 66496
Value w9423(const Call& c) { Globals& G = *now_; (void)c;     Value K_58862 = c[0]; Value q2_58863 = c[1]; Value T4_58864 = c[2]; 
const Value t131095 = listOf(({ const Value t131091[] = {({ Value t131094 = get(K_58862, NM(90), SITE(88354)); add(t131094, Value((90.0 * num(({ const Value t131092 = q2_58863; ({ const Value t131093[] = {Value(1.0)}; invoke(t131092, NM(313), SITE(88355), t131093, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn_1995, undefined, t131091, uint32_t(3)); })); Value u_58865 = element(t131095, 0.0); Value dir_58866 = element(t131095, 1.0); Value X_58867 = add(get(q2_58863, NM(283), SITE(88356)), u_58865); Value x_58868 = ({ const Value t131096 = K_58862; ({ const Value t131097[] = {X_58867, get(q2_58863, NM(298), SITE(88357))}; invoke(t131096, NM(419), SITE(88358), t131097, uint32_t(2)); }); }); Value y_58869 = add(({ const Value t131098 = K_58862; ({ const Value t131099[] = {({ const Value t131100 = get(K_58862, NM(308), SITE(88359)); ({ const Value t131101[] = {X_58867}; invoke(t131100, NM(481), SITE(88360), t131101, uint32_t(1)); }); }), get(q2_58863, NM(298), SITE(88361))}; invoke(t131098, NM(420), SITE(88362), t131099, uint32_t(2)); }); }), Value(1.0)); Value P14_58870 = ({ const Value t131102[] = {K_58862, x_58868, y_58869, get(T4_58864, NM(361), SITE(88363)), get(T4_58864, NM(365), SITE(88364)), dir_58866}; call(G.pen3_1566, undefined, t131102, uint32_t(6)); }); Value f3_58871 = get(T4_58864, NM(74), SITE(88365));
(void)({ const double t131103 = 0.9; set(get(K_58862, NM(127), SITE(88366)), NM(147), Value(t131103), SITE(88367)); t131103; });
(void)({ const Value t131104 = T4_58864; ({ const Value t131105[] = {x_58868, y_58869, Value(1.6)}; invoke(t131104, NM(82), SITE(88368), t131105, uint32_t(3)); }); });
{ double e_58872 = 0.0;
for (; (e_58872 < 3.0); (e_58872 = (e_58872 + 1.0))) {
{
double a2_58873 = ((-e_58872) * 1.7);
(void)({ const Value t131107 = P14_58870; ({ const Value t131108[] = {Value((a2_58873 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t131109[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_58871, undefined, t131109, uint32_t(1)); })}; invoke(t131107, NM(259), SITE(88369), t131108, uint32_t(5)); }); });
(void)({ const Value t131110 = P14_58870; ({ const Value t131111[] = {Value((a2_58873 - 0.4)), Value(0.18), Value(0.16), ({ const Value t131112[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_58871, undefined, t131112, uint32_t(1)); }), Value(true)}; invoke(t131110, NM(130), SITE(88370), t131111, uint32_t(5)); }); });
(void)({ const Value t131113 = P14_58870; ({ const Value t131114[] = {Value((a2_58873 + 0.4)), Value(0.18), Value(0.16), ({ const Value t131115[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_58871, undefined, t131115, uint32_t(1)); }), Value(true)}; invoke(t131113, NM(130), SITE(88371), t131114, uint32_t(5)); }); });
(void)({ const Value t131116 = P14_58870; ({ const Value t131117[] = {Value((a2_58873 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t131118[] = {({ Value t131120 = G.HUE_2001; element(t131120, double(i32(num(({ Value t131119 = get(q2_58863, NM(302), SITE(88372)); add(t131119, Value(e_58872)); }))) & i32(3.0))); })}; call(f3_58871, undefined, t131118, uint32_t(1)); })}; invoke(t131116, NM(259), SITE(88373), t131117, uint32_t(5)); }); });
(void)({ const Value t131121 = P14_58870; ({ const Value t131122[] = {Value((a2_58873 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t131123[] = {({ Value t131125 = G.HUE_2001; element(t131125, double(i32(num(add(({ Value t131124 = get(q2_58863, NM(302), SITE(88374)); add(t131124, Value(e_58872)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_58871, undefined, t131123, uint32_t(1)); })}; invoke(t131121, NM(259), SITE(88375), t131122, uint32_t(5)); }); });
}
} }
(void)({ const Value t131126[] = {K_58862, add(X_58867, Value((num(dir_58866) * 1.7))), get(q2_58863, NM(298), SITE(88376)), made(SHAPE(1549), {dir_58866, Value((num(u_58865) * 4.6)), Value(((num(get(q2_58863, NM(302), SITE(88377))) * 7.0) + 3.0))})}; call(G.who_2002, undefined, t131126, uint32_t(4)); });
return undefined;
}
// function 67585
Value w9533(const Call& c) { (void)c;   const Value P14_59310 = c.fn->held_()[0]; Box* j_59313 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_59315 = c[0]; 
return element(({ Value t132017 = ({ const Value t132016[] = {f3_59315}; call(P14_59310, undefined, t132016, uint32_t(1)); }); element(t132017, j_59313->v); }), 0.0);
}
// function 67591
Value w9549(const Call& c) { (void)c;   const Value fine_59304 = c.fn->held_()[0];  Value f3_59331 = c[0]; 
return f9532(f3_59331, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_59304);
}
// molten 67999
Value w9662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_59936 = c[0]; Value h4_59937 = c[1]; Value Q_59938 = c[2]; Value l_59939 = c[3]; const Value t132842 = c[4]; needObject(t132842); Value z_59940 = get(t132842, NM(298), SITE(89345)); 
const Value t132843 = k_59936; needObject(t132843); Value F6_59941 = get(t132843, NM(407), SITE(89346)); Value pt_59942 = get(t132843, NM(2825), SITE(89347)); Value band5_59943 = get(t132843, NM(671), SITE(89348)); Value o_59944 = Value(function(w9663, "o", 1, {Q_59938, z_59940, self}, 2)); Value m3_59945 = ({ const Value t132844 = l_59939; ({ const Value t132845[] = {Value(function(w9664, "", 1, {h4_59937}, 2))}; invoke(t132844, NM(4), SITE(89349), t132845, uint32_t(1)); }); });
if (less(lengthOf(m3_59945, SITE(89350)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t132846[] = {m3_59945, Value(function(w9665, "", 1, {o_59944}, 2)), Value(0.1), Value(function(w9666, "", 1, {o_59944}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_59943, undefined, t132846, uint32_t(7)); });
(void)({ const Value t132847[] = {m3_59945, Value(function(w9667, "", 1, {o_59944}, 2)), Value(0.16), Value(function(w9668, "", 1, {o_59944}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_59943, undefined, t132847, uint32_t(7)); });
for (Walk t132848(listed({Value((-3.6)), Value(3.6)})); t132848.next();) { Value e_59952 = t132848.now();
{
(void)({ const Value t132849[] = {m3_59945, Value(function(w9669, "", 1, {o_59944, e_59952}, 2)), Value((-0.3)), Value(function(w9670, "", 1, {o_59944, e_59952}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(2833), SITE(89351))}; call(band5_59943, undefined, t132849, uint32_t(7)); });
(void)({ const Value t132850[] = {m3_59945, Value(function(w9671, "", 1, {o_59944, e_59952}, 2)), Value(0.9), Value(function(w9672, "", 1, {o_59944, e_59952}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(2833), SITE(89352))}; call(band5_59943, undefined, t132850, uint32_t(7)); });
}
}
if (truthy(get(self, NM(59), SITE(89353)))) {
{ double i_59957 = 0.0;
for (; ({ double t132852 = (i_59957 + 1.0); less(Value(t132852), lengthOf(m3_59945, SITE(89354)), 0); }); (i_59957 = (i_59957 + 1.0))) {
{
Value f3_59958 = ({ const Value t132853[] = {element(m3_59945, i_59957)}; call(F6_59941, undefined, t132853, uint32_t(1)); }); Value g_59959 = ({ const Value t132854[] = {element(m3_59945, (i_59957 + 1.0))}; call(F6_59941, undefined, t132854, uint32_t(1)); });
(void)({ const Value t132855 = self; ({ const Value t132856[] = {({ const Value t132857[] = {f3_59958, ({ const Value t132858[] = {f3_59958}; call(o_59944, undefined, t132858, uint32_t(1)); }), Value(0.0)}; call(pt_59942, undefined, t132857, uint32_t(3)); }), ({ const Value t132859[] = {g_59959, ({ const Value t132860[] = {g_59959}; call(o_59944, undefined, t132860, uint32_t(1)); }), Value(0.0)}; call(pt_59942, undefined, t132859, uint32_t(3)); }), ({ const Value t132861[] = {g_59959, ({ const Value t132862[] = {g_59959}; call(o_59944, undefined, t132862, uint32_t(1)); }), Value(26.0)}; call(pt_59942, undefined, t132861, uint32_t(3)); }), ({ const Value t132863[] = {f3_59958, ({ const Value t132864[] = {f3_59958}; call(o_59944, undefined, t132864, uint32_t(1)); }), Value(26.0)}; call(pt_59942, undefined, t132863, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t132855, NM(814), SITE(89355), t132856, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// lanterns 68024
Value w9676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// bridge 68087
Value w9695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60084 = c[0]; Value h4_60085 = c[1]; Value Q_60086 = c[2]; Value l_60087 = c[3]; const Value t132988 = c[4]; needObject(t132988); Value z_60088 = get(t132988, NM(298), SITE(89444)); Value a2_60089 = c[5]; Value b_60090 = c[6]; 
const Value t132989 = k_60084; needObject(t132989); Value L2_60091 = get(t132989, NM(97), SITE(89445)); Value F6_60092 = get(t132989, NM(407), SITE(89446)); Value pt_60093 = get(t132989, NM(2825), SITE(89447)); Value band5_60094 = get(t132989, NM(671), SITE(89448)); Value sc_60095 = get(t132989, NM(1161), SITE(89449)); Value fine_60096 = get(t132989, NM(810), SITE(89450)); double H5_60097 = 13.0; double S37_60098 = 150.0; Value o_60099 = Value(function(w9696, "o", 1, {Q_60086, z_60088, self}, 2)); Value st4_60100 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at11_60101 = Value(function(w9697, "at11", 3, {pt_60093}, 2)); Value m3_60102 = ({ const Value t132990 = l_60087; ({ const Value t132991[] = {Value(function(w9698, "", 1, {h4_60085}, 2))}; invoke(t132990, NM(4), SITE(89451), t132991, uint32_t(1)); }); });
if (less(lengthOf(m3_60102, SITE(89452)), Value(2.0), 0)) {
return undefined;
}
for (Walk t132992(listed({Value((-3.4)), Value(3.4)})); t132992.next();) { Value e_60108 = t132992.now();
(void)({ const Value t132993[] = {m3_60102, Value(function(w9699, "", 1, {o_60099, e_60108}, 2)), Value((H5_60097 - 2.0)), Value(function(w9700, "", 1, {o_60099, e_60108}, 2)), Value(H5_60097), st4_60100, get(self, NM(2833), SITE(89453))}; call(band5_60094, undefined, t132993, uint32_t(7)); });
}
(void)({ const Value t132994[] = {m3_60102, Value(function(w9701, "", 1, {o_60099}, 2)), Value((H5_60097 - 2.0)), Value(function(w9702, "", 1, {o_60099}, 2)), Value((H5_60097 - 2.0)), ({ const Value t132995[] = {st4_60100, Value(0.5)}; call(G.dim3_2061, undefined, t132995, uint32_t(2)); }), get(self, NM(2833), SITE(89454))}; call(band5_60094, undefined, t132994, uint32_t(7)); });
{ double s2_60113 = (std::ceil((num(a2_60089) / S37_60098)) * S37_60098);
for (; less(Value(s2_60113), b_60090, 0); (void)(s2_60113 = (s2_60113 + S37_60098))) {
if ((({ double t132997 = s2_60113; less(Value(t132997), add(get(h4_60085, NM(80), SITE(89455)), Value(20.0)), 1); }) && ({ double t132998 = s2_60113; (t132998 < (num(get(h4_60085, NM(343), SITE(89456))) - 20.0)); }))) {
{
Value p_60114 = ({ const Value t132999[] = {Value(s2_60113)}; call(F6_60092, undefined, t132999, uint32_t(1)); });
for (Walk t133000(listed({Value((-3.8)), Value(3.8)})); t133000.next();) { Value e_60115 = t133000.now();
(void)({ const Value t133001 = sc_60095; ({ const Value t133002[] = {L2_60091, p_60114, at11_60101, add(({ const Value t133003[] = {p_60114}; call(o_60099, undefined, t133003, uint32_t(1)); }), e_60115), Value(1.3), Value(48.6), Value(2.0), st4_60100, Value((-2.6)), get(self, NM(2833), SITE(89457))}; invoke(t133001, NM(858), SITE(89458), t133002, uint32_t(10)); }); });
}
(void)({ const Value t133004 = sc_60095; ({ const Value t133005[] = {L2_60091, p_60114, at11_60101, ({ const Value t133006[] = {p_60114}; call(o_60099, undefined, t133006, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_60100, Value(38.0), get(self, NM(2833), SITE(89459))}; invoke(t133004, NM(858), SITE(89460), t133005, uint32_t(10)); }); });
{ double e_60116 = 1.0;
for (; (e_60116 < 8.0); (e_60116 = (e_60116 + 1.0))) {
for (Walk t133008(listed({Value((-1.0)), Value(1.0)})); t133008.next();) { Value d_60117 = t133008.now();
for (Walk t133009(listed({Value((-3.6)), Value(3.6)})); t133009.next();) { Value x_60118 = t133009.now();
{
Value s1_60119 = ({ const Value t133010[] = {Value(({ double t133011 = s2_60113; (t133011 + (((num(d_60117) * e_60116) * S37_60098) * 0.062)); })), add(get(h4_60085, NM(80), SITE(89461)), Value(10.0)), Value((num(get(h4_60085, NM(343), SITE(89462))) - 10.0))}; call(G.clamp_24, undefined, t133010, uint32_t(3)); }); Value g_60120 = ({ const Value t133012[] = {s1_60119}; call(F6_60092, undefined, t133012, uint32_t(1)); }); double q2_60121 = (truthy(fine_60096) ? 0.09 : 0.2);
(void)({ const Value t133013 = L2_60091; ({ const Value t133014[] = {({ const Value t133015[] = {p_60114, add(({ const Value t133016[] = {p_60114}; call(o_60099, undefined, t133016, uint32_t(1)); }), x_60118), Value((45.0 - (e_60116 * 3.0)))}; call(pt_60093, undefined, t133015, uint32_t(3)); }), ({ const Value t133017[] = {g_60120, add(({ const Value t133018[] = {g_60120}; call(o_60099, undefined, t133018, uint32_t(1)); }), x_60118), Value(H5_60097)}; call(pt_60093, undefined, t133017, uint32_t(3)); }), ({ const Value t133019[] = {g_60120, add(({ const Value t133020[] = {g_60120}; call(o_60099, undefined, t133020, uint32_t(1)); }), x_60118), Value((H5_60097 + (q2_60121 * 2.4)))}; call(pt_60093, undefined, t133019, uint32_t(3)); }), ({ const Value t133021[] = {p_60114, add(({ const Value t133022[] = {p_60114}; call(o_60099, undefined, t133022, uint32_t(1)); }), x_60118), Value(((45.0 - (e_60116 * 3.0)) + (q2_60121 * 2.4)))}; call(pt_60093, undefined, t133021, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(2833), SITE(89463))}; invoke(t133013, NM(1481), SITE(89464), t133014, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_60096)) {
{
{ double s2_60122 = (std::ceil((num(a2_60089) / 18.0)) * 18.0);
for (; less(Value(s2_60122), b_60090, 0); (void)(s2_60122 = (s2_60122 + 18.0))) {
if ((({ double t133024 = s2_60122; less(Value(t133024), add(get(h4_60085, NM(80), SITE(89465)), Value(18.0)), 1); }) && ({ double t133025 = s2_60122; (t133025 < (num(get(h4_60085, NM(343), SITE(89466))) - 18.0)); }))) {
{
Value p_60123 = ({ const Value t133026[] = {Value(s2_60122)}; call(F6_60092, undefined, t133026, uint32_t(1)); });
(void)({ const Value t133027 = sc_60095; ({ const Value t133028[] = {L2_60091, p_60123, at11_60101, Value(({ Value t133030 = ({ const Value t133029[] = {p_60123}; call(o_60099, undefined, t133029, uint32_t(1)); }); (num(t133030) - (num(get(Q_60086, NM(301), SITE(89467))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM9_1802, Value((H5_60097 + 2.6)), Value(2.0)}; invoke(t133027, NM(858), SITE(89468), t133028, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// inside5 68543
Value w9766(const Call& c) { (void)c;     Value p_60463 = c[0]; Value x_60464 = c[1]; Value y_60465 = c[2]; 
bool q2_60466 = false;
{ double i_60467 = 0.0; double j_60468 = (num(lengthOf(p_60463, SITE(90021))) - 1.0);
for (; ({ double t133564 = i_60467; less(Value(t133564), lengthOf(p_60463, SITE(90022)), 0); }); (void)(j_60468 = ({ const double t133562 = i_60467; i_60467 = (t133562 + 1.0); t133562; }))) {
if ((({ bool t133565 = less(element(element(p_60463, i_60467), 1.0), y_60465, 1); !(t133565 == less(element(element(p_60463, j_60468), 1.0), y_60465, 1)); }) && less(x_60464, ({ double t133570 = ({ double t133569 = ({ double t133567 = ({ Value t133566 = element(element(p_60463, j_60468), 0.0); (num(t133566) - num(element(element(p_60463, i_60467), 0.0))); }); (t133567 * (num(y_60465) - num(element(element(p_60463, i_60467), 1.0)))); }); (t133569 / ({ Value t133568 = element(element(p_60463, j_60468), 1.0); (num(t133568) - num(element(element(p_60463, i_60467), 1.0))); })); }); add(Value(t133570), element(element(p_60463, i_60467), 0.0)); }), 0))) {
(void)(q2_60466 = !q2_60466);
}
} }
return Value(q2_60466);
}
// boards3 70379
Value w9841(const Call& c) { (void)c;     Value m3_60713 = c[0]; Value a2_60714 = c[1]; Value b_60715 = c[2]; 
Value l_60716 = Value(array());
{ double X_60717 = 100.0;
for (; ({ double t134148 = X_60717; (t134148 < (num(get(m3_60713, NM(1609), SITE(90351))) - 20.0)); }); (void)(X_60717 = (X_60717 + 100.0))) {
(void)({ const Value t134149 = l_60716; ({ const Value t134150[] = {listed({Value(X_60717), add(Value(X_60717), TX(1613)), Value(0.0)})}; invoke(t134149, NM(5), SITE(90352), t134150, uint32_t(1)); }); });
} }
for (Walk t134151(listed({Value(100.0), Value(50.0)})); t134151.next();) { Value q2_60718 = t134151.now();
if (({ double t134152 = (num(get(m3_60713, NM(85), SITE(90353))) - num(q2_60718)); less(Value(t134152), add(get(m3_60713, NM(1609), SITE(90354)), Value(20.0)), 1); })) {
(void)({ const Value t134153 = l_60716; ({ const Value t134154[] = {listed({Value((num(get(m3_60713, NM(85), SITE(90355))) - num(q2_60718))), add(q2_60718, TX(1613)), Value(1.0)})}; invoke(t134153, NM(5), SITE(90356), t134154, uint32_t(1)); }); });
}
}
return ({ const Value t134155 = l_60716; ({ const Value t134156[] = {Value(function(w9842, "", 1, {m3_60713, a2_60714, b_60715}, 2))}; invoke(t134155, NM(4), SITE(90357), t134156, uint32_t(1)); }); });
}
// function 70843
Value w9889(const Call& c) { (void)c;   const Value s2_60943 = c.fn->held_()[0];  Value i_60944 = c[0]; 
return Value((less(s2_60943, get(i_60944, NM(283), SITE(90918)), 1) && less(s2_60943, get(i_60944, NM(85), SITE(90919)), 0)));
}
// function 71133
Value w9946(const Call& c) { (void)c;   Box* X_61201 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_61206 = c[0]; 
return Value((({ Value t135245 = X_61201->v; less(t135245, Value((num(get(i_61206, NM(283), SITE(91312))) - 9.0)), 1); }) && ({ Value t135246 = X_61201->v; less(t135246, add(get(i_61206, NM(85), SITE(91313)), Value(9.0)), 0); })));
}
// function 71350
Value w9983(const Call& c) { Globals& G = *now_; (void)c;   Box* X_61451 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_61452 = c[0]; 
return Value(({ double t135677 = std::fabs(({ Value t135676 = get(e_61452, NM(283), SITE(91698)); (num(t135676) - num(X_61451->v)); })); less(Value(t135677), add(get(G.STOP_570, NM(320), SITE(91699)), Value(40.0)), 0); }));
}
// draw 73613
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63068 = c[0]; Value l_63069 = c[1]; Value T4_63070 = c[2]; 
Value q2_63071 = ({ const Value t139372 = l_63069; ({ const Value t139373[] = {Value(function(w10208, "", 1, {K2_63068}, 2))}; invoke(t139372, NM(4), SITE(94666), t139373, uint32_t(1)); }); });
if (truthy(lengthOf(q2_63071, SITE(94667)))) {
(void)({ const Value t139374[] = {K2_63068, q2_63071, T4_63070}; call(G.terrace2_2276, undefined, t139374, uint32_t(3)); });
}
return undefined;
}
// function 76445
Value w10473(const Call& c) { (void)c;   const double b_64323 = num(c.fn->held_()[0]);  Value a2_64325 = c[0]; 
return listed({listed({a2_64325, Value(0.0)}), listed({a2_64325, Value(b_64323)})});
}
// tortoise 76749
Value w10514(const Call& c) { (void)c;     Value K_64539 = c[0]; Value q2_64540 = c[1]; Value T4_64541 = c[2]; 
Value X_64542 = ({ Value t143095 = get(q2_64540, NM(283), SITE(96970)); add(t143095, Value((2.4 * std::sin(({ double t143094 = (num(get(K_64539, NM(90), SITE(96971))) * 0.02); (t143094 + (num(({ const Value t143092 = T4_64541; ({ const Value t143093[] = {Value(1.0)}; invoke(t143092, NM(313), SITE(96972), t143093, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t143096 = K_64539; ({ const Value t143097[] = {TX(1032), X_64542, get(q2_64540, NM(298), SITE(96973)), made(SHAPE(1465), {Value(((std::cos(({ double t143100 = (num(get(K_64539, NM(90), SITE(96974))) * 0.02); (t143100 + (num(({ const Value t143098 = T4_64541; ({ const Value t143099[] = {Value(1.0)}; invoke(t143098, NM(313), SITE(96975), t143099, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_64539, NM(90), SITE(96976))) * 1.4)), TX(6948)})}; invoke(t143096, NM(923), SITE(96977), t143097, uint32_t(4)); }); });
return undefined;
}
// mailboxes 76824
Value w10526(const Call& c) { Globals& G = *now_; (void)c;     Value K_64597 = c[0]; Value q2_64598 = c[1]; Value T4_64599 = c[2]; 
Value P14_64600 = ({ const Value t143282[] = {K_64597, q2_64598, T4_64599}; call(G.straight_2405, undefined, t143282, uint32_t(3)); }); double n3_64601 = (3.0 + double(i32((num(({ const Value t143283 = T4_64599; ({ const Value t143284[] = {Value(1.0)}; invoke(t143283, NM(313), SITE(97110), t143284, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t143285[] = {K_64597, P14_64600, Value(0.2), Value(0.95)}; call(G.post_2411, undefined, t143285, uint32_t(4)); });
(void)({ const Value t143286[] = {K_64597, P14_64600, Value(((n3_64601 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2411, undefined, t143286, uint32_t(4)); });
(void)({ const Value t143287 = P14_64600; ({ const Value t143288[] = {Value((-0.1)), Value(0.92), Value(((n3_64601 * 0.62) + 0.1)), Value(0.09), ({ const Value t143289 = T4_64599; ({ const Value t143290[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t143289, NM(74), SITE(97111), t143290, uint32_t(1)); }); })}; invoke(t143287, NM(259), SITE(97112), t143288, uint32_t(5)); }); });
{ double j_64602 = 0.0;
for (; (j_64602 < n3_64601); (j_64602 = (j_64602 + 1.0))) {
{
double a2_64603 = (j_64602 * 0.62);
(void)({ const Value t143292 = P14_64600; ({ const Value t143293[] = {listed({listed({Value(a2_64603), Value(1.02)}), listed({Value(a2_64603), Value(1.26)}), listed({Value((a2_64603 + 0.08)), Value(1.36)}), listed({Value((a2_64603 + 0.36)), Value(1.36)}), listed({Value((a2_64603 + 0.46)), Value(1.26)}), listed({Value((a2_64603 + 0.46)), Value(1.02)})}), ({ const Value t143294 = T4_64599; ({ const Value t143295[] = {({ Value t143298 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t143298, double(i32((num(({ const Value t143296 = T4_64599; ({ const Value t143297[] = {Value((5.0 + j_64602))}; invoke(t143296, NM(313), SITE(97113), t143297, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t143294, NM(74), SITE(97114), t143295, uint32_t(1)); }); })}; invoke(t143292, NM(129), SITE(97115), t143293, uint32_t(2)); }); });
if (less(({ const Value t143299 = T4_64599; ({ const Value t143300[] = {Value((20.0 + j_64602))}; invoke(t143299, NM(313), SITE(97116), t143300, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t143301 = P14_64600; ({ const Value t143302[] = {listed({listed({listed({Value((a2_64603 + 0.4)), Value(1.2)}), listed({Value((a2_64603 + 0.4)), Value(1.5)}), listed({Value((a2_64603 + 0.28)), Value(1.5)})})}), ({ const Value t143303 = T4_64599; ({ const Value t143304[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t143303, NM(74), SITE(97117), t143304, uint32_t(1)); }); }), Value(1.6)}; invoke(t143301, NM(372), SITE(97118), t143302, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// duel 76977
Value w10543(const Call& c) { Globals& G = *now_; (void)c;     Value K_64722 = c[0]; Value q2_64723 = c[1]; Value T4_64724 = c[2]; 
double t_64725 = Jmod(num(get(K_64722, NM(90), SITE(97344))), 24.0); bool down5_64726 = ((t_64725 > 15.0) && (t_64725 < 21.0)); bool shot2_64727 = ((t_64725 > 14.7) && (t_64725 < 15.0));
for (Walk t143643(listed({Value((-1.0)), Value(1.0)})); t143643.next();) { Value d_64728 = t143643.now();
{
Value X_64729 = ({ Value t143644 = get(q2_64723, NM(283), SITE(97345)); add(t143644, Value((num(d_64728) * 6.5))); }); bool fall2_64730 = (less(d_64728, Value(0.0), 1) && down5_64726);
if (!fall2_64730) {
(void)({ const Value t143645 = K_64722; ({ const Value t143646[] = {X_64729, get(q2_64723, NM(298), SITE(97346)), made(SHAPE(1654), {(less(d_64728, Value(0.0), 0) ? TX(6973) : TX(6974)), TX(6845), TX(6971), Value(2.0), (less(d_64728, Value(0.0), 0) ? TX(6975) : TX(6976)), (((t_64725 > 14.4) && (t_64725 < 21.0)) ? TX(670) : TX(208)), Value((-num(d_64728)))})}; invoke(t143645, NM(312), SITE(97347), t143646, uint32_t(3)); }); });
} else {
{
Value P14_64731 = ({ const Value t143647[] = {K_64722, ({ const Value t143648 = K_64722; ({ const Value t143649[] = {X_64729, get(q2_64723, NM(298), SITE(97348))}; invoke(t143648, NM(419), SITE(97349), t143649, uint32_t(2)); }); }), get(T4_64724, NM(33), SITE(97350)), get(T4_64724, NM(361), SITE(97351)), get(T4_64724, NM(365), SITE(97352))}; call(G.pen5_2369, undefined, t143647, uint32_t(5)); });
(void)({ const Value t143650 = P14_64731; ({ const Value t143651[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t143652 = T4_64724; ({ const Value t143653[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t143652, NM(74), SITE(97353), t143653, uint32_t(1)); }); })}; invoke(t143650, NM(129), SITE(97354), t143651, uint32_t(2)); }); });
(void)({ const Value t143654 = P14_64731; ({ const Value t143655[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t143656 = T4_64724; ({ const Value t143657[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t143656, NM(74), SITE(97355), t143657, uint32_t(1)); }); }), Value(true)}; invoke(t143654, NM(130), SITE(97356), t143655, uint32_t(5)); }); });
(void)({ const Value t143658 = P14_64731; ({ const Value t143659[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t143660 = T4_64724; ({ const Value t143661[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t143660, NM(74), SITE(97357), t143661, uint32_t(1)); }); })}; invoke(t143658, NM(129), SITE(97358), t143659, uint32_t(2)); }); });
}
}
if (shot2_64727) {
{
Value P14_64732 = ({ const Value t143662[] = {K_64722, ({ const Value t143663 = K_64722; ({ const Value t143664[] = {X_64729, get(q2_64723, NM(298), SITE(97359))}; invoke(t143663, NM(419), SITE(97360), t143664, uint32_t(2)); }); }), get(T4_64724, NM(33), SITE(97361)), get(T4_64724, NM(361), SITE(97362)), get(T4_64724, NM(365), SITE(97363)), Value((-num(d_64728)))}; call(G.pen5_2369, undefined, t143662, uint32_t(6)); });
(void)({ const Value t143665[] = {K_64722, ({ const Value t143666 = P14_64732; ({ const Value t143667[] = {Value(0.8)}; invoke(t143666, NM(300), SITE(97364), t143667, uint32_t(1)); }); }), ({ const Value t143668 = P14_64732; ({ const Value t143669[] = {Value(1.15)}; invoke(t143668, NM(367), SITE(97365), t143669, uint32_t(1)); }); }), Value((1.2 * num(get(T4_64724, NM(361), SITE(97366))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2370, undefined, t143665, uint32_t(6)); });
}
}
}
}
{ double j_64733 = 0.0;
for (; (j_64733 < 6.0); (j_64733 = (j_64733 + 1.0))) {
(void)({ const Value t143671 = K_64722; ({ const Value t143672[] = {Value(({ double t143673 = (num(get(q2_64723, NM(283), SITE(97367))) - 5.0); (t143673 + (j_64733 * 1.9)); })), add(get(q2_64723, NM(298), SITE(97368)), Value(2.4)), ({ Obj* t143674 = object(6); copyInto(t143674, ({ const Value t143675 = K_64722; ({ const Value t143676[] = {({ Value t143677 = get(q2_64723, NM(302), SITE(97369)); add(t143677, Value(j_64733)); })}; invoke(t143675, NM(466), SITE(97370), t143676, uint32_t(1)); }); })); t143674->put(NM(183), Value(double(i32(j_64733) & i32(1.0)))); t143674->put(NM(168), TX(6977)); t143674->put(NM(94), (truthy(({ const bool t143678 = down5_64726; !t143678 ? Value(t143678) : Value(Jmod(j_64733, 2.0)); })) ? TX(970) : TX(208))); t143674->put(NM(10), ((j_64733 == 2.0) ? TX(639) : ({ 0.0; undefined; }))); t143674->put(NM(121), Value(((j_64733 < 3.0) ? 1.0 : (-1.0)))); Value{t143674}; })}; invoke(t143671, NM(312), SITE(97371), t143672, uint32_t(3)); }); });
} }
return undefined;
}
// placed3 78073
Value w10630(const Call& c) { (void)c;     Value things20_65072 = c[0]; 
return ({ const Value t144199 = global(NM(2), SITE(97653)); ({ const Value t144200[] = {({ const Value t144203 = ({ const Value t144201 = global(NM(2), SITE(97654)); ({ const Value t144202[] = {things20_65072}; invoke(t144201, NM(3), SITE(97655), t144202, uint32_t(1)); }); }); ({ const Value t144204[] = {Value(function(w10631, "", 1, {}, 2))}; invoke(t144203, NM(41), SITE(97656), t144204, uint32_t(1)); }); })}; invoke(t144199, NM(1062), SITE(97657), t144200, uint32_t(1)); }); });
}
// fountains 79469
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value K_65512 = c[0]; Value i_65513 = c[1]; Value T4_65514 = c[2]; 
Value P14_65515 = ({ const Value t145188[] = {K_65512, T4_65514}; call(G.kit3_2511, undefined, t145188, uint32_t(2)); }); Value c2_65516 = get(K_65512, NM(127), SITE(98222)); Value d_65517 = get(get(K_65512, NM(97), SITE(98223)), NM(79), SITE(98224)); Value t_65518 = get(K_65512, NM(90), SITE(98225)); double on13_65519 = (0.35 + (0.65 * num(({ const Value t145189[] = {Value(std::sin(num(({ double t145190 = (num(t_65518) * 0.05); add(Value(t145190), get(i_65513, NM(296), SITE(98226))); })))), Value((-0.5)), Value(0.2)}; call(G.ease_27, undefined, t145189, uint32_t(3)); }))));
(void)({ const Value t145191 = P14_65515; ({ const Value t145192[] = {Value((-46.0)), Value((-1.4)), Value(92.0), Value(2.0), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t145191, NM(259), SITE(98227), t145192, uint32_t(5)); }); });
(void)({ const Value t145193 = P14_65515; ({ const Value t145194[] = {listed({listed({Value((-44.0)), Value(0.5)}), listed({Value((-42.0)), Value(1.3)}), listed({Value(42.0), Value(1.3)}), listed({Value(44.0), Value(0.5)})}), ({ const Value t145195 = K_65512; ({ const Value t145196[] = {({ const Value t145197 = K_65512; ({ const Value t145198[] = {get(get(K_65512, NM(97), SITE(98228)), NM(399), SITE(98229)), get(get(K_65512, NM(97), SITE(98230)), NM(287), SITE(98231)), Value(0.5)}; invoke(t145197, NM(360), SITE(98232), t145198, uint32_t(3)); }); })}; invoke(t145195, NM(359), SITE(98233), t145196, uint32_t(1)); }); }), Value(false)}; invoke(t145193, NM(129), SITE(98234), t145194, uint32_t(3)); }); });
Value water5_65520 = ({ const Value t145199 = K_65512; ({ const Value t145200[] = {get(get(K_65512, NM(97), SITE(98235)), NM(287), SITE(98236)), listed({Value(234.0), Value(242.0), Value(248.0)}), Value((0.34 + (0.56 * num(get(get(K_65512, NM(97), SITE(98237)), NM(389), SITE(98238))))))}; invoke(t145199, NM(360), SITE(98239), t145200, uint32_t(3)); }); }); Value l_65521 = Value(array()); Value g_65522 = Value(array());
{ double e_65525 = 0.0;
for (; (e_65525 < 26.0); (e_65525 = (e_65525 + 1.0))) {
{
double a2_65526 = ((-38.0) + (e_65525 * 3.04)); double h4_65527 = f10732(e_65525, on13_65519, t_65518); double lean4_65528 = (2.4 * std::sin(({ double t145202 = (num(t_65518) * 0.5); (t145202 + (e_65525 * 0.3)); })));
(void)({ const Value t145203 = l_65521; ({ const Value t145204[] = {listed({listed({Value(a2_65526), Value(0.9)}), listed({Value((a2_65526 + (lean4_65528 * 0.4))), Value((h4_65527 * 0.7))}), listed({Value((a2_65526 + lean4_65528)), Value(h4_65527)})})}; invoke(t145203, NM(5), SITE(98240), t145204, uint32_t(1)); }); });
(void)({ const Value t145205 = g_65522; ({ const Value t145206[] = {listed({Value((a2_65526 + lean4_65528)), Value(h4_65527), Value(e_65525)})}; invoke(t145205, NM(5), SITE(98241), t145206, uint32_t(1)); }); });
}
} }
(void)({ const Value t145207 = P14_65515; ({ const Value t145208[] = {l_65521, ({ const Value t145209 = K_65512; ({ const Value t145210[] = {water5_65520, Value(0.22)}; invoke(t145209, NM(359), SITE(98242), t145210, uint32_t(2)); }); }), Value(Jmax(3.0, (1.0 * num(get(P14_65515, NM(361), SITE(98243))))))}; invoke(t145207, NM(372), SITE(98244), t145208, uint32_t(3)); }); });
(void)({ const Value t145211 = P14_65515; ({ const Value t145212[] = {l_65521, ({ const Value t145213 = K_65512; ({ const Value t145214[] = {water5_65520, Value(0.5)}; invoke(t145213, NM(359), SITE(98245), t145214, uint32_t(2)); }); }), Value(1.4)}; invoke(t145211, NM(372), SITE(98246), t145212, uint32_t(3)); }); });
for (Walk t145215(g_65522); t145215.next();) { const Value t145216 = listOf(t145215.now()); Value a2_65529 = element(t145216, 0.0); Value h4_65530 = element(t145216, 1.0); Value e_65531 = element(t145216, 2.0);
(void)({ Value t145222 = ({ const Value t145217 = P14_65515; ({ const Value t145218[] = {a2_65529}; invoke(t145217, NM(300), SITE(98247), t145218, uint32_t(1)); }); }); Value t145223 = ({ const Value t145219 = P14_65515; ({ const Value t145220[] = {h4_65530}; invoke(t145219, NM(367), SITE(98248), t145220, uint32_t(1)); }); }); f191(c2_65516, t145222, t145223, ({ double t145221 = (0.7 + (num(h4_65530) * 0.07)); (t145221 * num(get(P14_65515, NM(361), SITE(98249)))); }), water5_65520, Value(0.3), e_65531); });
}
if (less(d_65517, Value(0.02), 1)) {
{ double e_65532 = 0.0;
for (; (e_65532 < 6.0); (e_65532 = (e_65532 + 1.0))) {
(void)({ const Value t145225 = P14_65515; ({ const Value t145226[] = {Value(((-32.0) + (e_65532 * 13.0))), Value(4.0), Value(11.0), ({ const Value t145227[] = {K_65512, Value((e_65532 + 1.0)), Value(15.0)}; call(G.hue_2452, undefined, t145227, uint32_t(3)); }), Value(0.3)}; invoke(t145225, NM(385), SITE(98250), t145226, uint32_t(5)); }); });
} }
}
(void)({ const Value t145228[] = {K_65512, i_65513, Value((num(get(i_65513, NM(298), SITE(98251))) - 1.0)), listed({listed({Value((-20.0)), made(SHAPE(177), {Value(1.0), TX(639)})}), listed({Value((-12.0)), made(SHAPE(173), {Value(1.0)})}), listed({Value((-11.0)), made(SHAPE(173), {Value((-1.0))})}), listed({Value(6.0), made(SHAPE(7), {TX(970), Value(1.0)})}), listed({Value(16.0), made(SHAPE(173), {Value((-1.0))})})})}; call(G.people3_2517, undefined, t145228, uint32_t(4)); });
return undefined;
}
// marina 79721
Value w10751(const Call& c) { Globals& G = *now_; (void)c;     Value K_65652 = c[0]; Value i_65653 = c[1]; Value T4_65654 = c[2]; 
Value o_65655 = ({ const Value t145626[] = {K_65652, i_65653, T4_65654, Value(0.0), Value(1.0)}; call(G.afloat2_2254, undefined, t145626, uint32_t(5)); });
if (!truthy(o_65655)) {
return undefined;
}
Value P14_65656 = ({ const Value t145627[] = {K_65652, get(o_65655, NM(807), SITE(98509)), made(SHAPE(1191), {Value(Jmax(1.0, (2.6 / num(get(o_65655, NM(361), SITE(98510))))))})}; call(G.kit3_2511, undefined, t145627, uint32_t(3)); });
(void)({ const Value t145628 = P14_65656; ({ const Value t145629[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t145628, NM(259), SITE(98511), t145629, uint32_t(5)); }); });
{ double e_65657 = 0.0;
for (; (e_65657 < 3.0); (e_65657 = (e_65657 + 1.0))) {
{
double a2_65658 = ((-44.0) + (e_65657 * 19.0));
(void)({ const Value t145631 = P14_65656; ({ const Value t145632[] = {({ const Value t145633 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t145634[] = {Value(function(w10752, "", 1, {Value(a2_65658)}, 2))}; invoke(t145633, NM(41), SITE(98512), t145634, uint32_t(1)); }); }), get(P14_65656, NM(365), SITE(98513)), Value(1.0)}; invoke(t145631, NM(372), SITE(98514), t145632, uint32_t(3)); }); });
(void)({ const Value t145635 = P14_65656; ({ const Value t145636[] = {listed({listed({Value((a2_65658 - 1.0)), Value(4.0)}), listed({Value((a2_65658 + 8.4)), Value(5.2)}), listed({Value((a2_65658 + 17.8)), Value(4.0)}), listed({Value((a2_65658 + 17.8)), Value(3.6)}), listed({Value((a2_65658 - 1.0)), Value(3.6)})}), ({ const Value t145637 = P14_65656; ({ const Value t145638[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t145637, NM(375), SITE(98515), t145638, uint32_t(1)); }); })}; invoke(t145635, NM(129), SITE(98516), t145636, uint32_t(2)); }); });
{ double q2_65660 = 0.0;
for (; (q2_65660 < 3.0); (q2_65660 = (q2_65660 + 1.0))) {
{
double b_65661 = ((a2_65658 + 0.6) + (q2_65660 * 5.7)); double h4_65662 = (0.9 + (0.3 * num(({ const Value t145640[] = {get(i_65653, NM(296), SITE(98517)), Value(e_65657), Value(q2_65660)}; call(G.hash_28, undefined, t145640, uint32_t(3)); }))));
(void)({ const Value t145641 = P14_65656; ({ const Value t145642[] = {listed({listed({Value(b_65661), Value(0.1)}), listed({Value((b_65661 - 0.2)), Value(h4_65662)}), listed({Value((b_65661 + 3.4)), Value(h4_65662)}), listed({Value((b_65661 + 4.8)), Value(0.8)}), listed({Value((b_65661 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t145641, NM(129), SITE(98518), t145642, uint32_t(2)); }); });
(void)({ const Value t145643 = P14_65656; ({ const Value t145644[] = {listed({listed({Value((b_65661 + 0.9)), Value(h4_65662)}), listed({Value((b_65661 + 1.3)), Value((h4_65662 + 0.8))}), listed({Value((b_65661 + 2.8)), Value((h4_65662 + 0.7))}), listed({Value((b_65661 + 3.4)), Value(h4_65662)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t145643, NM(129), SITE(98519), t145644, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t145645 = P14_65656; ({ const Value t145646[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t145645, NM(259), SITE(98520), t145646, uint32_t(5)); }); });
(void)({ const Value t145647 = P14_65656; ({ const Value t145648[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t145647, NM(259), SITE(98521), t145648, uint32_t(5)); }); });
(void)({ const Value t145649 = P14_65656; ({ const Value t145650[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_65653, NM(296), SITE(98522)), made(SHAPE(532), {Value(0.9)})}; invoke(t145649, NM(380), SITE(98523), t145650, uint32_t(10)); }); });
(void)({ const Value t145651 = P14_65656; ({ const Value t145652[] = {TX(7244), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t145651, NM(60), SITE(98524), t145652, uint32_t(5)); }); });
{ double e_65663 = 0.0;
for (; (e_65663 < 6.0); (e_65663 = (e_65663 + 1.0))) {
(void)({ const Value t145654 = P14_65656; ({ const Value t145655[] = {Value((17.0 + (e_65663 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t145654, NM(383), SITE(98525), t145655, uint32_t(4)); }); });
} }
for (Walk t145656(listed({Value(36.0), Value(41.0)})); t145656.next();) { Value a2_65664 = t145656.now();
(void)({ const Value t145657 = P14_65656; ({ const Value t145658[] = {listed({listed({listed({a2_65664, Value(0.0)}), listed({a2_65664, Value(11.0)})}), listed({listed({a2_65664, Value(2.0)}), listed({add(a2_65664, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t145657, NM(372), SITE(98526), t145658, uint32_t(3)); }); });
}
(void)({ const Value t145659 = P14_65656; ({ const Value t145660[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t145659, NM(129), SITE(98527), t145660, uint32_t(2)); }); });
(void)({ const Value t145661 = P14_65656; ({ const Value t145662[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t145661, NM(129), SITE(98528), t145662, uint32_t(2)); }); });
(void)({ const Value t145663[] = {K_65652, P14_65656, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_351, undefined, t145663, uint32_t(5)); });
(void)({ const double t145664 = 1.0; set(get(K_65652, NM(127), SITE(98529)), NM(72), Value(t145664), SITE(98530)); t145664; });
return undefined;
}
// wob 80164
double f10791(double q2_65915, Value s2_65896, Box* e_65905) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t146402[] = {s2_65896, e_65905->v, Value(q2_65915)}; call(G.hash_28, undefined, t146402, uint32_t(3)); })) - 0.5));
}
// creek 80536
Value w10835(const Call& c) { Globals& G = *now_; (void)c;     Value K_66157 = c[0]; Value P14_66158 = c[1]; Value a2_66159 = c[2]; Value b_66160 = c[3]; Value s2_66161 = c[4]; 
double n3_66162 = 16.0; Value up6_66163 = Value(array()); Value low9_66164 = Value(array());
{ double e_66165 = 0.0;
for (; (e_66165 <= n3_66162); (e_66165 = (e_66165 + 1.0))) {
{
double u_66166 = (e_66165 / n3_66162); Value x_66167 = add(a2_66159, Value(((num(b_66160) - num(a2_66159)) * u_66166))); double w_66168 = (0.17 * Jpow(std::sin((M_PI * u_66166)), 0.5));
(void)({ const Value t147079 = up6_66163; ({ const Value t147080[] = {listed({x_66167, Value((0.05 + (w_66168 * (0.7 + (0.6 * num(({ const Value t147081[] = {s2_66161, Value(e_66165), Value(1.0)}; call(G.hash_28, undefined, t147081, uint32_t(3)); })))))))})}; invoke(t147079, NM(5), SITE(99399), t147080, uint32_t(1)); }); });
(void)({ const Value t147082 = low9_66164; ({ const Value t147083[] = {listed({x_66167, Value((0.02 - (w_66168 * (0.7 + (0.6 * num(({ const Value t147084[] = {s2_66161, Value(e_66165), Value(2.0)}; call(G.hash_28, undefined, t147084, uint32_t(3)); })))))))})}; invoke(t147082, NM(5), SITE(99400), t147083, uint32_t(1)); }); });
}
} }
(void)({ const Value t147085 = P14_66158; ({ const Value t147086[] = {({ Arr* t147087 = array(2); spread(t147087, up6_66163); spread(t147087, ({ const Value t147088 = low9_66164; invoke(t147088, NM(160), SITE(99401), nullptr, uint32_t(0)); })); Value{t147087}; }), ({ const Value t147089 = K_66157; ({ const Value t147090[] = {({ const Value t147091 = K_66157; ({ const Value t147092[] = {get(get(K_66157, NM(97), SITE(99402)), NM(399), SITE(99403)), get(get(K_66157, NM(97), SITE(99404)), NM(287), SITE(99405)), Value(0.4)}; invoke(t147091, NM(360), SITE(99406), t147092, uint32_t(3)); }); })}; invoke(t147089, NM(359), SITE(99407), t147090, uint32_t(1)); }); }), Value(false)}; invoke(t147085, NM(129), SITE(99408), t147086, uint32_t(3)); }); });
(void)({ const Value t147093 = P14_66158; ({ const Value t147094[] = {listed({listed({listed({add(a2_66159, Value(((num(b_66160) - num(a2_66159)) * 0.2))), Value(0.06)}), listed({add(a2_66159, Value(((num(b_66160) - num(a2_66159)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_66159, Value(((num(b_66160) - num(a2_66159)) * 0.55))), Value((-0.03))}), listed({add(a2_66159, Value(((num(b_66160) - num(a2_66159)) * 0.8))), Value(0.0)})})}), ({ const Value t147095 = K_66157; ({ const Value t147096[] = {({ const Value t147097 = K_66157; ({ const Value t147098[] = {get(get(K_66157, NM(97), SITE(99409)), NM(399), SITE(99410)), G.WHITE2_339, Value((0.4 * num(get(get(K_66157, NM(97), SITE(99411)), NM(389), SITE(99412)))))}; invoke(t147097, NM(360), SITE(99413), t147098, uint32_t(3)); }); }), Value(0.7)}; invoke(t147095, NM(359), SITE(99414), t147096, uint32_t(2)); }); }), Value(0.8)}; invoke(t147093, NM(372), SITE(99415), t147094, uint32_t(3)); }); });
{ double e_66169 = 0.0;
for (; (e_66169 < 7.0); (e_66169 = (e_66169 + 1.0))) {
{
Value x_66170 = add(a2_66159, Value(({ double t147101 = (num(b_66160) - num(a2_66159)); (t147101 * (0.06 + (0.88 * num(({ const Value t147100[] = {s2_66161, Value(e_66169), Value(3.0)}; call(G.hash_28, undefined, t147100, uint32_t(3)); }))))); }))); double y_66171 = (truthy(double(i32(e_66169) & i32(1.0))) ? 0.12 : (-0.16)); double k_66172 = (0.14 + (0.16 * num(({ const Value t147102[] = {s2_66161, Value(e_66169), Value(4.0)}; call(G.hash_28, undefined, t147102, uint32_t(3)); }))));
(void)({ const Value t147103 = P14_66158; ({ const Value t147104[] = {listed({listed({Value((num(x_66170) - k_66172)), Value(y_66171)}), listed({Value((num(x_66170) - (k_66172 * 0.6))), Value((y_66171 + (k_66172 * 0.8)))}), listed({add(x_66170, Value((k_66172 * 0.5))), Value((y_66171 + (k_66172 * 0.7)))}), listed({add(x_66170, Value(k_66172)), Value(y_66171)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t147103, NM(129), SITE(99416), t147104, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 80551
Value w10837(const Call& c) { (void)c;   const Value q2_66174 = c.fn->held_()[0]; const Value K_66173 = c.fn->held_()[1];  Value X_66181 = c[0]; 
return (less(get(q2_66174, NM(298), SITE(99425)), Value(52.0), 0) ? ({ const Value t147110 = get(K_66173, NM(308), SITE(99420)); ({ const Value t147111[] = {X_66181}; invoke(t147110, NM(481), SITE(99421), t147111, uint32_t(1)); }); }) : ({ const Value t147112 = get(K_66173, NM(287), SITE(99422)); ({ const Value t147113[] = {X_66181, get(q2_66174, NM(298), SITE(99423))}; invoke(t147112, NM(6), SITE(99424), t147113, uint32_t(2)); }); }));
}
// tent 80566
Value w10841(const Call& c) { (void)c;     Value P14_66198 = c[0]; Value a2_66199 = c[1]; Value w_66200 = c[2]; Value h4_66201 = c[3]; Value q2_66202 = c[4]; 
(void)({ const Value t147129 = P14_66198; ({ const Value t147130[] = {listed({listed({Value((num(a2_66199) - (num(w_66200) / 2.0))), Value(0.0)}), listed({Value((num(a2_66199) - (num(w_66200) * 0.14))), h4_66201}), listed({add(a2_66199, Value((num(w_66200) * 0.16))), h4_66201}), listed({add(a2_66199, Value((num(w_66200) / 2.0))), Value(0.0)})}), q2_66202}; invoke(t147129, NM(129), SITE(99437), t147130, uint32_t(2)); }); });
(void)({ const Value t147131 = P14_66198; ({ const Value t147132[] = {listed({listed({Value((num(a2_66199) - (num(w_66200) * 0.12))), Value(0.0)}), listed({a2_66199, Value((num(h4_66201) * 0.8))}), listed({add(a2_66199, Value((num(w_66200) * 0.14))), Value(0.0)})}), ({ const Value t147133 = q2_66202; ({ const Value t147134[] = {Value(function(w10842, "", 1, {}, 2))}; invoke(t147133, NM(41), SITE(99438), t147134, uint32_t(1)); }); }), Value(false)}; invoke(t147131, NM(129), SITE(99439), t147132, uint32_t(3)); }); });
return undefined;
}
// newlyweds 80918
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value K_66428 = c[0]; Value q2_66429 = c[1]; Value T4_66430 = c[2]; 
if (less(get(get(K_66428, NM(309), SITE(99784)), NM(293), SITE(99785)), Value(0.4), 1)) {
return undefined;
}
Value P14_66431 = f228(K_66428, T4_66430, undefined);
(void)({ const Value t147645[] = {K_66428, q2_66429, Value((-0.5)), made(SHAPE(1691), {Value(1.0), TX(6974), TX(6974)})}; call(G.one4_2537, undefined, t147645, uint32_t(4)); });
(void)({ const Value t147646[] = {K_66428, q2_66429, Value(0.5), made(SHAPE(1692), {Value((-1.0)), TX(7276), TX(7276), TX(117)}), Value(1.0)}; call(G.one4_2537, undefined, t147646, uint32_t(5)); });
(void)({ const Value t147647 = P14_66431; ({ const Value t147648[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t147647, NM(129), SITE(99786), t147648, uint32_t(2)); }); });
(void)({ const Value t147649 = P14_66431; ({ const Value t147650[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t147651 = K_66428; ({ const Value t147652[] = {({ const Value t147653 = get(K_66428, NM(97), SITE(99787)); ({ const Value t147654[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t147653, NM(393), SITE(99788), t147654, uint32_t(1)); }); }), Value(0.6)}; invoke(t147651, NM(359), SITE(99789), t147652, uint32_t(2)); }); }), Value(false)}; invoke(t147649, NM(129), SITE(99790), t147650, uint32_t(3)); }); });
(void)({ const Value t147655[] = {K_66428, q2_66429, Value(2.0), made(SHAPE(1693), {Value((-1.0)), TX(91), TX(91), TX(7277), TX(640)}), Value(2.0)}; call(G.one4_2537, undefined, t147655, uint32_t(5)); });
{ double e_66432 = 0.0;
for (; (e_66432 < 3.0); (e_66432 = (e_66432 + 1.0))) {
(void)({ const Value t147657[] = {K_66428, q2_66429, Value(((-2.4) - (e_66432 * 0.9))), made(SHAPE(1634), {Value(1.0), (truthy(e_66432) ? TX(970) : TX(208)), (truthy(e_66432) ? ({ 0.0; undefined; }) : TX(639))}), Value((3.0 + e_66432))}; call(G.one4_2537, undefined, t147657, uint32_t(5)); });
} }
if (truthy(({ const Value t147658[] = {K_66428}; call(G.day7_2536, undefined, t147658, uint32_t(1)); }))) {
{ double e_66433 = 0.0;
for (; (e_66433 < 12.0); (e_66433 = (e_66433 + 1.0))) {
{
Value u_66434 = ({ Value t147660 = get(K_66428, NM(90), SITE(99791)); f22(t147660, 0.4, e_66433, Value(12.0), undefined); });
(void)({ const Value t147661 = P14_66431; ({ const Value t147662[] = {Value(((-1.4) + (2.8 * num(({ const Value t147663[] = {Value(e_66433), Value(5.0)}; call(G.hash_28, undefined, t147663, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_66434)))), Value(0.04), ({ Value t147664 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t147664, double(i32(e_66433) & i32(1.0))); }), Value(false)}; invoke(t147661, NM(130), SITE(99792), t147662, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 83051
Value w11060(const Call& c) { (void)c;   const Value f3_67422 = c.fn->held_()[0];  Value __67423 = c[0]; Value i_67424 = c[1]; 
return ({ const Value t150212[] = {add(i_67424, Value(1.0))}; call(f3_67422, undefined, t150212, uint32_t(1)); });
}
// camel 83133
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67529 = c[0]; 
Value L2_67531 = Value(array()); Value W6_67532 = listed({({ const Value t150334[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick3_2588, undefined, t150334, uint32_t(6)); })}); double n3_67533 = 5.0;
{ double i_67535 = 0.0;
for (; (i_67535 < n3_67533); (i_67535 = (i_67535 + 1.0))) {
{
double u_67536 = (((i_67535 / (n3_67533 - 1.0)) * 2.0) - 1.0); double x_67537 = (u_67536 * 0.56); double y_67538 = ((0.66 + (0.16 * (1.0 - (u_67536 * u_67536)))) + (0.06 * num(f11074((4.0 + i_67535), s2_67529))));
(void)({ const Value t150336 = W6_67532; ({ const Value t150337[] = {({ const Value t150338[] = {Value(0.05), Value(0.28), Value((x_67537 * 0.5)), Value((y_67538 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick3_2588, undefined, t150338, uint32_t(6)); }), ({ const Value t150339[] = {Value((x_67537 * 0.5)), Value((y_67538 - 0.2)), Value(x_67537), Value(y_67538), Value(0.02), Value(0.008)}; call(G.stick3_2588, undefined, t150339, uint32_t(6)); })}; invoke(t150336, NM(5), SITE(101384), t150337, uint32_t(2)); }); });
(void)({ const Value t150340 = L2_67531; ({ const Value t150341[] = {({ const Value t150342[] = {Value(({ double t150343 = (num(s2_67529) * 9.0); (t150343 + i_67535); })), Value(x_67537), Value((y_67538 - 0.04)), Value((0.25 + (0.06 * num(f11074((20.0 + i_67535), s2_67529))))), Value((0.2 + (0.06 * num(f11074((30.0 + i_67535), s2_67529)))))}; call(G.cushion_2590, undefined, t150342, uint32_t(5)); })}; invoke(t150340, NM(5), SITE(101385), t150341, uint32_t(1)); }); });
}
} }
return ({ const Value t150344[] = {({ const Value t150345[] = {L2_67531, W6_67532}; call(G.many3_2587, undefined, t150345, uint32_t(2)); }), G.flat3_2592}; call(G.far4_2591, undefined, t150344, uint32_t(2)); });
}
// bakkie 83934
Value w11218(const Call& c) { Globals& G = *now_; (void)c;     Value K_68115 = c[0]; Value q2_68116 = c[1]; Value T4_68117 = c[2]; 
(void)({ const Value t151481[] = {K_68115, q2_68116, made(SHAPE(1766), {TX(1300), get(q2_68116, NM(283), SITE(101991)), Value((less(({ const Value t151482 = T4_68117; ({ const Value t151483[] = {Value(1.0)}; invoke(t151482, NM(313), SITE(101992), t151483, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t151486 = listed({TX(95), TX(7438), TX(7439)}); element(t151486, double(i32((num(({ const Value t151484 = T4_68117; ({ const Value t151485[] = {Value(2.0)}; invoke(t151484, NM(313), SITE(101993), t151485, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t151489 = listed({TX(6819), TX(7440), TX(3355)}); element(t151489, double(i32((num(({ const Value t151487 = T4_68117; ({ const Value t151488[] = {Value(3.0)}; invoke(t151487, NM(313), SITE(101994), t151488, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2644, undefined, t151481, uint32_t(3)); });
(void)({ const Value t151490 = K_68115; ({ const Value t151491[] = {add(get(q2_68116, NM(283), SITE(101995)), Value(3.4)), get(q2_68116, NM(298), SITE(101996)), ({ Obj* t151492 = object(3); copyInto(t151492, ({ const Value t151493 = K_68115; ({ const Value t151494[] = {get(q2_68116, NM(302), SITE(101997))}; invoke(t151493, NM(466), SITE(101998), t151494, uint32_t(1)); }); })); t151492->put(NM(183), Value(2.0)); t151492->put(NM(168), TX(7441)); Value{t151492}; })}; invoke(t151490, NM(312), SITE(101999), t151491, uint32_t(3)); }); });
return undefined;
}
// nightgrill 84000
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K_68160 = c[0]; Value q2_68161 = c[1]; Value T4_68162 = c[2]; 
Value P14_68163 = ({ const Value t151669[] = {K_68160, q2_68161, T4_68162}; call(G.straight2_2630, undefined, t151669, uint32_t(3)); });
(void)({ const Value t151670[] = {K_68160, P14_68163, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_2626, undefined, t151670, uint32_t(6)); });
(void)({ const Value t151671[] = {K_68160, P14_68163, Value(0.0), ({ const Value t151672 = T4_68162; ({ const Value t151673[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t151672, NM(74), SITE(102116), t151673, uint32_t(1)); }); })}; call(G.parasol_2641, undefined, t151671, uint32_t(4)); });
(void)({ const Value t151674 = P14_68163; ({ const Value t151675[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t151676 = T4_68162; ({ const Value t151677[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t151676, NM(74), SITE(102117), t151677, uint32_t(1)); }); })}; invoke(t151674, NM(259), SITE(102118), t151675, uint32_t(5)); }); });
(void)({ const Value t151678 = P14_68163; ({ const Value t151679[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T4_68162, NM(365), SITE(102119)), Value(1.4)}; invoke(t151678, NM(372), SITE(102120), t151679, uint32_t(3)); }); });
(void)({ const Value t151680 = P14_68163; ({ const Value t151681[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t151682 = K_68160; ({ const Value t151683[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t151682, NM(359), SITE(102121), t151683, uint32_t(2)); }); }), Value(false)}; invoke(t151680, NM(259), SITE(102122), t151681, uint32_t(6)); }); });
(void)({ const Value t151684[] = {K_68160, ({ const Value t151685 = P14_68163; ({ const Value t151686[] = {Value(0.0)}; invoke(t151685, NM(300), SITE(102123), t151686, uint32_t(1)); }); }), ({ const Value t151687 = P14_68163; ({ const Value t151688[] = {Value(1.0)}; invoke(t151687, NM(367), SITE(102124), t151688, uint32_t(1)); }); }), Value((4.0 * num(get(P14_68163, NM(361), SITE(102125))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow2_2370, undefined, t151684, uint32_t(6)); });
{ double e_68164 = 0.0;
for (; (e_68164 < 5.0); (e_68164 = (e_68164 + 1.0))) {
(void)({ const Value t151690 = P14_68163; ({ const Value t151691[] = {Value(((-0.7) + (e_68164 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t151692 = T4_68162; ({ const Value t151693[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t151692, NM(74), SITE(102126), t151693, uint32_t(1)); }); }), Value(false)}; invoke(t151690, NM(259), SITE(102127), t151691, uint32_t(6)); }); });
} }
(void)({ const Value t151694 = K_68160; ({ const Value t151695[] = {Value((num(get(q2_68161, NM(283), SITE(102128))) - 1.3)), get(q2_68161, NM(298), SITE(102129)), ({ Obj* t151696 = object(2); copyInto(t151696, ({ const Value t151697 = K_68160; ({ const Value t151698[] = {get(q2_68161, NM(302), SITE(102130))}; invoke(t151697, NM(466), SITE(102131), t151698, uint32_t(1)); }); })); t151696->put(NM(94), TX(640)); Value{t151696}; })}; invoke(t151694, NM(312), SITE(102132), t151695, uint32_t(3)); }); });
{ double j_68165 = 0.0;
for (; (j_68165 < 3.0); (j_68165 = (j_68165 + 1.0))) {
(void)({ const Value t151700 = K_68160; ({ const Value t151701[] = {({ Value t151702 = add(get(q2_68161, NM(283), SITE(102133)), Value(1.5)); add(t151702, Value((j_68165 * 0.8))); }), ({ Value t151703 = get(q2_68161, NM(298), SITE(102134)); add(t151703, Value((0.2 * j_68165))); }), ({ Obj* t151704 = object(3); copyInto(t151704, ({ const Value t151705 = K_68160; ({ const Value t151706[] = {add(({ Value t151707 = get(q2_68161, NM(302), SITE(102135)); add(t151707, Value(j_68165)); }), Value(2.0))}; invoke(t151705, NM(466), SITE(102136), t151706, uint32_t(1)); }); })); t151704->put(NM(121), Value((-1.0))); t151704->put(NM(10), (truthy(j_68165) ? ({ 0.0; undefined; }) : TX(638))); Value{t151704}; })}; invoke(t151700, NM(312), SITE(102137), t151701, uint32_t(3)); }); });
} }
{
(void)({ const Value t151708 = P14_68163; ({ const Value t151709[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T4_68162, NM(365), SITE(102138)), Value(0.6)}; invoke(t151708, NM(372), SITE(102139), t151709, uint32_t(3)); }); });
{ double e_68166 = 0.0;
for (; (e_68166 < 4.0); (e_68166 = (e_68166 + 1.0))) {
(void)({ const Value t151711 = P14_68163; ({ const Value t151712[] = {Value(((-0.9) + (e_68166 * 0.6))), Value(2.2), Value(0.07), ({ const Value t151713 = K_68160; ({ const Value t151714[] = {({ const Value t151715 = K_68160; ({ const Value t151716[] = {({ const Value t151717 = get(K_68160, NM(97), SITE(102140)); ({ const Value t151718[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t151717, NM(393), SITE(102141), t151718, uint32_t(1)); }); }), G.WARM14_2619, ({ const Value t151719[] = {K_68160, get(q2_68161, NM(302), SITE(102142))}; call(G.lamp5_2614, undefined, t151719, uint32_t(2)); })}; invoke(t151715, NM(360), SITE(102143), t151716, uint32_t(3)); }); })}; invoke(t151713, NM(359), SITE(102144), t151714, uint32_t(1)); }); })}; invoke(t151711, NM(130), SITE(102145), t151712, uint32_t(4)); }); });
} }
}
return undefined;
}
// market 84583
Value w11296(const Call& c) { Globals& G = *now_; (void)c;     Value K_68541 = c[0]; Value i_68542 = c[1]; Value T4_68543 = c[2]; 
if (!truthy(({ const Value t152835[] = {K_68541, i_68542, Value((-26.0)), Value(26.0)}; call(G.wide2_2651, undefined, t152835, uint32_t(4)); }))) {
return undefined;
}
Value wood4_68544 = ({ const Value t152836 = T4_68543; ({ const Value t152837[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t152836, NM(366), SITE(102935), t152837, uint32_t(1)); }); }); Value on13_68545 = ({ const Value t152838[] = {K_68541, get(i_68542, NM(296), SITE(102936)), Value((-2.0))}; call(G.day10_2613, undefined, t152838, uint32_t(3)); }); Value nite_68546 = ({ const Value t152839[] = {K_68541, get(i_68542, NM(296), SITE(102937))}; call(G.lamp5_2614, undefined, t152839, uint32_t(2)); });
for (Walk t152840(listed({Value((-23.0)), Value(24.0)})); t152840.next();) { Value a2_68547 = t152840.now();
(void)({ Value t152841 = add(get(i_68542, NM(283), SITE(102938)), a2_68547); Value t152842 = add(get(i_68542, NM(298), SITE(102939)), Value(1.0)); Value t152843 = add(get(i_68542, NM(296), SITE(102940)), a2_68547); f3420(K_68541, TX(2083), t152841, t152842, Value(8.0), t152843, get(T4_68543, NM(366), SITE(102941)), undefined, undefined); });
}
{ Box* e_68548 = box(Value(0.0));
for (bool t152844 = false;; t152844 = true) { if (t152844) { e_68548 = box(e_68548->v); (e_68548->v = Value((num(e_68548->v) + 1.0)));
 } if (!less(e_68548->v, Value(7.0), 0)) break;
{
Value P14_68549 = ({ const Value t152845[] = {K_68541, i_68542, T4_68543, Value(((-18.0) + (num(e_68548->v) * 5.6)))}; call(G.at5_2650, undefined, t152845, uint32_t(4)); }); double h4_68550 = (2.0 + (0.5 * num(({ const Value t152846 = T4_68543; ({ const Value t152847[] = {e_68548->v}; invoke(t152846, NM(313), SITE(102942), t152847, uint32_t(1)); }); })))); Value cl_68551 = ({ Value t152849 = G.STRONG_2621; element(t152849, Jmod(num(({ Value t152848 = get(i_68542, NM(296), SITE(102943)); add(t152848, Value((num(e_68548->v) * 4.0))); })), 9.0)); });
(void)({ const Value t152850 = P14_68549; ({ const Value t152851[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_68550)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_68550 + 0.2))})})}), wood4_68544, Value(Jmax(1.1, (0.08 * num(get(P14_68549, NM(361), SITE(102944))))))}; invoke(t152850, NM(372), SITE(102945), t152851, uint32_t(3)); }); });
if (truthy(double(i32(num(e_68548->v)) & i32(1.0)))) {
{
Value l_68552 = listed({listed({Value((-2.6)), Value((h4_68550 - 0.1))}), listed({Value(0.0), Value((h4_68550 + 0.9))}), listed({Value(2.7), Value((h4_68550 + 0.1))})});
{ double q2_68553 = 6.0;
for (; (q2_68553 >= 0.0); (q2_68553 = (q2_68553 - 1.0))) {
(void)({ const Value t152853 = l_68552; ({ const Value t152854[] = {listed({Value(((-2.6) + (q2_68553 * 0.88))), Value(((h4_68550 - 0.3) + (truthy(double(i32(q2_68553) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t152853, NM(5), SITE(102946), t152854, uint32_t(1)); }); });
} }
(void)({ const Value t152855 = P14_68549; ({ const Value t152856[] = {l_68552, ({ const Value t152857 = T4_68543; ({ const Value t152858[] = {cl_68551}; invoke(t152857, NM(366), SITE(102947), t152858, uint32_t(1)); }); })}; invoke(t152855, NM(129), SITE(102948), t152856, uint32_t(2)); }); });
}
} else {
(void)({ const Value t152859 = P14_68549; ({ const Value t152860[] = {listed({listed({Value((-2.5)), Value((h4_68550 - 0.15))}), listed({Value((-2.3)), Value((h4_68550 + 0.15))}), listed({Value(2.4), Value((h4_68550 + 0.35))}), listed({Value(2.6), Value(h4_68550)})}), ({ const Value t152861 = T4_68543; ({ const Value t152862[] = {cl_68551}; invoke(t152861, NM(366), SITE(102949), t152862, uint32_t(1)); }); })}; invoke(t152859, NM(129), SITE(102950), t152860, uint32_t(2)); }); });
}
(void)({ const Value t152863[] = {K_68541, on13_68545, Value(function(w11297, "", 0, {P14_68549, wood4_68544, T4_68543, Value(reinterpret_cast<uint64_t>(e_68548), 0)}, 2))}; call(G.show_2615, undefined, t152863, uint32_t(3)); });
if (less(nite_68546, Value(0.01), 1)) {
{
(void)({ const Value t152864 = P14_68549; ({ const Value t152865[] = {Value(0.0), Value((h4_68550 - 0.3)), Value(0.09), ({ const Value t152866 = K_68541; ({ const Value t152867[] = {G.WARM14_2619, Value((0.95 * num(nite_68546)))}; invoke(t152866, NM(359), SITE(102951), t152867, uint32_t(2)); }); })}; invoke(t152864, NM(130), SITE(102952), t152865, uint32_t(4)); }); });
(void)({ const Value t152868[] = {K_68541, ({ const Value t152869 = P14_68549; ({ const Value t152870[] = {Value(0.0)}; invoke(t152869, NM(300), SITE(102953), t152870, uint32_t(1)); }); }), ({ const Value t152871 = P14_68549; ({ const Value t152872[] = {Value((h4_68550 - 0.4))}; invoke(t152871, NM(367), SITE(102954), t152872, uint32_t(1)); }); }), Value((2.4 * num(get(P14_68549, NM(361), SITE(102955))))), G.WARM14_2619, Value((0.4 * num(nite_68546)))}; call(G.glow2_2370, undefined, t152868, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t152873[] = {K_68541, on13_68545, Value(function(w11298, "", 0, {K_68541, i_68542}, 2))}; call(G.show_2615, undefined, t152873, uint32_t(3)); });
return undefined;
}
// function 85681
Value w11390(const Call& c) { (void)c;   const Value K_68972 = c.fn->held_()[0]; const Value S37_68968 = c.fn->held_()[1];   
return ({ const Value t154114 = K_68972; ({ const Value t154115[] = {add(get(S37_68968, NM(300), SITE(103742)), Value(0.7)), Value((num(get(S37_68968, NM(298), SITE(103743))) - 0.5)), ({ Obj* t154116 = object(6); copyInto(t154116, ({ const Value t154117 = K_68972; ({ const Value t154118[] = {Value(double(i32(num(get(S37_68968, NM(302), SITE(103744)))) & i32(1023.0)))}; invoke(t154117, NM(466), SITE(103745), t154118, uint32_t(1)); }); })); t154116->put(NM(94), TX(877)); t154116->put(NM(649), TX(939)); t154116->put(NM(121), Value((-1.0))); t154116->put(NM(183), Value(2.0)); t154116->put(NM(168), TX(2081)); Value{t154116}; })}; invoke(t154114, NM(312), SITE(103746), t154115, uint32_t(3)); }); });
}
// fronts9 86739
Value w11459(const Call& c) { Globals& G = *now_; (void)c;     Value K_69248 = c[0]; 
Value t_69249 = ({ const Value t154823 = get(K_69248, NM(346), SITE(104142)); ({ const Value t154824[] = {Value(function(w11460, "", 1, {K_69248}, 2))}; invoke(t154823, NM(469), SITE(104143), t154824, uint32_t(1)); }); }); Value look7_69250 = ({ const Value t154827 = t_69249; !truthy(t154827) ? t154827 : get(({ const Value t154825[] = {K_69248, Value((num(({ Value t154826 = get(t_69249, NM(283), SITE(104144)); add(t154826, get(t_69249, NM(85), SITE(104145))); })) / 2.0))}; call(G.region_2707, undefined, t154825, uint32_t(2)); }), NM(494), SITE(104146)); });
if (equal(look7_69250, TX(16))) {
(void)f3542(K_69248);
} else {
if (equal(look7_69250, TX(290))) {
(void)f3561(K_69248);
} else {
(void)({ const Value t154828 = G.view3_1626; ({ const Value t154829[] = {K_69248}; invoke(t154828, NM(1340), SITE(104147), t154829, uint32_t(1)); }); });
}
}
return undefined;
}
// function 87893
Value w11565(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70090 = c.fn->held_()[0];  Value j_70094 = c[0]; 
return Value(less(({ const Value t157343[] = {sd_70090, Value(2510.0), j_70094}; call(G.hash_28, undefined, t157343, uint32_t(3)); }), Value(0.9), 0));
}
// hotsprings 88488
Value w11594(const Call& c) { Globals& G = *now_; (void)c;     Value K_70288 = c[0]; Value i_70289 = c[1]; Value T4_70290 = c[2]; 
Value P14_70291 = ({ const Value t157830[] = {K_70288, T4_70290, Value(1.0), Value(2.0)}; call(G.P02_2742, undefined, t157830, uint32_t(4)); }); const Value t157831 = K_70288; needObject(t157831); Value c2_70292 = get(t157831, NM(127), SITE(105921)); Value L2_70293 = get(t157831, NM(97), SITE(105922)); Value time_70294 = get(t157831, NM(90), SITE(105923)); const Value t157832 = T4_70290; needObject(t157832); Value r_70295 = get(t157832, NM(313), SITE(105924));
(void)({ const Value t157833 = P14_70291; ({ const Value t157834[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t157835 = T4_70290; ({ const Value t157836[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t157835, NM(366), SITE(105925), t157836, uint32_t(1)); }); })}; invoke(t157833, NM(129), SITE(105926), t157834, uint32_t(2)); }); });
{ double e_70296 = 0.0;
for (; (e_70296 < 5.0); (e_70296 = (e_70296 + 1.0))) {
(void)({ const Value t157838 = P14_70291; ({ const Value t157839[] = {listed({listed({Value(((-26.0) + (e_70296 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70296 * 12.0))), Value(1.0), Value(((-18.0) + (e_70296 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70296 * 12.0))), Value(0.3), Value(((-26.0) + (e_70296 * 12.0))), Value(0.5)})}), ({ const Value t157840 = K_70288; ({ const Value t157841[] = {({ const Value t157842 = K_70288; ({ const Value t157843[] = {get(L2_70293, NM(399), SITE(105927)), ({ const Value t157844 = L2_70293; ({ const Value t157845[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t157844, NM(393), SITE(105928), t157845, uint32_t(1)); }); }), Value(0.6)}; invoke(t157842, NM(360), SITE(105929), t157843, uint32_t(3)); }); })}; invoke(t157840, NM(359), SITE(105930), t157841, uint32_t(1)); }); })}; invoke(t157838, NM(596), SITE(105931), t157839, uint32_t(2)); }); });
} }
{ double j_70297 = 0.0;
for (; (j_70297 < 3.0); (j_70297 = (j_70297 + 1.0))) {
{
double x_70298 = ({ double t157848 = ((-20.0) + (j_70297 * 19.0)); (t157848 + (5.0 * num(({ const Value t157847[] = {Value(j_70297)}; call(r_70295, undefined, t157847, uint32_t(1)); })))); }); double p_70299 = (0.55 + (0.45 * std::sin(({ double t157849 = (num(time_70294) * (0.5 + (0.1 * j_70297))); (t157849 + (j_70297 * 2.0)); })))); double h4_70300 = ((2.4 + (3.4 * num(({ const Value t157850[] = {Value((j_70297 + 5.0))}; call(r_70295, undefined, t157850, uint32_t(1)); })))) * (0.5 + p_70299));
{ double e_70301 = 0.0;
for (; (e_70301 < 7.0); (e_70301 = (e_70301 + 1.0))) {
(void)({ const Value t157852 = P14_70291; ({ const Value t157853[] = {listed({listed({listed({Value(x_70298), Value(1.0)}), listed({Value((x_70298 + ((e_70301 - 3.0) * 0.22))), Value((h4_70300 * (1.0 - (std::fabs((e_70301 - 3.0)) * 0.13))))}), listed({Value((x_70298 + ((e_70301 - 3.0) * 0.42))), Value((h4_70300 * 0.5))})})}), ({ const Value t157854 = K_70288; ({ const Value t157855[] = {G.WHITE25_2737, Value(((0.5 * num(get(L2_70293, NM(389), SITE(105932)))) + 0.16))}; invoke(t157854, NM(359), SITE(105933), t157855, uint32_t(2)); }); }), Value(1.1)}; invoke(t157852, NM(372), SITE(105934), t157853, uint32_t(3)); }); });
} }
{ double e_70302 = 0.0;
for (; (e_70302 < 8.0); (e_70302 = (e_70302 + 1.0))) {
{
Value u_70303 = ({ double t157857 = e_70302; f22(time_70294, 0.11, t157857, Value(8.0), Value((j_70297 * 0.2))); });
(void)({ Value t157867 = ({ const Value t157858 = P14_70291; ({ const Value t157859[] = {Value((x_70298 + ((11.0 * num(u_70303)) * num(u_70303))))}; invoke(t157858, NM(300), SITE(105935), t157859, uint32_t(1)); }); }); Value t157868 = ({ const Value t157860 = P14_70291; ({ const Value t157861[] = {Value(((h4_70300 * 0.7) + (13.0 * num(u_70303))))}; invoke(t157860, NM(367), SITE(105936), t157861, uint32_t(1)); }); }); double t157869 = ({ double t157862 = (1.0 + (4.6 * num(u_70303))); (t157862 * num(get(T4_70290, NM(361), SITE(105937)))); }); Value t157870 = ({ const Value t157863 = K_70288; ({ const Value t157864[] = {get(L2_70293, NM(399), SITE(105938)), G.WHITE25_2737, Value((0.3 + (0.4 * num(get(L2_70293, NM(389), SITE(105939))))))}; invoke(t157863, NM(360), SITE(105940), t157864, uint32_t(3)); }); }); double t157871 = ({ double t157866 = (0.6 * (1.0 - num(u_70303))); (t157866 * num(({ const Value t157865[] = {u_70303, Value(0.0), Value(0.08)}; call(G.ease_27, undefined, t157865, uint32_t(3)); }))); }); f191(c2_70292, t157867, t157868, t157869, t157870, Value(t157871), Value(e_70302)); });
}
} }
}
} }
if ((less(({ const Value t157872[] = {K_70288, get(i_70289, NM(296), SITE(105941))}; call(G.day10_2613, undefined, t157872, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70290, NM(361), SITE(105942)), Value(2.0), 1))) {
{
(void)({ const Value t157873 = K_70288; ({ const Value t157874[] = {Value((num(get(i_70289, NM(283), SITE(105943))) - 29.0)), Value((num(get(i_70289, NM(298), SITE(105944))) - 1.5)), ({ Obj* t157875 = object(3); copyInto(t157875, ({ const Value t157876 = K_70288; ({ const Value t157877[] = {get(i_70289, NM(296), SITE(105945))}; invoke(t157876, NM(466), SITE(105946), t157877, uint32_t(1)); }); })); t157875->put(NM(10), TX(639)); t157875->put(NM(121), Value(1.0)); Value{t157875}; })}; invoke(t157873, NM(312), SITE(105947), t157874, uint32_t(3)); }); });
(void)({ const Value t157878 = K_70288; ({ const Value t157879[] = {Value((num(get(i_70289, NM(283), SITE(105948))) - 30.6)), Value((num(get(i_70289, NM(298), SITE(105949))) - 1.5)), ({ Obj* t157880 = object(2); copyInto(t157880, ({ const Value t157881 = K_70288; ({ const Value t157882[] = {add(get(i_70289, NM(296), SITE(105950)), Value(3.0))}; invoke(t157881, NM(466), SITE(105951), t157882, uint32_t(1)); }); })); t157880->put(NM(121), Value(1.0)); Value{t157880}; })}; invoke(t157878, NM(312), SITE(105952), t157879, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88578
Value w11603(const Call& c) { (void)c;   const Value K_70346 = c.fn->held_()[0]; const Value i_70347 = c.fn->held_()[1];  Value X_70358 = c[0]; 
return ({ const Value t158072 = get(K_70346, NM(287), SITE(106062)); ({ const Value t158073[] = {X_70358, get(i_70347, NM(298), SITE(106063))}; invoke(t158072, NM(6), SITE(106064), t158073, uint32_t(2)); }); });
}
// function 88889
Value w11633(const Call& c) { (void)c;     Value a2_70593 = c[0]; 
return listed({a2_70593, Value(4.0)});
}
// function 88912
Value w11635(const Call& c) { (void)c;     Value __70610 = c[0]; Value e_70611 = c[1]; 
return listed({Value(((-21.8) + (num(e_70611) * 5.0))), Value(2.0)});
}
// herders 89042
Value w11649(const Call& c) { Globals& G = *now_; (void)c;     Value K_70694 = c[0]; Value q2_70695 = c[1]; Value T4_70696 = c[2]; 
double dir_70697 = (less(({ const Value t159158 = T4_70696; ({ const Value t159159[] = {Value(1.0)}; invoke(t159158, NM(313), SITE(106704), t159159, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159161 = listOf(({ const Value t159160[] = {K_70694, T4_70696, Value(0.8), Value(36.0)}; call(G.pace2_2770, undefined, t159160, uint32_t(4)); })); Value u_70698 = element(t159161, 0.0); Value a2_70699 = element(t159161, 1.0); double n3_70700 = (5.0 + double(i32((num(({ const Value t159162 = T4_70696; ({ const Value t159163[] = {Value(2.0)}; invoke(t159162, NM(313), SITE(106705), t159163, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t159164[] = {K_70694, a2_70699, Value(function(w11650, "", 0, {Value(n3_70700), K_70694, q2_70695, Value(dir_70697), u_70698}, 2))}; call(G.faded_2771, undefined, t159164, uint32_t(3)); });
return undefined;
}
// function 89077
Value w11655(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70718 = c.fn->held_()[0]; const Value q2_70719 = c.fn->held_()[1]; const double dir_70721 = num(c.fn->held_()[2]); const Value u_70722 = c.fn->held_()[3]; const double n3_70724 = num(c.fn->held_()[4]); const Value T4_70720 = c.fn->held_()[5]; const Value f3_70725 = c.fn->held_()[6];   
(void)({ Value t159242 = ({ Value t159241 = get(q2_70719, NM(283), SITE(106752)); add(t159241, Value((dir_70721 * num(add(u_70722, Value(3.0)))))); }); double t159243 = (num(get(q2_70719, NM(298), SITE(106753))) - 0.2); Value t159244 = get(q2_70719, NM(302), SITE(106754)); f3612(K_70718, t159242, Value(t159243), t159244, Value(dir_70721), Value((num(u_70722) * 4.0))); });
{ double j_70726 = 0.0;
for (; (j_70726 < n3_70724); (j_70726 = (j_70726 + 1.0))) {
{
Value X_70727 = ({ Value t159246 = get(q2_70719, NM(283), SITE(106755)); add(t159246, Value((dir_70721 * (num(u_70722) - (j_70726 * 4.0))))); }); const Value t159248 = listOf(({ const Value t159247[] = {K_70718, X_70727, get(q2_70719, NM(298), SITE(106756))}; call(G.foot3_1608, undefined, t159247, uint32_t(3)); })); Value x_70728 = element(t159248, 0.0); Value y_70729 = element(t159248, 1.0); Value m3_70730 = element(t159248, 2.0); Value P14_70731 = ({ const Value t159249[] = {K_70718, x_70728, y_70729, m3_70730, get(T4_70720, NM(365), SITE(106757)), Value(dir_70721)}; call(G.pen3_1566, undefined, t159249, uint32_t(6)); });
(void)({ const Value t159250 = K_70718; ({ const Value t159251[] = {TX(2076), X_70727, get(q2_70719, NM(298), SITE(106758)), made(SHAPE(1804), {Value(dir_70721), Value(({ double t159252 = (num(u_70722) * 1.2); (t159252 + j_70726); })), ({ Value t159253 = get(K_70718, NM(90), SITE(106759)); add(t159253, Value(j_70726)); }), ({ Value t159255 = listed({TX(7522), TX(7523), TX(7524), TX(7525)}); element(t159255, Jmod(double(i32(num(({ double t159254 = j_70726; add(Value(t159254), get(q2_70719, NM(302), SITE(106760))); }))) & i32(255.0)), 4.0)); })})}; invoke(t159250, NM(923), SITE(106761), t159251, uint32_t(4)); }); });
(void)({ const Value t159256 = P14_70731; ({ const Value t159257[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t159258[] = {({ Value t159259 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t159259, Jmod(j_70726, 3.0)); })}; call(f3_70725, undefined, t159258, uint32_t(1)); })}; invoke(t159256, NM(596), SITE(106762), t159257, uint32_t(2)); }); });
(void)({ const Value t159260 = P14_70731; ({ const Value t159261[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t159262[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_70725, undefined, t159262, uint32_t(1)); }), Value(1.0)}; invoke(t159260, NM(372), SITE(106763), t159261, uint32_t(3)); }); });
(void)({ const Value t159263 = P14_70731; ({ const Value t159264[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_70720, NM(365), SITE(106764)), Value(0.7)}; invoke(t159263, NM(372), SITE(106765), t159264, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 91053
Value w11814(const Call& c) { (void)c;     Value e_71292 = c[0]; 
return Value(less(get(e_71292, NM(79), SITE(107506)), Value(0.5), 0));
}
// function 91425
Value w11843(const Call& c) { (void)c;     Value q2_71382 = c[0]; 
return Value(!equal(element(q2_71382, 0.0), TX(857)));
}
// function 92151
Value w11900(const Call& c) { (void)c;   const Value k_71569 = c.fn->held_()[0];  Value q2_71570 = c[0]; 
return Value((truthy(element(q2_71570, k_71569)) ? 1.0 : 0.0));
}
// q2 92710
Value f11920(double v_71765, double x_71761, double y_71762) { 
double b_71766 = (M_PI * (1.0 - (v_71765 / 6.0)));
return listed({Value((x_71761 + (std::cos(b_71766) * 5.4))), Value(((y_71762 + 6.6) + (std::sin(b_71766) * 4.0)))});
}
// function 93434
Value w11980(const Call& c) { (void)c;     Value __72243 = c[0]; Value e_72244 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_72244) * 0.175))), Value((1.6 - (num(e_72244) * 0.025)))}), listed({Value(((-0.7) + (num(e_72244) * 0.175))), Value((2.5 - (num(e_72244) * 0.025)))})});
}
// tarpon 93634
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K_72416 = c[0]; Value q2_72417 = c[1]; Value T4_72418 = c[2]; 
double t_72419 = Jmod(num(({ double t163626 = (num(get(K_72416, NM(90), SITE(109330))) * 0.16); add(Value(t163626), ({ const Value t163624 = T4_72418; ({ const Value t163625[] = {Value(1.0)}; invoke(t163624, NM(313), SITE(109331), t163625, uint32_t(1)); }); })); })), 1.0); double u_72420 = (t_72419 / 0.13);
if ((u_72420 > 1.0)) {
return undefined;
}
Value z_72421 = get(q2_72417, NM(298), SITE(109332)); double m3_72422 = ({ Value t163627 = get(K_72416, NM(101), SITE(109333)); (num(t163627) / num(add(z_72421, get(K_72416, NM(409), SITE(109334))))); }); const Value t163628 = K_72416; needObject(t163628); Value c2_72423 = get(t163628, NM(127), SITE(109335)); Value x_72424 = ({ const Value t163629 = K_72416; ({ const Value t163630[] = {add(get(q2_72417, NM(283), SITE(109336)), Value((u_72420 * 2.0))), z_72421}; invoke(t163629, NM(419), SITE(109337), t163630, uint32_t(2)); }); }); Value y_72425 = ({ const Value t163631 = K_72416; ({ const Value t163632[] = {Value(0.0), z_72421}; invoke(t163631, NM(420), SITE(109338), t163632, uint32_t(2)); }); });
(void)({ const Value t163633 = c2_72423; invoke(t163633, NM(54), SITE(109339), nullptr, uint32_t(0)); });
(void)({ const Value t163634 = c2_72423; invoke(t163634, NM(148), SITE(109340), nullptr, uint32_t(0)); });
(void)({ const Value t163635 = c2_72423; ({ const Value t163636[] = {Value((num(x_72424) - 60.0)), Value((num(y_72425) - 90.0)), Value(120.0), Value(90.0)}; invoke(t163635, NM(391), SITE(109341), t163636, uint32_t(4)); }); });
(void)({ const Value t163637 = c2_72423; invoke(t163637, NM(414), SITE(109342), nullptr, uint32_t(0)); });
(void)({ const Value t163638 = c2_72423; ({ const Value t163639[] = {x_72424, Value((num(y_72425) - (((std::sin((M_PI * u_72420)) * 1.7) - 0.3) * m3_72422)))}; invoke(t163638, NM(120), SITE(109343), t163639, uint32_t(2)); }); });
(void)({ const Value t163640 = c2_72423; ({ const Value t163641[] = {Value(((-1.1) * std::cos((M_PI * u_72420))))}; invoke(t163640, NM(124), SITE(109344), t163641, uint32_t(1)); }); });
Value P14_72426 = ({ const Value t163642[] = {K_72416, Value(0.0), Value(0.0), Value(m3_72422), get(T4_72418, NM(365), SITE(109345))}; call(G.pen3_1566, undefined, t163642, uint32_t(5)); });
(void)({ const Value t163643 = P14_72426; ({ const Value t163644[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-1.25)), Value(0.34)}), listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.25)), Value((-0.34))}), listed({Value((-0.9)), Value(0.0)}), listed({Value(0.0), Value((-0.42)), Value(0.9), Value(0.0)}), listed({Value(0.0), Value(0.42), Value((-0.9)), Value(0.0)})}), ({ const Value t163645 = T4_72418; ({ const Value t163646[] = {listed({Value(206.0), Value(214.0), Value(212.0)})}; invoke(t163645, NM(74), SITE(109346), t163646, uint32_t(1)); }); })}; invoke(t163643, NM(596), SITE(109347), t163644, uint32_t(2)); }); });
(void)({ const Value t163647 = c2_72423; invoke(t163647, NM(61), SITE(109348), nullptr, uint32_t(0)); });
(void)({ Value t163651 = get(K_72416, NM(127), SITE(109352)); ({ const Value t163650 = ({ const Value t163648 = K_72416; ({ const Value t163649[] = {G.WHITE26_2860, Value((0.5 * num(get(get(K_72416, NM(97), SITE(109349)), NM(389), SITE(109350)))))}; invoke(t163648, NM(359), SITE(109351), t163649, uint32_t(2)); }); }); set(t163651, NM(49), t163650, SITE(109353)); t163650; }); });
(void)({ const Value t163652 = get(K_72416, NM(127), SITE(109354)); ({ const Value t163653[] = {Value((num(x_72424) - m3_72422)), Value((num(y_72425) - 1.0)), Value((2.0 * m3_72422)), Value(1.4)}; invoke(t163652, NM(73), SITE(109355), t163653, uint32_t(4)); }); });
return undefined;
}
// airboat 93763
Value w12017(const Call& c) { Globals& G = *now_; (void)c;     Value K_72511 = c[0]; Value q2_72512 = c[1]; Value T4_72513 = c[2]; 
const Value t163941 = listOf(({ const Value t163937[] = {({ Value t163940 = get(K_72511, NM(90), SITE(109534)); add(t163940, Value((num(({ const Value t163938 = T4_72513; ({ const Value t163939[] = {Value(2.0)}; invoke(t163938, NM(313), SITE(109535), t163939, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_1551, undefined, t163937, uint32_t(4)); })); Value u_72514 = element(t163941, 0.0); Value off3_72515 = element(t163941, 1.0); Value h4_72516 = element(t163941, 2.0); Value z_72517 = add(get(q2_72512, NM(298), SITE(109536)), off3_72515); Value X_72518 = add(get(q2_72512, NM(283), SITE(109537)), u_72514); double m3_72519 = ({ Value t163942 = get(K_72511, NM(101), SITE(109538)); (num(t163942) / num(add(z_72517, get(K_72511, NM(409), SITE(109539))))); }); Value x_72520 = ({ const Value t163943 = K_72511; ({ const Value t163944[] = {X_72518, z_72517}; invoke(t163943, NM(419), SITE(109540), t163944, uint32_t(2)); }); });
if ((less(x_72520, Value((num(get(get(K_72511, NM(259), SITE(109541)), NM(0), SITE(109542))) - 60.0)), 0) || less(x_72520, add(get(K_72511, NM(422), SITE(109543)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t163945 = 0.9; set(get(K_72511, NM(127), SITE(109544)), NM(147), Value(t163945), SITE(109545)); t163945; });
(void)({ Value t163952 = ({ const Value t163946[] = {K_72511, x_72520, ({ const Value t163947 = K_72511; ({ const Value t163948[] = {({ const Value t163949 = get(K_72511, NM(287), SITE(109546)); ({ const Value t163950[] = {X_72518, z_72517}; invoke(t163949, NM(6), SITE(109547), t163950, uint32_t(2)); }); }), z_72517}; invoke(t163947, NM(420), SITE(109548), t163948, uint32_t(2)); }); }), Value(m3_72519), get(T4_72513, NM(365), SITE(109549)), ({ const Value t163951[] = {h4_72516, Value(0.4)}; call(G.broad_1552, undefined, t163951, uint32_t(2)); })}; call(G.pen3_1566, undefined, t163946, uint32_t(6)); }); Value t163953 = Value(function(w12018, "", 1, {T4_72513}, 2)); f3645(K_72511, t163952, t163953, get(q2_72512, NM(302), SITE(109550)), u_72514, true); });
(void)({ const double t163954 = 1.0; set(get(K_72511, NM(127), SITE(109551)), NM(72), Value(t163954), SITE(109552)); t163954; });
return undefined;
}
// ibis 93837
Value w12028(const Call& c) { (void)c;     Value K_72579 = c[0]; Value q2_72580 = c[1]; Value T4_72581 = c[2]; 
double n3_72582 = (4.0 + double(i32((num(({ const Value t164117 = T4_72581; ({ const Value t164118[] = {Value(1.0)}; invoke(t164117, NM(313), SITE(109670), t164118, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_72583 = (less(({ const Value t164119 = T4_72581; ({ const Value t164120[] = {Value(2.0)}; invoke(t164119, NM(313), SITE(109671), t164120, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_72584 = 0.0;
for (; (j_72584 < n3_72582); (j_72584 = (j_72584 + 1.0))) {
(void)({ const Value t164122 = K_72579; ({ const Value t164123[] = {TX(578), ({ Value t164129 = ({ Value t164126 = ({ Value t164124 = get(q2_72580, NM(283), SITE(109672)); add(t164124, Value(((j_72584 - (n3_72582 / 2.0)) * 0.8))); }); add(t164126, Value(((dir_72583 * 0.3) * std::sin(({ double t164125 = (num(get(K_72579, NM(90), SITE(109673))) * 0.4); (t164125 + j_72584); }))))); }); add(t164129, Value((0.4 * num(({ const Value t164127 = T4_72581; ({ const Value t164128[] = {Value((30.0 + j_72584))}; invoke(t164127, NM(313), SITE(109674), t164128, uint32_t(1)); }); }))))); }), ({ Value t164132 = get(q2_72580, NM(298), SITE(109675)); add(t164132, Value((1.6 * num(({ const Value t164130 = T4_72581; ({ const Value t164131[] = {Value((10.0 + j_72584))}; invoke(t164130, NM(313), SITE(109676), t164131, uint32_t(1)); }); }))))); }), made(SHAPE(1462), {Value(dir_72583), (less(({ const Value t164133 = T4_72581; ({ const Value t164134[] = {Value((20.0 + j_72584))}; invoke(t164133, NM(313), SITE(109677), t164134, uint32_t(1)); }); }), Value(0.8), 0) ? TX(7739) : TX(7740))})}; invoke(t164122, NM(923), SITE(109678), t164123, uint32_t(4)); }); });
} }
return undefined;
}
// bikesrow 93930
Value w12041(const Call& c) { Globals& G = *now_; (void)c;     Value K_72665 = c[0]; Value q2_72666 = c[1]; Value T4_72667 = c[2]; 
Value P14_72668 = ({ const Value t164368[] = {K_72665, T4_72667}; call(G.small6_2872, undefined, t164368, uint32_t(2)); });
{ double e_72669 = 0.0;
for (; (e_72669 < 6.0); (e_72669 = (e_72669 + 1.0))) {
(void)({ const Value t164370[] = {({ const Value t164371[] = {K_72665, ({ const Value t164372 = P14_72668; ({ const Value t164373[] = {Value(((-0.9) + (e_72669 * 0.92)))}; invoke(t164372, NM(300), SITE(109838), t164373, uint32_t(1)); }); }), ({ const Value t164374 = P14_72668; ({ const Value t164375[] = {Value(0.0)}; invoke(t164374, NM(367), SITE(109839), t164375, uint32_t(1)); }); }), get(P14_72668, NM(361), SITE(109840)), get(P14_72668, NM(365), SITE(109841))}; call(G.pen3_1566, undefined, t164371, uint32_t(5)); }), Value(std::fabs(num(({ Value t164376 = get(q2_72666, NM(302), SITE(109842)); add(t164376, Value((e_72669 * 2.0))); })))), get(T4_72667, NM(74), SITE(109843))}; call(G.rear_1622, undefined, t164370, uint32_t(3)); });
} }
(void)({ const Value t164377 = P14_72668; ({ const Value t164378[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t164379 = T4_72667; ({ const Value t164380[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t164379, NM(74), SITE(109844), t164380, uint32_t(1)); }); })}; invoke(t164377, NM(259), SITE(109845), t164378, uint32_t(5)); }); });
(void)({ const Value t164381 = P14_72668; ({ const Value t164382[] = {TX(7745), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t164383 = K_72665; ({ const Value t164384[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t164383, NM(359), SITE(109846), t164384, uint32_t(1)); }); })}; invoke(t164381, NM(60), SITE(109847), t164382, uint32_t(5)); }); });
return undefined;
}
// function 94349
Value w12064(const Call& c) { (void)c;   const Value K_72745 = c.fn->held_()[0]; const Value i_72747 = c.fn->held_()[1];  Value u_72752 = c[0]; 
return ({ const Value t164647 = get(K_72745, NM(287), SITE(110046)); ({ const Value t164648[] = {add(get(i_72747, NM(283), SITE(110047)), u_72752), get(i_72747, NM(298), SITE(110048))}; invoke(t164647, NM(6), SITE(110049), t164648, uint32_t(2)); }); });
}
// ring5 95557
Value f12140(double k_73298, Value c2_73271, Value at11_73281, Value sd_73279, Value i_73269, double zn_73278, double zf_73277) { 
(void)({ const Value t166261 = c2_73271; invoke(t166261, NM(148), SITE(110880), nullptr, uint32_t(0)); });
{ double e_73299 = 0.0;
for (; (e_73299 <= 48.0); (e_73299 = (e_73299 + 1.0))) {
(void)({ const Value t166263 = c2_73271; const Value t166264 = element(t166263, (truthy(e_73299) ? TX(56) : TX(57))); ({ Arr* t166265 = array(1); spread(t166265, ({ Arr* t166266 = array(1); spread(t166266, f12139(k_73298, e_73299, sd_73279, i_73269, zn_73278, zf_73277)); const Value t166266r = call(at11_73281, undefined, t166266->a, uint32_t(t166266->n)); keep(t166266); t166266r; })); const Value t166265r = call(t166264, t166263, t166265->a, uint32_t(t166265->n)); keep(t166265); t166265r; }); });
} }
(void)({ const Value t166267 = c2_73271; invoke(t166267, NM(158), SITE(110881), nullptr, uint32_t(0)); });
return undefined;
}
// function 95708
Value w12161(const Call& c) { (void)c;     Value x_73415 = c[0]; 
return listed({listed({x_73415, Value(3.0)}), listed({x_73415, Value((less(x_73415, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// canoes 96160
Value w12203(const Call& c) { Globals& G = *now_; (void)c;     Value K_73722 = c[0]; Value q2_73723 = c[1]; Value T4_73724 = c[2]; 
Value f3_73725 = get(T4_73724, NM(74), SITE(111605)); const Value t167635 = listOf(({ const Value t167634[] = {K_73722, T4_73724, Value(1.1), Value(34.0)}; call(G.pace3_2978, undefined, t167634, uint32_t(4)); })); Value u_73726 = element(t167635, 0.0); Value a2_73727 = element(t167635, 1.0); double dir_73728 = (less(({ const Value t167636 = T4_73724; ({ const Value t167637[] = {Value(1.0)}; invoke(t167636, NM(313), SITE(111606), t167637, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t167638[] = {K_73722, a2_73727, Value(function(w12204, "", 0, {q2_73723, Value(dir_73728), u_73726, K_73722, T4_73724, f3_73725}, 2))}; call(G.faded2_2979, undefined, t167638, uint32_t(3)); });
return undefined;
}
// function 96273
Value w12217(const Call& c) { Globals& G = *now_; (void)c;   const double cx_73821 = num(c.fn->held_()[0]); const double h4_73819 = num(c.fn->held_()[1]); const double r_73818 = num(c.fn->held_()[2]); const double d_73810 = num(c.fn->held_()[3]);  Value __73826 = c[0]; Value e_73827 = c[1]; 
double a2_73828 = ({ double t167891 = (num(e_73827) / 9.0); (t167891 * G.TAU53_2926); });
return listed({listed({Value(f12215(cx_73821, d_73810)), Value((h4_73819 + 0.3))}), listed({Value(f12215((cx_73821 + (std::cos(a2_73828) * r_73818)), d_73810)), Value((h4_73819 + ((std::sin(a2_73828) * r_73818) * 0.4)))})});
}
// function 96317
Value w12221(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_73846 = c.fn->held_()[0]; const double dir_73848 = num(c.fn->held_()[1]); const Value u_73849 = c.fn->held_()[2]; const Value K_73845 = c.fn->held_()[3]; const Value T4_73847 = c.fn->held_()[4]; const Value f3_73851 = c.fn->held_()[5];   
Value X_73852 = ({ Value t167994 = get(q2_73846, NM(283), SITE(111815)); add(t167994, Value((dir_73848 * num(u_73849)))); }); const Value t167996 = listOf(({ const Value t167995[] = {K_73845, X_73852, get(q2_73846, NM(298), SITE(111816))}; call(G.foot3_1608, undefined, t167995, uint32_t(3)); })); Value x_73853 = element(t167996, 0.0); Value y_73854 = element(t167996, 1.0); Value m3_73855 = element(t167996, 2.0); Value P14_73856 = ({ const Value t167997[] = {K_73845, x_73853, y_73854, m3_73855, get(T4_73847, NM(365), SITE(111817)), Value(dir_73848)}; call(G.pen3_1566, undefined, t167997, uint32_t(6)); }); Value w_73857 = ({ const Value t167998[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_73851, undefined, t167998, uint32_t(1)); }); Value red_73858 = ({ const Value t167999[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_73851, undefined, t167999, uint32_t(1)); });
(void)({ const Value t168000 = K_73845; ({ const Value t168001[] = {TX(988), add(X_73852, Value((dir_73848 * 3.4))), get(q2_73846, NM(298), SITE(111818)), made(SHAPE(1831), {Value(dir_73848), Value((num(u_73849) * 1.6)), get(K_73845, NM(90), SITE(111819)), ({ Value t168002 = listed({TX(6065), TX(6891), TX(6892)}); element(t168002, Jmod(double(i32(num(get(q2_73846, NM(302), SITE(111820)))) & i32(1023.0)), 3.0)); }), TX(646)})}; invoke(t168000, NM(923), SITE(111821), t168001, uint32_t(4)); }); });
(void)({ const Value t168003 = P14_73856; ({ const Value t168004[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t168005[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_73851, undefined, t168005, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_73855))))}; invoke(t168003, NM(372), SITE(111822), t168004, uint32_t(3)); }); });
(void)({ const Value t168006 = P14_73856; ({ const Value t168007[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_73857}; invoke(t168006, NM(596), SITE(111823), t168007, uint32_t(2)); }); });
(void)({ const Value t168008 = P14_73856; ({ const Value t168009[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_73858, Value(false)}; invoke(t168008, NM(259), SITE(111824), t168009, uint32_t(6)); }); });
(void)({ const Value t168010 = P14_73856; ({ const Value t168011[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t168012[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_73851, undefined, t168012, uint32_t(1)); }), Value(1.2)}; invoke(t168010, NM(372), SITE(111825), t168011, uint32_t(3)); }); });
(void)({ const Value t168013 = P14_73856; ({ const Value t168014[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_73858}; invoke(t168013, NM(129), SITE(111826), t168014, uint32_t(2)); }); });
if (less(m3_73855, Value(4.0), 1)) {
(void)({ const Value t168015 = P14_73856; ({ const Value t168016[] = {listed({({ const Value t168017 = global(NM(319), SITE(111827)); ({ const Value t168018[] = {made(SHAPE(14), {Value(19.0)}), Value(function(w12222, "", 2, {}, 2))}; invoke(t168017, NM(320), SITE(111828), t168018, uint32_t(2)); }); })}), w_73857, Value(1.0)}; invoke(t168015, NM(372), SITE(111829), t168016, uint32_t(3)); }); });
}
for (Walk t168019(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t168019.next();) { const Value t168020 = listOf(t168019.now()); Value a__73861 = element(t168020, 0.0); Value r_73862 = element(t168020, 1.0);
{
const Value t168021 = K_73845; needObject(t168021); Value c2_73863 = get(t168021, NM(127), SITE(111830));
(void)({ const Value t168022 = c2_73863; invoke(t168022, NM(148), SITE(111831), nullptr, uint32_t(0)); });
(void)({ const Value t168023 = c2_73863; ({ const Value t168024[] = {({ const Value t168025 = P14_73856; ({ const Value t168026[] = {a__73861}; invoke(t168025, NM(300), SITE(111832), t168026, uint32_t(1)); }); }), ({ const Value t168027 = P14_73856; ({ const Value t168028[] = {r_73862}; invoke(t168027, NM(367), SITE(111833), t168028, uint32_t(1)); }); }), Value((num(r_73862) * num(m3_73855))), Value(0.0), Value(G.TAU53_2926)}; invoke(t168023, NM(162), SITE(111834), t168024, uint32_t(5)); }); });
(void)({ const Value t168030 = ({ const Value t168029[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_73851, undefined, t168029, uint32_t(1)); }); set(c2_73863, NM(146), t168030, SITE(111835)); t168030; });
(void)({ const double t168031 = Jmax(1.2, (0.09 * num(m3_73855))); set(c2_73863, NM(147), Value(t168031), SITE(111836)); t168031; });
(void)({ const Value t168032 = c2_73863; invoke(t168032, NM(150), SITE(111837), nullptr, uint32_t(0)); });
(void)({ const double t168033 = 0.8; set(c2_73863, NM(147), Value(t168033), SITE(111838)); t168033; });
(void)({ const Value t168034 = c2_73863; invoke(t168034, NM(148), SITE(111839), nullptr, uint32_t(0)); });
{ double e_73864 = 0.0;
for (; (e_73864 < 4.0); (e_73864 = (e_73864 + 1.0))) {
{
double g_73865 = ({ double t168036 = (num(u_73849) / num(r_73862)); (t168036 + ((e_73864 * M_PI) / 4.0)); });
(void)({ const Value t168037 = c2_73863; ({ const Value t168038[] = {({ const Value t168039 = P14_73856; ({ const Value t168040[] = {Value((num(a__73861) - (std::cos(g_73865) * num(r_73862))))}; invoke(t168039, NM(300), SITE(111840), t168040, uint32_t(1)); }); }), ({ const Value t168041 = P14_73856; ({ const Value t168042[] = {Value((num(r_73862) - (std::sin(g_73865) * num(r_73862))))}; invoke(t168041, NM(367), SITE(111841), t168042, uint32_t(1)); }); })}; invoke(t168037, NM(149), SITE(111842), t168038, uint32_t(2)); }); });
(void)({ const Value t168043 = c2_73863; ({ const Value t168044[] = {({ const Value t168045 = P14_73856; ({ const Value t168046[] = {add(a__73861, Value((std::cos(g_73865) * num(r_73862))))}; invoke(t168045, NM(300), SITE(111843), t168046, uint32_t(1)); }); }), ({ const Value t168047 = P14_73856; ({ const Value t168048[] = {add(r_73862, Value((std::sin(g_73865) * num(r_73862))))}; invoke(t168047, NM(367), SITE(111844), t168048, uint32_t(1)); }); })}; invoke(t168043, NM(62), SITE(111845), t168044, uint32_t(2)); }); });
}
} }
(void)({ const Value t168049 = c2_73863; invoke(t168049, NM(150), SITE(111846), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t168050[] = {K_73845, P14_73856, Value(0.7), Value(1.24), ({ const Value t168051[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_73851, undefined, t168051, uint32_t(1)); }), ({ const Value t168052[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_73851, undefined, t168052, uint32_t(1)); })}; call(G.body_2945, undefined, t168050, uint32_t(6)); });
(void)({ const Value t168053 = P14_73856; ({ const Value t168054[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t168055[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_73851, undefined, t168055, uint32_t(1)); }), Value(false)}; invoke(t168053, NM(259), SITE(111847), t168054, uint32_t(6)); }); });
(void)({ const Value t168056[] = {K_73845, P14_73856, Value((-1.5)), Value(1.26), ({ const Value t168057[] = {({ Value t168058 = G.SHADE_2867; element(t168058, Jmod(double(i32(num(get(q2_73846, NM(302), SITE(111848)))) & i32(1023.0)), 6.0)); })}; call(f3_73851, undefined, t168057, uint32_t(1)); }), ({ const Value t168059[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_73851, undefined, t168059, uint32_t(1)); })}; call(G.body_2945, undefined, t168056, uint32_t(6)); });
(void)({ const Value t168060[] = {K_73845, P14_73856, Value((-0.9)), Value(1.2), ({ const Value t168061[] = {({ Value t168062 = G.SHADE_2867; element(t168062, Jmod((double(i32(num(get(q2_73846, NM(302), SITE(111849)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_73851, undefined, t168061, uint32_t(1)); }), ({ const Value t168063[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_73851, undefined, t168063, uint32_t(1)); })}; call(G.body_2945, undefined, t168060, uint32_t(6)); });
(void)({ const Value t168064[] = {K_73845, P14_73856, listed({listed({Value(1.2), Value(1.7)})}), G.WARM19_2928, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t168064, uint32_t(6)); });
return undefined;
}
// add7 100073
Value w12468(const Call& c) { Globals& G = *now_; (void)c;     Value o_75177 = c[0]; 
for (Keys t171307(o_75177); t171307.next();) { Value k_75178 = t171307.now();
(void)({ const Value t171309 = G.BEASTS_795; const Value t171310 = k_75178; Value t171308 = element(t171309, t171310); if (!truthy(t171308)) { t171308 = ({ const Value t171311[] = {element(o_75177, k_75178)}; call(G.P27_3089, undefined, t171311, uint32_t(1)); }); put(t171309, t171310, t171308); } t171308; });
}
return undefined;
}
// function 101286
Value w12603(const Call& c) { Globals& G = *now_; (void)c;   const Value at11_76010 = c.fn->held_()[0]; const double low9_76014 = num(c.fn->held_()[1]); const Value P14_76011 = c.fn->held_()[2]; const double y_76012 = num(c.fn->held_()[3]); const double sw_76013 = num(c.fn->held_()[4]); const Value K_76004 = c.fn->held_()[5]; const Value T4_76007 = c.fn->held_()[6];  Value q2_76015 = c[0]; Value e_76016 = c[1]; 
double a2_76017 = ((-0.4) + (num(e_76016) * 0.4)); double d_76018 = (truthy(({ const bool t173697 = equal(e_76016, Value(1.0)); !t173697 ? Value(t173697) : at11_76010; })) ? low9_76014 : (2.0 + (0.12 * num(e_76016))));
(void)({ const Value t173698 = P14_76011; ({ const Value t173699[] = {listed({listed({Value(a2_76017), Value((y_76012 - 0.42))}), listed({Value((a2_76017 + (sw_76013 * 2.0))), ({ const Value t173700[] = {Value(y_76012), Value(d_76018), Value(0.5)}; call(G.mix_25, undefined, t173700, uint32_t(3)); }), Value((a2_76017 + sw_76013)), Value((d_76018 + 0.3))})}), null, ({ const Value t173701 = K_76004; ({ const Value t173702[] = {({ const Value t173703 = T4_76007; ({ const Value t173704[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t173703, NM(99), SITE(114914), t173704, uint32_t(1)); }); })}; invoke(t173701, NM(359), SITE(114915), t173702, uint32_t(1)); }); })}; invoke(t173698, NM(596), SITE(114916), t173699, uint32_t(3)); }); });
(void)({ const Value t173705 = P14_76011; ({ const Value t173706[] = {Value(((a2_76017 - 0.06) + sw_76013)), Value(d_76018), Value(0.12), Value(0.32), ({ const Value t173707 = K_76004; ({ const Value t173708[] = {({ const Value t173709 = T4_76007; ({ const Value t173710[] = {q2_76015}; invoke(t173709, NM(99), SITE(114917), t173710, uint32_t(1)); }); })}; invoke(t173707, NM(359), SITE(114918), t173708, uint32_t(1)); }); })}; invoke(t173705, NM(259), SITE(114919), t173706, uint32_t(5)); }); });
(void)({ const Value t173711 = P14_76011; ({ const Value t173712[] = {listed({listed({listed({Value((a2_76017 + sw_76013)), Value(d_76018)}), listed({Value(((a2_76017 + 0.13) + sw_76013)), Value((d_76018 - 0.16))})})}), ({ const Value t173713 = K_76004; ({ const Value t173714[] = {({ const Value t173715 = T4_76007; ({ const Value t173716[] = {listed({Value(180.0), Value(184.0), Value(186.0)})}; invoke(t173715, NM(99), SITE(114920), t173716, uint32_t(1)); }); })}; invoke(t173713, NM(359), SITE(114921), t173714, uint32_t(1)); }); }), Value(1.4)}; invoke(t173711, NM(372), SITE(114922), t173712, uint32_t(3)); }); });
return undefined;
}
// nose 106949
Value w12990(const Call& c) { (void)c;     Value P14_77174 = c[0]; 
(void)f4094(P14_77174, TX(1457), made(SHAPE(1889), {Value(304.0)}));
return undefined;
}
// head3 107473
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77296 = c[0]; Value y_77297 = c[1]; Value front5_77298 = c[2]; Value skin2_77299 = c[3]; Value top2_77300 = c[4]; Value brim_77301 = c[5]; 
(void)({ const Value t178600 = P14_77296; ({ const Value t178601[] = {({ const Value t178602[] = {Value((-5.0)), Value((num(y_77297) - 17.0)), Value(5.0), Value((num(y_77297) - 7.0)), Value(2.0)}; call(G.bx_3204, undefined, t178602, uint32_t(5)); }), skin2_77299}; invoke(t178600, NM(101), SITE(116869), t178601, uint32_t(2)); }); });
(void)({ const Value t178603 = P14_77296; ({ const Value t178604[] = {({ const Value t178605[] = {Value(0.0), y_77297, Value(8.2), Value(10.6)}; call(G.ov_3205, undefined, t178605, uint32_t(4)); }), (truthy(front5_77298) ? skin2_77299 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t178603, NM(101), SITE(116870), t178604, uint32_t(2)); }); });
if (truthy(front5_77298)) {
(void)({ const Value t178606 = P14_77296; ({ const Value t178607[] = {({ const Value t178608[] = {Value(0.0), y_77297, Value(8.2), Value(10.6)}; call(G.ov_3205, undefined, t178608, uint32_t(4)); }), Value((num(y_77297) - 11.0)), add(y_77297, Value(11.0)), listed({listed({Value(0.0), TX(1435), Value(0.1)}), listed({Value(0.5), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1435), Value(0.55)})})}; invoke(t178606, NM(362), SITE(116871), t178607, uint32_t(4)); }); });
}
Value d_77302 = glue({TX(8255), Value((num(y_77297) - (truthy(front5_77298) ? (-2.0) : 3.0))), TX(8256), add(y_77297, Value(15.0)), TX(8257), add(y_77297, Value(15.0)), TX(8258), Value((num(y_77297) - (truthy(front5_77298) ? (-2.0) : 3.0))), TX(2314), add(y_77297, Value((truthy(front5_77298) ? 4.0 : (-4.4)))), TX(8259), Value((num(y_77297) - (truthy(front5_77298) ? (-2.0) : 3.0))), TX(2297)});
(void)({ const Value t178609 = P14_77296; ({ const Value t178610[] = {d_77302, top2_77300}; invoke(t178609, NM(101), SITE(116872), t178610, uint32_t(2)); }); });
(void)({ const Value t178611 = P14_77296; ({ const Value t178612[] = {d_77302, Value((num(y_77297) - 4.0)), add(y_77297, Value(14.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.36)})})}; invoke(t178611, NM(362), SITE(116873), t178612, uint32_t(4)); }); });
(void)({ const Value t178613 = P14_77296; ({ const Value t178614[] = {d_77302, Value(0.4), TX(1435), Value(0.6)}; invoke(t178613, NM(330), SITE(116874), t178614, uint32_t(4)); }); });
if (truthy(brim_77301)) {
(void)({ const Value t178615 = P14_77296; ({ const Value t178616[] = {({ const Value t178617[] = {Value(0.0), add(y_77297, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3205, undefined, t178617, uint32_t(4)); }), top2_77300}; invoke(t178615, NM(101), SITE(116875), t178616, uint32_t(2)); }); });
}
return undefined;
}
// lid 108099
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77400 = c[0]; 
(void)({ const Value t179472 = P14_77400; ({ const Value t179473[] = {({ const Value t179474[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3204, undefined, t179474, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t179472, NM(101), SITE(117178), t179473, uint32_t(3)); }); });
return undefined;
}
// front 110081
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77848 = c[0]; 
Value B8_77849 = ({ const Value t182861[] = {G.S1_3345, TX(8934)}; call(G.hull4_3335, undefined, t182861, uint32_t(2)); }); Value Q_77850 = ({ const Value t182862[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box4_3337, undefined, t182862, uint32_t(5)); });
(void)({ const Value t182863 = P14_77848; ({ const Value t182864[] = {Q_77850, TX(2338)}; invoke(t182863, NM(343), SITE(118299), t182864, uint32_t(2)); }); });
(void)({ const Value t182865 = P14_77848; ({ const Value t182866[] = {Q_77850, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(0.5), TX(1435), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t182865, NM(1711), SITE(118300), t182866, uint32_t(4)); }); });
(void)({ const Value t182867 = P14_77848; ({ const Value t182868[] = {({ const Value t182869[] = {TX(8953)}; call(G.m_3334, undefined, t182869, uint32_t(1)); }), TX(1435)}; invoke(t182867, NM(101), SITE(118301), t182868, uint32_t(2)); }); });
(void)({ const Value t182870 = P14_77848; ({ const Value t182871[] = {B8_77849}; invoke(t182870, NM(101), SITE(118302), t182871, uint32_t(1)); }); });
(void)({ const Value t182872[] = {P14_77848, B8_77849, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3338, undefined, t182872, uint32_t(6)); });
Value G14_77851 = ({ const Value t182873[] = {TX(8954)}; call(G.m_3334, undefined, t182873, uint32_t(1)); });
(void)({ const Value t182874 = P14_77848; ({ const Value t182875[] = {G14_77851, TX(1435)}; invoke(t182874, NM(101), SITE(118303), t182875, uint32_t(2)); }); });
(void)({ const Value t182876 = P14_77848; ({ const Value t182877[] = {({ const Value t182878[] = {TX(8955)}; call(G.m_3334, undefined, t182878, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t182876, NM(362), SITE(118304), t182877, uint32_t(4)); }); });
(void)({ const Value t182879 = P14_77848; ({ const Value t182880[] = {G14_77851, Value(0.4), TX(2299), Value(0.6)}; invoke(t182879, NM(330), SITE(118305), t182880, uint32_t(4)); }); });
(void)({ const Value t182881 = P14_77848; ({ const Value t182882[] = {({ const Value t182883[] = {TX(8956)}; call(G.s_3333, undefined, t182883, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.22)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t182881, NM(1711), SITE(118306), t182882, uint32_t(4)); }); });
Value F6_77852 = ({ const Value t182884[] = {TX(8957)}; call(G.m_3334, undefined, t182884, uint32_t(1)); });
(void)({ const Value t182885 = P14_77848; ({ const Value t182886[] = {F6_77852, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t182885, NM(101), SITE(118307), t182886, uint32_t(2)); }); });
(void)({ const Value t182887 = P14_77848; ({ const Value t182888[] = {F6_77852, Value(0.5), TX(2299), Value(0.8)}; invoke(t182887, NM(330), SITE(118308), t182888, uint32_t(4)); }); });
(void)({ const Value t182889 = P14_77848; ({ const Value t182890[] = {({ const Value t182891[] = {TX(8958)}; call(G.s_3333, undefined, t182891, uint32_t(1)); }), Value(0.9), TX(1368), Value(0.35)}; invoke(t182889, NM(1710), SITE(118309), t182890, uint32_t(4)); }); });
(void)({ const Value t182892 = P14_77848; ({ const Value t182893[] = {({ const Value t182894[] = {TX(8959)}; call(G.m_3334, undefined, t182894, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t182892, NM(101), SITE(118310), t182893, uint32_t(2)); }); });
(void)({ const Value t182895 = P14_77848; ({ const Value t182896[] = {({ const Value t182897[] = {TX(8959)}; call(G.m_3334, undefined, t182897, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(1.0), TX(1435), Value(0.2)})})}; invoke(t182895, NM(362), SITE(118311), t182896, uint32_t(4)); }); });
(void)({ const Value t182898 = P14_77848; ({ const Value t182899[] = {({ const Value t182900[] = {TX(8960)}; call(G.s_3333, undefined, t182900, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t182898, NM(343), SITE(118312), t182899, uint32_t(2)); }); });
(void)({ const Value t182901 = P14_77848; ({ const Value t182902[] = {({ const Value t182903[] = {TX(8961)}; call(G.s_3333, undefined, t182903, uint32_t(1)); }), TX(1434)}; invoke(t182901, NM(343), SITE(118313), t182902, uint32_t(2)); }); });
(void)({ const Value t182904 = P14_77848; ({ const Value t182905[] = {({ const Value t182906[] = {TX(8961)}; call(G.s_3333, undefined, t182906, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.5), TX(1435), Value(0.1)}), listed({Value(0.8), TX(1578), Value(0.35)}), listed({Value(1.0), TX(1435), Value(0.15)})})}; invoke(t182904, NM(1711), SITE(118314), t182905, uint32_t(4)); }); });
(void)({ const Value t182907 = P14_77848; ({ const Value t182908[] = {({ const Value t182909[] = {TX(8961)}; call(G.s_3333, undefined, t182909, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t182907, NM(1710), SITE(118315), t182908, uint32_t(4)); }); });
(void)({ const Value t182910 = P14_77848; ({ const Value t182911[] = {TX(8962), Value(0.8), TX(22), Value(0.9)}; invoke(t182910, NM(1710), SITE(118316), t182911, uint32_t(4)); }); });
(void)({ const Value t182912 = P14_77848; ({ const Value t182913[] = {TX(8963), Value(0.8), TX(22), Value(0.9)}; invoke(t182912, NM(1710), SITE(118317), t182913, uint32_t(4)); }); });
Value H5_77853 = ({ const Value t182914[] = {TX(8964)}; call(G.s_3333, undefined, t182914, uint32_t(1)); });
(void)({ const Value t182915 = P14_77848; ({ const Value t182916[] = {H5_77853, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t182915, NM(1710), SITE(118318), t182916, uint32_t(4)); }); });
(void)({ const Value t182917 = P14_77848; ({ const Value t182918[] = {H5_77853, Value(6.0), TX(2317), Value(1.0)}; invoke(t182917, NM(1710), SITE(118319), t182918, uint32_t(4)); }); });
(void)({ const Value t182919 = P14_77848; ({ const Value t182920[] = {({ const Value t182921[] = {TX(8965)}; call(G.s_3333, undefined, t182921, uint32_t(1)); }), Value(1.6), TX(1578), Value(0.6)}; invoke(t182919, NM(1710), SITE(118320), t182920, uint32_t(4)); }); });
(void)({ const Value t182922 = P14_77848; ({ const Value t182923[] = {({ const Value t182924[] = {TX(8966)}; call(G.s_3333, undefined, t182924, uint32_t(1)); }), Value(1.4), TX(1435), Value(0.4)}; invoke(t182922, NM(1710), SITE(118321), t182923, uint32_t(4)); }); });
(void)({ const Value t182925 = P14_77848; ({ const Value t182926[] = {({ const Value t182927[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3336, undefined, t182927, uint32_t(4)); }), TX(1435)}; invoke(t182925, NM(343), SITE(118322), t182926, uint32_t(2)); }); });
(void)({ const Value t182928 = P14_77848; ({ const Value t182929[] = {({ const Value t182930[] = {TX(8967)}; call(G.m_3334, undefined, t182930, uint32_t(1)); }), TX(2317)}; invoke(t182928, NM(101), SITE(118323), t182929, uint32_t(2)); }); });
(void)({ const Value t182931 = P14_77848; ({ const Value t182932[] = {({ const Value t182933[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box4_3337, undefined, t182933, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t182931, NM(101), SITE(118324), t182932, uint32_t(2)); }); });
(void)({ const Value t182934 = P14_77848; ({ const Value t182935[] = {({ const Value t182936[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box4_3337, undefined, t182936, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.5), TX(1435), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t182934, NM(362), SITE(118325), t182935, uint32_t(4)); }); });
for (Walk t182937(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t182937.next();) { Value y_77859 = t182937.now();
(void)({ const Value t182938 = P14_77848; ({ const Value t182939[] = {glue({TX(8176), y_77859, TX(8968)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t182938, NM(1710), SITE(118326), t182939, uint32_t(4)); }); });
}
Value Z5_77854 = ({ const Value t182940[] = {TX(8969)}; call(G.m_3334, undefined, t182940, uint32_t(1)); });
(void)({ const Value t182941 = P14_77848; ({ const Value t182942[] = {Z5_77854}; invoke(t182941, NM(101), SITE(118327), t182942, uint32_t(1)); }); });
(void)({ const Value t182943 = P14_77848; ({ const Value t182944[] = {Z5_77854, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.6), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t182943, NM(362), SITE(118328), t182944, uint32_t(4)); }); });
(void)({ const Value t182945 = P14_77848; ({ const Value t182946[] = {Z5_77854, Value(0.4), TX(2299), Value(0.7)}; invoke(t182945, NM(330), SITE(118329), t182946, uint32_t(4)); }); });
Value Y_77855 = ({ const Value t182947[] = {TX(8970)}; call(G.m_3334, undefined, t182947, uint32_t(1)); });
(void)({ const Value t182948 = P14_77848; ({ const Value t182949[] = {Y_77855, TX(1435)}; invoke(t182948, NM(101), SITE(118330), t182949, uint32_t(2)); }); });
(void)({ const Value t182950 = P14_77848; ({ const Value t182951[] = {Y_77855, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1435), Value(0.2)})})}; invoke(t182950, NM(362), SITE(118331), t182951, uint32_t(4)); }); });
(void)({ const Value t182952 = P14_77848; ({ const Value t182953[] = {Y_77855, Value(0.5), TX(2336), Value(0.55)}; invoke(t182952, NM(330), SITE(118332), t182953, uint32_t(4)); }); });
for (Walk t182954(listed({Value((-6.4)), Value(6.4)})); t182954.next();) { Value x_77860 = t182954.now();
(void)({ const Value t182955 = P14_77848; ({ const Value t182956[] = {glue({TX(2295), x_77860, TX(8971)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t182955, NM(330), SITE(118333), t182956, uint32_t(4)); }); });
}
(void)({ const Value t182957 = P14_77848; ({ const Value t182958[] = {({ const Value t182959[] = {TX(8972)}; call(G.s_3333, undefined, t182959, uint32_t(1)); }), Value(2.2), TX(2317), Value(1.0)}; invoke(t182957, NM(1710), SITE(118334), t182958, uint32_t(4)); }); });
(void)({ const Value t182960 = P14_77848; ({ const Value t182961[] = {({ const Value t182962[] = {TX(8973)}; call(G.s_3333, undefined, t182962, uint32_t(1)); }), Value(0.5), TX(1578), Value(0.4)}; invoke(t182960, NM(1710), SITE(118335), t182961, uint32_t(4)); }); });
(void)({ const Value t182963 = P14_77848; ({ const Value t182964[] = {TX(8974), Value(1.4), TX(2317), Value(1.0)}; invoke(t182963, NM(1710), SITE(118336), t182964, uint32_t(4)); }); });
Value N8_77856 = ({ const Value t182965[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box4_3337, undefined, t182965, uint32_t(5)); });
(void)({ const Value t182966 = P14_77848; ({ const Value t182967[] = {N8_77856, TX(2336)}; invoke(t182966, NM(101), SITE(118337), t182967, uint32_t(2)); }); });
(void)({ const Value t182968 = P14_77848; ({ const Value t182969[] = {N8_77856, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.45), TX(1435), Value(0.05)}), listed({Value(0.75), TX(1578), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.2)})})}; invoke(t182968, NM(362), SITE(118338), t182969, uint32_t(4)); }); });
(void)({ const Value t182970 = P14_77848; ({ const Value t182971[] = {N8_77856, Value(0.4), TX(1435), Value(0.6)}; invoke(t182970, NM(330), SITE(118339), t182971, uint32_t(4)); }); });
for (Walk t182972(listed({Value(10.0)})); t182972.next();) { Value x_77861 = t182972.now();
(void)({ const Value t182973 = P14_77848; ({ const Value t182974[] = {({ const Value t182975[] = {x_77861, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box4_3337, undefined, t182975, uint32_t(5)); }), TX(1435)}; invoke(t182973, NM(343), SITE(118340), t182974, uint32_t(2)); }); });
}
(void)({ const Value t182976 = P14_77848; ({ const Value t182977[] = {TX(8975), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t182976, NM(330), SITE(118341), t182977, uint32_t(4)); }); });
(void)({ const Value t182978 = P14_77848; ({ const Value t182979[] = {TX(8975), Value(3.6), TX(2317), Value(1.0)}; invoke(t182978, NM(330), SITE(118342), t182979, uint32_t(4)); }); });
(void)({ const Value t182980 = P14_77848; ({ const Value t182981[] = {TX(8976), Value(0.8), TX(1578), Value(0.45)}; invoke(t182980, NM(330), SITE(118343), t182981, uint32_t(4)); }); });
(void)({ const Value t182982 = P14_77848; ({ const Value t182983[] = {TX(8977), Value(0.8), TX(1435), Value(0.35)}; invoke(t182982, NM(330), SITE(118344), t182983, uint32_t(4)); }); });
(void)({ const Value t182984 = P14_77848; ({ const Value t182985[] = {TX(8978), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t182984, NM(330), SITE(118345), t182985, uint32_t(4)); }); });
(void)({ const Value t182986 = P14_77848; ({ const Value t182987[] = {({ const Value t182988[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box4_3337, undefined, t182988, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t182986, NM(343), SITE(118346), t182987, uint32_t(2)); }); });
Value J4_77857 = ({ const Value t182989[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box4_3337, undefined, t182989, uint32_t(5)); });
(void)({ const Value t182990 = P14_77848; ({ const Value t182991[] = {({ const Value t182992[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box4_3337, undefined, t182992, uint32_t(5)); }), TX(2336)}; invoke(t182990, NM(343), SITE(118347), t182991, uint32_t(2)); }); });
(void)({ const Value t182993 = P14_77848; ({ const Value t182994[] = {J4_77857, TX(2338)}; invoke(t182993, NM(343), SITE(118348), t182994, uint32_t(2)); }); });
(void)({ const Value t182995 = P14_77848; ({ const Value t182996[] = {J4_77857, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t182995, NM(1711), SITE(118349), t182996, uint32_t(4)); }); });
for (Walk t182997(listed({Value(63.8), Value(66.0), Value(68.2)})); t182997.next();) { Value x_77862 = t182997.now();
(void)({ const Value t182998 = P14_77848; ({ const Value t182999[] = {glue({TX(2295), x_77862, TX(8979)}), Value(0.4), TX(1435), Value(0.8)}; invoke(t182998, NM(1710), SITE(118350), t182999, uint32_t(4)); }); });
}
(void)({ const Value t183000 = P14_77848; ({ const Value t183001[] = {J4_77857, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t183000, NM(1710), SITE(118351), t183001, uint32_t(4)); }); });
Value K_77858 = ({ const Value t183002[] = {TX(8980)}; call(G.m_3334, undefined, t183002, uint32_t(1)); });
(void)({ const Value t183003 = P14_77848; ({ const Value t183004[] = {K_77858}; invoke(t183003, NM(101), SITE(118352), t183004, uint32_t(1)); }); });
(void)({ const Value t183005 = P14_77848; ({ const Value t183006[] = {K_77858, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1648), Value(0.55)}), listed({Value(0.4), TX(1427), Value(0.12)}), listed({Value(0.7), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t183005, NM(362), SITE(118353), t183006, uint32_t(4)); }); });
(void)({ const Value t183007 = P14_77848; ({ const Value t183008[] = {K_77858, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.2), TX(1648), Value(0.1)}), listed({Value(0.5), TX(1368), Value(0.2)}), listed({Value(0.8), TX(1648), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.6)})})}; invoke(t183007, NM(1709), SITE(118354), t183008, uint32_t(4)); }); });
(void)({ const Value t183009 = P14_77848; ({ const Value t183010[] = {K_77858, Value(0.5), TX(2299), Value(0.8)}; invoke(t183009, NM(330), SITE(118355), t183010, uint32_t(4)); }); });
return undefined;
}
// rear 113245
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78635 = c[0]; 
(void)({ const Value t189271 = P14_78635; ({ const Value t189272[] = {TX(10116), Value(1.2), TX(1435), Value(1.0)}; invoke(t189271, NM(1710), SITE(120455), t189272, uint32_t(4)); }); });
(void)({ const Value t189273 = P14_78635; ({ const Value t189274[] = {({ const Value t189275[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3362, undefined, t189275, uint32_t(4)); }), TX(1435)}; invoke(t189273, NM(343), SITE(120456), t189274, uint32_t(2)); }); });
(void)({ const Value t189276 = P14_78635; ({ const Value t189277[] = {({ const Value t189278[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_3362, undefined, t189278, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t189276, NM(1711), SITE(120457), t189277, uint32_t(4)); }); });
(void)({ const Value t189279[] = {P14_78635, ({ const Value t189280[] = {TX(10117)}; call(G.run4_3361, undefined, t189280, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3385, undefined, t189279, uint32_t(5)); });
(void)({ const Value t189281[] = {P14_78635, TX(10118), Value(3.4), TX(1435), Value(0.1)}; call(G.tube6_3385, undefined, t189281, uint32_t(5)); });
(void)({ const Value t189282 = P14_78635; ({ const Value t189283[] = {({ const Value t189284[] = {TX(10119)}; call(G.half2_3358, undefined, t189284, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t189282, NM(101), SITE(120458), t189283, uint32_t(2)); }); });
(void)({ const Value t189285 = P14_78635; ({ const Value t189286[] = {({ const Value t189287[] = {TX(10120)}; call(G.half2_3358, undefined, t189287, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t189285, NM(101), SITE(120459), t189286, uint32_t(2)); }); });
(void)({ const Value t189288[] = {P14_78635, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t189288, uint32_t(3)); });
(void)({ const Value t189289[] = {P14_78635, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_3377, undefined, t189289, uint32_t(2)); });
(void)({ const Value t189290[] = {P14_78635, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_3377, undefined, t189290, uint32_t(2)); });
(void)({ const Value t189291[] = {P14_78635, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t189291, uint32_t(3)); });
(void)({ const Value t189292[] = {P14_78635, Value(138.0)}; call(G.hat2_3380, undefined, t189292, uint32_t(2)); });
(void)({ const Value t189293[] = {P14_78635, ({ const Value t189294[] = {TX(10121)}; call(G.half2_3358, undefined, t189294, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_3378, undefined, t189293, uint32_t(4)); });
(void)({ const Value t189295 = P14_78635; ({ const Value t189296[] = {({ const Value t189297[] = {TX(10122)}; call(G.shut_3360, undefined, t189297, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t189295, NM(343), SITE(120460), t189296, uint32_t(2)); }); });
(void)({ const Value t189298 = P14_78635; ({ const Value t189299[] = {({ const Value t189300[] = {TX(10122)}; call(G.shut_3360, undefined, t189300, uint32_t(1)); }), Value(0.35), TX(1435), Value(0.6)}; invoke(t189298, NM(1710), SITE(120461), t189299, uint32_t(4)); }); });
Value e_78636 = ({ const Value t189301[] = {TX(10123)}; call(G.shut_3360, undefined, t189301, uint32_t(1)); });
(void)({ const Value t189302 = P14_78635; ({ const Value t189303[] = {e_78636, TX(2317)}; invoke(t189302, NM(101), SITE(120462), t189303, uint32_t(2)); }); });
(void)({ const Value t189304 = P14_78635; ({ const Value t189305[] = {e_78636, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t189304, NM(362), SITE(120463), t189305, uint32_t(4)); }); });
(void)({ const Value t189306 = P14_78635; ({ const Value t189307[] = {e_78636, Value(0.4), TX(1435), Value(0.7)}; invoke(t189306, NM(330), SITE(120464), t189307, uint32_t(4)); }); });
(void)({ const Value t189308 = P14_78635; ({ const Value t189309[] = {({ const Value t189310[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_3362, undefined, t189310, uint32_t(3)); }), TX(1435)}; invoke(t189308, NM(101), SITE(120465), t189309, uint32_t(2)); }); });
(void)({ const Value t189311 = P14_78635; ({ const Value t189312[] = {({ const Value t189313[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_3362, undefined, t189313, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t189311, NM(101), SITE(120466), t189312, uint32_t(2)); }); });
(void)({ const Value t189314 = P14_78635; ({ const Value t189315[] = {({ const Value t189316[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_3362, undefined, t189316, uint32_t(3)); }), TX(1435)}; invoke(t189314, NM(101), SITE(120467), t189315, uint32_t(2)); }); });
(void)({ const Value t189317 = P14_78635; ({ const Value t189318[] = {({ const Value t189319[] = {TX(10124)}; call(G.half2_3358, undefined, t189319, uint32_t(1)); }), TX(1435)}; invoke(t189317, NM(101), SITE(120468), t189318, uint32_t(2)); }); });
(void)({ const Value t189320 = P14_78635; ({ const Value t189321[] = {({ const Value t189322[] = {TX(10125)}; call(G.shut_3360, undefined, t189322, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t189320, NM(343), SITE(120469), t189321, uint32_t(2)); }); });
(void)({ const Value t189323 = P14_78635; ({ const Value t189324[] = {({ const Value t189325[] = {TX(10125)}; call(G.shut_3360, undefined, t189325, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t189323, NM(1710), SITE(120470), t189324, uint32_t(4)); }); });
(void)({ const Value t189326 = P14_78635; ({ const Value t189327[] = {({ const Value t189328[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_3362, undefined, t189328, uint32_t(3)); }), TX(2317)}; invoke(t189326, NM(343), SITE(120471), t189327, uint32_t(2)); }); });
(void)({ const Value t189329 = P14_78635; ({ const Value t189330[] = {({ const Value t189331[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box5_3363, undefined, t189331, uint32_t(5)); }), TX(2317)}; invoke(t189329, NM(101), SITE(120472), t189330, uint32_t(2)); }); });
(void)({ const Value t189332[] = {P14_78635, Value(31.65), Value(18.0)}; call(G.tread_3384, undefined, t189332, uint32_t(3)); });
(void)({ const Value t189333 = P14_78635; ({ const Value t189334[] = {({ const Value t189335[] = {TX(10126)}; call(G.half2_3358, undefined, t189335, uint32_t(1)); }), TX(1435)}; invoke(t189333, NM(101), SITE(120473), t189334, uint32_t(2)); }); });
(void)({ const Value t189336 = P14_78635; ({ const Value t189337[] = {TX(10127), Value(1.3), TX(1435), Value(1.0)}; invoke(t189336, NM(1710), SITE(120474), t189337, uint32_t(4)); }); });
(void)({ const Value t189338 = P14_78635; ({ const Value t189339[] = {({ const Value t189340[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_3362, undefined, t189340, uint32_t(4)); }), TX(1435)}; invoke(t189338, NM(343), SITE(120475), t189339, uint32_t(2)); }); });
(void)({ const Value t189341 = P14_78635; ({ const Value t189342[] = {TX(1738), ({ const Value t189343[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_3362, undefined, t189343, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t189341, NM(383), SITE(120476), t189342, uint32_t(3)); }); });
(void)({ const Value t189344 = P14_78635; ({ const Value t189345[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t189344, NM(676), SITE(120477), t189345, uint32_t(4)); }); });
(void)({ const Value t189346 = P14_78635; ({ const Value t189347[] = {({ const Value t189348[] = {TX(10128)}; call(G.half2_3358, undefined, t189348, uint32_t(1)); }), TX(9963)}; invoke(t189346, NM(101), SITE(120478), t189347, uint32_t(2)); }); });
Value t_78637 = ({ const Value t189349[] = {TX(10129)}; call(G.half2_3358, undefined, t189349, uint32_t(1)); });
(void)({ const Value t189350 = P14_78635; ({ const Value t189351[] = {t_78637}; invoke(t189350, NM(101), SITE(120479), t189351, uint32_t(1)); }); });
(void)({ const Value t189352 = P14_78635; ({ const Value t189353[] = {t_78637, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.5), TX(1648), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.8)})})}; invoke(t189352, NM(362), SITE(120480), t189353, uint32_t(4)); }); });
(void)({ const Value t189354 = P14_78635; ({ const Value t189355[] = {t_78637, Value(0.4), TX(2299), Value(0.7)}; invoke(t189354, NM(330), SITE(120481), t189355, uint32_t(4)); }); });
(void)({ const Value t189356 = P14_78635; ({ const Value t189357[] = {({ const Value t189358[] = {TX(10130)}; call(G.half2_3358, undefined, t189358, uint32_t(1)); }), TX(1435)}; invoke(t189356, NM(101), SITE(120482), t189357, uint32_t(2)); }); });
(void)({ const Value t189359 = P14_78635; ({ const Value t189360[] = {TX(23), ({ const Value t189361[] = {TX(10131)}; call(G.shut_3360, undefined, t189361, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t189359, NM(383), SITE(120483), t189360, uint32_t(3)); }); });
return undefined;
}
// band4 113441
Value w13333(const Call& c) { (void)c;     Value P14_78701 = c[0]; Value d_78702 = c[1]; Value y02_78703 = c[2]; Value ym_78704 = c[3]; Value y12_78705 = c[4]; Value col_78706 = c[5]; Value a2_78707 = c[6]; 
return ({ const Value t189605 = P14_78701; ({ const Value t189606[] = {d_78702, y02_78703, y12_78705, listed({listed({Value(0.0), col_78706, Value(0.0)}), listed({Value(({ double t189607 = (num(ym_78704) - num(y02_78703)); (t189607 / (num(y12_78705) - num(y02_78703))); })), col_78706, a2_78707}), listed({Value(1.0), col_78706, Value(0.0)})})}; invoke(t189605, NM(362), SITE(120571), t189606, uint32_t(4)); }); });
}
// dash 113781
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78798 = c[0]; 
(void)({ const Value t190131 = P14_78798; ({ const Value t190132[] = {TX(10283), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t190131, NM(101), SITE(120784), t190132, uint32_t(2)); }); });
(void)({ const Value t190133 = P14_78798; ({ const Value t190134[] = {TX(10284), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t190133, NM(362), SITE(120785), t190134, uint32_t(4)); }); });
Value H5_78799 = TX(10285);
(void)({ const Value t190135 = P14_78798; ({ const Value t190136[] = {H5_78799, TX(1435)}; invoke(t190135, NM(101), SITE(120786), t190136, uint32_t(2)); }); });
(void)({ const Value t190137 = P14_78798; ({ const Value t190138[] = {TX(10286), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t190137, NM(330), SITE(120787), t190138, uint32_t(4)); }); });
(void)({ const Value t190139[] = {P14_78798, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3438, undefined, t190139, uint32_t(5)); });
(void)({ const Value t190140 = P14_78798; ({ const Value t190141[] = {TX(10287), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t190140, NM(362), SITE(120788), t190141, uint32_t(4)); }); });
(void)({ const Value t190142[] = {P14_78798, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3439, undefined, t190142, uint32_t(6)); });
(void)({ const Value t190143[] = {P14_78798, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3439, undefined, t190143, uint32_t(6)); });
(void)({ const Value t190144 = P14_78798; ({ const Value t190145[] = {({ const Value t190146[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box6_3413, undefined, t190146, uint32_t(5)); }), TX(1435)}; invoke(t190144, NM(101), SITE(120789), t190145, uint32_t(2)); }); });
(void)({ const Value t190147 = P14_78798; ({ const Value t190148[] = {({ const Value t190149[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box6_3413, undefined, t190149, uint32_t(5)); }), TX(1435)}; invoke(t190147, NM(101), SITE(120790), t190148, uint32_t(2)); }); });
(void)({ const Value t190150 = P14_78798; ({ const Value t190151[] = {({ const Value t190152[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box6_3413, undefined, t190152, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t190150, NM(101), SITE(120791), t190151, uint32_t(2)); }); });
for (Walk t190153(listed({Value(30.0), Value(37.2), Value(44.4)})); t190153.next();) { Value x_78800 = t190153.now();
{
(void)({ const Value t190154 = P14_78798; ({ const Value t190155[] = {({ const Value t190156[] = {x_78800, Value((-47.6)), Value(2.9)}; call(G.ell_3412, undefined, t190156, uint32_t(3)); }), TX(1435)}; invoke(t190154, NM(101), SITE(120792), t190155, uint32_t(2)); }); });
(void)({ const Value t190157 = P14_78798; ({ const Value t190158[] = {({ const Value t190159[] = {x_78800, Value((-47.6)), Value(2.9)}; call(G.ell_3412, undefined, t190159, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t190157, NM(330), SITE(120793), t190158, uint32_t(4)); }); });
(void)({ const Value t190160 = P14_78798; ({ const Value t190161[] = {glue({TX(2295), x_78800, TX(10288)}), Value(0.5), TX(2336), Value(0.9)}; invoke(t190160, NM(330), SITE(120794), t190161, uint32_t(4)); }); });
}
}
(void)({ const Value t190162 = P14_78798; ({ const Value t190163[] = {TX(10289), Value(0.5), TX(1435), Value(0.6)}; invoke(t190162, NM(330), SITE(120795), t190163, uint32_t(4)); }); });
(void)({ const Value t190164 = P14_78798; ({ const Value t190165[] = {TX(10290), Value(0.6), TX(1435), Value(0.7)}; invoke(t190164, NM(330), SITE(120796), t190165, uint32_t(4)); }); });
(void)({ const Value t190166[] = {P14_78798, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3438, undefined, t190166, uint32_t(5)); });
(void)({ const Value t190167[] = {P14_78798, Value(50.0), Value(21.0)}; call(G.mirror7_3418, undefined, t190167, uint32_t(3)); });
return undefined;
}
// draw 114597
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78955 = c[0]; 
(void)({ const Value t191524 = P14_78955; ({ const Value t191525[] = {({ const Value t191526[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3412, undefined, t191526, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t191524, NM(330), SITE(121337), t191525, uint32_t(4)); }); });
(void)({ const Value t191527 = P14_78955; ({ const Value t191528[] = {({ const Value t191529[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3412, undefined, t191529, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t191527, NM(330), SITE(121338), t191528, uint32_t(4)); }); });
for (Walk t191530(listed({Value(1.0), Value((-1.0))})); t191530.next();) { Value s2_78956 = t191530.now();
{
Value S37_78957 = glue({TX(2295), Value((num(s2_78956) * 3.0)), TX(10589), Value((num(s2_78956) * 7.0)), TX(10590), Value((num(s2_78956) * 12.0)), TX(10591), Value((num(s2_78956) * 18.4)), TX(10592), Value((num(s2_78956) * 18.8)), TX(10593), Value((num(s2_78956) * 12.0)), TX(10594), Value((num(s2_78956) * 7.0)), TX(10595), Value((num(s2_78956) * 3.0)), TX(10596)});
(void)({ const Value t191531 = P14_78955; ({ const Value t191532[] = {S37_78957, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t191531, NM(101), SITE(121339), t191532, uint32_t(2)); }); });
(void)({ const Value t191533 = P14_78955; ({ const Value t191534[] = {glue({TX(2295), Value((num(s2_78956) * 4.0)), TX(10597), Value((num(s2_78956) * 8.0)), TX(10598), Value((num(s2_78956) * 12.0)), TX(10599), Value((num(s2_78956) * 17.6)), TX(10600)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t191533, NM(330), SITE(121340), t191534, uint32_t(4)); }); });
(void)({ const Value t191535 = P14_78955; ({ const Value t191536[] = {S37_78957, Value(0.3), TX(1435), Value(0.7)}; invoke(t191535, NM(330), SITE(121341), t191536, uint32_t(4)); }); });
}
}
(void)({ const Value t191537 = P14_78955; ({ const Value t191538[] = {({ const Value t191539[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3412, undefined, t191539, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t191537, NM(101), SITE(121342), t191538, uint32_t(2)); }); });
(void)({ const Value t191540 = P14_78955; ({ const Value t191541[] = {({ const Value t191542[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3412, undefined, t191542, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t191540, NM(330), SITE(121343), t191541, uint32_t(4)); }); });
(void)({ const Value t191543 = P14_78955; ({ const Value t191544[] = {({ const Value t191545[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3412, undefined, t191545, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t191543, NM(330), SITE(121344), t191544, uint32_t(4)); }); });
(void)({ const Value t191546 = P14_78955; ({ const Value t191547[] = {({ const Value t191548[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3412, undefined, t191548, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t191546, NM(362), SITE(121345), t191547, uint32_t(4)); }); });
return undefined;
}
// glassRound 115022
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79131 = c[0]; Value x_79132 = c[1]; Value y_79133 = c[2]; Value r_79134 = c[3]; Value kind3_79135 = c[4]; Value t192250 = c[5]; if (t192250.undef()) t192250 = TX(1434); Value ring5_79136 = t192250; 
(void)({ const Value t192251 = P14_79131; ({ const Value t192252[] = {({ const Value t192253[] = {x_79132, y_79133, Value((num(r_79134) * 1.2))}; call(G.el_3445, undefined, t192253, uint32_t(3)); }), TX(1435)}; invoke(t192251, NM(343), SITE(121643), t192252, uint32_t(2)); }); });
(void)({ const Value t192254 = P14_79131; ({ const Value t192255[] = {({ const Value t192256[] = {x_79132, y_79133, Value((num(r_79134) * 1.12))}; call(G.el_3445, undefined, t192256, uint32_t(3)); }), ring5_79136}; invoke(t192254, NM(343), SITE(121644), t192255, uint32_t(2)); }); });
(void)({ const Value t192257 = P14_79131; ({ const Value t192258[] = {({ const Value t192259[] = {x_79132, y_79133, Value((num(r_79134) * 1.12))}; call(G.el_3445, undefined, t192259, uint32_t(3)); }), Value((num(y_79133) - num(r_79134))), add(y_79133, r_79134), listed({listed({Value(0.0), TX(2317), Value(0.7)}), listed({Value(0.6), ring5_79136, Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t192257, NM(1711), SITE(121645), t192258, uint32_t(4)); }); });
if (truthy(kind3_79135)) {
(void)({ const Value t192260 = P14_79131; ({ const Value t192261[] = {kind3_79135, ({ const Value t192262[] = {x_79132, y_79133, r_79134}; call(G.el_3445, undefined, t192262, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t192260, NM(383), SITE(121646), t192261, uint32_t(3)); }); });
} else {
(void)({ const Value t192263 = P14_79131; ({ const Value t192264[] = {({ const Value t192265[] = {x_79132, y_79133, r_79134}; call(G.el_3445, undefined, t192265, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t192263, NM(343), SITE(121647), t192264, uint32_t(2)); }); });
}
if (truthy(({ const Value t192267 = kind3_79135; !truthy(t192267) ? t192267 : ({ const Value t192266[] = {P14_79131, kind3_79135}; call(G.on2_3448, undefined, t192266, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t192268 = P14_79131; ({ const Value t192269[] = {({ const Value t192270[] = {x_79132, y_79133, r_79134}; call(G.el_3445, undefined, t192270, uint32_t(3)); }), Value((num(y_79133) - num(r_79134))), add(y_79133, r_79134), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t192268, NM(1711), SITE(121648), t192269, uint32_t(4)); }); });
(void)({ const Value t192271 = P14_79131; ({ const Value t192272[] = {({ const Value t192273[] = {x_79132, Value((num(y_79133) - (num(r_79134) * 0.06))), Value((num(r_79134) * 0.42))}; call(G.el_3445, undefined, t192273, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t192271, NM(343), SITE(121649), t192272, uint32_t(3)); }); });
(void)({ const Value t192274 = P14_79131; ({ const Value t192275[] = {({ const Value t192276[] = {x_79132, y_79133, Value((num(r_79134) * 0.17))}; call(G.el_3445, undefined, t192276, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t192274, NM(343), SITE(121650), t192275, uint32_t(3)); }); });
{ double i_79137 = (-3.0);
for (; (i_79137 < 4.0); (i_79137 = (i_79137 + 1.0))) {
{
double h4_79138 = ((num(r_79134) * std::sqrt((1.0 - Jpow((i_79137 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t192278 = P14_79131; ({ const Value t192279[] = {glue({TX(2295), add(x_79132, Value(((i_79137 * num(r_79134)) / 4.0))), TX(25), Value((num(y_79133) - h4_79138)), TX(2296), add(x_79132, Value(((i_79137 * num(r_79134)) / 4.0))), TX(25), add(y_79133, Value(h4_79138))}), Value((num(r_79134) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t192278, NM(1710), SITE(121651), t192279, uint32_t(4)); }); });
}
} }
(void)({ const Value t192280 = P14_79131; ({ const Value t192281[] = {glue({TX(2295), Value((num(x_79132) - (num(r_79134) * 0.72))), TX(25), add(y_79133, Value((num(r_79134) * 0.2))), TX(8021), Value((num(x_79132) - (num(r_79134) * 0.5))), TX(25), add(y_79133, Value((num(r_79134) * 0.74))), TX(335), add(x_79132, Value((num(r_79134) * 0.1))), TX(25), add(y_79133, Value((num(r_79134) * 0.82))), TX(8021), Value((num(x_79132) - (num(r_79134) * 0.3))), TX(25), add(y_79133, Value((num(r_79134) * 0.5))), TX(335), Value((num(x_79132) - (num(r_79134) * 0.72))), TX(25), add(y_79133, Value((num(r_79134) * 0.2))), TX(2297)}), TX(1578), Value(0.5)}; invoke(t192280, NM(343), SITE(121652), t192281, uint32_t(3)); }); });
return undefined;
}
// dash 116345
Value w13461(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79428 = c[0]; 
(void)({ const Value t194553[] = {P14_79428, TX(11198), Value((-28.0)), Value((-16.2))}; call(G.lid3_3456, undefined, t194553, uint32_t(4)); });
(void)({ const Value t194554 = P14_79428; ({ const Value t194555[] = {TX(11199), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t194554, NM(101), SITE(122521), t194555, uint32_t(2)); }); });
(void)({ const Value t194556 = P14_79428; ({ const Value t194557[] = {TX(11200), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t194556, NM(101), SITE(122522), t194557, uint32_t(2)); }); });
(void)({ const Value t194558 = P14_79428; ({ const Value t194559[] = {TX(11201), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t194558, NM(330), SITE(122523), t194559, uint32_t(4)); }); });
(void)({ const Value t194560 = P14_79428; ({ const Value t194561[] = {TX(11202), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t194560, NM(330), SITE(122524), t194561, uint32_t(4)); }); });
Value c2_79429 = TX(11203);
(void)({ const Value t194562 = P14_79428; ({ const Value t194563[] = {c2_79429, TX(1435)}; invoke(t194562, NM(101), SITE(122525), t194563, uint32_t(2)); }); });
(void)({ const Value t194564 = P14_79428; ({ const Value t194565[] = {c2_79429, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1435)})})}; invoke(t194564, NM(362), SITE(122526), t194565, uint32_t(4)); }); });
(void)({ const Value t194566 = P14_79428; ({ const Value t194567[] = {c2_79429, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t194566, NM(330), SITE(122527), t194567, uint32_t(4)); }); });
(void)({ const Value t194568 = P14_79428; ({ const Value t194569[] = {({ const Value t194570[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_3444, undefined, t194570, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t194568, NM(101), SITE(122528), t194569, uint32_t(2)); }); });
for (Walk t194571(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t194571.next();) { Value x_79430 = t194571.now();
(void)({ const Value t194572 = P14_79428; ({ const Value t194573[] = {({ const Value t194574[] = {Value((num(x_79430) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_3444, undefined, t194574, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t194572, NM(101), SITE(122529), t194573, uint32_t(2)); }); });
}
(void)({ const Value t194575[] = {P14_79428, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3453, undefined, t194575, uint32_t(7)); });
(void)({ const Value t194576[] = {P14_79428, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_3454, undefined, t194576, uint32_t(4)); });
(void)({ const Value t194577[] = {P14_79428, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3453, undefined, t194577, uint32_t(7)); });
(void)({ const Value t194578[] = {P14_79428, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3453, undefined, t194578, uint32_t(7)); });
(void)({ const Value t194579[] = {P14_79428, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_3453, undefined, t194579, uint32_t(7)); });
(void)({ const Value t194580 = P14_79428; ({ const Value t194581[] = {TX(11204), Value(0.4), TX(1435), Value(0.7)}; invoke(t194580, NM(330), SITE(122530), t194581, uint32_t(4)); }); });
(void)({ const Value t194582 = P14_79428; ({ const Value t194583[] = {({ const Value t194584[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3444, undefined, t194584, uint32_t(5)); }), TX(1435)}; invoke(t194582, NM(101), SITE(122531), t194583, uint32_t(2)); }); });
(void)({ const Value t194585 = P14_79428; ({ const Value t194586[] = {({ const Value t194587[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_3445, undefined, t194587, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t194585, NM(101), SITE(122532), t194586, uint32_t(2)); }); });
(void)({ const Value t194588 = P14_79428; ({ const Value t194589[] = {({ const Value t194590[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3444, undefined, t194590, uint32_t(5)); }), TX(1435)}; invoke(t194588, NM(101), SITE(122533), t194589, uint32_t(2)); }); });
(void)({ const Value t194591 = P14_79428; ({ const Value t194592[] = {TX(11205), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t194591, NM(101), SITE(122534), t194592, uint32_t(2)); }); });
(void)({ const Value t194593 = P14_79428; ({ const Value t194594[] = {TX(11206), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t194593, NM(330), SITE(122535), t194594, uint32_t(4)); }); });
for (Walk t194595(listed({Value(37.0), Value(46.4), Value(55.8)})); t194595.next();) { Value x_79431 = t194595.now();
{
(void)({ const Value t194596 = P14_79428; ({ const Value t194597[] = {({ const Value t194598[] = {x_79431, Value((-46.6)), Value(3.3)}; call(G.el_3445, undefined, t194598, uint32_t(3)); }), TX(1435)}; invoke(t194596, NM(101), SITE(122536), t194597, uint32_t(2)); }); });
(void)({ const Value t194599 = P14_79428; ({ const Value t194600[] = {({ const Value t194601[] = {x_79431, Value((-46.6)), Value(3.3)}; call(G.el_3445, undefined, t194601, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t194599, NM(330), SITE(122537), t194600, uint32_t(4)); }); });
(void)({ const Value t194602 = P14_79428; ({ const Value t194603[] = {({ const Value t194604[] = {Value((num(x_79431) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_3444, undefined, t194604, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t194602, NM(101), SITE(122538), t194603, uint32_t(2)); }); });
}
}
(void)({ const Value t194605[] = {P14_79428, Value((-52.0)), Value((-24.0)), Value((-74.0)), Value(60.0), Value(9.0), Value(11.0)}; call(G.pillar_3458, undefined, t194605, uint32_t(7)); });
(void)({ const Value t194606[] = {P14_79428, Value(110.0), Value((-25.0)), Value(134.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3458, undefined, t194606, uint32_t(7)); });
(void)({ const Value t194607[] = {P14_79428, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_3457, undefined, t194607, uint32_t(5)); });
return undefined;
}
// rear 116396
Value w13463(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79434 = c[0]; 
(void)({ const Value t194623 = P14_79434; ({ const Value t194624[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t194623, NM(650), SITE(122545), t194624, uint32_t(3)); }); });
(void)({ const Value t194625 = P14_79434; ({ const Value t194626[] = {TX(11209), TX(1435)}; invoke(t194625, NM(101), SITE(122546), t194626, uint32_t(2)); }); });
(void)({ const Value t194627[] = {P14_79434, ({ const Value t194628[] = {G.S33_3469}; call(G.hull5_3442, undefined, t194628, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(596), {Value(0.5)})}; call(G.shell3_3446, undefined, t194627, uint32_t(5)); });
(void)({ const Value t194629[] = {P14_79434, TX(11210), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(0.5), TX(1368), Value(0.4)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; call(G.side4_3450, undefined, t194629, uint32_t(5)); });
Value g_79435 = TX(11211);
(void)({ const Value t194630 = P14_79434; ({ const Value t194631[] = {g_79435, TX(1435)}; invoke(t194630, NM(343), SITE(122547), t194631, uint32_t(2)); }); });
(void)({ const Value t194632 = P14_79434; ({ const Value t194633[] = {g_79435, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t194632, NM(1711), SITE(122548), t194633, uint32_t(4)); }); });
(void)({ const Value t194634 = P14_79434; ({ const Value t194635[] = {g_79435, Value(0.8), TX(1435), Value(1.0)}; invoke(t194634, NM(1710), SITE(122549), t194635, uint32_t(4)); }); });
(void)({ const Value t194636 = P14_79434; ({ const Value t194637[] = {TX(11212), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t194636, NM(343), SITE(122550), t194637, uint32_t(2)); }); });
{ double x_79443 = 17.0;
for (; (x_79443 < 36.0); (void)(x_79443 = (x_79443 + 1.7))) {
(void)({ const Value t194639 = P14_79434; ({ const Value t194640[] = {glue({TX(2295), Value(x_79443), TX(11213), Value((x_79443 - 0.3)), TX(11214)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t194639, NM(1710), SITE(122551), t194640, uint32_t(4)); }); });
} }
Value d_79436 = TX(11215);
(void)({ const Value t194641 = P14_79434; ({ const Value t194642[] = {d_79436, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t194641, NM(101), SITE(122552), t194642, uint32_t(2)); }); });
(void)({ const Value t194643 = P14_79434; ({ const Value t194644[] = {d_79436, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1435), Value(0.8)})})}; invoke(t194643, NM(1709), SITE(122553), t194644, uint32_t(4)); }); });
(void)({ const Value t194645 = P14_79434; ({ const Value t194646[] = {d_79436, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.4), TX(1435), Value(0.15)}), listed({Value(1.0), TX(1578), Value(0.12)})})}; invoke(t194645, NM(362), SITE(122554), t194646, uint32_t(4)); }); });
(void)({ const Value t194647 = P14_79434; ({ const Value t194648[] = {d_79436, Value(0.45), TX(1435), Value(0.9)}; invoke(t194647, NM(330), SITE(122555), t194648, uint32_t(4)); }); });
(void)({ const Value t194649 = P14_79434; ({ const Value t194650[] = {TX(11216), Value(0.8), TX(1435), Value(1.0)}; invoke(t194649, NM(330), SITE(122556), t194650, uint32_t(4)); }); });
(void)({ const Value t194651 = P14_79434; ({ const Value t194652[] = {TX(11217), Value(0.8), TX(1435), Value(1.0)}; invoke(t194651, NM(330), SITE(122557), t194652, uint32_t(4)); }); });
Value t_79437 = ({ const Value t194653[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_3442, undefined, t194653, uint32_t(1)); });
(void)({ const Value t194654 = P14_79434; ({ const Value t194655[] = {t_79437, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t194654, NM(101), SITE(122558), t194655, uint32_t(2)); }); });
(void)({ const Value t194656 = P14_79434; ({ const Value t194657[] = {t_79437, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.4), TX(1435), Value(0.1)}), listed({Value(0.9), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t194656, NM(362), SITE(122559), t194657, uint32_t(4)); }); });
(void)({ const Value t194658 = P14_79434; ({ const Value t194659[] = {t_79437, Value(0.5), TX(1435), Value(0.9)}; invoke(t194658, NM(330), SITE(122560), t194659, uint32_t(4)); }); });
Value m3_79438 = TX(11218);
(void)({ const Value t194660 = P14_79434; ({ const Value t194661[] = {m3_79438, TX(1435)}; invoke(t194660, NM(343), SITE(122561), t194661, uint32_t(2)); }); });

(void)({ const Value t194662 = P14_79434; ({ const Value t194663[] = {TX(11219), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t194662, NM(343), SITE(122562), t194663, uint32_t(3)); }); });
(void)({ const Value t194664 = P14_79434; ({ const Value t194665[] = {TX(11220), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t194664, NM(1710), SITE(122563), t194665, uint32_t(4)); }); });
(void)f13464(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P14_79434);
(void)f13464(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P14_79434);
(void)({ const Value t194666 = P14_79434; ({ const Value t194667[] = {TX(11221), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t194666, NM(1710), SITE(122564), t194667, uint32_t(4)); }); });
(void)({ const Value t194668 = P14_79434; ({ const Value t194669[] = {TX(11222), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t194668, NM(1710), SITE(122565), t194669, uint32_t(4)); }); });
(void)({ const Value t194670 = P14_79434; ({ const Value t194671[] = {({ const Value t194672[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_3445, undefined, t194672, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t194670, NM(343), SITE(122566), t194671, uint32_t(2)); }); });
(void)({ const Value t194673 = P14_79434; ({ const Value t194674[] = {({ const Value t194675[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_3445, undefined, t194675, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t194673, NM(343), SITE(122567), t194674, uint32_t(2)); }); });
(void)({ const Value t194676 = P14_79434; ({ const Value t194677[] = {({ const Value t194678[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_3445, undefined, t194678, uint32_t(3)); }), TX(1435)}; invoke(t194676, NM(343), SITE(122568), t194677, uint32_t(2)); }); });
(void)({ const Value t194679 = P14_79434; ({ const Value t194680[] = {TX(11223), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t194679, NM(343), SITE(122569), t194680, uint32_t(3)); }); });
(void)({ const Value t194681 = P14_79434; ({ const Value t194682[] = {({ const Value t194683[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_3445, undefined, t194683, uint32_t(3)); }), TX(1435)}; invoke(t194681, NM(343), SITE(122570), t194682, uint32_t(2)); }); });
(void)({ const Value t194684 = P14_79434; ({ const Value t194685[] = {({ const Value t194686[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_3460, undefined, t194686, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t194684, NM(343), SITE(122571), t194685, uint32_t(2)); }); });
for (Walk t194687(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t194687.next();) { const Value t194688 = listOf(t194687.now()); Value a2_79461 = element(t194688, 0.0); Value b_79462 = element(t194688, 1.0);
(void)({ const Value t194689 = P14_79434; ({ const Value t194690[] = {TX(23), ({ const Value t194691[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_79461, b_79462}; call(G.arc_3460, undefined, t194691, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t194689, NM(383), SITE(122572), t194690, uint32_t(3)); }); });
}
(void)({ const Value t194692 = P14_79434; ({ const Value t194693[] = {TX(1738), ({ const Value t194694[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_3460, undefined, t194694, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t194692, NM(383), SITE(122573), t194693, uint32_t(3)); }); });
(void)({ const Value t194695 = P14_79434; ({ const Value t194696[] = {TX(2329), ({ const Value t194697[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_3445, undefined, t194697, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t194695, NM(383), SITE(122574), t194696, uint32_t(3)); }); });
(void)({ const Value t194698 = P14_79434; ({ const Value t194699[] = {({ const Value t194700[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_3445, undefined, t194700, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t194698, NM(343), SITE(122575), t194699, uint32_t(3)); }); });
(void)({ const Value t194701 = P14_79434; ({ const Value t194702[] = {TX(11224), TX(1578), Value(0.3)}; invoke(t194701, NM(343), SITE(122576), t194702, uint32_t(3)); }); });
(void)({ const Value t194703 = P14_79434; ({ const Value t194704[] = {({ const Value t194705[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_3445, undefined, t194705, uint32_t(3)); }), TX(1435)}; invoke(t194703, NM(101), SITE(122577), t194704, uint32_t(2)); }); });
(void)({ const Value t194706 = P14_79434; ({ const Value t194707[] = {({ const Value t194708[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3445, undefined, t194708, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t194706, NM(101), SITE(122578), t194707, uint32_t(2)); }); });
(void)({ const Value t194709 = P14_79434; ({ const Value t194710[] = {({ const Value t194711[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_3445, undefined, t194711, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1435), Value(0.6)})})}; invoke(t194709, NM(362), SITE(122579), t194710, uint32_t(4)); }); });
(void)({ const Value t194712 = P14_79434; ({ const Value t194713[] = {({ const Value t194714[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3445, undefined, t194714, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t194712, NM(101), SITE(122580), t194713, uint32_t(2)); }); });
for (Walk t194715(listed({Value(6.4), Value(9.6), Value(12.8)})); t194715.next();) { Value r_79463 = t194715.now();
(void)({ const Value t194716 = P14_79434; ({ const Value t194717[] = {({ const Value t194718[] = {Value(0.0), Value(79.4), r_79463}; call(G.el_3445, undefined, t194718, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t194716, NM(330), SITE(122581), t194717, uint32_t(4)); }); });
}
{ double i_79464 = 0.0;
for (; (i_79464 < 8.0); (i_79464 = (i_79464 + 1.0))) {
{
double a2_79465 = ((((i_79464 * 45.0) + 14.0) * M_PI) / 180.0); double x_79466 = std::cos(a2_79465); double y_79467 = std::sin(a2_79465); double n3_79468 = 0.42;
(void)({ const Value t194720 = P14_79434; ({ const Value t194721[] = {glue({TX(2295), Value(((2.0 * x_79466) - (n3_79468 * y_79467))), TX(25), Value(((79.4 + (2.0 * y_79467)) + (n3_79468 * x_79466))), TX(2296), Value(((15.6 * x_79466) - (0.2 * y_79467))), TX(25), Value(((79.4 + (15.6 * y_79467)) + (0.2 * x_79466))), TX(2296), Value(((15.6 * x_79466) + (0.2 * y_79467))), TX(25), Value(((79.4 + (15.6 * y_79467)) - (0.2 * x_79466))), TX(2296), Value(((2.0 * x_79466) + (n3_79468 * y_79467))), TX(25), Value(((79.4 + (2.0 * y_79467)) - (n3_79468 * x_79466))), TX(2297)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t194720, NM(101), SITE(122582), t194721, uint32_t(2)); }); });
}
} }
(void)({ const Value t194722 = P14_79434; ({ const Value t194723[] = {({ const Value t194724[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_3445, undefined, t194724, uint32_t(3)); }), Value(0.5), TX(1435), Value(0.9)}; invoke(t194722, NM(330), SITE(122583), t194723, uint32_t(4)); }); });
(void)({ const Value t194725 = P14_79434; ({ const Value t194726[] = {({ const Value t194727[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_3445, undefined, t194727, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t194725, NM(101), SITE(122584), t194726, uint32_t(2)); }); });
(void)({ const Value t194728 = P14_79434; ({ const Value t194729[] = {({ const Value t194730[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_3445, undefined, t194730, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t194728, NM(101), SITE(122585), t194729, uint32_t(3)); }); });
(void)({ const Value t194731 = P14_79434; ({ const Value t194732[] = {({ const Value t194733[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_3444, undefined, t194733, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t194731, NM(101), SITE(122586), t194732, uint32_t(2)); }); });
Value c2_79440 = TX(11225);
(void)({ const Value t194734 = P14_79434; ({ const Value t194735[] = {c2_79440, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t194734, NM(101), SITE(122587), t194735, uint32_t(2)); }); });
(void)f13464(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P14_79434);
(void)({ const Value t194736 = P14_79434; ({ const Value t194737[] = {c2_79440, Value(0.6), TX(1435), Value(0.9)}; invoke(t194736, NM(330), SITE(122588), t194737, uint32_t(4)); }); });
(void)({ const Value t194738 = P14_79434; ({ const Value t194739[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t194738, NM(676), SITE(122589), t194739, uint32_t(4)); }); });
Value u_79441 = TX(11226);
(void)({ const Value t194740 = P14_79434; ({ const Value t194741[] = {u_79441, TX(1435)}; invoke(t194740, NM(343), SITE(122590), t194741, uint32_t(2)); }); });
(void)({ const Value t194742 = P14_79434; ({ const Value t194743[] = {TX(11227), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t194742, NM(1710), SITE(122591), t194743, uint32_t(4)); }); });
(void)f13464(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P14_79434);
(void)({ const Value t194744 = P14_79434; ({ const Value t194745[] = {TX(11228), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t194744, NM(343), SITE(122592), t194745, uint32_t(2)); }); });
(void)({ const Value t194746 = P14_79434; ({ const Value t194747[] = {TX(11228), Value(0.3), TX(1435), Value(0.8)}; invoke(t194746, NM(1710), SITE(122593), t194747, uint32_t(4)); }); });
Value f3_79442 = TX(11229);
(void)({ const Value t194748 = P14_79434; ({ const Value t194749[] = {f3_79442, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t194748, NM(101), SITE(122594), t194749, uint32_t(2)); }); });
(void)({ const Value t194750 = P14_79434; ({ const Value t194751[] = {f3_79442, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t194750, NM(362), SITE(122595), t194751, uint32_t(4)); }); });
(void)({ const Value t194752 = P14_79434; ({ const Value t194753[] = {({ const Value t194754[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_3444, undefined, t194754, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t194752, NM(101), SITE(122596), t194753, uint32_t(3)); }); });
(void)({ const Value t194755 = P14_79434; ({ const Value t194756[] = {({ const Value t194757[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_3445, undefined, t194757, uint32_t(3)); }), TX(1435)}; invoke(t194755, NM(343), SITE(122597), t194756, uint32_t(2)); }); });
(void)({ const Value t194758 = P14_79434; ({ const Value t194759[] = {({ const Value t194760[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3445, undefined, t194760, uint32_t(3)); }), TX(22)}; invoke(t194758, NM(343), SITE(122598), t194759, uint32_t(2)); }); });
(void)({ const Value t194761 = P14_79434; ({ const Value t194762[] = {({ const Value t194763[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_3445, undefined, t194763, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t194761, NM(1711), SITE(122599), t194762, uint32_t(4)); }); });
for (Walk t194764(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t194764.next();) { Value y_79469 = t194764.now();
(void)({ const Value t194765 = P14_79434; ({ const Value t194766[] = {glue({TX(8311), y_79469, TX(2296), Value((less(y_79469, Value(50.0), 0) ? (82.6 - ((num(y_79469) - 44.0) * 0.5)) : 78.4)), TX(25), y_79469}), Value(0.35), TX(1435), Value(0.8)}; invoke(t194765, NM(1710), SITE(122600), t194766, uint32_t(4)); }); });
}
(void)({ const Value t194767[] = {P14_79434, TX(11230), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.35), TX(1368), Value(0.7)}), listed({Value(0.7), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1648), Value(0.35)})})}; call(G.side4_3450, undefined, t194767, uint32_t(5)); });
return undefined;
}
// rear 117718
Value w13510(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79810 = c[0]; 
Value D9_79811 = ({ const Value t196942[] = {G.B40_3482}; call(G.sym_3410, undefined, t196942, uint32_t(1)); }); Value Q_79812 = TX(11678);
(void)({ const Value t196943 = P14_79810; ({ const Value t196944[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t196943, NM(650), SITE(123453), t196944, uint32_t(3)); }); });
(void)({ const Value t196945[] = {P14_79810, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3416, undefined, t196945, uint32_t(4)); });
(void)({ const Value t196946 = P14_79810; ({ const Value t196947[] = {({ const Value t196948[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box6_3413, undefined, t196948, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t196946, NM(101), SITE(123454), t196947, uint32_t(2)); }); });
(void)({ const Value t196949 = P14_79810; ({ const Value t196950[] = {Q_79812, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t196949, NM(343), SITE(123455), t196950, uint32_t(2)); }); });
(void)({ const Value t196951 = P14_79810; ({ const Value t196952[] = {D9_79811}; invoke(t196951, NM(101), SITE(123456), t196952, uint32_t(1)); }); });
(void)({ const Value t196953[] = {P14_79810, D9_79811, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3414, undefined, t196953, uint32_t(5)); });
(void)({ const Value t196954 = P14_79810; ({ const Value t196955[] = {Q_79812, Value(0.3), TX(2299), Value(0.7)}; invoke(t196954, NM(1710), SITE(123457), t196955, uint32_t(4)); }); });
Value W6_79813 = TX(11679);
(void)({ const Value t196956 = P14_79810; ({ const Value t196957[] = {W6_79813, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t196956, NM(101), SITE(123458), t196957, uint32_t(2)); }); });
(void)({ const Value t196958 = P14_79810; ({ const Value t196959[] = {TX(11680), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t196958, NM(362), SITE(123459), t196959, uint32_t(4)); }); });
for (Walk t196960(listed({Value((-36.0)), Value(36.0)})); t196960.next();) { Value x_79822 = t196960.now();
(void)({ const Value t196961 = P14_79810; ({ const Value t196962[] = {({ const Value t196963[] = {x_79822, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box6_3413, undefined, t196963, uint32_t(5)); }), TX(1435), Value(0.3)}; invoke(t196961, NM(101), SITE(123460), t196962, uint32_t(3)); }); });
}
{ double y_79823 = 100.0;
for (; (y_79823 < 132.0); (void)(y_79823 = (y_79823 + 2.6))) {
(void)({ const Value t196965 = P14_79810; ({ const Value t196966[] = {glue({TX(2295), Value(((-55.0) + ((y_79823 - 98.0) * 0.125))), TX(25), Value(y_79823), TX(2296), Value((55.0 - ((y_79823 - 98.0) * 0.125))), TX(25), Value(y_79823)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t196965, NM(330), SITE(123461), t196966, uint32_t(4)); }); });
} }
(void)({ const Value t196967 = P14_79810; ({ const Value t196968[] = {W6_79813, Value(0.5), TX(2299), Value(0.8)}; invoke(t196967, NM(330), SITE(123462), t196968, uint32_t(4)); }); });
(void)({ const Value t196969 = P14_79810; ({ const Value t196970[] = {TX(11681), Value(0.9), TX(1435)}; invoke(t196969, NM(330), SITE(123463), t196970, uint32_t(3)); }); });
(void)({ const Value t196971 = P14_79810; ({ const Value t196972[] = {TX(11682), Value(0.6), TX(1435), Value(0.9)}; invoke(t196971, NM(330), SITE(123464), t196972, uint32_t(4)); }); });
(void)({ const Value t196973 = P14_79810; ({ const Value t196974[] = {({ const Value t196975[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3412, undefined, t196975, uint32_t(4)); }), TX(1435)}; invoke(t196973, NM(101), SITE(123465), t196974, uint32_t(2)); }); });
Value G14_79814 = TX(11683);
(void)({ const Value t196976 = P14_79810; ({ const Value t196977[] = {G14_79814, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1427), Value(0.12)}), listed({Value(0.6), TX(1427), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t196976, NM(362), SITE(123466), t196977, uint32_t(4)); }); });
(void)({ const Value t196978 = P14_79810; ({ const Value t196979[] = {TX(11684), Value(0.5), TX(2299), Value(0.8)}; invoke(t196978, NM(330), SITE(123467), t196979, uint32_t(4)); }); });
Value N8_79815 = TX(11685);
(void)({ const Value t196980 = P14_79810; ({ const Value t196981[] = {N8_79815, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1427), Value(0.02)}), listed({Value(0.8), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t196980, NM(362), SITE(123468), t196981, uint32_t(4)); }); });
(void)({ const Value t196982 = P14_79810; ({ const Value t196983[] = {N8_79815, Value(0.35), TX(2299), Value(0.5)}; invoke(t196982, NM(330), SITE(123469), t196983, uint32_t(4)); }); });
Value Y_79816 = TX(11686);
(void)({ const Value t196984 = P14_79810; ({ const Value t196985[] = {Y_79816, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t196984, NM(362), SITE(123470), t196985, uint32_t(4)); }); });
(void)({ const Value t196986 = P14_79810; ({ const Value t196987[] = {Y_79816, Value(0.4), TX(2299), Value(0.6)}; invoke(t196986, NM(330), SITE(123471), t196987, uint32_t(4)); }); });
(void)({ const Value t196988 = P14_79810; ({ const Value t196989[] = {({ const Value t196990[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box6_3413, undefined, t196990, uint32_t(5)); }), TX(1435), Value(0.7)}; invoke(t196988, NM(101), SITE(123472), t196989, uint32_t(3)); }); });
(void)({ const Value t196991 = P14_79810; ({ const Value t196992[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t196991, NM(676), SITE(123473), t196992, uint32_t(4)); }); });
(void)({ const Value t196993 = P14_79810; ({ const Value t196994[] = {({ const Value t196995[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box6_3413, undefined, t196995, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t196993, NM(101), SITE(123474), t196994, uint32_t(3)); }); });
(void)({ const Value t196996 = P14_79810; ({ const Value t196997[] = {({ const Value t196998[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box6_3413, undefined, t196998, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t196996, NM(101), SITE(123475), t196997, uint32_t(3)); }); });
(void)({ const Value t196999 = P14_79810; ({ const Value t197000[] = {({ const Value t197001[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box6_3413, undefined, t197001, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t196999, NM(101), SITE(123476), t197000, uint32_t(3)); }); });


Value L2_79819 = f13512(66.0, 136.4);
(void)({ const Value t197002 = P14_79810; ({ const Value t197003[] = {L2_79819, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t197002, NM(343), SITE(123477), t197003, uint32_t(2)); }); });
(void)({ const Value t197004 = P14_79810; ({ const Value t197005[] = {TX(23), f13512(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t197004, NM(383), SITE(123478), t197005, uint32_t(3)); }); });
(void)({ const Value t197006 = P14_79810; ({ const Value t197007[] = {TX(1738), f13512(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t197006, NM(383), SITE(123479), t197007, uint32_t(3)); }); });
(void)({ const Value t197008 = P14_79810; ({ const Value t197009[] = {TX(2329), f13512(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t197008, NM(383), SITE(123480), t197009, uint32_t(3)); }); });
(void)({ const Value t197010 = P14_79810; ({ const Value t197011[] = {TX(23), f13512(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t197010, NM(383), SITE(123481), t197011, uint32_t(3)); }); });
(void)({ const Value t197012 = P14_79810; ({ const Value t197013[] = {f13512(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t197012, NM(343), SITE(123482), t197013, uint32_t(2)); }); });
{ double y_79837 = 68.0;
for (; (y_79837 < 135.0); (void)(y_79837 = (y_79837 + 1.9))) {
(void)({ const Value t197015 = P14_79810; ({ const Value t197016[] = {glue({TX(2295), add(f13511(y_79837, 0.0), Value(0.6)), TX(25), Value(y_79837), TX(2296), Value((num(f13511(y_79837, 1.0)) - 0.6)), TX(25), Value(y_79837)}), Value(0.22), TX(1435), Value(0.3)}; invoke(t197015, NM(1710), SITE(123483), t197016, uint32_t(4)); }); });
} }
(void)({ const Value t197017 = P14_79810; ({ const Value t197018[] = {L2_79819, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1435), Value(0.22)}), listed({Value(0.4), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t197017, NM(1711), SITE(123484), t197018, uint32_t(4)); }); });
(void)({ const Value t197019 = P14_79810; ({ const Value t197020[] = {L2_79819, Value(0.5), TX(2299), Value(0.85)}; invoke(t197019, NM(1710), SITE(123485), t197020, uint32_t(4)); }); });
Value U2_79820 = TX(11687);
(void)({ const Value t197021 = P14_79810; ({ const Value t197022[] = {U2_79820, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t197021, NM(101), SITE(123486), t197022, uint32_t(2)); }); });
(void)({ const Value t197023 = P14_79810; ({ const Value t197024[] = {U2_79820, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t197023, NM(362), SITE(123487), t197024, uint32_t(4)); }); });
(void)({ const Value t197025 = P14_79810; ({ const Value t197026[] = {U2_79820, Value(0.4), TX(2299), Value(0.8)}; invoke(t197025, NM(330), SITE(123488), t197026, uint32_t(4)); }); });
(void)({ const Value t197027 = P14_79810; ({ const Value t197028[] = {TX(11688), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1368), Value(0.16)}), listed({Value(1.0), TX(1427), Value(0.14)})})}; invoke(t197027, NM(362), SITE(123489), t197028, uint32_t(4)); }); });
(void)({ const Value t197029 = P14_79810; ({ const Value t197030[] = {TX(11689), Value(0.35), TX(2299), Value(0.4)}; invoke(t197029, NM(330), SITE(123490), t197030, uint32_t(4)); }); });
(void)({ const Value t197031 = P14_79810; ({ const Value t197032[] = {TX(11690), Value(0.4), TX(2299), Value(0.5)}; invoke(t197031, NM(330), SITE(123491), t197032, uint32_t(4)); }); });
(void)({ const Value t197033 = P14_79810; ({ const Value t197034[] = {({ const Value t197035[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box6_3413, undefined, t197035, uint32_t(5)); }), TX(1427), Value(0.8)}; invoke(t197033, NM(101), SITE(123492), t197034, uint32_t(3)); }); });
(void)({ const Value t197036 = P14_79810; ({ const Value t197037[] = {({ const Value t197038[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box6_3413, undefined, t197038, uint32_t(5)); }), TX(1435), Value(0.75)}; invoke(t197036, NM(101), SITE(123493), t197037, uint32_t(3)); }); });
(void)({ const Value t197039 = P14_79810; ({ const Value t197040[] = {TX(11691), Value(0.4), TX(2299), Value(0.4)}; invoke(t197039, NM(1710), SITE(123494), t197040, uint32_t(4)); }); });
(void)({ const Value t197041 = P14_79810; ({ const Value t197042[] = {TX(11692), TX(1435)}; invoke(t197041, NM(101), SITE(123495), t197042, uint32_t(2)); }); });
(void)({ const Value t197043 = P14_79810; ({ const Value t197044[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t197043, NM(257), SITE(123496), t197044, uint32_t(5)); }); });
Value R3_79821 = TX(11693);
(void)({ const Value t197045 = P14_79810; ({ const Value t197046[] = {R3_79821}; invoke(t197045, NM(101), SITE(123497), t197046, uint32_t(1)); }); });
(void)({ const Value t197047 = P14_79810; ({ const Value t197048[] = {R3_79821, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.5), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t197047, NM(362), SITE(123498), t197048, uint32_t(4)); }); });
(void)({ const Value t197049 = P14_79810; ({ const Value t197050[] = {TX(11694), Value(0.5), TX(2299), Value(0.8)}; invoke(t197049, NM(330), SITE(123499), t197050, uint32_t(4)); }); });
return undefined;
}
// front 119382
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80206 = c[0]; 
(void)({ const Value t200098 = P14_80206; ({ const Value t200099[] = {({ const Value t200100[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box5_3363, undefined, t200100, uint32_t(4)); }), TX(1435)}; invoke(t200098, NM(101), SITE(124580), t200099, uint32_t(2)); }); });
(void)({ const Value t200101 = P14_80206; ({ const Value t200102[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t200101, NM(650), SITE(124581), t200102, uint32_t(3)); }); });
(void)({ const Value t200103[] = {P14_80206, ({ const Value t200104[] = {G.E52f_3509}; call(G.half2_3358, undefined, t200104, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3365, undefined, t200103, uint32_t(6)); });
(void)({ const Value t200105[] = {P14_80206, ({ const Value t200106[] = {TX(12269)}; call(G.half2_3358, undefined, t200106, uint32_t(1)); }), ({ const Value t200107[] = {TX(12270)}; call(G.half2_3358, undefined, t200107, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3367, undefined, t200105, uint32_t(5)); });
for (Walk t200108(listed({Value(33.0), Value((-33.0))})); t200108.next();) { Value x_80212 = t200108.now();
(void)({ const Value t200109 = P14_80206; ({ const Value t200110[] = {({ const Value t200111[] = {glue({Value((num(x_80212) - 10.0)), TX(12271), Value((num(x_80212) - 9.0)), TX(11106), Value((num(x_80212) - 5.0)), TX(12272), add(x_80212, Value(5.0)), TX(12272), add(x_80212, Value(9.0)), TX(11106), add(x_80212, Value(10.0)), TX(12273)})}; call(G.shut_3360, undefined, t200111, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t200109, NM(101), SITE(124582), t200110, uint32_t(3)); }); });
}
(void)({ const Value t200112 = P14_80206; ({ const Value t200113[] = {({ const Value t200114[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box5_3363, undefined, t200114, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t200112, NM(101), SITE(124583), t200113, uint32_t(3)); }); });
(void)({ const Value t200115 = P14_80206; ({ const Value t200116[] = {({ const Value t200117[] = {TX(12274)}; call(G.run4_3361, undefined, t200117, uint32_t(1)); }), Value(1.3), TX(1435), Value(0.95)}; invoke(t200115, NM(330), SITE(124584), t200116, uint32_t(4)); }); });
(void)({ const Value t200118 = P14_80206; ({ const Value t200119[] = {({ const Value t200120[] = {TX(12275)}; call(G.run4_3361, undefined, t200120, uint32_t(1)); }), Value(0.9), TX(1435), Value(0.95)}; invoke(t200118, NM(330), SITE(124585), t200119, uint32_t(4)); }); });
(void)({ const Value t200121 = P14_80206; ({ const Value t200122[] = {({ const Value t200123[] = {TX(12276)}; call(G.half2_3358, undefined, t200123, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1368), Value(0.05)}), listed({Value(0.5), TX(1368), Value(0.26)}), listed({Value(1.0), TX(1368), Value(0.46)})})}; invoke(t200121, NM(362), SITE(124586), t200122, uint32_t(4)); }); });
(void)({ const Value t200124 = P14_80206; ({ const Value t200125[] = {({ const Value t200126[] = {TX(12277)}; call(G.half2_3358, undefined, t200126, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1427), Value(0.02)}), listed({Value(1.0), TX(1427), Value(0.16)})})}; invoke(t200124, NM(362), SITE(124587), t200125, uint32_t(4)); }); });
(void)({ const Value t200127 = P14_80206; ({ const Value t200128[] = {({ const Value t200129[] = {TX(12278)}; call(G.run4_3361, undefined, t200129, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t200127, NM(1710), SITE(124588), t200128, uint32_t(4)); }); });
(void)({ const Value t200130 = P14_80206; ({ const Value t200131[] = {({ const Value t200132[] = {TX(12279)}; call(G.shut_3360, undefined, t200132, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1368), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t200130, NM(1711), SITE(124589), t200131, uint32_t(4)); }); });
(void)({ const Value t200133 = P14_80206; ({ const Value t200134[] = {({ const Value t200135[] = {TX(12280)}; call(G.run4_3361, undefined, t200135, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t200133, NM(1710), SITE(124590), t200134, uint32_t(4)); }); });
(void)({ const Value t200136 = P14_80206; ({ const Value t200137[] = {({ const Value t200138[] = {TX(12281)}; call(G.run4_3361, undefined, t200138, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t200136, NM(330), SITE(124591), t200137, uint32_t(4)); }); });
Value D9_80207 = ({ const Value t200139[] = {TX(12282)}; call(G.shut_3360, undefined, t200139, uint32_t(1)); });
if (truthy(({ const Value t200140[] = {P14_80206}; call(G.LIT4_3373, undefined, t200140, uint32_t(1)); }))) {
{
(void)({ const Value t200141 = P14_80206; ({ const Value t200142[] = {D9_80207, TX(1435)}; invoke(t200141, NM(343), SITE(124592), t200142, uint32_t(2)); }); });
(void)({ const Value t200143 = P14_80206; ({ const Value t200144[] = {({ const Value t200145[] = {TX(12283)}; call(G.shut_3360, undefined, t200145, uint32_t(1)); })}; invoke(t200143, NM(343), SITE(124593), t200144, uint32_t(1)); }); });
(void)({ const Value t200146 = P14_80206; ({ const Value t200147[] = {({ const Value t200148[] = {TX(12283)}; call(G.shut_3360, undefined, t200148, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t200146, NM(1710), SITE(124594), t200147, uint32_t(4)); }); });
(void)({ const Value t200149 = P14_80206; ({ const Value t200150[] = {({ const Value t200151[] = {TX(12284)}; call(G.shut_3360, undefined, t200151, uint32_t(1)); }), TX(1435)}; invoke(t200149, NM(343), SITE(124595), t200150, uint32_t(2)); }); });
for (Walk t200152(listed({Value(56.6), Value(72.0)})); t200152.next();) { Value x_80213 = t200152.now();
{
(void)({ const Value t200153 = P14_80206; ({ const Value t200154[] = {({ const Value t200155[] = {x_80213, Value(73.2), Value(5.0)}; call(G.ov2_3362, undefined, t200155, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t200153, NM(343), SITE(124596), t200154, uint32_t(2)); }); });
(void)({ const Value t200156 = P14_80206; ({ const Value t200157[] = {TX(318), ({ const Value t200158[] = {x_80213, Value(73.2), Value(4.3)}; call(G.ov2_3362, undefined, t200158, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t200156, NM(383), SITE(124597), t200157, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t200159 = P14_80206; ({ const Value t200160[] = {D9_80207, Value(0.45), TX(2299), Value(0.85)}; invoke(t200159, NM(1710), SITE(124598), t200160, uint32_t(4)); }); });
(void)({ const Value t200161 = P14_80206; ({ const Value t200162[] = {D9_80207, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1368), Value(0.02)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t200161, NM(1711), SITE(124599), t200162, uint32_t(4)); }); });
}
}
Value L2_80208 = ({ const Value t200163[] = {TX(12285)}; call(G.shut_3360, undefined, t200163, uint32_t(1)); });
(void)({ const Value t200164 = P14_80206; ({ const Value t200165[] = {L2_80208, TX(1435)}; invoke(t200164, NM(343), SITE(124600), t200165, uint32_t(2)); }); });
Value G14_80209 = ({ const Value t200166[] = {TX(12286)}; call(G.shut_3360, undefined, t200166, uint32_t(1)); });
(void)({ const Value t200167 = P14_80206; ({ const Value t200168[] = {G14_80209, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t200167, NM(343), SITE(124601), t200168, uint32_t(2)); }); });
(void)({ const Value t200169 = P14_80206; ({ const Value t200170[] = {TX(8019), ({ const Value t200171[] = {TX(12287)}; call(G.shut_3360, undefined, t200171, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t200169, NM(383), SITE(124602), t200170, uint32_t(3)); }); });
(void)({ const Value t200172 = P14_80206; ({ const Value t200173[] = {TX(1738), ({ const Value t200174[] = {TX(12288)}; call(G.shut_3360, undefined, t200174, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t200172, NM(383), SITE(124603), t200173, uint32_t(3)); }); });
{ double x_80214 = 53.0;
for (; (x_80214 < 80.0); (void)(x_80214 = (x_80214 + 2.2))) {
(void)({ const Value t200176 = P14_80206; ({ const Value t200177[] = {glue({TX(2295), Value(x_80214), TX(12289)}), Value(0.22), TX(1435), Value(0.25)}; invoke(t200176, NM(1710), SITE(124604), t200177, uint32_t(4)); }); });
} }
(void)({ const Value t200178 = P14_80206; ({ const Value t200179[] = {G14_80209, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1435), Value(0.1)}), listed({Value(0.6), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.35)})})}; invoke(t200178, NM(1711), SITE(124605), t200179, uint32_t(4)); }); });
Value N8_80210 = ({ const Value t200180[] = {TX(12290)}; call(G.half2_3358, undefined, t200180, uint32_t(1)); });
(void)({ const Value t200181 = P14_80206; ({ const Value t200182[] = {N8_80210, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.45), TX(1368), Value(0.0)}), listed({Value(0.85), TX(1368), Value(0.35)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t200181, NM(362), SITE(124606), t200182, uint32_t(4)); }); });
(void)({ const Value t200183 = P14_80206; ({ const Value t200184[] = {({ const Value t200185[] = {TX(12291)}; call(G.half2_3358, undefined, t200185, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t200183, NM(330), SITE(124607), t200184, uint32_t(4)); }); });
(void)({ const Value t200186 = P14_80206; ({ const Value t200187[] = {({ const Value t200188[] = {TX(12292)}; call(G.half2_3358, undefined, t200188, uint32_t(1)); }), TX(1648)}; invoke(t200186, NM(101), SITE(124608), t200187, uint32_t(2)); }); });
(void)({ const Value t200189 = P14_80206; ({ const Value t200190[] = {({ const Value t200191[] = {TX(12292)}; call(G.half2_3358, undefined, t200191, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1435), Value(0.55)})})}; invoke(t200189, NM(362), SITE(124609), t200190, uint32_t(4)); }); });
(void)({ const Value t200192 = P14_80206; ({ const Value t200193[] = {({ const Value t200194[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box5_3363, undefined, t200194, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t200192, NM(343), SITE(124610), t200193, uint32_t(2)); }); });
{ double x_80215 = 7.0;
for (; (x_80215 < 31.0); (void)(x_80215 = (x_80215 + 2.0))) {
(void)({ const Value t200196 = P14_80206; ({ const Value t200197[] = {glue({TX(2295), Value(x_80215), TX(12293)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t200196, NM(1710), SITE(124611), t200197, uint32_t(4)); }); });
} }
(void)({ const Value t200198 = P14_80206; ({ const Value t200199[] = {({ const Value t200200[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box5_3363, undefined, t200200, uint32_t(5)); }), Value(0.5), TX(1457), Value(0.7)}; invoke(t200198, NM(1710), SITE(124612), t200199, uint32_t(4)); }); });
(void)({ const Value t200201 = P14_80206; ({ const Value t200202[] = {({ const Value t200203[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box5_3363, undefined, t200203, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t200201, NM(343), SITE(124613), t200202, uint32_t(2)); }); });
(void)({ const Value t200204 = P14_80206; ({ const Value t200205[] = {TX(1615), ({ const Value t200206[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box5_3363, undefined, t200206, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t200204, NM(383), SITE(124614), t200205, uint32_t(3)); }); });
Value lip_80211 = ({ const Value t200207[] = {TX(12294)}; call(G.half2_3358, undefined, t200207, uint32_t(1)); });
(void)({ const Value t200208 = P14_80206; ({ const Value t200209[] = {lip_80211}; invoke(t200208, NM(101), SITE(124615), t200209, uint32_t(1)); }); });
(void)({ const Value t200210 = P14_80206; ({ const Value t200211[] = {lip_80211, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.6), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t200210, NM(362), SITE(124616), t200211, uint32_t(4)); }); });
(void)({ const Value t200212 = P14_80206; ({ const Value t200213[] = {({ const Value t200214[] = {TX(12295)}; call(G.half2_3358, undefined, t200214, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t200212, NM(330), SITE(124617), t200213, uint32_t(4)); }); });
(void)({ const Value t200215 = P14_80206; ({ const Value t200216[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t200215, NM(676), SITE(124618), t200216, uint32_t(4)); }); });
(void)({ const Value t200217 = P14_80206; ({ const Value t200218[] = {({ const Value t200219[] = {TX(12296)}; call(G.shut_3360, undefined, t200219, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.7), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.45)})})}; invoke(t200217, NM(1711), SITE(124619), t200218, uint32_t(4)); }); });
(void)({ const Value t200220 = P14_80206; ({ const Value t200221[] = {({ const Value t200222[] = {TX(12297)}; call(G.run4_3361, undefined, t200222, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.5)}; invoke(t200220, NM(1710), SITE(124620), t200221, uint32_t(4)); }); });
return undefined;
}
// glow 121748
Value w13759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81220 = c[0]; Value K_81221 = c[1]; Value L2_81222 = c[2]; Value time_81223 = c[3]; 
Value e_81224 = get(A3_81220, NM(781), SITE(126691)); double far6_81225 = Jmax(30.0, num(get(get(K_81221, NM(309), SITE(126692)), NM(331), SITE(126693)))); Value dark4_81226 = get(L2_81222, NM(79), SITE(126694));
for (Walk t204099((truthy(({ const Value t204101 = get(self, NM(824), SITE(126698)); !truthy(t204101) ? t204101 : get(A3_81220, NM(3065), SITE(126699)); })) ? ({ Arr* t204100 = array(2); spread(t204100, get(self, NM(330), SITE(126695))); t204100->push(get(self, NM(824), SITE(126696))); Value{t204100}; }) : get(self, NM(330), SITE(126697)))); t204099.next();) { Value q2_81227 = t204099.now();
{
const Value t204102 = q2_81227; needObject(t204102); Value p_81228 = get(t204102, NM(702), SITE(126700)); Value o_81229 = get(t204102, NM(133), SITE(126701)); Value M6_81230 = ({ const Value t204103[] = {get(q2_81227, NM(80), SITE(126702)), get(q2_81227, NM(323), SITE(126703)), get(q2_81227, NM(652), SITE(126704))}; call(G.turnOf2_3200, undefined, t204103, uint32_t(3)); }); Value P14_81231 = Value(function(w13760, "P14", 3, {q2_81227, M6_81230}, 2)); double dist_81232 = ({ double t204106 = ({ Value t204104 = get(q2_81227, NM(0), SITE(126705)); (num(t204104) - num(element(e_81224, 0.0))); }); Jhypot(t204106, ({ Value t204105 = get(q2_81227, NM(298), SITE(126706)); (num(t204105) - num(element(e_81224, 2.0))); })); }); double air_81233 = std::exp((((-1.2) * dist_81232) / far6_81225)); double away3_81234 = ({ double t204111 = ({ double t204108 = ({ Value t204107 = element(e_81224, 0.0); (num(t204107) - num(get(q2_81227, NM(0), SITE(126707)))); }); (t204108 * num(element(M6_81230, 8.0))); }); (t204111 + ({ double t204110 = ({ Value t204109 = element(e_81224, 2.0); (num(t204109) - num(get(q2_81227, NM(298), SITE(126708)))); }); (t204110 * num(element(M6_81230, 10.0))); })); }); double see3_81235 = (away3_81234 / Jmax(1.0, dist_81232)); Value lit6_81236 = ({ const Value t204112 = get(q2_81227, NM(373), SITE(126709)); truthy(t204112) ? t204112 : Value(0.0); }); double grow3_81237 = (1.0 + (dist_81232 * 0.006)); double vo_81238 = (truthy(o_81229) ? ({ Value t204114 = ({ const Value t204113 = get(o_81229, NM(321), SITE(126710)); truthy(t204113) ? t204113 : Value(0.0); }); (num(t204114) * num(get(A3_81220, NM(499), SITE(126711)))); }) : 0.0); Value run9_81239 = (truthy(({ const Value t204118 = get(A3_81220, NM(801), SITE(126715)); !truthy(t204118) ? t204118 : o_81229; })) ? listed({({ Value t204115 = element(get(A3_81220, NM(801), SITE(126712)), 0.0); add(t204115, Value((num(element(M6_81230, 8.0)) * vo_81238))); }), ({ Value t204116 = element(get(A3_81220, NM(801), SITE(126713)), 1.0); add(t204116, Value((num(element(M6_81230, 9.0)) * vo_81238))); }), ({ Value t204117 = element(get(A3_81220, NM(801), SITE(126714)), 2.0); add(t204117, Value((num(element(M6_81230, 10.0)) * vo_81238))); })}) : null); bool last3_81240 = (!truthy(o_81229) || ({ Value t204126 = get(q2_81227, NM(304), SITE(126716)); equal(t204126, Value((num(({ const Value t204125 = ({ Value t204120; t204120 = ({ const Value t204124 = ({ const Value t204123 = ({ const Value t204121 = get(get(A3_81220, NM(1699), SITE(126717)), NM(1371), SITE(126718)); ({ const Value t204122[] = {element(get(o_81229, NM(3060), SITE(126719)), 0.0)}; invoke(t204121, NM(325), SITE(126720), t204122, uint32_t(1)); }); }); if (t204123.none()) goto L204119; get(t204123, NM(645), SITE(126721)); }); if (t204124.none()) goto L204119; lengthOf(t204124, SITE(126722)); }); L204119: t204120; }); truthy(t204125) ? t204125 : Value(1.0); })) - 1.0))); }));
if (((see3_81235 > 0.05) && last3_81240)) {
{
bool br_81244 = (truthy(o_81229) ? less(get(o_81229, NM(647), SITE(126723)), Value(0.3), 1) : less(get(q2_81227, NM(647), SITE(126724)), Value(0.05), 1));
for (Walk t204127(get(p_81228, NM(660), SITE(126725))); t204127.next();) { Value l_81245 = t204127.now();
{
Value two6_81246 = get(l_81245, NM(9), SITE(126726));
if ((((equal(two6_81246, TX(1738)) || equal(two6_81246, TX(2329))) || equal(two6_81246, TX(318))) || equal(two6_81246, TX(1502)))) {
continue;
}
double a2_81247 = (({ double t204128 = ((br_81244 && !equal(two6_81246, TX(294))) ? 0.85 : (((less(lit6_81236, Value(0.1), 1) && !equal(two6_81246, TX(4490))) && !equal(two6_81246, TX(1432))) ? 0.3 : 0.0)); (t204128 * (0.25 + (0.75 * num(dark4_81226)))); }) * air_81233);
if ((a2_81247 > 0.02)) {
{
bool mid6_81248 = equal(two6_81246, TX(1432)); Value r_81249 = (mid6_81248 ? Value(0.06) : ({ const Value t204129[] = {get(l_81245, NM(313), SITE(126727)), Value(0.05), Value(0.22)}; call(G.clamp_24, undefined, t204129, uint32_t(3)); }));
(void)({ const Value t204130 = self; ({ const Value t204131[] = {A3_81220, P14_81231, l_81245, Value(((num(get(p_81228, NM(11), SITE(126728))) / 2.0) + 0.04)), Value(((num(r_81249) * (br_81244 ? 3.4 : 2.4)) * grow3_81237)), G.RED14_3563, Value((mid6_81248 ? (a2_81247 * 0.7) : a2_81247)), run9_81239}; invoke(t204130, NM(2552), SITE(126729), t204131, uint32_t(8)); }); });
if ((br_81244 && !mid6_81248)) {
(void)({ const Value t204132 = self; ({ const Value t204133[] = {A3_81220, P14_81231, l_81245, Value(((num(get(p_81228, NM(11), SITE(126730))) / 2.0) + 0.05)), Value(((num(r_81249) * 1.7) * grow3_81237)), G.HOT2_3562, Value(a2_81247)}; invoke(t204132, NM(2552), SITE(126731), t204133, uint32_t(7)); }); });
}
}
}
}
}
}
}
if ((((last3_81240 && (see3_81235 > 0.0)) && less(dark4_81226, Value(0.1), 1)) && (dist_81232 < 60.0))) {
{
bool br_81250 = (truthy(o_81229) ? less(get(o_81229, NM(647), SITE(126732)), Value(0.3), 1) : less(get(q2_81227, NM(647), SITE(126733)), Value(0.05), 1)); double a2_81251 = ((br_81250 ? 0.13 : (less(lit6_81236, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark4_81226));
if ((a2_81251 > 0.02)) {
(void)({ const Value t204134 = A3_81220; ({ const Value t204135[] = {f13760(Value(0.0), Value(0.04), Value(((num(get(p_81228, NM(11), SITE(126734))) / 2.0) + 0.5)), q2_81227, M6_81230), Value(1.5), G.RED14_3563, Value(a2_81251), Value(true)}; invoke(t204134, NM(803), SITE(126735), t204135, uint32_t(5)); }); });
}
}
}
if (((see3_81235 < (-0.05)) && (!truthy(o_81229) || equal(get(q2_81227, NM(304), SITE(126736)), Value(0.0))))) {
{
Value fl_81252 = ({ const Value t204139 = ({ Value t204137; t204137 = ({ const Value t204138 = o_81229; if (t204138.none()) goto L204136; get(t204138, NM(677), SITE(126737)); }); L204136: t204137; }); !truthy(t204139) ? t204139 : Value((Jmod((num(time_81223) * 5.0), 1.0) < 0.5)); }); double a2_81253 = (({ double t204140 = (num(lit6_81236) * (0.18 + (0.82 * num(dark4_81226)))); Jmax(t204140, (truthy(fl_81252) ? 1.0 : 0.0)); }) * air_81233);
if ((a2_81253 > 0.02)) {
{
for (Walk t204141(get(p_81228, NM(473), SITE(126738))); t204141.next();) { Value l_81254 = t204141.now();
if ((equal(get(l_81254, NM(9), SITE(126739)), TX(318)) || equal(get(l_81254, NM(9), SITE(126740)), TX(1502)))) {
(void)({ const Value t204142 = self; ({ const Value t204143[] = {A3_81220, P14_81231, l_81254, Value((((-num(get(p_81228, NM(11), SITE(126741)))) / 2.0) - 0.04)), Value((({ Value t204145 = ({ const Value t204144[] = {get(l_81254, NM(313), SITE(126742)), Value(0.06), Value(0.2)}; call(G.clamp_24, undefined, t204144, uint32_t(3)); }); (num(t204145) * (truthy(fl_81252) ? 7.0 : 4.2)); }) * grow3_81237)), G.WARM21_3561, Value((0.9 * a2_81253)), run9_81239}; invoke(t204142, NM(2552), SITE(126743), t204143, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t204150 = ({ const Value t204147 = o_81229; !truthy(t204147) ? t204147 : ({ const Value t204146 = get(o_81229, NM(675), SITE(126744)); truthy(t204146) ? t204146 : get(o_81229, NM(496), SITE(126745)); }); }); !truthy(t204150) ? t204150 : ({ const Value t204149 = get(o_81229, NM(675), SITE(126746)); truthy(t204149) ? t204149 : Value((Jmod(num(add(time_81223, Value((num(({ const Value t204148 = get(o_81229, NM(1), SITE(126747)); truthy(t204148) ? t204148 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_81255 = (truthy(get(o_81229, NM(675), SITE(126749))) ? 0.0 : (less(get(o_81229, NM(496), SITE(126748)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back4_81256 = (see3_81235 > 0.0);
if ((back4_81256 ? last3_81240 : equal(get(q2_81227, NM(304), SITE(126750)), Value(0.0)))) {
for (Walk t204151((truthy(right_81255) ? listed({Value(right_81255)}) : listed({Value((-1.0)), Value(1.0)}))); t204151.next();) { Value x_81257 = t204151.now();
{
double z_81258 = (back4_81256 ? ((num(get(p_81228, NM(11), SITE(126751))) / 2.0) + 0.03) : (((-num(get(p_81228, NM(11), SITE(126752)))) / 2.0) - 0.03));
(void)({ const Value t204152 = A3_81220; ({ const Value t204153[] = {({ double t204155 = ((num(x_81257) * num(get(p_81228, NM(32), SITE(126753)))) * 0.4); f13760(Value(t204155), ({ const Value t204154[] = {Value((num(get(p_81228, NM(103), SITE(126754))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp_24, undefined, t204154, uint32_t(3)); }), Value(z_81258), q2_81227, M6_81230); }), Value((0.17 * grow3_81237)), G.AMBER4_3564, Value((0.9 * air_81233))}; invoke(t204152, NM(803), SITE(126755), t204153, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t204159 = ({ Value t204157; t204157 = ({ const Value t204158 = o_81229; if (t204158.none()) goto L204156; get(t204158, NM(679), SITE(126756)); }); L204156: t204157; }); !truthy(t204159) ? t204159 : Value(equal(get(q2_81227, NM(304), SITE(126757)), Value(0.0))); }))) {
{
Value b_81259 = ({ const Value t204160 = get(p_81228, NM(251), SITE(126758)); truthy(t204160) ? t204160 : listed({Value(20.0), Value(55.0), Value(((num(get(p_81228, NM(103), SITE(126759))) * 100.0) + 4.0)), Value(((num(get(p_81228, NM(103), SITE(126760))) * 100.0) + 14.0))}); }); double n3_81260 = ((Jmod((num(time_81223) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_81261 = (equal(get(o_81229, NM(26), SITE(126761)), TX(22)) || (equal(get(o_81229, NM(26), SITE(126762)), TX(433)) && (n3_81260 > 0.0)));
(void)({ const Value t204161 = A3_81220; ({ const Value t204162[] = {({ double t204165 = ((n3_81260 * num(({ Value t204163 = element(b_81259, 0.0); add(t204163, element(b_81259, 1.0)); }))) / 200.0); f13760(Value(t204165), Value((num(({ Value t204164 = element(b_81259, 2.0); add(t204164, element(b_81259, 3.0)); })) / 200.0)), Value(0.0), q2_81227, M6_81230); }), Value(((0.4 + (0.5 * num(dark4_81226))) * grow3_81237)), (red_81261 ? G.RED14_3563 : G.BLUE2_3565), Value((0.95 * air_81233))}; invoke(t204161, NM(803), SITE(126763), t204162, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix_25; undefined; });
(void)({ G.ease_27; undefined; });
return undefined;
}
// function 122363
Value w13818(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81522 = c.fn->held_()[0]; const Value st4_81488 = c.fn->held_()[1]; const Value s2_81491 = c.fn->held_()[2];   
return ({ const Value t205330 = get(self, NM(1395), SITE(127759)); ({ const Value t205331[] = {self, K_81522, st4_81488, s2_81491}; invoke(t205330, NM(303), SITE(127760), t205331, uint32_t(4)); }); });
}
// function 123221
Value w13909(const Call& c) { (void)c;     Value c2_82066 = c[0]; 
return ({ const Value t206220 = ({ const Value t206219 = get(c2_82066, NM(1852), SITE(128553)); truthy(t206219) ? t206219 : get(c2_82066, NM(852), SITE(128554)); }); !truthy(t206220) ? t206220 : Value(!truthy(get(c2_82066, NM(650), SITE(128555)))); });
}
// at 123782
Value w13973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_82453 = c[0]; Value h4_82454 = c[1]; Value t207097 = c[2]; if (t207097.undef()) t207097 = Value(0.0); Value o_82455 = t207097; 
double z_82456 = Jmax(8.0, (num(get(self, NM(298), SITE(129388))) - num(b_82453))); double u0_82457 = (({ double t207098 = G.F4_3631; (t207098 * num(get(self, NM(32), SITE(129389)))); }) / z_82456);
return listed({Value((({ double t207099 = G.F4_3631; (t207099 * (num(get(self, NM(32), SITE(129390))) - num(o_82455))); }) / z_82456)), Value(({ Value t207102 = ({ const Value t207100 = self; ({ const Value t207101[] = {Value(u0_82457)}; invoke(t207100, NM(38), SITE(129391), t207101, uint32_t(1)); }); }); (num(t207102) - ((G.F4_3631 * num(h4_82454)) / z_82456)); }))});
}
// door 124391
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82729 = c[0]; 
(void)({ const Value t207975 = D9_82729; ({ const Value t207976[] = {TX(12801), Value(0.45), TX(1435), Value(0.6)}; invoke(t207975, NM(330), SITE(129835), t207976, uint32_t(4)); }); });
(void)({ const Value t207977 = D9_82729; ({ const Value t207978[] = {({ const Value t207979 = D9_82729; ({ const Value t207980[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t207979, NM(40), SITE(129836), t207980, uint32_t(3)); }); }), TX(1435)}; invoke(t207977, NM(101), SITE(129837), t207978, uint32_t(2)); }); });
(void)({ const Value t207981 = D9_82729; ({ const Value t207982[] = {({ const Value t207983 = D9_82729; ({ const Value t207984[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t207983, NM(40), SITE(129838), t207984, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t207981, NM(450), SITE(129839), t207982, uint32_t(4)); }); });
(void)({ const Value t207985[] = {D9_82729, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_3644, undefined, t207985, uint32_t(4)); });
Value I2_82730 = TX(12822);
(void)({ const Value t207986 = D9_82729; ({ const Value t207987[] = {I2_82730, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t207986, NM(101), SITE(129840), t207987, uint32_t(2)); }); });
(void)({ const Value t207988 = D9_82729; ({ const Value t207989[] = {I2_82730, listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.12)})})}; invoke(t207988, NM(362), SITE(129841), t207989, uint32_t(2)); }); });
(void)({ const Value t207990 = D9_82729; ({ const Value t207991[] = {I2_82730, Value(0.4), TX(1435), Value(0.7)}; invoke(t207990, NM(450), SITE(129842), t207991, uint32_t(4)); }); });
(void)({ const Value t207992 = D9_82729; ({ const Value t207993[] = {TX(12823), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t207992, NM(101), SITE(129843), t207993, uint32_t(4)); }); });
(void)({ const Value t207994 = D9_82729; ({ const Value t207995[] = {TX(12824), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t207994, NM(330), SITE(129844), t207995, uint32_t(5)); }); });
(void)({ const Value t207996 = D9_82729; ({ const Value t207997[] = {({ const Value t207998 = D9_82729; ({ const Value t207999[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t207998, NM(259), SITE(129845), t207999, uint32_t(5)); }); }), TX(1435), Value(0.85), Value(5.4)}; invoke(t207996, NM(101), SITE(129846), t207997, uint32_t(4)); }); });
(void)({ const Value t208000[] = {D9_82729, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_3643, undefined, t208000, uint32_t(5)); });
return undefined;
}
// also 124476
Value w14047(const Call& c) { (void)c;     Value P14_82752 = c[0]; Value near11_82753 = c[1]; Value far6_82754 = c[2]; 
(void)({ const Value t208093 = P14_82752; ({ const Value t208094[] = {({ const Value t208095 = far6_82754; ({ const Value t208096[] = {TX(12833)}; invoke(t208095, NM(702), SITE(129887), t208096, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t208093, NM(101), SITE(129888), t208094, uint32_t(2)); }); });
(void)({ const Value t208097 = P14_82752; ({ const Value t208098[] = {({ const Value t208099 = far6_82754; ({ const Value t208100[] = {TX(12834)}; invoke(t208099, NM(702), SITE(129889), t208100, uint32_t(1)); }); }), TX(1435)}; invoke(t208097, NM(101), SITE(129890), t208098, uint32_t(2)); }); });
{ double y_82755 = (-26.4);
for (; (y_82755 > (-33.0)); (void)(y_82755 = (y_82755 - 1.8))) {
(void)({ const Value t208102 = P14_82752; ({ const Value t208103[] = {({ const Value t208104 = far6_82754; ({ const Value t208105[] = {listed({listed({Value(69.0), Value(y_82755)}), listed({Value(76.2), Value((y_82755 - 0.4))})}), Value(false)}; invoke(t208104, NM(702), SITE(129891), t208105, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208102, NM(330), SITE(129892), t208103, uint32_t(4)); }); });
} }
return undefined;
}
// after 124690
Value w14064(const Call& c) { (void)c;     Value D9_82802 = c[0]; Value P14_82803 = c[1]; Value far6_82804 = c[2]; 

if (truthy(far6_82804)) {
return f14065(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_82803, D9_82802);
}
(void)f14065(listed({({ const Value t208398 = D9_82802; ({ const Value t208399[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t208398, NM(6), SITE(130036), t208399, uint32_t(3)); }); }), ({ const Value t208400 = D9_82802; ({ const Value t208401[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t208400, NM(6), SITE(130037), t208401, uint32_t(3)); }); })}), 3.4, P14_82803, D9_82802);
(void)f14065(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_82803, D9_82802);
return undefined;
}
// door 125329
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82918 = c[0]; 
(void)({ const Value t209157 = D9_82918; ({ const Value t209158[] = {TX(12879), Value(0.5), TX(1435), Value(0.7)}; invoke(t209157, NM(330), SITE(130392), t209158, uint32_t(4)); }); });
Value I2_82919 = TX(12985);
(void)({ const Value t209159 = D9_82918; ({ const Value t209160[] = {I2_82919, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t209159, NM(101), SITE(130393), t209160, uint32_t(2)); }); });
{ double h4_82920 = 12.0;
for (; (h4_82920 < 27.0); (void)(h4_82920 = (h4_82920 + 2.0))) {
(void)({ const Value t209162 = D9_82918; ({ const Value t209163[] = {listed({listed({Value(7.0), Value(h4_82920)}), listed({Value(60.0), Value(h4_82920)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t209162, NM(330), SITE(130394), t209163, uint32_t(4)); }); });
} }
(void)({ const Value t209164 = D9_82918; ({ const Value t209165[] = {I2_82919, Value(0.4), TX(1435), Value(0.7)}; invoke(t209164, NM(450), SITE(130395), t209165, uint32_t(4)); }); });
(void)({ const Value t209166 = D9_82918; ({ const Value t209167[] = {({ const Value t209168 = D9_82918; ({ const Value t209169[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t209168, NM(259), SITE(130396), t209169, uint32_t(5)); }); }), TX(1435)}; invoke(t209166, NM(101), SITE(130397), t209167, uint32_t(2)); }); });
(void)({ const Value t209170 = D9_82918; ({ const Value t209171[] = {({ const Value t209172 = D9_82918; ({ const Value t209173[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t209172, NM(259), SITE(130398), t209173, uint32_t(5)); }); }), TX(2336), Value(0.8), Value(1.0)}; invoke(t209170, NM(101), SITE(130399), t209171, uint32_t(4)); }); });
(void)({ const Value t209174[] = {D9_82918, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_3656, undefined, t209174, uint32_t(5)); });
(void)({ const Value t209175 = D9_82918; ({ const Value t209176[] = {TX(12986), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t209175, NM(101), SITE(130400), t209176, uint32_t(4)); }); });
(void)({ const Value t209177 = D9_82918; ({ const Value t209178[] = {TX(12987), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209177, NM(101), SITE(130401), t209178, uint32_t(2)); }); });
(void)({ const Value t209179 = D9_82918; ({ const Value t209180[] = {TX(12987), Value(0.4), TX(1435), Value(0.8)}; invoke(t209179, NM(450), SITE(130402), t209180, uint32_t(4)); }); });
(void)({ const Value t209181[] = {D9_82918, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_3655, undefined, t209181, uint32_t(4)); });
return undefined;
}
// function 125775
Value w14150(const Call& c) { (void)c;   const Value x_83116 = c.fn->held_()[0];  Value a2_83138 = c[0]; Value b_83139 = c[1]; Value r_83140 = c[2]; Value s2_83141 = c[3]; 
(void)({ const Value t209775 = x_83116; ({ const Value t209776[] = {add(a2_83138, Value((num(r_83140) * 0.8))), add(b_83139, Value((num(s2_83141) * 0.1)))}; invoke(t209775, NM(149), SITE(130935), t209776, uint32_t(2)); }); });
(void)({ const Value t209777 = x_83116; ({ const Value t209778[] = {a2_83138, add(b_83139, Value((num(s2_83141) * 0.1))), Value((num(r_83140) * 0.8)), Value((num(s2_83141) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t209777, NM(170), SITE(130936), t209778, uint32_t(7)); }); });
return undefined;
}
// ink 126143
Value w14243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83190 = c[0]; Value lw_83191 = c[1]; 
if (!truthy(s2_83190)) {
return undefined;
}
Value x_83192 = get(self, NM(0), SITE(130979));
(void)({ const Value t209843 = (equal(s2_83190, Value(1.0)) ? G.INK5_3698 : s2_83190); set(x_83192, NM(146), t209843, SITE(130980)); t209843; });
(void)({ const Value t209846 = ({ const Value t209844 = self; ({ const Value t209845[] = {lw_83191}; invoke(t209844, NM(32), SITE(130981), t209845, uint32_t(1)); }); }); set(x_83192, NM(147), t209846, SITE(130982)); t209846; });
(void)({ const Value t209847 = x_83192; invoke(t209847, NM(150), SITE(130983), nullptr, uint32_t(0)); });
return undefined;
}
// t 126226
Value w14256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_83172 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_83255 = c[0]; Value a2_83256 = c[1]; Value b_83257 = c[2]; Value size2_83258 = c[3]; Value col_83259 = c[4]; Value t209924 = c[5]; if (t209924.undef()) t209924 = TX(34); Value al_83260 = t209924; Value t209925 = c[6]; if (t209925.undef()) t209925 = Value(700.0); Value w_83261 = t209925; 
Value x_83262 = get(self, NM(0), SITE(131036)); double z_83263 = ({ double t209926 = (num(get(self, NM(88), SITE(131037))) * num(size2_83258)); (t209926 * num(get(_Pen_83172->v, NM(298), SITE(131038)))); });
if ((z_83263 < 2.2)) {
{
if ((z_83263 > 1.1)) {
{
double l_83264 = ((num(lengthOf(text2_83255, SITE(131039))) * num(size2_83258)) * 0.4);
(void)({ const Value t209927 = self; ({ const Value t209928[] = {(equal(al_83260, TX(35)) ? a2_83256 : Value((equal(al_83260, TX(32)) ? (num(a2_83256) - l_83264) : (num(a2_83256) - (l_83264 / 2.0))))), add(b_83257, Value((num(size2_83258) * 0.18))), Value(l_83264), Value((num(size2_83258) * 0.3)), col_83259, Value(0.0)}; invoke(t209927, NM(313), SITE(131040), t209928, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t209929 = x_83262; invoke(t209929, NM(54), SITE(131041), nullptr, uint32_t(0)); });
(void)({ const Value t209930 = x_83262; ({ const Value t209931[] = {a2_83256, b_83257}; invoke(t209930, NM(120), SITE(131042), t209931, uint32_t(2)); }); });
(void)({ const Value t209932 = x_83262; ({ const Value t209933[] = {Value((num(size2_83258) / 20.0)), Value(((-num(size2_83258)) / 20.0))}; invoke(t209932, NM(122), SITE(131043), t209933, uint32_t(2)); }); });
(void)({ const Value t209934 = glue({w_83261, TX(12998)}); set(x_83262, NM(48), t209934, SITE(131044)); t209934; });
(void)({ const Value t209935 = al_83260; set(x_83262, NM(52), t209935, SITE(131045)); t209935; });
(void)({ const Value t209936 = col_83259; set(x_83262, NM(49), t209936, SITE(131046)); t209936; });
(void)({ const Value t209937 = x_83262; ({ const Value t209938[] = {text2_83255, Value(0.0), Value(0.0)}; invoke(t209937, NM(53), SITE(131047), t209938, uint32_t(3)); }); });
(void)({ const Value t209939 = x_83262; invoke(t209939, NM(61), SITE(131048), nullptr, uint32_t(0)); });
return undefined;
}
// function 126334
Value w14270(const Call& c) { (void)c;   const Value s2_83313 = c.fn->held_()[0];  Value p2_83322 = c[0]; 
(void)({ const Value t210063 = p2_83322; ({ const Value t210064[] = {TX(13016), ({ const Value t210065 = get(s2_83313, NM(647), SITE(131131)); truthy(t210065) ? t210065 : TX(6349); })}; invoke(t210063, NM(285), SITE(131132), t210064, uint32_t(2)); }); });
(void)({ const Value t210066 = p2_83322; ({ const Value t210067[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(2416), Value(0.01)}; invoke(t210066, NM(330), SITE(131133), t210067, uint32_t(3)); }); });
return undefined;
}
// fires 126364
Value w14274(const Call& c) { Globals& G = *now_; (void)c;     Value place7_83330 = c[0]; 
Value i_83331 = ({ const Value t210100[] = {place7_83330}; call(G.engineOf_156, undefined, t210100, uint32_t(1)); });
if (truthy(element(G.OWN7_3720, i_83331))) {
return element(G.OWN7_3720, i_83331);
}
const Value t210102 = listOf(({ const Value t210101 = element(G.ENGINES_3718, i_83331); truthy(t210101) ? t210101 : listed({Value(4.0), TX(2389)}); })); Value n3_83332 = element(t210102, 0.0); Value k_83333 = element(t210102, 1.0);
return ({ const Value t210104 = ({ Value t210103 = G.FIRES_3719; element(t210103, add(k_83333, n3_83332)); }); truthy(t210104) ? t210104 : TX(26); });
}
// function 126770
Value w14313(const Call& c) { (void)c;   const Value p_83470 = c.fn->held_()[0];  const Value t210616 = listOf(c[0]); Value a2_83472 = element(t210616, 0.0); Value w_83473 = element(t210616, 1.0); Value h4_83474 = element(t210616, 2.0); Value c2_83475 = element(t210616, 3.0); Value t_83476 = element(t210616, 4.0); 
(void)({ const Value t210617 = p_83470; ({ const Value t210618[] = {a2_83472, Value(0.0), w_83473, h4_83474, ({ const Value t210619 = p_83470; ({ const Value t210620[] = {a2_83472, Value(0.0), add(a2_83472, w_83473), Value(0.0), listed({Value(0.0), TX(4844)}), listed({Value(0.3), c2_83475}), listed({Value(1.0), TX(4223)})}; invoke(t210619, NM(362), SITE(131419), t210620, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t210617, NM(313), SITE(131420), t210618, uint32_t(7)); }); });
if (truthy(t_83476)) {
{
(void)({ const Value t210621 = p_83470; ({ const Value t210622[] = {add(a2_83472, Value(0.008)), Value((num(h4_83474) * 0.3)), Value((num(w_83473) - 0.016)), Value((num(h4_83474) * 0.36)), TX(3565), Value(0.0)}; invoke(t210621, NM(313), SITE(131421), t210622, uint32_t(6)); }); });
(void)({ const Value t210623 = p_83470; ({ const Value t210624[] = {t_83476, add(a2_83472, Value((num(w_83473) / 2.0))), Value((num(h4_83474) * 0.38)), Value((num(h4_83474) * 0.22)), TX(3710)}; invoke(t210623, NM(89), SITE(131422), t210624, uint32_t(5)); }); });
}
}
return undefined;
}
// torquecase 126871
Value w14329(const Call& c) { (void)c;     Value p_83531 = c[0]; Value t210790 = c[1]; if (t210790.undef()) t210790 = Value(object()); Value s2_83532 = t210790; 
(void)({ const Value t210791 = p_83531; ({ const Value t210792[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3619), Value(1.0), Value(0.012)}; invoke(t210791, NM(313), SITE(131520), t210792, uint32_t(7)); }); });
if (truthy(get(s2_83532, NM(567), SITE(131521)))) {
{
(void)({ const Value t210793 = p_83531; ({ const Value t210794[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(100)}; invoke(t210793, NM(313), SITE(131522), t210794, uint32_t(5)); }); });
(void)({ const Value t210795 = p_83531; ({ const Value t210796[] = {Value(0.0), Value(0.055), Value(function(w14330, "", 1, {}, 2)), Value(1.2)}; invoke(t210795, NM(546), SITE(131523), t210796, uint32_t(4)); }); });
}
}
if (!equal(get(s2_83532, NM(546), SITE(131524)), Value(0.0))) {
(void)({ const Value t210797 = p_83531; ({ const Value t210798[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3466), Value(0.022)}; invoke(t210797, NM(330), SITE(131525), t210798, uint32_t(3)); }); });
}
return undefined;
}
// packed 127274
Value w14386(const Call& c) { Globals& G = *now_; (void)c;     Value p_83679 = c[0]; Value t211120 = c[1]; if (t211120.undef()) t211120 = Value(0.34); Value w_83680 = t211120; 
(void)({ const Value t211121 = p_83679; ({ const Value t211122[] = {Value(((-num(w_83680)) / 2.0)), Value(0.0), w_83680, Value((num(w_83680) * 0.72)), TX(13197), G.INK6_3767, Value(0.05)}; invoke(t211121, NM(313), SITE(131702), t211122, uint32_t(7)); }); });
(void)({ const Value t211123 = p_83679; ({ const Value t211124[] = {listed({listed({Value(((-num(w_83680)) / 2.0)), Value((num(w_83680) * 0.5))}), listed({Value((num(w_83680) / 2.0)), Value((num(w_83680) * 0.5))})}), TX(13221), Value(0.012)}; invoke(t211123, NM(330), SITE(131703), t211124, uint32_t(3)); }); });
for (Walk t211125(listed({Value((-0.28)), Value(0.28)})); t211125.next();) { Value a2_83681 = t211125.now();
(void)({ const Value t211126 = p_83679; ({ const Value t211127[] = {Value(((num(a2_83681) * num(w_83680)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_83680) * 0.72)), TX(13221), Value(0.0)}; invoke(t211126, NM(313), SITE(131704), t211127, uint32_t(6)); }); });
}
(void)({ const Value t211128 = p_83679; ({ const Value t211129[] = {Value(((-num(w_83680)) * 0.2)), Value((num(w_83680) * 0.16)), Value((num(w_83680) * 0.4)), Value((num(w_83680) * 0.2)), TX(4107), G.INK6_3767, Value(0.004)}; invoke(t211128, NM(313), SITE(131705), t211129, uint32_t(7)); }); });
(void)({ const Value t211130 = p_83679; ({ const Value t211131[] = {TX(13222), Value(0.0), Value((num(w_83680) * 0.2)), Value((num(w_83680) * 0.13)), TX(2396)}; invoke(t211130, NM(89), SITE(131706), t211131, uint32_t(5)); }); });
(void)({ const Value t211132 = p_83679; ({ const Value t211133[] = {glue({TX(2295), Value((num(w_83680) * 0.5)), TX(335), Value((num(w_83680) * 0.3)), TX(13223)}), Value(0.0), TX(2486), Value(0.012)}; invoke(t211132, NM(285), SITE(131707), t211133, uint32_t(4)); }); });
return undefined;
}
// reset 128412
Value w14474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211904 = self; invoke(t211904, NM(327), SITE(132194), nullptr, uint32_t(0)); });
(void)({ const double t211905 = 0.0; set(get(self, NM(315), SITE(132195)), NM(7), Value(t211905), SITE(132196)); t211905; });
(void)({ const Value t211914 = ({ const Value t211913 = ({ const Value t211912 = ({ const Value t211911 = ({ const Value t211910 = ({ const Value t211909 = ({ const Value t211908 = ({ const Value t211907 = ({ const Value t211906 = null; set(self, NM(210), t211906, SITE(132197)); t211906; }); set(self, NM(1689), t211907, SITE(132198)); t211907; }); set(self, NM(1961), t211908, SITE(132199)); t211908; }); set(self, NM(3179), t211909, SITE(132200)); t211909; }); set(self, NM(1939), t211910, SITE(132201)); t211910; }); set(self, NM(259), t211911, SITE(132202)); t211911; }); set(self, NM(1884), t211912, SITE(132203)); t211912; }); set(self, NM(1630), t211913, SITE(132204)); t211913; }); set(self, NM(2003), t211914, SITE(132205)); t211914; });
(void)({ const double t211915 = (-1.0); set(self, NM(3180), Value(t211915), SITE(132206)); t211915; });
(void)({ const double t211935 = ({ const double t211934 = ({ const double t211933 = ({ const double t211932 = ({ const double t211931 = ({ const double t211930 = ({ const double t211929 = ({ const double t211928 = ({ const double t211927 = ({ const double t211926 = ({ const double t211925 = ({ const double t211924 = ({ const double t211923 = ({ const double t211922 = ({ const double t211921 = ({ const double t211920 = ({ const double t211919 = ({ const double t211918 = ({ const double t211917 = ({ const double t211916 = 0.0; set(self, NM(277), Value(t211916), SITE(132207)); t211916; }); set(self, NM(3181), Value(t211917), SITE(132208)); t211917; }); set(self, NM(3182), Value(t211918), SITE(132209)); t211918; }); set(self, NM(3183), Value(t211919), SITE(132210)); t211919; }); set(self, NM(888), Value(t211920), SITE(132211)); t211920; }); set(self, NM(363), Value(t211921), SITE(132212)); t211921; }); set(self, NM(3184), Value(t211922), SITE(132213)); t211922; }); set(self, NM(1697), Value(t211923), SITE(132214)); t211923; }); set(self, NM(3185), Value(t211924), SITE(132215)); t211924; }); set(self, NM(3186), Value(t211925), SITE(132216)); t211925; }); set(self, NM(3187), Value(t211926), SITE(132217)); t211926; }); set(self, NM(3188), Value(t211927), SITE(132218)); t211927; }); set(self, NM(350), Value(t211928), SITE(132219)); t211928; }); set(self, NM(3189), Value(t211929), SITE(132220)); t211929; }); set(self, NM(1219), Value(t211930), SITE(132221)); t211930; }); set(self, NM(2106), Value(t211931), SITE(132222)); t211931; }); set(self, NM(3190), Value(t211932), SITE(132223)); t211932; }); set(self, NM(1288), Value(t211933), SITE(132224)); t211933; }); set(self, NM(3191), Value(t211934), SITE(132225)); t211934; }); set(self, NM(2056), Value(t211935), SITE(132226)); t211935; });
(void)({ const double t211937 = ({ const double t211936 = (-1.0); set(self, NM(1099), Value(t211936), SITE(132227)); t211936; }); set(self, NM(57), Value(t211937), SITE(132228)); t211937; });
(void)({ const double t211938 = 0.0; set(self, NM(922), Value(t211938), SITE(132229)); t211938; });
(void)({ const bool t211939 = false; set(self, NM(1387), Value(t211939), SITE(132230)); t211939; });
(void)({ const bool t211944 = ({ const bool t211943 = ({ const bool t211942 = ({ const bool t211941 = ({ const bool t211940 = false; set(self, NM(567), Value(t211940), SITE(132231)); t211940; }); set(self, NM(1905), Value(t211941), SITE(132232)); t211941; }); set(self, NM(1908), Value(t211942), SITE(132233)); t211942; }); set(self, NM(2201), Value(t211943), SITE(132234)); t211943; }); set(self, NM(463), Value(t211944), SITE(132235)); t211944; });
(void)({ const bool t211945 = true; set(self, NM(3192), Value(t211945), SITE(132236)); t211945; });
(void)({ const double t211946 = 99.0; set(self, NM(3193), Value(t211946), SITE(132237)); t211946; });
(void)({ const double t211951 = ({ const double t211950 = ({ const double t211949 = ({ const double t211948 = ({ const double t211947 = (-1.0); set(self, NM(3194), Value(t211947), SITE(132238)); t211947; }); set(self, NM(1716), Value(t211948), SITE(132239)); t211948; }); set(self, NM(3195), Value(t211949), SITE(132240)); t211949; }); set(self, NM(3196), Value(t211950), SITE(132241)); t211950; }); set(self, NM(3197), Value(t211951), SITE(132242)); t211951; });
Value p_84041 = get(self, NM(2268), SITE(132243));
(void)({ const double t211961 = ({ const double t211960 = ({ const double t211959 = ({ const double t211958 = ({ const double t211957 = ({ const double t211956 = ({ const double t211955 = ({ const double t211954 = ({ const double t211953 = ({ const double t211952 = 0.0; set(p_84041, NM(796), Value(t211952), SITE(132244)); t211952; }); set(p_84041, NM(2078), Value(t211953), SITE(132245)); t211953; }); set(p_84041, NM(3174), Value(t211954), SITE(132246)); t211954; }); set(p_84041, NM(3198), Value(t211955), SITE(132247)); t211955; }); set(p_84041, NM(1067), Value(t211956), SITE(132248)); t211956; }); set(p_84041, NM(123), Value(t211957), SITE(132249)); t211957; }); set(p_84041, NM(3199), Value(t211958), SITE(132250)); t211958; }); set(p_84041, NM(3173), Value(t211959), SITE(132251)); t211959; }); set(p_84041, NM(3200), Value(t211960), SITE(132252)); t211960; }); set(p_84041, NM(323), Value(t211961), SITE(132253)); t211961; });
(void)({ const bool t211962 = true; set(p_84041, NM(1080), Value(t211962), SITE(132254)); t211962; });
return undefined;
}
// slide 130301
Value w14597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_84940 = c[0]; Value L2_84941 = c[1]; Value k_84942 = c[2]; 
Value m3_84943 = get(self, NM(361), SITE(134904)); Value C3_84944 = get(self, NM(127), SITE(134905)); double mu_84945 = (0.72 * G.G12_3887); double ca_84946 = std::cos(num(get(m3_84943, NM(80), SITE(134906)))); double sa_84947 = std::sin(num(get(m3_84943, NM(80), SITE(134907)))); double I2_84948 = (({ double t214999 = Jpow(num(get(C3_84944, NM(11), SITE(134908))), 2.0); (t214999 + Jpow(num(get(C3_84944, NM(32), SITE(134909))), 2.0)); }) / 12.0); bool free4_84949 = ((((equal(k_84942, TX(1089)) && less(get(self, NM(876), SITE(134910)), Value(3.0), 1)) || equal(k_84942, TX(6246))) || equal(k_84942, TX(1121))) || equal(k_84942, TX(13275)));
double fx2_84950 = 0.0; double fz_84951 = 0.0; double tq_84952 = 0.0;
for (Walk t215000(listed({get(C3_84944, NM(473), SITE(134911)), get(C3_84944, NM(660), SITE(134912))})); t215000.next();) { Value d_84953 = t215000.now();
{
double rx_84954 = (num(d_84953) * ca_84946); double rz_84955 = (num(d_84953) * sa_84947); double vx_84956 = ({ Value t215001 = get(m3_84943, NM(2364), SITE(134913)); (num(t215001) - (num(get(m3_84943, NM(32), SITE(134914))) * rz_84955)); }); Value vz_84957 = ({ Value t215002 = get(m3_84943, NM(3249), SITE(134915)); add(t215002, Value((num(get(m3_84943, NM(32), SITE(134916))) * rx_84954))); }); double lon_84958 = ((vx_84956 * ca_84946) + (num(vz_84957) * sa_84947)); double lat2_84959 = (((-vx_84956) * sa_84947) + (num(vz_84957) * ca_84946)); double s2_84960 = ({ const double t215003 = Jhypot(lon_84958, lat2_84959); truthy(t215003) ? t215003 : 1.0; });
double a2_84961 = ((((-mu_84945) / 2.0) * lon_84958) / Jmax(s2_84960, 0.6)); Value b_84962 = Value(((((-mu_84945) / 2.0) * lat2_84959) / Jmax(s2_84960, 0.6)));
if (free4_84949) {
{
(void)(a2_84961 = (((-0.7) * Jsign(lon_84958)) * num(({ const Value t215004[] = {Value(std::fabs(lon_84958))}; call(G.clamp19_3882, undefined, t215004, uint32_t(1)); }))));
(void)(b_84962 = ({ const Value t215005[] = {Value(((-lat2_84959) * 14.0)), Value(((-mu_84945) / 2.0)), Value((mu_84945 / 2.0))}; call(G.clamp19_3882, undefined, t215005, uint32_t(3)); }));
}
}
double X_84963 = ({ double t215006 = (a2_84961 * ca_84946); (t215006 - (num(b_84962) * sa_84947)); }); double Z5_84964 = ({ double t215007 = (a2_84961 * sa_84947); (t215007 + (num(b_84962) * ca_84946)); });
(void)(fx2_84950 = (fx2_84950 + X_84963));
(void)(fz_84951 = (fz_84951 + Z5_84964));
(void)(tq_84952 = (tq_84952 + ((rx_84954 * Z5_84964) - (rz_84955 * X_84963))));
}
}
(void)({ const Value t215008 = m3_84943; const Value t215010 = get(t215008, NM(2364), SITE(134917)); const Value t215011 = add(t215010, Value((fx2_84950 * num(h4_84940)))); set(t215008, NM(2364), t215011, SITE(134918)); t215011; });
(void)({ const Value t215012 = m3_84943; const Value t215014 = get(t215012, NM(3249), SITE(134919)); const Value t215015 = add(t215014, Value((fz_84951 * num(h4_84940)))); set(t215012, NM(3249), t215015, SITE(134920)); t215015; });
(void)({ const Value t215016 = m3_84943; const Value t215018 = get(t215016, NM(32), SITE(134921)); const Value t215019 = add(t215018, Value(((tq_84952 / I2_84948) * num(h4_84940)))); set(t215016, NM(32), t215019, SITE(134922)); t215019; });
(void)({ const double t215021 = ({ double t215020 = ((-fx2_84950) * sa_84947); (t215020 + (fz_84951 * ca_84946)); }); set(self, NM(509), Value(t215021), SITE(134923)); t215021; });
(void)({ const Value t215022 = m3_84943; const Value t215024 = get(t215022, NM(0), SITE(134924)); const Value t215025 = add(t215024, Value((num(get(m3_84943, NM(2364), SITE(134925))) * num(h4_84940)))); set(t215022, NM(0), t215025, SITE(134926)); t215025; });
(void)({ const Value t215026 = m3_84943; const Value t215028 = get(t215026, NM(298), SITE(134927)); const Value t215029 = add(t215028, Value((num(get(m3_84943, NM(3249), SITE(134928))) * num(h4_84940)))); set(t215026, NM(298), t215029, SITE(134929)); t215029; });
(void)({ const Value t215030 = m3_84943; const Value t215032 = get(t215030, NM(80), SITE(134930)); const Value t215033 = add(t215032, Value((num(get(m3_84943, NM(32), SITE(134931))) * num(h4_84940)))); set(t215030, NM(80), t215033, SITE(134932)); t215033; });
(void)({ const double t215034 = 0.0; set(self, NM(3252), Value(t215034), SITE(134933)); t215034; });
for (Walk t215035(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t215035.next();) { const Value t215036 = listOf(t215035.now()); Value e_84965 = element(t215036, 0.0); Value s2_84966 = element(t215036, 1.0);
{
double X_84967 = ((num(e_84965) * num(get(C3_84944, NM(11), SITE(134934)))) / 2.0); double Z5_84968 = ((num(s2_84966) * num(get(C3_84944, NM(32), SITE(134935)))) / 2.0); double rx_84969 = ((X_84967 * ca_84946) - (Z5_84968 * sa_84947)); double rz_84970 = ((X_84967 * sa_84947) + (Z5_84968 * ca_84946)); Value z_84971 = add(get(m3_84943, NM(298), SITE(134936)), Value(rz_84970)); Value x_84972 = add(get(m3_84943, NM(0), SITE(134937)), Value(rx_84969)); Value q2_84973 = get(self, NM(659), SITE(134938));
for (Walk t215037(listed({listed({Value((num(z_84971) - num(get(q2_84973, NM(422), SITE(134939))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_84973, NM(37), SITE(134940)))) - num(z_84971))), Value(0.0), Value(1.0)}), listed({Value(({ double t215039 = (num(x_84972) - num(get(q2_84973, NM(513), SITE(134941)))); (t215039 - (num(get(C3_84944, NM(11), SITE(134942))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t215037.next();) { const Value t215038 = listOf(t215037.now()); Value deep4_84974 = element(t215038, 0.0); Value nx_84975 = element(t215038, 1.0); Value nz_84976 = element(t215038, 2.0);
{
if (less(deep4_84974, Value(0.0), 2)) {
continue;
}
double vx_84977 = ({ Value t215040 = get(m3_84943, NM(2364), SITE(134943)); (num(t215040) - (num(get(m3_84943, NM(32), SITE(134944))) * rz_84970)); }); Value vz_84978 = ({ Value t215041 = get(m3_84943, NM(3249), SITE(134945)); add(t215041, Value((num(get(m3_84943, NM(32), SITE(134946))) * rx_84969))); }); double vn_84979 = ({ double t215042 = (vx_84977 * num(nx_84975)); (t215042 + (num(vz_84978) * num(nz_84976))); });
(void)({ const Value t215043 = m3_84943; const Value t215045 = get(t215043, NM(0), SITE(134947)); const Value t215046 = add(t215045, Value((num(nx_84975) * num(deep4_84974)))); set(t215043, NM(0), t215046, SITE(134948)); t215046; });
(void)({ const Value t215047 = m3_84943; const Value t215049 = get(t215047, NM(298), SITE(134949)); const Value t215050 = add(t215049, Value((num(nz_84976) * num(deep4_84974)))); set(t215047, NM(298), t215050, SITE(134950)); t215050; });
if ((vn_84979 >= 0.0)) {
continue;
}
double tx_84980 = (-num(nz_84976)); Value tz_84981 = nx_84975; double vt_84982 = ((vx_84977 * tx_84980) + (num(vz_84978) * num(tz_84981))); double rn_84983 = ({ double t215051 = (rx_84969 * num(nz_84976)); (t215051 - (rz_84970 * num(nx_84975))); }); double rt_84984 = ((rx_84969 * num(tz_84981)) - (rz_84970 * tx_84980)); double J4_84985 = (((-(1.0 + 0.22)) * vn_84979) / (1.0 + ((rn_84983 * rn_84983) / I2_84948))); double F6_84986 = ((-num(({ const Value t215052[] = {Value(vt_84982), Value((-1.0)), Value(1.0)}; call(G.clamp19_3882, undefined, t215052, uint32_t(3)); }))) * Jmin((0.34 * J4_84985), (std::fabs(vt_84982) / (1.0 + ((rt_84984 * rt_84984) / I2_84948)))));
(void)({ const Value t215053 = m3_84943; const Value t215055 = get(t215053, NM(2364), SITE(134951)); const Value t215056 = add(t215055, Value(((J4_84985 * num(nx_84975)) + (F6_84986 * tx_84980)))); set(t215053, NM(2364), t215056, SITE(134952)); t215056; });
(void)({ const Value t215057 = m3_84943; const Value t215059 = get(t215057, NM(3249), SITE(134953)); const Value t215060 = add(t215059, Value(({ double t215061 = (J4_84985 * num(nz_84976)); (t215061 + (F6_84986 * num(tz_84981))); }))); set(t215057, NM(3249), t215060, SITE(134954)); t215060; });
(void)({ const Value t215062 = m3_84943; const Value t215064 = get(t215062, NM(32), SITE(134955)); const Value t215065 = add(t215064, Value((((rn_84983 * J4_84985) + (rt_84984 * F6_84986)) / I2_84948))); set(t215062, NM(32), t215065, SITE(134956)); t215065; });
if ((less(e_84965, Value(0.0), 1) && ((-vn_84979) > 1.5))) {
(void)({ const double t215066 = Jmin(0.55, num(add(get(m3_84943, NM(1738), SITE(134957)), Value((((-vn_84979) - 1.5) * 0.05))))); set(m3_84943, NM(1738), Value(t215066), SITE(134958)); t215066; });
}
(void)({ const Value t215067 = listed({x_84972, z_84971, Value((-vn_84979)), Value(vt_84982)}); set(self, NM(1296), t215067, SITE(134959)); t215067; });
(void)({ const double t215068 = 1.0; set(self, NM(3252), Value(t215068), SITE(134960)); t215068; });
if (((-vn_84979) > 1.2)) {
{ double i_84987 = 0.0;
for (; (i_84987 < Jmin(9.0, (3.0 - vn_84979))); (i_84987 = (i_84987 + 1.0))) {
{
(void)({ const Value t215070 = L2_84941; ({ const Value t215071[] = {x_84972, Value((0.2 + (0.5 * num(({ const Value t215072[] = {add(Value(i_84987), x_84972)}; call(G.rand_3888, undefined, t215072, uint32_t(1)); }))))), Value(({ Value t215074 = get(m3_84943, NM(2364), SITE(134961)); (num(t215074) * (0.4 + (0.5 * num(({ const Value t215073[] = {add(Value((i_84987 * 3.0)), x_84972)}; call(G.rand_3888, undefined, t215073, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t215075[] = {add(Value((i_84987 * 7.0)), x_84972)}; call(G.rand_3888, undefined, t215075, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t215076[] = {Value(i_84987)}; call(G.rand_3888, undefined, t215076, uint32_t(1)); })))))}; invoke(t215070, NM(2854), SITE(134962), t215071, uint32_t(5)); }); });
if (((i_84987 < 4.0) && ((-vn_84979) > 2.5))) {
{
double b_84988 = ((num(({ const Value t215077 = L2_84941; ({ const Value t215078[] = {get(G.BIT_2145, NM(2847), SITE(134963)), x_84972, Value((0.4 + (0.3 * num(({ const Value t215079[] = {Value(i_84987)}; call(G.rand_3888, undefined, t215079, uint32_t(1)); }))))), Value(({ Value t215081 = get(m3_84943, NM(2364), SITE(134964)); (num(t215081) * (0.3 + (0.4 * num(({ const Value t215080[] = {Value((i_84987 + 2.0))}; call(G.rand_3888, undefined, t215080, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t215082[] = {Value((i_84987 + 4.0))}; call(G.rand_3888, undefined, t215082, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t215083[] = {Value((i_84987 + 6.0))}; call(G.rand_3888, undefined, t215083, uint32_t(1)); }))))), Value(0.06)}; invoke(t215077, NM(2850), SITE(134965), t215078, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t215085 = get(L2_84941, NM(716), SITE(134966)); ({ const Value t215084 = add(z_84971, Value((num(nz_84976) * 0.1))); put(t215085, Value(b_84988), t215084); t215084; }); });
(void)({ Value t215088 = get(L2_84941, NM(716), SITE(134967)); ({ const double t215087 = (num(nz_84976) * (1.0 + (2.0 * num(({ const Value t215086[] = {Value((i_84987 + 8.0))}; call(G.rand_3888, undefined, t215086, uint32_t(1)); }))))); put(t215088, Value((b_84988 + 1.0)), Value(t215087)); t215087; }); });
}
}
if ((i_84987 < 5.0)) {
(void)({ const Value t215089 = L2_84941; ({ const Value t215090[] = {Value(5.0), x_84972, Value(0.4), Value((num(get(m3_84943, NM(2364), SITE(134968))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t215089, NM(771), SITE(134969), t215090, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// thrown 130441
Value w14601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_85071 = c[0]; Value e_85072 = c[1]; Value X_85073 = c[2]; 
Value a2_85074 = ({ Value t215264; t215264 = ({ const Value t215265 = get(self, NM(623), SITE(135118)); if (t215265.none()) goto L215263; get(t215265, NM(1689), SITE(135119)); }); L215263: t215264; }); Value s2_85075 = ({ Value t215267; t215267 = ({ const Value t215268 = a2_85074; if (t215268.none()) goto L215266; get(t215268, NM(283), SITE(135120)); }); L215266: t215267; });
if ((!truthy(s2_85075) || !equal(get(self, NM(9), SITE(135121)), TX(2523)))) {
return o_85071;
}
Value n3_85076 = ({ const Value t215269[] = {Value((num(get(self, NM(89), SITE(135122))) / 0.08))}; call(G.clamp19_3882, undefined, t215269, uint32_t(1)); }); Value lean4_85077 = element(s2_85075, 1.0); Value y_85078 = add(({ Value t215271 = element(s2_85075, 0.0); add(t215271, ({ const Value t215270 = get(a2_85074, NM(33), SITE(135123)); truthy(t215270) ? t215270 : Value(0.0); })); }), Value((std::cos(num(lean4_85077)) * 0.62))); double x_85079 = ((({ Value t215273 = get(a2_85074, NM(0), SITE(135124)); Jmin(num(t215273), num(({ const Value t215272 = self; invoke(t215272, NM(921), SITE(135125), nullptr, uint32_t(0)); }))); }) - num(X_85073)) + (std::sin(num(lean4_85077)) * 0.3));
(void)({ const Value t215275 = ({ const Value t215274[] = {get(o_85071, NM(101), SITE(135126)), Value((x_85079 - num(element(e_85072, 2.0)))), n3_85076}; call(G.mix14_3883, undefined, t215274, uint32_t(3)); }); set(o_85071, NM(101), t215275, SITE(135127)); t215275; });
(void)({ const Value t215277 = ({ const Value t215276[] = {get(o_85071, NM(827), SITE(135128)), Value((Jmax(0.35, num(y_85078)) - num(element(e_85072, 1.0)))), n3_85076}; call(G.mix14_3883, undefined, t215276, uint32_t(3)); }); set(o_85071, NM(827), t215277, SITE(135129)); t215277; });
(void)({ const Value t215278 = o_85071; const Value t215280 = get(t215278, NM(313), SITE(135130)); const double t215281 = (num(t215280) * (1.0 - num(n3_85076))); set(t215278, NM(313), Value(t215281), SITE(135131)); t215281; });
(void)({ const double t215284 = (num(({ const Value t215282[] = {Value(({ double t215283 = ((-(num(lean4_85077) - 0.2)) * 0.6); (t215283 - (Jmax(0.0, num(element(s2_85075, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_3882, undefined, t215282, uint32_t(3)); })) * num(n3_85076)); set(o_85071, NM(323), Value(t215284), SITE(135132)); t215284; });
(void)({ const double t215287 = ({ double t215286 = (num(element(get(self, NM(296), SITE(135133)), 2.0)) * 0.22); (t215286 * num(({ const Value t215285[] = {Value((num(get(self, NM(89), SITE(135134))) / 0.5))}; call(G.ease10_3884, undefined, t215285, uint32_t(1)); }))); }); set(o_85071, NM(652), Value(t215287), SITE(135135)); t215287; });
(void)({ const double t215290 = ({ double t215289 = (num(element(get(self, NM(296), SITE(135136)), 1.0)) * 0.18); (t215289 * num(({ const Value t215288[] = {Value((num(get(self, NM(89), SITE(135137))) / 0.6))}; call(G.ease10_3884, undefined, t215288, uint32_t(1)); }))); }); set(o_85071, NM(828), Value(t215290), SITE(135138)); t215290; });
(void)({ const Value t215291 = n3_85076; set(o_85071, NM(905), t215291, SITE(135139)); t215291; });
return o_85071;
}
// shape10 131041
Value w14652(const Call& c) { (void)c;     Value i_85422 = c[0]; 
return i_85422;
}
// three 131082
Value w14659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t216123; t216123 = ({ const Value t216124 = get(self, NM(3274), SITE(135949)); if (t216124.none()) goto L216122; get(t216124, NM(2236), SITE(135950)); }); L216122: t216123; })));
}
// save 131538
Value w14714(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216852[] = {G.G13_3919, G.D7_3927}; call(G.write_3921, undefined, t216852, uint32_t(2)); });
}
// function 131542
Value w14716(const Call& c) { (void)c;   const Value id_85658 = c.fn->held_()[0];  Value p_85659 = c[0]; 
return Value(equal(get(p_85659, NM(1), SITE(136722)), id_85658));
}
// remove 131566
Value w14719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_85668 = c[0]; 
if (less(lengthOf(get(G.D7_3927, NM(303), SITE(136745)), SITE(136746)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t216887(({ const Value t216888[] = {id_85668}; call(G.keys2_3925, undefined, t216888, uint32_t(1)); })); t216887.next();) { Value k_85669 = t216887.now();
(void)({ const Value t216889 = global(NM(3288), SITE(136747)); ({ const Value t216890[] = {k_85669}; invoke(t216889, NM(3294), SITE(136748), t216890, uint32_t(1)); }); });
}
(void)({ Value t216894 = G.D7_3927; ({ const Value t216893 = ({ const Value t216891 = get(G.D7_3927, NM(303), SITE(136749)); ({ const Value t216892[] = {Value(function(w14720, "", 1, {id_85668}, 2))}; invoke(t216891, NM(4), SITE(136750), t216892, uint32_t(1)); }); }); set(t216894, NM(303), t216893, SITE(136751)); t216893; }); });
if (equal(get(G.D7_3927, NM(916), SITE(136752)), id_85668)) {
(void)({ Value t216896 = G.D7_3927; ({ const Value t216895 = get(element(get(G.D7_3927, NM(303), SITE(136753)), 0.0), NM(1), SITE(136754)); set(t216896, NM(916), t216895, SITE(136755)); t216895; }); });
}
return ({ const Value t216897 = self; invoke(t216897, NM(54), SITE(136756), nullptr, uint32_t(0)); });
}
// at11 131734
Value w14736(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217013 = get(self, NM(259), SITE(136892)); ({ const Value t217014[] = {TX(13333)}; invoke(t217013, NM(2232), SITE(136893), t217014, uint32_t(1)); }); });
}
// function 132625
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value v_85929 = c[0]; 
return ({ const Value t218015 = get(v_85929, NM(355), SITE(137895)); !truthy(t218015) ? t218015 : Value(!truthy(({ const Value t218013 = G.SAD_3955; ({ const Value t218014[] = {get(v_85929, NM(1960), SITE(137896))}; invoke(t218013, NM(10), SITE(137897), t218014, uint32_t(1)); }); }))); });
}
// function 133043
Value w14879(const Call& c) { (void)c;      
return null;
}
// function 133256
Value w14936(const Call& c) { Globals& G = *now_; (void)c;     Value e_86233 = c[0]; 
return Value((({ Value t219330 = ({ const Value t219327[] = {e_86233, TX(2016), TX(2017), TX(13496)}; call(G.at9_3969, undefined, t219327, uint32_t(4)); }); (num(t219330) * num(({ const Value t219328 = e_86233; ({ const Value t219329[] = {Value(0.0), Value(5.0)}; invoke(t219328, NM(493), SITE(139030), t219329, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133301
Value w14978(const Call& c) { Globals& G = *now_; (void)c;     Value e_86275 = c[0]; 
return Value((({ double t219624 = ({ Value t219621 = ({ Value t219618 = ({ const Value t219616[] = {e_86275, TX(2013), TX(13508), TX(7451), TX(13511)}; call(G.at9_3969, undefined, t219616, uint32_t(5)); }); add(t219618, Value((0.5 * num(({ const Value t219617[] = {e_86275, TX(13509), TX(253)}; call(G.at9_3969, undefined, t219617, uint32_t(3)); }))))); }); (num(t219621) * num(({ const Value t219619 = e_86275; ({ const Value t219620[] = {Value((-1.0)), Value(4.0)}; invoke(t219619, NM(493), SITE(139167), t219620, uint32_t(2)); }); }))); }); (t219624 * num(({ const Value t219622 = e_86275; ({ const Value t219623[] = {Value(235.0), Value(95.0)}; invoke(t219622, NM(510), SITE(139168), t219623, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133352
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value e_86321 = c[0]; 
return Value((({ Value t219934 = (equal(get(e_86321, NM(287), SITE(139320)), TX(10)) ? ({ const Value t219926 = e_86321; ({ const Value t219927[] = {TX(337), TX(253)}; invoke(t219926, NM(6), SITE(139317), t219927, uint32_t(2)); }); }) : (equal(get(e_86321, NM(287), SITE(139319)), TX(13528)) ? ({ const Value t219931 = ({ const Value t219928 = e_86321; ({ const Value t219929[] = {TX(337)}; invoke(t219928, NM(6), SITE(139318), t219929, uint32_t(1)); }); }); truthy(t219931) ? t219931 : ({ const Value t219930[] = {e_86321, TX(13520)}; call(G.at9_3969, undefined, t219930, uint32_t(2)); }); }) : ({ const Value t219932[] = {e_86321, TX(13510), TX(13527), TX(2128)}; call(G.at9_3969, undefined, t219932, uint32_t(4)); }))); (num(t219934) * num(({ const Value t219933[] = {e_86321, Value(1.8), Value(4.0)}; call(G.airy_3974, undefined, t219933, uint32_t(3)); }))); }) * 0.8));
}
// function 133398
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value e_86365 = c[0]; 
return Value(({ double t220314 = ({ Value t220311 = ({ const Value t220308 = e_86365; ({ const Value t220309[] = {TX(320), TX(13171)}; invoke(t220308, NM(6), SITE(139480), t220309, uint32_t(2)); }); }); (num(t220311) * num(({ const Value t220310[] = {e_86365, Value(18.6), Value(21.0)}; call(G.hours_3970, undefined, t220310, uint32_t(3)); }))); }); (t220314 * num(({ const Value t220312 = e_86365; ({ const Value t220313[] = {Value(186.0), Value(236.0)}; invoke(t220312, NM(510), SITE(139481), t220313, uint32_t(2)); }); }))); }));
}
// open7 133420
Value w15089(const Call& c) { (void)c;     Value a2_86386 = c[0]; Value b_86387 = c[1]; Value t220420 = c[2]; if (t220420.undef()) t220420 = Value(8.0); Value t_86388 = t220420; 
return Value(function(w15090, "", 1, {a2_86386, b_86387, t_86388}, 2));
}
// function 133524
Value w15135(const Call& c) { (void)c;     Value e_86440 = c[0]; 
return Value((({ Value t220590 = ({ Value t220588 = ({ const Value t220584 = e_86440; ({ const Value t220585[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t220584, NM(510), SITE(139611), t220585, uint32_t(3)); }); }); add(t220588, Value((0.8 * num(({ const Value t220586 = e_86440; ({ const Value t220587[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t220586, NM(510), SITE(139612), t220587, uint32_t(3)); }); }))))); }); (num(t220590) * num(({ Value t220589 = get(e_86440, NM(389), SITE(139613)); add(t220589, Value((0.5 * num(get(e_86440, NM(437), SITE(139614)))))); }))); }) * 1.1));
}
// function 133540
Value w15151(const Call& c) { (void)c;     Value e_86456 = c[0]; 
return Value(({ double t220713 = ({ double t220712 = ({ Value t220709 = ({ const Value t220705 = e_86456; ({ const Value t220706[] = {TX(13492), TX(1681)}; invoke(t220705, NM(6), SITE(139678), t220706, uint32_t(2)); }); }); (num(t220709) * num(({ const Value t220707 = e_86456; ({ const Value t220708[] = {Value(1.0), Value(8.0)}; invoke(t220707, NM(493), SITE(139679), t220708, uint32_t(2)); }); }))); }); (t220712 * num(({ const Value t220710 = e_86456; ({ const Value t220711[] = {Value(150.0), Value(270.0)}; invoke(t220710, NM(510), SITE(139680), t220711, uint32_t(2)); }); }))); }); (t220713 * (truthy(get(e_86456, NM(2763), SITE(139681))) ? 0.02 : 0.09)); }));
}
// function 133618
Value w15223(const Call& c) { (void)c;     Value e_86528 = c[0]; 
return Value((({ double t221192 = ({ Value t221190 = ({ const Value t221188 = e_86528; ({ const Value t221189[] = {TX(253)}; invoke(t221188, NM(6), SITE(139951), t221189, uint32_t(1)); }); }); (num(t221190) * double(!equal(get(e_86528, NM(491), SITE(139952)), TX(13526)))); }); (t221192 * num(({ Value t221191 = get(e_86528, NM(389), SITE(139953)); add(t221191, get(e_86528, NM(3414), SITE(139954))); }))); }) * 0.8));
}
// function 133642
Value w15257(const Call& c) { Globals& G = *now_; (void)c;     Value e_86562 = c[0]; 
return Value(({ double t221442 = ({ double t221439 = ({ double t221438 = ({ double t221435 = ({ Value t221432 = ({ const Value t221429 = e_86562; ({ const Value t221430[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t221429, NM(510), SITE(140082), t221430, uint32_t(3)); }); }); (num(t221432) * num(({ const Value t221431[] = {get(e_86562, NM(294), SITE(140083)), Value(23.0), Value(28.0)}; call(G.up4_3989, undefined, t221431, uint32_t(3)); }))); }); (t221435 * num(({ const Value t221433 = e_86562; ({ const Value t221434[] = {Value(2.0), Value(12.0)}; invoke(t221433, NM(493), SITE(140084), t221434, uint32_t(2)); }); }))); }); (t221438 * num(({ const Value t221436 = e_86562; ({ const Value t221437[] = {TX(1735), TX(320), TX(253)}; invoke(t221436, NM(6), SITE(140085), t221437, uint32_t(3)); }); }))); }); (t221439 * (equal(get(e_86562, NM(491), SITE(140086)), TX(13526)) ? 0.3 : 1.0)); }); (t221442 * num(({ const Value t221440 = e_86562; ({ const Value t221441[] = {Value(41.0)}; invoke(t221440, NM(24), SITE(140087), t221441, uint32_t(1)); }); }))); }));
}
// function 134099
Value w15327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_86807 = c[0]; 
return Value((equal(get(i_86807, NM(286), SITE(140932)), TX(7058)) && (({ double t222371 = ({ Value t222370 = get(i_86807, NM(283), SITE(140933)); (num(t222370) - num(get(self, NM(1621), SITE(140934)))); }); Jhypot(t222371, num(get(i_86807, NM(298), SITE(140935)))); }) < 1500.0)));
}
// function 134237
Value w15337(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t222609 = listOf(c[0]); Value k_86859 = element(t222609, 0.0); 
return lengthOf(({ const Value t222610 = self; ({ const Value t222611[] = {k_86859}; invoke(t222610, NM(3443), SITE(141159), t222611, uint32_t(1)); }); }), SITE(141160));
}
// function 134237
Value w15339(const Call& c) { (void)c;     Value q2_86863 = c[0]; 
return Value(less(element(q2_86863, 2.0), Value(0.03), 1));
}
// function 134471
Value w15366(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_86959 = c.fn->held_()[0];  Value k_86961 = c[0]; 
return ({ const Value t222983 = ({ const bool t222975 = equal(k_86961, name_86959); t222975 ? Value(t222975) : ({ const Value t222974 = ({ const Value t222968 = k_86961; ({ const Value t222969[] = {name_86959}; invoke(t222968, NM(468), SITE(141500), t222969, uint32_t(1)); }); }); !truthy(t222974) ? t222974 : ({ const Value t222970 = regex(TX(13592), ""); ({ const Value t222971[] = {({ const Value t222972 = k_86961; ({ const Value t222973[] = {lengthOf(name_86959, SITE(141501))}; invoke(t222972, NM(358), SITE(141502), t222973, uint32_t(1)); }); })}; invoke(t222970, NM(357), SITE(141503), t222971, uint32_t(1)); }); }); }); }); !truthy(t222983) ? t222983 : ({ const Value t222982 = ({ const Value t222977 = ({ const Value t222976 = get(element(get(self, NM(3326), SITE(141504)), k_86961), NM(877), SITE(141505)); truthy(t222976) ? t222976 : listed({get(self, NM(287), SITE(141506))}); }); ({ const Value t222978[] = {get(self, NM(287), SITE(141507))}; invoke(t222977, NM(401), SITE(141508), t222978, uint32_t(1)); }); }); truthy(t222982) ? t222982 : ({ const bool t222981 = equal(get(self, NM(287), SITE(141509)), TX(1580)); !t222981 ? Value(t222981) : ({ const Value t222979 = G.UNDER_GLASS_4013; ({ const Value t222980[] = {name_86959}; invoke(t222979, NM(10), SITE(141510), t222980, uint32_t(1)); }); }); }); }); });
}
// pump 134589
Value w15378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_87013 = c[0]; Value filling_87014 = c[1]; Value litres_87015 = c[2]; 
Value f3_87016 = get(self, NM(3460), SITE(141692)); bool still11_87017 = less(get(self, NM(1739), SITE(141693)), Value(3.0), 0); bool moon3_87018 = equal(get(self, NM(287), SITE(141694)), TX(1580)); bool old2_87019 = (equal(get(self, NM(287), SITE(141695)), TX(11)) || equal(get(self, NM(287), SITE(141696)), TX(10))); Value on13_87020 = ({ const Value t223177 = filling_87014; truthy(t223177) ? t223177 : Value(equal(state4_87013, TX(670))); }); Value C3_87021 = Value(function(w15379, "C3", 2, {self}, 2));
bool lane3_87022 = (equal(state4_87013, TX(3)) || equal(state4_87013, TX(2568)));
if ((((((old2_87019 && lane3_87022) && !equal(get(self, NM(1213), SITE(141697)), TX(3))) && less(get(self, NM(1739), SITE(141698)), Value(1.0), 1)) && less(get(self, NM(346), SITE(141699)), Value(0.55), 1)) && ({ Value t223179 = get(self, NM(89), SITE(141700)); less(t223179, ({ const Value t223178 = get(get(self, NM(574), SITE(141701)), NM(210), SITE(141702)); !t223178.none() ? t223178 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t223181 = get(self, NM(574), SITE(141704)); ({ const Value t223180 = add(get(self, NM(89), SITE(141703)), Value(20.0)); set(t223181, NM(210), t223180, SITE(141705)); t223180; }); });
(void)({ const Value t223182 = self; ({ const Value t223183[] = {TX(691), Value(0.1), Value((-13.0)), made(SHAPE(2075), {Value(0.2), Value(0.2)})}; invoke(t223182, NM(3371), SITE(141706), t223183, uint32_t(4)); }); });
(void)({ const Value t223184 = TX(3); set(self, NM(1213), t223184, SITE(141707)); t223184; });
}
} else {
if (!lane3_87022) {
(void)({ const Value t223185 = state4_87013; set(self, NM(1213), t223185, SITE(141708)); t223185; });
}
}
if (truthy(({ const bool t223186 = !truthy(f3_87016); !t223186 ? Value(t223186) : on13_87020; }))) {
{
(void)({ const Value t223187 = made(SHAPE(2126), {Value(still11_87017), Value(false), Value(0.0), Value(0.0), get(self, NM(89), SITE(141709))}); set(self, NM(3460), t223187, SITE(141710)); t223187; });
if (moon3_87018) {
(void)({ const Value t223188[] = {TX(1141), Value(0.2), Value((-14.0))}; call(C3_87021, undefined, t223188, uint32_t(3)); });
}
if (still11_87017) {
{
(void)({ const Value t223189[] = {TX(482), Value(0.05), Value((-11.0))}; call(C3_87021, undefined, t223189, uint32_t(3)); });
(void)({ const Value t223190[] = {TX(259), Value(0.6), Value((-9.0))}; call(C3_87021, undefined, t223190, uint32_t(3)); });
(void)({ const Value t223191[] = {TX(13598), Value(1.65), Value((-8.0))}; call(C3_87021, undefined, t223191, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_87016)) {
return undefined;
}
if (truthy(({ const Value t223192 = filling_87014; !truthy(t223192) ? t223192 : Value(!truthy(get(f3_87016, NM(84), SITE(141711)))); }))) {
{
(void)({ const bool t223193 = true; set(f3_87016, NM(84), Value(t223193), SITE(141712)); t223193; });
if (!truthy(get(f3_87016, NM(1997), SITE(141713)))) {
(void)({ const Value t223194[] = {TX(13599), Value(0.0), Value((-10.0))}; call(C3_87021, undefined, t223194, uint32_t(3)); });
}
(void)({ const bool t223195 = true; set(f3_87016, NM(1997), Value(t223195), SITE(141714)); t223195; });
(void)({ const Value t223196 = get(self, NM(89), SITE(141715)); set(f3_87016, NM(2597), t223196, SITE(141716)); t223196; });
}
}
if (truthy(({ const Value t223198 = ({ const Value t223197 = filling_87014; !truthy(t223197) ? t223197 : Value(less(litres_87015, Value(0.0), 1)); }); !truthy(t223198) ? t223198 : Value(less(litres_87015, Value(5.0), 0)); }))) {
{
(void)({ const Value t223199 = f3_87016; const Value t223201 = get(t223199, NM(1970), SITE(141717)); const Value t223202 = add(t223201, litres_87015); set(t223199, NM(1970), t223202, SITE(141718)); t223202; });
(void)({ const Value t223203 = f3_87016; const Value t223205 = get(t223203, NM(761), SITE(141719)); const Value t223206 = add(t223205, litres_87015); set(t223203, NM(761), t223206, SITE(141720)); t223206; });
if (truthy(({ const Value t223209 = ({ const bool t223207 = old2_87019; !t223207 ? Value(t223207) : get(f3_87016, NM(636), SITE(141721)); }); !truthy(t223209) ? t223209 : Value(({ Value t223208 = get(f3_87016, NM(761), SITE(141722)); less(t223208, Value(G.GALLON_4003), 3); })); }))) {
{
(void)({ const Value t223210 = f3_87016; const Value t223212 = get(t223210, NM(761), SITE(141723)); const double t223213 = (num(t223212) - G.GALLON_4003); set(t223210, NM(761), Value(t223213), SITE(141724)); t223213; });
(void)({ const Value t223214[] = {TX(13600), Value(0.0), Value((-17.0)), made(SHAPE(2127), {Value(0.1)})}; call(C3_87021, undefined, t223214, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t223215 = get(f3_87016, NM(84), SITE(141725)); !truthy(t223215) ? t223215 : Value(!truthy(filling_87014)); }))) {
{
(void)({ const bool t223216 = false; set(f3_87016, NM(84), Value(t223216), SITE(141726)); t223216; });
(void)({ const Value t223219 = ({ const Value t223217 = get(self, NM(560), SITE(141727)); ({ const Value t223218[] = {Value(function(w15380, "", 1, {}, 2))}; invoke(t223217, NM(4), SITE(141728), t223218, uint32_t(1)); }); }); set(self, NM(560), t223219, SITE(141729)); t223219; });
(void)({ const Value t223220[] = {TX(13601), Value(0.0), Value((-10.0))}; call(C3_87021, undefined, t223220, uint32_t(3)); });
(void)({ const Value t223221 = get(self, NM(89), SITE(141730)); set(f3_87016, NM(277), t223221, SITE(141731)); t223221; });
}
}
if (truthy(({ const bool t223222 = !still11_87017; !t223222 ? Value(t223222) : get(f3_87016, NM(636), SITE(141732)); }))) {
{
(void)({ const Value t223225 = ({ const Value t223223 = get(self, NM(560), SITE(141733)); ({ const Value t223224[] = {Value(function(w15381, "", 1, {}, 2))}; invoke(t223223, NM(4), SITE(141734), t223224, uint32_t(1)); }); }); set(self, NM(560), t223225, SITE(141735)); t223225; });
(void)({ const Value t223226 = null; set(self, NM(3460), t223226, SITE(141736)); t223226; });
return undefined;
}
}
if ((!truthy(on13_87020) && !truthy(get(f3_87016, NM(499), SITE(141737))))) {
{
(void)({ const bool t223227 = true; set(f3_87016, NM(499), Value(t223227), SITE(141738)); t223227; });
(void)({ const Value t223230 = ({ const Value t223228 = get(self, NM(560), SITE(141739)); ({ const Value t223229[] = {Value(function(w15382, "", 1, {}, 2))}; invoke(t223228, NM(4), SITE(141740), t223229, uint32_t(1)); }); }); set(self, NM(560), t223230, SITE(141741)); t223230; });
if (truthy(get(f3_87016, NM(636), SITE(141742)))) {
{
if (truthy(({ const Value t223232 = ({ const Value t223231 = get(f3_87016, NM(1997), SITE(141743)); !truthy(t223231) ? t223231 : Value(less(get(f3_87016, NM(1970), SITE(141744)), Value(1.0), 1)); }); !truthy(t223232) ? t223232 : Value(!moon3_87018); }))) {
(void)({ const Value t223233[] = {TX(13602), Value(1.0), Value((-20.0))}; call(C3_87021, undefined, t223233, uint32_t(3)); });
}
if (truthy(({ const Value t223235 = get(f3_87016, NM(1997), SITE(141745)); truthy(t223235) ? t223235 : Value((({ Value t223234 = get(self, NM(89), SITE(141746)); (num(t223234) - num(get(f3_87016, NM(320), SITE(141747)))); }) > 1.6)); }))) {
{
(void)({ const Value t223236[] = {TX(2563), Value(1.5), Value((-9.0))}; call(C3_87021, undefined, t223236, uint32_t(3)); });
(void)({ const Value t223237[] = {TX(1863), Value(2.7), Value((-9.0))}; call(C3_87021, undefined, t223237, uint32_t(3)); });
(void)({ const Value t223238[] = {TX(209), Value(4.1), Value((-10.0))}; call(C3_87021, undefined, t223238, uint32_t(3)); });
}
}
if (moon3_87018) {
(void)({ const Value t223239[] = {TX(1141), Value(5.0), Value((-14.0))}; call(C3_87021, undefined, t223239, uint32_t(3)); });
}
}
}
(void)({ const Value t223241 = ({ Value t223240 = get(self, NM(89), SITE(141748)); add(t223240, Value((truthy(get(f3_87016, NM(636), SITE(141749))) ? 5.5 : 1.0))); }); set(f3_87016, NM(85), t223241, SITE(141750)); t223241; });
}
}
if (truthy(on13_87020)) {
(void)({ const bool t223242 = false; set(f3_87016, NM(499), Value(t223242), SITE(141751)); t223242; });
} else {
if (({ Value t223244 = get(self, NM(89), SITE(141752)); less(t223244, ({ const Value t223243 = get(f3_87016, NM(85), SITE(141753)); !t223243.none() ? t223243 : Value(0.0); }), 1); })) {
(void)({ const Value t223245 = null; set(self, NM(3460), t223245, SITE(141754)); t223245; });
}
}
return undefined;
}
// function 136539
Value w15593(const Call& c) { (void)c;   const Value n3_87897 = c.fn->held_()[0];  Value m3_87898 = c[0]; Value q2_87899 = c[1]; 
Value v_87900 = (truthy(n3_87897) ? Value(({ Value t225930 = element(q2_87899, 1.0); f15585(t225930, element(q2_87899, 0.0)); })) : element(q2_87899, 1.0));
return (less(v_87900, element(m3_87898, 1.0), 1) ? listed({element(q2_87899, 0.0), v_87900}) : m3_87898);
}
// pane 136967
Value w15612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_88064 = c[0]; Value t_88065 = c[1]; 
const Value t226429 = listOf(get(self, NM(454), SITE(144613))); Value X_88066 = element(t226429, 0.0); Value Y_88067 = element(t226429, 1.0); Value W6_88068 = element(t226429, 2.0); Value H5_88069 = element(t226429, 3.0); Value d_88070 = get(get(self, NM(283), SITE(144614)), NM(285), SITE(144615)); double x02_88071 = Jmax(0.0, std::floor(((num(X_88066) - 6.0) * num(d_88070)))); double y02_88072 = Jmax(0.0, std::floor(((num(Y_88067) - 6.0) * num(d_88070)))); double w_88073 = ({ double t226430 = (num(get(get(self, NM(3137), SITE(144616)), NM(51), SITE(144617))) - x02_88071); Jmin(t226430, std::ceil((num(add(W6_88068, Value(12.0))) * num(d_88070)))); }); double h4_88074 = ({ double t226431 = (num(get(get(self, NM(3137), SITE(144618)), NM(481), SITE(144619))) - y02_88072); Jmin(t226431, std::ceil((num(add(H5_88069, Value(12.0))) * num(d_88070)))); });
Value c2_88075 = get(self, NM(392), SITE(144620));
if ((!truthy(c2_88075) || ({ Value t226432 = get(c2_88075, NM(424), SITE(144621)); !equal(t226432, get(self, NM(3137), SITE(144622))); }))) {
{
(void)(c2_88075 = ({ const Value t226435 = ({ const Value t226433 = global(NM(30), SITE(144623)); ({ const Value t226434[] = {TX(453)}; invoke(t226433, NM(721), SITE(144624), t226434, uint32_t(1)); }); }); set(self, NM(392), t226435, SITE(144625)); t226435; }));
(void)({ Value t226437 = c2_88075; ({ const Value t226436 = get(self, NM(3137), SITE(144626)); set(t226437, NM(424), t226436, SITE(144627)); t226436; }); });
(void)({ const double t226438 = w_88073; set(c2_88075, NM(51), Value(t226438), SITE(144628)); t226438; });
(void)({ const double t226439 = h4_88074; set(c2_88075, NM(481), Value(t226439), SITE(144629)); t226439; });
(void)({ const Value t226442 = ({ const Value t226440 = c2_88075; ({ const Value t226441[] = {TX(454)}; invoke(t226440, NM(722), SITE(144630), t226441, uint32_t(1)); }); }); ({ const Value t226443[] = {get(self, NM(3137), SITE(144631)), Value(x02_88071), Value(y02_88072), Value(w_88073), Value(h4_88074), Value(0.0), Value(0.0), Value(w_88073), Value(h4_88074)}; invoke(t226442, NM(329), SITE(144632), t226443, uint32_t(9)); }); });
}
}
Value g_88076 = ({ const Value t226444 = c2_88075; ({ const Value t226445[] = {TX(454)}; invoke(t226444, NM(722), SITE(144633), t226445, uint32_t(1)); }); });
(void)({ const Value t226446 = g_88076; ({ const Value t226447[] = {d_88070, Value(0.0), Value(0.0), d_88070, Value((-x02_88071)), Value((-y02_88072))}; invoke(t226446, NM(1017), SITE(144634), t226447, uint32_t(6)); }); });
(void)({ const Value t226448 = self; ({ const Value t226449[] = {g_88076, t_88065, X_88066, Y_88067, W6_88068, H5_88069}; invoke(t226448, NM(1845), SITE(144635), t226449, uint32_t(6)); }); });
(void)({ const Value t226452 = ({ const Value t226450 = F6_88064; ({ const Value t226451[] = {get(self, NM(3137), SITE(144636)), c2_88075, Value(x02_88071), Value(y02_88072)}; invoke(t226450, NM(990), SITE(144637), t226451, uint32_t(4)); }); }); set(self, NM(3518), t226452, SITE(144638)); t226452; });
return undefined;
}
// sec4 139512
Value w15827(const Call& c) { (void)c;     Value v_88936 = c[0]; Value t229140 = c[1]; if (t229140.undef()) t229140 = Value(2.0); Value d_88937 = t229140; 
return ({ const Value t229141 = v_88936; ({ const Value t229142[] = {d_88937}; invoke(t229141, NM(81), SITE(147584), t229142, uint32_t(1)); }); });
}
// grown 139647
Value w15846(const Call& c) { (void)c;     Value x_88984 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t229195 = get(x_88984, NM(362), SITE(147601)); !t229195.none() ? t229195 : Value(1.0); })))));
}
// function 139952
Value w15908(const Call& c) { (void)c;     Value h4_89107 = c[0]; 
return ({ const bool t229398 = less(get(h4_89107, NM(304), SITE(147763)), Value(0.0), 1); !t229398 ? Value(t229398) : get(h4_89107, NM(18), SITE(147764)); });
}
// title 140371
Value w15992(const Call& c) { (void)c;      
return TX(13859);
}
// function 141388
Value w16151(const Call& c) { Globals& G = *now_; (void)c;     const Value t230865 = listOf(c[0]); Value k_89547 = element(t230865, 0.0); Value v_89548 = element(t230865, 1.0); 
return glue({k_89547, TX(335), ({ const Value t230866[] = {v_89548}; call(G.money_4124, undefined, t230866, uint32_t(1)); })});
}
// RANK 142233
Value w16173(const Call& c) { (void)c;     Value q2_89601 = c[0]; 
return (truthy(get(q2_89601, NM(1428), SITE(148985))) ? Value(3.0) : (equal(get(q2_89601, NM(341), SITE(148984)), TX(2997)) ? Value(12.0) : (truthy(get(q2_89601, NM(362), SITE(148983))) ? Value(9.0) : ({ const Value t230957 = ({ Value t230956 = made(SHAPE(2249), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t230956, get(q2_89601, NM(9), SITE(148982))); }); !t230957.none() ? t230957 : Value(0.0); }))));
}
// function 142305
Value w16188(const Call& c) { (void)c;     Value x_89632 = c[0]; 
return get(x_89632, NM(659), SITE(149179));
}
// engine 142440
Value w16280(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89810 = c[0]; Value arg_89811 = c[1]; 
return ({ const Value t231936 = ({ const Value t231932 = G.W5_4340; ({ const Value t231933[] = {s2_89810, arg_89811}; invoke(t231932, NM(1793), SITE(150023), t231933, uint32_t(2)); }); }); truthy(t231936) ? t231936 : ({ const Value t231934 = G.V2_4339; ({ const Value t231935[] = {s2_89810}; invoke(t231934, NM(2079), SITE(150024), t231935, uint32_t(1)); }); }); });
}
// function 142457
Value w16295(const Call& c) { (void)c;     Value h4_89843 = c[0]; 
return get(h4_89843, NM(389), SITE(150177));
}
// function 142538
Value w16333(const Call& c) { (void)c;     Value l_89904 = c[0]; 
return get(l_89904, NM(1), SITE(150383));
}
// OWNED 145248
Value w16714(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_4519;
}
// PLACES 145276
Value w16737(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_4494;
}
// function 145684
Value w16766(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90845 = c[0]; 
if (!truthy(get(get(c2_90845, NM(283), SITE(152616)), NM(2102), SITE(152617)))) {
return undefined;
}
{ Box* n3_90846 = box(Value(0.0));
for (bool t234684 = false;; t234684 = true) { if (t234684) { n3_90846 = box(n3_90846->v); (n3_90846->v = Value((num(n3_90846->v) + 1.0)));
 } if (!less(n3_90846->v, Value(3.0), 0)) break;
{
Value u_90847 = ({ const Value t234685[] = {Value(({ double t234686 = (num(get(get(c2_90845, NM(283), SITE(152618)), NM(2102), SITE(152619))) * 1.6); (t234686 - (num(n3_90846->v) * 0.3)); }))}; call(G.clamp35_4483, undefined, t234685, uint32_t(1)); }); double a2_90848 = ({ double t234687 = (num(element(get(get(c2_90845, NM(99), SITE(152620)), NM(559), SITE(152621)), 0.0)) - 0.42); (t234687 - (num(n3_90846->v) * 0.42)); });
if (less(u_90847, Value(0.0), 1)) {
(void)({ const Value t234688 = get(c2_90845, NM(702), SITE(152622)); ({ const Value t234689[] = {({ const Value t234690 = c2_90845; ({ const Value t234691[] = {Value(a2_90848)}; invoke(t234690, NM(300), SITE(152623), t234691, uint32_t(1)); }); }), Value(({ Value t234695 = get(get(c2_90845, NM(2067), SITE(152624)), NM(808), SITE(152625)); (num(t234695) - ({ double t234694 = ({ double t234693 = (0.62 + (0.3 * num(u_90847))); (t234693 + (0.012 * std::sin(({ double t234692 = (num(get(c2_90845, NM(89), SITE(152626))) * 2.3); (t234692 + (num(n3_90846->v) * 2.0)); })))); }); (t234694 * num(get(get(c2_90845, NM(2067), SITE(152627)), NM(88), SITE(152628)))); })); })), Value(function(w16767, "", 1, {u_90847, Value(reinterpret_cast<uint64_t>(n3_90846), 0)}, 2))}; invoke(t234688, NM(6), SITE(152629), t234689, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// shaft 146005
Value w16818(const Call& c) { (void)c;     Value p_90989 = c[0]; 
(void)({ const Value t235141 = p_90989; ({ const Value t235142[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235141, NM(313), SITE(152945), t235142, uint32_t(5)); }); });
(void)({ const double t235143 = 0.03; set(get(p_90989, NM(0), SITE(152946)), NM(147), Value(t235143), SITE(152947)); t235143; });
{ Box* n3_90990 = box(Value(0.0));
for (bool t235144 = false;; t235144 = true) { if (t235144) { n3_90990 = box(n3_90990->v); (n3_90990->v = Value((num(n3_90990->v) + 1.0)));
 } if (!less(n3_90990->v, Value(9.0), 0)) break;
(void)({ const Value t235145 = p_90989; ({ const Value t235146[] = {Value((0.045 + (num(n3_90990->v) * 0.031))), Value(0.13), Value(function(w16819, "", 1, {Value(reinterpret_cast<uint64_t>(n3_90990), 0)}, 2)), Value(0.5)}; invoke(t235145, NM(546), SITE(152948), t235146, uint32_t(4)); }); });
} }
(void)({ const Value t235147 = p_90989; ({ const Value t235148[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(14840), Value(0.006)}; invoke(t235147, NM(330), SITE(152949), t235148, uint32_t(3)); }); });
for (Walk t235149(listed({Value(0.03), Value(0.31)})); t235149.next();) { Value a2_90992 = t235149.now();
(void)({ const Value t235150 = p_90989; ({ const Value t235151[] = {a2_90992, Value(0.13), Value(0.026), TX(2393)}; invoke(t235150, NM(133), SITE(152950), t235151, uint32_t(4)); }); });
}
for (Walk t235152(listed({Value(0.08), Value(0.26)})); t235152.next();) { Value a2_90993 = t235152.now();
(void)({ const Value t235153 = p_90989; ({ const Value t235154[] = {listed({listed({a2_90993, Value(0.02)}), listed({a2_90993, Value(0.11)})}), TX(3941), Value(0.008)}; invoke(t235153, NM(330), SITE(152951), t235154, uint32_t(3)); }); });
}
(void)({ const Value t235155 = p_90989; ({ const Value t235156[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235155, NM(313), SITE(152952), t235156, uint32_t(7)); }); });
(void)({ const Value t235157 = p_90989; ({ const Value t235158[] = {TX(14841), Value(0.17), Value(0.064), Value(0.023), TX(4022)}; invoke(t235157, NM(89), SITE(152953), t235158, uint32_t(5)); }); });
(void)({ const Value t235159 = p_90989; ({ const Value t235160[] = {TX(14842), Value(0.17), Value(0.036), Value(0.023), TX(4022)}; invoke(t235159, NM(89), SITE(152954), t235160, uint32_t(5)); }); });
return undefined;
}
// function 146437
Value w16843(const Call& c) { (void)c;   const Value t_91063 = c.fn->held_()[0];  Value p_91067 = c[0]; 
double f3_91068 = (0.5 + (0.5 * std::sin((num(t_91063) * 40.0))));
(void)({ const Value t235345 = p_91067; ({ const Value t235346[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_91068) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(14868), Value(0.0)}; invoke(t235345, NM(702), SITE(153076), t235346, uint32_t(3)); }); });
(void)({ const Value t235347 = p_91067; ({ const Value t235348[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_91068) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(14868), Value(0.0)}; invoke(t235347, NM(702), SITE(153077), t235348, uint32_t(3)); }); });
return undefined;
}
// function 146764
Value w16922(const Call& c) { (void)c;      
return Value(1.0);
}
// mix 148475
Value w17087(const Call& c) { (void)c;     Value c2_91706 = c[0]; 
return f5215(({ Obj* t236919 = object(2); copyInto(t236919, c2_91706); t236919->put(NM(1321), TX(2289)); Value{t236919}; }));
}
// function 149028
Value w17166(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91908 = c.fn->held_()[0];  Value p2_91913 = c[0]; 
return ({ const Value t237398[] = {p2_91913, made(SHAPE(2332), {t_91908, Value((less(t_91908, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_3756, undefined, t237398, uint32_t(2)); });
}
// function 149113
Value w17190(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91988 = c[0]; 
const Value t237610 = c2_91988; needObject(t237610); Value P14_91989 = get(t237610, NM(99), SITE(154656)); Value x_91990 = add(get(get(get(P14_91989, NM(6), SITE(154657)), NM(2799), SITE(154658)), NM(0), SITE(154659)), Value(0.62)); Value w_91991 = ({ const Value t237611[] = {TX(2707), get(P14_91989, NM(562), SITE(154660)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t237611, uint32_t(3)); });
(void)({ const Value t237614 = ({ const Value t237612 = w_91991; ({ const Value t237613[] = {x_91990, Value(1.1)}; invoke(t237612, NM(895), SITE(154661), t237613, uint32_t(2)); }); }); ({ const Value t237615[] = {Value((-1.0))}; invoke(t237614, NM(117), SITE(154662), t237615, uint32_t(1)); }); });
Value t0_91992 = get(w_91991, NM(89), SITE(154663));
(void)({ const Value t237620 = ({ const Value t237618 = ({ const Value t237616 = w_91991; ({ const Value t237617[] = {TX(670), Value(3.2), made(SHAPE(793), {made(SHAPE(2346), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t237616, NM(899), SITE(154664), t237617, uint32_t(3)); }); }); ({ const Value t237619[] = {get(P14_91989, NM(562), SITE(154665)), Value(1.1)}; invoke(t237618, NM(895), SITE(154666), t237619, uint32_t(2)); }); }); invoke(t237620, NM(85), SITE(154667), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91991, NM(89), SITE(154668)), listed({listed({add(t0_91992, Value(1.4)), TX(2707), TX(15069)})}), listed({listed({t0_91992, TX(1217), Value(0.0), Value(0.75), add(t0_91992, Value(3.2))})}), Value(function(w17191, "at", 1, {w_91991, t0_91992, x_91990}, 2))});
}
// function 150745
Value w17456(const Call& c) { (void)c;   const Value f3_92699 = c.fn->held_()[0];  Value x_92700 = c[0]; 
return Value(equal(get(x_92700, NM(101), SITE(157043)), f3_92699));
}
// back 150852
Value w17473(const Call& c) { Globals& G = *now_; (void)c;     Value p_92748 = c[0]; Value P14_92749 = c[1]; 
double x_92750 = (num(get(P14_92749, NM(422), SITE(157114))) - 0.95);
(void)({ const Value t240150[] = {p_92748, Value(x_92750), Value(0.02), Value(0.5), Value(0.42), TX(15157)}; call(G.carton_4707, undefined, t240150, uint32_t(6)); });
(void)({ const Value t240151[] = {p_92748, Value((x_92750 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(15158)}; call(G.carton_4707, undefined, t240151, uint32_t(6)); });
(void)({ const Value t240152[] = {p_92748, Value((x_92750 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(15159)}; call(G.carton_4707, undefined, t240152, uint32_t(6)); });
(void)({ const Value t240153 = p_92748; ({ const Value t240154[] = {Value((x_92750 + 0.16)), Value(0.78), Value(function(w17474, "", 1, {}, 2))}; invoke(t240153, NM(546), SITE(157115), t240154, uint32_t(3)); }); });
return undefined;
}
// round 151021
Value w17499(const Call& c) { Globals& G = *now_; (void)c;     Value d_92815 = c[0]; 
return made(SHAPE(2372), {TX(15169), listed({({ const Value t240248[] = {d_92815, Value(function(w17500, "", 1, {d_92815}, 2))}; call(G.scene2_4713, undefined, t240248, uint32_t(2)); })})});
}
// start 151228
Value w17526(const Call& c) { Globals& G = *now_; (void)c;     Value d_92887 = c[0]; 
return made(SHAPE(2372), {TX(15197), listed({({ const Value t240381[] = {d_92887, made(SHAPE(2452), {get(d_92887, NM(534), SITE(157275)), get(d_92887, NM(562), SITE(157276)), Value(17.0), Value(function(w17527, "play", 1, {d_92887}, 2))})}; call(G.at10_4737, undefined, t240381, uint32_t(2)); }), ({ const Value t240382[] = {d_92887, made(SHAPE(2453), {TX(3796), Value(17.4), Value(0.0), Value(function(w17528, "play", 1, {d_92887}, 2))})}; call(G.at10_4737, undefined, t240382, uint32_t(2)); })})});
}
// function 151378
Value w17555(const Call& c) { (void)c;   const Value q2_92937 = c.fn->held_()[0];  Value c2_92938 = c[0]; 
return Value(({ Value t240587 = get(c2_92938, NM(302), SITE(157447)); equal(t240587, get(q2_92937, NM(302), SITE(157448))); }));
}
// function 151845
Value w17618(const Call& c) { (void)c;   const double say5_93201 = num(c.fn->held_()[0]); const Value c2_93192 = c.fn->held_()[1];  Value x_93237 = c[0]; 
return f4234(x_93237, TX(15299), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_93201 * 5.0)), ((4.4 - say5_93201) * 4.0)), Value((truthy(get(c2_93192, NM(565), SITE(157770))) ? 150.0 : 128.0)));
}
// posts 151916
Value w17629(const Call& c) { (void)c;     Value l_93283 = c[0]; 
return ({ const Value t241348 = l_93283; ({ const Value t241349[] = {Value(function(w17630, "", 1, {}, 2))}; invoke(t241348, NM(41), SITE(157853), t241349, uint32_t(1)); }); });
}
// wake 152301
Value w17685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93463 = c[0]; 
(void)({ const Value t241911 = self; invoke(t241911, NM(1971), SITE(158231), nullptr, uint32_t(0)); });
(void)({ const Value t241913 = ({ const Value t241912 = id_93463; set(self, NM(1284), t241912, SITE(158232)); t241912; }); set(self, NM(84), t241913, SITE(158233)); t241913; });
(void)({ const Value t241919 = (truthy(get(self, NM(636), SITE(158236))) ? element(G.END_4816, id_93463) : (equal(({ const Value t241918 = ({ Value t241915; t241915 = ({ const Value t241916 = get(self, NM(3282), SITE(158234)); const Value t241917 = get(t241916, NM(2230), SITE(158235)); if (t241917.none()) goto L241914; call(t241917, t241916, nullptr, uint32_t(0)); }); L241914: t241915; }); !t241918.none() ? t241918 : Value(2.0); }), Value(1.0)) ? element(G.SHORT3_4817, id_93463) : Value(0.0))); set(self, NM(89), t241919, SITE(158237)); t241919; });
(void)({ const Value t241922 = ({ const Value t241920 = element(G.CUES_4820, id_93463); ({ const Value t241921[] = {Value(function(w17686, "", 1, {self}, 2))}; invoke(t241920, NM(614), SITE(158238), t241921, uint32_t(1)); }); }); set(self, NM(3371), t241922, SITE(158239)); t241922; });
if (less(get(self, NM(3371), SITE(158240)), Value(0.0), 0)) {
(void)({ const double t241923 = 99.0; set(self, NM(3371), Value(t241923), SITE(158241)); t241923; });
}
(void)({ const Value t241925 = ({ const Value t241924 = get(self, NM(636), SITE(158242)); !truthy(t241924) ? t241924 : Value(equal(id_93463, TX(2783))); }); set(self, NM(100), t241925, SITE(158243)); t241925; });
(void)({ const Value t241926 = (truthy(get(self, NM(100), SITE(158244))) ? Value((G.START3_4778 + 0.4)) : null); set(self, NM(3739), t241926, SITE(158245)); t241926; });
(void)({ const double t241927 = (truthy(get(self, NM(100), SITE(158246))) ? 9.0 : 0.0); set(self, NM(1997), Value(t241927), SITE(158247)); t241927; });
(void)({ const double t241928 = 0.0; set(self, NM(1424), Value(t241928), SITE(158248)); t241928; });
(void)({ const bool t241929 = true; set(self, NM(1321), Value(t241929), SITE(158249)); t241929; });
if (equal(id_93463, TX(2783))) {
{
(void)({ const Value t241934 = (truthy(({ Value t241931; t241931 = ({ const Value t241932 = get(get(self, NM(3282), SITE(158250)), NM(909), SITE(158251)); if (t241932.none()) goto L241930; ({ const Value t241933[] = {get(get(get(self, NM(285), SITE(158252)), NM(1886), SITE(158253)), NM(2152), SITE(158254))}; invoke(t241932, NM(567), SITE(158255), t241933, uint32_t(1)); }); }); L241930: t241931; })) ? made(SHAPE(420), {Value(false)}) : null); set(self, NM(1805), t241934, SITE(158256)); t241934; });
}
}
(void)({ const Value t241935 = self; ({ const Value t241936[] = {id_93463}; invoke(t241935, NM(1012), SITE(158257), t241936, uint32_t(1)); }); });
(void)({ const Value t241937 = self; invoke(t241937, NM(1844), SITE(158258), nullptr, uint32_t(0)); });
return undefined;
}
// key 152953
Value w17743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_93822 = ({ const Value t242931 = get(get(self, NM(3341), SITE(159221)), NM(1886), SITE(159222)); truthy(t242931) ? t242931 : Value(0.0); }); double turn4_93823 = (truthy(get(self, NM(3738), SITE(159223))) ? 1.0 : 0.0);
(void)({ const Value t242935 = (truthy(get(self, NM(636), SITE(159226))) ? Value(0.0) : ({ Value t242934 = ({ const Value t242932 = get(self, NM(3155), SITE(159224)); truthy(t242932) ? t242932 : Value(0.0); }); add(t242934, Value(((turn4_93823 - num(({ const Value t242933 = get(self, NM(3155), SITE(159225)); truthy(t242933) ? t242933 : Value(0.0); }))) * 0.3))); })); set(self, NM(3155), t242935, SITE(159227)); t242935; });
Value q2_93824 = get(self, NM(3155), SITE(159228)); double z_93825 = (0.012 * num(a2_93822));
(void)({ const Value t242936 = self; ({ const Value t242937[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t242936, NM(3752), SITE(159229), t242937, uint32_t(6)); }); });
(void)({ const Value t242938 = self; ({ const Value t242939[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t242938, NM(3752), SITE(159230), t242939, uint32_t(6)); }); });
for (Walk t242940(listed({Value(0.0), Value(0.004), Value(0.008)})); t242940.next();) { Value e_93826 = t242940.now();
(void)({ const Value t242941 = self; ({ const Value t242942[] = {Value(0.0), add(e_93826, Value(z_93825)), Value(function(w17744, "", 1, {e_93826, q2_93824}, 2))}; invoke(t242941, NM(1206), SITE(159231), t242942, uint32_t(3)); }); });
}
(void)({ const Value t242943 = self; ({ const Value t242944[] = {Value(0.0), Value((0.006 + z_93825)), Value(function(w17746, "", 1, {}, 2))}; invoke(t242943, NM(1206), SITE(159232), t242944, uint32_t(3)); }); });
(void)({ const Value t242945 = self; ({ const Value t242946[] = {Value(0.0), Value((0.007 + z_93825)), Value(function(w17747, "", 1, {q2_93824}, 2))}; invoke(t242945, NM(1206), SITE(159233), t242946, uint32_t(3)); }); });
return undefined;
}
// function 153117
Value w17784(const Call& c) { (void)c;     Value k_93963 = c[0]; 
return listed({k_93963, listed({TX(15523), TX(3412)})});
}
// constructor 153365
Value w17813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_94046 = c[0]; 
(void)({ const Value t243421[] = {app_94046, TX(15541), listed({TX(704), TX(962), TX(685), TX(4120), TX(4115)})}; superCall(self, c.fn, t243421, uint32_t(3), fresh); });
return self;
}
// function 153473
Value w17828(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_94088 = c.fn->held_()[0]; const double gap3_94089 = num(c.fn->held_()[1]); const Value p_94086 = c.fn->held_()[2]; const Value size2_94090 = c.fn->held_()[3];  const Value t243605 = listOf(c[0]); Value at11_94091 = element(t243605, 0.0); Value what_94092 = element(t243605, 1.0); Value v_94093 = element(t243605, 2.0); Value i_94094 = c[1]; 
double u_94095 = (num(get(self, NM(89), SITE(159697))) - num(at11_94091));
if ((u_94095 <= 0.0)) {
return undefined;
}
double a2_94096 = ({ double t243607 = ({ double t243606 = (G.WIDE11_4837 / 2.0); (t243606 + ((num(i_94094) - ((num(n3_94088) - 1.0) / 2.0)) * gap3_94089)); }); (t243607 - (less(n3_94088, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_94097 = ({ Value t243611 = ({ const Value t243608 = self; ({ const Value t243609[] = {Value(a2_94096)}; invoke(t243608, NM(92), SITE(159698), t243609, uint32_t(1)); }); }); add(t243611, Value((0.14 * (1.0 - num(({ const Value t243610[] = {Value(u_94095), Value(0.0), Value(0.24)}; call(G.st3_4835, undefined, t243610, uint32_t(3)); })))))); }); double sway_94098 = (truthy(get(self, NM(636), SITE(159699))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_94095))) * std::cos((u_94095 * 8.5))) * (truthy(Jmod(num(i_94094), 2.0)) ? 1.0 : (-1.0)))); const Value t243612 = listOf(G.SLIP_4844); Value w_94099 = element(t243612, 0.0); Value h4_94100 = element(t243612, 1.0); double lean4_94101 = ((num(({ const Value t243613[] = {Value(8.0), i_94094}; call(G.hash_28, undefined, t243613, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t243614 = p_94086; ({ const Value t243615[] = {Value((a2_94096 + 0.004)), Value((num(y_94097) - 0.004)), Value(function(w17829, "", 1, {w_94099, h4_94100}, 2)), Value((sway_94098 + lean4_94101))}; invoke(t243614, NM(546), SITE(159700), t243615, uint32_t(4)); }); });
(void)({ const Value t243616 = p_94086; ({ const Value t243617[] = {Value(a2_94096), y_94097, Value(function(w17830, "", 1, {w_94099, h4_94100, i_94094, what_94092, size2_94090, v_94093, self}, 2)), Value((sway_94098 + lean4_94101))}; invoke(t243616, NM(546), SITE(159701), t243617, uint32_t(4)); }); });
return undefined;
}
// function 153520
Value w17840(const Call& c) { (void)c;   const Value tip2_94139 = c.fn->held_()[0];  Value p2_94144 = c[0]; 
return ({ const Value t243715 = p2_94144; ({ const Value t243716[] = {Value((num(tip2_94139) * 0.1)), Value((0.11 + (0.03 * num(tip2_94139)))), Value(0.5), Value(0.009)}; invoke(t243715, NM(82), SITE(159749), t243716, uint32_t(4)); }); });
}
// function 154133
Value w17922(const Call& c) { Globals& G = *now_; (void)c;   const double w_94537 = num(c.fn->held_()[0]); const Value k_94535 = c.fn->held_()[1];  Value p2_94547 = c[0]; 
double W6_94548 = (w_94537 / num(k_94535));
{ double i_94549 = 0.0;
for (; (i_94549 < 15.0); (i_94549 = (i_94549 + 1.0))) {
{
double a2_94550 = (0.3 + ((W6_94548 - 0.6) * num(({ const Value t244622[] = {Value(i_94549), Value(2.0)}; call(G.hash_28, undefined, t244622, uint32_t(2)); })))); double l_94551 = (0.25 + (0.7 * num(({ const Value t244623[] = {Value(i_94549), Value(3.0)}; call(G.hash_28, undefined, t244623, uint32_t(2)); }))));
(void)({ const Value t244624 = p2_94547; ({ const Value t244625[] = {listed({listed({Value(a2_94550), Value(0.05)}), listed({Value((a2_94550 + (0.16 * (num(({ const Value t244626[] = {Value(i_94549), Value(4.0)}; call(G.hash_28, undefined, t244626, uint32_t(2)); })) - 0.5)))), Value(l_94551)})}), (truthy(Jmod(i_94549, 2.0)) ? TX(15678) : TX(15679)), Value(0.025)}; invoke(t244624, NM(330), SITE(160267), t244625, uint32_t(3)); }); });
}
} }
(void)({ const Value t244627 = p2_94547; ({ const Value t244628[] = {Value(0.0), Value(0.02), Value(W6_94548), Value(0.02), TX(15680), Value(0.0)}; invoke(t244627, NM(313), SITE(160268), t244628, uint32_t(6)); }); });
return undefined;
}
// live 154834
Value w18032(const Call& c) { Globals& G = *now_; (void)c;     Value p_94833 = c[0]; Value t_94834 = c[1]; 
bool kick_94835 = less(t_94834, Value(6.0), 0); double u_94836 = num(({ const Value t245413 = global(NM(39), SITE(160578)); ({ Arr* t245414 = array(2); t245414->push(Value(0.0)); spread(t245414, ({ const Value t245415 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t245416[] = {Value(function(w18033, "", 1, {t_94834}, 2))}; invoke(t245415, NM(41), SITE(160579), t245416, uint32_t(1)); }); })); const Value t245414r = invoke(t245413, NM(412), SITE(160580), t245414->a, uint32_t(t245414->n)); keep(t245414); t245414r; }); }));
(void)({ const Value t245417 = p_94833; ({ const Value t245418[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t245417, NM(82), SITE(160581), t245418, uint32_t(3)); }); });
(void)({ const Value t245419 = p_94833; ({ const Value t245420[] = {Value(3.5), Value(0.0), Value(function(w18034, "", 1, {}, 2))}; invoke(t245419, NM(546), SITE(160582), t245420, uint32_t(3)); }); });
(void)({ const Value t245421 = p_94833; ({ const Value t245422[] = {Value(0.0), Value(((-0.02) * u_94836)), Value(function(w18035, "", 1, {}, 2))}; invoke(t245421, NM(546), SITE(160583), t245422, uint32_t(3)); }); });
if ((less(t_94834, Value(4.7), 1) && less(t_94834, Value(6.4), 0))) {
(void)({ const Value t245423[] = {p_94833, t_94834, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t245424[] = {t_94834, Value(5.6), Value(6.4)}; call(G.st3_4835, undefined, t245424, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_4895, undefined, t245423, uint32_t(11)); });
}
(void)({ const Value t245425 = p_94833; ({ const Value t245426[] = {Value(1.5), Value(0.0), Value(function(w18036, "", 1, {}, 2))}; invoke(t245425, NM(546), SITE(160584), t245426, uint32_t(3)); }); });
(void)({ const Value t245427 = p_94833; ({ const Value t245428[] = {Value(0.62), Value(0.0), Value(function(w18037, "", 1, {}, 2))}; invoke(t245427, NM(546), SITE(160585), t245428, uint32_t(3)); }); });
if (kick_94835) {
(void)({ const Value t245429[] = {p_94833, Value(2.72), TX(15791), made(SHAPE(2518), {t_94834, made(SHAPE(2519), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_94836))), Value((0.92 - (0.12 * u_94836))), Value((0.03 * (1.0 - u_94836))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_94836)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_94836)))})})}; call(G.man2_4888, undefined, t245429, uint32_t(4)); });
} else {
(void)({ const Value t245430[] = {p_94833, Value(2.2), TX(15791), made(SHAPE(2518), {t_94834, made(SHAPE(1111), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_4888, undefined, t245430, uint32_t(4)); });
}
if (!kick_94835) {
(void)({ const Value t245431 = p_94833; ({ const Value t245432[] = {Value(2.0), Value(0.0), Value(function(w18038, "", 1, {}, 2))}; invoke(t245431, NM(546), SITE(160586), t245432, uint32_t(3)); }); });
}
return undefined;
}
// function 156279
Value w18332(const Call& c) { Globals& G = *now_; (void)c;   const Value g_95447 = c.fn->held_()[0]; const Value k_95448 = c.fn->held_()[1];  Value __95449 = c[0]; Value n3_95450 = c[1]; 
return ({ const Value t247586[] = {g_95447, Value((num(n3_95450) * num(k_95448)))}; call(G.along2_3942, undefined, t247586, uint32_t(2)); });
}
// off2 156855
Value w18380(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_4939, NM(916), SITE(162842)), NM(2178), SITE(162843)), Value(0.0), 1) && !less(get(get(G.host3_4939, NM(916), SITE(162844)), NM(1780), SITE(162845)), Value(0.0), 2)));
}
// function 157259
Value w18488(const Call& c) { Globals& G = *now_; (void)c;     const Value t248468 = listOf(c[0]); Value n3_95621 = element(t248468, 0.0); 
Value c2_95622 = add(TX(587), n3_95621); Value d_95623 = ({ const Value t248469[] = {c2_95622}; call(G.doing_5098, undefined, t248469, uint32_t(1)); });
return glue({TX(16463), c2_95622, TX(4448), (equal(G.chosen_5096, c2_95622) ? TX(1957) : TX(26)), TX(16464), ({ const Value t248472 = ({ const Value t248470 = G.pad_5144; ({ const Value t248471[] = {c2_95622}; invoke(t248470, NM(18), SITE(163356), t248471, uint32_t(1)); }); }); ({ const Value t248473[] = {TX(16465), TX(26)}; invoke(t248472, NM(1653), SITE(163357), t248473, uint32_t(2)); }); }), TX(16466), ({ const Value t248478 = ({ const Value t248476 = ({ const Value t248474 = d_95623; ({ const Value t248475[] = {Value(function(w18489, "", 1, {}, 2))}; invoke(t248474, NM(41), SITE(163358), t248475, uint32_t(1)); }); }); ({ const Value t248477[] = {TX(2677)}; invoke(t248476, NM(42), SITE(163359), t248477, uint32_t(1)); }); }); truthy(t248478) ? t248478 : TX(16467); }), TX(16024)});
}
// hum 157775
Value w18586(const Call& c) { Globals& G = *now_; (void)c;     Value k_95713 = c[0]; Value dB_95714 = c[1]; 
return ({ const Value t248972 = G.station4_4942; ({ const Value t248973[] = {k_95713, dB_95714}; invoke(t248972, NM(3745), SITE(163801), t248973, uint32_t(2)); }); });
}
// go3 158658
Value w18684(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_5172 = false);
if ((!truthy(G.m2_5170) || ({ Value t249348 = G.open9_5171; less(t249348, Value(G.MOST15_5175), 1); }))) {
return undefined;
}
Value more7_95798 = Value(false);
{ try {
(void)(more7_95798 = ({ const Value t249350 = G.m2_5170; ({ const Value t249351[] = {Value(12.0), Value(4.0)}; invoke(t249350, NM(512), SITE(164139), t249351, uint32_t(2)); }); }));
}
 catch (Thrown& t249349) { (void)t249349; Value e_95799 = t249349.v;
(void)({ const Value t249352[] = {listed({listed({TX(12614), ({ Value t249356 = add(get(e_95799, NM(2311), SITE(164141)), TX(335)); add(t249356, ({ const Value t249354 = ({ const Value t249353 = get(e_95799, NM(1466), SITE(164142)); truthy(t249353) ? t249353 : TX(26); }); ({ const Value t249355[] = {Value(0.0), Value(500.0)}; invoke(t249354, NM(358), SITE(164143), t249355, uint32_t(2)); }); })); })})})}; call(global(NM(2299), SITE(164140)), undefined, t249352, uint32_t(1)); });
} }
(void)call(G.send_5177, undefined, nullptr, uint32_t(0));
if (truthy(more7_95798)) {
(void)call(G.wake5_5179, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)w79, "figure.js:192 corn"},
{(const void*)w100, "figure.js:196 loot"},
{(const void*)f166, "townfolk.js:14 folkIn"},
{(const void*)w242, "germanykit.js:18 dimBox"},
{(const void*)f314, "germanydom.js:13 tower"},
{(const void*)f325, "germanydom.js:98 mast"},
{(const void*)f500, "road.js:186 blind"}, {(const void*)w500, "road.js:186 blind"},
{(const void*)f648, "fauna.js:294 nk"},
{(const void*)w666, "wildkin.js:56 function"},
{(const void*)w834, "stationlocal.js:52 function"},
{(const void*)w934, "stationlocal.js:113 stop"},
{(const void*)g960, "stationlocal.js:124 function"}, {(const void*)w960, "stationlocal.js:124 function"},
{(const void*)g1006, "stationlocal.js:156 function"}, {(const void*)w1006, "stationlocal.js:156 function"},
{(const void*)w1153, "stationwild.js:61 function"},
{(const void*)w1170, "stationwild.js:64 function"},
{(const void*)g1318, "stationplays.js:38 wash"}, {(const void*)w1318, "stationplays.js:38 wash"},
{(const void*)g1389, "stationmoon.js:34 function"}, {(const void*)w1389, "stationmoon.js:34 function"},
{(const void*)f1417, "stationway.js:58 deepOurs"},
{(const void*)w1556, "carart.js:1296 function"},
{(const void*)f1711, "roadpaint.js:57 light4"},
{(const void*)f1713, "roadpaint.js:57 at11"}, {(const void*)w1713, "roadpaint.js:57 at11"},
{(const void*)f1768, "roadpaint.js:105 lit6"},
{(const void*)f1844, "light.js:60 die2"},
{(const void*)w1947, "roadview.js:389 function"},
{(const void*)f2204, "roadview.js:675 x"},
{(const void*)w2235, "mould.js:16 bezierCurveTo"},
{(const void*)f2290, "stop.js:30 frost"},
{(const void*)w2457, "japantokyo.js:118 function"},
{(const void*)f2545, "moonlock.js:38 stepLocks"}, {(const void*)w2545, "moonlock.js:38 stepLocks"},
{(const void*)f2586, "mooncity.js:26 r"},
{(const void*)w2706, "mooncity.js:172 function"},
{(const void*)f2707, "mooncity.js:175 water3"},
{(const void*)f2753, "mooncity.js:223 overDome"},
{(const void*)w2763, "mooncity.js:231 function"},
{(const void*)f2804, "moonsky.js:48 at11"},
{(const void*)f2842, "dreamview.js:37 el2"},
{(const void*)f2914, "moonlockview.js:107 r"},
{(const void*)w2958, "form3.js:78 function"},
{(const void*)f3023, "form3.js:117 edge5"},
{(const void*)f3046, "form3.js:158 spread2"},
{(const void*)w3100, "fans.js:9 tone3"},
{(const void*)f3158, "meet.js:73 at11"},
{(const void*)f3185, "alpsvillage.js:34 e"},
{(const void*)f3283, "nevadaland.js:50 mirror6"},
{(const void*)w3504, "africamarket.js:68 function"},
{(const void*)f3506, "africamarket.js:89 backs"},
{(const void*)w3748, "japantowns.js:41 function"},
{(const void*)f3766, "japansights.js:52 templehall"}, {(const void*)w3766, "japansights.js:52 templehall"},
{(const void*)w3833, "skin.js:11 function"},
{(const void*)w3880, "solid.js:9 function"},
{(const void*)w3889, "solid.js:11 function"},
{(const void*)w3973, "solid.js:71 function"},
{(const void*)w4051, "traffic.js:28 function"},
{(const void*)f4093, "traffic.js:442 ustail"},
{(const void*)w4146, "shopwrecks.js:31 function"},
{(const void*)w4198, "order.js:11 function"},
{(const void*)w4279, "builder.js:113 function"},
{(const void*)w4287, "builder.js:123 function"},
{(const void*)f4291, "builder.js:134 wonder"}, {(const void*)w4291, "builder.js:134 wonder"},
{(const void*)w4427, "career.js:362 function"},
{(const void*)w4500, "career.js:681 function"},
{(const void*)f4512, "career.js:717 drop2"},
{(const void*)w4637, "shoprudy.js:34 function"},
{(const void*)w4708, "shopunder.js:28 function"},
{(const void*)f4718, "shopunder.js:35 pipe3"},
{(const void*)f4737, "shopollie.js:49 still7"}, {(const void*)w4737, "shopollie.js:49 still7"},
{(const void*)w4780, "shopollie.js:93 function"},
{(const void*)w4789, "shopollie.js:131 function"},
{(const void*)f4798, "shopollie.js:139 box9"},
{(const void*)f4806, "shopollie.js:159 swap"}, {(const void*)w4806, "shopollie.js:159 swap"},
{(const void*)w4815, "shopdrive.js:30 function"},
{(const void*)w4819, "shopdrive.js:32 function"},
{(const void*)w4882, "shophome.js:57 function"},
{(const void*)w4936, "shopshed.js:23 function"},
{(const void*)w4980, "shopshed.js:166 function"},
{(const void*)w5065, "shopshed.js:263 function"},
{(const void*)w5161, "shopacts.js:47 function"},
{(const void*)w5219, "shopacts.js:147 view"},
{(const void*)f5245, "shopvoice.js:18 impulse"},
{(const void*)w5360, "main.js:19 function"},
{(const void*)f5382, "main.js:105 setRival"},
{(const void*)w5668, "draw.js:222 set"},
{(const void*)w5800, "dials2.js:285 back"},
{(const void*)w5805, "dials2.js:300 back"},
{(const void*)w5841, "dials2.js:379 live"},
{(const void*)w5854, "dials2.js:405 function"},
{(const void*)w5862, "dials2.js:423 back"},
{(const void*)w5863, "dials2.js:428 function"},
{(const void*)w5865, "dials2.js:429 function"},
{(const void*)w5963, "dials.js:211 live"},
{(const void*)f6008, "dials.js:318 D9"},
{(const void*)w6092, "dials.js:411 pos"},
{(const void*)w6129, "form.js:38 lineTo"},
{(const void*)w6233, "figure.js:87 sweep"},
{(const void*)w6244, "figure.js:98 bow"},
{(const void*)w6255, "figure.js:109 juggle"},
{(const void*)w6280, "figure.js:135 back"},
{(const void*)w6328, "shadows.js:11 rings"},
{(const void*)w6389, "germanyview.js:37 burg"},
{(const void*)w6392, "germanyview.js:57 rowers"},
{(const void*)w6408, "germanyview.js:87 ground"},
{(const void*)w6770, "germanyland.js:67 function"},
{(const void*)w6793, "germanyregions.js:5 LEAFY"},
{(const void*)w6867, "germanylittles.js:91 function"},
{(const void*)w6966, "roadhorn.js:17 wait"},
{(const void*)w7006, "roadfast.js:26 dress"},
{(const void*)w7023, "roadfast.js:62 function"},
{(const void*)w7028, "roadfast.js:71 function"},
{(const void*)w7117, "roadhand.js:16 wrong"},
{(const void*)w7187, "traffic.js:151 function"},
{(const void*)w7295, "roadside.js:95 verge"},
{(const void*)w7321, "moonsuit.js:6 q"},
{(const void*)w7438, "stationlocal.js:5 steps"},
{(const void*)w7465, "stationlocal.js:35 function"},
{(const void*)w7470, "stationlocal.js:37 function"},
{(const void*)w7660, "stationlife.js:105 start"},
{(const void*)w7764, "stationlife.js:235 dark"},
{(const void*)w7776, "stationlife.js:242 wheel2"},
{(const void*)w7893, "roadherd.js:64 function"},
{(const void*)w7900, "carlines.js:69 at"},
{(const void*)w7924, "paint.js:77 draw"},
{(const void*)w7953, "carpipes.js:18 function"},
{(const void*)w7994, "carart.js:1329 function"},
{(const void*)w8162, "cloudpaint.js:133 function"},
{(const void*)w8197, "skylight.js:7 place2"},
{(const void*)w8204, "clouds.js:92 function"},
{(const void*)f8385, "weatherview.js:93 all6"},
{(const void*)w8391, "weatherview.js:110 function"},
{(const void*)w8465, "roadview.js:39 constructor"},
{(const void*)w8466, "roadview.js:39 function"},
{(const void*)w8523, "roadview.js:141 edgeOf"},
{(const void*)w8557, "stamps.js:39 tree"},
{(const void*)w8654, "stop.js:7 bay"},
{(const void*)w8836, "asiaview.js:425 B2"},
{(const void*)w8842, "japankit.js:10 function"},
{(const void*)w8907, "japankit.js:101 higan"},
{(const void*)w8984, "backs.js:11 alps"},
{(const void*)w9050, "moonplace.js:31 airAt"},
{(const void*)w9068, "moonstamp.js:16 box"},
{(const void*)w9070, "moonstamp.js:18 disc"},
{(const void*)f9086, "moonstamp.js:56 r"},
{(const void*)w9142, "moontown.js:46 frontOf"},
{(const void*)w9318, "moonsights.js:50 surveyor"},
{(const void*)w9423, "dreamview.js:158 luggage"},
{(const void*)w9533, "moon.js:65 function"},
{(const void*)w9549, "moon.js:67 function"},
{(const void*)w9662, "moon.js:146 molten"},
{(const void*)w9676, "moon.js:148 lanterns"},
{(const void*)w9695, "moon.js:155 bridge"},
{(const void*)w9766, "form3.js:10 inside5"},
{(const void*)w9841, "meet.js:49 boards3"},
{(const void*)w9889, "scene.js:71 function"},
{(const void*)w9946, "scene.js:114 function"},
{(const void*)w9983, "scene.js:162 function"},
{(const void*)w10207, "alpsvillage.js:16 draw"},
{(const void*)w10473, "nevadaview.js:214 function"},
{(const void*)w10514, "nevadaview.js:269 tortoise"},
{(const void*)w10526, "nevadaview.js:278 mailboxes"},
{(const void*)w10543, "nevadaview.js:296 duel"},
{(const void*)w10630, "nevadaland.js:178 placed3"},
{(const void*)w10731, "nevadasights.js:62 fountains"},
{(const void*)w10751, "nevadasights.js:88 marina"},
{(const void*)f10791, "nevadasights.js:133 wob"},
{(const void*)w10835, "nevadalittles.js:18 creek"},
{(const void*)w10837, "nevadalittles.js:19 function"},
{(const void*)w10841, "nevadalittles.js:22 tent"},
{(const void*)w10883, "nevadalittles.js:82 newlyweds"},
{(const void*)w11060, "africaplants.js:3 function"},
{(const void*)w11073, "africaplants.js:17 camel"},
{(const void*)w11218, "africalittles.js:78 bakkie"},
{(const void*)w11226, "africalittles.js:85 nightgrill"},
{(const void*)w11296, "africaview.js:57 market"},
{(const void*)w11390, "africamarket.js:21 function"},
{(const void*)w11459, "asiaplaces.js:142 fronts9"},
{(const void*)w11565, "africaplaces.js:24 function"},
{(const void*)w11594, "africaplaces.js:136 hotsprings"},
{(const void*)w11603, "africaplaces.js:144 function"},
{(const void*)w11633, "africaplaces.js:178 function"},
{(const void*)w11635, "africaplaces.js:180 function"},
{(const void*)w11649, "africaplaces.js:203 herders"},
{(const void*)w11655, "africaplaces.js:209 function"},
{(const void*)w11814, "asiabazaar.js:82 function"},
{(const void*)w11843, "asia.js:62 function"},
{(const void*)w11900, "floridaview.js:63 function"},
{(const void*)f11920, "floridaview.js:155 q2"},
{(const void*)w11980, "floridaview.js:226 function"},
{(const void*)w12002, "floridaview.js:249 tarpon"},
{(const void*)w12017, "floridaview.js:265 airboat"},
{(const void*)w12028, "floridaview.js:277 ibis"},
{(const void*)w12041, "floridaview.js:291 bikesrow"},
{(const void*)w12064, "floridaplaces.js:11 function"},
{(const void*)f12140, "floridaplaces.js:197 ring5"},
{(const void*)w12161, "floridaplaces.js:211 function"},
{(const void*)w12203, "floridaplaces.js:256 canoes"},
{(const void*)w12217, "floridaplaces.js:272 function"},
{(const void*)w12221, "floridaplaces.js:278 function"},
{(const void*)w12468, "japanlittles.js:5 add7"},
{(const void*)w12603, "japancars.js:34 function"},
{(const void*)w12990, "traffic.js:469 nose"},
{(const void*)w13032, "traffic.js:541 head3"},
{(const void*)w13065, "traffic.js:609 lid"},
{(const void*)w13184, "eight.js:466 front"},
{(const void*)w13320, "young.js:731 rear"},
{(const void*)w13333, "street.js:11 band4"},
{(const void*)w13349, "street.js:149 dash"},
{(const void*)w13379, "street.js:422 draw"},
{(const void*)w13410, "icons.js:19 glassRound"},
{(const void*)w13461, "icons.js:567 dash"},
{(const void*)w13463, "icons.js:589 rear"},
{(const void*)w13510, "cars3.js:282 rear"},
{(const void*)w13566, "cars2.js:356 front"},
{(const void*)w13759, "others.js:60 glow"},
{(const void*)w13818, "view.js:66 function"},
{(const void*)w13909, "clocks.js:207 function"},
{(const void*)w13973, "room.js:23 at"},
{(const void*)w14040, "street.js:54 door"},
{(const void*)w14047, "eight.js:19 also"},
{(const void*)w14064, "eight.js:95 after"},
{(const void*)w14100, "cars2.js:57 door"},
{(const void*)w14150, "glass.js:21 function"},
{(const void*)w14243, "shopthings.js:24 ink"},
{(const void*)w14256, "shopthings.js:34 t"},
{(const void*)w14270, "shopthings.js:56 function"},
{(const void*)w14274, "shopthings.js:68 fires"},
{(const void*)w14313, "shopthings.js:119 function"},
{(const void*)w14329, "shopthings.js:134 torquecase"},
{(const void*)w14386, "shopwrecks.js:107 packed"},
{(const void*)w14474, "scene.js:279 reset"},
{(const void*)w14597, "crash.js:52 slide"},
{(const void*)w14601, "crash.js:78 thrown"},
{(const void*)w14652, "strip.js:6 shape10"},
{(const void*)w14659, "strip.js:18 three"},
{(const void*)w14714, "profile.js:12 save"},
{(const void*)w14716, "profile.js:13 function"},
{(const void*)w14719, "profile.js:16 remove"},
{(const void*)w14736, "garage.js:33 at11"},
{(const void*)w14820, "crowd.js:154 function"},
{(const void*)w14879, "crowd.js:278 function"},
{(const void*)w14936, "surroundlife.js:49 function"},
{(const void*)w14978, "surroundlife.js:93 function"},
{(const void*)w15024, "surroundlife.js:142 function"},
{(const void*)w15068, "surroundlife.js:188 function"},
{(const void*)w15089, "surroundlife.js:206 open7"},
{(const void*)w15135, "surround.js:48 function"},
{(const void*)w15151, "surround.js:64 function"},
{(const void*)w15223, "surround.js:140 function"},
{(const void*)w15257, "surround.js:165 function"},
{(const void*)w15327, "surround.js:262 function"},
{(const void*)w15337, "surround.js:288 function"},
{(const void*)w15339, "surround.js:288 function"},
{(const void*)w15366, "station.js:67 function"},
{(const void*)w15378, "station.js:92 pump"},
{(const void*)w15593, "stage.js:120 function"},
{(const void*)w15612, "stage.js:163 pane"},
{(const void*)w15827, "career.js:15 sec4"},
{(const void*)w15846, "career.js:107 grown"},
{(const void*)w15908, "career.js:278 function"},
{(const void*)w15992, "career.js:455 title"},
{(const void*)w16151, "career.js:641 function"},
{(const void*)w16173, "career.js:836 RANK"},
{(const void*)w16188, "career.js:873 function"},
{(const void*)w16280, "career.js:936 engine"},
{(const void*)w16295, "career.js:946 function"},
{(const void*)w16333, "careerrun.js:31 function"},
{(const void*)w16714, "shophome.js:1 OWNED"},
{(const void*)w16737, "shopdrive.js:1 PLACES"},
{(const void*)w16766, "shopdrive.js:60 function"},
{(const void*)w16818, "shophome.js:36 shaft"},
{(const void*)w16843, "shophome.js:90 function"},
{(const void*)w16922, "shophome.js:146 function"},
{(const void*)w17087, "shopacts.js:170 mix"},
{(const void*)w17166, "shoplife.js:37 function"},
{(const void*)w17190, "shoplife.js:46 function"},
{(const void*)w17456, "shopdeal.js:16 function"},
{(const void*)w17473, "shopdeal.js:48 back"},
{(const void*)w17499, "shopdeal.js:104 round"},
{(const void*)w17526, "shopbig.js:61 start"},
{(const void*)w17555, "shopfilm.js:43 function"},
{(const void*)w17618, "firstplaces.js:95 function"},
{(const void*)w17629, "firstplaces.js:117 posts"},
{(const void*)w17685, "firstevening.js:46 wake"},
{(const void*)w17743, "firstevening.js:164 key"},
{(const void*)w17784, "tin.js:12 function"},
{(const void*)w17813, "tin.js:68 constructor"},
{(const void*)w17828, "tin.js:96 function"},
{(const void*)w17840, "tin.js:108 function"},
{(const void*)w17922, "weekcard.js:55 function"},
{(const void*)w18032, "weekcard.js:143 live"},
{(const void*)w18332, "main.js:104 function"},
{(const void*)w18380, "main.js:229 off2"},
{(const void*)w18488, "main.js:312 function"},
{(const void*)w18586, "main.js:407 hum"},
{(const void*)w18684, "makerwork.js:4 go3"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
