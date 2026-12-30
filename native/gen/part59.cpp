#include "game.hpp"
// gust 9509
Value f61(Value s2_7417, double n3_7418, double way3_7419, double seed2_7420, Value f3_7421) { Globals& G = *now_; 
{ Box* j_7422 = box(Value(0.0));
for (bool t557 = false;; t557 = true) { if (t557) { j_7422 = box(j_7422->v); (j_7422->v = Value((num(j_7422->v) + 1.0)));
 } if (!less(j_7422->v, Value(n3_7418), 0)) break;
{
double pace5_7423 = (0.72 + (0.56 * num(({ const Value t558[] = {Value(seed2_7420), j_7422->v, Value(1.0)}; call(G.hash_224, undefined, t558, uint32_t(3)); })))); Value p_7424 = ({ double t562 = ({ double t560 = (num(s2_7417) * pace5_7423); (t560 / (way3_7419 * (0.85 + (0.4 * num(({ const Value t559[] = {Value(seed2_7420), j_7422->v, Value(2.0)}; call(G.hash_224, undefined, t559, uint32_t(3)); })))))); }); add(Value(t562), ({ const Value t561[] = {Value(seed2_7420), j_7422->v, Value(3.0)}; call(G.hash_224, undefined, t561, uint32_t(3)); })); }); double k_7425 = std::floor(num(p_7424));
(void)({ const Value t563[] = {Value((num(p_7424) - k_7425)), Value(pace5_7423), Value(function(w62, "", 1, {Value(seed2_7420), Value(reinterpret_cast<uint64_t>(j_7422), 0), Value(k_7425)}, 2)), j_7422->v}; call(f3_7421, undefined, t563, uint32_t(4)); });
}
} }
return undefined;
}
// r 10760
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_8210 = c.fn->held_()[0]; Box* g_8213 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_8228 = c[0]; 
return ({ const Value t1771[] = {sd_8210, add(Value(1651.0), q2_8228), g_8213->v}; call(G.hash_224, undefined, t1771, uint32_t(3)); });
}
// trend 19070
Value w307(const Call& c) { (void)c;   Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_9493 = c.fn->held_()[1]; Box* peak3_9500 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_9553 = c.fn->held_()[3]; const Value Hb_9494 = c.fn->held_()[4];  Value x2_9558 = c[0]; 
return (less(x2_9558, top2_9501->v, 0) ? f305(x2_9558, Ha_9493, peak3_9500, top2_9501, run9_9553) : f306(x2_9558, Hb_9494, peak3_9500, top2_9501, run9_9553));
}
// function 19645
Value w451(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_10078 = c.fn->held_()[0]; const Value E2_10079 = c.fn->held_()[1]; const double e_10070 = num(c.fn->held_()[2]); const double lst_10073 = num(c.fn->held_()[3]); const double lat2_10053 = num(c.fn->held_()[4]);  const Value t5348 = listOf(c[0]); Value name_10092 = element(t5348, 0.0); Value col_10093 = element(t5348, 1.0); Value mag_10094 = element(t5348, 2.0); Value o_10095 = tail(t5348, 3); 
Value p_10096 = ({ const Value t5349[] = {o_10095}; call(orbit_10078, undefined, t5349, uint32_t(1)); }); double x_10097 = ({ Value t5350 = element(p_10096, 0.0); (num(t5350) - num(element(E2_10079, 0.0))); }); double y__10098 = ({ Value t5351 = element(p_10096, 1.0); (num(t5351) - num(element(E2_10079, 1.0))); }); Value z_10099 = element(p_10096, 2.0); double far7_10100 = Jhypot({x_10097, y__10098, num(z_10099)}); double l_10101 = std::atan2(y__10098, x_10097); double b_10102 = std::asin((num(z_10099) / far7_10100)); double pr_10103 = std::atan2(((std::sin(l_10101) * std::cos(e_10070)) - (std::tan(b_10102) * std::sin(e_10070))), std::cos(l_10101)); double pd_10104 = std::asin(((std::sin(b_10102) * std::cos(e_10070)) + ((std::cos(b_10102) * std::sin(e_10070)) * std::sin(l_10101))));
return ({ Obj* t5352 = object(4); t5352->put(NM(64), name_10092); t5352->put(NM(173), col_10093); t5352->put(NM(516), (equal(name_10092, TX(202)) ? mag_10094 : add(mag_10094, Value((5.0 * std::log10((num(element(p_10096, 3.0)) * far7_10100))))))); copyInto(t5352, ({ const Value t5353[] = {Value((lst_10073 - pr_10103)), Value(pd_10104), Value(lat2_10053)}; call(G.altaz_670, undefined, t5353, uint32_t(3)); })); Value{t5352}; });
}
// stand 20184
Value f472(Value k_10280, Value rear2_10281, Value s2_10282, Value dir_10283, Value H6_10284) { 
const Value t5833 = f470(k_10280, rear2_10281); needObject(t5833); Value parts4_10285 = get(t5833, NM(531), SITE(3762)); Value mid5_10286 = get(t5833, NM(553), SITE(3763)); const Value t5834 = listOf(parts4_10285); Value q2_10288 = element(t5834, 0.0); Value r_10289 = element(t5834, 1.0);
const Value t5835 = listOf(f474(get(q2_10288, NM(4), SITE(3764)), undefined)); Value xa_10292 = element(t5835, 0.0); Value xb_10293 = element(t5835, 1.0); const Value t5841 = listOf(({ Value t5838 = f473(xa_10292, s2_10282, dir_10283, mid5_10286); Value t5839 = ({ const Value t5836[] = {f473(xa_10292, s2_10282, dir_10283, mid5_10286)}; call(H6_10284, undefined, t5836, uint32_t(1)); }); Value t5840 = f473(xb_10293, s2_10282, dir_10283, mid5_10286); f476(t5838, t5839, t5840, ({ const Value t5837[] = {f473(xb_10293, s2_10282, dir_10283, mid5_10286)}; call(H6_10284, undefined, t5837, uint32_t(1)); })); })); Value g_10294 = element(t5841, 0.0); Value y_10295 = element(t5841, 1.0); Value out10_10296 = listed({made(SHAPE(77), {q2_10288, f473(Value(0.0), s2_10282, dir_10283, mid5_10286), ({ const Value t5842[] = {f473(Value(0.0), s2_10282, dir_10283, mid5_10286)}; call(y_10295, undefined, t5842, uint32_t(1)); }), Value(std::atan(num(g_10294)))})});
if (!truthy(r_10289)) {
return out10_10296;
}
Value Xp_10297 = f473(element(get(q2_10288, NM(436), SITE(3765)), 0.0), s2_10282, dir_10283, mid5_10286); Value hp_10298 = ({ const Value t5843[] = {Xp_10297}; call(y_10295, undefined, t5843, uint32_t(1)); }); Value w_10299 = ({ Value t5844 = get(r_10289, NM(4), SITE(3766)); f474(t5844, element(get(q2_10288, NM(436), SITE(3767)), 0.0)); }); Value Xw_10300 = f473(Value((num(({ Value t5845 = element(w_10299, 0.0); add(t5845, element(w_10299, 1.0)); })) / 2.0)), s2_10282, dir_10283, mid5_10286); const Value t5847 = listOf(f476(Xw_10300, ({ const Value t5846[] = {Xw_10300}; call(H6_10284, undefined, t5846, uint32_t(1)); }), Xp_10297, hp_10298)); Value g2_10301 = element(t5847, 0.0);
(void)({ const Value t5848 = out10_10296; ({ const Value t5849[] = {made(SHAPE(77), {r_10289, Xp_10297, hp_10298, Value(std::atan(num(g2_10301)))})}; invoke(t5848, NM(2), SITE(3768), t5849, uint32_t(1)); }); });
return out10_10296;
}
// pool4 20565
Value f491(double px3_10436, double py2_10437, double rx_10438, double ry_10439, Value col_10440, double A3_10441, Value c2_10426) { Globals& G = *now_; 
if ((A3_10441 < 0.01)) {
return undefined;
}
(void)({ const Value t6188 = c2_10426; invoke(t6188, NM(31), SITE(4113), nullptr, uint32_t(0)); });
(void)({ const Value t6189 = c2_10426; ({ const Value t6190[] = {Value(px3_10436), Value(py2_10437)}; invoke(t6189, NM(180), SITE(4114), t6190, uint32_t(2)); }); });
(void)({ const Value t6191 = c2_10426; ({ const Value t6192[] = {Value(1.0), Value((ry_10439 / rx_10438))}; invoke(t6191, NM(155), SITE(4115), t6192, uint32_t(2)); }); });
Value g_10442 = ({ const Value t6193 = c2_10426; ({ const Value t6194[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_10438)}; invoke(t6193, NM(42), SITE(4116), t6194, uint32_t(6)); }); });
(void)({ const Value t6195 = g_10442; ({ const Value t6196[] = {Value(0.0), ({ const Value t6197[] = {col_10440, Value(A3_10441)}; call(G.rgba_735, undefined, t6197, uint32_t(2)); })}; invoke(t6195, NM(43), SITE(4117), t6196, uint32_t(2)); }); });
(void)({ const Value t6198 = g_10442; ({ const Value t6199[] = {Value(0.45), ({ const Value t6200[] = {col_10440, Value((A3_10441 * 0.42))}; call(G.rgba_735, undefined, t6200, uint32_t(2)); })}; invoke(t6198, NM(43), SITE(4118), t6199, uint32_t(2)); }); });
(void)({ const Value t6201 = g_10442; ({ const Value t6202[] = {Value(1.0), ({ const Value t6203[] = {col_10440, Value(0.0)}; call(G.rgba_735, undefined, t6203, uint32_t(2)); })}; invoke(t6201, NM(43), SITE(4119), t6202, uint32_t(2)); }); });
(void)({ const Value t6204 = g_10442; set(c2_10426, NM(25), t6204, SITE(4120)); t6204; });
(void)({ const Value t6205 = c2_10426; ({ const Value t6206[] = {Value((-rx_10438)), Value((-rx_10438)), Value((rx_10438 * 2.0)), Value((rx_10438 * 2.0))}; invoke(t6205, NM(44), SITE(4121), t6206, uint32_t(4)); }); });
(void)({ const Value t6207 = c2_10426; invoke(t6207, NM(38), SITE(4122), nullptr, uint32_t(0)); });
return undefined;
}
// officer 20701
Value f494(Value c2_10492, Value X_10493, Value win3_10494, double w_10495, Value line8_10496, Value tone3_10497, Value look7_10498, Value time_10499) { Globals& G = *now_; 
Value vest_10500 = ((equal(look7_10498, TX(282)) || equal(look7_10498, TX(285))) ? TX(300) : TX(301)); double nod_10501 = (0.02 * std::sin((num(time_10499) * 1.3))); double top2_10502 = 1.46;
(void)({ const Value t6382 = line8_10496; set(c2_10492, NM(158), t6382, SITE(4271)); t6382; });
(void)({ const double t6383 = w_10495; set(c2_10492, NM(162), Value(t6383), SITE(4272)); t6383; });

(void)f495(listed({listed({add(X_10493, Value(0.12)), Value((-0.06))}), listed({add(X_10493, Value(0.1)), Value(0.42)}), listed({add(X_10493, Value(0.06)), Value(0.84)})}), 0.13, TX(302), c2_10492, line8_10496, w_10495, tone3_10497);
(void)f495(listed({listed({Value((num(X_10493) - 0.1)), Value((-0.06))}), listed({Value((num(X_10493) - 0.06)), Value(0.42)}), listed({X_10493, Value(0.84)})}), 0.13, TX(302), c2_10492, line8_10496, w_10495, tone3_10497);
(void)({ const Value t6384 = c2_10492; invoke(t6384, NM(159), SITE(4273), nullptr, uint32_t(0)); });
(void)({ const Value t6385 = c2_10492; ({ const Value t6386[] = {Value((num(X_10493) - 0.13)), Value(0.82)}; invoke(t6385, NM(166), SITE(4274), t6386, uint32_t(2)); }); });
(void)({ const Value t6387 = c2_10492; ({ const Value t6388[] = {add(X_10493, Value(0.16)), Value(0.82)}; invoke(t6387, NM(165), SITE(4275), t6388, uint32_t(2)); }); });
(void)({ const Value t6389 = c2_10492; ({ const Value t6390[] = {add(X_10493, Value(0.08)), Value(top2_10502)}; invoke(t6389, NM(165), SITE(4276), t6390, uint32_t(2)); }); });
(void)({ const Value t6391 = c2_10492; ({ const Value t6392[] = {Value((num(X_10493) - 0.16)), Value((top2_10502 - 0.02))}; invoke(t6391, NM(165), SITE(4277), t6392, uint32_t(2)); }); });
(void)({ const Value t6393 = c2_10492; invoke(t6393, NM(164), SITE(4278), nullptr, uint32_t(0)); });
(void)({ const Value t6395 = ({ const Value t6394[] = {vest_10500}; call(tone3_10497, undefined, t6394, uint32_t(1)); }); set(c2_10492, NM(25), t6395, SITE(4279)); t6395; });
(void)({ const Value t6396 = c2_10492; invoke(t6396, NM(161), SITE(4280), nullptr, uint32_t(0)); });
(void)({ const Value t6397 = line8_10496; set(c2_10492, NM(158), t6397, SITE(4281)); t6397; });
(void)({ const double t6398 = w_10495; set(c2_10492, NM(162), Value(t6398), SITE(4282)); t6398; });
(void)({ const Value t6399 = c2_10492; invoke(t6399, NM(163), SITE(4283), nullptr, uint32_t(0)); });
if (equal(vest_10500, TX(301))) {
{
(void)({ const Value t6401 = ({ const Value t6400[] = {TX(298)}; call(tone3_10497, undefined, t6400, uint32_t(1)); }); set(c2_10492, NM(25), t6401, SITE(4284)); t6401; });
(void)({ const Value t6402 = c2_10492; ({ const Value t6403[] = {Value((num(X_10493) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t6402, NM(44), SITE(4285), t6403, uint32_t(4)); }); });
}
}
(void)f495(listed({listed({Value((num(X_10493) - 0.04)), Value((top2_10502 - 0.09))}), listed({Value((num(X_10493) - 0.2)), Value(1.14)}), listed({Value((num(X_10493) - 0.4)), Value((1.18 + nod_10501))})}), 0.08, vest_10500, c2_10492, line8_10496, w_10495, tone3_10497);
(void)({ const Value t6405 = ({ const Value t6404[] = {TX(298)}; call(tone3_10497, undefined, t6404, uint32_t(1)); }); set(c2_10492, NM(25), t6405, SITE(4286)); t6405; });
(void)({ const Value t6406 = c2_10492; ({ const Value t6407[] = {Value((num(X_10493) - 0.5)), Value((1.17 + nod_10501)), Value(0.15), Value(0.1)}; invoke(t6406, NM(44), SITE(4287), t6407, uint32_t(4)); }); });
double hx7_10504 = (num(X_10493) - 0.12); double hy2_10505 = ((top2_10502 + 0.15) + nod_10501);
(void)({ const Value t6408 = c2_10492; invoke(t6408, NM(159), SITE(4288), nullptr, uint32_t(0)); });
(void)({ const Value t6409 = c2_10492; ({ const Value t6410[] = {Value(hx7_10504), Value(hy2_10505), Value(0.115), Value(0.0), Value(G.TAU13_710)}; invoke(t6409, NM(175), SITE(4289), t6410, uint32_t(5)); }); });
(void)({ const Value t6412 = ({ const Value t6411[] = {TX(303)}; call(tone3_10497, undefined, t6411, uint32_t(1)); }); set(c2_10492, NM(25), t6412, SITE(4290)); t6412; });
(void)({ const Value t6413 = c2_10492; invoke(t6413, NM(161), SITE(4291), nullptr, uint32_t(0)); });
(void)({ const double t6414 = (w_10495 * 0.8); set(c2_10492, NM(162), Value(t6414), SITE(4292)); t6414; });
(void)({ const Value t6415 = c2_10492; invoke(t6415, NM(163), SITE(4293), nullptr, uint32_t(0)); });
(void)({ const Value t6416 = c2_10492; invoke(t6416, NM(159), SITE(4294), nullptr, uint32_t(0)); });
if (equal(look7_10498, TX(282))) {
{
(void)({ const Value t6417 = c2_10492; ({ const Value t6418[] = {Value((hx7_10504 - 0.24)), Value((hy2_10505 + 0.05)), Value(0.46), Value(0.035)}; invoke(t6417, NM(214), SITE(4295), t6418, uint32_t(4)); }); });
(void)({ const Value t6419 = c2_10492; ({ const Value t6420[] = {Value((hx7_10504 + 0.1)), Value((hy2_10505 + 0.08))}; invoke(t6419, NM(166), SITE(4296), t6420, uint32_t(2)); }); });
(void)({ const Value t6421 = c2_10492; ({ const Value t6422[] = {Value((hx7_10504 + 0.07)), Value((hy2_10505 + 0.2))}; invoke(t6421, NM(165), SITE(4297), t6422, uint32_t(2)); }); });
(void)({ const Value t6423 = c2_10492; ({ const Value t6424[] = {Value((hx7_10504 - 0.1)), Value((hy2_10505 + 0.2))}; invoke(t6423, NM(165), SITE(4298), t6424, uint32_t(2)); }); });
(void)({ const Value t6425 = c2_10492; ({ const Value t6426[] = {Value((hx7_10504 - 0.12)), Value((hy2_10505 + 0.08))}; invoke(t6425, NM(165), SITE(4299), t6426, uint32_t(2)); }); });
(void)({ const Value t6427 = c2_10492; invoke(t6427, NM(164), SITE(4300), nullptr, uint32_t(0)); });
(void)({ const Value t6429 = ({ const Value t6428[] = {TX(304)}; call(tone3_10497, undefined, t6428, uint32_t(1)); }); set(c2_10492, NM(25), t6429, SITE(4301)); t6429; });
}
} else {
{
(void)({ const Value t6430 = c2_10492; ({ const Value t6431[] = {Value((hx7_10504 - 0.19)), Value((hy2_10505 + 0.04))}; invoke(t6430, NM(166), SITE(4302), t6431, uint32_t(2)); }); });
(void)({ const Value t6432 = c2_10492; ({ const Value t6433[] = {Value((hx7_10504 + 0.12)), Value((hy2_10505 + 0.05))}; invoke(t6432, NM(165), SITE(4303), t6433, uint32_t(2)); }); });
(void)({ const Value t6434 = c2_10492; ({ const Value t6435[] = {Value((hx7_10504 + 0.14)), Value((hy2_10505 + 0.15))}; invoke(t6434, NM(165), SITE(4304), t6435, uint32_t(2)); }); });
(void)({ const Value t6436 = c2_10492; ({ const Value t6437[] = {Value((hx7_10504 - 0.13)), Value((hy2_10505 + 0.17))}; invoke(t6436, NM(165), SITE(4305), t6437, uint32_t(2)); }); });
(void)({ const Value t6438 = c2_10492; invoke(t6438, NM(164), SITE(4306), nullptr, uint32_t(0)); });
(void)({ const Value t6440 = ({ const Value t6439[] = {(equal(look7_10498, TX(274)) ? TX(283) : TX(305))}; call(tone3_10497, undefined, t6439, uint32_t(1)); }); set(c2_10492, NM(25), t6440, SITE(4307)); t6440; });
}
}
(void)({ const Value t6441 = c2_10492; invoke(t6441, NM(161), SITE(4308), nullptr, uint32_t(0)); });
(void)({ const Value t6442 = c2_10492; invoke(t6442, NM(163), SITE(4309), nullptr, uint32_t(0)); });
(void)({ win3_10494; undefined; });
return undefined;
}
// pistol 25731
Value w595(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
(void)({ Value t7932 = listed({listed({x_10985, Value((num(y_10986) - 0.05))}), listed({add(x_10985, Value(0.01)), add(y_10986, Value(0.02))}), listed({add(x_10985, Value(0.17)), add(y_10986, Value(0.03))})}); f556(t7932, 0.045, ({ const Value t7931[] = {TX(376)}; call(tint4_10977, undefined, t7931, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// natural 28997
Value f742(Value o_11970, Value dry6_11971) { Globals& G = *now_; 
Value r_11972 = ({ const Value t11769[] = {element(o_11970, 0.0)}; call(G.lin_964, undefined, t11769, uint32_t(1)); }); Value g_11973 = ({ const Value t11770[] = {element(o_11970, 1.0)}; call(G.lin_964, undefined, t11770, uint32_t(1)); }); Value b_11974 = ({ const Value t11771[] = {element(o_11970, 2.0)}; call(G.lin_964, undefined, t11771, uint32_t(1)); }); double l_11975 = Jcbrt(({ double t11773 = ({ double t11772 = (0.4122214708 * num(r_11972)); (t11772 + (0.5363325363 * num(g_11973))); }); (t11773 + (0.0514459929 * num(b_11974))); })); double m3_11976 = Jcbrt(({ double t11775 = ({ double t11774 = (0.2119034982 * num(r_11972)); (t11774 + (0.6806995451 * num(g_11973))); }); (t11775 + (0.1073969566 * num(b_11974))); })); double s2_11977 = Jcbrt(({ double t11777 = ({ double t11776 = (0.0883024619 * num(r_11972)); (t11776 + (0.2817188376 * num(g_11973))); }); (t11777 + (0.6299787005 * num(b_11974))); }));
double L3_11978 = (((0.2104542553 * l_11975) + (0.793617785 * m3_11976)) - (0.0040720468 * s2_11977)); double A3_11979 = (((1.9779984951 * l_11975) - (2.428592205 * m3_11976)) + (0.4505937099 * s2_11977)); double B12_11980 = (((0.0259040371 * l_11975) + (0.7827717662 * m3_11976)) - (0.808675766 * s2_11977)); double C5_11981 = Jhypot(A3_11979, B12_11980);
if (((L3_11978 < 0.05) || (C5_11981 < 0.004))) {
return o_11970;
}
double h4_11982 = (std::atan2(B12_11980, A3_11979) / G.DEG_968);
if ((h4_11982 < 0.0)) {
(void)(h4_11982 = (h4_11982 + 360.0));
}
double green4_11983 = ({ Value t11780 = ({ const Value t11778[] = {Value(h4_11982), Value(102.0), Value(112.0)}; call(G.step_966, undefined, t11778, uint32_t(3)); }); (num(t11780) * (1.0 - num(({ const Value t11779[] = {Value(h4_11982), Value(152.0), Value(170.0)}; call(G.step_966, undefined, t11779, uint32_t(3)); })))); }); double wan_11984 = (truthy(dry6_11971) ? ({ Value t11783 = ({ const Value t11781[] = {Value(h4_11982), Value(66.0), Value(78.0)}; call(G.step_966, undefined, t11781, uint32_t(3)); }); (num(t11783) * (1.0 - num(({ const Value t11782[] = {Value(h4_11982), Value(102.0), Value(112.0)}; call(G.step_966, undefined, t11782, uint32_t(3)); })))); }) : 0.0);
if (((green4_11983 + wan_11984) < 0.002)) {
return o_11970;
}
double q2_11985 = (C5_11981 / L3_11978); double q22_11986 = ({ double t11786 = (q2_11985 + ((num(({ const Value t11784[] = {Value(q2_11985), Value(0.095), Value(0.42)}; call(G.knee_967, undefined, t11784, uint32_t(3)); })) - q2_11985) * green4_11983)); (t11786 + ((num(({ const Value t11785[] = {Value(q2_11985), Value(0.075), Value(0.45)}; call(G.knee_967, undefined, t11785, uint32_t(3)); })) - q2_11985) * wan_11984)); }); double h22_11987 = ((h4_11982 > 124.0) ? ({ double t11788 = h4_11982; (t11788 + (({ double t11787 = (124.0 + ((h4_11982 - 124.0) * 0.35)); (t11787 - h4_11982); }) * green4_11983)); }) : h4_11982); double a2_11988 = ((q22_11986 * L3_11978) * std::cos((h22_11987 * G.DEG_968))); double e_11989 = ((q22_11986 * L3_11978) * std::sin((h22_11987 * G.DEG_968)));
double l1_11990 = Jpow(((L3_11978 + (0.3963377774 * a2_11988)) + (0.2158037573 * e_11989)), 3.0); double m1_11991 = Jpow(((L3_11978 - (0.1055613458 * a2_11988)) - (0.0638541728 * e_11989)), 3.0); double s1_11992 = Jpow(((L3_11978 - (0.0894841775 * a2_11988)) - (1.291485548 * e_11989)), 3.0);
return listed({({ const Value t11789[] = {Value((((4.0767416621 * l1_11990) - (3.3077115913 * m1_11991)) + (0.2309699292 * s1_11992)))}; call(G.out2_965, undefined, t11789, uint32_t(1)); }), ({ const Value t11790[] = {Value(((((-1.2684380046) * l1_11990) + (2.6097574011 * m1_11991)) - (0.3413193965 * s1_11992)))}; call(G.out2_965, undefined, t11790, uint32_t(1)); }), ({ const Value t11791[] = {Value(((((-0.0041960863) * l1_11990) - (0.7034186147 * m1_11991)) + (1.707614701 * s1_11992)))}; call(G.out2_965, undefined, t11791, uint32_t(1)); })});
}
// function 29339
Value w754(const Call& c) { (void)c;   const Value c2_12032 = c.fn->held_()[0];   
return ({ const Value t11895 = c2_12032; invoke(t11895, NM(161), SITE(7630), nullptr, uint32_t(0)); });
}
// run9 30124
Value f800(Value z_12360, double al_12361, double w_12362, Value c2_12330, double n3_12344, Value XS_12343, Value PX_12335, Value PY_12336, Value world_12331, Value css12_12332, Value mark_12349) { 
(void)({ const Value t12713 = c2_12330; invoke(t12713, NM(159), SITE(8150), nullptr, uint32_t(0)); });
{ double q2_12363 = 0.0;
for (; (q2_12363 <= n3_12344); (q2_12363 = (q2_12363 + 1.0))) {
{
Value X_12364 = element(XS_12343, q2_12363); Value Z6_12365 = ({ const Value t12715[] = {X_12364}; call(z_12360, undefined, t12715, uint32_t(1)); });
(void)({ const Value t12716 = c2_12330; const Value t12717 = element(t12716, (truthy(q2_12363) ? TX(102) : TX(103))); ({ const Value t12718[] = {({ const Value t12719[] = {X_12364, Z6_12365}; call(PX_12335, undefined, t12719, uint32_t(2)); }), ({ const Value t12720[] = {({ const Value t12721 = world_12331; ({ const Value t12722[] = {X_12364}; invoke(t12721, NM(40), SITE(8151), t12722, uint32_t(1)); }); }), Z6_12365}; call(PY_12336, undefined, t12720, uint32_t(2)); })}; call(t12717, t12716, t12718, uint32_t(2)); }); });
}
} }
(void)({ const Value t12724 = ({ const Value t12723[] = {mark_12349, Value(al_12361)}; call(css12_12332, undefined, t12723, uint32_t(2)); }); set(c2_12330, NM(158), t12724, SITE(8152)); t12724; });
(void)({ const double t12725 = w_12362; set(c2_12330, NM(162), Value(t12725), SITE(8153)); t12725; });
(void)({ const Value t12726 = c2_12330; invoke(t12726, NM(163), SITE(8154), nullptr, uint32_t(0)); });
return undefined;
}
// tree 31020
Value f878(Value K_12716, Value B12_12717, Value name_12718, Value x_12719, Value h4_12720, Value n3_12721) { Globals& G = *now_; 
const Value t13429 = K_12716; needObject(t13429); Value c2_12722 = get(t13429, NM(128), SITE(8624)); Value css12_12723 = get(t13429, NM(233), SITE(8625)); Value mixc16_12724 = get(t13429, NM(234), SITE(8626)); Value L3_12725 = get(t13429, NM(171), SITE(8627)); Value land_12726 = get(t13429, NM(78), SITE(8628)); double T4_12727 = (num(h4_12720) * num(get(B12_12717, NM(235), SITE(8629)))); Value l_12728 = ({ const Value t13432 = ({ const bool t13431 = (T4_12727 > 40.0); !t13431 ? Value(t13431) : ({ Value t13430 = get(K_12716, NM(275), SITE(8630)); element(t13430, add(name_12718, TX(104))); }); }); truthy(t13432) ? t13432 : element(get(K_12716, NM(275), SITE(8631)), name_12718); }); Value g_12729 = element(l_12728, Jmod(num(n3_12721), num(lengthOf(l_12728, SITE(8632))))); Value X_12730 = ({ const Value t13433 = B12_12717; ({ const Value t13434[] = {x_12719}; invoke(t13433, NM(83), SITE(8633), t13434, uint32_t(1)); }); }); Value Y_12731 = ({ const Value t13435 = B12_12717; ({ const Value t13436[] = {Value(0.0), x_12719}; invoke(t13435, NM(241), SITE(8634), t13436, uint32_t(2)); }); }); Value gold_12732 = ({ Value t13438; t13438 = ({ const Value t13439 = get(land_12726, NM(896), SITE(8635)); if (t13439.none()) goto L13437; element(t13439, name_12718); }); L13437: t13438; }); Value stem2_12735 = ({ const Value t13447 = ({ const Value t13446 = ({ Value t13441; t13441 = ({ const Value t13442 = get(get(get(K_12716, NM(119), SITE(8636)), NM(78), SITE(8637)), NM(897), SITE(8638)); if (t13442.none()) goto L13440; element(t13442, name_12718); }); L13440: t13441; }); truthy(t13446) ? t13446 : ({ Value t13444; t13444 = ({ const Value t13445 = get(get(get(K_12716, NM(119), SITE(8639)), NM(78), SITE(8640)), NM(898), SITE(8641)); if (t13445.none()) goto L13443; element(t13445, name_12718); }); L13443: t13444; }); }); truthy(t13447) ? t13447 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t13448 = gold_12732; !truthy(t13448) ? t13448 : Value(less(get(K_12716, NM(276), SITE(8642)), Value(0.5), 1)); }))) {
{
Value wood4_12747 = f880(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_12723, L3_12725, mixc16_12724); Value q2_12748 = ({ Value t13449 = get(get(K_12716, NM(275), SITE(8643)), NM(276), SITE(8644)); element(t13449, Jmod(num(n3_12721), num(lengthOf(get(get(K_12716, NM(275), SITE(8645)), NM(276), SITE(8646)), SITE(8647))))); });
for (Walk t13450(listed({Value(0.0), Value(1.0)})); t13450.next();) { Value pass2_12749 = t13450.now();
{
(void)({ const Value t13451 = c2_12722; invoke(t13451, NM(159), SITE(8648), nullptr, uint32_t(0)); });
for (Walk t13452(q2_12748); t13452.next();) { const Value t13453 = listOf(t13452.now()); Value a2_12750 = element(t13453, 0.0); Value b_12751 = element(t13453, 1.0); Value e_12752 = element(t13453, 2.0); Value f3_12753 = element(t13453, 3.0); Value deep4_12754 = element(t13453, 4.0);
{
if (!equal(Value((less(deep4_12754, Value(2.0), 1) ? 0.0 : 1.0)), pass2_12749)) {
continue;
}
(void)({ const Value t13454 = c2_12722; ({ const Value t13455[] = {add(X_12730, Value((num(a2_12750) * T4_12727))), Value((num(Y_12731) - (num(b_12751) * T4_12727)))}; invoke(t13454, NM(166), SITE(8649), t13455, uint32_t(2)); }); });
(void)({ const Value t13456 = c2_12722; ({ const Value t13457[] = {add(X_12730, Value((num(e_12752) * T4_12727))), Value((num(Y_12731) - (num(f3_12753) * T4_12727)))}; invoke(t13456, NM(165), SITE(8650), t13457, uint32_t(2)); }); });
}
}
(void)({ const Value t13458 = TX(82); set(c2_12722, NM(157), t13458, SITE(8651)); t13458; });
(void)({ const Value t13459 = wood4_12747; set(c2_12722, NM(158), t13459, SITE(8652)); t13459; });
(void)({ const Value t13462 = (truthy(pass2_12749) ? ({ const Value t13460[] = {Value((T4_12727 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_220, undefined, t13460, uint32_t(3)); }) : ({ const Value t13461[] = {Value((T4_12727 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_220, undefined, t13461, uint32_t(3)); })); set(c2_12722, NM(162), t13462, SITE(8653)); t13462; });
(void)({ const Value t13463 = c2_12722; invoke(t13463, NM(163), SITE(8654), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13464 = c2_12722; invoke(t13464, NM(159), SITE(8655), nullptr, uint32_t(0)); });
(void)({ const Value t13465 = q2_12748; ({ const Value t13466[] = {Value(function(w881, "", 2, {c2_12722, X_12730, Value(T4_12727), Y_12731}, 2))}; invoke(t13465, NM(21), SITE(8656), t13466, uint32_t(1)); }); });
(void)({ const Value t13468 = ({ const Value t13467[] = {Value((T4_12727 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_220, undefined, t13467, uint32_t(3)); }); set(c2_12722, NM(162), t13468, SITE(8657)); t13468; });
(void)({ const Value t13469 = c2_12722; invoke(t13469, NM(163), SITE(8658), nullptr, uint32_t(0)); });
(void)({ const Value t13470 = TX(666); set(c2_12722, NM(157), t13470, SITE(8659)); t13470; });
return undefined;
}
}
Value leaf4_12736 = ({ const Value t13472 = ({ const Value t13471 = element(get(land_12726, NM(851), SITE(8660)), name_12718); truthy(t13471) ? t13471 : get(get(land_12726, NM(851), SITE(8661)), NM(15), SITE(8662)); }); truthy(t13472) ? t13472 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_12732)) {
(void)(leaf4_12736 = ({ const Value t13473[] = {leaf4_12736, gold_12732, Value((0.5 * num(get(K_12716, NM(280), SITE(8663)))))}; call(mixc16_12724, undefined, t13473, uint32_t(3)); }));
}
Value paint4_12737 = f879(({ const Value t13474 = K_12716; ({ const Value t13475[] = {({ const Value t13476 = L3_12725; ({ const Value t13477[] = {leaf4_12736}; invoke(t13476, NM(267), SITE(8664), t13477, uint32_t(1)); }); }), Value(0.45)}; invoke(t13474, NM(281), SITE(8665), t13475, uint32_t(2)); }); }), mixc16_12724, L3_12725);
(void)f882(listed({g_12729}), paint4_12737, MISSING, c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723);
if (truthy(({ const bool t13478 = less(get(K_12716, NM(332), SITE(8666)), Value(0.2), 1); !t13478 ? Value(t13478) : get(g_12729, NM(243), SITE(8667)); }))) {
(void)({ Value t13481 = get(g_12729, NM(243), SITE(8668)); Value t13482 = ({ const Value t13479[] = {get(L3_12725, NM(78), SITE(8669)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13480 = (0.2 + (0.16 * num(get(L3_12725, NM(325), SITE(8670))))); (t13480 + (0.64 * num(get(L3_12725, NM(263), SITE(8671))))); }))}; call(mixc16_12724, undefined, t13479, uint32_t(3)); }); f882(t13481, t13482, (0.85 * num(get(K_12716, NM(332), SITE(8672)))), c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723); });
}
(void)({ Value t13489 = ({ const Value t13486 = get(g_12729, NM(621), SITE(8673)); truthy(t13486) ? t13486 : (truthy(get(g_12729, NM(209), SITE(8675))) ? listed({get(g_12729, NM(209), SITE(8674))}) : (less(({ const Value t13485[] = {g_12729}; call(G.low2_1094, undefined, t13485, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t13483[] = {g_12729}; call(G.low2_1094, undefined, t13483, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t13484[] = {g_12729}; call(G.low2_1094, undefined, t13484, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f882(t13489, f879(({ const Value t13487 = L3_12725; ({ const Value t13488[] = {stem2_12735}; invoke(t13487, NM(267), SITE(8676), t13488, uint32_t(1)); }); }), mixc16_12724, L3_12725), MISSING, c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723); });
(void)({ const Value t13490 = c2_12722; invoke(t13490, NM(159), SITE(8677), nullptr, uint32_t(0)); });
(void)({ const Value t13491 = K_12716; ({ const Value t13492[] = {c2_12722, g_12729, X_12730, Y_12731, Value(T4_12727)}; invoke(t13491, NM(278), SITE(8678), t13492, uint32_t(5)); }); });
(void)({ const Value t13493 = get(K_12716, NM(239), SITE(8679)); set(c2_12722, NM(158), t13493, SITE(8680)); t13493; });
(void)({ const double t13494 = 0.7; set(c2_12722, NM(162), Value(t13494), SITE(8681)); t13494; });
(void)({ const Value t13495 = c2_12722; invoke(t13495, NM(31), SITE(8682), nullptr, uint32_t(0)); });
(void)({ const Value t13496 = c2_12722; const Value t13498 = get(t13496, NM(45), SITE(8683)); const double t13499 = (num(t13498) * 0.35); set(t13496, NM(45), Value(t13499), SITE(8684)); t13499; });
(void)({ const Value t13500 = c2_12722; invoke(t13500, NM(163), SITE(8685), nullptr, uint32_t(0)); });
(void)({ const Value t13501 = c2_12722; invoke(t13501, NM(38), SITE(8686), nullptr, uint32_t(0)); });
Value w_12739 = ({ const Value t13502[] = {name_12718, g_12729}; call(G.workOf_376, undefined, t13502, uint32_t(2)); });
if (!truthy(w_12739)) {
return undefined;
}
double day17_12740 = (0.28 + (0.72 * num(get(L3_12725, NM(263), SITE(8687))))); double k_12741 = (less(get(L3_12725, NM(84), SITE(8688)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_12742 = ({ const Value t13503[] = {Value((0.45 + (0.55 * ({ Value t13505 = get(L3_12725, NM(262), SITE(8689)); Jmax(num(t13505), ({ const double t13504 = (0.7 * num(get(L3_12725, NM(282), SITE(8690)))); truthy(t13504) ? t13504 : 0.0; })); }))))}; call(G.clamp4_220, undefined, t13503, uint32_t(1)); }); Value BLACK22_12743 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_12744 = ({ const Value t13506[] = {paint4_12737, ({ const Value t13507[] = {({ const Value t13508 = L3_12725; ({ const Value t13509[] = {leaf4_12736}; invoke(t13508, NM(204), SITE(8691), t13509, uint32_t(1)); }); }), get(L3_12725, NM(231), SITE(8692)), Value(0.22)}; call(mixc16_12724, undefined, t13507, uint32_t(3)); }), Value(0.62)}; call(mixc16_12724, undefined, t13506, uint32_t(3)); });
(void)f882(get(w_12739, NM(206), SITE(8693)), paint4_12737, MISSING, c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723);
(void)({ Value t13511 = get(w_12739, NM(203), SITE(8694)); f882(t13511, ({ const Value t13510[] = {paint4_12737, BLACK22_12743, Value(0.36)}; call(mixc16_12724, undefined, t13510, uint32_t(3)); }), (0.6 * day17_12740), c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723); });
(void)({ Value t13512 = element(get(w_12739, NM(204), SITE(8695)), k_12741); f882(t13512, light4_12744, ((0.72 * day17_12740) * num(sun_12742)), c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723); });
(void)({ Value t13513 = element(get(w_12739, NM(205), SITE(8696)), k_12741); f882(t13513, light4_12744, ((0.8 * day17_12740) * num(sun_12742)), c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723); });
(void)({ Value t13515 = get(w_12739, NM(207), SITE(8697)); f882(t13515, ({ const Value t13514[] = {paint4_12737, BLACK22_12743, Value(0.72)}; call(mixc16_12724, undefined, t13514, uint32_t(3)); }), (0.6 * day17_12740), c2_12722, K_12716, X_12730, Y_12731, T4_12727, css12_12723); });
return undefined;
}
// function 32202
static Sleeper g1033(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13132 = c[0]; 
const Value t15602 = listOf(({ const Value t15601[] = {S37_13132, listed({TX(718), TX(672), TX(679)}), Value(2.0)}; call(G.group_1107, undefined, t15601, uint32_t(3)); })); Value a2_13133 = element(t15602, 0.0); Value b_13134 = element(t15602, 1.0);
(void)(co_await Each{({ const Value t15603 = S37_13132; ({ const Value t15604[] = {({ const Value t15605 = a2_13133; ({ const Value t15606[] = {add(get(S37_13132, NM(7), SITE(9990)), Value(1.5)), get(S37_13132, NM(108), SITE(9991))}; invoke(t15605, NM(918), SITE(9992), t15606, uint32_t(2)); }); }), ({ const Value t15607 = b_13134; ({ const Value t15608[] = {Value((num(get(S37_13132, NM(7), SITE(9993))) - 1.5)), get(S37_13132, NM(108), SITE(9994))}; invoke(t15607, NM(918), SITE(9995), t15608, uint32_t(2)); }); })}; invoke(t15603, NM(270), SITE(9996), t15604, uint32_t(2)); }); })});
(void)({ const double t15609 = (-1.0); set(a2_13133, NM(114), Value(t15609), SITE(9997)); t15609; });
(void)({ const double t15610 = 1.0; set(b_13134, NM(114), Value(t15610), SITE(9998)); t15610; });
Value o_13135 = ({ const Value t15611 = S37_13132; ({ const Value t15612[] = {TX(945), get(S37_13132, NM(7), SITE(9999)), get(S37_13132, NM(108), SITE(10000)), made(SHAPE(189), {TX(1039)})}; invoke(t15611, NM(927), SITE(10001), t15612, uint32_t(4)); }); });
{ double i_13136 = 0.0;
for (; (i_13136 < 10.0); (i_13136 = (i_13136 + 1.0))) {
{
const Value t15614 = listOf((truthy(double(i32(i_13136) & i32(1.0))) ? listed({a2_13133, b_13134}) : listed({b_13134, a2_13133}))); Value p_13137 = element(t15614, 0.0); Value q2_13138 = element(t15614, 1.0);
(void)({ const Value t15615 = S37_13132; ({ const Value t15616[] = {TX(945), Value((-24.0)), p_13137}; invoke(t15615, NM(902), SITE(10002), t15616, uint32_t(3)); }); });
(void)({ const Value t15617 = S37_13132; ({ const Value t15618[] = {({ const Value t15619 = p_13137; ({ const Value t15620[] = {({ const Value t15621 = S37_13132; ({ const Value t15622[] = {TX(765), TX(950), TX(1040)}; invoke(t15621, NM(919), SITE(10003), t15622, uint32_t(3)); }); }), Value(0.8)}; invoke(t15619, NM(922), SITE(10004), t15620, uint32_t(2)); }); })}; invoke(t15617, NM(317), SITE(10005), t15618, uint32_t(1)); }); });
double t_13139 = 0.0;
while ((t_13139 < 1.0)) {
{
(void)(t_13139 = ({ double t15623 = t_13139; (t15623 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t15627 = ({ Value t15626 = get(p_13137, NM(7), SITE(10006)); add(t15626, Value(({ double t15625 = ({ Value t15624 = get(q2_13138, NM(7), SITE(10007)); (num(t15624) - num(get(p_13137, NM(7), SITE(10008)))); }); (t15625 * t_13139); }))); }); set(o_13135, NM(7), t15627, SITE(10009)); t15627; });
(void)({ const double t15629 = (0.7 + ({ double t15628 = (7.0 * t_13139); (t15628 * (1.0 - t_13139)); })); set(o_13135, NM(635), Value(t15629), SITE(10010)); t15629; });
}
}
}
} }
(void)({ const double t15630 = 0.0; set(o_13135, NM(635), Value(t15630), SITE(10011)); t15630; });
(void)(co_await Each{({ const Value t15631 = S37_13132; ({ const Value t15632[] = {({ const Value t15633 = a2_13133; ({ const Value t15634[] = {TX(731), Value(2.0)}; invoke(t15633, NM(922), SITE(10012), t15634, uint32_t(2)); }); }), ({ const Value t15635 = b_13134; ({ const Value t15636[] = {TX(926), Value(2.0)}; invoke(t15635, NM(922), SITE(10013), t15636, uint32_t(2)); }); })}; invoke(t15631, NM(270), SITE(10014), t15632, uint32_t(2)); }); })});
(void)({ const bool t15637 = true; set(o_13135, NM(928), Value(t15637), SITE(10015)); t15637; });
(void)(co_await Each{({ const Value t15638 = S37_13132; ({ const Value t15639[] = {({ const Value t15640 = a2_13133; ({ const Value t15641[] = {Value(1.0)}; invoke(t15640, NM(924), SITE(10016), t15641, uint32_t(1)); }); }), ({ const Value t15642 = b_13134; ({ const Value t15643[] = {Value((-1.0))}; invoke(t15642, NM(924), SITE(10017), t15643, uint32_t(1)); }); })}; invoke(t15638, NM(270), SITE(10018), t15639, uint32_t(2)); }); })});
co_return undefined;
}
Value w1033(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1033(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32675
Value w1109(const Call& c) { (void)c;     Value a2_13295 = c[0]; 
return ({ const Value t16699 = a2_13295; ({ const Value t16700[] = {Value(1.0)}; invoke(t16699, NM(924), SITE(10684), t16700, uint32_t(1)); }); });
}
// function 33064
static Sleeper g1160(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13403 = c.fn->held_()[0]; const Value i_13422 = c.fn->held_()[1]; const Value a2_13421 = c.fn->held_()[2]; const Value D9_13405 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17714 = S37_13403; ({ const Value t17715[] = {Value((num(i_13422) * 0.5))}; invoke(t17714, NM(856), SITE(11375), t17715, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17716 = a2_13421; ({ const Value t17717[] = {D9_13405, get(G.Z_1125, NM(341), SITE(11376)), made(SHAPE(191), {Value(true)})}; invoke(t17716, NM(918), SITE(11377), t17717, uint32_t(3)); }); })});
if (truthy(get(get(S37_13403, NM(873), SITE(11378)), NM(419), SITE(11379)))) {
(void)(co_await Each{({ const Value t17718 = a2_13421; ({ const Value t17719[] = {Value(({ Value t17720 = get(get(get(get(S37_13403, NM(873), SITE(11380)), NM(419), SITE(11381)), NM(221), SITE(11382)), NM(863), SITE(11383)); (num(t17720) - ((num(get(get(get(get(S37_13403, NM(873), SITE(11384)), NM(419), SITE(11385)), NM(221), SITE(11386)), NM(77), SITE(11387))) * num(i_13422)) * 0.8)); })), Value(26.4), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t17718, NM(918), SITE(11388), t17719, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1160(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1160(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33806
Value w1238(const Call& c) { (void)c;   const Value S37_13579 = c.fn->held_()[0];  Value a2_13583 = c[0]; Value i_13584 = c[1]; 
return ({ const Value t19123 = a2_13583; ({ const Value t19124[] = {Value(({ double t19125 = (num(get(S37_13579, NM(7), SITE(12389))) - 1.2); (t19125 + (num(i_13584) * 1.2)); })), get(S37_13579, NM(108), SITE(12390)), made(SHAPE(181), {Value(0.8)})}; invoke(t19123, NM(918), SITE(12391), t19124, uint32_t(3)); }); });
}
// trip 33823
static Sleeper g1242(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13588 = c[0]; Value kind3_13589 = c[1]; 
Value me_13590 = get(S37_13588, NM(846), SITE(12395)); Value z_13591 = ({ Value t19133 = get(me_13590, NM(108), SITE(12396)); add(t19133, Value((truthy(({ const Value t19131 = G.RIGHT_1112; ({ const Value t19132[] = {get(get(S37_13588, NM(939), SITE(12397)), NM(78), SITE(12398))}; invoke(t19131, NM(277), SITE(12399), t19132, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_13592 = add(get(me_13590, NM(7), SITE(12400)), Value(0.25));
(void)({ const Value t19134 = S37_13588; ({ const Value t19135[] = {TX(1127), Value((-13.0)), me_13590}; invoke(t19134, NM(902), SITE(12401), t19135, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19136 = S37_13588; ({ const Value t19137[] = {Value(0.75)}; invoke(t19136, NM(856), SITE(12402), t19137, uint32_t(1)); }); })});
Value a2_13593 = ({ const Value t19141 = ({ const Value t19138 = S37_13588; ({ const Value t19139[] = {({ Obj* t19140 = object(2); copyInto(t19140, G.DRIVER_1078); t19140->put(NM(56), TX(633)); Value{t19140}; }), x_13592, z_13591}; invoke(t19138, NM(448), SITE(12403), t19139, uint32_t(3)); }); }); set(S37_13588, NM(95), t19141, SITE(12404)); t19141; });
(void)({ const double t19142 = 1.0; set(a2_13593, NM(114), Value(t19142), SITE(12405)); t19142; });
(void)({ const Value t19143 = S37_13588; ({ const Value t19144[] = {TX(1066), Value((-13.0)), me_13590, Value(0.7)}; invoke(t19143, NM(902), SITE(12406), t19144, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19145 = S37_13588; ({ const Value t19146[] = {Value(1.0)}; invoke(t19145, NM(856), SITE(12407), t19146, uint32_t(1)); }); })});
if (equal(kind3_13589, TX(1163))) {
{
(void)(co_await Each{({ const Value t19147 = a2_13593; ({ const Value t19148[] = {get(G.WC_1083, NM(861), SITE(12408)), get(G.Z_1125, NM(341), SITE(12409))}; invoke(t19147, NM(918), SITE(12410), t19148, uint32_t(2)); }); })});
(void)({ const Value t19149 = S37_13588; ({ const Value t19150[] = {TX(1127), Value((-22.0)), a2_13593}; invoke(t19149, NM(902), SITE(12411), t19150, uint32_t(3)); }); });
(void)({ const bool t19151 = true; set(a2_13593, NM(952), Value(t19151), SITE(12412)); t19151; });
(void)({ const Value t19152 = S37_13588; ({ const Value t19153[] = {TX(1164), Value((-24.0)), made(SHAPE(197), {get(G.WC_1083, NM(861), SITE(12413)), Value(25.0)}), Value(9.0)}; invoke(t19152, NM(902), SITE(12414), t19153, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19154 = S37_13588; ({ const Value t19155[] = {({ const Value t19156 = S37_13588; ({ const Value t19157[] = {Value(15.0), Value(26.0)}; invoke(t19156, NM(115), SITE(12415), t19157, uint32_t(2)); }); })}; invoke(t19154, NM(856), SITE(12416), t19155, uint32_t(1)); }); })});
(void)({ const Value t19158 = S37_13588; ({ const Value t19159[] = {TX(1165), Value((-20.0)), a2_13593}; invoke(t19158, NM(902), SITE(12417), t19159, uint32_t(3)); }); });
(void)({ const bool t19160 = false; set(a2_13593, NM(952), Value(t19160), SITE(12418)); t19160; });
(void)(co_await Each{({ const Value t19161 = a2_13593; ({ const Value t19162[] = {TX(686), Value(1.8), made(SHAPE(183), {Value((-1.0))})}; invoke(t19161, NM(922), SITE(12419), t19162, uint32_t(3)); }); })});
}
} else {
{
Value T4_13594 = ({ const Value t19163 = get(S37_13588, NM(873), SITE(12420)); ({ const Value t19164[] = {S37_13588, x_13592}; invoke(t19163, NM(959), SITE(12421), t19164, uint32_t(2)); }); }); Value left_13595 = (truthy(T4_13594) ? Value(({ Value t19165 = get(a2_13593, NM(7), SITE(12422)); less(t19165, get(T4_13594, NM(7), SITE(12423)), 0); })) : Value(1.0)); Value X_13596 = (truthy(T4_13594) ? ({ Value t19166 = get(T4_13594, NM(7), SITE(12424)); add(t19166, Value((truthy(left_13595) ? (-G.SEAT_1081) : G.SEAT_1081))); }) : get(a2_13593, NM(7), SITE(12425))); Value back5_13597 = Value(function(w1243, "back5", 0, {S37_13588}, 2));
(void)(co_await Each{({ const Value t19167 = a2_13593; ({ const Value t19168[] = {X_13596, Value((G.TZ_1082 - 0.04)), made(SHAPE(246), {back5_13597})}; invoke(t19167, NM(918), SITE(12426), t19168, uint32_t(3)); }); })});
if (!truthy(get(S37_13588, NM(533), SITE(12427)))) {
{
(void)({ const double t19169 = (truthy(left_13595) ? 1.0 : (-1.0)); set(a2_13593, NM(114), Value(t19169), SITE(12428)); t19169; });

(void)({ const Value t19171 = ({ const Value t19170 = (truthy(T4_13594) ? TX(866) : TX(629)); set(a2_13593, NM(113), t19170, SITE(12429)); t19170; }); set(a2_13593, NM(458), t19171, SITE(12430)); t19171; });
(void)({ const bool t19172 = true; set(S37_13588, NM(960), Value(t19172), SITE(12431)); t19172; });
Value cup4_13599 = ({ const Value t19173 = S37_13588; ({ const Value t19174[] = {TX(623), (truthy(T4_13594) ? ({ Value t19175 = get(T4_13594, NM(7), SITE(12432)); add(t19175, Value((truthy(left_13595) ? (-0.2) : 0.2))); }) : add(get(a2_13593, NM(7), SITE(12433)), Value(0.4))), Value((G.TZ_1082 - 0.06)), made(SHAPE(247), {Value((truthy(T4_13594) ? 0.77 : 0.0))})}; invoke(t19173, NM(927), SITE(12434), t19174, uint32_t(4)); }); });
if (truthy(T4_13594)) {
{
(void)(co_await Each{f1244(TX(866), Value(3.0), undefined, S37_13588, a2_13593)});
while (!truthy(get(S37_13588, NM(533), SITE(12435)))) {
{
Value t_13604 = get(S37_13588, NM(122), SITE(12436)); Value L3_13605 = listed({TX(866), TX(866), TX(1009), TX(1009), TX(1166), TX(1010), TX(866), (less(t_13604, Value(110.0), 1) ? TX(1011) : TX(866)), (less(t_13604, Value(200.0), 1) ? TX(1011) : TX(1009))}); Value p_13606 = ({ const Value t19176 = S37_13588; ({ const Value t19177[] = {L3_13605}; invoke(t19176, NM(919), SITE(12437), t19177, uint32_t(1)); }); });
(void)({ const bool t19178 = equal(p_13606, TX(1009)); set(cup4_13599, NM(952), Value(t19178), SITE(12438)); t19178; });
(void)(co_await Each{({ Value t19183 = (equal(p_13606, TX(1011)) ? ({ const Value t19179 = S37_13588; ({ const Value t19180[] = {Value(18.0), Value(40.0)}; invoke(t19179, NM(115), SITE(12439), t19180, uint32_t(2)); }); }) : ({ const Value t19181 = S37_13588; ({ const Value t19182[] = {Value(5.0), Value(12.0)}; invoke(t19181, NM(115), SITE(12440), t19182, uint32_t(2)); }); })); f1244(p_13606, t19183, made(SHAPE(107), {(equal(p_13606, TX(1009)) ? TX(623) : (equal(p_13606, TX(1166)) ? TX(676) : (equal(p_13606, TX(1010)) ? TX(59) : ({ 0.0; undefined; })))), (equal(p_13606, TX(1166)) ? TX(1167) : ({ 0.0; undefined; }))}), S37_13588, a2_13593); })});
(void)({ const bool t19184 = false; set(cup4_13599, NM(952), Value(t19184), SITE(12441)); t19184; });
}
}
}
} else {
while (!truthy(get(S37_13588, NM(533), SITE(12442)))) {
(void)(co_await Each{f1244(TX(629), Value(8.0), undefined, S37_13588, a2_13593)});
}
}
(void)({ const bool t19185 = true; set(cup4_13599, NM(928), Value(t19185), SITE(12443)); t19185; });
(void)({ const double t19186 = 0.0; set(a2_13593, NM(458), Value(t19186), SITE(12444)); t19186; });
(void)({ const Value t19187 = TX(61); set(a2_13593, NM(113), t19187, SITE(12445)); t19187; });
(void)({ const bool t19188 = false; set(S37_13588, NM(960), Value(t19188), SITE(12446)); t19188; });
(void)(co_await Each{({ const Value t19189 = a2_13593; ({ const Value t19190[] = {TX(730), Value(1.9)}; invoke(t19189, NM(922), SITE(12447), t19190, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t19191 = true; set(S37_13588, NM(961), Value(t19191), SITE(12448)); t19191; });
(void)(co_await Each{({ const Value t19192 = a2_13593; ({ const Value t19193[] = {x_13592, z_13591}; invoke(t19192, NM(918), SITE(12449), t19193, uint32_t(2)); }); })});
(void)({ const double t19194 = 1.0; set(a2_13593, NM(114), Value(t19194), SITE(12450)); t19194; });
(void)({ const Value t19195 = S37_13588; ({ const Value t19196[] = {TX(1127), Value((-13.0)), me_13590}; invoke(t19195, NM(902), SITE(12451), t19196, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19197 = S37_13588; ({ const Value t19198[] = {Value(0.8)}; invoke(t19197, NM(856), SITE(12452), t19198, uint32_t(1)); }); })});
(void)({ const bool t19199 = true; set(a2_13593, NM(928), Value(t19199), SITE(12453)); t19199; });
(void)({ const Value t19200 = S37_13588; ({ const Value t19201[] = {TX(1066), Value((-12.0)), me_13590, Value(0.15)}; invoke(t19200, NM(902), SITE(12454), t19201, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19202 = S37_13588; ({ const Value t19203[] = {Value(0.5)}; invoke(t19202, NM(856), SITE(12455), t19203, uint32_t(1)); }); })});
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34162
Value w1279(const Call& c) { (void)c;   const Value p_13695 = c.fn->held_()[0];  Value a2_13696 = c[0]; Value i_13697 = c[1]; 
return ({ const Value t19771 = a2_13696; ({ const Value t19772[] = {p_13695, Value((3.6 + (num(i_13697) * 0.15))), made(SHAPE(183), {Value(1.0)})}; invoke(t19771, NM(922), SITE(12769), t19772, uint32_t(3)); }); });
}
// function 34884
Value w1360(const Call& c) { (void)c;     Value a2_13949 = c[0]; 
return ({ const Value t21392 = a2_13949; ({ const Value t21393[] = {TX(731), Value(2.4)}; invoke(t21392, NM(922), SITE(13809), t21393, uint32_t(2)); }); });
}
// function 36425
Value w1405(const Call& c) { (void)c;     Value p_14129 = c[0]; Value q2_14130 = c[1]; 
return Value(({ Value t22434 = element(q2_14130, 1.0); (num(t22434) - num(element(p_14129, 1.0))); }));
}
// function 36626
Value w1435(const Call& c) { (void)c;     Value a2_14197 = c[0]; 
return ({ const Value t22921 = a2_14197; ({ const Value t22922[] = {TX(60), Value(4.0)}; invoke(t22921, NM(922), SITE(14824), t22922, uint32_t(2)); }); });
}
// X 38650
Value f1495(double i_14467, Value g_14450, Value q2_14460) { Globals& G = *now_; 
return ({ Value t23712 = get(g_14450, NM(83), SITE(15468)); add(t23712, Value((truthy(get(q2_14460, NM(456), SITE(15471))) ? (({ double t23711 = (num(({ const Value t23710[] = {get(g_14450, NM(49), SITE(15469)), Value(i_14467)}; call(G.hash_224, undefined, t23710, uint32_t(2)); })) - 0.5); (t23711 * num(get(q2_14460, NM(456), SITE(15470)))); }) * 2.0) : 0.0))); });
}
// board2 39937
Value f1517(Value K_14619, double X_14620, Value g_14621) { Globals& G = *now_; 
const Value t24133 = K_14619; needObject(t24133); Value c2_14622 = get(t24133, NM(128), SITE(15926)); Value css12_14623 = get(t24133, NM(233), SITE(15927)); Value mixc16_14624 = get(t24133, NM(234), SITE(15928)); Value L3_14625 = get(t24133, NM(171), SITE(15929)); Value f3_14626 = get(t24133, NM(181), SITE(15930)); Value dz_14627 = get(t24133, NM(285), SITE(15931)); Value WHITE32_14628 = get(t24133, NM(1023), SITE(15932)); Value BLACK22_14629 = get(t24133, NM(1024), SITE(15933)); Value land_14630 = get(t24133, NM(78), SITE(15934)); Value world_14631 = get(t24133, NM(119), SITE(15935)); double z_14632 = 36.9; double m3_14633 = (num(f3_14626) / num(add(Value(z_14632), dz_14627))); Value x_14634 = ({ const Value t24134 = K_14619; ({ const Value t24135[] = {Value(X_14620), Value(z_14632)}; invoke(t24134, NM(296), SITE(15936), t24135, uint32_t(2)); }); }); Value y_14635 = ({ const Value t24136 = K_14619; ({ const Value t24137[] = {({ const Value t24138 = world_14631; ({ const Value t24139[] = {Value(X_14620)}; invoke(t24138, NM(40), SITE(15937), t24139, uint32_t(1)); }); }), Value(z_14632)}; invoke(t24136, NM(297), SITE(15938), t24137, uint32_t(2)); }); }); double up6_14636 = (2.5 * m3_14633); double R3_14637 = 12.5; double lit6_14638 = (0.5 + (0.5 * (1.0 - num(get(L3_14625, NM(326), SITE(15939)))))); bool usa_14639 = equal(({ Value t24141; t24141 = ({ const Value t24142 = get(get(world_14631, NM(78), SITE(15940)), NM(586), SITE(15941)); if (t24142.none()) goto L24140; get(t24142, NM(587), SITE(15942)); }); L24140: t24141; }), TX(1350));
if ((less(x_14634, Value((num(get(get(K_14619, NM(82), SITE(15943)), NM(7), SITE(15944))) - 30.0)), 0) || less(x_14634, add(get(K_14619, NM(300), SITE(15945)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land_14630; undefined; });
(void)({ const Value t24144 = ({ const Value t24143[] = {get(L3_14625, NM(48), SITE(15946)), Value(0.9)}; call(css12_14623, undefined, t24143, uint32_t(2)); }); set(c2_14622, NM(158), t24144, SITE(15947)); t24144; });
(void)({ const double t24145 = 1.2; set(c2_14622, NM(162), Value(t24145), SITE(15948)); t24145; });
(void)({ const Value t24146 = c2_14622; invoke(t24146, NM(159), SITE(15949), nullptr, uint32_t(0)); });
(void)({ const Value t24147 = c2_14622; ({ const Value t24148[] = {x_14634, y_14635}; invoke(t24147, NM(166), SITE(15950), t24148, uint32_t(2)); }); });
(void)({ const Value t24149 = c2_14622; ({ const Value t24150[] = {x_14634, Value(((num(y_14635) - up6_14636) + (R3_14637 * 0.6)))}; invoke(t24149, NM(165), SITE(15951), t24150, uint32_t(2)); }); });
(void)({ const Value t24151 = c2_14622; invoke(t24151, NM(163), SITE(15952), nullptr, uint32_t(0)); });
(void)({ const Value t24152 = c2_14622; invoke(t24152, NM(159), SITE(15953), nullptr, uint32_t(0)); });
if (usa_14639) {
{
(void)({ const Value t24153 = c2_14622; ({ const Value t24154[] = {x_14634, Value(((num(y_14635) - up6_14636) - R3_14637))}; invoke(t24153, NM(166), SITE(15954), t24154, uint32_t(2)); }); });
(void)({ const Value t24155 = c2_14622; ({ const Value t24156[] = {add(x_14634, Value(R3_14637)), Value((num(y_14635) - up6_14636))}; invoke(t24155, NM(165), SITE(15955), t24156, uint32_t(2)); }); });
(void)({ const Value t24157 = c2_14622; ({ const Value t24158[] = {x_14634, Value(((num(y_14635) - up6_14636) + R3_14637))}; invoke(t24157, NM(165), SITE(15956), t24158, uint32_t(2)); }); });
(void)({ const Value t24159 = c2_14622; ({ const Value t24160[] = {Value((num(x_14634) - R3_14637)), Value((num(y_14635) - up6_14636))}; invoke(t24159, NM(165), SITE(15957), t24160, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t24161 = c2_14622; ({ const Value t24162[] = {x_14634, Value(((num(y_14635) - up6_14636) - (R3_14637 * 1.05)))}; invoke(t24161, NM(166), SITE(15958), t24162, uint32_t(2)); }); });
(void)({ const Value t24163 = c2_14622; ({ const Value t24164[] = {add(x_14634, Value((R3_14637 * 1.1))), Value(((num(y_14635) - up6_14636) + (R3_14637 * 0.8)))}; invoke(t24163, NM(165), SITE(15959), t24164, uint32_t(2)); }); });
(void)({ const Value t24165 = c2_14622; ({ const Value t24166[] = {Value((num(x_14634) - (R3_14637 * 1.1))), Value(((num(y_14635) - up6_14636) + (R3_14637 * 0.8)))}; invoke(t24165, NM(165), SITE(15960), t24166, uint32_t(2)); }); });
}
}
(void)({ const Value t24167 = c2_14622; invoke(t24167, NM(164), SITE(15961), nullptr, uint32_t(0)); });
(void)({ const Value t24170 = ({ const Value t24168[] = {({ const Value t24169[] = {get(L3_14625, NM(78), SITE(15962)), (usa_14639 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE32_14628), Value((0.85 * lit6_14638))}; call(mixc16_14624, undefined, t24169, uint32_t(3)); })}; call(css12_14623, undefined, t24168, uint32_t(1)); }); set(c2_14622, NM(25), t24170, SITE(15963)); t24170; });
(void)({ const Value t24171 = c2_14622; invoke(t24171, NM(161), SITE(15964), nullptr, uint32_t(0)); });
(void)({ const Value t24172 = TX(82); set(c2_14622, NM(156), t24172, SITE(15965)); t24172; });
(void)({ const Value t24175 = (usa_14639 ? TX(336) : ({ const Value t24173[] = {({ const Value t24174[] = {get(L3_14625, NM(78), SITE(15966)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit6_14638)}; call(mixc16_14624, undefined, t24174, uint32_t(3)); })}; call(css12_14623, undefined, t24173, uint32_t(1)); })); set(c2_14622, NM(158), t24175, SITE(15967)); t24175; });
(void)({ const double t24176 = (usa_14639 ? 1.2 : 2.4); set(c2_14622, NM(162), Value(t24176), SITE(15968)); t24176; });
(void)({ const Value t24177 = c2_14622; invoke(t24177, NM(163), SITE(15969), nullptr, uint32_t(0)); });
Value B12_14640 = ({ const Value t24182 = ({ Value t24179; t24179 = ({ const Value t24180 = get(get(get(K_14619, NM(119), SITE(15970)), NM(78), SITE(15971)), NM(1016), SITE(15972)); if (t24180.none()) goto L24178; element(t24180, get(g_14621, NM(135), SITE(15973))); }); L24178: t24179; }); truthy(t24182) ? t24182 : ({ Value t24181 = G.BEASTS_950; element(t24181, get(g_14621, NM(135), SITE(15974))); }); });
if (!truthy(B12_14640)) {
return undefined;
}
Value dark5_14641 = TX(336); Value tall2_14642 = ({ const Value t24183 = get(B12_14640, NM(1001), SITE(15975)); truthy(t24183) ? t24183 : get(B12_14640, NM(428), SITE(15976)); }); double k_14643 = (({ double t24184 = (10.5 / num(tall2_14642)); Jmin(t24184, (14.0 / (truthy(get(B12_14640, NM(299), SITE(15979))) ? (num(get(B12_14640, NM(299), SITE(15977))) * 2.0) : (num(get(B12_14640, NM(428), SITE(15978))) * 1.9)))); }) * (usa_14639 ? 1.05 : 0.82)); double yy_14644 = ({ double t24185 = (num(y_14635) - up6_14636); (t24185 + (usa_14639 ? ((num(tall2_14642) * k_14643) / 2.0) : (R3_14637 * 0.56))); });
(void)({ const Value t24186 = c2_14622; invoke(t24186, NM(31), SITE(15980), nullptr, uint32_t(0)); });
if (truthy(get(B12_14640, NM(307), SITE(15981)))) {
(void)({ const Value t24187 = B12_14640; ({ const Value t24188[] = {c2_14622, x_14634, Value(yy_14644), Value(k_14643), made(SHAPE(286), {Value(1.0), Value(0.0), Value(function(w1518, "tone", 0, {dark5_14641}, 2)), dark5_14641, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t24187, NM(307), SITE(15982), t24188, uint32_t(5)); }); });
} else {
(void)({ Value t24190; t24190 = ({ const Value t24191 = K_14619; const Value t24192 = get(t24191, NM(379), SITE(15983)); if (t24192.none()) goto L24189; ({ const Value t24193[] = {get(g_14621, NM(135), SITE(15984)), x_14634, Value(yy_14644), Value(k_14643), dark5_14641}; call(t24192, t24191, t24193, uint32_t(5)); }); }); L24189: t24190; });
}
(void)({ const Value t24194 = c2_14622; invoke(t24194, NM(38), SITE(15985), nullptr, uint32_t(0)); });
return undefined;
}
// lean 40086
Value f1519(Value folds3_14645, Value axles_14646, double W8_14647, double H6_14648, double s2_14649, double x02_14650, Value high4_14651) { Globals& G = *now_; 
Value E2_14652 = ({ const Value t24195[] = {Value((W8_14647 * H6_14648))}; construct(global(NM(510), SITE(15986)), t24195, uint32_t(1)); });
if (!truthy(({ Value t24197; t24197 = ({ const Value t24198 = folds3_14645; if (t24198.none()) goto L24196; lengthOf(t24198, SITE(15987)); }); L24196: t24197; }))) {
return E2_14652;
}
Value all6_14653 = ({ const Value t24201 = ({ const Value t24199 = folds3_14645; ({ const Value t24200[] = {Value(function(w1520, "", 1, {}, 2))}; invoke(t24199, NM(472), SITE(15988), t24200, uint32_t(1)); }); }); ({ const Value t24202[] = {Value(function(w1522, "", 2, {}, 2))}; invoke(t24201, NM(67), SITE(15989), t24202, uint32_t(1)); }); }); Value one8_14654 = Value(array());
for (Walk t24203(all6_14653); t24203.next();) { Value f3_14659 = t24203.now();
{
const Value t24204 = listOf(element(get(f3_14659, NM(171), SITE(15990)), 0.0)); Value x_14660 = element(t24204, 0.0); Value y_14661 = element(t24204, 1.0); Value g_14662 = ({ const Value t24205 = one8_14654; ({ const Value t24206[] = {Value(function(w1523, "", 1, {f3_14659, x_14660, y_14661}, 2))}; invoke(t24205, NM(355), SITE(15991), t24206, uint32_t(1)); }); });
if (truthy(g_14662)) {
{
(void)({ const Value t24210 = ({ Arr* t24207 = array(2); spread(t24207, ({ const Value t24208 = get(g_14662, NM(171), SITE(15992)); ({ const Value t24209[] = {Value(function(w1524, "", 1, {x_14660}, 2))}; invoke(t24208, NM(52), SITE(15993), t24209, uint32_t(1)); }); })); spread(t24207, get(f3_14659, NM(171), SITE(15994))); Value{t24207}; }); set(g_14662, NM(171), t24210, SITE(15995)); t24210; });
(void)({ const double t24212 = (num(({ Value t24211 = get(g_14662, NM(135), SITE(15996)); add(t24211, get(f3_14659, NM(135), SITE(15997))); })) / 2.0); set(g_14662, NM(135), Value(t24212), SITE(15998)); t24212; });
}
} else {
(void)({ const Value t24213 = one8_14654; ({ const Value t24214[] = {({ Obj* t24215 = object(1); copyInto(t24215, f3_14659); Value{t24215}; })}; invoke(t24213, NM(2), SITE(15999), t24214, uint32_t(1)); }); });
}
}
}
for (Walk t24216(one8_14654); t24216.next();) { const Value t24217 = t24216.now(); needObject(t24217); Value L3_14665 = get(t24217, NM(171), SITE(16000)); Value k_14666 = get(t24217, NM(135), SITE(16001)); Value arch4_14667 = get(t24217, NM(1025), SITE(16002));
{
if (less(lengthOf(L3_14665, SITE(16003)), Value(2.0), 0)) {
continue;
}
Value xs_14668 = ({ const Value t24218 = L3_14665; ({ const Value t24219[] = {Value(function(w1525, "", 1, {}, 2))}; invoke(t24218, NM(16), SITE(16004), t24219, uint32_t(1)); }); }); double lo_14669 = num(({ const Value t24220 = global(NM(14), SITE(16005)); ({ Arr* t24221 = array(1); spread(t24221, xs_14668); const Value t24221r = invoke(t24220, NM(287), SITE(16006), t24221->a, uint32_t(t24221->n)); keep(t24221); t24221r; }); })); double hi_14670 = num(({ const Value t24222 = global(NM(14), SITE(16007)); ({ Arr* t24223 = array(1); spread(t24223, xs_14668); const Value t24223r = invoke(t24222, NM(288), SITE(16008), t24223->a, uint32_t(t24223->n)); keep(t24223); t24223r; }); })); double fade_14671 = ({ const double t24224 = Jmin(16.0, ((hi_14670 - lo_14669) * 0.3)); truthy(t24224) ? t24224 : 1.0; }); Value best2_14672 = ({ const Value t24226 = ({ const Value t24225[] = {Value((W8_14647 * H6_14648))}; construct(global(NM(510), SITE(16009)), t24225, uint32_t(1)); }); ({ const Value t24227[] = {Value(0.0)}; invoke(t24226, NM(161), SITE(16010), t24227, uint32_t(1)); }); }); Value D9_14673 = ({ const Value t24229 = ({ const Value t24228[] = {Value((W8_14647 * H6_14648))}; construct(global(NM(510), SITE(16011)), t24228, uint32_t(1)); }); ({ const Value t24230[] = {Value(1000000000.0)}; invoke(t24229, NM(161), SITE(16012), t24230, uint32_t(1)); }); });
{ double n3_14675 = 1.0;
for (; ({ double t24232 = n3_14675; less(Value(t24232), lengthOf(L3_14665, SITE(16013)), 0); }); (n3_14675 = (n3_14675 + 1.0))) {
{
const Value t24233 = listOf(element(L3_14665, (n3_14675 - 1.0))); Value a2_14676 = element(t24233, 0.0); Value b_14677 = element(t24233, 1.0); const Value t24234 = listOf(element(L3_14665, n3_14675)); Value c2_14678 = element(t24234, 0.0); Value d_14679 = element(t24234, 1.0);
if (({ Value t24235 = a2_14676; less(t24235, c2_14678, 1); })) {
(void)({ const Value t24236 = listed({c2_14678, d_14679, a2_14676, b_14677}); const Value t24237 = listOf(t24236); a2_14676 = element(t24237, 0.0); b_14677 = element(t24237, 1.0); c2_14678 = element(t24237, 2.0); d_14679 = element(t24237, 3.0); t24236; });
}
double w_14680 = ({ Value t24238 = c2_14678; (num(t24238) - num(a2_14676)); });
if ((w_14680 < 0.02)) {
continue;
}
double cos11_14681 = (w_14680 / Jhypot(w_14680, ({ Value t24239 = d_14679; (num(t24239) - num(b_14677)); })));
if ((cos11_14681 < 0.3)) {
continue;
}
{ double X_14682 = Jmax(0.0, std::ceil(((num(a2_14676) - x02_14650) * s2_14649)));
for (; ({ double t24241 = X_14682; (t24241 <= Jmin((W8_14647 - 1.0), std::floor(((num(c2_14678) - x02_14650) * s2_14649)))); }); (X_14682 = (X_14682 + 1.0))) {
{
double x_14683 = (x02_14650 + (X_14682 / s2_14649)); Value y_14684 = ({ Value t24244 = b_14677; add(t24244, Value((({ double t24243 = ({ Value t24242 = d_14679; (num(t24242) - num(b_14677)); }); (t24243 * (x_14683 - num(a2_14676))); }) / w_14680))); });
double K_14685 = ({ double t24250 = ({ double t24248 = ({ double t24246 = (num(k_14666) * G.HOW2_1224); (t24246 * num(({ const Value t24245[] = {Value(((cos11_14681 - 0.3) / 0.5))}; call(G.soft_1226, undefined, t24245, uint32_t(1)); }))); }); (t24248 * num(({ const Value t24247[] = {Value(((x_14683 - lo_14669) / fade_14671))}; call(G.soft_1226, undefined, t24247, uint32_t(1)); }))); }); (t24250 * num(({ const Value t24249[] = {Value(((hi_14670 - x_14683) / fade_14671))}; call(G.soft_1226, undefined, t24249, uint32_t(1)); }))); });
if (truthy(arch4_14667)) {
for (Walk t24251(axles_14646); t24251.next();) { const Value t24252 = listOf(t24251.now()); Value wx_14688 = element(t24252, 0.0); Value r_14689 = element(t24252, 2.0);
{
double q2_14690 = (std::fabs((x_14683 - num(wx_14688))) / num(r_14689));
if ((q2_14690 < 1.25)) {
(void)(K_14685 = ({ double t24254 = K_14685; (t24254 * (1.0 - (2.0 * num(({ const Value t24253[] = {Value(((1.25 - q2_14690) / 0.25))}; call(G.soft_1226, undefined, t24253, uint32_t(1)); }))))); }));
}
}
}
}
double y02_14686 = Jmax(0.0, std::floor((((num(high4_14651) - num(y_14684)) - 30.0) * s2_14649))); double y12_14687 = Jmin((H6_14648 - 1.0), std::ceil((((num(high4_14651) - num(y_14684)) + 30.0) * s2_14649)));
{ double Y_14691 = y02_14686;
for (; (Y_14691 <= y12_14687); (Y_14691 = (Y_14691 + 1.0))) {
{
double e_14692 = (((num(high4_14651) - (Y_14691 / s2_14649)) - num(y_14684)) * cos11_14681); double m3_14693 = std::fabs(e_14692); double at14_14694 = ({ double t24256 = (Y_14691 * W8_14647); (t24256 + X_14682); });
if (less(Value(m3_14693), element(D9_14673, at14_14694), 0)) {
{
(void)({ const double t24257 = m3_14693; put(D9_14673, Value(at14_14694), Value(t24257)); t24257; });
(void)({ const double t24261 = ({ double t24260 = ({ double t24258 = (K_14685 * std::tanh((e_14692 / 0.55))); (t24258 * std::exp(((-m3_14693) / G.REACH2_1225))); }); (t24260 * num(({ const Value t24259[] = {Value(((30.0 - m3_14693) / 12.0))}; call(G.soft_1226, undefined, t24259, uint32_t(1)); }))); }); put(best2_14672, Value(at14_14694), Value(t24261)); t24261; });
}
}
}
} }
}
} }
}
} }
{ double n3_14695 = 0.0;
for (; ({ double t24263 = n3_14695; less(Value(t24263), lengthOf(E2_14652, SITE(16014)), 0); }); (n3_14695 = (n3_14695 + 1.0))) {
(void)({ const Value t24264 = E2_14652; const Value t24265 = Value(n3_14695); const Value t24266 = element(t24264, t24265); const Value t24267 = add(t24266, element(best2_14672, n3_14695)); put(t24264, t24265, t24267); t24267; });
} }
}
}
return E2_14652;
}
// wash4 52955
Value f1847(Value l_17562, Value q2_17563, Value c2_17516, Value K_17514, Value R3_17515, Value PX_17517, Value css12_17520, double shown3_17530, Value parts4_17537) { Globals& G = *now_; 
Value k_17564 = f1845(Value((num(({ Value t30424 = get(q2_17563, NM(95), SITE(19796)); add(t30424, get(q2_17563, NM(96), SITE(19797))); })) / 2.0)), parts4_17537); Value C5_17565 = f1840(({ const Value t30425 = get(k_17564, NM(291), SITE(19798)); ({ const Value t30426[] = {Value(function(w1848, "", 2, {q2_17563}, 2))}; invoke(t30425, NM(16), SITE(19799), t30426, uint32_t(1)); }); }), K_17514);
(void)({ const Value t30427 = c2_17516; invoke(t30427, NM(159), SITE(19800), nullptr, uint32_t(0)); });
for (Walk t30428(l_17562); t30428.next();) { Value e_17568 = t30428.now();
(void)({ const Value t30429[] = {K_17514, R3_17515, get(e_17568, NM(95), SITE(19801)), get(e_17568, NM(96), SITE(19802)), get(e_17568, NM(1297), SITE(19803)), get(e_17568, NM(1295), SITE(19804))}; call(G.piece_1611, undefined, t30429, uint32_t(6)); });
}
if (({ Value t30430 = get(q2_17563, NM(1294), SITE(19805)); !equal(t30430, ({ 0.0; undefined; })); })) {
{
Value x02_17569 = ({ const Value t30431[] = {get(q2_17563, NM(221), SITE(19806)), Value(30.0)}; call(PX_17517, undefined, t30431, uint32_t(2)); }); Value x12_17570 = ({ const Value t30432[] = {get(q2_17563, NM(126), SITE(19807)), Value(30.0)}; call(PX_17517, undefined, t30432, uint32_t(2)); }); Value g_17571 = ({ const Value t30433 = c2_17516; ({ const Value t30434[] = {x02_17569, Value(0.0), x12_17570, Value(0.0)}; invoke(t30433, NM(265), SITE(19808), t30434, uint32_t(4)); }); });
(void)({ const Value t30435 = g_17571; ({ const Value t30436[] = {Value(0.0), ({ const Value t30437[] = {C5_17565, Value(((0.9 * num(get(q2_17563, NM(1294), SITE(19809)))) * shown3_17530))}; call(css12_17520, undefined, t30437, uint32_t(2)); })}; invoke(t30435, NM(43), SITE(19810), t30436, uint32_t(2)); }); });
(void)({ const Value t30438 = g_17571; ({ const Value t30439[] = {Value(1.0), ({ const Value t30440[] = {C5_17565, Value(((0.9 * num(get(q2_17563, NM(1298), SITE(19811)))) * shown3_17530))}; call(css12_17520, undefined, t30440, uint32_t(2)); })}; invoke(t30438, NM(43), SITE(19812), t30439, uint32_t(2)); }); });
(void)({ const Value t30441 = g_17571; set(c2_17516, NM(25), t30441, SITE(19813)); t30441; });
}
} else {
(void)({ const Value t30443 = ({ const Value t30442[] = {C5_17565, Value(shown3_17530)}; call(css12_17520, undefined, t30442, uint32_t(2)); }); set(c2_17516, NM(25), t30443, SITE(19814)); t30443; });
}
(void)({ const Value t30444 = c2_17516; invoke(t30444, NM(161), SITE(19815), nullptr, uint32_t(0)); });
return undefined;
}
// rimmed 54326
Value f1969(Value K_18540, Value ink_18541, Value a2_18542) { Globals& G = *now_; 
const Value t32045 = K_18540; needObject(t32045); Value c2_18543 = get(t32045, NM(128), SITE(20604)); Value L3_18544 = get(t32045, NM(171), SITE(20605)); Value css12_18545 = get(t32045, NM(233), SITE(20606)); Value mixc16_18546 = get(t32045, NM(234), SITE(20607)); Value box10_18547 = get(t32045, NM(82), SITE(20608)); Value right_18548 = get(t32045, NM(300), SITE(20609));
if (less(get(L3_18544, NM(206), SITE(20610)), Value(0.02), 0)) {
return ({ const Value t32046[] = {ink_18541, a2_18542}; call(css12_18545, undefined, t32046, uint32_t(2)); });
}
Value g_18549 = ({ const Value t32047 = c2_18543; ({ const Value t32048[] = {get(box10_18547, NM(7), SITE(20611)), Value(0.0), right_18548, Value(0.0)}; invoke(t32047, NM(265), SITE(20612), t32048, uint32_t(4)); }); }); Value S37_18550 = get(L3_18544, NM(84), SITE(20613));
{ double i_18551 = 0.0;
for (; (i_18551 <= 2.0); (i_18551 = (i_18551 + 1.0))) {
(void)({ const Value t32050 = g_18549; ({ const Value t32051[] = {Value((i_18551 / 2.0)), ({ const Value t32052[] = {({ const Value t32053[] = {ink_18541, get(L3_18544, NM(231), SITE(20614)), Value(({ Value t32056 = get(L3_18544, NM(206), SITE(20615)); (num(t32056) * num(({ const Value t32054[] = {Value((0.35 + ({ double t32055 = (0.45 * num(S37_18550)); (t32055 * (i_18551 - 1.0)); })))}; call(G.clamp4_220, undefined, t32054, uint32_t(1)); }))); }))}; call(mixc16_18546, undefined, t32053, uint32_t(3)); }), a2_18542}; call(css12_18545, undefined, t32052, uint32_t(2)); })}; invoke(t32050, NM(43), SITE(20616), t32051, uint32_t(2)); }); });
} }
return g_18549;
}
// all6 56496
Value f2043(double most_19423, Box* c2_18567, Value l_19419, Value draw4_19420) { 
(void)({ const Value t34957 = c2_18567->v; invoke(t34957, NM(159), SITE(22507), nullptr, uint32_t(0)); });
{ double i_19424 = 0.0;
for (; ({ double t34959 = i_19424; less(Value(t34959), lengthOf(l_19419, SITE(22508)), 0); }); (void)(i_19424 = (i_19424 + 5.0))) {
if (less(element(l_19419, (i_19424 + 3.0)), Value(most_19423), 2)) {
(void)({ const Value t34960[] = {Value(i_19424)}; call(draw4_19420, undefined, t34960, uint32_t(1)); });
}
} }
return undefined;
}
// winter3 56583
Value f2058(Value l_19494, Value name_19495, Value z_19496, double blur3_19497, Box* tone3_18666, Box* L3_18624, Box* c2_18567, Box* WX_18625, Box* frost_18656, Box* ground5_18659, Box* snowy7_18655, Box* white2_18618, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
Value list5_19498 = ({ Value t35049 = G.SHAPES2_1729; element(t35049, (equal(name_19495, TX(1773)) ? TX(94) : (equal(name_19495, TX(1774)) ? TX(546) : TX(1743)))); }); Value wood4_19499 = ({ const Value t35050[] = {f2236(z_19496, ({ const Value t35051 = L3_18624->v; ({ const Value t35052[] = {(equal(name_19495, TX(1774)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t35051, NM(267), SITE(22560), t35052, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22561)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22562))))))}; call(G.mixc2_1626, undefined, t35050, uint32_t(3)); }); double soft9_19500 = (1.0 / (1.0 + (blur3_19497 / 10.0)));
for (Walk t35053(listed({Value(0.0), Value(1.0)})); t35053.next();) { Value pass2_19501 = t35053.now();
{
(void)({ const Value t35054 = c2_18567->v; invoke(t35054, NM(159), SITE(22563), nullptr, uint32_t(0)); });
double W8_19502 = 0.0;
{ double i_19503 = 0.0;
for (; ({ double t35056 = i_19503; less(Value(t35056), lengthOf(l_19494, SITE(22564)), 0); }); (void)(i_19503 = (i_19503 + 5.0))) {
{
Value X_19504 = element(l_19494, (i_19503 + 1.0)); Value Y2_19505 = element(l_19494, (i_19503 + 2.0)); Value T5_19506 = element(l_19494, (i_19503 + 3.0)); Value q2_19507 = element(list5_19498, ({ Value t35059 = ({ double t35058 = ({ Value t35057 = element(l_19494, (i_19503 + 4.0)); Jmod(num(t35057), num(lengthOf(list5_19498, SITE(22565)))); }); add(Value(t35058), lengthOf(list5_19498, SITE(22566))); }); Jmod(num(t35059), num(lengthOf(list5_19498, SITE(22567)))); })); double turn6_19508 = (truthy(double(i32(num(element(l_19494, (i_19503 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_19509 = (less(T5_19506, Value(34.0), 0) ? 1.0 : 0.0); double lean5_19510 = (truthy(WX_18625->v) ? (num(({ const Value t35060 = WX_18625->v; ({ const Value t35061[] = {X_19504, element(l_19494, (i_19503 + 4.0)), name_19495}; invoke(t35060, NM(438), SITE(22568), t35061, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W8_19502 = Jmax(W8_19502, num(T5_19506)));
for (Walk t35062(q2_19507); t35062.next();) { const Value t35063 = listOf(t35062.now()); Value a2_19511 = element(t35063, 0.0); Value b_19512 = element(t35063, 1.0); Value e_19513 = element(t35063, 2.0); Value g_19514 = element(t35063, 3.0); Value deep5_19515 = element(t35063, 4.0);
{
if ((!equal(Value((less(deep5_19515, Value(2.0), 1) ? 0.0 : 1.0)), pass2_19501) || less(deep5_19515, Value(cut3_19509), 0))) {
continue;
}
(void)({ const Value t35064 = c2_18567->v; ({ const Value t35065[] = {add(X_19504, Value((({ double t35066 = (num(a2_19511) * turn6_19508); (t35066 + ((lean5_19510 * num(b_19512)) * num(b_19512))); }) * num(T5_19506)))), Value((num(Y2_19505) - (num(b_19512) * num(T5_19506))))}; invoke(t35064, NM(166), SITE(22569), t35065, uint32_t(2)); }); });
(void)({ const Value t35067 = c2_18567->v; ({ const Value t35068[] = {add(X_19504, Value((({ double t35069 = (num(e_19513) * turn6_19508); (t35069 + ((lean5_19510 * num(g_19514)) * num(g_19514))); }) * num(T5_19506)))), Value((num(Y2_19505) - (num(g_19514) * num(T5_19506))))}; invoke(t35067, NM(165), SITE(22570), t35068, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t35070 = TX(82); set(c2_18567->v, NM(157), t35070, SITE(22571)); t35070; });
(void)({ Value t35073 = c2_18567->v; ({ const Value t35072 = ({ const Value t35071[] = {(truthy(pass2_19501) ? f2232(wood4_19499, Value(0.18), snowy7_18655, white2_18618) : wood4_19499), Value(((truthy(pass2_19501) ? 0.66 : 0.95) * soft9_19500))}; call(G.css2_1625, undefined, t35071, uint32_t(2)); }); set(t35073, NM(158), t35072, SITE(22572)); t35072; }); });
(void)({ Value t35078 = c2_18567->v; ({ const Value t35077 = (truthy(pass2_19501) ? ({ const Value t35074[] = {Value((W8_19502 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_220, undefined, t35074, uint32_t(3)); }) : (equal(name_19495, TX(1774)) ? ({ const Value t35075[] = {Value((W8_19502 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_220, undefined, t35075, uint32_t(3)); }) : ({ const Value t35076[] = {Value((W8_19502 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_220, undefined, t35076, uint32_t(3)); }))); set(t35078, NM(162), t35077, SITE(22573)); t35077; }); });
(void)({ const Value t35079 = c2_18567->v; invoke(t35079, NM(163), SITE(22574), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35080 = TX(666); set(c2_18567->v, NM(157), t35080, SITE(22575)); t35080; });
return undefined;
}
// mat5 56672
Value f2067(Value q2_19580, Value a2_19581, Box* tone3_18666, Value i_19561, Box* L3_18624, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; if (missing(a2_19581)) a2_19581 = Value(1.0); 
return ({ const Value t35797[] = {({ const Value t35798[] = {({ Value t35801 = get(i_19561, NM(108), SITE(22990)); f2236(t35801, ({ const Value t35799 = L3_18624->v; ({ const Value t35800[] = {q2_19580}; invoke(t35799, NM(267), SITE(22991), t35800, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595); }), get(L3_18624->v, NM(78), SITE(22992)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22993))))))}; call(G.mixc2_1626, undefined, t35798, uint32_t(3)); }), a2_19581}; call(G.css2_1625, undefined, t35797, uint32_t(2)); });
}
Value w2067(const Call& c) { (void)c; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_19561 = c.fn->held_()[1]; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18570 = c.fn->held_()[5]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2067(c[0], c[1], tone3_18666, i_19561, L3_18624, ground5_18659, airy2_18664, st4_18570, here3_18595)); }
// strip5 57866
Value f2133(double d0_20076, double d1_20077, double a2_20078, Box* c2_18567, double z0_20066, Value z1_20067, Box* frost_18656, Value col_20069, Value q2_20065, Value world_18569, Box* land_18585, Box* PX_18603, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* snowy7_18655, Box* white2_18618) { Globals& G = *now_; 
(void)({ const Value t36816 = c2_18567->v; invoke(t36816, NM(159), SITE(23575), nullptr, uint32_t(0)); });
{ double i_20079 = 0.0;
for (; (i_20079 <= 8.0); (i_20079 = (i_20079 + 1.0))) {
(void)({ const Value t36818 = c2_18567->v; const Value t36819 = element(t36818, (truthy(i_20079) ? TX(102) : TX(103))); ({ Arr* t36820 = array(1); spread(t36820, f2132(({ const Value t36821[] = {Value(z0_20066), z1_20067, Value((i_20079 / 8.0))}; call(G.mix3_221, undefined, t36821, uint32_t(3)); }), d0_20076, z0_20066, q2_20065, world_18569, land_18585, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); const Value t36820r = call(t36819, t36818, t36820->a, uint32_t(t36820->n)); keep(t36820); t36820r; }); });
} }
{ double i_20080 = 8.0;
for (; (i_20080 >= 0.0); (i_20080 = (i_20080 - 1.0))) {
(void)({ const Value t36823 = c2_18567->v; ({ Arr* t36824 = array(1); spread(t36824, f2132(({ const Value t36825[] = {Value(z0_20066), z1_20067, Value((i_20080 / 8.0))}; call(G.mix3_221, undefined, t36825, uint32_t(3)); }), d1_20077, z0_20066, q2_20065, world_18569, land_18585, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); const Value t36824r = invoke(t36823, NM(165), SITE(23576), t36824->a, uint32_t(t36824->n)); keep(t36824); t36824r; }); });
} }
(void)({ const Value t36826 = c2_18567->v; invoke(t36826, NM(164), SITE(23577), nullptr, uint32_t(0)); });
(void)({ Value t36829 = c2_18567->v; ({ const Value t36828 = ({ const Value t36827[] = {f2232(col_20069, Value(0.7), snowy7_18655, white2_18618), Value(a2_20078)}; call(G.css2_1625, undefined, t36827, uint32_t(2)); }); set(t36829, NM(25), t36828, SITE(23578)); t36828; }); });
(void)({ const Value t36830 = c2_18567->v; invoke(t36830, NM(161), SITE(23579), nullptr, uint32_t(0)); });
return undefined;
}
// more7 58471
Value f2183(Value art2_20429, Box* c2_18567, Value o_20406, Box* PX_18603, Value z_20407, Box* PY_18604, Value H6_20408, double m3_20410, Box* L3_18624, Box* time_18582, Value ink_20415, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, double kin4_20411, Box* tone3_18666, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { 
return ({ Value t37875 = c2_18567->v; Value t37876 = f2216(get(o_20406, NM(77), SITE(24243)), z_20407, carX_18598, s2_18590, f3_18588, dz_18580); double t37877 = f2217(({ const Value t37871[] = {get(o_20406, NM(77), SITE(24244))}; call(H6_20408, undefined, t37871, uint32_t(1)); }), z_20407, yh_18600, H0_18597, f3_18588, dz_18580); double t37878 = std::atan((({ Value t37874 = ({ const Value t37872[] = {add(get(o_20406, NM(77), SITE(24245)), Value(1.0))}; call(H6_20408, undefined, t37872, uint32_t(1)); }); (num(t37874) - num(({ const Value t37873[] = {Value((num(get(o_20406, NM(77), SITE(24246))) - 1.0))}; call(H6_20408, undefined, t37873, uint32_t(1)); }))); }) / 2.0)); Value t37879 = get(L3_18624->v, NM(203), SITE(24247)); f492(t37875, o_20406, t37876, t37877, m3_20410, t37878, t37879, time_18582->v, art2_20429, ink_20415, Value(function(w2184, "", 1, {Value(kin4_20411), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), z_20407, Value(reinterpret_cast<uint64_t>(L3_18624), 0), o_20406, Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), st4_18570, Value(reinterpret_cast<uint64_t>(here3_18595), 0)}, 2))); });
}
// function 58500
Value w2187(const Call& c) { (void)c;     Value v2_20442 = c[0]; 
return Value(double(i32(num(v2_20442)) | i32(0.0)));
}
// function 55542
Value w2275(const Call& c) { (void)c;     Value i_20898 = c[0]; 
return Value(less(get(i_20898, NM(108), SITE(24763)), Value(45.0), 1));
}
// laneZ3 58381
Value f2317(Value o_21123, Value world_18569) { 
return ({ const Value t38943 = world_18569; ({ const Value t38944[] = {get(o_21123, NM(77), SITE(24823)), get(o_21123, NM(53), SITE(24824)), get(o_21123, NM(114), SITE(24825))}; invoke(t38943, NM(108), SITE(24826), t38944, uint32_t(3)); }); });
}
Value w2317(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; return Value(f2317(c[0], world_18569)); }
// wall4 65289
bool f2547(double i_22614, Value i0_22526, Value dx_22529, Value Y_22531, Value K_22523, Value on13_22541, bool rim4_22543, Value z_22525, Value sd_22539) { Globals& G = *now_; 
double X_22615 = (num(add(i0_22526, Value(i_22614))) * num(dx_22529));
return (((({ Value t42045 = element(Y_22531, i_22614); less(t42045, add(get(K_22523, NM(294), SITE(26821)), Value(30.0)), 0); }) && less(({ const Value t42046[] = {Value(X_22615)}; call(on13_22541, undefined, t42046, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_22543 && less(z_22525, Value(300.0), 0)) && less(z_22525, ({ const Value t42047[] = {sd_22539, Value(X_22615)}; call(G.edge3_2017, undefined, t42047, uint32_t(2)); }), 0))) && !truthy(({ const Value t42052 = ({ const bool t42048 = !rim4_22543; !t42048 ? Value(t42048) : get(K_22523, NM(613), SITE(26822)); }); !truthy(t42052) ? t42052 : Value(({ Value t42051 = element(Y_22531, i_22614); less(t42051, ({ const Value t42049 = K_22523; ({ const Value t42050[] = {Value((G.RIVER_2011 + 0.6)), z_22525}; invoke(t42049, NM(297), SITE(26823), t42050, uint32_t(2)); }); }), 1); })); })));
}
// tint4 70248
Value f2613(Value q2_23083, Value K_23073) { 
return ({ const Value t43103 = K_23073; ({ const Value t43104[] = {({ const Value t43105 = K_23073; ({ const Value t43106[] = {({ const Value t43107 = get(K_23073, NM(171), SITE(27497)); ({ const Value t43108[] = {({ const Value t43109 = K_23073; ({ const Value t43110[] = {q2_23083}; invoke(t43109, NM(1473), SITE(27498), t43110, uint32_t(1)); }); })}; invoke(t43107, NM(267), SITE(27499), t43108, uint32_t(1)); }); }), get(get(K_23073, NM(171), SITE(27500)), NM(78), SITE(27501)), Value(0.15)}; invoke(t43105, NM(234), SITE(27502), t43106, uint32_t(3)); }); })}; invoke(t43103, NM(233), SITE(27503), t43104, uint32_t(1)); }); });
}
Value w2613(const Call& c) { (void)c; const Value K_23073 = c.fn->held_()[0]; return Value(f2613(c[0], K_23073)); }
// paint_ 71887
Value f2659(Value a3_23398, Value b_23399, Value dX_23374, Value c2_23376, Value X02_23373, Value M7_23372, Value PX_23380, Value A3_23370, Value K_23369, Value css12_23377, Value mixc16_23378, Value base10_23385, Value L3_23379, Value sd_23387, Value PY_23381, Value world_23382) { Globals& G = *now_; 
double n3_23400 = Jmax(2.0, std::ceil(((num(b_23399) - num(a3_23398)) / num(dX_23374))));
(void)({ const Value t43853 = c2_23376; invoke(t43853, NM(159), SITE(27975), nullptr, uint32_t(0)); });
{ double i_23401 = 0.0;
for (; (i_23401 <= n3_23400); (i_23401 = (i_23401 + 1.0))) {
{
Value X_23402 = ({ const Value t43855[] = {a3_23398, b_23399, Value((i_23401 / n3_23400))}; call(G.mix3_221, undefined, t43855, uint32_t(3)); }); double k_23403 = double(i32(num(({ const Value t43856[] = {Value(((num(X_23402) - num(X02_23373)) / num(dX_23374))), Value(0.0), M7_23372}; call(G.clamp4_220, undefined, t43856, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t43857 = c2_23376; ({ const Value t43858[] = {({ const Value t43859[] = {X_23402, element(A3_23370, k_23403)}; call(PX_23380, undefined, t43859, uint32_t(2)); }), f2658(X_23402, element(A3_23370, k_23403), PY_23381, world_23382)}; invoke(t43857, NM(165), SITE(27976), t43858, uint32_t(2)); }); });
}
} }
{ double i_23404 = n3_23400;
for (; (i_23404 >= 0.0); (i_23404 = (i_23404 - 1.0))) {
{
Value X_23405 = ({ const Value t43861[] = {a3_23398, b_23399, Value((i_23404 / n3_23400))}; call(G.mix3_221, undefined, t43861, uint32_t(3)); });
(void)({ const Value t43862 = c2_23376; ({ const Value t43863[] = {({ const Value t43864[] = {X_23405, Value((truthy(get(K_23369, NM(1472), SITE(27977))) ? 24.6 : 24.6))}; call(PX_23380, undefined, t43864, uint32_t(2)); }), f2658(X_23405, Value(24.6), PY_23381, world_23382)}; invoke(t43862, NM(165), SITE(27978), t43863, uint32_t(2)); }); });
}
} }
(void)({ const Value t43865 = c2_23376; invoke(t43865, NM(164), SITE(27979), nullptr, uint32_t(0)); });
(void)({ const Value t43870 = ({ const Value t43866[] = {({ const Value t43867[] = {base10_23385, ({ const Value t43868 = L3_23379; ({ const Value t43869[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t43868, NM(267), SITE(27980), t43869, uint32_t(1)); }); }), Value(0.34)}; call(mixc16_23378, undefined, t43867, uint32_t(3)); })}; call(css12_23377, undefined, t43866, uint32_t(1)); }); set(c2_23376, NM(25), t43870, SITE(27981)); t43870; });
(void)({ const Value t43871 = c2_23376; invoke(t43871, NM(161), SITE(27982), nullptr, uint32_t(0)); });
for (Walk t43872(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t43872.next();) { Value z_23406 = t43872.now();
{
(void)({ const Value t43873 = c2_23376; invoke(t43873, NM(159), SITE(27983), nullptr, uint32_t(0)); });
{ double i_23407 = 0.0;
for (; (i_23407 <= n3_23400); (i_23407 = (i_23407 + 1.0))) {
{
Value X_23408 = ({ const Value t43875[] = {a3_23398, b_23399, Value((i_23407 / n3_23400))}; call(G.mix3_221, undefined, t43875, uint32_t(3)); });
(void)({ const Value t43876 = c2_23376; ({ const Value t43877[] = {({ const Value t43878[] = {X_23408, add(z_23406, Value((0.25 * num(({ const Value t43879[] = {sd_23387, Value(1830.0), Value((num(X_23408) / 40.0))}; call(G.noise_225, undefined, t43879, uint32_t(3)); })))))}; call(PX_23380, undefined, t43878, uint32_t(2)); }), f2658(X_23408, z_23406, PY_23381, world_23382)}; invoke(t43876, NM(165), SITE(27984), t43877, uint32_t(2)); }); });
}
} }
(void)({ const Value t43882 = ({ const Value t43880[] = {({ const Value t43881[] = {base10_23385, G.BLACK9_2148, Value(0.3)}; call(mixc16_23378, undefined, t43881, uint32_t(3)); }), Value(0.3)}; call(css12_23377, undefined, t43880, uint32_t(2)); }); set(c2_23376, NM(158), t43882, SITE(27985)); t43882; });
(void)({ const double t43883 = (less(z_23406, Value(30.0), 0) ? 5.0 : 3.5); set(c2_23376, NM(162), Value(t43883), SITE(27986)); t43883; });
(void)({ const Value t43884 = c2_23376; invoke(t43884, NM(163), SITE(27987), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_23369, NM(370), SITE(27988))) * 8.0) < 9.0)) {
{
(void)({ const Value t43887 = ({ const Value t43885[] = {({ const Value t43886[] = {base10_23385, G.WHITE10_2146, Value(0.35)}; call(mixc16_23378, undefined, t43886, uint32_t(3)); }), Value(0.5)}; call(css12_23377, undefined, t43885, uint32_t(2)); }); set(c2_23376, NM(25), t43887, SITE(27989)); t43887; });
{ double X_23409 = (std::ceil((num(a3_23398) / 1.5)) * 1.5);
for (; less(Value(X_23409), b_23399, 0); (void)(X_23409 = (X_23409 + 1.5))) {
{
Value h4_23410 = ({ const Value t43889[] = {sd_23387, Value(1831.0), Value(Jround((X_23409 / 1.5)))}; call(G.hash_224, undefined, t43889, uint32_t(3)); }); double z_23411 = (25.0 + (11.0 * num(h4_23410)));
(void)({ const Value t43890 = c2_23376; ({ const Value t43891[] = {({ const Value t43892[] = {Value(X_23409), Value(z_23411)}; call(PX_23380, undefined, t43892, uint32_t(2)); }), Value((num(f2658(Value(X_23409), Value(z_23411), PY_23381, world_23382)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t43890, NM(44), SITE(27990), t43891, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// basket2 72209
Value f2674(Value S37_23550, double x_23551, double y_23552, double w_23553, double h4_23554, Value col_23555) { Globals& G = *now_; if (missing(col_23555)) col_23555 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t44065 = S37_23550; needObject(t44065); Value P14_23556 = get(t44065, NM(633), SITE(28112)); Value mat5_23557 = get(t44065, NM(240), SITE(28113));
(void)({ const Value t44066 = P14_23556; ({ const Value t44067[] = {listed({listed({Value((x_23551 - (w_23553 * 0.38))), Value(y_23552)}), listed({Value((x_23551 - (w_23553 / 2.0))), Value((y_23552 + h4_23554))}), listed({Value((x_23551 + (w_23553 / 2.0))), Value((y_23552 + h4_23554))}), listed({Value((x_23551 + (w_23553 * 0.38))), Value(y_23552)})}), ({ const Value t44068[] = {col_23555}; call(mat5_23557, undefined, t44068, uint32_t(1)); })}; invoke(t44066, NM(245), SITE(28114), t44067, uint32_t(2)); }); });
if (truthy(get(S37_23550, NM(30), SITE(28115)))) {
(void)({ const Value t44069 = P14_23556; ({ const Value t44070[] = {listed({listed({listed({Value((x_23551 - (w_23553 * 0.45))), Value((y_23552 + (h4_23554 * 0.5)))}), listed({Value((x_23551 + (w_23553 * 0.45))), Value((y_23552 + (h4_23554 * 0.5)))})})}), ({ const Value t44071[] = {S37_23550, Value(0.22)}; call(G.K__2207, undefined, t44071, uint32_t(2)); }), Value(0.7)}; invoke(t44069, NM(246), SITE(28116), t44070, uint32_t(3)); }); });
}
return undefined;
}
// bazaar 72658
Value f2682(Value K_23623, Value P14_23624, Value r_23625, Value mat5_23626, Value i_23627, Value W8_23628, Value X_23629, Value kind3_23630) { Globals& G = *now_; if (missing(kind3_23630)) kind3_23630 = TX(1980); 
const Value t44171 = K_23623; needObject(t44171); Value L3_23631 = get(t44171, NM(171), SITE(28208)); Value w_23632 = add(W8_23628, Value(0.03)); Value u_23633 = ({ const Value t44172[] = {Value(1.0)}; call(r_23625, undefined, t44172, uint32_t(1)); }); Value l_23634 = element(G.TRADE_2223, kind3_23630); Value q2_23635 = ({ Value t44174 = G.STRONG_2149; element(t44174, double(i32((num(({ const Value t44173[] = {Value(2.0)}; call(r_23625, undefined, t44173, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_23636 = ({ Value t44178 = G.STRONG_2149; element(t44178, Jmod(({ double t44177 = (double(i32((num(({ const Value t44175[] = {Value(2.0)}; call(r_23625, undefined, t44175, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t44177 + double(i32((num(({ const Value t44176[] = {Value(3.0)}; call(r_23625, undefined, t44176, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_23637 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_23638 = less(get(P14_23624, NM(235), SITE(28209)), Value(4.0), 1); Value name_23640 = element(l_23634, ({ double t44179 = double(i32((num(i_23627) * 3.0)) & i32(1048575.0)); Jmod(t44179, num(lengthOf(l_23634, SITE(28210)))); }));
(void)({ const Value t44180 = P14_23624; ({ const Value t44181[] = {Value(0.0), Value(0.0), w_23632, Value(0.16), ({ const Value t44182[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_23626, undefined, t44182, uint32_t(1)); })}; invoke(t44180, NM(82), SITE(28211), t44181, uint32_t(5)); }); });
if (less(u_23633, Value(0.4), 0)) {
{
double H6_23657 = (6.8 + (0.5 * num(({ const Value t44183[] = {Value(4.0)}; call(r_23625, undefined, t44183, uint32_t(1)); })))); double n3_23658 = 2.0;
(void)({ const Value t44184 = P14_23624; ({ const Value t44185[] = {Value(0.0), Value(0.1), w_23632, Value(H6_23657), ({ const Value t44186[] = {q2_23635}; call(mat5_23626, undefined, t44186, uint32_t(1)); })}; invoke(t44184, NM(82), SITE(28212), t44185, uint32_t(5)); }); });
(void)({ const Value t44187 = P14_23624; ({ const Value t44188[] = {Value(0.0), Value(0.1), w_23632, Value(0.9), ({ const Value t44189[] = {q22_23636}; call(mat5_23626, undefined, t44189, uint32_t(1)); }), Value(false)}; invoke(t44187, NM(82), SITE(28213), t44188, uint32_t(6)); }); });
{ double e_23659 = 0.0;
for (; (e_23659 < n3_23658); (e_23659 = (e_23659 + 1.0))) {
(void)({ double t44191 = ((num(w_23632) * (e_23659 + 0.16)) / n3_23658); double t44192 = ((num(w_23632) / n3_23658) * 0.7); f2685(t44191, t44192, 2.4, e_23659, P14_23624, K_23623, L3_23631, r_23625, big3_23638, mat5_23626, q22_23636, i_23627); });
} }
(void)({ const Value t44193 = P14_23624; ({ const Value t44194[] = {Value((-0.4)), Value(3.05), add(w_23632, Value(0.8)), Value(0.28), ({ const Value t44195[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_23626, undefined, t44195, uint32_t(1)); })}; invoke(t44193, NM(82), SITE(28214), t44194, uint32_t(5)); }); });
(void)({ const Value t44196 = P14_23624; ({ const Value t44197[] = {({ const Value t44198 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t44199[] = {Value(function(w2688, "", 1, {w_23632}, 2))}; invoke(t44198, NM(16), SITE(28215), t44199, uint32_t(1)); }); }), ({ const Value t44200[] = {pale2_23637}; call(mat5_23626, undefined, t44200, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_23624, NM(235), SITE(28216))))))}; invoke(t44196, NM(246), SITE(28217), t44197, uint32_t(3)); }); });
(void)({ const Value t44201 = P14_23624; ({ const Value t44202[] = {Value(0.2), Value(3.42), Value((num(w_23632) - 0.4)), Value(0.92), ({ const Value t44203[] = {pale2_23637}; call(mat5_23626, undefined, t44203, uint32_t(1)); })}; invoke(t44201, NM(82), SITE(28218), t44202, uint32_t(5)); }); });
(void)({ double t44204 = (num(w_23632) / 2.0); f2684(name_23640, t44204, 3.62, 0.62, pale2_23637, (num(w_23632) * 0.9), P14_23624, K_23623, L3_23631); });
if (big3_23638) {
(void)({ const Value t44205 = P14_23624; ({ const Value t44206[] = {({ Arr* t44207 = array(2); t44207->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_23632, Value(0.3)), Value(4.5)})})); spread(t44207, ({ const Value t44208 = global(NM(154), SITE(28219)); ({ const Value t44209[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w2689, "", 2, {w_23632}, 2))}; invoke(t44208, NM(100), SITE(28220), t44209, uint32_t(2)); }); })); Value{t44207}; }), ({ const Value t44210 = K_23623; ({ const Value t44211[] = {({ const Value t44212 = L3_23631; ({ const Value t44213[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t44212, NM(267), SITE(28221), t44213, uint32_t(1)); }); }), Value(0.55)}; invoke(t44210, NM(233), SITE(28222), t44211, uint32_t(2)); }); }), Value(0.9)}; invoke(t44205, NM(246), SITE(28223), t44206, uint32_t(3)); }); });
}
{ double e_23663 = 0.0;
for (; (e_23663 < 3.0); (e_23663 = (e_23663 + 1.0))) {
{
double a2_23664 = (num(w_23632) * (0.1 + (0.3 * e_23663)));
(void)({ const Value t44215 = P14_23624; ({ const Value t44216[] = {Value(a2_23664), Value(4.75), Value(1.1), Value(1.25), ({ const Value t44217[] = {K_23623, ({ const Value t44218[] = {Value((12.0 + e_23663))}; call(r_23625, undefined, t44218, uint32_t(1)); })}; call(G.pane2_1888, undefined, t44217, uint32_t(2)); })}; invoke(t44215, NM(82), SITE(28224), t44216, uint32_t(5)); }); });
if (big3_23638) {
(void)({ const Value t44219 = P14_23624; ({ const Value t44220[] = {listed({listed({listed({Value((a2_23664 + 0.55)), Value(4.75)}), listed({Value((a2_23664 + 0.55)), Value(6.0)})})}), ({ const Value t44221[] = {pale2_23637}; call(mat5_23626, undefined, t44221, uint32_t(1)); }), Value(0.9)}; invoke(t44219, NM(246), SITE(28225), t44220, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t44222 = P14_23624; ({ const Value t44223[] = {listed({listed({Value((-0.2)), Value(H6_23657)}), listed({Value((-0.2)), Value((H6_23657 + 0.5))}), listed({Value((num(w_23632) * 0.3)), Value((H6_23657 + 0.5))}), listed({Value((num(w_23632) * 0.35)), Value((H6_23657 + 1.1))}), listed({Value((num(w_23632) * 0.65)), Value((H6_23657 + 1.1))}), listed({Value((num(w_23632) * 0.7)), Value((H6_23657 + 0.5))}), listed({add(w_23632, Value(0.2)), Value((H6_23657 + 0.5))}), listed({add(w_23632, Value(0.2)), Value(H6_23657)})}), ({ const Value t44224[] = {q22_23636}; call(mat5_23626, undefined, t44224, uint32_t(1)); })}; invoke(t44222, NM(245), SITE(28226), t44223, uint32_t(2)); }); });
if (big3_23638) {
(void)({ const Value t44225 = P14_23624; ({ const Value t44226[] = {glue({Value((1950.0 + double(i32((num(({ const Value t44227[] = {Value(6.0)}; call(r_23625, undefined, t44227, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_23632) / 2.0)), Value((H6_23657 + 0.4)), Value(0.5), ({ const Value t44228 = K_23623; ({ const Value t44229[] = {(f2683(q22_23636) ? G.WHITE11_2198 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t44228, NM(233), SITE(28227), t44229, uint32_t(2)); }); })}; invoke(t44225, NM(37), SITE(28228), t44226, uint32_t(5)); }); });
}
}
} else {
if (less(u_23633, Value(0.72), 0)) {
{
double H6_23665 = 4.3;
(void)({ const Value t44230 = P14_23624; ({ const Value t44231[] = {Value(0.0), Value(0.1), w_23632, Value(H6_23665), ({ const Value t44232[] = {q2_23635}; call(mat5_23626, undefined, t44232, uint32_t(1)); })}; invoke(t44230, NM(82), SITE(28229), t44231, uint32_t(5)); }); });
{ double e_23666 = 0.0;
for (; (e_23666 < 2.0); (e_23666 = (e_23666 + 1.0))) {
{
(void)({ double t44234 = ((num(w_23632) * (e_23666 + 0.16)) / 2.0); double t44235 = ((num(w_23632) / 2.0) * 0.68); f2685(t44234, t44235, 2.2, e_23666, P14_23624, K_23623, L3_23631, r_23625, big3_23638, mat5_23626, q22_23636, i_23627); });
}
} }
(void)({ const Value t44236 = P14_23624; ({ const Value t44237[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_23632, Value(3.3)}), listed({add(w_23632, Value(0.5)), Value(2.7)})}), ({ const Value t44238[] = {({ Value t44240 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t44240, double(i32((num(({ const Value t44239[] = {Value(5.0)}; call(r_23625, undefined, t44239, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23626, undefined, t44238, uint32_t(1)); })}; invoke(t44236, NM(245), SITE(28230), t44237, uint32_t(2)); }); });
if (big3_23638) {
(void)({ const Value t44241 = P14_23624; ({ const Value t44242[] = {({ const Value t44243 = global(NM(154), SITE(28231)); ({ const Value t44244[] = {made(SHAPE(11), {Value(18.0)}), Value(function(w2690, "", 2, {w_23632}, 2))}; invoke(t44243, NM(100), SITE(28232), t44244, uint32_t(2)); }); }), ({ const Value t44245 = K_23623; ({ const Value t44246[] = {G.BLACK10_2199, Value(0.14)}; invoke(t44245, NM(233), SITE(28233), t44246, uint32_t(2)); }); }), Value(0.7)}; invoke(t44241, NM(246), SITE(28234), t44242, uint32_t(3)); }); });
}
(void)({ const Value t44247 = P14_23624; ({ const Value t44248[] = {({ const Value t44249 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t44250[] = {Value(function(w2691, "", 1, {w_23632}, 2))}; invoke(t44249, NM(16), SITE(28235), t44250, uint32_t(1)); }); }), ({ const Value t44251[] = {mat5_23626}; call(G.S_wood_2224, undefined, t44251, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_23624, NM(235), SITE(28236))))))}; invoke(t44247, NM(246), SITE(28237), t44248, uint32_t(3)); }); });
(void)({ const Value t44252 = P14_23624; ({ const Value t44253[] = {Value((-0.1)), Value(3.3), add(w_23632, Value(0.2)), Value(1.4), ({ const Value t44254[] = {q22_23636}; call(mat5_23626, undefined, t44254, uint32_t(1)); })}; invoke(t44252, NM(82), SITE(28238), t44253, uint32_t(5)); }); });
(void)({ double t44255 = (num(w_23632) / 2.0); f2684(name_23640, t44255, 3.62, 0.8, q22_23636, (num(w_23632) * 0.92), P14_23624, K_23623, L3_23631); });
}
} else {
if (less(u_23633, Value(0.86), 0)) {
{
double H6_23670 = 3.4;
(void)({ const Value t44256 = P14_23624; ({ const Value t44257[] = {Value(0.0), Value(0.1), w_23632, Value(H6_23670), ({ const Value t44258[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_23626, undefined, t44258, uint32_t(1)); })}; invoke(t44256, NM(82), SITE(28239), t44257, uint32_t(5)); }); });
(void)({ double t44259 = (num(w_23632) * 0.1); f2685(t44259, (num(w_23632) * 0.34), 2.3, 0.0, P14_23624, K_23623, L3_23631, r_23625, big3_23638, mat5_23626, q22_23636, i_23627); });
(void)({ double t44260 = (num(w_23632) * 0.56); f2685(t44260, (num(w_23632) * 0.34), 2.3, 1.0, P14_23624, K_23623, L3_23631, r_23625, big3_23638, mat5_23626, q22_23636, i_23627); });
(void)({ const Value t44261 = P14_23624; ({ const Value t44262[] = {Value((-0.2)), Value(H6_23670), add(w_23632, Value(0.4)), Value(0.3), ({ const Value t44263[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_23626, undefined, t44263, uint32_t(1)); })}; invoke(t44261, NM(82), SITE(28240), t44262, uint32_t(5)); }); });
(void)({ const Value t44264 = P14_23624; ({ const Value t44265[] = {({ const Value t44266 = global(NM(154), SITE(28241)); ({ const Value t44267[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w2692, "", 2, {w_23632, Value(H6_23670)}, 2))}; invoke(t44266, NM(100), SITE(28242), t44267, uint32_t(2)); }); }), ({ const Value t44268[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_23626, undefined, t44268, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_23624, NM(235), SITE(28243))))))}; invoke(t44264, NM(246), SITE(28244), t44265, uint32_t(3)); }); });
if (big3_23638) {
(void)({ const Value t44269 = P14_23624; ({ const Value t44270[] = {({ const Value t44271 = global(NM(154), SITE(28245)); ({ const Value t44272[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2693, "", 2, {w_23632, Value(H6_23670)}, 2))}; invoke(t44271, NM(100), SITE(28246), t44272, uint32_t(2)); }); }), ({ const Value t44273 = K_23623; ({ const Value t44274[] = {({ const Value t44275 = L3_23631; ({ const Value t44276[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t44275, NM(267), SITE(28247), t44276, uint32_t(1)); }); }), Value(0.7)}; invoke(t44273, NM(233), SITE(28248), t44274, uint32_t(2)); }); }), Value(0.8)}; invoke(t44269, NM(246), SITE(28249), t44270, uint32_t(3)); }); });
}
{ double e_23675 = 0.0;
for (; (e_23675 < 3.0); (e_23675 = (e_23675 + 1.0))) {
(void)({ const Value t44278 = P14_23624; ({ const Value t44279[] = {Value(({ double t44280 = (num(w_23632) * 0.08); (t44280 + (e_23675 * 1.3)); })), Value((H6_23670 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_23675))), ({ const Value t44281[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_23626, undefined, t44281, uint32_t(1)); })}; invoke(t44278, NM(82), SITE(28250), t44279, uint32_t(5)); }); });
} }
(void)({ const Value t44282 = P14_23624; ({ const Value t44283[] = {Value((num(w_23632) * 0.2)), Value(2.7), Value((num(w_23632) * 0.6)), Value(0.6), ({ const Value t44284[] = {pale2_23637}; call(mat5_23626, undefined, t44284, uint32_t(1)); })}; invoke(t44282, NM(82), SITE(28251), t44283, uint32_t(5)); }); });
(void)({ double t44285 = (num(w_23632) / 2.0); f2684(name_23640, t44285, 2.84, 0.42, pale2_23637, (num(w_23632) * 0.56), P14_23624, K_23623, L3_23631); });
}
} else {
{
(void)({ Value t44290 = (less(({ const Value t44286[] = {Value(7.0)}; call(r_23625, undefined, t44286, uint32_t(1)); }), Value(0.5), 0) ? TX(1979) : TX(1978)); Value t44291 = add(X_23629, Value((num(w_23632) / 2.0))); double t44292 = (7.0 + (2.4 * num(({ const Value t44287[] = {Value(8.0)}; call(r_23625, undefined, t44287, uint32_t(1)); })))); Value t44293 = ({ 0.0; undefined; }); f2606(K_23623, t44290, t44291, Value(60.4), Value(t44292), i_23627, mat5_23626, t44293, ({ const Value t44288 = P14_23624; ({ const Value t44289[] = {Value(0.0)}; invoke(t44288, NM(241), SITE(28252), t44289, uint32_t(1)); }); })); });
(void)({ const Value t44294[] = {K_23623, ({ const Value t44295[] = {K_23623, i_23627, Value((-2.0))}; call(G.day10_2141, undefined, t44295, uint32_t(3)); }), Value(function(w2694, "", 0, {K_23623, X_23629, i_23627}, 2))}; call(G.show_2143, undefined, t44294, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2682(const Call& c) { (void)c;  return Value(f2682(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// dress2 75035
Value f2766(Value K_24257, Value o_24258, Value z_24259, Value H6_24260) { Globals& G = *now_; 
if (!truthy(({ const Value t45496 = G.DRESSED_2298; ({ const Value t45497[] = {get(o_24258, NM(135), SITE(28981))}; invoke(t45496, NM(57), SITE(28982), t45497, uint32_t(1)); }); }))) {
return undefined;
}
Value x_24261 = ({ const Value t45498 = K_24257; ({ const Value t45499[] = {get(o_24258, NM(77), SITE(28983)), z_24259}; invoke(t45498, NM(296), SITE(28984), t45499, uint32_t(2)); }); }); double m3_24262 = ({ Value t45500 = get(K_24257, NM(181), SITE(28985)); (num(t45500) / num(add(z_24259, get(K_24257, NM(285), SITE(28986))))); }); Value y_24263 = ({ const Value t45501 = K_24257; ({ const Value t45502[] = {({ const Value t45503[] = {get(o_24258, NM(77), SITE(28987))}; call(H6_24260, undefined, t45503, uint32_t(1)); }), z_24259}; invoke(t45501, NM(297), SITE(28988), t45502, uint32_t(2)); }); }); const Value t45504 = K_24257; needObject(t45504); Value c2_24264 = get(t45504, NM(128), SITE(28989)); Value L3_24265 = get(t45504, NM(171), SITE(28990)); Value time_24266 = get(t45504, NM(123), SITE(28991));
if (((less(x_24261, Value((num(get(get(K_24257, NM(82), SITE(28992)), NM(7), SITE(28993))) - (9.0 * m3_24262))), 0) || less(x_24261, add(get(K_24257, NM(300), SITE(28994)), Value((9.0 * m3_24262))), 1)) || (m3_24262 < 4.0))) {
return undefined;
}
double id_24267 = std::fabs(num(({ const Value t45505 = get(o_24258, NM(49), SITE(28995)); !t45505.none() ? t45505 : Value(Jround(num(get(o_24258, NM(77), SITE(28996))))); })));
(void)({ const Value t45506 = c2_24264; invoke(t45506, NM(31), SITE(28997), nullptr, uint32_t(0)); });
(void)({ const Value t45507 = c2_24264; ({ const Value t45508[] = {x_24261, y_24263}; invoke(t45507, NM(180), SITE(28998), t45508, uint32_t(2)); }); });
(void)({ const Value t45509 = c2_24264; ({ const Value t45510[] = {Value((-std::atan((({ Value t45513 = ({ const Value t45511[] = {add(get(o_24258, NM(77), SITE(28999)), Value(1.0))}; call(H6_24260, undefined, t45511, uint32_t(1)); }); (num(t45513) - num(({ const Value t45512[] = {Value((num(get(o_24258, NM(77), SITE(29000))) - 1.0))}; call(H6_24260, undefined, t45512, uint32_t(1)); }))); }) / 2.0))))}; invoke(t45509, NM(556), SITE(29001), t45510, uint32_t(1)); }); });
Value ink_24269 = ({ const Value t45514 = K_24257; ({ const Value t45515[] = {get(K_24257, NM(48), SITE(29002)), Value(0.85)}; invoke(t45514, NM(233), SITE(29003), t45515, uint32_t(2)); }); }); Value P14_24270 = ({ const Value t45516[] = {K_24257, Value(0.0), Value(0.0), Value(m3_24262), ink_24269, get(o_24258, NM(114), SITE(29004))}; call(G.pen5_2238, undefined, t45516, uint32_t(6)); }); Value on13_24272 = (truthy(get(o_24258, NM(854), SITE(29006))) ? Value(0.0) : get(L3_24265, NM(203), SITE(29005))); Value n1_24273 = ({ Value t45518 = G.NEON3_2233; element(t45518, ({ Value t45517 = G.COLS3_2234; element(t45517, double(i32((num(f2767(1.0, id_24267)) * 7.0)) | i32(0.0))); })); }); Value n22_24274 = ({ Value t45520 = G.NEON3_2233; element(t45520, ({ Value t45519 = G.COLS3_2234; element(t45519, double(i32((num(f2767(2.0, id_24267)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t45521 = 0.9; set(c2_24264, NM(162), Value(t45521), SITE(29007)); t45521; });

if ((equal(get(o_24258, NM(135), SITE(29008)), TX(1994)) || equal(get(o_24258, NM(135), SITE(29009)), TX(1853)))) {
{
Value A3_24282 = (equal(get(o_24258, NM(135), SITE(29010)), TX(1853)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2767(3.0, id_24267), Value(0.8), 0) && less(on13_24272, Value(0.15), 1))) {
{
(void)({ double t45523 = (({ Value t45522 = element(A3_24282, 1.0); (num(t45522) - num(element(A3_24282, 0.0))); }) * 0.7); f2769(t45523, n22_24274, (0.7 * num(on13_24272)), c2_24264, K_24257, m3_24262); });
(void)({ const Value t45524[] = {K_24257, P14_24270, listed({listed({listed({element(A3_24282, 0.0), element(A3_24282, 2.0)}), listed({element(A3_24282, 1.0), element(A3_24282, 2.0)})})}), n1_24273, Value(1.2), on13_24272}; call(G.tube4_2240, undefined, t45524, uint32_t(6)); });
(void)({ const Value t45525[] = {K_24257, P14_24270, listed({listed({listed({element(A3_24282, 0.0), element(A3_24282, 3.0)}), listed({element(A3_24282, 1.0), element(A3_24282, 3.0)})})}), n22_24274, Value(1.2), on13_24272}; call(G.tube4_2240, undefined, t45525, uint32_t(6)); });
}
}
if (less(on13_24272, Value(0.15), 1)) {
{ double e_24283 = 0.0;
for (; (e_24283 < 7.0); (e_24283 = (e_24283 + 1.0))) {
{
(void)({ const Value t45532 = ({ const Value t45527 = K_24257; ({ const Value t45528[] = {({ Value t45531 = G.NEON3_2233; element(t45531, ({ Value t45530 = G.COLS3_2234; element(t45530, Jmod(({ double t45529 = e_24283; (t45529 + std::floor((num(time_24266) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_24272)))}; invoke(t45527, NM(233), SITE(29011), t45528, uint32_t(2)); }); }); set(c2_24264, NM(25), t45532, SITE(29012)); t45532; });
(void)({ const Value t45533 = c2_24264; ({ const Value t45534[] = {Value((num(({ const Value t45535 = P14_24270; ({ const Value t45536[] = {({ const Value t45537[] = {element(A3_24282, 0.0), element(A3_24282, 1.0), Value((e_24283 / 6.0))}; call(G.mix3_221, undefined, t45537, uint32_t(3)); })}; invoke(t45535, NM(83), SITE(29013), t45536, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t45538 = P14_24270; ({ const Value t45539[] = {add(element(A3_24282, 2.0), Value(0.1))}; invoke(t45538, NM(241), SITE(29014), t45539, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t45533, NM(44), SITE(29015), t45534, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_24258, NM(135), SITE(29016)), TX(1994))) {
{
(void)({ const Value t45540 = P14_24270; ({ const Value t45541[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t45542 = K_24257; ({ const Value t45543[] = {({ const Value t45544 = K_24257; ({ const Value t45545[] = {({ const Value t45546 = L3_24265; ({ const Value t45547[] = {n1_24273}; invoke(t45546, NM(267), SITE(29017), t45547, uint32_t(1)); }); }), G.BLACK11_2230, Value(0.25)}; invoke(t45544, NM(234), SITE(29018), t45545, uint32_t(3)); }); }), Value(0.9)}; invoke(t45542, NM(233), SITE(29019), t45543, uint32_t(2)); }); })}; invoke(t45540, NM(481), SITE(29020), t45541, uint32_t(3)); }); });
if (less(f2767(4.0, id_24267), Value(0.45), 0)) {
{
for (Walk t45548(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t45548.next();) { const Value t45549 = listOf(t45548.now()); Value a2_24284 = element(t45549, 0.0); Value w_24285 = element(t45549, 1.0); Value h4_24286 = element(t45549, 2.0); Value q2_24287 = element(t45549, 3.0);
(void)({ const Value t45550 = P14_24270; ({ const Value t45551[] = {a2_24284, Value(2.34), w_24285, h4_24286, f2768(q2_24287, MISSING, K_24257)}; invoke(t45550, NM(82), SITE(29021), t45551, uint32_t(5)); }); });
}
(void)({ const Value t45552 = P14_24270; ({ const Value t45553[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t45552, NM(246), SITE(29022), t45553, uint32_t(1)); }); });
}
} else {
if ((less(f2767(5.0, id_24267), Value(0.16), 0) && !truthy(get(o_24258, NM(854), SITE(29023))))) {
for (Walk t45554(listed({Value((-1.6)), Value((-0.7))})); t45554.next();) { Value a2_24288 = t45554.now();
{
(void)({ const Value t45555 = P14_24270; ({ const Value t45556[] = {listed({listed({Value((num(a2_24288) - 0.2)), Value(2.34)}), listed({Value((num(a2_24288) - 0.16)), Value(2.8)}), listed({add(a2_24288, Value(0.16)), Value(2.8)}), listed({add(a2_24288, Value(0.2)), Value(2.34)})}), f2768((less(a2_24288, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_24257)}; invoke(t45555, NM(245), SITE(29024), t45556, uint32_t(2)); }); });
(void)({ const Value t45557 = P14_24270; ({ const Value t45558[] = {a2_24288, Value(2.95), Value(0.12), f2768(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24257)}; invoke(t45557, NM(231), SITE(29025), t45558, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_24258, NM(135), SITE(29026)), TX(1995))) {
{
(void)({ const Value t45559 = P14_24270; ({ const Value t45560[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2768(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_24257), Value(Jmax(1.2, (0.1 * m3_24262)))}; invoke(t45559, NM(246), SITE(29027), t45560, uint32_t(3)); }); });
(void)({ const Value t45561 = P14_24270; ({ const Value t45562[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2768(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_24257)}; invoke(t45561, NM(82), SITE(29028), t45562, uint32_t(5)); }); });
if ((less(f2767(1.0, id_24267), Value(0.4), 0) && !truthy(get(o_24258, NM(540), SITE(29029))))) {
{
(void)({ const Value t45563 = P14_24270; ({ const Value t45564[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2768(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_24257), Value(Jmax(2.0, (0.2 * m3_24262)))}; invoke(t45563, NM(246), SITE(29030), t45564, uint32_t(3)); }); });
(void)({ const Value t45565 = P14_24270; ({ const Value t45566[] = {Value((-2.82)), Value(2.02), Value(0.12), f2768(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24257)}; invoke(t45565, NM(231), SITE(29031), t45566, uint32_t(4)); }); });
(void)({ const Value t45567 = P14_24270; ({ const Value t45568[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2768(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_24257), Value(Jmax(1.2, (0.09 * m3_24262)))}; invoke(t45567, NM(246), SITE(29032), t45568, uint32_t(3)); }); });
}
}
if (less(f2767(2.0, id_24267), Value(0.45), 0)) {
{ double e_24289 = 0.0;
for (; (e_24289 < 3.0); (e_24289 = (e_24289 + 1.0))) {
(void)({ const Value t45570 = P14_24270; ({ const Value t45571[] = {Value(((-2.3) + (e_24289 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t45572[] = {Value(id_24267), Value(e_24289)}; call(G.hash_224, undefined, t45572, uint32_t(2)); }))))), f2768(({ Value t45573 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t45573, e_24289); }), MISSING, K_24257)}; invoke(t45570, NM(82), SITE(29033), t45571, uint32_t(5)); }); });
} }
}
if (less(on13_24272, Value(0.15), 1)) {
{
(void)({ const Value t45574[] = {K_24257, P14_24270, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n1_24273, Value(1.2), on13_24272}; call(G.tube4_2240, undefined, t45574, uint32_t(6)); });
(void)({ const Value t45577 = ({ const Value t45575 = K_24257; ({ const Value t45576[] = {G.WARM12_2229, Value((0.2 * num(on13_24272)))}; invoke(t45575, NM(233), SITE(29034), t45576, uint32_t(2)); }); }); set(c2_24264, NM(25), t45577, SITE(29035)); t45577; });
(void)({ const Value t45578 = c2_24264; ({ const Value t45579[] = {Value(({ Value t45584 = ({ const Value t45580 = P14_24270; ({ const Value t45581[] = {Value((-2.5))}; invoke(t45580, NM(83), SITE(29036), t45581, uint32_t(1)); }); }); Jmin(num(t45584), num(({ const Value t45582 = P14_24270; ({ const Value t45583[] = {Value((-0.6))}; invoke(t45582, NM(83), SITE(29037), t45583, uint32_t(1)); }); }))); })), ({ const Value t45585 = P14_24270; ({ const Value t45586[] = {Value(2.05)}; invoke(t45585, NM(241), SITE(29038), t45586, uint32_t(1)); }); }), Value((1.9 * m3_24262)), Value(m3_24262)}; invoke(t45578, NM(44), SITE(29039), t45579, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_24258, NM(135), SITE(29040)), TX(1996))) {
{
(void)({ const Value t45587 = P14_24270; ({ const Value t45588[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2768(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_24257)}; invoke(t45587, NM(481), SITE(29041), t45588, uint32_t(3)); }); });
(void)({ const Value t45589 = P14_24270; ({ const Value t45590[] = {({ const Value t45591 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t45592[] = {Value(function(w2770, "", 1, {}, 2))}; invoke(t45591, NM(16), SITE(29042), t45592, uint32_t(1)); }); }), f2768(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_24257), Value(1.0)}; invoke(t45589, NM(246), SITE(29043), t45590, uint32_t(3)); }); });
if (less(on13_24272, Value(0.15), 1)) {
{
(void)({ const Value t45593[] = {K_24257, P14_24270, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n1_24273, Value(1.2), on13_24272}; call(G.tube4_2240, undefined, t45593, uint32_t(6)); });
(void)f2769(2.6, n22_24274, (0.6 * num(on13_24272)), c2_24264, K_24257, m3_24262);
}
}
}
} else {
if (equal(get(o_24258, NM(135), SITE(29044)), TX(1997))) {
{
Value q1_24291 = ({ Value t45594 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t45594, double(i32((num(f2767(1.0, id_24267)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45595 = P14_24270; ({ const Value t45596[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2768(q1_24291, 0.15, K_24257), Value(Jmax(1.2, (0.13 * m3_24262)))}; invoke(t45595, NM(246), SITE(29045), t45596, uint32_t(3)); }); });
{ double e_24292 = 0.0;
for (; (e_24292 < 5.0); (e_24292 = (e_24292 + 1.0))) {
{
double a2_24293 = ((-3.6) + (e_24292 * 1.2));
(void)({ const Value t45598 = P14_24270; ({ const Value t45599[] = {listed({listed({Value((a2_24293 - 0.34)), Value(1.78)}), listed({Value(a2_24293), Value(2.16)}), listed({Value((a2_24293 + 0.34)), Value(1.78)}), listed({Value(a2_24293), Value(1.4)})}), f2768(({ Value t45600 = G.FRUIT3_2291; element(t45600, Jmod((id_24267 + e_24292), 5.0)); }), 0.15, K_24257), Value(false)}; invoke(t45598, NM(245), SITE(29046), t45599, uint32_t(3)); }); });
if ((m3_24262 > 8.0)) {
(void)({ const Value t45601 = P14_24270; ({ const Value t45602[] = {Value(a2_24293), Value(1.78), Value(0.1), f2768(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_24257), Value(false)}; invoke(t45601, NM(231), SITE(29047), t45602, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t45603 = P14_24270; ({ const Value t45604[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2768(q1_24291, 0.15, K_24257)}; invoke(t45603, NM(82), SITE(29048), t45604, uint32_t(5)); }); });
if (less(on13_24272, Value(0.15), 1)) {
{ double e_24294 = 0.0;
for (; (e_24294 < 5.0); (e_24294 = (e_24294 + 1.0))) {
{
(void)({ const Value t45609 = ({ const Value t45606 = K_24257; ({ const Value t45607[] = {({ Value t45608 = listed({get(G.NEON3_2233, NM(896), SITE(29049)), get(G.NEON3_2233, NM(1097), SITE(29050)), get(G.NEON3_2233, NM(71), SITE(29051))}); element(t45608, Jmod(e_24294, 3.0)); }), on13_24272}; invoke(t45606, NM(233), SITE(29052), t45607, uint32_t(2)); }); }); set(c2_24264, NM(25), t45609, SITE(29053)); t45609; });
(void)({ const Value t45610 = c2_24264; ({ const Value t45611[] = {Value((num(({ const Value t45612 = P14_24270; ({ const Value t45613[] = {Value((2.4 + (e_24294 * 0.26)))}; invoke(t45612, NM(83), SITE(29054), t45613, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t45614 = P14_24270; ({ const Value t45615[] = {Value(3.02)}; invoke(t45614, NM(241), SITE(29055), t45615, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t45610, NM(44), SITE(29056), t45611, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_24258, NM(540), SITE(29057))) && !truthy(get(o_24258, NM(854), SITE(29058))))) {
{
Value k_24295 = f2767(6.0, id_24267);
if (less(k_24295, Value(0.16), 0)) {
{
(void)({ const Value t45616 = P14_24270; ({ const Value t45617[] = {Value((-0.44)), Value(1.46), Value(0.13), f2768(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_24257), Value(true)}; invoke(t45616, NM(231), SITE(29059), t45617, uint32_t(5)); }); });
(void)({ const Value t45618 = P14_24270; ({ const Value t45619[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2768((less(f2767(7.0, id_24267), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_24257)}; invoke(t45618, NM(245), SITE(29060), t45619, uint32_t(2)); }); });
(void)({ const Value t45620 = P14_24270; ({ const Value t45621[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2768(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_24257)}; invoke(t45620, NM(245), SITE(29061), t45621, uint32_t(2)); }); });
(void)({ const Value t45622 = P14_24270; ({ const Value t45623[] = {Value(0.34), Value(1.24), Value(0.11), f2768(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_24257), Value(true)}; invoke(t45622, NM(231), SITE(29062), t45623, uint32_t(5)); }); });
(void)({ const Value t45624 = P14_24270; ({ const Value t45625[] = {Value((-0.2)), Value(1.3), Value(0.1), f2768(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_24257), Value(true)}; invoke(t45624, NM(231), SITE(29063), t45625, uint32_t(5)); }); });
}
} else {
if (less(k_24295, Value(0.28), 0)) {
for (Walk t45626(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t45626.next();) { const Value t45627 = listOf(t45626.now()); Value a2_24296 = element(t45627, 0.0); Value b_24297 = element(t45627, 1.0); Value w_24298 = element(t45627, 2.0); Value h4_24299 = element(t45627, 3.0); Value q2_24300 = element(t45627, 4.0);
{
(void)({ const Value t45628 = P14_24270; ({ const Value t45629[] = {a2_24296, b_24297, w_24298, h4_24299, f2768(q2_24300, MISSING, K_24257)}; invoke(t45628, NM(82), SITE(29064), t45629, uint32_t(5)); }); });
(void)({ const Value t45630 = P14_24270; ({ const Value t45631[] = {listed({listed({listed({add(a2_24296, Value((num(w_24298) / 2.0))), b_24297}), listed({add(a2_24296, Value((num(w_24298) / 2.0))), add(b_24297, h4_24299)})})}), ({ const Value t45632 = K_24257; ({ const Value t45633[] = {G.BLACK11_2230, Value(0.4)}; invoke(t45632, NM(233), SITE(29065), t45633, uint32_t(2)); }); }), Value(0.7)}; invoke(t45630, NM(246), SITE(29066), t45631, uint32_t(3)); }); });
}
}
} else {
if (less(k_24295, Value(0.35), 0)) {
{
(void)({ const Value t45634 = P14_24270; ({ const Value t45635[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2768(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_24257)}; invoke(t45634, NM(82), SITE(29067), t45635, uint32_t(5)); }); });
(void)({ const Value t45636 = P14_24270; ({ const Value t45637[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t45638 = K_24257; ({ const Value t45639[] = {G.BLACK11_2230, Value(0.5)}; invoke(t45638, NM(233), SITE(29068), t45639, uint32_t(2)); }); }), Value(0.8)}; invoke(t45636, NM(246), SITE(29069), t45637, uint32_t(3)); }); });
}
} else {
if (less(k_24295, Value(0.43), 0)) {
{
(void)({ const Value t45640 = P14_24270; ({ const Value t45641[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2768(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_24257)}; invoke(t45640, NM(82), SITE(29070), t45641, uint32_t(5)); }); });
(void)({ const Value t45642 = P14_24270; ({ const Value t45643[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2768(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_24257)}; invoke(t45642, NM(481), SITE(29071), t45643, uint32_t(2)); }); });
(void)({ const Value t45644 = P14_24270; ({ const Value t45645[] = {({ const Value t45646 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t45647[] = {Value(function(w2771, "", 1, {}, 2))}; invoke(t45646, NM(16), SITE(29072), t45647, uint32_t(1)); }); }), f2768(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_24257), Value(1.0)}; invoke(t45644, NM(246), SITE(29073), t45645, uint32_t(3)); }); });
}
} else {
if (less(k_24295, Value(0.49), 0)) {
{
Value l_24303 = Value(array());
{ double e_24305 = 0.0;
for (; (e_24305 < 15.0); (e_24305 = (e_24305 + 1.0))) {
{
const Value t45649 = listOf(f2772(e_24305, id_24267, time_24266)); Value a2_24306 = element(t45649, 0.0); Value b_24307 = element(t45649, 1.0);
(void)({ const Value t45650 = l_24303; ({ const Value t45651[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_24306, Value((num(b_24307) - 0.16))})})}; invoke(t45650, NM(2), SITE(29074), t45651, uint32_t(1)); }); });
}
} }
(void)({ const Value t45652 = P14_24270; ({ const Value t45653[] = {l_24303, ink_24269, Value(0.5)}; invoke(t45652, NM(246), SITE(29075), t45653, uint32_t(3)); }); });
{ double e_24308 = 0.0;
for (; (e_24308 < 15.0); (e_24308 = (e_24308 + 1.0))) {
{
const Value t45655 = listOf(f2772(e_24308, id_24267, time_24266)); Value a2_24309 = element(t45655, 0.0); Value b_24310 = element(t45655, 1.0);
(void)({ const Value t45656 = P14_24270; ({ const Value t45657[] = {a2_24309, b_24310, Value(0.19), ({ const Value t45658 = K_24257; ({ const Value t45659[] = {({ const Value t45660 = K_24257; ({ const Value t45661[] = {({ const Value t45662 = L3_24265; ({ const Value t45663[] = {({ Value t45665 = G.NEON3_2233; element(t45665, ({ Value t45664 = G.COLS3_2234; element(t45664, Jmod(e_24308, 7.0)); })); })}; invoke(t45662, NM(267), SITE(29076), t45663, uint32_t(1)); }); }), G.BLACK11_2230, Value(0.1)}; invoke(t45660, NM(234), SITE(29077), t45661, uint32_t(3)); }); }), Value(0.95)}; invoke(t45658, NM(233), SITE(29078), t45659, uint32_t(2)); }); }), Value(true)}; invoke(t45656, NM(231), SITE(29079), t45657, uint32_t(5)); }); });
}
} }
}
} else {
if (less(k_24295, Value(0.58), 0)) {
{ double e_24311 = 0.0;
for (; (e_24311 < 12.0); (e_24311 = (e_24311 + 1.0))) {
{
double a2_24312 = ((-1.5) + (1.3 * num(({ const Value t45667[] = {Value(id_24267), Value(e_24311), Value(5.0)}; call(G.hash_224, undefined, t45667, uint32_t(3)); })))); double b_24313 = (0.62 + (0.75 * num(({ const Value t45668[] = {Value(id_24267), Value(e_24311), Value(6.0)}; call(G.hash_224, undefined, t45668, uint32_t(3)); }))));
(void)({ const Value t45669 = P14_24270; ({ const Value t45670[] = {listed({listed({Value(a2_24312), Value(b_24313)}), listed({Value((a2_24312 + 0.16)), Value((b_24313 + 0.3))}), listed({Value((a2_24312 + 0.34)), Value((b_24313 + 0.02))}), listed({Value((a2_24312 + 0.2)), Value((b_24313 + 0.1))})}), f2768((truthy(Jmod(e_24311, 3.0)) ? listed({Value(126.0), Value(151.0), Value(91.0)}) : listed({Value(214.0), Value(112.0), Value(122.0)})), 0.15, K_24257), Value(false)}; invoke(t45669, NM(245), SITE(29080), t45670, uint32_t(3)); }); });
}
} }
} else {
if (less(k_24295, Value(0.8), 0)) {
(void)({ const Value t45671[] = {K_24257, ({ const Value t45672 = P14_24270; ({ const Value t45673[] = {Value(0.06)}; invoke(t45672, NM(83), SITE(29081), t45673, uint32_t(1)); }); }), Value(0.0), Value(m3_24262), Value(1.68), Value(0.26), Value(30.0)}; call(G.cone4_2279, undefined, t45671, uint32_t(7)); });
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
(void)({ const Value t45674 = c2_24264; invoke(t45674, NM(38), SITE(29082), nullptr, uint32_t(0)); });
return undefined;
}
Value w2766(const Call& c) { (void)c;  return Value(f2766(c[0], c[1], c[2], c[3])); }
// function 75980
Value w2821(const Call& c) { (void)c;     Value __24815 = c[0]; Value e_24816 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_24816) * 3.3))}), listed({Value(20.0), Value((num(e_24816) * 3.3))})});
}
// pick7 77521
double f2860(Value u_25182, Value i_25168) { 
return ({ double t47535 = (double(i32((num(u_25182) * 2.0)) | i32(0.0)) * 2.0); (t47535 + double(i32(num(i_25168)) & i32(1.0))); });
}
// function 81677
Value w2901(const Call& c) { (void)c;   const Value c2_25512 = c.fn->held_()[0]; const Value PX_25516 = c.fn->held_()[1]; const double z1_25524 = num(c.fn->held_()[2]); const Value PY_25517 = c.fn->held_()[3]; const Value K_25511 = c.fn->held_()[4]; const Value world_25518 = c.fn->held_()[5];  Value X_25538 = c[0]; Value i_25539 = c[1]; 
return ({ const Value t48322 = c2_25512; const Value t48323 = element(t48322, (truthy(i_25539) ? TX(102) : TX(103))); ({ const Value t48324[] = {({ const Value t48325[] = {X_25538, Value(z1_25524)}; call(PX_25516, undefined, t48325, uint32_t(2)); }), ({ const Value t48326[] = {f2898(X_25538, K_25511, world_25518), Value(z1_25524)}; call(PY_25517, undefined, t48326, uint32_t(2)); })}; call(t48323, t48322, t48324, uint32_t(2)); }); });
}
// state4 83952
Value f2954(double X_26060, Value sd_26049, Value n3_26031, Value F6_26048) { Globals& G = *now_; 
return ({ const Value t49352[] = {sd_26049, add(Value(1760.0), n3_26031), Value(std::floor((X_26060 / num(F6_26048))))}; call(G.hash_224, undefined, t49352, uint32_t(3)); });
}
// function 89940
Value w3160(const Call& c) { Globals& G = *now_; (void)c;   const double w_27486 = num(c.fn->held_()[0]); const double h4_27487 = num(c.fn->held_()[1]); const double sd_27485 = num(c.fn->held_()[2]);  Value B12_27489 = c[0]; 
return ({ const Value t52831 = G.TOWER2_2697; ({ const Value t52832[] = {B12_27489, Value(w_27486), Value(h4_27487), Value(sd_27485)}; invoke(t52831, NM(261), SITE(33179), t52832, uint32_t(4)); }); });
}
// r 90063
Value f3170(double n3_27596, Value Q2_27582, Value z_27583, Box* i_27589) { Globals& G = *now_; 
return ({ const Value t53148[] = {get(Q2_27582, NM(106), SITE(33363)), Value((7650.0 + n3_27596)), z_27583, i_27589->v}; call(G.hash_224, undefined, t53148, uint32_t(4)); });
}
// function 90590
Value w3239(const Call& c) { Globals& G = *now_; (void)c;   const Value e_27986 = c.fn->held_()[0];   
return ({ const Value t54015[] = {Value(std::tan(({ Value t54017 = ({ const Value t54016[] = {e_27986, Value(0.0), Value(60.0)}; call(G.clamp4_220, undefined, t54016, uint32_t(3)); }); (num(t54017) * G.RAD8_2783); })))}; call(G.space_2787, undefined, t54015, uint32_t(1)); });
}
// h4 94686
Value f3410(double e_29398, Value sd_29328, Value n3_29310, Box* i_29387, Box* q2_29385, Value H_2_29389) { Globals& G = *now_; 
return ({ const Value t57022 = H_2_29389; const Value t57023 = Value(((num(q2_29385->v) * 8.0) + e_29398)); Value t57021 = element(t57022, t57023); if (t57021.none()) { t57021 = ({ const Value t57024[] = {sd_29328, Value(((3590.0 + e_29398) + (num(n3_29310) * 7.0))), ({ double t57025 = (num(i_29387->v) * 5.0); add(Value(t57025), q2_29385->v); })}; call(G.hash_224, undefined, t57024, uint32_t(3)); }); put(t57022, t57023, t57021); } t57021; });
}
// function 95347
Value w3463(const Call& c) { (void)c;     Value v_29850 = c[0]; 
return Value((num(v_29850) * 0.9));
}
// function 95383
Value w3473(const Call& c) { (void)c;     Value v_29883 = c[0]; 
return Value((num(v_29883) * 0.86));
}
// function 95812
Value w3515(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30159 = c.fn->held_()[0]; const Value P14_30160 = c.fn->held_()[1]; const Value G16_30163 = c.fn->held_()[2]; const double n3_30166 = num(c.fn->held_()[3]); const Value X_30164 = c.fn->held_()[4]; const Value r_30161 = c.fn->held_()[5];   
return ({ const Value t58925[] = {K_30159, P14_30160, Value((num(G16_30163) * 0.5)), Value((num(G16_30163) * 0.46)), Value((n3_30166 + 1.0)), X_30164, Value((6.0 + double(i32((num(({ const Value t58926[] = {Value(4.0)}; call(r_30161, undefined, t58926, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3042, undefined, t58925, uint32_t(7)); });
}
// crowns 100944
Value f3660(Value sc_31310, Value X_31311, Value z_31312, Value side7_31313) { Globals& G = *now_; 
Value w_31314 = get(sc_31310, NM(4), SITE(38191));
if (!equal(get(get(w_31314, NM(78), SITE(38192)), NM(49), SITE(38193)), TX(653))) {
return f742(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_31315 = ({ const Value t61942[] = {z_31312}; call(G.rowOf2_3203, undefined, t61942, uint32_t(1)); }); Value sd_31316 = get(w_31314, NM(106), SITE(38194)); Value x_31317 = add(X_31311, Value((less(side7_31313, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_31318 = ({ Value t61944 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t61944, (less(({ const Value t61943[] = {sd_31316, Value(80.0), Value(double(i32((num(x_31317) / 20.0)) | i32(0.0)))}; call(G.hash_224, undefined, t61943, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t61947 = ({ const Value t61945[] = {sd_31316, add(Value(3585.0), n3_31315), Value((num(x_31317) / 130.0))}; call(G.noise_225, undefined, t61945, uint32_t(3)); }); add(t61947, Value((0.3 * num(({ const Value t61946[] = {sd_31316, add(Value(3586.0), n3_31315), Value((num(x_31317) / 40.0))}; call(G.noise_225, undefined, t61946, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_31318;
}
Value d_31319 = get(sc_31310, NM(333), SITE(38195)); Value r_31320 = ({ const Value t61948 = G.WHEN_2955; ({ const Value t61949[] = {d_31319}; invoke(t61948, NM(621), SITE(38196), t61949, uint32_t(1)); }); }); double b_31321 = ({ Value t61952 = ({ const Value t61950 = G.WHEN_2955; ({ const Value t61951[] = {d_31319}; invoke(t61950, NM(276), SITE(38197), t61951, uint32_t(1)); }); }); (num(t61952) * (1.0 - num(r_31320))); });
return ({ const Value t61953[] = {({ const Value t61954[] = {f742((less(({ const Value t61955[] = {sd_31316, Value(81.0), Value(double(i32((num(x_31317) / 20.0)) | i32(0.0)))}; call(G.hash_224, undefined, t61955, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t61956[] = {sd_31316, Value(82.0), Value(double(i32((num(x_31317) / 20.0)) | i32(0.0)))}; call(G.hash_224, undefined, t61956, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_31320}; call(G.mixc5_3201, undefined, t61954, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_31321 * 0.85))}; call(G.mixc5_3201, undefined, t61953, uint32_t(3)); });
}
// base10 101087
Value f3689(Value a2_31545, double b_31546, Value c2_31547, double d2_31548, double k2_31549, Value wall5_31534, Value under12_31540, Value out10_31472, Value L3_31471, Box* y02_31509, Value sc_31470, Value q2_31495, Value v_31507, Value side7_31486, double X_31491) { Globals& G = *now_; 
Value C5_31550 = f3682(({ const Value t62230[] = {wall5_31534, under12_31540, Value(0.55)}; call(G.mixc5_3201, undefined, t62230, uint32_t(3)); }), k2_31549); Value p2_31551 = f3687(a2_31545, b_31546, y02_31509, sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491); Value q3_31552 = f3687(c2_31547, d2_31548, y02_31509, sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491);
double low9_31553 = 0.0;
{ double e_31554 = 1.0;
for (; (e_31554 < 8.0); (e_31554 = (e_31554 + 1.0))) {
{
double u2_31555 = (e_31554 / 8.0);
(void)(low9_31553 = ({ double t62238 = low9_31553; Jmin(t62238, ({ double t62237 = (({ Value t62235 = ({ Value t62234 = ({ const Value t62232[] = {a2_31545, c2_31547, Value(u2_31555)}; call(G.mix3_221, undefined, t62232, uint32_t(3)); }); f3685(t62234, ({ const Value t62233[] = {Value(b_31546), Value(d2_31548), Value(u2_31555)}; call(G.mix3_221, undefined, t62233, uint32_t(3)); }), sc_31470, out10_31472, q2_31495, v_31507, side7_31486, X_31491); }); (num(t62235) - num(get(out10_31472, NM(8), SITE(38356)))); }) - 0.15); (t62237 - num(({ const Value t62236[] = {element(p2_31551, 1.0), element(q3_31552, 1.0), Value(u2_31555)}; call(G.mix3_221, undefined, t62236, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t62239 = p2_31551; const Value t62240 = Value(1.0); const Value t62241 = element(t62239, t62240); const Value t62242 = add(t62241, Value(low9_31553)); put(t62239, t62240, t62242); t62242; });
(void)({ const Value t62243 = q3_31552; const Value t62244 = Value(1.0); const Value t62245 = element(t62243, t62244); const Value t62246 = add(t62245, Value(low9_31553)); put(t62243, t62244, t62246); t62246; });
(void)({ const Value t62247 = L3_31471; ({ const Value t62248[] = {p2_31551, q3_31552, f3686(c2_31547, d2_31548, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), f3686(a2_31545, b_31546, Value(0.25), q2_31495, v_31507, side7_31486, y02_31509, out10_31472), C5_31550, Value(3.0)}; invoke(t62247, NM(1625), SITE(38357), t62248, uint32_t(6)); }); });
return undefined;
}
// girth 102015
double f3746(Value p_31991) { 
return (2.75 + ((1.7 * (f3744(p_31991) + 2.95)) * 0.5));
}
// box10 102359
Value f3780(double x02_32346, Value x12_32347, double y02_32348, double y12_32349, Value t_32350, Value col_32351, double k_32352, Value F6_32316, Value s2_32319, Value R3_32317, Value H6_32326, Value out10_32321, Value L3_32315) { Globals& G = *now_; if (missing(k_32352)) k_32352 = 1.0; 
Value a2_32353 = ({ const Value t63459[] = {Value((num(s2_32319) - (num(t_32350) / 2.0)))}; call(F6_32316, undefined, t63459, uint32_t(1)); }); Value c2_32354 = ({ const Value t63460[] = {add(s2_32319, Value((num(t_32350) / 2.0)))}; call(F6_32316, undefined, t63460, uint32_t(1)); }); Value a22_32355 = ({ const Value t63461[] = {Value((num(s2_32319) - ((num(t_32350) / 2.0) * k_32352)))}; call(F6_32316, undefined, t63461, uint32_t(1)); }); Value c22_32356 = ({ const Value t63462[] = {add(s2_32319, Value(((num(t_32350) / 2.0) * k_32352)))}; call(F6_32316, undefined, t63462, uint32_t(1)); }); double m3_32357 = (num(add(Value(x02_32346), x12_32347)) / 2.0); double u0_32358 = (m3_32357 + ((x02_32346 - m3_32357) * k_32352)); double u1_32359 = (m3_32357 + ((num(x12_32347) - m3_32357) * k_32352));
(void)({ Value t63464 = f3781(a22_32355, Value(u0_32358), y02_32348, R3_32317, H6_32326, out10_32321); Value t63465 = f3781(a22_32355, Value(u1_32359), y02_32348, R3_32317, H6_32326, out10_32321); Value t63466 = f3781(a2_32353, x12_32347, y12_32349, R3_32317, H6_32326, out10_32321); Value t63467 = f3781(a2_32353, Value(x02_32346), y12_32349, R3_32317, H6_32326, out10_32321); f3779(t63464, t63465, t63466, t63467, ({ const Value t63463[] = {col_32351, Value(0.86)}; call(G.dim5_3278, undefined, t63463, uint32_t(2)); }), L3_32315); });
(void)({ Value t63469 = f3781(c22_32356, Value(u1_32359), y02_32348, R3_32317, H6_32326, out10_32321); Value t63470 = f3781(c22_32356, Value(u0_32358), y02_32348, R3_32317, H6_32326, out10_32321); Value t63471 = f3781(c2_32354, Value(x02_32346), y12_32349, R3_32317, H6_32326, out10_32321); Value t63472 = f3781(c2_32354, x12_32347, y12_32349, R3_32317, H6_32326, out10_32321); f3779(t63469, t63470, t63471, t63472, ({ const Value t63468[] = {col_32351, Value(0.86)}; call(G.dim5_3278, undefined, t63468, uint32_t(2)); }), L3_32315); });
(void)({ Value t63474 = f3781(c22_32356, Value(u0_32358), y02_32348, R3_32317, H6_32326, out10_32321); Value t63475 = f3781(a22_32355, Value(u0_32358), y02_32348, R3_32317, H6_32326, out10_32321); Value t63476 = f3781(a2_32353, Value(x02_32346), y12_32349, R3_32317, H6_32326, out10_32321); Value t63477 = f3781(c2_32354, Value(x02_32346), y12_32349, R3_32317, H6_32326, out10_32321); f3779(t63474, t63475, t63476, t63477, ({ const Value t63473[] = {col_32351, Value(0.98)}; call(G.dim5_3278, undefined, t63473, uint32_t(2)); }), L3_32315); });
(void)({ Value t63479 = f3781(a22_32355, Value(u1_32359), y02_32348, R3_32317, H6_32326, out10_32321); Value t63480 = f3781(c22_32356, Value(u1_32359), y02_32348, R3_32317, H6_32326, out10_32321); Value t63481 = f3781(c2_32354, x12_32347, y12_32349, R3_32317, H6_32326, out10_32321); Value t63482 = f3781(a2_32353, x12_32347, y12_32349, R3_32317, H6_32326, out10_32321); f3779(t63479, t63480, t63481, t63482, ({ const Value t63478[] = {col_32351, Value(0.76)}; call(G.dim5_3278, undefined, t63478, uint32_t(2)); }), L3_32315); });
return undefined;
}
// function 102396
Value w3787(const Call& c) { (void)c;   const Value X_32399 = c.fn->held_()[0]; const Value z_32398 = c.fn->held_()[1]; const Value side7_32395 = c.fn->held_()[2]; const Value sc_32368 = c.fn->held_()[3]; const Value out10_32370 = c.fn->held_()[4];  Value e_32405 = c[0]; 
return f3786(add(X_32399, e_32405), z_32398, side7_32395, sc_32368, out10_32370);
}
// function 104985
Value w3879(const Call& c) { (void)c;   const Value q2_32979 = c.fn->held_()[0]; const Value r_32980 = c.fn->held_()[1];  Value v_32983 = c[0]; 
return Value((({ double t64436 = (num(element(q2_32979, 1.0)) - num(v_32983)); (t64436 * (num(element(r_32980, 1.0)) - num(v_32983))); }) < 0.0));
}
// near13 105181
Value f3895(Value s2_33116, Value sc_33097, Value out10_33101) { 
Value p_33117 = ({ const Value t64653 = sc_33097; ({ const Value t64654[] = {s2_33116, out10_33101}; invoke(t64653, NM(173), SITE(39466), t64654, uint32_t(2)); }); });
return get(p_33117, NM(1677), SITE(39467));
}
// topAt2 107062
Value f3924(double x_33415, Value l_33389) { Globals& G = *now_; 
Value y_33416 = Value(0.0); Value s2_33417 = null;
for (Walk t65347(l_33389); t65347.next();) { Value q2_33418 = t65347.now();
{
if (((x_33415 < (num(get(q2_33418, NM(222), SITE(39989))) - 0.05)) || less(Value(x_33415), add(get(q2_33418, NM(223), SITE(39990)), Value(0.05)), 1))) {
continue;
}
Value a2_33419 = ({ const Value t65348[] = {get(q2_33418, NM(221), SITE(39991)), Value(0.0)}; call(G.span5_3403, undefined, t65348, uint32_t(2)); }); Value t_33420 = (truthy(({ const Value t65350 = ({ const Value t65349 = get(q2_33418, NM(249), SITE(39995)); !truthy(t65349) ? t65349 : Value(less(Value(x_33415), get(get(q2_33418, NM(249), SITE(39996)), NM(222), SITE(39997)), 1)); }); !truthy(t65350) ? t65350 : Value(less(Value(x_33415), get(get(q2_33418, NM(249), SITE(39998)), NM(223), SITE(39999)), 0)); })) ? get(get(q2_33418, NM(249), SITE(39992)), NM(225), SITE(39993)) : get(q2_33418, NM(225), SITE(39994)));
(void)({ a2_33419; undefined; });
if (less(t_33420, y_33416, 1)) {
{
(void)(y_33416 = t_33420);
(void)(s2_33417 = q2_33418);
}
}
}
}
return listed({y_33416, s2_33417});
}
// edge5 107753
double f4023(Value x_33928, bool hi_33929, Value t_33920) { Globals& G = *now_; 
double y_33930 = (hi_33929 ? (-1000000000.0) : 1000000000.0);
for (Walk t66186(get(t_33920, NM(221), SITE(40803))); t66186.next();) { Value q2_33931 = t66186.now();
if (less(({ const Value t66187[] = {Value((num(element(q2_33931, 0.0)) - num(x_33928)))}; call(G.abs10_3401, undefined, t66187, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_33930 = (hi_33929 ? ({ double t66188 = y_33930; Jmax(t66188, num(element(q2_33931, 1.0))); }) : ({ double t66189 = y_33930; Jmin(t66189, num(element(q2_33931, 1.0))); })));
}
}
return y_33930;
}
// function 109224
Value w4149(const Call& c) { (void)c;   const Value c2_34684 = c.fn->held_()[0]; const Value x_34685 = c.fn->held_()[1]; const double e_34693 = num(c.fn->held_()[2]); const Value y_34686 = c.fn->held_()[3]; const Value m3_34687 = c.fn->held_()[4];  const Value t67584 = listOf(c[0]); Value a2_34697 = element(t67584, 0.0); Value b_34698 = element(t67584, 1.0); Value i_34699 = c[1]; 
return (truthy(i_34699) ? ({ const Value t67585 = c2_34684; ({ const Value t67586[] = {add(x_34685, Value((num(a2_34697) * e_34693))), Value((num(y_34686) - ((num(b_34698) * num(m3_34687)) * 1.18)))}; invoke(t67585, NM(165), SITE(41924), t67586, uint32_t(2)); }); }) : ({ const Value t67587 = c2_34684; ({ const Value t67588[] = {add(x_34685, Value((num(a2_34697) * e_34693))), Value((num(y_34686) - ((num(b_34698) * num(m3_34687)) * 1.18)))}; invoke(t67587, NM(166), SITE(41925), t67588, uint32_t(2)); }); }));
}
// y 109590
double f4183(double u_34858) { 
return ((4.35 - (0.32 * std::sin((u_34858 * M_PI)))) + (0.1 * u_34858));
}
// find2 112711
Value f4313(Value y_35731, double dir_35732, Value from3_35710, Value len2_35709, Value corner4_35714, Value turn5_35718, Value W8_35706, double reach7_35717, Value X_35707) { Globals& G = *now_; 
Value z0_35733 = ((dir_35732 > 0.0) ? from3_35710 : len2_35709);
double q2_35734 = 0.0;
if (((!truthy(corner4_35714) || (dir_35732 < 0.0)) || !truthy(({ const Value t69188[] = {corner4_35714, y_35731}; call(G.round8_3614, undefined, t69188, uint32_t(2)); })))) {
{
Value l_35735 = element(turn5_35718, ((dir_35732 > 0.0) ? 0.0 : 1.0)); Value w_35736 = ({ const Value t69189[] = {y_35731}; call(W8_35706, undefined, t69189, uint32_t(1)); });
{ double i_35737 = (num(lengthOf(l_35735, SITE(42867))) - 1.0);
for (; (i_35737 >= 0.0); (i_35737 = (i_35737 - 1.0))) {
if (((num(w_35736) * num(element(l_35735, i_35737))) > 0.43)) {
return add(z0_35733, Value(((dir_35732 * (i_35737 + 1.0)) / 2.0)));
}
} }
return z0_35733;
}
}
{ double d_35738 = 0.0;
for (; (d_35738 < reach7_35717); (void)(d_35738 = (d_35738 + 0.5))) {
if ((std::fabs(({ Value t69194 = ({ const Value t69192[] = {y_35731, add(z0_35733, Value((dir_35732 * (d_35738 + 0.5))))}; call(X_35707, undefined, t69192, uint32_t(2)); }); (num(t69194) - num(({ const Value t69193[] = {y_35731, add(z0_35733, Value((dir_35732 * d_35738)))}; call(X_35707, undefined, t69193, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_35734 = (d_35738 + 0.5));
}
} }
return add(z0_35733, Value((dir_35732 * q2_35734)));
}
// l 112804
Value f4341(double least_35864, Value y02_35855, Value y12_35856, Value z_35860, double d_35861, Value trim__35790, Value two7_35775, Value body__35789, Value D9_35784, Value A3_35768, Value high4_35767, Value S37_35766) { 
Value o2_35865 = Value(array());
{ Box* y_35866 = box(y02_35855);
for (bool t69480 = false;; t69480 = true) { if (t69480) { y_35866 = box(y_35866->v); (void)(y_35866->v = add(y_35866->v, Value(0.5)));
 } if (!less(y_35866->v, y12_35856, 0)) break;
(void)({ const Value t69481 = o2_35865; ({ const Value t69482[] = {({ Value t69485 = ({ const Value t69483 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t69484[] = {Value(function(w4342, "", 1, {z_35860, Value(d_35861), Value(reinterpret_cast<uint64_t>(y_35866), 0), A3_35768, high4_35767, S37_35766}, 2))}; invoke(t69483, NM(16), SITE(43012), t69484, uint32_t(1)); }); }); f4334(t69485, f4331(y_35866->v, trim__35790, two7_35775, body__35789), Value(least_35864), D9_35784); })}; invoke(t69481, NM(2), SITE(43013), t69482, uint32_t(1)); }); });
} }
return o2_35865;
}
// function 113594
Value w4498(const Call& c) { (void)c;   const Value p_36668 = c.fn->held_()[0]; const double X_36670 = num(c.fn->held_()[1]); const Value w1_36672 = c.fn->held_()[2]; const double kS_36105 = num(c.fn->held_()[3]); const double S37_36097 = num(c.fn->held_()[4]); const double sideY_36106 = num(c.fn->held_()[5]); const double TT_36099 = num(c.fn->held_()[6]);  Value v_36717 = c[0]; 
return (truthy(get(p_36668, NM(635), SITE(43873))) ? ({ Value t71024 = element(v_36717, 2.0); f4418(t71024, ({ Value t71023 = get(p_36668, NM(635), SITE(43871)); add(t71023, Value(({ double t71022 = ((num(element(v_36717, 0.0)) - X_36670) / num(w1_36672)); (t71022 * num(({ const Value t71021 = get(p_36668, NM(217), SITE(43872)); truthy(t71021) ? t71021 : Value(0.0); }))); }))); }), kS_36105, S37_36097, sideY_36106, TT_36099); }) : listed({Value(0.0), Value(0.0)}));
}
// line8 133582
Value f4663(Value Z6_37656, double d_37657, double h4_37658, Value b_37644, double z_37641) { if (missing(h4_37658)) h4_37658 = 0.07; 
return ({ const Value t72757 = b_37644; ({ const Value t72758[] = {Value((z_37641 - num(Z6_37656))), Value(h4_37658), Value(d_37657)}; invoke(t72757, NM(2), SITE(44737), t72758, uint32_t(3)); }); });
}
// person4 138114
Value f4710(Value c2_38028, Value X_38029, Value ground5_38030, Value k_38031, Value a2_38032) { Globals& G = *now_; 
Value s2_38033 = get(a2_38032, NM(77), SITE(45162)); Value L3_38034 = get(a2_38032, NM(91), SITE(45163));
(void)(G.Fx_4249 = X_38029);
(void)(G.Fy_4250 = (num(ground5_38030) - (num(get(a2_38032, NM(8), SITE(45164))) * num(k_38031))));
(void)(G.Fk_4251 = k_38031);
(void)(G.Fc_4252 = std::cos(num(get(a2_38032, NM(644), SITE(45165)))));
(void)(G.Fs_4253 = std::sin(num(get(a2_38032, NM(644), SITE(45166)))));
double near13_38035 = ((G.Fc_4252 >= 0.0) ? 1.0 : 0.0); bool back5_38036 = (G.Fs_4253 < (-0.5)); bool thin2_38037 = less(k_38031, Value(14.0), 0); Value lean5_38038 = element(s2_38033, 1.0); double shx_38039 = (std::sin(num(lean5_38038)) * G.TR2_4224); Value shy_38040 = ({ Value t73441 = element(s2_38033, 0.0); add(t73441, Value((std::cos(num(lean5_38038)) * G.TR2_4224))); }); Value nod_38041 = ({ double t73442 = (num(lean5_38038) * 0.6); add(Value(t73442), element(s2_38033, 2.0)); }); double hx7_38042 = ((shx_38039 + (std::sin(num(lean5_38038)) * 0.1)) + (std::sin(num(nod_38041)) * 0.15)); Value hy2_38043 = add(add(shy_38040, Value(0.07)), Value((std::cos(num(nod_38041)) * 0.15))); Value far7_38044 = ((std::fabs(G.Fc_4252) < 0.5) ? get(L3_38034, NM(48), SITE(45167)) : TX(2619));
(void)({ const Value t73443 = c2_38028; invoke(t73443, NM(31), SITE(45168), nullptr, uint32_t(0)); });
(void)({ const Value t73445 = ({ const Value t73444 = TX(82); set(c2_38028, NM(156), t73444, SITE(45169)); t73444; }); set(c2_38028, NM(157), t73445, SITE(45170)); t73445; });
if (({ Value t73446 = get(a2_38032, NM(609), SITE(45171)); !equal(t73446, ({ 0.0; undefined; })); })) {
(void)({ const Value t73447 = c2_38028; const Value t73449 = get(t73447, NM(45), SITE(45172)); const double t73450 = (num(t73449) * num(get(a2_38032, NM(609), SITE(45173)))); set(t73447, NM(45), Value(t73450), SITE(45174)); t73450; });
}
(void)f4708(c2_38028, a2_38032, (1.0 - near13_38035), shx_38039, shy_38040, far7_38044);
if (back5_38036) {
(void)f4708(c2_38028, a2_38032, near13_38035, shx_38039, shy_38040, get(L3_38034, NM(48), SITE(45175)));
}
if (truthy(({ const Value t73451 = get(a2_38032, NM(57), SITE(45176)); !truthy(t73451) ? t73451 : Value((back5_38036 || ((equal(get(a2_38032, NM(57), SITE(45177)), TX(2620)) || equal(get(a2_38032, NM(57), SITE(45178)), TX(1405))) && (near13_38035 == 1.0)))); }))) {
(void)f4715(c2_38028, a2_38032, k_38031);
}
(void)f4709(c2_38028, a2_38032, (1.0 - near13_38035), far7_38044);
(void)f4709(c2_38028, a2_38032, near13_38035, get(L3_38034, NM(48), SITE(45179)));
(void)({ double t73458 = (0.17 + (0.12 * std::fabs(G.Fs_4253))); Value t73459 = ({ const Value t73452[] = {Value(0.0), Value(0.0)}; call(G.fx_4254, undefined, t73452, uint32_t(2)); }); Value t73460 = ({ const Value t73453[] = {add(element(s2_38033, 0.0), Value(0.02))}; call(G.fy_4255, undefined, t73453, uint32_t(1)); }); Value t73461 = ({ const Value t73454[] = {Value((shx_38039 * 0.5)), Value(0.0)}; call(G.fx_4254, undefined, t73454, uint32_t(2)); }); Value t73462 = ({ const Value t73455[] = {Value((num(add(element(s2_38033, 0.0), shy_38040)) / 2.0))}; call(G.fy_4255, undefined, t73455, uint32_t(1)); }); Value t73463 = ({ const Value t73456[] = {Value(shx_38039), Value(0.0)}; call(G.fx_4254, undefined, t73456, uint32_t(2)); }); Value t73464 = ({ const Value t73457[] = {Value((num(shy_38040) - 0.08))}; call(G.fy_4255, undefined, t73457, uint32_t(1)); }); Value t73465 = get(L3_38034, NM(48), SITE(45180)); f4707(c2_38028, t73458, t73459, t73460, t73461, t73462, t73463, t73464, t73465, get(L3_38034, NM(161), SITE(45181))); });
if ((equal(get(a2_38032, NM(85), SITE(45182)), TX(2621)) && !thin2_38037)) {
{
(void)({ const Value t73466 = get(L3_38034, NM(143), SITE(45183)); set(c2_38028, NM(158), t73466, SITE(45184)); t73466; });
(void)({ const double t73467 = Jmax(1.0, (0.045 * num(k_38031))); set(c2_38028, NM(162), Value(t73467), SITE(45185)); t73467; });
(void)({ const Value t73468 = c2_38028; invoke(t73468, NM(159), SITE(45186), nullptr, uint32_t(0)); });
(void)({ const Value t73469 = c2_38028; ({ const Value t73470[] = {({ const Value t73471[] = {Value(((shx_38039 * 0.55) - 0.08)), Value((-0.12))}; call(G.fx_4254, undefined, t73471, uint32_t(2)); }), ({ const Value t73472[] = {add(element(s2_38033, 0.0), Value(0.27))}; call(G.fy_4255, undefined, t73472, uint32_t(1)); })}; invoke(t73469, NM(166), SITE(45187), t73470, uint32_t(2)); }); });
(void)({ const Value t73473 = c2_38028; ({ const Value t73474[] = {({ const Value t73475[] = {Value(((shx_38039 * 0.55) + 0.08)), Value(0.12)}; call(G.fx_4254, undefined, t73475, uint32_t(2)); }), ({ const Value t73476[] = {add(element(s2_38033, 0.0), Value(0.27))}; call(G.fy_4255, undefined, t73476, uint32_t(1)); })}; invoke(t73473, NM(165), SITE(45188), t73474, uint32_t(2)); }); });
(void)({ const Value t73477 = c2_38028; invoke(t73477, NM(163), SITE(45189), nullptr, uint32_t(0)); });
}
}
Value HX_38045 = ({ const Value t73478[] = {Value(hx7_38042), Value(0.0)}; call(G.fx_4254, undefined, t73478, uint32_t(2)); }); Value HY_38046 = ({ const Value t73479[] = {hy2_38043}; call(G.fy_4255, undefined, t73479, uint32_t(1)); }); double R3_38047 = ({ double t73480 = (less(k_38031, Value(11.0), 0) ? 1.2 : 2.0); Jmax(t73480, ((truthy(get(a2_38032, NM(1046), SITE(45190))) ? 0.148 : 0.112) * num(k_38031))); });
(void)({ const double t73481 = (less(k_38031, Value(11.0), 0) ? 0.7 : (thin2_38037 ? 1.0 : 1.2)); set(c2_38028, NM(162), Value(t73481), SITE(45191)); t73481; });
(void)({ const Value t73482 = get(L3_38034, NM(48), SITE(45192)); set(c2_38028, NM(158), t73482, SITE(45193)); t73482; });
(void)({ const Value t73484 = (truthy(({ const Value t73483 = get(a2_38032, NM(1046), SITE(45196)); !truthy(t73483) ? t73483 : get(L3_38034, NM(1821), SITE(45197)); })) ? get(L3_38034, NM(143), SITE(45194)) : get(L3_38034, NM(133), SITE(45195))); set(c2_38028, NM(25), t73484, SITE(45198)); t73484; });
(void)({ const Value t73485 = c2_38028; invoke(t73485, NM(159), SITE(45199), nullptr, uint32_t(0)); });
(void)({ const Value t73486 = c2_38028; ({ const Value t73487[] = {HX_38045, HY_38046, Value(R3_38047), Value(0.0), Value(G.TAU62_4198)}; invoke(t73486, NM(175), SITE(45200), t73487, uint32_t(5)); }); });
(void)({ const Value t73488 = c2_38028; invoke(t73488, NM(161), SITE(45201), nullptr, uint32_t(0)); });
(void)({ const Value t73489 = c2_38028; invoke(t73489, NM(163), SITE(45202), nullptr, uint32_t(0)); });
if ((!truthy(get(a2_38032, NM(1046), SITE(45203))) && !thin2_38037)) {
{
double d_38048 = ((G.Fc_4252 < 0.0) ? M_PI : 0.0); double open11_38049 = (back5_38036 ? 0.0 : ((std::fabs(G.Fc_4252) > 0.5) ? 1.25 : 0.9));
(void)({ const Value t73490 = get(L3_38034, NM(132), SITE(45204)); set(c2_38028, NM(25), t73490, SITE(45205)); t73490; });
(void)({ const Value t73491 = c2_38028; invoke(t73491, NM(159), SITE(45206), nullptr, uint32_t(0)); });
if (((std::fabs(G.Fc_4252) > 0.5) && !back5_38036)) {
(void)({ const Value t73492 = c2_38028; ({ const Value t73493[] = {HX_38045, HY_38046, Value(R3_38047), Value((truthy(d_38048) ? ((-M_PI) * 0.72) : (M_PI * 0.72))), Value((truthy(d_38048) ? (M_PI * 0.28) : (M_PI * 1.72)))}; invoke(t73492, NM(175), SITE(45207), t73493, uint32_t(5)); }); });
} else {
(void)({ const Value t73494 = c2_38028; ({ const Value t73495[] = {HX_38045, HY_38046, Value(R3_38047), Value((back5_38036 ? 0.0 : (M_PI + (0.25 * open11_38049)))), Value((back5_38036 ? G.TAU62_4198 : ((-0.25) * open11_38049)))}; invoke(t73494, NM(175), SITE(45208), t73495, uint32_t(5)); }); });
}
(void)({ const Value t73496 = c2_38028; invoke(t73496, NM(164), SITE(45209), nullptr, uint32_t(0)); });
(void)({ const Value t73497 = c2_38028; invoke(t73497, NM(161), SITE(45210), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t73499 = ({ const Value t73498 = get(a2_38032, NM(1046), SITE(45211)); !truthy(t73498) ? t73498 : Value(!thin2_38037); }); !truthy(t73499) ? t73499 : Value(!back5_38036); }))) {
{
(void)({ const Value t73500 = (truthy(get(L3_38034, NM(1821), SITE(45213))) ? TX(2622) : get(L3_38034, NM(143), SITE(45212))); set(c2_38028, NM(25), t73500, SITE(45214)); t73500; });
(void)({ const Value t73501 = get(L3_38034, NM(48), SITE(45215)); set(c2_38028, NM(158), t73501, SITE(45216)); t73501; });
(void)({ const double t73502 = 0.9; set(c2_38028, NM(162), Value(t73502), SITE(45217)); t73502; });
(void)({ const Value t73503 = c2_38028; invoke(t73503, NM(31), SITE(45218), nullptr, uint32_t(0)); });
(void)({ const Value t73504 = c2_38028; ({ const Value t73505[] = {HX_38045, HY_38046}; invoke(t73504, NM(180), SITE(45219), t73505, uint32_t(2)); }); });
double d_38050 = ((G.Fc_4252 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t73506 = c2_38028; ({ const Value t73507[] = {Value(({ double t73508 = (num(nod_38041) * d_38050); (t73508 * std::fabs(G.Fc_4252)); }))}; invoke(t73506, NM(556), SITE(45220), t73507, uint32_t(1)); }); });
(void)({ const Value t73509 = c2_38028; invoke(t73509, NM(159), SITE(45221), nullptr, uint32_t(0)); });
if (!truthy(get(L3_38034, NM(1821), SITE(45222)))) {
{
(void)({ const Value t73510 = c2_38028; ({ const Value t73511[] = {Value(0.0), Value(0.0), Value((R3_38047 * 0.95)), Value(M_PI), Value(0.0)}; invoke(t73510, NM(175), SITE(45223), t73511, uint32_t(5)); }); });
(void)({ const Value t73512 = c2_38028; invoke(t73512, NM(161), SITE(45224), nullptr, uint32_t(0)); });
}
} else {
{
if ((std::fabs(G.Fc_4252) > 0.5)) {
{
(void)({ const Value t73513 = c2_38028; ({ const Value t73514[] = {Value(((d_38050 * R3_38047) * 0.28)), Value(((-R3_38047) * 0.36))}; invoke(t73513, NM(166), SITE(45225), t73514, uint32_t(2)); }); });
(void)({ const Value t73515 = c2_38028; ({ const Value t73516[] = {Value(((d_38050 * R3_38047) * 0.92)), Value(((-R3_38047) * 0.3))}; invoke(t73515, NM(165), SITE(45226), t73516, uint32_t(2)); }); });
(void)({ const Value t73517 = c2_38028; ({ const Value t73518[] = {Value(((d_38050 * R3_38047) * 0.96)), Value((R3_38047 * 0.2))}; invoke(t73517, NM(165), SITE(45227), t73518, uint32_t(2)); }); });
(void)({ const Value t73519 = c2_38028; ({ const Value t73520[] = {Value(((d_38050 * R3_38047) * 0.34)), Value((R3_38047 * 0.24))}; invoke(t73519, NM(165), SITE(45228), t73520, uint32_t(2)); }); });
}
} else {
(void)({ const Value t73521 = c2_38028; ({ const Value t73522[] = {Value((((-R3_38047) * 0.62) + ((G.Fc_4252 * R3_38047) * 0.3))), Value(((-R3_38047) * 0.36)), Value((R3_38047 * 1.24)), Value((R3_38047 * 0.56))}; invoke(t73521, NM(214), SITE(45229), t73522, uint32_t(4)); }); });
}
(void)({ const Value t73523 = c2_38028; invoke(t73523, NM(164), SITE(45230), nullptr, uint32_t(0)); });
(void)({ const Value t73524 = c2_38028; invoke(t73524, NM(161), SITE(45231), nullptr, uint32_t(0)); });
(void)({ const Value t73525 = c2_38028; invoke(t73525, NM(163), SITE(45232), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t73526 = c2_38028; invoke(t73526, NM(38), SITE(45233), nullptr, uint32_t(0)); });
}
}
if (!back5_38036) {
{
(void)f4708(c2_38028, a2_38032, near13_38035, shx_38039, shy_38040, get(L3_38034, NM(48), SITE(45234)));
if ((std::fabs(G.Fc_4252) < 0.5)) {
(void)f4708(c2_38028, a2_38032, (1.0 - near13_38035), shx_38039, shy_38040, get(L3_38034, NM(48), SITE(45235)));
}
if (truthy(({ const Value t73527 = get(a2_38032, NM(57), SITE(45236)); !truthy(t73527) ? t73527 : Value(!((equal(get(a2_38032, NM(57), SITE(45237)), TX(2620)) || equal(get(a2_38032, NM(57), SITE(45238)), TX(1405))) && (near13_38035 == 1.0))); }))) {
(void)f4715(c2_38028, a2_38032, k_38031);
}
}
}
(void)({ const Value t73528 = c2_38028; invoke(t73528, NM(38), SITE(45239), nullptr, uint32_t(0)); });
return undefined;
}
Value w4710(const Call& c) { (void)c;  return Value(f4710(c[0], c[1], c[2], c[3], c[4])); }
// P14 140770
Value w4717(const Call& c) { (void)c;   const Value cx_38109 = c.fn->held_()[0]; const Value k_38108 = c.fn->held_()[1]; const Value cy_38110 = c.fn->held_()[2];  Value X_38124 = c[0]; Value Y_38125 = c[1]; 
return listed({add(cx_38109, Value((num(X_38124) * num(k_38108)))), Value((num(cy_38110) - (num(Y_38125) * num(k_38108))))});
}
// function 142054
Value w4760(const Call& c) { (void)c;     Value e_38323 = c[0]; 
return Value((num(get(e_38323, NM(7), SITE(45673))) - 0.02));
}
// function 145932
Value w4789(const Call& c) { (void)c;   const Value k_38480 = c.fn->held_()[0];  Value q2_38481 = c[0]; 
return Value(equal(q2_38481, k_38480));
}
// worthOf 150990
Value f4871(Value e_38836, Box* round53_38589) { Globals& G = *now_; 
return ({ const Value t75128[] = {Value((({ double t75132 = ({ double t75131 = ({ double t75130 = G.SHARE4_4565; (t75130 * num(get(get(get(({ Value t75129 = G.KITS_90; element(t75129, get(e_38836, NM(135), SITE(46584))); }), NM(100), SITE(46585)), NM(1414), SITE(46586)), NM(477), SITE(46587)))); }); (t75131 * (truthy(get(e_38836, NM(1734), SITE(46588))) ? 0.6 : 1.0)); }); (t75132 * num(get(e_38836, NM(1916), SITE(46589)))); }) / 100.0))}; call(round53_38589->v, undefined, t75128, uint32_t(1)); });
}
// function 151231
Value w4905(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_38557 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_38930 = c[0]; Value x_38931 = c[1]; 
return ({ Value t75450 = add(n3_38930, get(x_38931, NM(477), SITE(46842))); add(t75450, Value(({ double t75449 = ({ Value t75448 = get(x_38931, NM(1957), SITE(46843)); (num(t75448) * G.HOURS3_4567); }); (t75449 * num(get(get(HANDS2_38557->v, NM(1978), SITE(46844)), NM(1589), SITE(46845)))); }))); });
}
// function 152378
Value w4952(const Call& c) { (void)c;   const Value s2_39068 = c.fn->held_()[0];  Value i_39077 = c[0]; 
return ({ const Value t75746 = element(get(get(s2_39068, NM(1912), SITE(47168)), NM(2006), SITE(47169)), i_39077); !truthy(t75746) ? t75746 : Value(({ Value t75745 = element(get(get(s2_39068, NM(1912), SITE(47170)), NM(337), SITE(47171)), i_39077); less(t75745, element(get(get(s2_39068, NM(1912), SITE(47172)), NM(2006), SITE(47173)), i_39077), 1); })); });
}
// ptip 153192
Value w5015(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39282 = c.fn->held_()[0];   
return glue({TX(3080), get(r_39282, NM(115), SITE(47647)), TX(3081), ({ const Value t76361[] = {get(r_39282, NM(110), SITE(47648))}; call(G.ride4_4625, undefined, t76361, uint32_t(1)); }), TX(3082)});
}
// function 153470
Value w5056(const Call& c) { (void)c;   const Value n3_39431 = c.fn->held_()[0];  Value x_39432 = c[0]; 
return Value(equal(get(x_39432, NM(1505), SITE(48091)), n3_39431));
}
// function 155569
Value w5211(const Call& c) { Globals& G = *now_; (void)c;     Value i_39947 = c[0]; 
return element(get(element(G.T3_4615, i_39947), NM(1860), SITE(50347)), 2.0);
}
// function 156573
Value w5252(const Call& c) { (void)c;   const Value s2_40123 = c.fn->held_()[0];  Value p4_40167 = c[0]; 
return ({ const Value t79580 = p4_40167; ({ const Value t79581[] = {Value((truthy(get(s2_40123, NM(2172), SITE(50671))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5253, "", 1, {s2_40123}, 2)), Value((truthy(get(s2_40123, NM(2172), SITE(50672))) ? M_PI : 0.0))}; invoke(t79580, NM(431), SITE(50673), t79581, uint32_t(4)); }); });
}
// M7 157131
Value f5302(Value q2_40313, double left_40302) { 
return add(Value(left_40302), q2_40313);
}
// oil2 157522
Value f5335(Value c2_40426, Value ACTS3_40427) { Globals& G = *now_; 
Value a2_40428 = ({ const Value t80124 = ACTS3_40427; ({ const Value t80125[] = {({ Obj* t80126 = object(2); copyInto(t80126, c2_40426); t80126->put(NM(909), TX(2880)); Value{t80126}; })}; invoke(t80124, NM(2194), SITE(51038), t80125, uint32_t(1)); }); }); const Value t80127 = c2_40426; needObject(t80127); Value G16_40429 = get(t80127, NM(425), SITE(51039)); Value up6_40430 = ({ const Value t80128[] = {G16_40429}; call(G.heightFor_4935, undefined, t80128, uint32_t(1)); }); double cut3_40431 = 2.5; Value ex_40432 = ({ const Value t80129[] = {get(G16_40429, NM(1915), SITE(51040)), Value((num(get(G16_40429, NM(128), SITE(51041))) - 1.3)), add(get(G16_40429, NM(128), SITE(51042)), Value(1.3))}; call(G.clamp34_4928, undefined, t80129, uint32_t(3)); }); double d_40433 = (less(ex_40432, get(G16_40429, NM(128), SITE(51043)), 1) ? (-1.0) : 1.0); Value x_40434 = add(ex_40432, Value((d_40433 * 1.06))); Value y02_40435 = add(up6_40430, Value(Jmax(0.1, (num(get(G16_40429, NM(528), SITE(51044))) - 0.04))));
return ({ Obj* t80130 = object(4); copyInto(t80130, a2_40428); t80130->put(NM(322), Value(function(w5336, "view", 1, {Value(cut3_40431), ex_40432, Value(d_40433), a2_40428}, 2))); t80130->put(NM(246), ({ const Value t80131 = get(a2_40428, NM(246), SITE(51045)); ({ const Value t80132[] = {Value(function(w5337, "", 1, {c2_40426}, 2))}; invoke(t80131, NM(16), SITE(51046), t80132, uint32_t(1)); }); })); t80130->put(NM(53), Value(function(w5338, "at", 1, {Value(cut3_40431), a2_40428, c2_40426, x_40434, Value(d_40433), ex_40432, y02_40435, up6_40430}, 0))); Value{t80130}; });
}
// function 157819
Value w5361(const Call& c) { (void)c;   const Value w_40527 = c.fn->held_()[0]; const Value k_40524 = c.fn->held_()[1];  Value p2_40544 = c[0]; 
return ({ const Value t80373 = p2_40544; ({ const Value t80374[] = {Value(0.0), Value(0.0), Value((num(w_40527) / num(k_40524))), Value(0.14), TX(3968)}; invoke(t80373, NM(126), SITE(51174), t80374, uint32_t(5)); }); });
}
// at 158439
Value w5428(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40732 = num(c.fn->held_()[0]); const Value clear2_40733 = c.fn->held_()[1]; const Value G16_40730 = c.fn->held_()[2]; const Value d_40731 = c.fn->held_()[3]; const Value mx_40735 = c.fn->held_()[4];  Value t_40736 = c[0]; 
Value y_40737 = ({ const Value t80836[] = {Value(y02_40732), clear2_40733, ({ const Value t80837[] = {t_40736, Value(0.25), Value(2.7)}; call(G.S17_4946, undefined, t80837, uint32_t(3)); })}; call(G.mix22_4942, undefined, t80836, uint32_t(3)); }); Value x_40738 = ({ Value t80840 = get(G16_40730, NM(1915), SITE(51413)); add(t80840, Value(({ double t80839 = (num(d_40731) * 1.0); (t80839 * num(({ const Value t80838[] = {t_40736, Value(3.0), Value(4.4)}; call(G.S17_4946, undefined, t80838, uint32_t(3)); }))); }))); }); double pull2_40739 = (truthy(({ const Value t80841[] = {t_40736, Value(0.25), Value(2.7)}; call(G.on4_4947, undefined, t80841, uint32_t(3)); })) ? 1.0 : 0.0); double sw_40740 = (less(t_40736, Value(3.0), 1) ? ({ double t80842 = (0.04 * std::sin(((num(t_40736) - 3.0) * 5.0))); (t80842 * std::exp(((-(num(t_40736) - 3.0)) * 0.7))); }) : 0.0); Value m3_40741 = ({ Value t80843 = listed({listed({Value(0.0), mx_40735, TX(4082)}), listed({Value(2.9), mx_40735, TX(4082)}), listed({Value(4.4), add(mx_40735, Value((num(d_40731) * 0.35))), TX(762)})}); f5320(t_40736, TX(2885), t80843, made(SHAPE(183), {Value((-num(d_40731)))})); });
if (less(t_40736, Value(2.8), 0)) {
(void)({ const Value t80844[] = {m3_40741, Value((({ double t80845 = (num(get(G16_40730, NM(1915), SITE(51414))) * num(d_40731)); Jmax(t80845, ((num(mx_40735) * num(d_40731)) - 0.55)); }) * num(d_40731))), t_40736}; call(G.haul2_4999, undefined, t80844, uint32_t(3)); });
}
if (truthy(({ const Value t80846[] = {t_40736, Value(2.9), Value(4.4)}; call(G.on4_4947, undefined, t80846, uint32_t(3)); }))) {
{
(void)({ const double t80847 = (-num(d_40731)); set(m3_40741, NM(114), Value(t80847), SITE(51415)); t80847; });
(void)({ const double t80848 = (((-(num(get(m3_40741, NM(7), SITE(51416))) - num(mx_40735))) * num(d_40731)) / 0.42); set(m3_40741, NM(111), Value(t80848), SITE(51417)); t80848; });
(void)({ const double t80849 = 1.0; set(m3_40741, NM(638), Value(t80849), SITE(51418)); t80849; });
(void)({ const Value t80850 = made(SHAPE(85), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_40741, NM(633), t80850, SITE(51419)); t80850; });
}
}
return made(SHAPE(867), {made(SHAPE(868), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_40741}), listed({({ const Value t80851[] = {G16_40730, get(G16_40730, NM(110), SITE(51420)), y_40737, x_40738, get(G16_40730, NM(200), SITE(51421)), t_40736, Value(pull2_40739), made(SHAPE(869), {Value(sw_40740)}), d_40731}; call(G.slung_4998, undefined, t80851, uint32_t(9)); })}), (truthy(pull2_40739) ? listed({({ const Value t80852[] = {add(x_40738, Value((num(d_40731) * 0.1))), Value((({ double t80853 = (num(get(G16_40730, NM(1915), SITE(51422))) * num(d_40731)); Jmax(t80853, ((num(mx_40735) * num(d_40731)) - 0.55)); }) * num(d_40731))), t_40736}; call(G.handchain_5001, undefined, t80852, uint32_t(3)); })}) : Value(array()))});
}
// hang2 159570
Value f5493(Value id_41009, Value f3_41010, Value p_40967, Value X_40962, Value B12_40966, Value k_40961, Value P14_40958) { 
Value q2_41011 = f5492(id_41009, P14_40958);
if (truthy(q2_41011)) {
(void)({ const Value t81805 = p_40967; ({ const Value t81806[] = {({ const Value t81807[] = {get(q2_41011, NM(7), SITE(51913))}; call(X_40962, undefined, t81807, uint32_t(1)); }), Value((num(B12_40966) - (num(get(q2_41011, NM(8), SITE(51914))) * num(k_40961)))), f3_41010}; invoke(t81805, NM(53), SITE(51915), t81806, uint32_t(3)); }); });
}
return undefined;
}
// x 160821
double f5599(double t_41259, double run9_41251, double t1_41250) { Globals& G = *now_; 
return ((-run9_41251) * ({ double t82597 = (1.0 - (num(({ const Value t82595[] = {Value(t_41259), Value(0.0), Value(t1_41250)}; call(G.S19_5083, undefined, t82595, uint32_t(3)); })) * 0.25)); (t82597 - (0.75 * num(({ const Value t82596[] = {Value((t_41259 / t1_41250))}; call(G.clamp38_5079, undefined, t82596, uint32_t(1)); })))); }));
}
// view 161031
Value w5647(const Call& c) { (void)c;   const Value P14_41412 = c.fn->held_()[0];  Value t_41420 = c[0]; 
return listed({add(get(P14_41412, NM(128), SITE(52480)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 161049
Value w5656(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_41442 = truthy(c.fn->held_()[0]); const Value t_41441 = c.fn->held_()[1];  Value p2_41451 = c[0]; 
return ({ const Value t82856[] = {p2_41451, made(SHAPE(913), {Value(run9_41442), t_41441, Value(1.0)})}; call(G.hung_1569, undefined, t82856, uint32_t(2)); });
}
// function 161129
Value w5687(const Call& c) { (void)c;     Value p3_41540 = c[0]; 
return ({ const Value t83021 = p3_41540; ({ const Value t83022[] = {Value(0.0), Value(0.28), Value(function(w5688, "", 1, {}, 2))}; invoke(t83021, NM(431), SITE(52640), t83022, uint32_t(3)); }); });
}
// view 161386
Value w5748(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41744 = c.fn->held_()[0]; const double B12_41747 = num(c.fn->held_()[1]);  Value t_41763 = c[0]; 
return listed({({ Value t83405 = get(G16_41744, NM(128), SITE(52918)); add(t83405, Value((less(t_41763, Value(B12_41747), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t83407 = ({ const Value t83406[] = {G16_41744}; call(G.close2_5130, undefined, t83406, uint32_t(1)); }); (num(t83407) * (less(t_41763, Value(B12_41747), 0) ? 1.0 : 0.88)); }))});
}
// function 161594
Value w5786(const Call& c) { (void)c;   const Value c2_41901 = c.fn->held_()[0];  Value p2_41928 = c[0]; 
(void)({ const Value t83760 = p2_41928; ({ const Value t83761[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_41901, NM(909), SITE(53103)), TX(2886)) ? TX(1661) : TX(3838))}; invoke(t83760, NM(221), SITE(53104), t83761, uint32_t(2)); }); });
(void)({ const Value t83762 = p2_41928; ({ const Value t83763[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4509)}; invoke(t83762, NM(126), SITE(53105), t83763, uint32_t(5)); }); });
(void)({ const Value t83764 = p2_41928; ({ const Value t83765[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3856), Value(0.0)}; invoke(t83764, NM(126), SITE(53106), t83765, uint32_t(6)); }); });
(void)({ const Value t83766 = p2_41928; ({ const Value t83767[] = {TX(3837), Value(0.005), Value((-0.115)), Value(0.055), TX(4000)}; invoke(t83766, NM(122), SITE(53107), t83767, uint32_t(5)); }); });
return undefined;
}
// fx 161760
Value w5830(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_42074 = c.fn->held_()[0]; const double wx_42070 = num(c.fn->held_()[1]); const double wy_42071 = num(c.fn->held_()[2]); const Value t_42073 = c.fn->held_()[3];  Value x_42077 = c[0]; Value V3_42078 = c[1]; Value X_42079 = c[2]; 
if (truthy(arc2_42074)) {
(void)({ const Value t84012[] = {x_42077, ({ const Value t84013[] = {Value(wx_42070)}; call(X_42079, undefined, t84013, uint32_t(1)); }), Value(({ Value t84014 = get(V3_42078, NM(8), SITE(53232)); (num(t84014) - (wy_42071 * num(get(V3_42078, NM(135), SITE(53233))))); })), get(V3_42078, NM(135), SITE(53234)), t_42073, Value(22.0), Value(0.7)}; call(G.sparks2_4903, undefined, t84012, uint32_t(7)); });
}
return undefined;
}
// function 162172
Value w5862(const Call& c) { (void)c;   const Value mem_42192 = c.fn->held_()[0];  Value a2_42202 = c[0]; Value b_42203 = c[1]; 
return Value(({ Value t84222 = ({ const Value t84220 = element(mem_42192, a2_42202); !t84220.none() ? t84220 : Value((-99.0)); }); (num(t84222) - num(({ const Value t84221 = element(mem_42192, b_42203); !t84221.none() ? t84221 : Value((-99.0)); }))); }));
}
// view 164557
Value w5954(const Call& c) { Globals& G = *now_; (void)c;   const double A3_42617 = num(c.fn->held_()[0]); const double B12_42618 = num(c.fn->held_()[1]); const Value P14_42612 = c.fn->held_()[2]; const Value view10_42620 = c.fn->held_()[3];  Value t_42621 = c[0]; 
return (truthy(({ const Value t84916[] = {t_42621, Value(A3_42617), Value(B12_42618)}; call(G.on11_5254, undefined, t84916, uint32_t(3)); })) ? listed({get(P14_42612, NM(128), SITE(53899)), Value(1.3), Value((({ Value t84915 = get(P14_42612, NM(300), SITE(53900)); (num(t84915) - num(get(P14_42612, NM(12), SITE(53901)))); }) / 1.7))}) : view10_42620);
}
// head5 168827
Value f5982(Value p_42736, Value f3_42737, Value o_42738) { Globals& G = *now_; 
Value t_42739 = ({ const Value t85194 = get(o_42738, NM(122), SITE(54124)); truthy(t85194) ? t85194 : Value(0.0); }); Value L3_42740 = ({ const Value t85195 = get(f3_42737, NM(48), SITE(54125)); truthy(t85195) ? t85195 : TX(4632); }); Value q2_42741 = get(f3_42737, NM(1136), SITE(54126)); bool shut3_42742 = (equal(get(o_42738, NM(805), SITE(54127)), TX(4633)) || (!equal(get(o_42738, NM(805), SITE(54128)), TX(4531)) && (Jmod(num(add(t_42739, Value((num(get(f3_42737, NM(532), SITE(54129))) * 9.0)))), 4.7) < 0.13))); double talk3_42743 = (truthy(get(o_42738, NM(2285), SITE(54130))) ? (0.5 + ({ double t85198 = (0.5 * num(({ const Value t85196[] = {Value((num(t_42739) * 11.0))}; call(G.sin10_5448, undefined, t85196, uint32_t(1)); }))); (t85198 * num(({ const Value t85197[] = {Value(((num(t_42739) * 3.7) + 1.0))}; call(G.sin10_5448, undefined, t85197, uint32_t(1)); }))); })) : 0.0); double w_42744 = 0.013;
if (equal(get(f3_42737, NM(132), SITE(54131)), TX(4634))) {
{
double v_42751 = ({ double t85203 = (0.03 * num(({ const Value t85199[] = {Value((num(t_42739) * 1.3))}; call(G.sin10_5448, undefined, t85199, uint32_t(1)); }))); (t85203 + ({ double t85202 = (num(({ const Value t85200 = get(o_42738, NM(273), SITE(54132)); truthy(t85200) ? t85200 : Value(0.0); })) * 0.1); (t85202 * (1.0 + (0.4 * num(({ const Value t85201[] = {Value((num(t_42739) * 2.1))}; call(G.sin10_5448, undefined, t85201, uint32_t(1)); }))))); })); });
(void)({ const Value t85204 = p_42736; ({ const Value t85205[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_42751)), Value((-0.12))}), listed({Value(((-0.6) - (v_42751 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_42751 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_42751 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_42751)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_42737, NM(173), SITE(54133)), Value(1.0), Value(w_42744)}; invoke(t85204, NM(221), SITE(54134), t85205, uint32_t(4)); }); });
(void)({ const Value t85206 = p_42736; ({ const Value t85207[] = {listed({listed({Value(((-0.45) - (v_42751 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_42751 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_42751 * 2.2))), Value((-0.7))})}), get(f3_42737, NM(1171), SITE(54135)), Value(0.022)}; invoke(t85206, NM(183), SITE(54136), t85207, uint32_t(3)); }); });
}
}
if (equal(get(f3_42737, NM(132), SITE(54137)), TX(69))) {
{
(void)({ const Value t85208 = p_42736; ({ const Value t85209[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_42737, NM(173), SITE(54138)), Value(1.0), Value(w_42744)}; invoke(t85208, NM(112), SITE(54139), t85209, uint32_t(6)); }); });
(void)({ const Value t85210 = p_42736; ({ const Value t85211[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_42737, NM(1171), SITE(54140)), Value(0.02)}; invoke(t85210, NM(175), SITE(54141), t85211, uint32_t(7)); }); });
}
}
(void)({ const Value t85212 = p_42736; ({ const Value t85213[] = {(truthy(get(f3_42737, NM(857), SITE(54142))) ? G.SOFT7_5456 : ({ const Value t85214[] = {f3_42737}; call(G.FACE3_5455, undefined, t85214, uint32_t(1)); })), get(f3_42737, NM(133), SITE(54143)), Value(1.0), Value(w_42744)}; invoke(t85212, NM(217), SITE(54144), t85213, uint32_t(4)); }); });
(void)({ const Value t85215 = p_42736; ({ const Value t85216[] = {(truthy(get(f3_42737, NM(857), SITE(54145))) ? TX(4635) : TX(4636)), TX(4637), Value(0.0)}; invoke(t85215, NM(217), SITE(54146), t85216, uint32_t(3)); }); });
(void)({ const Value t85217 = p_42736; ({ const Value t85218[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4638), Value(0.0)}; invoke(t85217, NM(216), SITE(54147), t85218, uint32_t(6)); }); });
double wide4_42745 = (equal(get(o_42738, NM(805), SITE(54148)), TX(4531)) ? 0.012 : 0.0); bool down5_42746 = equal(get(o_42738, NM(805), SITE(54149)), TX(2724));
if (shut3_42742) {
(void)({ const Value t85219[] = {p_42736, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_42740, TX(4639)}), Value(0.016)}; call(G.curve5_5453, undefined, t85219, uint32_t(9)); });
} else {
{
(void)({ const Value t85220 = p_42736; ({ const Value t85221[] = {TX(4640), TX(4641), Value(0.0)}; invoke(t85220, NM(217), SITE(54150), t85221, uint32_t(3)); }); });
(void)({ const Value t85222 = p_42736; ({ const Value t85223[] = {Value((down5_42746 ? 0.292 : 0.3)), Value((down5_42746 ? 0.038 : 0.053)), Value(0.023), TX(4642), Value(0.0)}; invoke(t85222, NM(112), SITE(54151), t85223, uint32_t(5)); }); });
(void)({ const Value t85224[] = {p_42736, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_42745) - (0.02 * num(q2_42741))) - (down5_42746 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_42740, TX(4639)}), Value(0.017)}; call(G.curve5_5453, undefined, t85224, uint32_t(9)); });
(void)({ const Value t85225[] = {p_42736, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_42740, TX(4643)}), Value(0.008)}; call(G.curve5_5453, undefined, t85225, uint32_t(9)); });
}
}
if (truthy(get(f3_42737, NM(857), SITE(54152)))) {
{
(void)({ const Value t85226 = p_42736; ({ const Value t85227[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L3_42740, TX(4639)}), Value(0.012)}; invoke(t85226, NM(183), SITE(54153), t85227, uint32_t(3)); }); });
(void)({ const Value t85228 = p_42736; ({ const Value t85229[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L3_42740, TX(4639)}), Value(0.01)}; invoke(t85228, NM(183), SITE(54154), t85229, uint32_t(3)); }); });
(void)({ const Value t85230[] = {p_42736, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L3_42740, TX(4643)}), Value(0.007)}; call(G.curve5_5453, undefined, t85230, uint32_t(9)); });
}
}
double br_42747 = (num(({ const Value t85231 = get(o_42738, NM(2286), SITE(54155)); truthy(t85231) ? t85231 : Value(0.0); })) * 0.03);
(void)({ const Value t85232 = p_42736; ({ const Value t85233[] = {listed({listed({Value(0.185), Value((0.128 - (br_42747 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_42737, NM(857), SITE(54156))) ? 0.172 : 0.162) + br_42747))}), listed({Value(0.35), Value((0.135 + (br_42747 * 1.4)))})}), (truthy(({ const Value t85234 = get(f3_42737, NM(596), SITE(54160)); truthy(t85234) ? t85234 : Value(equal(get(f3_42737, NM(132), SITE(54161)), TX(4647))); })) ? get(f3_42737, NM(173), SITE(54157)) : (less(get(f3_42737, NM(1136), SITE(54159)), Value(0.6), 1) ? TX(4644) : (less(get(f3_42737, NM(1136), SITE(54158)), Value(0.4), 1) ? TX(4645) : TX(4646)))), Value((truthy(get(f3_42737, NM(181), SITE(54162))) ? 0.02 : 0.034))}; invoke(t85232, NM(183), SITE(54163), t85233, uint32_t(3)); }); });
if (truthy(get(f3_42737, NM(857), SITE(54164)))) {
{
(void)({ const Value t85235 = p_42736; ({ const Value t85236[] = {TX(4648), TX(4649), Value(0.0)}; invoke(t85235, NM(217), SITE(54165), t85236, uint32_t(3)); }); });
(void)({ const Value t85237 = p_42736; ({ const Value t85238[] = {TX(4650), TX(4651), Value(0.0)}; invoke(t85237, NM(217), SITE(54166), t85238, uint32_t(3)); }); });
}
}
double m3_42748 = (0.02 * talk3_42743); double sm_42749 = (equal(get(o_42738, NM(809), SITE(54168)), TX(4653)) ? 0.03 : (equal(get(o_42738, NM(809), SITE(54167)), TX(4652)) ? (-0.02) : 0.0)); double X_42750 = (truthy(get(f3_42737, NM(181), SITE(54169))) ? 0.37 : 0.39);
if ((talk3_42743 > 0.15)) {
(void)({ const Value t85239 = p_42736; ({ const Value t85240[] = {listed({listed({Value((X_42750 + 0.02)), Value((-0.25))}), listed({Value((X_42750 - 0.07)), Value(((-0.262) + sm_42749))}), listed({Value((X_42750 + 0.01)), Value(((-0.275) - (m3_42748 * 1.6)))})}), TX(4654), Value(0.0)}; invoke(t85239, NM(221), SITE(54170), t85240, uint32_t(3)); }); });
}
(void)({ const Value t85241[] = {p_42736, Value((X_42750 + 0.012)), Value((-0.262)), Value((X_42750 - 0.05)), Value(((-0.268) - (sm_42749 * 0.4))), Value((X_42750 - 0.1)), Value(((-0.262) + sm_42749)), glue({L3_42740, TX(4655)}), Value(0.013)}; call(G.curve5_5453, undefined, t85241, uint32_t(9)); });
(void)({ const Value t85242[] = {p_42736, Value((X_42750 + 0.035)), Value((-0.166)), Value((X_42750 + 0.0)), Value((-0.15)), Value((X_42750 + 0.012)), Value((-0.12)), glue({L3_42740, TX(4656)}), Value(0.01)}; call(G.curve5_5453, undefined, t85242, uint32_t(9)); });
if (less(q2_42741, Value(0.3), 1)) {
{
double a2_42752 = (Jmin(1.0, num(q2_42741)) * 0.62);
for (Walk t85243(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t85243.next();) { const Value t85244 = listOf(t85243.now()); Value u_42753 = element(t85244, 0.0); Value v_42754 = element(t85244, 1.0);
(void)({ const Value t85245[] = {p_42736, Value(0.19), Value((0.05 + (num(v_42754) * 0.2))), Value(0.15), add(u_42753, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_42741))))), add(u_42753, Value((num(v_42754) * 0.4))), glue({L3_42740, Value((a2_42752 * 0.8)), TX(21)}), Value(0.009)}; call(G.curve5_5453, undefined, t85245, uint32_t(9)); });
}
(void)({ const Value t85246[] = {p_42736, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_42740, Value((a2_42752 * 0.8)), TX(21)}), Value(0.01)}; call(G.curve5_5453, undefined, t85246, uint32_t(9)); });
(void)({ const Value t85247[] = {p_42736, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_42740, Value(a2_42752), TX(21)}), Value(0.012)}; call(G.curve5_5453, undefined, t85247, uint32_t(9)); });
if (!truthy(get(f3_42737, NM(596), SITE(54171)))) {
for (Walk t85248(listed({Value(0.24), Value(0.3)})); t85248.next();) { Value v_42755 = t85248.now();
(void)({ const Value t85249[] = {p_42736, Value(0.2), v_42755, Value(0.29), add(v_42755, Value(0.02)), Value(0.36), Value((num(v_42755) - 0.015)), glue({L3_42740, Value((a2_42752 * 0.6)), TX(21)}), Value(0.009)}; call(G.curve5_5453, undefined, t85249, uint32_t(9)); });
}
}
(void)({ const Value t85250[] = {p_42736, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_42740, Value((a2_42752 * 0.7)), TX(21)}), Value(0.01)}; call(G.curve5_5453, undefined, t85250, uint32_t(9)); });
}
}
if (less(q2_42741, Value(0.65), 1)) {
{
(void)({ const Value t85251[] = {p_42736, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_42740, TX(4643)}), Value(0.011)}; call(G.curve5_5453, undefined, t85251, uint32_t(9)); });
(void)({ const Value t85252[] = {p_42736, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_42740, TX(4643)}), Value(0.01)}; call(G.curve5_5453, undefined, t85252, uint32_t(9)); });
for (Walk t85253(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t85253.next();) { const Value t85254 = listOf(t85253.now()); Value u_42756 = element(t85254, 0.0); Value v_42757 = element(t85254, 1.0);
(void)({ const Value t85255 = p_42736; ({ const Value t85256[] = {u_42756, v_42757, Value(0.014), Value(0.01), TX(4657), Value(0.0)}; invoke(t85255, NM(216), SITE(54172), t85256, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_42737, NM(2287), SITE(54173)))) {
{ double i_42758 = 0.0;
for (; (i_42758 < 26.0); (i_42758 = (i_42758 + 1.0))) {
(void)({ const Value t85258 = p_42736; ({ const Value t85259[] = {Value((0.06 + ((Jmod((i_42758 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_42758 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4658), Value(0.0)}; invoke(t85258, NM(126), SITE(54174), t85259, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_42737, NM(139), SITE(54175)))) {
{
(void)({ const Value t85260 = p_42736; ({ const Value t85261[] = {TX(4659), get(f3_42737, NM(173), SITE(54176)), Value(0.0)}; invoke(t85260, NM(217), SITE(54177), t85261, uint32_t(3)); }); });
(void)({ const Value t85262 = p_42736; ({ const Value t85263[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4660), Value(0.012)}; invoke(t85262, NM(183), SITE(54178), t85263, uint32_t(3)); }); });
}
}
if (truthy(get(f3_42737, NM(668), SITE(54179)))) {
(void)({ const Value t85264 = p_42736; ({ const Value t85265[] = {TX(4661), get(f3_42737, NM(668), SITE(54180)), TX(4662), Value(0.008)}; invoke(t85264, NM(217), SITE(54181), t85265, uint32_t(4)); }); });
}
if (((!equal(get(f3_42737, NM(132), SITE(54182)), TX(68)) && !equal(get(f3_42737, NM(132), SITE(54183)), TX(4663))) && !equal(get(f3_42737, NM(132), SITE(54184)), TX(2398)))) {
{
(void)({ const Value t85266 = p_42736; ({ const Value t85267[] = {TX(4664), get(f3_42737, NM(133), SITE(54185)), glue({L3_42740, TX(4665)}), Value(0.011)}; invoke(t85266, NM(217), SITE(54186), t85267, uint32_t(4)); }); });
(void)({ const Value t85268[] = {p_42736, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_42740, TX(4666)}), Value(0.01)}; call(G.curve5_5453, undefined, t85268, uint32_t(9)); });
}
}
if (truthy(({ Value t85269 = G.HAIR5_5457; element(t85269, get(f3_42737, NM(132), SITE(54187))); }))) {
{
(void)({ const Value t85270 = p_42736; ({ const Value t85271[] = {({ Value t85272 = G.HAIR5_5457; element(t85272, get(f3_42737, NM(132), SITE(54188))); }), get(f3_42737, NM(173), SITE(54189)), Value(1.0), Value(w_42744)}; invoke(t85270, NM(217), SITE(54190), t85271, uint32_t(4)); }); });
Value g_42759 = get(f3_42737, NM(1171), SITE(54191));
if (truthy(g_42759)) {
for (Walk t85273(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t85273.next();) { const Value t85274 = listOf(t85273.now()); Value a2_42760 = element(t85274, 0.0); Value b_42761 = element(t85274, 1.0); Value c2_42762 = element(t85274, 2.0); Value d_42763 = element(t85274, 3.0); Value u_42764 = element(t85274, 4.0); Value v_42765 = element(t85274, 5.0);
(void)({ const Value t85275[] = {p_42736, a2_42760, b_42761, c2_42762, d_42763, u_42764, v_42765, g_42759, Value(0.02)}; call(G.curve5_5453, undefined, t85275, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_42737, NM(132), SITE(54192)), TX(4647))) {
(void)({ const Value t85276 = p_42736; ({ const Value t85277[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4667), Value(0.012)}; invoke(t85276, NM(183), SITE(54193), t85277, uint32_t(3)); }); });
}
if (truthy(get(f3_42737, NM(596), SITE(54194)))) {
{
(void)({ const Value t85278 = p_42736; ({ const Value t85279[] = {TX(4668), get(f3_42737, NM(596), SITE(54195)), Value(1.0), Value(w_42744)}; invoke(t85278, NM(217), SITE(54196), t85279, uint32_t(4)); }); });
(void)({ const Value t85280 = p_42736; ({ const Value t85281[] = {TX(4669), get(f3_42737, NM(596), SITE(54197)), Value(1.0), Value(w_42744)}; invoke(t85280, NM(217), SITE(54198), t85281, uint32_t(4)); }); });
(void)({ const Value t85282[] = {p_42736, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4670), Value(0.014)}; call(G.curve5_5453, undefined, t85282, uint32_t(9)); });
}
}
if (equal(get(f3_42737, NM(132), SITE(54199)), TX(4663))) {
{
(void)({ const Value t85283 = p_42736; ({ const Value t85284[] = {TX(4671), get(f3_42737, NM(1021), SITE(54200)), Value(1.0), Value(w_42744)}; invoke(t85283, NM(217), SITE(54201), t85284, uint32_t(4)); }); });
(void)({ const Value t85285 = p_42736; ({ const Value t85286[] = {TX(4672), get(f3_42737, NM(203), SITE(54202)), Value(0.0)}; invoke(t85285, NM(217), SITE(54203), t85286, uint32_t(3)); }); });
}
}
if (equal(get(f3_42737, NM(132), SITE(54204)), TX(2398))) {
{
(void)({ const Value t85287 = p_42736; ({ const Value t85288[] = {TX(4673), get(f3_42737, NM(1021), SITE(54205)), Value(1.0), Value(w_42744)}; invoke(t85287, NM(217), SITE(54206), t85288, uint32_t(4)); }); });
(void)({ const Value t85289[] = {p_42736, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4674), Value(0.024)}; call(G.curve5_5453, undefined, t85289, uint32_t(9)); });
(void)({ const Value t85290 = p_42736; ({ const Value t85291[] = {TX(4675), get(f3_42737, NM(173), SITE(54207)), Value(0.0)}; invoke(t85290, NM(217), SITE(54208), t85291, uint32_t(3)); }); });
}
}
if (truthy(get(f3_42737, NM(857), SITE(54209)))) {
{
(void)({ const Value t85292 = p_42736; ({ const Value t85293[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4676), Value(0.008)}; invoke(t85292, NM(183), SITE(54210), t85293, uint32_t(3)); }); });
(void)({ const Value t85294 = p_42736; ({ const Value t85295[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4236), Value(1.0), Value(0.006)}; invoke(t85294, NM(112), SITE(54211), t85295, uint32_t(6)); }); });
}
}
if (truthy(get(f3_42737, NM(896), SITE(54212)))) {
(void)({ const Value t85296 = p_42736; ({ const Value t85297[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4674), Value(1.0), Value(0.008)}; invoke(t85296, NM(112), SITE(54213), t85297, uint32_t(6)); }); });
}
if (truthy(get(f3_42737, NM(2288), SITE(54214)))) {
{
(void)({ const Value t85298 = p_42736; ({ const Value t85299[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_5454, TX(4677), Value(0.016)}; invoke(t85298, NM(112), SITE(54215), t85299, uint32_t(6)); }); });
(void)({ const Value t85300 = p_42736; ({ const Value t85301[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4677), Value(0.014)}; invoke(t85300, NM(183), SITE(54216), t85301, uint32_t(3)); }); });
(void)({ const Value t85302 = p_42736; ({ const Value t85303[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4677), Value(0.014)}; invoke(t85302, NM(183), SITE(54217), t85303, uint32_t(3)); }); });
(void)({ const Value t85304 = p_42736; ({ const Value t85305[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4503), Value(0.014)}; invoke(t85304, NM(183), SITE(54218), t85305, uint32_t(3)); }); });
}
}
if (truthy(get(o_42738, NM(488), SITE(54219)))) {
{ double i_42766 = 0.0;
for (; (i_42766 < 4.0); (i_42766 = (i_42766 + 1.0))) {
{
double u_42767 = Jmod(({ double t85307 = (num(t_42739) * 0.5); (t85307 + (i_42766 * 0.27)); }), 1.0);
(void)({ const Value t85308 = p_42736; ({ const Value t85309[] = {Value((0.24 + (0.05 * i_42766))), Value((0.3 - (0.8 * u_42767))), Value(0.008), Value(0.018), TX(4678), Value(0.0)}; invoke(t85308, NM(216), SITE(54220), t85309, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_42738, NM(2289), SITE(54221)))) {
{
Value u_42768 = ({ const Value t85310[] = {Value(((num(t_42739) - 0.6) / 5.0))}; call(G.clamp8_1486, undefined, t85310, uint32_t(1)); });
(void)({ const Value t85311 = p_42736; ({ const Value t85312[] = {Value((0.27 - (0.01 * num(u_42768)))), Value((0.0 - (0.3 * num(u_42768)))), Value(0.011), Value(0.018), TX(4679), Value(0.0)}; invoke(t85311, NM(216), SITE(54222), t85312, uint32_t(6)); }); });
}
}
return undefined;
}
// function 172603
Value w6019(const Call& c) { Globals& G = *now_; (void)c;     const Value t85667 = listOf(c[0]); Value k_42894 = element(t85667, 0.0); Value v_42895 = element(t85667, 1.0); 
return ({ const Value t85668 = G.host3_5560; ({ const Value t85669[] = {TX(2732), made(SHAPE(1052), {k_42894, v_42895})}; invoke(t85668, NM(2317), SITE(54539), t85669, uint32_t(2)); }); });
}
// roofed2 173932
Value f6052() { Globals& G = *now_; 
if (truthy(({ const Value t86118 = ({ const Value t86115 = get(G.flat9_5766, NM(2366), SITE(55043)); truthy(t86115) ? t86115 : Value(!truthy(({ const Value t86113 = get(G.body2_5553, NM(18), SITE(55044)); ({ const Value t86114[] = {TX(4824)}; invoke(t86113, NM(2346), SITE(55045), t86114, uint32_t(1)); }); }))); }); truthy(t86118) ? t86118 : Value(!truthy(({ const Value t86116 = get(G.body2_5553, NM(18), SITE(55046)); ({ const Value t86117[] = {TX(1743)}; invoke(t86116, NM(2346), SITE(55047), t86117, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r_43014 = (equal(get(G.S36_5579, NM(322), SITE(55050)), TX(38)) ? get(G.strip4_5571, NM(1474), SITE(55048)) : get(G.tour_5823, NM(1474), SITE(55049))); Value v_43015 = (truthy(r_43014) ? ({ const Value t86119 = r_43014; ({ const Value t86120[] = {Value(0.0), global(NM(9), SITE(55051))}; invoke(t86119, NM(2286), SITE(55052), t86120, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_43015, Value(9000.0), 1)) {
return undefined;
}
Value cab3_43016 = get(r_43014, NM(1450), SITE(55053)); Value q2_43017 = ({ const Value t86128 = ({ Value t86122; t86122 = ({ const Value t86124 = ({ const Value t86123 = cab3_43016; if (t86123.none()) goto L86121; get(t86123, NM(1998), SITE(55054)); }); if (t86124.none()) goto L86121; get(t86124, NM(576), SITE(55055)); }); L86121: t86122; }); !truthy(t86128) ? t86128 : ({ Value t86126; t86126 = ({ const Value t86127 = get(cab3_43016, NM(801), SITE(55056)); if (t86127.none()) goto L86125; element(t86127, 0.0); }); L86125: t86126; }); }); Value top2_43018 = (truthy(q2_43017) ? Value(Jmin(num(v_43015), (({ Value t86129 = element(q2_43017, 1.0); (num(t86129) - num(element(q2_43017, 2.0))); }) - 23.0))) : v_43015); double y_43019 = Jround(({ double t86132 = (num(global(NM(10), SITE(55057))) - num(top2_43018)); (t86132 - num(get(({ const Value t86131 = ({ const Value t86130[] = {(equal(get(G.S36_5579, NM(322), SITE(55058)), TX(38)) ? TX(4825) : TX(4826))}; call(G.__5552, undefined, t86130, uint32_t(1)); }); invoke(t86131, NM(11), SITE(55059), nullptr, uint32_t(0)); }), NM(13), SITE(55060)))); }));
if ((std::fabs((y_43019 - G.roofAt2_5756)) > 10.0)) {
{
(void)(G.roofAt2_5756 = y_43019);
(void)({ const Value t86133 = get(G.body2_5553, NM(22), SITE(55061)); ({ const Value t86134[] = {TX(4827), add(Value(y_43019), TX(8))}; invoke(t86133, NM(23), SITE(55062), t86134, uint32_t(2)); }); });
}
}
return undefined;
}
// layer 383
Value w6149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_43263 = c[0]; 
if (truthy(({ const bool t87719 = !truthy(get(self, NM(533), SITE(56848))); t87719 ? Value(t87719) : get(self, NM(2362), SITE(56849)); }))) {
{
Value b_43264 = ({ const Value t87721 = self; Value t87720 = get(t87721, NM(533), SITE(56850)); if (!truthy(t87720)) { t87720 = ({ const Value t87722 = global(NM(5), SITE(56852)); ({ const Value t87723[] = {TX(18)}; invoke(t87722, NM(39), SITE(56853), t87723, uint32_t(1)); }); }); set(t87721, NM(533), t87720, SITE(56851)); } t87720; });
(void)({ const Value t87724 = get(get(self, NM(324), SITE(56854)), NM(27), SITE(56855)); set(b_43264, NM(27), t87724, SITE(56856)); t87724; });
(void)({ const Value t87725 = get(get(self, NM(324), SITE(56857)), NM(40), SITE(56858)); set(b_43264, NM(40), t87725, SITE(56859)); t87725; });
Value x_43265 = ({ const Value t87726 = b_43264; ({ const Value t87727[] = {TX(19), get(self, NM(790), SITE(56860))}; invoke(t87726, NM(41), SITE(56861), t87727, uint32_t(2)); }); });
(void)({ const Value t87728 = x_43265; invoke(t87728, NM(31), SITE(56862), nullptr, uint32_t(0)); });
(void)({ const Value t87729 = x_43265; ({ const Value t87730[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87729, NM(1039), SITE(56863), t87730, uint32_t(6)); }); });
(void)({ const Value t87731 = x_43265; ({ const Value t87732[] = {Value(0.0), Value(0.0), get(b_43264, NM(27), SITE(56864)), get(b_43264, NM(40), SITE(56865))}; invoke(t87731, NM(1770), SITE(56866), t87732, uint32_t(4)); }); });
(void)({ const Value t87733 = x_43265; ({ const Value t87734[] = {get(self, NM(217), SITE(56867)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56868)), Value(0.0), Value(0.0)}; invoke(t87733, NM(1039), SITE(56869), t87734, uint32_t(6)); }); });
(void)({ const Value t87735[] = {x_43265}; call(paint4_43263, undefined, t87735, uint32_t(1)); });
(void)({ const Value t87736 = x_43265; invoke(t87736, NM(38), SITE(56870), nullptr, uint32_t(0)); });
(void)({ const bool t87737 = false; set(self, NM(2362), Value(t87737), SITE(56871)); t87737; });
}
}
(void)({ const Value t87738 = get(self, NM(7), SITE(56872)); invoke(t87738, NM(31), SITE(56873), nullptr, uint32_t(0)); });
(void)({ const Value t87739 = get(self, NM(7), SITE(56874)); ({ const Value t87740[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87739, NM(1039), SITE(56875), t87740, uint32_t(6)); }); });
(void)({ const Value t87741 = get(self, NM(7), SITE(56876)); ({ const Value t87742[] = {get(self, NM(533), SITE(56877)), Value(0.0), Value(0.0)}; invoke(t87741, NM(46), SITE(56878), t87742, uint32_t(3)); }); });
(void)({ const Value t87743 = get(self, NM(7), SITE(56879)); invoke(t87743, NM(38), SITE(56880), nullptr, uint32_t(0)); });
return undefined;
}
// back 1328
Value w6283(const Call& c) { (void)c;   const Value TALL9_43699 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value TOP13_43706 = c.fn->held_()[2]; const Value bodyOf3_43696 = c.fn->held_()[3]; const Value figured_43714 = c.fn->held_()[4]; const Value LEAN0_43704 = c.fn->held_()[5];  Value p_43875 = c[0]; Value S37_43876 = c[1]; Value D9_43877 = c[2]; 
(void)({ const Value t88967 = p_43875; ({ const Value t88968[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t88969 = p_43875; ({ const Value t88970[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5256), TX(5257), TX(5258)}; invoke(t88969, NM(1062), SITE(57863), t88970, uint32_t(7)); }); }), TX(5259), Value(1.6)}; invoke(t88967, NM(278), SITE(57864), t88968, uint32_t(5)); }); });
(void)({ const Value t88971 = p_43875; ({ const Value t88972[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5260), TX(14)}; invoke(t88971, NM(278), SITE(57865), t88972, uint32_t(4)); }); });
for (Walk t88973(listed({Value((-1.0)), Value(1.0)})); t88973.next();) { Value m3_43878 = t88973.now();
{
(void)({ const Value t88974 = p_43875; ({ const Value t88975[] = {Value(((num(m3_43878) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5261), TX(5262), Value(1.2)}; invoke(t88974, NM(82), SITE(57866), t88975, uint32_t(8)); }); });
(void)({ const Value t88976 = p_43875; ({ const Value t88977[] = {Value((num(m3_43878) * 68.0)), Value((-12.0)), Value(63.0), TX(245), TX(5263)}; invoke(t88976, NM(683), SITE(57867), t88977, uint32_t(5)); }); });
}
}
(void)({ const Value t88978 = p_43875; ({ const Value t88979[] = {S37_43876, get(S37_43876, NM(1097), SITE(57868)), get(S37_43876, NM(288), SITE(57869)), Value(58.0), Value(6.0), TX(5264)}; invoke(t88978, NM(901), SITE(57870), t88979, uint32_t(6)); }); });
(void)({ const Value t88980 = p_43875; ({ const Value t88981[] = {S37_43876, Value(61.0), made(SHAPE(1114), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5265), TX(5265), TX(5266)})})}; invoke(t88980, NM(2508), SITE(57871), t88981, uint32_t(3)); }); });
(void)({ const Value t88982 = p_43875; ({ const Value t88983[] = {S37_43876, Value(42.0), Value(13.0), TX(5265), made(SHAPE(1112), {TALL9_43699, TX(5267)})}; invoke(t88982, NM(2509), SITE(57872), t88983, uint32_t(5)); }); });
(void)({ const Value t88984 = p_43875; ({ const Value t88985[] = {add(TX(5268), get(S37_43876, NM(2510), SITE(57873))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5269)}; invoke(t88984, NM(596), SITE(57874), t88985, uint32_t(5)); }); });
(void)({ Value t88986 = f6255(D9_43877, TOP13_43706, bodyOf3_43696); f6266(p_43875, 68.0, (-12.0), 66.0, t88986, made(SHAPE(562), {TX(5265)}), figured_43714, LEAN0_43704, U2_43695); });
(void)({ const Value t88987 = p_43875; ({ const Value t88988[] = {get(U2_43695, NM(115), SITE(57875)), Value(68.0), Value((-31.0)), Value(8.0), TX(5269)}; invoke(t88987, NM(596), SITE(57876), t88988, uint32_t(5)); }); });
(void)({ const Value t88989 = listed({TX(5270), TX(5271), TX(5272), TX(5273)}); ({ const Value t88990[] = {Value(function(w6284, "", 2, {p_43875}, 2))}; invoke(t88989, NM(21), SITE(57877), t88990, uint32_t(1)); }); });
return undefined;
}
// back 1569
Value w6300(const Call& c) { (void)c;   const Value TAU87_43694 = c.fn->held_()[0];  Value p_43983 = c[0]; Value S37_43984 = c[1]; Value D9_43985 = c[2]; 
Value x_43986 = get(p_43983, NM(7), SITE(58058)); Value W8_43987 = TX(2626);
(void)({ const Value t89312 = p_43983; ({ const Value t89313[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t89314 = p_43983; ({ const Value t89315[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5350), TX(5351), TX(5352)}; invoke(t89314, NM(1062), SITE(58059), t89315, uint32_t(7)); }); }), TX(5353), Value(1.4)}; invoke(t89312, NM(278), SITE(58060), t89313, uint32_t(5)); }); });
(void)({ const Value t89316 = p_43983; ({ const Value t89317[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5354), TX(5355), Value(1.0)}; invoke(t89316, NM(278), SITE(58061), t89317, uint32_t(5)); }); });
for (Walk t89318(listed({Value((-1.0)), Value(1.0)})); t89318.next();) { Value m3_43988 = t89318.now();
{
(void)({ const Value t89319 = p_43983; ({ const Value t89320[] = {Value(((num(m3_43988) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5356), TX(5357), Value(1.0)}; invoke(t89319, NM(82), SITE(58062), t89320, uint32_t(8)); }); });
{ double i_43989 = 0.0;
for (; (i_43989 < 3.0); (i_43989 = (i_43989 + 1.0))) {
{
double Y_43990 = ((-30.0) + (i_43989 * 37.0));
(void)({ const Value t89322 = p_43983; ({ const Value t89323[] = {Value(((num(m3_43988) * 141.0) - 6.0)), Value((Y_43990 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t89324 = p_43983; ({ const Value t89325[] = {Value(((num(m3_43988) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_43988) * 141.0) + 6.0)), Value(0.0), TX(5358), TX(5359), TX(4230)}; invoke(t89324, NM(1062), SITE(58063), t89325, uint32_t(7)); }); }), TX(5360), Value(0.8)}; invoke(t89322, NM(82), SITE(58064), t89323, uint32_t(8)); }); });
(void)({ const Value t89326 = p_43983; ({ const Value t89327[] = {Value((num(m3_43988) * 141.0)), Value(Y_43990), Value(5.4), TX(245)}; invoke(t89326, NM(231), SITE(58065), t89327, uint32_t(4)); }); });
(void)({ const Value t89328 = p_43983; ({ const Value t89329[] = {Value((num(m3_43988) * 141.0)), Value(Y_43990), Value(4.6), Value(1.0), TX(5361)}; invoke(t89328, NM(47), SITE(58066), t89329, uint32_t(5)); }); });
(void)({ const Value t89330 = p_43983; ({ const Value t89331[] = {TX(5359), Value(1.1), Value((num(m3_43988) * 141.0)), Value(Y_43990), Value(((num(m3_43988) * 141.0) + 2.0)), Value((Y_43990 - 3.6))}; invoke(t89330, NM(48), SITE(58067), t89331, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t89332 = p_43983; ({ const Value t89333[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(245)}; invoke(t89332, NM(231), SITE(58068), t89333, uint32_t(4)); }); });
{ double i_43991 = 0.0;
for (; (i_43991 < 150.0); (i_43991 = (i_43991 + 1.0))) {
{
double a2_43992 = ((i_43991 * num(TAU87_43694)) / 150.0); double c2_43993 = std::cos(a2_43992); double s2_43994 = std::sin(a2_43992);
(void)({ const Value t89335 = p_43983; ({ const Value t89336[] = {(truthy(Jmod(i_43991, 2.0)) ? TX(5362) : TX(5325)), Value(1.6), Value((c2_43993 * 92.0)), Value(((-2.0) + (s2_43994 * 92.0))), Value((c2_43993 * 96.4)), Value(((-2.0) + (s2_43994 * 96.4)))}; invoke(t89335, NM(48), SITE(58069), t89336, uint32_t(6)); }); });
}
} }
(void)({ const Value t89337 = p_43983; ({ const Value t89338[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5363)}; invoke(t89337, NM(47), SITE(58070), t89338, uint32_t(5)); }); });
(void)({ const Value t89339 = p_43983; ({ const Value t89340[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_43986, NM(42), SITE(58072))) ? ({ const Value t89341 = p_43983; ({ const Value t89342[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5168), TX(5364)}; invoke(t89341, NM(1062), SITE(58071), t89342, uint32_t(6)); }); }) : TX(5365))}; invoke(t89339, NM(231), SITE(58073), t89340, uint32_t(4)); }); });
(void)({ const Value t89343 = p_43983; ({ const Value t89344[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(376), TX(5366)}; invoke(t89343, NM(683), SITE(58074), t89344, uint32_t(5)); }); });
(void)({ const Value t89345 = p_43983; ({ const Value t89346[] = {S37_43984, get(S37_43984, NM(1097), SITE(58075)), get(S37_43984, NM(288), SITE(58076)), Value(78.0), Value(3.4), TX(5367)}; invoke(t89345, NM(901), SITE(58077), t89346, uint32_t(6)); }); });
(void)({ const Value t89347 = p_43983; ({ const Value t89348[] = {S37_43984, Value(79.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_43987, TX(5368), W8_43987}), TX(5369)})}; invoke(t89347, NM(2508), SITE(58078), t89348, uint32_t(3)); }); });
(void)({ const Value t89349 = p_43983; ({ const Value t89350[] = {S37_43984, Value(60.0), Value(10.6), W8_43987, made(SHAPE(1126), {made(SHAPE(1085), {Value(0.8), Value(0.17), Value(0.35)}), TX(5289), Value(1000.0)})}; invoke(t89349, NM(2509), SITE(58079), t89350, uint32_t(5)); }); });
(void)({ const Value t89351 = p_43983; ({ const Value t89352[] = {TX(5173), Value(0.0), Value(21.0), Value(8.0), TX(5370), made(SHAPE(1127), {Value(700.0)})}; invoke(t89351, NM(596), SITE(58080), t89352, uint32_t(6)); }); });
(void)({ const Value t89353 = p_43983; ({ const Value t89354[] = {add(TX(5175), get(S37_43984, NM(2510), SITE(58081))), Value(0.0), Value(30.0), Value(6.6), TX(5368), made(SHAPE(108), {Value(5.4)})}; invoke(t89353, NM(596), SITE(58082), t89354, uint32_t(6)); }); });
return undefined;
}
// live 1597
Value w6301(const Call& c) { (void)c;   const Value U2_43695 = c.fn->held_()[0]; const Value oilT2_43688 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value clamp52_43686 = c.fn->held_()[4]; const Value num22_43693 = c.fn->held_()[5];  Value p_43995 = c[0]; Value S37_43996 = c[1]; Value D9_43997 = c[2]; Value v_43998 = c[3]; 
Value t_43999 = get(v_43998, NM(122), SITE(58083)); Value W8_44000 = TX(2626); Value dim12_44001 = TX(5371);
if (truthy(get(v_43998, NM(101), SITE(58084)))) {
{
(void)({ const Value t89365 = listed({listed({TX(5127), glue({Value(Jround(num(({ const Value t89355 = U2_43695; ({ const Value t89356[] = {TX(4965), ({ const Value t89357 = get(t_43999, NM(2322), SITE(58085)); !t89357.none() ? t89357 : Value(20.0); })}; invoke(t89355, NM(302), SITE(58086), t89356, uint32_t(2)); }); })))), TX(5052)}), ({ const Value t89358[] = {t_43999}; call(oilT2_43688, undefined, t89358, uint32_t(1)); })}), listed({TX(5135), glue({Value(Jround(num(({ const Value t89359 = U2_43695; ({ const Value t89360[] = {TX(4965), ({ const Value t89361 = get(t_43999, NM(2514), SITE(58087)); !t89361.none() ? t89361 : Value(20.0); })}; invoke(t89359, NM(302), SITE(58088), t89360, uint32_t(2)); }); })))), TX(5052)}), ({ const Value t89362[] = {t_43999}; call(water5_43689, undefined, t89362, uint32_t(1)); })}), listed({TX(5131), glue({Value(Jround((100.0 * num(({ const Value t89363[] = {t_43999, D9_43997}; call(fuel2_43690, undefined, t89363, uint32_t(2)); }))))), TX(4815)}), ({ const Value t89364[] = {t_43999, D9_43997}; call(fuel2_43690, undefined, t89364, uint32_t(2)); })})}); ({ const Value t89366[] = {Value(function(w6302, "", 2, {p_43995, dim12_44001, W8_44000, clamp52_43686}, 2))}; invoke(t89365, NM(21), SITE(58089), t89366, uint32_t(1)); }); });
(void)({ const Value t89367 = p_43995; ({ const Value t89368[] = {TX(5372), Value(115.5), Value((-32.0)), Value(7.0), dim12_44001, made(SHAPE(1128), {Value(32.0), Value(9.0)})}; invoke(t89367, NM(596), SITE(58090), t89368, uint32_t(6)); }); });
}
}
(void)({ const Value t89369 = p_43995; ({ const Value t89370[] = {get(v_43998, NM(35), SITE(58091)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t89371 = v_43998; ({ const Value t89372[] = {W8_44000, TX(5373)}; invoke(t89371, NM(239), SITE(58092), t89372, uint32_t(2)); }); }), made(SHAPE(1129), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t89369, NM(2507), SITE(58093), t89370, uint32_t(6)); }); });
(void)({ const Value t89373[] = {p_43995, get(v_43998, NM(899), SITE(58094)), Value(115.5), Value(27.0), Value(17.0), W8_44000, Value(32.0)}; call(num22_43693, undefined, t89373, uint32_t(7)); });
(void)({ const Value t89374 = p_43995; ({ const Value t89375[] = {get(v_43998, NM(2516), SITE(58095)), Value(115.5), Value(42.0), Value(7.0), dim12_44001, made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t89374, NM(37), SITE(58096), t89375, uint32_t(6)); }); });
(void)({ const Value t89376 = p_43995; ({ const Value t89377[] = {Value(0.0), Value((-2.0)), ({ const Value t89378 = p_43995; ({ const Value t89379[] = {S37_43996, get(v_43998, NM(0), SITE(58097))}; invoke(t89378, NM(1385), SITE(58098), t89379, uint32_t(2)); }); }), TX(5178), Value(77.0), Value(5.0), ({ const Value t89380 = p_43995; ({ const Value t89381[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(265), TX(5374)}; invoke(t89380, NM(1062), SITE(58099), t89381, uint32_t(6)); }); }), Value(13.0)}; invoke(t89376, NM(552), SITE(58100), t89377, uint32_t(8)); }); });
(void)({ const Value t89382 = p_43995; ({ const Value t89383[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5375)}; invoke(t89382, NM(231), SITE(58101), t89383, uint32_t(4)); }); });
(void)({ const Value t89384 = p_43995; ({ const Value t89385[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5376)}; invoke(t89384, NM(47), SITE(58102), t89385, uint32_t(5)); }); });
return undefined;
}
// oilt 3859
Value w6451(const Call& c) { (void)c;     Value p_45035 = c[0]; Value x_45036 = c[1]; Value y_45037 = c[2]; Value h4_45038 = c[3]; Value c2_45039 = c[4]; Value w_45040 = c[5]; 
double q2_45041 = (num(h4_45038) / 2.0); double X_45042 = (num(x_45036) - (q2_45041 * 0.5));
(void)({ const Value t91854 = p_45035; ({ const Value t91855[] = {c2_45039, w_45040, Value(X_45042), Value((num(y_45037) - q2_45041)), Value(X_45042), add(y_45037, Value((q2_45041 * 0.4)))}; invoke(t91854, NM(48), SITE(59532), t91855, uint32_t(6)); }); });
(void)({ const Value t91856 = p_45035; ({ const Value t91857[] = {c2_45039, w_45040, Value(X_45042), Value((num(y_45037) - (q2_45041 * 0.8))), Value((X_45042 + (q2_45041 * 0.45))), Value((num(y_45037) - (q2_45041 * 0.8)))}; invoke(t91856, NM(48), SITE(59533), t91857, uint32_t(6)); }); });
(void)({ const Value t91858 = p_45035; ({ const Value t91859[] = {c2_45039, w_45040, Value(X_45042), Value((num(y_45037) - (q2_45041 * 0.3))), Value((X_45042 + (q2_45041 * 0.45))), Value((num(y_45037) - (q2_45041 * 0.3)))}; invoke(t91858, NM(48), SITE(59534), t91859, uint32_t(6)); }); });
(void)({ const Value t91860 = p_45035; ({ const Value t91861[] = {Value(X_45042), add(y_45037, Value((q2_45041 * 0.62))), Value((q2_45041 * 0.34)), c2_45039}; invoke(t91860, NM(231), SITE(59535), t91861, uint32_t(4)); }); });
(void)({ const Value t91862 = p_45035; ({ const Value t91863[] = {c2_45039, w_45040, add(x_45036, Value((q2_45041 * 0.62))), Value((num(y_45037) - (q2_45041 * 0.15))), add(x_45036, Value((q2_45041 * 0.24))), add(y_45037, Value((q2_45041 * 0.5))), add(x_45036, Value((q2_45041 * 0.4))), add(y_45037, Value((q2_45041 * 0.9))), add(x_45036, Value((q2_45041 * 0.84))), add(y_45037, Value((q2_45041 * 0.9))), add(x_45036, Value(q2_45041)), add(y_45037, Value((q2_45041 * 0.5))), add(x_45036, Value((q2_45041 * 0.62))), Value((num(y_45037) - (q2_45041 * 0.15)))}; invoke(t91862, NM(48), SITE(59536), t91863, uint32_t(14)); }); });
return undefined;
}
// W8 3942
double f6461(Value c2_45119, Value t_45102, Value r_45103, Value w_45101, Box* h4_45096) { 
return ({ Value t92008 = (equal(c2_45119, TX(2801)) ? t_45102 : ((equal(c2_45119, TX(4600)) && less(r_45103, Value(0.5), 1)) ? Value((num(w_45101) * 0.62)) : w_45101)); (num(t92008) * num(h4_45096->v)); });
}
// figs 4418
Value w6516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_45469 = c[0]; Value px3_45470 = c[1]; Value py2_45471 = c[2]; Value h4_45472 = c[3]; Value color_45473 = c[4]; Value st4_45474 = c[5]; Value rot_45475 = c[6]; 
return ({ const Value t92593[] = {s2_45469, px3_45470, py2_45471, h4_45472, ({ const Value t92594 = self; ({ const Value t92595[] = {color_45473}; invoke(t92594, NM(128), SITE(60040), t92595, uint32_t(1)); }); }), st4_45474, rot_45475}; call(superGet(HOMECLASS, NM(2507), false, self), self, t92593, uint32_t(7)); });
}
// live 5181
Value w6587(const Call& c) { (void)c; Value self = c.self;    Value p_45809 = c[0]; Value S37_45810 = c[1]; Value D9_45811 = c[2]; Value v_45812 = c[3]; 
(void)({ const Value t93788 = TX(6008); set(get(p_45809, NM(7), SITE(60784)), NM(25), t93788, SITE(60785)); t93788; });
{ double i_45813 = 0.0;
for (; (i_45813 < 40.0); (i_45813 = (i_45813 + 1.0))) {
if (truthy(({ const Value t93790 = v_45812; ({ const Value t93791[] = {Value(({ double t93792 = ((i_45813 + 0.5) / 40.0); (t93792 * num(get(S37_45810, NM(288), SITE(60786)))); }))}; invoke(t93790, NM(204), SITE(60787), t93791, uint32_t(1)); }); }))) {
{
Value u_45814 = ({ const Value t93793 = self; ({ const Value t93794[] = {Value((i_45813 / 40.0))}; invoke(t93793, NM(635), SITE(60788), t93794, uint32_t(1)); }); });
(void)({ const Value t93795 = get(p_45809, NM(7), SITE(60789)); ({ const Value t93796[] = {({ const Value t93797 = self; ({ const Value t93798[] = {Value((i_45813 / 40.0))}; invoke(t93797, NM(83), SITE(60790), t93798, uint32_t(1)); }); }), add(Value(10.0), u_45814), Value(3.4), Value((36.0 - num(u_45814)))}; invoke(t93795, NM(44), SITE(60791), t93796, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t93799 = p_45809; ({ const Value t93800[] = {get(v_45812, NM(35), SITE(60792)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t93801 = v_45812; ({ const Value t93802[] = {TX(6008), TX(6009)}; invoke(t93801, NM(239), SITE(60793), t93802, uint32_t(2)); }); }), TX(6010), made(SHAPE(1115), {Value(20.0)})}; invoke(t93799, NM(2515), SITE(60794), t93800, uint32_t(7)); }); });
(void)({ const Value t93803 = p_45809; ({ const Value t93804[] = {get(v_45812, NM(899), SITE(60795)), Value(4.0), Value((-32.0)), Value(24.0), TX(6008), TX(6010), made(SHAPE(1116), {Value(3.0), Value(50.0)})}; invoke(t93803, NM(2515), SITE(60796), t93804, uint32_t(7)); }); });
return undefined;
}
// back 5236
Value w6590(const Call& c) { Globals& G = *now_; (void)c;     Value p_45826 = c[0]; Value S37_45827 = c[1]; 
double q2_45828 = 97.0; double c2_45829 = 44.0; Value O2_45830 = listed({Value((-c2_45829)), Value((-q2_45828)), Value(c2_45829), Value((-q2_45828)), Value(q2_45828), Value((-c2_45829)), Value(q2_45828), Value(c2_45829), Value(c2_45829), Value(q2_45828), Value((-c2_45829)), Value(q2_45828), Value((-q2_45828)), Value(c2_45829), Value((-q2_45828)), Value((-c2_45829))});
(void)({ const Value t93872 = p_45826; ({ const Value t93873[] = {O2_45830, Value(7.0), TX(5464), TX(5668), Value(1.4)}; invoke(t93872, NM(278), SITE(60836), t93873, uint32_t(5)); }); });
(void)({ const Value t93874 = p_45826; ({ const Value t93875[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6023)}; invoke(t93874, NM(2519), SITE(60837), t93875, uint32_t(5)); }); });
for (Walk t93876(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93876.next();) { const Value t93877 = listOf(t93876.now()); Value a2_45831 = element(t93877, 0.0); Value b_45832 = element(t93877, 1.0);
{
(void)({ const Value t93878 = p_45826; ({ const Value t93879[] = {Value((num(a2_45831) * 68.0)), Value((num(b_45832) * 68.0)), Value(8.6), TX(5958)}; invoke(t93878, NM(231), SITE(60838), t93879, uint32_t(4)); }); });
(void)({ const Value t93880 = p_45826; ({ const Value t93881[] = {Value((num(a2_45831) * 68.0)), Value((num(b_45832) * 68.0)), Value(6.4), Value(((num(a2_45831) * num(b_45832)) * 0.8))}; invoke(t93880, NM(2523), SITE(60839), t93881, uint32_t(4)); }); });
}
}
(void)({ const Value t93882 = p_45826; ({ const Value t93883[] = {Value(0.0), Value(0.0), Value(87.0), TX(5157)}; invoke(t93882, NM(231), SITE(60840), t93883, uint32_t(4)); }); });
(void)({ const Value t93884 = p_45826; ({ const Value t93885[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5411)}; invoke(t93884, NM(47), SITE(60841), t93885, uint32_t(5)); }); });
(void)({ const Value t93886 = p_45826; ({ const Value t93887[] = {Value(0.0), Value(0.0), Value(83.0), TX(6024), TX(6025)}; invoke(t93886, NM(683), SITE(60842), t93887, uint32_t(5)); }); });
(void)({ const Value t93888 = p_45826; ({ const Value t93889[] = {S37_45827, Value(77.0), made(SHAPE(1167), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6026), Value(0.0), TX(6027)})})}; invoke(t93888, NM(2508), SITE(60843), t93889, uint32_t(3)); }); });
(void)({ const Value t93890 = p_45826; ({ const Value t93891[] = {S37_45827, Value(50.0), Value(18.0), TX(6026), made(SHAPE(1125), {G.AIR2_131})}; invoke(t93890, NM(2509), SITE(60844), t93891, uint32_t(5)); }); });
(void)({ const Value t93892 = p_45826; ({ const Value t93893[] = {TX(6028), Value((-4.0)), Value(27.0), Value(10.5), TX(6026), made(SHAPE(1155), {TX(5618), Value(700.0), Value(44.0)})}; invoke(t93892, NM(37), SITE(60845), t93893, uint32_t(6)); }); });
(void)({ const Value t93894 = p_45826; ({ const Value t93895[] = {(equal(get(S37_45827, NM(2510), SITE(60846)), Value(100.0)) ? TX(6029) : TX(6030)), Value((-5.0)), Value(38.5), Value(6.4), TX(6027), made(SHAPE(1174), {TX(5618), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t93894, NM(596), SITE(60847), t93895, uint32_t(6)); }); });
(void)({ const Value t93896 = p_45826; ({ const Value t93897[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4552), TX(6031)}; invoke(t93896, NM(82), SITE(60848), t93897, uint32_t(7)); }); });
return undefined;
}
// back 5534
Value w6613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45969 = c[0]; Value S37_45970 = c[1]; Value D9_45971 = c[2]; 
Value V3_45972 = ({ const Value t94265 = self; ({ const Value t94266[] = {D9_45971}; invoke(t94265, NM(2205), SITE(61081), t94266, uint32_t(1)); }); }); Value W8_45973 = TX(6095);
(void)({ const Value t94267 = p_45969; ({ const Value t94268[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t94269 = p_45969; ({ const Value t94270[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6096), TX(245), TX(5339)}; invoke(t94269, NM(1062), SITE(61082), t94270, uint32_t(7)); }); }), TX(5158), Value(1.2)}; invoke(t94267, NM(278), SITE(61083), t94268, uint32_t(5)); }); });
for (Walk t94271(listed({Value((-74.0)), Value(74.0)})); t94271.next();) { Value m3_45974 = t94271.now();
{
(void)({ const Value t94272 = p_45969; ({ const Value t94273[] = {m3_45974, Value(0.0), Value(70.0), TX(1571)}; invoke(t94272, NM(231), SITE(61084), t94273, uint32_t(4)); }); });
(void)({ const Value t94274 = p_45969; ({ const Value t94275[] = {m3_45974, Value(0.0), Value(68.0), Value(2.2), ({ const Value t94276 = p_45969; ({ const Value t94277[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(1564), TX(6097), TX(5499)}; invoke(t94276, NM(1062), SITE(61085), t94277, uint32_t(7)); }); })}; invoke(t94274, NM(47), SITE(61086), t94275, uint32_t(5)); }); });
(void)({ const Value t94278 = p_45969; ({ const Value t94279[] = {m3_45974, Value(0.0), Value(66.4), ({ const Value t94280 = p_45969; ({ const Value t94281[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5158), TX(1538)}; invoke(t94280, NM(1062), SITE(61087), t94281, uint32_t(6)); }); })}; invoke(t94278, NM(231), SITE(61088), t94279, uint32_t(4)); }); });
(void)({ const Value t94282 = p_45969; ({ const Value t94283[] = {m3_45974, Value(0.0), Value(62.0), TX(5160), TX(5263)}; invoke(t94282, NM(683), SITE(61089), t94283, uint32_t(5)); }); });
}
}
(void)({ const Value t94284 = p_45969; ({ const Value t94285[] = {S37_45970, get(S37_45970, NM(1097), SITE(61090)), get(S37_45970, NM(288), SITE(61091)), Value(58.4), Value(3.0), TX(6098)}; invoke(t94284, NM(901), SITE(61092), t94285, uint32_t(6)); }); });
(void)({ const Value t94286 = p_45969; ({ const Value t94287[] = {S37_45970, Value(60.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W8_45973, TX(6099), TX(1553)}), TX(6100)})}; invoke(t94286, NM(2508), SITE(61093), t94287, uint32_t(3)); }); });
(void)({ const Value t94288 = p_45969; ({ const Value t94289[] = {S37_45970, Value(43.0), Value(10.5), W8_45973, made(SHAPE(1112), {({ Obj* t94290 = object(2); copyInto(t94290, G.DIN_127); t94290->put(NM(122), Value(0.12)); Value{t94290}; }), TX(6101)})}; invoke(t94288, NM(2509), SITE(61094), t94289, uint32_t(5)); }); });
(void)({ const Value t94291 = p_45969; ({ const Value t94292[] = {add(TX(5224), get(S37_45970, NM(2510), SITE(61095))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6102), made(SHAPE(1123), {Value(6.0), Value(44.0)})}; invoke(t94291, NM(596), SITE(61096), t94292, uint32_t(6)); }); });
(void)({ const Value t94293 = p_45969; ({ const Value t94294[] = {V3_45972, Value(60.0), made(SHAPE(1167), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W8_45973, TX(6099), TX(1553)})})}; invoke(t94293, NM(2508), SITE(61097), t94294, uint32_t(3)); }); });
(void)({ const Value t94295 = p_45969; ({ const Value t94296[] = {V3_45972, Value(41.6), Value(9.0), W8_45973, made(SHAPE(1125), {({ Obj* t94297 = object(2); copyInto(t94297, G.DIN_127); t94297->put(NM(122), Value(0.12)); Value{t94297}; })})}; invoke(t94295, NM(2509), SITE(61098), t94296, uint32_t(5)); }); });
(void)({ const Value t94298 = p_45969; ({ const Value t94299[] = {get(G.U_21, NM(115), SITE(61099)), Value(74.0), Value((-19.0)), Value(6.4), TX(6102), made(SHAPE(1123), {Value(6.0), Value(40.0)})}; invoke(t94298, NM(596), SITE(61100), t94299, uint32_t(6)); }); });
for (Walk t94300(listed({Value((-74.0)), Value(74.0)})); t94300.next();) { Value m3_45975 = t94300.now();
{ double k_45976 = 0.0;
for (; (k_45976 <= 4.0); (k_45976 = (k_45976 + 1.0))) {
{
Value w_45977 = ({ const Value t94302[] = {Value((212.0 - (16.0 * k_45976)))}; call(G.clk_97, undefined, t94302, uint32_t(1)); }); double c2_45978 = std::cos(num(w_45977)); double s2_45979 = std::sin(num(w_45977));
(void)({ const Value t94303 = p_45969; ({ const Value t94304[] = {(({ double t94305 = k_45976; (t94305 == (less(m3_45975, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6100) : W8_45973), Value((truthy(Jmod(k_45976, 2.0)) ? 0.9 : 1.7)), add(m3_45975, Value((c2_45978 * 58.0))), Value((s2_45979 * 58.0)), add(m3_45975, Value((c2_45978 * (truthy(Jmod(k_45976, 2.0)) ? 54.6 : 52.6)))), Value((s2_45979 * (truthy(Jmod(k_45976, 2.0)) ? 54.6 : 52.6)))}; invoke(t94303, NM(48), SITE(61101), t94304, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t94306 = p_45969; ({ const Value t94307[] = {TX(5134), Value((-74.0)), Value(46.0), Value(5.8), TX(6102), made(SHAPE(108), {Value(5.0)})}; invoke(t94306, NM(596), SITE(61102), t94307, uint32_t(6)); }); });
(void)({ const Value t94308 = p_45969; ({ const Value t94309[] = {TX(5131), Value(74.0), Value(46.0), Value(5.8), TX(6102), made(SHAPE(108), {Value(5.0)})}; invoke(t94308, NM(596), SITE(61103), t94309, uint32_t(6)); }); });
return undefined;
}
// pos 6245
Value w6697(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46307 = c[0]; Value r_46308 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t95311[] = {Value((num(r_46308) / num(get(S37_46307, NM(288), SITE(61780)))))}; call(G.clamp2_96, undefined, t95311, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// function 7513
Value w6838(const Call& c) { (void)c;     Value c2_46947 = c[0]; 
return Value(equal(get(c2_46947, NM(135), SITE(63119)), TX(5104)));
}
// function 7602
Value w6849(const Call& c) { (void)c;   const Value g_46991 = c.fn->held_()[0]; const Value ink_46967 = c.fn->held_()[1]; const Value tone3_46959 = c.fn->held_()[2]; const Value glow3_46960 = c.fn->held_()[3];  const Value t96866 = listOf(c[0]); Value a2_46992 = element(t96866, 0.0); Value q2_46993 = element(t96866, 1.0); 
return ({ const Value t96867 = g_46991; ({ const Value t96868[] = {a2_46992, f6846(q2_46993, undefined, undefined, tone3_46959, glow3_46960)}; invoke(t96867, NM(43), SITE(63274), t96868, uint32_t(2)); }); });
}
// function 8041
Value w6897(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_47271 = c[0]; 
return ({ const Value t97580 = self; ({ const Value t97581[] = {TX(4967), t_47271}; invoke(t97580, NM(2600), SITE(63959), t97581, uint32_t(2)); }); });
}
// span7 8987
Value f7006(double z_47760, Value s2_47729, Value PX_47726, Value box10_47734, Value dz_47725, Value f3_47724, Value right_47735) { 
return listed({Value(((num(s2_47729) - (({ double t98808 = ({ Value t98807 = ({ const Value t98806[] = {s2_47729, Value(z_47760)}; call(PX_47726, undefined, t98806, uint32_t(2)); }); (num(t98807) - num(get(box10_47734, NM(7), SITE(64996)))); }); (t98808 * num(add(Value(z_47760), dz_47725))); }) / num(f3_47724))) - 2.0)), add(add(s2_47729, Value((({ double t98810 = (num(right_47735) - num(({ const Value t98809[] = {s2_47729, Value(z_47760)}; call(PX_47726, undefined, t98809, uint32_t(2)); }))); (t98810 * num(add(Value(z_47760), dz_47725))); }) / num(f3_47724)))), Value(2.0))});
}
// homeAt 9214
Value w7022(const Call& c) { (void)c;     Value K_47911 = c[0]; Value X_47912 = c[1]; Value t98971 = c[2]; if (t98971.undef()) t98971 = X_47912; Value X2_47913 = t98971; 
return ({ const Value t98972 = get(K_47911, NM(197), SITE(65142)); ({ const Value t98973[] = {Value(function(w7023, "", 1, {K_47911, X_47912, X2_47913}, 2))}; invoke(t98972, NM(355), SITE(65143), t98973, uint32_t(1)); }); });
}
// function 9301
Value w7033(const Call& c) { (void)c;     Value i_47943 = c[0]; 
return Value(equal(get(i_47943, NM(56), SITE(65182)), TX(52)));
}
// function 9791
Value w7056(const Call& c) { (void)c;   const Value n3_48029 = c.fn->held_()[0];  Value _2_48030 = c[0]; Value j_48031 = c[1]; 
return Value((less(n3_48029, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_48031, Value(0.5)))) / num(n3_48029)) - 1.0))) / (M_PI / 2.0))));
}
// run 10651
Value w7077(const Call& c) { (void)c;     Value K_48109 = c[0]; Value way3_48110 = c[1]; Value v_48111 = c[2]; Value ph_48112 = c[3]; Value dir_48113 = c[4]; 
return Value((num(dir_48113) * ({ double t99247 = Jmod(num(add(Value(Jmod(({ double t99246 = (num(get(K_48109, NM(123), SITE(65319))) * num(v_48111)); (t99246 + (num(ph_48112) * num(way3_48110))); }), num(way3_48110))), way3_48110)), num(way3_48110)); (t99247 - (num(way3_48110) / 2.0)); })));
}
// mat5 12519
Value f7227(Value q2_48905, Value a2_48906, Value css12_48900, Value mixc16_48901, Value K_48898, Value z_48899, Value L3_48902, double dark5_48903) { if (missing(a2_48906)) a2_48906 = Value(1.0); 
return ({ const Value t101053[] = {({ const Value t101054[] = {({ const Value t101055 = K_48898; ({ const Value t101056[] = {z_48899, ({ const Value t101057 = L3_48902; ({ const Value t101058[] = {q2_48905}; invoke(t101057, NM(267), SITE(66542), t101058, uint32_t(1)); }); })}; invoke(t101055, NM(284), SITE(66543), t101056, uint32_t(2)); }); }), get(L3_48902, NM(78), SITE(66544)), Value(dark5_48903)}; call(mixc16_48901, undefined, t101054, uint32_t(3)); }), a2_48906}; call(css12_48900, undefined, t101053, uint32_t(2)); });
}
Value w7227(const Call& c) { (void)c; const Value css12_48900 = c.fn->held_()[0]; const Value mixc16_48901 = c.fn->held_()[1]; const Value K_48898 = c.fn->held_()[2]; const Value z_48899 = c.fn->held_()[3]; const Value L3_48902 = c.fn->held_()[4]; const double dark5_48903 = num(c.fn->held_()[5]); return Value(f7227(c[0], c[1], css12_48900, mixc16_48901, K_48898, z_48899, L3_48902, dark5_48903)); }
// smoke 13211
Value w7288(const Call& c) { Globals& G = *now_; (void)c;     Value K_49266 = c[0]; Value x_49267 = c[1]; Value y_49268 = c[2]; Value m3_49269 = c[3]; Value h4_49270 = c[4]; 
const Value t101985 = K_49266; needObject(t101985); Value c2_49271 = get(t101985, NM(128), SITE(67148)); Value css12_49272 = get(t101985, NM(233), SITE(67149)); Value mixc16_49273 = get(t101985, NM(234), SITE(67150)); Value L3_49274 = get(t101985, NM(171), SITE(67151));
Value col_49275 = ({ const Value t101986[] = {get(L3_49274, NM(274), SITE(67152)), G.WHITE5_538, Value(0.3)}; call(mixc16_49273, undefined, t101986, uint32_t(3)); });
{ double e_49276 = 0.0;
for (; (e_49276 < 9.0); (e_49276 = (e_49276 + 1.0))) {
{
Value u_49277 = ({ Value t101988 = get(K_49266, NM(123), SITE(67153)); f58(t101988, 0.09, e_49276, Value(9.0), h4_49270); });
Value X_49278 = add(x_49267, Value((({ double t101992 = (({ double t101990 = (num(u_49277) * 9.0); (t101990 + (std::sin(({ double t101989 = (num(u_49277) * 7.0); (t101989 + (num(h4_49270) * 9.0)); })) * 0.7)); }) * num(m3_49269)); (t101992 * (-Jsign(num(({ const Value t101991 = get(get(K_49266, NM(120), SITE(67154)), NM(273), SITE(67155)); truthy(t101991) ? t101991 : Value(1.0); }))))); }) * 0.5))); double Y_49279 = (num(y_49268) - ((num(u_49277) * 7.0) * num(m3_49269))); double r_49280 = ((0.22 + (num(u_49277) * 1.25)) * num(m3_49269));
(void)({ double t101993 = (0.34 * Jpow((1.0 - num(u_49277)), 1.4)); f66(c2_49271, X_49278, Value(Y_49279), r_49280, col_49275, Value(t101993), Value(e_49276)); });
}
} }
(void)({ css12_49272; undefined; });
return undefined;
}
// function 13549
Value w7305(const Call& c) { (void)c;   const Value c2_49354 = c.fn->held_()[0]; const Value X_49358 = c.fn->held_()[1]; const Value m3_49357 = c.fn->held_()[2]; const Value y_49359 = c.fn->held_()[3];  const Value t102248 = listOf(c[0]); Value a2_49371 = element(t102248, 0.0); Value b_49372 = element(t102248, 1.0); Value e_49373 = c[1]; 
return ({ const Value t102249 = c2_49354; const Value t102250 = element(t102249, (truthy(e_49373) ? TX(102) : TX(103))); ({ const Value t102251[] = {add(X_49358, Value((num(a2_49371) * num(m3_49357)))), Value((num(y_49359) - (num(b_49372) * num(m3_49357))))}; call(t102250, t102249, t102251, uint32_t(2)); }); });
}
// cap 13970
Value w7344(const Call& c) { (void)c;     Value K_49637 = c[0]; Value P14_49638 = c[1]; Value l_49639 = c[2]; Value down5_49640 = c[3]; 
if (less(lengthOf(l_49639, SITE(67824)), Value(3.0), 0)) {
return undefined;
}
Value low9_49641 = Value(array());
{ double e_49642 = (num(lengthOf(l_49639, SITE(67825))) - 1.0);
for (; (e_49642 >= 0.0); (e_49642 = (e_49642 - 1.0))) {
{
(void)({ const Value t102926 = low9_49641; ({ const Value t102927[] = {listed({element(element(l_49639, e_49642), 0.0), ({ const Value t102928[] = {element(l_49639, e_49642)}; call(down5_49640, undefined, t102928, uint32_t(1)); })})}; invoke(t102926, NM(2), SITE(67826), t102927, uint32_t(1)); }); });
if (truthy(e_49642)) {
{
double a2_49643 = (num(({ Value t102929 = element(element(l_49639, e_49642), 0.0); add(t102929, element(element(l_49639, (e_49642 - 1.0)), 0.0)); })) / 2.0);
double y_49644 = (num(({ Value t102930 = element(element(l_49639, e_49642), 1.0); add(t102930, element(element(l_49639, (e_49642 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t102931 = low9_49641; ({ const Value t102932[] = {listed({Value(a2_49643), Value(Jmin((y_49644 - 3.0), ((num(({ Value t102935 = ({ const Value t102933[] = {element(l_49639, e_49642)}; call(down5_49640, undefined, t102933, uint32_t(1)); }); add(t102935, ({ const Value t102934[] = {element(l_49639, (e_49642 - 1.0))}; call(down5_49640, undefined, t102934, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t102931, NM(2), SITE(67827), t102932, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t102936 = P14_49638; ({ const Value t102937[] = {({ Arr* t102938 = array(2); spread(t102938, l_49639); spread(t102938, low9_49641); Value{t102938}; }), ({ const Value t102939 = K_49637; ({ const Value t102940[] = {({ const Value t102941 = K_49637; ({ const Value t102942[] = {get(get(K_49637, NM(171), SITE(67828)), NM(78), SITE(67829)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_49637, NM(171), SITE(67830)), NM(263), SITE(67831))))))}; invoke(t102941, NM(234), SITE(67832), t102942, uint32_t(3)); }); })}; invoke(t102939, NM(233), SITE(67833), t102940, uint32_t(1)); }); }), Value(false)}; invoke(t102936, NM(245), SITE(67834), t102937, uint32_t(3)); }); });
return undefined;
}
// marmots 14118
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value K_49660 = c[0]; Value q2_49661 = c[1]; Value T4_49662 = c[2]; 
const Value t102962 = K_49660; needObject(t102962); Value c2_49663 = get(t102962, NM(128), SITE(67846)); bool shy_49664 = ((std::fabs(({ Value t102963 = get(q2_49661, NM(77), SITE(67847)); (num(t102963) - num(get(K_49660, NM(77), SITE(67848)))); })) < 46.0) && less(get(K_49660, NM(167), SITE(67849)), Value(2.0), 1)); Value col_49665 = TX(382);
(void)({ const Value t102964 = T4_49662; ({ const Value t102965[] = {get(T4_49662, NM(7), SITE(67850)), get(T4_49662, NM(8), SITE(67851)), Value(1.0)}; invoke(t102964, NM(315), SITE(67852), t102965, uint32_t(3)); }); });
(void)({ const Value t102968 = ({ const Value t102966 = T4_49662; ({ const Value t102967[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t102966, NM(161), SITE(67853), t102967, uint32_t(1)); }); }); set(c2_49663, NM(25), t102968, SITE(67854)); t102968; });
(void)({ const Value t102969 = c2_49663; invoke(t102969, NM(159), SITE(67855), nullptr, uint32_t(0)); });
(void)({ const Value t102970 = c2_49663; ({ const Value t102971[] = {get(T4_49662, NM(7), SITE(67856)), get(T4_49662, NM(8), SITE(67857)), Value((1.2 * num(get(T4_49662, NM(235), SITE(67858))))), Value((0.32 * num(get(T4_49662, NM(235), SITE(67859))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t102970, NM(160), SITE(67860), t102971, uint32_t(7)); }); });
(void)({ const Value t102972 = c2_49663; invoke(t102972, NM(161), SITE(67861), nullptr, uint32_t(0)); });
Value u_49666 = ({ const Value t102973[] = {Value(((46.0 - std::fabs(({ Value t102974 = get(q2_49661, NM(77), SITE(67862)); (num(t102974) - num(get(K_49660, NM(77), SITE(67863)))); }))) / 26.0))}; call(G.clamp4_220, undefined, t102973, uint32_t(1)); });
{ double j_49667 = 0.0;
for (; (j_49667 < 4.0); (j_49667 = (j_49667 + 1.0))) {
{
double a2_49668 = ({ double t102978 = ((num(({ const Value t102976 = T4_49662; ({ const Value t102977[] = {Value((1.0 + j_49667))}; invoke(t102976, NM(126), SITE(67864), t102977, uint32_t(1)); }); })) - 0.5) * 9.0); (t102978 + ((j_49667 - 1.5) * 1.6)); }); double x_49669 = (shy_49664 ? (a2_49668 * (1.0 - num(u_49666))) : (a2_49668 + (truthy(j_49667) ? 0.0 : 0.0)));
if ((shy_49664 && less(u_49666, Value(0.94), 1))) {
continue;
}
bool run9_49670 = (shy_49664 && less(u_49666, Value(0.03), 1));
(void)({ const Value t102979 = K_49660; ({ const Value t102980[] = {((!run9_49670 && ((j_49667 == 0.0) || less(({ const Value t102981[] = {get(q2_49661, NM(110), SITE(67865)), Value(j_49667), Value(double(i32((num(get(K_49660, NM(123), SITE(67866))) / 5.0)) | i32(0.0)))}; call(G.hash_224, undefined, t102981, uint32_t(3)); }), Value(0.3), 0))) ? TX(6535) : TX(741)), add(get(q2_49661, NM(77), SITE(67867)), Value(x_49669)), get(q2_49661, NM(108), SITE(67868)), made(SHAPE(1254), {Value((shy_49664 ? (-Jsign(a2_49668)) : (less(({ const Value t102982[] = {get(q2_49661, NM(110), SITE(67869)), Value(j_49667)}; call(G.hash_224, undefined, t102982, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_49665, (run9_49670 ? Value(({ double t102983 = (num(get(K_49660, NM(77), SITE(67870))) * 3.0); (t102983 + j_49667); })) : ({ 0.0; undefined; }))})}; invoke(t102979, NM(946), SITE(67871), t102980, uint32_t(4)); }); });
}
} }
return undefined;
}
// oldskyline 15701
Value w7432(const Call& c) { Globals& G = *now_; (void)c;     Value K_50361 = c[0]; Value i_50362 = c[1]; Value T4_50363 = c[2]; 
Value g_50364 = ({ const Value t105308 = K_50361; ({ const Value t105309[] = {Value(0.5), get(T4_50363, NM(235), SITE(69515))}; invoke(t105308, NM(30), SITE(69516), t105309, uint32_t(2)); }); }); Value P14_50365 = f126(K_50361, T4_50363, made(SHAPE(807), {g_50364})); Value sand3_50366 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_50367 = (less(get(K_50361, NM(332), SITE(69517)), Value(0.4), 1) ? null : G.TILE_396);
for (Walk t105310(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t105310.next();) { const Value t105311 = listOf(t105310.now()); Value h0_50368 = element(t105311, 0.0); Value k_50369 = element(t105311, 1.0);
{ double e_50370 = 0.0;
for (; (e_50370 < 26.0); (e_50370 = (e_50370 + 1.0))) {
{
double a2_50371 = ({ double t105315 = ((e_50370 - 13.0) * 13.0); (t105315 + (6.0 * num(({ const Value t105313 = T4_50363; ({ const Value t105314[] = {add(Value(1.0), k_50369), Value(e_50370)}; invoke(t105313, NM(126), SITE(69518), t105314, uint32_t(2)); }); })))); }); double w_50372 = (9.0 + (5.0 * num(({ const Value t105316 = T4_50363; ({ const Value t105317[] = {add(Value(2.0), k_50369), Value(e_50370)}; invoke(t105316, NM(126), SITE(69519), t105317, uint32_t(2)); }); })))); double h4_50373 = (8.0 + (5.0 * num(({ const Value t105318 = T4_50363; ({ const Value t105319[] = {add(Value(3.0), k_50369), Value(e_50370)}; invoke(t105318, NM(126), SITE(69520), t105319, uint32_t(2)); }); }))));
(void)({ const Value t105320 = P14_50365; ({ const Value t105321[] = {Value(a2_50371), Value((-2.0)), Value(w_50372), add(Value(h4_50373), h0_50368), ({ Value t105324 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t105324, double(i32((num(({ const Value t105322 = T4_50363; ({ const Value t105323[] = {add(Value(4.0), k_50369), Value(e_50370)}; invoke(t105322, NM(126), SITE(69521), t105323, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t105320, NM(82), SITE(69522), t105321, uint32_t(5)); }); });
(void)({ const Value t105325 = P14_50365; ({ const Value t105326[] = {listed({listed({Value((a2_50371 - 0.5)), Value((num(add(Value(h4_50373), h0_50368)) - 2.0))}), listed({Value((a2_50371 + (w_50372 / 2.0))), add(add(Value(h4_50373), h0_50368), Value(6.0))}), listed({Value(((a2_50371 + w_50372) + 0.5)), Value((num(add(Value(h4_50373), h0_50368)) - 2.0))})}), ({ const Value t105327 = P14_50365; ({ const Value t105328[] = {({ const Value t105329 = q2_50367; truthy(t105329) ? t105329 : G.TILE_396; })}; invoke(t105327, NM(249), SITE(69523), t105328, uint32_t(1)); }); })}; invoke(t105325, NM(245), SITE(69524), t105326, uint32_t(2)); }); });
if (((num(get(T4_50363, NM(235), SITE(69525))) * num(g_50364)) > 0.4)) {
(void)({ const Value t105330 = P14_50365; ({ const Value t105331[] = {Value((a2_50371 + 1.6)), add(h0_50368, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t105332 = get(i_50362, NM(106), SITE(69526)); add(t105332, Value(e_50370)); }), k_50369), made(SHAPE(1237), {Value(0.8)})}; invoke(t105330, NM(254), SITE(69527), t105331, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t105333 = P14_50365; ({ const Value t105334[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_50361, NM(332), SITE(69529)), Value(0.4), 1) ? get(T4_50363, NM(1288), SITE(69528)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t105333, NM(245), SITE(69530), t105334, uint32_t(2)); }); });
(void)({ const Value t105335 = P14_50365; ({ const Value t105336[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_50366}; invoke(t105335, NM(82), SITE(69531), t105336, uint32_t(5)); }); });
(void)({ const Value t105337 = P14_50365; ({ const Value t105338[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t105339 = P14_50365; ({ const Value t105340[] = {G.TILE_396}; invoke(t105339, NM(249), SITE(69532), t105340, uint32_t(1)); }); })}; invoke(t105337, NM(245), SITE(69533), t105338, uint32_t(2)); }); });
(void)({ const Value t105341 = P14_50365; ({ const Value t105342[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_50366}; invoke(t105341, NM(255), SITE(69534), t105342, uint32_t(5)); }); });
(void)({ const Value t105343 = P14_50365; ({ const Value t105344[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t105345 = P14_50365; ({ const Value t105346[] = {G.TILE_396}; invoke(t105345, NM(249), SITE(69535), t105346, uint32_t(1)); }); })}; invoke(t105343, NM(245), SITE(69536), t105344, uint32_t(2)); }); });
(void)({ const Value t105347 = P14_50365; ({ const Value t105348[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_50362, NM(106), SITE(69537)), Value(7.0))}; invoke(t105347, NM(254), SITE(69538), t105348, uint32_t(9)); }); });
for (Walk t105349(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t105349.next();) { const Value t105350 = listOf(t105349.now()); Value a2_50374 = element(t105350, 0.0); Value h4_50375 = element(t105350, 1.0);
{
(void)({ const Value t105351 = P14_50365; ({ const Value t105352[] = {add(a2_50374, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_50366}; invoke(t105351, NM(82), SITE(69539), t105352, uint32_t(5)); }); });
(void)({ const Value t105353 = P14_50365; ({ const Value t105354[] = {listed({listed({add(a2_50374, Value(12.0)), Value(23.0)}), listed({add(a2_50374, Value(15.0)), Value(40.0)}), listed({add(a2_50374, Value(46.0)), Value(40.0)}), listed({add(a2_50374, Value(47.0)), Value(23.0)})}), ({ const Value t105355 = P14_50365; ({ const Value t105356[] = {G.TILE_396}; invoke(t105355, NM(249), SITE(69540), t105356, uint32_t(1)); }); })}; invoke(t105353, NM(245), SITE(69541), t105354, uint32_t(2)); }); });
for (Walk t105357((less(a2_50374, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t105357.next();) { Value d_50376 = t105357.now();
{
(void)({ const Value t105358 = P14_50365; ({ const Value t105359[] = {add(a2_50374, d_50376), Value(0.0), Value(8.4), Value((num(h4_50375) * 0.62)), sand3_50366}; invoke(t105358, NM(82), SITE(69542), t105359, uint32_t(5)); }); });
(void)({ const Value t105360 = P14_50365; ({ const Value t105361[] = {listed({listed({Value((num(add(a2_50374, d_50376)) - 0.4)), Value((num(h4_50375) * 0.62))}), listed({add(add(a2_50374, d_50376), Value(4.2)), h4_50375}), listed({add(add(a2_50374, d_50376), Value(8.8)), Value((num(h4_50375) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t105360, NM(245), SITE(69543), t105361, uint32_t(2)); }); });
}
}
(void)({ const Value t105362 = P14_50365; ({ const Value t105363[] = {listed({listed({a2_50374, Value(0.0)}), listed({a2_50374, Value((num(h4_50375) * 0.62))}), listed({add(a2_50374, Value((less(a2_50374, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_50375) * 0.62))}), listed({add(a2_50374, Value((less(a2_50374, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t105362, NM(252), SITE(69544), t105363, uint32_t(3)); }); });
}
}
(void)({ const Value t105364 = P14_50365; ({ const Value t105365[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t105364, NM(252), SITE(69545), t105365, uint32_t(3)); }); });
(void)({ const Value t105366 = P14_50365; ({ const Value t105367[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t105366, NM(82), SITE(69546), t105367, uint32_t(5)); }); });
{ double e_50377 = 0.0;
for (; (e_50377 < 5.0); (e_50377 = (e_50377 + 1.0))) {
{
double a2_50378 = ((-160.0) + (e_50377 * 78.0));
(void)({ const Value t105369 = P14_50365; ({ const Value t105370[] = {Value(a2_50378), Value((-4.0)), Value(11.0), Value(22.0), sand3_50366}; invoke(t105369, NM(255), SITE(69547), t105370, uint32_t(5)); }); });
(void)({ const Value t105371 = P14_50365; ({ const Value t105372[] = {listed({listed({Value((a2_50378 - 1.0)), Value(18.0)}), listed({Value((a2_50378 + 5.5)), Value(28.0)}), listed({Value((a2_50378 + 12.0)), Value(18.0)})}), ({ const Value t105373 = P14_50365; ({ const Value t105374[] = {G.TILE_396}; invoke(t105373, NM(249), SITE(69548), t105374, uint32_t(1)); }); })}; invoke(t105371, NM(245), SITE(69549), t105372, uint32_t(2)); }); });
}
} }
return undefined;
}
// slab 16681
Value w7508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50989 = c[0]; Value r_50990 = c[1]; Value s2_50991 = c[2]; 
{ double e_50992 = 0.0;
for (; ({ double t107147 = e_50992; (t107147 < (1.0 + double(i32((num(({ const Value t107146[] = {Value(2.0)}; call(r_50990, undefined, t107146, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_50992 = (e_50992 + 1.0))) {
{
double a2_50993 = ((-22.0) + (e_50992 * 24.0)); double f3_50994 = (6.0 + double(i32((num(({ const Value t107148[] = {s2_50991, Value(e_50992)}; call(G.hash_224, undefined, t107148, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_50995 = (16.0 + (5.0 * num(({ const Value t107149[] = {s2_50991, Value(e_50992), Value(1.0)}; call(G.hash_224, undefined, t107149, uint32_t(3)); }))));
(void)({ const Value t107150 = P14_50989; ({ const Value t107151[] = {Value(a2_50993), Value((-1.0)), Value(w_50995), Value(((f3_50994 * 2.9) + 2.0)), ({ Value t107153 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t107153, double(i32((num(({ const Value t107152[] = {s2_50991, Value(e_50992), Value(2.0)}; call(G.hash_224, undefined, t107152, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t107150, NM(82), SITE(70599), t107151, uint32_t(5)); }); });
(void)({ const Value t107154 = P14_50989; ({ const Value t107155[] = {Value((a2_50993 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_50995 / 3.4)) | i32(0.0)))), Value(f3_50994), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_50991, Value((e_50992 * 3.0)))}; invoke(t107154, NM(254), SITE(70600), t107155, uint32_t(9)); }); });
(void)({ const Value t107156 = P14_50989; ({ const Value t107157[] = {Value((a2_50993 + (w_50995 * 0.4))), Value(((f3_50994 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t107156, NM(82), SITE(70601), t107157, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 17589
Value w7582(const Call& c) { (void)c;     Value r_51271 = c[0]; 
return (less(r_51271, Value(0.5), 0) ? listed({TX(82), Value(9.0), Value(18.0)}) : (less(r_51271, Value(0.72), 0) ? listed({TX(107), Value(11.0), Value(19.0)}) : (less(r_51271, Value(0.86), 0) ? listed({TX(6575), Value(9.0), Value(15.0)}) : listed({TX(88), Value(1.5), Value(3.5)}))));
}
// bed 17782
Value w7595(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51309 = c[0]; Value a2_51310 = c[1]; Value w_51311 = c[2]; Value n3_51312 = c[3]; Value cols_51313 = c[4]; Value t107699 = c[5]; if (t107699.undef()) t107699 = Value(0.0); Value b_51314 = t107699; Value t107700 = c[6]; if (t107700.undef()) t107700 = Value(0.6); Value h4_51315 = t107700; 
(void)({ const Value t107701 = P14_51309; ({ const Value t107702[] = {({ Arr* t107703 = array(3); t107703->push(listed({a2_51310, b_51314})); spread(t107703, ({ const Value t107704 = global(NM(154), SITE(70978)); ({ const Value t107705[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w7596, "", 2, {a2_51310, w_51311, b_51314, h4_51315}, 2))}; invoke(t107704, NM(100), SITE(70979), t107705, uint32_t(2)); }); })); t107703->push(listed({add(a2_51310, w_51311), b_51314})); Value{t107703}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t107701, NM(245), SITE(70980), t107702, uint32_t(2)); }); });
{ double e_51318 = 0.0;
for (; less(Value(e_51318), n3_51312, 0); (e_51318 = (e_51318 + 1.0))) {
{
double u_51319 = (0.08 + (0.84 * num(({ const Value t107707[] = {Value(e_51318), n3_51312}; call(G.hash_224, undefined, t107707, uint32_t(2)); }))));
(void)({ const Value t107708 = P14_51309; ({ const Value t107709[] = {add(a2_51310, Value((num(w_51311) * u_51319))), add(add(b_51314, Value(((num(h4_51315) * (0.3 + (0.55 * num(({ const Value t107710[] = {Value(e_51318), n3_51312, Value(2.0)}; call(G.hash_224, undefined, t107710, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_51319))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t107711[] = {Value(e_51318), n3_51312, Value(3.0)}; call(G.hash_224, undefined, t107711, uint32_t(3)); }))))), element(cols_51313, ({ double t107712 = e_51318; Jmod(t107712, num(lengthOf(cols_51313, SITE(70981)))); })), Value(false)}; invoke(t107708, NM(231), SITE(70982), t107709, uint32_t(5)); }); });
}
} }
return undefined;
}
// beachboat 17910
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value K_51384 = c[0]; Value q2_51385 = c[1]; Value T4_51386 = c[2]; 
Value P14_51387 = f126(K_51384, T4_51386, made(SHAPE(183), {Value((less(({ const Value t107911 = T4_51386; ({ const Value t107912[] = {Value(1.0)}; invoke(t107911, NM(126), SITE(71103), t107912, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_51388 = ({ Value t107915 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t107915, double(i32((num(({ const Value t107913 = T4_51386; ({ const Value t107914[] = {Value(2.0)}; invoke(t107913, NM(126), SITE(71104), t107914, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t107916 = T4_51386; ({ const Value t107917[] = {get(T4_51386, NM(7), SITE(71105)), get(T4_51386, NM(8), SITE(71106)), Value(4.0)}; invoke(t107916, NM(315), SITE(71107), t107917, uint32_t(3)); }); });
(void)({ const Value t107918 = P14_51387; ({ const Value t107919[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_51388}; invoke(t107918, NM(245), SITE(71108), t107919, uint32_t(2)); }); });
(void)({ const Value t107920 = P14_51387; ({ const Value t107921[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t107920, NM(246), SITE(71109), t107921, uint32_t(3)); }); });
(void)({ const Value t107922 = P14_51387; ({ const Value t107923[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t107922, NM(82), SITE(71110), t107923, uint32_t(5)); }); });
(void)({ const Value t107924 = P14_51387; ({ const Value t107925[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P14_51387, NM(239), SITE(71111)), Value(0.9)}; invoke(t107924, NM(246), SITE(71112), t107925, uint32_t(3)); }); });
(void)({ const Value t107926 = P14_51387; ({ const Value t107927[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t107926, NM(245), SITE(71113), t107927, uint32_t(2)); }); });
{ double e_51389 = 0.0;
for (; (e_51389 < 4.0); (e_51389 = (e_51389 + 1.0))) {
(void)({ const Value t107929 = P14_51387; ({ const Value t107930[] = {({ Arr* t107931 = array(2); t107931->push(listed({listed({Value((5.4 + (e_51389 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_51389 * 1.4))), Value(2.0)})})); spread(t107931, ((e_51389 < 3.0) ? listed({listed({listed({Value((5.4 + (e_51389 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_51389 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_51389 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t107931}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t107929, NM(246), SITE(71114), t107930, uint32_t(3)); }); });
} }
if (truthy(({ const Value t107932[] = {K_51384}; call(G.out_640, undefined, t107932, uint32_t(1)); }))) {
(void)({ const Value t107933[] = {K_51384, q2_51385, Value(5.6), made(SHAPE(1293), {TX(625), TX(6567), Value(1.0), Value(3.0), TX(381)})}; call(G.one2_642, undefined, t107933, uint32_t(4)); });
}
return undefined;
}
// snowAt 19632
Value w7687(const Call& c) { (void)c;     Value land_51829 = c[0]; Value day17_51830 = c[1]; 
return (truthy(get(land_51829, NM(243), SITE(71818))) ? ({ const Value t109098 = land_51829; ({ const Value t109099[] = {day17_51830}; invoke(t109098, NM(243), SITE(71817), t109099, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_51830) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// car 21287
Value w7778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52099 = c[0]; 
Value art2_52100 = ({ Value t109771; t109771 = ({ const Value t109772 = get(get(self, NM(830), SITE(72425)), NM(1393), SITE(72426)); if (t109772.none()) goto L109770; get(t109772, NM(1397), SITE(72427)); }); L109770: t109771; });
Value l_52101 = ({ const Value t109773 = get(q2_52099, NM(1391), SITE(72428)); ({ const Value t109774[] = {Value(function(w7779, "", 1, {art2_52100}, 2))}; invoke(t109773, NM(52), SITE(72429), t109774, uint32_t(1)); }); });
return ({ const Value t109775[] = {(truthy(lengthOf(l_52101, SITE(72431))) ? l_52101 : get(q2_52099, NM(1391), SITE(72430))), ({ const Value t109776 = self; invoke(t109776, NM(1269), SITE(72432), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t109775, uint32_t(2)); });
}
// function 21420
Value w7788(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_52161 = c.fn->held_()[0]; const Value e_52160 = c.fn->held_()[1]; const Value S37_52159 = c.fn->held_()[2];  Value o_52185 = c[0]; 
(void)({ const Value t110022 = self; ({ const Value t110023[] = {o_52185, k0_52161, e_52160, S37_52159}; invoke(t110022, NM(1442), SITE(72675), t110023, uint32_t(4)); }); });
(void)({ const Value t110024 = TX(6663); set(o_52185, NM(1194), t110024, SITE(72676)); t110024; });
(void)({ const bool t110025 = true; set(o_52185, NM(2699), Value(t110025), SITE(72677)); t110025; });
return undefined;
}
// function 21581
Value w7817(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_52274 = c.fn->held_()[0]; const Value t_52275 = c.fn->held_()[1];  Value q2_52289 = c[0]; 
if (less(get(q2_52289, NM(115), SITE(72973)), Value(0.0), 1)) {
{
({ const Value t110320 = q2_52289; const Value t110322 = get(t110320, NM(115), SITE(72974)); const double t110323 = (num(t110322) - 1.0); set(t110320, NM(115), Value(t110323), SITE(72975)); t110323; });
(void)({ const Value t110324 = out10_52274; ({ const Value t110325[] = {made(SHAPE(1324), {get(q2_52289, NM(49), SITE(72976)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t110324, NM(2), SITE(72977), t110325, uint32_t(1)); }); });
}
}
if ((((num(t_52275) - num(get(q2_52289, NM(122), SITE(72978)))) < 0.7) && less(t_52275, get(q2_52289, NM(122), SITE(72979)), 3))) {
return Value(true);
}
(void)({ const Value t110326 = get(self, NM(470), SITE(72980)); ({ const Value t110327[] = {get(q2_52289, NM(49), SITE(72981))}; invoke(t110326, NM(2), SITE(72982), t110327, uint32_t(1)); }); });
return Value(false);
}
// function 21777
Value w7832(const Call& c) { (void)c;   const Value s2_52379 = c.fn->held_()[0];  Value o_52380 = c[0]; 
return ({ const Value t110531 = ({ const Value t110529 = ({ const bool t110527 = (less(get(o_52380, NM(114), SITE(73245)), Value(0.0), 1) && !truthy(get(o_52380, NM(523), SITE(73246)))); !t110527 ? Value(t110527) : ({ const Value t110526 = get(o_52380, NM(519), SITE(73247)); truthy(t110526) ? t110526 : Value(less(get(o_52380, NM(53), SITE(73248)), Value(0.3), 1)); }); }); !truthy(t110529) ? t110529 : Value(({ Value t110528 = get(o_52380, NM(77), SITE(73249)); less(t110528, Value((num(s2_52379) - 220.0)), 1); })); }); !truthy(t110531) ? t110531 : Value(({ Value t110530 = get(o_52380, NM(77), SITE(73250)); less(t110530, add(s2_52379, Value(300.0)), 0); })); });
}
// lean 22503
Value w7900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52764 = c[0]; Value t_52765 = c[1]; Value me_52766 = c[2]; Value W8_52767 = c[3]; Value wild3_52768 = c[4]; 
Value T4_52769 = get(self, NM(830), SITE(74109)); Value near13_52770 = ({ const Value t111394 = ({ const Value t111392 = get(T4_52769, NM(183), SITE(74110)); ({ const Value t111393[] = {Value(function(w7901, "", 1, {o_52764}, 2))}; invoke(t111392, NM(52), SITE(74111), t111393, uint32_t(1)); }); }); ({ const Value t111395[] = {Value(function(w7902, "", 2, {o_52764}, 2))}; invoke(t111394, NM(67), SITE(74112), t111395, uint32_t(1)); }); });
for (Walk t111396(near13_52770); t111396.next();) { Value q2_52774 = t111396.now();
{
Value E2_52775 = ({ const Value t111397 = self; ({ const Value t111398[] = {q2_52774, Value(2.0)}; invoke(t111397, NM(1305), SITE(74113), t111398, uint32_t(2)); }); }); Value h4_52776 = ({ const Value t111399[] = {q2_52774}; call(G.halfOf_798, undefined, t111399, uint32_t(1)); }); Value z0_52777 = ({ const Value t111400 = self; ({ const Value t111401[] = {q2_52774}; invoke(t111400, NM(108), SITE(74114), t111401, uint32_t(1)); }); }); double side7_52778 = (less(z0_52777, ({ const Value t111402 = self; ({ const Value t111403[] = {o_52764}; invoke(t111402, NM(108), SITE(74115), t111403, uint32_t(1)); }); }), 1) ? (-1.0) : 1.0); bool out10_52779 = equal(Value(side7_52778), get(o_52764, NM(114), SITE(74116)));
if (truthy(({ const Value t111404 = wild3_52768; !truthy(t111404) ? t111404 : Value(!out10_52779); }))) {
continue;
}
for (Walk t111405((truthy(wild3_52768) ? listed({({ const Value t111406 = self; ({ const Value t111407[] = {q2_52774, Value(side7_52778)}; invoke(t111406, NM(187), SITE(74117), t111407, uint32_t(2)); }); })}) : (out10_52779 ? listed({((side7_52778 > 0.0) ? add(add(get(E2_52775, NM(1054), SITE(74118)), h4_52776), Value(0.05)) : Value(((num(get(E2_52775, NM(624), SITE(74119))) - num(h4_52776)) - 0.05)))}) : (truthy(get(E2_52775, NM(505), SITE(74123))) ? listed({({ Value t111408 = get(E2_52775, NM(553), SITE(74120)); add(t111408, Value((side7_52778 * num(h4_52776)))); })}) : listed({({ Value t111409 = get(E2_52775, NM(553), SITE(74121)); add(t111409, Value((side7_52778 * num(h4_52776)))); }), Value(({ Value t111410 = get(E2_52775, NM(553), SITE(74122)); (num(t111410) - (side7_52778 * num(add(h4_52776, Value(0.2))))); }))}))))); t111405.next();) { Value to_52780 = t111405.now();
{
if (((side7_52778 > 0.0) ? ((num(z0_52777) - num(to_52780)) < 0.3) : ((num(to_52780) - num(z0_52777)) < 0.3))) {
continue;
}
if (truthy(({ const Value t111413 = ({ const Value t111411 = self; ({ const Value t111412[] = {q2_52774, Value(2.4), o_52764}; invoke(t111411, NM(979), SITE(74124), t111412, uint32_t(3)); }); }); ({ const Value t111414[] = {Value(function(w7903, "", 1, {z0_52777, to_52780, h4_52776}, 2))}; invoke(t111413, NM(55), SITE(74125), t111414, uint32_t(1)); }); }))) {
continue;
}
Value u_52781 = ({ Value t111416; t111416 = ({ const Value t111417 = self; const Value t111418 = get(t111417, NM(2440), SITE(74126)); if (t111418.none()) goto L111415; ({ const Value t111419[] = {q2_52774}; call(t111418, t111417, t111419, uint32_t(1)); }); }); L111415: t111416; });
if (truthy(({ const Value t111423 = ({ const Value t111421 = u_52781; !truthy(t111421) ? t111421 : Value(({ Value t111420 = get(u_52781, NM(96), SITE(74127)); less(t111420, Value((Jmin(num(z0_52777), num(to_52780)) - num(h4_52776))), 1); })); }); !truthy(t111423) ? t111423 : Value(({ Value t111422 = get(u_52781, NM(95), SITE(74128)); less(t111422, add(Value(Jmax(num(z0_52777), num(to_52780))), h4_52776), 0); })); }))) {
continue;
}
(void)({ const Value t111424 = to_52780; set(q2_52774, NM(242), t111424, SITE(74129)); t111424; });
Value r_52782 = ({ const Value t111425 = self; ({ const Value t111426[] = {o_52764, t_52765, me_52766, W8_52767}; invoke(t111425, NM(355), SITE(74130), t111426, uint32_t(4)); }); });
(void)({ const Value t111427 = ({ 0.0; undefined; }); set(q2_52774, NM(242), t111427, SITE(74131)); t111427; });
if (truthy(({ const Value t111428 = r_52782; !truthy(t111428) ? t111428 : Value(!less(get(r_52782, NM(856), SITE(74132)), Value(0.0), 1)); }))) {
return ({ Obj* t111429 = object(3); copyInto(t111429, r_52782); t111429->put(NM(317), q2_52774); t111429->put(NM(504), to_52780); Value{t111429}; });
}
}
}
}
}
return null;
}
// function 22504
Value w7902(const Call& c) { (void)c;   const Value o_52764 = c.fn->held_()[0];  Value a2_52772 = c[0]; Value b_52773 = c[1]; 
return Value(({ double t111436 = std::fabs(({ Value t111434 = get(a2_52772, NM(77), SITE(74140)); (num(t111434) - num(get(o_52764, NM(77), SITE(74141)))); })); (t111436 - std::fabs(({ Value t111435 = get(b_52773, NM(77), SITE(74142)); (num(t111435) - num(get(o_52764, NM(77), SITE(74143)))); }))); }));
}
// guest 29799
static Sleeper g8337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54526 = c[0]; Value there2_54527 = c[1]; Value t116199 = c[2]; if (t116199.undef()) t116199 = Value(0.0); Value i_54528 = t116199; 
Value p_54529 = get(self, NM(221), SITE(78677));
Value a2_54530 = undefined;
if (truthy(there2_54527)) {
{
(void)(a2_54530 = ({ const Value t116200 = S37_54526; ({ const Value t116201[] = {({ const Value t116202 = S37_54526; ({ const Value t116203[] = {TX(684)}; invoke(t116202, NM(909), SITE(78678), t116203, uint32_t(1)); }); }), ({ Value t116204 = get(p_54529, NM(862), SITE(78679)); add(t116204, Value((truthy(double(i32(num(i_54528)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1049, NM(359), SITE(78680))}; invoke(t116200, NM(448), SITE(78681), t116201, uint32_t(3)); }); }));
(void)({ const bool t116205 = true; set(a2_54530, NM(431), Value(t116205), SITE(78682)); t116205; });
if (equal(get(a2_54530, NM(57), SITE(78683)), TX(6713))) {
(void)({ Value t116207 = a2_54530; ({ const Value t116206 = ({ 0.0; undefined; }); set(t116207, NM(57), t116206, SITE(78684)); t116206; }); });
}
if (truthy(({ const Value t116214 = ({ const bool t116211 = !looseEqual(get(p_54529, NM(830), SITE(78685)), null); !t116211 ? Value(t116211) : ({ const bool t116210 = equal(i_54528, Value(0.0)); t116210 ? Value(t116210) : ({ const Value t116208 = S37_54526; ({ const Value t116209[] = {Value(0.35)}; invoke(t116208, NM(221), SITE(78686), t116209, uint32_t(1)); }); }); }); }); !truthy(t116214) ? t116214 : ({ const Value t116212 = get(self, NM(959), SITE(78687)); ({ const Value t116213[] = {null}; invoke(t116212, NM(277), SITE(78688), t116213, uint32_t(1)); }); }); }))) {
{
(void)({ Value t116217 = a2_54530; ({ const Value t116216 = ({ Value t116215 = get(p_54529, NM(830), SITE(78689)); add(t116215, Value((truthy(element(get(self, NM(959), SITE(78690)), 0.0)) ? 0.62 : (-0.62)))); }); set(t116217, NM(7), t116216, SITE(78691)); t116216; }); });
(void)({ Value t116219 = a2_54530; ({ const Value t116218 = add(get(G.IN_1049, NM(359), SITE(78692)), Value(0.3)); set(t116219, NM(108), t116218, SITE(78693)); t116218; }); });
(void)(co_await Each{({ const Value t116220 = self; ({ const Value t116221[] = {a2_54530, ({ const Value t116222 = S37_54526; ({ const Value t116223[] = {Value(20.0), Value(80.0)}; invoke(t116222, NM(115), SITE(78694), t116223, uint32_t(2)); }); })}; invoke(t116220, NM(769), SITE(78695), t116221, uint32_t(2)); }); })});
}
} else {
{
Value q2_54531 = ({ const Value t116224 = self; ({ const Value t116225[] = {S37_54526}; invoke(t116224, NM(826), SITE(78696), t116225, uint32_t(1)); }); });
(void)({ Value t116227 = a2_54530; ({ const Value t116226 = get(q2_54531, NM(7), SITE(78697)); set(t116227, NM(7), t116226, SITE(78698)); t116226; }); });
(void)({ Value t116229 = a2_54530; ({ const Value t116228 = get(q2_54531, NM(108), SITE(78699)); set(t116229, NM(108), t116228, SITE(78700)); t116228; }); });
(void)(co_await Each{({ const Value t116230 = a2_54530; ({ const Value t116231[] = {({ const Value t116232 = S37_54526; ({ const Value t116233[] = {TX(180), TX(988), TX(762)}; invoke(t116232, NM(919), SITE(78701), t116233, uint32_t(3)); }); }), ({ const Value t116234 = S37_54526; ({ const Value t116235[] = {Value(1.0), Value(5.0)}; invoke(t116234, NM(115), SITE(78702), t116235, uint32_t(2)); }); })}; invoke(t116230, NM(922), SITE(78703), t116231, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_54530 = ({ const Value t116236 = S37_54526; ({ const Value t116237[] = {TX(684), ({ const Value t116238 = S37_54526; ({ const Value t116239[] = {TX(12), TX(9)}; invoke(t116238, NM(919), SITE(78704), t116239, uint32_t(2)); }); }), Value(23.7)}; invoke(t116236, NM(920), SITE(78705), t116237, uint32_t(3)); }); }));
}
if (!truthy(there2_54527)) {
{
(void)(co_await Each{({ const Value t116240 = a2_54530; ({ const Value t116241[] = {get(p_54529, NM(862), SITE(78706)), Value(24.2)}; invoke(t116240, NM(918), SITE(78707), t116241, uint32_t(2)); }); })});
(void)({ const Value t116242 = S37_54526; ({ const Value t116243[] = {TX(1136), Value((-20.0)), a2_54530}; invoke(t116242, NM(902), SITE(78708), t116243, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t116244 = self; ({ const Value t116245[] = {a2_54530, ({ const Value t116246 = S37_54526; ({ const Value t116247[] = {Value(9.0), Value(38.0)}; invoke(t116246, NM(115), SITE(78709), t116247, uint32_t(2)); }); })}; invoke(t116244, NM(2821), SITE(78710), t116245, uint32_t(2)); }); })});
if (truthy(({ const bool t116250 = !truthy(there2_54527); !t116250 ? Value(t116250) : ({ const Value t116248 = S37_54526; ({ const Value t116249[] = {Value(0.6)}; invoke(t116248, NM(221), SITE(78711), t116249, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t116251 = self; ({ const Value t116252[] = {a2_54530, ({ const Value t116253 = S37_54526; ({ const Value t116254[] = {Value(40.0), Value(150.0)}; invoke(t116253, NM(115), SITE(78712), t116254, uint32_t(2)); }); })}; invoke(t116251, NM(769), SITE(78713), t116252, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t116255 = a2_54530; ({ const Value t116256[] = {get(p_54529, NM(862), SITE(78714)), Value(24.2)}; invoke(t116255, NM(918), SITE(78715), t116256, uint32_t(2)); }); })});
(void)({ const Value t116257 = S37_54526; ({ const Value t116258[] = {TX(1136), Value((-22.0)), a2_54530}; invoke(t116257, NM(902), SITE(78716), t116258, uint32_t(3)); }); });
if (truthy(({ const Value t116259 = S37_54526; ({ const Value t116260[] = {Value(0.25)}; invoke(t116259, NM(221), SITE(78717), t116260, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t116261 = a2_54530; ({ const Value t116262[] = {({ const Value t116263 = S37_54526; ({ const Value t116264[] = {TX(674), TX(59), TX(675), TX(730)}; invoke(t116263, NM(919), SITE(78718), t116264, uint32_t(4)); }); }), ({ const Value t116265 = S37_54526; ({ const Value t116266[] = {Value(3.0), Value(9.0)}; invoke(t116265, NM(115), SITE(78719), t116266, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t116267 = S37_54526; ({ const Value t116268[] = {TX(623), TX(59), TX(676)}; invoke(t116267, NM(919), SITE(78720), t116268, uint32_t(3)); }); })})}; invoke(t116261, NM(922), SITE(78721), t116262, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t116269 = a2_54530; ({ const Value t116270[] = {Value(0.0), made(SHAPE(474), {Value(23.7)})}; invoke(t116269, NM(924), SITE(78722), t116270, uint32_t(2)); }); })});
co_return undefined;
}
Value w8337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 30255
Value w8344(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54537 = c.fn->held_()[0];  Value n3_54547 = c[0]; 
return ({ const Value t116290[] = {({ const Value t116291 = get(i_54537, NM(106), SITE(78739)); truthy(t116291) ? t116291 : Value(1.0); }), n3_54547}; call(G.hash_224, undefined, t116290, uint32_t(2)); });
}
// lid 31079
Value w8414(const Call& c) { Globals& G = *now_; (void)c;     Value B12_54827 = c[0]; Value look7_54828 = c[1]; Value P14_54829 = c[2]; Value a2_54830 = c[3]; Value b_54831 = c[4]; Value y_54832 = c[5]; Value h4_54833 = c[6]; 
Value col_54834 = ({ const Value t117314[] = {get(look7_54828, NM(249), SITE(79701))}; call(P14_54829, undefined, t117314, uint32_t(1)); });
if (equal(get(look7_54828, NM(56), SITE(79702)), TX(162))) {
{
(void)({ const Value t117315 = B12_54827; ({ const Value t117316[] = {Value((num(a2_54830) - 0.4)), y_54832, Value(((num(b_54831) - num(a2_54830)) + 0.8)), Value(0.34), col_54834}; invoke(t117315, NM(214), SITE(79703), t117316, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_54828, NM(56), SITE(79704)), TX(667))) {
{
(void)({ const Value t117317 = B12_54827; ({ const Value t117318[] = {listed({listed({Value((num(a2_54830) - 0.6)), Value((num(y_54832) - 0.18))}), listed({add(a2_54830, Value(0.5)), add(y_54832, Value((num(h4_54833) * 0.9)))}), listed({Value((num(add(a2_54830, b_54831)) / 2.0)), add(y_54832, Value((num(h4_54833) * 1.15)))}), listed({Value((num(b_54831) - 0.5)), add(y_54832, Value((num(h4_54833) * 0.9)))}), listed({add(b_54831, Value(0.6)), Value((num(y_54832) - 0.18))})}), col_54834}; invoke(t117317, NM(278), SITE(79705), t117318, uint32_t(2)); }); });
Value l2_54836 = Value(array());
{ double q2_54837 = 0.0;
for (; (q2_54837 < 11.0); (q2_54837 = (q2_54837 + 1.0))) {
{
double u_54838 = (q2_54837 / 10.0);
(void)({ const Value t117320 = l2_54836; ({ const Value t117321[] = {listed({listed({Value(({ double t117322 = (num(a2_54830) - 0.4); (t117322 + (((num(b_54831) - num(a2_54830)) + 0.8) * u_54838)); })), Value((num(y_54832) - 0.12))}), listed({({ const Value t117323[] = {add(a2_54830, Value(0.7)), Value((num(b_54831) - 0.7)), Value(u_54838)}; call(G.mix3_221, undefined, t117323, uint32_t(3)); }), add(y_54832, Value((num(h4_54833) * 0.85)))})})}; invoke(t117320, NM(2), SITE(79706), t117321, uint32_t(1)); }); });
}
} }
(void)({ const Value t117324 = B12_54827; ({ const Value t117325[] = {l2_54836, Value(0.7), Value(0.35)}; invoke(t117324, NM(246), SITE(79707), t117325, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_54828, NM(56), SITE(79708)), TX(627))) {
{
(void)({ const Value t117326 = B12_54827; ({ const Value t117327[] = {listed({listed({Value((num(a2_54830) - 0.8)), add(y_54832, Value(0.16))}), listed({Value((num(a2_54830) - 0.3)), y_54832}), listed({add(b_54831, Value(0.3)), y_54832}), listed({add(b_54831, Value(0.8)), add(y_54832, Value(0.16))}), listed({Value((num(b_54831) - 0.5)), add(y_54832, h4_54833)}), listed({add(a2_54830, Value(0.5)), add(y_54832, h4_54833)})}), col_54834}; invoke(t117326, NM(278), SITE(79709), t117327, uint32_t(2)); }); });
(void)({ const Value t117328 = B12_54827; ({ const Value t117329[] = {add(a2_54830, Value(0.4)), Value((num(add(y_54832, h4_54833)) - 0.06)), Value(((num(b_54831) - num(a2_54830)) - 0.8)), Value(0.14), ({ const Value t117330[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_54829, undefined, t117330, uint32_t(1)); })}; invoke(t117328, NM(214), SITE(79710), t117329, uint32_t(5)); }); });
}
} else {
(void)({ const Value t117331 = B12_54827; ({ const Value t117332[] = {listed({listed({Value((num(a2_54830) - 0.5)), y_54832}), listed({add(a2_54830, Value(0.2)), add(y_54832, h4_54833)}), listed({Value((num(b_54831) - 0.2)), add(y_54832, h4_54833)}), listed({add(b_54831, Value(0.5)), y_54832})}), col_54834}; invoke(t117331, NM(278), SITE(79711), t117332, uint32_t(2)); }); });
}
Value l_54835 = Value(array());
{ double q2_54839 = 1.0;
for (; (q2_54839 < 4.0); (q2_54839 = (q2_54839 + 1.0))) {
(void)({ const Value t117334 = l_54835; ({ const Value t117335[] = {listed({listed({Value((num(a2_54830) - 0.3)), add(y_54832, Value(((num(h4_54833) * q2_54839) / 4.0)))}), listed({add(b_54831, Value(0.3)), add(y_54832, Value(((num(h4_54833) * q2_54839) / 4.0)))})})}; invoke(t117334, NM(2), SITE(79712), t117335, uint32_t(1)); }); });
} }
(void)({ const Value t117336 = B12_54827; ({ const Value t117337[] = {l_54835, Value(0.7), Value(0.3)}; invoke(t117336, NM(246), SITE(79713), t117337, uint32_t(3)); }); });
if ((less(get(look7_54828, NM(243), SITE(79714)), Value(0.25), 1) && equal(get(look7_54828, NM(56), SITE(79715)), TX(158)))) {
{
double s2_54840 = (0.3 * num(get(look7_54828, NM(243), SITE(79716))));
(void)({ const Value t117338 = B12_54827; ({ const Value t117339[] = {listed({listed({Value((num(a2_54830) - 0.42)), add(y_54832, Value(0.16))}), listed({add(a2_54830, Value(0.16)), add(y_54832, h4_54833)}), listed({add(a2_54830, Value(0.3)), add(add(y_54832, h4_54833), Value(s2_54840))}), listed({Value((num(b_54831) - 0.3)), add(add(y_54832, h4_54833), Value(s2_54840))}), listed({Value((num(b_54831) - 0.16)), add(y_54832, h4_54833)}), listed({add(b_54831, Value(0.42)), add(y_54832, Value(0.16))}), listed({add(b_54831, Value(0.1)), add(y_54832, Value(0.3))}), listed({({ const Value t117340[] = {a2_54830, b_54831, Value(0.7)}; call(G.mix3_221, undefined, t117340, uint32_t(3)); }), add(y_54832, Value(0.2))}), listed({({ const Value t117341[] = {a2_54830, b_54831, Value(0.45)}; call(G.mix3_221, undefined, t117341, uint32_t(3)); }), add(y_54832, Value(0.36))}), listed({({ const Value t117342[] = {a2_54830, b_54831, Value(0.2)}; call(G.mix3_221, undefined, t117342, uint32_t(3)); }), add(y_54832, Value(0.22))})}), get(look7_54828, NM(889), SITE(79717))}; invoke(t117338, NM(278), SITE(79718), t117339, uint32_t(2)); }); });
}
}
return undefined;
}
// function 31244
Value w8427(const Call& c) { (void)c;   const Value S37_54878 = c.fn->held_()[0];  Value q2_54884 = c[0]; 
return ((equal(get(get(S37_54878, NM(939), SITE(79867)), NM(78), SITE(79868)), TX(34)) && (std::fabs(num(q2_54884)) < 5.0)) ? Value(({ double t117538 = (less(q2_54884, Value(0.0), 0) ? (-1.0) : 1.0); (t117538 * num(({ const Value t117536 = S37_54878; ({ const Value t117537[] = {Value(5.5), Value(10.0)}; invoke(t117536, NM(115), SITE(79866), t117537, uint32_t(2)); }); }))); })) : q2_54884);
}
// function 33932
Value w8466(const Call& c) { (void)c;   const Value from3_54968 = c.fn->held_()[0];  Value a2_54987 = c[0]; 
return ({ const Value t118045 = a2_54987; ({ const Value t118046[] = {Value((equal(from3_54968, TX(12)) ? (-1.0) : 1.0))}; invoke(t118045, NM(924), SITE(80229), t118046, uint32_t(1)); }); });
}
// function 35402
static Sleeper g8487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55036 = c.fn->held_()[0]; const Value c2_55037 = c.fn->held_()[1];  
while ((!truthy(get(a2_55036, NM(928), SITE(80395))) && !truthy(get(a2_55036, NM(952), SITE(80396))))) {
{
(void)({ const Value t118264 = ({ Value t118263 = get(a2_55036, NM(7), SITE(80397)); add(t118263, Value((num(get(a2_55036, NM(114), SITE(80398))) * 0.5))); }); set(c2_55037, NM(7), t118264, SITE(80399)); t118264; });
(void)({ const Value t118265 = get(a2_55036, NM(114), SITE(80400)); set(c2_55037, NM(114), t118265, SITE(80401)); t118265; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w8487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36020
Value w8537(const Call& c) { (void)c;   const Value S37_55186 = c.fn->held_()[0];  Value b_55201 = c[0]; 
return ({ const Value t119523 = Value(function(w8538, "", 0, {b_55201, S37_55186}, 0)); call(t119523, undefined, nullptr, uint32_t(0)); });
}
// moonFits 36326
Value w8571(const Call& c) { Globals& G = *now_; (void)c;     Value p_55284 = c[0]; Value N8_55285 = c[1]; 
return (truthy(get(N8_55285, NM(490), SITE(81722))) ? ({ const bool t120139 = !truthy(get(p_55284, NM(917), SITE(81709))); !t120139 ? Value(t120139) : ({ const Value t120138 = ({ const Value t120127 = get(p_55284, NM(325), SITE(81710)); truthy(t120127) ? t120127 : ({ Value t120124; t120124 = ({ const Value t120125 = get(p_55284, NM(900), SITE(81711)); if (t120125.none()) goto L120123; ({ const Value t120126[] = {TX(55)}; invoke(t120125, NM(277), SITE(81712), t120126, uint32_t(1)); }); }); L120123: t120124; }); }); truthy(t120138) ? t120138 : ({ const bool t120137 = (!truthy(get(p_55284, NM(900), SITE(81713))) && !truthy(({ const Value t120128 = G.AWAY_1133; ({ const Value t120129[] = {get(p_55284, NM(49), SITE(81714))}; invoke(t120128, NM(57), SITE(81715), t120129, uint32_t(1)); }); }))); !t120137 ? Value(t120137) : ({ const bool t120136 = !truthy(({ Value t120131; t120131 = ({ const Value t120132 = get(p_55284, NM(950), SITE(81716)); if (t120132.none()) goto L120130; ({ const Value t120133[] = {TX(55)}; invoke(t120132, NM(277), SITE(81717), t120133, uint32_t(1)); }); }); L120130: t120131; })); t120136 ? Value(t120136) : ({ const Value t120134 = G.AIRY_1132; ({ const Value t120135[] = {get(p_55284, NM(49), SITE(81718))}; invoke(t120134, NM(57), SITE(81719), t120135, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_55284, NM(325), SITE(81720))) && !truthy(get(p_55284, NM(490), SITE(81721))))));
}
// dark 38084
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55859 = c[0]; 
return add(TX(1341), ({ const Value t121856 = ({ const Value t121854 = ({ const Value t121853[] = {q2_55859}; call(G.hx4_1167, undefined, t121853, uint32_t(1)); }); ({ const Value t121855[] = {Value(function(w8744, "", 1, {}, 2))}; invoke(t121854, NM(16), SITE(83285), t121855, uint32_t(1)); }); }); ({ const Value t121857[] = {TX(2)}; invoke(t121856, NM(17), SITE(83286), t121857, uint32_t(1)); }); }));
}
// basin 38303
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value K_56143 = c[0]; Value a2_56144 = c[1]; Value x_56145 = c[2]; Value y_56146 = c[3]; Value m3_56147 = c[4]; Value t_56148 = c[5]; Value line8_56149 = c[6]; 
return ({ const Value t122191 = ({ const Value t122190[] = {K_56143, a2_56144, x_56145, y_56146, m3_56147, line8_56149}; call(G.pen2_1184, undefined, t122190, uint32_t(6)); }); ({ const Value t122192[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t122193[] = {TX(1243)}; call(t_56148, undefined, t122193, uint32_t(1)); })}; invoke(t122191, NM(278), SITE(83436), t122192, uint32_t(2)); }); });
}
// rnd 38580
Value w8820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t122632[] = {get(get(self, NM(4), SITE(83673)), NM(106), SITE(83674)), Value(830.0), Value(({ const Value t122633 = self; const Value t122635 = get(t122633, NM(115), SITE(83675)); const double t122636 = (num(t122635) + 1.0); set(t122633, NM(115), Value(t122636), SITE(83676)); t122636; }))}; call(G.hash_224, undefined, t122632, uint32_t(3)); });
}
// draw 41325
Value w8901(const Call& c) { (void)c;     Value x_56838 = c[0]; Value w_56839 = c[1]; Value h4_56840 = c[2]; Value r_56841 = c[3]; 
double W8_56842 = 160.0; double H6_56843 = Jround(((160.0 * num(h4_56840)) / num(w_56839))); Value o_56844 = ({ const Value t123793 = x_56838; ({ const Value t123794[] = {Value(W8_56842), Value(H6_56843)}; invoke(t123793, NM(628), SITE(84621), t123794, uint32_t(2)); }); }); Value q2_56845 = ({ const Value t123795 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t123796[] = {Value(function(w8902, "", 0, {r_56841}, 2))}; invoke(t123795, NM(16), SITE(84622), t123796, uint32_t(1)); }); });
{ double j_56847 = 0.0;
for (; (j_56847 < H6_56843); (j_56847 = (j_56847 + 1.0))) {
{ double i_56848 = 0.0;
for (; (i_56848 < W8_56842); (i_56848 = (i_56848 + 1.0))) {
{
double u_56849 = (i_56848 / 26.0); double v_56850 = (j_56847 / 26.0);
for (Walk t123799(q2_56845); t123799.next();) { const Value t123800 = listOf(t123799.now()); Value a2_56854 = element(t123800, 0.0); Value b_56855 = element(t123800, 1.0); Value c3_56856 = element(t123800, 2.0); Value d_56857 = element(t123800, 3.0);
{
double U2_56858 = ({ double t123801 = u_56849; (t123801 + (0.8 * std::sin(num(add(Value(((v_56850 * num(c3_56856)) * 1.4)), a2_56854))))); });
(void)(v_56850 = ({ double t123802 = v_56850; (t123802 + (0.8 * std::sin(num(add(Value(((u_56849 * num(d_56857)) * 1.4)), b_56855))))); }));
(void)(u_56849 = U2_56858);
}
}
double t_56851 = ({ double t123803 = (u_56849 * 0.55); (t123803 + (v_56850 * 0.4)); }); double k_56852 = (({ double t123804 = (j_56847 * W8_56842); (t123804 + i_56848); }) * 4.0); double dark5_56853 = (0.62 + (0.2 * std::sin(v_56850)));
(void)({ const double t123805 = ((255.0 * dark5_56853) * (0.36 + (0.34 * std::cos((6.283 * t_56851))))); put(get(o_56844, NM(629), SITE(84623)), Value(k_56852), Value(t123805)); t123805; });
(void)({ const double t123806 = ((255.0 * dark5_56853) * (0.36 + (0.34 * std::cos((6.283 * (t_56851 + 0.33)))))); put(get(o_56844, NM(629), SITE(84624)), Value((k_56852 + 1.0)), Value(t123806)); t123806; });
(void)({ const double t123807 = ((255.0 * dark5_56853) * (0.45 + (0.36 * std::cos((6.283 * (t_56851 + 0.62)))))); put(get(o_56844, NM(629), SITE(84625)), Value((k_56852 + 2.0)), Value(t123807)); t123807; });
(void)({ const double t123808 = 255.0; put(get(o_56844, NM(629), SITE(84626)), Value((k_56852 + 3.0)), Value(t123808)); t123808; });
}
} }
} }
Value c2_56846 = ({ const Value t123809 = global(NM(5), SITE(84627)); ({ const Value t123810[] = {TX(18)}; invoke(t123809, NM(39), SITE(84628), t123810, uint32_t(1)); }); });
(void)({ const double t123811 = W8_56842; set(c2_56846, NM(27), Value(t123811), SITE(84629)); t123811; });
(void)({ const double t123812 = H6_56843; set(c2_56846, NM(40), Value(t123812), SITE(84630)); t123812; });
(void)({ const Value t123815 = ({ const Value t123813 = c2_56846; ({ const Value t123814[] = {TX(19)}; invoke(t123813, NM(41), SITE(84631), t123814, uint32_t(1)); }); }); ({ const Value t123816[] = {o_56844, Value(0.0), Value(0.0)}; invoke(t123815, NM(630), SITE(84632), t123816, uint32_t(3)); }); });
(void)({ const Value t123817 = TX(1491); set(x_56838, NM(1108), t123817, SITE(84633)); t123817; });
(void)({ const Value t123818 = x_56838; ({ const Value t123819[] = {c2_56846, Value(0.0), Value(0.0), w_56839, h4_56840}; invoke(t123818, NM(46), SITE(84634), t123819, uint32_t(5)); }); });
return undefined;
}
// HAT 44583
Value w8954(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124269 = G.hat_1302; if (t124269.none()) { t124269 = ({ const Value t124270[] = {TX(6917)}; call(G.make3_1296, undefined, t124270, uint32_t(1)); }); G.hat_1302 = t124269; } t124269; });
}
// function 46353
Value w9130(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_57352 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(85195)), NM(92), SITE(85196)))) {
return Value(array());
}
Value l_57353 = ({ const Value t124824 = self; ({ const Value t124825[] = {j_57352}; invoke(t124824, NM(1029), SITE(85197), t124825, uint32_t(1)); }); });
for (Walk t124826(l_57353); t124826.next();) { Value m3_57354 = t124826.now();
for (Walk t124827(get(m3_57354, NM(221), SITE(85198))); t124827.next();) { Value p_57355 = t124827.now();
{
Value q2_57356 = ({ const Value t124828 = get(self, NM(4), SITE(85199)); ({ const Value t124829[] = {element(p_57355, 0.0)}; invoke(t124828, NM(116), SITE(85200), t124829, uint32_t(1)); }); });
(void)({ const Value t124835 = ({ const Value t124830[] = {element(p_57355, 1.0), Value((({ Value t124832 = ({ const Value t124831[] = {q2_57356}; call(G.nearOf_237, undefined, t124831, uint32_t(1)); }); (num(t124832) - G.OURS_228); }) - 0.05)), Value((({ Value t124834 = ({ const Value t124833[] = {q2_57356}; call(G.farOf_238, undefined, t124833, uint32_t(1)); }); (num(t124834) - G.OURS_228); }) + 0.05))}; call(G.clamp4_220, undefined, t124830, uint32_t(3)); }); put(p_57355, Value(1.0), t124835); t124835; });
}
}
}
return l_57353;
}
// med 46959
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57819 = c[0]; Value seed2_57820 = c[1]; Value r_57821 = c[2]; 
Value l_57822 = Value(array()); double foot8_57823 = 0.07; double n3_57824 = (2.0 + double(i32((num(call(r_57821, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_57825 = double(i32((num(call(r_57821, undefined, nullptr, uint32_t(0))) * n3_57824)) | i32(0.0));
(void)({ const Value t125639[] = {l_57822, r_57821, Value((num(W8_57819) * 0.08)), Value((num(W8_57819) * 0.92)), Value(foot8_57823), ({ const Value t125640[] = {Value(0.12), Value(0.2)}; call(r_57821, undefined, t125640, uint32_t(2)); }), Value((std::ceil((num(W8_57819) * 6.0)) + 3.0))}; call(G.bank2_1386, undefined, t125639, uint32_t(7)); });
{ double i_57826 = 0.0;
for (; (i_57826 < n3_57824); (i_57826 = (i_57826 + 1.0))) {
{
double at14_57827 = (num(W8_57819) * (0.17 + ((0.66 * num(({ double t125643 = i_57826; add(Value(t125643), ({ const Value t125642[] = {Value(0.15), Value(0.85)}; call(r_57821, undefined, t125642, uint32_t(2)); })); }))) / n3_57824))); Value t_57828 = ((i_57826 == top2_57825) ? ({ const Value t125644[] = {Value(0.54), Value(0.69)}; call(r_57821, undefined, t125644, uint32_t(2)); }) : ({ const Value t125645[] = {Value(0.25), Value(0.5)}; call(r_57821, undefined, t125645, uint32_t(2)); })); double wa_57829 = ({ double t125647 = ((num(W8_57819) * num(({ const Value t125646[] = {Value(0.13), Value(0.24)}; call(r_57821, undefined, t125646, uint32_t(2)); }))) * std::sqrt((2.6 / n3_57824))); double t125648 = (num(W8_57819) * 0.28); Jmin(Jmin(t125647, t125648), (num(t_57828) * 2.2)); });
(void)({ Value t125653 = ({ const Value t125649[] = {W8_57819, Value(at14_57827), Value(wa_57829)}; call(G.within2_1385, undefined, t125649, uint32_t(3)); }); Value t125654 = ({ const Value t125650[] = {Value(1.4), Value(2.3)}; call(r_57821, undefined, t125650, uint32_t(2)); }); Value t125655 = ({ const Value t125651[] = {Value((-0.25)), Value(0.04)}; call(r_57821, undefined, t125651, uint32_t(2)); }); f1705(l_57822, r_57821, t125653, Value(foot8_57823), t_57828, wa_57829, t125654, t125655, ({ const Value t125652[] = {Value((-0.05)), Value(0.08)}; call(r_57821, undefined, t125652, uint32_t(2)); })); });
}
} }
return listed({l_57822, made(SHAPE(1525), {Value(3.0), Value(6.0), Value(foot8_57823), Value(1.15)}), made(SHAPE(1524), {Value(foot8_57823), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 47225
Value w9238(const Call& c) { Globals& G = *now_; (void)c;   const double ca_58153 = num(c.fn->held_()[0]); const double sa_58154 = num(c.fn->held_()[1]); const Value s0_58155 = c.fn->held_()[2]; const Value s1_58156 = c.fn->held_()[3]; const Value ph_58150 = c.fn->held_()[4];  Value U2_58157 = c[0]; Value Z6_58158 = c[1]; Value lod_58159 = c[2]; 
double x_58160 = ({ double t126067 = (num(U2_58157) * ca_58153); (t126067 + (num(Z6_58158) * sa_58154)); }); double y_58161 = ({ double t126068 = ((-num(U2_58157)) * sa_58154); (t126068 + (num(Z6_58158) * ca_58153)); }); Value m3_58162 = ({ const Value t126069[] = {add(Value((x_58160 * 0.07)), s0_58155), ({ Value t126070 = add(Value((y_58161 * 0.16)), s1_58156); add(t126070, Value((num(ph_58150) * 0.004))); })}; call(G.fb_1376, undefined, t126069, uint32_t(2)); }); Value n3_58163 = ({ const Value t126071[] = {add(Value((x_58160 * 0.22)), s1_58156), Value(((y_58161 * 0.55) + (0.2 * num(m3_58162))))}; call(G.fb_1376, undefined, t126071, uint32_t(2)); }); Value f3_58164 = ({ const Value t126072[] = {Value((x_58160 * 0.8)), add(Value((y_58161 * 2.2)), s0_58155)}; call(G.fb_1376, undefined, t126072, uint32_t(2)); });
(void)(G.A_1378 = ({ const Value t126073[] = {Value(({ double t126074 = (0.8 + (0.38 * num(m3_58162))); (t126074 + ((0.22 * num(n3_58163)) * num(lod_58159))); }))}; call(G.clamp4_220, undefined, t126073, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = ({ const Value t126075[] = {Value(({ double t126077 = ({ double t126076 = (0.4 + (0.6 * num(m3_58162))); (t126076 + ((0.42 * num(n3_58163)) * num(lod_58159))); }); (t126077 + ((0.12 * num(f3_58164)) * num(lod_58159))); }))}; call(G.clamp4_220, undefined, t126075, uint32_t(1)); }));
return undefined;
}
// l 51114
Value w9491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60028 = c[0]; Value s2_60029 = c[1]; Value w_60030 = c[2]; 
Value x_60031 = get(self, NM(7), SITE(89332));
(void)({ const Value t130675 = x_60031; invoke(t130675, NM(159), SITE(89333), nullptr, uint32_t(0)); });
(void)({ const Value t130676 = q2_60028; ({ const Value t130677[] = {Value(function(w9492, "", 2, {x_60031}, 2))}; invoke(t130676, NM(21), SITE(89334), t130677, uint32_t(1)); }); });
(void)({ const Value t130678 = self; ({ const Value t130679[] = {s2_60029, w_60030}; invoke(t130678, NM(239), SITE(89335), t130679, uint32_t(2)); }); });
return undefined;
}
// function 52080
Value w9615(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60442 = c.fn->held_()[0];  Value p3_60444 = c[0]; 
return ({ const Value t131791[] = {p3_60444, o_60442}; call(G.hung_1569, undefined, t131791, uint32_t(2)); });
}
// plume 52764
Value w9658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_60580 = c[0]; Value X_60581 = c[1]; Value z_60582 = c[2]; Value v_60583 = c[3]; Value ds_60584 = c[4]; Value much2_60585 = c[5]; Value col_60586 = c[6]; Value dir_60587 = c[7]; Value wide4_60588 = c[8]; Value first3_60589 = c[9]; 
Value rnd5_60590 = get(self, NM(1269), SITE(90116)); double a2_60591 = std::fabs(num(v_60583)); double q2_60592 = (num(({ const Value t132075[] = {Value(((a2_60591 - 2.0) / 13.0))}; call(G.clamp10_1598, undefined, t132075, uint32_t(1)); })) * num(much2_60585)); Value e_60593 = ({ const Value t132078 = ({ const Value t132076 = get(self, NM(2746), SITE(90117)); ({ const Value t132077[] = {add(TX(2396), who4_60580)}; invoke(t132076, NM(176), SITE(90118), t132077, uint32_t(1)); }); }); truthy(t132078) ? t132078 : listed({call(rnd5_60590, undefined, nullptr, uint32_t(0)), call(rnd5_60590, undefined, nullptr, uint32_t(0))}); });
if ((q2_60592 <= 0.0)) {
return undefined;
}
(void)({ const Value t132079 = e_60593; const Value t132080 = Value(0.0); const Value t132081 = element(t132079, t132080); const Value t132082 = add(t132081, Value(((3.2 * num(ds_60584)) * q2_60592))); put(t132079, t132080, t132082); t132082; });
(void)({ const Value t132083 = e_60593; const Value t132084 = Value(1.0); const Value t132085 = element(t132083, t132084); const Value t132086 = add(t132085, Value((((0.42 + (6.0 / Jmax(12.0, a2_60591))) * num(ds_60584)) * q2_60592))); put(t132083, t132084, t132086); t132086; });
(void)({ const Value t132087 = get(self, NM(2746), SITE(90119)); ({ const Value t132088[] = {add(TX(2396), who4_60580), e_60593}; invoke(t132087, NM(179), SITE(90120), t132088, uint32_t(2)); }); });
Value put6_60595 = Value(function(w9660, "put6", 1, {X_60581, dir_60587, rnd5_60590, ds_60584, col_60586, self}, 2));
{ double n3_60599 = f9659(0.0, e_60593, rnd5_60590);
for (; (({ const double t132090 = n3_60599; n3_60599 = (t132090 - 1.0); t132090; }) > 0.0); ) {
(void)({ const Value t132091[] = {made(SHAPE(1572), {add(z_60582, Value(({ double t132092 = ((less(call(rnd5_60590, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_60588)); (t132092 * (0.8 + (0.5 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_60583) * (0.1 + (0.25 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))), Value(({ double t132094 = (0.5 + (0.9 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))); (t132094 * num(({ const Value t132093[] = {Value((a2_60591 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_1598, undefined, t132093, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_60591)) * (0.7 + (0.5 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_60591)), Value(1.6)})}; call(put6_60595, undefined, t132091, uint32_t(1)); });
} }
if (!truthy(first3_60589)) {
{ double n3_60600 = f9659(1.0, e_60593, rnd5_60590);
for (; (({ const double t132096 = n3_60600; n3_60600 = (t132096 - 1.0); t132096; }) > 0.0); ) {
(void)({ const Value t132097[] = {made(SHAPE(1572), {add(z_60582, Value((((num(call(rnd5_60590, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_60588)) * 2.4))), Value((num(v_60583) * (0.12 + (0.2 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_60591)), Value((2.0 + (1.2 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))})}; call(put6_60595, undefined, t132097, uint32_t(1)); });
} }
}
return undefined;
}
// css2 53483
Value w9684(const Call& c) { (void)c;     Value c2_60783 = c[0]; Value t132426 = c[1]; if (t132426.undef()) t132426 = Value(1.0); Value a2_60784 = t132426; 
return glue({TX(85), Value(double(i32(num(element(c2_60783, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_60783, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_60783, 2.0))) | i32(0.0))), TX(1), (less(a2_60784, Value(0.004), 0) ? Value(0.0) : ({ const Value t132427 = a2_60784; ({ const Value t132428[] = {Value(3.0)}; invoke(t132427, NM(174), SITE(90425), t132428, uint32_t(1)); }); })), TX(21)});
}
// constructor 54044
Value w9715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132646 = Value(array()); set(self, NM(193), t132646, SITE(90465)); t132646; });
(void)({ const Value t132647 = null; set(self, NM(171), t132647, SITE(90466)); t132647; });
(void)({ const double t132648 = 0.0; set(self, NM(115), Value(t132648), SITE(90467)); t132648; });
(void)({ const Value t132651 = ({ const Value t132649[] = {Value((({ double t132650 = G.TX_1656; (t132650 * G.TY_1657); }) * 4.0))}; construct(global(NM(510), SITE(90468)), t132649, uint32_t(1)); }); set(self, NM(1321), t132651, SITE(90469)); t132651; });
return self;
}
// topOf 54829
Value w9779(const Call& c) { Globals& G = *now_; (void)c;     Value l_61281 = c[0]; 
Value y_61282 = ({ const Value t133396 = G.TOPS3_1726; ({ const Value t133397[] = {l_61281}; invoke(t133396, NM(176), SITE(91009), t133397, uint32_t(1)); }); });
if (({ Value t133398 = y_61282; equal(t133398, ({ 0.0; undefined; })); })) {
{
(void)(y_61282 = Value(1.0));
for (Walk t133399(({ const Value t133400 = get(l_61281, NM(208), SITE(91010)); truthy(t133400) ? t133400 : Value(array()); })); t133399.next();) { Value q2_61283 = t133399.now();
if (less(lengthOf(q2_61283, SITE(91011)), Value(5.0), 1)) {
{ double i_61284 = 0.0;
for (; ({ double t133402 = i_61284; less(Value(t133402), lengthOf(q2_61283, SITE(91012)), 0); }); (i_61284 = (i_61284 + 1.0))) {
{
Value a2_61285 = element(q2_61283, i_61284); Value b_61286 = element(q2_61283, ({ double t133403 = (i_61284 + 1.0); Jmod(t133403, num(lengthOf(q2_61283, SITE(91013)))); }));
if (({ bool t133404 = less(element(a2_61285, 0.0), Value(0.0), 2); !(t133404 == less(element(b_61286, 0.0), Value(0.0), 2)); })) {
{
Value v_61287 = ({ Value t133409 = element(a2_61285, 1.0); add(t133409, Value(({ double t133408 = ({ double t133406 = ({ Value t133405 = element(b_61286, 1.0); (num(t133405) - num(element(a2_61285, 1.0))); }); (t133406 * (0.0 - num(element(a2_61285, 0.0)))); }); (t133408 / ({ Value t133407 = element(b_61286, 0.0); (num(t133407) - num(element(a2_61285, 0.0))); })); }))); });
if (less(v_61287, Value(0.1), 1)) {
(void)(y_61282 = Value(Jmin(num(y_61282), num(v_61287))));
}
}
}
}
} }
}
}
(void)({ const Value t133410 = G.TOPS3_1726; ({ const Value t133411[] = {l_61281, (y_61282 = (less(y_61282, Value(1.0), 0) ? add(y_61282, Value(0.015)) : Value(0.42)))}; invoke(t133410, NM(179), SITE(91014), t133411, uint32_t(2)); }); });
}
}
return y_61282;
}
// function 60438
Value w9911(const Call& c) { (void)c;     Value __62130 = c[0]; Value e_62131 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_62131) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_62131) * 0.22))), Value(1.7)})});
}
// washing 61234
Value w10013(const Call& c) { Globals& G = *now_; (void)c;     Value K_62521 = c[0]; Value q2_62522 = c[1]; Value T4_62523 = c[2]; 
Value P14_62524 = f126(K_62521, T4_62523, undefined); Value w_62525 = ({ const Value t136383[] = {Value((num(({ const Value t136384 = get(get(K_62521, NM(120), SITE(92846)), NM(319), SITE(92847)); truthy(t136384) ? t136384 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t136383, uint32_t(3)); });
(void)({ const Value t136385 = P14_62524; ({ const Value t136386[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t136385, NM(246), SITE(92848), t136386, uint32_t(3)); }); });
(void)({ const Value t136387 = P14_62524; ({ const Value t136388[] = {listed({({ const Value t136389 = global(NM(154), SITE(92849)); ({ const Value t136390[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10014, "", 2, {}, 2))}; invoke(t136389, NM(100), SITE(92850), t136390, uint32_t(2)); }); })}), get(P14_62524, NM(239), SITE(92851)), Value(0.8)}; invoke(t136387, NM(246), SITE(92852), t136388, uint32_t(3)); }); });
if (truthy(({ const bool t136392 = (less(get(get(K_62521, NM(120), SITE(92853)), NM(103), SITE(92854)), Value(0.1), 1) || less(get(get(K_62521, NM(171), SITE(92855)), NM(352), SITE(92856)), Value(0.0), 0)); t136392 ? Value(t136392) : ({ const Value t136391[] = {K_62521}; call(G.snowy3_1855, undefined, t136391, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_62528 = 0.0;
for (; (e_62528 < 7.0); (e_62528 = (e_62528 + 1.0))) {
{
double a2_62529 = ((-3.5) + (e_62528 * 1.02)); double b_62530 = (2.06 - (0.3 * std::sin((((e_62528 + 0.6) / 8.0) * M_PI)))); double s2_62531 = ({ double t136395 = ((0.12 * std::sin(({ double t136394 = (num(get(K_62521, NM(123), SITE(92857))) * 2.0); (t136394 + e_62528); }))) * num(w_62525)); (t136395 + (0.3 * num(w_62525))); });
(void)({ const Value t136396 = P14_62524; ({ const Value t136397[] = {listed({listed({Value(a2_62529), Value(b_62530)}), listed({Value((a2_62529 + 0.75)), Value(b_62530)}), listed({Value(((a2_62529 + 0.75) + s2_62531)), Value((b_62530 - 0.85))}), listed({Value((a2_62529 + s2_62531)), Value((b_62530 - 0.85))})}), ({ Value t136398 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t136398, double(i32((e_62528 * 3.0)) & i32(3.0))); })}; invoke(t136396, NM(245), SITE(92858), t136397, uint32_t(2)); }); });
}
} }
return undefined;
}
// box 62079
Value w10095(const Call& c) { (void)c; Value self = c.self;    Value a2_62867 = c[0]; Value b_62868 = c[1]; Value w_62869 = c[2]; Value h4_62870 = c[3]; Value f3_62871 = c[4]; Value s2_62872 = c[5]; 
(void)({ const Value t137188 = self; ({ const Value t137189[] = {listed({listed({a2_62867, b_62868}), listed({add(a2_62867, w_62869), b_62868}), listed({add(a2_62867, w_62869), add(b_62868, h4_62870)}), listed({a2_62867, add(b_62868, h4_62870)})}), f3_62871, s2_62872}; invoke(t137188, NM(245), SITE(93333), t137189, uint32_t(3)); }); });
return undefined;
}
// skull 63297
Value w10190(const Call& c) { Globals& G = *now_; (void)c;     Value K_63449 = c[0]; Value q2_63450 = c[1]; Value T4_63451 = c[2]; 
Value P14_63452 = ({ const Value t138945[] = {K_63449, q2_63450, T4_63451}; call(G.at4_1925, undefined, t138945, uint32_t(3)); }); Value bone2_63453 = ({ const Value t138946 = K_63449; ({ const Value t138947[] = {({ const Value t138948 = K_63449; ({ const Value t138949[] = {({ const Value t138950 = get(K_63449, NM(171), SITE(94409)); ({ const Value t138951[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t138950, NM(267), SITE(94410), t138951, uint32_t(1)); }); }), get(get(K_63449, NM(171), SITE(94411)), NM(78), SITE(94412)), Value(0.08)}; invoke(t138948, NM(234), SITE(94413), t138949, uint32_t(3)); }); })}; invoke(t138946, NM(233), SITE(94414), t138947, uint32_t(1)); }); });
(void)({ const Value t138952 = T4_63451; ({ const Value t138953[] = {get(T4_63451, NM(7), SITE(94415)), get(T4_63451, NM(8), SITE(94416)), Value(0.8)}; invoke(t138952, NM(315), SITE(94417), t138953, uint32_t(3)); }); });
(void)({ const Value t138954 = P14_63452; ({ const Value t138955[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t138956 = T4_63451; ({ const Value t138957[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t138956, NM(161), SITE(94418), t138957, uint32_t(1)); }); })}; invoke(t138954, NM(245), SITE(94419), t138955, uint32_t(2)); }); });
(void)({ const Value t138958 = P14_63452; ({ const Value t138959[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_63451, NM(239), SITE(94420)), Value(Jmax(2.6, (0.11 * num(get(T4_63451, NM(235), SITE(94421))))))}; invoke(t138958, NM(246), SITE(94422), t138959, uint32_t(3)); }); });
(void)({ const Value t138960 = P14_63452; ({ const Value t138961[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_63453, Value(Jmax(1.5, (0.075 * num(get(T4_63451, NM(235), SITE(94423))))))}; invoke(t138960, NM(246), SITE(94424), t138961, uint32_t(3)); }); });
(void)({ const Value t138962 = P14_63452; ({ const Value t138963[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_63453}; invoke(t138962, NM(245), SITE(94425), t138963, uint32_t(2)); }); });
(void)({ const Value t138964 = P14_63452; ({ const Value t138965[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t138966 = K_63449; ({ const Value t138967[] = {G.BLACK8_1884, Value(0.8)}; invoke(t138966, NM(233), SITE(94426), t138967, uint32_t(2)); }); })}; invoke(t138964, NM(231), SITE(94427), t138965, uint32_t(4)); }); });
(void)({ const Value t138968 = P14_63452; ({ const Value t138969[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t138970 = K_63449; ({ const Value t138971[] = {G.BLACK8_1884, Value(0.8)}; invoke(t138970, NM(233), SITE(94428), t138971, uint32_t(2)); }); })}; invoke(t138968, NM(231), SITE(94429), t138969, uint32_t(4)); }); });
if (less(({ const Value t138972 = T4_63451; ({ const Value t138973[] = {Value(3.0)}; invoke(t138972, NM(126), SITE(94430), t138973, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t138974(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t138974.next();) { const Value t138975 = listOf(t138974.now()); Value a2_63454 = element(t138975, 0.0); Value b_63455 = element(t138975, 1.0);
{
(void)({ const Value t138976 = P14_63452; ({ const Value t138977[] = {a2_63454, b_63455, Value(0.1), ({ const Value t138978 = T4_63451; ({ const Value t138979[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t138978, NM(161), SITE(94431), t138979, uint32_t(1)); }); }), Value(true)}; invoke(t138976, NM(231), SITE(94432), t138977, uint32_t(5)); }); });
(void)({ const Value t138980 = P14_63452; ({ const Value t138981[] = {a2_63454, add(b_63455, Value(0.1)), Value(0.05), ({ const Value t138982 = T4_63451; ({ const Value t138983[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t138982, NM(161), SITE(94433), t138983, uint32_t(1)); }); })}; invoke(t138980, NM(231), SITE(94434), t138981, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 63533
Value w10225(const Call& c) { (void)c;     const Value t139526 = listOf(c[0]); Value a2_63650 = element(t139526, 0.0); Value b_63651 = element(t139526, 1.0); 
return listed({add(a2_63650, Value((num(b_63651) * 0.2))), b_63651});
}
// function 66083
Value w10423(const Call& c) { (void)c;     Value a2_64490 = c[0]; 
return listed({listed({a2_64490, Value(0.0)}), listed({a2_64490, Value(3.0)})});
}
// megachurch 66319
Value w10439(const Call& c) { Globals& G = *now_; (void)c;     Value K_64617 = c[0]; Value i_64618 = c[1]; Value T4_64619 = c[2]; 
(void)({ const Value t141508[] = {K_64617, i_64618, Value(function(w10440, "", 0, {K_64617, T4_64619, i_64618}, 2))}; call(G.rooted_2048, undefined, t141508, uint32_t(3)); });
(void)({ const Value t141509[] = {K_64617, i_64618, Value(Jmax(53.0, (num(get(i_64618, NM(108), SITE(95947))) - 5.0))), ({ const Value t141510 = global(NM(154), SITE(95948)); ({ const Value t141511[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10442, "", 2, {i_64618}, 2))}; invoke(t141510, NM(100), SITE(95949), t141511, uint32_t(2)); }); })}; call(G.cars2_2046, undefined, t141509, uint32_t(4)); });
return undefined;
}
// runwayjets 66732
Value w10475(const Call& c) { Globals& G = *now_; (void)c;     Value K_64846 = c[0]; Value i_64847 = c[1]; Value T4_64848 = c[2]; 
Value P14_64849 = ({ const Value t142198[] = {K_64846, T4_64848, made(SHAPE(807), {({ const Value t142199 = K_64846; ({ const Value t142200[] = {Value(1.1), get(T4_64848, NM(235), SITE(96385))}; invoke(t142199, NM(30), SITE(96386), t142200, uint32_t(2)); }); })})}; call(G.kit3_2039, undefined, t142198, uint32_t(3)); });
(void)({ const Value t142201 = P14_64849; ({ const Value t142202[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t142201, NM(82), SITE(96387), t142202, uint32_t(6)); }); });
{ double e_64851 = (-12.0);
for (; (e_64851 < 13.0); (e_64851 = (e_64851 + 1.0))) {
(void)({ const Value t142204 = P14_64849; ({ const Value t142205[] = {Value((e_64851 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_64851) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t142204, NM(257), SITE(96388), t142205, uint32_t(6)); }); });
} }
(void)({ const Value t142206 = P14_64849; ({ const Value t142207[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t142206, NM(82), SITE(96389), t142207, uint32_t(5)); }); });
(void)({ const Value t142208 = P14_64849; ({ const Value t142209[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_64847, NM(106), SITE(96390))}; invoke(t142208, NM(254), SITE(96391), t142209, uint32_t(9)); }); });
{ double e_64852 = 0.0;
for (; (e_64852 < 3.0); (e_64852 = (e_64852 + 1.0))) {
(void)({ const Value t142211[] = {P14_64849, Value((20.0 + (e_64852 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2054, undefined, t142211, uint32_t(4)); });
} }
if (!truthy(({ const Value t142212[] = {K_64846}; call(G.day6_2040, undefined, t142212, uint32_t(1)); }))) {
return undefined;
}
double t_64850 = Jmod(num(get(K_64846, NM(123), SITE(96392))), 34.0);
{ double e_64853 = 0.0;
for (; (e_64853 < 2.0); (e_64853 = (e_64853 + 1.0))) {
{
double u_64854 = (t_64850 - (e_64853 * 2.4));
if (((u_64854 < 0.0) || (u_64854 > 15.0))) {
continue;
}
double x_64855 = ((-230.0) + ((5.4 * u_64854) * u_64854)); double up6_64856 = Jmax(0.0, (x_64855 + 20.0)); double a2_64857 = (0.32 * num(({ const Value t142214[] = {Value(up6_64856), Value(0.0), Value(160.0)}; call(G.ease_223, undefined, t142214, uint32_t(3)); }))); double y_64858 = ((-0.4) + ((up6_64856 * up6_64856) * 0.00062)); double al_64859 = ({ Value t142217 = ({ const Value t142215[] = {Value(u_64854), Value(0.0), Value(0.7)}; call(G.ease_223, undefined, t142215, uint32_t(3)); }); (num(t142217) * (1.0 - num(({ const Value t142216[] = {Value(up6_64856), Value(520.0), Value(700.0)}; call(G.ease_223, undefined, t142216, uint32_t(3)); })))); });
if ((al_64859 < 0.02)) {
continue;
}
(void)({ const Value t142218 = get(K_64846, NM(128), SITE(96393)); const Value t142220 = get(t142218, NM(45), SITE(96394)); const double t142221 = (num(t142220) * al_64859); set(t142218, NM(45), Value(t142221), SITE(96395)); t142221; });
{ double q2_64860 = 7.0;
for (; (q2_64860 > 0.0); (q2_64860 = (q2_64860 - 1.0))) {
(void)({ Value t142230 = get(K_64846, NM(128), SITE(96396)); Value t142231 = ({ const Value t142223 = P14_64849; ({ const Value t142224[] = {Value(((x_64855 - 8.0) - (q2_64860 * 5.0)))}; invoke(t142223, NM(83), SITE(96397), t142224, uint32_t(1)); }); }); Value t142232 = ({ const Value t142225 = P14_64849; ({ const Value t142226[] = {Value(((y_64858 + 1.4) - ((a2_64857 * q2_64860) * 4.0)))}; invoke(t142225, NM(241), SITE(96398), t142226, uint32_t(1)); }); }); double t142233 = ({ double t142227 = (0.7 + (q2_64860 * 0.28)); (t142227 * num(get(P14_64849, NM(235), SITE(96399)))); }); Value t142234 = ({ const Value t142228 = K_64846; ({ const Value t142229[] = {get(get(K_64846, NM(171), SITE(96400)), NM(274), SITE(96401)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t142228, NM(234), SITE(96402), t142229, uint32_t(3)); }); }); double t142235 = (0.22 * (1.0 - (q2_64860 / 8.0))); f66(t142230, t142231, t142232, t142233, t142234, Value(t142235), Value(q2_64860)); });
} }
(void)({ const Value t142236[] = {P14_64849, Value(x_64855), Value(y_64858), Value(1.0), Value(a2_64857)}; call(G.fighter_2054, undefined, t142236, uint32_t(5)); });
(void)({ const Value t142237 = P14_64849; ({ const Value t142238[] = {Value((x_64855 - 9.0)), Value((y_64858 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t142237, NM(259), SITE(96403), t142238, uint32_t(5)); }); });
(void)({ const Value t142239 = P14_64849; ({ const Value t142240[] = {Value((x_64855 - (8.8 * std::cos(a2_64857)))), Value(((y_64858 + 1.5) - (8.8 * std::sin(a2_64857)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t142239, NM(231), SITE(96404), t142240, uint32_t(5)); }); });
(void)({ const Value t142241 = get(K_64846, NM(128), SITE(96405)); const Value t142243 = get(t142241, NM(45), SITE(96406)); const double t142244 = (num(t142243) / al_64859); set(t142241, NM(45), Value(t142244), SITE(96407)); t142244; });
}
} }
return undefined;
}
// function 68010
Value w10624(const Call& c) { (void)c;     const Value t144285 = listOf(c[0]); Value a2_65672 = element(t144285, 0.0); Value b_65673 = element(t144285, 1.0); 
return listed({Value(({ double t144286 = (num(a2_65672) * 0.95); (t144286 - (num(b_65673) * 0.3)); })), Value(({ double t144287 = (4.8 + (num(b_65673) * 0.95)); (t144287 + (num(a2_65672) * 0.3)); }))});
}
// nest 71065
Value w10968(const Call& c) { Globals& G = *now_; (void)c;     Value K_67414 = c[0]; Value i_67415 = c[1]; Value T4_67416 = c[2]; 
if (!truthy(({ const Value t148362[] = {K_67414, i_67415, Value((-9.0)), Value(9.0)}; call(G.wide2_2179, undefined, t148362, uint32_t(4)); }))) {
return undefined;
}
Value P14_67417 = ({ const Value t148363[] = {K_67414, i_67415, T4_67416}; call(G.at5_2178, undefined, t148363, uint32_t(3)); });
(void)({ Value t148366 = get(i_67415, NM(77), SITE(100089)); Value t148367 = get(i_67415, NM(108), SITE(100090)); double t148368 = (10.0 + (2.0 * num(({ const Value t148364 = T4_67416; ({ const Value t148365[] = {Value(1.0)}; invoke(t148364, NM(126), SITE(100091), t148365, uint32_t(1)); }); })))); Value t148369 = get(i_67415, NM(106), SITE(100092)); f2606(K_67414, TX(1972), t148366, t148367, Value(t148368), t148369, get(T4_67416, NM(240), SITE(100093)), undefined, undefined); });
(void)({ Value t148370 = get(T4_67416, NM(240), SITE(100094)); f2616(K_67414, P14_67417, t148370, (-0.9), 4.4, 2.7, 2.0, get(i_67415, NM(106), SITE(100095))); });
if (less(({ const Value t148371 = T4_67416; ({ const Value t148372[] = {Value(2.0)}; invoke(t148371, NM(126), SITE(100096), t148372, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t148373 = get(T4_67416, NM(240), SITE(100097)); f2616(K_67414, P14_67417, t148373, 3.0, 4.9, 1.3, 1.1, add(get(i_67415, NM(106), SITE(100098)), Value(1.0))); });
}
if (less(({ const Value t148374 = T4_67416; ({ const Value t148375[] = {Value(3.0)}; invoke(t148374, NM(126), SITE(100099), t148375, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148376[] = {K_67414, ({ const Value t148377[] = {K_67414, get(i_67415, NM(106), SITE(100100)), Value(0.0)}; call(G.day10_2141, undefined, t148377, uint32_t(3)); }), Value(function(w10969, "", 0, {K_67414, i_67415}, 2))}; call(G.show_2143, undefined, t148376, uint32_t(3)); });
}
return undefined;
}
// function 72132
Value w11054(const Call& c) { (void)c;   const Value X_67885 = c.fn->held_()[0]; const Value z_67886 = c.fn->held_()[1]; const Value n3_67884 = c.fn->held_()[2]; const Value o_67887 = c.fn->held_()[3];  Value K2_67888 = c[0]; 
return f11049(K2_67888, X_67885, z_67886, Value(function(w11055, "", 0, {K2_67888, n3_67884, X_67885, z_67886, o_67887}, 2)));
}
// SHORE 72892
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68213 = c[0]; Value X_68214 = c[1]; 
return Value(({ double t150820 = (104.0 + (7.0 * num(({ const Value t150818[] = {sd_68213, Value(620.0), Value((num(X_68214) / 900.0))}; call(G.noise_225, undefined, t150818, uint32_t(3)); })))); (t150820 + (2.5 * num(({ const Value t150819[] = {sd_68213, Value(621.0), Value((num(X_68214) / 170.0))}; call(G.noise_225, undefined, t150819, uint32_t(3)); })))); }));
}
// foot4 73728
Value w11188(const Call& c) { (void)c;     Value K_68395 = c[0]; Value X_68396 = c[1]; Value z_68397 = c[2]; 
return listed({({ const Value t151133 = K_68395; ({ const Value t151134[] = {X_68396, z_68397}; invoke(t151133, NM(296), SITE(101832), t151134, uint32_t(2)); }); }), ({ Value t151141 = ({ const Value t151135 = K_68395; ({ const Value t151136[] = {(less(z_68397, Value(52.0), 0) ? ({ const Value t151137 = get(K_68395, NM(119), SITE(101833)); ({ const Value t151138[] = {X_68396}; invoke(t151137, NM(40), SITE(101834), t151138, uint32_t(1)); }); }) : ({ const Value t151139 = get(K_68395, NM(78), SITE(101835)); ({ const Value t151140[] = {X_68396, z_68397}; invoke(t151139, NM(53), SITE(101836), t151140, uint32_t(2)); }); })), z_68397}; invoke(t151135, NM(297), SITE(101837), t151136, uint32_t(2)); }); }); add(t151141, Value((less(z_68397, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t151142 = get(K_68395, NM(181), SITE(101838)); (num(t151142) / num(add(z_68397, get(K_68395, NM(285), SITE(101839))))); }))});
}
// function 75227
Value w11290(const Call& c) { (void)c;     Value y_69383 = c[0]; 
return listed({listed({Value((-6.0)), y_69383}), listed({Value((-2.1)), y_69383})});
}
// function 77220
Value w11431(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70390 = c.fn->held_()[0];  Value j_70394 = c[0]; 
return Value(less(({ const Value t156914[] = {sd_70390, Value(2510.0), j_70394}; call(G.hash_224, undefined, t156914, uint32_t(3)); }), Value(0.9), 0));
}
// function 78257
Value w11499(const Call& c) { (void)c;     Value a2_70893 = c[0]; 
return listed({a2_70893, Value(4.0)});
}
// scarp 78680
Value w11558(const Call& c) { Globals& G = *now_; (void)c;     Value X_71245 = c[0]; Value z_71246 = c[1]; Value base10_71247 = c[2]; Value k_71248 = c[3]; Value sd_71249 = c[4]; 
Value n3_71250 = ({ const Value t159286[] = {sd_71249, k_71248, X_71245, z_71246}; call(G.roll2_2390, undefined, t159286, uint32_t(4)); }); Value side7_71251 = ({ const Value t159287[] = {Value((num(({ const Value t159288[] = {sd_71249, Value(610.0), Value((num(X_71245) / 2300.0))}; call(G.noise_225, undefined, t159288, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t159287, uint32_t(3)); }); double off3_71252 = Jmax(0.0, (num(z_71246) - 45.0)); Value near13_71253 = ({ Value t159289 = add(base10_71247, Value((Jmin(off3_71252, 620.0) * (less(side7_71251, Value(0.0), 1) ? (0.3 * num(side7_71251)) : (0.42 * num(side7_71251)))))); add(t159289, Value(((off3_71252 * 0.06) * num(n3_71250)))); });
if (less(z_71246, Value(700.0), 0)) {
return near13_71253;
}
double r_71254 = (1.0 - std::fabs(num(({ const Value t159290[] = {sd_71249, k_71248, Value((num(X_71245) / ((num(z_71246) * 0.3) + 1500.0)))}; call(G.noise_225, undefined, t159290, uint32_t(3)); })))); double r22_71255 = (1.0 - std::fabs(num(({ const Value t159291[] = {sd_71249, add(k_71248, Value(40.0)), Value((num(X_71245) / ((num(z_71246) * 0.1) + 420.0)))}; call(G.noise_225, undefined, t159291, uint32_t(3)); })))); Value wall4_71256 = ({ const Value t159292[] = {sd_71249, add(k_71248, Value(300.0)), Value((num(X_71245) / ((num(z_71246) * 0.2) + 700.0)))}; call(G.noise_225, undefined, t159292, uint32_t(3)); }); Value top2_71257 = ({ const Value t159293[] = {Value(((760.0 + ((260.0 * r_71254) * r_71254)) + (90.0 * num(n3_71250)))), Value((((1500.0 + ((560.0 * r_71254) * r_71254)) + ((190.0 * r22_71255) * r22_71255)) + (210.0 * num(({ const Value t159294[] = {wall4_71256, Value(0.05), Value(0.13)}; call(G.ease_223, undefined, t159294, uint32_t(3)); }))))), ({ const Value t159295[] = {({ const Value t159296[] = {Value((num(({ const Value t159297[] = {sd_71249, Value(610.0), Value((num(X_71245) / (1900.0 + (num(z_71246) * 0.6))))}; call(G.noise_225, undefined, t159297, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t159296, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_223, undefined, t159295, uint32_t(3)); })}; call(G.mix3_221, undefined, t159293, uint32_t(3)); });
return ({ const Value t159298[] = {near13_71253, top2_71257, ({ const Value t159299[] = {Value(std::log(num(z_71246))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_223, undefined, t159299, uint32_t(3)); })}; call(G.mix3_221, undefined, t159298, uint32_t(3)); });
}
// dry 79376
Value w11589(const Call& c) { Globals& G = *now_; (void)c;     Value d_71309 = c[0]; 
return Value(((0.2 * num(({ const Value t159332[] = {d_71309}; call(G.capeGreen_2401, undefined, t159332, uint32_t(1)); }))) - 0.04));
}
// deep2 80459
Value w11691(const Call& c) { (void)c;     Value d_71638 = c[0]; Value z_71639 = c[1]; 
return Value(((-num(d_71638)) - (Jmin(num(z_71639), 6000.0) * 0.07)));
}
// seaplane 82294
Value w11806(const Call& c) { Globals& G = *now_; (void)c;     Value K_72221 = c[0]; Value i_72222 = c[1]; Value T4_72223 = c[2]; 
const Value t161578 = K_72221; needObject(t161578); Value c2_72224 = get(t161578, NM(128), SITE(108177)); Value time_72225 = get(t161578, NM(123), SITE(108178)); double t_72226 = (Jmod(num(add(time_72225, Value(Jmod(num(get(i_72222, NM(106), SITE(108179))), 124.0)))), 124.0) - 34.0); double a2_72227 = ({ double t161583 = ({ double t161581 = (1.0 - num(({ const Value t161579[] = {get(get(K_72221, NM(171), SITE(108180)), NM(203), SITE(108181)), Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t161579, uint32_t(3)); }))); (t161581 * num(({ const Value t161580[] = {Value(t_72226), Value((-34.0)), Value((-30.0))}; call(G.ease_223, undefined, t161580, uint32_t(3)); }))); }); (t161583 * (1.0 - num(({ const Value t161582[] = {Value(t_72226), Value(80.0), Value(84.0)}; call(G.ease_223, undefined, t161582, uint32_t(3)); })))); });
if ((a2_72227 < 0.02)) {
return undefined;
}
double X_72228 = ((t_72226 < 24.0) ? ((-620.0) + (26.0 * t_72226)) : ((4.0 + ((1.0 - std::exp(((-(t_72226 - 24.0)) / 7.0))) * 90.0)) + ((t_72226 > 48.0) ? (Jpow((t_72226 - 48.0), 2.0) * 1.5) : 0.0))); double h4_72229 = ((t_72226 < 20.0) ? (Jpow((20.0 - t_72226), 1.35) * 0.55) : ((t_72226 > 56.0) ? (Jpow((t_72226 - 56.0), 1.6) * 0.9) : 0.0)); Value z_72230 = get(i_72222, NM(108), SITE(108182)); double m3_72231 = ({ Value t161584 = get(K_72221, NM(181), SITE(108183)); (num(t161584) / num(add(z_72230, get(K_72221, NM(285), SITE(108184))))); }); Value P14_72232 = ({ const Value t161585[] = {K_72221, ({ const Value t161586 = K_72221; ({ const Value t161587[] = {add(get(i_72222, NM(77), SITE(108185)), Value(X_72228)), z_72230}; invoke(t161586, NM(296), SITE(108186), t161587, uint32_t(2)); }); }), ({ const Value t161588 = K_72221; ({ const Value t161589[] = {Value(h4_72229), z_72230}; invoke(t161588, NM(297), SITE(108187), t161589, uint32_t(2)); }); }), Value((m3_72231 * 1.3)), get(T4_72223, NM(48), SITE(108188))}; call(G.pen5_2238, undefined, t161585, uint32_t(5)); });
(void)({ const Value t161590 = c2_72224; invoke(t161590, NM(31), SITE(108189), nullptr, uint32_t(0)); });
(void)({ const double t161591 = a2_72227; set(c2_72224, NM(45), Value(t161591), SITE(108190)); t161591; });
(void)({ const double t161592 = 0.9; set(c2_72224, NM(162), Value(t161592), SITE(108191)); t161592; });
if (((h4_72229 < 0.3) && ((t_72226 < 34.0) || (t_72226 > 50.0)))) {
(void)({ const Value t161593 = P14_72232; ({ const Value t161594[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t161595 = K_72221; ({ const Value t161596[] = {G.WHITE15_2465, Value(0.6)}; invoke(t161595, NM(233), SITE(108192), t161596, uint32_t(2)); }); }), Value(false)}; invoke(t161593, NM(245), SITE(108193), t161594, uint32_t(3)); }); });
}
(void)({ const Value t161597 = P14_72232; ({ const Value t161598[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t161599 = T4_72223; ({ const Value t161600[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t161599, NM(240), SITE(108194), t161600, uint32_t(1)); }); })}; invoke(t161597, NM(481), SITE(108195), t161598, uint32_t(2)); }); });
(void)({ const Value t161601 = P14_72232; ({ const Value t161602[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t161603 = K_72221; ({ const Value t161604[] = {get(K_72221, NM(48), SITE(108196)), Value(0.8)}; invoke(t161603, NM(233), SITE(108197), t161604, uint32_t(2)); }); })}; invoke(t161601, NM(246), SITE(108198), t161602, uint32_t(2)); }); });
(void)({ const Value t161605 = P14_72232; ({ const Value t161606[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t161607 = T4_72223; ({ const Value t161608[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t161607, NM(240), SITE(108199), t161608, uint32_t(1)); }); })}; invoke(t161605, NM(481), SITE(108200), t161606, uint32_t(2)); }); });
(void)({ const Value t161609 = P14_72232; ({ const Value t161610[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t161611 = T4_72223; ({ const Value t161612[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t161611, NM(240), SITE(108201), t161612, uint32_t(1)); }); })}; invoke(t161609, NM(245), SITE(108202), t161610, uint32_t(2)); }); });
(void)({ const Value t161613 = P14_72232; ({ const Value t161614[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t161615 = K_72221; ({ const Value t161616[] = {({ const Value t161617 = K_72221; ({ const Value t161618[] = {({ const Value t161619 = get(K_72221, NM(171), SITE(108203)); ({ const Value t161620[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t161619, NM(267), SITE(108204), t161620, uint32_t(1)); }); }), get(get(K_72221, NM(171), SITE(108205)), NM(78), SITE(108206)), Value(0.2)}; invoke(t161617, NM(234), SITE(108207), t161618, uint32_t(3)); }); })}; invoke(t161615, NM(233), SITE(108208), t161616, uint32_t(1)); }); }), Value(false)}; invoke(t161613, NM(245), SITE(108209), t161614, uint32_t(3)); }); });
(void)({ const Value t161621 = P14_72232; ({ const Value t161622[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t161623 = K_72221; ({ const Value t161624[] = {get(K_72221, NM(48), SITE(108210)), Value(0.5)}; invoke(t161623, NM(233), SITE(108211), t161624, uint32_t(2)); }); }), Value(1.0)}; invoke(t161621, NM(246), SITE(108212), t161622, uint32_t(3)); }); });
(void)({ const Value t161625 = c2_72224; invoke(t161625, NM(38), SITE(108213), nullptr, uint32_t(0)); });
return undefined;
}
// bikesrow 83298
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K_72965 = c[0]; Value q2_72966 = c[1]; Value T4_72967 = c[2]; 
Value P14_72968 = ({ const Value t163936[] = {K_72965, T4_72967}; call(G.small6_2477, undefined, t163936, uint32_t(2)); });
{ double e_72969 = 0.0;
for (; (e_72969 < 6.0); (e_72969 = (e_72969 + 1.0))) {
(void)({ const Value t163938[] = {({ const Value t163939[] = {K_72965, ({ const Value t163940 = P14_72968; ({ const Value t163941[] = {Value(((-0.9) + (e_72969 * 0.92)))}; invoke(t163940, NM(83), SITE(109694), t163941, uint32_t(1)); }); }), ({ const Value t163942 = P14_72968; ({ const Value t163943[] = {Value(0.0)}; invoke(t163942, NM(241), SITE(109695), t163943, uint32_t(1)); }); }), get(P14_72968, NM(235), SITE(109696)), get(P14_72968, NM(239), SITE(109697))}; call(G.pen5_2238, undefined, t163939, uint32_t(5)); }), Value(std::fabs(num(({ Value t163944 = get(q2_72966, NM(110), SITE(109698)); add(t163944, Value((e_72969 * 2.0))); })))), get(T4_72967, NM(161), SITE(109699))}; call(G.rear_2295, undefined, t163938, uint32_t(3)); });
} }
(void)({ const Value t163945 = P14_72968; ({ const Value t163946[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t163947 = T4_72967; ({ const Value t163948[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t163947, NM(161), SITE(109700), t163948, uint32_t(1)); }); })}; invoke(t163945, NM(82), SITE(109701), t163946, uint32_t(5)); }); });
(void)({ const Value t163949 = P14_72968; ({ const Value t163950[] = {TX(8329), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t163951 = K_72965; ({ const Value t163952[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t163951, NM(233), SITE(109702), t163952, uint32_t(1)); }); })}; invoke(t163949, NM(37), SITE(109703), t163950, uint32_t(5)); }); });
return undefined;
}
// function 84714
Value w11984(const Call& c) { (void)c;     Value __73431 = c[0]; Value e_73432 = c[1]; 
return listed({Value(((-36.0) + (num(e_73432) * 9.0))), Value(3.6)});
}
// function 86296
Value w12151(const Call& c) { (void)c;     Value q2_74431 = c[0]; 
return Value((!equal(element(q2_74431, 0.0), TX(8397)) && !equal(element(q2_74431, 0.0), TX(1021))));
}
// species 86693
Value w12173(const Call& c) { (void)c;     Value r_74453 = c[0]; 
return (less(r_74453, Value(0.74), 0) ? listed({TX(8366), Value(13.0), Value(26.0)}) : (less(r_74453, Value(0.88), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : listed({TX(8396), Value(1.2), Value(2.2)})));
}
// stack 87843
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74828 = c[0]; Value w_74829 = c[1]; Value h4_74830 = c[2]; Value sd_74831 = c[3]; 
double n3_74832 = Jmax(2.0, Jround((num(h4_74830) / 10.0))); double hh_74833 = (num(h4_74830) / n3_74832);
{ Box* i_74834 = box(Value(0.0));
for (bool t168843 = false;; t168843 = true) { if (t168843) { i_74834 = box(i_74834->v); (i_74834->v = Value((num(i_74834->v) + 1.0)));
 } if (!less(i_74834->v, Value(n3_74832), 0)) break;
{
double W8_74836 = (num(w_74829) * (0.66 + (0.3 * num(f12279(1.0, sd_74831, i_74834))))); double x_74837 = ({ double t168844 = (num(w_74829) - W8_74836); (t168844 * (num(f12279(2.0, sd_74831, i_74834)) - 0.5)); }); Value q2_74838 = ({ Value t168845 = listed({element(G.STONE3_2687, 0.0), element(G.STONE3_2687, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2687, 4.0)}); element(t168845, double(i32((num(f12279(3.0, sd_74831, i_74834)) * 5.0)) | i32(0.0))); });
(void)({ const Value t168846 = B12_74828; ({ const Value t168847[] = {Value((x_74837 - (W8_74836 / 2.0))), Value((num(i_74834->v) * hh_74833)), Value(W8_74836), Value((hh_74833 - 0.7)), q2_74838}; invoke(t168846, NM(82), SITE(112477), t168847, uint32_t(5)); }); });
(void)({ const Value t168848 = B12_74828; ({ const Value t168849[] = {Value(((x_74837 - (W8_74836 / 2.0)) + 0.7)), Value(((x_74837 + (W8_74836 / 2.0)) - 0.7)), Value(((num(i_74834->v) * hh_74833) + 0.8)), Value(((num(add(i_74834->v, Value(1.0))) * hh_74833) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_74831, i_74834->v), Value(0.66)}; invoke(t168848, NM(1605), SITE(112478), t168849, uint32_t(10)); }); });
if (less(f12279(4.0, sd_74831, i_74834), Value(0.7), 0)) {
(void)({ const Value t168850 = B12_74828; ({ const Value t168851[] = {Value((x_74837 - (W8_74836 / 2.0))), Value(((num(add(i_74834->v, Value(1.0))) * hh_74833) - 0.8)), Value((W8_74836 * (0.4 + (0.6 * num(f12279(5.0, sd_74831, i_74834)))))), Value(1.5), add(sd_74831, i_74834->v)}; invoke(t168850, NM(71), SITE(112479), t168851, uint32_t(5)); }); });
}
if (less(f12279(6.0, sd_74831, i_74834), Value(0.3), 0)) {
(void)({ const Value t168852 = B12_74828; ({ const Value t168853[] = {Value((x_74837 + (W8_74836 * 0.2))), Value(((num(i_74834->v) * hh_74833) + 1.0)), Value((W8_74836 * 0.2)), Value((hh_74833 - 3.0)), ({ const Value t168854 = B12_74828; ({ const Value t168855[] = {G.ROSE_2682, Value(0.5), Value(0.3)}; invoke(t168854, NM(101), SITE(112480), t168855, uint32_t(3)); }); }), Value(0.0)}; invoke(t168852, NM(82), SITE(112481), t168853, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t168856[] = {B12_74828, Value((num(w_74829) * 0.5)), h4_74830, sd_74831}; call(G.roofing_2696, undefined, t168856, uint32_t(4)); });
return undefined;
}
// tiles2 88055
Value w12305(const Call& c) { (void)c;     Value B12_74999 = c[0]; Value l_75000 = c[1]; Value q2_75001 = c[2]; 
(void)({ const Value t169154 = B12_74999; ({ const Value t169155[] = {l_75000, q2_75001, Value(0.5)}; invoke(t169154, NM(245), SITE(112601), t169155, uint32_t(3)); }); });
const Value t169156 = B12_74999; needObject(t169156); Value c2_75002 = get(t169156, NM(128), SITE(112602)); Value xs_75003 = ({ const Value t169157 = l_75000; ({ const Value t169158[] = {Value(function(w12306, "", 1, {}, 2))}; invoke(t169157, NM(16), SITE(112603), t169158, uint32_t(1)); }); }); Value ys_75004 = ({ const Value t169159 = l_75000; ({ const Value t169160[] = {Value(function(w12307, "", 1, {}, 2))}; invoke(t169159, NM(16), SITE(112604), t169160, uint32_t(1)); }); }); double x02_75005 = num(({ const Value t169161 = global(NM(14), SITE(112605)); ({ Arr* t169162 = array(1); spread(t169162, xs_75003); const Value t169162r = invoke(t169161, NM(287), SITE(112606), t169162->a, uint32_t(t169162->n)); keep(t169162); t169162r; }); })); double x12_75006 = num(({ const Value t169163 = global(NM(14), SITE(112607)); ({ Arr* t169164 = array(1); spread(t169164, xs_75003); const Value t169164r = invoke(t169163, NM(288), SITE(112608), t169164->a, uint32_t(t169164->n)); keep(t169164); t169164r; }); })); double y02_75007 = num(({ const Value t169165 = global(NM(14), SITE(112609)); ({ Arr* t169166 = array(1); spread(t169166, ys_75004); const Value t169166r = invoke(t169165, NM(287), SITE(112610), t169166->a, uint32_t(t169166->n)); keep(t169166); t169166r; }); })); double y12_75008 = num(({ const Value t169167 = global(NM(14), SITE(112611)); ({ Arr* t169168 = array(1); spread(t169168, ys_75004); const Value t169168r = invoke(t169167, NM(288), SITE(112612), t169168->a, uint32_t(t169168->n)); keep(t169168); t169168r; }); }));
(void)({ const Value t169169 = c2_75002; invoke(t169169, NM(31), SITE(112613), nullptr, uint32_t(0)); });
(void)({ const Value t169170 = B12_74999; ({ const Value t169171[] = {l_75000}; invoke(t169170, NM(244), SITE(112614), t169171, uint32_t(1)); }); });
(void)({ const Value t169172 = c2_75002; invoke(t169172, NM(164), SITE(112615), nullptr, uint32_t(0)); });
(void)({ const Value t169173 = c2_75002; invoke(t169173, NM(290), SITE(112616), nullptr, uint32_t(0)); });
{ double y_75011 = (y02_75007 + 0.34);
for (; (y_75011 < y12_75008); (void)(y_75011 = (y_75011 + 0.34))) {
(void)({ const Value t169175 = B12_74999; ({ const Value t169176[] = {listed({listed({Value(x02_75005), Value(y_75011)}), listed({Value(x12_75006), Value(y_75011)})}), null, Value(0.0), Value(0.22)}; invoke(t169175, NM(48), SITE(112617), t169176, uint32_t(4)); }); });
} }
(void)({ const Value t169177 = c2_75002; invoke(t169177, NM(38), SITE(112618), nullptr, uint32_t(0)); });
return undefined;
}
// pumps 91119
Value w12490(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75677 = c[0]; Value w_75678 = c[1]; Value h4_75679 = c[2]; Value sd_75680 = c[3]; 
(void)({ const Value t170641[] = {B12_75677, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170641, uint32_t(3)); });
(void)({ const Value t170642 = B12_75677; ({ const Value t170643[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t170644 = B12_75677; ({ const Value t170645[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t170644, NM(101), SITE(113479), t170645, uint32_t(3)); }); }), Value(0.7)}; invoke(t170642, NM(82), SITE(113480), t170643, uint32_t(6)); }); });
for (Walk t170646(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t170646.next();) { Value x_75681 = t170646.now();
{
(void)({ const Value t170647 = B12_75677; ({ const Value t170648[] = {listed({listed({Value((num(x_75681) - 1.2)), Value(1.5)}), listed({Value((num(x_75681) - 1.2)), Value(2.6)}), listed({Value((num(x_75681) - 1.2)), Value(3.4), x_75681, Value(3.4)}), listed({add(x_75681, Value(1.2)), Value(3.4), add(x_75681, Value(1.2)), Value(2.6)}), listed({add(x_75681, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t170647, NM(245), SITE(113481), t170648, uint32_t(3)); }); });
(void)({ const Value t170649 = B12_75677; ({ const Value t170650[] = {x_75681, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t170649, NM(231), SITE(113482), t170650, uint32_t(5)); }); });
(void)({ const Value t170651 = B12_75677; ({ const Value t170652[] = {x_75681, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t170651, NM(231), SITE(113483), t170652, uint32_t(4)); }); });
(void)({ const Value t170653 = B12_75677; ({ const Value t170654[] = {listed({listed({x_75681, Value(3.4)}), listed({x_75681, Value(4.3)}), listed({add(x_75681, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t170653, NM(48), SITE(113484), t170654, uint32_t(3)); }); });
}
}
for (Walk t170655(listed({Value((-1.7)), Value(1.7)})); t170655.next();) { Value x_75682 = t170655.now();
(void)({ const Value t170656 = B12_75677; ({ const Value t170657[] = {listed({listed({x_75682, Value(1.5)}), listed({x_75682, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t170656, NM(48), SITE(113485), t170657, uint32_t(3)); }); });
}
(void)({ const Value t170658 = B12_75677; ({ const Value t170659[] = {TX(8514), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t170658, NM(37), SITE(113486), t170659, uint32_t(5)); }); });
(void)({ const Value t170660[] = {B12_75677, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2822, undefined, t170660, uint32_t(4)); });
(void)({ const Value t170661[] = {B12_75677, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170661, uint32_t(2)); });
(void)({ sd_75680; undefined; });
return undefined;
}
// open 92239
Value w12558(const Call& c) { Globals& G = *now_; (void)c;     Value K_76058 = c[0]; Value i_76059 = c[1]; Value B12_76060 = c[2]; Value T4_76061 = c[3]; Value P14_76062 = c[4]; Value mat5_76063 = c[5]; 
const Value t171702 = K_76058; needObject(t171702); Value L3_76064 = get(t171702, NM(171), SITE(114092)); Value sd_76065 = ({ const Value t171703 = get(i_76059, NM(106), SITE(114093)); truthy(t171703) ? t171703 : Value(1.0); }); bool dome3_76066 = less(({ const Value t171704[] = {sd_76065, Value(8811.0)}; call(G.hash_224, undefined, t171704, uint32_t(2)); }), Value(0.5), 0); Value hull6_76067 = ({ const Value t171705[] = {i_76059, G.HULL3_2859, Value(1.0)}; call(G.pickOf_2863, undefined, t171705, uint32_t(3)); });
(void)({ const Value t171706 = P14_76062; ({ const Value t171707[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t171708[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_76063, undefined, t171708, uint32_t(1)); })}; invoke(t171706, NM(481), SITE(114094), t171707, uint32_t(2)); }); });
(void)({ const Value t171709 = P14_76062; ({ const Value t171710[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t171709, NM(246), SITE(114095), t171710, uint32_t(3)); }); });
if (dome3_76066) {
{
(void)({ const Value t171711 = get(K_76058, NM(128), SITE(114096)); invoke(t171711, NM(31), SITE(114097), nullptr, uint32_t(0)); });
(void)({ const Value t171712 = get(K_76058, NM(128), SITE(114098)); invoke(t171712, NM(159), SITE(114099), nullptr, uint32_t(0)); });
(void)({ const Value t171713 = get(K_76058, NM(128), SITE(114100)); ({ const Value t171714[] = {({ const Value t171715 = P14_76062; ({ const Value t171716[] = {Value((-30.0))}; invoke(t171715, NM(83), SITE(114101), t171716, uint32_t(1)); }); }), ({ const Value t171717 = P14_76062; ({ const Value t171718[] = {Value(30.0)}; invoke(t171717, NM(241), SITE(114102), t171718, uint32_t(1)); }); }), Value((60.0 * num(get(P14_76062, NM(235), SITE(114103))))), Value(({ Value t171723 = ({ const Value t171719 = P14_76062; ({ const Value t171720[] = {Value(6.5)}; invoke(t171719, NM(241), SITE(114104), t171720, uint32_t(1)); }); }); (num(t171723) - num(({ const Value t171721 = P14_76062; ({ const Value t171722[] = {Value(30.0)}; invoke(t171721, NM(241), SITE(114105), t171722, uint32_t(1)); }); }))); }))}; invoke(t171713, NM(214), SITE(114106), t171714, uint32_t(4)); }); });
(void)({ const Value t171724 = get(K_76058, NM(128), SITE(114107)); invoke(t171724, NM(290), SITE(114108), nullptr, uint32_t(0)); });
(void)({ const Value t171725 = get(K_76058, NM(128), SITE(114109)); ({ const Value t171726[] = {Value(0.0), Value(((-5.2) * num(get(P14_76062, NM(235), SITE(114110)))))}; invoke(t171725, NM(180), SITE(114111), t171726, uint32_t(2)); }); });
(void)f3347(K_76058, P14_76062, Value((-2.4)), Value(4.6), made(SHAPE(518), {mat5_76063, sd_76065, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t171727 = get(K_76058, NM(128), SITE(114112)); invoke(t171727, NM(38), SITE(114113), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t171728 = P14_76062; ({ const Value t171729[] = {f3353(P14_76062, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t171728, NM(246), SITE(114114), t171729, uint32_t(3)); }); });
(void)f3351(K_76058, P14_76062, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t171730[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_76063, undefined, t171730, uint32_t(1)); }), undefined);
(void)({ const Value t171731 = P14_76062; ({ const Value t171732[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t171733[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_76063, undefined, t171733, uint32_t(1)); })}; invoke(t171731, NM(82), SITE(114115), t171732, uint32_t(5)); }); });
(void)({ const Value t171734 = P14_76062; ({ const Value t171735[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t171734, NM(246), SITE(114116), t171735, uint32_t(1)); }); });
}
}
(void)({ const Value t171736 = P14_76062; ({ const Value t171737[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t171738[] = {hull6_76067}; call(mat5_76063, undefined, t171738, uint32_t(1)); })}; invoke(t171736, NM(481), SITE(114117), t171737, uint32_t(2)); }); });
for (Walk t171739(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t171739.next();) { Value x_76068 = t171739.now();
(void)({ const Value t171740 = P14_76062; ({ const Value t171741[] = {x_76068, Value(0.0), Value(0.3), Value(((less(x_76068, Value((-9.0)), 1) && less(x_76068, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t171742[] = {({ const Value t171743 = hull6_76067; ({ const Value t171744[] = {Value(function(w12559, "", 1, {}, 2))}; invoke(t171743, NM(16), SITE(114118), t171744, uint32_t(1)); }); })}; call(mat5_76063, undefined, t171742, uint32_t(1)); })}; invoke(t171740, NM(82), SITE(114119), t171741, uint32_t(5)); }); });
}
(void)({ const Value t171745 = P14_76062; ({ const Value t171746[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t171745, NM(246), SITE(114120), t171746, uint32_t(3)); }); });
(void)({ const Value t171747 = P14_76062; ({ const Value t171748[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t171749[] = {get(T4_76061, NM(867), SITE(114121))}; call(mat5_76063, undefined, t171749, uint32_t(1)); })}; invoke(t171747, NM(82), SITE(114122), t171748, uint32_t(5)); }); });
(void)({ const Value t171750 = P14_76062; ({ const Value t171751[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t171752[] = {get(T4_76061, NM(867), SITE(114123))}; call(mat5_76063, undefined, t171752, uint32_t(1)); })}; invoke(t171750, NM(82), SITE(114124), t171751, uint32_t(5)); }); });
(void)({ const Value t171753 = T4_76061; ({ const Value t171754[] = {B12_76060}; invoke(t171753, NM(419), SITE(114125), t171754, uint32_t(1)); }); });
(void)({ const Value t171755 = P14_76062; ({ const Value t171756[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t171757[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76063, undefined, t171757, uint32_t(1)); })}; invoke(t171755, NM(82), SITE(114126), t171756, uint32_t(5)); }); });
(void)({ const Value t171758 = P14_76062; ({ const Value t171759[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t171760[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76063, undefined, t171760, uint32_t(1)); })}; invoke(t171758, NM(82), SITE(114127), t171759, uint32_t(5)); }); });
(void)({ const Value t171761 = P14_76062; ({ const Value t171762[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t171763[] = {get(T4_76061, NM(867), SITE(114128))}; call(mat5_76063, undefined, t171763, uint32_t(1)); })}; invoke(t171761, NM(481), SITE(114129), t171762, uint32_t(2)); }); });
(void)({ const Value t171764 = P14_76062; ({ const Value t171765[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t171766[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_76063, undefined, t171766, uint32_t(1)); }), Value(2.0)}; invoke(t171764, NM(246), SITE(114130), t171765, uint32_t(3)); }); });
{
Value R3_76070 = ({ Value t171768; t171768 = ({ const Value t171769 = get(T4_76061, NM(790), SITE(114131)); if (t171769.none()) goto L171767; get(t171769, NM(419), SITE(114132)); }); L171767: t171768; }); Value busy3_76071 = ({ const Value t171774 = R3_76070; !truthy(t171774) ? t171774 : ({ const Value t171773 = ({ Value t171771; t171771 = ({ const Value t171772 = get(R3_76070, NM(874), SITE(114133)); if (t171772.none()) goto L171770; lengthOf(t171772, SITE(114134)); }); L171770: t171771; }); truthy(t171773) ? t171773 : Value(less(get(R3_76070, NM(371), SITE(114135)), Value(0.02), 1)); }); }); Value q2_76072 = (truthy(busy3_76071) ? G.AMBER2_2856 : G.MINT_2857);
for (Walk t171775(listed({Value(0.55), Value(1.75)})); t171775.next();) { Value x_76073 = t171775.now();
{
(void)({ const Value t171776 = P14_76062; ({ const Value t171777[] = {x_76073, Value(3.1), Value(0.13), ({ const Value t171778 = K_76058; ({ const Value t171779[] = {q2_76072}; invoke(t171778, NM(233), SITE(114136), t171779, uint32_t(1)); }); })}; invoke(t171776, NM(231), SITE(114137), t171777, uint32_t(4)); }); });
(void)({ const Value t171780[] = {K_76058, ({ const Value t171781 = P14_76062; ({ const Value t171782[] = {x_76073}; invoke(t171781, NM(83), SITE(114138), t171782, uint32_t(1)); }); }), ({ const Value t171783 = P14_76062; ({ const Value t171784[] = {Value(3.1)}; invoke(t171783, NM(241), SITE(114139), t171784, uint32_t(1)); }); }), Value((0.9 * num(get(P14_76062, NM(235), SITE(114140))))), q2_76072, Value((0.2 + (0.4 * num(get(L3_76064, NM(203), SITE(114141))))))}; call(G.glow2_2239, undefined, t171780, uint32_t(6)); });
}
}
}
(void)({ const Value t171785 = P14_76062; ({ const Value t171786[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t171787[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_76063, undefined, t171787, uint32_t(1)); })}; invoke(t171785, NM(82), SITE(114142), t171786, uint32_t(5)); }); });
(void)({ const Value t171788 = P14_76062; ({ const Value t171789[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t171790[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_76063, undefined, t171790, uint32_t(1)); })}; invoke(t171788, NM(82), SITE(114143), t171789, uint32_t(5)); }); });
(void)({ const Value t171791[] = {({ Obj* t171792 = object(2); copyInto(t171792, K_76058); t171792->put(NM(171), ({ const Value t171793[] = {L3_76064, Value(0.55)}; call(G.bright2_2861, undefined, t171793, uint32_t(2)); })); Value{t171792}; }), P14_76062, ({ const Value t171794[] = {i_76059, get(G.NAMES7_2864, NM(371), SITE(114144))}; call(G.pickOf_2863, undefined, t171794, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t171795[] = {i_76059, listed({G.CYAN_2855, G.AMBER2_2856, G.MINT_2857}), Value(2.0)}; call(G.pickOf_2863, undefined, t171795, uint32_t(3)); })}; call(G.neonText2_2241, undefined, t171791, uint32_t(7)); });
(void)({ const Value t171796 = P14_76062; ({ const Value t171797[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t171798[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_76063, undefined, t171798, uint32_t(1)); })}; invoke(t171796, NM(82), SITE(114145), t171797, uint32_t(5)); }); });
(void)({ const Value t171799 = P14_76062; ({ const Value t171800[] = {TX(8531), Value(6.1), Value(3.83), Value(0.38), ({ const Value t171801 = K_76058; ({ const Value t171802[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t171801, NM(233), SITE(114146), t171802, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t171799, NM(37), SITE(114147), t171800, uint32_t(7)); }); });
(void)({ const Value t171803 = P14_76062; ({ const Value t171804[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t171805[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_76063, undefined, t171805, uint32_t(1)); })}; invoke(t171803, NM(82), SITE(114148), t171804, uint32_t(5)); }); });
for (Walk t171806(listed({Value((-17.5)), Value((-10.8))})); t171806.next();) { Value x_76074 = t171806.now();
(void)({ const Value t171807 = P14_76062; ({ const Value t171808[] = {x_76074, Value(0.0), Value(0.16), Value(5.6), ({ const Value t171809[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76063, undefined, t171809, uint32_t(1)); })}; invoke(t171807, NM(82), SITE(114149), t171808, uint32_t(5)); }); });
}
for (Walk t171810(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8532)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8533)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8534)})})); t171810.next();) { const Value t171811 = listOf(t171810.now()); Value x_76075 = element(t171811, 0.0); Value q2_76076 = element(t171811, 1.0); Value t_76077 = element(t171811, 2.0);
{
(void)({ const Value t171812 = P14_76062; ({ const Value t171813[] = {listed({listed({Value((num(x_76075) - 0.9)), Value(0.3)}), listed({Value((num(x_76075) - 0.9)), Value(3.6)}), listed({Value((num(x_76075) - 0.9)), Value(4.5), x_76075, Value(4.5)}), listed({add(x_76075, Value(0.9)), Value(4.5), add(x_76075, Value(0.9)), Value(3.6)}), listed({add(x_76075, Value(0.9)), Value(0.3)})}), ({ const Value t171814[] = {q2_76076}; call(mat5_76063, undefined, t171814, uint32_t(1)); })}; invoke(t171812, NM(481), SITE(114150), t171813, uint32_t(2)); }); });
(void)({ const Value t171815 = P14_76062; ({ const Value t171816[] = {listed({listed({listed({Value((num(x_76075) - 0.9)), Value(1.2)}), listed({add(x_76075, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_76075) - 0.9)), Value(3.2)}), listed({add(x_76075, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t171815, NM(246), SITE(114151), t171816, uint32_t(3)); }); });
(void)({ const Value t171817 = P14_76062; ({ const Value t171818[] = {t_76077, x_76075, Value(1.9), Value(0.7), get(T4_76061, NM(239), SITE(114152))}; invoke(t171817, NM(37), SITE(114153), t171818, uint32_t(5)); }); });
}
}
(void)({ const Value t171819 = P14_76062; ({ const Value t171820[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t171821[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_76063, undefined, t171821, uint32_t(1)); }), Value(3.0)}; invoke(t171819, NM(246), SITE(114154), t171820, uint32_t(3)); }); });
{ double e_76078 = 0.0;
for (; (e_76078 < 5.0); (e_76078 = (e_76078 + 1.0))) {
(void)({ const Value t171823 = P14_76062; ({ const Value t171824[] = {Value((11.2 + (e_76078 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t171825[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_76063, undefined, t171825, uint32_t(1)); })}; invoke(t171823, NM(82), SITE(114155), t171824, uint32_t(5)); }); });
} }
(void)({ const Value t171826 = P14_76062; ({ const Value t171827[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t171826, NM(246), SITE(114156), t171827, uint32_t(3)); }); });
for (Walk t171828(listed({Value(11.6), Value(16.6)})); t171828.next();) { Value x_76079 = t171828.now();
(void)({ const Value t171829 = P14_76062; ({ const Value t171830[] = {x_76079, Value(0.0), Value(0.16), Value(0.5), ({ const Value t171831[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_76063, undefined, t171831, uint32_t(1)); })}; invoke(t171829, NM(82), SITE(114157), t171830, uint32_t(5)); }); });
}
(void)({ const Value t171832[] = {K_76058, P14_76062, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_2854, Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t171832, uint32_t(6)); });
return undefined;
}
// glass 92426
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K_76158 = c[0]; Value i_76159 = c[1]; Value B12_76160 = c[2]; Value T4_76161 = c[3]; Value P14_76162 = c[4]; Value mat5_76163 = c[5]; Value F6_76164 = c[6]; 
const Value t172152 = K_76158; needObject(t172152); Value c2_76165 = get(t172152, NM(128), SITE(114320)); Value L3_76166 = get(t172152, NM(171), SITE(114321)); Value H6_76167 = Value(function(w12570, "H6", 1, {}, 2)); double n3_76168 = 14.0;
for (Walk t172153(listed({Value((-11.9)), Value(11.9)})); t172153.next();) { Value a2_76172 = t172153.now();
{
double y_76173 = (f12570(Value((num(a2_76172) / 14.0))) - 0.1);
(void)({ const Value t172154 = P14_76162; ({ const Value t172155[] = {listed({listed({Value((num(a2_76172) - 0.2)), Value(0.0)}), listed({Value((num(a2_76172) - 0.16)), Value((y_76173 - 1.6))}), listed({Value((num(a2_76172) - 0.3)), Value((y_76173 - 0.5)), Value((num(a2_76172) - 1.9)), Value(y_76173)}), listed({add(a2_76172, Value(1.9)), Value(y_76173)}), listed({add(a2_76172, Value(0.3)), Value((y_76173 - 0.5)), add(a2_76172, Value(0.16)), Value((y_76173 - 1.6))}), listed({add(a2_76172, Value(0.2)), Value(0.0)})}), ({ const Value t172156[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_76163, undefined, t172156, uint32_t(1)); })}; invoke(t172154, NM(481), SITE(114322), t172155, uint32_t(2)); }); });
}
}
(void)({ const Value t172157 = c2_76165; invoke(t172157, NM(159), SITE(114323), nullptr, uint32_t(0)); });
{ double e_76174 = 0.0;
for (; (e_76174 <= n3_76168); (e_76174 = (e_76174 + 1.0))) {
(void)({ const Value t172159 = c2_76165; ({ const Value t172160[] = {({ const Value t172161 = B12_76160; ({ const Value t172162[] = {Value(((((e_76174 / n3_76168) * 2.0) - 1.0) * 14.0))}; invoke(t172161, NM(83), SITE(114324), t172162, uint32_t(1)); }); }), ({ const Value t172163 = B12_76160; ({ const Value t172164[] = {Value(f12570(Value((((e_76174 / n3_76168) * 2.0) - 1.0))))}; invoke(t172163, NM(241), SITE(114325), t172164, uint32_t(1)); }); })}; invoke(t172159, NM(165), SITE(114326), t172160, uint32_t(2)); }); });
} }
{ double e_76175 = n3_76168;
for (; (e_76175 >= 0.0); (e_76175 = (e_76175 - 1.0))) {
(void)({ const Value t172166 = c2_76165; ({ const Value t172167[] = {({ const Value t172168 = F6_76164; ({ const Value t172169[] = {Value(((((e_76175 / n3_76168) * 2.0) - 1.0) * 14.0))}; invoke(t172168, NM(83), SITE(114327), t172169, uint32_t(1)); }); }), ({ const Value t172170 = F6_76164; ({ const Value t172171[] = {Value(f12570(Value((((e_76175 / n3_76168) * 2.0) - 1.0))))}; invoke(t172170, NM(241), SITE(114328), t172171, uint32_t(1)); }); })}; invoke(t172166, NM(165), SITE(114329), t172167, uint32_t(2)); }); });
} }
(void)({ const Value t172172 = c2_76165; invoke(t172172, NM(164), SITE(114330), nullptr, uint32_t(0)); });
(void)({ const Value t172179 = ({ const Value t172173 = K_76158; ({ const Value t172174[] = {({ const Value t172175 = K_76158; ({ const Value t172176[] = {({ const Value t172177 = T4_76161; ({ const Value t172178[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t172177, NM(633), SITE(114331), t172178, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_76166, NM(203), SITE(114332)))))}; invoke(t172175, NM(234), SITE(114333), t172176, uint32_t(3)); }); }), Value(0.62)}; invoke(t172173, NM(233), SITE(114334), t172174, uint32_t(2)); }); }); set(c2_76165, NM(25), t172179, SITE(114335)); t172179; });
(void)({ const Value t172180 = c2_76165; invoke(t172180, NM(161), SITE(114336), nullptr, uint32_t(0)); });
(void)({ const Value t172182 = ({ const Value t172181[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_76163, undefined, t172181, uint32_t(1)); }); set(c2_76165, NM(158), t172182, SITE(114337)); t172182; });
(void)({ const double t172183 = Jmax(1.0, (0.1 * num(get(P14_76162, NM(235), SITE(114338))))); set(c2_76165, NM(162), Value(t172183), SITE(114339)); t172183; });
(void)({ const Value t172184 = c2_76165; invoke(t172184, NM(159), SITE(114340), nullptr, uint32_t(0)); });
{ double e_76176 = 0.0;
for (; (e_76176 <= n3_76168); (e_76176 = (e_76176 + 1.0))) {
{
double u_76177 = (((e_76176 / n3_76168) * 2.0) - 1.0);
(void)({ const Value t172186 = c2_76165; ({ const Value t172187[] = {({ const Value t172188 = B12_76160; ({ const Value t172189[] = {Value((u_76177 * 14.0))}; invoke(t172188, NM(83), SITE(114341), t172189, uint32_t(1)); }); }), ({ const Value t172190 = B12_76160; ({ const Value t172191[] = {Value(f12570(Value(u_76177)))}; invoke(t172190, NM(241), SITE(114342), t172191, uint32_t(1)); }); })}; invoke(t172186, NM(166), SITE(114343), t172187, uint32_t(2)); }); });
(void)({ const Value t172192 = c2_76165; ({ const Value t172193[] = {({ const Value t172194 = F6_76164; ({ const Value t172195[] = {Value((u_76177 * 14.0))}; invoke(t172194, NM(83), SITE(114344), t172195, uint32_t(1)); }); }), ({ const Value t172196 = F6_76164; ({ const Value t172197[] = {Value(f12570(Value(u_76177)))}; invoke(t172196, NM(241), SITE(114345), t172197, uint32_t(1)); }); })}; invoke(t172192, NM(165), SITE(114346), t172193, uint32_t(2)); }); });
}
} }
(void)({ const Value t172198 = c2_76165; invoke(t172198, NM(163), SITE(114347), nullptr, uint32_t(0)); });
Value top2_76169 = Value(array()); Value low9_76170 = Value(array());
{ double e_76178 = 0.0;
for (; (e_76178 <= n3_76168); (e_76178 = (e_76178 + 1.0))) {
{
double u_76179 = (((e_76178 / n3_76168) * 2.0) - 1.0);
(void)({ const Value t172200 = top2_76169; ({ const Value t172201[] = {listed({Value((u_76179 * 14.4)), Value((f12570(Value(u_76179)) + 0.5))})}; invoke(t172200, NM(2), SITE(114348), t172201, uint32_t(1)); }); });
(void)({ const Value t172202 = low9_76170; ({ const Value t172203[] = {listed({Value((u_76179 * 14.4)), Value((f12570(Value(u_76179)) - 0.06))})}; invoke(t172202, NM(974), SITE(114349), t172203, uint32_t(1)); }); });
}
} }
{ double e_76180 = 0.0;
for (; (e_76180 < n3_76168); (e_76180 = (e_76180 + 1.0))) {
{
double u_76181 = ((((e_76180 + 0.5) / n3_76168) * 2.0) - 1.0);
(void)({ const Value t172205[] = {K_76158, P14_76162, Value(((u_76181 * 14.4) - 1.0)), Value(((u_76181 * 14.4) + 1.0)), Value((f12570(Value(u_76181)) + 0.4)), Value(0.5), ({ double t172207 = e_76180; add(Value(t172207), ({ const Value t172206 = get(i_76159, NM(106), SITE(114350)); truthy(t172206) ? t172206 : Value(1.0); })); }), mat5_76163, Value(4.0)}; call(G.leaves_2867, undefined, t172205, uint32_t(9)); });
}
} }
(void)({ const Value t172208 = P14_76162; ({ const Value t172209[] = {({ Arr* t172210 = array(2); spread(t172210, top2_76169); spread(t172210, low9_76170); Value{t172210}; }), ({ const Value t172211[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_76163, undefined, t172211, uint32_t(1)); })}; invoke(t172208, NM(245), SITE(114351), t172209, uint32_t(2)); }); });
(void)({ const Value t172212[] = {K_76158, B12_76160, H6_76167, Value(14.0), G.WARM19_2853}; call(G.lampsUnder_2871, undefined, t172212, uint32_t(5)); });
return undefined;
}
// function 93410
Value w12643(const Call& c) { (void)c;   const Value q2_76575 = c.fn->held_()[0]; const Value K_76574 = c.fn->held_()[1];  Value X_76576 = c[0]; 
return (less(get(q2_76575, NM(108), SITE(114936)), Value(52.0), 0) ? ({ const Value t173149 = get(K_76574, NM(119), SITE(114931)); ({ const Value t173150[] = {X_76576}; invoke(t173149, NM(40), SITE(114932), t173150, uint32_t(1)); }); }) : ({ const Value t173151 = get(K_76574, NM(78), SITE(114933)); ({ const Value t173152[] = {X_76576, get(q2_76575, NM(108), SITE(114934))}; invoke(t173151, NM(53), SITE(114935), t173152, uint32_t(2)); }); }));
}
// drill 93464
Value w12647(const Call& c) { Globals& G = *now_; (void)c;     Value K_76613 = c[0]; Value q2_76614 = c[1]; Value T4_76615 = c[2]; 
Value P14_76616 = ({ const Value t173253[] = {K_76613, T4_76615}; call(G.small8_2898, undefined, t173253, uint32_t(2)); }); Value f3_76617 = get(T4_76615, NM(161), SITE(115013)); double a2_76618 = (num(get(K_76613, NM(123), SITE(115014))) * 6.0);
(void)({ const Value t173254 = T4_76615; ({ const Value t173255[] = {get(T4_76615, NM(7), SITE(115015)), get(T4_76615, NM(8), SITE(115016)), Value(3.0)}; invoke(t173254, NM(315), SITE(115017), t173255, uint32_t(3)); }); });
(void)({ const Value t173256 = P14_76616; ({ const Value t173257[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t173256, NM(246), SITE(115018), t173257, uint32_t(3)); }); });
(void)({ const Value t173258 = P14_76616; ({ const Value t173259[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t173258, NM(246), SITE(115019), t173259, uint32_t(3)); }); });
(void)({ const Value t173260 = P14_76616; ({ const Value t173261[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_76613, NM(123), SITE(115020))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t173262[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_76617, undefined, t173262, uint32_t(1)); })}; invoke(t173260, NM(82), SITE(115021), t173261, uint32_t(5)); }); });
(void)({ const Value t173263 = P14_76616; ({ const Value t173264[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_76618))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_76618))), Value(1.3)})})}), null, Value(1.2)}; invoke(t173263, NM(246), SITE(115022), t173264, uint32_t(3)); }); });
(void)({ const Value t173265 = P14_76616; ({ const Value t173266[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t173267[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_76617, undefined, t173267, uint32_t(1)); })}; invoke(t173265, NM(481), SITE(115023), t173266, uint32_t(2)); }); });
(void)({ const Value t173268[] = {K_76613, Value((num(get(q2_76614, NM(77), SITE(115024))) - 3.2)), get(q2_76614, NM(108), SITE(115025)), made(SHAPE(1877), {Value(1.0), TX(625), element(G.HUE2_2906, 2.0)})}; call(G.who_2907, undefined, t173268, uint32_t(4)); });
return undefined;
}
// season3 94302
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_77105 = c[0]; Value d_77106 = c[1]; 
double k_77107 = Jround((num(d_77106) * 2.0));
if ((!equal(get(G.season3_3002, NM(135), SITE(115410)), Value(k_77107)) || !equal(get(G.season3_3002, NM(183), SITE(115411)), leaf4_77105))) {
{
(void)({ const double t174118 = k_77107; set(G.season3_3002, NM(135), Value(t174118), SITE(115412)); t174118; });
(void)({ const Value t174119 = leaf4_77105; set(G.season3_3002, NM(183), t174119, SITE(115413)); t174119; });
Value l2_77109 = ({ Value t174122 = G.season3_3002; ({ const Value t174121 = ({ Obj* t174120 = object(1); copyInto(t174120, leaf4_77105); Value{t174120}; }); set(t174122, NM(167), t174121, SITE(115414)); t174121; }); }); Value spring2_77111 = ({ const Value t174123[] = {d_77106, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_2954, undefined, t174123, uint32_t(5)); });
for (Walk t174124(listed({TX(2293), TX(2260), TX(2246), TX(2356), TX(8544), TX(2313)})); t174124.next();) { Value n3_77115 = t174124.now();
(void)({ Value t174125 = listed({Value(152.0), Value(173.0), Value(108.0)}); f12751(n3_77115, t174125, Value((0.5 * num(spring2_77111))), l2_77109); });
}
(void)({ Value t174127 = listed({Value(155.0), Value(159.0), Value(98.0)}); f12751(TX(8545), t174127, Value((0.4 * num(({ const Value t174126[] = {d_77106, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_2954, undefined, t174126, uint32_t(5)); })))), l2_77109); });
(void)({ Value t174129 = listed({Value(150.0), Value(159.0), Value(98.0)}); f12751(TX(2261), t174129, Value((0.45 * num(({ const Value t174128[] = {d_77106, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_2954, undefined, t174128, uint32_t(5)); })))), l2_77109); });
(void)({ Value t174131 = listed({Value(186.0), Value(96.0), Value(60.0)}); f12751(TX(2313), t174131, Value((0.8 * num(({ const Value t174130[] = {d_77106, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_2954, undefined, t174130, uint32_t(5)); })))), l2_77109); });
(void)({ Value t174134 = listed({Value(238.0), Value(206.0), Value(212.0)}); f12751(TX(2313), t174134, ({ const Value t174132 = G.WHEN_2955; ({ const Value t174133[] = {d_77106}; invoke(t174132, NM(3057), SITE(115415), t174133, uint32_t(1)); }); }), l2_77109); });
(void)({ Value t174137 = listed({Value(204.0), Value(62.0), Value(38.0)}); f12751(TX(2293), t174137, Value((0.94 * num(({ const Value t174135 = G.WHEN_2955; ({ const Value t174136[] = {d_77106}; invoke(t174135, NM(3058), SITE(115416), t174136, uint32_t(1)); }); })))), l2_77109); });
(void)({ Value t174140 = listed({Value(186.0), Value(112.0), Value(56.0)}); f12751(TX(2260), t174140, ({ const Value t174138 = G.WHEN_2955; ({ const Value t174139[] = {d_77106}; invoke(t174138, NM(621), SITE(115417), t174139, uint32_t(1)); }); }), l2_77109); });
(void)({ Value t174143 = listed({Value(180.0), Value(122.0), Value(58.0)}); f12751(TX(8544), t174143, Value((0.9 * num(({ const Value t174141 = G.WHEN_2955; ({ const Value t174142[] = {d_77106}; invoke(t174141, NM(621), SITE(115418), t174142, uint32_t(1)); }); })))), l2_77109); });
(void)({ Value t174146 = listed({Value(230.0), Value(186.0), Value(52.0)}); f12751(TX(2246), t174146, ({ const Value t174144 = G.WHEN_2955; ({ const Value t174145[] = {d_77106}; invoke(t174144, NM(3059), SITE(115419), t174145, uint32_t(1)); }); }), l2_77109); });
(void)({ Value t174148 = listed({Value(196.0), Value(104.0), Value(50.0)}); f12751(TX(2356), t174148, Value((0.8 * num(({ const Value t174147[] = {d_77106, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_2954, undefined, t174147, uint32_t(5)); })))), l2_77109); });
(void)({ Value t174151 = listed({Value(212.0), Value(196.0), Value(154.0)}); f12751(TX(8546), t174151, ({ const Value t174149 = G.WHEN_2955; ({ const Value t174150[] = {d_77106}; invoke(t174149, NM(3060), SITE(115420), t174150, uint32_t(1)); }); }), l2_77109); });
(void)({ Value t174154 = listed({Value(176.0), Value(158.0), Value(112.0)}); f12751(TX(8546), t174154, ({ const Value t174152 = G.WHEN_2955; ({ const Value t174153[] = {d_77106}; invoke(t174152, NM(276), SITE(115421), t174153, uint32_t(1)); }); }), l2_77109); });
(void)({ Value t174156 = listed({Value(144.0), Value(168.0), Value(102.0)}); f12751(TX(91), t174156, Value((0.8 * num(({ const Value t174155[] = {d_77106, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_2954, undefined, t174155, uint32_t(5)); })))), l2_77109); });
(void)({ Value t174159 = listed({Value(206.0), Value(44.0), Value(40.0)}); f12751(TX(8547), t174159, ({ const Value t174157 = G.WHEN_2955; ({ const Value t174158[] = {d_77106}; invoke(t174157, NM(3061), SITE(115422), t174158, uint32_t(1)); }); }), l2_77109); });
(void)({ Value t174162 = listed({Value(112.0), Value(128.0), Value(190.0)}); f12751(TX(8548), t174162, Value((0.8 * num(({ const Value t174160 = G.WHEN_2955; ({ const Value t174161[] = {d_77106}; invoke(t174160, NM(3062), SITE(115423), t174161, uint32_t(1)); }); })))), l2_77109); });
for (Keys t174163(G.HELD_2995); t174163.next();) { Value n3_77116 = t174163.now();
{
bool off3_77117 = (equal(n3_77116, TX(2313)) ? (less(d_77106, Value(80.0), 0) || less(d_77106, Value(344.0), 1)) : (equal(n3_77116, TX(2293)) ? (less(d_77106, Value(90.0), 0) || less(d_77106, Value(353.0), 1)) : (equal(n3_77116, TX(2246)) ? (less(d_77106, Value(96.0), 0) || less(d_77106, Value(346.0), 1)) : (less(d_77106, Value(94.0), 0) || less(d_77106, Value(341.0), 1)))));
if (off3_77117) {
(void)({ const Value t174164 = G.BARE_3001; put(l2_77109, n3_77116, t174164); t174164; });
}
}
}
}
}
Value l_77108 = get(G.season3_3002, NM(167), SITE(115424));
if (truthy(G.POOL3_2996)) {
for (Keys t174165(G.HELD_2995); t174165.next();) { Value n3_77118 = t174165.now();
(void)({ Value t174169 = G.POOL3_2996; ({ const Value t174168 = ({ Value t174167 = element(G.HELD_2995, n3_77118); element(t174167, (({ Value t174166 = element(l_77108, n3_77118); equal(t174166, G.BARE_3001); }) ? 1.0 : 0.0)); }); put(t174169, n3_77118, t174168); t174168; }); });
}
}
return l_77108;
}
// snowOn2 94360
Value w12757(const Call& c) { Globals& G = *now_; (void)c;     Value d_77146 = c[0]; 
Value l_77147 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_77148 = 1.0;
for (; ({ double t174226 = i_77148; less(Value(t174226), lengthOf(l_77147, SITE(115452)), 0); }); (i_77148 = (i_77148 + 1.0))) {
if (less(d_77146, element(element(l_77147, i_77148), 0.0), 2)) {
return ({ const Value t174227[] = {element(element(l_77147, (i_77148 - 1.0)), 1.0), element(element(l_77147, i_77148), 1.0), Value(({ double t174229 = (num(d_77146) - num(element(element(l_77147, (i_77148 - 1.0)), 0.0))); (t174229 / ({ Value t174228 = element(element(l_77147, i_77148), 0.0); (num(t174228) - num(element(element(l_77147, (i_77148 - 1.0)), 0.0))); })); }))}; call(G.mix3_221, undefined, t174227, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// function 98138
Value w12944(const Call& c) { Globals& G = *now_; (void)c;     Value v_78357 = c[0]; 
return ({ const Value t177136 = ({ const Value t177134 = Value(Jround(num(({ const Value t177133[] = {v_78357, Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t177133, uint32_t(3)); })))); ({ const Value t177135[] = {Value(16.0)}; invoke(t177134, NM(986), SITE(116964), t177135, uint32_t(1)); }); }); ({ const Value t177137[] = {Value(2.0), TX(10)}; invoke(t177136, NM(987), SITE(116965), t177137, uint32_t(2)); }); });
}
// honestystall 98313
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value K_78471 = c[0]; Value q2_78472 = c[1]; Value T4_78473 = c[2]; 
Value P14_78474 = ({ const Value t177452[] = {K_78471, T4_78473}; call(G.at7_3108, undefined, t177452, uint32_t(2)); }); Value f3_78475 = ({ const Value t177453[] = {K_78471}; call(G.near6_2235, undefined, t177453, uint32_t(1)); }); Value d_78476 = ({ const Value t177454[] = {K_78471}; call(G.dayOf2_2950, undefined, t177454, uint32_t(1)); }); Value G16_78477 = ((less(d_78476, Value(100.0), 0) || less(d_78476, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_78476, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t177455 = T4_78473; ({ const Value t177456[] = {get(T4_78473, NM(7), SITE(117118)), get(T4_78473, NM(8), SITE(117119)), Value(1.4)}; invoke(t177455, NM(315), SITE(117120), t177456, uint32_t(3)); }); });
(void)({ const Value t177457 = P14_78474; ({ const Value t177458[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t177459[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78475, undefined, t177459, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_78474, NM(235), SITE(117121))))))}; invoke(t177457, NM(246), SITE(117122), t177458, uint32_t(3)); }); });
for (Walk t177460(listed({Value(0.5), Value(1.05)})); t177460.next();) { Value y_78478 = t177460.now();
{
(void)({ const Value t177461 = P14_78474; ({ const Value t177462[] = {Value((-1.3)), y_78478, Value(2.6), Value(0.07), ({ const Value t177463[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_78475, undefined, t177463, uint32_t(1)); })}; invoke(t177461, NM(82), SITE(117123), t177462, uint32_t(5)); }); });
{ double e_78479 = 0.0;
for (; (e_78479 < 8.0); (e_78479 = (e_78479 + 1.0))) {
(void)({ const Value t177465 = P14_78474; ({ const Value t177466[] = {({ const Value t177467[] = {({ Value t177468 = get(q2_78472, NM(110), SITE(117124)); add(t177468, Value(e_78479)); }), Value(((-1.1) + (e_78479 * 0.32))), add(y_78478, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2252, undefined, t177467, uint32_t(7)); }), ({ const Value t177469[] = {element(G16_78477, Jmod(({ double t177470 = e_78479; (t177470 + (less(y_78478, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_78475, undefined, t177469, uint32_t(1)); }), Value(false)}; invoke(t177465, NM(245), SITE(117125), t177466, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t177471 = P14_78474; ({ const Value t177472[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t177473[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_78475, undefined, t177473, uint32_t(1)); })}; invoke(t177471, NM(245), SITE(117126), t177472, uint32_t(2)); }); });
(void)({ const Value t177474 = P14_78474; ({ const Value t177475[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t177476[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_78475, undefined, t177476, uint32_t(1)); })}; invoke(t177474, NM(82), SITE(117127), t177475, uint32_t(5)); }); });
(void)({ const Value t177477 = P14_78474; ({ const Value t177478[] = {TX(8620), Value(0.0), Value(1.51), Value(0.2), ({ const Value t177479[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_78475, undefined, t177479, uint32_t(1)); })}; invoke(t177477, NM(37), SITE(117128), t177478, uint32_t(5)); }); });
(void)({ const Value t177480 = P14_78474; ({ const Value t177481[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t177482[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_78475, undefined, t177482, uint32_t(1)); })}; invoke(t177480, NM(82), SITE(117129), t177481, uint32_t(5)); }); });
return undefined;
}
// kamakura 99139
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value K_79105 = c[0]; Value q2_79106 = c[1]; Value T4_79107 = c[2]; 
Value P14_79108 = ({ const Value t179316[] = {K_79105, T4_79107}; call(G.at7_3108, undefined, t179316, uint32_t(2)); }); Value w_79109 = ({ const Value t179317 = K_79105; ({ const Value t179318[] = {({ const Value t179319 = K_79105; ({ const Value t179320[] = {({ const Value t179321 = get(K_79105, NM(171), SITE(118192)); ({ const Value t179322[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179321, NM(267), SITE(118193), t179322, uint32_t(1)); }); }), get(get(K_79105, NM(171), SITE(118194)), NM(78), SITE(118195)), Value(0.1)}; invoke(t179319, NM(234), SITE(118196), t179320, uint32_t(3)); }); })}; invoke(t179317, NM(233), SITE(118197), t179318, uint32_t(1)); }); }); double n3_79110 = Jmax(0.25, num(({ const Value t179323[] = {K_79105}; call(G.eve3_2962, undefined, t179323, uint32_t(1)); })));
(void)({ const Value t179324 = T4_79107; ({ const Value t179325[] = {get(T4_79107, NM(7), SITE(118198)), get(T4_79107, NM(8), SITE(118199)), Value(1.7)}; invoke(t179324, NM(315), SITE(118200), t179325, uint32_t(3)); }); });
(void)({ const Value t179326 = P14_79108; ({ const Value t179327[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_79109}; invoke(t179326, NM(481), SITE(118201), t179327, uint32_t(2)); }); });
(void)({ const Value t179328 = P14_79108; ({ const Value t179329[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t179330 = K_79105; ({ const Value t179331[] = {({ const Value t179332 = K_79105; ({ const Value t179333[] = {({ const Value t179334 = get(K_79105, NM(171), SITE(118202)); ({ const Value t179335[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t179334, NM(267), SITE(118203), t179335, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_79110)}; invoke(t179332, NM(234), SITE(118204), t179333, uint32_t(3)); }); })}; invoke(t179330, NM(233), SITE(118205), t179331, uint32_t(1)); }); }), Value(false)}; invoke(t179328, NM(481), SITE(118206), t179329, uint32_t(3)); }); });
(void)({ const Value t179336[] = {K_79105, ({ const Value t179337 = P14_79108; ({ const Value t179338[] = {Value(0.0)}; invoke(t179337, NM(83), SITE(118207), t179338, uint32_t(1)); }); }), ({ const Value t179339 = P14_79108; ({ const Value t179340[] = {Value(0.6)}; invoke(t179339, NM(241), SITE(118208), t179340, uint32_t(1)); }); }), Value((2.6 * num(get(P14_79108, NM(235), SITE(118209))))), G.WARM22_2943, Value(((0.6 * n3_79110) * num(({ const Value t179341[] = {K_79105}; call(G.eve3_2962, undefined, t179341, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t179336, uint32_t(6)); });
(void)({ const Value t179342[] = {K_79105, get(q2_79106, NM(77), SITE(118210)), get(q2_79106, NM(108), SITE(118211)), ({ Obj* t179343 = object(4); copyInto(t179343, ({ const Value t179344 = K_79105; ({ const Value t179345[] = {get(q2_79106, NM(110), SITE(118212))}; invoke(t179344, NM(353), SITE(118213), t179345, uint32_t(1)); }); })); t179343->put(NM(135), Value(0.62)); t179343->put(NM(113), TX(8489)); t179343->put(NM(130), TX(8698)); Value{t179343}; })}; call(G.onFloor_3107, undefined, t179342, uint32_t(4)); });
return undefined;
}
// z 99587
Value w13087(const Call& c) { Globals& G = *now_; (void)c;     Value X_79248 = c[0]; 
return Value((equal(get(get(X_79248, NM(90), SITE(118404)), NM(91), SITE(118405)), TX(2207)) ? 60.0 : G.FZ_3015));
}
// function 100322
Value w13137(const Call& c) { (void)c;     Value r_79390 = c[0]; 
return listed({r_79390, ({ const Value t179819 = get(r_79390, NM(1289), SITE(118428)); !t179819.none() ? t179819 : Value(1.0); })});
}
// tree 100697
Value w13186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_79619 = c[0]; Value pick7_79620 = c[1]; Value j_79621 = c[2]; Value dress8_79622 = c[3]; 
Value T4_79623 = get(self, NM(219), SITE(118781)); Value key7_79624 = add(add(add(name_79619, pick7_79620), j_79621), dress8_79622);
Value q2_79625 = ({ const Value t180251 = get(T4_79623, NM(16), SITE(118782)); ({ const Value t180252[] = {key7_79624}; invoke(t180251, NM(176), SITE(118783), t180252, uint32_t(1)); }); });
if (truthy(q2_79625)) {
{
(void)({ Value t180254 = q2_79625; ({ const Value t180253 = get(self, NM(2277), SITE(118784)); set(t180254, NM(2876), t180253, SITE(118785)); t180253; }); });
return q2_79625;
}
}
Value n3_79626 = undefined;
if (less(get(get(T4_79623, NM(16), SITE(118786)), NM(177), SITE(118787)), Value(64.0), 0)) {
(void)(n3_79626 = get(get(T4_79623, NM(16), SITE(118788)), NM(177), SITE(118789)));
} else {
{
Value old3_79627 = null;
for (Walk t180255(get(T4_79623, NM(16), SITE(118790))); t180255.next();) { const Value t180256 = listOf(t180255.now()); Value k_79628 = element(t180256, 0.0); Value e_79629 = element(t180256, 1.0);
if ((!truthy(old3_79627) || ({ Value t180257 = get(e_79629, NM(2876), SITE(118791)); less(t180257, get(element(old3_79627, 1.0), NM(2876), SITE(118792)), 0); }))) {
(void)(old3_79627 = listed({k_79628, e_79629}));
}
}
(void)(n3_79626 = get(element(old3_79627, 1.0), NM(115), SITE(118793)));
(void)({ const Value t180258 = get(T4_79623, NM(16), SITE(118794)); ({ const Value t180259[] = {element(old3_79627, 0.0)}; invoke(t180258, NM(496), SITE(118795), t180259, uint32_t(1)); }); });
(void)({ const bool t180260 = true; set(self, NM(1041), Value(t180260), SITE(118796)); t180260; });
}
}
(void)(q2_79625 = made(SHAPE(1934), {n3_79626, Value((Jmod(num(n3_79626), 8.0) / 8.0)), Value((double(i32(num(n3_79626)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t180261 = self; ({ const Value t180262[] = {name_79619}; invoke(t180261, NM(3088), SITE(118797), t180262, uint32_t(1)); }); }), get(self, NM(2277), SITE(118798)), name_79619, pick7_79620, j_79621}));
(void)({ const Value t180263 = get(T4_79623, NM(16), SITE(118799)); ({ const Value t180264[] = {key7_79624, q2_79625}; invoke(t180263, NM(179), SITE(118800), t180264, uint32_t(2)); }); });
(void)({ const Value t180265 = get(self, NM(3083), SITE(118801)); ({ const Value t180266[] = {q2_79625}; invoke(t180265, NM(2), SITE(118802), t180266, uint32_t(1)); }); });
return q2_79625;
}
// at 101453
Value w13228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79782 = c[0]; Value X_79783 = c[1]; Value t180535 = c[2]; if (t180535.undef()) t180535 = TX(1891); Value what_79784 = t180535; 
Value u_79785 = ({ const Value t180536[] = {({ double t180538 = ({ double t180537 = (num(X_79783) - num(get(l_79782, NM(77), SITE(119009)))); (t180537 / G.GAP2_3237); }); add(Value(t180538), get(l_79782, NM(115), SITE(119010))); }), Value(0.0), Value((num(lengthOf(get(l_79782, NM(200), SITE(119011)), SITE(119012))) - 1.001))}; call(G.clamp4_220, undefined, t180536, uint32_t(3)); }); double i_79786 = std::floor(num(u_79785));
return ({ const Value t180539[] = {element(element(l_79782, what_79784), i_79786), element(element(l_79782, what_79784), (i_79786 + 1.0)), Value((num(u_79785) - i_79786))}; call(G.mix3_221, undefined, t180539, uint32_t(3)); });
}
// reeds 103691
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K_80891 = c[0]; Value a2_80892 = c[1]; Value b_80893 = c[2]; Value d_80894 = c[3]; 
{ double X_80895 = (std::ceil((num(a2_80892) / 2.0)) * 2.0);
for (; less(Value(X_80895), b_80893, 0); (void)(X_80895 = (X_80895 + 2.0))) {
{
Value c2_80896 = ({ const Value t182369[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t182370[] = {Value(81.0), Value(X_80895), add(get(K_80891, NM(77), SITE(119936)), Value(2.0))}; call(G.hash_224, undefined, t182370, uint32_t(3)); })))))}; call(G.dim6_3304, undefined, t182369, uint32_t(2)); });
(void)({ const Value t182371 = K_80891; ({ const Value t182372[] = {Value(X_80895), Value((X_80895 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t182373[] = {Value(82.0), Value(X_80895), add(get(K_80891, NM(77), SITE(119937)), Value(2.0))}; call(G.hash_224, undefined, t182373, uint32_t(3)); }))))), d_80894, c2_80896}; invoke(t182371, NM(341), SITE(119938), t182372, uint32_t(6)); }); });
for (Walk t182374(listed({Value(0.25), Value(0.62)})); t182374.next();) { Value y_80897 = t182374.now();
(void)({ const Value t182375 = K_80891; ({ const Value t182376[] = {Value(X_80895), Value((X_80895 + 1.98)), y_80897, add(y_80897, Value(0.05)), Value((num(d_80894) - 0.02)), ({ const Value t182377[] = {c2_80896, Value(0.72)}; call(G.dim6_3304, undefined, t182377, uint32_t(2)); })}; invoke(t182375, NM(341), SITE(119939), t182376, uint32_t(6)); }); });
}
(void)({ const Value t182378 = K_80891; ({ const Value t182379[] = {Value(X_80895), Value((num(d_80894) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3305, NM(209), SITE(119940))}; invoke(t182378, NM(460), SITE(119941), t182379, uint32_t(6)); }); });
}
} }
return undefined;
}
// up 103701
Value w13397(const Call& c) { (void)c;      
return TX(8745);
}
// function 106102
Value w13594(const Call& c) { (void)c;     Value p_81904 = c[0]; 
return element(p_81904, 0.0);
}
// o 106136
Value w13599(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_81938 = c.fn->held_()[0]; const Value z_81939 = c.fn->held_()[1];  Value q2_81959 = c[0]; 
return ({ const Value t184963 = self; ({ const Value t184964[] = {side7_81938, q2_81959, z_81939}; invoke(t184963, NM(394), SITE(121461), t184964, uint32_t(3)); }); });
}
// function 106426
Value w13675(const Call& c) { (void)c;   const Value o_82357 = c.fn->held_()[0]; const double e_82361 = num(c.fn->held_()[1]);  Value f3_82368 = c[0]; 
return Value((num(({ const Value t185502[] = {f3_82368}; call(o_82357, undefined, t185502, uint32_t(1)); })) - e_82361));
}
// function 106873
Value w13763(const Call& c) { (void)c;   const double o0_82766 = num(c.fn->held_()[0]);  Value e_82769 = c[0]; 
return listed({Value(({ double t186129 = ({ double t186128 = (num(get(e_82769, NM(77), SITE(122373))) - o0_82766); Jhypot(t186128, num(get(e_82769, NM(108), SITE(122374)))); }); (t186129 + (equal(get(get(e_82769, NM(217), SITE(122375)), NM(56), SITE(122376)), TX(1078)) ? 400.0 : 0.0)); })), e_82769});
}
// function 106919
Value w13776(const Call& c) { (void)c;   const Value D9_82815 = c.fn->held_()[0];  Value __82835 = c[0]; Value i_82836 = c[1]; 
return ({ Value t186168 = add(TX(8784), i_82836); f13772(t186168, 1.5, 0.0, 0.52, 50.0, f13774(1.5, 0.52, add(TX(8785), add(i_82836, Value(1.0))), undefined), undefined, D9_82815); });
}
// board 108343
Value w13842(const Call& c) { Globals& G = *now_; (void)c;      
return G.board6_6635;
}
// one5 109083
Value w13890(const Call& c) { (void)c;     Value k_83234 = c[0]; Value wait_83235 = c[1]; Value v_83236 = c[2]; Value t186927 = c[3]; if (t186927.undef()) t186927 = Value(object()); Value o_83237 = t186927; 
return ({ Obj* t186928 = object(4); t186928->put(NM(135), k_83234); t186928->put(NM(856), wait_83235); t186928->put(NM(167), v_83236); copyInto(t186928, o_83237); Value{t186928}; });
}
// function 109108
Value w13893(const Call& c) { (void)c;   const Value which_83240 = c.fn->held_()[0];  Value q2_83244 = c[0]; 
return Value(equal(get(q2_83244, NM(64), SITE(122919)), which_83240));
}
// freeOf 110720
double f13998(Value X2_83683, Value z_83684, Value seen2_83651) { Globals& G = *now_; 
double k2_83685 = 1.0;
for (Walk t188197(seen2_83651); t188197.next();) { Value g_83686 = t188197.now();
(void)(k2_83685 = ({ double t188203 = k2_83685; Jmin(t188203, ({ Value t188201 = ({ const Value t188198[] = {Value((num(get(g_83686, NM(77), SITE(124047))) - num(X2_83683))), Value(150.0), Value(230.0)}; call(G.ease_223, undefined, t188198, uint32_t(3)); }); Value t188202 = ({ const Value t188199[] = {Value((num(X2_83683) - num(get(g_83686, NM(77), SITE(124048))))), Value(14.0), Value(50.0)}; call(G.ease_223, undefined, t188199, uint32_t(3)); }); Jmax(Jmax(num(t188201), num(t188202)), num(({ const Value t188200[] = {z_83684, add(get(g_83686, NM(108), SITE(124049)), Value(36.0)), add(get(g_83686, NM(108), SITE(124050)), Value(70.0))}; call(G.ease_223, undefined, t188200, uint32_t(3)); }))); })); }));
}
return k2_83685;
}
// function 111147
Value w14082(const Call& c) { (void)c;   Box* X_84073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84078 = c[0]; 
return Value((({ Value t188774 = X_84073->v; less(t188774, Value((num(get(i_84078, NM(77), SITE(124563))) - 9.0)), 1); }) && ({ Value t188775 = X_84073->v; less(t188775, add(get(i_84078, NM(75), SITE(124564)), Value(9.0)), 0); })));
}
// S37 111239
Value f14106(double h0_84169, double h1_84170, Value col_84171, double off3_84172, double off1_84173, Value L3_84101, Value A3_84166, Value B12_84167, Value C5_84110, Value at14_84102, Value o_84143, Value side7_84122, Box* gb_84138, Value g_84136, Box* ga_84137, Value to_84139) { if (missing(off3_84172)) off3_84172 = 0.0; if (missing(off1_84173)) off1_84173 = off3_84172; 
return ({ const Value t188980 = L3_84101; ({ const Value t188981[] = {f14103(A3_84166, off3_84172, Value(h0_84169), C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14103(B12_84167, off3_84172, Value(h0_84169), C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14103(B12_84167, off1_84173, Value(h1_84170), C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14103(A3_84166, off1_84173, Value(h1_84170), C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), col_84171, Value(3.0)}; invoke(t188980, NM(1625), SITE(124738), t188981, uint32_t(6)); }); });
}
// function 111543
Value w14157(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];  Value K_84534 = c[0]; 
(void)f820(K_84534, get(i_84491, NM(110), SITE(125785)), 0.0, undefined, undefined);
return undefined;
}
// function 112035
Value w14215(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85016 = c[0]; 
return ({ const Value t190529 = self; ({ const Value t190530[] = {k_85016, Value(G.PIECE_3560), Value(10.0), G.NEARD_3570, Value(true)}; invoke(t190529, NM(3205), SITE(126448), t190530, uint32_t(5)); }); });
}
// herd 112350
Value w14239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85123 = c[0]; 
bool first3_85124 = !truthy(get(self, NM(3215), SITE(126936))); Value F6_85125 = ({ const Value t190941 = self; Value t190940 = get(t190941, NM(3215), SITE(126937)); if (!truthy(t190940)) { t190940 = construct(global(NM(396), SITE(126939)), nullptr, uint32_t(0)); set(t190941, NM(3215), t190940, SITE(126938)); } t190940; });
for (Walk t190942(({ const Value t190943 = F6_85125; invoke(t190943, NM(1296), SITE(126940), nullptr, uint32_t(0)); })); t190942.next();) { Value e_85126 = t190942.now();
(void)({ const double t190944 = 0.0; set(e_85126, NM(101), Value(t190944), SITE(126941)); t190944; });
}
(void)({ const Value t190945 = get(q2_85123, NM(1256), SITE(126942)); set(self, NM(1256), t190945, SITE(126943)); t190945; });
(void)({ const Value t190946 = get(q2_85123, NM(2874), SITE(126944)); ({ const Value t190947[] = {Value(function(w14240, "", 2, {F6_85125, q2_85123, Value(first3_85124), self}, 2))}; invoke(t190946, NM(21), SITE(126945), t190947, uint32_t(1)); }); });
(void)({ const Value t190948 = null; set(q2_85123, NM(2874), t190948, SITE(126946)); t190948; });
return undefined;
}
// up6 112491
double f14251(Value e_85202) { 
return ({ double t191254 = ({ Value t191253 = get(e_85202, NM(612), SITE(127252)); (num(t191253) - num(get(e_85202, NM(13), SITE(127253)))); }); (t191254 / num(get(e_85202, NM(3211), SITE(127254)))); });
}
// nose 114223
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85532 = c[0]; 
(void)({ const Value t191832 = P14_85532; ({ const Value t191833[] = {TX(8836), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t191832, NM(1805), SITE(127530), t191833, uint32_t(4)); }); });
(void)({ const Value t191834 = P14_85532; ({ const Value t191835[] = {TX(8837), Value(0.7), TX(2505), Value(0.8)}; invoke(t191834, NM(1804), SITE(127531), t191835, uint32_t(4)); }); });
(void)({ const Value t191836 = P14_85532; ({ const Value t191837[] = {({ const Value t191838[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_3627, undefined, t191838, uint32_t(7)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t191836, NM(183), SITE(127532), t191837, uint32_t(4)); }); });
(void)({ const Value t191839 = P14_85532; ({ const Value t191840[] = {({ const Value t191841[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3625, undefined, t191841, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t191839, NM(181), SITE(127533), t191840, uint32_t(3)); }); });
(void)({ const Value t191842 = P14_85532; ({ const Value t191843[] = {({ const Value t191844[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3625, undefined, t191844, uint32_t(5)); }), TX(1423)}; invoke(t191842, NM(181), SITE(127534), t191843, uint32_t(2)); }); });
(void)f4562(P14_85532, TX(180), Value(59.0), 67.0, 9.0, TX(1423), undefined);
(void)({ const Value t191845 = P14_85532; ({ const Value t191846[] = {TX(1857), ({ const Value t191847[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3626, undefined, t191847, uint32_t(4)); })}; invoke(t191845, NM(257), SITE(127535), t191846, uint32_t(2)); }); });
(void)({ const Value t191848 = P14_85532; ({ const Value t191849[] = {({ const Value t191850[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3625, undefined, t191850, uint32_t(5)); }), TX(1423)}; invoke(t191848, NM(96), SITE(127536), t191849, uint32_t(2)); }); });
return undefined;
}
// back 116827
Value w14532(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85974 = c[0]; 
(void)f4586(P14_85974, 117.0, 114.0, 364.0, made(SHAPE(2057), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t194518[] = {P14_85974, ({ const Value t194519[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3625, undefined, t194519, uint32_t(5)); }), Value(function(w14533, "", 0, {P14_85974}, 2))}; call(G.inside9_3632, undefined, t194518, uint32_t(3)); });
(void)({ const Value t194520 = P14_85974; ({ const Value t194521[] = {({ const Value t194522[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3625, undefined, t194522, uint32_t(5)); }), Value(2.4), TX(1423), Value(0.9)}; invoke(t194520, NM(183), SITE(128297), t194521, uint32_t(4)); }); });
(void)({ const Value t194523 = P14_85974; ({ const Value t194524[] = {TX(9008), Value(1.4), TX(1424), Value(0.7)}; invoke(t194523, NM(183), SITE(128298), t194524, uint32_t(4)); }); });
{ double x_85982 = 10.0;
for (; (x_85982 < 120.0); (void)(x_85982 = (x_85982 + 20.0))) {
(void)({ const Value t194526 = P14_85974; ({ const Value t194527[] = {({ const Value t194528[] = {Value(x_85982), Value(368.0), Value(2.6)}; call(G.ov_3626, undefined, t194528, uint32_t(3)); }), TX(1426)}; invoke(t194526, NM(96), SITE(128299), t194527, uint32_t(2)); }); });
} }
{ double y_85983 = 122.0;
for (; (y_85983 < 360.0); (void)(y_85983 = (y_85983 + 20.0))) {
(void)({ const Value t194530 = P14_85974; ({ const Value t194531[] = {({ const Value t194532[] = {Value(120.6), Value(y_85983), Value(2.2)}; call(G.ov_3626, undefined, t194532, uint32_t(3)); }), TX(1426)}; invoke(t194530, NM(96), SITE(128300), t194531, uint32_t(2)); }); });
} }
Value d_85975 = ({ const Value t194533[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3625, undefined, t194533, uint32_t(5)); });
(void)({ const Value t194534 = P14_85974; ({ const Value t194535[] = {d_85975, TX(1423)}; invoke(t194534, NM(181), SITE(128301), t194535, uint32_t(2)); }); });
(void)({ const Value t194536 = P14_85974; ({ const Value t194537[] = {d_85975, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1575), Value(0.3)}), listed({Value(0.55), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t194536, NM(236), SITE(128302), t194537, uint32_t(4)); }); });
for (Walk t194538(listed({Value(58.0), Value(80.0), Value(102.0)})); t194538.next();) { Value x_85984 = t194538.now();
(void)f4562(P14_85974, (equal(x_85984, Value(58.0)) ? TX(2524) : (equal(x_85984, Value(80.0)) ? TX(1857) : TX(46))), x_85984, 86.0, 8.4, TX(2510), undefined);
}
{ double x_85985 = 10.0;
for (; (x_85985 < 120.0); (void)(x_85985 = (x_85985 + 16.0))) {
(void)({ const Value t194540 = P14_85974; ({ const Value t194541[] = {({ const Value t194542[] = {Value(x_85985), Value(67.0), Value(2.4)}; call(G.ov_3626, undefined, t194542, uint32_t(3)); }), TX(45)}; invoke(t194540, NM(96), SITE(128303), t194541, uint32_t(2)); }); });
} }
(void)({ const Value t194543 = P14_85974; ({ const Value t194544[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t194543, NM(573), SITE(128304), t194544, uint32_t(4)); }); });
(void)({ const Value t194545 = P14_85974; ({ const Value t194546[] = {({ const Value t194547[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3625, undefined, t194547, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t194545, NM(181), SITE(128305), t194546, uint32_t(2)); }); });
Value m3_85976 = ({ const Value t194548[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3624, undefined, t194548, uint32_t(4)); });
(void)({ const Value t194549 = P14_85974; ({ const Value t194550[] = {m3_85976, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t194549, NM(96), SITE(128306), t194550, uint32_t(2)); }); });
(void)({ const Value t194551 = P14_85974; ({ const Value t194552[] = {m3_85976, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t194551, NM(1805), SITE(128307), t194552, uint32_t(4)); }); });
(void)({ const Value t194553 = P14_85974; ({ const Value t194554[] = {TX(9009), Value(1.4), TX(1423), Value(0.7)}; invoke(t194553, NM(1804), SITE(128308), t194554, uint32_t(4)); }); });
return undefined;
}
// strip2 118032
Value w14616(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86229 = c[0]; Value kind3_86230 = c[1]; Value d_86231 = c[2]; 
(void)({ const Value t196095 = P14_86229; ({ const Value t196096[] = {d_86231, TX(1424)}; invoke(t196095, NM(96), SITE(128822), t196096, uint32_t(2)); }); });
(void)({ const Value t196097 = P14_86229; ({ const Value t196098[] = {d_86231, Value(1.8), TX(1424), Value(1.0)}; invoke(t196097, NM(1804), SITE(128823), t196098, uint32_t(4)); }); });
(void)({ const Value t196099 = P14_86229; ({ const Value t196100[] = {kind3_86230, d_86231}; invoke(t196099, NM(257), SITE(128824), t196100, uint32_t(2)); }); });
if (truthy(({ const Value t196101[] = {P14_86229}; call(G.dim9_3634, undefined, t196101, uint32_t(1)); }))) {
{
Value n3_86232 = ({ const Value t196106 = ({ const Value t196104 = ({ const Value t196102 = d_86231; ({ const Value t196103[] = {regex(TX(6700), "g")}; invoke(t196102, NM(1045), SITE(128825), t196103, uint32_t(1)); }); }); ({ const Value t196105[] = {global(NM(1043), SITE(128826))}; invoke(t196104, NM(16), SITE(128827), t196105, uint32_t(1)); }); }); ({ const Value t196107[] = {Value(function(w14617, "", 2, {}, 2))}; invoke(t196106, NM(52), SITE(128828), t196107, uint32_t(1)); }); }); double a2_86233 = num(({ const Value t196108 = global(NM(14), SITE(128829)); ({ Arr* t196109 = array(1); spread(t196109, n3_86232); const Value t196109r = invoke(t196108, NM(287), SITE(128830), t196109->a, uint32_t(t196109->n)); keep(t196109); t196109r; }); })); double b_86234 = num(({ const Value t196110 = global(NM(14), SITE(128831)); ({ Arr* t196111 = array(1); spread(t196111, n3_86232); const Value t196111r = invoke(t196110, NM(288), SITE(128832), t196111->a, uint32_t(t196111->n)); keep(t196111); t196111r; }); }));
(void)({ const Value t196112 = P14_86229; ({ const Value t196113[] = {d_86231, Value(a2_86233), Value(b_86234), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196112, NM(1805), SITE(128833), t196113, uint32_t(4)); }); });
}
}
return undefined;
}
// back 118805
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86369 = c[0]; 
Value d_86370 = ({ const Value t196869[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3625, undefined, t196869, uint32_t(5)); });
(void)({ const Value t196870 = P14_86369; ({ const Value t196871[] = {d_86370, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t196870, NM(181), SITE(129051), t196871, uint32_t(2)); }); });
(void)({ const Value t196872 = P14_86369; ({ const Value t196873[] = {d_86370, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196872, NM(236), SITE(129052), t196873, uint32_t(4)); }); });
{ double x_86371 = 12.0;
for (; (x_86371 < 120.0); (void)(x_86371 = (x_86371 + 18.0))) {
(void)({ const Value t196875 = P14_86369; ({ const Value t196876[] = {glue({TX(1643), Value(x_86371), TX(9148), Value(x_86371), TX(9149)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t196875, NM(1804), SITE(129053), t196876, uint32_t(4)); }); });
} }
for (Walk t196877(listed({Value(186.0), Value(250.0)})); t196877.next();) { Value y_86372 = t196877.now();
(void)({ const Value t196878 = P14_86369; ({ const Value t196879[] = {({ const Value t196880[] = {Value((-120.0)), y_86372, Value(120.0), add(y_86372, Value(9.0))}; call(G.bx_3625, undefined, t196880, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t196878, NM(181), SITE(129054), t196879, uint32_t(2)); }); });
}
(void)({ const Value t196881 = P14_86369; ({ const Value t196882[] = {d_86370, Value(0.9), TX(1424), Value(0.8)}; invoke(t196881, NM(183), SITE(129055), t196882, uint32_t(4)); }); });
(void)({ const Value t196883 = P14_86369; ({ const Value t196884[] = {({ const Value t196885[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3625, undefined, t196885, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196883, NM(181), SITE(129056), t196884, uint32_t(2)); }); });
(void)({ const Value t196886 = P14_86369; ({ const Value t196887[] = {({ const Value t196888[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3626, undefined, t196888, uint32_t(4)); }), TX(2532)}; invoke(t196886, NM(181), SITE(129057), t196887, uint32_t(2)); }); });
(void)({ const Value t196889 = P14_86369; ({ const Value t196890[] = {({ const Value t196891[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3625, undefined, t196891, uint32_t(4)); }), TX(1424)}; invoke(t196889, NM(181), SITE(129058), t196890, uint32_t(2)); }); });
(void)({ const Value t196892[] = {P14_86369, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3747, undefined, t196892, uint32_t(5)); });
(void)({ const Value t196893[] = {P14_86369, Value(120.0), Value(92.0)}; call(G.moontail_3745, undefined, t196893, uint32_t(3)); });
return undefined;
}
// m 118919
Value w14699(const Call& c) { Globals& G = *now_; (void)c;     Value t_86392 = c[0]; 
return ({ const Value t196963[] = {add(TX(1393), t_86392), Value(function(w14700, "", 0, {t_86392}, 2))}; call(G.memo_3751, undefined, t196963, uint32_t(2)); });
}
// dash 119233
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86479 = c[0]; 
(void)({ const Value t197604 = P14_86479; ({ const Value t197605[] = {({ const Value t197606[] = {TX(9311)}; call(G.s_3754, undefined, t197606, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t197604, NM(181), SITE(129300), t197605, uint32_t(2)); }); });
(void)({ const Value t197607 = P14_86479; ({ const Value t197608[] = {({ const Value t197609[] = {TX(9312)}; call(G.s_3754, undefined, t197609, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t197607, NM(236), SITE(129301), t197608, uint32_t(4)); }); });
(void)({ const Value t197610 = P14_86479; ({ const Value t197611[] = {({ const Value t197612[] = {TX(9313)}; call(G.s_3754, undefined, t197612, uint32_t(1)); }), TX(2549)}; invoke(t197610, NM(181), SITE(129302), t197611, uint32_t(2)); }); });
(void)({ const Value t197613 = P14_86479; ({ const Value t197614[] = {({ const Value t197615[] = {TX(9313)}; call(G.s_3754, undefined, t197615, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t197613, NM(236), SITE(129303), t197614, uint32_t(4)); }); });
(void)({ const Value t197616 = P14_86479; ({ const Value t197617[] = {({ const Value t197618[] = {TX(9314)}; call(G.s_3754, undefined, t197618, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t197616, NM(183), SITE(129304), t197617, uint32_t(4)); }); });
(void)({ const Value t197619 = P14_86479; ({ const Value t197620[] = {({ const Value t197621[] = {TX(9315)}; call(G.s_3754, undefined, t197621, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197619, NM(183), SITE(129305), t197620, uint32_t(4)); }); });
(void)({ const Value t197622 = P14_86479; ({ const Value t197623[] = {({ const Value t197624[] = {TX(9316)}; call(G.s_3754, undefined, t197624, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t197622, NM(181), SITE(129306), t197623, uint32_t(2)); }); });
(void)({ const Value t197625 = P14_86479; ({ const Value t197626[] = {({ const Value t197627[] = {TX(9317)}; call(G.s_3754, undefined, t197627, uint32_t(1)); }), TX(1424)}; invoke(t197625, NM(181), SITE(129307), t197626, uint32_t(2)); }); });
{ double y_86481 = (-23.4);
for (; (y_86481 > (-36.0)); (void)(y_86481 = (y_86481 - 2.1))) {
(void)({ const Value t197629 = P14_86479; ({ const Value t197630[] = {glue({TX(9318), Value(y_86481), TX(2502), Value((45.0 + (((-23.0) - y_86481) * 0.24))), TX(1), Value((y_86481 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197629, NM(183), SITE(129308), t197630, uint32_t(4)); }); });
} }
(void)({ const Value t197631 = P14_86479; ({ const Value t197632[] = {({ const Value t197633[] = {TX(9319)}; call(G.s_3754, undefined, t197633, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t197631, NM(181), SITE(129309), t197632, uint32_t(2)); }); });
(void)({ const Value t197634 = P14_86479; ({ const Value t197635[] = {({ const Value t197636[] = {TX(9320)}; call(G.s_3754, undefined, t197636, uint32_t(1)); }), TX(1424)}; invoke(t197634, NM(181), SITE(129310), t197635, uint32_t(2)); }); });
{ double q2_86482 = 0.0;
for (; (q2_86482 < 4.0); (q2_86482 = (q2_86482 + 1.0))) {
(void)({ const Value t197638 = P14_86479; ({ const Value t197639[] = {glue({TX(1643), Value((69.8 - (q2_86482 * 0.7))), TX(1), Value(((-40.0) - (q2_86482 * 1.9))), TX(2502), Value((76.0 - (q2_86482 * 1.5))), TX(1), Value(((-40.4) - (q2_86482 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197638, NM(183), SITE(129311), t197639, uint32_t(4)); }); });
} }
(void)({ const Value t197640 = P14_86479; ({ const Value t197641[] = {({ const Value t197642[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3757, undefined, t197642, uint32_t(3)); }), TX(1424)}; invoke(t197640, NM(181), SITE(129312), t197641, uint32_t(2)); }); });
(void)({ const Value t197643 = P14_86479; ({ const Value t197644[] = {({ const Value t197645[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3757, undefined, t197645, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t197643, NM(183), SITE(129313), t197644, uint32_t(4)); }); });
(void)({ const Value t197646 = P14_86479; ({ const Value t197647[] = {({ const Value t197648[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring3_3757, undefined, t197648, uint32_t(3)); }), TX(1424)}; invoke(t197646, NM(181), SITE(129314), t197647, uint32_t(2)); }); });
Value H6_86480 = ({ const Value t197649[] = {TX(9321)}; call(G.m_3755, undefined, t197649, uint32_t(1)); });
(void)({ const Value t197650 = P14_86479; ({ const Value t197651[] = {H6_86480, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t197650, NM(181), SITE(129315), t197651, uint32_t(2)); }); });
(void)({ const Value t197652 = P14_86479; ({ const Value t197653[] = {({ const Value t197654[] = {TX(9322)}; call(G.s_3754, undefined, t197654, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t197652, NM(183), SITE(129316), t197653, uint32_t(4)); }); });
(void)({ const Value t197655 = P14_86479; ({ const Value t197656[] = {({ const Value t197657[] = {TX(9323)}; call(G.s_3754, undefined, t197657, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197655, NM(1804), SITE(129317), t197656, uint32_t(4)); }); });
(void)({ const Value t197658 = P14_86479; ({ const Value t197659[] = {({ const Value t197660[] = {TX(9324)}; call(G.s_3754, undefined, t197660, uint32_t(1)); }), TX(1424)}; invoke(t197658, NM(96), SITE(129318), t197659, uint32_t(2)); }); });
(void)({ const Value t197661 = P14_86479; ({ const Value t197662[] = {({ const Value t197663[] = {TX(9325)}; call(G.s_3754, undefined, t197663, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t197661, NM(96), SITE(129319), t197662, uint32_t(2)); }); });
(void)({ const Value t197664 = P14_86479; ({ const Value t197665[] = {({ const Value t197666[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring3_3757, undefined, t197666, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t197664, NM(181), SITE(129320), t197665, uint32_t(2)); }); });
(void)({ const Value t197667 = P14_86479; ({ const Value t197668[] = {({ const Value t197669[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring3_3757, undefined, t197669, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t197667, NM(183), SITE(129321), t197668, uint32_t(4)); }); });
(void)({ const Value t197670 = P14_86479; ({ const Value t197671[] = {({ const Value t197672[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring3_3757, undefined, t197672, uint32_t(3)); }), TX(1424)}; invoke(t197670, NM(181), SITE(129322), t197671, uint32_t(2)); }); });
(void)({ const Value t197673 = P14_86479; ({ const Value t197674[] = {({ const Value t197675[] = {TX(9326)}; call(G.s_3754, undefined, t197675, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t197673, NM(181), SITE(129323), t197674, uint32_t(2)); }); });
(void)({ const Value t197676 = P14_86479; ({ const Value t197677[] = {({ const Value t197678[] = {TX(9327)}; call(G.s_3754, undefined, t197678, uint32_t(1)); }), TX(1424)}; invoke(t197676, NM(181), SITE(129324), t197677, uint32_t(2)); }); });
{ double y_86483 = (-27.0);
for (; (y_86483 > (-36.6)); (void)(y_86483 = (y_86483 - 2.1))) {
(void)({ const Value t197680 = P14_86479; ({ const Value t197681[] = {glue({TX(9328), Value(y_86483), TX(9329), Value((y_86483 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197680, NM(183), SITE(129325), t197681, uint32_t(4)); }); });
} }
(void)({ const Value t197682 = P14_86479; ({ const Value t197683[] = {({ const Value t197684[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3758, undefined, t197684, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197682, NM(181), SITE(129326), t197683, uint32_t(2)); }); });
(void)({ const Value t197685 = P14_86479; ({ const Value t197686[] = {({ const Value t197687[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3758, undefined, t197687, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197685, NM(183), SITE(129327), t197686, uint32_t(4)); }); });
for (Walk t197688(listed({Value((-42.6)), Value((-33.6))})); t197688.next();) { Value x_86484 = t197688.now();
{
(void)({ const Value t197689 = P14_86479; ({ const Value t197690[] = {({ const Value t197691[] = {x_86484, Value((-47.0)), Value(3.0)}; call(G.ring3_3757, undefined, t197691, uint32_t(3)); }), TX(1424)}; invoke(t197689, NM(181), SITE(129328), t197690, uint32_t(2)); }); });
(void)({ const Value t197692 = P14_86479; ({ const Value t197693[] = {({ const Value t197694[] = {x_86484, Value((-47.0)), Value(3.0)}; call(G.ring3_3757, undefined, t197694, uint32_t(3)); }), Value(0.45), TX(2549), Value(0.7)}; invoke(t197692, NM(183), SITE(129329), t197693, uint32_t(4)); }); });
}
}
(void)({ const Value t197695 = P14_86479; ({ const Value t197696[] = {({ const Value t197697[] = {TX(9330)}; call(G.s_3754, undefined, t197697, uint32_t(1)); }), TX(1424)}; invoke(t197695, NM(181), SITE(129330), t197696, uint32_t(2)); }); });
(void)({ const Value t197698 = P14_86479; ({ const Value t197699[] = {({ const Value t197700[] = {TX(9331)}; call(G.s_3754, undefined, t197700, uint32_t(1)); }), TX(1424)}; invoke(t197698, NM(181), SITE(129331), t197699, uint32_t(2)); }); });
(void)({ const Value t197701 = P14_86479; ({ const Value t197702[] = {({ const Value t197703[] = {TX(9332)}; call(G.s_3754, undefined, t197703, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t197701, NM(181), SITE(129332), t197702, uint32_t(2)); }); });
return undefined;
}
// list2 121082
Value w14773(const Call& c) { (void)c;     Value s2_86940 = c[0]; 
return ({ const Value t201408 = ({ const Value t201406 = ({ const Value t201405 = s2_86940; invoke(t201405, NM(1056), SITE(130625), nullptr, uint32_t(0)); }); ({ const Value t201407[] = {regex(TX(1388), "")}; invoke(t201406, NM(20), SITE(130626), t201407, uint32_t(1)); }); }); ({ const Value t201409[] = {Value(function(w14774, "", 1, {}, 2))}; invoke(t201408, NM(16), SITE(130627), t201409, uint32_t(1)); }); });
}
// h4 121124
double f14790(double j_87013, double k3_87011, double k2_87010, Value p_86994, Value k_87009, Value A3_87001, Value q2_86995, Value B12_87002) { 
return ({ double t201505 = ({ double t201504 = ({ double t201503 = ((((2.0 * k3_87011) - (3.0 * k2_87010)) + 1.0) * num(element(p_86994, j_87013))); (t201503 + ({ Value t201502 = add(Value((k3_87011 - (2.0 * k2_87010))), k_87009); (num(t201502) * num(element(A3_87001, j_87013))); })); }); (t201504 + (((3.0 * k2_87010) - (2.0 * k3_87011)) * num(element(q2_86995, j_87013)))); }); (t201505 + ((k3_87011 - k2_87010) * num(element(B12_87002, j_87013)))); });
}
// dash 121997
Value w14831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87255 = c[0]; 
(void)({ const Value t203325 = P14_87255; ({ const Value t203326[] = {({ const Value t203327[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3784, undefined, t203327, uint32_t(5)); }), TX(1424)}; invoke(t203325, NM(181), SITE(131265), t203326, uint32_t(2)); }); });
(void)({ const Value t203328 = P14_87255; ({ const Value t203329[] = {({ const Value t203330[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3784, undefined, t203330, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203328, NM(236), SITE(131266), t203329, uint32_t(4)); }); });
(void)({ const Value t203331 = P14_87255; ({ const Value t203332[] = {({ const Value t203333[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3784, undefined, t203333, uint32_t(4)); }), TX(1424)}; invoke(t203331, NM(181), SITE(131267), t203332, uint32_t(2)); }); });
Value d_87256 = ({ const Value t203334[] = {TX(10396)}; call(G.shut_3781, undefined, t203334, uint32_t(1)); });
(void)({ const Value t203335 = P14_87255; ({ const Value t203336[] = {d_87256, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t203335, NM(181), SITE(131268), t203336, uint32_t(2)); }); });
(void)({ const Value t203337 = P14_87255; ({ const Value t203338[] = {d_87256, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t203337, NM(236), SITE(131269), t203338, uint32_t(4)); }); });
(void)({ const Value t203339 = P14_87255; ({ const Value t203340[] = {({ const Value t203341[] = {TX(10397)}; call(G.shut_3781, undefined, t203341, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t203339, NM(236), SITE(131270), t203340, uint32_t(4)); }); });
(void)({ const Value t203342 = P14_87255; ({ const Value t203343[] = {({ const Value t203344[] = {TX(10398)}; call(G.shut_3781, undefined, t203344, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t203342, NM(236), SITE(131271), t203343, uint32_t(4)); }); });
(void)({ const Value t203345 = P14_87255; ({ const Value t203346[] = {({ const Value t203347[] = {TX(10399)}; call(G.run4_3782, undefined, t203347, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203345, NM(183), SITE(131272), t203346, uint32_t(4)); }); });
(void)({ const Value t203348 = P14_87255; ({ const Value t203349[] = {({ const Value t203350[] = {TX(10400)}; call(G.run4_3782, undefined, t203350, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203348, NM(183), SITE(131273), t203349, uint32_t(4)); }); });
(void)({ const Value t203351 = P14_87255; ({ const Value t203352[] = {({ const Value t203353[] = {TX(10401)}; call(G.shut_3781, undefined, t203353, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t203351, NM(181), SITE(131274), t203352, uint32_t(2)); }); });
(void)({ const Value t203354 = P14_87255; ({ const Value t203355[] = {({ const Value t203356[] = {TX(10402)}; call(G.run4_3782, undefined, t203356, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t203354, NM(183), SITE(131275), t203355, uint32_t(4)); }); });
(void)({ const Value t203357[] = {P14_87255, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_3792, undefined, t203357, uint32_t(7)); });
(void)({ const Value t203358 = P14_87255; ({ const Value t203359[] = {({ const Value t203360[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_3784, undefined, t203360, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203358, NM(181), SITE(131276), t203359, uint32_t(2)); }); });
(void)({ const Value t203361 = P14_87255; ({ const Value t203362[] = {({ const Value t203363[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3783, undefined, t203363, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t203361, NM(181), SITE(131277), t203362, uint32_t(2)); }); });
(void)({ const Value t203364 = P14_87255; ({ const Value t203365[] = {TX(10403), Value(0.7), TX(2549), Value(0.8)}; invoke(t203364, NM(183), SITE(131278), t203365, uint32_t(4)); }); });
(void)({ const Value t203366 = P14_87255; ({ const Value t203367[] = {({ const Value t203368[] = {TX(10404)}; call(G.shut_3781, undefined, t203368, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t203366, NM(236), SITE(131279), t203367, uint32_t(4)); }); });
(void)({ const Value t203369[] = {P14_87255, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_3792, undefined, t203369, uint32_t(7)); });
(void)({ const Value t203370[] = {P14_87255, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_3792, undefined, t203370, uint32_t(7)); });
(void)({ const Value t203371 = P14_87255; ({ const Value t203372[] = {({ const Value t203373[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_3784, undefined, t203373, uint32_t(5)); }), TX(1424)}; invoke(t203371, NM(181), SITE(131280), t203372, uint32_t(2)); }); });
(void)({ const Value t203374 = P14_87255; ({ const Value t203375[] = {({ const Value t203376[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_3784, undefined, t203376, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t203374, NM(181), SITE(131281), t203375, uint32_t(3)); }); });
(void)({ const Value t203377 = P14_87255; ({ const Value t203378[] = {({ const Value t203379[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3783, undefined, t203379, uint32_t(3)); }), TX(2532), Value(0.8)}; invoke(t203377, NM(181), SITE(131282), t203378, uint32_t(3)); }); });
(void)({ const Value t203380 = P14_87255; ({ const Value t203381[] = {({ const Value t203382[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3783, undefined, t203382, uint32_t(3)); }), TX(2532), Value(0.8)}; invoke(t203380, NM(181), SITE(131283), t203381, uint32_t(3)); }); });
(void)({ const Value t203383 = P14_87255; ({ const Value t203384[] = {({ const Value t203385[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_3784, undefined, t203385, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t203383, NM(181), SITE(131284), t203384, uint32_t(2)); }); });
for (Walk t203386(listed({Value(33.4), Value(41.8), Value(50.2)})); t203386.next();) { Value x_87257 = t203386.now();
{
(void)({ const Value t203387 = P14_87255; ({ const Value t203388[] = {({ const Value t203389[] = {x_87257, Value((-46.2)), Value(3.0)}; call(G.ov2_3783, undefined, t203389, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t203387, NM(181), SITE(131285), t203388, uint32_t(2)); }); });
(void)({ const Value t203390 = P14_87255; ({ const Value t203391[] = {glue({TX(1643), x_87257, TX(10405)}), Value(0.7), TX(2549), Value(0.8)}; invoke(t203390, NM(183), SITE(131286), t203391, uint32_t(4)); }); });
}
}
(void)({ const Value t203392 = P14_87255; ({ const Value t203393[] = {({ const Value t203394[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_3784, undefined, t203394, uint32_t(5)); }), TX(45), Value(0.85)}; invoke(t203392, NM(181), SITE(131287), t203393, uint32_t(3)); }); });
return undefined;
}
// bonnet 122565
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87331 = c[0]; 
Value b_87332 = ({ const Value t204554[] = {TX(10656)}; call(G.shut_3781, undefined, t204554, uint32_t(1)); });
(void)({ const Value t204555 = P14_87331; ({ const Value t204556[] = {b_87332, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t204555, NM(236), SITE(131662), t204556, uint32_t(4)); }); });
(void)({ const Value t204557 = P14_87331; ({ const Value t204558[] = {({ const Value t204559[] = {TX(10657)}; call(G.run4_3782, undefined, t204559, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204557, NM(183), SITE(131663), t204558, uint32_t(4)); }); });
(void)({ const Value t204560 = P14_87331; ({ const Value t204561[] = {({ const Value t204562[] = {TX(10658)}; call(G.run4_3782, undefined, t204562, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204560, NM(183), SITE(131664), t204561, uint32_t(4)); }); });
(void)({ const Value t204563 = P14_87331; ({ const Value t204564[] = {({ const Value t204565[] = {TX(10659)}; call(G.run4_3782, undefined, t204565, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204563, NM(183), SITE(131665), t204564, uint32_t(4)); }); });
return undefined;
}
// front 122903
Value w14864(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87392 = c[0]; 
(void)({ const Value t205216 = P14_87392; ({ const Value t205217[] = {({ const Value t205218[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box6_3784, undefined, t205218, uint32_t(5)); }), TX(1424)}; invoke(t205216, NM(96), SITE(131886), t205217, uint32_t(2)); }); });
(void)({ const Value t205219 = P14_87392; ({ const Value t205220[] = {TX(10757), Value(0.4), TX(1423), Value(0.6)}; invoke(t205219, NM(1804), SITE(131887), t205220, uint32_t(4)); }); });
(void)({ const Value t205221 = P14_87392; ({ const Value t205222[] = {({ const Value t205223[] = {TX(10758)}; call(G.shut_3781, undefined, t205223, uint32_t(1)); }), TX(1423)}; invoke(t205221, NM(181), SITE(131888), t205222, uint32_t(2)); }); });
(void)({ const Value t205224 = P14_87392; ({ const Value t205225[] = {({ const Value t205226[] = {TX(10758)}; call(G.shut_3781, undefined, t205226, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205224, NM(236), SITE(131889), t205225, uint32_t(4)); }); });
(void)({ const Value t205227 = P14_87392; ({ const Value t205228[] = {({ const Value t205229[] = {TX(10759)}; call(G.half2_3779, undefined, t205229, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205227, NM(181), SITE(131890), t205228, uint32_t(2)); }); });
(void)({ const Value t205230 = P14_87392; ({ const Value t205231[] = {({ const Value t205232[] = {TX(10760)}; call(G.shut_3781, undefined, t205232, uint32_t(1)); }), TX(1423)}; invoke(t205230, NM(181), SITE(131891), t205231, uint32_t(2)); }); });
(void)({ const Value t205233 = P14_87392; ({ const Value t205234[] = {({ const Value t205235[] = {TX(10760)}; call(G.shut_3781, undefined, t205235, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205233, NM(236), SITE(131892), t205234, uint32_t(4)); }); });
(void)({ const Value t205236[] = {P14_87392, ({ const Value t205237[] = {TX(10761)}; call(G.half2_3779, undefined, t205237, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_3798, undefined, t205236, uint32_t(4)); });
(void)({ const Value t205238 = P14_87392; ({ const Value t205239[] = {TX(10762), Value(0.5), TX(1424), Value(0.6)}; invoke(t205238, NM(183), SITE(131893), t205239, uint32_t(4)); }); });
(void)({ const Value t205240[] = {P14_87392, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3797, undefined, t205240, uint32_t(2)); });
(void)({ const Value t205241[] = {P14_87392, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205241, uint32_t(3)); });
(void)({ const Value t205242[] = {P14_87392, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205242, uint32_t(2)); });
(void)({ const Value t205243[] = {P14_87392, Value(143.0), Value(1.0)}; call(G.hat2_3800, undefined, t205243, uint32_t(3)); });
{ double y_87396 = 46.0;
for (; (y_87396 < 68.0); (void)(y_87396 = (y_87396 + 2.4))) {
(void)({ const Value t205245 = P14_87392; ({ const Value t205246[] = {glue({TX(10763), ({ const Value t205247[] = {Value(y_87396)}; call(G.R_3775, undefined, t205247, uint32_t(1)); }), TX(10764)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t205245, NM(183), SITE(131894), t205246, uint32_t(4)); }); });
} }
(void)({ const Value t205248 = P14_87392; ({ const Value t205249[] = {({ const Value t205250[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3784, undefined, t205250, uint32_t(5)); }), TX(1423)}; invoke(t205248, NM(181), SITE(131895), t205249, uint32_t(2)); }); });
(void)({ const Value t205251 = P14_87392; ({ const Value t205252[] = {({ const Value t205253[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box6_3784, undefined, t205253, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205251, NM(236), SITE(131896), t205252, uint32_t(4)); }); });
(void)({ const Value t205254 = P14_87392; ({ const Value t205255[] = {TX(10765), Value(2.4), TX(1424), Value(1.0)}; invoke(t205254, NM(1804), SITE(131897), t205255, uint32_t(4)); }); });
Value t_87393 = ({ const Value t205256[] = {TX(10766)}; call(G.half2_3779, undefined, t205256, uint32_t(1)); });
(void)({ const Value t205257 = P14_87392; ({ const Value t205258[] = {t_87393}; invoke(t205257, NM(181), SITE(131898), t205258, uint32_t(1)); }); });
(void)({ const Value t205259 = P14_87392; ({ const Value t205260[] = {t_87393, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205259, NM(236), SITE(131899), t205260, uint32_t(4)); }); });
(void)({ const Value t205261 = P14_87392; ({ const Value t205262[] = {t_87393, Value(0.4), TX(2505), Value(0.7)}; invoke(t205261, NM(183), SITE(131900), t205262, uint32_t(4)); }); });
(void)({ const Value t205263[] = {P14_87392, ({ const Value t205264[] = {TX(10767)}; call(G.run4_3782, undefined, t205264, uint32_t(1)); }), Value(2.5), TX(1423)}; call(G.tube6_3805, undefined, t205263, uint32_t(4)); });
(void)({ const Value t205265 = P14_87392; ({ const Value t205266[] = {TX(10735), Value(0.9), TX(1423), Value(1.0)}; invoke(t205265, NM(1804), SITE(131901), t205266, uint32_t(4)); }); });
(void)({ const Value t205267 = P14_87392; ({ const Value t205268[] = {({ const Value t205269[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3783, undefined, t205269, uint32_t(4)); }), TX(1423)}; invoke(t205267, NM(96), SITE(131902), t205268, uint32_t(2)); }); });
(void)({ const Value t205270 = P14_87392; ({ const Value t205271[] = {({ const Value t205272[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3783, undefined, t205272, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205270, NM(1805), SITE(131903), t205271, uint32_t(4)); }); });
(void)({ const Value t205273[] = {P14_87392, TX(10768), Value(3.8), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205273, uint32_t(5)); });
(void)({ const Value t205274[] = {P14_87392, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205274, uint32_t(3)); });
(void)({ const Value t205275[] = {P14_87392, Value(32.0), Value(13.0)}; call(G.tread_3804, undefined, t205275, uint32_t(3)); });
(void)({ const Value t205276 = P14_87392; ({ const Value t205277[] = {TX(10769), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t205276, NM(1804), SITE(131904), t205277, uint32_t(4)); }); });
Value g_87394 = ({ const Value t205278[] = {TX(10770)}; call(G.half2_3779, undefined, t205278, uint32_t(1)); });
(void)({ const Value t205279 = P14_87392; ({ const Value t205280[] = {({ const Value t205281[] = {TX(10771)}; call(G.shut_3781, undefined, t205281, uint32_t(1)); }), TX(1416)}; invoke(t205279, NM(96), SITE(131905), t205280, uint32_t(2)); }); });
(void)({ const Value t205282 = P14_87392; ({ const Value t205283[] = {g_87394}; invoke(t205282, NM(181), SITE(131906), t205283, uint32_t(1)); }); });
(void)({ const Value t205284 = P14_87392; ({ const Value t205285[] = {g_87394, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205284, NM(236), SITE(131907), t205285, uint32_t(4)); }); });
(void)({ const Value t205286 = P14_87392; ({ const Value t205287[] = {g_87394, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1355), Value(0.4)}), listed({Value(0.6), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t205286, NM(1803), SITE(131908), t205287, uint32_t(4)); }); });
(void)({ const Value t205288 = P14_87392; ({ const Value t205289[] = {g_87394, Value(0.4), TX(2505), Value(0.8)}; invoke(t205288, NM(183), SITE(131909), t205289, uint32_t(4)); }); });
(void)({ const Value t205290 = P14_87392; ({ const Value t205291[] = {({ const Value t205292[] = {TX(10772)}; call(G.run4_3782, undefined, t205292, uint32_t(1)); }), Value(0.8), TX(1423), Value(1.0)}; invoke(t205290, NM(1804), SITE(131910), t205291, uint32_t(4)); }); });
for (Walk t205293(listed({listed({TX(10773), Value(5.0)}), listed({TX(10774), Value(6.8)})})); t205293.next();) { const Value t205294 = listOf(t205293.now()); Value d_87397 = element(t205294, 0.0); Value w_87398 = element(t205294, 1.0);
{
(void)({ const Value t205295 = P14_87392; ({ const Value t205296[] = {d_87397, add(w_87398, Value(0.5)), TX(1424), Value(0.6)}; invoke(t205295, NM(1804), SITE(131911), t205296, uint32_t(4)); }); });
(void)({ const Value t205297 = P14_87392; ({ const Value t205298[] = {d_87397, w_87398, TX(2531), Value(1.0)}; invoke(t205297, NM(1804), SITE(131912), t205298, uint32_t(4)); }); });
(void)({ const Value t205299 = P14_87392; ({ const Value t205300[] = {d_87397, Value((num(w_87398) * 0.5)), TX(1423), Value(1.0)}; invoke(t205299, NM(1804), SITE(131913), t205300, uint32_t(4)); }); });
(void)({ const Value t205301 = P14_87392; ({ const Value t205302[] = {d_87397, Value((num(w_87398) * 0.16)), TX(1575), Value(0.8)}; invoke(t205301, NM(1804), SITE(131914), t205302, uint32_t(4)); }); });
}
}
(void)({ const Value t205303 = P14_87392; ({ const Value t205304[] = {({ const Value t205305[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3783, undefined, t205305, uint32_t(3)); }), TX(1423)}; invoke(t205303, NM(96), SITE(131915), t205304, uint32_t(2)); }); });
(void)({ const Value t205306 = P14_87392; ({ const Value t205307[] = {({ const Value t205308[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3783, undefined, t205308, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205306, NM(1804), SITE(131916), t205307, uint32_t(4)); }); });
(void)({ const Value t205309 = P14_87392; ({ const Value t205310[] = {({ const Value t205311[] = {TX(10775)}; call(G.run4_3782, undefined, t205311, uint32_t(1)); }), Value(1.8), TX(1423), Value(1.0)}; invoke(t205309, NM(1804), SITE(131917), t205310, uint32_t(4)); }); });

(void)f14865(18.4, 83.4, 6.2, TX(8815), listed({Value(150.0), Value(158.0), Value(162.0)}), P14_87392);
(void)f14865(25.6, 77.6, 3.6, TX(1857), listed({Value(206.0), Value(120.0), Value(40.0)}), P14_87392);
(void)({ const Value t205312 = P14_87392; ({ const Value t205313[] = {({ const Value t205314[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3783, undefined, t205314, uint32_t(3)); }), TX(1423)}; invoke(t205312, NM(181), SITE(131918), t205313, uint32_t(2)); }); });
(void)({ const Value t205315 = P14_87392; ({ const Value t205316[] = {({ const Value t205317[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3783, undefined, t205317, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205315, NM(236), SITE(131919), t205316, uint32_t(4)); }); });
(void)({ const Value t205318 = P14_87392; ({ const Value t205319[] = {({ const Value t205320[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3783, undefined, t205320, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205318, NM(183), SITE(131920), t205319, uint32_t(4)); }); });
(void)({ const Value t205321 = P14_87392; ({ const Value t205322[] = {TX(180), glue({TX(10776)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t205321, NM(257), SITE(131921), t205322, uint32_t(3)); }); });
(void)({ const Value t205323 = P14_87392; ({ const Value t205324[] = {({ const Value t205325[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_3783, undefined, t205325, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205323, NM(236), SITE(131922), t205324, uint32_t(4)); }); });
for (Walk t205326(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t205326.next();) { Value x_87405 = t205326.now();
(void)({ const Value t205327 = P14_87392; ({ const Value t205328[] = {glue({TX(1643), x_87405, TX(1), ({ const Value t205329[] = {Value((93.4 - std::sqrt((74.0 - (num(x_87405) * num(x_87405))))))}; call(G.R_3775, undefined, t205329, uint32_t(1)); }), TX(9581), ({ const Value t205330[] = {Value((93.4 + std::sqrt((74.0 - (num(x_87405) * num(x_87405))))))}; call(G.R_3775, undefined, t205330, uint32_t(1)); })}), Value(0.25), TX(2510), Value(0.4)}; invoke(t205327, NM(183), SITE(131923), t205328, uint32_t(4)); }); });
}
return undefined;
}
// dash 124639
Value w14936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87787 = c[0]; 
(void)({ const Value t208175 = P14_87787; ({ const Value t208176[] = {TX(11359), Value(1.6), TX(1424), Value(1.0)}; invoke(t208175, NM(183), SITE(132997), t208176, uint32_t(4)); }); });
(void)({ const Value t208177 = P14_87787; ({ const Value t208178[] = {TX(11360), Value(0.7), TX(2549), Value(0.95)}; invoke(t208177, NM(183), SITE(132998), t208178, uint32_t(4)); }); });
(void)({ const Value t208179 = P14_87787; ({ const Value t208180[] = {TX(11361), Value(0.7), TX(2549), Value(0.95)}; invoke(t208179, NM(183), SITE(132999), t208180, uint32_t(4)); }); });
(void)({ const Value t208181 = P14_87787; ({ const Value t208182[] = {TX(11362), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t208181, NM(181), SITE(133000), t208182, uint32_t(2)); }); });
(void)({ const Value t208183 = P14_87787; ({ const Value t208184[] = {TX(11363), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t208183, NM(236), SITE(133001), t208184, uint32_t(4)); }); });
(void)({ const Value t208185 = P14_87787; ({ const Value t208186[] = {({ const Value t208187[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3833, undefined, t208187, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t208185, NM(181), SITE(133002), t208186, uint32_t(2)); }); });
(void)({ const Value t208188 = P14_87787; ({ const Value t208189[] = {({ const Value t208190[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_3833, undefined, t208190, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t208188, NM(183), SITE(133003), t208189, uint32_t(4)); }); });
(void)({ const Value t208191[] = {P14_87787, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2532)}; call(G.vent4_3858, undefined, t208191, uint32_t(5)); });
(void)({ const Value t208192 = P14_87787; ({ const Value t208193[] = {({ const Value t208194[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_3833, undefined, t208194, uint32_t(5)); }), TX(1424)}; invoke(t208192, NM(181), SITE(133004), t208193, uint32_t(2)); }); });
(void)({ const Value t208195 = listed({listed({TX(45), Value(27.6)}), listed({TX(45), Value(29.2)}), listed({TX(1575), Value(30.8)}), listed({TX(1575), Value(32.4)})}); ({ const Value t208196[] = {Value(function(w14937, "", 2, {P14_87787}, 2))}; invoke(t208195, NM(21), SITE(133005), t208196, uint32_t(1)); }); });
(void)({ const Value t208197 = P14_87787; ({ const Value t208198[] = {({ const Value t208199[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_3833, undefined, t208199, uint32_t(5)); }), TX(1424)}; invoke(t208197, NM(181), SITE(133006), t208198, uint32_t(2)); }); });
(void)({ const Value t208200 = P14_87787; ({ const Value t208201[] = {({ const Value t208202[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_3833, undefined, t208202, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t208200, NM(181), SITE(133007), t208201, uint32_t(2)); }); });
for (Walk t208203(listed({Value(37.8), Value(56.2)})); t208203.next();) { Value x_87792 = t208203.now();
(void)({ const Value t208204 = P14_87787; ({ const Value t208205[] = {({ const Value t208206[] = {x_87792, Value((-26.0)), Value(1.7)}; call(G.ell_3832, undefined, t208206, uint32_t(3)); }), TX(2549)}; invoke(t208204, NM(181), SITE(133008), t208205, uint32_t(2)); }); });
}
Value H6_87788 = TX(11364);
(void)({ const Value t208207 = P14_87787; ({ const Value t208208[] = {H6_87788, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t208207, NM(181), SITE(133009), t208208, uint32_t(2)); }); });
(void)({ const Value t208209 = P14_87787; ({ const Value t208210[] = {H6_87788, Value(0.5), TX(1424), Value(0.8)}; invoke(t208209, NM(183), SITE(133010), t208210, uint32_t(4)); }); });
(void)({ const Value t208211 = P14_87787; ({ const Value t208212[] = {TX(11365), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t208211, NM(181), SITE(133011), t208212, uint32_t(2)); }); });
(void)({ const Value t208213 = P14_87787; ({ const Value t208214[] = {TX(11366)}; invoke(t208213, NM(181), SITE(133012), t208214, uint32_t(1)); }); });
(void)({ const Value t208215 = P14_87787; ({ const Value t208216[] = {TX(11366), TX(1416), Value(0.6)}; invoke(t208215, NM(181), SITE(133013), t208216, uint32_t(3)); }); });
(void)({ const Value t208217 = P14_87787; ({ const Value t208218[] = {TX(11367), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t208217, NM(183), SITE(133014), t208218, uint32_t(4)); }); });
(void)({ const Value t208219[] = {P14_87787, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_3838, undefined, t208219, uint32_t(5)); });
return undefined;
}
// rear 127354
Value w15064(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88543 = c[0]; 
Value D9_88544 = ({ const Value t212819[] = {G.B38_3909}; call(G.sym_3830, undefined, t212819, uint32_t(1)); });
(void)({ const Value t212820 = P14_88543; ({ const Value t212821[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t212820, NM(539), SITE(134813), t212821, uint32_t(3)); }); });
(void)({ const Value t212822[] = {P14_88543, Value(106.0), Value(14.0), Value(40.0)}; call(G.under7_3836, undefined, t212822, uint32_t(4)); });
for (Walk t212823(listed({Value((-11.0)), Value(11.0)})); t212823.next();) { Value x_88551 = t212823.now();
{
(void)({ const Value t212824 = P14_88543; ({ const Value t212825[] = {({ const Value t212826[] = {x_88551, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_3833, undefined, t212826, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t212824, NM(236), SITE(134814), t212825, uint32_t(4)); }); });
}
}
(void)({ const Value t212827 = P14_88543; ({ const Value t212828[] = {D9_88544}; invoke(t212827, NM(181), SITE(134815), t212828, uint32_t(1)); }); });
(void)({ const Value t212829[] = {P14_88543, D9_88544, Value(82.8), Value(30.0), Value(122.2)}; call(G.round11_3834, undefined, t212829, uint32_t(5)); });
(void)({ const Value t212830[] = {P14_88543, D9_88544, Value(62.0), Value(74.0), Value(84.0), TX(1355), Value(0.34)}; call(G.band4_3835, undefined, t212830, uint32_t(7)); });
(void)({ const Value t212831 = P14_88543; ({ const Value t212832[] = {TX(12288), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.34)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t212831, NM(1805), SITE(134816), t212832, uint32_t(4)); }); });
(void)({ const Value t212833 = P14_88543; ({ const Value t212834[] = {TX(12289), Value(0.5), TX(1416), Value(0.5)}; invoke(t212833, NM(1804), SITE(134817), t212834, uint32_t(4)); }); });
(void)({ const Value t212835 = P14_88543; ({ const Value t212836[] = {TX(12290), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t212835, NM(96), SITE(134818), t212836, uint32_t(2)); }); });
(void)({ const Value t212837 = P14_88543; ({ const Value t212838[] = {TX(12291), Value(0.7), TX(1423), Value(0.95)}; invoke(t212837, NM(1804), SITE(134819), t212838, uint32_t(4)); }); });
Value K_88545 = TX(12292);
(void)({ const Value t212839 = P14_88543; ({ const Value t212840[] = {({ const Value t212841[] = {K_88545}; call(G.sym_3830, undefined, t212841, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t212839, NM(236), SITE(134820), t212840, uint32_t(4)); }); });
(void)({ const Value t212842 = P14_88543; ({ const Value t212843[] = {({ const Value t212844[] = {K_88545}; call(G.sym_3830, undefined, t212844, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t212842, NM(183), SITE(134821), t212843, uint32_t(4)); }); });
Value W8_88546 = ({ const Value t212845[] = {TX(12293)}; call(G.sym_3830, undefined, t212845, uint32_t(1)); }); Value V3_88547 = ({ const Value t212846[] = {TX(12294)}; call(G.sym_3830, undefined, t212846, uint32_t(1)); });
(void)({ const Value t212847[] = {P14_88543, W8_88546, V3_88547, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_3837, undefined, t212847, uint32_t(6)); });
(void)({ const Value t212848 = P14_88543; ({ const Value t212849[] = {W8_88546, Value(0.9), TX(1423), Value(0.95)}; invoke(t212848, NM(183), SITE(134822), t212849, uint32_t(4)); }); });
(void)({ const Value t212850 = P14_88543; ({ const Value t212851[] = {W8_88546, Value(0.25), TX(2505), Value(0.5)}; invoke(t212850, NM(183), SITE(134823), t212851, uint32_t(4)); }); });
for (Walk t212852(listed({Value((-10.0)), Value(10.0)})); t212852.next();) { Value x_88552 = t212852.now();
(void)({ const Value t212853 = P14_88543; ({ const Value t212854[] = {({ const Value t212855[] = {x_88552, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_3833, undefined, t212855, uint32_t(5)); }), TX(1423), Value((less(x_88552, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t212853, NM(181), SITE(134824), t212854, uint32_t(3)); }); });
}
Value R3_88548 = TX(12295);
(void)({ const Value t212856 = P14_88543; ({ const Value t212857[] = {R3_88548, TX(1424)}; invoke(t212856, NM(181), SITE(134825), t212857, uint32_t(2)); }); });
(void)({ const Value t212858 = P14_88543; ({ const Value t212859[] = {R3_88548, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1446), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.8)})})}; invoke(t212858, NM(236), SITE(134826), t212859, uint32_t(4)); }); });
(void)({ const Value t212860 = P14_88543; ({ const Value t212861[] = {R3_88548, Value(0.4), TX(2505), Value(0.7)}; invoke(t212860, NM(183), SITE(134827), t212861, uint32_t(4)); }); });
(void)({ const Value t212862 = P14_88543; ({ const Value t212863[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t212862, NM(573), SITE(134828), t212863, uint32_t(4)); }); });
(void)({ const Value t212864 = P14_88543; ({ const Value t212865[] = {({ const Value t212866[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_3833, undefined, t212866, uint32_t(5)); }), TX(1423)}; invoke(t212864, NM(181), SITE(134829), t212865, uint32_t(2)); }); });
(void)({ const Value t212867 = P14_88543; ({ const Value t212868[] = {TX(2524), ({ const Value t212869[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_3833, undefined, t212869, uint32_t(5)); })}; invoke(t212867, NM(257), SITE(134830), t212868, uint32_t(2)); }); });
Value L3_88549 = TX(12296);
(void)({ const Value t212870 = P14_88543; ({ const Value t212871[] = {L3_88549, TX(1423)}; invoke(t212870, NM(96), SITE(134831), t212871, uint32_t(2)); }); });
(void)({ const Value t212872 = P14_88543; ({ const Value t212873[] = {L3_88549, Value(0.4), TX(2505), Value(0.75)}; invoke(t212872, NM(1804), SITE(134832), t212873, uint32_t(4)); }); });
(void)({ const Value t212874 = P14_88543; ({ const Value t212875[] = {TX(46), TX(12297), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t212874, NM(257), SITE(134833), t212875, uint32_t(3)); }); });
(void)({ const Value t212876 = P14_88543; ({ const Value t212877[] = {TX(1857), TX(12298), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t212876, NM(257), SITE(134834), t212877, uint32_t(3)); }); });
(void)({ const Value t212878 = P14_88543; ({ const Value t212879[] = {({ const Value t212880[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3832, undefined, t212880, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t212878, NM(96), SITE(134835), t212879, uint32_t(2)); }); });
(void)({ const Value t212881 = P14_88543; ({ const Value t212882[] = {({ const Value t212883[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3832, undefined, t212883, uint32_t(3)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t212881, NM(1804), SITE(134836), t212882, uint32_t(4)); }); });
(void)({ const Value t212884 = P14_88543; ({ const Value t212885[] = {({ const Value t212886[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_3832, undefined, t212886, uint32_t(4)); }), TX(1575), Value(0.4)}; invoke(t212884, NM(96), SITE(134837), t212885, uint32_t(3)); }); });
{ double x_88553 = 44.0;
for (; (x_88553 < 63.0); (void)(x_88553 = (x_88553 + 1.5))) {
(void)({ const Value t212888 = P14_88543; ({ const Value t212889[] = {glue({TX(1643), Value(x_88553), TX(12299), Value(x_88553), TX(12061)}), Value(0.18), TX(1424), Value(0.3)}; invoke(t212888, NM(1804), SITE(134838), t212889, uint32_t(4)); }); });
} }
Value U2_88550 = TX(12300);
(void)({ const Value t212890 = P14_88543; ({ const Value t212891[] = {U2_88550, TX(1423)}; invoke(t212890, NM(96), SITE(134839), t212891, uint32_t(2)); }); });
(void)({ const Value t212892 = P14_88543; ({ const Value t212893[] = {U2_88550, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2505), Value(0.7)}), listed({Value(0.3), TX(2532), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t212892, NM(1805), SITE(134840), t212893, uint32_t(4)); }); });
(void)({ const Value t212894 = P14_88543; ({ const Value t212895[] = {U2_88550, Value(0.4), TX(2505), Value(0.7)}; invoke(t212894, NM(1804), SITE(134841), t212895, uint32_t(4)); }); });
(void)({ const Value t212896[] = {P14_88543, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_3911, undefined, t212896, uint32_t(4)); });
(void)({ const Value t212897 = P14_88543; ({ const Value t212898[] = {TX(12301), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t212897, NM(1805), SITE(134842), t212898, uint32_t(4)); }); });
for (Walk t212899(listed({Value((-11.0)), Value(11.0)})); t212899.next();) { Value x_88554 = t212899.now();
(void)({ const Value t212900 = P14_88543; ({ const Value t212901[] = {x_88554, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t212900, NM(743), SITE(134843), t212901, uint32_t(5)); }); });
}
return undefined;
}
// dash 127949
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88696 = c[0]; 
(void)({ const Value t213876 = P14_88696; ({ const Value t213877[] = {TX(12506), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t213876, NM(181), SITE(135239), t213877, uint32_t(2)); }); });
(void)({ const Value t213878 = P14_88696; ({ const Value t213879[] = {TX(12507), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t213878, NM(236), SITE(135240), t213879, uint32_t(4)); }); });
(void)({ const Value t213880 = P14_88696; ({ const Value t213881[] = {TX(12508), Value(0.3), TX(1575), Value(0.16)}; invoke(t213880, NM(183), SITE(135241), t213881, uint32_t(4)); }); });
Value H6_88697 = TX(12509);
(void)({ const Value t213882 = P14_88696; ({ const Value t213883[] = {H6_88697, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t213882, NM(181), SITE(135242), t213883, uint32_t(2)); }); });
(void)({ const Value t213884 = P14_88696; ({ const Value t213885[] = {TX(12510), Value(0.5), TX(1424), Value(0.9)}; invoke(t213884, NM(183), SITE(135243), t213885, uint32_t(4)); }); });
(void)({ const Value t213886 = P14_88696; ({ const Value t213887[] = {TX(12511), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t213886, NM(181), SITE(135244), t213887, uint32_t(2)); }); });
(void)({ const Value t213888 = P14_88696; ({ const Value t213889[] = {({ const Value t213890[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_3833, undefined, t213890, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t213888, NM(181), SITE(135245), t213889, uint32_t(2)); }); });
for (Walk t213891(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t213891.next();) { const Value t213892 = listOf(t213891.now()); Value y_88699 = element(t213892, 0.0); Value h4_88700 = element(t213892, 1.0);
{
(void)({ const Value t213893 = P14_88696; ({ const Value t213894[] = {({ const Value t213895[] = {Value((-39.6)), y_88699, Value(11.4), h4_88700, Value(0.4)}; call(G.box7_3833, undefined, t213895, uint32_t(5)); }), TX(1424)}; invoke(t213893, NM(181), SITE(135246), t213894, uint32_t(2)); }); });
(void)({ const Value t213896 = P14_88696; ({ const Value t213897[] = {({ const Value t213898[] = {Value((-39.6)), y_88699, Value(11.4), h4_88700, Value(0.4)}; call(G.box7_3833, undefined, t213898, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213896, NM(183), SITE(135247), t213897, uint32_t(4)); }); });
{ double k_88701 = 0.0;
for (; (k_88701 < 4.0); (k_88701 = (k_88701 + 1.0))) {
(void)({ const Value t213900 = P14_88696; ({ const Value t213901[] = {glue({TX(12200), Value(({ double t213903 = ((num(y_88699) - (num(h4_88700) / 2.0)) + 1.0); (t213903 + (({ double t213902 = k_88701; (t213902 * (num(h4_88700) - 1.0)); }) / 3.4)); })), TX(12512)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t213900, NM(183), SITE(135248), t213901, uint32_t(4)); }); });
} }
{ double k_88702 = 0.0;
for (; (k_88702 < 4.0); (k_88702 = (k_88702 + 1.0))) {
(void)({ const Value t213905 = P14_88696; ({ const Value t213906[] = {glue({TX(1643), Value(((-43.4) + (k_88702 * 2.6))), TX(1), Value(((num(y_88699) - (num(h4_88700) / 2.0)) + 0.4)), TX(2507), Value((num(h4_88700) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t213905, NM(183), SITE(135249), t213906, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t213907 = P14_88696; ({ const Value t213908[] = {({ const Value t213909[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3833, undefined, t213909, uint32_t(5)); }), TX(1424)}; invoke(t213907, NM(181), SITE(135250), t213908, uint32_t(2)); }); });
(void)({ const Value t213910 = P14_88696; ({ const Value t213911[] = {({ const Value t213912[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3833, undefined, t213912, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213910, NM(183), SITE(135251), t213911, uint32_t(4)); }); });
(void)({ const Value t213913 = P14_88696; ({ const Value t213914[] = {({ const Value t213915[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3832, undefined, t213915, uint32_t(3)); }), TX(1424)}; invoke(t213913, NM(181), SITE(135252), t213914, uint32_t(2)); }); });
(void)({ const Value t213916 = P14_88696; ({ const Value t213917[] = {({ const Value t213918[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3832, undefined, t213918, uint32_t(3)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t213916, NM(183), SITE(135253), t213917, uint32_t(4)); }); });
(void)({ const Value t213919 = P14_88696; ({ const Value t213920[] = {TX(12513), Value(0.5), TX(2549), Value(0.8)}; invoke(t213919, NM(183), SITE(135254), t213920, uint32_t(4)); }); });
(void)({ const Value t213921 = P14_88696; ({ const Value t213922[] = {({ const Value t213923[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3833, undefined, t213923, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t213921, NM(181), SITE(135255), t213922, uint32_t(2)); }); });
(void)({ const Value t213924 = P14_88696; ({ const Value t213925[] = {({ const Value t213926[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3833, undefined, t213926, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t213924, NM(183), SITE(135256), t213925, uint32_t(4)); }); });
(void)({ const Value t213927 = P14_88696; ({ const Value t213928[] = {TX(12514), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t213927, NM(181), SITE(135257), t213928, uint32_t(3)); }); });
for (Walk t213929(listed({Value(25.4)})); t213929.next();) { Value x_88703 = t213929.now();
{
(void)({ const Value t213930 = P14_88696; ({ const Value t213931[] = {({ const Value t213932[] = {x_88703, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3833, undefined, t213932, uint32_t(5)); }), TX(1424)}; invoke(t213930, NM(181), SITE(135258), t213931, uint32_t(2)); }); });
(void)({ const Value t213933 = P14_88696; ({ const Value t213934[] = {({ const Value t213935[] = {x_88703, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3833, undefined, t213935, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213933, NM(183), SITE(135259), t213934, uint32_t(4)); }); });
}
}
(void)({ const Value t213936 = P14_88696; ({ const Value t213937[] = {({ const Value t213938[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_3833, undefined, t213938, uint32_t(5)); }), TX(1424)}; invoke(t213936, NM(181), SITE(135260), t213937, uint32_t(2)); }); });
for (Walk t213939(listed({Value(35.2), Value(47.6)})); t213939.next();) { Value x_88704 = t213939.now();
{
{ double k_88705 = 0.0;
for (; (k_88705 < 5.0); (k_88705 = (k_88705 + 1.0))) {
(void)({ const Value t213941 = P14_88696; ({ const Value t213942[] = {glue({TX(1643), Value((num(x_88704) - 5.6)), TX(1), Value(((-28.6) + (k_88705 * 1.3))), TX(12515)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t213941, NM(183), SITE(135261), t213942, uint32_t(4)); }); });
} }
{ double k_88706 = 0.0;
for (; (k_88706 < 4.0); (k_88706 = (k_88706 + 1.0))) {
(void)({ const Value t213944 = P14_88696; ({ const Value t213945[] = {glue({TX(1643), Value(({ double t213946 = (num(x_88704) - 4.2); (t213946 + (k_88706 * 2.8)); })), TX(12516)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t213944, NM(183), SITE(135262), t213945, uint32_t(4)); }); });
} }
}
}
for (Walk t213947(listed({Value(32.0), Value(40.6), Value(49.4)})); t213947.next();) { Value x_88707 = t213947.now();
{
(void)({ const Value t213948 = P14_88696; ({ const Value t213949[] = {({ const Value t213950[] = {x_88707, Value((-34.4)), Value(2.7)}; call(G.ell_3832, undefined, t213950, uint32_t(3)); }), TX(1424)}; invoke(t213948, NM(181), SITE(135263), t213949, uint32_t(2)); }); });
(void)({ const Value t213951 = P14_88696; ({ const Value t213952[] = {({ const Value t213953[] = {x_88707, Value((-34.4)), Value(2.7)}; call(G.ell_3832, undefined, t213953, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t213951, NM(183), SITE(135264), t213952, uint32_t(4)); }); });
(void)({ const Value t213954 = P14_88696; ({ const Value t213955[] = {glue({TX(1643), x_88707, TX(12517)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t213954, NM(183), SITE(135265), t213955, uint32_t(4)); }); });
}
}
(void)({ const Value t213956 = P14_88696; ({ const Value t213957[] = {({ const Value t213958[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3833, undefined, t213958, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t213956, NM(181), SITE(135266), t213957, uint32_t(2)); }); });
(void)({ const Value t213959 = P14_88696; ({ const Value t213960[] = {({ const Value t213961[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3833, undefined, t213961, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t213959, NM(183), SITE(135267), t213960, uint32_t(4)); }); });
(void)({ const Value t213962 = P14_88696; ({ const Value t213963[] = {({ const Value t213964[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_3833, undefined, t213964, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t213962, NM(181), SITE(135268), t213963, uint32_t(2)); }); });
for (Walk t213965(listed({Value(31.4), Value(50.6)})); t213965.next();) { Value x_88708 = t213965.now();
{
(void)({ const Value t213966 = P14_88696; ({ const Value t213967[] = {({ const Value t213968[] = {x_88708, Value((-41.4)), Value(1.7)}; call(G.ell_3832, undefined, t213968, uint32_t(3)); }), TX(2532)}; invoke(t213966, NM(181), SITE(135269), t213967, uint32_t(2)); }); });
}
}
{ double k_88709 = 0.0;
for (; (k_88709 < 5.0); (k_88709 = (k_88709 + 1.0))) {
(void)({ const Value t213970 = P14_88696; ({ const Value t213971[] = {({ const Value t213972[] = {Value((36.4 + (k_88709 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_3833, undefined, t213972, uint32_t(5)); }), TX(2532)}; invoke(t213970, NM(181), SITE(135270), t213971, uint32_t(2)); }); });
} }
(void)({ const Value t213973 = P14_88696; ({ const Value t213974[] = {({ const Value t213975[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_3833, undefined, t213975, uint32_t(5)); }), TX(1424)}; invoke(t213973, NM(181), SITE(135271), t213974, uint32_t(2)); }); });
Value G16_88698 = TX(12518);
(void)({ const Value t213976 = P14_88696; ({ const Value t213977[] = {G16_88698, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t213976, NM(236), SITE(135272), t213977, uint32_t(4)); }); });
(void)({ const Value t213978 = P14_88696; ({ const Value t213979[] = {G16_88698, Value(0.45), TX(1424), Value(0.7)}; invoke(t213978, NM(183), SITE(135273), t213979, uint32_t(4)); }); });
(void)({ const Value t213980 = P14_88696; ({ const Value t213981[] = {({ const Value t213982[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_3833, undefined, t213982, uint32_t(5)); }), TX(1424)}; invoke(t213980, NM(181), SITE(135274), t213981, uint32_t(2)); }); });
(void)({ const Value t213983 = P14_88696; ({ const Value t213984[] = {({ const Value t213985[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_3833, undefined, t213985, uint32_t(5)); }), TX(1424)}; invoke(t213983, NM(181), SITE(135275), t213984, uint32_t(2)); }); });
{ double k_88710 = 0.0;
for (; (k_88710 < 4.0); (k_88710 = (k_88710 + 1.0))) {
(void)({ const Value t213987 = P14_88696; ({ const Value t213988[] = {glue({TX(12519), Value(((-28.6) + (k_88710 * 1.3))), TX(10325)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t213987, NM(183), SITE(135276), t213988, uint32_t(4)); }); });
} }
(void)({ const Value t213989[] = {P14_88696, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_3838, undefined, t213989, uint32_t(5)); });
return undefined;
}
// function 128852
Value w15109(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88921 = c.fn->held_()[0];   
(void)({ const Value t215573[] = {P14_88921, G.T55r_3925, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint2_3786, undefined, t215573, uint32_t(6)); });
(void)({ const Value t215574[] = {P14_88921, ({ const Value t215575[] = {TX(12821)}; call(G.half2_3779, undefined, t215575, uint32_t(1)); }), ({ const Value t215576[] = {TX(12822)}; call(G.half2_3779, undefined, t215576, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane5_3788, undefined, t215574, uint32_t(5)); });
(void)({ const Value t215577 = P14_88921; ({ const Value t215578[] = {({ const Value t215579[] = {TX(12823)}; call(G.half2_3779, undefined, t215579, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)}), Value(0.75)}; invoke(t215577, NM(181), SITE(135856), t215578, uint32_t(3)); }); });
for (Walk t215580(listed({Value((-30.0)), Value(30.0)})); t215580.next();) { Value x_88923 = t215580.now();
(void)({ const Value t215581 = P14_88921; ({ const Value t215582[] = {({ const Value t215583[] = {glue({Value((num(x_88923) - 10.0)), TX(12824), Value((num(x_88923) - 8.6)), TX(12825), Value((num(x_88923) - 5.0)), TX(12826), add(x_88923, Value(5.0)), TX(12826), add(x_88923, Value(8.6)), TX(12825), add(x_88923, Value(10.0)), TX(12827)})}; call(G.shut_3781, undefined, t215583, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215581, NM(96), SITE(135857), t215582, uint32_t(3)); }); });
}
for (Walk t215584(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t215584.next();) { Value y_88924 = t215584.now();
(void)({ const Value t215585 = P14_88921; ({ const Value t215586[] = {({ const Value t215587[] = {glue({TX(9426), add(y_88924, Value(0.4)), TX(197), Value((56.0 - ((num(y_88924) - 95.0) * 0.44))), TX(1), y_88924})}; call(G.arch2_3780, undefined, t215587, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t215585, NM(183), SITE(135858), t215586, uint32_t(4)); }); });
}
(void)({ const Value t215588 = P14_88921; ({ const Value t215589[] = {({ const Value t215590[] = {TX(12828)}; call(G.half2_3779, undefined, t215590, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215588, NM(183), SITE(135859), t215589, uint32_t(4)); }); });
(void)({ const Value t215591 = P14_88921; ({ const Value t215592[] = {({ const Value t215593[] = {TX(12829)}; call(G.run4_3782, undefined, t215593, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t215591, NM(183), SITE(135860), t215592, uint32_t(4)); }); });
(void)({ const Value t215594 = P14_88921; ({ const Value t215595[] = {({ const Value t215596[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov2_3783, undefined, t215596, uint32_t(4)); }), TX(1424)}; invoke(t215594, NM(181), SITE(135861), t215595, uint32_t(2)); }); });
(void)({ const Value t215597 = P14_88921; ({ const Value t215598[] = {({ const Value t215599[] = {TX(12830)}; call(G.half2_3779, undefined, t215599, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.26)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t215597, NM(236), SITE(135862), t215598, uint32_t(4)); }); });
(void)({ const Value t215600 = P14_88921; ({ const Value t215601[] = {({ const Value t215602[] = {TX(12831)}; call(G.half2_3779, undefined, t215602, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.26)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t215600, NM(236), SITE(135863), t215601, uint32_t(4)); }); });
(void)({ const Value t215603 = P14_88921; ({ const Value t215604[] = {({ const Value t215605[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov2_3783, undefined, t215605, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t215603, NM(181), SITE(135864), t215604, uint32_t(3)); }); });
(void)({ const Value t215606 = P14_88921; ({ const Value t215607[] = {({ const Value t215608[] = {TX(12832)}; call(G.run4_3782, undefined, t215608, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t215606, NM(1804), SITE(135865), t215607, uint32_t(4)); }); });
return undefined;
}
// free 131322
Value w15317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_90001 = c[0]; 
if (truthy(m3_90001)) {
(void)({ const Value t219843 = get(self, NM(3250), SITE(137265)); ({ const Value t219844[] = {listed({TX(4740), get(m3_90001, NM(49), SITE(137266))})}; invoke(t219843, NM(2), SITE(137267), t219844, uint32_t(1)); }); });
}
return undefined;
}
// function 131338
Value w15321(const Call& c) { (void)c;   const Value set7_90004 = c.fn->held_()[0];  Value l_90007 = c[0]; 
return Value(({ Value t219880 = get(l_90007, NM(49), SITE(137310)); equal(t219880, get(set7_90004, NM(78), SITE(137311))); }));
}
// function 131577
Value w15346(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_90072 = restArgs(c, 0); 
return ({ const Value t220143 = get(self, NM(554), SITE(137653)); ({ const Value t220144[] = {q2_90072}; invoke(t220143, NM(2), SITE(137654), t220144, uint32_t(1)); }); });
}
// function 134226
Value w15581(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_91459 = c.fn->held_()[0]; const Value back5_91471 = c.fn->held_()[1];  Value q2_91541 = c[0]; 
return Value(({ Value t224201 = ({ Value t224200 = get(q2_91541, NM(77), SITE(141190)); add(t224200, Value(G.PIECE_3560)); }); less(t224201, Value(((num(s2_91459) - num(back5_91471)) - 4.0)), 1); }));
}
// function 134482
Value w15615(const Call& c) { Globals& G = *now_; (void)c;   const Value K_91606 = c.fn->held_()[0]; const Value seen2_91610 = c.fn->held_()[1];  Value q2_91627 = c[0]; 
return ({ const bool t224355 = ({ double t224352 = ({ Value t224351 = ({ Value t224350 = get(q2_91627, NM(77), SITE(141315)); add(t224350, Value((G.PIECE_3560 * 1.5))); }); (num(t224351) - num(get(K_91606, NM(77), SITE(141316)))); }); (t224352 > (num(seen2_91610) * 0.82)); }); !t224355 ? Value(t224355) : ({ const Value t224353 = get(q2_91627, NM(440), SITE(141317)); ({ const Value t224354[] = {Value(function(w15616, "", 1, {}, 2))}; invoke(t224353, NM(55), SITE(141318), t224354, uint32_t(1)); }); }); });
}
// D9 134868
double f15652(Value p_91924, Value q2_91925) { 
return ({ const double t225052 = ({ double t225051 = ({ Value t225049 = element(p_91924, 0.0); (num(t225049) - num(element(q2_91925, 0.0))); }); Jhypot(t225051, ({ Value t225050 = element(p_91924, 1.0); (num(t225050) - num(element(q2_91925, 1.0))); })); }); truthy(t225052) ? t225052 : 0.000001; });
}
// pillar 134995
Value w15681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_92067 = get(self, NM(554), SITE(142032)); Value P14_92068 = get(self, NM(633), SITE(142033)); const Value t225272 = listOf(get(q2_92067, NM(188), SITE(142034))); Value uf_92069 = element(t225272, 0.0); Value vf_92070 = element(t225272, 1.0); const Value t225274 = listOf(({ const Value t225273 = get(q2_92067, NM(299), SITE(142035)); truthy(t225273) ? t225273 : listed({Value(9.0), Value(12.0)}); })); Value wf_92071 = element(t225274, 0.0); Value col_92072 = ({ const Value t225275 = get(q2_92067, NM(3377), SITE(142036)); truthy(t225275) ? t225275 : TX(1424); }); double H6_92073 = (num(element(get(q2_92067, NM(13), SITE(142037)), 1.0)) - num(vf_92070)); Value fr_92074 = get(q2_92067, NM(268), SITE(142038)); Value base10_92075 = Value(function(w15682, "base10", 1, {uf_92069, self}, 2)); double grow3_92076 = (equal(get(q2_92067, NM(847), SITE(142039)), Value(0.0)) ? 0.0 : 1.7);
Value side7_92077 = Value(function(w15683, "side7", 1, {Value(H6_92073), base10_92075, vf_92070, self}, 2));
Value sh3_92078 = Value(function(w15685, "sh3", 2, {self}, 2)); Value ln_92079 = Value(function(w15688, "ln", 1, {self}, 2));
if (truthy(fr_92074)) {
{
(void)({ const Value t225276 = P14_92068; ({ const Value t225277[] = {({ const Value t225278[] = {({ const Value t225279[] = {Value(1.0), Value((-0.6))}; call(side7_92077, undefined, t225279, uint32_t(2)); }), ({ const Value t225280[] = {Value(1.0), element(fr_92074, 0.0)}; call(side7_92077, undefined, t225280, uint32_t(2)); })}; call(sh3_92078, undefined, t225278, uint32_t(2)); }), element(fr_92074, 1.0)}; invoke(t225276, NM(181), SITE(142040), t225277, uint32_t(2)); }); });
(void)({ const Value t225281 = P14_92068; ({ const Value t225282[] = {({ const Value t225283[] = {({ const Value t225284[] = {Value(1.0), element(fr_92074, 0.0)}; call(side7_92077, undefined, t225284, uint32_t(2)); })}; call(ln_92079, undefined, t225283, uint32_t(1)); }), Value(0.7), TX(1424), Value(0.95)}; invoke(t225281, NM(183), SITE(142041), t225282, uint32_t(4)); }); });
}
}
Value body3_92080 = ({ const Value t225285[] = {({ const Value t225286[] = {Value(0.0), Value(0.0), Value(grow3_92076)}; call(side7_92077, undefined, t225286, uint32_t(3)); }), ({ const Value t225287[] = {Value(1.0)}; call(side7_92077, undefined, t225287, uint32_t(1)); })}; call(sh3_92078, undefined, t225285, uint32_t(2)); });
(void)({ const Value t225288 = P14_92068; ({ const Value t225289[] = {body3_92080, col_92072}; invoke(t225288, NM(181), SITE(142042), t225289, uint32_t(2)); }); });
(void)({ const Value t225290 = P14_92068; ({ const Value t225291[] = {({ const Value t225292[] = {({ const Value t225293[] = {Value(0.5)}; call(side7_92077, undefined, t225293, uint32_t(1)); }), ({ const Value t225294[] = {Value(1.0)}; call(side7_92077, undefined, t225294, uint32_t(1)); })}; call(sh3_92078, undefined, t225292, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t225290, NM(181), SITE(142043), t225291, uint32_t(3)); }); });
Value c2_92081 = get(P14_92068, NM(128), SITE(142044));
(void)({ const Value t225295 = c2_92081; invoke(t225295, NM(31), SITE(142045), nullptr, uint32_t(0)); });
(void)({ const Value t225296 = c2_92081; ({ const Value t225297[] = {({ const Value t225298[] = {body3_92080}; construct(global(NM(369), SITE(142046)), t225298, uint32_t(1)); })}; invoke(t225296, NM(290), SITE(142047), t225297, uint32_t(1)); }); });
if (!equal(get(q2_92067, NM(847), SITE(142048)), Value(0.0))) {
{
Value n3_92099 = add(vf_92070, Value(3.6)); double m3_92100 = (num(vf_92070) - 3.0);
(void)({ const Value t225299 = P14_92068; ({ const Value t225300[] = {body3_92080, Value(m3_92100), add(n3_92099, Value(4.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t225299, NM(236), SITE(142049), t225300, uint32_t(4)); }); });
(void)({ const Value t225301 = P14_92068; ({ const Value t225302[] = {glue({TX(1643), Value(({ double t225303 = (num(uf_92069) - 6.0); (t225303 * num(get(self, NM(77), SITE(142050)))); })), TX(1), n3_92099, TX(2502), Value(({ Value t225304 = add(add(uf_92069, wf_92071), Value(6.0)); (num(t225304) * num(get(self, NM(77), SITE(142051)))); })), TX(1), Value((num(n3_92099) - 0.5))}), Value(0.35), TX(1424), Value(0.7)}; invoke(t225301, NM(183), SITE(142052), t225302, uint32_t(4)); }); });
}
}
(void)({ const Value t225305 = P14_92068; ({ const Value t225306[] = {({ const Value t225307[] = {({ const Value t225308[] = {Value(1.0)}; call(side7_92077, undefined, t225308, uint32_t(1)); })}; call(ln_92079, undefined, t225307, uint32_t(1)); }), Value((truthy(fr_92074) ? 1.0 : 1.8)), TX(1424), Value(0.95)}; invoke(t225305, NM(183), SITE(142053), t225306, uint32_t(4)); }); });
if (!truthy(fr_92074)) {
(void)({ const Value t225309 = P14_92068; ({ const Value t225310[] = {({ const Value t225311[] = {({ const Value t225312[] = {Value(1.0), Value((-1.3))}; call(side7_92077, undefined, t225312, uint32_t(2)); })}; call(ln_92079, undefined, t225311, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t225309, NM(183), SITE(142054), t225310, uint32_t(4)); }); });
}
(void)({ const Value t225313 = c2_92081; invoke(t225313, NM(38), SITE(142055), nullptr, uint32_t(0)); });
(void)({ const Value t225314 = P14_92068; ({ const Value t225315[] = {({ const Value t225316[] = {({ const Value t225317[] = {Value(0.0), Value(0.0), Value(grow3_92076)}; call(side7_92077, undefined, t225317, uint32_t(3)); })}; call(ln_92079, undefined, t225316, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.85)}; invoke(t225314, NM(183), SITE(142056), t225315, uint32_t(4)); }); });
(void)({ const Value t225318 = P14_92068; ({ const Value t225319[] = {({ const Value t225320[] = {listed({element(({ const Value t225321[] = {Value(0.0), Value(0.0), Value(grow3_92076)}; call(side7_92077, undefined, t225321, uint32_t(3)); }), 0.0), element(({ const Value t225322[] = {Value(1.0)}; call(side7_92077, undefined, t225322, uint32_t(1)); }), 0.0)})}; call(ln_92079, undefined, t225320, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.85)}; invoke(t225318, NM(183), SITE(142057), t225319, uint32_t(4)); }); });
return undefined;
}
// function 135051
Value w15696(const Call& c) { (void)c;   const double low9_92154 = num(c.fn->held_()[0]);  Value p_92165 = c[0]; 
return Value(less(element(p_92165, 1.0), Value(low9_92154), 0));
}
// door 135177
Value w15704(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92191 = c[0]; 
(void)({ const Value t225585 = D9_92191; ({ const Value t225586[] = {TX(13461), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t225585, NM(183), SITE(142219), t225586, uint32_t(4)); }); });
(void)({ const Value t225587 = D9_92191; ({ const Value t225588[] = {({ const Value t225589 = D9_92191; ({ const Value t225590[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t225589, NM(82), SITE(142220), t225590, uint32_t(5)); }); }), TX(1424)}; invoke(t225587, NM(181), SITE(142221), t225588, uint32_t(2)); }); });
(void)({ const Value t225591 = D9_92191; ({ const Value t225592[] = {({ const Value t225593 = D9_92191; ({ const Value t225594[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t225593, NM(82), SITE(142222), t225594, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t225591, NM(47), SITE(142223), t225592, uint32_t(4)); }); });
(void)({ const Value t225595 = D9_92191; ({ const Value t225596[] = {({ const Value t225597 = D9_92191; ({ const Value t225598[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t225597, NM(82), SITE(142224), t225598, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t225595, NM(181), SITE(142225), t225596, uint32_t(4)); }); });
{ double h4_92194 = 8.6;
for (; (h4_92194 < 17.0); (void)(h4_92194 = (h4_92194 + 1.5))) {
(void)({ const Value t225600 = D9_92191; ({ const Value t225601[] = {listed({listed({Value(2.0), Value(h4_92194)}), listed({Value(11.4), Value(h4_92194)})}), Value(0.45), TX(1424), Value(0.8)}; invoke(t225600, NM(183), SITE(142226), t225601, uint32_t(4)); }); });
} }
Value I2_92192 = TX(13465);
(void)({ const Value t225602 = D9_92191; ({ const Value t225603[] = {I2_92192, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t225602, NM(181), SITE(142227), t225603, uint32_t(2)); }); });
(void)({ const Value t225604 = D9_92191; ({ const Value t225605[] = {I2_92192, listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225604, NM(236), SITE(142228), t225605, uint32_t(2)); }); });
(void)({ const Value t225606 = D9_92191; ({ const Value t225607[] = {I2_92192, Value(0.35), TX(1424), Value(0.7)}; invoke(t225606, NM(47), SITE(142229), t225607, uint32_t(4)); }); });
(void)({ const Value t225608 = D9_92191; ({ const Value t225609[] = {TX(13466), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t225608, NM(181), SITE(142230), t225609, uint32_t(4)); }); });
(void)({ const Value t225610 = D9_92191; ({ const Value t225611[] = {TX(13467), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t225610, NM(183), SITE(142231), t225611, uint32_t(5)); }); });
Value C5_92193 = TX(13468);
(void)({ const Value t225612 = D9_92191; ({ const Value t225613[] = {C5_92193, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t225612, NM(181), SITE(142232), t225613, uint32_t(2)); }); });
(void)({ const Value t225614 = D9_92191; ({ const Value t225615[] = {C5_92193, listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t225614, NM(236), SITE(142233), t225615, uint32_t(2)); }); });
(void)({ const Value t225616 = D9_92191; ({ const Value t225617[] = {TX(13469), Value(0.4), TX(1424), Value(0.8)}; invoke(t225616, NM(183), SITE(142234), t225617, uint32_t(4)); }); });
(void)({ const Value t225618[] = {D9_92191, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4127, undefined, t225618, uint32_t(4)); });
return undefined;
}
// door 136469
Value w15780(const Call& c) { (void)c;     Value D9_92430 = c[0]; 
(void)({ const Value t227179 = D9_92430; ({ const Value t227180[] = {TX(13540), Value(0.4), TX(1424), Value(0.8)}; invoke(t227179, NM(183), SITE(142973), t227180, uint32_t(4)); }); });
{ double b_92431 = 4.0;
for (; (b_92431 < 60.0); (void)(b_92431 = (b_92431 + 6.0))) {
(void)({ const Value t227182 = D9_92430; ({ const Value t227183[] = {({ const Value t227184 = D9_92430; ({ const Value t227185[] = {Value(b_92431), Value(1.7), Value(0.5)}; invoke(t227184, NM(15), SITE(142974), t227185, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t227182, NM(181), SITE(142975), t227183, uint32_t(2)); }); });
} }
(void)({ const Value t227186 = D9_92430; ({ const Value t227187[] = {({ const Value t227188 = D9_92430; ({ const Value t227189[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t227188, NM(82), SITE(142976), t227189, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t227186, NM(181), SITE(142977), t227187, uint32_t(2)); }); });
(void)({ const Value t227190 = D9_92430; ({ const Value t227191[] = {({ const Value t227192 = D9_92430; ({ const Value t227193[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t227192, NM(82), SITE(142978), t227193, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t227190, NM(47), SITE(142979), t227191, uint32_t(4)); }); });
(void)({ const Value t227194 = D9_92430; ({ const Value t227195[] = {({ const Value t227196 = D9_92430; ({ const Value t227197[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t227196, NM(82), SITE(142980), t227197, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227194, NM(181), SITE(142981), t227195, uint32_t(2)); }); });
(void)({ const Value t227198 = D9_92430; ({ const Value t227199[] = {TX(13700), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t227198, NM(183), SITE(142982), t227199, uint32_t(5)); }); });
(void)({ const Value t227200 = D9_92430; ({ const Value t227201[] = {TX(13699), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t227200, NM(47), SITE(142983), t227201, uint32_t(4)); }); });
return undefined;
}
// seatOf 136695
Value w15810(const Call& c) { (void)c;     Value P14_92515 = c[0]; Value i_92516 = c[1]; 
Value h4_92517 = element(made(SHAPE(2178), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_92516);
if (!truthy(h4_92517)) {
return undefined;
}
const Value t227396 = listOf(h4_92517); Value w_92518 = element(t227396, 0.0); Value y_92519 = element(t227396, 1.0);
(void)({ const Value t227397 = P14_92515; ({ const Value t227398[] = {glue({TX(1643), Value((-num(w_92518))), TX(1), y_92519, TX(2526), Value(((-num(w_92518)) * 0.6)), TX(1), add(y_92519, Value(1.6)), TX(197), Value((num(w_92518) * 0.6)), TX(1), add(y_92519, Value(1.6)), TX(197), w_92518, TX(1), y_92519, TX(2502), add(w_92518, Value(3.0)), TX(13708), Value(((-num(w_92518)) - 3.0)), TX(13709)}), y_92519, Value((num(y_92519) - 14.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t227397, NM(236), SITE(143116), t227398, uint32_t(4)); }); });
return undefined;
}
// clap 137785
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value o_92990 = c[0]; Value u_92991 = c[1]; 
(void)({ const Value t228525[] = {o_92990, Value(G.STAND2_4225), Value((-2.0)), Value((-6.0)), TX(13719), TX(13719)}; call(G.pose2_4241, undefined, t228525, uint32_t(6)); });
double s2_92992 = (std::fabs(std::sin(((num(u_92991) * G.TAU62_4198) * 1.9))) * 0.1);
(void)({ const Value t228526 = o_92990; const Value t228527 = Value(10.0); const Value t228528 = element(t228526, t228527); const Value t228529 = add(t228528, Value(s2_92992)); put(t228526, t228527, t228529); t228529; });
(void)({ const Value t228530 = o_92990; const Value t228531 = Value(12.0); const Value t228532 = element(t228530, t228531); const double t228533 = (num(t228532) - s2_92992); put(t228530, t228531, Value(t228533)); t228533; });
return undefined;
}
// leaves 138670
Value w15971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_93231 = c[0]; Value t_93232 = c[1]; 
if (!truthy(get(self, NM(422), SITE(144720)))) {
return undefined;
}
Value g_93233 = get(self, NM(3158), SITE(144721)); Value X_93234 = get(self, NM(222), SITE(144722)); Value c2_93235 = get(self, NM(1981), SITE(144723)); Value hot3_93236 = ({ const Value t229338 = ({ const Value t229336 = self; ({ const Value t229337[] = {t_93232}; invoke(t229336, NM(3453), SITE(144724), t229337, uint32_t(1)); }); }); truthy(t229338) ? t229338 : Value(less(get(t_93232, NM(1206), SITE(144725)), Value(0.02), 1)); }); double w_93237 = (truthy(hot3_93236) ? 1.35 : (truthy(({ const Value t229339 = c2_93235; !truthy(t229339) ? t229339 : Value(equal(get(c2_93235, NM(1947), SITE(144726)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_93239 = get(self, NM(861), SITE(144727)); bool wing3_93240 = equal(get(get(self, NM(128), SITE(144728)), NM(924), SITE(144729)), TX(1415)); const Value t229342 = listOf((wing3_93240 ? ({ const Value t229340 = self; ({ const Value t229341[] = {element(get(self, NM(538), SITE(144730)), 0.0), element(get(self, NM(538), SITE(144731)), 1.0)}; invoke(t229340, NM(639), SITE(144732), t229341, uint32_t(2)); }); }) : get(self, NM(538), SITE(144733)))); Value sx_93241 = element(t229342, 0.0); Value sy_93242 = element(t229342, 1.0); Value how_93243 = (truthy(({ const Value t229348 = ({ const Value t229347 = ({ const Value t229346 = ({ const bool t229345 = equal(get(get(self, NM(128), SITE(144736)), NM(924), SITE(144737)), TX(2492)); !t229345 ? Value(t229345) : ({ const Value t229343 = G.LOOSE_4218; ({ const Value t229344[] = {get(self, NM(110), SITE(144738))}; invoke(t229343, NM(57), SITE(144739), t229344, uint32_t(1)); }); }); }); !truthy(t229346) ? t229346 : Value(less(get(self, NM(422), SITE(144740)), Value(1.0), 1)); }); !truthy(t229347) ? t229347 : Value(!truthy(c2_93235)); }); !truthy(t229348) ? t229348 : Value(less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(687) : get(get(self, NM(128), SITE(144734)), NM(924), SITE(144735))); Value q2_93244 = Value(array()); Value F6_93245 = listed({Value(0.0), Value(G.AN_4221), Value(0.0)}); Value loose3_93246 = ({ const Value t229355 = ({ const Value t229354 = ({ const Value t229353 = ({ const Value t229352 = ({ const Value t229351 = ({ const Value t229349 = G.LOOSE_4218; ({ const Value t229350[] = {get(self, NM(110), SITE(144741))}; invoke(t229349, NM(57), SITE(144742), t229350, uint32_t(1)); }); }); !truthy(t229351) ? t229351 : Value(less(get(self, NM(422), SITE(144743)), Value(1.0), 1)); }); !truthy(t229352) ? t229352 : Value(!truthy(c2_93235)); }); !truthy(t229353) ? t229353 : Value(!truthy(hot3_93236)); }); !truthy(t229354) ? t229354 : Value(!equal(how_93243, TX(2492))); }); !truthy(t229355) ? t229355 : Value(!!truthy(get(self, NM(851), SITE(144744)))); }); bool jam_93247 = (equal(how_93243, TX(2255)) || (((!!truthy(c2_93235) && equal(get(c2_93235, NM(1947), SITE(144745)), Value(2.0))) && (equal(how_93243, TX(2492)) || equal(how_93243, TX(687)))) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far7_93248 = (equal(how_93243, TX(2492)) && !jam_93247);
Value a2_93249 = ({ const Value t229356 = self; ({ const Value t229357[] = {add(X_93234, sx_93241), Value((((equal(how_93243, TX(13439)) || equal(how_93243, TX(1415))) || far7_93248) ? 0.0 : 1.0))}; invoke(t229356, NM(1102), SITE(144746), t229357, uint32_t(2)); }); });
(void)({ const bool t229358 = false; set(get(self, NM(2409), SITE(144747)), NM(1102), Value(t229358), SITE(144748)); t229358; });
double floor9_93250 = Jmax(0.1, (num(sy_93242) - 0.34));
if (equal(how_93243, TX(3888))) {
(void)({ const Value t229359 = q2_93244; ({ const Value t229360[] = {({ const Value t229361[] = {X_93234, listed({({ const Value t229362[] = {Value(0.0), sx_93241, sy_93242, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_93242) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_93242) - 0.06)), Value(20.0)}), TX(7985), TX(7985), Value(0.0)}; call(G.key3_4247, undefined, t229362, uint32_t(10)); }), ({ const Value t229363[] = {Value(f15972(0.5, w_93237)), add(sx_93241, Value(0.05)), add(sy_93242, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13720), TX(13720), Value(0.0)}; call(G.key3_4247, undefined, t229363, uint32_t(10)); }), ({ const Value t229364[] = {Value(f15972(1.1, w_93237)), add(sx_93241, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13718), TX(13718), Value(20.0)}; call(G.key3_4247, undefined, t229364, uint32_t(10)); }), ({ const Value t229365[] = {Value(f15972(1.7, w_93237)), add(sx_93241, Value(0.1)), Value((G.STAND2_4225 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2111), TX(2111), Value(60.0)}; call(G.key3_4247, undefined, t229365, uint32_t(10)); }), ({ const Value t229366[] = {Value(f15972(2.05, w_93237)), add(sx_93241, Value(0.04)), Value((G.STAND2_4225 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2743), TX(2743), Value(90.0)}; call(G.key3_4247, undefined, t229366, uint32_t(10)); }), ({ const Value t229367[] = {Value(f15972(2.4, w_93237)), sx_93241, Value(G.STAND2_4225), Value(0.0), Value(5.0), F6_93245, F6_93245, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4247, undefined, t229367, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229361, uint32_t(3)); })}; invoke(t229359, NM(2), SITE(144749), t229360, uint32_t(1)); }); });
} else {
if (equal(how_93243, TX(13439))) {
{
double fl_93252 = Jmax(0.08, (num(sy_93242) - 0.22)); Value e_93253 = get(get(self, NM(128), SITE(144750)), NM(13), SITE(144751)); Value st4_93254 = add(sx_93241, Value(0.3));
(void)({ const Value t229368 = q2_93244; ({ const Value t229369[] = {({ const Value t229370[] = {X_93234, listed({({ const Value t229371[] = {Value(0.0), sx_93241, sy_93242, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_93252 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_93252 + 0.14)), Value(20.0)}), TX(7985), TX(7985), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229371, uint32_t(11)); }), ({ const Value t229372[] = {Value(f15972(0.8, w_93237)), add(sx_93241, Value(0.08)), add(sy_93242, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_93252 + G.AN_4221)), Value(0.0)}), listed({Value(0.36), Value((fl_93252 + G.AN_4221)), Value(0.0)}), TX(13720), TX(13720), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229372, uint32_t(11)); }), ({ const Value t229373[] = {Value(f15972(1.5, w_93237)), add(sx_93241, Value(0.25)), Value((fl_93252 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_93252 + G.AN_4221)), Value(0.0)}), listed({Value(0.08), Value((fl_93252 + G.AN_4221)), Value(0.0)}), TX(13718), TX(13718), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229373, uint32_t(11)); }), ({ const Value t229374[] = {Value(f15972(2.0, w_93237)), add(sx_93241, Value(0.29)), Value((fl_93252 + G.STAND2_4225)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_93252 + G.AN_4221)), Value(0.0)}), listed({Value(0.0), Value((fl_93252 + G.AN_4221)), Value(0.0)}), TX(2111), TX(2111), Value(20.0), Value(0.0)}; call(G.key3_4247, undefined, t229374, uint32_t(11)); }), ({ const Value t229375[] = {Value(f15972(2.6, w_93237)), add(sx_93241, Value(0.26)), add(e_93253, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_93253) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_93253) - 0.2)), Value(0.0)}), TX(13720), TX(13720), Value(88.0)}; call(G.key3_4247, undefined, t229375, uint32_t(10)); }), ({ const Value t229376[] = {Value(f15972(3.1, w_93237)), st4_93254, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4221), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(662), TX(662), Value(90.0)}; call(G.key3_4247, undefined, t229376, uint32_t(10)); }), ({ const Value t229377[] = {Value(f15972(3.7, w_93237)), st4_93254, Value(G.STAND2_4225), Value(0.0), Value(4.0), F6_93245, F6_93245, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4247, undefined, t229377, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229370, uint32_t(3)); })}; invoke(t229368, NM(2), SITE(144752), t229369, uint32_t(1)); }); });
}
} else {
if ((equal(how_93243, TX(2573)) || equal(how_93243, TX(1415)))) {
{
const Value t229381 = listOf((wing3_93240 ? ({ const Value t229378 = self; ({ const Value t229379[] = {Value((num(element(d_93239, 0.0)) - 0.35)), element(d_93239, 2.0)}; invoke(t229378, NM(639), SITE(144753), t229379, uint32_t(2)); }); }) : listed({Value((num(({ Value t229380 = element(d_93239, 0.0); add(t229380, element(d_93239, 1.0)); })) / 2.0)), element(d_93239, 2.0)}))); Value wx_93255 = element(t229381, 0.0); Value wy_93256 = element(t229381, 1.0); Value f3_93257 = wy_93256; double n3_93258 = Jmax(1.0, Jround(((num(f3_93257) - 0.1) / 0.4))); Value x_93259 = wx_93255; Value k0_93260 = (equal(how_93243, TX(1415)) ? listed({({ const Value t229382[] = {Value(0.0), sx_93241, add(sy_93242, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_93257, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93257, Value(0.1)), Value(0.0)}), TX(7985), TX(7985), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229382, uint32_t(11)); }), ({ const Value t229383[] = {Value(f15972(0.7, w_93237)), sx_93241, add(sy_93242, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_93257, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93257, Value(0.1)), Value(0.0)}), TX(2207), TX(2207), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229383, uint32_t(11)); }), ({ const Value t229384[] = {Value(f15972(1.5, w_93237)), Value((num(sx_93241) - 0.05)), add(add(f3_93257, Value(G.STAND2_4225)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_93257, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_93257, Value(0.19)), Value(0.0)}), TX(13718), TX(13718), Value(0.0), Value(0.0)}; call(G.key3_4247, undefined, t229384, uint32_t(11)); }), ({ const Value t229385[] = {Value(f15972(2.1, w_93237)), Value((num(sx_93241) - 0.1)), add(add(f3_93257, Value(G.STAND2_4225)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_93257, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_93257, Value(0.32)), Value(0.0)}), TX(2111), TX(2111), Value(60.0), Value(0.0)}; call(G.key3_4247, undefined, t229385, uint32_t(11)); }), ({ const Value t229386[] = {Value(f15972(2.7, w_93237)), Value((num(sx_93241) - 0.12)), Value((num(add(f3_93257, Value(G.STAND2_4225))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_93257, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.05), add(f3_93257, Value(G.AN_4221)), Value(0.0)}), TX(2743), TX(2743), Value(90.0), Value(1.0)}; call(G.key3_4247, undefined, t229386, uint32_t(11)); }), ({ const Value t229387[] = {Value(f15972(3.4, w_93237)), x_93259, Value((num(add(f3_93257, Value(G.STAND2_4225))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_93257, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.0), add(f3_93257, Value(G.AN_4221)), Value(0.0)}), TX(2743), TX(2743), Value(180.0), Value(1.0)}; call(G.key3_4247, undefined, t229387, uint32_t(11)); }), ({ const Value t229388[] = {Value(f15972(3.9, w_93237)), x_93259, Value((num(add(f3_93257, Value(G.STAND2_4225))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_93257, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.0), add(f3_93257, Value(G.AN_4221)), Value(0.0)}), TX(2743), TX(2743), Value(268.0), Value(1.0)}; call(G.key3_4247, undefined, t229388, uint32_t(11)); })}) : listed({({ const Value t229389[] = {Value(0.0), sx_93241, sy_93242, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_93257, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_93257, Value(0.1)), Value(0.0)}), TX(7985), TX(7985), Value(0.0)}; call(G.key3_4247, undefined, t229389, uint32_t(10)); }), ({ const Value t229390[] = {Value(f15972(0.8, w_93237)), add(sx_93241, Value(0.05)), sy_93242, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_93257, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_93257, Value(0.1)), Value(0.0)}), TX(687), TX(687), Value(45.0)}; call(G.key3_4247, undefined, t229390, uint32_t(10)); }), ({ const Value t229391[] = {Value(f15972(1.5, w_93237)), x_93259, add(f3_93257, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_93257, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.06), add(f3_93257, Value(G.AN_4221)), Value(0.0)}), TX(2207), TX(2743), Value(180.0)}; call(G.key3_4247, undefined, t229391, uint32_t(10)); }), ({ const Value t229392[] = {Value(f15972(2.0, w_93237)), x_93259, Value((num(add(f3_93257, Value(G.STAND2_4225))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_93257, Value(G.AN_4221)), Value(0.0)}), listed({Value(0.0), add(f3_93257, Value(G.AN_4221)), Value(0.0)}), TX(2207), TX(2207), Value(268.0)}; call(G.key3_4247, undefined, t229392, uint32_t(10)); })}));
double tt_93261 = (equal(how_93243, TX(1415)) ? 3.9 : 2.0);
{ double i_93262 = 1.0;
for (; (i_93262 <= n3_93258); (i_93262 = (i_93262 + 1.0))) {
{
double y_93263 = (num(f3_93257) * (1.0 - (i_93262 / n3_93258))); double yy_93264 = (num(f3_93257) * (1.0 - ((i_93262 - 1.0) / n3_93258))); Value dn_93265 = listed({Value(0.0), Value((y_93263 + G.AN_4221)), Value((-8.0))}); Value st4_93266 = listed({Value(0.12), Value((yy_93264 + G.AN_4221)), Value((-8.0))}); double o_93267 = Jmod(i_93262, 2.0);
(void)(tt_93261 = (tt_93261 + 0.42));
(void)({ const Value t229394 = k0_93260; ({ const Value t229395[] = {({ const Value t229396[] = {Value(f15972(tt_93261, w_93237)), x_93259, Value(((y_93263 + G.STAND2_4225) - 0.1)), Value(9.0), Value(18.0), (truthy(o_93267) ? dn_93265 : st4_93266), (truthy(o_93267) ? st4_93266 : dn_93265), (truthy(o_93267) ? TX(2207) : TX(780)), (truthy(o_93267) ? TX(780) : TX(2207)), Value(270.0)}; call(G.key3_4247, undefined, t229396, uint32_t(10)); })}; invoke(t229394, NM(2), SITE(144754), t229395, uint32_t(1)); }); });
(void)(tt_93261 = (tt_93261 + 0.32));
(void)({ const Value t229397 = k0_93260; ({ const Value t229398[] = {({ const Value t229399[] = {Value(f15972(tt_93261, w_93237)), x_93259, Value(((y_93263 + G.STAND2_4225) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_93263 + G.AN_4221)), Value(0.0)}), listed({Value(0.0), Value((y_93263 + G.AN_4221)), Value(0.0)}), TX(2207), TX(2207), Value(270.0)}; call(G.key3_4247, undefined, t229399, uint32_t(10)); })}; invoke(t229397, NM(2), SITE(144755), t229398, uint32_t(1)); }); });
}
} }
(void)({ const Value t229400 = k0_93260; ({ const Value t229401[] = {({ const Value t229402[] = {Value(f15972((tt_93261 + 0.5), w_93237)), x_93259, Value(G.STAND2_4225), Value(0.0), Value(4.0), F6_93245, F6_93245, TX(2111), TX(2111), Value(270.0)}; call(G.key3_4247, undefined, t229402, uint32_t(10)); })}; invoke(t229400, NM(2), SITE(144756), t229401, uint32_t(1)); }); });
(void)({ const Value t229403 = q2_93244; ({ const Value t229404[] = {({ const Value t229405[] = {X_93234, k0_93260, Value(true)}; call(G.clip_4262, undefined, t229405, uint32_t(3)); }), ({ const Value t229406[] = {Value(180.0), Value(0.5)}; call(G.turn4_4259, undefined, t229406, uint32_t(2)); })}; invoke(t229403, NM(2), SITE(144757), t229404, uint32_t(2)); }); });
if (equal(how_93243, TX(2573))) {
(void)({ const double t229407 = 1.0; set(self, NM(3427), Value(t229407), SITE(144758)); t229407; });
} else {
(void)({ const bool t229408 = true; set(self, NM(371), Value(t229408), SITE(144759)); t229408; });
}
(void)({ const double t229409 = 0.25; set(a2_93249, NM(3412), Value(t229409), SITE(144760)); t229409; });
}
} else {
if (equal(how_93243, TX(1226))) {
{
Value S37_93268 = sy_93242; Value x_93269 = sx_93241; Value l_93270 = get(get(self, NM(128), SITE(144761)), NM(639), SITE(144762)); Value W8_93271 = get(get(self, NM(128), SITE(144763)), NM(198), SITE(144764));
(void)({ const Value t229410 = q2_93244; ({ const Value t229411[] = {({ const Value t229412[] = {X_93234, listed({({ const Value t229413[] = {Value(0.0), x_93269, S37_93268, l_93270, Value(((-num(l_93270)) * 0.4)), listed({Value(0.2), Value((num(S37_93268) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_93268) - 0.53)), Value((-10.0))}), W8_93271, W8_93271, Value(0.0)}; call(G.key3_4247, undefined, t229413, uint32_t(10)); }), ({ const Value t229414[] = {Value(0.6), add(x_93269, Value(0.06)), S37_93268, Value((num(l_93270) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4221), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4221), Value((-10.0))}), TX(7985), TX(7985), Value(0.0)}; call(G.key3_4247, undefined, t229414, uint32_t(10)); }), ({ const Value t229415[] = {Value(1.2), add(x_93269, Value(0.1)), Value(({ double t229416 = G.STAND2_4225; Jmax(t229416, num(add(S37_93268, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4221 + 0.1)), Value((-30.0))}), TX(7985), TX(13720), Value(0.0)}; call(G.key3_4247, undefined, t229415, uint32_t(10)); }), ({ const Value t229417[] = {Value(1.75), add(x_93269, Value(0.08)), Value((G.STAND2_4225 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(7985), TX(13720), Value(0.0)}; call(G.key3_4247, undefined, t229417, uint32_t(10)); }), ({ const Value t229418[] = {Value(2.25), add(x_93269, Value(0.04)), Value((G.STAND2_4225 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4221), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(7985), TX(2111), Value(0.0)}; call(G.key3_4247, undefined, t229418, uint32_t(10)); }), ({ const Value t229419[] = {Value(2.7), add(x_93269, Value(0.02)), Value(G.STAND2_4225), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4221), Value(0.0)}), F6_93245, TX(2111), TX(2111), Value(0.0)}; call(G.key3_4247, undefined, t229419, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229412, uint32_t(3)); })}; invoke(t229410, NM(2), SITE(144765), t229411, uint32_t(1)); }); });
}
} else {
if (jam_93247) {
{
double y_93272 = ({ Value t229420 = element(d_93239, 3.0); (num(t229420) - (equal(how_93243, TX(2255)) ? 0.18 : 0.3)); }); double m3_93273 = ((num(({ Value t229421 = element(d_93239, 0.0); add(t229421, element(d_93239, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t229422 = q2_93244; ({ const Value t229423[] = {({ const Value t229424[] = {TX(61), Value(0.7)}; call(G.act_4260, undefined, t229424, uint32_t(2)); }), ({ const Value t229425[] = {X_93234, listed({({ const Value t229426[] = {Value(0.0), Value(m3_93273), Value(y_93272), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_93272 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_93272 + 0.04)), Value(60.0)}), TX(13720), TX(13720), Value(90.0)}; call(G.key3_4247, undefined, t229426, uint32_t(10)); }), ({ const Value t229427[] = {Value(f15972(0.6, w_93237)), Value(m3_93273), Value((y_93272 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_93272 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_93272 - 0.18)), Value(20.0)}), TX(13720), TX(13720), Value(90.0)}; call(G.key3_4247, undefined, t229427, uint32_t(10)); }), ({ const Value t229428[] = {Value(f15972(1.3, w_93237)), Value(m3_93273), Value((y_93272 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_93272 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_93272 - 0.48))), Value(0.0)}), TX(13720), TX(13720), Value(90.0)}; call(G.key3_4247, undefined, t229428, uint32_t(10)); }), ({ const Value t229429[] = {Value(f15972(1.75, w_93237)), Value(m3_93273), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4221), Value(0.0)}), listed({Value(0.02), Value(G.AN_4221), Value(0.0)}), TX(2743), TX(2743), Value(90.0)}; call(G.key3_4247, undefined, t229429, uint32_t(10)); }), ({ const Value t229430[] = {Value(f15972(2.4, w_93237)), Value(m3_93273), Value(G.STAND2_4225), Value(0.0), Value(4.0), F6_93245, F6_93245, TX(2111), TX(2111), Value(90.0)}; call(G.key3_4247, undefined, t229430, uint32_t(10)); })}), Value(true)}; call(G.clip_4262, undefined, t229425, uint32_t(3)); })}; invoke(t229422, NM(2), SITE(144766), t229423, uint32_t(2)); }); });
(void)({ const double t229431 = 0.7; set(a2_93249, NM(856), Value(t229431), SITE(144767)); t229431; });
(void)({ const double t229432 = 0.35; set(a2_93249, NM(3412), Value(t229432), SITE(144768)); t229432; });
}
} else {
{
double f3_93274 = (far7_93248 ? (-90.0) : 90.0); double L3_93275 = (far7_93248 ? 0.0 : 1.0); Value x_93276 = add(element(d_93239, 0.0), Value(0.42)); Value fe_93277 = listed({Value(0.62), Value(floor9_93250), Value(20.0)}); Value fr_93278 = listed({Value(0.56), Value(floor9_93250), Value(20.0)});
(void)({ const Value t229433 = q2_93244; ({ const Value t229434[] = {({ const Value t229435[] = {X_93234, listed({({ const Value t229436[] = {Value(0.0), sx_93241, sy_93242, Value((-16.0)), Value(6.0), fe_93277, fr_93278, TX(7985), TX(7985), Value(0.0), Value(L3_93275)}; call(G.key3_4247, undefined, t229436, uint32_t(11)); }), ({ const Value t229437[] = {Value(f15972(0.6, w_93237)), sx_93241, sy_93242, Value((-10.0)), Value(4.0), fe_93277, fr_93278, TX(7985), TX(687), Value((f3_93274 * 0.17)), Value(L3_93275)}; call(G.key3_4247, undefined, t229437, uint32_t(11)); }), ({ const Value t229438[] = {Value(f15972(1.3, w_93237)), add(sx_93241, Value(0.04)), sy_93242, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4221 + 0.02)), Value(0.0)}), TX(687), TX(687), Value((f3_93274 * 0.9)), Value(L3_93275)}; call(G.key3_4247, undefined, t229438, uint32_t(11)); }), ({ const Value t229439[] = {Value(f15972(1.9, w_93237)), ({ const Value t229440[] = {sx_93241, x_93276, Value(0.4)}; call(G.mix13_4204, undefined, t229440, uint32_t(3)); }), add(sy_93242, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4221), Value(0.0)}), listed({Value(0.32), Value(G.AN_4221), Value(0.0)}), TX(13717), TX(13720), Value(f3_93274), Value(L3_93275)}; call(G.key3_4247, undefined, t229439, uint32_t(11)); }), ({ const Value t229441[] = {Value(f15972(2.45, w_93237)), x_93276, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4221), Value(0.0)}), listed({Value(0.1), Value(G.AN_4221), Value(0.0)}), TX(13717), TX(2743), Value(f3_93274), Value(L3_93275)}; call(G.key3_4247, undefined, t229441, uint32_t(11)); }), ({ const Value t229442[] = {Value(f15972(3.0, w_93237)), x_93276, Value(G.STAND2_4225), Value(0.0), Value(4.0), F6_93245, F6_93245, TX(2111), TX(2111), Value(f3_93274), Value(L3_93275)}; call(G.key3_4247, undefined, t229442, uint32_t(11)); })}), Value(true)}; call(G.clip_4262, undefined, t229435, uint32_t(3)); })}; invoke(t229433, NM(2), SITE(144769), t229434, uint32_t(1)); }); });
(void)({ const double t229443 = f15972(1.25, w_93237); set(a2_93249, NM(981), Value(t229443), SITE(144770)); t229443; });
if (!far7_93248) {
(void)({ const double t229444 = 1.0; set(self, NM(3427), Value(t229444), SITE(144771)); t229444; });
} else {
{
Value end_93279 = (truthy(({ const Value t229445 = c2_93235; truthy(t229445) ? t229445 : Value(less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_93233, NM(534), SITE(144772))) - 0.55)) : add(get(g_93233, NM(532), SITE(144773)), Value(0.55)));
(void)({ const Value t229446 = q2_93244; ({ const Value t229447[] = {({ const Value t229448[] = {Value(function(w15973, "", 1, {}, 2))}; call(G.call2_4261, undefined, t229448, uint32_t(1)); }), (truthy(hot3_93236) ? ({ const Value t229449[] = {add(X_93234, end_93279), Value(3.2)}; call(G.run5_4258, undefined, t229449, uint32_t(2)); }) : ({ const Value t229450[] = {add(X_93234, end_93279)}; call(G.walk2_4256, undefined, t229450, uint32_t(1)); })), ({ const Value t229451[] = {Value(function(w15974, "", 1, {}, 2))}; call(G.call2_4261, undefined, t229451, uint32_t(1)); })}; invoke(t229446, NM(2), SITE(144774), t229447, uint32_t(3)); }); });
}
}
}
}
}
}
}
}
if (truthy(loose3_93246)) {
{
(void)({ const bool t229452 = true; set(self, NM(1407), Value(t229452), SITE(144775)); t229452; });
(void)({ const Value t229453 = q2_93244; ({ const Value t229454[] = {({ const Value t229455[] = {TX(61), Value(0.5)}; call(G.act_4260, undefined, t229455, uint32_t(2)); }), ({ const Value t229456[] = {TX(178), Value(1.3)}; call(G.act_4260, undefined, t229456, uint32_t(2)); }), ({ const Value t229457[] = {(less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13725) : TX(988)), Value(1.5)}; call(G.act_4260, undefined, t229457, uint32_t(2)); })}; invoke(t229453, NM(2), SITE(144776), t229454, uint32_t(3)); }); });
}
}
(void)({ const Value t229458 = a2_93249; ({ const Value t229459[] = {({ Arr* t229460 = array(2); spread(t229460, q2_93244); spread(t229460, ({ const Value t229461 = self; ({ const Value t229462[] = {why_93231, t_93232, hot3_93236}; invoke(t229461, NM(1328), SITE(144777), t229462, uint32_t(3)); }); })); Value{t229460}; })}; invoke(t229458, NM(3455), SITE(144778), t229459, uint32_t(1)); }); });
if (truthy(hot3_93236)) {
(void)({ const Value t229463 = self; ({ const Value t229464[] = {X_93234}; invoke(t229463, NM(3456), SITE(144779), t229464, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t229466 = ({ const Value t229465 = c2_93235; !truthy(t229465) ? t229465 : Value(equal(get(c2_93235, NM(1947), SITE(144780)), Value(2.0))); }); !truthy(t229466) ? t229466 : Value(less(get(self, NM(422), SITE(144781)), Value(1.0), 1)); }))) {
(void)({ const Value t229467 = self; ({ const Value t229468[] = {X_93234, Value(true)}; invoke(t229467, NM(3456), SITE(144782), t229468, uint32_t(2)); }); });
}
}
return undefined;
}
// function 139723
Value w16026(const Call& c) { (void)c;   const Value lh_93766 = c.fn->held_()[0];  Value p_93775 = c[0]; 
return Value(less(element(p_93775, 1.0), lh_93766, 3));
}
// read4 141890
Value w16210(const Call& c) { (void)c;     Value k_94883 = c[0]; Value d_94884 = c[1]; 
{ try {
return ({ const Value t234333 = ({ const Value t234329 = global(NM(2598), SITE(149245)); ({ const Value t234330[] = {({ const Value t234331 = global(NM(3538), SITE(149246)); ({ const Value t234332[] = {k_94883}; invoke(t234331, NM(3539), SITE(149247), t234332, uint32_t(1)); }); })}; invoke(t234329, NM(3540), SITE(149248), t234330, uint32_t(1)); }); }); !t234333.none() ? t234333 : d_94884; });
}
 catch (Thrown& t234328) { (void)t234328; 
return d_94884;
} }
}
// roar 142641
Value w16307(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95118 = c[0]; 
return ({ const bool t235050 = ({ Value t235047 = get(c2_95118, NM(2645), SITE(149985)); equal(t235047, Value(G.RUN4_4366)); }); t235050 ? Value(t235050) : ({ const bool t235049 = ({ Value t235048 = get(c2_95118, NM(2645), SITE(149986)); less(t235048, Value(G.RUN4_4366), 0); }); !t235049 ? Value(t235049) : get(get(get(c2_95118, NM(939), SITE(149987)), NM(2341), SITE(149988)), NM(3576), SITE(149989)); }); });
}
// function 143085
Value w16337(const Call& c) { Globals& G = *now_; (void)c;     Value v_95187 = c[0]; 
return ({ const Value t235579 = get(v_95187, NM(208), SITE(150468)); !truthy(t235579) ? t235579 : Value(!truthy(({ const Value t235577 = G.SAD_4374; ({ const Value t235578[] = {get(v_95187, NM(2092), SITE(150469))}; invoke(t235577, NM(57), SITE(150470), t235578, uint32_t(1)); }); }))); });
}
// moods 143226
Value w16344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95222 = c[0]; Value dt_95223 = c[1]; Value ph_95224 = c[2]; 

(void)({ const Value t235785 = ({ Value t235783 = get(self, NM(3582), SITE(150672)); double t235784 = (0.15 + (0.15 * num(get(self, NM(3594), SITE(150673))))); f16345(t235783, t235784, (equal(ph_95224, Value(G.RUN4_4366)) ? 14.0 : 7.0), dt_95223); }); set(self, NM(3582), t235785, SITE(150674)); t235785; });
if (truthy(({ const Value t235787 = ({ const Value t235786 = get(self, NM(3583), SITE(150675)); !truthy(t235786) ? t235786 : Value(!equal(ph_95224, Value(G.TREE3_4365))); }); !truthy(t235787) ? t235787 : Value(!equal(ph_95224, Value(G.READY_4364))); }))) {
(void)({ const double t235788 = 0.0; set(self, NM(3583), Value(t235788), SITE(150676)); t235788; });
}
if (truthy(({ const Value t235792 = ({ const Value t235789 = get(self, NM(3583), SITE(150677)); !truthy(t235789) ? t235789 : Value(equal(ph_95224, Value(G.READY_4364))); }); !truthy(t235792) ? t235792 : Value((({ Value t235791 = get(self, NM(122), SITE(150678)); (num(t235791) - num(({ const Value t235790 = get(self, NM(3595), SITE(150679)); truthy(t235790) ? t235790 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t235793 = 0.0; set(self, NM(3583), Value(t235793), SITE(150680)); t235793; });
}
if (truthy(get(self, NM(2137), SITE(150681)))) {
{
(void)({ const Value t235795 = add(({ const Value t235794 = get(self, NM(3584), SITE(150682)); truthy(t235794) ? t235794 : Value(0.0); }), dt_95223); set(self, NM(3584), t235795, SITE(150683)); t235795; });
(void)({ const Value t235796 = self; const Value t235798 = get(t235796, NM(1443), SITE(150684)); const double t235799 = (num(t235798) - num(dt_95223)); set(t235796, NM(1443), Value(t235799), SITE(150685)); t235799; });
if (less(get(self, NM(1443), SITE(150686)), Value(0.0), 2)) {
(void)({ const double t235801 = Jmax(0.0, ({ Value t235800 = get(self, NM(2137), SITE(150687)); (num(t235800) - (num(dt_95223) / 5.0)); })); set(self, NM(2137), Value(t235801), SITE(150688)); t235801; });
}
}
}
return undefined;
}
// hush 143372
Value w16377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t236130(({ Arr* t236131 = array(1); spread(t236131, get(self, NM(1358), SITE(151000))); Value{t236131}; })); t236130.next();) { Value v_95331 = t236130.now();
(void)({ const Value t236132 = self; ({ const Value t236133[] = {v_95331, Value(0.15)}; invoke(t236132, NM(913), SITE(151001), t236133, uint32_t(2)); }); });
}
(void)({ const Value t236134 = Value(array()); set(self, NM(445), t236134, SITE(151002)); t236134; });
if (truthy(get(self, NM(571), SITE(151003)))) {
{
(void)({ const Value t236135 = self; ({ const Value t236136[] = {get(self, NM(571), SITE(151004)), Value(0.0), Value(0.15), Value(true)}; invoke(t236135, NM(984), SITE(151005), t236136, uint32_t(4)); }); });
(void)({ const Value t236137 = null; set(self, NM(571), t236137, SITE(151006)); t236137; });
}
}
for (Keys t236138(get(self, NM(490), SITE(151007))); t236138.next();) { Value k_95332 = t236138.now();
if (truthy(get(element(get(self, NM(490), SITE(151008)), k_95332), NM(96), SITE(151009)))) {
{
(void)({ const Value t236139 = self; ({ const Value t236140[] = {get(element(get(self, NM(490), SITE(151010)), k_95332), NM(96), SITE(151011)), Value(0.0), Value(0.15), Value(true)}; invoke(t236139, NM(984), SITE(151012), t236140, uint32_t(4)); }); });
(void)({ const Value t236141 = null; set(element(get(self, NM(490), SITE(151013)), k_95332), NM(96), t236141, SITE(151014)); t236141; });
}
}
}
return undefined;
}
// function 144072
Value w16734(const Call& c) { (void)c;     Value e_95780 = c[0]; 
return Value((({ double t238708 = ({ Value t238705 = ({ const Value t238702 = e_95780; ({ const Value t238703[] = {TX(1854), TX(57)}; invoke(t238702, NM(53), SITE(152496), t238703, uint32_t(2)); }); }); (num(t238705) * num(({ Value t238704 = get(e_95780, NM(326), SITE(152497)); add(t238704, Value((0.4 * num(get(e_95780, NM(3664), SITE(152498)))))); }))); }); (t238708 * num(add(Value(0.6), ({ const Value t238706 = e_95780; ({ const Value t238707[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t238706, NM(395), SITE(152499), t238707, uint32_t(3)); }); })))); }) * 1.2));
}
// function 144075
Value w16737(const Call& c) { (void)c;     Value e_95783 = c[0]; 
return Value(({ double t238734 = ({ Value t238731 = ({ Value t238727 = ({ const Value t238723 = e_95783; ({ const Value t238724[] = {TX(1854), TX(1761), TX(57)}; invoke(t238723, NM(53), SITE(152508), t238724, uint32_t(3)); }); }); add(t238727, Value((0.4 * num(({ const Value t238725 = e_95783; ({ const Value t238726[] = {TX(3334)}; invoke(t238725, NM(53), SITE(152509), t238726, uint32_t(1)); }); }))))); }); (num(t238731) * ({ double t238730 = ({ double t238729 = ({ double t238728 = (num(get(e_95783, NM(326), SITE(152510))) * 0.9); (t238728 + (num(get(e_95783, NM(3664), SITE(152511))) * 1.4)); }); (t238729 + (num(get(e_95783, NM(3663), SITE(152512))) * 1.2)); }); (t238730 + (0.12 * num(get(e_95783, NM(263), SITE(152513))))); })); }); (t238734 * num(add(({ const Value t238732 = e_95783; ({ const Value t238733[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t238732, NM(395), SITE(152514), t238733, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 144099
Value w16763(const Call& c) { Globals& G = *now_; (void)c;     Value e_95809 = c[0]; 
return Value(({ double t238933 = ({ double t238930 = ({ Value t238927 = ({ const Value t238924 = e_95809; ({ const Value t238925[] = {Value(150.0), Value(262.0)}; invoke(t238924, NM(395), SITE(152617), t238925, uint32_t(2)); }); }); (num(t238927) * num(({ const Value t238926[] = {get(e_95809, NM(104), SITE(152618)), Value(26.0), Value(32.0)}; call(G.up4_4408, undefined, t238926, uint32_t(3)); }))); }); (t238930 * num(({ const Value t238928 = e_95809; ({ const Value t238929[] = {Value(12.0), Value(25.0)}; invoke(t238928, NM(377), SITE(152619), t238929, uint32_t(2)); }); }))); }); (t238933 * num(({ const Value t238931 = e_95809; ({ const Value t238932[] = {TX(14007), TX(191)}; invoke(t238931, NM(53), SITE(152620), t238932, uint32_t(2)); }); }))); }));
}
// spl 144219
Value w16799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_95872 = c[0]; Value x_95873 = c[1]; Value z_95874 = c[2]; Value t239246 = c[3]; if (t239246.undef()) t239246 = Value(0.0); Value h4_95875 = t239246; 
Value e_95876 = get(self, NM(216), SITE(152841)); double d_95877 = Jmax(5.0, Jhypot({(num(x_95873) - num(get(self, NM(1754), SITE(152842)))), num(z_95874), num(h4_95875)})); double low9_95878 = (less(h4_95875, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t239255 = ({ double t239253 = ({ double t239252 = (num(L3_95872) - (20.0 * std::log10(d_95877))); (t239252 - (low9_95878 * Jmin(9.0, (d_95877 * (truthy(({ const Value t239251 = ({ const Value t239247 = get(e_95876, NM(3674), SITE(152843)); ({ const Value t239248[] = {TX(1854)}; invoke(t239247, NM(57), SITE(152844), t239248, uint32_t(1)); }); }); truthy(t239251) ? t239251 : ({ const Value t239249 = get(e_95876, NM(3674), SITE(152845)); ({ const Value t239250[] = {TX(8153)}; invoke(t239249, NM(57), SITE(152846), t239250, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t239253 - (truthy(get(e_95876, NM(3677), SITE(152847))) ? (Jmin(7.0, (1.5 + (d_95877 * 0.008))) * low9_95878) : 0.0)); }); (t239255 - (3.0 * num(({ const Value t239254[] = {Value(((num(get(e_95876, NM(273), SITE(152848))) - 4.0) / 8.0))}; call(G.lim4_4407, undefined, t239254, uint32_t(1)); })))); }));
}
// function 145612
Value w16952(const Call& c) { (void)c;   const Value old3_96499 = c.fn->held_()[0]; const Value o2_96500 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241600 = old3_96499; invoke(t241600, NM(3562), SITE(155134), nullptr, uint32_t(0)); });
(void)({ const Value t241601 = o2_96500; invoke(t241601, NM(3562), SITE(155135), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241599) { (void)t241599; 
} }
return undefined;
}
// function 145733
Value w16960(const Call& c) { (void)c;   const Value t_96538 = c.fn->held_()[0];  Value s2_96539 = c[0]; 
return ({ const Value t241749 = s2_96539; ({ const Value t241750[] = {t_96538}; invoke(t241749, NM(944), SITE(155273), t241750, uint32_t(1)); }); });
}
// function 145969
Value w16987(const Call& c) { (void)c;   const Value m3_96656 = c.fn->held_()[0];  Value k_96662 = c[0]; 
return element(m3_96656, k_96662);
}
// function 146418
Value w17080(const Call& c) { Globals& G = *now_; (void)c;     Value w_96930 = c[0]; 
return element(G.DUO_4455, w_96930);
}
// function 146435
Value w17087(const Call& c) { (void)c;     Value a2_96946 = c[0]; Value c2_96947 = c[1]; 
return add(a2_96946, (equal(Value(kindOf(c2_96947)), TX(1754)) ? c2_96947 : get(c2_96947, NM(58), SITE(156250))));
}
// function 147729
Value w17185(const Call& c) { (void)c;     Value h4_97496 = c[0]; 
return ({ const Value t244625 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t244626[] = {Value(function(w17186, "", 1, {h4_97496}, 2))}; invoke(t244625, NM(16), SITE(157678), t244626, uint32_t(1)); }); });
}
// only 147843
Value w17197(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244824 = ({ Value t244822; t244822 = ({ const Value t244823 = get(self, NM(3776), SITE(157849)); if (t244823.none()) goto L244821; get(t244823, NM(1337), SITE(157850)); }); L244821: t244822; }); !t244824.none() ? t244824 : null; });
}
// PY 147963
double f17227(Value H7_97626, Value z_97627, Box* yh_97586, double up6_97602, double f3_97598, double dz_97599) { 
return ({ Value t245130 = yh_97586->v; (num(t245130) - ({ double t245129 = ((num(H7_97626) - up6_97602) * f3_97598); (t245129 / num(add(z_97627, Value(dz_97599)))); })); });
}
Value w17227(const Call& c) { (void)c; Box* yh_97586 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_97602 = num(c.fn->held_()[1]); const double f3_97598 = num(c.fn->held_()[2]); const double dz_97599 = num(c.fn->held_()[3]); return Value(f17227(c[0], c[1], yh_97586, up6_97602, f3_97598, dz_97599)); }
// function 148326
Value w17273(const Call& c) { (void)c;     Value v_97948 = c[0]; 
return Value((num(v_97948) * 255.0));
}
// laneZ 148602
Value w17309(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4481);
}
// function 149226
Value w17353(const Call& c) { (void)c;     Value l_98407 = c[0]; 
return get(l_98407, NM(48), SITE(159749));
}
// lefty 149523
Value w17388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1700), SITE(160198))) && !!truthy(get(self, NM(119), SITE(160199)))) && equal(get(get(get(self, NM(119), SITE(160200)), NM(78), SITE(160201)), NM(84), SITE(160202)), TX(12))) && !truthy(get(get(self, NM(119), SITE(160203)), NM(92), SITE(160204)))));
}
// frame 149908
Value w17422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_98628 = get(self, NM(77), SITE(161024));
if ((({ Value t247877 = get(self, NM(1669), SITE(161025)); equal(t247877, get(q2_98628, NM(4), SITE(161026))); }) && ({ Value t247878 = get(self, NM(2564), SITE(161027)); equal(t247878, get(q2_98628, NM(182), SITE(161028))); }))) {
return get(self, NM(3532), SITE(161029));
}
(void)({ const Value t247879 = get(q2_98628, NM(4), SITE(161030)); set(self, NM(1669), t247879, SITE(161031)); t247879; });
(void)({ const Value t247880 = get(q2_98628, NM(182), SITE(161032)); set(self, NM(2564), t247880, SITE(161033)); t247880; });
Value r_98629 = ({ const Value t247881 = get(q2_98628, NM(324), SITE(161034)); invoke(t247881, NM(11), SITE(161035), nullptr, uint32_t(0)); }); bool full_98630 = ({ Value t247882 = get(r_98629, NM(27), SITE(161036)); less(t247882, Value((num(global(NM(9), SITE(161037))) - 2.0)), 3); }); bool wide4_98631 = (full_98630 && less(global(NM(10), SITE(161038)), Value(520.0), 2)); Value car3_98633 = f17423(TX(13798));
Value hands2_98634 = ({ const Value t247888 = ({ const Value t247883 = get(get(global(NM(5), SITE(161039)), NM(6), SITE(161040)), NM(18), SITE(161041)); ({ const Value t247884[] = {TX(4754)}; invoke(t247883, NM(2346), SITE(161042), t247884, uint32_t(1)); }); }); truthy(t247888) ? t247888 : ({ const bool t247887 = !wide4_98631; !t247887 ? Value(t247887) : ({ const Value t247885 = get(get(global(NM(5), SITE(161043)), NM(6), SITE(161044)), NM(18), SITE(161045)); ({ const Value t247886[] = {TX(1743)}; invoke(t247885, NM(2346), SITE(161046), t247886, uint32_t(1)); }); }); }); }); Value open11_98635 = ({ const bool t247889 = wide4_98631; !t247889 ? Value(t247889) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); });
return ({ const Value t247905 = made(SHAPE(2431), {Value(wide4_98631), hands2_98634, open11_98635, Value((truthy(({ const bool t247893 = !wide4_98631; !t247893 ? Value(t247893) : ({ const Value t247891 = get(get(global(NM(5), SITE(161049)), NM(6), SITE(161050)), NM(18), SITE(161051)); ({ const Value t247892[] = {TX(1743)}; invoke(t247891, NM(2346), SITE(161052), t247892, uint32_t(1)); }); }); })) ? ({ Value t247890 = get(f17423(TX(4806)), NM(13), SITE(161047)); (num(t247890) - num(get(r_98629, NM(13), SITE(161048)))); }) : 0.0)), (truthy(open11_98635) ? add(({ Value t247894 = get(f17423(TX(13801)), NM(12), SITE(161053)); add(t247894, call(G.block_68, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_98631 ? ({ double t247897 = ({ Value t247895 = global(NM(10), SITE(161054)); (num(t247895) - num(get(f17423(TX(13799)), NM(1869), SITE(161055)))); }); (t247897 + (truthy(({ const Value t247896 = open11_98635; !truthy(t247896) ? t247896 : hands2_98634; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_98631 ? ({ Value t247899 = global(NM(10), SITE(161056)); (num(t247899) - num((truthy(({ const Value t247898 = open11_98635; !truthy(t247898) ? t247898 : hands2_98634; })) ? add(get(f17423(TX(13799)), NM(1869), SITE(161057)), Value(5.0)) : Value((num(get(f17423(TX(13802)), NM(13), SITE(161058))) - 5.0))))); }) : 0.0)), Value((wide4_98631 ? ({ double t247901 = (num(({ const Value t247900 = get(f17423(TX(14280)), NM(13), SITE(161059)); truthy(t247900) ? t247900 : get(f17423(TX(13801)), NM(13), SITE(161060)); })) - 14.0); (t247901 / num(global(NM(10), SITE(161061)))); }) : 0.0)), (wide4_98631 ? add(get(f17423(TX(13799)), NM(12), SITE(161062)), Value(2.0)) : Value((full_98630 ? 14.0 : 8.0))), Value((wide4_98631 ? (({ Value t247902 = global(NM(9), SITE(161063)); (num(t247902) - num(get(f17423(TX(13799)), NM(300), SITE(161064)))); }) + 2.0) : (full_98630 ? 14.0 : 8.0))), (wide4_98631 ? f17423(TX(13801)) : null), Value((truthy(({ const bool t247904 = full_98630; !t247904 ? Value(t247904) : car3_98633; })) ? ({ Value t247903 = get(car3_98633, NM(1869), SITE(161065)); (num(t247903) - num(get(r_98629, NM(13), SITE(161066)))); }) : 0.0))}); set(self, NM(3532), t247905, SITE(161067)); t247905; });
}
// mix16 150319
Value w17471(const Call& c) { (void)c;     Value a2_98845 = c[0]; Value b_98846 = c[1]; Value u_98847 = c[2]; 
return add(a2_98845, Value(((num(b_98846) - num(a2_98845)) * num(u_98847))));
}
// function 150490
Value w17483(const Call& c) { (void)c;     Value a2_98904 = c[0]; 
return listed({element(a2_98904, 0.0), element(a2_98904, 2.0)});
}
// function 150691
Value w17516(const Call& c) { (void)c;      
return undefined;
}
// beat3 150763
Value w17526(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_99001 = c[0]; 
return Value((Jmod((num(get(self, NM(830), SITE(162223))) * num(f3_99001)), 1.0) < 0.5));
}
// act 151512
Value w17557(const Call& c) { (void)c;     Value x_99058 = c[0]; Value k_99059 = c[1]; Value D9_99060 = c[2]; 
if (equal(k_99059, TX(3937))) {
{
(void)({ const double t249199 = 1.0; set(get(x_99058, NM(181), SITE(162313)), NM(1741), Value(t249199), SITE(162314)); t249199; });
(void)({ const Value t249200 = D9_99060; ({ const Value t249201[] = {get(x_99058, NM(77), SITE(162315)), Value((-2.0)), TX(2775)}; invoke(t249200, NM(863), SITE(162316), t249201, uint32_t(3)); }); });
(void)({ const Value t249202 = D9_99060; ({ const Value t249203[] = {get(x_99058, NM(77), SITE(162317)), TX(14406), TX(14407)}; invoke(t249202, NM(936), SITE(162318), t249203, uint32_t(3)); }); });
}
}
return undefined;
}
// none 151893
Value w17677(const Call& c) { (void)c;      
return TX(14861);
}
// log 151985
Value w17707(const Call& c) { (void)c;     Value x_99191 = c[0]; Value k_99192 = c[1]; 
return element(made(SHAPE(2448), {TX(14994), TX(14995), TX(14996), TX(14997)}), k_99192);
}
// tease 152148
Value w17743(const Call& c) { (void)c;      
return TX(15129);
}
// log 152286
Value w17788(const Call& c) { Globals& G = *now_; (void)c;     Value x_99275 = c[0]; 
return glue({TX(15326), (truthy(({ const Value t249354[] = {x_99275}; call(G.comes_4578, undefined, t249354, uint32_t(1)); })) ? TX(3648) : TX(15327)), TX(15328)});
}
// function 152305
Value w17790(const Call& c) { Globals& G = *now_; (void)c;     Value x_99276 = c[0]; 
return Value(!truthy(({ const Value t249355[] = {x_99276, TX(2960)}; call(G.out7_4587, undefined, t249355, uint32_t(2)); })));
}
// function 152324
Value w17796(const Call& c) { (void)c;     Value x_99282 = c[0]; 
return get(get(x_99282, NM(181), SITE(162612)), NM(1985), SITE(162613));
}
// die 152897
Value w17887(const Call& c) { (void)c;     Value a2_99433 = c[0]; Value b_99434 = c[1]; Value c2_99435 = c[2]; 
double h4_99436 = double(i32(({ double t249559 = ({ double t249558 = (num(a2_99433) * 374761393.0); (t249558 + (num(b_99434) * 668265263.0)); }); (t249559 + (num(c2_99435) * 2147483647.0)); })) | i32(0.0));
(void)(h4_99436 = Jimul(({ double t249560 = h4_99436; double(i32(t249560) ^ i32(double(u32(h4_99436) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t249561 = h4_99436; double(i32(t249561) ^ i32(double(u32(h4_99436) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 153348
Value w17982(const Call& c) { (void)c;     Value q2_99605 = c[0]; 
return Value(equal(get(q2_99605, NM(135), SITE(163002)), TX(1285)));
}
// sitPay 153510
Value w18003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99644 = c[0]; 
if (equal(get(get(s2_99644, NM(769), SITE(163053)), NM(135), SITE(163054)), TX(2769))) {
return ({ const Value t249961 = G.W7_4865; ({ const Value t249962[] = {s2_99644}; invoke(t249961, NM(477), SITE(163055), t249962, uint32_t(1)); }); });
}
if (!equal(get(get(s2_99644, NM(769), SITE(163056)), NM(135), SITE(163057)), TX(3012))) {
return ({ const Value t249964 = ({ Value t249963 = G.SITPAY_4776; element(t249963, get(get(s2_99644, NM(769), SITE(163058)), NM(135), SITE(163059))); }); truthy(t249964) ? t249964 : Value(0.0); });
}
Value c2_99645 = ({ const Value t249965 = get(s2_99644, NM(1391), SITE(163060)); ({ const Value t249966[] = {Value(function(w18004, "", 1, {s2_99644}, 2))}; invoke(t249965, NM(355), SITE(163061), t249966, uint32_t(1)); }); });
return (truthy(c2_99645) ? ({ const Value t249967[] = {Value(f4983(c2_99645))}; call(G.round52_4600, undefined, t249967, uint32_t(1)); }) : Value(0.0));
}
// ok 153536
Value w18060(const Call& c) { (void)c;     Value s2_99679 = c[0]; 
return ({ const bool t250025 = (!truthy(get(get(s2_99679, NM(1925), SITE(163111)), NM(2076), SITE(163112))) && !truthy(get(get(s2_99679, NM(1925), SITE(163113)), NM(977), SITE(163114)))); !t250025 ? Value(t250025) : lengthOf(get(s2_99679, NM(1391), SITE(163115)), SITE(163116)); });
}
// function 153690
Value w18099(const Call& c) { (void)c;     Value x_99725 = c[0]; 
return get(x_99725, NM(181), SITE(163192));
}
// look 153855
Value w18123(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99801 = c[0]; Value id_99802 = c[1]; 
(void)({ const Value t250430[] = {s2_99801}; call(G.free2_4787, undefined, t250430, uint32_t(1)); });
Value c2_99803 = ({ const Value t250431[] = {s2_99801, id_99802}; call(G.own7_4714, undefined, t250431, uint32_t(2)); });
(void)({ const Value t250432[] = {({ const Value t250436 = ({ const Value t250433 = c2_99803; !truthy(t250433) ? t250433 : Value(!truthy(get(c2_99803, NM(1914), SITE(163418)))); }); !truthy(t250436) ? t250436 : Value(({ Value t250435 = get(c2_99803, NM(924), SITE(163419)); less(t250435, ({ const Value t250434[] = {s2_99801}; call(G.stamp2_4713, undefined, t250434, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4786, undefined, t250432, uint32_t(2)); });
if (truthy(get(c2_99803, NM(1928), SITE(163420)))) {
{
(void)({ const Value t250437 = G.W7_4865; ({ const Value t250438[] = {s2_99801, c2_99803, TX(2904)}; invoke(t250437, NM(1903), SITE(163421), t250438, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250439[] = {s2_99801}; call(G.evening_4788, undefined, t250439, uint32_t(1)); });
(void)({ const Value t250440[] = {c2_99803, Value(0.05)}; call(G.learn_4732, undefined, t250440, uint32_t(2)); });
double n3_99804 = 0.0;
for (Walk t250441(get(c2_99803, NM(1911), SITE(163422))); t250441.next();) { Value x_99805 = t250441.now();
{
if (truthy(({ const bool t250443 = !truthy(get(x_99805, NM(1895), SITE(163423))); !t250443 ? Value(t250443) : ({ const Value t250442[] = {c2_99803, x_99805}; call(G.plain10_4741, undefined, t250442, uint32_t(2)); }); }))) {
{
(void)({ const bool t250444 = true; set(x_99805, NM(1895), Value(t250444), SITE(163424)); t250444; });
(n3_99804 = (n3_99804 + 1.0));
}
}
if (truthy(({ const Value t250445 = get(x_99805, NM(1895), SITE(163425)); !truthy(t250445) ? t250445 : Value(!truthy(get(x_99805, NM(1876), SITE(163426)))); }))) {
{
(void)({ const Value t250449 = ({ const Value t250446[] = {({ Value t250448 = add(({ const Value t250447 = get(x_99805, NM(115), SITE(163427)); truthy(t250447) ? t250447 : Value(0.0); }), Value(0.1)); add(t250448, Value(((0.5 * num(get(c2_99803, NM(1972), SITE(163428)))) / 100.0))); })}; call(G.r2_4596, undefined, t250446, uint32_t(1)); }); set(x_99805, NM(115), t250449, SITE(163429)); t250449; });
if ((less(get(c2_99803, NM(1972), SITE(163430)), Value(70.0), 3) || less(get(x_99805, NM(115), SITE(163431)), Value(1.0), 3))) {
{
(void)({ const bool t250450 = true; set(x_99805, NM(1876), Value(t250450), SITE(163432)); t250450; });
(n3_99804 = (n3_99804 + 1.0));
}
}
}
}
}
}
(void)({ const Value t250452 = ({ const Value t250451[] = {s2_99801}; call(G.stamp2_4713, undefined, t250451, uint32_t(1)); }); set(c2_99803, NM(1923), t250452, SITE(163433)); t250452; });
if (truthy(n3_99804)) {
(void)({ const Value t250453[] = {s2_99801, glue({TX(15481), ({ const Value t250454[] = {get(c2_99803, NM(110), SITE(163434))}; call(G.the_4620, undefined, t250454, uint32_t(1)); }), TX(2762), ({ const Value t250461 = ({ const Value t250459 = ({ const Value t250457 = ({ const Value t250455 = get(c2_99803, NM(1911), SITE(163435)); ({ const Value t250456[] = {Value(function(w18124, "", 1, {}, 2))}; invoke(t250455, NM(52), SITE(163436), t250456, uint32_t(1)); }); }); ({ const Value t250458[] = {Value(function(w18125, "", 1, {s2_99801, c2_99803}, 2))}; invoke(t250457, NM(16), SITE(163437), t250458, uint32_t(1)); }); }); ({ const Value t250460[] = {Value((-2.0))}; invoke(t250459, NM(211), SITE(163438), t250460, uint32_t(1)); }); }); ({ const Value t250462[] = {TX(197)}; invoke(t250461, NM(17), SITE(163439), t250462, uint32_t(1)); }); })})}; call(G.note_4676, undefined, t250453, uint32_t(2)); });
}
return undefined;
}
// nosponsor 154094
Value w18148(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99893 = c[0]; 
(void)({ const Value t250804[] = {s2_99893}; call(G.free2_4787, undefined, t250804, uint32_t(1)); });
(void)({ const Value t250805 = Value(array()); set(s2_99893, NM(1926), t250805, SITE(163658)); t250805; });
return undefined;
}
// renamed 155463
Value w18239(const Call& c) { Globals& G = *now_; (void)c;     Value v_100101 = c[0]; 
return (equal(Value(kindOf(v_100101)), TX(100)) ? ({ const Value t251472 = G.WAS_4840; ({ const Value t251473[] = {Value(function(w18240, "", 2, {}, 2)), v_100101}; invoke(t251472, NM(498), SITE(164229), t251473, uint32_t(2)); }); }) : (truthy(({ const Value t251483 = global(NM(154), SITE(164236)); ({ const Value t251484[] = {v_100101}; invoke(t251483, NM(1466), SITE(164237), t251484, uint32_t(1)); }); })) ? ({ const Value t251474 = v_100101; ({ const Value t251475[] = {G.renamed_4841}; invoke(t251474, NM(16), SITE(164230), t251475, uint32_t(1)); }); }) : (truthy(({ const Value t251482 = v_100101; !truthy(t251482) ? t251482 : Value(equal(Value(kindOf(v_100101)), TX(98))); })) ? ({ const Value t251476 = global(NM(50), SITE(164231)); ({ const Value t251477[] = {({ const Value t251480 = ({ const Value t251478 = global(NM(50), SITE(164232)); ({ const Value t251479[] = {v_100101}; invoke(t251478, NM(51), SITE(164233), t251479, uint32_t(1)); }); }); ({ const Value t251481[] = {Value(function(w18241, "", 1, {}, 2))}; invoke(t251480, NM(16), SITE(164234), t251481, uint32_t(1)); }); })}; invoke(t251476, NM(1082), SITE(164235), t251477, uint32_t(1)); }); }) : v_100101)));
}
// function 155617
Value w18284(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100184 = c[0]; 
return ({ const Value t251735[] = {glue({TX(15742), ({ const Value t251736[] = {get(c2_100184, NM(110), SITE(164544))}; call(G.the_4620, undefined, t251736, uint32_t(1)); })}), listed({TX(15743), get(c2_100184, NM(49), SITE(164545))}), made(SHAPE(2495), {Value(G.RUNIN_4662), glue({Value(Jround((800.0 - num(get(c2_100184, NM(1500), SITE(164546)))))), TX(15744)}), Value(1.0)})}; call(G.ch_4856, undefined, t251735, uint32_t(3)); });
}
// slip 155692
Value w18313(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100261 = c[0]; 
Value p_100262 = get(s2_100261, NM(1993), SITE(164974));
if (truthy(get(p_100262, NM(412), SITE(164975)))) {
return made(SHAPE(2519), {TX(2748), get(p_100262, NM(64), SITE(164976)), ({ const Value t252175 = ({ const Value t252173 = ({ Arr* t252169 = array(2); t252169->push(({ Value t252171; t252171 = ({ const Value t252172 = get(p_100262, NM(2078), SITE(164977)); if (t252172.none()) goto L252170; get(t252172, NM(122), SITE(164978)); }); L252170: t252171; })); spread(t252169, get(p_100262, NM(246), SITE(164979))); Value{t252169}; }); ({ const Value t252174[] = {global(NM(501), SITE(164980))}; invoke(t252173, NM(52), SITE(164981), t252174, uint32_t(1)); }); }); ({ const Value t252176[] = {TX(197)}; invoke(t252175, NM(17), SITE(164982), t252176, uint32_t(1)); }); }), (looseEqual(get(p_100262, NM(1972), SITE(164985)), null) ? null : made(SHAPE(2520), {get(p_100262, NM(1972), SITE(164983)), get(p_100262, NM(2077), SITE(164984))})), ({ Arr* t252177 = array(4); t252177->push(listed({TX(15917), ({ const Value t252178[] = {get(p_100262, NM(337), SITE(164986))}; call(G.kms_4854, undefined, t252178, uint32_t(1)); })})); spread(t252177, (truthy(get(p_100262, NM(302), SITE(164991))) ? listed({listed({TX(15918), ({ const Value t252179[] = {get(p_100262, NM(302), SITE(164987))}; call(G.kms_4854, undefined, t252179, uint32_t(1)); })})}) : (({ Value t252181 = get(p_100262, NM(80), SITE(164989)); less(t252181, add(get(p_100262, NM(337), SITE(164990)), Value(0.5)), 1); }) ? listed({listed({TX(15919), ({ const Value t252180[] = {get(p_100262, NM(80), SITE(164988))}; call(G.kms_4854, undefined, t252180, uint32_t(1)); })})}) : Value(array())))); spread(t252177, ({ const Value t252183 = ({ const Value t252182 = get(p_100262, NM(2046), SITE(164992)); truthy(t252182) ? t252182 : Value(array()); }); ({ const Value t252184[] = {Value(function(w18314, "", 1, {}, 2))}; invoke(t252183, NM(16), SITE(164993), t252184, uint32_t(1)); }); })); spread(t252177, (truthy(({ const Value t252187 = get(p_100262, NM(1932), SITE(164997)); !truthy(t252187) ? t252187 : Value(!looseEqual(get(p_100262, NM(1972), SITE(164998)), null)); })) ? listed({listed({TX(15912), ({ const Value t252185[] = {get(p_100262, NM(1932), SITE(164994))}; call(G.kms_4854, undefined, t252185, uint32_t(1)); })}), listed({TX(15920), (truthy(get(p_100262, NM(1122), SITE(164996))) ? add(TX(4796), ({ const Value t252186[] = {get(p_100262, NM(1122), SITE(164995))}; call(G.money_4599, undefined, t252186, uint32_t(1)); })) : TX(15921))})}) : Value(array()))); Value{t252177}; }), get(p_100262, NM(1218), SITE(164999)), ({ const Value t252188 = G.ROADDO_4740; ({ const Value t252189[] = {Value(function(w18315, "", 1, {p_100262}, 2))}; invoke(t252188, NM(16), SITE(165000), t252189, uint32_t(1)); }); }), listed({made(SHAPE(708), {TX(2), TX(2), listed({({ const Value t252190[] = {(truthy(get(p_100262, NM(1997), SITE(165001))) ? TX(15922) : TX(15923)), listed({TX(2415)}), made(SHAPE(2511), {Value(true)})}; call(G.ch_4856, undefined, t252190, uint32_t(3)); })})})})});
}
return made(SHAPE(2521), {TX(2748), (truthy(get(p_100262, NM(2122), SITE(165003))) ? TX(15924) : get(p_100262, NM(64), SITE(165002))), ({ const Value t252194 = ({ const Value t252192 = ({ Arr* t252191 = array(2); t252191->push(get(p_100262, NM(2132), SITE(165004))); spread(t252191, get(p_100262, NM(1726), SITE(165005))); Value{t252191}; }); ({ const Value t252193[] = {global(NM(501), SITE(165006))}; invoke(t252192, NM(52), SITE(165007), t252193, uint32_t(1)); }); }); ({ const Value t252195[] = {TX(197)}; invoke(t252194, NM(17), SITE(165008), t252195, uint32_t(1)); }); }), ({ Arr* t252196 = array(2); spread(t252196, ({ const Value t252198 = ({ const Value t252197 = get(p_100262, NM(2046), SITE(165009)); truthy(t252197) ? t252197 : Value(array()); }); ({ const Value t252199[] = {Value(function(w18316, "", 1, {}, 2))}; invoke(t252198, NM(16), SITE(165010), t252199, uint32_t(1)); }); })); spread(t252196, (less(({ Value t252205; t252205 = ({ const Value t252206 = get(p_100262, NM(2046), SITE(165013)); if (t252206.none()) goto L252204; lengthOf(t252206, SITE(165014)); }); L252204: t252205; }), Value(1.0), 1) ? listed({listed({TX(15925), ({ const Value t252200[] = {({ const Value t252201[] = {({ const Value t252202 = get(p_100262, NM(2046), SITE(165011)); ({ const Value t252203[] = {Value(function(w18317, "", 1, {}, 2))}; invoke(t252202, NM(16), SITE(165012), t252203, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t252201, uint32_t(1)); })}; call(G.plus_4678, undefined, t252200, uint32_t(1)); })})}) : Value(array()))); Value{t252196}; }), get(p_100262, NM(1912), SITE(165015)), listed({made(SHAPE(708), {TX(2), ({ const Value t252212 = ({ Value t252208; t252208 = ({ const Value t252211 = ({ const Value t252209 = get(s2_100261, NM(2035), SITE(165016)); ({ const Value t252210[] = {Value((-1.0))}; invoke(t252209, NM(53), SITE(165017), t252210, uint32_t(1)); }); }); if (t252211.none()) goto L252207; get(t252211, NM(122), SITE(165018)); }); L252207: t252208; }); truthy(t252212) ? t252212 : TX(2); }), listed({({ const Value t252213[] = {TX(15923), listed({TX(2415)}), made(SHAPE(2511), {Value(true)})}; call(G.ch_4856, undefined, t252213, uint32_t(3)); })})})})});
}
// function 155721
Value w18345(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100290 = c.fn->held_()[0];  Value t_100319 = c[0]; 
return ({ const Value t252571[] = {({ const Value t252572[] = {get(c2_100290, NM(110), SITE(165355)), t_100319}; call(G.tyreName_4630, undefined, t252572, uint32_t(2)); }), listed({TX(3094), get(c2_100290, NM(49), SITE(165356)), t_100319}), made(SHAPE(2533), {({ const Value t252573[] = {get(c2_100290, NM(110), SITE(165357)), t_100319, get(get(c2_100290, NM(531), SITE(165358)), NM(299), SITE(165359))}; call(G.tyrePrice_4792, undefined, t252573, uint32_t(3)); }), glue({get(element(G.TYRES2_4629, t_100319), NM(476), SITE(165360)), TX(16021), get(element(G.TYRES2_4629, t_100319), NM(873), SITE(165361)), TX(16022)})})}; call(G.ch_4856, undefined, t252571, uint32_t(3)); });
}
// function 155841
Value w18422(const Call& c) { (void)c;     Value c2_100447 = c[0]; 
return glue({TX(13830), ({ const Value t252956 = c2_100447; ({ const Value t252957[] = {Value(0.0)}; invoke(t252956, NM(150), SITE(165765), t252957, uint32_t(1)); }); }), TX(1387)});
}
// won 156136
Value w18467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_100590 = c[0]; 
Value run9_100591 = get(self, NM(336), SITE(166366));
return (truthy(({ Value t253394; t253394 = ({ const Value t253395 = run9_100591; if (t253395.none()) goto L253393; get(t253395, NM(1982), SITE(166374)); }); L253393: t253394; })) ? ({ const Value t253392[] = {made(SHAPE(759), {get(res_100590, NM(1470), SITE(166367)), get(res_100590, NM(2051), SITE(166368)), get(run9_100591, NM(2053), SITE(166369))}), get(run9_100591, NM(1982), SITE(166370)), made(SHAPE(809), {get(run9_100591, NM(2052), SITE(166371)), get(run9_100591, NM(926), SITE(166372)), get(run9_100591, NM(857), SITE(166373))})}; call(G.decide_6767, undefined, t253392, uint32_t(3)); }) : null);
}
// function 156805
Value w18527(const Call& c) { Globals& G = *now_; (void)c;   const double L3_100690 = num(c.fn->held_()[0]); const Value c2_100688 = c.fn->held_()[1];  Value p2_100694 = c[0]; 
(void)({ const Value t253668 = p2_100694; ({ const Value t253669[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_100690))})}), TX(3713), Value(0.014)}; invoke(t253668, NM(183), SITE(166681), t253669, uint32_t(3)); }); });
(void)({ const Value t253670 = p2_100694; ({ const Value t253671[] = {Value(0.0), Value(((-L3_100690) - 0.12)), G.lamp3_1553}; invoke(t253670, NM(431), SITE(166682), t253671, uint32_t(3)); }); });
if (!equal(get(get(c2_100688, NM(77), SITE(166683)), NM(1547), SITE(166684)), Value(false))) {
(void)({ const Value t253672 = p2_100694; ({ const Value t253673[] = {Value(0.0), Value(((-L3_100690) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t253672, NM(314), SITE(166685), t253673, uint32_t(5)); }); });
}
return undefined;
}
// function 158026
Value w18680(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101055 = c.fn->held_()[0]; const Value id_101056 = c.fn->held_()[1];  Value p2_101060 = c[0]; 
return ({ const Value t254598[] = {p2_101060, made(SHAPE(570), {({ Value t254601 = listed({TX(3856), TX(3831), TX(4282), TX(16305), TX(16306)}); element(t254601, ({ const Value t254599 = q2_101055; ({ const Value t254600[] = {Value(function(w18681, "", 1, {id_101056}, 2))}; invoke(t254599, NM(500), SITE(167441), t254600, uint32_t(1)); }); })); })})}; call(G.mug_1529, undefined, t254598, uint32_t(2)); });
}
// answer 158330
Value w18742(const Call& c) { (void)c;     Value shop2_101246 = c[0]; Value id_101247 = c[1]; Value n3_101248 = c[2]; Value S37_101249 = c[3]; 
if ((equal(id_101247, TX(910)) || equal(id_101247, TX(3950)))) {
{
(void)({ const Value t255047[] = {TX(6742)}; call(S37_101249, undefined, t255047, uint32_t(1)); });
if ((equal(n3_101248, Value(3.0)) && !truthy(get(shop2_101246, NM(2038), SITE(167810))))) {
(void)({ const Value t255048 = shop2_101246; ({ const Value t255049[] = {TX(2885), TX(16365), Value(0.6)}; invoke(t255048, NM(3938), SITE(167811), t255049, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_101247, TX(3943))) {
{
(void)({ const Value t255050[] = {TX(4408), Value((-6.0))}; call(S37_101249, undefined, t255050, uint32_t(2)); });
if ((!truthy(get(shop2_101246, NM(2038), SITE(167812))) && equal(n3_101248, Value(1.0)))) {
(void)({ const Value t255051 = shop2_101246; ({ const Value t255052[] = {TX(2885), TX(16366), Value(0.5)}; invoke(t255051, NM(3938), SITE(167813), t255052, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_101247, TX(3947))) {
{
(void)({ const Value t255053[] = {TX(3937), Value((-8.0))}; call(S37_101249, undefined, t255053, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101247, TX(3948))) {
{
(void)({ const Value t255054[] = {TX(1132), Value((-6.0))}; call(S37_101249, undefined, t255054, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_101247, TX(3946)) || equal(id_101247, TX(3944)))) {
{
(void)({ const Value t255055[] = {TX(16367)}; call(S37_101249, undefined, t255055, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t255056 = id_101247; ({ const Value t255057[] = {TX(1334)}; invoke(t255056, NM(354), SITE(167814), t255057, uint32_t(1)); }); }))) {
{
(void)({ const Value t255058[] = {TX(296)}; call(S37_101249, undefined, t255058, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 158432
Value w18756(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101283 = c.fn->held_()[0]; const Value x_101281 = c.fn->held_()[1]; const Value a2_101282 = c.fn->held_()[2];  Value p_101284 = c[0]; 
double y_101285 = (1.42 + (0.24 * std::sin((num(t_101283) * 7.0))));
(void)({ const Value t255093[] = {p_101284, listed({x_101281, Value((G.BEAM2_4954 - 0.24))}), listed({a2_101282, Value(y_101285)})}; call(G.chain_1520, undefined, t255093, uint32_t(3)); });
(void)({ const Value t255094[] = {p_101284, listed({a2_101282, Value(y_101285)}), listed({add(a2_101282, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_101283) * 7.0)))))})}; call(G.chain_1520, undefined, t255094, uint32_t(3)); });
return undefined;
}
// at 158518
Value w18768(const Call& c) { (void)c;   const Value w_101307 = c.fn->held_()[0];  Value t_101308 = c[0]; 
return made(SHAPE(2584), {({ const Value t255181 = w_101307; ({ const Value t255182[] = {t_101308}; invoke(t255181, NM(53), SITE(167892), t255182, uint32_t(1)); }); })});
}
// at 158553
Value w18780(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101331 = c.fn->held_()[0]; const Value t0_101332 = c.fn->held_()[1]; const double x_101330 = num(c.fn->held_()[2]);  Value t_101333 = c[0]; 
return made(SHAPE(2580), {({ const Value t255258 = w_101331; ({ const Value t255259[] = {t_101333}; invoke(t255258, NM(53), SITE(167948), t255259, uint32_t(1)); }); }), made(SHAPE(2586), {Value((less(t_101333, add(t0_101332, Value(1.6)), 0) && less(t_101333, Value(0.1), 1)))}), (truthy(({ const Value t255260[] = {t_101333, t0_101332, add(t0_101332, Value(2.0))}; call(G.on4_4947, undefined, t255260, uint32_t(3)); })) ? listed({Value(function(w18781, "", 1, {Value(x_101330)}, 2))}) : Value(array()))});
}
// css11 158688
Value w18854(const Call& c) { (void)c;     Value c2_101393 = c[0]; Value t255445 = c[1]; if (t255445.undef()) t255445 = Value(1.0); Value a2_101394 = t255445; 
return glue({TX(85), element(c2_101393, 0.0), TX(1), element(c2_101393, 1.0), TX(1), element(c2_101393, 2.0), TX(1), a2_101394, TX(21)});
}
// function 159801
Value w18939(const Call& c) { (void)c;     Value c2_101627 = c[0]; 
return ({ const Value t256151 = c2_101627; ({ const Value t256152[] = {TX(3786), Value(function(w18940, "", 1, {c2_101627}, 2))}; invoke(t256151, NM(2211), SITE(168579), t256152, uint32_t(2)); }); });
}
// half3 160283
Value w19041(const Call& c) { Globals& G = *now_; (void)c;     Value p_101843 = c[0]; Value t256761 = c[1]; if (t256761.undef()) t256761 = Value(0.5); Value w_101844 = t256761; 
(void)({ const Value t256762 = p_101843; ({ const Value t256763[] = {glue({TX(1643), Value(((-num(w_101844)) / 2.0)), TX(7204), Value(((-num(w_101844)) / 2.0)), TX(197), Value((num(w_101844) * 0.5)), TX(16545), Value((num(w_101844) * 0.52)), TX(1525), Value((num(w_101844) / 2.0)), TX(197), Value((num(w_101844) * 0.5)), TX(197), Value((num(w_101844) / 2.0)), TX(6691)}), TX(4455), G.INK13_5082, Value(0.01)}; invoke(t256762, NM(217), SITE(169054), t256763, uint32_t(4)); }); });
(void)({ const Value t256764 = p_101843; ({ const Value t256765[] = {glue({TX(1643), Value(((-num(w_101844)) / 2.0)), TX(7204), Value(((-num(w_101844)) / 2.0)), TX(197), Value((num(w_101844) * 0.5)), TX(16545), Value((num(w_101844) * 0.52))}), Value(0.0), TX(4072), Value(0.02)}; invoke(t256764, NM(217), SITE(169055), t256765, uint32_t(4)); }); });
for (Walk t256766(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t256766.next();) { const Value t256767 = listOf(t256766.now()); Value a2_101845 = element(t256767, 0.0); Value b_101846 = element(t256767, 1.0); Value r_101847 = element(t256767, 2.0);
(void)({ const Value t256768 = p_101843; ({ const Value t256769[] = {Value(((num(a2_101845) * num(w_101844)) * 2.0)), Value(((num(b_101846) * num(w_101844)) * 2.0)), r_101847, Value((num(r_101847) * 0.8)), TX(16546), Value(0.0)}; invoke(t256768, NM(216), SITE(169056), t256769, uint32_t(6)); }); });
}
return undefined;
}
// function 160433
Value w19058(const Call& c) { (void)c;   const Value shop2_101854 = c.fn->held_()[0]; const bool truck3_101866 = truthy(c.fn->held_()[1]);  Value p2_101906 = c[0]; 
if (equal(get(get(shop2_101854, NM(554), SITE(169181)), NM(1928), SITE(169182)), TX(2585))) {
{
(void)({ const Value t257019 = p2_101906; ({ const Value t257020[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257019, NM(315), SITE(169183), t257020, uint32_t(3)); }); });
(void)({ const Value t257021 = p2_101906; ({ const Value t257022[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7018)}; invoke(t257021, NM(221), SITE(169184), t257022, uint32_t(2)); }); });
(void)({ const Value t257023 = p2_101906; ({ const Value t257024[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7018)}; invoke(t257023, NM(221), SITE(169185), t257024, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_101854, NM(554), SITE(169186)), NM(1928), SITE(169187)), TX(4394))) {
{
(void)({ const Value t257025 = p2_101906; ({ const Value t257026[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257025, NM(315), SITE(169188), t257026, uint32_t(3)); }); });
for (Walk t257027(listed({Value((-0.3)), Value(0.3)})); t257027.next();) { Value a2_101907 = t257027.now();
(void)({ const Value t257028 = p2_101906; ({ const Value t257029[] = {a2_101907, Value(0.0), Value(function(w19059, "", 1, {}, 2))}; invoke(t257028, NM(431), SITE(169189), t257029, uint32_t(3)); }); });
}
}
} else {
if (truck3_101866) {
{
(void)({ const Value t257030 = p2_101906; ({ const Value t257031[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7018)}; invoke(t257030, NM(126), SITE(169190), t257031, uint32_t(5)); }); });
for (Walk t257032(listed({Value((-0.7)), Value(0.55)})); t257032.next();) { Value a2_101909 = t257032.now();
(void)({ const Value t257033 = p2_101906; ({ const Value t257034[] = {a2_101909, Value((-0.02)), Value(0.16), Value(0.14), TX(16555)}; invoke(t257033, NM(126), SITE(169191), t257034, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t257035 = p2_101906; ({ const Value t257036[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257035, NM(315), SITE(169192), t257036, uint32_t(3)); }); });
for (Walk t257037(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t257037.next();) { Value a2_101910 = t257037.now();
(void)({ const Value t257038 = p2_101906; ({ const Value t257039[] = {a2_101910, Value(0.0), Value(0.1), Value(0.1), TX(7018)}; invoke(t257038, NM(126), SITE(169193), t257039, uint32_t(5)); }); });
}
(void)({ const Value t257040 = p2_101906; ({ const Value t257041[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16596)}; invoke(t257040, NM(126), SITE(169194), t257041, uint32_t(5)); }); });
(void)({ const Value t257042 = p2_101906; ({ const Value t257043[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16597)}; invoke(t257042, NM(126), SITE(169195), t257043, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 160614
Value w19088(const Call& c) { (void)c;     Value p_102007 = c[0]; 
return ({ const Value t257270 = p_102007; ({ const Value t257271[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t257270, NM(314), SITE(169364), t257271, uint32_t(6)); }); });
}
// function 161297
Value w19162(const Call& c) { (void)c;   const Value c2_102196 = c.fn->held_()[0];  Value n3_102197 = c[0]; 
return ({ const Value t257662[] = {({ const Value t257663 = c2_102196; ({ const Value t257664[] = {n3_102197, add(n3_102197, Value(2.0))}; invoke(t257663, NM(211), SITE(169564), t257664, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(169563)), undefined, t257662, uint32_t(2)); });
}
// function 162260
Value w19214(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102338 = c[0]; 
const Value t257884 = c2_102338; needObject(t257884); Value P14_102339 = get(t257884, NM(633), SITE(169731)); Value G16_102340 = get(t257884, NM(425), SITE(169732)); double a2_102341 = (({ Value t257885 = get(P14_102339, NM(128), SITE(169733)); (num(t257885) - (num(get(G16_102340, NM(58), SITE(169734))) / 2.0)); }) - 0.15); Value b_102342 = add(({ Value t257886 = get(P14_102339, NM(128), SITE(169735)); add(t257886, Value((num(get(G16_102340, NM(58), SITE(169736))) / 2.0))); }), Value(0.55)); Value w_102343 = ({ const Value t257887[] = {TX(2884), get(P14_102339, NM(447), SITE(169737))}; construct(G.Way2_4924, t257887, uint32_t(2)); });
(void)({ const Value t257892 = ({ const Value t257890 = ({ const Value t257888 = w_102343; ({ const Value t257889[] = {Value((a2_102341 - 0.3))}; invoke(t257888, NM(918), SITE(169738), t257889, uint32_t(1)); }); }); ({ const Value t257891[] = {Value(1.0)}; invoke(t257890, NM(644), SITE(169739), t257891, uint32_t(1)); }); }); ({ const Value t257893[] = {TX(789), Value(1.0)}; invoke(t257892, NM(922), SITE(169740), t257893, uint32_t(2)); }); });
Value t0_102344 = get(w_102343, NM(122), SITE(169741)); double slide4_102345 = Jmax(2.6, ((num(b_102342) - a2_102341) / 1.45)); Value t1_102346 = add(t0_102344, Value(slide4_102345)); Value t2_102347 = add(t1_102346, Value(2.6)); Value t3_102348 = add(t2_102347, Value(slide4_102345));
return made(SHAPE(2624), {({ Value t257894 = add(t3_102348, Value(2.0)); add(t257894, Value((std::fabs(((a2_102341 - 0.3) - num(get(P14_102339, NM(447), SITE(169742))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_102346, Value(0.4)), TX(2884), TX(16678)})}), listed({listed({add(t0_102344, Value(0.1)), TX(3939), Value(0.0), Value(0.35), Value((num(t1_102346) - 0.1))}), listed({add(t2_102347, Value(0.1)), TX(3939), Value(0.0), Value(0.6), Value((num(t3_102348) - 0.1))})}), Value(function(w19215, "at", 1, {t0_102344, w_102343, Value(a2_102341), t2_102347, t1_102346, t3_102348, b_102342, P14_102339}, 0))});
}
// function 162410
Value w19262(const Call& c) { (void)c;   const Value m3_102481 = c.fn->held_()[0]; const Value r_102471 = c.fn->held_()[1]; const Value G16_102470 = c.fn->held_()[2]; const Value c2_102468 = c.fn->held_()[3];  Value p_102483 = c[0]; 
Value x_102484 = ({ Value t258230 = get(m3_102481, NM(7), SITE(170018)); add(t258230, Value(({ Value t258229 = ({ const Value t258228 = get(m3_102481, NM(114), SITE(170019)); truthy(t258228) ? t258228 : Value(1.0); }); (num(t258229) * num(add(r_102471, Value(0.24)))); }))); });
(void)({ const Value t258231 = p_102483; ({ const Value t258232[] = {x_102484, Value(0.0), Value(function(w19263, "", 1, {}, 2))}; invoke(t258231, NM(431), SITE(170020), t258232, uint32_t(3)); }); });
(void)({ const Value t258233 = p_102483; ({ const Value t258234[] = {x_102484, r_102471, Value(function(w19264, "", 1, {G16_102470, x_102484, r_102471, c2_102468}, 2))}; invoke(t258233, NM(431), SITE(170021), t258234, uint32_t(3)); }); });
return undefined;
}
// sat 163658
Value w19464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_102861 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_102998 = c[0]; 
if ((!truthy(get(get(self, NM(554), SITE(171744)), NM(1928), SITE(171745))) || !truthy(get(_Shop_102861->v, NM(1990), SITE(171746))))) {
return a2_102998;
}
Value q2_102999 = ({ const Value t260041 = _Shop_102861->v; ({ const Value t260042[] = {get(get(self, NM(554), SITE(171747)), NM(1928), SITE(171748)), get(self, NM(425), SITE(171749)), get(get(self, NM(554), SITE(171750)), NM(2131), SITE(171751))}; invoke(t260041, NM(1990), SITE(171752), t260042, uint32_t(3)); }); });
return ({ Obj* t260043 = object(3); copyInto(t260043, a2_102998); t260043->put(NM(450), ({ Arr* t260044 = array(2); spread(t260044, get(q2_102999, NM(450), SITE(171753))); spread(t260044, ({ const Value t260045 = get(a2_102998, NM(450), SITE(171754)); truthy(t260045) ? t260045 : Value(array()); })); Value{t260044}; })); t260043->put(NM(930), ({ Obj* t260046 = object(2); copyInto(t260046, get(q2_102999, NM(930), SITE(171755))); copyInto(t260046, get(a2_102998, NM(930), SITE(171756))); Value{t260046}; })); Value{t260043}; });
}
// spot4 164296
Value w19589(const Call& c) { (void)c;     Value P14_103372 = c[0]; 
return Value(({ Value t261089 = add(get(P14_103372, NM(126), SITE(172730)), Value(0.3)); Jmin(num(t261089), (num(get(P14_103372, NM(300), SITE(172731))) - 1.6)); }));
}
// at13 164634
Value w19634(const Call& c) { (void)c;     Value d_103487 = c[0]; Value o_103488 = c[1]; 
return ({ Obj* t261266 = object(6); t261266->put(NM(110), get(d_103487, NM(110), SITE(172859))); t261266->put(NM(1021), get(d_103487, NM(1021), SITE(172860))); t261266->put(NM(1900), get(d_103487, NM(1900), SITE(172861))); t261266->put(NM(1342), get(d_103487, NM(1342), SITE(172862))); t261266->put(NM(419), TX(2201)); copyInto(t261266, o_103488); Value{t261266}; });
}
// function 164787
Value w19661(const Call& c) { (void)c;   const Value q2_103535 = c.fn->held_()[0];  Value c2_103537 = c[0]; 
return Value(({ Value t261482 = get(c2_103537, NM(110), SITE(173038)); equal(t261482, get(q2_103535, NM(110), SITE(173039))); }));
}
// function 165347
Value w19744(const Call& c) { (void)c;   const Value a2_103906 = c.fn->held_()[0];  Value p2_103910 = c[0]; 
for (Walk t262329(listed({Value((-0.6)), Value(0.6)})); t262329.next();) { Value s2_103911 = t262329.now();
(void)({ const Value t262330 = p2_103910; ({ const Value t262331[] = {add(a2_103906, s2_103911), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t262330, NM(314), SITE(173495), t262331, uint32_t(6)); }); });
}
return undefined;
}
// wheel5 165397
Value f19752(Value a2_103937, Value two7_103938, Value p_103931, Value roll4_103934) { Globals& G = *now_; 
(void)({ const Value t262432 = p_103931; ({ const Value t262433[] = {a2_103937, get(G.TRUCK2_5327, NM(126), SITE(173568)), get(G.TRUCK2_5327, NM(126), SITE(173569)), TX(16993)}; invoke(t262432, NM(112), SITE(173570), t262433, uint32_t(4)); }); });
(void)({ const Value t262434 = p_103931; ({ const Value t262435[] = {a2_103937, get(G.TRUCK2_5327, NM(126), SITE(173571)), Value(0.26), TX(16994)}; invoke(t262434, NM(112), SITE(173572), t262435, uint32_t(4)); }); });
(void)({ const Value t262436 = p_103931; ({ const Value t262437[] = {a2_103937, get(G.TRUCK2_5327, NM(126), SITE(173573)), Value((truthy(two7_103938) ? 0.17 : 0.21)), (truthy(two7_103938) ? TX(5523) : TX(4477))}; invoke(t262436, NM(112), SITE(173574), t262437, uint32_t(4)); }); });
(void)({ const Value t262438 = p_103931; ({ const Value t262439[] = {a2_103937, get(G.TRUCK2_5327, NM(126), SITE(173575)), Value(0.06), TX(1636)}; invoke(t262438, NM(112), SITE(173576), t262439, uint32_t(4)); }); });
{ double i_103939 = 0.0;
for (; (i_103939 < 6.0); (i_103939 = (i_103939 + 1.0))) {
{
double e_103940 = (({ double t262441 = (i_103939 / 6.0); (t262441 * num(G.TAU81_5278)); }) - num(roll4_103934));
(void)({ const Value t262442 = p_103931; ({ const Value t262443[] = {add(a2_103937, Value((std::cos(e_103940) * 0.215))), add(get(G.TRUCK2_5327, NM(126), SITE(173577)), Value((std::sin(e_103940) * 0.215))), Value(0.018), TX(16879), Value(0.0)}; invoke(t262442, NM(112), SITE(173578), t262443, uint32_t(5)); }); });
}
} }
return undefined;
}
// curve4 165635
Value w19777(const Call& c) { (void)c;     Value f3_104036 = c[0]; 
return ({ const Value t262689 = global(NM(154), SITE(173728)); ({ const Value t262690[] = {made(SHAPE(11), {Value(70.0)}), Value(function(w19778, "", 2, {f3_104036}, 2))}; invoke(t262689, NM(100), SITE(173729), t262690, uint32_t(2)); }); });
}
// make6 167158
Value f19970(double w_104815, double h4_104816) { 
Value c2_104824 = ({ const Value t264892 = global(NM(5), SITE(175533)); ({ const Value t264893[] = {TX(18)}; invoke(t264892, NM(39), SITE(175534), t264893, uint32_t(1)); }); });
(void)({ const double t264894 = w_104815; set(c2_104824, NM(27), Value(t264894), SITE(175535)); t264894; });
(void)({ const double t264895 = h4_104816; set(c2_104824, NM(40), Value(t264895), SITE(175536)); t264895; });
return c2_104824;
}
// fore 167481
Value w20017(const Call& c) { Globals& G = *now_; (void)c;     Value p_105082 = c[0]; Value w_105083 = c[1]; Value h4_105084 = c[2]; Value t265346 = c[3]; if (t265346.undef()) t265346 = Value(object()); Value o_105085 = t265346; 
(void)({ const Value t265347[] = {p_105082, w_105083, h4_105084, TX(17272), TX(17273)}; call(G.night10_5427, undefined, t265347, uint32_t(5)); });
{ double i_105087 = 0.0;
for (; (i_105087 < 14.0); (i_105087 = (i_105087 + 1.0))) {
(void)({ const Value t265349 = p_105082; ({ const Value t265350[] = {Value(({ double t265352 = ((i_105087 * 0.9) - 0.2); (t265352 + (0.4 * num(({ const Value t265351[] = {Value(6.0), Value(i_105087)}; call(G.hash_224, undefined, t265351, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t265353[] = {Value(7.0), Value(i_105087)}; call(G.hash_224, undefined, t265353, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t265354[] = {Value(8.0), Value(i_105087)}; call(G.hash_224, undefined, t265354, uint32_t(2)); }))))), TX(17274), Value(0.0)}; invoke(t265349, NM(112), SITE(175795), t265350, uint32_t(5)); }); });
} }
Value a2_105086 = ({ const Value t265355 = get(o_105085, NM(360), SITE(175796)); !t265355.none() ? t265355 : Value(6.2); });
(void)({ const Value t265356 = p_105082; ({ const Value t265357[] = {a2_105086, Value(0.0), Value(((num(w_105083) - num(a2_105086)) + 0.2)), h4_105084, TX(16198), G.INK20_5408}; invoke(t265356, NM(126), SITE(175797), t265357, uint32_t(6)); }); });
(void)({ const Value t265358 = p_105082; ({ const Value t265359[] = {a2_105086, Value(0.0), Value(((num(w_105083) - num(a2_105086)) + 0.2)), Value(0.5), TX(17275), Value(0.0)}; invoke(t265358, NM(126), SITE(175798), t265359, uint32_t(6)); }); });
(void)({ const Value t265360 = p_105082; ({ const Value t265361[] = {add(a2_105086, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17276), G.INK20_5408}; invoke(t265360, NM(126), SITE(175799), t265361, uint32_t(6)); }); });
for (Walk t265362(listed({Value(0.6), Value(1.0), Value(1.4)})); t265362.next();) { Value y_105088 = t265362.now();
{
(void)({ const Value t265363 = p_105082; ({ const Value t265364[] = {add(a2_105086, Value(0.34)), y_105088, Value(2.82), Value(0.03), TX(4075), Value(0.0)}; invoke(t265363, NM(126), SITE(175800), t265364, uint32_t(6)); }); });
{ double i_105089 = 0.0;
for (; (i_105089 < 17.0); (i_105089 = (i_105089 + 1.0))) {
(void)({ const Value t265366 = p_105082; ({ const Value t265367[] = {({ Value t265368 = add(a2_105086, Value(0.38)); add(t265368, Value((i_105089 * 0.163))); }), add(y_105088, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t265369[] = {Value(double(i32((num(y_105088) * 9.0)) | i32(0.0))), Value(i_105089)}; call(G.hash_224, undefined, t265369, uint32_t(2)); }))))), ({ Value t265371 = listed({TX(17277), TX(17278), TX(16541), TX(17279), TX(3856), TX(17280)}); element(t265371, double(i32((num(({ const Value t265370[] = {Value(i_105089), Value(double(i32((num(y_105088) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_224, undefined, t265370, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t265366, NM(126), SITE(175801), t265367, uint32_t(6)); }); });
} }
}
}
for (Walk t265372(listed({Value(1.0), Value(2.0)})); t265372.next();) { Value b_105090 = t265372.now();
(void)({ const Value t265373 = p_105082; ({ const Value t265374[] = {add(add(a2_105086, Value(0.3)), b_105090), Value(0.55), Value(0.05), Value(1.5), TX(17281), Value(0.0)}; invoke(t265373, NM(126), SITE(175802), t265374, uint32_t(6)); }); });
}
(void)({ const Value t265375 = p_105082; ({ const Value t265376[] = {add(a2_105086, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17282), G.INK20_5408}; invoke(t265375, NM(126), SITE(175803), t265376, uint32_t(6)); }); });
(void)({ const Value t265377 = p_105082; ({ const Value t265378[] = {add(a2_105086, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17283), Value(0.0)}; invoke(t265377, NM(126), SITE(175804), t265378, uint32_t(6)); }); });
(void)({ const Value t265379 = p_105082; ({ const Value t265380[] = {add(a2_105086, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17284), Value(0.0)}; invoke(t265379, NM(126), SITE(175805), t265380, uint32_t(6)); }); });
(void)({ const Value t265381 = p_105082; ({ const Value t265382[] = {TX(7753), add(a2_105086, Value(3.92)), Value(1.6), Value(0.16), TX(16854)}; invoke(t265381, NM(122), SITE(175806), t265382, uint32_t(5)); }); });
(void)({ const Value t265383[] = {p_105082, w_105083, TX(17285)}; call(G.tarmac2_5429, undefined, t265383, uint32_t(3)); });
for (Walk t265384(({ const Value t265385 = get(o_105085, NM(881), SITE(175807)); truthy(t265385) ? t265385 : listed({Value(2.05), Value(5.9)}); })); t265384.next();) { Value b_105091 = t265384.now();
{
(void)({ const Value t265386 = p_105082; ({ const Value t265387[] = {Value((num(b_105091) - 0.1)), Value((G.BACK6_5412 - 0.04)), Value(0.2), h4_105084, ({ const Value t265388 = p_105082; ({ const Value t265389[] = {Value((num(b_105091) - 0.1)), Value(0.0), add(b_105091, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17286)}), listed({Value(0.4), TX(17287)}), listed({Value(1.0), TX(17288)})}; invoke(t265388, NM(236), SITE(175808), t265389, uint32_t(7)); }); }), G.INK20_5408}; invoke(t265386, NM(126), SITE(175809), t265387, uint32_t(6)); }); });
(void)({ const Value t265390 = p_105082; ({ const Value t265391[] = {Value((num(b_105091) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(16854), Value(0.0)}; invoke(t265390, NM(126), SITE(175810), t265391, uint32_t(6)); }); });
}
}
for (Walk t265392(({ const Value t265394 = get(o_105085, NM(878), SITE(175811)); truthy(t265394) ? t265394 : listed({listed({Value(3.0), Value(3.3)})}); })); t265392.next();) { const Value t265393 = listOf(t265392.now()); Value n3_105092 = element(t265393, 0.0); Value b_105093 = element(t265393, 1.0);
(void)({ const Value t265395[] = {p_105082, b_105093, n3_105092}; call(G.pumpAt_5431, undefined, t265395, uint32_t(3)); });
}
return undefined;
}
// function 167734
Value w20046(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105208 = c[0]; 
(void)({ const Value t265742 = p3_105208; ({ const Value t265743[] = {Value(0.0), Value(0.07), Value(0.065), TX(16814), G.INK20_5408}; invoke(t265742, NM(112), SITE(175951), t265743, uint32_t(5)); }); });
(void)({ const Value t265744 = p3_105208; ({ const Value t265745[] = {Value(0.0), Value(0.07), Value(0.05), TX(4395), Value(0.0)}; invoke(t265744, NM(112), SITE(175952), t265745, uint32_t(5)); }); });
(void)({ const Value t265746 = p3_105208; ({ const Value t265747[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17354)}; invoke(t265746, NM(126), SITE(175953), t265747, uint32_t(5)); }); });
(void)({ const Value t265748 = p3_105208; ({ const Value t265749[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK20_5408, Value(0.008)}; invoke(t265748, NM(183), SITE(175954), t265749, uint32_t(3)); }); });
return undefined;
}
// function 167793
Value w20054(const Call& c) { Globals& G = *now_; (void)c;   const Value w_105225 = c.fn->held_()[0]; const Value h4_105226 = c.fn->held_()[1]; const Value c2_105227 = c.fn->held_()[2];  Value p2_105229 = c[0]; 
(void)({ const Value t265783 = p2_105229; ({ const Value t265784[] = {Value(0.0), Value(0.0), w_105225, h4_105226, c2_105227, G.INK20_5408, Value(0.004)}; invoke(t265783, NM(126), SITE(175971), t265784, uint32_t(7)); }); });
(void)({ const Value t265785[] = {(truthy(get(p2_105229, NM(431), SITE(175972))) ? p2_105229 : p2_105229), Value(0.03), Value((num(h4_105226) - 0.06)), Value((num(w_105225) - 0.07)), Value(4.0)}; call(G.lines3_5442, undefined, t265785, uint32_t(5)); });
(void)({ const Value t265786 = p2_105229; ({ const Value t265787[] = {Value((num(w_105225) / 2.0)), Value((num(h4_105226) - 0.015)), Value(0.012), TX(16854), Value(0.0)}; invoke(t265786, NM(112), SITE(175973), t265787, uint32_t(5)); }); });
return undefined;
}
// cash 167895
Value w20076(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105270 = c[0]; 
return made(SHAPE(2740), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5435, listed({listed({Value(0.6), TX(4416), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4416), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(693), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(693), Value((-2.0)), Value(0.4)})}), Value(function(w20077, "back", 3, {}, 2)), Value(function(w20078, "live", 2, {q2_105270}, 2))});
}
// live 167951
Value w20089(const Call& c) { Globals& G = *now_; (void)c;     Value p_105305 = c[0]; Value t_105306 = c[1]; 
Value u_105307 = ({ const Value t265932[] = {t_105306, Value(2.6), Value(3.6)}; call(G.st3_5365, undefined, t265932, uint32_t(3)); }); Value v_105308 = ({ const Value t265933[] = {t_105306, Value(4.0), Value(4.8)}; call(G.st3_5365, undefined, t265933, uint32_t(3)); }); Value x_105309 = ({ const Value t265934[] = {Value(3.05), Value(2.35), u_105307}; call(G.mix38_5410, undefined, t265934, uint32_t(3)); });
(void)({ const Value t265935[] = {p_105305, x_105309, TX(17371), made(SHAPE(2747), {t_105306, Value((less(t_105306, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_105306, Value(2.5), 0) ? made(SHAPE(1367), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_105306, Value(5.0), 0) ? made(SHAPE(1367), {listed({({ const Value t265936[] = {Value(0.3), Value(0.46), v_105308}; call(G.mix38_5410, undefined, t265936, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1378), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t265937[] = {Value((num(t_105306) * 5.0))}; call(G.sin9_5413, undefined, t265937, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t265938[] = {Value((num(t_105306) * 2.0))}; call(G.sin9_5413, undefined, t265938, uint32_t(1)); }))))})))})}; call(G.man2_5418, undefined, t265935, uint32_t(4)); });
(void)({ const Value t265939[] = {p_105305, Value(5.0), Value(0.6)}; call(G.bar2_5437, undefined, t265939, uint32_t(3)); });
(void)({ const Value t265940[] = {p_105305, Value(0.75)}; call(G.till_5438, undefined, t265940, uint32_t(2)); });
if (less(t_105306, Value(2.5), 0)) {
(void)({ const Value t265941[] = {p_105305, Value(3.5), Value(1.09), TX(1738)}; call(G.cup3_5428, undefined, t265941, uint32_t(4)); });
} else {
if (less(t_105306, Value(4.8), 0)) {
(void)({ const Value t265942[] = {p_105305, Value((num(x_105309) - num(({ const Value t265943[] = {Value(0.32), Value(0.48), v_105308}; call(G.mix38_5410, undefined, t265943, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_105308))))), TX(1738)}; call(G.cup3_5428, undefined, t265942, uint32_t(4)); });
}
}
Value c2_105310 = (less(t_105306, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t265944(({ Arr* t265945 = array(2); spread(t265945, c2_105310); t265945->push(Value(1.66)); Value{t265945}; })); t265944.next();) { Value a2_105311 = t265944.now();
(void)({ const Value t265946[] = {p_105305, a2_105311, Value(0.99), TX(1738)}; call(G.cup3_5428, undefined, t265946, uint32_t(4)); });
}
for (Walk t265947(({ Arr* t265948 = array(2); spread(t265948, c2_105310); t265948->push(Value(1.66)); Value{t265948}; })); t265947.next();) { Value a2_105312 = t265947.now();
(void)({ const Value t265949[] = {p_105305, t_105306, a2_105312, Value(1.12)}; call(G.steam3_5426, undefined, t265949, uint32_t(4)); });
}
return undefined;
}
// function 168489
Value w20177(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105526 = c.fn->held_()[0];  Value p2_105535 = c[0]; 
(void)({ const Value t266664 = p2_105535; ({ const Value t266665[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1738), G.INK20_5408, Value(0.012)}; invoke(t266664, NM(126), SITE(176303), t266665, uint32_t(7)); }); });
(void)({ const Value t266666 = p2_105535; ({ const Value t266667[] = {Value((less(t_105526, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16393), Value(0.0)}; invoke(t266666, NM(126), SITE(176304), t266667, uint32_t(6)); }); });
for (Walk t266668(listed({Value((-0.055)), Value(0.055)})); t266668.next();) { Value a2_105536 = t266668.now();
(void)({ const Value t266669 = p2_105535; ({ const Value t266670[] = {a2_105536, Value(0.018), Value(0.018), TX(1710)}; invoke(t266669, NM(112), SITE(176305), t266670, uint32_t(4)); }); });
}
return undefined;
}
// function 169664
Value w20343(const Call& c) { Globals& G = *now_; (void)c;     Value p_106066 = c[0]; Value t_106067 = c[1]; 
double u_106068 = (Jmod(num(t_106067), 9.0) / 1.1);
if ((u_106068 < 1.0)) {
(void)({ const Value t268014[] = {p_106066, made(SHAPE(1043), {Value(6.0), Value(2.0)}), ({ const Value t268015[] = {Value((-3.0)), Value(9.0), Value(u_106068)}; call(G.mix39_5465, undefined, t268015, uint32_t(3)); }), Value(1.0), made(SHAPE(1045), {Value((num(t_106067) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5422, undefined, t268014, uint32_t(6)); });
}
return undefined;
}
// tint 169974
Value w20399(const Call& c) { (void)c;     Value c2_106193 = c[0]; 
return c2_106193;
}
// live 170860
Value w20567(const Call& c) { Globals& G = *now_; (void)c;     Value p_106699 = c[0]; Value t_106700 = c[1]; Value q3_106701 = c[2]; 
(void)({ const Value t269720[] = {p_106699, Value((-0.1)), Value((num(get(q3_106701, NM(200), SITE(177768))) - 0.05)), Value(1.9), Value((num(get(q3_106701, NM(200), SITE(177769))) - 0.1)), Value(0.05), t_106700}; call(G.bunting_5484, undefined, t269720, uint32_t(7)); });
bool chain2_106702 = equal(get(q3_106701, NM(919), SITE(177770)), TX(14901)); bool no_106703 = equal(get(q3_106701, NM(919), SITE(177771)), TX(8780));
(void)({ double t269724 = (num(({ const Value t269721[] = {q3_106701, Value(1.15)}; call(G.pit2_5510, undefined, t269721, uint32_t(2)); })) - 0.1); f5983(p_106699, TX(2480), 0.62, Value(t269724), 1.15, made(SHAPE(2847), {t_106700, TX(919), listed({Value(0.26), Value((chain2_106702 ? (-0.2) : (-0.36)))}), TX(4680), Value(function(w20568, "what", 2, {Value(chain2_106702)}, 2)), ({ const Value t269722 = q3_106701; ({ const Value t269723[] = {TX(2480), t_106700}; invoke(t269722, NM(2285), SITE(177772), t269723, uint32_t(2)); }); }), (equal(get(q3_106701, NM(919), SITE(177773)), TX(3680)) ? TX(4531) : TX(2)), Value((equal(get(q3_106701, NM(919), SITE(177774)), TX(3680)) ? (-0.6) : (no_106703 ? 1.3 : 0.4))), (((no_106703 || chain2_106702) || !truthy(get(q3_106701, NM(919), SITE(177775)))) ? TX(4653) : TX(2))})); });
return undefined;
}
// twohold 171032
Value w20599(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106800 = c[0]; 
return ({ const Value t269976[] = {Value(2.1), Value(0.0), Value(function(w20600, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(17795), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20602, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269976, uint32_t(4)); });
}
// towerclock 171129
Value w20619(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106864 = c[0]; 
return ({ const Value t270117[] = {Value(1.7), Value(0.0), Value(function(w20620, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4593), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4408), Value((-8.0)), Value(0.5)})}), Value(function(w20621, "live", 3, {}, 2)), Value(function(w20622, "over", 1, {}, 2))})}; call(G.FLAT2_5506, undefined, t270117, uint32_t(4)); });
}
// over 171153
Value w20628(const Call& c) { Globals& G = *now_; (void)c;     Value p_106888 = c[0]; Value t_106889 = c[1]; Value q3_106890 = c[2]; 
for (Walk t270160(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t270160.next();) { const Value t270161 = listOf(t270160.now()); Value a2_106891 = element(t270161, 0.0); Value b_106892 = element(t270161, 1.0);
(void)({ const Value t270162 = p_106888; ({ const Value t270163[] = {a2_106891, Value((num(get(q3_106890, NM(200), SITE(177979))) * num(b_106892))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t270164[] = {Value((num(t_106889) * 13.0))}; call(G.sin11_5466, undefined, t270164, uint32_t(1)); })))))}; invoke(t270162, NM(314), SITE(177980), t270163, uint32_t(5)); }); });
}
return undefined;
}
// bake 171323
Value w20657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_106973 = get(self, NM(426), SITE(178155)); bool flat10_106974 = (less(get(self, NM(428), SITE(178156)), Value(0.5), 0) && !truthy(get(E2_106973, NM(832), SITE(178157)))); Value low9_106975 = (flat10_106974 ? Value(Jmin(num(({ const Value t270389 = get(E2_106973, NM(450), SITE(178158)); !t270389.none() ? t270389 : Value(0.5); })), 0.2)) : ({ const Value t270390 = get(E2_106973, NM(450), SITE(178159)); !t270390.none() ? t270390 : Value(0.5); })); Value W8_106976 = (flat10_106974 ? Value(({ Value t270395 = get(E2_106973, NM(4), SITE(178160)); Jmax(num(t270395), ({ Value t270394 = add(({ const Value t270393 = ({ const Value t270392 = get(E2_106973, NM(13), SITE(178161)); truthy(t270392) ? t270392 : ({ Value t270391 = G.TOPS4_5527; element(t270391, get(self, NM(64), SITE(178162))); }); }); truthy(t270393) ? t270393 : Value(1.88); }), low9_106975); (num(t270394) / num(get(self, NM(428), SITE(178163)))); })); })) : (truthy(({ const bool t270400 = less(get(self, NM(428), SITE(178168)), Value(0.5), 0); !t270400 ? Value(t270400) : ({ Value t270399 = G.TOPS4_5527; element(t270399, get(self, NM(64), SITE(178169))); }); })) ? Value(({ Value t270398 = get(E2_106973, NM(4), SITE(178164)); Jmax(num(t270398), ({ Value t270397 = add(({ Value t270396 = G.TOPS4_5527; element(t270396, get(self, NM(64), SITE(178165))); }), low9_106975); (num(t270397) / num(get(self, NM(428), SITE(178166)))); })); })) : get(E2_106973, NM(4), SITE(178167)))); const Value t270403 = listOf(({ const Value t270401 = self; ({ const Value t270402[] = {get(self, NM(428), SITE(178170)), Value(0.0)}; invoke(t270401, NM(2576), SITE(178171), t270402, uint32_t(2)); }); })); Value b_106977 = element(t270403, 0.0); Value l_106978 = element(t270403, 1.0); double M7_106979 = ({ const double t270404 = (num(get(get(self, NM(128), SITE(178172)), NM(27), SITE(178173))) / num(W8_106976)); set(self, NM(1302), Value(t270404), SITE(178174)); t270404; }); double h4_106980 = ({ const double t270405 = ((num(get(get(self, NM(128), SITE(178175)), NM(40), SITE(178176))) / M7_106979) - num(low9_106975)); set(self, NM(200), Value(t270405), SITE(178177)); t270405; });
(void)({ const double t270407 = Jround(({ Value t270406 = get(get(self, NM(128), SITE(178178)), NM(40), SITE(178179)); (num(t270406) - (num(low9_106975) * M7_106979)); })); set(self, NM(224), Value(t270407), SITE(178180)); t270407; });
Value p_106981 = ({ const Value t270408[] = {({ const Value t270409 = b_106977; ({ const Value t270410[] = {TX(19)}; invoke(t270409, NM(41), SITE(178181), t270410, uint32_t(1)); }); }), Value(M7_106979)}; construct(G.Pen9_5461, t270408, uint32_t(2)); });
if (truthy(get(E2_106973, NM(832), SITE(178182)))) {
(void)({ const bool t270411 = true; set(p_106981, NM(832), Value(t270411), SITE(178183)); t270411; });
}
(void)({ const Value t270412 = p_106981; ({ const Value t270413[] = {Value(0.0), get(self, NM(224), SITE(178184)), Value(function(w20658, "", 1, {E2_106973, W8_106976, Value(h4_106980), self}, 2))}; invoke(t270412, NM(53), SITE(178185), t270413, uint32_t(3)); }); });
Value y_106982 = ({ const Value t270414 = l_106978; ({ const Value t270415[] = {TX(19)}; invoke(t270414, NM(41), SITE(178186), t270415, uint32_t(1)); }); });
(void)({ const Value t270416 = glue({TX(2404), get(E2_106973, NM(1144), SITE(178187)), TX(21)}); set(y_106982, NM(25), t270416, SITE(178188)); t270416; });
(void)({ const Value t270417 = y_106982; ({ const Value t270418[] = {Value(0.0), Value(0.0), get(l_106978, NM(27), SITE(178189)), get(l_106978, NM(40), SITE(178190))}; invoke(t270417, NM(44), SITE(178191), t270418, uint32_t(4)); }); });
(void)({ const Value t270419 = TX(296); set(y_106982, NM(220), t270419, SITE(178192)); t270419; });
for (Walk t270420(({ const Value t270422 = get(E2_106973, NM(258), SITE(178193)); truthy(t270422) ? t270422 : Value(array()); })); t270420.next();) { const Value t270421 = listOf(t270420.now()); Value a2_106984 = element(t270421, 0.0); Value b2_106985 = element(t270421, 1.0); Value r_106986 = element(t270421, 2.0); Value q2_106987 = element(t270421, 3.0); Value c2_106988 = element(t270421, 4.0); Value al_106989 = element(t270421, 5.0);
(void)({ double t270424 = (num(a2_106984) * M7_106979); double t270425 = ({ Value t270423 = get(self, NM(224), SITE(178194)); (num(t270423) - (num(b2_106985) * M7_106979)); }); double t270426 = (num(r_106986) * M7_106979); f1760(y_106982, Value(t270424), Value(t270425), Value(t270426), Value((num(q2_106987) * M7_106979)), c2_106988, al_106989); });
}
return undefined;
}
// purse 172056
Value w20759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107163 = get(self, NM(77), SITE(179298));
return glue({TX(18143), (less(get(s2_107163, NM(885), SITE(179299)), Value(0.0), 0) ? TX(18116) : TX(2)), TX(4798), ({ const Value t271407[] = {get(s2_107163, NM(885), SITE(179300))}; call(G.___5540, undefined, t271407, uint32_t(1)); }), TX(18144), get(s2_107163, NM(1957), SITE(179301)), TX(18145), ({ const Value t271410 = ({ const Value t271408 = global(NM(154), SITE(179302)); ({ const Value t271409[] = {made(SHAPE(11), {Value(G.EVENINGS_4594)}), Value(function(w20760, "", 2, {s2_107163}, 2))}; invoke(t271408, NM(100), SITE(179303), t271409, uint32_t(2)); }); }); ({ const Value t271411[] = {TX(2)}; invoke(t271410, NM(17), SITE(179304), t271411, uint32_t(1)); }); }), TX(18146)});
}
// folded 172107
Value w20785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107221 = c[0]; Value title_107222 = c[1]; Value right_107223 = c[2]; Value note2_107224 = c[3]; Value inside12_107225 = c[4]; Value bare6_107226 = c[5]; 
Value on13_107227 = element(get(self, NM(1828), SITE(179481)), id_107221);
return glue({(truthy(bare6_107226) ? TX(2) : TX(18181)), TX(18182), id_107221, TX(18183), Value(!!truthy(on13_107227)), TX(18068), ({ const Value t271579[] = {title_107222}; call(G.h3_5539, undefined, t271579, uint32_t(1)); }), TX(17038), ({ const Value t271580[] = {right_107223}; call(G.h3_5539, undefined, t271580, uint32_t(1)); }), TX(18184), (truthy(on13_107227) ? TX(4796) : TX(4795)), TX(18185), (truthy(note2_107224) ? glue({TX(18089), ({ const Value t271581[] = {note2_107224}; call(G.h3_5539, undefined, t271581, uint32_t(1)); }), TX(18075)}) : TX(2)), TX(4841), (truthy(on13_107227) ? glue({TX(18186), call(inside12_107225, undefined, nullptr, uint32_t(0)), TX(2694)}) : TX(2)), (truthy(bare6_107226) ? TX(2) : TX(2694))});
}
// main 172111
Value w20786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107228 = c[0]; Value t271582 = c[1]; if (t271582.undef()) t271582 = TX(2); Value small11_107229 = t271582; 
if (!truthy(c2_107228)) {
return TX(2);
}
double n3_107230 = (num(({ const Value t271583 = get(self, NM(74), SITE(179482)); ({ const Value t271584[] = {c2_107228}; invoke(t271583, NM(2), SITE(179483), t271584, uint32_t(1)); }); })) - 1.0);
return glue({TX(18187), Value(n3_107230), TX(13923), (truthy(get(c2_107228, NM(854), SITE(179484))) ? TX(13924) : TX(2)), TX(13930), ({ const Value t271585[] = {get(c2_107228, NM(1953), SITE(179485))}; call(G.h3_5539, undefined, t271585, uint32_t(1)); }), (truthy(({ const Value t271587[] = {c2_107228}; call(G.sum4_5542, undefined, t271587, uint32_t(1)); })) ? glue({TX(18188), ({ const Value t271586[] = {c2_107228}; call(G.sum4_5542, undefined, t271586, uint32_t(1)); }), TX(4801)}) : TX(2)), (truthy(({ const Value t271590 = get(c2_107228, NM(854), SITE(179487)); truthy(t271590) ? t271590 : small11_107229; })) ? glue({TX(18089), ({ const Value t271588[] = {({ const Value t271589 = get(c2_107228, NM(854), SITE(179486)); truthy(t271589) ? t271589 : small11_107229; })}; call(G.h3_5539, undefined, t271588, uint32_t(1)); }), TX(18075)}) : TX(2)), TX(4841)});
}
// wall 172259
Value w20858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_107398 = get(self, NM(77), SITE(180031)); Value o_107399 = get(s2_107398, NM(479), SITE(180032)); Value raced2_107400 = ({ const Value t272130 = ({ Arr* t272124 = array(1); spread(t272124, ({ const Value t272125[] = {({ const Value t272128 = ({ const Value t272126 = global(NM(50), SITE(180033)); ({ const Value t272127[] = {get(s2_107398, NM(2030), SITE(180034))}; invoke(t272126, NM(1296), SITE(180035), t272127, uint32_t(1)); }); }); ({ const Value t272129[] = {Value(function(w20859, "", 1, {}, 2))}; invoke(t272128, NM(472), SITE(180036), t272129, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180037)), t272125, uint32_t(1)); })); Value{t272124}; }); ({ const Value t272131[] = {Value(function(w20861, "", 2, {}, 2))}; invoke(t272130, NM(67), SITE(180038), t272131, uint32_t(1)); }); }); bool won_107401 = less(lengthOf(get(o_107399, NM(1938), SITE(180039)), SITE(180040)), Value(0.0), 1);
(void)({ const Value t272132 = get(self, NM(75), SITE(180041)); ({ const Value t272133[] = {made(SHAPE(2887), {glue({get(s2_107398, NM(106), SITE(180042)), TX(197), get(o_107399, NM(395), SITE(180043)), TX(197), raced2_107400, TX(197), get(o_107399, NM(1938), SITE(180044))}), raced2_107400, (won_107401 ? lengthOf(get(s2_107398, NM(2036), SITE(180045)), SITE(180046)) : Value(0.0)), glue({TX(18331), (truthy(lengthOf(raced2_107400, SITE(180048))) ? glue({TX(18332), lengthOf(raced2_107400, SITE(180047)), TX(18333)}) : TX(18334)), TX(18335), (won_107401 ? TX(18336) : TX(2))})})}; invoke(t272132, NM(448), SITE(180049), t272133, uint32_t(1)); }); });
return TX(18337);
}
// function 172298
Value w20890(const Call& c) { (void)c;     Value c2_107458 = c[0]; 
return get(c2_107458, NM(1961), SITE(180264));
}
// garageCars 172415
Value w20918(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t272527 = array(2); spread(t272527, G.cars5_5557); spread(t272527, ({ const Value t272528[] = {({ const Value t272529 = call(G.built2_5558, undefined, nullptr, uint32_t(0)); ({ const Value t272530[] = {Value(function(w20919, "", 1, {}, 2))}; invoke(t272529, NM(16), SITE(180397), t272530, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180398)), t272528, uint32_t(1)); })); Value{t272527}; });
}
// burnHow 172613
Value w20936(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t272623 = get(get(G.S36_5579, NM(930), SITE(180509)), NM(927), SITE(180510)); truthy(t272623) ? t272623 : Value(!truthy(call(G.live2_5665, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_5579, NM(110), SITE(180508)), Value(22.0)) ? TX(18396) : (truthy(({ const Value t272620 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t272621[] = {({ const Value t272622[] = {get(G.S36_5579, NM(110), SITE(180506))}; call(G.bodyOf_87, undefined, t272622, uint32_t(1)); })}; invoke(t272620, NM(277), SITE(180507), t272621, uint32_t(1)); }); })) ? TX(18397) : TX(18398))));
}
// function 173111
Value w20970(const Call& c) { Globals& G = *now_; (void)c;     Value e_107585 = c[0]; 
Value x_107586 = get(get(get(e_107585, NM(3548), SITE(180797)), NM(2363), SITE(180798)), NM(7), SITE(180799));
if (equal(x_107586, TX(4745))) {
(void)f6066(TX(192), undefined);
}
if (equal(x_107586, TX(13942))) {
{
(void)f6022();
(void)f6042();
}
}
if (equal(x_107586, TX(4737))) {
(void)f6042();
}
if (equal(x_107586, TX(4802))) {
(void)f6066(TX(4802), undefined);
}
if (equal(x_107586, TX(18464))) {
(void)f6066(TX(4802), Value(true));
}
if (equal(x_107586, TX(2415))) {
(void)({ const bool t272954 = true; set(({ const Value t272953[] = {TX(4762)}; call(G.__5552, undefined, t272953, uint32_t(1)); }), NM(952), Value(t272954), SITE(180800)); t272954; });
}
return undefined;
}
// nosOn 173225
Value w20976(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_5579, NM(930), SITE(180879)), NM(2116), SITE(180880)), NM(2050), SITE(180881)), Value(0.0), 1) && !truthy(call(G.off2_5712, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_5579, NM(1019), SITE(180882)), TX(38)) && equal(call(G.phase_5739, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 173244
Value w20981(const Call& c) { (void)c;   const Value el2_107597 = c.fn->held_()[0]; Box* id_107602 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_107604 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_107603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_107598 = c.fn->held_()[4];  Value e_107607 = c[0]; 
(void)({ const Value t273052 = e_107607; invoke(t273052, NM(2358), SITE(180889), nullptr, uint32_t(0)); });
if (truthy(get(el2_107597, NM(2390), SITE(180890)))) {
return undefined;
}
(void)(id_107602->v = get(e_107607, NM(2359), SITE(180891)));
(void)(gone2_107604->v = Value(false));
(void)(r_107603->v = ({ const Value t273053 = el2_107597; invoke(t273053, NM(11), SITE(180892), nullptr, uint32_t(0)); }));
(void)({ const Value t273054 = get(el2_107597, NM(18), SITE(180893)); ({ const Value t273055[] = {TX(2958)}; invoke(t273054, NM(232), SITE(180894), t273055, uint32_t(1)); }); });
{ try {
(void)({ const Value t273057 = el2_107597; ({ const Value t273058[] = {id_107602->v}; invoke(t273057, NM(2360), SITE(180895), t273058, uint32_t(1)); }); });
}
 catch (Thrown& t273056) { (void)t273056; 
} }
(void)call(down5_107598, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 173559
Value w21016(const Call& c) { (void)c;     Value r_107650 = c[0]; 
return ({ const Value t273279 = r_107650; invoke(t273279, NM(1216), SITE(181156), nullptr, uint32_t(0)); });
}
// function 174155
Value w21148(const Call& c) { Globals& G = *now_; (void)c;     const Value t273882 = listOf(c[0]); Value k_107771 = element(t273882, 0.0); Value n3_107772 = element(t273882, 1.0); 
return (equal(k_107771, TX(744)) ? ({ const Value t273884 = ({ const Value t273883[] = {k_107771, n3_107772, element(get(G.S36_5579, NM(588), SITE(181751)), k_107771), Value(1.0)}; call(G.slide3_5790, undefined, t273883, uint32_t(4)); }); ({ const Value t273885[] = {regex(TX(18675), ""), glue({TX(18676), Value((truthy(get(get(G.S36_5579, NM(588), SITE(181754)), NM(2331), SITE(181755))) ? std::log2(num(get(get(G.S36_5579, NM(588), SITE(181752)), NM(2331), SITE(181753)))) : (-1.1))), TX(18094)})}; invoke(t273884, NM(1536), SITE(181756), t273885, uint32_t(2)); }); }) : ({ const Value t273886[] = {k_107771, n3_107772, element(get(G.S36_5579, NM(588), SITE(181757)), k_107771), Value(1.6)}; call(G.slide3_5790, undefined, t273886, uint32_t(4)); }));
}
// footer 174272
Value w21210(const Call& c) { Globals& G = *now_; (void)c;     Value k_107848 = c[0]; 
return (truthy(({ const bool t274212 = equal(k_107848, TX(4414)); t274212 ? Value(t274212) : ({ const Value t274211 = get(G.S36_5579, NM(1783), SITE(182037)); !truthy(t274211) ? t274211 : element(G.INRACE_5781, k_107848); }); })) ? glue({TX(18864)}) : glue({TX(18865), k_107848, TX(13923), (truthy(({ const Value t274206 = G.isStd_5816; const Value t274207 = element(t274206, k_107848); call(t274207, t274206, nullptr, uint32_t(0)); })) ? TX(13924) : TX(2)), TX(13930), (equal(k_107848, TX(4828)) ? add(TX(18866), get(({ Value t274208 = G.LEVELS3_4006; element(t274208, get(G.S36_5579, NM(422), SITE(182033))); }), NM(64), SITE(182034))) : TX(18867)), TX(4841), (truthy(({ const Value t274209 = call(G.flatWay_5783, undefined, nullptr, uint32_t(0)); !truthy(t274209) ? t274209 : Value(!truthy(get(G.S36_5579, NM(1783), SITE(182035)))); })) ? glue({TX(18868), (truthy(G.sure2_5817) ? TX(18869) : TX(18870)), TX(4841)}) : TX(2)), TX(18871), (truthy(({ const Value t274210 = get(G.S36_5579, NM(1783), SITE(182036)); truthy(t274210) ? t274210 : call(G.flatWay_5783, undefined, nullptr, uint32_t(0)); })) ? TX(2) : glue({TX(18872), (truthy(G.sure2_5817) ? TX(18873) : TX(18870)), TX(4841)})), TX(2694)}));
}
// function 174533
Value w21234(const Call& c) { Globals& G = *now_; (void)c;      
Value b_107879 = ({ const Value t274455 = G.shEl_5777; ({ const Value t274456[] = {TX(18900)}; invoke(t274455, NM(2370), SITE(182242), t274456, uint32_t(1)); }); });
if (truthy(({ const Value t274458 = b_107879; !truthy(t274458) ? t274458 : ({ Value t274457 = G.isStd_5816; element(t274457, G.sheet9_5774); }); }))) {
(void)({ const Value t274461 = ({ const Value t274459 = G.isStd_5816; const Value t274460 = element(t274459, G.sheet9_5774); call(t274460, t274459, nullptr, uint32_t(0)); }); set(b_107879, NM(2390), t274461, SITE(182243)); t274461; });
}
return undefined;
}
// function 174840
Value w21293(const Call& c) { (void)c;     Value e_107920 = c[0]; 
return ({ const Value t274643 = e_107920; ({ const Value t274644[] = {TX(18937)}; invoke(t274643, NM(2366), SITE(182403), t274644, uint32_t(1)); }); });
}
// function 174932
Value w21340(const Call& c) { (void)c;   const Value c2_107938 = c.fn->held_()[0];   
return ({ const Value t274735 = c2_107938; invoke(t274735, NM(4028), SITE(182467), nullptr, uint32_t(0)); });
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f61, "flow.js:16 gust"},
{(const void*)w163, "germanykit.js:65 r"},
{(const void*)w307, "road.js:64 trend"},
{(const void*)w451, "road.js:230 function"},
{(const void*)f472, "roadcars.js:74 stand"},
{(const void*)f491, "roadcars.js:137 pool4"},
{(const void*)f494, "roadcars.js:165 officer"},
{(const void*)w595, "figure.js:211 pistol"},
{(const void*)f742, "nature.js:8 natural"},
{(const void*)w754, "roadyard.js:18 function"},
{(const void*)f800, "roadstop.js:19 run9"},
{(const void*)f878, "restplace.js:60 tree"},
{(const void*)g1033, "stationlocal.js:127 function"}, {(const void*)w1033, "stationlocal.js:127 function"},
{(const void*)w1109, "stationwild.js:17 function"},
{(const void*)g1160, "stationwild.js:39 function"}, {(const void*)w1160, "stationwild.js:39 function"},
{(const void*)w1238, "stationwild.js:65 function"},
{(const void*)g1242, "stationrest.js:10 trip"}, {(const void*)w1242, "stationrest.js:10 trip"},
{(const void*)w1279, "stationrest.js:58 function"},
{(const void*)w1360, "stationmoonrest.js:40 function"},
{(const void*)w1405, "stationmoon.js:17 function"},
{(const void*)w1435, "stationmoon.js:30 function"},
{(const void*)f1495, "roadsky.js:54 X"},
{(const void*)f1517, "roadherd.js:73 board2"},
{(const void*)f1519, "carlines.js:75 lean"},
{(const void*)f1847, "roadpaint.js:22 wash4"},
{(const void*)f1969, "lightview.js:38 rimmed"},
{(const void*)f2043, "roadview.js:419 all6"},
{(const void*)f2058, "roadview.js:429 winter3"},
{(const void*)f2067, "roadview.js:445 mat5"}, {(const void*)w2067, "roadview.js:445 mat5"},
{(const void*)f2133, "roadview.js:595 strip5"},
{(const void*)f2183, "roadview.js:680 more7"},
{(const void*)w2187, "roadview.js:683 function"},
{(const void*)w2275, "roadview.js:272 function"},
{(const void*)f2317, "roadview.js:660 laneZ3"}, {(const void*)w2317, "roadview.js:660 laneZ3"},
{(const void*)f2547, "nevadacanyon.js:34 wall4"},
{(const void*)f2613, "africalittles.js:20 tint4"}, {(const void*)w2613, "africalittles.js:20 tint4"},
{(const void*)f2659, "africaview.js:144 paint_"},
{(const void*)f2674, "stalls.js:41 basket2"},
{(const void*)f2682, "africamarket.js:63 bazaar"}, {(const void*)w2682, "africamarket.js:63 bazaar"},
{(const void*)f2766, "asiaview.js:376 dress2"}, {(const void*)w2766, "asiaview.js:376 dress2"},
{(const void*)w2821, "asiaplaces.js:125 function"},
{(const void*)f2860, "africaplaces.js:90 pick7"},
{(const void*)w2901, "floridaview.js:92 function"},
{(const void*)f2954, "floridaplaces.js:70 state4"},
{(const void*)w3160, "mooncity.js:172 function"},
{(const void*)f3170, "mooncity.js:180 r"},
{(const void*)w3239, "moonsky.js:16 function"},
{(const void*)f3410, "japankit.js:177 h4"},
{(const void*)w3463, "japantokyo.js:135 function"},
{(const void*)w3473, "japantokyo.js:139 function"},
{(const void*)w3515, "japantokyo.js:204 function"},
{(const void*)f3660, "coarse.js:33 crowns"},
{(const void*)f3689, "coarse.js:81 base10"},
{(const void*)f3746, "borewall.js:28 girth"},
{(const void*)f3780, "bridges.js:31 box10"},
{(const void*)w3787, "bridges.js:40 function"},
{(const void*)w3879, "mend.js:19 function"},
{(const void*)f3895, "stop.js:16 near13"},
{(const void*)f3924, "form3.js:22 topAt2"},
{(const void*)f4023, "form3.js:131 edge5"},
{(const void*)w4149, "cast.js:50 function"},
{(const void*)f4183, "meet.js:68 y"},
{(const void*)f4313, "skin.js:10 find2"},
{(const void*)f4341, "skin.js:26 l"},
{(const void*)w4498, "solid.js:100 function"},
{(const void*)f4663, "rear.js:23 line8"},
{(const void*)f4710, "scene.js:215 person4"}, {(const void*)w4710, "scene.js:215 person4"},
{(const void*)w4717, "crash.js:129 P14"},
{(const void*)w4760, "garage.js:12 function"},
{(const void*)w4789, "radio.js:24 function"},
{(const void*)f4871, "builder.js:18 worthOf"},
{(const void*)w4905, "builder.js:59 function"},
{(const void*)w4952, "story.js:532 function"},
{(const void*)w5015, "career.js:363 ptip"},
{(const void*)w5056, "career.js:466 function"},
{(const void*)w5211, "career.js:942 function"},
{(const void*)w5252, "shoprudy.js:31 function"},
{(const void*)f5302, "shopmarta.js:10 M7"},
{(const void*)f5335, "shopunder.js:31 oil2"},
{(const void*)w5361, "shopollie.js:53 function"},
{(const void*)w5428, "shopollie.js:154 at"},
{(const void*)f5493, "shophome.js:53 hang2"},
{(const void*)f5599, "shopshed.js:163 x"},
{(const void*)w5647, "shopshed.js:224 view"},
{(const void*)w5656, "shopshed.js:233 function"},
{(const void*)w5687, "shopshed.js:263 function"},
{(const void*)w5748, "shoppaint.js:44 view"},
{(const void*)w5786, "shopacts.js:48 function"},
{(const void*)w5830, "shopacts.js:113 fx"},
{(const void*)w5862, "shoplines.js:39 function"},
{(const void*)w5954, "shopbig.js:52 view"},
{(const void*)f5982, "storynear.js:37 head5"},
{(const void*)w6019, "main.js:74 function"},
{(const void*)f6052, "main.js:318 roofed2"},
{(const void*)w6149, "draw.js:61 layer"},
{(const void*)w6283, "dials2.js:60 back"},
{(const void*)w6300, "dials2.js:105 back"},
{(const void*)w6301, "dials2.js:110 live"},
{(const void*)w6451, "dials.js:29 oilt"},
{(const void*)f6461, "dials.js:46 W8"},
{(const void*)w6516, "dials.js:138 figs"},
{(const void*)w6587, "dials.js:289 live"},
{(const void*)w6590, "dials.js:300 back"},
{(const void*)w6613, "dials.js:344 back"},
{(const void*)w6697, "dials.js:451 pos"},
{(const void*)w6838, "clocks.js:231 function"},
{(const void*)w6849, "clocks.js:250 function"},
{(const void*)w6897, "report.js:17 function"},
{(const void*)f7006, "motion.js:121 span7"},
{(const void*)w7022, "built.js:21 homeAt"},
{(const void*)w7033, "townfolk.js:30 function"},
{(const void*)w7056, "shadows.js:10 function"},
{(const void*)w7077, "germanykit.js:41 run"},
{(const void*)f7227, "germanydom.js:6 mat5"}, {(const void*)w7227, "germanydom.js:6 mat5"},
{(const void*)w7288, "alpsview.js:9 smoke"},
{(const void*)w7305, "alpsview.js:44 function"},
{(const void*)w7344, "alpsview.js:102 cap"},
{(const void*)w7352, "alpsview.js:125 marmots"},
{(const void*)w7432, "germanysights.js:86 oldskyline"},
{(const void*)w7508, "germanyland.js:43 slab"},
{(const void*)w7582, "germanyregions.js:43 species"},
{(const void*)w7595, "germanylittles.js:10 bed"},
{(const void*)w7606, "germanylittles.js:32 beachboat"},
{(const void*)w7687, "road.js:219 snowAt"},
{(const void*)w7778, "roadfast.js:24 car"},
{(const void*)w7788, "roadfast.js:50 function"},
{(const void*)w7817, "roadfast.js:83 function"},
{(const void*)w7832, "roadclose.js:46 function"},
{(const void*)w7900, "roadroom.js:59 lean"},
{(const void*)w7902, "roadroom.js:60 function"},
{(const void*)g8337, "stationroom.js:62 guest"}, {(const void*)w8337, "stationroom.js:62 guest"},
{(const void*)w8344, "roadstop.js:48 r"},
{(const void*)w8414, "restplace.js:70 lid"},
{(const void*)w8427, "stationlocal.js:16 function"},
{(const void*)w8466, "stationrest.js:32 function"},
{(const void*)g8487, "stationplays.js:75 function"}, {(const void*)w8487, "stationplays.js:75 function"},
{(const void*)w8537, "stationplays.js:106 function"},
{(const void*)w8571, "stationmoon.js:6 moonFits"},
{(const void*)w8743, "stationlife.js:241 dark"},
{(const void*)w8784, "stationlife.js:262 basin"},
{(const void*)w8820, "roadsky.js:32 rnd"},
{(const void*)w8901, "paint.js:76 draw"},
{(const void*)w8954, "carart.js:1284 HAT"},
{(const void*)w9130, "roadage.js:85 function"},
{(const void*)w9208, "cloudpaint.js:89 med"},
{(const void*)w9238, "cloudpaint.js:167 function"},
{(const void*)w9491, "shopthings.js:26 l"},
{(const void*)w9615, "shopwrecks.js:78 function"},
{(const void*)w9658, "roaddust.js:26 plume"},
{(const void*)w9684, "light.js:10 css2"},
{(const void*)w9715, "light.js:186 constructor"},
{(const void*)w9779, "roadview.js:124 topOf"},
{(const void*)w9911, "alpsvillage.js:75 function"},
{(const void*)w10013, "alpslittles.js:25 washing"},
{(const void*)w10095, "nevadaview.js:14 box"},
{(const void*)w10190, "nevadaview.js:262 skull"},
{(const void*)w10225, "nevadaview.js:295 function"},
{(const void*)w10423, "nevadasights.js:57 function"},
{(const void*)w10439, "nevadasights.js:81 megachurch"},
{(const void*)w10475, "nevadasights.js:125 runwayjets"},
{(const void*)w10624, "nevadalittles.js:134 function"},
{(const void*)w10968, "africaview.js:35 nest"},
{(const void*)w11054, "stalls.js:22 function"},
{(const void*)w11150, "asiaview.js:23 SHORE"},
{(const void*)w11188, "asiaview.js:184 foot4"},
{(const void*)w11290, "asiaview.js:409 function"},
{(const void*)w11431, "africaplaces.js:24 function"},
{(const void*)w11499, "africaplaces.js:182 function"},
{(const void*)w11558, "africa.js:24 scarp"},
{(const void*)w11589, "africa.js:117 dry"},
{(const void*)w11691, "asia.js:15 deep2"},
{(const void*)w11806, "floridaview.js:181 seaplane"},
{(const void*)w11906, "floridaview.js:294 bikesrow"},
{(const void*)w11984, "floridaplaces.js:174 function"},
{(const void*)w12151, "florida.js:33 function"},
{(const void*)w12173, "florida.js:75 species"},
{(const void*)w12278, "moonstamp.js:64 stack"},
{(const void*)w12305, "moontown.js:16 tiles2"},
{(const void*)w12490, "moonlockview.js:24 pumps"},
{(const void*)w12558, "moonstation.js:18 open"},
{(const void*)w12569, "moonstation.js:66 glass"},
{(const void*)w12643, "dreamview.js:146 function"},
{(const void*)w12647, "dreamview.js:156 drill"},
{(const void*)w12750, "japankit.js:110 season3"},
{(const void*)w12757, "japankit.js:120 snowOn2"},
{(const void*)w12944, "japanlittles.js:19 function"},
{(const void*)w12966, "japanlittles.js:57 honestystall"},
{(const void*)w13060, "japanlittles.js:147 kamakura"},
{(const void*)w13087, "japanview.js:37 z"},
{(const void*)w13137, "japan.js:129 function"},
{(const void*)w13186, "stamps.js:43 tree"},
{(const void*)w13228, "rails.js:23 at"},
{(const void*)w13396, "sites.js:157 reeds"},
{(const void*)w13397, "sites.js:162 up"},
{(const void*)w13594, "moon.js:96 function"},
{(const void*)w13599, "moon.js:101 o"},
{(const void*)w13675, "moon.js:155 function"},
{(const void*)w13763, "moon.js:221 function"},
{(const void*)w13776, "moon.js:235 function"},
{(const void*)w13842, "meet.js:1 board"},
{(const void*)w13890, "cast.js:7 one5"},
{(const void*)w13893, "cast.js:17 function"},
{(const void*)f13998, "scene.js:105 freeOf"},
{(const void*)w14082, "scene.js:166 function"},
{(const void*)f14106, "scene.js:183 S37"},
{(const void*)w14157, "scene.js:246 function"},
{(const void*)w14215, "scene.js:336 function"},
{(const void*)w14239, "sky.js:44 herd"},
{(const void*)f14251, "sky.js:70 up6"},
{(const void*)w14338, "traffic.js:84 nose"},
{(const void*)w14532, "traffic.js:435 back"},
{(const void*)w14616, "traffic.js:588 strip2"},
{(const void*)w14686, "traffic.js:673 back"},
{(const void*)w14699, "eight.js:13 m"},
{(const void*)w14717, "eight.js:143 dash"},
{(const void*)w14773, "young.js:6 list2"},
{(const void*)f14790, "young.js:17 h4"},
{(const void*)w14831, "young.js:312 dash"},
{(const void*)w14853, "young.js:524 bonnet"},
{(const void*)w14864, "young.js:622 front"},
{(const void*)w14936, "street.js:410 dash"},
{(const void*)w15064, "cars3.js:168 rear"},
{(const void*)w15080, "cars3.js:317 dash"},
{(const void*)w15109, "cars2.js:150 function"},
{(const void*)w15317, "maker.js:10 free"},
{(const void*)w15321, "maker.js:15 function"},
{(const void*)w15346, "mirror.js:16 function"},
{(const void*)w15581, "view.js:54 function"},
{(const void*)w15615, "view.js:90 function"},
{(const void*)f15652, "room.js:12 D9"},
{(const void*)w15681, "room.js:49 pillar"},
{(const void*)w15696, "room.js:68 function"},
{(const void*)w15704, "young.js:21 door"},
{(const void*)w15780, "cars2.js:52 door"},
{(const void*)w15810, "cab.js:35 seatOf"},
{(const void*)w15913, "scene.js:147 clap"},
{(const void*)w15971, "scene.js:360 leaves"},
{(const void*)w16026, "scene.js:597 function"},
{(const void*)w16210, "profile.js:2 read4"},
{(const void*)w16307, "crowd.js:28 roar"},
{(const void*)w16337, "crowd.js:154 function"},
{(const void*)w16344, "crowd.js:202 moods"},
{(const void*)w16377, "crowd.js:251 hush"},
{(const void*)w16734, "surround.js:134 function"},
{(const void*)w16737, "surround.js:137 function"},
{(const void*)w16763, "surround.js:162 function"},
{(const void*)w16799, "surround.js:194 spl"},
{(const void*)w16952, "station.js:200 function"},
{(const void*)w16960, "station.js:213 function"},
{(const void*)w16987, "radio.js:34 function"},
{(const void*)w17080, "announcer.js:99 function"},
{(const void*)w17087, "announcer.js:104 function"},
{(const void*)w17185, "venue.js:7 function"},
{(const void*)w17197, "venue.js:35 only"},
{(const void*)f17227, "venue.js:76 PY"}, {(const void*)w17227, "venue.js:76 PY"},
{(const void*)w17273, "venue.js:140 function"},
{(const void*)w17309, "venue.js:180 laneZ"},
{(const void*)w17353, "tour.js:5 function"},
{(const void*)w17388, "tour.js:67 lefty"},
{(const void*)w17422, "tour.js:168 frame"},
{(const void*)w17471, "hello.js:3 mix16"},
{(const void*)w17483, "pad.js:14 function"},
{(const void*)w17516, "pad.js:63 function"},
{(const void*)w17526, "rumble.js:17 beat3"},
{(const void*)w17557, "story.js:55 act"},
{(const void*)w17677, "story.js:272 none"},
{(const void*)w17707, "story.js:321 log"},
{(const void*)w17743, "story.js:376 tease"},
{(const void*)w17788, "story.js:448 log"},
{(const void*)w17790, "story.js:462 function"},
{(const void*)w17796, "story.js:481 function"},
{(const void*)w17887, "career.js:209 die"},
{(const void*)w17982, "career.js:407 function"},
{(const void*)w18003, "career.js:482 sitPay"},
{(const void*)w18060, "career.js:500 ok"},
{(const void*)w18099, "career.js:553 function"},
{(const void*)w18123, "career.js:569 look"},
{(const void*)w18148, "career.js:593 nosponsor"},
{(const void*)w18239, "career.js:895 renamed"},
{(const void*)w18284, "career.js:967 function"},
{(const void*)w18313, "career.js:1006 slip"},
{(const void*)w18345, "career.js:1017 function"},
{(const void*)w18422, "careerrun.js:7 function"},
{(const void*)w18467, "careerrun.js:103 won"},
{(const void*)w18527, "shoprudy.js:72 function"},
{(const void*)w18680, "shopollie.js:77 function"},
{(const void*)w18742, "shopollie.js:126 answer"},
{(const void*)w18756, "shopollie.js:151 function"},
{(const void*)w18768, "shopollie.js:179 at"},
{(const void*)w18780, "shopollie.js:182 at"},
{(const void*)w18854, "shopdrive.js:6 css11"},
{(const void*)w18939, "shophome.js:88 function"},
{(const void*)w19041, "shopshed.js:35 half3"},
{(const void*)w19058, "shopshed.js:54 function"},
{(const void*)w19088, "shopshed.js:85 function"},
{(const void*)w19162, "shoppaint.js:8 function"},
{(const void*)w19214, "shoplife.js:23 function"},
{(const void*)w19262, "shoplife.js:36 function"},
{(const void*)w19464, "shop.js:78 sat"},
{(const void*)w19589, "shopdeal.js:58 spot4"},
{(const void*)w19634, "shopbig.js:63 at13"},
{(const void*)w19661, "shopfilm.js:43 function"},
{(const void*)w19744, "firstplaces.js:121 function"},
{(const void*)f19752, "firstplaces.js:135 wheel5"},
{(const void*)w19777, "firstevening.js:29 curve4"},
{(const void*)f19970, "lastweek.js:51 make6"},
{(const void*)w20017, "weekcard.js:41 fore"},
{(const void*)w20046, "weekcard.js:84 function"},
{(const void*)w20054, "weekcard.js:94 function"},
{(const void*)w20076, "weekcard.js:110 cash"},
{(const void*)w20089, "weekcard.js:116 live"},
{(const void*)w20177, "weekcard.js:175 function"},
{(const void*)w20343, "storyart.js:100 function"},
{(const void*)w20399, "storyart.js:130 tint"},
{(const void*)w20567, "storyart.js:207 live"},
{(const void*)w20599, "storyart.js:218 twohold"},
{(const void*)w20619, "storyart.js:227 towerclock"},
{(const void*)w20628, "storyart.js:228 over"},
{(const void*)w20657, "storyart.js:262 bake"},
{(const void*)w20759, "careerview.js:137 purse"},
{(const void*)w20785, "careerview.js:163 folded"},
{(const void*)w20786, "careerview.js:164 main"},
{(const void*)w20858, "careerview.js:246 wall"},
{(const void*)w20890, "careerview.js:263 function"},
{(const void*)w20918, "main.js:21 garageCars"},
{(const void*)w20936, "main.js:79 burnHow"},
{(const void*)w20970, "main.js:191 function"},
{(const void*)w20976, "main.js:216 nosOn"},
{(const void*)w20981, "main.js:221 function"},
{(const void*)w21016, "main.js:268 function"},
{(const void*)w21148, "main.js:373 function"},
{(const void*)w21210, "main.js:413 footer"},
{(const void*)w21234, "main.js:447 function"},
{(const void*)w21293, "main.js:493 function"},
{(const void*)w21340, "main.js:504 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
