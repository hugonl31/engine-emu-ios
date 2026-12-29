#include "game.hpp"
// function 7650
Value w46(const Call& c) { (void)c;   const Value c2_6725 = c.fn->held_()[0];  const Value t435 = listOf(c[0]); Value x_6787 = element(t435, 0.0); Value y_6788 = element(t435, 1.0); Value i_6789 = c[1]; 
return (truthy(i_6789) ? ({ const Value t436 = c2_6725; ({ const Value t437[] = {x_6787, y_6788}; invoke(t436, NM(147), SITE(383), t437, uint32_t(2)); }); }) : ({ const Value t438 = c2_6725; ({ const Value t439[] = {x_6787, y_6788}; invoke(t438, NM(148), SITE(384), t439, uint32_t(2)); }); }));
}
// put5 9325
Value f142(Value l_7613, Value col_7614, double al_7615, Value c2_7560, Value css11_7561) { 
if ((!truthy(lengthOf(l_7613, SITE(1149))) || (al_7615 < 0.01))) {
return undefined;
}
(void)({ const Value t1705 = c2_7560; invoke(t1705, NM(141), SITE(1150), nullptr, uint32_t(0)); });
for (Walk t1706(l_7613); t1706.next();) { const Value t1707 = listOf(t1706.now()); Value x_7616 = element(t1707, 0.0); Value y_7617 = element(t1707, 1.0); Value w_7618 = element(t1707, 2.0); Value h4_7619 = element(t1707, 3.0);
{
(void)({ const Value t1708 = c2_7560; ({ const Value t1709[] = {x_7616, y_7617}; invoke(t1708, NM(148), SITE(1151), t1709, uint32_t(2)); }); });
(void)({ const Value t1710 = c2_7560; ({ const Value t1711[] = {add(x_7616, Value((num(w_7618) * 0.3))), Value((num(y_7617) - (num(h4_7619) * 0.5)))}; invoke(t1710, NM(147), SITE(1152), t1711, uint32_t(2)); }); });
(void)({ const Value t1712 = c2_7560; ({ const Value t1713[] = {add(x_7616, Value((num(w_7618) * 0.72))), Value((num(y_7617) - (num(h4_7619) * 0.4)))}; invoke(t1712, NM(147), SITE(1153), t1713, uint32_t(2)); }); });
(void)({ const Value t1714 = c2_7560; ({ const Value t1715[] = {add(x_7616, w_7618), y_7617}; invoke(t1714, NM(147), SITE(1154), t1715, uint32_t(2)); }); });
(void)({ const Value t1716 = c2_7560; ({ const Value t1717[] = {add(x_7616, Value((num(w_7618) * 0.5))), add(y_7617, Value((num(h4_7619) * 0.5)))}; invoke(t1716, NM(147), SITE(1155), t1717, uint32_t(2)); }); });
}
}
(void)({ const Value t1719 = ({ const Value t1718[] = {col_7614, Value(al_7615)}; call(css11_7561, undefined, t1718, uint32_t(2)); }); set(c2_7560, NM(49), t1719, SITE(1156)); t1719; });
(void)({ const Value t1720 = c2_7560; invoke(t1720, NM(143), SITE(1157), nullptr, uint32_t(0)); });
return undefined;
}
// road 16863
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
// function 17413
Value w389(const Call& c) { (void)c;     Value R3_9229 = c[0]; 
return Value((truthy(get(R3_9229, NM(458), SITE(3224))) ? 1.0 : 0.0));
}
// function 19016
Value w461(const Call& c) { (void)c;     Value e_9758 = c[0]; 
return Value((!equal(element(e_9758, 0.0), TX(306)) && !equal(element(e_9758, 0.0), TX(307))));
}
// function 22590
Value w506(const Call& c) { (void)c;   const Value kit5_10079 = c.fn->held_()[0]; const Value o_10049 = c.fn->held_()[1]; const Value Lh_10088 = c.fn->held_()[2];   
return f514(kit5_10079, get(o_10049, NM(629), SITE(4827)), Lh_10088, true, undefined);
}
// wear 26753
Value f717(Value id_11318, Value o_11319) { Globals& G = *now_; if (missing(o_11319)) o_11319 = Value(object()); 
bool kid3_11320 = less(({ const Value t11568 = get(o_11319, NM(117), SITE(7423)); truthy(t11568) ? t11568 : Value(1.0); }), Value(0.8), 0); double cut3_11321 = std::floor((num(({ const Value t11569[] = {id_11318, Value(8101.0)}; call(G.hash_29, undefined, t11569, uint32_t(2)); })) * 6.0)); Value top2_11322 = (equal(get(o_11319, NM(9), SITE(7425)), TX(623)) ? TX(622) : ({ const Value t11571 = get(o_11319, NM(38), SITE(7424)); truthy(t11571) ? t11571 : ({ const Value t11570[] = {(kid3_11320 ? G.KIDS_892 : G.TOPS_890), id_11318, Value(8102.0)}; call(G.q_895, undefined, t11570, uint32_t(3)); }); })); Value legs_11323 = ((kid3_11320 && less(({ const Value t11573[] = {id_11318, Value(8103.0)}; call(G.hash_29, undefined, t11573, uint32_t(2)); }), Value(0.5), 0)) ? top2_11322 : ((cut3_11321 == 0.0) ? top2_11322 : ({ const Value t11572[] = {G.LEGS4_891, id_11318, Value(8104.0)}; call(G.q_895, undefined, t11572, uint32_t(3)); })));
return made(SHAPE(87), {top2_11322, legs_11323, ({ const Value t11574[] = {G.BOOTS_893, id_11318, Value(8105.0)}; call(G.q_895, undefined, t11574, uint32_t(3)); }), ({ const Value t11575[] = {G.PACKS_894, id_11318, Value(8106.0)}; call(G.q_895, undefined, t11575, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t11576 = get(o_11319, NM(636), SITE(7426)); truthy(t11576) ? t11576 : ((cut3_11321 == 1.0) ? TX(624) : Value(0.0)); }), ({ const Value t11577 = get(o_11319, NM(638), SITE(7427)); truthy(t11577) ? t11577 : Value(0.0); }), get(o_11319, NM(128), SITE(7428)), Value((truthy(({ const Value t11580 = get(o_11319, NM(118), SITE(7429)); !truthy(t11580) ? t11580 : Value(less(({ const Value t11579[] = {id_11318, Value(8107.0)}; call(G.hash_29, undefined, t11579, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t11578[] = {id_11318, Value(8108.0)}; call(G.hash_29, undefined, t11578, uint32_t(2)); })))) : 0.0)), ({ const Value t11581[] = {(kid3_11320 ? G.KIDS_892 : G.TOPS_890), id_11318, Value(8109.0)}; call(G.q_895, undefined, t11581, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t11583 = ({ const Value t11582 = get(o_11319, NM(135), SITE(7430)); truthy(t11582) ? t11582 : get(o_11319, NM(514), SITE(7431)); }); truthy(t11583) ? t11583 : Value(0.0); }), ({ const Value t11584 = get(o_11319, NM(133), SITE(7432)); truthy(t11584) ? t11584 : Value(0.0); }), made(SHAPE(88), {(less(({ const Value t11586[] = {id_11318, Value(8110.0)}; call(G.hash_29, undefined, t11586, uint32_t(2)); }), Value(0.5), 0) ? legs_11323 : ({ const Value t11585[] = {G.BOOTS_893, id_11318, Value(8111.0)}; call(G.q_895, undefined, t11585, uint32_t(3)); })), (((cut3_11321 == 2.0) || kid3_11320) ? ({ const Value t11587[] = {listed({TX(625), TX(626), TX(351), TX(627)}), id_11318, Value(8112.0)}; call(G.q_895, undefined, t11587, uint32_t(3)); }) : Value(0.0)), ((cut3_11321 == 3.0) ? ({ const Value t11588[] = {G.TOPS_890, id_11318, Value(8113.0)}; call(G.q_895, undefined, t11588, uint32_t(3)); }) : Value(0.0)), Value((((cut3_11321 == 1.0) || (cut3_11321 == 4.0)) || (cut3_11321 == 5.0))), Value((cut3_11321 == 4.0))})});
}
// function 28221
Value w825(const Call& c) { (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value K_11825 = c.fn->held_()[1]; const Value P14_11838 = c.fn->held_()[2]; const Value r_11839 = c.fn->held_()[3];  Value B12_11890 = c[0]; 
return ({ const Value t12908 = look7_11837; ({ const Value t12909[] = {K_11825, B12_11890, P14_11838, r_11839}; invoke(t12908, NM(539), SITE(8284), t12909, uint32_t(4)); }); });
}
// playground 28392
Value f846(Value K_12006, Value B12_12007, Value P14_12008, Value r_12009) { Globals& G = *now_; 
Value wood4_12010 = ({ const Value t13175[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P14_12008, undefined, t13175, uint32_t(1)); }); Value red_12011 = ({ const Value t13176[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P14_12008, undefined, t13176, uint32_t(1)); }); double a2_12012 = ({ double t13183 = std::sin((num(get(K_12006, NM(105), SITE(8459))) * 1.9)); (t13183 * num(({ const Value t13177[] = {Value((num(({ const Value t13182 = ({ const Value t13181 = ({ Value t13179; t13179 = ({ const Value t13180 = get(get(K_12006, NM(102), SITE(8460)), NM(245), SITE(8461)); if (t13180.none()) goto L13178; get(t13180, NM(879), SITE(8462)); }); L13178: t13179; }); !t13181.none() ? t13181 : get(get(K_12006, NM(102), SITE(8463)), NM(245), SITE(8464)); }); !t13182.none() ? t13182 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp_25, undefined, t13177, uint32_t(3)); }))); });
(void)({ const Value t13184 = B12_12007; ({ const Value t13185[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B12_12007, NM(200), SITE(8465)))))), Value(1.0), wood4_12010}; invoke(t13184, NM(213), SITE(8466), t13185, uint32_t(4)); }); });
for (Walk t13186(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t13186.next();) { const Value t13187 = listOf(t13186.now()); Value x_12013 = element(t13187, 0.0); Value k_12014 = element(t13187, 1.0);
{
Value X_12015 = add(x_12013, Value((1.7 * std::sin((a2_12012 * num(k_12014)))))); double Y_12016 = (2.2 - (1.7 * std::cos((a2_12012 * num(k_12014)))));
(void)({ const Value t13188 = B12_12007; ({ const Value t13189[] = {listed({listed({listed({Value((num(x_12013) - 0.14)), Value(2.2)}), listed({Value((num(X_12015) - 0.14)), Value(Y_12016)})}), listed({listed({add(x_12013, Value(0.14)), Value(2.2)}), listed({add(X_12015, Value(0.14)), Value(Y_12016)})})}), Value(1.0), Value(0.8)}; invoke(t13188, NM(213), SITE(8467), t13189, uint32_t(3)); }); });
(void)({ const Value t13190 = B12_12007; ({ const Value t13191[] = {Value((num(X_12015) - 0.22)), Value((Y_12016 - 0.04)), Value(0.44), Value(0.07), red_12011}; invoke(t13190, NM(235), SITE(8468), t13191, uint32_t(5)); }); });
}
}
(void)({ const Value t13192 = B12_12007; ({ const Value t13193[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_12010, Value(false)}; invoke(t13192, NM(235), SITE(8469), t13193, uint32_t(6)); }); });
(void)({ const Value t13194 = B12_12007; ({ const Value t13195[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_12010, Value(false)}; invoke(t13194, NM(235), SITE(8470), t13195, uint32_t(6)); }); });
(void)({ const Value t13196 = B12_12007; ({ const Value t13197[] = {({ const Value t13198 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t13199[] = {Value(function(w847, "", 1, {}, 2))}; invoke(t13198, NM(41), SITE(8471), t13199, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t13196, NM(213), SITE(8472), t13197, uint32_t(3)); }); });
(void)({ const Value t13200 = B12_12007; ({ const Value t13201[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_12011}; invoke(t13200, NM(250), SITE(8473), t13201, uint32_t(2)); }); });
(void)({ r_12009; undefined; });
return undefined;
}
// function 28688
Value w854(const Call& c) { (void)c;   const Value S37_12052 = c.fn->held_()[0];  Value a2_12058 = c[0]; Value i_12059 = c[1]; 
return ({ const Value t13538 = a2_12058; ({ const Value t13539[] = {Value(({ Value t13540 = add(get(S37_12052, NM(0), SITE(8581)), Value(2.4)); (num(t13540) - (num(i_12059) * 1.5)); })), get(a2_12058, NM(88), SITE(8582)), made(SHAPE(175), {Value(0.95)})}; invoke(t13538, NM(898), SITE(8583), t13539, uint32_t(3)); }); });
}
// function 30052
Value w1081(const Call& c) { (void)c;   const Value p_12531 = c.fn->held_()[0];  Value b_12532 = c[0]; 
return ({ const Value t16578 = b_12532; ({ const Value t16579[] = {p_12531, Value(3.0)}; invoke(t16578, NM(902), SITE(10600), t16579, uint32_t(2)); }); });
}
// function 31048
Value w1195(const Call& c) { (void)c;     Value a2_12779 = c[0]; 
return ({ const Value t18643 = a2_12779; ({ const Value t18644[] = {Value(1.0), made(SHAPE(175), {Value(0.8)})}; invoke(t18643, NM(904), SITE(12069), t18644, uint32_t(2)); }); });
}
// function 31255
static Sleeper g1210(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12833 = c[0]; 
Value a2_12834 = ({ const Value t18936 = S37_12833; ({ const Value t18937[] = {TX(679), TX(32)}; invoke(t18936, NM(900), SITE(12227), t18937, uint32_t(2)); }); });
(void)({ const Value t18938 = TX(613); set(a2_12834, NM(10), t18938, SITE(12228)); t18938; });
(void)(co_await Each{({ const Value t18939 = a2_12834; ({ const Value t18940[] = {get(S37_12833, NM(0), SITE(12229)), Value(23.8)}; invoke(t18939, NM(898), SITE(12230), t18940, uint32_t(2)); }); })});
Value c2_12835 = ({ const Value t18941 = S37_12833; ({ const Value t18942[] = {TX(996), get(a2_12834, NM(0), SITE(12231)), Value(23.84)}; invoke(t18941, NM(907), SITE(12232), t18942, uint32_t(3)); }); }); Value s2_12836 = ({ const Value t18943 = S37_12833; ({ const Value t18944[] = {TX(1034), add(get(a2_12834, NM(0), SITE(12233)), Value(0.75)), Value(23.8), made(SHAPE(183), {TX(71)})}; invoke(t18943, NM(907), SITE(12234), t18944, uint32_t(4)); }); }); Value b_12837 = ({ const Value t18945 = S37_12833; ({ const Value t18946[] = {TX(822), add(get(a2_12834, NM(0), SITE(12235)), Value(0.75)), Value(23.78), made(SHAPE(241), {Value(0.4)})}; invoke(t18945, NM(907), SITE(12236), t18946, uint32_t(4)); }); });
(void)({ const double t18947 = 1.0; set(a2_12834, NM(96), Value(t18947), SITE(12237)); t18947; });
(void)({ const Value t18948 = TX(856); set(a2_12834, NM(438), t18948, SITE(12238)); t18948; });
(void)({ const Value t18949 = S37_12833; ({ const Value t18950[] = {({ const Value t18951 = Value(function(w1211, "", 0, {S37_12833}, 0)); call(t18951, undefined, nullptr, uint32_t(0)); })}; invoke(t18949, NM(291), SITE(12239), t18950, uint32_t(1)); }); });
{ double i_12838 = 0.0;
for (; ({ double t18955 = i_12838; less(Value(t18955), ({ const Value t18953 = S37_12833; ({ const Value t18954[] = {Value(4.0), Value(6.0)}; invoke(t18953, NM(899), SITE(12240), t18954, uint32_t(2)); }); }), 0); }); (i_12838 = (i_12838 + 1.0))) {
(void)(co_await Each{({ const Value t18956 = a2_12834; ({ const Value t18957[] = {({ const Value t18958 = S37_12833; ({ const Value t18959[] = {TX(999), TX(1156), TX(856), TX(1001)}; invoke(t18958, NM(899), SITE(12241), t18959, uint32_t(4)); }); }), ({ const Value t18960 = S37_12833; ({ const Value t18961[] = {Value(5.0), Value(11.0)}; invoke(t18960, NM(97), SITE(12242), t18961, uint32_t(2)); }); }), made(SHAPE(98), {({ const Value t18962 = S37_12833; ({ const Value t18963[] = {TX(613), ({ 0.0; undefined; })}; invoke(t18962, NM(899), SITE(12243), t18963, uint32_t(2)); }); })})}; invoke(t18956, NM(902), SITE(12244), t18957, uint32_t(3)); }); })});
} }
(void)({ const double t18964 = 0.0; set(a2_12834, NM(438), Value(t18964), SITE(12245)); t18964; });
(void)(co_await Each{({ const Value t18965 = a2_12834; ({ const Value t18966[] = {TX(1044), Value(2.4)}; invoke(t18965, NM(902), SITE(12246), t18966, uint32_t(2)); }); })});
(void)({ const bool t18969 = ({ const bool t18968 = ({ const bool t18967 = true; set(b_12837, NM(908), Value(t18967), SITE(12247)); t18967; }); set(s2_12836, NM(908), Value(t18968), SITE(12248)); t18968; }); set(c2_12835, NM(908), Value(t18969), SITE(12249)); t18969; });
(void)(co_await Each{({ const Value t18970 = a2_12834; ({ const Value t18971[] = {Value(1.0)}; invoke(t18970, NM(904), SITE(12250), t18971, uint32_t(1)); }); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31991
static Sleeper g1294(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13094 = c.fn->held_()[0]; const Value i_13095 = c.fn->held_()[1]; const Value l_13093 = c.fn->held_()[2]; const Value S37_13092 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20543 = a2_13094; ({ const Value t20544[] = {Value(({ double t20545 = (num(get(G.WC_944, NM(839), SITE(13271))) - 1.1); (t20545 - (num(i_13095) * 0.8)); })), Value(24.2), G.slow_980}; invoke(t20543, NM(898), SITE(13272), t20544, uint32_t(3)); }); })});
(void)({ const double t20546 = 1.0; set(a2_13094, NM(96), Value(t20546), SITE(13273)); t20546; });
while (truthy(({ const Value t20549 = ({ const Value t20547 = l_13093; ({ const Value t20548[] = {Value(0.0), i_13095}; invoke(t20547, NM(197), SITE(13274), t20548, uint32_t(2)); }); }); ({ const Value t20550[] = {Value(function(w1295, "", 1, {}, 2))}; invoke(t20549, NM(8), SITE(13275), t20550, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20551 = a2_13094; ({ const Value t20552[] = {({ const Value t20553 = S37_13092; ({ const Value t20554[] = {TX(50), TX(931), TX(49), TX(672)}; invoke(t20553, NM(899), SITE(13276), t20554, uint32_t(4)); }); }), ({ const Value t20555 = S37_13092; ({ const Value t20556[] = {Value(2.0), Value(4.0)}; invoke(t20555, NM(97), SITE(13277), t20556, uint32_t(2)); }); })}; invoke(t20551, NM(902), SITE(13278), t20552, uint32_t(2)); }); })});
}
if (truthy(i_13095)) {
(void)(co_await Each{({ const Value t20557 = a2_13094; ({ const Value t20558[] = {Value((num(get(G.WC_944, NM(839), SITE(13279))) - 1.1)), Value(24.2), G.slow_980}; invoke(t20557, NM(898), SITE(13280), t20558, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t20559[] = {S37_13092, a2_13094, ({ const Value t20560 = S37_13092; ({ const Value t20561[] = {Value(9.0), Value(16.0)}; invoke(t20560, NM(97), SITE(13281), t20561, uint32_t(2)); }); })}; call(G.toilet_5568, undefined, t20559, uint32_t(3)); })});
(void)({ const bool t20562 = true; set(a2_13094, NM(838), Value(t20562), SITE(13282)); t20562; });
(void)(co_await Each{({ const Value t20563 = a2_13094; ({ const Value t20564[] = {({ Value t20565 = add(get(G.WC_944, NM(839), SITE(13283)), Value(1.4)); add(t20565, Value((num(i_13095) * 0.2))); }), Value(23.7), G.slow_980}; invoke(t20563, NM(898), SITE(13284), t20564, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20566 = a2_13094; ({ const Value t20567[] = {Value(1.0), G.slow_980}; invoke(t20566, NM(904), SITE(13285), t20567, uint32_t(2)); }); })});
co_return undefined;
}
Value w1294(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1294(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 33564
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13260 = c[0]; Value a2_13261 = c[1]; Value x_13262 = c[2]; Value t21683 = c[3]; if (t21683.undef()) t21683 = Value(0.34); Value high4_13263 = t21683; 
double d_13264 = (less(x_13262, get(a2_13261, NM(0), SITE(13995)), 1) ? 1.0 : (-1.0));
(void)({ const double t21684 = d_13264; set(a2_13261, NM(96), Value(t21684), SITE(13996)); t21684; });
while ((((num(x_13262) - num(get(a2_13261, NM(0), SITE(13997)))) * d_13264) > 0.05)) {
{
{ double n3_13269 = 0.0;
for (; truthy(({ const bool t21689 = (n3_13269 < 600.0); !t21689 ? Value(t21689) : ({ const Value t21686 = get(S37_13260, NM(852), SITE(13998)); ({ const Value t21687[] = {({ Value t21688 = get(a2_13261, NM(0), SITE(13999)); add(t21688, Value((d_13264 * Jmin(1.8, (std::fabs((num(x_13262) - num(get(a2_13261, NM(0), SITE(14000))))) + 0.3))))); }), get(a2_13261, NM(88), SITE(14001)), get(a2_13261, NM(0), SITE(14002)), get(a2_13261, NM(88), SITE(14003))}; invoke(t21686, NM(921), SITE(14004), t21687, uint32_t(4)); }); }); })); (n3_13269 = (n3_13269 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13265 = 0.0;
Value x02_13266 = get(a2_13261, NM(0), SITE(14005)); double w_13267 = Jmin(1.5, std::fabs((num(x_13262) - num(x02_13266)))); double T4_13268 = (2.0 * std::sqrt(((2.0 * num(high4_13263)) / 1.62)));
(void)({ const Value t21690 = TX(940); set(a2_13261, NM(95), t21690, SITE(14006)); t21690; });
while ((t_13265 < 1.0)) {
{
(void)(t_13265 = Jmin(1.0, ({ double t21691 = t_13265; (t21691 + (num((co_await Rest{undefined})) / T4_13268)); })));
(void)({ const Value t21692 = add(x02_13266, Value(((d_13264 * w_13267) * t_13265))); set(a2_13261, NM(0), t21692, SITE(14007)); t21692; });
(void)({ const double t21695 = ({ double t21694 = ({ double t21693 = (4.0 * num(high4_13263)); (t21693 * t_13265); }); (t21694 * (1.0 - t_13265)); }); set(a2_13261, NM(616), Value(t21695), SITE(14008)); t21695; });
}
}
(void)({ const double t21696 = 0.0; set(a2_13261, NM(616), Value(t21696), SITE(14009)); t21696; });
(void)({ const Value t21697 = TX(51); set(a2_13261, NM(95), t21697, SITE(14010)); t21697; });
(void)(co_await Each{({ const Value t21698 = S37_13260; ({ const Value t21699[] = {Value(0.16)}; invoke(t21698, NM(835), SITE(14011), t21699, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33920
Value w1405(const Call& c) { (void)c;     Value a2_13425 = c[0]; 
return ({ const Value t22586 = a2_13425; ({ const Value t22587[] = {Value((-1.0))}; invoke(t22586, NM(904), SITE(14586), t22587, uint32_t(1)); }); });
}
// solids 34006
Value f1417(Value P14_13446, Value land_13447) { Globals& G = *now_; 
Value l_13448 = Value(array());
if (equal(get(P14_13446, NM(9), SITE(14656)), TX(18))) {
{
bool shade8_13456 = (!equal(get(land_13447, NM(1), SITE(14657)), TX(12)) && !equal(get(land_13447, NM(1), SITE(14658)), TX(19)));
for (Walk t22687(G.TABLES_941); t22687.next();) { Value x_13458 = t22687.now();
{
(void)f1418(TX(653), x_13458, Value(G.TZ_943), 0.6, 0.4, undefined, l_13448);
for (Walk t22688(listed({Value((-1.0)), Value(1.0)})); t22688.next();) { Value q2_13459 = t22688.now();
{
(void)({ Value t22689 = add(x_13458, Value((num(q2_13459) * 1.05))); f1418(TX(1322), t22689, Value(G.TZ_943), 0.45, 0.3, undefined, l_13448); });
if (shade8_13456) {
{
(void)({ Value t22690 = add(x_13458, Value((num(q2_13459) * 1.75))); f1418(TX(1323), t22690, Value((G.TZ_943 - 0.8)), 0.06, 0.06, undefined, l_13448); });
(void)({ Value t22691 = add(x_13458, Value((num(q2_13459) * 1.6))); f1418(TX(1323), t22691, Value((G.TZ_943 + 0.9)), 0.06, 0.06, undefined, l_13448); });
}
}
}
}
}
}
for (Walk t22692(G.LAMPS_945); t22692.next();) { Value x_13460 = t22692.now();
(void)f1418(TX(1324), x_13460, Value(24.55), 0.1, 0.1, undefined, l_13448);
}
(void)f1418(TX(920), Value((G.BIN_946 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_13448);
(void)({ double t22695 = (num(({ Value t22693 = get(G.WC_944, NM(75), SITE(14659)); add(t22693, get(G.WC_944, NM(76), SITE(14660))); })) / 2.0); Value t22696 = add(get(G.WC_944, NM(88), SITE(14661)), Value(1.6)); f1418(TX(650), Value(t22695), t22696, ((({ Value t22694 = get(G.WC_944, NM(76), SITE(14662)); (num(t22694) - num(get(G.WC_944, NM(75), SITE(14663)))); }) / 2.0) + 0.1), 1.55, undefined, l_13448); });
(void)({ Value t22697 = add(get(G.WC_944, NM(76), SITE(14664)), Value(0.35)); f1418(TX(1325), t22697, get(G.WC_944, NM(88), SITE(14665)), 0.28, 0.22, undefined, l_13448); });
(void)f1418(TX(651), Value(G.BOARD_947), Value(25.4), 1.0, 0.1, undefined, l_13448);
(void)f1418(TX(1326), Value(G.SCOPE_948), Value(27.4), 0.15, 0.15, undefined, l_13448);
if (((equal(get(land_13447, NM(1), SITE(14666)), TX(12)) || equal(get(land_13447, NM(1), SITE(14667)), TX(19))) || equal(get(land_13447, NM(1), SITE(14668)), TX(10)))) {
{
(void)f1418(TX(1327), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_13448);
(void)f1418(TX(633), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_13448);
}
}

(void)({ const Value t22698 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t22699[] = {Value(function(w1420, "", 2, {P14_13446, l_13448}, 2))}; invoke(t22698, NM(12), SITE(14669), t22699, uint32_t(1)); }); });
}
} else {
{
{ double q2_13465 = (-2.0);
for (; (q2_13465 < 3.0); (q2_13465 = (q2_13465 + 1.0))) {
(void)f1418(TX(197), Value((q2_13465 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_13448);
} }
Value S37_13464 = ({ const Value t22701 = get(land_13447, NM(501), SITE(14670)); truthy(t22701) ? t22701 : Value(object()); });
if (!truthy(get(S37_13464, NM(248), SITE(14671)))) {
for (Walk t22702(({ const Value t22703 = get(S37_13464, NM(860), SITE(14672)); truthy(t22703) ? t22703 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t22702.next();) { Value x_13466 = t22702.now();
(void)f1418(TX(1323), Value(({ double t22704 = (num(x_13466) * 0.99); (t22704 + (equal(x_13466, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_13448);
}
}
for (Walk t22705((equal(get(land_13447, NM(1), SITE(14674)), TX(43)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_13447, NM(1), SITE(14673)), TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t22705.next();) { Value x_13467 = t22705.now();
(void)f1418(TX(1323), x_13467, Value(14.3), 0.3, 0.2, undefined, l_13448);
}
}
}
return l_13448;
}
// line8 38954
Value f1520(double dy_14321, Value c2_14310, Value l_14316, Value n3_14318) { 
(void)({ const Value t24632 = c2_14310; invoke(t24632, NM(141), SITE(16139), nullptr, uint32_t(0)); });
(void)({ const Value t24633 = c2_14310; ({ const Value t24634[] = {element(element(l_14316, 0.0), 0.0), add(element(element(l_14316, 0.0), 1.0), Value(dy_14321))}; invoke(t24633, NM(148), SITE(16140), t24634, uint32_t(2)); }); });
{ double i_14322 = 1.0;
for (; ({ double t24636 = i_14322; (t24636 < (num(n3_14318) - 1.0)); }); (i_14322 = (i_14322 + 1.0))) {
(void)({ const Value t24637 = c2_14310; ({ const Value t24638[] = {element(element(l_14316, i_14322), 0.0), add(element(element(l_14316, i_14322), 1.0), Value(dy_14321)), Value((num(({ Value t24639 = element(element(l_14316, i_14322), 0.0); add(t24639, element(element(l_14316, (i_14322 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t24640 = element(element(l_14316, i_14322), 1.0); add(t24640, element(element(l_14316, (i_14322 + 1.0)), 1.0)); })) / 2.0) + dy_14321))}; invoke(t24637, NM(329), SITE(16141), t24638, uint32_t(4)); }); });
} }
(void)({ const Value t24641 = c2_14310; ({ const Value t24642[] = {element(element(l_14316, (num(n3_14318) - 1.0)), 0.0), add(element(element(l_14316, (num(n3_14318) - 1.0)), 1.0), Value(dy_14321))}; invoke(t24641, NM(147), SITE(16142), t24642, uint32_t(2)); }); });
return undefined;
}
// cut3 41397
Value f1531(Value a2_14417, Value b_14418, double r_14419) { 
double d_14420 = ({ const double t24843 = ({ double t24842 = ({ Value t24840 = get(b_14418, NM(0), SITE(16314)); (num(t24840) - num(get(a2_14417, NM(0), SITE(16315)))); }); Jhypot(t24842, ({ Value t24841 = get(b_14418, NM(33), SITE(16316)); (num(t24841) - num(get(a2_14417, NM(33), SITE(16317)))); })); }); truthy(t24843) ? t24843 : 1.0; }); double q2_14421 = (Jmin(r_14419, (d_14420 * 0.5)) / d_14420);
return listed({({ Value t24845 = get(a2_14417, NM(0), SITE(16318)); add(t24845, Value((({ Value t24844 = get(b_14418, NM(0), SITE(16319)); (num(t24844) - num(get(a2_14417, NM(0), SITE(16320)))); }) * q2_14421))); }), ({ Value t24847 = get(a2_14417, NM(33), SITE(16321)); add(t24847, Value((({ Value t24846 = get(b_14418, NM(33), SITE(16322)); (num(t24846) - num(get(a2_14417, NM(33), SITE(16323)))); }) * q2_14421))); })});
}
// function 41784
Value w1566(const Call& c) { (void)c;   const Value p_14665 = c.fn->held_()[0]; const double H6_14668 = num(c.fn->held_()[1]); const Value q2_14663 = c.fn->held_()[2];  const Value t25266 = listOf(c[0]); Value x_14681 = element(t25266, 0.0); Value y_14682 = element(t25266, 1.0); Value r_14683 = element(t25266, 2.0); Value i_14684 = c[1]; 
return ({ const Value t25267 = p_14665; ({ const Value t25268[] = {add(x_14681, Value((num(r_14683) * std::cos((f1565(i_14684, q2_14663) + H6_14668))))), add(y_14682, Value((num(r_14683) * std::sin((f1565(i_14684, q2_14663) + H6_14668)))))}; invoke(t25267, NM(147), SITE(16517), t25268, uint32_t(2)); }); });
}
// function 41827
Value w1575(const Call& c) { (void)c;     Value e_14717 = c[0]; 
return element(e_14717, 1.0);
}
// top2 45536
double f1694(Value X_16062, double G15_16045, double zz_16043, Value H6_16024, Value z_16027, Value eye3_16046, Value land_16040) { Globals& G = *now_; 
double u_16063 = (num(X_16062) / G15_16045); double i_16064 = std::floor(u_16063); double t_16065 = (u_16063 - i_16064); double k2_16066 = ((t_16065 * t_16065) * (3.0 - (2.0 * t_16065)));
return ({ Value t28487 = ({ Value t28484 = add(add(({ const Value t28482[] = {f1693(i_16064, z_16027, H6_16024, land_16040, G15_16045, zz_16043), f1693((i_16064 + 1.0), z_16027, H6_16024, land_16040, G15_16045, zz_16043), Value(k2_16066)}; call(G.mix_26, undefined, t28482, uint32_t(3)); }), Value(34.0)), Value((zz_16043 * 0.008))); add(t28484, Value(((6.0 + (zz_16043 * 0.0012)) * num(({ const Value t28483[] = {get(H6_16024, NM(86), SITE(18606)), Value(3450.0), Value((num(X_16062) / 900.0)), z_16027}; call(G.noise_30, undefined, t28483, uint32_t(4)); }))))); }); Jmin(num(t28487), ({ double t28486 = ((num(eye3_16046) - 5.0) - (zz_16043 * 0.0035)); (t28486 + (400.0 * num(({ const Value t28485[] = {Value(zz_16043), Value(1100.0), Value(2600.0)}; call(G.ease_28, undefined, t28485, uint32_t(3)); })))); })); });
}
// function 46065
Value w1697(const Call& c) { (void)c;   const Value stop2_16075 = c.fn->held_()[0];   
return ({ const Value t28497 = stop2_16075; invoke(t28497, NM(1198), SITE(18617), nullptr, uint32_t(0)); });
}
// function 50005
Value w1807(const Call& c) { (void)c;   const Value z_16784 = c.fn->held_()[0]; const Value e_16783 = c.fn->held_()[1];  Value X_16786 = c[0]; 
return add(add(({ const Value t29905[] = {X_16786}; call(z_16784, undefined, t29905, uint32_t(1)); }), e_16783), Value(0.3));
}
// finely 50890
Value f1906(Value T4_17462, Value into2_17463, double W8_17464, double H6_17465) { Globals& G = *now_; 
Value row7_17466 = ({ const Value t31121[] = {Value((G.TX_1498 * 3.0))}; construct(global(NM(490), SITE(19987)), t31121, uint32_t(1)); }); double S37_17468 = 8.0; double C4_17469 = (std::ceil((W8_17464 / S37_17468)) + 1.0); Value at14_17470 = Value(array()); Value a2_17471 = ({ const Value t31122[] = {Value((C4_17469 * 3.0))}; construct(global(NM(490), SITE(19988)), t31122, uint32_t(1)); });
{ double k_17477 = 0.0;
for (; (k_17477 < C4_17469); (k_17477 = (k_17477 + 1.0))) {
(void)({ const Value t31124 = at14_17470; ({ const Value t31125[] = {({ double t31128 = ({ double t31127 = (G.TX_1498 - 1.0); Jmin(t31127, ({ double t31126 = (((k_17477 * S37_17468) + 0.5) / W8_17464); (t31126 * (G.TX_1498 - 1.0)); })); }); f1907(t31128, G.TX_1498); })}; invoke(t31124, NM(5), SITE(19989), t31125, uint32_t(1)); }); });
} }
{ double y_17478 = 0.0;
for (; (y_17478 < H6_17465); (y_17478 = (y_17478 + 1.0))) {
{
const Value t31132 = listOf(({ double t31131 = ({ double t31130 = ((y_17478 + 0.5) / H6_17465); (t31130 * (G.TY_1499 - 1.0)); }); f1907(t31131, G.TY_1499); })); Value i_17479 = element(t31132, 0.0); Value p_17480 = element(t31132, 1.0); Value q2_17481 = element(t31132, 2.0); Value r_17482 = element(t31132, 3.0); Value s2_17483 = element(t31132, 4.0); double o0_17484 = (({ double t31133 = Jmax(0.0, (num(i_17479) - 1.0)); (t31133 * G.TX_1498); }) * 4.0); double o1_17485 = ((num(i_17479) * G.TX_1498) * 4.0); double o2_17486 = (({ Value t31134 = add(i_17479, Value(1.0)); (num(t31134) * G.TX_1498); }) * 4.0); double o3_17487 = (({ double t31136 = ({ double t31135 = (G.TY_1499 - 1.0); Jmin(t31135, num(add(i_17479, Value(2.0)))); }); (t31136 * G.TX_1498); }) * 4.0);
{ double x_17490 = 0.0; double n3_17491 = 0.0;
for (; ({ double t31138 = x_17490; (t31138 < G.TX_1498); }); (x_17490 = (x_17490 + 1.0))) {
{ double e_17492 = 0.0;
for (; (e_17492 < 3.0); (e_17492 = (e_17492 + 1.0)), (n3_17491 = (n3_17491 + 1.0))) {
{
double j_17493 = ({ double t31140 = (x_17490 * 4.0); (t31140 + e_17492); });
(void)({ double t31145 = n3_17491; ({ const double t31144 = ({ double t31143 = ({ double t31142 = ({ double t31141 = (num(p_17480) * num(element(T4_17462, (o0_17484 + j_17493)))); (t31141 + (num(q2_17481) * num(element(T4_17462, (o1_17485 + j_17493))))); }); (t31142 + (num(r_17482) * num(element(T4_17462, (o2_17486 + j_17493))))); }); (t31143 + (num(s2_17483) * num(element(T4_17462, (o3_17487 + j_17493))))); }); put(row7_17466, Value(t31145), Value(t31144)); t31144; }); });
}
} }
} }
{ double k_17494 = 0.0;
for (; (k_17494 < C4_17469); (k_17494 = (k_17494 + 1.0))) {
{
const Value t31147 = listOf(element(at14_17470, k_17494)); Value i2_17495 = element(t31147, 0.0); Value p2_17496 = element(t31147, 1.0); Value q3_17497 = element(t31147, 2.0); Value r4_17498 = element(t31147, 3.0); Value s3_17499 = element(t31147, 4.0); double b0_17500 = (Jmax(0.0, (num(i2_17495) - 1.0)) * 3.0); double b1_17501 = (num(i2_17495) * 3.0); double b2_17502 = (b1_17501 + 3.0); double b3_17503 = (({ double t31148 = (G.TX_1498 - 1.0); Jmin(t31148, num(add(i2_17495, Value(2.0)))); }) * 3.0);
{ double e_17504 = 0.0;
for (; (e_17504 < 3.0); (e_17504 = (e_17504 + 1.0))) {
(void)({ double t31155 = ({ double t31153 = (k_17494 * 3.0); (t31153 + e_17504); }); ({ const double t31154 = ({ double t31152 = ({ double t31151 = ({ double t31150 = (num(p2_17496) * num(element(row7_17466, (b0_17500 + e_17504)))); (t31150 + (num(q3_17497) * num(element(row7_17466, (b1_17501 + e_17504))))); }); (t31151 + (num(r4_17498) * num(element(row7_17466, (b2_17502 + e_17504))))); }); (t31152 + (num(s3_17499) * num(element(row7_17466, (b3_17503 + e_17504))))); }); put(a2_17471, Value(t31155), Value(t31154)); t31154; }); });
} }
}
} }
double o_17488 = ((y_17478 * W8_17464) * 4.0); double g_17489 = double(i32(double(u32(Jimul((y_17478 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_17505 = 0.0; double x_17506 = 0.0;
for (; (x_17506 < W8_17464); (k_17505 = (k_17505 + 1.0))) {
{
Value R3_17507 = element(a2_17471, (k_17505 * 3.0)); Value G15_17508 = element(a2_17471, ((k_17505 * 3.0) + 1.0)); Value B12_17509 = element(a2_17471, ((k_17505 * 3.0) + 2.0));
double dR_17510 = (({ Value t31157 = element(a2_17471, ((k_17505 * 3.0) + 3.0)); (num(t31157) - num(R3_17507)); }) / S37_17468); double dG_17511 = (({ Value t31158 = element(a2_17471, ((k_17505 * 3.0) + 4.0)); (num(t31158) - num(G15_17508)); }) / S37_17468); double dB_17512 = (({ Value t31159 = element(a2_17471, ((k_17505 * 3.0) + 5.0)); (num(t31159) - num(B12_17509)); }) / S37_17468);
{ double n3_17513 = Jmin(S37_17468, (W8_17464 - x_17506));
for (; (n3_17513 > 0.0); (n3_17513 = (n3_17513 - 1.0)), (x_17506 = (x_17506 + 1.0)), (void)(o_17488 = (o_17488 + 4.0))) {
{
(void)({ double t31164 = o_17488; ({ const double t31163 = (num(({ Value t31162 = R3_17507; add(t31162, ({ Value t31161 = G.GRAIN_31; element(t31161, g_17489); })); })) - 0.5); put(into2_17463, Value(t31164), Value(t31163)); t31163; }); });
(void)({ double t31168 = (o_17488 + 1.0); ({ const double t31167 = (num(({ Value t31166 = G15_17508; add(t31166, ({ Value t31165 = G.GRAIN_31; element(t31165, double(i32((g_17489 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_17463, Value(t31168), Value(t31167)); t31167; }); });
(void)({ double t31172 = (o_17488 + 2.0); ({ const double t31171 = (num(({ Value t31170 = B12_17509; add(t31170, ({ Value t31169 = G.GRAIN_31; element(t31169, double(i32((g_17489 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_17463, Value(t31172), Value(t31171)); t31171; }); });
(void)({ const double t31173 = 255.0; put(into2_17463, Value((o_17488 + 3.0)), Value(t31173)); t31173; });
(void)(g_17489 = double(i32((g_17489 + 1.0)) & i32(8191.0)));
(void)(R3_17507 = add(R3_17507, Value(dR_17510)));
(void)(G15_17508 = add(G15_17508, Value(dG_17511)));
(void)(B12_17509 = add(B12_17509, Value(dB_17512)));
}
} }
}
} }
}
} }
return undefined;
}
// r 54073
Value w2032(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17716 = c.fn->held_()[0]; Box* i_18858 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_18874 = c[0]; 
return ({ const Value t35356[] = {get(world_17716, NM(86), SITE(22677)), add(Value(964.0), n3_18874), i_18858->v}; call(G.hash_29, undefined, t35356, uint32_t(3)); });
}
// function 55267
Value w2128(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_19482 = num(c.fn->held_()[0]); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_19478 = c.fn->held_()[2]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_19477 = c.fn->held_()[4]; Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_17717 = c.fn->held_()[7]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_19501 = c[0]; 
return ({ const Value t37130[] = {f2125(h5_19501, kin4_19482, tone3_17811, z_19478, L2_17771, o_19477, ground4_17804, airy2_17809, st4_17717, here3_17742)}; call(G.css_1467, undefined, t37130, uint32_t(1)); });
}
// function 55752
Value w2262(const Call& c) { (void)c;   const Value x_20170 = c.fn->held_()[0]; const Value dir_20163 = c.fn->held_()[1]; const Value a2_20200 = c.fn->held_()[2]; const double lean5_20181 = num(c.fn->held_()[3]);  Value b_20201 = c[0]; 
return ({ Value t38232 = add(x_20170, Value((num(dir_20163) * num(a2_20200)))); add(t38232, Value((lean5_20181 * num(b_20201)))); });
}
// function 59203
Value w2341(const Call& c) { (void)c;     Value q2_20709 = c[0]; 
return Value((truthy(get(q2_20709, NM(314), SITE(25254))) ? 1.0 : 0.0));
}
// flush2 59289
Value f2356(Value top2_20782, Value c2_20772, Value low9_20783, Value css11_20773, Value K_20765, double z_20779, Value L2_20775, Value mixc14_20774, Value wet6_20781, Value sd_20778, double m3_20780) { Globals& G = *now_; 
if (less(lengthOf(top2_20782, SITE(25303)), Value(3.0), 1)) {
{

(void)f2357(MISSING, c2_20772, top2_20782, low9_20783);
(void)({ const Value t39447 = ({ const Value t39441[] = {({ const Value t39442 = K_20765; ({ const Value t39443[] = {Value(z_20779), ({ const Value t39444 = L2_20775; ({ const Value t39445[] = {({ const Value t39446[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet6_20781}; call(mixc14_20774, undefined, t39446, uint32_t(3)); })}; invoke(t39444, NM(237), SITE(25304), t39445, uint32_t(1)); }); })}; invoke(t39442, NM(256), SITE(25305), t39443, uint32_t(2)); }); })}; call(css11_20773, undefined, t39441, uint32_t(1)); }); set(c2_20772, NM(49), t39447, SITE(25306)); t39447; });
(void)({ const Value t39448 = c2_20772; invoke(t39448, NM(143), SITE(25307), nullptr, uint32_t(0)); });
(void)({ const Value t39449 = c2_20772; invoke(t39449, NM(141), SITE(25308), nullptr, uint32_t(0)); });
(void)({ const Value t39450 = top2_20782; ({ const Value t39451[] = {Value(function(w2359, "", 2, {c2_20772}, 2))}; invoke(t39450, NM(12), SITE(25309), t39451, uint32_t(1)); }); });
{ double i_20796 = (num(lengthOf(top2_20782, SITE(25310))) - 1.0);
for (; (i_20796 >= 0.0); (i_20796 = (i_20796 - 1.0))) {
(void)({ const Value t39453 = c2_20772; ({ const Value t39454[] = {element(element(top2_20782, i_20796), 0.0), ({ Value t39457 = element(element(top2_20782, i_20796), 1.0); add(t39457, Value(({ double t39456 = ((0.1 + (0.22 * num(({ const Value t39455[] = {sd_20778, Value(1812.0), Value(Jround((num(element(element(top2_20782, i_20796), 2.0)) / 3.0)))}; call(G.hash_29, undefined, t39455, uint32_t(3)); })))) * m3_20780); (t39456 * num(element(element(top2_20782, i_20796), 3.0))); }))); })}; invoke(t39453, NM(147), SITE(25311), t39454, uint32_t(2)); }); });
} }
(void)({ const Value t39458 = c2_20772; invoke(t39458, NM(146), SITE(25312), nullptr, uint32_t(0)); });
(void)({ const Value t39463 = ({ const Value t39459[] = {({ const Value t39460[] = {({ const Value t39461 = L2_20775; ({ const Value t39462[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t39461, NM(237), SITE(25313), t39462, uint32_t(1)); }); }), get(L2_20775, NM(63), SITE(25314)), Value(0.25)}; call(mixc14_20774, undefined, t39460, uint32_t(3)); })}; call(css11_20773, undefined, t39459, uint32_t(1)); }); set(c2_20772, NM(49), t39463, SITE(25315)); t39463; });
(void)({ const Value t39464 = c2_20772; invoke(t39464, NM(143), SITE(25316), nullptr, uint32_t(0)); });
(void)({ const Value t39465 = c2_20772; invoke(t39465, NM(141), SITE(25317), nullptr, uint32_t(0)); });
(void)({ const Value t39466 = top2_20782; ({ const Value t39467[] = {Value(function(w2360, "", 2, {c2_20772}, 2))}; invoke(t39466, NM(12), SITE(25318), t39467, uint32_t(1)); }); });
(void)({ const Value t39469 = ({ const Value t39468[] = {get(K_20765, NM(204), SITE(25319)), Value(0.5)}; call(css11_20773, undefined, t39468, uint32_t(2)); }); set(c2_20772, NM(140), t39469, SITE(25320)); t39469; });
(void)({ const double t39470 = 0.9; set(c2_20772, NM(144), Value(t39470), SITE(25321)); t39470; });
(void)({ const Value t39471 = c2_20772; invoke(t39471, NM(145), SITE(25322), nullptr, uint32_t(0)); });
if (less(wet6_20781, Value(0.1), 1)) {
{
(void)({ const Value t39474 = ({ const Value t39472[] = {({ const Value t39473[] = {get(L2_20775, NM(246), SITE(25323)), G.WHITE9_1723, Value(0.2)}; call(mixc14_20774, undefined, t39473, uint32_t(3)); }), Value((0.4 * num(wet6_20781)))}; call(css11_20773, undefined, t39472, uint32_t(2)); }); set(c2_20772, NM(49), t39474, SITE(25324)); t39474; });
{ double i_20799 = 1.0;
for (; ({ double t39476 = i_20799; (t39476 < (num(lengthOf(top2_20782, SITE(25325))) - 1.0)); }); (void)(i_20799 = (i_20799 + 2.0))) {
(void)({ const Value t39477 = c2_20772; ({ const Value t39478[] = {({ Value t39479 = element(element(top2_20782, i_20799), 0.0); add(t39479, Value(Jmod((num(get(K_20765, NM(105), SITE(25326))) * 14.0), 20.0))); }), ({ const Value t39480[] = {element(element(top2_20782, i_20799), 1.0), element(element(low9_20783, i_20799), 1.0), Value((0.3 + (0.5 * num(({ const Value t39481[] = {Value(i_20799), Value(9.0)}; call(G.hash_29, undefined, t39481, uint32_t(2)); })))))}; call(G.mix_26, undefined, t39480, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t39477, NM(243), SITE(25327), t39478, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t39483 = ({ const double t39482 = 0.0; set(low9_20783, NM(7), Value(t39482), SITE(25328)); t39482; }); set(top2_20782, NM(7), Value(t39483), SITE(25329)); t39483; });
return undefined;
}
// function 61070
Value w2417(const Call& c) { Globals& G = *now_; (void)c;   const double C4_21238 = num(c.fn->held_()[0]); const Value k_21232 = c.fn->held_()[1]; const Value W8_21230 = c.fn->held_()[2]; const Value H6_21231 = c.fn->held_()[3]; const Value tops2_21240 = c.fn->held_()[4];  Value K2_21278 = c[0]; Value P15_21279 = c[1]; 
return f2415(K2_21278, P15_21279, ({ const Value t40426[] = {K2_21278, Value(C4_21238)}; call(G.hue_1814, undefined, t40426, uint32_t(2)); }), k_21232, W8_21230, H6_21231, tops2_21240);
}
// function 61099
Value w2421(const Call& c) { (void)c;     Value q2_21297 = c[0]; 
return Value((equal(get(q2_21297, NM(9), SITE(25906)), TX(40)) && !truthy(get(q2_21297, NM(74), SITE(25907)))));
}
// stripFronts 61202
Value f2437(Value K_21364) { Globals& G = *now_; 
Value L2_21365 = get(K_21364, NM(154), SITE(25991)); Value d_21366 = get(L2_21365, NM(189), SITE(25992));
(void)({ const Value t40610[] = {K_21364, TX(15), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2438, "", 7, {L2_21365, d_21366}, 2))}; call(G.cells2_1826, undefined, t40610, uint32_t(6)); });
(void)f126(K_21364, made(SHAPE(422), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2445, "has", 1, {}, 2)), ({ const Value t40611[] = {Value(true)}; call(G.palmRow_1823, undefined, t40611, uint32_t(1)); })}));
return undefined;
}
// function 61307
Value w2450(const Call& c) { (void)c;     Value v_21436 = c[0]; 
return Value((num(v_21436) * 0.8));
}
// f3 62022
Value f2465(double X_21543, Value sd_21488, Value n3_21473, Value w_21536) { Globals& G = *now_; 
return ({ Value t41094 = ({ const Value t41091[] = {sd_21488, ({ Value t41092 = add(Value(1730.0), n3_21473); add(t41092, Value(double(i32(num(w_21536)) | i32(0.0)))); }), Value((X_21543 / num(w_21536)))}; call(G.noise_30, undefined, t41091, uint32_t(3)); }); add(t41094, Value((0.4 * num(({ const Value t41093[] = {sd_21488, add(Value(1737.0), n3_21473), Value((X_21543 / (num(w_21536) * 0.37)))}; call(G.noise_30, undefined, t41093, uint32_t(3)); }))))); });
}
// function 65754
Value w2479(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21646 = num(c.fn->held_()[0]); const double h4_21648 = num(c.fn->held_()[1]); const double w_21647 = num(c.fn->held_()[2]); const Value C4_21649 = c.fn->held_()[3];  Value K2_21668 = c[0]; Value P15_21669 = c[1]; 
(void)({ const Value t41317[] = {K2_21668, P15_21669, listed({listed({Value(a2_21646), Value(0.0)}), listed({Value(a2_21646), Value(h4_21648)}), listed({Value((a2_21646 + w_21647)), Value(h4_21648)}), listed({Value((a2_21646 + w_21647)), Value(0.0)})}), C4_21649, Value(0.34)}; call(G.wash3_1926, undefined, t41317, uint32_t(5)); });
(void)({ const Value t41318 = P15_21669; ({ const Value t41319[] = {Value((a2_21646 + (w_21647 / 2.0))), Value(2.0), Value((w_21647 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t41318, NM(227), SITE(26393), t41319, uint32_t(5)); }); });
return undefined;
}
// function 70013
Value w2645(const Call& c) { (void)c;   const Value c2_22792 = c.fn->held_()[0];  Value p_22855 = c[0]; Value i_22856 = c[1]; 
return ({ const Value t43787 = c2_22792; const Value t43788 = element(t43787, (truthy(i_22856) ? TX(89) : TX(90))); ({ const Value t43789[] = {element(p_22855, 0.0), element(p_22855, 1.0)}; call(t43788, t43787, t43789, uint32_t(2)); }); });
}
// function 79304
Value w2826(const Call& c) { (void)c;   const Value c2_24612 = c.fn->held_()[0]; const Value P14_24604 = c.fn->held_()[1]; const Value a2_24605 = c.fn->held_()[2]; const Value h4_24606 = c.fn->held_()[3];  const Value t47542 = listOf(c[0]); Value x_24621 = element(t47542, 0.0); Value y_24622 = element(t47542, 1.0); Value i_24623 = c[1]; 
return ({ const Value t47543 = c2_24612; const Value t47544 = element(t47543, (truthy(i_24623) ? TX(89) : TX(90))); ({ const Value t47545[] = {({ const Value t47546 = P14_24604; ({ const Value t47547[] = {add(a2_24605, Value((num(x_24621) * num(h4_24606))))}; invoke(t47546, NM(90), SITE(30092), t47547, uint32_t(1)); }); }), ({ const Value t47548 = P14_24604; ({ const Value t47549[] = {Value((num(y_24622) * num(h4_24606)))}; invoke(t47548, NM(207), SITE(30093), t47549, uint32_t(1)); }); })}; call(t47544, t47543, t47545, uint32_t(2)); }); });
}
// function 80095
Value w2850(const Call& c) { (void)c;     Value x_24792 = c[0]; 
return listed({listed({x_24792, Value(0.0)}), listed({x_24792, Value(0.8)})});
}
// lanterns 85387
Value f2946(Value K_25614, Value Q_25615, double z_25616) { Globals& G = *now_; 
const Value t49881 = K_25614; needObject(t49881); Value c2_25617 = get(t49881, NM(110), SITE(31405)); double G__25618 = 11.0; double q2_25619 = ({ Value t49882 = add(Value(z_25616), get(K_25614, NM(257), SITE(31406))); (num(t49882) / num(get(K_25614, NM(166), SITE(31407)))); }); double x02_25620 = ({ Value t49886 = get(K_25614, NM(64), SITE(31408)); (num(t49886) - (({ Value t49885 = ({ const Value t49883 = K_25614; ({ const Value t49884[] = {get(K_25614, NM(64), SITE(31409)), Value(z_25616)}; invoke(t49883, NM(268), SITE(31410), t49884, uint32_t(2)); }); }); (num(t49885) - num(get(get(K_25614, NM(212), SITE(31411)), NM(0), SITE(31412)))); }) * q2_25619)); }); Value x12_25621 = ({ Value t49890 = get(K_25614, NM(64), SITE(31413)); add(t49890, Value((({ Value t49889 = get(K_25614, NM(272), SITE(31414)); (num(t49889) - num(({ const Value t49887 = K_25614; ({ const Value t49888[] = {get(K_25614, NM(64), SITE(31415)), Value(z_25616)}; invoke(t49887, NM(268), SITE(31416), t49888, uint32_t(2)); }); }))); }) * q2_25619))); }); double m3_25622 = (1.0 / q2_25619); Value C4_25623 = listed({G.WARM17_2519, G.ROSE_2521, G.AMBER_2523, G.TEAL_2522, G.WARM17_2519});
{ double i_25624 = std::floor((x02_25620 / G__25618));
for (; ({ double t49892 = i_25624; (t49892 <= std::ceil((num(x12_25621) / G__25618))); }); (i_25624 = (i_25624 + 1.0))) {
{
double a2_25625 = (i_25624 * G__25618); double b_25626 = (a2_25625 + G__25618);
if ((less(Value(a2_25625), add(({ const Value t49893 = Q_25615; ({ const Value t49894[] = {Value(z_25616)}; invoke(t49893, NM(75), SITE(31417), t49894, uint32_t(1)); }); }), Value(14.0)), 0) || (b_25626 > (num(({ const Value t49895 = Q_25615; ({ const Value t49896[] = {Value(z_25616)}; invoke(t49895, NM(76), SITE(31418), t49896, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_25627 = add(({ const Value t49897 = Q_25615; ({ const Value t49898[] = {Value(a2_25625)}; invoke(t49897, NM(342), SITE(31419), t49898, uint32_t(1)); }); }), Value(0.3)); Value y_25628 = ({ const Value t49899 = K_25614; ({ const Value t49900[] = {add(g_25627, Value(5.2)), Value(z_25616)}; invoke(t49899, NM(269), SITE(31420), t49900, uint32_t(2)); }); }); Value xa_25629 = ({ const Value t49901 = K_25614; ({ const Value t49902[] = {Value(a2_25625), Value(z_25616)}; invoke(t49901, NM(268), SITE(31421), t49902, uint32_t(2)); }); }); Value xb_25630 = ({ const Value t49903 = K_25614; ({ const Value t49904[] = {Value(b_25626), Value(z_25616)}; invoke(t49903, NM(268), SITE(31422), t49904, uint32_t(2)); }); });
(void)({ const Value t49909 = ({ const Value t49905 = K_25614; ({ const Value t49906[] = {({ const Value t49907 = get(K_25614, NM(154), SITE(31423)); ({ const Value t49908[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t49907, NM(237), SITE(31424), t49908, uint32_t(1)); }); }), Value(0.9)}; invoke(t49905, NM(198), SITE(31425), t49906, uint32_t(2)); }); }); set(c2_25617, NM(140), t49909, SITE(31426)); t49909; });
(void)({ const double t49910 = Jmax(1.0, (0.09 * m3_25622)); set(c2_25617, NM(144), Value(t49910), SITE(31427)); t49910; });
(void)({ const Value t49911 = c2_25617; invoke(t49911, NM(141), SITE(31428), nullptr, uint32_t(0)); });
(void)({ const Value t49912 = c2_25617; ({ const Value t49913[] = {xa_25629, ({ const Value t49914 = K_25614; ({ const Value t49915[] = {g_25627, Value(z_25616)}; invoke(t49914, NM(269), SITE(31429), t49915, uint32_t(2)); }); })}; invoke(t49912, NM(148), SITE(31430), t49913, uint32_t(2)); }); });
(void)({ const Value t49916 = c2_25617; ({ const Value t49917[] = {xa_25629, Value((num(y_25628) - (0.1 * m3_25622)))}; invoke(t49916, NM(147), SITE(31431), t49917, uint32_t(2)); }); });
(void)({ const Value t49918 = c2_25617; invoke(t49918, NM(145), SITE(31432), nullptr, uint32_t(0)); });
(void)({ const double t49919 = 0.8; set(c2_25617, NM(144), Value(t49919), SITE(31433)); t49919; });
(void)({ const Value t49920 = c2_25617; invoke(t49920, NM(141), SITE(31434), nullptr, uint32_t(0)); });
(void)({ const Value t49921 = c2_25617; ({ const Value t49922[] = {xa_25629, y_25628}; invoke(t49921, NM(148), SITE(31435), t49922, uint32_t(2)); }); });
(void)({ const Value t49923 = c2_25617; ({ const Value t49924[] = {Value((num(add(xa_25629, xb_25630)) / 2.0)), add(y_25628, Value((2.0 * m3_25622))), xb_25630, y_25628}; invoke(t49923, NM(329), SITE(31436), t49924, uint32_t(4)); }); });
(void)({ const Value t49925 = c2_25617; invoke(t49925, NM(145), SITE(31437), nullptr, uint32_t(0)); });
{ double k_25631 = 1.0;
for (; (k_25631 < 9.0); (k_25631 = (k_25631 + 1.0))) {
{
double u_25632 = (k_25631 / 9.0); Value x_25633 = ({ const Value t49927[] = {xa_25629, xb_25630, Value(u_25632)}; call(G.mix_26, undefined, t49927, uint32_t(3)); }); Value Y_25634 = add(add(y_25628, Value(((((((4.0 * m3_25622) * u_25632) * (1.0 - u_25632)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_25622))); Value l_25635 = element(C4_25623, ((Jmod(({ double t49929 = k_25631; (t49929 + (i_25624 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t49928 = k_25631; (t49928 + (i_25624 * 3.0)); })), 5.0)));
(void)({ const Value t49936 = ({ const Value t49930 = K_25614; ({ const Value t49931[] = {({ const Value t49932 = K_25614; ({ const Value t49933[] = {({ const Value t49934 = get(K_25614, NM(154), SITE(31438)); ({ const Value t49935[] = {l_25635}; invoke(t49934, NM(237), SITE(31439), t49935, uint32_t(1)); }); }), l_25635, get(get(K_25614, NM(154), SITE(31440)), NM(189), SITE(31441))}; invoke(t49932, NM(199), SITE(31442), t49933, uint32_t(3)); }); })}; invoke(t49930, NM(198), SITE(31443), t49931, uint32_t(1)); }); }); set(c2_25617, NM(49), t49936, SITE(31444)); t49936; });
(void)({ const Value t49937 = c2_25617; invoke(t49937, NM(141), SITE(31445), nullptr, uint32_t(0)); });
(void)({ const Value t49938 = c2_25617; ({ const Value t49939[] = {x_25633, Y_25634, Value(Jmax(1.0, (0.13 * m3_25622))), Value(0.0), Value(G.TAU45_2537)}; invoke(t49938, NM(158), SITE(31446), t49939, uint32_t(5)); }); });
(void)({ const Value t49940 = c2_25617; invoke(t49940, NM(143), SITE(31447), nullptr, uint32_t(0)); });
if (truthy(({ const bool t49941 = less(get(get(K_25614, NM(154), SITE(31448)), NM(189), SITE(31449)), Value(0.1), 1); !t49941 ? Value(t49941) : Value(Jmod(k_25631, 2.0)); }))) {
(void)({ const Value t49942[] = {K_25614, x_25633, Y_25634, Value((1.1 * m3_25622)), l_25635, Value((0.5 * num(get(get(K_25614, NM(154), SITE(31450)), NM(189), SITE(31451)))))}; call(G.glow2_2079, undefined, t49942, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// house4 85831
Value f2987(Value B12_25960, double w_25961, double h4_25962, double sd_25963, bool rock3_25964, Value n3_25965) { Globals& G = *now_; if (missing(n3_25965)) n3_25965 = Value(0.0); 
Value st4_25967 = ({ Value t50627 = listed({element(G.STONE3_2526, 0.0), element(G.STONE3_2526, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t50627, double(i32((num(f2988(1.0, sd_25963)) * 6.0)) | i32(0.0))); }); Value what_25968 = ({ const Value t50628[] = {G.SHOPS2_2597, n3_25965}; call(G.nameAt_2552, undefined, t50628, uint32_t(2)); }); double a2_25969 = ((-w_25961) / 2.0); double g_25970 = 4.1; Value tint4_25971 = ({ Value t50629 = listed({G.WARM17_2519, G.WARM17_2519, G.COOL_2520, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t50629, double(i32((num(f2988(3.0, sd_25963)) * 4.0)) | i32(0.0))); }); Value sign4_25972 = ({ Value t50630 = listed({G.TEAL_2522, G.ROSE_2521, G.AMBER_2523, G.WARM17_2519, G.VIOLET_2524, G.COOL_2520}); element(t50630, double(i32((num(f2988(4.0, sd_25963)) * 6.0)) | i32(0.0))); }); double floors2_25973 = Jround(((h4_25962 - g_25970) / 3.3));
if (less(f2988(5.0, sd_25963), Value(0.3), 0)) {
(void)({ const Value t50631 = B12_25960; ({ const Value t50632[] = {listed({listed({Value(a2_25969), Value(0.0)}), listed({Value(a2_25969), Value((h4_25962 - 3.0))}), listed({Value(a2_25969), Value(h4_25962), Value((a2_25969 + 3.0)), Value(h4_25962)}), listed({Value(((-a2_25969) - 3.0)), Value(h4_25962)}), listed({Value((-a2_25969)), Value(h4_25962), Value((-a2_25969)), Value((h4_25962 - 3.0))}), listed({Value((-a2_25969)), Value(0.0)})}), st4_25967}; invoke(t50631, NM(211), SITE(31936), t50632, uint32_t(2)); }); });
} else {
(void)({ const Value t50633 = B12_25960; ({ const Value t50634[] = {Value(a2_25969), Value(0.0), Value(w_25961), Value(h4_25962), st4_25967}; invoke(t50633, NM(212), SITE(31937), t50634, uint32_t(5)); }); });
}
(void)({ const Value t50635 = B12_25960; ({ const Value t50636[] = {Value((a2_25969 + 0.5)), Value(0.35), Value((w_25961 - 1.0)), Value((g_25970 - 1.0)), ({ const Value t50637 = B12_25960; ({ const Value t50638[] = {tint4_25971, Value(1.0), Value(0.42)}; invoke(t50637, NM(81), SITE(31938), t50638, uint32_t(3)); }); }), Value(0.6)}; invoke(t50635, NM(212), SITE(31939), t50636, uint32_t(6)); }); });
{ double e_25975 = 0.0;
for (; (e_25975 < 3.0); (e_25975 = (e_25975 + 1.0))) {
{
double y_25976 = (0.75 + (e_25975 * 0.72)); double X02_25977 = (a2_25969 + 1.0); double n4_25978 = std::floor(((w_25961 * 0.42) / 0.42));
(void)({ const Value t50640 = B12_25960; ({ const Value t50641[] = {Value(X02_25977), Value((y_25976 - 0.1)), Value((n4_25978 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t50640, NM(212), SITE(31940), t50641, uint32_t(6)); }); });
{ double i_25979 = 0.0;
for (; (i_25979 < n4_25978); (i_25979 = (i_25979 + 1.0))) {
{
if (less(({ const Value t50643[] = {Value(sd_25963), Value(81.0), Value(i_25979), Value(e_25975)}; call(G.hash_29, undefined, t50643, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_25980 = ({ Value t50645 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t50645, double(i32((num(({ const Value t50644[] = {Value(sd_25963), Value(82.0), Value(i_25979), Value(e_25975)}; call(G.hash_29, undefined, t50644, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t50646 = B12_25960; ({ const Value t50647[] = {Value(((X02_25977 + (i_25979 * 0.42)) + 0.04)), Value(y_25976), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t50648[] = {Value(sd_25963), Value(83.0), Value(i_25979), Value(e_25975)}; call(G.hash_29, undefined, t50648, uint32_t(4)); }))))), (truthy(get(B12_25960, NM(97), SITE(31941))) ? ({ const Value t50649[] = {listed({Value(((num(element(q2_25980, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_25980, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_25980, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2599, undefined, t50649, uint32_t(1)); }) : q2_25980), Value(0.0)}; invoke(t50646, NM(212), SITE(31942), t50647, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t50650 = B12_25960; ({ const Value t50651[] = {Value((w_25961 * 0.08)), Value(0.35), Value((w_25961 * 0.22)), Value(1.05), (truthy(get(B12_25960, NM(97), SITE(31943))) ? ({ const Value t50652[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2599, undefined, t50652, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t50650, NM(212), SITE(31944), t50651, uint32_t(6)); }); });
{ double i_25981 = 0.0;
for (; (i_25981 < 4.0); (i_25981 = (i_25981 + 1.0))) {
{
double x_25982 = ((a2_25969 + 1.5) + ((i_25981 * (w_25961 - 3.0)) / 3.0));
(void)({ const Value t50654 = B12_25960; ({ const Value t50655[] = {listed({listed({Value(x_25982), Value((g_25970 - 0.7))}), listed({Value(x_25982), Value((g_25970 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t50654, NM(204), SITE(31945), t50655, uint32_t(3)); }); });
(void)({ const Value t50656 = B12_25960; ({ const Value t50657[] = {Value(x_25982), Value((g_25970 - 1.4)), Value(0.22), ({ const Value t50658 = B12_25960; ({ const Value t50659[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t50658, NM(81), SITE(31946), t50659, uint32_t(3)); }); })}; invoke(t50656, NM(215), SITE(31947), t50657, uint32_t(4)); }); });
if (truthy(get(B12_25960, NM(97), SITE(31948)))) {
(void)({ const Value t50660 = B12_25960; ({ const Value t50661[] = {Value(x_25982), Value((g_25970 - 1.4)), Value(2.2), tint4_25971, Value(0.5)}; invoke(t50660, NM(288), SITE(31949), t50661, uint32_t(5)); }); });
}
}
} }
{ double x_25983 = (a2_25969 + 0.5);
for (; (x_25983 <= ((-a2_25969) - 0.4)); (void)(x_25983 = (x_25983 + ((w_25961 - 1.0) / 4.0)))) {
(void)({ const Value t50663 = B12_25960; ({ const Value t50664[] = {listed({listed({Value(x_25983), Value(0.35)}), listed({Value(x_25983), Value((g_25970 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t50663, NM(204), SITE(31950), t50664, uint32_t(3)); }); });
} }
(void)({ const Value t50665 = B12_25960; ({ const Value t50666[] = {Value(((-a2_25969) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t50667 = B12_25960; ({ const Value t50668[] = {tint4_25971, Value(1.0), Value(0.5)}; invoke(t50667, NM(81), SITE(31951), t50668, uint32_t(3)); }); }), Value(0.7)}; invoke(t50665, NM(212), SITE(31952), t50666, uint32_t(6)); }); });
(void)({ const Value t50669 = B12_25960; ({ const Value t50670[] = {Value(a2_25969), Value((g_25970 - 0.7)), Value(w_25961), Value(0.75), (less(f2988(6.0, sd_25963), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t50671 = sign4_25972; ({ const Value t50672[] = {Value(function(w2989, "", 1, {}, 2))}; invoke(t50671, NM(41), SITE(31953), t50672, uint32_t(1)); }); })), Value(0.4)}; invoke(t50669, NM(212), SITE(31954), t50670, uint32_t(6)); }); });
(void)({ const Value t50673 = B12_25960; ({ const Value t50674[] = {what_25968, Value((a2_25969 + (w_25961 * 0.36))), Value((g_25970 - 0.55)), Value(0.66), (truthy(get(B12_25960, NM(97), SITE(31956))) ? ({ const Value t50675 = sign4_25972; ({ const Value t50676[] = {Value(function(w2990, "", 1, {}, 2))}; invoke(t50675, NM(41), SITE(31955), t50676, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t50673, NM(60), SITE(31957), t50674, uint32_t(5)); }); });
if (less(f2988(7.0, sd_25963), Value(0.5), 0)) {
(void)({ const Value t50677 = B12_25960; ({ const Value t50678[] = {listed({listed({Value((a2_25969 + 0.3)), Value((g_25970 - 0.7))}), listed({Value(((a2_25969 - 0.2) + 0.3)), Value((g_25970 - 1.4))}), listed({Value((a2_25969 + (w_25961 * 0.62))), Value((g_25970 - 1.4))}), listed({Value((a2_25969 + (w_25961 * 0.6))), Value((g_25970 - 0.7))})}), ({ Value t50679 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t50679, double(i32((num(f2988(8.0, sd_25963)) * 3.0)) | i32(0.0))); })}; invoke(t50677, NM(211), SITE(31958), t50678, uint32_t(2)); }); });
}
{ double f3_25986 = 0.0;
for (; (f3_25986 < floors2_25973); (f3_25986 = (f3_25986 + 1.0))) {
{
double y_25987 = ((g_25970 + 0.5) + (f3_25986 * 3.3)); Value k_25988 = f2988((20.0 + f3_25986), sd_25963);
(void)({ const Value t50681 = B12_25960; ({ const Value t50682[] = {Value((a2_25969 + 0.5)), Value(((-a2_25969) - 0.5)), Value(y_25987), Value((y_25987 + 2.7)), Value((2.2 + (1.2 * num(f2988(9.0, sd_25963))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_25963 + (f3_25986 * 5.0))), Value((rock3_25964 ? 0.72 : 0.56))}; invoke(t50681, NM(1585), SITE(31959), t50682, uint32_t(10)); }); });
if (less(k_25988, Value(0.62), 0)) {
{
double X_25989 = (a2_25969 + (w_25961 * (0.06 + (0.3 * num(f2988((30.0 + f3_25986), sd_25963)))))); double W8_25990 = (w_25961 * (0.3 + (0.4 * num(f2988((40.0 + f3_25986), sd_25963)))));
(void)({ const Value t50683 = B12_25960; ({ const Value t50684[] = {Value(X_25989), Value((y_25987 - 0.35)), Value(W8_25990), Value(0.22), element(G.STONE3_2526, 2.0), Value(0.5)}; invoke(t50683, NM(212), SITE(31960), t50684, uint32_t(6)); }); });
(void)({ const Value t50685 = B12_25960; ({ const Value t50686[] = {listed({listed({Value(X_25989), Value((y_25987 + 0.65))}), listed({Value((X_25989 + W8_25990)), Value((y_25987 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t50685, NM(204), SITE(31961), t50686, uint32_t(3)); }); });
{ double e_25991 = 0.0;
for (; (e_25991 <= W8_25990); (void)(e_25991 = (e_25991 + 0.5))) {
(void)({ const Value t50688 = B12_25960; ({ const Value t50689[] = {listed({listed({Value((X_25989 + e_25991)), Value((y_25987 - 0.2))}), listed({Value((X_25989 + e_25991)), Value((y_25987 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t50688, NM(204), SITE(31962), t50689, uint32_t(4)); }); });
} }
if (less(k_25988, Value(0.34), 0)) {
(void)({ const Value t50690 = B12_25960; ({ const Value t50691[] = {Value((X_25989 + 0.1)), Value((y_25987 - 0.15)), Value((W8_25990 * 0.6)), Value(0.8), Value((sd_25963 + f3_25986))}; invoke(t50690, NM(25), SITE(31963), t50691, uint32_t(5)); }); });
} else {
if (less(k_25988, Value(0.5), 0)) {
{
(void)({ const Value t50692 = B12_25960; ({ const Value t50693[] = {listed({listed({Value((X_25989 + 0.3)), Value((y_25987 + 1.5))}), listed({Value(((X_25989 + W8_25990) - 0.3)), Value((y_25987 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t50692, NM(204), SITE(31964), t50693, uint32_t(3)); }); });
{ double e_25992 = 0.0;
for (; (e_25992 < ((W8_25990 / 0.7) - 1.0)); (e_25992 = (e_25992 + 1.0))) {
{
Value q2_25993 = ({ Value t50696 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t50696, double(i32((num(({ const Value t50695[] = {Value(sd_25963), Value(84.0), Value(e_25992), Value(f3_25986)}; call(G.hash_29, undefined, t50695, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t50697 = B12_25960; ({ const Value t50698[] = {Value(((X_25989 + 0.5) + (e_25992 * 0.7))), Value((y_25987 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_25992) & i32(1.0))))), q2_25993, Value(0.0)}; invoke(t50697, NM(212), SITE(31965), t50698, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f2988(10.0, sd_25963), Value(0.6), 0)) {
(void)({ const Value t50699 = B12_25960; ({ const Value t50700[] = {Value(a2_25969), Value(h4_25962), Value(w_25961), Value(1.5), Value(sd_25963)}; invoke(t50699, NM(25), SITE(31966), t50700, uint32_t(5)); }); });
} else {
{
(void)({ const Value t50701 = B12_25960; ({ const Value t50702[] = {Value((a2_25969 + 1.0)), Value(h4_25962), Value(2.0), Value(1.4), element(G.METAL2_2527, 0.0)}; invoke(t50701, NM(212), SITE(31967), t50702, uint32_t(5)); }); });
(void)({ const Value t50703 = B12_25960; ({ const Value t50704[] = {listed({listed({Value(((-a2_25969) - 2.0)), Value(h4_25962)}), listed({Value(((-a2_25969) - 2.0)), Value((h4_25962 + 4.0))})}), null}; invoke(t50703, NM(204), SITE(31968), t50704, uint32_t(2)); }); });
}
}
if (less(f2988(11.0, sd_25963), Value(0.4), 0)) {
{
(void)({ const Value t50705 = B12_25960; ({ const Value t50706[] = {Value(((-a2_25969) - 1.1)), Value((g_25970 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_25962 - g_25970) - 2.0))), (truthy(get(B12_25960, NM(97), SITE(31970))) ? ({ const Value t50707[] = {({ const Value t50708 = sign4_25972; ({ const Value t50709[] = {Value(function(w2991, "", 1, {}, 2))}; invoke(t50708, NM(41), SITE(31969), t50709, uint32_t(1)); }); })}; call(G.css32_2599, undefined, t50707, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t50705, NM(212), SITE(31971), t50706, uint32_t(6)); }); });
{ double e_25995 = 0.0;
for (; (e_25995 < 3.0); (e_25995 = (e_25995 + 1.0))) {
(void)({ const Value t50711 = B12_25960; ({ const Value t50712[] = {Value(((-a2_25969) - 0.7)), Value(((g_25970 + 1.7) + (e_25995 * 1.4))), Value(0.26), ({ const Value t50713 = B12_25960; ({ const Value t50714[] = {sign4_25972, Value(1.0), Value(0.7)}; invoke(t50713, NM(81), SITE(31972), t50714, uint32_t(3)); }); })}; invoke(t50711, NM(215), SITE(31973), t50712, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B12_25960, NM(97), SITE(31974)))) {
(void)({ const Value t50715 = B12_25960; ({ const Value t50716[] = {Value(0.0), Value(0.4), Value((w_25961 * 0.6)), tint4_25971, Value(0.22)}; invoke(t50715, NM(288), SITE(31975), t50716, uint32_t(5)); }); });
}
return undefined;
}
// function 85990
Value w3002(const Call& c) { (void)c;   const Value q2_26051 = c.fn->held_()[0];  Value e_26056 = c[0]; 
return listed({listed({e_26056, Value((num(element(q2_26051, 2.0)) - 0.13))}), listed({e_26056, add(element(q2_26051, 2.0), Value(0.65))})});
}
// streetGlass 87058
Value f3120(Value K_26775) { Globals& G = *now_; 
for (Walk t52727(({ const Value t52728[] = {get(K_26775, NM(101), SITE(33157)), Value((num(get(K_26775, NM(64), SITE(33158))) - 3200.0)), add(get(K_26775, NM(64), SITE(33159)), Value(3200.0))}; call(G.domesNear_2512, undefined, t52728, uint32_t(3)); })); t52727.next();) { Value d_26776 = t52727.now();
{
Value Q_26777 = ({ const Value t52729[] = {get(K_26775, NM(101), SITE(33160)), d_26776}; call(G.domePlace_2584, undefined, t52729, uint32_t(2)); }); const Value t52731 = listOf(({ const Value t52730[] = {K_26775, Value(60.0), Value(60.0)}; call(G.span3_2576, undefined, t52730, uint32_t(3)); })); Value x02_26778 = element(t52731, 0.0); Value x12_26779 = element(t52731, 1.0);
if ((less(get(d_26776, NM(65), SITE(33161)), x02_26778, 1) && less(get(d_26776, NM(64), SITE(33162)), x12_26779, 0))) {
(void)f2992(K_26775, Q_26777);
}
(void)f3108(K_26775, Q_26777, TX(654));
}
}
return undefined;
}
// function 88735
Value w3219(const Call& c) { (void)c;   const Value K_27480 = c.fn->held_()[0]; const Value L2_27485 = c.fn->held_()[1];  Value cc_27493 = c[0]; 
(void)({ const Value t54200 = ({ const Value t54198 = K_27480; ({ const Value t54199[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L2_27485, NM(189), SITE(34069)))))}; invoke(t54198, NM(198), SITE(34070), t54199, uint32_t(2)); }); }); set(cc_27493, NM(49), t54200, SITE(34071)); t54200; });
for (Walk t54201(listed({Value((-1.9)), Value((-0.9))})); t54201.next();) { Value x_27494 = t54201.now();
{
(void)({ const Value t54202 = cc_27493; invoke(t54202, NM(141), SITE(34072), nullptr, uint32_t(0)); });
(void)({ const Value t54203 = cc_27493; ({ const Value t54204[] = {x_27494, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t54203, NM(158), SITE(34073), t54204, uint32_t(5)); }); });
(void)({ const Value t54205 = cc_27493; invoke(t54205, NM(143), SITE(34074), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 89343
Value f3240(double q2_27683, Value sd_27646, Value n3_27619, Box* e_27671, Box* i_27670) { Globals& G = *now_; 
return ({ const Value t54730[] = {sd_27646, add(({ double t54731 = (3020.0 + (num(n3_27619) * 4.0)); add(Value(t54731), e_27671->v); }), Value((q2_27683 * 50.0))), i_27670->v}; call(G.hash_29, undefined, t54730, uint32_t(3)); });
}
// y 90969
double f3286(double h4_28001, Value base9_27983, double u_27980) { 
return (num(base9_27983) - ((h4_28001 / 1000.0) * u_27980));
}
// leg3 91616
Value f3343(double a2_28489, double b_28490, Value col_28491, double q2_28492, double lw_28485, Value P14_28480) { if (missing(q2_28492)) q2_28492 = lw_28485; 
Value l_28493 = listed({Value(array()), Value(array())});
{ double h4_28494 = a2_28489;
for (; (h4_28494 <= b_28490); (void)(h4_28494 = (h4_28494 + ((b_28490 - a2_28489) / 8.0)))) {
{
(void)({ const Value t56283 = element(l_28493, 0.0); ({ const Value t56284[] = {listed({Value((-num(f3342(h4_28494)))), Value(h4_28494)})}; invoke(t56283, NM(5), SITE(35418), t56284, uint32_t(1)); }); });
(void)({ const Value t56285 = element(l_28493, 1.0); ({ const Value t56286[] = {listed({f3342(h4_28494), Value(h4_28494)})}; invoke(t56285, NM(5), SITE(35419), t56286, uint32_t(1)); }); });
}
} }
(void)({ const Value t56287 = P14_28480; ({ const Value t56288[] = {l_28493, col_28491, Value(q2_28492)}; invoke(t56287, NM(213), SITE(35420), t56288, uint32_t(3)); }); });
return undefined;
}
// shopfront2 91727
Value f3349(Value K_28564, Value P14_28565, Value a2_28566, double w_28567, double h4_28568, Value s2_28569, Value X_28570, Value o_28571) { Globals& G = *now_; if (missing(o_28571)) o_28571 = Value(object()); 
const Value t56458 = K_28564; needObject(t56458); Value L2_28572 = get(t56458, NM(154), SITE(35517)); Value k_28573 = ({ const Value t56460 = get(o_28571, NM(117), SITE(35518)); !t56460.none() ? t56460 : ({ const Value t56459[] = {s2_28569, Value(1.0)}; call(G.hash_29, undefined, t56459, uint32_t(2)); }); }); Value f3_28574 = ({ const Value t56461[] = {K_28564}; call(G.near6_2075, undefined, t56461, uint32_t(1)); }); bool big3_28575 = less(get(P14_28565, NM(200), SITE(35519)), Value(5.0), 1); Value t_28576 = ({ const Value t56462[] = {K_28564}; call(G.hourOf_2790, undefined, t56462, uint32_t(1)); }); bool open10_28577 = ((less(t_28576, Value((7.0 + (3.0 * num(({ const Value t56463[] = {s2_28569, Value(2.0)}; call(G.hash_29, undefined, t56463, uint32_t(2)); }))))), 1) && less(t_28576, Value((22.5 + (2.0 * num(({ const Value t56464[] = {s2_28569, Value(3.0)}; call(G.hash_29, undefined, t56464, uint32_t(2)); }))))), 0)) || less(t_28576, Value((1.4 * num(({ const Value t56465[] = {s2_28569, Value(4.0)}; call(G.hash_29, undefined, t56465, uint32_t(2)); })))), 0)); Value warm14_28578 = ({ const Value t56466 = K_28564; ({ const Value t56467[] = {({ const Value t56468 = K_28564; ({ const Value t56469[] = {({ const Value t56470 = L2_28572; ({ const Value t56471[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t56470, NM(237), SITE(35520), t56471, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open10_28577 ? ((0.86 * num(({ const Value t56472[] = {K_28564}; call(G.eve3_2801, undefined, t56472, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t56468, NM(199), SITE(35521), t56469, uint32_t(3)); }); })}; invoke(t56466, NM(198), SITE(35522), t56467, uint32_t(1)); }); }); Value cool_28579 = ({ const Value t56473 = K_28564; ({ const Value t56474[] = {({ const Value t56475 = K_28564; ({ const Value t56476[] = {({ const Value t56477 = L2_28572; ({ const Value t56478[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t56477, NM(237), SITE(35523), t56478, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open10_28577 ? ((0.9 * num(({ const Value t56479[] = {K_28564}; call(G.eve3_2801, undefined, t56479, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t56475, NM(199), SITE(35524), t56476, uint32_t(3)); }); })}; invoke(t56473, NM(198), SITE(35525), t56474, uint32_t(1)); }); }); Value q2_28580 = ({ Value t56481 = G.BAND_2788; element(t56481, double(i32((num(({ const Value t56480[] = {s2_28569, Value(5.0)}; call(G.hash_29, undefined, t56480, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open10_28577 && less(({ const Value t56482[] = {K_28564}; call(G.eve3_2801, undefined, t56482, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t56483[] = {K_28564, add(add(X_28570, a2_28566), Value((w_28567 / 2.0))), ({ Value t56484 = G.SHOPLIGHT_2876; element(t56484, (less(k_28573, Value(0.26), 0) ? 0.0 : (less(k_28573, Value(0.46), 0) ? 1.0 : (less(k_28573, Value(0.6), 0) ? 2.0 : (less(k_28573, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_2891, undefined, t56483, uint32_t(4)); });
}
if (!open10_28577) {
{
(void)({ const Value t56485 = P14_28565; ({ const Value t56486[] = {a2_28566, Value(0.0), Value(w_28567), Value((h4_28568 - 0.7)), ({ const Value t56487[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_28574, undefined, t56487, uint32_t(1)); })}; invoke(t56485, NM(212), SITE(35526), t56486, uint32_t(5)); }); });
if (big3_28575) {
(void)({ const Value t56488 = P14_28565; ({ const Value t56489[] = {({ const Value t56490 = global(NM(136), SITE(35527)); ({ const Value t56491[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w3350, "", 2, {a2_28566, Value(w_28567)}, 2))}; invoke(t56490, NM(80), SITE(35528), t56491, uint32_t(2)); }); }), ({ const Value t56492[] = {K_28564, Value(0.18)}; call(G.shade7_2809, undefined, t56492, uint32_t(2)); }), Value(0.6)}; invoke(t56488, NM(213), SITE(35529), t56489, uint32_t(3)); }); });
}
(void)({ const Value t56493[] = {K_28564, P14_28565, a2_28566, Value((h4_28568 - 0.75)), Value(w_28567), Value(0.75), ({ const Value t56494[] = {get(G.WORD_2798, NM(839), SITE(35530)), s2_28569}; call(G.turnOf_2853, undefined, t56494, uint32_t(2)); }), q2_28580, made(SHAPE(524), {Value(0.1)})}; call(G.plate3_2807, undefined, t56493, uint32_t(9)); });
return undefined;
}
}
if (less(k_28573, Value(0.3), 0)) {
{
(void)({ const Value t56495 = P14_28565; ({ const Value t56496[] = {a2_28566, Value(0.0), Value(w_28567), Value(h4_28568), ({ const Value t56497[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_28574, undefined, t56497, uint32_t(1)); })}; invoke(t56495, NM(212), SITE(35531), t56496, uint32_t(5)); }); });
(void)({ const Value t56498 = P14_28565; ({ const Value t56499[] = {add(a2_28566, Value(0.3)), Value(0.9), Value((w_28567 * 0.5)), Value(1.35), warm14_28578}; invoke(t56498, NM(212), SITE(35532), t56499, uint32_t(5)); }); });
(void)({ const Value t56500 = P14_28565; ({ const Value t56501[] = {add(a2_28566, Value((w_28567 * 0.6))), Value(0.0), Value((w_28567 * 0.32)), Value(2.15), warm14_28578}; invoke(t56500, NM(212), SITE(35533), t56501, uint32_t(5)); }); });
if (big3_28575) {
(void)({ const Value t56502 = P14_28565; ({ const Value t56503[] = {({ Arr* t56504 = array(1); spread(t56504, ({ const Value t56505 = global(NM(136), SITE(35534)); ({ const Value t56506[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w3351, "", 2, {a2_28566, Value(w_28567)}, 2))}; invoke(t56505, NM(80), SITE(35535), t56506, uint32_t(2)); }); })); Value{t56504}; }), ({ const Value t56507[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_28574, undefined, t56507, uint32_t(1)); }), Value(0.8)}; invoke(t56502, NM(213), SITE(35536), t56503, uint32_t(3)); }); });
}
(void)({ const Value t56508[] = {K_28564, P14_28565, add(a2_28566, Value((w_28567 * 0.55))), Value(2.35), Value((w_28567 * 0.42)), Value(0.78), ({ Value t56509 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t56509, (truthy(double(i32(num(s2_28569)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t56510[] = {listed({TX(2201), TX(2202), TX(2203), TX(2204), TX(2205), TX(2204)}), s2_28569}; call(G.turnOf_2853, undefined, t56510, uint32_t(2)); })}; call(G.noren_2815, undefined, t56508, uint32_t(8)); });
(void)({ const Value t56511[] = {K_28564, P14_28565, Value(function(w3352, "", 2, {a2_28566, Value(h4_28568), Value(w_28567), s2_28569}, 2))}; call(G.alive_1521, undefined, t56511, uint32_t(3)); });
(void)({ const Value t56512[] = {K_28564, P14_28565, Value(function(w3353, "", 2, {a2_28566, Value(w_28567), s2_28569}, 2))}; call(G.alive_1521, undefined, t56512, uint32_t(3)); });
if (less(({ const Value t56513[] = {s2_28569, Value(10.0)}; call(G.hash_29, undefined, t56513, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t56514 = P14_28565; ({ const Value t56515[] = {add(a2_28566, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t56516[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_28574, undefined, t56516, uint32_t(1)); })}; invoke(t56514, NM(212), SITE(35537), t56515, uint32_t(5)); }); });
}
}
} else {
if (less(k_28573, Value(0.46), 0)) {
{
(void)({ const Value t56517 = P14_28565; ({ const Value t56518[] = {a2_28566, Value(0.0), Value(w_28567), Value(h4_28568), cool_28579}; invoke(t56517, NM(212), SITE(35538), t56518, uint32_t(5)); }); });
{ double e_28589 = 0.0;
for (; (e_28589 < (w_28567 / 0.62)); (e_28589 = (e_28589 + 1.0))) {
{ double j_28590 = 0.0;
for (; (j_28590 < 3.0); (j_28590 = (j_28590 + 1.0))) {
(void)({ const Value t56521 = P14_28565; ({ const Value t56522[] = {({ Value t56523 = add(a2_28566, Value(0.1)); add(t56523, Value((e_28589 * 0.62))); }), Value((0.1 + (j_28590 * 0.58))), Value(0.5), Value(0.46), ({ const Value t56524[] = {({ Value t56526 = G.BAND_2788; element(t56526, double(i32((num(({ const Value t56525[] = {s2_28569, Value(e_28589), Value((j_28590 + 20.0))}; call(G.hash_29, undefined, t56525, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_28574, undefined, t56524, uint32_t(1)); }), Value(false)}; invoke(t56521, NM(212), SITE(35539), t56522, uint32_t(6)); }); });
} }
} }
(void)({ const Value t56527[] = {K_28564, P14_28565, a2_28566, Value((h4_28568 - 0.95)), Value(w_28567), Value(0.95), ({ const Value t56528[] = {listed({TX(2206), TX(2207), TX(2208), TX(2209), TX(2200), TX(2210)}), s2_28569}; call(G.turnOf_2853, undefined, t56528, uint32_t(2)); }), (less(({ const Value t56529[] = {s2_28569, Value(8.0)}; call(G.hash_29, undefined, t56529, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_28580), made(SHAPE(525), {Value(1.0), (less(({ const Value t56530[] = {s2_28569, Value(8.0)}; call(G.hash_29, undefined, t56530, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate3_2807, undefined, t56527, uint32_t(9)); });
}
} else {
if (less(k_28573, Value(0.53), 0)) {
{
(void)({ const Value t56531 = P14_28565; ({ const Value t56532[] = {a2_28566, Value(0.0), Value(w_28567), Value(h4_28568), ({ const Value t56533 = K_28564; ({ const Value t56534[] = {({ const Value t56535 = K_28564; ({ const Value t56536[] = {({ const Value t56537 = L2_28572; ({ const Value t56538[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t56537, NM(237), SITE(35540), t56538, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t56539[] = {K_28564}; call(G.eve3_2801, undefined, t56539, uint32_t(1)); }))))}; invoke(t56535, NM(199), SITE(35541), t56536, uint32_t(3)); }); })}; invoke(t56533, NM(198), SITE(35542), t56534, uint32_t(1)); }); })}; invoke(t56531, NM(212), SITE(35543), t56532, uint32_t(5)); }); });
{ double e_28591 = 0.0;
for (; (e_28591 < 4.0); (e_28591 = (e_28591 + 1.0))) {
{
(void)({ const Value t56541 = P14_28565; ({ const Value t56542[] = {({ Value t56543 = add(a2_28566, Value(0.3)); add(t56543, Value(((e_28591 * (w_28567 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_28567 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t56544 = K_28564; ({ const Value t56545[] = {({ const Value t56546 = K_28564; ({ const Value t56547[] = {({ const Value t56548 = L2_28572; ({ const Value t56549[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t56548, NM(237), SITE(35544), t56549, uint32_t(1)); }); }), ({ const Value t56550[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t56551[] = {s2_28569, Value(e_28591), Value(3.0)}; call(G.hash_29, undefined, t56551, uint32_t(3)); })}; call(G.pickOf2_2856, undefined, t56550, uint32_t(2)); }), Value(((0.85 * num(({ const Value t56552[] = {K_28564}; call(G.eve3_2801, undefined, t56552, uint32_t(1)); }))) + 0.1))}; invoke(t56546, NM(199), SITE(35545), t56547, uint32_t(3)); }); })}; invoke(t56544, NM(198), SITE(35546), t56545, uint32_t(1)); }); })}; invoke(t56541, NM(212), SITE(35547), t56542, uint32_t(5)); }); });
}
} }
(void)({ const Value t56553[] = {K_28564, P14_28565, a2_28566, Value((h4_28568 - 1.0)), Value(w_28567), Value(1.0), ({ const Value t56554[] = {listed({TX(2211), TX(2212), TX(2213), TX(2214)}), ({ const Value t56555[] = {s2_28569, Value(7.0)}; call(G.hash_29, undefined, t56555, uint32_t(2)); })}; call(G.pickOf2_2856, undefined, t56554, uint32_t(2)); }), ({ const Value t56556[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t56557[] = {s2_28569, Value(8.0)}; call(G.hash_29, undefined, t56557, uint32_t(2)); })}; call(G.pickOf2_2856, undefined, t56556, uint32_t(2)); }), made(SHAPE(525), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate3_2807, undefined, t56553, uint32_t(9)); });
(void)({ const Value t56558[] = {K_28564, P14_28565, ({ const Value t56561 = ({ const Value t56559 = global(NM(136), SITE(35548)); ({ const Value t56560[] = {made(SHAPE(10), {Value(Jmax(3.0, double(i32((w_28567 * 1.4)) | i32(0.0))))}), Value(function(w3354, "", 3, {a2_28566, Value(h4_28568)}, 2))}; invoke(t56559, NM(80), SITE(35549), t56560, uint32_t(2)); }); }); ({ const Value t56562[] = {Value(function(w3355, "", 2, {K_28564}, 2))}; invoke(t56561, NM(4), SITE(35550), t56562, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2128, undefined, t56558, uint32_t(6)); });
}
} else {
if (less(k_28573, Value(0.8), 0)) {
{
(void)({ const Value t56563 = P14_28565; ({ const Value t56564[] = {a2_28566, Value(0.0), Value(w_28567), Value(h4_28568), ({ const Value t56565[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_28574, undefined, t56565, uint32_t(1)); })}; invoke(t56563, NM(212), SITE(35551), t56564, uint32_t(5)); }); });
(void)({ const Value t56566 = P14_28565; ({ const Value t56567[] = {add(a2_28566, Value(0.3)), Value(0.25), Value((w_28567 - 0.6)), Value((h4_28568 - 1.3)), warm14_28578}; invoke(t56566, NM(212), SITE(35552), t56567, uint32_t(5)); }); });
if (big3_28575) {
{
(void)({ const Value t56568 = P14_28565; ({ const Value t56569[] = {listed({listed({listed({add(a2_28566, Value((w_28567 * 0.5))), Value(0.25)}), listed({add(a2_28566, Value((w_28567 * 0.5))), Value((h4_28568 - 1.05))})})}), ({ const Value t56570[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_28574, undefined, t56570, uint32_t(1)); }), Value(1.0)}; invoke(t56568, NM(213), SITE(35553), t56569, uint32_t(3)); }); });
Value what_28597 = ({ const Value t56571[] = {listed({TX(2215), TX(2216), TX(2217), TX(2218), TX(2219), TX(2220)}), s2_28569}; call(G.turnOf_2853, undefined, t56571, uint32_t(2)); }); Value wood4_28598 = ({ const Value t56572[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_28574, undefined, t56572, uint32_t(1)); });
if (equal(what_28597, TX(2216))) {
{ double e_28599 = 0.0;
for (; (e_28599 < 3.0); (e_28599 = (e_28599 + 1.0))) {
{
Value x_28600 = add(a2_28566, Value((w_28567 * (0.2 + (0.24 * e_28599)))));
(void)({ const Value t56574 = P14_28565; ({ const Value t56575[] = {x_28600, Value(1.62), Value(0.13), ({ const Value t56576[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_28574, undefined, t56576, uint32_t(1)); }), Value(false)}; invoke(t56574, NM(215), SITE(35554), t56575, uint32_t(5)); }); });
(void)({ const Value t56577 = P14_28565; ({ const Value t56578[] = {listed({listed({Value((num(x_28600) - 0.24)), Value(1.44)}), listed({add(x_28600, Value(0.24)), Value(1.44)}), listed({add(x_28600, Value(0.17)), Value(0.6)}), listed({Value((num(x_28600) - 0.17)), Value(0.6)})}), ({ const Value t56579[] = {({ Value t56581 = G.BAND_2788; element(t56581, double(i32((num(({ const Value t56580[] = {s2_28569, Value(e_28599), Value(9.0)}; call(G.hash_29, undefined, t56580, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_28574, undefined, t56579, uint32_t(1)); }), Value(false)}; invoke(t56577, NM(211), SITE(35555), t56578, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_28597, TX(2217)) || equal(what_28597, TX(2219)))) {
{ double e_28601 = 0.0;
for (; (e_28601 < 3.0); (e_28601 = (e_28601 + 1.0))) {
{
Value x_28602 = add(a2_28566, Value((w_28567 * (0.2 + (0.27 * e_28601)))));
(void)({ const Value t56583 = P14_28565; ({ const Value t56584[] = {Value((num(x_28602) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_28598, Value(false)}; invoke(t56583, NM(212), SITE(35556), t56584, uint32_t(6)); }); });
(void)({ const Value t56585 = P14_28565; ({ const Value t56586[] = {Value((num(x_28602) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_28598, Value(false)}; invoke(t56585, NM(212), SITE(35557), t56586, uint32_t(6)); }); });
for (Walk t56587(listed({Value((-1.0)), Value(1.0)})); t56587.next();) { Value d_28603 = t56587.now();
if (less(({ const Value t56588[] = {s2_28569, Value(e_28601), add(Value(20.0), d_28603)}; call(G.hash_29, undefined, t56588, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t56589 = P14_28565; ({ const Value t56590[] = {add(x_28602, Value((num(d_28603) * 0.66))), Value(1.5), Value(0.12), ({ const Value t56591[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_28574, undefined, t56591, uint32_t(1)); }), Value(false)}; invoke(t56589, NM(215), SITE(35558), t56590, uint32_t(5)); }); });
(void)({ const Value t56592 = P14_28565; ({ const Value t56593[] = {listed({listed({add(x_28602, Value((num(d_28603) * 0.5))), Value(1.36)}), listed({add(x_28602, Value((num(d_28603) * 0.84))), Value(1.36)}), listed({add(x_28602, Value((num(d_28603) * 0.88))), Value(0.7)}), listed({add(x_28602, Value((num(d_28603) * 0.46))), Value(0.7)})}), ({ const Value t56594[] = {({ const Value t56597 = ({ Value t56596 = G.BAND_2788; element(t56596, double(i32((num(({ const Value t56595[] = {s2_28569, Value(e_28601), add(Value(30.0), d_28603)}; call(G.hash_29, undefined, t56595, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t56598[] = {Value(function(w3356, "", 1, {}, 2))}; invoke(t56597, NM(41), SITE(35559), t56598, uint32_t(1)); }); })}; call(f3_28574, undefined, t56594, uint32_t(1)); }), Value(false)}; invoke(t56592, NM(211), SITE(35560), t56593, uint32_t(3)); }); });
}
}
}
(void)({ const Value t56599 = P14_28565; ({ const Value t56600[] = {Value((num(x_28602) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t56601[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_28574, undefined, t56601, uint32_t(1)); }), Value(false)}; invoke(t56599, NM(212), SITE(35561), t56600, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_28597, TX(2220))) {
{ double j_28605 = 0.0;
for (; (j_28605 < 3.0); (j_28605 = (j_28605 + 1.0))) {
{
(void)({ const Value t56603 = P14_28565; ({ const Value t56604[] = {add(a2_28566, Value(0.5)), Value((0.5 + (j_28605 * 0.55))), Value((w_28567 - 1.0)), Value(0.06), wood4_28598, Value(false)}; invoke(t56603, NM(212), SITE(35562), t56604, uint32_t(6)); }); });
{ double e_28606 = 0.0;
for (; (e_28606 < ((w_28567 - 1.2) / 0.3)); (e_28606 = (e_28606 + 1.0))) {
(void)({ const Value t56606 = P14_28565; ({ const Value t56607[] = {({ Value t56608 = add(a2_28566, Value(0.6)); add(t56608, Value((e_28606 * 0.3))); }), Value((0.56 + (j_28605 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t56609[] = {s2_28569, Value(e_28606), Value(j_28605)}; call(G.hash_29, undefined, t56609, uint32_t(3)); }))))), ({ const Value t56610[] = {({ Value t56612 = G.BAND_2788; element(t56612, double(i32((num(({ const Value t56611[] = {s2_28569, Value(e_28606), Value((j_28605 + 40.0))}; call(G.hash_29, undefined, t56611, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_28574, undefined, t56610, uint32_t(1)); }), Value(false)}; invoke(t56606, NM(212), SITE(35563), t56607, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_28597, TX(2218))) {
{ double e_28607 = 0.0;
for (; (e_28607 < 7.0); (e_28607 = (e_28607 + 1.0))) {
{
Value x_28608 = ({ Value t56614 = add(a2_28566, Value(0.8)); add(t56614, Value(((e_28607 * (w_28567 - 1.6)) / 6.0))); }); Value q3_28609 = ({ Value t56616 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t56616, double(i32((num(({ const Value t56615[] = {s2_28569, Value(e_28607), Value(44.0)}; call(G.hash_29, undefined, t56615, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t56617 = P14_28565; ({ const Value t56618[] = {Value((num(x_28608) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t56619[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_28574, undefined, t56619, uint32_t(1)); }), Value(false)}; invoke(t56617, NM(212), SITE(35564), t56618, uint32_t(6)); }); });
(void)({ const Value t56620 = P14_28565; ({ const Value t56621[] = {listed({listed({Value((num(x_28608) - 0.15)), Value(0.7)}), listed({add(x_28608, Value(0.15)), Value(0.7)}), listed({add(x_28608, Value(0.28)), Value(1.15)}), listed({Value((num(x_28608) - 0.28)), Value(1.15)})}), ({ const Value t56622[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_28574, undefined, t56622, uint32_t(1)); }), Value(false)}; invoke(t56620, NM(211), SITE(35565), t56621, uint32_t(3)); }); });
for (Walk t56623(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t56623.next();) { Value d_28610 = t56623.now();
(void)({ const Value t56624 = P14_28565; ({ const Value t56625[] = {add(x_28608, d_28610), Value((1.2 + (0.08 * num(({ const Value t56626[] = {s2_28569, Value(e_28607), Value(((num(d_28610) * 9.0) + 5.0))}; call(G.hash_29, undefined, t56626, uint32_t(3)); }))))), Value(0.1), ({ const Value t56627[] = {q3_28609}; call(f3_28574, undefined, t56627, uint32_t(1)); }), Value(false)}; invoke(t56624, NM(215), SITE(35566), t56625, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_28611 = 0.0;
for (; (j_28611 < 2.0); (j_28611 = (j_28611 + 1.0))) {
{
(void)({ const Value t56629 = P14_28565; ({ const Value t56630[] = {add(a2_28566, Value(0.5)), Value((0.8 + (j_28611 * 0.6))), Value((w_28567 - 1.0)), Value(0.05), ({ const Value t56631[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_28574, undefined, t56631, uint32_t(1)); }), Value(false)}; invoke(t56629, NM(212), SITE(35567), t56630, uint32_t(6)); }); });
{ double e_28612 = 0.0;
for (; (e_28612 < ((w_28567 - 1.4) / 0.62)); (e_28612 = (e_28612 + 1.0))) {
{
(void)({ const Value t56633 = P14_28565; ({ const Value t56634[] = {({ Value t56635 = add(a2_28566, Value(0.7)); add(t56635, Value((e_28612 * 0.62))); }), Value((0.9 + (j_28611 * 0.6))), Value(0.15), Value(0.1), ({ const Value t56636[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_28574, undefined, t56636, uint32_t(1)); }), Value(false)}; invoke(t56633, NM(212), SITE(35568), t56634, uint32_t(6)); }); });
(void)({ const Value t56637 = P14_28565; ({ const Value t56638[] = {({ Value t56639 = add(a2_28566, Value(0.9)); add(t56639, Value((e_28612 * 0.62))); }), Value((0.9 + (j_28611 * 0.6))), Value(0.15), Value(0.1), ({ const Value t56640[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_28574, undefined, t56640, uint32_t(1)); }), Value(false)}; invoke(t56637, NM(212), SITE(35569), t56638, uint32_t(6)); }); });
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
(void)({ const Value t56641[] = {K_28564, P14_28565, add(a2_28566, Value(0.2)), Value((h4_28568 - 0.92)), Value((w_28567 - 0.4)), Value(0.74), ({ const Value t56642[] = {listed({TX(2215), TX(2216), TX(2217), TX(2218), TX(2219), TX(2220)}), s2_28569}; call(G.turnOf_2853, undefined, t56642, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(526), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate3_2807, undefined, t56641, uint32_t(9)); });
}
} else {
{
(void)({ const Value t56643 = P14_28565; ({ const Value t56644[] = {a2_28566, Value(0.0), Value(w_28567), Value(h4_28568), ({ const Value t56645[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_28574, undefined, t56645, uint32_t(1)); })}; invoke(t56643, NM(212), SITE(35570), t56644, uint32_t(5)); }); });
(void)({ const Value t56646 = P14_28565; ({ const Value t56647[] = {add(a2_28566, Value((w_28567 * 0.56))), Value(0.0), Value((w_28567 * 0.36)), Value(2.4), cool_28579}; invoke(t56646, NM(212), SITE(35571), t56647, uint32_t(5)); }); });
(void)({ const Value t56648 = P14_28565; ({ const Value t56649[] = {add(a2_28566, Value(0.2)), Value(0.7), Value((w_28567 * 0.3)), Value(1.9), ({ const Value t56650[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_28574, undefined, t56650, uint32_t(1)); })}; invoke(t56648, NM(212), SITE(35572), t56649, uint32_t(5)); }); });
if (big3_28575) {
{ double e_28613 = 0.0;
for (; (e_28613 < 5.0); (e_28613 = (e_28613 + 1.0))) {
(void)({ const Value t56652 = P14_28565; ({ const Value t56653[] = {add(a2_28566, Value(0.28)), Value((0.84 + (e_28613 * 0.34))), Value(((w_28567 * 0.3) - 0.16)), Value(0.26), ({ const Value t56654[] = {K_28564, ({ Value t56656 = G.BAND_2788; element(t56656, double(i32((num(({ const Value t56655[] = {s2_28569, Value(e_28613)}; call(G.hash_29, undefined, t56655, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit4_2803, undefined, t56654, uint32_t(3)); }), Value(false)}; invoke(t56652, NM(212), SITE(35573), t56653, uint32_t(6)); }); });
} }
}
(void)f3357(K_28564, P14_28565, add(a2_28566, Value((w_28567 * 0.36))), s2_28569, MISSING);
(void)({ const Value t56657[] = {K_28564, P14_28565, a2_28566, Value((h4_28568 - 0.7)), Value(w_28567), Value(0.7), ({ const Value t56658[] = {get(G.WORD_2798, NM(1622), SITE(35574)), s2_28569}; call(G.turnOf_2853, undefined, t56658, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(526), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate3_2807, undefined, t56657, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// oldshop_ 91925
Value f3379(Value K_28735, Value P14_28736, Value a2_28737, Value w_28738, Value s2_28739, Value X_28740) { Globals& G = *now_; 
const Value t56964 = K_28735; needObject(t56964); Value L2_28741 = get(t56964, NM(154), SITE(35687)); Value f3_28742 = ({ const Value t56965[] = {K_28735}; call(G.near6_2075, undefined, t56965, uint32_t(1)); }); bool two6_28744 = less(f3380(1.0, s2_28739), Value(0.75), 0); double y_28745 = (two6_28744 ? 5.6 : 3.1); Value wood4_28746 = ({ const Value t56966[] = {({ Value t56967 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t56967, double(i32((num(f3380(2.0, s2_28739)) * 3.0)) | i32(0.0))); })}; call(f3_28742, undefined, t56966, uint32_t(1)); }); Value tile_28747 = ({ const Value t56968[] = {({ Value t56969 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t56969, double(i32((num(f3380(3.0, s2_28739)) * 3.0)) | i32(0.0))); })}; call(f3_28742, undefined, t56968, uint32_t(1)); });
(void)({ const Value t56970 = P14_28736; ({ const Value t56971[] = {add(a2_28737, Value(0.2)), Value(0.0), Value((num(w_28738) - 0.4)), Value(y_28745), ({ const Value t56972[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_28742, undefined, t56972, uint32_t(1)); })}; invoke(t56970, NM(212), SITE(35688), t56971, uint32_t(5)); }); });
(void)({ const Value t56973 = P14_28736; ({ const Value t56974[] = {add(a2_28737, Value(0.2)), Value(0.0), Value((num(w_28738) - 0.4)), Value(0.5), wood4_28746}; invoke(t56973, NM(212), SITE(35689), t56974, uint32_t(5)); }); });
(void)({ Value t56975 = add(a2_28737, Value(0.3)); double t56976 = (num(w_28738) - 0.6); f3349(K_28735, P14_28736, t56975, t56976, 2.9, s2_28739, X_28740, made(SHAPE(143), {Value((num(f3380(4.0, s2_28739)) * 0.8))})); });
if (two6_28744) {
{
(void)({ const Value t56977 = P14_28736; ({ const Value t56978[] = {listed({listed({Value((num(a2_28737) - 0.2)), Value(2.95)}), listed({add(a2_28737, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_28737, w_28738)) - 0.3)), Value(3.6)}), listed({add(add(a2_28737, w_28738), Value(0.2)), Value(2.95)})}), tile_28747}; invoke(t56977, NM(211), SITE(35690), t56978, uint32_t(2)); }); });
(void)({ const Value t56979 = P14_28736; ({ const Value t56980[] = {add(a2_28737, Value(0.8)), Value(4.0), Value((num(w_28738) - 1.6)), Value(1.2), ({ const Value t56981 = K_28735; ({ const Value t56982[] = {({ const Value t56983 = K_28735; ({ const Value t56984[] = {({ const Value t56985 = L2_28741; ({ const Value t56986[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t56985, NM(237), SITE(35691), t56986, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t56987[] = {K_28735, f3380(5.0, s2_28739), Value(0.3)}; call(G.windows2_2802, undefined, t56987, uint32_t(3)); }))))}; invoke(t56983, NM(199), SITE(35692), t56984, uint32_t(3)); }); })}; invoke(t56981, NM(198), SITE(35693), t56982, uint32_t(1)); }); })}; invoke(t56979, NM(212), SITE(35694), t56980, uint32_t(5)); }); });
(void)({ const Value t56988 = P14_28736; ({ const Value t56989[] = {({ Arr* t56990 = array(1); spread(t56990, ({ const Value t56991 = global(NM(136), SITE(35695)); ({ const Value t56992[] = {made(SHAPE(10), {Value(Jmax(4.0, double(i32((num(w_28738) * 1.6)) | i32(0.0))))}), Value(function(w3381, "", 3, {a2_28737, w_28738}, 2))}; invoke(t56991, NM(80), SITE(35696), t56992, uint32_t(2)); }); })); Value{t56990}; }), wood4_28746, Value(1.0)}; invoke(t56988, NM(213), SITE(35697), t56989, uint32_t(3)); }); });
}
}
(void)({ const Value t56993[] = {K_28735, P14_28736, add(a2_28737, Value((num(w_28738) / 2.0))), Value((num(w_28738) - 0.4)), Value(y_28745), Value((two6_28744 ? 2.0 : 1.9)), tile_28747, made(SHAPE(533), {(less(f3380(6.0, s2_28739), Value(0.4), 0) ? TX(151) : TX(146)), Value(0.7), Value(0.5)})}; call(G.roof2_2810, undefined, t56993, uint32_t(8)); });
return undefined;
}
Value w3379(const Call& c) { (void)c;  return Value(f3379(c[0], c[1], c[2], c[3], c[4], c[5])); }
// overCity 92525
Value f3445(Value K_29167, Value n3_29168, Value z_29169, Value i0_29170, Value N8_29171, Value x02_29172, Value dx_29173, Value SP_29174, Value Y_29175) { 
Value A3_29176 = ({ Value t58048 = get(K_29167, NM(351), SITE(36219)); element(t58048, get(K_29167, NM(352), SITE(36220))); }); Value B12_29177 = ({ Value t58049 = get(K_29167, NM(351), SITE(36221)); element(t58049, get(K_29167, NM(354), SITE(36222))); });
if (truthy(({ const bool t58053 = !truthy(get(K_29167, NM(1512), SITE(36223))); !t58053 ? Value(t58053) : ({ const Value t58052 = ({ const bool t58050 = equal(z_29169, Value(900.0)); !t58050 ? Value(t58050) : f3446(TX(2252), A3_29176, B12_29177); }); truthy(t58052) ? t58052 : ({ const bool t58051 = equal(z_29169, Value(1800.0)); !t58051 ? Value(t58051) : f3446(TX(2253), A3_29176, B12_29177); }); }); }))) {
for (Walk t58054(listed({Value((num(get(K_29167, NM(64), SITE(36224))) - 2000.0)), get(K_29167, NM(64), SITE(36225)), add(get(K_29167, NM(64), SITE(36226)), Value(2000.0))})); t58054.next();) { Value X_29180 = t58054.now();
{
Value q2_29181 = ({ const Value t58055 = get(K_29167, NM(101), SITE(36227)); ({ const Value t58056[] = {X_29180}; invoke(t58055, NM(66), SITE(36228), t58056, uint32_t(1)); }); });
if ((!equal(X_29180, get(K_29167, NM(64), SITE(36229))) && equal(q2_29181, ({ const Value t58057 = get(K_29167, NM(101), SITE(36230)); ({ const Value t58058[] = {get(K_29167, NM(64), SITE(36231))}; invoke(t58057, NM(66), SITE(36232), t58058, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t58059 = get(get(q2_29181, NM(69), SITE(36233)), NM(1619), SITE(36234)); !truthy(t58059) ? t58059 : Value(equal(z_29169, Value(900.0))); }))) {
(void)f3341(K_29167, (num(({ Value t58060 = get(q2_29181, NM(78), SITE(36235)); add(t58060, get(q2_29181, NM(65), SITE(36236))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t58061 = get(get(q2_29181, NM(69), SITE(36237)), NM(1629), SITE(36238)); !truthy(t58061) ? t58061 : Value(equal(z_29169, Value(1800.0))); }))) {
(void)f3344(K_29167, (num(({ Value t58062 = get(q2_29181, NM(78), SITE(36239)); add(t58062, get(q2_29181, NM(65), SITE(36240))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t58064 = (!truthy(get(K_29167, NM(1512), SITE(36241))) && equal(z_29169, Value(1800.0))); !t58064 ? Value(t58064) : ({ const Value t58063 = f3446(TX(1765), A3_29176, B12_29177); truthy(t58063) ? t58063 : f3446(TX(2190), A3_29176, B12_29177); }); }))) {
(void)f3431(K_29167, ({ const Value t58065 = get(K_29167, NM(101), SITE(36242)); ({ const Value t58066[] = {get(K_29167, NM(64), SITE(36243)), Value(function(w3447, "", 1, {}, 2))}; invoke(t58065, NM(274), SITE(36244), t58066, uint32_t(2)); }); }));
}
if (truthy(({ const Value t58068 = ({ const Value t58067 = f3446(TX(1765), A3_29176, B12_29177); !truthy(t58067) ? t58067 : Value(less(z_29169, Value(900.0), 2)); }); !truthy(t58068) ? t58068 : Value(less(z_29169, Value(150.0), 3)); }))) {
(void)f3336(K_29167, z_29169, i0_29170, N8_29171, x02_29172, dx_29173, SP_29174, Y_29175, undefined);
}
if (truthy(({ const Value t58070 = ({ const Value t58069 = f3446(TX(2190), A3_29176, B12_29177); !truthy(t58069) ? t58069 : Value(less(z_29169, Value(900.0), 3)); }); !truthy(t58070) ? t58070 : Value(less(z_29169, Value(3600.0), 2)); }))) {
{
(void)f3336(K_29167, z_29169, i0_29170, N8_29171, x02_29172, dx_29173, SP_29174, Y_29175, TX(2190));
if ((equal(z_29169, Value(900.0)) && !truthy(get(K_29167, NM(1512), SITE(36245))))) {
for (Walk t58071(listed({Value((num(get(K_29167, NM(64), SITE(36246))) - 1200.0)), get(K_29167, NM(64), SITE(36247)), add(get(K_29167, NM(64), SITE(36248)), Value(1200.0))})); t58071.next();) { Value X_29183 = t58071.now();
{
Value q2_29184 = ({ const Value t58072 = get(K_29167, NM(101), SITE(36249)); ({ const Value t58073[] = {X_29183}; invoke(t58072, NM(66), SITE(36250), t58073, uint32_t(1)); }); });
if ((!equal(X_29183, get(K_29167, NM(64), SITE(36251))) && equal(q2_29184, ({ const Value t58074 = get(K_29167, NM(101), SITE(36252)); ({ const Value t58075[] = {get(K_29167, NM(64), SITE(36253))}; invoke(t58074, NM(66), SITE(36254), t58075, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_29184, NM(69), SITE(36255)), NM(1630), SITE(36256)))) {
(void)f3346(K_29167, ({ Value t58077 = get(q2_29184, NM(78), SITE(36257)); add(t58077, Value((({ Value t58076 = get(q2_29184, NM(65), SITE(36258)); (num(t58076) - num(get(q2_29184, NM(78), SITE(36259)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3445(const Call& c) { (void)c;  return Value(f3445(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 92533
Value w3447(const Call& c) { (void)c;     Value q2_29182 = c[0]; 
return Value((num(({ const Value t58080 = ({ const Value t58079 = get(q2_29182, NM(1548), SITE(36260)); truthy(t58079) ? t58079 : get(q2_29182, NM(1618), SITE(36261)); }); truthy(t58080) ? t58080 : Value(0.0); })) * 0.7));
}
// function 92907
Value w3474(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_29352 = c.fn->held_()[0]; const double a2_29353 = num(c.fn->held_()[1]); const double h4_29363 = num(c.fn->held_()[2]); const double bh_29366 = num(c.fn->held_()[3]); const double w_29354 = num(c.fn->held_()[4]); const Value K_29351 = c.fn->held_()[5]; const double on13_29365 = num(c.fn->held_()[6]);  Value q2_29373 = c[0]; Value e_29374 = c[1]; 
return ({ const Value t58613 = P14_29352; ({ const Value t58614[] = {Value((a2_29353 - 0.1)), Value(((h4_29363 - 0.06) - ((num(add(e_29374, Value(1.0))) * bh_29366) / 3.0))), Value((w_29354 + 0.2)), Value(((bh_29366 / 3.0) + 0.02)), ({ const Value t58615[] = {K_29351, q2_29373, Value(on13_29365)}; call(G.lit4_2803, undefined, t58615, uint32_t(3)); }), Value(false)}; invoke(t58613, NM(212), SITE(36470), t58614, uint32_t(6)); }); });
}
// zojo 93176
Value f3492(Value K_29530, Value i_29531, Value T4_29532) { Globals& G = *now_; 
Value P14_29533 = ({ const Value t59116[] = {K_29530, T4_29532}; call(G.at6_2906, undefined, t59116, uint32_t(2)); }); Value s2_29534 = get(i_29531, NM(86), SITE(36687));
(void)({ const Value t59117[] = {K_29530, P14_29533, listed({listed({Value((-17.0)), Value(12.0), TX(2238)}), listed({Value(17.0), Value(13.0), TX(2245)}), listed({Value((-23.0)), Value(11.0), TX(2230)}), listed({Value(23.0), Value(9.0), TX(2238)})}), s2_29534}; call(G.trees_2911, undefined, t59117, uint32_t(4)); });
(void)f3453(K_29530, P14_29533, 0.0, 20.0, made(SHAPE(553), {Value(1.0), TX(2313), Value(1.0)}));
Value f3_29535 = ({ const Value t59118[] = {K_29530}; call(G.near6_2075, undefined, t59118, uint32_t(1)); });
for (Walk t59119(listed({Value((-1.0)), Value(1.0)})); t59119.next();) { Value d_29536 = t59119.now();
{
(void)({ const Value t59120 = P14_29533; ({ const Value t59121[] = {Value(((num(d_29536) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t59122[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_29535, undefined, t59122, uint32_t(1)); })}; invoke(t59120, NM(212), SITE(36688), t59121, uint32_t(5)); }); });
(void)({ const Value t59123 = P14_29533; ({ const Value t59124[] = {listed({listed({Value(((num(d_29536) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_29536) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_29536) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_29536) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t59125[] = {element(G.TILE5_2894, 0.0)}; call(f3_29535, undefined, t59125, uint32_t(1)); })}; invoke(t59123, NM(211), SITE(36689), t59124, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3492(const Call& c) { (void)c;  return Value(f3492(c[0], c[1], c[2])); }
// function 94548
Value w3531(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29874 = c.fn->held_()[0]; const Value b_29875 = c.fn->held_()[1]; const Value world_29867 = c.fn->held_()[2];  Value X_29876 = c[0]; 
return Value(((less(X_29876, a2_29874, 1) && less(X_29876, b_29875, 0)) && less(({ const Value t60206[] = {get(world_29867, NM(86), SITE(37226)), Value(4811.0), Value((num(X_29876) / 260.0))}; call(G.noise_30, undefined, t60206, uint32_t(3)); }), Value((-0.05)), 1)));
}
// function 94679
Value w3540(const Call& c) { (void)c;     Value v_29951 = c[0]; 
return Value((num(v_29951) * 0.9));
}
// function 97723
Value w3610(const Call& c) { (void)c;     Value R4_30486 = c[0]; 
return get(R4_30486, NM(62), SITE(37724));
}
// marks3 98546
Value f3652(Value w_30781, double a2_30782, Value b_30783) { Globals& G = *now_; 
Value l_30784 = Value(array());
for (Walk t61621((truthy(get(w_30781, NM(71), SITE(37936))) ? G.NONE4_3103 : ({ const Value t61622 = w_30781; ({ const Value t61623[] = {Value((a2_30782 - 90.0)), add(b_30783, Value(90.0)), TX(44)}; invoke(t61622, NM(73), SITE(37935), t61623, uint32_t(3)); }); }))); t61621.next();) { Value q2_30785 = t61621.now();
{
for (Walk t61624(listed({listed({get(q2_30785, NM(64), SITE(37937)), Value(1.0)}), listed({get(q2_30785, NM(65), SITE(37938)), Value((-1.0))})})); t61624.next();) { const Value t61625 = listOf(t61624.now()); Value m3_30786 = element(t61625, 0.0); Value dir_30787 = element(t61625, 1.0);
for (Walk t61626(listed({Value((-0.01)), Value(0.01), Value(1.99), Value(2.01), Value(7.0), Value(15.0), Value(25.0)})); t61626.next();) { Value e_30788 = t61626.now();
(void)({ const Value t61627 = l_30784; ({ const Value t61628[] = {add(m3_30786, Value((num(dir_30787) * num(e_30788))))}; invoke(t61627, NM(5), SITE(37939), t61628, uint32_t(1)); }); });
}
}
if ((({ Value t61629 = get(q2_30785, NM(65), SITE(37940)); (num(t61629) - num(get(q2_30785, NM(64), SITE(37941)))); }) < 160.0)) {
{ Value X_30789 = add(get(q2_30785, NM(64), SITE(37942)), Value(10.0));
for (; ({ Value t61631 = X_30789; less(t61631, Value((num(get(q2_30785, NM(65), SITE(37943))) - 5.0)), 0); }); (void)(X_30789 = add(X_30789, Value(5.0)))) {
(void)({ const Value t61632 = l_30784; ({ const Value t61633[] = {X_30789}; invoke(t61632, NM(5), SITE(37944), t61633, uint32_t(1)); }); });
} }
}
}
}
return l_30784;
}
// stream4 98624
Value f3666(Value sc_30907, Value L2_30908, Value out8_30909, Value col_30910, Value bank6_30911) { Globals& G = *now_; 
Value w_30912 = get(sc_30907, NM(30), SITE(37992));
for (Walk t61764(({ const Value t61765 = w_30912; ({ const Value t61766[] = {Value((num(get(out8_30909, NM(64), SITE(37993))) - 700.0)), add(({ Value t61767 = get(out8_30909, NM(64), SITE(37994)); add(t61767, get(out8_30909, NM(11), SITE(37995))); }), Value(700.0)), TX(44)}; invoke(t61765, NM(73), SITE(37996), t61766, uint32_t(3)); }); })); t61764.next();) { Value b_30913 = t61764.now();
{
if (truthy(({ const Value t61769 = ({ const bool t61768 = less(get(b_30913, NM(430), SITE(37997)), Value(15.0), 0); t61768 ? Value(t61768) : get(b_30913, NM(350), SITE(37998)); }); truthy(t61769) ? t61769 : get(get(w_30912, NM(63), SITE(37999)), NM(827), SITE(38000)); }))) {
continue;
}
bool dry6_30914 = (equal(get(get(w_30912, NM(63), SITE(38001)), NM(1), SITE(38002)), TX(41)) || equal(get(get(w_30912, NM(63), SITE(38003)), NM(1), SITE(38004)), TX(11))); Value bed3_30915 = (dry6_30914 ? ({ const Value t61772 = ({ const Value t61770[] = {Value((num(({ Value t61771 = get(b_30913, NM(64), SITE(38005)); add(t61771, get(b_30913, NM(65), SITE(38006))); })) / 2.0))}; call(bank6_30911, undefined, t61770, uint32_t(1)); }); ({ const Value t61773[] = {Value(function(w3667, "", 2, {}, 2))}; invoke(t61772, NM(41), SITE(38007), t61773, uint32_t(1)); }); }) : col_30910); double c0_30916 = (num(({ Value t61774 = get(b_30913, NM(64), SITE(38008)); add(t61774, get(b_30913, NM(65), SITE(38009))); })) / 2.0); double turn4_30917 = (less(({ const Value t61775[] = {Value(double(i32(num(get(b_30913, NM(64), SITE(38010)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t61775, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
Value Z6_30921 = listed({Value(38.0)});
while (less(element(Z6_30921, (num(lengthOf(Z6_30921, SITE(38011))) - 1.0)), Value(430.0), 0)) {
(void)({ const Value t61776 = Z6_30921; ({ const Value t61777[] = {Value((num(element(Z6_30921, (num(lengthOf(Z6_30921, SITE(38012))) - 1.0))) * 1.09))}; invoke(t61776, NM(5), SITE(38013), t61777, uint32_t(1)); }); });
}
for (Walk t61778(listed({Value((-1.0)), Value(1.0)})); t61778.next();) { Value side7_30934 = t61778.now();
{
Value last3_30935 = null;
{ Box* i_30936 = box(Value(0.0));
for (bool t61779 = false;; t61779 = true) { if (t61779) { i_30936 = box(i_30936->v); (i_30936->v = Value((num(i_30936->v) + 1.0)));
 } if (!({ Value t61780 = i_30936->v; less(t61780, lengthOf(Z6_30921, SITE(38014)), 0); })) break;
{
Value z_30937 = element(Z6_30921, i_30936->v); Value X_30938 = f3669(z_30937, side7_30934, c0_30916, sc_30907, b_30913, turn4_30917);
if (({ Value t61783 = ({ const Value t61781 = get(sc_30907, NM(63), SITE(38015)); ({ const Value t61782[] = {X_30938, z_30937, side7_30934}; invoke(t61781, NM(278), SITE(38016), t61782, uint32_t(3)); }); }); less(t61783, Value((num(get(b_30913, NM(430), SITE(38017))) * 0.45)), 0); })) {
break;
}
if (({ double t61785 = std::fabs(({ double t61784 = (num(X_30938) - num(get(out8_30909, NM(64), SITE(38018)))); (t61784 - (num(get(out8_30909, NM(11), SITE(38019))) / 2.0)); })); (t61785 > ((num(get(out8_30909, NM(11), SITE(38020))) / 2.0) + 60.0)); })) {
{
(void)(last3_30935 = null);
continue;
}
}
Value q2_30939 = ({ const Value t61786 = listed({Value((-9.0)), Value((-4.0)), Value(4.0), Value(9.0)}); ({ const Value t61787[] = {Value(function(w3671, "", 1, {X_30938, z_30937, side7_30934, sc_30907, out8_30909}, 2))}; invoke(t61786, NM(41), SITE(38021), t61787, uint32_t(1)); }); }); Value n3_30940 = (({ Value t61790 = add(i_30936->v, Value(1.0)); less(t61790, lengthOf(Z6_30921, SITE(38023)), 0); }) ? ({ const Value t61788 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t61789[] = {Value(function(w3672, "", 1, {z_30937, Z6_30921, Value(reinterpret_cast<uint64_t>(i_30936), 0), side7_30934, Value(c0_30916), sc_30907, b_30913, Value(turn4_30917), out8_30909}, 2))}; invoke(t61788, NM(41), SITE(38022), t61789, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t61791 = sc_30907; ({ const Value t61792[] = {X_30938, z_30937, get(element(q2_30939, 1.0), NM(167), SITE(38024))}; invoke(t61791, NM(1450), SITE(38025), t61792, uint32_t(3)); }); }), null)) {
{
(void)(last3_30935 = null);
continue;
}
}
double y_30941 = (({ Value t61803 = ({ const Value t61793 = global(NM(39), SITE(38026)); ({ Arr* t61794 = array(2); spread(t61794, ({ const Value t61795 = q2_30939; ({ const Value t61796[] = {Value(function(w3673, "", 1, {}, 2))}; invoke(t61795, NM(41), SITE(38027), t61796, uint32_t(1)); }); })); spread(t61794, ({ const Value t61797 = n3_30940; ({ const Value t61798[] = {Value(function(w3674, "", 1, {}, 2))}; invoke(t61797, NM(41), SITE(38028), t61798, uint32_t(1)); }); })); const Value t61794r = invoke(t61793, NM(260), SITE(38029), t61794->a, uint32_t(t61794->n)); keep(t61794); t61794r; }); }); Jmin(num(t61803), num(add(({ const Value t61799 = global(NM(39), SITE(38030)); ({ Arr* t61800 = array(1); spread(t61800, ({ const Value t61801 = q2_30939; ({ const Value t61802[] = {Value(function(w3675, "", 1, {}, 2))}; invoke(t61801, NM(41), SITE(38031), t61802, uint32_t(1)); }); })); const Value t61800r = invoke(t61799, NM(259), SITE(38032), t61800->a, uint32_t(t61800->n)); keep(t61800); t61800r; }); }), Value(3.0)))); }) + 0.2); Value now3_30943 = made(SHAPE(573), {X_30938, Value(y_30941), f3676(element(q2_30939, 1.0), y_30941, out8_30909), f3676(element(q2_30939, 2.0), y_30941, out8_30909), ({ Value t61804 = element(q2_30939, 0.0); f3676(t61804, (num(get(element(q2_30939, 0.0), NM(167), SITE(38033))) - 0.6), out8_30909); }), ({ Value t61805 = element(q2_30939, 3.0); f3676(t61805, (num(get(element(q2_30939, 3.0), NM(167), SITE(38034))) - 0.6), out8_30909); })});
if (truthy(({ const Value t61808 = ({ const Value t61806 = last3_30935; !truthy(t61806) ? t61806 : Value(less(X_30938, get(out8_30909, NM(64), SITE(38035)), 3)); }); !truthy(t61808) ? t61808 : Value(less(X_30938, ({ Value t61807 = get(out8_30909, NM(64), SITE(38036)); add(t61807, get(out8_30909, NM(11), SITE(38037))); }), 0)); }))) {
{

(void)({ const Value t61809 = L2_30908; ({ const Value t61810[] = {get(last3_30935, NM(168), SITE(38038)), get(last3_30935, NM(108), SITE(38039)), get(now3_30943, NM(108), SITE(38040)), get(now3_30943, NM(168), SITE(38041)), bed3_30915, Value((dry6_30914 ? 0.0 : 1.0)), f3677(0.0, X_30938, z_30937), f3677(8.0, X_30938, z_30937), listed({Value((Jmod(num(X_30938), 4000.0) + 8.0)), add(z_30937, Value(9.0))}), listed({Value(Jmod(num(X_30938), 4000.0)), add(z_30937, Value(9.0))})}; invoke(t61809, NM(1605), SITE(38042), t61810, uint32_t(10)); }); });
Value g_30952 = ({ const Value t61811[] = {X_30938}; call(bank6_30911, undefined, t61811, uint32_t(1)); });
(void)({ const Value t61812 = L2_30908; ({ const Value t61813[] = {get(last3_30935, NM(1076), SITE(38043)), get(last3_30935, NM(168), SITE(38044)), get(now3_30943, NM(168), SITE(38045)), get(now3_30943, NM(1076), SITE(38046)), ({ const Value t61814[] = {g_30952, Value(0.92)}; call(G.dim4_3109, undefined, t61814, uint32_t(2)); }), Value(0.0), f3677(0.0, X_30938, z_30937), f3677(5.0, X_30938, z_30937), f3677(5.0, X_30938, z_30937), f3677(0.0, X_30938, z_30937)}; invoke(t61812, NM(1605), SITE(38047), t61813, uint32_t(10)); }); });
(void)({ const Value t61815 = L2_30908; ({ const Value t61816[] = {get(last3_30935, NM(108), SITE(38048)), get(last3_30935, NM(1654), SITE(38049)), get(now3_30943, NM(1654), SITE(38050)), get(now3_30943, NM(108), SITE(38051)), g_30952, Value(0.0), f3677(0.0, X_30938, z_30937), f3677(5.0, X_30938, z_30937), f3677(5.0, X_30938, z_30937), f3677(0.0, X_30938, z_30937)}; invoke(t61815, NM(1605), SITE(38052), t61816, uint32_t(10)); }); });
}
}
(void)(last3_30935 = now3_30943);
}
} }
}
}
}
}
return undefined;
}
// glider 99699
Value f3699(Value K_31102, Value X_31103, double d_31104) { Globals& G = *now_; 
(void)({ const Value t62043 = K_31102; ({ const Value t62044[] = {add(X_31103, Value(3.0)), Value(d_31104)}; invoke(t62043, NM(6), SITE(38183), t62044, uint32_t(2)); }); });
Value c2_31105 = get(G.C2_3128, NM(307), SITE(38184));
(void)({ const Value t62045 = K_31102; ({ const Value t62046[] = {listed({listed({X_31103, Value(0.7), Value(d_31104)}), listed({add(X_31103, Value(2.6)), Value(0.5), Value(d_31104)}), listed({add(X_31103, Value(2.6)), Value(1.35), Value(d_31104)}), listed({add(X_31103, Value(0.5)), Value(1.15), Value(d_31104)})}), c2_31105}; invoke(t62045, NM(625), SITE(38185), t62046, uint32_t(2)); }); });
(void)({ const Value t62047 = K_31102; ({ const Value t62048[] = {listed({listed({add(X_31103, Value(2.6)), Value(0.5), Value(d_31104)}), listed({add(X_31103, Value(7.0)), Value(0.95), Value(d_31104)}), listed({add(X_31103, Value(7.0)), Value(1.2), Value(d_31104)}), listed({add(X_31103, Value(2.6)), Value(1.35), Value(d_31104)})}), ({ const Value t62049[] = {c2_31105, Value(0.94)}; call(G.dim5_3127, undefined, t62049, uint32_t(2)); })}; invoke(t62047, NM(625), SITE(38186), t62048, uint32_t(2)); }); });
(void)({ const Value t62050 = K_31102; ({ const Value t62051[] = {listed({listed({add(X_31103, Value(6.4)), Value(1.1), Value(d_31104)}), listed({add(X_31103, Value(7.0)), Value(1.1), Value(d_31104)}), listed({add(X_31103, Value(7.1)), Value(2.3), Value(d_31104)}), listed({add(X_31103, Value(6.6)), Value(2.3), Value(d_31104)})}), ({ const Value t62052[] = {c2_31105, Value(0.9)}; call(G.dim5_3127, undefined, t62052, uint32_t(2)); })}; invoke(t62050, NM(625), SITE(38187), t62051, uint32_t(2)); }); });
(void)({ const Value t62053 = K_31102; ({ const Value t62054[] = {add(X_31103, Value(6.3)), add(X_31103, Value(7.2)), Value(2.25), Value(2.33), Value((d_31104 - 0.8)), c2_31105}; invoke(t62053, NM(317), SITE(38188), t62054, uint32_t(6)); }); });
(void)({ const Value t62055 = K_31102; ({ const Value t62056[] = {add(X_31103, Value(1.0)), add(X_31103, Value(2.4)), Value(0.98), Value(1.3), Value((d_31104 - 0.02)), get(G.C2_3128, NM(236), SITE(38189))}; invoke(t62055, NM(317), SITE(38190), t62056, uint32_t(6)); }); });
(void)({ const Value t62057 = K_31102; ({ const Value t62058[] = {add(X_31103, Value(2.2)), add(X_31103, Value(3.0)), Value((d_31104 - 5.5)), Value((d_31104 + 6.0)), Value(1.75), Value(1.4), ({ const Value t62059[] = {c2_31105, Value(1.04)}; call(G.dim5_3127, undefined, t62059, uint32_t(2)); })}; invoke(t62057, NM(397), SITE(38191), t62058, uint32_t(7)); }); });
(void)({ const Value t62060 = K_31102; ({ const Value t62061[] = {add(X_31103, Value(1.9)), Value(0.25), Value(0.25), Value((d_31104 - 0.02)), get(G.C2_3128, NM(727), SITE(38192))}; invoke(t62060, NM(215), SITE(38193), t62061, uint32_t(5)); }); });
return undefined;
}
// function 100007
Value w3744(const Call& c) { (void)c;   const Value w_31231 = c.fn->held_()[0];  Value q2_31380 = c[0]; 
return listed({({ Value t62475 = element(q2_31380, 0.0); add(t62475, get(get(w_31231, NM(71), SITE(38366)), NM(64), SITE(38367))); }), Value((-num(element(q2_31380, 1.0))))});
}
// solid3 101768
bool f3765(Value q2_31603) { 
return ((((!truthy(get(q2_31603, NM(830), SITE(38767))) && !truthy(get(q2_31603, NM(1255), SITE(38768)))) && less(get(q2_31603, NM(30), SITE(38769)), Value(1.7), 3)) && less(get(q2_31603, NM(143), SITE(38770)), Value(0.42), 1)) && (less(get(q2_31603, NM(167), SITE(38771)), Value(1.5), 3) || ((less(get(q2_31603, NM(167), SITE(38772)), Value(0.6), 1) && less(get(q2_31603, NM(30), SITE(38773)), Value(5.0), 1)) && ({ Value t63069 = get(q2_31603, NM(38), SITE(38774)); less(t63069, Value((1.03 * num(get(q2_31603, NM(429), SITE(38775))))), 1); }))));
}
// function 101835
Value w3771(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31625 = c.fn->held_()[0];  Value s3_31635 = c[0]; 
return Value(((((((!truthy(get(s3_31635, NM(217), SITE(38894))) && ({ Value t63152 = get(s3_31635, NM(38), SITE(38895)); less(t63152, Value((0.3 * num(get(s3_31635, NM(429), SITE(38896))))), 0); })) && ({ Value t63154 = ({ const Value t63153[] = {get(s3_31635, NM(304), SITE(38897)), get(s3_31635, NM(610), SITE(38898)), get(q2_31625, NM(304), SITE(38899)), get(q2_31625, NM(610), SITE(38900))}; call(G.cross3_3220, undefined, t63153, uint32_t(4)); }); less(t63154, Value((0.92 * num(get(s3_31635, NM(30), SITE(38901))))), 1); })) && ({ Value t63155 = get(q2_31625, NM(612), SITE(38902)); less(t63155, Value((num(get(s3_31635, NM(612), SITE(38903))) - 0.2)), 1); })) && ({ Value t63156 = get(q2_31625, NM(612), SITE(38904)); less(t63156, add(get(s3_31635, NM(612), SITE(38905)), Value(1.6)), 0); })) && ({ Value t63157 = get(q2_31625, NM(304), SITE(38906)); less(t63157, Value((num(get(s3_31635, NM(304), SITE(38907))) - 2.5)), 1); })) && ({ Value t63158 = get(q2_31625, NM(610), SITE(38908)); less(t63158, add(get(s3_31635, NM(610), SITE(38909)), Value(2.5)), 0); })));
}
// depth 101923
Value f3776(Value s2_31658, Value H6_31659) { Globals& G = *now_; 
const Value t63168 = s2_31658; needObject(t63168); Value w_31660 = get(t63168, NM(30), SITE(38929)); Value h4_31661 = get(t63168, NM(167), SITE(38930)); Value r_31662 = get(t63168, NM(217), SITE(38931)); bool apex_31663 = (({ Value t63169 = get(s2_31658, NM(38), SITE(38932)); less(t63169, Value((0.3 * num(get(s2_31658, NM(429), SITE(38933))))), 0); }) && less(lengthOf(get(s2_31658, NM(584), SITE(38934)), SITE(38935)), Value(4.0), 1));
Value dome3_31664 = ({ const Value t63176 = ({ const Value t63173 = ({ const Value t63172 = ({ const Value t63170 = r_31662; !truthy(t63170) ? t63170 : get(r_31662, NM(40), SITE(38936)); }); !truthy(t63172) ? t63172 : Value(({ Value t63171 = get(r_31662, NM(167), SITE(38937)); less(t63171, Value((0.62 * num(get(r_31662, NM(30), SITE(38938))))), 0); })); }); !truthy(t63173) ? t63173 : Value(less(h4_31661, Value((1.4 * num(w_31660))), 1)); }); !truthy(t63176) ? t63176 : Value(({ Value t63175 = ({ const Value t63174[] = {Value((num(get(r_31662, NM(30), SITE(38939))) - num(w_31660)))}; call(G.abs10_3211, undefined, t63174, uint32_t(1)); }); less(t63175, Value((0.25 * num(w_31660))), 0); })); });
bool cone5_31665 = ((((((!truthy(r_31662) && !truthy(get(s2_31658, NM(1150), SITE(38940)))) && less(w_31660, Value(11.0), 0)) && less(h4_31661, Value((0.85 * num(w_31660))), 1)) && ({ Value t63177 = get(s2_31658, NM(38), SITE(38941)); less(t63177, Value((0.2 * num(w_31660))), 0); })) && less(lengthOf(get(s2_31658, NM(584), SITE(38942)), SITE(38943)), Value(9.0), 0)) && less(get(s2_31658, NM(143), SITE(38944)), Value(0.62), 0));
(void)({ const Value t63194 = (truthy(({ const Value t63193 = ({ const Value t63181 = ({ const Value t63179 = ({ const Value t63178 = get(s2_31658, NM(223), SITE(38945)); truthy(t63178) ? t63178 : dome3_31664; }); truthy(t63179) ? t63179 : Value(cone5_31665); }); truthy(t63181) ? t63181 : Value(((({ Value t63180 = get(H6_31659, NM(40), SITE(38946)); !equal(t63180, ({ 0.0; undefined; })); }) && less(h4_31661, get(H6_31659, NM(40), SITE(38947)), 3)) && less(w_31660, Value(200.0), 0))); }); truthy(t63193) ? t63193 : ({ const Value t63192 = ({ const Value t63190 = ({ const Value t63189 = ({ const Value t63183 = ({ const bool t63182 = !less(get(H6_31659, NM(40), SITE(38948)), h4_31661, 1); !t63182 ? Value(t63182) : get(s2_31658, NM(40), SITE(38949)); }); !truthy(t63183) ? t63183 : Value(!equal(get(s2_31658, NM(1678), SITE(38950)), TX(2375))); }); !truthy(t63189) ? t63189 : Value(({ Value t63188 = ({ const Value t63184[] = {Value(({ Value t63187 = ({ Value t63185 = get(s2_31658, NM(304), SITE(38951)); add(t63185, get(s2_31658, NM(610), SITE(38952))); }); (num(t63187) - (2.0 * num(({ const Value t63186[] = {get(s2_31658, NM(584), SITE(38953))}; call(G.middle_3224, undefined, t63186, uint32_t(1)); })))); }))}; call(G.abs10_3211, undefined, t63184, uint32_t(1)); }); less(t63188, Value((0.12 * num(w_31660))), 0); })); }); !truthy(t63190) ? t63190 : Value(!((equal(get(s2_31658, NM(1678), SITE(38954)), TX(51)) && less(w_31660, Value(14.0), 1)) && less(w_31660, Value((1.5 * num(h4_31661))), 1))); }); !truthy(t63192) ? t63192 : Value(({ Value t63191 = get(s2_31658, NM(38), SITE(38955)); less(t63191, Value((num(get(s2_31658, NM(429), SITE(38956))) * 1.05)), 0); })); }); })) ? TX(1838) : TX(2377)); set(s2_31658, NM(9), t63194, SITE(38957)); t63194; });
if (truthy(({ const bool t63197 = equal(get(s2_31658, NM(1678), SITE(38958)), TX(51)); !t63197 ? Value(t63197) : ({ const Value t63196 = get(H6_31659, NM(1682), SITE(38959)); truthy(t63196) ? t63196 : Value((((({ Value t63195 = get(s2_31658, NM(38), SITE(38960)); less(t63195, Value((1.03 * num(get(s2_31658, NM(429), SITE(38961))))), 1); }) && less(w_31660, Value((2.6 * num(h4_31661))), 1)) && less(w_31660, Value(5.0), 1)) && !truthy(r_31662))); }); }))) {
{
(void)({ const Value t63198 = TX(2378); set(s2_31658, NM(9), t63198, SITE(38962)); t63198; });
(void)({ const Value t63201 = ({ const Value t63200 = get(H6_31659, NM(840), SITE(38963)); truthy(t63200) ? t63200 : ({ const Value t63199[] = {Value((0.2 * num(w_31660))), Value(1.5), Value(34.0)}; call(G.clamp_25, undefined, t63199, uint32_t(3)); }); }); set(s2_31658, NM(840), t63201, SITE(38964)); t63201; });
return undefined;
}
}
if (truthy(({ const bool t63212 = (!truthy(r_31662) && equal(get(s2_31658, NM(1678), SITE(38965)), TX(51))); !t63212 ? Value(t63212) : ({ const Value t63211 = ({ const Value t63209 = ({ const Value t63203 = ({ const Value t63202 = get(H6_31659, NM(1330), SITE(38966)); !truthy(t63202) ? t63202 : Value(less(h4_31661, get(H6_31659, NM(1330), SITE(38967)), 3)); }); !truthy(t63203) ? t63203 : Value(less(w_31660, Value(24.0), 1)); }); truthy(t63209) ? t63209 : ({ const Value t63208 = ({ const Value t63206 = ({ const Value t63205 = ({ const Value t63204[] = {get(s2_31658, NM(110), SITE(38968))}; call(G.green3_3218, undefined, t63204, uint32_t(1)); }); !truthy(t63205) ? t63205 : Value(less(w_31660, Value(30.0), 1)); }); !truthy(t63206) ? t63206 : Value(less(h4_31661, Value(4.0), 1)); }); !truthy(t63208) ? t63208 : Value(({ Value t63207 = get(s2_31658, NM(38), SITE(38969)); less(t63207, Value((0.93 * num(get(s2_31658, NM(429), SITE(38970))))), 0); })); }); }); truthy(t63211) ? t63211 : Value((((less(w_31660, Value(14.0), 1) && less(get(s2_31658, NM(143), SITE(38971)), Value(0.56), 0)) && ({ Value t63210 = get(s2_31658, NM(38), SITE(38972)); less(t63210, Value((0.12 * num(w_31660))), 0); })) && less(lengthOf(get(s2_31658, NM(584), SITE(38973)), SITE(38974)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t63213 = TX(621); set(s2_31658, NM(9), t63213, SITE(38975)); t63213; });
(void)({ const Value t63216 = ({ const Value t63215 = get(H6_31659, NM(840), SITE(38976)); truthy(t63215) ? t63215 : ({ const Value t63214[] = {Value((((less(get(s2_31658, NM(143), SITE(38977)), Value(0.56), 0) || (less(get(s2_31658, NM(143), SITE(38978)), Value(0.64), 0) && less(lengthOf(get(s2_31658, NM(584), SITE(38979)), SITE(38980)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_31660))), Value(10.0), Value(260.0)}; call(G.clamp_25, undefined, t63214, uint32_t(3)); }); }); set(s2_31658, NM(840), t63216, SITE(38981)); t63216; });
return undefined;
}
}
if (equal(get(s2_31658, NM(9), SITE(38982)), TX(1838))) {
(void)({ const Value t63217 = w_31660; set(s2_31658, NM(840), t63217, SITE(38983)); t63217; });
} else {
if (equal(get(s2_31658, NM(1678), SITE(38984)), TX(2375))) {
(void)({ const Value t63219 = ({ const Value t63218 = get(H6_31659, NM(547), SITE(38985)); truthy(t63218) ? t63218 : Value(0.3); }); set(s2_31658, NM(840), t63219, SITE(38986)); t63219; });
} else {
if (equal(get(s2_31658, NM(1678), SITE(38987)), TX(1761))) {
(void)({ const Value t63220 = w_31660; set(s2_31658, NM(840), t63220, SITE(38988)); t63220; });
} else {
if (truthy(r_31662)) {
{
Value rise_31666 = get(r_31662, NM(167), SITE(38989));
if (truthy(({ const Value t63227 = ({ const Value t63221 = get(r_31662, NM(40), SITE(38990)); !truthy(t63221) ? t63221 : Value(less(get(r_31662, NM(30), SITE(38991)), Value(26.0), 0)); }); !truthy(t63227) ? t63227 : Value(({ Value t63226 = ({ const Value t63222[] = {Value(({ Value t63225 = ({ Value t63223 = get(r_31662, NM(304), SITE(38992)); add(t63223, get(r_31662, NM(610), SITE(38993))); }); (num(t63225) - (2.0 * num(({ const Value t63224[] = {get(r_31662, NM(584), SITE(38994))}; call(G.middle_3224, undefined, t63224, uint32_t(1)); })))); }))}; call(G.abs10_3211, undefined, t63222, uint32_t(1)); }); less(t63226, Value((0.1 * num(get(r_31662, NM(30), SITE(38995))))), 0); })); }))) { (void)({ const Value t63228 = TX(1838); set(r_31662, NM(9), t63228, SITE(38996)); t63228; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t63238 = ({ const bool t63232 = ((({ Value t63229 = get(r_31662, NM(167), SITE(38997)); less(t63229, Value((0.9 * num(get(r_31662, NM(30), SITE(38998))))), 1); }) && less(get(r_31662, NM(30), SITE(38999)), Value(26.0), 0)) && ({ Value t63230 = get(r_31662, NM(38), SITE(39000)); less(t63230, Value((0.9 * num(get(r_31662, NM(429), SITE(39001))))), 0); })); !t63232 ? Value(t63232) : ({ const Value t63231[] = {r_31662}; call(G.taper2_3223, undefined, t63231, uint32_t(1)); }); }); !truthy(t63238) ? t63238 : Value(({ Value t63237 = ({ const Value t63233[] = {Value(({ Value t63236 = ({ Value t63234 = get(r_31662, NM(304), SITE(39002)); add(t63234, get(r_31662, NM(610), SITE(39003))); }); (num(t63236) - (2.0 * num(({ const Value t63235[] = {get(r_31662, NM(584), SITE(39004))}; call(G.middle_3224, undefined, t63235, uint32_t(1)); })))); }))}; call(G.abs10_3211, undefined, t63233, uint32_t(1)); }); less(t63237, Value((0.1 * num(get(r_31662, NM(30), SITE(39005))))), 0); })); }))) {
(void)({ const Value t63239 = TX(1838); set(r_31662, NM(9), t63239, SITE(39006)); t63239; });
}
(void)({ const Value t63242 = ((equal(get(r_31662, NM(9), SITE(39007)), TX(1838)) || (({ Value t63241 = get(r_31662, NM(38), SITE(39008)); less(t63241, Value((0.24 * num(get(r_31662, NM(429), SITE(39009))))), 0); }) && (less(w_31660, Value(9.0), 0) || less(h4_31661, Value((1.3 * num(w_31660))), 1)))) ? w_31660 : ({ const Value t63240[] = {Value((2.35 * num(rise_31666))), Value(Jmin(4.2, num(w_31660))), Value(Jmax(6.0, Jmin((1.15 * num(w_31660)), 30.0)))}; call(G.clamp_25, undefined, t63240, uint32_t(3)); })); set(s2_31658, NM(840), t63242, SITE(39010)); t63242; });
}
} else {
if (apex_31663) {
(void)({ const Value t63244 = ({ const Value t63243[] = {Value((1.35 * num(w_31660))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t63243, uint32_t(3)); }); set(s2_31658, NM(840), t63244, SITE(39011)); t63244; });
} else {
(void)({ const Value t63247 = (less(h4_31661, Value((1.35 * num(w_31660))), 1) ? ({ const Value t63245[] = {w_31660, Value(0.4), Value(55.0)}; call(G.clamp_25, undefined, t63245, uint32_t(3)); }) : ({ const Value t63246[] = {Value((0.62 * num(w_31660))), Value(1.6), Value((less(w_31660, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp_25, undefined, t63246, uint32_t(3)); })); set(s2_31658, NM(840), t63247, SITE(39012)); t63247; });
}
}
}
}
}
if (truthy(({ const Value t63250 = ({ const Value t63249 = ({ const Value t63248 = get(H6_31659, NM(1528), SITE(39013)); !truthy(t63248) ? t63248 : Value(equal(get(s2_31658, NM(1678), SITE(39014)), TX(51))); }); !truthy(t63249) ? t63249 : Value(equal(get(s2_31658, NM(9), SITE(39015)), TX(2377))); }); !truthy(t63250) ? t63250 : Value(less(w_31660, Value(2.2), 1)); }))) {
(void)({ const double t63252 = ({ Value t63251 = get(s2_31658, NM(840), SITE(39016)); Jmax(num(t63251), num(get(H6_31659, NM(1528), SITE(39017)))); }); set(s2_31658, NM(840), Value(t63252), SITE(39018)); t63252; });
}
if (truthy(get(H6_31659, NM(109), SITE(39019)))) {
(void)({ const double t63254 = ({ Value t63253 = get(s2_31658, NM(840), SITE(39020)); Jmin(num(t63253), num(get(H6_31659, NM(109), SITE(39021)))); }); set(s2_31658, NM(840), Value(t63254), SITE(39022)); t63254; });
}
if (truthy(({ const Value t63255 = get(H6_31659, NM(840), SITE(39023)); !truthy(t63255) ? t63255 : Value(!(equal(get(s2_31658, NM(1678), SITE(39024)), TX(2375)) && less(get(H6_31659, NM(840), SITE(39025)), Value(5.0), 1))); }))) {
(void)({ const Value t63256 = get(H6_31659, NM(840), SITE(39026)); set(s2_31658, NM(840), t63256, SITE(39027)); t63256; });
}
return undefined;
}
// P32 102307
Value f3829(Value t_31925, Value w2_31926, Value y2_31927, double xs_31897, Value z_31898) { 
return listed({Value((xs_31897 + (num(w2_31926) * std::sin(num(t_31925))))), y2_31927, Value((num(z_31898) - (num(w2_31926) * std::cos(num(t_31925)))))});
}
// function 104269
Value w4073(const Call& c) { (void)c;   const double M7_33378 = num(c.fn->held_()[0]); const double X_33371 = num(c.fn->held_()[1]); const double r_33374 = num(c.fn->held_()[2]); const double z_33372 = num(c.fn->held_()[3]); const double b_33375 = num(c.fn->held_()[4]); const Value side7_33373 = c.fn->held_()[5]; const double y_33379 = num(c.fn->held_()[6]); const Value sc_33294 = c.fn->held_()[7]; const Value out8_33298 = c.fn->held_()[8];  Value __33384 = c[0]; Value i_33385 = c[1]; 
double g_33386 = ((num(i_33385) / M7_33378) * 6.2832); double x_33387 = (X_33371 + (r_33374 * std::cos(g_33386))); double v_33388 = (z_33372 + ((b_33375 * std::sin(g_33386)) * (1.0 + (0.16 * std::sin(((g_33386 * 3.0) + X_33371)))))); Value q2_33389 = f4066(x_33387, Value(v_33388), side7_33373, sc_33294, out8_33298);
return listed({({ const Value t65995 = q2_33389; ({ const Value t65996[] = {add(get(q2_33389, NM(167), SITE(41050)), Value(y_33379))}; invoke(t65995, NM(599), SITE(41051), t65996, uint32_t(1)); }); }), Value(Jmod(x_33387, 4000.0)), Value((num(side7_33373) * v_33388))});
}
// function 107045
Value w4233(const Call& c) { (void)c;      
return null;
}
// function 107412
Value w4303(const Call& c) { (void)c;     Value q2_34637 = c[0]; 
return ({ const Value t67734 = q2_34637; ({ const Value t67735[] = {TX(103)}; invoke(t67734, NM(45), SITE(41943), t67735, uint32_t(1)); }); });
}
// speed 135755
double f4493(double k_35759, Value pos_35748) { Globals& G = *now_; 
return (({ double t70278 = ({ Value t70277 = ({ const Value t70275[] = {pos_35748, Value(((k_35759 / 2.0) + 1.2))}; call(G.at10_4118, undefined, t70275, uint32_t(2)); }); (num(t70277) - num(({ const Value t70276[] = {pos_35748, Value(((k_35759 / 2.0) - 1.2))}; call(G.at10_4118, undefined, t70276, uint32_t(2)); }))); }); (t70278 / (Jmin(((k_35759 / 2.0) + 1.2), (num(lengthOf(pos_35748, SITE(43248))) - 1.0)) - Jmax(((k_35759 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// function 143778
Value w4563(const Call& c) { (void)c;   const Value c2_36130 = c.fn->held_()[0]; const Value q2_36133 = c.fn->held_()[1]; Box* ready7_35944 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_36129 = c.fn->held_()[3];  Value d_36139 = c[0]; 
return ({ const Value t70972 = ({ const Value t70967 = ({ const bool t70966 = (!equal(d_36139, c2_36130) && ({ Value t70964 = get(d_36139, NM(92), SITE(43910)); equal(t70964, get(q2_36133, NM(1817), SITE(43911))); })); !t70966 ? Value(t70966) : ({ const Value t70965[] = {s2_36129, d_36139}; call(ready7_35944->v, undefined, t70965, uint32_t(2)); }); }); !truthy(t70967) ? t70967 : Value(!truthy(get(d_36139, NM(1886), SITE(43912)))); }); !truthy(t70972) ? t70972 : Value(({ Value t70971 = ({ Value t70969; t70969 = ({ const Value t70970 = get(s2_36129, NM(1887), SITE(43913)); if (t70970.none()) goto L70968; get(t70970, NM(81), SITE(43914)); }); L70968: t70969; }); !equal(t70971, get(d_36139, NM(1), SITE(43915))); })); });
}
// engine 143455
Value w4602(const Call& c) { (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* ready7_35944 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_35938 = c.fn->held_()[4]; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show3_35971 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_35954 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_35946 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_35970 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_35945 = c.fn->held_()[13]; Box* pick7_35947 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_36229 = c[0]; Value id_36230 = c[1]; Value k_36231 = c[2]; Value from3_36232 = c[3]; 
(void)({ const Value t71172[] = {s2_36229}; call(free4_35968, undefined, t71172, uint32_t(1)); });
Value c2_36233 = ({ const Value t71173[] = {s2_36229, id_36230}; call(own8_35943->v, undefined, t71173, uint32_t(2)); }); Value q2_36234 = f4599(s2_36229, c2_36233, k_36231, need3_35939, stamp3_35942); const Value t71176 = listOf(({ const Value t71174 = Value(toStr(from3_36232)); ({ const Value t71175[] = {TX(103)}; invoke(t71174, NM(45), SITE(44153), t71175, uint32_t(1)); }); })); Value w_36235 = element(t71176, 0.0); Value donor_36236 = element(t71176, 1.0); Value f3_36237 = element(get(q2_36234, NM(80), SITE(44154)), w_36235);
(void)({ const Value t71177[] = {f3_36237, TX(2761)}; call(need3_35939, undefined, t71177, uint32_t(2)); });
(void)({ const Value t71178[] = {Value(less(lengthOf(f4573(s2_36229), SITE(44155)), Value(2.0), 0)), TX(2762)}; call(need3_35939, undefined, t71178, uint32_t(2)); });
Value e_36238 = made(SHAPE(695), {Value(({ const Value t71179 = s2_36229; const double t71181 = num(get(t71179, NM(1), SITE(44156))); const double t71182 = (t71181 + 1.0); set(t71179, NM(1), Value(t71182), SITE(44157)); t71181; })), k_36231, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_36235, TX(1341))) {
{
Value d_36239 = ({ const Value t71183[] = {s2_36229, donor_36236}; call(own8_35943->v, undefined, t71183, uint32_t(2)); });
(void)({ const Value t71184[] = {({ const Value t71195 = ({ const Value t71190 = ({ const Value t71189 = ({ const Value t71187 = ({ const Value t71185 = f4577(s2_36229, d_36239, stamp3_35942); !truthy(t71185) ? t71185 : Value(!equal(d_36239, c2_36233)); }); !truthy(t71187) ? t71187 : Value(({ Value t71186 = get(d_36239, NM(92), SITE(44158)); equal(t71186, get(q2_36234, NM(1817), SITE(44159))); })); }); !truthy(t71189) ? t71189 : ({ const Value t71188[] = {s2_36229, d_36239}; call(ready7_35944->v, undefined, t71188, uint32_t(2)); }); }); !truthy(t71190) ? t71190 : Value(!truthy(get(d_36239, NM(1886), SITE(44160)))); }); !truthy(t71195) ? t71195 : Value(({ Value t71194 = ({ Value t71192; t71192 = ({ const Value t71193 = get(s2_36229, NM(1887), SITE(44161)); if (t71193.none()) goto L71191; get(t71193, NM(81), SITE(44162)); }); L71191: t71192; }); !equal(t71194, get(d_36239, NM(1), SITE(44163))); })); }), TX(2763)}; call(need3_35939, undefined, t71184, uint32_t(2)); });
(void)({ const Value t71196[] = {s2_36229}; call(evening2_35938, undefined, t71196, uint32_t(1)); });
Value mine5_36240 = Value(function(w4603, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2));
(void)({ const Value t71197 = global(NM(2), SITE(44164)); ({ const Value t71198[] = {e_36238, made(SHAPE(696), {Value(Jround(num(get(d_36239, NM(1817), SITE(44165))))), Value(Jround(num(get(d_36239, NM(1847), SITE(44166))))), get(d_36239, NM(1479), SITE(44167)), get(d_36239, NM(1846), SITE(44168)), ({ const Value t71199 = get(d_36239, NM(1838), SITE(44169)); ({ const Value t71200[] = {mine5_36240}; invoke(t71199, NM(4), SITE(44170), t71200, uint32_t(1)); }); }), Value(1.0)})}; invoke(t71197, NM(406), SITE(44171), t71198, uint32_t(2)); }); });
(void)({ const Value t71203 = ({ const Value t71201 = get(d_36239, NM(1838), SITE(44172)); ({ const Value t71202[] = {Value(function(w4604, "", 1, {mine5_36240, Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2))}; invoke(t71201, NM(4), SITE(44173), t71202, uint32_t(1)); }); }); set(d_36239, NM(1838), t71203, SITE(44174)); t71203; });
(void)({ const Value t71204 = global(NM(2), SITE(44175)); ({ const Value t71205[] = {d_36239, made(SHAPE(697), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t71204, NM(406), SITE(44176), t71205, uint32_t(2)); }); });
(void)({ const Value t71208 = ({ const Value t71206 = get(s2_36229, NM(1861), SITE(44177)); ({ const Value t71207[] = {Value(function(w4605, "", 1, {d_36239}, 2))}; invoke(t71206, NM(4), SITE(44178), t71207, uint32_t(1)); }); }); set(s2_36229, NM(1861), t71208, SITE(44179)); t71208; });
(void)({ const Value t71209[] = {s2_36229, TX(2726), get(d_36239, NM(92), SITE(44180)), TX(2764), listed({TX(1100)}), Value(3.0)}; call(show3_35971->v, undefined, t71209, uint32_t(6)); });
(void)({ const Value t71210[] = {s2_36229, glue({TX(2765), ({ const Value t71211[] = {get(d_36239, NM(92), SITE(44181))}; call(the2_35954->v, undefined, t71211, uint32_t(1)); }), TX(2766)})}; call(note2_35935->v, undefined, t71210, uint32_t(2)); });
}
} else {
{
(void)({ const Value t71212[] = {s2_36229, get(f3_36237, NM(457), SITE(44182))}; call(cash3_35937->v, undefined, t71212, uint32_t(2)); });
(void)({ const Value t71213[] = {s2_36229, Value((-num(get(f3_36237, NM(457), SITE(44183))))), TX(2767)}; call(pay2_35936->v, undefined, t71213, uint32_t(3)); });
const Value t71214 = listOf(get(f3_36237, NM(1843), SITE(44184))); Value l_36244 = element(t71214, 0.0); Value h4_36245 = element(t71214, 1.0);
(void)({ const double t71216 = Jround(num(({ const Value t71215[] = {s2_36229, l_36244, h4_36245}; call(between6_35946->v, undefined, t71215, uint32_t(3)); }))); set(e_36238, NM(1843), Value(t71216), SITE(44185)); t71216; });
if (truthy(get(f3_36237, NM(1903), SITE(44186)))) {
(void)({ const double t71217 = 0.0; set(e_36238, NM(1479), Value(t71217), SITE(44187)); t71217; });
} else {
{
(void)({ const double t71218 = 1.0; set(e_36238, NM(382), Value(t71218), SITE(44188)); t71218; });
(void)({ const double t71220 = Jround(num(({ const Value t71219[] = {s2_36229, Value(35.0), Value(90.0)}; call(between6_35946->v, undefined, t71219, uint32_t(3)); }))); set(e_36238, NM(1844), Value(t71220), SITE(44189)); t71220; });
Value can5_36246 = ({ const Value t71222 = ({ const Value t71221[] = {get(q2_36234, NM(909), SITE(44190))}; call(canHave2_35970->v, undefined, t71221, uint32_t(1)); }); ({ const Value t71223[] = {Value(function(w4606, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2))}; invoke(t71222, NM(4), SITE(44191), t71223, uint32_t(1)); }); });
if (truthy(({ const Value t71224[] = {s2_36229, Value(0.4)}; call(hit2_35945, undefined, t71224, uint32_t(2)); }))) {
(void)({ const Value t71225 = get(e_36238, NM(1838), SITE(44192)); ({ const Value t71226[] = {made(SHAPE(667), {({ const Value t71227[] = {s2_36229, can5_36246}; call(pick7_35947->v, undefined, t71227, uint32_t(2)); }), Value(false)})}; invoke(t71225, NM(5), SITE(44193), t71226, uint32_t(1)); }); });
}
}
}
(void)({ const Value t71228[] = {s2_36229, (truthy(get(f3_36237, NM(1903), SITE(44198))) ? glue({({ const Value t71229[] = {get(q2_36234, NM(122), SITE(44194))}; call(cap3_35960->v, undefined, t71229, uint32_t(1)); }), TX(2768), ({ const Value t71230[] = {get(f3_36237, NM(457), SITE(44195))}; call(money2_35962->v, undefined, t71230, uint32_t(1)); }), TX(2769)}) : glue({({ const Value t71231[] = {get(q2_36234, NM(122), SITE(44196))}; call(cap3_35960->v, undefined, t71231, uint32_t(1)); }), TX(2770), ({ const Value t71232[] = {get(f3_36237, NM(457), SITE(44197))}; call(money2_35962->v, undefined, t71232, uint32_t(1)); }), TX(2771)}))}; call(note2_35935->v, undefined, t71228, uint32_t(2)); });
}
}
(void)f4575(s2_36229, TX(2583), e_36238);
return undefined;
}
// needs 144181
Value f4666(Value s2_36412, Value car3_36413, Value et_36414, Value trap_36415, Value mine5_36416) { Globals& G = *now_; if (missing(mine5_36416)) mine5_36416 = Value(true); 
Value c2_36417 = ({ Value t71813 = G.CARS4_4344; element(t71813, get(car3_36413, NM(92), SITE(44689))); }); bool bike_36418 = equal(get(c2_36417, NM(9), SITE(44690)), TX(1216)); Value y_36419 = get(c2_36417, NM(374), SITE(44691)); Value out8_36420 = Value(array());
if (bike_36418) {
(void)f4667(TX(2823), s2_36412, out8_36420);
}
if (less(et_36414, Value(14.0), 0)) {
(void)f4667(TX(2534), s2_36412, out8_36420);
}
if ((less(et_36414, Value(10.0), 0) || less(trap_36415, Value(217.0), 1))) {
(void)f4667(TX(2824), s2_36412, out8_36420);
}
if (((bike_36418 || equal(get(c2_36417, NM(9), SITE(44692)), TX(1149))) || equal(get(c2_36417, NM(9), SITE(44693)), TX(1275)))) {
return out8_36420;
}
bool spared_36423 = (((less(y_36419, Value(2014.0), 3) && less(et_36414, Value(9.0), 3)) && less(trap_36415, Value(240.0), 2)) || ((less(y_36419, Value(2008.0), 3) && less(et_36414, Value(10.0), 3)) && less(trap_36415, Value(217.0), 2)));
if ((equal(get(get(car3_36413, NM(1664), SITE(44694)), NM(9), SITE(44695)), TX(2825)) && less(et_36414, Value(14.0), 0))) {
(void)f4668(TX(2826), mine5_36416, car3_36413, out8_36420);
}
if (!spared_36423) {
{
if (less(et_36414, Value(12.0), 0)) {
(void)f4668(TX(2827), mine5_36416, car3_36413, out8_36420);
}
if ((less(et_36414, Value(10.0), 0) || less(trap_36415, Value(217.0), 1))) {
(void)f4668(TX(2828), mine5_36416, car3_36413, out8_36420);
} else {
if ((less(et_36414, Value(11.5), 0) && !truthy(get(get(car3_36413, NM(1950), SITE(44696)), NM(1952), SITE(44697))))) {
(void)f4668(TX(2829), mine5_36416, car3_36413, out8_36420);
}
}
}
}
if (less(trap_36415, Value(240.0), 1)) {
(void)f4668(TX(2830), mine5_36416, car3_36413, out8_36420);
}
return out8_36420;
}
Value w4666(const Call& c) { (void)c;  return Value(f4666(c[0], c[1], c[2], c[3], c[4])); }
// decide 144201
Value w4669(const Call& c) { (void)c;     Value me_36426 = c[0]; Value you_36427 = c[1]; Value t71819 = c[2]; if (t71819.undef()) t71819 = Value(object()); const Value t71820 = t71819; needObject(t71820); Value t71821 = get(t71820, NM(1955), SITE(44702)); if (t71821.undef()) t71821 = Value(false); Value bracket_36428 = t71821; Value t71822 = get(t71820, NM(906), SITE(44703)); if (t71822.undef()) t71822 = Value(0.0); Value lead_36429 = t71822; Value t71823 = get(t71820, NM(59), SITE(44704)); if (t71823.undef()) t71823 = Value(false); Value soft9_36430 = t71823; 
double w_36431 = (truthy(bracket_36428) ? ({ Value t71824 = get(me_36426, NM(1956), SITE(44705)); Jmax(num(t71824), num(get(you_36427, NM(1956), SITE(44706)))); }) : 0.0); double wa_36432 = (truthy(bracket_36428) ? (w_36431 - num(get(me_36426, NM(1956), SITE(44707)))) : Jmax(0.0, (-num(lead_36429)))); double wb_36433 = (truthy(bracket_36428) ? (w_36431 - num(get(you_36427, NM(1956), SITE(44708)))) : Jmax(0.0, num(lead_36429)));
if ((less(get(me_36426, NM(1449), SITE(44709)), Value(0.0), 0) || less(get(you_36427, NM(1449), SITE(44710)), Value(0.0), 0))) {
{
if ((less(get(me_36426, NM(1449), SITE(44711)), Value(0.0), 0) && less(get(you_36427, NM(1449), SITE(44712)), Value(0.0), 0))) {
return (({ Value t71827 = get(me_36426, NM(1449), SITE(44717)); less(t71827, get(you_36427, NM(1449), SITE(44718)), 1); }) ? f4671(true, TX(2831), ({ Value t71825 = get(me_36426, NM(1449), SITE(44713)); (num(t71825) - num(get(you_36427, NM(1449), SITE(44714)))); })) : f4671(false, TX(2831), ({ Value t71826 = get(me_36426, NM(1449), SITE(44715)); (num(t71826) - num(get(you_36427, NM(1449), SITE(44716)))); })));
}
return ({ bool t71829 = less(get(you_36427, NM(1449), SITE(44719)), Value(0.0), 0); f4671(t71829, TX(22), ({ Value t71828 = get(me_36426, NM(1449), SITE(44720)); Jmin(num(t71828), num(get(you_36427, NM(1449), SITE(44721)))); })); });
}
}
if (truthy(({ const Value t71830 = f4670(me_36426); truthy(t71830) ? t71830 : f4670(you_36427); }))) {
return f4671(!truthy(f4670(me_36426)), TX(2832), MISSING);
}
double gap3_36436 = ({ Value t71833 = ({ Value t71831 = add(Value(wb_36433), get(you_36427, NM(1449), SITE(44722))); add(t71831, get(you_36427, NM(1954), SITE(44723))); }); (num(t71833) - num(({ Value t71832 = add(Value(wa_36432), get(me_36426, NM(1449), SITE(44724))); add(t71832, get(me_36426, NM(1954), SITE(44725))); }))); });
if (truthy(({ const Value t71834 = bracket_36428; !truthy(t71834) ? t71834 : Value(!truthy(soft9_36430)); }))) {
{
double ba_36441 = ({ Value t71835 = get(me_36426, NM(1956), SITE(44726)); (num(t71835) - num(get(me_36426, NM(1954), SITE(44727)))); }); double bb_36442 = ({ Value t71836 = get(you_36427, NM(1956), SITE(44728)); (num(t71836) - num(get(you_36427, NM(1954), SITE(44729)))); });
if (((ba_36441 > 0.000001) && (bb_36442 > 0.000001))) {
return f4671((ba_36441 < bb_36442), TX(2833), (ba_36441 - bb_36442));
}
if ((ba_36441 > 0.000001)) {
return f4671(false, TX(2834), ba_36441);
}
if ((bb_36442 > 0.000001)) {
return f4671(true, TX(2834), bb_36442);
}
}
}
return f4671((gap3_36436 > 0.0), TX(501), gap3_36436);
}
// function 144368
Value w4694(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36498 = c.fn->held_()[0];  Value i2_36514 = c[0]; 
return Value(({ Value t72066 = get(element(G.CARS4_4344, i2_36514), NM(1874), SITE(44878)); less(t72066, Value(Jmin(3.0, num(add(({ const Value t72065[] = {s2_36498}; call(G.tier_4476, undefined, t72065, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// run7 145607
Value w4746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_36702 = c[0]; Value name_36703 = c[1]; Value x_36704 = restArgs(c, 2); 
if (!truthy(element(G.A2_4497, name_36703))) {
(void)({ const Value t72697[] = {add(TX(3004), name_36703)}; call(G.stop_4492, undefined, t72697, uint32_t(1)); });
}
(void)({ const Value t72698 = Value(array()); set(s2_36702, NM(1949), t72698, SITE(45457)); t72698; });
(void)eraseName(s2_36702, NM(1015));
(void)({ const Value t72699 = G.A2_4497; const Value t72700 = element(t72699, name_36703); ({ Arr* t72701 = array(2); t72701->push(s2_36702); spread(t72701, x_36704); const Value t72701r = call(t72700, t72699, t72701->a, uint32_t(t72701->n)); keep(t72701); t72701r; }); });
return s2_36702;
}
// function 145790
Value w4763(const Call& c) { (void)c;     Value x_36767 = c[0]; 
return get(x_36767, NM(97), SITE(45812));
}
// function 149115
Value w5057(const Call& c) { (void)c;   const Value d_37788 = c.fn->held_()[0];  Value q2_37796 = c[0]; 
return Value((num(q2_37796) * (0.2 + (0.8 * num(d_37788)))));
}
// function 150658
Value w5176(const Call& c) { Globals& G = *now_; (void)c;   const double L2_38198 = num(c.fn->held_()[0]);  Value p3_38200 = c[0]; 
return ({ const Value t77358[] = {p3_38200, Value(L2_38198)}; call(G.spanner_1369, undefined, t77358, uint32_t(2)); });
}
// view 151762
Value w5242(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38371 = c.fn->held_()[0]; const double y02_38372 = num(c.fn->held_()[1]);  Value t_38376 = c[0]; 
return (less(t_38376, Value(7.6), 0) ? listed({X_38371, Value(1.0), ({ const Value t77873[] = {Value(1.45), Value(1.7), ({ const Value t77874[] = {t_38376, Value(0.0), Value(6.0)}; call(G.S19_4773, undefined, t77874, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77873, uint32_t(3)); })}) : (less(t_38376, Value(13.1), 0) ? listed({({ const Value t77875[] = {Value((num(X_38371) - 0.05)), add(X_38371, Value(0.1)), ({ const Value t77876[] = {t_38376, Value(10.0), Value(11.4)}; call(G.S19_4773, undefined, t77876, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77875, uint32_t(3)); }), ({ const Value t77877[] = {Value(0.36), Value((y02_38372 + 0.1)), ({ const Value t77878[] = {t_38376, Value(10.0), Value(11.4)}; call(G.S19_4773, undefined, t77878, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77877, uint32_t(3)); }), ({ const Value t77879[] = {Value(4.6), Value(5.2), ({ const Value t77880[] = {t_38376, Value(10.0), Value(11.4)}; call(G.S19_4773, undefined, t77880, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77879, uint32_t(3)); })}) : listed({X_38371, Value(1.0), Value(1.6)})));
}
// at 151983
Value w5292(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38526 = c.fn->held_()[0]; const bool v_38525 = truthy(c.fn->held_()[1]); const Value d_38522 = c.fn->held_()[2]; const Value G15_38524 = c.fn->held_()[3];  Value t_38530 = c[0]; 
Value y_38531 = ({ Value t78165 = listed({listed({Value(0.0), X_38526, TX(51)}), listed({Value(1.4), X_38526, (v_38525 ? TX(1100) : TX(916))}), listed({Value(4.6), X_38526, TX(978)})}); f4980(t_38530, TX(2726), t78165, made(SHAPE(177), {Value((-1.0))})); }); Value m3_38532 = ({ Value t78166 = listed({listed({Value(0.0), add(X_38526, Value(0.85)), TX(931)})}); f4980(t_38530, TX(2732), t78166, made(SHAPE(177), {Value((-1.0))})); });
(void)({ const Value t78167 = made(SHAPE(864), {Value(((less(t_38530, Value(3.0), 1) && less(t_38530, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_38530) * 4.0)))) : 0.0))}); set(m3_38532, NM(614), t78167, SITE(49387)); t78167; });
if ((equal(get(d_38522, NM(117), SITE(49388)), TX(2500)) || equal(get(d_38522, NM(117), SITE(49389)), TX(4139)))) {
return ({ Obj* t78168 = object(4); t78168->put(NM(2086), null); t78168->put(NM(2084), listed({m3_38532, y_38531})); copyInto(t78168, ({ const Value t78169[] = {d_38522, G15_38524, t_38530, Value(equal(get(d_38522, NM(117), SITE(49390)), TX(4139)))}; call(G.dead_4801, undefined, t78169, uint32_t(4)); })); t78168->put(NM(945), Value(function(w5293, "fx", 2, {d_38522, G15_38524, t_38530}, 2))); Value{t78168}; });
}
return made(SHAPE(865), {null, listed({m3_38532, y_38531}), ({ Obj* t78170 = object(4); t78170->put(NM(1260), Value((v_38525 ? 1.0 : 0.0))); t78170->put(NM(248), Value(!v_38525)); copyInto(t78170, (v_38525 ? Value(object()) : ({ const Value t78171[] = {d_38522}; call(G.lying4_4796, undefined, t78171, uint32_t(1)); }))); t78170->put(NM(2112), Value((v_38525 ? 0.0 : (0.012 * std::sin((num(t_38530) * 34.0)))))); Value{t78170}; }), listed({({ const Value t78172[] = {d_38522, G15_38524, Value(G.CHIN_4794)}; call(G.ghost_4798, undefined, t78172, uint32_t(3)); })}), listed({Value(function(w5294, "", 1, {Value(v_38525), G15_38524, t_38530}, 2))})});
}
// function 151989
Value w5294(const Call& c) { Globals& G = *now_; (void)c;   const bool v_38525 = truthy(c.fn->held_()[0]); const Value G15_38524 = c.fn->held_()[1]; const Value t_38530 = c.fn->held_()[2];  Value p_38535 = c[0]; 
if (v_38525) {
(void)({ const Value t78174[] = {p_38535, Value((num(get(G15_38524, NM(1842), SITE(49392))) - 0.52)), ({ const Value t78175[] = {t_38530, Value(0.3), Value(4.0)}; call(G.S19_4773, undefined, t78175, uint32_t(3)); }), t_38530}; call(G.glitter_4804, undefined, t78174, uint32_t(4)); });
}
return undefined;
}
// landed 152112
Value f5338(Value c2_38670) { 
const Value t78396 = c2_38670; needObject(t78396); Value P14_38671 = get(t78396, NM(614), SITE(49552)); Value G15_38672 = get(t78396, NM(404), SITE(49553)); Value X_38673 = add(get(P14_38671, NM(110), SITE(49554)), Value(1.0)); double hit2_38674 = 2.6; double half__38675 = 7.4; double len_38676 = 14.4;
return made(SHAPE(842), {Value(len_38676), listed({Value(half__38675)}), Value(function(w5340, "view", 1, {Value(half__38675), P14_38671}, 2)), Value(array()), listed({listed({Value(0.0), TX(4161), Value(0.0), Value(0.6), Value(hit2_38674)}), listed({Value(hit2_38674), TX(4162), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(955), Value(3.0)}), listed({Value((half__38675 + 0.3)), TX(4166), Value(0.0), Value(0.5), Value(len_38676)}), listed({Value((half__38675 + 2.28)), TX(4167), Value(0.0), Value(0.7), Value((half__38675 + 4.2))})}), Value(function(w5341, "at", 1, {Value(half__38675), P14_38671, X_38673, Value(hit2_38674)}, 0))});
}
Value w5338(const Call& c) { (void)c;  return Value(f5338(c[0])); }
// function 152154
Value w5361(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38724 = c[0]; 
(void)({ const Value t78481 = p2_38724; ({ const Value t78482[] = {Value(0.0), Value(0.0), Value(0.1), TX(1643)}; invoke(t78481, NM(94), SITE(49620), t78482, uint32_t(4)); }); });
(void)({ const Value t78483 = p2_38724; ({ const Value t78484[] = {Value(0.0), Value(0.0), Value(0.03), TX(1692), Value(0.0)}; invoke(t78483, NM(94), SITE(49621), t78484, uint32_t(5)); }); });
{ double n3_38725 = 0.0;
for (; (n3_38725 < 5.0); (n3_38725 = (n3_38725 + 1.0))) {
(void)({ const Value t78486 = p2_38724; ({ const Value t78487[] = {listed({listed({Value((std::cos((({ double t78488 = n3_38725; (t78488 * num(G.TAU73_4771)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t78489 = n3_38725; (t78489 * num(G.TAU73_4771)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t78490 = n3_38725; (t78490 * num(G.TAU73_4771)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t78491 = n3_38725; (t78491 * num(G.TAU73_4771)); }) / 5.0)) * 0.085))})}), TX(1618), Value(0.012)}; invoke(t78486, NM(168), SITE(49622), t78487, uint32_t(3)); }); });
} }
return undefined;
}
// function 152393
Value w5411(const Call& c) { (void)c;   const Value X_38921 = c.fn->held_()[0]; const double py2_38922 = num(c.fn->held_()[1]); const Value hot3_38920 = c.fn->held_()[2];  Value x_38928 = c[0]; Value V3_38929 = c[1]; Value X__38930 = c[2]; 
(void)({ const Value t78828 = x_38928; invoke(t78828, NM(54), SITE(49863), nullptr, uint32_t(0)); });
(void)({ const Value t78829 = TX(290); set(x_38928, NM(281), t78829, SITE(49864)); t78829; });
Value cx_38931 = ({ const Value t78830[] = {Value((num(X_38921) - 1.05))}; call(X__38930, undefined, t78830, uint32_t(1)); }); double y_38932 = ({ Value t78831 = get(V3_38929, NM(33), SITE(49865)); (num(t78831) - ((py2_38922 - 0.3) * num(get(V3_38929, NM(117), SITE(49866))))); });
(void)({ double t78832 = (0.85 * num(get(V3_38929, NM(117), SITE(49867)))); double t78833 = (0.5 * num(get(V3_38929, NM(117), SITE(49868)))); Value t78834 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1710(x_38928, cx_38931, Value(y_38932), Value(t78832), Value(t78833), t78834, Value((0.4 * num(hot3_38920)))); });
(void)({ double t78836 = ({ Value t78835 = get(V3_38929, NM(33), SITE(49869)); (num(t78835) - ((py2_38922 - 0.06) * num(get(V3_38929, NM(117), SITE(49870))))); }); double t78837 = (0.55 * num(get(V3_38929, NM(117), SITE(49871)))); double t78838 = (0.12 * num(get(V3_38929, NM(117), SITE(49872)))); Value t78839 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1710(x_38928, cx_38931, Value(t78836), Value(t78837), Value(t78838), t78839, Value((0.55 * num(hot3_38920)))); });
(void)({ const Value t78840 = x_38928; invoke(t78840, NM(61), SITE(49873), nullptr, uint32_t(0)); });
return undefined;
}
// at 152548
Value w5432(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_39035 = c.fn->held_()[0]; const double fl_39040 = num(c.fn->held_()[1]); const Value hy2_39036 = c.fn->held_()[2]; const double R3_39037 = num(c.fn->held_()[3]); const Value c2_39030 = c.fn->held_()[4]; const Value mx_39038 = c.fn->held_()[5]; const Value pose3_39039 = c.fn->held_()[6]; const Value up6_39034 = c.fn->held_()[7]; const Value n3_39032 = c.fn->held_()[8]; const Value w_39033 = c.fn->held_()[9]; const Value G15_39031 = c.fn->held_()[10];  Value t_39041 = c[0]; 
double cal_39042 = ({ Value t79081 = ({ const Value t79079[] = {t_39041, Value(0.7), Value(1.25)}; call(G.S21_4831, undefined, t79079, uint32_t(3)); }); (num(t79081) * (1.0 - num(({ const Value t79080[] = {t_39041, Value(2.9), Value(3.3)}; call(G.S21_4831, undefined, t79080, uint32_t(3)); })))); }); Value old3_39043 = ({ const Value t79082[] = {t_39041, Value(1.4), Value(1.95)}; call(G.S21_4831, undefined, t79082, uint32_t(3)); }); Value put5_39044 = ({ const Value t79083[] = {t_39041, Value(2.1), Value(2.7)}; call(G.S21_4831, undefined, t79083, uint32_t(3)); }); Value ox_39045 = ({ const Value t79084[] = {hx7_39035, Value(fl_39040), old3_39043}; call(G.mix27_4827, undefined, t79084, uint32_t(3)); }); Value oy_39046 = ({ const Value t79085[] = {hy2_39036, Value((0.03 + R3_39037)), Value(Jpow(num(({ const Value t79086[] = {Value(((num(t_39041) - 1.4) / 0.53))}; call(G.clamp40_4828, undefined, t79086, uint32_t(1)); })), 2.0))}; call(G.mix27_4827, undefined, t79085, uint32_t(3)); }); Value m3_39047 = ({ Value t79087 = get(c2_39030, NM(889), SITE(50003)); Value t79088 = listed({listed({Value(0.0), mx_39038, pose3_39039, made(SHAPE(98), {TX(3677)})}), listed({Value(0.7), mx_39038, TX(3679)}), listed({Value(3.35), mx_39038, pose3_39039, made(SHAPE(98), {(equal(get(c2_39030, NM(889), SITE(50004)), TX(2732)) ? TX(2829) : TX(3677))})}), listed({Value(4.4), mx_39038, TX(3679)})}); f4980(t_39041, t79087, t79088, made(SHAPE(177), {Value((-1.0))})); });
if (truthy(({ const bool t79090 = less(t_39041, Value(0.7), 0); t79090 ? Value(t79090) : ({ const Value t79089[] = {t_39041, Value(3.35), Value(4.4)}; call(G.on8_4832, undefined, t79089, uint32_t(3)); }); }))) {
(void)({ Value t79093 = add(hx7_39035, Value(0.1)); f4981(m3_39047, t79093, ({ Value t79092 = add(hy2_39036, Value(0.1)); add(t79092, Value((0.04 * num(({ const Value t79091[] = {(equal(get(c2_39030, NM(889), SITE(50005)), TX(2732)) ? Value(Jmin(num(t_39041), 4.05)) : t_39041), Value((less(t_39041, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4608, undefined, t79091, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_39041, Value(1.3), 0)) {
(void)({ double t79094 = (num(hx7_39035) - 0.02); f4981(m3_39047, Value(t79094), add(add(hy2_39036, Value(0.12)), Value((cal_39042 * 0.1))), undefined); });
} else {
if (less(t_39041, Value(2.05), 0)) {
(void)({ double t79096 = ({ Value t79095 = add(ox_39045, Value((R3_39037 * 0.8))); Jmax(num(t79095), (num(mx_39038) - 0.72)); }); f4981(m3_39047, Value(t79096), Value(Jmax(num(oy_39046), 0.4)), made(SHAPE(813), {Value(1.0)})); });
} else {
if (less(t_39041, Value(2.75), 0)) {
(void)({ Value t79099 = ({ const Value t79097[] = {Value((num(mx_39038) - 0.3)), add(hx7_39035, Value((R3_39037 * 0.8))), put5_39044}; call(G.mix27_4827, undefined, t79097, uint32_t(3)); }); Value t79100 = ({ const Value t79098[] = {Value(0.55), hy2_39036, put5_39044}; call(G.mix27_4827, undefined, t79098, uint32_t(3)); }); f4981(m3_39047, t79099, t79100, made(SHAPE(813), {Value(1.0)})); });
} else {
(void)({ Value t79101 = add(hx7_39035, Value(R3_39037)); f4981(m3_39047, t79101, add(hy2_39036, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(919), {made(SHAPE(920), {up6_39034, listed({n3_39032}), ({ Obj* t79102 = object(1); { const Name k_ = nameOf(n3_39032); t79102->put(k_, made(SHAPE(921), {Value(cal_39042), Value(((less(t_39041, Value(1.4), 0) || less(t_39041, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_39041, Value(2.0), 1))})); } Value{t79102}; })}), up6_39034, up6_39034, listed({m3_39047}), Value(array()), listed({Value(function(w5433, "", 1, {t_39041, old3_39043, Value(fl_39040), Value(R3_39037), ox_39045, oy_39046, mx_39038, hx7_39035, put5_39044, hy2_39036, w_39033, G15_39031, n3_39032, c2_39030}, 2))})});
}
// function 152620
Value w5454(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39092 = c.fn->held_()[0];  Value p3_39102 = c[0]; 
return ({ const Value t79207[] = {p3_39102, made(SHAPE(930), {Value(less(t_39092, Value(2.3), 1)), Value((num(t_39092) * 5.0))})}; call(G.turbo_1358, undefined, t79207, uint32_t(2)); });
}
// engineOut 152643
Value f5459(Value c2_39122) { Globals& G = *now_; 
const Value t79231 = c2_39122; needObject(t79231); Value G15_39123 = get(t79231, NM(404), SITE(50071));
if (truthy(({ const Value t79232 = get(G15_39123, NM(2062), SITE(50072)); !truthy(t79232) ? t79232 : Value(!equal(get(G15_39123, NM(9), SITE(50073)), TX(1275))); }))) {
return f5462(c2_39122, TX(1100));
}
double y02_39124 = (equal(get(G15_39123, NM(9), SITE(50074)), TX(1275)) ? 0.7 : 0.24); Value clear2_39125 = add(get(G15_39123, NM(2074), SITE(50075)), Value(0.12)); const Value t79234 = ({ const Value t79233[] = {G15_39123}; call(G.arch3_4840, undefined, t79233, uint32_t(1)); }); needObject(t79234); Value d_39126 = get(t79234, NM(766), SITE(50076)); Value i_39127 = get(G15_39123, NM(92), SITE(50077));
return made(SHAPE(805), {TX(1100), listed({({ Value t79235 = get(G15_39123, NM(1842), SITE(50078)); add(t79235, Value((num(d_39126) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_39122, NM(889), SITE(50079)), TX(1100)})}), ({ Arr* t79236 = array(3); t79236->push(listed({Value(0.3), TX(4258), Value((-4.0))})); spread(t79236, ({ const Value t79237[] = {({ const Value t79238[] = {Value(0.0), Value(2.5)}; call(G.strokes_4610, undefined, t79238, uint32_t(2)); }), TX(197)}; call(G.cue_4613, undefined, t79237, uint32_t(2)); })); t79236->push(listed({Value(2.97), TX(3684), Value(0.0), Value(0.5), Value(4.24)})); Value{t79236}; }), Value(function(w5460, "at", 1, {Value(y02_39124), clear2_39125, c2_39122, G15_39123, d_39126, i_39127}, 0))});
}
Value w5459(const Call& c) { (void)c;  return Value(f5459(c[0])); }
// function 155499
Value w5601(const Call& c) { Globals& G = *now_; (void)c;   const Value X_39719 = c.fn->held_()[0]; const Value Y_39718 = c.fn->held_()[1]; const double h4_39703 = num(c.fn->held_()[2]); const bool open10_39728 = truthy(c.fn->held_()[3]); const bool first3_39701 = truthy(c.fn->held_()[4]); const double g_39722 = num(c.fn->held_()[5]); const double land_39726 = num(c.fn->held_()[6]); const double ly2_39727 = num(c.fn->held_()[7]); const Value t_39712 = c.fn->held_()[8]; const Value P14_39699 = c.fn->held_()[9];  Value p_39730 = c[0]; 
(void)({ const Value t80269 = p_39730; ({ const Value t80270[] = {X_39719, Y_39718, Value(function(w5602, "", 1, {Value(h4_39703), Value(open10_39728), Value(first3_39701)}, 2))}; invoke(t80269, NM(410), SITE(50801), t80270, uint32_t(3)); }); });
if (open10_39728) {
(void)({ const Value t80271 = p_39730; ({ const Value t80272[] = {((g_39722 < land_39726) ? add(X_39719, Value((0.5 * g_39722))) : ({ Value t80274 = add(X_39719, Value((0.5 * land_39726))); add(t80274, Value((0.22 * num(({ const Value t80273[] = {Value(((g_39722 - land_39726) / 0.6))}; call(G.clamp44_4939, undefined, t80273, uint32_t(1)); }))))); })), Value(ly2_39727), Value(function(w5603, "", 1, {Value(h4_39703)}, 2)), Value(((g_39722 < land_39726) ? (g_39722 * 5.0) : (land_39726 * 5.0)))}; invoke(t80271, NM(410), SITE(50802), t80272, uint32_t(4)); }); });
}
if (!first3_39701) {
{ Box* n3_39733 = box(Value(0.0));
for (bool t80275 = false;; t80275 = true) { if (t80275) { n3_39733 = box(n3_39733->v); (n3_39733->v = Value((num(n3_39733->v) + 1.0)));
 } if (!less(n3_39733->v, Value(34.0), 0)) break;
{
double s2_39734 = ({ double t80276 = (num(t_39712) - 2.6); (t80276 - (Jmod(num(n3_39733->v), 9.0) * 0.16)); });
if ((s2_39734 < 0.0)) {
continue;
}
double yy_39735 = (3.1 - (s2_39734 * (0.55 + (Jmod(num(n3_39733->v), 5.0) * 0.1))));
if ((yy_39735 > 0.02)) {
(void)({ const Value t80277 = p_39730; ({ const Value t80278[] = {Value(({ double t80280 = ({ double t80279 = (num(get(P14_39699, NM(108), SITE(50803))) - 0.8); (t80279 + ((Jmod((num(n3_39733->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t80280 + (0.1 * std::sin(num(add(Value((s2_39734 * 3.0)), n3_39733->v))))); })), Value(yy_39735), Value(function(w5604, "", 1, {Value(reinterpret_cast<uint64_t>(n3_39733), 0)}, 2)), add(Value((s2_39734 * 4.0)), n3_39733->v)}; invoke(t80277, NM(410), SITE(50804), t80278, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 155523
Value w5612(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39757 = c.fn->held_()[0]; const double B12_39754 = num(c.fn->held_()[1]); const Value a2_39751 = c.fn->held_()[2];  Value p_39761 = c[0]; 
double u_39762 = ((num(t_39757) - B12_39754) - 0.5);
if (truthy(({ const Value t80306[] = {Value(u_39762), Value(0.0), Value(1.2)}; call(G.on11_4944, undefined, t80306, uint32_t(3)); }))) {
{ double n3_39763 = 0.0;
for (; (n3_39763 < 6.0); (n3_39763 = (n3_39763 + 1.0))) {
(void)({ const Value t80308 = p_39761; ({ const Value t80309[] = {({ Value t80310 = add(a2_39751, Value(0.6)); add(t80310, Value((((n3_39763 - 2.5) * 0.05) * (1.0 + (u_39762 * 2.0))))); }), Value(((1.2 + (u_39762 * 0.12)) + (0.02 * Jmod(n3_39763, 3.0)))), Value((0.02 + (0.03 * u_39762))), glue({TX(4350), Value((0.35 * (1.0 - (u_39762 / 1.2)))), TX(76)}), Value(0.0)}; invoke(t80308, NM(94), SITE(50823), t80309, uint32_t(5)); }); });
} }
}
return undefined;
}
// front5 162051
Value f5692() { Globals& G = *now_; 
(void)({ Value t81238 = ({ const Value t81236[] = {TX(4478)}; call(G.__5148, undefined, t81236, uint32_t(1)); }); ({ const Value t81237 = get(get(G.drivers_4108, NM(919), SITE(51806)), NM(18), SITE(51807)); set(t81238, NM(2205), t81237, SITE(51808)); t81237; }); });
return undefined;
}
// clamp 411
Value w5796(const Call& c) { (void)c;     Value x_40302 = c[0]; Value t82697 = c[1]; if (t82697.undef()) t82697 = Value(0.0); Value a2_40303 = t82697; Value t82698 = c[2]; if (t82698.undef()) t82698 = Value(1.0); Value b_40304 = t82698; 
return (less(x_40302, a2_40303, 0) ? a2_40303 : (less(x_40302, b_40304, 1) ? b_40304 : x_40302));
}
// tail 1081
Value w5853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40734 = c[0]; Value x_40735 = c[1]; Value y_40736 = c[2]; Value k_40737 = c[3]; Value len_40738 = c[4]; Value dark4_40739 = c[5]; 
if (!truthy(get(self, NM(968), SITE(54010)))) {
return undefined;
}
const Value t83505 = get(self, NM(968), SITE(54011)); needObject(t83505); Value css11_40740 = get(t83505, NM(198), SITE(54012)); Value RED18_40741 = get(t83505, NM(1314), SITE(54013));
double n3_40742 = ({ double t83506 = (num(get(self, NM(5), SITE(54014))) * 0.6); (t83506 + (num(get(get(self, NM(155), SITE(54015)), NM(0), SITE(54016))) * 0.7)); }); double l_40743 = ({ double t83510 = ({ double t83509 = (({ Value t83507 = get(self, NM(1436), SITE(54017)); (num(t83507) * std::fabs(num(get(self, NM(150), SITE(54018))))); }) * num(k_40737)); (t83509 * ((0.1 * num(({ const Value t83508[] = {Value(std::fabs(num(get(self, NM(150), SITE(54019))))), Value(40.0), Value(80.0)}; call(G.ease_28, undefined, t83508, uint32_t(3)); }))) + (0.55 * n3_40742))); }); (t83510 * (truthy(dark4_40739) ? 1.0 : 0.55)); });
if (((l_40743 < 4.0) || less(get(self, NM(150), SITE(54020)), Value(1.0), 0))) {
return undefined;
}
Value g_40744 = ({ const Value t83511 = c2_40734; ({ const Value t83512[] = {Value((num(x_40735) - ((num(len_40738) * 0.49) * num(k_40737)))), Value(0.0), Value(((num(x_40735) - ((num(len_40738) * 0.49) * num(k_40737))) - l_40743)), Value(0.0)}; invoke(t83511, NM(233), SITE(54021), t83512, uint32_t(4)); }); });
(void)({ const Value t83513 = g_40744; ({ const Value t83514[] = {Value(0.0), ({ const Value t83515[] = {RED18_40741, Value((truthy(dark4_40739) ? 0.7 : 0.38))}; call(css11_40740, undefined, t83515, uint32_t(2)); })}; invoke(t83513, NM(234), SITE(54022), t83514, uint32_t(2)); }); });
(void)({ const Value t83516 = g_40744; ({ const Value t83517[] = {Value(1.0), ({ const Value t83518[] = {RED18_40741, Value(0.0)}; call(css11_40740, undefined, t83518, uint32_t(2)); })}; invoke(t83516, NM(234), SITE(54023), t83517, uint32_t(2)); }); });
(void)({ const Value t83519 = g_40744; set(c2_40734, NM(49), t83519, SITE(54024)); t83519; });
(void)({ const Value t83520 = c2_40734; ({ const Value t83521[] = {Value(((num(x_40735) - ((num(len_40738) * 0.49) * num(k_40737))) - l_40743)), Value((num(y_40736) - (0.8 * num(k_40737)))), Value(l_40743), Value(1.8)}; invoke(t83520, NM(243), SITE(54025), t83521, uint32_t(4)); }); });
return undefined;
}
// max 3027
Value w6056(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 3208
Value w6072(const Call& c) { (void)c;   const Value p_41888 = c.fn->held_()[0];  const Value t86410 = listOf(c[0]); Value c2_41904 = element(t86410, 0.0); Value on13_41905 = element(t86410, 1.0); Value i_41906 = c[1]; 
return ({ const Value t86411 = p_41888; ({ const Value t86412[] = {Value(((-8.0) + (num(i_41906) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_41905) ? c2_41904 : TX(204))}; invoke(t86411, NM(215), SITE(56121), t86412, uint32_t(4)); }); });
}
// weave 5062
Value w6198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_42784 = c[0]; Value t_42785 = c[1]; Value w_42786 = c[2]; Value h4_42787 = c[3]; Value t88203 = c[4]; if (t88203.undef()) t88203 = Value(4.0); Value k_42788 = t88203; 
Value x_42789 = get(self, NM(0), SITE(57177));
(void)({ const Value t88204 = x_42789; invoke(t88204, NM(54), SITE(57178), nullptr, uint32_t(0)); });
(void)({ const Value t88205 = x_42789; invoke(t88205, NM(262), SITE(57179), nullptr, uint32_t(0)); });
(void)({ const Value t88206 = self; ({ const Value t88207[] = {l_42784, t_42785, w_42786, h4_42787, TX(238)}; invoke(t88206, NM(235), SITE(57180), t88207, uint32_t(5)); }); });
{ double j_42790 = 0.0;
for (; less(Value((j_42790 * num(k_42788))), h4_42787, 0); (j_42790 = (j_42790 + 1.0))) {
{ double i_42791 = double(i32(j_42790) & i32(1.0));
for (; less(Value((i_42791 * num(k_42788))), w_42786, 0); (void)(i_42791 = (i_42791 + 2.0))) {
(void)({ const Value t88210 = self; ({ const Value t88211[] = {add(l_42784, Value((i_42791 * num(k_42788)))), add(t_42785, Value((j_42790 * num(k_42788)))), k_42788, k_42788, (truthy(double(i32(j_42790) & i32(2.0))) ? TX(5394) : TX(5433))}; invoke(t88210, NM(235), SITE(57181), t88211, uint32_t(5)); }); });
} }
} }
(void)({ const Value t88212 = x_42789; invoke(t88212, NM(61), SITE(57182), nullptr, uint32_t(0)); });
return undefined;
}
// live 6034
Value w6277(const Call& c) { Globals& G = *now_; (void)c;     Value p_43224 = c[0]; Value S37_43225 = c[1]; Value D9_43226 = c[2]; Value v_43227 = c[3]; 
(void)({ const Value t89711 = p_43224; ({ const Value t89712[] = {get(v_43227, NM(57), SITE(58127)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t89713 = v_43227; ({ const Value t89714[] = {TX(5697), TX(5009)}; invoke(t89713, NM(205), SITE(58128), t89714, uint32_t(2)); }); }), ({ Obj* t89715 = object(2); copyInto(t89715, G.AIR2_196); t89715->put(NM(2435), Value(16.0)); Value{t89715}; })}; invoke(t89711, NM(2464), SITE(58129), t89712, uint32_t(6)); }); });
(void)({ const Value t89716 = p_43224; ({ const Value t89717[] = {get(v_43227, NM(879), SITE(58130)), Value(1.0), Value(86.5), Value(15.0), TX(5697), ({ Obj* t89718 = object(2); copyInto(t89718, G.AIR2_196); t89718->put(NM(2435), Value(46.0)); Value{t89718}; })}; invoke(t89716, NM(2464), SITE(58131), t89717, uint32_t(6)); }); });
(void)({ const Value t89719 = p_43224; ({ const Value t89720[] = {get(v_43227, NM(2473), SITE(58132)), Value(38.0), Value(87.5), Value(7.6), TX(5698), made(SHAPE(1071), {Value(23.0)})}; invoke(t89719, NM(60), SITE(58133), t89720, uint32_t(6)); }); });
(void)({ const Value t89721 = p_43224; ({ const Value t89722[] = {Value(0.0), Value((-11.0)), ({ const Value t89723 = p_43224; ({ const Value t89724[] = {S37_43225, get(v_43227, NM(28), SITE(58134))}; invoke(t89723, NM(1369), SITE(58135), t89724, uint32_t(2)); }); }), TX(4913), Value(72.0), Value(7.0), TX(5699), Value(24.0)}; invoke(t89721, NM(527), SITE(58136), t89722, uint32_t(8)); }); });
(void)({ const Value t89725 = p_43224; ({ const Value t89726[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(5700)}; invoke(t89725, NM(215), SITE(58137), t89726, uint32_t(4)); }); });
(void)({ const Value t89727 = p_43224; ({ const Value t89728[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(5701)}; invoke(t89727, NM(215), SITE(58138), t89728, uint32_t(4)); }); });
return undefined;
}
// pos 6610
Value w6328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_43477 = c[0]; Value r_43478 = c[1]; 
Value f3_43479 = ({ const Value t90523[] = {Value((num(r_43478) / num(get(S37_43477, NM(260), SITE(58641)))))}; call(G.clamp3_169, undefined, t90523, uint32_t(1)); });
return listed({({ const Value t90524 = self; ({ const Value t90525[] = {f3_43479}; invoke(t90524, NM(90), SITE(58642), t90525, uint32_t(1)); }); }), Value((num(({ const Value t90526 = self; ({ const Value t90527[] = {f3_43479}; invoke(t90526, NM(809), SITE(58643), t90527, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// live 6915
Value w6370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43634 = c[0]; Value S37_43635 = c[1]; Value D9_43636 = c[2]; Value v_43637 = c[3]; 
(void)({ const Value t90963[] = {Value(38.0), Value(function(w6371, "", 2, {v_43637, S37_43635, p_43634, self}, 2))}; call(G.rowOf_200, undefined, t90963, uint32_t(2)); });
(void)({ const Value t90964 = p_43634; ({ const Value t90965[] = {get(v_43637, NM(879), SITE(58939)), Value((-2.0)), Value(5.0), Value(38.0), TX(5927), TX(5928), made(SHAPE(1072), {Value(3.0), Value(78.0)})}; invoke(t90964, NM(1050), SITE(58940), t90965, uint32_t(7)); }); });
(void)({ const Value t90966 = p_43634; ({ const Value t90967[] = {get(v_43637, NM(2473), SITE(58941)), Value(54.0), Value(18.0), Value(9.0), TX(5929), made(SHAPE(1071), {Value(24.0)})}; invoke(t90966, NM(60), SITE(58942), t90967, uint32_t(6)); }); });
(void)({ const Value t90968 = p_43634; ({ const Value t90969[] = {get(v_43637, NM(57), SITE(58943)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t90970 = v_43637; ({ const Value t90971[] = {TX(5927), TX(5930)}; invoke(t90970, NM(205), SITE(58944), t90971, uint32_t(2)); }); }), TX(5928)}; invoke(t90968, NM(1050), SITE(58945), t90969, uint32_t(6)); }); });
Value f3_43638 = (truthy(get(v_43637, NM(196), SITE(58948))) ? Value(1.0) : (truthy(get(v_43637, NM(81), SITE(58947))) ? ({ const Value t90972[] = {get(v_43637, NM(104), SITE(58946)), D9_43636}; call(G.fuel_182, undefined, t90972, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t90973 = p_43634; ({ const Value t90974[] = {TX(4791), Value(108.0), Value((-8.0)), Value(8.4), TX(5929)}; invoke(t90973, NM(60), SITE(58949), t90974, uint32_t(5)); }); });
(void)({ const Value t90975[] = {Value(8.0), Value(function(w6372, "", 2, {p_43634, f3_43638}, 2))}; call(G.rowOf_200, undefined, t90975, uint32_t(2)); });
return undefined;
}
// make 9142
Value w6493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_44159 = c[0]; Value kind3_44160 = c[1]; Value name_44161 = c[2]; Value i_44162 = c[3]; Value t91997 = c[4]; if (t91997.undef()) t91997 = Value(0.0); Value t_44163 = t91997; 
Value w_44164 = get(self, NM(30), SITE(59804)); Value sd_44165 = get(w_44164, NM(86), SITE(59805)); Value k_44167 = element(G.KIND2_325, kind3_44160); Value RG_44168 = get(get(w_44164, NM(63), SITE(59806)), NM(371), SITE(59807)); Value half5_44169 = ({ const Value t91998[] = {f6494(2.0, sd_44165, i_44162, t_44163), get(k_44167, NM(321), SITE(59808))}; call(G.pick_328, undefined, t91998, uint32_t(2)); }); Value near13_44170 = ({ const Value t91999[] = {f6494(3.0, sd_44165, i_44162, t_44163), get(k_44167, NM(183), SITE(59809))}; call(G.pick_328, undefined, t91999, uint32_t(2)); }); Value b_44171 = made(SHAPE(1150), {s2_44159, kind3_44160, k_44167, half5_44169, near13_44170, (truthy(get(k_44167, NM(311), SITE(59812))) ? add(near13_44170, ({ const Value t92000[] = {f6494(4.0, sd_44165, i_44162, t_44163), get(k_44167, NM(271), SITE(59810))}; call(G.pick_328, undefined, t92000, uint32_t(2)); })) : Value((num(near13_44170) * num(({ const Value t92001[] = {f6494(4.0, sd_44165, i_44162, t_44163), get(k_44167, NM(312), SITE(59811))}; call(G.pick_328, undefined, t92001, uint32_t(2)); }))))), add(Value((num(i_44162) * 7.0)), t_44163), name_44161});
for (Walk t92002(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t92002.next();) { Value u_44173 = t92002.now();
{
Value R3_44174 = ({ const Value t92003 = w_44164; ({ const Value t92004[] = {add(s2_44159, Value((num(u_44173) * num(half5_44169))))}; invoke(t92003, NM(379), SITE(59813), t92004, uint32_t(1)); }); });
for (Walk t92005(listed({element(R3_44174, 0.0), element(R3_44174, 1.0)})); t92005.next();) { Value q2_44175 = t92005.now();
if (truthy(({ const bool t92009 = !equal(q2_44175, name_44161); !t92009 ? Value(t92009) : ({ const Value t92008 = ({ const Value t92007 = ({ const Value t92006 = get(element(RG_44168, q2_44175), NM(439), SITE(59814)); truthy(t92006) ? t92006 : get(element(RG_44168, q2_44175), NM(400), SITE(59815)); }); truthy(t92007) ? t92007 : get(element(RG_44168, q2_44175), NM(79), SITE(59816)); }); truthy(t92008) ? t92008 : get(element(RG_44168, q2_44175), NM(109), SITE(59817)); }); }))) {
return null;
}
}
}
}
for (Walk t92010(({ const Value t92011 = w_44164; ({ const Value t92012[] = {Value(((num(s2_44159) - (num(half5_44169) * 1.2)) - 300.0)), add(add(s2_44159, Value((num(half5_44169) * 1.2))), Value(300.0))}; invoke(t92011, NM(73), SITE(59818), t92012, uint32_t(2)); }); })); t92010.next();) { Value o_44176 = t92010.now();
{
Value a2_44177 = get(o_44176, NM(64), SITE(59819)); Value e_44178 = ({ const Value t92013 = get(o_44176, NM(65), SITE(59820)); !t92013.none() ? t92013 : get(o_44176, NM(64), SITE(59821)); });
if (equal(get(o_44176, NM(9), SITE(59822)), TX(165))) {
{
if (((equal(get(o_44176, NM(149), SITE(59823)), TX(174)) && !equal(kind3_44160, TX(2141))) || ((({ Value t92014 = get(o_44176, NM(88), SITE(59824)); less(t92014, Value((num(near13_44170) * 0.62)), 1); }) && ({ Value t92015 = get(o_44176, NM(88), SITE(59825)); less(t92015, Value((num(get(b_44171, NM(312), SITE(59826))) * 1.12)), 0); })) && ({ double t92016 = std::fabs((num(a2_44177) - num(s2_44159))); less(Value(t92016), add(half5_44169, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_44176, NM(9), SITE(59827)), TX(44)) || equal(get(o_44176, NM(9), SITE(59828)), TX(45))) || equal(get(o_44176, NM(9), SITE(59829)), TX(17))) || equal(get(o_44176, NM(9), SITE(59830)), TX(18))) || equal(get(o_44176, NM(9), SITE(59831)), TX(40))) || equal(get(o_44176, NM(9), SITE(59832)), TX(46))) && less(e_44178, Value(((num(s2_44159) - num(half5_44169)) - 60.0)), 1)) && less(a2_44177, add(add(s2_44159, half5_44169), Value(60.0)), 0)) && !(less(near13_44170, Value(2000.0), 1) && !equal(get(o_44176, NM(9), SITE(59833)), TX(40))))) {
return null;
}
}
}
}
{ double q2_44179 = 0.0;
for (; (q2_44179 < 4.0); (q2_44179 = (q2_44179 + 1.0)), (void)({ const Value t92017 = b_44171; const Value t92019 = get(t92017, NM(321), SITE(59834)); const double t92020 = (num(t92019) * 0.7); set(t92017, NM(321), Value(t92020), SITE(59835)); t92020; })) {
if (truthy(({ const Value t92022 = self; ({ const Value t92023[] = {b_44171, ({ const Value t92024[] = {f6494(5.0, sd_44165, i_44162, t_44163), get(k_44167, NM(429), SITE(59836))}; call(G.pick_328, undefined, t92024, uint32_t(2)); })}; invoke(t92022, NM(401), SITE(59837), t92023, uint32_t(2)); }); }))) {
return b_44171;
}
} }
return null;
}
// list 9186
Value w6499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_44195 = c[0]; Value b_44196 = c[1]; 
Value out8_44197 = Value(array()); Value w_44198 = get(self, NM(30), SITE(59879));
if (((({ Value t92063 = get(self, NM(75), SITE(59880)); !equal(t92063, ({ 0.0; undefined; })); }) && less(a2_44195, get(self, NM(75), SITE(59881)), 3)) && less(b_44196, get(self, NM(76), SITE(59882)), 2))) {
{
for (Walk t92064(get(self, NM(168), SITE(59883))); t92064.next();) { Value q2_44202 = t92064.now();
if ((less(({ Value t92066 = get(q2_44202, NM(64), SITE(59884)); add(t92066, ({ const Value t92065[] = {q2_44202}; call(G.wide_329, undefined, t92065, uint32_t(1)); })); }), a2_44195, 1) && less(Value(({ Value t92068 = get(q2_44202, NM(64), SITE(59885)); (num(t92068) - num(({ const Value t92067[] = {q2_44202}; call(G.wide_329, undefined, t92067, uint32_t(1)); }))); })), b_44196, 0))) {
(void)({ const Value t92069 = out8_44197; ({ const Value t92070[] = {q2_44202}; invoke(t92069, NM(5), SITE(59886), t92070, uint32_t(1)); }); });
}
}
return out8_44197;
}
}
double a0_44199 = (num(a2_44195) - 3000.0); Value b0_44200 = add(b_44196, Value(3000.0)); Value l_44201 = Value(array());
{ double i_44203 = std::floor(((a0_44199 - 12000.0) / G.CELL3_324));
for (; ({ double t92073 = i_44203; (t92073 <= ({ Value t92072 = add(b0_44200, Value(12000.0)); (num(t92072) / G.CELL3_324); })); }); (i_44203 = (i_44203 + 1.0))) {
{
Value q2_44204 = ({ const Value t92074 = self; ({ const Value t92075[] = {Value(i_44203)}; invoke(t92074, NM(1581), SITE(59887), t92075, uint32_t(1)); }); });
if (truthy(({ const Value t92081 = ({ const Value t92078 = q2_44204; !truthy(t92078) ? t92078 : Value(less(({ Value t92077 = get(q2_44204, NM(64), SITE(59888)); add(t92077, ({ const Value t92076[] = {q2_44204}; call(G.wide_329, undefined, t92076, uint32_t(1)); })); }), Value(a0_44199), 1)); }); !truthy(t92081) ? t92081 : Value(less(Value(({ Value t92080 = get(q2_44204, NM(64), SITE(59889)); (num(t92080) - num(({ const Value t92079[] = {q2_44204}; call(G.wide_329, undefined, t92079, uint32_t(1)); }))); })), b0_44200, 0)); }))) {
(void)({ const Value t92082 = l_44201; ({ const Value t92083[] = {q2_44204}; invoke(t92082, NM(5), SITE(59890), t92083, uint32_t(1)); }); });
}
}
} }
for (Walk t92084(({ const Value t92085 = w_44198; ({ const Value t92086[] = {Value((a0_44199 - 700.0)), add(b0_44200, Value(700.0)), TX(165)}; invoke(t92085, NM(73), SITE(59891), t92086, uint32_t(3)); }); })); t92084.next();) { Value i_44205 = t92084.now();
if ((equal(get(i_44205, NM(149), SITE(59892)), TX(174)) && !truthy(get(get(w_44198, NM(63), SITE(59893)), NM(827), SITE(59894))))) {
{
Value q2_44206 = ({ const Value t92087 = self; ({ const Value t92088[] = {i_44205}; invoke(t92087, NM(2503), SITE(59895), t92088, uint32_t(1)); }); });
if (truthy(q2_44206)) {
(void)({ const Value t92089 = l_44201; ({ const Value t92090[] = {q2_44206}; invoke(t92089, NM(5), SITE(59896), t92090, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t92091 = l_44201; ({ const Value t92092[] = {Value(function(w6500, "", 2, {}, 2))}; invoke(t92091, NM(21), SITE(59897), t92092, uint32_t(1)); }); });
(void)({ const Value t92097 = ({ const Value t92095 = ({ const Value t92093 = l_44201; ({ const Value t92094[] = {Value(function(w6501, "", 2, {l_44201}, 2))}; invoke(t92093, NM(4), SITE(59898), t92094, uint32_t(1)); }); }); ({ const Value t92096[] = {Value(function(w6503, "", 2, {}, 2))}; invoke(t92095, NM(21), SITE(59899), t92096, uint32_t(1)); }); }); set(self, NM(168), t92097, SITE(59900)); t92097; });
(void)({ const double t92098 = a0_44199; set(self, NM(75), Value(t92098), SITE(59901)); t92098; });
(void)({ const Value t92099 = b0_44200; set(self, NM(76), t92099, SITE(59902)); t92099; });
return ({ const Value t92100 = self; ({ const Value t92101[] = {a2_44195, b_44196}; invoke(t92100, NM(73), SITE(59903), t92101, uint32_t(2)); }); });
}
// wake 9828
Value w6540(const Call& c) { Globals& G = *now_; (void)c;     Value K_44485 = c[0]; Value x_44486 = c[1]; Value y_44487 = c[2]; Value m3_44488 = c[3]; Value dir_44489 = c[4]; Value n3_44490 = c[5]; 
const Value t92872 = K_44485; needObject(t92872); Value c2_44491 = get(t92872, NM(110), SITE(60443));
(void)({ const Value t92873 = c2_44491; invoke(t92873, NM(141), SITE(60444), nullptr, uint32_t(0)); });
{ double e_44492 = 0.0;
for (; (e_44492 < 3.0); (e_44492 = (e_44492 + 1.0))) {
{
(void)({ const Value t92875 = c2_44491; ({ const Value t92876[] = {x_44486, add(y_44487, Value((e_44492 * 0.9)))}; invoke(t92875, NM(148), SITE(60445), t92876, uint32_t(2)); }); });
(void)({ const Value t92877 = c2_44491; ({ const Value t92878[] = {Value((num(x_44486) - ({ double t92879 = ((num(dir_44489) * num(n3_44490)) * num(m3_44488)); (t92879 * (1.0 - (e_44492 * 0.25))); }))), ({ Value t92880 = add(y_44487, Value(0.6)); add(t92880, Value((e_44492 * 1.5))); })}; invoke(t92877, NM(147), SITE(60446), t92878, uint32_t(2)); }); });
}
} }
(void)({ const Value t92885 = ({ const Value t92881 = K_44485; ({ const Value t92882[] = {({ const Value t92883 = K_44485; ({ const Value t92884[] = {get(get(K_44485, NM(154), SITE(60447)), NM(204), SITE(60448)), G.WHITE4_342, Value((0.5 * num(get(get(K_44485, NM(154), SITE(60449)), NM(231), SITE(60450)))))}; invoke(t92883, NM(199), SITE(60451), t92884, uint32_t(3)); }); }), Value(0.4)}; invoke(t92881, NM(198), SITE(60452), t92882, uint32_t(2)); }); }); set(c2_44491, NM(140), t92885, SITE(60453)); t92885; });
(void)({ const double t92886 = 0.8; set(c2_44491, NM(144), Value(t92886), SITE(60454)); t92886; });
(void)({ const Value t92887 = c2_44491; invoke(t92887, NM(145), SITE(60455), nullptr, uint32_t(0)); });
return undefined;
}
// way2 11592
Value f6691(double u2_45370, Value a0_45347, Value a1_45348, Value a2_45349) { 
return ((u2_45370 < 0.52) ? f6690(a0_45347, a1_45348, (u2_45370 / 0.52), 9.0) : f6690(a1_45348, a2_45349, ((u2_45370 - 0.52) / 0.48), 6.0));
}
// kid 12012
Value w6719(const Call& c) { Globals& G = *now_; (void)c;     Value K_45554 = c[0]; Value i_45555 = c[1]; Value t95508 = c[2]; if (t95508.undef()) t95508 = Value(object()); Value o_45556 = t95508; 
return ({ Obj* t95509 = object(5); copyInto(t95509, ({ const Value t95510 = K_45554; ({ const Value t95511[] = {i_45555}; invoke(t95510, NM(330), SITE(62167), t95511, uint32_t(1)); }); })); t95509->put(NM(117), Value(0.64)); t95509->put(NM(125), Value((less(get(K_45554, NM(307), SITE(62168)), Value(0.4), 1) ? 3.0 : 0.0))); t95509->put(NM(126), element(G.HATS_437, Jmod(std::fabs(num(i_45555)), 5.0))); copyInto(t95509, o_45556); Value{t95509}; });
}
// fruit 14415
Value w6871(const Call& c) { (void)c;     Value kind3_46785 = c[0]; 
return Value(function(w6872, "", 3, {kind3_46785}, 2));
}
// species 16568
Value w7042(const Call& c) { (void)c;     Value r_47701 = c[0]; 
return (less(r_47701, Value(0.7), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : listed({TX(79), Value(1.5), Value(3.0)}));
}
// function 17599
Value w7066(const Call& c) { (void)c;   const Value c2_47746 = c.fn->held_()[0];  Value q2_47748 = c[0]; Value i_47749 = c[1]; 
return ({ const Value t101653 = c2_47746; const Value t101654 = element(t101653, (truthy(i_47749) ? TX(89) : TX(90))); ({ const Value t101655[] = {element(q2_47748, 0.0), element(q2_47748, 1.0)}; call(t101654, t101653, t101655, uint32_t(2)); }); });
}
// constructor 19051
Value w7133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47955 = c[0]; 
(void)({ const Value t102184 = w_47955; set(self, NM(30), t102184, SITE(66597)); t102184; });
(void)({ const Value t102185 = construct(global(NM(375), SITE(66598)), nullptr, uint32_t(0)); set(self, NM(200), t102185, SITE(66599)); t102185; });
return self;
}
// reach6 19436
double f7181(Value o_48175, Value T4_48168) { 
return std::fabs(({ Value t102837 = get(o_48175, NM(64), SITE(67269)); (num(t102837) - num(get(T4_48168, NM(64), SITE(67270)))); }));
}
// near 20547
Value w7285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48738 = c[0]; 
return Value(({ Value t104127 = add(({ Value t104126 = ({ const Value t104124[] = {o_48738}; call(G.halfOf_674, undefined, t104124, uint32_t(1)); }); add(t104126, ({ const Value t104125[] = {get(self, NM(809), SITE(68624))}; call(G.halfOf_674, undefined, t104125, uint32_t(1)); })); }), Value(0.2)); (num(t104127) / G.LANE_32); }));
}
// cry 22332
Value w7420(const Call& c) { Globals& G = *now_; (void)c;     Value t_49432 = c[0]; 
return made(SHAPE(1293), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t106354[] = {Value((num(t_49432) * 8.0))}; call(G.sin2_708, undefined, t106354, uint32_t(1)); }))))), Value(0.35)});
}
// kind 23315
Value w7498(const Call& c) { Globals& G = *now_; (void)c;     Value b_49559 = c[0]; Value h4_49560 = c[1]; Value o_49561 = c[2]; 
return ({ Obj* t106577 = object(5); t106577->put(NM(32), element(G.BODY_749, b_49559)); copyInto(t106577, ({ Value t106578 = G.LEGS3_750; element(t106578, (truthy(get(element(G.HEAD_751, h4_49560), NM(743), SITE(71175))) ? TX(6219) : TX(6220))); })); copyInto(t106577, element(G.HEAD_751, h4_49560)); t106577->put(NM(376), Value(0.24)); copyInto(t106577, o_49561); Value{t106577}; });
}
// function 25224
Value w7520(const Call& c) { (void)c;   const Value x_49685 = c.fn->held_()[0]; const Value k_49684 = c.fn->held_()[1]; const Value y_49686 = c.fn->held_()[2];  Value p_49687 = c[0]; 
return listed({add(x_49685, Value(((num(element(p_49687, 0.0)) - num(x_49685)) * num(k_49684)))), (less(element(p_49687, 1.0), Value(0.01), 0) ? element(p_49687, 1.0) : add(y_49686, Value(((num(element(p_49687, 1.0)) - num(y_49686)) * num(k_49684)))))});
}
// step 26709
Value w7612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t107429 = c[0]; needObject(t107429); Value s2_50034 = get(t107429, NM(64), SITE(71704)); Value v_50035 = get(t107429, NM(150), SITE(71705)); Value dt_50036 = get(t107429, NM(2309), SITE(71706)); Value len_50037 = get(t107429, NM(11), SITE(71707)); Value d_50038 = get(t107429, NM(766), SITE(71708)); Value things20_50039 = get(t107429, NM(1344), SITE(71709)); Value t107430 = get(t107429, NM(859), SITE(71710)); if (t107430.undef()) t107430 = Value(0.0); Value pump_50040 = t107430; Value inside11_50041 = get(t107429, NM(961), SITE(71711)); 
double mid6_50042 = (num(s2_50034) - num(d_50038));
if (less(dt_50036, Value(0.0), 1)) {
{
(void)({ const Value t107431 = self; const Value t107433 = get(t107431, NM(75), SITE(71712)); const Value t107434 = add(t107433, Value(({ double t107436 = ({ double t107435 = ((num(v_50035) - num(get(self, NM(1181), SITE(71713)))) / num(dt_50036)); (t107435 - num(get(self, NM(75), SITE(71714)))); }); (t107436 * (1.0 - std::exp(((-num(dt_50036)) / 0.15)))); }))); set(t107431, NM(75), t107434, SITE(71715)); t107434; });
(void)({ const Value t107437 = v_50035; set(self, NM(1181), t107437, SITE(71716)); t107437; });
}
}
if (((!truthy(inside11_50041) && less(({ const Value t107438[] = {Value(({ Value t107439 = get(self, NM(832), SITE(71717)); (num(t107439) - num(get(G.STOP_553, NM(833), SITE(71718)))); }))}; call(G.abs4_854, undefined, t107438, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(576), SITE(71719))))) {
{
(void)({ const Value t107440 = get(G.STOP_553, NM(833), SITE(71720)); set(self, NM(832), t107440, SITE(71721)); t107440; });
(void)({ const Value t107441 = TX(6226); set(self, NM(498), t107441, SITE(71722)); t107441; });
return Value(0.0);
}
}
Value V3_50043 = ({ const Value t107442[] = {v_50035}; call(G.abs4_854, undefined, t107442, uint32_t(1)); }); Value o_50044 = made(SHAPE(1329), {s2_50034, get(self, NM(832), SITE(71723)), get(self, NM(576), SITE(71724)), len_50037, V3_50043, Value(1.9)});
Value tightest_50045 = undefined;
if (truthy(({ const bool t107443 = less(V3_50043, Value(0.02), 1); !t107443 ? Value(t107443) : lengthOf(things20_50039, SITE(71725)); }))) {
{
bool flip4_50047 = less(v_50035, Value(0.0), 0); Value T4_50048 = (flip4_50047 ? ({ const Value t107444 = things20_50039; ({ const Value t107445[] = {Value(function(w7613, "", 1, {Value(mid6_50042)}, 2))}; invoke(t107444, NM(41), SITE(71726), t107445, uint32_t(1)); }); }) : things20_50039); Value q3_50049 = (flip4_50047 ? ({ Obj* t107446 = object(3); copyInto(t107446, o_50044); t107446->put(NM(64), Value(((2.0 * mid6_50042) - num(s2_50034)))); t107446->put(NM(576), Value((-num(get(o_50044, NM(576), SITE(71727)))))); Value{t107446}; }) : o_50044); double far6_50050 = ({ double t107447 = (9.0 + (num(V3_50043) * 3.0)); (t107447 + ((num(V3_50043) * num(V3_50043)) / 5.0)); }); Value n3_50052 = ({ const Value t107448[] = {len_50037, Value(1.9)}; call(G.need_885, undefined, t107448, uint32_t(2)); }); bool slow4_50053 = (({ Value t107450 = get(self, NM(75), SITE(71728)); (num(t107450) * num(({ const Value t107449[] = {v_50035}; call(G.sign_861, undefined, t107449, uint32_t(1)); }))); }) < (-0.12)); double halt_50054 = (slow4_50053 ? ({ double t107453 = (num(V3_50043) * num(V3_50043)); (t107453 / ({ double t107452 = (2.0 * (-num(get(self, NM(75), SITE(71729))))); (t107452 * num(({ const Value t107451[] = {v_50035}; call(G.sign_861, undefined, t107451, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now3_50055 = f7614(get(self, NM(498), SITE(71730)), q3_50049, mid6_50042, T4_50048, far6_50050); Value trig_50056 = ({ const Value t107454[] = {({ Value t107455 = add(n3_50052, Value(0.5)); add(t107455, Value((num(V3_50043) * 1.2))); }), Value((less(V3_50043, Value(4.0), 1) ? ((2.0 * num(({ const Value t107456[] = {Value(((0.6 * num(V3_50043)) * num(V3_50043)))}; call(G.sqrt4_860, undefined, t107456, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_858, undefined, t107454, uint32_t(2)); });
if (!equal(get(self, NM(498), SITE(71731)), TX(6226))) {
{
Value h5_50060 = f7614(TX(6226), q3_50049, mid6_50042, T4_50048, far6_50050);
if ((!truthy(get(h5_50060, NM(836), SITE(71732))) || (({ Value t107458 = get(h5_50060, NM(450), SITE(71733)); less(t107458, ({ const Value t107457[] = {add(n3_50052, Value(5.0)), add(trig_50056, Value(4.0))}; call(G.max5_858, undefined, t107457, uint32_t(2)); }), 1); }) && ({ Value t107459 = get(h5_50060, NM(450), SITE(71734)); less(t107459, Value((num(get(now3_50055, NM(450), SITE(71735))) - 1.0)), 1); })))) {
(void)({ const Value t107460 = TX(6226); set(self, NM(498), t107460, SITE(71736)); t107460; });
}
}
}
if (truthy(({ const Value t107463 = ({ const Value t107462 = ({ const Value t107461 = get(now3_50055, NM(836), SITE(71737)); !truthy(t107461) ? t107461 : Value(less(get(now3_50055, NM(450), SITE(71738)), trig_50056, 0)); }); !truthy(t107462) ? t107462 : Value(!(halt_50054 < (num(get(now3_50055, NM(450), SITE(71739))) - 0.2))); }); !truthy(t107463) ? t107463 : Value(!((((slow4_50053 && !flip4_50047) && less(pump_50040, Value((-0.4)), 1)) && less(pump_50040, get(now3_50055, NM(450), SITE(71740)), 0)) && less(V3_50043, Value(5.0), 0))); }))) {
{
Value l_50061 = element(({ const Value t107468 = ({ const Value t107466 = ({ const Value t107464 = listed({TX(6226), TX(1506), TX(1623)}); ({ const Value t107465[] = {Value(function(w7615, "", 1, {self}, 2))}; invoke(t107464, NM(4), SITE(71741), t107465, uint32_t(1)); }); }); ({ const Value t107467[] = {Value(function(w7616, "", 1, {q3_50049, Value(mid6_50042), T4_50048, Value(far6_50050)}, 2))}; invoke(t107466, NM(41), SITE(71742), t107467, uint32_t(1)); }); }); ({ const Value t107469[] = {Value(function(w7617, "", 2, {}, 2))}; invoke(t107468, NM(21), SITE(71743), t107469, uint32_t(1)); }); }), 0.0);
if (({ Value t107470 = element(l_50061, 1.0); less(t107470, add(get(now3_50055, NM(450), SITE(71744)), Value(1.5)), 1); })) {
(void)({ const Value t107471 = element(l_50061, 0.0); set(self, NM(498), t107471, SITE(71745)); t107471; });
} else {
if (equal(get(self, NM(498), SITE(71746)), TX(6226))) {
(void)({ const Value t107472 = TX(1506); set(self, NM(498), t107472, SITE(71747)); t107472; });
}
}
}
}
Value h4_50057 = f714(q3_50049, ({ Value t107473 = G.YARD_862; element(t107473, get(self, NM(498), SITE(71748))); }), Value(mid6_50042), T4_50048, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t107474 = get(h4_50057, NM(836), SITE(71749)); !truthy(t107474) ? t107474 : Value(less(get(h4_50057, NM(450), SITE(71750)), Value(5.0), 0)); }))) {
(void)(tightest_50045 = ({ const Value t107475[] = {Value(1.1), Value((({ Value t107478 = ({ const Value t107476[] = {len_50037}; call(G.tight_876, undefined, t107476, uint32_t(1)); }); (num(t107478) * num(({ const Value t107477[] = {Value((num(add(get(h4_50057, NM(450), SITE(71751)), Value(0.4))) / num(n3_50052)))}; call(G.clamp01_889, undefined, t107477, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_858, undefined, t107475, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things20_50039, SITE(71752)))) {
(void)({ const Value t107479 = TX(6226); set(self, NM(498), t107479, SITE(71753)); t107479; });
}
}
Value q2_50046 = made(SHAPE(1330), {s2_50034, get(self, NM(832), SITE(71754)), get(self, NM(576), SITE(71755))});
if (less(V3_50043, Value(0.0), 1)) {
(void)({ Value t107481 = ({ Value t107480 = G.YARD_862; element(t107480, get(self, NM(498), SITE(71756))); }); double t107482 = (num(v_50035) * num(dt_50036)); f713(q2_50046, t107481, Value(t107482), V3_50043, len_50037, Value(5.0), tightest_50045); });
}
(void)({ const Value t107483 = get(q2_50046, NM(832), SITE(71757)); set(self, NM(832), t107483, SITE(71758)); t107483; });
(void)({ const Value t107484 = get(q2_50046, NM(576), SITE(71759)); set(self, NM(576), t107484, SITE(71760)); t107484; });
return Value(({ Value t107485 = get(self, NM(832), SITE(71761)); (num(t107485) - num(get(G.STOP_553, NM(833), SITE(71762)))); }));
}
// function 26730
Value w7616(const Call& c) { (void)c;   const Value q3_50049 = c.fn->held_()[0]; const double mid6_50042 = num(c.fn->held_()[1]); const Value T4_50048 = c.fn->held_()[2]; const double far6_50050 = num(c.fn->held_()[3]);  Value q4_50063 = c[0]; 
return listed({q4_50063, get(f7614(q4_50063, q3_50049, mid6_50042, T4_50048, far6_50050), NM(450), SITE(71769))});
}
// on13 27973
Value f7717(Value g_50341) { 
(void)({ const bool t108891 = true; set(g_50341, NM(908), Value(t108891), SITE(73037)); t108891; });
(void)({ const bool t108894 = ({ const bool t108893 = ({ const bool t108892 = false; set(g_50341, NM(519), Value(t108892), SITE(73038)); t108892; }); set(g_50341, NM(1254), Value(t108893), SITE(73039)); t108893; }); set(g_50341, NM(479), Value(t108894), SITE(73040)); t108894; });
return undefined;
}
// low2 28236
Value w7734(const Call& c) { (void)c;     Value g_50459 = c[0]; 
double y_50460 = 1.0;
for (Walk t108994((truthy(get(g_50459, NM(194), SITE(73150))) ? ({ const Value t108996 = get(g_50459, NM(194), SITE(73148)); invoke(t108996, NM(618), SITE(73149), nullptr, uint32_t(0)); }) : g_50459)); t108994.next();) { const Value t108995 = listOf(t108994.now()); Value a2_50461 = element(t108995, 0.0); Value b_50462 = element(t108995, 1.0);
if ((std::fabs(num(a2_50461)) > 0.035)) {
(void)(y_50460 = Jmin(y_50460, num(b_50462)));
}
}
return Value(y_50460);
}
// function 28438
Value w7743(const Call& c) { (void)c;   const Value S37_50500 = c.fn->held_()[0]; const Value v_50506 = c.fn->held_()[1];  Value c2_50516 = c[0]; 
return ({ const Value t109154 = Value(function(w7744, "", 0, {S37_50500, c2_50516, v_50506}, 0)); call(t109154, undefined, nullptr, uint32_t(0)); });
}
// function 32627
static Sleeper g7807(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50678 = c[0]; 
Value a2_50679 = ({ const Value t109933 = S37_50678; ({ const Value t109934[] = {({ const Value t109935 = S37_50678; ({ const Value t109936[] = {TX(897), TX(669)}; invoke(t109935, NM(899), SITE(73830), t109936, uint32_t(2)); }); }), ({ const Value t109937 = S37_50678; ({ const Value t109938[] = {TX(35), TX(32)}; invoke(t109937, NM(899), SITE(73831), t109938, uint32_t(2)); }); })}; invoke(t109933, NM(900), SITE(73832), t109934, uint32_t(2)); }); }); Value c2_50680 = ({ const Value t109939 = S37_50678; ({ const Value t109940[] = {TX(6261), ({ Value t109941 = get(a2_50679, NM(0), SITE(73833)); add(t109941, Value((num(get(a2_50679, NM(96), SITE(73834))) * 0.5))); }), Value((num(get(S37_50678, NM(88), SITE(73835))) - 0.05)), made(SHAPE(916), {({ const Value t109942 = S37_50678; ({ const Value t109943[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t109942, NM(899), SITE(73836), t109943, uint32_t(3)); }); })})}; invoke(t109939, NM(907), SITE(73837), t109940, uint32_t(4)); }); });
(void)({ const double t109944 = 1.0; set(a2_50679, NM(619), Value(t109944), SITE(73838)); t109944; });
Value push_50681 = Value(function(w7808, "push", 1, {a2_50679, S37_50678, c2_50680}, 0));
(void)({ const Value t109945 = S37_50678; ({ const Value t109946[] = {TX(2038), Value((-24.0)), a2_50679}; invoke(t109945, NM(882), SITE(73839), t109946, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t109947[] = {Value((num(get(get(S37_50678, NM(909), SITE(73840)), NM(839), SITE(73841))) - 0.8))}; call(push_50681, undefined, t109947, uint32_t(1)); })});
(void)(co_await Each{({ const Value t109948 = a2_50679; ({ const Value t109949[] = {TX(672), Value(2.4)}; invoke(t109948, NM(902), SITE(73842), t109949, uint32_t(2)); }); })});
(void)({ const bool t109950 = true; set(c2_50680, NM(908), Value(t109950), SITE(73843)); t109950; });
(void)(co_await Each{({ const Value t109951 = a2_50679; invoke(t109951, NM(426), SITE(73844), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7807(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7807(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33477
Value w7885(const Call& c) { (void)c;     Value a2_50909 = c[0]; 
return Value(({ const double t111692 = 1.0; set(a2_50909, NM(96), Value(t111692), SITE(75073)); t111692; }));
}
// moonFits 33557
Value w7893(const Call& c) { Globals& G = *now_; (void)c;     Value p_50927 = c[0]; Value N8_50928 = c[1]; 
return (truthy(get(N8_50928, NM(470), SITE(75177))) ? ({ const bool t111834 = !truthy(get(p_50927, NM(897), SITE(75164))); !t111834 ? Value(t111834) : ({ const Value t111833 = ({ const Value t111822 = get(p_50927, NM(299), SITE(75165)); truthy(t111822) ? t111822 : ({ Value t111819; t111819 = ({ const Value t111820 = get(p_50927, NM(880), SITE(75166)); if (t111820.none()) goto L111818; ({ const Value t111821[] = {TX(43)}; invoke(t111820, NM(249), SITE(75167), t111821, uint32_t(1)); }); }); L111818: t111819; }); }); truthy(t111833) ? t111833 : ({ const bool t111832 = (!truthy(get(p_50927, NM(880), SITE(75168))) && !truthy(({ const Value t111823 = G.AWAY_994; ({ const Value t111824[] = {get(p_50927, NM(1), SITE(75169))}; invoke(t111823, NM(10), SITE(75170), t111824, uint32_t(1)); }); }))); !t111832 ? Value(t111832) : ({ const bool t111831 = !truthy(({ Value t111826; t111826 = ({ const Value t111827 = get(p_50927, NM(929), SITE(75171)); if (t111827.none()) goto L111825; ({ const Value t111828[] = {TX(43)}; invoke(t111827, NM(249), SITE(75172), t111828, uint32_t(1)); }); }); L111825: t111826; })); t111831 ? Value(t111831) : ({ const Value t111829 = G.AIRY_993; ({ const Value t111830[] = {get(p_50927, NM(1), SITE(75173))}; invoke(t111829, NM(10), SITE(75174), t111830, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_50927, NM(299), SITE(75175))) && !truthy(get(p_50927, NM(470), SITE(75176))))));
}
// shut3 34773
Value f7969(Value x_51181, Value z_51182, Value L2_51170, Value a2_51167, Value w_51171, Value h4_51172) { Globals& G = *now_; 
return ({ const Value t112672 = ({ const Value t112670[] = {L2_51170, a2_51167, x_51181, z_51182, made(SHAPE(1354), {Value(false)})}; call(G.touch_5592, undefined, t112670, uint32_t(5)); }); truthy(t112672) ? t112672 : ({ const Value t112671[] = {L2_51170, x_51181, z_51182, Value((num(w_51171) * 0.8)), h4_51172}; call(G.deepIn_1017, undefined, t112671, uint32_t(5)); }); });
}
// step 34840
Value w7976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_51212 = c[0]; 
Value dt_51213 = ({ const Value t112721[] = {Value(({ Value t112723 = get(st4_51212, NM(105), SITE(75939)); (num(t112723) - num(({ const Value t112722 = get(self, NM(105), SITE(75940)); !t112722.none() ? t112722 : get(st4_51212, NM(105), SITE(75941)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp5_1027, undefined, t112721, uint32_t(3)); });
(void)({ const Value t112724 = get(st4_51212, NM(105), SITE(75942)); set(self, NM(105), t112724, SITE(75943)); t112724; });
(void)({ const Value t112725 = get(st4_51212, NM(909), SITE(75944)); set(self, NM(909), t112725, SITE(75945)); t112725; });
(void)({ const Value t112727 = ({ const Value t112726 = get(st4_51212, NM(919), SITE(75946)); truthy(t112726) ? t112726 : get(self, NM(919), SITE(75947)); }); set(self, NM(919), t112727, SITE(75948)); t112727; });
Value far6_51214 = ({ const Value t112728 = get(st4_51212, NM(296), SITE(75949)); !truthy(t112728) ? t112728 : Value((less(element(get(st4_51212, NM(296), SITE(75950)), 0.0), Value(45.0), 1) || less(element(get(st4_51212, NM(296), SITE(75951)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_51212, NM(296), SITE(75952)))) {
(void)({ const Value t112731 = (truthy(({ const bool t112730 = ({ Value t112729 = get(st4_51212, NM(783), SITE(75955)); equal(t112729, ({ 0.0; undefined; })); }); t112730 ? Value(t112730) : far6_51214; })) ? null : made(SHAPE(1375), {get(st4_51212, NM(783), SITE(75953)), get(st4_51212, NM(257), SITE(75954))})); set(self, NM(783), t112731, SITE(75956)); t112731; });
}
(void)({ const Value t112732 = (truthy(far6_51214) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_51212, NM(296), SITE(75957))); set(self, NM(296), t112732, SITE(75958)); t112732; });
(void)({ const Value t112735 = (truthy(({ const Value t112734 = get(st4_51212, NM(825), SITE(75960)); !truthy(t112734) ? t112734 : Value(less(({ const Value t112733[] = {get(get(st4_51212, NM(825), SITE(75961)), NM(0), SITE(75962))}; call(G.abs7_1023, undefined, t112733, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_51212, NM(825), SITE(75959)) : null); set(self, NM(825), t112735, SITE(75963)); t112735; });
if (!truthy(get(st4_51212, NM(909), SITE(75964)))) {
{
if (truthy(({ const Value t112736 = lengthOf(get(self, NM(2675), SITE(75965)), SITE(75966)); truthy(t112736) ? t112736 : lengthOf(get(self, NM(37), SITE(75967)), SITE(75968)); }))) {
(void)({ const Value t112737 = self; invoke(t112737, NM(161), SITE(75969), nullptr, uint32_t(0)); });
}
(void)({ const Value t112738 = null; set(self, NM(1181), t112738, SITE(75970)); t112738; });
return undefined;
}
}
if (({ Value t112739 = get(self, NM(1181), SITE(75971)); !equal(t112739, get(get(st4_51212, NM(909), SITE(75972)), NM(64), SITE(75973))); })) {
{
(void)({ const Value t112740 = self; invoke(t112740, NM(161), SITE(75974), nullptr, uint32_t(0)); });
(void)({ const Value t112741 = get(get(st4_51212, NM(909), SITE(75975)), NM(64), SITE(75976)); set(self, NM(1181), t112741, SITE(75977)); t112741; });
(void)({ const double t112742 = 0.0; set(self, NM(2676), Value(t112742), SITE(75978)); t112742; });
(void)({ const Value t112743 = self; invoke(t112743, NM(912), SITE(75979), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_51213)) {
return undefined;
}
(void)({ const Value t112744 = self; const Value t112746 = get(t112744, NM(104), SITE(75980)); const Value t112747 = add(t112746, dt_51213); set(t112744, NM(104), t112747, SITE(75981)); t112747; });
if (truthy(get(st4_51212, NM(102), SITE(75982)))) {
(void)({ const Value t112748 = self; const Value t112750 = get(t112748, NM(2676), SITE(75983)); const Value t112751 = add(t112750, dt_51213); set(t112748, NM(2676), t112751, SITE(75984)); t112751; });
} else {
if (less(({ const Value t112752[] = {get(st4_51212, NM(150), SITE(75985))}; call(G.abs7_1023, undefined, t112752, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t112754 = ({ const Value t112753[] = {Value(0.0), Value((num(get(self, NM(2676), SITE(75986))) - num(dt_51213)))}; call(G.max8_1022, undefined, t112753, uint32_t(2)); }); set(self, NM(2676), t112754, SITE(75987)); t112754; });
}
}
for (Walk t112755(get(get(self, NM(1382), SITE(75988)), NM(168), SITE(75989))); t112755.next();) { Value g_51215 = t112755.now();
if (truthy(({ const Value t112756 = get(g_51215, NM(1254), SITE(75990)); !truthy(t112756) ? t112756 : Value(less(get(g_51215, NM(104), SITE(75991)), Value(0.8), 3)); }))) {
{
(void)({ const bool t112757 = false; set(g_51215, NM(1254), Value(t112757), SITE(75992)); t112757; });
(void)({ const Value t112761 = ({ const Value t112758[] = {({ const Value t112759 = get(self, NM(275), SITE(75993)); truthy(t112759) ? t112759 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t112760 = self; invoke(t112760, NM(1250), SITE(75994), nullptr, uint32_t(0)); })))))}; call(G.max8_1022, undefined, t112758, uint32_t(2)); }); set(self, NM(275), t112761, SITE(75995)); t112761; });
Value S37_51216 = ({ const Value t112762[] = {self, made(SHAPE(1376), {TX(6305), Value(0.0), Value(true)}), made(SHAPE(191), {Value(({ Value t112763 = get(g_51215, NM(64), SITE(75996)); (num(t112763) - num(get(get(st4_51212, NM(909), SITE(75997)), NM(64), SITE(75998)))); })), Value((30.0 - num(get(g_51215, NM(833), SITE(75999)))))})}; construct(G.Scene_1037, t112762, uint32_t(3)); });
(void)({ const Value t112764 = get(S37_51216, NM(1375), SITE(76000)); ({ const Value t112765[] = {g_51215}; invoke(t112764, NM(5), SITE(76001), t112765, uint32_t(1)); }); });
(void)({ const Value t112766 = S37_51216; set(g_51215, NM(2141), t112766, SITE(76002)); t112766; });
(void)({ const Value t112767 = self; ({ const Value t112768[] = {S37_51216, ({ const Value t112769[] = {S37_51216, ({ const Value t112770 = S37_51216; ({ const Value t112771[] = {g_51215}; invoke(t112770, NM(2672), SITE(76003), t112771, uint32_t(1)); }); })}; call(G.visit_5580, undefined, t112769, uint32_t(2)); })}; invoke(t112767, NM(311), SITE(76004), t112768, uint32_t(2)); }); });
}
}
}
{ Value i_51217 = lengthOf(get(self, NM(2675), SITE(76005)), SITE(76006));
for (; truthy(({ const double t112773 = num(i_51217); i_51217 = Value((t112773 - 1.0)); t112773; })); ) {
{
Value S37_51218 = ({ Value t112774 = get(self, NM(2675), SITE(76007)); element(t112774, i_51217); });
Value on13_51219 = undefined;
{ try {
(void)(on13_51219 = ({ const Value t112776 = S37_51218; ({ const Value t112777[] = {dt_51213}; invoke(t112776, NM(376), SITE(76008), t112777, uint32_t(1)); }); }));
}
 catch (Thrown& t112775) { (void)t112775; Value e_51220 = t112775.v;
(void)(on13_51219 = Value(false));
if (truthy(get(self, NM(2677), SITE(76009)))) {
throw Thrown{({ const Value t112778 = global(NM(2), SITE(76010)); ({ const Value t112779[] = {e_51220, made(SHAPE(1377), {get(get(S37_51218, NM(869), SITE(76011)), NM(1), SITE(76012))})}; invoke(t112778, NM(406), SITE(76013), t112779, uint32_t(2)); }); })};
}
(void)({ const Value t112780 = global(NM(2184), SITE(76014)); ({ const Value t112781[] = {TX(6306), get(get(S37_51218, NM(869), SITE(76015)), NM(1), SITE(76016)), e_51220}; invoke(t112780, NM(58), SITE(76017), t112781, uint32_t(3)); }); });
} }
if (!truthy(on13_51219)) {
(void)({ const Value t112782 = self; ({ const Value t112783[] = {S37_51218}; invoke(t112782, NM(65), SITE(76018), t112783, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(398), SITE(76019)))) {
{
(void)({ const Value t112784 = get(self, NM(398), SITE(76020)); ({ const Value t112785[] = {dt_51213}; invoke(t112784, NM(376), SITE(76021), t112785, uint32_t(1)); }); });
{ try {
(void)({ const Value t112787 = get(self, NM(2678), SITE(76022)); ({ const Value t112788[] = {dt_51213}; invoke(t112787, NM(376), SITE(76023), t112788, uint32_t(1)); }); });
}
 catch (Thrown& t112786) { (void)t112786; Value e_51221 = t112786.v;
if (truthy(get(self, NM(2677), SITE(76024)))) {
throw Thrown{({ const Value t112789 = global(NM(2), SITE(76025)); ({ const Value t112790[] = {e_51221, made(SHAPE(1377), {TX(1126)})}; invoke(t112789, NM(406), SITE(76026), t112790, uint32_t(2)); }); })};
}
(void)({ const Value t112791 = global(NM(2184), SITE(76027)); ({ const Value t112792[] = {TX(1126), e_51221}; invoke(t112791, NM(58), SITE(76028), t112792, uint32_t(2)); }); });
(void)({ const Value t112794 = ({ const Value t112793 = null; set(self, NM(398), t112793, SITE(76029)); t112793; }); set(self, NM(2678), t112794, SITE(76030)); t112794; });
} }
}
}
(void)({ const Value t112797 = ({ const Value t112795 = get(self, NM(37), SITE(76031)); ({ const Value t112796[] = {Value(function(w7977, "", 1, {self}, 2))}; invoke(t112795, NM(4), SITE(76032), t112796, uint32_t(1)); }); }); set(self, NM(37), t112797, SITE(76033)); t112797; });
(void)({ const bool t112798 = false; set(get(self, NM(1382), SITE(76034)), NM(450), Value(t112798), SITE(76035)); t112798; });
if (truthy(({ const Value t112799 = get(st4_51212, NM(102), SITE(76036)); !truthy(t112799) ? t112799 : Value(less(get(self, NM(2676), SITE(76037)), Value(1.5), 1)); }))) {
(void)({ const Value t112800 = self; ({ const Value t112801[] = {dt_51213}; invoke(t112800, NM(1308), SITE(76038), t112801, uint32_t(1)); }); });
}
for (Walk t112802(get(self, NM(2675), SITE(76039))); t112802.next();) { Value S37_51223 = t112802.now();
for (Walk t112803(get(S37_51223, NM(168), SITE(76040))); t112803.next();) { Value a2_51224 = t112803.now();
if (!truthy(get(a2_51224, NM(2679), SITE(76041)))) {
{
(void)({ const double t112804 = 1.0; set(a2_51224, NM(2679), Value(t112804), SITE(76042)); t112804; });
if (truthy(({ const Value t112806 = ({ const Value t112805 = get(a2_51224, NM(916), SITE(76043)); truthy(t112805) ? t112805 : get(a2_51224, NM(410), SITE(76044)); }); truthy(t112806) ? t112806 : get(a2_51224, NM(931), SITE(76045)); }))) {
continue;
}
double sg_51225 = (({ Value t112808 = get(a2_51224, NM(0), SITE(76046)); less(t112808, Value((num(({ Value t112807 = element(get(self, NM(296), SITE(76047)), 0.0); add(t112807, element(get(self, NM(296), SITE(76048)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_51226 = 0.0;
for (; truthy(({ const bool t112812 = (n3_51226 < 20.0); !t112812 ? Value(t112812) : ({ const Value t112810 = get(get(self, NM(1382), SITE(76049)), NM(168), SITE(76050)); ({ const Value t112811[] = {Value(function(w7978, "", 1, {a2_51224, self}, 2))}; invoke(t112810, NM(8), SITE(76051), t112811, uint32_t(1)); }); }); })); (n3_51226 = (n3_51226 + 1.0))) {
(void)({ const Value t112813 = a2_51224; const Value t112815 = get(t112813, NM(0), SITE(76052)); const Value t112816 = add(t112815, Value((sg_51225 * 0.5))); set(t112813, NM(0), t112816, SITE(76053)); t112816; });
} }
}
}
}
}
return undefined;
}
// pieces 35229
Value w8054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51466 = c[0]; 
Value out8_51467 = Value(array()); Value P14_51468 = get(self, NM(909), SITE(76616));
if (!truthy(P14_51468)) {
return out8_51467;
}
Value at14_51469 = Value(function(w8055, "at14", 1, {P14_51468, K_51466, out8_51467, self}, 2));
for (Walk t113414(get(self, NM(37), SITE(76617))); t113414.next();) { Value a2_51475 = t113414.now();
(void)({ const Value t113415[] = {a2_51475}; call(at14_51469, undefined, t113415, uint32_t(1)); });
}
for (Walk t113416(({ const Value t113417 = self; invoke(t113417, NM(240), SITE(76618), nullptr, uint32_t(0)); })); t113416.next();) { Value a2_51476 = t113416.now();
(void)({ const Value t113418[] = {a2_51476}; call(at14_51469, undefined, t113418, uint32_t(1)); });
}
for (Walk t113419(({ const Value t113420 = self; invoke(t113420, NM(240), SITE(76619), nullptr, uint32_t(0)); })); t113419.next();) { Value a2_51477 = t113419.now();
if (truthy(({ const Value t113425 = ({ const Value t113424 = ({ const Value t113423 = ({ const Value t113422 = ({ const Value t113421 = get(a2_51477, NM(906), SITE(76620)); !truthy(t113421) ? t113421 : get(a2_51477, NM(936), SITE(76621)); }); !truthy(t113422) ? t113422 : Value(!truthy(get(a2_51477, NM(931), SITE(76622)))); }); !truthy(t113423) ? t113423 : Value(!truthy(get(a2_51477, NM(908), SITE(76623)))); }); !truthy(t113424) ? t113424 : Value(!truthy(get(a2_51477, NM(450), SITE(76624)))); }); !truthy(t113425) ? t113425 : Value(!truthy(get(a2_51477, NM(410), SITE(76625)))); }))) {
(void)({ const Value t113426 = out8_51467; ({ const Value t113427[] = {listed({add(get(a2_51477, NM(88), SITE(76626)), Value(0.01)), Value(function(w8057, "", 0, {K_51466, P14_51468, a2_51477}, 2))})}; invoke(t113426, NM(5), SITE(76627), t113427, uint32_t(1)); }); });
}
}
return out8_51467;
}
// see3 37016
Value f8182(double gap3_52293, Value v2_52294, Value L2_52295, Box* t_52291) { 
if (((gap3_52293 < ((-num(L2_52295)) - 0.8)) || less(v2_52294, Value(0.3), 0))) {
return undefined;
}
if ((gap3_52293 < 0.6)) {
{
(void)(t_52291->v = Value(0.0));
return undefined;
}
}
double q2_52296 = (gap3_52293 / num(v2_52294));
if (((((num(v2_52294) * num(v2_52294)) / (2.0 * gap3_52293)) > 6.5) || (q2_52296 < 0.8))) {
(void)(t_52291->v = Value(Jmin(num(t_52291->v), q2_52296)));
}
return undefined;
}
// function 41306
Value w8260(const Call& c) { (void)c;   const Value q2_52624 = c.fn->held_()[0]; const Value k_52633 = c.fn->held_()[1];  Value d_52640 = c[0]; Value i_52641 = c[1]; 
return Value((({ Value t115804 = element(element(q2_52624, add(i_52641, Value(1.0))), k_52633); (num(t115804) - num(element(element(q2_52624, i_52641), k_52633))); }) / num(d_52640)));
}
// fires 43252
Value w8345(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1354;
}
// mix 43264
Value w8357(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix5_1329;
}
// line8 43476
Value f8424(Value p_52943, Value wide4_52944, Value f3_52945, Value o_52946, Value out8_52910) { Globals& G = *now_; if (missing(o_52946)) o_52946 = Value(object()); 
if (less(lengthOf(p_52943, SITE(78591)), Value(1.0), 1)) {
{
Value a2_52947 = Value(1000000000000.0); Value b_52948 = Value((-1000000000000.0));
for (Walk t116435(p_52943); t116435.next();) { Value q2_52949 = t116435.now();
{
(void)(a2_52947 = ({ const Value t116436[] = {a2_52947, element(q2_52949, 0.0)}; call(G.min9_1187, undefined, t116436, uint32_t(2)); }));
(void)(b_52948 = ({ const Value t116437[] = {b_52948, element(q2_52949, 0.0)}; call(G.max9_1188, undefined, t116437, uint32_t(2)); }));
}
}
(void)({ const Value t116438 = out8_52910; ({ const Value t116439[] = {({ Obj* t116440 = object(8); t116440->put(NM(104), TX(501)); t116440->put(NM(584), p_52943); t116440->put(NM(30), wide4_52944); t116440->put(NM(166), (equal(Value(kindOf(f3_52945)), TX(1736)) ? listed({f3_52945, f3_52945, f3_52945}) : f3_52945)); t116440->put(NM(75), a2_52947); t116440->put(NM(76), b_52948); t116440->put(NM(447), Value(0.0)); copyInto(t116440, o_52946); Value{t116440}; })}; invoke(t116438, NM(5), SITE(78592), t116439, uint32_t(1)); }); });
}
}
return undefined;
}
Value w8424(const Call& c) { (void)c; const Value out8_52910 = c.fn->held_()[0]; return Value(f8424(c[0], c[1], c[2], c[3], out8_52910)); }
// someLane 43497
double f8433(Value X_52969, Value u_52970, Value w_52911) { Globals& G = *now_; 
const Value t116469 = listOf(f8432(X_52969, w_52911)); Value n3_52971 = element(t116469, 0.0); Value m3_52972 = element(t116469, 1.0); Value q2_52973 = element(t116469, 2.0); double k_52974 = ((num(u_52970) * num(({ Value t116470 = add(n3_52971, m3_52972); add(t116470, Value((0.7 * num(n3_52971)))); }))) - 0.7);
return (((k_52974 < 0.0) || (k_52974 < 1.0)) ? 0.0 : (less(Value(k_52974), n3_52971, 0) ? ({ double t116472 = G.LANE_32; (t116472 * num(({ const Value t116471[] = {Value(k_52974)}; call(G.floor4_1185, undefined, t116471, uint32_t(1)); }))); }) : ({ double t116478 = ({ Value t116474 = ({ const Value t116473[] = {q2_52973}; call(G.base_39, undefined, t116473, uint32_t(1)); }); (num(t116474) - G.OURS_33); }); (t116478 + ({ double t116477 = G.LANE_32; (t116477 * num(({ const Value t116475[] = {Value((num(m3_52972) - 1.0)), ({ const Value t116476[] = {Value((k_52974 - num(n3_52971)))}; call(G.floor4_1185, undefined, t116476, uint32_t(1)); })}; call(G.min9_1187, undefined, t116475, uint32_t(2)); }))); })); })));
}
Value w8433(const Call& c) { (void)c; const Value w_52911 = c.fn->held_()[0]; return Value(f8433(c[0], c[1], w_52911)); }
// bumps 43743
Value w8471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_53214 = c[0]; Value b_53215 = c[1]; 
Value out8_53216 = Value(array());
{ Box* j_53217 = box(({ const Value t116911[] = {Value((num(a2_53214) / G.CELL7_1181))}; call(G.floor4_1185, undefined, t116911, uint32_t(1)); }));
for (bool t116910 = false;; t116910 = true) { if (t116910) { j_53217 = box(j_53217->v); (j_53217->v = Value((num(j_53217->v) + 1.0)));
 } if (!less(Value(({ Value t116912 = j_53217->v; (num(t116912) * G.CELL7_1181); })), b_53215, 0)) break;
for (Walk t116913(({ const Value t116914 = self; ({ const Value t116915[] = {get(self, NM(777), SITE(78700)), j_53217->v, Value(function(w8472, "", 0, {Value(reinterpret_cast<uint64_t>(j_53217), 0), self}, 2)), Value(200.0)}; invoke(t116914, NM(619), SITE(78701), t116915, uint32_t(4)); }); })); t116913.next();) { Value s2_53225 = t116913.now();
if (((less(s2_53225, a2_53214, 3) && less(s2_53225, b_53215, 0)) && (!truthy(lengthOf(out8_53216, SITE(78702))) || ((num(s2_53225) - num(({ const Value t116916 = out8_53216; ({ const Value t116917[] = {Value((-1.0))}; invoke(t116916, NM(6), SITE(78703), t116917, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t116918 = out8_53216; ({ const Value t116919[] = {s2_53225}; invoke(t116918, NM(5), SITE(78704), t116919, uint32_t(1)); }); });
}
}
} }
return out8_53216;
}
// arc 44152
Value w8502(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53428 = c[0]; Value seed2_53429 = c[1]; Value ph_53430 = c[2]; 
Value r_53431 = ({ const Value t117215[] = {seed2_53429, Value(19.0)}; call(G.dice3_1225, undefined, t117215, uint32_t(2)); }); Value s2_53432 = ({ const Value t117216[] = {seed2_53429, Value(6.0)}; call(G.hash_29, undefined, t117216, uint32_t(2)); }); double mid6_53433 = (num(W8_53428) * num(({ const Value t117217[] = {Value(0.35), Value(0.65)}; call(r_53431, undefined, t117217, uint32_t(2)); }))); Value bow4_53434 = ({ const Value t117218[] = {Value(0.24), Value(0.36)}; call(r_53431, undefined, t117218, uint32_t(2)); }); Value tilt2_53435 = ({ const Value t117219[] = {Value((-0.1)), Value(0.1)}; call(r_53431, undefined, t117219, uint32_t(2)); }); Value steps3_53436 = ({ const Value t117220[] = {Value(2.2), Value(3.4)}; call(r_53431, undefined, t117220, uint32_t(2)); });
return Value(function(w8503, "", 2, {Value(mid6_53433), W8_53428, s2_53432, ph_53430, bow4_53434, tilt2_53435, steps3_53436}, 2));
}
// function 44337
Value w8528(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_53717 = c.fn->held_()[0]; const Value s1_53718 = c.fn->held_()[1]; const Value ph_53711 = c.fn->held_()[2]; const double ca_53714 = num(c.fn->held_()[3]); const double sa_53715 = num(c.fn->held_()[4]); const Value k_53716 = c.fn->held_()[5]; const Value s2_53710 = c.fn->held_()[6];  Value U2_53719 = c[0]; Value Z6_53720 = c[1]; Value lod_53721 = c[2]; 
Value m3_53722 = ({ const Value t117553[] = {add(Value((num(U2_53719) * 0.12)), s0_53717), ({ Value t117554 = add(Value((num(Z6_53720) * 0.12)), s1_53718); add(t117554, Value((num(ph_53711) * 0.003))); })}; call(G.fb_1219, undefined, t117553, uint32_t(2)); }); Value n3_53723 = ({ const Value t117555[] = {add(Value((num(U2_53719) * 0.5)), s1_53718), Value((num(Z6_53720) * 0.5))}; call(G.fb_1219, undefined, t117555, uint32_t(2)); }); double X_53724 = (({ double t117558 = ({ double t117557 = ({ double t117556 = (num(U2_53719) * ca_53714); (t117556 + (num(Z6_53720) * sa_53715)); }); (t117557 + (0.16 * num(m3_53722))); }); (t117558 + (0.06 * num(n3_53723))); }) * num(k_53716)); double Y_53725 = (({ double t117560 = (({ double t117559 = ((-num(U2_53719)) * sa_53715); (t117559 + (num(Z6_53720) * ca_53714)); }) * 0.62); (t117560 + (0.16 * num(m3_53722))); }) * num(k_53716));
double best2_53726 = 0.0; double foot7_53727 = 9.0;
double i_53728 = std::floor(X_53724); double j_53729 = std::floor(Y_53725);
{ double e_53731 = (-1.0);
for (; (e_53731 < 2.0); (e_53731 = (e_53731 + 1.0))) {
{ double q2_53732 = (-1.0);
for (; (q2_53732 < 2.0); (q2_53732 = (q2_53732 + 1.0))) {
{
double cx_53733 = ({ double t117564 = ((i_53728 + q2_53732) + 0.5); (t117564 + (0.62 * (num(({ const Value t117563[] = {s2_53710, Value(41.0), Value((i_53728 + q2_53732)), Value((j_53729 + e_53731))}; call(G.hash_29, undefined, t117563, uint32_t(4)); })) - 0.5))); }); double cy_53734 = ({ double t117566 = ((j_53729 + e_53731) + 0.5); (t117566 + (0.62 * (num(({ const Value t117565[] = {s2_53710, Value(42.0), Value((i_53728 + q2_53732)), Value((j_53729 + e_53731))}; call(G.hash_29, undefined, t117565, uint32_t(4)); })) - 0.5))); }); double R3_53735 = (0.46 + (0.22 * num(({ const Value t117567[] = {s2_53710, Value(43.0), Value((i_53728 + q2_53732)), Value((j_53729 + e_53731))}; call(G.hash_29, undefined, t117567, uint32_t(4)); })))); double d_53736 = ((Jpow((X_53724 - cx_53733), 2.0) + Jpow((Y_53725 - cy_53734), 2.0)) / (R3_53735 * R3_53735));
if ((d_53736 < foot7_53727)) {
(void)(foot7_53727 = d_53736);
}
double h4_53737 = (1.0 - d_53736);
if ((h4_53737 > 0.0)) {
(void)(best2_53726 = Jmax(best2_53726, (R3_53735 * std::sqrt(h4_53737))));
}
}
} }
} }
Value thick_53730 = ({ const Value t117568[] = {({ Value t117570 = ({ const Value t117569[] = {add(Value((num(U2_53719) * 0.1)), s1_53718), add(Value((num(Z6_53720) * 0.1)), s0_53717)}; call(G.fb_1219, undefined, t117569, uint32_t(2)); }); add(t117570, Value((0.3 * num(n3_53723)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_28, undefined, t117568, uint32_t(3)); });
(void)(G.A_1221 = ({ const Value t117571[] = {Value((num(thick_53730) * (0.86 + (0.2 * num(m3_53722)))))}; call(G.clamp_25, undefined, t117571, uint32_t(1)); }));
(void)(G.H2_1222 = Value((((0.42 * best2_53726) * num(lod_53721)) * num(thick_53730))));
(void)(G.O_1223 = ({ const Value t117572[] = {Value(({ double t117575 = ({ double t117574 = (0.3 + ((0.42 * num(({ const Value t117573[] = {Value(foot7_53727), Value(0.45), Value(1.5)}; call(G.ease_28, undefined, t117573, uint32_t(3)); }))) * num(lod_53721))); (t117574 - (0.16 * best2_53726)); }); (t117575 + (0.3 * num(m3_53722))); }))}; call(G.clamp_25, undefined, t117572, uint32_t(1)); }));
return undefined;
}
// deck 44364
Value w8531(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53748 = c[0]; Value ph_53749 = c[1]; Value r_53750 = c[2]; Value p_53751 = c[3]; 
Value a2_53752 = ({ const Value t117588[] = {Value((-0.5)), Value(0.5)}; call(r_53750, undefined, t117588, uint32_t(2)); }); double ca_53753 = std::cos(num(a2_53752)); double sa_53754 = std::sin(num(a2_53752)); Value s0_53755 = ({ const Value t117589[] = {s2_53748, Value(7.0)}; call(G.hash_29, undefined, t117589, uint32_t(2)); }); Value s1_53756 = ({ const Value t117590[] = {s2_53748, Value(8.0)}; call(G.hash_29, undefined, t117590, uint32_t(2)); }); Value torn_53757 = ({ const Value t117591[] = {Value(0.6), Value(1.25)}; call(r_53750, undefined, t117591, uint32_t(2)); }); Value gap3_53758 = ({ const Value t117592 = get(p_53751, NM(275), SITE(78740)); !t117592.none() ? t117592 : Value(0.12); });
return Value(function(w8532, "", 3, {Value(ca_53753), Value(sa_53754), s0_53755, s1_53756, ph_53749, torn_53757, p_53751, gap3_53758}, 2));
}
// chair 46297
Value w8630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54273 = c[0]; Value e_54274 = c[1]; Value c2_54275 = c[2]; Value P14_54276 = c[3]; Value t_54277 = c[4]; 
(void)({ const Value t119248 = c2_54275; ({ const Value t119249[] = {Value((num(t_54277) * num(get(e_54274, NM(510), SITE(80298)))))}; invoke(t119248, NM(531), SITE(80299), t119249, uint32_t(1)); }); });
(void)({ const Value t119250 = self; ({ const Value t119251[] = {c2_54275, ({ const Value t119252[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_54276, undefined, t119252, uint32_t(1)); }), Value((-0.45))}; invoke(t119250, NM(517), SITE(80300), t119251, uint32_t(3)); }); });
return undefined;
}
// some2 47442
double f8724(Value X_54861, Value world_54817) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t120984[] = {get(world_54817, NM(86), SITE(81670)), Value(2116.0), Value(Jround(num(X_54861)))}; call(G.hash_29, undefined, t120984, uint32_t(3)); }))));
}
Value w8724(const Call& c) { (void)c; const Value world_54817 = c.fn->held_()[0]; return Value(f8724(c[0], world_54817)); }
// mirror 47634
Value w8739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55051 = c[0]; Value front6_55052 = c[1]; Value rear2_55053 = c[2]; Value y_55054 = c[3]; Value m3_55055 = c[4]; 
const Value t121283 = K_55051; needObject(t121283); Value c2_55056 = get(t121283, NM(110), SITE(81939)); Value css11_55057 = get(t121283, NM(198), SITE(81940)); Value LAMP7_55058 = get(t121283, NM(1312), SITE(81941)); Value RED18_55059 = get(t121283, NM(1314), SITE(81942)); Value L2_55060 = get(t121283, NM(154), SITE(81943)); Value here3_55061 = get(t121283, NM(102), SITE(81944)); double a2_55062 = ({ double t121285 = (0.8 * num(({ const Value t121284[] = {Value((num(get(L2_55060, NM(189), SITE(81945))) * 1.2))}; call(G.clamp_25, undefined, t121284, uint32_t(1)); }))); (t121285 * num(get(here3_55061, NM(468), SITE(81946)))); }); double h4_55063 = Jmin(9.0, (0.5 * num(m3_55055))); double wob_55064 = (std::sin(num(add(Value((num(get(K_55051, NM(105), SITE(81947))) * 9.0)), front6_55052))) * 0.5);
for (Walk t121286(listed({listed({front6_55052, LAMP7_55058, Value(0.8)}), listed({rear2_55053, RED18_55059, Value(0.75)})})); t121286.next();) { const Value t121287 = listOf(t121286.now()); Value x_55065 = element(t121287, 0.0); Value col_55066 = element(t121287, 1.0); Value k_55067 = element(t121287, 2.0);
{
Value g_55068 = ({ const Value t121288 = c2_55056; ({ const Value t121289[] = {Value(0.0), y_55054, Value(0.0), add(y_55054, Value(h4_55063))}; invoke(t121288, NM(233), SITE(81948), t121289, uint32_t(4)); }); });
(void)({ const Value t121290 = g_55068; ({ const Value t121291[] = {Value(0.0), ({ const Value t121292[] = {col_55066, Value((num(k_55067) * a2_55062))}; call(css11_55057, undefined, t121292, uint32_t(2)); })}; invoke(t121290, NM(234), SITE(81949), t121291, uint32_t(2)); }); });
(void)({ const Value t121293 = g_55068; ({ const Value t121294[] = {Value(1.0), ({ const Value t121295[] = {col_55066, Value(0.0)}; call(css11_55057, undefined, t121295, uint32_t(2)); })}; invoke(t121293, NM(234), SITE(81950), t121294, uint32_t(2)); }); });
(void)({ const Value t121296 = g_55068; set(c2_55056, NM(49), t121296, SITE(81951)); t121296; });
(void)({ const Value t121297 = c2_55056; ({ const Value t121298[] = {Value(((num(x_55065) - 0.9) + wob_55064)), y_55054, Value(1.8), Value(h4_55063)}; invoke(t121297, NM(243), SITE(81952), t121298, uint32_t(4)); }); });
(void)({ const double t121299 = 0.4; set(c2_55056, NM(163), Value(t121299), SITE(81953)); t121299; });
(void)({ const Value t121300 = c2_55056; ({ const Value t121301[] = {Value(((num(x_55065) - 2.6) + wob_55064)), y_55054, Value(5.2), Value((h4_55063 * 0.7))}; invoke(t121300, NM(243), SITE(81954), t121301, uint32_t(4)); }); });
(void)({ const double t121302 = 1.0; set(c2_55056, NM(163), Value(t121302), SITE(81955)); t121302; });
}
}
return undefined;
}
// fade 48209
Value w8785(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55620 = c[0]; Value f3_55621 = c[1]; 
if (less(a2_55620, Value(0.005), 0)) {
return undefined;
}
Value x_55622 = get(self, NM(0), SITE(82622)); Value was_55623 = get(x_55622, NM(163), SITE(82623));
(void)({ const double t122136 = (num(was_55623) * Jmin(1.0, num(a2_55620))); set(x_55622, NM(163), Value(t122136), SITE(82624)); t122136; });
(void)({ const Value t122137[] = {self}; call(f3_55621, undefined, t122137, uint32_t(1)); });
(void)({ const Value t122138 = was_55623; set(x_55622, NM(163), t122138, SITE(82625)); t122138; });
return undefined;
}
// pipesOf2 49266
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value place8_56046 = c[0]; 
return ({ const Value t123366 = ({ const Value t123365 = element(G.OUT2_1422, place8_56046); !truthy(t123365) ? t123365 : ({ Value t123364 = G.STUBS_1427; element(t123364, element(element(G.OUT2_1422, place8_56046), 0.0)); }); }); truthy(t123366) ? t123366 : get(element(G.ART_1167, place8_56046), NM(1030), SITE(83295)); });
}
// fill 51119
Value w9003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_56441 = c[0]; Value x_56442 = c[1]; Value y_56443 = c[2]; Value turn4_56444 = c[3]; Value paint4_56445 = c[4]; 
const Value t124111 = e_56441; needObject(t124111); Value X_56446 = get(t124111, NM(90), SITE(83809)); Value d_56447 = get(self, NM(766), SITE(83810));
(void)({ const Value t124112 = self; const Value t124114 = get(t124112, NM(37), SITE(83811)); const double t124115 = (num(t124114) - (({ Value t124116 = get(e_56441, NM(747), SITE(83812)); (num(t124116) * num(get(e_56441, NM(186), SITE(83813)))); }) + 40000.0)); set(t124112, NM(37), Value(t124115), SITE(83814)); t124115; });
({ const Value t124117 = self; const Value t124119 = get(t124117, NM(20), SITE(83815)); const double t124120 = (num(t124119) + 1.0); set(t124117, NM(20), Value(t124120), SITE(83816)); t124120; });
(void)({ const Value t124121 = get(self, NM(2779), SITE(83817)); set(e_56441, NM(2779), t124121, SITE(83818)); t124121; });
(void)({ const Value t124122 = get(self, NM(97), SITE(83819)); set(e_56441, NM(6), t124122, SITE(83820)); t124122; });
(void)({ const Value t124123 = X_56446; invoke(t124123, NM(54), SITE(83821), nullptr, uint32_t(0)); });
(void)({ const Value t124124 = X_56446; ({ const Value t124125[] = {d_56447, Value(0.0), Value(0.0), d_56447, Value(({ Value t124126 = get(e_56441, NM(2781), SITE(83822)); (num(t124126) - (num(x_56442) * num(d_56447))); })), Value(({ Value t124127 = get(e_56441, NM(2782), SITE(83823)); (num(t124127) - (num(y_56443) * num(d_56447))); }))}; invoke(t124124, NM(1020), SITE(83824), t124125, uint32_t(6)); }); });
(void)({ const Value t124128 = TX(72); set(X_56446, NM(138), t124128, SITE(83825)); t124128; });
(void)({ const Value t124129 = TX(656); set(X_56446, NM(139), t124129, SITE(83826)); t124129; });
{ Finally fin_124130([&] {
(void)({ const Value t124131 = X_56446; invoke(t124131, NM(61), SITE(83827), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t124132 = f136(X_56446, Value(function(w9004, "", 0, {turn4_56444, X_56446, paint4_56445}, 2))); set(e_56441, NM(479), t124132, SITE(83828)); t124132; });
return Value(!truthy(get(e_56441, NM(479), SITE(83829))));
}
}
}
// function 51279
Value w9006(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_56450 = c.fn->held_()[0]; const Value k_56448 = c.fn->held_()[1];  Value q2_56451 = c[0]; Value i_56452 = c[1]; 
return add(q2_56451, Value(((({ Value t124136 = element(c2_56450, i_56452); (num(t124136) * num(element(G.LAMPS2_1529, i_56452))); }) - num(q2_56451)) * num(k_56448))));
}
// wet3 57555
Value w9234(const Call& c) { (void)c;     Value K_57830 = c[0]; Value i_57831 = c[1]; 
Value R3_57832 = ({ const Value t127439 = get(({ Value t127437 = get(K_57830, NM(351), SITE(85841)); element(t127437, get(K_57830, NM(352), SITE(85842))); }), NM(400), SITE(85843)); truthy(t127439) ? t127439 : get(({ Value t127438 = get(K_57830, NM(351), SITE(85844)); element(t127438, get(K_57830, NM(354), SITE(85845))); }), NM(400), SITE(85846)); });
return ({ const Value t127444 = ({ const Value t127440 = R3_57832; !truthy(t127440) ? t127440 : Value(less(get(i_57831, NM(88), SITE(85847)), Value(70.0), 1)); }); !truthy(t127444) ? t127444 : Value(({ Value t127443 = ({ const Value t127441 = get(K_57830, NM(63), SITE(85848)); ({ const Value t127442[] = {get(i_57831, NM(64), SITE(85849)), get(i_57831, NM(88), SITE(85850))}; invoke(t127441, NM(6), SITE(85851), t127442, uint32_t(2)); }); }); less(t127443, add(get(R3_57832, NM(401), SITE(85852)), Value(0.3)), 0); })); });
}
// snowy3 57844
Value w9268(const Call& c) { (void)c;     Value K_57887 = c[0]; 
return Value(less(get(K_57887, NM(307), SITE(85923)), Value(0.4), 1));
}
// wrestling 58084
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value K_58035 = c[0]; Value q2_58036 = c[1]; Value T4_58037 = c[2]; 
if (!truthy(({ const Value t127833[] = {K_58035}; call(G.out4_1694, undefined, t127833, uint32_t(1)); }))) {
return undefined;
}
Value P14_58038 = f92(K_58035, T4_58037, undefined);
(void)({ const Value t127834 = P14_58038; ({ const Value t127835[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t127834, NM(216), SITE(86103), t127835, uint32_t(5)); }); });
{ double e_58040 = 0.0;
for (; (e_58040 < 9.0); (e_58040 = (e_58040 + 1.0))) {
(void)({ const Value t127837[] = {K_58035, q2_58036, Value(({ double t127838 = ((-8.0) + (e_58040 * 0.8)); (t127838 + ((e_58040 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1208), {Value(((e_58040 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_58035, NM(105), SITE(86104))), 9.0) > 7.4) ? TX(949) : ((Jmod(e_58040, 3.0) == 0.0) ? TX(856) : TX(51)))}), Value(e_58040)}; call(G.one3_1697, undefined, t127837, uint32_t(5)); });
} }
double u_58039 = (std::sin((num(get(K_58035, NM(105), SITE(86105))) * 1.1)) * 0.25);
(void)({ const Value t127839 = K_58035; ({ const Value t127840[] = {Value(((num(get(q2_58036, NM(64), SITE(86106))) - 0.42) + u_58039)), get(q2_58036, NM(88), SITE(86107)), ({ Obj* t127841 = object(5); copyInto(t127841, ({ const Value t127842 = K_58035; ({ const Value t127843[] = {get(q2_58036, NM(92), SITE(86108))}; invoke(t127842, NM(330), SITE(86109), t127843, uint32_t(1)); }); })); t127841->put(NM(112), TX(6884)); t127841->put(NM(113), TX(6885)); t127841->put(NM(96), Value(1.0)); t127841->put(NM(95), TX(615)); Value{t127841}; })}; invoke(t127839, NM(107), SITE(86110), t127840, uint32_t(3)); }); });
(void)({ const Value t127844 = K_58035; ({ const Value t127845[] = {add(add(get(q2_58036, NM(64), SITE(86111)), Value(0.5)), Value(u_58039)), get(q2_58036, NM(88), SITE(86112)), ({ Obj* t127846 = object(5); copyInto(t127846, ({ const Value t127847 = K_58035; ({ const Value t127848[] = {add(get(q2_58036, NM(92), SITE(86113)), Value(4.0))}; invoke(t127847, NM(330), SITE(86114), t127848, uint32_t(1)); }); })); t127846->put(NM(112), TX(6886)); t127846->put(NM(113), TX(6885)); t127846->put(NM(96), Value((-1.0))); t127846->put(NM(95), TX(615)); Value{t127846}; })}; invoke(t127844, NM(107), SITE(86115), t127845, uint32_t(3)); }); });
return undefined;
}
// roped 58152
Value w9302(const Call& c) { Globals& G = *now_; (void)c;     Value K_58077 = c[0]; Value q2_58078 = c[1]; Value T4_58079 = c[2]; 
if (!truthy(({ const Value t127909[] = {K_58077}; call(G.out4_1694, undefined, t127909, uint32_t(1)); }))) {
return undefined;
}
Value g_58080 = ({ const Value t127910[] = {K_58077, Value(60.0), Value(0.8), Value((num(({ const Value t127911 = T4_58079; ({ const Value t127912[] = {Value(1.0)}; invoke(t127911, NM(108), SITE(86149), t127912, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t127910, uint32_t(4)); }); Value P14_58081 = f92(K_58077, T4_58079, undefined); Value l_58082 = Value(array());
{ double e_58084 = 0.0;
for (; (e_58084 < 5.0); (e_58084 = (e_58084 + 1.0))) {
{
double X_58085 = ({ Value t127916 = ({ Value t127914 = get(q2_58078, NM(64), SITE(86150)); add(t127914, get(g_58080, NM(0), SITE(86151))); }); (num(t127916) - (({ Value t127915 = get(g_58080, NM(96), SITE(86152)); (num(t127915) * e_58084); }) * 2.6)); }); const Value t127919 = listOf(({ const Value t127917 = T4_58079; ({ const Value t127918[] = {Value(X_58085)}; invoke(t127917, NM(6), SITE(86153), t127918, uint32_t(1)); }); })); Value x_58086 = element(t127919, 0.0); Value y_58087 = element(t127919, 1.0);
(void)({ const Value t127920 = K_58077; ({ const Value t127921[] = {Value(X_58085), get(q2_58078, NM(88), SITE(86154)), ({ Obj* t127922 = object(6); copyInto(t127922, ({ const Value t127923 = K_58077; ({ const Value t127924[] = {({ Value t127925 = get(q2_58078, NM(92), SITE(86155)); add(t127925, Value(e_58084)); })}; invoke(t127923, NM(330), SITE(86156), t127924, uint32_t(1)); }); })); t127922->put(NM(93), Value(({ double t127926 = (num(get(g_58080, NM(1180), SITE(86157))) * 4.4); (t127926 + e_58084); }))); t127922->put(NM(96), get(g_58080, NM(96), SITE(86158))); t127922->put(NM(10), TX(62)); t127922->put(NM(125), Value(1.0)); t127922->put(NM(126), ({ Value t127927 = listed({TX(6896), TX(6897), TX(6898)}); element(t127927, Jmod(e_58084, 3.0)); })); Value{t127922}; })}; invoke(t127920, NM(107), SITE(86159), t127921, uint32_t(3)); }); });
(void)({ const Value t127928 = l_58082; ({ const Value t127929[] = {listed({x_58086, Value((num(y_58087) - (0.95 * num(get(T4_58079, NM(200), SITE(86160))))))})}; invoke(t127928, NM(5), SITE(86161), t127929, uint32_t(1)); }); });
}
} }
const Value t127930 = K_58077; needObject(t127930); Value c2_58083 = get(t127930, NM(110), SITE(86162));
(void)({ const Value t127931 = c2_58083; invoke(t127931, NM(141), SITE(86163), nullptr, uint32_t(0)); });
(void)({ const Value t127932 = l_58082; ({ const Value t127933[] = {Value(function(w9303, "", 2, {l_58082, c2_58083, T4_58079}, 2))}; invoke(t127932, NM(12), SITE(86164), t127933, uint32_t(1)); }); });
(void)({ const Value t127936 = ({ const Value t127934 = T4_58079; ({ const Value t127935[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t127934, NM(143), SITE(86165), t127935, uint32_t(1)); }); }); set(c2_58083, NM(140), t127936, SITE(86166)); t127936; });
(void)({ const double t127937 = 1.0; set(c2_58083, NM(144), Value(t127937), SITE(86167)); t127937; });
(void)({ const Value t127938 = c2_58083; invoke(t127938, NM(145), SITE(86168), nullptr, uint32_t(0)); });
(void)({ P14_58081; undefined; });
return undefined;
}
// species 58429
Value w9330(const Call& c) { (void)c;     Value r_58209 = c[0]; 
return (less(r_58209, Value(0.4), 0) ? listed({TX(92), Value(10.0), Value(20.0)}) : (less(r_58209, Value(0.85), 0) ? listed({TX(72), Value(6.0), Value(12.0)}) : listed({TX(79), Value(1.2), Value(2.4)})));
}
// ready5 58719
Value w9350(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58272 = c[0]; 
for (Walk t128376(G.KEYS2_1719); t128376.next();) { Value k_58273 = t128376.now();
if (equal(Value(kindOf(element(q2_58272, k_58273))), TX(88))) {
(void)({ const Value t128378 = ({ const Value t128377[] = {element(q2_58272, k_58273)}; call(G.P23_1717, undefined, t128377, uint32_t(1)); }); put(q2_58272, k_58273, t128378); t128378; });
}
}
return q2_58272;
}
// crater 59535
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value K_58577 = c[0]; Value i_58578 = c[1]; Value T4_58579 = c[2]; 
const Value t129051 = T4_58579; needObject(t129051); Value r_58580 = get(t129051, NM(108), SITE(86796)); const Value t129052 = K_58577; needObject(t129052); Value c2_58581 = get(t129052, NM(110), SITE(86797)); Value css11_58582 = get(t129052, NM(198), SITE(86798)); Value mixc14_58583 = get(t129052, NM(199), SITE(86799)); Value L2_58584 = get(t129052, NM(154), SITE(86800)); double m3_58585 = (num(get(T4_58579, NM(200), SITE(86801))) * 1.7); Value P14_58586 = ({ const Value t129053[] = {K_58577, get(T4_58579, NM(90), SITE(86802)), add(get(T4_58579, NM(33), SITE(86803)), Value(2.0)), Value(m3_58585), get(T4_58579, NM(204), SITE(86804))}; call(G.pen4_1730, undefined, t129053, uint32_t(5)); }); double w_58587 = 230.0; double h4_58588 = 78.0; Value col_58589 = ({ const Value t129054[] = {({ const Value t129055[] = {({ const Value t129056 = K_58577; ({ const Value t129057[] = {get(i_58578, NM(88), SITE(86805)), ({ const Value t129058 = L2_58584; ({ const Value t129059[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t129058, NM(237), SITE(86806), t129059, uint32_t(1)); }); })}; invoke(t129056, NM(256), SITE(86807), t129057, uint32_t(2)); }); }), get(L2_58584, NM(63), SITE(86808)), Value(0.2)}; call(mixc14_58583, undefined, t129055, uint32_t(3)); })}; call(css11_58582, undefined, t129054, uint32_t(1)); });
(void)({ const Value t129060 = P14_58586; ({ const Value t129061[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t129062[] = {({ const Value t129063[] = {({ const Value t129064 = K_58577; ({ const Value t129065[] = {get(i_58578, NM(88), SITE(86809)), ({ const Value t129066 = L2_58584; ({ const Value t129067[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t129066, NM(237), SITE(86810), t129067, uint32_t(1)); }); })}; invoke(t129064, NM(256), SITE(86811), t129065, uint32_t(2)); }); }), get(L2_58584, NM(63), SITE(86812)), Value(0.2)}; call(mixc14_58583, undefined, t129063, uint32_t(3)); })}; call(css11_58582, undefined, t129062, uint32_t(1)); }), Value(false)}; invoke(t129060, NM(211), SITE(86813), t129061, uint32_t(3)); }); });
(void)({ const Value t129068 = P14_58586; ({ const Value t129069[] = {listed({listed({Value((-w_58587)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_58588 - 6.0))}), listed({Value((-70.0)), Value(h4_58588)}), listed({Value((-30.0)), Value((h4_58588 - 9.0))}), listed({Value(24.0), Value((h4_58588 - 12.0))}), listed({Value(66.0), Value((h4_58588 - 3.0))}), listed({Value(80.0), Value((h4_58588 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_58587), Value(4.0)})}), col_58589}; invoke(t129068, NM(211), SITE(86814), t129069, uint32_t(2)); }); });
(void)({ const Value t129070 = P14_58586; ({ const Value t129071[] = {listed({listed({Value((-70.0)), Value(h4_58588)}), listed({Value((-30.0)), Value((h4_58588 - 9.0))}), listed({Value(24.0), Value((h4_58588 - 12.0))}), listed({Value(66.0), Value((h4_58588 - 3.0))}), listed({Value(30.0), Value((h4_58588 - 20.0))}), listed({Value((-34.0)), Value((h4_58588 - 17.0))})}), ({ const Value t129072[] = {G.BLACK8_1725, Value(0.35)}; call(css11_58582, undefined, t129072, uint32_t(2)); }), Value(false)}; invoke(t129070, NM(211), SITE(86815), t129071, uint32_t(3)); }); });
Value d_58590 = ({ const Value t129073[] = {K_58577}; call(G.sunSide_1756, undefined, t129073, uint32_t(1)); }); Value l_58591 = Value(array());
{ double e_58592 = 0.0;
for (; (e_58592 < 9.0); (e_58592 = (e_58592 + 1.0))) {
{
double a2_58593 = ((-1.0) + (e_58592 / 4.0));
(void)({ const Value t129075 = l_58591; ({ const Value t129076[] = {listed({listed({Value((a2_58593 * 66.0)), Value((h4_58588 - 12.0))}), listed({Value((a2_58593 * (120.0 + (20.0 * num(({ const Value t129077[] = {Value(e_58592)}; call(r_58580, undefined, t129077, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_58593 * (170.0 + (30.0 * num(({ const Value t129078[] = {Value((e_58592 + 9.0))}; call(r_58580, undefined, t129078, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t129075, NM(5), SITE(86816), t129076, uint32_t(1)); }); });
}
} }
(void)({ const Value t129079 = P14_58586; ({ const Value t129080[] = {l_58591, ({ const Value t129081[] = {G.BLACK8_1725, Value(0.22)}; call(css11_58582, undefined, t129081, uint32_t(2)); }), Value(0.8)}; invoke(t129079, NM(213), SITE(86817), t129080, uint32_t(3)); }); });
(void)({ const Value t129082 = P14_58586; ({ const Value t129083[] = {listed({listed({Value((num(d_58590) * (-6.0))), Value((h4_58588 - 13.0))}), listed({Value((num(d_58590) * (-70.0))), Value((h4_58588 - 4.0))}), listed({Value((num(d_58590) * (-84.0))), Value((h4_58588 - 6.0))}), listed({Value((num(d_58590) * (-150.0))), Value(26.0)}), listed({Value((num(d_58590) * (-w_58587))), Value(4.0)}), listed({Value((num(d_58590) * (-40.0))), Value(6.0)}), listed({Value((num(d_58590) * (-30.0))), Value(40.0)})}), ({ const Value t129084[] = {G.BLACK8_1725, Value((0.26 * num(add(Value(0.3), get(L2_58584, NM(230), SITE(86818))))))}; call(css11_58582, undefined, t129084, uint32_t(2)); }), Value(false)}; invoke(t129082, NM(211), SITE(86819), t129083, uint32_t(3)); }); });
return undefined;
}
// cowboy 59951
Value w9447(const Call& c) { Globals& G = *now_; (void)c;     Value K_58832 = c[0]; Value s2_58833 = c[1]; 
return ({ Obj* t130047 = object(3); copyInto(t130047, ({ const Value t130048 = K_58832; ({ const Value t130049[] = {s2_58833}; invoke(t130048, NM(330), SITE(87440), t130049, uint32_t(1)); }); })); t130047->put(NM(125), Value(2.0)); t130047->put(NM(126), ({ Value t130050 = G.HATS2_1768; element(t130050, Jmod(num(s2_58833), 4.0)); })); Value{t130047}; });
}
// rider4 59952
Value w9448(const Call& c) { Globals& G = *now_; (void)c;     Value K_58834 = c[0]; Value X_58835 = c[1]; Value z_58836 = c[2]; Value dir_58837 = c[3]; Value seed2_58838 = c[4]; Value walk4_58839 = c[5]; 
double m3_58840 = ({ Value t130051 = get(K_58834, NM(166), SITE(87441)); (num(t130051) / num(add(z_58836, get(K_58834, NM(257), SITE(87442))))); }); Value x_58841 = ({ const Value t130052 = K_58834; ({ const Value t130053[] = {X_58835, z_58836}; invoke(t130052, NM(268), SITE(87443), t130053, uint32_t(2)); }); }); Value y_58842 = ({ const Value t130054 = K_58834; ({ const Value t130055[] = {({ const Value t130056 = get(K_58834, NM(63), SITE(87444)); ({ const Value t130057[] = {X_58835, z_58836}; invoke(t130056, NM(6), SITE(87445), t130057, uint32_t(2)); }); }), z_58836}; invoke(t130054, NM(269), SITE(87446), t130055, uint32_t(2)); }); }); Value P14_58843 = ({ const Value t130058[] = {K_58834, x_58841, y_58842, Value(m3_58840), ({ const Value t130059 = K_58834; ({ const Value t130060[] = {get(K_58834, NM(204), SITE(87447)), Value(0.85)}; invoke(t130059, NM(198), SITE(87448), t130060, uint32_t(2)); }); }), dir_58837}; call(G.pen4_1730, undefined, t130058, uint32_t(6)); }); Value o_58844 = ({ const Value t130061 = K_58834; ({ const Value t130062[] = {seed2_58838}; invoke(t130061, NM(330), SITE(87449), t130062, uint32_t(1)); }); }); double bob_58846 = (equal(walk4_58839, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk4_58839) * 2.0)))); const Value t130063 = K_58834; needObject(t130063); Value c2_58847 = get(t130063, NM(110), SITE(87450));
(void)({ const Value t130064 = K_58834; ({ const Value t130065[] = {TX(1926), X_58835, z_58836, made(SHAPE(449), {dir_58837, walk4_58839, Value(((equal(walk4_58839, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_58834, NM(105), SITE(87451))) * 0.13)), seed2_58838))) > 0.3)) ? 1.0 : 0.0)), ({ Value t130066 = listed({TX(6958), TX(430), TX(6959), TX(6960)}); element(t130066, Jmod(num(seed2_58838), 4.0)); }), TX(6961), add(Value((num(get(K_58834, NM(105), SITE(87452))) * 1.4)), seed2_58838)})}; invoke(t130064, NM(926), SITE(87453), t130065, uint32_t(4)); }); });
(void)({ const Value t130067 = TX(72); set(c2_58847, NM(139), t130067, SITE(87454)); t130067; });
Value leg3_58848 = listed({listed({Value(0.02), Value((1.66 + bob_58846))}), listed({Value(0.26), Value((1.22 + bob_58846))}), listed({Value(0.14), Value((0.82 + bob_58846))}), listed({Value(0.3), Value((0.8 + bob_58846))})}); double w_58849 = Jmax(1.3, (0.15 * m3_58840));
(void)({ const Value t130068 = P14_58843; ({ const Value t130069[] = {listed({leg3_58848}), ({ const Value t130070 = K_58834; ({ const Value t130071[] = {get(K_58834, NM(204), SITE(87455)), Value(0.8)}; invoke(t130070, NM(198), SITE(87456), t130071, uint32_t(2)); }); }), Value((w_58849 + 1.4))}; invoke(t130068, NM(213), SITE(87457), t130069, uint32_t(3)); }); });
(void)({ const Value t130072 = P14_58843; ({ const Value t130073[] = {listed({leg3_58848}), f9449(get(o_58844, NM(113), SITE(87458)), K_58834, z_58836), Value(w_58849)}; invoke(t130072, NM(213), SITE(87459), t130073, uint32_t(3)); }); });
(void)({ const Value t130074 = P14_58843; ({ const Value t130075[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_58846))}), listed({Value(0.03), Value((2.2 + bob_58846))})})}), f9449(get(o_58844, NM(112), SITE(87460)), K_58834, z_58836), Value(Jmax(2.0, (0.26 * m3_58840)))}; invoke(t130074, NM(213), SITE(87461), t130075, uint32_t(3)); }); });
(void)({ const Value t130076 = P14_58843; ({ const Value t130077[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_58846))}), listed({Value(0.2), Value((1.86 + bob_58846))}), listed({Value(0.46), Value((1.84 + bob_58846))})})}), f9449(get(o_58844, NM(112), SITE(87462)), K_58834, z_58836), Value(Jmax(1.1, (0.1 * m3_58840)))}; invoke(t130076, NM(213), SITE(87463), t130077, uint32_t(3)); }); });
(void)({ const Value t130078 = P14_58843; ({ const Value t130079[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_58846))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t130080 = K_58834; ({ const Value t130081[] = {get(K_58834, NM(204), SITE(87464)), Value(0.6)}; invoke(t130080, NM(198), SITE(87465), t130081, uint32_t(2)); }); }), Value(0.7)}; invoke(t130078, NM(213), SITE(87466), t130079, uint32_t(3)); }); });
(void)({ const Value t130082 = P14_58843; ({ const Value t130083[] = {Value(0.05), Value((2.4 + bob_58846)), Value(0.125), f9449(get(o_58844, NM(115), SITE(87467)), K_58834, z_58836)}; invoke(t130082, NM(215), SITE(87468), t130083, uint32_t(4)); }); });
(void)({ const Value t130084 = P14_58843; ({ const Value t130085[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_58846))}), listed({Value((-0.08)), Value((2.47 + bob_58846))}), listed({Value((-0.06)), Value((2.66 + bob_58846))}), listed({Value(0.14), Value((2.66 + bob_58846))}), listed({Value(0.17), Value((2.47 + bob_58846))}), listed({Value(0.32), Value((2.45 + bob_58846))}), listed({Value(0.3), Value((2.42 + bob_58846))}), listed({Value((-0.18)), Value((2.42 + bob_58846))})}), f9449(({ Value t130086 = G.HATS2_1768; element(t130086, Jmod(num(seed2_58838), 4.0)); }), K_58834, z_58836), Value((m3_58840 > 6.0))}; invoke(t130084, NM(211), SITE(87469), t130085, uint32_t(3)); }); });
(void)({ const Value t130087 = TX(656); set(c2_58847, NM(139), t130087, SITE(87470)); t130087; });
return undefined;
}
// coyote 60031
Value w9463(const Call& c) { Globals& G = *now_; (void)c;     Value K_58906 = c[0]; Value q2_58907 = c[1]; Value T4_58908 = c[2]; 
Value howls_58909 = ({ const Value t130240[] = {K_58906, ({ const Value t130241 = T4_58908; ({ const Value t130242[] = {Value(5.0)}; invoke(t130241, NM(108), SITE(87584), t130242, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1762, undefined, t130240, uint32_t(4)); });
(void)({ const Value t130243[] = {K_58906, howls_58909, Value(function(w9464, "", 0, {K_58906, q2_58907, T4_58908}, 2))}; call(G.shown_1763, undefined, t130243, uint32_t(3)); });
double span6_58910 = 70.0; double t_58911 = Jmod(num(({ double t130246 = (num(get(K_58906, NM(105), SITE(87585))) * 0.055); add(Value(t130246), ({ const Value t130244 = T4_58908; ({ const Value t130245[] = {Value(1.0)}; invoke(t130244, NM(108), SITE(87586), t130245, uint32_t(1)); }); })); })), 1.0); double go4_58912 = ((t_58911 < 0.4) ? ((t_58911 / 0.4) * 0.5) : ((t_58911 < 0.55) ? 0.5 : (0.5 + (((t_58911 - 0.55) / 0.45) * 0.5)))); bool on13_58913 = ((t_58911 < 0.4) || (t_58911 > 0.55)); double dir_58914 = (less(({ const Value t130247 = T4_58908; ({ const Value t130248[] = {Value(2.0)}; invoke(t130247, NM(108), SITE(87587), t130248, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_58915 = add(get(q2_58907, NM(64), SITE(87588)), Value(((dir_58914 * (go4_58912 - 0.5)) * span6_58910)));
(void)({ const Value t130249[] = {K_58906, Value((1.0 - num(howls_58909))), Value(function(w9465, "", 0, {K_58906, X_58915, q2_58907, Value(dir_58914), Value(on13_58913), Value(go4_58912), Value(span6_58910)}, 2))}; call(G.shown_1763, undefined, t130249, uint32_t(3)); });
return undefined;
}
// room 60476
Value w9504(const Call& c) { (void)c;      
return made(SHAPE(1518), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(81)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// roof 60504
Value w9510(const Call& c) { Globals& G = *now_; (void)c;     Value K_59159 = c[0]; Value i_59160 = c[1]; Value B12_59161 = c[2]; Value T4_59162 = c[3]; Value box10_59163 = c[4]; 
Value P14_59164 = ({ const Value t130936[] = {K_59159, ({ const Value t130937 = B12_59161; ({ const Value t130938[] = {Value(0.0)}; invoke(t130937, NM(90), SITE(88065), t130938, uint32_t(1)); }); }), ({ const Value t130939 = B12_59161; ({ const Value t130940[] = {Value(0.0)}; invoke(t130939, NM(207), SITE(88066), t130940, uint32_t(1)); }); }), get(B12_59161, NM(200), SITE(88067)), get(T4_59162, NM(205), SITE(88068))}; call(G.pen4_1730, undefined, t130936, uint32_t(5)); }); Value F6_59165 = ({ const Value t130941[] = {Value(22.0)}; call(box10_59163, undefined, t130941, uint32_t(1)); }); double y_59166 = 4.5; const Value t130942 = K_59159; needObject(t130942); Value c2_59168 = get(t130942, NM(110), SITE(88069)); Value L2_59169 = get(t130942, NM(154), SITE(88070)); Value acc_59170 = ({ const Value t130943 = K_59159; ({ const Value t130944[] = {({ const Value t130945 = T4_59162; ({ const Value t130946[] = {get(T4_59162, NM(846), SITE(88071))}; invoke(t130945, NM(614), SITE(88072), t130946, uint32_t(1)); }); })}; invoke(t130943, NM(198), SITE(88073), t130944, uint32_t(1)); }); });
for (Walk t130947(listed({Value((-11.5)), Value(11.5)})); t130947.next();) { Value a2_59172 = t130947.now();
(void)({ const Value t130948 = P14_59164; ({ const Value t130949[] = {Value((num(a2_59172) - 0.17)), Value(0.0), Value(0.34), Value(y_59166), f9511(listed({Value(170.0), Value(164.0), Value(150.0)}), K_59159, T4_59162)}; invoke(t130948, NM(212), SITE(88074), t130949, uint32_t(5)); }); });
}
(void)({ const Value t130950 = c2_59168; invoke(t130950, NM(141), SITE(88075), nullptr, uint32_t(0)); });
(void)({ const Value t130951 = c2_59168; ({ const Value t130952[] = {({ const Value t130953 = B12_59161; ({ const Value t130954[] = {Value((-13.0))}; invoke(t130953, NM(90), SITE(88076), t130954, uint32_t(1)); }); }), ({ const Value t130955 = B12_59161; ({ const Value t130956[] = {Value(y_59166)}; invoke(t130955, NM(207), SITE(88077), t130956, uint32_t(1)); }); })}; invoke(t130951, NM(148), SITE(88078), t130952, uint32_t(2)); }); });
(void)({ const Value t130957 = c2_59168; ({ const Value t130958[] = {({ const Value t130959 = B12_59161; ({ const Value t130960[] = {Value(13.0)}; invoke(t130959, NM(90), SITE(88079), t130960, uint32_t(1)); }); }), ({ const Value t130961 = B12_59161; ({ const Value t130962[] = {Value(y_59166)}; invoke(t130961, NM(207), SITE(88080), t130962, uint32_t(1)); }); })}; invoke(t130957, NM(147), SITE(88081), t130958, uint32_t(2)); }); });
(void)({ const Value t130963 = c2_59168; ({ const Value t130964[] = {({ const Value t130965 = F6_59165; ({ const Value t130966[] = {Value(13.0)}; invoke(t130965, NM(90), SITE(88082), t130966, uint32_t(1)); }); }), ({ const Value t130967 = F6_59165; ({ const Value t130968[] = {Value(y_59166)}; invoke(t130967, NM(207), SITE(88083), t130968, uint32_t(1)); }); })}; invoke(t130963, NM(147), SITE(88084), t130964, uint32_t(2)); }); });
(void)({ const Value t130969 = c2_59168; ({ const Value t130970[] = {({ const Value t130971 = F6_59165; ({ const Value t130972[] = {Value((-13.0))}; invoke(t130971, NM(90), SITE(88085), t130972, uint32_t(1)); }); }), ({ const Value t130973 = F6_59165; ({ const Value t130974[] = {Value(y_59166)}; invoke(t130973, NM(207), SITE(88086), t130974, uint32_t(1)); }); })}; invoke(t130969, NM(147), SITE(88087), t130970, uint32_t(2)); }); });
(void)({ const Value t130975 = c2_59168; invoke(t130975, NM(146), SITE(88088), nullptr, uint32_t(0)); });
(void)({ const Value t130982 = ({ const Value t130976 = K_59159; ({ const Value t130977[] = {({ const Value t130978 = K_59159; ({ const Value t130979[] = {({ const Value t130980 = T4_59162; ({ const Value t130981[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; invoke(t130980, NM(614), SITE(88089), t130981, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.6 * num(get(L2_59169, NM(189), SITE(88090)))))}; invoke(t130978, NM(199), SITE(88091), t130979, uint32_t(3)); }); })}; invoke(t130976, NM(198), SITE(88092), t130977, uint32_t(1)); }); }); set(c2_59168, NM(49), t130982, SITE(88093)); t130982; });
(void)({ const Value t130983 = c2_59168; invoke(t130983, NM(143), SITE(88094), nullptr, uint32_t(0)); });
(void)({ const Value t130984 = P14_59164; ({ const Value t130985[] = {listed({listed({Value((-13.6)), Value((y_59166 - 0.1))}), listed({Value((-13.1)), Value((y_59166 + 0.85))}), listed({Value(13.1), Value((y_59166 + 0.85))}), listed({Value(13.6), Value((y_59166 - 0.1))})}), f9511(listed({Value(222.0), Value(212.0), Value(188.0)}), K_59159, T4_59162)}; invoke(t130984, NM(211), SITE(88095), t130985, uint32_t(2)); }); });
(void)({ const Value t130986 = P14_59164; ({ const Value t130987[] = {Value((-13.5)), Value((y_59166 - 0.1)), Value(27.0), Value(0.3), acc_59170, Value(false)}; invoke(t130986, NM(212), SITE(88096), t130987, uint32_t(6)); }); });
(void)({ const Value t130988[] = {K_59159, P14_59164, listed({listed({listed({Value((-13.4)), Value((y_59166 + 0.32))}), listed({Value(13.4), Value((y_59166 + 0.32))})})}), ({ Value t130990 = G.NEON2_1727; element(t130990, ({ Value t130989 = listed({TX(22), TX(2049), TX(1967)}); element(t130989, Jmod(num(get(i_59160, NM(86), SITE(88097))), 3.0)); })); }), Value(1.2)}; call(G.tube3_1732, undefined, t130988, uint32_t(5)); });
(void)({ const Value t130991[] = {K_59159, P14_59164, ({ Value t130992 = listed({TX(7028), TX(4592), TX(7029), TX(7030)}); element(t130992, Jmod(num(get(i_59160, NM(86), SITE(88098))), 4.0)); }), Value(0.0), Value((y_59166 + 1.05)), Value(1.15), ({ Value t130994 = G.NEON2_1727; element(t130994, ({ Value t130993 = listed({TX(1967), TX(22), TX(2049)}); element(t130993, Jmod(num(get(i_59160, NM(86), SITE(88099))), 3.0)); })); }), ({ const Value t130995[] = {K_59159, get(i_59160, NM(86), SITE(88100))}; call(G.flick_1734, undefined, t130995, uint32_t(2)); })}; call(G.neonText_1733, undefined, t130991, uint32_t(8)); });
if (less(get(L2_59169, NM(189), SITE(88101)), Value(0.01), 1)) {
{
(void)({ const Value t130998 = ({ const Value t130996 = K_59159; ({ const Value t130997[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L2_59169, NM(189), SITE(88102))))))}; invoke(t130996, NM(198), SITE(88103), t130997, uint32_t(2)); }); }); set(c2_59168, NM(49), t130998, SITE(88104)); t130998; });
{ double e_59173 = (-10.0);
for (; (e_59173 <= 10.0); (void)(e_59173 = (e_59173 + 4.0))) {
(void)({ const Value t131000 = c2_59168; ({ const Value t131001[] = {({ const Value t131002 = B12_59161; ({ const Value t131003[] = {Value(e_59173)}; invoke(t131002, NM(90), SITE(88105), t131003, uint32_t(1)); }); }), ({ const Value t131004 = B12_59161; ({ const Value t131005[] = {Value((y_59166 - 0.2))}; invoke(t131004, NM(207), SITE(88106), t131005, uint32_t(1)); }); }), Value((1.4 * num(get(B12_59161, NM(200), SITE(88107))))), Value(1.6)}; invoke(t131000, NM(243), SITE(88108), t131001, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 61605
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value e_59498 = c[0]; 
return ({ const Value t131437 = ({ const Value t131436[] = {e_59498}; call(G.warm7_1842, undefined, t131436, uint32_t(1)); }); !truthy(t131437) ? t131437 : Value(less(get(get(e_59498, NM(102), SITE(88345)), NM(84), SITE(88346)), Value(22.0), 1)); });
}
// species 61650
Value w9605(const Call& c) { (void)c;     Value r_59499 = c[0]; Value d_59500 = c[1]; Value H6_59501 = c[2]; 
return (less(r_59499, Value(0.66), 0) ? listed({TX(7240), Value(9.0), Value(19.0)}) : (less(r_59499, Value(0.84), 0) ? listed({TX(92), Value(9.0), Value(20.0)}) : (less(r_59499, Value(0.92), 0) ? listed({TX(1811), Value(0.4), Value(1.0)}) : listed({TX(97), Value(0.7), Value(2.6)}))));
}
// species 61850
Value w9612(const Call& c) { (void)c;     Value r_59508 = c[0]; 
return (less(r_59508, Value(0.62), 0) ? listed({TX(7237), Value(9.0), Value(18.0)}) : (less(r_59508, Value(0.82), 0) ? listed({TX(1755), Value(12.0), Value(20.0)}) : listed({TX(1811), Value(0.5), Value(1.2)})));
}
// guitar 64090
Value w9823(const Call& c) { Globals& G = *now_; (void)c;     Value K_60747 = c[0]; Value q2_60748 = c[1]; Value T4_60749 = c[2]; 
Value P14_60750 = f92(K_60747, T4_60749, undefined);
(void)({ const Value t134638[] = {P14_60750, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_60748, NM(92), SITE(90289))}; call(G.rockOf_1916, undefined, t134638, uint32_t(6)); });
(void)({ const Value t134639[] = {K_60747, q2_60748, Value(0.0), made(SHAPE(1564), {Value(1.0), TX(744), TX(743), Value(1.0), Value(2.0), TX(7318)})}; call(G.doer_1907, undefined, t134639, uint32_t(4)); });
(void)({ const Value t134640[] = {K_60747, q2_60748, Value(2.6), made(SHAPE(3), {TX(856), Value((-1.0))}), Value(1.0)}; call(G.one4_1905, undefined, t134640, uint32_t(5)); });
if (less(get(get(K_60747, NM(154), SITE(90290)), NM(189), SITE(90291)), Value(0.5), 1)) {
(void)({ const Value t134641[] = {K_60747, P14_60750, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_1917, undefined, t134641, uint32_t(5)); });
}
return undefined;
}
// skaters 64344
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K_60895 = c[0]; Value q2_60896 = c[1]; Value T4_60897 = c[2]; 
Value P14_60898 = f92(K_60895, T4_60897, undefined);
for (Walk t134969(listed({Value((-1.0)), Value(1.0)})); t134969.next();) { Value d_60900 = t134969.now();
(void)({ const Value t134970 = P14_60898; ({ const Value t134971[] = {({ const Value t134972 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t134973[] = {Value(function(w9851, "", 1, {d_60900}, 2))}; invoke(t134972, NM(41), SITE(90502), t134973, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t134970, NM(211), SITE(90503), t134971, uint32_t(2)); }); });
}
Value g_60899 = ({ const Value t134974[] = {K_60895, Value(2.1), Value(2.4), ({ const Value t134975 = T4_60897; ({ const Value t134976[] = {Value(1.0)}; invoke(t134975, NM(108), SITE(90504), t134976, uint32_t(1)); }); })}; call(G.toFro_282, undefined, t134974, uint32_t(4)); });
(void)({ const Value t134977 = P14_60898; ({ const Value t134978[] = {listed({listed({listed({Value((num(get(g_60899, NM(0), SITE(90505))) - 0.4)), Value(0.14)}), listed({add(get(g_60899, NM(0), SITE(90506)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_60897, NM(200), SITE(90507))))))}; invoke(t134977, NM(213), SITE(90508), t134978, uint32_t(3)); }); });
for (Walk t134979(listed({Value((-0.24)), Value(0.24)})); t134979.next();) { Value a2_60903 = t134979.now();
(void)({ const Value t134980 = P14_60898; ({ const Value t134981[] = {add(get(g_60899, NM(0), SITE(90509)), a2_60903), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t134980, NM(215), SITE(90510), t134981, uint32_t(5)); }); });
}
(void)({ const Value t134982[] = {K_60895, get(q2_60896, NM(88), SITE(90511)), ({ const Value t134983 = P14_60898; ({ const Value t134984[] = {get(g_60899, NM(0), SITE(90512))}; invoke(t134983, NM(90), SITE(90513), t134984, uint32_t(1)); }); }), ({ const Value t134985 = P14_60898; ({ const Value t134986[] = {Value(0.15)}; invoke(t134985, NM(207), SITE(90514), t134986, uint32_t(1)); }); }), get(q2_60896, NM(92), SITE(90515)), made(SHAPE(1582), {({ const Value t134987 = get(g_60899, NM(96), SITE(90516)); truthy(t134987) ? t134987 : Value(1.0); }), Value(0.88), Value(4.0), TX(2311), TX(994)})}; call(G.manAt_1906, undefined, t134982, uint32_t(6)); });
(void)({ const Value t134988[] = {K_60895, q2_60896, Value(5.6), made(SHAPE(1583), {Value((-1.0)), Value(0.85), TX(856)}), Value(1.0)}; call(G.one4_1905, undefined, t134988, uint32_t(5)); });
(void)({ const Value t134989[] = {K_60895, q2_60896, Value((-5.4)), made(SHAPE(1577), {Value(1.0), Value(0.86), TX(613)}), Value(2.0)}; call(G.one4_1905, undefined, t134989, uint32_t(5)); });
return undefined;
}
// big3 65486
Value f9972(Value t_61632, double a2_61633, double b_61634, double h4_61635, Value q2_61636, double on13_61637, double tilt2_61638, Value K_61625, Value P14_61628, Value d_61629) { Globals& G = *now_; if (missing(tilt2_61638)) tilt2_61638 = 0.0; 
Value c2_61639 = get(K_61625, NM(110), SITE(91685));
(void)({ const Value t136941 = c2_61639; invoke(t136941, NM(54), SITE(91686), nullptr, uint32_t(0)); });
(void)({ const Value t136942 = c2_61639; ({ const Value t136943[] = {({ const Value t136944 = P14_61628; ({ const Value t136945[] = {Value(a2_61633)}; invoke(t136944, NM(90), SITE(91687), t136945, uint32_t(1)); }); }), ({ const Value t136946 = P14_61628; ({ const Value t136947[] = {Value(b_61634)}; invoke(t136946, NM(207), SITE(91688), t136947, uint32_t(1)); }); })}; invoke(t136942, NM(165), SITE(91689), t136943, uint32_t(2)); }); });
(void)({ const Value t136948 = c2_61639; ({ const Value t136949[] = {Value(tilt2_61638)}; invoke(t136948, NM(531), SITE(91690), t136949, uint32_t(1)); }); });
(void)({ const Value t136952 = ({ const Value t136950 = K_61625; ({ const Value t136951[] = {Value((h4_61635 * num(get(P14_61628, NM(200), SITE(91691))))), Value(700.0)}; invoke(t136950, NM(255), SITE(91692), t136951, uint32_t(2)); }); }); set(c2_61639, NM(48), t136952, SITE(91693)); t136952; });
(void)({ const Value t136953 = TX(34); set(c2_61639, NM(52), t136953, SITE(91694)); t136953; });
(void)({ const Value t136954 = TX(72); set(c2_61639, NM(138), t136954, SITE(91695)); t136954; });
(void)({ const Value t136957 = ({ const Value t136955 = P14_61628; ({ const Value t136956[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t136955, NM(156), SITE(91696), t136956, uint32_t(1)); }); }); set(c2_61639, NM(140), t136957, SITE(91697)); t136957; });
(void)({ const double t136958 = Jmax(2.0, (0.3 * num(get(P14_61628, NM(200), SITE(91698))))); set(c2_61639, NM(144), Value(t136958), SITE(91699)); t136958; });
(void)({ const Value t136959 = c2_61639; ({ const Value t136960[] = {t_61632, Value(0.0), Value(0.0)}; invoke(t136959, NM(1701), SITE(91700), t136960, uint32_t(3)); }); });
(void)({ const Value t136969 = ({ const Value t136961 = K_61625; ({ const Value t136962[] = {({ const Value t136963 = K_61625; ({ const Value t136964[] = {({ const Value t136965 = get(K_61625, NM(154), SITE(91701)); ({ const Value t136966[] = {q2_61636}; invoke(t136965, NM(237), SITE(91702), t136966, uint32_t(1)); }); }), ({ const Value t136967 = K_61625; ({ const Value t136968[] = {q2_61636, G.WHITE2_274, Value(0.4)}; invoke(t136967, NM(199), SITE(91703), t136968, uint32_t(3)); }); }), Value((num(d_61629) * on13_61637))}; invoke(t136963, NM(199), SITE(91704), t136964, uint32_t(3)); }); })}; invoke(t136961, NM(198), SITE(91705), t136962, uint32_t(1)); }); }); set(c2_61639, NM(49), t136969, SITE(91706)); t136969; });
(void)({ const Value t136970 = c2_61639; ({ const Value t136971[] = {t_61632, Value(0.0), Value(0.0)}; invoke(t136970, NM(53), SITE(91707), t136971, uint32_t(3)); }); });
(void)({ const Value t136972 = c2_61639; invoke(t136972, NM(61), SITE(91708), nullptr, uint32_t(0)); });
if (truthy(on13_61637)) {
(void)({ const Value t136973 = P14_61628; ({ const Value t136974[] = {Value(a2_61633), Value((b_61634 + (h4_61635 * 0.4))), Value((h4_61635 * 1.4)), q2_61636, Value(0.3)}; invoke(t136973, NM(227), SITE(91709), t136974, uint32_t(5)); }); });
}
return undefined;
}
// h4 66415
Value f10026(double n4_61886, Value s2_61879) { Globals& G = *now_; 
return ({ const Value t137454[] = {s2_61879, Value(n4_61886)}; call(G.hash_29, undefined, t137454, uint32_t(2)); });
}
// fever 66597
Value w10068(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137695[] = {Value(6.0), G.fever_1966}; call(G.set5_1954, undefined, t137695, uint32_t(2)); });
}
// can2 66902
Value w10099(const Call& c) { (void)c;     Value P14_62186 = c[0]; Value col_62187 = c[1]; Value up6_62188 = c[2]; 
return ({ const Value t137863 = P14_62186; ({ const Value t137864[] = {listed({listed({Value((-0.15)), up6_62188}), listed({Value((-0.15)), add(up6_62188, Value(0.36))}), listed({Value((-0.05)), add(up6_62188, Value(0.42))}), listed({Value(0.13), add(up6_62188, Value(0.42))}), listed({Value(0.16), add(up6_62188, Value(0.34))}), listed({Value(0.16), up6_62188})}), col_62187}; invoke(t137863, NM(211), SITE(92123), t137864, uint32_t(2)); }); });
}
// leopard 67048
Value w10140(const Call& c) { Globals& G = *now_; (void)c;     Value K_62343 = c[0]; Value q2_62344 = c[1]; Value T4_62345 = c[2]; 
Value P14_62346 = ({ const Value t138089[] = {K_62343, q2_62344, T4_62345}; call(G.straight2_1998, undefined, t138089, uint32_t(3)); }); Value wood4_62347 = ({ const Value t138090 = T4_62345; ({ const Value t138091[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t138090, NM(143), SITE(92261), t138091, uint32_t(1)); }); });
(void)({ const Value t138092 = P14_62346; ({ const Value t138093[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_62347, Value(Jmax(2.4, (0.3 * num(get(P14_62346, NM(200), SITE(92262))))))}; invoke(t138092, NM(213), SITE(92263), t138093, uint32_t(3)); }); });
(void)({ Value t138094 = get(q2_62344, NM(64), SITE(92264)); Value t138095 = add(get(q2_62344, NM(88), SITE(92265)), Value(0.5)); Value t138096 = get(q2_62344, NM(92), SITE(92266)); f2526(K_62343, TX(63), t138094, t138095, Value(6.6), t138096, Value(function(w10141, "", 1, {T4_62345}, 2)), undefined, undefined); });
(void)({ const Value t138097 = K_62343; ({ const Value t138098[] = {TX(7473), Value((num(get(q2_62344, NM(64), SITE(92267))) - 1.2)), get(q2_62344, NM(88), SITE(92268)), made(SHAPE(1637), {Value((-1.0)), ({ const Value t138099 = P14_62346; ({ const Value t138100[] = {Value(2.45)}; invoke(t138099, NM(207), SITE(92269), t138100, uint32_t(1)); }); }), Value((num(get(K_62343, NM(105), SITE(92270))) * 0.7))})}; invoke(t138097, NM(926), SITE(92271), t138098, uint32_t(4)); }); });
return undefined;
}
// fireside 67226
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value K_62492 = c[0]; Value q2_62493 = c[1]; Value T4_62494 = c[2]; 
Value P14_62495 = ({ const Value t138523[] = {K_62492, q2_62493, T4_62494}; call(G.straight2_1998, undefined, t138523, uint32_t(3)); });
(void)({ const Value t138524[] = {K_62492, P14_62495, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_1994, undefined, t138524, uint32_t(6)); });
{ double j_62496 = 0.0;
for (; (j_62496 < 3.0); (j_62496 = (j_62496 + 1.0))) {
(void)({ const Value t138526 = K_62492; ({ const Value t138527[] = {({ Value t138529 = get(q2_62493, NM(64), SITE(92531)); add(t138529, ({ Value t138528 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t138528, j_62496); })); }), ({ Value t138531 = get(q2_62493, NM(88), SITE(92532)); add(t138531, ({ Value t138530 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t138530, j_62496); })); }), ({ Obj* t138532 = object(4); copyInto(t138532, ({ const Value t138533 = K_62492; ({ const Value t138534[] = {({ Value t138535 = get(q2_62493, NM(92), SITE(92533)); add(t138535, Value(j_62496)); })}; invoke(t138533, NM(330), SITE(92534), t138534, uint32_t(1)); }); })); t138532->put(NM(95), TX(856)); t138532->put(NM(517), TX(1960)); t138532->put(NM(96), Value((truthy(j_62496) ? (-1.0) : 1.0))); Value{t138532}; })}; invoke(t138526, NM(107), SITE(92535), t138527, uint32_t(3)); }); });
} }
(void)f2525(K_62492, P14_62495, 0.0, 1.0);
(void)({ const Value t138536 = P14_62495; ({ const Value t138537[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t138538 = K_62492; ({ const Value t138539[] = {G.BLACK9_1988, Value(0.85)}; invoke(t138538, NM(198), SITE(92536), t138539, uint32_t(2)); }); })}; invoke(t138536, NM(211), SITE(92537), t138537, uint32_t(2)); }); });
if (less(({ const Value t138540 = T4_62494; ({ const Value t138541[] = {Value(3.0)}; invoke(t138540, NM(108), SITE(92538), t138541, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t138542 = K_62492; ({ const Value t138543[] = {Value((num(get(q2_62493, NM(64), SITE(92539))) - 2.9)), add(get(q2_62493, NM(88), SITE(92540)), Value(0.3)), ({ Obj* t138544 = object(2); copyInto(t138544, ({ const Value t138545 = K_62492; ({ const Value t138546[] = {add(get(q2_62493, NM(92), SITE(92541)), Value(6.0))}; invoke(t138545, NM(330), SITE(92542), t138546, uint32_t(1)); }); })); t138544->put(NM(95), TX(949)); Value{t138544}; })}; invoke(t138542, NM(107), SITE(92543), t138543, uint32_t(3)); }); });
}
return undefined;
}
// windpump 67756
Value w10236(const Call& c) { Globals& G = *now_; (void)c;     Value K_62852 = c[0]; Value i_62853 = c[1]; Value T4_62854 = c[2]; 
if (!truthy(({ const Value t139623[] = {K_62852, i_62853, Value((-16.0)), Value(16.0)}; call(G.wide2_2019, undefined, t139623, uint32_t(4)); }))) {
return undefined;
}
Value P14_62855 = ({ const Value t139624[] = {K_62852, i_62853, T4_62854}; call(G.at5_2018, undefined, t139624, uint32_t(3)); });
(void)({ const Value t139625[] = {K_62852, P14_62855, get(T4_62854, NM(206), SITE(93264)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t139626 = T4_62854; ({ const Value t139627[] = {Value(1.0)}; invoke(t139626, NM(108), SITE(93265), t139627, uint32_t(1)); }); })))))}; call(G.pumpWheel_2021, undefined, t139625, uint32_t(5)); });
(void)({ const Value t139628[] = {K_62852, P14_62855, get(T4_62854, NM(206), SITE(93266)), Value(2.4), Value(7.0)}; call(G.dam_2022, undefined, t139628, uint32_t(5)); });
(void)({ const Value t139629 = P14_62855; ({ const Value t139630[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T4_62854, NM(204), SITE(93267)), Value(1.4)}; invoke(t139629, NM(213), SITE(93268), t139630, uint32_t(3)); }); });
(void)({ const Value t139631 = P14_62855; ({ const Value t139632[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t139633 = T4_62854; ({ const Value t139634[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t139633, NM(206), SITE(93269), t139634, uint32_t(1)); }); })}; invoke(t139631, NM(212), SITE(93270), t139632, uint32_t(5)); }); });
Value k_62856 = (equal(get(get(K_62852, NM(102), SITE(93271)), NM(355), SITE(93272)), TX(7512)) ? TX(1225) : TX(1146));
(void)({ const Value t139635[] = {K_62852, ({ const Value t139636[] = {K_62852, get(i_62853, NM(86), SITE(93273)), Value((-2.0))}; call(G.day10_1981, undefined, t139636, uint32_t(3)); }), Value(function(w10237, "", 0, {K_62852, k_62856, i_62853}, 2))}; call(G.show_1983, undefined, t139635, uint32_t(3)); });
(void)({ Value t139637 = add(get(i_62853, NM(64), SITE(93274)), Value(12.0)); Value t139638 = get(i_62853, NM(88), SITE(93275)); Value t139639 = get(i_62853, NM(86), SITE(93276)); f2526(K_62852, TX(2021), t139637, t139638, Value(5.0), t139639, get(T4_62854, NM(206), SITE(93277)), undefined, undefined); });
return undefined;
}
// tube4 69514
Value w10412(const Call& c) { Globals& G = *now_; (void)c;     Value K_63613 = c[0]; Value P14_63614 = c[1]; Value l_63615 = c[2]; Value col_63616 = c[3]; Value t141958 = c[4]; if (t141958.undef()) t141958 = Value(1.3); Value w_63617 = t141958; Value t141959 = c[5]; if (t141959.undef()) t141959 = Value(1.0); Value on13_63618 = t141959; 
double n3_63619 = (num(get(get(K_63613, NM(154), SITE(94781)), NM(189), SITE(94782))) * num(on13_63618)); Value b_63620 = ({ const Value t141960[] = {Value(n3_63619), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t141960, uint32_t(3)); });
if ((n3_63619 > 0.02)) {
(void)({ const Value t141961 = P14_63614; ({ const Value t141962[] = {l_63615, ({ const Value t141963 = K_63613; ({ const Value t141964[] = {col_63616, Value((0.26 * n3_63619))}; invoke(t141963, NM(198), SITE(94783), t141964, uint32_t(2)); }); }), Value((num(w_63617) * 3.4))}; invoke(t141961, NM(213), SITE(94784), t141962, uint32_t(3)); }); });
}
(void)({ const Value t141965 = P14_63614; ({ const Value t141966[] = {l_63615, ({ const Value t141967 = K_63613; ({ const Value t141968[] = {({ const Value t141969 = K_63613; ({ const Value t141970[] = {({ const Value t141971 = K_63613; ({ const Value t141972[] = {({ const Value t141973 = get(K_63613, NM(154), SITE(94785)); ({ const Value t141974[] = {col_63616}; invoke(t141973, NM(237), SITE(94786), t141974, uint32_t(1)); }); }), get(get(K_63613, NM(154), SITE(94787)), NM(63), SITE(94788)), Value(0.28)}; invoke(t141971, NM(199), SITE(94789), t141972, uint32_t(3)); }); }), ({ const Value t141975 = K_63613; ({ const Value t141976[] = {col_63616, G.WHITE12_2068, Value(0.35)}; invoke(t141975, NM(199), SITE(94790), t141976, uint32_t(3)); }); }), b_63620}; invoke(t141969, NM(199), SITE(94791), t141970, uint32_t(3)); }); }), Value((1.0 - ((num(b_63620) * 0.65) * (1.0 - n3_63619))))}; invoke(t141967, NM(198), SITE(94792), t141968, uint32_t(2)); }); }), w_63617}; invoke(t141965, NM(213), SITE(94793), t141966, uint32_t(3)); }); });
return undefined;
}
// X 69592
double f10427(double u_63708, double bend3_63701) { 
return ((bend3_63701 * u_63708) * u_63708);
}
// noodles 71160
Value w10513(const Call& c) { Globals& G = *now_; (void)c;     Value K_64404 = c[0]; Value q2_64405 = c[1]; Value T4_64406 = c[2]; 
const Value t144133 = T4_64406; needObject(t144133); Value r_64407 = get(t144133, NM(108), SITE(96107)); Value m3_64408 = get(t144133, NM(200), SITE(96108)); Value P14_64409 = ({ const Value t144134[] = {K_64404, get(T4_64406, NM(0), SITE(96109)), get(T4_64406, NM(33), SITE(96110)), m3_64408, get(T4_64406, NM(205), SITE(96111))}; call(G.pen5_2078, undefined, t144134, uint32_t(5)); }); Value f3_64410 = get(T4_64406, NM(143), SITE(96112)); const Value t144135 = K_64404; needObject(t144135); Value c2_64411 = get(t144135, NM(110), SITE(96113)); Value L2_64412 = get(t144135, NM(154), SITE(96114)); Value time_64413 = get(t144135, NM(105), SITE(96115)); bool red_64414 = less(({ const Value t144136[] = {Value(1.0)}; call(r_64407, undefined, t144136, uint32_t(1)); }), Value(0.5), 0); Value st4_64415 = ({ const Value t144137[] = {(red_64414 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_64410, undefined, t144137, uint32_t(1)); });
(void)({ const Value t144138 = T4_64406; ({ const Value t144139[] = {get(T4_64406, NM(0), SITE(96116)), get(T4_64406, NM(33), SITE(96117)), Value(3.0)}; invoke(t144138, NM(289), SITE(96118), t144139, uint32_t(3)); }); });
(void)({ const double t144140 = 0.9; set(c2_64411, NM(144), Value(t144140), SITE(96119)); t144140; });
(void)({ const Value t144141 = P14_64409; ({ const Value t144142[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t144143[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_64410, undefined, t144143, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_64408))))}; invoke(t144141, NM(213), SITE(96120), t144142, uint32_t(3)); }); });
(void)({ const Value t144144[] = {K_64404, P14_64409, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t144145[] = {({ Value t144147 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t144147, double(i32((num(({ const Value t144146[] = {Value(2.0)}; call(r_64407, undefined, t144146, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_64410, undefined, t144145, uint32_t(1)); })}; call(G.tarp2_2132, undefined, t144144, uint32_t(6)); });
(void)({ const Value t144148 = P14_64409; ({ const Value t144149[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t144150[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_64410, undefined, t144150, uint32_t(1)); })}; invoke(t144148, NM(212), SITE(96121), t144149, uint32_t(5)); }); });
(void)({ const Value t144151 = P14_64409; ({ const Value t144152[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t144153 = K_64404; ({ const Value t144154[] = {({ const Value t144155 = K_64404; ({ const Value t144156[] = {({ const Value t144157 = L2_64412; ({ const Value t144158[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t144157, NM(237), SITE(96122), t144158, uint32_t(1)); }); }), G.WARM11_2069, Value((0.6 * num(get(L2_64412, NM(189), SITE(96123)))))}; invoke(t144155, NM(199), SITE(96124), t144156, uint32_t(3)); }); }), Value(0.6)}; invoke(t144153, NM(198), SITE(96125), t144154, uint32_t(2)); }); })}; invoke(t144151, NM(212), SITE(96126), t144152, uint32_t(5)); }); });
(void)({ const Value t144159 = P14_64409; ({ const Value t144160[] = {TX(7565), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t144161 = K_64404; ({ const Value t144162[] = {({ const Value t144163 = L2_64412; ({ const Value t144164[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t144163, NM(237), SITE(96127), t144164, uint32_t(1)); }); })}; invoke(t144161, NM(198), SITE(96128), t144162, uint32_t(1)); }); })}; invoke(t144159, NM(60), SITE(96129), t144160, uint32_t(5)); }); });
(void)({ const Value t144165 = P14_64409; ({ const Value t144166[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t144167[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_64410, undefined, t144167, uint32_t(1)); })}; invoke(t144165, NM(461), SITE(96130), t144166, uint32_t(2)); }); });
{ double e_64418 = 0.0;
for (; (e_64418 < 5.0); (e_64418 = (e_64418 + 1.0))) {
{
Value u_64419 = f47(time_64413, 0.22, e_64418, Value(5.0), undefined);
(void)({ Value t144176 = ({ const Value t144169 = P14_64409; ({ const Value t144170[] = {Value(((-1.65) + (0.3 * std::sin(({ double t144171 = (num(u_64419) * 5.0); (t144171 + e_64418); })))))}; invoke(t144169, NM(90), SITE(96131), t144170, uint32_t(1)); }); }); Value t144177 = ({ const Value t144172 = P14_64409; ({ const Value t144173[] = {Value((1.4 + (num(u_64419) * 1.7)))}; invoke(t144172, NM(207), SITE(96132), t144173, uint32_t(1)); }); }); double t144178 = ((0.14 + (num(u_64419) * 0.5)) * num(m3_64408)); Value t144179 = ({ const Value t144174 = K_64404; ({ const Value t144175[] = {get(L2_64412, NM(246), SITE(96133)), G.WHITE12_2068, Value(0.35)}; invoke(t144174, NM(199), SITE(96134), t144175, uint32_t(3)); }); }); double t144180 = (0.34 * (1.0 - num(u_64419))); f55(c2_64411, t144176, t144177, t144178, t144179, Value(t144180), Value(e_64418)); });
}
} }
(void)({ const Value t144181 = K_64404; ({ const Value t144182[] = {Value((num(get(q2_64405, NM(64), SITE(96135))) - 0.75)), add(get(q2_64405, NM(88), SITE(96136)), Value(0.3)), ({ Obj* t144183 = object(3); copyInto(t144183, ({ const Value t144184 = K_64404; ({ const Value t144185[] = {get(q2_64405, NM(92), SITE(96137))}; invoke(t144184, NM(330), SITE(96138), t144185, uint32_t(1)); }); })); t144183->put(NM(95), TX(615)); t144183->put(NM(96), Value((-1.0))); Value{t144183}; })}; invoke(t144181, NM(107), SITE(96139), t144182, uint32_t(3)); }); });
double h4_64416 = Jmod((Jmod(num(get(get(K_64404, NM(103), SITE(96140)), NM(104), SITE(96141))), 24.0) + 24.0), 24.0); bool eats_64417 = ((h4_64416 > 5.2) && (h4_64416 < 23.5));
for (Walk t144186(listed({Value(1.1), Value(3.1)})); t144186.next();) { Value a2_64420 = t144186.now();
{
(void)({ const Value t144187 = P14_64409; ({ const Value t144188[] = {Value((num(a2_64420) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_64415}; invoke(t144187, NM(212), SITE(96142), t144188, uint32_t(5)); }); });
(void)({ const Value t144189 = P14_64409; ({ const Value t144190[] = {listed({listed({listed({Value((num(a2_64420) - 0.33)), Value(0.0)}), listed({Value((num(a2_64420) - 0.33)), Value(0.42)})}), listed({listed({add(a2_64420, Value(0.33)), Value(0.0)}), listed({add(a2_64420, Value(0.33)), Value(0.42)})})}), st4_64415, Value(Jmax(1.0, (0.06 * num(m3_64408))))}; invoke(t144189, NM(213), SITE(96143), t144190, uint32_t(3)); }); });
(void)({ const Value t144191 = P14_64409; ({ const Value t144192[] = {Value((num(a2_64420) - 0.1)), Value(0.52), Value(0.08), ({ const Value t144193[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_64410, undefined, t144193, uint32_t(1)); }), Value(false)}; invoke(t144191, NM(215), SITE(96144), t144192, uint32_t(5)); }); });
for (Walk t144194(listed({Value((-0.72)), Value(0.72)})); t144194.next();) { Value d_64421 = t144194.now();
{
(void)({ const Value t144195[] = {P14_64409, add(a2_64420, d_64421), st4_64415}; call(G.stool_2133, undefined, t144195, uint32_t(3)); });
if ((eats_64417 && less(({ const Value t144196[] = {get(q2_64405, NM(92), SITE(96145)), Value(double(i32((num(a2_64420) * 9.0)) | i32(0.0))), Value((less(d_64421, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_29, undefined, t144196, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t144197 = K_64404; ({ const Value t144198[] = {({ Value t144199 = add(get(q2_64405, NM(64), SITE(96146)), a2_64420); add(t144199, Value((num(d_64421) * 1.08))); }), Value((num(get(q2_64405, NM(88), SITE(96147))) - 0.1)), ({ Obj* t144200 = object(4); copyInto(t144200, ({ const Value t144201 = K_64404; ({ const Value t144202[] = {Value(double(i32(num(({ Value t144204 = ({ Value t144203 = get(q2_64405, NM(92), SITE(96148)); add(t144203, Value((num(a2_64420) * 5.0))); }); add(t144204, Value((num(d_64421) * 3.0))); }))) | i32(0.0)))}; invoke(t144201, NM(330), SITE(96149), t144202, uint32_t(1)); }); })); t144200->put(NM(95), TX(856)); t144200->put(NM(96), Value((less(d_64421, Value(0.0), 0) ? 1.0 : (-1.0)))); t144200->put(NM(117), Value(0.86)); Value{t144200}; })}; invoke(t144197, NM(107), SITE(96150), t144198, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L2_64412, NM(189), SITE(96151)), Value(0.01), 1)) {
{
(void)({ const Value t144205[] = {K_64404, P14_64409, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM11_2069, Value(1.0), Value(2.6)}; call(G.lampRow_2128, undefined, t144205, uint32_t(6)); });
(void)({ const Value t144206 = P14_64409; ({ const Value t144207[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_64406, NM(205), SITE(96152)), Value(0.7)}; invoke(t144206, NM(213), SITE(96153), t144207, uint32_t(3)); }); });
}
}
return undefined;
}
// buffalo 71325
Value w10525(const Call& c) { Globals& G = *now_; (void)c;     Value K_64528 = c[0]; Value q2_64529 = c[1]; Value T4_64530 = c[2]; 
const Value t144494 = T4_64530; needObject(t144494); Value r_64531 = get(t144494, NM(108), SITE(96363)); double n3_64532 = (1.0 + double(i32((num(({ const Value t144495[] = {Value(1.0)}; call(r_64531, undefined, t144495, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_64533 = 0.0;
for (; (j_64533 < 3.0); (j_64533 = (j_64533 + 1.0))) {
if (less(({ const Value t144497[] = {Value((12.0 + j_64533))}; call(r_64531, undefined, t144497, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t144498 = K_64528; ({ const Value t144499[] = {TX(7577), ({ double t144502 = ({ double t144500 = (num(get(q2_64529, NM(64), SITE(96364))) - 6.0); (t144500 + (j_64533 * 4.0)); }); add(Value(t144502), ({ const Value t144501[] = {Value((15.0 + j_64533))}; call(r_64531, undefined, t144501, uint32_t(1)); })); }), add(get(q2_64529, NM(88), SITE(96365)), Value(1.0)), made(SHAPE(1529), {Value((truthy(double(i32(j_64533) & i32(1.0))) ? 1.0 : (-1.0))), TX(7578)})}; invoke(t144498, NM(926), SITE(96366), t144499, uint32_t(4)); }); });
}
} }
{ double j_64534 = 0.0;
for (; (j_64534 < n3_64532); (j_64534 = (j_64534 + 1.0))) {
{
Value X_64535 = ({ Value t144506 = ({ Value t144504 = get(q2_64529, NM(64), SITE(96367)); add(t144504, Value(((j_64534 - (n3_64532 / 2.0)) * 4.4))); }); add(t144506, Value((2.0 * num(({ const Value t144505[] = {Value((3.0 + j_64534))}; call(r_64531, undefined, t144505, uint32_t(1)); }))))); }); double dir_64536 = (less(({ const Value t144507[] = {Value((6.0 + j_64534))}; call(r_64531, undefined, t144507, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t144508 = K_64528; ({ const Value t144509[] = {TX(1096), X_64535, get(q2_64529, NM(88), SITE(96368)), made(SHAPE(1681), {Value(dir_64536), ({ const Value t144510[] = {Value(std::sin(({ double t144513 = ({ double t144511 = (num(get(K_64528, NM(105), SITE(96369))) * 0.13); (t144511 + (j_64534 * 2.0)); }); (t144513 + (num(({ const Value t144512[] = {Value(2.0)}; call(r_64531, undefined, t144512, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_28, undefined, t144510, uint32_t(3)); }), ((Jmod(j_64534, 3.0) == 2.0) ? TX(7579) : TX(6971)), Value(({ double t144514 = (num(get(K_64528, NM(105), SITE(96370))) * 1.4); (t144514 + j_64534); })), TX(7580)})}; invoke(t144508, NM(926), SITE(96371), t144509, uint32_t(4)); }); });
if ((!truthy(j_64534) && less(({ const Value t144515[] = {Value(9.0)}; call(r_64531, undefined, t144515, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t144517 = listOf(({ const Value t144516[] = {K_64528, X_64535, get(q2_64529, NM(88), SITE(96372))}; call(G.foot4_2120, undefined, t144516, uint32_t(3)); })); Value x_64537 = element(t144517, 0.0); Value y_64538 = element(t144517, 1.0); Value m3_64539 = element(t144517, 2.0); Value P14_64540 = ({ const Value t144518[] = {K_64528, x_64537, y_64538, m3_64539, get(T4_64530, NM(205), SITE(96373)), Value(dir_64536)}; call(G.pen5_2078, undefined, t144518, uint32_t(6)); });
if (less(m3_64539, Value(3.0), 1)) {
{
(void)({ const Value t144519 = P14_64540; ({ const Value t144520[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t144521 = T4_64530; ({ const Value t144522[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t144521, NM(143), SITE(96374), t144522, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_64539))))}; invoke(t144519, NM(213), SITE(96375), t144520, uint32_t(3)); }); });
(void)({ const Value t144523 = P14_64540; ({ const Value t144524[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t144525 = T4_64530; ({ const Value t144526[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t144525, NM(143), SITE(96376), t144526, uint32_t(1)); }); })}; invoke(t144523, NM(211), SITE(96377), t144524, uint32_t(2)); }); });
(void)({ const Value t144527 = P14_64540; ({ const Value t144528[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t144529 = T4_64530; ({ const Value t144530[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t144529, NM(143), SITE(96378), t144530, uint32_t(1)); }); })}; invoke(t144527, NM(215), SITE(96379), t144528, uint32_t(4)); }); });
(void)({ const Value t144531[] = {K_64528, ({ const Value t144532 = P14_64540; ({ const Value t144533[] = {Value((-0.1))}; invoke(t144532, NM(90), SITE(96380), t144533, uint32_t(1)); }); }), y_64538, m3_64539, Value(2.2), Value(0.24), get(q2_64529, NM(88), SITE(96381))}; call(G.cone4_2119, undefined, t144531, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// elephant 71446
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value K_64616 = c[0]; Value q2_64617 = c[1]; Value T4_64618 = c[2]; 
double dir_64619 = (less(({ const Value t144756 = T4_64618; ({ const Value t144757[] = {Value(1.0)}; invoke(t144756, NM(108), SITE(96549), t144757, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_64620 = (Jmod(({ double t144760 = (num(get(K_64616, NM(105), SITE(96550))) * 0.9); (t144760 + (num(({ const Value t144758 = T4_64618; ({ const Value t144759[] = {Value(2.0)}; invoke(t144758, NM(108), SITE(96551), t144759, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_64621 = add(get(q2_64617, NM(64), SITE(96552)), Value((dir_64619 * u_64620))); const Value t144762 = listOf(({ const Value t144761[] = {K_64616, X_64621, get(q2_64617, NM(88), SITE(96553))}; call(G.foot4_2120, undefined, t144761, uint32_t(3)); })); Value x_64622 = element(t144762, 0.0); Value y_64623 = element(t144762, 1.0); Value m3_64624 = element(t144762, 2.0); Value P14_64625 = ({ const Value t144763[] = {K_64616, x_64622, y_64623, m3_64624, get(T4_64618, NM(205), SITE(96554)), Value(dir_64619)}; call(G.pen5_2078, undefined, t144763, uint32_t(6)); }); Value f3_64626 = get(T4_64618, NM(143), SITE(96555));
(void)({ const Value t144764 = K_64616; ({ const Value t144765[] = {TX(1031), X_64621, get(q2_64617, NM(88), SITE(96556)), made(SHAPE(1684), {Value(dir_64619), Value((u_64620 * 1.1)), Value((0.1 * std::sin((num(get(K_64616, NM(105), SITE(96557))) * 0.4)))), TX(7586), TX(7587), Value((num(get(K_64616, NM(105), SITE(96558))) * 0.9)), TX(7588)})}; invoke(t144764, NM(926), SITE(96559), t144765, uint32_t(4)); }); });
(void)({ const Value t144766 = P14_64625; ({ const Value t144767[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t144768[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_64626, undefined, t144768, uint32_t(1)); })}; invoke(t144766, NM(212), SITE(96560), t144767, uint32_t(5)); }); });
{ double e_64627 = 0.0;
for (; (e_64627 < 5.0); (e_64627 = (e_64627 + 1.0))) {
(void)({ const Value t144770 = P14_64625; ({ const Value t144771[] = {listed({listed({Value(((-1.1) + (e_64627 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_64627 * 0.26))), Value(3.5), Value(((-0.8) + (e_64627 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_64627 * 0.26))), Value(3.1)})}), ({ const Value t144772[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_64626, undefined, t144772, uint32_t(1)); })}; invoke(t144770, NM(461), SITE(96561), t144771, uint32_t(2)); }); });
} }
(void)({ const Value t144773 = P14_64625; ({ const Value t144774[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t144775[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_64626, undefined, t144775, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_64624))))}; invoke(t144773, NM(213), SITE(96562), t144774, uint32_t(3)); }); });
(void)({ const Value t144776 = P14_64625; ({ const Value t144777[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t144778[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_64626, undefined, t144778, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_64624))))}; invoke(t144776, NM(213), SITE(96563), t144777, uint32_t(3)); }); });
(void)({ const Value t144779 = P14_64625; ({ const Value t144780[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t144781[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_64626, undefined, t144781, uint32_t(1)); })}; invoke(t144779, NM(211), SITE(96564), t144780, uint32_t(2)); }); });
(void)({ const Value t144782 = P14_64625; ({ const Value t144783[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t144784[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_64626, undefined, t144784, uint32_t(1)); })}; invoke(t144782, NM(215), SITE(96565), t144783, uint32_t(4)); }); });
(void)({ const Value t144785[] = {K_64616, ({ const Value t144786 = P14_64625; ({ const Value t144787[] = {Value(0.86)}; invoke(t144786, NM(90), SITE(96566), t144787, uint32_t(1)); }); }), y_64623, m3_64624, Value(3.44), Value(0.26)}; call(G.cone4_2119, undefined, t144785, uint32_t(6)); });
return undefined;
}
// function 71867
Value w10555(const Call& c) { (void)c;     Value y_64803 = c[0]; 
return listed({listed({Value(2.1), y_64803}), listed({Value(6.0), y_64803})});
}
// hallgate 72900
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_65098 = c[0]; Value i_65099 = c[1]; Value T4_65100 = c[2]; 
Value P14_65101 = ({ const Value t146094[] = {K_65098, i_65099, T4_65100}; call(G.PT_2150, undefined, t146094, uint32_t(3)); }); const Value t146095 = T4_65100; needObject(t146095); Value r_65102 = get(t146095, NM(108), SITE(97436)); Value wall4_65103 = ({ const Value t146096 = T4_65100; ({ const Value t146097[] = {({ Value t146099 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t146099, double(i32((num(({ const Value t146098[] = {Value(1.0)}; call(r_65102, undefined, t146098, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t146096, NM(206), SITE(97437), t146097, uint32_t(1)); }); }); Value green4_65104 = ({ const Value t146100 = T4_65100; ({ const Value t146101[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t146100, NM(206), SITE(97438), t146101, uint32_t(1)); }); }); Value pale2_65105 = ({ const Value t146102 = T4_65100; ({ const Value t146103[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t146102, NM(206), SITE(97439), t146103, uint32_t(1)); }); }); Value dk_65106 = ({ const Value t146104 = K_65098; ({ const Value t146105[] = {({ const Value t146106 = K_65098; ({ const Value t146107[] = {({ const Value t146108 = get(K_65098, NM(154), SITE(97440)); ({ const Value t146109[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t146108, NM(237), SITE(97441), t146109, uint32_t(1)); }); }), G.WARM12_2145, Value((0.5 * num(get(get(K_65098, NM(154), SITE(97442)), NM(189), SITE(97443)))))}; invoke(t146106, NM(199), SITE(97444), t146107, uint32_t(3)); }); })}; invoke(t146104, NM(198), SITE(97445), t146105, uint32_t(1)); }); });
(void)({ const Value t146110 = P14_65101; ({ const Value t146111[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t146112 = T4_65100; ({ const Value t146113[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t146112, NM(206), SITE(97446), t146113, uint32_t(1)); }); })}; invoke(t146110, NM(212), SITE(97447), t146111, uint32_t(5)); }); });
(void)({ const Value t146114 = P14_65101; ({ const Value t146115[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_65103}; invoke(t146114, NM(212), SITE(97448), t146115, uint32_t(5)); }); });
(void)({ const Value t146116 = P14_65101; ({ const Value t146117[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_65103}; invoke(t146116, NM(212), SITE(97449), t146117, uint32_t(5)); }); });
for (Walk t146118(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t146118.next();) { const Value t146119 = listOf(t146118.now()); Value a2_65108 = element(t146119, 0.0); Value w_65109 = element(t146119, 1.0); Value h4_65110 = element(t146119, 2.0);
{
(void)({ const Value t146120 = P14_65101; ({ const Value t146121[] = {listed({listed({Value((num(a2_65108) - num(w_65109))), Value(0.5)}), listed({Value((num(a2_65108) - num(w_65109))), Value((num(h4_65110) - 0.8))}), listed({Value((num(a2_65108) - num(w_65109))), h4_65110, a2_65108, add(h4_65110, Value(0.1))}), listed({add(a2_65108, w_65109), h4_65110, add(a2_65108, w_65109), Value((num(h4_65110) - 0.8))}), listed({add(a2_65108, w_65109), Value(0.5)})}), dk_65106}; invoke(t146120, NM(461), SITE(97450), t146121, uint32_t(2)); }); });
(void)({ const Value t146122 = P14_65101; ({ const Value t146123[] = {listed({listed({Value(((num(a2_65108) - num(w_65109)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_65108) - num(w_65109)) - 0.3)), Value((num(h4_65110) - 0.7))}), listed({Value(((num(a2_65108) - num(w_65109)) - 0.2)), add(h4_65110, Value(0.5)), a2_65108, add(h4_65110, Value(0.6))}), listed({add(add(a2_65108, w_65109), Value(0.2)), add(h4_65110, Value(0.5)), add(add(a2_65108, w_65109), Value(0.3)), Value((num(h4_65110) - 0.7))}), listed({add(add(a2_65108, w_65109), Value(0.3)), Value(0.5)})}), null, pale2_65105}; invoke(t146122, NM(461), SITE(97451), t146123, uint32_t(3)); }); });
}
}

(void)f10606((-7.6), 4.6, 5.3, 1.5, P14_65101, green4_65104, T4_65100);
(void)f10606(7.6, 4.6, 5.3, 1.5, P14_65101, green4_65104, T4_65100);
(void)f10606(0.0, 6.2, 7.5, 2.0, P14_65101, green4_65104, T4_65100);
(void)({ const Value t146124 = P14_65101; ({ const Value t146125[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t146126 = T4_65100; ({ const Value t146127[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t146126, NM(206), SITE(97452), t146127, uint32_t(1)); }); })}; invoke(t146124, NM(212), SITE(97453), t146125, uint32_t(5)); }); });
(void)({ const Value t146128 = P14_65101; ({ const Value t146129[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t146130 = T4_65100; ({ const Value t146131[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t146130, NM(206), SITE(97454), t146131, uint32_t(1)); }); }), Value(false)}; invoke(t146128, NM(212), SITE(97455), t146129, uint32_t(6)); }); });
for (Walk t146132(listed({Value((-3.4)), Value(3.4)})); t146132.next();) { Value a2_65116 = t146132.now();
(void)({ const Value t146133[] = {K_65098, P14_65101, a2_65116, Value(3.6), get(G.NEON3_2073, NM(1079), SITE(97456)), Value(0.5)}; call(G.silk_2168, undefined, t146133, uint32_t(6)); });
}
for (Walk t146134(listed({Value((-1.0)), Value(1.0)})); t146134.next();) { Value d_65117 = t146134.now();
{
(void)({ const Value t146135 = P14_65101; ({ const Value t146136[] = {({ const Value t146137[] = {add(get(i_65099, NM(86), SITE(97457)), d_65117), Value((num(d_65117) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2092, undefined, t146137, uint32_t(7)); }), ({ const Value t146138 = T4_65100; ({ const Value t146139[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t146138, NM(206), SITE(97458), t146139, uint32_t(1)); }); })}; invoke(t146135, NM(211), SITE(97459), t146136, uint32_t(2)); }); });
(void)({ const Value t146140 = P14_65101; ({ const Value t146141[] = {listed({listed({listed({Value((num(d_65117) * 14.4)), Value(0.0)}), listed({Value((num(d_65117) * 14.4)), Value(1.4)})})}), ({ const Value t146142 = T4_65100; ({ const Value t146143[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t146142, NM(206), SITE(97460), t146143, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_65100, NM(200), SITE(97461))))))}; invoke(t146140, NM(213), SITE(97462), t146141, uint32_t(3)); }); });
}
}
return undefined;
}
// function 73228
Value w10638(const Call& c) { (void)c;     Value __65357 = c[0]; Value e_65358 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_65358) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_65358) * 2.2))), Value(10.8)})});
}
// ring5 73252
Value f10642(double k_65395, Value c2_65370, Value sd_65379, Value i_65368, double zn_65377, double zf_65376, Value K_65367, Value X_65375, Value H6_65378) { Globals& G = *now_; 
(void)({ const Value t147011 = c2_65370; invoke(t147011, NM(141), SITE(97966), nullptr, uint32_t(0)); });
{ double e_65396 = 0.0;
for (; (e_65396 <= 48.0); (e_65396 = (e_65396 + 1.0))) {
{
double g2_65397 = ({ double t147013 = (e_65396 / 48.0); (t147013 * G.TAU39_2143); }); double q2_65398 = (k_65395 * (1.0 + (0.1 * num(({ const Value t147014[] = {sd_65379, Value(double(i32(num(get(i_65368, NM(64), SITE(97967)))) | i32(0.0))), Value((((std::cos(g2_65397) * 1.7) + 9.0) + std::sin(g2_65397)))}; call(G.noise_30, undefined, t147014, uint32_t(3)); }))))); const Value t147017 = listOf(f10641(((std::cos(g2_65397) * 58.0) * q2_65398), ({ const Value t147015[] = {Value(zn_65377), Value(zf_65376), ({ const Value t147016[] = {Value((0.5 + ((0.5 * std::sin(g2_65397)) * q2_65398))), Value((-0.04)), Value(1.06)}; call(G.clamp_25, undefined, t147016, uint32_t(3)); })}; call(G.mix_26, undefined, t147015, uint32_t(3)); }), K_65367, X_65375, H6_65378)); Value x_65399 = element(t147017, 0.0); Value y_65400 = element(t147017, 1.0);
(void)({ const Value t147018 = c2_65370; const Value t147019 = element(t147018, (truthy(e_65396) ? TX(89) : TX(90))); ({ const Value t147020[] = {x_65399, y_65400}; call(t147019, t147018, t147020, uint32_t(2)); }); });
}
} }
(void)({ const Value t147021 = c2_65370; invoke(t147021, NM(146), SITE(97968), nullptr, uint32_t(0)); });
return undefined;
}
// function 73689
Value w10673(const Call& c) { (void)c;     Value e_65689 = c[0]; 
return listed({listed({Value((0.5 + (num(e_65689) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_65689) * 0.12))), Value(2.1)})});
}
// roll 73835
Value w10689(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65774 = c[0]; Value k_65775 = c[1]; Value X_65776 = c[2]; Value z_65777 = c[3]; 
return Value(({ double t148075 = ({ double t148073 = (num(({ const Value t148071[] = {sd_65774, k_65775, Value((num(X_65776) / ((num(z_65777) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t148071, uint32_t(3)); })) * 0.6); (t148073 + (num(({ const Value t148072[] = {sd_65774, add(k_65775, Value(40.0)), Value((num(X_65776) / ((num(z_65777) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t148072, uint32_t(3)); })) * 0.28)); }); (t148075 + (num(({ const Value t148074[] = {sd_65774, add(k_65775, Value(80.0)), Value((num(X_65776) / ((num(z_65777) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t148074, uint32_t(3)); })) * 0.12)); }));
}
// teeth 74825
Value f10759(double a2_66290, Value b_66291, Value y_66292, Value q2_66293, Value P14_66286) { 
{ double x_66294 = a2_66290;
for (; ({ double t149567 = x_66294; (t149567 < (num(b_66291) - 0.5)); }); (void)(x_66294 = (x_66294 + 1.6))) {
(void)({ const Value t149568 = P14_66286; ({ const Value t149569[] = {Value(x_66294), y_66292, Value(0.9), Value(1.0), q2_66293}; invoke(t149568, NM(212), SITE(99461), t149569, uint32_t(5)); }); });
} }
return undefined;
}
// f3 74963
Value f10773(Value q2_66376, Value K_66371) { 
return ({ const Value t149861 = K_66371; ({ const Value t149862[] = {({ const Value t149863 = K_66371; ({ const Value t149864[] = {({ const Value t149865 = get(K_66371, NM(154), SITE(99641)); ({ const Value t149866[] = {q2_66376}; invoke(t149865, NM(237), SITE(99642), t149866, uint32_t(1)); }); }), get(get(K_66371, NM(154), SITE(99643)), NM(63), SITE(99644)), Value((0.3 * num(get(get(K_66371, NM(154), SITE(99645)), NM(189), SITE(99646)))))}; invoke(t149863, NM(199), SITE(99647), t149864, uint32_t(3)); }); })}; invoke(t149861, NM(198), SITE(99648), t149862, uint32_t(1)); }); });
}
// isTown 76769
Value w10909(const Call& c) { Globals& G = *now_; (void)c;     Value K_66859 = c[0]; Value X_66860 = c[1]; Value t150933 = c[2]; if (t150933.undef()) t150933 = Value(45.0); Value e_66861 = t150933; 
return ({ const Value t150934[] = {K_66859, Value((num(X_66860) - Jmax(0.0, (num(e_66861) - 61.0)))), add(X_66860, Value(Jmax(0.0, (num(e_66861) - 86.0))))}; call(G.homeAt_212, undefined, t150934, uint32_t(3)); });
}
// regions7 77015
Value w10940(const Call& c) { (void)c;     Value town2_67005 = c[0]; 
Value people8_67006 = listed({listed({TX(7658), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7659), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7660), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7661), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1081), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7662), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10941, "", 1, {}, 2))})});
Value own8_67007 = ({ Obj* t151323 = object(7); copyInto(t151323, town2_67005); t151323->put(NM(14), Value(2.4)); t151323->put(NM(460), Value(8.5)); t151323->put(NM(442), Value(true)); t151323->put(NM(1537), Value(0.3)); t151323->put(NM(436), listed({Value(900.0), Value(1400.0)})); t151323->put(NM(871), Value(0.1)); Value{t151323}; });
return made(SHAPE(1713), {({ Obj* t151324 = object(5); copyInto(t151324, own8_67007); t151324->put(NM(18), TX(7663)); t151324->put(NM(70), TX(1965)); t151324->put(NM(434), listed({listed({TX(7664), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(7665), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(7666), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(7667), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(838), Value(76.0), Value(80.0), Value(1.0)})})); t151324->put(NM(1114), ({ Arr* t151325 = array(2); spread(t151325, people8_67006); t151325->push(listed({TX(7668), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w10942, "", 1, {}, 2))})); Value{t151325}; })); Value{t151324}; }), ({ Obj* t151326 = object(6); copyInto(t151326, own8_67007); t151326->put(NM(18), TX(7669)); t151326->put(NM(70), TX(7654)); t151326->put(NM(14), Value(1.8)); t151326->put(NM(434), listed({listed({TX(7654), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(7670), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(7667), Value(64.0), Value(68.0), Value(1.0)})})); t151326->put(NM(1114), ({ Arr* t151327 = array(2); spread(t151327, people8_67006); t151327->push(listed({TX(836), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w10943, "", 1, {}, 2))})); Value{t151327}; })); Value{t151326}; })});
}
// clouds 77058
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value X_67058 = c[0]; Value z_67059 = c[1]; Value base9_67060 = c[2]; Value k_67061 = c[3]; Value sd_67062 = c[4]; 
Value n3_67063 = ({ const Value t151371[] = {sd_67062, k_67061, X_67058, Value(((num(z_67059) * 0.42) + 230.0)), Value(((num(z_67059) * 0.15) + 70.0)), Value(((num(z_67059) * 0.05) + 22.0))}; call(G.N3_2285, undefined, t151371, uint32_t(6)); }); double off3_67064 = Jmax(0.0, (num(z_67059) - 38.0)); Value open10_67065 = ({ const Value t151372[] = {z_67059, Value(function(w10957, "", 1, {sd_67062, X_67058}, 2))}; call(G.softly_2291, undefined, t151372, uint32_t(2)); }); Value r_67066 = ({ const Value t151373[] = {sd_67062, add(k_67061, Value(100.0)), X_67058, Value(((num(z_67059) * 0.28) + 700.0))}; call(G.ridge5_2286, undefined, t151373, uint32_t(4)); });
if (less(z_67059, Value(60.0), 0)) {
return Value((num(base9_67060) - ((off3_67064 * 0.5) * num(open10_67065))));
}
Value hill2_67067 = ({ Value t151374 = add(base9_67060, Value(((Jmin(off3_67064, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_67063)))))); add(t151374, Value((Jmax(0.0, (num(z_67059) - 2200.0)) * 0.02))); }); double cape2_67068 = (num(({ const Value t151375[] = {sd_67062, add(k_67061, Value(200.0)), Value((num(X_67058) / ((num(z_67059) * 0.5) + 800.0)))}; call(G.noise_30, undefined, t151375, uint32_t(3)); })) - 0.06); Value out8_67069 = (less(z_67059, Value(2000.0), 0) ? Value(({ Value t151377 = ({ const Value t151376[] = {Value(20.0), z_67059}; call(G.deep2_2290, undefined, t151376, uint32_t(2)); }); Jmax(num(t151377), (num(base9_67060) - (off3_67064 * (0.62 + (0.35 * num(n3_67063)))))); })) : ((cape2_67068 > 0.0) ? Value(({ double t151378 = ((1.0 - std::exp(((-cape2_67068) * 4.2))) * (less(z_67059, Value(20000.0), 1) ? 900.0 : 620.0)); (t151378 * (0.55 + (0.6 * num(r_67066)))); })) : ({ const Value t151379[] = {Value(25.0), z_67059}; call(G.deep2_2290, undefined, t151379, uint32_t(2)); })));
return ({ const Value t151380[] = {hill2_67067, out8_67069, open10_67065}; call(G.mix_26, undefined, t151380, uint32_t(3)); });
}
// species 77524
Value w10976(const Call& c) { (void)c;     Value r_67104 = c[0]; 
return (less(r_67104, Value(0.34), 0) ? listed({TX(7034), Value(7.0), Value(13.0)}) : (less(r_67104, Value(0.62), 0) ? listed({TX(7673), Value(6.0), Value(12.0)}) : (less(r_67104, Value(0.8), 0) ? listed({TX(1026), Value(2.4), Value(4.4)}) : listed({TX(7675), Value(1.0), Value(2.4)}))));
}
// slashpine 78072
Value w11016(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151673[] = {Value(6.0), ({ const Value t151674[] = {G.slashpine_2325}; call(G.mid3_2103, undefined, t151674, uint32_t(1)); })}; call(G.set6_2086, undefined, t151673, uint32_t(2)); });
}
// function 79401
Value w11109(const Call& c) { (void)c;     Value __67961 = c[0]; Value e_67962 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_67962) * 0.175))), Value((1.6 - (num(e_67962) * 0.025)))}), listed({Value(((-0.7) + (num(e_67962) * 0.175))), Value((2.5 - (num(e_67962) * 0.025)))})});
}
// beachcart 79451
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value K_68002 = c[0]; Value q2_68003 = c[1]; Value T4_68004 = c[2]; 
Value P14_68005 = ({ const Value t154055[] = {K_68002, T4_68004}; call(G.small5_2316, undefined, t154055, uint32_t(2)); }); Value f3_68006 = get(T4_68004, NM(143), SITE(102067)); const Value t154056 = T4_68004; needObject(t154056); Value r_68007 = get(t154056, NM(108), SITE(102068));
(void)({ const Value t154057[] = {K_68002, P14_68005, Value(0.2), Value(3.0), ({ const Value t154058[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_68006, undefined, t154058, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2352, undefined, t154057, uint32_t(6)); });
(void)({ const Value t154059 = P14_68005; ({ const Value t154060[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t154061[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_68006, undefined, t154061, uint32_t(1)); })}; invoke(t154059, NM(212), SITE(102069), t154060, uint32_t(5)); }); });
(void)({ const Value t154062 = P14_68005; ({ const Value t154063[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t154064[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_68006, undefined, t154064, uint32_t(1)); }), Value(false)}; invoke(t154062, NM(212), SITE(102070), t154063, uint32_t(6)); }); });
(void)({ const Value t154065 = P14_68005; ({ const Value t154066[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t154067[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_68006, undefined, t154067, uint32_t(1)); })}; invoke(t154065, NM(215), SITE(102071), t154066, uint32_t(4)); }); });
(void)({ const Value t154068 = P14_68005; ({ const Value t154069[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t154070[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_68006, undefined, t154070, uint32_t(1)); })}; invoke(t154068, NM(215), SITE(102072), t154069, uint32_t(4)); }); });
(void)({ const Value t154071 = P14_68005; ({ const Value t154072[] = {({ Value t154074 = listed({TX(7801), TX(7802), TX(7803)}); element(t154074, double(i32((num(({ const Value t154073[] = {Value(1.0)}; call(r_68007, undefined, t154073, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t154075 = K_68002; ({ const Value t154076[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t154075, NM(198), SITE(102073), t154076, uint32_t(1)); }); })}; invoke(t154071, NM(60), SITE(102074), t154072, uint32_t(5)); }); });
(void)({ const Value t154077 = K_68002; ({ const Value t154078[] = {Value((num(get(q2_68003, NM(64), SITE(102075))) - 2.2)), get(q2_68003, NM(88), SITE(102076)), ({ Obj* t154079 = object(3); copyInto(t154079, ({ const Value t154080 = K_68002; ({ const Value t154081[] = {get(q2_68003, NM(92), SITE(102077))}; invoke(t154080, NM(330), SITE(102078), t154081, uint32_t(1)); }); })); t154079->put(NM(125), Value(2.0)); t154079->put(NM(126), TX(7636)); Value{t154079}; })}; invoke(t154077, NM(107), SITE(102079), t154078, uint32_t(3)); }); });
(void)({ const Value t154082[] = {K_68002, add(get(q2_68003, NM(64), SITE(102080)), Value(2.4)), get(q2_68003, NM(88), SITE(102081)), add(get(q2_68003, NM(92), SITE(102082)), Value(7.0)), made(SHAPE(1555), {Value(0.7), Value((-1.0))})}; call(G.swim_2322, undefined, t154082, uint32_t(5)); });
return undefined;
}
// function 79527
Value w11121(const Call& c) { (void)c;   const Value K_68066 = c.fn->held_()[0]; const Value q2_68067 = c.fn->held_()[1];  Value __68070 = c[0]; Value e_68071 = c[1]; 
const Value t154225 = listOf(({ Value t154224 = get(K_68066, NM(105), SITE(102189)); f48(t154224, Value(2.0), e_68071, get(q2_68067, NM(92), SITE(102190))); })); Value u_68072 = element(t154225, 0.0); Value r_68073 = element(t154225, 1.0); Value a2_68074 = ({ const Value t154226[] = {Value(1.0)}; call(r_68073, undefined, t154226, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_68074) * 0.24))), Value((2.2 - (0.5 * num(u_68072))))}), listed({Value((0.24 + (num(a2_68074) * 0.4))), Value((1.8 - (0.9 * num(u_68072))))})});
}
// regatta 81010
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value K_68648 = c[0]; Value i_68649 = c[1]; Value T4_68650 = c[2]; 
const Value t155760 = T4_68650; needObject(t155760); Value r_68651 = get(t155760, NM(108), SITE(103176)); double w_68652 = (num(get(K_68648, NM(105), SITE(103177))) * 1.1);
{ double e_68653 = 8.0;
for (; (e_68653 >= 0.0); (e_68653 = (e_68653 - 1.0))) {
{
const Value t155765 = listOf(({ const Value t155762[] = {Value(({ double t155764 = (w_68652 + (num(({ const Value t155763[] = {Value(e_68653)}; call(r_68651, undefined, t155763, uint32_t(1)); })) * 60.0)); (t155764 + (e_68653 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_1874, undefined, t155762, uint32_t(4)); })); Value u_68654 = element(t155765, 0.0); Value off3_68655 = element(t155765, 1.0); Value turned3_68656 = element(t155765, 2.0); Value z_68657 = add(({ Value t155766 = get(i_68649, NM(88), SITE(103178)); add(t155766, Value((e_68653 * 14.0))); }), off3_68655); double cl_68658 = (1.0 - num(({ const Value t155767[] = {get(get(K_68648, NM(154), SITE(103179)), NM(189), SITE(103180)), Value(0.55), Value(0.9)}; call(G.ease_28, undefined, t155767, uint32_t(3)); }))); double m3_68659 = ({ Value t155768 = get(K_68648, NM(166), SITE(103181)); (num(t155768) / num(add(z_68657, get(K_68648, NM(257), SITE(103182))))); });
if ((cl_68658 < 0.02)) {
continue;
}
Value P14_68660 = ({ const Value t155769[] = {K_68648, ({ const Value t155770 = K_68648; ({ const Value t155771[] = {add(get(i_68649, NM(64), SITE(103183)), u_68654), z_68657}; invoke(t155770, NM(268), SITE(103184), t155771, uint32_t(2)); }); }), ({ const Value t155772 = K_68648; ({ const Value t155773[] = {Value((0.1 * std::sin(num(({ Value t155774 = get(K_68648, NM(105), SITE(103185)); add(t155774, Value(e_68653)); }))))), z_68657}; invoke(t155772, NM(269), SITE(103186), t155773, uint32_t(2)); }); }), Value(m3_68659), get(T4_68650, NM(204), SITE(103187)), ({ const Value t155775[] = {turned3_68656, Value(0.3)}; call(G.broad_1875, undefined, t155775, uint32_t(2)); })}; call(G.pen5_2078, undefined, t155769, uint32_t(6)); }); const Value t155776 = K_68648; needObject(t155776); Value c2_68661 = get(t155776, NM(110), SITE(103188)); double h4_68662 = (9.0 + (3.0 * num(({ const Value t155777[] = {Value((20.0 + e_68653))}; call(r_68651, undefined, t155777, uint32_t(1)); })))); double lean5_68663 = (0.16 + (0.05 * std::sin(({ double t155778 = (num(get(K_68648, NM(105), SITE(103189))) * 0.5); (t155778 + e_68653); })))); Value f3_68664 = get(T4_68650, NM(206), SITE(103190)); Value g0_68665 = get(c2_68661, NM(163), SITE(103191));
(void)({ const double t155779 = (num(g0_68665) * cl_68658); set(c2_68661, NM(163), Value(t155779), SITE(103192)); t155779; });

(void)({ const Value t155780[] = {K_68648, P14_68660, Value(0.0), Value(7.4), ({ const Value t155781[] = {(truthy(Jmod(e_68653, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t155782 = G.TRIMS_2417; element(t155782, Jmod(e_68653, 5.0)); }))}; call(f3_68664, undefined, t155781, uint32_t(1)); }), made(SHAPE(485), {Value(0.7)})}; call(G.boat2_2302, undefined, t155780, uint32_t(6)); });
(void)({ const Value t155783 = P14_68660; ({ const Value t155784[] = {listed({f11223(0.2, 1.0, lean5_68663), f11223(0.2, h4_68662, lean5_68663), f11223((-3.2), 1.2, lean5_68663)}), ({ const Value t155785[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_68664, undefined, t155785, uint32_t(1)); })}; invoke(t155783, NM(211), SITE(103193), t155784, uint32_t(2)); }); });
(void)({ const Value t155786 = P14_68660; ({ const Value t155787[] = {listed({f11223(0.6, (h4_68662 * 0.86), lean5_68663), f11223(3.6, 0.9, lean5_68663), f11223(0.8, 1.0, lean5_68663)}), ({ const Value t155788[] = {(truthy(Jmod(e_68653, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t155790 = G.TRIMS_2417; element(t155790, Jmod(num(({ double t155789 = e_68653; add(Value(t155789), get(i_68649, NM(86), SITE(103194))); })), 5.0)); }))}; call(f3_68664, undefined, t155788, uint32_t(1)); })}; invoke(t155786, NM(211), SITE(103195), t155787, uint32_t(2)); }); });
(void)({ const Value t155791 = P14_68660; ({ const Value t155792[] = {listed({listed({f11223(0.4, 0.6, lean5_68663), f11223(0.4, (h4_68662 + 0.4), lean5_68663)})}), ({ const Value t155793[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_68664, undefined, t155793, uint32_t(1)); }), Value(1.0)}; invoke(t155791, NM(213), SITE(103196), t155792, uint32_t(3)); }); });
(void)({ const Value t155794[] = {K_68648, P14_68660, Value((-2.2)), Value(0.8), ({ const Value t155795[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_68664, undefined, t155795, uint32_t(1)); }), ({ const Value t155796[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_68664, undefined, t155796, uint32_t(1)); })}; call(G.body_2389, undefined, t155794, uint32_t(6)); });
(void)({ const Value t155797 = g0_68665; set(c2_68661, NM(163), t155797, SITE(103197)); t155797; });
}
} }
return undefined;
}
// function 81116
Value w11231(const Call& c) { (void)c;   const double y_68736 = num(c.fn->held_()[0]);  Value x_68737 = c[0]; 
return listed({listed({x_68737, Value(y_68736)}), listed({x_68737, Value((y_68736 + 3.0))})});
}
// function 81982
Value w11316(const Call& c) { Globals& G = *now_; (void)c;   const double k_69341 = num(c.fn->held_()[0]); const double R3_69330 = num(c.fn->held_()[1]); const double H6_69331 = num(c.fn->held_()[2]);  Value __69342 = c[0]; Value e_69343 = c[1]; 
return f11313(({ double t158089 = (num(e_69343) / 48.0); (t158089 * G.TAU42_2370); }), k_69341, R3_69330, H6_69331);
}
// t 82000
Value f11318(Value x_69359, Value y_69360) { 
return listed({Value(({ double t158150 = (num(x_69359) * 0.998); (t158150 - (num(y_69360) * 0.05)); })), add(add(y_69360, Value((num(x_69359) * 0.05))), Value(3.4))});
}
// fresh 83694
Value w11465(const Call& c) { (void)c;     Value X_69916 = c[0]; Value t_69917 = c[1]; 
return made(SHAPE(1736), {X_69916, t_69917, Value(0.0), Value(array())});
}
// lock 83742
Value w11469(const Call& c) { (void)c;     Value id_69926 = c[0]; Value gates_69927 = c[1]; Value side7_69928 = c[2]; Value kind3_69929 = c[3]; Value name_69930 = c[4]; Value t159501 = c[5]; if (t159501.undef()) t159501 = Value(object()); Value o_69931 = t159501; 
return ({ Obj* t159502 = object(9); t159502->put(NM(1), id_69926); t159502->put(NM(75), Value((num(element(gates_69927, 0.0)) - 3.0))); t159502->put(NM(76), add(({ const Value t159503 = gates_69927; ({ const Value t159504[] = {Value((-1.0))}; invoke(t159503, NM(6), SITE(105259), t159504, uint32_t(1)); }); }), Value(3.0))); t159502->put(NM(1564), gates_69927); t159502->put(NM(91), side7_69928); t159502->put(NM(1565), Value((num(lengthOf(gates_69927, SITE(105260))) - 1.0))); t159502->put(NM(9), kind3_69929); t159502->put(NM(18), name_69930); copyInto(t159502, o_69931); Value{t159502}; });
}
// slab 84359
Value w11529(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70180 = c[0]; Value w_70181 = c[1]; Value h4_70182 = c[2]; Value sd_70183 = c[3]; 
Value st4_70185 = ({ Value t159922 = G.STONE3_2526; element(t159922, Jmod(num(sd_70183), 5.0)); }); double a2_70186 = ((-num(w_70181)) / 2.0); double s2_70187 = (less(f11530(1.0, sd_70183), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t159923 = B12_70180; ({ const Value t159924[] = {({ const Value t159925 = listed({listed({Value(a2_70186), Value(0.0)}), listed({Value(a2_70186), Value((num(h4_70182) - (num(w_70181) * 0.3)))}), listed({Value(a2_70186), h4_70182, Value((a2_70186 + (num(w_70181) * 0.34))), h4_70182}), listed({Value((num(w_70181) / 2.0)), h4_70182}), listed({Value((num(w_70181) / 2.0)), Value(0.0)})}); ({ const Value t159926[] = {Value(function(w11531, "", 1, {Value(s2_70187)}, 2))}; invoke(t159925, NM(41), SITE(105556), t159926, uint32_t(1)); }); }), st4_70185}; invoke(t159923, NM(211), SITE(105557), t159924, uint32_t(2)); }); });
(void)({ const Value t159927 = B12_70180; ({ const Value t159928[] = {Value((a2_70186 + 1.2)), Value(((num(w_70181) / 2.0) - 1.2)), Value(5.0), Value((num(h4_70182) - (num(w_70181) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_70183}; invoke(t159927, NM(1585), SITE(105558), t159928, uint32_t(9)); }); });
double x_70188 = ({ double t159929 = (s2_70187 * num(w_70181)); (t159929 * (0.16 + (0.1 * num(f11530(2.0, sd_70183))))); });
(void)({ const Value t159930 = B12_70180; ({ const Value t159931[] = {Value((x_70188 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_70182) - 2.0)), ({ const Value t159932 = B12_70180; ({ const Value t159933[] = {G.COOL_2520, Value(0.75), Value(0.2)}; invoke(t159932, NM(81), SITE(105559), t159933, uint32_t(3)); }); }), Value(0.0)}; invoke(t159930, NM(212), SITE(105560), t159931, uint32_t(6)); }); });
(void)({ const Value t159934 = B12_70180; ({ const Value t159935[] = {listed({listed({Value(x_70188), Value(2.0)}), listed({Value(x_70188), Value((num(h4_70182) - 3.0))})}), ({ const Value t159936 = B12_70180; ({ const Value t159937[] = {G.COOL_2520, Value(0.9), Value(0.5)}; invoke(t159936, NM(81), SITE(105561), t159937, uint32_t(3)); }); }), Value(0.5)}; invoke(t159934, NM(204), SITE(105562), t159935, uint32_t(3)); }); });
{ double y_70193 = (24.0 + (10.0 * num(f11530(3.0, sd_70183))));
for (; ({ double t159940 = y_70193; (t159940 < (num(h4_70182) - 18.0)); }); (void)(y_70193 = ({ double t159938 = y_70193; (t159938 + (36.0 + (12.0 * num(f11530(double(i32(y_70193) | i32(0.0)), sd_70183))))); }))) {
{
(void)({ const Value t159941 = B12_70180; ({ const Value t159942[] = {Value(a2_70186), Value(y_70193), w_70181, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t159941, NM(212), SITE(105563), t159942, uint32_t(6)); }); });
(void)({ const Value t159943 = B12_70180; ({ const Value t159944[] = {Value(a2_70186), Value(y_70193), w_70181, Value(0.7), st4_70185, Value(0.0)}; invoke(t159943, NM(212), SITE(105564), t159944, uint32_t(6)); }); });
(void)({ const Value t159945 = B12_70180; ({ const Value t159946[] = {Value((a2_70186 + 0.5)), Value((y_70193 + 0.6)), Value((num(w_70181) - 1.0)), Value(3.2), add(sd_70183, Value(double(i32(y_70193) | i32(0.0))))}; invoke(t159945, NM(25), SITE(105565), t159946, uint32_t(5)); }); });
if (truthy(get(B12_70180, NM(97), SITE(105566)))) {
(void)({ const Value t159947 = B12_70180; ({ const Value t159948[] = {Value(0.0), Value((y_70193 + 3.0)), Value((num(w_70181) * 0.7)), G.WARM17_2519, Value(0.3)}; invoke(t159947, NM(288), SITE(105567), t159948, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t159949[] = {B12_70180, Value((num(w_70181) * 0.6)), h4_70182, sd_70183}; call(G.roofing_2535, undefined, t159949, uint32_t(4)); });
(void)({ const Value t159950 = B12_70180; ({ const Value t159951[] = {Value(a2_70186), Value(0.0), w_70181, Value((num(h4_70182) * 0.97)), Value(0.22)}; invoke(t159950, NM(40), SITE(105568), t159951, uint32_t(5)); }); });
return undefined;
}
// dot 87406
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71020 = c[0]; Value x_71021 = c[1]; Value y_71022 = c[2]; Value r_71023 = c[3]; Value col_71024 = c[4]; Value a2_71025 = c[5]; 
(void)({ const Value t161684 = ({ const Value t161683[] = {col_71024, a2_71025}; call(G.css_1467, undefined, t161683, uint32_t(2)); }); set(c2_71020, NM(49), t161684, SITE(106533)); t161684; });
(void)({ const Value t161685 = c2_71020; invoke(t161685, NM(141), SITE(106534), nullptr, uint32_t(0)); });
(void)({ const Value t161686 = c2_71020; ({ const Value t161687[] = {x_71021, y_71022, r_71023, Value(0.0), Value(G.TAU47_2621)}; invoke(t161686, NM(158), SITE(106535), t161687, uint32_t(5)); }); });
(void)({ const Value t161688 = c2_71020; invoke(t161688, NM(143), SITE(106536), nullptr, uint32_t(0)); });
return undefined;
}
// quadOf 88002
Value w11769(const Call& c) { (void)c;     Value K_71169 = c[0]; Value X_71170 = c[1]; 
Value G15_71171 = ({ const Value t162070 = get(K_71169, NM(101), SITE(106705)); ({ const Value t162071[] = {X_71170}; invoke(t162070, NM(344), SITE(106706), t162071, uint32_t(1)); }); }); Value p_71172 = Value(function(w11770, "p", 2, {K_71169, X_71170, G15_71171}, 2));
return made(SHAPE(1781), {G15_71171, p_71172, Value(function(w11771, "quad", 5, {K_71169, p_71172, X_71170, G15_71171}, 2))});
}
// roof 89069
Value w11840(const Call& c) { Globals& G = *now_; (void)c;     Value K_71616 = c[0]; Value i_71617 = c[1]; Value B12_71618 = c[2]; Value T4_71619 = c[3]; Value box10_71620 = c[4]; 
Value P14_71621 = ({ const Value t163451[] = {K_71616, ({ const Value t163452 = B12_71618; ({ const Value t163453[] = {Value(0.0)}; invoke(t163452, NM(90), SITE(107502), t163453, uint32_t(1)); }); }), ({ const Value t163454 = B12_71618; ({ const Value t163455[] = {Value(0.0)}; invoke(t163454, NM(207), SITE(107503), t163455, uint32_t(1)); }); }), get(B12_71618, NM(200), SITE(107504)), get(T4_71619, NM(205), SITE(107505))}; call(G.pen5_2078, undefined, t163451, uint32_t(5)); }); Value mat5_71622 = Value(function(w11841, "mat5", 1, {K_71616, T4_71619}, 2));
(void)({ const Value t163456 = Value(function(w11842, "", 1, {T4_71619}, 2)); set(mat5_71622, NM(1610), t163456, SITE(107506)); t163456; });
(void)({ const Value t163457 = G.ROOF3_2709; const Value t163458 = element(t163457, ({ const Value t163459[] = {i_71617}; call(G.kindOf5_2701, undefined, t163459, uint32_t(1)); })); ({ const Value t163460[] = {K_71616, i_71617, B12_71618, T4_71619, P14_71621, mat5_71622, ({ const Value t163461[] = {Value(22.0)}; call(box10_71620, undefined, t163461, uint32_t(1)); })}; call(t163458, t163457, t163460, uint32_t(7)); }); });
return undefined;
}
// veil2 89448
Value w11865(const Call& c) { (void)c;     Value K_71710 = c[0]; 
(void)f3130(K_71710);
(void)f3206(K_71710);
return undefined;
}
// lander 89620
Value w11873(const Call& c) { Globals& G = *now_; (void)c;     Value K_71735 = c[0]; Value i_71736 = c[1]; Value T4_71737 = c[2]; 
Value P14_71738 = ({ const Value t163622[] = {K_71735, i_71736, T4_71737}; call(G.begin2_2736, undefined, t163622, uint32_t(3)); }); Value mat5_71739 = ({ const Value t163623[] = {K_71735, T4_71737}; call(G.matOf_2753, undefined, t163623, uint32_t(2)); }); const Value t163624 = K_71735; needObject(t163624); Value c2_71740 = get(t163624, NM(110), SITE(107637)); Value r_71741 = get(T4_71737, NM(108), SITE(107638));
(void)({ const Value t163625 = P14_71738; ({ const Value t163626[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t163625, NM(213), SITE(107639), t163626, uint32_t(3)); }); });
for (Walk t163627(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t163627.next();) { Value x_71742 = t163627.now();
(void)({ const Value t163628 = P14_71738; ({ const Value t163629[] = {listed({listed({Value((num(x_71742) - 0.5)), Value(0.12)}), listed({add(x_71742, Value(0.5)), Value(0.12)}), listed({add(x_71742, Value(0.3)), Value(0.0)}), listed({Value((num(x_71742) - 0.3)), Value(0.0)})}), ({ const Value t163630[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_71739, undefined, t163630, uint32_t(1)); })}; invoke(t163628, NM(211), SITE(107640), t163629, uint32_t(2)); }); });
}
(void)({ const Value t163631 = P14_71738; ({ const Value t163632[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t163633[] = {G.GOLD3_2734}; call(mat5_71739, undefined, t163633, uint32_t(1)); })}; invoke(t163631, NM(211), SITE(107641), t163632, uint32_t(2)); }); });
(void)({ const Value t163634 = P14_71738; ({ const Value t163635[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t163636 = T4_71737; ({ const Value t163637[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t163636, NM(206), SITE(107642), t163637, uint32_t(1)); }); }), Value(0.8)}; invoke(t163634, NM(213), SITE(107643), t163635, uint32_t(3)); }); });
(void)({ const Value t163638 = P14_71738; ({ const Value t163639[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t163640[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_71739, undefined, t163640, uint32_t(1)); })}; invoke(t163638, NM(211), SITE(107644), t163639, uint32_t(2)); }); });
(void)({ const Value t163641 = P14_71738; ({ const Value t163642[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t163643[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_71739, undefined, t163643, uint32_t(1)); })}; invoke(t163641, NM(211), SITE(107645), t163642, uint32_t(2)); }); });
(void)({ const Value t163644 = P14_71738; ({ const Value t163645[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t163646[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_71739, undefined, t163646, uint32_t(1)); })}; invoke(t163644, NM(211), SITE(107646), t163645, uint32_t(2)); }); });
(void)({ const Value t163647 = P14_71738; ({ const Value t163648[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t163649[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_71739, undefined, t163649, uint32_t(1)); })}; invoke(t163647, NM(211), SITE(107647), t163648, uint32_t(2)); }); });
(void)({ const Value t163650 = P14_71738; ({ const Value t163651[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t163650, NM(213), SITE(107648), t163651, uint32_t(1)); }); });
(void)({ const Value t163652 = P14_71738; ({ const Value t163653[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t163654[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_71739, undefined, t163654, uint32_t(1)); }), Value(true)}; invoke(t163652, NM(215), SITE(107649), t163653, uint32_t(5)); }); });
if (less(({ const Value t163655[] = {Value(1.0)}; call(r_71741, undefined, t163655, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t163656 = G.littles11_2758; ({ const Value t163657[] = {K_71735, made(SHAPE(1792), {Value(function(w11874, "r", 1, {r_71741}, 2)), get(i_71736, NM(86), SITE(107650))}), made(SHAPE(1793), {({ const Value t163658 = P14_71738; ({ const Value t163659[] = {Value(9.0)}; invoke(t163658, NM(90), SITE(107651), t163659, uint32_t(1)); }); }), ({ const Value t163660 = P14_71738; ({ const Value t163661[] = {Value(0.0)}; invoke(t163660, NM(207), SITE(107652), t163661, uint32_t(1)); }); }), get(P14_71738, NM(200), SITE(107653)), get(T4_71737, NM(204), SITE(107654))})}; invoke(t163656, NM(2880), SITE(107655), t163657, uint32_t(3)); }); });
}
for (Walk t163662(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t163662.next();) { const Value t163663 = listOf(t163662.now()); Value x_71744 = element(t163663, 0.0); Value s2_71745 = element(t163663, 1.0);
(void)({ const Value t163664[] = {K_71735, add(get(i_71736, NM(64), SITE(107656)), x_71744), ({ Value t163665 = get(i_71736, NM(88), SITE(107657)); add(t163665, Value((less(x_71744, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t163666 = object(2); t163666->put(NM(96), Value((truthy(double(i32(num(s2_71745)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t163666, ({ const Value t163667[] = {K_71735, get(i_71736, NM(64), SITE(107658)), add(Value(Jmod(num(get(i_71736, NM(86), SITE(107659))), 7.0)), s2_71745)}; call(G.leap2_2747, undefined, t163667, uint32_t(3)); })); Value{t163666}; })}; call(G.who_2746, undefined, t163664, uint32_t(4)); });
}
(void)({ c2_71740; undefined; });
return undefined;
}
// setHall 92517
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value f3_72829 = c[0]; 
(void)(G.hall2_2892 = f3_72829);
return undefined;
}
// pole 92880
Value w12099(const Call& c) { Globals& G = *now_; (void)c;     Value K_72968 = c[0]; Value P14_72969 = c[1]; Value a2_72970 = c[2]; Value h4_72971 = c[3]; Value w_72972 = c[4]; Value hh_72973 = c[5]; Value t_72974 = c[6]; Value q2_72975 = c[7]; Value t166010 = c[8]; if (t166010.undef()) t166010 = Value(object()); Value o_72976 = t166010; 
Value f3_72977 = ({ const Value t166011[] = {K_72968}; call(G.near6_2075, undefined, t166011, uint32_t(1)); });
(void)({ const Value t166012 = P14_72969; ({ const Value t166013[] = {listed({listed({listed({a2_72970, Value(0.0)}), listed({a2_72970, h4_72971})})}), ({ const Value t166014[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_72977, undefined, t166014, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_72969, NM(200), SITE(108856))))))}; invoke(t166012, NM(213), SITE(108857), t166013, uint32_t(3)); }); });
(void)({ const Value t166015[] = {K_72968, P14_72969, Value((num(a2_72970) - (num(w_72972) / 2.0))), h4_72971, w_72972, hh_72973, t_72974, q2_72975, o_72976}; call(G.plate3_2807, undefined, t166015, uint32_t(9)); });
return undefined;
}
// dogwalk 94876
Value w12231(const Call& c) { Globals& G = *now_; (void)c;     Value K_73909 = c[0]; Value q2_73910 = c[1]; Value T4_73911 = c[2]; 
(void)({ const Value t168691[] = {K_73909, get(q2_73910, NM(64), SITE(110247)), get(q2_73910, NM(88), SITE(110248)), get(q2_73910, NM(92), SITE(110249)), Value(46.0), Value(1.1), Value(object()), Value(function(w12232, "", 3, {K_73909, q2_73910, T4_73911}, 2))}; call(G.goes_2910, undefined, t168691, uint32_t(8)); });
return undefined;
}
// monkwalk 95089
Value w12250(const Call& c) { Globals& G = *now_; (void)c;     Value K_74067 = c[0]; Value q2_74068 = c[1]; Value T4_74069 = c[2]; 
bool still11_74070 = less(({ const Value t169185 = T4_74069; ({ const Value t169186[] = {Value(4.0)}; invoke(t169185, NM(108), SITE(110545), t169186, uint32_t(1)); }); }), Value(0.4), 0); Value one7_74071 = Value(function(w12251, "one7", 3, {K_74067, q2_74068, Value(still11_74070), T4_74069}, 2));
if (still11_74070) { (void)({ Value t169189 = get(q2_74068, NM(64), SITE(110546)); f12251(t169189, Value((less(({ const Value t169187 = T4_74069; ({ const Value t169188[] = {Value(1.0)}; invoke(t169187, NM(108), SITE(110547), t169188, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_74067, q2_74068, still11_74070, T4_74069); });
 } else { (void)({ const Value t169190[] = {K_74067, get(q2_74068, NM(64), SITE(110548)), get(q2_74068, NM(88), SITE(110549)), get(q2_74068, NM(92), SITE(110550)), Value(44.0), Value(0.9), Value(object()), one7_74071}; call(G.goes_2910, undefined, t169190, uint32_t(8)); });
 }
return undefined;
}
// species 96700
Value w12392(const Call& c) { (void)c;     Value r_74796 = c[0]; 
return (less(r_74796, Value(0.4), 0) ? listed({TX(2277), Value(5.0), Value(9.0)}) : (less(r_74796, Value(0.7), 0) ? listed({TX(2314), Value(12.0), Value(22.0)}) : listed({TX(8064), Value(7.0), Value(12.0)})));
}
// function 96749
Value w12394(const Call& c) { Globals& G = *now_; (void)c;     Value e_74798 = c[0]; 
return ({ const Value t170988 = ({ const Value t170986[] = {e_74798}; call(G.white_2990, undefined, t170986, uint32_t(1)); }); !truthy(t170988) ? t170988 : ({ const Value t170987[] = {e_74798}; call(G.day16_2986, undefined, t170987, uint32_t(1)); }); });
}
// back 96914
Value w12404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_74824 = c[0]; 
while (less(get(self, NM(200), SITE(111578)), m3_74824, 1)) {
{
if (less(({ Value t171065 = get(self, NM(94), SITE(111579)); add(t171065, get(self, NM(200), SITE(111580))); }), Value(1.0), 0)) {
(void)({ const Value t171066 = self; ({ const Value t171067[] = {Value((G.BLOCK2_3023 * 4.0)), Value(0.0)}; invoke(t171066, NM(398), SITE(111581), t171067, uint32_t(2)); }); });
}
Value i_74825 = ({ Value t171068 = get(self, NM(94), SITE(111582)); add(t171068, get(self, NM(200), SITE(111583))); }); Value s2_74826 = ({ Value t171070 = get(self, NM(78), SITE(111584)); add(t171070, Value(({ Value t171069 = get(self, NM(200), SITE(111585)); (num(t171069) * G.STEP9_3022); }))); }); Value a1_74827 = element(get(self, NM(1369), SITE(111586)), i_74825); Value want_74828 = ({ const Value t171071 = self; ({ const Value t171072[] = {Value((num(s2_74826) - G.STEP9_3022))}; invoke(t171071, NM(2906), SITE(111587), t171072, uint32_t(1)); }); }); Value was_74829 = ({ const Value t171073 = self; ({ const Value t171074[] = {s2_74826}; invoke(t171073, NM(2906), SITE(111588), t171074, uint32_t(1)); }); }); Value k1_74830 = (less(get(self, NM(200), SITE(111590)), Value(0.0), 0) ? ({ Value t171075 = get(self, NM(968), SITE(111589)); element(t171075, add(i_74825, Value(1.0))); }) : Value(0.0)); Value k_74831 = ({ const Value t171076[] = {Value(({ double t171079 = ({ double t171077 = (num(was_74829) - num(want_74828)); (t171077 / G.STEP9_3022); }); (t171079 - num(({ const Value t171078[] = {Value(((num(want_74828) - num(a1_74827)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp_25, undefined, t171078, uint32_t(3)); }))); })), Value((-G.BEND2_3024)), Value(G.BEND2_3024)}; call(G.clamp_25, undefined, t171076, uint32_t(3)); }); Value k0_74832 = (less(get(self, NM(200), SITE(111591)), Value(0.0), 0) ? add(k1_74830, ({ const Value t171080[] = {Value((num(k_74831) - num(k1_74830))), Value(((-0.000022) * G.STEP9_3022)), Value((0.000022 * G.STEP9_3022))}; call(G.clamp_25, undefined, t171080, uint32_t(3)); })) : Value(0.0)); double a2_74833 = (num(a1_74827) - (num(k0_74832) * G.STEP9_3022));
(void)({ const Value t171081 = k0_74832; put(get(self, NM(968), SITE(111592)), i_74825, t171081); t171081; });
(void)({ Value t171083 = get(self, NM(1369), SITE(111593)); ({ const double t171082 = a2_74833; put(t171083, Value((num(i_74825) - 1.0)), Value(t171082)); t171082; }); });
(void)({ Value t171087 = get(self, NM(90), SITE(111595)); double t171088 = (num(i_74825) - 1.0); ({ const double t171086 = ({ Value t171085 = element(get(self, NM(90), SITE(111594)), i_74825); (num(t171085) - ({ double t171084 = std::sin((num(add(Value(a2_74833), a1_74827)) / 2.0)); (t171084 * G.STEP9_3022); })); }); put(t171087, Value(t171088), Value(t171086)); t171086; }); });
(void)({ Value t171092 = get(self, NM(598), SITE(111597)); double t171093 = (num(i_74825) - 1.0); ({ const Value t171091 = ({ Value t171090 = element(get(self, NM(598), SITE(111596)), i_74825); add(t171090, Value(({ double t171089 = std::cos((num(add(Value(a2_74833), a1_74827)) / 2.0)); (t171089 * G.STEP9_3022); }))); }); put(t171092, Value(t171093), t171091); t171091; }); });
({ const Value t171094 = self; const Value t171096 = get(t171094, NM(200), SITE(111598)); const double t171097 = (num(t171096) - 1.0); set(t171094, NM(200), Value(t171097), SITE(111599)); t171097; });
}
}
return undefined;
}
// colourOf 97000
Value w12412(const Call& c) { Globals& G = *now_; (void)c;     Value f3_74867 = c[0]; 
if (!equal(Value(kindOf(f3_74867)), TX(88))) {
return ({ const Value t171169[] = {f3_74867}; call(G.parse_3035, undefined, t171169, uint32_t(1)); });
}
Value q2_74868 = ({ const Value t171170 = G.KNOWN_3033; ({ const Value t171171[] = {f3_74867}; invoke(t171170, NM(159), SITE(111658), t171171, uint32_t(1)); }); });
if (!truthy(q2_74868)) {
{
if (less(get(G.KNOWN_3033, NM(160), SITE(111659)), Value(4000.0), 1)) {
(void)({ const Value t171172 = G.KNOWN_3033; invoke(t171172, NM(161), SITE(111660), nullptr, uint32_t(0)); });
}
(void)({ const Value t171173 = G.KNOWN_3033; ({ const Value t171174[] = {f3_74867, (q2_74868 = ({ const Value t171175[] = {f3_74867}; call(G.parse_3035, undefined, t171175, uint32_t(1)); }))}; invoke(t171173, NM(162), SITE(111661), t171174, uint32_t(2)); }); });
}
}
return q2_74868;
}
// put5 97280
Value f12434(Value n3_74961, Box* text2_74921, Value left_74959, Value own8_74958, Value out8_74918) { 
return Value(function(w12435, "", 3, {Value(reinterpret_cast<uint64_t>(text2_74921), 0), left_74959, own8_74958, n3_74961, out8_74918}, 2));
}
// function 101233
Value w12855(const Call& c) { (void)c;   const Value o_77079 = c.fn->held_()[0];  Value f3_77083 = c[0]; 
return Value((num(({ const Value t175042[] = {f3_77083}; call(o_77079, undefined, t175042, uint32_t(1)); })) - 1.15));
}
// function 102224
Value w12965(const Call& c) { (void)c;   const Value k_77642 = c.fn->held_()[0];  Value v_77643 = c[0]; 
return Value((num(v_77643) * num(k_77642)));
}
// function 104816
Value w13148(const Call& c) { (void)c;   const Value X2_78305 = c.fn->held_()[0]; const Value r_78306 = c.fn->held_()[1];  Value q2_78308 = c[0]; 
return Value((less(X2_78305, Value((num(get(q2_78308, NM(64), SITE(116128))) - num(r_78306))), 1) && less(X2_78305, add(get(q2_78308, NM(65), SITE(116129)), r_78306), 0)));
}
// function 104887
Value w13168(const Call& c) { (void)c;     Value i_78366 = c[0]; 
return Value(equal(get(i_78366, NM(9), SITE(116237)), TX(44)));
}
// lift6 105079
double f13213(Value X_78588, Value g_78571, Value to_78574) { 
double u_78589 = 0.0;
if (!truthy(get(g_78571, NM(9), SITE(116586)))) {
for (Walk t177960(to_78574); t177960.next();) { Value i_78590 = t177960.now();
(void)(u_78589 = ({ double t177961 = u_78589; Jmax(t177961, (1.0 - ((less(X_78588, add(get(i_78590, NM(64), SITE(116590)), Value(0.1)), 2) ? (num(get(i_78590, NM(64), SITE(116587))) - num(X_78588)) : (less(X_78588, Value((num(get(i_78590, NM(65), SITE(116589))) - 0.1)), 3) ? (num(X_78588) - num(get(i_78590, NM(65), SITE(116588)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_78589);
}
// wooded 105181
Value w13230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_78724 = c[0]; Value S03_78725 = c[1]; Value S110_78726 = c[2]; Value tun_78727 = c[3]; Value all6_78728 = c[4]; Value RGN_78729 = c[5]; Value rl2_78730 = c[6]; 
Value w_78731 = get(self, NM(30), SITE(116710)); Value st4_78732 = get(self, NM(103), SITE(116711)); Value sd_78733 = get(w_78731, NM(86), SITE(116712)); Value g_78734 = ({ const Value t178099 = st4_78732; ({ const Value t178100[] = {Value(9.0), add(S03_78725, Value(50.0))}; invoke(t178099, NM(2998), SITE(116713), t178100, uint32_t(2)); }); });
if (!truthy(g_78734)) {
return undefined;
}
bool cedar_78735 = equal(get(get(w_78731, NM(63), SITE(116714)), NM(1), SITE(116715)), TX(643)); bool green4_78736 = (equal(get(get(w_78731, NM(63), SITE(116716)), NM(1), SITE(116717)), TX(19)) || equal(get(get(w_78731, NM(63), SITE(116718)), NM(1), SITE(116719)), TX(12))); Value thick_78737 = (cedar_78735 ? Value(0.85) : (green4_78736 ? Value((0.3 + (0.5 * num(({ const Value t178101[] = {({ const Value t178102[] = {add(S03_78725, Value(50.0))}; call(RGN_78729, undefined, t178102, uint32_t(1)); })}; call(G.clamp_25, undefined, t178101, uint32_t(1)); }))))) : ({ const Value t178103[] = {Value((0.05 + (num(({ const Value t178104[] = {add(S03_78725, Value(50.0))}; call(RGN_78729, undefined, t178104, uint32_t(1)); })) * 0.6))), Value(0.0), Value(0.6)}; call(G.clamp_25, undefined, t178103, uint32_t(3)); })));
for (Walk t178105(tun_78727); t178105.next();) { Value t_78738 = t178105.now();
{ Box* i_78739 = box(Value(std::ceil((({ double t178107 = Jmax(num(S03_78725), (num(get(t_78738, NM(64), SITE(116720))) - 12.0)); (t178107 - num(get(t_78738, NM(64), SITE(116721)))); }) / 8.0))));
for (bool t178106 = false;; t178106 = true) { if (t178106) { i_78739 = box(i_78739->v); (i_78739->v = Value((num(i_78739->v) + 1.0)));
 } if (!({ Value t178109 = ({ Value t178108 = get(t_78738, NM(64), SITE(116722)); add(t178108, Value((num(i_78739->v) * 8.0))); }); less(t178109, Value(Jmin(num(S110_78726), num(add(get(t_78738, NM(65), SITE(116723)), Value(12.0))))), 0); })) break;
{ Box* k_78740 = box(Value((-15.0)));
for (bool t178110 = false;; t178110 = true) { if (t178110) { k_78740 = box(k_78740->v); (k_78740->v = Value((num(k_78740->v) + 1.0)));
 } if (!less(k_78740->v, Value(15.0), 2)) break;
{
Value X_78742 = ({ Value t178112 = get(t_78738, NM(64), SITE(116724)); add(t178112, Value((num(({ Value t178111 = i_78739->v; add(t178111, Value((0.8 * (num(f13231(0.0, sd_78733, i_78739, k_78740, t_78738)) - 0.5)))); })) * 8.0))); }); double lat2_78743 = ((num(({ Value t178113 = k_78740->v; add(t178113, Value((0.8 * (num(f13231(1.0, sd_78733, i_78739, k_78740, t_78738)) - 0.5)))); })) * 10.5) - 3.0); double side7_78744 = ((lat2_78743 < 0.0) ? (-1.0) : 1.0);
if (((less(X_78742, S03_78725, 0) || less(X_78742, S110_78726, 3)) || less(({ const Value t178114 = get(out8_78724, NM(2999), SITE(116725)); truthy(t178114) ? t178114 : Value(0.0); }), Value(1400.0), 1))) {
continue;
}
double e_78745 = ({ double t178115 = (num(X_78742) - num(get(t_78738, NM(64), SITE(116726)))); Jmin(t178115, (num(get(t_78738, NM(65), SITE(116727))) - num(X_78742))); });
if (((e_78745 > 170.0) || ({ Value t178117 = f13231(2.0, sd_78733, i_78739, k_78740, t_78738); less(t178117, Value((num(thick_78737) * (0.55 + (0.9 * num(({ const Value t178116[] = {sd_78733, Value(1230.0), Value(((num(X_78742) / 40.0) + (lat2_78743 / 55.0)))}; call(G.noise_30, undefined, t178116, uint32_t(3)); })))))), 1); }))) {
continue;
}
Value p_78746 = ({ const Value t178118 = self; ({ const Value t178119[] = {X_78742, out8_78724}; invoke(t178118, NM(156), SITE(116728), t178119, uint32_t(2)); }); }); Value edge5_78747 = ((side7_78744 < 0.0) ? get(p_78746, NM(1646), SITE(116729)) : get(p_78746, NM(1647), SITE(116730))); double o_78748 = std::fabs(lat2_78743);
if (truthy(({ const bool t178123 = ((less(Value(o_78748), add(edge5_78747, Value(7.0)), 0) && (e_78745 < 7.0)) || ((e_78745 < 1.0) && less(Value(o_78748), add(edge5_78747, Value(12.0)), 0))); t178123 ? Value(t178123) : ({ const Value t178122 = lengthOf(rl2_78730, SITE(116731)); !truthy(t178122) ? t178122 : Value(less(({ const Value t178120 = get(self, NM(1049), SITE(116732)); ({ const Value t178121[] = {rl2_78730, X_78742, Value((30.0 - lat2_78743))}; invoke(t178120, NM(161), SITE(116733), t178121, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value h4_78749 = (less(Value(o_78748), add(edge5_78747, Value(0.6)), 0) ? f3630(w_78731, X_78742, Value((-1.0)), get(p_78746, NM(186), SITE(116734)), Value((-1.0))) : ({ const Value t178124 = self; ({ const Value t178125[] = {p_78746, Value(side7_78744), Value(o_78748), X_78742}; invoke(t178124, NM(1147), SITE(116735), t178125, uint32_t(4)); }); }));
if ((less(h4_78749, add(get(p_78746, NM(186), SITE(116736)), Value(2.0)), 0) || ((side7_78744 < 0.0) && !equal(({ const Value t178126 = self; ({ const Value t178127[] = {X_78742, ({ const Value t178128 = self; ({ const Value t178129[] = {p_78746, Value(lat2_78743)}; invoke(t178128, NM(2920), SITE(116737), t178129, uint32_t(2)); }); }), h4_78749}; invoke(t178126, NM(1450), SITE(116738), t178127, uint32_t(3)); }); }), null)))) {
continue;
}
bool leafy_78750 = less(f13231(4.0, sd_78733, i_78739, k_78740, t_78738), Value(0.4), 0); Value q0_78751 = (cedar_78735 ? made(SHAPE(1894), {(leafy_78750 ? (less(f13231(5.0, sd_78733, i_78739, k_78740, t_78738), Value(0.7), 0) ? TX(8064) : TX(2244)) : TX(2314)), f13231(6.0, sd_78733, i_78739, k_78740, t_78738), Value(double(i32(num(k_78740->v)) & i32(1.0))), Value((leafy_78750 ? (9.0 + (5.0 * num(f13231(7.0, sd_78733, i_78739, k_78740, t_78738)))) : (14.0 + (7.0 * num(f13231(7.0, sd_78733, i_78739, k_78740, t_78738))))))}) : ({ const Value t178135 = ({ const Value t178130[] = {Value(({ double t178131 = Jround((num(X_78742) / 9.0)); (t178131 + (num(k_78740->v) * 31.0)); }))}; call(g_78734, undefined, t178130, uint32_t(1)); }); truthy(t178135) ? t178135 : ({ const bool t178134 = green4_78736; !t178134 ? Value(t178134) : ({ const Value t178132[] = {Value((({ double t178133 = Jround((num(X_78742) / 9.0)); (t178133 + (num(k_78740->v) * 31.0)); }) + 977.0))}; call(g_78734, undefined, t178132, uint32_t(1)); }); }); }));
if (!truthy(q0_78751)) {
continue;
}
Value q2_78752 = ({ const Value t178136 = st4_78732; ({ const Value t178137[] = {get(q0_78751, NM(18), SITE(116739)), Value(std::floor((num(get(q0_78751, NM(899), SITE(116740))) * 4.0))), Value(double(i32(num(get(q0_78751, NM(333), SITE(116741)))) & i32(1.0))), ({ Value t178139 = (less(get(self, NM(307), SITE(116742)), Value(0.25), 1) ? TX(2084) : TX(26)); add(t178139, ({ const Value t178138 = get(st4_78732, NM(1329), SITE(116743)); truthy(t178138) ? t178138 : TX(26); })); })}; invoke(t178136, NM(229), SITE(116744), t178137, uint32_t(4)); }); }); double T4_78753 = ({ Value t178140 = get(q0_78751, NM(407), SITE(116745)); (num(t178140) * (0.75 + (0.4 * num(f13231(3.0, sd_78733, i_78739, k_78740, t_78738))))); }); double half5_78754 = ((T4_78753 * 0.5) / num(get(q2_78752, NM(160), SITE(116746)))); Value lb_78755 = ({ const Value t178141[] = {p_78746, Value(lat2_78743)}; call(G.bow2_3027, undefined, t178141, uint32_t(2)); }); Value x_78756 = ({ Value t178142 = get(p_78746, NM(0), SITE(116747)); add(t178142, Value((num(get(p_78746, NM(110), SITE(116748))) * num(lb_78755)))); }); Value z_78757 = ({ Value t178143 = get(p_78746, NM(88), SITE(116749)); add(t178143, Value((num(get(p_78746, NM(97), SITE(116750))) * num(lb_78755)))); }); double y02_78758 = (({ double t178144 = (num(h4_78749) - num(get(out8_78724, NM(33), SITE(116751)))); (t178144 - ((T4_78753 * 0.06) / num(get(q2_78752, NM(160), SITE(116752))))); }) - 0.3); double y12_78759 = (y02_78758 + (T4_78753 / num(get(q2_78752, NM(160), SITE(116753))))); Value u0_78760 = add(get(q2_78752, NM(832), SITE(116754)), Value(0.001)); Value u1_78761 = add(get(q2_78752, NM(832), SITE(116755)), Value(0.124)); Value v0_78762 = add(get(q2_78752, NM(150), SITE(116756)), Value(0.124)); Value v1_78763 = add(get(q2_78752, NM(150), SITE(116757)), Value(0.001)); Value a2_78764 = listed({Value((num(x_78756) - (num(get(p_78746, NM(110), SITE(116758))) * half5_78754))), Value(y02_78758), Value((num(z_78757) - (num(get(p_78746, NM(97), SITE(116759))) * half5_78754)))}); Value b_78765 = listed({add(x_78756, Value((num(get(p_78746, NM(110), SITE(116760))) * half5_78754))), Value(y02_78758), add(z_78757, Value((num(get(p_78746, NM(97), SITE(116761))) * half5_78754)))});
(void)({ const Value t178146 = add(({ const Value t178145 = get(out8_78724, NM(2999), SITE(116762)); truthy(t178145) ? t178145 : Value(0.0); }), Value(1.0)); set(out8_78724, NM(2999), t178146, SITE(116763)); t178146; });
(void)({ const Value t178147 = all6_78728; ({ const Value t178148[] = {listed({X_78742, ({ Arr* t178149 = array(24); spread(t178149, a2_78764); t178149->push(u0_78760); t178149->push(v0_78762); spread(t178149, b_78765); t178149->push(u1_78761); t178149->push(v0_78762); t178149->push(element(b_78765, 0.0)); t178149->push(Value(y12_78759)); t178149->push(element(b_78765, 2.0)); t178149->push(u1_78761); t178149->push(v1_78763); spread(t178149, a2_78764); t178149->push(u0_78760); t178149->push(v0_78762); t178149->push(element(b_78765, 0.0)); t178149->push(Value(y12_78759)); t178149->push(element(b_78765, 2.0)); t178149->push(u1_78761); t178149->push(v1_78763); t178149->push(element(a2_78764, 0.0)); t178149->push(Value(y12_78759)); t178149->push(element(a2_78764, 2.0)); t178149->push(u0_78760); t178149->push(v1_78763); Value{t178149}; })})}; invoke(t178147, NM(5), SITE(116764), t178148, uint32_t(1)); }); });
}
} }
} }
}
return undefined;
}
// r 105186
Value f13231(double e2_78766, Value sd_78733, Box* i_78739, Box* k_78740, Value t_78738) { Globals& G = *now_; 
return ({ const Value t178150[] = {sd_78733, Value((1220.0 + e2_78766)), ({ double t178151 = (num(i_78739->v) * 64.0); add(Value(t178151), k_78740->v); }), Value(double(i32(num(get(t_78738, NM(64), SITE(116765)))) | i32(0.0)))}; call(G.hash_29, undefined, t178150, uint32_t(4)); });
}
// nose 107938
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79854 = c[0]; 
(void)({ Value t180662 = ({ const Value t180661[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_3412, undefined, t180661, uint32_t(4)); }); f4310(P14_79854, t180662, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t180663 = P14_79854; ({ const Value t180664[] = {({ const Value t180665[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov_3414, undefined, t180665, uint32_t(3)); }), Value(0.6), TX(2466), Value(0.7)}; invoke(t180663, NM(1753), SITE(119027), t180664, uint32_t(4)); }); });
(void)({ const Value t180666 = P14_79854; ({ const Value t180667[] = {TX(1838), ({ const Value t180668[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_3412, undefined, t180668, uint32_t(4)); })}; invoke(t180666, NM(225), SITE(119028), t180667, uint32_t(2)); }); });
Value d_79855 = ({ const Value t180669[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t180669, uint32_t(7)); });
(void)({ const Value t180670[] = {P14_79854, d_79855, Value(52.0), Value(73.0)}; call(G.hole2_3438, undefined, t180670, uint32_t(4)); });
{ double x_79856 = 4.0;
for (; (x_79856 < 36.0); (void)(x_79856 = (x_79856 + 5.0))) {
(void)({ const Value t180672 = P14_79854; ({ const Value t180673[] = {glue({TX(1625), Value(x_79856), TX(8354), Value((x_79856 + 1.6)), TX(8355)}), Value(0.7), TX(2466), Value(0.55)}; invoke(t180672, NM(1753), SITE(119029), t180673, uint32_t(4)); }); });
} }
(void)({ const Value t180674 = P14_79854; ({ const Value t180675[] = {d_79855, Value(1.3), TX(2466), Value(0.9)}; invoke(t180674, NM(168), SITE(119030), t180675, uint32_t(4)); }); });
(void)({ const Value t180676 = P14_79854; ({ const Value t180677[] = {({ const Value t180678[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx_3413, undefined, t180678, uint32_t(4)); }), TX(2466), Value(0.8)}; invoke(t180676, NM(166), SITE(119031), t180677, uint32_t(3)); }); });
(void)({ const Value t180679[] = {P14_79854, ({ const Value t180680[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_3415, undefined, t180680, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_3438, undefined, t180679, uint32_t(4)); });
(void)({ const Value t180681 = P14_79854; ({ const Value t180682[] = {({ const Value t180683[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_3412, undefined, t180683, uint32_t(4)); }), TX(1414)}; invoke(t180681, NM(76), SITE(119032), t180682, uint32_t(2)); }); });
(void)f4322(P14_79854, 72.0, 34.0, 3.8);
return undefined;
}
// back 109932
Value w13595(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80189 = c[0]; 
(void)({ const Value t182708 = P14_80189; ({ const Value t182709[] = {({ const Value t182710[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx_3413, undefined, t182710, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182708, NM(166), SITE(119593), t182709, uint32_t(2)); }); });
(void)({ const Value t182711 = P14_80189; ({ const Value t182712[] = {({ const Value t182713[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx_3413, undefined, t182713, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.5)}; invoke(t182711, NM(168), SITE(119594), t182712, uint32_t(4)); }); });
for (Walk t182714(listed({Value(40.0), Value(78.0)})); t182714.next();) { Value x_80190 = t182714.now();
(void)({ const Value t182715 = P14_80189; ({ const Value t182716[] = {glue({TX(1625), x_80190, TX(8463), x_80190, TX(8464)}), Value(0.8), TX(2429), Value(0.4)}; invoke(t182715, NM(1753), SITE(119595), t182716, uint32_t(4)); }); });
}
(void)({ const Value t182717 = P14_80189; ({ const Value t182718[] = {({ const Value t182719[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov_3414, undefined, t182719, uint32_t(4)); }), TX(2448)}; invoke(t182717, NM(166), SITE(119596), t182718, uint32_t(2)); }); });
(void)({ const Value t182720 = P14_80189; ({ const Value t182721[] = {({ const Value t182722[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx_3413, undefined, t182722, uint32_t(4)); }), TX(1414)}; invoke(t182720, NM(166), SITE(119597), t182721, uint32_t(2)); }); });
(void)({ const Value t182723 = P14_80189; ({ const Value t182724[] = {({ const Value t182725[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov_3414, undefined, t182725, uint32_t(3)); }), TX(2434)}; invoke(t182723, NM(76), SITE(119598), t182724, uint32_t(2)); }); });
(void)f4347(P14_80189, 96.0, made(SHAPE(636), {Value(0.0)}));
(void)({ const Value t182726 = P14_80189; ({ const Value t182727[] = {TX(8465), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t182726, NM(168), SITE(119599), t182727, uint32_t(4)); }); });
(void)({ const Value t182728 = P14_80189; ({ const Value t182729[] = {TX(8466), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t182728, NM(168), SITE(119600), t182729, uint32_t(4)); }); });
(void)({ const Value t182730[] = {P14_80189, Value(104.0), Value(364.0)}; call(G.tops_3492, undefined, t182730, uint32_t(3)); });
return undefined;
}
// nose 110508
Value w13640(const Call& c) { (void)c;     Value P14_80310 = c[0]; 
(void)f4351(P14_80310, TX(1436), made(SHAPE(1948), {Value(304.0)}));
return undefined;
}
// nose 110928
Value w13675(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80391 = c[0]; 
(void)({ const Value t183867 = P14_80391; ({ const Value t183868[] = {({ const Value t183869[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3413, undefined, t183869, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t183867, NM(166), SITE(119963), t183868, uint32_t(2)); }); });
(void)({ const Value t183870 = P14_80391; ({ const Value t183871[] = {({ const Value t183872[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3412, undefined, t183872, uint32_t(4)); }), TX(1345), Value(0.9)}; invoke(t183870, NM(166), SITE(119964), t183871, uint32_t(3)); }); });
(void)({ const Value t183873 = P14_80391; ({ const Value t183874[] = {({ const Value t183875[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3412, undefined, t183875, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.6), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t183873, NM(1754), SITE(119965), t183874, uint32_t(4)); }); });
(void)({ const Value t183876 = P14_80391; ({ const Value t183877[] = {({ const Value t183878[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3413, undefined, t183878, uint32_t(5)); }), TX(2466)}; invoke(t183876, NM(166), SITE(119966), t183877, uint32_t(2)); }); });
(void)({ const Value t183879 = P14_80391; ({ const Value t183880[] = {({ const Value t183881[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3413, undefined, t183881, uint32_t(5)); }), TX(2434)}; invoke(t183879, NM(166), SITE(119967), t183880, uint32_t(2)); }); });
(void)({ const Value t183882 = P14_80391; ({ const Value t183883[] = {TX(8536), Value(2.2), TX(2466), Value(1.0)}; invoke(t183882, NM(168), SITE(119968), t183883, uint32_t(4)); }); });
(void)({ const Value t183884 = P14_80391; ({ const Value t183885[] = {({ const Value t183886[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3413, undefined, t183886, uint32_t(5)); }), TX(1416)}; invoke(t183884, NM(76), SITE(119969), t183885, uint32_t(2)); }); });
(void)({ const Value t183887[] = {P14_80391, Value(46.0), Value(40.0)}; call(G.drawbar_3509, undefined, t183887, uint32_t(3)); });
return undefined;
}
// nose 112235
Value w13772(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80649 = c[0]; 
(void)({ const Value t185437 = P14_80649; ({ const Value t185438[] = {({ const Value t185439[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3414, undefined, t185439, uint32_t(4)); }), Value(0.8), TX(2429), Value(0.5)}; invoke(t185437, NM(168), SITE(120473), t185438, uint32_t(4)); }); });
(void)({ const Value t185440[] = {P14_80649, Value(92.0), Value(108.0)}; call(G.deck3_3497, undefined, t185440, uint32_t(3)); });
(void)({ const Value t185441 = P14_80649; ({ const Value t185442[] = {({ const Value t185443[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3413, undefined, t185443, uint32_t(4)); }), TX(2434)}; invoke(t185441, NM(76), SITE(120474), t185442, uint32_t(2)); }); });
return undefined;
}
// function 112367
Value w13786(const Call& c) { Globals& G = *now_; (void)c;   const Value t_80673 = c.fn->held_()[0];   
Value shut3_80674 = ({ const Value t185535 = regex(TX(8638), ""); ({ const Value t185536[] = {t_80673}; invoke(t185535, NM(196), SITE(120503), t185536, uint32_t(1)); }); });
return f4366(({ const Value t185537[] = {({ const Value t185538 = t_80673; ({ const Value t185539[] = {regex(TX(8638), ""), TX(26)}; invoke(t185538, NM(1515), SITE(120504), t185539, uint32_t(2)); }); })}; call(G.pts2_3541, undefined, t185537, uint32_t(1)); }), shut3_80674);
}
// dash 113268
Value w13823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80900 = c[0]; 
Value TOP13_80901 = TX(9079); Value SHINY_80902 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t187432 = P14_80900; ({ const Value t187433[] = {({ const Value t187434[] = {add(TOP13_80901, TX(9080))}; call(G.s_3542, undefined, t187434, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t187432, NM(166), SITE(121143), t187433, uint32_t(2)); }); });
(void)({ const Value t187435 = P14_80900; ({ const Value t187436[] = {({ const Value t187437[] = {add(TOP13_80901, TX(9081))}; call(G.s_3542, undefined, t187437, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t187435, NM(201), SITE(121144), t187436, uint32_t(4)); }); });
(void)({ const Value t187438 = P14_80900; ({ const Value t187439[] = {({ const Value t187440[] = {TX(9082)}; call(G.s_3542, undefined, t187440, uint32_t(1)); }), Value(0.35), TX(1414), Value(0.7)}; invoke(t187438, NM(168), SITE(121145), t187439, uint32_t(4)); }); });
(void)({ const Value t187441 = P14_80900; ({ const Value t187442[] = {({ const Value t187443[] = {TX(9083)}; call(G.s_3542, undefined, t187443, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t187441, NM(166), SITE(121146), t187442, uint32_t(2)); }); });
(void)({ const Value t187444 = P14_80900; ({ const Value t187445[] = {({ const Value t187446[] = {TX(9084)}; call(G.s_3542, undefined, t187446, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t187444, NM(168), SITE(121147), t187445, uint32_t(4)); }); });
for (Walk t187447(listed({Value((-60.0))})); t187447.next();) { Value x_80905 = t187447.now();
{
Value V3_80906 = ({ const Value t187448[] = {glue({Value((num(x_80905) - 7.0)), TX(9085), add(x_80905, Value(6.4)), TX(9086), add(x_80905, Value(7.4)), TX(8724), add(x_80905, Value(5.0)), TX(9087), Value((num(x_80905) - 6.0)), TX(9088)})}; call(G.s_3542, undefined, t187448, uint32_t(1)); });
(void)({ const Value t187449 = P14_80900; ({ const Value t187450[] = {V3_80906, TX(1414)}; invoke(t187449, NM(166), SITE(121148), t187450, uint32_t(2)); }); });
(void)({ const Value t187451 = P14_80900; ({ const Value t187452[] = {V3_80906, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t187451, NM(168), SITE(121149), t187452, uint32_t(4)); }); });
{ double i_80907 = 0.0;
for (; (i_80907 < 8.0); (i_80907 = (i_80907 + 1.0))) {
(void)({ const Value t187454 = P14_80900; ({ const Value t187455[] = {glue({TX(1625), Value((num(x_80905) - 6.0)), TX(25), ({ const Value t187456[] = {Value(((-28.0) - (i_80907 * 2.2)))}; call(G.n2_3540, undefined, t187456, uint32_t(1)); }), TX(2426), add(x_80905, Value(6.4)), TX(25), ({ const Value t187457[] = {Value(((-27.0) - (i_80907 * 2.2)))}; call(G.n2_3540, undefined, t187457, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t187454, NM(168), SITE(121150), t187455, uint32_t(4)); }); });
} }
}
}
for (Walk t187458(listed({TX(9089), TX(9090)})); t187458.next();) { Value q2_80908 = t187458.now();
{
(void)({ const Value t187459 = P14_80900; ({ const Value t187460[] = {({ const Value t187461[] = {q2_80908}; call(G.s_3542, undefined, t187461, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t187459, NM(166), SITE(121151), t187460, uint32_t(2)); }); });
(void)({ const Value t187462 = P14_80900; ({ const Value t187463[] = {({ const Value t187464[] = {q2_80908}; call(G.s_3542, undefined, t187464, uint32_t(1)); }), Value((equal(element(q2_80908, 0.0), TX(1362)) ? (-49.0) : 27.0)), Value((equal(element(q2_80908, 0.0), TX(1362)) ? (-40.0) : 38.0)), SHINY_80902}; invoke(t187462, NM(1752), SITE(121152), t187463, uint32_t(4)); }); });
(void)({ const Value t187465 = P14_80900; ({ const Value t187466[] = {({ const Value t187467[] = {q2_80908}; call(G.s_3542, undefined, t187467, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t187465, NM(168), SITE(121153), t187466, uint32_t(4)); }); });
}
}
(void)({ const Value t187468 = P14_80900; ({ const Value t187469[] = {({ const Value t187470[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3546, undefined, t187470, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t187468, NM(166), SITE(121154), t187469, uint32_t(2)); }); });
(void)({ const Value t187471 = P14_80900; ({ const Value t187472[] = {({ const Value t187473[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box5_3546, undefined, t187473, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t187471, NM(168), SITE(121155), t187472, uint32_t(4)); }); });
(void)({ const Value t187474 = P14_80900; ({ const Value t187475[] = {({ const Value t187476[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3545, undefined, t187476, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t187474, NM(166), SITE(121156), t187475, uint32_t(2)); }); });
(void)({ const Value t187477 = P14_80900; ({ const Value t187478[] = {({ const Value t187479[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3545, undefined, t187479, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t187477, NM(168), SITE(121157), t187478, uint32_t(4)); }); });
(void)({ const Value t187480 = P14_80900; ({ const Value t187481[] = {TX(9091), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t187480, NM(168), SITE(121158), t187481, uint32_t(4)); }); });
for (Walk t187482(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t187482.next();) { Value y_80909 = t187482.now();
(void)({ const Value t187483 = P14_80900; ({ const Value t187484[] = {({ const Value t187485[] = {Value((-31.0)), y_80909, Value(2.6), Value(1.7), Value(0.3)}; call(G.box5_3546, undefined, t187485, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t187483, NM(166), SITE(121159), t187484, uint32_t(2)); }); });
}
Value H6_80903 = ({ const Value t187486[] = {TX(9092)}; call(G.m_3543, undefined, t187486, uint32_t(1)); });
(void)({ const Value t187487 = P14_80900; ({ const Value t187488[] = {H6_80903, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t187487, NM(166), SITE(121160), t187488, uint32_t(2)); }); });
(void)({ const Value t187489 = P14_80900; ({ const Value t187490[] = {H6_80903, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t187489, NM(201), SITE(121161), t187490, uint32_t(4)); }); });
(void)({ const Value t187491 = P14_80900; ({ const Value t187492[] = {H6_80903, Value(0.4), TX(1414), Value(0.8)}; invoke(t187491, NM(168), SITE(121162), t187492, uint32_t(4)); }); });
(void)({ const Value t187493 = P14_80900; ({ const Value t187494[] = {({ const Value t187495[] = {TX(9093)}; call(G.m_3543, undefined, t187495, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t187493, NM(168), SITE(121163), t187494, uint32_t(4)); }); });
(void)({ const Value t187496 = P14_80900; ({ const Value t187497[] = {({ const Value t187498[] = {TX(9094)}; call(G.m_3543, undefined, t187498, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t187496, NM(166), SITE(121164), t187497, uint32_t(2)); }); });
for (Walk t187499(listed({Value((-1.0)), Value(1.0)})); t187499.next();) { Value k_80910 = t187499.now();
{
Value T4_80911 = ({ const Value t187500[] = {add(({ const Value t187503 = ({ const Value t187501 = listed({TX(9095), TX(9096), TX(9097), TX(9098), TX(9099), TX(9100), TX(9101), TX(9102), TX(9103), TX(9104)}); ({ const Value t187502[] = {Value(function(w13824, "", 1, {k_80910}, 2))}; invoke(t187501, NM(41), SITE(121165), t187502, uint32_t(1)); }); }); ({ const Value t187504[] = {TX(190)}; invoke(t187503, NM(42), SITE(121166), t187504, uint32_t(1)); }); }), TX(8993))}; call(G.s_3542, undefined, t187500, uint32_t(1)); });
(void)({ const Value t187505 = P14_80900; ({ const Value t187506[] = {T4_80911, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t187505, NM(166), SITE(121167), t187506, uint32_t(2)); }); });
(void)({ const Value t187507 = P14_80900; ({ const Value t187508[] = {T4_80911, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t187507, NM(168), SITE(121168), t187508, uint32_t(4)); }); });
(void)({ const Value t187509 = P14_80900; ({ const Value t187510[] = {T4_80911, Value(0.65), TX(2466), Value(1.0)}; invoke(t187509, NM(168), SITE(121169), t187510, uint32_t(4)); }); });
(void)({ const Value t187511 = P14_80900; ({ const Value t187512[] = {T4_80911, Value(0.22), TX(1557), Value(0.7)}; invoke(t187511, NM(168), SITE(121170), t187512, uint32_t(4)); }); });
}
}
(void)({ const Value t187513 = P14_80900; ({ const Value t187514[] = {({ const Value t187515[] = {TX(9105)}; call(G.m_3543, undefined, t187515, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t187513, NM(166), SITE(121171), t187514, uint32_t(2)); }); });
(void)({ const Value t187516 = P14_80900; ({ const Value t187517[] = {({ const Value t187518[] = {TX(9105)}; call(G.m_3543, undefined, t187518, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t187516, NM(168), SITE(121172), t187517, uint32_t(4)); }); });
(void)({ const Value t187519 = P14_80900; ({ const Value t187520[] = {({ const Value t187521[] = {TX(9106)}; call(G.m_3543, undefined, t187521, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t187519, NM(166), SITE(121173), t187520, uint32_t(2)); }); });
for (Walk t187522(listed({Value(42.0), Value(57.0)})); t187522.next();) { Value x_80915 = t187522.now();
{
(void)({ const Value t187523 = P14_80900; ({ const Value t187524[] = {({ const Value t187525[] = {x_80915, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3546, undefined, t187525, uint32_t(5)); }), TX(1414)}; invoke(t187523, NM(166), SITE(121174), t187524, uint32_t(2)); }); });
(void)({ const Value t187526 = P14_80900; ({ const Value t187527[] = {({ const Value t187528[] = {x_80915, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box5_3546, undefined, t187528, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t187526, NM(168), SITE(121175), t187527, uint32_t(4)); }); });
{ double i_80916 = 0.0;
for (; (i_80916 < 4.0); (i_80916 = (i_80916 + 1.0))) {
(void)({ const Value t187530 = P14_80900; ({ const Value t187531[] = {glue({TX(1625), Value((num(x_80915) - 6.0)), TX(25), ({ const Value t187532[] = {Value(((-27.6) + (i_80916 * 1.75)))}; call(G.n2_3540, undefined, t187532, uint32_t(1)); }), TX(9107)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t187530, NM(168), SITE(121176), t187531, uint32_t(4)); }); });
} }
(void)({ const Value t187533 = P14_80900; ({ const Value t187534[] = {glue({TX(1625), x_80915, TX(9108)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t187533, NM(168), SITE(121177), t187534, uint32_t(4)); }); });
}
}
Value S37_80904 = ({ const Value t187535[] = {TX(9109)}; call(G.s_3542, undefined, t187535, uint32_t(1)); });
(void)({ const Value t187536 = P14_80900; ({ const Value t187537[] = {S37_80904, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t187536, NM(166), SITE(121178), t187537, uint32_t(2)); }); });
(void)({ const Value t187538 = P14_80900; ({ const Value t187539[] = {S37_80904, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t187538, NM(168), SITE(121179), t187539, uint32_t(4)); }); });
(void)({ const Value t187540 = P14_80900; ({ const Value t187541[] = {({ const Value t187542[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3546, undefined, t187542, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t187540, NM(166), SITE(121180), t187541, uint32_t(2)); }); });
(void)({ const Value t187543 = P14_80900; ({ const Value t187544[] = {({ const Value t187545[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box5_3546, undefined, t187545, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t187543, NM(201), SITE(121181), t187544, uint32_t(4)); }); });
for (Walk t187546(({ const Value t187548 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t187548, NM(3), SITE(121182), nullptr, uint32_t(0)); })); t187546.next();) { const Value t187547 = listOf(t187546.now()); Value i_80917 = element(t187547, 0.0); Value y_80918 = element(t187547, 1.0);
(void)({ const Value t187549 = P14_80900; ({ const Value t187550[] = {glue({TX(9110), y_80918, TX(2430), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_80917)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t187549, NM(168), SITE(121183), t187550, uint32_t(4)); }); });
}
(void)({ const Value t187551 = P14_80900; ({ const Value t187552[] = {({ const Value t187553[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3545, undefined, t187553, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t187551, NM(166), SITE(121184), t187552, uint32_t(3)); }); });
(void)({ const Value t187554 = P14_80900; ({ const Value t187555[] = {({ const Value t187556[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3545, undefined, t187556, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t187554, NM(166), SITE(121185), t187555, uint32_t(2)); }); });
(void)({ const Value t187557 = P14_80900; ({ const Value t187558[] = {({ const Value t187559[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3545, undefined, t187559, uint32_t(3)); }), Value(0.7), TX(2466), Value(1.0)}; invoke(t187557, NM(168), SITE(121186), t187558, uint32_t(4)); }); });
for (Walk t187560(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t187560.next();) { Value x_80919 = t187560.now();
for (Walk t187561(listed({Value((-44.0)), Value((-46.6))})); t187561.next();) { Value y_80920 = t187561.now();
(void)({ const Value t187562 = P14_80900; ({ const Value t187563[] = {({ const Value t187564[] = {x_80919, y_80920, Value(3.8), Value(1.8), Value(0.3)}; call(G.box5_3546, undefined, t187564, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t187562, NM(166), SITE(121187), t187563, uint32_t(2)); }); });
}
}
(void)({ const Value t187565 = P14_80900; ({ const Value t187566[] = {({ const Value t187567[] = {TX(9111)}; call(G.s_3542, undefined, t187567, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t187565, NM(166), SITE(121188), t187566, uint32_t(2)); }); });
for (Walk t187568(listed({Value(41.0), Value(50.0), Value(59.0)})); t187568.next();) { Value x_80921 = t187568.now();
{
(void)({ const Value t187569 = P14_80900; ({ const Value t187570[] = {({ const Value t187571[] = {x_80921, Value((-53.6)), Value(3.0)}; call(G.ring3_3545, undefined, t187571, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t187569, NM(166), SITE(121189), t187570, uint32_t(2)); }); });
(void)({ const Value t187572 = P14_80900; ({ const Value t187573[] = {({ const Value t187574[] = {x_80921, Value((-53.6)), Value(2.8)}; call(G.ring3_3545, undefined, t187574, uint32_t(3)); }), Value(0.9), TX(2466), Value(0.95)}; invoke(t187572, NM(168), SITE(121190), t187573, uint32_t(4)); }); });
(void)({ const Value t187575 = P14_80900; ({ const Value t187576[] = {glue({TX(1625), x_80921, TX(9112)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t187575, NM(168), SITE(121191), t187576, uint32_t(4)); }); });
}
}
{ double x_80922 = 39.0;
for (; (x_80922 < 63.0); (void)(x_80922 = (x_80922 + 4.0))) {
(void)({ const Value t187578 = P14_80900; ({ const Value t187579[] = {({ const Value t187580[] = {Value(x_80922), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box5_3546, undefined, t187580, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t187578, NM(166), SITE(121192), t187579, uint32_t(2)); }); });
} }
(void)({ const Value t187581 = P14_80900; ({ const Value t187582[] = {({ const Value t187583[] = {TX(9113)}; call(G.s_3542, undefined, t187583, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t187581, NM(166), SITE(121193), t187582, uint32_t(2)); }); });
(void)({ const Value t187584 = P14_80900; ({ const Value t187585[] = {({ const Value t187586[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3545, undefined, t187586, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t187584, NM(166), SITE(121194), t187585, uint32_t(2)); }); });
(void)({ const Value t187587 = P14_80900; ({ const Value t187588[] = {({ const Value t187589[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3545, undefined, t187589, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t187587, NM(168), SITE(121195), t187588, uint32_t(4)); }); });
(void)({ const Value t187590 = P14_80900; ({ const Value t187591[] = {({ const Value t187592[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3545, undefined, t187592, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t187590, NM(201), SITE(121196), t187591, uint32_t(4)); }); });
for (Walk t187593(listed({Value(45.4), Value(50.0), Value(54.6)})); t187593.next();) { Value x_80923 = t187593.now();
(void)({ const Value t187594 = P14_80900; ({ const Value t187595[] = {glue({TX(1625), x_80923, TX(9114)}), Value(1.1), TX(1414), Value(1.0)}; invoke(t187594, NM(168), SITE(121197), t187595, uint32_t(4)); }); });
}
(void)({ const Value t187596 = P14_80900; ({ const Value t187597[] = {TX(9115), Value(1.1), TX(1414), Value(1.0)}; invoke(t187596, NM(168), SITE(121198), t187597, uint32_t(4)); }); });
(void)({ const Value t187598 = P14_80900; ({ const Value t187599[] = {TX(9116), Value(1.1), TX(1414), Value(1.0)}; invoke(t187598, NM(168), SITE(121199), t187599, uint32_t(4)); }); });
(void)({ const Value t187600 = P14_80900; ({ const Value t187601[] = {({ const Value t187602[] = {TX(9117)}; call(G.s_3542, undefined, t187602, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1557)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t187600, NM(1752), SITE(121200), t187601, uint32_t(4)); }); });
(void)({ const Value t187603 = P14_80900; ({ const Value t187604[] = {({ const Value t187605[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box5_3546, undefined, t187605, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1557)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t187603, NM(1752), SITE(121201), t187604, uint32_t(4)); }); });
for (Walk t187606(listed({Value((-61.4)), Value((-65.2))})); t187606.next();) { Value y_80924 = t187606.now();
(void)({ const Value t187607 = P14_80900; ({ const Value t187608[] = {glue({TX(9118), y_80924, TX(9119)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t187607, NM(168), SITE(121202), t187608, uint32_t(4)); }); });
}
(void)({ const Value t187609 = P14_80900; ({ const Value t187610[] = {({ const Value t187611[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3545, undefined, t187611, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t187609, NM(166), SITE(121203), t187610, uint32_t(2)); }); });
(void)({ const Value t187612 = P14_80900; ({ const Value t187613[] = {({ const Value t187614[] = {TX(8902)}; call(G.s_3542, undefined, t187614, uint32_t(1)); }), TX(1414)}; invoke(t187612, NM(166), SITE(121204), t187613, uint32_t(2)); }); });
(void)({ const Value t187615 = P14_80900; ({ const Value t187616[] = {({ const Value t187617[] = {TX(8991)}; call(G.s_3542, undefined, t187617, uint32_t(1)); }), TX(1414)}; invoke(t187615, NM(166), SITE(121205), t187616, uint32_t(2)); }); });
(void)({ const Value t187618 = P14_80900; ({ const Value t187619[] = {({ const Value t187620[] = {TX(8992)}; call(G.s_3542, undefined, t187620, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t187618, NM(166), SITE(121206), t187619, uint32_t(2)); }); });
return undefined;
}
// function 114531
Value w13859(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81221 = c.fn->held_()[0]; const Value f3_81222 = c.fn->held_()[1];  Value s2_81223 = c[0]; 
Value k_81224 = add(n3_81221, s2_81223);
Value v_81225 = ({ const Value t189991 = G.kept11_3561; ({ const Value t189992[] = {k_81224}; invoke(t189991, NM(159), SITE(122049), t189992, uint32_t(1)); }); });
if (({ Value t189993 = v_81225; equal(t189993, ({ 0.0; undefined; })); })) {
(void)({ const Value t189994 = G.kept11_3561; ({ const Value t189995[] = {k_81224, (v_81225 = ({ const Value t189996[] = {s2_81223}; call(f3_81222, undefined, t189996, uint32_t(1)); }))}; invoke(t189994, NM(162), SITE(122050), t189995, uint32_t(2)); }); });
}
return v_81225;
}
// front 115835
Value w13933(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81595 = c[0]; 
(void)({ const Value t192725 = P14_81595; ({ const Value t192726[] = {({ const Value t192727[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3572, undefined, t192727, uint32_t(4)); }), TX(1414)}; invoke(t192725, NM(166), SITE(122951), t192726, uint32_t(2)); }); });
(void)({ const Value t192728 = P14_81595; ({ const Value t192729[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t192728, NM(518), SITE(122952), t192729, uint32_t(3)); }); });
(void)({ const Value t192730 = P14_81595; ({ const Value t192731[] = {({ const Value t192732[] = {G.E60f_3611}; call(G.half2_3567, undefined, t192732, uint32_t(1)); })}; invoke(t192730, NM(166), SITE(122953), t192731, uint32_t(1)); }); });
(void)({ const Value t192733 = P14_81595; ({ const Value t192734[] = {({ const Value t192735[] = {G.E60f_3611}; call(G.half2_3567, undefined, t192735, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1748), Value(0.75)}), listed({Value(1.0), TX(1748), Value(0.08)})})}; invoke(t192733, NM(201), SITE(122954), t192734, uint32_t(4)); }); });
(void)({ const Value t192736[] = {P14_81595, get(get(P14_81595, NM(94), SITE(122955)), NM(1037), SITE(122956)), Value(function(w13934, "", 0, {P14_81595}, 2))}; call(G.dress5_3577, undefined, t192736, uint32_t(3)); });
(void)({ const Value t192737 = P14_81595; ({ const Value t192738[] = {({ const Value t192739[] = {TX(10059)}; call(G.half2_3567, undefined, t192739, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t192737, NM(201), SITE(122957), t192738, uint32_t(4)); }); });
(void)({ const Value t192740 = P14_81595; ({ const Value t192741[] = {({ const Value t192742[] = {TX(10060)}; call(G.shut_3569, undefined, t192742, uint32_t(1)); }), TX(1414)}; invoke(t192740, NM(76), SITE(122958), t192741, uint32_t(2)); }); });
(void)({ const Value t192743 = P14_81595; ({ const Value t192744[] = {TX(1838), ({ const Value t192745[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3572, undefined, t192745, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t192743, NM(225), SITE(122959), t192744, uint32_t(3)); }); });
(void)({ const Value t192746 = P14_81595; ({ const Value t192747[] = {({ const Value t192748[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3572, undefined, t192748, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t192746, NM(1754), SITE(122960), t192747, uint32_t(4)); }); });
for (Walk t192749(listed({Value(45.0), Value(46.8), Value(48.6)})); t192749.next();) { Value y_81599 = t192749.now();
(void)({ const Value t192750 = P14_81595; ({ const Value t192751[] = {glue({TX(10061), y_81599, TX(10062)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t192750, NM(1753), SITE(122961), t192751, uint32_t(4)); }); });
}
(void)({ const Value t192752 = P14_81595; ({ const Value t192753[] = {({ const Value t192754[] = {TX(10063)}; call(G.half2_3567, undefined, t192754, uint32_t(1)); }), TX(1414), Value(0.8)}; invoke(t192752, NM(166), SITE(122962), t192753, uint32_t(3)); }); });
for (Walk t192755(listed({Value(33.2), Value(36.0), Value(38.8)})); t192755.next();) { Value y_81600 = t192755.now();
(void)({ const Value t192756 = P14_81595; ({ const Value t192757[] = {glue({TX(1625), Value(((-34.0) - ((num(y_81600) - 31.0) * 0.4))), TX(25), y_81600, TX(8728), Value((34.0 + ((num(y_81600) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t192756, NM(168), SITE(122963), t192757, uint32_t(4)); }); });
}
(void)({ const Value t192758 = P14_81595; ({ const Value t192759[] = {({ const Value t192760[] = {TX(10064)}; call(G.arch2_3568, undefined, t192760, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t192758, NM(168), SITE(122964), t192759, uint32_t(4)); }); });
(void)({ const Value t192761 = P14_81595; ({ const Value t192762[] = {({ const Value t192763[] = {TX(10065)}; call(G.half2_3567, undefined, t192763, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.26)})})}; invoke(t192761, NM(201), SITE(122965), t192762, uint32_t(4)); }); });
(void)({ const Value t192764 = P14_81595; ({ const Value t192765[] = {({ const Value t192766[] = {TX(10066)}; call(G.arch2_3568, undefined, t192766, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t192764, NM(168), SITE(122966), t192765, uint32_t(4)); }); });
(void)({ const Value t192767 = P14_81595; ({ const Value t192768[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t192767, NM(547), SITE(122967), t192768, uint32_t(4)); }); });
(void)({ const Value t192769 = P14_81595; ({ const Value t192770[] = {({ const Value t192771[] = {TX(10067)}; call(G.run4_3570, undefined, t192771, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t192769, NM(1753), SITE(122968), t192770, uint32_t(4)); }); });
return undefined;
}
// dash 116028
Value w13942(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81620 = c[0]; 
(void)({ const Value t193158 = P14_81620; ({ const Value t193159[] = {({ const Value t193160[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_3572, undefined, t193160, uint32_t(5)); }), TX(1414)}; invoke(t193158, NM(166), SITE(123092), t193159, uint32_t(2)); }); });
(void)({ const Value t193161 = P14_81620; ({ const Value t193162[] = {({ const Value t193163[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_3572, undefined, t193163, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t193161, NM(201), SITE(123093), t193162, uint32_t(4)); }); });
(void)({ const Value t193164 = P14_81620; ({ const Value t193165[] = {({ const Value t193166[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_3572, undefined, t193166, uint32_t(4)); }), TX(1414)}; invoke(t193164, NM(166), SITE(123094), t193165, uint32_t(2)); }); });
(void)({ const Value t193167 = P14_81620; ({ const Value t193168[] = {({ const Value t193169[] = {TX(10149)}; call(G.shut_3569, undefined, t193169, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t193167, NM(201), SITE(123095), t193168, uint32_t(4)); }); });
(void)({ const Value t193170 = P14_81620; ({ const Value t193171[] = {({ const Value t193172[] = {TX(10150)}; call(G.shut_3569, undefined, t193172, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t193170, NM(201), SITE(123096), t193171, uint32_t(4)); }); });
(void)({ const Value t193173 = P14_81620; ({ const Value t193174[] = {({ const Value t193175[] = {TX(10151)}; call(G.shut_3569, undefined, t193175, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t193173, NM(201), SITE(123097), t193174, uint32_t(4)); }); });
(void)({ const Value t193176 = P14_81620; ({ const Value t193177[] = {({ const Value t193178[] = {TX(10152)}; call(G.shut_3569, undefined, t193178, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t193176, NM(201), SITE(123098), t193177, uint32_t(4)); }); });
(void)({ const Value t193179 = P14_81620; ({ const Value t193180[] = {({ const Value t193181[] = {TX(10153)}; call(G.shut_3569, undefined, t193181, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t193179, NM(201), SITE(123099), t193180, uint32_t(4)); }); });
(void)({ const Value t193182 = P14_81620; ({ const Value t193183[] = {({ const Value t193184[] = {TX(10154)}; call(G.run4_3570, undefined, t193184, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t193182, NM(168), SITE(123100), t193183, uint32_t(4)); }); });
(void)({ const Value t193185 = P14_81620; ({ const Value t193186[] = {({ const Value t193187[] = {TX(10155)}; call(G.shut_3569, undefined, t193187, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t193185, NM(201), SITE(123101), t193186, uint32_t(4)); }); });
(void)({ const Value t193188 = P14_81620; ({ const Value t193189[] = {({ const Value t193190[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_3571, undefined, t193190, uint32_t(3)); }), TX(1414)}; invoke(t193188, NM(166), SITE(123102), t193189, uint32_t(2)); }); });
(void)({ const Value t193191 = P14_81620; ({ const Value t193192[] = {({ const Value t193193[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_3571, undefined, t193193, uint32_t(3)); }), TX(1416)}; invoke(t193191, NM(166), SITE(123103), t193192, uint32_t(2)); }); });
for (Walk t193194(listed({Value((-28.4)), Value((-34.4))})); t193194.next();) { Value x_81621 = t193194.now();
{
(void)({ const Value t193195 = P14_81620; ({ const Value t193196[] = {({ const Value t193197[] = {x_81621, Value((-32.0)), Value(2.0)}; call(G.ov2_3571, undefined, t193197, uint32_t(3)); }), TX(1414)}; invoke(t193195, NM(166), SITE(123104), t193196, uint32_t(2)); }); });
(void)({ const Value t193198 = P14_81620; ({ const Value t193199[] = {({ const Value t193200[] = {x_81621, Value((-32.0)), Value(1.5)}; call(G.ov2_3571, undefined, t193200, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t193198, NM(166), SITE(123105), t193199, uint32_t(2)); }); });
}
}
(void)({ const Value t193201 = P14_81620; ({ const Value t193202[] = {({ const Value t193203[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_3571, undefined, t193203, uint32_t(3)); }), TX(1414)}; invoke(t193201, NM(166), SITE(123106), t193202, uint32_t(2)); }); });
(void)({ const Value t193204 = P14_81620; ({ const Value t193205[] = {({ const Value t193206[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_3571, undefined, t193206, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t193204, NM(166), SITE(123107), t193205, uint32_t(2)); }); });
for (Walk t193207(listed({Value((-54.0)), Value((-44.0))})); t193207.next();) { Value x_81622 = t193207.now();
{
(void)({ const Value t193208 = P14_81620; ({ const Value t193209[] = {({ const Value t193210[] = {x_81622, Value((-32.6)), Value(3.9)}; call(G.ov2_3571, undefined, t193210, uint32_t(3)); }), TX(2447)}; invoke(t193208, NM(166), SITE(123108), t193209, uint32_t(2)); }); });
(void)({ const Value t193211 = P14_81620; ({ const Value t193212[] = {({ const Value t193213[] = {x_81622, Value((-32.6)), Value(3.9)}; call(G.ov2_3571, undefined, t193213, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t193211, NM(201), SITE(123109), t193212, uint32_t(4)); }); });
(void)({ const Value t193214 = P14_81620; ({ const Value t193215[] = {({ const Value t193216[] = {x_81622, Value((-32.6)), Value(3.9)}; call(G.ov2_3571, undefined, t193216, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t193214, NM(168), SITE(123110), t193215, uint32_t(4)); }); });
(void)({ const Value t193217 = P14_81620; ({ const Value t193218[] = {({ const Value t193219[] = {x_81622, Value((-32.6)), Value(2.2)}; call(G.ov2_3571, undefined, t193219, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t193217, NM(168), SITE(123111), t193218, uint32_t(4)); }); });
}
}
(void)({ const Value t193220 = P14_81620; ({ const Value t193221[] = {({ const Value t193222[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3572, undefined, t193222, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t193220, NM(166), SITE(123112), t193221, uint32_t(2)); }); });
(void)({ const Value t193223 = P14_81620; ({ const Value t193224[] = {({ const Value t193225[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_3572, undefined, t193225, uint32_t(5)); }), Value(0.3), TX(2448), Value(0.5)}; invoke(t193223, NM(168), SITE(123113), t193224, uint32_t(4)); }); });
for (Walk t193226(listed({Value(47.0), Value(61.0)})); t193226.next();) { Value x_81623 = t193226.now();
(void)({ const Value t193227 = P14_81620; ({ const Value t193228[] = {({ const Value t193229[] = {x_81623, Value((-40.0)), Value(1.5)}; call(G.ov2_3571, undefined, t193229, uint32_t(3)); }), TX(2466), Value(0.7)}; invoke(t193227, NM(166), SITE(123114), t193228, uint32_t(3)); }); });
}
(void)({ const Value t193230 = P14_81620; ({ const Value t193231[] = {({ const Value t193232[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_3572, undefined, t193232, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t193230, NM(166), SITE(123115), t193231, uint32_t(3)); }); });
return undefined;
}
// function 118506
Value w14045(const Call& c) { (void)c;     const Value t197478 = listOf(c[0]); Value x_82204 = element(t197478, 0.0); Value y_82205 = element(t197478, 1.0); Value c2_82206 = element(t197478, 2.0); 
return listed({Value((-num(x_82204))), y_82205, c2_82206});
}
// front 119419
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82436 = c[0]; 
(void)({ const Value t199122 = P14_82436; ({ const Value t199123[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t199122, NM(518), SITE(125339), t199123, uint32_t(3)); }); });
(void)({ const Value t199124 = P14_82436; ({ const Value t199125[] = {TX(11313), TX(1414)}; invoke(t199124, NM(166), SITE(125340), t199125, uint32_t(2)); }); });
(void)({ const Value t199126 = P14_82436; ({ const Value t199127[] = {TX(11294), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t199126, NM(168), SITE(125341), t199127, uint32_t(4)); }); });
(void)({ const Value t199128 = P14_82436; ({ const Value t199129[] = {TX(11314), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t199128, NM(76), SITE(125342), t199129, uint32_t(2)); }); });
Value O2_82437 = ({ const Value t199130[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3650, undefined, t199130, uint32_t(1)); });
(void)({ const Value t199131[] = {P14_82436, O2_82437, Value(85.4), Value(111.0), made(SHAPE(1956), {Value(0.4), Value(0.34)})}; call(G.shell3_3654, undefined, t199131, uint32_t(5)); });
(void)({ const Value t199132[] = {P14_82436, ({ const Value t199133[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3650, undefined, t199133, uint32_t(1)); }), ({ const Value t199134[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3650, undefined, t199134, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3655, undefined, t199132, uint32_t(6)); });
(void)({ const Value t199135 = P14_82436; ({ const Value t199136[] = {TX(11315), TX(1414)}; invoke(t199135, NM(76), SITE(125343), t199136, uint32_t(2)); }); });
(void)({ const Value t199137 = P14_82436; ({ const Value t199138[] = {TX(11316), Value(1.0), TX(1414), Value(1.0)}; invoke(t199137, NM(168), SITE(125344), t199138, uint32_t(4)); }); });
(void)({ const Value t199139[] = {P14_82436, TX(11317), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.4), TX(1345), Value(0.3)}), listed({Value(0.75), TX(1406), Value(0.15)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; call(G.side4_3658, undefined, t199139, uint32_t(5)); });
(void)({ const Value t199140 = P14_82436; ({ const Value t199141[] = {TX(11318), Value(0.4), TX(2429), Value(0.4)}; invoke(t199140, NM(1753), SITE(125345), t199141, uint32_t(4)); }); });
(void)({ const Value t199142 = P14_82436; ({ const Value t199143[] = {({ const Value t199144[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3650, undefined, t199144, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1345), Value(0.6)}), listed({Value(0.35), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.15)})})}; invoke(t199142, NM(201), SITE(125346), t199143, uint32_t(4)); }); });
for (Walk t199145(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t199145.next();) { const Value t199146 = listOf(t199145.now()); Value a2_82439 = element(t199146, 0.0); Value b_82440 = element(t199146, 1.0); Value c2_82441 = element(t199146, 2.0); Value d_82442 = element(t199146, 3.0);
{
(void)({ const Value t199147 = P14_82436; ({ const Value t199148[] = {glue({TX(1625), a2_82439, TX(11319), b_82440, TX(11319), d_82442, TX(11320), c2_82441, TX(11321)}), Value(0.35), TX(2429), Value(0.6)}; invoke(t199147, NM(1753), SITE(125347), t199148, uint32_t(4)); }); });
{ double i_82443 = 0.0;
for (; (i_82443 < 8.0); (i_82443 = (i_82443 + 1.0))) {
{
double y_82444 = (65.4 + (i_82443 * 1.2)); double t_82445 = ((y_82444 - 64.4) / 10.6); Value l_82446 = add(add(a2_82439, Value(((num(c2_82441) - num(a2_82439)) * t_82445))), Value(1.0)); double r_82447 = (num(add(b_82440, Value(((num(d_82442) - num(b_82440)) * t_82445)))) - 1.0);
(void)({ const Value t199150 = P14_82436; ({ const Value t199151[] = {glue({TX(1625), l_82446, TX(25), Value(y_82444), TX(2426), Value(r_82447), TX(25), Value(y_82444)}), Value(0.5), TX(1748), Value(0.8)}; invoke(t199150, NM(1753), SITE(125348), t199151, uint32_t(4)); }); });
(void)({ const Value t199152 = P14_82436; ({ const Value t199153[] = {glue({TX(1625), l_82446, TX(25), Value((y_82444 + 0.5)), TX(2426), Value(r_82447), TX(25), Value((y_82444 + 0.5))}), Value(0.25), TX(1345), Value(0.6)}; invoke(t199152, NM(1753), SITE(125349), t199153, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t199154 = P14_82436; ({ const Value t199155[] = {TX(11322), Value(0.35), TX(2429), Value(0.3)}; invoke(t199154, NM(1753), SITE(125350), t199155, uint32_t(4)); }); });
if (truthy(({ const Value t199157 = get(get(P14_82436, NM(94), SITE(125351)), NM(456), SITE(125352)); !truthy(t199157) ? t199157 : Value(!truthy(({ const Value t199156[] = {P14_82436, TX(173)}; call(G.on2_3656, undefined, t199156, uint32_t(2)); }))); }))) {
(void)({ const Value t199158 = get(get(P14_82436, NM(94), SITE(125353)), NM(456), SITE(125354)); ({ const Value t199159[] = {made(SHAPE(1928), {TX(173), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t199158, NM(5), SITE(125355), t199159, uint32_t(1)); }); });
}
if (truthy(({ const Value t199160[] = {P14_82436, TX(173)}; call(G.on2_3656, undefined, t199160, uint32_t(2)); }))) {
{
(void)({ const Value t199161 = P14_82436; ({ const Value t199162[] = {TX(11323), TX(1406)}; invoke(t199161, NM(76), SITE(125356), t199162, uint32_t(2)); }); });
(void)({ const Value t199163 = P14_82436; ({ const Value t199164[] = {({ const Value t199165[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3652, undefined, t199165, uint32_t(5)); }), TX(1414)}; invoke(t199163, NM(76), SITE(125357), t199164, uint32_t(2)); }); });
(void)({ const Value t199166 = P14_82436; ({ const Value t199167[] = {TX(173), ({ const Value t199168[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3652, undefined, t199168, uint32_t(5)); })}; invoke(t199166, NM(225), SITE(125358), t199167, uint32_t(2)); }); });
}
} else {
{
Value l_82448 = TX(11324);
(void)({ const Value t199169 = P14_82436; ({ const Value t199170[] = {l_82448, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(1.0), TX(1345), Value(0.1)})})}; invoke(t199169, NM(1754), SITE(125359), t199170, uint32_t(4)); }); });
(void)({ const Value t199171 = P14_82436; ({ const Value t199172[] = {l_82448, Value(0.5), TX(2429), Value(0.8)}; invoke(t199171, NM(1753), SITE(125360), t199172, uint32_t(4)); }); });
}
}
(void)({ const Value t199173 = P14_82436; ({ const Value t199174[] = {({ const Value t199175[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3650, undefined, t199175, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.7), TX(1406), Value(0.55)}), listed({Value(1.0), TX(1406), Value(0.3)})})}; invoke(t199173, NM(201), SITE(125361), t199174, uint32_t(4)); }); });
(void)({ const Value t199176 = P14_82436; ({ const Value t199177[] = {TX(11325), Value(0.6), TX(2429), Value(0.7)}; invoke(t199176, NM(168), SITE(125362), t199177, uint32_t(4)); }); });
(void)({ const Value t199178 = P14_82436; ({ const Value t199179[] = {TX(11326), Value(0.4), TX(2429), Value(0.6)}; invoke(t199178, NM(1753), SITE(125363), t199179, uint32_t(4)); }); });
Value g_82438 = ({ const Value t199180[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3650, undefined, t199180, uint32_t(1)); });
(void)({ const Value t199181 = P14_82436; ({ const Value t199182[] = {g_82438, TX(1414)}; invoke(t199181, NM(166), SITE(125364), t199182, uint32_t(2)); }); });
(void)({ const Value t199183 = P14_82436; ({ const Value t199184[] = {g_82438, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t199183, NM(201), SITE(125365), t199184, uint32_t(4)); }); });
{ double x_82449 = (-35.0);
for (; (x_82449 < 36.0); (void)(x_82449 = (x_82449 + 2.2))) {
(void)({ const Value t199186 = P14_82436; ({ const Value t199187[] = {glue({TX(1625), Value(x_82449), TX(25), Value((33.4 + (Jmax(0.0, (std::fabs(x_82449) - 31.0)) * 1.6))), TX(2426), Value(x_82449), TX(11327)}), Value(0.3), TX(1414), Value(0.5)}; invoke(t199186, NM(168), SITE(125366), t199187, uint32_t(4)); }); });
} }
{ double y_82450 = 34.0;
for (; (y_82450 < 48.0); (void)(y_82450 = (y_82450 + 2.0))) {
(void)({ const Value t199189 = P14_82436; ({ const Value t199190[] = {glue({TX(11328), Value(y_82450), TX(11329), Value(y_82450)}), Value(0.3), TX(1414), Value(0.5)}; invoke(t199189, NM(168), SITE(125367), t199190, uint32_t(4)); }); });
} }
(void)({ const Value t199191 = P14_82436; ({ const Value t199192[] = {g_82438, Value(0.5), TX(2429), Value(0.7)}; invoke(t199191, NM(168), SITE(125368), t199192, uint32_t(4)); }); });
(void)({ const Value t199193 = P14_82436; ({ const Value t199194[] = {({ const Value t199195[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3652, undefined, t199195, uint32_t(5)); }), TX(1414)}; invoke(t199193, NM(76), SITE(125369), t199194, uint32_t(2)); }); });
(void)({ const Value t199196 = P14_82436; ({ const Value t199197[] = {({ const Value t199198[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3652, undefined, t199198, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t199196, NM(76), SITE(125370), t199197, uint32_t(2)); }); });
(void)({ const Value t199199 = P14_82436; ({ const Value t199200[] = {({ const Value t199201[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3652, undefined, t199201, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1557), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t199199, NM(1754), SITE(125371), t199200, uint32_t(4)); }); });
{ double x_82451 = 42.8;
for (; (x_82451 < 55.0); (void)(x_82451 = (x_82451 + 1.5))) {
(void)({ const Value t199203 = P14_82436; ({ const Value t199204[] = {glue({TX(1625), Value(x_82451), TX(11330), Value(x_82451), TX(11331)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t199203, NM(1753), SITE(125372), t199204, uint32_t(4)); }); });
} }
(void)({ const Value t199205 = P14_82436; ({ const Value t199206[] = {TX(11332), TX(1414)}; invoke(t199205, NM(76), SITE(125373), t199206, uint32_t(2)); }); });
(void)({ const Value t199207 = P14_82436; ({ const Value t199208[] = {TX(1838), TX(11333), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t199207, NM(225), SITE(125374), t199208, uint32_t(3)); }); });
{ double i_82452 = 0.0;
for (; (i_82452 < 7.0); (i_82452 = (i_82452 + 1.0))) {
(void)({ const Value t199210 = P14_82436; ({ const Value t199211[] = {glue({TX(1625), Value((58.6 + (i_82452 * 1.6))), TX(11275), Value((58.8 + (i_82452 * 1.6))), TX(11334)}), Value(0.22), TX(1414), Value(0.3)}; invoke(t199210, NM(1753), SITE(125375), t199211, uint32_t(4)); }); });
} }
(void)({ const Value t199212 = P14_82436; ({ const Value t199213[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t199212, NM(547), SITE(125376), t199213, uint32_t(4)); }); });
return undefined;
}
// front 120380
Value w14131(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82705 = c[0]; 
Value D9_82706 = ({ const Value t200710[] = {G.F36_3680}; call(G.sym_3618, undefined, t200710, uint32_t(1)); });
(void)({ const Value t200711 = P14_82705; ({ const Value t200712[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t200711, NM(518), SITE(125967), t200712, uint32_t(3)); }); });
(void)({ const Value t200713[] = {P14_82705, Value(130.0), Value(14.0), Value(37.0)}; call(G.under5_3624, undefined, t200713, uint32_t(4)); });
(void)({ const Value t200714 = P14_82705; ({ const Value t200715[] = {D9_82706}; invoke(t200714, NM(166), SITE(125968), t200715, uint32_t(1)); }); });
(void)({ const Value t200716[] = {P14_82705, D9_82706, Value(97.3), Value(39.0), Value(135.1)}; call(G.round11_3622, undefined, t200716, uint32_t(5)); });
Value W8_82707 = TX(11628);
(void)({ const Value t200717[] = {P14_82705, W8_82707, TX(11629), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3625, undefined, t200717, uint32_t(6)); });
(void)({ const Value t200718 = P14_82705; ({ const Value t200719[] = {W8_82707, Value(0.9), TX(1413), Value(0.95)}; invoke(t200718, NM(168), SITE(125969), t200719, uint32_t(4)); }); });
(void)({ const Value t200720 = P14_82705; ({ const Value t200721[] = {W8_82707, Value(0.3), TX(2429), Value(0.4)}; invoke(t200720, NM(168), SITE(125970), t200721, uint32_t(4)); }); });
(void)({ const Value t200722 = P14_82705; ({ const Value t200723[] = {({ const Value t200724[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box7_3621, undefined, t200724, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t200722, NM(166), SITE(125971), t200723, uint32_t(3)); }); });
(void)({ const Value t200725 = P14_82705; ({ const Value t200726[] = {TX(11630), Value(0.8), TX(2466), Value(0.9)}; invoke(t200725, NM(168), SITE(125972), t200726, uint32_t(4)); }); });
Value N8_82708 = TX(11631);
(void)({ const Value t200727 = P14_82705; ({ const Value t200728[] = {N8_82708, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1345), Value(0.7)}), listed({Value(0.4), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.25)})})}; invoke(t200727, NM(201), SITE(125973), t200728, uint32_t(4)); }); });
(void)({ const Value t200729 = P14_82705; ({ const Value t200730[] = {TX(11632), Value(0.5), TX(2429), Value(0.85)}; invoke(t200729, NM(1753), SITE(125974), t200730, uint32_t(4)); }); });
(void)({ const Value t200731 = P14_82705; ({ const Value t200732[] = {TX(11633), Value(0.7), TX(1406), Value(0.3)}; invoke(t200731, NM(168), SITE(125975), t200732, uint32_t(4)); }); });
(void)({ const Value t200733 = P14_82705; ({ const Value t200734[] = {TX(11634), Value(1.4), TX(1406), Value(0.2)}; invoke(t200733, NM(1753), SITE(125976), t200734, uint32_t(4)); }); });

(void)({ const Value t200735 = P14_82705; ({ const Value t200736[] = {f14132(1.0), TX(1413)}; invoke(t200735, NM(166), SITE(125977), t200736, uint32_t(2)); }); });
(void)({ const Value t200737 = P14_82705; ({ const Value t200738[] = {f14132(1.1), Value(0.4), TX(2429), Value(0.8)}; invoke(t200737, NM(168), SITE(125978), t200738, uint32_t(4)); }); });
(void)({ const Value t200739 = P14_82705; ({ const Value t200740[] = {f14132(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t200739, NM(166), SITE(125979), t200740, uint32_t(2)); }); });
(void)({ const Value t200741 = P14_82705; ({ const Value t200742[] = {f14132(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t200741, NM(201), SITE(125980), t200742, uint32_t(4)); }); });
(void)({ const Value t200743 = P14_82705; ({ const Value t200744[] = {TX(11635), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t200743, NM(1754), SITE(125981), t200744, uint32_t(4)); }); });

(void)({ const Value t200745 = P14_82705; ({ const Value t200746[] = {f14133(1.0), TX(1413)}; invoke(t200745, NM(76), SITE(125982), t200746, uint32_t(2)); }); });
(void)({ const Value t200747 = P14_82705; ({ const Value t200748[] = {f14133(1.1), Value(0.35), TX(2429), Value(0.8)}; invoke(t200747, NM(1753), SITE(125983), t200748, uint32_t(4)); }); });
(void)({ const Value t200749 = P14_82705; ({ const Value t200750[] = {f14133(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t200749, NM(76), SITE(125984), t200750, uint32_t(2)); }); });
for (Walk t200751(listed({Value(54.4), Value(68.6)})); t200751.next();) { Value x_82716 = t200751.now();
(void)({ const Value t200752 = P14_82705; ({ const Value t200753[] = {TX(173), ({ const Value t200754[] = {x_82716, Value(71.0), Value(6.4)}; call(G.ell_3620, undefined, t200754, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t200752, NM(225), SITE(125985), t200753, uint32_t(3)); }); });
}
{ double x_82717 = 12.2;
for (; (x_82717 < 77.0); (void)(x_82717 = (x_82717 + 1.7))) {
(void)({ const Value t200756 = P14_82705; ({ const Value t200757[] = {glue({TX(1625), Value(x_82717), TX(11636), Value(x_82717), TX(11637)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t200756, NM(1753), SITE(125986), t200757, uint32_t(4)); }); });
} }
{ double y_82718 = 66.4;
for (; (y_82718 < 77.0); (void)(y_82718 = (y_82718 + 2.6))) {
(void)({ const Value t200759 = P14_82705; ({ const Value t200760[] = {glue({TX(11638), Value(y_82718), TX(11639), Value(y_82718)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t200759, NM(1753), SITE(125987), t200760, uint32_t(4)); }); });
} }
(void)({ const Value t200761 = P14_82705; ({ const Value t200762[] = {TX(11640), Value(0.6), TX(1414), Value(1.0)}; invoke(t200761, NM(1753), SITE(125988), t200762, uint32_t(4)); }); });
(void)({ const Value t200763 = P14_82705; ({ const Value t200764[] = {TX(11641), Value(0.25), TX(2466), Value(0.6)}; invoke(t200763, NM(1753), SITE(125989), t200764, uint32_t(4)); }); });
Value s2_82711 = ({ const Value t200765[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_3621, undefined, t200765, uint32_t(5)); });
(void)({ const Value t200766 = P14_82705; ({ const Value t200767[] = {s2_82711, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t200766, NM(201), SITE(125990), t200767, uint32_t(4)); }); });
(void)({ const Value t200768 = P14_82705; ({ const Value t200769[] = {s2_82711, Value(0.3), TX(2429), Value(0.5)}; invoke(t200768, NM(168), SITE(125991), t200769, uint32_t(4)); }); });
for (Walk t200770(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t200770.next();) { Value x_82719 = t200770.now();
{
(void)({ const Value t200771 = P14_82705; ({ const Value t200772[] = {({ const Value t200773[] = {x_82719, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3621, undefined, t200773, uint32_t(5)); }), TX(1414)}; invoke(t200771, NM(166), SITE(125992), t200772, uint32_t(2)); }); });
(void)({ const Value t200774 = P14_82705; ({ const Value t200775[] = {({ const Value t200776[] = {x_82719, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_3621, undefined, t200776, uint32_t(5)); }), Value(0.25), TX(2466), Value(0.8)}; invoke(t200774, NM(168), SITE(125993), t200775, uint32_t(4)); }); });
}
}
Value V3_82712 = ({ const Value t200777[] = {TX(11642)}; call(G.sym_3618, undefined, t200777, uint32_t(1)); });
(void)({ const Value t200778 = P14_82705; ({ const Value t200779[] = {V3_82712, TX(1436)}; invoke(t200778, NM(166), SITE(125994), t200779, uint32_t(2)); }); });
(void)({ const Value t200780 = P14_82705; ({ const Value t200781[] = {V3_82712, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.08)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t200780, NM(201), SITE(125995), t200781, uint32_t(4)); }); });
(void)({ const Value t200782 = P14_82705; ({ const Value t200783[] = {TX(11643), TX(1414), Value(0.92)}; invoke(t200782, NM(76), SITE(125996), t200783, uint32_t(3)); }); });
(void)({ const Value t200784 = P14_82705; ({ const Value t200785[] = {TX(11644), Value(0.3), TX(2448), Value(0.5)}; invoke(t200784, NM(1753), SITE(125997), t200785, uint32_t(4)); }); });
(void)({ const Value t200786 = P14_82705; ({ const Value t200787[] = {({ const Value t200788[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3620, undefined, t200788, uint32_t(3)); }), TX(1436)}; invoke(t200786, NM(76), SITE(125998), t200787, uint32_t(2)); }); });
(void)({ const Value t200789 = P14_82705; ({ const Value t200790[] = {({ const Value t200791[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_3620, undefined, t200791, uint32_t(3)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t200789, NM(1753), SITE(125999), t200790, uint32_t(4)); }); });
(void)({ const Value t200792 = P14_82705; ({ const Value t200793[] = {({ const Value t200794[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_3620, undefined, t200794, uint32_t(3)); }), TX(1413)}; invoke(t200792, NM(76), SITE(126000), t200793, uint32_t(2)); }); });
(void)({ const Value t200795 = P14_82705; ({ const Value t200796[] = {TX(1838), ({ const Value t200797[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_3620, undefined, t200797, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t200795, NM(225), SITE(126001), t200796, uint32_t(3)); }); });
(void)({ const Value t200798 = P14_82705; ({ const Value t200799[] = {({ const Value t200800[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_3620, undefined, t200800, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.8)}; invoke(t200798, NM(1753), SITE(126002), t200799, uint32_t(4)); }); });
(void)({ const Value t200801 = P14_82705; ({ const Value t200802[] = {({ const Value t200803[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_3621, undefined, t200803, uint32_t(5)); }), TX(1414)}; invoke(t200801, NM(166), SITE(126003), t200802, uint32_t(2)); }); });
(void)({ const Value t200804 = P14_82705; ({ const Value t200805[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t200804, NM(547), SITE(126004), t200805, uint32_t(4)); }); });
Value M7_82713 = ({ const Value t200806[] = {TX(11645)}; call(G.sym_3618, undefined, t200806, uint32_t(1)); });
(void)({ const Value t200807 = P14_82705; ({ const Value t200808[] = {M7_82713, TX(1413)}; invoke(t200807, NM(166), SITE(126005), t200808, uint32_t(2)); }); });
(void)({ const Value t200809 = P14_82705; ({ const Value t200810[] = {M7_82713, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2429), Value(0.8)}), listed({Value(0.2), TX(2448), Value(0.6)}), listed({Value(0.4), TX(2429), Value(0.4)}), listed({Value(0.54), TX(2448), Value(0.3)}), listed({Value(0.66), TX(1557), Value(0.75)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t200809, NM(201), SITE(126006), t200810, uint32_t(4)); }); });
(void)({ const Value t200811 = P14_82705; ({ const Value t200812[] = {M7_82713, Value(0.4), TX(2429), Value(0.8)}; invoke(t200811, NM(168), SITE(126007), t200812, uint32_t(4)); }); });
(void)({ const Value t200813 = P14_82705; ({ const Value t200814[] = {TX(11646), Value(0.4), TX(2429), Value(0.4)}; invoke(t200813, NM(1753), SITE(126008), t200814, uint32_t(4)); }); });
(void)({ const Value t200815 = P14_82705; ({ const Value t200816[] = {TX(11647), TX(1413)}; invoke(t200815, NM(76), SITE(126009), t200816, uint32_t(2)); }); });
(void)({ const Value t200817 = P14_82705; ({ const Value t200818[] = {TX(11648), Value(0.4), TX(2429), Value(0.7)}; invoke(t200817, NM(1753), SITE(126010), t200818, uint32_t(4)); }); });
(void)({ const Value t200819 = P14_82705; ({ const Value t200820[] = {TX(11649), Value(0.5), TX(2448), Value(0.7)}; invoke(t200819, NM(1753), SITE(126011), t200820, uint32_t(4)); }); });
return undefined;
}
// draw 124077
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83792 = c[0]; Value L2_83793 = c[1]; Value X_83794 = c[2]; 
const Value t207612 = listOf(({ const Value t207611[] = {P14_83792, L2_83793, X_83794, made(SHAPE(1962), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3732, undefined, t207611, uint32_t(4)); })); Value x_83795 = element(t207612, 0.0); Value y_83796 = element(t207612, 1.0);
(void)({ const Value t207613[] = {P14_83792, ({ const Value t207614[] = {Value((num(x_83795) * 0.66)), Value(0.0), Value((num(x_83795) * 0.6)), Value((num(y_83796) - 8.0))}; call(G.two5_3740, undefined, t207614, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3734, undefined, t207613, uint32_t(4)); });
(void)({ const Value t207615[] = {P14_83792, Value((num(x_83795) * 0.66)), Value((num(x_83795) * 0.6)), Value(0.0), Value((num(y_83796) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3729, undefined, t207615, uint32_t(7)); });
(void)({ const Value t207616[] = {P14_83792, Value((num(x_83795) * 0.33)), Value((num(x_83795) * 0.31)), Value((num(L2_83793) * 0.22)), Value((num(L2_83793) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1967), {Value(14.0), Value(12.0)})}; call(G.swell_3729, undefined, t207616, uint32_t(8)); });
if (!truthy(get(get(P14_83792, NM(94), SITE(128382)), NM(361), SITE(128383)))) {
(void)({ const Value t207617[] = {P14_83792, ({ const Value t207618[] = {Value((num(x_83795) * 0.33)), Value((num(L2_83793) * 0.22)), Value((num(x_83795) * 0.31)), Value((num(L2_83793) * 0.8))}; call(G.between4_3742, undefined, t207618, uint32_t(4)); }), Value(0.0), y_83796, Value(0.13)}; call(G.raise_3735, undefined, t207617, uint32_t(5)); });
}
double a2_83797 = (num(x_83795) * 0.2); double b_83798 = (num(L2_83793) * 0.42); double c2_83799 = (num(L2_83793) * 0.64);
(void)({ const Value t207619 = P14_83792; ({ const Value t207620[] = {({ const Value t207621[] = {Value((-a2_83797)), Value(b_83798), Value(a2_83797), Value(c2_83799), Value(1.5)}; call(G.box8_3737, undefined, t207621, uint32_t(5)); }), TX(1414), Value(0.95)}; invoke(t207619, NM(166), SITE(128384), t207620, uint32_t(3)); }); });
{ double i_83800 = 1.0;
for (; (i_83800 < 7.0); (i_83800 = (i_83800 + 1.0))) {
(void)({ const Value t207623 = P14_83792; ({ const Value t207624[] = {glue({TX(1625), ({ const Value t207625[] = {Value(((-a2_83797) + 1.0))}; call(G.N5_3728, undefined, t207625, uint32_t(1)); }), TX(25), ({ const Value t207626[] = {Value((b_83798 + (((c2_83799 - b_83798) * i_83800) / 7.0)))}; call(G.N5_3728, undefined, t207626, uint32_t(1)); }), TX(2426), ({ const Value t207627[] = {Value((a2_83797 - 1.0))}; call(G.N5_3728, undefined, t207627, uint32_t(1)); }), TX(25), ({ const Value t207628[] = {Value((b_83798 + (((c2_83799 - b_83798) * i_83800) / 7.0)))}; call(G.N5_3728, undefined, t207628, uint32_t(1)); })}), Value(0.7), TX(1557), Value(0.16)}; invoke(t207623, NM(168), SITE(128385), t207624, uint32_t(4)); }); });
} }
(void)({ const Value t207629 = P14_83792; ({ const Value t207630[] = {({ const Value t207631[] = {Value((-a2_83797)), Value(b_83798), Value(a2_83797), Value(c2_83799), Value(1.5)}; call(G.box8_3737, undefined, t207631, uint32_t(5)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t207629, NM(168), SITE(128386), t207630, uint32_t(4)); }); });
(void)({ const Value t207632 = P14_83792; ({ const Value t207633[] = {({ const Value t207634[] = {Value(((-num(x_83795)) * 0.74)), Value(1.0), Value((num(x_83795) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3737, undefined, t207634, uint32_t(5)); }), TX(1414), Value(0.92)}; invoke(t207632, NM(166), SITE(128387), t207633, uint32_t(3)); }); });
return undefined;
}
// draw 124099
Value w14290(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83807 = c[0]; Value L2_83808 = c[1]; Value X_83809 = c[2]; 
const Value t207649 = listOf(({ const Value t207648[] = {P14_83807, L2_83808, X_83809, made(SHAPE(1962), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3732, undefined, t207648, uint32_t(4)); })); Value x_83810 = element(t207649, 0.0); Value y_83811 = element(t207649, 1.0);
(void)({ const Value t207650[] = {P14_83807, ({ const Value t207651[] = {Value((num(x_83810) * 0.84)), Value(0.0), Value((num(x_83810) * 0.36)), Value((num(y_83811) - 2.0))}; call(G.between4_3742, undefined, t207651, uint32_t(4)); }), Value(0.0), y_83811, Value(0.08)}; call(G.raise_3735, undefined, t207650, uint32_t(5)); });
(void)({ const Value t207652[] = {P14_83807, ({ const Value t207653[] = {Value((num(x_83810) * 0.84)), Value(0.0), Value((num(x_83810) * 0.36)), Value((num(y_83811) - 2.0))}; call(G.two5_3740, undefined, t207653, uint32_t(4)); }), Value(0.34)}; call(G.fold_3734, undefined, t207652, uint32_t(3)); });
for (Walk t207654(listed({Value((-1.0)), Value(1.0)})); t207654.next();) { Value s2_83812 = t207654.now();
{
Value V3_83813 = glue({TX(1625), ({ const Value t207655[] = {Value(((num(s2_83812) * num(x_83810)) * 0.05))}; call(G.N5_3728, undefined, t207655, uint32_t(1)); }), TX(25), ({ const Value t207656[] = {Value((num(L2_83808) * 0.42))}; call(G.N5_3728, undefined, t207656, uint32_t(1)); }), TX(2426), ({ const Value t207657[] = {Value(((num(s2_83812) * num(x_83810)) * 0.46))}; call(G.N5_3728, undefined, t207657, uint32_t(1)); }), TX(25), ({ const Value t207658[] = {Value((num(L2_83808) * 0.36))}; call(G.N5_3728, undefined, t207658, uint32_t(1)); }), TX(2426), ({ const Value t207659[] = {Value(((num(s2_83812) * num(x_83810)) * 0.4))}; call(G.N5_3728, undefined, t207659, uint32_t(1)); }), TX(25), ({ const Value t207660[] = {Value((num(L2_83808) * 0.56))}; call(G.N5_3728, undefined, t207660, uint32_t(1)); }), TX(2426), ({ const Value t207661[] = {Value(((num(s2_83812) * num(x_83810)) * 0.05))}; call(G.N5_3728, undefined, t207661, uint32_t(1)); }), TX(25), ({ const Value t207662[] = {Value((num(L2_83808) * 0.6))}; call(G.N5_3728, undefined, t207662, uint32_t(1)); }), TX(2427)});
(void)({ const Value t207663 = P14_83807; ({ const Value t207664[] = {V3_83813, TX(1414), Value(0.94)}; invoke(t207663, NM(166), SITE(128388), t207664, uint32_t(3)); }); });
{ double i_83814 = 1.0;
for (; (i_83814 < 8.0); (i_83814 = (i_83814 + 1.0))) {
{
double u_83815 = (num(x_83810) * (0.05 + ((0.39 * i_83814) / 8.0)));
(void)({ const Value t207666 = P14_83807; ({ const Value t207667[] = {glue({TX(1625), ({ const Value t207668[] = {Value((num(s2_83812) * u_83815))}; call(G.N5_3728, undefined, t207668, uint32_t(1)); }), TX(25), ({ const Value t207669[] = {Value((num(L2_83808) * 0.41))}; call(G.N5_3728, undefined, t207669, uint32_t(1)); }), TX(2426), ({ const Value t207670[] = {Value(((num(s2_83812) * u_83815) * 0.96))}; call(G.N5_3728, undefined, t207670, uint32_t(1)); }), TX(25), ({ const Value t207671[] = {Value((num(L2_83808) * 0.57))}; call(G.N5_3728, undefined, t207671, uint32_t(1)); })}), Value(0.4), TX(1557), Value(0.16)}; invoke(t207666, NM(168), SITE(128389), t207667, uint32_t(4)); }); });
}
} }
(void)({ const Value t207672 = P14_83807; ({ const Value t207673[] = {V3_83813, Value(0.7), TX(2429), Value(0.7)}; invoke(t207672, NM(168), SITE(128390), t207673, uint32_t(4)); }); });
}
}
(void)({ const Value t207674 = P14_83807; ({ const Value t207675[] = {glue({TX(1625), ({ const Value t207676[] = {Value((num(x_83810) * 0.6))}; call(G.N5_3728, undefined, t207676, uint32_t(1)); }), TX(25), ({ const Value t207677[] = {Value((num(L2_83808) * 0.5))}; call(G.N5_3728, undefined, t207677, uint32_t(1)); }), TX(2426), ({ const Value t207678[] = {Value((num(x_83810) * 0.8))}; call(G.N5_3728, undefined, t207678, uint32_t(1)); }), TX(25), ({ const Value t207679[] = {Value((num(L2_83808) * 0.42))}; call(G.N5_3728, undefined, t207679, uint32_t(1)); }), TX(2426), ({ const Value t207680[] = {Value((num(x_83810) * 0.76))}; call(G.N5_3728, undefined, t207680, uint32_t(1)); }), TX(25), ({ const Value t207681[] = {Value((num(L2_83808) * 0.56))}; call(G.N5_3728, undefined, t207681, uint32_t(1)); }), TX(2427)}), TX(1414), Value(0.9)}; invoke(t207674, NM(166), SITE(128391), t207675, uint32_t(3)); }); });
return undefined;
}
// draw 124193
Value w14301(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83868 = c[0]; Value L2_83869 = c[1]; Value X_83870 = c[2]; 
const Value t207838 = listOf(({ const Value t207837[] = {P14_83868, L2_83869, X_83870, made(SHAPE(1962), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3732, undefined, t207837, uint32_t(4)); })); Value x_83871 = element(t207838, 0.0); Value y_83872 = element(t207838, 1.0);
(void)({ const Value t207839[] = {P14_83868, ({ const Value t207840[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_83872) - 3.0)), Value(0.0)}; call(G.two5_3740, undefined, t207840, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3734, undefined, t207839, uint32_t(4)); });
(void)({ const Value t207841 = P14_83868; ({ const Value t207842[] = {glue({TX(2443), ({ const Value t207843[] = {Value((num(L2_83869) * 0.13))}; call(G.N5_3728, undefined, t207843, uint32_t(1)); }), TX(12859), ({ const Value t207844[] = {Value((num(L2_83869) * 0.13))}; call(G.N5_3728, undefined, t207844, uint32_t(1)); }), TX(11986), ({ const Value t207845[] = {Value((num(y_83872) - 4.0))}; call(G.N5_3728, undefined, t207845, uint32_t(1)); }), TX(2446), ({ const Value t207846[] = {Value((num(y_83872) - 4.0))}; call(G.N5_3728, undefined, t207846, uint32_t(1)); })}), Value(0.7), TX(1414), Value(0.7)}; invoke(t207841, NM(1753), SITE(128404), t207842, uint32_t(4)); }); });
Value q2_83873 = ({ const Value t207847[] = {Value((num(L2_83869) - 40.0))}; call(X_83870, undefined, t207847, uint32_t(1)); });
(void)({ const Value t207848[] = {P14_83868, Value((num(q2_83873) * 0.52)), Value((num(q2_83873) * 0.9)), Value((num(L2_83869) - 76.0)), Value((num(L2_83869) - 44.0))}; call(G.lid4_3738, undefined, t207848, uint32_t(5)); });
(void)({ x_83871; undefined; });
return undefined;
}
// unit 124381
Value w14326(const Call& c) { (void)c;     Value v_83980 = c[0]; 
double g_83981 = num(({ const Value t208080 = ({ const Value t208078 = global(NM(39), SITE(128448)); ({ Arr* t208079 = array(1); spread(t208079, v_83980); const Value t208079r = invoke(t208078, NM(1688), SITE(128449), t208079->a, uint32_t(t208079->n)); keep(t208079); t208079r; }); }); truthy(t208080) ? t208080 : Value(1.0); }));
return ({ const Value t208081 = v_83980; ({ const Value t208082[] = {Value(function(w14327, "", 1, {Value(g_83981)}, 2))}; invoke(t208081, NM(41), SITE(128450), t208082, uint32_t(1)); }); });
}
// draw 125404
Value w14464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84487 = c[0]; Value w_84488 = c[1]; Value halls_84489 = c[2]; Value domes2_84490 = c[3]; Value s2_84491 = c[4]; Value time_84492 = c[5]; Value day17_84493 = c[6]; 
(void)({ const Value t209304 = listed({({ const Value t209301[] = {Value(255.0), Value(150.0), Value((num(day17_84493) * 0.75))}; call(G.mix_26, undefined, t209301, uint32_t(3)); }), ({ const Value t209302[] = {Value(230.0), Value(166.0), Value((num(day17_84493) * 0.75))}; call(G.mix_26, undefined, t209302, uint32_t(3)); }), ({ const Value t209303[] = {Value(188.0), Value(172.0), Value((num(day17_84493) * 0.75))}; call(G.mix_26, undefined, t209303, uint32_t(3)); })}); set(self, NM(2523), t209304, SITE(129555)); t209304; });
Value L2_84494 = get(self, NM(154), SITE(129556)); Value T4_84495 = get(A3_84487, NM(1415), SITE(129557)); Value E2_84496 = get(A3_84487, NM(783), SITE(129558));
(void)({ const double t209305 = 0.0; set(L2_84494, NM(97), Value(t209305), SITE(129559)); t209305; });
(void)({ const Value t209306 = Value(array()); set(self, NM(226), t209306, SITE(129560)); t209306; });
for (Walk t209307(({ Arr* t209309 = array(2); spread(t209309, ({ const Value t209310 = halls_84489; ({ const Value t209311[] = {Value(function(w14465, "", 1, {}, 2))}; invoke(t209310, NM(41), SITE(129561), t209311, uint32_t(1)); }); })); spread(t209309, ({ const Value t209312 = domes2_84490; ({ const Value t209313[] = {Value(function(w14466, "", 1, {}, 2))}; invoke(t209312, NM(41), SITE(129562), t209313, uint32_t(1)); }); })); Value{t209309}; })); t209307.next();) { const Value t209308 = listOf(t209307.now()); Value q2_84499 = element(t209308, 0.0); Value hall3_84500 = element(t209308, 1.0);
{
Value a2_84501 = (truthy(hall3_84500) ? get(q2_84499, NM(75), SITE(129563)) : Value(({ Value t209314 = get(q2_84499, NM(1039), SITE(129564)); (num(t209314) - num(get(q2_84499, NM(69), SITE(129565)))); }))); Value b_84502 = (truthy(hall3_84500) ? get(q2_84499, NM(76), SITE(129566)) : ({ Value t209315 = get(q2_84499, NM(1039), SITE(129567)); add(t209315, get(q2_84499, NM(69), SITE(129568))); }));
if ((less(b_84502, Value((num(s2_84491) - 60.0)), 0) || less(a2_84501, add(s2_84491, Value(2400.0)), 1))) {
continue;
}
for (Walk t209316(listed({Value((-1.0)), Value(1.0)})); t209316.next();) { Value side7_84503 = t209316.now();
{
const Value t209318 = ({ const Value t209317[] = {w_84488, q2_84499, side7_84503}; call(G.linesOf_3205, undefined, t209317, uint32_t(3)); }); needObject(t209318); Value Q_84504 = get(t209318, NM(1135), SITE(129569)); Value tubes2_84505 = get(t209318, NM(1025), SITE(129570)); Value tram2_84506 = get(t209318, NM(1591), SITE(129571)); Value run9_84507 = Value(function(w14467, "run9", 9, {Q_84504, s2_84491, T4_84495, side7_84503, w_84488, E2_84496, hall3_84500, self}, 2));
for (Walk t209319(tubes2_84505); t209319.next();) { const Value t209320 = t209319.now(); needObject(t209320); Value z_84527 = get(t209320, NM(88), SITE(129572)); Value H6_84528 = get(t209320, NM(186), SITE(129573)); Value many4_84529 = get(t209320, NM(194), SITE(129574));
{
double a0_84530 = ({ Value t209323 = ({ const Value t209321 = Q_84504; ({ const Value t209322[] = {z_84527}; invoke(t209321, NM(75), SITE(129575), t209322, uint32_t(1)); }); }); Jmax(num(t209323), num((truthy(hall3_84500) ? add(get(q2_84499, NM(75), SITE(129576)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_84531 = ({ Value t209326 = ({ const Value t209324 = Q_84504; ({ const Value t209325[] = {z_84527}; invoke(t209324, NM(76), SITE(129577), t209325, uint32_t(1)); }); }); Jmin(num(t209326), (truthy(hall3_84500) ? (num(get(q2_84499, NM(76), SITE(129578))) - 14.0) : 1000000000.0)); });
for (Walk t209327(({ const Value t209329[] = {Q_84504, z_84527, time_84492, many4_84529}; call(G.tubesAt_2580, undefined, t209329, uint32_t(4)); })); t209327.next();) { const Value t209328 = t209327.now(); needObject(t209328); Value X_84532 = get(t209328, NM(90), SITE(129579)); Value d_84533 = get(t209328, NM(766), SITE(129580)); Value j_84534 = get(t209328, NM(333), SITE(129581));
(void)({ const Value t209330[] = {G.TUBE_3796, z_84527, H6_84528, X_84532, d_84533, j_84534, Value(0.0), Value(a0_84530), Value(b0_84531)}; call(run9_84507, undefined, t209330, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t209331 = tram2_84506; !truthy(t209331) ? t209331 : Value(less(side7_84503, Value(0.0), 0)); }))) {
{
Value z_84535 = tram2_84506; double a0_84536 = ({ Value t209334 = ({ const Value t209332 = Q_84504; ({ const Value t209333[] = {z_84535}; invoke(t209332, NM(75), SITE(129582), t209333, uint32_t(1)); }); }); Jmax(num(t209334), num(add(a2_84501, Value(14.0)))); }); double b0_84537 = ({ Value t209337 = ({ const Value t209335 = Q_84504; ({ const Value t209336[] = {z_84535}; invoke(t209335, NM(76), SITE(129583), t209336, uint32_t(1)); }); }); Jmin(num(t209337), (num(b_84502) - 14.0)); });
for (Walk t209338(({ const Value t209340[] = {Q_84504, z_84535, time_84492}; call(G.tramsAt_2579, undefined, t209340, uint32_t(3)); })); t209338.next();) { const Value t209339 = t209338.now(); needObject(t209339); Value X_84538 = get(t209339, NM(90), SITE(129584)); Value d_84539 = get(t209339, NM(766), SITE(129585)); Value j_84540 = get(t209339, NM(333), SITE(129586));
(void)({ const Value t209341[] = {G.TRAM_3797, z_84535, Value(0.15), X_84538, d_84539, j_84540, Value((truthy(j_84540) ? (-G.TRACK2_3206) : G.TRACK2_3206)), Value(a0_84536), Value(b0_84537)}; call(run9_84507, undefined, t209341, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L2_84494, NM(97), SITE(129587));
}
// function 126345
Value w14534(const Call& c) { (void)c;   const Value e_85036 = c.fn->held_()[0];  Value v_85048 = c[0]; Value i_85049 = c[1]; 
return Value((num(v_85048) - num(element(e_85036, i_85049))));
}
// function 127217
Value w14622(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_85502 = c.fn->held_()[0]; const Value st4_85468 = c.fn->held_()[1]; const Value s2_85471 = c.fn->held_()[2];   
return ({ const Value t212358 = get(self, NM(1397), SITE(132210)); ({ const Value t212359[] = {self, K_85502, st4_85468, s2_85471}; invoke(t212358, NM(73), SITE(132211), t212359, uint32_t(4)); }); });
}
// on 127735
Value w14688(const Call& c) { Globals& G = *now_; (void)c;     Value p_85936 = c[0]; Value v_85937 = c[1]; 
(void)({ const Value t213048[] = {p_85936, v_85937, Value((-5.0)), Value((-2.8)), Value(9.6), TX(12947), TX(12948), Value(2.9)}; call(G.TEMPS_3889, undefined, t213048, uint32_t(8)); });
return undefined;
}
// glowOf2 128605
Value w14768(const Call& c) { (void)c;     Value hot3_86400 = c[0]; Value c2_86401 = c[1]; 
return (truthy(({ const Value t214082 = get(c2_86401, NM(97), SITE(133826)); truthy(t214082) ? t214082 : get(c2_86401, NM(3178), SITE(133827)); })) ? (truthy(({ const Value t214081 = get(c2_86401, NM(3178), SITE(133824)); !truthy(t214081) ? t214081 : Value(!truthy(get(c2_86401, NM(97), SITE(133825)))); })) ? null : TX(13021)) : null);
}
// tube7 129588
Value f14868(Value t_86804, double w_86805, Value P14_86801, Value D9_86800) { 
(void)({ const Value t215487 = P14_86801; ({ const Value t215488[] = {({ const Value t215489 = D9_86800; ({ const Value t215490[] = {t_86804, Value(false)}; invoke(t215489, NM(584), SITE(134525), t215490, uint32_t(2)); }); }), Value((w_86805 + 0.6)), TX(1414), Value(0.35)}; invoke(t215487, NM(168), SITE(134526), t215488, uint32_t(4)); }); });
(void)({ const Value t215491 = P14_86801; ({ const Value t215492[] = {({ const Value t215493 = D9_86800; ({ const Value t215494[] = {t_86804, Value(false)}; invoke(t215493, NM(584), SITE(134527), t215494, uint32_t(2)); }); }), Value(w_86805), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t215491, NM(168), SITE(134528), t215492, uint32_t(4)); }); });
(void)({ const Value t215495 = P14_86801; ({ const Value t215496[] = {({ const Value t215497 = D9_86800; ({ const Value t215498[] = {t_86804, Value(false)}; invoke(t215497, NM(584), SITE(134529), t215498, uint32_t(2)); }); }), Value((w_86805 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t215495, NM(168), SITE(134530), t215496, uint32_t(4)); }); });
(void)({ const Value t215499 = P14_86801; ({ const Value t215500[] = {({ const Value t215501 = D9_86800; ({ const Value t215502[] = {t_86804, Value(false)}; invoke(t215501, NM(584), SITE(134531), t215502, uint32_t(2)); }); }), Value((w_86805 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t215499, NM(168), SITE(134532), t215500, uint32_t(4)); }); });
return undefined;
}
// function 130709
Value w14955(const Call& c) { (void)c;   const Value x_87123 = c.fn->held_()[0];  Value a2_87145 = c[0]; Value b_87146 = c[1]; Value r_87147 = c[2]; Value s2_87148 = c[3]; 
(void)({ const Value t216926 = x_87123; ({ const Value t216927[] = {add(a2_87145, Value((num(r_87147) * 0.8))), add(b_87146, Value((num(s2_87148) * 0.1)))}; invoke(t216926, NM(148), SITE(135497), t216927, uint32_t(2)); }); });
(void)({ const Value t216928 = x_87123; ({ const Value t216929[] = {a2_87145, add(b_87146, Value((num(s2_87148) * 0.1))), Value((num(r_87147) * 0.8)), Value((num(s2_87148) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t216928, NM(142), SITE(135498), t216929, uint32_t(7)); }); });
return undefined;
}
// apart3 131453
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value a2_87409 = c[0]; Value b_87410 = c[1]; 
Value p_87411 = ({ const Value t217387[] = {a2_87409}; call(G.rgb6_4024, undefined, t217387, uint32_t(1)); }); Value q2_87412 = ({ const Value t217388[] = {b_87410}; call(G.rgb6_4024, undefined, t217388, uint32_t(1)); });
return Value(({ double t217392 = ({ Value t217389 = element(p_87411, 0.0); (num(t217389) - num(element(q2_87412, 0.0))); }); double t217393 = ({ Value t217390 = element(p_87411, 1.0); (num(t217390) - num(element(q2_87412, 1.0))); }); Jhypot({t217392, t217393, ({ Value t217391 = element(p_87411, 2.0); (num(t217391) - num(element(q2_87412, 2.0))); })}); }));
}
// function 132403
Value w15090(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_87730 = c.fn->held_()[0];  Value q2_87733 = c[0]; 
(void)({ Value t218501 = get(self, NM(777), SITE(136565)); ({ const double t218500 = 0.0; put(t218501, add(i_87730, Value(9.0)), Value(t218500)); t218500; }); });
(void)({ const Value t218502 = TX(2544); set(q2_87733, NM(10), t218502, SITE(136566)); t218502; });
return undefined;
}
// setCar 134702
Value w15244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88950 = c[0]; Value car3_88951 = c[1]; Value track3_88952 = c[2]; 
if (truthy(get(self, NM(3331), SITE(139781)))) {
(void)({ const double t221970 = 0.0; set(get(self, NM(3331), SITE(139782)), NM(97), Value(t221970), SITE(139783)); t221970; });
}
(void)({ const Value t221971 = i_88950; set(self, NM(92), t221971, SITE(139784)); t221971; });
(void)({ const Value t221972 = car3_88951; set(self, NM(910), t221972, SITE(139785)); t221972; });
(void)({ const Value t221973 = track3_88952; set(self, NM(1415), t221973, SITE(139786)); t221973; });
(void)({ const Value t221975 = ({ const Value t221974[] = {i_88950}; call(G.shape10_4083, undefined, t221974, uint32_t(1)); }); set(self, NM(9), t221975, SITE(139787)); t221975; });
(void)({ const double t221976 = 0.0; set(self, NM(2112), Value(t221976), SITE(139788)); t221976; });
(void)({ const Value t221977 = get(self, NM(2141), SITE(139789)); ({ const Value t221978[] = {i_88950, ({ Obj* t221979 = object(2); copyInto(t221979, car3_88951); t221979->put(NM(1415), track3_88952); Value{t221979}; })}; invoke(t221977, NM(2203), SITE(139790), t221978, uint32_t(2)); }); });
return undefined;
}
// function 134765
Value w15254(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_88956 = c.fn->held_()[0];  Value o_88966 = c[0]; 
Value h4_88967 = get(ve_88956, NM(102), SITE(139866));
if (truthy(h4_88967)) {
{
for (Keys t222036(h4_88967); t222036.next();) { Value k_88968 = t222036.now();
if (!truthy(({ const Value t222037 = G.PLACE_4085; ({ const Value t222038[] = {k_88968}; invoke(t222037, NM(10), SITE(139867), t222038, uint32_t(1)); }); }))) {
(void)({ const Value t222039 = element(h4_88967, k_88968); put(o_88966, k_88968, t222039); t222039; });
}
}
}
}
return o_88966;
}
// broken 134776
Value w15255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88969 = c[0]; Value rival_88970 = c[1]; Value dt_88971 = c[2]; Value s2_88972 = c[3]; 
Value sc_88973 = get(self, NM(2141), SITE(139868)); Value a2_88974 = ({ Value t222040 = G.ART_1167; element(t222040, get(self, NM(9), SITE(139869))); }); Value g_88975 = get(sc_88973, NM(2975), SITE(139870)); Value W8_88976 = ({ const Value t222042 = self; Value t222041 = get(t222042, NM(1422), SITE(139871)); if (!truthy(t222041)) { t222041 = construct(get(self, NM(3335), SITE(139873)), nullptr, uint32_t(0)); set(t222042, NM(1422), t222041, SITE(139872)); } t222041; }); Value l_88977 = Value(array());
if (truthy(({ const Value t222043 = get(sc_88973, NM(401), SITE(139874)); !truthy(t222043) ? t222043 : g_88975; }))) {
{
Value coat3_88988 = get(({ const Value t222044[] = {get(self, NM(9), SITE(139875))}; call(G.worn_1126, undefined, t222044, uint32_t(1)); }), NM(110), SITE(139876)); Value k_88989 = add(add(get(self, NM(9), SITE(139877)), TX(477)), coat3_88988);
if (!equal(({ Value t222046; t222046 = ({ const Value t222047 = get(W8_88976, NM(110), SITE(139878)); if (t222047.none()) goto L222045; get(t222047, NM(1), SITE(139879)); }); L222045: t222046; }), k_88989)) {
(void)({ const Value t222048 = W8_88976; ({ const Value t222049[] = {({ Obj* t222050 = object(2); copyInto(t222050, ({ Value t222051 = get(self, NM(9), SITE(139880)); Value t222052 = get(sc_88973, NM(9), SITE(139881)); f15256(t222051, t222052, get(sc_88973, NM(374), SITE(139882)), coat3_88988, k_88989); })); t222050->put(NM(1842), Value(({ Value t222054 = get(get(sc_88973, NM(110), SITE(139883)), NM(1842), SITE(139884)); (num(t222054) - (num(({ Value t222053 = get(g_88975, NM(512), SITE(139885)); add(t222053, get(g_88975, NM(514), SITE(139886))); })) / 2.0)); }))); Value{t222050}; })}; invoke(t222048, NM(910), SITE(139887), t222049, uint32_t(1)); }); });
}
(void)({ const Value t222055 = W8_88976; ({ const Value t222056[] = {sc_88973, Value(({ Value t222061 = ({ Value t222058 = get(sc_88973, NM(304), SITE(139888)); add(t222058, Value((num(({ Value t222057 = get(g_88975, NM(512), SITE(139889)); add(t222057, get(g_88975, NM(514), SITE(139890))); })) / 2.0))); }); (num(t222061) - ({ Value t222060 = ({ const Value t222059 = get(t_88969, NM(1716), SITE(139891)); truthy(t222059) ? t222059 : Value(0.0); }); (num(t222060) - (num(lengthOf(a2_88974, SITE(139892))) / 2.0)); })); })), dt_88971}; invoke(t222055, NM(2441), SITE(139893), t222056, uint32_t(3)); }); });
(void)({ const Value t222062 = l_88977; ({ const Value t222063[] = {listed({W8_88976, made(SHAPE(2104), {s2_88972, Value(0.0)})})}; invoke(t222062, NM(5), SITE(139894), t222063, uint32_t(1)); }); });
}
}
Value V3_88979 = ({ const Value t222065 = self; Value t222064 = get(t222065, NM(3337), SITE(139895)); if (!truthy(t222064)) { t222064 = construct(get(self, NM(3335), SITE(139897)), nullptr, uint32_t(0)); set(t222065, NM(3337), t222064, SITE(139896)); } t222064; });
if (truthy(({ const Value t222069 = ({ const Value t222067 = rival_88970; !truthy(t222067) ? t222067 : Value(({ Value t222066 = get(rival_88970, NM(1857), SITE(139898)); !equal(t222066, ({ 0.0; undefined; })); })); }); !truthy(t222069) ? t222069 : Value(({ Value t222068 = get(rival_88970, NM(1716), SITE(139899)); less(t222068, get(rival_88970, NM(1857), SITE(139900)), 3); })); }))) {
{
Value i_88990 = get(rival_88970, NM(9), SITE(139901)); Value A3_88991 = element(G.ART_1167, i_88990); Value k_88992 = add(i_88990, get(rival_88970, NM(18), SITE(139902)));
if (!equal(({ Value t222071; t222071 = ({ const Value t222072 = get(V3_88979, NM(110), SITE(139903)); if (t222072.none()) goto L222070; get(t222072, NM(1), SITE(139904)); }); L222070: t222071; }), k_88992)) {
(void)({ const Value t222073 = V3_88979; ({ const Value t222074[] = {({ Obj* t222075 = object(2); copyInto(t222075, ({ Value t222079 = (equal(i_88990, Value(5.0)) ? TX(8283) : (less(lengthOf(A3_88991, SITE(139905)), Value(2.6), 0) ? TX(1216) : TX(2441))); f15256(i_88990, t222079, Value(2000.0), ({ Value t222077; t222077 = ({ const Value t222078 = get(rival_88970, NM(1002), SITE(139906)); if (t222078.none()) goto L222076; get(t222078, NM(110), SITE(139907)); }); L222076: t222077; }), k_88992); })); t222075->put(NM(1842), Value((num(lengthOf(A3_88991, SITE(139908))) * 0.22))); Value{t222075}; })}; invoke(t222073, NM(910), SITE(139909), t222074, uint32_t(1)); }); });
}
Value v_88993 = ({ const Value t222083 = ({ Value t222081; t222081 = ({ const Value t222082 = get(self, NM(3338), SITE(139910)); if (t222082.none()) goto L222080; get(t222082, NM(150), SITE(139911)); }); L222080: t222081; }); truthy(t222083) ? t222083 : Value(0.0); });
if (!truthy(get(V3_88979, NM(81), SITE(139912)))) {
{
(void)({ const Value t222084 = V3_88979; ({ const Value t222085[] = {made(SHAPE(2105), {TX(1100), Value(Jmax(20.0, (num(v_88993) * 3.6))), add(i_88990, Value(1.0))})}; invoke(t222084, NM(912), SITE(139913), t222085, uint32_t(1)); }); });
(void)({ const double t222087 = ({ Value t222086 = get(rival_88970, NM(1716), SITE(139914)); (num(t222086) - (num(lengthOf(A3_88991, SITE(139915))) / 2.0)); }); set(V3_88979, NM(80), Value(t222087), SITE(139916)); t222087; });
}
}
(void)({ const Value t222088 = V3_88979; ({ const Value t222089[] = {Value(({ double t222091 = ({ Value t222090 = get(rival_88970, NM(1716), SITE(139917)); (num(t222090) - (num(lengthOf(A3_88991, SITE(139918))) / 2.0)); }); (t222091 - num(get(V3_88979, NM(80), SITE(139919)))); })), v_88993}; invoke(t222088, NM(460), SITE(139920), t222089, uint32_t(2)); }); });
(void)({ const Value t222092 = V3_88979; ({ const Value t222093[] = {dt_88971}; invoke(t222092, NM(376), SITE(139921), t222093, uint32_t(1)); }); });
(void)({ const Value t222094 = V3_88979; set(rival_88970, NM(1422), t222094, SITE(139922)); t222094; });
(void)({ const Value t222095 = l_88977; ({ const Value t222096[] = {listed({V3_88979, made(SHAPE(2104), {add(s2_88972, get(V3_88979, NM(80), SITE(139923))), Value((-3.7))})})}; invoke(t222095, NM(5), SITE(139924), t222096, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_88979, NM(81), SITE(139925)))) {
(void)({ const Value t222097 = V3_88979; invoke(t222097, NM(161), SITE(139926), nullptr, uint32_t(0)); });
}
}
return l_88977;
}
// gate3 134901
Value f15264(Value m3_89062, Value c2_89063, Value name_89064, Value dash_89065, Value X_89035, Value w_89005, Value x_89004, Value sky2_89023, Value wide4_89011, Value h4_89006, Value lane3_89037, Value f3_89010, Value ve_89039, double eye3_89034, double k_89033) { Globals& G = *now_; 
double p_89066 = f15261(m3_89062, eye3_89034, k_89033);
if (((p_89066 < (-60.0)) || less(Value(p_89066), add(w_89005, Value(60.0)), 1))) {
return undefined;
}
(void)({ const Value t222523 = c2_89063; set(x_89004, NM(140), t222523, SITE(140383)); t222523; });
(void)({ const double t222524 = 1.5; set(x_89004, NM(144), Value(t222524), SITE(140384)); t222524; });
(void)({ const Value t222525 = x_89004; ({ const Value t222526[] = {({ const Value t222527 = dash_89065; truthy(t222527) ? t222527 : Value(array()); })}; invoke(t222525, NM(1105), SITE(140385), t222526, uint32_t(1)); }); });
(void)({ const Value t222528 = x_89004; invoke(t222528, NM(141), SITE(140386), nullptr, uint32_t(0)); });
(void)({ const Value t222529 = x_89004; ({ const Value t222530[] = {Value(p_89066), sky2_89023}; invoke(t222529, NM(148), SITE(140387), t222530, uint32_t(2)); }); });
(void)({ const Value t222531 = x_89004; ({ const Value t222532[] = {Value(p_89066), (truthy(wide4_89011) ? Value(Jmin(num(h4_89006), num(add(element(lane3_89037, 1.0), Value(24.0))))) : h4_89006)}; invoke(t222531, NM(147), SITE(140388), t222532, uint32_t(2)); }); });
(void)({ const Value t222533 = x_89004; invoke(t222533, NM(145), SITE(140389), nullptr, uint32_t(0)); });
(void)({ const Value t222534 = x_89004; ({ const Value t222535[] = {Value(array())}; invoke(t222534, NM(1105), SITE(140390), t222535, uint32_t(1)); }); });
if (truthy(({ const Value t222536 = wide4_89011; !truthy(t222536) ? t222536 : Value((((p_89066 + 5.0) < (num(get(f3_89010, NM(3341), SITE(140391))) - 8.0)) || ((p_89066 + 40.0) > ((num(w_89005) - num(get(f3_89010, NM(3342), SITE(140392)))) + 8.0)))); }))) {
return undefined;
}
(void)({ const Value t222538 = ({ const Value t222537[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t222537, uint32_t(2)); }); set(x_89004, NM(48), t222538, SITE(140393)); t222538; });
if (truthy(ve_89039)) {
(void)({ const Value t222539 = ve_89039; ({ const Value t222540[] = {x_89004, name_89064, Value((p_89066 + 5.0)), add(sky2_89023, Value(10.0)), get(G.C_113, NM(60), SITE(140394))}; invoke(t222539, NM(60), SITE(140395), t222540, uint32_t(5)); }); });
} else {
{
(void)({ const Value t222541 = get(G.C_113, NM(59), SITE(140396)); set(x_89004, NM(49), t222541, SITE(140397)); t222541; });
(void)({ const Value t222542 = x_89004; ({ const Value t222543[] = {name_89064, Value((p_89066 + 5.0)), add(sky2_89023, Value(10.0))}; invoke(t222542, NM(53), SITE(140398), t222543, uint32_t(3)); }); });
}
}
return undefined;
}
// function 135094
Value w15273(const Call& c) { (void)c;   const Value air_89116 = c.fn->held_()[0]; const Value x_89109 = c.fn->held_()[1]; const Value FIN_89113 = c.fn->held_()[2]; const Value end_89112 = c.fn->held_()[3]; const double P14_89117 = num(c.fn->held_()[4]); const double W8_89118 = num(c.fn->held_()[5]);  Value y_89129 = c[0]; Value l_89130 = c[1]; 
(void)({ const Value t222645 = (truthy(air_89116) ? TX(13371) : TX(324)); set(x_89109, NM(49), t222645, SITE(140501)); t222645; });
(void)({ const Value t222646 = x_89109; ({ const Value t222647[] = {Value(f15271(Value(0.0), P14_89117, FIN_89113, end_89112, W8_89118)), y_89129, Value(({ double t222648 = f15271(FIN_89113, P14_89117, FIN_89113, end_89112, W8_89118); (t222648 - f15271(Value(0.0), P14_89117, FIN_89113, end_89112, W8_89118)); })), Value(1.0)}; invoke(t222646, NM(243), SITE(140502), t222647, uint32_t(4)); }); });
{ double p_89131 = f15271(FIN_89113, P14_89117, FIN_89113, end_89112, W8_89118);
for (; ({ double t222650 = p_89131; (t222650 < f15271(end_89112, P14_89117, FIN_89113, end_89112, W8_89118)); }); (void)(p_89131 = (p_89131 + 7.0))) {
(void)({ const Value t222651 = x_89109; ({ const Value t222652[] = {Value(p_89131), y_89129, Value(3.0), Value(1.0)}; invoke(t222651, NM(243), SITE(140503), t222652, uint32_t(4)); }); });
} }
return undefined;
}
// function 135516
Value w15351(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t223154 = self; invoke(t223154, NM(3372), SITE(140996), nullptr, uint32_t(0)); });
}
// lim2 135828
Value w15378(const Call& c) { (void)c;     Value x_89382 = c[0]; Value t223380 = c[1]; if (t223380.undef()) t223380 = Value(0.0); Value a2_89383 = t223380; Value t223381 = c[2]; if (t223381.undef()) t223381 = Value(1.0); Value b_89384 = t223381; 
return (less(x_89382, a2_89383, 0) ? a2_89383 : (less(x_89382, b_89384, 1) ? b_89384 : x_89382));
}
// function 136578
Value w15455(const Call& c) { (void)c;     const Value t224505 = listOf(c[0]); Value id_89606 = element(t224505, 0.0); Value group6_89607 = element(t224505, 1.0); Value size2_89608 = element(t224505, 2.0); Value wild3_89609 = element(t224505, 3.0); Value len_89610 = element(t224505, 4.0); Value kB_89611 = element(t224505, 5.0); Value loop2_89612 = element(t224505, 6.0); Value who4_89613 = element(t224505, 7.0); Value say5_89614 = element(t224505, 8.0); 
return made(SHAPE(2148), {id_89606, group6_89607, size2_89608, wild3_89609, len_89610, kB_89611, loop2_89612, who4_89613, say5_89614});
}
// function 136610
Value w15461(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_89625 = num(c.fn->held_()[0]); const Value g_89623 = c.fn->held_()[1]; const Value S37_89624 = c.fn->held_()[2];  Value c3_89628 = c[0]; 
return Value((((less(get(c3_89628, NM(1022), SITE(142385)), Value(top2_89625), 2) && (!truthy(element(element(G.KIND12_4130, g_89623), 3.0)) || (({ Value t224560 = get(c3_89628, NM(160), SITE(142386)); less(t224560, add(S37_89624, Value(1.0)), 2); }) && ({ Value t224561 = get(c3_89628, NM(160), SITE(142387)); less(t224561, Value((num(S37_89624) - 1.0)), 3); })))) && ({ double t224565 = ({ Value t224564 = get(self, NM(311), SITE(142388)); (num(t224564) - num(({ const Value t224563 = ({ Value t224562 = get(self, NM(2704), SITE(142389)); element(t224562, get(c3_89628, NM(1), SITE(142390))); }); !t224563.none() ? t224563 : Value((-99.0)); }))); }); (t224565 > G.AGAIN_4137); })) && !truthy(({ const Value t224567 = ({ const Value t224566 = element(get(self, NM(527), SITE(142391)), g_89623); truthy(t224566) ? t224566 : Value(array()); }); ({ const Value t224568[] = {get(c3_89628, NM(1), SITE(142392))}; invoke(t224567, NM(249), SITE(142393), t224568, uint32_t(1)); }); }))));
}
// function 136897
Value w15521(const Call& c) { (void)c;     Value e_89754 = c[0]; 
return Value((({ double t225186 = ({ double t225183 = ({ bool t225182 = (less(get(e_89754, NM(167), SITE(142876)), Value(1400.0), 1) && less(get(e_89754, NM(167), SITE(142877)), Value(2350.0), 0)); (double(t225182) * num(({ const Value t225180 = e_89754; ({ const Value t225181[] = {TX(13553)}; invoke(t225180, NM(6), SITE(142878), t225181, uint32_t(1)); }); }))); }); (t225183 * num(get(e_89754, NM(3472), SITE(142879)))); }); (t225186 * num(({ const Value t225184 = e_89754; ({ const Value t225185[] = {Value(85.0), Value(150.0)}; invoke(t225184, NM(374), SITE(142880), t225185, uint32_t(2)); }); }))); }) * 1.6));
}
// function 136913
Value w15536(const Call& c) { (void)c;     Value e_89769 = c[0]; 
return Value(({ double t225302 = (({ double t225301 = ({ Value t225298 = ({ const Value t225294 = e_89769; ({ const Value t225295[] = {TX(1811), TX(40), TX(184), TX(13554)}; invoke(t225294, NM(6), SITE(142935), t225295, uint32_t(4)); }); }); (num(t225298) * num(({ const Value t225296 = e_89769; ({ const Value t225297[] = {Value((-1.0)), Value(4.0)}; invoke(t225296, NM(357), SITE(142936), t225297, uint32_t(2)); }); }))); }); (t225301 * num(({ const Value t225299 = e_89769; ({ const Value t225300[] = {Value(275.0), Value(112.0)}; invoke(t225299, NM(374), SITE(142937), t225300, uint32_t(2)); }); }))); }) * 0.8); (t225302 * double(less(get(e_89769, NM(167), SITE(142938)), Value(1900.0), 0))); }));
}
// function 136945
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value e_89798 = c[0]; 
return Value((({ double t225498 = ({ double t225495 = ({ double t225493 = ({ Value t225490 = ({ const Value t225486 = G.SOUTH2_4152; ({ const Value t225487[] = {get(e_89798, NM(355), SITE(143024))}; invoke(t225486, NM(249), SITE(143025), t225487, uint32_t(1)); }); }); (num(t225490) * num(({ const Value t225488 = e_89798; ({ const Value t225489[] = {TX(7512), TX(1781), TX(40), TX(79), TX(1743), TX(1728)}; invoke(t225488, NM(6), SITE(143026), t225489, uint32_t(6)); }); }))); }); (t225493 * (truthy(({ const Value t225491 = e_89798; ({ const Value t225492[] = {TX(1725)}; invoke(t225491, NM(6), SITE(143027), t225492, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t225495 * num(({ Value t225494 = get(e_89798, NM(300), SITE(143028)); add(t225494, Value((0.4 * num(get(e_89798, NM(3473), SITE(143029)))))); }))); }); (t225498 * num(add(Value(0.4), ({ const Value t225496 = e_89798; ({ const Value t225497[] = {Value(100.0), Value(240.0)}; invoke(t225496, NM(374), SITE(143030), t225497, uint32_t(2)); }); })))); }) * 0.8));
}
// function 137017
Value w15631(const Call& c) { Globals& G = *now_; (void)c;     Value e_89864 = c[0]; 
return Value(({ Value t225981 = ({ const Value t225978 = e_89864; ({ const Value t225979[] = {TX(13600), Value(1600.0)}; invoke(t225978, NM(2087), SITE(143246), t225979, uint32_t(2)); }); }); (num(t225981) * num(({ const Value t225980[] = {e_89864}; call(G.work_4149, undefined, t225980, uint32_t(1)); }))); }));
}
// function 137029
Value w15643(const Call& c) { Globals& G = *now_; (void)c;     Value e_89876 = c[0]; 
return Value((({ double t226086 = ({ Value t226084 = ({ const Value t226082[] = {e_89876, TX(40), TX(1890), TX(42), TX(2008), TX(13568)}; call(G.at11_4146, undefined, t226082, uint32_t(6)); }); (num(t226084) * num(({ const Value t226083[] = {e_89876, Value(13.5), Value(19.0)}; call(G.hours_4147, undefined, t226083, uint32_t(3)); }))); }); (t226086 * num(({ const Value t226085[] = {get(e_89876, NM(84), SITE(143291)), Value(20.0), Value(26.0)}; call(G.up3_4144, undefined, t226085, uint32_t(3)); }))); }) * 0.4));
}
// function 137049
Value w15661(const Call& c) { (void)c;     Value e_89894 = c[0]; 
return Value((((equal(get(e_89894, NM(398), SITE(143355)), TX(144)) || equal(get(e_89894, NM(398), SITE(143356)), TX(1400))) || equal(get(e_89894, NM(398), SITE(143357)), TX(1766))) ? 0.8 : 0.0));
}
// function 137078
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value e_89925 = c[0]; 
return ({ const Value t226335[] = {get(e_89925, NM(84), SITE(143426)), Value(0.0), Value(4.0)}; call(G.up3_4144, undefined, t226335, uint32_t(3)); });
}
// function 137103
Value w15705(const Call& c) { (void)c;     Value e_89941 = c[0]; 
return Value(1.0);
}
// function 137234
Value w15785(const Call& c) { (void)c;     Value e_90026 = c[0]; 
return Value((({ Value t226893 = ({ const Value t226889 = e_90026; ({ const Value t226890[] = {TX(175), TX(1781), TX(7512)}; invoke(t226889, NM(6), SITE(143707), t226890, uint32_t(3)); }); }); (num(t226893) * num(({ const Value t226891 = e_90026; ({ const Value t226892[] = {Value((-1.0)), Value(4.0)}; invoke(t226891, NM(357), SITE(143708), t226892, uint32_t(2)); }); }))); }) * 0.9));
}
// function 137260
Value w15808(const Call& c) { (void)c;     Value e_90049 = c[0]; 
return Value(({ double t227040 = ({ double t227039 = ({ Value t227036 = ({ const Value t227032 = e_90049; ({ const Value t227033[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t227032, NM(374), SITE(143790), t227033, uint32_t(3)); }); }); (num(t227036) * ({ double t227035 = ({ double t227034 = (num(get(e_90049, NM(3473), SITE(143791))) * 1.8); (t227034 + (num(get(e_90049, NM(3472), SITE(143792))) * 1.4)); }); (t227035 + (0.25 * num(get(e_90049, NM(83), SITE(143793))))); })); }); (t227039 * num(({ const Value t227037 = e_90049; ({ const Value t227038[] = {TX(1835), TX(47)}; invoke(t227037, NM(6), SITE(143794), t227038, uint32_t(2)); }); }))); }); (t227040 * double(less(get(e_90049, NM(84), SITE(143795)), Value(17.0), 1))); }));
}
// function 137265
Value w15813(const Call& c) { (void)c;     Value e_90054 = c[0]; 
return Value(({ double t227080 = ({ double t227078 = (0.15 + (0.8 * num(({ const Value t227074 = e_90054; ({ const Value t227075[] = {Value(1500.0)}; invoke(t227074, NM(183), SITE(143815), t227075, uint32_t(1)); }); })))); (t227078 * num(({ const Value t227076 = e_90054; ({ const Value t227077[] = {TX(175), TX(40), TX(3111)}; invoke(t227076, NM(6), SITE(143816), t227077, uint32_t(3)); }); }))); }); (t227080 * ({ double t227079 = (0.5 + (0.6 * num(get(e_90054, NM(3473), SITE(143817))))); (t227079 + (0.3 * num(get(e_90054, NM(300), SITE(143818))))); })); }));
}
// function 137290
Value w15844(const Call& c) { (void)c;     Value e_90085 = c[0]; 
return Value(({ double t227314 = ({ Value t227311 = ({ const Value t227307 = e_90085; ({ const Value t227308[] = {Value(2.0), Value(10.0)}; invoke(t227307, NM(357), SITE(143939), t227308, uint32_t(2)); }); }); (num(t227311) * num(({ const Value t227309 = e_90085; ({ const Value t227310[] = {TX(7673)}; invoke(t227309, NM(6), SITE(143940), t227310, uint32_t(1)); }); }))); }); (t227314 * num(({ const Value t227312 = e_90085; ({ const Value t227313[] = {Value(38.0)}; invoke(t227312, NM(24), SITE(143941), t227313, uint32_t(1)); }); }))); }));
}
// function 137585
Value w15895(const Call& c) { (void)c;   const Value spl_90224 = c.fn->held_()[0];  Value q2_90234 = c[0]; 
return Value((({ Value t228025 = get(q2_90234, NM(3501), SITE(144581)); less(t228025, Value((num(spl_90224) - 9.0)), 1); }) && less(get(q2_90234, NM(3501), SITE(144582)), Value(40.0), 1)));
}
// function 139471
Value w16120(const Call& c) { (void)c;     Value c2_91108 = c[0]; 
return (equal(Value(kindOf(c2_91108)), TX(1736)) ? c2_91108 : get(c2_91108, NM(1), SITE(147284)));
}
// function 139633
Value w16145(const Call& c) { (void)c;   const Value d_91168 = c.fn->held_()[0];  Value n3_91169 = c[0]; Value q2_91170 = c[1]; 
return Value((((num(n3_91169) * num(element(get(d_91168, NM(28), SITE(147423)), q2_91170))) * M_PI) / 30000.0));
}
// plan 139856
Value w16168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_91268 = c[0]; Value h4_91269 = c[1]; 
Value A3_91270 = ({ Value t231352 = G.ART_1167; element(t231352, get(self, NM(92), SITE(147802))); }); Value v_91271 = get(self, NM(150), SITE(147803)); Value len_91272 = lengthOf(A3_91270, SITE(147804)); double k_91273 = ({ double t231355 = (num(w_91268) / num(({ Value t231353 = add(len_91272, Value(G.LEFT2_4222)); add(t231353, Value(G.RIGHT2_4223)); }))); double t231356 = ({ double t231354 = (num(h4_91269) * 0.43); (t231354 / num(get(A3_91270, NM(344), SITE(147805)))); }); Jmin(Jmin(t231355, t231356), (num(h4_91269) * 0.3)); }); double g_91274 = Jround((num(h4_91269) - num(({ const Value t231357[] = {Value((0.96 * k_91273)), Value((num(h4_91269) * 0.15)), Value((num(h4_91269) * 0.27))}; call(G.clamp22_4218, undefined, t231357, uint32_t(3)); })))); double rest5_91275 = (num(w_91268) - (k_91273 * num(({ Value t231358 = add(len_91272, Value(G.LEFT2_4222)); add(t231358, Value(G.RIGHT2_4223)); }))));
(void)({ const double t231359 = k_91273; set(v_91271, NM(117), Value(t231359), SITE(147806)); t231359; });
(void)({ const double t231360 = g_91274; set(v_91271, NM(33), Value(t231360), SITE(147807)); t231360; });
(void)({ const Value t231361 = w_91268; set(v_91271, NM(30), t231361, SITE(147808)); t231361; });
(void)({ const Value t231362 = h4_91269; set(v_91271, NM(167), t231362, SITE(147809)); t231362; });
(void)({ const double t231364 = ({ double t231363 = ((G.LEFT2_4222 * k_91273) + (rest5_91275 * 0.47)); (t231363 - (num(get(A3_91270, NM(514), SITE(147810))) * k_91273)); }); set(self, NM(1039), Value(t231364), SITE(147811)); t231364; });
(void)({ const double t231365 = (rest5_91275 / k_91273); set(self, NM(3575), Value(t231365), SITE(147812)); t231365; });
(void)({ const double t231366 = (g_91274 - (0.3 * k_91273)); set(self, NM(513), Value(t231366), SITE(147813)); t231366; });
(void)({ const double t231367 = (g_91274 - (0.2 * k_91273)); set(self, NM(67), Value(t231367), SITE(147814)); t231367; });
Value sw_91276 = ({ const Value t231368[] = {Value((num(w_91268) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4218, undefined, t231368, uint32_t(3)); });
double y02_91277 = Jmax(15.0, (num(h4_91269) * 0.1)); Value sh3_91278 = ({ const Value t231369[] = {Value((((g_91274 - (num(get(A3_91270, NM(344), SITE(147815))) * k_91273)) - 7.0) - y02_91277)), Value(38.0), Value((num(sw_91276) * 0.46))}; call(G.clamp22_4218, undefined, t231369, uint32_t(3)); });
Value E2_91279 = ({ Value t231371; t231371 = ({ const Value t231372 = get(A3_91270, NM(1030), SITE(147816)); if (t231372.none()) goto L231370; element(t231372, 0.0); }); L231370: t231371; }); double hose2_91280 = (truthy(({ const Value t231381 = ({ const Value t231379 = ({ const Value t231378 = ({ const Value t231377 = E2_91279; !truthy(t231377) ? t231377 : Value(!truthy(({ const Value t231376[] = {get(self, NM(92), SITE(147821))}; call(G.stubs_1429, undefined, t231376, uint32_t(1)); }))); }); !truthy(t231378) ? t231378 : Value(!equal(get(get(self, NM(2141), SITE(147822)), NM(9), SITE(147823)), TX(8280))); }); !truthy(t231379) ? t231379 : Value(less(get(E2_91279, NM(33), SITE(147824)), Value(1.6), 2)); }); !truthy(t231381) ? t231381 : Value(({ Value t231380 = get(E2_91279, NM(0), SITE(147825)); less(t231380, add(get(A3_91270, NM(514), SITE(147826)), Value(0.5)), 2); })); })) ? (num(({ const Value t231373 = get(self, NM(150), SITE(147817)); ({ const Value t231374[] = {Value(({ Value t231375 = get(E2_91279, NM(0), SITE(147818)); Jmin(num(t231375), num(get(A3_91270, NM(514), SITE(147819)))); }))}; invoke(t231373, NM(90), SITE(147820), t231374, uint32_t(1)); }); })) - (0.7 * k_91273)) : 0.0);
if (truthy(hose2_91280)) {
(void)(sw_91276 = ({ const Value t231382[] = {Value((num(add(({ const Value t231383 = get(self, NM(150), SITE(147827)); ({ const Value t231384[] = {get(A3_91270, NM(512), SITE(147828))}; invoke(t231383, NM(90), SITE(147829), t231384, uint32_t(1)); }); }), Value((1.95 * k_91273)))) - hose2_91280)), Value(Jmin(130.0, num(sw_91276))), sw_91276}; call(G.clamp22_4218, undefined, t231382, uint32_t(3)); }));
}
(void)({ const Value t231390 = listed({({ const Value t231385[] = {Value(Jmax(({ Value t231389 = ({ const Value t231386 = get(self, NM(150), SITE(147830)); ({ const Value t231387[] = {Value((num(({ Value t231388 = get(A3_91270, NM(514), SITE(147831)); add(t231388, get(A3_91270, NM(512), SITE(147832))); })) / 2.0))}; invoke(t231386, NM(90), SITE(147833), t231387, uint32_t(1)); }); }); (num(t231389) - (num(sw_91276) / 2.0)); }), hose2_91280)), Value(8.0), Value(((num(w_91268) - num(sw_91276)) - 8.0))}; call(G.clamp22_4218, undefined, t231385, uint32_t(3)); }), Value(y02_91277), sw_91276, sh3_91278}); set(self, NM(317), t231390, SITE(147834)); t231390; });
if (truthy(({ const Value t231392 = get(self, NM(64), SITE(147835)); !truthy(t231392) ? t231392 : ({ const Value t231391[] = {get(self, NM(92), SITE(147836))}; call(G.stubs_1429, undefined, t231391, uint32_t(1)); }); }))) {
{
double a2_91281 = (num(({ const Value t231393 = get(self, NM(150), SITE(147837)); ({ const Value t231394[] = {get(element(({ const Value t231395[] = {get(self, NM(92), SITE(147838))}; call(G.pipesOf2_1428, undefined, t231395, uint32_t(1)); }), 0.0), NM(0), SITE(147839))}; invoke(t231393, NM(90), SITE(147840), t231394, uint32_t(1)); }); })) - 8.0);
if (((a2_91281 - num(sw_91276)) < 8.0)) {
(void)(sw_91276 = Value(Jmax(100.0, (a2_91281 - 8.0))));
}
(void)({ const Value t231397 = listed({Value(Jmax(8.0, ({ Value t231396 = element(get(self, NM(317), SITE(147841)), 0.0); Jmin(num(t231396), (a2_91281 - num(sw_91276))); }))), Value(y02_91277), sw_91276, sh3_91278}); set(self, NM(317), t231397, SITE(147842)); t231397; });
}
}
return undefined;
}
// function 141012
Value w16249(const Call& c) { (void)c;     Value v_91783 = c[0]; 
return Value((num(v_91783) * 0.72));
}
// wide_ 142499
Value f16401(Value q2_92564, Value x_92478) { 
return ({ double t235154 = (truthy(element(q2_92564, 3.0)) ? 16.0 : 0.0); add(Value(t235154), get(({ const Value t235152 = x_92478; ({ const Value t235153[] = {element(q2_92564, 1.0)}; invoke(t235152, NM(50), SITE(151573), t235153, uint32_t(1)); }); }), NM(51), SITE(151574))); });
}
// function 143008
Value w16467(const Call& c) { Globals& G = *now_; (void)c;     Value b_92740 = c[0]; 
return ({ const Value t235725 = get(b_92740, NM(3614), SITE(152030)); truthy(t235725) ? t235725 : Value(({ Value t235724 = get(b_92740, NM(475), SITE(152031)); less(t235724, Value(G.ON_4313), 1); })); });
}
// function 143085
Value w16473(const Call& c) { (void)c;      
return undefined;
}
// bodyBill 144136
Value w16552(const Call& c) { Globals& G = *now_; (void)c;     Value i_92939 = c[0]; Value points_92940 = c[1]; 
return Value(Jmax(120.0, (((num(points_92940) * ({ Value t236124 = get(element(G.CARS4_4344, i_92939), NM(1914), SITE(152329)); (num(t236124) - num(get(element(G.CARS4_4344, i_92939), NM(1910), SITE(152330)))); })) / 55.0) * 1.9)));
}
// function 144899
Value w16735(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93191 = c[0]; 
return Value(less(get(element(G.FAULTS_4360, f3_93191), NM(505), SITE(152758)), Value(0.1), 1));
}
// unhorn 145096
Value w16754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93265 = c[0]; Value id_93266 = c[1]; 
(void)({ const Value t236998[] = {s2_93265}; call(G.free2_4494, undefined, t236998, uint32_t(1)); });
Value c2_93267 = ({ const Value t236999[] = {s2_93265, id_93266}; call(G.own7_4430, undefined, t236999, uint32_t(2)); });
(void)({ const Value t237000[] = {({ const Value t237006 = ({ const Value t237003 = ({ const Value t237002 = c2_93267; !truthy(t237002) ? t237002 : ({ const Value t237001[] = {c2_93267}; call(G.hornOf_4443, undefined, t237001, uint32_t(1)); }); }); !truthy(t237003) ? t237003 : Value(!truthy(get(c2_93267, NM(1841), SITE(152994)))); }); !truthy(t237006) ? t237006 : Value(({ Value t237005 = get(c2_93267, NM(904), SITE(152995)); less(t237005, ({ const Value t237004[] = {s2_93265}; call(G.stamp2_4429, undefined, t237004, uint32_t(1)); }), 2); })); }), TX(2655)}; call(G.need2_4493, undefined, t237000, uint32_t(2)); });
(void)({ const Value t237009 = ({ const Value t237008 = s2_93265; Value t237007 = get(t237008, NM(3665), SITE(152996)); if (!truthy(t237007)) { t237007 = Value(array()); set(t237008, NM(3665), t237007, SITE(152997)); } t237007; }); ({ const Value t237010[] = {get(c2_93267, NM(764), SITE(152998))}; invoke(t237009, NM(5), SITE(152999), t237010, uint32_t(1)); }); });
(void)({ const double t237011 = 0.0; set(c2_93267, NM(764), Value(t237011), SITE(153000)); t237011; });
return undefined;
}
// function 146765
Value w16938(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93668 = c.fn->held_()[0]; const Value c2_93671 = c.fn->held_()[1];  Value x_93687 = c[0]; 
return ({ const Value t238785[] = {s2_93668, c2_93671, x_93687, Value(false)}; call(G.spell2_4459, undefined, t238785, uint32_t(4)); });
}
// lands 146916
Value w17014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS6_4559, SITE(155140))) ? ({ const Value t239201 = G.LANDS6_4559; ({ const Value t239202[] = {Value(function(w17015, "", 1, {}, 2))}; invoke(t239201, NM(41), SITE(155139), t239202, uint32_t(1)); }); }) : listed({TX(12)}));
}
// function 147762
Value w17089(const Call& c) { (void)c;     Value c2_94003 = c[0]; 
return ({ const Value t239709 = c2_94003; ({ const Value t239710[] = {TX(787), Value(function(w17090, "", 1, {c2_94003}, 2))}; invoke(t239709, NM(2107), SITE(155831), t239710, uint32_t(2)); }); });
}
// function 149591
Value w17374(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94706 = c[0]; 
const Value t241474 = c2_94706; needObject(t241474); Value P14_94707 = get(t241474, NM(614), SITE(157252)); Value r_94708 = ({ const Value t241475[] = {TX(2730), Value((num(get(P14_94707, NM(37), SITE(157253))) - 0.5))}; construct(G.Way2_4614, t241475, uint32_t(2)); }); Value h4_94709 = ({ const Value t241476[] = {TX(2731), get(P14_94707, NM(426), SITE(157254))}; construct(G.Way2_4614, t241476, uint32_t(2)); }); Value has8_94710 = made(SHAPE(101), {TX(242), TX(3992)});
(void)({ const Value t241479 = ({ const Value t241477 = r_94708; ({ const Value t241478[] = {Value((num(get(P14_94707, NM(426), SITE(157255))) - 0.72)), Value(1.0), has8_94710}; invoke(t241477, NM(898), SITE(157256), t241478, uint32_t(3)); }); }); ({ const Value t241480[] = {Value(1.0)}; invoke(t241479, NM(625), SITE(157257), t241480, uint32_t(1)); }); });
Value t0_94711 = get(r_94708, NM(104), SITE(157258));
(void)({ const Value t241487 = ({ const Value t241485 = ({ const Value t241483 = ({ const Value t241481 = r_94708; ({ const Value t241482[] = {TX(909), Value(3.4), has8_94710}; invoke(t241481, NM(902), SITE(157259), t241482, uint32_t(3)); }); }); ({ const Value t241484[] = {TX(782), Value(1.8)}; invoke(t241483, NM(902), SITE(157260), t241484, uint32_t(2)); }); }); ({ const Value t241486[] = {Value((num(get(P14_94707, NM(37), SITE(157261))) - 0.5)), Value(1.1), made(SHAPE(98), {TX(3683)})}; invoke(t241485, NM(898), SITE(157262), t241486, uint32_t(3)); }); }); ({ const Value t241488[] = {Value(1.0)}; invoke(t241487, NM(65), SITE(157263), t241488, uint32_t(1)); }); });
(void)({ const Value t241501 = ({ const Value t241499 = ({ const Value t241497 = ({ const Value t241495 = ({ const Value t241493 = ({ const Value t241491 = ({ const Value t241489 = h4_94709; ({ const Value t241490[] = {Value((num(t0_94711) - 0.3))}; invoke(t241489, NM(915), SITE(157264), t241490, uint32_t(1)); }); }); ({ const Value t241492[] = {Value((-1.0))}; invoke(t241491, NM(625), SITE(157265), t241492, uint32_t(1)); }); }); ({ const Value t241494[] = {TX(931), Value(3.4)}; invoke(t241493, NM(902), SITE(157266), t241494, uint32_t(2)); }); }); ({ const Value t241496[] = {TX(909), Value(2.4), has8_94710}; invoke(t241495, NM(902), SITE(157267), t241496, uint32_t(3)); }); }); ({ const Value t241498[] = {Value(1.0)}; invoke(t241497, NM(625), SITE(157268), t241498, uint32_t(1)); }); }); ({ const Value t241500[] = {TX(752), Value(1.4)}; invoke(t241499, NM(902), SITE(157269), t241500, uint32_t(2)); }); }); invoke(t241501, NM(65), SITE(157270), nullptr, uint32_t(0)); });
return made(SHAPE(2427), {add(({ const Value t241502[] = {r_94708, h4_94709}; call(G.longest_4615, undefined, t241502, uint32_t(2)); }), Value(0.3)), TX(14835), listed({listed({add(t0_94711, Value(0.3)), TX(2730), TX(14836)}), listed({add(t0_94711, Value(3.6)), TX(2731), TX(14837)})}), Value(array()), Value(function(w17375, "at", 1, {h4_94709, r_94708}, 2))});
}
// HALF 149661
Value w17415(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4707);
}
// function 150153
Value w17463(const Call& c) { (void)c;   const Value r_94820 = c.fn->held_()[0]; const Value c2_94814 = c.fn->held_()[1]; Box* n3_94818 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_94823 = c[0]; 
return ({ const Value t241774 = p_94823; ({ const Value t241775[] = {Value(0.0), Value(0.0), Value(function(w17464, "", 1, {r_94820}, 2)), ({ double t241778 = ({ Value t241777 = get(c2_94814, NM(104), SITE(157539)); (num(t241777) * (1.4 + (1.2 * num(({ const Value t241776[] = {Value(3.0)}; call(r_94820, undefined, t241776, uint32_t(1)); }))))); }); add(Value(t241778), n3_94818->v); })}; invoke(t241774, NM(410), SITE(157540), t241775, uint32_t(4)); }); });
}
// function 150268
Value w17483(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94864 = c[0]; 
return ({ const Value t241890[] = {p3_94864, Value(0.14), TX(3822)}; call(G.spanner_1369, undefined, t241890, uint32_t(3)); });
}
// chest2 150339
Value w17493(const Call& c) { (void)c;     Value p_94895 = c[0]; 
(void)({ const Value t242005 = p_94895; ({ const Value t242006[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t242005, NM(289), SITE(157681), t242006, uint32_t(3)); }); });
for (Walk t242007(listed({Value(0.08), Value(0.6)})); t242007.next();) { Value a2_94896 = t242007.now();
(void)({ const Value t242008 = p_94895; ({ const Value t242009[] = {a2_94896, Value(0.05), Value(0.05), TX(204)}; invoke(t242008, NM(94), SITE(157682), t242009, uint32_t(4)); }); });
}
(void)({ const Value t242010 = p_94895; ({ const Value t242011[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t242012 = p_94895; ({ const Value t242013[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(14906)}), listed({Value(1.0), TX(14907)})}; invoke(t242012, NM(201), SITE(157683), t242013, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t242010, NM(108), SITE(157684), t242011, uint32_t(7)); }); });
(void)({ const Value t242014 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t242015[] = {Value(function(w17494, "", 3, {p_94895}, 2)), Value(0.12)}; invoke(t242014, NM(478), SITE(157685), t242015, uint32_t(2)); }); });
(void)({ const Value t242016 = p_94895; ({ const Value t242017[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(3866)}; invoke(t242016, NM(108), SITE(157686), t242017, uint32_t(5)); }); });
return undefined;
}
// ghost 151799
Value w17711(const Call& c) { (void)c;     Value d_95450 = c[0]; Value G15_95451 = c[1]; Value t243613 = c[2]; if (t243613.undef()) t243613 = Value(0.0); Value pitch_95452 = t243613; Value t243614 = c[3]; if (t243614.undef()) t243614 = Value(0.0); Value dx_95453 = t243614; Value t243615 = c[4]; if (t243615.undef()) t243615 = Value(0.0); Value j_95454 = t243615; Value t243616 = c[5]; if (t243616.undef()) t243616 = Value(object()); Value o_95455 = t243616; 
return Value(function(w17712, "", 1, {d_95450, o_95455, dx_95453, G15_95451, pitch_95452, j_95454}, 2));
}
// function 153388
Value w17839(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95806 = c[0]; 
const Value t244279 = c2_95806; needObject(t244279); Value P14_95807 = get(t244279, NM(614), SITE(159212)); Value G15_95808 = get(t244279, NM(404), SITE(159213)); Value r_95809 = get(get(G15_95808, NM(336), SITE(159214)), NM(108), SITE(159215)); double e_95810 = (num(get(P14_95807, NM(37), SITE(159216))) - 0.7); double a2_95811 = (({ Value t244280 = get(P14_95807, NM(110), SITE(159217)); (num(t244280) - (num(get(G15_95808, NM(11), SITE(159218))) / 2.0)); }) + 0.1); Value k_95812 = ({ const Value t244281[] = {TX(934), Value(e_95810), made(SHAPE(848), {made(SHAPE(177), {Value(1.0)})})}; construct(G.Way2_4614, t244281, uint32_t(3)); }); Value h4_95813 = ({ const Value t244282[] = {TX(2732), get(P14_95807, NM(426), SITE(159219))}; construct(G.Way2_4614, t244282, uint32_t(2)); });
(void)({ const Value t244285 = ({ const Value t244283 = k_95812; ({ const Value t244284[] = {Value(a2_95811), Value(1.0)}; invoke(t244283, NM(898), SITE(159220), t244284, uint32_t(2)); }); }); ({ const Value t244286[] = {Value(1.0)}; invoke(t244285, NM(625), SITE(159221), t244286, uint32_t(1)); }); });
Value t0_95814 = get(k_95812, NM(104), SITE(159222));
(void)({ const Value t244291 = ({ const Value t244289 = ({ const Value t244287 = k_95812; ({ const Value t244288[] = {TX(782), Value(3.0)}; invoke(t244287, NM(902), SITE(159223), t244288, uint32_t(2)); }); }); ({ const Value t244290[] = {Value(e_95810), Value(1.2)}; invoke(t244289, NM(898), SITE(159224), t244290, uint32_t(2)); }); }); ({ const Value t244292[] = {Value(1.0)}; invoke(t244291, NM(65), SITE(159225), t244292, uint32_t(1)); }); });
Value t1_95815 = get(k_95812, NM(104), SITE(159226));
Value k2_95816 = ({ const Value t244293[] = {TX(934), Value(e_95810), made(SHAPE(2474), {add(t1_95815, Value(1.0)), Value(1.0)})}; construct(G.Way2_4614, t244293, uint32_t(3)); });
(void)({ const Value t244296 = ({ const Value t244294 = k2_95816; ({ const Value t244295[] = {Value(a2_95811), Value(1.1)}; invoke(t244294, NM(898), SITE(159227), t244295, uint32_t(2)); }); }); ({ const Value t244297[] = {Value(1.0)}; invoke(t244296, NM(625), SITE(159228), t244297, uint32_t(1)); }); });
Value t2_95817 = get(k2_95816, NM(104), SITE(159229));
(void)({ const Value t244302 = ({ const Value t244300 = ({ const Value t244298 = k2_95816; ({ const Value t244299[] = {TX(782), Value(3.4)}; invoke(t244298, NM(902), SITE(159230), t244299, uint32_t(2)); }); }); ({ const Value t244301[] = {Value(e_95810), Value(1.2)}; invoke(t244300, NM(898), SITE(159231), t244301, uint32_t(2)); }); }); ({ const Value t244303[] = {Value(1.0)}; invoke(t244302, NM(65), SITE(159232), t244303, uint32_t(1)); }); });
(void)({ const Value t244316 = ({ const Value t244314 = ({ const Value t244312 = ({ const Value t244310 = ({ const Value t244308 = ({ const Value t244306 = ({ const Value t244304 = h4_95813; ({ const Value t244305[] = {t0_95814}; invoke(t244304, NM(915), SITE(159233), t244305, uint32_t(1)); }); }); ({ const Value t244307[] = {Value((-1.0))}; invoke(t244306, NM(625), SITE(159234), t244307, uint32_t(1)); }); }); ({ const Value t244309[] = {TX(752), Value(2.4)}; invoke(t244308, NM(902), SITE(159235), t244309, uint32_t(2)); }); }); ({ const Value t244311[] = {t2_95817}; invoke(t244310, NM(915), SITE(159236), t244311, uint32_t(1)); }); }); ({ const Value t244313[] = {Value((-1.0))}; invoke(t244312, NM(625), SITE(159237), t244313, uint32_t(1)); }); }); ({ const Value t244315[] = {TX(459), Value(2.6)}; invoke(t244314, NM(902), SITE(159238), t244315, uint32_t(2)); }); }); invoke(t244316, NM(65), SITE(159239), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(k2_95816, NM(104), SITE(159240)), listed({listed({add(t0_95814, Value(0.3)), TX(934), TX(15142)}), listed({add(t2_95817, Value(1.0)), TX(2732), TX(15143)})}), listed({listed({Value(0.0), TX(4122), Value((-6.0)), Value(0.15), t0_95814}), listed({add(t1_95815, Value(1.0)), TX(4122), Value((-6.0)), Value(0.15), t2_95817})}), Value(function(w17840, "at", 1, {t1_95815, k_95812, k2_95816, h4_95813, r_95809, G15_95808, c2_95806}, 0))});
}
// constructor 153985
Value w17942(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_96062 = c[0]; Value t244986 = c[1]; if (t244986.undef()) t244986 = TX(15168); Value folder_96063 = t244986; 
(void)({ const Value t244987 = station5_96062; set(self, NM(103), t244987, SITE(159798)); t244987; });
(void)({ const Value t244988 = folder_96063; set(self, NM(3767), t244988, SITE(159799)); t244988; });
(void)({ const Value t244989 = null; set(self, NM(3768), t244989, SITE(159800)); t244989; });
(void)({ const Value t244990 = construct(global(NM(375), SITE(159801)), nullptr, uint32_t(0)); set(self, NM(3769), t244990, SITE(159802)); t244990; });
(void)({ const Value t244991 = construct(global(NM(433), SITE(159803)), nullptr, uint32_t(0)); set(self, NM(1341), t244991, SITE(159804)); t244991; });
(void)({ const Value t244992 = Value(object()); set(self, NM(1426), t244992, SITE(159805)); t244992; });
(void)({ const Value t244993 = TX(2730); set(self, NM(398), t244993, SITE(159806)); t244993; });
(void)({ const Value t244994 = Value(object()); set(self, NM(1252), t244994, SITE(159807)); t244994; });
(void)({ const Value t244995 = construct(global(NM(433), SITE(159808)), nullptr, uint32_t(0)); set(self, NM(1656), t244995, SITE(159809)); t244995; });
(void)({ const Value t244996 = Value(array()); set(self, NM(1923), t244996, SITE(159810)); t244996; });
(void)({ const double t244997 = 0.0; set(self, NM(906), Value(t244997), SITE(159811)); t244997; });
(void)({ const double t244998 = 0.0; set(self, NM(1537), Value(t244998), SITE(159812)); t244998; });
(void)({ const Value t244999 = get(global(NM(39), SITE(159813)), NM(1251), SITE(159814)); set(self, NM(1250), t244999, SITE(159815)); t244999; });
(void)({ Value t245001; t245001 = ({ const Value t245002 = get(global(NM(1092), SITE(159816)), NM(31), SITE(159817)); if (t245002.none()) goto L245000; const Value t245003 = get(t245002, NM(2247), SITE(159818)); if (t245003.none()) goto L245000; ({ const Value t245004[] = {TX(4659), Value(function(w17943, "", 0, {self}, 2))}; call(t245003, t245002, t245004, uint32_t(2)); }); }); L245000: t245001; });
return self;
}
// new_ 154041
Value w17954(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_96092 = c[0]; 
return ({ const Value t245091 = l2_96092; ({ const Value t245092[] = {Value(function(w17955, "", 1, {self}, 2))}; invoke(t245091, NM(4), SITE(159898), t245092, uint32_t(1)); }); });
}
// hang 154682
Value w18046(const Call& c) { (void)c;   const Value P14_96344 = c.fn->held_()[0]; const Value p_96363 = c.fn->held_()[1]; const Value X_96364 = c.fn->held_()[2]; const Value B12_96362 = c.fn->held_()[3]; const Value k_96345 = c.fn->held_()[4];  Value id_96375 = c[0]; Value f3_96376 = c[1]; 
Value q2_96377 = element(get(P14_96344, NM(6), SITE(161208)), id_96375);
if (truthy(q2_96377)) {
(void)({ const Value t246415 = p_96363; ({ const Value t246416[] = {({ const Value t246417[] = {get(q2_96377, NM(0), SITE(161209))}; call(X_96364, undefined, t246417, uint32_t(1)); }), Value((num(B12_96362) - (num(get(q2_96377, NM(33), SITE(161210))) * num(k_96345)))), f3_96376}; invoke(t246415, NM(6), SITE(161211), t246416, uint32_t(3)); }); });
}
return undefined;
}
// function 155027
Value w18120(const Call& c) { (void)c;   const Value id_96564 = c.fn->held_()[0];  Value q2_96575 = c[0]; 
return Value(({ Value t246874 = get(q2_96575, NM(1), SITE(161679)); equal(t246874, Value(num(id_96564))); }));
}
// function 155222
Value w18150(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_96663 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_96664 = c[0]; 
(void)({ const Value t247090 = p2_96664; ({ const Value t247091[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t247092 = listed({TX(3885), TX(1612), TX(3886), TX(3596)}); element(t247092, n3_96663->v); }), G.INK15_4916, Value(0.01)}; invoke(t247090, NM(108), SITE(161884), t247091, uint32_t(7)); }); });
(void)({ const Value t247093 = p2_96664; ({ const Value t247094[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(3862), Value(0.0)}; invoke(t247093, NM(108), SITE(161885), t247094, uint32_t(6)); }); });
return undefined;
}
// st 155849
Value w18249(const Call& c) { Globals& G = *now_; (void)c;     Value t_96879 = c[0]; Value a2_96880 = c[1]; Value b_96881 = c[2]; 
return ({ const Value t247649[] = {Value(({ double t247650 = (num(t_96879) - num(a2_96880)); (t247650 / (num(b_96881) - num(a2_96880))); }))}; call(G.ease23_4970, undefined, t247649, uint32_t(1)); });
}
// sleep 156732
Value w18371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(163068)))) {
return Value(false);
}
(void)({ const Value t248915 = self; invoke(t248915, NM(2006), SITE(163069), nullptr, uint32_t(0)); });
(void)({ const Value t248916 = null; set(self, NM(81), t248916, SITE(163070)); t248916; });
(void)({ const Value t248917 = self; ({ const Value t248918[] = {TX(15484)}; invoke(t248917, NM(1015), SITE(163071), t248918, uint32_t(1)); }); });
(void)({ const bool t248919 = true; set(self, NM(1254), Value(t248919), SITE(163072)); t248919; });
(void)({ const Value t248920 = self; invoke(t248920, NM(1880), SITE(163073), nullptr, uint32_t(0)); });
return Value(true);
}
// function 157323
Value w18422(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_97724 = c.fn->held_()[0]; const double H6_97731 = num(c.fn->held_()[1]);  Value p2_97732 = c[0]; 
Value A3_97733 = (truthy(low9_97724) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t249863 = p2_97732; ({ Arr* t249864 = array(6); t249864->push(Value((0.05 * H6_97731))); t249864->push(Value(0.05)); t249864->push(Value(0.026)); spread(t249864, A3_97733); t249864->push(G.INK18_5023); t249864->push(Value(0.016)); const Value t249864r = invoke(t249863, NM(158), SITE(163985), t249864->a, uint32_t(t249864->n)); keep(t249864); t249864r; }); });
(void)({ const Value t249865 = p2_97732; ({ Arr* t249866 = array(6); t249866->push(Value((0.05 * H6_97731))); t249866->push(Value(0.05)); t249866->push(Value(0.026)); spread(t249866, A3_97733); t249866->push(TX(15565)); t249866->push(Value(0.01)); const Value t249866r = invoke(t249865, NM(158), SITE(163986), t249866->a, uint32_t(t249866->n)); keep(t249866); t249866r; }); });
(void)({ const Value t249867 = p2_97732; ({ const Value t249868[] = {TX(15566), ({ const Value t249869 = p2_97732; ({ const Value t249870[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(15567)}), listed({Value(0.45), TX(15568)}), listed({Value(1.0), TX(15569)})}; invoke(t249869, NM(201), SITE(163987), t249870, uint32_t(7)); }); })}; invoke(t249867, NM(766), SITE(163988), t249868, uint32_t(2)); }); });
(void)({ const Value t249871 = p2_97732; ({ const Value t249872[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(15570)}; invoke(t249871, NM(599), SITE(163989), t249872, uint32_t(5)); }); });
(void)({ const Value t249873 = p2_97732; ({ const Value t249874[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(15571), Value(0.0)}; invoke(t249873, NM(599), SITE(163990), t249874, uint32_t(6)); }); });
return undefined;
}
// function 157619
Value w18481(const Call& c) { (void)c;     Value a2_97913 = c[0]; Value b_97914 = c[1]; 
return Value(({ Value t250203 = element(a2_97913, 0.0); (num(t250203) - num(element(b_97914, 0.0))); }));
}
// function 158143
Value w18551(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_98147 = c.fn->held_()[0]; const Value b_98145 = c.fn->held_()[1];  Value p_98169 = c[0]; 
for (Walk t250957(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t250957.next();) { const Value t250958 = listOf(t250957.now()); Value a2_98170 = element(t250958, 0.0); Value W0_98171 = element(t250958, 1.0); Value H0_98172 = element(t250958, 2.0); Value r_98173 = element(t250958, 3.0);
{
Value m3_98174 = add(a2_98170, Value((num(W0_98171) / 2.0)));
(void)({ const Value t250959 = p_98169; ({ const Value t250960[] = {listed({listed({Value((num(a2_98170) - 0.3)), Value((num(H0_98172) - 0.08))}), listed({m3_98174, add(add(H0_98172, r_98173), Value(0.08))}), listed({add(add(a2_98170, W0_98171), Value(0.3)), Value((num(H0_98172) - 0.08))}), listed({add(add(a2_98170, W0_98171), Value(0.1)), Value((num(H0_98172) - 0.05))}), listed({m3_98174, Value((num(add(H0_98172, r_98173)) - 0.5))}), listed({Value((num(a2_98170) - 0.1)), Value((num(H0_98172) - 0.05))})}), W8_98147, Value(0.0)}; invoke(t250959, NM(584), SITE(164715), t250960, uint32_t(3)); }); });
(void)({ const Value t250961 = p_98169; ({ const Value t250962[] = {Value((num(add(a2_98170, Value((num(W0_98171) * 0.68)))) - 0.04)), Value((num(add(H0_98172, Value((num(r_98173) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W8_98147, Value(0.0), Value(0.05)}; invoke(t250961, NM(108), SITE(164716), t250962, uint32_t(7)); }); });
}
}
(void)({ const Value t250963 = get(p_98169, NM(0), SITE(164717)); invoke(t250963, NM(141), SITE(164718), nullptr, uint32_t(0)); });
(void)({ const Value t250964 = get(p_98169, NM(0), SITE(164719)); ({ const Value t250965[] = {element(b_98145, 0.0), Value((-4.0))}; invoke(t250964, NM(148), SITE(164720), t250965, uint32_t(2)); }); });
{ Value a2_98175 = element(b_98145, 0.0);
for (; ({ Value t250967 = a2_98175; less(t250967, element(b_98145, 1.0), 2); }); (void)(a2_98175 = add(a2_98175, Value(0.15)))) {
(void)({ const Value t250968 = get(p_98169, NM(0), SITE(164721)); ({ const Value t250969[] = {a2_98175, Value(({ double t250970 = (0.2 + (0.05 * std::sin((num(a2_98175) * 1.7)))); (t250970 + (0.03 * std::sin((num(a2_98175) * 4.1)))); }))}; invoke(t250968, NM(147), SITE(164722), t250969, uint32_t(2)); }); });
} }
(void)({ const Value t250971 = get(p_98169, NM(0), SITE(164723)); ({ const Value t250972[] = {element(b_98145, 1.0), Value((-4.0))}; invoke(t250971, NM(147), SITE(164724), t250972, uint32_t(2)); }); });
(void)({ const Value t250973 = get(p_98169, NM(0), SITE(164725)); invoke(t250973, NM(146), SITE(164726), nullptr, uint32_t(0)); });
(void)({ Value t250977 = get(p_98169, NM(0), SITE(164728)); ({ const Value t250976 = ({ const Value t250974 = p_98169; ({ const Value t250975[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(15702)}), listed({Value(1.0), TX(15703)})}; invoke(t250974, NM(201), SITE(164727), t250975, uint32_t(6)); }); }); set(t250977, NM(49), t250976, SITE(164729)); t250976; }); });
(void)({ const Value t250978 = get(p_98169, NM(0), SITE(164730)); invoke(t250978, NM(143), SITE(164731), nullptr, uint32_t(0)); });
{ double i_98176 = 0.0;
for (; (i_98176 < 26.0); (i_98176 = (i_98176 + 1.0))) {
(void)({ const Value t250980 = p_98169; ({ const Value t250981[] = {({ const Value t250982[] = {element(b_98145, 0.0), element(b_98145, 1.0), ({ const Value t250983[] = {Value(41.0), Value(i_98176)}; call(G.hash_29, undefined, t250983, uint32_t(2)); })}; call(G.mix37_5075, undefined, t250982, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t250984[] = {Value(42.0), Value(i_98176)}; call(G.hash_29, undefined, t250984, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t250985[] = {Value(43.0), Value(i_98176)}; call(G.hash_29, undefined, t250985, uint32_t(2)); }))))), Value(0.025), TX(15704), Value(0.0)}; invoke(t250980, NM(599), SITE(164732), t250981, uint32_t(6)); }); });
} }
{ Value a2_98177 = element(b_98145, 0.0);
for (; ({ Value t250987 = a2_98177; less(t250987, element(b_98145, 1.0), 0); }); (void)(a2_98177 = add(a2_98177, Value(0.16)))) {
if (((std::fabs(num(add(a2_98177, Value(1.55)))) > 0.16) && (std::fabs((num(a2_98177) - 1.55)) > 0.12))) {
(void)({ const Value t250988 = p_98169; ({ const Value t250989[] = {a2_98177, Value(({ double t250991 = (1.14 + (0.06 * std::sin((num(a2_98177) * 3.0)))); (t250991 + (0.03 * num(({ const Value t250990[] = {Value(44.0), Value(Jround((num(a2_98177) * 9.0)))}; call(G.hash_29, undefined, t250990, uint32_t(2)); })))); })), Value(0.11), W8_98147, Value(0.0)}; invoke(t250988, NM(94), SITE(164733), t250989, uint32_t(5)); }); });
}
} }
{ double a2_98178 = std::ceil(num(element(b_98145, 0.0)));
for (; ({ double t250993 = a2_98178; less(Value(t250993), element(b_98145, 1.0), 0); }); (void)(a2_98178 = (a2_98178 + 1.5))) {
(void)({ const Value t250994 = p_98169; ({ const Value t250995[] = {Value((a2_98178 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W8_98147, Value(0.0), Value(0.04)}; invoke(t250994, NM(108), SITE(164734), t250995, uint32_t(7)); }); });
} }
for (Walk t250996(listed({Value(0.42), Value(0.92)})); t250996.next();) { Value y_98179 = t250996.now();
(void)({ const Value t250997 = p_98169; ({ const Value t250998[] = {listed({listed({element(b_98145, 0.0), y_98179}), listed({element(b_98145, 1.0), y_98179})}), W8_98147, Value(0.045)}; invoke(t250997, NM(168), SITE(164735), t250998, uint32_t(3)); }); });
}
(void)({ const Value t250999 = p_98169; ({ const Value t251000[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W8_98147, Value(0.0), Value(0.07)}; invoke(t250999, NM(108), SITE(164736), t251000, uint32_t(7)); }); });
(void)({ const Value t251001 = p_98169; ({ const Value t251002[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W8_98147, Value(0.0), Value(0.05)}; invoke(t251001, NM(108), SITE(164737), t251002, uint32_t(7)); }); });
(void)({ const Value t251003 = p_98169; ({ const Value t251004[] = {TX(15705), W8_98147, Value(0.0)}; invoke(t251003, NM(766), SITE(164738), t251004, uint32_t(3)); }); });
return undefined;
}
// live 158725
Value w18625(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98533 = c.fn->held_()[0];  Value p_98534 = c[0]; Value t_98535 = c[1]; 
double x_98536 = 5.8; double tail3_98537 = (x_98536 - (num(({ const Value t251803[] = {get(q2_98533, NM(825), SITE(165127))}; call(G.long2_5107, undefined, t251803, uint32_t(1)); })) / 2.0));
(void)({ const Value t251804[] = {p_98534, get(q2_98533, NM(825), SITE(165128)), Value(x_98536), Value(1.0), made(SHAPE(788), {Value(1.0)})}; call(G.auto_5109, undefined, t251804, uint32_t(5)); });
if ((!truthy(get(({ Value t251805 = G.ART_1167; element(t251805, get(get(q2_98533, NM(825), SITE(165129)), NM(92), SITE(165130))); }), NM(350), SITE(165131))) || !equal(get(get(q2_98533, NM(825), SITE(165132)), NM(92), SITE(165133)), Value(35.0)))) {
(void)({ const Value t251806[] = {p_98534, t_98535, Value((tail3_98537 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5112, undefined, t251806, uint32_t(11)); });
}
double a2_98538 = Jmax(0.7, (tail3_98537 - 1.05));
(void)({ const Value t251807[] = {p_98534, t_98535, get(q2_98533, NM(1), SITE(165134)), listed({listed({Value(0.0), Value((a2_98538 - 1.4))}), listed({Value(1.3), Value(a2_98538)}), listed({Value(9.0), Value(a2_98538)})}), made(SHAPE(547), {(less(t_98535, Value(5.4), 0) ? TX(4109) : TX(459))})}; call(G.walk3_5106, undefined, t251807, uint32_t(5)); });
return undefined;
}
// function 159609
Value w18781(const Call& c) { (void)c;   const double W8_98901 = num(c.fn->held_()[0]); const double H6_98902 = num(c.fn->held_()[1]); const double Y_98900 = num(c.fn->held_()[2]);  Value p2_98922 = c[0]; 
(void)({ const Value t252918 = p2_98922; ({ const Value t252919[] = {Value(0.0), Value(0.0), Value(W8_98901), Value(H6_98902), TX(15754), Value(0.0)}; invoke(t252918, NM(108), SITE(165550), t252919, uint32_t(6)); }); });
{ double i_98923 = 0.0;
for (; ((i_98923 * 0.19) < H6_98902); (i_98923 = (i_98923 + 1.0))) {
(void)({ const Value t252921 = p2_98922; ({ const Value t252922[] = {listed({listed({Value(0.0), Value(((i_98923 * 0.19) - Y_98900))}), listed({Value(W8_98901), Value(((i_98923 * 0.19) - Y_98900))})}), TX(15755), Value(0.004)}; invoke(t252921, NM(168), SITE(165551), t252922, uint32_t(3)); }); });
} }
return undefined;
}
// function 160228
Value w18915(const Call& c) { (void)c;     Value g_99196 = c[0]; 
return Value(!truthy(get(g_99196, NM(1956), SITE(166746))));
}
// function 160228
Value w18916(const Call& c) { (void)c;     Value g_99197 = c[0]; 
return get(g_99197, NM(1879), SITE(166747));
}
// function 160233
Value w18921(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_99205 = c[0]; 
return glue({TX(16089), Value((num(({ const Value t254041 = get(self, NM(73), SITE(166750)); ({ const Value t254042[] = {c2_99205}; invoke(t254041, NM(5), SITE(166751), t254042, uint32_t(1)); }); })) - 1.0)), TX(13474), (truthy(get(c2_99205, NM(833), SITE(166752))) ? TX(13475) : TX(26)), TX(13481), ({ const Value t254043[] = {get(c2_99205, NM(1880), SITE(166753))}; call(G.h3_5140, undefined, t254043, uint32_t(1)); }), (truthy(({ const Value t254045[] = {c2_99205}; call(G.sum4_5143, undefined, t254045, uint32_t(1)); })) ? glue({TX(16011), ({ const Value t254044[] = {c2_99205}; call(G.sum4_5143, undefined, t254044, uint32_t(1)); }), TX(16012)}) : TX(26)), TX(4477)});
}
// function 160325
Value w18964(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_99309 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_99310 = c[0]; 
return glue({(truthy(({ const bool t254252 = ({ Value t254251 = get(l_99310, NM(33), SITE(166989)); !equal(t254251, y_99309->v); }); !t254252 ? Value(t254252) : (y_99309->v = get(l_99310, NM(33), SITE(166990))); })) ? glue({TX(16196), get(l_99310, NM(33), SITE(166988)), TX(4426)}) : TX(26)), TX(16197), get(l_99310, NM(117), SITE(166991)), TX(16198), get(l_99310, NM(30), SITE(166992)), TX(16199), ({ const Value t254253[] = {get(l_99310, NM(104), SITE(166993))}; call(G.h3_5140, undefined, t254253, uint32_t(1)); }), ({ const Value t254257 = ({ const Value t254255 = ({ const Value t254254[] = {get(get(self, NM(3339), SITE(166994)), NM(1497), SITE(166995)), get(self, NM(64), SITE(166996)), l_99310}; call(G.kept14_4965, undefined, t254254, uint32_t(3)); }); ({ const Value t254256[] = {Value(function(w18965, "", 1, {self}, 2))}; invoke(t254255, NM(41), SITE(166997), t254256, uint32_t(1)); }); }); ({ const Value t254258[] = {TX(26)}; invoke(t254257, NM(42), SITE(166998), t254258, uint32_t(1)); }); }), TX(16102)});
}
// fitted 160708
Value w19017(const Call& c) { Globals& G = *now_; (void)c;     Value p_99375 = c[0]; 
Value k_99376 = ({ Value t254555 = get(G.SAY_122, NM(30), SITE(167307)); add(t254555, get(p_99375, NM(2205), SITE(167308))); });
if (equal(get(p_99375, NM(117), SITE(167309)), k_99376)) {
return undefined;
}
(void)({ const Value t254556 = k_99376; set(p_99375, NM(117), t254556, SITE(167310)); t254556; });
double z_99377 = 15.0;
if (truthy(get(G.SAY_122, NM(30), SITE(167311)))) {
{
(void)({ const Value t254557 = TX(16238); set(G.ruler2_5204, NM(48), t254557, SITE(167312)); t254557; });
(void)(z_99377 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t254560 = (30.0 * (num(get(G.SAY_122, NM(30), SITE(167313))) - 4.0)); (t254560 / Jmax(1.0, num(get(({ const Value t254558 = G.ruler2_5204; ({ const Value t254559[] = {get(p_99375, NM(2205), SITE(167314))}; invoke(t254558, NM(50), SITE(167315), t254559, uint32_t(1)); }); }), NM(51), SITE(167316))))); })) / 2.0))));
}
}
(void)({ const Value t254561 = get(p_99375, NM(46), SITE(167317)); ({ const Value t254562[] = {TX(16239), add(Value(z_99377), TX(31))}; invoke(t254561, NM(47), SITE(167318), t254562, uint32_t(2)); }); });
return undefined;
}
// function 161393
Value w19098(const Call& c) { (void)c;   Box* x02_99447 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_99448 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_99449 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_99450 = c[0]; 
(void)(x02_99447->v = get(e_99450, NM(2426), SITE(167737)));
(void)(y02_99448->v = get(e_99450, NM(2250), SITE(167738)));
(void)(t0_99449->v = ({ const Value t255062 = global(NM(1009), SITE(167739)); invoke(t255062, NM(919), SITE(167740), nullptr, uint32_t(0)); }));
return undefined;
}
// muchKey 161466
Value w19111(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5175, NM(296), SITE(167825)), TX(2631)) ? TX(16322) : (equal(get(G.S36_5175, NM(296), SITE(167824)), TX(15)) ? TX(16323) : TX(26)));
}
// function 161723
Value w19182(const Call& c) { Globals& G = *now_; (void)c;     Value p_99561 = c[0]; Value i_99562 = c[1]; 
return ({ const Value t255554[] = {p_99561, i_99562, TX(35)}; call(G.padPart_5323, undefined, t255554, uint32_t(3)); });
}
// function 161843
Value w19229(const Call& c) { Globals& G = *now_; (void)c;     Value e_99613 = c[0]; 
Value b_99614 = ({ const Value t255769 = get(e_99613, NM(3357), SITE(168431)); ({ const Value t255770[] = {TX(16687)}; invoke(t255769, NM(3358), SITE(168432), t255770, uint32_t(1)); }); });
if (!truthy(b_99614)) {
return undefined;
}
const Value t255771 = get(b_99614, NM(2256), SITE(168433)); needObject(t255771); Value p_99615 = get(t255771, NM(584), SITE(168434)); Value v_99616 = get(t255771, NM(150), SITE(168435)); const Value t255774 = listOf(({ const Value t255772 = p_99615; ({ const Value t255773[] = {TX(2645)}; invoke(t255772, NM(45), SITE(168436), t255773, uint32_t(1)); }); })); Value g_99617 = element(t255774, 0.0); Value k_99618 = element(t255774, 1.0);
if (equal(p_99615, TX(4627))) {
{
(void)(G.asking_5319 = (G.chosen_5320 = null));
(void)({ const Value t255775 = null; set(G.pad_5371, NM(835), t255775, SITE(168437)); t255775; });
return f5690(G.sheet8_5305, undefined);
}
}
if (equal(p_99615, TX(16688))) {
{
(void)(G.asking_5319 = (equal(G.asking_5319, v_99616) ? null : v_99616));
(void)({ const Value t255776 = null; set(G.pad_5371, NM(835), t255776, SITE(168438)); t255776; });
if (truthy(G.asking_5319)) {
(void)({ const Value t255777 = G.pad_5371; ({ const Value t255778[] = {Value(function(w19230, "", 1, {}, 2))}; invoke(t255777, NM(1801), SITE(168439), t255778, uint32_t(1)); }); });
}
}
}
if (equal(p_99615, TX(16689))) {
{
(void)({ Value t255782 = G.rum_5370; ({ const Value t255781 = ({ const Value t255780 = ({ Value t255779 = G.POWER2_4317; element(t255779, get(get(G.S36_5175, NM(2254), SITE(168440)), NM(3114), SITE(168441))); }); truthy(t255780) ? t255780 : Value(1.0); }); set(t255782, NM(1378), t255781, SITE(168442)); t255781; }); });
(void)({ const Value t255783 = G.rum_5370; invoke(t255783, NM(196), SITE(168443), nullptr, uint32_t(0)); });
(void)({ const bool t255784 = true; set(G.rum_5370, NM(1987), Value(t255784), SITE(168444)); t255784; });
}
}
if (equal(p_99615, TX(16690))) {
{
Value c2_99624 = ({ const Value t255785 = G.store4_4106; ({ const Value t255786[] = {TX(84), Value(object())}; invoke(t255785, NM(159), SITE(168445), t255786, uint32_t(2)); }); });
(void)eraseName(c2_99624, NM(41));
(void)({ const Value t255787 = G.store4_4106; ({ const Value t255788[] = {TX(84), c2_99624}; invoke(t255787, NM(162), SITE(168446), t255788, uint32_t(2)); }); });
(void)f5707();
}
}
if (equal(p_99615, TX(2420))) {
(void)(G.chosen_5320 = (equal(G.chosen_5320, v_99616) ? null : v_99616));
}
if (equal(p_99615, TX(16691))) {
{
Value m3_99625 = ({ const Value t255789 = global(NM(2), SITE(168447)); ({ const Value t255790[] = {({ const Value t255793 = ({ const Value t255791 = global(NM(2), SITE(168448)); ({ const Value t255792[] = {get(G.pad_5371, NM(41), SITE(168449))}; invoke(t255791, NM(3), SITE(168450), t255792, uint32_t(1)); }); }); ({ const Value t255794[] = {Value(function(w19233, "", 1, {}, 2))}; invoke(t255793, NM(41), SITE(168451), t255794, uint32_t(1)); }); })}; invoke(t255789, NM(1065), SITE(168452), t255790, uint32_t(1)); }); });
if (truthy(v_99616)) {
(void)({ const Value t255798 = ({ const Value t255797 = ({ Arr* t255795 = array(2); spread(t255795, ({ const Value t255796[] = {element(m3_99625, v_99616)}; call(G.codes_4305, undefined, t255796, uint32_t(1)); })); t255795->push(G.chosen_5320); Value{t255795}; }); invoke(t255797, NM(42), SITE(168453), nullptr, uint32_t(0)); }); put(m3_99625, v_99616, t255798); t255798; });
}
(void)({ const Value t255799[] = {made(SHAPE(2638), {m3_99625})}; call(G.padPut_5334, undefined, t255799, uint32_t(1)); });
}
}
if (equal(g_99617, TX(84))) {
{
if ((equal(k_99618, TX(16692)) || equal(k_99618, TX(16693)))) {
(void)({ const Value t255800[] = {({ Obj* t255801 = object(2); { const Name k_ = nameOf(k_99618); t255801->put(k_, Value(num(v_99616))); } t255801->put(NM(41), Value(object())); Value{t255801}; })}; call(G.padPut_5334, undefined, t255800, uint32_t(1)); });
} else {
(void)({ const Value t255802[] = {({ Obj* t255803 = object(1); { const Name k_ = nameOf(k_99618); t255803->put(k_, (equal(k_99618, TX(2555)) ? v_99616 : Value(num(v_99616)))); } Value{t255803}; })}; call(G.padPut_5334, undefined, t255802, uint32_t(1)); });
}
}
}
if (equal(p_99615, TX(16694))) {
return ({ const Value t255807 = f5690(v_99616, Value(true)); truthy(t255807) ? t255807 : Value(({ const double t255806 = 0.0; set(({ const Value t255804 = G.shEl_5307; ({ const Value t255805[] = {TX(4469)}; invoke(t255804, NM(2264), SITE(168454), t255805, uint32_t(1)); }); }), NM(2265), Value(t255806), SITE(168455)); t255806; })); });
}
if (equal(p_99615, TX(16695))) {
{
if (truthy(({ const Value t255808 = G.shown2_5309; ({ const Value t255809[] = {v_99616}; invoke(t255808, NM(10), SITE(168456), t255809, uint32_t(1)); }); }))) { (void)({ const Value t255810 = G.shown2_5309; ({ const Value t255811[] = {v_99616}; invoke(t255810, NM(476), SITE(168457), t255811, uint32_t(1)); }); });
 } else { (void)({ const Value t255812 = G.shown2_5309; ({ const Value t255813[] = {v_99616}; invoke(t255812, NM(437), SITE(168458), t255813, uint32_t(1)); }); });
 }
Value n3_99629 = ({ const Value t255814 = G.shEl_5307; ({ const Value t255815[] = {glue({TX(16696), v_99616, TX(13510)})}; invoke(t255814, NM(2264), SITE(168459), t255815, uint32_t(1)); }); });
(void)({ const bool t255818 = !truthy(({ const Value t255816 = G.shown2_5309; ({ const Value t255817[] = {v_99616}; invoke(t255816, NM(10), SITE(168460), t255817, uint32_t(1)); }); })); set(n3_99629, NM(931), Value(t255818), SITE(168461)); t255818; });
(void)({ const Value t255819 = b_99614; ({ const Value t255820[] = {TX(16697), ({ const Value t255821 = G.shown2_5309; ({ const Value t255822[] = {v_99616}; invoke(t255821, NM(10), SITE(168462), t255822, uint32_t(1)); }); })}; invoke(t255819, NM(2249), SITE(168463), t255820, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_99617, TX(48))) {
{
(void)({ Value t255824 = get(G.S36_5175, NM(2225), SITE(168464)); ({ const double t255823 = num(v_99616); put(t255824, k_99618, Value(t255823)); t255823; }); });
(void)({ const Value t255825 = G.store4_4106; ({ const Value t255826[] = {TX(48), get(G.S36_5175, NM(2225), SITE(168465))}; invoke(t255825, NM(162), SITE(168466), t255826, uint32_t(2)); }); });
(void)({ const Value t255827 = G.pa_5157; ({ const Value t255828[] = {get(G.S36_5175, NM(2225), SITE(168467))}; invoke(t255827, NM(2263), SITE(168468), t255828, uint32_t(1)); }); });
(void)f5656();
if (!equal(k_99618, TX(4340))) {
(void)({ const Value t255829[] = {Value(function(w19235, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1011), SITE(168469)), undefined, t255829, uint32_t(2)); });
}
}
}
if ((equal(p_99615, TX(16698)) && !truthy(({ const Value t255830 = get(b_99614, NM(43), SITE(168470)); ({ const Value t255831[] = {TX(2376)}; invoke(t255830, NM(2240), SITE(168471), t255831, uint32_t(1)); }); })))) {
{
(void)f5654();
(void)({ const Value t255832 = G.drivers_4108; ({ const Value t255833[] = {Value(num(v_99616))}; invoke(t255832, NM(573), SITE(168472), t255833, uint32_t(1)); }); });
return ({ const Value t255834 = global(NM(2331), SITE(168473)); invoke(t255834, NM(3842), SITE(168474), nullptr, uint32_t(0)); });
}
}
if (equal(p_99615, TX(16699))) {
{
(void)f5654();
(void)({ const Value t255835 = G.drivers_4108; ({ const Value t255836[] = {TX(26)}; invoke(t255835, NM(437), SITE(168475), t255836, uint32_t(1)); }); });
return ({ const Value t255837 = global(NM(2331), SITE(168476)); invoke(t255837, NM(3842), SITE(168477), nullptr, uint32_t(0)); });
}
}
if (equal(p_99615, TX(16700))) {
{
if (!truthy(G.sureD_5343)) {
(void)(G.sureD_5343 = ({ const Value t255838[] = {Value(function(w19236, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1011), SITE(168478)), undefined, t255838, uint32_t(2)); }));
} else {
{
(void)({ const Value t255839[] = {G.sureD_5343}; call(global(NM(1195), SITE(168479)), undefined, t255839, uint32_t(1)); });
(void)(G.sureD_5343 = Value(0.0));
(void)({ Value t255841 = G.S36_5175; ({ const Value t255840 = ({ 0.0; undefined; }); set(t255841, NM(2210), t255840, SITE(168480)); t255840; }); });
(void)({ const Value t255842 = G.drivers_4108; ({ const Value t255843[] = {get(get(G.drivers_4108, NM(919), SITE(168481)), NM(1), SITE(168482))}; invoke(t255842, NM(2272), SITE(168483), t255843, uint32_t(1)); }); });
return ({ const Value t255844 = global(NM(2331), SITE(168484)); invoke(t255844, NM(3842), SITE(168485), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_99615, TX(2379))) {
{
(void)({ const Value t255845[] = {glue({TX(16701), get(get(G.drivers_4108, NM(919), SITE(168487)), NM(18), SITE(168488)), TX(13674)}), ({ const Value t255846 = G.drivers_4108; invoke(t255846, NM(3160), SITE(168489), nullptr, uint32_t(0)); })}; call(global(NM(3854), SITE(168486)), undefined, t255845, uint32_t(2)); });
}
}
if (equal(p_99615, TX(16702))) {
{
(void)({ const Value t255847[] = {Value(function(w19237, "", 1, {b_99614}, 2))}; call(global(NM(3855), SITE(168490)), undefined, t255847, uint32_t(1)); });
return undefined;
}
}
if (equal(p_99615, TX(16489))) {
{
(void)({ Value t255849 = G.S36_5175; ({ const double t255848 = num(v_99616); set(t255849, NM(2229), Value(t255848), SITE(168491)); t255848; }); });
(void)({ const Value t255850 = G.store4_4106; ({ const Value t255851[] = {TX(16489), get(G.S36_5175, NM(2229), SITE(168492))}; invoke(t255850, NM(162), SITE(168493), t255851, uint32_t(2)); }); });
if (!truthy(get(G.S36_5175, NM(2229), SITE(168494)))) {
(void)f5660(Value(true));
}
(void)f5656();
}
}
if (equal(p_99615, TX(4463))) {
(void)f5687(Value(num(v_99616)), undefined);
}
if (equal(g_99617, TX(16703))) {
(void)f5686(k_99618, Value(num(v_99616)));
}
if (truthy(({ const Value t255857 = ({ const Value t255856 = ({ const Value t255855 = ({ const Value t255854 = get(G.S36_5175, NM(2191), SITE(168495)); !truthy(t255854) ? t255854 : ({ const Value t255852 = listed({TX(2401), TX(2646), TX(16331), TX(3113), TX(4445), TX(16704)}); ({ const Value t255853[] = {p_99615}; invoke(t255852, NM(249), SITE(168496), t255853, uint32_t(1)); }); }); }); !truthy(t255855) ? t255855 : Value(!equal(v_99616, TX(4371))); }); !truthy(t255856) ? t255856 : Value(!equal(v_99616, TX(16325))); }); !truthy(t255857) ? t255857 : Value(!equal(v_99616, TX(16330))); }))) {
return undefined;
}
if (equal(p_99615, TX(2401))) {
{
(void)({ Value t255859 = G.S36_5175; ({ const double t255858 = num(v_99616); set(t255859, NM(1320), Value(t255858), SITE(168497)); t255858; }); });
(void)({ const Value t255860 = G.store4_4106; ({ const Value t255861[] = {TX(2401), get(G.S36_5175, NM(1320), SITE(168498))}; invoke(t255860, NM(162), SITE(168499), t255861, uint32_t(2)); }); });
(void)f5648(undefined);
if (equal(get(G.S36_5175, NM(296), SITE(168500)), TX(185))) {
(void)({ const Value t255862 = G.garage2_5352; ({ const Value t255863[] = {call(G.mineNow_5189, undefined, nullptr, uint32_t(0))}; invoke(t255862, NM(350), SITE(168501), t255863, uint32_t(1)); }); });
}
}
}
if (equal(p_99615, TX(2646))) {
{
(void)({ const Value t255864 = v_99616; set(G.S36_5175, NM(1718), t255864, SITE(168502)); t255864; });
(void)({ const Value t255865 = G.store4_4106; ({ const Value t255866[] = {TX(2646), v_99616}; invoke(t255865, NM(162), SITE(168503), t255866, uint32_t(2)); }); });
(void)f5665();
}
}
if (equal(p_99615, TX(16331))) {
{
(void)({ Value t255868 = G.S36_5175; ({ const double t255867 = num(v_99616); set(t255868, NM(2238), Value(t255867), SITE(168504)); t255867; }); });
(void)({ const Value t255869 = G.store4_4106; ({ const Value t255870[] = {TX(16331), Value(num(v_99616))}; invoke(t255869, NM(162), SITE(168505), t255870, uint32_t(2)); }); });
(void)f5665();
}
}
if (equal(p_99615, TX(3113))) {
{
(void)({ Value t255872 = G.S36_5175; ({ const double t255871 = num(v_99616); set(t255872, NM(1699), Value(t255871), SITE(168506)); t255871; }); });
(void)({ const Value t255873 = G.store4_4106; ({ const Value t255874[] = {TX(3113), Value(num(v_99616))}; invoke(t255873, NM(162), SITE(168507), t255874, uint32_t(2)); }); });
(void)f5656();
(void)({ Value t255876 = G.strip3_5167; ({ const Value t255875 = get(G.S36_5175, NM(1699), SITE(168508)); set(t255876, NM(1699), t255875, SITE(168509)); t255875; }); });
}
}
if (equal(p_99615, TX(984))) {
{
(void)({ Value t255878 = G.S36_5175; ({ const double t255877 = num(v_99616); set(t255878, NM(703), Value(t255877), SITE(168510)); t255877; }); });
(void)({ const Value t255879 = G.store4_4106; ({ const Value t255880[] = {TX(984), get(G.S36_5175, NM(703), SITE(168511))}; invoke(t255879, NM(162), SITE(168512), t255880, uint32_t(2)); }); });
(void)f5656();
}
}
if (equal(g_99617, TX(13750))) {
{
(void)({ const Value t255881 = G.tour_5348; ({ const Value t255882[] = {k_99618, Value(num(v_99616))}; invoke(t255881, NM(427), SITE(168513), t255882, uint32_t(2)); }); });
(void)({ const Value t255883 = G.tour_5348; invoke(t255883, NM(350), SITE(168514), nullptr, uint32_t(0)); });
}
}
if ((equal(p_99615, TX(16440)) && !truthy(get(G.S36_5175, NM(2191), SITE(168515))))) {
{
Value n3_99631 = ({ const Value t255884 = G.tour_5348; ({ const Value t255885[] = {v_99616}; invoke(t255884, NM(3856), SITE(168516), t255885, uint32_t(1)); }); });
if (truthy(n3_99631)) {
{
(void)({ const Value t255886 = G.tour_5348; invoke(t255886, NM(350), SITE(168517), nullptr, uint32_t(0)); });
if (equal(get(G.S36_5175, NM(1000), SITE(168518)), TX(2631))) {
{
(void)({ const Value t255887 = G.host3_5156; ({ const Value t255888[] = {TX(4445)}; invoke(t255887, NM(2207), SITE(168519), t255888, uint32_t(1)); }); });
(void)({ const Value t255889[] = {add(n3_99631, TX(16705)), TX(26), Value(4000.0)}; call(G.say3_6436, undefined, t255889, uint32_t(3)); });
}
}
(void)f5690(G.sheet8_5305, undefined);
if (!equal(get(G.S36_5175, NM(296), SITE(168520)), TX(2631))) {
(void)f5697(TX(2631));
}
return undefined;
}
}
}
}
if (equal(p_99615, TX(16706))) {
{
(void)({ const Value t255890 = G.tour_5348; invoke(t255890, NM(1254), SITE(168521), nullptr, uint32_t(0)); });
(void)({ const Value t255891 = G.tour_5348; invoke(t255891, NM(350), SITE(168522), nullptr, uint32_t(0)); });
}
}
if (equal(g_99617, TX(2958))) {
{
(void)({ Value t255893 = get(G.S36_5175, NM(1015), SITE(168523)); ({ const double t255892 = num(v_99616); put(t255893, k_99618, Value(t255892)); t255892; }); });
(void)({ const Value t255894 = G.store4_4106; ({ const Value t255895[] = {TX(2958), get(G.S36_5175, NM(1015), SITE(168524))}; invoke(t255894, NM(162), SITE(168525), t255895, uint32_t(2)); }); });
if (equal(k_99618, TX(16707))) {
(void)({ const Value t255896 = G.report_12; ({ const Value t255897[] = {Value(num(v_99616))}; invoke(t255896, NM(341), SITE(168526), t255897, uint32_t(1)); }); });
}
(void)f5689();
if (equal(get(G.S36_5175, NM(296), SITE(168527)), TX(185))) {
(void)({ const Value t255898 = G.garage2_5352; ({ const Value t255899[] = {call(G.mineNow_5189, undefined, nullptr, uint32_t(0))}; invoke(t255898, NM(350), SITE(168528), t255899, uint32_t(1)); }); });
}
}
}
if (equal(g_99617, TX(16708))) {
{
(void)({ Value t255901 = get(G.S36_5175, NM(2254), SITE(168529)); ({ const double t255900 = num(v_99616); put(t255901, k_99618, Value(t255900)); t255900; }); });
(void)({ const Value t255902 = G.store4_4106; ({ const Value t255903[] = {TX(16708), get(G.S36_5175, NM(2254), SITE(168530))}; invoke(t255902, NM(162), SITE(168531), t255903, uint32_t(2)); }); });
(void)f5689();
if (equal(k_99618, TX(16709))) {
{
(void)({ const Value t255904 = TX(26); set(G.tilt_5303, NM(499), t255904, SITE(168532)); t255904; });
(void)call(G.tiltNow_5304, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_99615, TX(16710))) {
{
Value l_99632 = ({ Arr* t255905 = array(1); spread(t255905, ({ const Value t255906 = get(get(G.S36_5175, NM(1015), SITE(168533)), NM(91), SITE(168534)); truthy(t255906) ? t255906 : G.SIDE_STD_150; })); Value{t255905}; });
if (!truthy(v_99616)) {
(void)(l_99632 = null);
} else {
if (truthy(({ const Value t255907 = l_99632; ({ const Value t255908[] = {v_99616}; invoke(t255907, NM(249), SITE(168535), t255908, uint32_t(1)); }); }))) {
(void)(l_99632 = ({ const Value t255909 = l_99632; ({ const Value t255910[] = {Value(function(w19238, "", 1, {v_99616}, 2))}; invoke(t255909, NM(4), SITE(168536), t255910, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t255911 = l_99632; ({ const Value t255912[] = {v_99616}; invoke(t255911, NM(5), SITE(168537), t255912, uint32_t(1)); }); });
if (less(lengthOf(l_99632, SITE(168538)), Value(8.0), 1)) {
(void)({ const Value t255913 = l_99632; invoke(t255913, NM(208), SITE(168539), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t255915 = get(G.S36_5175, NM(1015), SITE(168540)); ({ const Value t255914 = l_99632; set(t255915, NM(91), t255914, SITE(168541)); t255914; }); });
(void)({ const Value t255916 = G.store4_4106; ({ const Value t255917[] = {TX(2958), get(G.S36_5175, NM(1015), SITE(168542))}; invoke(t255916, NM(162), SITE(168543), t255917, uint32_t(2)); }); });
(void)f5689();
}
}
if (equal(p_99615, TX(4445))) {
(void)({ const Value t255918 = G.RESET_5340; const Value t255919 = element(t255918, v_99616); call(t255919, t255918, nullptr, uint32_t(0)); });
}
if (equal(p_99615, TX(16704))) {
{
if (!truthy(G.sure2_5342)) {
{
(void)(G.sure2_5342 = ({ const Value t255920[] = {Value(function(w19239, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1011), SITE(168544)), undefined, t255920, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t255921[] = {G.sure2_5342}; call(global(NM(1195), SITE(168545)), undefined, t255921, uint32_t(1)); });
(void)(G.sure2_5342 = Value(0.0));
(void)({ const double t255922 = 1.0; set(G.S36_5175, NM(401), Value(t255922), SITE(168546)); t255922; });
for (Walk t255923(({ const Value t255924 = global(NM(2), SITE(168547)); ({ const Value t255925[] = {G.RESET_5340}; invoke(t255924, NM(1277), SITE(168548), t255925, uint32_t(1)); }); })); t255923.next();) { Value f3_99634 = t255923.now();
(void)call(f3_99634, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f5690(G.sheet8_5305, Value(true));
(void)f5693();
return undefined;
}
// function 162057
Value w19246(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5294, undefined, nullptr, uint32_t(0));
if (equal(G.sheet8_5305, TX(4371))) {
(void)f5690(G.sheet8_5305, Value(true));
}
return undefined;
}
// key 162153
Value w19259(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255987 = ({ const Value t255986 = get(G.pad_5371, NM(81), SITE(168614)); !truthy(t255986) ? t255986 : ({ const Value t255984 = G.pad_5371; ({ const Value t255985[] = {get(get(G.pad_5371, NM(41), SITE(168615)), NM(420), SITE(168616))}; invoke(t255984, NM(18), SITE(168617), t255985, uint32_t(1)); }); }); }); truthy(t255987) ? t255987 : TX(4629); });
}
// nav 162416
Value w19348(const Call& c) { Globals& G = *now_; (void)c;     Value d_99693 = c[0]; 
Value c2_99694 = call(G.here2_5363, undefined, nullptr, uint32_t(0));
if (!truthy(c2_99694)) {
return ({ const Value t256223[] = {call(G.first2_5364, undefined, nullptr, uint32_t(0))}; call(G.point_5362, undefined, t256223, uint32_t(1)); });
}
if ((equal(get(c2_99694, NM(68), SITE(168794)), TX(16752)) && (equal(d_99693, TX(35)) || equal(d_99693, TX(32))))) {
{
double st4_99696 = ({ const double t256224 = num(get(c2_99694, NM(376), SITE(168795))); truthy(t256224) ? t256224 : 1.0; });
(void)({ const double t256228 = ({ double t256227 = num(get(c2_99694, NM(475), SITE(168796))); (t256227 + ({ double t256226 = (equal(d_99693, TX(32)) ? 1.0 : (-1.0)); (t256226 * Jmax(st4_99696, (({ Value t256225 = get(c2_99694, NM(260), SITE(168797)); (num(t256225) - num(get(c2_99694, NM(259), SITE(168798)))); }) / 40.0))); })); }); set(c2_99694, NM(475), Value(t256228), SITE(168799)); t256228; });
(void)({ const Value t256229 = c2_99694; ({ const Value t256230[] = {({ const Value t256231[] = {TX(16716), made(SHAPE(2643), {Value(true)})}; construct(global(NM(3866), SITE(168800)), t256231, uint32_t(2)); })}; invoke(t256229, NM(2431), SITE(168801), t256230, uint32_t(1)); }); });
(void)({ const Value t256232 = c2_99694; ({ const Value t256233[] = {({ const Value t256234[] = {TX(16753), made(SHAPE(2643), {Value(true)})}; construct(global(NM(3866), SITE(168802)), t256234, uint32_t(2)); })}; invoke(t256232, NM(2431), SITE(168803), t256233, uint32_t(1)); }); });
return undefined;
}
}
Value n3_99695 = f4522(c2_99694, call(G.things19_5360, undefined, nullptr, uint32_t(0)), d_99693);
if (truthy(n3_99695)) {
(void)({ const Value t256235[] = {n3_99695}; call(G.point_5362, undefined, t256235, uint32_t(1)); });
} else {
(void)({ Value t256237; t256237 = ({ const Value t256240 = ({ const Value t256238 = call(G.room6_5359, undefined, nullptr, uint32_t(0)); ({ const Value t256239[] = {TX(4469)}; invoke(t256238, NM(2264), SITE(168804), t256239, uint32_t(1)); }); }); if (t256240.none()) goto L256236; ({ const Value t256241[] = {Value(0.0), Value((equal(d_99693, TX(2568)) ? 80.0 : (equal(d_99693, TX(780)) ? (-80.0) : 0.0)))}; invoke(t256240, NM(3867), SITE(168805), t256241, uint32_t(2)); }); }); L256236: t256237; });
}
return undefined;
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)w46, "townfolk.js:73 function"},
{(const void*)f142, "waterface.js:21 put5"},
{(const void*)f266, "road.js:18 road"},
{(const void*)w389, "road.js:192 function"},
{(const void*)w461, "roaddrivers.js:69 function"},
{(const void*)w506, "figure.js:159 function"},
{(const void*)f717, "moonsuit.js:8 wear"},
{(const void*)w825, "restplace.js:46 function"},
{(const void*)f846, "restplace.js:81 playground"},
{(const void*)w854, "stationlocal.js:52 function"},
{(const void*)w1081, "stationwild.js:24 function"},
{(const void*)w1195, "stationwild.js:65 function"},
{(const void*)g1210, "stationrest.js:49 function"}, {(const void*)w1210, "stationrest.js:49 function"},
{(const void*)g1294, "stationmoonrest.js:30 function"}, {(const void*)w1294, "stationmoonrest.js:30 function"},
{(const void*)g1342, "stationmoon.js:9 bound"}, {(const void*)w1342, "stationmoon.js:9 bound"},
{(const void*)w1405, "stationmoon.js:33 function"},
{(const void*)f1417, "stationway.js:18 solids"},
{(const void*)f1520, "carpipes.js:43 line8"},
{(const void*)f1531, "carart.js:1193 cut3"},
{(const void*)w1566, "carart.js:1289 function"},
{(const void*)w1575, "carart.js:1296 function"},
{(const void*)f1694, "clouds.js:257 top2"},
{(const void*)w1697, "weather.js:162 function"},
{(const void*)w1807, "roadpaint.js:36 function"},
{(const void*)f1906, "light.js:160 finely"},
{(const void*)w2032, "roadview.js:468 r"},
{(const void*)w2128, "roadview.js:659 function"},
{(const void*)w2262, "roadview.js:735 function"},
{(const void*)w2341, "nevadaview.js:112 function"},
{(const void*)f2356, "nevadaview.js:130 flush2"},
{(const void*)w2417, "nevadaland.js:115 function"},
{(const void*)w2421, "nevadaland.js:125 function"},
{(const void*)f2437, "nevadaland.js:152 stripFronts"},
{(const void*)w2450, "nevadaland.js:165 function"},
{(const void*)f2465, "nevadacanyon.js:43 f3"},
{(const void*)w2479, "nevadacity.js:127 function"},
{(const void*)w2645, "asiaview.js:121 function"},
{(const void*)w2826, "floridaview.js:214 function"},
{(const void*)w2850, "floridaview.js:339 function"},
{(const void*)f2946, "moontown.js:146 lanterns"},
{(const void*)f2987, "mooncity.js:78 house4"},
{(const void*)w3002, "mooncity.js:100 function"},
{(const void*)f3120, "mooncity.js:228 streetGlass"},
{(const void*)w3219, "mooncars.js:31 function"},
{(const void*)f3240, "dreamview.js:36 r"},
{(const void*)f3286, "japankit.js:126 y"},
{(const void*)f3343, "japantokyo.js:72 leg3"},
{(const void*)f3349, "japantokyo.js:91 shopfront2"},
{(const void*)f3379, "japantokyo.js:141 oldshop_"}, {(const void*)w3379, "japantokyo.js:141 oldshop_"},
{(const void*)f3445, "japantokyo.js:232 overCity"}, {(const void*)w3445, "japantokyo.js:232 overCity"},
{(const void*)w3447, "japantokyo.js:232 function"},
{(const void*)w3474, "japansights.js:21 function"},
{(const void*)f3492, "japansights.js:58 zojo"}, {(const void*)w3492, "japansights.js:58 zojo"},
{(const void*)w3531, "japanroad.js:17 function"},
{(const void*)w3540, "japanlittles.js:23 function"},
{(const void*)w3610, "coarse.js:77 function"},
{(const void*)f3652, "bridges.js:10 marks3"},
{(const void*)f3666, "bridges.js:35 stream4"},
{(const void*)f3699, "sites.js:140 glider"},
{(const void*)w3744, "mend.js:25 function"},
{(const void*)f3765, "form3.js:17 solid3"},
{(const void*)w3771, "form3.js:26 function"},
{(const void*)f3776, "form3.js:44 depth"},
{(const void*)f3829, "form3.js:138 P32"},
{(const void*)w4073, "wetland.js:16 function"},
{(const void*)w4233, "solid.js:72 function"},
{(const void*)w4303, "traffic.js:27 function"},
{(const void*)f4493, "rival.js:29 speed"},
{(const void*)w4563, "builder.js:117 function"},
{(const void*)w4602, "builder.js:40 engine"},
{(const void*)f4666, "career.js:238 needs"}, {(const void*)w4666, "career.js:238 needs"},
{(const void*)w4669, "career.js:248 decide"},
{(const void*)w4694, "career.js:341 function"},
{(const void*)w4746, "career.js:610 run7"},
{(const void*)w4763, "career.js:670 function"},
{(const void*)w5057, "shopollie.js:89 function"},
{(const void*)w5176, "shophome.js:64 function"},
{(const void*)w5242, "shopshed.js:136 view"},
{(const void*)w5292, "shopshed.js:208 at"},
{(const void*)w5294, "shopshed.js:208 function"},
{(const void*)f5338, "shopshed.js:257 landed"}, {(const void*)w5338, "shopshed.js:257 landed"},
{(const void*)w5361, "shopshed.js:272 function"},
{(const void*)w5411, "shoppaint.js:47 function"},
{(const void*)w5432, "shopacts.js:36 at"},
{(const void*)w5454, "shopacts.js:56 function"},
{(const void*)f5459, "shopacts.js:63 engineOut"}, {(const void*)w5459, "shopacts.js:63 engineOut"},
{(const void*)w5601, "shopbig.js:34 function"},
{(const void*)w5612, "shopbig.js:43 function"},
{(const void*)f5692, "main.js:385 front5"},
{(const void*)w5796, "noise.js:2 clamp"},
{(const void*)w5853, "motion.js:138 tail"},
{(const void*)w6056, "dials2.js:204 max"},
{(const void*)w6072, "dials2.js:247 function"},
{(const void*)w6198, "dials.js:79 weave"},
{(const void*)w6277, "dials.js:272 live"},
{(const void*)w6328, "dials.js:360 pos"},
{(const void*)w6370, "dials.js:399 live"},
{(const void*)w6493, "water.js:51 make"},
{(const void*)w6499, "water.js:60 list"},
{(const void*)w6540, "germanyview.js:82 wake"},
{(const void*)f6691, "alpsview.js:63 way2"},
{(const void*)w6719, "alpsview.js:121 kid"},
{(const void*)w6871, "germanyland.js:26 fruit"},
{(const void*)w7042, "europe.js:34 species"},
{(const void*)w7066, "roadfine.js:6 function"},
{(const void*)w7133, "roaddrivers.js:80 constructor"},
{(const void*)f7181, "roadfast.js:81 reach6"},
{(const void*)w7285, "roadhand.js:42 near"},
{(const void*)w7420, "figure.js:69 cry"},
{(const void*)w7498, "fauna.js:49 kind"},
{(const void*)w7520, "wildkin.js:25 function"},
{(const void*)w7612, "roadyard.js:60 step"},
{(const void*)w7616, "roadyard.js:66 function"},
{(const void*)f7717, "roadstop.js:173 on13"},
{(const void*)w7734, "restplace.js:55 low2"},
{(const void*)w7743, "stationlocal.js:9 function"},
{(const void*)g7807, "stationplays.js:75 function"}, {(const void*)w7807, "stationplays.js:75 function"},
{(const void*)w7885, "stationplays.js:121 function"},
{(const void*)w7893, "stationmoon.js:6 moonFits"},
{(const void*)f7969, "stationlife.js:114 shut3"},
{(const void*)w7976, "stationlife.js:128 step"},
{(const void*)w8054, "stationlife.js:216 pieces"},
{(const void*)f8182, "roadherd.js:40 see3"},
{(const void*)w8260, "carart.js:1166 function"},
{(const void*)w8345, "shopthings.js:1 fires"},
{(const void*)w8357, "shopthings.js:1 mix"},
{(const void*)f8424, "roadage.js:88 line8"}, {(const void*)w8424, "roadage.js:88 line8"},
{(const void*)f8433, "roadage.js:92 someLane"}, {(const void*)w8433, "roadage.js:92 someLane"},
{(const void*)w8471, "roadage.js:156 bumps"},
{(const void*)w8502, "cloudpaint.js:119 arc"},
{(const void*)w8528, "cloudpaint.js:169 function"},
{(const void*)w8531, "cloudpaint.js:175 deck"},
{(const void*)w8630, "wild.js:56 chair"},
{(const void*)f8724, "weatherview.js:83 some2"}, {(const void*)w8724, "weatherview.js:83 some2"},
{(const void*)w8739, "weatherview.js:114 mirror"},
{(const void*)w8785, "shopthings.js:39 fade"},
{(const void*)w8922, "outside.js:11 pipesOf2"},
{(const void*)w9003, "stills.js:32 fill"},
{(const void*)w9006, "shelter.js:11 function"},
{(const void*)w9234, "alpsland.js:80 wet3"},
{(const void*)w9268, "alpslittles.js:4 snowy3"},
{(const void*)w9293, "alpslittles.js:45 wrestling"},
{(const void*)w9302, "alpslittles.js:58 roped"},
{(const void*)w9330, "alps.js:35 species"},
{(const void*)w9350, "tow.js:7 ready5"},
{(const void*)w9415, "nevadaview.js:188 crater"},
{(const void*)w9447, "nevadaview.js:249 cowboy"},
{(const void*)w9448, "nevadaview.js:251 rider4"},
{(const void*)w9463, "nevadaview.js:268 coyote"},
{(const void*)w9504, "nevadaview.js:340 room"},
{(const void*)w9510, "nevadaview.js:343 roof"},
{(const void*)w9604, "nevadaregions.js:37 function"},
{(const void*)w9605, "nevadaregions.js:40 species"},
{(const void*)w9612, "nevadaregions.js:65 species"},
{(const void*)w9823, "nevadalittles.js:55 guitar"},
{(const void*)w9850, "nevadalittles.js:93 skaters"},
{(const void*)f9972, "nevadacity.js:78 big3"},
{(const void*)f10026, "africaplants.js:9 h4"},
{(const void*)w10068, "africaplants.js:32 fever"},
{(const void*)w10099, "africalittles.js:18 can2"},
{(const void*)w10140, "africalittles.js:48 leopard"},
{(const void*)w10170, "africalittles.js:73 fireside"},
{(const void*)w10236, "africaview.js:38 windpump"},
{(const void*)w10412, "asiaview.js:19 tube4"},
{(const void*)f10427, "asiaview.js:42 X"},
{(const void*)w10513, "asiaview.js:306 noodles"},
{(const void*)w10525, "asiaview.js:325 buffalo"},
{(const void*)w10534, "asiaview.js:340 elephant"},
{(const void*)w10555, "asiaview.js:407 function"},
{(const void*)w10605, "asiaplaces.js:170 hallgate"},
{(const void*)w10638, "asiaplaces.js:201 function"},
{(const void*)f10642, "asiaplaces.js:203 ring5"},
{(const void*)w10673, "asiaplaces.js:247 function"},
{(const void*)w10689, "africaplaces.js:17 roll"},
{(const void*)f10759, "africaplaces.js:176 teeth"},
{(const void*)f10773, "africaplaces.js:194 f3"},
{(const void*)w10909, "asiabazaar.js:40 isTown"},
{(const void*)w10940, "asiabazaar.js:80 regions7"},
{(const void*)w10956, "asia.js:18 clouds"},
{(const void*)w10976, "asia.js:76 species"},
{(const void*)w11016, "floridaview.js:31 slashpine"},
{(const void*)w11109, "floridaview.js:226 function"},
{(const void*)w11113, "floridaview.js:231 beachcart"},
{(const void*)w11121, "floridaview.js:239 function"},
{(const void*)w11222, "floridaplaces.js:149 regatta"},
{(const void*)w11231, "floridaplaces.js:158 function"},
{(const void*)w11316, "floridaplaces.js:238 function"},
{(const void*)f11318, "floridaplaces.js:240 t"},
{(const void*)w11465, "grains.js:4 fresh"},
{(const void*)w11469, "moonlock.js:13 lock"},
{(const void*)w11529, "moonstamp.js:54 slab"},
{(const void*)w11737, "moonsky.js:62 dot"},
{(const void*)w11769, "moonlockview.js:73 quadOf"},
{(const void*)w11840, "moonstation.js:72 roof"},
{(const void*)w11865, "dreamview.js:52 veil2"},
{(const void*)w11873, "dreamview.js:103 lander"},
{(const void*)w12078, "japantokyo.js:230 setHall"},
{(const void*)w12099, "japansights.js:14 pole"},
{(const void*)w12231, "japanlittles.js:60 dogwalk"},
{(const void*)w12250, "japanlittles.js:79 monkwalk"},
{(const void*)w12392, "japan.js:86 species"},
{(const void*)w12394, "japan.js:91 function"},
{(const void*)w12404, "track.js:16 back"},
{(const void*)w12412, "mould.js:7 colourOf"},
{(const void*)f12434, "stamps.js:28 put5"},
{(const void*)w12855, "moon.js:149 function"},
{(const void*)w12965, "form3.js:95 function"},
{(const void*)w13148, "scene.js:98 function"},
{(const void*)w13168, "scene.js:112 function"},
{(const void*)f13213, "scene.js:151 lift6"},
{(const void*)w13230, "scene.js:176 wooded"},
{(const void*)f13231, "scene.js:178 r"},
{(const void*)w13445, "traffic.js:126 nose"},
{(const void*)w13595, "traffic.js:401 back"},
{(const void*)w13640, "traffic.js:469 nose"},
{(const void*)w13675, "traffic.js:517 nose"},
{(const void*)w13772, "traffic.js:670 nose"},
{(const void*)w13786, "eight.js:12 function"},
{(const void*)w13823, "eight.js:352 dash"},
{(const void*)w13859, "young.js:5 function"},
{(const void*)w13933, "young.js:457 front"},
{(const void*)w13942, "young.js:525 dash"},
{(const void*)w14045, "icons.js:4 function"},
{(const void*)w14093, "icons.js:402 front"},
{(const void*)w14131, "cars3.js:62 front"},
{(const void*)w14288, "hoods.js:72 draw"},
{(const void*)w14290, "hoods.js:74 draw"},
{(const void*)w14301, "hoods.js:88 draw"},
{(const void*)w14326, "out.js:6 unit"},
{(const void*)w14464, "moonview.js:8 draw"},
{(const void*)w14534, "sunmap.js:23 function"},
{(const void*)w14622, "view.js:68 function"},
{(const void*)w14688, "clocks.js:62 on"},
{(const void*)w14768, "clocks.js:326 glowOf2"},
{(const void*)f14868, "eight.js:94 tube7"},
{(const void*)w14955, "glass.js:21 function"},
{(const void*)w15024, "scene.js:156 apart3"},
{(const void*)w15090, "scene.js:403 function"},
{(const void*)w15244, "strip.js:13 setCar"},
{(const void*)w15254, "strip.js:23 function"},
{(const void*)w15255, "strip.js:26 broken"},
{(const void*)f15264, "strip.js:53 gate3"},
{(const void*)w15273, "strip.js:82 function"},
{(const void*)w15351, "garage.js:63 function"},
{(const void*)w15378, "crowd.js:24 lim2"},
{(const void*)w15455, "crowd.js:256 function"},
{(const void*)w15461, "crowd.js:264 function"},
{(const void*)w15521, "surroundlife.js:41 function"},
{(const void*)w15536, "surroundlife.js:57 function"},
{(const void*)w15565, "surroundlife.js:88 function"},
{(const void*)w15631, "surroundlife.js:158 function"},
{(const void*)w15643, "surroundlife.js:170 function"},
{(const void*)w15661, "surroundlife.js:190 function"},
{(const void*)w15689, "surroundlife.js:208 function"},
{(const void*)w15705, "surroundlife.js:211 function"},
{(const void*)w15785, "surround.js:108 function"},
{(const void*)w15808, "surround.js:133 function"},
{(const void*)w15813, "surround.js:138 function"},
{(const void*)w15844, "surround.js:164 function"},
{(const void*)w15895, "surround.js:229 function"},
{(const void*)w16120, "announcer.js:70 function"},
{(const void*)w16145, "stage.js:24 function"},
{(const void*)w16168, "stage.js:75 plan"},
{(const void*)w16249, "venue.js:68 function"},
{(const void*)f16401, "tour.js:177 wide_"},
{(const void*)w16467, "pad.js:49 function"},
{(const void*)w16473, "pad.js:63 function"},
{(const void*)w16552, "career.js:212 bodyBill"},
{(const void*)w16735, "career.js:522 function"},
{(const void*)w16754, "career.js:541 unhorn"},
{(const void*)w16938, "career.js:939 function"},
{(const void*)w17014, "careerrun.js:37 lands"},
{(const void*)w17089, "shoprudy.js:67 function"},
{(const void*)w17374, "shopollie.js:186 function"},
{(const void*)w17415, "shopdrive.js:1 HALF"},
{(const void*)w17463, "shopdrive.js:66 function"},
{(const void*)w17483, "shophome.js:25 function"},
{(const void*)w17493, "shophome.js:31 chest2"},
{(const void*)w17711, "shopshed.js:154 ghost"},
{(const void*)w17839, "shoplife.js:36 function"},
{(const void*)w17942, "shopsound.js:20 constructor"},
{(const void*)w17954, "shopsound.js:30 new_"},
{(const void*)w18046, "shop.js:83 hang"},
{(const void*)w18120, "shopview.js:37 function"},
{(const void*)w18150, "shopdeal.js:42 function"},
{(const void*)w18249, "firstplaces.js:7 st"},
{(const void*)w18371, "firstevening.js:52 sleep"},
{(const void*)w18422, "firstevening.js:161 function"},
{(const void*)w18481, "tin.js:43 function"},
{(const void*)w18551, "lastweek.js:55 function"},
{(const void*)w18625, "weekcard.js:88 live"},
{(const void*)w18781, "weekcard.js:186 function"},
{(const void*)w18915, "careerview.js:187 function"},
{(const void*)w18916, "careerview.js:187 function"},
{(const void*)w18921, "careerview.js:188 function"},
{(const void*)w18964, "careerview.js:239 function"},
{(const void*)w19017, "main.js:115 fitted"},
{(const void*)w19098, "main.js:247 function"},
{(const void*)w19111, "main.js:259 muchKey"},
{(const void*)w19182, "main.js:332 function"},
{(const void*)w19229, "main.js:365 function"},
{(const void*)w19246, "main.js:387 function"},
{(const void*)w19259, "main.js:406 key"},
{(const void*)w19348, "main.js:445 nav"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
