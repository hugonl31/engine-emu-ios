#include "game.hpp"
// at14 7479
double f29(double X2_6677, Value m4_6678, Value w_6643, Value side7_6647, bool front6_6660, Value q2_6651) { Globals& G = *now_; 
Value S37_6679 = ({ const Value t289 = w_6643; ({ const Value t290[] = {Value(X2_6677)}; invoke(t289, NM(98), SITE(239), t290, uint32_t(1)); }); }); double k2_6680 = (less(side7_6647, Value(0.0), 0) ? (num(({ const Value t291[] = {S37_6679}; call(G.farOf_43, undefined, t291, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t292[] = {S37_6679}; call(G.nearOf_42, undefined, t292, uint32_t(1)); }))));
return (front6_6660 ? (truthy(get(q2_6651, NM(85), SITE(240))) ? ((k2_6680 + 7.2) + (2.9 * num(m4_6678))) : Jmax((k2_6680 + 2.0), (27.4 - (3.2 * num(m4_6678))))) : ((k2_6680 + 1.5) + (4.2 * num(m4_6678))));
}
// function 8274
Value w91(const Call& c) { (void)c;     Value q2_7164 = c[0]; 
return Value((truthy(q2_7164) ? ({ Value t901 = element(q2_7164, 1.0); (num(t901) - num(element(q2_7164, 0.0))); }) : 1.0));
}
// gable 8409
Value w108(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7179 = num(c.fn->held_()[1]);  Value a2_7250 = c[0]; Value b_7251 = c[1]; Value w_7252 = c[2]; Value h4_7253 = c[3]; Value rise_7254 = c[4]; Value wall4_7255 = c[5]; Value roof4_7256 = c[6]; Value t1003 = c[7]; if (t1003.undef()) t1003 = Value(0.4); Value ov3_7257 = t1003; 
(void)({ const Value t1004 = P14_7192->v; ({ const Value t1005[] = {listed({listed({a2_7250, b_7251}), listed({a2_7250, add(b_7251, h4_7253)}), listed({add(a2_7250, Value((num(w_7252) / 2.0))), add(add(b_7251, h4_7253), rise_7254)}), listed({add(a2_7250, w_7252), add(b_7251, h4_7253)}), listed({add(a2_7250, w_7252), b_7251})}), wall4_7255}; invoke(t1004, NM(211), SITE(697), t1005, uint32_t(2)); }); });
double k_7258 = (num(rise_7254) / (num(w_7252) / 2.0)); double t_7259 = Jmax(0.32, (0.9 / m3_7179));
(void)({ const Value t1006 = P14_7192->v; ({ const Value t1007[] = {listed({listed({Value((num(a2_7250) - num(ov3_7257))), Value(({ Value t1008 = add(b_7251, h4_7253); (num(t1008) - (num(ov3_7257) * k_7258)); }))}), listed({add(a2_7250, Value((num(w_7252) / 2.0))), add(add(b_7251, h4_7253), rise_7254)}), listed({add(add(a2_7250, w_7252), ov3_7257), Value(({ Value t1009 = add(b_7251, h4_7253); (num(t1009) - (num(ov3_7257) * k_7258)); }))}), listed({add(add(a2_7250, w_7252), ov3_7257), Value((({ Value t1010 = add(b_7251, h4_7253); (num(t1010) - (num(ov3_7257) * k_7258)); }) + t_7259))}), listed({add(a2_7250, Value((num(w_7252) / 2.0))), add(add(add(b_7251, h4_7253), rise_7254), Value((t_7259 * 1.3)))}), listed({Value((num(a2_7250) - num(ov3_7257))), Value((({ Value t1011 = add(b_7251, h4_7253); (num(t1011) - (num(ov3_7257) * k_7258)); }) + t_7259))})}), ({ const Value t1012 = P14_7192->v; ({ const Value t1013[] = {roof4_7256}; invoke(t1012, NM(217), SITE(698), t1013, uint32_t(1)); }); })}; invoke(t1006, NM(211), SITE(699), t1007, uint32_t(2)); }); });
return undefined;
}
// beach 10007
Value f168(Value K_7870, Value i0_7871, Value N8_7872, Value x02_7873, Value dx_7874, Value SP_7875, Value Y_7876) { Globals& G = *now_; 
const Value t2198 = K_7870; needObject(t2198); Value c2_7877 = get(t2198, NM(110), SITE(1475)); Value land_7878 = get(t2198, NM(63), SITE(1476)); Value world_7879 = get(t2198, NM(101), SITE(1477)); Value css11_7880 = get(t2198, NM(198), SITE(1478)); Value mixc14_7881 = get(t2198, NM(199), SITE(1479)); Value tone3_7882 = get(t2198, NM(256), SITE(1480)); Value L2_7883 = get(t2198, NM(154), SITE(1481));
Box* a2_7884 = box(Value((-1.0)));

{ double i_7888 = 0.0;
for (; less(Value(i_7888), N8_7872, 2); (void)(i_7888 = (i_7888 + 2.0))) {
{
bool q2_7889 = f169(i_7888, N8_7872, land_7878, i0_7871, dx_7874, world_7879);
if ((q2_7889 && less(a2_7884->v, Value(0.0), 0))) {
(void)(a2_7884->v = Value(i_7888));
}
if ((q2_7889 || less(a2_7884->v, Value(0.0), 0))) {
continue;
}
double n3_7890 = ({ double t2200 = i_7888; (t2200 - num(a2_7884->v)); });
if ((n3_7890 > 4.0)) {
{
Value col_7891 = ({ const Value t2201[] = {Value(95.0), ({ const Value t2202 = K_7870; ({ const Value t2203[] = {({ const Value t2204 = L2_7883; ({ const Value t2205[] = {listed({Value(198.0), Value(184.0), Value(148.0)})}; invoke(t2204, NM(237), SITE(1482), t2205, uint32_t(1)); }); })}; invoke(t2202, NM(253), SITE(1483), t2203, uint32_t(1)); }); })}; call(tone3_7882, undefined, t2201, uint32_t(2)); });
(void)({ const Value t2206 = c2_7877; invoke(t2206, NM(141), SITE(1484), nullptr, uint32_t(0)); });
{ double e_7897 = num(a2_7884->v);
for (; ({ double t2208 = e_7897; (t2208 <= i_7888); }); (void)(e_7897 = (e_7897 + 2.0))) {
(void)({ const Value t2209 = c2_7877; ({ Arr* t2210 = array(1); spread(t2210, f171(e_7897, 0.0, a2_7884, n3_7890, x02_7873, SP_7875, Y_7876, N8_7872, world_7879, i0_7871)); const Value t2210r = invoke(t2209, NM(147), SITE(1485), t2210->a, uint32_t(t2210->n)); keep(t2210); t2210r; }); });
} }
{ double e_7898 = i_7888;
for (; ({ double t2212 = e_7898; less(Value(t2212), a2_7884->v, 3); }); (void)(e_7898 = (e_7898 - 2.0))) {
(void)({ const Value t2213 = c2_7877; ({ Arr* t2214 = array(1); spread(t2214, f171(e_7898, 8.0, a2_7884, n3_7890, x02_7873, SP_7875, Y_7876, N8_7872, world_7879, i0_7871)); const Value t2214r = invoke(t2213, NM(147), SITE(1486), t2214->a, uint32_t(t2214->n)); keep(t2214); t2214r; }); });
} }
(void)({ const Value t2215 = c2_7877; invoke(t2215, NM(146), SITE(1487), nullptr, uint32_t(0)); });
(void)({ const Value t2217 = ({ const Value t2216[] = {col_7891, Value(0.9)}; call(css11_7880, undefined, t2216, uint32_t(2)); }); set(c2_7877, NM(49), t2217, SITE(1488)); t2217; });
(void)({ const Value t2218 = c2_7877; invoke(t2218, NM(143), SITE(1489), nullptr, uint32_t(0)); });
(void)({ const Value t2219 = c2_7877; invoke(t2219, NM(141), SITE(1490), nullptr, uint32_t(0)); });
{ double e_7899 = num(a2_7884->v);
for (; ({ double t2221 = e_7899; (t2221 <= i_7888); }); (void)(e_7899 = (e_7899 + 2.0))) {
(void)({ const Value t2222 = c2_7877; ({ Arr* t2223 = array(1); spread(t2223, f171(e_7899, 0.2, a2_7884, n3_7890, x02_7873, SP_7875, Y_7876, N8_7872, world_7879, i0_7871)); const Value t2223r = invoke(t2222, NM(147), SITE(1491), t2223->a, uint32_t(t2223->n)); keep(t2223); t2223r; }); });
} }
(void)({ const Value t2226 = ({ const Value t2224[] = {({ const Value t2225[] = {get(L2_7883, NM(204), SITE(1492)), G.WHITE4_342, Value((0.5 * num(get(L2_7883, NM(231), SITE(1493)))))}; call(mixc14_7881, undefined, t2225, uint32_t(3)); }), Value(0.6)}; call(css11_7880, undefined, t2224, uint32_t(2)); }); set(c2_7877, NM(140), t2226, SITE(1494)); t2226; });
(void)({ const double t2227 = 1.2; set(c2_7877, NM(144), Value(t2227), SITE(1495)); t2227; });
(void)({ const Value t2228 = c2_7877; invoke(t2228, NM(145), SITE(1496), nullptr, uint32_t(0)); });
}
}
(void)(a2_7884->v = Value((-1.0)));
}
} }
return undefined;
}
// road 16860
Value f266(Value seed2_8658_p, Value opt_8659) { Globals& G = *now_; if (missing(seed2_8658_p)) seed2_8658_p = Value(1.0); Box* seed2_8658 = box(seed2_8658_p); if (missing(opt_8659)) opt_8659 = Value(object()); 
Box* land_8660 = box();
Box* REG_8661 = box();
Box* JOURNEYS_8662 = box();
Box* NAMES13_8663 = box();
Box* day0_8666 = box();
Box* journeys9_8668 = box();
Box* levels_8669 = box();
Box* chapters_8670 = box();
Box* N8_8676 = box();
Box* wished_8682 = box();
Box* owners_8685 = box();
Box* here3_8697 = box();
Box* find2_8698 = box();
Box* EDGE6_8701 = box();
Box* blend3_8702 = box();
Box* of2_8712 = box();
Box* sky2_8713 = box();
Box* windAt_8716 = box();
Box* self2_8724 = box();
Box* build8_8694 = box();
build8_8694->v = Value(function(w267, "build8", 1, {Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(NAMES13_8663), 0), Value(reinterpret_cast<uint64_t>(land_8660), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(levels_8669), 0), Value(reinterpret_cast<uint64_t>(wished_8682), 0), Value(reinterpret_cast<uint64_t>(owners_8685), 0)}, 0));
Value at14_8718 = Value(function(w324, "at14", 1, {Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(sky2_8713), 0), Value(reinterpret_cast<uint64_t>(windAt_8716), 0), Value(reinterpret_cast<uint64_t>(land_8660), 0), Value(reinterpret_cast<uint64_t>(self2_8724), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(of2_8712), 0), Value(reinterpret_cast<uint64_t>(day0_8666), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0), Value(reinterpret_cast<uint64_t>(blend3_8702), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(EDGE6_8701), 0)}, 0));
(void)(seed2_8658->v = Value(double(i32(std::floor(num(seed2_8658->v))) | i32(0.0))));
land_8660->v = ({ const Value t4001 = get(opt_8659, NM(63), SITE(2542)); truthy(t4001) ? t4001 : G.europe_536; }); REG_8661->v = get(land_8660->v, NM(371), SITE(2543)); JOURNEYS_8662->v = get(land_8660->v, NM(372), SITE(2544)); NAMES13_8663->v = get(land_8660->v, NM(367), SITE(2545));
(void)({ const Value t4002[] = {land_8660->v}; call(G.known_52, undefined, t4002, uint32_t(1)); });
double lat2_8665 = ({ Value t4005 = ({ const Value t4004 = ({ const Value t4003 = get(opt_8659, NM(373), SITE(2546)); !t4003.none() ? t4003 : get(land_8660->v, NM(373), SITE(2547)); }); !t4004.none() ? t4004 : Value(47.0); }); (num(t4005) * G.RAD2_539); }); day0_8666->v = ({ const Value t4006 = get(opt_8659, NM(231), SITE(2548)); !t4006.none() ? t4006 : Value(285.0); }); Value year_8667 = ({ const Value t4007 = get(opt_8659, NM(374), SITE(2549)); !t4007.none() ? t4007 : Value(2026.0); });
journeys9_8668->v = construct(global(NM(375), SITE(2550)), nullptr, uint32_t(0)); levels_8669->v = construct(global(NM(375), SITE(2551)), nullptr, uint32_t(0)); chapters_8670->v = construct(global(NM(375), SITE(2552)), nullptr, uint32_t(0));




N8_8676->v = Value(16.0);


wished_8682->v = Value(function(w341, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0)}, 2));


owners_8685->v = construct(global(NM(375), SITE(2553)), nullptr, uint32_t(0));






here3_8697->v = null;
find2_8698->v = Value(function(w368, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));

Value height_8700 = Value(function(w370, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));
EDGE6_8701->v = Value(2500.0);
blend3_8702->v = Value(function(w371, "blend3", 1, {Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(EDGE6_8701), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));

Value across2_8705 = Value(function(w374, "across2", 1, {Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0), Value(reinterpret_cast<uint64_t>(land_8660), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2));
Value tops2_8706 = Value(function(w375, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));
Value laneEnds_8707 = Value(function(w376, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0), Value(reinterpret_cast<uint64_t>(land_8660), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2));
Value regionOf_8708 = Value(function(w379, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));
Value made4_8709 = Value(function(w380, "made4", 1, {Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));
Value lanes2_8710 = Value(function(w381, "lanes2", 1, {across2_8705, Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0), Value(reinterpret_cast<uint64_t>(land_8660), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2));
Value blind_8711 = Value(function(w382, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));
of2_8712->v = Value(function(w383, "of2", 2, {Value(reinterpret_cast<uint64_t>(blend3_8702), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(EDGE6_8701), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));
sky2_8713->v = Value(function(w384, "sky2", 2, {Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(of2_8712), 0), Value(reinterpret_cast<uint64_t>(day0_8666), 0), Value(reinterpret_cast<uint64_t>(blend3_8702), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(EDGE6_8701), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));


windAt_8716->v = Value(function(w393, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of2_8712), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(blend3_8702), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(EDGE6_8701), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));

Value step4_8719 = Value(function(w396, "step4", 1, {at14_8718, Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(sky2_8713), 0), Value(reinterpret_cast<uint64_t>(windAt_8716), 0), Value(reinterpret_cast<uint64_t>(land_8660), 0), Value(reinterpret_cast<uint64_t>(self2_8724), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(of2_8712), 0), Value(reinterpret_cast<uint64_t>(day0_8666), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0), Value(reinterpret_cast<uint64_t>(blend3_8702), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(EDGE6_8701), 0)}, 2));

Value list4_8721 = Value(function(w398, "list4", 3, {Value(reinterpret_cast<uint64_t>(land_8660), 0), Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));
Value ahead2_8722 = Value(function(w401, "ahead2", 2, {list4_8721, Value(reinterpret_cast<uint64_t>(land_8660), 0), Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));
Value profile2_8723 = Value(function(w403, "profile2", 3, {height_8700, Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2));
self2_8724->v = made(SHAPE(41), {seed2_8658->v, land_8660->v, Value(lat2_8665), day0_8666->v, year_8667, at14_8718, step4_8719, height_8700, list4_8721, ahead2_8722, profile2_8723, blend3_8702->v, lanes2_8710, of2_8712->v, find2_8698->v, Value(function(w404, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0)}, 2)), across2_8705, blind_8711, tops2_8706, made4_8709, laneEnds_8707, regionOf_8708, Value(function(w405, "z", 2, {across2_8705, Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0), Value(reinterpret_cast<uint64_t>(land_8660), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2)), Value(function(w406, "lanesEach", 1, {across2_8705, Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0), Value(reinterpret_cast<uint64_t>(land_8660), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2)), Value(function(w407, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2)), windAt_8716->v, sky2_8713->v, Value(function(w409, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_8698), 0), Value(reinterpret_cast<uint64_t>(here3_8697), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(N8_8676), 0), Value(reinterpret_cast<uint64_t>(chapters_8670), 0), Value(reinterpret_cast<uint64_t>(build8_8694), 0)}, 2)), Value(function(w410, "sky", 1, {year_8667, Value(reinterpret_cast<uint64_t>(day0_8666), 0), Value(lat2_8665)}, 2))});
return self2_8724->v;
}
// cut3 17253
Value f314(Value a2_8988, Value b_8989, double v_8990, Value zones_8781) { 
return ({ const Value t4659 = zones_8781; ({ const Value t4660[] = {listed({a2_8988, Value(v_8990), b_8989})}; invoke(t4659, NM(5), SITE(2926), t4660, uint32_t(1)); }); });
}
// trunk3 24836
Value f661(Value a2_10673, Value b_10674, Value c2_10639, Value bx2_10671, Value ct_10680, Value st4_10681, double by2_10678) { 
Value A3_10782 = f653(a2_10673, Value(0.0), bx2_10671, ct_10680, st4_10681, by2_10678); Value Z6_10783 = f653(Value((-num(a2_10673))), Value(0.0), bx2_10671, ct_10680, st4_10681, by2_10678); Value t_10784 = f653(Value(0.0), Value((num(b_10674) * 1.32)), bx2_10671, ct_10680, st4_10681, by2_10678); Value u_10785 = f653(Value(0.0), Value(((-num(b_10674)) * 1.32)), bx2_10671, ct_10680, st4_10681, by2_10678); Value a1_10786 = f653(a2_10673, Value((num(b_10674) * 1.05)), bx2_10671, ct_10680, st4_10681, by2_10678); Value a22_10787 = ({ double t10036 = (-num(a2_10673)); f653(Value(t10036), Value((num(b_10674) * 0.75)), bx2_10671, ct_10680, st4_10681, by2_10678); }); Value a3_10788 = f653(a2_10673, Value(((-num(b_10674)) * 1.1)), bx2_10671, ct_10680, st4_10681, by2_10678); Value a4_10789 = ({ double t10037 = (-num(a2_10673)); f653(Value(t10037), Value(((-num(b_10674)) * 0.75)), bx2_10671, ct_10680, st4_10681, by2_10678); });
(void)({ t_10784; undefined; });
(void)({ u_10785; undefined; });
(void)({ const Value t10038 = c2_10639; ({ Arr* t10039 = array(1); spread(t10039, A3_10782); const Value t10039r = invoke(t10038, NM(148), SITE(6467), t10039->a, uint32_t(t10039->n)); keep(t10039); t10039r; }); });
(void)({ const Value t10040 = c2_10639; ({ Arr* t10041 = array(4); t10041->push(element(a1_10786, 0.0)); t10041->push(element(a1_10786, 1.0)); spread(t10041, ({ double t10042 = (num(a2_10673) * 0.3); f653(Value(t10042), Value((num(b_10674) * 1.1)), bx2_10671, ct_10680, st4_10681, by2_10678); })); spread(t10041, f653(Value(((-num(a2_10673)) * 0.1)), b_10674, bx2_10671, ct_10680, st4_10681, by2_10678)); const Value t10041r = invoke(t10040, NM(340), SITE(6468), t10041->a, uint32_t(t10041->n)); keep(t10041); t10041r; }); });
(void)({ const Value t10043 = c2_10639; ({ Arr* t10044 = array(4); spread(t10044, ({ double t10045 = ((-num(a2_10673)) * 0.5); f653(Value(t10045), Value((num(b_10674) * 0.9)), bx2_10671, ct_10680, st4_10681, by2_10678); })); t10044->push(element(a22_10787, 0.0)); t10044->push(element(a22_10787, 1.0)); spread(t10044, Z6_10783); const Value t10044r = invoke(t10043, NM(340), SITE(6469), t10044->a, uint32_t(t10044->n)); keep(t10044); t10044r; }); });
(void)({ const Value t10046 = c2_10639; ({ Arr* t10047 = array(4); t10047->push(element(a4_10789, 0.0)); t10047->push(element(a4_10789, 1.0)); spread(t10047, ({ double t10048 = ((-num(a2_10673)) * 0.4); f653(Value(t10048), Value(((-num(b_10674)) * 1.05)), bx2_10671, ct_10680, st4_10681, by2_10678); })); spread(t10047, ({ double t10049 = (num(a2_10673) * 0.1); f653(Value(t10049), Value((-num(b_10674))), bx2_10671, ct_10680, st4_10681, by2_10678); })); const Value t10047r = invoke(t10046, NM(340), SITE(6470), t10047->a, uint32_t(t10047->n)); keep(t10047); t10047r; }); });
(void)({ const Value t10050 = c2_10639; ({ Arr* t10051 = array(4); spread(t10051, ({ double t10052 = (num(a2_10673) * 0.55); f653(Value(t10052), Value((-num(b_10674))), bx2_10671, ct_10680, st4_10681, by2_10678); })); t10051->push(element(a3_10788, 0.0)); t10051->push(element(a3_10788, 1.0)); spread(t10051, A3_10782); const Value t10051r = invoke(t10050, NM(340), SITE(6471), t10051->a, uint32_t(t10051->n)); keep(t10051); t10051r; }); });
(void)({ const Value t10053 = c2_10639; invoke(t10053, NM(146), SITE(6472), nullptr, uint32_t(0)); });
return undefined;
}
// I2 27074
Value f727(Value v_11392, Value T4_11364, Value n3_11376) { 
Value o2_11393 = ({ const Value t12095 = T4_11364; ({ const Value t12096[] = {v_11392}; invoke(t12095, NM(614), SITE(7731), t12096, uint32_t(1)); }); }); double k_11394 = (0.34 + (0.62 * num(n3_11376)));
return ({ const Value t12097 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t12098[] = {Value(function(w728, "", 1, {o2_11393, Value(k_11394), v_11392, n3_11376}, 2))}; invoke(t12097, NM(41), SITE(7732), t12098, uint32_t(1)); }); });
}
Value w727(const Call& c) { (void)c; const Value T4_11364 = c.fn->held_()[0]; const Value n3_11376 = c.fn->held_()[1]; return Value(f727(c[0], T4_11364, n3_11376)); }
// function 27105
Value w731(const Call& c) { (void)c;   const Value c2_11370 = c.fn->held_()[0];  const Value t12109 = listOf(c[0]); Value V3_11428 = element(t12109, 0.0); Value x_11429 = element(t12109, 1.0); Value y_11430 = element(t12109, 2.0); Value e_11431 = c[1]; 
return ({ const Value t12110 = c2_11370; const Value t12111 = element(t12110, (truthy(e_11431) ? TX(89) : TX(90))); ({ const Value t12112[] = {({ const Value t12113 = V3_11428; ({ const Value t12114[] = {x_11429}; invoke(t12113, NM(90), SITE(7738), t12114, uint32_t(1)); }); }), ({ const Value t12115 = V3_11428; ({ const Value t12116[] = {y_11430, x_11429}; invoke(t12115, NM(207), SITE(7739), t12116, uint32_t(2)); }); })}; call(t12111, t12110, t12112, uint32_t(2)); }); });
}
// function 27453
Value w774(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_11620 = c.fn->held_()[0];  const Value t12379 = listOf(c[0]); Value x_11657 = element(t12379, 0.0); Value y_11658 = element(t12379, 1.0); Value q2_11659 = c[1]; 
return ({ const Value t12380 = c2_11620; const Value t12381 = element(t12380, (truthy(q2_11659) ? TX(89) : TX(90))); ({ const Value t12382[] = {({ const Value t12383 = self; ({ const Value t12384[] = {x_11657}; invoke(t12383, NM(90), SITE(7917), t12384, uint32_t(1)); }); }), ({ const Value t12385 = self; ({ const Value t12386[] = {y_11658}; invoke(t12385, NM(207), SITE(7918), t12386, uint32_t(1)); }); })}; call(t12381, t12380, t12382, uint32_t(2)); }); });
}
// function 28875
Value w886(const Call& c) { (void)c;   const Value d_12126 = c.fn->held_()[0]; const Value S37_12124 = c.fn->held_()[1];  Value a2_12128 = c[0]; Value i_12129 = c[1]; 
return ({ const Value t13950 = a2_12128; ({ const Value t13951[] = {({ Value t13952 = add(get(d_12126, NM(0), SITE(8850)), Value(0.8)); add(t13952, Value((num(i_12129) * 0.6))); }), get(S37_12124, NM(88), SITE(8851)), made(SHAPE(185), {Value(true)})}; invoke(t13950, NM(898), SITE(8852), t13951, uint32_t(3)); }); });
}
// function 28959
static Sleeper g911(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12169 = c[0]; 
Value o_12170 = ({ const Value t14129 = S37_12169; ({ const Value t14130[] = {TX(749), TX(35)}; invoke(t14129, NM(900), SITE(8966), t14130, uint32_t(2)); }); }); Value h4_12171 = ({ const Value t14131 = S37_12169; ({ const Value t14132[] = {TX(967), o_12170, made(SHAPE(189), {({ const Value t14133 = S37_12169; ({ const Value t14134[] = {TX(968), TX(969), TX(970)}; invoke(t14133, NM(899), SITE(8967), t14134, uint32_t(3)); }); }), TX(971)})}; invoke(t14131, NM(901), SITE(8968), t14132, uint32_t(3)); }); });
(void)({ const double t14135 = (-1.6); set(h4_12171, NM(918), Value(t14135), SITE(8969)); t14135; });
(void)(co_await Each{({ const Value t14136 = o_12170; ({ const Value t14137[] = {add(get(S37_12169, NM(0), SITE(8970)), Value(1.8)), get(S37_12169, NM(88), SITE(8971)), made(SHAPE(175), {Value(1.0)})}; invoke(t14136, NM(898), SITE(8972), t14137, uint32_t(3)); }); })});
(void)({ const double t14138 = (-1.0); set(o_12170, NM(96), Value(t14138), SITE(8973)); t14138; });
Value b_12172 = ({ const Value t14139 = S37_12169; ({ const Value t14140[] = {TX(972), add(get(S37_12169, NM(0), SITE(8974)), Value(0.9)), Value((num(get(S37_12169, NM(88), SITE(8975))) - 0.05))}; invoke(t14139, NM(907), SITE(8976), t14140, uint32_t(3)); }); });
(void)({ const Value t14141 = S37_12169; ({ const Value t14142[] = {TX(973), Value((-22.0)), b_12172}; invoke(t14141, NM(882), SITE(8977), t14142, uint32_t(3)); }); });
(void)({ const bool t14143 = true; set(h4_12171, NM(903), Value(t14143), SITE(8978)); t14143; });
(void)(co_await Each{({ const Value t14144 = h4_12171; ({ const Value t14145[] = {Value((num(get(S37_12169, NM(0), SITE(8979))) - 0.35)), Value((num(get(S37_12169, NM(88), SITE(8980))) - 0.08)), made(SHAPE(175), {Value(0.7)})}; invoke(t14144, NM(898), SITE(8981), t14145, uint32_t(3)); }); })});
(void)({ const double t14146 = 1.0; set(h4_12171, NM(96), Value(t14146), SITE(8982)); t14146; });
(void)({ const double t14147 = 1.0; set(h4_12171, NM(738), Value(t14147), SITE(8983)); t14147; });
(void)(co_await Each{({ const Value t14148 = o_12170; ({ const Value t14149[] = {TX(752), ({ const Value t14150 = S37_12169; ({ const Value t14151[] = {Value(8.0), Value(14.0)}; invoke(t14150, NM(97), SITE(8984), t14151, uint32_t(2)); }); })}; invoke(t14148, NM(902), SITE(8985), t14149, uint32_t(2)); }); })});
if (truthy(({ const Value t14152 = S37_12169; ({ const Value t14153[] = {Value(0.6)}; invoke(t14152, NM(584), SITE(8986), t14153, uint32_t(1)); }); }))) {
(void)({ const Value t14154 = S37_12169; ({ const Value t14155[] = {TX(967), Value((-14.0)), h4_12171}; invoke(t14154, NM(882), SITE(8987), t14155, uint32_t(3)); }); });
}
(void)({ const double t14156 = 0.0; set(h4_12171, NM(738), Value(t14156), SITE(8988)); t14156; });
if (truthy(({ const Value t14157 = S37_12169; ({ const Value t14158[] = {Value(0.5)}; invoke(t14157, NM(584), SITE(8989), t14158, uint32_t(1)); }); }))) {
{
Value p_12173 = ({ const Value t14159 = S37_12169; ({ const Value t14160[] = {TX(5), Value((num(get(h4_12171, NM(0), SITE(8990))) - 1.0)), get(S37_12169, NM(88), SITE(8991)), Value(160.0), made(SHAPE(190), {Value(2.2)})}; invoke(t14159, NM(913), SITE(8992), t14160, uint32_t(5)); }); });
(void)({ p_12173; undefined; });
(void)({ const Value t14161 = S37_12169; ({ const Value t14162[] = {TX(974), Value((-26.0)), h4_12171}; invoke(t14161, NM(882), SITE(8993), t14162, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14163 = o_12170; ({ const Value t14164[] = {TX(782), Value(2.0)}; invoke(t14163, NM(902), SITE(8994), t14164, uint32_t(2)); }); })});
}
}
(void)({ const bool t14165 = true; set(b_12172, NM(908), Value(t14165), SITE(8995)); t14165; });
(void)({ const bool t14166 = false; set(h4_12171, NM(903), Value(t14166), SITE(8996)); t14166; });
(void)(co_await Each{({ const Value t14167 = o_12170; ({ const Value t14168[] = {Value(1.0), made(SHAPE(175), {Value(1.0)})}; invoke(t14167, NM(904), SITE(8997), t14168, uint32_t(2)); }); })});
co_return undefined;
}
Value w911(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g911(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29724
static Sleeper g1036(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12430 = c[0]; 
Value l_12431 = ({ const Value t15829 = ({ const Value t15825 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15826[] = {Value(0.0), ({ const Value t15827 = S37_12430; ({ const Value t15828[] = {Value(2.0), Value(3.0)}; invoke(t15827, NM(899), SITE(10132), t15828, uint32_t(2)); }); })}; invoke(t15825, NM(197), SITE(10133), t15826, uint32_t(2)); }); }); ({ const Value t15830[] = {Value(function(w1037, "", 0, {S37_12430}, 2))}; invoke(t15829, NM(41), SITE(10134), t15830, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15831 = S37_12430; ({ Arr* t15832 = array(1); spread(t15832, ({ const Value t15833 = l_12431; ({ const Value t15834[] = {Value(function(w1038, "", 2, {S37_12430}, 2))}; invoke(t15833, NM(41), SITE(10135), t15834, uint32_t(1)); }); })); const Value t15832r = invoke(t15831, NM(240), SITE(10136), t15832->a, uint32_t(t15832->n)); keep(t15832); t15832r; }); })});
(void)({ const double t15835 = (-1.0); set(element(l_12431, 0.0), NM(96), Value(t15835), SITE(10137)); t15835; });
(void)({ const Value t15836 = S37_12430; ({ const Value t15837[] = {TX(1045), Value((-21.0)), element(l_12431, 0.0), Value(0.7)}; invoke(t15836, NM(882), SITE(10138), t15837, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15838 = S37_12430; ({ Arr* t15839 = array(1); spread(t15839, ({ const Value t15840 = l_12431; ({ const Value t15841[] = {Value(function(w1039, "", 2, {S37_12430}, 2))}; invoke(t15840, NM(41), SITE(10139), t15841, uint32_t(1)); }); })); const Value t15839r = invoke(t15838, NM(240), SITE(10140), t15839->a, uint32_t(t15839->n)); keep(t15839); t15839r; }); })});
(void)({ const Value t15842 = S37_12430; ({ const Value t15843[] = {TX(1024), Value((-23.0)), element(l_12431, 0.0), Value(0.5)}; invoke(t15842, NM(882), SITE(10141), t15843, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15844 = S37_12430; ({ Arr* t15845 = array(1); spread(t15845, ({ const Value t15846 = l_12431; ({ const Value t15847[] = {Value(function(w1040, "", 1, {}, 2))}; invoke(t15846, NM(41), SITE(10142), t15847, uint32_t(1)); }); })); const Value t15845r = invoke(t15844, NM(240), SITE(10143), t15845->a, uint32_t(t15845->n)); keep(t15845); t15845r; }); })});
co_return undefined;
}
Value w1036(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1036(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29845
static Sleeper g1053(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12465 = c.fn->held_()[0]; const Value i_12470 = c.fn->held_()[1]; const Value r_12469 = c.fn->held_()[2]; const Value v_12468 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16041 = S37_12465; ({ const Value t16042[] = {Value((num(i_12470) * 0.7))}; invoke(t16041, NM(835), SITE(10272), t16042, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16043 = r_12469; ({ const Value t16044[] = {Value(({ double t16045 = (num(get(v_12468, NM(0), SITE(10273))) - 0.2); (t16045 - (num(i_12470) * 0.5)); })), get(v_12468, NM(91), SITE(10274)), made(SHAPE(180), {Value(true), Value(1.1)})}; invoke(t16043, NM(898), SITE(10275), t16044, uint32_t(3)); }); })});
(void)({ const bool t16046 = true; set(r_12469, NM(908), Value(t16046), SITE(10276)); t16046; });
co_return undefined;
}
Value w1053(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1053(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30218
static Sleeper g1097(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_12577 = c.fn->held_()[0]; const Value S37_12572 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16934 = o_12577; ({ const Value t16935[] = {add(get(S37_12572, NM(0), SITE(10857)), Value(2.0)), get(S37_12572, NM(88), SITE(10858))}; invoke(t16934, NM(898), SITE(10859), t16935, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16936 = o_12577; ({ const Value t16937[] = {TX(752), Value(2.0)}; invoke(t16936, NM(902), SITE(10860), t16937, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16938 = o_12577; invoke(t16938, NM(904), SITE(10861), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1097(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1097(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30560
static Sleeper g1135(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12660 = c[0]; 
Value a2_12661 = ({ const Value t17561 = S37_12660; ({ const Value t17562[] = {TX(679), TX(35)}; invoke(t17561, NM(900), SITE(11299), t17562, uint32_t(2)); }); }); Value b_12662 = ({ const Value t17563 = S37_12660; ({ const Value t17564[] = {({ const Value t17565 = S37_12660; ({ const Value t17566[] = {TX(662), TX(933)}; invoke(t17565, NM(899), SITE(11300), t17566, uint32_t(2)); }); }), TX(32)}; invoke(t17563, NM(900), SITE(11301), t17564, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17567 = S37_12660; ({ const Value t17568[] = {({ const Value t17569 = a2_12661; ({ const Value t17570[] = {Value((num(get(S37_12660, NM(0), SITE(11302))) - 0.6)), get(S37_12660, NM(88), SITE(11303))}; invoke(t17569, NM(898), SITE(11304), t17570, uint32_t(2)); }); }), ({ const Value t17571 = b_12662; ({ const Value t17572[] = {add(get(S37_12660, NM(0), SITE(11305)), Value(0.6)), get(S37_12660, NM(88), SITE(11306))}; invoke(t17571, NM(898), SITE(11307), t17572, uint32_t(2)); }); })}; invoke(t17567, NM(240), SITE(11308), t17568, uint32_t(2)); }); })});
(void)({ const Value t17573 = S37_12660; ({ const Value t17574[] = {TX(913), Value((-12.0)), a2_12661}; invoke(t17573, NM(882), SITE(11309), t17574, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17575 = S37_12660; ({ const Value t17576[] = {({ const Value t17577 = a2_12661; ({ const Value t17578[] = {TX(913), Value(4.0)}; invoke(t17577, NM(902), SITE(11310), t17578, uint32_t(2)); }); }), ({ const Value t17579 = b_12662; ({ const Value t17580[] = {TX(913), Value(4.0)}; invoke(t17579, NM(902), SITE(11311), t17580, uint32_t(2)); }); })}; invoke(t17575, NM(240), SITE(11312), t17576, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17581 = S37_12660; ({ const Value t17582[] = {({ const Value t17583 = a2_12661; ({ const Value t17584[] = {TX(1137), Value(1.0)}; invoke(t17583, NM(902), SITE(11313), t17584, uint32_t(2)); }); }), ({ const Value t17585 = b_12662; ({ const Value t17586[] = {TX(916), Value(1.0)}; invoke(t17585, NM(902), SITE(11314), t17586, uint32_t(2)); }); })}; invoke(t17581, NM(240), SITE(11315), t17582, uint32_t(2)); }); })});
{ double i_12664 = 0.0;
for (; (i_12664 < 3.0); (i_12664 = (i_12664 + 1.0))) {
{
(void)(co_await Each{({ const Value t17588 = S37_12660; ({ const Value t17589[] = {({ const Value t17590 = a2_12661; ({ const Value t17591[] = {(truthy(double(i32(i_12664) & i32(1.0))) ? TX(173) : TX(1138)), Value(1.1)}; invoke(t17590, NM(902), SITE(11316), t17591, uint32_t(2)); }); }), ({ const Value t17592 = b_12662; ({ const Value t17593[] = {(truthy(double(i32(i_12664) & i32(1.0))) ? TX(1138) : TX(173)), Value(1.1)}; invoke(t17592, NM(902), SITE(11317), t17593, uint32_t(2)); }); })}; invoke(t17588, NM(240), SITE(11318), t17589, uint32_t(2)); }); })});
(void)({ const Value t17594 = S37_12660; ({ const Value t17595[] = {TX(974), Value((-12.0)), a2_12661}; invoke(t17594, NM(882), SITE(11319), t17595, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t17596 = S37_12660; ({ const Value t17597[] = {({ const Value t17598 = a2_12661; ({ const Value t17599[] = {TX(995), Value(2.0)}; invoke(t17598, NM(902), SITE(11320), t17599, uint32_t(2)); }); }), ({ const Value t17600 = b_12662; ({ const Value t17601[] = {TX(995), Value(2.0)}; invoke(t17600, NM(902), SITE(11321), t17601, uint32_t(2)); }); })}; invoke(t17596, NM(240), SITE(11322), t17597, uint32_t(2)); }); })});
Value w_12663 = ({ const Value t17602 = S37_12660; ({ const Value t17603[] = {TX(661), TX(32)}; invoke(t17602, NM(900), SITE(11323), t17603, uint32_t(2)); }); });
(void)({ const Value t17604 = TX(972); set(w_12663, NM(10), t17604, SITE(11324)); t17604; });
(void)(co_await Each{({ const Value t17605 = w_12663; ({ const Value t17606[] = {add(get(S37_12660, NM(0), SITE(11325)), Value(1.8)), get(S37_12660, NM(88), SITE(11326)), made(SHAPE(175), {Value(1.8)})}; invoke(t17605, NM(898), SITE(11327), t17606, uint32_t(3)); }); })});
(void)({ const double t17607 = (-1.0); set(w_12663, NM(96), Value(t17607), SITE(11328)); t17607; });
(void)({ const Value t17608 = S37_12660; ({ const Value t17609[] = {TX(47), add(get(S37_12660, NM(0), SITE(11329)), Value(1.3)), Value((num(get(S37_12660, NM(88), SITE(11330))) - 0.1)), made(SHAPE(177), {Value((-1.0))})}; invoke(t17608, NM(907), SITE(11331), t17609, uint32_t(4)); }); });
(void)({ const Value t17610 = S37_12660; ({ const Value t17611[] = {TX(973), Value((-8.0)), w_12663}; invoke(t17610, NM(882), SITE(11332), t17611, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17612 = w_12663; ({ const Value t17613[] = {TX(925), Value(1.0)}; invoke(t17612, NM(902), SITE(11333), t17613, uint32_t(2)); }); })});
(void)({ const Value t17614 = S37_12660; ({ const Value t17615[] = {TX(985), get(S37_12660, NM(0), SITE(11334)), get(S37_12660, NM(88), SITE(11335)), Value(120.0), made(SHAPE(190), {Value(0.9)})}; invoke(t17614, NM(913), SITE(11336), t17615, uint32_t(5)); }); });
(void)({ const Value t17617 = ({ const Value t17616 = TX(619); set(b_12662, NM(95), t17616, SITE(11337)); t17616; }); set(a2_12661, NM(95), t17617, SITE(11338)); t17617; });
(void)(co_await Each{({ const Value t17618 = w_12663; ({ const Value t17619[] = {TX(913), Value(4.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t17618, NM(902), SITE(11339), t17619, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17620 = S37_12660; ({ const Value t17621[] = {({ const Value t17622 = a2_12661; ({ const Value t17623[] = {TX(698), Value(2.0)}; invoke(t17622, NM(902), SITE(11340), t17623, uint32_t(2)); }); }), ({ const Value t17624 = b_12662; ({ const Value t17625[] = {TX(698), Value(2.0)}; invoke(t17624, NM(902), SITE(11341), t17625, uint32_t(2)); }); })}; invoke(t17620, NM(240), SITE(11342), t17621, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17626 = S37_12660; ({ const Value t17627[] = {({ const Value t17628 = a2_12661; ({ const Value t17629[] = {TX(1101), Value(2.0)}; invoke(t17628, NM(902), SITE(11343), t17629, uint32_t(2)); }); }), ({ const Value t17630 = b_12662; ({ const Value t17631[] = {TX(1101), Value(2.0)}; invoke(t17630, NM(902), SITE(11344), t17631, uint32_t(2)); }); })}; invoke(t17626, NM(240), SITE(11345), t17627, uint32_t(2)); }); })});
(void)({ const Value t17632 = S37_12660; ({ const Value t17633[] = {TX(722), Value((-16.0)), b_12662}; invoke(t17632, NM(882), SITE(11346), t17633, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17634 = S37_12660; ({ const Value t17635[] = {({ const Value t17636 = a2_12661; ({ const Value t17637[] = {Value((-1.0))}; invoke(t17636, NM(904), SITE(11347), t17637, uint32_t(1)); }); }), ({ const Value t17638 = b_12662; ({ const Value t17639[] = {Value(1.0)}; invoke(t17638, NM(904), SITE(11348), t17639, uint32_t(1)); }); }), ({ const Value t17640 = w_12663; ({ const Value t17641[] = {Value(1.0)}; invoke(t17640, NM(904), SITE(11349), t17641, uint32_t(1)); }); })}; invoke(t17634, NM(240), SITE(11350), t17635, uint32_t(3)); }); })});
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31514
Value w1252(const Call& c) { (void)c;     Value q2_12934 = c[0]; 
return Value(({ const bool t19544 = true; set(q2_12934, NM(908), Value(t19544), SITE(12613)); t19544; }));
}
// function 31702
Value w1266(const Call& c) { (void)c;     Value a2_12988 = c[0]; 
return ({ const Value t19953 = a2_12988; ({ const Value t19954[] = {TX(898), Value(3.0)}; invoke(t19953, NM(902), SITE(12900), t19954, uint32_t(2)); }); });
}
// leap 31798
static Sleeper g1278(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13023 = c[0]; Value a2_13024 = c[1]; Value x_13025 = c[2]; Value t20115 = c[3]; if (t20115.undef()) t20115 = Value(0.3); Value high4_13026 = t20115; 
double d_13027 = (less(x_13025, get(a2_13024, NM(0), SITE(13000)), 1) ? 1.0 : (-1.0));
(void)({ const double t20116 = d_13027; set(a2_13024, NM(96), Value(t20116), SITE(13001)); t20116; });
while ((((num(x_13025) - num(get(a2_13024, NM(0), SITE(13002)))) * d_13027) > 0.05)) {
{
{ double n3_13032 = 0.0;
for (; truthy(({ const bool t20121 = (n3_13032 < 600.0); !t20121 ? Value(t20121) : ({ const Value t20118 = get(S37_13023, NM(852), SITE(13003)); ({ const Value t20119[] = {({ Value t20120 = get(a2_13024, NM(0), SITE(13004)); add(t20120, Value((d_13027 * Jmin(1.8, (std::fabs((num(x_13025) - num(get(a2_13024, NM(0), SITE(13005))))) + 0.3))))); }), get(a2_13024, NM(88), SITE(13006)), get(a2_13024, NM(0), SITE(13007)), get(a2_13024, NM(88), SITE(13008))}; invoke(t20118, NM(921), SITE(13009), t20119, uint32_t(4)); }); }); })); (n3_13032 = (n3_13032 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13028 = 0.0;
Value x02_13029 = get(a2_13024, NM(0), SITE(13010)); double w_13030 = Jmin(1.5, std::fabs((num(x_13025) - num(x02_13029)))); double T4_13031 = (2.0 * std::sqrt(((2.0 * num(high4_13026)) / 1.62)));
(void)({ const Value t20122 = TX(940); set(a2_13024, NM(95), t20122, SITE(13011)); t20122; });
while ((t_13028 < 1.0)) {
{
(void)(t_13028 = Jmin(1.0, ({ double t20123 = t_13028; (t20123 + (num((co_await Rest{undefined})) / T4_13031)); })));
(void)({ const Value t20124 = add(x02_13029, Value(((d_13027 * w_13030) * t_13028))); set(a2_13024, NM(0), t20124, SITE(13012)); t20124; });
(void)({ const double t20127 = ({ double t20126 = ({ double t20125 = (4.0 * num(high4_13026)); (t20125 * t_13028); }); (t20126 * (1.0 - t_13028)); }); set(a2_13024, NM(616), Value(t20127), SITE(13013)); t20127; });
}
}
(void)({ const double t20128 = 0.0; set(a2_13024, NM(616), Value(t20128), SITE(13014)); t20128; });
(void)({ const Value t20129 = TX(51); set(a2_13024, NM(95), t20129, SITE(13015)); t20129; });
(void)(co_await Each{({ const Value t20130 = S37_13023; ({ const Value t20131[] = {Value(0.14)}; invoke(t20130, NM(835), SITE(13016), t20131, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1278(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1278(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32097
static Sleeper g1312(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13135 = c[0]; 
Value l_13136 = ({ const Value t20855[] = {S37_13135, listed({TX(934), TX(711)}), Value(2.0)}; call(G.group3_982, undefined, t20855, uint32_t(3)); });
(void)(co_await Each{({ const Value t20856 = S37_13135; ({ const Value t20857[] = {({ const Value t20858 = element(l_13136, 0.0); ({ const Value t20859[] = {Value((num(get(S37_13135, NM(0), SITE(13453))) - 0.7)), get(S37_13135, NM(88), SITE(13454)), G.slow_980}; invoke(t20858, NM(898), SITE(13455), t20859, uint32_t(3)); }); }), ({ const Value t20860 = element(l_13136, 1.0); ({ const Value t20861[] = {add(get(S37_13135, NM(0), SITE(13456)), Value(0.8)), get(S37_13135, NM(88), SITE(13457)), G.slow_980}; invoke(t20860, NM(898), SITE(13458), t20861, uint32_t(3)); }); })}; invoke(t20856, NM(240), SITE(13459), t20857, uint32_t(2)); }); })});
(void)({ const double t20862 = 1.0; set(element(l_13136, 0.0), NM(96), Value(t20862), SITE(13460)); t20862; });
(void)({ const double t20863 = (-1.0); set(element(l_13136, 1.0), NM(96), Value(t20863), SITE(13461)); t20863; });
Value T4_13137 = Value(array());
{ double i_13138 = 0.0;
for (; (i_13138 < 7.0); (i_13138 = (i_13138 + 1.0))) {
{
(void)(co_await Each{({ const Value t20865 = element(l_13136, double(i32(i_13138) & i32(1.0))); ({ const Value t20866[] = {TX(173), Value(1.6)}; invoke(t20865, NM(902), SITE(13462), t20866, uint32_t(2)); }); })});
(void)({ const Value t20867 = T4_13137; ({ const Value t20868[] = {({ const Value t20869 = S37_13135; ({ const Value t20870[] = {TX(80), ({ Value t20873 = get(S37_13135, NM(0), SITE(13463)); add(t20873, ({ const Value t20871 = S37_13135; ({ const Value t20872[] = {Value((-0.03)), Value(0.03)}; invoke(t20871, NM(97), SITE(13464), t20872, uint32_t(2)); }); })); }), Value((num(get(S37_13135, NM(88), SITE(13465))) - 0.05)), made(SHAPE(262), {Value((i_13138 * 0.19)), Value((1.0 - (i_13138 * 0.06))), ({ const Value t20874 = S37_13135; ({ const Value t20875[] = {TX(1271), TX(1272), TX(1273)}; invoke(t20874, NM(899), SITE(13466), t20875, uint32_t(3)); }); })})}; invoke(t20869, NM(907), SITE(13467), t20870, uint32_t(4)); }); })}; invoke(t20867, NM(5), SITE(13468), t20868, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20876 = element(l_13136, double(i32(i_13138) & i32(1.0))); ({ const Value t20877[] = {((i_13138 > 3.0) ? TX(780) : TX(909)), Value(1.2)}; invoke(t20876, NM(902), SITE(13469), t20877, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20878 = S37_13135; ({ const Value t20879[] = {({ const Value t20880 = element(l_13136, 0.0); ({ const Value t20881[] = {TX(781), Value(2.0)}; invoke(t20880, NM(902), SITE(13470), t20881, uint32_t(2)); }); }), ({ const Value t20882 = element(l_13136, 1.0); ({ const Value t20883[] = {TX(610), Value(2.0), made(SHAPE(98), {TX(614)})}; invoke(t20882, NM(902), SITE(13471), t20883, uint32_t(3)); }); })}; invoke(t20878, NM(240), SITE(13472), t20879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20884 = element(l_13136, 1.0); ({ const Value t20885[] = {TX(909), Value(1.0)}; invoke(t20884, NM(902), SITE(13473), t20885, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20886 = S37_13135; ({ Arr* t20887 = array(2); t20887->push(({ const Value t20888 = element(l_13136, 0.0); ({ const Value t20889[] = {TX(916), Value(2.6)}; invoke(t20888, NM(902), SITE(13474), t20889, uint32_t(2)); }); })); spread(t20887, ({ const Value t20890 = T4_13137; ({ const Value t20891[] = {Value(function(w1313, "", 2, {S37_13135}, 2))}; invoke(t20890, NM(41), SITE(13475), t20891, uint32_t(1)); }); })); const Value t20887r = invoke(t20886, NM(240), SITE(13476), t20887->a, uint32_t(t20887->n)); keep(t20887); t20887r; }); })});
(void)({ const Value t20892 = S37_13135; ({ const Value t20893[] = {TX(948), Value((-20.0)), element(l_13136, 1.0)}; invoke(t20892, NM(882), SITE(13477), t20893, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20894 = S37_13135; ({ Arr* t20895 = array(1); spread(t20895, ({ const Value t20896 = l_13136; ({ const Value t20897[] = {Value(function(w1314, "", 1, {}, 2))}; invoke(t20896, NM(41), SITE(13478), t20897, uint32_t(1)); }); })); const Value t20895r = invoke(t20894, NM(240), SITE(13479), t20895->a, uint32_t(t20895->n)); keep(t20895); t20895r; }); })});
(void)({ const Value t20898 = T4_13137; ({ const Value t20899[] = {Value(function(w1315, "", 1, {S37_13135}, 2))}; invoke(t20898, NM(12), SITE(13480), t20899, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20900 = S37_13135; ({ Arr* t20901 = array(1); spread(t20901, ({ const Value t20902 = l_13136; ({ const Value t20903[] = {Value(function(w1316, "", 1, {}, 2))}; invoke(t20902, NM(41), SITE(13481), t20903, uint32_t(1)); }); })); const Value t20901r = invoke(t20900, NM(240), SITE(13482), t20901->a, uint32_t(t20901->n)); keep(t20901); t20901r; }); })});
co_return undefined;
}
Value w1312(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1312(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32121
Value w1318(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13144 = c.fn->held_()[0];  Value a2_13146 = c[0]; Value i_13147 = c[1]; 
return ({ const Value t20937 = a2_13146; ({ const Value t20938[] = {Value(({ double t20939 = (num(get(S37_13144, NM(0), SITE(13503))) - 1.5); (t20939 + (num(i_13147) * 1.5)); })), get(S37_13144, NM(88), SITE(13504)), G.slow_980}; invoke(t20937, NM(898), SITE(13505), t20938, uint32_t(3)); }); });
}
// function 32126
Value w1322(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13153 = c[0]; 
return ({ const Value t20945 = a2_13153; ({ const Value t20946[] = {Value((-1.0)), G.slow_980}; invoke(t20945, NM(904), SITE(13509), t20946, uint32_t(2)); }); });
}
// pee 32236
static Sleeper g1327(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13175 = c[0]; Value d_13176 = c[1]; Value t21131 = c[2]; if (t21131.undef()) t21131 = ({ const Value t21132 = S37_13175; ({ const Value t21133[] = {Value(0.4)}; invoke(t21132, NM(584), SITE(13632), t21133, uint32_t(1)); }); }); Value girl_13177 = t21131; 
(void)({ const bool t21134 = true; set(d_13176, NM(903), Value(t21134), SITE(13633)); t21134; });
if (truthy(girl_13177)) {
(void)({ const double t21135 = 0.8; set(d_13176, NM(739), Value(t21135), SITE(13634)); t21135; });
} else {
(void)({ const bool t21136 = true; set(d_13176, NM(951), Value(t21136), SITE(13635)); t21136; });
}
(void)({ const Value t21137 = S37_13175; ({ const Value t21138[] = {TX(1194), Value((-30.0)), d_13176, Value(0.4)}; invoke(t21137, NM(882), SITE(13636), t21138, uint32_t(4)); }); });
Value secs_13178 = ({ const Value t21139 = S37_13175; ({ const Value t21140[] = {Value(2.2), Value(5.0)}; invoke(t21139, NM(97), SITE(13637), t21140, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21141 = S37_13175; ({ const Value t21142[] = {Value((num(secs_13178) * 0.4))}; invoke(t21141, NM(835), SITE(13638), t21142, uint32_t(1)); }); })});
(void)({ const Value t21143 = S37_13175; ({ const Value t21144[] = {TX(985), Value(({ Value t21145 = get(d_13176, NM(0), SITE(13639)); (num(t21145) - (num(get(d_13176, NM(96), SITE(13640))) * 0.3)); })), add(get(d_13176, NM(88), SITE(13641)), Value(0.05)), Value(90.0), made(SHAPE(190), {({ const Value t21146 = S37_13175; ({ const Value t21147[] = {Value(0.18), Value(0.4)}; invoke(t21146, NM(97), SITE(13642), t21147, uint32_t(2)); }); })})}; invoke(t21143, NM(913), SITE(13643), t21144, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21148 = S37_13175; ({ const Value t21149[] = {Value((num(secs_13178) * 0.6))}; invoke(t21148, NM(835), SITE(13644), t21149, uint32_t(1)); }); })});
(void)({ const double t21150 = 0.0; set(d_13176, NM(739), Value(t21150), SITE(13645)); t21150; });
(void)({ const bool t21151 = false; set(d_13176, NM(951), Value(t21151), SITE(13646)); t21151; });
(void)({ const bool t21152 = false; set(d_13176, NM(903), Value(t21152), SITE(13647)); t21152; });
co_return undefined;
}
Value w1327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bodies2 34082
Value f1428(Value L2_13505) { 
if (truthy(({ const bool t22772 = ({ Value t22771 = get(L2_13505, NM(955), SITE(14707)); equal(t22771, get(L2_13505, NM(104), SITE(14708))); }); !t22772 ? Value(t22772) : get(L2_13505, NM(956), SITE(14709)); }))) {
return get(L2_13505, NM(956), SITE(14710));
}
(void)({ const Value t22773 = get(L2_13505, NM(104), SITE(14711)); set(L2_13505, NM(955), t22773, SITE(14712)); t22773; });
Value l_13506 = Value(array());
for (Walk t22774(({ const Value t22775 = L2_13505; invoke(t22775, NM(240), SITE(14713), nullptr, uint32_t(0)); })); t22774.next();) { Value a2_13507 = t22774.now();
{
if (truthy(({ const Value t22779 = ({ const Value t22778 = ({ const Value t22777 = ({ const Value t22776 = get(a2_13507, NM(908), SITE(14714)); truthy(t22776) ? t22776 : get(a2_13507, NM(931), SITE(14715)); }); truthy(t22777) ? t22777 : get(a2_13507, NM(410), SITE(14716)); }); truthy(t22778) ? t22778 : Value(less(get(a2_13507, NM(616), SITE(14717)), Value(0.3), 1)); }); truthy(t22779) ? t22779 : get(a2_13507, NM(957), SITE(14718)); }))) {
continue;
}
Value f3_13508 = f1416(a2_13507);
if (truthy(f3_13508)) {
(void)({ const Value t22780 = l_13506; ({ const Value t22781[] = {made(SHAPE(270), {a2_13507, element(f3_13508, 0.0), element(f3_13508, 1.0)})}; invoke(t22780, NM(5), SITE(14719), t22781, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t22785 = get(L2_13505, NM(825), SITE(14720)); !truthy(t22785) ? t22785 : Value(equal(({ Value t22783; t22783 = ({ const Value t22784 = get(L2_13505, NM(909), SITE(14721)); if (t22784.none()) goto L22782; get(t22784, NM(9), SITE(14722)); }); L22782: t22783; }), TX(17))); }))) {
(void)({ const Value t22786 = l_13506; ({ const Value t22787[] = {made(SHAPE(270), {made(SHAPE(271), {Value((({ Value t22788 = get(get(L2_13505, NM(825), SITE(14723)), NM(0), SITE(14724)); (num(t22788) - (num(get(get(L2_13505, NM(825), SITE(14725)), NM(11), SITE(14726))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t22786, NM(5), SITE(14727), t22787, uint32_t(1)); }); });
}
return ({ const Value t22789 = l_13506; set(L2_13505, NM(956), t22789, SITE(14728)); t22789; });
}
// function 34183
Value w1435(const Call& c) { (void)c;   const Value last3_13561 = c.fn->held_()[0];  Value q2_13588 = c[0]; 
return Value(((num(q2_13588) * num(last3_13561)) < 0.0));
}
// r 38705
double f1505(Box* s2_14201) { 
return (num((s2_14201->v = Value(Jmod((num(s2_14201->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1505(const Call& c) { (void)c; Box* s2_14201 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1505(s2_14201)); }
// curve6 41390
Value f1529(Value pts3_14408, Value loop2_14409, Value go4_14358, Value p_14348) { 
Value n3_14410 = lengthOf(pts3_14408, SITE(16259));
if (!truthy(n3_14410)) {
return undefined;
}
Value m3_14412 = (truthy(loop2_14409) ? n3_14410 : Value((num(n3_14410) - 1.0)));

Value s2_14414 = element(pts3_14408, 0.0);
if (truthy(({ const Value t24785 = loop2_14409; !truthy(t24785) ? t24785 : get(s2_14414, NM(108), SITE(16260)); }))) {
{
Value e_14422 = f1530((num(n3_14410) - 1.0), loop2_14409, pts3_14408, n3_14410); double f3_14423 = ({ double t24788 = ({ Value t24786 = get(s2_14414, NM(33), SITE(16261)); (num(t24786) - num(get(e_14422, NM(33), SITE(16262)))); }); std::atan2(t24788, ({ Value t24787 = get(s2_14414, NM(0), SITE(16263)); (num(t24787) - num(get(e_14422, NM(0), SITE(16264)))); })); }); double g_14424 = (({ double t24791 = ({ Value t24789 = get(f1530(1.0, loop2_14409, pts3_14408, n3_14410), NM(33), SITE(16265)); (num(t24789) - num(get(s2_14414, NM(33), SITE(16266)))); }); std::atan2(t24791, ({ Value t24790 = get(f1530(1.0, loop2_14409, pts3_14408, n3_14410), NM(0), SITE(16267)); (num(t24790) - num(get(s2_14414, NM(0), SITE(16268)))); })); }) - f3_14423);
(void)({ Arr* t24792 = array(1); spread(t24792, ({ Value t24801 = f1530(1.0, loop2_14409, pts3_14408, n3_14410); f1531(s2_14414, t24801, ({ double t24799 = (num(get(s2_14414, NM(108), SITE(16269))) * std::fabs(std::tan((std::atan2(std::sin(g_14424), std::cos(g_14424)) / 2.0)))); double t24800 = (0.5 * ({ double t24795 = ({ Value t24793 = get(f1530(1.0, loop2_14409, pts3_14408, n3_14410), NM(0), SITE(16270)); (num(t24793) - num(get(s2_14414, NM(0), SITE(16271)))); }); Jhypot(t24795, ({ Value t24794 = get(f1530(1.0, loop2_14409, pts3_14408, n3_14410), NM(33), SITE(16272)); (num(t24794) - num(get(s2_14414, NM(33), SITE(16273)))); })); })); Jmin(Jmin(t24799, t24800), (0.5 * ({ double t24798 = ({ Value t24796 = get(e_14422, NM(0), SITE(16274)); (num(t24796) - num(get(s2_14414, NM(0), SITE(16275)))); }); Jhypot(t24798, ({ Value t24797 = get(e_14422, NM(33), SITE(16276)); (num(t24797) - num(get(s2_14414, NM(33), SITE(16277)))); })); }))); })); })); const Value t24792r = call(go4_14358, undefined, t24792->a, uint32_t(t24792->n)); keep(t24792); t24792r; });
}
} else {
(void)({ const Value t24802[] = {get(s2_14414, NM(0), SITE(16278)), get(s2_14414, NM(33), SITE(16279))}; call(go4_14358, undefined, t24802, uint32_t(2)); });
}
double i_14415 = 0.0;
if (truthy(({ const Value t24806 = ({ const Value t24803 = loop2_14409; !truthy(t24803) ? t24803 : Value(!truthy(get(s2_14414, NM(110), SITE(16280)))); }); !truthy(t24806) ? t24806 : Value(!truthy(({ const Value t24804 = pts3_14408; ({ const Value t24805[] = {Value(function(w1532, "", 1, {}, 2))}; invoke(t24804, NM(8), SITE(16281), t24805, uint32_t(1)); }); }))); }))) {
{
(void)f1522(p_14348, ({ Arr* t24807 = array(2); spread(t24807, pts3_14408); t24807->push(s2_14414); Value{t24807}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t24808 = loop2_14409; !truthy(t24808) ? t24808 : Value(!truthy(get(s2_14414, NM(110), SITE(16282)))); }))) {
{
while (!truthy(get(element(pts3_14408, i_14415), NM(110), SITE(16283)))) {
(i_14415 = (i_14415 + 1.0));
}
(void)({ const Value t24809 = p_14348; ({ const Value t24810[] = {get(element(pts3_14408, i_14415), NM(0), SITE(16284)), get(element(pts3_14408, i_14415), NM(33), SITE(16285))}; invoke(t24809, NM(148), SITE(16286), t24810, uint32_t(2)); }); });
}
}
{ Value e_14426 = add(Value(i_14415), m3_14412);
for (; less(Value(i_14415), e_14426, 0); ) {
{
Value a2_14427 = f1530(i_14415, loop2_14409, pts3_14408, n3_14410); Value b_14428 = f1530((i_14415 + 1.0), loop2_14409, pts3_14408, n3_14410); Value nxt_14429 = (truthy(({ const Value t24812 = loop2_14409; truthy(t24812) ? t24812 : Value(less(Value((i_14415 + 2.0)), n3_14410, 0)); })) ? f1530((i_14415 + 2.0), loop2_14409, pts3_14408, n3_14410) : null);
if (truthy(get(b_14428, NM(76), SITE(16287)))) {
{
(void)f1523(p_14348, a2_14427, b_14428);
(i_14415 = (i_14415 + 1.0));
continue;
}
}
if (truthy(({ const Value t24813 = get(a2_14427, NM(110), SITE(16288)); !truthy(t24813) ? t24813 : get(b_14428, NM(110), SITE(16289)); }))) {
{
if (truthy(({ const Value t24814 = get(b_14428, NM(108), SITE(16290)); !truthy(t24814) ? t24814 : nxt_14429; }))) {
{
double f3_14431 = ({ double t24817 = ({ Value t24815 = get(b_14428, NM(33), SITE(16291)); (num(t24815) - num(get(a2_14427, NM(33), SITE(16292)))); }); std::atan2(t24817, ({ Value t24816 = get(b_14428, NM(0), SITE(16293)); (num(t24816) - num(get(a2_14427, NM(0), SITE(16294)))); })); });
double g_14432 = (({ double t24820 = ({ Value t24818 = get(nxt_14429, NM(33), SITE(16295)); (num(t24818) - num(get(b_14428, NM(33), SITE(16296)))); }); std::atan2(t24820, ({ Value t24819 = get(nxt_14429, NM(0), SITE(16297)); (num(t24819) - num(get(b_14428, NM(0), SITE(16298)))); })); }) - f3_14431);
(void)(g_14432 = ({ double t24821 = std::sin(g_14432); std::atan2(t24821, std::cos(g_14432)); }));
double m4_14433 = ({ double t24829 = ({ Value t24822 = get(b_14428, NM(108), SITE(16299)); (num(t24822) * std::fabs(std::tan((g_14432 / 2.0)))); }); double t24830 = (0.5 * ({ double t24825 = ({ Value t24823 = get(b_14428, NM(0), SITE(16300)); (num(t24823) - num(get(a2_14427, NM(0), SITE(16301)))); }); Jhypot(t24825, ({ Value t24824 = get(b_14428, NM(33), SITE(16302)); (num(t24824) - num(get(a2_14427, NM(33), SITE(16303)))); })); })); Jmin(Jmin(t24829, t24830), (0.5 * ({ double t24828 = ({ Value t24826 = get(nxt_14429, NM(0), SITE(16304)); (num(t24826) - num(get(b_14428, NM(0), SITE(16305)))); }); Jhypot(t24828, ({ Value t24827 = get(nxt_14429, NM(33), SITE(16306)); (num(t24827) - num(get(b_14428, NM(33), SITE(16307)))); })); }))); }); const Value t24831 = listOf(f1531(b_14428, a2_14427, m4_14433)); Value x_14434 = element(t24831, 0.0); Value y_14435 = element(t24831, 1.0); const Value t24832 = listOf(f1531(b_14428, nxt_14429, m4_14433)); Value u_14436 = element(t24832, 0.0); Value v_14437 = element(t24832, 1.0);
(void)({ const Value t24833 = p_14348; ({ const Value t24834[] = {x_14434, y_14435}; invoke(t24833, NM(147), SITE(16308), t24834, uint32_t(2)); }); });
(void)({ Value t24835 = made(SHAPE(73), {x_14434, y_14435}); f1523(p_14348, t24835, made(SHAPE(293), {u_14436, v_14437, Value(std::tan((g_14432 / 4.0)))})); });
}
} else {
(void)({ const Value t24836 = p_14348; ({ const Value t24837[] = {get(b_14428, NM(0), SITE(16309)), get(b_14428, NM(33), SITE(16310))}; invoke(t24836, NM(147), SITE(16311), t24837, uint32_t(2)); }); });
}
(i_14415 = (i_14415 + 1.0));
continue;
}
}
Value run10_14430 = listed({a2_14427});
do {
(void)({ const Value t24838 = run10_14430; ({ const Value t24839[] = {f1530((i_14415 = (i_14415 + 1.0)), loop2_14409, pts3_14408, n3_14410)}; invoke(t24838, NM(5), SITE(16312), t24839, uint32_t(1)); }); });
} while ((less(Value(i_14415), e_14426, 0) && !truthy(get(f1530(i_14415, loop2_14409, pts3_14408, n3_14410), NM(110), SITE(16313)))));
(void)f1522(p_14348, run10_14430, undefined);
}
} }
return undefined;
}
// function 42043
Value w1603(const Call& c) { (void)c;   const Value p_14757 = c.fn->held_()[0]; const Value tone3_14767 = c.fn->held_()[1]; const Value ctx_14749 = c.fn->held_()[2];  Value c2_14871 = c[0]; Value n3_14872 = c[1]; 
return ({ const Value t25882 = element(p_14757, add(TX(166), n3_14872)); !truthy(t25882) ? t25882 : ({ ({ const Value t25878 = ({ const Value t25877[] = {c2_14871}; call(tone3_14767, undefined, t25877, uint32_t(1)); }); set(ctx_14749, NM(140), t25878, SITE(17072)); t25878; }); ({ const double t25879 = 1.5; set(ctx_14749, NM(144), Value(t25879), SITE(17073)); t25879; }); (({ const Value t25880 = ctx_14749; ({ const Value t25881[] = {element(p_14757, add(TX(166), n3_14872))}; invoke(t25880, NM(145), SITE(17074), t25881, uint32_t(1)); }); })); }); });
}
// h4 45353
Value f1681(double q2_15844, Value H6_15788, Value near13_15806, Box* i_15838, Value N8_15832) { Globals& G = *now_; 
return ({ const Value t28221[] = {get(H6_15788, NM(86), SITE(18396)), Value(((3200.0 + (num(get(near13_15806, NM(1167), SITE(18397))) * 16.0)) + q2_15844)), ({ Value t28222 = i_15838->v; add(t28222, Value((num(get(N8_15832, NM(97), SITE(18398))) * 7919.0))); })}; call(G.hash_29, undefined, t28221, uint32_t(3)); });
}
// q3 50788
Value f1893(Value p_17408, Value u_17409, double b_17406) { Globals& G = *now_; 
return ({ const Value t31041[] = {({ const Value t31042[] = {element(p_17408, 0.0), Value((num(element(u_17409, 0.0)) * 0.86)), Value(b_17406)}; call(G.mix_26, undefined, t31042, uint32_t(3)); }), ({ const Value t31043[] = {element(p_17408, 1.0), Value(((num(element(u_17409, 1.0)) * 0.7) + 0.004)), Value(b_17406)}; call(G.mix_26, undefined, t31043, uint32_t(3)); }), ({ const Value t31044[] = {element(p_17408, 2.0), Value(Jmin(num(element(u_17409, 2.0)), (-0.034))), Value(b_17406)}; call(G.mix_26, undefined, t31044, uint32_t(3)); })}; call(G.rgb2_1479, undefined, t31041, uint32_t(3)); });
}
// dazzle 51254
Value f1917(Value K_17674, double d_17675) { 
if ((std::fabs(d_17675) < 0.012)) {
return undefined;
}
const Value t31425 = K_17674; needObject(t31425); Value c2_17676 = get(t31425, NM(110), SITE(20201)); Value css11_17677 = get(t31425, NM(198), SITE(20202)); Value box10_17678 = get(t31425, NM(212), SITE(20203)); Value L2_17679 = get(t31425, NM(154), SITE(20204)); Value mixc14_17680 = get(t31425, NM(199), SITE(20205)); Value WHITE30_17681 = get(t31425, NM(1004), SITE(20206));
(void)({ const Value t31429 = ((d_17675 > 0.0) ? ({ const Value t31426[] = {({ const Value t31427[] = {get(L2_17679, NM(246), SITE(20207)), WHITE30_17681, Value(0.55)}; call(mixc14_17680, undefined, t31427, uint32_t(3)); }), Value(Jmin(0.42, (d_17675 * 0.55)))}; call(css11_17677, undefined, t31426, uint32_t(2)); }) : ({ const Value t31428[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_17675) * 0.62)))}; call(css11_17677, undefined, t31428, uint32_t(2)); })); set(c2_17676, NM(49), t31429, SITE(20208)); t31429; });
(void)({ const Value t31430 = c2_17676; ({ const Value t31431[] = {get(box10_17678, NM(0), SITE(20209)), get(box10_17678, NM(33), SITE(20210)), get(box10_17678, NM(30), SITE(20211)), get(box10_17678, NM(167), SITE(20212))}; invoke(t31430, NM(243), SITE(20213), t31431, uint32_t(4)); }); });
return undefined;
}
// function 51834
Value w1921(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17701 = c.fn->held_()[0];  Value q2_17703 = c[0]; 
return ({ const Value t31475 = ({ const Value t31472 = G.DOGGY_1579; ({ const Value t31473[] = {get(q2_17703, NM(18), SITE(20250))}; invoke(t31472, NM(10), SITE(20251), t31473, uint32_t(1)); }); }); !truthy(t31475) ? t31475 : Value((std::fabs(({ Value t31474 = get(q2_17703, NM(64), SITE(20252)); (num(t31474) - num(get(get(l_17701, NM(560), SITE(20253)), NM(64), SITE(20254)))); })) < 130.0)); });
}
// track3 54728
Value f2078(Value q2_19179, Value world_17716, Box* land_17732, Box* PX_17750, Box* PY_17751, Box* L2_17771, Box* ground4_17804, Box* c2_17714, Box* frost_17801, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* snowy7_17800, Box* white2_17765) { Globals& G = *now_; 
double z0_19180 = (num(f2197(get(q2_19179, NM(64), SITE(23151)), world_17716)) - 0.02); Value z1_19181 = add(get(q2_19179, NM(88), SITE(23152)), Value(1.5));
Value col_19183 = ({ const Value t36150[] = {({ const Value t36151 = L2_17771->v; ({ const Value t36152[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t36151, NM(237), SITE(23153), t36152, uint32_t(1)); }); }), ground4_17804->v, Value(0.45)}; call(G.mixc_1468, undefined, t36150, uint32_t(3)); });
(void)f2080((-1.0), (-0.32), 0.85, c2_17714, z0_19180, z1_19181, frost_17801, col_19183, q2_19179, world_17716, land_17732, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, snowy7_17800, white2_17765);
(void)f2080(0.32, 1.0, 0.85, c2_17714, z0_19180, z1_19181, frost_17801, col_19183, q2_19179, world_17716, land_17732, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, snowy7_17800, white2_17765);
(void)f2080((-0.32), 0.32, 0.4, c2_17714, z0_19180, z1_19181, frost_17801, col_19183, q2_19179, world_17716, land_17732, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, snowy7_17800, white2_17765);
return undefined;
}
// open10 52583
Value f2225(Value k2_19983, Box* land_17732, Box* n3_19956, Box* f3_17735, double i0_19959, Value R3_19962, Value lv_19980) { 
Value q2_19984 = ({ const Value t38018 = land_17732->v; ({ const Value t38019[] = {n3_19956->v, f3_17735->v, add(Value(i0_19959), k2_19983)}; invoke(t38018, NM(1363), SITE(24272), t38019, uint32_t(3)); }); });
return ({ const Value t38021 = element(get(R3_19962, NM(439), SITE(24273)), q2_19984); !truthy(t38021) ? t38021 : Value(({ Value t38020 = element(get(R3_19962, NM(167), SITE(24274)), q2_19984); less(t38020, add(lv_19980, Value(0.1)), 0); })); });
}
Value w2225(const Call& c) { (void)c; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_19956 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_19959 = num(c.fn->held_()[3]); const Value R3_19962 = c.fn->held_()[4]; const Value lv_19980 = c.fn->held_()[5]; return Value(f2225(c[0], land_17732, n3_19956, f3_17735, i0_19959, R3_19962, lv_19980)); }
// function 65730
Value w2477(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_21652 = c.fn->held_()[0]; const double w_21647 = num(c.fn->held_()[1]); const double a2_21646 = num(c.fn->held_()[2]);  Value K2_21655 = c[0]; Value P15_21656 = c[1]; 
const Value t41297 = K2_21655; needObject(t41297); Value c2_21657 = get(t41297, NM(110), SITE(26379)); Value L3_21658 = get(t41297, NM(154), SITE(26380)); double w9_21659 = (0.9 * num(get(P15_21656, NM(200), SITE(26381)))); double h9_21660 = (1.7 * num(get(P15_21656, NM(200), SITE(26382))));
{ double j_21661 = 0.0;
for (; (j_21661 < 7.0); (j_21661 = (j_21661 + 1.0))) {
{
(void)({ const Value t41299 = c2_21657; invoke(t41299, NM(141), SITE(26383), nullptr, uint32_t(0)); });
{ double e_21662 = Jmod((({ double t41301 = j_21661; (t41301 - Jmod(num(s2_21652), 7.0)); }) + 7.0), 7.0);
for (; (e_21662 < (w_21647 / 1.7)); (void)(e_21662 = (e_21662 + 7.0))) {
(void)({ const Value t41302 = c2_21657; ({ const Value t41303[] = {({ const Value t41304 = P15_21656; ({ const Value t41305[] = {Value(((a2_21646 + 0.5) + (e_21662 * 1.7)))}; invoke(t41304, NM(90), SITE(26384), t41305, uint32_t(1)); }); }), ({ const Value t41306 = P15_21656; ({ const Value t41307[] = {Value(2.0)}; invoke(t41306, NM(207), SITE(26385), t41307, uint32_t(1)); }); }), Value(w9_21659), Value(h9_21660)}; invoke(t41302, NM(235), SITE(26386), t41303, uint32_t(4)); }); });
} }
(void)({ const Value t41315 = ({ const Value t41308 = K2_21655; ({ const Value t41309[] = {({ const Value t41310 = K2_21655; ({ const Value t41311[] = {({ const Value t41312 = L3_21658; ({ const Value t41313[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t41312, NM(237), SITE(26387), t41313, uint32_t(1)); }); }), ({ const Value t41314[] = {K2_21655, Value(j_21661), Value(9.0)}; call(G.hue_1814, undefined, t41314, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L3_21658, NM(189), SITE(26388))))))}; invoke(t41310, NM(199), SITE(26389), t41311, uint32_t(3)); }); })}; invoke(t41308, NM(198), SITE(26390), t41309, uint32_t(1)); }); }); set(c2_21657, NM(49), t41315, SITE(26391)); t41315; });
(void)({ const Value t41316 = c2_21657; invoke(t41316, NM(143), SITE(26392), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// file 66876
Value f2529(Value K_21992, Value q2_21993, Value T4_21994, Value kind3_21995, Value n3_21996, double gap3_21997, double v_21998, double far6_21999, Value o_22000) { Globals& G = *now_; if (missing(o_22000)) o_22000 = Value(object()); 
double u_22001 = Jmod(num(({ double t42092 = ((num(get(K_21992, NM(105), SITE(26872))) * v_21998) / far6_21999); add(Value(t42092), ({ const Value t42090 = T4_21994; ({ const Value t42091[] = {Value(33.0)}; invoke(t42090, NM(108), SITE(26873), t42091, uint32_t(1)); }); })); })), 2.0); double dir_22002 = ((u_22001 < 1.0) ? 1.0 : (-1.0)); double a2_22003 = ((((u_22001 < 1.0) ? u_22001 : (2.0 - u_22001)) * far6_21999) - (far6_21999 / 2.0));
{ double j_22004 = 0.0;
for (; less(Value(j_22004), n3_21996, 0); (j_22004 = (j_22004 + 1.0))) {
{
double X_22005 = ({ Value t42097 = add(get(q2_21993, NM(64), SITE(26874)), Value(a2_22003)); (num(t42097) - ({ double t42096 = ((dir_22002 * j_22004) * gap3_21997); (t42096 * (1.0 + (0.2 * (num(({ const Value t42094 = T4_21994; ({ const Value t42095[] = {Value((50.0 + j_22004))}; invoke(t42094, NM(108), SITE(26875), t42095, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_22006 = ({ Value t42100 = get(q2_21993, NM(88), SITE(26876)); add(t42100, Value((1.2 * (num(({ const Value t42098 = T4_21994; ({ const Value t42099[] = {Value((60.0 + j_22004))}; invoke(t42098, NM(108), SITE(26877), t42099, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t42101[] = {K_21992, Value(X_22005), z_22006}; call(G.sees_2001, undefined, t42101, uint32_t(3)); }))) {
(void)({ const Value t42102 = K_21992; ({ const Value t42103[] = {(truthy(({ const Value t42105 = global(NM(136), SITE(26879)); ({ const Value t42106[] = {kind3_21995}; invoke(t42105, NM(1445), SITE(26880), t42106, uint32_t(1)); }); })) ? element(kind3_21995, ({ double t42104 = j_22004; Jmin(t42104, (num(lengthOf(kind3_21995, SITE(26878))) - 1.0)); })) : kind3_21995), Value(X_22005), z_22006, ({ Obj* t42107 = object(5); t42107->put(NM(96), Value(dir_22002)); t42107->put(NM(93), Value(({ double t42108 = (num(get(K_21992, NM(105), SITE(26881))) * v_21998); (t42108 + (j_22004 * 1.7)); }))); t42107->put(NM(311), get(o_22000, NM(311), SITE(26882))); t42107->put(NM(731), Value(({ double t42109 = (num(get(K_21992, NM(105), SITE(26883))) * 2.0); (t42109 + j_22004); }))); copyInto(t42107, ({ const Value t42115 = ({ Value t42111; t42111 = ({ const Value t42112 = o_22000; const Value t42113 = get(t42112, NM(944), SITE(26884)); if (t42113.none()) goto L42110; ({ const Value t42114[] = {Value(j_22004)}; call(t42113, t42112, t42114, uint32_t(1)); }); }); L42110: t42111; }); truthy(t42115) ? t42115 : Value(object()); })); Value{t42107}; })}; invoke(t42102, NM(926), SITE(26885), t42103, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_21993, NM(64), SITE(26886)), Value(a2_22003)), Value(dir_22002)});
}
// tint4 66907
Value f2533(Value q2_22031, Value K_22021) { 
return ({ const Value t42154 = K_22021; ({ const Value t42155[] = {({ const Value t42156 = K_22021; ({ const Value t42157[] = {({ const Value t42158 = get(K_22021, NM(154), SITE(26913)); ({ const Value t42159[] = {({ const Value t42160 = K_22021; ({ const Value t42161[] = {q2_22031}; invoke(t42160, NM(1452), SITE(26914), t42161, uint32_t(1)); }); })}; invoke(t42158, NM(237), SITE(26915), t42159, uint32_t(1)); }); }), get(get(K_22021, NM(154), SITE(26916)), NM(63), SITE(26917)), Value(0.15)}; invoke(t42156, NM(199), SITE(26918), t42157, uint32_t(3)); }); })}; invoke(t42154, NM(198), SITE(26919), t42155, uint32_t(1)); }); });
}
Value w2533(const Call& c) { (void)c; const Value K_22021 = c.fn->held_()[0]; return Value(f2533(c[0], K_22021)); }
// camping 67479
Value f2538(Value K_22058, Value X_22059, Value z_22060, Value i_22061, Value T4_22062) { Globals& G = *now_; 
Value P14_22063 = ({ const Value t42224[] = {K_22058, X_22059, z_22060}; call(G.spot_1992, undefined, t42224, uint32_t(3)); }); Value Q_22064 = Value(function(w2539, "Q", 1, {K_22058, X_22059, z_22060}, 2)); Value wood4_22065 = ({ const Value t42225 = T4_22062; ({ const Value t42226[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t42225, NM(143), SITE(26960), t42226, uint32_t(1)); }); }); bool big3_22066 = less(({ const Value t42227[] = {i_22061, Value(5.0)}; call(G.hash_29, undefined, t42227, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t42228 = add(X_22059, Value(9.0)); Value t42229 = add(z_22060, Value(1.5)); f2526(K_22058, TX(1956), t42228, t42229, Value(7.0), i_22061, Value(function(w2540, "", 1, {T4_22062}, 2)), undefined, undefined); });
(void)({ const Value t42230 = K_22058; ({ const Value t42231[] = {made(SHAPE(430), {(big3_22066 ? TX(1957) : TX(1958)), X_22059, Value(1.0), Value(0.0), Value(5.2), (big3_22066 ? TX(351) : TX(1959)), Value(0.0), Value(1.0), Value(true)}), z_22060, Value(function(w2541, "", 1, {z_22060, K_22058}, 2))}; invoke(t42230, NM(1454), SITE(26961), t42231, uint32_t(3)); }); });
(void)({ const Value t42232 = P14_22063; ({ const Value t42233[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t42234 = T4_22062; ({ const Value t42235[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t42234, NM(143), SITE(26962), t42235, uint32_t(1)); }); })}; invoke(t42232, NM(211), SITE(26963), t42233, uint32_t(2)); }); });
(void)({ const Value t42236 = P14_22063; ({ const Value t42237[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_22065, Value(1.3)}; invoke(t42236, NM(213), SITE(26964), t42237, uint32_t(3)); }); });
for (Walk t42238(listed({Value((-3.9)), Value((-2.9))})); t42238.next();) { Value a2_22071 = t42238.now();
(void)({ const Value t42239 = P14_22063; ({ const Value t42240[] = {listed({listed({listed({Value((num(a2_22071) - 0.25)), Value(0.0)}), listed({add(a2_22071, Value(0.2)), Value(0.46)}), listed({Value((num(a2_22071) - 0.3)), Value(0.5)}), listed({Value((num(a2_22071) - 0.42)), Value(1.0)})}), listed({listed({add(a2_22071, Value(0.22)), Value(0.0)}), listed({Value((num(a2_22071) - 0.22)), Value(0.46)})})}), get(T4_22062, NM(205), SITE(26965)), Value(1.1)}; invoke(t42239, NM(213), SITE(26966), t42240, uint32_t(3)); }); });
}
Value nite_22067 = ({ const Value t42241[] = {K_22058, i_22061}; call(G.lamp4_1982, undefined, t42241, uint32_t(2)); });
(void)({ const Value t42242[] = {K_22058, nite_22067, Value(function(w2542, "", 0, {K_22058, P14_22063, X_22059, z_22060, i_22061}, 2))}; call(G.show_1983, undefined, t42242, uint32_t(3)); });
(void)({ const Value t42243[] = {K_22058, Value((1.0 - num(nite_22067))), Value(function(w2543, "", 0, {K_22058, X_22059, z_22060, i_22061}, 2))}; call(G.show_1983, undefined, t42243, uint32_t(3)); });
(void)({ Q_22064; undefined; });
return undefined;
}
// function 68322
Value w2556(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22109 = c.fn->held_()[0]; const Value P14_22131 = c.fn->held_()[1]; const double X_22128 = num(c.fn->held_()[2]); const double z_22120 = num(c.fn->held_()[3]); Box* i_22127 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t42427 = get(K_22109, NM(110), SITE(27066)); invoke(t42427, NM(54), SITE(27067), nullptr, uint32_t(0)); });
(void)({ const Value t42428 = get(K_22109, NM(110), SITE(27068)); ({ const Value t42429[] = {Value(0.0), Value(({ Value t42433 = ({ const Value t42430 = P14_22131; ({ const Value t42431[] = {Value(0.0)}; invoke(t42430, NM(207), SITE(27069), t42431, uint32_t(1)); }); }); (num(t42433) - num(({ const Value t42432[] = {K_22109, Value((X_22128 + 6.0)), Value((z_22120 - 1.0))}; call(G.floor5_1991, undefined, t42432, uint32_t(3)); }))); }))}; invoke(t42428, NM(165), SITE(27070), t42429, uint32_t(2)); }); });
{ double j_22134 = 0.0;
for (; (j_22134 < 3.0); (j_22134 = (j_22134 + 1.0))) {
(void)({ const Value t42435 = K_22109; ({ const Value t42436[] = {Value(((X_22128 + 4.0) + (j_22134 * 1.7))), Value((z_22120 - 1.0)), ({ Obj* t42437 = object(4); copyInto(t42437, ({ const Value t42438 = K_22109; ({ const Value t42439[] = {({ Value t42440 = i_22127->v; add(t42440, Value(j_22134)); })}; invoke(t42438, NM(330), SITE(27071), t42439, uint32_t(1)); }); })); t42437->put(NM(95), TX(856)); t42437->put(NM(517), TX(918)); t42437->put(NM(96), Value((truthy(j_22134) ? (-1.0) : 1.0))); Value{t42437}; })}; invoke(t42435, NM(107), SITE(27072), t42436, uint32_t(3)); }); });
} }
(void)({ const Value t42441 = get(K_22109, NM(110), SITE(27073)); invoke(t42441, NM(61), SITE(27074), nullptr, uint32_t(0)); });
return undefined;
}
// function 73956
Value w2760(const Call& c) { (void)c;     Value q2_23939 = c[0]; 
return ({ const Value t46171 = get(q2_23939, NM(1555), SITE(29312)); truthy(t46171) ? t46171 : Value(0.0); });
}
// function 79949
Value w2830(const Call& c) { (void)c;   const Value f3_24642 = c.fn->held_()[0];  Value c2_24643 = c[0]; Value dim10_24644 = c[1]; Value x02_24645 = c[2]; Value q2_24646 = c[3]; 
(void)({ const Value t47604 = c2_24643; ({ const Value t47605[] = {Value((-num(x02_24645))), Value(0.0)}; invoke(t47604, NM(165), SITE(30133), t47605, uint32_t(2)); }); });
(void)({ const Value t47606[] = {c2_24643, dim10_24644, Value(function(w2831, "", 2, {dim10_24644, c2_24643}, 2)), q2_24646}; call(f3_24642, undefined, t47606, uint32_t(4)); });
return undefined;
}
// at14 80870
Value f2892(Value X_25208, Value PY_25189, Value world_25195, double z_25196) { 
return add(({ const Value t48910[] = {({ const Value t48911 = world_25195; ({ const Value t48912[] = {X_25208}; invoke(t48911, NM(344), SITE(30743), t48912, uint32_t(1)); }); }), Value(z_25196)}; call(PY_25189, undefined, t48910, uint32_t(2)); }), Value(1.0));
}
// function 83852
Value w2918(const Call& c) { (void)c;   const Value q2_25393 = c.fn->held_()[0];  Value o_25445 = c[0]; 
return Value(((!truthy(get(o_25445, NM(502), SITE(31274))) && ({ Value t49705 = get(o_25445, NM(64), SITE(31275)); less(t49705, Value((num(get(q2_25393, NM(75), SITE(31276))) - 260.0)), 1); })) && ({ Value t49706 = get(o_25445, NM(64), SITE(31277)); less(t49706, add(get(q2_25393, NM(76), SITE(31278)), Value(260.0)), 0); })));
}
// function 83914
Value w2926(const Call& c) { (void)c;   const Value eager_25397 = c.fn->held_()[0]; Box* S37_25394 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_25478 = c[0]; Value k_25479 = c[1]; 
return ({ const Value t49726 = ({ const Value t49725 = m3_25478; !truthy(t49725) ? t49725 : Value(f2922(k_25479, S37_25394)); }); !truthy(t49726) ? t49726 : Value(less(element(eager_25397, k_25479), Value(5.0), 0)); });
}
// tone 85797
Value w2983(const Call& c) { (void)c;   const Value K_25917 = c.fn->held_()[0];  Value v_25930 = c[0]; 
return f2982(v_25930, K_25917);
}
// want 86979
bool f3115(Value p_26719, Value pass2_26680, Value K_26678, double Zc_26689, Value G15_26688) { 
return (equal(pass2_26680, TX(652)) ? (!f3110(p_26719, K_26678, Zc_26689, G15_26688) && less(element(p_26719, 1.0), Value(36.0), 1)) : (equal(pass2_26680, TX(654)) ? (f3110(p_26719, K_26678, Zc_26689, G15_26688) && less(element(p_26719, 1.0), Value(36.0), 1)) : less(element(p_26719, 1.0), Value(36.0), 2)));
}
// heaven3 87409
Value f3164(Value E2_27005) { Globals& G = *now_; 
const Value t53138 = E2_27005; needObject(t53138); Value w_27006 = get(t53138, NM(101), SITE(33448)); Value s2_27007 = get(t53138, NM(64), SITE(33449)); Value c2_27008 = get(t53138, NM(110), SITE(33450)); Value L2_27009 = get(t53138, NM(154), SITE(33451)); Value box10_27010 = get(t53138, NM(212), SITE(33452)); Value right_27011 = get(t53138, NM(272), SITE(33453)); Value yh_27012 = get(t53138, NM(587), SITE(33454)); Value turn4_27013 = get(t53138, NM(341), SITE(33455)); Value f3_27014 = get(t53138, NM(166), SITE(33456)); Value time_27015 = get(t53138, NM(105), SITE(33457)); double view10_27016 = (num(({ const Value t53139 = w_27006; ({ const Value t53140[] = {s2_27007}; invoke(t53139, NM(390), SITE(33458), t53140, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_27017 = (num(f3_27014) / 444.0); double near13_27018 = M_PI;
if (less(get(L2_27009, NM(300), SITE(33459)), Value(0.02), 1)) {
{
Value el2_27024 = f3162(get(w_27006, NM(86), SITE(33460))); double px3_27025 = (truthy(get(get(E2_27005, NM(103), SITE(33463)), NM(40), SITE(33464))) ? Jmin((M_PI * 0.99), (((num(right_27011) - num(get(box10_27010, NM(0), SITE(33461)))) / 2.0) / num(f3_27014))) : std::atan((((num(right_27011) - num(get(box10_27010, NM(0), SITE(33462)))) / 2.0) / num(f3_27014)))); double top2_27026 = std::atan(((num(yh_27012) - num(get(box10_27010, NM(33), SITE(33465)))) / num(f3_27014)));
if (truthy(el2_27024)) {
{
double X02_27027 = ({ double t53141 = Jmod((Jmod(((view10_27016 - px3_27025) / G.TAU47_2621), 1.0) + 1.0), 1.0); (t53141 * G.NW_2635); }); double W8_27028 = ({ double t53142 = ((2.0 * px3_27025) / G.TAU47_2621); (t53142 * G.NW_2635); }); double y02_27029 = Jmax(0.0, ((0.5 - (top2_27026 / 2.2)) * G.NH_2636)); double y12_27030 = (0.5 * G.NH_2636); double one7_27031 = Jmin(W8_27028, (G.NW_2635 - X02_27027)); double cut3_27032 = ((one7_27031 / W8_27028) * (num(right_27011) - num(get(box10_27010, NM(0), SITE(33466)))));
(void)({ const double t53143 = (0.8 * num(get(L2_27009, NM(300), SITE(33467)))); set(c2_27008, NM(163), Value(t53143), SITE(33468)); t53143; });
(void)({ const Value t53144 = TX(290); set(c2_27008, NM(281), t53144, SITE(33469)); t53144; });
(void)({ const bool t53145 = true; set(c2_27008, NM(1136), Value(t53145), SITE(33470)); t53145; });
(void)({ const Value t53146 = c2_27008; ({ const Value t53147[] = {el2_27024, Value(X02_27027), Value(y02_27029), Value(one7_27031), Value((y12_27030 - y02_27029)), get(box10_27010, NM(0), SITE(33471)), get(box10_27010, NM(33), SITE(33472)), Value(cut3_27032), Value((num(yh_27012) - num(get(box10_27010, NM(33), SITE(33473)))))}; invoke(t53146, NM(164), SITE(33474), t53147, uint32_t(9)); }); });
if ((one7_27031 < (W8_27028 - 0.01))) {
(void)({ const Value t53148 = c2_27008; ({ const Value t53149[] = {el2_27024, Value(0.0), Value(y02_27029), Value((W8_27028 - one7_27031)), Value((y12_27030 - y02_27029)), add(get(box10_27010, NM(0), SITE(33475)), Value(cut3_27032)), get(box10_27010, NM(33), SITE(33476)), Value(((num(right_27011) - num(get(box10_27010, NM(0), SITE(33477)))) - cut3_27032)), Value((num(yh_27012) - num(get(box10_27010, NM(33), SITE(33478)))))}; invoke(t53148, NM(164), SITE(33479), t53149, uint32_t(9)); }); });
}
(void)({ const double t53150 = 1.0; set(c2_27008, NM(163), Value(t53150), SITE(33480)); t53150; });
(void)({ const Value t53151 = TX(99); set(c2_27008, NM(281), t53151, SITE(33481)); t53151; });
}
}
}
}
{
double sway_27033 = ({ double t53154 = ({ double t53152 = ((num(get(get(E2_27005, NM(103), SITE(33482)), NM(104), SITE(33483))) / 24.0) / 27.3); (t53152 * G.TAU47_2621); }); (t53154 + (6.0 * num(({ const Value t53153[] = {get(w_27006, NM(86), SITE(33484)), Value(1.0)}; call(G.hash_29, undefined, t53153, uint32_t(2)); })))); }); double az_27034 = (f3165((near13_27018 + (0.06 * std::sin(sway_27033))), MISSING, view10_27016) - 0.1); double el2_27035 = (0.245 + (0.035 * std::cos(sway_27033))); Value p_27036 = ({ const Value t53155[] = {Value(az_27034), Value(el2_27035)}; call(turn4_27013, undefined, t53155, uint32_t(2)); }); double r_27037 = (19.0 * big3_27017);
if (truthy(p_27036)) {
{
Value sun_27038 = get(get(E2_27005, NM(295), SITE(33485)), NM(230), SITE(33486)); Value li_27039 = f3157(made(SHAPE(496), {made(SHAPE(497), {({ Obj* t53156 = object(2); copyInto(t53156, sun_27038); t53156->put(NM(301), Value((view10_27016 + (1.35 * std::atan((1.5 * ({ double t53159 = (num(get(sun_27038, NM(301), SITE(33487))) - view10_27016); (t53159 - ({ double t53158 = G.TAU47_2621; (t53158 * Jround(({ double t53157 = (num(get(sun_27038, NM(301), SITE(33488))) - view10_27016); (t53157 / G.TAU47_2621); }))); })); }))))))); Value{t53156}; })})}), az_27034, el2_27035, undefined);
(void)({ const double t53160 = Jmax(0.2, num(element(li_27039, 1.0))); put(li_27039, Value(1.0), Value(t53160)); t53160; });
(void)({ Value t53163 = glue({TX(2145), Value(Jround((r_27037 * 4.0))), TX(477), ({ const Value t53161 = element(li_27039, 0.0); ({ const Value t53162[] = {Value(2.0)}; invoke(t53161, NM(157), SITE(33489), t53162, uint32_t(1)); }); }), TX(477), element(li_27039, 1.0)}); Value t53164 = element(p_27036, 0.0); Value t53165 = element(p_27036, 1.0); f3156(E2_27005, t53163, t53164, t53165, (56.0 * big3_27017), (56.0 * big3_27017), 1.0, Value(function(w3166, "", 1, {Value(r_27037), li_27039}, 2))); });
}
}
}
Value C4_27020 = f3154(w_27006, s2_27007);
if (truthy(C4_27020)) {
{
double az_27042 = f3165((near13_27018 + ({ double t53166 = (less(f3167(2.0, C4_27020), Value(0.5), 0) ? (-1.0) : 1.0); (t53166 * (0.5 + (0.4 * num(f3167(3.0, C4_27020))))); })), MISSING, view10_27016); double el2_27043 = (0.2 + (0.14 * num(f3167(4.0, C4_27020)))); Value p_27044 = ({ const Value t53167[] = {Value(az_27042), Value(el2_27043)}; call(turn4_27013, undefined, t53167, uint32_t(2)); }); Value q2_27045 = ({ const Value t53168[] = {get(get(get(E2_27005, NM(295), SITE(33490)), NM(230), SITE(33491)), NM(301), SITE(33492)), get(get(get(E2_27005, NM(295), SITE(33493)), NM(230), SITE(33494)), NM(298), SITE(33495))}; call(turn4_27013, undefined, t53168, uint32_t(2)); }); const Value t53169 = listOf(f3157(E2_27005, az_27042, el2_27043, undefined)); Value a2_27046 = element(t53169, 0.0);
if (truthy(p_27044)) {
{
Value away3_27048 = (truthy(q2_27045) ? Value(({ double t53172 = ({ Value t53170 = element(p_27044, 1.0); (num(t53170) - num(element(q2_27045, 1.0))); }); std::atan2(t53172, ({ Value t53171 = element(p_27044, 0.0); (num(t53171) - num(element(q2_27045, 0.0))); })); })) : add(a2_27046, Value(M_PI)));
(void)({ const Value t53173 = c2_27008; invoke(t53173, NM(54), SITE(33496), nullptr, uint32_t(0)); });
(void)({ const Value t53174 = c2_27008; ({ const Value t53175[] = {element(p_27044, 0.0), element(p_27044, 1.0)}; invoke(t53174, NM(165), SITE(33497), t53175, uint32_t(2)); }); });
(void)({ const Value t53176 = c2_27008; ({ const Value t53177[] = {away3_27048}; invoke(t53176, NM(531), SITE(33498), t53177, uint32_t(1)); }); });
double W8_27049 = ((110.0 + (70.0 * num(f3167(5.0, C4_27020)))) * big3_27017);
(void)({ const Value t53179 = ({ const Value t53178[] = {Value(0.7), Value(1.0), get(L2_27009, NM(300), SITE(33499))}; call(G.mix_26, undefined, t53178, uint32_t(3)); }); set(c2_27008, NM(163), t53179, SITE(33500)); t53179; });
if (less(f3167(6.0, C4_27020), Value(0.5), 0)) {
(void)({ const Value t53180 = c2_27008; ({ const Value t53181[] = {Value(1.0), Value((-1.0))}; invoke(t53180, NM(137), SITE(33501), t53181, uint32_t(2)); }); });
}
(void)f3160(c2_27008, W8_27049);
(void)({ const Value t53182 = c2_27008; invoke(t53182, NM(61), SITE(33502), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3168(E2_27005, view10_27016, turn4_27013, big3_27017);
return undefined;
}
Value w3164(const Call& c) { (void)c;  return Value(f3164(c[0])); }
// tint 87927
Value w3179(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27194 = c.fn->held_()[0];  Value v_27232 = c[0]; 
return ({ const Value t53597[] = {K_27194, ({ const Value t53598[] = {v_27232}; call(G.hexa_2667, undefined, t53598, uint32_t(1)); }), Value(0.92)}; call(G.lit3_2652, undefined, t53597, uint32_t(3)); });
}
// baybridge 91671
Value f3346(Value K_28527, Value X_28528, double D9_28529) { Globals& G = *now_; if (missing(D9_28529)) D9_28529 = 960.0; 
const Value t56362 = K_28527; needObject(t56362); Value L2_28530 = get(t56362, NM(154), SITE(35472)); Value mixc14_28531 = get(t56362, NM(199), SITE(35473)); Value css11_28532 = get(t56362, NM(198), SITE(35474)); Value tone3_28533 = get(t56362, NM(256), SITE(35475)); double m3_28534 = ({ Value t56363 = get(K_28527, NM(166), SITE(35476)); (num(t56363) / num(add(Value(D9_28529), get(K_28527, NM(257), SITE(35477))))); }); Value x_28535 = ({ const Value t56364 = K_28527; ({ const Value t56365[] = {X_28528, Value(D9_28529)}; invoke(t56364, NM(268), SITE(35478), t56365, uint32_t(2)); }); }); double W8_28536 = 760.0;
if ((less(x_28535, Value((num(get(get(K_28527, NM(212), SITE(35479)), NM(0), SITE(35480))) - (W8_28536 * m3_28534))), 0) || less(x_28535, add(get(K_28527, NM(272), SITE(35481)), Value((W8_28536 * m3_28534))), 1))) {
return undefined;
}
Value n3_28537 = ({ const Value t56366[] = {K_28527}; call(G.eve3_2801, undefined, t56366, uint32_t(1)); }); double dim10_28538 = (0.3 * (1.0 - num(get(L2_28530, NM(231), SITE(35482))))); Value pale2_28539 = ({ const Value t56367[] = {({ const Value t56368[] = {({ const Value t56369[] = {({ const Value t56370[] = {Value(D9_28529), ({ const Value t56371 = L2_28530; ({ const Value t56372[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t56371, NM(237), SITE(35483), t56372, uint32_t(1)); }); })}; call(tone3_28533, undefined, t56370, uint32_t(2)); }), get(L2_28530, NM(63), SITE(35484)), Value(dim10_28538)}; call(mixc14_28531, undefined, t56369, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_28537)))}; call(mixc14_28531, undefined, t56368, uint32_t(3)); })}; call(css11_28532, undefined, t56367, uint32_t(1)); }); Value steel_28540 = ({ const Value t56373[] = {({ const Value t56374[] = {({ const Value t56375[] = {({ const Value t56376[] = {Value(D9_28529), ({ const Value t56377 = L2_28530; ({ const Value t56378[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t56377, NM(237), SITE(35485), t56378, uint32_t(1)); }); })}; call(tone3_28533, undefined, t56376, uint32_t(2)); }), get(L2_28530, NM(63), SITE(35486)), Value(dim10_28538)}; call(mixc14_28531, undefined, t56375, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_28537)))}; call(mixc14_28531, undefined, t56374, uint32_t(3)); })}; call(css11_28532, undefined, t56373, uint32_t(1)); }); Value P14_28541 = ({ const Value t56379[] = {K_28527, x_28535, ({ const Value t56380 = K_28527; ({ const Value t56381[] = {Value(0.0), Value(D9_28529)}; invoke(t56380, NM(269), SITE(35487), t56381, uint32_t(2)); }); }), Value(m3_28534), TX(1433)}; call(G.pen6_2792, undefined, t56379, uint32_t(5)); }); double T4_28542 = 285.0; Value cab3_28543 = Value(array()); Value han_28544 = Value(array()); Value beads_28545 = Value(array());
{ double a2_28550 = (-399.0);
for (; (a2_28550 <= 399.0); (void)(a2_28550 = (a2_28550 + 14.25))) {
{
(void)({ const Value t56383 = cab3_28543; ({ const Value t56384[] = {listed({Value(a2_28550), f3347(a2_28550, T4_28542)})}; invoke(t56383, NM(5), SITE(35488), t56384, uint32_t(1)); }); });
if ((std::fabs(a2_28550) < 392.0)) {
{
(void)({ const Value t56385 = han_28544; ({ const Value t56386[] = {listed({listed({Value(a2_28550), f3347(a2_28550, T4_28542)}), listed({Value(a2_28550), Value(55.0)})})}; invoke(t56385, NM(5), SITE(35489), t56386, uint32_t(1)); }); });
(void)({ const Value t56387 = beads_28545; ({ const Value t56388[] = {listed({Value(a2_28550), f3347(a2_28550, T4_28542)})}; invoke(t56387, NM(5), SITE(35490), t56388, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t56389 = P14_28541; ({ const Value t56390[] = {listed({listed({Value((-W8_28536)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W8_28536), Value(4.0)}), listed({Value(W8_28536), Value(0.0)}), listed({Value((W8_28536 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W8_28536) + 40.0)), Value(0.0)}), listed({Value((-W8_28536)), Value(0.0)})}), steel_28540, Value(false)}; invoke(t56389, NM(211), SITE(35491), t56390, uint32_t(3)); }); });
(void)({ const Value t56391 = P14_28541; ({ const Value t56392[] = {listed({listed({listed({Value((-W8_28536)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W8_28536), Value(8.0)})})}), pale2_28539, Value(Jmax(1.0, (3.0 * m3_28534)))}; invoke(t56391, NM(213), SITE(35492), t56392, uint32_t(3)); }); });
{ double a2_28551 = ((-W8_28536) + 90.0);
for (; (a2_28551 < W8_28536); (void)(a2_28551 = (a2_28551 + 60.0))) {
if ((std::fabs(a2_28551) > 405.0)) {
(void)({ const Value t56394 = P14_28541; ({ const Value t56395[] = {Value((a2_28551 - 3.0)), Value(0.0), Value(6.0), ({ const Value t56396[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_28551) - 399.0) / (W8_28536 - 399.0)))}; call(G.mix_26, undefined, t56396, uint32_t(3)); }), steel_28540, Value(false)}; invoke(t56394, NM(212), SITE(35493), t56395, uint32_t(6)); }); });
}
} }
Value tr_28547 = Value(array());
{ double a2_28552 = (-399.0);
for (; (a2_28552 < 399.0); (void)(a2_28552 = (a2_28552 + 14.25))) {
(void)({ const Value t56398 = tr_28547; ({ const Value t56399[] = {listed({listed({Value(a2_28552), Value(44.0)}), listed({Value((a2_28552 + 7.0)), Value(52.0)}), listed({Value((a2_28552 + 14.25)), Value(44.0)})})}; invoke(t56398, NM(5), SITE(35494), t56399, uint32_t(1)); }); });
} }
(void)({ const Value t56400 = P14_28541; ({ const Value t56401[] = {tr_28547, ({ const Value t56402[] = {({ const Value t56403[] = {get(L2_28530, NM(63), SITE(35495)), get(L2_28530, NM(246), SITE(35496)), Value(0.4)}; call(mixc14_28531, undefined, t56403, uint32_t(3)); }), Value(0.5)}; call(css11_28532, undefined, t56402, uint32_t(2)); }), Value(0.5)}; invoke(t56400, NM(213), SITE(35497), t56401, uint32_t(3)); }); });
(void)({ const Value t56404 = P14_28541; ({ const Value t56405[] = {han_28544, pale2_28539, Value(0.45)}; invoke(t56404, NM(213), SITE(35498), t56405, uint32_t(3)); }); });
(void)({ const Value t56406 = P14_28541; ({ const Value t56407[] = {listed({cab3_28543}), pale2_28539, Value(Jmax(1.0, (2.2 * m3_28534)))}; invoke(t56406, NM(213), SITE(35499), t56407, uint32_t(3)); }); });
for (Walk t56408(listed({Value((-1.0)), Value(1.0)})); t56408.next();) { Value d_28553 = t56408.now();
{
(void)({ const Value t56409 = P14_28541; ({ const Value t56410[] = {listed({listed({Value(((num(d_28553) * T4_28542) - 9.0)), Value(0.0)}), listed({Value(((num(d_28553) * T4_28542) - 5.0)), Value(126.0)}), listed({Value(((num(d_28553) * T4_28542) - 1.6)), Value(126.0)}), listed({Value(((num(d_28553) * T4_28542) - 3.6)), Value(0.0)})}), pale2_28539, Value(false)}; invoke(t56409, NM(211), SITE(35500), t56410, uint32_t(3)); }); });
(void)({ const Value t56411 = P14_28541; ({ const Value t56412[] = {listed({listed({Value(((num(d_28553) * T4_28542) + 9.0)), Value(0.0)}), listed({Value(((num(d_28553) * T4_28542) + 5.0)), Value(126.0)}), listed({Value(((num(d_28553) * T4_28542) + 1.6)), Value(126.0)}), listed({Value(((num(d_28553) * T4_28542) + 3.6)), Value(0.0)})}), pale2_28539, Value(false)}; invoke(t56411, NM(211), SITE(35501), t56412, uint32_t(3)); }); });
for (Walk t56413(listed({Value(62.0), Value(96.0), Value(118.0)})); t56413.next();) { Value h4_28554 = t56413.now();
(void)({ const Value t56414 = P14_28541; ({ const Value t56415[] = {Value(((num(d_28553) * T4_28542) - 6.0)), h4_28554, Value(12.0), Value(4.0), pale2_28539, Value(false)}; invoke(t56414, NM(212), SITE(35502), t56415, uint32_t(6)); }); });
}
(void)({ const Value t56416 = P14_28541; ({ const Value t56417[] = {Value(((num(d_28553) * T4_28542) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_28540, Value(false)}; invoke(t56416, NM(212), SITE(35503), t56417, uint32_t(6)); }); });
}
}
if (less(n3_28537, Value(0.03), 1)) {
{
Value d_28555 = ({ const Value t56418[] = {K_28527}; call(G.dayOf2_2789, undefined, t56418, uint32_t(1)); }); Value q2_28556 = ((less(d_28555, Value(80.0), 1) && less(d_28555, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_28557 = ({ Value t56420 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t56420, Jmod(std::floor((num(({ const Value t56419[] = {K_28527}; call(G.hourOf_2790, undefined, t56419, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t56421[] = {K_28527, P14_28541, ({ const Value t56422 = beads_28545; ({ const Value t56423[] = {Value(function(w3348, "", 2, {}, 2))}; invoke(t56422, NM(4), SITE(35504), t56423, uint32_t(1)); }); }), ((less(d_28555, Value(334.0), 1) || less(d_28555, Value(6.0), 0)) ? q22_28557 : q2_28556), n3_28537, Value(1.1)}; call(G.lampRow_2128, undefined, t56421, uint32_t(6)); });
const Value t56424 = K_28527; needObject(t56424); Value c2_28558 = get(t56424, NM(110), SITE(35505));
(void)({ const Value t56426 = ({ const Value t56425[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_28537)))}; call(css11_28532, undefined, t56425, uint32_t(2)); }); set(c2_28558, NM(49), t56426, SITE(35506)); t56426; });
{ double e_28561 = 0.0;
for (; (e_28561 < 26.0); (e_28561 = (e_28561 + 1.0))) {
{
double u_28562 = (Jmod((Jmod(({ double t56431 = ({ double t56429 = ({ Value t56428 = get(K_28527, NM(105), SITE(35507)); (num(t56428) * (truthy(double(i32(e_28561) & i32(1.0))) ? 17.0 : (-15.0))); }); (t56429 + (e_28561 * 61.0)); }); (t56431 + (9.0 * num(({ const Value t56430[] = {Value(4.0), Value(e_28561)}; call(G.hash_29, undefined, t56430, uint32_t(2)); })))); }), (2.0 * W8_28536)) + (2.0 * W8_28536)), (2.0 * W8_28536)) - W8_28536);
(void)({ const Value t56435 = ({ const Value t56432[] = {(truthy(double(i32(e_28561) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t56434 = (0.85 * num(n3_28537)); (t56434 * num(({ const Value t56433[] = {Value(((W8_28536 - std::fabs(u_28562)) / 80.0))}; call(G.clamp_25, undefined, t56433, uint32_t(1)); }))); }))}; call(css11_28532, undefined, t56432, uint32_t(2)); }); set(c2_28558, NM(49), t56435, SITE(35508)); t56435; });
(void)({ const Value t56436 = c2_28558; ({ const Value t56437[] = {({ const Value t56438 = P14_28541; ({ const Value t56439[] = {Value(u_28562)}; invoke(t56438, NM(90), SITE(35509), t56439, uint32_t(1)); }); }), Value((num(({ const Value t56440 = P14_28541; ({ const Value t56441[] = {({ const Value t56442[] = {Value(54.0), Value(10.0), ({ const Value t56443[] = {Value(std::fabs(u_28562)), Value(399.0), Value(W8_28536)}; call(G.ease_28, undefined, t56443, uint32_t(3)); })}; call(G.mix_26, undefined, t56442, uint32_t(3)); })}; invoke(t56440, NM(207), SITE(35510), t56441, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t56436, NM(243), SITE(35511), t56437, uint32_t(4)); }); });
}
} }
for (Walk t56444(listed({Value((-1.0)), Value(1.0)})); t56444.next();) { Value e_28563 = t56444.now();
{
(void)({ const Value t56445[] = {K_28527, ({ const Value t56446 = P14_28541; ({ const Value t56447[] = {Value((num(e_28563) * T4_28542))}; invoke(t56446, NM(90), SITE(35512), t56447, uint32_t(1)); }); }), ({ const Value t56448 = P14_28541; ({ const Value t56449[] = {Value(90.0)}; invoke(t56448, NM(207), SITE(35513), t56449, uint32_t(1)); }); }), Value((60.0 * m3_28534)), G.WHITE23_2781, Value((0.3 * num(n3_28537)))}; call(G.glow2_2079, undefined, t56445, uint32_t(6)); });
(void)({ const Value t56450[] = {K_28527, ({ const Value t56451 = P14_28541; ({ const Value t56452[] = {Value((num(e_28563) * T4_28542))}; invoke(t56451, NM(90), SITE(35514), t56452, uint32_t(1)); }); }), ({ const Value t56453 = K_28527; ({ const Value t56454[] = {Value(0.0), Value(D9_28529)}; invoke(t56453, NM(269), SITE(35515), t56454, uint32_t(2)); }); }), Value((12.0 * m3_28534)), Value(26.0), G.WHITE23_2781, Value((0.3 * num(n3_28537)))}; call(G.mirror6_2875, undefined, t56450, uint32_t(7)); });
}
}
}
}
return undefined;
}
// shopfront2 91724
Value f3349(Value K_28564, Value P14_28565, Value a2_28566, double w_28567, double h4_28568, Value s2_28569, Value X_28570, Value o_28571) { Globals& G = *now_; if (missing(o_28571)) o_28571 = Value(object()); 
const Value t56456 = K_28564; needObject(t56456); Value L2_28572 = get(t56456, NM(154), SITE(35516)); Value k_28573 = ({ const Value t56458 = get(o_28571, NM(117), SITE(35517)); !t56458.none() ? t56458 : ({ const Value t56457[] = {s2_28569, Value(1.0)}; call(G.hash_29, undefined, t56457, uint32_t(2)); }); }); Value f3_28574 = ({ const Value t56459[] = {K_28564}; call(G.near6_2075, undefined, t56459, uint32_t(1)); }); bool big3_28575 = less(get(P14_28565, NM(200), SITE(35518)), Value(5.0), 1); Value t_28576 = ({ const Value t56460[] = {K_28564}; call(G.hourOf_2790, undefined, t56460, uint32_t(1)); }); bool open10_28577 = ((less(t_28576, Value((7.0 + (3.0 * num(({ const Value t56461[] = {s2_28569, Value(2.0)}; call(G.hash_29, undefined, t56461, uint32_t(2)); }))))), 1) && less(t_28576, Value((22.5 + (2.0 * num(({ const Value t56462[] = {s2_28569, Value(3.0)}; call(G.hash_29, undefined, t56462, uint32_t(2)); }))))), 0)) || less(t_28576, Value((1.4 * num(({ const Value t56463[] = {s2_28569, Value(4.0)}; call(G.hash_29, undefined, t56463, uint32_t(2)); })))), 0)); Value warm14_28578 = ({ const Value t56464 = K_28564; ({ const Value t56465[] = {({ const Value t56466 = K_28564; ({ const Value t56467[] = {({ const Value t56468 = L2_28572; ({ const Value t56469[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t56468, NM(237), SITE(35519), t56469, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open10_28577 ? ((0.86 * num(({ const Value t56470[] = {K_28564}; call(G.eve3_2801, undefined, t56470, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t56466, NM(199), SITE(35520), t56467, uint32_t(3)); }); })}; invoke(t56464, NM(198), SITE(35521), t56465, uint32_t(1)); }); }); Value cool_28579 = ({ const Value t56471 = K_28564; ({ const Value t56472[] = {({ const Value t56473 = K_28564; ({ const Value t56474[] = {({ const Value t56475 = L2_28572; ({ const Value t56476[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t56475, NM(237), SITE(35522), t56476, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open10_28577 ? ((0.9 * num(({ const Value t56477[] = {K_28564}; call(G.eve3_2801, undefined, t56477, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t56473, NM(199), SITE(35523), t56474, uint32_t(3)); }); })}; invoke(t56471, NM(198), SITE(35524), t56472, uint32_t(1)); }); }); Value q2_28580 = ({ Value t56479 = G.BAND_2788; element(t56479, double(i32((num(({ const Value t56478[] = {s2_28569, Value(5.0)}; call(G.hash_29, undefined, t56478, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open10_28577 && less(({ const Value t56480[] = {K_28564}; call(G.eve3_2801, undefined, t56480, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t56481[] = {K_28564, add(add(X_28570, a2_28566), Value((w_28567 / 2.0))), ({ Value t56482 = G.SHOPLIGHT_2876; element(t56482, (less(k_28573, Value(0.26), 0) ? 0.0 : (less(k_28573, Value(0.46), 0) ? 1.0 : (less(k_28573, Value(0.6), 0) ? 2.0 : (less(k_28573, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_2891, undefined, t56481, uint32_t(4)); });
}
if (!open10_28577) {
{
(void)({ const Value t56483 = P14_28565; ({ const Value t56484[] = {a2_28566, Value(0.0), Value(w_28567), Value((h4_28568 - 0.7)), ({ const Value t56485[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_28574, undefined, t56485, uint32_t(1)); })}; invoke(t56483, NM(212), SITE(35525), t56484, uint32_t(5)); }); });
if (big3_28575) {
(void)({ const Value t56486 = P14_28565; ({ const Value t56487[] = {({ const Value t56488 = global(NM(136), SITE(35526)); ({ const Value t56489[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w3350, "", 2, {a2_28566, Value(w_28567)}, 2))}; invoke(t56488, NM(80), SITE(35527), t56489, uint32_t(2)); }); }), ({ const Value t56490[] = {K_28564, Value(0.18)}; call(G.shade7_2809, undefined, t56490, uint32_t(2)); }), Value(0.6)}; invoke(t56486, NM(213), SITE(35528), t56487, uint32_t(3)); }); });
}
(void)({ const Value t56491[] = {K_28564, P14_28565, a2_28566, Value((h4_28568 - 0.75)), Value(w_28567), Value(0.75), ({ const Value t56492[] = {get(G.WORD_2798, NM(839), SITE(35529)), s2_28569}; call(G.turnOf_2853, undefined, t56492, uint32_t(2)); }), q2_28580, made(SHAPE(524), {Value(0.1)})}; call(G.plate3_2807, undefined, t56491, uint32_t(9)); });
return undefined;
}
}
if (less(k_28573, Value(0.3), 0)) {
{
(void)({ const Value t56493 = P14_28565; ({ const Value t56494[] = {a2_28566, Value(0.0), Value(w_28567), Value(h4_28568), ({ const Value t56495[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_28574, undefined, t56495, uint32_t(1)); })}; invoke(t56493, NM(212), SITE(35530), t56494, uint32_t(5)); }); });
(void)({ const Value t56496 = P14_28565; ({ const Value t56497[] = {add(a2_28566, Value(0.3)), Value(0.9), Value((w_28567 * 0.5)), Value(1.35), warm14_28578}; invoke(t56496, NM(212), SITE(35531), t56497, uint32_t(5)); }); });
(void)({ const Value t56498 = P14_28565; ({ const Value t56499[] = {add(a2_28566, Value((w_28567 * 0.6))), Value(0.0), Value((w_28567 * 0.32)), Value(2.15), warm14_28578}; invoke(t56498, NM(212), SITE(35532), t56499, uint32_t(5)); }); });
if (big3_28575) {
(void)({ const Value t56500 = P14_28565; ({ const Value t56501[] = {({ Arr* t56502 = array(1); spread(t56502, ({ const Value t56503 = global(NM(136), SITE(35533)); ({ const Value t56504[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w3351, "", 2, {a2_28566, Value(w_28567)}, 2))}; invoke(t56503, NM(80), SITE(35534), t56504, uint32_t(2)); }); })); Value{t56502}; }), ({ const Value t56505[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_28574, undefined, t56505, uint32_t(1)); }), Value(0.8)}; invoke(t56500, NM(213), SITE(35535), t56501, uint32_t(3)); }); });
}
(void)({ const Value t56506[] = {K_28564, P14_28565, add(a2_28566, Value((w_28567 * 0.55))), Value(2.35), Value((w_28567 * 0.42)), Value(0.78), ({ Value t56507 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t56507, (truthy(double(i32(num(s2_28569)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t56508[] = {listed({TX(2201), TX(2202), TX(2203), TX(2204), TX(2205), TX(2204)}), s2_28569}; call(G.turnOf_2853, undefined, t56508, uint32_t(2)); })}; call(G.noren_2815, undefined, t56506, uint32_t(8)); });
(void)({ const Value t56509[] = {K_28564, P14_28565, Value(function(w3352, "", 2, {a2_28566, Value(h4_28568), Value(w_28567), s2_28569}, 2))}; call(G.alive_1521, undefined, t56509, uint32_t(3)); });
(void)({ const Value t56510[] = {K_28564, P14_28565, Value(function(w3353, "", 2, {a2_28566, Value(w_28567), s2_28569}, 2))}; call(G.alive_1521, undefined, t56510, uint32_t(3)); });
if (less(({ const Value t56511[] = {s2_28569, Value(10.0)}; call(G.hash_29, undefined, t56511, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t56512 = P14_28565; ({ const Value t56513[] = {add(a2_28566, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t56514[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_28574, undefined, t56514, uint32_t(1)); })}; invoke(t56512, NM(212), SITE(35536), t56513, uint32_t(5)); }); });
}
}
} else {
if (less(k_28573, Value(0.46), 0)) {
{
(void)({ const Value t56515 = P14_28565; ({ const Value t56516[] = {a2_28566, Value(0.0), Value(w_28567), Value(h4_28568), cool_28579}; invoke(t56515, NM(212), SITE(35537), t56516, uint32_t(5)); }); });
{ double e_28589 = 0.0;
for (; (e_28589 < (w_28567 / 0.62)); (e_28589 = (e_28589 + 1.0))) {
{ double j_28590 = 0.0;
for (; (j_28590 < 3.0); (j_28590 = (j_28590 + 1.0))) {
(void)({ const Value t56519 = P14_28565; ({ const Value t56520[] = {({ Value t56521 = add(a2_28566, Value(0.1)); add(t56521, Value((e_28589 * 0.62))); }), Value((0.1 + (j_28590 * 0.58))), Value(0.5), Value(0.46), ({ const Value t56522[] = {({ Value t56524 = G.BAND_2788; element(t56524, double(i32((num(({ const Value t56523[] = {s2_28569, Value(e_28589), Value((j_28590 + 20.0))}; call(G.hash_29, undefined, t56523, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_28574, undefined, t56522, uint32_t(1)); }), Value(false)}; invoke(t56519, NM(212), SITE(35538), t56520, uint32_t(6)); }); });
} }
} }
(void)({ const Value t56525[] = {K_28564, P14_28565, a2_28566, Value((h4_28568 - 0.95)), Value(w_28567), Value(0.95), ({ const Value t56526[] = {listed({TX(2206), TX(2207), TX(2208), TX(2209), TX(2200), TX(2210)}), s2_28569}; call(G.turnOf_2853, undefined, t56526, uint32_t(2)); }), (less(({ const Value t56527[] = {s2_28569, Value(8.0)}; call(G.hash_29, undefined, t56527, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_28580), made(SHAPE(525), {Value(1.0), (less(({ const Value t56528[] = {s2_28569, Value(8.0)}; call(G.hash_29, undefined, t56528, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate3_2807, undefined, t56525, uint32_t(9)); });
}
} else {
if (less(k_28573, Value(0.53), 0)) {
{
(void)({ const Value t56529 = P14_28565; ({ const Value t56530[] = {a2_28566, Value(0.0), Value(w_28567), Value(h4_28568), ({ const Value t56531 = K_28564; ({ const Value t56532[] = {({ const Value t56533 = K_28564; ({ const Value t56534[] = {({ const Value t56535 = L2_28572; ({ const Value t56536[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t56535, NM(237), SITE(35539), t56536, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t56537[] = {K_28564}; call(G.eve3_2801, undefined, t56537, uint32_t(1)); }))))}; invoke(t56533, NM(199), SITE(35540), t56534, uint32_t(3)); }); })}; invoke(t56531, NM(198), SITE(35541), t56532, uint32_t(1)); }); })}; invoke(t56529, NM(212), SITE(35542), t56530, uint32_t(5)); }); });
{ double e_28591 = 0.0;
for (; (e_28591 < 4.0); (e_28591 = (e_28591 + 1.0))) {
{
(void)({ const Value t56539 = P14_28565; ({ const Value t56540[] = {({ Value t56541 = add(a2_28566, Value(0.3)); add(t56541, Value(((e_28591 * (w_28567 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_28567 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t56542 = K_28564; ({ const Value t56543[] = {({ const Value t56544 = K_28564; ({ const Value t56545[] = {({ const Value t56546 = L2_28572; ({ const Value t56547[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t56546, NM(237), SITE(35543), t56547, uint32_t(1)); }); }), ({ const Value t56548[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t56549[] = {s2_28569, Value(e_28591), Value(3.0)}; call(G.hash_29, undefined, t56549, uint32_t(3)); })}; call(G.pickOf2_2856, undefined, t56548, uint32_t(2)); }), Value(((0.85 * num(({ const Value t56550[] = {K_28564}; call(G.eve3_2801, undefined, t56550, uint32_t(1)); }))) + 0.1))}; invoke(t56544, NM(199), SITE(35544), t56545, uint32_t(3)); }); })}; invoke(t56542, NM(198), SITE(35545), t56543, uint32_t(1)); }); })}; invoke(t56539, NM(212), SITE(35546), t56540, uint32_t(5)); }); });
}
} }
(void)({ const Value t56551[] = {K_28564, P14_28565, a2_28566, Value((h4_28568 - 1.0)), Value(w_28567), Value(1.0), ({ const Value t56552[] = {listed({TX(2211), TX(2212), TX(2213), TX(2214)}), ({ const Value t56553[] = {s2_28569, Value(7.0)}; call(G.hash_29, undefined, t56553, uint32_t(2)); })}; call(G.pickOf2_2856, undefined, t56552, uint32_t(2)); }), ({ const Value t56554[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t56555[] = {s2_28569, Value(8.0)}; call(G.hash_29, undefined, t56555, uint32_t(2)); })}; call(G.pickOf2_2856, undefined, t56554, uint32_t(2)); }), made(SHAPE(525), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate3_2807, undefined, t56551, uint32_t(9)); });
(void)({ const Value t56556[] = {K_28564, P14_28565, ({ const Value t56559 = ({ const Value t56557 = global(NM(136), SITE(35547)); ({ const Value t56558[] = {made(SHAPE(10), {Value(Jmax(3.0, double(i32((w_28567 * 1.4)) | i32(0.0))))}), Value(function(w3354, "", 3, {a2_28566, Value(h4_28568)}, 2))}; invoke(t56557, NM(80), SITE(35548), t56558, uint32_t(2)); }); }); ({ const Value t56560[] = {Value(function(w3355, "", 2, {K_28564}, 2))}; invoke(t56559, NM(4), SITE(35549), t56560, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2128, undefined, t56556, uint32_t(6)); });
}
} else {
if (less(k_28573, Value(0.8), 0)) {
{
(void)({ const Value t56561 = P14_28565; ({ const Value t56562[] = {a2_28566, Value(0.0), Value(w_28567), Value(h4_28568), ({ const Value t56563[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_28574, undefined, t56563, uint32_t(1)); })}; invoke(t56561, NM(212), SITE(35550), t56562, uint32_t(5)); }); });
(void)({ const Value t56564 = P14_28565; ({ const Value t56565[] = {add(a2_28566, Value(0.3)), Value(0.25), Value((w_28567 - 0.6)), Value((h4_28568 - 1.3)), warm14_28578}; invoke(t56564, NM(212), SITE(35551), t56565, uint32_t(5)); }); });
if (big3_28575) {
{
(void)({ const Value t56566 = P14_28565; ({ const Value t56567[] = {listed({listed({listed({add(a2_28566, Value((w_28567 * 0.5))), Value(0.25)}), listed({add(a2_28566, Value((w_28567 * 0.5))), Value((h4_28568 - 1.05))})})}), ({ const Value t56568[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_28574, undefined, t56568, uint32_t(1)); }), Value(1.0)}; invoke(t56566, NM(213), SITE(35552), t56567, uint32_t(3)); }); });
Value what_28597 = ({ const Value t56569[] = {listed({TX(2215), TX(2216), TX(2217), TX(2218), TX(2219), TX(2220)}), s2_28569}; call(G.turnOf_2853, undefined, t56569, uint32_t(2)); }); Value wood4_28598 = ({ const Value t56570[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_28574, undefined, t56570, uint32_t(1)); });
if (equal(what_28597, TX(2216))) {
{ double e_28599 = 0.0;
for (; (e_28599 < 3.0); (e_28599 = (e_28599 + 1.0))) {
{
Value x_28600 = add(a2_28566, Value((w_28567 * (0.2 + (0.24 * e_28599)))));
(void)({ const Value t56572 = P14_28565; ({ const Value t56573[] = {x_28600, Value(1.62), Value(0.13), ({ const Value t56574[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_28574, undefined, t56574, uint32_t(1)); }), Value(false)}; invoke(t56572, NM(215), SITE(35553), t56573, uint32_t(5)); }); });
(void)({ const Value t56575 = P14_28565; ({ const Value t56576[] = {listed({listed({Value((num(x_28600) - 0.24)), Value(1.44)}), listed({add(x_28600, Value(0.24)), Value(1.44)}), listed({add(x_28600, Value(0.17)), Value(0.6)}), listed({Value((num(x_28600) - 0.17)), Value(0.6)})}), ({ const Value t56577[] = {({ Value t56579 = G.BAND_2788; element(t56579, double(i32((num(({ const Value t56578[] = {s2_28569, Value(e_28599), Value(9.0)}; call(G.hash_29, undefined, t56578, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_28574, undefined, t56577, uint32_t(1)); }), Value(false)}; invoke(t56575, NM(211), SITE(35554), t56576, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_28597, TX(2217)) || equal(what_28597, TX(2219)))) {
{ double e_28601 = 0.0;
for (; (e_28601 < 3.0); (e_28601 = (e_28601 + 1.0))) {
{
Value x_28602 = add(a2_28566, Value((w_28567 * (0.2 + (0.27 * e_28601)))));
(void)({ const Value t56581 = P14_28565; ({ const Value t56582[] = {Value((num(x_28602) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_28598, Value(false)}; invoke(t56581, NM(212), SITE(35555), t56582, uint32_t(6)); }); });
(void)({ const Value t56583 = P14_28565; ({ const Value t56584[] = {Value((num(x_28602) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_28598, Value(false)}; invoke(t56583, NM(212), SITE(35556), t56584, uint32_t(6)); }); });
for (Walk t56585(listed({Value((-1.0)), Value(1.0)})); t56585.next();) { Value d_28603 = t56585.now();
if (less(({ const Value t56586[] = {s2_28569, Value(e_28601), add(Value(20.0), d_28603)}; call(G.hash_29, undefined, t56586, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t56587 = P14_28565; ({ const Value t56588[] = {add(x_28602, Value((num(d_28603) * 0.66))), Value(1.5), Value(0.12), ({ const Value t56589[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_28574, undefined, t56589, uint32_t(1)); }), Value(false)}; invoke(t56587, NM(215), SITE(35557), t56588, uint32_t(5)); }); });
(void)({ const Value t56590 = P14_28565; ({ const Value t56591[] = {listed({listed({add(x_28602, Value((num(d_28603) * 0.5))), Value(1.36)}), listed({add(x_28602, Value((num(d_28603) * 0.84))), Value(1.36)}), listed({add(x_28602, Value((num(d_28603) * 0.88))), Value(0.7)}), listed({add(x_28602, Value((num(d_28603) * 0.46))), Value(0.7)})}), ({ const Value t56592[] = {({ const Value t56595 = ({ Value t56594 = G.BAND_2788; element(t56594, double(i32((num(({ const Value t56593[] = {s2_28569, Value(e_28601), add(Value(30.0), d_28603)}; call(G.hash_29, undefined, t56593, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t56596[] = {Value(function(w3356, "", 1, {}, 2))}; invoke(t56595, NM(41), SITE(35558), t56596, uint32_t(1)); }); })}; call(f3_28574, undefined, t56592, uint32_t(1)); }), Value(false)}; invoke(t56590, NM(211), SITE(35559), t56591, uint32_t(3)); }); });
}
}
}
(void)({ const Value t56597 = P14_28565; ({ const Value t56598[] = {Value((num(x_28602) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t56599[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_28574, undefined, t56599, uint32_t(1)); }), Value(false)}; invoke(t56597, NM(212), SITE(35560), t56598, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_28597, TX(2220))) {
{ double j_28605 = 0.0;
for (; (j_28605 < 3.0); (j_28605 = (j_28605 + 1.0))) {
{
(void)({ const Value t56601 = P14_28565; ({ const Value t56602[] = {add(a2_28566, Value(0.5)), Value((0.5 + (j_28605 * 0.55))), Value((w_28567 - 1.0)), Value(0.06), wood4_28598, Value(false)}; invoke(t56601, NM(212), SITE(35561), t56602, uint32_t(6)); }); });
{ double e_28606 = 0.0;
for (; (e_28606 < ((w_28567 - 1.2) / 0.3)); (e_28606 = (e_28606 + 1.0))) {
(void)({ const Value t56604 = P14_28565; ({ const Value t56605[] = {({ Value t56606 = add(a2_28566, Value(0.6)); add(t56606, Value((e_28606 * 0.3))); }), Value((0.56 + (j_28605 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t56607[] = {s2_28569, Value(e_28606), Value(j_28605)}; call(G.hash_29, undefined, t56607, uint32_t(3)); }))))), ({ const Value t56608[] = {({ Value t56610 = G.BAND_2788; element(t56610, double(i32((num(({ const Value t56609[] = {s2_28569, Value(e_28606), Value((j_28605 + 40.0))}; call(G.hash_29, undefined, t56609, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_28574, undefined, t56608, uint32_t(1)); }), Value(false)}; invoke(t56604, NM(212), SITE(35562), t56605, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_28597, TX(2218))) {
{ double e_28607 = 0.0;
for (; (e_28607 < 7.0); (e_28607 = (e_28607 + 1.0))) {
{
Value x_28608 = ({ Value t56612 = add(a2_28566, Value(0.8)); add(t56612, Value(((e_28607 * (w_28567 - 1.6)) / 6.0))); }); Value q3_28609 = ({ Value t56614 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t56614, double(i32((num(({ const Value t56613[] = {s2_28569, Value(e_28607), Value(44.0)}; call(G.hash_29, undefined, t56613, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t56615 = P14_28565; ({ const Value t56616[] = {Value((num(x_28608) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t56617[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_28574, undefined, t56617, uint32_t(1)); }), Value(false)}; invoke(t56615, NM(212), SITE(35563), t56616, uint32_t(6)); }); });
(void)({ const Value t56618 = P14_28565; ({ const Value t56619[] = {listed({listed({Value((num(x_28608) - 0.15)), Value(0.7)}), listed({add(x_28608, Value(0.15)), Value(0.7)}), listed({add(x_28608, Value(0.28)), Value(1.15)}), listed({Value((num(x_28608) - 0.28)), Value(1.15)})}), ({ const Value t56620[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_28574, undefined, t56620, uint32_t(1)); }), Value(false)}; invoke(t56618, NM(211), SITE(35564), t56619, uint32_t(3)); }); });
for (Walk t56621(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t56621.next();) { Value d_28610 = t56621.now();
(void)({ const Value t56622 = P14_28565; ({ const Value t56623[] = {add(x_28608, d_28610), Value((1.2 + (0.08 * num(({ const Value t56624[] = {s2_28569, Value(e_28607), Value(((num(d_28610) * 9.0) + 5.0))}; call(G.hash_29, undefined, t56624, uint32_t(3)); }))))), Value(0.1), ({ const Value t56625[] = {q3_28609}; call(f3_28574, undefined, t56625, uint32_t(1)); }), Value(false)}; invoke(t56622, NM(215), SITE(35565), t56623, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_28611 = 0.0;
for (; (j_28611 < 2.0); (j_28611 = (j_28611 + 1.0))) {
{
(void)({ const Value t56627 = P14_28565; ({ const Value t56628[] = {add(a2_28566, Value(0.5)), Value((0.8 + (j_28611 * 0.6))), Value((w_28567 - 1.0)), Value(0.05), ({ const Value t56629[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_28574, undefined, t56629, uint32_t(1)); }), Value(false)}; invoke(t56627, NM(212), SITE(35566), t56628, uint32_t(6)); }); });
{ double e_28612 = 0.0;
for (; (e_28612 < ((w_28567 - 1.4) / 0.62)); (e_28612 = (e_28612 + 1.0))) {
{
(void)({ const Value t56631 = P14_28565; ({ const Value t56632[] = {({ Value t56633 = add(a2_28566, Value(0.7)); add(t56633, Value((e_28612 * 0.62))); }), Value((0.9 + (j_28611 * 0.6))), Value(0.15), Value(0.1), ({ const Value t56634[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_28574, undefined, t56634, uint32_t(1)); }), Value(false)}; invoke(t56631, NM(212), SITE(35567), t56632, uint32_t(6)); }); });
(void)({ const Value t56635 = P14_28565; ({ const Value t56636[] = {({ Value t56637 = add(a2_28566, Value(0.9)); add(t56637, Value((e_28612 * 0.62))); }), Value((0.9 + (j_28611 * 0.6))), Value(0.15), Value(0.1), ({ const Value t56638[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_28574, undefined, t56638, uint32_t(1)); }), Value(false)}; invoke(t56635, NM(212), SITE(35568), t56636, uint32_t(6)); }); });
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
(void)({ const Value t56639[] = {K_28564, P14_28565, add(a2_28566, Value(0.2)), Value((h4_28568 - 0.92)), Value((w_28567 - 0.4)), Value(0.74), ({ const Value t56640[] = {listed({TX(2215), TX(2216), TX(2217), TX(2218), TX(2219), TX(2220)}), s2_28569}; call(G.turnOf_2853, undefined, t56640, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(526), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate3_2807, undefined, t56639, uint32_t(9)); });
}
} else {
{
(void)({ const Value t56641 = P14_28565; ({ const Value t56642[] = {a2_28566, Value(0.0), Value(w_28567), Value(h4_28568), ({ const Value t56643[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_28574, undefined, t56643, uint32_t(1)); })}; invoke(t56641, NM(212), SITE(35569), t56642, uint32_t(5)); }); });
(void)({ const Value t56644 = P14_28565; ({ const Value t56645[] = {add(a2_28566, Value((w_28567 * 0.56))), Value(0.0), Value((w_28567 * 0.36)), Value(2.4), cool_28579}; invoke(t56644, NM(212), SITE(35570), t56645, uint32_t(5)); }); });
(void)({ const Value t56646 = P14_28565; ({ const Value t56647[] = {add(a2_28566, Value(0.2)), Value(0.7), Value((w_28567 * 0.3)), Value(1.9), ({ const Value t56648[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_28574, undefined, t56648, uint32_t(1)); })}; invoke(t56646, NM(212), SITE(35571), t56647, uint32_t(5)); }); });
if (big3_28575) {
{ double e_28613 = 0.0;
for (; (e_28613 < 5.0); (e_28613 = (e_28613 + 1.0))) {
(void)({ const Value t56650 = P14_28565; ({ const Value t56651[] = {add(a2_28566, Value(0.28)), Value((0.84 + (e_28613 * 0.34))), Value(((w_28567 * 0.3) - 0.16)), Value(0.26), ({ const Value t56652[] = {K_28564, ({ Value t56654 = G.BAND_2788; element(t56654, double(i32((num(({ const Value t56653[] = {s2_28569, Value(e_28613)}; call(G.hash_29, undefined, t56653, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit4_2803, undefined, t56652, uint32_t(3)); }), Value(false)}; invoke(t56650, NM(212), SITE(35572), t56651, uint32_t(6)); }); });
} }
}
(void)f3357(K_28564, P14_28565, add(a2_28566, Value((w_28567 * 0.36))), s2_28569, MISSING);
(void)({ const Value t56655[] = {K_28564, P14_28565, a2_28566, Value((h4_28568 - 0.7)), Value(w_28567), Value(0.7), ({ const Value t56656[] = {get(G.WORD_2798, NM(1622), SITE(35573)), s2_28569}; call(G.turnOf_2853, undefined, t56656, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(526), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate3_2807, undefined, t56655, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// function 91891
Value w3369(const Call& c) { (void)c;   const Value a2_28683 = c.fn->held_()[0]; const Value w_28684 = c.fn->held_()[1]; const double n3_28696 = num(c.fn->held_()[2]); const double g_28693 = num(c.fn->held_()[3]); const double top2_28694 = num(c.fn->held_()[4]);  Value __28705 = c[0]; Value k_28706 = c[1]; 
return listed({listed({({ Value t56889 = add(a2_28683, Value(0.1)); add(t56889, Value(((num(k_28706) * (num(w_28684) - 0.2)) / n3_28696))); }), Value(g_28693)}), listed({({ Value t56890 = add(a2_28683, Value(0.1)); add(t56890, Value(((num(k_28706) * (num(w_28684) - 0.2)) / n3_28696))); }), Value(top2_28694)})});
}
// hut7 93504
Value f3515(Value K_29769, Value x_29770, Value y_29771, Value m3_29772, Value o_29773) { Globals& G = *now_; 
double s2_29774 = std::fabs(({ double t59919 = (num(get(o_29773, NM(92), SITE(37078))) * 7.0); (t59919 + (num(get(o_29773, NM(97), SITE(37079))) * 3.0)); })); Value P14_29776 = ({ const Value t59920[] = {K_29769, x_29770, y_29771, m3_29772, ({ const Value t59921 = K_29769; ({ const Value t59922[] = {get(K_29769, NM(204), SITE(37080)), Value(0.5)}; invoke(t59921, NM(198), SITE(37081), t59922, uint32_t(2)); }); })}; call(G.pen6_2792, undefined, t59920, uint32_t(5)); }); bool snow2_29778 = (equal(get(({ const Value t59923 = get(K_29769, NM(101), SITE(37082)); ({ const Value t59924[] = {get(o_29773, NM(90), SITE(37083))}; invoke(t59923, NM(6), SITE(37084), t59924, uint32_t(1)); }); }), NM(355), SITE(37085)), TX(2339)) && less(f3516(1.0, s2_29774), Value(0.6), 0)); double w_29779 = (11.0 + (4.0 * num(f3516(2.0, s2_29774)))); bool white2_29780 = less(get(K_29769, NM(307), SITE(37086)), Value(0.3), 1);
(void)({ const double t59925 = 0.7; set(get(K_29769, NM(110), SITE(37087)), NM(144), Value(t59925), SITE(37088)); t59925; });
(void)({ const Value t59926 = P14_29776; ({ const Value t59927[] = {Value(((-w_29779) / 2.0)), Value(0.0), Value(w_29779), Value(3.2), f3517(G.PLASTER3_2896, K_29769, o_29773)}; invoke(t59926, NM(212), SITE(37089), t59927, uint32_t(5)); }); });
(void)({ const Value t59928 = P14_29776; ({ const Value t59929[] = {Value(((-w_29779) / 2.0)), Value(0.0), Value(w_29779), Value(1.1), f3517(element(G.WOOD4_2895, Jmod(s2_29774, 3.0)), K_29769, o_29773)}; invoke(t59928, NM(212), SITE(37090), t59929, uint32_t(5)); }); });
Value col_29781 = f3517((white2_29780 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_29778 ? G.THATCH2_2921 : ({ Value t59930 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t59930, double(i32((num(f3516(3.0, s2_29774)) * 4.0)) | i32(0.0))); }))), K_29769, o_29773);
if (snow2_29778) {
(void)({ const Value t59931 = P14_29776; ({ const Value t59932[] = {listed({listed({Value((((-w_29779) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_29779) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_29779 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_29779 / 2.0) + 0.8)), Value(2.8)})}), col_29781}; invoke(t59931, NM(211), SITE(37091), t59932, uint32_t(2)); }); });
} else {
(void)({ const Value t59933[] = {K_29769, P14_29776, Value(0.0), Value(w_29779), Value(3.1), Value(3.2), col_29781, made(SHAPE(539), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_2810, undefined, t59933, uint32_t(8)); });
}
if (truthy(get(o_29773, NM(356), SITE(37092)))) {
{
(void)({ const Value t59934 = P14_29776; ({ const Value t59935[] = {Value(((w_29779 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3517(listed({Value(232.0), Value(230.0), Value(222.0)}), K_29769, o_29773)}; invoke(t59934, NM(212), SITE(37093), t59935, uint32_t(5)); }); });
(void)({ const Value t59936 = P14_29776; ({ const Value t59937[] = {listed({listed({Value(((w_29779 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_29779 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_29779 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_29779 / 2.0) + 7.4)), Value(4.1)})}), f3517((white2_29780 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_29769, o_29773)}; invoke(t59936, NM(211), SITE(37094), t59937, uint32_t(2)); }); });
(void)({ const Value t59938 = P14_29776; ({ const Value t59939[] = {Value((((-w_29779) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3517(listed({Value(130.0), Value(120.0), Value(108.0)}), K_29769, o_29773)}; invoke(t59938, NM(212), SITE(37095), t59939, uint32_t(5)); }); });
}
}
if (less(get(o_29773, NM(190), SITE(37096)), Value(0.02), 1)) {
{
(void)({ Value t59943 = get(K_29769, NM(110), SITE(37099)); ({ const Value t59942 = ({ const Value t59940 = K_29769; ({ const Value t59941[] = {G.WARM21_2782, get(o_29773, NM(190), SITE(37097))}; invoke(t59940, NM(198), SITE(37098), t59941, uint32_t(2)); }); }); set(t59943, NM(49), t59942, SITE(37100)); t59942; }); });
(void)({ const Value t59944 = get(K_29769, NM(110), SITE(37101)); ({ const Value t59945[] = {({ const Value t59946 = P14_29776; ({ const Value t59947[] = {Value(((-w_29779) * 0.3))}; invoke(t59946, NM(90), SITE(37102), t59947, uint32_t(1)); }); }), ({ const Value t59948 = P14_29776; ({ const Value t59949[] = {Value(2.4)}; invoke(t59948, NM(207), SITE(37103), t59949, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_29772)))), Value(Jmax(1.2, (1.1 * num(m3_29772))))}; invoke(t59944, NM(243), SITE(37104), t59945, uint32_t(4)); }); });
(void)({ const Value t59950 = get(K_29769, NM(110), SITE(37105)); ({ const Value t59951[] = {({ const Value t59952 = P14_29776; ({ const Value t59953[] = {Value((w_29779 * 0.1))}; invoke(t59952, NM(90), SITE(37106), t59953, uint32_t(1)); }); }), ({ const Value t59954 = P14_29776; ({ const Value t59955[] = {Value(2.4)}; invoke(t59954, NM(207), SITE(37107), t59955, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_29772)))), Value(Jmax(1.2, (1.1 * num(m3_29772))))}; invoke(t59950, NM(243), SITE(37108), t59951, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3515(const Call& c) { (void)c;  return Value(f3515(c[0], c[1], c[2], c[3], c[4])); }
// koinobori 93542
Value f3520(Value K_29795, Value P14_29796, double a2_29797, double h4_29798, Value s2_29799) { Globals& G = *now_; 
Value f3_29800 = ({ const Value t60007[] = {K_29795}; call(G.near6_2075, undefined, t60007, uint32_t(1)); }); Value w_29801 = ({ const Value t60008[] = {Value((num(({ const Value t60009 = get(get(K_29795, NM(102), SITE(37128)), NM(245), SITE(37129)); truthy(t60009) ? t60009 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp_25, undefined, t60008, uint32_t(3)); }); Value wheel5_29802 = ({ const Value t60010 = K_29795; ({ const Value t60011[] = {add(TX(2341), Value(Jmod(num(s2_29799), 9.0))), Value((0.6 + (num(w_29801) * 4.0)))}; invoke(t60010, NM(341), SITE(37130), t60011, uint32_t(2)); }); });
(void)({ const Value t60012 = P14_29796; ({ const Value t60013[] = {listed({listed({listed({Value(a2_29797), Value(0.0)}), listed({Value(a2_29797), Value(h4_29798)})})}), ({ const Value t60014[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_29800, undefined, t60014, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_29796, NM(200), SITE(37131))))))}; invoke(t60012, NM(213), SITE(37132), t60013, uint32_t(3)); }); });
(void)({ const Value t60015 = P14_29796; ({ const Value t60016[] = {({ const Value t60017 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t60018[] = {Value(function(w3521, "", 1, {Value(a2_29797), wheel5_29802, Value(h4_29798)}, 2))}; invoke(t60017, NM(41), SITE(37133), t60018, uint32_t(1)); }); }), ({ const Value t60019[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_29800, undefined, t60019, uint32_t(1)); }), Value(1.0)}; invoke(t60015, NM(213), SITE(37134), t60016, uint32_t(3)); }); });
(void)({ const Value t60020 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t60021[] = {Value(function(w3522, "", 2, {Value(h4_29798), w_29801, K_29795, s2_29799, Value(a2_29797), P14_29796, f3_29800}, 2))}; invoke(t60020, NM(12), SITE(37135), t60021, uint32_t(1)); }); });
return undefined;
}
// function 94618
Value w3538(const Call& c) { (void)c;   const double n3_29907 = num(c.fn->held_()[0]); const Value t_29908 = c.fn->held_()[1]; const Value PX_29902 = c.fn->held_()[2]; const double len_29910 = num(c.fn->held_()[3]); const Value K_29898 = c.fn->held_()[4]; const Value PY_29903 = c.fn->held_()[5]; const Value c2_29899 = c.fn->held_()[6]; const Value css11_29901 = c.fn->held_()[7]; const Value f3_29905 = c.fn->held_()[8]; const Value dz_29906 = c.fn->held_()[9]; const Value world_29904 = c.fn->held_()[10];  const Value t60312 = listOf(c[0]); Value X_29925 = element(t60312, 0.0); Value q2_29926 = element(t60312, 1.0); Value k_29927 = element(t60312, 2.0); Value e_29928 = c[1]; 
(void)({ double t60313 = (3.3 + (Jmod(num(e_29928), 3.0) * 1.6)); f3537(X_29925, 60.0, t60313, 0.34, q2_29926, (((0.34 * n3_29907) * num(k_29927)) * num(t_29908)), PX_29902, len_29910, K_29898, PY_29903, c2_29899, css11_29901, f3_29905, dz_29906, world_29904); });
(void)f3537(X_29925, 40.2, 0.06, 0.3, q2_29926, (((0.3 * n3_29907) * num(k_29927)) * num(t_29908)), PX_29902, len_29910, K_29898, PY_29903, c2_29899, css11_29901, f3_29905, dz_29906, world_29904);
return undefined;
}
// crowns 97590
Value f3587(Value sc_30280, Value X_30281, Value z_30282, Value side7_30283) { Globals& G = *now_; 
Value w_30284 = get(sc_30280, NM(30), SITE(37588));
if (!equal(get(get(w_30284, NM(63), SITE(37589)), NM(1), SITE(37590)), TX(643))) {
return f699(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_30285 = ({ const Value t60905[] = {z_30282}; call(G.rowOf2_3046, undefined, t60905, uint32_t(1)); }); Value sd_30286 = get(w_30284, NM(86), SITE(37591)); Value x_30287 = add(X_30281, Value((less(side7_30283, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark4_30288 = ({ Value t60907 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t60907, (less(({ const Value t60906[] = {sd_30286, Value(80.0), Value(double(i32((num(x_30287) / 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t60906, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t60910 = ({ const Value t60908[] = {sd_30286, add(Value(3585.0), n3_30285), Value((num(x_30287) / 130.0))}; call(G.noise_30, undefined, t60908, uint32_t(3)); }); add(t60910, Value((0.3 * num(({ const Value t60909[] = {sd_30286, add(Value(3586.0), n3_30285), Value((num(x_30287) / 40.0))}; call(G.noise_30, undefined, t60909, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark4_30288;
}
Value d_30289 = get(sc_30280, NM(308), SITE(37592)); Value r_30290 = ({ const Value t60911 = G.WHEN_2794; ({ const Value t60912[] = {d_30289}; invoke(t60911, NM(596), SITE(37593), t60912, uint32_t(1)); }); }); double b_30291 = ({ Value t60915 = ({ const Value t60913 = G.WHEN_2794; ({ const Value t60914[] = {d_30289}; invoke(t60913, NM(248), SITE(37594), t60914, uint32_t(1)); }); }); (num(t60915) * (1.0 - num(r_30290))); });
return ({ const Value t60916[] = {({ const Value t60917[] = {f699((less(({ const Value t60918[] = {sd_30286, Value(81.0), Value(double(i32((num(x_30287) / 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t60918, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t60919[] = {sd_30286, Value(82.0), Value(double(i32((num(x_30287) / 20.0)) | i32(0.0)))}; call(G.hash_29, undefined, t60919, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_30290}; call(G.mixc4_3044, undefined, t60917, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_30291 * 0.85))}; call(G.mixc4_3044, undefined, t60916, uint32_t(3)); });
}
// Q 98407
Value f3639(Value a2_30672, Value b_30673, Value c2_30674, Value d_30675, Value col_30676, Value L2_30627) { 
return ({ const Value t61508 = L2_30627; ({ const Value t61509[] = {a2_30672, b_30673, c2_30674, d_30675, col_30676, Value(3.0)}; invoke(t61508, NM(1605), SITE(37901), t61509, uint32_t(6)); }); });
}
// one7 98417
Value f3642(double x02_30685, Value x12_30686, double k0_30687, Value B12_30633, Value i_30681, Value at14_30639, Value y02_30679, Value y12_30680, Value wall4_30638, double sd_30637, Value L2_30627) { Globals& G = *now_; 
double n3_30688 = Jmax(1.0, Jround(({ double t61526 = std::fabs((num(x12_30686) - x02_30685)); (t61526 / num(get(B12_30633, NM(870), SITE(37905)))); }))); Value cuts2_30689 = listed({Value(0.0)});
{ double k_30690 = (truthy(double(i32(num(i_30681)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_30690 < n3_30688); (k_30690 = (k_30690 + 1.0))) {
(void)({ const Value t61528 = cuts2_30689; ({ const Value t61529[] = {Value((k_30690 / n3_30688))}; invoke(t61528, NM(5), SITE(37906), t61529, uint32_t(1)); }); });
} }
(void)({ const Value t61530 = cuts2_30689; ({ const Value t61531[] = {Value(1.0)}; invoke(t61530, NM(5), SITE(37907), t61531, uint32_t(1)); }); });
{ double k_30691 = 0.0;
for (; ({ double t61533 = (k_30691 + 1.0); less(Value(t61533), lengthOf(cuts2_30689, SITE(37908)), 0); }); (k_30691 = (k_30691 + 1.0))) {
(void)({ Value t61543 = ({ const Value t61534[] = {({ const Value t61535[] = {Value(x02_30685), x12_30686, element(cuts2_30689, k_30691)}; call(G.mix_26, undefined, t61535, uint32_t(3)); }), y02_30679}; call(at14_30639, undefined, t61534, uint32_t(2)); }); Value t61544 = ({ const Value t61536[] = {({ const Value t61537[] = {Value(x02_30685), x12_30686, element(cuts2_30689, (k_30691 + 1.0))}; call(G.mix_26, undefined, t61537, uint32_t(3)); }), y02_30679}; call(at14_30639, undefined, t61536, uint32_t(2)); }); Value t61545 = ({ const Value t61538[] = {({ const Value t61539[] = {Value(x02_30685), x12_30686, element(cuts2_30689, (k_30691 + 1.0))}; call(G.mix_26, undefined, t61539, uint32_t(3)); }), y12_30680}; call(at14_30639, undefined, t61538, uint32_t(2)); }); Value t61546 = ({ const Value t61540[] = {({ const Value t61541[] = {Value(x02_30685), x12_30686, element(cuts2_30689, k_30691)}; call(G.mix_26, undefined, t61541, uint32_t(3)); }), y12_30680}; call(at14_30639, undefined, t61540, uint32_t(2)); }); f3639(t61543, t61544, t61545, t61546, ({ double t61542 = (k_30691 + k0_30687); f3638(wall4_30638, i_30681, t61542, (num(add(y02_30679, y12_30680)) / 2.0), B12_30633, sd_30637); }), L2_30627); });
} }
return undefined;
}
// band5 98565
Value f3657(Value o0_30824, double y02_30825, Value o1_30826, double y12_30827, Value col_30828, Value R3_30801, Value p_30821, Value q2_30822, Value at__30793, Value L2_30791) { 
return ({ Value t61702 = f3655(p_30821, ({ const Value t61698[] = {p_30821}; call(o0_30824, undefined, t61698, uint32_t(1)); }), Value(y02_30825), at__30793); Value t61703 = f3655(q2_30822, ({ const Value t61699[] = {q2_30822}; call(o0_30824, undefined, t61699, uint32_t(1)); }), Value(y02_30825), at__30793); Value t61704 = f3655(q2_30822, ({ const Value t61700[] = {q2_30822}; call(o1_30826, undefined, t61700, uint32_t(1)); }), Value(y12_30827), at__30793); f3656(t61702, t61703, t61704, f3655(p_30821, ({ const Value t61701[] = {p_30821}; call(o1_30826, undefined, t61701, uint32_t(1)); }), Value(y12_30827), at__30793), col_30828, L2_30791); });
}
// patch4 99760
Value f3705(Value X_31148, Value o_31149, double l_31150, double w_31151, Value f3_31152, double k_31153, Value out8_31140) { if (missing(k_31153)) k_31153 = 0.0; 
return ({ const Value t62145 = out8_31140; ({ const Value t62146[] = {made(SHAPE(576), {listed({listed({X_31148, add(o_31149, Value(k_31153))}), listed({add(X_31148, Value((l_31150 * 0.3))), Value((num(o_31149) - (w_31151 * 0.1)))}), listed({add(X_31148, Value(l_31150)), add(o_31149, Value((k_31153 * 0.5)))}), listed({add(X_31148, Value((l_31150 * 0.85))), add(o_31149, Value((w_31151 * 0.9)))}), listed({add(X_31148, Value((l_31150 * 0.2))), add(o_31149, Value(w_31151))})}), f3_31152})}; invoke(t62145, NM(5), SITE(38238), t62146, uint32_t(1)); }); });
}
// function 102225
Value w3799(const Call& c) { (void)c;     Value q2_31770 = c[0]; 
return element(q2_31770, 0.0);
}
// function 102267
Value w3814(const Call& c) { (void)c;   const Value s2_31775 = c.fn->held_()[0]; const double N8_31848 = num(c.fn->held_()[1]);  Value __31855 = c[0]; Value i_31856 = c[1]; 
return ({ Value t63776 = get(s2_31775, NM(304), SITE(39510)); add(t63776, Value(({ Value t63775 = get(s2_31775, NM(30), SITE(39511)); (num(t63775) * (0.5 - (0.5 * std::cos(((M_PI * num(i_31856)) / N8_31848))))); }))); });
}
// function 102295
Value w3825(const Call& c) { (void)c;   const Value q2_31895 = c.fn->held_()[0];  Value y2_31915 = c[0]; Value i_31916 = c[1]; Value l_31917 = c[2]; 
return Value((!truthy(i_31916) || ({ double t63824 = (num(y2_31915) - num(element(l_31917, (num(i_31916) - 1.0)))); (t63824 > ((num(get(q2_31895, NM(167), SITE(39542))) * 0.012) + 0.02)); })));
}
// n3 102308
Value f3830(Value t_31939, double sl_31933, Box* ex_31782, Box* eb_31783) { 
return f3831(Value(std::sin(num(t_31939))), sl_31933, (-std::cos(num(t_31939))), ex_31782, eb_31783);
}
// function 102470
Value w3870(const Call& c) { (void)c;     Value m3_32114 = c[0]; 
return made(SHAPE(589), {m3_32114, f3867(get(m3_32114, NM(168), SITE(39706))), get(m3_32114, NM(429), SITE(39707))});
}
// at 102836
Value w3921(const Call& c) { (void)c;   const Value at14_32402 = c.fn->held_()[0]; const Value y02_32428 = c.fn->held_()[1]; const Value out8_32392 = c.fn->held_()[2]; const Value off3_32394 = c.fn->held_()[3]; const Value sg_32398 = c.fn->held_()[4]; const Value cols_32400 = c.fn->held_()[5]; const Value sc_32390 = c.fn->held_()[6]; const Value M7_32399 = c.fn->held_()[7];  Value x_32431 = c[0]; Value y_32432 = c[1]; Value b_32433 = c[2]; 
Value q2_32434 = f3916(x_32431, b_32433, off3_32394, sg_32398, cols_32400, sc_32390, M7_32399, out8_32392);
return listed({element(q2_32434, 0.0), add(Value((num(y02_32428) - num(get(out8_32392, NM(33), SITE(40081))))), y_32432), element(q2_32434, 1.0)});
}
// function 103253
Value w3947(const Call& c) { Globals& G = *now_; (void)c;   const double j_32621 = num(c.fn->held_()[0]); const double m3_32622 = num(c.fn->held_()[1]);  Value e_32626 = c[0]; 
return Value(double(i32(num(({ Value t64823 = element(element(G.HEAT_3290, j_32621), e_32626); add(t64823, Value((({ Value t64822 = element(element(G.HEAT_3290, (j_32621 + 1.0)), e_32626); (num(t64822) - num(element(element(G.HEAT_3290, j_32621), e_32626))); }) * m3_32622))); }))) | i32(0.0)));
}
// function 106517
Value w4123(const Call& c) { (void)c;   const Value q2_33689 = c.fn->held_()[0];  Value x_33692 = c[0]; 
return Value((Jround((num(x_33692) - num(element(get(q2_33689, NM(0), SITE(41216)), 0.0)))) * 4.0));
}
// bare6 106760
Value f4171(Value z_33907, Value Ol_33837, Value len_33829) { Globals& G = *now_; 
return element(({ const Value t67182 = Ol_33837; ({ const Value t67183[] = {({ const Value t67184[] = {z_33907, Value(1.0), Value((num(len_33829) - 1.0))}; call(G.clamp_25, undefined, t67184, uint32_t(3)); })}; invoke(t67182, NM(6), SITE(41714), t67183, uint32_t(1)); }); }), 0.0);
}
// podend 111755
Value f4360(Value P14_34914, Value front6_34915) { Globals& G = *now_; 
Value d_34916 = ({ const Value t68698[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_3415, undefined, t68698, uint32_t(7)); });
(void)({ const Value t68699[] = {P14_34914, d_34916, Value(84.0), Value(190.0), Value(2.8)}; call(G.one5_3456, undefined, t68699, uint32_t(5)); });
(void)({ const Value t68700[] = {P14_34914, d_34916, Value(function(w4361, "", 0, {P14_34914, front6_34915, d_34916}, 2))}; call(G.inside9_3420, undefined, t68700, uint32_t(3)); });
(void)({ const Value t68701 = P14_34914; ({ const Value t68702[] = {TX(2480), Value(1.6), TX(1414), Value(0.9)}; invoke(t68701, NM(168), SITE(42352), t68702, uint32_t(4)); }); });
(void)({ const Value t68703 = P14_34914; ({ const Value t68704[] = {({ const Value t68705[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3413, undefined, t68705, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t68703, NM(166), SITE(42353), t68704, uint32_t(3)); }); });
(void)({ const Value t68706 = P14_34914; ({ const Value t68707[] = {({ const Value t68708[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3413, undefined, t68708, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t68706, NM(166), SITE(42354), t68707, uint32_t(3)); }); });
return undefined;
}
// D9 135682
Value f4486(Value x2_35715, Value n3_35708, double hold4_35707) { 
Value o_35716 = ({ const Value t70213[] = {n3_35708}; construct(global(NM(403), SITE(43224)), t70213, uint32_t(1)); });
{ double i_35717 = 0.0;
for (; ({ double t70215 = i_35717; (t70215 < (num(n3_35708) - 3.0)); }); (i_35717 = (i_35717 + 1.0))) {
{
double e_35718 = (hold4_35707 * ({ double t70218 = ({ double t70217 = ({ Value t70216 = element(x2_35715, (i_35717 + 3.0)); (num(t70216) - (3.0 * num(element(x2_35715, (i_35717 + 2.0))))); }); (t70217 + (3.0 * num(element(x2_35715, (i_35717 + 1.0))))); }); (t70218 - num(element(x2_35715, i_35717))); }));
(void)({ const Value t70219 = o_35716; const Value t70220 = Value(i_35717); const Value t70221 = element(t70219, t70220); const double t70222 = (num(t70221) - e_35718); put(t70219, t70220, Value(t70222)); t70222; });
(void)({ const Value t70223 = o_35716; const Value t70224 = Value((i_35717 + 1.0)); const Value t70225 = element(t70223, t70224); const Value t70226 = add(t70225, Value((3.0 * e_35718))); put(t70223, t70224, t70226); t70226; });
(void)({ const Value t70227 = o_35716; const Value t70228 = Value((i_35717 + 2.0)); const Value t70229 = element(t70227, t70228); const double t70230 = (num(t70229) - (3.0 * e_35718)); put(t70227, t70228, Value(t70230)); t70230; });
(void)({ const Value t70231 = o_35716; const Value t70232 = Value((i_35717 + 3.0)); const Value t70233 = element(t70231, t70232); const Value t70234 = add(t70233, Value(e_35718)); put(t70231, t70232, t70234); t70234; });
}
} }
{ double i_35719 = 0.0;
for (; less(Value(i_35719), n3_35708, 0); (i_35719 = (i_35719 + 1.0))) {
(void)({ const Value t70236 = o_35716; const Value t70237 = Value(i_35719); const Value t70238 = element(t70236, t70237); const Value t70239 = add(t70238, element(x2_35715, i_35719)); put(t70236, t70237, t70239); t70239; });
} }
return o_35716;
}
// function 139117
Value w4505(const Call& c) { (void)c;   const Value said_35789 = c.fn->held_()[0];  Value a2_35813 = c[0]; Value b_35814 = c[1]; 
return Value(({ Value t70347 = f4502(a2_35813, said_35789); (num(t70347) - num(f4502(b_35814, said_35789))); }));
}
// function 143578
Value w4621(const Call& c) { (void)c;   const Value e_36288 = c.fn->held_()[0];  Value x_36291 = c[0]; 
return Value(!equal(x_36291, e_36288));
}
// build 146452
Value w4828(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37013 = c.fn->held_()[0];   
Value c2_37016 = element(({ const Value t74165 = ({ const Value t74163 = get(s2_37013, NM(1375), SITE(47018)); ({ const Value t74164[] = {Value(function(w4829, "", 1, {}, 2))}; invoke(t74163, NM(4), SITE(47019), t74164, uint32_t(1)); }); }); ({ const Value t74166[] = {Value(function(w4830, "", 2, {}, 2))}; invoke(t74165, NM(21), SITE(47020), t74166, uint32_t(1)); }); }), 0.0);
(void)({ const Value t74167[] = {c2_37016, TX(3358)}; call(G.need2_4493, undefined, t74167, uint32_t(2)); });
Value p_37017 = ({ const Value t74168[] = {c2_37016}; call(G.buildPrice_4536, undefined, t74168, uint32_t(1)); });
(void)({ const Value t74169[] = {s2_37013, p_37017}; call(G.cash_4496, undefined, t74169, uint32_t(2)); });
(void)f4660(s2_37013, Value((-num(p_37017))), TX(2767));
(void)({ const double t74170 = Jmax(num(get(c2_37016, NM(1817), SITE(47021))), 95.0); set(c2_37016, NM(1817), Value(t74170), SITE(47022)); t74170; });
(void)({ const double t74171 = Jmax(num(get(c2_37016, NM(1837), SITE(47023))), 90.0); set(c2_37016, NM(1837), Value(t74171), SITE(47024)); t74171; });
(void)({ const double t74172 = Jmax(num(get(c2_37016, NM(1845), SITE(47025))), 90.0); set(c2_37016, NM(1845), Value(t74172), SITE(47026)); t74172; });
(void)({ const double t74174 = ({ Value t74173 = get(c2_37016, NM(32), SITE(47027)); Jmax(num(t74173), Jmin(92.0, num(add(get(c2_37016, NM(32), SITE(47028)), Value(20.0))))); }); set(c2_37016, NM(32), Value(t74174), SITE(47029)); t74174; });
(void)({ const Value t74175 = Value(array()); set(c2_37016, NM(1838), t74175, SITE(47030)); t74175; });
(void)eraseName(c2_37016, NM(382));
(void)({ const double t74176 = 0.8; set(c2_37016, NM(1846), Value(t74176), SITE(47031)); t74176; });
(void)({ const double t74177 = 0.0; set(c2_37016, NM(1037), Value(t74177), SITE(47032)); t74177; });
(void)({ const Value t74178 = null; set(c2_37016, NM(562), t74178, SITE(47033)); t74178; });
(void)({ const double t74179 = 9999.0; set(c2_37016, NM(1479), Value(t74179), SITE(47034)); t74179; });
(void)({ const Value t74180 = null; set(c2_37016, NM(1841), t74180, SITE(47035)); t74180; });
(void)({ const Value t74181[] = {c2_37016, Value(0.35)}; call(G.learn_4448, undefined, t74181, uint32_t(2)); });
(void)({ const Value t74184 = ({ const Value t74182[] = {({ Value t74183 = get(s2_37013, NM(1899), SITE(47036)); add(t74183, Value(((100.0 - num(get(s2_37013, NM(1899), SITE(47037)))) * 0.25))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4329, undefined, t74182, uint32_t(3)); }); set(s2_37013, NM(1899), t74184, SITE(47038)); t74184; });
(void)({ const Value t74185[] = {s2_37013, glue({TX(3359), ({ const Value t74186[] = {get(c2_37016, NM(92), SITE(47039))}; call(G.the_4354, undefined, t74186, uint32_t(1)); }), TX(3360)})}; call(G.note_4400, undefined, t74185, uint32_t(2)); });
return undefined;
}
// function 146537
Value w4836(const Call& c) { Globals& G = *now_; (void)c;     Value l_37038 = c[0]; 
return Value(!truthy(({ const Value t74243 = G.GONE_4087; ({ const Value t74244[] = {get(get(l_37038, NM(910), SITE(47076)), NM(92), SITE(47077))}; invoke(t74243, NM(10), SITE(47078), t74244, uint32_t(1)); }); })));
}
// P14 147204
Value f4883(Value x_37146, double y_37147, double at14_37134, double S37_37123, double g_37135) { 
return listed({Value((at14_37134 + (num(x_37146) * S37_37123))), Value((g_37135 + (y_37147 * S37_37123)))});
}
// function 147684
Value w4953(const Call& c) { (void)c;     Value p3_37398 = c[0]; 
(void)({ const Value t75173 = p3_37398; ({ const Value t75174[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(3629)}; invoke(t75173, NM(584), SITE(47703), t75174, uint32_t(2)); }); });
(void)({ const Value t75175 = p3_37398; ({ const Value t75176[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1679), Value(0.01)}; invoke(t75175, NM(158), SITE(47704), t75176, uint32_t(7)); }); });
return undefined;
}
// function 148473
Value w4988(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_37553 = truthy(c.fn->held_()[0]); const Value t_37555 = c.fn->held_()[1];  Value p2_37565 = c[0]; 
return (clu_37553 ? ({ const Value t75497[] = {p2_37565, made(SHAPE(808), {Value(less(t_37555, Value(2.6), 1))})}; call(G.clutch_1357, undefined, t75497, uint32_t(2)); }) : ({ const Value t75498[] = {p2_37565}; call(G.gears_1394, undefined, t75498, uint32_t(1)); }));
}
// function 148994
Value w5050(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37676 = c.fn->held_()[0];  Value p2_37777 = c[0]; 
return ({ const Value t76004[] = {p2_37777, made(SHAPE(819), {get(s2_37676, NM(1761), SITE(48217))})}; call(G.under7_4661, undefined, t76004, uint32_t(2)); });
}
// function 149937
Value w5130(const Call& c) { (void)c;     Value p3_38069 = c[0]; 
(void)({ const Value t76850 = p3_38069; ({ const Value t76851[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(3866)}; invoke(t76850, NM(108), SITE(48642), t76851, uint32_t(5)); }); });
(void)({ const Value t76852 = p3_38069; ({ const Value t76853[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(3866)}; invoke(t76852, NM(108), SITE(48643), t76853, uint32_t(5)); }); });
(void)({ const Value t76854 = p3_38069; ({ const Value t76855[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(3909), Value(0.0)}; invoke(t76854, NM(108), SITE(48644), t76855, uint32_t(6)); }); });
return undefined;
}
// function 149954
Value w5133(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value D9_37961 = c.fn->held_()[1]; const Value s2_37952 = c.fn->held_()[2];  Value p2_38072 = c[0]; 
(void)({ const Value t76872 = p2_38072; ({ const Value t76873[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t76872, NM(289), SITE(48651), t76873, uint32_t(3)); }); });
(void)({ const Value t76874 = p2_38072; ({ const Value t76875[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t76876[] = {TX(3913)}; call(dim10_37963, undefined, t76876, uint32_t(1)); })}; invoke(t76874, NM(584), SITE(48652), t76875, uint32_t(2)); }); });
(void)({ const Value t76877 = p2_38072; ({ const Value t76878[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t76879[] = {TX(3914)}; call(dim10_37963, undefined, t76879, uint32_t(1)); })}; invoke(t76877, NM(584), SITE(48653), t76878, uint32_t(2)); }); });
(void)({ const Value t76880 = p2_38072; ({ const Value t76881[] = {Value(0.1), Value(0.08), Value(0.08), TX(1692)}; invoke(t76880, NM(94), SITE(48654), t76881, uint32_t(4)); }); });
(void)({ const Value t76882 = p2_38072; ({ const Value t76883[] = {get(D9_37961, NM(1167), SITE(48655)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t76884[] = {TX(3903)}; call(dim10_37963, undefined, t76884, uint32_t(1)); })}; invoke(t76882, NM(104), SITE(48656), t76883, uint32_t(5)); }); });
(void)({ const Value t76885 = p2_38072; ({ const Value t76886[] = {(truthy(get(s2_37952, NM(2115), SITE(48657))) ? TX(3915) : TX(3916)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t76887[] = {TX(3903)}; call(dim10_37963, undefined, t76887, uint32_t(1)); })}; invoke(t76885, NM(104), SITE(48658), t76886, uint32_t(5)); }); });
return undefined;
}
// function 150483
Value w5147(const Call& c) { (void)c;     Value p3_38149 = c[0]; 
(void)({ const Value t77180 = p3_38149; ({ const Value t77181[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(3975), Value(1.0), Value(0.02)}; invoke(t77180, NM(108), SITE(48832), t77181, uint32_t(7)); }); });
(void)({ const Value t77182 = p3_38149; ({ const Value t77183[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(204), Value(1.0), Value(0.02)}; invoke(t77182, NM(108), SITE(48833), t77183, uint32_t(7)); }); });
{ double n3_38150 = 0.0;
for (; (n3_38150 < 4.0); (n3_38150 = (n3_38150 + 1.0))) {
(void)({ const Value t77185 = p3_38149; ({ const Value t77186[] = {Value((0.06 + (n3_38150 * 0.06))), Value(0.06), Value(0.014), TX(1643), Value(0.0)}; invoke(t77185, NM(94), SITE(48834), t77186, uint32_t(5)); }); });
} }
return undefined;
}
// function 152450
Value w5417(const Call& c) { (void)c;   const Value wx_38948 = c.fn->held_()[0]; const Value h4_38945 = c.fn->held_()[1]; const Value y_38953 = c.fn->held_()[2]; const Value k_38952 = c.fn->held_()[3]; const double l_38955 = num(c.fn->held_()[4]); const double W8_38957 = num(c.fn->held_()[5]); const double r_38956 = num(c.fn->held_()[6]); const Value t_38950 = c.fn->held_()[7];  Value p2_38967 = c[0]; 
(void)({ const Value t78953 = p2_38967; ({ const Value t78954[] = {wx_38948, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t78953, NM(108), SITE(49936), t78954, uint32_t(8)); }); });
double deep4_38968 = (((num(h4_38945) - num(y_38953)) / num(k_38952)) + 0.1);
(void)({ const Value t78955 = p2_38967; ({ const Value t78956[] = {Value(l_38955), Value((-deep4_38968)), Value(W8_38957), Value(deep4_38968), TX(4239), Value(0.0)}; invoke(t78955, NM(108), SITE(49937), t78956, uint32_t(6)); }); });
(void)({ const Value t78957 = p2_38967; ({ const Value t78958[] = {Value(l_38955), Value((-0.42)), Value(W8_38957), Value(0.13), ({ const Value t78959 = p2_38967; ({ const Value t78960[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3572)}), listed({Value(1.0), TX(4240)})}; invoke(t78959, NM(201), SITE(49938), t78960, uint32_t(6)); }); }), Value(1.0)}; invoke(t78957, NM(108), SITE(49939), t78958, uint32_t(6)); }); });
{ double a2_38970 = (std::floor((l_38955 / 0.09)) * 0.09);
for (; (a2_38970 < r_38956); (void)(a2_38970 = (a2_38970 + 0.09))) {
(void)({ const Value t78962 = p2_38967; ({ const Value t78963[] = {listed({listed({Value(a2_38970), Value((-0.41))}), listed({Value((a2_38970 + 0.045)), Value((-0.3))})}), TX(4241), Value(0.008)}; invoke(t78962, NM(168), SITE(49940), t78963, uint32_t(3)); }); });
} }
(void)({ const Value t78964 = p2_38967; ({ const Value t78965[] = {Value(l_38955), Value((-0.1)), Value(W8_38957), Value(0.1), TX(1618), Value(1.0)}; invoke(t78964, NM(108), SITE(49941), t78965, uint32_t(6)); }); });
{ double a2_38971 = (std::floor((l_38955 / 0.075)) * 0.075);
for (; (a2_38971 < r_38956); (void)(a2_38971 = (a2_38971 + 0.075))) {
(void)({ const Value t78967 = p2_38967; ({ const Value t78968[] = {Value((a2_38971 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4239), Value(0.0)}; invoke(t78967, NM(108), SITE(49942), t78968, uint32_t(6)); }); });
} }
(void)({ const Value t78969 = p2_38967; ({ const Value t78970[] = {listed({listed({Value(l_38955), Value(0.0)}), listed({Value(r_38956), Value(0.0)})}), TX(1643), Value(0.014)}; invoke(t78969, NM(168), SITE(49943), t78970, uint32_t(3)); }); });
{ double a2_38972 = ((std::floor((l_38955 / 1.5)) * 1.5) + 0.4);
for (; (a2_38972 < r_38956); (void)(a2_38972 = (a2_38972 + 1.5))) {
(void)({ const Value t78972 = p2_38967; ({ const Value t78973[] = {Value(a2_38972), Value((-0.29)), Value(0.07), Value(0.19), TX(2516), Value(1.0)}; invoke(t78972, NM(108), SITE(49944), t78973, uint32_t(6)); }); });
} }
double f3_38969 = Jmod((num(t_38950) * 0.9), 1.0);
{ double a2_38973 = (std::floor((l_38955 / 0.8)) * 0.8); double n3_38974 = 0.0;
for (; (a2_38973 < r_38956); (void)(a2_38973 = (a2_38973 + 0.8)), (n3_38974 = (n3_38974 + 1.0))) {
{
double u_38975 = Jmod((f3_38969 + (n3_38974 * 0.37)), 1.0);
(void)({ const Value t78975 = p2_38967; ({ const Value t78976[] = {listed({listed({Value((a2_38973 + 0.3)), Value(((-0.14) - (u_38975 * 0.1)))}), listed({Value((a2_38973 + 0.3)), Value(((-0.2) - (u_38975 * 0.1)))})}), glue({TX(4242), Value((0.28 * std::sin((u_38975 * M_PI)))), TX(76)}), Value(0.01)}; invoke(t78975, NM(168), SITE(49945), t78976, uint32_t(3)); }); });
}
} }
return undefined;
}
// build7 152853
Value f5512(Value id_39327, Value c2_39328) { Globals& G = *now_; 
Value b_39329 = (truthy(get(c2_39328, NM(321), SITE(50257))) ? ({ const Value t79559[] = {f5515(id_39327, c2_39328)}; call(G.half4_4847, undefined, t79559, uint32_t(1)); }) : f5515(id_39327, c2_39328)); Value a2_39330 = (equal(get(c2_39328, NM(889), SITE(50260)), TX(2726)) ? ({ Obj* t79560 = object(2); copyInto(t79560, b_39329); t79560->put(NM(213), ({ const Value t79561 = get(b_39329, NM(213), SITE(50258)); ({ const Value t79562[] = {Value(function(w5513, "", 1, {}, 2))}; invoke(t79561, NM(4), SITE(50259), t79562, uint32_t(1)); }); })); Value{t79560}; }) : b_39329); Value q2_39331 = ({ const Value t79567 = ({ const Value t79563 = get(get(c2_39328, NM(404), SITE(50261)), NM(1114), SITE(50262)); truthy(t79563) ? t79563 : Value((equal(get(get(c2_39328, NM(404), SITE(50263)), NM(9), SITE(50264)), TX(1275)) && equal(id_39327, TX(1100)))); }); !truthy(t79567) ? t79567 : ({ Value t79565; t79565 = ({ const Value t79566 = element(G.FITS_4849, id_39327); if (t79566.none()) goto L79564; element(t79566, get(c2_39328, NM(889), SITE(50265))); }); L79564: t79565; }); });
return (truthy(q2_39331) ? ({ Obj* t79568 = object(2); copyInto(t79568, a2_39330); t79568->put(NM(213), ({ const Value t79569 = get(a2_39330, NM(213), SITE(50266)); ({ const Value t79570[] = {Value(function(w5514, "", 1, {id_39327, q2_39331}, 2))}; invoke(t79569, NM(41), SITE(50267), t79570, uint32_t(1)); }); })); Value{t79568}; }) : a2_39330);
}
// function 152855
Value w5514(const Call& c) { (void)c;   const Value id_39327 = c.fn->held_()[0]; const Value q2_39331 = c.fn->held_()[1];  Value l_39333 = c[0]; 
return (equal(element(l_39333, 2.0), id_39327) ? listed({element(l_39333, 0.0), element(l_39333, 1.0), q2_39331}) : l_39333);
}
// function 155406
Value w5576(const Call& c) { (void)c;   const Value l2_39641 = c.fn->held_()[0];  Value q2_39642 = c[0]; 
return Value(({ Value t80180 = get(q2_39642, NM(1), SITE(50729)); equal(t80180, get(l2_39641, NM(1), SITE(50730))); }));
}
// getItem 13
Value w5732(const Call& c) { (void)c;      
return null;
}
// at 280
Value w5779(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t82564 = get(G.TICK_13, NM(2308), SITE(53263)); !t82564.none() ? t82564 : ({ const Value t82563 = global(NM(1009), SITE(53264)); invoke(t82563, NM(919), SITE(53265), nullptr, uint32_t(0)); }); });
}
// open 884
Value w5840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40528 = c[0]; Value X_40529 = c[1]; 
for (Walk t83173(get(K_40528, NM(183), SITE(53734))); t83173.next();) { Value i_40530 = t83173.now();
if ((equal(get(i_40530, NM(9), SITE(53741)), TX(17)) ? (std::fabs((num(X_40529) - num(get(i_40530, NM(64), SITE(53735))))) < 170.0) : ((((({ Value t83174 = get(i_40530, NM(65), SITE(53736)); !equal(t83174, ({ 0.0; undefined; })); }) && !equal(get(i_40530, NM(9), SITE(53737)), TX(169))) && !equal(get(i_40530, NM(9), SITE(53738)), TX(165))) && less(X_40529, Value((num(get(i_40530, NM(64), SITE(53739))) - 14.0)), 1)) && less(X_40529, add(get(i_40530, NM(65), SITE(53740)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// v 1142
Value w5857(const Call& c) { (void)c; Value self = c.self;    Value kmh_40764 = c[0]; Value t83558 = c[1]; if (t83558.undef()) t83558 = Value(0.0); Value d_40765 = t83558; 
return ({ const Value t83559 = Value((num(kmh_40764) * num(get(self, NM(117), SITE(54074))))); ({ const Value t83560[] = {d_40765}; invoke(t83559, NM(157), SITE(54075), t83560, uint32_t(1)); }); });
}
// metric 1544
Value w5893(const Call& c) { (void)c;     Value car3_40880 = c[0]; 
return listed({listed({TX(2741), listed({listed({TX(2553), TX(4697), TX(4384), Value(0.0), get(car3_40880, NM(2194), SITE(54489))}), listed({TX(4698), TX(4699), TX(4245), Value(0.0), get(car3_40880, NM(2195), SITE(54490)), Value(0.0), Value(0.0), Value(((-num(get(car3_40880, NM(2195), SITE(54491)))) * 0.3))}), listed({TX(4700), TX(4701), TX(4702), Value(1.0), Value((equal(get(car3_40880, NM(1920), SITE(54492)), TX(2822)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(4703), TX(4704), TX(4702), Value(0.0), get(car3_40880, NM(2196), SITE(54493))}), listed({TX(4705), TX(4706), TX(4454), Value(0.0), Value((equal(get(car3_40880, NM(1920), SITE(54494)), TX(2822)) ? 130.0 : 300.0))}), listed({TX(4707), TX(4708), TX(4709), Value(1.0), Value(40.0)}), listed({TX(4710), TX(4711), TX(4454), Value(1.0), Value(50.0)}), listed({TX(3987), TX(4712), TX(3987), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(4713), ({ Arr* t83964 = array(6); t83964->push((equal(get(car3_40880, NM(1920), SITE(54498)), TX(2822)) ? listed({TX(1201), TX(4714), TX(1201), Value(2.0), Value(1.1)}) : listed({TX(4539), TX(4715), TX(4539), Value(2.0), Value((num(get(car3_40880, NM(1840), SITE(54495))) * 1.8)), Value((num(get(car3_40880, NM(1840), SITE(54496))) * 1.12)), Value((num(get(car3_40880, NM(1840), SITE(54497))) * 1.35))}))); spread(t83964, (equal(get(car3_40880, NM(1920), SITE(54499)), TX(2570)) ? listed({listed({TX(4716), TX(4717), TX(4718), Value(0.0), Value(170.0)})}) : Value(array()))); t83964->push(listed({TX(2412), TX(4719), TX(4720), Value(0.0), Value((num(get(car3_40880, NM(2194), SITE(54500))) * 1.25))})); t83964->push(listed({TX(17), TX(4721), TX(4720), Value(1.0), Value((num(get(car3_40880, NM(2194), SITE(54501))) * 0.09))})); t83964->push(listed({TX(4722), TX(4723), TX(4724), Value(1.0), ({ const Value t83968 = ({ Value t83966; t83966 = ({ const Value t83967 = get(car3_40880, NM(1973), SITE(54502)); if (t83967.none()) goto L83965; get(t83967, NM(260), SITE(54503)); }); L83965: t83966; }); truthy(t83968) ? t83968 : Value(60.0); })})); spread(t83964, (less(({ Value t83970; t83970 = ({ const Value t83971 = get(car3_40880, NM(2018), SITE(54504)); if (t83971.none()) goto L83969; get(t83971, NM(1953), SITE(54505)); }); L83969: t83970; }), Value(0.0), 1) ? listed({listed({TX(804), TX(4725), TX(4454), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t83964}; })}), listed({TX(3009), ({ const Value t83972 = listed({listed({TX(4726), TX(4727), TX(4603), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(4728), TX(4729), TX(4603), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(4730), TX(4731), TX(4702), Value(1.0), Value(7.0)}), listed({TX(4732), TX(4733), TX(4603), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t83973[] = {Value(function(w5894, "", 1, {car3_40880}, 2))}; invoke(t83972, NM(4), SITE(54506), t83973, uint32_t(1)); }); })}), listed({TX(4734), listed({listed({TX(4735), TX(4736), TX(4737), Value(0.0), get(car3_40880, NM(2198), SITE(54507))}), listed({TX(2592), TX(4738), TX(4454), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(4739), TX(4483), TX(4603), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(4740), TX(4741), TX(4742), Value(0.0), get(car3_40880, NM(1783), SITE(54508))}), listed({TX(4743), TX(4744), TX(4745), Value(0.0), Value(900.0)})})}), listed({TX(4746), listed({listed({TX(1346), TX(4747), TX(1346), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(4748), TX(4749), TX(4603), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(4750), TX(4751), TX(4603), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(2887), TX(4752), TX(4454), Value(0.0), Value(100.0)})})})});
}
// function 1703
Value w5924(const Call& c) { Globals& G = *now_; (void)c;     Value a2_40980 = c[0]; Value b_40981 = c[1]; 
return Value(({ Value t84166 = ({ const Value t84162 = G.GROUPED_151; ({ const Value t84163[] = {a2_40980}; invoke(t84162, NM(334), SITE(54666), t84163, uint32_t(1)); }); }); (num(t84166) - num(({ const Value t84164 = G.GROUPED_151; ({ const Value t84165[] = {b_40981}; invoke(t84164, NM(334), SITE(54667), t84165, uint32_t(1)); }); }))); }));
}
// wide4 1724
Value f5930(Value v_41007, Value dec_41003, double dot3_41000, double minus_41001, double n3_40999) { Globals& G = *now_; 
Value s2_41008 = ({ const Value t84208[] = {v_41007, dec_41003}; call(G.fix_115, undefined, t84208, uint32_t(2)); });
return ({ const Value t84210 = ({ Arr* t84209 = array(1); spread(t84209, s2_41008); Value{t84209}; }); ({ const Value t84211[] = {Value(function(w5931, "", 2, {Value(dot3_41000), Value(minus_41001), Value(n3_40999)}, 2)), Value(0.0)}; invoke(t84210, NM(478), SITE(54712), t84211, uint32_t(2)); }); });
}
// X 1954
Value w5961(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_41165 = c.fn->held_()[0];  Value r_41173 = c[0]; 
return Value(((num(r_41173) / num(get(self, NM(2451), SITE(55011)))) * num(w_41165)));
}
// draw 2026
Value w5973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41215 = c[0]; Value ratios_41216 = c[1]; Value shiftAt_41217 = c[2]; Value trap_41218 = c[3]; 
Value x_41219 = ({ const Value t84645 = get(self, NM(64), SITE(55073)); invoke(t84645, NM(1169), SITE(55074), nullptr, uint32_t(0)); });
if (!truthy(x_41219)) {
return undefined;
}
const Value t84646 = get(self, NM(64), SITE(55075)); needObject(t84646); Value w_41220 = get(t84646, NM(30), SITE(55076)); Value h4_41221 = get(t84646, NM(167), SITE(55077)); double end_41222 = (num(trap_41218) * num(get(G.U_107, NM(117), SITE(55078)))); double foot7_41223 = 18.0; Value red_41224 = get(car3_41215, NM(1783), SITE(55079)); double vmax_41226 = (f5974(red_41224, element(ratios_41216, (num(lengthOf(ratios_41216, SITE(55080))) - 1.0))) * 1.04);
double step4_41229 = ((vmax_41226 > 160.0) ? 50.0 : 20.0);
{ double v_41235 = step4_41229;
for (; (v_41235 < vmax_41226); (void)(v_41235 = (v_41235 + step4_41229))) {
{
(void)({ const Value t84648 = TX(1475); set(x_41219, NM(49), t84648, SITE(55081)); t84648; });
(void)({ const Value t84649 = x_41219; ({ const Value t84650[] = {Value(f5975(v_41235, vmax_41226, w_41220)), Value(0.0), Value(1.0), Value((num(h4_41221) - foot7_41223))}; invoke(t84649, NM(243), SITE(55082), t84650, uint32_t(4)); }); });
(void)({ const Value t84651[] = {x_41219, Value(toStr(Value(v_41235))), Value(f5975(v_41235, vmax_41226, w_41220)), Value((num(h4_41221) - 4.0)), Value(11.0), get(G.C_113, NM(218), SITE(55083)), TX(34)}; call(G.label_133, undefined, t84651, uint32_t(7)); });
}
} }
(void)({ const Value t84652 = TX(4778); set(x_41219, NM(49), t84652, SITE(55084)); t84652; });
(void)({ const Value t84653 = x_41219; ({ const Value t84654[] = {Value(0.0), Value(f5976(red_41224, h4_41221, foot7_41223, red_41224)), w_41220, Value(1.0)}; invoke(t84653, NM(243), SITE(55085), t84654, uint32_t(4)); }); });
if (truthy(trap_41218)) {
{
(void)({ const Value t84655 = get(G.C_113, NM(879), SITE(55086)); set(x_41219, NM(49), t84655, SITE(55087)); t84655; });
(void)({ const Value t84656 = x_41219; ({ const Value t84657[] = {Value(f5975(Jmin(end_41222, vmax_41226), vmax_41226, w_41220)), Value(0.0), Value(1.0), Value((num(h4_41221) - foot7_41223))}; invoke(t84656, NM(243), SITE(55088), t84657, uint32_t(4)); }); });
(void)({ const Value t84658[] = {x_41219, TX(4780), Value((f5975(Jmin(end_41222, vmax_41226), vmax_41226, w_41220) - 4.0)), Value(((num(h4_41221) - foot7_41223) - 5.0)), Value(11.0), get(G.C_113, NM(59), SITE(55089)), TX(32)}; call(G.label_133, undefined, t84658, uint32_t(7)); });
}
}
Box* from3_41230 = box(Value(0.0));
(void)({ const Value t84659 = ratios_41216; ({ const Value t84660[] = {Value(function(w5977, "", 2, {shiftAt_41217, red_41224, ratios_41216, x_41219, Value(reinterpret_cast<uint64_t>(from3_41230), 0), Value(vmax_41226), w_41220, h4_41221, Value(foot7_41223)}, 2))}; invoke(t84659, NM(12), SITE(55090), t84660, uint32_t(1)); }); });
return undefined;
}
// function 2893
Value w6045(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_41696 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_41701 = c.fn->held_()[3]; const Value hub2_41702 = c.fn->held_()[4];  Value f3_41703 = c[0]; Value i_41704 = c[1]; 
const Value t85916 = listOf(element(get(self, NM(1135), SITE(55832)), i_41704)); Value X_41705 = element(t85916, 0.0); Value y_41706 = element(t85916, 1.0);
(void)({ const Value t85917 = p_41696; ({ const Value t85918[] = {X_41705, add(y_41706, Value(4.0)), ({ const Value t85919[] = {Value(((-60.0) + (120.0 * num(({ const Value t85920[] = {f3_41703, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t85920, uint32_t(3)); })))))}; call(clk2_41242, undefined, t85919, uint32_t(1)); }), TX(4837), Value(23.0), Value(2.6), N8_41701, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85917, NM(527), SITE(55833), t85918, uint32_t(9)); }); });
(void)({ const Value t85921 = p_41696; ({ const Value t85922[] = {X_41705, add(y_41706, Value(4.0)), Value(5.4), hub2_41702}; invoke(t85921, NM(215), SITE(55834), t85922, uint32_t(4)); }); });
return undefined;
}
// max 3758
Value w6120(const Call& c) { (void)c;     Value r_42259 = c[0]; 
return Value((std::ceil(((num(r_42259) * 1.1) / 1000.0)) * 1000.0));
}
// lotOf 7364
Value w6407(const Call& c) { Globals& G = *now_; (void)c;     Value look7_43871 = c[0]; 
return ({ const Value t91601 = element(G.CELL2_209, look7_43871); truthy(t91601) ? t91601 : Value(15.0); });
}
// round 8076
Value w6445(const Call& c) { Globals& G = *now_; (void)c;     Value l_43984 = c[0]; 
double p_43985 = 0.0;
{ double i_43986 = 0.0; double j_43987 = (num(lengthOf(l_43984, SITE(59636))) - 1.0);
for (; ({ double t91759 = i_43986; less(Value(t91759), lengthOf(l_43984, SITE(59637)), 0); }); (void)(j_43987 = ({ const double t91757 = i_43986; i_43986 = (t91757 + 1.0); t91757; }))) {
(void)(p_43985 = ({ double t91763 = p_43985; (t91763 + ({ double t91762 = ({ Value t91760 = element(element(l_43984, i_43986), 0.0); (num(t91760) - num(element(element(l_43984, j_43987), 0.0))); }); Jhypot(t91762, ({ Value t91761 = element(element(l_43984, i_43986), 1.0); (num(t91761) - num(element(element(l_43984, j_43987), 1.0))); })); })); }));
} }
return Value(({ Value t91767 = ({ const Value t91764[] = {l_43984}; call(G.area_266, undefined, t91764, uint32_t(1)); }); (num(t91767) / ({ const double t91766 = ({ double t91765 = p_43985; (t91765 * p_43985); }); truthy(t91766) ? t91766 : 1.0; })); }));
}
// ellipse 8880
Value w6468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_44090 = c[0]; Value y_44091 = c[1]; Value r_44092 = c[2]; Value s2_44093 = c[3]; Value t_44094 = c[4]; Value a2_44095 = c[5]; Value b_44096 = c[6]; Value q2_44097 = c[7]; 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)(G.has_302 = false);
(void)({ const Value t91900[] = {Value((num(x_44090) - num(r_44092))), Value((num(y_44091) - num(s2_44093)))}; call(G.see_300, undefined, t91900, uint32_t(2)); });
(void)({ const Value t91901[] = {add(x_44090, r_44092), add(y_44091, s2_44093)}; call(G.see_300, undefined, t91901, uint32_t(2)); });
(void)({ const Value t91902 = get(G.P_287, NM(142), SITE(59714)); ({ const Value t91903[] = {self, x_44090, y_44091, r_44092, s2_44093, t_44094, a2_44095, b_44096, q2_44097}; invoke(t91902, NM(280), SITE(59715), t91903, uint32_t(9)); }); });
return undefined;
}
// save 8950
Value w6481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t91937 = G.stack_299; ({ const Value t91938[] = {G.kx_297, G.ky_298}; invoke(t91937, NM(5), SITE(59746), t91938, uint32_t(2)); }); });
(void)({ const Value t91939 = get(G.P_287, NM(54), SITE(59747)); ({ const Value t91940[] = {self}; invoke(t91939, NM(280), SITE(59748), t91940, uint32_t(1)); }); });
return undefined;
}
// wedding 12405
Value w6741(const Call& c) { Globals& G = *now_; (void)c;     Value K_45732 = c[0]; Value q2_45733 = c[1]; Value T4_45734 = c[2]; 
const Value t96163 = K_45732; needObject(t96163); Value c2_45735 = get(t96163, NM(110), SITE(62670));
double n3_45736 = 7.0;
(void)({ const Value t96164 = K_45732; ({ const Value t96165[] = {get(q2_45733, NM(64), SITE(62671)), get(q2_45733, NM(88), SITE(62672)), made(SHAPE(1182), {TX(6080), TX(6080), TX(69), Value(1.0)})}; invoke(t96164, NM(107), SITE(62673), t96165, uint32_t(3)); }); });
const Value t96168 = listOf(({ const Value t96166 = T4_45734; ({ const Value t96167[] = {add(get(q2_45733, NM(64), SITE(62674)), Value(0.8))}; invoke(t96166, NM(6), SITE(62675), t96167, uint32_t(1)); }); })); Value x_45737 = element(t96168, 0.0); Value y_45738 = element(t96168, 1.0); Value m3_45739 = get(T4_45734, NM(200), SITE(62676));
(void)({ const Value t96171 = ({ const Value t96169 = T4_45734; ({ const Value t96170[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t96169, NM(143), SITE(62677), t96170, uint32_t(1)); }); }); set(c2_45735, NM(49), t96171, SITE(62678)); t96171; });
(void)({ const Value t96172 = get(T4_45734, NM(205), SITE(62679)); set(c2_45735, NM(140), t96172, SITE(62680)); t96172; });
(void)({ const double t96173 = 0.8; set(c2_45735, NM(144), Value(t96173), SITE(62681)); t96173; });
(void)({ const Value t96174 = c2_45735; invoke(t96174, NM(141), SITE(62682), nullptr, uint32_t(0)); });
(void)({ const Value t96175 = c2_45735; ({ const Value t96176[] = {Value((num(x_45737) - (0.14 * num(m3_45739)))), Value((num(y_45738) - (1.4 * num(m3_45739))))}; invoke(t96175, NM(148), SITE(62683), t96176, uint32_t(2)); }); });
(void)({ const Value t96177 = c2_45735; ({ const Value t96178[] = {add(x_45737, Value((0.14 * num(m3_45739)))), Value((num(y_45738) - (1.4 * num(m3_45739))))}; invoke(t96177, NM(147), SITE(62684), t96178, uint32_t(2)); }); });
(void)({ const Value t96179 = c2_45735; ({ const Value t96180[] = {add(x_45737, Value((0.55 * num(m3_45739)))), y_45738}; invoke(t96179, NM(147), SITE(62685), t96180, uint32_t(2)); }); });
(void)({ const Value t96181 = c2_45735; ({ const Value t96182[] = {Value((num(x_45737) - (0.55 * num(m3_45739)))), y_45738}; invoke(t96181, NM(147), SITE(62686), t96182, uint32_t(2)); }); });
(void)({ const Value t96183 = c2_45735; invoke(t96183, NM(146), SITE(62687), nullptr, uint32_t(0)); });
(void)({ const Value t96184 = c2_45735; invoke(t96184, NM(143), SITE(62688), nullptr, uint32_t(0)); });
(void)({ const Value t96185 = c2_45735; invoke(t96185, NM(145), SITE(62689), nullptr, uint32_t(0)); });
(void)({ const Value t96188 = ({ const Value t96186 = T4_45734; ({ const Value t96187[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t96186, NM(143), SITE(62690), t96187, uint32_t(1)); }); }); set(c2_45735, NM(49), t96188, SITE(62691)); t96188; });
(void)({ const Value t96189 = c2_45735; invoke(t96189, NM(141), SITE(62692), nullptr, uint32_t(0)); });
(void)({ const Value t96190 = c2_45735; ({ const Value t96191[] = {x_45737, Value((num(y_45738) - (1.58 * num(m3_45739)))), Value((0.13 * num(m3_45739))), Value(0.0), Value(G.TAU10_420)}; invoke(t96190, NM(158), SITE(62693), t96191, uint32_t(5)); }); });
(void)({ const Value t96192 = c2_45735; invoke(t96192, NM(143), SITE(62694), nullptr, uint32_t(0)); });
{ double j_45740 = 0.0;
for (; (j_45740 < n3_45736); (j_45740 = (j_45740 + 1.0))) {
(void)({ const Value t96194 = K_45732; ({ const Value t96195[] = {({ Value t96196 = get(q2_45733, NM(64), SITE(62695)); add(t96196, Value(((j_45740 < 3.0) ? ((-2.0) - (j_45740 * 0.9)) : (1.0 + (j_45740 * 0.8))))); }), get(q2_45733, NM(88), SITE(62696)), ({ Obj* t96197 = object(5); copyInto(t96197, ({ const Value t96198 = K_45732; ({ const Value t96199[] = {({ Value t96200 = get(q2_45733, NM(92), SITE(62697)); add(t96200, Value(j_45740)); })}; invoke(t96198, NM(330), SITE(62698), t96199, uint32_t(1)); }); })); t96197->put(NM(95), ((Jmod(j_45740, 3.0) == 1.0) ? TX(949) : TX(51))); t96197->put(NM(10), ((Jmod(j_45740, 3.0) == 2.0) ? TX(614) : ({ 0.0; undefined; }))); t96197->put(NM(96), Value(((j_45740 < 3.0) ? 1.0 : (-1.0)))); t96197->put(NM(117), Value(((j_45740 == 5.0) ? 0.65 : 1.0))); Value{t96197}; })}; invoke(t96194, NM(107), SITE(62699), t96195, uint32_t(3)); }); });
} }
(void)({ const Value t96201 = K_45732; ({ const Value t96202[] = {made(SHAPE(1183), {TX(198), Value((num(get(q2_45733, NM(64), SITE(62700))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6081), Value(0.0), Value(1.0)}), get(q2_45733, NM(88), SITE(62701)), get(T4_45734, NM(1417), SITE(62702))}; invoke(t96201, NM(1454), SITE(62703), t96202, uint32_t(3)); }); });
return undefined;
}
// function 13087
Value w6771(const Call& c) { (void)c;   const Value a2_45945 = c.fn->held_()[0]; const double d_45956 = num(c.fn->held_()[1]); const Value w_45946 = c.fn->held_()[2];  const Value t96985 = listOf(c[0]); Value b_45957 = element(t96985, 0.0); Value q2_45958 = element(t96985, 1.0); 
return listed({add(a2_45945, Value(((d_45956 * num(q2_45958)) * num(w_45946)))), b_45957});
}
// lignite 14394
Value w6867(const Call& c) { Globals& G = *now_; (void)c;     Value X_46757 = c[0]; Value z_46758 = c[1]; Value base9_46759 = c[2]; Value k_46760 = c[3]; Value sd_46761 = c[4]; 
Value P14_46762 = ({ const Value t99380[] = {sd_46761, X_46757}; call(G.pit_469, undefined, t99380, uint32_t(2)); }); Value R3_46763 = ({ const Value t99381[] = {sd_46761, add(Value(1430.0), k_46760), Value((num(X_46757) / ((num(z_46758) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t99381, uint32_t(3)); }); Value q2_46764 = ({ const Value t99382[] = {sd_46761, add(Value(1440.0), k_46760), Value((num(X_46757) / ((num(z_46758) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t99382, uint32_t(3)); }); Value flat9_46765 = ({ Value t99384 = ({ Value t99383 = add(base9_46759, Value((5.0 * num(R3_46763)))); add(t99383, Value((1.6 * num(q2_46764)))); }); add(t99384, Value((less(z_46758, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_46758, Value(62.0), 0)) {
return Value(({ double t99385 = (num(base9_46759) - (2.0 * num(P14_46762))); (t99385 + (0.5 * num(q2_46764))); }));
}
if (less(z_46758, Value(80.0), 0)) {
return Value(({ double t99386 = (num(base9_46759) - (6.0 * num(P14_46762))); (t99386 + (0.5 * num(q2_46764))); }));
}
double d_46766 = (less(z_46758, Value(100.0), 0) ? (-9.0) : (less(z_46758, Value(160.0), 0) ? (-14.0) : (less(z_46758, Value(300.0), 0) ? (-26.0) : (less(z_46758, Value(500.0), 0) ? (-50.0) : (less(z_46758, Value(1000.0), 0) ? (-98.0) : (less(z_46758, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_46763))) : (14.0 + (20.0 * num(R3_46763)))))))));
return ({ const Value t99387[] = {flat9_46765, ({ Value t99388 = add(base9_46759, Value(d_46766)); add(t99388, Value((1.4 * num(q2_46764)))); }), P14_46762}; call(G.mix_26, undefined, t99387, uint32_t(3)); });
}
// fruitstall 15854
Value w6982(const Call& c) { Globals& G = *now_; (void)c;     Value K_47313 = c[0]; Value q2_47314 = c[1]; Value T4_47315 = c[2]; 
Value P14_47316 = f92(K_47313, T4_47315, undefined); Value doy_47317 = ({ const Value t100532[] = {K_47313}; call(G.doyOf_283, undefined, t100532, uint32_t(1)); }); Value what_47318 = ((less(doy_47317, Value(140.0), 1) && less(doy_47317, Value(176.0), 0)) ? listed({TX(6130), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_47317, Value(215.0), 0) && less(doy_47317, Value(140.0), 1)) ? listed({TX(6131), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_47317, Value(245.0), 0) && less(doy_47317, Value(140.0), 1)) ? listed({TX(6132), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_47317, Value(90.0), 1) && less(doy_47317, Value(141.0), 0)) ? listed({TX(6133), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6134), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t100533 = T4_47315; ({ const Value t100534[] = {get(T4_47315, NM(0), SITE(65466)), get(T4_47315, NM(33), SITE(65467)), Value(2.0)}; invoke(t100533, NM(289), SITE(65468), t100534, uint32_t(3)); }); });
(void)({ const Value t100535 = P14_47316; ({ const Value t100536[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t100535, NM(212), SITE(65469), t100536, uint32_t(5)); }); });
{ double e_47319 = 0.0;
for (; (e_47319 < 6.0); (e_47319 = (e_47319 + 1.0))) {
{
(void)({ const Value t100538 = P14_47316; ({ const Value t100539[] = {Value(((-1.7) + (e_47319 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t100538, NM(212), SITE(65470), t100539, uint32_t(6)); }); });
(void)({ const Value t100540 = P14_47316; ({ const Value t100541[] = {Value(((-1.45) + (e_47319 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_47318, 1.0), Value(false)}; invoke(t100540, NM(216), SITE(65471), t100541, uint32_t(6)); }); });
}
} }
(void)({ const Value t100542 = P14_47316; ({ const Value t100543[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_47316, NM(205), SITE(65472)), Value(1.2)}; invoke(t100542, NM(213), SITE(65473), t100543, uint32_t(3)); }); });
(void)({ const Value t100544[] = {P14_47316, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_525, undefined, t100544, uint32_t(9)); });
(void)({ const Value t100545 = P14_47316; ({ const Value t100546[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_47316, NM(200), SITE(65474))))))}; invoke(t100545, NM(213), SITE(65475), t100546, uint32_t(3)); }); });
(void)({ const Value t100547 = P14_47316; ({ const Value t100548[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t100547, NM(212), SITE(65476), t100548, uint32_t(5)); }); });
(void)({ const Value t100549 = P14_47316; ({ const Value t100550[] = {element(what_47318, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t100549, NM(60), SITE(65477), t100550, uint32_t(4)); }); });
if (truthy(({ const bool t100554 = less(({ const Value t100551 = T4_47315; ({ const Value t100552[] = {Value(3.0)}; invoke(t100551, NM(108), SITE(65478), t100552, uint32_t(1)); }); }), Value(0.6), 0); !t100554 ? Value(t100554) : ({ const Value t100553[] = {K_47313}; call(G.out_521, undefined, t100553, uint32_t(1)); }); }))) {
{
(void)({ const Value t100555[] = {K_47313, q2_47314, Value((-2.6)), made(SHAPE(177), {Value(1.0)})}; call(G.one2_523, undefined, t100555, uint32_t(4)); });
if (less(({ const Value t100556 = T4_47315; ({ const Value t100557[] = {Value(4.0)}; invoke(t100556, NM(108), SITE(65479), t100557, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t100558 = K_47313; ({ const Value t100559[] = {Value((num(get(q2_47314, NM(64), SITE(65480))) - 3.5)), get(q2_47314, NM(88), SITE(65481)), ({ const Value t100560[] = {K_47313, add(get(q2_47314, NM(92), SITE(65482)), Value(3.0)), made(SHAPE(177), {Value(1.0)})}; call(G.kids_284, undefined, t100560, uint32_t(3)); })}; invoke(t100558, NM(107), SITE(65483), t100559, uint32_t(3)); }); });
}
}
}
return undefined;
}
// boars 16393
Value w7026(const Call& c) { (void)c;     Value K_47626 = c[0]; Value q2_47627 = c[1]; Value T4_47628 = c[2]; 
(void)({ const Value t101480 = K_47626; ({ const Value t101481[] = {q2_47627, TX(1806), made(SHAPE(1154), {Value((4.0 + double(i32((num(({ const Value t101482 = T4_47628; ({ const Value t101483[] = {Value(1.0)}; invoke(t101482, NM(108), SITE(66070), t101483, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(624)}), listed({TX(6167)}), listed({TX(6168)})})})}; invoke(t101480, NM(1429), SITE(66071), t101481, uint32_t(3)); }); });
return undefined;
}
// side 18671
Value w7109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47858 = c[0]; 
Value T4_47859 = get(self, NM(809), SITE(66260));
if (({ Value t101876 = get(o_47858, NM(88), SITE(66261)); !equal(t101876, ({ 0.0; undefined; })); })) {
return ({ double t101877 = (num(get(o_47858, NM(88), SITE(66262))) - 30.0); add(Value(t101877), get(T4_47859, NM(208), SITE(66263))); });
}
return Value(({ Value t101883 = ({ double t101880 = (num(({ const Value t101878 = get(T4_47859, NM(30), SITE(66264)); ({ const Value t101879[] = {get(o_47858, NM(64), SITE(66265)), get(o_47858, NM(6), SITE(66266)), get(o_47858, NM(96), SITE(66267))}; invoke(t101878, NM(88), SITE(66268), t101879, uint32_t(3)); }); })) - 30.0); add(Value(t101880), get(T4_47859, NM(208), SITE(66269))); }); (num(t101883) - (less(get(T4_47859, NM(904), SITE(66273)), Value(0.0), 1) ? (3.7 * num(({ const Value t101881 = T4_47859; ({ const Value t101882[] = {get(T4_47859, NM(904), SITE(66270))}; invoke(t101881, NM(459), SITE(66271), t101882, uint32_t(1)); }); }))) : (2.4 * num(get(T4_47859, NM(904), SITE(66272)))))); }));
}
// function 19134
Value w7144(const Call& c) { (void)c;   const Value s2_47970 = c.fn->held_()[0];  Value o_47983 = c[0]; 
return ({ const Value t102286 = ({ const Value t102284 = ({ const Value t102283 = ({ const Value t102282 = ({ const Value t102281 = get(o_47983, NM(2565), SITE(66710)); !truthy(t102281) ? t102281 : Value(less(get(o_47983, NM(96), SITE(66711)), Value(0.0), 1)); }); !truthy(t102282) ? t102282 : Value(!truthy(get(o_47983, NM(502), SITE(66712)))); }); !truthy(t102283) ? t102283 : Value(((num(get(o_47983, NM(64), SITE(66713))) - num(s2_47970)) < 260.0)); }); !truthy(t102284) ? t102284 : Value(((num(get(o_47983, NM(64), SITE(66714))) - num(s2_47970)) > (-650.0))); }); !truthy(t102286) ? t102286 : Value((({ Value t102285 = get(o_47983, NM(64), SITE(66715)); less(t102285, add(s2_47970, Value(30.0)), 0); }) || less(get(o_47983, NM(6), SITE(66716)), Value(0.1), 1))); });
}
// rnd 19485
Value w7188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t102865 = get(self, NM(809), SITE(67298)); invoke(t102865, NM(1250), SITE(67299), nullptr, uint32_t(0)); });
}
// patience 21175
Value w7335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49051 = c[0]; Value t_49052 = c[1]; 
bool back4_49053 = ((less(get(self, NM(1441), SITE(69701)), Value(0.3), 0) || ({ Value t105136 = get(self, NM(1441), SITE(69702)); equal(t105136, ({ 0.0; undefined; })); })) && less(get(self, NM(904), SITE(69703)), Value(0.75), 0)); Value alone_49054 = ({ const Value t105140 = ({ const Value t105137 = get(get(self, NM(527), SITE(69704)), NM(81), SITE(69705)); !truthy(t105137) ? t105137 : get(get(self, NM(527), SITE(69706)), NM(2606), SITE(69707)); }); !truthy(t105140) ? t105140 : Value(!truthy(({ const Value t105138 = get(self, NM(168), SITE(69708)); ({ const Value t105139[] = {Value(function(w7336, "", 1, {self}, 2))}; invoke(t105138, NM(8), SITE(69709), t105139, uint32_t(1)); }); }))); });
return Value(less(t_49052, Value((back4_49053 ? 1.0 : ({ double t105142 = (1.7 + (0.8 * num(({ const Value t105141[] = {Value(double(i32(num(get(o_49051, NM(1), SITE(69710)))) | i32(0.0))), Value(379.0)}; call(G.hash_29, undefined, t105141, uint32_t(2)); })))); (t105142 + (truthy(alone_49054) ? 0.6 : 0.0)); }))), 0));
}
// low 22350
Value w7435(const Call& c) { Globals& G = *now_; (void)c;     Value t_49444 = c[0]; 
return made(SHAPE(1305), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t106367[] = {Value((num(t_49444) * 4.0))}; call(G.sin2_708, undefined, t106367, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// knee 26249
Value w7549(const Call& c) { (void)c;     Value r_49786 = c[0]; Value k_49787 = c[1]; Value s2_49788 = c[2]; 
return (less(r_49786, k_49787, 2) ? r_49786 : add(k_49787, Value(((num(r_49786) - num(k_49787)) * num(s2_49788)))));
}
// visit 26867
static Sleeper g7646(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_50118 = c[0]; Value t107610 = c[1]; if (t107610.undef()) t107610 = Value(12.0); Value secs_50119 = t107610; Value t107611 = c[2]; if (t107611.undef()) t107611 = Value(object()); Value o_50120 = t107611; 
Value S37_50121 = get(a2_50118, NM(575), SITE(71890)); Value p_50122 = get(self, NM(584), SITE(71891)); Value t0_50123 = get(S37_50121, NM(104), SITE(71892)); Value had_50124 = get(a2_50118, NM(10), SITE(71893));
(void)(co_await Each{({ const Value t107612 = a2_50118; ({ const Value t107613[] = {get(p_50122, NM(840), SITE(71894)), get(G.IN_911, NM(336), SITE(71895)), made(SHAPE(233), {Value(true), get(o_50120, NM(311), SITE(71896))})}; invoke(t107612, NM(898), SITE(71897), t107613, uint32_t(3)); }); })});
if (truthy(get(o_50120, NM(952), SITE(71898)))) {
{
(void)(co_await Each{({ const Value t107614 = a2_50118; ({ const Value t107615[] = {get(p_50122, NM(844), SITE(71899)), add(get(G.IN_911, NM(513), SITE(71900)), Value(0.1)), made(SHAPE(233), {Value(true), get(o_50120, NM(311), SITE(71901))})}; invoke(t107614, NM(898), SITE(71902), t107615, uint32_t(3)); }); })});
(void)({ const bool t107616 = true; set(a2_50118, NM(931), Value(t107616), SITE(71903)); t107616; });
(void)(co_await Each{({ const Value t107617 = S37_50121; ({ const Value t107618[] = {secs_50119}; invoke(t107617, NM(835), SITE(71904), t107618, uint32_t(1)); }); })});
(void)({ const bool t107619 = false; set(a2_50118, NM(931), Value(t107619), SITE(71905)); t107619; });
if (truthy(({ const Value t107620 = S37_50121; ({ const Value t107621[] = {Value(0.4)}; invoke(t107620, NM(584), SITE(71906), t107621, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_50119 = Value(10.0));
}
}
Value took_50125 = Value(false);
while ((({ double t107622 = (num(get(S37_50121, NM(104), SITE(71907))) - num(t0_50123)); (t107622 < (num(secs_50119) - 7.0)); }) && !truthy(get(self, NM(2646), SITE(71908))))) {
{
Value q2_50126 = ({ const Value t107623 = self; ({ const Value t107624[] = {S37_50121}; invoke(t107623, NM(805), SITE(71909), t107624, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107625 = a2_50118; ({ const Value t107626[] = {({ Value t107629 = get(q2_50126, NM(0), SITE(71910)); add(t107629, ({ const Value t107627 = S37_50121; ({ const Value t107628[] = {Value((-0.2)), Value(0.2)}; invoke(t107627, NM(97), SITE(71911), t107628, uint32_t(2)); }); })); }), get(q2_50126, NM(88), SITE(71912)), made(SHAPE(1335), {Value(true)})}; invoke(t107625, NM(898), SITE(71913), t107626, uint32_t(3)); }); })});
if (truthy(({ const Value t107630 = S37_50121; ({ const Value t107631[] = {Value(0.5)}; invoke(t107630, NM(584), SITE(71914), t107631, uint32_t(1)); }); }))) {
(void)({ const double t107632 = (-num(get(a2_50118, NM(96), SITE(71915)))); set(a2_50118, NM(96), Value(t107632), SITE(71916)); t107632; });
}
if (equal(get(q2_50126, NM(117), SITE(71917)), TX(630))) {
{
(void)(co_await Each{({ const Value t107633 = a2_50118; ({ const Value t107634[] = {TX(335), ({ const Value t107635 = S37_50121; ({ const Value t107636[] = {Value(3.0), Value(6.0)}; invoke(t107635, NM(97), SITE(71918), t107636, uint32_t(2)); }); })}; invoke(t107633, NM(902), SITE(71919), t107634, uint32_t(2)); }); })});
(void)(took_50125 = TX(613));
}
} else {
if (equal(get(q2_50126, NM(117), SITE(71920)), TX(631))) {
(void)(co_await Each{({ const Value t107637 = a2_50118; ({ const Value t107638[] = {TX(915), ({ const Value t107639 = S37_50121; ({ const Value t107640[] = {Value(3.0), Value(9.0)}; invoke(t107639, NM(97), SITE(71921), t107640, uint32_t(2)); }); }), made(SHAPE(98), {TX(683)})}; invoke(t107637, NM(902), SITE(71922), t107638, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t107641 = a2_50118; ({ const Value t107642[] = {({ const Value t107643 = S37_50121; ({ const Value t107644[] = {TX(752), TX(978), TX(173), TX(778), TX(50)}; invoke(t107643, NM(899), SITE(71923), t107644, uint32_t(5)); }); }), ({ const Value t107645 = S37_50121; ({ const Value t107646[] = {Value(1.2), Value(3.6)}; invoke(t107645, NM(97), SITE(71924), t107646, uint32_t(2)); }); })}; invoke(t107641, NM(902), SITE(71925), t107642, uint32_t(2)); }); })});
if (truthy(({ const Value t107647 = S37_50121; ({ const Value t107648[] = {Value(0.7)}; invoke(t107647, NM(584), SITE(71926), t107648, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107649 = a2_50118; ({ const Value t107650[] = {TX(459), ({ const Value t107651 = S37_50121; ({ const Value t107652[] = {Value(0.7), Value(1.3)}; invoke(t107651, NM(97), SITE(71927), t107652, uint32_t(2)); }); })}; invoke(t107649, NM(902), SITE(71928), t107650, uint32_t(2)); }); })});
(void)(took_50125 = (equal(get(q2_50126, NM(117), SITE(71931)), TX(629)) ? ({ const Value t107653 = S37_50121; ({ const Value t107654[] = {TX(684), TX(804)}; invoke(t107653, NM(899), SITE(71929), t107654, uint32_t(2)); }); }) : ({ const Value t107655 = S37_50121; ({ const Value t107656[] = {TX(242), TX(666), TX(684), TX(315)}; invoke(t107655, NM(899), SITE(71930), t107656, uint32_t(4)); }); })));
if (equal(took_50125, TX(315))) {
{
(void)({ const double t107657 = 1.0; set(a2_50118, NM(127), Value(t107657), SITE(71932)); t107657; });
}
}
}
}
}
}
}
if (truthy(({ const Value t107658 = took_50125; !truthy(t107658) ? t107658 : Value(!equal(took_50125, TX(315))); }))) {
(void)({ const Value t107659 = took_50125; set(a2_50118, NM(10), t107659, SITE(71933)); t107659; });
}
}
}
if ((!equal(get(o_50120, NM(841), SITE(71934)), Value(false)) && !truthy(get(self, NM(2646), SITE(71935))))) {
(void)(co_await Each{({ const Value t107660 = self; ({ const Value t107661[] = {a2_50118}; invoke(t107660, NM(841), SITE(71936), t107661, uint32_t(1)); }); })});
}
(void)({ const double t107662 = 0.0; set(a2_50118, NM(127), Value(t107662), SITE(71937)); t107662; });
(void)({ const Value t107663 = had_50124; set(a2_50118, NM(10), t107663, SITE(71938)); t107663; });
co_return undefined;
}
Value w7646(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7646(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flat 27564
Value w7669(const Call& c) { (void)c;     Value h4_50193 = c[0]; Value th_50194 = c[1]; Value t107986 = c[2]; if (t107986.undef()) t107986 = Value(17.0); Value w_50195 = t107986; 
return Value(function(w7670, "", 5, {w_50195, th_50194}, 2));
}
// function 28620
Value w7770(const Call& c) { (void)c;     Value a2_50582 = c[0]; 
return ({ const Value t109562 = a2_50582; ({ const Value t109563[] = {Value(1.0)}; invoke(t109562, NM(904), SITE(73557), t109563, uint32_t(1)); }); });
}
// function 31780
Value w7794(const Call& c) { (void)c;   const Value S37_50635 = c.fn->held_()[0]; const Value who4_50636 = c.fn->held_()[1]; const Value from3_50638 = c.fn->held_()[2]; const Value gap3_50639 = c.fn->held_()[3];  Value __50640 = c[0]; Value i_50641 = c[1]; 
Value a2_50642 = ({ const Value t109752 = S37_50635; ({ const Value t109753[] = {(truthy(({ const Value t109756 = global(NM(136), SITE(73705)); ({ const Value t109757[] = {who4_50636}; invoke(t109756, NM(1445), SITE(73706), t109757, uint32_t(1)); }); })) ? ({ const Value t109754 = S37_50635; ({ const Value t109755[] = {who4_50636}; invoke(t109754, NM(899), SITE(73704), t109755, uint32_t(1)); }); }) : who4_50636), from3_50638}; invoke(t109752, NM(900), SITE(73707), t109753, uint32_t(2)); }); });
(void)({ const Value t109758 = ({ 0.0; undefined; }); set(a2_50642, NM(10), t109758, SITE(73708)); t109758; });
(void)({ const Value t109759 = a2_50642; const Value t109761 = get(t109759, NM(0), SITE(73709)); const double t109762 = (num(t109761) - ((num(get(a2_50642, NM(96), SITE(73710))) * num(i_50641)) * num(gap3_50639))); set(t109759, NM(0), Value(t109762), SITE(73711)); t109762; });
return a2_50642;
}
// function 33053
static Sleeper g7838(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50776 = c[0]; 
Value a2_50777 = ({ const Value t110780 = S37_50776; ({ const Value t110781[] = {TX(674)}; invoke(t110780, NM(900), SITE(74442), t110781, uint32_t(1)); }); }); Value n3_50778 = ({ const Value t110782 = S37_50776; ({ const Value t110783[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t110782, NM(899), SITE(74443), t110783, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t110784 = a2_50777; ({ const Value t110785[] = {get(S37_50776, NM(0), SITE(74444)), get(S37_50776, NM(88), SITE(74445))}; invoke(t110784, NM(898), SITE(74446), t110785, uint32_t(2)); }); })});
{ double i_50779 = 0.0;
for (; less(Value(i_50779), n3_50778, 0); (i_50779 = (i_50779 + 1.0))) {
{
(void)({ const Value t110787 = S37_50776; ({ const Value t110788[] = {TX(1006), Value((-14.0)), a2_50777, Value(1.0)}; invoke(t110787, NM(882), SITE(74447), t110788, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t110789 = a2_50777; ({ const Value t110790[] = {TX(1006), Value(2.0)}; invoke(t110789, NM(902), SITE(74448), t110790, uint32_t(2)); }); })});
}
} }
if (less(n3_50778, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t110791 = a2_50777; ({ const Value t110792[] = {TX(916), Value(1.6)}; invoke(t110791, NM(902), SITE(74449), t110792, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t110793 = a2_50777; ({ const Value t110794[] = {TX(682), Value(1.4), made(SHAPE(101), {TX(771), TX(70)})}; invoke(t110793, NM(902), SITE(74450), t110794, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t110795 = a2_50777; invoke(t110795, NM(904), SITE(74451), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guitarcase 35499
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value K_51762 = c[0]; Value a2_51763 = c[1]; Value x_51764 = c[2]; Value y_51765 = c[3]; Value m3_51766 = c[4]; Value t_51767 = c[5]; Value line8_51768 = c[6]; 
Value P14_51769 = ({ const Value t113803[] = {K_51762, a2_51763, x_51764, y_51765, m3_51766, line8_51768}; call(G.pen2_1045, undefined, t113803, uint32_t(6)); });
(void)({ const Value t113804 = P14_51769; ({ const Value t113805[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t113806[] = {TX(65)}; call(t_51767, undefined, t113806, uint32_t(1)); })}; invoke(t113804, NM(250), SITE(76822), t113805, uint32_t(2)); }); });
if (truthy(get(a2_51763, NM(2659), SITE(76823)))) {
{ double i_51770 = 0.0;
for (; ({ double t113809 = i_51770; less(Value(t113809), ({ const Value t113808[] = {Value(5.0), get(a2_51763, NM(2659), SITE(76824))}; call(G.min8_1021, undefined, t113808, uint32_t(2)); }), 0); }); (i_51770 = (i_51770 + 1.0))) {
(void)({ const Value t113810 = P14_51769; ({ const Value t113811[] = {Value(((-0.3) + (i_51770 * 0.14))), Value(0.13), Value(0.025), ({ const Value t113812[] = {TX(314)}; call(t_51767, undefined, t113812, uint32_t(1)); }), Value(false)}; invoke(t113810, NM(215), SITE(76825), t113811, uint32_t(5)); }); });
} }
}
return undefined;
}
// bike 35551
Value w8115(const Call& c) { Globals& G = *now_; (void)c;     Value K_51857 = c[0]; Value a2_51858 = c[1]; Value x_51859 = c[2]; Value y_51860 = c[3]; Value m3_51861 = c[4]; Value t_51862 = c[5]; Value line8_51863 = c[6]; 
Value P14_51864 = ({ const Value t113895[] = {K_51857, a2_51858, x_51859, y_51860, m3_51861, line8_51863}; call(G.pen2_1045, undefined, t113895, uint32_t(6)); }); Value q2_51865 = ({ const Value t113896[] = {({ const Value t113897 = get(a2_51858, NM(131), SITE(76851)); truthy(t113897) ? t113897 : TX(930); })}; call(t_51862, undefined, t113896, uint32_t(1)); });
for (Walk t113898(listed({Value((-0.52)), Value(0.52)})); t113898.next();) { Value u_51866 = t113898.now();
{
(void)({ const Value t113899 = get(P14_51864, NM(110), SITE(76852)); invoke(t113899, NM(141), SITE(76853), nullptr, uint32_t(0)); });
(void)({ const Value t113900 = get(P14_51864, NM(110), SITE(76854)); ({ const Value t113901[] = {({ const Value t113902 = P14_51864; ({ const Value t113903[] = {u_51866}; invoke(t113902, NM(90), SITE(76855), t113903, uint32_t(1)); }); }), ({ const Value t113904 = P14_51864; ({ const Value t113905[] = {Value(0.34)}; invoke(t113904, NM(207), SITE(76856), t113905, uint32_t(1)); }); }), Value((0.33 * num(m3_51861))), Value(0.0), Value(G.TAU18_1026)}; invoke(t113900, NM(158), SITE(76857), t113901, uint32_t(5)); }); });
(void)({ Value t113908 = get(P14_51864, NM(110), SITE(76858)); ({ const Value t113907 = ({ const Value t113906[] = {TX(65)}; call(t_51862, undefined, t113906, uint32_t(1)); }); set(t113908, NM(140), t113907, SITE(76859)); t113907; }); });
(void)({ Value t113911 = get(P14_51864, NM(110), SITE(76860)); ({ const Value t113910 = ({ const Value t113909[] = {Value(1.2), Value((0.04 * num(m3_51861)))}; call(G.max8_1022, undefined, t113909, uint32_t(2)); }); set(t113911, NM(144), t113910, SITE(76861)); t113910; }); });
(void)({ const Value t113912 = get(P14_51864, NM(110), SITE(76862)); invoke(t113912, NM(145), SITE(76863), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113913 = P14_51864; ({ const Value t113914[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_51865, Value(0.04)}; invoke(t113913, NM(204), SITE(76864), t113914, uint32_t(3)); }); });
(void)({ const Value t113915 = P14_51864; ({ const Value t113916[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_51865, Value(0.04)}; invoke(t113915, NM(204), SITE(76865), t113916, uint32_t(3)); }); });
(void)({ const Value t113917 = P14_51864; ({ const Value t113918[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_51865, Value(0.035)}; invoke(t113917, NM(204), SITE(76866), t113918, uint32_t(3)); }); });
(void)({ const Value t113919 = P14_51864; ({ const Value t113920[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_51865}; invoke(t113919, NM(204), SITE(76867), t113920, uint32_t(2)); }); });
(void)({ const Value t113921 = P14_51864; ({ const Value t113922[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t113923[] = {TX(65)}; call(t_51862, undefined, t113923, uint32_t(1)); }), Value(0.035)}; invoke(t113921, NM(204), SITE(76868), t113922, uint32_t(3)); }); });
if (truthy(get(a2_51858, NM(948), SITE(76869)))) {
{
(void)({ const Value t113924 = P14_51864; ({ const Value t113925[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t113926[] = {TX(6346)}; call(t_51862, undefined, t113926, uint32_t(1)); })}; invoke(t113924, NM(212), SITE(76870), t113925, uint32_t(5)); }); });
(void)({ const Value t113927 = P14_51864; ({ const Value t113928[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t113929[] = {TX(6346)}; call(t_51862, undefined, t113929, uint32_t(1)); })}; invoke(t113927, NM(212), SITE(76871), t113928, uint32_t(5)); }); });
}
}
return undefined;
}
// tint2 36882
Value w8165(const Call& c) { (void)c;     Value q2_52196 = c[0]; Value f3_52197 = c[1]; Value t114906 = c[2]; if (t114906.undef()) t114906 = Value(object()); Value o_52198 = t114906; 
Value n3_52199 = ({ const Value t114907 = get(o_52198, NM(289), SITE(77563)); !t114907.none() ? t114907 : Value(1.0); }); Value C4_52201 = ({ const Value t114908 = get(o_52198, NM(156), SITE(77564)); truthy(t114908) ? t114908 : get(q2_52196, NM(156), SITE(77565)); });
return made(SHAPE(1396), {f8166(get(C4_52201, NM(166), SITE(77566)), MISSING, f3_52197, n3_52199), f8166(get(C4_52201, NM(166), SITE(77567)), 0.74, f3_52197, n3_52199), f8166(get(C4_52201, NM(766), SITE(77568)), MISSING, f3_52197, n3_52199), f8166(get(C4_52201, NM(168), SITE(77569)), MISSING, f3_52197, n3_52199), f8166(get(C4_52201, NM(168), SITE(77570)), 0.74, f3_52197, n3_52199), f8166(get(C4_52201, NM(167), SITE(77571)), MISSING, f3_52197, n3_52199), f8166(({ const Value t114909 = get(q2_52196, NM(248), SITE(77572)); truthy(t114909) ? t114909 : get(C4_52201, NM(168), SITE(77573)); }), MISSING, f3_52197, n3_52199), f8166(({ const Value t114910 = get(q2_52196, NM(248), SITE(77574)); truthy(t114910) ? t114910 : get(C4_52201, NM(168), SITE(77575)); }), 0.74, f3_52197, n3_52199), get(o_52198, NM(204), SITE(77576))});
}
// ventsOf 38744
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value i_52587 = c[0]; Value d_52588 = c[1]; 
Value l_52589 = Value(array()); Value out8_52590 = Value(object());
for (Walk t115644(({ const Value t115645 = element(G.VENTS_1130, i_52587); truthy(t115645) ? t115645 : Value(array()); })); t115644.next();) { Value row7_52591 = t115644.now();
{
if (truthy(({ const Value t115646 = row7_52591; ({ const Value t115647[] = {TX(6443)}; invoke(t115646, NM(331), SITE(78121), t115647, uint32_t(1)); }); }))) {
{
const Value t115652 = listOf(({ const Value t115650 = ({ const Value t115648 = row7_52591; ({ const Value t115649[] = {Value(5.0)}; invoke(t115648, NM(197), SITE(78122), t115649, uint32_t(1)); }); }); ({ const Value t115651[] = {TX(103)}; invoke(t115650, NM(45), SITE(78123), t115651, uint32_t(1)); }); })); Value k_52595 = element(t115652, 0.0); Value r_52596 = element(t115652, 1.0); const Value t115657 = listOf(({ const Value t115655 = ({ const Value t115653 = r_52596; ({ const Value t115654[] = {TX(1362)}; invoke(t115653, NM(45), SITE(78124), t115654, uint32_t(1)); }); }); ({ const Value t115656[] = {global(NM(1024), SITE(78125))}; invoke(t115655, NM(41), SITE(78126), t115656, uint32_t(1)); }); })); Value a2_52597 = element(t115657, 0.0); Value t115658 = element(t115657, 1.0); if (t115658.undef()) t115658 = a2_52597; Value b_52598 = t115658;
{ Value n3_52599 = a2_52597;
for (; less(n3_52599, b_52598, 2); (n3_52599 = Value((num(n3_52599) + 1.0)))) {
(void)({ const Value t115663 = ({ const Value t115661 = out8_52590; const Value t115662 = k_52595; Value t115660 = element(t115661, t115662); if (!truthy(t115660)) { t115660 = construct(global(NM(433), SITE(78127)), nullptr, uint32_t(0)); put(t115661, t115662, t115660); } t115660; }); ({ const Value t115664[] = {n3_52599}; invoke(t115663, NM(437), SITE(78128), t115664, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_52592 = ({ const Value t115665 = row7_52591; ({ const Value t115666[] = {regex(TX(6444), "")}; invoke(t115665, NM(1026), SITE(78129), t115666, uint32_t(1)); }); });
if (!truthy(m3_52592)) {
throw Thrown{({ const Value t115667[] = {add(add(add(TX(6445), i_52587), TX(2609)), row7_52591)}; call(global(NM(1469), SITE(78130)), undefined, t115667, uint32_t(1)); })};
}
Value v_52593 = ({ const Value t115671 = ({ const Value t115669 = ({ const Value t115668 = element(m3_52592, 2.0); invoke(t115668, NM(1037), SITE(78131), nullptr, uint32_t(0)); }); ({ const Value t115670[] = {TX(190)}; invoke(t115669, NM(45), SITE(78132), t115670, uint32_t(1)); }); }); ({ const Value t115672[] = {global(NM(1024), SITE(78133))}; invoke(t115671, NM(41), SITE(78134), t115672, uint32_t(1)); }); }); Value q2_52594 = ((equal(element(m3_52592, 1.0), TX(1349)) || equal(element(m3_52592, 1.0), TX(1348))) ? made(SHAPE(1407), {element(v_52593, 0.0), element(v_52593, 1.0), ({ const Value t115673 = element(v_52593, 2.0); truthy(t115673) ? t115673 : Value(0.0); }), ({ const Value t115674 = element(v_52593, 3.0); truthy(t115674) ? t115674 : Value(1.0); })}) : (equal(element(m3_52592, 1.0), TX(1350)) ? made(SHAPE(1018), {element(v_52593, 0.0), element(v_52593, 1.0)}) : made(SHAPE(732), {element(v_52593, 0.0)})));
if (!truthy(({ const Value t115675 = regex(TX(6446), ""); ({ const Value t115676[] = {element(m3_52592, 3.0)}; invoke(t115675, NM(196), SITE(78135), t115676, uint32_t(1)); }); }))) {
{
(void)({ const Value t115677 = l_52589; ({ const Value t115678[] = {({ Obj* t115679 = object(3); t115679->put(NM(9), element(m3_52592, 1.0)); copyInto(t115679, q2_52594); t115679->put(NM(210), element(m3_52592, 3.0)); Value{t115679}; })}; invoke(t115677, NM(5), SITE(78136), t115678, uint32_t(1)); }); });
continue;
}
}
for (Walk t115680(({ const Value t115681 = element(m3_52592, 3.0); ({ const Value t115682[] = {TX(190)}; invoke(t115681, NM(45), SITE(78137), t115682, uint32_t(1)); }); })); t115680.next();) { Value ref_52600 = t115680.now();
{
const Value t115685 = listOf(({ const Value t115683 = ref_52600; ({ const Value t115684[] = {TX(103)}; invoke(t115683, NM(45), SITE(78138), t115684, uint32_t(1)); }); })); Value k_52601 = element(t115685, 0.0); Value r_52602 = element(t115685, 1.0); const Value t115690 = listOf(({ const Value t115688 = ({ const Value t115686 = r_52602; ({ const Value t115687[] = {TX(1362)}; invoke(t115686, NM(45), SITE(78139), t115687, uint32_t(1)); }); }); ({ const Value t115689[] = {global(NM(1024), SITE(78140))}; invoke(t115688, NM(41), SITE(78141), t115689, uint32_t(1)); }); })); Value a2_52603 = element(t115690, 0.0); Value t115691 = element(t115690, 1.0); if (t115691.undef()) t115691 = a2_52603; Value b_52604 = t115691; Value S37_52605 = ({ const Value t115692[] = {element(d_52588, k_52601)}; call(G.split_1131, undefined, t115692, uint32_t(1)); });
{ Value n3_52606 = a2_52603;
for (; less(n3_52606, b_52604, 2); (n3_52606 = Value((num(n3_52606) + 1.0)))) {
{
if (!truthy(element(S37_52605, n3_52606))) {
throw Thrown{({ const Value t115694[] = {add(add(add(TX(6445), i_52587), TX(2609)), ref_52600)}; call(global(NM(1469), SITE(78142)), undefined, t115694, uint32_t(1)); })};
}
(void)({ const Value t115698 = ({ const Value t115696 = out8_52590; const Value t115697 = k_52601; Value t115695 = element(t115696, t115697); if (!truthy(t115695)) { t115695 = construct(global(NM(433), SITE(78143)), nullptr, uint32_t(0)); put(t115696, t115697, t115695); } t115695; }); ({ const Value t115699[] = {n3_52606}; invoke(t115698, NM(437), SITE(78144), t115699, uint32_t(1)); }); });
(void)({ const Value t115700 = l_52589; ({ const Value t115701[] = {({ Obj* t115702 = object(3); t115702->put(NM(9), element(m3_52592, 1.0)); copyInto(t115702, q2_52594); t115702->put(NM(210), element(S37_52605, n3_52606)); Value{t115702}; })}; invoke(t115700, NM(5), SITE(78145), t115701, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1408), {l_52589, out8_52590});
}
// mix4 41902
Value w8288(const Call& c) { (void)c;     Value a2_52735 = c[0]; Value b_52736 = c[1]; Value t_52737 = c[2]; 
Value x_52739 = f8289(a2_52735); Value y_52740 = f8289(b_52736);
return add(TX(1331), ({ const Value t115962 = ({ const Value t115960 = x_52739; ({ const Value t115961[] = {Value(function(w8291, "", 2, {y_52740, t_52737}, 2))}; invoke(t115960, NM(41), SITE(78298), t115961, uint32_t(1)); }); }); ({ const Value t115963[] = {TX(26)}; invoke(t115962, NM(42), SITE(78299), t115963, uint32_t(1)); }); }));
}
// gearbox 43250
Value w8346(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1356;
}
// look 43383
Value w8399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52818 = c[0]; Value t116147 = c[1]; if (t116147.undef()) t116147 = Value(1.0); Value side7_52819 = t116147; 
Value n3_52820 = ({ const Value t116148[] = {Value((num(s2_52818) / G.STEP5_1182))}; call(G.floor4_1185, undefined, t116148, uint32_t(1)); }); double k_52821 = ({ double t116149 = (num(n3_52820) * 2.0); (t116149 + (less(side7_52819, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t116150 = self; ({ const Value t116151[] = {get(self, NM(154), SITE(78412)), Value(k_52821), Value(function(w8400, "", 0, {n3_52820, side7_52819, self}, 2)), Value(1500.0)}; invoke(t116150, NM(619), SITE(78413), t116151, uint32_t(4)); }); });
}
// function 43719
Value w8468(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_53204 = c[0]; Value u_53205 = c[1]; 
return (less(u_53205, Value(0.6), 0) ? Value(0.0) : ({ const Value t116895 = ({ const Value t116893 = self; ({ const Value t116894[] = {X_53204, Value((-1.0)), Value(0.0)}; invoke(t116893, NM(498), SITE(78692), t116894, uint32_t(3)); }); }); !t116895.none() ? t116895 : Value(0.0); }));
}
// function 44388
Value w8536(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53797 = c.fn->held_()[0]; const Value s1_53798 = c.fn->held_()[1]; const double sa_53795 = num(c.fn->held_()[2]); const double ca_53794 = num(c.fn->held_()[3]); const Value k_53796 = c.fn->held_()[4]; const Value s2_53790 = c.fn->held_()[5]; const Value ph_53791 = c.fn->held_()[6]; const double feather2_53799 = num(c.fn->held_()[7]);  Value U2_53800 = c[0]; Value Z6_53801 = c[1]; Value lod_53802 = c[2]; 
Value m3_53803 = ({ const Value t117646[] = {add(Value((num(U2_53800) * 0.1)), s0_53797), add(Value((num(Z6_53801) * 0.1)), s1_53798)}; call(G.fb_1219, undefined, t117646, uint32_t(2)); }); Value m22_53804 = ({ const Value t117647[] = {add(Value((num(U2_53800) * 0.5)), s1_53798), add(Value((num(Z6_53801) * 0.3)), s0_53797)}; call(G.fb_1219, undefined, t117647, uint32_t(2)); }); double y_53805 = ({ double t117648 = (num(U2_53800) * sa_53795); (t117648 + (num(Z6_53801) * ca_53794)); }); double x_53806 = (({ double t117650 = ({ double t117649 = (num(U2_53800) * ca_53794); (t117649 - (num(Z6_53801) * sa_53795)); }); (t117650 + (0.07 * num(m3_53803))); }) * num(k_53796));
double q2_53807 = 0.0;
{ double j_53808 = (-1.0);
for (; (j_53808 < 2.0); (j_53808 = (j_53808 + 1.0))) {
{
double i_53809 = (std::floor(x_53806) + j_53808); Value on13_53810 = ({ const Value t117652[] = {s2_53790, Value(31.0), Value(i_53809)}; call(G.hash_29, undefined, t117652, uint32_t(3)); });
if (less(on13_53810, Value(0.1), 0)) {
continue;
}
double e_53811 = (((x_53806 - i_53809) - 0.5) - (0.3 * (num(({ const Value t117653[] = {s2_53790, Value(33.0), Value(i_53809)}; call(G.hash_29, undefined, t117653, uint32_t(3)); })) - 0.5))); double wd_53812 = (0.13 + (0.15 * num(({ const Value t117654[] = {s2_53790, Value(32.0), Value(i_53809)}; call(G.hash_29, undefined, t117654, uint32_t(3)); })))); Value sh3_53813 = ({ Value t117657 = ({ const Value t117655[] = {Value((((y_53805 * 0.15) + (num(on13_53810) * 7.7)) + (0.12 * e_53811))), Value(({ double t117656 = (num(on13_53810) * 3.3); (t117656 + (num(ph_53791) * 0.003)); }))}; call(G.fb_1219, undefined, t117655, uint32_t(2)); }); add(t117657, Value((0.35 * num(m22_53804)))); }); Value bar3_53814 = ({ const Value t117658[] = {Value((((y_53805 + ((feather2_53799 * e_53811) * 0.7)) * 0.95) + (num(on13_53810) * 5.0))), add(Value((x_53806 * 0.1)), s1_53798)}; call(G.fb_1219, undefined, t117658, uint32_t(2)); }); Value th_53815 = ({ const Value t117659[] = {add(Value(((y_53805 + ((feather2_53799 * e_53811) * 1.2)) * 2.3)), on13_53810), add(Value((e_53811 * 0.3)), s0_53797)}; call(G.fb_1219, undefined, t117659, uint32_t(2)); }); double v_53816 = ((e_53811 + (0.1 * num(m22_53804))) / wd_53812);
(void)(q2_53807 = ({ double t117665 = q2_53807; (t117665 + ({ double t117664 = (std::exp((((-v_53816) * v_53816) * 1.1)) * num(({ const Value t117660[] = {sh3_53813, Value((-0.55)), Value(0.12)}; call(G.ease_28, undefined, t117660, uint32_t(3)); }))); (t117664 * num(({ const Value t117661[] = {Value(({ double t117663 = (0.62 + (num(({ const Value t117662[] = {Value(0.15), Value(0.85), lod_53802}; call(G.mix_26, undefined, t117662, uint32_t(3)); })) * num(bar3_53814))); (t117663 + ((0.6 * num(th_53815)) * num(lod_53802))); }))}; call(G.clamp_25, undefined, t117661, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1221 = Value((1.0 - std::exp(((-1.5) * q2_53807)))));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.2 * (1.0 - num(G.A_1221)))));
return undefined;
}
// bell2 44811
Value w8545(const Call& c) { (void)c;     Value x_53843 = c[0]; const Value t117723 = listOf(c[1]); Value m3_53844 = element(t117723, 0.0); Value w_53845 = element(t117723, 1.0); 
return Value(std::exp((-Jpow(((num(x_53843) - num(m3_53844)) / num(w_53845)), 2.0))));
}
// free 45077
Value w8564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53929 = c[0]; 
(void)({ const Value t117932 = self; const Value t117934 = get(t117932, NM(1426), SITE(78989)); const double t117935 = (num(t117934) - (truthy(get(q2_53929, NM(75), SITE(78993))) ? ({ double t117937 = ({ Value t117936 = get(q2_53929, NM(594), SITE(78990)); (num(t117936) * num(get(q2_53929, NM(1134), SITE(78991)))); }); (t117937 * (truthy(get(q2_53929, NM(76), SITE(78992))) ? 2.0 : 1.0)); }) : 0.0)); set(t117932, NM(1426), Value(t117935), SITE(78994)); t117935; });
(void)({ const Value t117939 = ({ const Value t117938 = null; set(q2_53929, NM(76), t117938, SITE(78995)); t117938; }); set(q2_53929, NM(75), t117939, SITE(78996)); t117939; });
if (equal(({ Value t117941; t117941 = ({ const Value t117942 = get(self, NM(1841), SITE(78997)); if (t117942.none()) goto L117940; get(t117942, NM(529), SITE(78998)); }); L117940: t117941; }), q2_53929)) {
(void)({ const Value t117943 = null; set(self, NM(1841), t117943, SITE(78999)); t117943; });
}
if (equal(({ Value t117945; t117945 = ({ const Value t117946 = get(self, NM(2697), SITE(79000)); if (t117946.none()) goto L117944; get(t117946, NM(529), SITE(79001)); }); L117944: t117945; }), q2_53929)) {
(void)({ const Value t117947 = null; set(self, NM(2697), t117947, SITE(79002)); t117947; });
}
if (equal(get(self, NM(365), SITE(79003)), q2_53929)) {
(void)({ const Value t117948 = null; set(self, NM(365), t117948, SITE(79004)); t117948; });
}
if (equal(get(self, NM(2698), SITE(79005)), q2_53929)) {
{
(void)({ const Value t117949 = null; set(self, NM(2698), t117949, SITE(79006)); t117949; });
(void)({ const double t117950 = 0.0; set(self, NM(2202), Value(t117950), SITE(79007)); t117950; });
}
}
if (truthy(get(q2_53929, NM(653), SITE(79008)))) {
{
(void)({ Value t117951 = get(q2_53929, NM(653), SITE(79009)); f1664(t117951, get(q2_53929, NM(201), SITE(79010))); });
(void)({ const Value t117953 = ({ const Value t117952 = null; set(q2_53929, NM(201), t117952, SITE(79011)); t117952; }); set(q2_53929, NM(653), t117953, SITE(79012)); t117953; });
}
}
if (truthy(get(q2_53929, NM(1187), SITE(79013)))) {
{
(void)({ Value t117954 = get(get(q2_53929, NM(1187), SITE(79014)), NM(653), SITE(79015)); f1664(t117954, get(get(q2_53929, NM(1187), SITE(79016)), NM(201), SITE(79017))); });
(void)({ const Value t117955 = null; set(q2_53929, NM(1187), t117955, SITE(79018)); t117955; });
}
}
if (truthy(get(q2_53929, NM(1186), SITE(79019)))) {
{
(void)({ const Value t117956 = self; ({ const Value t117957[] = {get(q2_53929, NM(1186), SITE(79020))}; invoke(t117956, NM(450), SITE(79021), t117957, uint32_t(1)); }); });
(void)({ const Value t117958 = null; set(q2_53929, NM(1186), t117958, SITE(79022)); t117958; });
}
}
return undefined;
}
// function 45644
Value w8579(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_54023 = c[0]; Value s2_54024 = c[1]; Value t_54025 = c[2]; 
return ({ const Value t118276 = self; ({ const Value t118277[] = {o_54023, s2_54024, t_54025}; invoke(t118276, NM(470), SITE(79398), t118277, uint32_t(3)); }); });
}
// dry 46049
Value w8603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_54187 = get(self, NM(1252), SITE(80043));
return Value((!truthy(o_54187) || !(((((less(get(o_54187, NM(83), SITE(80044)), Value(0.02), 1) || less(get(o_54187, NM(468), SITE(80045)), Value(0.05), 1)) || less(get(o_54187, NM(2727), SITE(80046)), Value(0.02), 1)) || less(get(o_54187, NM(2707), SITE(80047)), Value(0.02), 1)) || less(get(o_54187, NM(1236), SITE(80048)), Value(0.02), 1)) || less(get(o_54187, NM(1162), SITE(80049)), Value(0.1), 1))));
}
// function 47389
Value w8720(const Call& c) { (void)c;     Value a2_54836 = c[0]; Value b_54837 = c[1]; 
return add(a2_54836, b_54837);
}
// function 47484
Value w8730(const Call& c) { (void)c;   const Value b_54920 = c.fn->held_()[0]; const Value a2_54919 = c.fn->held_()[1];  Value q3_54929 = c[0]; 
return Value((((equal(get(q3_54929, NM(9), SITE(81735)), TX(45)) || equal(get(q3_54929, NM(9), SITE(81736)), TX(44))) && less(b_54920, get(q3_54929, NM(64), SITE(81737)), 1)) && less(a2_54919, get(q3_54929, NM(65), SITE(81738)), 0)));
}
// at 48054
Value w8764(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_55506 = c[0]; Value Y_55507 = c[1]; Value f3_55508 = c[2]; Value t121969 = c[3]; if (t121969.undef()) t121969 = Value(object()); Value o_55509 = t121969; 
Value x_55510 = get(self, NM(0), SITE(82497));
(void)({ const Value t121970 = x_55510; invoke(t121970, NM(54), SITE(82498), nullptr, uint32_t(0)); });
(void)({ const Value t121971 = x_55510; ({ const Value t121972[] = {X_55506, Y_55507}; invoke(t121971, NM(165), SITE(82499), t121972, uint32_t(2)); }); });
(void)({ const Value t121973 = x_55510; ({ const Value t121974[] = {Value(({ double t121978 = ({ Value t121976 = get(self, NM(117), SITE(82500)); (num(t121976) * num(({ const Value t121975 = get(o_55509, NM(96), SITE(82501)); truthy(t121975) ? t121975 : Value(1.0); }))); }); (t121978 * num(({ const Value t121977 = get(o_55509, NM(64), SITE(82502)); truthy(t121977) ? t121977 : Value(1.0); }))); })), Value(({ double t121980 = (-num(get(self, NM(117), SITE(82503)))); (t121980 * num(({ const Value t121979 = get(o_55509, NM(64), SITE(82504)); truthy(t121979) ? t121979 : Value(1.0); }))); }))}; invoke(t121973, NM(137), SITE(82505), t121974, uint32_t(2)); }); });
if (truthy(get(o_55509, NM(617), SITE(82506)))) {
(void)({ const Value t121981 = x_55510; ({ const Value t121982[] = {get(o_55509, NM(617), SITE(82507))}; invoke(t121981, NM(531), SITE(82508), t121982, uint32_t(1)); }); });
}
Value was_55511 = get(self, NM(117), SITE(82509));
if (truthy(get(o_55509, NM(64), SITE(82510)))) {
(void)({ const Value t121983 = self; const Value t121985 = get(t121983, NM(117), SITE(82511)); const double t121986 = (num(t121985) * num(get(o_55509, NM(64), SITE(82512)))); set(t121983, NM(117), Value(t121986), SITE(82513)); t121986; });
}
(void)({ const Value t121988 = ({ const Value t121987 = TX(72); set(x_55510, NM(139), t121987, SITE(82514)); t121987; }); set(x_55510, NM(138), t121988, SITE(82515)); t121988; });
(void)({ const Value t121989[] = {self}; call(f3_55508, undefined, t121989, uint32_t(1)); });
(void)({ const Value t121990 = was_55511; set(self, NM(117), t121990, SITE(82516)); t121990; });
(void)({ const Value t121991 = x_55510; invoke(t121991, NM(61), SITE(82517), nullptr, uint32_t(0)); });
return undefined;
}
// blown 49065
Value w8891(const Call& c) { (void)c;     Value p_55943 = c[0]; Value G15_55944 = c[1]; Value t123131 = c[2]; if (t123131.undef()) t123131 = Value(0.0); Value pitch_55945 = t123131; Value t123132 = c[3]; if (t123132.undef()) t123132 = Value(0.0); Value j_55946 = t123132; Value t123133 = c[4]; if (t123133.undef()) t123133 = Value(object()); Value o_55947 = t123133; 
return ({ const Value t123134 = p_55943; ({ const Value t123135[] = {Value(0.0), get(G15_55944, NM(108), SITE(83159)), Value(function(w8892, "", 1, {G15_55944, j_55946, o_55947}, 2)), pitch_55945}; invoke(t123134, NM(410), SITE(83160), t123135, uint32_t(4)); }); });
}
// hex3 50436
Value w8954(const Call& c) { (void)c;     Value s2_56251 = c[0]; 
return ({ const Value t123711 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t123712[] = {Value(function(w8955, "", 1, {s2_56251}, 2))}; invoke(t123711, NM(41), SITE(83597), t123712, uint32_t(1)); }); });
}
// height 51470
Value w9020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56522 = c[0]; Value z_56523 = c[1]; Value k_56524 = c[2]; 
Value w_56525 = get(self, NM(30), SITE(83932)); Value B0_56526 = ({ const Value t124262 = w_56525; ({ const Value t124263[] = {X_56522}; invoke(t124262, NM(379), SITE(83933), t124263, uint32_t(1)); }); }); Value dp_56527 = ({ const Value t124268 = ({ const Value t124264 = get(get(w_56525, NM(63), SITE(83934)), NM(109), SITE(83935)); !truthy(t124264) ? t124264 : Value(less(element(B0_56526, 2.0), Value(0.0), 1)); }); !truthy(t124268) ? t124268 : Value(({ bool t124267 = !!truthy(get(({ Value t124265 = get(self, NM(351), SITE(83936)); element(t124265, element(B0_56526, 0.0)); }), NM(109), SITE(83937))); !(t124267 == !!truthy(get(({ Value t124266 = get(self, NM(351), SITE(83938)); element(t124266, element(B0_56526, 1.0)); }), NM(109), SITE(83939)))); })); }); const Value t124277 = listOf((truthy(({ const Value t124276 = ({ const Value t124272 = get(get(w_56525, NM(63), SITE(83943)), NM(109), SITE(83944)); !truthy(t124272) ? t124272 : Value(less(z_56523, Value(1500.0), 1)); }); !truthy(t124276) ? t124276 : get(({ Value t124275 = get(self, NM(351), SITE(83945)); element(t124275, get(({ const Value t124273 = w_56525; ({ const Value t124274[] = {X_56522}; invoke(t124273, NM(66), SITE(83946), t124274, uint32_t(1)); }); }), NM(68), SITE(83947))); }), NM(109), SITE(83948)); })) ? ({ const Value t124269 = self; ({ const Value t124270[] = {X_56522}; invoke(t124269, NM(958), SITE(83940), t124270, uint32_t(1)); }); }) : (truthy(dp_56527) ? (truthy(get(({ Value t124271 = get(self, NM(351), SITE(83941)); element(t124271, element(B0_56526, 0.0)); }), NM(109), SITE(83942))) ? listed({element(B0_56526, 1.0), element(B0_56526, 1.0), Value(0.0)}) : listed({element(B0_56526, 0.0), element(B0_56526, 0.0), Value(0.0)})) : B0_56526))); Value a2_56528 = element(t124277, 0.0); Value b_56529 = element(t124277, 1.0); Value t_56530 = element(t124277, 2.0); double r_56531 = Jmin((num(z_56523) * 0.5), 2600.0); Value base9_56532 = (less(z_56523, Value(100.0), 0) ? ({ const Value t124278 = w_56525; ({ const Value t124279[] = {X_56522}; invoke(t124278, NM(344), SITE(83949), t124279, uint32_t(1)); }); }) : Value((num(({ Value t124287 = ({ Value t124284 = ({ const Value t124280 = w_56525; ({ const Value t124281[] = {Value((num(X_56522) - r_56531))}; invoke(t124280, NM(344), SITE(83950), t124281, uint32_t(1)); }); }); add(t124284, ({ const Value t124282 = w_56525; ({ const Value t124283[] = {add(X_56522, Value(r_56531))}; invoke(t124282, NM(344), SITE(83951), t124283, uint32_t(1)); }); })); }); add(t124287, Value((2.0 * num(({ const Value t124285 = w_56525; ({ const Value t124286[] = {X_56522}; invoke(t124285, NM(344), SITE(83952), t124286, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_56533 = ({ const Value t124288 = self; ({ const Value t124289[] = {a2_56528, X_56522, z_56523, base9_56532, k_56524}; invoke(t124288, NM(831), SITE(83953), t124289, uint32_t(5)); }); });
if (less(t_56530, Value(0.002), 1)) {
(void)(h4_56533 = ({ const Value t124290[] = {h4_56533, ({ const Value t124291 = self; ({ const Value t124292[] = {b_56529, X_56522, z_56523, base9_56532, k_56524}; invoke(t124291, NM(831), SITE(83954), t124292, uint32_t(5)); }); }), t_56530}; call(G.mix_26, undefined, t124290, uint32_t(3)); }));
}
Value A3_56534 = element(get(self, NM(351), SITE(83955)), a2_56528); Value B12_56535 = element(get(self, NM(351), SITE(83956)), b_56529); Value sea_56536 = ({ double t124293 = (truthy(get(A3_56534, NM(439), SITE(83957))) ? (1.0 - num(t_56530)) : 0.0); add(Value(t124293), (truthy(get(B12_56535, NM(439), SITE(83958))) ? t_56530 : Value(0.0))); });
double water5_56537 = 0.0;
Value rv_56538 = ({ const Value t124294 = get(A3_56534, NM(400), SITE(83959)); truthy(t124294) ? t124294 : get(B12_56535, NM(400), SITE(83960)); });
if ((less(z_56523, Value(2600.0), 0) && !truthy(get(get(w_56525, NM(63), SITE(83961)), NM(827), SITE(83962))))) {
{
Value road6_56539 = ({ const Value t124295 = w_56525; ({ const Value t124296[] = {X_56522}; invoke(t124295, NM(344), SITE(83963), t124296, uint32_t(1)); }); }); Value high4_56540 = (truthy(rv_56538) ? ({ const Value t124297[] = {Value((num(road6_56539) - num(({ const Value t124298 = get(rv_56538, NM(401), SITE(83964)); truthy(t124298) ? t124298 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_28, undefined, t124297, uint32_t(3)); }) : Value(1.0)); double tw_56541 = (num(({ const Value t124299[] = {({ double t124300 = (truthy(get(A3_56534, NM(79), SITE(83965))) ? (1.0 - num(t_56530)) : 0.0); add(Value(t124300), (truthy(get(B12_56535, NM(79), SITE(83966))) ? t_56530 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t124299, uint32_t(3)); })) * num(high4_56540));
if (((tw_56541 > 0.0) && ({ Value t124301 = h4_56533; less(t124301, Value((num(road6_56539) - 2.0)), 0); }))) {
(void)(h4_56533 = Value(({ Value t124304 = h4_56533; Jmax(num(t124304), num(({ const Value t124302[] = {h4_56533, Value(({ double t124303 = (num(road6_56539) - 2.0); (t124303 - (num(z_56523) * 0.035)); })), Value(tw_56541)}; call(G.mix_26, undefined, t124302, uint32_t(3)); }))); })));
}
if (truthy(({ const Value t124309 = ({ const Value t124308 = ({ const Value t124307 = ({ const Value t124306 = ({ const Value t124305 = rv_56538; !truthy(t124305) ? t124305 : Value(less(high4_56540, Value(0.0), 1)); }); !truthy(t124306) ? t124306 : Value(!truthy(get(A3_56534, NM(396), SITE(83967)))); }); !truthy(t124307) ? t124307 : Value(!truthy(get(B12_56535, NM(396), SITE(83968)))); }); !truthy(t124308) ? t124308 : Value(!truthy(get(A3_56534, NM(2785), SITE(83969)))); }); !truthy(t124309) ? t124309 : Value(!truthy(get(B12_56535, NM(2785), SITE(83970)))); }))) {
(void)(h4_56533 = Value(({ Value t124311 = h4_56533; Jmax(num(t124311), num(({ const Value t124310[] = {h4_56533, Value((num(road6_56539) - (Jmax(0.0, (num(z_56523) - 44.0)) * 0.4))), high4_56540}; call(G.mix_26, undefined, t124310, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_56538)) {
{
Value u_56542 = (truthy(get(A3_56534, NM(400), SITE(83972))) ? Value((truthy(get(B12_56535, NM(400), SITE(83971))) ? 1.0 : (1.0 - num(t_56530)))) : t_56530);
if (less(u_56542, Value(0.5), 0)) {
(void)(h4_56533 = ({ const Value t124312[] = {h4_56533, Value(({ Value t124315 = h4_56533; Jmax(num(t124315), ({ Value t124314 = add(get(rv_56538, NM(401), SITE(83973)), Value(3.0)); (num(t124314) - (9.0 * num(({ const Value t124313[] = {u_56542, Value(0.36), Value(0.5)}; call(G.ease_28, undefined, t124313, uint32_t(3)); })))); })); })), ({ const Value t124316[] = {u_56542, Value(0.1), Value(0.34)}; call(G.ease_28, undefined, t124316, uint32_t(3)); })}; call(G.mix_26, undefined, t124312, uint32_t(3)); }));
}
double up6_56543 = ({ Value t124319 = add(get(rv_56538, NM(401), SITE(83974)), Value(0.5)); (num(t124319) - num(({ const Value t124317 = w_56525; ({ const Value t124318[] = {X_56522}; invoke(t124317, NM(344), SITE(83975), t124318, uint32_t(1)); }); }))); });
if ((up6_56543 > 0.0)) {
(void)(h4_56533 = ({ const Value t124320[] = {h4_56533, Value(({ Value t124324 = h4_56533; Jmin(num(t124324), num(({ Value t124323 = add(({ const Value t124321 = w_56525; ({ const Value t124322[] = {X_56522}; invoke(t124321, NM(344), SITE(83976), t124322, uint32_t(1)); }); }), Value(2.0)); add(t124323, Value((num(z_56523) * 0.025))); }))); })), ({ const Value t124325[] = {Value(up6_56543), Value(0.0), Value(5.0)}; call(G.ease_28, undefined, t124325, uint32_t(3)); })}; call(G.mix_26, undefined, t124320, uint32_t(3)); }));
}
if (truthy(({ const Value t124326 = get(rv_56538, NM(401), SITE(83977)); !truthy(t124326) ? t124326 : Value((up6_56543 > (-7.0))); }))) {
(void)(h4_56533 = Value(({ Value t124333 = h4_56533; Jmax(num(t124333), num(({ const Value t124327[] = {h4_56533, Value(({ Value t124331 = add(get(rv_56538, NM(401), SITE(83978)), Value(0.8)); (num(t124331) - (1.6 * Jmax(0.0, ({ double t124330 = (((-up6_56543) - 0.5) - (num(z_56523) * 0.008)); (t124330 - (0.7 * num(({ const Value t124328[] = {get(w_56525, NM(86), SITE(83979)), Value(1710.0), Value(({ double t124329 = (num(X_56522) / 90.0); (t124329 + (num(z_56523) * 0.01)); }))}; call(G.noise_30, undefined, t124328, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t124332[] = {Value(up6_56543), Value(1.0), Value(6.0)}; call(G.ease_28, undefined, t124332, uint32_t(3)); }))))}; call(G.mix_26, undefined, t124327, uint32_t(3)); }))); })));
}
return listed({h4_56533, Value((((({ Value t124334 = h4_56533; less(t124334, get(rv_56538, NM(401), SITE(83980)), 0); }) && less(u_56542, Value(0.36), 1)) && (up6_56543 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_56536, Value(0.02), 1)) {
{
Value cliff_56544 = ({ double t124335 = (truthy(get(A3_56534, NM(2786), SITE(83981))) ? (1.0 - num(t_56530)) : 0.0); add(Value(t124335), (truthy(get(B12_56535, NM(2786), SITE(83982))) ? t_56530 : Value(0.0))); }); Value shore5_56545 = (truthy(({ const Value t124339 = get(A3_56534, NM(17), SITE(83984)); truthy(t124339) ? t124339 : get(B12_56535, NM(17), SITE(83985)); })) ? Value(120.0) : ({ const Value t124336[] = {Value((110.0 + (90.0 * num(({ const Value t124337[] = {get(w_56525, NM(86), SITE(83983)), Value(620.0), Value((num(X_56522) / 900.0))}; call(G.noise_30, undefined, t124337, uint32_t(3)); }))))), Value(46.0), ({ const Value t124338[] = {cliff_56544, Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t124338, uint32_t(3)); })}; call(G.mix_26, undefined, t124336, uint32_t(3)); }));
if (less(sea_56536, Value(0.5), 1)) {
(void)(water5_56537 = 1.0);
}
if (less(z_56523, Value((num(shore5_56545) - 20.0)), 1)) {
{
double cape2_56546 = ({ double t124342 = (num(({ const Value t124340[] = {get(w_56525, NM(86), SITE(83986)), add(k_56524, Value(200.0)), Value((num(X_56522) / ((num(z_56523) * 0.55) + 500.0)))}; call(G.noise_30, undefined, t124340, uint32_t(3)); })) - 0.28); (t124342 + (0.1 * num(({ const Value t124341[] = {get(w_56525, NM(86), SITE(83987)), add(k_56524, Value(240.0)), Value((num(X_56522) / ((num(z_56523) * 0.1) + 60.0)))}; call(G.noise_30, undefined, t124341, uint32_t(3)); })))); }); double H6_56547 = ((cape2_56546 > 0.0) ? ({ double t124347 = ({ double t124346 = ((1.0 - std::exp(((-cape2_56546) * 2.6))) * num(({ const Value t124343[] = {Value((truthy(({ const Value t124344 = get(A3_56534, NM(17), SITE(83988)); truthy(t124344) ? t124344 : get(B12_56535, NM(17), SITE(83989)); })) ? (3.0 + (num(z_56523) * 0.0022)) : (22.0 + (num(z_56523) * 0.035)))), Value((60.0 + (num(z_56523) * 0.085))), ({ const Value t124345[] = {cliff_56544, Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t124345, uint32_t(3)); })}; call(G.mix_26, undefined, t124343, uint32_t(3)); }))); (t124346 * (less(z_56523, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t124347 * (less(z_56523, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_56533 = ({ const Value t124348[] = {h4_56533, Value(H6_56547), Value(({ Value t124351 = ({ const Value t124349[] = {sea_56536, Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t124349, uint32_t(3)); }); (num(t124351) * num(({ const Value t124350[] = {Value((num(z_56523) - num(shore5_56545))), Value((-20.0)), Value(6.0)}; call(G.ease_28, undefined, t124350, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t124348, uint32_t(3)); }));
}
}
if (truthy(({ const bool t124353 = less(z_56523, Value(200.0), 0); !t124353 ? Value(t124353) : ({ const Value t124352 = get(A3_56534, NM(17), SITE(83990)); truthy(t124352) ? t124352 : get(B12_56535, NM(17), SITE(83991)); }); }))) {
{
double D9_56548 = ({ Value t124357 = ({ const Value t124354 = self; ({ const Value t124355[] = {X_56522}; invoke(t124354, NM(17), SITE(83992), t124355, uint32_t(1)); }); }); (num(t124357) * num(({ const Value t124356[] = {sea_56536, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t124356, uint32_t(3)); }))); });
if (less(z_56523, Value(120.0), 1)) {
{
(void)(h4_56533 = ({ const Value t124358[] = {h4_56533, ({ Value t124361 = ({ const Value t124359 = get(A3_56534, NM(17), SITE(83993)); truthy(t124359) ? t124359 : get(B12_56535, NM(17), SITE(83994)); }); add(t124361, Value((0.25 * num(({ const Value t124360[] = {get(w_56525, NM(86), SITE(83995)), Value(626.0), Value((num(X_56522) / 160.0))}; call(G.noise_30, undefined, t124360, uint32_t(3)); }))))); }), Value(D9_56548)}; call(G.mix_26, undefined, t124358, uint32_t(3)); }));
if ((D9_56548 > 0.3)) {
(void)(water5_56537 = 0.0);
}
}
} else {
(void)(h4_56533 = ({ const Value t124362[] = {h4_56533, Value(({ Value t124366 = h4_56533; Jmin(num(t124366), num(({ Value t124365 = ({ const Value t124363[] = {Value(Jmax(2.4, (num(base9_56532) - 3.3))), Value(2.6), Value(D9_56548)}; call(G.mix_26, undefined, t124363, uint32_t(3)); }); add(t124365, Value((0.5 * num(({ const Value t124364[] = {get(w_56525, NM(86), SITE(83996)), Value(627.0), add(Value((num(X_56522) / 60.0)), k_56524)}; call(G.noise_30, undefined, t124364, uint32_t(3)); }))))); }))); })), Value(({ Value t124369 = ({ const Value t124367[] = {sea_56536, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t124367, uint32_t(3)); }); (num(t124369) * num(({ const Value t124368[] = {z_56523, Value(56.0), Value(90.0)}; call(G.ease_28, undefined, t124368, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t124362, uint32_t(3)); }));
}
}
}
if ((less(h4_56533, Value(0.0), 0) && less(z_56523, Value((num(shore5_56545) - 20.0)), 1))) {
(void)(water5_56537 = 1.0);
}
}
} else {
(void)(h4_56533 = ({ const Value t124370 = get(self, NM(309), SITE(83997)); ({ const Value t124371[] = {X_56522, z_56523, Value(Jmax(num(h4_56533), 1.0))}; invoke(t124370, NM(342), SITE(83998), t124371, uint32_t(3)); }); }));
}
return listed({Value(({ Value t124376 = ({ const Value t124372 = self; ({ const Value t124373[] = {X_56522, z_56523, h4_56533}; invoke(t124372, NM(318), SITE(83999), t124373, uint32_t(3)); }); }); (num(t124376) - num(({ const Value t124374 = self; ({ const Value t124375[] = {X_56522, z_56523}; invoke(t124374, NM(278), SITE(84000), t124375, uint32_t(2)); }); }))); })), Value(water5_56537)});
}
// castlehotel 56553
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value K_57225 = c[0]; Value i_57226 = c[1]; Value T4_57227 = c[2]; 
Value P14_57228 = ({ const Value t125956[] = {K_57225, T4_57227, made(SHAPE(1195), {({ const Value t125957 = K_57225; ({ const Value t125958[] = {Value(0.6), get(T4_57227, NM(200), SITE(84894))}; invoke(t125957, NM(356), SITE(84895), t125958, uint32_t(2)); }); }), Value((less(({ const Value t125959 = T4_57227; ({ const Value t125960[] = {Value(1.0)}; invoke(t125959, NM(108), SITE(84896), t125960, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1614, undefined, t125956, uint32_t(3)); }); Value q2_57229 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_57230 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t125961 = P14_57228; ({ const Value t125962[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T4_57227, NM(1269), SITE(84897))}; invoke(t125961, NM(211), SITE(84898), t125962, uint32_t(2)); }); });
(void)({ const Value t125963 = P14_57228; ({ const Value t125964[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_57229}; invoke(t125963, NM(212), SITE(84899), t125964, uint32_t(5)); }); });
(void)({ const Value t125965 = P14_57228; ({ const Value t125966[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_57226, NM(86), SITE(84900))}; invoke(t125965, NM(222), SITE(84901), t125966, uint32_t(9)); }); });
(void)({ const Value t125967 = P14_57228; ({ const Value t125968[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t125969 = P14_57228; ({ const Value t125970[] = {s2_57230}; invoke(t125969, NM(217), SITE(84902), t125970, uint32_t(1)); }); })}; invoke(t125967, NM(211), SITE(84903), t125968, uint32_t(2)); }); });
for (Walk t125971(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t125971.next();) { const Value t125972 = listOf(t125971.now()); Value a2_57231 = element(t125972, 0.0); Value w_57232 = element(t125972, 1.0); Value h4_57233 = element(t125972, 2.0);
{
(void)({ const Value t125973 = P14_57228; ({ const Value t125974[] = {a2_57231, Value(6.0), w_57232, h4_57233, q2_57229}; invoke(t125973, NM(212), SITE(84904), t125974, uint32_t(5)); }); });
(void)({ const Value t125975 = P14_57228; ({ const Value t125976[] = {add(a2_57231, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_57232) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_57226, NM(86), SITE(84905)), a2_57231)}; invoke(t125975, NM(222), SITE(84906), t125976, uint32_t(9)); }); });
(void)({ const Value t125977 = P14_57228; ({ const Value t125978[] = {listed({listed({Value((num(a2_57231) - 0.6)), add(h4_57233, Value(6.0))}), listed({add(a2_57231, Value((num(w_57232) / 2.0))), add(h4_57233, Value(19.0))}), listed({add(add(a2_57231, w_57232), Value(0.6)), add(h4_57233, Value(6.0))})}), ({ const Value t125979 = P14_57228; ({ const Value t125980[] = {s2_57230}; invoke(t125979, NM(217), SITE(84907), t125980, uint32_t(1)); }); })}; invoke(t125977, NM(211), SITE(84908), t125978, uint32_t(2)); }); });
(void)({ const Value t125981 = P14_57228; ({ const Value t125982[] = {listed({listed({listed({add(a2_57231, Value((num(w_57232) / 2.0))), add(h4_57233, Value(19.0))}), listed({add(a2_57231, Value((num(w_57232) / 2.0))), add(h4_57233, Value(23.0))})})}), get(P14_57228, NM(205), SITE(84909)), Value(0.8)}; invoke(t125981, NM(213), SITE(84910), t125982, uint32_t(3)); }); });
}
}
{ double e_57234 = 0.0;
for (; (e_57234 < 8.0); (e_57234 = (e_57234 + 1.0))) {
{
Value a2_57235 = ({ Value t125984 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t125984, e_57234); });
(void)({ const Value t125985 = P14_57228; ({ const Value t125986[] = {a2_57235, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t125987 = T4_57227; ({ const Value t125988[] = {Value(7.0), Value(e_57234)}; invoke(t125987, NM(108), SITE(84911), t125988, uint32_t(2)); }); }))))), TX(92), Value(e_57234)}; invoke(t125985, NM(229), SITE(84912), t125986, uint32_t(5)); }); });
}
} }
(void)({ const Value t125989 = P14_57228; ({ const Value t125990[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t125989, NM(220), SITE(84913), t125990, uint32_t(3)); }); });
return undefined;
}
// outside3 57186
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value K_57605 = c[0]; Value P14_57606 = c[1]; Value w_57607 = c[2]; Value r_57608 = c[3]; 
double lit6_57609 = ({ Value t127038 = ({ const Value t127033 = get(K_57605, NM(154), SITE(85604)); ({ const Value t127034[] = {({ const Value t127035[] = {Value(14.0)}; call(r_57608, undefined, t127035, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t127033, NM(81), SITE(85605), t127034, uint32_t(4)); }); }); (num(t127038) * ((({ Value t127037 = get(K_57605, NM(82), SITE(85606)); less(t127037, add(Value(21.5), ({ const Value t127036[] = {Value(15.0)}; call(r_57608, undefined, t127036, uint32_t(1)); })), 1); }) || less(get(K_57605, NM(82), SITE(85607)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t127039 = P14_57606; ({ const Value t127040[] = {Value((num(w_57607) * 0.08)), Value(0.35), Value((num(w_57607) * 0.52)), Value(1.95), ({ const Value t127041 = K_57605; ({ const Value t127042[] = {({ const Value t127043 = K_57605; ({ const Value t127044[] = {({ const Value t127045 = get(K_57605, NM(154), SITE(85608)); ({ const Value t127046[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t127045, NM(237), SITE(85609), t127046, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_57609))}; invoke(t127043, NM(199), SITE(85610), t127044, uint32_t(3)); }); })}; invoke(t127041, NM(198), SITE(85611), t127042, uint32_t(1)); }); })}; invoke(t127039, NM(212), SITE(85612), t127040, uint32_t(5)); }); });
(void)({ const Value t127047 = P14_57606; ({ const Value t127048[] = {listed({listed({listed({Value((num(w_57607) * 0.34)), Value(0.35)}), listed({Value((num(w_57607) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t127047, NM(213), SITE(85613), t127048, uint32_t(3)); }); });
{ double e_57610 = 0.0;
for (; (e_57610 < 3.0); (e_57610 = (e_57610 + 1.0))) {
(void)({ const Value t127050 = P14_57606; ({ const Value t127051[] = {Value((num(w_57607) * (0.14 + (0.15 * e_57610)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t127054 = G.SUITS__1640; element(t127054, Jmod(double(i32(({ double t127053 = e_57610; (t127053 + (num(({ const Value t127052[] = {Value(34.0)}; call(r_57608, undefined, t127052, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t127050, NM(216), SITE(85614), t127051, uint32_t(6)); }); });
} }
(void)({ const Value t127055 = P14_57606; ({ const Value t127056[] = {Value((num(w_57607) * 0.34)), Value(1.3), Value((num(w_57607) * 0.5)), G.WARM3_275, Value((0.26 * lit6_57609))}; invoke(t127055, NM(227), SITE(85615), t127056, uint32_t(5)); }); });
if (less(get(get(K_57605, NM(154), SITE(85616)), NM(328), SITE(85617)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t127057[] = {K_57605}; call(G.snowy_1628, undefined, t127057, uint32_t(1)); }))) {
{
double a2_57611 = (num(w_57607) * 0.12);
(void)({ const Value t127058 = P14_57606; ({ const Value t127059[] = {listed({listed({listed({Value(a2_57611), Value(0.95)}), listed({Value((a2_57611 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_57611), Value(0.0)}), listed({Value(a2_57611), Value(0.95)})}), listed({listed({Value((a2_57611 + 2.8)), Value(0.0)}), listed({Value((a2_57611 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t127058, NM(213), SITE(85618), t127059, uint32_t(3)); }); });
(void)({ const Value t127060 = P14_57606; ({ const Value t127061[] = {({ const Value t127062 = global(NM(136), SITE(85619)); ({ const Value t127063[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w9189, "", 2, {Value(a2_57611)}, 2))}; invoke(t127062, NM(80), SITE(85620), t127063, uint32_t(2)); }); }), ({ Value t127065 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t127065, double(i32((num(({ const Value t127064[] = {Value(30.0)}; call(r_57608, undefined, t127064, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t127060, NM(213), SITE(85621), t127061, uint32_t(3)); }); });
for (Walk t127066(listed({listed({Value(3.4), ({ Value t127069 = G.SUITS__1640; element(t127069, double(i32((num(({ const Value t127068[] = {Value(31.0)}; call(r_57608, undefined, t127068, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t127071 = G.SUITS__1640; element(t127071, double(i32((num(({ const Value t127070[] = {Value(32.0)}; call(r_57608, undefined, t127070, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t127066.next();) { const Value t127067 = listOf(t127066.now()); Value e_57614 = element(t127067, 0.0); Value q2_57615 = element(t127067, 1.0);
{
(void)({ const Value t127072 = P14_57606; ({ const Value t127073[] = {add(Value(a2_57611), e_57614), Value(0.82), Value(0.17), Value(0.82), q2_57615}; invoke(t127072, NM(216), SITE(85622), t127073, uint32_t(5)); }); });
}
}
}
} else {
{ double e_57616 = 0.0;
for (; (e_57616 < 3.0); (e_57616 = (e_57616 + 1.0))) {
{
double a2_57617 = ({ double t127075 = (num(w_57607) * 0.12); (t127075 + (e_57616 * 1.5)); });
for (Walk t127076(listed({Value(0.0), Value(1.02)})); t127076.next();) { Value b_57618 = t127076.now();
(void)({ const Value t127077 = P14_57606; ({ const Value t127078[] = {add(Value(a2_57617), b_57618), Value(0.35), Value(0.34), null}; invoke(t127077, NM(215), SITE(85623), t127078, uint32_t(4)); }); });
}
(void)({ const Value t127079 = P14_57606; ({ const Value t127080[] = {listed({listed({listed({Value(a2_57617), Value(0.35)}), listed({Value((a2_57617 + 0.36)), Value(0.84)}), listed({Value((a2_57617 + 0.84)), Value(0.88)}), listed({Value((a2_57617 + 0.46)), Value(0.36)}), listed({Value(a2_57617), Value(0.35)})}), listed({listed({Value((a2_57617 + 1.02)), Value(0.35)}), listed({Value((a2_57617 + 0.84)), Value(0.88)}), listed({Value((a2_57617 + 0.8)), Value(1.04)}), listed({Value((a2_57617 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_57617 + 0.46)), Value(0.36)}), listed({Value((a2_57617 + 0.3)), Value(1.0)})})}), ({ Value t127083 = G.SUITS__1640; element(t127083, Jmod(double(i32(({ double t127082 = e_57616; (t127082 + (num(({ const Value t127081[] = {Value(33.0)}; call(r_57608, undefined, t127081, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t127079, NM(213), SITE(85624), t127080, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 57292
Value w9211(const Call& c) { (void)c;   const Value c2_57710 = c.fn->held_()[0]; const double h4_57711 = num(c.fn->held_()[1]); const double full_57712 = num(c.fn->held_()[2]);  Value p_57713 = c[0]; Value e_57714 = c[1]; 
return ({ const Value t127204 = c2_57710; const Value t127205 = element(t127204, (truthy(e_57714) ? TX(89) : TX(90))); ({ const Value t127206[] = {get(p_57713, NM(0), SITE(85709)), Value(({ Value t127207 = get(p_57713, NM(33), SITE(85710)); (num(t127207) - ((h4_57711 * (0.8 + (0.4 * num(get(p_57713, NM(167), SITE(85711)))))) * (0.4 + (0.6 * full_57712)))); }))}; call(t127205, t127204, t127206, uint32_t(2)); }); });
}
// function 57803
Value w9261(const Call& c) { Globals& G = *now_; (void)c;     Value e_57879 = c[0]; 
return ({ const Value t127498 = ({ const Value t127497[] = {e_57879}; call(G.open3_1680, undefined, t127497, uint32_t(1)); }); !truthy(t127498) ? t127498 : Value(less(get(get(e_57879, NM(102), SITE(85908)), NM(344), SITE(85909)), Value(2150.0), 0)); });
}
// icerink 58242
Value w9312(const Call& c) { Globals& G = *now_; (void)c;     Value K_58134 = c[0]; Value q2_58135 = c[1]; Value T4_58136 = c[2]; 
if (!truthy(({ const Value t128024[] = {K_58134}; call(G.snowy3_1696, undefined, t128024, uint32_t(1)); }))) {
return undefined;
}
Value P14_58137 = f92(K_58134, T4_58136, undefined); const Value t128025 = K_58134; needObject(t128025); Value c2_58138 = get(t128025, NM(110), SITE(86225)); Value css11_58139 = get(t128025, NM(198), SITE(86226));
(void)({ const Value t128026 = P14_58137; ({ const Value t128027[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t128028[] = {({ const Value t128029 = K_58134; ({ const Value t128030[] = {get(get(K_58134, NM(154), SITE(86227)), NM(246), SITE(86228)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_58134, NM(154), SITE(86229)), NM(231), SITE(86230))))))}; invoke(t128029, NM(199), SITE(86231), t128030, uint32_t(3)); }); })}; call(css11_58139, undefined, t128028, uint32_t(1)); })}; invoke(t128026, NM(212), SITE(86232), t128027, uint32_t(5)); }); });
(void)({ const Value t128031 = P14_58137; ({ const Value t128032[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t128031, NM(213), SITE(86233), t128032, uint32_t(3)); }); });
{ double e_58140 = 0.0;
for (; (e_58140 < 6.0); (e_58140 = (e_58140 + 1.0))) {
{
Value g_58141 = ({ const Value t128034[] = {K_58134, Value(9.4), add(Value(2.2), ({ const Value t128035 = T4_58136; ({ const Value t128036[] = {Value(e_58140)}; invoke(t128035, NM(108), SITE(86234), t128036, uint32_t(1)); }); })), Value((num(({ const Value t128037 = T4_58136; ({ const Value t128038[] = {Value((e_58140 + 9.0))}; invoke(t128037, NM(108), SITE(86235), t128038, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t128034, uint32_t(4)); });
(void)({ const Value t128039 = K_58134; ({ const Value t128040[] = {({ Value t128041 = get(q2_58135, NM(64), SITE(86236)); add(t128041, get(g_58141, NM(0), SITE(86237))); }), get(q2_58135, NM(88), SITE(86238)), ({ Obj* t128042 = object(6); copyInto(t128042, ({ const Value t128043 = K_58134; ({ const Value t128044[] = {({ Value t128045 = get(q2_58135, NM(92), SITE(86239)); add(t128045, Value(e_58140)); })}; invoke(t128043, NM(330), SITE(86240), t128044, uint32_t(1)); }); })); t128042->put(NM(93), Value((std::sin(({ double t128046 = (num(get(K_58134, NM(105), SITE(86241))) * 2.0); (t128046 + e_58140); })) * 0.8))); t128042->put(NM(96), get(g_58141, NM(96), SITE(86242))); t128042->put(NM(125), Value(3.0)); t128042->put(NM(126), ({ Value t128047 = listed({TX(6116), TX(6878), TX(6156)}); element(t128047, Jmod(e_58140, 3.0)); })); t128042->put(NM(117), Value(((Jmod(e_58140, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t128042}; })}; invoke(t128039, NM(107), SITE(86243), t128040, uint32_t(3)); }); });
}
} }
{ double e_58142 = 0.0;
for (; (e_58142 <= 22.0); (e_58142 = (e_58142 + 1.0))) {
(void)({ const Value t128049 = P14_58137; ({ const Value t128050[] = {Value(((-11.0) + e_58142)), Value((3.6 - (0.4 * Jpow(std::sin((((e_58142 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_58142, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t128049, NM(225), SITE(86244), t128050, uint32_t(6)); }); });
} }
(void)({ c2_58138; undefined; });
return undefined;
}
// day3 58320
Value w9321(const Call& c) { (void)c;     Value e_58181 = c[0]; 
return Value(less(get(e_58181, NM(189), SITE(86315)), Value(0.6), 0));
}
// shape6 58323
Value w9324(const Call& c) { (void)c;     Value up6_58184 = c[0]; Value down5_58185 = c[1]; Value flat9_58186 = c[2]; Value tall_58187 = c[3]; 
return Value(function(w9325, "", 5, {up6_58184, down5_58185, flat9_58186, tall_58187}, 2));
}
// function 58751
Value w9355(const Call& c) { (void)c;   const Value K_58276 = c.fn->held_()[0];  Value q2_58277 = c[0]; 
return ({ const Value t128383 = K_58276; ({ const Value t128384[] = {({ const Value t128385 = K_58276; ({ const Value t128386[] = {({ const Value t128387 = get(K_58276, NM(154), SITE(86439)); ({ const Value t128388[] = {q2_58277}; invoke(t128387, NM(237), SITE(86440), t128388, uint32_t(1)); }); }), get(get(K_58276, NM(154), SITE(86441)), NM(63), SITE(86442)), Value(0.14)}; invoke(t128385, NM(199), SITE(86443), t128386, uint32_t(3)); }); })}; invoke(t128383, NM(198), SITE(86444), t128384, uint32_t(1)); }); });
}
// function 60235
Value w9492(const Call& c) { (void)c;     const Value t130760 = listOf(c[0]); Value a2_59084 = element(t130760, 0.0); Value b_59085 = element(t130760, 1.0); 
return listed({add(a2_59084, Value((num(b_59085) * 0.2))), b_59085});
}
// hangars 63373
Value w9738(const Call& c) { Globals& G = *now_; (void)c;     Value K_60255 = c[0]; Value i_60256 = c[1]; Value T4_60257 = c[2]; 
Value P14_60258 = ({ const Value t133363[] = {K_60255, T4_60257, made(SHAPE(1195), {({ const Value t133364 = K_60255; ({ const Value t133365[] = {Value(0.9), get(T4_60257, NM(200), SITE(89489))}; invoke(t133364, NM(356), SITE(89490), t133365, uint32_t(2)); }); }), Value((less(({ const Value t133366 = T4_60257; ({ const Value t133367[] = {Value(1.0)}; invoke(t133366, NM(108), SITE(89491), t133367, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133363, uint32_t(3)); });
{ double e_60259 = 0.0;
for (; (e_60259 < 3.0); (e_60259 = (e_60259 + 1.0))) {
{
double a2_60260 = ((-78.0) + (e_60259 * 50.0)); Value q2_60261 = ({ Value t133369 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t133369, e_60259); }); Value l_60262 = listed({listed({Value(a2_60260), Value((-3.0))}), listed({Value(a2_60260), Value(7.0)})});
{ double k_60263 = 0.0;
for (; (k_60263 <= 10.0); (k_60263 = (k_60263 + 1.0))) {
(void)({ const Value t133371 = l_60262; ({ const Value t133372[] = {listed({Value((a2_60260 + ((44.0 * k_60263) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_60263) / 10.0)))))})}; invoke(t133371, NM(5), SITE(89492), t133372, uint32_t(1)); }); });
} }
(void)({ const Value t133373 = l_60262; ({ const Value t133374[] = {listed({Value((a2_60260 + 44.0)), Value((-3.0))})}; invoke(t133373, NM(5), SITE(89493), t133374, uint32_t(1)); }); });
(void)({ const Value t133375 = P14_60258; ({ const Value t133376[] = {l_60262, q2_60261}; invoke(t133375, NM(211), SITE(89494), t133376, uint32_t(2)); }); });
(void)({ const Value t133377 = P14_60258; ({ const Value t133378[] = {Value((a2_60260 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t133379 = e_60259; (t133379 == Jmod(num(get(i_60256, NM(86), SITE(89495))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t133377, NM(212), SITE(89496), t133378, uint32_t(5)); }); });
if (({ double t133380 = e_60259; !(t133380 == Jmod(num(get(i_60256, NM(86), SITE(89497))), 3.0)); })) {
(void)({ const Value t133381 = P14_60258; ({ const Value t133382[] = {({ const Value t133383 = global(NM(136), SITE(89498)); ({ const Value t133384[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w9739, "", 2, {Value(a2_60260)}, 2))}; invoke(t133383, NM(80), SITE(89499), t133384, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t133381, NM(213), SITE(89500), t133382, uint32_t(3)); }); });
} else {
{
(void)({ const Value t133385[] = {P14_60258, Value((a2_60260 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_1894, undefined, t133385, uint32_t(4)); });
(void)({ const Value t133386 = P14_60258; ({ const Value t133387[] = {Value((a2_60260 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t133386, NM(227), SITE(89501), t133387, uint32_t(5)); }); });
}
}
(void)({ const Value t133388 = P14_60258; ({ const Value t133389[] = {({ Value t133390 = listed({TX(4346), TX(5271), TX(7298)}); element(t133390, e_60259); }), Value((a2_60260 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t133388, NM(60), SITE(89502), t133389, uint32_t(5)); }); });
(void)({ const Value t133391 = P14_60258; ({ const Value t133392[] = {Value((a2_60260 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t133391, NM(225), SITE(89503), t133392, uint32_t(4)); }); });
}
} }
(void)({ const Value t133393 = P14_60258; ({ const Value t133394[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t133393, NM(212), SITE(89504), t133394, uint32_t(5)); }); });
(void)({ const Value t133395 = P14_60258; ({ const Value t133396[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_60256, NM(86), SITE(89505))}; invoke(t133395, NM(222), SITE(89506), t133396, uint32_t(9)); }); });
return undefined;
}
// mapreaders 64271
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K_60861 = c[0]; Value q2_60862 = c[1]; Value T4_60863 = c[2]; 
Value P14_60864 = f92(K_60861, T4_60863, undefined);
(void)({ const Value t134865[] = {K_60861, q2_60862, Value((-0.4)), made(SHAPE(1510), {Value(1.0), TX(49), TX(62)})}; call(G.one4_1905, undefined, t134865, uint32_t(4)); });
(void)({ const Value t134866[] = {K_60861, q2_60862, Value(0.7), made(SHAPE(1208), {Value((-1.0)), TX(615)}), Value(1.0)}; call(G.one4_1905, undefined, t134866, uint32_t(5)); });
(void)({ const Value t134867 = P14_60864; ({ const Value t134868[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t134867, NM(212), SITE(90431), t134868, uint32_t(5)); }); });
(void)({ const Value t134869 = P14_60864; ({ const Value t134870[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t134869, NM(212), SITE(90432), t134870, uint32_t(5)); }); });
(void)({ const Value t134871 = P14_60864; ({ const Value t134872[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t134871, NM(212), SITE(90433), t134872, uint32_t(5)); }); });
return undefined;
}
// lightball 65182
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value K_61454 = c[0]; Value i_61455 = c[1]; Value T4_61456 = c[2]; 
Value P14_61457 = ({ const Value t136336[] = {K_61454, T4_61456}; call(G.kit4_1921, undefined, t136336, uint32_t(2)); }); Value c2_61458 = get(K_61454, NM(110), SITE(91341)); double R3_61459 = 78.0; double h4_61460 = 34.0; Value d_61461 = get(get(K_61454, NM(154), SITE(91342)), NM(189), SITE(91343)); Value L2_61462 = get(K_61454, NM(154), SITE(91344)); Value x_61463 = ({ const Value t136337 = P14_61457; ({ const Value t136338[] = {Value(0.0)}; invoke(t136337, NM(90), SITE(91345), t136338, uint32_t(1)); }); }); Value y_61464 = ({ const Value t136339 = P14_61457; ({ const Value t136340[] = {Value(h4_61460)}; invoke(t136339, NM(207), SITE(91346), t136340, uint32_t(1)); }); }); double r_61465 = (R3_61459 * num(get(P14_61457, NM(200), SITE(91347)))); double lum2_61466 = (0.5 + (0.5 * num(d_61461))); double u_61467 = ({ double t136341 = (num(get(K_61454, NM(105), SITE(91348))) / 14.0); (t136341 + Jmod(num(get(i_61455, NM(86), SITE(91349))), 5.0)); }); double e0_61468 = std::floor(u_61467); Value f3_61469 = ({ const Value t136342[] = {Value((u_61467 - e0_61468)), Value(0.78), Value(1.0)}; call(G.ease_28, undefined, t136342, uint32_t(3)); });
(void)({ const Value t136343 = P14_61457; ({ const Value t136344[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t136343, NM(212), SITE(91350), t136344, uint32_t(5)); }); });
(void)({ const Value t136345 = P14_61457; ({ const Value t136346[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_61455, NM(86), SITE(91351)), made(SHAPE(420), {Value(1.0), Value(0.9)})}; invoke(t136345, NM(222), SITE(91352), t136346, uint32_t(10)); }); });
if (less(d_61461, Value(0.02), 1)) {
(void)({ const Value t136347[] = {K_61454, x_61463, Value((num(y_61464) - (r_61465 * 0.1))), Value((r_61465 * 1.9)), ({ const Value t136348[] = {K_61454, Value(Jmod(num(get(i_61455, NM(86), SITE(91353))), 7.0)), Value(14.0)}; call(G.hue_1814, undefined, t136348, uint32_t(3)); }), Value((0.3 * num(d_61461)))}; call(G.glow_1731, undefined, t136347, uint32_t(6)); });
}
(void)({ const Value t136349 = c2_61458; invoke(t136349, NM(54), SITE(91354), nullptr, uint32_t(0)); });
(void)({ const Value t136350 = c2_61458; invoke(t136350, NM(141), SITE(91355), nullptr, uint32_t(0)); });
(void)({ const Value t136351 = c2_61458; ({ const Value t136352[] = {Value(((num(x_61463) - r_61465) - 2.0)), Value(((num(y_61464) - r_61465) - 2.0)), Value(((2.0 * r_61465) + 4.0)), Value(((r_61465 + 2.0) + (32.0 * num(get(P14_61457, NM(200), SITE(91356))))))}; invoke(t136351, NM(235), SITE(91357), t136352, uint32_t(4)); }); });
(void)({ const Value t136353 = c2_61458; invoke(t136353, NM(262), SITE(91358), nullptr, uint32_t(0)); });
(void)({ const Value t136354 = c2_61458; invoke(t136354, NM(141), SITE(91359), nullptr, uint32_t(0)); });
(void)({ const Value t136355 = c2_61458; ({ const Value t136356[] = {x_61463, y_61464, Value(r_61465), Value(0.0), Value(G.TAU6_273)}; invoke(t136355, NM(158), SITE(91360), t136356, uint32_t(5)); }); });
(void)({ const Value t136365 = ({ const Value t136357 = K_61454; ({ const Value t136358[] = {({ const Value t136359 = K_61454; ({ const Value t136360[] = {({ const Value t136361 = K_61454; ({ const Value t136362[] = {get(i_61455, NM(88), SITE(91361)), ({ const Value t136363 = L2_61462; ({ const Value t136364[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t136363, NM(237), SITE(91362), t136364, uint32_t(1)); }); })}; invoke(t136361, NM(256), SITE(91363), t136362, uint32_t(2)); }); }), get(L2_61462, NM(246), SITE(91364)), Value(0.1)}; invoke(t136359, NM(199), SITE(91365), t136360, uint32_t(3)); }); })}; invoke(t136357, NM(198), SITE(91366), t136358, uint32_t(1)); }); }); set(c2_61458, NM(49), t136365, SITE(91367)); t136365; });
(void)({ const Value t136366 = c2_61458; invoke(t136366, NM(143), SITE(91368), nullptr, uint32_t(0)); });
(void)({ const Value t136367 = c2_61458; invoke(t136367, NM(262), SITE(91369), nullptr, uint32_t(0)); });
(void)({ const Value t136368 = TX(72); set(c2_61458, NM(138), t136368, SITE(91370)); t136368; });
for (Walk t136369((less(f3_61469, Value(0.0), 1) ? listed({listed({Value(e0_61468), Value(1.0)}), listed({Value((e0_61468 + 1.0)), f3_61469})}) : listed({listed({Value(e0_61468), Value(1.0)})}))); t136369.next();) { const Value t136370 = listOf(t136369.now()); Value k_61509 = element(t136370, 0.0); Value al_61510 = element(t136370, 1.0);
{
(void)({ const double t136371 = (num(al_61510) * lum2_61466); set(c2_61458, NM(163), Value(t136371), SITE(91371)); t136371; });
(void)f9952(Jmod((Jmod(num(k_61509), 6.0) + 6.0), 6.0), K_61454, c2_61458, x_61463, r_61465, y_61464, i_61455, L2_61462, d_61461);
}
}
(void)({ const double t136372 = 1.0; set(c2_61458, NM(163), Value(t136372), SITE(91372)); t136372; });
Value g_61471 = ({ const Value t136373 = c2_61458; ({ const Value t136374[] = {Value((num(x_61463) - (r_61465 * 0.3))), Value((num(y_61464) - (r_61465 * 0.35))), Value((r_61465 * 0.2)), x_61463, y_61464, Value(r_61465)}; invoke(t136373, NM(244), SITE(91373), t136374, uint32_t(6)); }); });
(void)({ const Value t136375 = g_61471; ({ const Value t136376[] = {Value(0.0), ({ const Value t136377 = K_61454; ({ const Value t136378[] = {G.WHITE2_274, Value((0.1 * num(get(L2_61462, NM(231), SITE(91374)))))}; invoke(t136377, NM(198), SITE(91375), t136378, uint32_t(2)); }); })}; invoke(t136375, NM(234), SITE(91376), t136376, uint32_t(2)); }); });
(void)({ const Value t136379 = g_61471; ({ const Value t136380[] = {Value(0.7), ({ const Value t136381 = K_61454; ({ const Value t136382[] = {G.BLACK2_276, Value(0.0)}; invoke(t136381, NM(198), SITE(91377), t136382, uint32_t(2)); }); })}; invoke(t136379, NM(234), SITE(91378), t136380, uint32_t(2)); }); });
(void)({ const Value t136383 = g_61471; ({ const Value t136384[] = {Value(1.0), ({ const Value t136385 = K_61454; ({ const Value t136386[] = {G.BLACK2_276, Value(0.42)}; invoke(t136385, NM(198), SITE(91379), t136386, uint32_t(2)); }); })}; invoke(t136383, NM(234), SITE(91380), t136384, uint32_t(2)); }); });
(void)({ const Value t136387 = g_61471; set(c2_61458, NM(49), t136387, SITE(91381)); t136387; });
(void)({ const Value t136388 = c2_61458; ({ const Value t136389[] = {Value((num(x_61463) - r_61465)), Value((num(y_61464) - r_61465)), Value((2.0 * r_61465)), Value((2.0 * r_61465))}; invoke(t136388, NM(243), SITE(91382), t136389, uint32_t(4)); }); });
if ((r_61465 > 60.0)) {
{
(void)({ const Value t136392 = ({ const Value t136390 = K_61454; ({ const Value t136391[] = {G.BLACK2_276, Value(0.16)}; invoke(t136390, NM(198), SITE(91383), t136391, uint32_t(2)); }); }); set(c2_61458, NM(140), t136392, SITE(91384)); t136392; });
(void)({ const double t136393 = 0.7; set(c2_61458, NM(144), Value(t136393), SITE(91385)); t136393; });
(void)({ const Value t136394 = c2_61458; invoke(t136394, NM(141), SITE(91386), nullptr, uint32_t(0)); });
{ double e_61511 = 1.0;
for (; (e_61511 < 6.0); (e_61511 = (e_61511 + 1.0))) {
{
(void)({ const Value t136396 = c2_61458; ({ const Value t136397[] = {add(x_61463, Value((r_61465 * std::cos((e_61511 * 0.52))))), y_61464}; invoke(t136396, NM(148), SITE(91387), t136397, uint32_t(2)); }); });
(void)({ const Value t136398 = c2_61458; ({ const Value t136399[] = {x_61463, y_61464, Value(std::fabs((r_61465 * std::cos((e_61511 * 0.52))))), Value(r_61465), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t136398, NM(142), SITE(91388), t136399, uint32_t(7)); }); });
}
} }
{ double e_61512 = (-4.0);
for (; (e_61512 < 5.0); (e_61512 = (e_61512 + 1.0))) {
{
double q2_61513 = (std::sqrt((1.0 - Jpow((e_61512 / 5.0), 2.0))) * r_61465);
(void)({ const Value t136401 = c2_61458; ({ const Value t136402[] = {Value((num(x_61463) - q2_61513)), Value((num(y_61464) - ((e_61512 / 5.0) * r_61465)))}; invoke(t136401, NM(148), SITE(91389), t136402, uint32_t(2)); }); });
(void)({ const Value t136403 = c2_61458; ({ const Value t136404[] = {add(x_61463, Value(q2_61513)), Value((num(y_61464) - ((e_61512 / 5.0) * r_61465)))}; invoke(t136403, NM(147), SITE(91390), t136404, uint32_t(2)); }); });
}
} }
(void)({ const Value t136405 = c2_61458; invoke(t136405, NM(145), SITE(91391), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t136406 = c2_61458; invoke(t136406, NM(61), SITE(91392), nullptr, uint32_t(0)); });
(void)({ const Value t136407 = c2_61458; invoke(t136407, NM(141), SITE(91393), nullptr, uint32_t(0)); });
(void)({ const Value t136408 = c2_61458; ({ const Value t136409[] = {x_61463, y_61464, Value(r_61465), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t136408, NM(158), SITE(91394), t136409, uint32_t(5)); }); });
(void)({ const Value t136414 = ({ const Value t136410 = K_61454; ({ const Value t136411[] = {({ const Value t136412 = K_61454; ({ const Value t136413[] = {get(L2_61462, NM(63), SITE(91395)), get(L2_61462, NM(246), SITE(91396)), Value(0.4)}; invoke(t136412, NM(199), SITE(91397), t136413, uint32_t(3)); }); }), Value(0.7)}; invoke(t136410, NM(198), SITE(91398), t136411, uint32_t(2)); }); }); set(c2_61458, NM(140), t136414, SITE(91399)); t136414; });
(void)({ const double t136415 = 1.0; set(c2_61458, NM(144), Value(t136415), SITE(91400)); t136415; });
(void)({ const Value t136416 = c2_61458; invoke(t136416, NM(145), SITE(91401), nullptr, uint32_t(0)); });
for (Walk t136417(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t136417.next();) { Value a2_61514 = t136417.now();
(void)({ const Value t136418[] = {P14_61457, a2_61514, Value(0.0), Value((11.0 + double(i32(num(a2_61514)) & i32(3.0)))), Value(double(i32(num(a2_61514)) & i32(15.0)))}; call(G.palm_1613, undefined, t136418, uint32_t(5)); });
}
return undefined;
}
// plain2 65975
Value w10004(const Call& c) { (void)c;     const Value t137365 = c[0]; needObject(t137365); Value t137366 = get(t137365, NM(183), SITE(91977)); if (t137366.undef()) t137366 = Value(420.0); Value near13_61799 = t137366; Value t137367 = get(t137365, NM(312), SITE(91978)); if (t137367.undef()) t137367 = Value(1000.0); Value far6_61800 = t137367; Value t137368 = get(t137365, NM(2052), SITE(91979)); if (t137368.undef()) t137368 = Value(0.016); Value fan3_61801 = t137368; Value t137369 = get(t137365, NM(30), SITE(91980)); if (t137369.undef()) t137369 = Value(9000.0); Value w_61802 = t137369; Value t137370 = get(t137365, NM(19), SITE(91981)); if (t137370.undef()) t137370 = Value(1.0); Value rough_61803 = t137370; Value t137371 = get(t137365, NM(91), SITE(91982)); if (t137371.undef()) t137371 = Value(0.0); Value side7_61804 = t137371; Value t137372 = get(t137365, NM(2838), SITE(91983)); if (t137372.undef()) t137372 = Value(0.0); Value crag2_61805 = t137372; 
return Value(function(w10005, "", 5, {side7_61804, rough_61803, fan3_61801, crag2_61805, near13_61799, far6_61800, w_61802}, 2));
}
// function 66139
Value w10010(const Call& c) { (void)c;     Value q2_61829 = c[0]; 
return Value(!truthy(({ const Value t137397 = listed({TX(7121), TX(7230), TX(1794)}); ({ const Value t137398[] = {element(q2_61829, 0.0)}; invoke(t137397, NM(249), SITE(91984), t137398, uint32_t(1)); }); })));
}
// ostriches 66968
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value K_62267 = c[0]; Value q2_62268 = c[1]; Value T4_62269 = c[2]; 
if ((less(({ const Value t137946 = T4_62269; ({ const Value t137947[] = {Value(2.0)}; invoke(t137946, NM(108), SITE(92171), t137947, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_62267, NM(154), SITE(92172)), NM(231), SITE(92173)), Value(0.3), 1))) {
{
const Value t137951 = listOf(({ Value t137949 = listed({TX(865), TX(7465), TX(7465)}); Value t137950 = ({ const Value t137948[] = {T4_62269, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t137948, uint32_t(4)); }); f2529(K_62267, q2_62268, T4_62269, t137949, t137950, 4.0, 9.0, 190.0, made(SHAPE(185), {Value(1.0)})); })); Value X_62270 = element(t137951, 0.0); Value dir_62271 = element(t137951, 1.0);
if (less(get(get(K_62267, NM(102), SITE(92174)), NM(468), SITE(92175)), Value(0.2), 0)) {
(void)({ const Value t137952 = K_62267; ({ const Value t137953[] = {Value((num(X_62270) - (num(dir_62271) * 1.0))), Value(function(w10122, "", 1, {q2_62268, K_62267}, 2)), get(q2_62268, NM(88), SITE(92176)), dir_62271, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t137952, NM(645), SITE(92177), t137953, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t137955 = listed({TX(865), TX(7465)}); f2527(K_62267, q2_62268, T4_62269, t137955, ({ const Value t137954[] = {T4_62269, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_1999, undefined, t137954, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// crocs 67074
Value w10146(const Call& c) { Globals& G = *now_; (void)c;     Value K_62370 = c[0]; Value q2_62371 = c[1]; Value T4_62372 = c[2]; 
Value lv_62373 = ({ const Value t138144 = ({ Value t138137; t138137 = ({ const Value t138139 = get(({ Value t138138 = get(K_62370, NM(351), SITE(92293)); element(t138138, get(K_62370, NM(352), SITE(92294))); }), NM(400), SITE(92295)); if (t138139.none()) goto L138136; get(t138139, NM(401), SITE(92296)); }); L138136: t138137; }); !t138144.none() ? t138144 : ({ Value t138141; t138141 = ({ const Value t138143 = get(({ Value t138142 = get(K_62370, NM(351), SITE(92297)); element(t138142, get(K_62370, NM(354), SITE(92298))); }), NM(400), SITE(92299)); if (t138143.none()) goto L138140; get(t138143, NM(401), SITE(92300)); }); L138140: t138141; }); });
if (equal(lv_62373, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_62374 = ({ const Value t138145[] = {T4_62372, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1999, undefined, t138145, uint32_t(4)); }); Value y_62375 = ({ const Value t138146 = K_62370; ({ const Value t138147[] = {lv_62373, get(q2_62371, NM(88), SITE(92301))}; invoke(t138146, NM(269), SITE(92302), t138147, uint32_t(2)); }); }); double m3_62376 = ({ Value t138149 = get(K_62370, NM(166), SITE(92303)); (num(t138149) / num(({ Value t138148 = get(q2_62371, NM(88), SITE(92304)); add(t138148, get(K_62370, NM(257), SITE(92305))); }))); }); Value P14_62377 = ({ const Value t138150[] = {K_62370, ({ const Value t138151 = K_62370; ({ const Value t138152[] = {get(q2_62371, NM(64), SITE(92306)), get(q2_62371, NM(88), SITE(92307))}; invoke(t138151, NM(268), SITE(92308), t138152, uint32_t(2)); }); }), y_62375, Value(m3_62376), get(T4_62372, NM(205), SITE(92309))}; call(G.pen4_1730, undefined, t138150, uint32_t(5)); }); double L2_62378 = (5.0 + (5.5 * num(n3_62374)));
(void)({ const Value t138153 = P14_62377; ({ const Value t138154[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L2_62378 * 0.4)), Value(0.34)}), listed({Value((L2_62378 * 0.8)), Value(0.16)}), listed({Value(L2_62378), Value((-0.1))})}), ({ const Value t138155 = T4_62372; ({ const Value t138156[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t138155, NM(143), SITE(92310), t138156, uint32_t(1)); }); })}; invoke(t138153, NM(211), SITE(92311), t138154, uint32_t(2)); }); });
{ double j_62379 = 0.0;
for (; less(Value(j_62379), n3_62374, 0); (j_62379 = (j_62379 + 1.0))) {
(void)({ const Value t138158 = K_62370; ({ const Value t138159[] = {TX(7476), ({ Value t138160 = add(get(q2_62371, NM(64), SITE(92312)), Value(0.4)); add(t138160, Value((j_62379 * 5.5))); }), get(q2_62371, NM(88), SITE(92313)), made(SHAPE(1641), {Value((less(({ const Value t138161 = T4_62372; ({ const Value t138162[] = {Value((8.0 + j_62379))}; invoke(t138161, NM(108), SITE(92314), t138162, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_62375) - (0.28 * m3_62376)))})}; invoke(t138158, NM(926), SITE(92315), t138159, uint32_t(4)); }); });
} }
return undefined;
}
// roof 68677
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value K_63211 = c[0]; Value i_63212 = c[1]; Value B12_63213 = c[2]; Value T4_63214 = c[3]; Value box10_63215 = c[4]; 
Value k_63216 = ({ const Value t140847[] = {i_63212}; call(G.look2_2033, undefined, t140847, uint32_t(1)); }); Value P14_63217 = ({ const Value t140848[] = {K_63211, ({ const Value t140849 = B12_63213; ({ const Value t140850[] = {Value(0.0)}; invoke(t140849, NM(90), SITE(94100), t140850, uint32_t(1)); }); }), ({ const Value t140851 = B12_63213; ({ const Value t140852[] = {Value(0.0)}; invoke(t140851, NM(207), SITE(94101), t140852, uint32_t(1)); }); }), get(B12_63213, NM(200), SITE(94102)), get(T4_63214, NM(205), SITE(94103))}; call(G.pen4_1730, undefined, t140848, uint32_t(5)); }); Value F6_63218 = ({ const Value t140853[] = {Value(22.0)}; call(box10_63215, undefined, t140853, uint32_t(1)); }); double y_63219 = 4.5; const Value t140854 = K_63211; needObject(t140854); Value c2_63221 = get(t140854, NM(110), SITE(94104)); Value L2_63222 = get(t140854, NM(154), SITE(94105));
if (equal(k_63216, TX(7541))) {
{
Value wood4_63229 = f10294(listed({Value(116.0), Value(86.0), Value(64.0)}), K_63211, T4_63214);
(void)f10296(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_63221, B12_63213, y_63219, F6_63218, K_63211, T4_63214, L2_63222);
for (Walk t140855(listed({Value((-11.5)), Value(11.5)})); t140855.next();) { Value a2_63231 = t140855.now();
(void)({ const Value t140856 = P14_63217; ({ const Value t140857[] = {Value((num(a2_63231) - 0.2)), Value(0.0), Value(0.4), Value(y_63219), wood4_63229}; invoke(t140856, NM(212), SITE(94106), t140857, uint32_t(5)); }); });
}
Value l_63230 = listed({listed({Value((-13.6)), Value((y_63219 - 0.35))}), listed({Value((-8.6)), Value((y_63219 + 2.6))}), listed({Value(0.0), Value((y_63219 + 3.5))}), listed({Value(8.6), Value((y_63219 + 2.6))}), listed({Value(13.6), Value((y_63219 - 0.35))})});
{ double e_63232 = 0.0;
for (; (e_63232 <= 26.0); (e_63232 = (e_63232 + 1.0))) {
(void)({ const Value t140859 = l_63230; ({ const Value t140860[] = {listed({Value((13.2 - (e_63232 * 1.02))), Value(((y_63219 - 0.1) - (truthy(double(i32(e_63232) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t140859, NM(5), SITE(94107), t140860, uint32_t(1)); }); });
} }
(void)({ const Value t140861 = P14_63217; ({ const Value t140862[] = {l_63230, f10294(listed({Value(176.0), Value(146.0), Value(96.0)}), K_63211, T4_63214)}; invoke(t140861, NM(211), SITE(94108), t140862, uint32_t(2)); }); });
(void)({ const Value t140863 = P14_63217; ({ const Value t140864[] = {({ const Value t140865 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t140866[] = {Value(function(w10297, "", 1, {Value(y_63219)}, 2))}; invoke(t140865, NM(41), SITE(94109), t140866, uint32_t(1)); }); }), ({ const Value t140867 = K_63211; ({ const Value t140868[] = {G.BLACK9_1988, Value(0.15)}; invoke(t140867, NM(198), SITE(94110), t140868, uint32_t(2)); }); }), Value(0.8)}; invoke(t140863, NM(213), SITE(94111), t140864, uint32_t(3)); }); });
(void)({ const Value t140869 = P14_63217; ({ const Value t140870[] = {listed({listed({Value((-3.0)), Value((y_63219 + 3.1))}), listed({Value((-2.6)), Value((y_63219 + 3.7))}), listed({Value(2.6), Value((y_63219 + 3.7))}), listed({Value(3.0), Value((y_63219 + 3.1))})}), f10294(listed({Value(134.0), Value(104.0), Value(70.0)}), K_63211, T4_63214)}; invoke(t140869, NM(211), SITE(94112), t140870, uint32_t(2)); }); });
}
} else {
if (equal(k_63216, TX(1781))) {
{
(void)f10296(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_63221, B12_63213, y_63219, F6_63218, K_63211, T4_63214, L2_63222);
for (Walk t140871(listed({Value((-11.5)), Value(11.5)})); t140871.next();) { Value a2_63235 = t140871.now();
(void)({ const Value t140872 = P14_63217; ({ const Value t140873[] = {Value((num(a2_63235) - 0.16)), Value(0.0), Value(0.32), Value(y_63219), f10294(listed({Value(214.0), Value(206.0), Value(186.0)}), K_63211, T4_63214)}; invoke(t140872, NM(212), SITE(94113), t140873, uint32_t(5)); }); });
}
(void)({ const Value t140874 = P14_63217; ({ const Value t140875[] = {listed({listed({Value((-13.4)), Value((y_63219 - 0.1))}), listed({Value((-12.2)), Value((y_63219 + 1.5))}), listed({Value(12.2), Value((y_63219 + 1.5))}), listed({Value(13.4), Value((y_63219 - 0.1))})}), f10294(listed({Value(150.0), Value(82.0), Value(62.0)}), K_63211, T4_63214)}; invoke(t140874, NM(211), SITE(94114), t140875, uint32_t(2)); }); });
Value l_63234 = Value(array());
{ double a2_63236 = (-12.6);
for (; (a2_63236 < 12.8); (void)(a2_63236 = (a2_63236 + 0.9))) {
(void)({ const Value t140877 = l_63234; ({ const Value t140878[] = {listed({listed({Value((a2_63236 * 1.03)), Value(y_63219)}), listed({Value((a2_63236 * 0.95)), Value((y_63219 + 1.45))})})}; invoke(t140877, NM(5), SITE(94115), t140878, uint32_t(1)); }); });
} }
(void)({ const Value t140879 = P14_63217; ({ const Value t140880[] = {l_63234, ({ const Value t140881 = K_63211; ({ const Value t140882[] = {G.BLACK9_1988, Value(0.16)}; invoke(t140881, NM(198), SITE(94116), t140882, uint32_t(2)); }); }), Value(0.7)}; invoke(t140879, NM(213), SITE(94117), t140880, uint32_t(3)); }); });
}
} else {
{
Value w_63237 = f10294(listed({Value(232.0), Value(224.0), Value(202.0)}), K_63211, T4_63214);
for (Walk t140883(listed({Value((-11.5)), Value(11.5)})); t140883.next();) { Value a2_63239 = t140883.now();
{
(void)({ const Value t140884 = P14_63217; ({ const Value t140885[] = {Value((num(a2_63239) - 0.3)), Value(0.0), Value(0.6), Value(y_63219), w_63237}; invoke(t140884, NM(212), SITE(94118), t140885, uint32_t(5)); }); });
(void)({ const Value t140886 = P14_63217; ({ const Value t140887[] = {Value((num(a2_63239) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f10294(get(T4_63214, NM(846), SITE(94119)), K_63211, T4_63214), Value(false)}; invoke(t140886, NM(212), SITE(94120), t140887, uint32_t(6)); }); });
}
}
(void)f10296(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_63221, B12_63213, y_63219, F6_63218, K_63211, T4_63214, L2_63222);
(void)({ const Value t140888 = P14_63217; ({ const Value t140889[] = {Value((-13.5)), Value((y_63219 - 0.1)), Value(27.0), Value(1.35), w_63237}; invoke(t140888, NM(212), SITE(94121), t140889, uint32_t(5)); }); });
(void)({ const Value t140890 = P14_63217; ({ const Value t140891[] = {Value((-13.5)), Value((y_63219 - 0.1)), Value(27.0), Value(0.34), f10294(get(T4_63214, NM(846), SITE(94122)), K_63211, T4_63214), Value(false)}; invoke(t140890, NM(212), SITE(94123), t140891, uint32_t(6)); }); });
double n3_63238 = 18.0;
{ double e_63240 = 0.0;
for (; (e_63240 < n3_63238); (e_63240 = (e_63240 + 1.0))) {
{
double a2_63241 = ((-13.5) + ((27.0 * e_63240) / n3_63238));
(void)({ const Value t140893 = P14_63217; ({ const Value t140894[] = {listed({listed({Value(a2_63241), Value((y_63219 + 0.34))}), listed({Value((a2_63241 + 0.75)), Value((y_63219 + 1.02))}), listed({Value((a2_63241 + 1.5)), Value((y_63219 + 0.34))})}), f10294(((Jmod(e_63240, 3.0) == 0.0) ? listed({Value(58.0), Value(116.0), Value(120.0)}) : ((Jmod(e_63240, 3.0) == 1.0) ? listed({Value(220.0), Value(158.0), Value(56.0)}) : listed({Value(190.0), Value(76.0), Value(56.0)}))), K_63211, T4_63214), Value(false)}; invoke(t140893, NM(211), SITE(94124), t140894, uint32_t(3)); }); });
}
} }
}
}
}
if (less(get(L2_63222, NM(189), SITE(94125)), Value(0.01), 1)) {
for (Walk t140895(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t140895.next();) { Value a2_63242 = t140895.now();
(void)({ const Value t140896[] = {K_63211, ({ const Value t140897 = P14_63217; ({ const Value t140898[] = {a2_63242}; invoke(t140897, NM(90), SITE(94126), t140898, uint32_t(1)); }); }), ({ const Value t140899 = P14_63217; ({ const Value t140900[] = {Value((y_63219 - 0.3))}; invoke(t140899, NM(207), SITE(94127), t140900, uint32_t(1)); }); }), Value((5.0 * num(get(B12_63213, NM(200), SITE(94128))))), G.WARM9_1987, Value((0.34 * num(get(L2_63222, NM(189), SITE(94129)))))}; call(G.glow_1731, undefined, t140896, uint32_t(6)); });
}
}
return undefined;
}
// function 68779
Value w10317(const Call& c) { (void)c;   const Value K2_63303 = c.fn->held_()[0]; const Value X_63300 = c.fn->held_()[1]; const Value z_63301 = c.fn->held_()[2]; const Value o_63302 = c.fn->held_()[3];   
return ({ const Value t141059 = K2_63303; ({ const Value t141060[] = {X_63300, z_63301, o_63302}; invoke(t141059, NM(107), SITE(94254), t141060, uint32_t(3)); }); });
}
// bikes 69269
Value w10383(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63506 = c[0]; 
const Value t141707 = S37_63506; needObject(t141707); Value P14_63507 = get(t141707, NM(614), SITE(94610)); Value mat5_63508 = get(t141707, NM(206), SITE(94611)); Value K_63509 = get(t141707, NM(968), SITE(94612));
(void)({ const Value t141708[] = {S37_63506, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_5762, undefined, t141708, uint32_t(5)); });
{ double e_63510 = 0.0;
for (; (e_63510 < 4.0); (e_63510 = (e_63510 + 1.0))) {
{
(void)({ const double t141710 = 1.2; set(get(K_63509, NM(110), SITE(94613)), NM(144), Value(t141710), SITE(94614)); t141710; });
(void)({ const Value t141711 = P14_63507; ({ const Value t141712[] = {Value(((-2.2) + (e_63510 * 0.1))), Value((0.36 + (e_63510 * 0.02))), Value(0.34), ({ const Value t141713 = K_63509; ({ const Value t141714[] = {({ const Value t141715 = get(K_63509, NM(154), SITE(94615)); ({ const Value t141716[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t141715, NM(237), SITE(94616), t141716, uint32_t(1)); }); }), Value((truthy(e_63510) ? 0.5 : 0.9))}; invoke(t141713, NM(198), SITE(94617), t141714, uint32_t(2)); }); }), Value(false)}; invoke(t141711, NM(215), SITE(94618), t141712, uint32_t(5)); }); });
(void)({ const Value t141717 = P14_63507; ({ const Value t141718[] = {Value(((-2.2) + (e_63510 * 0.1))), Value((0.36 + (e_63510 * 0.02))), Value(0.26), ({ const Value t141719[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_63508, undefined, t141719, uint32_t(1)); }), Value(false)}; invoke(t141717, NM(215), SITE(94619), t141718, uint32_t(5)); }); });
}
} }
(void)({ const Value t141720 = S37_63506; ({ const Value t141721[] = {Value(function(w10384, "", 0, {K_63509, S37_63506}, 2))}; invoke(t141720, NM(1015), SITE(94620), t141721, uint32_t(1)); }); });
(void)({ const Value t141722 = P14_63507; ({ const Value t141723[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t141724[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_63508, undefined, t141724, uint32_t(1)); })}; invoke(t141722, NM(212), SITE(94621), t141723, uint32_t(5)); }); });
(void)({ const Value t141725[] = {S37_63506, listed({Value(2.6)})}; call(G.buyers_2056, undefined, t141725, uint32_t(2)); });
return undefined;
}
// function 70878
Value w10490(const Call& c) { (void)c;     Value a2_64203 = c[0]; 
return listed({a2_64203, Value(5.8)});
}
// tarp2 71120
Value w10506(const Call& c) { (void)c;     Value K_64366 = c[0]; Value P14_64367 = c[1]; Value a2_64368 = c[2]; Value w_64369 = c[3]; Value h4_64370 = c[4]; Value col_64371 = c[5]; Value t144045 = c[6]; if (t144045.undef()) t144045 = Value(0.25); Value sag_64372 = t144045; 
(void)({ const Value t144046 = P14_64367; ({ const Value t144047[] = {listed({listed({a2_64368, h4_64370}), listed({add(a2_64368, Value((num(w_64369) / 2.0))), Value((num(h4_64370) - num(sag_64372))), add(a2_64368, w_64369), add(h4_64370, Value(0.15))}), listed({add(a2_64368, Value((num(w_64369) * 0.96))), add(h4_64370, Value(0.32))}), listed({add(a2_64368, Value((num(w_64369) / 2.0))), add(h4_64370, Value(0.06)), add(a2_64368, Value((num(w_64369) * 0.04))), add(h4_64370, Value(0.18))})}), col_64371}; invoke(t144046, NM(461), SITE(96054), t144047, uint32_t(2)); }); });
return undefined;
}
// mat5 71940
Value f10565(Value q2_64841, Value K_64829, Value T4_64832) { 
return ({ const Value t145432 = K_64829; ({ const Value t145433[] = {({ const Value t145434 = T4_64832; ({ const Value t145435[] = {q2_64841}; invoke(t145434, NM(614), SITE(97062), t145435, uint32_t(1)); }); })}; invoke(t145432, NM(198), SITE(97063), t145433, uint32_t(1)); }); });
}
// PT2 73819
Value w10681(const Call& c) { Globals& G = *now_; (void)c;     Value K_65758 = c[0]; Value i_65759 = c[1]; Value T4_65760 = c[2]; Value t148043 = c[3]; if (t148043.undef()) t148043 = Value(1.0); Value dir_65761 = t148043; 
(void)({ const double t148044 = 0.9; set(get(K_65758, NM(110), SITE(98627)), NM(144), Value(t148044), SITE(98628)); t148044; });
return ({ const Value t148045[] = {K_65758, get(T4_65760, NM(90), SITE(98629)), add(({ const Value t148046 = K_65758; ({ const Value t148047[] = {({ const Value t148048 = get(K_65758, NM(101), SITE(98630)); ({ const Value t148049[] = {get(i_65759, NM(64), SITE(98631))}; invoke(t148048, NM(344), SITE(98632), t148049, uint32_t(1)); }); }), get(i_65759, NM(88), SITE(98633))}; invoke(t148046, NM(269), SITE(98634), t148047, uint32_t(2)); }); }), Value(2.0)), get(T4_65760, NM(200), SITE(98635)), get(T4_65760, NM(204), SITE(98636)), dir_65761}; call(G.pen5_2078, undefined, t148045, uint32_t(6)); });
}
// dhows 74731
Value w10751(const Call& c) { Globals& G = *now_; (void)c;     Value K_66220 = c[0]; Value i_66221 = c[1]; Value T4_66222 = c[2]; 
const Value t149315 = K_66220; needObject(t149315); Value c2_66223 = get(t149315, NM(110), SITE(99304));
{ double j_66224 = 0.0;
for (; (j_66224 < 2.0); (j_66224 = (j_66224 + 1.0))) {
{
double v_66225 = (2.6 - (j_66224 * 0.6)); const Value t149322 = listOf(({ const Value t149317[] = {({ Value t149321 = ({ Value t149320 = get(K_66220, NM(105), SITE(99305)); add(t149320, Value((130.0 * num(({ const Value t149318 = T4_66222; ({ const Value t149319[] = {Value(91.0)}; invoke(t149318, NM(108), SITE(99306), t149319, uint32_t(1)); }); }))))); }); add(t149321, Value((j_66224 * 60.0))); }), Value(v_66225), Value(160.0), Value(14.0)}; call(G.lap_1874, undefined, t149317, uint32_t(4)); })); Value u_66226 = element(t149322, 0.0); Value off3_66227 = element(t149322, 1.0); Value h4_66228 = element(t149322, 2.0); Value z_66229 = add(Value(({ Value t149323 = get(i_66221, NM(88), SITE(99307)); (num(t149323) * (1.0 + (0.3 * j_66224))); })), off3_66227); Value dir_66230 = ({ const Value t149324[] = {h4_66228, Value(0.3)}; call(G.broad_1875, undefined, t149324, uint32_t(2)); }); double m3_66231 = ({ Value t149325 = get(K_66220, NM(166), SITE(99308)); (num(t149325) / num(add(z_66229, get(K_66220, NM(257), SITE(99309))))); }); Value x_66232 = ({ const Value t149326 = K_66220; ({ const Value t149327[] = {add(get(i_66221, NM(64), SITE(99310)), u_66226), z_66229}; invoke(t149326, NM(268), SITE(99311), t149327, uint32_t(2)); }); }); Value y_66233 = ({ const Value t149328 = K_66220; ({ const Value t149329[] = {Value(0.0), z_66229}; invoke(t149328, NM(269), SITE(99312), t149329, uint32_t(2)); }); }); Value P14_66234 = ({ const Value t149330[] = {K_66220, x_66232, y_66233, Value(m3_66231), get(T4_66222, NM(204), SITE(99313)), dir_66230}; call(G.pen5_2078, undefined, t149330, uint32_t(6)); }); Value g_66235 = get(c2_66223, NM(163), SITE(99314));
if ((less(x_66232, Value((num(get(get(K_66220, NM(212), SITE(99315)), NM(0), SITE(99316))) - (20.0 * m3_66231))), 0) || less(x_66232, add(get(K_66220, NM(272), SITE(99317)), Value((20.0 * m3_66231))), 1))) {
continue;
}
(void)({ const double t149331 = 0.9; set(c2_66223, NM(144), Value(t149331), SITE(99318)); t149331; });
(void)({ const Value t149332[] = {K_66220, x_66232, y_66233, Value((16.0 * m3_66231)), Value((2.0 * m3_66231)), Value(0.24)}; call(G.mirrorOf_2125, undefined, t149332, uint32_t(6)); });
(void)({ const Value t149333 = P14_66234; ({ const Value t149334[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t149335 = T4_66222; ({ const Value t149336[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t149335, NM(206), SITE(99319), t149336, uint32_t(1)); }); })}; invoke(t149333, NM(461), SITE(99320), t149334, uint32_t(2)); }); });
(void)({ const Value t149337 = P14_66234; ({ const Value t149338[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t149339 = T4_66222; ({ const Value t149340[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t149339, NM(206), SITE(99321), t149340, uint32_t(1)); }); }), Value(1.0)}; invoke(t149337, NM(213), SITE(99322), t149338, uint32_t(3)); }); });
(void)({ const Value t149341 = P14_66234; ({ const Value t149342[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t149343 = T4_66222; ({ const Value t149344[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t149343, NM(206), SITE(99323), t149344, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_66231)))}; invoke(t149341, NM(213), SITE(99324), t149342, uint32_t(3)); }); });
(void)({ const Value t149345 = P14_66234; ({ const Value t149346[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t149347 = T4_66222; ({ const Value t149348[] = {(truthy(j_66224) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t149347, NM(206), SITE(99325), t149348, uint32_t(1)); }); })}; invoke(t149345, NM(461), SITE(99326), t149346, uint32_t(2)); }); });
{ double e_66236 = 0.0;
for (; (e_66236 < 3.0); (e_66236 = (e_66236 + 1.0))) {
(void)({ const Value t149350 = P14_66234; ({ const Value t149351[] = {Value(((-4.0) + (e_66236 * 2.6))), Value(2.3), Value(0.28), ({ const Value t149352 = T4_66222; ({ const Value t149353[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t149352, NM(206), SITE(99327), t149353, uint32_t(1)); }); }), Value(false)}; invoke(t149350, NM(215), SITE(99328), t149351, uint32_t(5)); }); });
} }
if (less(get(get(K_66220, NM(154), SITE(99329)), NM(189), SITE(99330)), Value(0.01), 1)) {
(void)({ const Value t149354[] = {K_66220, P14_66234, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2185, Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t149354, uint32_t(6)); });
}
(void)({ const Value t149355 = g_66235; set(c2_66223, NM(163), t149355, SITE(99331)); t149355; });
}
} }
return undefined;
}
// seagrape 78069
Value w11020(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151679[] = {Value(5.0), ({ const Value t151680[] = {G.seagrape_2329}; call(G.mid3_2103, undefined, t151680, uint32_t(1)); })}; call(G.set6_2086, undefined, t151679, uint32_t(2)); });
}
// function 78107
Value w11026(const Call& c) { (void)c;     Value x_67281 = c[0]; 
return glue({TX(1625), Value((num(x_67281) - 0.18)), TX(7735), x_67281, TX(7736), add(x_67281, Value(0.18)), TX(7737), add(x_67281, Value(0.13)), TX(7738), add(x_67281, Value(0.13)), TX(7739)});
}
// biglobster 78835
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value K_67605 = c[0]; Value i_67606 = c[1]; Value T4_67607 = c[2]; 
Value P14_67608 = ({ const Value t152617[] = {K_67605, i_67606, T4_67607}; call(G.begin_2315, undefined, t152617, uint32_t(3)); }); Value mat5_67609 = ({ const Value t152618[] = {K_67605}; call(G.near6_2075, undefined, t152618, uint32_t(1)); }); Value red_67610 = ({ const Value t152619[] = {listed({Value(190.0), Value(84.0), Value(62.0)})}; call(mat5_67609, undefined, t152619, uint32_t(1)); }); Value dk_67611 = ({ const Value t152620[] = {listed({Value(150.0), Value(58.0), Value(46.0)})}; call(mat5_67609, undefined, t152620, uint32_t(1)); }); const Value t152621 = K_67605; needObject(t152621); Value L2_67612 = get(t152621, NM(154), SITE(101219));
(void)({ const Value t152622 = P14_67608; ({ const Value t152623[] = {Value(6.0), Value(0.0), Value(13.0), Value(3.8), ({ const Value t152624[] = {element(G.PASTEL_2308, 2.0)}; call(mat5_67609, undefined, t152624, uint32_t(1)); })}; invoke(t152622, NM(212), SITE(101220), t152623, uint32_t(5)); }); });
(void)({ const Value t152625 = P14_67608; ({ const Value t152626[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(7.6), Value(6.4)}), listed({Value(17.4), Value(6.4)}), listed({Value(20.0), Value(3.7)})}), ({ const Value t152627[] = {element(G.TIN3_2313, 0.0)}; call(mat5_67609, undefined, t152627, uint32_t(1)); })}; invoke(t152625, NM(211), SITE(101221), t152626, uint32_t(2)); }); });
(void)({ const Value t152628 = P14_67608; ({ const Value t152629[] = {Value(8.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t152630[] = {K_67605, Value(0.2)}; call(G.pane3_2077, undefined, t152630, uint32_t(2)); })}; invoke(t152628, NM(212), SITE(101222), t152629, uint32_t(5)); }); });
(void)({ const Value t152631 = P14_67608; ({ const Value t152632[] = {Value(12.0), Value(0.0), Value(1.6), Value(2.5), ({ const Value t152633[] = {listed({Value(70.0), Value(116.0), Value(126.0)})}; call(mat5_67609, undefined, t152633, uint32_t(1)); })}; invoke(t152631, NM(212), SITE(101223), t152632, uint32_t(5)); }); });
(void)({ const Value t152634 = P14_67608; ({ const Value t152635[] = {Value(15.0), Value(1.1), Value(2.6), Value(1.7), ({ const Value t152636[] = {K_67605, Value(0.6)}; call(G.pane3_2077, undefined, t152636, uint32_t(2)); })}; invoke(t152634, NM(212), SITE(101224), t152635, uint32_t(5)); }); });
(void)({ const Value t152637 = P14_67608; ({ const Value t152638[] = {Value(7.4), Value(2.95), Value(10.2), Value(0.7), ({ const Value t152639[] = {listed({Value(238.0), Value(226.0), Value(200.0)})}; call(mat5_67609, undefined, t152639, uint32_t(1)); })}; invoke(t152637, NM(212), SITE(101225), t152638, uint32_t(5)); }); });
(void)({ const Value t152640 = P14_67608; ({ const Value t152641[] = {TX(7759), Value(12.5), Value(3.08), Value(0.5), ({ const Value t152642 = K_67605; ({ const Value t152643[] = {listed({Value(128.0), Value(48.0), Value(44.0)})}; invoke(t152642, NM(198), SITE(101226), t152643, uint32_t(1)); }); })}; invoke(t152640, NM(60), SITE(101227), t152641, uint32_t(5)); }); });
(void)({ const Value t152644 = P14_67608; ({ const Value t152645[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(0.7), ({ const Value t152646[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_67609, undefined, t152646, uint32_t(1)); })}; invoke(t152644, NM(212), SITE(101228), t152645, uint32_t(5)); }); });
(void)({ const Value t152647 = P14_67608; ({ const Value t152648[] = {({ const Value t152649 = listed({Value((-6.5)), Value((-5.0)), Value((-3.5)), Value((-2.0)), Value((-0.5))}); ({ const Value t152650[] = {Value(function(w11065, "", 1, {}, 2))}; invoke(t152649, NM(452), SITE(101229), t152650, uint32_t(1)); }); }), dk_67611, Value(Jmax(1.4, (0.2 * num(get(P14_67608, NM(200), SITE(101230))))))}; invoke(t152647, NM(213), SITE(101231), t152648, uint32_t(3)); }); });
(void)({ const Value t152651 = P14_67608; ({ const Value t152652[] = {listed({listed({Value((-10.6)), Value(1.2)}), listed({Value((-10.0)), Value(3.4), Value((-7.4)), Value(3.6)}), listed({Value((-4.0)), Value(5.2), Value((-0.6)), Value(4.2)}), listed({Value(1.6), Value(4.0), Value(2.0), Value(3.0)}), listed({Value(1.6), Value(2.0), Value((-0.6)), Value(2.0)}), listed({Value((-4.0)), Value(1.6), Value((-7.4)), Value(2.4)}), listed({Value((-8.8)), Value(2.4), Value((-9.2)), Value(1.0)})}), red_67610}; invoke(t152651, NM(461), SITE(101232), t152652, uint32_t(2)); }); });
(void)({ const Value t152653 = P14_67608; ({ const Value t152654[] = {({ const Value t152655 = listed({Value((-7.2)), Value((-6.0)), Value((-4.8)), Value((-3.6))}); ({ const Value t152656[] = {Value(function(w11066, "", 1, {}, 2))}; invoke(t152655, NM(41), SITE(101233), t152656, uint32_t(1)); }); }), ({ const Value t152657 = K_67605; ({ const Value t152658[] = {G.BLACK14_2306, Value(0.35)}; invoke(t152657, NM(198), SITE(101234), t152658, uint32_t(2)); }); }), Value(1.0)}; invoke(t152653, NM(213), SITE(101235), t152654, uint32_t(3)); }); });
(void)({ const Value t152659 = P14_67608; ({ const Value t152660[] = {listed({listed({Value(1.5), Value(3.9)}), listed({Value(2.6), Value(5.5)}), listed({Value(2.4), Value(8.2)}), listed({Value(1.4), Value(10.8)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(1.8), Value(10.9)}), listed({Value(2.9), Value(8.3)}), listed({Value(3.2), Value(5.3)}), listed({Value(2.0), Value(3.3)})}), red_67610}; invoke(t152659, NM(211), SITE(101236), t152660, uint32_t(2)); }); });
(void)({ const Value t152661 = P14_67608; ({ const Value t152662[] = {listed({listed({Value(1.7), Value(3.4)}), listed({Value(3.3), Value(4.6)}), listed({Value(4.5), Value(7.0)}), listed({Value(4.7), Value(9.8)}), listed({Value(4.0), Value(12.4)}), listed({Value(5.1), Value(9.8)}), listed({Value(5.0), Value(6.8)}), listed({Value(3.8), Value(4.1)}), listed({Value(2.0), Value(2.9)})}), red_67610}; invoke(t152661, NM(211), SITE(101237), t152662, uint32_t(2)); }); });
(void)({ const Value t152663 = P14_67608; ({ const Value t152664[] = {listed({listed({listed({Value(1.9), Value(3.0)}), listed({Value(3.0), Value(3.5)}), listed({Value(3.8), Value(4.4)})}), listed({listed({Value(1.9), Value(2.8)}), listed({Value(3.2), Value(3.0)}), listed({Value(4.2), Value(3.6)})})}), dk_67611, Value(1.2)}; invoke(t152663, NM(213), SITE(101238), t152664, uint32_t(3)); }); });
(void)({ const Value t152665 = P14_67608; ({ const Value t152666[] = {listed({listed({Value((-10.4)), Value(1.4)}), listed({Value((-12.2)), Value(2.6)}), listed({Value((-12.6)), Value(1.6)}), listed({Value((-12.4)), Value(0.8)}), listed({Value((-11.2)), Value(0.7)}), listed({Value((-9.2)), Value(1.0)})}), red_67610}; invoke(t152665, NM(211), SITE(101239), t152666, uint32_t(2)); }); });
(void)({ const Value t152667 = P14_67608; ({ const Value t152668[] = {listed({listed({listed({Value((-10.4)), Value(1.3)}), listed({Value((-12.3)), Value(1.9)})}), listed({listed({Value((-10.2)), Value(1.1)}), listed({Value((-12.2)), Value(1.1)})})}), ({ const Value t152669 = K_67605; ({ const Value t152670[] = {G.BLACK14_2306, Value(0.3)}; invoke(t152669, NM(198), SITE(101240), t152670, uint32_t(2)); }); }), Value(0.8)}; invoke(t152667, NM(213), SITE(101241), t152668, uint32_t(3)); }); });
(void)({ const Value t152671 = P14_67608; ({ const Value t152672[] = {Value(1.5), Value(3.7), Value(0.2), ({ const Value t152673 = K_67605; ({ const Value t152674[] = {G.BLACK14_2306}; invoke(t152673, NM(198), SITE(101242), t152674, uint32_t(1)); }); }), Value(false)}; invoke(t152671, NM(215), SITE(101243), t152672, uint32_t(5)); }); });
for (Walk t152675(listed({Value((-13.0)), Value(22.0)})); t152675.next();) { Value x_67615 = t152675.now();
(void)({ double t152677 = double(i32(num(add(get(i_67606, NM(86), SITE(101244)), x_67615))) | i32(0.0)); f2823(K_67605, P14_67608, x_67615, Value(8.4), Value(t152677), ({ const Value t152676[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_67609, undefined, t152676, uint32_t(1)); }), undefined); });
}
(void)({ const Value t152678[] = {K_67605, P14_67608, listed({listed({Value((-9.0)), Value(0.9)}), listed({Value((-2.0)), Value(0.9)}), listed({Value(3.0), Value(0.9)})}), G.WARM14_2305, Value(1.0), Value(1.6)}; call(G.lampRow_2128, undefined, t152678, uint32_t(6)); });
if (less(get(L2_67612, NM(189), SITE(101245)), Value(0.6), 0)) {
(void)({ const Value t152679 = K_67605; ({ const Value t152680[] = {Value((num(get(i_67606, NM(64), SITE(101246))) - 3.0)), Value((num(get(i_67606, NM(88), SITE(101247))) - 2.4)), ({ Obj* t152681 = object(3); copyInto(t152681, ({ const Value t152682 = K_67605; ({ const Value t152683[] = {get(i_67606, NM(86), SITE(101248))}; invoke(t152682, NM(330), SITE(101249), t152683, uint32_t(1)); }); })); t152681->put(NM(10), TX(614)); t152681->put(NM(96), Value(1.0)); Value{t152681}; })}; invoke(t152679, NM(107), SITE(101250), t152680, uint32_t(3)); }); });
}
return undefined;
}
// armadillo 79835
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value K_68328 = c[0]; Value q2_68329 = c[1]; Value T4_68330 = c[2]; 
const Value t154987 = listOf(({ const Value t154983[] = {({ Value t154986 = get(K_68328, NM(105), SITE(102708)); add(t154986, Value((num(({ const Value t154984 = T4_68330; ({ const Value t154985[] = {Value(2.0)}; invoke(t154984, NM(108), SITE(102709), t154985, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2348, undefined, t154983, uint32_t(3)); })); Value at14_68331 = element(t154987, 0.0); Value dir_68332 = element(t154987, 1.0); Value P14_68333 = ({ const Value t154988[] = {K_68328, ({ Value t154989 = get(T4_68330, NM(0), SITE(102710)); add(t154989, Value((num(at14_68331) * num(get(T4_68330, NM(200), SITE(102711)))))); }), get(T4_68330, NM(33), SITE(102712)), get(T4_68330, NM(200), SITE(102713)), get(T4_68330, NM(205), SITE(102714)), dir_68332}; call(G.pen5_2078, undefined, t154988, uint32_t(6)); });
Value g_68334 = ({ const Value t154990 = T4_68330; ({ const Value t154991[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t154990, NM(143), SITE(102715), t154991, uint32_t(1)); }); }); double s2_68335 = (0.05 * std::sin((num(get(K_68328, NM(105), SITE(102716))) * 7.0)));
for (Walk t154992(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t154992.next();) { const Value t154993 = listOf(t154992.now()); Value a2_68336 = element(t154993, 0.0); Value e_68337 = element(t154993, 1.0);
(void)({ const Value t154994 = P14_68333; ({ const Value t154995[] = {listed({listed({listed({a2_68336, Value(0.12)}), listed({add(a2_68336, Value((s2_68335 * num(e_68337)))), Value(0.01)})})}), g_68334, Value(Jmax(1.2, (0.05 * num(get(T4_68330, NM(200), SITE(102717))))))}; invoke(t154994, NM(213), SITE(102718), t154995, uint32_t(3)); }); });
}
(void)({ const Value t154996 = P14_68333; ({ const Value t154997[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_68334, Value(Jmax(1.0, (0.035 * num(get(T4_68330, NM(200), SITE(102719))))))}; invoke(t154996, NM(213), SITE(102720), t154997, uint32_t(3)); }); });
(void)({ const Value t154998 = P14_68333; ({ const Value t154999[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_68334}; invoke(t154998, NM(211), SITE(102721), t154999, uint32_t(2)); }); });
(void)({ const Value t155000 = P14_68333; ({ const Value t155001[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_68334}; invoke(t155000, NM(461), SITE(102722), t155001, uint32_t(2)); }); });
(void)({ const Value t155002 = P14_68333; ({ const Value t155003[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t155004 = K_68328; ({ const Value t155005[] = {G.BLACK14_2306, Value(0.4)}; invoke(t155004, NM(198), SITE(102723), t155005, uint32_t(2)); }); }), Value(0.8)}; invoke(t155002, NM(213), SITE(102724), t155003, uint32_t(3)); }); });
return undefined;
}
// function 79887
Value w11169(const Call& c) { (void)c;   const double k_68376 = num(c.fn->held_()[0]);  Value v_68381 = c[0]; 
return Value((num(v_68381) * k_68376));
}
// B5 80190
Value w11184(const Call& c) { (void)c;     Value w_68440 = c[0]; Value d_68441 = c[1]; Value h4_68442 = c[2]; Value m3_68443 = restArgs(c, 3); 
return made(SHAPE(1691), {listed({w_68440, d_68441, h4_68442}), m3_68443});
}
// snow 82849
Value w11414(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 83415
Value w11448(const Call& c) { Globals& G = *now_; (void)c;     Value e_69881 = c[0]; 
return ({ const Value t159450 = ({ const Value t159449 = ({ const Value t159448[] = {e_69881}; call(G.night6_2455, undefined, t159448, uint32_t(1)); }); !truthy(t159449) ? t159449 : Value(less(get(e_69881, NM(308), SITE(105199)), Value(80.0), 1)); }); !truthy(t159450) ? t159450 : Value(less(get(e_69881, NM(308), SITE(105200)), Value(170.0), 0)); });
}
// place3 83726
Value w11466(const Call& c) { Globals& G = *now_; (void)c;     Value g_69917 = c[0]; Value t_69918 = c[1]; 
double q2_69919 = (num(t_69918) - num(get(g_69917, NM(104), SITE(105251))));
return listed({({ Value t159494 = get(g_69917, NM(90), SITE(105252)); add(t159494, Value((num(get(g_69917, NM(0), SITE(105253))) * q2_69919))); }), Value(Jmax(0.0, ({ double t159495 = (num(get(g_69917, NM(33), SITE(105254))) * q2_69919); (t159495 - (((G.G5_2472 / 2.0) * q2_69919) * q2_69919)); })))});
}
// feels 84094
Value w11503(const Call& c) { Globals& G = *now_; (void)c;     Value w_70041 = c[0]; Value s2_70042 = c[1]; Value hour_70043 = c[2]; 
double h4_70044 = Jmod((Jmod(num(hour_70043), 24.0) + 24.0), 24.0); double day17_70045 = (Jpow(Jmax(0.0, std::sin((((h4_70044 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_70044 > 6.2) && (h4_70044 < 17.8)) ? 1.0 : 0.0)); Value cool_70046 = ({ const Value t159679[] = {Value((((h4_70044 > 12.0) ? (h4_70044 - 17.8) : (h4_70044 + 6.2)) / 12.0))}; call(G.clamp_25, undefined, t159679, uint32_t(1)); }); const Value t159682 = listOf(({ const Value t159680 = w_70041; ({ const Value t159681[] = {s2_70042}; invoke(t159680, NM(379), SITE(105405), t159681, uint32_t(1)); }); })); Value a2_70048 = element(t159682, 0.0); Value b_70049 = element(t159682, 1.0); Value t_70050 = element(t159682, 2.0); Value dome3_70051 = get(({ const Value t159683[] = {w_70041, s2_70042}; call(G.chapter_2500, undefined, t159683, uint32_t(2)); }), NM(823), SITE(105406)); Value L2_70052 = ({ Value t159685; t159685 = ({ const Value t159686 = dome3_70051; if (t159686.none()) goto L159684; get(t159686, NM(2864), SITE(105407)); }); L159684: t159685; }); double air_70053 = ({ Value t159699 = ({ const Value t159687[] = {w_70041, s2_70042}; call(G.depthAt_2510, undefined, t159687, uint32_t(2)); }); Jmax(num(t159699), (truthy(L2_70052) ? ({ Value t159698 = ({ const Value t159688[] = {s2_70042, element(get(element(L2_70052, 0.0), NM(1564), SITE(105408)), 0.0), Value((num(({ const Value t159689 = get(element(L2_70052, 0.0), NM(1564), SITE(105409)); ({ const Value t159690[] = {Value((-1.0))}; invoke(t159689, NM(6), SITE(105410), t159690, uint32_t(1)); }); })) - 30.0))}; call(G.ease_28, undefined, t159688, uint32_t(3)); }); (num(t159698) * (1.0 - num(({ const Value t159691[] = {s2_70042, add(element(get(({ const Value t159692 = L2_70052; ({ const Value t159693[] = {Value((-1.0))}; invoke(t159692, NM(6), SITE(105411), t159693, uint32_t(1)); }); }), NM(1564), SITE(105412)), 0.0), Value(30.0)), ({ const Value t159696 = get(({ const Value t159694 = L2_70052; ({ const Value t159695[] = {Value((-1.0))}; invoke(t159694, NM(6), SITE(105413), t159695, uint32_t(1)); }); }), NM(1564), SITE(105414)); ({ const Value t159697[] = {Value((-1.0))}; invoke(t159696, NM(6), SITE(105415), t159697, uint32_t(1)); }); })}; call(G.ease_28, undefined, t159691, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t159700[] = {({ const Value t159701[] = {f11504(a2_70048, cool_70046, day17_70045), f11504(b_70049, cool_70046, day17_70045), t_70050}; call(G.mix_26, undefined, t159701, uint32_t(3)); }), Value(21.0), Value(air_70053)}; call(G.mix_26, undefined, t159700, uint32_t(3)); }))));
}
// slab 84356
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70179 = c[0]; Value w_70180 = c[1]; Value h4_70181 = c[2]; Value sd_70182 = c[3]; 
Value st4_70184 = ({ Value t159920 = G.STONE3_2526; element(t159920, Jmod(num(sd_70182), 5.0)); }); double a2_70185 = ((-num(w_70180)) / 2.0); double s2_70186 = (less(f11530(1.0, sd_70182), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t159921 = B12_70179; ({ const Value t159922[] = {({ const Value t159923 = listed({listed({Value(a2_70185), Value(0.0)}), listed({Value(a2_70185), Value((num(h4_70181) - (num(w_70180) * 0.3)))}), listed({Value(a2_70185), h4_70181, Value((a2_70185 + (num(w_70180) * 0.34))), h4_70181}), listed({Value((num(w_70180) / 2.0)), h4_70181}), listed({Value((num(w_70180) / 2.0)), Value(0.0)})}); ({ const Value t159924[] = {Value(function(w11531, "", 1, {Value(s2_70186)}, 2))}; invoke(t159923, NM(41), SITE(105554), t159924, uint32_t(1)); }); }), st4_70184}; invoke(t159921, NM(211), SITE(105555), t159922, uint32_t(2)); }); });
(void)({ const Value t159925 = B12_70179; ({ const Value t159926[] = {Value((a2_70185 + 1.2)), Value(((num(w_70180) / 2.0) - 1.2)), Value(5.0), Value((num(h4_70181) - (num(w_70180) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_70182}; invoke(t159925, NM(1585), SITE(105556), t159926, uint32_t(9)); }); });
double x_70187 = ({ double t159927 = (s2_70186 * num(w_70180)); (t159927 * (0.16 + (0.1 * num(f11530(2.0, sd_70182))))); });
(void)({ const Value t159928 = B12_70179; ({ const Value t159929[] = {Value((x_70187 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_70181) - 2.0)), ({ const Value t159930 = B12_70179; ({ const Value t159931[] = {G.COOL_2520, Value(0.75), Value(0.2)}; invoke(t159930, NM(81), SITE(105557), t159931, uint32_t(3)); }); }), Value(0.0)}; invoke(t159928, NM(212), SITE(105558), t159929, uint32_t(6)); }); });
(void)({ const Value t159932 = B12_70179; ({ const Value t159933[] = {listed({listed({Value(x_70187), Value(2.0)}), listed({Value(x_70187), Value((num(h4_70181) - 3.0))})}), ({ const Value t159934 = B12_70179; ({ const Value t159935[] = {G.COOL_2520, Value(0.9), Value(0.5)}; invoke(t159934, NM(81), SITE(105559), t159935, uint32_t(3)); }); }), Value(0.5)}; invoke(t159932, NM(204), SITE(105560), t159933, uint32_t(3)); }); });
{ double y_70192 = (24.0 + (10.0 * num(f11530(3.0, sd_70182))));
for (; ({ double t159938 = y_70192; (t159938 < (num(h4_70181) - 18.0)); }); (void)(y_70192 = ({ double t159936 = y_70192; (t159936 + (36.0 + (12.0 * num(f11530(double(i32(y_70192) | i32(0.0)), sd_70182))))); }))) {
{
(void)({ const Value t159939 = B12_70179; ({ const Value t159940[] = {Value(a2_70185), Value(y_70192), w_70180, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t159939, NM(212), SITE(105561), t159940, uint32_t(6)); }); });
(void)({ const Value t159941 = B12_70179; ({ const Value t159942[] = {Value(a2_70185), Value(y_70192), w_70180, Value(0.7), st4_70184, Value(0.0)}; invoke(t159941, NM(212), SITE(105562), t159942, uint32_t(6)); }); });
(void)({ const Value t159943 = B12_70179; ({ const Value t159944[] = {Value((a2_70185 + 0.5)), Value((y_70192 + 0.6)), Value((num(w_70180) - 1.0)), Value(3.2), add(sd_70182, Value(double(i32(y_70192) | i32(0.0))))}; invoke(t159943, NM(25), SITE(105563), t159944, uint32_t(5)); }); });
if (truthy(get(B12_70179, NM(97), SITE(105564)))) {
(void)({ const Value t159945 = B12_70179; ({ const Value t159946[] = {Value(0.0), Value((y_70192 + 3.0)), Value((num(w_70180) * 0.7)), G.WARM17_2519, Value(0.3)}; invoke(t159945, NM(288), SITE(105565), t159946, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t159947[] = {B12_70179, Value((num(w_70180) * 0.6)), h4_70181, sd_70182}; call(G.roofing_2535, undefined, t159947, uint32_t(4)); });
(void)({ const Value t159948 = B12_70179; ({ const Value t159949[] = {Value(a2_70185), Value(0.0), w_70180, Value((num(h4_70181) * 0.97)), Value(0.22)}; invoke(t159948, NM(40), SITE(105566), t159949, uint32_t(5)); }); });
return undefined;
}
// function 84780
Value w11581(const Call& c) { (void)c;     Value v_70523 = c[0]; 
return Value((num(v_70523) * 0.3));
}
// ramp 84945
Value w11601(const Call& c) { (void)c;     Value B12_70598 = c[0]; 
(void)({ const Value t160798 = B12_70598; ({ const Value t160799[] = {({ const Value t160800 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t160801[] = {Value(function(w11602, "", 2, {}, 2))}; invoke(t160800, NM(41), SITE(105899), t160801, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t160798, NM(211), SITE(105900), t160799, uint32_t(2)); }); });
(void)({ const Value t160802 = B12_70598; ({ const Value t160803[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t160802, NM(204), SITE(105901), t160803, uint32_t(3)); }); });
(void)({ const Value t160804 = B12_70598; ({ const Value t160805[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t160804, NM(204), SITE(105902), t160805, uint32_t(3)); }); });
return undefined;
}
// pong 85218
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70753 = c[0]; 
(void)({ const Value t161205 = E2_70753; ({ const Value t161206[] = {TX(8017), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t161205, NM(427), SITE(106164), t161206, uint32_t(5)); }); });
if (less(get(E2_70753, NM(903), SITE(106165)), Value(0.25), 0)) {
return undefined;
}
double T4_70754 = 1.1; Value b_70755 = ({ const Value t161207[] = {get(E2_70753, NM(104), SITE(106166)), Value(T4_70754)}; call(G.flight2_2561, undefined, t161207, uint32_t(2)); }); double l_70756 = double(i32(num(get(b_70755, NM(97), SITE(106167)))) & i32(1.0)); Value u_70757 = (truthy(l_70756) ? Value((1.0 - num(get(b_70755, NM(832), SITE(106168))))) : get(b_70755, NM(832), SITE(106169)));
(void)({ const Value t161208 = E2_70753; ({ const Value t161209[] = {Value(1.0), Value((-1.9)), made(SHAPE(1763), {TX(3679), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t161208, NM(889), SITE(106170), t161209, uint32_t(3)); }); });
(void)({ const Value t161210 = E2_70753; ({ const Value t161211[] = {Value(2.0), Value(1.9), made(SHAPE(1763), {TX(3679), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t161210, NM(889), SITE(106171), t161211, uint32_t(3)); }); });
(void)({ const Value t161212[] = {E2_70753, ({ const Value t161213[] = {Value((-1.5)), Value(1.5), u_70757}; call(G.mix_26, undefined, t161213, uint32_t(3)); }), add(Value(0.95), get(b_70755, NM(167), SITE(106172))), G.WHITE17_2539, Value(0.045)}; call(G.ball2_2564, undefined, t161212, uint32_t(5)); });
return undefined;
}
// PY 86201
Value w11703(const Call& c) { (void)c;   const double S37_70946 = num(c.fn->held_()[0]);  Value y_70950 = c[0]; 
return Value(((-num(y_70950)) * S37_70946));
}
// function 86250
Value w11711(const Call& c) { (void)c;   const Value K_70953 = c.fn->held_()[0]; const Value U2_70955 = c.fn->held_()[1];  Value q2_70959 = c[0]; 
return ({ const Value t161589 = K_70953; ({ const Value t161590[] = {({ const Value t161591 = U2_70955; ({ const Value t161592[] = {q2_70959}; invoke(t161591, NM(614), SITE(106457), t161592, uint32_t(1)); }); })}; invoke(t161589, NM(198), SITE(106458), t161590, uint32_t(1)); }); });
}
// farcity 88309
Value w11791(const Call& c) { Globals& G = *now_; (void)c;     Value K_71228 = c[0]; Value i_71229 = c[1]; Value T4_71230 = c[2]; 
const Value t162134 = K_71228; needObject(t162134); Value c2_71231 = get(t162134, NM(110), SITE(106738)); Value L2_71232 = get(t162134, NM(154), SITE(106739)); Value m3_71233 = get(T4_71230, NM(200), SITE(106740)); Value X_71234 = get(T4_71230, NM(90), SITE(106741)); double R3_71236 = ((330.0 + (190.0 * num(f11792(1.0, i_71229)))) * num(m3_71233)); double H6_71237 = (R3_71236 * 0.42); Value y_71238 = add(get(T4_71230, NM(33), SITE(106742)), Value(2.0)); Value n3_71239 = get(L2_71232, NM(189), SITE(106743));
if ((({ Value t162135 = add(X_71234, Value((R3_71236 * 1.8))); less(t162135, get(get(K_71228, NM(212), SITE(106744)), NM(0), SITE(106745)), 0); }) || ({ double t162136 = (num(X_71234) - (R3_71236 * 1.8)); less(Value(t162136), get(K_71228, NM(272), SITE(106746)), 1); }))) {
return undefined;
}
if (less(n3_71239, Value(0.02), 1)) {
{
(void)({ const Value t162137 = c2_71231; invoke(t162137, NM(54), SITE(106747), nullptr, uint32_t(0)); });
(void)({ const Value t162138 = c2_71231; ({ const Value t162139[] = {X_71234, y_71238}; invoke(t162138, NM(165), SITE(106748), t162139, uint32_t(2)); }); });
(void)({ const Value t162140 = c2_71231; ({ const Value t162141[] = {Value(1.0), Value(0.16)}; invoke(t162140, NM(137), SITE(106749), t162141, uint32_t(2)); }); });
(void)({ const Value t162142[] = {K_71228, Value(0.0), Value(0.0), Value((R3_71236 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_71239)))}; call(G.glow2_2079, undefined, t162142, uint32_t(6)); });
(void)({ const Value t162143 = c2_71231; invoke(t162143, NM(61), SITE(106750), nullptr, uint32_t(0)); });
}
}

(void)f11793(1.0, MISSING, c2_71231, X_71234, R3_71236, y_71238, H6_71237);
(void)({ const Value t162152 = ({ const Value t162144 = K_71228; ({ const Value t162145[] = {({ const Value t162146 = K_71228; ({ const Value t162147[] = {({ const Value t162148 = K_71228; ({ const Value t162149[] = {({ const Value t162150 = L2_71232; ({ const Value t162151[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t162150, NM(237), SITE(106751), t162151, uint32_t(1)); }); }), get(L2_71232, NM(63), SITE(106752)), Value(0.3)}; invoke(t162148, NM(199), SITE(106753), t162149, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_71239)))}; invoke(t162146, NM(199), SITE(106754), t162147, uint32_t(3)); }); }), Value(0.8)}; invoke(t162144, NM(198), SITE(106755), t162145, uint32_t(2)); }); }); set(c2_71231, NM(49), t162152, SITE(106756)); t162152; });
(void)({ const Value t162153 = c2_71231; invoke(t162153, NM(143), SITE(106757), nullptr, uint32_t(0)); });
(void)({ const Value t162154 = c2_71231; invoke(t162154, NM(54), SITE(106758), nullptr, uint32_t(0)); });
(void)f11793(0.985, MISSING, c2_71231, X_71234, R3_71236, y_71238, H6_71237);
(void)({ const Value t162155 = c2_71231; invoke(t162155, NM(262), SITE(106759), nullptr, uint32_t(0)); });
if (less(n3_71239, Value(0.02), 1)) {
{
Value g_71246 = ({ const Value t162156 = c2_71231; ({ const Value t162157[] = {Value(0.0), Value((num(y_71238) - H6_71237)), Value(0.0), y_71238}; invoke(t162156, NM(233), SITE(106760), t162157, uint32_t(4)); }); });
(void)({ const Value t162158 = g_71246; ({ const Value t162159[] = {Value(0.0), ({ const Value t162160 = K_71228; ({ const Value t162161[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_71239)))}; invoke(t162160, NM(198), SITE(106761), t162161, uint32_t(2)); }); })}; invoke(t162158, NM(234), SITE(106762), t162159, uint32_t(2)); }); });
(void)({ const Value t162162 = g_71246; ({ const Value t162163[] = {Value(1.0), ({ const Value t162164 = K_71228; ({ const Value t162165[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_71239)))}; invoke(t162164, NM(198), SITE(106763), t162165, uint32_t(2)); }); })}; invoke(t162162, NM(234), SITE(106764), t162163, uint32_t(2)); }); });
(void)({ const Value t162166 = g_71246; set(c2_71231, NM(49), t162166, SITE(106765)); t162166; });
(void)({ const Value t162167 = c2_71231; ({ const Value t162168[] = {Value((num(X_71234) - R3_71236)), Value((num(y_71238) - H6_71237)), Value((2.0 * R3_71236)), Value(H6_71237)}; invoke(t162167, NM(243), SITE(106766), t162168, uint32_t(4)); }); });
}
}
{ Box* e_71247 = box(Value(0.0));
for (bool t162169 = false;; t162169 = true) { if (t162169) { e_71247 = box(e_71247->v); (e_71247->v = Value((num(e_71247->v) + 1.0)));
 } if (!less(e_71247->v, Value(15.0), 0)) break;
{
double u_71248 = (((num(add(e_71247->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top2_71249 = (Jpow(std::sin(std::acos(u_71248)), 0.86) * H6_71237); double h4_71250 = Jmin((top2_71249 * 0.82), ((30.0 + ((110.0 * num(({ const Value t162170[] = {get(i_71229, NM(86), SITE(106767)), e_71247->v, Value(2.0)}; call(G.hash_29, undefined, t162170, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_71248))))) * num(m3_71233))); double w_71251 = ((14.0 + (14.0 * num(({ const Value t162171[] = {get(i_71229, NM(86), SITE(106768)), e_71247->v, Value(3.0)}; call(G.hash_29, undefined, t162171, uint32_t(3)); })))) * num(m3_71233)); Value k_71252 = ({ Value t162173 = listed({TX(8047), TX(799), TX(2133), TX(2134), TX(2135)}); element(t162173, double(i32((num(({ const Value t162172[] = {get(i_71229, NM(86), SITE(106769)), e_71247->v, Value(4.0)}; call(G.hash_29, undefined, t162172, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_71253 = Jmax(16.0, (Jround(((h4_71250 / num(m3_71233)) / 12.0)) * 12.0)); double wm_71254 = Jmax(12.0, (Jround(((w_71251 / num(m3_71233)) / 4.0)) * 4.0));
(void)({ const Value t162174[] = {K_71228, glue({TX(8048), k_71252, TX(477), Value(wm_71254), TX(477), Value(hm_71253), TX(477), Value(Jmod(num(e_71247->v), 5.0))}), Value((wm_71254 * 1.4)), Value((-2.0)), Value((hm_71253 + 8.0)), add(X_71234, Value((u_71248 * R3_71236))), y_71238, m3_71233, Value(function(w11794, "", 1, {k_71252, Value(wm_71254), Value(hm_71253), Value(reinterpret_cast<uint64_t>(e_71247), 0)}, 2))}; call(G.lay_5860, undefined, t162174, uint32_t(9)); });
}
} }
(void)({ const Value t162181 = ({ const Value t162175 = K_71228; ({ const Value t162176[] = {({ const Value t162177 = K_71228; ({ const Value t162178[] = {({ const Value t162179 = L2_71232; ({ const Value t162180[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t162179, NM(237), SITE(106770), t162180, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_71239)))}; invoke(t162177, NM(199), SITE(106771), t162178, uint32_t(3)); }); })}; invoke(t162175, NM(198), SITE(106772), t162176, uint32_t(1)); }); }); set(c2_71231, NM(49), t162181, SITE(106773)); t162181; });
(void)({ const Value t162182 = c2_71231; ({ const Value t162183[] = {Value((num(X_71234) - R3_71236)), Value((num(y_71238) - (7.0 * num(m3_71233)))), Value((2.0 * R3_71236)), Value(9.0)}; invoke(t162182, NM(243), SITE(106774), t162183, uint32_t(4)); }); });
(void)({ const Value t162184 = c2_71231; invoke(t162184, NM(61), SITE(106775), nullptr, uint32_t(0)); });
(void)({ const Value t162191 = ({ const Value t162185 = K_71228; ({ const Value t162186[] = {({ const Value t162187 = K_71228; ({ const Value t162188[] = {({ const Value t162189 = L2_71232; ({ const Value t162190[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t162189, NM(237), SITE(106776), t162190, uint32_t(1)); }); }), G.WHITE20_2680, Value((0.3 * num(n3_71239)))}; invoke(t162187, NM(199), SITE(106777), t162188, uint32_t(3)); }); }), Value(0.6)}; invoke(t162185, NM(198), SITE(106778), t162186, uint32_t(2)); }); }); set(c2_71231, NM(140), t162191, SITE(106779)); t162191; });
(void)({ const double t162192 = 0.9; set(c2_71231, NM(144), Value(t162192), SITE(106780)); t162192; });
(void)f11793(1.0, MISSING, c2_71231, X_71234, R3_71236, y_71238, H6_71237);
(void)({ const Value t162193 = c2_71231; invoke(t162193, NM(145), SITE(106781), nullptr, uint32_t(0)); });
(void)({ const Value t162194 = c2_71231; invoke(t162194, NM(141), SITE(106782), nullptr, uint32_t(0)); });
for (Walk t162195(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t162195.next();) { Value u_71256 = t162195.now();
{ double e_71257 = 0.0;
for (; (e_71257 <= 10.0); (e_71257 = (e_71257 + 1.0))) {
{
double a2_71258 = (((e_71257 / 10.0) * M_PI) / 2.0); Value x_71259 = add(X_71234, Value(((num(u_71256) * R3_71236) * std::cos(a2_71258)))); double yy_71260 = (num(y_71238) - (Jpow(std::sin(a2_71258), 0.86) * H6_71237));
(void)({ const Value t162197 = c2_71231; const Value t162198 = element(t162197, (truthy(e_71257) ? TX(89) : TX(90))); ({ const Value t162199[] = {x_71259, Value(yy_71260)}; call(t162198, t162197, t162199, uint32_t(2)); }); });
}
} }
}
for (Walk t162200(listed({Value(0.4), Value(0.75)})); t162200.next();) { Value v_71261 = t162200.now();
{
double h4_71262 = (Jpow(std::sin(num(v_71261)), 0.86) * H6_71237);
(void)({ const Value t162201 = c2_71231; ({ const Value t162202[] = {Value((num(X_71234) - (R3_71236 * std::cos(num(v_71261))))), Value((num(y_71238) - h4_71262))}; invoke(t162201, NM(148), SITE(106783), t162202, uint32_t(2)); }); });
(void)({ const Value t162203 = c2_71231; ({ const Value t162204[] = {add(X_71234, Value((R3_71236 * std::cos(num(v_71261))))), Value((num(y_71238) - h4_71262))}; invoke(t162203, NM(147), SITE(106784), t162204, uint32_t(2)); }); });
}
}
(void)({ const Value t162211 = ({ const Value t162205 = K_71228; ({ const Value t162206[] = {({ const Value t162207 = K_71228; ({ const Value t162208[] = {({ const Value t162209 = L2_71232; ({ const Value t162210[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t162209, NM(237), SITE(106785), t162210, uint32_t(1)); }); }), G.WHITE20_2680, Value(0.3)}; invoke(t162207, NM(199), SITE(106786), t162208, uint32_t(3)); }); }), Value(0.3)}; invoke(t162205, NM(198), SITE(106787), t162206, uint32_t(2)); }); }); set(c2_71231, NM(140), t162211, SITE(106788)); t162211; });
(void)({ const double t162212 = 0.7; set(c2_71231, NM(144), Value(t162212), SITE(106789)); t162212; });
(void)({ const Value t162213 = c2_71231; invoke(t162213, NM(145), SITE(106790), nullptr, uint32_t(0)); });
if (less(get(L2_71232, NM(254), SITE(106791)), Value(0.1), 1)) {
{
(void)({ const Value t162216 = ({ const Value t162214 = K_71228; ({ const Value t162215[] = {G.WHITE20_2680, Value((0.7 * num(get(L2_71232, NM(254), SITE(106792)))))}; invoke(t162214, NM(198), SITE(106793), t162215, uint32_t(2)); }); }); set(c2_71231, NM(140), t162216, SITE(106794)); t162216; });
(void)({ const double t162217 = 2.0; set(c2_71231, NM(144), Value(t162217), SITE(106795)); t162217; });
(void)({ const Value t162218 = c2_71231; invoke(t162218, NM(141), SITE(106796), nullptr, uint32_t(0)); });
double a0_71263 = (less(get(L2_71232, NM(91), SITE(106797)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_71264 = 0.0;
for (; (e_71264 <= 8.0); (e_71264 = (e_71264 + 1.0))) {
{
double u_71265 = (a0_71263 + ((e_71264 / 8.0) * 0.45));
(void)({ const Value t162220 = c2_71231; ({ const Value t162221[] = {add(X_71234, Value(((std::cos(u_71265) * R3_71236) * 0.93))), Value((num(y_71238) - ((Jpow(std::sin(u_71265), 0.86) * H6_71237) * 0.93)))}; invoke(t162220, NM(147), SITE(106798), t162221, uint32_t(2)); }); });
}
} }
(void)({ const Value t162222 = c2_71231; invoke(t162222, NM(145), SITE(106799), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lonesuit 88654
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value K_71425 = c[0]; Value q2_71426 = c[1]; 
(void)({ const Value t162788[] = {K_71425, get(q2_71426, NM(64), SITE(107161)), get(q2_71426, NM(88), SITE(107162)), made(SHAPE(1787), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE_2745, 1.0)})}; call(G.who_2746, undefined, t162788, uint32_t(4)); });
return undefined;
}
// glass 88918
Value w11827(const Call& c) { Globals& G = *now_; (void)c;     Value K_71519 = c[0]; Value i_71520 = c[1]; Value B12_71521 = c[2]; Value T4_71522 = c[3]; Value P14_71523 = c[4]; Value mat5_71524 = c[5]; 
const Value t163138 = K_71519; needObject(t163138); Value L2_71525 = get(t163138, NM(154), SITE(107339)); Value c2_71526 = get(t163138, NM(110), SITE(107340)); Value sd_71527 = ({ const Value t163139 = get(i_71520, NM(86), SITE(107341)); truthy(t163139) ? t163139 : Value(1.0); }); Value WOOD7_71528 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t163140(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t163142[] = {sd_71527, Value(1.0)}; call(G.hash_29, undefined, t163142, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t163143[] = {sd_71527, Value(2.0)}; call(G.hash_29, undefined, t163143, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t163140.next();) { const Value t163141 = listOf(t163140.now()); Value x_71529 = element(t163141, 0.0); Value h4_71530 = element(t163141, 1.0); Value r_71531 = element(t163141, 2.0);
{
(void)({ const Value t163144 = P14_71523; ({ const Value t163145[] = {listed({listed({listed({x_71529, Value(4.8)}), listed({add(x_71529, Value(0.1)), Value((num(h4_71530) - num(r_71531)))})}), listed({listed({x_71529, Value(6.0)}), listed({Value((num(x_71529) - (num(r_71531) * 0.5))), Value((num(h4_71530) - (num(r_71531) * 0.7)))})}), listed({listed({x_71529, Value(6.3)}), listed({add(x_71529, Value((num(r_71531) * 0.5))), Value((num(h4_71530) - (num(r_71531) * 0.5)))})})}), ({ const Value t163146[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_71524, undefined, t163146, uint32_t(1)); }), Value((0.16 * num(get(P14_71523, NM(200), SITE(107342)))))}; invoke(t163144, NM(213), SITE(107343), t163145, uint32_t(3)); }); });
{ double e_71532 = 0.0;
for (; (e_71532 < 3.0); (e_71532 = (e_71532 + 1.0))) {
{
(void)({ const Value t163148 = c2_71526; invoke(t163148, NM(141), SITE(107344), nullptr, uint32_t(0)); });
{ double q2_71533 = 0.0;
for (; (q2_71533 < 6.0); (q2_71533 = (q2_71533 + 1.0))) {
{
double a2_71534 = ({ double t163150 = (q2_71533 * 1.05); (t163150 + e_71532); }); double R3_71535 = (num(r_71531) * (0.42 + (0.16 * num(({ const Value t163151[] = {sd_71527, Value(q2_71533), Value(e_71532)}; call(G.hash_29, undefined, t163151, uint32_t(3)); }))))); Value u_71536 = add(x_71529, Value(((std::cos(a2_71534) * num(r_71531)) * 0.72))); double v_71537 = ({ double t163152 = (num(h4_71530) - 0.3); (t163152 + ((std::sin(a2_71534) * num(r_71531)) * 0.5)); });
(void)({ const Value t163153 = c2_71526; ({ const Value t163154[] = {({ Value t163157 = ({ const Value t163155 = P14_71523; ({ const Value t163156[] = {u_71536}; invoke(t163155, NM(90), SITE(107345), t163156, uint32_t(1)); }); }); add(t163157, Value((R3_71535 * num(get(P14_71523, NM(200), SITE(107346)))))); }), ({ const Value t163158 = P14_71523; ({ const Value t163159[] = {Value(v_71537)}; invoke(t163158, NM(207), SITE(107347), t163159, uint32_t(1)); }); })}; invoke(t163153, NM(148), SITE(107348), t163154, uint32_t(2)); }); });
(void)({ const Value t163160 = c2_71526; ({ const Value t163161[] = {({ const Value t163162 = P14_71523; ({ const Value t163163[] = {u_71536}; invoke(t163162, NM(90), SITE(107349), t163163, uint32_t(1)); }); }), ({ const Value t163164 = P14_71523; ({ const Value t163165[] = {Value(v_71537)}; invoke(t163164, NM(207), SITE(107350), t163165, uint32_t(1)); }); }), Value((R3_71535 * num(get(P14_71523, NM(200), SITE(107351))))), Value(0.0), Value(G.TAU50_2691)}; invoke(t163160, NM(158), SITE(107352), t163161, uint32_t(5)); }); });
}
} }
(void)({ const Value t163168 = ({ const Value t163166[] = {({ Value t163167 = G.LEAF4_2699; element(t163167, e_71532); })}; call(mat5_71524, undefined, t163166, uint32_t(1)); }); set(c2_71526, NM(49), t163168, SITE(107353)); t163168; });
(void)({ const Value t163169 = c2_71526; invoke(t163169, NM(143), SITE(107354), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t163170[] = {K_71519, P14_71523, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_71527, mat5_71524, Value(34.0)}; call(G.leaves_2706, undefined, t163170, uint32_t(9)); });
(void)({ const Value t163171 = P14_71523; ({ const Value t163172[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t163173[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_71524, undefined, t163173, uint32_t(1)); })}; invoke(t163171, NM(212), SITE(107355), t163172, uint32_t(5)); }); });
(void)({ const Value t163174 = T4_71522; ({ const Value t163175[] = {B12_71521}; invoke(t163174, NM(398), SITE(107356), t163175, uint32_t(1)); }); });
(void)({ const Value t163176 = P14_71523; ({ const Value t163177[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t163178[] = {WOOD7_71528}; call(mat5_71524, undefined, t163178, uint32_t(1)); })}; invoke(t163176, NM(212), SITE(107357), t163177, uint32_t(5)); }); });
(void)({ const Value t163179 = P14_71523; ({ const Value t163180[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t163179, NM(213), SITE(107358), t163180, uint32_t(3)); }); });
for (Walk t163181(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t163181.next();) { Value x_71538 = t163181.now();
(void)({ const Value t163182 = P14_71523; ({ const Value t163183[] = {Value((num(x_71538) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t163184[] = {({ const Value t163185 = WOOD7_71528; ({ const Value t163186[] = {Value(function(w11828, "", 1, {}, 2))}; invoke(t163185, NM(41), SITE(107359), t163186, uint32_t(1)); }); })}; call(mat5_71524, undefined, t163184, uint32_t(1)); })}; invoke(t163182, NM(212), SITE(107360), t163183, uint32_t(5)); }); });
}
{ double e_71540 = 0.0;
for (; (e_71540 < 7.0); (e_71540 = (e_71540 + 1.0))) {
(void)({ const Value t163188[] = {K_71519, P14_71523, ({ double t163190 = ((-10.2) + (e_71540 * 3.4)); add(Value(t163190), ({ const Value t163189[] = {sd_71527, Value(e_71540), Value(6.0)}; call(G.hash_29, undefined, t163189, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t163191[] = {sd_71527, Value(e_71540), Value(7.0)}; call(G.hash_29, undefined, t163191, uint32_t(3)); }))))), add(sd_71527, Value(e_71540)), mat5_71524}; call(G.vine_2707, undefined, t163188, uint32_t(7)); });
} }
(void)({ const Value t163192 = P14_71523; ({ const Value t163193[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t163194[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_71524, undefined, t163194, uint32_t(1)); })}; invoke(t163192, NM(212), SITE(107361), t163193, uint32_t(5)); }); });
(void)({ const Value t163195[] = {K_71519, P14_71523, ({ const Value t163196[] = {i_71520, get(G.NAMES7_2703, NM(236), SITE(107362))}; call(G.pickOf_2702, undefined, t163196, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t163197[] = {i_71520, listed({G.MINT_2696, G.AMBER2_2695, G.CYAN_2694}), Value(2.0)}; call(G.pickOf_2702, undefined, t163197, uint32_t(3)); })}; call(G.neonText2_2081, undefined, t163195, uint32_t(7)); });
(void)({ const Value t163198 = P14_71523; ({ const Value t163199[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t163200[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_71524, undefined, t163200, uint32_t(1)); })}; invoke(t163198, NM(212), SITE(107363), t163199, uint32_t(5)); }); });
(void)({ const Value t163201[] = {K_71519, P14_71523, TX(8057), Value(5.9), Value(3.6), Value(0.42), G.WARM18_2692}; call(G.neonText2_2081, undefined, t163201, uint32_t(7)); });
{ double e_71541 = 0.0;
for (; (e_71541 < 8.0); (e_71541 = (e_71541 + 1.0))) {
(void)({ const Value t163203 = P14_71523; ({ const Value t163204[] = {listed({listed({Value((10.4 + (e_71541 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_71541 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_71541 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_71541 * 0.8))), Value(2.7)})}), ({ const Value t163205[] = {(truthy(double(i32(e_71541) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_71522, NM(846), SITE(107364)))}; call(mat5_71524, undefined, t163205, uint32_t(1)); })}; invoke(t163203, NM(211), SITE(107365), t163204, uint32_t(2)); }); });
} }
for (Walk t163206(listed({Value(10.5), Value(16.3)})); t163206.next();) { Value x_71542 = t163206.now();
(void)({ const Value t163207 = P14_71523; ({ const Value t163208[] = {x_71542, Value(0.0), Value(0.12), Value(3.5), ({ const Value t163209[] = {WOOD7_71528}; call(mat5_71524, undefined, t163209, uint32_t(1)); })}; invoke(t163207, NM(212), SITE(107366), t163208, uint32_t(5)); }); });
}
(void)({ const Value t163210 = P14_71523; ({ const Value t163211[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t163212[] = {WOOD7_71528}; call(mat5_71524, undefined, t163212, uint32_t(1)); })}; invoke(t163210, NM(212), SITE(107367), t163211, uint32_t(5)); }); });
(void)({ const Value t163213 = P14_71523; ({ const Value t163214[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t163215[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_71524, undefined, t163215, uint32_t(1)); })}; invoke(t163213, NM(212), SITE(107368), t163214, uint32_t(5)); }); });
(void)({ const Value t163216 = P14_71523; ({ const Value t163217[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t163218[] = {WOOD7_71528}; call(mat5_71524, undefined, t163218, uint32_t(1)); })}; invoke(t163216, NM(212), SITE(107369), t163217, uint32_t(5)); }); });
(void)({ const Value t163219 = P14_71523; ({ const Value t163220[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t163221[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_71524, undefined, t163221, uint32_t(1)); })}; invoke(t163219, NM(212), SITE(107370), t163220, uint32_t(5)); }); });
(void)({ const Value t163222[] = {K_71519, P14_71523, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_71527, Value(3.0)), mat5_71524, Value(14.0)}; call(G.leaves_2706, undefined, t163222, uint32_t(9)); });
{
double x_71543 = (-13.6);
(void)({ const Value t163223 = P14_71523; ({ const Value t163224[] = {Value((x_71543 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t163225[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_71524, undefined, t163225, uint32_t(1)); })}; invoke(t163223, NM(212), SITE(107371), t163224, uint32_t(5)); }); });
(void)({ const Value t163228 = ({ const Value t163226 = K_71519; ({ const Value t163227[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t163226, NM(198), SITE(107372), t163227, uint32_t(2)); }); }); set(c2_71526, NM(140), t163228, SITE(107373)); t163228; });
(void)({ const double t163229 = Jmax(1.0, (0.05 * num(get(P14_71523, NM(200), SITE(107374))))); set(c2_71526, NM(144), Value(t163229), SITE(107375)); t163229; });
(void)({ const Value t163230 = c2_71526; invoke(t163230, NM(141), SITE(107376), nullptr, uint32_t(0)); });
for (Walk t163231(listed({Value((-1.0)), Value(1.0)})); t163231.next();) { Value s2_71544 = t163231.now();
for (Walk t163232(listed({Value(0.5), Value(1.1)})); t163232.next();) { Value w_71545 = t163232.now();
{
(void)({ const Value t163233 = c2_71526; ({ const Value t163234[] = {({ const Value t163235 = P14_71523; ({ const Value t163236[] = {Value(x_71543)}; invoke(t163235, NM(90), SITE(107377), t163236, uint32_t(1)); }); }), ({ const Value t163237 = P14_71523; ({ const Value t163238[] = {Value(1.9)}; invoke(t163237, NM(207), SITE(107378), t163238, uint32_t(1)); }); })}; invoke(t163233, NM(148), SITE(107379), t163234, uint32_t(2)); }); });
(void)({ const Value t163239 = c2_71526; ({ const Value t163240[] = {({ const Value t163241 = P14_71523; ({ const Value t163242[] = {Value((x_71543 + ((num(s2_71544) * num(w_71545)) * 0.6)))}; invoke(t163241, NM(90), SITE(107380), t163242, uint32_t(1)); }); }), ({ const Value t163243 = P14_71523; ({ const Value t163244[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_71519, NM(105), SITE(107381))) * 5.0)), w_71545))))))}; invoke(t163243, NM(207), SITE(107382), t163244, uint32_t(1)); }); }), ({ const Value t163245 = P14_71523; ({ const Value t163246[] = {Value((x_71543 + (num(s2_71544) * num(w_71545))))}; invoke(t163245, NM(90), SITE(107383), t163246, uint32_t(1)); }); }), ({ const Value t163247 = P14_71523; ({ const Value t163248[] = {Value(0.6)}; invoke(t163247, NM(207), SITE(107384), t163248, uint32_t(1)); }); })}; invoke(t163239, NM(329), SITE(107385), t163240, uint32_t(4)); }); });
}
}
}
(void)({ const Value t163249 = c2_71526; invoke(t163249, NM(145), SITE(107386), nullptr, uint32_t(0)); });
}
(void)({ const Value t163250[] = {K_71519, P14_71523, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM18_2692, Value(1.0), Value(1.5)}; call(G.lampRow_2128, undefined, t163250, uint32_t(6)); });
return undefined;
}
// newyear 90522
Value w11960(const Call& c) { (void)c;     Value d_72188 = c[0]; 
return Value((less(d_72188, Value(361.0), 1) || less(d_72188, Value(8.0), 0)));
}
// post2 90684
Value f11986(double d_72356, Value P210_72354, Value x_72343, double s2_72350, double w_72351, double y_72353, Value col_72348) { 
return ({ const Value t165061 = P210_72354; ({ const Value t165062[] = {listed({listed({Value((num(add(x_72343, Value((d_72356 * s2_72350)))) - w_72351)), Value(0.0)}), listed({Value((num(add(x_72343, Value(((d_72356 * s2_72350) * 0.95)))) - (w_72351 * 0.84))), Value(y_72353)}), listed({add(add(x_72343, Value(((d_72356 * s2_72350) * 0.95))), Value((w_72351 * 0.84))), Value(y_72353)}), listed({add(add(x_72343, Value((d_72356 * s2_72350))), Value(w_72351)), Value(0.0)})}), col_72348}; invoke(t165061, NM(211), SITE(108451), t165062, uint32_t(2)); }); });
}
// sasa 90833
Value w12007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72495 = c[0]; 
Value m3_72496 = Value(array());
{ double i_72497 = 0.0;
for (; (i_72497 < 10.0); (i_72497 = (i_72497 + 1.0))) {
{
double a2_72498 = ((-1.1) + ((2.2 * i_72497) / 9.0)); double L2_72499 = (0.5 + (0.45 * num(({ const Value t165278[] = {s2_72495, Value(i_72497)}; call(G.hash_29, undefined, t165278, uint32_t(2)); }))));
(void)({ const Value t165279 = m3_72496; ({ const Value t165280[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_72498) * L2_72499) * 0.6) - 0.05)), Value(((std::cos(a2_72498) * L2_72499) * 0.7))}), listed({Value((std::sin(a2_72498) * L2_72499)), Value((std::cos(a2_72498) * L2_72499))}), listed({Value((((std::sin(a2_72498) * L2_72499) * 0.6) + 0.06)), Value(((std::cos(a2_72498) * L2_72499) * 0.6))})})}; invoke(t165279, NM(5), SITE(108522), t165280, uint32_t(1)); }); });
}
} }
return ({ const Value t165281[] = {m3_72496}; call(G.many3_2088, undefined, t165281, uint32_t(1)); });
}
// function 91452
Value w12047(const Call& c) { (void)c;     Value z_72724 = c[0]; 
return Value(double(i32(num(z_72724)) | i32(0.0)));
}
// swanboats 93977
Value w12144(const Call& c) { Globals& G = *now_; (void)c;     Value K_73340 = c[0]; Value i_73341 = c[1]; Value T4_73342 = c[2]; 
{ double e_73343 = 0.0;
for (; (e_73343 < 5.0); (e_73343 = (e_73343 + 1.0))) {
{
const Value t167067 = listOf(({ const Value t167065[] = {({ Value t167066 = get(K_73340, NM(105), SITE(109392)); add(t167066, Value((40.0 * e_73343))); }), Value((0.5 + (0.12 * e_73343))), Value(11.0), Value(2.0)}; call(G.lap_1874, undefined, t167065, uint32_t(4)); })); Value u_73344 = element(t167067, 0.0); Value off3_73345 = element(t167067, 1.0); Value h4_73346 = element(t167067, 2.0); Value z_73347 = add(({ Value t167068 = get(i_73341, NM(88), SITE(109393)); add(t167068, Value((3.0 * e_73343))); }), off3_73345); Value P14_73348 = ({ const Value t167069[] = {K_73340, ({ const Value t167070 = K_73340; ({ const Value t167071[] = {add(({ Value t167072 = get(i_73341, NM(64), SITE(109394)); add(t167072, Value(((e_73343 - 2.0) * 13.0))); }), u_73344), z_73347}; invoke(t167070, NM(268), SITE(109395), t167071, uint32_t(2)); }); }), ({ const Value t167073 = K_73340; ({ const Value t167074[] = {Value(0.0), z_73347}; invoke(t167073, NM(269), SITE(109396), t167074, uint32_t(2)); }); }), Value(({ Value t167075 = get(K_73340, NM(166), SITE(109397)); (num(t167075) / num(add(z_73347, get(K_73340, NM(257), SITE(109398))))); })), get(T4_73342, NM(204), SITE(109399)), ({ const Value t167076[] = {h4_73346, Value(0.5)}; call(G.broad_1875, undefined, t167076, uint32_t(2)); })}; call(G.pen6_2792, undefined, t167069, uint32_t(6)); });
Value q2_73349 = ({ const Value t167077 = T4_73342; ({ const Value t167078[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t167077, NM(206), SITE(109400), t167078, uint32_t(1)); }); });
(void)({ const Value t167079 = P14_73348; ({ const Value t167080[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_73349}; invoke(t167079, NM(461), SITE(109401), t167080, uint32_t(2)); }); });
(void)({ const Value t167081 = P14_73348; ({ const Value t167082[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t167083 = T4_73342; ({ const Value t167084[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t167083, NM(206), SITE(109402), t167084, uint32_t(1)); }); }), Value(false)}; invoke(t167081, NM(211), SITE(109403), t167082, uint32_t(3)); }); });
(void)({ const Value t167085 = P14_73348; ({ const Value t167086[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t167087 = T4_73342; ({ const Value t167088[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t167087, NM(206), SITE(109404), t167088, uint32_t(1)); }); })}; invoke(t167085, NM(212), SITE(109405), t167086, uint32_t(5)); }); });
}
} }
return undefined;
}
// fishmarket 94110
Value w12156(const Call& c) { Globals& G = *now_; (void)c;     Value K_73439 = c[0]; Value i_73440 = c[1]; Value T4_73441 = c[2]; 
Value P14_73442 = ({ const Value t167399[] = {K_73439, T4_73441}; call(G.at6_2906, undefined, t167399, uint32_t(2)); }); Value f3_73443 = ({ const Value t167400[] = {K_73439}; call(G.near6_2075, undefined, t167400, uint32_t(1)); }); Value s2_73444 = get(i_73440, NM(86), SITE(109590)); Value t_73445 = ({ const Value t167401[] = {K_73439}; call(G.hourOf_2790, undefined, t167401, uint32_t(1)); });
(void)({ const Value t167402 = P14_73442; ({ const Value t167403[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t167404[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_73443, undefined, t167404, uint32_t(1)); })}; invoke(t167402, NM(212), SITE(109591), t167403, uint32_t(5)); }); });
(void)({ const Value t167405 = P14_73442; ({ const Value t167406[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t167407 = K_73439; ({ const Value t167408[] = {({ const Value t167409 = K_73439; ({ const Value t167410[] = {({ const Value t167411 = get(K_73439, NM(154), SITE(109592)); ({ const Value t167412[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t167411, NM(237), SITE(109593), t167412, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t167413[] = {K_73439}; call(G.eve3_2801, undefined, t167413, uint32_t(1)); }))))}; invoke(t167409, NM(199), SITE(109594), t167410, uint32_t(3)); }); })}; invoke(t167407, NM(198), SITE(109595), t167408, uint32_t(1)); }); })}; invoke(t167405, NM(212), SITE(109596), t167406, uint32_t(5)); }); });
(void)({ const Value t167414 = P14_73442; ({ const Value t167415[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t167416[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_73443, undefined, t167416, uint32_t(1)); })}; invoke(t167414, NM(211), SITE(109597), t167415, uint32_t(2)); }); });
(void)({ const Value t167417 = P14_73442; ({ const Value t167418[] = {TX(8116), Value(0.0), Value(4.25), Value(1.05), ({ const Value t167419[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_73443, undefined, t167419, uint32_t(1)); })}; invoke(t167417, NM(60), SITE(109598), t167418, uint32_t(5)); }); });
{ double e_73446 = 0.0;
for (; (e_73446 < 14.0); (e_73446 = (e_73446 + 1.0))) {
{
double a2_73447 = ((-13.0) + (e_73446 * 1.9));
(void)({ const Value t167421 = P14_73442; ({ const Value t167422[] = {Value(a2_73447), Value(0.0), Value(1.5), Value(0.5), ({ const Value t167423[] = {({ Value t167424 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t167424, double(i32(e_73446) & i32(1.0))); })}; call(f3_73443, undefined, t167423, uint32_t(1)); })}; invoke(t167421, NM(212), SITE(109599), t167422, uint32_t(5)); }); });
(void)({ const Value t167425 = P14_73442; ({ const Value t167426[] = {listed({listed({listed({Value((a2_73447 + 0.2)), Value(0.55)}), listed({Value((a2_73447 + 1.2)), Value(0.6)})})}), ({ const Value t167427[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_73443, undefined, t167427, uint32_t(1)); }), Value(1.6)}; invoke(t167425, NM(213), SITE(109600), t167426, uint32_t(3)); }); });
}
} }
if ((less(t_73445, Value(3.0), 1) && less(t_73445, Value(13.0), 0))) {
(void)({ const Value t167428[] = {K_73439, get(i_73440, NM(64), SITE(109601)), Value((num(get(i_73440, NM(88), SITE(109602))) - 0.6)), Value(5.0), s2_73444, Value(22.0), made(SHAPE(1819), {Value(1.0), TX(8117), TX(7578)})}; call(G.crowd_2908, undefined, t167428, uint32_t(7)); });
}
(void)({ const Value t167429[] = {K_73439, add(get(i_73440, NM(64), SITE(109603)), Value(19.0)), Value((num(get(i_73440, NM(88), SITE(109604))) - 2.0)), TX(2330), Value((-1.0)), s2_73444}; call(G.park3_2909, undefined, t167429, uint32_t(6)); });
{ double e_73448 = 0.0;
for (; (e_73448 < 4.0); (e_73448 = (e_73448 + 1.0))) {
(void)G.goes_2910;
} }
(void)({ const Value t167431[] = {K_73439, P14_73442, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8118), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(524), {Value(0.8)})}; call(G.plate3_2807, undefined, t167431, uint32_t(9)); });
return undefined;
}
// zengarden 94247
Value w12170(const Call& c) { Globals& G = *now_; (void)c;     Value K_73533 = c[0]; Value i_73534 = c[1]; Value T4_73535 = c[2]; 
Value P14_73536 = ({ const Value t167744[] = {K_73533, T4_73535}; call(G.at6_2906, undefined, t167744, uint32_t(2)); }); Value f3_73537 = ({ const Value t167745[] = {K_73533}; call(G.near6_2075, undefined, t167745, uint32_t(1)); }); Value s2_73538 = get(i_73534, NM(86), SITE(109765));
(void)({ const Value t167746 = P14_73536; ({ const Value t167747[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t167748[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_73537, undefined, t167748, uint32_t(1)); })}; invoke(t167746, NM(212), SITE(109766), t167747, uint32_t(5)); }); });
(void)({ const Value t167749 = P14_73536; ({ const Value t167750[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t167751[] = {element(G.TILE5_2894, 0.0)}; call(f3_73537, undefined, t167751, uint32_t(1)); })}; invoke(t167749, NM(211), SITE(109767), t167750, uint32_t(2)); }); });
(void)({ const Value t167752[] = {K_73533, P14_73536, listed({listed({Value((-13.0)), Value(7.0), TX(2277)}), listed({Value((-4.0)), Value(8.0), TX(2238)}), listed({Value(9.0), Value(7.0), TX(2297)}), listed({Value(14.0), Value(9.0), TX(2238)})}), s2_73538}; call(G.trees_2911, undefined, t167752, uint32_t(4)); });
(void)({ const Value t167753 = P14_73536; ({ const Value t167754[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t167755[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_73537, undefined, t167755, uint32_t(1)); })}; invoke(t167753, NM(212), SITE(109768), t167754, uint32_t(5)); }); });
(void)({ const Value t167756 = P14_73536; ({ const Value t167757[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t167758[] = {element(G.TILE5_2894, 0.0)}; call(f3_73537, undefined, t167758, uint32_t(1)); })}; invoke(t167756, NM(211), SITE(109769), t167757, uint32_t(2)); }); });
(void)({ const Value t167759 = P14_73536; ({ const Value t167760[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t167761[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_73537, undefined, t167761, uint32_t(1)); })}; invoke(t167759, NM(211), SITE(109770), t167760, uint32_t(2)); }); });
Value l_73539 = Value(array());
{ double e_73540 = 1.0;
for (; (e_73540 < 8.0); (e_73540 = (e_73540 + 1.0))) {
(void)({ const Value t167763 = l_73539; ({ const Value t167764[] = {listed({listed({Value(((-15.0) - (e_73540 * 0.31))), Value((0.3 - (e_73540 * 0.19)))}), listed({Value((15.0 + (e_73540 * 0.31))), Value((0.3 - (e_73540 * 0.19)))})})}; invoke(t167763, NM(5), SITE(109771), t167764, uint32_t(1)); }); });
} }
(void)({ const Value t167765 = P14_73536; ({ const Value t167766[] = {l_73539, ({ const Value t167767[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_73537, undefined, t167767, uint32_t(1)); }), Value(0.8)}; invoke(t167765, NM(213), SITE(109772), t167766, uint32_t(3)); }); });
for (Walk t167768(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t167768.next();) { const Value t167769 = listOf(t167768.now()); Value a2_73541 = element(t167769, 0.0); Value b_73542 = element(t167769, 1.0); Value r_73543 = element(t167769, 2.0);
{
(void)({ const Value t167770 = P14_73536; ({ const Value t167771[] = {({ const Value t167772[] = {s2_73538, a2_73541, Value((num(b_73542) - 0.2)), Value((num(r_73543) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_2092, undefined, t167772, uint32_t(7)); }), ({ const Value t167773[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_73537, undefined, t167773, uint32_t(1)); }), Value(false)}; invoke(t167770, NM(211), SITE(109773), t167771, uint32_t(3)); }); });
(void)({ const Value t167774 = P14_73536; ({ const Value t167775[] = {({ const Value t167776[] = {add(s2_73538, a2_73541), a2_73541, add(b_73542, Value((num(r_73543) * 0.4))), r_73543, Value((num(r_73543) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_2092, undefined, t167776, uint32_t(7)); }), ({ const Value t167777[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_73537, undefined, t167777, uint32_t(1)); })}; invoke(t167774, NM(211), SITE(109774), t167775, uint32_t(2)); }); });
}
}
return undefined;
}
// ama 95454
Value w12293(const Call& c) { Globals& G = *now_; (void)c;     Value K_74341 = c[0]; Value q2_74342 = c[1]; Value T4_74343 = c[2]; 
Value P14_74344 = ({ const Value t170037[] = {K_74341, T4_74343}; call(G.at7_2945, undefined, t170037, uint32_t(2)); }); Value f3_74345 = ({ const Value t170038[] = {K_74341}; call(G.near6_2075, undefined, t170038, uint32_t(1)); });
(void)({ const Value t170039 = T4_74343; ({ const Value t170040[] = {get(T4_74343, NM(0), SITE(111076)), get(T4_74343, NM(33), SITE(111077)), Value(2.0)}; invoke(t170039, NM(289), SITE(111078), t170040, uint32_t(3)); }); });
(void)({ const Value t170041[] = {K_74341, P14_74344, Value(0.0), get(q2_74342, NM(92), SITE(111079))}; call(G.fire3_2931, undefined, t170041, uint32_t(4)); });
for (Walk t170042(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t170042.next();) { const Value t170043 = listOf(t170042.now()); Value a2_74346 = element(t170043, 0.0); Value d_74347 = element(t170043, 1.0);
(void)({ const Value t170044 = K_74341; ({ const Value t170045[] = {add(get(q2_74342, NM(64), SITE(111080)), a2_74346), get(q2_74342, NM(88), SITE(111081)), ({ Obj* t170046 = object(7); copyInto(t170046, ({ const Value t170047 = K_74341; ({ const Value t170048[] = {Value(double(i32(num(({ Value t170049 = get(q2_74342, NM(92), SITE(111082)); add(t170049, Value((num(a2_74346) * 10.0))); }))) | i32(0.0)))}; invoke(t170047, NM(330), SITE(111083), t170048, uint32_t(1)); }); })); t170046->put(NM(112), TX(7398)); t170046->put(NM(113), TX(7398)); t170046->put(NM(114), TX(7398)); t170046->put(NM(95), TX(856)); t170046->put(NM(517), TX(918)); t170046->put(NM(96), d_74347); Value{t170046}; })}; invoke(t170044, NM(107), SITE(111084), t170045, uint32_t(3)); }); });
}
(void)({ const Value t170050 = P14_74344; ({ const Value t170051[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t170052[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_74345, undefined, t170052, uint32_t(1)); })}; invoke(t170050, NM(212), SITE(111085), t170051, uint32_t(5)); }); });
(void)({ const Value t170053 = P14_74344; ({ const Value t170054[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t170055[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_74345, undefined, t170055, uint32_t(1)); })}; invoke(t170053, NM(215), SITE(111086), t170054, uint32_t(4)); }); });
(void)({ const Value t170056[] = {K_74341, P14_74344, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_74342, NM(92), SITE(111087)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_2850, undefined, t170056, uint32_t(9)); });
return undefined;
}
// roof 95895
Value w12338(const Call& c) { Globals& G = *now_; (void)c;     Value K_74611 = c[0]; Value i_74612 = c[1]; Value B12_74613 = c[2]; Value T4_74614 = c[3]; Value box10_74615 = c[4]; 
Value P14_74616 = ({ const Value t170752[] = {K_74611, ({ const Value t170753 = B12_74613; ({ const Value t170754[] = {Value(0.0)}; invoke(t170753, NM(90), SITE(111435), t170754, uint32_t(1)); }); }), ({ const Value t170755 = B12_74613; ({ const Value t170756[] = {Value(0.0)}; invoke(t170755, NM(207), SITE(111436), t170756, uint32_t(1)); }); }), get(B12_74613, NM(200), SITE(111437)), get(T4_74614, NM(205), SITE(111438))}; call(G.pen6_2792, undefined, t170752, uint32_t(5)); }); Value F6_74617 = ({ const Value t170757[] = {Value(22.0)}; call(box10_74615, undefined, t170757, uint32_t(1)); }); double y_74618 = 4.9; const Value t170758 = K_74611; needObject(t170758); Value c2_74620 = get(t170758, NM(110), SITE(111439)); Value L2_74621 = get(t170758, NM(154), SITE(111440)); Value acc_74622 = f12339(get(T4_74614, NM(846), SITE(111441)), K_74611, T4_74614);
(void)({ const Value t170759 = c2_74620; invoke(t170759, NM(141), SITE(111442), nullptr, uint32_t(0)); });
(void)({ const Value t170760 = c2_74620; ({ const Value t170761[] = {({ const Value t170762 = B12_74613; ({ const Value t170763[] = {Value((-13.0))}; invoke(t170762, NM(90), SITE(111443), t170763, uint32_t(1)); }); }), ({ const Value t170764 = B12_74613; ({ const Value t170765[] = {Value(y_74618)}; invoke(t170764, NM(207), SITE(111444), t170765, uint32_t(1)); }); })}; invoke(t170760, NM(148), SITE(111445), t170761, uint32_t(2)); }); });
(void)({ const Value t170766 = c2_74620; ({ const Value t170767[] = {({ const Value t170768 = B12_74613; ({ const Value t170769[] = {Value(13.0)}; invoke(t170768, NM(90), SITE(111446), t170769, uint32_t(1)); }); }), ({ const Value t170770 = B12_74613; ({ const Value t170771[] = {Value(y_74618)}; invoke(t170770, NM(207), SITE(111447), t170771, uint32_t(1)); }); })}; invoke(t170766, NM(147), SITE(111448), t170767, uint32_t(2)); }); });
(void)({ const Value t170772 = c2_74620; ({ const Value t170773[] = {({ const Value t170774 = F6_74617; ({ const Value t170775[] = {Value(13.0)}; invoke(t170774, NM(90), SITE(111449), t170775, uint32_t(1)); }); }), ({ const Value t170776 = F6_74617; ({ const Value t170777[] = {Value(y_74618)}; invoke(t170776, NM(207), SITE(111450), t170777, uint32_t(1)); }); })}; invoke(t170772, NM(147), SITE(111451), t170773, uint32_t(2)); }); });
(void)({ const Value t170778 = c2_74620; ({ const Value t170779[] = {({ const Value t170780 = F6_74617; ({ const Value t170781[] = {Value((-13.0))}; invoke(t170780, NM(90), SITE(111452), t170781, uint32_t(1)); }); }), ({ const Value t170782 = F6_74617; ({ const Value t170783[] = {Value(y_74618)}; invoke(t170782, NM(207), SITE(111453), t170783, uint32_t(1)); }); })}; invoke(t170778, NM(147), SITE(111454), t170779, uint32_t(2)); }); });
(void)({ const Value t170784 = c2_74620; invoke(t170784, NM(146), SITE(111455), nullptr, uint32_t(0)); });
(void)({ const Value t170792 = ({ const Value t170785 = K_74611; ({ const Value t170786[] = {({ const Value t170787 = K_74611; ({ const Value t170788[] = {({ const Value t170789 = T4_74614; ({ const Value t170790[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t170789, NM(614), SITE(111456), t170790, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t170791[] = {K_74611}; call(G.eve3_2801, undefined, t170791, uint32_t(1)); }))))}; invoke(t170787, NM(199), SITE(111457), t170788, uint32_t(3)); }); })}; invoke(t170785, NM(198), SITE(111458), t170786, uint32_t(1)); }); }); set(c2_74620, NM(49), t170792, SITE(111459)); t170792; });
(void)({ const Value t170793 = c2_74620; invoke(t170793, NM(143), SITE(111460), nullptr, uint32_t(0)); });
(void)({ const Value t170794 = P14_74616; ({ const Value t170795[] = {Value((-13.4)), Value((y_74618 - 0.05)), Value(26.8), Value(1.1), f12339(listed({Value(240.0), Value(240.0), Value(236.0)}), K_74611, T4_74614)}; invoke(t170794, NM(212), SITE(111461), t170795, uint32_t(5)); }); });
(void)({ const Value t170796 = P14_74616; ({ const Value t170797[] = {Value((-13.4)), Value((y_74618 - 0.05)), Value(26.8), Value(0.34), acc_74622, Value(false)}; invoke(t170796, NM(212), SITE(111462), t170797, uint32_t(6)); }); });
for (Walk t170798(listed({listed({Value((-8.0)), TX(8228), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(8229), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(8230), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t170798.next();) { const Value t170799 = listOf(t170798.now()); Value a2_74624 = element(t170799, 0.0); Value t_74625 = element(t170799, 1.0); Value q2_74626 = element(t170799, 2.0);
(void)({ const Value t170800 = P14_74616; ({ const Value t170801[] = {t_74625, a2_74624, Value((y_74618 + 0.42)), Value(0.46), ({ const Value t170802 = K_74611; ({ const Value t170803[] = {(less(({ const Value t170808[] = {K_74611}; call(G.eve3_2801, undefined, t170808, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t170804 = K_74611; ({ const Value t170805[] = {q2_74626, G.WHITE23_2781, Value(0.1)}; invoke(t170804, NM(199), SITE(111463), t170805, uint32_t(3)); }); }) : ({ const Value t170806 = L2_74621; ({ const Value t170807[] = {q2_74626}; invoke(t170806, NM(237), SITE(111464), t170807, uint32_t(1)); }); })), Value(0.96)}; invoke(t170802, NM(198), SITE(111465), t170803, uint32_t(2)); }); })}; invoke(t170800, NM(60), SITE(111466), t170801, uint32_t(5)); }); });
}
if (less(({ const Value t170809[] = {K_74611}; call(G.eve3_2801, undefined, t170809, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t170814 = ({ const Value t170810 = K_74611; ({ const Value t170811[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t170812[] = {({ const Value t170813[] = {K_74611}; call(G.eve3_2801, undefined, t170813, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t170812, uint32_t(3)); }))))}; invoke(t170810, NM(198), SITE(111467), t170811, uint32_t(2)); }); }); set(c2_74620, NM(49), t170814, SITE(111468)); t170814; });
{ double e_74627 = (-11.0);
for (; (e_74627 <= 11.0); (void)(e_74627 = (e_74627 + 3.2))) {
(void)({ const Value t170816 = c2_74620; ({ const Value t170817[] = {({ const Value t170818 = B12_74613; ({ const Value t170819[] = {Value(e_74627)}; invoke(t170818, NM(90), SITE(111469), t170819, uint32_t(1)); }); }), ({ const Value t170820 = B12_74613; ({ const Value t170821[] = {Value((y_74618 - 0.12))}; invoke(t170820, NM(207), SITE(111470), t170821, uint32_t(1)); }); }), Value((1.7 * num(get(B12_74613, NM(200), SITE(111471))))), Value(1.7)}; invoke(t170816, NM(243), SITE(111472), t170817, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// yen 95914
Value f12342(Value q2_74638) { 
return Value(toStr(Value(Jround((num(q2_74638) * 100.0)))));
}
// night8 96132
Value w12353(const Call& c) { (void)c;     Value e_74663 = c[0]; 
return Value(less(get(e_74663, NM(189), SITE(111502)), Value(0.6), 1));
}
// during 96137
Value w12358(const Call& c) { (void)c;     Value a2_74668 = c[0]; Value b_74669 = c[1]; Value t170864 = c[2]; if (t170864.undef()) t170864 = Value(function(w12359, "f3", 0, {}, 2)); Value f3_74670 = t170864; 
return Value(function(w12360, "", 1, {a2_74668, b_74669, f3_74670}, 2));
}
// paint 97211
Value w12423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_74891 = c[0]; Value draw4_74892 = c[1]; 
(void)({ const Value t171247 = ({ const Value t171246 = get(at14_74891, NM(307), SITE(111721)); truthy(t171246) ? t171246 : Value(0.0); }); set(self, NM(826), t171247, SITE(111722)); t171247; });
{ Finally fin_171248([&] {
(void)({ const double t171249 = 0.0; set(self, NM(826), Value(t171249), SITE(111723)); t171249; });
});
{
return ({ const Value t171250 = self; ({ const Value t171251[] = {at14_74891, draw4_74892}; invoke(t171250, NM(2909), SITE(111724), t171251, uint32_t(2)); }); });
}
}
}
// near8 97864
Value w12464(const Call& c) { Globals& G = *now_; (void)c;     Value w_75066 = c[0]; Value X_75067 = c[1]; 
if (truthy(({ const bool t171529 = !equal(get(get(w_75066, NM(63), SITE(111973)), NM(1), SITE(111974)), TX(19)); t171529 ? Value(t171529) : get(w_75066, NM(71), SITE(111975)); }))) {
return G.NONE2_3065;
}
Value m3_75068 = ({ const Value t171530 = G.M2_3064; ({ const Value t171531[] = {w_75066}; invoke(t171530, NM(159), SITE(111976), t171531, uint32_t(1)); }); });
if (!truthy(m3_75068)) {
(void)({ const Value t171532 = G.M2_3064; ({ const Value t171533[] = {w_75066, (m3_75068 = construct(global(NM(375), SITE(111977)), nullptr, uint32_t(0)))}; invoke(t171532, NM(162), SITE(111978), t171533, uint32_t(2)); }); });
}
double k_75069 = std::floor((num(X_75067) / G.CELL9_3057));
Value l_75070 = ({ const Value t171534 = m3_75068; ({ const Value t171535[] = {Value(k_75069)}; invoke(t171534, NM(159), SITE(111979), t171535, uint32_t(1)); }); });
if (!truthy(l_75070)) {
{
if (less(get(m3_75068, NM(160), SITE(111980)), Value(400.0), 1)) {
(void)({ const Value t171536 = m3_75068; invoke(t171536, NM(161), SITE(111981), nullptr, uint32_t(0)); });
}
(void)({ const Value t171537 = m3_75068; ({ const Value t171538[] = {Value(k_75069), (l_75070 = ({ const Value t171539 = w_75066; ({ const Value t171540[] = {Value((({ double t171541 = (k_75069 * G.CELL9_3057); (t171541 - G.REACH3_3058); }) - 2.0)), Value((({ double t171542 = ((k_75069 + 1.0) * G.CELL9_3057); (t171542 + G.REACH3_3058); }) + 2.0)), TX(46)}; invoke(t171539, NM(73), SITE(111982), t171540, uint32_t(3)); }); }))}; invoke(t171537, NM(162), SITE(111983), t171538, uint32_t(2)); }); });
}
}
return l_75070;
}
// at 98022
Value w12480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_75136 = c[0]; Value X_75137 = c[1]; Value t171668 = c[2]; if (t171668.undef()) t171668 = TX(1875); Value what_75138 = t171668; 
Value u_75139 = ({ const Value t171669[] = {({ double t171671 = ({ double t171670 = (num(X_75137) - num(get(l_75136, NM(64), SITE(112079)))); (t171670 / G.GAP2_3076); }); add(Value(t171671), get(l_75136, NM(97), SITE(112080))); }), Value(0.0), Value((num(lengthOf(get(l_75136, NM(186), SITE(112081)), SITE(112082))) - 1.001))}; call(G.clamp_25, undefined, t171669, uint32_t(3)); }); double i_75140 = std::floor(num(u_75139));
return ({ const Value t171672[] = {element(element(l_75136, what_75138), i_75140), element(element(l_75136, what_75138), (i_75140 + 1.0)), Value((num(u_75139) - i_75140))}; call(G.mix_26, undefined, t171672, uint32_t(3)); });
}
// frost 98032
Value f12482(Value q2_75155, Value c2_75148) { 
return ({ const Value t171793 = c2_75148; ({ const Value t171794[] = {q2_75155}; invoke(t171793, NM(253), SITE(112154), t171794, uint32_t(1)); }); });
}
// blocks 99133
Value w12568(const Call& c) { Globals& G = *now_; (void)c;     Value K_75706 = c[0]; Value a2_75707 = c[1]; Value b_75708 = c[2]; 
{ double X_75709 = (std::ceil((num(a2_75707) / 4.0)) * 4.0);
for (; less(Value(X_75709), b_75708, 0); (void)(X_75709 = (X_75709 + 4.0))) {
{
Value c2_75710 = ({ const Value t172467[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t172468[] = {Value(78.0), Value(X_75709), add(get(K_75706, NM(64), SITE(112565)), Value(2.0))}; call(G.hash_29, undefined, t172468, uint32_t(3)); })))))}; call(G.dim5_3127, undefined, t172467, uint32_t(2)); });
(void)({ const Value t172469 = K_75706; ({ const Value t172470[] = {listed({listed({Value((X_75709 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_75709 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_75709 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_75709 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t172471[] = {c2_75710, Value(0.74)}; call(G.dim5_3127, undefined, t172471, uint32_t(2)); })}; invoke(t172469, NM(625), SITE(112566), t172470, uint32_t(2)); }); });
(void)({ const Value t172472 = K_75706; ({ const Value t172473[] = {listed({listed({Value((X_75709 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_75709 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_75709 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_75709 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t172474[] = {c2_75710, Value(0.92)}; call(G.dim5_3127, undefined, t172474, uint32_t(2)); })}; invoke(t172472, NM(625), SITE(112567), t172473, uint32_t(2)); }); });
(void)({ const Value t172475 = K_75706; ({ const Value t172476[] = {Value((X_75709 + 0.04)), Value((X_75709 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t172477[] = {c2_75710, Value(1.1)}; call(G.dim5_3127, undefined, t172477, uint32_t(2)); })}; invoke(t172475, NM(397), SITE(112568), t172476, uint32_t(7)); }); });
(void)({ const Value t172478 = K_75706; ({ const Value t172479[] = {Value((X_75709 + 0.04)), Value((X_75709 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t172480[] = {c2_75710, Value(0.6)}; call(G.dim5_3127, undefined, t172480, uint32_t(2)); })}; invoke(t172478, NM(317), SITE(112569), t172479, uint32_t(6)); }); });
if (truthy(({ const Value t172481 = get(get(K_75706, NM(1702), SITE(112570)), NM(1139), SITE(112571)); !truthy(t172481) ? t172481 : Value((Jmod(X_75709, 16.0) == 0.0)); }))) {
{ double i_75711 = 0.0;
for (; (i_75711 < 5.0); (i_75711 = (i_75711 + 1.0))) {
(void)({ const Value t172483 = K_75706; ({ const Value t172484[] = {listed({listed({Value(({ double t172485 = (X_75709 + 0.3); (t172485 + (i_75711 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t172486 = (X_75709 + 0.66); (t172486 + (i_75711 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t172487 = (X_75709 + 0.96); (t172487 + (i_75711 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t172488 = (X_75709 + 0.6); (t172488 + (i_75711 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_75711) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t172483, NM(625), SITE(112572), t172484, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// r 100033
Value w12607(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75912 = c.fn->held_()[0]; const Value v_75919 = c.fn->held_()[1];  Value n4_75923 = c[0]; 
return ({ const Value t173330[] = {get(w_75912, NM(86), SITE(113057)), add(Value(964.0), n4_75923), get(v_75919, NM(92), SITE(113058))}; call(G.hash_29, undefined, t173330, uint32_t(3)); });
}
// box 100078
Value w12615(const Call& c) { (void)c;   const Value L2_75945 = c.fn->held_()[0]; const Value a2_75948 = c.fn->held_()[1]; const Value sc_75944 = c.fn->held_()[2]; const Value out8_75947 = c.fn->held_()[3]; const Value at14_75946 = c.fn->held_()[4];  Value s0_75966 = c[0]; Value s1_75967 = c[1]; Value o0_75968 = c[2]; Value o1_75969 = c[3]; Value y02_75970 = c[4]; Value y12_75971 = c[5]; Value c2_75972 = c[6]; Value t173350 = c[7]; if (t173350.undef()) t173350 = Value(3.0); Value k_75973 = t173350; 
(void)({ const Value t173351 = L2_75945; ({ const Value t173352[] = {f12612(s0_75966, o0_75968, y02_75970, sc_75944, out8_75947, at14_75946), f12612(s0_75966, o1_75969, y02_75970, sc_75944, out8_75947, at14_75946), f12612(s0_75966, o1_75969, y12_75971, sc_75944, out8_75947, at14_75946), f12612(s0_75966, o0_75968, y12_75971, sc_75944, out8_75947, at14_75946), f12613(c2_75972, 0.86, k_75973), k_75973}; invoke(t173351, NM(1605), SITE(113072), t173352, uint32_t(6)); }); });
(void)({ const Value t173353 = L2_75945; ({ const Value t173354[] = {f12612(s1_75967, o0_75968, y02_75970, sc_75944, out8_75947, at14_75946), f12612(s0_75966, o0_75968, y02_75970, sc_75944, out8_75947, at14_75946), f12612(s0_75966, o0_75968, y12_75971, sc_75944, out8_75947, at14_75946), f12612(s1_75967, o0_75968, y12_75971, sc_75944, out8_75947, at14_75946), f12613(c2_75972, 0.76, k_75973), k_75973}; invoke(t173353, NM(1605), SITE(113073), t173354, uint32_t(6)); }); });
if (less(y12_75971, Value(0.5), 1)) {
(void)({ const Value t173355 = L2_75945; ({ const Value t173356[] = {f12612(s0_75966, o1_75969, y02_75970, sc_75944, out8_75947, at14_75946), f12612(s1_75967, o1_75969, y02_75970, sc_75944, out8_75947, at14_75946), f12612(s1_75967, o1_75969, y12_75971, sc_75944, out8_75947, at14_75946), f12612(s0_75966, o1_75969, y12_75971, sc_75944, out8_75947, at14_75946), f12613(c2_75972, 0.92, k_75973), k_75973}; invoke(t173355, NM(1605), SITE(113074), t173356, uint32_t(6)); }); });
}
(void)({ const Value t173357 = L2_75945; ({ const Value t173358[] = {f12612(s0_75966, o0_75968, y12_75971, sc_75944, out8_75947, at14_75946), f12612(s0_75966, o1_75969, y12_75971, sc_75944, out8_75947, at14_75946), f12612(s1_75967, o1_75969, y12_75971, sc_75944, out8_75947, at14_75946), f12612(s1_75967, o0_75968, y12_75971, sc_75944, out8_75947, at14_75946), f12613(c2_75972, 1.05, k_75973), k_75973}; invoke(t173357, NM(1605), SITE(113075), t173358, uint32_t(6)); }); });
if (less(y02_75970, Value(1.0), 1)) {
(void)({ const Value t173359 = L2_75945; ({ const Value t173360[] = {f12612(s1_75967, o0_75968, y02_75970, sc_75944, out8_75947, at14_75946), f12612(s1_75967, o1_75969, y02_75970, sc_75944, out8_75947, at14_75946), f12612(s0_75966, o1_75969, y02_75970, sc_75944, out8_75947, at14_75946), f12612(s0_75966, o0_75968, y02_75970, sc_75944, out8_75947, at14_75946), f12613(c2_75972, 0.55, k_75973), k_75973}; invoke(t173359, NM(1605), SITE(113076), t173360, uint32_t(6)); }); });
}
return undefined;
}
// europe 100279
Value w12622(const Call& c) { Globals& G = *now_; (void)c;     Value R3_75983 = c[0]; 
return (truthy(get(R3_75983, NM(2940), SITE(113091))) ? ({ const Value t173367[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_3175, undefined, t173367, uint32_t(2)); }) : (truthy(get(R3_75983, NM(369), SITE(113090))) ? ({ const Value t173368[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_3175, undefined, t173368, uint32_t(1)); }) : (truthy(get(R3_75983, NM(368), SITE(113089))) ? ({ const Value t173369[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_3175, undefined, t173369, uint32_t(2)); }) : (truthy(get(R3_75983, NM(2506), SITE(113088))) ? ({ const Value t173370[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_3175, undefined, t173370, uint32_t(2)); }) : (truthy(get(R3_75983, NM(2507), SITE(113087))) ? ({ const Value t173371[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_3175, undefined, t173371, uint32_t(2)); }) : null)))));
}
// across2 100714
Value f12691(Value s2_76319, Value a2_76320, Value b_76321, Value y02_76322, Value y12_76323, Value col_76324, Value k_76325, Value y2_76326, Value y3_76327, Value F6_76285, Value L2_76276, Value pt_76287, Value cache2_76284, Value sc_76275, Value out8_76277) { if (missing(y2_76326)) y2_76326 = y02_76322; if (missing(y3_76327)) y3_76327 = y12_76323; 
Value f3_76328 = f12686(s2_76319, cache2_76284, sc_76275, out8_76277);
(void)({ const Value t174004 = L2_76276; ({ const Value t174005[] = {f12687(f3_76328, a2_76320, y02_76322, out8_76277), f12687(f3_76328, b_76321, y2_76326, out8_76277), f12687(f3_76328, b_76321, y3_76327, out8_76277), f12687(f3_76328, a2_76320, y12_76323, out8_76277), col_76324, k_76325, listed({a2_76320, y02_76322}), listed({b_76321, y2_76326}), listed({b_76321, y3_76327}), listed({a2_76320, y12_76323})}; invoke(t174004, NM(1605), SITE(113602), t174005, uint32_t(10)); }); });
return undefined;
}
Value w12691(const Call& c) { (void)c; const Value F6_76285 = c.fn->held_()[0]; const Value L2_76276 = c.fn->held_()[1]; const Value pt_76287 = c.fn->held_()[2]; const Value cache2_76284 = c.fn->held_()[3]; const Value sc_76275 = c.fn->held_()[4]; const Value out8_76277 = c.fn->held_()[5]; return Value(f12691(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_76285, L2_76276, pt_76287, cache2_76284, sc_76275, out8_76277)); }
// function 100826
Value w12733(const Call& c) { (void)c;     Value i_76466 = c[0]; 
return Value((equal(get(i_76466, NM(9), SITE(113749)), TX(17)) || (equal(get(i_76466, NM(9), SITE(113750)), TX(18)) && ({ Value t174381 = get(i_76466, NM(86), SITE(113751)); !equal(t174381, ({ 0.0; undefined; })); }))));
}
// function 101016
Value w12773(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76740 = c.fn->held_()[0];  Value i_76741 = c[0]; 
return Value(({ double t174685 = std::fabs((num(get(i_76741, NM(64), SITE(113892))) - num(s2_76740))); less(Value(t174685), add(get(G.STOP_553, NM(80), SITE(113893)), Value(30.0)), 0); }));
}
// e 101043
Value f12787(Value v_76790, Value c2_76791, Value L2_76711, Value p_76781, double h4_76788, Value q2_76782) { 
Value f3_76792 = f12781(v_76790);
(void)({ const Value t174726 = L2_76711; ({ const Value t174727[] = {f12783(p_76781, f3_76792, h4_76788), f12783(p_76781, f3_76792, (-h4_76788)), f12783(q2_76782, f3_76792, (-h4_76788)), f12783(q2_76782, f3_76792, h4_76788), c2_76791, Value(3.0)}; invoke(t174726, NM(1605), SITE(113915), t174727, uint32_t(6)); }); });
return undefined;
}
// Y 101518
Value f12901(double y_77329, double h4_77309, double q2_77306, Value d_77303) { 
return add(Value(((h4_77309 - y_77329) / q2_77306)), get(d_77303, NM(1035), SITE(114530)));
}
// TREE 102905
Value w12979(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3299);
}
// levelAt 104337
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value d_77909 = c[0]; 
return Value((less(d_77909, element(element(G.LEVELS2_3358, 1.0), 0.0), 1) ? 0.0 : (less(d_77909, element(element(G.LEVELS2_3358, 2.0), 0.0), 1) ? 1.0 : (less(d_77909, element(element(G.LEVELS2_3358, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// RGN 105141
Value w13224(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_78654 = c.fn->held_()[0];  Value X_78669 = c[0]; 
const Value t178092 = listOf(({ const Value t178090 = w_78654; ({ const Value t178091[] = {X_78669}; invoke(t178090, NM(379), SITE(116692), t178091, uint32_t(1)); }); })); Value a2_78670 = element(t178092, 0.0); Value b_78671 = element(t178092, 1.0); Value t_78672 = element(t178092, 2.0);
return ({ const Value t178093[] = {({ const Value t178094 = get(element(get(get(self, NM(63), SITE(116693)), NM(351), SITE(116694)), a2_78670), NM(871), SITE(116695)); truthy(t178094) ? t178094 : Value(0.0); }), ({ const Value t178095 = get(element(get(get(self, NM(63), SITE(116696)), NM(351), SITE(116697)), b_78671), NM(871), SITE(116698)); truthy(t178095) ? t178095 : Value(0.0); }), t_78672}; call(G.mix_26, undefined, t178093, uint32_t(3)); });
}
// lat2 105656
Value f13300(Value e_79266, Value i_79253, Value off3_79260) { 
return (less(get(i_79253, NM(91), SITE(117916)), Value(0.0), 0) ? Value(((-num(get(e_79266, NM(1646), SITE(117914)))) - num(off3_79260))) : add(get(e_79266, NM(1647), SITE(117915)), off3_79260));
}
// function 106557
Value w13384(const Call& c) { (void)c;   const Value s2_79647 = c.fn->held_()[0];  Value i_79648 = c[0]; 
return ({ const Value t180111[] = {({ const Value t180112 = s2_79647; ({ const Value t180113[] = {i_79648, add(i_79648, Value(2.0))}; invoke(t180112, NM(197), SITE(118855), t180113, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(118854)), undefined, t180111, uint32_t(2)); });
}
// turnOf2 107323
Value w13390(const Call& c) { (void)c;     Value a2_79667 = c[0]; Value t180140 = c[1]; if (t180140.undef()) t180140 = Value(0.0); Value pitch_79668 = t180140; Value t180141 = c[2]; if (t180141.undef()) t180141 = Value(0.0); Value roll4_79669 = t180141; 
double ca_79670 = std::cos(num(a2_79667)); double sa_79671 = std::sin(num(a2_79667)); double cp_79672 = std::cos(num(pitch_79668)); double sp_79673 = std::sin(num(pitch_79668)); double cr_79674 = std::cos(num(roll4_79669)); double sr_79675 = std::sin(num(roll4_79669));
Value f3_79676 = listed({Value((sa_79671 * cp_79672)), Value(sp_79673), Value(((-ca_79670) * cp_79672))}); Value x02_79677 = listed({Value(ca_79670), Value(0.0), Value(sa_79671)}); Value y02_79678 = listed({Value(((-sa_79671) * sp_79673)), Value(cp_79672), Value((ca_79670 * sp_79673))}); Value x_79679 = ({ const Value t180142 = x02_79677; ({ const Value t180143[] = {Value(function(w13391, "", 2, {Value(cr_79674), y02_79678, Value(sr_79675)}, 2))}; invoke(t180142, NM(41), SITE(118874), t180143, uint32_t(1)); }); }); Value y_79680 = ({ const Value t180144 = y02_79678; ({ const Value t180145[] = {Value(function(w13392, "", 2, {Value(cr_79674), x02_79677, Value(sr_79675)}, 2))}; invoke(t180144, NM(41), SITE(118875), t180145, uint32_t(1)); }); });
return ({ const Value t180146[] = {({ Arr* t180147 = array(12); spread(t180147, x_79679); t180147->push(Value(0.0)); spread(t180147, y_79680); t180147->push(Value(0.0)); t180147->push(Value((-num(element(f3_79676, 0.0))))); t180147->push(Value((-num(element(f3_79676, 1.0))))); t180147->push(Value((-num(element(f3_79676, 2.0))))); t180147->push(Value(0.0)); t180147->push(Value(0.0)); t180147->push(Value(0.0)); t180147->push(Value(0.0)); t180147->push(Value(1.0)); Value{t180147}; })}; construct(global(NM(490), SITE(118876)), t180146, uint32_t(1)); });
}
// back 107769
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79820 = c[0]; 
(void)({ const Value t180479[] = {P14_79820, TX(8331)}; call(G.line5_3436, undefined, t180479, uint32_t(2)); });
(void)({ const Value t180480 = P14_79820; ({ const Value t180481[] = {({ const Value t180482[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3415, undefined, t180482, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t180480, NM(166), SITE(118969), t180481, uint32_t(3)); }); });
(void)({ const Value t180483 = P14_79820; ({ const Value t180484[] = {({ const Value t180485[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3413, undefined, t180485, uint32_t(5)); }), TX(1413), Value(0.8)}; invoke(t180483, NM(166), SITE(118970), t180484, uint32_t(3)); }); });
(void)({ const Value t180486 = P14_79820; ({ const Value t180487[] = {({ const Value t180488[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3413, undefined, t180488, uint32_t(4)); }), TX(2434), Value(0.85)}; invoke(t180486, NM(166), SITE(118971), t180487, uint32_t(3)); }); });
(void)({ const Value t180489[] = {P14_79820, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8332), Value(true), Value(2.2)}; call(G.lam_6156, undefined, t180489, uint32_t(5)); });
(void)({ const Value t180490 = P14_79820; ({ const Value t180491[] = {TX(1411), ({ const Value t180492[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3413, undefined, t180492, uint32_t(5)); })}; invoke(t180490, NM(225), SITE(118972), t180491, uint32_t(2)); }); });
(void)({ const Value t180493 = P14_79820; ({ const Value t180494[] = {({ const Value t180495[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3413, undefined, t180495, uint32_t(5)); }), TX(8325)}; invoke(t180493, NM(76), SITE(118973), t180494, uint32_t(2)); }); });
return undefined;
}
// lid 109017
Value w13524(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80043 = c[0]; 
for (Walk t181850(listed({Value(98.0), Value(128.0), Value(158.0)})); t181850.next();) { Value y_80044 = t181850.now();
{
(void)({ const Value t181851 = P14_80043; ({ const Value t181852[] = {({ const Value t181853[] = {Value((-122.0)), y_80044, Value(122.0), add(y_80044, Value(5.0))}; call(G.bx_3413, undefined, t181853, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181851, NM(166), SITE(119352), t181852, uint32_t(2)); }); });
}
}
return undefined;
}
// tape 109562
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80118 = c[0]; Value x_80119 = c[1]; Value y02_80120 = c[2]; Value y12_80121 = c[3]; 
{ Value y_80122 = y02_80120;
for (; ({ Value t182446 = y_80122; less(t182446, Value((num(y12_80121) - 14.0)), 0); }); (void)(y_80122 = add(y_80122, Value(24.0)))) {
(void)({ const Value t182447 = P14_80118; ({ const Value t182448[] = {({ const Value t182449[] = {Value((num(x_80119) - 2.0)), y_80122, add(x_80119, Value(2.0)), add(y_80122, Value(16.0))}; call(G.bx_3413, undefined, t182449, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t182447, NM(76), SITE(119512), t182448, uint32_t(3)); }); });
} }
{ double q2_80123 = 6.0;
for (; ({ double t182451 = q2_80123; (t182451 < (num(x_80119) - 10.0)); }); (void)(q2_80123 = (q2_80123 + 24.0))) {
(void)({ const Value t182452 = P14_80118; ({ const Value t182453[] = {({ const Value t182454[] = {Value(q2_80123), Value((num(y12_80121) - 4.0)), Value((q2_80123 + 16.0)), y12_80121}; call(G.bx_3413, undefined, t182454, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t182452, NM(76), SITE(119513), t182453, uint32_t(3)); }); });
} }
return undefined;
}
// back 111734
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80546 = c[0]; 
(void)({ const Value t184904[] = {P14_80546, ({ const Value t184905[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3415, undefined, t184905, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one5_3456, undefined, t184904, uint32_t(5)); });
(void)({ const Value t184906[] = {P14_80546, ({ const Value t184907[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan2_3415, undefined, t184907, uint32_t(5)); }), Value(function(w13726, "", 0, {P14_80546}, 2))}; call(G.inside9_3420, undefined, t184906, uint32_t(3)); });
(void)({ const Value t184908 = P14_80546; ({ const Value t184909[] = {({ const Value t184910[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan2_3415, undefined, t184910, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t184908, NM(166), SITE(120317), t184909, uint32_t(2)); }); });
for (Walk t184911(listed({Value(26.0)})); t184911.next();) { Value x_80547 = t184911.now();
{
(void)({ const Value t184912 = P14_80546; ({ const Value t184913[] = {({ const Value t184914[] = {x_80547, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3414, undefined, t184914, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t184912, NM(76), SITE(120318), t184913, uint32_t(2)); }); });
(void)({ const Value t184915 = P14_80546; ({ const Value t184916[] = {({ const Value t184917[] = {x_80547, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3414, undefined, t184917, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t184915, NM(76), SITE(120319), t184916, uint32_t(3)); }); });
}
}
(void)({ const Value t184918[] = {P14_80546, TX(23), ({ const Value t184919[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3413, undefined, t184919, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184918, uint32_t(3)); });
(void)({ const Value t184920[] = {P14_80546, TX(1838), ({ const Value t184921[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3413, undefined, t184921, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184920, uint32_t(3)); });
(void)({ const Value t184922 = P14_80546; ({ const Value t184923[] = {TX(1411), ({ const Value t184924[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3413, undefined, t184924, uint32_t(5)); })}; invoke(t184922, NM(225), SITE(120320), t184923, uint32_t(2)); }); });
return undefined;
}
// draw 112719
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80765 = c[0]; 
Value R3_80766 = ({ const Value t186269[] = {TX(8820)}; call(G.m_3543, undefined, t186269, uint32_t(1)); });
(void)({ const Value t186270 = P14_80765; ({ const Value t186271[] = {R3_80766, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t186270, NM(168), SITE(120748), t186271, uint32_t(4)); }); });
(void)({ const Value t186272 = P14_80765; ({ const Value t186273[] = {R3_80766, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t186272, NM(168), SITE(120749), t186273, uint32_t(4)); }); });
(void)({ const Value t186274 = P14_80765; ({ const Value t186275[] = {({ const Value t186276[] = {TX(8821)}; call(G.s_3542, undefined, t186276, uint32_t(1)); }), Value(3.5), TX(2434), Value(1.0)}; invoke(t186274, NM(168), SITE(120750), t186275, uint32_t(4)); }); });
(void)({ const Value t186277 = P14_80765; ({ const Value t186278[] = {({ const Value t186279[] = {TX(8822)}; call(G.s_3542, undefined, t186279, uint32_t(1)); }), TX(1414)}; invoke(t186277, NM(166), SITE(120751), t186278, uint32_t(2)); }); });
{ double i_80768 = (-2.0);
for (; (i_80768 < 3.0); (i_80768 = (i_80768 + 1.0))) {
(void)({ const Value t186281 = P14_80765; ({ const Value t186282[] = {({ const Value t186283[] = {Value((i_80768 * 2.6)), Value((20.6 - (std::fabs(i_80768) * 0.2))), Value(0.5)}; call(G.ring3_3545, undefined, t186283, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t186281, NM(166), SITE(120752), t186282, uint32_t(3)); }); });
} }
(void)({ const Value t186284 = P14_80765; ({ const Value t186285[] = {({ const Value t186286[] = {TX(8823)}; call(G.s_3542, undefined, t186286, uint32_t(1)); }), TX(2434)}; invoke(t186284, NM(76), SITE(120753), t186285, uint32_t(2)); }); });
(void)({ const Value t186287 = P14_80765; ({ const Value t186288[] = {({ const Value t186289[] = {TX(8824)}; call(G.s_3542, undefined, t186289, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t186287, NM(166), SITE(120754), t186288, uint32_t(2)); }); });
(void)({ const Value t186290 = P14_80765; ({ const Value t186291[] = {TX(8825), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t186290, NM(168), SITE(120755), t186291, uint32_t(4)); }); });
Value H6_80767 = ({ const Value t186292[] = {TX(8826)}; call(G.m_3543, undefined, t186292, uint32_t(1)); });
(void)({ const Value t186293 = P14_80765; ({ const Value t186294[] = {H6_80767, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t186293, NM(166), SITE(120756), t186294, uint32_t(2)); }); });
(void)({ const Value t186295 = P14_80765; ({ const Value t186296[] = {H6_80767, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t186295, NM(201), SITE(120757), t186296, uint32_t(4)); }); });
(void)({ const Value t186297 = P14_80765; ({ const Value t186298[] = {H6_80767, Value(0.35), TX(1414), Value(0.8)}; invoke(t186297, NM(168), SITE(120758), t186298, uint32_t(4)); }); });
(void)({ const Value t186299 = P14_80765; ({ const Value t186300[] = {({ const Value t186301[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3545, undefined, t186301, uint32_t(3)); }), TX(1414)}; invoke(t186299, NM(166), SITE(120759), t186300, uint32_t(2)); }); });
(void)({ const Value t186302 = P14_80765; ({ const Value t186303[] = {({ const Value t186304[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3545, undefined, t186304, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t186302, NM(166), SITE(120760), t186303, uint32_t(3)); }); });
(void)({ const Value t186305 = P14_80765; ({ const Value t186306[] = {({ const Value t186307[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3545, undefined, t186307, uint32_t(3)); }), TX(22)}; invoke(t186305, NM(166), SITE(120761), t186306, uint32_t(2)); }); });
(void)({ const Value t186308 = P14_80765; ({ const Value t186309[] = {({ const Value t186310[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3545, undefined, t186310, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t186308, NM(168), SITE(120762), t186309, uint32_t(4)); }); });
(void)({ const Value t186311 = P14_80765; ({ const Value t186312[] = {({ const Value t186313[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3545, undefined, t186313, uint32_t(3)); }), TX(1414)}; invoke(t186311, NM(166), SITE(120763), t186312, uint32_t(2)); }); });
(void)({ const Value t186314 = P14_80765; ({ const Value t186315[] = {({ const Value t186316[] = {TX(8827)}; call(G.s_3542, undefined, t186316, uint32_t(1)); }), TX(22)}; invoke(t186314, NM(166), SITE(120764), t186315, uint32_t(2)); }); });
(void)({ const Value t186317 = P14_80765; ({ const Value t186318[] = {({ const Value t186319[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_3546, undefined, t186319, uint32_t(5)); }), TX(1414)}; invoke(t186317, NM(76), SITE(120765), t186318, uint32_t(2)); }); });
(void)({ const Value t186320 = P14_80765; ({ const Value t186321[] = {({ const Value t186322[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3545, undefined, t186322, uint32_t(3)); }), TX(2448)}; invoke(t186320, NM(166), SITE(120766), t186321, uint32_t(2)); }); });
return undefined;
}
// dash 113264
Value w13823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80897 = c[0]; 
Value TOP13_80898 = TX(9079); Value SHINY_80899 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t187420 = P14_80897; ({ const Value t187421[] = {({ const Value t187422[] = {add(TOP13_80898, TX(9080))}; call(G.s_3542, undefined, t187422, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t187420, NM(166), SITE(121134), t187421, uint32_t(2)); }); });
(void)({ const Value t187423 = P14_80897; ({ const Value t187424[] = {({ const Value t187425[] = {add(TOP13_80898, TX(9081))}; call(G.s_3542, undefined, t187425, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t187423, NM(201), SITE(121135), t187424, uint32_t(4)); }); });
(void)({ const Value t187426 = P14_80897; ({ const Value t187427[] = {({ const Value t187428[] = {TX(9082)}; call(G.s_3542, undefined, t187428, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.7)}; invoke(t187426, NM(168), SITE(121136), t187427, uint32_t(4)); }); });
(void)({ const Value t187429 = P14_80897; ({ const Value t187430[] = {({ const Value t187431[] = {TX(9083)}; call(G.s_3542, undefined, t187431, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t187429, NM(166), SITE(121137), t187430, uint32_t(2)); }); });
(void)({ const Value t187432 = P14_80897; ({ const Value t187433[] = {({ const Value t187434[] = {TX(9084)}; call(G.s_3542, undefined, t187434, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t187432, NM(168), SITE(121138), t187433, uint32_t(4)); }); });
for (Walk t187435(listed({Value((-60.0))})); t187435.next();) { Value x_80902 = t187435.now();
{
Value V3_80903 = ({ const Value t187436[] = {glue({Value((num(x_80902) - 7.0)), TX(9085), add(x_80902, Value(6.4)), TX(9086), add(x_80902, Value(7.4)), TX(8724), add(x_80902, Value(5.0)), TX(9087), Value((num(x_80902) - 6.0)), TX(9088)})}; call(G.s_3542, undefined, t187436, uint32_t(1)); });
(void)({ const Value t187437 = P14_80897; ({ const Value t187438[] = {V3_80903, TX(1414)}; invoke(t187437, NM(166), SITE(121139), t187438, uint32_t(2)); }); });
(void)({ const Value t187439 = P14_80897; ({ const Value t187440[] = {V3_80903, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t187439, NM(168), SITE(121140), t187440, uint32_t(4)); }); });
{ double i_80904 = 0.0;
for (; (i_80904 < 8.0); (i_80904 = (i_80904 + 1.0))) {
(void)({ const Value t187442 = P14_80897; ({ const Value t187443[] = {glue({TX(1625), Value((num(x_80902) - 6.0)), TX(25), ({ const Value t187444[] = {Value(((-28.0) - (i_80904 * 2.2)))}; call(G.n2_3540, undefined, t187444, uint32_t(1)); }), TX(2426), add(x_80902, Value(6.4)), TX(25), ({ const Value t187445[] = {Value(((-27.0) - (i_80904 * 2.2)))}; call(G.n2_3540, undefined, t187445, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t187442, NM(168), SITE(121141), t187443, uint32_t(4)); }); });
} }
}
}
for (Walk t187446(listed({TX(9089), TX(9090)})); t187446.next();) { Value q2_80905 = t187446.now();
{
(void)({ const Value t187447 = P14_80897; ({ const Value t187448[] = {({ const Value t187449[] = {q2_80905}; call(G.s_3542, undefined, t187449, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t187447, NM(166), SITE(121142), t187448, uint32_t(2)); }); });
(void)({ const Value t187450 = P14_80897; ({ const Value t187451[] = {({ const Value t187452[] = {q2_80905}; call(G.s_3542, undefined, t187452, uint32_t(1)); }), Value((equal(element(q2_80905, 0.0), TX(1362)) ? (-49.0) : 27.0)), Value((equal(element(q2_80905, 0.0), TX(1362)) ? (-40.0) : 38.0)), SHINY_80899}; invoke(t187450, NM(1752), SITE(121143), t187451, uint32_t(4)); }); });
(void)({ const Value t187453 = P14_80897; ({ const Value t187454[] = {({ const Value t187455[] = {q2_80905}; call(G.s_3542, undefined, t187455, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t187453, NM(168), SITE(121144), t187454, uint32_t(4)); }); });
}
}
(void)({ const Value t187456 = P14_80897; ({ const Value t187457[] = {({ const Value t187458[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3546, undefined, t187458, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t187456, NM(166), SITE(121145), t187457, uint32_t(2)); }); });
(void)({ const Value t187459 = P14_80897; ({ const Value t187460[] = {({ const Value t187461[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3546, undefined, t187461, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t187459, NM(168), SITE(121146), t187460, uint32_t(4)); }); });
(void)({ const Value t187462 = P14_80897; ({ const Value t187463[] = {({ const Value t187464[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3545, undefined, t187464, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t187462, NM(166), SITE(121147), t187463, uint32_t(2)); }); });
(void)({ const Value t187465 = P14_80897; ({ const Value t187466[] = {({ const Value t187467[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3545, undefined, t187467, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t187465, NM(168), SITE(121148), t187466, uint32_t(4)); }); });
(void)({ const Value t187468 = P14_80897; ({ const Value t187469[] = {TX(9091), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t187468, NM(168), SITE(121149), t187469, uint32_t(4)); }); });
for (Walk t187470(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t187470.next();) { Value y_80906 = t187470.now();
(void)({ const Value t187471 = P14_80897; ({ const Value t187472[] = {({ const Value t187473[] = {Value((-31.0)), y_80906, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_3546, undefined, t187473, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t187471, NM(166), SITE(121150), t187472, uint32_t(2)); }); });
}
Value H6_80900 = ({ const Value t187474[] = {TX(9092)}; call(G.m_3543, undefined, t187474, uint32_t(1)); });
(void)({ const Value t187475 = P14_80897; ({ const Value t187476[] = {H6_80900, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t187475, NM(166), SITE(121151), t187476, uint32_t(2)); }); });
(void)({ const Value t187477 = P14_80897; ({ const Value t187478[] = {H6_80900, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t187477, NM(201), SITE(121152), t187478, uint32_t(4)); }); });
(void)({ const Value t187479 = P14_80897; ({ const Value t187480[] = {H6_80900, Value(0.4), TX(1414), Value(0.8)}; invoke(t187479, NM(168), SITE(121153), t187480, uint32_t(4)); }); });
(void)({ const Value t187481 = P14_80897; ({ const Value t187482[] = {({ const Value t187483[] = {TX(9093)}; call(G.m_3543, undefined, t187483, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t187481, NM(168), SITE(121154), t187482, uint32_t(4)); }); });
(void)({ const Value t187484 = P14_80897; ({ const Value t187485[] = {({ const Value t187486[] = {TX(9094)}; call(G.m_3543, undefined, t187486, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t187484, NM(166), SITE(121155), t187485, uint32_t(2)); }); });
for (Walk t187487(listed({Value((-1.0)), Value(1.0)})); t187487.next();) { Value k_80907 = t187487.now();
{
Value T4_80908 = ({ const Value t187488[] = {add(({ const Value t187491 = ({ const Value t187489 = listed({TX(9095), TX(9096), TX(9097), TX(9098), TX(9099), TX(9100), TX(9101), TX(9102), TX(9103), TX(9104)}); ({ const Value t187490[] = {Value(function(w13824, "", 1, {k_80907}, 2))}; invoke(t187489, NM(41), SITE(121156), t187490, uint32_t(1)); }); }); ({ const Value t187492[] = {TX(190)}; invoke(t187491, NM(42), SITE(121157), t187492, uint32_t(1)); }); }), TX(8993))}; call(G.s_3542, undefined, t187488, uint32_t(1)); });
(void)({ const Value t187493 = P14_80897; ({ const Value t187494[] = {T4_80908, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t187493, NM(166), SITE(121158), t187494, uint32_t(2)); }); });
(void)({ const Value t187495 = P14_80897; ({ const Value t187496[] = {T4_80908, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t187495, NM(168), SITE(121159), t187496, uint32_t(4)); }); });
(void)({ const Value t187497 = P14_80897; ({ const Value t187498[] = {T4_80908, Value(0.65), TX(2466), Value(1.0)}; invoke(t187497, NM(168), SITE(121160), t187498, uint32_t(4)); }); });
(void)({ const Value t187499 = P14_80897; ({ const Value t187500[] = {T4_80908, Value(0.22), TX(1557), Value(0.7)}; invoke(t187499, NM(168), SITE(121161), t187500, uint32_t(4)); }); });
}
}
(void)({ const Value t187501 = P14_80897; ({ const Value t187502[] = {({ const Value t187503[] = {TX(9105)}; call(G.m_3543, undefined, t187503, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t187501, NM(166), SITE(121162), t187502, uint32_t(2)); }); });
(void)({ const Value t187504 = P14_80897; ({ const Value t187505[] = {({ const Value t187506[] = {TX(9105)}; call(G.m_3543, undefined, t187506, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t187504, NM(168), SITE(121163), t187505, uint32_t(4)); }); });
(void)({ const Value t187507 = P14_80897; ({ const Value t187508[] = {({ const Value t187509[] = {TX(9106)}; call(G.m_3543, undefined, t187509, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t187507, NM(166), SITE(121164), t187508, uint32_t(2)); }); });
for (Walk t187510(listed({Value(42.0), Value(57.0)})); t187510.next();) { Value x_80912 = t187510.now();
{
(void)({ const Value t187511 = P14_80897; ({ const Value t187512[] = {({ const Value t187513[] = {x_80912, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3546, undefined, t187513, uint32_t(5)); }), TX(1414)}; invoke(t187511, NM(166), SITE(121165), t187512, uint32_t(2)); }); });
(void)({ const Value t187514 = P14_80897; ({ const Value t187515[] = {({ const Value t187516[] = {x_80912, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3546, undefined, t187516, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t187514, NM(168), SITE(121166), t187515, uint32_t(4)); }); });
{ double i_80913 = 0.0;
for (; (i_80913 < 4.0); (i_80913 = (i_80913 + 1.0))) {
(void)({ const Value t187518 = P14_80897; ({ const Value t187519[] = {glue({TX(1625), Value((num(x_80912) - 6.0)), TX(25), ({ const Value t187520[] = {Value(((-27.6) + (i_80913 * 1.75)))}; call(G.n2_3540, undefined, t187520, uint32_t(1)); }), TX(9107)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t187518, NM(168), SITE(121167), t187519, uint32_t(4)); }); });
} }
(void)({ const Value t187521 = P14_80897; ({ const Value t187522[] = {glue({TX(1625), x_80912, TX(9108)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t187521, NM(168), SITE(121168), t187522, uint32_t(4)); }); });
}
}
Value S37_80901 = ({ const Value t187523[] = {TX(9109)}; call(G.s_3542, undefined, t187523, uint32_t(1)); });
(void)({ const Value t187524 = P14_80897; ({ const Value t187525[] = {S37_80901, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t187524, NM(166), SITE(121169), t187525, uint32_t(2)); }); });
(void)({ const Value t187526 = P14_80897; ({ const Value t187527[] = {S37_80901, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t187526, NM(168), SITE(121170), t187527, uint32_t(4)); }); });
(void)({ const Value t187528 = P14_80897; ({ const Value t187529[] = {({ const Value t187530[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3546, undefined, t187530, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t187528, NM(166), SITE(121171), t187529, uint32_t(2)); }); });
(void)({ const Value t187531 = P14_80897; ({ const Value t187532[] = {({ const Value t187533[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3546, undefined, t187533, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t187531, NM(201), SITE(121172), t187532, uint32_t(4)); }); });
for (Walk t187534(({ const Value t187536 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t187536, NM(3), SITE(121173), nullptr, uint32_t(0)); })); t187534.next();) { const Value t187535 = listOf(t187534.now()); Value i_80914 = element(t187535, 0.0); Value y_80915 = element(t187535, 1.0);
(void)({ const Value t187537 = P14_80897; ({ const Value t187538[] = {glue({TX(9110), y_80915, TX(2430), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_80914)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t187537, NM(168), SITE(121174), t187538, uint32_t(4)); }); });
}
(void)({ const Value t187539 = P14_80897; ({ const Value t187540[] = {({ const Value t187541[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3545, undefined, t187541, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t187539, NM(166), SITE(121175), t187540, uint32_t(3)); }); });
(void)({ const Value t187542 = P14_80897; ({ const Value t187543[] = {({ const Value t187544[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3545, undefined, t187544, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t187542, NM(166), SITE(121176), t187543, uint32_t(2)); }); });
(void)({ const Value t187545 = P14_80897; ({ const Value t187546[] = {({ const Value t187547[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3545, undefined, t187547, uint32_t(3)); }), Value(0.7), TX(2466), Value(1.0)}; invoke(t187545, NM(168), SITE(121177), t187546, uint32_t(4)); }); });
for (Walk t187548(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t187548.next();) { Value x_80916 = t187548.now();
for (Walk t187549(listed({Value((-44.0)), Value((-46.6))})); t187549.next();) { Value y_80917 = t187549.now();
(void)({ const Value t187550 = P14_80897; ({ const Value t187551[] = {({ const Value t187552[] = {x_80916, y_80917, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_3546, undefined, t187552, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t187550, NM(166), SITE(121178), t187551, uint32_t(2)); }); });
}
}
(void)({ const Value t187553 = P14_80897; ({ const Value t187554[] = {({ const Value t187555[] = {TX(9111)}; call(G.s_3542, undefined, t187555, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t187553, NM(166), SITE(121179), t187554, uint32_t(2)); }); });
for (Walk t187556(listed({Value(41.0), Value(50.0), Value(59.0)})); t187556.next();) { Value x_80918 = t187556.now();
{
(void)({ const Value t187557 = P14_80897; ({ const Value t187558[] = {({ const Value t187559[] = {x_80918, Value((-53.6)), Value(3.0)}; call(G.ring3_3545, undefined, t187559, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t187557, NM(166), SITE(121180), t187558, uint32_t(2)); }); });
(void)({ const Value t187560 = P14_80897; ({ const Value t187561[] = {({ const Value t187562[] = {x_80918, Value((-53.6)), Value(2.8)}; call(G.ring3_3545, undefined, t187562, uint32_t(3)); }), Value(0.9), TX(2466), Value(0.95)}; invoke(t187560, NM(168), SITE(121181), t187561, uint32_t(4)); }); });
(void)({ const Value t187563 = P14_80897; ({ const Value t187564[] = {glue({TX(1625), x_80918, TX(9112)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t187563, NM(168), SITE(121182), t187564, uint32_t(4)); }); });
}
}
{ double x_80919 = 39.0;
for (; (x_80919 < 63.0); (void)(x_80919 = (x_80919 + 4.0))) {
(void)({ const Value t187566 = P14_80897; ({ const Value t187567[] = {({ const Value t187568[] = {Value(x_80919), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_3546, undefined, t187568, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t187566, NM(166), SITE(121183), t187567, uint32_t(2)); }); });
} }
(void)({ const Value t187569 = P14_80897; ({ const Value t187570[] = {({ const Value t187571[] = {TX(9113)}; call(G.s_3542, undefined, t187571, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t187569, NM(166), SITE(121184), t187570, uint32_t(2)); }); });
(void)({ const Value t187572 = P14_80897; ({ const Value t187573[] = {({ const Value t187574[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3545, undefined, t187574, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t187572, NM(166), SITE(121185), t187573, uint32_t(2)); }); });
(void)({ const Value t187575 = P14_80897; ({ const Value t187576[] = {({ const Value t187577[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3545, undefined, t187577, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t187575, NM(168), SITE(121186), t187576, uint32_t(4)); }); });
(void)({ const Value t187578 = P14_80897; ({ const Value t187579[] = {({ const Value t187580[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3545, undefined, t187580, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t187578, NM(201), SITE(121187), t187579, uint32_t(4)); }); });
for (Walk t187581(listed({Value(45.4), Value(50.0), Value(54.6)})); t187581.next();) { Value x_80920 = t187581.now();
(void)({ const Value t187582 = P14_80897; ({ const Value t187583[] = {glue({TX(1625), x_80920, TX(9114)}), Value(1.1), TX(1414), Value(1.0)}; invoke(t187582, NM(168), SITE(121188), t187583, uint32_t(4)); }); });
}
(void)({ const Value t187584 = P14_80897; ({ const Value t187585[] = {TX(9115), Value(1.1), TX(1414), Value(1.0)}; invoke(t187584, NM(168), SITE(121189), t187585, uint32_t(4)); }); });
(void)({ const Value t187586 = P14_80897; ({ const Value t187587[] = {TX(9116), Value(1.1), TX(1414), Value(1.0)}; invoke(t187586, NM(168), SITE(121190), t187587, uint32_t(4)); }); });
(void)({ const Value t187588 = P14_80897; ({ const Value t187589[] = {({ const Value t187590[] = {TX(9117)}; call(G.s_3542, undefined, t187590, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1557)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t187588, NM(1752), SITE(121191), t187589, uint32_t(4)); }); });
(void)({ const Value t187591 = P14_80897; ({ const Value t187592[] = {({ const Value t187593[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_3546, undefined, t187593, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1557)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t187591, NM(1752), SITE(121192), t187592, uint32_t(4)); }); });
for (Walk t187594(listed({Value((-61.4)), Value((-65.2))})); t187594.next();) { Value y_80921 = t187594.now();
(void)({ const Value t187595 = P14_80897; ({ const Value t187596[] = {glue({TX(9118), y_80921, TX(9119)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t187595, NM(168), SITE(121193), t187596, uint32_t(4)); }); });
}
(void)({ const Value t187597 = P14_80897; ({ const Value t187598[] = {({ const Value t187599[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3545, undefined, t187599, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t187597, NM(166), SITE(121194), t187598, uint32_t(2)); }); });
(void)({ const Value t187600 = P14_80897; ({ const Value t187601[] = {({ const Value t187602[] = {TX(8902)}; call(G.s_3542, undefined, t187602, uint32_t(1)); }), TX(1414)}; invoke(t187600, NM(166), SITE(121195), t187601, uint32_t(2)); }); });
(void)({ const Value t187603 = P14_80897; ({ const Value t187604[] = {({ const Value t187605[] = {TX(8991)}; call(G.s_3542, undefined, t187605, uint32_t(1)); }), TX(1414)}; invoke(t187603, NM(166), SITE(121196), t187604, uint32_t(2)); }); });
(void)({ const Value t187606 = P14_80897; ({ const Value t187607[] = {({ const Value t187608[] = {TX(8992)}; call(G.s_3542, undefined, t187608, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t187606, NM(166), SITE(121197), t187607, uint32_t(2)); }); });
return undefined;
}
// dash 115298
Value w13914(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81518 = c[0]; 
Value d_81519 = ({ const Value t191561[] = {TX(9807)}; call(G.shut_3569, undefined, t191561, uint32_t(1)); });
(void)({ const Value t191562 = P14_81518; ({ const Value t191563[] = {d_81519, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t191562, NM(166), SITE(122568), t191563, uint32_t(2)); }); });
(void)({ const Value t191564 = P14_81518; ({ const Value t191565[] = {d_81519, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t191564, NM(201), SITE(122569), t191565, uint32_t(4)); }); });
(void)({ const Value t191566 = P14_81518; ({ const Value t191567[] = {({ const Value t191568[] = {TX(9808)}; call(G.run4_3570, undefined, t191568, uint32_t(1)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t191566, NM(168), SITE(122570), t191567, uint32_t(4)); }); });
(void)({ const Value t191569 = P14_81518; ({ const Value t191570[] = {({ const Value t191571[] = {TX(9809)}; call(G.shut_3569, undefined, t191571, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t191569, NM(201), SITE(122571), t191570, uint32_t(4)); }); });
(void)({ const Value t191572 = P14_81518; ({ const Value t191573[] = {({ const Value t191574[] = {TX(9810)}; call(G.shut_3569, undefined, t191574, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t191572, NM(166), SITE(122572), t191573, uint32_t(2)); }); });
(void)({ const Value t191575 = P14_81518; ({ const Value t191576[] = {({ const Value t191577[] = {TX(9811)}; call(G.run4_3570, undefined, t191577, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t191575, NM(168), SITE(122573), t191576, uint32_t(4)); }); });
(void)({ const Value t191578 = P14_81518; ({ const Value t191579[] = {({ const Value t191580[] = {TX(9812)}; call(G.shut_3569, undefined, t191580, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t191578, NM(201), SITE(122574), t191579, uint32_t(4)); }); });
(void)({ const Value t191581 = P14_81518; ({ const Value t191582[] = {({ const Value t191583[] = {TX(9813)}; call(G.run4_3570, undefined, t191583, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t191581, NM(168), SITE(122575), t191582, uint32_t(4)); }); });
for (Walk t191584(listed({Value((-45.6)), Value((-32.6))})); t191584.next();) { Value x_81520 = t191584.now();
{
(void)({ const Value t191585 = P14_81518; ({ const Value t191586[] = {({ const Value t191587[] = {x_81520, Value((-29.4)), Value(5.2)}; call(G.ov2_3571, undefined, t191587, uint32_t(3)); }), TX(1414)}; invoke(t191585, NM(166), SITE(122576), t191586, uint32_t(2)); }); });
(void)({ const Value t191588 = P14_81518; ({ const Value t191589[] = {({ const Value t191590[] = {x_81520, Value((-29.4)), Value(5.2)}; call(G.ov2_3571, undefined, t191590, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t191588, NM(168), SITE(122577), t191589, uint32_t(4)); }); });
for (Walk t191591(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t191591.next();) { Value y_81521 = t191591.now();
(void)({ const Value t191592 = P14_81518; ({ const Value t191593[] = {glue({TX(1625), Value((num(x_81520) - 4.0)), TX(25), y_81521, TX(9814)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t191592, NM(168), SITE(122578), t191593, uint32_t(4)); }); });
}
(void)({ const Value t191594 = P14_81518; ({ const Value t191595[] = {glue({TX(1625), x_81520, TX(9815)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t191594, NM(168), SITE(122579), t191595, uint32_t(4)); }); });
}
}
(void)({ const Value t191596 = P14_81518; ({ const Value t191597[] = {({ const Value t191598[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_3571, undefined, t191598, uint32_t(3)); }), TX(22)}; invoke(t191596, NM(166), SITE(122580), t191597, uint32_t(2)); }); });
(void)({ const Value t191599 = P14_81518; ({ const Value t191600[] = {({ const Value t191601[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_3572, undefined, t191601, uint32_t(5)); }), TX(1414)}; invoke(t191599, NM(166), SITE(122581), t191600, uint32_t(2)); }); });
for (Walk t191602(listed({Value((-38.4)), Value((-41.0))})); t191602.next();) { Value y_81522 = t191602.now();
(void)({ const Value t191603 = P14_81518; ({ const Value t191604[] = {glue({TX(9816), y_81522, TX(9817)}), Value(0.4), TX(2448), Value(0.8)}; invoke(t191603, NM(168), SITE(122582), t191604, uint32_t(4)); }); });
}
(void)({ const Value t191605 = P14_81518; ({ const Value t191606[] = {({ const Value t191607[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_3571, undefined, t191607, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t191605, NM(166), SITE(122583), t191606, uint32_t(2)); }); });
(void)({ const Value t191608 = P14_81518; ({ const Value t191609[] = {({ const Value t191610[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_3572, undefined, t191610, uint32_t(4)); }), TX(2466), Value(0.8)}; invoke(t191608, NM(166), SITE(122584), t191609, uint32_t(3)); }); });
(void)({ const Value t191611 = P14_81518; ({ const Value t191612[] = {({ const Value t191613[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_3572, undefined, t191613, uint32_t(4)); }), TX(2466), Value(0.8)}; invoke(t191611, NM(166), SITE(122585), t191612, uint32_t(3)); }); });
(void)({ const Value t191614 = P14_81518; ({ const Value t191615[] = {({ const Value t191616[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_3572, undefined, t191616, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t191614, NM(166), SITE(122586), t191615, uint32_t(2)); }); });
(void)({ const Value t191617 = P14_81518; ({ const Value t191618[] = {({ const Value t191619[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_3572, undefined, t191619, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t191617, NM(166), SITE(122587), t191618, uint32_t(3)); }); });
(void)({ const Value t191620 = P14_81518; ({ const Value t191621[] = {({ const Value t191622[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_3571, undefined, t191622, uint32_t(3)); }), TX(2448), Value(0.7)}; invoke(t191620, NM(166), SITE(122588), t191621, uint32_t(3)); }); });
(void)({ const Value t191623 = P14_81518; ({ const Value t191624[] = {({ const Value t191625[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_3571, undefined, t191625, uint32_t(3)); }), TX(2448), Value(0.7)}; invoke(t191623, NM(166), SITE(122589), t191624, uint32_t(3)); }); });
(void)({ const Value t191626 = P14_81518; ({ const Value t191627[] = {({ const Value t191628[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3571, undefined, t191628, uint32_t(3)); }), TX(1414)}; invoke(t191626, NM(166), SITE(122590), t191627, uint32_t(2)); }); });
(void)({ const Value t191629 = P14_81518; ({ const Value t191630[] = {({ const Value t191631[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3571, undefined, t191631, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t191629, NM(168), SITE(122591), t191630, uint32_t(4)); }); });
for (Walk t191632(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t191632.next();) { Value y_81523 = t191632.now();
(void)({ const Value t191633 = P14_81518; ({ const Value t191634[] = {glue({TX(9818), y_81523, TX(9819)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t191633, NM(168), SITE(122592), t191634, uint32_t(4)); }); });
}
(void)({ const Value t191635 = P14_81518; ({ const Value t191636[] = {({ const Value t191637[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3571, undefined, t191637, uint32_t(3)); }), TX(1414)}; invoke(t191635, NM(166), SITE(122593), t191636, uint32_t(2)); }); });
(void)({ const Value t191638 = P14_81518; ({ const Value t191639[] = {({ const Value t191640[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3571, undefined, t191640, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t191638, NM(168), SITE(122594), t191639, uint32_t(4)); }); });
for (Walk t191641(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t191641.next();) { Value y_81524 = t191641.now();
(void)({ const Value t191642 = P14_81518; ({ const Value t191643[] = {glue({TX(9820), y_81524, TX(9814)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t191642, NM(168), SITE(122595), t191643, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 116573
Value w13959(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81716 = c[0]; 
Value s2_81717 = ({ const Value t194208[] = {TX(10321)}; call(G.half2_3567, undefined, t194208, uint32_t(1)); });
(void)({ const Value t194209 = P14_81716; ({ const Value t194210[] = {s2_81717, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t194209, NM(166), SITE(123437), t194210, uint32_t(3)); }); });
(void)({ const Value t194211 = P14_81716; ({ const Value t194212[] = {({ const Value t194213[] = {TX(10322)}; call(G.arch2_3568, undefined, t194213, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.75)}; invoke(t194211, NM(168), SITE(123438), t194212, uint32_t(4)); }); });
(void)({ const Value t194214 = P14_81716; ({ const Value t194215[] = {({ const Value t194216[] = {TX(10323)}; call(G.run4_3570, undefined, t194216, uint32_t(1)); }), Value(0.5), TX(1557), Value(0.3)}; invoke(t194214, NM(168), SITE(123439), t194215, uint32_t(4)); }); });
Value n3_81718 = ({ const Value t194217[] = {TX(10324)}; call(G.half2_3567, undefined, t194217, uint32_t(1)); });
(void)({ const Value t194218 = P14_81716; ({ const Value t194219[] = {n3_81718, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t194218, NM(166), SITE(123440), t194219, uint32_t(2)); }); });
(void)({ const Value t194220 = P14_81716; ({ const Value t194221[] = {n3_81718, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t194220, NM(201), SITE(123441), t194221, uint32_t(4)); }); });
return undefined;
}
// bonnet 116719
Value w13964(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81744 = c[0]; 
Value g_81745 = ({ const Value t194479[] = {TX(10373)}; call(G.half2_3567, undefined, t194479, uint32_t(1)); });
(void)({ const Value t194480 = P14_81744; ({ const Value t194481[] = {g_81745}; invoke(t194480, NM(166), SITE(123526), t194481, uint32_t(1)); }); });
(void)({ const Value t194482 = P14_81744; ({ const Value t194483[] = {g_81745, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.6), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t194482, NM(201), SITE(123527), t194483, uint32_t(4)); }); });
(void)({ const Value t194484 = P14_81744; ({ const Value t194485[] = {g_81745, Value(0.45), TX(2429), Value(0.7)}; invoke(t194484, NM(168), SITE(123528), t194485, uint32_t(4)); }); });
(void)({ const Value t194486 = P14_81744; ({ const Value t194487[] = {TX(10374), Value(0.35), TX(2429), Value(0.4)}; invoke(t194486, NM(1753), SITE(123529), t194487, uint32_t(4)); }); });
return undefined;
}
// front 117395
Value w13999(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81934 = c[0]; 
Value D9_81935 = ({ const Value t195556[] = {G.F19_3633}; call(G.sym_3618, undefined, t195556, uint32_t(1)); });
(void)({ const Value t195557 = P14_81934; ({ const Value t195558[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t195557, NM(518), SITE(123938), t195558, uint32_t(3)); }); });
(void)({ const Value t195559 = P14_81934; ({ const Value t195560[] = {D9_81935}; invoke(t195559, NM(166), SITE(123939), t195560, uint32_t(1)); }); });
(void)({ const Value t195561[] = {P14_81934, D9_81935, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3622, undefined, t195561, uint32_t(5)); });
Value W8_81936 = TX(10583);
(void)({ const Value t195562[] = {P14_81934, W8_81936, TX(10584), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3625, undefined, t195562, uint32_t(6)); });
(void)({ const Value t195563 = P14_81934; ({ const Value t195564[] = {({ const Value t195565[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3621, undefined, t195565, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t195563, NM(166), SITE(123940), t195564, uint32_t(3)); }); });
(void)({ const Value t195566 = P14_81934; ({ const Value t195567[] = {TX(10585), Value(0.9), TX(1414), Value(1.0)}; invoke(t195566, NM(168), SITE(123941), t195567, uint32_t(4)); }); });
(void)({ const Value t195568 = P14_81934; ({ const Value t195569[] = {TX(10586), Value(0.9), TX(1414), Value(1.0)}; invoke(t195568, NM(168), SITE(123942), t195569, uint32_t(4)); }); });
Value N8_81937 = TX(10587);
(void)({ const Value t195570 = P14_81934; ({ const Value t195571[] = {N8_81937, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.4), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1406), Value(0.2)})})}; invoke(t195570, NM(201), SITE(123943), t195571, uint32_t(4)); }); });
(void)({ const Value t195572 = P14_81934; ({ const Value t195573[] = {TX(10588), Value(0.5), TX(2429), Value(0.8)}; invoke(t195572, NM(1753), SITE(123944), t195573, uint32_t(4)); }); });
(void)({ const Value t195574 = P14_81934; ({ const Value t195575[] = {TX(10589), Value(1.6), TX(1406), Value(0.3)}; invoke(t195574, NM(1753), SITE(123945), t195575, uint32_t(4)); }); });
Value G15_81938 = TX(10590);
(void)({ const Value t195576 = P14_81934; ({ const Value t195577[] = {G15_81938, TX(1414)}; invoke(t195576, NM(166), SITE(123946), t195577, uint32_t(2)); }); });
for (Walk t195578(listed({Value(65.8), Value(69.2)})); t195578.next();) { Value y_81944 = t195578.now();
{
(void)({ const Value t195579 = P14_81934; ({ const Value t195580[] = {glue({TX(10591), Value((num(y_81944) - 0.75)), TX(10592)})}; invoke(t195579, NM(166), SITE(123947), t195580, uint32_t(1)); }); });
(void)({ const Value t195581 = P14_81934; ({ const Value t195582[] = {glue({TX(10591), add(y_81944, Value(0.6)), TX(10593)}), Value(0.4), TX(1345), Value(0.6)}; invoke(t195581, NM(168), SITE(123948), t195582, uint32_t(4)); }); });
}
}
(void)({ const Value t195583 = P14_81934; ({ const Value t195584[] = {G15_81938, Value(0.5), TX(2429), Value(0.8)}; invoke(t195583, NM(168), SITE(123949), t195584, uint32_t(4)); }); });
(void)({ const Value t195585 = P14_81934; ({ const Value t195586[] = {({ const Value t195587[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3620, undefined, t195587, uint32_t(3)); }), TX(1436)}; invoke(t195585, NM(166), SITE(123950), t195586, uint32_t(2)); }); });
(void)({ const Value t195588 = P14_81934; ({ const Value t195589[] = {({ const Value t195590[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3620, undefined, t195590, uint32_t(3)); }), TX(2448), Value(0.9)}; invoke(t195588, NM(166), SITE(123951), t195589, uint32_t(3)); }); });
(void)({ const Value t195591 = P14_81934; ({ const Value t195592[] = {({ const Value t195593[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3620, undefined, t195593, uint32_t(3)); }), TX(1414), Value(0.75)}; invoke(t195591, NM(166), SITE(123952), t195592, uint32_t(3)); }); });
Value L2_81939 = TX(10594);
(void)({ const Value t195594 = P14_81934; ({ const Value t195595[] = {L2_81939, TX(1414)}; invoke(t195594, NM(76), SITE(123953), t195595, uint32_t(2)); }); });
(void)({ const Value t195596 = P14_81934; ({ const Value t195597[] = {TX(10595), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t195596, NM(76), SITE(123954), t195597, uint32_t(2)); }); });
(void)({ const Value t195598 = P14_81934; ({ const Value t195599[] = {({ const Value t195600[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3620, undefined, t195600, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t195598, NM(76), SITE(123955), t195599, uint32_t(2)); }); });
(void)({ const Value t195601 = P14_81934; ({ const Value t195602[] = {TX(173), ({ const Value t195603[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3620, undefined, t195603, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t195601, NM(225), SITE(123956), t195602, uint32_t(3)); }); });
(void)({ const Value t195604 = P14_81934; ({ const Value t195605[] = {({ const Value t195606[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3620, undefined, t195606, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t195604, NM(76), SITE(123957), t195605, uint32_t(2)); }); });
(void)({ const Value t195607 = P14_81934; ({ const Value t195608[] = {TX(8301), ({ const Value t195609[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3620, undefined, t195609, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t195607, NM(225), SITE(123958), t195608, uint32_t(3)); }); });
(void)({ const Value t195610 = P14_81934; ({ const Value t195611[] = {TX(1838), ({ const Value t195612[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3620, undefined, t195612, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t195610, NM(225), SITE(123959), t195611, uint32_t(3)); }); });
(void)({ const Value t195613 = P14_81934; ({ const Value t195614[] = {({ const Value t195615[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3620, undefined, t195615, uint32_t(3)); }), TX(2448), Value(0.7)}; invoke(t195613, NM(76), SITE(123960), t195614, uint32_t(3)); }); });
(void)({ const Value t195616 = P14_81934; ({ const Value t195617[] = {TX(10596), Value(0.3), TX(2448), Value(0.6)}; invoke(t195616, NM(1753), SITE(123961), t195617, uint32_t(4)); }); });
(void)({ const Value t195618 = P14_81934; ({ const Value t195619[] = {L2_81939, Value(0.5), TX(2429), Value(0.8)}; invoke(t195618, NM(1753), SITE(123962), t195619, uint32_t(4)); }); });
Value S37_81940 = TX(10597);
(void)({ const Value t195620 = P14_81934; ({ const Value t195621[] = {S37_81940, TX(2434)}; invoke(t195620, NM(166), SITE(123963), t195621, uint32_t(2)); }); });
(void)({ const Value t195622 = P14_81934; ({ const Value t195623[] = {S37_81940, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t195622, NM(201), SITE(123964), t195623, uint32_t(4)); }); });
(void)({ const Value t195624 = P14_81934; ({ const Value t195625[] = {S37_81940, Value(0.4), TX(2429), Value(0.8)}; invoke(t195624, NM(168), SITE(123965), t195625, uint32_t(4)); }); });
(void)({ const Value t195626 = P14_81934; ({ const Value t195627[] = {TX(10598), Value(0.4), TX(2429), Value(0.35)}; invoke(t195626, NM(168), SITE(123966), t195627, uint32_t(4)); }); });
Value A3_81941 = TX(10599); Value C4_81942 = TX(10600);
(void)({ const Value t195628 = P14_81934; ({ const Value t195629[] = {A3_81941, TX(1414)}; invoke(t195628, NM(166), SITE(123967), t195629, uint32_t(2)); }); });
(void)({ const Value t195630 = P14_81934; ({ const Value t195631[] = {C4_81942, TX(1414)}; invoke(t195630, NM(76), SITE(123968), t195631, uint32_t(2)); }); });
for (Walk t195632(listed({Value(30.4), Value(33.4), Value(36.4)})); t195632.next();) { Value y_81945 = t195632.now();
{
(void)({ const Value t195633 = P14_81934; ({ const Value t195634[] = {glue({TX(10601), y_81945, TX(10602)}), Value(0.7), TX(2448), Value(0.5)}; invoke(t195633, NM(168), SITE(123969), t195634, uint32_t(4)); }); });
(void)({ const Value t195635 = P14_81934; ({ const Value t195636[] = {glue({TX(10603), y_81945, TX(10604), y_81945}), Value(0.7), TX(2448), Value(0.5)}; invoke(t195635, NM(1753), SITE(123970), t195636, uint32_t(4)); }); });
}
}
(void)({ const Value t195637 = P14_81934; ({ const Value t195638[] = {A3_81941, Value(0.45), TX(2429), Value(0.7)}; invoke(t195637, NM(168), SITE(123971), t195638, uint32_t(4)); }); });
(void)({ const Value t195639 = P14_81934; ({ const Value t195640[] = {C4_81942, Value(0.45), TX(2429), Value(0.7)}; invoke(t195639, NM(1753), SITE(123972), t195640, uint32_t(4)); }); });
(void)({ const Value t195641 = P14_81934; ({ const Value t195642[] = {({ const Value t195643[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3621, undefined, t195643, uint32_t(5)); }), TX(1414)}; invoke(t195641, NM(166), SITE(123973), t195642, uint32_t(2)); }); });
(void)({ const Value t195644 = P14_81934; ({ const Value t195645[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t195644, NM(547), SITE(123974), t195645, uint32_t(4)); }); });
Value U2_81943 = ({ const Value t195646[] = {TX(10605)}; call(G.sym_3618, undefined, t195646, uint32_t(1)); });
(void)({ const Value t195647 = P14_81934; ({ const Value t195648[] = {U2_81943, TX(2434)}; invoke(t195647, NM(166), SITE(123975), t195648, uint32_t(2)); }); });
(void)({ const Value t195649 = P14_81934; ({ const Value t195650[] = {U2_81943, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1414), Value(0.7)}), listed({Value(0.7), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t195649, NM(201), SITE(123976), t195650, uint32_t(4)); }); });
(void)({ const Value t195651 = P14_81934; ({ const Value t195652[] = {TX(10606), TX(1414)}; invoke(t195651, NM(166), SITE(123977), t195652, uint32_t(2)); }); });
(void)({ const Value t195653 = P14_81934; ({ const Value t195654[] = {TX(10607), Value(0.4), TX(2429), Value(0.5)}; invoke(t195653, NM(1753), SITE(123978), t195654, uint32_t(4)); }); });
return undefined;
}
// bonnet 119830
Value w14106(const Call& c) { (void)c;     Value P14_82534 = c[0]; 
Value d_82535 = TX(11459);
(void)({ const Value t199793 = P14_82534; ({ const Value t199794[] = {d_82535, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t199793, NM(201), SITE(125605), t199794, uint32_t(4)); }); });
(void)({ const Value t199795 = P14_82534; ({ const Value t199796[] = {TX(11460), Value(0.6), TX(1345), Value(0.5)}; invoke(t199795, NM(168), SITE(125606), t199796, uint32_t(4)); }); });
(void)({ const Value t199797 = P14_82534; ({ const Value t199798[] = {TX(11461), Value(0.6), TX(1345), Value(0.5)}; invoke(t199797, NM(168), SITE(125607), t199798, uint32_t(4)); }); });
(void)({ const Value t199799 = P14_82534; ({ const Value t199800[] = {TX(11462), Value(0.8), TX(1414), Value(0.9)}; invoke(t199799, NM(168), SITE(125608), t199800, uint32_t(4)); }); });
return undefined;
}
// draw 120498
Value w14136(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82730 = c[0]; 
(void)({ const Value t200908 = P14_82730; ({ const Value t200909[] = {({ const Value t200910[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_3620, undefined, t200910, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t200908, NM(168), SITE(126037), t200909, uint32_t(4)); }); });
(void)({ const Value t200911 = P14_82730; ({ const Value t200912[] = {({ const Value t200913[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_3620, undefined, t200913, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t200911, NM(168), SITE(126038), t200912, uint32_t(4)); }); });
(void)({ const Value t200914 = P14_82730; ({ const Value t200915[] = {({ const Value t200916[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_3620, undefined, t200916, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t200914, NM(168), SITE(126039), t200915, uint32_t(4)); }); });
{ double i_82731 = 0.0;
for (; (i_82731 < 40.0); (i_82731 = (i_82731 + 1.0))) {
{
double a2_82732 = (i_82731 * 0.157); double r_82733 = 19.4;
(void)({ const Value t200918 = P14_82730; ({ const Value t200919[] = {glue({TX(1625), ({ const Value t200920 = Value((r_82733 * std::cos(a2_82732))); ({ const Value t200921[] = {Value(2.0)}; invoke(t200920, NM(157), SITE(126040), t200921, uint32_t(1)); }); }), TX(25), ({ const Value t200922 = Value((r_82733 * std::sin(a2_82732))); ({ const Value t200923[] = {Value(2.0)}; invoke(t200922, NM(157), SITE(126041), t200923, uint32_t(1)); }); }), TX(2426), ({ const Value t200924 = Value((r_82733 * std::cos((a2_82732 + 0.1)))); ({ const Value t200925[] = {Value(2.0)}; invoke(t200924, NM(157), SITE(126042), t200925, uint32_t(1)); }); }), TX(25), ({ const Value t200926 = Value((r_82733 * std::sin((a2_82732 + 0.1)))); ({ const Value t200927[] = {Value(2.0)}; invoke(t200926, NM(157), SITE(126043), t200927, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t200918, NM(168), SITE(126044), t200919, uint32_t(4)); }); });
}
} }
for (Walk t200928(listed({Value(90.0), Value(210.0), Value(330.0)})); t200928.next();) { Value a2_82734 = t200928.now();
{
double c2_82735 = std::cos(((num(a2_82734) * M_PI) / 180.0)); double s2_82736 = std::sin(((num(a2_82734) * M_PI) / 180.0)); Value S37_82738 = glue({TX(1625), f14137(Value(3.0), 1.9, c2_82735, s2_82736), TX(2426), f14137(Value(18.4), 1.4, c2_82735, s2_82736), TX(2426), f14137(Value(18.4), (-1.4), c2_82735, s2_82736), TX(2426), f14137(Value(3.0), (-1.9), c2_82735, s2_82736), TX(2427)});
(void)({ const Value t200929 = P14_82730; ({ const Value t200930[] = {S37_82738, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t200929, NM(166), SITE(126045), t200930, uint32_t(2)); }); });
(void)({ const Value t200931 = P14_82730; ({ const Value t200932[] = {S37_82738, Value(0.35), TX(2429), Value(0.6)}; invoke(t200931, NM(168), SITE(126046), t200932, uint32_t(4)); }); });
(void)({ const Value t200933 = P14_82730; ({ const Value t200934[] = {glue({TX(1625), f14137(Value(5.0), 1.45, c2_82735, s2_82736), TX(2426), f14137(Value(18.0), 1.05, c2_82735, s2_82736)}), Value(0.25), TX(1557), Value(0.7)}; invoke(t200933, NM(168), SITE(126047), t200934, uint32_t(4)); }); });
for (Walk t200935(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t200935.next();) { const Value t200936 = listOf(t200935.now()); Value f3_82741 = element(t200936, 0.0); Value t_82742 = element(t200936, 1.0);
(void)({ const Value t200937 = P14_82730; ({ const Value t200938[] = {glue({TX(1625), f14137(f3_82741, 0.72, c2_82735, s2_82736), TX(2426), f14137(t_82742, 0.6, c2_82735, s2_82736), TX(2426), f14137(t_82742, (-0.6), c2_82735, s2_82736), TX(2426), f14137(f3_82741, (-0.72), c2_82735, s2_82736), TX(2427)}), TX(1414)}; invoke(t200937, NM(166), SITE(126048), t200938, uint32_t(2)); }); });
}
}
}
(void)({ const Value t200939 = P14_82730; ({ const Value t200940[] = {({ const Value t200941[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3620, undefined, t200941, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t200939, NM(166), SITE(126049), t200940, uint32_t(2)); }); });
(void)({ const Value t200942 = P14_82730; ({ const Value t200943[] = {({ const Value t200944[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3620, undefined, t200944, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t200942, NM(201), SITE(126050), t200943, uint32_t(4)); }); });
(void)({ const Value t200945 = P14_82730; ({ const Value t200946[] = {({ const Value t200947[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_3620, undefined, t200947, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t200945, NM(168), SITE(126051), t200946, uint32_t(4)); }); });
(void)({ const Value t200948 = P14_82730; ({ const Value t200949[] = {({ const Value t200950[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_3620, undefined, t200950, uint32_t(3)); }), TX(1413)}; invoke(t200948, NM(166), SITE(126052), t200949, uint32_t(2)); }); });
(void)({ const Value t200951 = P14_82730; ({ const Value t200952[] = {({ const Value t200953[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_3620, undefined, t200953, uint32_t(3)); }), TX(1414)}; invoke(t200951, NM(166), SITE(126053), t200952, uint32_t(2)); }); });
(void)({ const Value t200954 = P14_82730; ({ const Value t200955[] = {({ const Value t200956[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_3620, undefined, t200956, uint32_t(3)); }), Value(0.25), TX(1414), Value(0.5)}; invoke(t200954, NM(168), SITE(126054), t200955, uint32_t(4)); }); });
return undefined;
}
// lens 121875
Value w14178(const Call& c) { (void)c;     Value P14_83118 = c[0]; Value d_83119 = c[1]; Value y02_83120 = c[2]; Value y12_83121 = c[3]; 
return ({ const Value t203352 = P14_83118; ({ const Value t203353[] = {d_83119, y02_83120, y12_83121, listed({listed({Value(0.0), TX(1414), Value(0.22)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t203352, NM(1754), SITE(126999), t203353, uint32_t(4)); }); });
}
// function 122287
Value w14191(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83187 = c.fn->held_()[0];   
Value b_83192 = ({ const Value t204181[] = {TX(12322)}; call(G.half2_3567, undefined, t204181, uint32_t(1)); });
(void)({ const Value t204182 = P14_83187; ({ const Value t204183[] = {b_83192}; invoke(t204182, NM(166), SITE(127277), t204183, uint32_t(1)); }); });
(void)({ const Value t204184 = P14_83187; ({ const Value t204185[] = {b_83192, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.12), TX(1748), Value(0.08)}), listed({Value(0.88), TX(1748), Value(0.08)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t204184, NM(1752), SITE(127278), t204185, uint32_t(4)); }); });
(void)({ const Value t204186 = P14_83187; ({ const Value t204187[] = {b_83192, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.45), TX(1406), Value(0.05)}), listed({Value(0.7), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t204186, NM(201), SITE(127279), t204187, uint32_t(4)); }); });
return undefined;
}
// rod 124449
Value w14347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_84051 = c[0]; Value r_84052 = c[1]; Value col_84053 = c[2]; Value t208186 = c[3]; if (t208186.undef()) t208186 = Value(object()); const Value t208187 = t208186; needObject(t208187); Value t208188 = get(t208187, NM(97), SITE(128506)); if (t208188.undef()) t208188 = Value(8.0); Value n3_84054 = t208188; Value t208189 = get(t208187, NM(483), SITE(128507)); if (t208189.undef()) t208189 = Value(true); Value ends4_84055 = t208189; Value t208190 = get(t208187, NM(3055), SITE(128508)); if (t208190.undef()) t208190 = Value(false); Value fins_84056 = t208190; Value cap3_84057 = get(t208187, NM(570), SITE(128509)); 
Box* u_84058 = box(null);
Value R3_84059 = ({ const Value t208191 = l_84051; ({ const Value t208192[] = {Value(function(w14348, "", 2, {l_84051, Value(reinterpret_cast<uint64_t>(u_84058), 0), r_84052, n3_84054}, 2))}; invoke(t208191, NM(41), SITE(128510), t208192, uint32_t(1)); }); });
{ double i_84070 = 0.0;
for (; ({ double t208194 = i_84070; (t208194 < (num(lengthOf(R3_84059, SITE(128511))) - 1.0)); }); (i_84070 = (i_84070 + 1.0))) {
{ double j_84071 = 0.0;
for (; less(Value(j_84071), n3_84054, 0); (j_84071 = (j_84071 + 1.0))) {
{
double k_84072 = Jmod((j_84071 + 1.0), num(n3_84054)); Value a2_84073 = element(R3_84059, i_84070); Value b_84074 = element(R3_84059, (i_84070 + 1.0)); Value uv_84075 = ({ const Value t208196 = fins_84056; !truthy(t208196) ? t208196 : listed({listed({element(get(self, NM(1611), SITE(128512)), 0.0), element(get(self, NM(1611), SITE(128513)), 2.0)}), listed({element(get(self, NM(1611), SITE(128514)), 0.0), element(get(self, NM(1611), SITE(128515)), 2.0)}), listed({element(get(self, NM(1611), SITE(128516)), 1.0), element(get(self, NM(1611), SITE(128517)), 2.0)}), listed({element(get(self, NM(1611), SITE(128518)), 1.0), element(get(self, NM(1611), SITE(128519)), 2.0)})}); });
(void)({ const Value t208197 = self; ({ const Value t208198[] = {listed({({ const Value t208199[] = {get(a2_84073, NM(584), SITE(128520)), ({ Value t208200 = get(a2_84073, NM(168), SITE(128521)); element(t208200, j_84071); }), get(a2_84073, NM(529), SITE(128522))}; call(G.add9_3750, undefined, t208199, uint32_t(3)); }), ({ const Value t208201[] = {get(a2_84073, NM(584), SITE(128523)), element(get(a2_84073, NM(168), SITE(128524)), k_84072), get(a2_84073, NM(529), SITE(128525))}; call(G.add9_3750, undefined, t208201, uint32_t(3)); }), ({ const Value t208202[] = {get(b_84074, NM(584), SITE(128526)), element(get(b_84074, NM(168), SITE(128527)), k_84072), get(b_84074, NM(529), SITE(128528))}; call(G.add9_3750, undefined, t208202, uint32_t(3)); }), ({ const Value t208203[] = {get(b_84074, NM(584), SITE(128529)), ({ Value t208204 = get(b_84074, NM(168), SITE(128530)); element(t208204, j_84071); }), get(b_84074, NM(529), SITE(128531))}; call(G.add9_3750, undefined, t208203, uint32_t(3)); })}), listed({({ Value t208205 = get(a2_84073, NM(168), SITE(128532)); element(t208205, j_84071); }), element(get(a2_84073, NM(168), SITE(128533)), k_84072), element(get(b_84074, NM(168), SITE(128534)), k_84072), ({ Value t208206 = get(b_84074, NM(168), SITE(128535)); element(t208206, j_84071); })}), col_84053, ({ const Value t208207 = uv_84075; truthy(t208207) ? t208207 : ({ 0.0; undefined; }); })}; invoke(t208197, NM(1605), SITE(128536), t208198, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_84055)) {
for (Walk t208208(listed({listed({element(R3_84059, 0.0), Value((-1.0))}), listed({({ const Value t208210 = R3_84059; ({ const Value t208211[] = {Value((-1.0))}; invoke(t208210, NM(6), SITE(128537), t208211, uint32_t(1)); }); }), Value(1.0)})})); t208208.next();) { const Value t208209 = listOf(t208208.now()); Value e_84076 = element(t208209, 0.0); Value s2_84077 = element(t208209, 1.0);
{
Value f3_84078 = ({ const Value t208212 = get(e_84076, NM(766), SITE(128538)); ({ const Value t208213[] = {Value(function(w14352, "", 1, {s2_84077}, 2))}; invoke(t208212, NM(41), SITE(128539), t208213, uint32_t(1)); }); });
{ double j_84080 = 1.0;
for (; ({ double t208215 = j_84080; (t208215 < (num(n3_84054) - 1.0)); }); (j_84080 = (j_84080 + 1.0))) {
(void)({ const Value t208216 = self; ({ const Value t208217[] = {({ const Value t208218 = listed({Value(0.0), Value(j_84080), Value((j_84080 + 1.0))}); ({ const Value t208219[] = {Value(function(w14353, "", 1, {e_84076}, 2))}; invoke(t208218, NM(41), SITE(128540), t208219, uint32_t(1)); }); }), listed({f3_84078, f3_84078, f3_84078}), (truthy(({ const Value t208220 = cap3_84057; !truthy(t208220) ? t208220 : Value(less(s2_84077, Value(0.0), 1)); })) ? cap3_84057 : col_84053)}; invoke(t208216, NM(3053), SITE(128541), t208217, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t208221 = self; invoke(t208221, NM(644), SITE(128542), nullptr, uint32_t(0)); });
return undefined;
}
// function 125436
Value w14471(const Call& c) { (void)c;   const Value f3_84539 = c.fn->held_()[0]; const Value r_84540 = c.fn->held_()[1];  Value i_84569 = c[0]; 
return Value((num(({ Value t209409 = element(f3_84539, i_84569); add(t209409, element(r_84540, i_84569)); })) / 2.0));
}
// at14 126333
Value f14531(Value q2_85039, Value e_85033) { 
return listed({Value(({ Value t210622 = get(q2_85039, NM(0), SITE(130623)); (num(t210622) - num(element(e_85033, 0.0))); })), Value(({ Value t210623 = get(q2_85039, NM(33), SITE(130624)); (num(t210623) - num(element(e_85033, 1.0))); })), Value(({ Value t210624 = get(q2_85039, NM(88), SITE(130625)); (num(t210624) - num(element(e_85033, 2.0))); }))});
}
// of2 127497
Value f14651(Value q2_85770, Value e_85754) { Globals& G = *now_; 
Value f3_85771 = f14648(q2_85770); Value M7_85772 = ({ const Value t212799[] = {get(q2_85770, NM(75), SITE(132643)), get(q2_85770, NM(152), SITE(132644)), get(q2_85770, NM(521), SITE(132645))}; call(G.turnOf2_3409, undefined, t212799, uint32_t(3)); });
return listed({listed({Value(({ double t212804 = ({ double t212803 = ({ Value t212801 = get(q2_85770, NM(0), SITE(132646)); (num(t212801) - ({ Value t212800 = element(M7_85772, 8.0); (num(t212800) * num(get(f3_85771, NM(88), SITE(132647)))); })); }); (t212803 + ({ Value t212802 = element(M7_85772, 4.0); (num(t212802) * num(get(f3_85771, NM(33), SITE(132648)))); })); }); (t212804 - num(element(e_85754, 0.0))); })), Value(({ double t212809 = ({ double t212808 = ({ Value t212806 = get(q2_85770, NM(33), SITE(132649)); (num(t212806) - ({ Value t212805 = element(M7_85772, 9.0); (num(t212805) * num(get(f3_85771, NM(88), SITE(132650)))); })); }); (t212808 + ({ Value t212807 = element(M7_85772, 5.0); (num(t212807) * num(get(f3_85771, NM(33), SITE(132651)))); })); }); (t212809 - num(element(e_85754, 1.0))); })), Value(({ double t212814 = ({ double t212813 = ({ Value t212811 = get(q2_85770, NM(88), SITE(132652)); (num(t212811) - ({ Value t212810 = element(M7_85772, 10.0); (num(t212810) * num(get(f3_85771, NM(88), SITE(132653)))); })); }); (t212813 + ({ Value t212812 = element(M7_85772, 6.0); (num(t212812) * num(get(f3_85771, NM(33), SITE(132654)))); })); }); (t212814 - num(element(e_85754, 2.0))); })), get(f3_85771, NM(0), SITE(132655))}), listed({Value(std::sin(num(get(q2_85770, NM(75), SITE(132656))))), Value((-num(element(M7_85772, 9.0)))), Value((-std::cos(num(get(q2_85770, NM(75), SITE(132657))))))})});
}
// lone 128418
Value w14755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86289 = c[0]; Value c2_86290 = c[1]; Value ink_86291 = c[2]; 
const Value t213757 = c2_86290; needObject(t213757); Value r_86292 = get(t213757, NM(108), SITE(133486)); Value k_86293 = get(t213757, NM(117), SITE(133487)); const Value t213758 = listOf(get(c2_86290, NM(64), SITE(133488))); Value lo_86294 = element(t213758, 0.0); Value hi_86295 = element(t213758, 1.0); Value kc_86296 = get(p_86289, NM(3175), SITE(133489)); Value X_86297 = ({ Value t213759 = get(c2_86290, NM(0), SITE(133490)); add(t213759, element(get(c2_86290, NM(833), SITE(133491)), 0.0)); }); Value Y_86298 = ({ Value t213760 = get(c2_86290, NM(207), SITE(133492)); add(t213760, element(get(c2_86290, NM(833), SITE(133493)), 1.0)); }); double least_86299 = (G.LEAST_3869 / num(kc_86296)); double h4_86300 = Jmax((num(r_86292) * num(({ const Value t213761 = get(c2_86290, NM(3185), SITE(133494)); truthy(t213761) ? t213761 : Value(0.24); }))), least_86299); Value I2_86301 = get(c2_86290, NM(2462), SITE(133495));
(void)({ const Value t213762 = k_86293; set(self, NM(6), t213762, SITE(133496)); t213762; });
if ((h4_86300 > (num(r_86292) * 0.42))) {
return undefined;
}
Value lab2_86302 = get(c2_86290, NM(3192), SITE(133497));
if (!truthy(lab2_86302)) {
(void)(lab2_86302 = (equal(k_86293, TX(4728)) ? listed({listed({lo_86294, TX(3783)}), listed({Value((num(add(lo_86294, hi_86295)) / 2.0)), TX(4814)}), listed({hi_86295, TX(4802)})}) : (equal(k_86293, TX(13016)) ? listed({listed({Value(8.0), TX(4804)}), listed({Value(12.0), TX(12998)}), listed({Value(16.0), TX(4806)})}) : (equal(k_86293, TX(4539)) ? ({ const Value t213764 = ({ Arr* t213763 = array(5); t213763->push(listed({Value(std::ceil(num(lo_86294))), Value(toStr(Value(std::fabs(std::ceil(num(lo_86294))))))})); t213763->push(listed({Value(0.0), TX(33)})); t213763->push(listed({Value(1.0), TX(4346)})); spread(t213763, (less(hi_86295, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5271)})}) : Value(array()))); spread(t213763, (less(hi_86295, Value(3.0), 3) ? listed({listed({Value(3.0), TX(7298)})}) : Value(array()))); Value{t213763}; }); ({ const Value t213765[] = {Value(function(w14756, "", 3, {}, 2))}; invoke(t213764, NM(4), SITE(133498), t213765, uint32_t(1)); }); }) : listed({listed({lo_86294, Value(toStr(lo_86294))}), listed({hi_86295, Value(toStr(hi_86295))})})))));
}
if (((equal(k_86293, TX(4728)) && !truthy(get(c2_86290, NM(3192), SITE(133499)))) && less(({ const Value t213766 = G.U_107; ({ const Value t213767[] = {TX(4603), Value(100.0)}; invoke(t213766, NM(274), SITE(133500), t213767, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_86302 = listed({listed({lo_86294, TX(5196)}), listed({Value((num(add(lo_86294, hi_86295)) / 2.0)), TX(13017)}), listed({hi_86295, TX(13018)})}));
}
if ((equal(k_86293, TX(4730)) && equal(({ const Value t213768 = G.U_107; ({ const Value t213769[] = {TX(4702)}; invoke(t213768, NM(18), SITE(133501), t213769, uint32_t(1)); }); }), TX(13019)))) {
(void)(lab2_86302 = ({ const Value t213770 = lab2_86302; ({ const Value t213771[] = {Value(function(w14758, "", 1, {}, 2))}; invoke(t213770, NM(41), SITE(133502), t213771, uint32_t(1)); }); }));
}
Value put5_86303 = Value(array());
for (Walk t213772(lab2_86302); t213772.next();) { const Value t213773 = listOf(t213772.now()); Value v_86310 = element(t213773, 0.0); Value s2_86311 = element(t213773, 1.0);
{
Value a2_86312 = ({ const Value t213774 = self; ({ const Value t213775[] = {c2_86290, v_86310}; invoke(t213774, NM(3184), SITE(133503), t213775, uint32_t(2)); }); }); double C4_86313 = std::cos(num(a2_86312)); double q2_86314 = std::sin(num(a2_86312)); double wd_86315 = ((num(lengthOf(s2_86311, SITE(133504))) * 0.72) * h4_86300); double R3_86316 = (({ Value t213776 = get(c2_86290, NM(3191), SITE(133505)); (num(t213776) - (num(r_86292) * 0.2)); }) - (((std::fabs(C4_86313) * wd_86315) + (std::fabs(q2_86314) * h4_86300)) / 2.0)); Value e_86317 = listed({s2_86311, add(X_86297, Value((C4_86313 * R3_86316))), add(Y_86298, Value((q2_86314 * R3_86316))), Value(wd_86315)});
if (truthy(({ const Value t213777 = put5_86303; ({ const Value t213778[] = {Value(function(w14759, "", 1, {e_86317, Value(wd_86315), Value(h4_86300)}, 2))}; invoke(t213777, NM(276), SITE(133506), t213778, uint32_t(1)); }); }))) {
(void)({ const Value t213779 = put5_86303; ({ const Value t213780[] = {e_86317}; invoke(t213779, NM(5), SITE(133507), t213780, uint32_t(1)); }); });
}
}
}
for (Walk t213781(put5_86303); t213781.next();) { const Value t213782 = listOf(t213781.now()); Value s2_86319 = element(t213782, 0.0); Value a2_86320 = element(t213782, 1.0); Value b_86321 = element(t213782, 2.0);
(void)({ const Value t213783 = self; ({ const Value t213784[] = {p_86289, s2_86319, a2_86320, b_86321, Value(h4_86300), I2_86301, ({ Obj* t213785 = object(2); copyInto(t213785, get(c2_86290, NM(103), SITE(133508))); t213785->put(NM(2457), Value(0.0)); Value{t213785}; })}; invoke(t213783, NM(3183), SITE(133509), t213784, uint32_t(7)); }); });
}
bool top2_86304 = (std::fabs(({ Value t213786 = element(get(c2_86290, NM(75), SITE(133510)), 1.0); (num(t213786) - num(element(get(c2_86290, NM(75), SITE(133511)), 0.0))); })) > 200.0);
if (truthy(({ const Value t213788 = ({ const Value t213787 = get(c2_86290, NM(1481), SITE(133512)); !truthy(t213787) ? t213787 : Value(!equal(get(c2_86290, NM(2768), SITE(133513)), Value(0.0))); }); !truthy(t213788) ? t213788 : Value(!truthy(get(c2_86290, NM(212), SITE(133514)))); }))) {
{
double hi__86322 = ({ double t213790 = (num(r_86292) * 0.42); Jmin(t213790, ({ double t213789 = (num(r_86292) * 0.3); Jmax(t213789, (7.0 / num(kc_86296))); })); }); Value m3_86323 = ({ const Value t213791[] = {Value(((num(({ Value t213792 = element(get(c2_86290, NM(75), SITE(133515)), 0.0); add(t213792, element(get(c2_86290, NM(75), SITE(133516)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_3865, undefined, t213791, uint32_t(1)); }); double d_86324 = (truthy(({ const Value t213794 = ({ const bool t213793 = top2_86304; t213793 ? Value(t213793) : element(get(c2_86290, NM(833), SITE(133517)), 0.0); }); truthy(t213794) ? t213794 : element(get(c2_86290, NM(833), SITE(133518)), 1.0); })) ? 0.5 : 0.52);
(void)({ const Value t213795 = p_86289; ({ const Value t213796[] = {get(c2_86290, NM(1481), SITE(133519)), add(X_86297, Value((num(({ const Value t213801 = ({ Value t213798; t213798 = ({ const Value t213799 = get(c2_86290, NM(2768), SITE(133520)); if (t213799.none()) goto L213797; element(t213799, 0.0); }); L213797: t213798; }); !t213801.none() ? t213801 : Value(((std::cos(num(m3_86323)) * d_86324) * (truthy(({ const Value t213800 = element(get(c2_86290, NM(833), SITE(133521)), 0.0); truthy(t213800) ? t213800 : element(get(c2_86290, NM(833), SITE(133522)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_86292)))), add(Y_86298, Value((num(({ const Value t213806 = ({ Value t213803; t213803 = ({ const Value t213804 = get(c2_86290, NM(2768), SITE(133523)); if (t213804.none()) goto L213802; element(t213804, 1.0); }); L213802: t213803; }); !t213806.none() ? t213806 : Value(((std::sin(num(m3_86323)) * d_86324) * (truthy(({ const Value t213805 = element(get(c2_86290, NM(833), SITE(133524)), 0.0); truthy(t213805) ? t213805 : element(get(c2_86290, NM(833), SITE(133525)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_86292)))), Value(hi__86322), ({ const Value t213807[] = {get(c2_86290, NM(205), SITE(133526)), get(c2_86290, NM(97), SITE(133527)), Value(0.85)}; call(ink_86291, undefined, t213807, uint32_t(3)); })}; invoke(t213795, NM(1481), SITE(133528), t213796, uint32_t(5)); }); });
}
} else {
if (((equal(k_86293, TX(4539)) && !equal(get(c2_86290, NM(2768), SITE(133529)), Value(0.0))) && ({ double t213808 = ((num(r_86292) * 0.3) * num(kc_86296)); (t213808 > G.LEAST_3869); }))) {
(void)({ const Value t213809 = p_86289; ({ const Value t213810[] = {TX(4805), X_86297, add(Y_86298, Value((num(r_86292) * 0.56))), Value(Jmax((num(r_86292) * 0.2), least_86299)), ({ const Value t213811[] = {get(c2_86290, NM(205), SITE(133530)), get(c2_86290, NM(97), SITE(133531)), Value(0.85)}; call(ink_86291, undefined, t213811, uint32_t(3)); }), TX(34), Value(500.0), Value(0.85)}; invoke(t213809, NM(3092), SITE(133532), t213810, uint32_t(8)); }); });
}
}
return undefined;
}
// reel 128593
Value w14766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86389 = c[0]; Value c2_86390 = c[1]; 
Value q2_86391 = get(c2_86390, NM(3189), SITE(133793)); Value s2_86392 = ({ const Value t214056 = Value(toStr(Value(Jmod(std::floor((({ Value t214055 = get(self, NM(1180), SITE(133794)); (num(t214055) * num(get(G.U_107, NM(117), SITE(133795)))); }) * 10.0)), 10000.0)))); ({ const Value t214057[] = {Value(4.0), TX(33)}; invoke(t214056, NM(967), SITE(133796), t214057, uint32_t(2)); }); }); double w_86393 = (num(get(q2_86391, NM(167), SITE(133797))) * 0.92); double X_86394 = (num(get(c2_86390, NM(0), SITE(133798))) - (w_86393 * 2.0));
(void)({ const Value t214058 = p_86389; ({ const Value t214059[] = {Value((X_86394 - (w_86393 * 0.12))), Value(({ Value t214060 = get(q2_86391, NM(33), SITE(133799)); (num(t214060) - (num(get(q2_86391, NM(167), SITE(133800))) * 0.72)); })), Value((w_86393 * 4.24)), Value((num(get(q2_86391, NM(167), SITE(133801))) * 1.44)), element(get(q2_86391, NM(156), SITE(133802)), 0.0)}; invoke(t214058, NM(235), SITE(133803), t214059, uint32_t(5)); }); });
(void)({ const Value t214061 = p_86389; ({ const Value t214062[] = {Value((X_86394 + (w_86393 * 3.0))), Value(({ Value t214063 = get(q2_86391, NM(33), SITE(133804)); (num(t214063) - (num(get(q2_86391, NM(167), SITE(133805))) * 0.72)); })), Value((w_86393 * 1.1)), Value((num(get(q2_86391, NM(167), SITE(133806))) * 1.44)), element(get(q2_86391, NM(156), SITE(133807)), 2.0)}; invoke(t214061, NM(235), SITE(133808), t214062, uint32_t(5)); }); });
{ double i_86395 = 0.0;
for (; (i_86395 < 4.0); (i_86395 = (i_86395 + 1.0))) {
(void)({ const Value t214065 = p_86389; ({ const Value t214066[] = {element(s2_86392, i_86395), Value((X_86394 + (w_86393 * (i_86395 + 0.5)))), get(q2_86391, NM(33), SITE(133809)), get(q2_86391, NM(167), SITE(133810)), element(get(q2_86391, NM(156), SITE(133811)), 1.0), G.DIN2_3871}; invoke(t214065, NM(2415), SITE(133812), t214066, uint32_t(6)); }); });
} }
return undefined;
}
// bag 130897
Value w14963(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_6216;
}
// smooth2 131200
Value w14990(const Call& c) { (void)c;     Value T4_87305 = c[0]; Value i_87306 = c[1]; Value f3_87307 = c[2]; 
double n3_87308 = (num(lengthOf(T4_87305, SITE(135666))) - 1.0); Value b_87309 = element(T4_87305, i_87306); Value c2_87310 = element(T4_87305, Jmin(n3_87308, num(add(i_87306, Value(1.0))))); Value a2_87311 = (truthy(i_87306) ? element(T4_87305, (num(i_87306) - 1.0)) : b_87309); Value d_87312 = element(T4_87305, Jmin(n3_87308, num(add(i_87306, Value(2.0)))));
return add(b_87309, Value(({ double t217130 = (0.5 * num(f3_87307)); (t217130 * ({ double t217129 = (num(c2_87310) - num(a2_87311)); (t217129 + (num(f3_87307) * ({ double t217128 = (({ double t217127 = ({ double t217126 = (2.0 * num(a2_87311)); (t217126 - (5.0 * num(b_87309))); }); (t217127 + (4.0 * num(c2_87310))); }) - num(d_87312)); (t217128 + (num(f3_87307) * (num(add(Value((3.0 * (num(b_87309) - num(c2_87310)))), d_87312)) - num(a2_87311)))); }))); })); })));
}
// hand 131265
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value o_87319 = c[0]; Value s2_87320 = c[1]; Value n3_87321 = c[2]; 
Value q2_87322 = element(G.SPOTS_4016, n3_87321);
(void)({ double t217143 = (9.0 + (num(s2_87320) * 2.0)); ({ const Value t217142 = element(q2_87322, 0.0); put(o_87319, Value(t217143), t217142); t217142; }); });
(void)({ double t217145 = (10.0 + (num(s2_87320) * 2.0)); ({ const Value t217144 = element(q2_87322, 1.0); put(o_87319, Value(t217145), t217144); t217144; }); });
return undefined;
}
// turn3 131924
Value w15039(const Call& c) { (void)c;     Value to_87481 = c[0]; Value t217595 = c[1]; if (t217595.undef()) t217595 = Value(0.45); Value d_87482 = t217595; 
return made(SHAPE(2057), {TX(1838), to_87481, d_87482});
}
// function 131950
Value w15047(const Call& c) { (void)c;   const double up6_87508 = num(c.fn->held_()[0]);  Value v_87511 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_87511) * up6_87508))) | i32(0.0)));
}
// marshal 132262
Value w15074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87627 = c[0]; 
Value a2_87628 = ({ const Value t218106[] = {TX(2535), x_87627, Value(1.0)}; construct(G.Actor2_4026, t218106, uint32_t(3)); });
(void)({ const Value t218107 = get(self, NM(111), SITE(136380)); ({ const Value t218108[] = {a2_87628}; invoke(t218107, NM(5), SITE(136381), t218108, uint32_t(1)); }); });
return a2_87628;
}
// broken 132608
Value w15100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87822 = c[0]; Value dt_87823 = c[1]; Value v_87824 = c[2]; 
Value g_87825 = get(self, NM(2975), SITE(136954)); Value x_87826 = get(self, NM(304), SITE(136955)); Value e_87827 = add(x_87826, get(get(self, NM(110), SITE(136956)), NM(1842), SITE(136957))); Value c2_87828 = get(self, NM(2039), SITE(136958));
if (truthy(get(self, NM(1920), SITE(136959)))) {
{
Value b_87830 = get(self, NM(1920), SITE(136960));
(void)({ const Value t218938 = b_87830; const Value t218940 = get(t218938, NM(104), SITE(136961)); const Value t218941 = add(t218940, dt_87823); set(t218938, NM(104), t218941, SITE(136962)); t218941; });
double s3_87831 = std::exp(({ double t218942 = (-num(get(b_87830, NM(104), SITE(136963)))); (t218942 * (equal(get(b_87830, NM(1000), SITE(136964)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_87831 > 0.04)) {
{ Value n3_87832 = ({ const Value t218944 = self; ({ const Value t218945[] = {Value(0.0), Value(((equal(get(b_87830, NM(1000), SITE(136965)), Value(3.0)) ? 12.0 : 34.0) * s3_87831)), dt_87823}; invoke(t218944, NM(2632), SITE(136966), t218945, uint32_t(3)); }); });
for (; truthy(({ const double t218946 = num(n3_87832); n3_87832 = Value((t218946 - 1.0)); t218946; })); ) {
(void)({ const Value t218947 = self; ({ const Value t218948[] = {Value((less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_87827, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t218950 = get(g_87825, NM(407), SITE(136967)); (num(t218950) * num(({ const Value t218949[] = {Value(0.3), Value(0.7)}; call(G.between3_3274, undefined, t218949, uint32_t(2)); }))); })), Value(({ double t218951 = (num(v_87824) * 0.8); (t218951 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t218952[] = {Value(0.6), Value(1.8)}; call(G.between3_3274, undefined, t218952, uint32_t(2)); }), ({ const Value t218953[] = {Value(1.2), Value(2.6)}; call(G.between3_3274, undefined, t218953, uint32_t(2)); }), Value((0.8 + (s3_87831 * 0.5)))}; invoke(t218947, NM(773), SITE(136968), t218948, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_87830, NM(1000), SITE(136969)), Value(1.0)) && less(v_87824, Value(2.0), 1)) && less(get(b_87830, NM(104), SITE(136970)), Value(0.15), 1)) && less(get(b_87830, NM(104), SITE(136971)), Value(2.6), 0)) && ({ Value t218954 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); less(t218954, Value(((16.0 * std::exp(((-num(get(b_87830, NM(104), SITE(136972)))) * 0.9))) * num(dt_87823))), 0); }))) {
(void)({ const Value t218955 = self; ({ const Value t218956[] = {get(G.BIT_3280, NM(2977), SITE(136973)), e_87827, Value(0.25), Value((num(v_87824) * num(({ const Value t218957[] = {Value(0.7), Value(1.0)}; call(G.between3_3274, undefined, t218957, uint32_t(2)); })))), ({ const Value t218958[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3274, undefined, t218958, uint32_t(2)); }), ({ const Value t218959[] = {Value(0.02), Value(0.05)}; call(G.between3_3274, undefined, t218959, uint32_t(2)); }), Value(0.03)}; invoke(t218955, NM(2976), SITE(136974), t218956, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2090), SITE(136975)), Value(0.0), 1) && less(v_87824, Value(0.5), 1))) {
{
(void)({ const Value t218962 = ({ const Value t218960 = self; ({ const Value t218961[] = {get(self, NM(3251), SITE(136976)), e_87827, Value((0.35 + (0.5 * num(get(self, NM(2090), SITE(136977)))))), Value(1.0)}; invoke(t218960, NM(734), SITE(136978), t218961, uint32_t(4)); }); }); set(self, NM(3251), t218962, SITE(136979)); t218962; });
(void)({ const double t218964 = Jmax(0.0, ({ Value t218963 = get(self, NM(2090), SITE(136980)); (num(t218963) - (num(dt_87823) * 0.12)); })); set(self, NM(2090), Value(t218964), SITE(136981)); t218964; });
if ((less(get(self, NM(2090), SITE(136982)), Value(0.3), 1) && ({ Value t218965 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); less(t218965, Value((num(dt_87823) * 20.0)), 0); }))) {
(void)({ const Value t218966 = self; ({ const Value t218967[] = {Value(3.0), Value((num(e_87827) - 0.5)), Value(0.1), Value((num(v_87824) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t218966, NM(773), SITE(136983), t218967, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(212), SITE(136984)))) {
{
Value b_87833 = get(self, NM(212), SITE(136985));
(void)({ const Value t218968 = b_87833; const Value t218970 = get(t218968, NM(104), SITE(136986)); const Value t218971 = add(t218970, dt_87823); set(t218968, NM(104), t218971, SITE(136987)); t218971; });
if ((((equal(get(b_87833, NM(1000), SITE(136988)), Value(2.0)) && !truthy(get(b_87833, NM(3263), SITE(136989)))) && less(get(b_87833, NM(104), SITE(136990)), Value(3.0), 0)) && less(v_87824, Value(1.5), 1))) {
{
double a2_87834 = (num(get(self, NM(105), SITE(136991))) * 26.0);
(void)({ const double t218972 = (0.06 + (0.1 * std::fabs(std::sin(a2_87834)))); set(b_87833, NM(33), Value(t218972), SITE(136992)); t218972; });
if ((std::sin(a2_87834) < 0.3)) {
{ Value n3_87835 = ({ const Value t218974 = self; ({ const Value t218975[] = {Value(1.0), Value(90.0), dt_87823}; invoke(t218974, NM(2632), SITE(136993), t218975, uint32_t(3)); }); });
for (; truthy(({ const double t218976 = num(n3_87835); n3_87835 = Value((t218976 - 1.0)); t218976; })); ) {
(void)({ const Value t218977 = self; ({ const Value t218978[] = {add(x_87826, Value((num(get(self, NM(1099), SITE(136994))) * 0.62))), Value(0.03), Value((num(v_87824) * num(({ const Value t218979[] = {Value(0.5), Value(0.9)}; call(G.between3_3274, undefined, t218979, uint32_t(2)); })))), ({ const Value t218980[] = {Value(0.5), Value(3.2)}; call(G.between3_3274, undefined, t218980, uint32_t(2)); }), ({ const Value t218981[] = {Value(0.2), Value(0.5)}; call(G.between3_3274, undefined, t218981, uint32_t(2)); })}; invoke(t218977, NM(2980), SITE(136995), t218978, uint32_t(5)); }); });
} }
}
(void)({ const Value t218984 = ({ const Value t218982 = self; ({ const Value t218983[] = {get(self, NM(1759), SITE(136996)), add(x_87826, Value((num(get(self, NM(1099), SITE(136997))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t218982, NM(734), SITE(136998), t218983, uint32_t(4)); }); }); set(self, NM(1759), t218984, SITE(136999)); t218984; });
}
} else {
(void)({ const double t218985 = 0.05; set(b_87833, NM(33), Value(t218985), SITE(137000)); t218985; });
}
}
}
if (less(get(self, NM(3238), SITE(137001)), Value(0.0), 1)) {
{
(void)({ const Value t218986 = self; const Value t218988 = get(t218986, NM(3238), SITE(137002)); const double t218989 = (num(t218988) - (num(dt_87823) * 0.5)); set(t218986, NM(3238), Value(t218989), SITE(137003)); t218989; });
{ Value n3_87836 = ({ const Value t218991 = self; ({ const Value t218992[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3238), SITE(137004)))))), dt_87823}; invoke(t218991, NM(2632), SITE(137005), t218992, uint32_t(3)); }); });
for (; truthy(({ const double t218993 = num(n3_87836); n3_87836 = Value((t218993 - 1.0)); t218993; })); ) {
(void)({ const Value t218994 = self; ({ const Value t218995[] = {Value((less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t218997 = add(x_87826, Value(({ Value t218996 = get(self, NM(1099), SITE(137006)); (num(t218996) * (equal(get(self, NM(1997), SITE(137007)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t218997, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t218998 = (num(v_87824) * 0.7); (t218998 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t218999[] = {Value(0.1), Value(0.9)}; call(G.between3_3274, undefined, t218999, uint32_t(2)); }), ({ const Value t219000[] = {Value(1.2), Value(2.2)}; call(G.between3_3274, undefined, t219000, uint32_t(2)); }), Value(1.1)}; invoke(t218994, NM(773), SITE(137008), t218995, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(1974), SITE(137009)))) {
{
Value b_87837 = get(self, NM(1974), SITE(137010));
(void)({ const Value t219001 = b_87837; const Value t219003 = get(t219001, NM(104), SITE(137011)); const Value t219004 = add(t219003, dt_87823); set(t219001, NM(104), t219004, SITE(137012)); t219004; });
if ((less(v_87824, Value(1.5), 1) && !truthy(c2_87828))) {
{
Value wx_87838 = add(x_87826, (truthy(get(b_87837, NM(6), SITE(137015))) ? get(g_87825, NM(336), SITE(137013)) : get(g_87825, NM(530), SITE(137014))));
{ Value n3_87839 = ({ const Value t219006 = self; ({ const Value t219007[] = {Value(2.0), Value((num(({ const Value t219008[] = {Value((num(v_87824) / 25.0))}; call(G.clamp18_3983, undefined, t219008, uint32_t(1)); })) * 70.0)), dt_87823}; invoke(t219006, NM(2632), SITE(137016), t219007, uint32_t(3)); }); });
for (; truthy(({ const double t219009 = num(n3_87839); n3_87839 = Value((t219009 - 1.0)); t219009; })); ) {
(void)({ const Value t219010 = self; ({ const Value t219011[] = {Value((num(wx_87838) - 0.05)), Value(0.03), Value((num(v_87824) * num(({ const Value t219012[] = {Value(0.4), Value(0.85)}; call(G.between3_3274, undefined, t219012, uint32_t(2)); })))), ({ const Value t219013[] = {Value(0.4), Value(4.0)}; call(G.between3_3274, undefined, t219013, uint32_t(2)); }), ({ const Value t219014[] = {Value(0.2), Value(0.55)}; call(G.between3_3274, undefined, t219014, uint32_t(2)); })}; invoke(t219010, NM(2980), SITE(137017), t219011, uint32_t(5)); }); });
} }
if (({ Value t219016 = call(G.rnd2_3272, undefined, nullptr, uint32_t(0)); less(t219016, Value(((num(dt_87823) * num(({ const Value t219015[] = {Value((num(v_87824) / 15.0))}; call(G.clamp18_3983, undefined, t219015, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t219017 = self; ({ const Value t219018[] = {get(G.BIT_3280, NM(1150), SITE(137018)), wx_87838, Value(0.3), Value((num(v_87824) * num(({ const Value t219019[] = {Value(0.4), Value(0.9)}; call(G.between3_3274, undefined, t219019, uint32_t(2)); })))), ({ const Value t219020[] = {Value(1.0), Value(4.0)}; call(G.between3_3274, undefined, t219020, uint32_t(2)); }), ({ const Value t219021[] = {Value(0.06), Value(0.26)}; call(G.between3_3274, undefined, t219021, uint32_t(2)); }), Value(0.045)}; invoke(t219017, NM(2976), SITE(137019), t219018, uint32_t(7)); }); });
}
{ Value n3_87840 = ({ const Value t219023 = self; ({ const Value t219024[] = {Value(3.0), Value(14.0), dt_87823}; invoke(t219023, NM(2632), SITE(137020), t219024, uint32_t(3)); }); });
for (; truthy(({ const double t219025 = num(n3_87840); n3_87840 = Value((t219025 - 1.0)); t219025; })); ) {
(void)({ const Value t219026 = self; ({ const Value t219027[] = {Value(0.0), wx_87838, Value(0.08), Value((num(v_87824) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t219026, NM(773), SITE(137021), t219027, uint32_t(7)); }); });
} }
(void)({ const Value t219030 = ({ const Value t219028 = self; ({ const Value t219029[] = {get(self, NM(3250), SITE(137022)), wx_87838, Value(0.7), Value(2.0)}; invoke(t219028, NM(734), SITE(137023), t219029, uint32_t(4)); }); }); set(self, NM(3250), t219030, SITE(137024)); t219030; });
}
}
}
}
if (less(get(self, NM(3236), SITE(137025)), Value(0.0), 3)) {
{
(void)({ const Value t219031 = self; const Value t219033 = get(t219031, NM(3236), SITE(137026)); const Value t219034 = add(t219033, dt_87823); set(t219031, NM(3236), t219034, SITE(137027)); t219034; });
double s3_87841 = std::exp(((-num(get(self, NM(3236), SITE(137028)))) * 0.3));
if (((s3_87841 > 0.08) && less(get(t_87822, NM(2211), SITE(137029)), Value(0.0), 1))) {
{ Value n3_87842 = ({ const Value t219036 = self; ({ const Value t219037[] = {Value(6.0), Value((42.0 * s3_87841)), dt_87823}; invoke(t219036, NM(2632), SITE(137030), t219037, uint32_t(3)); }); });
for (; truthy(({ const double t219038 = num(n3_87842); n3_87842 = Value((t219038 - 1.0)); t219038; })); ) {
(void)({ const Value t219039 = self; ({ const Value t219040[] = {Value(3.0), Value((1.6 + s3_87841)), Value(1.1), Value(1.3)}; invoke(t219039, NM(3260), SITE(137031), t219040, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_87822, NM(2471), SITE(137032)), Value(114.0), 1) && !truthy(({ const Value t219041 = G.AIR_90; ({ const Value t219042[] = {get(self, NM(92), SITE(137033))}; invoke(t219041, NM(10), SITE(137034), t219042, uint32_t(1)); }); }))) && !truthy(c2_87828))) {
{ Value n3_87843 = ({ const Value t219044 = self; ({ const Value t219045[] = {Value(6.0), Value((10.0 + ((num(get(t_87822, NM(2471), SITE(137035))) - 114.0) * 2.0))), dt_87823}; invoke(t219044, NM(2632), SITE(137036), t219045, uint32_t(3)); }); });
for (; truthy(({ const double t219046 = num(n3_87843); n3_87843 = Value((t219046 - 1.0)); t219046; })); ) {
(void)({ const Value t219047 = self; ({ const Value t219048[] = {Value(1.0), add(x_87826, (({ Value t219049 = get(get(self, NM(110), SITE(137040)), NM(1842), SITE(137041)); less(t219049, Value((num(get(self, NM(1099), SITE(137042))) * 0.45)), 1); }) ? Value((num(get(g_87825, NM(512), SITE(137037))) - 0.35)) : get(get(self, NM(110), SITE(137038)), NM(1842), SITE(137039)))), Value((num(get(g_87825, NM(407), SITE(137043))) * 0.55)), add(v_87824, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t219050[] = {Value(1.5), Value(3.0)}; call(G.between3_3274, undefined, t219050, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t219047, NM(773), SITE(137044), t219048, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(891), SITE(137045)), Value(0.0), 1)) {
{
(void)({ const Value t219051 = self; const Value t219053 = get(t219051, NM(891), SITE(137046)); const double t219054 = (num(t219053) - (num(dt_87823) * 0.3)); set(t219051, NM(891), Value(t219054), SITE(137047)); t219054; });
{ Value n3_87844 = ({ const Value t219056 = self; ({ const Value t219057[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(891), SITE(137048)))))), dt_87823}; invoke(t219056, NM(2632), SITE(137049), t219057, uint32_t(3)); }); });
for (; truthy(({ const double t219058 = num(n3_87844); n3_87844 = Value((t219058 - 1.0)); t219058; })); ) {
(void)({ const Value t219059 = self; ({ const Value t219060[] = {Value((less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_87827, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_87825, NM(407), SITE(137050))) * 0.6)), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t219061[] = {Value(1.5), Value(3.0)}; call(G.between3_3274, undefined, t219061, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t219059, NM(773), SITE(137051), t219060, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3247), SITE(137052)))) {
(void)({ const Value t219063 = ({ const Value t219062 = get(t_87822, NM(1187), SITE(137053)); truthy(t219062) ? t219062 : Value(0.0); }); set(self, NM(1299), t219063, SITE(137054)); t219063; });
}
double s2_87829 = ({ const double t219067 = ({ Value t219066 = ({ const Value t219064 = get(t_87822, NM(1187), SITE(137055)); truthy(t219064) ? t219064 : Value(0.0); }); Jmin(num(t219066), ({ Value t219065 = get(self, NM(1299), SITE(137056)); (num(t219065) * (1.0 - num(get(self, NM(3247), SITE(137057))))); })); }); set(self, NM(1187), Value(t219067), SITE(137058)); t219067; });
if ((s2_87829 > 0.02)) {
{
{ Value n3_87845 = ({ const Value t219069 = self; ({ const Value t219070[] = {Value(7.0), Value((8.0 + (34.0 * s2_87829))), dt_87823}; invoke(t219069, NM(2632), SITE(137059), t219070, uint32_t(3)); }); });
for (; truthy(({ const double t219071 = num(n3_87845); n3_87845 = Value((t219071 - 1.0)); t219071; })); ) {
(void)({ const Value t219072 = self; ({ const Value t219073[] = {Value(2.0), add(e_87827, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_87829))))), Value((num(get(g_87825, NM(407), SITE(137060))) * (0.5 + (0.4 * s2_87829)))), Value(({ double t219074 = (num(v_87824) * 0.6); (t219074 + (num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t219075[] = {Value(1.6), Value(3.2)}; call(G.between3_3274, undefined, t219075, uint32_t(2)); }), ({ const Value t219076[] = {Value(1.6), Value(3.0)}; call(G.between3_3274, undefined, t219076, uint32_t(2)); }), Value((0.7 + s2_87829))}; invoke(t219072, NM(773), SITE(137061), t219073, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(675), SITE(137062))) && less(v_87824, Value(0.5), 0)) && less(get(t_87822, NM(1717), SITE(137063)), Value(4.0), 3))) {
(void)({ const Value t219077 = self; ({ const Value t219078[] = {x_87826}; invoke(t219077, NM(3270), SITE(137064), t219078, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t219084 = ({ const bool t219079 = less(get(self, NM(3247), SITE(137065)), Value(0.9), 1); !t219079 ? Value(t219079) : get(self, NM(675), SITE(137066)); }); !truthy(t219084) ? t219084 : Value(less(({ const Value t219080 = self; const Value t219082 = get(t219080, NM(3246), SITE(137067)); const Value t219083 = add(t219082, dt_87823); set(t219080, NM(3246), t219083, SITE(137068)); t219083; }), Value(14.0), 0)); }))) {
{ Value n3_87846 = ({ const Value t219086 = self; ({ const Value t219087[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3246), SITE(137069)))) / 4.5)))), dt_87823}; invoke(t219086, NM(2632), SITE(137070), t219087, uint32_t(3)); }); });
for (; truthy(({ const double t219088 = num(n3_87846); n3_87846 = Value((t219088 - 1.0)); t219088; })); ) {
(void)({ const Value t219089 = self; ({ const Value t219090[] = {Value(1.0), add(e_87827, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_87825, NM(407), SITE(137071))) * 0.6)), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t219091[] = {Value(0.8), Value(1.6)}; call(G.between3_3274, undefined, t219091, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t219089, NM(773), SITE(137072), t219090, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// thrown 134058
Value w15179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_88557 = c[0]; Value e_88558 = c[1]; Value X_88559 = c[2]; 
Value a2_88560 = ({ Value t221065; t221065 = ({ const Value t221066 = get(self, NM(489), SITE(138920)); if (t221066.none()) goto L221064; get(t221066, NM(1638), SITE(138921)); }); L221064: t221065; }); Value s2_88561 = ({ Value t221068; t221068 = ({ const Value t221069 = a2_88560; if (t221069.none()) goto L221067; get(t221069, NM(64), SITE(138922)); }); L221067: t221068; });
if ((!truthy(s2_88561) || !equal(get(self, NM(9), SITE(138923)), TX(2547)))) {
return o_88557;
}
Value n3_88562 = ({ const Value t221070[] = {Value((num(get(self, NM(104), SITE(138924))) / 0.08))}; call(G.clamp19_4059, undefined, t221070, uint32_t(1)); }); Value lean5_88563 = element(s2_88561, 1.0); Value y_88564 = add(({ Value t221072 = element(s2_88561, 0.0); add(t221072, ({ const Value t221071 = get(a2_88560, NM(33), SITE(138925)); truthy(t221071) ? t221071 : Value(0.0); })); }), Value((std::cos(num(lean5_88563)) * 0.62))); double x_88565 = ((({ Value t221074 = get(a2_88560, NM(0), SITE(138926)); Jmin(num(t221074), num(({ const Value t221073 = self; invoke(t221073, NM(924), SITE(138927), nullptr, uint32_t(0)); }))); }) - num(X_88559)) + (std::sin(num(lean5_88563)) * 0.3));
(void)({ const Value t221076 = ({ const Value t221075[] = {get(o_88557, NM(166), SITE(138928)), Value((x_88565 - num(element(e_88558, 2.0)))), n3_88562}; call(G.mix14_4060, undefined, t221075, uint32_t(3)); }); set(o_88557, NM(166), t221076, SITE(138929)); t221076; });
(void)({ const Value t221078 = ({ const Value t221077[] = {get(o_88557, NM(832), SITE(138930)), Value((Jmax(0.35, num(y_88564)) - num(element(e_88558, 1.0)))), n3_88562}; call(G.mix14_4060, undefined, t221077, uint32_t(3)); }); set(o_88557, NM(832), t221078, SITE(138931)); t221078; });
(void)({ const Value t221079 = o_88557; const Value t221081 = get(t221079, NM(108), SITE(138932)); const double t221082 = (num(t221081) * (1.0 - num(n3_88562))); set(t221079, NM(108), Value(t221082), SITE(138933)); t221082; });
(void)({ const double t221085 = (num(({ const Value t221083[] = {Value(({ double t221084 = ((-(num(lean5_88563) - 0.2)) * 0.6); (t221084 - (Jmax(0.0, num(element(s2_88561, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_4059, undefined, t221083, uint32_t(3)); })) * num(n3_88562)); set(o_88557, NM(152), Value(t221085), SITE(138934)); t221085; });
(void)({ const double t221088 = ({ double t221087 = (num(element(get(self, NM(86), SITE(138935)), 2.0)) * 0.22); (t221087 * num(({ const Value t221086[] = {Value((num(get(self, NM(104), SITE(138936))) / 0.5))}; call(G.ease10_4061, undefined, t221086, uint32_t(1)); }))); }); set(o_88557, NM(521), Value(t221088), SITE(138937)); t221088; });
(void)({ const double t221091 = ({ double t221090 = (num(element(get(self, NM(86), SITE(138938)), 1.0)) * 0.18); (t221090 * num(({ const Value t221089[] = {Value((num(get(self, NM(104), SITE(138939))) / 0.6))}; call(G.ease10_4061, undefined, t221089, uint32_t(1)); }))); }); set(o_88557, NM(576), Value(t221091), SITE(138940)); t221091; });
(void)({ const Value t221092 = n3_88562; set(o_88557, NM(908), t221092, SITE(138941)); t221092; });
return o_88557;
}
// constructor 134446
Value w15207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_88812 = c[0]; 
(void)({ const Value t221544 = tour2_88812; set(self, NM(104), t221544, SITE(139308)); t221544; });
(void)({ const Value t221545 = null; set(self, NM(1369), t221545, SITE(139309)); t221545; });
(void)({ const double t221546 = 0.0; set(self, NM(117), Value(t221546), SITE(139310)); t221546; });
(void)({ const Value t221548 = ({ const Value t221547[] = {Value(2.0), Value(1.2)}; construct(G.Pace_121, t221547, uint32_t(2)); }); set(self, NM(460), t221548, SITE(139311)); t221548; });
(void)({ const double t221549 = 0.0; set(self, NM(1252), Value(t221549), SITE(139312)); t221549; });
(void)({ const double t221550 = 0.0; set(self, NM(1537), Value(t221550), SITE(139313)); t221550; });
(void)({ const Value t221551 = construct(G.Cab_3948, nullptr, uint32_t(0)); set(self, NM(3204), t221551, SITE(139314)); t221551; });
(void)({ const Value t221552 = construct(G.Glass2_3960, nullptr, uint32_t(0)); set(self, NM(236), t221552, SITE(139315)); t221552; });
(void)({ const double t221553 = 0.0; set(self, NM(360), Value(t221553), SITE(139316)); t221553; });
return self;
}
// function 134750
Value w15253(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_88961 = c[0]; 
(void)({ const Value t222019 = global(NM(2184), SITE(139851)); ({ const Value t222020[] = {TX(13344), get(e_88961, NM(2347), SITE(139852))}; invoke(t222019, NM(58), SITE(139853), t222020, uint32_t(2)); }); });
(void)({ const Value t222021 = null; set(self, NM(2541), t222021, SITE(139854)); t222021; });
(void)({ const Value t222022 = TX(13346); set(get(self, NM(3332), SITE(139855)), NM(3333), t222022, SITE(139856)); t222022; });
return undefined;
}
// function 135464
Value w15338(const Call& c) { (void)c;   Box* id_89219 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_89236 = c.fn->held_()[1];  Value e_89259 = c[0]; 
if (({ Value t222967 = get(e_89259, NM(2252), SITE(140808)); equal(t222967, id_89219->v); })) {
(void)({ const Value t222968[] = {Value(false)}; call(end_89236, undefined, t222968, uint32_t(1)); });
}
return undefined;
}
// db 135825
Value w15379(const Call& c) { (void)c;     Value x_89382 = c[0]; 
return Value(Jpow(10.0, (num(x_89382) / 20.0)));
}
// function 136978
Value w15599(const Call& c) { (void)c;     Value e_89829 = c[0]; 
return Value((({ double t225680 = ({ Value t225677 = ({ const Value t225672 = e_89829; ({ const Value t225673[] = {TX(1835), TX(47)}; invoke(t225672, NM(6), SITE(143117), t225673, uint32_t(2)); }); }); (num(t225677) * num(({ Value t225676 = ({ double t225675 = ({ double t225674 = (num(get(e_89829, NM(3472), SITE(143118))) * 1.4); (t225674 + (0.6 * num(get(e_89829, NM(231), SITE(143119))))); }); add(Value(t225675), get(e_89829, NM(3473), SITE(143120))); }); add(t225676, Value((0.4 * num(get(e_89829, NM(300), SITE(143121)))))); }))); }); (t225680 * num(({ const Value t225678 = e_89829; ({ const Value t225679[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t225678, NM(374), SITE(143122), t225679, uint32_t(3)); }); }))); }) * 0.9));
}
// function 137018
Value w15636(const Call& c) { Globals& G = *now_; (void)c;     Value e_89866 = c[0]; 
return Value((({ double t226013 = ({ Value t226011 = ({ const Value t226008 = e_89866; ({ const Value t226009[] = {Value(800.0)}; invoke(t226008, NM(183), SITE(143255), t226009, uint32_t(1)); }); }); (num(t226011) * num(({ Value t226010 = get(e_89866, NM(231), SITE(143256)); add(t226010, get(e_89866, NM(3473), SITE(143257))); }))); }); (t226013 * (truthy(({ const Value t226012[] = {e_89866, TX(15), TX(2039), TX(13566)}; call(G.at11_4146, undefined, t226012, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 137244
Value w15798(const Call& c) { (void)c;     Value e_90036 = c[0]; 
return Value((({ Value t226953 = ({ const Value t226949 = e_90036; ({ const Value t226950[] = {TX(3111), TX(175), TX(40), TX(7673)}; invoke(t226949, NM(6), SITE(143744), t226950, uint32_t(4)); }); }); (num(t226953) * num(({ Value t226952 = ({ Value t226951 = get(e_90036, NM(3472), SITE(143745)); add(t226951, get(e_90036, NM(3473), SITE(143746))); }); add(t226952, Value((0.25 * num(get(e_90036, NM(231), SITE(143747)))))); }))); }) * 0.35));
}
// function 137279
Value w15830(const Call& c) { (void)c;     Value e_90068 = c[0]; 
return Value((({ Value t227183 = ({ Value t227181 = ({ const Value t227177 = e_90068; ({ const Value t227178[] = {TX(192)}; invoke(t227177, NM(6), SITE(143871), t227178, uint32_t(1)); }); }); add(t227181, Value((0.8 * num(({ const Value t227179 = e_90068; ({ const Value t227180[] = {TX(13547)}; invoke(t227179, NM(6), SITE(143872), t227180, uint32_t(1)); }); }))))); }); (num(t227183) * num(({ Value t227182 = get(e_90068, NM(231), SITE(143873)); add(t227182, Value((0.4 * num(get(e_90068, NM(3473), SITE(143874)))))); }))); }) * 0.5));
}
// function 137288
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value e_90092 = c[0]; 
return Value(({ double t227373 = ({ double t227371 = ({ Value t227368 = ({ Value t227365 = get(e_90092, NM(300), SITE(143970)); add(t227365, Value((0.7 * num(get(e_90092, NM(3473), SITE(143971)))))); }); (num(t227368) * num(({ const Value t227366 = e_90092; ({ const Value t227367[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t227366, NM(374), SITE(143972), t227367, uint32_t(3)); }); }))); }); (t227371 * num(({ const Value t227369 = e_90092; ({ const Value t227370[] = {TX(2031), TX(13564), TX(40)}; invoke(t227369, NM(6), SITE(143973), t227370, uint32_t(3)); }); }))); }); (t227373 * num(({ const Value t227372[] = {get(e_90092, NM(84), SITE(143974)), Value(14.0), Value(20.0)}; call(G.up4_4166, undefined, t227372, uint32_t(3)); }))); }));
}
// function 137400
Value w15873(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_90137 = c.fn->held_()[0];  Value i_90138 = c[0]; 
return Value(less(Value(({ double t227571 = ({ Value t227570 = get(i_90138, NM(64), SITE(144129)); (num(t227570) - num(get(self, NM(1716), SITE(144130)))); }); Jhypot(t227571, num(get(i_90138, NM(88), SITE(144131)))); })), r_90137, 0));
}
// function 137665
Value w15906(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_90275 = c[0]; 
return ({ const Value t228125 = element(element(G.VOX_4172, v2_90275), 0.0); ({ const Value t228126[] = {get(get(self, NM(599), SITE(144669)), NM(63), SITE(144670))}; invoke(t228125, NM(249), SITE(144671), t228126, uint32_t(1)); }); });
}
// ring5 137698
Value w15914(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C4_90284 = c.fn->held_()[0];  Value k_90302 = c[0]; Value wait_90303 = c[1]; Value rate_90304 = c[2]; Value L2_90305 = c[3]; 
return ({ const Value t228191 = get(self, NM(1873), SITE(144725)); ({ const Value t228192[] = {made(SHAPE(2160), {add(get(self, NM(104), SITE(144726)), wait_90303), Value(function(w15915, "do", 0, {k_90302, C4_90284, L2_90305, rate_90304, self}, 2))})}; invoke(t228191, NM(5), SITE(144727), t228192, uint32_t(1)); }); });
}
// function 138386
Value w15982(const Call& c) { (void)c;   const Value H6_90578 = c.fn->held_()[0];  Value k2_90591 = c[0]; 
return element(element(H6_90578, k2_90591), 0.0);
}
// function 138797
Value w16027(const Call& c) { (void)c;   const Value old3_90766 = c.fn->held_()[0]; const Value o2_90767 = c.fn->held_()[1];   
{ try {
(void)({ const Value t229926 = old3_90766; invoke(t229926, NM(3371), SITE(146425), nullptr, uint32_t(0)); });
(void)({ const Value t229927 = o2_90767; invoke(t229927, NM(3371), SITE(146426), nullptr, uint32_t(0)); });
}
 catch (Thrown& t229925) { (void)t229925; 
} }
return undefined;
}
// function 139486
Value w16126(const Call& c) { (void)c;     Value c2_91121 = c[0]; 
return listed({TX(1748), c2_91121});
}
// floor 141026
Value w16251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_91800 = c[0]; Value y12_91801 = c[1]; 
const Value t232970 = get(self, NM(968), SITE(149085)); needObject(t232970); Value c2_91802 = get(t232970, NM(110), SITE(149086)); Value box10_91803 = get(t232970, NM(212), SITE(149087)); Value L2_91804 = get(t232970, NM(154), SITE(149088)); Value here3_91805 = get(t232970, NM(102), SITE(149089));
(void)({ Value t232972 = get(self, NM(968), SITE(149090)); ({ const Value t232971 = listed({add(y02_91800, Value(3.0)), y12_91801}); set(t232972, NM(402), t232971, SITE(149091)); t232971; }); });
(void)({ const Value t232974 = ({ const Value t232973[] = {get(self, NM(1286), SITE(149092))}; call(G.css_1467, undefined, t232973, uint32_t(1)); }); set(c2_91802, NM(49), t232974, SITE(149093)); t232974; });
(void)({ const Value t232975 = c2_91802; ({ const Value t232976[] = {get(box10_91803, NM(0), SITE(149094)), y02_91800, get(box10_91803, NM(30), SITE(149095)), Value((num(y12_91801) - num(y02_91800)))}; invoke(t232975, NM(243), SITE(149096), t232976, uint32_t(4)); }); });
(void)({ const Value t232977 = self; ({ const Value t232978[] = {y02_91800, y12_91801}; invoke(t232977, NM(115), SITE(149097), t232978, uint32_t(2)); }); });
if (less(get(here3_91805, NM(468), SITE(149098)), Value(0.04), 1)) {
{
Value g_91806 = ({ const Value t232979 = c2_91802; ({ const Value t232980[] = {Value(0.0), y02_91800, Value(0.0), y12_91801}; invoke(t232979, NM(233), SITE(149099), t232980, uint32_t(4)); }); }); Value s2_91807 = ({ const Value t232981[] = {get(L2_91804, NM(246), SITE(149100)), G.WHITE28_4244, Value((0.15 * num(get(L2_91804, NM(231), SITE(149101)))))}; call(G.mixc_1468, undefined, t232981, uint32_t(3)); }); double a2_91808 = ({ Value t232982 = get(here3_91805, NM(468), SITE(149102)); (num(t232982) * (1.0 - num(get(here3_91805, NM(2727), SITE(149103))))); });
(void)({ const Value t232983 = g_91806; ({ const Value t232984[] = {Value(0.0), ({ const Value t232985[] = {s2_91807, Value((0.34 * a2_91808))}; call(G.css_1467, undefined, t232985, uint32_t(2)); })}; invoke(t232983, NM(234), SITE(149104), t232984, uint32_t(2)); }); });
(void)({ const Value t232986 = g_91806; ({ const Value t232987[] = {Value(1.0), ({ const Value t232988[] = {({ const Value t232989[] = {get(L2_91804, NM(38), SITE(149105)), get(L2_91804, NM(63), SITE(149106)), Value(0.4)}; call(G.mixc_1468, undefined, t232989, uint32_t(3)); }), Value((0.22 * a2_91808))}; call(G.css_1467, undefined, t232988, uint32_t(2)); })}; invoke(t232986, NM(234), SITE(149107), t232987, uint32_t(2)); }); });
(void)({ const Value t232990 = g_91806; set(c2_91802, NM(49), t232990, SITE(149108)); t232990; });
(void)({ const Value t232991 = c2_91802; ({ const Value t232992[] = {get(box10_91803, NM(0), SITE(149109)), y02_91800, get(box10_91803, NM(30), SITE(149110)), Value((num(y12_91801) - num(y02_91800)))}; invoke(t232991, NM(243), SITE(149111), t232992, uint32_t(4)); }); });
}
}
if (less(get(here3_91805, NM(645), SITE(149112)), Value(0.03), 1)) {
{
(void)({ const Value t232996 = ({ const Value t232993[] = {({ const Value t232994 = L2_91804; ({ const Value t232995[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t232994, NM(237), SITE(149113), t232995, uint32_t(1)); }); }), Value((0.4 * num(get(here3_91805, NM(645), SITE(149114)))))}; call(G.css_1467, undefined, t232993, uint32_t(2)); }); set(c2_91802, NM(49), t232996, SITE(149115)); t232996; });
(void)({ const Value t232997 = c2_91802; ({ const Value t232998[] = {get(box10_91803, NM(0), SITE(149116)), y02_91800, get(box10_91803, NM(30), SITE(149117)), Value((num(y12_91801) - num(y02_91800)))}; invoke(t232997, NM(243), SITE(149118), t232998, uint32_t(4)); }); });
}
}
return undefined;
}
// PX 141139
Value f16266(Value X_91937, Value d_91938, Value x02_91912, Value s2_91906, Value m3_91899) { 
return add(x02_91912, Value(({ double t233270 = (num(X_91937) - num(s2_91906)); (t233270 * f16265(d_91938, m3_91899)); })));
}
// function 141170
Value w16277(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_91904 = c.fn->held_()[0]; const double warm14_91919 = num(c.fn->held_()[1]); const double li_91933 = num(c.fn->held_()[2]); const Value here3_91905 = c.fn->held_()[3];  Value q2_91962 = c[0]; 
return ({ const Value t233300[] = {({ const Value t233301[] = {({ const Value t233302 = L2_91904; ({ const Value t233303[] = {q2_91962}; invoke(t233302, NM(237), SITE(149347), t233303, uint32_t(1)); }); }), q2_91962, Value(((warm14_91919 + 0.05) * li_91933))}; call(G.mixc_1468, undefined, t233301, uint32_t(3)); }), get(L2_91904, NM(246), SITE(149348)), Value((Jround((num(f16268(Value(3.0), here3_91905)) * 20.0)) / 20.0))}; call(G.mixc_1468, undefined, t233300, uint32_t(3)); });
}
// eye3 141462
double f16310(double x_92147, double dir_92143, double way2_92142, Value goes2_92141) { Globals& G = *now_; 
double e_92148 = ((x_92147 * dir_92143) + (way2_92142 * G.EYE5_4254));
return f16309(Value(((((x_92147 * dir_92143) < 22.0) ? Jmin(e_92148, num(get(G.STOP_553, NM(484), SITE(149757)))) : e_92148) * dir_92143)), goes2_92141);
}
// clamp24 141537
Value w16314(const Call& c) { (void)c;     Value x_92177 = c[0]; Value t233678 = c[1]; if (t233678.undef()) t233678 = Value(0.0); Value a2_92178 = t233678; Value t233679 = c[2]; if (t233679.undef()) t233679 = Value(1.0); Value b_92179 = t233679; 
return (less(x_92177, a2_92178, 0) ? a2_92178 : (less(x_92177, b_92179, 1) ? b_92179 : x_92177));
}
// function 141789
Value w16327(const Call& c) { (void)c;     Value l_92265 = c[0]; 
return get(l_92265, NM(204), SITE(150069));
}
// function 142968
Value w16461(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_92715 = c.fn->held_()[0]; const Value p_92713 = c.fn->held_()[1];  Value q2_92723 = c[0]; 
return Value((f16459(q2_92723, p_92713) && ({ Value t235681 = ({ const Value t235679 = self; ({ const Value t235680[] = {p_92713, q2_92723}; invoke(t235679, NM(1610), SITE(151996), t235680, uint32_t(2)); }); }); less(t235681, Value(G.ON_4313), 1); })));
}
// lasting 143139
Value w16481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92768 = c[0]; Value dt_92769 = c[1]; Value road6_92770 = c[2]; 
Box* s2_92771 = box(Value(0.0)); Box* w_92772 = box(Value(0.0));
double v_92774 = std::fabs(num(({ const Value t235802 = get(t_92768, NM(1777), SITE(152109)); truthy(t235802) ? t235802 : Value(0.0); }))); Value beat3_92775 = Value(function(w16483, "beat3", 1, {self}, 2));
if ((less(get(t_92768, NM(2287), SITE(152110)), Value(0.0), 1) && !less(get(t_92768, NM(2211), SITE(152111)), Value(0.0), 1))) {
(void)f16482((truthy(({ const Value t235803[] = {Value(5.0)}; call(beat3_92775, undefined, t235803, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_92771, w_92772);
}
double slip3_92776 = std::fabs(num(({ const Value t235804 = get(t_92768, NM(1935), SITE(152112)); truthy(t235804) ? t235804 : Value(0.0); })));
if ((((slip3_92776 > 0.12) && (std::fabs(num(({ const Value t235805 = get(t_92768, NM(2399), SITE(152113)); truthy(t235805) ? t235805 : Value(0.0); }))) > (v_92774 + 4.0))) && less(get(t_92768, NM(2397), SITE(152114)), Value(0.1), 1))) {
(void)({ double t235808 = (0.1 + (0.22 * num(({ const Value t235806[] = {Value(slip3_92776)}; call(G.clamp28_4316, undefined, t235806, uint32_t(1)); })))); f16482(t235808, (0.22 + (0.5 * num(({ const Value t235807[] = {Value(slip3_92776)}; call(G.clamp28_4316, undefined, t235807, uint32_t(1)); })))), s2_92771, w_92772); });
}
if (less(get(t_92768, NM(2294), SITE(152115)), Value(0.0), 1)) {
(void)({ double t235811 = (truthy(({ const Value t235809[] = {Value(12.0)}; call(beat3_92775, undefined, t235809, uint32_t(1)); })) ? 0.42 : 0.08); f16482(t235811, (truthy(({ const Value t235810[] = {Value(12.0)}; call(beat3_92775, undefined, t235810, uint32_t(1)); })) ? 0.5 : 0.1), s2_92771, w_92772); });
} else {
if ((less(get(t_92768, NM(957), SITE(152116)), Value(0.0), 1) && (v_92774 > 5.0))) {
(void)f16482(0.38, 0.3, s2_92771, w_92772);
}
}
{
double c2_92780 = (1.0 - num(({ const Value t235812 = get(t_92768, NM(1845), SITE(152117)); !t235812.none() ? t235812 : Value(1.0); }))); Value x_92781 = ({ const Value t235813[] = {Value((c2_92780 * 1.15))}; call(G.clamp28_4316, undefined, t235813, uint32_t(1)); }); double grip_92782 = Jpow((1.0 - ({ double t235814 = (num(x_92781) * num(x_92781)); (t235814 * (3.0 - (2.0 * num(x_92781)))); })), 1.5); bool half5_92783 = (((less(get(t_92768, NM(2211), SITE(152118)), Value(0.0), 1) && !equal(({ const Value t235815 = get(t_92768, NM(57), SITE(152119)); truthy(t235815) ? t235815 : Value(0.0); }), Value(0.0))) && (c2_92780 > 0.3)) && (c2_92780 < 0.8));
if (truthy(({ const Value t235817 = ({ const bool t235816 = half5_92783; !t235816 ? Value(t235816) : get(self, NM(450), SITE(152120)); }); !truthy(t235817) ? t235817 : Value((grip_92782 > 0.03)); }))) {
{
(void)({ const bool t235818 = false; set(self, NM(450), Value(t235818), SITE(152121)); t235818; });
(void)({ const Value t235819 = self; ({ const Value t235820[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t235819, NM(836), SITE(152122), t235820, uint32_t(3)); }); });
}
}
if ((c2_92780 > 0.8)) {
(void)({ const bool t235821 = true; set(self, NM(450), Value(t235821), SITE(152123)); t235821; });
}
if ((half5_92783 && (less(get(t_92768, NM(3658), SITE(152124)), Value(0.0), 1) || (v_92774 < 8.0)))) {
{
double r_92784 = (0.75 + (0.25 * std::sin((num(get(self, NM(809), SITE(152125))) * 73.0))));
(void)f16482((0.05 * r_92784), ((0.1 + (0.22 * num(({ const Value t235822[] = {Value((grip_92782 * 3.0))}; call(G.clamp28_4316, undefined, t235822, uint32_t(1)); })))) * r_92784), s2_92771, w_92772);
}
}
}
if ((less(get(t_92768, NM(2193), SITE(152126)), Value(0.0), 1) && less(get(t_92768, NM(2211), SITE(152127)), Value(0.0), 1))) {
(void)f16482(0.1, (truthy(({ const Value t235823[] = {Value(14.0)}; call(beat3_92775, undefined, t235823, uint32_t(1)); })) ? 0.42 : 0.1), s2_92771, w_92772);
}
if ((less(get(t_92768, NM(1974), SITE(152128)), Value(0.0), 1) && (v_92774 > 4.0))) {
{
Value f3_92785 = ({ const Value t235824[] = {Value((v_92774 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp28_4316, undefined, t235824, uint32_t(3)); });
(void)f16482((truthy(({ const Value t235825[] = {f3_92785}; call(beat3_92775, undefined, t235825, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_92771, w_92772);
}
}
if (truthy(road6_92770)) {
{
double q2_92786 = ({ Value t235829 = ({ const Value t235826[] = {({ const Value t235827 = get(road6_92770, NM(2112), SITE(152129)); truthy(t235827) ? t235827 : Value(0.0); })}; call(G.clamp28_4316, undefined, t235826, uint32_t(1)); }); (num(t235829) * num(({ const Value t235828[] = {Value((v_92774 / 35.0))}; call(G.clamp28_4316, undefined, t235828, uint32_t(1)); }))); });
if ((q2_92786 > 0.04)) {
{
double r_92787 = (0.7 + ({ double t235830 = (0.3 * std::sin((num(get(self, NM(809), SITE(152130))) * 41.0))); (t235830 * std::sin((num(get(self, NM(809), SITE(152131))) * 27.3))); }));
(void)f16482(((0.42 * q2_92786) * r_92787), ((0.3 * q2_92786) * r_92787), s2_92771, w_92772);
}
}
if (truthy(({ const Value t235832 = ({ const Value t235831 = get(road6_92770, NM(265), SITE(152132)); !truthy(t235831) ? t235831 : Value((v_92774 > 15.0)); }); !truthy(t235832) ? t235832 : Value((v_92774 < 150.0)); }))) {
(void)({ const Value t235833 = self; ({ const Value t235834[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t235833, NM(836), SITE(152133), t235834, uint32_t(3)); }); });
}
if (less(get(road6_92770, NM(2154), SITE(152134)), Value(0.0), 1)) {
{
(void)({ const Value t235835 = self; ({ const Value t235836[] = {Value((70.0 + (90.0 * num(get(road6_92770, NM(2154), SITE(152135)))))), Value((0.35 + (0.5 * num(get(road6_92770, NM(2154), SITE(152136)))))), Value((0.3 + (0.4 * num(get(road6_92770, NM(2154), SITE(152137))))))}; invoke(t235835, NM(836), SITE(152138), t235836, uint32_t(3)); }); });
(void)({ const Value t235837 = self; ({ const Value t235838[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_92770, NM(2154), SITE(152139)))))), Value(0.1), Value(210.0)}; invoke(t235837, NM(836), SITE(152140), t235838, uint32_t(4)); }); });
(void)({ const double t235839 = 0.0; set(road6_92770, NM(2154), Value(t235839), SITE(152141)); t235839; });
}
}
}
}
return listed({s2_92771->v, w_92772->v});
}
// eveningsOf 143345
Value w16491(const Call& c) { Globals& G = *now_; (void)c;     Value k_92811 = c[0]; 
return ({ const Value t235920 = get(element(G.KITS_163, k_92811), NM(602), SITE(152206)); ({ const Value t235921[] = {Value(function(w16492, "", 2, {}, 2)), Value(0.0)}; invoke(t235920, NM(478), SITE(152207), t235921, uint32_t(2)); }); });
}
// function 144046
Value w16534(const Call& c) { (void)c;     Value x_92895 = c[0]; 
return element(x_92895, 1.0);
}
// score 144220
Value w16577(const Call& c) { (void)c;     Value s2_92984 = c[0]; Value cls_92985 = c[1]; Value id_92986 = c[2]; Value p_92987 = c[3]; 
Value o_92988 = ({ const Value t236185 = element(get(s2_92984, NM(1930), SITE(152389)), cls_92985); const Value t236186 = id_92986; Value t236184 = element(t236185, t236186); if (!truthy(t236184)) { t236184 = Value(array()); put(t236185, t236186, t236184); } t236184; });
(void)({ const Value t236187 = p_92987; put(o_92988, Value((std::ceil((num(get(s2_92984, NM(1826), SITE(152390))) / 2.0)) - 1.0)), t236187); t236187; });
return undefined;
}
// builtHorn 144260
Value w16589(const Call& c) { Globals& G = *now_; (void)c;     Value i_93007 = c[0]; 
return made(SHAPE(671), {(truthy(({ Value t236227; t236227 = ({ const Value t236228 = element(G.BUILT_4440, i_93007); if (t236228.none()) goto L236226; get(t236228, NM(97), SITE(152412)); }); L236226: t236227; })) ? ({ const Value t236225 = ({ Value t236222; t236222 = ({ const Value t236224 = ({ const Value t236223[] = {get(element(G.BUILT_4440, i_93007), NM(97), SITE(152410))}; call(G.hornAt_4442, undefined, t236223, uint32_t(1)); }); if (t236224.none()) goto L236221; get(t236224, NM(18), SITE(152411)); }); L236221: t236222; }); truthy(t236225) ? t236225 : TX(13897); }) : (truthy(element(G.BUILT_4440, i_93007)) ? TX(196) : TX(13897))), ({ const Value t236232 = ({ Value t236230; t236230 = ({ const Value t236231 = element(G.BUILT_4440, i_93007); if (t236231.none()) goto L236229; get(t236231, NM(60), SITE(152413)); }); L236229: t236230; }); truthy(t236232) ? t236232 : TX(13898); })});
}
// show 144600
Value w16622(const Call& c) { (void)c;     Value s2_93062 = c[0]; Value t236359 = c[1]; if (t236359.undef()) t236359 = Value(4.0); Value n3_93063 = t236359; 
return made(SHAPE(2310), {TX(2958), n3_93063, glue({TX(13912), n3_93063, TX(13913)}), Value(true)});
}
// function 145373
Value w16780(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93320 = c.fn->held_()[0];  Value c3_93345 = c[0]; 
return ({ const Value t237452 = ({ const Value t237451 = ({ const Value t237449[] = {s2_93320, c3_93345}; call(G.fit_4485, undefined, t237449, uint32_t(2)); }); !truthy(t237451) ? t237451 : Value(equal(get(({ Value t237450 = G.CARS4_4344; element(t237450, get(c3_93345, NM(92), SITE(153308))); }), NM(9), SITE(153309)), TX(2441))); }); !truthy(t237452) ? t237452 : Value(less(get(get(c3_93345, NM(1664), SITE(153310)), NM(37), SITE(153311)), Value(20.0), 1)); });
}
// home 145552
Value w16797(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93397 = c[0]; 
Value e_93398 = get(s2_93397, NM(1934), SITE(153460));
(void)({ const Value t237611[] = {e_93398, TX(14163)}; call(G.need2_4493, undefined, t237611, uint32_t(2)); });
if ((equal(get(e_93398, NM(1717), SITE(153461)), TX(3093)) || equal(get(e_93398, NM(1717), SITE(153462)), TX(501)))) {
{
(void)({ const Value t237612 = get(e_93398, NM(1939), SITE(153463)); ({ const Value t237613[] = {TX(14164)}; invoke(t237612, NM(5), SITE(153464), t237613, uint32_t(1)); }); });
if (!equal(get(e_93398, NM(9), SITE(153465)), TX(3012))) {
(void)({ const bool t237614 = true; set(e_93398, NM(2043), Value(t237614), SITE(153466)); t237614; });
}
}
}
(void)f4803(s2_93397);
return undefined;
}
// function 146751
Value w16934(const Call& c) { (void)c;     Value x_93678 = c[0]; 
return ({ const Value t238742 = ({ const Value t238741 = get(x_93678, NM(1821), SITE(154609)); truthy(t238741) ? t238741 : get(x_93678, NM(1800), SITE(154610)); }); truthy(t238742) ? t238742 : get(x_93678, NM(1976), SITE(154611)); });
}
// function 148252
Value w17159(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94200 = c.fn->held_()[0];  Value p2_94202 = c[0]; 
return ({ const Value t240227[] = {p2_94202, made(SHAPE(2406), {get(c2_94200, NM(104), SITE(156356)), get(get(c2_94200, NM(64), SITE(156357)), NM(2160), SITE(156358))})}; call(G.plant_1388, undefined, t240227, uint32_t(2)); });
}
// function 148260
Value w17163(const Call& c) { (void)c;     Value c2_94215 = c[0]; 
if (truthy(({ Value t240238; t240238 = ({ const Value t240239 = get(get(c2_94215, NM(64), SITE(156381)), NM(1427), SITE(156382)); if (t240239.none()) goto L240237; ({ const Value t240240[] = {TX(3651)}; invoke(t240239, NM(249), SITE(156383), t240240, uint32_t(1)); }); }); L240237: t240238; }))) {
return undefined;
}
(void)({ const Value t240241 = get(c2_94215, NM(1471), SITE(156384)); ({ const Value t240242[] = {get(c2_94215, NM(0), SITE(156385)), made(SHAPE(2408), {Value((1200.0 + (900.0 * std::sin((num(get(c2_94215, NM(104), SITE(156386))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t240241, NM(3578), SITE(156387), t240242, uint32_t(2)); }); });
return undefined;
}
// function 149410
Value w17330(const Call& c) { (void)c;   const Value i_94595 = c.fn->held_()[0]; const Value s2_94601 = c.fn->held_()[1];  Value p2_94608 = c[0]; 
return f1717(p2_94608, i_94595, ({ Obj* t241156 = object(2); t241156->put(NM(289), Value(0.0)); copyInto(t241156, s2_94601); Value{t241156}; }));
}
// at 149549
Value w17363(const Call& c) { (void)c;   const Value w_94672 = c.fn->held_()[0]; const Value t0_94673 = c.fn->held_()[1]; const Value t1_94676 = c.fn->held_()[2];  Value t_94679 = c[0]; 
Value m3_94680 = ({ const Value t241358 = w_94672; ({ const Value t241359[] = {t_94679}; invoke(t241358, NM(6), SITE(157186), t241359, uint32_t(1)); }); });
return made(SHAPE(2419), {m3_94680, (truthy(({ const Value t241363 = ({ const Value t241361 = ({ const Value t241360 = m3_94680; !truthy(t241360) ? t241360 : Value(less(t_94679, t0_94673, 1)); }); !truthy(t241361) ? t241361 : Value(less(t_94679, t1_94676, 0)); }); !truthy(t241363) ? t241363 : Value(({ Value t241362 = get(m3_94680, NM(93), SITE(157187)); equal(t241362, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w17364, "", 1, {m3_94680, t_94679, t0_94673, t1_94676}, 2))}) : Value(array()))});
}
// mixc 149657
Value w17424(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc13_4708;
}
// function 151066
Value w17576(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95099 = c[0]; 
const Value t242601 = c2_95099; needObject(t242601); Value P14_95100 = get(t242601, NM(614), SITE(158116)); Value G15_95101 = get(t242601, NM(404), SITE(158117)); Value x_95102 = add(get(P14_95100, NM(168), SITE(158118)), Value(0.16)); Value w_95103 = ({ const Value t242602[] = {TX(2726), get(P14_95100, NM(426), SITE(158119))}; construct(G.Way2_4614, t242602, uint32_t(2)); });
(void)({ const Value t242605 = ({ const Value t242603 = w_95103; ({ const Value t242604[] = {Value((num(x_95102) - 0.4)), Value(1.0)}; invoke(t242603, NM(898), SITE(158120), t242604, uint32_t(2)); }); }); ({ const Value t242606[] = {Value(1.0)}; invoke(t242605, NM(625), SITE(158121), t242606, uint32_t(1)); }); });
Value t0_95104 = get(w_95103, NM(104), SITE(158122));
(void)({ const Value t242613 = ({ const Value t242611 = ({ const Value t242609 = ({ const Value t242607 = w_95103; ({ const Value t242608[] = {TX(856), Value(9.6), made(SHAPE(840), {made(SHAPE(864), {Value(0.04)})})}; invoke(t242607, NM(902), SITE(158123), t242608, uint32_t(3)); }); }); ({ const Value t242610[] = {TX(720), Value(2.0)}; invoke(t242609, NM(902), SITE(158124), t242610, uint32_t(2)); }); }); ({ const Value t242612[] = {get(P14_95100, NM(426), SITE(158125)), Value(1.0)}; invoke(t242611, NM(898), SITE(158126), t242612, uint32_t(2)); }); }); invoke(t242613, NM(65), SITE(158127), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95103, NM(104), SITE(158128)), Value(array()), Value(array()), Value(function(w17577, "at", 1, {w_95103, t0_95104, x_95102}, 2))});
}
// function 153416
Value w17852(const Call& c) { (void)c;   const Value f3_95838 = c.fn->held_()[0];  Value p2_95841 = c[0]; 
return ({ const Value t244355 = p2_95841; ({ const Value t244356[] = {Value(0.0), Value(0.0), Value(function(w17853, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_95838)) * 5.0)))}; invoke(t244355, NM(410), SITE(159272), t244356, uint32_t(4)); }); });
}
// set 153667
Value w17916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244653 = c[0]; if (t244653.undef()) t244653 = Value(object()); const Value t244654 = t244653; needObject(t244654); Value level2_95974 = get(t244654, NM(401), SITE(159515)); Value volume_95975 = get(t244654, NM(2221), SITE(159516)); 
if (!looseEqual(level2_95974, null)) {
(void)({ const Value t244656 = ({ const Value t244655[] = {Value(num(level2_95974)), Value(0.0), Value(1.6)}; call(G.lim7_4871, undefined, t244655, uint32_t(3)); }); set(self, NM(401), t244656, SITE(159517)); t244656; });
}
if (!looseEqual(volume_95975, null)) {
(void)({ const Value t244658 = ({ const Value t244657[] = {Value(num(volume_95975)), Value(0.0), Value(1.6)}; call(G.lim7_4871, undefined, t244657, uint32_t(3)); }); set(self, NM(2221), t244658, SITE(159518)); t244658; });
}
if (truthy(get(self, NM(904), SITE(159519)))) {
{ try {
(void)({ const Value t244660 = get(get(self, NM(904), SITE(159520)), NM(603), SITE(159521)); ({ const Value t244661[] = {({ const Value t244662 = self; invoke(t244662, NM(603), SITE(159522), nullptr, uint32_t(0)); }), get(get(self, NM(3433), SITE(159523)), NM(3434), SITE(159524)), Value(0.05)}; invoke(t244660, NM(3436), SITE(159525), t244661, uint32_t(3)); }); });
}
 catch (Thrown& t244659) { (void)t244659; 
} }
}
if (!truthy(({ const Value t244663 = self; invoke(t244663, NM(603), SITE(159526), nullptr, uint32_t(0)); }))) {
(void)({ const Value t244664 = self; invoke(t244664, NM(924), SITE(159527), nullptr, uint32_t(0)); });
}
return undefined;
}
// read6 154025
Value f17951(Value b_96082, Value c2_96065) { 
return ({ const Value t245048[] = {Value(function(w17952, "", 2, {c2_96065, b_96082}, 2))}; construct(global(NM(2773), SITE(159876)), t245048, uint32_t(1)); });
}
// frame 154518
Value w18017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t245810 = listOf(c[0]); Value m3_96264 = element(t245810, 0.0); Value y_96265 = element(t245810, 1.0); Value z_96266 = element(t245810, 2.0); 
Value V3_96267 = get(self, NM(2101), SITE(160637)); Value X_96268 = ({ const Value t245811 = V3_96267; ({ const Value t245812[] = {m3_96264}; invoke(t245811, NM(90), SITE(160638), t245812, uint32_t(1)); }); }); double Y_96269 = ({ Value t245813 = get(V3_96267, NM(33), SITE(160639)); (num(t245813) - (num(y_96265) * num(get(V3_96267, NM(117), SITE(160640))))); });
(void)(z_96266 = Value(({ Value t245815 = z_96266; Jmin(num(t245815), (({ Value t245814 = get(V3_96267, NM(30), SITE(160641)); (num(t245814) / num(get(V3_96267, NM(117), SITE(160642)))); }) / 3.4)); })));
return made(SHAPE(2492), {z_96266, ({ const Value t245816[] = {X_96268, Value(({ double t245817 = (num(get(V3_96267, NM(30), SITE(160643))) / 2.0); (t245817 / num(z_96266)); })), Value(({ Value t245819 = get(V3_96267, NM(30), SITE(160644)); (num(t245819) - ({ double t245818 = (num(get(V3_96267, NM(30), SITE(160645))) / 2.0); (t245818 / num(z_96266)); })); }))}; call(G.clamp42_4896, undefined, t245816, uint32_t(3)); }), ({ const Value t245820[] = {Value(Y_96269), Value(({ double t245821 = (num(get(V3_96267, NM(167), SITE(160646))) / 2.0); (t245821 / num(z_96266)); })), Value(({ Value t245823 = get(V3_96267, NM(167), SITE(160647)); (num(t245823) - ({ double t245822 = (num(get(V3_96267, NM(167), SITE(160648))) / 2.0); (t245822 / num(z_96266)); })); }))}; call(G.clamp42_4896, undefined, t245820, uint32_t(3)); })});
}
// function 154870
Value w18079(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96493 = c.fn->held_()[0];  Value p2_96500 = c[0]; 
(void)({ const Value t246599[] = {p2_96500, TX(13705)}; call(G.brick_1396, undefined, t246599, uint32_t(2)); });
(void)({ const Value t246600 = p2_96500; ({ const Value t246601[] = {Value(0.04), Value(0.065), Value(function(w18080, "", 1, {}, 2))}; invoke(t246600, NM(410), SITE(161445), t246601, uint32_t(3)); }); });
double f3_96501 = Jmod(num(t_96493), 6.0);
if ((f3_96501 < 0.5)) {
{
(void)({ const Value t246602 = p2_96500; ({ const Value t246603[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(15204), Value(0.008)}; invoke(t246602, NM(168), SITE(161446), t246603, uint32_t(3)); }); });
(void)({ const Value t246604 = p2_96500; ({ const Value t246605[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(15204), Value(0.008)}; invoke(t246604, NM(168), SITE(161447), t246605, uint32_t(3)); }); });
}
}
return undefined;
}
// function 155051
Value w18129(const Call& c) { (void)c;   const Value step4_96589 = c.fn->held_()[0];  Value q2_96600 = c[0]; 
return Value(equal(get(q2_96600, NM(1), SITE(161730)), step4_96589));
}
// play 155606
Value w18210(const Call& c) { (void)c;   const Value d_96805 = c.fn->held_()[0];  Value c2_96807 = c[0]; 
return f5588(c2_96807, d_96805);
}
// wet5 155864
Value w18261(const Call& c) { Globals& G = *now_; (void)c;     Value p_96917 = c[0]; Value b_96918 = c[1]; Value top2_96919 = c[2]; Value c0_96920 = c[3]; Value c1_96921 = c[4]; Value R3_96922 = c[5]; Value t247651 = c[6]; if (t247651.undef()) t247651 = Value(9.0); Value n3_96923 = t247651; 
(void)({ const Value t247652 = p_96917; ({ const Value t247653[] = {element(b_96918, 0.0), Value(G.DEEP5_4975), Value(({ Value t247654 = element(b_96918, 1.0); (num(t247654) - num(element(b_96918, 0.0))); })), Value((num(top2_96919) - G.DEEP5_4975)), ({ const Value t247655 = p_96917; ({ const Value t247656[] = {Value(0.0), top2_96919, Value(0.0), Value(G.DEEP5_4975), listed({Value(0.0), c0_96920}), listed({Value(1.0), c1_96921})}; invoke(t247655, NM(201), SITE(162322), t247656, uint32_t(6)); }); }), Value(0.0)}; invoke(t247652, NM(108), SITE(162323), t247653, uint32_t(6)); }); });
{ double i_96924 = 0.0;
for (; ({ double t247659 = i_96924; (t247659 < (({ Value t247658 = element(b_96918, 1.0); (num(t247658) - num(element(b_96918, 0.0))); }) * num(n3_96923))); }); (i_96924 = (i_96924 + 1.0))) {
{
double y_96925 = (num(top2_96919) - ({ Value t247660 = call(R3_96922, undefined, nullptr, uint32_t(0)); (num(t247660) * (num(top2_96919) - G.DEEP5_4975)); })); double s2_96926 = (0.5 + ((num(top2_96919) - y_96925) * 0.5));
(void)({ const Value t247661 = p_96917; ({ const Value t247662[] = {({ const Value t247663[] = {element(b_96918, 0.0), element(b_96918, 1.0), call(R3_96922, undefined, nullptr, uint32_t(0))}; call(G.mix34_4969, undefined, t247663, uint32_t(3)); }), Value(y_96925), Value(((0.03 + (0.05 * num(call(R3_96922, undefined, nullptr, uint32_t(0))))) * s2_96926)), Value((0.012 * s2_96926)), (less(call(R3_96922, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15304) : TX(15305)), Value(0.0)}; invoke(t247661, NM(599), SITE(162324), t247662, uint32_t(6)); }); });
}
} }
return undefined;
}
// pools3 155871
Value w18262(const Call& c) { (void)c;     Value p_96927 = c[0]; Value l_96928 = c[1]; 
for (Walk t247664(l_96928); t247664.next();) { const Value t247665 = listOf(t247664.now()); Value a2_96929 = element(t247665, 0.0); Value y_96930 = element(t247665, 1.0); Value r_96931 = element(t247665, 2.0);
(void)({ const Value t247666 = p_96927; ({ const Value t247667[] = {Value(0.5), Value(function(w18263, "", 0, {p_96927, r_96931, a2_96929, y_96930}, 2))}; invoke(t247666, NM(964), SITE(162325), t247667, uint32_t(2)); }); });
}
return undefined;
}
// still 156648
Value w18364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t248806 = ({ Value t248803; t248803 = ({ const Value t248804 = get(self, NM(3339), SITE(162958)); const Value t248805 = get(t248804, NM(2262), SITE(162959)); if (t248805.none()) goto L248802; call(t248805, t248804, nullptr, uint32_t(0)); }); L248802: t248803; }); !t248806.none() ? t248806 : Value(2.0); })));
}
// function 157109
Value w18401(const Call& c) { (void)c;   const Value q2_97554 = c.fn->held_()[0]; const Value c2_97557 = c.fn->held_()[1];  Value p2_97571 = c[0]; 
return ({ const Value t249545 = q2_97554; ({ const Value t249546[] = {p2_97571, c2_97557}; invoke(t249545, NM(768), SITE(163742), t249546, uint32_t(2)); }); });
}
// function 157419
Value w18450(const Call& c) { (void)c;   const double w_97771 = num(c.fn->held_()[0]);  Value p_97810 = c[0]; 
(void)({ const Value t250021 = p_97810; ({ const Value t250022[] = {Value((((-w_97771) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(15598), Value(0.0062)}; invoke(t250021, NM(599), SITE(164056), t250022, uint32_t(7)); }); });
(void)({ const Value t250023 = p_97810; ({ const Value t250024[] = {Value((((-w_97771) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(15599), Value(0.004)}; invoke(t250023, NM(599), SITE(164057), t250024, uint32_t(7)); }); });
return undefined;
}
// function 157434
Value w18455(const Call& c) { (void)c;   const double w_97829 = num(c.fn->held_()[0]); const double h4_97830 = num(c.fn->held_()[1]); const Value col_97859 = c.fn->held_()[2]; const Value more7_97861 = c.fn->held_()[3]; const Value r_97858 = c.fn->held_()[4];  Value p_97862 = c[0]; 
return ({ const Value t250063 = p_97862; ({ const Value t250064[] = {Value((-0.012)), Value(0.0), Value(function(w18456, "", 1, {Value(w_97829), Value(h4_97830), col_97859, more7_97861}, 2)), r_97858}; invoke(t250063, NM(410), SITE(164078), t250064, uint32_t(4)); }); });
}
// text 157707
Value w18492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97945 = c[0]; Value s2_97946 = c[1]; Value a2_97947 = c[2]; Value b_97948 = c[3]; Value size2_97949 = c[4]; Value w_97950 = c[5]; Value col_97951 = c[6]; Value t250283 = c[7]; if (t250283.undef()) t250283 = Value(600.0); Value bold_97952 = t250283; 
Value x_97953 = get(p_97945, NM(0), SITE(164256));
(void)({ const Value t250284 = glue({bold_97952, TX(6486)}); set(x_97953, NM(48), t250284, SITE(164257)); t250284; });
double wide4_97954 = ((num(get(({ const Value t250285 = x_97953; ({ const Value t250286[] = {s2_97946}; invoke(t250285, NM(50), SITE(164258), t250286, uint32_t(1)); }); }), NM(51), SITE(164259))) / 20.0) * num(size2_97949));
(void)({ const Value t250287 = p_97945; ({ const Value t250288[] = {s2_97946, a2_97947, b_97948, (less(Value(wide4_97954), w_97950, 1) ? Value(((num(size2_97949) * num(w_97950)) / wide4_97954)) : size2_97949), col_97951, TX(34), bold_97952}; invoke(t250287, NM(104), SITE(164260), t250288, uint32_t(7)); }); });
return undefined;
}
// function 157840
Value w18508(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_97999 = c.fn->held_()[0]; const Value t_98000 = c.fn->held_()[1];  Value p2_98002 = c[0]; 
(void)({ const Value t250506 = self; ({ const Value t250507[] = {p2_98002}; invoke(t250506, NM(3822), SITE(164434), t250507, uint32_t(1)); }); });
Value v_98003 = element(({ const Value t250508[] = {get(P14_97999, NM(499), SITE(164435)), t_98000}; call(G.last_5068, undefined, t250508, uint32_t(2)); }), 1.0);
(void)({ const Value t250509 = self; ({ const Value t250510[] = {p2_98002, ({ const Value t250511[] = {v_98003}; call(G.heapOf_5066, undefined, t250511, uint32_t(1)); })}; invoke(t250509, NM(1531), SITE(164436), t250510, uint32_t(2)); }); });
(void)({ const Value t250512 = self; ({ const Value t250513[] = {p2_98002, ({ const Value t250514[] = {v_98003}; call(G.heapOf_5066, undefined, t250514, uint32_t(1)); }), ({ const Value t250515 = self; invoke(t250515, NM(979), SITE(164437), nullptr, uint32_t(0)); })}; invoke(t250512, NM(3823), SITE(164438), t250513, uint32_t(3)); }); });
if (truthy(({ const Value t250516 = get(P14_97999, NM(2187), SITE(164439)); !truthy(t250516) ? t250516 : Value(!truthy(get(self, NM(502), SITE(164440)))); }))) {
(void)({ const Value t250517 = self; ({ const Value t250518[] = {p2_98002}; invoke(t250517, NM(2187), SITE(164441), t250518, uint32_t(1)); }); });
}
return undefined;
}
// stacks 157879
Value w18516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98035 = c[0]; Value q2_98036 = c[1]; 
double many4_98037 = Jmin(3.0, std::floor((num(get(q2_98036, NM(2186), SITE(164482))) / 10.0))); double few_98038 = Jmod(num(get(q2_98036, NM(2186), SITE(164483))), 10.0);
{ double i_98039 = 0.0;
for (; (i_98039 < many4_98037); (i_98039 = (i_98039 + 1.0))) {
{
if (!truthy(i_98039)) {
(void)({ const Value t250586 = p_98035; ({ const Value t250587[] = {Value(0.295), Value(0.0), Value(function(w18517, "", 1, {}, 2))}; invoke(t250586, NM(410), SITE(164484), t250587, uint32_t(3)); }); });
}
(void)({ const Value t250588 = self; ({ const Value t250589[] = {p_98035, Value((0.295 + ((num(({ const Value t250590[] = {Value(4.0), Value(i_98039)}; call(G.hash_29, undefined, t250590, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_98039 * 0.07))}; invoke(t250588, NM(921), SITE(164485), t250589, uint32_t(3)); }); });
}
} }
for (Walk t250591(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_98038 - 5.0)))}), listed({Value((0.53 - ((few_98038 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_98038))})})); t250591.next();) { const Value t250592 = listOf(t250591.now()); Value a2_98041 = element(t250592, 0.0); Value f3_98042 = element(t250592, 1.0); Value n3_98043 = element(t250592, 2.0);
{
if (truthy(n3_98043)) {
(void)({ const Value t250593 = p_98035; ({ const Value t250594[] = {a2_98041, Value(0.0), Value(function(w18518, "", 1, {}, 2))}; invoke(t250593, NM(410), SITE(164486), t250594, uint32_t(3)); }); });
}
{ double i_98045 = 0.0;
for (; less(Value(i_98045), n3_98043, 0); (i_98045 = (i_98045 + 1.0))) {
(void)({ const Value t250596 = self; ({ const Value t250597[] = {p_98035, add(a2_98041, Value(((num(({ const Value t250598[] = {Value(3.0), add(Value(i_98045), f3_98042)}; call(G.hash_29, undefined, t250598, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_98045 * 0.021)), add(Value(i_98045), f3_98042)}; invoke(t250596, NM(129), SITE(164487), t250597, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// one7 158501
Value f18602(Value p_98459, double w_98455, double h4_98456, Value k_98453, Value q2_98452) { 
return ({ const Value t251535 = p_98459; ({ const Value t251536[] = {Value((w_98455 / 2.0)), Value((h4_98456 - (0.06 * num(k_98453)))), Value(function(w18603, "", 1, {q2_98452}, 2))}; invoke(t251535, NM(6), SITE(165022), t251536, uint32_t(3)); }); });
}
// live 158808
Value w18647(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98568 = c.fn->held_()[0];  Value p_98572 = c[0]; Value t_98573 = c[1]; 
double x_98574 = Jmax(3.0, (6.9 - (num(({ const Value t251860[] = {get(q2_98568, NM(825), SITE(165150))}; call(G.long2_5107, undefined, t251860, uint32_t(1)); })) / 2.0))); double u_98575 = ((num(t_98573) - 2.6) / 2.4);
if (((u_98575 > 0.0) && (u_98575 < 1.0))) {
(void)({ const Value t251861 = p_98572; ({ const Value t251862[] = {Value(11.0), ({ const Value t251863[] = {Value(5.0), Value(14.0), Value((u_98575 * u_98575))}; call(G.mix38_5097, undefined, t251863, uint32_t(3)); }), Value(0.22), Value(0.94), made(SHAPE(1477), {Value(1.0), Value(1.0), Value((num(t_98573) * 20.0))})}; invoke(t251861, NM(910), SITE(165151), t251862, uint32_t(5)); }); });
}
(void)({ const Value t251864[] = {p_98572, get(q2_98568, NM(825), SITE(165152)), Value(((3.9 + (num(({ const Value t251865[] = {get(q2_98568, NM(825), SITE(165153))}; call(G.long2_5107, undefined, t251865, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5109, undefined, t251864, uint32_t(4)); });
(void)({ const Value t251866 = p_98572; ({ const Value t251867[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(4839), Value(0.03)}; invoke(t251866, NM(223), SITE(165154), t251867, uint32_t(3)); }); });
(void)({ const Value t251868[] = {p_98572, Value(3.45), TX(2726), made(SHAPE(2580), {t_98573, TX(647), made(SHAPE(2581), {Value((0.14 * num(({ const Value t251869[] = {Value((num(t_98573) * 0.8))}; call(G.sin9_5100, undefined, t251869, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5105, undefined, t251868, uint32_t(4)); });
return undefined;
}
// live 159026
Value w18682(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98671 = c.fn->held_()[0];  Value p_98672 = c[0]; Value t_98673 = c[1]; 
(void)({ const Value t252086[] = {p_98672, get(q2_98671, NM(825), SITE(165257)), Value(6.4)}; call(G.auto_5109, undefined, t252086, uint32_t(3)); });
Value x_98674 = ({ const Value t252087[] = {Value((-0.9)), Value(2.35), ({ const Value t252088[] = {Value((num(t_98673) / 3.0))}; call(G.clamp50_5096, undefined, t252088, uint32_t(1)); })}; call(G.mix38_5097, undefined, t252087, uint32_t(3)); }); double r_98675 = 0.31; double flat9_98676 = (0.02 * Jmax(0.0, num(({ const Value t252089[] = {Value((num(x_98674) / r_98675))}; call(G.sin9_5100, undefined, t252089, uint32_t(1)); }))));
(void)({ const Value t252090[] = {p_98672, Value((num(x_98674) - 0.62)), get(q2_98671, NM(1), SITE(165258)), ({ Obj* t252091 = object(3); t252091->put(NM(104), t_98673); t252091->put(NM(96), Value(1.0)); copyInto(t252091, (less(t_98673, Value(3.0), 0) ? made(SHAPE(2587), {Value((num(x_98674) * 4.8)), Value(1.0), made(SHAPE(597), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_98673, Value(4.4), 0) ? made(SHAPE(840), {made(SHAPE(1305), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(840), {made(SHAPE(79), {listed({({ const Value t252092[] = {Value(0.4), Value(0.55), ({ const Value t252093[] = {t_98673, Value(4.4), Value(5.0)}; call(G.st3_5052, undefined, t252093, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252092, uint32_t(3)); }), ({ const Value t252094[] = {Value((-0.5)), Value(0.02), ({ const Value t252095[] = {t_98673, Value(4.4), Value(5.0)}; call(G.st3_5052, undefined, t252095, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252094, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t252091}; })}; call(G.man2_5105, undefined, t252090, uint32_t(4)); });
(void)({ const Value t252096 = p_98672; ({ const Value t252097[] = {x_98674, Value(0.3), Value(0.5), Value(0.04)}; invoke(t252096, NM(289), SITE(165259), t252097, uint32_t(4)); }); });
(void)({ const Value t252098 = p_98672; ({ const Value t252099[] = {x_98674, Value((r_98675 - flat9_98676)), Value(function(w18683, "", 1, {x_98674, Value(r_98675), t_98673}, 2))}; invoke(t252098, NM(410), SITE(165260), t252099, uint32_t(3)); }); });
return undefined;
}
// back 159367
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value p_98820 = c[0]; Value w_98821 = c[1]; Value h4_98822 = c[2]; 
(void)({ const Value t252554 = p_98820; ({ const Value t252555[] = {Value((-0.1)), Value(0.0), add(w_98821, Value(0.2)), add(h4_98822, Value(0.1)), TX(15503), Value(0.0)}; invoke(t252554, NM(108), SITE(165407), t252555, uint32_t(6)); }); });
{ double a2_98823 = 0.0;
for (; less(Value(a2_98823), w_98821, 0); (void)(a2_98823 = (a2_98823 + 0.3))) {
(void)({ const Value t252557 = p_98820; ({ const Value t252558[] = {Value(a2_98823), Value(0.0), Value(0.14), h4_98822, TX(15615), Value(0.0)}; invoke(t252557, NM(108), SITE(165408), t252558, uint32_t(6)); }); });
} }
(void)({ const Value t252559 = p_98820; ({ const Value t252560[] = {Value((-0.1)), Value(0.0), add(w_98821, Value(0.2)), Value(0.7), TX(15915), Value(0.0)}; invoke(t252559, NM(108), SITE(165409), t252560, uint32_t(6)); }); });
(void)({ const Value t252561 = p_98820; ({ const Value t252562[] = {Value((-0.1)), Value(0.7), add(w_98821, Value(0.2)), Value(0.03), TX(15916), Value(0.0)}; invoke(t252561, NM(108), SITE(165410), t252562, uint32_t(6)); }); });
(void)({ const Value t252563 = p_98820; ({ const Value t252564[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(15511)}; invoke(t252563, NM(108), SITE(165411), t252564, uint32_t(5)); }); });
(void)({ const Value t252565 = p_98820; ({ const Value t252566[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t252567 = p_98820; ({ const Value t252568[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(15917)}), listed({Value(1.0), TX(15918)})}; invoke(t252567, NM(201), SITE(165412), t252568, uint32_t(6)); }); }), G.INK21_5095}; invoke(t252565, NM(108), SITE(165413), t252566, uint32_t(6)); }); });
for (Walk t252569(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t252569.next();) { const Value t252570 = listOf(t252569.now()); Value a2_98824 = element(t252570, 0.0); Value z_98825 = element(t252570, 1.0);
{
(void)({ const Value t252571 = p_98820; ({ const Value t252572[] = {a2_98824, Value(1.07), Value(0.4), Value((num(z_98825) * 0.6)), TX(15919), Value(0.0)}; invoke(t252571, NM(108), SITE(165414), t252572, uint32_t(6)); }); });
(void)({ const Value t252573 = p_98820; ({ const Value t252574[] = {listed({listed({Value((num(a2_98824) - 0.04)), Value((1.07 + (num(z_98825) * 0.6)))}), listed({add(a2_98824, Value(0.2)), add(Value(1.07), z_98825)}), listed({add(a2_98824, Value(0.44)), Value((1.07 + (num(z_98825) * 0.6)))})}), TX(15920), Value(0.0)}; invoke(t252573, NM(584), SITE(165415), t252574, uint32_t(3)); }); });
(void)({ const Value t252575 = p_98820; ({ const Value t252576[] = {add(a2_98824, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(3854), Value(0.0)}; invoke(t252575, NM(108), SITE(165416), t252576, uint32_t(6)); }); });
}
}
(void)({ const Value t252577 = p_98820; ({ const Value t252578[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(15511), G.INK21_5095}; invoke(t252577, NM(108), SITE(165417), t252578, uint32_t(6)); }); });
(void)({ const Value t252579 = p_98820; ({ const Value t252580[] = {TX(15921), TX(3818), G.INK21_5095, Value(0.008)}; invoke(t252579, NM(766), SITE(165418), t252580, uint32_t(4)); }); });
(void)({ const Value t252581 = p_98820; ({ const Value t252582[] = {TX(15922), TX(3818), G.INK21_5095, Value(0.008)}; invoke(t252581, NM(766), SITE(165419), t252582, uint32_t(4)); }); });
(void)({ const Value t252583 = p_98820; ({ const Value t252584[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(15745)}; invoke(t252583, NM(108), SITE(165420), t252584, uint32_t(5)); }); });
for (Walk t252585(listed({listed({Value(4.4), TX(3818)}), listed({Value(4.62), TX(3600)}), listed({Value(4.84), TX(3575)}), listed({Value(5.06), TX(4027)})})); t252585.next();) { const Value t252586 = listOf(t252585.now()); Value a2_98826 = element(t252586, 0.0); Value c2_98827 = element(t252586, 1.0);
(void)({ const Value t252587 = p_98820; ({ const Value t252588[] = {a2_98826, Value(1.45), Value(function(w18743, "", 1, {c2_98827}, 2))}; invoke(t252587, NM(410), SITE(165421), t252588, uint32_t(3)); }); });
}
(void)({ const Value t252589 = p_98820; ({ const Value t252590[] = {Value(0.35), Value(1.05), Value(function(w18744, "", 1, {}, 2))}; invoke(t252589, NM(410), SITE(165422), t252590, uint32_t(3)); }); });
return undefined;
}
// function 159498
Value w18763(const Call& c) { (void)c;     Value p3_98880 = c[0]; 
(void)({ const Value t252759 = p3_98880; ({ const Value t252760[] = {TX(15939), TX(4105)}; invoke(t252759, NM(766), SITE(165482), t252760, uint32_t(2)); }); });
(void)({ const Value t252761 = p3_98880; ({ const Value t252762[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4106), Value(0.026)}; invoke(t252761, NM(168), SITE(165483), t252762, uint32_t(3)); }); });
return undefined;
}
// lands 159824
Value w18828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_99011 = get(G.Runs_4566, NM(919), SITE(165815));
if (truthy(r_99011)) {
(void)({ const Value t253162[] = {get(r_99011, NM(880), SITE(165816)), get(r_99011, NM(63), SITE(165817))}; call(G.useLands_4479, undefined, t253162, uint32_t(2)); });
}
return undefined;
}
// function 160262
Value w18938(const Call& c) { (void)c;      
return TX(26);
}
// function 160472
Value w18996(const Call& c) { (void)c;   const Value c2_99354 = c.fn->held_()[0];  Value b_99355 = c[0]; 
return Value(({ Value t254462 = get(b_99355, NM(92), SITE(167209)); equal(t254462, get(c2_99354, NM(92), SITE(167210))); }));
}
// function 161197
Value w19056(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254893[] = {Value(false)}; call(G.horn2_5244, undefined, t254893, uint32_t(1)); });
}
// function 161365
Value w19093(const Call& c) { Globals& G = *now_; (void)c;      
return f5690(({ const Value t255016 = G.sheet8_5305; truthy(t255016) ? t255016 : G.last5_5306; }), undefined);
}
// function 161476
Value w19113(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5288, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5278, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 161728
Value w19194(const Call& c) { (void)c;   const Value base9_99579 = c.fn->held_()[0];  const Value t255570 = listOf(c[0]); Value a2_99580 = element(t255570, 0.0); Value q2_99581 = element(t255570, 1.0); 
return Value(!equal(q2_99581, element(base9_99579, a2_99580)));
}
// anim 162196
Value w19262(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5175, NM(1015), SITE(168604)), NM(2262), SITE(168605));
}
// function 162381
Value w19333(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_5292, undefined, nullptr, uint32_t(0));
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f29, "townfolk.js:33 at14"},
{(const void*)w91, "leafwork.js:47 function"},
{(const void*)w108, "germanykit.js:21 gable"},
{(const void*)f168, "germanyview.js:112 beach"},
{(const void*)f266, "road.js:18 road"},
{(const void*)f314, "road.js:152 cut3"},
{(const void*)f661, "fauna.js:294 trunk3"},
{(const void*)f727, "stationroom.js:73 I2"}, {(const void*)w727, "stationroom.js:73 I2"},
{(const void*)w731, "stationroom.js:78 function"},
{(const void*)w774, "roadstop.js:37 function"},
{(const void*)w886, "stationlocal.js:69 function"},
{(const void*)g911, "stationlocal.js:83 function"}, {(const void*)w911, "stationlocal.js:83 function"},
{(const void*)g1036, "stationlocal.js:161 function"}, {(const void*)w1036, "stationlocal.js:161 function"},
{(const void*)g1053, "stationwild.js:12 function"}, {(const void*)w1053, "stationwild.js:12 function"},
{(const void*)g1097, "stationwild.js:31 function"}, {(const void*)w1097, "stationwild.js:31 function"},
{(const void*)g1135, "stationwild.js:51 function"}, {(const void*)w1135, "stationwild.js:51 function"},
{(const void*)w1252, "stationrest.js:63 function"},
{(const void*)w1266, "stationrest.js:71 function"},
{(const void*)g1278, "stationmoonrest.js:11 leap"}, {(const void*)w1278, "stationmoonrest.js:11 leap"},
{(const void*)g1312, "stationmoonrest.js:40 function"}, {(const void*)w1312, "stationmoonrest.js:40 function"},
{(const void*)w1318, "stationmoonrest.js:41 function"},
{(const void*)w1322, "stationmoonrest.js:41 function"},
{(const void*)g1327, "stationplays.js:18 pee"}, {(const void*)w1327, "stationplays.js:18 pee"},
{(const void*)f1428, "stationway.js:33 bodies2"},
{(const void*)w1435, "stationway.js:57 function"},
{(const void*)f1505, "paint.js:100 r"}, {(const void*)w1505, "paint.js:100 r"},
{(const void*)f1529, "carart.js:1191 curve6"},
{(const void*)w1603, "carart.js:1354 function"},
{(const void*)f1681, "clouds.js:193 h4"},
{(const void*)f1893, "light.js:113 q3"},
{(const void*)f1917, "lightview.js:36 dazzle"},
{(const void*)w1921, "roadview.js:131 function"},
{(const void*)f2078, "roadview.js:579 track3"},
{(const void*)f2225, "roadview.js:285 open10"}, {(const void*)w2225, "roadview.js:285 open10"},
{(const void*)w2477, "nevadacity.js:126 function"},
{(const void*)f2529, "africalittles.js:13 file"},
{(const void*)f2533, "africalittles.js:20 tint4"}, {(const void*)w2533, "africalittles.js:20 tint4"},
{(const void*)f2538, "africalittles.js:105 camping"},
{(const void*)w2556, "africaview.js:97 function"},
{(const void*)w2760, "africaplaces.js:48 function"},
{(const void*)w2830, "floridaview.js:302 function"},
{(const void*)f2892, "floridaplaces.js:126 at14"},
{(const void*)w2918, "moonlock.js:46 function"},
{(const void*)w2926, "moonlock.js:59 function"},
{(const void*)w2983, "mooncity.js:66 tone"},
{(const void*)f3115, "mooncity.js:214 want"},
{(const void*)f3164, "moonsky.js:63 heaven3"}, {(const void*)w3164, "moonsky.js:63 heaven3"},
{(const void*)w3179, "moonlockview.js:57 tint"},
{(const void*)f3346, "japantokyo.js:80 baybridge"},
{(const void*)f3349, "japantokyo.js:91 shopfront2"},
{(const void*)w3369, "japantokyo.js:134 function"},
{(const void*)f3515, "japanplaces.js:6 hut7"}, {(const void*)w3515, "japanplaces.js:6 hut7"},
{(const void*)f3520, "japanplaces.js:11 koinobori"},
{(const void*)w3538, "japanroad.js:25 function"},
{(const void*)f3587, "coarse.js:33 crowns"},
{(const void*)f3639, "portal.js:34 Q"},
{(const void*)f3642, "portal.js:37 one7"},
{(const void*)f3657, "bridges.js:15 band5"},
{(const void*)f3705, "sites.js:155 patch4"},
{(const void*)w3799, "form3.js:100 function"},
{(const void*)w3814, "form3.js:131 function"},
{(const void*)w3825, "form3.js:137 function"},
{(const void*)f3830, "form3.js:139 n3"},
{(const void*)w3870, "form3.js:152 function"},
{(const void*)w3921, "houses.js:34 at"},
{(const void*)w3947, "loose.js:35 function"},
{(const void*)w4123, "skin.js:35 function"},
{(const void*)f4171, "solid.js:39 bare6"},
{(const void*)f4360, "traffic.js:622 podend"},
{(const void*)f4486, "rival.js:12 D9"},
{(const void*)w4505, "radio.js:24 function"},
{(const void*)w4621, "builder.js:54 function"},
{(const void*)w4828, "career.js:834 build"},
{(const void*)w4836, "career.js:843 function"},
{(const void*)f4883, "shopcal.js:10 P14"},
{(const void*)w4953, "shoprudy.js:53 function"},
{(const void*)w4988, "shopunder.js:19 function"},
{(const void*)w5050, "shopollie.js:72 function"},
{(const void*)w5130, "shopdrive.js:47 function"},
{(const void*)w5133, "shopdrive.js:48 function"},
{(const void*)w5147, "shophome.js:48 function"},
{(const void*)w5417, "shoppaint.js:67 function"},
{(const void*)f5512, "shopacts.js:174 build7"},
{(const void*)w5514, "shopacts.js:174 function"},
{(const void*)w5576, "shopdeal.js:112 function"},
{(const void*)w5732, "shim.js:2 getItem"},
{(const void*)w5779, "beat.js:6 at"},
{(const void*)w5840, "motion.js:95 open"},
{(const void*)w5857, "units.js:18 v"},
{(const void*)w5893, "draw.js:96 metric"},
{(const void*)w5924, "draw.js:160 function"},
{(const void*)f5930, "draw.js:164 wide4"},
{(const void*)w5961, "draw.js:227 X"},
{(const void*)w5973, "draw.js:249 draw"},
{(const void*)w6045, "dials2.js:175 function"},
{(const void*)w6120, "dials2.js:361 max"},
{(const void*)w6407, "built.js:10 lotOf"},
{(const void*)w6445, "leafwork.js:10 round"},
{(const void*)w6468, "form.js:40 ellipse"},
{(const void*)w6481, "form.js:45 save"},
{(const void*)w6741, "alpsview.js:142 wedding"},
{(const void*)w6771, "germanysights.js:6 function"},
{(const void*)w6867, "germanyland.js:20 lignite"},
{(const void*)w6982, "germanylittles.js:43 fruitstall"},
{(const void*)w7026, "germanylittles.js:116 boars"},
{(const void*)w7109, "roadhorn.js:18 side"},
{(const void*)w7144, "roadfast.js:20 function"},
{(const void*)w7188, "roadclose.js:11 rnd"},
{(const void*)w7335, "traffic.js:56 patience"},
{(const void*)w7435, "figure.js:84 low"},
{(const void*)w7549, "nature.js:6 knee"},
{(const void*)g7646, "stationroom.js:28 visit"}, {(const void*)w7646, "stationroom.js:28 visit"},
{(const void*)w7669, "roadstop.js:73 flat"},
{(const void*)w7770, "stationlocal.js:37 function"},
{(const void*)w7794, "stationmoonrest.js:7 function"},
{(const void*)g7838, "stationplays.js:94 function"}, {(const void*)w7838, "stationplays.js:94 function"},
{(const void*)w8103, "stationlife.js:256 guitarcase"},
{(const void*)w8115, "stationlife.js:257 bike"},
{(const void*)w8165, "africabeasts.js:121 tint2"},
{(const void*)w8248, "carvents.js:39 ventsOf"},
{(const void*)w8288, "carart.js:1321 mix4"},
{(const void*)w8346, "shopthings.js:1 gearbox"},
{(const void*)w8399, "roadage.js:57 look"},
{(const void*)w8468, "roadage.js:150 function"},
{(const void*)w8536, "cloudpaint.js:180 function"},
{(const void*)w8545, "clouds.js:50 bell2"},
{(const void*)w8564, "clouds.js:141 free"},
{(const void*)w8579, "weather.js:46 function"},
{(const void*)w8603, "weather.js:153 dry"},
{(const void*)w8720, "weatherview.js:78 function"},
{(const void*)w8730, "weatherview.js:91 function"},
{(const void*)w8764, "shopthings.js:21 at"},
{(const void*)w8891, "shopwrecks.js:78 blown"},
{(const void*)w8954, "light.js:10 hex3"},
{(const void*)w9020, "roadview.js:68 height"},
{(const void*)w9118, "alpssights.js:77 castlehotel"},
{(const void*)w9188, "alpsvillage.js:82 outside3"},
{(const void*)w9211, "alpsland.js:20 function"},
{(const void*)w9261, "alpsregions.js:41 function"},
{(const void*)w9312, "alpslittles.js:75 icerink"},
{(const void*)w9321, "alps.js:4 day3"},
{(const void*)w9324, "alps.js:9 shape6"},
{(const void*)w9355, "nevadaview.js:8 function"},
{(const void*)w9492, "nevadaview.js:295 function"},
{(const void*)w9738, "nevadasights.js:123 hangars"},
{(const void*)w9844, "nevadalittles.js:84 mapreaders"},
{(const void*)w9951, "nevadacity.js:30 lightball"},
{(const void*)w10004, "nevada.js:7 plain2"},
{(const void*)w10010, "nevada.js:38 function"},
{(const void*)w10121, "africalittles.js:38 ostriches"},
{(const void*)w10146, "africalittles.js:54 crocs"},
{(const void*)w10293, "africaview.js:159 roof"},
{(const void*)w10317, "stalls.js:22 function"},
{(const void*)w10383, "africamarket.js:47 bikes"},
{(const void*)w10490, "asiaview.js:271 function"},
{(const void*)w10506, "asiaview.js:297 tarp2"},
{(const void*)f10565, "asiaview.js:420 mat5"},
{(const void*)w10681, "africaplaces.js:7 PT2"},
{(const void*)w10751, "africaplaces.js:166 dhows"},
{(const void*)w11020, "floridaview.js:31 seagrape"},
{(const void*)w11026, "floridaview.js:57 function"},
{(const void*)w11064, "floridaview.js:173 biglobster"},
{(const void*)w11163, "floridaview.js:282 armadillo"},
{(const void*)w11169, "floridaview.js:290 function"},
{(const void*)w11184, "floridaview.js:356 B5"},
{(const void*)w11414, "florida.js:26 snow"},
{(const void*)w11448, "florida.js:89 function"},
{(const void*)w11466, "grains.js:17 place3"},
{(const void*)w11503, "moonplace.js:42 feels"},
{(const void*)w11529, "moonstamp.js:54 slab"},
{(const void*)w11581, "moontown.js:39 function"},
{(const void*)w11601, "moontown.js:60 ramp"},
{(const void*)w11639, "moontown.js:105 pong"},
{(const void*)w11703, "mooncity.js:127 PY"},
{(const void*)w11711, "mooncity.js:134 function"},
{(const void*)w11791, "moonsights.js:8 farcity"},
{(const void*)w11813, "moonsights.js:58 lonesuit"},
{(const void*)w11827, "moonstation.js:48 glass"},
{(const void*)w11960, "japankit.js:16 newyear"},
{(const void*)f11986, "japankit.js:74 post2"},
{(const void*)w12007, "japankit.js:100 sasa"},
{(const void*)w12047, "japantokyo.js:33 function"},
{(const void*)w12144, "japanplaces.js:51 swanboats"},
{(const void*)w12156, "japanplaces.js:64 fishmarket"},
{(const void*)w12170, "japanplaces.js:76 zengarden"},
{(const void*)w12293, "japanlittles.js:119 ama"},
{(const void*)w12338, "japancars.js:39 roof"},
{(const void*)f12342, "japancars.js:40 yen"},
{(const void*)w12353, "japan.js:4 night8"},
{(const void*)w12358, "japan.js:5 during"},
{(const void*)w12423, "stamps.js:19 paint"},
{(const void*)w12464, "gallery.js:5 near8"},
{(const void*)w12480, "rails.js:23 at"},
{(const void*)f12482, "rails.js:28 frost"},
{(const void*)w12568, "sites.js:63 blocks"},
{(const void*)w12607, "alive.js:11 r"},
{(const void*)w12615, "stop.js:13 box"},
{(const void*)w12622, "backs.js:10 europe"},
{(const void*)f12691, "moon.js:48 across2"}, {(const void*)w12691, "moon.js:48 across2"},
{(const void*)w12733, "moon.js:77 function"},
{(const void*)w12773, "moon.js:114 function"},
{(const void*)f12787, "moon.js:119 e"},
{(const void*)f12901, "moon.js:195 Y"},
{(const void*)w12979, "meet.js:1 TREE"},
{(const void*)w13055, "scene.js:7 levelAt"},
{(const void*)w13224, "scene.js:165 RGN"},
{(const void*)f13300, "scene.js:273 lat2"},
{(const void*)w13384, "solid.js:4 function"},
{(const void*)w13390, "solid.js:136 turnOf2"},
{(const void*)w13432, "traffic.js:96 back"},
{(const void*)w13524, "traffic.js:272 lid"},
{(const void*)w13567, "traffic.js:342 tape"},
{(const void*)w13725, "traffic.js:619 back"},
{(const void*)w13806, "eight.js:158 draw"},
{(const void*)w13823, "eight.js:352 dash"},
{(const void*)w13914, "young.js:256 dash"},
{(const void*)w13959, "young.js:677 bonnet"},
{(const void*)w13964, "young.js:714 bonnet"},
{(const void*)w13999, "street.js:181 front"},
{(const void*)w14106, "icons.js:564 bonnet"},
{(const void*)w14136, "cars3.js:96 draw"},
{(const void*)w14178, "cars2.js:3 lens"},
{(const void*)w14191, "cars2.js:163 function"},
{(const void*)w14347, "out.js:28 rod"},
{(const void*)w14471, "moonview.js:18 function"},
{(const void*)f14531, "sunmap.js:22 at14"},
{(const void*)f14651, "view.js:118 of2"},
{(const void*)w14755, "clocks.js:284 lone"},
{(const void*)w14766, "clocks.js:323 reel"},
{(const void*)w14963, "crash.js:1 bag"},
{(const void*)w14990, "scene.js:101 smooth2"},
{(const void*)w14992, "scene.js:122 hand"},
{(const void*)w15039, "scene.js:250 turn3"},
{(const void*)w15047, "scene.js:258 function"},
{(const void*)w15074, "scene.js:356 marshal"},
{(const void*)w15100, "scene.js:461 broken"},
{(const void*)w15179, "crash.js:78 thrown"},
{(const void*)w15207, "ride.js:8 constructor"},
{(const void*)w15253, "strip.js:22 function"},
{(const void*)w15338, "garage.js:41 function"},
{(const void*)w15379, "crowd.js:24 db"},
{(const void*)w15599, "surroundlife.js:124 function"},
{(const void*)w15636, "surroundlife.js:163 function"},
{(const void*)w15798, "surround.js:122 function"},
{(const void*)w15830, "surround.js:156 function"},
{(const void*)w15854, "surround.js:166 function"},
{(const void*)w15873, "surround.js:190 function"},
{(const void*)w15906, "surround.js:246 function"},
{(const void*)w15914, "surround.js:253 ring5"},
{(const void*)w15982, "station.js:126 function"},
{(const void*)w16027, "station.js:200 function"},
{(const void*)w16126, "announcer.js:76 function"},
{(const void*)w16251, "venue.js:75 floor"},
{(const void*)f16266, "venue.js:92 PX"},
{(const void*)w16277, "venue.js:98 function"},
{(const void*)f16310, "roaddock.js:44 eye3"},
{(const void*)w16314, "roadaid.js:8 clamp24"},
{(const void*)w16327, "tour.js:5 function"},
{(const void*)w16461, "pad.js:43 function"},
{(const void*)w16481, "rumble.js:16 lasting"},
{(const void*)w16491, "builder.js:10 eveningsOf"},
{(const void*)w16534, "career.js:180 function"},
{(const void*)w16577, "career.js:269 score"},
{(const void*)w16589, "career.js:284 builtHorn"},
{(const void*)w16622, "career.js:425 show"},
{(const void*)w16780, "career.js:573 function"},
{(const void*)w16797, "career.js:595 home"},
{(const void*)w16934, "career.js:938 function"},
{(const void*)w17159, "shopmarta.js:40 function"},
{(const void*)w17163, "shopmarta.js:43 function"},
{(const void*)w17330, "shopollie.js:148 function"},
{(const void*)w17363, "shopollie.js:183 at"},
{(const void*)w17424, "shopdrive.js:1 mixc"},
{(const void*)w17576, "shophome.js:135 function"},
{(const void*)w17852, "shoplife.js:38 function"},
{(const void*)w17916, "shopvoice.js:33 set"},
{(const void*)f17951, "shopsound.js:30 read6"},
{(const void*)w18017, "shop.js:55 frame"},
{(const void*)w18079, "shop.js:112 function"},
{(const void*)w18129, "shopview.js:47 function"},
{(const void*)w18210, "shopbig.js:61 play"},
{(const void*)w18261, "firstplaces.js:16 wet5"},
{(const void*)w18262, "firstplaces.js:17 pools3"},
{(const void*)w18364, "firstevening.js:42 still"},
{(const void*)w18401, "firstevening.js:126 function"},
{(const void*)w18450, "firstevening.js:179 function"},
{(const void*)w18455, "firstevening.js:184 function"},
{(const void*)w18492, "tin.js:58 text"},
{(const void*)w18508, "tin.js:91 function"},
{(const void*)w18516, "tin.js:103 stacks"},
{(const void*)f18602, "weekcard.js:55 one7"},
{(const void*)w18647, "weekcard.js:102 live"},
{(const void*)w18682, "weekcard.js:124 live"},
{(const void*)w18742, "weekcard.js:166 back"},
{(const void*)w18763, "weekcard.js:175 function"},
{(const void*)w18828, "careerview.js:76 lands"},
{(const void*)w18938, "careerview.js:207 function"},
{(const void*)w18996, "main.js:51 function"},
{(const void*)w19056, "main.js:224 function"},
{(const void*)w19093, "main.js:247 function"},
{(const void*)w19113, "main.js:265 function"},
{(const void*)w19194, "main.js:340 function"},
{(const void*)w19262, "main.js:415 anim"},
{(const void*)w19333, "main.js:442 function"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
