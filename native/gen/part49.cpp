#include "game.hpp"
// go4 10261
Value f105(Value c2_7809, Value x_7810, Value y_7811, Value r_7812, Box* cur_7797, Box* subs_7796, Box* M7_7795) { Globals& G = *now_; 
if (!truthy(cur_7797->v)) {
{
(void)({ const Value t1037 = subs_7796->v; ({ const Value t1038[] = {(cur_7797->v = Value(array()))}; invoke(t1037, NM(2), SITE(706), t1038, uint32_t(1)); }); });
}
}
if (truthy(r_7812)) {
(void)({ const double t1039 = 1.0; set(cur_7797->v, NM(15), Value(t1039), SITE(707)); t1039; });
}
if (({ Value t1040 = lengthOf(cur_7797->v, SITE(708)); less(t1040, Value(G.MOST3_381), 0); })) {
(void)({ const Value t1041 = cur_7797->v; ({ const Value t1042[] = {f104(c2_7809, x_7810, y_7811, M7_7795)}; invoke(t1041, NM(2), SITE(709), t1042, uint32_t(1)); }); });
} else {
(void)({ const double t1043 = 1.0; set(cur_7797->v, NM(218), Value(t1043), SITE(710)); t1043; });
}
return undefined;
}
// lane 11397
Value f172(Value K_8282) { Globals& G = *now_; 
if (truthy(get(K_8282, NM(320), SITE(1213)))) {
return get(K_8282, NM(320), SITE(1214));
}
const Value t1876 = K_8282; needObject(t1876); Value sky2_8283 = get(t1876, NM(321), SITE(1215)); Value here3_8284 = get(t1876, NM(120), SITE(1216)); Value L3_8285 = get(t1876, NM(171), SITE(1217)); Value box10_8286 = get(t1876, NM(82), SITE(1218)); Value right_8287 = get(t1876, NM(300), SITE(1219)); Value f3_8288 = get(t1876, NM(181), SITE(1220)); Value view10_8289 = get(t1876, NM(322), SITE(1221)); Value sunEl_8290 = get(t1876, NM(323), SITE(1222)); double w_8291 = (num(right_8287) - num(get(box10_8286, NM(7), SITE(1223)))); Value s2_8293 = ({ Value t1879 = get(sky2_8283, NM(262), SITE(1224)); f173(t1879, (0.8 * num(({ const Value t1877[] = {Value(({ Value t1878 = get(get(sky2_8283, NM(262), SITE(1225)), NM(324), SITE(1226)); (num(t1878) / G.RAD_453); })), Value((-0.6)), Value(1.0)}; call(G.ease_225, undefined, t1877, uint32_t(3)); }))), view10_8289, box10_8286, w_8291, f3_8288, K_8282, here3_8284); }); Value m3_8294 = ({ Value t1883 = get(sky2_8283, NM(325), SITE(1227)); f173(t1883, ({ double t1882 = ({ Value t1880 = get(get(sky2_8283, NM(325), SITE(1228)), NM(204), SITE(1229)); (num(t1880) * num(get(L3_8285, NM(326), SITE(1230)))); }); (t1882 * num(({ const Value t1881[] = {get(get(sky2_8283, NM(325), SITE(1231)), NM(324), SITE(1232)), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t1881, uint32_t(3)); }))); }), view10_8289, box10_8286, w_8291, f3_8288, K_8282, here3_8284); });
return ({ const Value t1884 = made(SHAPE(25), {s2_8293, m3_8294}); set(K_8282, NM(320), t1884, SITE(1233)); t1884; });
}
// driftOf 11407
Value f174(Value K_8298) { Globals& G = *now_; 
if (!truthy(get(K_8298, NM(119), SITE(1239)))) {
return Value(0.0);
}
Value d_8299 = ({ const Value t1895 = G.DRIFT_456; ({ const Value t1896[] = {get(K_8298, NM(119), SITE(1240))}; invoke(t1895, NM(176), SITE(1241), t1896, uint32_t(1)); }); });
if (!truthy(d_8299)) {
(void)({ const Value t1897 = G.DRIFT_456; ({ const Value t1898[] = {get(K_8298, NM(119), SITE(1242)), (d_8299 = made(SHAPE(26), {get(K_8298, NM(123), SITE(1243)), Value(0.0)}))}; invoke(t1897, NM(179), SITE(1244), t1898, uint32_t(2)); }); });
}
if (({ Value t1899 = get(K_8298, NM(123), SITE(1245)); !equal(t1899, get(d_8299, NM(122), SITE(1246))); })) {
{
(void)({ const Value t1900 = d_8299; const Value t1902 = get(t1900, NM(7), SITE(1247)); const double t1903 = (num(t1902) - ({ double t1907 = (num(({ const Value t1904 = get(get(K_8298, NM(120), SITE(1248)), NM(273), SITE(1249)); truthy(t1904) ? t1904 : Value(0.0); })) * 0.22); (t1907 * num(({ const Value t1905[] = {Value(({ Value t1906 = get(K_8298, NM(123), SITE(1250)); (num(t1906) - num(get(d_8299, NM(122), SITE(1251)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_222, undefined, t1905, uint32_t(3)); }))); })); set(t1900, NM(7), Value(t1903), SITE(1252)); t1903; });
(void)({ Value t1909 = d_8299; ({ const Value t1908 = get(K_8298, NM(123), SITE(1253)); set(t1909, NM(122), t1908, SITE(1254)); t1908; }); });
}
}
return get(d_8299, NM(7), SITE(1255));
}
// sun 16888
Value f274(Value q2_9227, Value K_9199, Value dim12_9212, Value css12_9205, Value mixc16_9206, Value o_9203, Value L3_9207) { 
return (less(get(K_9199, NM(332), SITE(2443)), Value(0.3), 1) ? f273(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207) : ({ const Value t3861[] = {({ const Value t3862[] = {({ const Value t3863 = K_9199; ({ const Value t3864[] = {get(o_9203, NM(108), SITE(2438)), ({ const Value t3865 = L3_9207; ({ const Value t3866[] = {q2_9227}; invoke(t3865, NM(377), SITE(2439), t3866, uint32_t(1)); }); })}; invoke(t3863, NM(284), SITE(2440), t3864, uint32_t(2)); }); }), get(L3_9207, NM(78), SITE(2441)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9207, NM(263), SITE(2442)))))))}; call(mixc16_9206, undefined, t3862, uint32_t(3)); })}; call(css12_9205, undefined, t3861, uint32_t(1)); }));
}
// function 19034
Value w369(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9826 = c.fn->held_()[1]; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_9827 = element(JOURNEYS_9430->v, f366(j_9826, JOURNEYS_9430, seed2_9426)); Value raw_9828 = ({ const Value t5036 = list6_9827; ({ const Value t5037[] = {Value(function(w370, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_9426), 0), j_9826}, 2))}; invoke(t5036, NM(16), SITE(3175), t5037, uint32_t(1)); }); }); Value sum5_9829 = ({ const Value t5038 = raw_9828; ({ const Value t5039[] = {Value(function(w371, "", 2, {}, 2))}; invoke(t5038, NM(498), SITE(3176), t5039, uint32_t(1)); }); }); Value out10_9830 = Value(array());
Box* s2_9831 = box(Value((num(j_9826) * G.J2_664)));
(void)({ const Value t5040 = list6_9827; ({ const Value t5041[] = {Value(function(w372, "", 2, {raw_9828, sum5_9829, out10_9830, Value(reinterpret_cast<uint64_t>(s2_9831), 0), j_9826}, 2))}; invoke(t5040, NM(21), SITE(3177), t5041, uint32_t(1)); }); });
(void)({ Value t5045 = element(out10_9830, (num(lengthOf(out10_9830, SITE(3180))) - 1.0)); ({ const double t5044 = ({ double t5043 = ({ Value t5042 = add(j_9826, Value(1.0)); (num(t5042) * G.J2_664); }); (t5043 - num(get(element(out10_9830, (num(lengthOf(out10_9830, SITE(3178))) - 1.0)), NM(98), SITE(3179)))); }); set(t5045, NM(171), Value(t5044), SITE(3181)); t5044; }); });
return out10_9830;
}
// tubes 20104
Value f469(Value c2_10267, Value l_10268, Value T4_10269, Value paint4_10270, Value w_10271) { Globals& G = *now_; 
(void)({ const Value t5811 = TX(82); set(c2_10267, NM(157), t5811, SITE(3748)); t5811; });
for (Walk t5812(l_10268); t5812.next();) { const Value t5813 = listOf(t5812.now()); Value a2_10272 = element(t5813, 0.0); Value b_10273 = element(t5813, 1.0); Value x_10274 = element(t5813, 2.0); Value y_10275 = element(t5813, 3.0); Value t_10276 = element(t5813, 4.0); Value col_10277 = element(t5813, 5.0);
{
(void)({ const Value t5815 = (truthy(col_10277) ? ({ const Value t5814[] = {col_10277}; call(T4_10269, undefined, t5814, uint32_t(1)); }) : paint4_10270); set(c2_10267, NM(158), t5815, SITE(3749)); t5815; });
(void)({ const Value t5817 = ({ const Value t5816[] = {t_10276, Value((num(w_10271) * 0.9))}; call(G.max_687, undefined, t5816, uint32_t(2)); }); set(c2_10267, NM(162), t5817, SITE(3750)); t5817; });
(void)({ const Value t5818[] = {c2_10267, listed({listed({a2_10272, b_10273}), listed({x_10274, y_10275})})}; call(G.line2_699, undefined, t5818, uint32_t(2)); });
(void)({ const Value t5819 = c2_10267; invoke(t5819, NM(163), SITE(3751), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 25321
Value w551(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value Rh_10864 = c.fn->held_()[1];   
return f554(kit5_10849, TX(321), listed({Value((num(element(Rh_10864, 0.0)) - 0.02)), element(Rh_10864, 1.0)}), false, undefined);
}
// fish 25802
Value w607(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10980 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4];   
(void)({ const Value t7973 = c2_10980; invoke(t7973, NM(159), SITE(5351), nullptr, uint32_t(0)); });
(void)({ const Value t7974 = c2_10980; ({ const Value t7975[] = {add(x_10991, Value(0.02)), Value((num(y_10992) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7974, NM(160), SITE(5352), t7975, uint32_t(7)); }); });
(void)({ const Value t7977 = ({ const Value t7976[] = {TX(391)}; call(tint4_10983, undefined, t7976, uint32_t(1)); }); set(c2_10980, NM(25), t7977, SITE(5353)); t7977; });
(void)({ const Value t7978 = c2_10980; invoke(t7978, NM(161), SITE(5354), nullptr, uint32_t(0)); });
(void)({ const Value t7979[] = {listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.5))}), listed({add(x_10991, Value(0.09)), Value((num(y_10992) - 0.5))}), listed({add(x_10991, Value(0.02)), Value((num(y_10992) - 0.38))})}), ({ const Value t7980[] = {TX(391)}; call(tint4_10983, undefined, t7980, uint32_t(1)); })}; call(area5_10986, undefined, t7979, uint32_t(2)); });
return undefined;
}
// beast 28773
Value f737(Value c2_11893, Value name_11894, Value x_11895, Value y_11896, Value m3_11897_p, Value o_11898) { Globals& G = *now_; Box* m3_11897 = box(m3_11897_p); if (missing(o_11898)) o_11898 = Value(object()); 
if (truthy(element(G.SITS_915, name_11894))) {
return ({ Value t11460 = ({ const Value t11458 = get(o_11898, NM(841), SITE(7270)); truthy(t11458) ? t11458 : element(G.SITS_915, name_11894); }); Value t11461 = m3_11897->v; f653(c2_11893, t11460, x_11895, y_11896, t11461, ({ Obj* t11459 = object(2); copyInto(t11459, o_11898); t11459->put(NM(769), Value(1.0)); Value{t11459}; })); });
}
if (truthy(element(G.KIN_899, name_11894))) {
return f653(c2_11893, name_11894, x_11895, y_11896, m3_11897->v, o_11898);
}
if (truthy(element(G.FOWL_917, name_11894))) {
return f692(c2_11893, name_11894, x_11895, y_11896, m3_11897->v, o_11898);
}
if (truthy(({ const Value t11462 = element(G.WILD_948, name_11894); !truthy(t11462) ? t11462 : Value(!truthy(get(o_11898, NM(641), SITE(7271)))); }))) {
return ({ const Value t11463 = G.WILD_948; const Value t11464 = element(t11463, name_11894); ({ const Value t11465[] = {c2_11893, x_11895, y_11896, m3_11897->v, o_11898}; call(t11464, t11463, t11465, uint32_t(5)); }); });
}
Value q2_11899 = ({ const Value t11466[] = {element(G.BEASTS_952, name_11894)}; call(G.ready2_953, undefined, t11466, uint32_t(1)); });
if (!truthy(q2_11899)) {
return undefined;
}
(void)(m3_11897->v = Value(({ Value t11468 = m3_11897->v; (num(t11468) * num(({ const Value t11467 = get(o_11898, NM(135), SITE(7272)); truthy(t11467) ? t11467 : Value(1.0); }))); })));
double w_11900 = ({ Value t11470 = ({ const Value t11469 = get(o_11898, NM(4), SITE(7273)); truthy(t11469) ? t11469 : Value(0.8); }); (num(t11470) / num(m3_11897->v)); }); bool step4_11901 = ({ Value t11471 = get(o_11898, NM(111), SITE(7274)); !equal(t11471, ({ 0.0; undefined; })); }); bool big3_11902 = (less(m3_11897->v, Value(5.0), 1) && !truthy(get(o_11898, NM(107), SITE(7275))));
(void)({ const Value t11472 = c2_11893; invoke(t11472, NM(31), SITE(7276), nullptr, uint32_t(0)); });
(void)({ const Value t11473 = c2_11893; ({ const Value t11474[] = {x_11895, y_11896}; invoke(t11473, NM(180), SITE(7277), t11474, uint32_t(2)); }); });
if (truthy(get(o_11898, NM(169), SITE(7278)))) {
(void)({ const Value t11475 = c2_11893; ({ const Value t11476[] = {Value((-num(get(o_11898, NM(169), SITE(7279)))))}; invoke(t11475, NM(556), SITE(7280), t11476, uint32_t(1)); }); });
}
(void)({ const Value t11477 = c2_11893; ({ const Value t11478[] = {Value(({ Value t11480 = ({ const Value t11479 = get(o_11898, NM(114), SITE(7281)); truthy(t11479) ? t11479 : Value(1.0); }); (num(t11480) * num(m3_11897->v)); })), Value((-num(m3_11897->v)))}; invoke(t11477, NM(155), SITE(7282), t11478, uint32_t(2)); }); });
(void)({ const Value t11482 = ({ const Value t11481 = TX(82); set(c2_11893, NM(157), t11481, SITE(7283)); t11481; }); set(c2_11893, NM(156), t11482, SITE(7284)); t11482; });
Value al_11903 = get(c2_11893, NM(45), SITE(7285));
if (truthy(({ const Value t11483 = get(o_11898, NM(764), SITE(7286)); !truthy(t11483) ? t11483 : get(q2_11899, NM(131), SITE(7287)); }))) {
(void)({ const Value t11484 = c2_11893; ({ const Value t11485[] = {Value(0.0), Value(((-num(({ const Value t11486 = global(NM(14), SITE(7288)); ({ Arr* t11487 = array(1); spread(t11487, ({ const Value t11488 = get(q2_11899, NM(131), SITE(7289)); ({ const Value t11489[] = {Value(function(w738, "", 1, {}, 2))}; invoke(t11488, NM(16), SITE(7290), t11489, uint32_t(1)); }); })); const Value t11487r = invoke(t11486, NM(287), SITE(7291), t11487->a, uint32_t(t11487->n)); keep(t11487); t11487r; }); }))) * 0.82))}; invoke(t11484, NM(180), SITE(7292), t11485, uint32_t(2)); }); });
}

if (truthy(get(q2_11899, NM(131), SITE(7293)))) {
{ double i_11919 = 0.0;
for (; ({ double t11491 = i_11919; less(Value(t11491), lengthOf(get(q2_11899, NM(131), SITE(7294)), SITE(7295)), 0); }); (void)(i_11919 = (i_11919 + 2.0))) {
(void)f739(i_11919, true, q2_11899, o_11898, c2_11893, m3_11897, step4_11901, big3_11902);
} }
}
if (truthy(get(o_11898, NM(762), SITE(7296)))) {
{
(void)({ const Value t11492 = c2_11893; invoke(t11492, NM(31), SITE(7297), nullptr, uint32_t(0)); });
(void)({ const Value t11493 = c2_11893; ({ const Value t11494[] = {Value(0.2), Value((num(get(q2_11899, NM(428), SITE(7298))) * 0.55))}; invoke(t11493, NM(180), SITE(7299), t11494, uint32_t(2)); }); });
(void)({ const Value t11495 = c2_11893; ({ const Value t11496[] = {Value((0.36 * num(get(o_11898, NM(762), SITE(7300)))))}; invoke(t11495, NM(556), SITE(7301), t11496, uint32_t(1)); }); });
(void)({ const Value t11497 = c2_11893; ({ const Value t11498[] = {Value((-0.2)), Value(((-num(get(q2_11899, NM(428), SITE(7302)))) * 0.55))}; invoke(t11497, NM(180), SITE(7303), t11498, uint32_t(2)); }); });
}
}
if (truthy(get(q2_11899, NM(122), SITE(7304)))) {
{
const Value t11499 = listOf(get(q2_11899, NM(122), SITE(7305))); Value X_11920 = element(t11499, 0.0); Value Y_11921 = element(t11499, 1.0); Value dx_11922 = element(t11499, 2.0); Value dy_11923 = element(t11499, 3.0); Value T4_11924 = element(t11499, 4.0); double s2_11925 = ({ double t11501 = ((std::sin((num(({ const Value t11500 = get(o_11898, NM(754), SITE(7306)); truthy(t11500) ? t11500 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_11923))); (t11501 + (truthy(get(o_11898, NM(754), SITE(7307))) ? 0.02 : 0.0)); });
(void)({ const Value t11502 = c2_11893; invoke(t11502, NM(159), SITE(7308), nullptr, uint32_t(0)); });
(void)({ const Value t11503 = c2_11893; ({ const Value t11504[] = {X_11920, Y_11921}; invoke(t11503, NM(166), SITE(7309), t11504, uint32_t(2)); }); });
(void)({ const Value t11505 = c2_11893; ({ const Value t11506[] = {add(X_11920, Value((num(dx_11922) * 1.2))), add(Y_11921, Value((num(dy_11923) * 0.4))), add(add(X_11920, dx_11922), Value(s2_11925)), add(Y_11921, dy_11923)}; invoke(t11505, NM(212), SITE(7310), t11506, uint32_t(4)); }); });
(void)({ const Value t11507 = get(o_11898, NM(161), SITE(7311)); set(c2_11893, NM(158), t11507, SITE(7312)); t11507; });
(void)({ const double t11508 = Jmax(num(T4_11924), (0.9 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11508), SITE(7313)); t11508; });
(void)({ const Value t11509 = c2_11893; invoke(t11509, NM(163), SITE(7314), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11898, NM(762), SITE(7315)))) {
(void)({ const Value t11510 = c2_11893; invoke(t11510, NM(38), SITE(7316), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_11899, NM(131), SITE(7317)))) {
{ double i_11926 = 1.0;
for (; ({ double t11512 = i_11926; less(Value(t11512), lengthOf(get(q2_11899, NM(131), SITE(7318)), SITE(7319)), 0); }); (void)(i_11926 = (i_11926 + 2.0))) {
(void)f739(i_11926, false, q2_11899, o_11898, c2_11893, m3_11897, step4_11901, big3_11902);
} }
}
if (truthy(get(o_11898, NM(762), SITE(7320)))) {
{
(void)({ const Value t11513 = c2_11893; invoke(t11513, NM(31), SITE(7321), nullptr, uint32_t(0)); });
(void)({ const Value t11514 = c2_11893; ({ const Value t11515[] = {Value(0.2), Value((num(get(q2_11899, NM(428), SITE(7322))) * 0.55))}; invoke(t11514, NM(180), SITE(7323), t11515, uint32_t(2)); }); });
(void)({ const Value t11516 = c2_11893; ({ const Value t11517[] = {Value((0.36 * num(get(o_11898, NM(762), SITE(7324)))))}; invoke(t11516, NM(556), SITE(7325), t11517, uint32_t(1)); }); });
(void)({ const Value t11518 = c2_11893; ({ const Value t11519[] = {Value((-0.2)), Value(((-num(get(q2_11899, NM(428), SITE(7326)))) * 0.55))}; invoke(t11518, NM(180), SITE(7327), t11519, uint32_t(2)); }); });
}
}
double dip2_11905 = ({ Value t11522 = ({ const Value t11520 = get(o_11898, NM(761), SITE(7328)); truthy(t11520) ? t11520 : Value(0.0); }); (num(t11522) * num(({ const Value t11521 = get(q2_11899, NM(842), SITE(7329)); truthy(t11521) ? t11521 : Value(0.0); }))); }); double long5_11906 = (1.0 + ({ Value t11525 = ({ const Value t11523 = get(o_11898, NM(761), SITE(7330)); truthy(t11523) ? t11523 : Value(0.0); }); (num(t11525) * num(({ const Value t11524 = get(q2_11899, NM(151), SITE(7331)); truthy(t11524) ? t11524 : Value(0.0); }))); })); double turn5_11907 = ({ double t11529 = ({ double t11528 = (-num(({ const Value t11526 = get(o_11898, NM(761), SITE(7332)); truthy(t11526) ? t11526 : Value(0.0); }))); (t11528 * num(({ const Value t11527 = get(q2_11899, NM(761), SITE(7333)); truthy(t11527) ? t11527 : Value(0.0); }))); }); (t11529 + (step4_11901 ? (std::sin((num(get(o_11898, NM(111), SITE(7334))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t11530 = get(o_11898, NM(161), SITE(7335)); set(c2_11893, NM(25), t11530, SITE(7336)); t11530; });
(void)({ const Value t11531 = get(o_11898, NM(48), SITE(7337)); set(c2_11893, NM(158), t11531, SITE(7338)); t11531; });
(void)({ const double t11532 = (w_11900 * 2.0); set(c2_11893, NM(162), Value(t11532), SITE(7339)); t11532; });
if (big3_11902) {
{
(void)({ const double t11533 = (num(al_11903) * 0.7); set(c2_11893, NM(45), Value(t11533), SITE(7340)); t11533; });
(void)({ const Value t11534 = c2_11893; ({ const Value t11535[] = {get(q2_11899, NM(96), SITE(7341))}; invoke(t11534, NM(163), SITE(7342), t11535, uint32_t(1)); }); });
if (truthy(get(q2_11899, NM(182), SITE(7343)))) {
{
(void)({ const Value t11536 = c2_11893; invoke(t11536, NM(31), SITE(7344), nullptr, uint32_t(0)); });
(void)({ const Value t11537 = c2_11893; ({ const Value t11538[] = {element(get(q2_11899, NM(221), SITE(7345)), 0.0), Value((num(element(get(q2_11899, NM(221), SITE(7346)), 1.0)) - dip2_11905))}; invoke(t11537, NM(180), SITE(7347), t11538, uint32_t(2)); }); });
(void)({ const Value t11539 = c2_11893; ({ const Value t11540[] = {Value(1.0), Value(long5_11906)}; invoke(t11539, NM(155), SITE(7348), t11540, uint32_t(2)); }); });
(void)({ const Value t11541 = c2_11893; ({ const Value t11542[] = {Value(turn5_11907)}; invoke(t11541, NM(556), SITE(7349), t11542, uint32_t(1)); }); });
(void)({ const Value t11543 = c2_11893; ({ const Value t11544[] = {get(q2_11899, NM(182), SITE(7350))}; invoke(t11543, NM(163), SITE(7351), t11544, uint32_t(1)); }); });
(void)({ const Value t11545 = c2_11893; invoke(t11545, NM(38), SITE(7352), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11546 = al_11903; set(c2_11893, NM(45), t11546, SITE(7353)); t11546; });
}
}
(void)({ const Value t11547 = c2_11893; ({ const Value t11548[] = {get(q2_11899, NM(96), SITE(7354))}; invoke(t11547, NM(161), SITE(7355), t11548, uint32_t(1)); }); });
if (less(m3_11897->v, Value(16.0), 1)) {
{
(void)({ const Value t11550 = ({ const Value t11549[] = {c2_11893, q2_11899}; call(G.veil_961, undefined, t11549, uint32_t(2)); }); set(c2_11893, NM(25), t11550, SITE(7356)); t11550; });
(void)({ const Value t11551 = c2_11893; ({ const Value t11552[] = {get(q2_11899, NM(96), SITE(7357))}; invoke(t11551, NM(161), SITE(7358), t11552, uint32_t(1)); }); });
}
}
Value see3_11908 = ({ const bool t11554 = (({ Value t11553 = m3_11897->v; (num(t11553) * num(get(q2_11899, NM(428), SITE(7359)))); }) > 9.0); !t11554 ? Value(t11554) : element(G.EYES_957, name_11894); });
if (truthy(({ const Value t11555 = see3_11908; !truthy(t11555) ? t11555 : Value(!truthy(get(q2_11899, NM(182), SITE(7360)))); }))) {
(void)({ const Value t11556[] = {c2_11893, see3_11908, m3_11897->v, o_11898}; call(G.eye_962, undefined, t11556, uint32_t(4)); });
}
if (truthy(get(o_11898, NM(641), SITE(7361)))) {
{
Value e_11927 = get(q2_11899, NM(428), SITE(7362)); bool sits_11928 = !truthy(get(q2_11899, NM(131), SITE(7363))); Value Y_11929 = ({ const Value t11557 = get(q2_11899, NM(533), SITE(7364)); truthy(t11557) ? t11557 : Value((0.8 * num(e_11927))); });
(void)({ const Value t11558 = c2_11893; invoke(t11558, NM(159), SITE(7365), nullptr, uint32_t(0)); });
if (sits_11928) {
{
(void)({ const Value t11559 = c2_11893; ({ const Value t11560[] = {Value(((-0.3) * num(e_11927))), Value((0.5 * num(e_11927)))}; invoke(t11559, NM(166), SITE(7366), t11560, uint32_t(2)); }); });
(void)({ const Value t11561 = c2_11893; ({ const Value t11562[] = {Value(((-0.12) * num(e_11927))), Value((0.74 * num(e_11927)))}; invoke(t11561, NM(165), SITE(7367), t11562, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t11563 = c2_11893; ({ const Value t11564[] = {Value(((-0.28) * num(e_11927))), add(Y_11929, Value(0.01))}; invoke(t11563, NM(166), SITE(7368), t11564, uint32_t(2)); }); });
(void)({ const Value t11565 = c2_11893; ({ const Value t11566[] = {Value((0.06 * num(e_11927))), add(Y_11929, Value(0.015))}; invoke(t11565, NM(165), SITE(7369), t11566, uint32_t(2)); }); });
}
}
(void)({ const Value t11567 = get(get(o_11898, NM(641), SITE(7370)), NM(147), SITE(7371)); set(c2_11893, NM(158), t11567, SITE(7372)); t11567; });
(void)({ const double t11569 = ({ double t11568 = ((0.075 * num(e_11927)) + 0.015); Jmax(t11568, (1.2 / num(m3_11897->v))); }); set(c2_11893, NM(162), Value(t11569), SITE(7373)); t11569; });
(void)({ const Value t11570 = c2_11893; invoke(t11570, NM(163), SITE(7374), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11572 = ({ const Value t11571 = get(get(o_11898, NM(641), SITE(7375)), NM(580), SITE(7376)); !truthy(t11571) ? t11571 : Value(big3_11902); }); !truthy(t11572) ? t11572 : Value(!sits_11928); }))) {
{
(void)({ const Value t11573 = c2_11893; invoke(t11573, NM(159), SITE(7377), nullptr, uint32_t(0)); });
(void)({ const Value t11574 = c2_11893; ({ const Value t11575[] = {Value(((-0.4) * num(e_11927))), Value((0.6 * num(e_11927)))}; invoke(t11574, NM(166), SITE(7378), t11575, uint32_t(2)); }); });
(void)({ const Value t11576 = c2_11893; ({ const Value t11577[] = {Value((0.36 * num(e_11927))), Value((0.57 * num(e_11927)))}; invoke(t11576, NM(165), SITE(7379), t11577, uint32_t(2)); }); });
(void)({ const Value t11578 = get(get(o_11898, NM(641), SITE(7380)), NM(580), SITE(7381)); set(c2_11893, NM(158), t11578, SITE(7382)); t11578; });
(void)({ const double t11580 = ({ double t11579 = (0.03 * num(e_11927)); Jmax(t11579, (0.8 / num(m3_11897->v))); }); set(c2_11893, NM(162), Value(t11580), SITE(7383)); t11580; });
(void)({ const Value t11581 = c2_11893; invoke(t11581, NM(163), SITE(7384), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11582 = TX(82); set(c2_11893, NM(157), t11582, SITE(7385)); t11582; });
}
}
if (truthy(({ const Value t11584 = ({ const Value t11583 = get(q2_11899, NM(235), SITE(7386)); !truthy(t11583) ? t11583 : get(o_11898, NM(757), SITE(7387)); }); !truthy(t11584) ? t11584 : Value(!truthy(get(o_11898, NM(641), SITE(7388)))); }))) {
{
(void)({ const Value t11585 = get(o_11898, NM(757), SITE(7389)); set(c2_11893, NM(25), t11585, SITE(7390)); t11585; });
(void)({ const Value t11586 = c2_11893; ({ const Value t11587[] = {get(q2_11899, NM(235), SITE(7391))}; invoke(t11586, NM(161), SITE(7392), t11587, uint32_t(1)); }); });
}
}
(void)({ const double t11588 = w_11900; set(c2_11893, NM(162), Value(t11588), SITE(7393)); t11588; });
if (truthy(({ const Value t11589 = get(q2_11899, NM(843), SITE(7394)); !truthy(t11589) ? t11589 : Value(big3_11902); }))) {
(void)({ const Value t11590 = c2_11893; ({ const Value t11591[] = {get(q2_11899, NM(843), SITE(7395))}; invoke(t11590, NM(163), SITE(7396), t11591, uint32_t(1)); }); });
}
if (truthy(get(q2_11899, NM(795), SITE(7397)))) {
for (Walk t11592(get(q2_11899, NM(795), SITE(7398))); t11592.next();) { const Value t11593 = listOf(t11592.now()); Value X_11930 = element(t11593, 0.0); Value Y_11931 = element(t11593, 1.0); Value R3_11932 = element(t11593, 2.0);
{
if (truthy(({ const Value t11594 = get(o_11898, NM(764), SITE(7399)); !truthy(t11594) ? t11594 : Value(less(Y_11931, Value((num(get(q2_11899, NM(428), SITE(7400))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t11595 = c2_11893; invoke(t11595, NM(159), SITE(7401), nullptr, uint32_t(0)); });
(void)({ const Value t11596 = c2_11893; ({ const Value t11597[] = {X_11930, Y_11931, R3_11932, Value(0.0), Value(G.TAU18_949)}; invoke(t11596, NM(175), SITE(7402), t11597, uint32_t(5)); }); });
(void)({ const Value t11598 = get(o_11898, NM(161), SITE(7403)); set(c2_11893, NM(25), t11598, SITE(7404)); t11598; });
(void)({ const Value t11599 = c2_11893; invoke(t11599, NM(161), SITE(7405), nullptr, uint32_t(0)); });
if (big3_11902) {
(void)({ const Value t11600 = c2_11893; invoke(t11600, NM(163), SITE(7406), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_11899, NM(182), SITE(7407)))) {
{
(void)({ const Value t11601 = c2_11893; invoke(t11601, NM(31), SITE(7408), nullptr, uint32_t(0)); });
(void)({ const Value t11602 = c2_11893; ({ const Value t11603[] = {element(get(q2_11899, NM(221), SITE(7409)), 0.0), Value((num(element(get(q2_11899, NM(221), SITE(7410)), 1.0)) - dip2_11905))}; invoke(t11602, NM(180), SITE(7411), t11603, uint32_t(2)); }); });
(void)({ const Value t11604 = c2_11893; ({ const Value t11605[] = {Value(1.0), Value(long5_11906)}; invoke(t11604, NM(155), SITE(7412), t11605, uint32_t(2)); }); });
(void)({ const Value t11606 = c2_11893; ({ const Value t11607[] = {Value(turn5_11907)}; invoke(t11606, NM(556), SITE(7413), t11607, uint32_t(1)); }); });
(void)({ const Value t11610 = ({ const Value t11609 = get(o_11898, NM(541), SITE(7414)); truthy(t11609) ? t11609 : (truthy(get(q2_11899, NM(203), SITE(7418))) ? ({ const Value t11608 = get(o_11898, NM(757), SITE(7415)); truthy(t11608) ? t11608 : get(o_11898, NM(161), SITE(7416)); }) : get(o_11898, NM(161), SITE(7417))); }); set(c2_11893, NM(25), t11610, SITE(7419)); t11610; });
(void)({ const Value t11611 = c2_11893; ({ const Value t11612[] = {get(q2_11899, NM(182), SITE(7420))}; invoke(t11611, NM(161), SITE(7421), t11612, uint32_t(1)); }); });
if (truthy(({ const bool t11613 = big3_11902; !t11613 ? Value(t11613) : element(G.FACE2_960, name_11894); }))) {
{
const Value t11614 = listOf(element(G.FACE2_960, name_11894)); Value f3_11933 = element(t11614, 0.0); Value X_11934 = element(t11614, 1.0); Value Y_11935 = element(t11614, 2.0); Value R3_11936 = element(t11614, 3.0);
(void)({ const Value t11615 = TX(616); set(c2_11893, NM(25), t11615, SITE(7422)); t11615; });
(void)({ const Value t11616 = c2_11893; ({ const Value t11617[] = {({ const Value t11619 = f3_11933; Value t11618 = get(t11619, NM(221), SITE(7423)); if (!truthy(t11618)) { t11618 = ({ const Value t11620[] = {get(f3_11933, NM(217), SITE(7425))}; call(G.P7_951, undefined, t11620, uint32_t(1)); }); set(t11619, NM(221), t11618, SITE(7424)); } t11618; })}; invoke(t11616, NM(161), SITE(7426), t11617, uint32_t(1)); }); });
(void)({ const Value t11621 = c2_11893; invoke(t11621, NM(159), SITE(7427), nullptr, uint32_t(0)); });
(void)({ const Value t11622 = c2_11893; ({ const Value t11623[] = {X_11934, Y_11935, R3_11936, Value(0.0), Value(G.TAU18_949)}; invoke(t11622, NM(175), SITE(7428), t11623, uint32_t(5)); }); });
(void)({ const Value t11624 = TX(617); set(c2_11893, NM(25), t11624, SITE(7429)); t11624; });
(void)({ const Value t11625 = c2_11893; invoke(t11625, NM(161), SITE(7430), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11899, NM(787), SITE(7431)))) {
{
(void)({ const double t11626 = Jmax(0.075, (1.5 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11626), SITE(7432)); t11626; });
(void)({ const Value t11628 = ({ const Value t11627 = get(o_11898, NM(787), SITE(7433)); truthy(t11627) ? t11627 : get(o_11898, NM(48), SITE(7434)); }); set(c2_11893, NM(158), t11628, SITE(7435)); t11628; });
(void)({ const Value t11629 = c2_11893; ({ const Value t11630[] = {get(q2_11899, NM(787), SITE(7436))}; invoke(t11629, NM(163), SITE(7437), t11630, uint32_t(1)); }); });
}
}
if (truthy(see3_11908)) {
(void)({ const Value t11631[] = {c2_11893, see3_11908, m3_11897->v, o_11898}; call(G.eye_962, undefined, t11631, uint32_t(4)); });
}
if (truthy(get(q2_11899, NM(768), SITE(7438)))) {
{
(void)({ const double t11632 = Jmax(w_11900, 0.03); set(c2_11893, NM(162), Value(t11632), SITE(7439)); t11632; });
(void)({ const Value t11634 = ({ const Value t11633 = get(o_11898, NM(787), SITE(7440)); truthy(t11633) ? t11633 : get(o_11898, NM(48), SITE(7441)); }); set(c2_11893, NM(158), t11634, SITE(7442)); t11634; });
(void)({ const Value t11635 = c2_11893; ({ const Value t11636[] = {get(q2_11899, NM(768), SITE(7443))}; invoke(t11635, NM(163), SITE(7444), t11636, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11637 = get(q2_11899, NM(785), SITE(7445)); !truthy(t11637) ? t11637 : get(o_11898, NM(785), SITE(7446)); }))) {
{
(void)({ const Value t11638 = get(o_11898, NM(785), SITE(7447)); set(c2_11893, NM(25), t11638, SITE(7448)); t11638; });
(void)({ const Value t11639 = c2_11893; invoke(t11639, NM(159), SITE(7449), nullptr, uint32_t(0)); });
(void)({ const Value t11640 = c2_11893; ({ const Value t11641[] = {element(get(q2_11899, NM(785), SITE(7450)), 0.0), element(get(q2_11899, NM(785), SITE(7451)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_11897->v)))), Value(0.0), Value(G.TAU18_949)}; invoke(t11640, NM(175), SITE(7452), t11641, uint32_t(5)); }); });
(void)({ const Value t11642 = c2_11893; invoke(t11642, NM(161), SITE(7453), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11898, NM(641), SITE(7454)))) {
{
const Value t11647 = listOf(({ const Value t11644 = q2_11899; Value t11643 = get(t11644, NM(844), SITE(7455)); if (!truthy(t11643)) { t11643 = ({ const Value t11645[] = {({ const Value t11646 = get(q2_11899, NM(845), SITE(7457)); truthy(t11646) ? t11646 : TX(2); })}; call(G.dome_954, undefined, t11645, uint32_t(1)); }); set(t11644, NM(844), t11643, SITE(7456)); } t11643; })); Value X_11937 = element(t11647, 0.0); Value Y_11938 = element(t11647, 1.0); Value R3_11939 = element(t11647, 2.0);
(void)({ const Value t11648 = c2_11893; invoke(t11648, NM(159), SITE(7458), nullptr, uint32_t(0)); });
(void)({ const Value t11649 = c2_11893; ({ const Value t11650[] = {X_11937, Y_11938, R3_11939, Value(0.0), Value(G.TAU18_949)}; invoke(t11649, NM(175), SITE(7459), t11650, uint32_t(5)); }); });
(void)({ const Value t11651 = TX(520); set(c2_11893, NM(25), t11651, SITE(7460)); t11651; });
(void)({ const Value t11652 = c2_11893; invoke(t11652, NM(161), SITE(7461), nullptr, uint32_t(0)); });
(void)({ const Value t11653 = TX(323); set(c2_11893, NM(158), t11653, SITE(7462)); t11653; });
(void)({ const double t11654 = Jmax(0.011, (0.8 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11654), SITE(7463)); t11654; });
(void)({ const Value t11655 = c2_11893; invoke(t11655, NM(163), SITE(7464), nullptr, uint32_t(0)); });
if (big3_11902) {
{
(void)({ const Value t11656 = c2_11893; invoke(t11656, NM(159), SITE(7465), nullptr, uint32_t(0)); });
(void)({ const Value t11657 = c2_11893; ({ const Value t11658[] = {X_11937, Y_11938, Value((num(R3_11939) * 0.8)), Value(1.75), Value(2.65)}; invoke(t11657, NM(175), SITE(7466), t11658, uint32_t(5)); }); });
(void)({ const Value t11659 = TX(324); set(c2_11893, NM(158), t11659, SITE(7467)); t11659; });
(void)({ const double t11660 = Jmax(0.014, (0.9 / num(m3_11897->v))); set(c2_11893, NM(162), Value(t11660), SITE(7468)); t11660; });
(void)({ const Value t11661 = c2_11893; invoke(t11661, NM(163), SITE(7469), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11662 = c2_11893; invoke(t11662, NM(38), SITE(7470), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_11898, NM(762), SITE(7471)))) {
(void)({ const Value t11663 = c2_11893; invoke(t11663, NM(38), SITE(7472), nullptr, uint32_t(0)); });
}
(void)({ const Value t11664 = c2_11893; invoke(t11664, NM(38), SITE(7473), nullptr, uint32_t(0)); });
return undefined;
}
Value w737(const Call& c) { (void)c;  return Value(f737(c[0], c[1], c[2], c[3], c[4], c[5])); }
// show4 30958
Value f851(double z_12647, double x02_12648, Value x12_12649, Value draw4_12650, Value box10_12636, Value out10_12637, Value c2_12628) { 
Value B12_12651 = ({ const Value t13282[] = {Value(z_12647)}; call(box10_12636, undefined, t13282, uint32_t(1)); });
if (truthy(({ const Value t13283 = B12_12651; ({ const Value t13284[] = {Value(x02_12648), x12_12649}; invoke(t13283, NM(876), SITE(8554), t13284, uint32_t(2)); }); }))) {
(void)({ const Value t13285 = out10_12637; ({ const Value t13286[] = {listed({Value(z_12647), Value(function(w852, "", 0, {c2_12628, draw4_12650, B12_12651}, 2))})}; invoke(t13285, NM(2), SITE(8555), t13286, uint32_t(1)); }); });
}
return undefined;
}
// function 31695
static Sleeper g943(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12956 = c[0]; 
Value a2_12957 = ({ const Value t14489 = S37_12956; ({ const Value t14490[] = {({ Obj* t14491 = object(7); copyInto(t14491, ({ const Value t14492 = S37_12956; ({ const Value t14493[] = {TX(39)}; invoke(t14492, NM(909), SITE(9204), t14493, uint32_t(1)); }); })); t14491->put(NM(143), Value(2.0)); t14491->put(NM(144), TX(964)); t14491->put(NM(653), TX(317)); t14491->put(NM(141), Value(1.0)); t14491->put(NM(139), Value(2.0)); t14491->put(NM(57), ({ 0.0; undefined; })); Value{t14491}; }), TX(12)}; invoke(t14489, NM(920), SITE(9205), t14490, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14494 = a2_12957; ({ const Value t14495[] = {Value((num(get(S37_12956, NM(7), SITE(9206))) - 1.5)), get(S37_12956, NM(108), SITE(9207))}; invoke(t14494, NM(918), SITE(9208), t14495, uint32_t(2)); }); })});
(void)({ const double t14496 = 1.0; set(a2_12957, NM(114), Value(t14496), SITE(9209)); t14496; });
(void)({ const Value t14498 = ({ const Value t14497 = TX(761); set(a2_12957, NM(113), t14497, SITE(9210)); t14497; }); set(a2_12957, NM(458), t14498, SITE(9211)); t14498; });
Value h4_12958 = ({ const Value t14499 = S37_12956; ({ const Value t14500[] = {TX(315), Value((num(get(S37_12956, NM(7), SITE(9212))) - 0.9)), get(S37_12956, NM(108), SITE(9213))}; invoke(t14499, NM(927), SITE(9214), t14500, uint32_t(3)); }); });
{ double i_12959 = 0.0;
for (; (i_12959 < 3.0); (i_12959 = (i_12959 + 1.0))) {
{
(void)({ const Value t14502 = S37_12956; ({ const Value t14503[] = {TX(733), Value((-10.0)), a2_12957}; invoke(t14502, NM(902), SITE(9215), t14503, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14504 = S37_12956; ({ const Value t14505[] = {({ const Value t14506 = S37_12956; ({ const Value t14507[] = {Value(9.0), Value(13.0)}; invoke(t14506, NM(115), SITE(9216), t14507, uint32_t(2)); }); })}; invoke(t14504, NM(856), SITE(9217), t14505, uint32_t(1)); }); })});
}
} }
(void)({ const bool t14508 = true; set(h4_12958, NM(928), Value(t14508), SITE(9218)); t14508; });
(void)({ const double t14509 = 0.0; set(a2_12957, NM(458), Value(t14509), SITE(9219)); t14509; });
(void)({ const Value t14510 = S37_12956; ({ const Value t14511[] = {TX(965), Value((-18.0)), a2_12957}; invoke(t14510, NM(902), SITE(9220), t14511, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14512 = a2_12957; ({ const Value t14513[] = {TX(908), Value(2.4)}; invoke(t14512, NM(922), SITE(9221), t14513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14514 = a2_12957; ({ const Value t14515[] = {Value((-1.0))}; invoke(t14514, NM(924), SITE(9222), t14515, uint32_t(1)); }); })});
co_return undefined;
}
Value w943(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g943(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32980
Value w1137(const Call& c) { (void)c;   const Value S37_13376 = c.fn->held_()[0];  Value a2_13380 = c[0]; Value i_13381 = c[1]; 
return ({ const Value t17366 = a2_13380; ({ const Value t17367[] = {Value(({ double t17368 = (num(get(S37_13376, NM(7), SITE(11134))) - 0.9); (t17368 + (num(i_13381) * 0.9)); })), get(S37_13376, NM(108), SITE(11135))}; invoke(t17366, NM(918), SITE(11136), t17367, uint32_t(2)); }); });
}
// function 33063
Value w1153(const Call& c) { (void)c;     Value r_13408 = c[0]; 
return Value(({ const bool t17523 = true; set(r_13408, NM(928), Value(t17523), SITE(11261)); t17523; }));
}
// function 34787
Value w1339(const Call& c) { (void)c;   const Value l_13907 = c.fn->held_()[0]; const Value S37_13906 = c.fn->held_()[1];  Value a2_13908 = c[0]; Value i_13909 = c[1]; 
return ({ const Value t21028 = Value(function(w1340, "", 0, {a2_13908, i_13909, l_13907, S37_13906}, 0)); call(t21028, undefined, nullptr, uint32_t(0)); });
}
// pee 35035
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13989 = c[0]; Value d_13990 = c[1]; Value t21617 = c[2]; if (t21617.undef()) t21617 = ({ const Value t21618 = S37_13989; ({ const Value t21619[] = {Value(0.4)}; invoke(t21618, NM(221), SITE(13957), t21619, uint32_t(1)); }); }); Value girl_13991 = t21617; 
(void)({ const bool t21620 = true; set(d_13990, NM(923), Value(t21620), SITE(13958)); t21620; });
if (truthy(girl_13991)) {
(void)({ const double t21621 = 0.8; set(d_13990, NM(762), Value(t21621), SITE(13959)); t21621; });
} else {
(void)({ const bool t21622 = true; set(d_13990, NM(971), Value(t21622), SITE(13960)); t21622; });
}
(void)({ const Value t21623 = S37_13989; ({ const Value t21624[] = {TX(1204), Value((-30.0)), d_13990, Value(0.4)}; invoke(t21623, NM(902), SITE(13961), t21624, uint32_t(4)); }); });
Value secs_13992 = ({ const Value t21625 = S37_13989; ({ const Value t21626[] = {Value(2.2), Value(5.0)}; invoke(t21625, NM(115), SITE(13962), t21626, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21627 = S37_13989; ({ const Value t21628[] = {Value((num(secs_13992) * 0.4))}; invoke(t21627, NM(856), SITE(13963), t21628, uint32_t(1)); }); })});
(void)({ const Value t21629 = S37_13989; ({ const Value t21630[] = {TX(995), Value(({ Value t21631 = get(d_13990, NM(7), SITE(13964)); (num(t21631) - (num(get(d_13990, NM(114), SITE(13965))) * 0.3)); })), add(get(d_13990, NM(108), SITE(13966)), Value(0.05)), Value(90.0), made(SHAPE(196), {({ const Value t21632 = S37_13989; ({ const Value t21633[] = {Value(0.18), Value(0.4)}; invoke(t21632, NM(115), SITE(13967), t21633, uint32_t(2)); }); })})}; invoke(t21629, NM(933), SITE(13968), t21630, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21634 = S37_13989; ({ const Value t21635[] = {Value((num(secs_13992) * 0.6))}; invoke(t21634, NM(856), SITE(13969), t21635, uint32_t(1)); }); })});
(void)({ const double t21636 = 0.0; set(d_13990, NM(762), Value(t21636), SITE(13970)); t21636; });
(void)({ const bool t21637 = false; set(d_13990, NM(971), Value(t21637), SITE(13971)); t21637; });
(void)({ const bool t21638 = false; set(d_13990, NM(923), Value(t21638), SITE(13972)); t21638; });
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36744
static Sleeper g1455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14246 = c[0]; 
Value l_14247 = ({ const Value t23122[] = {S37_14246, listed({TX(672), TX(886), TX(718), TX(39)}), Value(4.0), TX(12), Value(1.3)}; call(G.group4_1138, undefined, t23122, uint32_t(5)); });
(void)(co_await Each{({ const Value t23123 = S37_14246; ({ Arr* t23124 = array(1); spread(t23124, ({ const Value t23125 = l_14247; ({ const Value t23126[] = {Value(function(w1456, "", 2, {S37_14246}, 2))}; invoke(t23125, NM(16), SITE(14955), t23126, uint32_t(1)); }); })); const Value t23124r = invoke(t23123, NM(270), SITE(14956), t23124->a, uint32_t(t23124->n)); keep(t23124); t23124r; }); })});
(void)(co_await Each{({ const Value t23127[] = {S37_14246, element(l_14247, 1.0), element(l_14247, 2.0), Value(6.0)}; call(G.chat_6079, undefined, t23127, uint32_t(4)); })});
(void)({ const Value t23128 = S37_14246; ({ const Value t23129[] = {TX(1210), Value((-18.0)), element(l_14247, 0.0)}; invoke(t23128, NM(902), SITE(14957), t23129, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23130 = S37_14246; ({ Arr* t23131 = array(1); spread(t23131, ({ const Value t23132 = l_14247; ({ const Value t23133[] = {Value(function(w1457, "", 1, {}, 2))}; invoke(t23132, NM(16), SITE(14958), t23133, uint32_t(1)); }); })); const Value t23131r = invoke(t23130, NM(270), SITE(14959), t23131->a, uint32_t(t23131->n)); keep(t23131); t23131r; }); })});
(void)(co_await Each{({ const Value t23134 = S37_14246; ({ Arr* t23135 = array(1); spread(t23135, ({ const Value t23136 = l_14247; ({ const Value t23137[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t23136, NM(16), SITE(14960), t23137, uint32_t(1)); }); })); const Value t23135r = invoke(t23134, NM(270), SITE(14961), t23135->a, uint32_t(t23135->n)); keep(t23135); t23135r; }); })});
(void)({ const Value t23138 = S37_14246; ({ const Value t23139[] = {TX(1210), Value((-26.0)), element(l_14247, 0.0)}; invoke(t23138, NM(902), SITE(14962), t23139, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23140 = S37_14246; ({ Arr* t23141 = array(1); spread(t23141, ({ const Value t23142 = l_14247; ({ const Value t23143[] = {Value(function(w1459, "", 2, {}, 2))}; invoke(t23142, NM(16), SITE(14963), t23143, uint32_t(1)); }); })); const Value t23141r = invoke(t23140, NM(270), SITE(14964), t23141->a, uint32_t(t23141->n)); keep(t23141); t23141r; }); })});
(void)(co_await Each{({ const Value t23144 = S37_14246; ({ Arr* t23145 = array(1); spread(t23145, ({ const Value t23146 = l_14247; ({ const Value t23147[] = {Value(function(w1460, "", 1, {S37_14246}, 2))}; invoke(t23146, NM(16), SITE(14965), t23147, uint32_t(1)); }); })); const Value t23145r = invoke(t23144, NM(270), SITE(14966), t23145->a, uint32_t(t23145->n)); keep(t23145); t23145r; }); })});
(void)(co_await Each{({ const Value t23148 = S37_14246; ({ Arr* t23149 = array(1); spread(t23149, ({ const Value t23150 = l_14247; ({ const Value t23151[] = {Value(function(w1461, "", 1, {}, 2))}; invoke(t23150, NM(16), SITE(14967), t23151, uint32_t(1)); }); })); const Value t23149r = invoke(t23148, NM(270), SITE(14968), t23149->a, uint32_t(t23149->n)); keep(t23149); t23149r; }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44687
Value w1625(const Call& c) { (void)c;     Value p_15544 = c[0]; 
return element(p_15544, 1.0);
}
// pool 47677
Value f1719(Value K_16524, Value H6_16525, Value bot_16526) { Globals& G = *now_; 
Value p_16527 = ({ Value t28385; t28385 = ({ const Value t28386 = H6_16525; if (t28386.none()) goto L28384; get(t28386, NM(661), SITE(18527)); }); L28384: t28385; });
if (!truthy(p_16527)) {
return undefined;
}
const Value t28387 = K_16524; needObject(t28387); Value c2_16528 = get(t28387, NM(128), SITE(18528)); Value box10_16529 = get(t28387, NM(82), SITE(18529)); Value right_16530 = get(t28387, NM(300), SITE(18530)); Value yh_16531 = get(t28387, NM(612), SITE(18531));
(void)({ const Value t28388 = c2_16528; invoke(t28388, NM(31), SITE(18532), nullptr, uint32_t(0)); });
(void)({ const Value t28389 = TX(1527); set(c2_16528, NM(220), t28389, SITE(18533)); t28389; });
(void)({ const Value t28391 = ({ const Value t28390[] = {Value((0.8 * num(get(p_16527, NM(95), SITE(18534)))))}; call(G.clamp4_222, undefined, t28390, uint32_t(1)); }); set(c2_16528, NM(45), t28391, SITE(18535)); t28391; });
(void)({ const Value t28392 = c2_16528; ({ const Value t28393[] = {get(p_16527, NM(675), SITE(18536)), get(box10_16529, NM(7), SITE(18537)), add(yh_16531, Value(0.5)), Value((num(right_16530) - num(get(box10_16529, NM(7), SITE(18538))))), Value(((num(bot_16526) - num(yh_16531)) * 0.62))}; invoke(t28392, NM(46), SITE(18539), t28393, uint32_t(5)); }); });
(void)({ const Value t28394 = c2_16528; invoke(t28394, NM(38), SITE(18540), nullptr, uint32_t(0)); });
return undefined;
}
// function 49113
Value w1752(const Call& c) { (void)c;     Value q2_16944 = c[0]; 
return listed({get(q2_16944, NM(89), SITE(19050)), get(q2_16944, NM(495), SITE(19051))});
}
// function 52622
Value w1824(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_17435 = c.fn->held_()[0]; const Value PY_17368 = c.fn->held_()[1]; const Value z_17360 = c.fn->held_()[2]; const Value z2_17361 = c.fn->held_()[3]; const Value box10_17375 = c.fn->held_()[4]; const Value right_17376 = c.fn->held_()[5]; const Value c2_17363 = c.fn->held_()[6];  Value p_17436 = c[0]; Value x_17437 = c[1]; Value y_17438 = c[2]; Value __17439 = c[3]; Value k_17440 = c[4]; 
if ((!equal(get(p_17436, NM(84), SITE(19548)), side7_17435) || less(get(p_17436, NM(356), SITE(19549)), Value(0.62), 1))) {
return undefined;
}
Value y2_17441 = ({ const Value t30154[] = {({ const Value t30155[] = {element(get(p_17436, NM(426), SITE(19550)), 0.0), z_17360}; call(PY_17368, undefined, t30155, uint32_t(2)); }), ({ const Value t30156[] = {element(get(p_17436, NM(426), SITE(19551)), 1.0), z2_17361}; call(PY_17368, undefined, t30156, uint32_t(2)); }), get(p_17436, NM(853), SITE(19552))}; call(G.mix3_223, undefined, t30154, uint32_t(3)); }); double w_17442 = (num(get(p_17436, NM(770), SITE(19553))) * num(k_17440)); double h4_17443 = ({ double t30160 = ((({ double t30157 = (0.9 + (2.2 * num(get(p_17436, NM(356), SITE(19554))))); Jmin(t30157, (num(get(p_17436, NM(770), SITE(19555))) * 0.16)); }) * num(k_17440)) * 0.62); double t30161 = ((num(y_17438) - num(({ const Value t30158[] = {element(get(p_17436, NM(200), SITE(19556)), 0.0), z_17360}; call(PY_17368, undefined, t30158, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t30160, t30161), ((num(y2_17441) - num(({ const Value t30159[] = {element(get(p_17436, NM(426), SITE(19557)), 0.0), z_17360}; call(PY_17368, undefined, t30159, uint32_t(2)); }))) / 1.35)); });
if (((((h4_17443 < 0.35) || ({ Value t30162 = add(x_17437, Value(w_17442)); less(t30162, get(box10_17375, NM(7), SITE(19558)), 0); })) || less(x_17437, right_17376, 1)) || (std::fabs((num(y2_17441) - num(y_17438))) > (w_17442 * 0.6)))) {
return undefined;
}

(void)({ const Value t30163 = c2_17363; ({ const Value t30164[] = {x_17437, y_17438}; invoke(t30163, NM(166), SITE(19559), t30164, uint32_t(2)); }); });
for (Walk t30165(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_17436, NM(356), SITE(19560))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t30165.next();) { const Value t30166 = listOf(t30165.now()); Value u_17446 = element(t30166, 0.0); Value v_17447 = element(t30166, 1.0);
(void)({ const Value t30167 = c2_17363; ({ const Value t30168[] = {add(x_17437, Value((num(u_17446) * w_17442))), Value(({ Value t30169 = f1825(u_17446, y_17438, y2_17441); (num(t30169) - (num(v_17447) * h4_17443)); }))}; invoke(t30167, NM(165), SITE(19561), t30168, uint32_t(2)); }); });
}
(void)({ const Value t30170 = c2_17363; ({ const Value t30171[] = {add(x_17437, Value(w_17442)), y2_17441}; invoke(t30170, NM(165), SITE(19562), t30171, uint32_t(2)); }); });
for (Walk t30172(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_17436, NM(356), SITE(19563))))))}), listed({Value(0.24), Value(0.5)})})); t30172.next();) { const Value t30173 = listOf(t30172.now()); Value u_17448 = element(t30173, 0.0); Value v_17449 = element(t30173, 1.0);
(void)({ const Value t30174 = c2_17363; ({ const Value t30175[] = {add(x_17437, Value((num(u_17448) * w_17442))), ({ Value t30176 = f1825(u_17448, y_17438, y2_17441); add(t30176, Value((num(v_17449) * h4_17443))); })}; invoke(t30174, NM(165), SITE(19564), t30175, uint32_t(2)); }); });
}
(void)({ const Value t30177 = c2_17363; invoke(t30177, NM(164), SITE(19565), nullptr, uint32_t(0)); });
return undefined;
}
// function 53119
Value w1868(const Call& c) { (void)c;   const Value z_17702 = c.fn->held_()[0];  Value X_17704 = c[0]; 
return add(z_17702, Value(0.16));
}
// function 53888
Value w1952(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18079 = c.fn->held_()[0];  Value o_18289 = c[0]; 
return ({ const Value t31679[] = {({ const Value t31680 = L3_18079; ({ const Value t31681[] = {o_18289}; invoke(t31680, NM(267), SITE(20366), t31681, uint32_t(1)); }); }), ({ const Value t31682[] = {({ const Value t31683 = L3_18079; ({ const Value t31684[] = {o_18289}; invoke(t31683, NM(204), SITE(20367), t31684, uint32_t(1)); }); }), get(L3_18079, NM(231), SITE(20368)), Value(0.34)}; call(G.mixc2_1629, undefined, t31682, uint32_t(3)); }), Value((0.85 * num(get(L3_18079, NM(1326), SITE(20369)))))}; call(G.mixc2_1629, undefined, t31679, uint32_t(3)); });
}
// h5 57385
Value f2096(double n3_19859, Value world_18575, Value i_19852) { Globals& G = *now_; 
return ({ const Value t36249[] = {get(world_18575, NM(106), SITE(23246)), Value((975.0 + n3_19859)), i_19852}; call(G.hash_226, undefined, t36249, uint32_t(3)); });
}
// track3 57873
Value f2131(Value q2_20071, Value world_18575, Box* land_18591, Box* PX_18609, Box* PY_18610, Box* L3_18630, Box* ground5_18665, Box* c2_18573, Box* frost_18662, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
double z0_20072 = (num(f2259(get(q2_20071, NM(77), SITE(23569)), world_18575)) - 0.02); Value z1_20073 = add(get(q2_20071, NM(108), SITE(23570)), Value(1.5));
Value col_20075 = ({ const Value t36805[] = {({ const Value t36806 = L3_18630->v; ({ const Value t36807[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t36806, NM(267), SITE(23571), t36807, uint32_t(1)); }); }), ground5_18665->v, Value(0.45)}; call(G.mixc2_1629, undefined, t36805, uint32_t(3)); });
(void)f2133((-1.0), (-0.32), 0.85, c2_18573, z0_20072, z1_20073, frost_18662, col_20075, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
(void)f2133(0.32, 1.0, 0.85, c2_18573, z0_20072, z1_20073, frost_18662, col_20075, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
(void)f2133((-0.32), 0.32, 0.4, c2_18573, z0_20072, z1_20073, frost_18662, col_20075, q2_20071, world_18575, land_18591, PX_18609, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603, snowy7_18661, white2_18624);
return undefined;
}
// headlamp 58516
Value f2191(Value x_20452, Value y_20453, Value m3_20454, Value dir_20455, Value a2_20456, Value reach7_20457, Value z_20458, Value X_20459, Value H6_20460, Value world_18575, Box* PY_18610, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586, Box* c2_18573) { if (missing(H6_20460)) H6_20460 = get(world_18575, NM(40), SITE(24255)); 
double y12_20461 = f2217(({ const Value t37892[] = {add(X_20459, Value((num(dir_20455) * num(reach7_20457))))}; call(H6_20460, undefined, t37892, uint32_t(1)); }), z_20458, yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ double t37895 = (num(y_20453) - (0.6 * num(m3_20454))); double t37896 = (num(reach7_20457) * num(m3_20454)); double t37897 = (1.15 * num(m3_20454)); double t37898 = ({ double t37894 = ({ double t37893 = (y12_20461 - (0.5 * num(m3_20454))); (t37893 - (num(y_20453) - (0.6 * num(m3_20454)))); }); std::atan2(t37894, (num(reach7_20457) * num(m3_20454))); }); f2192(x_20452, t37895, dir_20455, t37896, t37897, t37898, (num(a2_20456) * 1.25), undefined, c2_18573); });
return undefined;
}
Value w2191(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2191(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_18575, PY_18610, yh_18606, H0_18603, f3_18594, dz_18586, c2_18573)); }
// curb2 58640
Value f2197(Value rested_18771, Box* X02_18707, Box* X12_18708, Box* near13_18715, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* PX_18609, Box* PY_18610, Value world_18575, Box* L3_18630, Box* line8_18668, Box* c2_18573, Value box10_18574, Box* glare_18647, Box* land_18591, Box* white2_18624, Box* here3_18601, Box* bare6_18621, Box* autumn2_18620, Box* sunEl_18613, Box* doy_18619, Box* rests_18577, Box* airy2_18670, Box* tone3_18672, Box* SOFT8_18633, Box* herd_18781, Box* time_18588, Box* dust2_18782, Box* veh_18823, Box* turn5_18590, Box* blinkOn_18783, Box* folk3_18777, Box* looks_18776, Box* RG_18587, Box* v_18583, Box* s2_18596, Box* frost_18662, Box* LEAFS2_18657, Box* stroll2_18778, Box* carX_18604, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* right_18608, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* pale2_18667, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* ride5_18821, Box* lives_18773, Box* animal_18779, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679, Box* WX_18631, Box* note2_18677, Box* gone__18589, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { Globals& G = *now_; 
for (Walk t37996(({ double t37997 = (num(X02_18707->v) - 20.0); f2081(Value(t37997), add(X12_18708->v, Value(20.0)), Value(1.0), land_18591, L3_18630, white2_18624, here3_18601, bare6_18621, autumn2_18620, sunEl_18613, doy_18619); })); t37996.next();) { Value q2_20490 = t37996.now();
if (truthy(({ const bool t37999 = ({ Value t37998 = get(q2_20490, NM(854), SITE(24300)); equal(t37998, get(G.BAY_972, NM(1464), SITE(24301))); }); !t37999 ? Value(t37999) : f2315(get(q2_20490, NM(77), SITE(24302)), near13_18715); }))) {
(void)f2087(({ Obj* t38000 = object(2); copyInto(t38000, q2_20490); t38000->put(NM(108), Value(({ Value t38001 = f2260(get(q2_20490, NM(77), SITE(24303)), world_18575); (num(t38001) - num(get(G.BAY_972, NM(1464), SITE(24304)))); }))); Value{t38000}; }), rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
}
for (Walk t38002(near13_18715->v); t38002.next();) { Value t_20491 = t38002.now();
if ((equal(get(t_20491, NM(56), SITE(24305)), TX(52)) && !truthy(get(t_20491, NM(94), SITE(24306))))) {
{ Box* X_20492 = box(Value((std::ceil((({ Value t38005 = ({ const Value t38004[] = {t_20491, near13_18715->v, Value(20.0)}; call(G.begins_312, undefined, t38004, uint32_t(3)); }); Jmax(num(t38005), (num(X02_18707->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t38003 = false;; t38003 = true) { if (t38003) { X_20492 = box(X_20492->v); (void)(X_20492->v = add(X_20492->v, Value(70.0)));
 } if (!({ Value t38007 = X_20492->v; less(t38007, Value(({ double t38006 = (num(get(t_20491, NM(75), SITE(24307))) - 20.0); Jmin(t38006, num(add(X12_18708->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t38008 = near13_18715->v; ({ const Value t38009[] = {Value(function(w2198, "", 1, {Value(reinterpret_cast<uint64_t>(X_20492), 0)}, 2))}; invoke(t38008, NM(55), SITE(24308), t38009, uint32_t(1)); }); }))) {
continue;
}
double z_20493 = (num(f2260(X_20492->v, world_18575)) - 1.3); double m3_20494 = (num(f3_18594->v) / num(add(Value(z_20493), dz_18586->v))); double soft9_20495 = ((num(smear_18673->v) * m3_20494) * 0.35); double q2_20496 = (1.0 / (1.0 + (soft9_20495 / 14.0))); Value x_20497 = f2216(X_20492->v, Value(z_20493), carX_18604, s2_18596, f3_18594, dz_18586); double y_20498 = f2217(({ const Value t38010 = world_18575; ({ const Value t38011[] = {X_20492->v}; invoke(t38010, NM(40), SITE(24309), t38011, uint32_t(1)); }); }), Value(z_20493), yh_18606, H0_18603, f3_18594, dz_18586); double top2_20499 = (y_20498 - (8.0 * m3_20494)); Value on13_20500 = ({ const Value t38012[] = {L3_18630->v, ({ const Value t38013[] = {get(world_18575, NM(106), SITE(24310)), Value(1400.0), Value(Jround((num(X_20492->v) / 35.0)))}; call(G.hash_226, undefined, t38013, uint32_t(3)); })}; call(G.street_1667, undefined, t38012, uint32_t(2)); });
(void)({ Value t38017 = c2_18573->v; ({ const Value t38016 = ({ const Value t38014[] = {({ const Value t38015[] = {line8_18668->v, G.WHITE8_1702, Value(0.1)}; call(G.mixc2_1629, undefined, t38015, uint32_t(3)); }), Value((0.85 * q2_20496))}; call(G.css2_1628, undefined, t38014, uint32_t(2)); }); set(t38017, NM(158), t38016, SITE(24311)); t38016; }); });
(void)({ const double t38018 = (Jmax(1.5, (0.13 * m3_20494)) + (soft9_20495 * 0.3)); set(c2_18573->v, NM(162), Value(t38018), SITE(24312)); t38018; });
(void)({ const Value t38019 = c2_18573->v; invoke(t38019, NM(159), SITE(24313), nullptr, uint32_t(0)); });
(void)({ const Value t38020 = c2_18573->v; ({ const Value t38021[] = {x_20497, Value(y_20498)}; invoke(t38020, NM(166), SITE(24314), t38021, uint32_t(2)); }); });
(void)({ const Value t38022 = c2_18573->v; ({ const Value t38023[] = {x_20497, Value((top2_20499 + 1.0))}; invoke(t38022, NM(165), SITE(24315), t38023, uint32_t(2)); }); });
(void)({ const Value t38024 = c2_18573->v; invoke(t38024, NM(163), SITE(24316), nullptr, uint32_t(0)); });
if ((top2_20499 < (num(get(box10_18574, NM(8), SITE(24317))) - 4.0))) {
continue;
}
(void)({ Value t38030 = c2_18573->v; ({ const Value t38029 = ({ const Value t38025[] = {({ const Value t38026[] = {line8_18668->v, ({ const Value t38027[] = {G.WARM8_1701, G.WHITE8_1702, Value(0.35)}; call(G.mixc2_1629, undefined, t38027, uint32_t(3)); }), on13_20500}; call(G.mixc2_1629, undefined, t38026, uint32_t(3)); }), ({ const Value t38028[] = {Value(q2_20496), Value((0.45 + (0.55 * q2_20496))), on13_20500}; call(G.mix3_223, undefined, t38028, uint32_t(3)); })}; call(G.css2_1628, undefined, t38025, uint32_t(2)); }); set(t38030, NM(25), t38029, SITE(24318)); t38029; }); });
(void)({ const Value t38031 = c2_18573->v; ({ const Value t38032[] = {Value(((num(x_20497) - (0.7 * m3_20494)) - (soft9_20495 / 2.0))), Value(top2_20499), Value(((1.4 * m3_20494) + soft9_20495)), Value(2.8)}; invoke(t38031, NM(44), SITE(24319), t38032, uint32_t(4)); }); });
if (less(on13_20500, Value(0.01), 1)) {
(void)({ Value t38034 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t38035 = G.WARM8_1701; f1964(t38034, x_20497, top2_20499, (7.0 * m3_20494), t38035, (({ double t38033 = (0.6 * num(on13_20500)); (t38033 * (0.12 + (0.88 * num(glare_18647->v)))); }) * q2_20496)); });
}
}
} }
}
}
return undefined;
}
// boards11 63648
Value f2446(double a2_21916, double b_21917, double h0_21918, double h1_21919, bool all6_21911, Value P14_21900, Value K_21899) { Globals& G = *now_; 
if (!all6_21911) {
return undefined;
}
Value l_21920 = Value(array());
{ double y_21921 = (h0_21918 + 0.4);
for (; (y_21921 < h1_21919); (void)(y_21921 = (y_21921 + 0.5))) {
(void)({ const Value t40709 = l_21920; ({ const Value t40710[] = {listed({listed({Value(a2_21916), Value(y_21921)}), listed({Value(b_21917), Value(y_21921)})})}; invoke(t40709, NM(2), SITE(26042), t40710, uint32_t(1)); }); });
} }
(void)({ const Value t40711 = P14_21900; ({ const Value t40712[] = {l_21920, ({ const Value t40713 = K_21899; ({ const Value t40714[] = {G.BLACK8_1887, Value(0.13)}; invoke(t40713, NM(233), SITE(26043), t40714, uint32_t(2)); }); }), Value(0.6)}; invoke(t40711, NM(246), SITE(26044), t40712, uint32_t(3)); }); });
return undefined;
}
// function 64076
Value w2470(const Call& c) { (void)c;   const Value on13_22093 = c.fn->held_()[0]; const Value i0_22082 = c.fn->held_()[1]; const Value dx_22085 = c.fn->held_()[2];  Value i_22094 = c[0]; 
return Value(less(({ const Value t40957[] = {Value((num(add(i0_22082, i_22094)) * num(dx_22085)))}; call(on13_22093, undefined, t40957, uint32_t(1)); }), Value(0.6), 1));
}
// r 64184
Value f2484(double q3_22242, Value sd_22229, Box* g_22233, Value n3_22219) { Globals& G = *now_; 
return ({ const Value t41214[] = {sd_22229, Value((1830.0 + q3_22242)), g_22233->v, n3_22219}; call(G.hash_226, undefined, t41214, uint32_t(4)); });
}
// r 69296
Value w2588(const Call& c) { (void)c;      
return Value(0.0);
}
// backs 72774
Value f2697(Value K_23686, Value zr_23687, Value i0_23688, Value N8_23689, Value dx_23690, Value houses2_23691) { Globals& G = *now_; 
Value at14_23692 = element(made(SHAPE(441), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_23687);
if (!truthy(at14_23692)) {
return undefined;
}
const Value t44346 = listOf(at14_23692); Value z_23693 = element(t44346, 0.0); Value G16_23694 = element(t44346, 1.0); Value n3_23695 = element(t44346, 2.0); const Value t44347 = K_23686; needObject(t44347); Value world_23696 = get(t44347, NM(119), SITE(28275)); double m3_23697 = ({ Value t44348 = get(K_23686, NM(181), SITE(28276)); (num(t44348) / num(add(z_23693, get(K_23686, NM(285), SITE(28277))))); }); Value xl_23698 = ({ const Value t44349 = K_23686; ({ const Value t44350[] = {get(K_23686, NM(77), SITE(28278)), z_23693}; invoke(t44349, NM(296), SITE(28279), t44350, uint32_t(2)); }); }); double a2_23699 = (std::floor((({ Value t44351 = get(K_23686, NM(77), SITE(28280)); (num(t44351) - ((num(xl_23698) - num(get(get(K_23686, NM(82), SITE(28281)), NM(7), SITE(28282)))) / m3_23697)); }) / num(G16_23694))) - 1.0); double b_23700 = (std::ceil((num(({ Value t44352 = get(K_23686, NM(77), SITE(28283)); add(t44352, Value(((num(get(K_23686, NM(300), SITE(28284))) - num(xl_23698)) / m3_23697))); })) / num(G16_23694))) + 1.0); Value mat5_23701 = Value(function(w2698, "mat5", 1, {K_23686, z_23693}, 2)); Value ink_23702 = ({ const Value t44353 = K_23686; ({ const Value t44354[] = {get(K_23686, NM(48), SITE(28285)), Value(0.55)}; invoke(t44353, NM(233), SITE(28286), t44354, uint32_t(2)); }); });
(void)({ const double t44355 = 0.8; set(get(K_23686, NM(128), SITE(28287)), NM(162), Value(t44355), SITE(28288)); t44355; });
(void)({ const Value t44356 = ink_23702; set(get(K_23686, NM(128), SITE(28289)), NM(158), t44356, SITE(28290)); t44356; });
{ Box* i_23704 = box(Value(a2_23699));
for (bool t44357 = false;; t44357 = true) { if (t44357) { i_23704 = box(i_23704->v); (i_23704->v = Value((num(i_23704->v) + 1.0)));
 } if (!less(i_23704->v, Value(b_23700), 2)) break;
{
Value r_23705 = Value(function(w2699, "r", 1, {world_23696, n3_23695, Value(reinterpret_cast<uint64_t>(i_23704), 0)}, 2)); double X_23706 = (num(({ Value t44358 = i_23704->v; add(t44358, Value((0.6 * num(f2699(Value(0.0), world_23696, n3_23695, i_23704))))); })) * num(G16_23694)); Value look7_23707 = ({ Value t44361 = get(K_23686, NM(372), SITE(28291)); element(t44361, get(({ const Value t44359 = world_23696; ({ const Value t44360[] = {Value(X_23706)}; invoke(t44359, NM(87), SITE(28292), t44360, uint32_t(1)); }); }), NM(89), SITE(28293))); });
if (((!truthy(get(look7_23707, NM(1551), SITE(28294))) || !truthy(({ const Value t44362 = listed({TX(1981), TX(1982), ({ 0.0; undefined; })}); ({ const Value t44363[] = {get(look7_23707, NM(91), SITE(28295))}; invoke(t44362, NM(277), SITE(28296), t44363, uint32_t(1)); }); }))) || ({ Value t44364 = f2699(Value(1.0), world_23696, n3_23695, i_23704); less(t44364, Value((truthy(get(look7_23707, NM(91), SITE(28297))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t44371 = (!truthy(({ const Value t44365 = get(K_23686, NM(197), SITE(28298)); ({ const Value t44366[] = {Value(function(w2700, "", 1, {Value(X_23706)}, 2))}; invoke(t44365, NM(55), SITE(28299), t44366, uint32_t(1)); }); })) || !truthy(({ const Value t44367 = K_23686; ({ const Value t44368[] = {Value(X_23706), Value(20.0)}; invoke(t44367, NM(305), SITE(28300), t44368, uint32_t(2)); }); }))); t44371 ? Value(t44371) : ({ const Value t44369 = get(K_23686, NM(197), SITE(28301)); ({ const Value t44370[] = {Value(function(w2701, "", 1, {z_23693, Value(X_23706)}, 2))}; invoke(t44369, NM(55), SITE(28302), t44370, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23708 = ({ const Value t44372[] = {K_23686, ({ const Value t44373 = K_23686; ({ const Value t44374[] = {Value(X_23706), z_23693}; invoke(t44373, NM(296), SITE(28303), t44374, uint32_t(2)); }); }), add(({ const Value t44375 = K_23686; ({ const Value t44376[] = {({ const Value t44377 = get(K_23686, NM(78), SITE(28304)); ({ const Value t44378[] = {Value((X_23706 + 4.0)), z_23693}; invoke(t44377, NM(53), SITE(28305), t44378, uint32_t(2)); }); }), z_23693}; invoke(t44375, NM(297), SITE(28306), t44376, uint32_t(2)); }); }), Value(2.0)), Value(m3_23697), ink_23702}; call(G.pen4_1892, undefined, t44372, uint32_t(5)); });
(void)({ const Value t44379[] = {K_23686, P14_23708, mat5_23701, get(look7_23707, NM(91), SITE(28307)), add(Value((double(i32(num(i_23704->v)) & i32(1023.0)) * 3.0)), n3_23695), r_23705}; call(houses2_23691, undefined, t44379, uint32_t(6)); });
}
} }
return undefined;
}
// ok2 75249
Value f2781(double X_24403, Value K_24387) { Globals& G = *now_; 
return ({ const Value t45945 = ({ const Value t45942[] = {K_24387, Value(X_24403)}; call(G.homeAt_310, undefined, t45942, uint32_t(2)); }); !truthy(t45945) ? t45945 : ({ const Value t45943 = K_24387; ({ const Value t45944[] = {Value(X_24403), Value(14.0)}; invoke(t45943, NM(305), SITE(29218), t45944, uint32_t(2)); }); }); });
}
// b 75521
Value f2785(double y02_24465, double y12_24466, double k_24467, Value P14_24446, double a2_24447, double w_24458, Value h4_24448, Value body3_24457, bool fine_24453) { 
return ({ const Value t46042 = P14_24446; ({ const Value t46043[] = {listed({listed({Value((a2_24447 - (w_24458 * k_24467))), Value((num(h4_24448) * y02_24465))}), listed({Value((a2_24447 - (w_24458 * k_24467))), Value((num(h4_24448) * y12_24466))}), listed({Value((a2_24447 + (w_24458 * k_24467))), Value((num(h4_24448) * y12_24466))}), listed({Value((a2_24447 + (w_24458 * k_24467))), Value((num(h4_24448) * y02_24465))})}), body3_24457, Value(fine_24453)}; invoke(t46042, NM(245), SITE(29284), t46043, uint32_t(3)); }); });
}
// function 75937
Value w2820(const Call& c) { (void)c;   const double a2_24798 = num(c.fn->held_()[0]); const double w_24797 = num(c.fn->held_()[1]); const double top2_24796 = num(c.fn->held_()[2]);  Value __24801 = c[0]; Value e_24802 = c[1]; 
return listed({listed({Value((a2_24798 + ((w_24797 * num(add(e_24802, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_24798 + ((w_24797 * num(add(e_24802, Value(1.0)))) / 6.0))), Value(top2_24796)})});
}
// q2 80199
Value f2886(double n3_25359, Value sd_25341, double b_25343) { Globals& G = *now_; 
return ({ const Value t48010[] = {sd_25341, Value((3300.0 + n3_25359)), Value(b_25343)}; call(G.hash_226, undefined, t48010, uint32_t(3)); });
}
// canal 81680
Value f2899(Value K_25520) { Globals& G = *now_; 
const Value t48258 = K_25520; needObject(t48258); Value c2_25521 = get(t48258, NM(128), SITE(30473)); Value css12_25522 = get(t48258, NM(233), SITE(30474)); Value mixc16_25523 = get(t48258, NM(234), SITE(30475)); Value L3_25524 = get(t48258, NM(171), SITE(30476)); Value PX_25525 = get(t48258, NM(296), SITE(30477)); Value PY_25526 = get(t48258, NM(297), SITE(30478)); Value world_25527 = get(t48258, NM(119), SITE(30479)); Value box10_25528 = get(t48258, NM(82), SITE(30480)); Value right_25529 = get(t48258, NM(300), SITE(30481)); Value f3_25530 = get(t48258, NM(181), SITE(30482)); Value dz_25531 = get(t48258, NM(285), SITE(30483)); double st4_25532 = 8.0; double z1_25533 = 79.0; double z0_25534 = 56.5; double m3_25535 = (num(f3_25530) / num(add(Value(z1_25533), dz_25531))); double a2_25536 = (std::floor((({ Value t48261 = get(K_25520, NM(77), SITE(30484)); (num(t48261) - (({ Value t48260 = ({ const Value t48259[] = {get(K_25520, NM(77), SITE(30485)), Value(z1_25533)}; call(PX_25525, undefined, t48259, uint32_t(2)); }); (num(t48260) - num(get(box10_25528, NM(7), SITE(30486)))); }) / m3_25535)); }) / st4_25532)) - 2.0); double b_25537 = (std::ceil((num(({ Value t48263 = get(K_25520, NM(77), SITE(30487)); add(t48263, Value(((num(right_25529) - num(({ const Value t48262[] = {get(K_25520, NM(77), SITE(30488)), Value(z1_25533)}; call(PX_25525, undefined, t48262, uint32_t(2)); }))) / m3_25535))); })) / st4_25532)) + 2.0);
Box* l_25540 = box(Value(array()));
Value water5_25541 = (truthy(get(L3_25524, NM(321), SITE(30492))) ? ({ const Value t48264[] = {get(L3_25524, NM(274), SITE(30489)), get(L3_25524, NM(13), SITE(30490)), Value(0.35)}; call(mixc16_25523, undefined, t48264, uint32_t(3)); }) : get(L3_25524, NM(274), SITE(30491)));

{ double i_25550 = a2_25536;
for (; (i_25550 <= b_25537); (i_25550 = (i_25550 + 1.0))) {
{
double X_25551 = (i_25550 * st4_25532);
if (f2901(X_25551, K_25520)) {
(void)({ const Value t48266 = l_25540->v; ({ const Value t48267[] = {Value(X_25551)}; invoke(t48266, NM(2), SITE(30493), t48267, uint32_t(1)); }); });
} else {
(void)f2902(l_25540, c2_25521, PX_25525, z1_25533, PY_25526, z0_25534, css12_25522, mixc16_25523, water5_25541, L3_25524, K_25520, world_25527);
}
}
} }
(void)f2902(l_25540, c2_25521, PX_25525, z1_25533, PY_25526, z0_25534, css12_25522, mixc16_25523, water5_25541, L3_25524, K_25520, world_25527);
(void)({ const Value t48268 = c2_25521; invoke(t48268, NM(159), SITE(30494), nullptr, uint32_t(0)); });
{ double e_25552 = 0.0;
for (; (e_25552 < 3.0); (e_25552 = (e_25552 + 1.0))) {
{
double z_25553 = (75.0 - (e_25552 * 6.0)); double m22_25554 = (num(f3_25530) / num(add(Value(z_25553), dz_25531)));
{ double i_25555 = (a2_25536 * 3.0);
for (; (i_25555 <= (b_25537 * 3.0)); (i_25555 = (i_25555 + 1.0))) {
{
double X_25556 = ((num(({ double t48272 = i_25555; add(Value(t48272), ({ const Value t48271[] = {get(world_25527, NM(106), SITE(30495)), Value((1680.0 + e_25552)), Value(i_25555)}; call(G.hash_226, undefined, t48271, uint32_t(3)); })); })) * st4_25532) / 3.0); Value n3_25557 = ({ const Value t48273[] = {get(world_25527, NM(106), SITE(30496)), Value((1683.0 + e_25552)), Value((X_25556 / 26.0))}; call(G.noise_227, undefined, t48273, uint32_t(3)); });
if ((less(n3_25557, Value(0.12), 0) || !f2901(X_25556, K_25520))) {
continue;
}
Value x_25558 = ({ const Value t48274[] = {Value(X_25556), Value(z_25553)}; call(PX_25525, undefined, t48274, uint32_t(2)); }); Value y_25559 = ({ const Value t48275[] = {f2900(Value(X_25556), K_25520, world_25527), Value(z_25553)}; call(PY_25526, undefined, t48275, uint32_t(2)); }); double w_25560 = ((0.3 + (0.3 * num(({ const Value t48276[] = {get(world_25527, NM(106), SITE(30497)), Value(1686.0), Value(i_25555), Value(e_25552)}; call(G.hash_226, undefined, t48276, uint32_t(4)); })))) * m22_25554);
(void)({ const Value t48277 = c2_25521; ({ const Value t48278[] = {add(x_25558, Value(w_25560)), y_25559}; invoke(t48277, NM(166), SITE(30498), t48278, uint32_t(2)); }); });
(void)({ const Value t48279 = c2_25521; ({ const Value t48280[] = {x_25558, y_25559, Value(w_25560), Value(Jmax(0.7, (w_25560 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU42_2467)}; invoke(t48279, NM(160), SITE(30499), t48280, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t48285 = ({ const Value t48281[] = {({ const Value t48282[] = {({ const Value t48283 = L3_25524; ({ const Value t48284[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t48283, NM(267), SITE(30500), t48284, uint32_t(1)); }); }), get(L3_25524, NM(78), SITE(30501)), Value(0.15)}; call(mixc16_25523, undefined, t48282, uint32_t(3)); })}; call(css12_25522, undefined, t48281, uint32_t(1)); }); set(c2_25521, NM(25), t48285, SITE(30502)); t48285; });
(void)({ const Value t48286 = c2_25521; invoke(t48286, NM(161), SITE(30503), nullptr, uint32_t(0)); });
return undefined;
}
// function 88977
Value w3052(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_26850 = c.fn->held_()[0];  Value B12_26852 = c[0]; 
return ({ const Value t51236 = G.TOWER2_2700; const Value t51237 = element(t51236, get(D9_26850, NM(56), SITE(32248))); ({ const Value t51238[] = {B12_26852, get(D9_26850, NM(4), SITE(32249)), get(D9_26850, NM(182), SITE(32250)), get(D9_26850, NM(1599), SITE(32251))}; call(t51237, t51236, t51238, uint32_t(4)); }); });
}
// function 89642
Value w3137(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1];   
return f3148(K_27292, Q2_27293, 48.0, 1.0, 4.2, 74.0);
}
// hi 94500
Value f3385(double X_29197, Value dx_29174, Value i0_29171, Value N8_29172, Value Y_29176) { Globals& G = *now_; 
Value u_29198 = ({ const Value t56639[] = {Value(((X_29197 / num(dx_29174)) - num(i0_29171))), Value(0.0), Value((num(N8_29172) - 1.001))}; call(G.clamp4_222, undefined, t56639, uint32_t(3)); }); double j_29199 = double(i32(num(u_29198)) | i32(0.0));
return ({ const Value t56640[] = {element(Y_29176, j_29199), element(Y_29176, (j_29199 + 1.0)), Value((num(u_29198) - j_29199))}; call(G.mix3_223, undefined, t56640, uint32_t(3)); });
}
// function 95384
Value w3472(const Call& c) { (void)c;     Value v_29888 = c[0]; 
return Value((num(v_29888) * 0.68));
}
// greenboard 95683
Value f3507(Value K_30074, Value P14_30075, double a2_30076, double b_30077, double w_30078, double h4_30079, double X_30080, Value two7_30081) { Globals& G = *now_; if (missing(two7_30081)) two7_30081 = Value(false); 
Value f3_30082 = ({ const Value t58625[] = {K_30074}; call(G.near6_2238, undefined, t58625, uint32_t(1)); }); Value q2_30083 = ({ const Value t58626[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_30082, undefined, t58626, uint32_t(1)); }); double k_30084 = std::fabs(Jround((X_30080 / 119.0))); Value ink_30085 = ({ const Value t58627 = K_30074; ({ const Value t58628[] = {({ const Value t58629 = K_30074; ({ const Value t58630[] = {({ const Value t58631 = get(K_30074, NM(171), SITE(36552)); ({ const Value t58632[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t58631, NM(267), SITE(36553), t58632, uint32_t(1)); }); }), G.WHITE23_2945, Value((0.5 * num(({ const Value t58633[] = {K_30074}; call(G.eve3_2965, undefined, t58633, uint32_t(1)); }))))}; invoke(t58629, NM(234), SITE(36554), t58630, uint32_t(3)); }); }), Value(0.97)}; invoke(t58627, NM(233), SITE(36555), t58628, uint32_t(2)); }); });
(void)({ const Value t58634 = P14_30075; ({ const Value t58635[] = {Value(a2_30076), Value(b_30077), Value(w_30078), Value(h4_30079), q2_30083}; invoke(t58634, NM(82), SITE(36556), t58635, uint32_t(5)); }); });
(void)({ const Value t58636 = P14_30075; ({ const Value t58637[] = {listed({listed({listed({Value((a2_30076 + 0.12)), Value((b_30077 + 0.12))}), listed({Value(((a2_30076 + w_30078) - 0.12)), Value((b_30077 + 0.12))}), listed({Value(((a2_30076 + w_30078) - 0.12)), Value(((b_30077 + h4_30079) - 0.12))}), listed({Value((a2_30076 + 0.12)), Value(((b_30077 + h4_30079) - 0.12))}), listed({Value((a2_30076 + 0.12)), Value((b_30077 + 0.12))})})}), ink_30085, Value(Jmax(0.8, (0.05 * num(get(P14_30075, NM(235), SITE(36557))))))}; invoke(t58636, NM(246), SITE(36558), t58637, uint32_t(3)); }); });
Value n3_30086 = element(G.EXITS_3052, Jmod(k_30084, 12.0));
(void)({ const Value t58638 = P14_30075; ({ const Value t58639[] = {n3_30086, Value((a2_30076 + (w_30078 * 0.56))), Value((b_30077 + (h4_30079 * (truthy(two7_30081) ? 0.56 : 0.42)))), Value(Jmin((h4_30079 * 0.4), ((w_30078 * 0.62) / num(lengthOf(n3_30086, SITE(36559)))))), ink_30085}; invoke(t58638, NM(37), SITE(36560), t58639, uint32_t(5)); }); });
if (truthy(two7_30081)) {
(void)({ const Value t58640 = P14_30075; ({ const Value t58641[] = {element(G.EXITS_3052, Jmod((k_30084 + 5.0), 12.0)), Value((a2_30076 + (w_30078 * 0.56))), Value((b_30077 + (h4_30079 * 0.14))), Value(Jmin((h4_30079 * 0.3), ((w_30078 * 0.5) / 3.0))), ink_30085}; invoke(t58640, NM(37), SITE(36561), t58641, uint32_t(5)); }); });
}
(void)({ const Value t58642 = P14_30075; ({ const Value t58643[] = {Value((a2_30076 + 0.3)), Value((b_30077 + (h4_30079 * 0.62))), Value((w_30078 * 0.16)), Value((h4_30079 * 0.24)), ({ const Value t58644 = K_30074; ({ const Value t58645[] = {({ const Value t58646 = get(K_30074, NM(171), SITE(36562)); ({ const Value t58647[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t58646, NM(267), SITE(36563), t58647, uint32_t(1)); }); })}; invoke(t58644, NM(233), SITE(36564), t58645, uint32_t(1)); }); })}; invoke(t58642, NM(82), SITE(36565), t58643, uint32_t(5)); }); });
(void)({ const Value t58648 = P14_30075; ({ const Value t58649[] = {Value(toStr(Value((Jmod(k_30084, 28.0) + 1.0)))), Value(((a2_30076 + 0.3) + (w_30078 * 0.08))), Value((b_30077 + (h4_30079 * 0.66))), Value((h4_30079 * 0.18)), ({ const Value t58650 = K_30074; ({ const Value t58651[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t58650, NM(233), SITE(36566), t58651, uint32_t(1)); }); })}; invoke(t58648, NM(37), SITE(36567), t58649, uint32_t(5)); }); });
(void)({ const Value t58652 = P14_30075; ({ const Value t58653[] = {listed({listed({Value((a2_30076 + (w_30078 * 0.1))), Value((b_30077 + (h4_30079 * 0.14)))}), listed({Value((a2_30076 + (w_30078 * 0.1))), Value((b_30077 + (h4_30079 * 0.34)))}), listed({Value((a2_30076 + (w_30078 * 0.06))), Value((b_30077 + (h4_30079 * 0.34)))}), listed({Value((a2_30076 + (w_30078 * 0.12))), Value((b_30077 + (h4_30079 * 0.5)))}), listed({Value((a2_30076 + (w_30078 * 0.18))), Value((b_30077 + (h4_30079 * 0.34)))}), listed({Value((a2_30076 + (w_30078 * 0.14))), Value((b_30077 + (h4_30079 * 0.34)))}), listed({Value((a2_30076 + (w_30078 * 0.14))), Value((b_30077 + (h4_30079 * 0.14)))})}), ink_30085, Value(false)}; invoke(t58652, NM(245), SITE(36568), t58653, uint32_t(3)); }); });
return undefined;
}
// free4 95884
Value f3522(double p_30232, Value q2_30233, Value K_30213) { Globals& G = *now_; 
return ({ const Value t59082 = ({ const Value t59079 = ({ const Value t59072 = listed({TX(1911), TX(314), TX(2207), TX(2208), TX(2209), TX(1906)}); ({ const Value t59073[] = {({ Value t59075; t59075 = ({ const Value t59077 = ({ const Value t59076[] = {K_30213, Value(p_30232)}; call(G.lookAt2_3022, undefined, t59076, uint32_t(2)); }); if (t59077.none()) goto L59074; get(t59077, NM(91), SITE(36788)); }); L59074: t59075; })}; invoke(t59072, NM(277), SITE(36789), t59073, uint32_t(1)); }); }); !truthy(t59079) ? t59079 : ({ const Value t59078[] = {K_30213, q2_30233}; call(G.lookAt2_3022, undefined, t59078, uint32_t(2)); }); }); !truthy(t59082) ? t59082 : Value(!truthy(({ const Value t59080 = get(K_30213, NM(197), SITE(36790)); ({ const Value t59081[] = {Value(function(w3523, "", 1, {Value(p_30232), q2_30233}, 2))}; invoke(t59080, NM(55), SITE(36791), t59081, uint32_t(1)); }); }))); });
}
// r 96179
Value f3556(double n3_30429, double s2_30414) { Globals& G = *now_; 
return ({ const Value t59507[] = {Value(s2_30414), Value(n3_30429), Value(61.0)}; call(G.hash_226, undefined, t59507, uint32_t(3)); });
}
// strip5 101351
Value f3702(Value o0_31666, double h0_31667, Value o1_31668, double h1_31669, Value c2_31670, double k_31671, Value L3_31634, Value p_31663, Value q2_31664, Value out10_31635) { if (missing(k_31671)) k_31671 = 3.0; 
return ({ const Value t62453 = L3_31634; ({ const Value t62454[] = {f3698(p_31663, ({ const Value t62455[] = {p_31663}; call(o0_31666, undefined, t62455, uint32_t(1)); }), h0_31667, out10_31635), f3698(q2_31664, ({ const Value t62456[] = {q2_31664}; call(o0_31666, undefined, t62456, uint32_t(1)); }), h0_31667, out10_31635), f3698(q2_31664, ({ const Value t62457[] = {q2_31664}; call(o1_31668, undefined, t62457, uint32_t(1)); }), h1_31669, out10_31635), f3698(p_31663, ({ const Value t62458[] = {p_31663}; call(o1_31668, undefined, t62458, uint32_t(1)); }), h1_31669, out10_31635), c2_31670, Value(k_31671)}; invoke(t62453, NM(1626), SITE(38457), t62454, uint32_t(6)); }); });
}
// slab2 101910
Value f3726(double x02_31841, Value x12_31842, double y_31843, double h4_31844, Value col_31845, double e0_31846, double e1_31847, Value at14_31752, Value sc_31739, Value L3_31740) { Globals& G = *now_; if (missing(e0_31846)) e0_31846 = (-0.75); if (missing(e1_31847)) e1_31847 = 0.35; 
(void)({ Value t62731 = ({ const Value t62727[] = {Value(x02_31841), Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62727, uint32_t(3)); }); Value t62732 = ({ const Value t62728[] = {x12_31842, Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62728, uint32_t(3)); }); Value t62733 = ({ const Value t62729[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62729, uint32_t(3)); }); f3720(t62731, t62732, t62733, ({ const Value t62730[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62730, uint32_t(3)); }), col_31845, L3_31740); });
(void)({ Value t62741 = ({ const Value t62734[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62734, uint32_t(3)); }); Value t62742 = ({ const Value t62735[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62735, uint32_t(3)); }); Value t62743 = ({ const Value t62736[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e1_31847)}; call(at14_31752, undefined, t62736, uint32_t(3)); }); Value t62744 = ({ const Value t62737[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e1_31847)}; call(at14_31752, undefined, t62737, uint32_t(3)); }); f3720(t62741, t62742, t62743, t62744, ({ const Value t62738 = sc_31739; ({ const Value t62739[] = {({ const Value t62740[] = {col_31845, Value(1.06)}; call(G.dim3_3256, undefined, t62740, uint32_t(2)); })}; invoke(t62738, NM(281), SITE(38576), t62739, uint32_t(1)); }); }), L3_31740); });
(void)({ Value t62750 = ({ const Value t62745[] = {Value(x02_31841), Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62745, uint32_t(3)); }); Value t62751 = ({ const Value t62746[] = {x12_31842, Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62746, uint32_t(3)); }); Value t62752 = ({ const Value t62747[] = {x12_31842, Value(y_31843), Value(e1_31847)}; call(at14_31752, undefined, t62747, uint32_t(3)); }); Value t62753 = ({ const Value t62748[] = {Value(x02_31841), Value(y_31843), Value(e1_31847)}; call(at14_31752, undefined, t62748, uint32_t(3)); }); f3720(t62750, t62751, t62752, t62753, ({ const Value t62749[] = {col_31845, Value(0.55)}; call(G.dim3_3256, undefined, t62749, uint32_t(2)); }), L3_31740); });
(void)({ Value t62759 = ({ const Value t62754[] = {Value(x02_31841), Value(y_31843), Value(e1_31847)}; call(at14_31752, undefined, t62754, uint32_t(3)); }); Value t62760 = ({ const Value t62755[] = {Value(x02_31841), Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62755, uint32_t(3)); }); Value t62761 = ({ const Value t62756[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62756, uint32_t(3)); }); Value t62762 = ({ const Value t62757[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e1_31847)}; call(at14_31752, undefined, t62757, uint32_t(3)); }); f3720(t62759, t62760, t62761, t62762, ({ const Value t62758[] = {col_31845, Value(0.82)}; call(G.dim3_3256, undefined, t62758, uint32_t(2)); }), L3_31740); });
(void)({ Value t62768 = ({ const Value t62763[] = {x12_31842, Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62763, uint32_t(3)); }); Value t62769 = ({ const Value t62764[] = {x12_31842, Value(y_31843), Value(e1_31847)}; call(at14_31752, undefined, t62764, uint32_t(3)); }); Value t62770 = ({ const Value t62765[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e1_31847)}; call(at14_31752, undefined, t62765, uint32_t(3)); }); Value t62771 = ({ const Value t62766[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62766, uint32_t(3)); }); f3720(t62768, t62769, t62770, t62771, ({ const Value t62767[] = {col_31845, Value(0.74)}; call(G.dim3_3256, undefined, t62767, uint32_t(2)); }), L3_31740); });
return undefined;
}
// away3 102438
bool f3799(double X_32449, Value gone2_32447, double G16_32428) { 
return (std::fabs((X_32449 - num(gone2_32447))) < (G16_32428 * 1.2));
}
// blob3 102506
Value f3807(double x_32513, double y_32514, double rx_32515, double ry_32516, Value col_32517, Value L3_32482) { 
return ({ const Value t63732 = L3_32482; ({ const Value t63733[] = {listed({Value(1.0), listed({Value(x_32513), Value(y_32514), Value(rx_32515), Value(ry_32516)}), Value(0.0), col_32517})}; invoke(t63732, NM(2), SITE(39108), t63733, uint32_t(1)); }); });
}
// layout2 104650
Value f3824(Value site_32647, Value n3_32648, Value s2_32649, Value finish2_32650, double three_32651) { Globals& G = *now_; if (missing(three_32651)) three_32651 = 0.0; 
Value K_32652 = ({ const Value t63923[] = {n3_32648, s2_32649, site_32647}; construct(G.Kit_3316, t63923, uint32_t(3)); });
(void)({ const double t63924 = three_32651; set(K_32652, NM(1701), Value(t63924), SITE(39218)); t63924; });
Value X_32653 = get(K_32652, NM(83), SITE(39219)); double near13_32654 = (less(X_32653, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t63925[] = {Value((num(X_32653) / Jmax(230.0, (num(finish2_32650) * 0.7))))}; call(G.clamp4_222, undefined, t63925, uint32_t(1)); })), 0.8))));
(void)({ const Value t63926 = finish2_32650; set(K_32652, NM(283), t63926, SITE(39220)); t63926; });
if (less(n3_32648, Value((-2.0)), 0)) {
return K_32652;
}
if (truthy(get(site_32647, NM(1702), SITE(39221)))) {
{
if (less(X_32653, add(finish2_32650, Value(40.0)), 0)) {
(void)({ const Value t63927 = site_32647; ({ const Value t63928[] = {K_32652, X_32653, ({ const Value t63929[] = {Value(near13_32654)}; call(G.clamp4_222, undefined, t63929, uint32_t(1)); }), s2_32649}; invoke(t63927, NM(449), SITE(39222), t63928, uint32_t(4)); }); });
}
return K_32652;
}
}
if (less(X_32653, add(finish2_32650, Value((truthy(get(site_32647, NM(249), SITE(39223))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t63930 = K_32652; ({ const Value t63931[] = {add(X_32653, Value(12.0)), Value(0.0)}; invoke(t63930, NM(53), SITE(39224), t63931, uint32_t(2)); }); });
Value up6_32655 = ({ const Value t63932 = site_32647; ({ const Value t63933[] = {X_32653}; invoke(t63932, NM(635), SITE(39225), t63933, uint32_t(1)); }); });
(void)({ const bool t63934 = equal(up6_32655, TX(2405)); set(K_32652, NM(371), Value(t63934), SITE(39226)); t63934; });
(void)({ const Value t63935 = G.FENCE_3319; const Value t63936 = element(t63935, up6_32655); ({ const Value t63937[] = {K_32652, Value((num(X_32653) - 4.0)), add(X_32653, Value(30.0))}; call(t63936, t63935, t63937, uint32_t(3)); }); });
(void)({ const Value t63938 = K_32652; ({ const Value t63939[] = {X_32653, Value(1.0)}; invoke(t63938, NM(53), SITE(39227), t63939, uint32_t(2)); }); });
if ((less(X_32653, Value((truthy(get(site_32647, NM(249), SITE(39228))) ? (-90.0) : (-40.0))), 1) && less(X_32653, add(finish2_32650, Value((truthy(get(site_32647, NM(249), SITE(39229))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t63940 = site_32647; ({ const Value t63941[] = {K_32652, X_32653, ({ const Value t63942[] = {Value((near13_32654 * (less(X_32653, add(finish2_32650, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_222, undefined, t63942, uint32_t(1)); }), s2_32649}; invoke(t63940, NM(449), SITE(39230), t63941, uint32_t(4)); }); });
}
}
}
return K_32652;
}
// x 104822
double f3851(double k_32836) { 
return ((0.13 * std::sin((k_32836 * 1.7))) - 0.05);
}
// near13 105194
Value f3897(Value s2_33125, Value sc_33106, Value out10_33110) { 
Value p_33126 = ({ const Value t64659 = sc_33106; ({ const Value t64660[] = {s2_33125, out10_33110}; invoke(t64659, NM(173), SITE(39470), t64660, uint32_t(2)); }); });
return get(p_33126, NM(1678), SITE(39471));
}
// function 107090
Value w3927(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0];  Value s2_33437 = c[0]; 
return Value((((!truthy(get(s2_33437, NM(573), SITE(40004))) && ({ Value t65358 = ({ const Value t65357[] = {get(s2_33437, NM(222), SITE(40005)), get(s2_33437, NM(223), SITE(40006)), get(q2_33430, NM(222), SITE(40007)), get(q2_33430, NM(223), SITE(40008))}; call(G.cross3_3413, undefined, t65357, uint32_t(4)); }); less(t65358, Value((0.3 * num(get(q2_33430, NM(4), SITE(40009))))), 1); })) && ({ Value t65359 = get(s2_33437, NM(224), SITE(40010)); less(t65359, Value((num(get(q2_33430, NM(224), SITE(40011))) - 0.3)), 0); })) && ({ Value t65360 = get(s2_33437, NM(225), SITE(40012)); less(t65360, Value((num(get(q2_33430, NM(224), SITE(40013))) - 0.5)), 1); })));
}
// deep4 107841
double f4044(Value p_34007, Value q2_34008) { 
return ({ double t66370 = f4043(p_34007, q2_34008); (t66370 + ({ double t66368 = (-f4043(p_34007, q2_34008)); double t66369 = ({ Value t66365 = f4042(p_34007, (num(({ Value t66364 = element(get(q2_34008, NM(7), SITE(40981)), 1.0); add(t66364, element(get(q2_34008, NM(7), SITE(40982)), 3.0)); })) / 2.0), q2_34008); (num(t66365) - num(f4040(q2_34008))); }); Jmax(Jmax(t66368, t66369), ({ Value t66367 = f4042(q2_34008, (num(({ Value t66366 = element(get(p_34007, NM(7), SITE(40983)), 1.0); add(t66366, element(get(p_34007, NM(7), SITE(40984)), 3.0)); })) / 2.0), p_34007); (num(t66367) - num(f4040(p_34007))); })); })); });
}
// island 108285
Value f4103(Value f3_34390, Value at14_34391, Value t_34392, Value V3_34393) { Globals& G = *now_; 
double n3_34394 = 36.0; double cx_34395 = (num(({ Value t66840 = get(f3_34390, NM(222), SITE(41376)); add(t66840, get(f3_34390, NM(223), SITE(41377))); })) / 2.0); double cb_34396 = (num(({ Value t66841 = get(f3_34390, NM(1716), SITE(41378)); add(t66841, get(f3_34390, NM(1717), SITE(41379))); })) / 2.0); Value soil_34397 = ({ const Value t66842 = get(t_34392, NM(78), SITE(41380)); ({ const Value t66843[] = {Value(function(w4104, "", 2, {t_34392}, 2))}; invoke(t66842, NM(16), SITE(41381), t66843, uint32_t(1)); }); }); Value up6_34398 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_34399 = listed({Value(0.0), Value(0.0)});
Value top2_34401 = f4105(11.0, 0.0, n3_34394, cx_34395, at14_34391, f3_34390, cb_34396); Value foot8_34402 = f4105(14.0, (-1.6), n3_34394, cx_34395, at14_34391, f3_34390, cb_34396); Value m3_34403 = ({ const Value t66844[] = {Value(cx_34395), Value(0.0), Value(cb_34396)}; call(at14_34391, undefined, t66844, uint32_t(3)); });
{ double e_34414 = 0.0;
for (; (e_34414 < n3_34394); (e_34414 = (e_34414 + 1.0))) {
{
double g_34415 = Jmod((e_34414 + 1.0), n3_34394);
for (Walk t66846(listed({m3_34403, element(top2_34401, e_34414), element(top2_34401, g_34415)})); t66846.next();) { Value p_34416 = t66846.now();
(void)({ const Value t66847 = V3_34393; ({ const Value t66848[] = {p_34416, no_34399, get(t_34392, NM(78), SITE(41382)), Value(G.PLAIN4_3431), up6_34398}; invoke(t66847, NM(448), SITE(41383), t66848, uint32_t(5)); }); });
}
for (Walk t66849(listed({element(top2_34401, e_34414), element(foot8_34402, e_34414), element(foot8_34402, g_34415), element(top2_34401, e_34414), element(foot8_34402, g_34415), element(top2_34401, g_34415)})); t66849.next();) { Value p_34417 = t66849.now();
(void)({ const Value t66850 = V3_34393; ({ const Value t66851[] = {p_34417, no_34399, soil_34397, Value(G.PLAIN4_3431), up6_34398}; invoke(t66850, NM(448), SITE(41384), t66851, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// carla 108970
Value w4134(const Call& c) { Globals& G = *now_; (void)c;     Value K_34610 = c[0]; const Value t67291 = c[1]; needObject(t67291); Value X_34611 = get(t67291, NM(83), SITE(41694)); Value d_34612 = get(t67291, NM(217), SITE(41695)); 
(void)({ const Value t67292 = K_34610; ({ const Value t67293[] = {X_34611, d_34612}; invoke(t67292, NM(53), SITE(41696), t67293, uint32_t(2)); }); });

(void)({ Value t67294 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4135(t67294, get(G.C3_3488, NM(131), SITE(41697)), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67296 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4135(t67296, ({ const Value t67295[] = {get(G.C3_3488, NM(131), SITE(41698)), Value(0.9)}; call(G.dim8_3487, undefined, t67295, uint32_t(2)); }), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67298 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4135(t67298, ({ const Value t67297[] = {get(G.C3_3488, NM(131), SITE(41699)), Value(0.9)}; call(G.dim8_3487, undefined, t67297, uint32_t(2)); }), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67299 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4135(t67299, get(G.C3_3488, NM(1741), SITE(41700)), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67300 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4135(t67300, get(G.C3_3488, NM(1741), SITE(41701)), MISSING, K_34610, X_34611, d_34612); });
(void)({ Value t67301 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4135(t67301, get(G.C3_3488, NM(1021), SITE(41702)), 0.01, K_34610, X_34611, d_34612); });
(void)({ Value t67302 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4135(t67302, get(G.C3_3488, NM(130), SITE(41703)), 0.015, K_34610, X_34611, d_34612); });
(void)({ Value t67304 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4135(t67304, ({ const Value t67303[] = {get(G.C3_3488, NM(1021), SITE(41704)), Value(0.84)}; call(G.dim8_3487, undefined, t67303, uint32_t(2)); }), 0.02, K_34610, X_34611, d_34612); });
(void)({ Value t67306 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4135(t67306, ({ const Value t67305[] = {get(G.C3_3488, NM(1021), SITE(41705)), Value(0.9)}; call(G.dim8_3487, undefined, t67305, uint32_t(2)); }), 0.025, K_34610, X_34611, d_34612); });
(void)({ const Value t67307 = K_34610; ({ const Value t67308[] = {add(X_34611, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_34612) - 0.035)), get(G.C3_3488, NM(657), SITE(41706))}; invoke(t67307, NM(231), SITE(41707), t67308, uint32_t(5)); }); });
(void)({ Value t67310 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4135(t67310, ({ const Value t67309[] = {get(G.C3_3488, NM(133), SITE(41708)), Value(0.85)}; call(G.dim8_3487, undefined, t67309, uint32_t(2)); }), 0.01, K_34610, X_34611, d_34612); });
(void)({ const Value t67311 = K_34610; ({ const Value t67312[] = {add(X_34611, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_34612) - 0.012)), get(G.C3_3488, NM(132), SITE(41709))}; invoke(t67311, NM(231), SITE(41710), t67312, uint32_t(5)); }); });
(void)({ const Value t67313 = K_34610; ({ const Value t67314[] = {Value((num(X_34611) - 0.01)), Value(1.63), Value(0.105), Value((num(d_34612) - 0.02)), get(G.C3_3488, NM(133), SITE(41711))}; invoke(t67313, NM(231), SITE(41712), t67314, uint32_t(5)); }); });
(void)({ Value t67315 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4135(t67315, get(G.C3_3488, NM(132), SITE(41713)), 0.03, K_34610, X_34611, d_34612); });
(void)({ Value t67317 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4135(t67317, ({ const Value t67316[] = {get(G.C3_3488, NM(132), SITE(41714)), Value(0.9)}; call(G.dim8_3487, undefined, t67316, uint32_t(2)); }), 0.008, K_34610, X_34611, d_34612); });
return undefined;
}
// function 109496
Value w4177(const Call& c) { (void)c;   const Value f3_34819 = c.fn->held_()[0];  Value i_34824 = c[0]; 
return Value(((num(element(get(f3_34819, NM(128), SITE(42076)), i_34824)) * 0.42) + 46.0));
}
// P14 109908
Value f4231(Value o_35222, Value g_35223, Value w_35220) { 
return listed({({ Value t68579 = element(o_35222, 0.0); add(t68579, Value((num(element(w_35220, 0.0)) * num(g_35223)))); }), element(o_35222, 1.0), ({ Value t68580 = element(o_35222, 2.0); add(t68580, Value((num(element(w_35220, 2.0)) * num(g_35223)))); })});
}
// mean 112785
Value f4336(Value l_35836, Value p_35837, Value least_35838, Value D9_35793) { 
double a2_35839 = 0.0; double b_35840 = 0.0; double g_35841 = 0.0; double w_35842 = 0.0;
for (Walk t69462(l_35836); t69462.next();) { Value i_35843 = t69462.now();
{
double k_35844 = f4334(i_35843, p_35837, least_35838, D9_35793);
(void)(w_35842 = (w_35842 + k_35844));
(void)(a2_35839 = ({ double t69463 = a2_35839; (t69463 + (num(element(D9_35793, i_35843)) * k_35844)); }));
(void)(b_35840 = ({ double t69464 = b_35840; (t69464 + (num(element(D9_35793, add(i_35843, Value(1.0)))) * k_35844)); }));
(void)(g_35841 = ({ double t69465 = g_35841; (t69465 + (num(element(D9_35793, add(i_35843, Value(2.0)))) * k_35844)); }));
}
}
return (({ double t69469 = w_35842; (t69469 > (num(lengthOf(l_35836, SITE(43005))) * 0.4)); }) ? listed({Value(({ double t69466 = a2_35839; (t69466 / w_35842); })), Value(({ double t69467 = b_35840; (t69467 / w_35842); })), Value(({ double t69468 = g_35841; (t69468 / w_35842); }))}) : null);
}
// function 112938
Value w4358(const Call& c) { (void)c;     Value v_35998 = c[0]; 
return v_35998;
}
// top 113818
Value w4540(const Call& c) { (void)c;   const Value Ol_36120 = c.fn->held_()[0]; const double h4_36111 = num(c.fn->held_()[1]); const Value len2_36112 = c.fn->held_()[2];  Value z_37027 = c[0]; 
return (truthy(Ol_36120) ? f4406(z_37027, Ol_36120, len2_36112) : Value(h4_36111));
}
// front 114085
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value low9_37154 = c.fn->held_()[1]; const Value s2_37151 = c.fn->held_()[2]; const Value open11_37155 = c.fn->held_()[3]; const double w_37153 = num(c.fn->held_()[4]); const Value near13_37157 = c.fn->held_()[5];  Value P14_37166 = c[0]; 
(void)({ const Value t71367 = P14_37166; ({ const Value t71368[] = {({ Value t71370 = element(get(q2_37150, NM(126), SITE(44029)), 0.0); add(t71370, ({ const Value t71369 = get(q2_37150, NM(1810), SITE(44030)); truthy(t71369) ? t71369 : Value(0.0); })); }), element(get(q2_37150, NM(126), SITE(44031)), 1.0), Value(({ Value t71372 = element(get(q2_37150, NM(126), SITE(44032)), 2.0); (num(t71372) - num(({ const Value t71371 = get(q2_37150, NM(344), SITE(44033)); truthy(t71371) ? t71371 : Value(0.0); }))); }))}; invoke(t71367, NM(539), SITE(44034), t71368, uint32_t(3)); }); });
(void)({ const Value t71373[] = {P14_37166, Value(({ Value t71374 = element(get(q2_37150, NM(126), SITE(44035)), 0.0); (num(t71374) - (num(element(get(q2_37150, NM(126), SITE(44036)), 2.0)) * 0.3)); })), Value((num(low9_37154) - 5.0))}; call(G.below_3642, undefined, t71373, uint32_t(3)); });
(void)({ const Value t71375 = P14_37166; ({ const Value t71376[] = {({ const Value t71377[] = {s2_37151}; call(G.shell2_3633, undefined, t71377, uint32_t(1)); })}; invoke(t71375, NM(181), SITE(44037), t71376, uint32_t(1)); }); });
Value v_37167 = get(q2_37150, NM(1811), SITE(44038)); Value H6_37168 = get(q2_37150, NM(1279), SITE(44039));
if (truthy(H6_37168)) {
{
Value d2_37172 = ({ const Value t71378[] = {element(H6_37168, 0.0), element(H6_37168, 1.0), Value((num(element(v_37167, 0.0)) - 1.0)), element(H6_37168, 2.0), Value(6.0), ({ const Value t71379 = element(H6_37168, 3.0); truthy(t71379) ? t71379 : Value(0.0); }), Value(0.0)}; call(G.pan2_3630, undefined, t71378, uint32_t(7)); });
(void)({ const Value t71380 = P14_37166; ({ const Value t71381[] = {d2_37172, element(H6_37168, 0.0), element(v_37167, 0.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.25), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t71380, NM(236), SITE(44040), t71381, uint32_t(4)); }); });
(void)({ const Value t71382 = P14_37166; ({ const Value t71383[] = {glue({TX(1643), Value((num(element(H6_37168, 2.0)) - 1.0)), TX(1), Value((num(element(v_37167, 0.0)) - 2.0)), TX(2526), add(element(H6_37168, 2.0), Value(1.0)), TX(1), ({ const Value t71384[] = {({ const Value t71385[] = {element(H6_37168, 0.0), element(v_37167, 0.0), Value(0.6)}; call(G.I_3626, undefined, t71385, uint32_t(3)); })}; call(G.N4_3625, undefined, t71384, uint32_t(1)); }), TX(197), add(element(H6_37168, 1.0), Value(2.0)), TX(1), ({ const Value t71386[] = {({ const Value t71387[] = {element(H6_37168, 0.0), element(v_37167, 0.0), Value(0.4)}; call(G.I_3626, undefined, t71387, uint32_t(3)); })}; call(G.N4_3625, undefined, t71386, uint32_t(1)); }), TX(197), element(H6_37168, 1.0), TX(1), add(element(H6_37168, 0.0), Value(2.0))}), Value(0.5), TX(2505), Value(0.6)}; invoke(t71382, NM(1805), SITE(44041), t71383, uint32_t(4)); }); });
if (!equal(element(H6_37168, 4.0), Value(0.0))) {
(void)({ const Value t71388 = P14_37166; ({ const Value t71389[] = {glue({TX(1643), Value((-num(element(H6_37168, 1.0)))), TX(1), element(H6_37168, 0.0), TX(2528), ({ Value t71391 = element(H6_37168, 0.0); add(t71391, Value((2.0 * num(({ const Value t71390 = element(H6_37168, 3.0); truthy(t71390) ? t71390 : Value(0.0); }))))); }), TX(197), element(H6_37168, 1.0), TX(1), element(H6_37168, 0.0)}), Value(0.5), TX(2505), Value(0.6)}; invoke(t71388, NM(183), SITE(44042), t71389, uint32_t(4)); }); });
}
}
}
bool own8_37169 = equal(({ Value t71393; t71393 = ({ const Value t71394 = get(q2_37150, NM(1812), SITE(44043)); if (t71394.none()) goto L71392; element(t71394, 2.0); }); L71392: t71393; }), TX(1446));
if (own8_37169) {
(void)({ Arr* t71395 = array(2); t71395->push(P14_37166); spread(t71395, get(q2_37150, NM(1812), SITE(44044))); const Value t71395r = call(G.bump2_6676, undefined, t71395->a, uint32_t(t71395->n)); keep(t71395); t71395r; });
}
(void)({ const Value t71396[] = {P14_37166, ({ const Value t71397[] = {s2_37151}; call(G.shell2_3633, undefined, t71397, uint32_t(1)); }), Value(function(w4574, "", 0, {q2_37150, P14_37166}, 2))}; call(G.inside9_3635, undefined, t71396, uint32_t(3)); });
(void)f4551(P14_37166, s2_37151, ({ const Value t71398 = get(q2_37150, NM(135), SITE(44045)); !t71398.none() ? t71398 : Value(1.0); }));
if (truthy(({ const Value t71399 = get(q2_37150, NM(1812), SITE(44046)); !truthy(t71399) ? t71399 : Value(!own8_37169); }))) {
(void)({ Arr* t71400 = array(2); t71400->push(P14_37166); spread(t71400, get(q2_37150, NM(1812), SITE(44047))); const Value t71400r = call(G.bump2_6676, undefined, t71400->a, uint32_t(t71400->n)); keep(t71400); t71400r; });
}
Value d_37170 = ({ Arr* t71401 = array(1); spread(t71401, v_37167); const Value t71401r = call(G.pan2_3630, undefined, t71401->a, uint32_t(t71401->n)); keep(t71401); t71401r; }); double at14_37171 = (({ double t71403 = (-num(({ const Value t71402[] = {P14_37166, q2_37150}; call(G.drv_3640, undefined, t71402, uint32_t(2)); }))); (t71403 * num(element(v_37167, 1.0))); }) * 0.47);
if (truthy(open11_37155)) {
{
(void)({ const Value t71404[] = {P14_37166, ({ const Value t71405[] = {Value((-w_37153)), Value((num(element(v_37167, 0.0)) - 1.0)), Value(w_37153), Value(200.0)}; call(G.bx_3628, undefined, t71405, uint32_t(4)); }), Value(function(w4575, "", 0, {P14_37166, v_37167, q2_37150, Value(at14_37171)}, 2))}; call(G.inside9_3635, undefined, t71404, uint32_t(3)); });
(void)({ const Value t71406 = P14_37166; ({ const Value t71407[] = {d_37170, element(v_37167, 0.0), element(v_37167, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3638, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t71406, NM(236), SITE(44048), t71407, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t71410 = element(v_37167, 0.0); Value t71411 = ({ Value t71409 = element(v_37167, 2.0); add(t71409, ({ const Value t71408 = element(v_37167, 6.0); truthy(t71408) ? t71408 : Value(0.0); })); }); f4553(P14_37166, d_37170, t71410, t71411, get(q2_37150, NM(1808), SITE(44049))); });
(void)({ const Value t71412[] = {P14_37166, d_37170, Value(function(w4576, "", 0, {P14_37166, v_37167, Value(at14_37171)}, 2))}; call(G.inside9_3635, undefined, t71412, uint32_t(3)); });
}
}
if (!truthy(open11_37155)) {
(void)({ const Value t71413 = P14_37166; ({ const Value t71414[] = {({ const Value t71415[] = {Value((-7.0)), Value((num(element(v_37167, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_37167, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3628, undefined, t71415, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t71413, NM(181), SITE(44050), t71414, uint32_t(3)); }); });
}
(void)({ const Value t71416[] = {P14_37166, add(element(v_37167, 0.0), Value(1.4)), element(v_37167, 1.0)}; call(G.wipe2_3645, undefined, t71416, uint32_t(3)); });
(void)({ const Value t71417 = q2_37150; ({ const Value t71418[] = {P14_37166}; invoke(t71417, NM(532), SITE(44051), t71418, uint32_t(1)); }); });
if (!equal(get(q2_37150, NM(1813), SITE(44052)), Value(0.0))) {
(void)({ Arr* t71419 = array(2); t71419->push(P14_37166); spread(t71419, ({ const Value t71427 = get(q2_37150, NM(1813), SITE(44053)); truthy(t71427) ? t71427 : listed({add(({ const Value t71423 = ({ Value t71421; t71421 = ({ const Value t71422 = get(q2_37150, NM(1812), SITE(44054)); if (t71422.none()) goto L71420; element(t71422, 0.0); }); L71420: t71421; }); !t71423.none() ? t71423 : low9_37154; }), Value(8.0)), (equal(({ Value t71425; t71425 = ({ const Value t71426 = get(q2_37150, NM(573), SITE(44055)); if (t71426.none()) goto L71424; element(t71426, 1.0); }); L71424: t71425; }), TX(2529)) ? TX(2529) : TX(1830))}); })); const Value t71419r = call(G.plate4_6677, undefined, t71419->a, uint32_t(t71419->n)); keep(t71419); t71419r; });
}
if (truthy(({ const bool t71428 = !equal(get(q2_37150, NM(1813), SITE(44056)), Value(0.0)); !t71428 ? Value(t71428) : get(q2_37150, NM(291), SITE(44057)); }))) {
(void)({ Arr* t71429 = array(4); t71429->push(P14_37166); spread(t71429, ({ const Value t71430 = get(q2_37150, NM(1813), SITE(44058)); truthy(t71430) ? t71430 : Value(array()); })); t71429->push(Value(0.0)); t71429->push(get(q2_37150, NM(291), SITE(44059))); const Value t71429r = call(G.plate4_6677, undefined, t71429->a, uint32_t(t71429->n)); keep(t71429); t71429r; });
}
if (!equal(get(q2_37150, NM(797), SITE(44060)), Value(0.0))) {
(void)({ Arr* t71431 = array(4); t71431->push(P14_37166); t71431->push(({ const Value t71435 = ({ Value t71433; t71433 = ({ const Value t71434 = get(q2_37150, NM(797), SITE(44061)); if (t71434.none()) goto L71432; element(t71434, 1.0); }); L71432: t71433; }); !t71435.none() ? t71435 : Value((w_37153 - 5.0)); })); t71431->push(near13_37157); spread(t71431, (truthy(get(q2_37150, NM(797), SITE(44065))) ? listed({add(element(get(q2_37150, NM(797), SITE(44062)), 0.0), Value(4.0)), element(get(q2_37150, NM(797), SITE(44063)), 2.0), ({ const Value t71436 = element(get(q2_37150, NM(797), SITE(44064)), 3.0); truthy(t71436) ? t71436 : TX(1446); })}) : listed({Value(17.0), Value(12.0), TX(1446)}))); const Value t71431r = call(G.ears2_3644, undefined, t71431->a, uint32_t(t71431->n)); keep(t71431); t71431r; });
}
(void)({ const Value t71437 = P14_37166; ({ const Value t71438[] = {({ const Value t71439[] = {s2_37151}; call(G.shell2_3633, undefined, t71439, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t71437, NM(183), SITE(44066), t71438, uint32_t(4)); }); });
(void)({ Value t71441; t71441 = ({ const Value t71442 = q2_37150; const Value t71443 = get(t71442, NM(479), SITE(44067)); if (t71443.none()) goto L71440; ({ const Value t71444[] = {P14_37166, Value(0.0)}; call(t71443, t71442, t71444, uint32_t(2)); }); }); L71440: t71441; });
return undefined;
}
// o 131223
Value f4628(double R3_37461, Value c2_37462, Value P14_37446) { 
return ({ const Value t72449 = P14_37446; ({ const Value t72450[] = {glue({TX(1643), Value((30.0 - R3_37461)), TX(2594), Value(R3_37461), TX(1), Value(R3_37461), TX(2595), Value((30.0 + R3_37461)), TX(2594), Value(R3_37461), TX(1), Value(R3_37461), TX(2595), Value((30.0 - R3_37461)), TX(2596)}), c2_37462}; invoke(t72449, NM(181), SITE(44492), t72450, uint32_t(2)); }); });
}
// function 131820
Value w4646(const Call& c) { (void)c;   const Value top2_37528 = c.fn->held_()[0]; const Value c2_37546 = c.fn->held_()[1];  Value i_37547 = c[0]; 
return (less(i_37547, lengthOf(top2_37528, SITE(44568)), 0) ? c2_37546 : lengthOf(top2_37528, SITE(44567)));
}
// function 133775
Value w4676(const Call& c) { (void)c;   const Value T4_37690 = c.fn->held_()[0];  Value n3_37711 = c[0]; Value i_37712 = c[1]; 
return add(n3_37711, Value(((num(element(get(T4_37690, NM(257), SITE(44799)), i_37712)) - num(n3_37711)) * 0.38)));
}
// function 142486
Value w4765(const Call& c) { (void)c;   const double top2_38343 = num(c.fn->held_()[0]);  Value own8_38356 = c[0]; 
return Value(function(w4766, "", 2, {own8_38356, Value(top2_38343)}, 2));
}
// function 142486
Value w4767(const Call& c) { Globals& G = *now_; (void)c;   const double top2_38343 = num(c.fn->held_()[0]); const Value G16_38334 = c.fn->held_()[1];  Value p2_38359 = c[0]; Value w_38360 = c[1]; 
return Value(({ double t74218 = (num(w_38360) * top2_38343); (t74218 * (1.0 + ({ double t74217 = (num(get(G16_38334, NM(642), SITE(45698))) - 1.0); (t74217 * num(({ const Value t74216[] = {Value(((num(p2_38359) - num(get(G16_38334, NM(1860), SITE(45699)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t74216, uint32_t(3)); }))); }))); }));
}
// function 145973
Value w4789(const Call& c) { (void)c;   Box* n3_38481 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_38484 = c[0]; 
return Value((((((num(n3_38481->v) - num(g2_38484)) == 0.0) || ((num(n3_38481->v) - num(g2_38484)) == 3.0)) || ((num(n3_38481->v) - num(g2_38484)) == 4.0)) || ((num(n3_38481->v) - num(g2_38484)) > 5.0)));
}
// much2 145979
Value f4790(Value k_38489, Value said_38468) { 
return lengthOf(({ const Value t74426 = said_38468; ({ const Value t74427[] = {Value(function(w4791, "", 1, {k_38489}, 2))}; invoke(t74426, NM(52), SITE(45796), t74427, uint32_t(1)); }); }), SITE(45797));
}
// luck 151393
Value f4827(Value n3_38715, Box* die2_38583, Value s2_38709, Value now4_38710) { 
return ({ const Value t74833[] = {({ const Value t74834 = get(s2_38709, NM(106), SITE(46258)); truthy(t74834) ? t74834 : Value(1.0); }), now4_38710, n3_38715}; call(die2_38583->v, undefined, t74833, uint32_t(3)); });
}
// function 151141
Value w4882(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38861 = c.fn->held_()[0]; const Value s2_38859 = c.fn->held_()[1];  Value k2_38863 = c[0]; 
return Value(((({ Value t75176 = get(element(G.KITS_92, k2_38863), NM(6), SITE(46624)); equal(t75176, get(c2_38861, NM(110), SITE(46625))); }) && !truthy(element(f4861(s2_38859), k2_38863))) && f4862(s2_38859, k2_38863)));
}
// weekStart 153449
Value f5040(Value s2_39385) { Globals& G = *now_; 
(void)({ const Value t76682 = G.TALE_4871; ({ const Value t76683[] = {s2_39385}; invoke(t76682, NM(1901), SITE(47937), t76683, uint32_t(1)); }); });
(void)({ const double t76684 = G.EVENINGS_4599; set(s2_39385, NM(1958), Value(t76684), SITE(47938)); t76684; });
(void)({ const double t76685 = 0.0; set(s2_39385, NM(2024), Value(t76685), SITE(47939)); t76685; });
(void)({ const bool t76687 = ({ const bool t76686 = false; set(s2_39385, NM(2026), Value(t76686), SITE(47940)); t76686; }); set(s2_39385, NM(2025), Value(t76687), SITE(47941)); t76687; });
Value now4_39386 = ({ const Value t76688[] = {s2_39385}; call(G.stamp2_4718, undefined, t76688, uint32_t(1)); }); Value t_39387 = ({ const Value t76689[] = {s2_39385}; call(G.tier_4774, undefined, t76689, uint32_t(1)); });
for (Walk t76690(get(s2_39385, NM(1391), SITE(47942))); t76690.next();) { Value c2_39391 = t76690.now();
if (truthy(({ const Value t76691 = get(c2_39391, NM(924), SITE(47943)); !truthy(t76691) ? t76691 : Value(less(get(c2_39391, NM(924), SITE(47944)), now4_39386, 2)); }))) {
{
(void)({ const double t76692 = 0.0; set(c2_39391, NM(924), Value(t76692), SITE(47945)); t76692; });
(void)eraseName(c2_39391, NM(2084));
if (truthy(get(c2_39391, NM(1879), SITE(47946)))) {
{
(void)({ const Value t76693[] = {s2_39385, get(c2_39391, NM(1879), SITE(47947))}; call(G.note_4681, undefined, t76693, uint32_t(2)); });
(void)({ const Value t76694 = null; set(c2_39391, NM(1879), t76694, SITE(47948)); t76694; });
}
}
}
}
}
(void)({ const Value t76697 = ({ const Value t76695 = get(s2_39385, NM(1730), SITE(47949)); ({ const Value t76696[] = {Value(function(w5041, "", 1, {now4_39386}, 2))}; invoke(t76695, NM(52), SITE(47950), t76696, uint32_t(1)); }); }); set(s2_39385, NM(1730), t76697, SITE(47951)); t76697; });
Value can5_39388 = ({ const Value t76702 = ({ const Value t76700 = ({ const Value t76698 = global(NM(50), SITE(47952)); ({ const Value t76699[] = {G.CARS4_4615}; invoke(t76698, NM(442), SITE(47953), t76699, uint32_t(1)); }); }); ({ const Value t76701[] = {Value(function(w5042, "", 1, {t_39387}, 2))}; invoke(t76700, NM(52), SITE(47954), t76701, uint32_t(1)); }); }); ({ const Value t76703[] = {global(NM(1043), SITE(47955))}; invoke(t76702, NM(16), SITE(47956), t76703, uint32_t(1)); }); });
double guard2_39389 = 0.0;
while ((less(lengthOf(get(s2_39385, NM(1730), SITE(47957)), SITE(47958)), Value(5.0), 0) && (({ const double t76704 = guard2_39389; guard2_39389 = (t76704 + 1.0); t76704; }) < 20.0))) {
{
Box* i_39394 = box(({ const Value t76705[] = {s2_39385, can5_39388}; call(G.pick4_4609, undefined, t76705, uint32_t(2)); }));
if (truthy(({ const Value t76706[] = {s2_39385, Value(0.45)}; call(G.hit_4611, undefined, t76706, uint32_t(2)); }))) {
(void)(i_39394->v = ({ const Value t76707[] = {s2_39385, ({ const Value t76708 = can5_39388; ({ const Value t76709[] = {Value(function(w5043, "", 1, {t_39387}, 2))}; invoke(t76708, NM(52), SITE(47959), t76709, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76707, uint32_t(2)); }));
}
if (({ Value t76712 = lengthOf(({ const Value t76710 = get(s2_39385, NM(1730), SITE(47960)); ({ const Value t76711[] = {Value(function(w5044, "", 1, {Value(reinterpret_cast<uint64_t>(i_39394), 0)}, 2))}; invoke(t76710, NM(52), SITE(47961), t76711, uint32_t(1)); }); }), SITE(47962)); less(t76712, Value((1.0 + double((guard2_39389 > 12.0)))), 0); })) {
(void)({ const Value t76713 = get(s2_39385, NM(1730), SITE(47963)); ({ const Value t76714[] = {f5031(s2_39385, i_39394->v, undefined)}; invoke(t76713, NM(2), SITE(47964), t76714, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t76715 = get(s2_39385, NM(1730), SITE(47965)); ({ const Value t76716[] = {Value(function(w5045, "", 1, {s2_39385}, 2))}; invoke(t76715, NM(55), SITE(47966), t76716, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_39385, NM(1391), SITE(47967)), SITE(47968))))) {
(void)({ Value t76719 = get(s2_39385, NM(1730), SITE(47969)); ({ const Value t76718 = f5031(s2_39385, ({ const Value t76717[] = {s2_39385, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4609, undefined, t76717, uint32_t(2)); }), Value(0.7)); put(t76719, Value(0.0), t76718); t76718; }); });
}
(void)({ const Value t76733 = ({ const Value t76731 = ({ const Value t76729 = ({ const Value t76727 = ({ const Value t76720[] = {s2_39385, ({ const Value t76725 = ({ const Value t76723 = ({ const Value t76721 = global(NM(50), SITE(47970)); ({ const Value t76722[] = {G.CARS4_4615}; invoke(t76721, NM(442), SITE(47971), t76722, uint32_t(1)); }); }); ({ const Value t76724[] = {global(NM(1043), SITE(47972))}; invoke(t76723, NM(16), SITE(47973), t76724, uint32_t(1)); }); }); ({ const Value t76726[] = {Value(function(w5046, "", 1, {t_39387, s2_39385}, 2))}; invoke(t76725, NM(52), SITE(47974), t76726, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t76720, uint32_t(2)); }); ({ const Value t76728[] = {Value(0.0), Value(3.0)}; invoke(t76727, NM(211), SITE(47975), t76728, uint32_t(2)); }); }); ({ const Value t76730[] = {Value(function(w5047, "", 2, {}, 2))}; invoke(t76729, NM(67), SITE(47976), t76730, uint32_t(1)); }); }); ({ const Value t76732[] = {Value(function(w5048, "", 1, {}, 2))}; invoke(t76731, NM(16), SITE(47977), t76732, uint32_t(1)); }); }); set(s2_39385, NM(2032), t76733, SITE(47978)); t76733; });
if ((!truthy(lengthOf(get(s2_39385, NM(1391), SITE(47979)), SITE(47980))) && !truthy(({ const Value t76734 = get(s2_39385, NM(2032), SITE(47981)); ({ const Value t76735[] = {Value(function(w5049, "", 1, {}, 2))}; invoke(t76734, NM(55), SITE(47982), t76735, uint32_t(1)); }); })))) {
(void)({ const Value t76736 = get(s2_39385, NM(2032), SITE(47983)); ({ const Value t76737[] = {made(SHAPE(778), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t76736, NM(974), SITE(47984), t76737, uint32_t(1)); }); });
}
{
Value l_39403 = ({ const Value t76738 = G.lands2_4775; ({ const Value t76739[] = {Value(function(w5050, "", 1, {}, 2))}; invoke(t76738, NM(52), SITE(47985), t76739, uint32_t(1)); }); });
Value to_39404 = ({ const Value t76740 = G.TALE_4871; ({ const Value t76741[] = {s2_39385, Value((less(get(s2_39385, NM(1901), SITE(47986)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t76740, NM(1448), SITE(47987), t76741, uint32_t(2)); }); });
(void)({ const Value t76748 = (truthy(({ const Value t76747 = to_39404; !truthy(t76747) ? t76747 : ({ const Value t76745 = G.lands2_4775; ({ const Value t76746[] = {(equal(to_39404, TX(182)) ? TX(70) : to_39404)}; invoke(t76745, NM(277), SITE(47991), t76746, uint32_t(1)); }); }); })) ? to_39404 : ({ const Value t76744 = element(l_39403, ({ double t76743 = ({ double t76742 = (num(get(s2_39385, NM(395), SITE(47988))) * 2.0); (t76742 + (less(get(s2_39385, NM(1901), SITE(47989)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t76743, num(lengthOf(l_39403, SITE(47990)))); })); truthy(t76744) ? t76744 : TX(35); })); set(s2_39385, NM(1448), t76748, SITE(47992)); t76748; });
}
if (!(equal(get(s2_39385, NM(395), SITE(47993)), Value(1.0)) && equal(get(s2_39385, NM(1901), SITE(47994)), Value(1.0)))) {
(void)({ const Value t76750 = ({ const Value t76749[] = {s2_39385}; call(G.jobsNow_4763, undefined, t76749, uint32_t(1)); }); set(s2_39385, NM(412), t76750, SITE(47995)); t76750; });
}
(void)({ const Value t76751 = f5052(s2_39385); set(s2_39385, NM(1935), t76751, SITE(47996)); t76751; });
(void)({ const Value t76752 = f5055(s2_39385); set(s2_39385, NM(2033), t76752, SITE(47997)); t76752; });
if (truthy(({ const bool t76755 = (((!truthy(lengthOf(get(s2_39385, NM(1927), SITE(47998)), SITE(47999))) && less(lengthOf(get(s2_39385, NM(1928), SITE(48000)), SITE(48001)), Value(2.0), 0)) && less(get(s2_39385, NM(2034), SITE(48002)), now4_39386, 2)) && ({ Value t76753 = get(s2_39385, NM(1901), SITE(48003)); less(t76753, Value((G.LAST_RACE_4661 - 3.0)), 0); })); !t76755 ? Value(t76755) : ({ const Value t76754[] = {s2_39385, Value((0.1 + (num(get(s2_39385, NM(64), SITE(48004))) / 250.0)))}; call(G.hit_4611, undefined, t76754, uint32_t(2)); }); }))) {
(void)({ const Value t76756 = f5056(s2_39385); set(s2_39385, NM(1927), t76756, SITE(48005)); t76756; });
} else {
if (truthy(({ const Value t76758 = lengthOf(get(s2_39385, NM(1927), SITE(48006)), SITE(48007)); !truthy(t76758) ? t76758 : ({ const Value t76757[] = {s2_39385, Value(0.4)}; call(G.hit_4611, undefined, t76757, uint32_t(2)); }); }))) {
(void)({ const Value t76759 = Value(array()); set(s2_39385, NM(1927), t76759, SITE(48008)); t76759; });
}
}
if (truthy(({ const bool t76761 = (!truthy(get(s2_39385, NM(769), SITE(48009))) && less(get(s2_39385, NM(1901), SITE(48010)), Value(1.0), 1)); !t76761 ? Value(t76761) : ({ const Value t76760[] = {s2_39385, Value(0.33)}; call(G.hit_4611, undefined, t76760, uint32_t(2)); }); }))) {
(void)({ const Value t76762 = f5063(s2_39385); set(s2_39385, NM(769), t76762, SITE(48011)); t76762; });
}
Value cz_39390 = get(get(s2_39385, NM(1926), SITE(48012)), NM(2085), SITE(48013));
if (truthy(({ const Value t76763 = cz_39390; !truthy(t76763) ? t76763 : Value(less(cz_39390, now4_39386, 2)); }))) {
{
(void)eraseName(get(s2_39385, NM(1926), SITE(48014)), NM(2085));
if (truthy(({ const Value t76764[] = {s2_39385, Value(0.67)}; call(G.hit_4611, undefined, t76764, uint32_t(2)); }))) {
{
(void)f4981(s2_39385, Value(550.0), TX(2775));
(void)({ const Value t76765[] = {s2_39385, TX(3163)}; call(G.note_4681, undefined, t76765, uint32_t(2)); });
}
} else {
(void)({ const Value t76766[] = {s2_39385, TX(3164), TX(2754)}; call(G.note_4681, undefined, t76766, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4620, (-11.0)))) {
(void)({ const Value t76767 = G.W7_4870; ({ const Value t76768[] = {s2_39385}; invoke(t76767, NM(1901), SITE(48015), t76768, uint32_t(1)); }); });
}
return undefined;
}
// function 154799
Value w5107(const Call& c) { (void)c;   const Value e_39597 = c.fn->held_()[0];  Value k3_39606 = c[0]; 
return Value(({ Value t77511 = ({ Value t77510 = get(e_39597, NM(2101), SITE(48717)); element(t77510, double(i32(num(k3_39606)) ^ i32(1.0))); }); !equal(t77511, get(e_39597, NM(2100), SITE(48718))); }));
}
// settle2 154920
Value f5124(Value s0_39669, Value result_39670) { 
Value s2_39671 = ({ const Value t77719[] = {s0_39669}; call(global(NM(1975), SITE(48979)), undefined, t77719, uint32_t(1)); });
(void)f5125(s2_39671, result_39670);
return s2_39671;
}
// function 155282
Value w5139(const Call& c) { (void)c;     Value x_39774 = c[0]; 
return get(x_39774, NM(2052), SITE(49693));
}
// function 155409
Value w5154(const Call& c) { (void)c;   const Value c2_39831 = c.fn->held_()[0];  Value x_39833 = c[0]; 
return Value(!equal(x_39833, c2_39831));
}
// sky2 156300
Value f5222(Value a2_39997, Value b_39998, Value p2_39988, double x02_39982, double y02_39983, double W8_39980, double H6_39981) { 
return ({ const Value t79283 = p2_39988; ({ const Value t79284[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), ({ const Value t79285 = p2_39988; ({ const Value t79286[] = {Value(0.0), Value(y02_39983), Value(0.0), Value((y02_39983 + H6_39981)), listed({Value(0.0), b_39998}), listed({Value(1.0), a2_39997})}; invoke(t79285, NM(236), SITE(50502), t79286, uint32_t(6)); }); }), Value(0.0)}; invoke(t79283, NM(126), SITE(50503), t79284, uint32_t(6)); }); });
}
// plan4 157209
Value f5303(Value i_40307, Value V3_40308, Value stage2_40309) { Globals& G = *now_; 
Value A3_40310 = element(G.ART_1315, i_40307); double left_40311 = ({ double t79885 = (-num(get(V3_40308, NM(1058), SITE(50877)))); (t79885 / num(get(V3_40308, NM(135), SITE(50878)))); }); Value n3_40313 = get(A3_40310, NM(532), SITE(50879)); Value W8_40314 = Value(array()); double cx_40316 = ({ double t79887 = ({ Value t79886 = element(get(stage2_40309, NM(2182), SITE(50880)), 0.0); (num(t79886) - num(get(V3_40308, NM(1058), SITE(50881)))); }); (t79887 / num(get(V3_40308, NM(135), SITE(50882)))); }); Value S37_40317 = made(SHAPE(845), {TX(2168)});
(void)f5305(TX(3900), Value(cx_40316), 0.0, TX(2409), ({ Obj* t79888 = object(2); t79888->put(NM(177), listed({Value(0.98), Value(1.6)})); copyInto(t79888, S37_40317); Value{t79888}; }), W8_40314);
(void)f5305(TX(640), Value((cx_40316 + 0.05)), 1.6, TX(3900), ({ Obj* t79889 = object(2); t79889->put(NM(177), listed({Value(0.29), Value(0.34)})); copyInto(t79889, S37_40317); Value{t79889}; }), W8_40314);
(void)f5305(TX(3901), Value((cx_40316 + 0.385)), 1.6, TX(3900), ({ Obj* t79890 = object(2); t79890->put(NM(177), listed({Value(0.29), Value(0.095)})); copyInto(t79890, S37_40317); Value{t79890}; }), W8_40314);
(void)f5305(TX(3782), Value((cx_40316 + 0.69)), 1.6, TX(3900), ({ Obj* t79891 = object(2); t79891->put(NM(177), listed({Value(0.27), Value(0.17)})); copyInto(t79891, S37_40317); Value{t79891}; }), W8_40314);
(void)f5305(TX(61), Value((cx_40316 + 1.1)), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.98), Value(1.2)})}), W8_40314);
double wl_40318 = ({ double t79893 = ({ Value t79892 = element(get(stage2_40309, NM(341), SITE(50883)), 0.0); (num(t79892) - num(get(V3_40308, NM(1058), SITE(50884)))); }); (t79893 / num(get(V3_40308, NM(135), SITE(50885)))); }); double wr_40319 = ({ double t79896 = ({ Value t79895 = ({ Value t79894 = element(get(stage2_40309, NM(341), SITE(50886)), 0.0); add(t79894, element(get(stage2_40309, NM(341), SITE(50887)), 2.0)); }); (num(t79895) - num(get(V3_40308, NM(1058), SITE(50888)))); }); (t79896 / num(get(V3_40308, NM(135), SITE(50889)))); }); double wx_40320 = (cx_40316 + 1.12); double room8_40321 = Jmax(0.42, Jmin(1.5, ((wl_40318 - 0.12) - wx_40320)));
(void)f5305(TX(3786), Value(wx_40320), 1.92, TX(1078), made(SHAPE(196), {listed({Value(room8_40321), Value(0.92)})}), W8_40314);
(void)f5305(TX(3902), Value(wx_40320), 1.87, TX(1078), made(SHAPE(196), {listed({Value(room8_40321), Value(0.05)})}), W8_40314);
(void)f5305(TX(910), Value(((wx_40320 + (room8_40321 * 0.5)) - 0.18)), 1.92, TX(3902), made(SHAPE(196), {listed({Value(0.36), Value(0.32)})}), W8_40314);
(void)({ double t79903 = ({ double t79899 = ({ double t79898 = ({ Value t79897 = get(V3_40308, NM(88), SITE(50890)); (num(t79897) - num(element(get(stage2_40309, NM(341), SITE(50891)), 1.0))); }); (t79898 - num(element(get(stage2_40309, NM(341), SITE(50892)), 3.0))); }); (t79899 / num(get(V3_40308, NM(135), SITE(50893)))); }); f5305(TX(1527), Value(wl_40318), t79903, TX(1078), ({ Obj* t79900 = object(2); t79900->put(NM(177), listed({Value(({ Value t79901 = element(get(stage2_40309, NM(341), SITE(50894)), 2.0); (num(t79901) / num(get(V3_40308, NM(135), SITE(50895)))); })), Value(({ Value t79902 = element(get(stage2_40309, NM(341), SITE(50896)), 3.0); (num(t79902) / num(get(V3_40308, NM(135), SITE(50897)))); }))})); copyInto(t79900, S37_40317); Value{t79900}; }), W8_40314); });
(void)({ double t79904 = Jmax((wr_40319 + 0.1), num(add(n3_40313, Value(0.28)))); f5305(TX(3903), Value(t79904), 2.3, TX(1078), made(SHAPE(196), {listed({Value(0.62), Value(0.42)})}), W8_40314); });
(void)({ double t79905 = (Jmax((wr_40319 + 0.1), num(add(n3_40313, Value(0.28)))) + 0.1); f5305(TX(3904), Value(t79905), 1.86, TX(1078), made(SHAPE(196), {listed({Value(0.3), Value(0.32)})}), W8_40314); });
(void)({ Value t79906 = add(n3_40313, Value(0.3)); f5305(TX(3905), t79906, 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.34), Value(0.8)})}), W8_40314); });
(void)({ Value t79908 = add(n3_40313, Value(0.7)); f5305(TX(797), t79908, 0.0, TX(2409), ({ Obj* t79907 = object(3); t79907->put(NM(177), listed({Value(0.62), Value(1.13)})); t79907->put(NM(1380), Value(1.0)); copyInto(t79907, S37_40317); Value{t79907}; }), W8_40314); });
(void)({ Value t79910 = add(n3_40313, Value(1.52)); f5305(TX(1229), t79910, 1.64, TX(1078), ({ Obj* t79909 = object(2); t79909->put(NM(177), listed({Value(0.34), Value(0.34)})); copyInto(t79909, S37_40317); Value{t79909}; }), W8_40314); });
(void)({ Value t79912 = add(n3_40313, Value(1.62)); f5305(TX(3906), t79912, 0.0, TX(2409), ({ Obj* t79911 = object(3); t79911->put(NM(177), listed({Value(0.64), Value(1.4)})); t79911->put(NM(1380), Value(1.0)); copyInto(t79911, S37_40317); Value{t79911}; }), W8_40314); });
(void)({ Value t79913 = add(n3_40313, Value(1.98)); f5305(TX(3907), t79913, 1.72, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.3)})}), W8_40314); });
(void)({ Value t79915 = add(n3_40313, Value(2.86)); f5305(TX(3800), t79915, 0.7, TX(1078), ({ Obj* t79914 = object(1); copyInto(t79914, S37_40317); Value{t79914}; }), W8_40314); });
(void)f5305(TX(151), Value((cx_40316 + 1.2)), 1.0, TX(203), made(SHAPE(196), {listed({Value(0.0), Value(0.0)})}), W8_40314);
return made(SHAPE(846), {({ const Value t79916 = W8_40314; ({ const Value t79917[] = {Value(function(w5306, "", 1, {}, 2))}; invoke(t79916, NM(52), SITE(50898), t79917, uint32_t(1)); }); }), ({ const Value t79918 = global(NM(50), SITE(50899)); ({ const Value t79919[] = {({ const Value t79920 = W8_40314; ({ const Value t79921[] = {Value(function(w5307, "", 1, {}, 2))}; invoke(t79920, NM(16), SITE(50900), t79921, uint32_t(1)); }); })}; invoke(t79918, NM(1082), SITE(50901), t79919, uint32_t(1)); }); }), Value((num(get(A3_40310, NM(534), SITE(50902))) - 0.3)), add(n3_40313, Value(0.3)), Value((num(({ Value t79922 = get(A3_40310, NM(534), SITE(50903)); add(t79922, get(A3_40310, NM(532), SITE(50904))); })) / 2.0)), Value(left_40311), Value((left_40311 + ({ Value t79923 = get(V3_40308, NM(4), SITE(50905)); (num(t79923) / num(get(V3_40308, NM(135), SITE(50906)))); }))), add(n3_40313, Value(2.64)), Value(cx_40316)});
}
Value w5303(const Call& c) { (void)c;  return Value(f5303(c[0], c[1], c[2])); }
// function 157590
Value w5333(const Call& c) { (void)c;   const Value X_40425 = c.fn->held_()[0]; const Value G16_40424 = c.fn->held_()[1]; const Value mx_40427 = c.fn->held_()[2]; const bool clu_40426 = truthy(c.fn->held_()[3]); const Value t_40428 = c.fn->held_()[4];  Value p_40431 = c[0]; 
(void)({ const Value t80117 = p_40431; ({ const Value t80118[] = {X_40425, Value(0.0), Value(function(w5334, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t80117, NM(431), SITE(51037), t80118, uint32_t(6)); }); });
(void)({ const Value t80119 = p_40431; ({ const Value t80120[] = {X_40425, Value(0.195), Value(function(w5335, "", 1, {G16_40424}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t80119, NM(431), SITE(51038), t80120, uint32_t(6)); }); });
(void)({ const Value t80121 = p_40431; ({ const Value t80122[] = {Value((num(mx_40427) - 0.44)), Value(0.76), Value(function(w5336, "", 1, {Value(clu_40426), t_40428}, 2)), Value((clu_40426 ? 0.0 : (0.1 * std::sin((num(t_40428) * 2.0))))), Value(1.4)}; invoke(t80121, NM(431), SITE(51039), t80122, uint32_t(5)); }); });
return undefined;
}
// function 158887
Value w5452(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1];  Value p2_40871 = c[0]; 
(void)({ const Value t81172 = p2_40871; ({ const Value t81173[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t81174[] = {get(D9_40817, NM(1056), SITE(51611))}; call(dim12_40819, undefined, t81174, uint32_t(1)); })}; invoke(t81172, NM(126), SITE(51612), t81173, uint32_t(5)); }); });
(void)({ const Value t81175 = p2_40871; ({ const Value t81176[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t81177[] = {get(D9_40817, NM(1056), SITE(51613))}; call(dim12_40819, undefined, t81177, uint32_t(1)); })}; invoke(t81175, NM(126), SITE(51614), t81176, uint32_t(5)); }); });
return undefined;
}
// function 159018
Value w5469(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40919 = c[0]; 
(void)({ const Value t81414 = p2_40919; ({ const Value t81415[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t81416[] = {TX(3835)}; call(dim12_40819, undefined, t81416, uint32_t(1)); }), Value(0.04)}; invoke(t81414, NM(183), SITE(51699), t81415, uint32_t(3)); }); });
(void)({ const Value t81417 = p2_40919; ({ const Value t81418[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t81419[] = {TX(3835)}; call(dim12_40819, undefined, t81419, uint32_t(1)); }), Value(0.04)}; invoke(t81417, NM(183), SITE(51700), t81418, uint32_t(3)); }); });
(void)({ const Value t81420 = p2_40919; ({ const Value t81421[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t81422[] = {TX(4156)}; call(dim12_40819, undefined, t81422, uint32_t(1)); }), G.INK11_5017, Value(0.02)}; invoke(t81420, NM(126), SITE(51701), t81421, uint32_t(7)); }); });
(void)({ const Value t81423 = p2_40919; ({ const Value t81424[] = {TX(4157), Value(0.4), Value(1.06), Value(0.1), TX(4158)}; invoke(t81423, NM(122), SITE(51702), t81424, uint32_t(5)); }); });
(void)({ const Value t81425 = p2_40919; ({ const Value t81426[] = {TX(4159), Value(0.4), Value(0.9), Value(0.07), TX(4158)}; invoke(t81425, NM(122), SITE(51703), t81426, uint32_t(5)); }); });
(void)({ const Value t81427 = p2_40919; ({ const Value t81428[] = {TX(4160), Value(0.4), Value(0.77), Value(0.07), TX(4158)}; invoke(t81427, NM(122), SITE(51704), t81428, uint32_t(5)); }); });
(void)({ const Value t81429 = p2_40919; ({ const Value t81430[] = {TX(4161), Value(0.4), Value(0.64), Value(0.07), TX(4109)}; invoke(t81429, NM(122), SITE(51705), t81430, uint32_t(5)); }); });
return undefined;
}
// at 160803
Value w5569(const Call& c) { Globals& G = *now_; (void)c;   const Value z_41202 = c.fn->held_()[0]; const Value r_41201 = c.fn->held_()[1]; const Value y_41203 = c.fn->held_()[2]; const Value X_41200 = c.fn->held_()[3];  Value t_41205 = c[0]; 
Value u_41206 = ({ const Value t82360[] = {t_41205, Value(2.8), Value(3.9)}; call(G.S19_5088, undefined, t82360, uint32_t(3)); }); Value M7_41207 = listed({({ const Value t82361 = z_41202; ({ const Value t82362[] = {t_41205}; invoke(t82361, NM(53), SITE(52201), t82362, uint32_t(1)); }); }), ({ const Value t82363 = r_41201; ({ const Value t82364[] = {t_41205}; invoke(t82363, NM(53), SITE(52202), t82364, uint32_t(1)); }); }), ({ const Value t82365 = y_41203; ({ const Value t82366[] = {t_41205}; invoke(t82365, NM(53), SITE(52203), t82366, uint32_t(1)); }); })});
if (truthy(({ const Value t82367[] = {t_41205, Value(2.7), Value(3.9)}; call(G.on6_5089, undefined, t82367, uint32_t(3)); }))) {
(void)({ Value t82370 = element(M7_41207, 1.0); Value t82371 = ({ const Value t82368[] = {add(X_41200, Value(0.5)), add(X_41200, Value(0.72)), u_41206}; call(G.mix25_5083, undefined, t82368, uint32_t(3)); }); Value t82372 = ({ const Value t82369[] = {Value(0.62), Value(0.9), u_41206}; call(G.mix25_5083, undefined, t82369, uint32_t(3)); }); f5323(t82370, t82371, t82372, made(SHAPE(856), {Value(1.0)})); });
}
if ((less(t_41205, Value(3.9), 1) && less(t_41205, Value(12.9), 0))) {
(void)({ Value t82373 = element(M7_41207, 1.0); Value t82374 = add(X_41200, Value(0.74)); f5323(t82373, t82374, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41205, Value(13.0), 1)) {
{
(void)({ const Value t82375 = TX(1111); set(element(M7_41207, 1.0), NM(113), t82375, SITE(52204)); t82375; });
(void)({ const double t82376 = 0.0; set(element(M7_41207, 1.0), NM(122), Value(t82376), SITE(52205)); t82376; });
(void)({ const Value t82377 = TX(988); set(element(M7_41207, 2.0), NM(113), t82377, SITE(52206)); t82377; });
}
}
return made(SHAPE(886), {Value(1.0), M7_41207, listed({Value(function(w5570, "", 1, {X_41200}, 2))}), listed({Value(function(w5572, "", 1, {t_41205, X_41200, u_41206}, 2))})});
}
// function 160868
Value w5594(const Call& c) { (void)c;   const Value X_41242 = c.fn->held_()[0];  Value p_41249 = c[0]; 
return ({ const Value t82558 = p_41249; ({ const Value t82559[] = {X_41242, Value(0.19), Value(function(w5595, "", 1, {}, 2))}; invoke(t82558, NM(431), SITE(52279), t82559, uint32_t(3)); }); });
}
// function 160951
Value w5612(const Call& c) { (void)c;   const Value p2_41300 = c.fn->held_()[0];  Value s2_41301 = c[0]; Value n3_41302 = c[1]; 
return ({ const Value t82675 = p2_41300; ({ const Value t82676[] = {s2_41301, Value(0.0), Value((0.2 - (num(n3_41302) * 0.045))), Value(0.036), TX(4396)}; invoke(t82675, NM(122), SITE(52376), t82676, uint32_t(5)); }); });
}
// view 161110
Value w5649(const Call& c) { (void)c;   const Value P14_41421 = c.fn->held_()[0];  Value t_41429 = c[0]; 
return listed({add(get(P14_41421, NM(128), SITE(52484)), Value(0.3)), Value(1.15), Value(1.3)});
}
// roll4 161253
Value f5706(Value n3_41593, Value a2_41594, Value t_41595, Value X_41590, Value P14_41588) { Globals& G = *now_; 
Value u_41596 = ({ const Value t83105[] = {Value(((num(t_41595) - num(a2_41594)) / 5.6))}; call(G.clamp38_5084, undefined, t83105, uint32_t(1)); });
return listed({({ const Value t83106[] = {add(X_41590, Value(4.6)), Value((num(get(P14_41588, NM(12), SITE(52701))) - 0.8)), u_41596}; call(G.mix25_5083, undefined, t83106, uint32_t(3)); }), u_41596});
}
// view 164636
Value w5956(const Call& c) { Globals& G = *now_; (void)c;   const double A3_42626 = num(c.fn->held_()[0]); const double B12_42627 = num(c.fn->held_()[1]); const Value P14_42621 = c.fn->held_()[2]; const Value view10_42629 = c.fn->held_()[3];  Value t_42630 = c[0]; 
return (truthy(({ const Value t84922[] = {t_42630, Value(A3_42626), Value(B12_42627)}; call(G.on11_5259, undefined, t84922, uint32_t(3)); })) ? listed({get(P14_42621, NM(128), SITE(53903)), Value(1.3), Value((({ Value t84921 = get(P14_42621, NM(300), SITE(53904)); (num(t84921) - num(get(P14_42621, NM(12), SITE(53905)))); }) / 1.7))}) : view10_42629);
}
// tempOf 172663
Value f6018(Value i_42893) { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(54477)))) {
return ({ const Value t85622 = get(get(G.S36_5584, NM(1784), SITE(54478)), NM(2319), SITE(54479)); !t85622.none() ? t85622 : Value(18.0); });
}
Value w_42894 = element(get(G.S36_5584, NM(2320), SITE(54480)), i_42893);
return Value((truthy(w_42894) ? (18.0 + ({ double t85625 = (num(element(w_42894, 0.0)) - 18.0); (t85625 * std::exp(((-({ Value t85624 = ({ const Value t85623 = global(NM(511), SITE(54481)); invoke(t85623, NM(939), SITE(54482), nullptr, uint32_t(0)); }); (num(t85624) - num(element(w_42894, 1.0))); })) / 900000.0))); })) : 18.0));
}
// function 174649
Value w6065(const Call& c) { Globals& G = *now_; (void)c;     Value b_43045 = c[0]; 
return ({ const Value t86361 = get(b_43045, NM(18), SITE(55302)); ({ const Value t86362[] = {TX(2415), Value(({ Value t86363 = get(get(b_43045, NM(2362), SITE(55303)), NM(918), SITE(55304)); equal(t86363, (truthy(get(G.S36_5584, NM(1784), SITE(55306))) ? TX(4802) : get(G.S36_5584, NM(322), SITE(55305)))); }))}; invoke(t86361, NM(19), SITE(55307), t86362, uint32_t(2)); }); });
}
// fuel 83
Value w6127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_43205 = c[0]; 
Value v_43206 = get(get(self, NM(554), SITE(56524)), NM(2330), SITE(56525)); double g_43207 = (equal(v_43206, get(G.VOL_11, NM(2439), SITE(56528))) ? 235.215 : ((equal(v_43206, get(G.VOL_11, NM(2431), SITE(56526))) || less(get(self, NM(135), SITE(56527)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_43205, Value(0.0), 3) ? TX(2) : (truthy(g_43207) ? (less(l_43205, Value((g_43207 / 99.0)), 0) ? TX(5032) : glue({({ const Value t87424 = Value((g_43207 / num(l_43205))); ({ const Value t87425[] = {Value((((g_43207 / num(l_43205)) < 10.0) ? 1.0 : 0.0))}; invoke(t87424, NM(174), SITE(56529), t87425, uint32_t(1)); }); }), TX(5033)})) : glue({({ const Value t87426 = l_43205; ({ const Value t87427[] = {Value((less(l_43205, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t87426, NM(174), SITE(56530), t87427, uint32_t(1)); }); }), TX(5034)})));
}
// tankOf 120
Value w6132(const Call& c) { (void)c;     Value v_43225 = c[0]; 
double max12_43226 = (less(get(v_43225, NM(2440), SITE(56540)), Value(7000.0), 1) ? 300.0 : (less(get(v_43225, NM(521), SITE(56539)), Value(25.0), 1) ? 180.0 : (less(get(v_43225, NM(2440), SITE(56538)), Value(140.0), 0) ? 6.0 : (less(get(v_43225, NM(2440), SITE(56537)), Value(420.0), 0) ? 17.0 : (less(get(v_43225, NM(2440), SITE(56536)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1079), {({ const Value t87448 = get(v_43225, NM(518), SITE(56541)); truthy(t87448) ? t87448 : Value(max12_43226); }), Value(Jmin(num(({ const Value t87449 = get(v_43225, NM(518), SITE(56542)); truthy(t87449) ? t87449 : Value(max12_43226); })), Jround((max12_43226 * 0.25))))});
}
// function 781
Value w6215(const Call& c) { (void)c;   const double cols_43487 = num(c.fn->held_()[0]); const Value cw_43492 = c.fn->held_()[1]; const Value one8_43486 = c.fn->held_()[2]; const double y02_43503 = num(c.fn->held_()[3]); const double ch2_43500 = num(c.fn->held_()[4]);  Value i_43511 = c[0]; 
return listed({Value(({ double t88252 = Jmod(num(i_43511), cols_43487); (t88252 * num(add(cw_43492, Value((truthy(one8_43486) ? 11.0 : 14.0))))); })), Value((y02_43503 + (double(i32((num(i_43511) / cols_43487)) | i32(0.0)) * ch2_43500)))});
}
// push 864
Value w6222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_43546 = c[0]; Value idx_43547 = c[1]; Value still12_43548 = c[2]; 
double i_43549 = ({ double t88316 = ({ const Value t88312 = self; const double t88314 = num(get(t88312, NM(110), SITE(57409))); const double t88315 = (t88314 + 1.0); set(t88312, NM(110), Value(t88315), SITE(57410)); t88314; }); Jmod(t88316, num(get(self, NM(115), SITE(57411)))); });
for (Keys t88317(get(self, NM(2477), SITE(57412))); t88317.next();) { Value k_43550 = t88317.now();
(void)({ Value t88320 = element(get(self, NM(2477), SITE(57413)), k_43550); ({ const Value t88319 = (truthy(({ const Value t88318 = still12_43548; !truthy(t88318) ? t88318 : Value(equal(k_43550, TX(1356))); })) ? Value(0.0) : element(row7_43546, element(idx_43547, k_43550))); put(t88320, Value(i_43549), t88319); t88319; }); });
}
return undefined;
}
// back 1933
Value w6326(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44169 = c[0]; Value S37_44170 = c[1]; Value D9_44171 = c[2]; 
Value W8_44172 = TX(5462); Value st4_44173 = made(SHAPE(1135), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t89831 = p_44169; ({ const Value t89832[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t89833 = p_44169; ({ const Value t89834[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5463), TX(5464), TX(245)}; invoke(t89833, NM(1062), SITE(58376), t89834, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t89831, NM(278), SITE(58377), t89832, uint32_t(5)); }); });
(void)({ const Value t89835 = p_44169; ({ const Value t89836[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5465), TX(5158), Value(1.2)}; invoke(t89835, NM(278), SITE(58378), t89836, uint32_t(5)); }); });
for (Walk t89837(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t89837.next();) { const Value t89838 = listOf(t89837.now()); Value X_44174 = element(t89838, 0.0); Value y_44175 = element(t89838, 1.0); Value r_44176 = element(t89838, 2.0);
{
(void)({ const Value t89839 = p_44169; ({ const Value t89840[] = {X_44174, y_44175, add(r_44176, Value(2.0)), TX(5158)}; invoke(t89839, NM(231), SITE(58379), t89840, uint32_t(4)); }); });
(void)({ const Value t89841 = p_44169; ({ const Value t89842[] = {X_44174, y_44175, r_44176, TX(5466), TX(5467)}; invoke(t89841, NM(683), SITE(58380), t89842, uint32_t(5)); }); });
(void)({ const Value t89843 = p_44169; ({ const Value t89844[] = {X_44174, y_44175, Value((num(r_44176) - 0.6)), Value(0.8), TX(5468)}; invoke(t89843, NM(47), SITE(58381), t89844, uint32_t(5)); }); });
}
}
(void)({ const Value t89845 = p_44169; ({ const Value t89846[] = {S37_44170, Value(58.0), made(SHAPE(1111), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44172, W8_44172, W8_44172}), TX(5199)})}; invoke(t89845, NM(2509), SITE(58382), t89846, uint32_t(3)); }); });
(void)({ const Value t89847 = p_44169; ({ const Value t89848[] = {S37_44170, get(S37_44170, NM(1097), SITE(58383)), get(S37_44170, NM(288), SITE(58384)), Value(57.0), Value(3.2), TX(5469)}; invoke(t89847, NM(901), SITE(58385), t89848, uint32_t(6)); }); });
(void)({ const Value t89849 = p_44169; ({ const Value t89850[] = {S37_44170, Value(41.0), Value(13.0), W8_44172, made(SHAPE(1112), {st4_44173, TX(5470)})}; invoke(t89849, NM(2510), SITE(58386), t89850, uint32_t(5)); }); });
(void)({ const Value t89851 = p_44169; ({ const Value t89852[] = {add(add(TX(5175), get(S37_44170, NM(2511), SITE(58387))), TX(2674)), Value((-98.0)), Value(42.0), Value(6.6), W8_44172, made(SHAPE(1115), {Value(46.0)})}; invoke(t89851, NM(596), SITE(58388), t89852, uint32_t(6)); }); });
(void)({ const Value t89853[] = {p_44169, Value(28.0), Value(2.0), Value(58.0), f6258(D9_44171, TOP13_43720, bodyOf3_43710), made(SHAPE(1136), {Value((-126.0)), Value(126.0), Value(8.4), st4_44173, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_43728, undefined, t89853, uint32_t(6)); });
(void)({ const Value t89854 = p_44169; ({ const Value t89855[] = {get(U2_43709, NM(115), SITE(58389)), Value(28.0), Value((-17.0)), Value(6.6), W8_44172}; invoke(t89854, NM(596), SITE(58390), t89855, uint32_t(5)); }); });
for (Walk t89856(get(self, NM(1154), SITE(58391))); t89856.next();) { const Value t89857 = listOf(t89856.now()); Value X_44177 = element(t89857, 0.0); Value y_44178 = element(t89857, 1.0); Value n3_44179 = element(t89857, 2.0); Value l_44180 = element(t89857, 3.0); Value r_44181 = element(t89857, 4.0);
{
(void)({ const Value t89858 = p_44169; ({ const Value t89859[] = {X_44177, y_44178, Value(32.0), TX(5158)}; invoke(t89858, NM(231), SITE(58392), t89859, uint32_t(4)); }); });
(void)({ const Value t89860 = p_44169; ({ const Value t89861[] = {X_44177, y_44178, Value(30.4), TX(5466), TX(5467)}; invoke(t89860, NM(683), SITE(58393), t89861, uint32_t(5)); }); });
{ double k_44182 = 0.0;
for (; (k_44182 <= 4.0); (k_44182 = (k_44182 + 1.0))) {
{
Value w_44183 = ({ const Value t89863[] = {Value(((-60.0) + (k_44182 * 30.0)))}; call(clk2_43698, undefined, t89863, uint32_t(1)); }); double c2_44184 = std::cos(num(w_44183)); double s2_44185 = std::sin(num(w_44183)); bool hot3_44186 = (equal(n3_44179, TX(5132)) ? (k_44182 == 4.0) : (k_44182 == 0.0));
(void)({ const Value t89864 = p_44169; ({ const Value t89865[] = {(hot3_44186 ? TX(5199) : W8_44172), Value((truthy(Jmod(k_44182, 2.0)) ? 1.1 : 2.2)), add(X_44177, Value((c2_44184 * 27.0))), add(add(y_44178, Value(4.0)), Value((s2_44185 * 27.0))), add(X_44177, Value((c2_44184 * 20.0))), add(add(y_44178, Value(4.0)), Value((s2_44185 * 20.0)))}; invoke(t89864, NM(48), SITE(58394), t89865, uint32_t(6)); }); });
}
} }
(void)({ const Value t89866 = p_44169; ({ const Value t89867[] = {l_44180, Value((num(X_44177) - 20.0)), add(y_44178, Value(12.0)), Value(7.0), W8_44172, st4_44173}; invoke(t89866, NM(2508), SITE(58395), t89867, uint32_t(6)); }); });
(void)({ const Value t89868 = p_44169; ({ const Value t89869[] = {r_44181, add(X_44177, Value(20.0)), add(y_44178, Value(12.0)), Value(7.0), W8_44172, st4_44173}; invoke(t89868, NM(2508), SITE(58396), t89869, uint32_t(6)); }); });
(void)({ const Value t89870 = p_44169; ({ const Value t89871[] = {n3_44179, X_44177, add(y_44178, Value(19.0)), Value(6.0), W8_44172, made(SHAPE(1115), {Value(28.0)})}; invoke(t89870, NM(596), SITE(58397), t89871, uint32_t(6)); }); });
}
}
return undefined;
}
// live 2875
Value w6406(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44772 = c[0]; Value S37_44773 = c[1]; Value D9_44774 = c[2]; Value v_44775 = c[3]; 
Value t_44776 = get(v_44775, NM(122), SITE(59212)); Value N8_44777 = TX(5701); Value hub2_44778 = TX(1710);
(void)({ const Value t91294 = listed({({ const Value t91292[] = {t_44776, D9_44774}; call(fuel2_43704, undefined, t91292, uint32_t(2)); }), ({ const Value t91293[] = {t_44776}; call(water5_43703, undefined, t91293, uint32_t(1)); })}); ({ const Value t91295[] = {Value(function(w6407, "", 2, {p_44772, clk2_43698, clamp52_43700, N8_44777, hub2_44778, self}, 2))}; invoke(t91294, NM(21), SITE(59213), t91295, uint32_t(1)); }); });
(void)({ const Value t91301 = listed({listed({TX(5473), ({ const Value t91296 = get(v_44775, NM(101), SITE(59214)); !truthy(t91296) ? t91296 : Value(!truthy(get(t_44776, NM(2322), SITE(59215)))); })}), listed({TX(5473), ({ const Value t91299 = ({ const Value t91297 = get(v_44775, NM(101), SITE(59216)); !truthy(t91297) ? t91297 : get(t_44776, NM(2322), SITE(59217)); }); !truthy(t91299) ? t91299 : Value(less(({ const Value t91298 = get(t_44776, NM(2481), SITE(59218)); truthy(t91298) ? t91298 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91300 = get(v_44775, NM(101), SITE(59219)); !truthy(t91300) ? t91300 : Value(!!truthy(get(t_44776, NM(2522), SITE(59220)))); })}), listed({TX(5473), Value(!!truthy(get(t_44776, NM(552), SITE(59221))))})}); ({ const Value t91302[] = {Value(function(w6408, "", 2, {p_44772}, 2))}; invoke(t91301, NM(21), SITE(59222), t91302, uint32_t(1)); }); });
(void)f6257(p_44772, get(v_44775, NM(899), SITE(59223)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91303 = p_44772; ({ const Value t91304[] = {get(v_44775, NM(35), SITE(59224)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t91305 = v_44775; ({ const Value t91306[] = {TX(5686), TX(5484)}; invoke(t91305, NM(239), SITE(59225), t91306, uint32_t(2)); }); }), ({ Obj* t91307 = object(2); copyInto(t91307, SANS3_43712); t91307->put(NM(2461), Value(14.0)); Value{t91307}; })}; invoke(t91303, NM(2508), SITE(59226), t91304, uint32_t(6)); }); });
for (Walk t91308(listed({listed({Value((-54.0)), ({ const Value t91310[] = {Value(((-112.0) + (224.0 * num(f6262(v_44775, f6258(D9_44774, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91310, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t91311 = p_44772; ({ const Value t91312[] = {S37_44773, get(v_44775, NM(0), SITE(59227))}; invoke(t91311, NM(1385), SITE(59228), t91312, uint32_t(2)); }); })})})); t91308.next();) { const Value t91309 = listOf(t91308.now()); Value X_44787 = element(t91309, 0.0); Value w_44788 = element(t91309, 1.0);
{
(void)({ const Value t91313 = p_44772; ({ const Value t91314[] = {X_44787, Value(12.0), w_44788, TX(5207), Value(48.0), Value(3.0), N8_44777, Value(0.0)}; invoke(t91313, NM(552), SITE(59229), t91314, uint32_t(8)); }); });
(void)({ const Value t91315 = p_44772; ({ const Value t91316[] = {X_44787, Value(12.0), Value(10.0), hub2_44778}; invoke(t91315, NM(231), SITE(59230), t91316, uint32_t(4)); }); });
(void)({ const Value t91317 = p_44772; ({ const Value t91318[] = {X_44787, Value(12.0), Value(10.0), Value(0.8), TX(5702)}; invoke(t91317, NM(47), SITE(59231), t91318, uint32_t(5)); }); });
}
}
return undefined;
}
// hear 3907
Value w6459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45079 = c[0]; Value px3_45080 = c[1]; Value py2_45081 = c[2]; 
Value q2_45082 = get(self, NM(517), SITE(59575));
if (truthy(({ const Value t91913 = ({ const Value t91910 = q2_45082; !truthy(t91910) ? t91910 : Value(!equal(s2_45079, TX(2))); }); !truthy(t91913) ? t91913 : Value(({ double t91912 = ({ double t91911 = (num(px3_45080) - num(get(q2_45082, NM(7), SITE(59576)))); Jhypot(t91911, (num(py2_45081) - num(get(q2_45082, NM(8), SITE(59577))))); }); less(Value(t91912), get(q2_45082, NM(126), SITE(59578)), 0); })); }))) {
{
if (({ Value t91914 = Value(toStr(s2_45079)); equal(t91914, get(q2_45082, NM(899), SITE(59579))); })) {
(void)({ const double t91915 = 1.0; set(q2_45082, NM(2528), Value(t91915), SITE(59580)); t91915; });
}
if (({ Value t91916 = Value(toStr(s2_45079)); equal(t91916, get(q2_45082, NM(35), SITE(59581))); })) {
(void)({ const double t91917 = 1.0; set(q2_45082, NM(2529), Value(t91917), SITE(59582)); t91917; });
}
}
}
return undefined;
}
// box 4446
Value w6523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_45505 = c[0]; Value t_45506 = c[1]; Value w_45507 = c[2]; Value h4_45508 = c[3]; Value r_45509 = c[4]; Value c2_45510 = c[5]; Value e_45511 = c[6]; Value ew_45512 = c[7]; 
if (truthy(({ const Value t92650 = get(self, NM(32), SITE(60081)); !truthy(t92650) ? t92650 : ({ const Value t92648 = self; ({ const Value t92649[] = {add(l_45505, Value((num(w_45507) / 2.0))), add(t_45506, Value((num(h4_45508) / 2.0)))}; invoke(t92648, NM(479), SITE(60082), t92649, uint32_t(2)); }); }); }))) {
(void)({ const Value t92651[] = {l_45505, t_45506, w_45507, h4_45508, r_45509, c2_45510, e_45511, ew_45512}; call(superGet(HOMECLASS, NM(82), false, self), self, t92651, uint32_t(8)); });
} else {
if (truthy(({ const Value t92652 = c2_45510; !truthy(t92652) ? t92652 : Value(equal(get(self, NM(700), SITE(60083)), c2_45510)); }))) {
(void)({ const Value t92653[] = {l_45505, t_45506, w_45507, h4_45508, r_45509, ({ const Value t92657 = get(self, NM(181), SITE(60084)); truthy(t92657) ? t92657 : ({ const Value t92654[] = {({ const Value t92655[] = {TX(5397), ({ const Value t92656 = get(self, NM(115), SITE(60085)); truthy(t92656) ? t92656 : TX(5782); }), Value(0.5)}; call(G.toward_114, undefined, t92655, uint32_t(3)); }), TX(1492), Value(0.25)}; call(G.toward_114, undefined, t92654, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(82), false, self), self, t92653, uint32_t(6)); });
} else {
if (truthy(({ const Value t92665 = ({ const Value t92658 = c2_45510; !truthy(t92658) ? t92658 : Value(equal(get(self, NM(2536), SITE(60086)), c2_45510)); }); truthy(t92665) ? t92665 : ({ const bool t92664 = equal(Value(kindOf(c2_45510)), TX(100)); !t92664 ? Value(t92664) : ({ const Value t92663 = ({ const Value t92659 = self; ({ const Value t92660[] = {c2_45510}; invoke(t92659, NM(1621), SITE(60087), t92660, uint32_t(1)); }); }); truthy(t92663) ? t92663 : Value((less(get(({ const Value t92661[] = {c2_45510}; call(G.hue_111, undefined, t92661, uint32_t(1)); }), NM(77), SITE(60088)), Value(0.6), 1) && less(get(({ const Value t92662[] = {c2_45510}; call(G.hue_111, undefined, t92662, uint32_t(1)); }), NM(183), SITE(60089)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t92666[] = {l_45505, t_45506, w_45507, h4_45508, r_45509, c2_45510}; call(superGet(HOMECLASS, NM(82), false, self), self, t92666, uint32_t(6)); });
} else {
{
(void)({ const Value t92667 = get(self, NM(7), SITE(60090)); invoke(t92667, NM(159), SITE(60091), nullptr, uint32_t(0)); });
(void)({ const Value t92668 = get(self, NM(7), SITE(60092)); ({ const Value t92669[] = {l_45505, t_45506, w_45507, h4_45508}; invoke(t92668, NM(214), SITE(60093), t92669, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// two 4504
Value w6540(const Call& c) { (void)c;     Value D9_45553 = c[0]; 
return (equal(get(get(D9_45553, NM(930), SITE(60145)), NM(2021), SITE(60146)), TX(3028)) ? TX(5783) : TX(5145));
}
// back 4791
Value w6565(const Call& c) { Globals& G = *now_; (void)c;     Value p_45664 = c[0]; Value S37_45665 = c[1]; 
(void)({ const Value t93163 = p_45664; ({ const Value t93164[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(245), TX(5881), Value(1.2)}; invoke(t93163, NM(278), SITE(60414), t93164, uint32_t(5)); }); });

(void)f6566((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_45664);
(void)f6566(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_45664);
(void)f6566((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_45664);
(void)f6566(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_45664);
(void)({ const Value t93165 = p_45664; ({ const Value t93166[] = {TX(5882), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_45664, NM(135), SITE(60415)))))), TX(5883)}; invoke(t93165, NM(379), SITE(60416), t93166, uint32_t(5)); }); });
(void)({ const Value t93167 = p_45664; ({ const Value t93168[] = {get(G.U_21, NM(115), SITE(60417)), Value(107.0), Value(43.0), Value(7.4), TX(5883), made(SHAPE(1117), {Value(1.0), Value(20.0)})}; invoke(t93167, NM(37), SITE(60418), t93168, uint32_t(6)); }); });
(void)({ const Value t93169 = p_45664; ({ const Value t93170[] = {Value(0.0), Value(0.0), Value(100.0), TX(5158)}; invoke(t93169, NM(231), SITE(60419), t93170, uint32_t(4)); }); });
(void)({ const Value t93171 = p_45664; ({ const Value t93172[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5884)}; invoke(t93171, NM(47), SITE(60420), t93172, uint32_t(5)); }); });
(void)({ const Value t93173 = p_45664; ({ const Value t93174[] = {Value(0.0), Value(0.0), Value(94.0), TX(5185)}; invoke(t93173, NM(231), SITE(60421), t93174, uint32_t(4)); }); });
(void)({ const Value t93175 = p_45664; ({ const Value t93176[] = {Value(0.0), Value(0.0), Value(92.0), TX(1710), TX(5413)}; invoke(t93175, NM(683), SITE(60422), t93176, uint32_t(5)); }); });
(void)({ const Value t93177 = p_45664; ({ const Value t93178[] = {S37_45665, Value(90.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(1357), TX(1357), TX(5885)}), TX(5886)})}; invoke(t93177, NM(2509), SITE(60423), t93178, uint32_t(3)); }); });
(void)({ const Value t93179 = p_45664; ({ const Value t93180[] = {S37_45665, get(S37_45665, NM(1097), SITE(60424)), get(S37_45665, NM(288), SITE(60425)), Value(91.0), Value(2.6), TX(5886)}; invoke(t93179, NM(901), SITE(60426), t93180, uint32_t(6)); }); });
(void)({ const Value t93181 = p_45664; ({ const Value t93182[] = {S37_45665, Value(65.0), Value(16.5), TX(265), made(SHAPE(1125), {G.DIN_129})}; invoke(t93181, NM(2510), SITE(60427), t93182, uint32_t(5)); }); });
(void)({ const Value t93183 = p_45664; ({ const Value t93184[] = {add(TX(5224), get(S37_45665, NM(2511), SITE(60428))), Value(0.0), Value(33.0), Value(8.0), TX(5883)}; invoke(t93183, NM(596), SITE(60429), t93184, uint32_t(5)); }); });
(void)({ const Value t93185 = p_45664; ({ const Value t93186[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4552), TX(5887)}; invoke(t93185, NM(269), SITE(60430), t93186, uint32_t(7)); }); });
return undefined;
}
// live 4818
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value p_45679 = c[0]; Value S37_45680 = c[1]; Value D9_45681 = c[2]; Value v_45682 = c[3]; 
Value x_45683 = get(p_45679, NM(7), SITE(60435));
(void)({ const Value t93199 = x_45683; invoke(t93199, NM(31), SITE(60436), nullptr, uint32_t(0)); });
(void)({ const Value t93200 = x_45683; invoke(t93200, NM(159), SITE(60437), nullptr, uint32_t(0)); });
(void)({ const Value t93201 = x_45683; ({ const Value t93202[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t93201, NM(214), SITE(60438), t93202, uint32_t(4)); }); });
(void)({ const Value t93203 = x_45683; ({ const Value t93204[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_97), Value(true)}; invoke(t93203, NM(175), SITE(60439), t93204, uint32_t(6)); }); });
(void)({ const Value t93205 = x_45683; invoke(t93205, NM(290), SITE(60440), nullptr, uint32_t(0)); });
for (Walk t93206(listed({listed({Value((-1.0)), ({ const Value t93208[] = {get(v_45682, NM(122), SITE(60441))}; call(G.oilT_117, undefined, t93208, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t93209 = get(v_45682, NM(1830), SITE(60442)); (num(t93209) / num(get(get(D9_45681, NM(930), SITE(60443)), NM(2311), SITE(60444)))); })))})})); t93206.next();) { const Value t93207 = listOf(t93206.now()); Value m3_45684 = element(t93207, 0.0); Value f3_45685 = element(t93207, 1.0);
(void)({ const Value t93210 = p_45679; ({ const Value t93211[] = {Value((num(m3_45684) * 89.0)), Value(5.0), ({ const Value t93212[] = {Value((less(m3_45684, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t93213[] = {f3_45685}; call(G.clamp2_98, undefined, t93213, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t93214[] = {f3_45685}; call(G.clamp2_98, undefined, t93214, uint32_t(1)); })))))))}; call(G.clk_99, undefined, t93212, uint32_t(1)); }), TX(5207), Value(50.0), Value(3.6), TX(5889), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93210, NM(552), SITE(60445), t93211, uint32_t(9)); }); });
}
(void)({ const Value t93215 = x_45683; invoke(t93215, NM(38), SITE(60446), nullptr, uint32_t(0)); });
(void)({ const Value t93216 = p_45679; ({ const Value t93217[] = {get(v_45682, NM(35), SITE(60447)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t93218 = v_45682; ({ const Value t93219[] = {TX(5890), TX(5891)}; invoke(t93218, NM(239), SITE(60448), t93219, uint32_t(2)); }); }), TX(5892), made(SHAPE(1115), {Value(18.0)})}; invoke(t93216, NM(2516), SITE(60449), t93217, uint32_t(7)); }); });
(void)({ const Value t93220 = p_45679; ({ const Value t93221[] = {get(v_45682, NM(899), SITE(60450)), Value(12.0), Value(60.0), Value(14.0), TX(5890), TX(5892), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t93220, NM(2516), SITE(60451), t93221, uint32_t(7)); }); });
(void)({ const Value t93222 = p_45679; ({ const Value t93223[] = {get(v_45682, NM(2517), SITE(60452)), Value(12.0), Value(72.4), Value(6.4), TX(5893), made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t93222, NM(37), SITE(60453), t93223, uint32_t(6)); }); });
(void)({ const Value t93224 = p_45679; ({ const Value t93225[] = {Value(0.0), Value(0.0), ({ const Value t93226 = p_45679; ({ const Value t93227[] = {S37_45680, get(v_45682, NM(0), SITE(60454))}; invoke(t93226, NM(1385), SITE(60455), t93227, uint32_t(2)); }); }), TX(5207), Value(85.0), Value(5.0), TX(5889), Value(0.0)}; invoke(t93224, NM(552), SITE(60456), t93225, uint32_t(8)); }); });
(void)({ const Value t93228 = p_45679; ({ const Value t93229[] = {Value(0.0), Value(0.0), Value(17.0), TX(5184)}; invoke(t93228, NM(231), SITE(60457), t93229, uint32_t(4)); }); });
(void)({ const Value t93230 = p_45679; ({ const Value t93231[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5326)}; invoke(t93230, NM(47), SITE(60458), t93231, uint32_t(5)); }); });
return undefined;
}
// clip2 5410
Value f6607(Value c2_45919, Value x_45915) { Globals& G = *now_; 
(void)({ const Value t94130 = c2_45919; set(x_45915, NM(158), t94130, SITE(61009)); t94130; });
(void)({ const double t94131 = 2.6; set(x_45915, NM(162), Value(t94131), SITE(61010)); t94131; });
(void)({ const Value t94132 = TX(82); set(x_45915, NM(156), t94132, SITE(61011)); t94132; });
(void)({ const Value t94133 = x_45915; invoke(t94133, NM(159), SITE(61012), nullptr, uint32_t(0)); });
(void)({ const Value t94134 = x_45915; ({ const Value t94135[] = {Value(22.0), Value(3.0)}; invoke(t94134, NM(166), SITE(61013), t94135, uint32_t(2)); }); });
(void)({ const Value t94136 = x_45915; ({ const Value t94137[] = {Value(56.0), Value(3.0)}; invoke(t94136, NM(165), SITE(61014), t94137, uint32_t(2)); }); });
(void)({ const Value t94138 = x_45915; ({ const Value t94139[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_96 / 2.0)), Value(((-G.PI_96) / 2.0)), Value(true)}; invoke(t94138, NM(175), SITE(61015), t94139, uint32_t(6)); }); });
(void)({ const Value t94140 = x_45915; ({ const Value t94141[] = {Value((-12.0)), Value((-4.2))}; invoke(t94140, NM(165), SITE(61016), t94141, uint32_t(2)); }); });
(void)({ const Value t94142 = x_45915; ({ const Value t94143[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_96) / 2.0)), Value((G.PI_96 / 2.0)), Value(true)}; invoke(t94142, NM(175), SITE(61017), t94143, uint32_t(6)); }); });
(void)({ const Value t94144 = x_45915; ({ const Value t94145[] = {Value(68.0), Value(6.2)}; invoke(t94144, NM(165), SITE(61018), t94145, uint32_t(2)); }); });
(void)({ const Value t94146 = x_45915; invoke(t94146, NM(163), SITE(61019), nullptr, uint32_t(0)); });
return undefined;
}
// back 6367
Value w6708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46366 = c[0]; Value S37_46367 = c[1]; 
(void)({ const Value t95491 = p_46366; ({ const Value t95492[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4048), TX(5523), Value(1.4)}; invoke(t95491, NM(82), SITE(61909), t95492, uint32_t(8)); }); });
(void)({ const Value t95493 = p_46366; ({ const Value t95494[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6303), TX(6304)}; invoke(t95493, NM(82), SITE(61910), t95494, uint32_t(7)); }); });
(void)({ const Value t95495 = self; ({ const Value t95496[] = {p_46366, S37_46367, Value(function(w6709, "", 1, {S37_46367}, 2))}; invoke(t95495, NM(175), SITE(61911), t95496, uint32_t(3)); }); });
(void)({ const Value t95497 = p_46366; ({ const Value t95498[] = {S37_46367, Value(104.0), Value(10.5), TX(6305), made(SHAPE(1188), {({ Obj* t95499 = object(2); copyInto(t95499, G.SQUARE_131); t95499->put(NM(122), Value(0.13)); Value{t95499}; }), TX(6259), Value(((({ Value t95500 = get(S37_46367, NM(288), SITE(61912)); (num(t95500) / num(get(S37_46367, NM(2534), SITE(61913)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t95497, NM(2510), SITE(61914), t95498, uint32_t(5)); }); });
(void)({ const Value t95501 = p_46366; ({ const Value t95502[] = {add(TX(5224), get(S37_46367, NM(2511), SITE(61915))), Value(0.0), Value((-23.0)), Value(7.8), TX(6306)}; invoke(t95501, NM(596), SITE(61916), t95502, uint32_t(5)); }); });
(void)({ const Value t95503 = p_46366; ({ const Value t95504[] = {TX(5134), Value((-123.0)), Value(74.0), Value(7.6), TX(6306), made(SHAPE(1189), {Value(0.0)})}; invoke(t95503, NM(596), SITE(61917), t95504, uint32_t(6)); }); });
(void)({ const Value t95505 = p_46366; ({ const Value t95506[] = {TX(5131), Value(18.0), Value(74.0), Value(7.6), TX(6306)}; invoke(t95505, NM(596), SITE(61918), t95506, uint32_t(5)); }); });
(void)({ const Value t95507 = p_46366; ({ const Value t95508[] = {TX(6307), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t95507, NM(48), SITE(61919), t95508, uint32_t(6)); }); });
return undefined;
}
// V 6944
Value w6773(const Call& c) { (void)c;     Value x_46678 = c[0]; Value y_46679 = c[1]; Value r_46680 = c[2]; Value o_46681 = c[3]; 
return ({ Obj* t96236 = object(5); t96236->put(NM(135), TX(5104)); t96236->put(NM(7), x_46678); t96236->put(NM(8), y_46679); t96236->put(NM(126), r_46680); copyInto(t96236, o_46681); Value{t96236}; });
}
// paint 7556
Value w6846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46973 = c[0]; const Value t96761 = c[1]; needObject(t96761); Value tone3_46974 = get(t96761, NM(284), SITE(63171)); Value t96762 = get(t96761, NM(314), SITE(63172)); if (t96762.undef()) t96762 = Value(0.0); Value glow3_46975 = t96762; Value t96763 = get(t96761, NM(101), SITE(63173)); if (t96763.undef()) t96763 = Value(1.0); Value on13_46976 = t96763; Value kc_46977 = get(t96761, NM(2551), SITE(63174)); Value k_46978 = get(t96761, NM(135), SITE(63175)); Value hid_46979 = get(t96761, NM(1720), SITE(63176)); 
Value p_46980 = get(self, NM(221), SITE(63177));
(void)({ const Value t96764 = x_46973; set(p_46980, NM(7), t96764, SITE(63178)); t96764; });
(void)({ const Value t96765 = k_46978; set(p_46980, NM(135), t96765, SITE(63179)); t96765; });
(void)({ const Value t96766 = kc_46977; set(p_46980, NM(2551), t96766, SITE(63180)); t96766; });
(void)({ const Value t96767 = self; invoke(t96767, NM(865), SITE(63181), nullptr, uint32_t(0)); });
Value ink_46982 = Value(function(w6849, "ink", 3, {tone3_46974, glow3_46975}, 2));
(void)({ const Value t96768 = Value(array()); set(self, NM(1199), t96768, SITE(63182)); t96768; });
for (Walk t96769(get(self, NM(171), SITE(63183))); t96769.next();) { Value c2_46992 = t96769.now();
{
if (truthy(({ Value t96771; t96771 = ({ const Value t96772 = hid_46979; if (t96772.none()) goto L96770; ({ const Value t96773[] = {c2_46992}; call(t96772, undefined, t96773, uint32_t(1)); }); }); L96770: t96771; }))) {
continue;
}
if (truthy(get(c2_46992, NM(539), SITE(63184)))) {
{
(void)({ const Value t96777 = listed({f6849(({ const Value t96774 = get(c2_46992, NM(854), SITE(63185)); truthy(t96774) ? t96774 : TX(209); }), undefined, undefined, tone3_46974, glow3_46975), ({ Value t96776 = ({ const Value t96775 = get(c2_46992, NM(1507), SITE(63186)); truthy(t96775) ? t96775 : TX(209); }); f6849(t96776, get(c2_46992, NM(1507), SITE(63187)), undefined, tone3_46974, glow3_46975); })}); set(c2_46992, NM(1183), t96777, SITE(63188)); t96777; });
continue;
}
}
const Value t96778 = c2_46992; needObject(t96778); Value X_46993 = get(t96778, NM(7), SITE(63189)); Value Y_46994 = get(t96778, NM(241), SITE(63190)); Value r_46995 = get(t96778, NM(126), SITE(63191)); Value I2_46996 = ({ const Value t96780 = ({ Value t96779 = get(c2_46992, NM(239), SITE(63192)); f6849(t96779, get(c2_46992, NM(115), SITE(63193)), undefined, tone3_46974, glow3_46975); }); set(c2_46992, NM(2507), t96780, SITE(63194)); t96780; }); Value N8_46997 = ({ const Value t96781 = get(c2_46992, NM(115), SITE(63195)); truthy(t96781) ? t96781 : (truthy(get(c2_46992, NM(2557), SITE(63197))) ? null : get(c2_46992, NM(239), SITE(63196))); }); Value F6_46998 = get(c2_46992, NM(2557), SITE(63198));
(void)({ const Value t96785 = listed({({ Value t96783 = get(c2_46992, NM(2558), SITE(63199)); f6849(t96783, (truthy(glow3_46975) ? ({ const Value t96782 = get(c2_46992, NM(2559), SITE(63200)); truthy(t96782) ? t96782 : get(c2_46992, NM(2558), SITE(63201)); }) : null), undefined, tone3_46974, glow3_46975); }), f6849((truthy(({ const Value t96784 = get(c2_46992, NM(2557), SITE(63202)); truthy(t96784) ? t96784 : Value(equal(get(c2_46992, NM(2558), SITE(63203)), TX(5413))); })) ? TX(245) : TX(4121)), undefined, undefined, tone3_46974, glow3_46975), I2_46996}); set(c2_46992, NM(1183), t96785, SITE(63204)); t96785; });
Value face4_46999 = Value(function(w6850, "face4", 2, {x_46973, X_46993, Y_46994, r_46995, ink_46982, F6_46998, tone3_46974, glow3_46975}, 2));
if (equal(get(c2_46992, NM(135), SITE(63205)), TX(6388))) {
{
if (truthy(get(c2_46992, NM(266), SITE(63206)))) {
(void)({ const Value t96787 = (less(glow3_46975, Value(0.02), 1) ? ({ Value t96786 = element(get(c2_46992, NM(266), SITE(63207)), 0.0); f6849(t96786, element(get(c2_46992, NM(266), SITE(63208)), 1.0), undefined, tone3_46974, glow3_46975); }) : Value(0.0)); set(c2_46992, NM(533), t96787, SITE(63209)); t96787; });
}
if (!equal(get(c2_46992, NM(1507), SITE(63210)), Value(0.0))) {
{
(void)({ const Value t96788 = p_46980; ({ const Value t96789[] = {Value((num(X_46993) - (num(get(c2_46992, NM(4), SITE(63211))) / 2.0))), Value((num(Y_46994) - (num(get(c2_46992, NM(182), SITE(63212))) / 2.0))), get(c2_46992, NM(4), SITE(63213)), get(c2_46992, NM(182), SITE(63214)), Value(0.5), (truthy(get(c2_46992, NM(1507), SITE(63219))) ? (truthy(on13_46976) ? ({ Value t96791 = get(c2_46992, NM(1507), SITE(63215)); f6849(t96791, ({ const Value t96790 = get(c2_46992, NM(2560), SITE(63216)); truthy(t96790) ? t96790 : get(c2_46992, NM(1507), SITE(63217)); }), undefined, tone3_46974, glow3_46975); }) : f6849(get(c2_46992, NM(854), SITE(63218)), undefined, undefined, tone3_46974, glow3_46975)) : f6849(TX(5851), undefined, undefined, tone3_46974, glow3_46975))}; invoke(t96788, NM(82), SITE(63220), t96789, uint32_t(6)); }); });
(void)({ Value t96793 = get(p_46980, NM(7), SITE(63221)); ({ const Value t96792 = f6849(TX(6390), undefined, undefined, tone3_46974, glow3_46975); set(t96793, NM(158), t96792, SITE(63222)); t96792; }); });
(void)({ const double t96794 = 0.15; set(get(p_46980, NM(7), SITE(63223)), NM(162), Value(t96794), SITE(63224)); t96794; });
(void)({ const Value t96795 = get(p_46980, NM(7), SITE(63225)); invoke(t96795, NM(163), SITE(63226), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_46992, NM(135), SITE(63227)), TX(6389))) {
{
(void)({ const Value t96796 = self; ({ const Value t96797[] = {p_46980, c2_46992, ink_46982, on13_46976}; invoke(t96796, NM(2536), SITE(63228), t96797, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_46992, NM(82), SITE(63229)))) {
{
(void)({ const Value t96798 = p_46980; ({ const Value t96799[] = {Value((num(X_46993) - (num(element(get(c2_46992, NM(82), SITE(63230)), 0.0)) / 2.0))), Value((num(Y_46994) - (num(element(get(c2_46992, NM(82), SITE(63231)), 1.0)) / 2.0))), element(get(c2_46992, NM(82), SITE(63232)), 0.0), element(get(c2_46992, NM(82), SITE(63233)), 1.0), Value(0.5), ({ Value t96803 = element(get(c2_46992, NM(128), SITE(63234)), 1.0); f6849(t96803, ({ Value t96801; t96801 = ({ const Value t96802 = F6_46998; if (t96802.none()) goto L96800; element(t96802, 1.0); }); L96800: t96801; }), undefined, tone3_46974, glow3_46975); })}; invoke(t96798, NM(82), SITE(63235), t96799, uint32_t(6)); }); });
(void)({ const Value t96804 = f6849(TX(5555), undefined, undefined, tone3_46974, glow3_46975); set(x_46973, NM(158), t96804, SITE(63236)); t96804; });
(void)({ const double t96805 = 0.15; set(x_46973, NM(162), Value(t96805), SITE(63237)); t96805; });
(void)({ const Value t96806 = x_46973; invoke(t96806, NM(163), SITE(63238), nullptr, uint32_t(0)); });
(void)({ const Value t96807 = x_46973; invoke(t96807, NM(31), SITE(63239), nullptr, uint32_t(0)); });
(void)({ const Value t96808 = p_46980; ({ const Value t96809[] = {listed({Value((num(X_46993) - (num(element(get(c2_46992, NM(82), SITE(63240)), 0.0)) / 2.0))), Value((num(Y_46994) - (num(element(get(c2_46992, NM(82), SITE(63241)), 1.0)) / 2.0))), add(X_46993, Value((num(element(get(c2_46992, NM(82), SITE(63242)), 0.0)) / 2.0))), Value((num(Y_46994) - (num(element(get(c2_46992, NM(82), SITE(63243)), 1.0)) / 2.0))), add(X_46993, Value((num(element(get(c2_46992, NM(82), SITE(63244)), 0.0)) / 2.0))), add(Y_46994, Value((num(element(get(c2_46992, NM(82), SITE(63245)), 1.0)) / 2.0))), Value((num(X_46993) - (num(element(get(c2_46992, NM(82), SITE(63246)), 0.0)) / 2.0))), add(Y_46994, Value((num(element(get(c2_46992, NM(82), SITE(63247)), 1.0)) / 2.0)))})}; invoke(t96808, NM(244), SITE(63248), t96809, uint32_t(1)); }); });
(void)({ const Value t96810 = x_46973; invoke(t96810, NM(290), SITE(63249), nullptr, uint32_t(0)); });
(void)({ const Value t96811 = self; ({ const Value t96812[] = {p_46980, c2_46992, ink_46982}; invoke(t96811, NM(155), SITE(63250), t96812, uint32_t(3)); }); });
(void)({ const Value t96813 = x_46973; invoke(t96813, NM(38), SITE(63251), nullptr, uint32_t(0)); });
if (((num(kc_46977) * num(element(get(c2_46992, NM(82), SITE(63252)), 1.0))) > 15.0)) {
(void)({ const Value t96814 = self; ({ const Value t96815[] = {p_46980, c2_46992, ink_46982}; invoke(t96814, NM(2561), SITE(63253), t96815, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_46992, NM(276), SITE(63254))) && !truthy(get(c2_46992, NM(1166), SITE(63255))))) {
{
if (equal(get(c2_46992, NM(206), SITE(63256)), TX(1423))) {
{
Value g_47003 = ({ const Value t96816 = x_46973; ({ const Value t96817[] = {Value((num(X_46993) - (num(r_46995) * 0.6))), Value((num(Y_46994) - num(r_46995))), add(X_46993, Value((num(r_46995) * 0.6))), add(Y_46994, r_46995)}; invoke(t96816, NM(265), SITE(63257), t96817, uint32_t(4)); }); });
(void)({ const Value t96818 = listed({listed({Value(0.0), TX(6391)}), listed({Value(0.24), TX(5498)}), listed({Value(0.45), TX(5564)}), listed({Value(0.6), TX(5974)}), listed({Value(0.8), TX(6392)}), listed({Value(1.0), TX(6393)})}); ({ const Value t96819[] = {Value(function(w6851, "", 1, {g_47003, ink_46982, tone3_46974, glow3_46975}, 2))}; invoke(t96818, NM(21), SITE(63258), t96819, uint32_t(1)); }); });
(void)({ const Value t96820 = p_46980; ({ const Value t96821[] = {X_46993, Y_46994, Value((num(r_46995) * 1.12)), g_47003}; invoke(t96820, NM(231), SITE(63259), t96821, uint32_t(4)); }); });
(void)({ const Value t96822 = p_46980; ({ const Value t96823[] = {X_46993, Y_46994, Value((num(r_46995) * 1.02)), f6849(TX(5185), undefined, undefined, tone3_46974, glow3_46975)}; invoke(t96822, NM(231), SITE(63260), t96823, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_46992, NM(206), SITE(63261)), TX(2531)) || equal(get(c2_46992, NM(206), SITE(63262)), TX(6394)))) {
{
Value g_47006 = ({ const Value t96824 = x_46973; ({ const Value t96825[] = {X_46993, Value((num(Y_46994) - num(r_46995))), X_46993, add(Y_46994, r_46995)}; invoke(t96824, NM(265), SITE(63263), t96825, uint32_t(4)); }); });
(void)({ const Value t96826 = listed({listed({Value(0.0), TX(6395)}), listed({Value(0.5), TX(5165)}), listed({Value(1.0), TX(6396)})}); ({ const Value t96827[] = {Value(function(w6852, "", 1, {g_47006, ink_46982, tone3_46974, glow3_46975}, 2))}; invoke(t96826, NM(21), SITE(63264), t96827, uint32_t(1)); }); });
(void)({ const Value t96828 = p_46980; ({ const Value t96829[] = {X_46993, Y_46994, Value((num(r_46995) * (equal(get(c2_46992, NM(206), SITE(63265)), TX(6394)) ? 1.045 : 1.07))), g_47006}; invoke(t96828, NM(231), SITE(63266), t96829, uint32_t(4)); }); });
(void)({ const Value t96830 = p_46980; ({ const Value t96831[] = {X_46993, Y_46994, Value((num(r_46995) * 0.995)), f6849(TX(5168), undefined, undefined, tone3_46974, glow3_46975)}; invoke(t96830, NM(231), SITE(63267), t96831, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_46992, NM(206), SITE(63268)), TX(1424))) {
{
(void)({ const Value t96832 = p_46980; ({ const Value t96833[] = {X_46993, Y_46994, Value((num(r_46995) * 1.06)), f6849(TX(5168), undefined, undefined, tone3_46974, glow3_46975)}; invoke(t96832, NM(231), SITE(63269), t96833, uint32_t(4)); }); });
(void)({ const Value t96834 = p_46980; ({ const Value t96835[] = {X_46993, Y_46994, Value((num(r_46995) * 1.045)), Value((num(r_46995) * 0.025)), f6849(TX(5361), undefined, undefined, tone3_46974, glow3_46975)}; invoke(t96834, NM(47), SITE(63270), t96835, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_46992, NM(206), SITE(63271)), TX(6397))) {
{
(void)({ const Value t96836 = p_46980; ({ const Value t96837[] = {X_46993, Y_46994, Value((num(r_46995) * 1.05)), f6849(TX(5168), undefined, undefined, tone3_46974, glow3_46975)}; invoke(t96836, NM(231), SITE(63272), t96837, uint32_t(4)); }); });
(void)({ const Value t96838 = p_46980; ({ const Value t96839[] = {X_46993, Y_46994, Value((num(r_46995) * 1.03)), Value(({ double t96840 = (num(r_46995) * 0.03); Jmax(t96840, (0.8 / num(kc_46977))); })), f6849(TX(6398), undefined, undefined, tone3_46974, glow3_46975)}; invoke(t96838, NM(47), SITE(63273), t96839, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t96841 = p_46980; ({ const Value t96842[] = {X_46993, Y_46994, r_46995, ({ Arr* t96843 = array(1); spread(t96843, get(c2_46992, NM(128), SITE(63274))); const Value t96843r = call(face4_46999, undefined, t96843->a, uint32_t(t96843->n)); keep(t96843); t96843r; })}; invoke(t96841, NM(231), SITE(63275), t96842, uint32_t(4)); }); });
if (equal(get(c2_46992, NM(206), SITE(63276)), TX(512))) {
(void)({ const Value t96844 = p_46980; ({ const Value t96845[] = {X_46993, Y_46994, r_46995, Value(Jmax(0.14, (0.7 / num(kc_46977)))), f6849(TX(6399), undefined, undefined, tone3_46974, glow3_46975)}; invoke(t96844, NM(47), SITE(63277), t96845, uint32_t(5)); }); });
}
if (truthy(get(c2_46992, NM(345), SITE(63278)))) {
{
(void)({ const Value t96846 = x_46973; invoke(t96846, NM(31), SITE(63279), nullptr, uint32_t(0)); });
(void)({ const Value t96847 = x_46973; invoke(t96847, NM(159), SITE(63280), nullptr, uint32_t(0)); });
(void)({ const Value t96848 = x_46973; ({ const Value t96849[] = {X_46993, Y_46994, Value((num(r_46995) * 0.97)), Value(0.0), Value(G.TAU3_149)}; invoke(t96848, NM(175), SITE(63281), t96849, uint32_t(5)); }); });
(void)({ const Value t96850 = x_46973; invoke(t96850, NM(290), SITE(63282), nullptr, uint32_t(0)); });
(void)({ const Value t96851 = p_46980; ({ const Value t96852[] = {Value((num(X_46993) - num(r_46995))), add(Y_46994, Value((num(r_46995) * 0.25))), Value((2.0 * num(r_46995))), r_46995, f6849(get(c2_46992, NM(345), SITE(63283)), undefined, undefined, tone3_46974, glow3_46975)}; invoke(t96851, NM(214), SITE(63284), t96852, uint32_t(5)); }); });
(void)({ const Value t96853 = x_46973; invoke(t96853, NM(38), SITE(63285), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_46992, NM(135), SITE(63286)), TX(6352))) {
{
{ double i_47010 = 0.0;
for (; (i_47010 < 12.0); (i_47010 = (i_47010 + 1.0))) {
{
double a2_47011 = (({ double t96855 = i_47010; (t96855 * G.TAU3_149); }) / 12.0); double C5_47012 = std::cos(a2_47011); double s2_47013 = std::sin(a2_47011); double w_47014 = ({ double t96856 = (num(r_46995) * (truthy(Jmod(i_47010, 3.0)) ? 0.035 : 0.06)); Jmax(t96856, (0.7 / num(kc_46977))); });
(void)({ const Value t96857 = p_46980; ({ const Value t96858[] = {I2_46996, Value(w_47014), add(X_46993, Value(((C5_47012 * num(r_46995)) * 0.92))), add(Y_46994, Value(((s2_47013 * num(r_46995)) * 0.92))), add(X_46993, Value(({ double t96859 = (C5_47012 * num(r_46995)); (t96859 * (truthy(Jmod(i_47010, 3.0)) ? 0.8 : 0.72)); }))), add(Y_46994, Value(({ double t96860 = (s2_47013 * num(r_46995)); (t96860 * (truthy(Jmod(i_47010, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t96857, NM(48), SITE(63287), t96858, uint32_t(6)); }); });
}
} }
double h4_47009 = (5.2 / num(kc_46977));
if ((h4_47009 < (num(r_46995) * 0.34))) {
for (Walk t96861(listed({listed({TX(6400), Value((-90.0))}), listed({TX(6401), Value(0.0)}), listed({TX(5151), Value(90.0)}), listed({TX(13), Value(180.0)})})); t96861.next();) { const Value t96862 = listOf(t96861.now()); Value s2_47015 = element(t96862, 0.0); Value a2_47016 = element(t96862, 1.0);
(void)({ const Value t96863 = self; ({ const Value t96864[] = {p_46980, s2_47015, add(X_46993, Value(({ double t96865 = std::cos(((num(a2_47016) * M_PI) / 180.0)); (t96865 * ((num(r_46995) * 0.7) - (h4_47009 * 0.55))); }))), add(Y_46994, Value(({ double t96866 = std::sin(((num(a2_47016) * M_PI) / 180.0)); (t96866 * ((num(r_46995) * 0.7) - (h4_47009 * 0.55))); }))), Value(h4_47009), I2_46996, get(c2_46992, NM(121), SITE(63288))}; invoke(t96863, NM(1744), SITE(63289), t96864, uint32_t(7)); }); });
}
}
(void)({ const Value t96867 = self; ({ const Value t96868[] = {x_46973, c2_46992}; invoke(t96867, NM(451), SITE(63290), t96868, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_46992, NM(135), SITE(63291)), TX(809))) {
continue;
}
if (truthy(get(c2_46992, NM(1962), SITE(63292)))) {
(void)({ const Value t96869 = self; ({ const Value t96870[] = {p_46980, c2_46992, ink_46982, on13_46976}; invoke(t96869, NM(2054), SITE(63293), t96870, uint32_t(4)); }); });
} else {
{
(void)({ const Value t96871 = self; ({ const Value t96872[] = {p_46980, c2_46992, ink_46982}; invoke(t96871, NM(155), SITE(63294), t96872, uint32_t(3)); }); });
(void)({ const Value t96873 = self; ({ const Value t96874[] = {p_46980, c2_46992, ink_46982}; invoke(t96873, NM(2561), SITE(63295), t96874, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_46992, NM(276), SITE(63296))) && !truthy(get(c2_46992, NM(1166), SITE(63297)))) && !equal(get(c2_46992, NM(206), SITE(63298)), TX(512)))) {
(void)({ const Value t96875 = self; ({ const Value t96876[] = {x_46973, c2_46992}; invoke(t96875, NM(451), SITE(63299), t96876, uint32_t(2)); }); });
}
}
}
return undefined;
}
// nearOf 8498
Value w6969(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47493 = c[0]; 
return Value(({ double t98186 = ({ double t98185 = G.OURS_230; (t98185 - G.HALF_231); }); (t98186 - num(get(q2_47493, NM(1307), SITE(64477)))); }));
}
// constructor 8696
Value w6988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98285 = null; set(self, NM(135), t98285, SITE(64532)); t98285; });
(void)({ const Value t98286 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(633), t98286, SITE(64533)); t98286; });
(void)({ const Value t98287 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(799), t98287, SITE(64534)); t98287; });
(void)({ const Value t98288 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(171), t98288, SITE(64535)); t98288; });
(void)({ const Value t98289 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(172), t98289, SITE(64536)); t98289; });
(void)({ const Value t98290 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(601), t98290, SITE(64537)); t98290; });
(void)({ const Value t98291 = Value(array()); set(self, NM(183), t98291, SITE(64538)); t98291; });
(void)({ const Value t98292 = self; invoke(t98292, NM(2643), SITE(64539), nullptr, uint32_t(0)); });
return self;
}
// pace 8833
Value w6995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_47606 = c[0]; Value dt_47607 = c[1]; 
Value v_47608 = ((less(dt_47607, Value(0.0), 1) && !looseEqual(get(self, NM(2649), SITE(64730)), null)) ? ({ const Value t98509[] = {Value(((num(pos_47606) - num(get(self, NM(2649), SITE(64729)))) / num(dt_47607))), Value((-20.0)), Value(160.0)}; call(G.clamp4_222, undefined, t98509, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t98510 = pos_47606; set(self, NM(2649), t98510, SITE(64731)); t98510; });
(void)({ const Value t98515 = ({ Value t98514 = ({ const Value t98511 = get(self, NM(2046), SITE(64732)); truthy(t98511) ? t98511 : Value(0.0); }); add(t98514, Value(({ double t98513 = (num(v_47608) - num(({ const Value t98512 = get(self, NM(2046), SITE(64733)); truthy(t98512) ? t98512 : Value(0.0); }))); (t98513 * (1.0 - std::exp(((-num(dt_47607)) * 12.0)))); }))); }); set(self, NM(2046), t98515, SITE(64734)); t98515; });
return get(self, NM(2046), SITE(64735));
}
// tail 9113
Value w7014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47883 = c[0]; Value x_47884 = c[1]; Value y_47885 = c[2]; Value k_47886 = c[3]; Value len2_47887 = c[4]; Value dark5_47888 = c[5]; 
if (!truthy(get(self, NM(988), SITE(65095)))) {
return undefined;
}
const Value t98955 = get(self, NM(988), SITE(65096)); needObject(t98955); Value css12_47889 = get(t98955, NM(233), SITE(65097)); Value RED19_47890 = get(t98955, NM(1332), SITE(65098));
double n3_47891 = ({ double t98956 = (num(get(self, NM(2), SITE(65099))) * 0.6); (t98956 + (num(get(get(self, NM(172), SITE(65100)), NM(7), SITE(65101))) * 0.7)); }); double l_47892 = ({ double t98960 = ({ double t98959 = (({ Value t98957 = get(self, NM(1458), SITE(65102)); (num(t98957) * std::fabs(num(get(self, NM(167), SITE(65103))))); }) * num(k_47886)); (t98959 * ((0.1 * num(({ const Value t98958[] = {Value(std::fabs(num(get(self, NM(167), SITE(65104))))), Value(40.0), Value(80.0)}; call(G.ease_225, undefined, t98958, uint32_t(3)); }))) + (0.55 * n3_47891))); }); (t98960 * (truthy(dark5_47888) ? 1.0 : 0.55)); });
if (((l_47892 < 4.0) || less(get(self, NM(167), SITE(65105)), Value(1.0), 0))) {
return undefined;
}
Value g_47893 = ({ const Value t98961 = c2_47883; ({ const Value t98962[] = {Value((num(x_47884) - ((num(len2_47887) * 0.49) * num(k_47886)))), Value(0.0), Value(((num(x_47884) - ((num(len2_47887) * 0.49) * num(k_47886))) - l_47892)), Value(0.0)}; invoke(t98961, NM(265), SITE(65106), t98962, uint32_t(4)); }); });
(void)({ const Value t98963 = g_47893; ({ const Value t98964[] = {Value(0.0), ({ const Value t98965[] = {RED19_47890, Value((truthy(dark5_47888) ? 0.7 : 0.38))}; call(css12_47889, undefined, t98965, uint32_t(2)); })}; invoke(t98963, NM(43), SITE(65107), t98964, uint32_t(2)); }); });
(void)({ const Value t98966 = g_47893; ({ const Value t98967[] = {Value(1.0), ({ const Value t98968[] = {RED19_47890, Value(0.0)}; call(css12_47889, undefined, t98968, uint32_t(2)); })}; invoke(t98966, NM(43), SITE(65108), t98967, uint32_t(2)); }); });
(void)({ const Value t98969 = g_47893; set(c2_47883, NM(25), t98969, SITE(65109)); t98969; });
(void)({ const Value t98970 = c2_47883; ({ const Value t98971[] = {Value(((num(x_47884) - ((num(len2_47887) * 0.49) * num(k_47886))) - l_47892)), Value((num(y_47885) - (0.8 * num(k_47886)))), Value(l_47892), Value(1.8)}; invoke(t98970, NM(44), SITE(65110), t98971, uint32_t(4)); }); });
return undefined;
}
// hush 10228
Value w7078(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48129 = c[0]; 
Value was_48130 = G.quiet2_387;
(void)(G.quiet2_387 = Value(true));
{ Finally fin_99306([&] {
(void)(G.quiet2_387 = was_48130);
});
{
(void)call(f3_48129, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// heartOf 12522
Value w7227(const Call& c) { Globals& G = *now_; (void)c;     Value world_48909 = c[0]; Value lookAt3_48910 = c[1]; Value X_48911 = c[2]; 
double j_48912 = std::floor((num(X_48911) / G.J_508)); Value id_48913 = add(add(get(world_48909, NM(106), SITE(66559)), TX(115)), Value(j_48912));
Value m3_48914 = ({ const Value t101087 = G.hearts_507; ({ const Value t101088[] = {id_48913}; invoke(t101087, NM(176), SITE(66560), t101088, uint32_t(1)); }); });
if (!truthy(m3_48914)) {
{
(void)(m3_48914 = construct(global(NM(396), SITE(66561)), nullptr, uint32_t(0)));
Value used_48915 = Value(array());
{ Value x_48916 = Value(((j_48912 * G.J_508) + 1.0)); double n3_48917 = 0.0;
for (; (({ Value t101090 = x_48916; less(t101090, Value(((j_48912 + 1.0) * G.J_508)), 0); }) && (n3_48917 < 60.0)); (n3_48917 = (n3_48917 + 1.0))) {
{
Value c2_48918 = ({ const Value t101091 = world_48909; ({ const Value t101092[] = {x_48916}; invoke(t101091, NM(87), SITE(66562), t101092, uint32_t(1)); }); }); double mid5_48919 = (num(({ Value t101093 = get(c2_48918, NM(98), SITE(66563)); add(t101093, get(c2_48918, NM(75), SITE(66564))); })) / 2.0); Value look7_48920 = ({ const Value t101094[] = {Value(mid5_48919)}; call(lookAt3_48910, undefined, t101094, uint32_t(1)); });
if (truthy(({ const Value t101095 = look7_48920; !truthy(t101095) ? t101095 : element(G.HEARTS_506, look7_48920); }))) {
{
Value l_48921 = element(G.HEARTS_506, look7_48920); double at14_48922 = double(i32(({ Value t101097 = ({ const Value t101096[] = {get(world_48909, NM(106), SITE(66565)), Value(1830.0), Value(j_48912), Value(n3_48917)}; call(G.hash_226, undefined, t101096, uint32_t(4)); }); (num(t101097) * num(lengthOf(l_48921, SITE(66566)))); })) | i32(0.0)); Value turn5_48923 = ({ const Value t101098 = l_48921; ({ const Value t101099[] = {Value(function(w7228, "", 2, {l_48921, Value(at14_48922)}, 2))}; invoke(t101098, NM(16), SITE(66567), t101099, uint32_t(1)); }); }); Value k_48925 = ({ const Value t101100 = turn5_48923; ({ const Value t101101[] = {Value(function(w7230, "", 2, {used_48915}, 2))}; invoke(t101100, NM(498), SITE(66568), t101101, uint32_t(1)); }); });
(void)({ const Value t101102 = used_48915; ({ const Value t101103[] = {k_48925}; invoke(t101102, NM(2), SITE(66569), t101103, uint32_t(1)); }); });
(void)({ const Value t101104 = m3_48914; ({ const Value t101105[] = {get(c2_48918, NM(98), SITE(66570)), k_48925}; invoke(t101104, NM(179), SITE(66571), t101105, uint32_t(2)); }); });
}
}
(void)(x_48916 = add(get(c2_48918, NM(75), SITE(66572)), Value(1.0)));
}
} }
if (less(get(G.hearts_507, NM(177), SITE(66573)), Value(20.0), 1)) {
(void)({ const Value t101106 = G.hearts_507; invoke(t101106, NM(178), SITE(66574), nullptr, uint32_t(0)); });
}
(void)({ const Value t101107 = G.hearts_507; ({ const Value t101108[] = {id_48913, m3_48914}; invoke(t101107, NM(179), SITE(66575), t101108, uint32_t(2)); }); });
}
}
return ({ const Value t101113 = ({ const Value t101109 = m3_48914; ({ const Value t101110[] = {get(({ const Value t101111 = world_48909; ({ const Value t101112[] = {X_48911}; invoke(t101111, NM(87), SITE(66576), t101112, uint32_t(1)); }); }), NM(98), SITE(66577))}; invoke(t101109, NM(176), SITE(66578), t101110, uint32_t(1)); }); }); truthy(t101113) ? t101113 : TX(4819); });
}
// on13 12655
Value f7241(double y_48986, double u_48987, Value hue3_48988, Box* g_48982, Value css12_48973, Value mixc16_48974, Value b_48984, double k_48983, Value v_48975) { 
return ({ const Value t101270 = g_48982->v; ({ const Value t101271[] = {Value(y_48986), ({ const Value t101272[] = {({ const Value t101273[] = {b_48984, ({ const Value t101274 = hue3_48988; ({ const Value t101275[] = {Value(function(w7242, "", 1, {Value(k_48983)}, 2))}; invoke(t101274, NM(16), SITE(66678), t101275, uint32_t(1)); }); }), Value((u_48987 * num(v_48975)))}; call(mixc16_48974, undefined, t101273, uint32_t(3)); })}; call(css12_48973, undefined, t101272, uint32_t(1)); })}; invoke(t101270, NM(43), SITE(66679), t101271, uint32_t(2)); }); });
}
// woodpile 14212
Value w7359(const Call& c) { Globals& G = *now_; (void)c;     Value K_49716 = c[0]; Value q2_49717 = c[1]; Value T4_49718 = c[2]; 
const Value t103122 = K_49716; needObject(t103122); Value c2_49719 = get(t103122, NM(128), SITE(67969)); const Value t103123 = T4_49718; needObject(t103123); Value x_49720 = get(t103123, NM(7), SITE(67970)); Value y_49721 = get(t103123, NM(8), SITE(67971)); Value m3_49722 = get(t103123, NM(235), SITE(67972)); Value fill_49723 = get(t103123, NM(161), SITE(67973)); Value ink_49724 = get(t103123, NM(239), SITE(67974)); double w_49725 = (3.0 + (2.4 * num(({ const Value t103124 = T4_49718; ({ const Value t103125[] = {Value(1.0)}; invoke(t103124, NM(126), SITE(67975), t103125, uint32_t(1)); }); }))));
(void)({ const Value t103126 = T4_49718; ({ const Value t103127[] = {x_49720, y_49721, Value((w_49725 * 0.55))}; invoke(t103126, NM(315), SITE(67976), t103127, uint32_t(3)); }); });
(void)({ const Value t103129 = ({ const Value t103128[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_49723, undefined, t103128, uint32_t(1)); }); set(c2_49719, NM(25), t103129, SITE(67977)); t103129; });
(void)({ const Value t103130 = c2_49719; invoke(t103130, NM(159), SITE(67978), nullptr, uint32_t(0)); });
(void)({ const Value t103131 = c2_49719; ({ const Value t103132[] = {Value((num(x_49720) - ((w_49725 / 2.0) * num(m3_49722)))), y_49721}; invoke(t103131, NM(166), SITE(67979), t103132, uint32_t(2)); }); });
(void)({ const Value t103133 = c2_49719; ({ const Value t103134[] = {Value((num(x_49720) - ((w_49725 / 2.0) * num(m3_49722)))), Value((num(y_49721) - (1.52 * num(m3_49722))))}; invoke(t103133, NM(165), SITE(67980), t103134, uint32_t(2)); }); });
(void)({ const Value t103135 = c2_49719; ({ const Value t103136[] = {add(x_49720, Value(((w_49725 / 2.0) * num(m3_49722)))), Value((num(y_49721) - (1.7 * num(m3_49722))))}; invoke(t103135, NM(165), SITE(67981), t103136, uint32_t(2)); }); });
(void)({ const Value t103137 = c2_49719; ({ const Value t103138[] = {add(x_49720, Value(((w_49725 / 2.0) * num(m3_49722)))), y_49721}; invoke(t103137, NM(165), SITE(67982), t103138, uint32_t(2)); }); });
(void)({ const Value t103139 = c2_49719; invoke(t103139, NM(161), SITE(67983), nullptr, uint32_t(0)); });
(void)({ const Value t103141 = ({ const Value t103140[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_49723, undefined, t103140, uint32_t(1)); }); set(c2_49719, NM(25), t103141, SITE(67984)); t103141; });
(void)({ const Value t103142 = ink_49724; set(c2_49719, NM(158), t103142, SITE(67985)); t103142; });
(void)({ const double t103143 = 0.5; set(c2_49719, NM(162), Value(t103143), SITE(67986)); t103143; });
{ double b_49726 = 0.0;
for (; (b_49726 < 5.0); (b_49726 = (b_49726 + 1.0))) {
{ double e_49727 = 0.0;
for (; (e_49727 < ((w_49725 / 0.3) - 1.35)); (e_49727 = (e_49727 + 1.0))) {
{
(void)({ const Value t103146 = c2_49719; invoke(t103146, NM(159), SITE(67987), nullptr, uint32_t(0)); });
(void)({ const Value t103147 = c2_49719; ({ const Value t103148[] = {add(x_49720, Value((({ double t103149 = ((((-w_49725) / 2.0) + 0.17) + (e_49727 * 0.3)); (t103149 + (double(i32(b_49726) & i32(1.0)) * 0.12)); }) * num(m3_49722)))), Value((num(y_49721) - ((0.16 + (b_49726 * 0.28)) * num(m3_49722)))), Value((0.13 * num(m3_49722))), Value(0.0), Value(G.TAU11_539)}; invoke(t103147, NM(175), SITE(67988), t103148, uint32_t(5)); }); });
(void)({ const Value t103150 = c2_49719; invoke(t103150, NM(161), SITE(67989), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t103152 = ({ const Value t103151[] = {(less(get(K_49716, NM(332), SITE(67990)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_49723, undefined, t103151, uint32_t(1)); }); set(c2_49719, NM(25), t103152, SITE(67991)); t103152; });
(void)({ const Value t103153 = c2_49719; invoke(t103153, NM(159), SITE(67992), nullptr, uint32_t(0)); });
(void)({ const Value t103154 = c2_49719; ({ const Value t103155[] = {Value((num(x_49720) - (((w_49725 / 2.0) + 0.3) * num(m3_49722)))), Value((num(y_49721) - (1.5 * num(m3_49722))))}; invoke(t103154, NM(166), SITE(67993), t103155, uint32_t(2)); }); });
(void)({ const Value t103156 = c2_49719; ({ const Value t103157[] = {add(x_49720, Value((((w_49725 / 2.0) + 0.3) * num(m3_49722)))), Value((num(y_49721) - (1.7 * num(m3_49722))))}; invoke(t103156, NM(165), SITE(67994), t103157, uint32_t(2)); }); });
(void)({ const Value t103158 = c2_49719; ({ const Value t103159[] = {add(x_49720, Value((((w_49725 / 2.0) + 0.3) * num(m3_49722)))), Value((num(y_49721) - (1.86 * num(m3_49722))))}; invoke(t103158, NM(165), SITE(67995), t103159, uint32_t(2)); }); });
(void)({ const Value t103160 = c2_49719; ({ const Value t103161[] = {Value((num(x_49720) - (((w_49725 / 2.0) + 0.3) * num(m3_49722)))), Value((num(y_49721) - (1.68 * num(m3_49722))))}; invoke(t103160, NM(165), SITE(67996), t103161, uint32_t(2)); }); });
(void)({ const Value t103162 = c2_49719; invoke(t103162, NM(164), SITE(67997), nullptr, uint32_t(0)); });
(void)({ const Value t103163 = c2_49719; invoke(t103163, NM(161), SITE(67998), nullptr, uint32_t(0)); });
(void)({ const double t103164 = 0.8; set(c2_49719, NM(162), Value(t103164), SITE(67999)); t103164; });
(void)({ const Value t103165 = c2_49719; invoke(t103165, NM(163), SITE(68000), nullptr, uint32_t(0)); });
return undefined;
}
// market 14687
Value w7383(const Call& c) { Globals& G = *now_; (void)c;     Value K_49937 = c[0]; Value q2_49938 = c[1]; Value T4_49939 = c[2]; 
const Value t103986 = K_49937; needObject(t103986); Value c2_49940 = get(t103986, NM(128), SITE(68632)); const Value t103987 = T4_49939; needObject(t103987); Value m3_49941 = get(t103987, NM(235), SITE(68633));
{ double j_49942 = 0.0;
for (; (j_49942 < 3.0); (j_49942 = (j_49942 + 1.0))) {
{
const Value t103992 = listOf(({ const Value t103989 = T4_49939; ({ const Value t103990[] = {({ Value t103991 = get(q2_49938, NM(77), SITE(68634)); add(t103991, Value(((j_49942 - 1.0) * 4.4))); })}; invoke(t103989, NM(53), SITE(68635), t103990, uint32_t(1)); }); })); Value x_49943 = element(t103992, 0.0); Value y_49944 = element(t103992, 1.0); Value a2_49945 = ({ Value t103993 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t103993, j_49942); });
(void)({ const Value t103994 = get(T4_49939, NM(239), SITE(68636)); set(c2_49940, NM(158), t103994, SITE(68637)); t103994; });
(void)({ const double t103995 = 0.8; set(c2_49940, NM(162), Value(t103995), SITE(68638)); t103995; });
(void)({ const Value t103998 = ({ const Value t103996 = T4_49939; ({ const Value t103997[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t103996, NM(161), SITE(68639), t103997, uint32_t(1)); }); }); set(c2_49940, NM(25), t103998, SITE(68640)); t103998; });
(void)({ const Value t103999 = c2_49940; invoke(t103999, NM(159), SITE(68641), nullptr, uint32_t(0)); });
(void)({ const Value t104000 = c2_49940; ({ const Value t104001[] = {Value((num(x_49943) - (1.5 * num(m3_49941)))), Value((num(y_49944) - (0.9 * num(m3_49941)))), Value((3.0 * num(m3_49941))), Value((0.9 * num(m3_49941)))}; invoke(t104000, NM(214), SITE(68642), t104001, uint32_t(4)); }); });
(void)({ const Value t104002 = c2_49940; invoke(t104002, NM(161), SITE(68643), nullptr, uint32_t(0)); });
(void)({ const Value t104003 = c2_49940; invoke(t104003, NM(163), SITE(68644), nullptr, uint32_t(0)); });
{ double e_49946 = 0.0;
for (; (e_49946 < 6.0); (e_49946 = (e_49946 + 1.0))) {
{
(void)({ const Value t104007 = ({ const Value t104005 = T4_49939; ({ const Value t104006[] = {(truthy(double(i32(e_49946) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_49945)}; invoke(t104005, NM(161), SITE(68645), t104006, uint32_t(1)); }); }); set(c2_49940, NM(25), t104007, SITE(68646)); t104007; });
(void)({ const Value t104008 = c2_49940; invoke(t104008, NM(159), SITE(68647), nullptr, uint32_t(0)); });
(void)({ const Value t104009 = c2_49940; ({ const Value t104010[] = {add(x_49943, Value((((-1.6) + (e_49946 * 0.535)) * num(m3_49941)))), Value((num(y_49944) - (2.6 * num(m3_49941))))}; invoke(t104009, NM(166), SITE(68648), t104010, uint32_t(2)); }); });
(void)({ const Value t104011 = c2_49940; ({ const Value t104012[] = {add(x_49943, Value((((-1.6) + ((e_49946 + 1.0) * 0.535)) * num(m3_49941)))), Value((num(y_49944) - (2.6 * num(m3_49941))))}; invoke(t104011, NM(165), SITE(68649), t104012, uint32_t(2)); }); });
(void)({ const Value t104013 = c2_49940; ({ const Value t104014[] = {add(x_49943, Value((((-1.9) + ((e_49946 + 1.0) * 0.635)) * num(m3_49941)))), Value((num(y_49944) - (2.0 * num(m3_49941))))}; invoke(t104013, NM(165), SITE(68650), t104014, uint32_t(2)); }); });
(void)({ const Value t104015 = c2_49940; ({ const Value t104016[] = {add(x_49943, Value((((-1.9) + (e_49946 * 0.635)) * num(m3_49941)))), Value((num(y_49944) - (2.0 * num(m3_49941))))}; invoke(t104015, NM(165), SITE(68651), t104016, uint32_t(2)); }); });
(void)({ const Value t104017 = c2_49940; invoke(t104017, NM(161), SITE(68652), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t104018 = c2_49940; invoke(t104018, NM(159), SITE(68653), nullptr, uint32_t(0)); });
(void)({ const Value t104019 = c2_49940; ({ const Value t104020[] = {Value((num(x_49943) - (1.5 * num(m3_49941)))), Value((num(y_49944) - (2.5 * num(m3_49941))))}; invoke(t104019, NM(166), SITE(68654), t104020, uint32_t(2)); }); });
(void)({ const Value t104021 = c2_49940; ({ const Value t104022[] = {Value((num(x_49943) - (1.5 * num(m3_49941)))), y_49944}; invoke(t104021, NM(165), SITE(68655), t104022, uint32_t(2)); }); });
(void)({ const Value t104023 = c2_49940; ({ const Value t104024[] = {add(x_49943, Value((1.5 * num(m3_49941)))), Value((num(y_49944) - (2.5 * num(m3_49941))))}; invoke(t104023, NM(166), SITE(68656), t104024, uint32_t(2)); }); });
(void)({ const Value t104025 = c2_49940; ({ const Value t104026[] = {add(x_49943, Value((1.5 * num(m3_49941)))), y_49944}; invoke(t104025, NM(165), SITE(68657), t104026, uint32_t(2)); }); });
(void)({ const Value t104027 = c2_49940; invoke(t104027, NM(163), SITE(68658), nullptr, uint32_t(0)); });
{ double e_49947 = 0.0;
for (; (e_49947 < 8.0); (e_49947 = (e_49947 + 1.0))) {
{
(void)({ const Value t104033 = ({ const Value t104029 = T4_49939; ({ const Value t104030[] = {({ Value t104032 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t104032, Jmod(({ double t104031 = e_49947; (t104031 + j_49942); }), 3.0)); })}; invoke(t104029, NM(161), SITE(68659), t104030, uint32_t(1)); }); }); set(c2_49940, NM(25), t104033, SITE(68660)); t104033; });
(void)({ const Value t104034 = c2_49940; invoke(t104034, NM(159), SITE(68661), nullptr, uint32_t(0)); });
(void)({ const Value t104035 = c2_49940; ({ const Value t104036[] = {add(x_49943, Value((((-1.2) + (e_49947 * 0.34)) * num(m3_49941)))), Value((num(y_49944) - (0.98 * num(m3_49941)))), Value((0.15 * num(m3_49941))), Value(0.0), Value(G.TAU11_539)}; invoke(t104035, NM(175), SITE(68662), t104036, uint32_t(5)); }); });
(void)({ const Value t104037 = c2_49940; invoke(t104037, NM(161), SITE(68663), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t104038 = K_49937; ({ const Value t104039[] = {add(({ Value t104040 = get(q2_49938, NM(77), SITE(68664)); add(t104040, Value(((j_49942 - 1.0) * 4.4))); }), Value(2.2)), get(q2_49938, NM(108), SITE(68665)), ({ Obj* t104041 = object(3); copyInto(t104041, ({ const Value t104042 = K_49937; ({ const Value t104043[] = {({ Value t104044 = get(q2_49938, NM(110), SITE(68666)); add(t104044, Value(j_49942)); })}; invoke(t104042, NM(353), SITE(68667), t104043, uint32_t(1)); }); })); t104041->put(NM(114), Value((-1.0))); t104041->put(NM(113), (truthy(double(i32(j_49942) & i32(1.0))) ? TX(61) : TX(625))); Value{t104041}; })}; invoke(t104038, NM(125), SITE(68668), t104039, uint32_t(3)); }); });
}
} }
return undefined;
}
// logistics 16204
Value w7466(const Call& c) { Globals& G = *now_; (void)c;     Value K_50675 = c[0]; Value i_50676 = c[1]; Value T4_50677 = c[2]; 
Value P14_50678 = f126(K_50675, T4_50677, made(SHAPE(1240), {Value(1.0)})); double W8_50679 = 96.0; Value q2_50680 = ({ Value t106265 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t106265, double(i32((num(({ const Value t106263 = T4_50677; ({ const Value t106264[] = {Value(1.0)}; invoke(t106263, NM(126), SITE(70080), t106264, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t106266 = P14_50678; ({ const Value t106267[] = {Value((-W8_50679)), Value((-0.4)), Value((W8_50679 * 2.0)), Value(12.6), q2_50680}; invoke(t106266, NM(82), SITE(70081), t106267, uint32_t(5)); }); });
(void)({ const Value t106268 = P14_50678; ({ const Value t106269[] = {Value((-W8_50679)), Value(10.4), Value((W8_50679 * 2.0)), Value(1.8), ({ Value t106272 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t106272, double(i32((num(({ const Value t106270 = T4_50677; ({ const Value t106271[] = {Value(2.0)}; invoke(t106270, NM(126), SITE(70082), t106271, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t106268, NM(82), SITE(70083), t106269, uint32_t(6)); }); });
(void)({ const Value t106273 = P14_50678; ({ const Value t106274[] = {({ const Value t106275 = global(NM(154), SITE(70084)); ({ const Value t106276[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w7467, "", 2, {Value(W8_50679)}, 2))}; invoke(t106275, NM(100), SITE(70085), t106276, uint32_t(2)); }); }), ({ const Value t106277 = K_50675; ({ const Value t106278[] = {G.BLACK2_395, Value(0.12)}; invoke(t106277, NM(233), SITE(70086), t106278, uint32_t(2)); }); }), Value(0.6)}; invoke(t106273, NM(246), SITE(70087), t106274, uint32_t(3)); }); });
(void)({ const Value t106279 = P14_50678; ({ const Value t106280[] = {Value((W8_50679 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t106279, NM(82), SITE(70088), t106280, uint32_t(5)); }); });
(void)({ const Value t106281 = P14_50678; ({ const Value t106282[] = {Value((W8_50679 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_50676, NM(106), SITE(70089))}; invoke(t106281, NM(254), SITE(70090), t106282, uint32_t(9)); }); });
{ double e_50684 = 0.0;
for (; (e_50684 < 17.0); (e_50684 = (e_50684 + 1.0))) {
{
double a2_50685 = (((-W8_50679) + 5.0) + (e_50684 * 9.6)); Value open11_50686 = ({ const Value t106284 = T4_50677; ({ const Value t106285[] = {Value(3.0), Value(e_50684)}; invoke(t106284, NM(126), SITE(70091), t106285, uint32_t(2)); }); });
(void)({ const Value t106286 = P14_50678; ({ const Value t106287[] = {Value(a2_50685), Value(0.9), Value(3.4), Value(3.4), (less(open11_50686, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t106286, NM(82), SITE(70092), t106287, uint32_t(5)); }); });
if (less(({ const Value t106288 = T4_50677; ({ const Value t106289[] = {Value(4.0), Value(e_50684)}; invoke(t106288, NM(126), SITE(70093), t106289, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t106290 = P14_50678; ({ const Value t106291[] = {Value((a2_50685 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t106294 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t106294, double(i32((num(({ const Value t106292 = T4_50677; ({ const Value t106293[] = {Value(5.0), Value(e_50684)}; invoke(t106292, NM(126), SITE(70094), t106293, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t106290, NM(82), SITE(70095), t106291, uint32_t(5)); }); });
(void)({ const Value t106295 = P14_50678; ({ const Value t106296[] = {listed({listed({listed({Value((a2_50685 + 0.4)), Value(0.1)}), listed({Value((a2_50685 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_50685 + 3.0)), Value(0.1)}), listed({Value((a2_50685 + 3.0)), Value(1.0)})})}), get(P14_50678, NM(239), SITE(70096)), Value(1.0)}; invoke(t106295, NM(246), SITE(70097), t106296, uint32_t(3)); }); });
}
}
(void)({ const Value t106297 = P14_50678; ({ const Value t106298[] = {Value((a2_50685 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t106297, NM(257), SITE(70098), t106298, uint32_t(5)); }); });
}
} }
Value x_50681 = ({ const Value t106299[] = {K_50675, Value(70.0), Value(3.0), Value((num(({ const Value t106300 = T4_50677; ({ const Value t106301[] = {Value(6.0)}; invoke(t106300, NM(126), SITE(70099), t106301, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t106299, uint32_t(4)); });
(void)({ const Value t106302 = P14_50678; ({ const Value t106303[] = {Value((num(get(x_50681, NM(7), SITE(70100))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t106302, NM(82), SITE(70101), t106303, uint32_t(5)); }); });
(void)({ const Value t106304 = P14_50678; ({ const Value t106305[] = {(less(get(x_50681, NM(114), SITE(70104)), Value(0.0), 1) ? add(get(x_50681, NM(7), SITE(70102)), Value(6.3)) : Value((num(get(x_50681, NM(7), SITE(70103))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t106304, NM(82), SITE(70105), t106305, uint32_t(5)); }); });
return undefined;
}
// panes 16858
Value w7544(const Call& c) { (void)c;     Value c2_51165 = c[0]; Value walls2_51166 = c[1]; Value X_51167 = c[2]; Value Y_51168 = c[3]; Value m3_51169 = c[4]; Value dim12_51170 = c[5]; Value t107485 = c[6]; if (t107485.undef()) t107485 = Value(true); Value barns_51171 = t107485; 
Value pane9_51172 = Value(array()); Value gate3_51173 = Value(array());
(void)({ const Value t107486 = walls2_51166; ({ const Value t107487[] = {Value(function(w7545, "", 2, {barns_51171, gate3_51173, pane9_51172}, 2))}; invoke(t107486, NM(21), SITE(70809), t107487, uint32_t(1)); }); });
for (Walk t107488(listed({listed({pane9_51172, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_51173, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t107488.next();) { const Value t107489 = listOf(t107488.now()); Value l_51185 = element(t107489, 0.0); Value q2_51186 = element(t107489, 1.0);
{
(void)({ const Value t107490 = c2_51165; invoke(t107490, NM(159), SITE(70810), nullptr, uint32_t(0)); });
for (Walk t107491(l_51185); t107491.next();) { const Value t107492 = listOf(t107491.now()); Value a2_51187 = element(t107492, 0.0); Value b_51188 = element(t107492, 1.0); Value w_51189 = element(t107492, 2.0); Value H6_51190 = element(t107492, 3.0);
(void)({ const Value t107493 = c2_51165; ({ const Value t107494[] = {({ const Value t107495[] = {a2_51187}; call(X_51167, undefined, t107495, uint32_t(1)); }), ({ const Value t107496[] = {add(b_51188, H6_51190)}; call(Y_51168, undefined, t107496, uint32_t(1)); }), Value((num(w_51189) * num(m3_51169))), Value((num(H6_51190) * num(m3_51169)))}; invoke(t107493, NM(214), SITE(70811), t107494, uint32_t(4)); }); });
}
(void)({ const Value t107498 = ({ const Value t107497[] = {q2_51186}; call(dim12_51170, undefined, t107497, uint32_t(1)); }); set(c2_51165, NM(25), t107498, SITE(70812)); t107498; });
(void)({ const Value t107499 = c2_51165; invoke(t107499, NM(161), SITE(70813), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 17293
Value w7563(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51253 = c.fn->held_()[0];  Value K_51254 = c[0]; Value i_51255 = c[1]; Value T4_51256 = c[2]; 
if (truthy(({ const Value t107669[] = {K_51254, i_51255, get(i_51255, NM(108), SITE(70936))}; call(G.wet2_628, undefined, t107669, uint32_t(3)); }))) {
(void)({ const Value t107670 = G.sights2_579; const Value t107671 = element(t107670, k_51253); ({ const Value t107672[] = {K_51254, i_51255, T4_51256}; call(t107671, t107670, t107672, uint32_t(3)); }); });
}
return undefined;
}
// function 21469
Value w7798(const Call& c) { (void)c;     Value o_52232 = c[0]; 
return get(o_52232, NM(578), SITE(72799));
}
// end 21538
Value w7806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52266 = c[0]; Value st4_52267 = c[1]; 
Value T4_52268 = get(self, NM(830), SITE(72848)); Value q2_52269 = get(self, NM(1989), SITE(72849)); double d_52270 = (num(get(q2_52269, NM(77), SITE(72850))) - num(s2_52266));
if (((d_52270 < (-1000.0)) || (d_52270 > 14000.0))) {
{
(void)({ const Value t110208 = null; set(self, NM(1989), t110208, SITE(72851)); t110208; });
return undefined;
}
}
if (truthy(({ const Value t110210 = ({ const Value t110209 = get(q2_52269, NM(183), SITE(72852)); truthy(t110209) ? t110209 : Value((d_52270 > 950.0)); }); truthy(t110210) ? t110210 : Value((d_52270 < 420.0)); }))) {
{
if ((!truthy(get(q2_52269, NM(183), SITE(72853))) && (d_52270 < 420.0))) {
(void)({ const Value t110211 = null; set(self, NM(1989), t110211, SITE(72854)); t110211; });
}
return undefined;
}
}
(void)({ st4_52267; undefined; });
Value A3_52271 = ({ const Value t110212 = get(T4_52268, NM(4), SITE(72855)); ({ const Value t110213[] = {get(q2_52269, NM(77), SITE(72856))}; invoke(t110212, NM(116), SITE(72857), t110213, uint32_t(1)); }); }); double at14_52272 = (less(get(A3_52271, NM(1307), SITE(72859)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_52271, NM(1307), SITE(72858)))) * 0.2)));
(void)({ const Value t110214 = Value(array()); set(q2_52269, NM(183), t110214, SITE(72860)); t110214; });
Box* x_52273 = box(get(q2_52269, NM(77), SITE(72861)));
(void)({ const Value t110215 = get(q2_52269, NM(1391), SITE(72862)); ({ const Value t110216[] = {Value(function(w7807, "", 2, {q2_52269, Value(reinterpret_cast<uint64_t>(x_52273), 0), Value(at14_52272), T4_52268}, 2))}; invoke(t110215, NM(21), SITE(72863), t110216, uint32_t(1)); }); });
({ const Value t110217 = get(self, NM(2278), SITE(72864)); const Value t110219 = get(t110217, NM(1989), SITE(72865)); const double t110220 = (num(t110219) + 1.0); set(t110217, NM(1989), Value(t110220), SITE(72866)); t110220; });
return undefined;
}
// headon 22474
Value w7899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52756 = c[0]; Value z_52757 = c[1]; Value mid5_52758 = c[2]; 
Value T4_52759 = get(self, NM(830), SITE(74074));
if ((!equal(get(self, NM(295), SITE(74075)), o_52756) || ({ Value t111377 = add(z_52757, ({ const Value t111376[] = {o_52756}; call(G.halfOf_800, undefined, t111376, uint32_t(1)); })); less(t111377, add(mid5_52758, Value(0.25)), 0); }))) {
return Value(false);
}
Value back5_52760 = add(({ double t111387 = Jmin(12.0, ({ double t111382 = Jmax(0.0, ({ double t111380 = ({ Value t111378 = get(o_52756, NM(77), SITE(74076)); (num(t111378) - num(get(T4_52759, NM(77), SITE(74077)))); }); (t111380 + (num(({ Value t111379 = get(o_52756, NM(58), SITE(74078)); add(t111379, get(T4_52759, NM(58), SITE(74079))); })) / 2.0)); })); (t111382 / Jmax(1.0, ({ Value t111381 = get(T4_52759, NM(167), SITE(74080)); (num(t111381) - num(get(o_52756, NM(167), SITE(74081)))); }))); })); add(Value(t111387), ({ const Value t111383 = self; ({ const Value t111384[] = {o_52756, Value((num(z_52757) - num(({ const Value t111385 = self; ({ const Value t111386[] = {o_52756}; invoke(t111385, NM(108), SITE(74082), t111386, uint32_t(1)); }); }))))}; invoke(t111383, NM(2521), SITE(74083), t111384, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t111388 = get(T4_52759, NM(183), SITE(74084)); ({ const Value t111389[] = {Value(function(w7900, "", 1, {o_52756, back5_52760}, 2))}; invoke(t111388, NM(55), SITE(74085), t111389, uint32_t(1)); }); });
}
// list 22484
Value w7901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52763 = c[0]; Value t_52764 = c[1]; Value me_52765 = c[2]; Value W8_52766 = c[3]; 
Value l_52767 = ({ const Value t111395 = self; ({ const Value t111396[] = {o_52763, W8_52766}; invoke(t111395, NM(979), SITE(74096), t111396, uint32_t(2)); }); }); Value us_52768 = made(SHAPE(1341), {get(self, NM(830), SITE(74097)), get(me_52765, NM(95), SITE(74098)), get(me_52765, NM(96), SITE(74099)), Value(Jmax(0.0, num(t_52764))), W8_52766, get(me_52765, NM(75), SITE(74100))});
(void)({ const Value t111397 = l_52767; ({ const Value t111398[] = {us_52768}; invoke(t111397, NM(2), SITE(74101), t111398, uint32_t(1)); }); });
return l_52767;
}
// wrong 22618
Value w7923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(135), SITE(74263)), null) || ({ Value t111598 = get(get(self, NM(830), SITE(74264)), NM(924), SITE(74265)); less(t111598, Value((num(({ const Value t111597 = ({ Value t111595; t111595 = ({ const Value t111596 = get(self, NM(554), SITE(74266)); if (t111596.none()) goto L111594; get(t111596, NM(115), SITE(74267)); }); L111594: t111595; }); !t111597.none() ? t111597 : get(self, NM(115), SITE(74268)); })) - 0.5)), 1); })));
}
// soonAt 23261
Value w7962(const Call& c) { Globals& G = *now_; (void)c;     Value y_53161 = c[0]; Value u_53162 = c[1]; Value to_53163 = c[2]; Value rate_53164 = c[3]; Value t_53165 = c[4]; 
double a2_53166 = Jmin(num(t_53165), 0.3); Value x_53167 = add(y_53161, Value((num(u_53162) * a2_53166))); double r_53168 = (num(rate_53164) * (num(t_53165) - a2_53166));
return add(x_53167, ({ const Value t112556[] = {Value((num(to_53163) - num(x_53167))), Value((-r_53168)), Value(r_53168)}; call(G.clamp4_222, undefined, t112556, uint32_t(3)); }));
}
// over 23656
Value w8005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_53363 = c[0]; 
return (truthy(({ const Value t113172 = get(self, NM(467), SITE(75933)); !truthy(t113172) ? t113172 : Value(less(out10_53363, Value(0.0), 1)); })) ? Value((num(({ const Value t113171[] = {get(self, NM(467), SITE(75932)), out10_53363}; call(G.oursAt_238, undefined, t113171, uint32_t(2)); })) / 3.7)) : out10_53363);
}
// shut 29132
Value w8241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54205 = c[0]; Value side7_54206 = c[1]; Value t115330 = c[2]; if (t115330.undef()) t115330 = Value(0.0); Value r_54207 = t115330; 
Value w_54208 = get(self, NM(4), SITE(77970)); Value l_54209 = ({ const Value t115331 = w_54208; ({ const Value t115332[] = {Value((({ double t115333 = (num(X_54205) - num(r_54207)); (t115333 - num(get(G.STOP_674, NM(100), SITE(77971)))); }) - 60.0)), add(({ Value t115334 = add(X_54205, r_54207); add(t115334, get(G.STOP_674, NM(100), SITE(77972))); }), Value(60.0))}; invoke(t115331, NM(74), SITE(77973), t115332, uint32_t(2)); }); });
for (Walk t115335(l_54209); t115335.next();) { Value i_54211 = t115335.now();
{
Value k_54212 = get(i_54211, NM(56), SITE(77974));
if (((((equal(k_54212, TX(56)) || equal(k_54212, TX(47))) || equal(k_54212, TX(48))) || equal(k_54212, TX(316))) || equal(k_54212, TX(655)))) {
{
if ((({ Value t115336 = add(X_54205, r_54207); less(t115336, get(i_54211, NM(77), SITE(77975)), 1); }) && ({ double t115337 = (num(X_54205) - num(r_54207)); less(Value(t115337), get(i_54211, NM(75), SITE(77976)), 0); }))) {
return k_54212;
}
}
} else {
if (equal(k_54212, TX(52))) {
{
if ((({ Value t115338 = add(X_54205, r_54207); less(t115338, get(i_54211, NM(77), SITE(77977)), 1); }) && ({ double t115340 = (num(X_54205) - num(r_54207)); less(Value(t115340), ({ const Value t115339 = get(i_54211, NM(75), SITE(77978)); !t115339.none() ? t115339 : get(i_54211, NM(77), SITE(77979)); }), 0); }))) {
return k_54212;
}
}
} else {
if ((equal(k_54212, TX(40)) || equal(k_54212, TX(41)))) {
{
if (truthy((less(side7_54206, Value(0.0), 1) ? Value(({ double t115341 = std::fabs((num(X_54205) - num(get(i_54211, NM(77), SITE(77980))))); less(Value(t115341), add(add(get(G.STOP_674, NM(100), SITE(77981)), Value(45.0)), r_54207), 0); })) : ({ const Value t115343 = get(i_54211, NM(479), SITE(77982)); !truthy(t115343) ? t115343 : Value(({ double t115342 = std::fabs((num(X_54205) - num(get(i_54211, NM(77), SITE(77983))))); less(Value(t115342), add(Value(60.0), r_54207), 0); })); })))) {
return k_54212;
}
}
} else {
if (equal(k_54212, TX(196))) {
{
if (({ double t115344 = std::fabs((num(X_54205) - num(get(i_54211, NM(77), SITE(77984))))); less(Value(t115344), add(Value(30.0), r_54207), 0); })) {
return k_54212;
}
}
}
}
}
}
}
}
Value C5_54210 = get(w_54208, NM(1390), SITE(77985));
if (truthy(({ Value t115346; t115346 = ({ const Value t115347 = C5_54210; if (t115347.none()) goto L115345; get(t115347, NM(826), SITE(77986)); }); L115345: t115346; }))) {
{
double n3_54213 = std::floor((num(X_54205) / 6000.0));
{ double j_54214 = (n3_54213 - 1.0);
for (; (j_54214 <= (n3_54213 + 1.0)); (j_54214 = (j_54214 + 1.0))) {
{
Value q2_54215 = ({ const Value t115349 = C5_54210; ({ const Value t115350[] = {Value(j_54214)}; invoke(t115349, NM(826), SITE(77987), t115350, uint32_t(1)); }); });
if (truthy(({ const Value t115352 = q2_54215; !truthy(t115352) ? t115352 : Value(({ double t115351 = std::fabs((num(get(q2_54215, NM(77), SITE(77988))) - num(X_54205))); less(Value(t115351), add(Value(34.0), r_54207), 0); })); }))) {
return TX(6708);
}
}
} }
}
}
if (truthy(({ const Value t115353 = lengthOf(l_54209, SITE(77989)); !truthy(t115353) ? t115353 : Value(equal(r_54207, Value(0.0))); }))) {
{
for (Walk t115354(l_54209); t115354.next();) { Value i_54216 = t115354.now();
if ((((equal(get(i_54216, NM(56), SITE(77990)), TX(172)) && less(side7_54206, Value(0.0), 0)) && less(get(i_54216, NM(108), SITE(77991)), Value(130.0), 0)) && (std::fabs((num(get(i_54216, NM(77), SITE(77992))) - num(X_54205))) < 26.0))) {
return TX(172);
}
}
}
}
return TX(2);
}
// behind 30803
Value w8403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54821 = c[0]; Value i_54822 = c[1]; Value things20_54823 = c[2]; Value m3_54824 = c[3]; 
Value b_54825 = ({ const Value t117293 = self; ({ const Value t117294[] = {g_54821, i_54822, m3_54824}; invoke(t117293, NM(555), SITE(79657), t117294, uint32_t(3)); }); });
return Value(!truthy(({ const Value t117295 = things20_54823; ({ const Value t117296[] = {Value(function(w8404, "", 1, {b_54825}, 2))}; invoke(t117295, NM(55), SITE(79658), t117296, uint32_t(1)); }); })));
}
// beastBy 31220
Value w8423(const Call& c) { (void)c;     Value kind3_54892 = c[0]; Value t117445 = c[1]; if (t117445.undef()) t117445 = Value(object()); Value o_54893 = t117445; 
return Value(function(w8424, "", 1, {o_54893, kind3_54892}, 0));
}
// function 31412
Value w8451(const Call& c) { (void)c;     Value a2_54974 = c[0]; 
(void)({ const double t117923 = 0.0; set(a2_54974, NM(458), Value(t117923), SITE(80134)); t117923; });
(void)({ const Value t117924 = TX(61); set(a2_54974, NM(113), t117924, SITE(80135)); t117924; });
return undefined;
}
// function 36285
static Sleeper g8572(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55306 = c[0]; 
Value a2_55307 = ({ const Value t120065 = S37_55306; ({ const Value t120066[] = {({ const Value t120067 = S37_55306; ({ const Value t120068[] = {TX(672), TX(886), TX(907)}; invoke(t120067, NM(919), SITE(81657), t120068, uint32_t(3)); }); })}; invoke(t120065, NM(920), SITE(81658), t120066, uint32_t(1)); }); });
(void)({ const Value t120069 = TX(982); set(a2_55307, NM(57), t120069, SITE(81659)); t120069; });
(void)(co_await Each{({ const Value t120070 = a2_55307; ({ const Value t120071[] = {get(S37_55306, NM(7), SITE(81660)), get(S37_55306, NM(108), SITE(81661)), made(SHAPE(181), {Value(1.0)})}; invoke(t120070, NM(918), SITE(81662), t120071, uint32_t(3)); }); })});
Value f3_55308 = ({ const Value t120072 = S37_55306; ({ const Value t120073[] = {TX(1113), add(get(S37_55306, NM(7), SITE(81663)), Value(1.0)), get(S37_55306, NM(108), SITE(81664))}; invoke(t120072, NM(927), SITE(81665), t120073, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120074 = a2_55307; ({ const Value t120075[] = {TX(180), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t120074, NM(922), SITE(81666), t120075, uint32_t(3)); }); })});
(void)({ const Value t120076 = S37_55306; ({ const Value t120077[] = {TX(983), Value((-24.0)), a2_55307}; invoke(t120076, NM(902), SITE(81667), t120077, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120078 = a2_55307; ({ const Value t120079[] = {TX(762), Value(3.0)}; invoke(t120078, NM(922), SITE(81668), t120079, uint32_t(2)); }); })});
if (truthy(({ const Value t120080 = S37_55306; ({ const Value t120081[] = {Value(0.4)}; invoke(t120080, NM(221), SITE(81669), t120081, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t120082 = a2_55307; ({ const Value t120083[] = {TX(789), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t120082, NM(922), SITE(81670), t120083, uint32_t(3)); }); })});
}
(void)({ const Value t120084 = TX(982); set(a2_55307, NM(57), t120084, SITE(81671)); t120084; });
(void)(co_await Each{({ const Value t120085 = a2_55307; invoke(t120085, NM(924), SITE(81672), nullptr, uint32_t(0)); })});
(void)({ const bool t120086 = true; set(f3_55308, NM(928), Value(t120086), SITE(81673)); t120086; });
co_return undefined;
}
Value w8572(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8572(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slide 37439
static Sleeper g8626(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_55520 = c[0]; Value x_55521 = c[1]; Value t120798 = c[2]; if (t120798.undef()) t120798 = Value(1.2); Value v_55522 = t120798; Value t120799 = c[3]; if (t120799.undef()) t120799 = Value(false); Value back5_55523 = t120799; 
double d_55524 = (less(x_55521, get(a2_55520, NM(7), SITE(82266)), 1) ? 1.0 : (-1.0));
if (!truthy(back5_55523)) {
(void)({ const double t120800 = d_55524; set(a2_55520, NM(114), Value(t120800), SITE(82267)); t120800; });
}
while ((((num(x_55521) - num(get(a2_55520, NM(7), SITE(82268)))) * d_55524) > 0.01)) {
{
(void)({ const Value t120801 = a2_55520; const Value t120803 = get(t120801, NM(7), SITE(82269)); const Value t120804 = add(t120803, Value((d_55524 * ({ double t120805 = (num(v_55522) * num((co_await Rest{undefined}))); Jmin(t120805, ((num(x_55521) - num(get(a2_55520, NM(7), SITE(82270)))) * d_55524)); })))); set(t120801, NM(7), t120804, SITE(82271)); t120804; });
(void)({ const Value t120806 = get(a2_55520, NM(7), SITE(82272)); set(a2_55520, NM(544), t120806, SITE(82273)); t120806; });
}
}
co_return undefined;
}
Value w8626(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8626(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38043
Value w8738(const Call& c) { (void)c;   const Value K_55868 = c.fn->held_()[0]; const Value a2_55866 = c.fn->held_()[1]; const Value X_55869 = c.fn->held_()[2]; const double m3_55870 = num(c.fn->held_()[3]);   
return ({ Value t121833 = ({ const Value t121825 = K_55868; ({ const Value t121826[] = {X_55869, get(a2_55866, NM(108), SITE(83237))}; invoke(t121825, NM(296), SITE(83238), t121826, uint32_t(2)); }); }); f1487(K_55868, a2_55866, t121833, ({ const Value t121827 = K_55868; ({ const Value t121828[] = {({ Value t121832 = ({ const Value t121829 = get(K_55868, NM(119), SITE(83239)); ({ const Value t121830[] = {X_55869}; invoke(t121829, NM(40), SITE(83240), t121830, uint32_t(1)); }); }); add(t121832, ({ const Value t121831 = get(a2_55866, NM(635), SITE(83241)); truthy(t121831) ? t121831 : Value(0.0); })); }), get(a2_55866, NM(108), SITE(83242))}; invoke(t121827, NM(297), SITE(83243), t121828, uint32_t(2)); }); }), m3_55870); });
}
// function 44784
Value w9002(const Call& c) { (void)c;   const double t_57198 = num(c.fn->held_()[0]);  Value q2_57201 = c[0]; 
return ({ const Value t124553 = ({ const Value t124551 = Value(Jround(((num(q2_57201) * 255.0) / t_57198))); ({ const Value t124552[] = {Value(16.0)}; invoke(t124551, NM(986), SITE(85030), t124552, uint32_t(1)); }); }); ({ const Value t124554[] = {Value(2.0), TX(10)}; invoke(t124553, NM(987), SITE(85031), t124554, uint32_t(2)); }); });
}
// lumOf 44787
Value w9003(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57202 = c[0]; 
return ({ const Value t124556 = G.lums_1329; const Value t124557 = h4_57202; Value t124555 = element(t124556, t124557); if (t124555.none()) { t124555 = Value((({ double t124568 = ({ double t124564 = (num(({ const Value t124558[] = {({ const Value t124559 = h4_57202; ({ const Value t124560[] = {Value(1.0), Value(3.0)}; invoke(t124559, NM(211), SITE(85033), t124560, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85032)), undefined, t124558, uint32_t(2)); })) * 0.3); (t124564 + (num(({ const Value t124561[] = {({ const Value t124562 = h4_57202; ({ const Value t124563[] = {Value(3.0), Value(5.0)}; invoke(t124562, NM(211), SITE(85035), t124563, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85034)), undefined, t124561, uint32_t(2)); })) * 0.59)); }); (t124568 + (num(({ const Value t124565[] = {({ const Value t124566 = h4_57202; ({ const Value t124567[] = {Value(5.0), Value(7.0)}; invoke(t124566, NM(211), SITE(85037), t124567, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(85036)), undefined, t124565, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t124556, t124557, t124555); } t124555; });
}
// starSide 46143
Value w9032(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_6158;
}
// pizza 46193
Value w9077(const Call& c) { Globals& G = *now_; (void)c;      
return G.pizza_1534;
}
// function 46298
Value w9108(const Call& c) { (void)c;     Value i_57297 = c[0]; 
return Value(equal(get(i_57297, NM(56), SITE(85119)), TX(56)));
}
// function 46360
Value w9127(const Call& c) { (void)c;     Value v_57367 = c[0]; 
return Value((1.0 - ((1.0 - num(v_57367)) * 0.8)));
}
// gaps 46652
Value w9187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57699 = c[0]; Value k_57700 = c[1]; 
return ({ const Value t125488 = self; ({ const Value t125489[] = {get(self, NM(633), SITE(85424)), add(Value((num(j_57699) * 16.0)), k_57700), Value(function(w9188, "", 0, {j_57699, k_57700, self}, 2)), Value(700.0)}; invoke(t125488, NM(638), SITE(85425), t125489, uint32_t(4)); }); });
}
// nlc 47331
Value w9255(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58310 = c[0]; Value ph_58311 = c[1]; 
Value s0_58312 = ({ const Value t126258[] = {s2_58310, Value(7.0)}; call(G.hash_226, undefined, t126258, uint32_t(2)); }); Value s1_58313 = ({ const Value t126259[] = {s2_58310, Value(8.0)}; call(G.hash_226, undefined, t126259, uint32_t(2)); });
return Value(function(w9256, "", 3, {s0_58312, s1_58313, ph_58311}, 2));
}
// follow 48661
Value w9305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_58537 = ({ const Value t126924 = global(NM(50), SITE(86173)); ({ const Value t126925[] = {get(({ const Value t126927 = ({ Value t126926 = G.COURSE_1456; element(t126926, get(self, NM(939), SITE(86174))); }); truthy(t126927) ? t126927 : get(G.COURSE_1456, NM(2899), SITE(86175)); }), NM(1219), SITE(86176))}; invoke(t126924, NM(51), SITE(86177), t126925, uint32_t(1)); }); }); Value n3_58539 = get(self, NM(939), SITE(86178));
if ((equal(n3_58539, TX(3221)) || equal(n3_58539, TX(6932)))) {
{
(void)f9306(TX(6934), 6.0, l_58537);
(void)f9306(TX(6935), 5.0, l_58537);
(void)f9306(TX(3225), 5.0, l_58537);
}
}
if (equal(n3_58539, TX(3225))) {
(void)f9306(TX(6936), 6.0, l_58537);
}
if (((equal(n3_58539, TX(6932)) || equal(n3_58539, TX(3222))) || equal(n3_58539, TX(6944)))) {
(void)f9306(TX(6936), 1.2, l_58537);
}
if (equal(n3_58539, TX(6936))) {
{
(void)f9306(TX(6937), 2.0, l_58537);
(void)f9306(TX(6938), 0.8, l_58537);
}
}
if (equal(n3_58539, TX(6943))) {
{
(void)f9306(TX(6939), 0.8, l_58537);
(void)f9306(TX(6940), 2.0, l_58537);
}
}
if (equal(n3_58539, TX(3224))) {
(void)f9306(TX(6941), 4.0, l_58537);
}
Value f3_58540 = ({ const Value t126930 = ({ const Value t126928 = l_58537; ({ const Value t126929[] = {Value(function(w9307, "", 1, {self}, 2))}; invoke(t126928, NM(16), SITE(86179), t126929, uint32_t(1)); }); }); ({ const Value t126931[] = {Value(function(w9308, "", 1, {}, 2))}; invoke(t126930, NM(52), SITE(86180), t126931, uint32_t(1)); }); });
return ({ const Value t126932 = self; ({ const Value t126933[] = {(truthy(lengthOf(f3_58540, SITE(86181))) ? f3_58540 : listed({listed({TX(6932), Value(1.0)})}))}; invoke(t126932, NM(919), SITE(86182), t126933, uint32_t(1)); }); });
}
// winter 49053
Value w9328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t127624 = c[0]; if (t127624.undef()) t127624 = get(self, NM(122), SITE(86816)); Value t_58690 = t127624; 
double d_58691 = Jmod(num(({ Value t127625 = get(get(self, NM(119), SITE(86817)), NM(351), SITE(86818)); add(t127625, Value((num(t_58690) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t127630 = ({ const Value t127629 = ({ const Value t127628 = ({ const Value t127627 = get(get(self, NM(78), SITE(86819)), NM(2912), SITE(86820)); !t127627.none() ? t127627 : ({ Value t127626 = G.WINTER_1455; element(t127626, get(get(self, NM(78), SITE(86821)), NM(49), SITE(86822))); }); }); !truthy(t127628) ? t127628 : Value(((d_58691 > 288.0) || (d_58691 < 105.0))); }); truthy(t127629) ? t127629 : Value(equal(get(self, NM(939), SITE(86823)), TX(6949))); }); truthy(t127630) ? t127630 : Value(equal(get(self, NM(939), SITE(86824)), TX(6940))); })) ? 1.0 : 0.0));
}
// chair 49320
Value w9358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58794 = c[0]; Value e_58795 = c[1]; Value c2_58796 = c[2]; Value P14_58797 = c[3]; Value t_58798 = c[4]; 
(void)({ const Value t127949 = c2_58796; ({ const Value t127950[] = {Value((num(t_58798) * num(get(e_58795, NM(530), SITE(87114)))))}; invoke(t127949, NM(556), SITE(87115), t127950, uint32_t(1)); }); });
(void)({ const Value t127951 = self; ({ const Value t127952[] = {c2_58796, ({ const Value t127953[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_58797, undefined, t127953, uint32_t(1)); }), Value((-0.45))}; invoke(t127951, NM(538), SITE(87116), t127952, uint32_t(3)); }); });
return undefined;
}
// trampoline 49420
Value w9365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58835 = c[0]; Value e_58836 = c[1]; Value c2_58837 = c[2]; Value P14_58838 = c[3]; Value t_58839 = c[4]; 
(void)({ const Value t128088 = c2_58837; ({ const Value t128089[] = {Value(0.0), Value(1.8)}; invoke(t128088, NM(180), SITE(87196), t128089, uint32_t(2)); }); });
double a2_58840 = ({ double t128090 = ((-num(t_58839)) * 1.9); (t128090 * Jsign(num(get(e_58836, NM(2917), SITE(87197))))); }); double sq_58841 = (0.42 + (0.2 * std::sin(num(({ double t128091 = (num(t_58839) * 0.8); add(Value(t128091), get(e_58836, NM(49), SITE(87198))); })))));
(void)({ const Value t128092 = c2_58837; ({ const Value t128093[] = {Value(1.0), Value(1.0)}; invoke(t128092, NM(155), SITE(87199), t128093, uint32_t(2)); }); });
(void)({ const Value t128094 = c2_58837; ({ const Value t128095[] = {Value((0.15 * std::sin(num(t_58839))))}; invoke(t128094, NM(556), SITE(87200), t128095, uint32_t(1)); }); });
(void)({ const Value t128096 = c2_58837; invoke(t128096, NM(31), SITE(87201), nullptr, uint32_t(0)); });
(void)({ const Value t128097 = c2_58837; ({ const Value t128098[] = {Value(sq_58841), Value(1.0)}; invoke(t128097, NM(155), SITE(87202), t128098, uint32_t(2)); }); });
(void)({ const Value t128099 = c2_58837; invoke(t128099, NM(159), SITE(87203), nullptr, uint32_t(0)); });
(void)({ const Value t128100 = c2_58837; ({ const Value t128101[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU26_1471)}; invoke(t128100, NM(175), SITE(87204), t128101, uint32_t(5)); }); });
(void)({ const Value t128103 = ({ const Value t128102[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_58838, undefined, t128102, uint32_t(1)); }); set(c2_58837, NM(25), t128103, SITE(87205)); t128103; });
(void)({ const Value t128104 = c2_58837; const Value t128106 = get(t128104, NM(45), SITE(87206)); const double t128107 = (num(t128106) * 0.75); set(t128104, NM(45), Value(t128107), SITE(87207)); t128107; });
(void)({ const Value t128108 = c2_58837; invoke(t128108, NM(161), SITE(87208), nullptr, uint32_t(0)); });
(void)({ const Value t128109 = c2_58837; const Value t128111 = get(t128109, NM(45), SITE(87209)); const double t128112 = (num(t128111) / 0.75); set(t128109, NM(45), Value(t128112), SITE(87210)); t128112; });
(void)({ const Value t128114 = ({ const Value t128113[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_58838, undefined, t128113, uint32_t(1)); }); set(c2_58837, NM(158), t128114, SITE(87211)); t128114; });
(void)({ const double t128115 = 0.24; set(c2_58837, NM(162), Value(t128115), SITE(87212)); t128115; });
(void)({ const Value t128116 = c2_58837; invoke(t128116, NM(159), SITE(87213), nullptr, uint32_t(0)); });
(void)({ const Value t128117 = c2_58837; ({ const Value t128118[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU26_1471)}; invoke(t128117, NM(175), SITE(87214), t128118, uint32_t(5)); }); });
(void)({ const Value t128119 = c2_58837; invoke(t128119, NM(163), SITE(87215), nullptr, uint32_t(0)); });
(void)({ const Value t128120 = c2_58837; invoke(t128120, NM(38), SITE(87216), nullptr, uint32_t(0)); });
(void)({ const Value t128121 = get(K_58835, NM(239), SITE(87217)); set(c2_58837, NM(158), t128121, SITE(87218)); t128121; });
(void)({ const double t128122 = 0.06; set(c2_58837, NM(162), Value(t128122), SITE(87219)); t128122; });
(void)({ const Value t128123 = c2_58837; invoke(t128123, NM(159), SITE(87220), nullptr, uint32_t(0)); });
{ double i_58842 = 0.0;
for (; (i_58842 < 4.0); (i_58842 = (i_58842 + 1.0))) {
{
double b_58843 = (a2_58840 + (({ double t128125 = i_58842; (t128125 * G.TAU26_1471); }) / 4.0)); double X_58844 = ((std::cos(b_58843) * 1.75) * sq_58841); double Y_58845 = (std::sin(b_58843) * 1.75);
(void)({ const Value t128126 = c2_58837; ({ const Value t128127[] = {Value(X_58844), Value(Y_58845)}; invoke(t128126, NM(166), SITE(87221), t128127, uint32_t(2)); }); });
(void)({ const Value t128128 = c2_58837; ({ const Value t128129[] = {Value((X_58844 + 0.75)), Value((Y_58845 * 0.96))}; invoke(t128128, NM(165), SITE(87222), t128129, uint32_t(2)); }); });
}
} }
(void)({ const Value t128130 = c2_58837; invoke(t128130, NM(163), SITE(87223), nullptr, uint32_t(0)); });
return undefined;
}
// beat 49912
Value w9400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_59005 = c[0]; Value t128833 = c[1]; if (t128833.undef()) t128833 = Value(0.0); Value id_59006 = t128833; 
Value r_59007 = get(here3_59005, NM(103), SITE(87749));
(void)({ const Value t128835 = self; Value t128834 = get(t128835, NM(1756), SITE(87750)); if (t128834.none()) { t128834 = Value(0.0); set(t128835, NM(1756), t128834, SITE(87751)); } t128834; });
return ({ double t128839 = ({ Value t128837 = get(self, NM(1756), SITE(87752)); (num(t128837) * (0.9 + (0.2 * num(({ const Value t128836[] = {id_59006, Value(72.0)}; call(G.hash_226, undefined, t128836, uint32_t(2)); }))))); }); add(Value(t128839), ({ const Value t128838[] = {id_59006, Value(73.0)}; call(G.hash_226, undefined, t128838, uint32_t(2)); })); });
}
// heavyOf 50186
Value w9425(const Call& c) { Globals& G = *now_; (void)c;     Value o_59175 = c[0]; 
return (({ Value t129214 = get(o_59175, NM(450), SITE(88053)); equal(t129214, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t129206[] = {Value(({ double t129213 = ({ double t129212 = ({ double t129211 = ({ double t129209 = (1.05 * num(({ const Value t129207[] = {Value(({ Value t129208 = get(o_59175, NM(103), SITE(88046)); (num(t129208) * (1.0 - num(get(o_59175, NM(889), SITE(88047))))); })), Value(0.2), Value(1.0)}; call(G.ease_225, undefined, t129207, uint32_t(3)); }))); (t129209 + (0.3 * num(get(o_59175, NM(450), SITE(88048))))); }); (t129211 + ({ double t129210 = (0.42 * num(get(o_59175, NM(1164), SITE(88049)))); (t129210 * (1.0 - num(get(o_59175, NM(1345), SITE(88050))))); })); }); (t129212 + (0.5 * num(get(o_59175, NM(1255), SITE(88051))))); }); (t129213 + (0.4 * num(get(o_59175, NM(1345), SITE(88052))))); }))}; call(G.clamp4_222, undefined, t129206, uint32_t(1)); }));
}
// function 50415
Value w9448(const Call& c) { (void)c;     Value a2_59358 = c[0]; Value b_59359 = c[1]; 
return add(a2_59358, b_59359);
}
// dog 51773
Value w9570(const Call& c) { (void)c;     Value p_60345 = c[0]; Value t131551 = c[1]; if (t131551.undef()) t131551 = Value(object()); Value s2_60346 = t131551; 
Value f3_60347 = TX(7092); Value d_60348 = TX(7093); Value w_60349 = TX(7094); Value t_60350 = ({ const Value t131552 = get(s2_60346, NM(122), SITE(89821)); truthy(t131552) ? t131552 : Value(0.0); }); double br_60351 = (std::sin((num(t_60350) * 2.1)) * 0.008); double tail3_60352 = (truthy(get(s2_60346, NM(754), SITE(89823))) ? ({ double t131553 = (std::sin((num(t_60350) * 15.0)) * 0.12); (t131553 * num(get(s2_60346, NM(754), SITE(89822)))); }) : 0.0);
if ((equal(get(s2_60346, NM(1714), SITE(89824)), TX(62)) || equal(get(s2_60346, NM(1714), SITE(89825)), TX(866)))) {
{
if (equal(get(s2_60346, NM(1714), SITE(89826)), TX(866))) {
{
(void)({ const Value t131554 = p_60345; ({ const Value t131555[] = {glue({TX(7095), Value((0.04 + tail3_60352)), TX(7096), Value((0.1 + tail3_60352))}), Value(0.0), f3_60347, Value(0.035)}; invoke(t131554, NM(217), SITE(89827), t131555, uint32_t(4)); }); });
(void)({ const Value t131556 = p_60345; ({ const Value t131557[] = {TX(7097), f3_60347}; invoke(t131556, NM(217), SITE(89828), t131557, uint32_t(2)); }); });
(void)({ const Value t131558 = p_60345; ({ const Value t131559[] = {TX(7098), w_60349, Value(0.0)}; invoke(t131558, NM(217), SITE(89829), t131559, uint32_t(3)); }); });
(void)({ const Value t131560 = p_60345; ({ const Value t131561[] = {Value(0.12), Value(0.55), Value(function(w9571, "", 1, {s2_60346, f3_60347, d_60348, w_60349}, 2)), Value((truthy(get(s2_60346, NM(635), SITE(89830))) ? 0.35 : 0.0))}; invoke(t131560, NM(431), SITE(89831), t131561, uint32_t(4)); }); });
return undefined;
}
}
Value a2_60353 = ({ const Value t131562 = get(s2_60346, NM(111), SITE(89832)); truthy(t131562) ? t131562 : Value(0.0); });
for (Walk t131563(listed({listed({Value((-0.24)), Value(0.4), d_60348}), listed({Value(0.17), Value(1.9), d_60348}), listed({Value((-0.19)), Value(3.5), f3_60347}), listed({Value(0.22), Value(5.0), f3_60347})})); t131563.next();) { const Value t131564 = listOf(t131563.now()); Value x_60355 = element(t131564, 0.0); Value q2_60356 = element(t131564, 1.0); Value c2_60357 = element(t131564, 2.0);
{
double S37_60358 = (std::sin(num(add(a2_60353, q2_60356))) * 0.1);
(void)({ const Value t131565 = p_60345; ({ const Value t131566[] = {listed({listed({x_60355, Value(0.28)}), listed({Value((num(add(x_60355, Value((S37_60358 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_60355, Value(S37_60358)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_60353, q2_60356)))) * 0.04)))})}), c2_60357, Value(0.045)}; invoke(t131565, NM(255), SITE(89833), t131566, uint32_t(3)); }); });
}
}
(void)({ const Value t131567 = p_60345; ({ const Value t131568[] = {glue({TX(7099), Value((0.46 + tail3_60352)), TX(7100), Value((0.55 + tail3_60352))}), Value(0.0), f3_60347, Value(0.035)}; invoke(t131567, NM(217), SITE(89834), t131568, uint32_t(4)); }); });
(void)({ const Value t131569 = p_60345; ({ const Value t131570[] = {TX(7101), f3_60347}; invoke(t131569, NM(217), SITE(89835), t131570, uint32_t(2)); }); });
(void)({ const Value t131571 = p_60345; ({ const Value t131572[] = {TX(7102), w_60349, Value(0.0)}; invoke(t131571, NM(217), SITE(89836), t131572, uint32_t(3)); }); });
(void)({ const Value t131573 = p_60345; ({ const Value t131574[] = {Value(0.33), Value(0.47), Value(function(w9572, "", 1, {s2_60346, f3_60347, d_60348, w_60349}, 2)), Value((truthy(get(s2_60346, NM(450), SITE(89837))) ? (-0.6) : 0.0))}; invoke(t131573, NM(431), SITE(89838), t131574, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t131575 = p_60345; ({ const Value t131576[] = {glue({TX(7103), Value((0.04 + (tail3_60352 * 0.6))), TX(7104), Value((0.1 + tail3_60352))}), Value(0.0), f3_60347, Value(0.04)}; invoke(t131575, NM(217), SITE(89839), t131576, uint32_t(4)); }); });
(void)({ const Value t131577 = p_60345; ({ const Value t131578[] = {glue({TX(7105), Value((0.2 + br_60351)), TX(1647), Value((0.24 + br_60351)), TX(7106), Value((0.25 + br_60351)), TX(7107)}), f3_60347}; invoke(t131577, NM(217), SITE(89840), t131578, uint32_t(2)); }); });
(void)({ const Value t131579 = p_60345; ({ const Value t131580[] = {glue({TX(7108)}), f3_60347}; invoke(t131579, NM(217), SITE(89841), t131580, uint32_t(2)); }); });
(void)({ const Value t131581 = p_60345; ({ const Value t131582[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_60349, Value(0.045)}; invoke(t131581, NM(255), SITE(89842), t131582, uint32_t(3)); }); });
if (equal(get(s2_60346, NM(1714), SITE(89843)), TX(790))) {
(void)({ const Value t131583 = p_60345; ({ const Value t131584[] = {Value(0.55), Value(0.25), Value(function(w9573, "", 1, {s2_60346, f3_60347, d_60348, w_60349}, 2))}; invoke(t131583, NM(431), SITE(89844), t131584, uint32_t(3)); }); });
} else {
(void)({ const Value t131585 = p_60345; ({ const Value t131586[] = {Value(0.56), Value(0.1), Value(function(w9574, "", 1, {s2_60346, f3_60347, d_60348, w_60349}, 2)), Value((-0.12))}; invoke(t131585, NM(431), SITE(89845), t131586, uint32_t(4)); }); });
}
return undefined;
}
// laptop 51844
Value w9583(const Call& c) { (void)c;     Value p_60387 = c[0]; 
(void)({ const Value t131672 = p_60387; ({ const Value t131673[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3914)}; invoke(t131672, NM(126), SITE(89896), t131673, uint32_t(5)); }); });
(void)({ const Value t131674 = p_60387; ({ const Value t131675[] = {Value(0.17), Value(0.018), Value(function(w9584, "", 1, {}, 2)), Value((-0.25))}; invoke(t131674, NM(431), SITE(89897), t131675, uint32_t(4)); }); });
return undefined;
}
// things 51885
Value w9596(const Call& c) { (void)c;      
return Value(array());
}
// function 54864
Value w9791(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61328 = c[0]; 
return ({ const Value t133479[] = {add(s2_61328, Value(20.0))}; call(G.firBig_1715, undefined, t133479, uint32_t(1)); });
}
// function 60154
Value w9888(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62007 = c.fn->held_()[0];  Value p_62011 = c[0]; 
return Value(!truthy(({ const Value t135299[] = {K2_62007, get(p_62011, NM(83), SITE(92160)), Value(9.0)}; call(G.room2_1793, undefined, t135299, uint32_t(3)); })));
}
// runOf 60219
Value w9897(const Call& c) { (void)c;     Value i_62065 = c[0]; 
double d_62066 = (truthy(double(i32(num(get(i_62065, NM(106), SITE(92245)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_62067 = get(i_62065, NM(106), SITE(92246));
return made(SHAPE(1587), {Value(function(w9898, "X", 1, {i_62065, Value(d_62066), sd_62067}, 2)), Value(function(w9899, "w", 1, {sd_62067}, 2))});
}
// function 60604
Value w9952(const Call& c) { (void)c;     Value R3_62313 = c[0]; 
return Value((truthy(get(R3_62313, NM(2879), SITE(92640))) ? 1.0 : 0.0));
}
// warm5 60875
Value w9976(const Call& c) { (void)c;     Value e_62427 = c[0]; 
return Value(less(get(e_62427, NM(332), SITE(92752)), Value(0.25), 0));
}
// between2 60883
Value w9984(const Call& c) { (void)c;     Value a2_62435 = c[0]; Value b_62436 = c[1]; Value u_62437 = c[2]; 
return ({ const Value t136285 = a2_62435; ({ const Value t136286[] = {Value(function(w9985, "", 2, {b_62436, u_62437}, 2))}; invoke(t136285, NM(16), SITE(92763), t136286, uint32_t(1)); }); });
}
// function 61091
Value w9995(const Call& c) { (void)c;     Value e_62462 = c[0]; 
return Value((less(get(e_62462, NM(333), SITE(92792)), Value(250.0), 1) && less(get(e_62462, NM(333), SITE(92793)), Value(300.0), 0)));
}
// bikers 61528
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value K_62711 = c[0]; Value q2_62712 = c[1]; Value T4_62713 = c[2]; 
if (truthy(({ const bool t136805 = !truthy(({ const Value t136803[] = {K_62711}; call(G.out4_1856, undefined, t136803, uint32_t(1)); })); t136805 ? Value(t136805) : ({ const Value t136804[] = {K_62711}; call(G.snowy3_1858, undefined, t136804, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_62714 = f126(K_62711, T4_62713, undefined);
{ double e_62715 = 0.0;
for (; (e_62715 < 3.0); (e_62715 = (e_62715 + 1.0))) {
{
double a2_62716 = ((-4.0) + (e_62715 * 2.1));
for (Walk t136807(listed({Value((-0.55)), Value(0.55)})); t136807.next();) { Value b_62717 = t136807.now();
(void)({ const Value t136808 = P14_62714; ({ const Value t136809[] = {add(Value(a2_62716), b_62717), Value(0.37), Value(0.36), null}; invoke(t136808, NM(231), SITE(93092), t136809, uint32_t(4)); }); });
}
(void)({ const Value t136810 = P14_62714; ({ const Value t136811[] = {listed({listed({listed({Value((a2_62716 - 0.55)), Value(0.37)}), listed({Value((a2_62716 - 0.15)), Value(0.85)}), listed({Value((a2_62716 + 0.38)), Value(0.85)}), listed({Value(a2_62716), Value(0.4)}), listed({Value((a2_62716 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_62716 + 0.55)), Value(0.37)}), listed({Value((a2_62716 + 0.36)), Value(1.02)}), listed({Value((a2_62716 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_62716), Value(0.4)}), listed({Value((a2_62716 - 0.22)), Value(1.0)})})}), ({ Value t136812 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t136812, e_62715); }), Value(1.3)}; invoke(t136810, NM(246), SITE(93093), t136811, uint32_t(3)); }); });
(void)({ const Value t136813[] = {K_62711, q2_62712, Value((a2_62716 + 0.1)), made(SHAPE(1598), {Value(1.0), Value(1.0), ({ Value t136814 = listed({TX(6541), TX(7382), TX(7363)}); element(t136814, e_62715); }), TX(72)}), Value(e_62715)}; call(G.one3_1859, undefined, t136813, uint32_t(5)); });
}
} }
(void)({ const Value t136815[] = {K_62711, q2_62712, Value(3.0), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(1.0), TX(7388)}), Value(5.0)}; call(G.one3_1859, undefined, t136815, uint32_t(5)); });
return undefined;
}
// box 62092
Value w10101(const Call& c) { (void)c; Value self = c.self;    Value a2_62894 = c[0]; Value b_62895 = c[1]; Value w_62896 = c[2]; Value h4_62897 = c[3]; Value f3_62898 = c[4]; Value s2_62899 = c[5]; 
(void)({ const Value t137243 = self; ({ const Value t137244[] = {listed({listed({a2_62894, b_62895}), listed({add(a2_62894, w_62896), b_62895}), listed({add(a2_62894, w_62896), add(b_62895, h4_62897)}), listed({a2_62894, add(b_62895, h4_62897)})}), f3_62898, s2_62899}; invoke(t137243, NM(245), SITE(93361), t137244, uint32_t(3)); }); });
return undefined;
}
// rooms 64319
Value w10298(const Call& c) { Globals& G = *now_; (void)c;     Value K_63979 = c[0]; Value P14_63980 = c[1]; Value a2_63981 = c[2]; Value b_63982 = c[3]; Value w_63983 = c[4]; Value h4_63984 = c[5]; Value s2_63985 = c[6]; 
if (less(get(get(K_63979, NM(171), SITE(95066)), NM(203), SITE(95067)), Value(0.02), 0)) {
return undefined;
}
Value nx_63986 = ({ const Value t140090[] = {Value(Jround((num(w_63983) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_222, undefined, t140090, uint32_t(3)); }); Value ny_63987 = ({ const Value t140091[] = {Value(Jround((num(h4_63984) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_222, undefined, t140091, uint32_t(3)); });
(void)({ const Value t140092 = P14_63980; ({ const Value t140093[] = {add(a2_63981, Value(1.4)), add(b_63982, Value(2.0)), nx_63986, ny_63987, Value(((num(w_63983) - 2.0) / num(nx_63986))), Value(((num(h4_63984) - 2.0) / num(ny_63987))), Value(Jmax(1.4, ((num(w_63983) / num(nx_63986)) * 0.5))), Value(Jmax(1.4, ((num(h4_63984) / num(ny_63987)) * 0.4))), s2_63985, made(SHAPE(1237), {Value(0.6)})}; invoke(t140092, NM(254), SITE(95068), t140093, uint32_t(10)); }); });
return undefined;
}
// palmRow 64507
Value w10306(const Call& c) { (void)c;     Value town2_64017 = c[0]; 
return Value(function(w10307, "", 3, {town2_64017}, 2));
}
// placed3 64720
Value w10321(const Call& c) { (void)c;     Value things20_64061 = c[0]; 
return ({ const Value t140215 = global(NM(50), SITE(95182)); ({ const Value t140216[] = {({ const Value t140219 = ({ const Value t140217 = global(NM(50), SITE(95183)); ({ const Value t140218[] = {things20_64061}; invoke(t140217, NM(51), SITE(95184), t140218, uint32_t(1)); }); }); ({ const Value t140220[] = {Value(function(w10322, "", 1, {}, 2))}; invoke(t140219, NM(16), SITE(95185), t140220, uint32_t(1)); }); })}; invoke(t140215, NM(1082), SITE(95186), t140216, uint32_t(1)); }); });
}
// wintry 65695
Value w10377(const Call& c) { Globals& G = *now_; (void)c;     Value K_64205 = c[0]; 
Value d_64206 = ({ const Value t140384[] = {K_64205}; call(G.doyOf_402, undefined, t140384, uint32_t(1)); });
return ((less(d_64206, Value(312.0), 1) || less(d_64206, Value(105.0), 0)) ? ({ const Value t140385 = global(NM(50), SITE(95271)); ({ const Value t140386[] = {({ const Value t140387 = global(NM(50), SITE(95272)); ({ const Value t140388[] = {K_64205}; invoke(t140387, NM(1488), SITE(95273), t140388, uint32_t(1)); }); }), made(SHAPE(861), {Value(1.0)})}; invoke(t140385, NM(427), SITE(95274), t140386, uint32_t(2)); }); }) : K_64205);
}
// rooted 65724
Value w10385(const Call& c) { (void)c;     Value K_64236 = c[0]; Value i_64237 = c[1]; Value draw4_64238 = c[2]; 
const Value t140438 = K_64236; needObject(t140438); Value c2_64239 = get(t140438, NM(128), SITE(95309)); double z_64240 = Jmax(53.0, (num(get(i_64237, NM(108), SITE(95310))) - 3.0));
(void)({ const Value t140439 = c2_64239; invoke(t140439, NM(31), SITE(95311), nullptr, uint32_t(0)); });
(void)({ const Value t140440 = c2_64239; invoke(t140440, NM(159), SITE(95312), nullptr, uint32_t(0)); });
(void)({ const Value t140441 = c2_64239; ({ const Value t140442[] = {Value((num(get(get(K_64236, NM(82), SITE(95313)), NM(7), SITE(95314))) - 60.0)), Value((num(get(get(K_64236, NM(82), SITE(95315)), NM(8), SITE(95316))) - 10.0))}; invoke(t140441, NM(166), SITE(95317), t140442, uint32_t(2)); }); });
{ double x_64241 = (num(get(get(K_64236, NM(82), SITE(95318)), NM(7), SITE(95319))) - 60.0);
for (; ({ double t140444 = x_64241; less(Value(t140444), add(get(K_64236, NM(300), SITE(95320)), Value(60.0)), 2); }); (void)(x_64241 = (x_64241 + 12.0))) {
{
Value X_64242 = ({ Value t140450 = get(K_64236, NM(77), SITE(95321)); add(t140450, Value(({ double t140449 = ({ double t140447 = x_64241; (t140447 - num(({ const Value t140445 = K_64236; ({ const Value t140446[] = {get(K_64236, NM(77), SITE(95322)), Value(z_64240)}; invoke(t140445, NM(296), SITE(95323), t140446, uint32_t(2)); }); }))); }); (t140449 / ({ Value t140448 = get(K_64236, NM(181), SITE(95324)); (num(t140448) / num(add(Value(z_64240), get(K_64236, NM(285), SITE(95325))))); })); }))); });
(void)({ const Value t140451 = c2_64239; ({ const Value t140452[] = {Value(x_64241), add(({ const Value t140453 = K_64236; ({ const Value t140454[] = {({ const Value t140455 = get(K_64236, NM(78), SITE(95326)); ({ const Value t140456[] = {X_64242, Value(z_64240)}; invoke(t140455, NM(53), SITE(95327), t140456, uint32_t(2)); }); }), Value(z_64240)}; invoke(t140453, NM(297), SITE(95328), t140454, uint32_t(2)); }); }), Value(1.0))}; invoke(t140451, NM(165), SITE(95329), t140452, uint32_t(2)); }); });
}
} }
(void)({ const Value t140457 = c2_64239; ({ const Value t140458[] = {add(get(K_64236, NM(300), SITE(95330)), Value(60.0)), Value((num(get(get(K_64236, NM(82), SITE(95331)), NM(8), SITE(95332))) - 10.0))}; invoke(t140457, NM(165), SITE(95333), t140458, uint32_t(2)); }); });
(void)({ const Value t140459 = c2_64239; invoke(t140459, NM(164), SITE(95334), nullptr, uint32_t(0)); });
(void)({ const Value t140460 = c2_64239; invoke(t140460, NM(290), SITE(95335), nullptr, uint32_t(0)); });
(void)call(draw4_64238, undefined, nullptr, uint32_t(0));
(void)({ const Value t140461 = c2_64239; invoke(t140461, NM(38), SITE(95336), nullptr, uint32_t(0)); });
return undefined;
}
// function 66329
Value w10444(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64634 = c.fn->held_()[0];  Value __64642 = c[0]; Value e_64643 = c[1]; 
return listed({Value(((-32.0) + (num(e_64643) * 8.6))), ({ Value t141560 = listed({TX(1959), TX(1284), TX(2056), TX(2057)}); element(t141560, double(i32(num(add(e_64643, get(i_64634, NM(106), SITE(95973))))) & i32(3.0))); }), ({ Value t141562 = G.PAINT_2052; element(t141562, Jmod(num(({ double t141561 = (num(e_64643) * 3.0); add(Value(t141561), get(i_64634, NM(106), SITE(95974))); })), 7.0)); }), Value((truthy(double(i32(num(e_64643)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 66733
Value w10480(const Call& c) { (void)c;   const double a2_64867 = num(c.fn->held_()[0]);  Value __64871 = c[0]; Value k_64872 = c[1]; 
return listed({listed({Value(((a2_64867 + 10.0) + (num(k_64872) * 6.0))), Value(0.0)}), listed({Value(((a2_64867 + 10.0) + (num(k_64872) * 6.0))), Value(10.0)})});
}
// function 67096
Value w10518(const Call& c) { (void)c;     Value a2_65105 = c[0]; 
return listed({listed({a2_65105, Value(0.0)}), listed({a2_65105, Value(2.7)})});
}
// day7 67202
Value w10530(const Call& c) { (void)c;     Value K_65159 = c[0]; 
return Value(less(get(get(K_65159, NM(171), SITE(96893)), NM(352), SITE(96894)), Value((-2.0)), 1));
}
// creek 67216
Value w10535(const Call& c) { Globals& G = *now_; (void)c;     Value K_65182 = c[0]; Value P14_65183 = c[1]; Value a2_65184 = c[2]; Value b_65185 = c[3]; Value s2_65186 = c[4]; 
double n3_65187 = 16.0; Value up6_65188 = Value(array()); Value low9_65189 = Value(array());
{ double e_65190 = 0.0;
for (; (e_65190 <= n3_65187); (e_65190 = (e_65190 + 1.0))) {
{
double u_65191 = (e_65190 / n3_65187); Value x_65192 = add(a2_65184, Value(((num(b_65185) - num(a2_65184)) * u_65191))); double w_65193 = (0.17 * Jpow(std::sin((M_PI * u_65191)), 0.5));
(void)({ const Value t143126 = up6_65188; ({ const Value t143127[] = {listed({x_65192, Value((0.05 + (w_65193 * (0.7 + (0.6 * num(({ const Value t143128[] = {s2_65186, Value(e_65190), Value(1.0)}; call(G.hash_226, undefined, t143128, uint32_t(3)); })))))))})}; invoke(t143126, NM(2), SITE(96938), t143127, uint32_t(1)); }); });
(void)({ const Value t143129 = low9_65189; ({ const Value t143130[] = {listed({x_65192, Value((0.02 - (w_65193 * (0.7 + (0.6 * num(({ const Value t143131[] = {s2_65186, Value(e_65190), Value(2.0)}; call(G.hash_226, undefined, t143131, uint32_t(3)); })))))))})}; invoke(t143129, NM(2), SITE(96939), t143130, uint32_t(1)); }); });
}
} }
(void)({ const Value t143132 = P14_65183; ({ const Value t143133[] = {({ Arr* t143134 = array(2); spread(t143134, up6_65188); spread(t143134, ({ const Value t143135 = low9_65189; invoke(t143135, NM(201), SITE(96940), nullptr, uint32_t(0)); })); Value{t143134}; }), ({ const Value t143136 = K_65182; ({ const Value t143137[] = {({ const Value t143138 = K_65182; ({ const Value t143139[] = {get(get(K_65182, NM(171), SITE(96941)), NM(274), SITE(96942)), get(get(K_65182, NM(171), SITE(96943)), NM(78), SITE(96944)), Value(0.4)}; invoke(t143138, NM(234), SITE(96945), t143139, uint32_t(3)); }); })}; invoke(t143136, NM(233), SITE(96946), t143137, uint32_t(1)); }); }), Value(false)}; invoke(t143132, NM(245), SITE(96947), t143133, uint32_t(3)); }); });
(void)({ const Value t143140 = P14_65183; ({ const Value t143141[] = {listed({listed({listed({add(a2_65184, Value(((num(b_65185) - num(a2_65184)) * 0.2))), Value(0.06)}), listed({add(a2_65184, Value(((num(b_65185) - num(a2_65184)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_65184, Value(((num(b_65185) - num(a2_65184)) * 0.55))), Value((-0.03))}), listed({add(a2_65184, Value(((num(b_65185) - num(a2_65184)) * 0.8))), Value(0.0)})})}), ({ const Value t143142 = K_65182; ({ const Value t143143[] = {({ const Value t143144 = K_65182; ({ const Value t143145[] = {get(get(K_65182, NM(171), SITE(96948)), NM(274), SITE(96949)), G.WHITE2_393, Value((0.4 * num(get(get(K_65182, NM(171), SITE(96950)), NM(263), SITE(96951)))))}; invoke(t143144, NM(234), SITE(96952), t143145, uint32_t(3)); }); }), Value(0.7)}; invoke(t143142, NM(233), SITE(96953), t143143, uint32_t(2)); }); }), Value(0.8)}; invoke(t143140, NM(246), SITE(96954), t143141, uint32_t(3)); }); });
{ double e_65194 = 0.0;
for (; (e_65194 < 7.0); (e_65194 = (e_65194 + 1.0))) {
{
Value x_65195 = add(a2_65184, Value(({ double t143148 = (num(b_65185) - num(a2_65184)); (t143148 * (0.06 + (0.88 * num(({ const Value t143147[] = {s2_65186, Value(e_65194), Value(3.0)}; call(G.hash_226, undefined, t143147, uint32_t(3)); }))))); }))); double y_65196 = (truthy(double(i32(e_65194) & i32(1.0))) ? 0.12 : (-0.16)); double k_65197 = (0.14 + (0.16 * num(({ const Value t143149[] = {s2_65186, Value(e_65194), Value(4.0)}; call(G.hash_226, undefined, t143149, uint32_t(3)); }))));
(void)({ const Value t143150 = P14_65183; ({ const Value t143151[] = {listed({listed({Value((num(x_65195) - k_65197)), Value(y_65196)}), listed({Value((num(x_65195) - (k_65197 * 0.6))), Value((y_65196 + (k_65197 * 0.8)))}), listed({add(x_65195, Value((k_65197 * 0.5))), Value((y_65196 + (k_65197 * 0.7)))}), listed({add(x_65195, Value(k_65197)), Value(y_65196)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t143150, NM(245), SITE(96955), t143151, uint32_t(2)); }); });
}
} }
return undefined;
}
// guitar 67439
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value K_65353 = c[0]; Value q2_65354 = c[1]; Value T4_65355 = c[2]; 
Value P14_65356 = f126(K_65353, T4_65355, undefined);
(void)({ const Value t143492[] = {P14_65356, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_65354, NM(110), SITE(97193))}; call(G.rockOf_2079, undefined, t143492, uint32_t(6)); });
(void)({ const Value t143493[] = {K_65353, q2_65354, Value(0.0), made(SHAPE(1660), {Value(1.0), TX(754), TX(753), Value(1.0), Value(2.0), TX(7799)})}; call(G.doer_2070, undefined, t143493, uint32_t(4)); });
(void)({ const Value t143494[] = {K_65353, q2_65354, Value(2.6), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143494, uint32_t(5)); });
if (less(get(get(K_65353, NM(171), SITE(97194)), NM(203), SITE(97195)), Value(0.5), 1)) {
(void)({ const Value t143495[] = {K_65353, P14_65356, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_2080, undefined, t143495, uint32_t(5)); });
}
return undefined;
}
// logpile 67913
Value w10616(const Call& c) { Globals& G = *now_; (void)c;     Value K_65636 = c[0]; Value q2_65637 = c[1]; Value T4_65638 = c[2]; 
Value P14_65639 = f126(K_65636, T4_65638, undefined);
{ double r_65640 = 0.0;
for (; (r_65640 < 3.0); (r_65640 = (r_65640 + 1.0))) {
{ double e_65641 = 0.0;
for (; ({ double t144193 = e_65641; (t144193 < (8.0 - r_65640)); }); (e_65641 = (e_65641 + 1.0))) {
{
(void)({ const Value t144194 = P14_65639; ({ const Value t144195[] = {Value(({ double t144196 = ((-2.4) + (e_65641 * 0.7)); (t144196 + (r_65640 * 0.35)); })), Value((0.34 + (r_65640 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t144194, NM(231), SITE(97624), t144195, uint32_t(4)); }); });
(void)({ const Value t144197 = P14_65639; ({ const Value t144198[] = {Value(({ double t144199 = ((-2.4) + (e_65641 * 0.7)); (t144199 + (r_65640 * 0.35)); })), Value((0.34 + (r_65640 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t144197, NM(231), SITE(97625), t144198, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t144200[] = {K_65636}; call(G.snowy6_2066, undefined, t144200, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t144204 = less(({ const Value t144201 = T4_65638; ({ const Value t144202[] = {Value(1.0)}; invoke(t144201, NM(126), SITE(97626), t144202, uint32_t(1)); }); }), Value(0.5), 0); !t144204 ? Value(t144204) : ({ const Value t144203[] = {K_65636}; call(G.out5_2065, undefined, t144203, uint32_t(1)); }); }))) {
(void)({ const Value t144205[] = {K_65636, q2_65637, Value(4.2), made(SHAPE(1291), {TX(625), Value((-1.0)), Value(4.0), TX(7836)})}; call(G.one4_2068, undefined, t144205, uint32_t(4)); });
}
return undefined;
}
// cropduster 68327
Value w10666(const Call& c) { Globals& G = *now_; (void)c;     Value K_65907 = c[0]; Value q2_65908 = c[1]; Value T4_65909 = c[2]; 
Value D9_65910 = ({ const Value t144830[] = {({ Value t144833 = get(K_65907, NM(123), SITE(97995)); add(t144833, Value((num(({ const Value t144831 = T4_65909; ({ const Value t144832[] = {Value(1.0)}; invoke(t144831, NM(126), SITE(97996), t144832, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2039, undefined, t144830, uint32_t(1)); }); Value z_65911 = ({ Value t144834 = get(q2_65908, NM(108), SITE(97997)); add(t144834, get(D9_65910, NM(854), SITE(97998))); }); Value x_65912 = ({ const Value t144835 = K_65907; ({ const Value t144836[] = {({ Value t144837 = get(q2_65908, NM(77), SITE(97999)); add(t144837, get(D9_65910, NM(7), SITE(98000))); }), z_65911}; invoke(t144835, NM(296), SITE(98001), t144836, uint32_t(2)); }); }); Value y_65913 = ({ const Value t144838 = K_65907; ({ const Value t144839[] = {({ Value t144841 = ({ const Value t144840[] = {K_65907, get(q2_65908, NM(77), SITE(98002)), z_65911}; call(G.floorOf_2040, undefined, t144840, uint32_t(3)); }); add(t144841, get(D9_65910, NM(635), SITE(98003))); }), z_65911}; invoke(t144838, NM(297), SITE(98004), t144839, uint32_t(2)); }); }); Value k_65914 = ({ const Value t144842[] = {get(D9_65910, NM(182), SITE(98005)), Value(0.3)}; call(G.broad_2038, undefined, t144842, uint32_t(2)); }); Value P14_65915 = ({ Value t144844 = ({ Obj* t144843 = object(3); copyInto(t144843, T4_65909); t144843->put(NM(7), Value(0.0)); t144843->put(NM(8), Value(0.0)); Value{t144843}; }); f126(K_65907, t144844, made(SHAPE(183), {k_65914})); });
if ((less(x_65912, Value(({ Value t144845 = get(get(K_65907, NM(82), SITE(98006)), NM(7), SITE(98007)); (num(t144845) - (60.0 * num(get(T4_65909, NM(235), SITE(98008))))); })), 0) || less(x_65912, ({ Value t144846 = get(K_65907, NM(300), SITE(98009)); add(t144846, Value((60.0 * num(get(T4_65909, NM(235), SITE(98010)))))); }), 1))) {
return undefined;
}
(void)({ const Value t144847 = get(K_65907, NM(128), SITE(98011)); invoke(t144847, NM(31), SITE(98012), nullptr, uint32_t(0)); });
(void)({ const Value t144848 = get(K_65907, NM(128), SITE(98013)); ({ const Value t144849[] = {x_65912, y_65913}; invoke(t144848, NM(180), SITE(98014), t144849, uint32_t(2)); }); });
(void)({ const Value t144850 = get(K_65907, NM(128), SITE(98015)); ({ const Value t144851[] = {Value(({ double t144852 = (less(k_65914, Value(0.0), 0) ? 1.0 : (-1.0)); (t144852 * num(get(D9_65910, NM(3010), SITE(98016)))); }))}; invoke(t144850, NM(556), SITE(98017), t144851, uint32_t(1)); }); });
if (less(get(D9_65910, NM(1189), SITE(98018)), Value(0.02), 1)) {
{ double e_65916 = 12.0;
for (; (e_65916 > 0.0); (e_65916 = (e_65916 - 1.0))) {
(void)({ Value t144862 = get(K_65907, NM(128), SITE(98019)); Value t144863 = ({ const Value t144854 = P14_65915; ({ const Value t144855[] = {Value(((-4.0) - (e_65916 * 3.4)))}; invoke(t144854, NM(83), SITE(98020), t144855, uint32_t(1)); }); }); Value t144864 = ({ const Value t144856 = P14_65915; ({ const Value t144857[] = {Value(((-0.6) - (e_65916 * 0.06)))}; invoke(t144856, NM(241), SITE(98021), t144857, uint32_t(1)); }); }); double t144865 = ({ double t144858 = (1.0 + (e_65916 * 0.22)); (t144858 * num(get(P14_65915, NM(235), SITE(98022)))); }); Value t144866 = ({ const Value t144859 = K_65907; ({ const Value t144860[] = {get(get(K_65907, NM(171), SITE(98023)), NM(274), SITE(98024)), G.WHITE2_393, Value((0.3 * num(get(get(K_65907, NM(171), SITE(98025)), NM(263), SITE(98026)))))}; invoke(t144859, NM(234), SITE(98027), t144860, uint32_t(3)); }); }); double t144867 = ({ double t144861 = (0.3 * num(get(D9_65910, NM(1189), SITE(98028)))); (t144861 * (1.0 - (e_65916 / 13.0))); }); f66(t144862, t144863, t144864, t144865, t144866, Value(t144867), Value(e_65916)); });
} }
}
(void)({ const Value t144868 = P14_65915; ({ const Value t144869[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t144868, NM(245), SITE(98029), t144869, uint32_t(2)); }); });
(void)({ const Value t144870 = P14_65915; ({ const Value t144871[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t144870, NM(245), SITE(98030), t144871, uint32_t(2)); }); });
(void)({ const Value t144872 = P14_65915; ({ const Value t144873[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t144872, NM(245), SITE(98031), t144873, uint32_t(2)); }); });
(void)({ const Value t144874 = P14_65915; ({ const Value t144875[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t144874, NM(82), SITE(98032), t144875, uint32_t(5)); }); });
(void)({ const Value t144876 = P14_65915; ({ const Value t144877[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t144876, NM(231), SITE(98033), t144877, uint32_t(4)); }); });
(void)({ const Value t144878 = P14_65915; ({ const Value t144879[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t144880 = K_65907; ({ const Value t144881[] = {get(get(K_65907, NM(171), SITE(98034)), NM(78), SITE(98035)), Value(0.35)}; invoke(t144880, NM(233), SITE(98036), t144881, uint32_t(2)); }); }), Value(false)}; invoke(t144878, NM(248), SITE(98037), t144879, uint32_t(6)); }); });
(void)({ const Value t144882 = get(K_65907, NM(128), SITE(98038)); invoke(t144882, NM(38), SITE(98039), nullptr, uint32_t(0)); });
return undefined;
}
// day8 68427
Value w10676(const Call& c) { (void)c;     Value K_65959 = c[0]; 
return Value((less(get(get(K_65959, NM(171), SITE(98122)), NM(352), SITE(98123)), Value((-3.0)), 1) && less(get(get(K_65959, NM(120), SITE(98124)), NM(103), SITE(98125)), Value(0.3), 0)));
}
// function 69199
Value w10736(const Call& c) { (void)c;   const Value first3_66388 = c.fn->held_()[0];  Value K_66389 = c[0]; Value n3_66390 = c[1]; Value z_66391 = c[2]; Value i0_66392 = c[3]; Value N8_66393 = c[4]; Value x02_66394 = c[5]; Value dx_66395 = c[6]; Value SP_66396 = c[7]; Value Y_66397 = c[8]; 
bool wet7_66398 = (equal(get(({ Value t146213 = get(K_66389, NM(372), SITE(98863)); element(t146213, get(K_66389, NM(373), SITE(98864))); }), NM(1536), SITE(98865)), TX(1903)) || equal(get(({ Value t146214 = get(K_66389, NM(372), SITE(98866)); element(t146214, get(K_66389, NM(375), SITE(98867))); }), NM(1536), SITE(98868)), TX(1903)));
if (wet7_66398) {
(void)f2541(K_66389, n3_66390, z_66391, i0_66392, N8_66393, x02_66394, dx_66395, SP_66396, Y_66397);
}
(void)({ const Value t146215[] = {K_66389, n3_66390, z_66391, i0_66392, N8_66393, x02_66394, dx_66395, SP_66396, Y_66397}; call(first3_66388, undefined, t146215, uint32_t(9)); });
if (!wet7_66398) {
(void)f2541(K_66389, n3_66390, z_66391, i0_66392, N8_66393, x02_66394, dx_66395, SP_66396, Y_66397);
}
(void)f2550(K_66389, z_66391, i0_66392, N8_66393, x02_66394, dx_66395);
if (equal(z_66391, Value(900.0))) {
(void)f2571(K_66389);
}
(void)f2573(K_66389, z_66391);
if (equal(z_66391, Value(95.0))) {
(void)f2582(K_66389);
}
return undefined;
}
// karoobush 69898
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66639 = c[0]; 
Value L3_66640 = Value(array()); Value W8_66641 = Value(array()); double n3_66642 = 5.0;
{ double i_66643 = 0.0;
for (; (i_66643 < n3_66642); (i_66643 = (i_66643 + 1.0))) {
{
double u_66644 = ((((i_66643 + 0.5) / n3_66642) * 2.0) - 1.0);
(void)({ const Value t146491 = W8_66641; ({ const Value t146492[] = {({ const Value t146493[] = {Value(0.0), Value(0.0), Value((u_66644 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2119, undefined, t146493, uint32_t(6)); })}; invoke(t146491, NM(2), SITE(98940), t146492, uint32_t(1)); }); });
(void)({ const Value t146494 = L3_66640; ({ const Value t146495[] = {({ const Value t146496[] = {Value(({ double t146497 = (num(s2_66639) * 5.0); (t146497 + i_66643); })), Value((u_66644 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_66644 * u_66644)))) + (0.1 * num(({ const Value t146498[] = {s2_66639, Value(i_66643)}; call(G.hash_226, undefined, t146498, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t146499[] = {s2_66639, Value(i_66643), Value(2.0)}; call(G.hash_226, undefined, t146499, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t146500[] = {s2_66639, Value(i_66643), Value(3.0)}; call(G.hash_226, undefined, t146500, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2120, undefined, t146496, uint32_t(7)); })}; invoke(t146494, NM(2), SITE(98941), t146495, uint32_t(1)); }); });
}
} }
return ({ const Value t146501[] = {({ const Value t146502[] = {L3_66640, W8_66641}; call(G.many2_2118, undefined, t146502, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2122, undefined, t146501, uint32_t(2)); });
}
// straight2 70214
Value w10835(const Call& c) { Globals& G = *now_; (void)c;     Value K_66775 = c[0]; Value q2_66776 = c[1]; Value T4_66777 = c[2]; 
return ({ const Value t146705[] = {K_66775, get(T4_66777, NM(7), SITE(99016)), get(T4_66777, NM(8), SITE(99017)), get(T4_66777, NM(235), SITE(99018)), get(T4_66777, NM(239), SITE(99019))}; call(G.pen4_1892, undefined, t146705, uint32_t(5)); });
}
// function 71084
Value w10975(const Call& c) { (void)c;   const Value K_67441 = c.fn->held_()[0]; const Value i_67442 = c.fn->held_()[1];   
{ double j_67445 = 0.0;
for (; (j_67445 < 3.0); (j_67445 = (j_67445 + 1.0))) {
(void)({ const Value t148434 = K_67441; ({ const Value t148435[] = {TX(7955), Value(({ double t148436 = (num(get(i_67442, NM(77), SITE(100129))) - 3.0); (t148436 + (j_67445 * 2.8)); })), Value((num(get(i_67442, NM(108), SITE(100130))) - 1.0)), made(SHAPE(1730), {Value((truthy(double(i32(j_67445) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t148437 = get(K_67441, NM(123), SITE(100131)); add(t148437, Value(j_67445)); })})}; invoke(t148434, NM(946), SITE(100132), t148435, uint32_t(4)); }); });
} }
return undefined;
}
// board5 72207
Value w11066(const Call& c) { (void)c;     Value S37_67932 = c[0]; Value x_67933 = c[1]; Value w_67934 = c[2]; Value t149970 = c[3]; if (t149970.undef()) t149970 = Value(0.68); Value h4_67935 = t149970; Value col_67936 = c[4]; 
const Value t149971 = S37_67932; needObject(t149971); Value P14_67937 = get(t149971, NM(633), SITE(101181));
(void)({ const Value t149972 = P14_67937; ({ const Value t149973[] = {Value((num(x_67933) - (num(w_67934) / 2.0))), Value((num(h4_67935) - 0.09)), w_67934, Value(0.11), (truthy(col_67936) ? ({ const Value t149974 = S37_67932; ({ const Value t149975[] = {col_67936}; invoke(t149974, NM(240), SITE(101182), t149975, uint32_t(1)); }); }) : get(S37_67932, NM(621), SITE(101183)))}; invoke(t149972, NM(82), SITE(101184), t149973, uint32_t(5)); }); });
(void)({ const Value t149976 = P14_67937; ({ const Value t149977[] = {listed({listed({listed({Value(((num(x_67933) - (num(w_67934) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_67933) - (num(w_67934) / 2.0)) + 0.12)), Value((num(h4_67935) - 0.08))})}), listed({listed({Value((num(add(x_67933, Value((num(w_67934) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_67933, Value((num(w_67934) / 2.0)))) - 0.12)), Value((num(h4_67935) - 0.08))})})}), get(S37_67932, NM(621), SITE(101185)), get(S37_67932, NM(546), SITE(101186))}; invoke(t149976, NM(246), SITE(101187), t149977, uint32_t(3)); }); });
return undefined;
}
// cloth 72349
Value w11083(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67978 = c[0]; 
const Value t150101 = S37_67978; needObject(t150101); Value P14_67979 = get(t150101, NM(633), SITE(101249));
(void)({ const Value t150102 = P14_67979; ({ const Value t150103[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.3)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.3)})}), listed({listed({Value((-2.1)), Value(2.25)}), listed({Value(2.1), Value(2.25)})}), listed({listed({Value((-2.1)), Value(1.3)}), listed({Value(2.1), Value(1.3)})})}), get(S37_67978, NM(621), SITE(101250)), get(S37_67978, NM(546), SITE(101251))}; invoke(t150102, NM(246), SITE(101252), t150103, uint32_t(3)); }); });
(void)({ const Value t150104 = S37_67978; ({ const Value t150105[] = {Value(function(w11084, "", 0, {S37_67978}, 2))}; invoke(t150104, NM(1034), SITE(101253), t150105, uint32_t(1)); }); });
(void)({ const Value t150106[] = {S37_67978, Value(2.6)}; call(G.seller_2218, undefined, t150106, uint32_t(2)); });
(void)({ const Value t150107[] = {S37_67978, listed({Value((-1.0)), Value(0.8)})}; call(G.buyers_2219, undefined, t150107, uint32_t(2)); });
(void)({ const Value t150108 = S37_67978; ({ const Value t150109[] = {Value(0.0), Value(2.3)}; invoke(t150108, NM(1548), SITE(101254), t150109, uint32_t(2)); }); });
return undefined;
}
// lanterns 72594
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68092 = c[0]; 
const Value t150486 = S37_68092; needObject(t150486); Value P14_68093 = get(t150486, NM(633), SITE(101477)); Value mat5_68094 = get(t150486, NM(240), SITE(101478)); Value K_68095 = get(t150486, NM(988), SITE(101479));
(void)({ const Value t150487 = P14_68093; ({ const Value t150488[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_68092, NM(621), SITE(101480)), get(S37_68092, NM(546), SITE(101481))}; invoke(t150487, NM(246), SITE(101482), t150488, uint32_t(3)); }); });
{ double e_68096 = 0.0;
for (; (e_68096 < 5.0); (e_68096 = (e_68096 + 1.0))) {
{
double x_68097 = ((-1.5) + (e_68096 * 0.76)); double h4_68098 = (1.9 - (0.28 * double(i32(e_68096) & i32(1.0)))); Value q2_68099 = ({ Value t150490 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t150490, Jmod(e_68096, 3.0)); });
(void)({ const Value t150491 = P14_68093; ({ const Value t150492[] = {listed({listed({listed({Value(x_68097), Value(2.35)}), listed({Value(x_68097), Value((h4_68098 + 0.26))})})}), get(S37_68092, NM(239), SITE(101483)), Value(0.8)}; invoke(t150491, NM(246), SITE(101484), t150492, uint32_t(3)); }); });
(void)({ const Value t150493 = P14_68093; ({ const Value t150494[] = {listed({listed({Value((x_68097 - 0.09)), Value((h4_68098 - 0.3))}), listed({Value((x_68097 - 0.2)), Value(h4_68098)}), listed({Value((x_68097 - 0.1)), Value((h4_68098 + 0.26))}), listed({Value((x_68097 + 0.1)), Value((h4_68098 + 0.26))}), listed({Value((x_68097 + 0.2)), Value(h4_68098)}), listed({Value((x_68097 + 0.09)), Value((h4_68098 - 0.3))})}), ({ const Value t150495 = K_68095; ({ const Value t150496[] = {({ const Value t150497 = K_68095; ({ const Value t150498[] = {({ const Value t150499 = get(K_68095, NM(171), SITE(101485)); ({ const Value t150500[] = {q2_68099}; invoke(t150499, NM(267), SITE(101486), t150500, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t150501 = (0.8 * num(get(S37_68092, NM(204), SITE(101487)))); (t150501 * num(get(S37_68092, NM(924), SITE(101488)))); }))}; invoke(t150497, NM(234), SITE(101489), t150498, uint32_t(3)); }); })}; invoke(t150495, NM(233), SITE(101490), t150496, uint32_t(1)); }); })}; invoke(t150493, NM(245), SITE(101491), t150494, uint32_t(2)); }); });
if (less(get(S37_68092, NM(204), SITE(101492)), Value(0.03), 1)) {
(void)({ const Value t150502[] = {K_68095, ({ const Value t150503 = P14_68093; ({ const Value t150504[] = {Value(x_68097)}; invoke(t150503, NM(83), SITE(101493), t150504, uint32_t(1)); }); }), ({ const Value t150505 = P14_68093; ({ const Value t150506[] = {Value(h4_68098)}; invoke(t150505, NM(241), SITE(101494), t150506, uint32_t(1)); }); }), Value((1.3 * num(get(S37_68092, NM(235), SITE(101495))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t150507 = (0.34 * num(get(S37_68092, NM(204), SITE(101496)))); (t150507 * num(get(S37_68092, NM(924), SITE(101497)))); }))}; call(G.glow_1893, undefined, t150502, uint32_t(6)); });
}
}
} }
(void)({ const Value t150508 = S37_68092; ({ const Value t150509[] = {Value(function(w11119, "", 0, {P14_68093, mat5_68094, S37_68092}, 2))}; invoke(t150508, NM(1034), SITE(101498), t150509, uint32_t(1)); }); });
(void)({ const Value t150510[] = {S37_68092, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2209, undefined, t150510, uint32_t(4)); });
(void)({ const Value t150511[] = {S37_68092, Value(2.5)}; call(G.seller_2218, undefined, t150511, uint32_t(2)); });
(void)({ const Value t150512[] = {S37_68092, listed({Value((-0.6))})}; call(G.buyers_2219, undefined, t150512, uint32_t(2)); });
return undefined;
}
// washing 73785
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K_68451 = c[0]; Value P14_68452 = c[1]; Value a2_68453 = c[2]; Value b_68454 = c[3]; Value h4_68455 = c[4]; Value seed2_68456 = c[5]; Value fill_68457 = c[6]; 
double n3_68458 = Jmax(3.0, double(i32(((num(b_68454) - num(a2_68453)) / 0.8)) | i32(0.0)));
(void)({ const Value t151235 = P14_68452; ({ const Value t151236[] = {listed({listed({listed({a2_68453, Value(0.0)}), listed({a2_68453, h4_68455})}), listed({listed({b_68454, Value(0.0)}), listed({b_68454, h4_68455})}), listed({listed({a2_68453, h4_68455}), listed({Value((num(add(a2_68453, b_68454)) / 2.0)), Value((num(h4_68455) - 0.2))}), listed({b_68454, h4_68455})})})}; invoke(t151235, NM(246), SITE(101899), t151236, uint32_t(1)); }); });
if (less(get(get(K_68451, NM(120), SITE(101900)), NM(103), SITE(101901)), Value(0.3), 1)) {
return undefined;
}
{ double e_68459 = 0.0;
for (; (e_68459 < n3_68458); (e_68459 = (e_68459 + 1.0))) {
{
Value x_68460 = ({ Value t151239 = add(a2_68453, Value(0.4)); add(t151239, Value((({ double t151238 = ((num(b_68454) - num(a2_68453)) - 0.8); (t151238 * e_68459); }) / n3_68458))); }); double s2_68461 = (0.06 * std::sin(({ double t151240 = (num(get(K_68451, NM(123), SITE(101902))) * 1.7); (t151240 + e_68459); })));
(void)({ const Value t151241 = P14_68452; ({ const Value t151242[] = {listed({listed({x_68460, Value((num(h4_68455) - 0.12))}), listed({add(x_68460, Value(0.5)), Value((num(h4_68455) - 0.12))}), listed({add(add(x_68460, Value(0.5)), Value(s2_68461)), Value(({ double t151244 = (num(h4_68455) - 0.8); (t151244 - (0.3 * num(({ const Value t151243[] = {seed2_68456, Value(e_68459)}; call(G.hash_226, undefined, t151243, uint32_t(2)); })))); }))}), listed({add(x_68460, Value(s2_68461)), Value(({ double t151246 = (num(h4_68455) - 0.8); (t151246 - (0.3 * num(({ const Value t151245[] = {seed2_68456, Value(e_68459)}; call(G.hash_226, undefined, t151245, uint32_t(2)); })))); }))})}), ({ const Value t151247[] = {({ Value t151249 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t151249, double(i32((num(({ const Value t151248[] = {seed2_68456, Value(e_68459), Value(3.0)}; call(G.hash_226, undefined, t151248, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_68457, undefined, t151247, uint32_t(1)); })}; invoke(t151241, NM(245), SITE(101903), t151242, uint32_t(2)); }); });
}
} }
return undefined;
}
// shrinerock 74303
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_68840 = c[0]; Value i_68841 = c[1]; Value T4_68842 = c[2]; 
Value P14_68843 = ({ const Value t152452[] = {K_68840, get(T4_68842, NM(83), SITE(102685)), add(get(T4_68842, NM(8), SITE(102686)), Value(2.0)), get(T4_68842, NM(235), SITE(102687)), get(T4_68842, NM(48), SITE(102688))}; call(G.pen5_2241, undefined, t152452, uint32_t(5)); }); const Value t152453 = T4_68842; needObject(t152453); Value r_68844 = get(t152453, NM(126), SITE(102689)); const Value t152454 = K_68840; needObject(t152454); Value c2_68845 = get(t152454, NM(128), SITE(102690));
(void)({ const double t152455 = 0.9; set(c2_68845, NM(162), Value(t152455), SITE(102691)); t152455; });
(void)({ const Value t152456 = P14_68843; ({ const Value t152457[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t152458 = T4_68842; ({ const Value t152459[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t152458, NM(240), SITE(102692), t152459, uint32_t(1)); }); })}; invoke(t152456, NM(245), SITE(102693), t152457, uint32_t(2)); }); });
(void)({ const Value t152460 = P14_68843; ({ const Value t152461[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t152462 = K_68840; ({ const Value t152463[] = {G.BLACK11_2233, Value(0.3)}; invoke(t152462, NM(233), SITE(102694), t152463, uint32_t(2)); }); }), Value(0.9)}; invoke(t152460, NM(246), SITE(102695), t152461, uint32_t(3)); }); });
Value Q2_68846 = ({ const Value t152464[] = {K_68840, ({ const Value t152465 = P14_68843; ({ const Value t152466[] = {Value((-1.0))}; invoke(t152465, NM(83), SITE(102696), t152466, uint32_t(1)); }); }), ({ const Value t152467 = P14_68843; ({ const Value t152468[] = {Value(5.2)}; invoke(t152467, NM(241), SITE(102697), t152468, uint32_t(1)); }); }), get(T4_68842, NM(235), SITE(102698)), get(T4_68842, NM(48), SITE(102699))}; call(G.pen5_2241, undefined, t152464, uint32_t(5)); });
(void)({ const Value t152469 = Q2_68846; ({ const Value t152470[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t152471 = T4_68842; ({ const Value t152472[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t152471, NM(240), SITE(102700), t152472, uint32_t(1)); }); })}; invoke(t152469, NM(82), SITE(102701), t152470, uint32_t(5)); }); });
(void)({ const Value t152473 = Q2_68846; ({ const Value t152474[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t152475[] = {K_68840, Value(0.05), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t152475, uint32_t(3)); })}; invoke(t152473, NM(82), SITE(102702), t152474, uint32_t(5)); }); });
(void)({ const Value t152476 = Q2_68846; ({ const Value t152477[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t152478 = T4_68842; ({ const Value t152479[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t152478, NM(240), SITE(102703), t152479, uint32_t(1)); }); })}; invoke(t152476, NM(481), SITE(102704), t152477, uint32_t(2)); }); });
(void)({ const Value t152480[] = {K_68840, Q2_68846, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2236, NM(1097), SITE(102705)), Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t152480, uint32_t(6)); });
(void)({ const Value t152481 = Q2_68846; ({ const Value t152482[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_68842, NM(48), SITE(102706)), Value(0.8)}; invoke(t152481, NM(246), SITE(102707), t152482, uint32_t(3)); }); });
for (Walk t152483(listed({Value((-2.9)), Value(2.9)})); t152483.next();) { Value d_68847 = t152483.now();
(void)({ const Value t152484 = Q2_68846; ({ const Value t152485[] = {d_68847, Value(1.6), Value(0.24), ({ const Value t152486 = T4_68842; ({ const Value t152487[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t152486, NM(240), SITE(102708), t152487, uint32_t(1)); }); })}; invoke(t152484, NM(231), SITE(102709), t152485, uint32_t(4)); }); });
}
{ double e_68848 = 0.0;
for (; (e_68848 < 4.0); (e_68848 = (e_68848 + 1.0))) {
{
Value u_68849 = ({ Value t152489 = get(K_68840, NM(123), SITE(102710)); f58(t152489, 0.16, e_68848, Value(4.0), undefined); });
(void)({ Value t152498 = ({ const Value t152490 = Q2_68846; ({ const Value t152491[] = {Value((0.6 + (std::sin(({ double t152492 = (num(u_68849) * 7.0); (t152492 + e_68848); })) * 0.4)))}; invoke(t152490, NM(83), SITE(102711), t152491, uint32_t(1)); }); }); Value t152499 = ({ const Value t152493 = Q2_68846; ({ const Value t152494[] = {Value((0.8 + (num(u_68849) * 5.0)))}; invoke(t152493, NM(241), SITE(102712), t152494, uint32_t(1)); }); }); double t152500 = ({ double t152495 = (0.12 + (num(u_68849) * 0.6)); (t152495 * num(get(T4_68842, NM(235), SITE(102713)))); }); Value t152501 = ({ const Value t152496 = K_68840; ({ const Value t152497[] = {get(get(K_68840, NM(171), SITE(102714)), NM(274), SITE(102715)), G.WHITE12_2231, Value(0.3)}; invoke(t152496, NM(234), SITE(102716), t152497, uint32_t(3)); }); }); double t152502 = (0.38 * (1.0 - num(u_68849))); f66(c2_68845, t152498, t152499, t152500, t152501, Value(t152502), Value(e_68848)); });
}
} }
(void)({ const Value t152503 = P14_68843; ({ const Value t152504[] = {({ const Value t152505[] = {get(i_68841, NM(106), SITE(102717)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t152505, uint32_t(7)); }), ({ const Value t152506 = T4_68842; ({ const Value t152507[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t152506, NM(240), SITE(102718), t152507, uint32_t(1)); }); })}; invoke(t152503, NM(245), SITE(102719), t152504, uint32_t(2)); }); });
(void)({ const Value t152508 = P14_68843; ({ const Value t152509[] = {({ const Value t152510[] = {add(get(i_68841, NM(106), SITE(102720)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2255, undefined, t152510, uint32_t(7)); }), ({ const Value t152511 = T4_68842; ({ const Value t152512[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t152511, NM(240), SITE(102721), t152512, uint32_t(1)); }); })}; invoke(t152508, NM(245), SITE(102722), t152509, uint32_t(2)); }); });
(void)({ r_68844; undefined; });
return undefined;
}
// function 74504
Value w11251(const Call& c) { (void)c;   const Value h4_68988 = c.fn->held_()[0];  Value e_68991 = c[0]; 
return ({ const Value t152941[] = {({ const Value t152942 = h4_68988; ({ const Value t152943[] = {e_68991, add(e_68991, Value(2.0))}; invoke(t152942, NM(211), SITE(102985), t152943, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(102984)), undefined, t152941, uint32_t(2)); });
}
// greattemple 76489
Value w11368(const Call& c) { Globals& G = *now_; (void)c;     Value K_69876 = c[0]; Value i_69877 = c[1]; Value T4_69878 = c[2]; 
const Value t155495 = T4_69878; needObject(t155495); Value r_69879 = get(t155495, NM(126), SITE(104639)); Value P14_69880 = ({ const Value t155496[] = {K_69876, T4_69878}; call(G.P0_2312, undefined, t155496, uint32_t(2)); }); const Value t155497 = K_69876; needObject(t155497); Value L3_69881 = get(t155497, NM(171), SITE(104640)); Value w_69882 = ({ const Value t155498 = T4_69878; ({ const Value t155499[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t155498, NM(240), SITE(104641), t155499, uint32_t(1)); }); }); Value g_69883 = ({ const Value t155500 = T4_69878; ({ const Value t155501[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t155500, NM(240), SITE(104642), t155501, uint32_t(1)); }); }); Value dk_69884 = ({ const Value t155502[] = {K_69876, Value(0.5)}; call(G.shade5_2313, undefined, t155502, uint32_t(2)); }); double H6_69885 = (44.0 + (10.0 * num(({ const Value t155503[] = {Value(1.0)}; call(r_69879, undefined, t155503, uint32_t(1)); })))); double u_69886 = (H6_69885 / 52.0);
(void)({ const Value t155504 = P14_69880; ({ const Value t155505[] = {Value(((-46.0) * u_69886)), Value(0.0), Value((92.0 * u_69886)), Value(3.0), ({ const Value t155506 = T4_69878; ({ const Value t155507[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t155506, NM(240), SITE(104643), t155507, uint32_t(1)); }); })}; invoke(t155504, NM(82), SITE(104644), t155505, uint32_t(5)); }); });
{ double e_69888 = 0.0;
for (; (e_69888 < 12.0); (e_69888 = (e_69888 + 1.0))) {
(void)({ const Value t155509 = P14_69880; ({ const Value t155510[] = {Value((((-45.0) + (e_69888 * 8.2)) * u_69886)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t155511 = T4_69878; ({ const Value t155512[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t155511, NM(240), SITE(104645), t155512, uint32_t(1)); }); }), Value(false)}; invoke(t155509, NM(82), SITE(104646), t155510, uint32_t(6)); }); });
} }
Value st4_69887 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t155513(st4_69887); t155513.next();) { const Value t155514 = listOf(t155513.now()); Value a2_69889 = element(t155514, 0.0); Value y_69890 = element(t155514, 1.0); Value h4_69891 = element(t155514, 2.0);
{
(void)({ const Value t155515 = P14_69880; ({ const Value t155516[] = {Value(((-num(a2_69889)) * u_69886)), Value((num(y_69890) * u_69886)), Value(((2.0 * num(a2_69889)) * u_69886)), Value((num(h4_69891) * u_69886)), w_69882}; invoke(t155515, NM(82), SITE(104647), t155516, uint32_t(5)); }); });
(void)({ const Value t155517 = P14_69880; ({ const Value t155518[] = {listed({listed({listed({Value(((-num(a2_69889)) * u_69886)), Value((num(add(y_69890, h4_69891)) * u_69886))}), listed({Value((num(a2_69889) * u_69886)), Value((num(add(y_69890, h4_69891)) * u_69886))})})}), g_69883, Value(Jmax(1.0, (0.3 * num(get(T4_69878, NM(235), SITE(104648))))))}; invoke(t155517, NM(246), SITE(104649), t155518, uint32_t(3)); }); });
for (Walk t155519(listed({Value((-1.0)), Value(1.0)})); t155519.next();) { Value d_69892 = t155519.now();
(void)({ const Value t155520 = P14_69880; ({ const Value t155521[] = {listed({listed({Value(((num(d_69892) * num(a2_69889)) * u_69886)), Value((num(add(y_69890, h4_69891)) * u_69886))}), listed({Value(((num(d_69892) * (num(a2_69889) - 1.1)) * u_69886)), Value((num(add(add(y_69890, h4_69891), Value(3.4))) * u_69886))}), listed({Value(((num(d_69892) * (num(a2_69889) - 2.2)) * u_69886)), Value((num(add(y_69890, h4_69891)) * u_69886))})}), w_69882}; invoke(t155520, NM(245), SITE(104650), t155521, uint32_t(2)); }); });
}
}
}
for (Walk t155522(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t155522.next();) { Value a2_69893 = t155522.now();
{
(void)({ const Value t155523 = P14_69880; ({ const Value t155524[] = {listed({listed({Value(((num(a2_69893) - 5.0) * u_69886)), Value(0.0)}), listed({Value(((num(a2_69893) - 5.0) * u_69886)), Value((8.0 * u_69886))}), listed({Value((num(a2_69893) * u_69886)), Value(((truthy(a2_69893) ? 13.0 : 16.0) * u_69886))}), listed({Value((num(add(a2_69893, Value(5.0))) * u_69886)), Value((8.0 * u_69886))}), listed({Value((num(add(a2_69893, Value(5.0))) * u_69886)), Value(0.0)})}), w_69882}; invoke(t155523, NM(245), SITE(104651), t155524, uint32_t(2)); }); });
(void)({ const Value t155525 = P14_69880; ({ const Value t155526[] = {listed({listed({Value(((num(a2_69893) - 1.8) * u_69886)), Value(0.0)}), listed({Value(((num(a2_69893) - 1.8) * u_69886)), Value((4.4 * u_69886))}), listed({Value(((num(a2_69893) - 1.6) * u_69886)), Value((6.6 * u_69886)), Value((num(a2_69893) * u_69886)), Value((6.8 * u_69886))}), listed({Value((num(add(a2_69893, Value(1.6))) * u_69886)), Value((6.6 * u_69886)), Value((num(add(a2_69893, Value(1.8))) * u_69886)), Value((4.4 * u_69886))}), listed({Value((num(add(a2_69893, Value(1.8))) * u_69886)), Value(0.0)})}), dk_69884}; invoke(t155525, NM(481), SITE(104652), t155526, uint32_t(2)); }); });
}
}
(void)({ const Value t155527 = P14_69880; ({ const Value t155528[] = {listed({listed({Value(((-9.0) * u_69886)), Value((25.6 * u_69886))}), listed({Value(((-9.0) * u_69886)), Value((36.0 * u_69886)), Value(((-3.0) * u_69886)), Value((42.0 * u_69886))}), listed({Value(((-0.7) * u_69886)), Value((47.0 * u_69886))}), listed({Value(0.0), Value(H6_69885)}), listed({Value((0.7 * u_69886)), Value((47.0 * u_69886))}), listed({Value((3.0 * u_69886)), Value((42.0 * u_69886))}), listed({Value((9.0 * u_69886)), Value((36.0 * u_69886)), Value((9.0 * u_69886)), Value((25.6 * u_69886))})}), g_69883}; invoke(t155527, NM(481), SITE(104653), t155528, uint32_t(2)); }); });
(void)({ const Value t155529 = P14_69880; ({ const Value t155530[] = {({ const Value t155531 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t155532[] = {Value(function(w11369, "", 1, {Value(u_69886)}, 2))}; invoke(t155531, NM(16), SITE(104654), t155532, uint32_t(1)); }); }), ({ const Value t155533[] = {K_69876, Value(0.22)}; call(G.shade5_2313, undefined, t155533, uint32_t(2)); }), Value(0.8)}; invoke(t155529, NM(246), SITE(104655), t155530, uint32_t(3)); }); });
if (less(get(L3_69881, NM(203), SITE(104656)), Value(0.01), 1)) {
{
(void)({ const Value t155534[] = {K_69876, ({ const Value t155535 = P14_69880; ({ const Value t155536[] = {Value(0.0)}; invoke(t155535, NM(83), SITE(104657), t155536, uint32_t(1)); }); }), ({ const Value t155537 = P14_69880; ({ const Value t155538[] = {Value((24.0 * u_69886))}; invoke(t155537, NM(241), SITE(104658), t155538, uint32_t(1)); }); }), Value(((46.0 * u_69886) * num(get(T4_69878, NM(235), SITE(104659))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L3_69881, NM(203), SITE(104660)))))}; call(G.glow2_2242, undefined, t155534, uint32_t(6)); });
(void)({ Value t155542 = get(K_69876, NM(128), SITE(104663)); ({ const Value t155541 = ({ const Value t155539 = K_69876; ({ const Value t155540[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L3_69881, NM(203), SITE(104661)))))}; invoke(t155539, NM(233), SITE(104662), t155540, uint32_t(2)); }); }); set(t155542, NM(25), t155541, SITE(104664)); t155541; }); });
(void)({ const Value t155543 = get(K_69876, NM(128), SITE(104665)); ({ const Value t155544[] = {({ const Value t155545 = P14_69880; ({ const Value t155546[] = {Value(((-30.0) * u_69886))}; invoke(t155545, NM(83), SITE(104666), t155546, uint32_t(1)); }); }), ({ const Value t155547 = P14_69880; ({ const Value t155548[] = {Value((12.0 * u_69886))}; invoke(t155547, NM(241), SITE(104667), t155548, uint32_t(1)); }); }), Value(((60.0 * u_69886) * num(get(T4_69878, NM(235), SITE(104668))))), Value(((12.0 * u_69886) * num(get(T4_69878, NM(235), SITE(104669)))))}; invoke(t155543, NM(44), SITE(104670), t155544, uint32_t(4)); }); });
}
}
if (less(get(L3_69881, NM(262), SITE(104671)), Value(0.2), 1)) {
{
double d_69896 = (num(({ const Value t155549[] = {K_69876}; call(G.sunSide2_2245, undefined, t155549, uint32_t(1)); })) * u_69886);
(void)({ const Value t155550 = P14_69880; ({ const Value t155551[] = {listed({listed({Value((7.6 * d_69896)), Value((27.0 * u_69886))}), listed({Value((7.4 * d_69896)), Value((35.0 * u_69886)), Value((2.6 * d_69896)), Value((41.0 * u_69886))}), listed({Value((4.4 * d_69896)), Value((34.0 * u_69886)), Value((4.4 * d_69896)), Value((27.0 * u_69886))})}), ({ const Value t155552 = K_69876; ({ const Value t155553[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L3_69881, NM(262), SITE(104672)))))}; invoke(t155552, NM(233), SITE(104673), t155553, uint32_t(2)); }); }), Value(false)}; invoke(t155550, NM(481), SITE(104674), t155551, uint32_t(3)); }); });
}
}
return undefined;
}
// X 77686
Value f11448(double a2_70495, Value K_70485, Value i_70486, Value d_70489) { 
return ({ const Value t157075 = K_70485; ({ const Value t157076[] = {({ Value t157077 = get(i_70486, NM(77), SITE(105595)); add(t157077, Value((num(d_70489) * a2_70495))); }), get(i_70486, NM(108), SITE(105596))}; invoke(t157075, NM(296), SITE(105597), t157076, uint32_t(2)); }); });
}
// ksar 77962
Value w11476(const Call& c) { Globals& G = *now_; (void)c;     Value K_70686 = c[0]; Value i_70687 = c[1]; Value T4_70688 = c[2]; 
const Value t157700 = T4_70688; needObject(t157700); Value r_70689 = get(t157700, NM(126), SITE(105963)); Value P14_70690 = ({ const Value t157701[] = {K_70686, T4_70688, ({ const Value t157702[] = {T4_70688}; call(G.flip_2353, undefined, t157702, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t157701, uint32_t(4)); }); Value base10_70691 = ({ Value t157704 = G.MUD_2367; element(t157704, double(i32((num(({ const Value t157703[] = {Value(2.0)}; call(r_70689, undefined, t157703, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_70692 = less(get(T4_70688, NM(235), SITE(105964)), Value(2.4), 1);
for (Walk t157705(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t157705.next();) { Value a2_70693 = t157705.now();
(void)({ Value t157708 = ({ Value t157706 = get(i_70687, NM(77), SITE(105965)); add(t157706, Value((num(get(P14_70690, NM(114), SITE(105966))) * num(a2_70693)))); }); Value t157709 = add(get(i_70687, NM(108), SITE(105967)), Value(2.0)); double t157710 = (9.0 + (3.0 * num(({ const Value t157707[] = {add(a2_70693, Value(70.0))}; call(r_70689, undefined, t157707, uint32_t(1)); })))); double t157711 = double(i32(num(a2_70693)) & i32(7.0)); f2608(K_70686, TX(8103), t157708, t157709, Value(t157710), Value(t157711), get(T4_70688, NM(240), SITE(105968)), undefined, undefined); });
}
{ Box* y_70694 = box(Value(3.0));
for (bool t157712 = false;; t157712 = true) { if (t157712) { y_70694 = box(y_70694->v); (y_70694->v = Value((num(y_70694->v) - 1.0)));
 } if (!less(y_70694->v, Value(0.0), 3)) break;
{ Box* e_70695 = box(Value(0.0));
for (bool t157713 = false;; t157713 = true) { if (t157713) { e_70695 = box(e_70695->v); (e_70695->v = Value((num(e_70695->v) + 1.0)));
 } if (!({ Value t157714 = e_70695->v; less(t157714, Value((9.0 - num(y_70694->v))), 0); })) break;
{
double a2_70697 = ({ double t157717 = ({ double t157716 = ({ Value t157715 = e_70695->v; (num(t157715) - ((8.0 - num(y_70694->v)) / 2.0)); }); (t157716 * (7.4 - (0.3 * num(y_70694->v)))); }); (t157717 + (1.4 * num(f11477(1.0, i_70687, y_70694, e_70695)))); }); double w_70698 = (5.0 + (3.0 * num(f11477(2.0, i_70687, y_70694, e_70695)))); double b_70699 = (num(y_70694->v) * 3.0); bool tower6_70700 = less(f11477(3.0, i_70687, y_70694, e_70695), Value(0.3), 0); double h4_70701 = (tower6_70700 ? (9.0 + (4.0 * num(f11477(4.0, i_70687, y_70694, e_70695)))) : (4.6 + (3.0 * num(f11477(4.0, i_70687, y_70694, e_70695))))); Value col_70702 = ({ const Value t157718 = T4_70688; ({ const Value t157719[] = {({ const Value t157720 = K_70686; ({ const Value t157721[] = {base10_70691, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f11477(5.0, i_70687, y_70694, e_70695))))}; invoke(t157720, NM(234), SITE(105969), t157721, uint32_t(3)); }); })}; invoke(t157718, NM(240), SITE(105970), t157719, uint32_t(1)); }); }); double ww_70703 = (tower6_70700 ? 4.4 : w_70698); double t_70704 = (ww_70703 * 0.1);
(void)({ const Value t157722 = P14_70690; ({ const Value t157723[] = {listed({listed({Value(((a2_70697 - (ww_70703 / 2.0)) - t_70704)), Value((b_70699 - 1.0))}), listed({Value(((a2_70697 - (ww_70703 / 2.0)) + t_70704)), Value((b_70699 + h4_70701))}), listed({Value(((a2_70697 + (ww_70703 / 2.0)) - t_70704)), Value((b_70699 + h4_70701))}), listed({Value(((a2_70697 + (ww_70703 / 2.0)) + t_70704)), Value((b_70699 - 1.0))})}), col_70702}; invoke(t157722, NM(245), SITE(105971), t157723, uint32_t(2)); }); });
if (tower6_70700) {
{
for (Walk t157724(listed({Value((-1.0)), Value(1.0)})); t157724.next();) { Value d_70706 = t157724.now();
(void)({ const Value t157725 = P14_70690; ({ const Value t157726[] = {listed({listed({Value((a2_70697 + (num(d_70706) * ((ww_70703 / 2.0) - t_70704)))), Value((b_70699 + h4_70701))}), listed({Value((a2_70697 + (num(d_70706) * ((ww_70703 / 2.0) - t_70704)))), Value(((b_70699 + h4_70701) + 1.3))}), listed({Value((a2_70697 + (num(d_70706) * (((ww_70703 / 2.0) - t_70704) - 0.5)))), Value(((b_70699 + h4_70701) + 0.9))}), listed({Value((a2_70697 + (num(d_70706) * (((ww_70703 / 2.0) - t_70704) - 0.9)))), Value((b_70699 + h4_70701))})}), col_70702}; invoke(t157725, NM(245), SITE(105972), t157726, uint32_t(2)); }); });
}
if (big3_70692) {
{
Value l_70707 = Value(array());
{ double k_70708 = 0.0;
for (; (k_70708 < 4.0); (k_70708 = (k_70708 + 1.0))) {
(void)({ const Value t157728 = l_70707; ({ const Value t157729[] = {listed({listed({Value(((a2_70697 - (ww_70703 * 0.28)) + ((k_70708 * ww_70703) * 0.19))), Value(((b_70699 + h4_70701) - 1.0))}), listed({Value(((a2_70697 - (ww_70703 * 0.28)) + ((k_70708 * ww_70703) * 0.19))), Value(((b_70699 + h4_70701) - 2.4))})})}; invoke(t157728, NM(2), SITE(105973), t157729, uint32_t(1)); }); });
} }
(void)({ const Value t157730 = P14_70690; ({ const Value t157731[] = {l_70707, ({ const Value t157732[] = {K_70686, Value(0.34)}; call(G.shade6_2352, undefined, t157732, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_70688, NM(235), SITE(105974))))))}; invoke(t157730, NM(246), SITE(105975), t157731, uint32_t(3)); }); });
(void)({ const Value t157733 = P14_70690; ({ const Value t157734[] = {listed({listed({listed({Value((a2_70697 - (ww_70703 * 0.36))), Value(((b_70699 + h4_70701) - 0.5))}), listed({Value((a2_70697 + (ww_70703 * 0.36))), Value(((b_70699 + h4_70701) - 0.5))})}), listed({listed({Value((a2_70697 - (ww_70703 * 0.36))), Value(((b_70699 + h4_70701) - 2.9))}), listed({Value((a2_70697 + (ww_70703 * 0.36))), Value(((b_70699 + h4_70701) - 2.9))})})}), ({ const Value t157735[] = {K_70686, Value(0.22)}; call(G.shade6_2352, undefined, t157735, uint32_t(2)); }), Value(0.8)}; invoke(t157733, NM(246), SITE(105976), t157734, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t157736 = P14_70690; ({ const Value t157737[] = {Value((a2_70697 - 0.3)), Value((b_70699 + (h4_70701 * 0.5))), Value(0.6), Value(0.8), ({ const Value t157738[] = {K_70686, f11477(6.0, i_70687, y_70694, e_70695), G.OIL_2349}; call(G.pane3_2240, undefined, t157738, uint32_t(3)); })}; invoke(t157736, NM(82), SITE(105977), t157737, uint32_t(5)); }); });
if (less(f11477(7.0, i_70687, y_70694, e_70695), Value(0.5), 0)) {
(void)({ const Value t157739 = P14_70690; ({ const Value t157740[] = {Value((a2_70697 + (ww_70703 * 0.2))), Value((b_70699 + (h4_70701 * 0.62))), Value(0.5), Value(0.6), ({ const Value t157741[] = {K_70686, f11477(8.0, i_70687, y_70694, e_70695), G.OIL_2349}; call(G.pane3_2240, undefined, t157741, uint32_t(3)); })}; invoke(t157739, NM(82), SITE(105978), t157740, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t157742 = P14_70690; ({ const Value t157743[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t157744 = T4_70688; ({ const Value t157745[] = {base10_70691}; invoke(t157744, NM(240), SITE(105979), t157745, uint32_t(1)); }); })}; invoke(t157742, NM(245), SITE(105980), t157743, uint32_t(2)); }); });
(void)({ const Value t157746 = P14_70690; ({ const Value t157747[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t157748[] = {K_70686, Value(0.55)}; call(G.shade6_2352, undefined, t157748, uint32_t(2)); })}; invoke(t157746, NM(481), SITE(105981), t157747, uint32_t(2)); }); });
if (less(get(get(K_70686, NM(171), SITE(105982)), NM(203), SITE(105983)), Value(0.01), 1)) {
(void)({ const Value t157749[] = {K_70686, P14_70690, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2349, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t157749, uint32_t(6)); });
}
return undefined;
}
// rockart 78303
Value w11509(const Call& c) { Globals& G = *now_; (void)c;     Value K_70943 = c[0]; Value i_70944 = c[1]; Value T4_70945 = c[2]; 
const Value t158564 = T4_70945; needObject(t158564); Value r_70946 = get(t158564, NM(126), SITE(106450)); Value P14_70947 = ({ const Value t158565[] = {K_70943, T4_70945, ({ const Value t158566[] = {T4_70945}; call(G.flip_2353, undefined, t158566, uint32_t(1)); }), Value(2.0)}; call(G.P02_2350, undefined, t158565, uint32_t(4)); }); Value st4_70948 = ({ const Value t158567 = T4_70945; ({ const Value t158568[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t158567, NM(240), SITE(106451), t158568, uint32_t(1)); }); }); Value ochre_70949 = ({ const Value t158569 = T4_70945; ({ const Value t158570[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t158569, NM(240), SITE(106452), t158570, uint32_t(1)); }); });
(void)({ const Value t158571 = P14_70947; ({ const Value t158572[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t158573 = T4_70945; ({ const Value t158574[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t158573, NM(240), SITE(106453), t158574, uint32_t(1)); }); })}; invoke(t158571, NM(245), SITE(106454), t158572, uint32_t(2)); }); });
(void)({ const Value t158575 = P14_70947; ({ const Value t158576[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_70948}; invoke(t158575, NM(245), SITE(106455), t158576, uint32_t(2)); }); });
(void)({ const Value t158577 = P14_70947; ({ const Value t158578[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t158579 = T4_70945; ({ const Value t158580[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t158579, NM(240), SITE(106456), t158580, uint32_t(1)); }); })}; invoke(t158577, NM(245), SITE(106457), t158578, uint32_t(2)); }); });
(void)({ const Value t158581 = P14_70947; ({ const Value t158582[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t158583[] = {K_70943, Value(0.4)}; call(G.shade6_2352, undefined, t158583, uint32_t(2)); }), Value(false)}; invoke(t158581, NM(245), SITE(106458), t158582, uint32_t(3)); }); });
{ double e_70950 = 0.0;
for (; (e_70950 < 4.0); (e_70950 = (e_70950 + 1.0))) {
{
double a2_70951 = ((-9.6) + (e_70950 * 4.4)); double y_70952 = (2.2 + (0.5 * num(({ const Value t158585[] = {Value(e_70950)}; call(r_70946, undefined, t158585, uint32_t(1)); }))));
(void)({ const Value t158586 = P14_70947; ({ const Value t158587[] = {listed({listed({Value((a2_70951 - 1.0)), Value(y_70952)}), listed({Value((a2_70951 - 0.9)), Value((y_70952 + 0.7)), Value((0.0 + a2_70951)), Value((y_70952 + 0.7))}), listed({Value((a2_70951 + 0.7)), Value((y_70952 + 0.8)), Value((a2_70951 + 1.0)), Value((y_70952 + 1.2))}), listed({Value((a2_70951 + 1.4)), Value((y_70952 + 1.0)), Value((a2_70951 + 1.0)), Value((y_70952 + 0.8))}), listed({Value((a2_70951 + 0.8)), Value((y_70952 + 0.2)), Value((a2_70951 + 0.7)), Value(y_70952)})}), ochre_70949}; invoke(t158586, NM(481), SITE(106459), t158587, uint32_t(2)); }); });
(void)({ const Value t158588 = P14_70947; ({ const Value t158589[] = {listed({listed({listed({Value((a2_70951 - 0.8)), Value(y_70952)}), listed({Value((a2_70951 - 0.9)), Value((y_70952 - 0.8))})}), listed({listed({Value((a2_70951 - 0.6)), Value(y_70952)}), listed({Value((a2_70951 - 0.5)), Value((y_70952 - 0.8))})}), listed({listed({Value((a2_70951 + 0.5)), Value(y_70952)}), listed({Value((a2_70951 + 0.4)), Value((y_70952 - 0.8))})}), listed({listed({Value((a2_70951 + 0.7)), Value(y_70952)}), listed({Value((a2_70951 + 0.8)), Value((y_70952 - 0.8))})}), listed({listed({Value((a2_70951 + 1.1)), Value((y_70952 + 1.2))}), listed({Value((a2_70951 + 0.8)), Value((y_70952 + 1.7))})})}), ochre_70949, Value(Jmax(1.0, (0.1 * num(get(T4_70945, NM(235), SITE(106460))))))}; invoke(t158588, NM(246), SITE(106461), t158589, uint32_t(3)); }); });
}
} }
{ double e_70953 = 0.0;
for (; (e_70953 < 3.0); (e_70953 = (e_70953 + 1.0))) {
{
double a2_70954 = (9.0 + e_70953);
(void)({ const Value t158591 = P14_70947; ({ const Value t158592[] = {listed({listed({listed({Value(a2_70954), Value(1.2)}), listed({Value((a2_70954 + 0.2)), Value(1.9)}), listed({Value((a2_70954 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_70954 + 0.2)), Value(1.9)}), listed({Value((a2_70954 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_70954 - 0.3)), Value(2.2)}), listed({Value((a2_70954 + 0.9)), Value(2.4)})})}), ochre_70949, Value(Jmax(1.0, (0.1 * num(get(T4_70945, NM(235), SITE(106462))))))}; invoke(t158591, NM(246), SITE(106463), t158592, uint32_t(3)); }); });
}
} }
{ double e_70955 = 0.0;
for (; (e_70955 < 5.0); (e_70955 = (e_70955 + 1.0))) {
(void)({ const Value t158594 = P14_70947; ({ const Value t158595[] = {({ const Value t158596[] = {({ Value t158597 = get(i_70944, NM(106), SITE(106464)); add(t158597, Value(e_70955)); }), Value(((-21.0) + (e_70955 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2255, undefined, t158596, uint32_t(7)); }), ({ const Value t158598 = T4_70945; ({ const Value t158599[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t158598, NM(240), SITE(106465), t158599, uint32_t(1)); }); }), Value(false)}; invoke(t158594, NM(245), SITE(106466), t158595, uint32_t(3)); }); });
} }
if ((less(({ const Value t158600[] = {K_70943, get(i_70944, NM(106), SITE(106467))}; call(G.day10_2144, undefined, t158600, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70945, NM(235), SITE(106468)), Value(3.0), 1))) {
{
(void)({ const Value t158601 = K_70943; ({ const Value t158602[] = {Value(({ Value t158603 = get(i_70944, NM(77), SITE(106469)); (num(t158603) - (num(get(P14_70947, NM(114), SITE(106470))) * 13.0)); })), Value((num(get(i_70944, NM(108), SITE(106471))) - 1.4)), ({ Obj* t158604 = object(3); copyInto(t158604, ({ const Value t158605 = K_70943; ({ const Value t158606[] = {get(i_70944, NM(106), SITE(106472))}; invoke(t158605, NM(353), SITE(106473), t158606, uint32_t(1)); }); })); t158604->put(NM(57), TX(934)); t158604->put(NM(114), get(P14_70947, NM(114), SITE(106474))); Value{t158604}; })}; invoke(t158601, NM(125), SITE(106475), t158602, uint32_t(3)); }); });
(void)({ const Value t158607 = K_70943; ({ const Value t158608[] = {Value(({ Value t158609 = get(i_70944, NM(77), SITE(106476)); (num(t158609) - (num(get(P14_70947, NM(114), SITE(106477))) * 14.6)); })), Value((num(get(i_70944, NM(108), SITE(106478))) - 1.4)), ({ Obj* t158610 = object(3); copyInto(t158610, ({ const Value t158611 = K_70943; ({ const Value t158612[] = {add(get(i_70944, NM(106), SITE(106479)), Value(1.0))}; invoke(t158611, NM(353), SITE(106480), t158612, uint32_t(1)); }); })); t158610->put(NM(57), TX(72)); t158610->put(NM(114), get(P14_70947, NM(114), SITE(106481))); Value{t158610}; })}; invoke(t158607, NM(125), SITE(106482), t158608, uint32_t(3)); }); });
}
}
return undefined;
}
// green2 78646
Value w11546(const Call& c) { Globals& G = *now_; (void)c;     Value d_71194 = c[0]; 
return (less(d_71194, Value(105.0), 0) ? Value(1.0) : (less(d_71194, Value(170.0), 0) ? Value((1.0 - num(({ const Value t159252[] = {d_71194, Value(105.0), Value(170.0)}; call(G.ease_225, undefined, t159252, uint32_t(3)); })))) : ({ const Value t159253[] = {d_71194, Value(322.0), Value(362.0)}; call(G.ease_225, undefined, t159253, uint32_t(3)); })));
}
// species 79167
Value w11589(const Call& c) { (void)c;     Value r_71330 = c[0]; 
return (less(r_71330, Value(0.4), 0) ? listed({TX(2037), Value(4.0), Value(7.0)}) : (less(r_71330, Value(0.64), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71330, Value(0.84), 0) ? listed({TX(8103), Value(7.0), Value(12.0)}) : listed({TX(1810), Value(0.8), Value(1.8)}))));
}
// function 80004
Value w11624(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71389 = c.fn->held_()[0];   
(void)({ const Value t159500 = S37_71389; ({ const Value t159501[] = {Value((-2.5)), made(SHAPE(1764), {Value(0.1), TX(625), Value(1.0), Value(1.0)})}; invoke(t159500, NM(125), SITE(107021), t159501, uint32_t(2)); }); });
(void)({ const Value t159502[] = {S37_71389, Value(0.9), Value(0.0)}; call(G.table7_2420, undefined, t159502, uint32_t(3)); });
(void)({ const Value t159503[] = {S37_71389, Value(2.6), Value(1.0)}; call(G.table7_2420, undefined, t159503, uint32_t(3)); });
return undefined;
}
// species 80661
Value w11710(const Call& c) { (void)c;     Value r_71707 = c[0]; 
return (less(r_71707, Value(0.44), 0) ? listed({TX(8154), Value(13.0), Value(25.0)}) : (less(r_71707, Value(0.6), 0) ? listed({TX(8155), Value(11.0), Value(18.0)}) : (less(r_71707, Value(0.74), 0) ? listed({TX(8153), Value(8.0), Value(14.0)}) : (less(r_71707, Value(0.86), 0) ? listed({TX(1036), Value(2.6), Value(5.0)}) : (less(r_71707, Value(0.94), 0) ? listed({TX(7517), Value(8.0), Value(14.0)}) : listed({TX(8156), Value(1.2), Value(2.6)}))))));
}
// share3 81539
Value w11771(const Call& c) { (void)c;     Value K_71897 = c[0]; Value X_71898 = c[1]; Value k_71899 = c[2]; 
return ({ const Value t160575 = get(K_71897, NM(119), SITE(107593)); ({ const Value t160576[] = {X_71898, Value(function(w11772, "", 1, {k_71899}, 2))}; invoke(t160575, NM(302), SITE(107594), t160576, uint32_t(2)); }); });
}
// shower 82935
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value K_72675 = c[0]; Value q2_72676 = c[1]; Value T4_72677 = c[2]; 
Value P14_72678 = ({ const Value t163061[] = {K_72675, T4_72677}; call(G.small6_2480, undefined, t163061, uint32_t(2)); });
(void)({ const Value t163062 = P14_72678; ({ const Value t163063[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t163064 = T4_72677; ({ const Value t163065[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t163064, NM(161), SITE(109073), t163065, uint32_t(1)); }); }), Value(1.6)}; invoke(t163062, NM(246), SITE(109074), t163063, uint32_t(3)); }); });
(void)({ const Value t163066 = P14_72678; ({ const Value t163067[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t163068 = T4_72677; ({ const Value t163069[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t163068, NM(161), SITE(109075), t163069, uint32_t(1)); }); })}; invoke(t163066, NM(82), SITE(109076), t163067, uint32_t(5)); }); });
if ((less(get(get(K_72675, NM(171), SITE(109077)), NM(203), SITE(109078)), Value(0.5), 0) && less(get(get(K_72675, NM(120), SITE(109079)), NM(104), SITE(109080)), Value(20.0), 1))) {
{
(void)({ const Value t163070[] = {K_72675, add(get(q2_72676, NM(77), SITE(109081)), Value(0.3)), get(q2_72676, NM(108), SITE(109082)), get(q2_72676, NM(110), SITE(109083)), made(SHAPE(1814), {TX(61), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_72675, NM(123), SITE(109084))) * 6.0)))))})})}; call(G.swim_2486, undefined, t163070, uint32_t(5)); });
(void)({ const Value t163071 = P14_72678; ({ const Value t163072[] = {({ const Value t163073 = global(NM(154), SITE(109085)); ({ const Value t163074[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11863, "", 2, {K_72675, q2_72676}, 2))}; invoke(t163073, NM(100), SITE(109086), t163074, uint32_t(2)); }); }), ({ const Value t163075 = K_72675; ({ const Value t163076[] = {G.WHITE15_2468, Value(0.5)}; invoke(t163075, NM(233), SITE(109087), t163076, uint32_t(2)); }); }), Value(0.8)}; invoke(t163071, NM(246), SITE(109088), t163072, uint32_t(3)); }); });
}
}
return undefined;
}
// flat5 83833
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value X_73191 = c[0]; Value z_73192 = c[1]; Value base10_73193 = c[2]; Value k_73194 = c[3]; Value sd_73195 = c[4]; 
Value n3_73196 = ({ const Value t164439[] = {sd_73195, k_73194, X_73191, z_73192}; call(G.roll3_2554, undefined, t164439, uint32_t(4)); });
return Value(({ double t164442 = ({ double t164440 = (num(base10_73193) - 0.8); (t164440 + ((Jmin(num(z_73192), 1400.0) * 0.0008) * num(n3_73196))); }); (t164442 + (less(z_73192, Value(1500.0), 1) ? (3.0 + ({ double t164441 = (0.0009 * num(z_73192)); (t164441 * num(add(Value(1.0), n3_73196))); })) : 0.0)); }));
}
// function 84552
Value w11977(const Call& c) { Globals& G = *now_; (void)c;     Value __73360 = c[0]; Value e_73361 = c[1]; 
double a2_73362 = ({ double t164960 = (num(e_73361) / 10.0); (t164960 * G.TAU43_2534); });
return listed({listed({Value(((-14.0) + (std::cos(a2_73362) * 1.3))), Value((2.0 + (std::sin(a2_73362) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_73362) * 1.65))), Value((2.0 + (std::sin(a2_73362) * 1.65)))})});
}
// B6 85859
Value w12108(const Call& c) { (void)c;     Value w_74284 = c[0]; Value d_74285 = c[1]; Value h4_74286 = c[2]; Value m3_74287 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_74284, d_74285, h4_74286}), m3_74287});
}
// r 86078
Value f12130(Value n3_74354, Value K_74346, Value i_74347) { Globals& G = *now_; 
return ({ const Value t168067[] = {get(get(K_74346, NM(119), SITE(111959)), NM(106), SITE(111960)), add(Value(2780.0), n3_74354), i_74347}; call(G.hash_226, undefined, t168067, uint32_t(3)); });
}
// lock 87156
Value w12211(const Call& c) { (void)c;     Value id_74535 = c[0]; Value gates_74536 = c[1]; Value side7_74537 = c[2]; Value kind3_74538 = c[3]; Value name_74539 = c[4]; Value t168354 = c[5]; if (t168354.undef()) t168354 = Value(object()); Value o_74540 = t168354; 
return ({ Obj* t168355 = object(9); t168355->put(NM(49), id_74535); t168355->put(NM(95), Value((num(element(gates_74536, 0.0)) - 3.0))); t168355->put(NM(96), add(({ const Value t168356 = gates_74536; ({ const Value t168357[] = {Value((-1.0))}; invoke(t168356, NM(53), SITE(112159), t168357, uint32_t(1)); }); }), Value(3.0))); t168355->put(NM(1585), gates_74536); t168355->put(NM(84), side7_74537); t168355->put(NM(1586), Value((num(lengthOf(gates_74536, SITE(112160))) - 1.0))); t168355->put(NM(56), kind3_74538); t168355->put(NM(64), name_74539); copyInto(t168355, o_74540); Value{t168355}; });
}
// disc 87622
Value w12260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74713 = c[0]; Value y_74714 = c[1]; Value r_74715 = c[2]; Value v_74716 = c[3]; Value t168650 = c[4]; if (t168650.undef()) t168650 = Value(0.0); Value s2_74717 = t168650; 
const Value t168651 = self; needObject(t168651); Value c2_74718 = get(t168651, NM(128), SITE(112391));
(void)({ const Value t168652 = c2_74718; invoke(t168652, NM(159), SITE(112392), nullptr, uint32_t(0)); });
(void)({ const Value t168653 = c2_74718; ({ const Value t168654[] = {x_74713, y_74714, r_74715, Value(0.0), Value(G.TAU45_2679)}; invoke(t168653, NM(175), SITE(112393), t168654, uint32_t(5)); }); });
(void)({ const Value t168659 = (!truthy(({ const Value t168657 = global(NM(154), SITE(112395)); ({ const Value t168658[] = {v_74716}; invoke(t168657, NM(1467), SITE(112396), t168658, uint32_t(1)); }); })) ? v_74716 : ({ const Value t168655 = self; ({ const Value t168656[] = {v_74716}; invoke(t168655, NM(554), SITE(112394), t168656, uint32_t(1)); }); })); set(c2_74718, NM(25), t168659, SITE(112397)); t168659; });
(void)({ const Value t168660 = c2_74718; invoke(t168660, NM(161), SITE(112398), nullptr, uint32_t(0)); });
if (truthy(s2_74717)) {
{
(void)({ const Value t168661 = self; ({ const Value t168662[] = {s2_74717}; invoke(t168661, NM(239), SITE(112399), t168662, uint32_t(1)); }); });
(void)({ const Value t168663 = c2_74718; invoke(t168663, NM(163), SITE(112400), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// old 88279
Value w12328(const Call& c) { (void)c;     Value r_75163 = c[0]; 
return Value((9.6 + (5.4 * num(r_75163))));
}
// hexa 91360
Value w12506(const Call& c) { (void)c;     Value v_75760 = c[0]; 
return (equal(Value(kindOf(v_75760)), TX(100)) ? ({ const Value t170881 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170882[] = {Value(function(w12507, "", 1, {v_75760}, 2))}; invoke(t170881, NM(16), SITE(113585), t170882, uint32_t(1)); }); }) : v_75760);
}
// p 91428
Value f12512(Value z_75782, Value h4_75783, Value d_75784, Value K_75778, Value X_75779, Value G16_75780) { if (missing(d_75784)) d_75784 = Value(0.0); 
return listed({({ const Value t170925 = K_75778; ({ const Value t170926[] = {add(X_75779, d_75784), z_75782}; invoke(t170925, NM(296), SITE(113607), t170926, uint32_t(2)); }); }), ({ const Value t170927 = K_75778; ({ const Value t170928[] = {add(G16_75780, h4_75783), z_75782}; invoke(t170927, NM(297), SITE(113608), t170928, uint32_t(2)); }); })});
}
Value w12512(const Call& c) { (void)c; const Value K_75778 = c.fn->held_()[0]; const Value X_75779 = c.fn->held_()[1]; const Value G16_75780 = c.fn->held_()[2]; return Value(f12512(c[0], c[1], c[2], K_75778, X_75779, G16_75780)); }
// glass 92439
Value w12575(const Call& c) { Globals& G = *now_; (void)c;     Value K_76185 = c[0]; Value i_76186 = c[1]; Value B12_76187 = c[2]; Value T4_76188 = c[3]; Value P14_76189 = c[4]; Value mat5_76190 = c[5]; Value F6_76191 = c[6]; 
const Value t172207 = K_76185; needObject(t172207); Value c2_76192 = get(t172207, NM(128), SITE(114348)); Value L3_76193 = get(t172207, NM(171), SITE(114349)); Value H6_76194 = Value(function(w12576, "H6", 1, {}, 2)); double n3_76195 = 14.0;
for (Walk t172208(listed({Value((-11.9)), Value(11.9)})); t172208.next();) { Value a2_76199 = t172208.now();
{
double y_76200 = (f12576(Value((num(a2_76199) / 14.0))) - 0.1);
(void)({ const Value t172209 = P14_76189; ({ const Value t172210[] = {listed({listed({Value((num(a2_76199) - 0.2)), Value(0.0)}), listed({Value((num(a2_76199) - 0.16)), Value((y_76200 - 1.6))}), listed({Value((num(a2_76199) - 0.3)), Value((y_76200 - 0.5)), Value((num(a2_76199) - 1.9)), Value(y_76200)}), listed({add(a2_76199, Value(1.9)), Value(y_76200)}), listed({add(a2_76199, Value(0.3)), Value((y_76200 - 0.5)), add(a2_76199, Value(0.16)), Value((y_76200 - 1.6))}), listed({add(a2_76199, Value(0.2)), Value(0.0)})}), ({ const Value t172211[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_76190, undefined, t172211, uint32_t(1)); })}; invoke(t172209, NM(481), SITE(114350), t172210, uint32_t(2)); }); });
}
}
(void)({ const Value t172212 = c2_76192; invoke(t172212, NM(159), SITE(114351), nullptr, uint32_t(0)); });
{ double e_76201 = 0.0;
for (; (e_76201 <= n3_76195); (e_76201 = (e_76201 + 1.0))) {
(void)({ const Value t172214 = c2_76192; ({ const Value t172215[] = {({ const Value t172216 = B12_76187; ({ const Value t172217[] = {Value(((((e_76201 / n3_76195) * 2.0) - 1.0) * 14.0))}; invoke(t172216, NM(83), SITE(114352), t172217, uint32_t(1)); }); }), ({ const Value t172218 = B12_76187; ({ const Value t172219[] = {Value(f12576(Value((((e_76201 / n3_76195) * 2.0) - 1.0))))}; invoke(t172218, NM(241), SITE(114353), t172219, uint32_t(1)); }); })}; invoke(t172214, NM(165), SITE(114354), t172215, uint32_t(2)); }); });
} }
{ double e_76202 = n3_76195;
for (; (e_76202 >= 0.0); (e_76202 = (e_76202 - 1.0))) {
(void)({ const Value t172221 = c2_76192; ({ const Value t172222[] = {({ const Value t172223 = F6_76191; ({ const Value t172224[] = {Value(((((e_76202 / n3_76195) * 2.0) - 1.0) * 14.0))}; invoke(t172223, NM(83), SITE(114355), t172224, uint32_t(1)); }); }), ({ const Value t172225 = F6_76191; ({ const Value t172226[] = {Value(f12576(Value((((e_76202 / n3_76195) * 2.0) - 1.0))))}; invoke(t172225, NM(241), SITE(114356), t172226, uint32_t(1)); }); })}; invoke(t172221, NM(165), SITE(114357), t172222, uint32_t(2)); }); });
} }
(void)({ const Value t172227 = c2_76192; invoke(t172227, NM(164), SITE(114358), nullptr, uint32_t(0)); });
(void)({ const Value t172234 = ({ const Value t172228 = K_76185; ({ const Value t172229[] = {({ const Value t172230 = K_76185; ({ const Value t172231[] = {({ const Value t172232 = T4_76188; ({ const Value t172233[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t172232, NM(633), SITE(114359), t172233, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L3_76193, NM(203), SITE(114360)))))}; invoke(t172230, NM(234), SITE(114361), t172231, uint32_t(3)); }); }), Value(0.62)}; invoke(t172228, NM(233), SITE(114362), t172229, uint32_t(2)); }); }); set(c2_76192, NM(25), t172234, SITE(114363)); t172234; });
(void)({ const Value t172235 = c2_76192; invoke(t172235, NM(161), SITE(114364), nullptr, uint32_t(0)); });
(void)({ const Value t172237 = ({ const Value t172236[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_76190, undefined, t172236, uint32_t(1)); }); set(c2_76192, NM(158), t172237, SITE(114365)); t172237; });
(void)({ const double t172238 = Jmax(1.0, (0.1 * num(get(P14_76189, NM(235), SITE(114366))))); set(c2_76192, NM(162), Value(t172238), SITE(114367)); t172238; });
(void)({ const Value t172239 = c2_76192; invoke(t172239, NM(159), SITE(114368), nullptr, uint32_t(0)); });
{ double e_76203 = 0.0;
for (; (e_76203 <= n3_76195); (e_76203 = (e_76203 + 1.0))) {
{
double u_76204 = (((e_76203 / n3_76195) * 2.0) - 1.0);
(void)({ const Value t172241 = c2_76192; ({ const Value t172242[] = {({ const Value t172243 = B12_76187; ({ const Value t172244[] = {Value((u_76204 * 14.0))}; invoke(t172243, NM(83), SITE(114369), t172244, uint32_t(1)); }); }), ({ const Value t172245 = B12_76187; ({ const Value t172246[] = {Value(f12576(Value(u_76204)))}; invoke(t172245, NM(241), SITE(114370), t172246, uint32_t(1)); }); })}; invoke(t172241, NM(166), SITE(114371), t172242, uint32_t(2)); }); });
(void)({ const Value t172247 = c2_76192; ({ const Value t172248[] = {({ const Value t172249 = F6_76191; ({ const Value t172250[] = {Value((u_76204 * 14.0))}; invoke(t172249, NM(83), SITE(114372), t172250, uint32_t(1)); }); }), ({ const Value t172251 = F6_76191; ({ const Value t172252[] = {Value(f12576(Value(u_76204)))}; invoke(t172251, NM(241), SITE(114373), t172252, uint32_t(1)); }); })}; invoke(t172247, NM(165), SITE(114374), t172248, uint32_t(2)); }); });
}
} }
(void)({ const Value t172253 = c2_76192; invoke(t172253, NM(163), SITE(114375), nullptr, uint32_t(0)); });
Value top2_76196 = Value(array()); Value low9_76197 = Value(array());
{ double e_76205 = 0.0;
for (; (e_76205 <= n3_76195); (e_76205 = (e_76205 + 1.0))) {
{
double u_76206 = (((e_76205 / n3_76195) * 2.0) - 1.0);
(void)({ const Value t172255 = top2_76196; ({ const Value t172256[] = {listed({Value((u_76206 * 14.4)), Value((f12576(Value(u_76206)) + 0.5))})}; invoke(t172255, NM(2), SITE(114376), t172256, uint32_t(1)); }); });
(void)({ const Value t172257 = low9_76197; ({ const Value t172258[] = {listed({Value((u_76206 * 14.4)), Value((f12576(Value(u_76206)) - 0.06))})}; invoke(t172257, NM(974), SITE(114377), t172258, uint32_t(1)); }); });
}
} }
{ double e_76207 = 0.0;
for (; (e_76207 < n3_76195); (e_76207 = (e_76207 + 1.0))) {
{
double u_76208 = ((((e_76207 + 0.5) / n3_76195) * 2.0) - 1.0);
(void)({ const Value t172260[] = {K_76185, P14_76189, Value(((u_76208 * 14.4) - 1.0)), Value(((u_76208 * 14.4) + 1.0)), Value((f12576(Value(u_76208)) + 0.4)), Value(0.5), ({ double t172262 = e_76207; add(Value(t172262), ({ const Value t172261 = get(i_76186, NM(106), SITE(114378)); truthy(t172261) ? t172261 : Value(1.0); })); }), mat5_76190, Value(4.0)}; call(G.leaves_2870, undefined, t172260, uint32_t(9)); });
}
} }
(void)({ const Value t172263 = P14_76189; ({ const Value t172264[] = {({ Arr* t172265 = array(2); spread(t172265, top2_76196); spread(t172265, low9_76197); Value{t172265}; }), ({ const Value t172266[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_76190, undefined, t172266, uint32_t(1)); })}; invoke(t172263, NM(245), SITE(114379), t172264, uint32_t(2)); }); });
(void)({ const Value t172267[] = {K_76185, B12_76187, H6_76194, Value(14.0), G.WARM19_2856}; call(G.lampsUnder_2874, undefined, t172267, uint32_t(5)); });
return undefined;
}
// function 92526
Value w12590(const Call& c) { Globals& G = *now_; (void)c;   const Value l_76268 = c.fn->held_()[0];  Value x_76269 = c[0]; 
double o_76270 = 0.0; bool busy3_76271 = false;
for (Walk t172375(l_76268); t172375.next();) { Value a2_76272 = t172375.now();
{
if (truthy(({ const Value t172378 = ({ const Value t172377 = ({ const Value t172376 = get(a2_76272, NM(936), SITE(114439)); truthy(t172376) ? t172376 : get(a2_76272, NM(946), SITE(114440)); }); truthy(t172377) ? t172377 : get(a2_76272, NM(928), SITE(114441)); }); truthy(t172378) ? t172378 : Value(less(get(a2_76272, NM(108), SITE(114442)), Value(22.0), 0)); }))) {
continue;
}
double d_76273 = std::fabs((num(get(a2_76272, NM(7), SITE(114443))) - num(x_76269)));
if (truthy(({ const Value t172379 = get(a2_76272, NM(952), SITE(114444)); !truthy(t172379) ? t172379 : Value((d_76273 < 1.2)); }))) {
(void)(busy3_76271 = true);
} else {
if (!truthy(get(a2_76272, NM(952), SITE(114445)))) {
(void)(o_76270 = ({ double t172381 = o_76270; Jmax(t172381, num(({ const Value t172380[] = {Value(((1.7 - d_76273) - (Jmax(0.0, (24.6 - num(get(a2_76272, NM(108), SITE(114446))))) * 0.8)))}; call(G.clamp4_222, undefined, t172380, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t172382[] = {Value(o_76270), Value(0.1), Value(0.9)}; call(G.ease_225, undefined, t172382, uint32_t(3)); }), Value(busy3_76271)});
}
// wood 93963
Value w12696(const Call& c) { Globals& G = *now_; (void)c;     Value d_76793 = c[0]; 
return ({ const Value t173595[] = {d_76793, Value(292.0), Value(316.0), Value(330.0), Value(344.0)}; call(G.span4_2957, undefined, t173595, uint32_t(5)); });
}
// chochin 94155
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value K_76983 = c[0]; Value P14_76984 = c[1]; Value x_76985 = c[2]; Value y_76986 = c[3]; Value w_76987 = c[4]; Value h4_76988 = c[5]; Value t_76989 = c[6]; Value t173938 = c[7]; if (t173938.undef()) t173938 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_76990 = t173938; Value t173939 = c[8]; if (t173939.undef()) t173939 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_76991 = t173939; Value t173940 = c[9]; if (t173940.undef()) t173940 = Value(1.0); Value on13_76992 = t173940; 
double n3_76993 = (num(({ const Value t173941[] = {K_76983}; call(G.eve3_2965, undefined, t173941, uint32_t(1)); })) * num(on13_76992));
if ((n3_76993 > 0.02)) {
(void)({ const Value t173942[] = {K_76983, ({ const Value t173943 = P14_76984; ({ const Value t173944[] = {x_76985}; invoke(t173943, NM(83), SITE(115369), t173944, uint32_t(1)); }); }), ({ const Value t173945 = P14_76984; ({ const Value t173946[] = {y_76986}; invoke(t173945, NM(241), SITE(115370), t173946, uint32_t(1)); }); }), Value(((Jmax(num(w_76987), num(h4_76988)) * 1.5) * num(get(P14_76984, NM(235), SITE(115371))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_76993))}; call(G.glow2_2242, undefined, t173942, uint32_t(6)); });
}
const Value t173947 = K_76983; needObject(t173947); Value c2_76994 = get(t173947, NM(128), SITE(115372));
(void)({ const Value t173948 = c2_76994; invoke(t173948, NM(159), SITE(115373), nullptr, uint32_t(0)); });
(void)({ const Value t173949 = c2_76994; ({ const Value t173950[] = {({ const Value t173951 = P14_76984; ({ const Value t173952[] = {x_76985}; invoke(t173951, NM(83), SITE(115374), t173952, uint32_t(1)); }); }), ({ const Value t173953 = P14_76984; ({ const Value t173954[] = {y_76986}; invoke(t173953, NM(241), SITE(115375), t173954, uint32_t(1)); }); }), Value(({ double t173955 = (num(w_76987) / 2.0); (t173955 * num(get(P14_76984, NM(235), SITE(115376)))); })), Value(({ double t173956 = (num(h4_76988) / 2.0); (t173956 * num(get(P14_76984, NM(235), SITE(115377)))); })), Value(0.0), Value(0.0), Value(G.TAU53_2944)}; invoke(t173949, NM(160), SITE(115378), t173950, uint32_t(7)); }); });
(void)({ const Value t173960 = ({ const Value t173957[] = {K_76983, ({ const Value t173958 = K_76983; ({ const Value t173959[] = {q2_76990, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_76993))}; invoke(t173958, NM(234), SITE(115379), t173959, uint32_t(3)); }); }), on13_76992}; call(G.lit5_2967, undefined, t173957, uint32_t(3)); }); set(c2_76994, NM(25), t173960, SITE(115380)); t173960; });
(void)({ const Value t173961 = c2_76994; invoke(t173961, NM(161), SITE(115381), nullptr, uint32_t(0)); });
if (((num(w_76987) * num(get(P14_76984, NM(235), SITE(115382)))) > 5.0)) {
{
(void)({ const Value t173963 = ({ const Value t173962[] = {K_76983, Value(0.3)}; call(G.shade7_2973, undefined, t173962, uint32_t(2)); }); set(c2_76994, NM(158), t173963, SITE(115383)); t173963; });
(void)({ const Value t173964 = c2_76994; invoke(t173964, NM(163), SITE(115384), nullptr, uint32_t(0)); });
}
}
if (((num(h4_76988) * num(get(P14_76984, NM(235), SITE(115385)))) > 12.0)) {
(void)({ const Value t173965 = P14_76984; ({ const Value t173966[] = {({ const Value t173967 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t173968[] = {Value(function(w12731, "", 1, {x_76985, w_76987, y_76986, h4_76988}, 2))}; invoke(t173967, NM(16), SITE(115386), t173968, uint32_t(1)); }); }), ({ const Value t173969[] = {K_76983, Value(0.16)}; call(G.shade7_2973, undefined, t173969, uint32_t(2)); }), Value(0.6)}; invoke(t173965, NM(246), SITE(115387), t173966, uint32_t(3)); }); });
}
for (Walk t173970(listed({Value((-1.0)), Value(1.0)})); t173970.next();) { Value d_76996 = t173970.now();
(void)({ const Value t173971 = P14_76984; ({ const Value t173972[] = {Value((num(x_76985) - (num(w_76987) * 0.3))), Value(({ Value t173973 = add(y_76986, Value(((num(d_76996) * num(h4_76988)) * 0.48))); (num(t173973) - (num(h4_76988) * 0.04)); })), Value((num(w_76987) * 0.6)), Value((num(h4_76988) * 0.08)), ({ const Value t173975 = ({ const Value t173974[] = {K_76983}; call(G.near6_2238, undefined, t173974, uint32_t(1)); }); ({ const Value t173976[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t173975, undefined, t173976, uint32_t(1)); }); }), Value(false)}; invoke(t173971, NM(82), SITE(115388), t173972, uint32_t(6)); }); });
}
if (truthy(t_76989)) {
(void)({ const Value t173977[] = {K_76983, P14_76984, t_76989, x_76985, add(add(y_76986, Value(((num(lengthOf(({ Arr* t173978 = array(1); spread(t173978, t_76989); Value{t173978}; }), SITE(115389))) * num(h4_76988)) * 0.13))), Value(0.02)), Value((num(h4_76988) * 0.24)), ({ const Value t173979 = K_76983; ({ const Value t173980[] = {ink_76991, Value(0.92)}; invoke(t173979, NM(233), SITE(115390), t173980, uint32_t(2)); }); })}; call(G.down2_2964, undefined, t173977, uint32_t(7)); });
}
return undefined;
}
// mirror6 95193
Value w12794(const Call& c) { (void)c;     Value K_77363 = c[0]; Value x_77364 = c[1]; Value y_77365 = c[2]; Value w_77366 = c[3]; Value h4_77367 = c[4]; Value q2_77368 = c[5]; Value a2_77369 = c[6]; 
if (less(a2_77369, Value(0.02), 0)) {
return undefined;
}
const Value t174579 = K_77363; needObject(t174579); Value c2_77370 = get(t174579, NM(128), SITE(115657)); Value g_77371 = ({ const Value t174580 = c2_77370; ({ const Value t174581[] = {Value(0.0), y_77365, Value(0.0), add(y_77365, h4_77367)}; invoke(t174580, NM(265), SITE(115658), t174581, uint32_t(4)); }); });
(void)({ const Value t174582 = g_77371; ({ const Value t174583[] = {Value(0.0), ({ const Value t174584 = K_77363; ({ const Value t174585[] = {q2_77368, a2_77369}; invoke(t174584, NM(233), SITE(115659), t174585, uint32_t(2)); }); })}; invoke(t174582, NM(43), SITE(115660), t174583, uint32_t(2)); }); });
(void)({ const Value t174586 = g_77371; ({ const Value t174587[] = {Value(1.0), ({ const Value t174588 = K_77363; ({ const Value t174589[] = {q2_77368, Value(0.0)}; invoke(t174588, NM(233), SITE(115661), t174589, uint32_t(2)); }); })}; invoke(t174586, NM(43), SITE(115662), t174587, uint32_t(2)); }); });
(void)({ const Value t174590 = g_77371; set(c2_77370, NM(25), t174590, SITE(115663)); t174590; });
(void)({ const Value t174591 = c2_77370; ({ const Value t174592[] = {Value((num(x_77364) - (num(w_77366) / 2.0))), y_77365, w_77366, h4_77367}; invoke(t174591, NM(44), SITE(115664), t174592, uint32_t(4)); }); });
return undefined;
}
// deckAt 95877
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value K_77436 = c[0]; Value X_77437 = c[1]; 
Value q2_77438 = ({ const Value t174648[] = {K_77436, X_77437}; call(G.lookAt2_3022, undefined, t174648, uint32_t(2)); });
return ({ const Value t174653 = ({ const bool t174650 = ((!!truthy(q2_77438) && equal(get(q2_77438, NM(91), SITE(115671)), TX(314))) && (std::fabs((num(X_77437) - num(get(q2_77438, NM(553), SITE(115672))))) > 130.0)); !t174650 ? Value(t174650) : ({ const Value t174649[] = {K_77436, X_77437}; call(G.stretch_3054, undefined, t174649, uint32_t(2)); }); }); !truthy(t174653) ? t174653 : ({ const Value t174651 = K_77436; ({ const Value t174652[] = {X_77437, Value(40.0)}; invoke(t174651, NM(305), SITE(115673), t174652, uint32_t(2)); }); }); });
}
// function 97217
Value w12867(const Call& c) { (void)c;   Box* q2_77774 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __77777 = c[0]; Value e_77778 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_77778)) / 12.0))), Value(f12866((num(e_77778) / 12.0), q2_77774))});
}
// draw 99600
Value w13094(const Call& c) { (void)c;     Value K_79276 = c[0]; 
(void)f3563(K_79276);
(void)f3533(K_79276, Value(true));
(void)f3539(K_79276);
return undefined;
}
// bay2 99636
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value X_79322 = c[0]; Value z_79323 = c[1]; Value base10_79324 = c[2]; Value k_79325 = c[3]; Value sd_79326 = c[4]; 
return Value((less(z_79323, Value(72.0), 0) ? (num(base10_79324) - 1.2) : (less(z_79323, Value(800.0), 0) ? (-8.0) : (less(z_79323, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t179770[] = {sd_79326, add(k_79325, Value(100.0)), X_79322, Value((num(z_79323) * 0.3))}; call(G.ribs2_3161, undefined, t179770, uint32_t(4)); }))))))));
}
// function 99693
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value e_79396 = c[0]; 
return ({ const Value t179859 = ({ const Value t179857[] = {e_79396}; call(G.night8_3153, undefined, t179857, uint32_t(1)); }); !truthy(t179859) ? t179859 : ({ const Value t179858[] = {e_79396}; call(G.dry4_3157, undefined, t179858, uint32_t(1)); }); });
}
// place9 101578
Value f13252(double X_79938, Value h4_79929, Value l_79928, double end_79934, Value T4_79923, Value o_79933, Value E2_79924) { Globals& G = *now_; 
double k_79939 = std::floor((X_79938 / 100.0)); Value H6_79940 = ({ const Value t180777 = h4_79929; ({ const Value t180778[] = {Value(k_79939)}; invoke(t180777, NM(176), SITE(119193), t180778, uint32_t(1)); }); });
if ((!truthy(H6_79940) || (std::fabs((X_79938 - num(get(l_79928, NM(77), SITE(119194))))) > end_79934))) {
return null;
}
double u_79941 = ((X_79938 - (k_79939 * 100.0)) / G.PACE2_3242); double i_79942 = Jmin((num(lengthOf(H6_79940, SITE(119195))) - 2.0), std::floor(u_79941)); Value p_79943 = ({ const Value t180779 = T4_79923; ({ const Value t180780[] = {Value(X_79938), Value(object())}; invoke(t180779, NM(53), SITE(119196), t180780, uint32_t(2)); }); }); Value b_79944 = ({ const Value t180781[] = {({ Obj* t180782 = object(2); copyInto(t180782, p_79943); copyInto(t180782, ({ const Value t180783 = T4_79923; ({ const Value t180784[] = {Value(X_79938), Value(object())}; invoke(t180783, NM(981), SITE(119197), t180784, uint32_t(2)); }); })); Value{t180782}; }), o_79933}; call(G.bow2_3193, undefined, t180781, uint32_t(2)); });
return listed({Value(({ Value t180786 = ({ Value t180785 = get(p_79943, NM(7), SITE(119198)); add(t180785, Value((std::cos(num(get(p_79943, NM(95), SITE(119199)))) * num(b_79944)))); }); (num(t180786) - num(element(E2_79924, 0.0))); })), Value(({ Value t180788 = add(({ const Value t180787[] = {element(H6_79940, i_79942), element(H6_79940, (i_79942 + 1.0)), Value((u_79941 - i_79942))}; call(G.mix3_223, undefined, t180787, uint32_t(3)); }), Value(0.16)); (num(t180788) - num(element(E2_79924, 1.0))); })), Value(({ Value t180790 = ({ Value t180789 = get(p_79943, NM(108), SITE(119200)); add(t180789, Value((std::sin(num(get(p_79943, NM(95), SITE(119201)))) * num(b_79944)))); }); (num(t180790) - num(element(E2_79924, 2.0))); }))});
}
// free4 104147
bool f13423(Value a2_81087, Value b_81088, Value g_81080) { 
return !(less(a2_81087, add(element(g_81080, 1.0), Value(0.8)), 0) && less(b_81088, Value((num(element(g_81080, 0.0)) - 0.6)), 1));
}
// function 106007
Value w13572(const Call& c) { (void)c;     Value f3_81786 = c[0]; 
return Value(((-num(get(f3_81786, NM(1665), SITE(121378)))) - 0.5));
}
// hoop 106035
Value f13587(double s2_81818, double wide4_81819, double d_81820, Value q2_81821, Value side7_81822, double kind3_81823, Value F6_81750, double N8_81763, Value L3_81749, Value pt_81751, Value A3_81761) { if (missing(kind3_81823)) kind3_81823 = 18.0; 
Value f3_81824 = ({ const Value t184732[] = {Value(s2_81818)}; call(F6_81750, undefined, t184732, uint32_t(1)); }); Value g_81825 = ({ const Value t184733[] = {Value((s2_81818 + wide4_81819))}; call(F6_81750, undefined, t184733, uint32_t(1)); }); Value h4_81826 = add(get(f3_81824, NM(1678), SITE(121396)), Value(1.4));
{ double j_81827 = 0.0;
for (; (j_81827 < N8_81763); (j_81827 = (j_81827 + 1.0))) {
{
double u_81828 = (j_81827 / N8_81763); double v_81829 = ((j_81827 + 1.0) / N8_81763);
(void)({ const Value t184735 = L3_81749; ({ const Value t184736[] = {f13568(f3_81824, Value(u_81828), Value(d_81820), pt_81751, A3_81761), f13568(g_81825, Value(u_81828), Value(d_81820), pt_81751, A3_81761), f13568(g_81825, Value(v_81829), Value(d_81820), pt_81751, A3_81761), f13568(f3_81824, Value(v_81829), Value(d_81820), pt_81751, A3_81761), q2_81821, Value(kind3_81823)}; invoke(t184735, NM(1626), SITE(121397), t184736, uint32_t(6)); }); });
if (truthy(side7_81822)) {
(void)({ const Value t184737 = L3_81749; ({ const Value t184738[] = {f13568(f3_81824, Value(u_81828), Value(0.0), pt_81751, A3_81761), f13568(f3_81824, Value(u_81828), Value(d_81820), pt_81751, A3_81761), f13568(f3_81824, Value(v_81829), Value(d_81820), pt_81751, A3_81761), f13568(f3_81824, Value(v_81829), Value(0.0), pt_81751, A3_81761), side7_81822, Value(kind3_81823)}; invoke(t184737, NM(1626), SITE(121398), t184738, uint32_t(6)); }); });
}
}
} }
for (Walk t184739(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_81826, Value((-1.0))})})); t184739.next();) { const Value t184740 = listOf(t184739.now()); Value o_81830 = element(t184740, 0.0); Value i_81831 = element(t184740, 1.0);
{
(void)({ const Value t184741 = L3_81749; ({ const Value t184742[] = {({ const Value t184743[] = {f3_81824, add(o_81830, Value((num(i_81831) * d_81820))), Value(0.2)}; call(pt_81751, undefined, t184743, uint32_t(3)); }), ({ const Value t184744[] = {g_81825, add(o_81830, Value((num(i_81831) * d_81820))), Value(0.2)}; call(pt_81751, undefined, t184744, uint32_t(3)); }), ({ const Value t184745[] = {g_81825, add(o_81830, Value((num(i_81831) * d_81820))), Value(3.2)}; call(pt_81751, undefined, t184745, uint32_t(3)); }), ({ const Value t184746[] = {f3_81824, add(o_81830, Value((num(i_81831) * d_81820))), Value(3.2)}; call(pt_81751, undefined, t184746, uint32_t(3)); }), q2_81821, Value(kind3_81823)}; invoke(t184741, NM(1626), SITE(121399), t184742, uint32_t(6)); }); });
if (truthy(side7_81822)) {
(void)({ const Value t184747 = L3_81749; ({ const Value t184748[] = {({ const Value t184749[] = {f3_81824, o_81830, Value(0.2)}; call(pt_81751, undefined, t184749, uint32_t(3)); }), ({ const Value t184750[] = {f3_81824, add(o_81830, Value((num(i_81831) * d_81820))), Value(0.2)}; call(pt_81751, undefined, t184750, uint32_t(3)); }), ({ const Value t184751[] = {f3_81824, add(o_81830, Value((num(i_81831) * d_81820))), Value(3.2)}; call(pt_81751, undefined, t184751, uint32_t(3)); }), ({ const Value t184752[] = {f3_81824, o_81830, Value(3.2)}; call(pt_81751, undefined, t184752, uint32_t(3)); }), side7_81822, Value(kind3_81823)}; invoke(t184747, NM(1626), SITE(121400), t184748, uint32_t(6)); }); });
}
}
}
return undefined;
}
// hall 106082
Value w13589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_81550 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_81851 = c[0]; Value t_81852 = c[1]; Value h4_81853 = c[2]; Value a2_81854 = c[3]; Value b_81855 = c[4]; 
const Value t184753 = k_81851; needObject(t184753); Value sc_81856 = get(t184753, NM(1146), SITE(121401)); Value L3_81857 = get(t184753, NM(171), SITE(121402)); Value F6_81858 = get(t184753, NM(283), SITE(121403)); Value pt_81859 = get(t184753, NM(3137), SITE(121404)); Value band5_81860 = get(t184753, NM(568), SITE(121405)); Value across2_81861 = get(t184753, NM(116), SITE(121406)); Value line8_81862 = get(t184753, NM(48), SITE(121407)); Value fine_81863 = get(t184753, NM(832), SITE(121408)); Value out10_81864 = get(t184753, NM(924), SITE(121409)); Value W8_81865 = get(t184753, NM(770), SITE(121410)); Value w_81866 = get(self, NM(4), SITE(121411)); Value base10_81867 = ({ Value t184754 = G.STONE5_3388; element(t184754, get(h4_81853, NM(56), SITE(121412))); }); Value ends4_81868 = Value(array());
for (Walk t184755((truthy(fine_81863) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t184755.next();) { Value e_81874 = t184755.now();
(void)({ const Value t184756 = ends4_81868; ({ const Value t184757[] = {add(get(h4_81853, NM(95), SITE(121413)), e_81874), Value((num(get(h4_81853, NM(96), SITE(121414))) - num(e_81874)))}; invoke(t184756, NM(2), SITE(121415), t184757, uint32_t(2)); }); });
}
Value l_81869 = ({ const Value t184758[] = {a2_81854, b_81855, Value((truthy(fine_81863) ? 10.0 : 40.0)), ends4_81868}; call(line8_81862, undefined, t184758, uint32_t(4)); }); double last4_81870 = (num(get(h4_81853, NM(127), SITE(121416))) - 30.0); Value lats_81871 = ({ const Value t184761 = ({ const Value t184759 = G.LATS_3394; ({ const Value t184760[] = {Value(function(w13590, "", 1, {Value(last4_81870)}, 2))}; invoke(t184759, NM(52), SITE(121417), t184760, uint32_t(1)); }); }); ({ const Value t184762[] = {Value(last4_81870)}; invoke(t184761, NM(386), SITE(121418), t184762, uint32_t(1)); }); }); Value stops2_81872 = ({ const Value t184763 = get(out10_81864, NM(74), SITE(121419)); ({ const Value t184764[] = {Value(function(w13591, "", 1, {}, 2))}; invoke(t184763, NM(52), SITE(121420), t184764, uint32_t(1)); }); }); Value stopNear_81873 = Value(function(w13592, "stopNear", 1, {stops2_81872}, 2));
for (Walk t184765(listed({Value((-1.0)), Value(1.0)})); t184765.next();) { Value side7_81879 = t184765.now();
{
Value R3_81880 = ({ const Value t184766 = l_81869; ({ const Value t184767[] = {Value(function(w13594, "", 1, {lats_81871, h4_81853, F6_81858, side7_81879, self}, 2))}; invoke(t184766, NM(16), SITE(121421), t184767, uint32_t(1)); }); }); Value C5_81881 = ({ const Value t184768 = l_81869; ({ const Value t184769[] = {Value(function(w13596, "", 2, {lats_81871, R3_81880, l_81869, h4_81853, side7_81879, base10_81867}, 2))}; invoke(t184768, NM(16), SITE(121422), t184769, uint32_t(1)); }); });
{ double i_81894 = 0.0;
for (; ({ double t184771 = (i_81894 + 1.0); less(Value(t184771), lengthOf(l_81869, SITE(121423)), 0); }); (i_81894 = (i_81894 + 1.0))) {
{
Value f3_81895 = ({ const Value t184772[] = {element(l_81869, i_81894)}; call(F6_81858, undefined, t184772, uint32_t(1)); }); Value g_81896 = ({ const Value t184773[] = {element(l_81869, (i_81894 + 1.0))}; call(F6_81858, undefined, t184773, uint32_t(1)); });
{ double j_81900 = 0.0;
for (; ({ double t184775 = (j_81900 + 1.0); less(Value(t184775), lengthOf(lats_81871, SITE(121424)), 0); }); (j_81900 = (j_81900 + 1.0))) {
{
double o2_81901 = (num(side7_81879) * num(element(lats_81871, j_81900))); double q2_81902 = (num(side7_81879) * num(element(lats_81871, (j_81900 + 1.0))));
if ((((less(({ Value t184776 = element(R3_81880, i_81894); element(t184776, j_81900); }), Value((-1.0)), 0) && less(({ Value t184777 = element(R3_81880, (i_81894 + 1.0)); element(t184777, j_81900); }), Value((-1.0)), 0)) && less(({ Value t184778 = element(R3_81880, i_81894); element(t184778, (j_81900 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t184779 = element(R3_81880, (i_81894 + 1.0)); element(t184779, (j_81900 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_81903 = ({ const Value t184780[] = {f3_81895, Value(o2_81901), ({ Value t184781 = element(R3_81880, i_81894); element(t184781, j_81900); })}; call(pt_81859, undefined, t184780, uint32_t(3)); }); Value B12_81904 = ({ const Value t184782[] = {g_81896, Value(o2_81901), ({ Value t184783 = element(R3_81880, (i_81894 + 1.0)); element(t184783, j_81900); })}; call(pt_81859, undefined, t184782, uint32_t(3)); }); Value D9_81905 = ({ const Value t184784[] = {g_81896, Value(q2_81902), ({ Value t184785 = element(R3_81880, (i_81894 + 1.0)); element(t184785, (j_81900 + 1.0)); })}; call(pt_81859, undefined, t184784, uint32_t(3)); }); Value E2_81906 = ({ const Value t184786[] = {f3_81895, Value(q2_81902), ({ Value t184787 = element(R3_81880, i_81894); element(t184787, (j_81900 + 1.0)); })}; call(pt_81859, undefined, t184786, uint32_t(3)); }); Value wa_81908 = f13598(f3_81895, o2_81901, ({ Value t184788 = element(R3_81880, i_81894); element(t184788, j_81900); }), W8_81865); Value wb_81909 = f13598(g_81896, o2_81901, ({ Value t184789 = element(R3_81880, (i_81894 + 1.0)); element(t184789, j_81900); }), W8_81865); Value wc2_81910 = f13598(g_81896, q2_81902, ({ Value t184790 = element(R3_81880, (i_81894 + 1.0)); element(t184790, (j_81900 + 1.0)); }), W8_81865); Value wd_81911 = f13598(f3_81895, q2_81902, ({ Value t184791 = element(R3_81880, i_81894); element(t184791, (j_81900 + 1.0)); }), W8_81865);
(void)({ const Value t184792 = L3_81857; ({ Arr* t184793 = array(4); t184793->push(A3_81903); t184793->push(({ Value t184794 = element(C5_81881, i_81894); element(t184794, j_81900); })); t184793->push(Value(16.0)); spread(t184793, wa_81908); const Value t184793r = invoke(t184792, NM(448), SITE(121425), t184793->a, uint32_t(t184793->n)); keep(t184793); t184793r; }); });
(void)({ const Value t184795 = L3_81857; ({ Arr* t184796 = array(4); t184796->push(B12_81904); t184796->push(({ Value t184797 = element(C5_81881, (i_81894 + 1.0)); element(t184797, j_81900); })); t184796->push(Value(16.0)); spread(t184796, wb_81909); const Value t184796r = invoke(t184795, NM(448), SITE(121426), t184796->a, uint32_t(t184796->n)); keep(t184796); t184796r; }); });
(void)({ const Value t184798 = L3_81857; ({ Arr* t184799 = array(4); t184799->push(D9_81905); t184799->push(({ Value t184800 = element(C5_81881, (i_81894 + 1.0)); element(t184800, (j_81900 + 1.0)); })); t184799->push(Value(16.0)); spread(t184799, wc2_81910); const Value t184799r = invoke(t184798, NM(448), SITE(121427), t184799->a, uint32_t(t184799->n)); keep(t184799); t184799r; }); });
(void)({ const Value t184801 = L3_81857; ({ Arr* t184802 = array(4); t184802->push(A3_81903); t184802->push(({ Value t184803 = element(C5_81881, i_81894); element(t184803, j_81900); })); t184802->push(Value(16.0)); spread(t184802, wa_81908); const Value t184802r = invoke(t184801, NM(448), SITE(121428), t184802->a, uint32_t(t184802->n)); keep(t184802); t184802r; }); });
(void)({ const Value t184804 = L3_81857; ({ Arr* t184805 = array(4); t184805->push(D9_81905); t184805->push(({ Value t184806 = element(C5_81881, (i_81894 + 1.0)); element(t184806, (j_81900 + 1.0)); })); t184805->push(Value(16.0)); spread(t184805, wc2_81910); const Value t184805r = invoke(t184804, NM(448), SITE(121429), t184805->a, uint32_t(t184805->n)); keep(t184805); t184805r; }); });
(void)({ const Value t184807 = L3_81857; ({ Arr* t184808 = array(4); t184808->push(E2_81906); t184808->push(({ Value t184809 = element(C5_81881, i_81894); element(t184809, (j_81900 + 1.0)); })); t184808->push(Value(16.0)); spread(t184808, wd_81911); const Value t184808r = invoke(t184807, NM(448), SITE(121430), t184808->a, uint32_t(t184808->n)); keep(t184808); t184808r; }); });
}
} }
double o_81897 = (num(side7_81879) * last4_81870); Value r0_81898 = ({ const Value t184810 = element(R3_81880, i_81894); ({ const Value t184811[] = {Value((-1.0))}; invoke(t184810, NM(53), SITE(121431), t184811, uint32_t(1)); }); }); Value r12_81899 = ({ const Value t184812 = element(R3_81880, (i_81894 + 1.0)); ({ const Value t184813[] = {Value((-1.0))}; invoke(t184812, NM(53), SITE(121432), t184813, uint32_t(1)); }); });
if ((less(r0_81898, Value(0.0), 1) || less(r12_81899, Value(0.0), 1))) {
{ double e_81916 = 0.0;
for (; (e_81916 < 3.0); (e_81916 = (e_81916 + 1.0))) {
{
double u0_81917 = (e_81916 / 3.0); double u1_81918 = ((e_81916 + 1.0) / 3.0); Value q2_81920 = ({ const Value t184815[] = {base10_81867, Value((0.62 + (0.12 * e_81916)))}; call(G.dim7_3384, undefined, t184815, uint32_t(2)); });
(void)({ const Value t184816 = L3_81857; ({ const Value t184817[] = {({ const Value t184818[] = {f3_81895, Value(o_81897), f13599(r0_81898, u0_81917)}; call(pt_81859, undefined, t184818, uint32_t(3)); }), ({ const Value t184819[] = {g_81896, Value(o_81897), f13599(r12_81899, u0_81917)}; call(pt_81859, undefined, t184819, uint32_t(3)); }), ({ const Value t184820[] = {g_81896, Value(o_81897), f13599(r12_81899, u1_81918)}; call(pt_81859, undefined, t184820, uint32_t(3)); }), ({ const Value t184821[] = {f3_81895, Value(o_81897), f13599(r0_81898, u1_81918)}; call(pt_81859, undefined, t184821, uint32_t(3)); }), q2_81920, Value(16.0), ({ const Value t184822[] = {f3_81895, f13599(r0_81898, u0_81917)}; call(W8_81865, undefined, t184822, uint32_t(2)); }), ({ const Value t184823[] = {g_81896, f13599(r12_81899, u0_81917)}; call(W8_81865, undefined, t184823, uint32_t(2)); }), ({ const Value t184824[] = {g_81896, f13599(r12_81899, u1_81918)}; call(W8_81865, undefined, t184824, uint32_t(2)); }), ({ const Value t184825[] = {f3_81895, f13599(r0_81898, u1_81918)}; call(W8_81865, undefined, t184825, uint32_t(2)); })}; invoke(t184816, NM(1626), SITE(121433), t184817, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t184826(listed({get(h4_81853, NM(95), SITE(121434)), get(h4_81853, NM(96), SITE(121435))})); t184826.next();) { Value s2_81923 = t184826.now();
if ((less(s2_81923, get(k_81851, NM(3138), SITE(121436)), 3) && less(s2_81923, get(k_81851, NM(3139), SITE(121437)), 0))) {
{
Value f3_81924 = ({ const Value t184827[] = {s2_81923}; call(F6_81858, undefined, t184827, uint32_t(1)); }); Value P14_81925 = ({ const Value t184828 = _Moon_81550->v; ({ const Value t184829[] = {f3_81924}; invoke(t184828, NM(3141), SITE(121438), t184829, uint32_t(1)); }); }); Value O2_81926 = ({ const Value t184835 = ({ Arr* t184830 = array(18); t184830->push(Value((-80.0))); t184830->push(Value((-60.0))); t184830->push(Value((-45.0))); t184830->push(Value((-34.0))); t184830->push(Value((-26.0))); t184830->push(Value((-19.0))); t184830->push(Value((-14.0))); t184830->push(Value((-10.5))); spread(t184830, ({ const Value t184833 = ({ const Value t184831 = P14_81925; ({ const Value t184832[] = {Value(1.0)}; invoke(t184831, NM(211), SITE(121439), t184832, uint32_t(1)); }); }); ({ const Value t184834[] = {Value(function(w13600, "", 1, {}, 2))}; invoke(t184833, NM(16), SITE(121440), t184834, uint32_t(1)); }); })); t184830->push(Value(6.5)); t184830->push(Value(10.5)); t184830->push(Value(14.0)); t184830->push(Value(19.0)); t184830->push(Value(26.0)); t184830->push(Value(34.0)); t184830->push(Value(45.0)); t184830->push(Value(60.0)); t184830->push(Value(80.0)); Value{t184830}; }); ({ const Value t184836[] = {Value(function(w13601, "", 2, {}, 2))}; invoke(t184835, NM(67), SITE(121441), t184836, uint32_t(1)); }); });
{ double i_81936 = 0.0;
for (; ({ double t184838 = (i_81936 + 1.0); less(Value(t184838), lengthOf(O2_81926, SITE(121442)), 0); }); (i_81936 = (i_81936 + 1.0))) {
{
Value p_81937 = element(O2_81926, i_81936); Value q2_81938 = element(O2_81926, (i_81936 + 1.0));
if (((num(q2_81938) - num(p_81937)) < 0.005)) {
continue;
}
double m3_81939 = (num(add(p_81937, q2_81938)) / 2.0); bool inn_81940 = (less(Value(m3_81939), element(element(P14_81925, 0.0), 0.0), 1) && less(Value(m3_81939), element(({ const Value t184839 = P14_81925; ({ const Value t184840[] = {Value((-1.0))}; invoke(t184839, NM(53), SITE(121443), t184840, uint32_t(1)); }); }), 0.0), 0)); Value y02_81941 = (inn_81940 ? f13602(add(p_81937, Value(0.001)), P14_81925) : Value((-0.4))); Value y12_81942 = (inn_81940 ? f13602(Value((num(q2_81938) - 0.001)), P14_81925) : Value((-0.4)));
double T03_81943 = Jmax(num(y02_81941), num(add(({ const Value t184841 = self; ({ const Value t184842[] = {h4_81853, f3_81924, p_81937}; invoke(t184841, NM(249), SITE(121444), t184842, uint32_t(3)); }); }), Value(0.5)))); double T1_81944 = Jmax(num(y12_81942), num(add(({ const Value t184843 = self; ({ const Value t184844[] = {h4_81853, f3_81924, q2_81938}; invoke(t184843, NM(249), SITE(121445), t184844, uint32_t(3)); }); }), Value(0.5)))); double into2_81945 = (equal(s2_81923, get(h4_81853, NM(95), SITE(121446))) ? 1.0 : (-1.0)); double N8_81947 = ((({ double t184845 = (T03_81943 - num(y02_81941)); Jmax(t184845, (T1_81944 - num(y12_81942))); }) > 6.0) ? (truthy(fine_81863) ? 6.0 : 2.0) : 1.0);
{ double e_81955 = 0.0;
for (; (e_81955 < N8_81947); (e_81955 = (e_81955 + 1.0))) {
{
Value A3_81956 = f13603(p_81937, y02_81941, T03_81943, (e_81955 / N8_81947), h4_81853, into2_81945, F6_81858, s2_81923, pt_81859); Value B12_81957 = f13603(q2_81938, y12_81942, T1_81944, (e_81955 / N8_81947), h4_81853, into2_81945, F6_81858, s2_81923, pt_81859); Value C5_81958 = f13603(q2_81938, y12_81942, T1_81944, ((e_81955 + 1.0) / N8_81947), h4_81853, into2_81945, F6_81858, s2_81923, pt_81859); Value D9_81959 = f13603(p_81937, y02_81941, T03_81943, ((e_81955 + 1.0) / N8_81947), h4_81853, into2_81945, F6_81858, s2_81923, pt_81859); Value sh3_81960 = ({ const Value t184847[] = {Value(({ double t184855 = (0.74 + ((0.05 * ({ double t184851 = ({ double t184850 = ({ Value t184849 = ({ Value t184848 = element(B12_81957, 2.0); add(t184848, element(C5_81958, 2.0)); }); (num(t184849) - num(element(A3_81956, 2.0))); }); (t184850 - num(element(D9_81959, 2.0))); }); (t184851 / Jmax(1.5, (num(q2_81938) - num(p_81937)))); })) * 2.0)); (t184855 + ((0.1 * ({ double t184854 = ({ Value t184853 = ({ Value t184852 = element(A3_81956, 2.0); add(t184852, element(B12_81957, 2.0)); }); (num(t184853) - num(element(C5_81958, 2.0))); }); (t184854 - num(element(D9_81959, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_222, undefined, t184847, uint32_t(3)); });
(void)({ const Value t184856 = L3_81857; ({ const Value t184857[] = {element(A3_81956, 0.0), element(B12_81957, 0.0), element(C5_81958, 0.0), element(D9_81959, 0.0), ({ const Value t184858[] = {base10_81867, sh3_81960}; call(G.dim7_3384, undefined, t184858, uint32_t(2)); }), Value(16.0), element(A3_81956, 1.0), element(B12_81957, 1.0), element(C5_81958, 1.0), element(D9_81959, 1.0)}; invoke(t184856, NM(1626), SITE(121447), t184857, uint32_t(10)); }); });
}
} }
}
} }
double d_81928 = (equal(s2_81923, get(h4_81853, NM(95), SITE(121448))) ? 0.6 : (-0.6)); Value g_81929 = ({ const Value t184859[] = {add(s2_81923, Value(d_81928))}; call(F6_81858, undefined, t184859, uint32_t(1)); });
{ double i_81964 = 0.0;
for (; ({ double t184861 = (i_81964 + 1.0); less(Value(t184861), lengthOf(P14_81925, SITE(121449)), 0); }); (i_81964 = (i_81964 + 1.0))) {
{
(void)({ const Value t184862 = L3_81857; ({ const Value t184863[] = {({ Arr* t184864 = array(2); t184864->push(g_81929); spread(t184864, element(P14_81925, i_81964)); const Value t184864r = call(pt_81859, undefined, t184864->a, uint32_t(t184864->n)); keep(t184864); t184864r; }), ({ Arr* t184865 = array(2); t184865->push(g_81929); spread(t184865, element(P14_81925, (i_81964 + 1.0))); const Value t184865r = call(pt_81859, undefined, t184865->a, uint32_t(t184865->n)); keep(t184865); t184865r; }), ({ Arr* t184866 = array(2); t184866->push(g_81929); spread(t184866, ({ Value t184867 = element(P14_81925, (i_81964 + 1.0)); f13604(t184867, (i_81964 + 1.0), P14_81925); })); const Value t184866r = call(pt_81859, undefined, t184866->a, uint32_t(t184866->n)); keep(t184866); t184866r; }), ({ Arr* t184868 = array(2); t184868->push(g_81929); spread(t184868, ({ Value t184869 = element(P14_81925, i_81964); f13604(t184869, i_81964, P14_81925); })); const Value t184868r = call(pt_81859, undefined, t184868->a, uint32_t(t184868->n)); keep(t184868); t184868r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t184862, NM(1626), SITE(121450), t184863, uint32_t(6)); }); });
(void)({ const Value t184870 = L3_81857; ({ const Value t184871[] = {({ Arr* t184872 = array(2); t184872->push(g_81929); spread(t184872, element(P14_81925, i_81964)); const Value t184872r = call(pt_81859, undefined, t184872->a, uint32_t(t184872->n)); keep(t184872); t184872r; }), ({ Arr* t184873 = array(2); t184873->push(g_81929); spread(t184873, element(P14_81925, (i_81964 + 1.0))); const Value t184873r = call(pt_81859, undefined, t184873->a, uint32_t(t184873->n)); keep(t184873); t184873r; }), ({ Arr* t184874 = array(2); t184874->push(f3_81924); spread(t184874, element(P14_81925, (i_81964 + 1.0))); const Value t184874r = call(pt_81859, undefined, t184874->a, uint32_t(t184874->n)); keep(t184874); t184874r; }), ({ Arr* t184875 = array(2); t184875->push(f3_81924); spread(t184875, element(P14_81925, i_81964)); const Value t184875r = call(pt_81859, undefined, t184875->a, uint32_t(t184875->n)); keep(t184875); t184875r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t184870, NM(1626), SITE(121451), t184871, uint32_t(6)); }); });
(void)({ const Value t184876 = L3_81857; ({ const Value t184877[] = {({ Arr* t184878 = array(2); t184878->push(g_81929); spread(t184878, ({ Value t184879 = element(P14_81925, i_81964); f13604(t184879, i_81964, P14_81925); })); const Value t184878r = call(pt_81859, undefined, t184878->a, uint32_t(t184878->n)); keep(t184878); t184878r; }), ({ Arr* t184880 = array(2); t184880->push(g_81929); spread(t184880, ({ Value t184881 = element(P14_81925, (i_81964 + 1.0)); f13604(t184881, (i_81964 + 1.0), P14_81925); })); const Value t184880r = call(pt_81859, undefined, t184880->a, uint32_t(t184880->n)); keep(t184880); t184880r; }), ({ Arr* t184882 = array(2); t184882->push(f3_81924); spread(t184882, ({ Value t184883 = element(P14_81925, (i_81964 + 1.0)); f13604(t184883, (i_81964 + 1.0), P14_81925); })); const Value t184882r = call(pt_81859, undefined, t184882->a, uint32_t(t184882->n)); keep(t184882); t184882r; }), ({ Arr* t184884 = array(2); t184884->push(f3_81924); spread(t184884, ({ Value t184885 = element(P14_81925, i_81964); f13604(t184885, i_81964, P14_81925); })); const Value t184884r = call(pt_81859, undefined, t184884->a, uint32_t(t184884->n)); keep(t184884); t184884r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t184876, NM(1626), SITE(121452), t184877, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t184886 = self; ({ const Value t184887[] = {k_81851, l_81869, ({ const Value t184888[] = {made(SHAPE(1634), {w_81866}), ({ const Value t184889[] = {w_81866, h4_81853, Value((-1.0))}; call(G.place32_2782, undefined, t184889, uint32_t(3)); })}; call(G.lookAt_2784, undefined, t184888, uint32_t(2)); }), ({ Value t184890 = G.FLOOR_3392; element(t184890, get(h4_81853, NM(56), SITE(121453))); }), get(h4_81853, NM(127), SITE(121454)), Value(8.0), stopNear_81873}; invoke(t184886, NM(364), SITE(121455), t184887, uint32_t(7)); }); });
(void)({ const Value t184891 = self; ({ const Value t184892[] = {k_81851, h4_81853, a2_81854, b_81855, Value(8.0), stopNear_81873}; invoke(t184891, NM(3142), SITE(121456), t184892, uint32_t(6)); }); });
for (Walk t184893(listed({Value((-1.0)), Value(1.0)})); t184893.next();) { Value side7_81965 = t184893.now();
for (Walk t184894(({ Value t184896 = G.LAMPS4_3393; element(t184896, get(h4_81853, NM(56), SITE(121457))); })); t184894.next();) { const Value t184895 = listOf(t184894.now()); Value z_81966 = element(t184895, 0.0); Value cell3_81967 = element(t184895, 1.0); Value part_81968 = element(t184895, 2.0);
{
Value Q2_81969 = ({ const Value t184897[] = {w_81866, h4_81853, side7_81965}; call(G.place32_2782, undefined, t184897, uint32_t(3)); });
{ double i_81970 = (std::floor((num(a2_81854) / num(cell3_81967))) - 1.0);
for (; less(Value((i_81970 * num(cell3_81967))), b_81855, 0); (i_81970 = (i_81970 + 1.0))) {
{
double s0_81971 = ({ double t184899 = (i_81970 * num(cell3_81967)); (t184899 + Jmod((num(z_81966) * 7.0), num(cell3_81967))); }); double s1_81972 = (s0_81971 + (num(cell3_81967) * num(part_81968)));
if (((less(Value(s0_81971), a2_81854, 0) || less(Value(s0_81971), b_81855, 3)) || less(Value(s1_81972), get(h4_81853, NM(96), SITE(121458)), 1))) {
continue;
}
Value f3_81973 = ({ const Value t184900[] = {Value(s0_81971)}; call(F6_81858, undefined, t184900, uint32_t(1)); }); Value g_81974 = ({ const Value t184901[] = {Value(s1_81972)}; call(F6_81858, undefined, t184901, uint32_t(1)); }); Value m3_81975 = ({ const Value t184902[] = {Value(((s0_81971 + s1_81972) / 2.0))}; call(F6_81858, undefined, t184902, uint32_t(1)); }); Value o_81976 = Value(function(w13605, "o", 1, {side7_81965, z_81966, self}, 2)); double R3_81977 = (({ Value t184912 = ({ const Value t184903 = self; ({ const Value t184904[] = {h4_81853, f3_81973, ({ const Value t184905[] = {f3_81973}; call(o_81976, undefined, t184905, uint32_t(1)); })}; invoke(t184903, NM(249), SITE(121459), t184904, uint32_t(3)); }); }); Value t184913 = ({ const Value t184906 = self; ({ const Value t184907[] = {h4_81853, g_81974, ({ const Value t184908[] = {g_81974}; call(o_81976, undefined, t184908, uint32_t(1)); })}; invoke(t184906, NM(249), SITE(121460), t184907, uint32_t(3)); }); }); Jmin(Jmin(num(t184912), num(t184913)), num(({ const Value t184909 = self; ({ const Value t184910[] = {h4_81853, m3_81975, ({ const Value t184911[] = {m3_81975}; call(o_81976, undefined, t184911, uint32_t(1)); })}; invoke(t184909, NM(249), SITE(121461), t184910, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_81977 < 24.0)) {
continue;
}
(void)({ Q2_81969; undefined; });
double wd_81978 = (1.5 + (num(z_81966) * 0.004)); double dn_81979 = 0.5; Value A3_81981 = f13606(f3_81973, pt_81859, o_81976, R3_81977); Value B12_81982 = f13606(g_81974, pt_81859, o_81976, R3_81977);
(void)({ const Value t184914 = L3_81857; ({ const Value t184915[] = {({ const Value t184916[] = {Value((-wd_81978)), Value(0.0)}; call(A3_81981, undefined, t184916, uint32_t(2)); }), ({ const Value t184917[] = {Value(wd_81978), Value(0.0)}; call(A3_81981, undefined, t184917, uint32_t(2)); }), ({ const Value t184918[] = {Value(wd_81978), Value(0.0)}; call(B12_81982, undefined, t184918, uint32_t(2)); }), ({ const Value t184919[] = {Value((-wd_81978)), Value(0.0)}; call(B12_81982, undefined, t184919, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t184914, NM(1626), SITE(121462), t184915, uint32_t(6)); }); });
(void)({ const Value t184920 = L3_81857; ({ const Value t184921[] = {({ const Value t184922[] = {Value((-wd_81978)), Value(0.0)}; call(A3_81981, undefined, t184922, uint32_t(2)); }), ({ const Value t184923[] = {Value(wd_81978), Value(0.0)}; call(A3_81981, undefined, t184923, uint32_t(2)); }), ({ const Value t184924[] = {Value(wd_81978), Value(dn_81979)}; call(A3_81981, undefined, t184924, uint32_t(2)); }), ({ const Value t184925[] = {Value((-wd_81978)), Value(dn_81979)}; call(A3_81981, undefined, t184925, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t184920, NM(1626), SITE(121463), t184921, uint32_t(6)); }); });
for (Walk t184926(listed({Value((-1.0)), Value(1.0)})); t184926.next();) { Value e_81990 = t184926.now();
(void)({ const Value t184927 = L3_81857; ({ const Value t184928[] = {({ const Value t184929[] = {Value((num(e_81990) * wd_81978)), Value(0.0)}; call(A3_81981, undefined, t184929, uint32_t(2)); }), ({ const Value t184930[] = {Value((num(e_81990) * wd_81978)), Value(0.0)}; call(B12_81982, undefined, t184930, uint32_t(2)); }), ({ const Value t184931[] = {Value((num(e_81990) * wd_81978)), Value(dn_81979)}; call(B12_81982, undefined, t184931, uint32_t(2)); }), ({ const Value t184932[] = {Value((num(e_81990) * wd_81978)), Value(dn_81979)}; call(A3_81981, undefined, t184932, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t184927, NM(1626), SITE(121464), t184928, uint32_t(6)); }); });
}
(void)({ const Value t184933 = L3_81857; ({ const Value t184934[] = {({ const Value t184935[] = {Value(((-wd_81978) - 0.5)), Value(dn_81979)}; call(A3_81981, undefined, t184935, uint32_t(2)); }), ({ const Value t184936[] = {Value((wd_81978 + 0.5)), Value(dn_81979)}; call(A3_81981, undefined, t184936, uint32_t(2)); }), ({ const Value t184937[] = {Value((wd_81978 + 0.5)), Value(dn_81979)}; call(B12_81982, undefined, t184937, uint32_t(2)); }), ({ const Value t184938[] = {Value(((-wd_81978) - 0.5)), Value(dn_81979)}; call(B12_81982, undefined, t184938, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t184933, NM(1626), SITE(121465), t184934, uint32_t(6)); }); });
for (Walk t184939(listed({listed({f3_81973, Value(0.0)}), listed({g_81974, Value(0.0)})})); t184939.next();) { const Value t184940 = listOf(t184939.now()); Value q2_81991 = element(t184940, 0.0); Value e_81992 = element(t184940, 1.0);
(void)({ const Value t184941 = L3_81857; ({ const Value t184942[] = {({ const Value t184943[] = {q2_81991, Value((num(({ const Value t184944[] = {q2_81991}; call(o_81976, undefined, t184944, uint32_t(1)); })) - 0.15)), Value(R3_81977)}; call(pt_81859, undefined, t184943, uint32_t(3)); }), ({ const Value t184945[] = {q2_81991, add(({ const Value t184946[] = {q2_81991}; call(o_81976, undefined, t184946, uint32_t(1)); }), Value(0.15)), Value(R3_81977)}; call(pt_81859, undefined, t184945, uint32_t(3)); }), ({ const Value t184947[] = {q2_81991, add(({ const Value t184948[] = {q2_81991}; call(o_81976, undefined, t184948, uint32_t(1)); }), Value(0.15)), Value((R3_81977 + 12.0))}; call(pt_81859, undefined, t184947, uint32_t(3)); }), ({ const Value t184949[] = {q2_81991, Value((num(({ const Value t184950[] = {q2_81991}; call(o_81976, undefined, t184950, uint32_t(1)); })) - 0.15)), Value((R3_81977 + 12.0))}; call(pt_81859, undefined, t184949, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t184941, NM(1626), SITE(121466), t184942, uint32_t(6)); }); });
}
double D9_81983 = (26.0 + (num(z_81966) * 0.06)); Value col_81984 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_81985 = (D9_81983 * 0.24);
(void)({ const Value t184951 = self; ({ const Value t184952[] = {({ const Value t184953[] = {Value(0.0), Value(0.0)}; call(A3_81981, undefined, t184953, uint32_t(2)); }), ({ const Value t184954[] = {Value(0.0), Value(0.0)}; call(B12_81982, undefined, t184954, uint32_t(2)); }), ({ const Value t184955 = f13606(g_81974, pt_81859, o_81976, R3_81977); ({ const Value t184956[] = {Value(0.0), Value((-D9_81983))}; call(t184955, undefined, t184956, uint32_t(2)); }); }), ({ const Value t184957 = f13606(f3_81973, pt_81859, o_81976, R3_81977); ({ const Value t184958[] = {Value(0.0), Value((-D9_81983))}; call(t184957, undefined, t184958, uint32_t(2)); }); }), col_81984, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t184951, NM(836), SITE(121467), t184952, uint32_t(9)); }); });
for (Walk t184959(listed({A3_81981, B12_81982})); t184959.next();) { Value q2_81993 = t184959.now();
(void)({ const Value t184960 = self; ({ const Value t184961[] = {({ const Value t184962[] = {Value((-wd_81978)), Value(0.0)}; call(q2_81993, undefined, t184962, uint32_t(2)); }), ({ const Value t184963[] = {Value(wd_81978), Value(0.0)}; call(q2_81993, undefined, t184963, uint32_t(2)); }), ({ const Value t184964[] = {Value((wd_81978 + X_81985)), Value((-D9_81983))}; call(q2_81993, undefined, t184964, uint32_t(2)); }), ({ const Value t184965[] = {Value(((-wd_81978) - X_81985)), Value((-D9_81983))}; call(q2_81993, undefined, t184965, uint32_t(2)); }), col_81984, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t184960, NM(836), SITE(121468), t184961, uint32_t(9)); }); });
}
if (truthy(fine_81863)) {
(void)({ const Value t184966 = get(out10_81864, NM(258), SITE(121469)); ({ const Value t184967[] = {made(SHAPE(576), {({ const Value t184968 = f13606(m3_81975, pt_81859, o_81976, R3_81977); ({ const Value t184969[] = {Value(0.0), Value((-1.0))}; call(t184968, undefined, t184969, uint32_t(2)); }); }), Value((13.0 + (num(z_81966) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t184966, NM(2), SITE(121470), t184967, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t184970 = self; ({ const Value t184971[] = {k_81851, h4_81853, l_81869, a2_81854, b_81855, Value(11.0)}; invoke(t184970, NM(94), SITE(121471), t184971, uint32_t(6)); }); });
return undefined;
}
// function 106085
Value w13593(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81877 = c.fn->held_()[0];  Value i_81878 = c[0]; 
return Value(({ double t184975 = std::fabs((num(get(i_81878, NM(77), SITE(121476))) - num(s2_81877))); less(Value(t184975), add(get(G.STOP_674, NM(100), SITE(121477)), Value(30.0)), 0); }));
}
// own 106166
Value w13608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_81994 = c[0]; Value q2_81995 = c[1]; Value l_81996 = c[2]; Value a2_81997 = c[3]; Value b_81998 = c[4]; Value u3_81999 = c[5]; 
(void)({ const Value t185022 = u3_81999; set(self, NM(3143), t185022, SITE(121490)); t185022; });
bool hall5_82000 = ({ Value t185023 = get(q2_81995, NM(95), SITE(121491)); !equal(t185023, ({ 0.0; undefined; })); }); Value sum5_82001 = (hall5_82000 ? ({ Value t185024 = get(q2_81995, NM(95), SITE(121492)); add(t185024, get(q2_81995, NM(96), SITE(121493))); }) : Value((2.0 * num(get(q2_81995, NM(1058), SITE(121494))))));
for (Walk t185025(listed({Value((-1.0)), Value(1.0)})); t185025.next();) { Value side7_82002 = t185025.now();
{
Value Q2_82003 = ({ const Value t185026[] = {get(self, NM(4), SITE(121495)), q2_81995, side7_82002}; call(G.place32_2782, undefined, t185026, uint32_t(3)); }); Value hits2_82004 = Value(array());
(void)({ Value t185027 = get(self, NM(4), SITE(121496)); Value t185028 = (less(side7_82002, Value(0.0), 0) ? a2_81997 : Value((num(sum5_82001) - num(b_81998)))); Value t185029 = (less(side7_82002, Value(0.0), 0) ? b_81998 : Value((num(sum5_82001) - num(a2_81997)))); f3225(t185027, Q2_82003, t185028, t185029, Value(function(w13609, "", 2, {hits2_82004}, 2)), undefined); });
for (Walk t185030(hits2_82004); t185030.next();) { const Value t185031 = listOf(t185030.now()); Value what_82007 = element(t185031, 0.0); Value e_82008 = element(t185031, 1.0);
(void)({ Value t185033; t185033 = ({ const Value t185034 = self; const Value t185035 = element(t185034, what_82007); if (t185035.none()) goto L185032; ({ const Value t185036[] = {k_81994, (hall5_82000 ? q2_81995 : made(SHAPE(1976), {Value((num(({ const Value t185037 = Q2_82003; ({ const Value t185038[] = {get(e_82008, NM(108), SITE(121497))}; invoke(t185037, NM(95), SITE(121498), t185038, uint32_t(1)); }); })) - 8.0)), add(({ const Value t185039 = Q2_82003; ({ const Value t185040[] = {get(e_82008, NM(108), SITE(121499))}; invoke(t185039, NM(96), SITE(121500), t185040, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q2_82003, l_81996, e_82008, a2_81997, b_81998}; call(t185035, t185034, t185036, uint32_t(7)); }); }); L185032: t185033; });
}
}
}
return undefined;
}
// function 106283
Value w13636(const Call& c) { Globals& G = *now_; (void)c;   const Value d_82124 = c.fn->held_()[0];  Value side7_82167 = c[0]; Value s2_82168 = c[1]; Value z_82169 = c[2]; 
double h4_82170 = f13634(s2_82168, d_82124); Value c2_82171 = (less(side7_82167, Value(0.0), 0) ? get(d_82124, NM(1622), SITE(121628)) : Value((63.7 - num(get(d_82124, NM(1622), SITE(121629))))));
return ({ const Value t185288[] = {z_82169, Value((num(c2_82171) - h4_82170)), add(c2_82171, Value(h4_82170))}; call(G.clamp4_222, undefined, t185288, uint32_t(3)); });
}
// function 106421
Value w13670(const Call& c) { (void)c;   const Value h4_82331 = c.fn->held_()[0];  Value s2_82349 = c[0]; 
return Value((less(s2_82349, add(get(h4_82331, NM(95), SITE(121786)), Value(12.0)), 1) && less(s2_82349, Value((num(get(h4_82331, NM(96), SITE(121787))) - 12.0)), 0)));
}
// quad2 106898
Value f13775(Value p_82831, Value q2_82832, Value r_82833, Value w_82834, Value F6_82816) { 
for (Walk t186198(listed({p_82831, q2_82832, r_82833, p_82831, r_82833, w_82834})); t186198.next();) { Value e2_82835 = t186198.now();
(void)({ Arr* t186199 = array(1); spread(t186199, e2_82835); const Value t186199r = call(F6_82816, undefined, t186199->a, uint32_t(t186199->n)); keep(t186199); t186199r; });
}
return undefined;
}
// sheet4 108030
Value w13829(const Call& c) { Globals& G = *now_; (void)c;     Value w_83075 = c[0]; Value h4_83076 = c[1]; 
double W8_83077 = Jmax(64.0, (std::ceil((num(w_83075) / 64.0)) * 64.0)); double H6_83078 = Jmax(64.0, (std::ceil((num(h4_83076) / 64.0)) * 64.0)); double k_83079 = ((W8_83077 * 4096.0) + H6_83078);
Value c2_83080 = ({ const Value t186544 = G.scratch_3437; ({ const Value t186545[] = {Value(k_83079)}; invoke(t186544, NM(176), SITE(122673), t186545, uint32_t(1)); }); });
if (!truthy(c2_83080)) {
{
Value e_83081 = ({ const Value t186546 = global(NM(5), SITE(122674)); ({ const Value t186547[] = {TX(18)}; invoke(t186546, NM(39), SITE(122675), t186547, uint32_t(1)); }); });
(void)({ const double t186548 = W8_83077; set(e_83081, NM(27), Value(t186548), SITE(122676)); t186548; });
(void)({ const double t186549 = H6_83078; set(e_83081, NM(40), Value(t186549), SITE(122677)); t186549; });
(void)({ const Value t186550 = G.scratch_3437; ({ const Value t186551[] = {Value(k_83079), (c2_83080 = ({ const Value t186552 = e_83081; ({ const Value t186553[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t186552, NM(41), SITE(122678), t186553, uint32_t(2)); }); }))}; invoke(t186550, NM(179), SITE(122679), t186551, uint32_t(2)); }); });
}
}
return c2_83080;
}
// key2 108041
Value w13830(const Call& c) { (void)c;     Value q2_83082 = c[0]; 
return ({ const Value t186556 = ({ const Value t186554 = listed({get(q2_83082, NM(222), SITE(122680)), get(q2_83082, NM(224), SITE(122681)), get(q2_83082, NM(223), SITE(122682)), get(q2_83082, NM(225), SITE(122683))}); ({ const Value t186555[] = {Value(function(w13831, "", 1, {}, 2))}; invoke(t186554, NM(16), SITE(122684), t186555, uint32_t(1)); }); }); invoke(t186556, NM(17), SITE(122685), nullptr, uint32_t(0)); });
}
// function 110977
Value w14051(const Call& c) { Globals& G = *now_; (void)c;   const Value p_83903 = c.fn->held_()[0];  Value i_83904 = c[0]; 
double d_83905 = std::fabs(({ Value t188408 = get(p_83903, NM(77), SITE(124267)); (num(t188408) - num(get(i_83904, NM(77), SITE(124268)))); }));
return Value((((d_83905 > 103.0) && less(Value(d_83905), add(get(G.STOP_674, NM(100), SITE(124269)), Value(20.0)), 0)) && ({ double t188411 = (({ Value t188410 = ({ const Value t188409[] = {Value(d_83905)}; call(G.slip_679, undefined, t188409, uint32_t(1)); }); (num(t188410) * num(get(G.YARD_1002, NM(771), SITE(124270)))); }) - 1.75); less(Value(t188411), add(get(p_83903, NM(1678), SITE(124271)), Value(1.0)), 0); })));
}
// C5 111212
Value w14097(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_84142 = c.fn->held_()[0]; const Value out10_84136 = c.fn->held_()[1];  Value X_84148 = c[0]; 
Value p_84149 = ({ const Value t188994 = cols_84142; ({ const Value t188995[] = {X_84148}; invoke(t188994, NM(176), SITE(124723), t188995, uint32_t(1)); }); });
if (!truthy(p_84149)) {
(void)({ const Value t188996 = cols_84142; ({ const Value t188997[] = {X_84148, (p_84149 = ({ const Value t188998 = self; ({ const Value t188999[] = {X_84148, out10_84136}; invoke(t188998, NM(173), SITE(124724), t188999, uint32_t(2)); }); }))}; invoke(t188996, NM(179), SITE(124725), t188997, uint32_t(2)); }); });
}
return p_84149;
}
// add10 111399
Value f14138(Value o_84439, Value out10_84421) { 
return ({ const Value t189461 = get(out10_84421, NM(440), SITE(125158)); ({ const Value t189462[] = {o_84439}; invoke(t189461, NM(2), SITE(125159), t189462, uint32_t(1)); }); });
}
// line 112590
Value w14272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85281 = c[0]; Value w_85282 = c[1]; Value col_85283 = c[2]; Value a2_85284 = c[3]; 
Value c2_85285 = get(self, NM(128), SITE(127344));
(void)({ const Value t191396 = w_85282; set(c2_85285, NM(162), t191396, SITE(127345)); t191396; });
(void)({ const Value t191399 = ({ const Value t191397 = self; ({ const Value t191398[] = {col_85283, a2_85284}; invoke(t191397, NM(233), SITE(127346), t191398, uint32_t(2)); }); }); set(c2_85285, NM(158), t191399, SITE(127347)); t191399; });
(void)({ const Value t191400 = c2_85285; ({ const Value t191401[] = {p_85281}; invoke(t191400, NM(163), SITE(127348), t191401, uint32_t(1)); }); });
return undefined;
}
// back 115548
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85792 = c[0]; 
(void)({ const Value t193292 = P14_85792; ({ const Value t193293[] = {({ const Value t193294[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3628, undefined, t193294, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.8)}; invoke(t193292, NM(183), SITE(127957), t193293, uint32_t(4)); }); });
(void)({ const Value t193295 = P14_85792; ({ const Value t193296[] = {({ const Value t193297[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3628, undefined, t193297, uint32_t(5)); }), TX(2510)}; invoke(t193295, NM(96), SITE(127958), t193296, uint32_t(2)); }); });
(void)({ const Value t193298[] = {P14_85792, Value(20.0), Value(104.0), Value(36.0), TX(2532)}; call(G.spare_3674, undefined, t193298, uint32_t(5)); });
(void)({ const Value t193299[] = {P14_85792, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8932), Value(true), Value(1.2), TX(2510)}; call(G.lam_6673, undefined, t193299, uint32_t(6)); });
(void)({ const Value t193300 = P14_85792; ({ const Value t193301[] = {({ const Value t193302[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3628, undefined, t193302, uint32_t(5)); }), TX(2510)}; invoke(t193300, NM(181), SITE(127959), t193301, uint32_t(2)); }); });
(void)({ const Value t193303[] = {P14_85792, Value(92.0), TX(1830), Value((-46.0))}; call(G.plate4_6677, undefined, t193303, uint32_t(4)); });
(void)({ const Value t193304 = P14_85792; ({ const Value t193305[] = {({ const Value t193306[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3628, undefined, t193306, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t193304, NM(181), SITE(127960), t193305, uint32_t(3)); }); });
(void)({ const Value t193307 = P14_85792; ({ const Value t193308[] = {TX(8941), Value(2.6), TX(2510), Value(1.0)}; invoke(t193307, NM(183), SITE(127961), t193308, uint32_t(4)); }); });
(void)({ const Value t193309[] = {P14_85792, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3643, undefined, t193309, uint32_t(4)); });
return undefined;
}
// face 115827
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85838 = c[0]; 
(void)({ const Value t193683 = P14_85838; ({ const Value t193684[] = {({ const Value t193685[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3628, undefined, t193685, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193683, NM(181), SITE(128066), t193684, uint32_t(3)); }); });
return undefined;
}
// nose 115988
Value w14479(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85859 = c[0]; 
(void)({ Value t193857 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4585(P14_85859, t193857, TX(9), made(SHAPE(2053), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t193859 = ({ const Value t193858[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3627, undefined, t193858, uint32_t(4)); }); f4565(P14_85859, t193859, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t193860 = P14_85859; ({ const Value t193861[] = {TX(1857), ({ const Value t193862[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3628, undefined, t193862, uint32_t(5)); })}; invoke(t193860, NM(257), SITE(128111), t193861, uint32_t(2)); }); });
(void)({ const Value t193863 = P14_85859; ({ const Value t193864[] = {({ const Value t193865[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3628, undefined, t193865, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193863, NM(183), SITE(128112), t193864, uint32_t(4)); }); });
(void)({ const Value t193866[] = {P14_85859, ({ const Value t193867[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3628, undefined, t193867, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3653, undefined, t193866, uint32_t(4)); });
(void)({ const Value t193868[] = {P14_85859, Value(34.0), Value(53.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6676, undefined, t193868, uint32_t(6)); });
(void)({ const Value t193869[] = {P14_85859, Value(44.0)}; call(G.keip_3699, undefined, t193869, uint32_t(2)); });
return undefined;
}
// nose 116553
Value w14517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85948 = c[0]; 
(void)({ const Value t194269 = P14_85948; ({ const Value t194270[] = {({ const Value t194271[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3628, undefined, t194271, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194269, NM(181), SITE(128227), t194270, uint32_t(3)); }); });
(void)({ const Value t194272[] = {P14_85948, Value(100.0), Value(312.0), TX(1426)}; call(G.tops_3707, undefined, t194272, uint32_t(4)); });
(void)f4601(P14_85948, made(SHAPE(2060), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w14518, "lamps", 1, {}, 0))}));
(void)({ const Value t194273 = P14_85948; ({ const Value t194274[] = {({ const Value t194275[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_3630, undefined, t194275, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t194273, NM(183), SITE(128228), t194274, uint32_t(4)); }); });
(void)({ const Value t194276 = P14_85948; ({ const Value t194277[] = {({ const Value t194278[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3628, undefined, t194278, uint32_t(5)); }), TX(1426), Value(0.9)}; invoke(t194276, NM(181), SITE(128229), t194277, uint32_t(3)); }); });
return undefined;
}
// back 117264
Value w14577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86104 = c[0]; 
(void)({ const Value t195032 = P14_86104; ({ const Value t195033[] = {({ const Value t195034[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3628, undefined, t195034, uint32_t(4)); }), TX(1424), Value(0.25)}; invoke(t195032, NM(181), SITE(128467), t195033, uint32_t(3)); }); });
Value b_86105 = ({ const Value t195035[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3628, undefined, t195035, uint32_t(5)); });
(void)({ const Value t195036 = P14_86104; ({ const Value t195037[] = {b_86105, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t195036, NM(181), SITE(128468), t195037, uint32_t(2)); }); });
(void)({ const Value t195038 = P14_86104; ({ const Value t195039[] = {b_86105, Value(0.6), TX(1424), Value(0.7)}; invoke(t195038, NM(183), SITE(128469), t195039, uint32_t(4)); }); });
{ double i_86106 = 0.0;
for (; (i_86106 < 3.0); (i_86106 = (i_86106 + 1.0))) {
(void)({ const Value t195041 = P14_86104; ({ const Value t195042[] = {({ const Value t195043[] = {listed({Value((44.0 + (i_86106 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_86106 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_86106 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_86106 * 9.0))), Value(83.0)})}; call(G.pp_3627, undefined, t195043, uint32_t(4)); }), TX(45), Value(0.85)}; invoke(t195041, NM(96), SITE(128470), t195042, uint32_t(3)); }); });
} }
(void)({ const Value t195044[] = {P14_86104, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(9029), Value(false), Value(1.4)}; call(G.lam_6673, undefined, t195044, uint32_t(5)); });
(void)({ const Value t195045 = P14_86104; ({ const Value t195046[] = {({ const Value t195047[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3627, undefined, t195047, uint32_t(3)); }), TX(45)}; invoke(t195045, NM(96), SITE(128471), t195046, uint32_t(2)); }); });
(void)({ const Value t195048[] = {P14_86104, Value(75.0)}; call(G.plate4_6677, undefined, t195048, uint32_t(2)); });
(void)({ const Value t195049 = P14_86104; ({ const Value t195050[] = {({ const Value t195051[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3628, undefined, t195051, uint32_t(4)); }), TX(2510)}; invoke(t195049, NM(96), SITE(128472), t195050, uint32_t(2)); }); });
return undefined;
}
// first 118421
Value w14653(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86331 = c[0]; 
(void)({ const Value t196480[] = {P14_86331, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire2_3743, undefined, t196480, uint32_t(4)); });
Value d_86332 = ({ const Value t196481[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3628, undefined, t196481, uint32_t(5)); });
(void)({ const Value t196482 = P14_86331; ({ const Value t196483[] = {d_86332, TX(2532)}; invoke(t196482, NM(181), SITE(128955), t196483, uint32_t(2)); }); });
(void)({ const Value t196484 = P14_86331; ({ const Value t196485[] = {d_86332, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196484, NM(236), SITE(128956), t196485, uint32_t(4)); }); });
(void)({ const Value t196486 = P14_86331; ({ const Value t196487[] = {d_86332, Value(0.6), TX(1424), Value(0.7)}; invoke(t196486, NM(183), SITE(128957), t196487, uint32_t(4)); }); });
(void)({ const Value t196488 = P14_86331; ({ const Value t196489[] = {({ const Value t196490[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3628, undefined, t196490, uint32_t(4)); }), TX(2549)}; invoke(t196488, NM(96), SITE(128958), t196489, uint32_t(2)); }); });
(void)({ const Value t196491 = P14_86331; ({ const Value t196492[] = {({ const Value t196493[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3629, undefined, t196493, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t196491, NM(96), SITE(128959), t196492, uint32_t(3)); }); });
return undefined;
}
// first 118820
Value w14691(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86400 = c[0]; 
for (Walk t196927(listed({Value((-60.0)), Value(60.0)})); t196927.next();) { Value x_86401 = t196927.now();
(void)({ const Value t196928[] = {P14_86400, x_86401, Value(327.0)}; call(G.beacon2_3749, undefined, t196928, uint32_t(3)); });
}
return undefined;
}
// back 118823
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86402 = c[0]; 
Value d_86403 = ({ const Value t196929[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3628, undefined, t196929, uint32_t(5)); });
(void)({ const Value t196930 = P14_86402; ({ const Value t196931[] = {d_86403, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t196930, NM(181), SITE(129084), t196931, uint32_t(2)); }); });
(void)({ const Value t196932 = P14_86402; ({ const Value t196933[] = {d_86403, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196932, NM(236), SITE(129085), t196933, uint32_t(4)); }); });
{ double x_86404 = 12.0;
for (; (x_86404 < 120.0); (void)(x_86404 = (x_86404 + 18.0))) {
(void)({ const Value t196935 = P14_86402; ({ const Value t196936[] = {glue({TX(1643), Value(x_86404), TX(9149), Value(x_86404), TX(9150)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t196935, NM(1805), SITE(129086), t196936, uint32_t(4)); }); });
} }
for (Walk t196937(listed({Value(186.0), Value(250.0)})); t196937.next();) { Value y_86405 = t196937.now();
(void)({ const Value t196938 = P14_86402; ({ const Value t196939[] = {({ const Value t196940[] = {Value((-120.0)), y_86405, Value(120.0), add(y_86405, Value(9.0))}; call(G.bx_3628, undefined, t196940, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t196938, NM(181), SITE(129087), t196939, uint32_t(2)); }); });
}
(void)({ const Value t196941 = P14_86402; ({ const Value t196942[] = {d_86403, Value(0.9), TX(1424), Value(0.8)}; invoke(t196941, NM(183), SITE(129088), t196942, uint32_t(4)); }); });
(void)({ const Value t196943 = P14_86402; ({ const Value t196944[] = {({ const Value t196945[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3628, undefined, t196945, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196943, NM(181), SITE(129089), t196944, uint32_t(2)); }); });
(void)({ const Value t196946 = P14_86402; ({ const Value t196947[] = {({ const Value t196948[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3629, undefined, t196948, uint32_t(4)); }), TX(2532)}; invoke(t196946, NM(181), SITE(129090), t196947, uint32_t(2)); }); });
(void)({ const Value t196949 = P14_86402; ({ const Value t196950[] = {({ const Value t196951[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3628, undefined, t196951, uint32_t(4)); }), TX(1424)}; invoke(t196949, NM(181), SITE(129091), t196950, uint32_t(2)); }); });
(void)({ const Value t196952[] = {P14_86402, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3750, undefined, t196952, uint32_t(5)); });
(void)({ const Value t196953[] = {P14_86402, Value(120.0), Value(92.0)}; call(G.moontail_3748, undefined, t196953, uint32_t(3)); });
return undefined;
}
// dash 122015
Value w14837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87288 = c[0]; 
(void)({ const Value t203385 = P14_87288; ({ const Value t203386[] = {({ const Value t203387[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3787, undefined, t203387, uint32_t(5)); }), TX(1424)}; invoke(t203385, NM(181), SITE(131298), t203386, uint32_t(2)); }); });
(void)({ const Value t203388 = P14_87288; ({ const Value t203389[] = {({ const Value t203390[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3787, undefined, t203390, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203388, NM(236), SITE(131299), t203389, uint32_t(4)); }); });
(void)({ const Value t203391 = P14_87288; ({ const Value t203392[] = {({ const Value t203393[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_3787, undefined, t203393, uint32_t(4)); }), TX(1424)}; invoke(t203391, NM(181), SITE(131300), t203392, uint32_t(2)); }); });
Value d_87289 = ({ const Value t203394[] = {TX(10397)}; call(G.shut_3784, undefined, t203394, uint32_t(1)); });
(void)({ const Value t203395 = P14_87288; ({ const Value t203396[] = {d_87289, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t203395, NM(181), SITE(131301), t203396, uint32_t(2)); }); });
(void)({ const Value t203397 = P14_87288; ({ const Value t203398[] = {d_87289, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t203397, NM(236), SITE(131302), t203398, uint32_t(4)); }); });
(void)({ const Value t203399 = P14_87288; ({ const Value t203400[] = {({ const Value t203401[] = {TX(10398)}; call(G.shut_3784, undefined, t203401, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t203399, NM(236), SITE(131303), t203400, uint32_t(4)); }); });
(void)({ const Value t203402 = P14_87288; ({ const Value t203403[] = {({ const Value t203404[] = {TX(10399)}; call(G.shut_3784, undefined, t203404, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t203402, NM(236), SITE(131304), t203403, uint32_t(4)); }); });
(void)({ const Value t203405 = P14_87288; ({ const Value t203406[] = {({ const Value t203407[] = {TX(10400)}; call(G.run4_3785, undefined, t203407, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203405, NM(183), SITE(131305), t203406, uint32_t(4)); }); });
(void)({ const Value t203408 = P14_87288; ({ const Value t203409[] = {({ const Value t203410[] = {TX(10401)}; call(G.run4_3785, undefined, t203410, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t203408, NM(183), SITE(131306), t203409, uint32_t(4)); }); });
(void)({ const Value t203411 = P14_87288; ({ const Value t203412[] = {({ const Value t203413[] = {TX(10402)}; call(G.shut_3784, undefined, t203413, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t203411, NM(181), SITE(131307), t203412, uint32_t(2)); }); });
(void)({ const Value t203414 = P14_87288; ({ const Value t203415[] = {({ const Value t203416[] = {TX(10403)}; call(G.run4_3785, undefined, t203416, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t203414, NM(183), SITE(131308), t203415, uint32_t(4)); }); });
(void)({ const Value t203417[] = {P14_87288, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent3_3795, undefined, t203417, uint32_t(7)); });
(void)({ const Value t203418 = P14_87288; ({ const Value t203419[] = {({ const Value t203420[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box6_3787, undefined, t203420, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203418, NM(181), SITE(131309), t203419, uint32_t(2)); }); });
(void)({ const Value t203421 = P14_87288; ({ const Value t203422[] = {({ const Value t203423[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3786, undefined, t203423, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t203421, NM(181), SITE(131310), t203422, uint32_t(2)); }); });
(void)({ const Value t203424 = P14_87288; ({ const Value t203425[] = {TX(10404), Value(0.7), TX(2549), Value(0.8)}; invoke(t203424, NM(183), SITE(131311), t203425, uint32_t(4)); }); });
(void)({ const Value t203426 = P14_87288; ({ const Value t203427[] = {({ const Value t203428[] = {TX(10405)}; call(G.shut_3784, undefined, t203428, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t203426, NM(236), SITE(131312), t203427, uint32_t(4)); }); });
(void)({ const Value t203429[] = {P14_87288, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent3_3795, undefined, t203429, uint32_t(7)); });
(void)({ const Value t203430[] = {P14_87288, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent3_3795, undefined, t203430, uint32_t(7)); });
(void)({ const Value t203431 = P14_87288; ({ const Value t203432[] = {({ const Value t203433[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box6_3787, undefined, t203433, uint32_t(5)); }), TX(1424)}; invoke(t203431, NM(181), SITE(131313), t203432, uint32_t(2)); }); });
(void)({ const Value t203434 = P14_87288; ({ const Value t203435[] = {({ const Value t203436[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box6_3787, undefined, t203436, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t203434, NM(181), SITE(131314), t203435, uint32_t(3)); }); });
(void)({ const Value t203437 = P14_87288; ({ const Value t203438[] = {({ const Value t203439[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3786, undefined, t203439, uint32_t(3)); }), TX(2532), Value(0.8)}; invoke(t203437, NM(181), SITE(131315), t203438, uint32_t(3)); }); });
(void)({ const Value t203440 = P14_87288; ({ const Value t203441[] = {({ const Value t203442[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3786, undefined, t203442, uint32_t(3)); }), TX(2532), Value(0.8)}; invoke(t203440, NM(181), SITE(131316), t203441, uint32_t(3)); }); });
(void)({ const Value t203443 = P14_87288; ({ const Value t203444[] = {({ const Value t203445[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box6_3787, undefined, t203445, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t203443, NM(181), SITE(131317), t203444, uint32_t(2)); }); });
for (Walk t203446(listed({Value(33.4), Value(41.8), Value(50.2)})); t203446.next();) { Value x_87290 = t203446.now();
{
(void)({ const Value t203447 = P14_87288; ({ const Value t203448[] = {({ const Value t203449[] = {x_87290, Value((-46.2)), Value(3.0)}; call(G.ov2_3786, undefined, t203449, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t203447, NM(181), SITE(131318), t203448, uint32_t(2)); }); });
(void)({ const Value t203450 = P14_87288; ({ const Value t203451[] = {glue({TX(1643), x_87290, TX(10406)}), Value(0.7), TX(2549), Value(0.8)}; invoke(t203450, NM(183), SITE(131319), t203451, uint32_t(4)); }); });
}
}
(void)({ const Value t203452 = P14_87288; ({ const Value t203453[] = {({ const Value t203454[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box6_3787, undefined, t203454, uint32_t(5)); }), TX(45), Value(0.85)}; invoke(t203452, NM(181), SITE(131320), t203453, uint32_t(3)); }); });
return undefined;
}
// p 124393
Value f14933(Value r_87767, double t_87768, double c2_87763, double s2_87764) { 
return glue({({ const Value t207809 = Value(((num(r_87767) * c2_87763) - (t_87768 * s2_87764))); ({ const Value t207810[] = {Value(2.0)}; invoke(t207809, NM(174), SITE(132860), t207810, uint32_t(1)); }); }), TX(1), ({ const Value t207811 = Value(((num(r_87767) * s2_87764) + (t_87768 * c2_87763))); ({ const Value t207812[] = {Value(2.0)}; invoke(t207811, NM(174), SITE(132861), t207812, uint32_t(1)); }); })});
}
// front 124920
Value w14953(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87876 = c[0]; 
Value D9_87877 = ({ const Value t208692[] = {G.F23_3860}; call(G.sym_3833, undefined, t208692, uint32_t(1)); }); Value T4_87878 = (truthy(get(get(P14_87876, NM(112), SITE(133224)), NM(1056), SITE(133225))) ? TX(2562) : TX(1446));
(void)({ const Value t208693 = P14_87876; ({ const Value t208694[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t208693, NM(539), SITE(133226), t208694, uint32_t(3)); }); });
Value W8_87880 = TX(11472);
(void)({ const Value t208695 = P14_87876; ({ const Value t208696[] = {W8_87880, TX(1446)}; invoke(t208695, NM(181), SITE(133227), t208696, uint32_t(2)); }); });
(void)({ const Value t208697 = P14_87876; ({ const Value t208698[] = {W8_87880, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.6), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208697, NM(236), SITE(133228), t208698, uint32_t(4)); }); });
(void)({ const Value t208699 = P14_87876; ({ const Value t208700[] = {W8_87880, Value(0.4), TX(2505), Value(0.7)}; invoke(t208699, NM(183), SITE(133229), t208700, uint32_t(4)); }); });
(void)({ const Value t208701 = P14_87876; ({ const Value t208702[] = {D9_87877, T4_87878}; invoke(t208701, NM(181), SITE(133230), t208702, uint32_t(2)); }); });
(void)f14954(D9_87877, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P14_87876);
(void)({ const Value t208703 = P14_87876; ({ const Value t208704[] = {TX(11473), TX(1446)}; invoke(t208703, NM(96), SITE(133231), t208704, uint32_t(2)); }); });
(void)({ const Value t208705 = P14_87876; ({ const Value t208706[] = {TX(11473), TX(1416), Value(0.35)}; invoke(t208705, NM(96), SITE(133232), t208706, uint32_t(3)); }); });
Value S37_87881 = TX(11474);
(void)({ const Value t208707 = P14_87876; ({ const Value t208708[] = {TX(11475), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t208707, NM(96), SITE(133233), t208708, uint32_t(2)); }); });
(void)({ const Value t208709[] = {P14_87876, S37_87881, TX(11476), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_3840, undefined, t208709, uint32_t(6)); });
Value V3_87882 = TX(11477);
(void)({ const Value t208710 = P14_87876; ({ const Value t208711[] = {V3_87882, TX(1446)}; invoke(t208710, NM(181), SITE(133234), t208711, uint32_t(2)); }); });
(void)({ const Value t208712 = P14_87876; ({ const Value t208713[] = {V3_87882, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208712, NM(236), SITE(133235), t208713, uint32_t(4)); }); });
(void)({ const Value t208714 = P14_87876; ({ const Value t208715[] = {TX(11478), Value(0.8), TX(1424), Value(1.0)}; invoke(t208714, NM(183), SITE(133236), t208715, uint32_t(4)); }); });
(void)({ const Value t208716 = P14_87876; ({ const Value t208717[] = {TX(11479), Value(0.8), TX(1424), Value(0.9)}; invoke(t208716, NM(1805), SITE(133237), t208717, uint32_t(4)); }); });
for (Walk t208718(listed({Value(16.0), Value(34.0)})); t208718.next();) { Value x_87894 = t208718.now();
(void)({ const Value t208719 = P14_87876; ({ const Value t208720[] = {({ const Value t208721[] = {x_87894, Value((less(x_87894, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_3836, undefined, t208721, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t208719, NM(96), SITE(133238), t208720, uint32_t(3)); }); });
}
Value N8_87883 = TX(11480);
(void)({ const Value t208722 = P14_87876; ({ const Value t208723[] = {N8_87883, TX(1446)}; invoke(t208722, NM(181), SITE(133239), t208723, uint32_t(2)); }); });
(void)({ const Value t208724 = P14_87876; ({ const Value t208725[] = {N8_87883, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(0.4), TX(1416), Value(0.0)}), listed({Value(0.8), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208724, NM(236), SITE(133240), t208725, uint32_t(4)); }); });
(void)({ const Value t208726 = P14_87876; ({ const Value t208727[] = {TX(11481), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208726, NM(181), SITE(133241), t208727, uint32_t(2)); }); });
for (Walk t208728(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t208728.next();) { const Value t208729 = listOf(t208728.now()); Value x_87895 = element(t208729, 0.0); Value y_87896 = element(t208729, 1.0); Value u_87897 = element(t208729, 2.0); Value v_87898 = element(t208729, 3.0); Value n3_87899 = element(t208729, 4.0);
{ double i_87900 = 0.0;
for (; less(Value(i_87900), n3_87899, 0); (i_87900 = (i_87900 + 1.0))) {
{
double q2_87901 = (i_87900 / num(n3_87899)); double z_87902 = ((i_87900 + 0.62) / num(n3_87899));
(void)({ const Value t208731 = P14_87876; ({ const Value t208732[] = {glue({TX(1643), add(x_87895, Value(((num(u_87897) - num(x_87895)) * q2_87901))), TX(1), add(y_87896, Value(((num(v_87898) - num(y_87896)) * q2_87901))), TX(2502), add(x_87895, Value(((num(u_87897) - num(x_87895)) * z_87902))), TX(1), add(y_87896, Value(((num(v_87898) - num(y_87896)) * z_87902)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t208731, NM(1805), SITE(133242), t208732, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t208733 = P14_87876; ({ const Value t208734[] = {TX(11482), Value(0.5), TX(1424), Value(0.35)}; invoke(t208733, NM(1805), SITE(133243), t208734, uint32_t(4)); }); });
(void)f14954(TX(11483), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P14_87876);
(void)({ const Value t208735 = P14_87876; ({ const Value t208736[] = {TX(11484), TX(1424), Value(0.85)}; invoke(t208735, NM(96), SITE(133244), t208736, uint32_t(3)); }); });
Value L3_87884 = TX(11485);
(void)({ const Value t208737 = P14_87876; ({ const Value t208738[] = {L3_87884, TX(1424)}; invoke(t208737, NM(96), SITE(133245), t208738, uint32_t(2)); }); });
(void)({ const Value t208739 = P14_87876; ({ const Value t208740[] = {TX(11486), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t208739, NM(96), SITE(133246), t208740, uint32_t(2)); }); });
(void)({ const Value t208741 = P14_87876; ({ const Value t208742[] = {TX(11486), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.14)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t208741, NM(1806), SITE(133247), t208742, uint32_t(4)); }); });
for (Walk t208743(listed({Value(73.0), Value(88.4)})); t208743.next();) { Value x_87903 = t208743.now();
{
(void)({ const Value t208744 = P14_87876; ({ const Value t208745[] = {({ const Value t208746[] = {x_87903, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_3835, undefined, t208746, uint32_t(4)); }), TX(2532)}; invoke(t208744, NM(96), SITE(133248), t208745, uint32_t(2)); }); });
(void)({ const Value t208747 = P14_87876; ({ const Value t208748[] = {TX(180), ({ const Value t208749[] = {x_87903, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_3835, undefined, t208749, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t208747, NM(257), SITE(133249), t208748, uint32_t(3)); }); });
(void)({ const Value t208750 = P14_87876; ({ const Value t208751[] = {glue({TX(1643), Value((num(x_87903) - 3.0)), TX(1), Value(31.2), TX(11487), x_87903, TX(11488), add(x_87903, Value(3.0)), TX(11489)}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208750, NM(1805), SITE(133250), t208751, uint32_t(4)); }); });
}
}
(void)({ const Value t208752 = P14_87876; ({ const Value t208753[] = {TX(1857), ({ const Value t208754[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_3835, undefined, t208754, uint32_t(4)); })}; invoke(t208752, NM(257), SITE(133251), t208753, uint32_t(2)); }); });
(void)({ const Value t208755 = P14_87876; ({ const Value t208756[] = {L3_87884, Value(0.4), TX(1424), Value(0.8)}; invoke(t208755, NM(1805), SITE(133252), t208756, uint32_t(4)); }); });
for (Walk t208757(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t208757.next();) { const Value t208758 = listOf(t208757.now()); Value x_87904 = element(t208758, 0.0); Value y_87905 = element(t208758, 1.0);
(void)({ const Value t208759 = P14_87876; ({ const Value t208760[] = {({ const Value t208761[] = {x_87904, y_87905, Value(0.7)}; call(G.ell_3835, undefined, t208761, uint32_t(3)); }), TX(2549)}; invoke(t208759, NM(96), SITE(133253), t208760, uint32_t(2)); }); });
}
Value M7_87885 = TX(11490);
(void)({ const Value t208762 = P14_87876; ({ const Value t208763[] = {M7_87885, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t208762, NM(181), SITE(133254), t208763, uint32_t(2)); }); });
(void)({ const Value t208764 = P14_87876; ({ const Value t208765[] = {M7_87885, Value(0.4), TX(1424), Value(0.8)}; invoke(t208764, NM(183), SITE(133255), t208765, uint32_t(4)); }); });
(void)({ const Value t208766 = P14_87876; ({ const Value t208767[] = {TX(11491), TX(1424)}; invoke(t208766, NM(96), SITE(133256), t208767, uint32_t(2)); }); });
for (Walk t208768(listed({Value(11.6), Value(14.0)})); t208768.next();) { Value y_87906 = t208768.now();
(void)({ const Value t208769 = P14_87876; ({ const Value t208770[] = {glue({TX(11492), y_87906, TX(11493), add(y_87906, Value(0.3))}), Value(0.3), TX(2532), Value(0.5)}; invoke(t208769, NM(1805), SITE(133257), t208770, uint32_t(4)); }); });
}
(void)({ const Value t208771 = P14_87876; ({ const Value t208772[] = {TX(11494), TX(1424)}; invoke(t208771, NM(181), SITE(133258), t208772, uint32_t(2)); }); });
(void)({ const Value t208773 = P14_87876; ({ const Value t208774[] = {TX(11495), Value(0.4), TX(2532), Value(0.6)}; invoke(t208773, NM(183), SITE(133259), t208774, uint32_t(4)); }); });
(void)({ const Value t208775 = P14_87876; ({ const Value t208776[] = {TX(11496), TX(1446)}; invoke(t208775, NM(96), SITE(133260), t208776, uint32_t(2)); }); });
(void)({ const Value t208777 = P14_87876; ({ const Value t208778[] = {TX(11497), TX(1416), Value(0.5)}; invoke(t208777, NM(96), SITE(133261), t208778, uint32_t(3)); }); });
Value G16_87886 = TX(11498);
(void)({ const Value t208779 = P14_87876; ({ const Value t208780[] = {G16_87886, TX(1446)}; invoke(t208779, NM(96), SITE(133262), t208780, uint32_t(2)); }); });
(void)({ const Value t208781 = P14_87876; ({ const Value t208782[] = {G16_87886, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t208781, NM(1806), SITE(133263), t208782, uint32_t(4)); }); });
(void)({ const Value t208783 = P14_87876; ({ const Value t208784[] = {G16_87886, Value(0.35), TX(2505), Value(0.6)}; invoke(t208783, NM(1805), SITE(133264), t208784, uint32_t(4)); }); });
return undefined;
}
// bonnet 125557
Value w14994(const Call& c) { (void)c;     Value P14_88101 = c[0]; 
Value d_88102 = TX(11690);
(void)({ const Value t209828 = P14_88101; ({ const Value t209829[] = {d_88102, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209828, NM(236), SITE(133662), t209829, uint32_t(4)); }); });
(void)({ const Value t209830 = P14_88101; ({ const Value t209831[] = {TX(11691), Value(0.8), TX(1416), Value(0.5)}; invoke(t209830, NM(183), SITE(133663), t209831, uint32_t(4)); }); });
(void)({ const Value t209832 = P14_88101; ({ const Value t209833[] = {TX(11692), Value(0.8), TX(1416), Value(0.5)}; invoke(t209832, NM(183), SITE(133664), t209833, uint32_t(4)); }); });
(void)({ const Value t209834 = P14_88101; ({ const Value t209835[] = {TX(11693), Value(0.8), TX(1424), Value(0.9)}; invoke(t209834, NM(183), SITE(133665), t209835, uint32_t(4)); }); });
(void)({ const Value t209836 = P14_88101; ({ const Value t209837[] = {TX(11694), Value(0.8), TX(1424), Value(0.9)}; invoke(t209836, NM(183), SITE(133666), t209837, uint32_t(4)); }); });
return undefined;
}
// box10 125892
Value f15008(double x02_88167, double x12_88168, double y02_88169, double y12_88170, Value P14_88162) { Globals& G = *now_; 
return ({ const Value t210460 = P14_88162; ({ const Value t210461[] = {({ const Value t210462[] = {Value(x02_88167), Value(y02_88169), Value((x12_88168 - x02_88167)), Value((y12_88170 - y02_88169)), Value(0.6)}; call(G.rr_3867, undefined, t210462, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210460, NM(183), SITE(133894), t210461, uint32_t(4)); }); });
}
// front 126538
Value w15030(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88329 = c[0]; 
(void)({ const Value t211509 = P14_88329; ({ const Value t211510[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t211509, NM(539), SITE(134310), t211510, uint32_t(3)); }); });
(void)({ const Value t211511 = P14_88329; ({ const Value t211512[] = {TX(12008), TX(1424)}; invoke(t211511, NM(181), SITE(134311), t211512, uint32_t(2)); }); });
Value w_88330 = TX(12009);
(void)({ const Value t211513 = P14_88329; ({ const Value t211514[] = {w_88330, TX(1446)}; invoke(t211513, NM(96), SITE(134312), t211514, uint32_t(2)); }); });
(void)({ const Value t211515[] = {P14_88329, w_88330, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; call(G.side4_3873, undefined, t211515, uint32_t(5)); });
(void)({ const Value t211516 = P14_88329; ({ const Value t211517[] = {w_88330, Value(0.45), TX(2505), Value(0.6)}; invoke(t211516, NM(1805), SITE(134313), t211517, uint32_t(4)); }); });
Value O2_88331 = ({ const Value t211518[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull5_3865, undefined, t211518, uint32_t(1)); });
(void)({ const Value t211519[] = {P14_88329, O2_88331, Value(92.5), Value(115.0), made(SHAPE(2079), {Value(0.45), Value(0.25)})}; call(G.shell3_3869, undefined, t211519, uint32_t(5)); });
(void)({ const Value t211520 = P14_88329; ({ const Value t211521[] = {O2_88331, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.25), TX(1416), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.5)}), listed({Value(0.8), TX(1355), Value(0.7)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t211520, NM(236), SITE(134314), t211521, uint32_t(4)); }); });
(void)({ const Value t211522[] = {P14_88329, ({ const Value t211523[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull5_3865, undefined, t211523, uint32_t(1)); }), ({ const Value t211524[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull5_3865, undefined, t211524, uint32_t(1)); }), Value(71.0), Value(110.0), listed({listed({Value((-10.0)), Value(72.0), Value(20.0), Value(21.0)}), listed({Value(30.0), Value(72.0), Value(17.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t211522, uint32_t(6)); });
(void)({ const Value t211525 = P14_88329; ({ const Value t211526[] = {({ const Value t211527[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull5_3865, undefined, t211527, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211525, NM(181), SITE(134315), t211526, uint32_t(2)); }); });
(void)({ const Value t211528 = P14_88329; ({ const Value t211529[] = {({ const Value t211530[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3865, undefined, t211530, uint32_t(1)); }), TX(1446)}; invoke(t211528, NM(181), SITE(134316), t211529, uint32_t(2)); }); });
(void)({ const Value t211531 = P14_88329; ({ const Value t211532[] = {({ const Value t211533[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull5_3865, undefined, t211533, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t211531, NM(183), SITE(134317), t211532, uint32_t(4)); }); });
(void)({ const Value t211534 = P14_88329; ({ const Value t211535[] = {TX(12010), TX(1424)}; invoke(t211534, NM(181), SITE(134318), t211535, uint32_t(2)); }); });
(void)({ const Value t211536 = P14_88329; ({ const Value t211537[] = {TX(12011), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t211536, NM(183), SITE(134319), t211537, uint32_t(4)); }); });
(void)({ const Value t211538 = P14_88329; ({ const Value t211539[] = {TX(12012), Value(0.45), TX(2505), Value(0.7)}; invoke(t211538, NM(183), SITE(134320), t211539, uint32_t(4)); }); });
(void)({ const Value t211540 = P14_88329; ({ const Value t211541[] = {TX(12013), Value(0.5), TX(1416), Value(0.3)}; invoke(t211540, NM(1805), SITE(134321), t211541, uint32_t(4)); }); });
Value L3_88332 = TX(12014);
(void)({ const Value t211542 = P14_88329; ({ const Value t211543[] = {L3_88332, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t211542, NM(96), SITE(134322), t211543, uint32_t(2)); }); });
(void)({ const Value t211544 = P14_88329; ({ const Value t211545[] = {L3_88332, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t211544, NM(1806), SITE(134323), t211545, uint32_t(4)); }); });
(void)({ const Value t211546 = P14_88329; ({ const Value t211547[] = {TX(12015), Value(1.3), TX(1424), Value(0.9)}; invoke(t211546, NM(1805), SITE(134324), t211547, uint32_t(4)); }); });
(void)({ const Value t211548 = P14_88329; ({ const Value t211549[] = {({ const Value t211550[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_3868, undefined, t211550, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211548, NM(96), SITE(134325), t211549, uint32_t(2)); }); });
(void)({ const Value t211551 = P14_88329; ({ const Value t211552[] = {TX(180), ({ const Value t211553[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_3868, undefined, t211553, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t211551, NM(257), SITE(134326), t211552, uint32_t(3)); }); });
(void)({ const Value t211554 = P14_88329; ({ const Value t211555[] = {({ const Value t211556[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_3868, undefined, t211556, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211554, NM(96), SITE(134327), t211555, uint32_t(2)); }); });
(void)({ const Value t211557 = P14_88329; ({ const Value t211558[] = {({ const Value t211559[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_3867, undefined, t211559, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t211557, NM(96), SITE(134328), t211558, uint32_t(2)); }); });
for (Walk t211560(listed({Value(65.6), Value(68.0)})); t211560.next();) { Value x_88335 = t211560.now();
for (Walk t211561(listed({Value(58.0), Value(60.8)})); t211561.next();) { Value y_88336 = t211561.now();
(void)({ const Value t211562 = P14_88329; ({ const Value t211563[] = {({ const Value t211564[] = {x_88335, y_88336, Value(0.8)}; call(G.el_3868, undefined, t211564, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t211562, NM(96), SITE(134329), t211563, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t211565[] = {P14_88329, TX(180)}; call(G.on2_3871, undefined, t211565, uint32_t(2)); }))) {
{
(void)({ const Value t211566 = P14_88329; ({ const Value t211567[] = {({ const Value t211568[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_3868, undefined, t211568, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t211566, NM(96), SITE(134330), t211567, uint32_t(3)); }); });
(void)({ const Value t211569 = P14_88329; ({ const Value t211570[] = {({ const Value t211571[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_3868, undefined, t211571, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t211569, NM(96), SITE(134331), t211570, uint32_t(3)); }); });
}
}
(void)({ const Value t211572 = P14_88329; ({ const Value t211573[] = {TX(8816), ({ const Value t211574[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_3882, undefined, t211574, uint32_t(6)); })}; invoke(t211572, NM(257), SITE(134332), t211573, uint32_t(2)); }); });
(void)({ const Value t211575 = P14_88329; ({ const Value t211576[] = {TX(8816), ({ const Value t211577[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_3882, undefined, t211577, uint32_t(6)); })}; invoke(t211575, NM(257), SITE(134333), t211576, uint32_t(2)); }); });
(void)({ const Value t211578 = P14_88329; ({ const Value t211579[] = {TX(1857), ({ const Value t211580[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_3882, undefined, t211580, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t211578, NM(257), SITE(134334), t211579, uint32_t(3)); }); });
(void)({ const Value t211581 = P14_88329; ({ const Value t211582[] = {TX(1857), ({ const Value t211583[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_3882, undefined, t211583, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t211581, NM(257), SITE(134335), t211582, uint32_t(3)); }); });
(void)({ const Value t211584 = P14_88329; ({ const Value t211585[] = {TX(12016), TX(1575), Value(0.2)}; invoke(t211584, NM(96), SITE(134336), t211585, uint32_t(3)); }); });
(void)({ const Value t211586 = P14_88329; ({ const Value t211587[] = {L3_88332, Value(0.45), TX(1424), Value(0.8)}; invoke(t211586, NM(1805), SITE(134337), t211587, uint32_t(4)); }); });
(void)({ const Value t211588 = P14_88329; ({ const Value t211589[] = {TX(12017), TX(1416), Value(0.7)}; invoke(t211588, NM(96), SITE(134338), t211589, uint32_t(3)); }); });
Value m3_88333 = TX(12018);
(void)({ const Value t211590 = P14_88329; ({ const Value t211591[] = {m3_88333, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t211590, NM(181), SITE(134339), t211591, uint32_t(2)); }); });
(void)({ const Value t211592 = P14_88329; ({ const Value t211593[] = {m3_88333, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t211592, NM(236), SITE(134340), t211593, uint32_t(4)); }); });
Value d_88334 = TX(12019);
(void)({ const Value t211594 = P14_88329; ({ const Value t211595[] = {d_88334, TX(1424)}; invoke(t211594, NM(96), SITE(134341), t211595, uint32_t(2)); }); });
{ double x_88337 = 46.0;
for (; (x_88337 < 74.0); (void)(x_88337 = (x_88337 + 1.3))) {
(void)({ const Value t211597 = P14_88329; ({ const Value t211598[] = {glue({TX(1643), Value(x_88337), TX(12020), Value(x_88337), TX(12021)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t211597, NM(1805), SITE(134342), t211598, uint32_t(4)); }); });
} }
(void)({ const Value t211599 = P14_88329; ({ const Value t211600[] = {TX(12022), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t211599, NM(1805), SITE(134343), t211600, uint32_t(4)); }); });
(void)({ const Value t211601 = P14_88329; ({ const Value t211602[] = {m3_88333, Value(0.5), TX(2505), Value(0.8)}; invoke(t211601, NM(183), SITE(134344), t211602, uint32_t(4)); }); });
(void)({ const Value t211603 = P14_88329; ({ const Value t211604[] = {TX(12023), TX(1416), Value(0.5)}; invoke(t211603, NM(96), SITE(134345), t211604, uint32_t(3)); }); });
(void)({ const Value t211605 = P14_88329; ({ const Value t211606[] = {TX(12024), Value(0.4), TX(2505), Value(0.7)}; invoke(t211605, NM(1805), SITE(134346), t211606, uint32_t(4)); }); });
return undefined;
}
// front 126710
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88360 = c[0]; 
(void)({ const Value t211815 = P14_88360; ({ const Value t211816[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t211815, NM(539), SITE(134431), t211816, uint32_t(3)); }); });
(void)({ const Value t211817 = P14_88360; ({ const Value t211818[] = {TX(12067), TX(1424)}; invoke(t211817, NM(181), SITE(134432), t211818, uint32_t(2)); }); });
Value O2_88361 = ({ const Value t211819[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull5_3865, undefined, t211819, uint32_t(1)); });
(void)({ const Value t211820[] = {P14_88360, O2_88361, Value(90.75), Value(131.5), made(SHAPE(2079), {Value(0.45), Value(0.3)})}; call(G.shell3_3869, undefined, t211820, uint32_t(5)); });
(void)({ const Value t211821[] = {P14_88360, ({ const Value t211822[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull5_3865, undefined, t211822, uint32_t(1)); }), ({ const Value t211823[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_3865, undefined, t211823, uint32_t(1)); }), Value(97.0), Value(125.0), listed({listed({Value(16.0), Value(97.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t211821, uint32_t(6)); });
(void)({ const Value t211824 = P14_88360; ({ const Value t211825[] = {TX(12068), Value(1.0), TX(1424)}; invoke(t211824, NM(183), SITE(134433), t211825, uint32_t(3)); }); });
(void)({ const Value t211826 = P14_88360; ({ const Value t211827[] = {TX(12069), Value(1.0), TX(1424)}; invoke(t211826, NM(183), SITE(134434), t211827, uint32_t(3)); }); });
(void)({ const Value t211828 = P14_88360; ({ const Value t211829[] = {({ const Value t211830[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3865, undefined, t211830, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.45), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t211828, NM(236), SITE(134435), t211829, uint32_t(4)); }); });
(void)({ const Value t211831[] = {P14_88360, TX(12070), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.35)})})}; call(G.side4_3873, undefined, t211831, uint32_t(5)); });
for (Walk t211832(listed({Value(1.0)})); t211832.next();) { Value x_88367 = t211832.now();
(void)({ const Value t211833 = P14_88360; ({ const Value t211834[] = {TX(12071), Value(0.5), TX(1416), Value(0.7)}; invoke(t211833, NM(1805), SITE(134436), t211834, uint32_t(4)); }); });
}
(void)({ const Value t211835 = P14_88360; ({ const Value t211836[] = {TX(12072), Value(0.95), TX(1424), Value(0.85)}; invoke(t211835, NM(183), SITE(134437), t211836, uint32_t(4)); }); });
(void)({ const Value t211837 = P14_88360; ({ const Value t211838[] = {TX(12073), Value(0.6), TX(1424), Value(0.75)}; invoke(t211837, NM(1805), SITE(134438), t211838, uint32_t(4)); }); });
(void)({ const Value t211839 = P14_88360; ({ const Value t211840[] = {TX(12074), Value(0.4), TX(2505), Value(0.55)}; invoke(t211839, NM(1805), SITE(134439), t211840, uint32_t(4)); }); });
(void)({ const Value t211841[] = {P14_88360, TX(12075), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.35), TX(1355), Value(0.5)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; call(G.side4_3873, undefined, t211841, uint32_t(5)); });
Value L3_88362 = TX(12076);
(void)({ const Value t211842 = P14_88360; ({ const Value t211843[] = {TX(12077), TX(1355), Value(0.45)}; invoke(t211842, NM(96), SITE(134440), t211843, uint32_t(3)); }); });
(void)({ const Value t211844 = P14_88360; ({ const Value t211845[] = {TX(12078), Value(0.4), TX(1416), Value(0.5)}; invoke(t211844, NM(1805), SITE(134441), t211845, uint32_t(4)); }); });
(void)({ const Value t211846 = P14_88360; ({ const Value t211847[] = {L3_88362, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t211846, NM(96), SITE(134442), t211847, uint32_t(2)); }); });
Value i_88363 = TX(12079);
(void)({ const Value t211848 = P14_88360; ({ const Value t211849[] = {i_88363, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t211848, NM(96), SITE(134443), t211849, uint32_t(2)); }); });
(void)({ const Value t211850 = P14_88360; ({ const Value t211851[] = {i_88363, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t211850, NM(1806), SITE(134444), t211851, uint32_t(4)); }); });
(void)({ const Value t211852 = P14_88360; ({ const Value t211853[] = {TX(12080), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t211852, NM(96), SITE(134445), t211853, uint32_t(2)); }); });
(void)({ const Value t211854 = P14_88360; ({ const Value t211855[] = {({ const Value t211856[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3867, undefined, t211856, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t211854, NM(96), SITE(134446), t211855, uint32_t(2)); }); });
(void)({ const Value t211857 = P14_88360; ({ const Value t211858[] = {({ const Value t211859[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_3867, undefined, t211859, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t211857, NM(1805), SITE(134447), t211858, uint32_t(4)); }); });
(void)({ const Value t211860 = P14_88360; ({ const Value t211861[] = {({ const Value t211862[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_3868, undefined, t211862, uint32_t(3)); }), TX(1424)}; invoke(t211860, NM(96), SITE(134448), t211861, uint32_t(2)); }); });
(void)({ const Value t211863 = P14_88360; ({ const Value t211864[] = {TX(180), ({ const Value t211865[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_3868, undefined, t211865, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t211863, NM(257), SITE(134449), t211864, uint32_t(3)); }); });
if (!truthy(({ const Value t211866[] = {P14_88360, TX(180)}; call(G.on2_3871, undefined, t211866, uint32_t(2)); }))) {
(void)({ const Value t211867 = P14_88360; ({ const Value t211868[] = {({ const Value t211869[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_3868, undefined, t211869, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t211867, NM(96), SITE(134450), t211868, uint32_t(3)); }); });
}
(void)({ const Value t211870 = P14_88360; ({ const Value t211871[] = {TX(8816), ({ const Value t211872[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_3868, undefined, t211872, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t211870, NM(257), SITE(134451), t211871, uint32_t(3)); }); });
(void)({ const Value t211873 = P14_88360; ({ const Value t211874[] = {({ const Value t211875[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_3868, undefined, t211875, uint32_t(3)); }), TX(1424), Value(0.5)}; invoke(t211873, NM(96), SITE(134452), t211874, uint32_t(3)); }); });
(void)({ const Value t211876 = P14_88360; ({ const Value t211877[] = {TX(1857), TX(12081), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t211876, NM(257), SITE(134453), t211877, uint32_t(3)); }); });
for (Walk t211878(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t211878.next();) { Value x_88368 = t211878.now();
(void)({ const Value t211879 = P14_88360; ({ const Value t211880[] = {glue({TX(1643), x_88368, TX(10979), add(x_88368, Value(0.6)), TX(12082)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t211879, NM(1805), SITE(134454), t211880, uint32_t(4)); }); });
}
(void)({ const Value t211881 = P14_88360; ({ const Value t211882[] = {TX(12083), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t211881, NM(1805), SITE(134455), t211882, uint32_t(4)); }); });
(void)({ const Value t211883 = P14_88360; ({ const Value t211884[] = {TX(12084), TX(1575), Value(0.22)}; invoke(t211883, NM(96), SITE(134456), t211884, uint32_t(3)); }); });
(void)({ const Value t211885 = P14_88360; ({ const Value t211886[] = {L3_88362, Value(0.5), TX(1424), Value(0.85)}; invoke(t211885, NM(1805), SITE(134457), t211886, uint32_t(4)); }); });
(void)({ const Value t211887 = P14_88360; ({ const Value t211888[] = {({ const Value t211889[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull5_3865, undefined, t211889, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.45), TX(1355), Value(0.25)}), listed({Value(0.8), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t211887, NM(236), SITE(134458), t211888, uint32_t(4)); }); });
(void)({ const Value t211890 = P14_88360; ({ const Value t211891[] = {TX(12085), TX(1416), Value(0.55)}; invoke(t211890, NM(96), SITE(134459), t211891, uint32_t(3)); }); });
(void)({ const Value t211892 = P14_88360; ({ const Value t211893[] = {TX(12085), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t211892, NM(1806), SITE(134460), t211893, uint32_t(4)); }); });
(void)({ const Value t211894 = P14_88360; ({ const Value t211895[] = {TX(12086), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t211894, NM(1805), SITE(134461), t211895, uint32_t(4)); }); });
Value e_88364 = TX(12087);
(void)({ const Value t211896 = P14_88360; ({ const Value t211897[] = {e_88364, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(0.8), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t211896, NM(236), SITE(134462), t211897, uint32_t(4)); }); });
(void)({ const Value t211898 = P14_88360; ({ const Value t211899[] = {TX(12088), Value(0.4), TX(2505), Value(0.5)}; invoke(t211898, NM(1805), SITE(134463), t211899, uint32_t(4)); }); });
Value m3_88365 = TX(12089);
(void)({ const Value t211900 = P14_88360; ({ const Value t211901[] = {m3_88365, TX(1424)}; invoke(t211900, NM(181), SITE(134464), t211901, uint32_t(2)); }); });
for (Walk t211902(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t211902.next();) { const Value t211903 = listOf(t211902.now()); Value y_88369 = element(t211903, 0.0); Value x_88370 = element(t211903, 1.0);
(void)({ const Value t211904 = P14_88360; ({ const Value t211905[] = {glue({TX(1643), Value((-num(x_88370))), TX(1), add(y_88369, Value(0.4)), TX(12090), Value((num(y_88369) - 0.4)), TX(9004), Value((num(y_88369) - 0.4)), TX(197), x_88370, TX(1), add(y_88369, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t211904, NM(183), SITE(134465), t211905, uint32_t(4)); }); });
}
(void)({ const Value t211906 = P14_88360; ({ const Value t211907[] = {TX(12091), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t211906, NM(1805), SITE(134466), t211907, uint32_t(4)); }); });
(void)({ const Value t211908 = P14_88360; ({ const Value t211909[] = {TX(12092), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t211908, NM(1805), SITE(134467), t211909, uint32_t(4)); }); });
(void)({ const Value t211910 = P14_88360; ({ const Value t211911[] = {m3_88365, Value(0.5), TX(1424), Value(0.8)}; invoke(t211910, NM(183), SITE(134468), t211911, uint32_t(4)); }); });
Value b_88366 = TX(12093);
(void)({ const Value t211912 = P14_88360; ({ const Value t211913[] = {b_88366, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.6)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t211912, NM(236), SITE(134469), t211913, uint32_t(4)); }); });
(void)({ const Value t211914 = P14_88360; ({ const Value t211915[] = {TX(12094), Value(0.35), TX(2505), Value(0.4)}; invoke(t211914, NM(183), SITE(134470), t211915, uint32_t(4)); }); });
(void)({ const Value t211916 = P14_88360; ({ const Value t211917[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t211916, NM(573), SITE(134471), t211917, uint32_t(4)); }); });
return undefined;
}
// draw 127789
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88680 = c[0]; 
(void)({ const Value t213633 = P14_88680; ({ const Value t213634[] = {({ const Value t213635[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t213635, uint32_t(3)); }), Value(3.1), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t213633, NM(183), SITE(135149), t213634, uint32_t(4)); }); });
(void)({ const Value t213636 = P14_88680; ({ const Value t213637[] = {({ const Value t213638[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3835, undefined, t213638, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.5)}; invoke(t213636, NM(183), SITE(135150), t213637, uint32_t(4)); }); });
(void)({ const Value t213639 = P14_88680; ({ const Value t213640[] = {({ const Value t213641[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3835, undefined, t213641, uint32_t(3)); }), Value(0.22), listed({Value(52.0), Value(66.0), Value(150.0)}), Value(0.8)}; invoke(t213639, NM(183), SITE(135151), t213640, uint32_t(4)); }); });
Value H6_88681 = TX(12450);
(void)({ const Value t213642 = P14_88680; ({ const Value t213643[] = {H6_88681, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t213642, NM(181), SITE(135152), t213643, uint32_t(2)); }); });
(void)({ const Value t213644 = P14_88680; ({ const Value t213645[] = {H6_88681, Value((-17.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.5)})})}; invoke(t213644, NM(236), SITE(135153), t213645, uint32_t(4)); }); });
(void)({ const Value t213646 = P14_88680; ({ const Value t213647[] = {H6_88681, Value(0.35), TX(1424), Value(0.8)}; invoke(t213646, NM(183), SITE(135154), t213647, uint32_t(4)); }); });
for (Walk t213648(listed({Value((-1.0)), Value(1.0)})); t213648.next();) { Value s2_88682 = t213648.now();
{
(void)({ const Value t213649 = P14_88680; ({ const Value t213650[] = {glue({TX(1643), Value((num(s2_88682) * 9.0)), TX(12451), Value((num(s2_88682) * 9.6)), TX(2614), Value((num(s2_88682) * 10.0)), TX(12452), Value((num(s2_88682) * 9.4)), TX(12453)}), Value(0.3), TX(1424), Value(0.7)}; invoke(t213649, NM(183), SITE(135155), t213650, uint32_t(4)); }); });
}
}
(void)({ const Value t213651 = P14_88680; ({ const Value t213652[] = {({ const Value t213653[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3835, undefined, t213653, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t213651, NM(181), SITE(135156), t213652, uint32_t(2)); }); });
(void)({ const Value t213654 = P14_88680; ({ const Value t213655[] = {({ const Value t213656[] = {Value(0.0), Value(0.0), Value(4.7)}; call(G.ell_3835, undefined, t213656, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213654, NM(236), SITE(135157), t213655, uint32_t(4)); }); });
{ double i_88683 = 0.0;
for (; (i_88683 < 6.0); (i_88683 = (i_88683 + 1.0))) {
{
double a2_88684 = (((i_88683 * M_PI) / 3.0) + 0.5);
(void)({ const Value t213658 = P14_88680; ({ const Value t213659[] = {({ const Value t213660[] = {Value((3.7 * std::cos(a2_88684))), Value((3.7 * std::sin(a2_88684))), Value(0.42)}; call(G.ell_3835, undefined, t213660, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t213658, NM(181), SITE(135158), t213659, uint32_t(2)); }); });
}
} }
(void)({ const Value t213661 = P14_88680; ({ const Value t213662[] = {({ const Value t213663[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3835, undefined, t213663, uint32_t(3)); }), TX(1424)}; invoke(t213661, NM(181), SITE(135159), t213662, uint32_t(2)); }); });
(void)({ const Value t213664 = P14_88680; ({ const Value t213665[] = {({ const Value t213666[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ell_3835, undefined, t213666, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t213664, NM(183), SITE(135160), t213665, uint32_t(4)); }); });
(void)({ const Value t213667 = P14_88680; ({ const Value t213668[] = {({ const Value t213669[] = {Value((-0.1)), Value((-7.8)), Value(5.0), Value(1.0), Value(0.2)}; call(G.box7_3836, undefined, t213669, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.7)}; invoke(t213667, NM(181), SITE(135161), t213668, uint32_t(3)); }); });
return undefined;
}
// front 129282
Value w15132(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89029 = c[0]; 
(void)({ const Value t216432 = P14_89029; ({ const Value t216433[] = {({ const Value t216434[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_3787, undefined, t216434, uint32_t(4)); }), TX(1424)}; invoke(t216432, NM(181), SITE(136160), t216433, uint32_t(2)); }); });
(void)({ const Value t216435 = P14_89029; ({ const Value t216436[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t216435, NM(539), SITE(136161), t216436, uint32_t(3)); }); });
(void)({ const Value t216437[] = {P14_89029, ({ const Value t216438[] = {G.E51f_3935}; call(G.half2_3782, undefined, t216438, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_3789, undefined, t216437, uint32_t(6)); });
(void)({ const Value t216439[] = {P14_89029, ({ const Value t216440[] = {TX(12974)}; call(G.half2_3782, undefined, t216440, uint32_t(1)); }), ({ const Value t216441[] = {TX(12975)}; call(G.half2_3782, undefined, t216441, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_3791, undefined, t216439, uint32_t(5)); });
(void)({ const Value t216442 = P14_89029; ({ const Value t216443[] = {({ const Value t216444[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box6_3787, undefined, t216444, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216442, NM(181), SITE(136162), t216443, uint32_t(3)); }); });
for (Walk t216445(listed({Value(34.0), Value((-34.0))})); t216445.next();) { Value x_89035 = t216445.now();
(void)({ const Value t216446 = P14_89029; ({ const Value t216447[] = {({ const Value t216448[] = {glue({Value((num(x_89035) - 10.0)), TX(12976), Value((num(x_89035) - 9.0)), TX(12977), Value((num(x_89035) - 5.6)), TX(12978), add(x_89035, Value(5.6)), TX(12978), add(x_89035, Value(9.0)), TX(12977), add(x_89035, Value(10.0)), TX(12979)})}; call(G.shut_3784, undefined, t216448, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t216446, NM(181), SITE(136163), t216447, uint32_t(3)); }); });
}
(void)({ const Value t216449 = P14_89029; ({ const Value t216450[] = {({ const Value t216451[] = {TX(12980)}; call(G.run4_3785, undefined, t216451, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t216449, NM(183), SITE(136164), t216450, uint32_t(4)); }); });
(void)({ const Value t216452 = P14_89029; ({ const Value t216453[] = {({ const Value t216454[] = {TX(12981)}; call(G.half2_3782, undefined, t216454, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.3), TX(1355), Value(0.12)}), listed({Value(0.75), TX(1355), Value(0.34)}), listed({Value(1.0), TX(1355), Value(0.16)})})}; invoke(t216452, NM(236), SITE(136165), t216453, uint32_t(4)); }); });
(void)({ const Value t216455 = P14_89029; ({ const Value t216456[] = {({ const Value t216457[] = {TX(12982)}; call(G.run4_3785, undefined, t216457, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t216455, NM(1805), SITE(136166), t216456, uint32_t(4)); }); });
(void)({ const Value t216458 = P14_89029; ({ const Value t216459[] = {({ const Value t216460[] = {TX(12983)}; call(G.shut_3784, undefined, t216460, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t216458, NM(1806), SITE(136167), t216459, uint32_t(4)); }); });
(void)({ const Value t216461 = P14_89029; ({ const Value t216462[] = {({ const Value t216463[] = {TX(12984)}; call(G.shut_3784, undefined, t216463, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.45)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216461, NM(1806), SITE(136168), t216462, uint32_t(4)); }); });
{
Value d_89036 = ({ const Value t216464[] = {TX(12985)}; call(G.shut_3784, undefined, t216464, uint32_t(1)); });
(void)({ const Value t216465 = P14_89029; ({ const Value t216466[] = {d_89036, TX(1416)}; invoke(t216465, NM(96), SITE(136169), t216466, uint32_t(2)); }); });
(void)({ const Value t216467 = P14_89029; ({ const Value t216468[] = {({ const Value t216469[] = {TX(12986)}; call(G.shut_3784, undefined, t216469, uint32_t(1)); }), TX(1424)}; invoke(t216467, NM(96), SITE(136170), t216468, uint32_t(2)); }); });
(void)({ const Value t216470 = P14_89029; ({ const Value t216471[] = {d_89036, Value(0.35), TX(2505), Value(0.7)}; invoke(t216470, NM(1805), SITE(136171), t216471, uint32_t(4)); }); });
}
(void)({ const Value t216472 = P14_89029; ({ const Value t216473[] = {({ const Value t216474[] = {TX(12987)}; call(G.shut_3784, undefined, t216474, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216472, NM(1805), SITE(136172), t216473, uint32_t(4)); }); });
(void)({ const Value t216475 = P14_89029; ({ const Value t216476[] = {({ const Value t216477[] = {TX(12987)}; call(G.shut_3784, undefined, t216477, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t216475, NM(1806), SITE(136173), t216476, uint32_t(4)); }); });
Value L3_89030 = ({ const Value t216478[] = {TX(12988)}; call(G.shut_3784, undefined, t216478, uint32_t(1)); });
(void)({ const Value t216479 = P14_89029; ({ const Value t216480[] = {L3_89030, TX(1424)}; invoke(t216479, NM(96), SITE(136174), t216480, uint32_t(2)); }); });
Value I2_89031 = ({ const Value t216481[] = {TX(12989)}; call(G.shut_3784, undefined, t216481, uint32_t(1)); });
(void)({ const Value t216482 = P14_89029; ({ const Value t216483[] = {I2_89031, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t216482, NM(96), SITE(136175), t216483, uint32_t(2)); }); });
(void)({ const Value t216484 = P14_89029; ({ const Value t216485[] = {I2_89031, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t216484, NM(1806), SITE(136176), t216485, uint32_t(4)); }); });
(void)({ const Value t216486 = P14_89029; ({ const Value t216487[] = {({ const Value t216488[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_3787, undefined, t216488, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t216486, NM(96), SITE(136177), t216487, uint32_t(2)); }); });
(void)({ const Value t216489 = P14_89029; ({ const Value t216490[] = {TX(180), ({ const Value t216491[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_3787, undefined, t216491, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216489, NM(257), SITE(136178), t216490, uint32_t(3)); }); });
(void)({ const Value t216492 = P14_89029; ({ const Value t216493[] = {TX(1857), ({ const Value t216494[] = {TX(12990)}; call(G.shut_3784, undefined, t216494, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t216492, NM(257), SITE(136179), t216493, uint32_t(3)); }); });
(void)({ const Value t216495 = P14_89029; ({ const Value t216496[] = {TX(8816), ({ const Value t216497[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_3787, undefined, t216497, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t216495, NM(257), SITE(136180), t216496, uint32_t(3)); }); });
(void)({ const Value t216498 = P14_89029; ({ const Value t216499[] = {I2_89031, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1575), Value(0.12)}), listed({Value(0.4), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t216498, NM(1806), SITE(136181), t216499, uint32_t(4)); }); });
(void)({ const Value t216500 = P14_89029; ({ const Value t216501[] = {L3_89030, Value(0.4), TX(2505), Value(0.8)}; invoke(t216500, NM(1805), SITE(136182), t216501, uint32_t(4)); }); });
(void)({ const Value t216502 = P14_89029; ({ const Value t216503[] = {({ const Value t216504[] = {TX(12991)}; call(G.arch2_3783, undefined, t216504, uint32_t(1)); }), Value(2.0), TX(1424), Value(0.95)}; invoke(t216502, NM(183), SITE(136183), t216503, uint32_t(4)); }); });
(void)({ const Value t216505 = P14_89029; ({ const Value t216506[] = {({ const Value t216507[] = {TX(12992)}; call(G.half2_3782, undefined, t216507, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.7), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.25)})})}; invoke(t216505, NM(236), SITE(136184), t216506, uint32_t(4)); }); });
Value M7_89032 = ({ const Value t216508[] = {TX(12993)}; call(G.half2_3782, undefined, t216508, uint32_t(1)); });
(void)({ const Value t216509 = P14_89029; ({ const Value t216510[] = {M7_89032, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216509, NM(181), SITE(136185), t216510, uint32_t(2)); }); });
{ double y_89037 = 21.0; double q2_89038 = 0.0;
for (; (y_89037 < 28.6); (void)(y_89037 = (y_89037 + 1.5)), (q2_89038 = (q2_89038 + 1.0))) {
{ double x_89039 = (0.6 + (Jmod(q2_89038, 2.0) * 1.1));
for (; (x_89039 < 50.0); (void)(x_89039 = (x_89039 + 2.2))) {
(void)({ const Value t216513 = P14_89029; ({ const Value t216514[] = {({ const Value t216515[] = {Value(x_89039), Value(y_89037), Value(0.5), Value(0.35)}; call(G.ov2_3786, undefined, t216515, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t216513, NM(96), SITE(136186), t216514, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216516 = P14_89029; ({ const Value t216517[] = {M7_89032, Value(0.5), TX(2505), Value(0.8)}; invoke(t216516, NM(183), SITE(136187), t216517, uint32_t(4)); }); });
Value D9_89033 = ({ const Value t216518[] = {TX(12994)}; call(G.shut_3784, undefined, t216518, uint32_t(1)); });
(void)({ const Value t216519 = P14_89029; ({ const Value t216520[] = {D9_89033, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216519, NM(96), SITE(136188), t216520, uint32_t(2)); }); });
{ double x_89040 = 72.4;
for (; (x_89040 < 86.0); (void)(x_89040 = (x_89040 + 2.0))) {
(void)({ const Value t216522 = P14_89029; ({ const Value t216523[] = {glue({TX(1643), Value(x_89040), TX(12995)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t216522, NM(1805), SITE(136189), t216523, uint32_t(4)); }); });
} }
(void)({ const Value t216524 = P14_89029; ({ const Value t216525[] = {D9_89033, Value(0.5), TX(2505), Value(0.7)}; invoke(t216524, NM(1805), SITE(136190), t216525, uint32_t(4)); }); });
Value lip_89034 = ({ const Value t216526[] = {TX(12996)}; call(G.half2_3782, undefined, t216526, uint32_t(1)); });
(void)({ const Value t216527 = P14_89029; ({ const Value t216528[] = {lip_89034, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t216527, NM(181), SITE(136191), t216528, uint32_t(2)); }); });
(void)({ const Value t216529 = P14_89029; ({ const Value t216530[] = {lip_89034, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t216529, NM(236), SITE(136192), t216530, uint32_t(4)); }); });
(void)({ const Value t216531 = P14_89029; ({ const Value t216532[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t216531, NM(573), SITE(136193), t216532, uint32_t(4)); }); });
return undefined;
}
// lid4 130493
Value w15189(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89420 = c[0]; Value x02_89421 = c[1]; Value x12_89422 = c[2]; Value y02_89423 = c[3]; Value y12_89424 = c[4]; 
return ({ const Value t218750 = P14_89420; ({ const Value t218751[] = {({ const Value t218752[] = {x02_89421, y02_89423, x12_89422, y12_89424, Value(3.0)}; call(G.box8_3962, undefined, t218752, uint32_t(5)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t218750, NM(1805), SITE(136981), t218751, uint32_t(4)); }); });
}
// draw 130600
Value w15205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89503 = c[0]; Value L3_89504 = c[1]; Value X_89505 = c[2]; 
(void)({ const Value t218907 = P14_89503; ({ const Value t218908[] = {glue({TX(13362), ({ const Value t218909[] = {Value((num(L3_89504) - 4.0))}; call(G.N5_3952, undefined, t218909, uint32_t(1)); })}), Value(1.4), TX(1424), Value(0.7)}; invoke(t218907, NM(183), SITE(137003), t218908, uint32_t(4)); }); });
Value q2_89506 = ({ const Value t218910[] = {Value((num(L3_89504) * 0.5))}; call(X_89505, undefined, t218910, uint32_t(1)); });
(void)({ const Value t218911[] = {P14_89503, glue({TX(1643), ({ const Value t218912[] = {Value((num(q2_89506) * 0.62))}; call(G.N5_3952, undefined, t218912, uint32_t(1)); }), TX(8819), ({ const Value t218913[] = {Value((num(q2_89506) * 0.62))}; call(G.N5_3952, undefined, t218913, uint32_t(1)); }), TX(1), ({ const Value t218914[] = {Value((num(L3_89504) - 8.0))}; call(G.N5_3952, undefined, t218914, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3958, undefined, t218911, uint32_t(4)); });
(void)({ const Value t218915[] = {P14_89503, glue({TX(1643), ({ const Value t218916[] = {Value((num(q2_89506) * 0.12))}; call(G.N5_3952, undefined, t218916, uint32_t(1)); }), TX(13304), ({ const Value t218917[] = {Value((num(q2_89506) * 0.12))}; call(G.N5_3952, undefined, t218917, uint32_t(1)); }), TX(1), ({ const Value t218918[] = {Value((num(L3_89504) - 10.0))}; call(G.N5_3952, undefined, t218918, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3958, undefined, t218915, uint32_t(4)); });
(void)({ const Value t218919[] = {P14_89503, Value((num(q2_89506) * 0.62)), Value((num(q2_89506) * 0.62)), Value(0.0), add(L3_89504, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3953, undefined, t218919, uint32_t(7)); });
(void)({ const Value t218920 = P14_89503; ({ const Value t218921[] = {glue({TX(1643), ({ const Value t218922[] = {Value(((-num(({ const Value t218923[] = {L3_89504}; call(X_89505, undefined, t218923, uint32_t(1)); }))) - 9.0))}; call(G.N5_3952, undefined, t218922, uint32_t(1)); }), TX(1), ({ const Value t218924[] = {Value((num(L3_89504) - 24.0))}; call(G.N5_3952, undefined, t218924, uint32_t(1)); }), TX(2502), ({ const Value t218925[] = {add(({ const Value t218926[] = {L3_89504}; call(X_89505, undefined, t218926, uint32_t(1)); }), Value(9.0))}; call(G.N5_3952, undefined, t218925, uint32_t(1)); }), TX(1), ({ const Value t218927[] = {Value((num(L3_89504) - 24.0))}; call(G.N5_3952, undefined, t218927, uint32_t(1)); }), TX(2502), ({ const Value t218928[] = {add(({ const Value t218929[] = {L3_89504}; call(X_89505, undefined, t218929, uint32_t(1)); }), Value(9.0))}; call(G.N5_3952, undefined, t218928, uint32_t(1)); }), TX(1), ({ const Value t218930[] = {add(L3_89504, Value(6.0))}; call(G.N5_3952, undefined, t218930, uint32_t(1)); }), TX(2502), ({ const Value t218931[] = {Value(((-num(({ const Value t218932[] = {L3_89504}; call(X_89505, undefined, t218932, uint32_t(1)); }))) - 9.0))}; call(G.N5_3952, undefined, t218931, uint32_t(1)); }), TX(1), ({ const Value t218933[] = {add(L3_89504, Value(6.0))}; call(G.N5_3952, undefined, t218933, uint32_t(1)); }), TX(2503)}), TX(1423), Value(0.9)}; invoke(t218920, NM(181), SITE(137004), t218921, uint32_t(3)); }); });
(void)({ const Value t218934 = P14_89503; ({ const Value t218935[] = {glue({TX(1643), ({ const Value t218936[] = {Value(((-num(({ const Value t218937[] = {L3_89504}; call(X_89505, undefined, t218937, uint32_t(1)); }))) - 9.0))}; call(G.N5_3952, undefined, t218936, uint32_t(1)); }), TX(1), ({ const Value t218938[] = {Value((num(L3_89504) - 24.6))}; call(G.N5_3952, undefined, t218938, uint32_t(1)); }), TX(2502), ({ const Value t218939[] = {add(({ const Value t218940[] = {L3_89504}; call(X_89505, undefined, t218940, uint32_t(1)); }), Value(9.0))}; call(G.N5_3952, undefined, t218939, uint32_t(1)); }), TX(1), ({ const Value t218941[] = {Value((num(L3_89504) - 24.6))}; call(G.N5_3952, undefined, t218941, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t218934, NM(183), SITE(137005), t218935, uint32_t(4)); }); });
for (Walk t218942(listed({Value(0.12), Value(0.88)})); t218942.next();) { Value y_89507 = t218942.now();
{ double i_89508 = 0.0;
for (; (i_89508 < 5.0); (i_89508 = (i_89508 + 1.0))) {
(void)({ const Value t218944 = P14_89503; ({ const Value t218945[] = {({ const Value t218946[] = {Value(((num(q2_89506) * (0.2 + (i_89508 * 0.16))) - 0.8)), Value(((num(L3_89504) * num(y_89507)) - 0.8)), Value(((num(q2_89506) * (0.2 + (i_89508 * 0.16))) + 0.8)), Value(((num(L3_89504) * num(y_89507)) + 0.8)), Value(0.79)}; call(G.box8_3962, undefined, t218946, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t218944, NM(96), SITE(137006), t218945, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 130900
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89722 = c[0]; Value L3_89723 = c[1]; Value X_89724 = c[2]; 
(void)({ const Value t219452[] = {P14_89722, L3_89723, X_89724, made(SHAPE(2101), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3968, undefined, t219452, uint32_t(4)); });
return undefined;
}
// function 131010
Value w15254(const Call& c) { (void)c;   const Value s2_89759 = c.fn->held_()[0];  Value i_89760 = c[0]; 
return ({ const Value t219505[] = {({ const Value t219506 = s2_89759; ({ const Value t219507[] = {i_89760, add(i_89760, Value(2.0))}; invoke(t219506, NM(211), SITE(137078), t219507, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(137077)), undefined, t219505, uint32_t(2)); });
}
// skyJob 131504
Value w15340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90089 = c[0]; 
(void)({ const Value t220112 = made(SHAPE(2125), {get(q2_90089, NM(115), SITE(137582)), ({ const Value t220110 = get(self, NM(321), SITE(137583)); ({ const Value t220111[] = {q2_90089}; invoke(t220110, NM(3209), SITE(137584), t220111, uint32_t(1)); }); })}); set(self, NM(1915), t220112, SITE(137585)); t220112; });
return undefined;
}
// mixc12 132057
Value w15403(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90304 = c[0]; Value b_90305 = c[1]; Value t_90306 = c[2]; 
return listed({({ const Value t220781[] = {element(a2_90304, 0.0), element(b_90305, 0.0), t_90306}; call(G.mix3_223, undefined, t220781, uint32_t(3)); }), ({ const Value t220782[] = {element(a2_90304, 1.0), element(b_90305, 1.0), t_90306}; call(G.mix3_223, undefined, t220782, uint32_t(3)); }), ({ const Value t220783[] = {element(a2_90304, 2.0), element(b_90305, 2.0), t_90306}; call(G.mix3_223, undefined, t220783, uint32_t(3)); })});
}
// far_ 134746
Value w15636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91826 = c[0]; Value st4_91827 = c[1]; Value dt_91828 = c[2]; Value all6_91829 = c[3]; 
double v_91830 = std::fabs(num(({ const Value t224832 = get(st4_91827, NM(167), SITE(141743)); truthy(t224832) ? t224832 : Value(0.0); }))); Value met_91831 = ({ const Value t224833 = all6_91829; ({ const Value t224834[] = {Value(function(w15637, "", 1, {}, 2))}; invoke(t224833, NM(55), SITE(141744), t224834, uint32_t(1)); }); }); double to_91832 = ({ double t224837 = ({ Value t224836 = get(K_91826, NM(1314), SITE(141745)); (num(t224836) * num(({ const Value t224835[] = {Value(v_91830), Value(12.0), Value(34.0)}; call(G.ease_225, undefined, t224835, uint32_t(3)); }))); }); (t224837 * (truthy(met_91831) ? 0.5 : 1.0)); }); Value wide4_91833 = add(Value(1.0), ({ const Value t224838[] = {Value(v_91830), Value(30.0), Value(90.0)}; call(G.ease_225, undefined, t224838, uint32_t(3)); }));
(void)({ const Value t224843 = (truthy(({ const Value t224842 = get(st4_91827, NM(523), SITE(141748)); truthy(t224842) ? t224842 : Value(({ Value t224841 = get(self, NM(3367), SITE(141749)); equal(t224841, ({ 0.0; undefined; })); })); })) ? Value(to_91832) : ({ Value t224840 = get(self, NM(3367), SITE(141746)); add(t224840, Value(({ double t224839 = (to_91832 - num(get(self, NM(3367), SITE(141747)))); (t224839 * Jmin(1.0, (num(dt_91828) * 2.5))); }))); })); set(self, NM(3367), t224843, SITE(141750)); t224843; });
return (less(get(self, NM(3367), SITE(141753)), Value(0.98), 1) ? wide4_91833 : Value(({ Value t224845 = get(self, NM(3367), SITE(141751)); (num(t224845) * (1.0 + ({ double t224844 = (num(wide4_91833) - 1.0); (t224844 * num(get(self, NM(3367), SITE(141752)))); }))); })));
}
// crank3 135884
Value w15754(const Call& c) { (void)c;     Value D9_92359 = c[0]; Value b_92360 = c[1]; Value h4_92361 = c[2]; Value x_92362 = c[3]; Value y_92363 = c[4]; Value t226526 = c[5]; if (t226526.undef()) t226526 = TX(2549); Value col_92364 = t226526; Value t226527 = c[6]; if (t226527.undef()) t226527 = TX(1424); Value tip2_92365 = t226527; 
(void)({ const Value t226528 = D9_92359; ({ const Value t226529[] = {({ const Value t226530 = D9_92359; ({ const Value t226531[] = {b_92360, h4_92361, Value(2.4)}; invoke(t226530, NM(15), SITE(142669), t226531, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t226528, NM(181), SITE(142670), t226529, uint32_t(4)); }); });
(void)({ const Value t226532 = D9_92359; ({ const Value t226533[] = {({ const Value t226534 = D9_92359; ({ const Value t226535[] = {b_92360, h4_92361, Value(2.4)}; invoke(t226534, NM(15), SITE(142671), t226535, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t226532, NM(47), SITE(142672), t226533, uint32_t(5)); }); });
(void)({ const Value t226536 = D9_92359; ({ const Value t226537[] = {listed({listed({b_92360, h4_92361}), listed({add(b_92360, x_92362), add(h4_92361, y_92363)})}), Value(1.8), col_92364, Value(1.0), Value(3.0)}; invoke(t226536, NM(183), SITE(142673), t226537, uint32_t(5)); }); });
(void)({ const Value t226538 = D9_92359; ({ const Value t226539[] = {listed({listed({Value((num(b_92360) - 0.3)), h4_92361}), listed({Value((num(add(b_92360, x_92362)) - 0.3)), add(h4_92361, y_92363)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t226538, NM(183), SITE(142674), t226539, uint32_t(5)); }); });
(void)({ const Value t226540 = D9_92359; ({ const Value t226541[] = {({ const Value t226542 = D9_92359; ({ const Value t226543[] = {add(b_92360, x_92362), add(h4_92361, y_92363), Value(2.0)}; invoke(t226542, NM(15), SITE(142675), t226543, uint32_t(3)); }); }), tip2_92365, Value(1.0), Value(6.0)}; invoke(t226540, NM(181), SITE(142676), t226541, uint32_t(4)); }); });
(void)({ const Value t226544 = D9_92359; ({ const Value t226545[] = {({ const Value t226546 = D9_92359; ({ const Value t226547[] = {add(b_92360, x_92362), add(h4_92361, y_92363), Value(2.0)}; invoke(t226546, NM(15), SITE(142677), t226547, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t226544, NM(47), SITE(142678), t226545, uint32_t(5)); }); });
return undefined;
}
// door 135994
Value w15760(const Call& c) { (void)c;     Value D9_92380 = c[0]; 
Value I2_92381 = TX(13609);
(void)({ const Value t226654 = D9_92380; ({ const Value t226655[] = {I2_92381, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226654, NM(181), SITE(142728), t226655, uint32_t(2)); }); });
(void)({ const Value t226656 = D9_92380; ({ const Value t226657[] = {I2_92381, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t226656, NM(47), SITE(142729), t226657, uint32_t(4)); }); });
(void)({ const Value t226658 = D9_92380; ({ const Value t226659[] = {TX(13610), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t226658, NM(236), SITE(142730), t226659, uint32_t(2)); }); });
(void)({ const Value t226660 = D9_92380; ({ const Value t226661[] = {TX(13611), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t226660, NM(183), SITE(142731), t226661, uint32_t(4)); }); });
(void)({ const Value t226662 = D9_92380; ({ const Value t226663[] = {({ const Value t226664 = D9_92380; ({ const Value t226665[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t226664, NM(15), SITE(142732), t226665, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(3.0)}; invoke(t226662, NM(181), SITE(142733), t226663, uint32_t(4)); }); });
(void)({ const Value t226666 = D9_92380; ({ const Value t226667[] = {({ const Value t226668 = D9_92380; ({ const Value t226669[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t226668, NM(15), SITE(142734), t226669, uint32_t(3)); }); }), Value(0.4), TX(2549), Value(0.7), Value(3.0)}; invoke(t226666, NM(47), SITE(142735), t226667, uint32_t(5)); }); });
(void)({ const Value t226670 = D9_92380; ({ const Value t226671[] = {({ const Value t226672 = D9_92380; ({ const Value t226673[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t226672, NM(82), SITE(142736), t226673, uint32_t(5)); }); }), TX(2531), Value(0.9), Value(1.2)}; invoke(t226670, NM(181), SITE(142737), t226671, uint32_t(4)); }); });
return undefined;
}
// aside4 136620
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value i_92488 = c[0]; Value box10_92489 = c[1]; Value k_92490 = c[2]; 
Value E2_92491 = element(G.ENDS_3971, i_92488); Value C5_92492 = ({ Value t227385; t227385 = ({ const Value t227386 = E2_92491; if (t227386.none()) goto L227384; get(t227386, NM(1451), SITE(143094)); }); L227384: t227385; });
if (truthy(({ const Value t227388 = ({ const bool t227387 = !truthy(C5_92492); t227387 ? Value(t227387) : get(E2_92491, NM(637), SITE(143095)); }); truthy(t227388) ? t227388 : Value(equal(get(C5_92492, NM(84), SITE(143096)), TX(1421))); }))) {
return Value(0.0);
}
double s2_92493 = (equal(get(C5_92492, NM(84), SITE(143097)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t227389[] = {box10_92489}; call(G.upright2_4156, undefined, t227389, uint32_t(1)); }))) {
{
Value q2_92499 = element(G.SIDES2_4149, i_92488); Value f3_92500 = ({ Value t227391; t227391 = ({ const Value t227394 = ({ const Value t227393 = ({ const Value t227392 = q2_92499; if (t227392.none()) goto L227390; get(t227392, NM(337), SITE(143098)); }); if (t227393.none()) goto L227390; get(t227393, NM(188), SITE(143099)); }); if (t227394.none()) goto L227390; element(t227394, 0.0); }); L227390: t227391; });
return Value(((-s2_92493) * ({ Value t227396 = element(G.LEAN3_4158, 1.0); Jmin(num(t227396), ({ Value t227395 = element(G.LEAN3_4158, 0.0); Jmax(num(t227395), (truthy(f3_92500) ? ((((num(get(box10_92489, NM(4), SITE(143100))) / 2.0) / num(k_92490)) + 1.5) - num(f3_92500)) : 0.0)); })); })));
}
}
Value u_92494 = ({ Value t227398; t227398 = ({ const Value t227401 = ({ const Value t227400 = ({ const Value t227399 = element(G.SIDES2_4149, i_92488); if (t227399.none()) goto L227397; get(t227399, NM(197), SITE(143101)); }); if (t227400.none()) goto L227397; get(t227400, NM(188), SITE(143102)); }); if (t227401.none()) goto L227397; element(t227401, 0.0); }); L227397: t227398; }); double half5_92495 = (((num(get(box10_92489, NM(4), SITE(143103))) / 2.0) / num(k_92490)) - 0.8); const Value t227403 = listOf(({ const Value t227402[] = {i_92488, C5_92492, Value((half5_92495 * 2.0))}; call(G.core_187, undefined, t227402, uint32_t(3)); })); Value l_92496 = element(t227403, 0.0); Value r_92497 = element(t227403, 1.0); double m3_92498 = (truthy(u_92494) ? (s2_92493 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_92489, NM(4), SITE(143104))) / 2.0) / num(k_92490)) + 1.0) - num(u_92494))))) : 0.0);
return ({ const Value t227404[] = {i_92488, C5_92492, ({ const Value t227405[] = {Value(m3_92498), Value((num(r_92497) - half5_92495)), Value(({ double t227406 = (num(r_92497) - half5_92495); Jmax(t227406, num(add(l_92496, Value(half5_92495)))); }))}; call(G.clamp14_4151, undefined, t227405, uint32_t(3)); }), Value(half5_92495), Value((num(r_92497) - half5_92495)), Value(({ double t227407 = (num(r_92497) - half5_92495); Jmax(t227407, num(add(l_92496, Value(half5_92495)))); })), (truthy(u_92494) ? Value((s2_92493 * ((((num(get(box10_92489, NM(4), SITE(143105))) / 2.0) / num(k_92490)) + 1.0) - num(u_92494)))) : null), Value(s2_92493)}; call(G.whole2_4161, undefined, t227404, uint32_t(8)); });
}
// boxGoes 138583
Value w15966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_93220 = c[0]; 
Value x_93221 = get(self, NM(222), SITE(144592)); Value v_93222 = get(self, NM(167), SITE(144593)); bool chain2_93223 = (equal(get(self, NM(56), SITE(144594)), TX(1226)) || equal(get(self, NM(56), SITE(144595)), TX(3888)));
(void)({ const Value t229217 = made(SHAPE(2202), {mode_93220, Value(0.0), Value(chain2_93223), Value(0.05)}); set(self, NM(82), t229217, SITE(144596)); t229217; });
if (equal(mode_93220, Value(1.0))) {
{
{ double n3_93224 = 0.0;
for (; (n3_93224 < 7.0); (n3_93224 = (n3_93224 + 1.0))) {
(void)({ const Value t229219 = self; ({ const Value t229220[] = {get(G.BIT_3475, NM(3160), SITE(144597)), ({ Value t229221 = add(x_93221, Value((num(get(self, NM(1118), SITE(144598))) * 0.5))); add(t229221, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.2))); }), Value(0.25), Value((num(v_93222) * num(({ const Value t229222[] = {Value(0.7), Value(1.0)}; call(G.between3_3469, undefined, t229222, uint32_t(2)); })))), ({ const Value t229223[] = {Value((-1.0)), Value(1.5)}; call(G.between3_3469, undefined, t229223, uint32_t(2)); }), ({ const Value t229224[] = {Value(0.02), Value(0.05)}; call(G.between3_3469, undefined, t229224, uint32_t(2)); }), Value(0.03)}; invoke(t229219, NM(3159), SITE(144599), t229220, uint32_t(7)); }); });
} }
(void)({ const Value t229230 = ({ const Value t229225 = self; ({ const Value t229226[] = {get(G.BIT_3475, NM(35), SITE(144600)), add(x_93221, Value((num(get(self, NM(1118), SITE(144601))) * 0.5))), Value(0.2), Value(({ double t229229 = (num(v_93222) * 0.8); (t229229 + (truthy(({ const Value t229228 = get(self, NM(872), SITE(144602)); truthy(t229228) ? t229228 : Value(less(v_93222, Value(3.0), 0)); })) ? (-num(({ const Value t229227[] = {Value(0.9), Value(1.5)}; call(G.between3_3469, undefined, t229227, uint32_t(2)); }))) : 0.0)); })), Value(1.6), Value((equal(get(self, NM(56), SITE(144603)), TX(1285)) ? 0.12 : 0.078)), Value(0.08), Value(1.0)}; invoke(t229225, NM(3159), SITE(144604), t229226, uint32_t(8)); }); }); set(self, NM(35), t229230, SITE(144605)); t229230; });
(void)({ const double t229231 = Jmax(num(get(self, NM(2196), SITE(144606))), 0.6); set(self, NM(2196), Value(t229231), SITE(144607)); t229231; });
}
}
if ((equal(mode_93220, Value(2.0)) && chain2_93223)) {
(void)({ const Value t229232 = self; ({ const Value t229233[] = {get(G.BIT_3475, NM(3449), SITE(144608)), add(x_93221, Value((num(get(self, NM(1118), SITE(144609))) * 0.4))), Value(0.3), Value((num(v_93222) * 0.8)), Value(1.2), Value(0.55), Value(0.04)}; invoke(t229232, NM(3159), SITE(144610), t229233, uint32_t(7)); }); });
}
if (equal(mode_93220, Value(3.0))) {
(void)({ const double t229234 = 1.0; set(self, NM(3424), Value(t229234), SITE(144611)); t229234; });
}
(void)({ const Value t229235 = get(self, NM(2408), SITE(144612)); const Value t229237 = get(t229235, NM(3442), SITE(144613)); const Value t229238 = add(t229237, Value((equal(mode_93220, Value(2.0)) ? (-0.6) : (-0.3)))); set(t229235, NM(3442), t229238, SITE(144614)); t229238; });
return undefined;
}
// behind 139231
Value w16010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93540 = c[0]; Value v_93541 = c[1]; 
if ((!truthy(get(self, NM(422), SITE(145629))) || !truthy(get(self, NM(3158), SITE(145630))))) {
return undefined;
}
Value y_93542 = get(v_93541, NM(8), SITE(145631)); Value X_93543 = get(v_93541, NM(83), SITE(145632)); Value M7_93544 = get(self, NM(1302), SITE(145633));
(void)({ const Value t230562 = x_93540; invoke(t230562, NM(31), SITE(145634), nullptr, uint32_t(0)); });
(void)({ const Value t230563 = TX(666); set(x_93540, NM(157), t230563, SITE(145635)); t230563; });
(void)({ const Value t230564 = TX(82); set(x_93540, NM(156), t230564, SITE(145636)); t230564; });
if (!truthy(get(self, NM(3475), SITE(145637)))) {
{
{ double i_93545 = 0.0;
for (; ({ double t230566 = i_93545; (t230566 < (G.NM3_3474 * 4.0)); }); (void)(i_93545 = (i_93545 + 4.0))) {
if (truthy(element(M7_93544, (i_93545 + 3.0)))) {
{
Value a2_93546 = ({ const Value t230567[] = {element(M7_93544, i_93545)}; call(X_93543, undefined, t230567, uint32_t(1)); }); Value b_93547 = ({ const Value t230568[] = {element(M7_93544, (i_93545 + 1.0))}; call(X_93543, undefined, t230568, uint32_t(1)); });
if ((less(b_93547, Value(0.0), 0) || less(a2_93546, get(v_93541, NM(4), SITE(145638)), 1))) {
continue;
}
bool oil3_93548 = equal(element(M7_93544, (i_93545 + 3.0)), Value(2.0));
(void)({ const Value t230569 = element(M7_93544, (i_93545 + 2.0)); set(x_93540, NM(45), t230569, SITE(145639)); t230569; });
(void)({ const Value t230574 = (truthy(get(self, NM(284), SITE(145641))) ? ({ const Value t230570 = self; ({ const Value t230571[] = {({ Value t230572 = G.MARKR_4280; element(t230572, (num(element(M7_93544, (i_93545 + 3.0))) - 1.0)); })}; invoke(t230570, NM(284), SITE(145640), t230571, uint32_t(1)); }); }) : ({ Value t230573 = G.MARK2_4279; element(t230573, (num(element(M7_93544, (i_93545 + 3.0))) - 1.0)); })); set(x_93540, NM(25), t230574, SITE(145642)); t230574; });
(void)({ const Value t230575 = x_93540; ({ const Value t230576[] = {a2_93546, add(y_93542, Value((oil3_93548 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_93547) - num(a2_93546)))), Value((oil3_93548 ? 1.5 : 2.0))}; invoke(t230575, NM(44), SITE(145643), t230576, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t230577 = 1.0; set(x_93540, NM(45), Value(t230577), SITE(145644)); t230577; });
if (truthy(get(self, NM(75), SITE(145645)))) {
{
Value p_93549 = ({ const Value t230578[] = {get(self, NM(75), SITE(145646))}; call(X_93543, undefined, t230578, uint32_t(1)); });
if ((less(p_93549, add(get(v_93541, NM(4), SITE(145647)), Value(20.0)), 0) && less(p_93549, Value((-400.0)), 1))) {
(void)({ const Value t230579 = self; ({ const Value t230580[] = {x_93540, v_93541, p_93549}; invoke(t230579, NM(341), SITE(145648), t230580, uint32_t(3)); }); });
}
if ((less(get(self, NM(532), SITE(145649)), Value(25.0), 0) && less(get(get(self, NM(939), SITE(145650)), NM(1756), SITE(145651)), Value(3.0), 0))) {
(void)({ const Value t230581 = self; ({ const Value t230582[] = {x_93540, v_93541}; invoke(t230581, NM(247), SITE(145652), t230582, uint32_t(2)); }); });
}
}
}
(void)({ const Value t230583 = self; ({ const Value t230584[] = {x_93540, v_93541}; invoke(t230583, NM(3381), SITE(145653), t230584, uint32_t(2)); }); });
(void)({ const Value t230585 = self; ({ const Value t230586[] = {x_93540, v_93541}; invoke(t230585, NM(1690), SITE(145654), t230586, uint32_t(2)); }); });
(void)({ const Value t230587 = self; ({ const Value t230588[] = {x_93540, v_93541, Value(0.0)}; invoke(t230587, NM(2951), SITE(145655), t230588, uint32_t(3)); }); });
{ double i_93550 = 0.0;
for (; ({ double t230590 = i_93550; less(Value(t230590), lengthOf(get(self, NM(129), SITE(145656)), SITE(145657)), 0); }); (i_93550 = (i_93550 + 1.0))) {
if (!truthy(get(({ Value t230591 = get(self, NM(129), SITE(145658)); element(t230591, i_93550); }), NM(2469), SITE(145659)))) {
(void)({ const Value t230592 = self; ({ const Value t230593[] = {x_93540, v_93541, ({ Value t230594 = get(self, NM(129), SITE(145660)); element(t230594, i_93550); })}; invoke(t230592, NM(852), SITE(145661), t230593, uint32_t(3)); }); });
}
} }
(void)({ const Value t230595 = x_93540; invoke(t230595, NM(38), SITE(145662), nullptr, uint32_t(0)); });
return undefined;
}
// over_ 140494
Value w16088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_94182 = c[0]; Value L3_94183 = c[1]; 
Value m3_94184 = get(self, NM(235), SITE(147259)); Value C5_94185 = get(self, NM(128), SITE(147260)); double x12_94186 = (num(get(C5_94185, NM(58), SITE(147261))) / 2.0); double hc_94187 = (num(get(C5_94185, NM(182), SITE(147262))) * 0.42); double R22_94188 = (({ double t232351 = Jpow(num(get(C5_94185, NM(58), SITE(147263))), 2.0); (t232351 + Jpow(num(get(C5_94185, NM(182), SITE(147264))), 2.0)); }) / 12.0); Value box10_94189 = listed({listed({Value((-x12_94186)), Value(0.25)}), listed({get(C5_94185, NM(555), SITE(147265)), Value(0.0)}), listed({get(C5_94185, NM(359), SITE(147266)), Value(0.0)}), listed({Value(x12_94186), Value(0.3)}), listed({Value(((-x12_94186) * 0.72)), Value((num(get(C5_94185, NM(182), SITE(147267))) * 0.72))}), listed({Value(((-x12_94186) * 0.25)), get(C5_94185, NM(182), SITE(147268))}), listed({Value((x12_94186 * 0.2)), get(C5_94185, NM(182), SITE(147269))}), listed({Value((x12_94186 * 0.8)), Value((num(get(C5_94185, NM(182), SITE(147270))) * 0.62))})}); double S37_94190 = std::sin(num(get(m3_94184, NM(1731), SITE(147271)))); double K_94191 = std::cos(num(get(m3_94184, NM(1731), SITE(147272))));
double low9_94192 = 1000000000.0; double at14_94193 = 0.0;
for (Walk t232352(box10_94189); t232352.next();) { const Value t232353 = listOf(t232352.now()); Value a2_94197 = element(t232353, 0.0); Value b_94198 = element(t232353, 1.0);
{
double y_94199 = ({ double t232354 = (num(a2_94197) * S37_94190); (t232354 + (num(b_94198) * K_94191)); });
if ((y_94199 < low9_94192)) {
{
(void)(low9_94192 = y_94199);
(void)(at14_94193 = ({ double t232355 = (num(a2_94197) * K_94191); (t232355 - (num(b_94198) * S37_94190)); }));
}
}
}
}
double cx_94194 = ((-hc_94187) * S37_94190); double d_94195 = (cx_94194 - at14_94193); Value was_94196 = get(self, NM(188), SITE(147273));
(void)({ const double t232356 = (-low9_94192); set(self, NM(645), Value(t232356), SITE(147274)); t232356; });
(void)({ const Value t232357 = m3_94184; const Value t232359 = get(t232357, NM(3493), SITE(147275)); const Value t232360 = add(t232359, Value(((((-G.G14_4287) * d_94195) / ((R22_94188 + (d_94195 * d_94195)) + ((hc_94187 * hc_94187) * 0.5))) * num(h4_94182)))); set(t232357, NM(3493), t232360, SITE(147276)); t232360; });
if ((!truthy(get(self, NM(764), SITE(147277))) && less(get(m3_94184, NM(1731), SITE(147278)), Value(1.35), 0))) {
(void)({ const Value t232361 = m3_94184; const Value t232363 = get(t232361, NM(3493), SITE(147279)); const Value t232364 = add(t232363, Value((6.5 * num(h4_94182)))); set(t232361, NM(3493), t232364, SITE(147280)); t232364; });
}
if ((!equal(was_94196, ({ 0.0; undefined; })) && (std::fabs((at14_94193 - num(was_94196))) > 0.5))) {
{
(void)({ const Value t232365 = m3_94184; const Value t232367 = get(t232365, NM(3493), SITE(147281)); const double t232368 = (num(t232367) * 0.52); set(t232365, NM(3493), Value(t232368), SITE(147282)); t232368; });
if (less(get(m3_94184, NM(1731), SITE(147283)), Value(1.2), 1)) {
{
(void)({ const double t232369 = 1.0; set(self, NM(764), Value(t232369), SITE(147284)); t232369; });
{ double i_94200 = 0.0;
for (; (i_94200 < 6.0); (i_94200 = (i_94200 + 1.0))) {
(void)({ const Value t232371 = L3_94183; ({ const Value t232372[] = {Value(5.0), ({ Value t232373 = get(m3_94184, NM(7), SITE(147285)); add(t232373, Value(at14_94193)); }), Value(0.05), Value((num(get(m3_94184, NM(2648), SITE(147286))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t232371, NM(795), SITE(147287), t232372, uint32_t(7)); }); });
} }
{ double i_94201 = 0.0;
for (; (i_94201 < 5.0); (i_94201 = (i_94201 + 1.0))) {
(void)({ const Value t232375 = L3_94183; ({ const Value t232376[] = {((i_94201 < 3.0) ? get(G.BIT_3475, NM(3156), SITE(147288)) : get(G.BIT_3475, NM(266), SITE(147289))), ({ Value t232377 = get(m3_94184, NM(7), SITE(147290)); add(t232377, Value(at14_94193)); }), Value(0.3), Value(({ Value t232379 = get(m3_94184, NM(2648), SITE(147291)); (num(t232379) * (0.4 + (0.5 * num(({ const Value t232378[] = {Value(i_94201)}; call(G.rand_4288, undefined, t232378, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t232380[] = {Value((i_94201 + 3.0))}; call(G.rand_4288, undefined, t232380, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t232381[] = {Value(i_94201)}; call(G.rand_4288, undefined, t232381, uint32_t(1)); }))))), Value(0.04)}; invoke(t232375, NM(3159), SITE(147292), t232376, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t232382 = at14_94193; set(self, NM(188), Value(t232382), SITE(147293)); t232382; });
(void)({ const Value t232383 = m3_94184; const Value t232385 = get(t232383, NM(1731), SITE(147294)); const Value t232386 = add(t232385, Value((num(get(m3_94184, NM(3493), SITE(147295))) * num(h4_94182)))); set(t232383, NM(1731), t232386, SITE(147296)); t232386; });
(void)({ const Value t232387 = m3_94184; const Value t232389 = get(t232387, NM(3493), SITE(147297)); const double t232390 = (num(t232389) * (1.0 - (0.6 * num(h4_94182)))); set(t232387, NM(3493), Value(t232390), SITE(147298)); t232390; });
(void)({ const double t232393 = Jmax(0.0, ({ Value t232392 = get(m3_94184, NM(2648), SITE(147299)); (num(t232392) - (({ double t232391 = (truthy(get(self, NM(764), SITE(147300))) ? 0.42 : 0.05); (t232391 * G.G14_4287); }) * num(h4_94182))); })); set(m3_94184, NM(2648), Value(t232393), SITE(147301)); t232393; });
(void)({ const Value t232394 = m3_94184; const Value t232396 = get(t232394, NM(7), SITE(147302)); const Value t232397 = add(t232396, Value((num(get(m3_94184, NM(2648), SITE(147303))) * num(h4_94182)))); set(t232394, NM(7), t232397, SITE(147304)); t232397; });
return undefined;
}
// function 140655
Value w16100(const Call& c) { (void)c;   const Value k_94342 = c.fn->held_()[0];  Value n3_94343 = c[0]; 
return Value((num(n3_94343) * num(k_94342)));
}
// function 140813
Value w16113(const Call& c) { Globals& G = *now_; (void)c;     Value v_94489 = c[0]; 
return ({ const Value t232923[] = {Value(Jround(num(v_94489))), Value(0.0), Value(255.0)}; call(G.clamp19_4282, undefined, t232923, uint32_t(3)); });
}
// remove 141996
Value w16236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_94960 = c[0]; 
if (less(lengthOf(get(G.D7_4338, NM(74), SITE(149354)), SITE(149355)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t234498(({ const Value t234499[] = {id_94960}; call(G.keys3_4336, undefined, t234499, uint32_t(1)); })); t234498.next();) { Value k_94961 = t234498.now();
(void)({ const Value t234500 = global(NM(3538), SITE(149356)); ({ const Value t234501[] = {k_94961}; invoke(t234500, NM(3544), SITE(149357), t234501, uint32_t(1)); }); });
}
(void)({ Value t234505 = G.D7_4338; ({ const Value t234504 = ({ const Value t234502 = get(G.D7_4338, NM(74), SITE(149358)); ({ const Value t234503[] = {Value(function(w16237, "", 1, {id_94960}, 2))}; invoke(t234502, NM(52), SITE(149359), t234503, uint32_t(1)); }); }); set(t234505, NM(74), t234504, SITE(149360)); t234504; }); });
if (equal(get(G.D7_4338, NM(939), SITE(149361)), id_94960)) {
(void)({ Value t234507 = G.D7_4338; ({ const Value t234506 = get(element(get(G.D7_4338, NM(74), SITE(149362)), 0.0), NM(49), SITE(149363)); set(t234507, NM(939), t234506, SITE(149364)); t234506; }); });
}
return ({ const Value t234508 = self; invoke(t234508, NM(31), SITE(149365), nullptr, uint32_t(0)); });
}
// function 143728
Value w16426(const Call& c) { (void)c;     Value e_95507 = c[0]; 
return Value(({ double t236693 = ({ double t236692 = ({ Value t236689 = ({ const Value t236685 = e_95507; ({ const Value t236686[] = {TX(1854), TX(1799), TX(14001)}; invoke(t236685, NM(53), SITE(151505), t236686, uint32_t(3)); }); }); (num(t236689) * ({ double t236688 = ({ double t236687 = (num(get(e_95507, NM(3663), SITE(151506))) * 1.6); (t236687 + (num(get(e_95507, NM(3664), SITE(151507))) * 1.8)); }); (t236688 + (0.12 * num(get(e_95507, NM(263), SITE(151508))))); })); }); (t236692 * num(({ const Value t236690 = e_95507; ({ const Value t236691[] = {Value(50.0), Value(195.0)}; invoke(t236690, NM(395), SITE(151509), t236691, uint32_t(2)); }); }))); }); (t236693 * double(less(get(e_95507, NM(182), SITE(151510)), Value(1800.0), 0))); }));
}
// function 143759
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value e_95537 = c[0]; 
return Value((({ double t236959 = ({ double t236956 = ({ Value t236954 = ({ const Value t236951 = e_95537; ({ const Value t236952[] = {TX(14008), TX(191)}; invoke(t236951, NM(53), SITE(151639), t236952, uint32_t(2)); }); }); (num(t236954) * (truthy(({ const Value t236953[] = {e_95537, TX(14009), TX(14010)}; call(G.at12_4391, undefined, t236953, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t236956 * num(({ Value t236955 = get(e_95537, NM(326), SITE(151640)); add(t236955, Value((0.3 * num(get(e_95537, NM(3664), SITE(151641)))))); }))); }); (t236959 * num(add(Value(0.35), ({ const Value t236957 = e_95537; ({ const Value t236958[] = {Value(20.0), Value(160.0)}; invoke(t236957, NM(395), SITE(151642), t236958, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143780
Value w16475(const Call& c) { Globals& G = *now_; (void)c;     Value e_95556 = c[0]; 
return Value(({ double t237102 = ({ double t237099 = ({ Value t237096 = ({ const Value t237094[] = {e_95556, TX(7713), TX(14019), TX(14016), TX(8428)}; call(G.at12_4391, undefined, t237094, uint32_t(5)); }); (num(t237096) * (truthy(({ const Value t237095 = get(e_95556, NM(1328), SITE(151710)); truthy(t237095) ? t237095 : Value(less(get(e_95556, NM(103), SITE(151711)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t237099 * num(({ Value t237098 = ({ Value t237097 = get(e_95556, NM(326), SITE(151712)); add(t237097, get(e_95556, NM(3664), SITE(151713))); }); add(t237098, Value((0.5 * num(get(e_95556, NM(263), SITE(151714)))))); }))); }); (t237102 * num(({ const Value t237100 = e_95556; ({ const Value t237101[] = {Value(95.0), Value(255.0)}; invoke(t237100, NM(395), SITE(151715), t237101, uint32_t(2)); }); }))); }));
}
// function 143794
Value w16489(const Call& c) { Globals& G = *now_; (void)c;     Value e_95570 = c[0]; 
return Value((({ Value t237194 = ({ Value t237191 = ({ const Value t237188 = e_95570; ({ const Value t237189[] = {TX(14018)}; invoke(t237188, NM(53), SITE(151752), t237189, uint32_t(1)); }); }); add(t237191, ({ const Value t237190[] = {e_95570, TX(14019)}; call(G.at12_4391, undefined, t237190, uint32_t(2)); })); }); (num(t237194) * num(({ Value t237193 = ({ Value t237192 = get(e_95570, NM(263), SITE(151753)); add(t237192, get(e_95570, NM(3664), SITE(151754))); }); add(t237193, Value((0.2 * num(get(e_95570, NM(326), SITE(151755)))))); }))); }) * 0.7));
}
// function 143812
Value w16506(const Call& c) { Globals& G = *now_; (void)c;     Value e_95587 = c[0]; 
return Value((({ Value t237293 = ({ const Value t237292[] = {e_95587, TX(7989), TX(175), TX(14024)}; call(G.at12_4391, undefined, t237292, uint32_t(4)); }); (num(t237293) * num(get(e_95587, NM(326), SITE(151798)))); }) * 0.4));
}
// function 143859
Value w16548(const Call& c) { Globals& G = *now_; (void)c;     Value e_95629 = c[0]; 
return Value((({ Value t237585 = (equal(get(e_95629, NM(78), SITE(151942)), TX(33)) ? ({ const Value t237577 = e_95629; ({ const Value t237578[] = {TX(199), TX(52)}; invoke(t237577, NM(53), SITE(151939), t237578, uint32_t(2)); }); }) : (equal(get(e_95629, NM(78), SITE(151941)), TX(2403)) ? ({ const Value t237582 = ({ const Value t237579 = e_95629; ({ const Value t237580[] = {TX(199)}; invoke(t237579, NM(53), SITE(151940), t237580, uint32_t(1)); }); }); truthy(t237582) ? t237582 : ({ const Value t237581[] = {e_95629, TX(14035)}; call(G.at12_4391, undefined, t237581, uint32_t(2)); }); }) : ({ const Value t237583[] = {e_95629, TX(14025), TX(14042), TX(2039)}; call(G.at12_4391, undefined, t237583, uint32_t(4)); }))); (num(t237585) * num(({ const Value t237584[] = {e_95629, Value(1.8), Value(4.0)}; call(G.airy_4396, undefined, t237584, uint32_t(3)); }))); }) * 0.8));
}
// function 144066
Value w16693(const Call& c) { (void)c;     Value e_95782 = c[0]; 
return Value((({ Value t238496 = ({ Value t238493 = get(e_95782, NM(326), SITE(152373)); add(t238493, Value((0.4 * num(get(e_95782, NM(3664), SITE(152374)))))); }); (num(t238496) * num(add(Value(0.5), ({ const Value t238494 = e_95782; ({ const Value t238495[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t238494, NM(395), SITE(152375), t238495, uint32_t(3)); }); })))); }) * 0.9));
}
// function 145250
Value w16917(const Call& c) { (void)c;   const Value H6_96361 = c.fn->held_()[0];  Value a2_96378 = c[0]; Value b_96379 = c[1]; 
return Value(({ Value t241061 = element(element(H6_96361, b_96379), 1.0); (num(t241061) - num(element(element(H6_96361, a2_96378), 1.0))); }));
}
// function 145353
Value w16932(const Call& c) { (void)c;   const Value p_96418 = c.fn->held_()[0];  Value v2_96423 = c[0]; 
return ({ const bool t241207 = !equal(get(get(v2_96423, NM(221), SITE(154684)), NM(2093), SITE(154685)), TX(204)); !t241207 ? Value(t241207) : ({ const Value t241206 = f16931(p_96418); truthy(t241206) ? t241206 : Value(!truthy(f16931(get(v2_96423, NM(221), SITE(154686))))); }); });
}
// constructor 145985
Value w16987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96700 = c[0]; Value t242118 = c[1]; if (t242118.undef()) t242118 = Value(function(w16988, "clock6", 0, {}, 2)); Value clock6_96701 = t242118; 
(void)({ const Value t242119 = host4_96700; set(self, NM(182), t242119, SITE(155572)); t242119; });
(void)({ const Value t242120 = clock6_96701; set(self, NM(1999), t242120, SITE(155573)); t242120; });
(void)({ const double t242121 = 1.0; set(self, NM(422), Value(t242121), SITE(155574)); t242121; });
(void)({ const double t242122 = 1.0; set(self, NM(2329), Value(t242122), SITE(155575)); t242122; });
(void)({ const double t242123 = 0.0; set(self, NM(726), Value(t242123), SITE(155576)); t242123; });
(void)({ const Value t242124 = null; set(self, NM(74), t242124, SITE(155577)); t242124; });
(void)({ const Value t242125 = null; set(self, NM(939), t242125, SITE(155578)); t242125; });
(void)({ const double t242126 = (chance() * 3000.0); set(self, NM(106), Value(t242126), SITE(155579)); t242126; });
(void)({ const double t242127 = 0.0; set(self, NM(1559), Value(t242127), SITE(155580)); t242127; });
return self;
}
// function 146476
Value w17092(const Call& c) { (void)c;     Value c2_96994 = c[0]; 
return get(c2_96994, NM(37), SITE(156297));
}
// function 146482
Value w17094(const Call& c) { (void)c;     Value a2_96996 = c[0]; Value c2_96997 = c[1]; 
return add(a2_96996, (equal(Value(kindOf(c2_96997)), TX(1754)) ? c2_96997 : get(c2_96997, NM(58), SITE(156299))));
}
// hush 146540
Value w17114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t243149 = get(self, NM(182), SITE(156402)); ({ const Value t243150[] = {TX(2969)}; invoke(t243149, NM(2318), SITE(156403), t243150, uint32_t(1)); }); });
(void)({ const double t243151 = 0.0; set(self, NM(935), Value(t243151), SITE(156404)); t243151; });
(void)({ const Value t243152 = self; invoke(t243152, NM(1816), SITE(156405), nullptr, uint32_t(0)); });
return undefined;
}
// desk 147611
Value w17185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97479 = c[0]; Value t_97480 = c[1]; 
const Value t244468 = get(self, NM(167), SITE(157506)); needObject(t244468); Value k_97481 = get(t244468, NM(135), SITE(157507)); Value X_97482 = get(t244468, NM(83), SITE(157508)); Value g_97483 = get(get(self, NM(167), SITE(157509)), NM(8), SITE(157510)); Value A3_97484 = ({ Value t244469 = G.ART_1315; element(t244469, get(self, NM(110), SITE(157511))); }); bool plane2_97485 = equal(get(get(self, NM(1989), SITE(157512)), NM(56), SITE(157513)), TX(8796)); Value l_97486 = ({ Value t244471 = ({ const Value t244470[] = {get(A3_97484, NM(532), SITE(157514))}; call(X_97482, undefined, t244470, uint32_t(1)); }); add(t244471, Value(((plane2_97485 ? 0.7 : 1.62) * num(k_97481)))); }); double B12_97487 = (num(g_97483) - (0.07 * num(k_97481)));
(void)({ Value t244472 = add(l_97486, Value((0.3 * num(k_97481)))); double t244473 = (0.48 * num(k_97481)); double t244474 = Jmax(2.0, (0.07 * num(k_97481))); f1760(x_97479, t244472, Value(B12_97487), Value(t244473), Value(t244474), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t244475 = add(l_97486, Value((0.06 * num(k_97481)))); double t244476 = (B12_97487 - (0.84 * num(k_97481))); double t244477 = (0.5 * num(k_97481)); f17186(t244475, t244476, t244477, (0.84 * num(k_97481)), TX(22), MISSING, x_97479); });
(void)({ Value t244478 = add(l_97486, Value((0.11 * num(k_97481)))); double t244479 = (B12_97487 - (0.66 * num(k_97481))); double t244480 = (0.4 * num(k_97481)); f17186(t244478, t244479, t244480, (0.52 * num(k_97481)), TX(14191), 0.5, x_97479); });
(void)({ double t244481 = (B12_97487 - (0.9 * num(k_97481))); double t244482 = (0.64 * num(k_97481)); f17186(l_97486, t244481, t244482, (0.07 * num(k_97481)), TX(2629), MISSING, x_97479); });
(void)({ Value t244483 = add(l_97486, Value((0.27 * num(k_97481)))); double t244484 = (B12_97487 - (1.02 * num(k_97481))); double t244485 = (0.05 * num(k_97481)); double t244486 = (0.12 * num(k_97481)); f17186(t244483, t244484, t244485, t244486, G.DARK11_4473, 0.0, x_97479); });
(void)({ Value t244487 = add(l_97486, Value((0.06 * num(k_97481)))); double t244488 = (B12_97487 - (1.4 * num(k_97481))); double t244489 = (0.5 * num(k_97481)); f17186(t244487, t244488, t244489, (0.38 * num(k_97481)), TX(14192), 1.1, x_97479); });
(void)({ const Value t244490 = x_97479; invoke(t244490, NM(31), SITE(157515), nullptr, uint32_t(0)); });
(void)({ const Value t244491 = x_97479; invoke(t244491, NM(159), SITE(157516), nullptr, uint32_t(0)); });
(void)({ const Value t244492 = x_97479; ({ const Value t244493[] = {add(l_97486, Value((0.09 * num(k_97481)))), Value((B12_97487 - (1.37 * num(k_97481)))), Value((0.44 * num(k_97481))), Value((0.32 * num(k_97481)))}; invoke(t244492, NM(214), SITE(157517), t244493, uint32_t(4)); }); });
(void)({ const Value t244494 = x_97479; invoke(t244494, NM(290), SITE(157518), nullptr, uint32_t(0)); });
Value n3_97489 = ({ const Value t244495[] = {Value(({ Value t244498 = ({ const Value t244496 = get(t_97480, NM(0), SITE(157519)); truthy(t244496) ? t244496 : Value(0.0); }); (num(t244498) / num(({ const Value t244497 = get(t_97480, NM(1845), SITE(157520)); truthy(t244497) ? t244497 : Value(6000.0); }))); }))}; call(G.clamp22_4466, undefined, t244495, uint32_t(1)); });
(void)({ const Value t244499 = get(G.C_30, NM(1509), SITE(157521)); set(x_97479, NM(158), t244499, SITE(157522)); t244499; });
(void)({ const double t244500 = Jmax(1.0, (0.025 * num(k_97481))); set(x_97479, NM(162), Value(t244500), SITE(157523)); t244500; });
(void)({ const Value t244501 = x_97479; invoke(t244501, NM(159), SITE(157524), nullptr, uint32_t(0)); });
(void)({ const Value t244502 = x_97479; ({ const Value t244503[] = {add(l_97486, Value((0.1 * num(k_97481)))), Value((B12_97487 - (1.09 * num(k_97481))))}; invoke(t244502, NM(166), SITE(157525), t244503, uint32_t(2)); }); });
(void)({ const Value t244504 = x_97479; ({ const Value t244505[] = {add(l_97486, Value(((0.1 + (0.24 * num(n3_97489))) * num(k_97481)))), Value((B12_97487 - ((1.12 + (0.1 * num(n3_97489))) * num(k_97481)))), add(l_97486, Value(((0.1 + (0.42 * num(n3_97489))) * num(k_97481)))), Value((B12_97487 - ((1.09 + (0.24 * num(n3_97489))) * num(k_97481))))}; invoke(t244504, NM(212), SITE(157526), t244505, uint32_t(4)); }); });
(void)({ const Value t244506 = x_97479; invoke(t244506, NM(163), SITE(157527), nullptr, uint32_t(0)); });
(void)({ const Value t244507 = x_97479; invoke(t244507, NM(38), SITE(157528), nullptr, uint32_t(0)); });
(void)({ const Value t244508 = TX(3928); set(x_97479, NM(25), t244508, SITE(157529)); t244508; });
(void)({ const Value t244509 = x_97479; ({ const Value t244510[] = {add(l_97486, Value((0.5 * num(k_97481)))), Value((B12_97487 - (0.955 * num(k_97481)))), Value((0.1 * num(k_97481))), Value((0.055 * num(k_97481)))}; invoke(t244509, NM(44), SITE(157530), t244510, uint32_t(4)); }); });
(void)({ const Value t244511 = TX(14193); set(x_97479, NM(25), t244511, SITE(157531)); t244511; });
(void)({ const Value t244512 = x_97479; invoke(t244512, NM(159), SITE(157532), nullptr, uint32_t(0)); });
(void)({ const Value t244513 = x_97479; ({ const Value t244514[] = {add(l_97486, Value((0.55 * num(k_97481)))), Value((B12_97487 - (0.955 * num(k_97481)))), Value((0.042 * num(k_97481))), Value(M_PI), Value(G.TAU65_4467)}; invoke(t244513, NM(175), SITE(157533), t244514, uint32_t(5)); }); });
(void)({ const Value t244515 = x_97479; invoke(t244515, NM(161), SITE(157534), nullptr, uint32_t(0)); });
(void)({ const Value t244516 = (less(get(t_97480, NM(2322), SITE(157535)), Value(0.0), 1) ? TX(7129) : TX(14194)); set(x_97479, NM(25), t244516, SITE(157536)); t244516; });
(void)({ const Value t244517 = x_97479; invoke(t244517, NM(159), SITE(157537), nullptr, uint32_t(0)); });
(void)({ const Value t244518 = x_97479; ({ const Value t244519[] = {add(l_97486, Value((0.17 * num(k_97481)))), Value((B12_97487 - (0.75 * num(k_97481)))), Value(Jmax(1.0, (0.025 * num(k_97481)))), Value(0.0), Value(G.TAU65_4467)}; invoke(t244518, NM(175), SITE(157538), t244519, uint32_t(5)); }); });
(void)({ const Value t244520 = x_97479; invoke(t244520, NM(161), SITE(157539), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1659), SITE(157540)), NM(2469), SITE(157541)))) {
(void)({ const Value t244521 = self; ({ const Value t244522[] = {x_97479}; invoke(t244521, NM(1979), SITE(157542), t244522, uint32_t(1)); }); });
}
return undefined;
}
// function 148730
Value w17328(const Call& c) { (void)c;     Value p_98271 = c[0]; Value q2_98272 = c[1]; 
return Value(({ Value t246478 = get(p_98271, NM(77), SITE(159301)); (num(t246478) - num(get(q2_98272, NM(77), SITE(159302)))); }));
}
// deep3 148896
Value w17337(const Call& c) { (void)c;     Value q2_98326 = c[0]; 
return Value((less(q2_98326, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_98326)) / 16.0)))) : (0.35 * std::exp((num(q2_98326) / 9.0)))));
}
// draw4 150117
Value f17452(Value P14_98826, Value X_98827, Value Y_98828, Value x_98703, Value soft9_98726) { 
(void)({ const Value t248508 = x_98703; invoke(t248508, NM(31), SITE(161736), nullptr, uint32_t(0)); });
(void)({ const Value t248509 = soft9_98726; set(x_98703, NM(158), t248509, SITE(161737)); t248509; });
(void)({ const double t248510 = 1.2; set(x_98703, NM(162), Value(t248510), SITE(161738)); t248510; });
(void)({ const Value t248511 = TX(82); set(x_98703, NM(156), t248511, SITE(161739)); t248511; });
(void)({ const Value t248512 = x_98703; invoke(t248512, NM(159), SITE(161740), nullptr, uint32_t(0)); });
(void)({ const Value t248513 = P14_98826; ({ const Value t248514[] = {Value(function(w17453, "", 2, {x_98703, X_98827, Y_98828}, 2))}; invoke(t248513, NM(21), SITE(161741), t248514, uint32_t(1)); }); });
(void)({ const Value t248515 = x_98703; invoke(t248515, NM(163), SITE(161742), nullptr, uint32_t(0)); });
(void)({ const Value t248516 = x_98703; invoke(t248516, NM(38), SITE(161743), nullptr, uint32_t(0)); });
return undefined;
}
// function 150230
Value w17472(const Call& c) { (void)c;   const Value L3_98880 = c.fn->held_()[0]; Box* k_98892 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_98893 = c[0]; Value i2_98894 = c[1]; 
if (({ Value t248624 = element(q2_98893, 2.0); less(t248624, element(element(L3_98880, k_98892->v), 2.0), 1); })) {
(void)(k_98892->v = i2_98894);
}
return undefined;
}
// function 150235
Value w17473(const Call& c) { (void)c;   const Value x_98703 = c.fn->held_()[0];  Value s2_98895 = c[0]; Value q2_98896 = c[1]; 
return add(s2_98895, f17469(q2_98896, x_98703));
}
// function 150237
Value w17474(const Call& c) { (void)c;   const Value soft9_98726 = c.fn->held_()[0]; const Value x_98703 = c.fn->held_()[1]; const double n3_98886 = num(c.fn->held_()[2]); const Value range3_98754 = c.fn->held_()[3]; const double e_98728 = num(c.fn->held_()[4]); const double y2_98879 = num(c.fn->held_()[5]); Box* X_98888 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_98742 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_98743 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_98745 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L3_98880 = c.fn->held_()[10]; const double gap3_98887 = num(c.fn->held_()[11]);  const Value t248625 = listOf(c[0]); Value s2_98897 = element(t248625, 0.0); Value c2_98898 = element(t248625, 3.0); Value sign4_98899 = element(t248625, 4.0); Value k_98900 = c[1]; 
(void)({ const Value t248627 = ({ const Value t248626 = c2_98898; truthy(t248626) ? t248626 : soft9_98726; }); set(x_98703, NM(25), t248627, SITE(161817)); t248627; });
if (truthy(({ const bool t248629 = equal(k_98900, Value(n3_98886)); !t248629 ? Value(t248629) : ({ const double t248628 = n3_98886; truthy(t248628) ? Value(t248628) : Value(equal(s2_98897, range3_98754)); }); }))) {
{
(void)({ const Value t248630 = TX(9); set(x_98703, NM(28), t248630, SITE(161818)); t248630; });
(void)({ const Value t248631 = x_98703; ({ const Value t248632[] = {s2_98897, Value(e_98728), Value(y2_98879)}; invoke(t248631, NM(29), SITE(161819), t248632, uint32_t(3)); }); });
(void)({ const Value t248633 = TX(12); set(x_98703, NM(28), t248633, SITE(161820)); t248633; });
}
} else {
{
if (truthy(({ const Value t248634 = sign4_98899; !truthy(t248634) ? t248634 : s2_98897; }))) {
(void)({ const Value t248635[] = {X_98888->v, Value(y2_98879)}; call(sign4_98899, undefined, t248635, uint32_t(2)); });
}
if (truthy(({ const Value t248636 = pour_98742->v; !truthy(t248636) ? t248636 : Value(equal(s2_98897, fuel2_98743->v)); }))) {
{
(void)({ const Value t248637[] = {X_98888->v, Value(y2_98879)}; call(level2_98745->v, undefined, t248637, uint32_t(2)); });
(void)({ const Value t248638 = TX(14305); set(x_98703, NM(25), t248638, SITE(161821)); t248638; });
}
}
(void)({ const Value t248639 = x_98703; ({ const Value t248640[] = {s2_98897, ({ Value t248641 = X_98888->v; add(t248641, Value((truthy(sign4_98899) ? 16.0 : 0.0))); }), Value(y2_98879)}; invoke(t248639, NM(29), SITE(161822), t248640, uint32_t(3)); }); });
}
}
(void)(X_98888->v = ({ Value t248642 = X_98888->v; add(t248642, add(f17469(element(L3_98880, k_98900), x_98703), Value(gap3_98887))); }));
return undefined;
}
// function 150569
Value w17496(const Call& c) { (void)c;     Value a2_98981 = c[0]; 
return listed({element(a2_98981, 0.0), element(a2_98981, 2.0)});
}
// name 150611
Value w17506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_98993 = c[0]; 
if (!truthy(code_98993)) {
return TX(2);
}
if (truthy(({ const Value t248958 = code_98993; ({ const Value t248959[] = {TX(1)}; invoke(t248958, NM(277), SITE(162071), t248959, uint32_t(1)); }); }))) {
return ({ const Value t248963 = ({ const Value t248961 = ({ const Value t248960[] = {code_98993}; call(G.codes_4551, undefined, t248960, uint32_t(1)); }); ({ const Value t248962[] = {Value(function(w17507, "", 1, {self}, 2))}; invoke(t248961, NM(16), SITE(162072), t248962, uint32_t(1)); }); }); ({ const Value t248964[] = {TX(14342)}; invoke(t248963, NM(17), SITE(162073), t248964, uint32_t(1)); }); });
}
if (equal(element(code_98993, 0.0), TX(572))) {
return ({ const Value t248971 = ({ Value t248968 = ({ const Value t248965 = self; invoke(t248965, NM(3848), SITE(162074), nullptr, uint32_t(0)); }); element(t248968, num(({ const Value t248966 = code_98993; ({ const Value t248967[] = {Value(1.0)}; invoke(t248966, NM(211), SITE(162075), t248967, uint32_t(1)); }); }))); }); truthy(t248971) ? t248971 : glue({TX(14343), Value((num(({ const Value t248969 = code_98993; ({ const Value t248970[] = {Value(1.0)}; invoke(t248969, NM(211), SITE(162076), t248970, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_98994 = num(element(code_98993, 1.0)); Value d_98995 = element(code_98993, 2.0);
return (truthy(element(listed({TX(14348), TX(14348), TX(14349), TX(14349)}), n3_98994)) ? glue({((n3_98994 < 2.0) ? TX(14344) : TX(14345)), TX(14346), (truthy(Jmod(n3_98994, 2.0)) ? (equal(d_98995, TX(1372)) ? TX(790) : TX(2724)) : (equal(d_98995, TX(1372)) ? TX(12) : TX(9)))}) : glue({TX(14347), Value((n3_98994 + 1.0)), d_98995}));
}
// lines 151960
Value w17685(const Call& c) { (void)c;      
return listed({listed({TX(2453), TX(14418), TX(162)}), listed({TX(2), TX(14855)}), listed({TX(2453), TX(14856), TX(6407)})});
}
// log 151971
Value w17689(const Call& c) { (void)c;     Value x_99240 = c[0]; Value k_99241 = c[1]; 
return (equal(k_99241, TX(2957)) ? TX(14862) : TX(14863));
}
// none 152339
Value w17793(const Call& c) { (void)c;      
return TX(15306);
}
// ride4 152778
Value w17863(const Call& c) { Globals& G = *now_; (void)c;     Value i_99449 = c[0]; 
return ({ const Value t249631 = ({ Value t249630 = made(SHAPE(774), {TX(1226), TX(1285)}); element(t249630, ({ const Value t249629[] = {i_99449}; call(G.kindOf6_4628, undefined, t249629, uint32_t(1)); })); }); truthy(t249631) ? t249631 : TX(2525); });
}
// function 152926
Value w17888(const Call& c) { (void)c;     Value x_99489 = c[0]; 
return element(x_99489, 1.0);
}
// function 152963
Value w17894(const Call& c) { (void)c;   const Value f3_99497 = c.fn->held_()[0];  Value x_99498 = c[0]; 
return Value(equal(get(x_99498, NM(181), SITE(162884)), f3_99497));
}
// coatFor 152981
Value w17901(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_99514 = c[0]; Value i_99515 = c[1]; Value id_99516 = c[2]; 
Value q2_99517 = ({ const Value t249736[] = {seed2_99514, id_99516, Value(1.0)}; call(G.die_4692, undefined, t249736, uint32_t(3)); }); Value r_99518 = ({ const Value t249737[] = {seed2_99514, id_99516, Value(2.0)}; call(G.die_4692, undefined, t249737, uint32_t(3)); }); Value l_99519 = ({ const Value t249741 = ({ Value t249739; t249739 = ({ const Value t249740 = element(G.PAINTS_1257, i_99515); if (t249740.none()) goto L249738; lengthOf(t249740, SITE(162901)); }); L249738: t249739; }); truthy(t249741) ? t249741 : Value(1.0); });
return (less(q2_99517, Value(0.86), 0) ? Value(std::floor(({ double t249742 = (((num(r_99518) * num(r_99518)) * 0.55) * num(l_99519)); (t249742 + ((num(r_99518) * 0.45) * num(l_99519))); }))) : (less(q2_99517, Value(0.97), 0) ? get(({ Value t249743 = G.PLAIN3_1262; element(t249743, std::floor((num(r_99518) * num(lengthOf(G.PLAIN3_1262, SITE(162902)))))); }), NM(128), SITE(162903)) : (less(r_99518, Value(0.7), 0) ? TX(2758) : TX(15347))));
}
// mid5 153033
Value f17921(Value l2_99561) { 
return ({ Value t249841 = ({ const Value t249839 = ({ Arr* t249838 = array(1); spread(t249838, l2_99561); Value{t249838}; }); ({ const Value t249840[] = {Value(function(w17922, "", 2, {}, 2))}; invoke(t249839, NM(67), SITE(162976), t249840, uint32_t(1)); }); }); element(t249841, std::floor(((num(lengthOf(l2_99561, SITE(162977))) - 1.0) / 2.0))); });
}
// fuelPrice 153208
Value w17973(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99654 = c[0]; Value land_99655 = c[1]; 
Value d_99656 = ({ Value t250019 = ({ const Value t250013[] = {s2_99654}; call(G.stamp2_4718, undefined, t250013, uint32_t(1)); }); add(t250019, Value((num(({ const Value t250016 = ({ const Value t250014 = global(NM(50), SITE(163095)); ({ const Value t250015[] = {G.LAND_4749}; invoke(t250014, NM(442), SITE(163096), t250015, uint32_t(1)); }); }); ({ const Value t250017[] = {({ const Value t250018[] = {land_99655}; call(G.landOf3_4751, undefined, t250018, uint32_t(1)); })}; invoke(t250016, NM(357), SITE(163097), t250017, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t250020[] = {Value(({ Value t250024 = get(({ Value t250022 = G.LAND_4749; element(t250022, ({ const Value t250021[] = {land_99655}; call(G.landOf3_4751, undefined, t250021, uint32_t(1)); })); }), NM(441), SITE(163098)); (num(t250024) * ({ double t250023 = (1.0 + (0.05 * std::sin((num(d_99656) * 0.9)))); (t250023 + (0.03 * std::sin((num(d_99656) * 2.7)))); })); }))}; call(G.r2_4601, undefined, t250020, uint32_t(1)); });
}
// function 153427
Value w17990(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99677 = c[0]; 
return ({ const bool t250067 = equal(get(q2_99677, NM(135), SITE(163128)), TX(1226)); t250067 ? Value(t250067) : ({ const Value t250065 = G.TWOSEATS_4767; ({ const Value t250066[] = {get(q2_99677, NM(110), SITE(163129))}; invoke(t250065, NM(277), SITE(163130), t250066, uint32_t(1)); }); }); });
}
// win 153532
Value w18008(const Call& c) { (void)c;      
return made(SHAPE(2468), {TX(1403), Value(1.0), TX(15377)});
}
// title 153598
Value w18024(const Call& c) { (void)c;      
return TX(15385);
}
// function 153773
Value w18114(const Call& c) { (void)c;   const Value id_99804 = c.fn->held_()[0];  Value x_99810 = c[0]; 
return Value(({ Value t250327 = get(x_99810, NM(49), SITE(163345)); equal(t250327, Value(num(id_99804))); }));
}
// finalPrice 154533
Value w18202(const Call& c) { Globals& G = *now_; (void)c;     Value i_100070 = c[0]; Value t251439 = c[1]; if (t251439.undef()) t251439 = TX(2880); Value who4_100071 = t251439; 
return ({ const Value t251440[] = {({ Value t251447 = ({ const Value t251441[] = {Value((num(({ Value t251443; t251443 = ({ const Value t251444 = element(G.CARS4_4615, i_100070); if (t251444.none()) goto L251442; get(t251444, NM(82), SITE(164189)); }); L251442: t251443; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp29_4600, undefined, t251441, uint32_t(3)); }); add(t251447, Value((equal(who4_100071, TX(2880)) ? 0.0 : ({ double t251446 = (truthy(({ const Value t251445[] = {i_100070}; call(G.bikey_4629, undefined, t251445, uint32_t(1)); })) ? 1.0 : 3.0); (t251446 * num(get(element(G.HANDS_4649, who4_100071), NM(1590), SITE(164190)))); })))); })}; call(G.round52_4605, undefined, t251440, uint32_t(1)); });
}
// gapText 155204
Value w18242(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100153 = c[0]; Value t_100154 = c[1]; Value e_100155 = c[2]; 
double v_100156 = (truthy(get(t_100154, NM(1862), SITE(164325))) ? (num(get(t_100154, NM(1862), SITE(164321))) / 3.6) : (truthy(get(t_100154, NM(2052), SITE(164324))) ? ({ double t251597 = (1.45 * num(({ Value t251596 = G.DISTM_4835; element(t251596, get(e_100155, NM(1337), SITE(164322))); }))); (t251597 / num(get(t_100154, NM(2052), SITE(164323)))); }) : 40.0)); double cm_100157 = Jround(((num(m3_100153) * v_100156) * 100.0));
return ((cm_100157 < 6.0) ? TX(15669) : ((cm_100157 < 100.0) ? glue({Value(cm_100157), TX(15670)}) : ({ const Value t251598[] = {get(e_100155, NM(110), SITE(164326)), TX(15671), TX(15672)}; call(G.by2_4632, undefined, t251598, uint32_t(3)); })));
}
// function 155693
Value w18291(const Call& c) { (void)c;     Value m3_100255 = c[0]; 
return ({ const Value t251896 = get(m3_100255, NM(2096), SITE(164661)); !t251896.none() ? t251896 : Value(0.0); });
}
// function 155696
Value w18296(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100234 = c.fn->held_()[0];  Value c2_100260 = c[0]; 
return ({ const bool t251908 = less(get(c2_100260, NM(1501), SITE(164678)), Value(800.0), 0); !t251908 ? Value(t251908) : ({ const Value t251907[] = {s2_100234, c2_100260}; call(G.ready6_4716, undefined, t251907, uint32_t(2)); }); });
}
// planks 156285
Value w18497(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6842;
}
// lampOf2 156798
Value w18507(const Call& c) { Globals& G = *now_; (void)c;     Value t_100706 = c[0]; Value s2_100707 = c[1]; 
return listed({({ const Value t253695 = get(s2_100707, NM(3912), SITE(166645)); !t253695.none() ? t253695 : ({ const Value t253694[] = {t_100706}; call(G.dying_4898, undefined, t253694, uint32_t(1)); }); }), ({ const Value t253696 = get(s2_100707, NM(3913), SITE(166646)); !t253696.none() ? t253696 : Value(1.0); })});
}
// function 156805
Value w18512(const Call& c) { (void)c;     Value c2_100712 = c[0]; 
return ({ const Value t253708 = c2_100712; ({ const Value t253709[] = {TX(3786), Value(function(w18513, "", 1, {c2_100712}, 2))}; invoke(t253708, NM(2212), SITE(166654), t253709, uint32_t(2)); }); });
}
// function 157046
Value w18562(const Call& c) { (void)c;   const Value B12_100849 = c.fn->held_()[0];  Value a2_100851 = c[0]; Value b_100852 = c[1]; Value i_100853 = c[2]; 
return (({ double t254118 = ({ double t254114 = ({ Value t254112 = element(b_100852, 2.0); (num(t254112) - num(element(b_100852, 0.0))); }); (t254114 * ({ Value t254113 = element(b_100852, 3.0); (num(t254113) - num(element(b_100852, 1.0))); })); }); (t254118 > ({ double t254117 = ({ Value t254115 = element(element(B12_100849, a2_100851), 2.0); (num(t254115) - num(element(element(B12_100849, a2_100851), 0.0))); }); (t254117 * ({ Value t254116 = element(element(B12_100849, a2_100851), 3.0); (num(t254116) - num(element(element(B12_100849, a2_100851), 1.0))); })); })); }) ? i_100853 : a2_100851);
}
// put 157203
Value w18575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100913 = c[0]; Value car3_100914 = c[1]; Value w_100915 = c[2]; Value h4_100916 = c[3]; 
if ((!equal(get(self, NM(110), SITE(167166)), i_100913) || !equal(get(self, NM(930), SITE(167167)), car3_100914))) {
(void)({ const Value t254246 = self; ({ const Value t254247[] = {i_100913, car3_100914}; invoke(t254246, NM(2315), SITE(167168), t254247, uint32_t(2)); }); });
}
(void)({ const Value t254248 = self; ({ const Value t254249[] = {w_100915, h4_100916}; invoke(t254248, NM(445), SITE(167169), t254249, uint32_t(2)); }); });
return self;
}
// function 158105
Value w18694(const Call& c) { (void)c;   const Value id_101133 = c.fn->held_()[0];  Value z_101138 = c[0]; 
return Value(equal(element(z_101138, 0.0), id_101133));
}
// function 160512
Value w19071(const Call& c) { (void)c;   const Value shop2_101931 = c.fn->held_()[0]; const bool truck3_101943 = truthy(c.fn->held_()[1]);  Value p2_101983 = c[0]; 
if (equal(get(get(shop2_101931, NM(554), SITE(169316)), NM(1929), SITE(169317)), TX(2585))) {
{
(void)({ const Value t257193 = p2_101983; ({ const Value t257194[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257193, NM(315), SITE(169318), t257194, uint32_t(3)); }); });
(void)({ const Value t257195 = p2_101983; ({ const Value t257196[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7019)}; invoke(t257195, NM(221), SITE(169319), t257196, uint32_t(2)); }); });
(void)({ const Value t257197 = p2_101983; ({ const Value t257198[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7019)}; invoke(t257197, NM(221), SITE(169320), t257198, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_101931, NM(554), SITE(169321)), NM(1929), SITE(169322)), TX(4394))) {
{
(void)({ const Value t257199 = p2_101983; ({ const Value t257200[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257199, NM(315), SITE(169323), t257200, uint32_t(3)); }); });
for (Walk t257201(listed({Value((-0.3)), Value(0.3)})); t257201.next();) { Value a2_101984 = t257201.now();
(void)({ const Value t257202 = p2_101983; ({ const Value t257203[] = {a2_101984, Value(0.0), Value(function(w19072, "", 1, {}, 2))}; invoke(t257202, NM(431), SITE(169324), t257203, uint32_t(3)); }); });
}
}
} else {
if (truck3_101943) {
{
(void)({ const Value t257204 = p2_101983; ({ const Value t257205[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7019)}; invoke(t257204, NM(126), SITE(169325), t257205, uint32_t(5)); }); });
for (Walk t257206(listed({Value((-0.7)), Value(0.55)})); t257206.next();) { Value a2_101986 = t257206.now();
(void)({ const Value t257207 = p2_101983; ({ const Value t257208[] = {a2_101986, Value((-0.02)), Value(0.16), Value(0.14), TX(16558)}; invoke(t257207, NM(126), SITE(169326), t257208, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t257209 = p2_101983; ({ const Value t257210[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257209, NM(315), SITE(169327), t257210, uint32_t(3)); }); });
for (Walk t257211(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t257211.next();) { Value a2_101987 = t257211.now();
(void)({ const Value t257212 = p2_101983; ({ const Value t257213[] = {a2_101987, Value(0.0), Value(0.1), Value(0.1), TX(7019)}; invoke(t257212, NM(126), SITE(169328), t257213, uint32_t(5)); }); });
}
(void)({ const Value t257214 = p2_101983; ({ const Value t257215[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16599)}; invoke(t257214, NM(126), SITE(169329), t257215, uint32_t(5)); }); });
(void)({ const Value t257216 = p2_101983; ({ const Value t257217[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16600)}; invoke(t257216, NM(126), SITE(169330), t257217, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 162347
Value w19234(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102435 = c[0]; 
return ({ const Value t258083[] = {p2_102435}; call(G.creeper_1511, undefined, t258083, uint32_t(1)); });
}
// function 162401
Value w19251(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102465 = c.fn->held_()[0]; const double x_102477 = num(c.fn->held_()[1]); const Value a2_102467 = c.fn->held_()[2]; const Value r_102466 = c.fn->held_()[3]; const Value c2_102463 = c.fn->held_()[4];  Value p2_102481 = c[0]; 
return ({ const Value t258190[] = {p2_102481, get(G16_102465, NM(110), SITE(169977)), get(G16_102465, NM(539), SITE(169978)), Value(((-(x_102477 - num(a2_102467))) / num(r_102466))), get(c2_102463, NM(1021), SITE(169979))}; call(G.wheel3_1504, undefined, t258190, uint32_t(5)); });
}
// function 162513
Value w19286(const Call& c) { (void)c;   const Value f3_102582 = c.fn->held_()[0];  Value p2_102585 = c[0]; 
return ({ const Value t258463 = p2_102585; ({ const Value t258464[] = {Value(0.0), Value(0.0), Value(function(w19287, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_102582)) * 5.0)))}; invoke(t258463, NM(431), SITE(170197), t258464, uint32_t(4)); }); });
}
// function 163145
Value w19392(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_102812 = c.fn->held_()[0];  Value k_102839 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t259193[] = {I2_102812, k_102839}; call(G.takes_5209, undefined, t259193, uint32_t(2)); }), SITE(170827))));
}
// play 163211
Value w19402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102878 = c[0]; Value t259288 = c[1]; if (t259288.undef()) t259288 = Value(0.0); Value dB_102879 = t259288; Value t259289 = c[2]; if (t259289.undef()) t259289 = Value(0.5); Value at14_102880 = t259289; Value t259290 = c[3]; if (t259290.undef()) t259290 = Value(function(w19403, "due2", 0, {}, 2)); Value due2_102881 = t259290; Value t259291 = c[4]; if (t259291.undef()) t259291 = null; Value end_102882 = t259291; Value t259292 = c[5]; if (t259292.undef()) t259292 = Value(object()); Value o_102883 = t259292; 
Value c2_102884 = get(self, NM(1992), SITE(170897));
if ((!truthy(c2_102884) || !truthy(get(self, NM(627), SITE(170898))))) {
return null;
}
Value mine5_102885 = ({ const Value t259293[] = {({ const Value t259294 = get(self, NM(3964), SITE(170899)); truthy(t259294) ? t259294 : Value(object()); }), k_102878}; call(G.takes_5209, undefined, t259293, uint32_t(2)); }); Value all6_102886 = ({ const Value t259297 = (truthy(lengthOf(mine5_102885, SITE(170902))) ? mine5_102885 : ({ const Value t259295[] = {({ const Value t259296 = get(get(self, NM(121), SITE(170900)), NM(3577), SITE(170901)); truthy(t259296) ? t259296 : Value(object()); }), k_102878}; call(G.takes_5209, undefined, t259295, uint32_t(2)); })); ({ const Value t259298[] = {Value(function(w19404, "", 1, {self}, 2))}; invoke(t259297, NM(52), SITE(170903), t259298, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_102886, SITE(170904)))) {
return null;
}
Value n3_102887 = element(all6_102886, double(i32(({ Value t259300 = ({ const Value t259299 = self; invoke(t259299, NM(1269), SITE(170905), nullptr, uint32_t(0)); }); (num(t259300) * num(lengthOf(all6_102886, SITE(170906)))); })) | i32(0.0)));
if ((less(lengthOf(all6_102886, SITE(170907)), Value(1.0), 1) && ({ Value t259301 = n3_102887; equal(t259301, element(get(self, NM(1271), SITE(170908)), k_102878)); }))) {
(void)(n3_102887 = element(all6_102886, ({ Value t259304 = add(({ const Value t259302 = all6_102886; ({ const Value t259303[] = {n3_102887}; invoke(t259302, NM(357), SITE(170909), t259303, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t259304), num(lengthOf(all6_102886, SITE(170910)))); })));
}
(void)({ Value t259306 = get(self, NM(1271), SITE(170911)); ({ const Value t259305 = n3_102887; put(t259306, k_102878, t259305); t259305; }); });
Value q2_102888 = ({ const Value t259307 = self; ({ const Value t259308[] = {n3_102887}; invoke(t259307, NM(3968), SITE(170912), t259308, uint32_t(1)); }); }); Value v_102889 = made(SHAPE(2654), {k_102878, n3_102887, q2_102888, due2_102881, end_102882, o_102883, ({ const Value t259309[] = {add(Value(({ Value t259311 = ({ const Value t259310 = element(G.LEVEL10_5204, k_102878); !t259310.none() ? t259310 : Value((-34.0)); }); (num(t259311) - num(get(q2_102888, NM(183), SITE(170913)))); })), dB_102879)}; call(G.db4_5199, undefined, t259309, uint32_t(1)); }), ({ const Value t259312[] = {Value(((num(at14_102880) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_5200, undefined, t259312, uint32_t(3)); }), ({ const Value t259313 = element(G.SOFT6_5208, k_102878); truthy(t259313) ? t259313 : Value(0.03); })});
(void)({ const Value t259314 = self; ({ const Value t259315[] = {c2_102884, v_102889}; invoke(t259314, NM(1188), SITE(170914), t259315, uint32_t(2)); }); });
(void)({ const Value t259316 = get(self, NM(1358), SITE(170915)); ({ const Value t259317[] = {v_102889}; invoke(t259316, NM(232), SITE(170916), t259317, uint32_t(1)); }); });
return v_102889;
}
// constructor 163397
Value w19420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_102939 = c[0]; Value t259519 = c[1]; if (t259519.undef()) t259519 = Value(object()); Value host4_102940 = t259519; 
(void)({ const Value t259521 = (truthy(el2_102939) ? ({ const Value t259520[] = {el2_102939}; construct(G.Surface_48, t259520, uint32_t(1)); }) : null); set(self, NM(77), t259521, SITE(171139)); t259521; });
(void)({ const Value t259522 = host4_102940; set(self, NM(2192), t259522, SITE(171140)); t259522; });
(void)({ const Value t259528 = ({ const Value t259527 = ({ Value t259524; t259524 = ({ const Value t259525 = host4_102940; const Value t259526 = get(t259525, NM(570), SITE(171141)); if (t259526.none()) goto L259523; call(t259526, t259525, nullptr, uint32_t(0)); }); L259523: t259524; }); truthy(t259527) ? t259527 : Value(object()); }); set(self, NM(2625), t259528, SITE(171142)); t259528; });
(void)({ const double t259529 = 0.0; set(self, NM(122), Value(t259529), SITE(171143)); t259529; });
(void)({ const Value t259530 = made(SHAPE(2656), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t259530, SITE(171144)); t259530; });
(void)({ const Value t259531 = null; set(self, NM(504), t259531, SITE(171145)); t259531; });
(void)({ const Value t259532 = construct(G.ShopCar_4907, nullptr, uint32_t(0)); set(self, NM(930), t259532, SITE(171146)); t259532; });
(void)({ const Value t259533 = construct(G.Hall_4914, nullptr, uint32_t(0)); set(self, NM(1584), t259533, SITE(171147)); t259533; });
(void)({ const Value t259534 = Value(object()); set(self, NM(1326), t259534, SITE(171148)); t259534; });
(void)({ const Value t259535 = null; set(self, NM(2039), t259535, SITE(171149)); t259535; });
(void)({ const Value t259536 = null; set(self, NM(419), t259536, SITE(171150)); t259536; });
(void)({ const double t259537 = 2.0; set(self, NM(2367), Value(t259537), SITE(171151)); t259537; });
(void)({ const Value t259538 = Value(object()); set(self, NM(3972), t259538, SITE(171152)); t259538; });
(void)({ const double t259539 = 0.0; set(self, NM(3589), Value(t259539), SITE(171153)); t259539; });
return self;
}
// function 163476
Value w19429(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_102963 = c[0]; 
return Value(({ Value t259671 = element(l_102963, 1.0); !equal(t259671, ({ const Value t259670[] = {get(self, NM(419), SITE(171312))}; call(G.HOST_5219, undefined, t259670, uint32_t(1)); })); }));
}
// hold 164039
Value w19531(const Call& c) { (void)c;   const Value snd_103268 = c.fn->held_()[0];  Value q2_103272 = restArgs(c, 0); 
return ({ const Value t260795 = snd_103268; ({ Arr* t260796 = array(1); spread(t260796, q2_103272); const Value t260796r = invoke(t260795, NM(499), SITE(172428), t260796->a, uint32_t(t260796->n)); keep(t260796); t260796r; }); });
}
// function 164109
Value w19553(const Call& c) { (void)c;   const Value id_103302 = c.fn->held_()[0];  Value q2_103313 = c[0]; 
return Value(({ Value t260950 = get(q2_103313, NM(49), SITE(172590)); equal(t260950, Value(num(id_103302))); }));
}
// frame 164164
Value w19567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103349 = c[0]; 
Value s2_103350 = get(self, NM(360), SITE(172690)); Value n3_103351 = ({ const Value t261067 = ({ Value t261064; t261064 = ({ const Value t261065 = get(self, NM(3526), SITE(172691)); const Value t261066 = get(t261065, NM(2367), SITE(172692)); if (t261066.none()) goto L261063; call(t261066, t261065, nullptr, uint32_t(0)); }); L261063: t261064; }); !t261067.none() ? t261067 : Value(2.0); });
if (truthy(({ const Value t261073 = ({ const bool t261068 = !truthy(get(get(self, NM(82), SITE(172693)), NM(1856), SITE(172694))); t261068 ? Value(t261068) : get(global(NM(5), SITE(172695)), NM(952), SITE(172696)); }); truthy(t261073) ? t261073 : ({ Value t261070; t261070 = ({ const Value t261071 = get(self, NM(3526), SITE(172697)); const Value t261072 = get(t261071, NM(2855), SITE(172698)); if (t261072.none()) goto L261069; call(t261072, t261071, nullptr, uint32_t(0)); }); L261069: t261070; }); }))) {
return undefined;
}
(void)({ const Value t261074 = get(self, NM(902), SITE(172699)); ({ const Value t261075[] = {get(s2_103350, NM(419), SITE(172700))}; invoke(t261074, NM(371), SITE(172701), t261075, uint32_t(1)); }); });
if (!equal(n3_103351, get(s2_103350, NM(2367), SITE(172702)))) {
{
(void)({ const Value t261076 = n3_103351; set(s2_103350, NM(2367), t261076, SITE(172703)); t261076; });
(void)({ const bool t261077 = true; set(self, NM(1273), Value(t261077), SITE(172704)); t261077; });
}
}
if (!truthy(n3_103351)) {
{
Value at14_103353 = ({ const Value t261078 = listed({get(get(self, NM(128), SITE(172705)), NM(3515), SITE(172706)), get(get(self, NM(128), SITE(172707)), NM(3561), SITE(172708))}); invoke(t261078, NM(17), SITE(172709), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1273), SITE(172710))) && equal(at14_103353, get(self, NM(177), SITE(172711))))) {
return undefined;
}
(void)({ const Value t261079 = at14_103353; set(self, NM(177), t261079, SITE(172712)); t261079; });
(void)({ const Value t261080 = s2_103350; ({ const Value t261081[] = {Value(0.000001)}; invoke(t261080, NM(397), SITE(172713), t261081, uint32_t(1)); }); });
(void)({ const Value t261082 = s2_103350; invoke(t261082, NM(3325), SITE(172714), nullptr, uint32_t(0)); });
(void)({ const Value t261083 = s2_103350; invoke(t261083, NM(307), SITE(172715), nullptr, uint32_t(0)); });
(void)({ const bool t261084 = false; set(self, NM(1273), Value(t261084), SITE(172716)); t261084; });
return undefined;
}
}
Value wait_103352 = ({ const Value t261086 = add(({ const Value t261085 = get(self, NM(856), SITE(172717)); truthy(t261085) ? t261085 : Value(0.0); }), dt_103349); set(self, NM(856), t261086, SITE(172718)); t261086; });
if ((!truthy(get(self, NM(1273), SITE(172719))) && less(wait_103352, Value((truthy(({ const Value t261089 = ({ const Value t261088 = ({ const Value t261087 = get(s2_103350, NM(336), SITE(172720)); truthy(t261087) ? t261087 : get(s2_103350, NM(2112), SITE(172721)); }); truthy(t261088) ? t261088 : get(s2_103350, NM(2039), SITE(172722)); }); truthy(t261089) ? t261089 : Value(!truthy(get(get(s2_103350, NM(1343), SITE(172723)), NM(523), SITE(172724)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t261090 = 0.0; set(self, NM(856), Value(t261090), SITE(172725)); t261090; });
(void)({ const bool t261091 = false; set(self, NM(1273), Value(t261091), SITE(172726)); t261091; });
(void)({ const Value t261092 = s2_103350; ({ const Value t261093[] = {wait_103352}; invoke(t261092, NM(397), SITE(172727), t261093, uint32_t(1)); }); });
(void)({ const Value t261094 = s2_103350; invoke(t261094, NM(307), SITE(172728), nullptr, uint32_t(0)); });
if (({ bool t261097 = !!truthy(get(s2_103350, NM(336), SITE(172729))); !equal(Value(t261097), ({ const Value t261095 = get(get(self, NM(82), SITE(172730)), NM(18), SITE(172731)); ({ const Value t261096[] = {TX(16776)}; invoke(t261095, NM(2345), SITE(172732), t261096, uint32_t(1)); }); })); })) {
(void)({ const Value t261098 = self; invoke(t261098, NM(1954), SITE(172733), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 164345
Value w19595(const Call& c) { (void)c;   const Value c2_103424 = c.fn->held_()[0]; const Value t_103425 = c.fn->held_()[1]; const Value kick_103426 = c.fn->held_()[2];  Value p_103428 = c[0]; 
return ({ const Value t261222 = p_103428; ({ const Value t261223[] = {Value((num(get(get(c2_103424, NM(633), SITE(172839)), NM(128), SITE(172840))) - 0.9)), Value(0.02), Value(function(w19596, "", 1, {t_103425, kick_103426}, 2))}; invoke(t261222, NM(431), SITE(172841), t261223, uint32_t(3)); }); });
}
// function 164366
Value w19601(const Call& c) { (void)c;   const Value t_103425 = c.fn->held_()[0]; const Value kick_103426 = c.fn->held_()[1];  Value p3_103447 = c[0]; 
(void)({ const Value t261254 = p3_103447; ({ const Value t261255[] = {TX(16805), TX(4173)}; invoke(t261254, NM(217), SITE(172861), t261255, uint32_t(2)); }); });
(void)({ const Value t261256 = p3_103447; ({ const Value t261257[] = {TX(16806), TX(1630)}; invoke(t261256, NM(217), SITE(172862), t261257, uint32_t(2)); }); });
(void)({ const Value t261258 = p3_103447; ({ const Value t261259[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(210), Value(0.02)}; invoke(t261258, NM(183), SITE(172863), t261259, uint32_t(3)); }); });
if ((less(t_103425, kick_103426, 1) && less(t_103425, add(kick_103426, Value(3.4)), 0))) {
{ double n3_103448 = 0.0;
for (; (n3_103448 < 3.0); (n3_103448 = (n3_103448 + 1.0))) {
(void)({ const Value t261261 = p3_103447; ({ const Value t261262[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_103448 * 0.07))), Value(0.2), Value(1.5), glue({TX(16807), Value((0.8 - (n3_103448 * 0.2))), TX(21)}), Value(0.018)}; invoke(t261261, NM(175), SITE(172864), t261262, uint32_t(7)); }); });
} }
}
return undefined;
}
// outside 166223
Value w19838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104306 = c[0]; Value V3_104307 = c[1]; Value t_104308 = c[2]; 
const Value t263600 = self; needObject(t263600); Value x_104309 = get(t263600, NM(7), SITE(174612)); Value L3_104310 = get(t263600, NM(171), SITE(174613)); Value d_104311 = get(t263600, NM(217), SITE(174614)); Value q2_104312 = element(G.PLACES7_5335, id_104306); Value b_104313 = ({ const Value t263601 = self; ({ const Value t263602[] = {id_104306}; invoke(t263601, NM(4007), SITE(174615), t263602, uint32_t(1)); }); }); Value ran2_104314 = (equal(id_104306, TX(3014)) ? get(self, NM(2136), SITE(174616)) : Value(0.0)); Value c2_104315 = made(SHAPE(2716), {t_104308, get(self, NM(830), SITE(174617)), get(L3_104310, NM(167), SITE(174618)), get(self, NM(450), SITE(174619)), d_104311, ({ const bool t263603 = equal(id_104306, get(self, NM(101), SITE(174620))); !t263603 ? Value(t263603) : get(self, NM(3998), SITE(174621)); }), ({ const bool t263604 = (equal(id_104306, TX(3014)) && less(t_104308, Value(G.START4_5312), 1)); !t263604 ? Value(t263604) : get(self, NM(336), SITE(174622)); }), ran2_104314, ((equal(id_104306, TX(3014)) && less(t_104308, Value(G.START4_5312), 1)) ? get(self, NM(3999), SITE(174623)) : null)});
(void)({ const Value t263606 = ({ const Value t263605 = get(c2_104315, NM(336), SITE(174624)); !truthy(t263605) ? t263605 : Value(less(ran2_104314, Value(0.8), 1)); }); set(c2_104315, NM(101), t263606, SITE(174625)); t263606; });
if (equal(id_104306, TX(3014))) {
{
(void)({ const Value t263607 = get(self, NM(930), SITE(174626)); set(c2_104315, NM(930), t263607, SITE(174627)); t263607; });
}
}
if (equal(id_104306, get(self, NM(101), SITE(174628)))) {
(void)({ const Value t263608 = t_104308; set(self, NM(4001), t263608, SITE(174629)); t263608; });
}
Value cam_104316 = ({ const Value t263609 = q2_104312; ({ const Value t263610[] = {c2_104315}; invoke(t263609, NM(1343), SITE(174630), t263610, uint32_t(1)); }); }); double k_104317 = ({ double t263613 = ({ Value t263611 = get(L3_104310, NM(4006), SITE(174631)); (num(t263611) * num(get(cam_104316, NM(108), SITE(174632)))); }); (t263613 * num(({ const Value t263612[] = {get(L3_104310, NM(337), SITE(174633)), Value(1.0), get(get(self, NM(1343), SITE(174634)), NM(853), SITE(174635))}; call(G.mix35_5342, undefined, t263612, uint32_t(3)); }))); }); double X02_104318 = ({ Value t263615 = ({ Value t263614 = get(V3_104307, NM(7), SITE(174636)); add(t263614, Value((num(get(V3_104307, NM(4), SITE(174637))) / 2.0))); }); (num(t263615) - (num(get(cam_104316, NM(7), SITE(174638))) * k_104317)); }); double Y02_104319 = ({ Value t263619 = ({ Value t263616 = get(V3_104307, NM(8), SITE(174639)); add(t263616, get(V3_104307, NM(182), SITE(174640))); }); (num(t263619) - ({ Value t263618 = (truthy(get(self, NM(450), SITE(174645))) ? get(L3_104310, NM(3328), SITE(174641)) : ({ const Value t263617[] = {Value(1.0), get(L3_104310, NM(3328), SITE(174642)), get(get(self, NM(1343), SITE(174643)), NM(853), SITE(174644))}; call(G.mix35_5342, undefined, t263617, uint32_t(3)); })); (num(t263618) * num(get(L3_104310, NM(4006), SITE(174646)))); })); }); double vis_104320 = (num(get(V3_104307, NM(4), SITE(174647))) / k_104317);
(void)({ const Value t263620 = add(get(cam_104316, NM(7), SITE(174648)), Value((vis_104320 / 2.0))); set(c2_104315, NM(187), t263620, SITE(174649)); t263620; });
Value p_104321 = ({ const Value t263621[] = {x_104309, Value(k_104317)}; construct(G.Pen5_5338, t263621, uint32_t(2)); });
(void)({ const Value t263622 = TX(16852); set(x_104309, NM(25), t263622, SITE(174650)); t263622; });
(void)({ const Value t263623 = x_104309; ({ const Value t263624[] = {get(V3_104307, NM(7), SITE(174651)), get(V3_104307, NM(8), SITE(174652)), get(V3_104307, NM(4), SITE(174653)), get(V3_104307, NM(182), SITE(174654))}; invoke(t263623, NM(44), SITE(174655), t263624, uint32_t(4)); }); });
(void)({ const Value t263625 = x_104309; ({ const Value t263626[] = {get(b_104313, NM(128), SITE(174656)), Value((X02_104318 + (num(element(get(b_104313, NM(96), SITE(174657)), 0.0)) * k_104317))), Value((Y02_104319 - (num(get(b_104313, NM(624), SITE(174658))) * k_104317))), Value((({ Value t263627 = element(get(b_104313, NM(96), SITE(174659)), 1.0); (num(t263627) - num(element(get(b_104313, NM(96), SITE(174660)), 0.0))); }) * k_104317)), Value((({ Value t263628 = get(b_104313, NM(624), SITE(174661)); (num(t263628) - num(get(b_104313, NM(1054), SITE(174662)))); }) * k_104317))}; invoke(t263625, NM(46), SITE(174663), t263626, uint32_t(5)); }); });
(void)({ const Value t263629 = p_104321; ({ const Value t263630[] = {Value(X02_104318), Value(Y02_104319), Value(function(w19839, "", 1, {q2_104312, c2_104315}, 2))}; invoke(t263629, NM(53), SITE(174664), t263630, uint32_t(3)); }); });
if (truthy(get(c2_104315, NM(930), SITE(174665)))) {
(void)({ const Value t263631 = get(c2_104315, NM(930), SITE(174666)); set(self, NM(930), t263631, SITE(174667)); t263631; });
}
double n3_104322 = 6.0; double W8_104323 = (std::ceil((num(get(V3_104307, NM(4), SITE(174668))) / n3_104322)) + 3.0); double H6_104324 = (std::ceil((num(get(V3_104307, NM(182), SITE(174669))) / n3_104322)) + 3.0); Value m3_104325 = ({ const Value t263633 = self; Value t263632 = get(t263633, NM(203), SITE(174670)); if (!truthy(t263632)) { t263632 = ({ const Value t263634 = self; ({ const Value t263635[] = {Value(8.0), Value(8.0)}; invoke(t263634, NM(1498), SITE(174672), t263635, uint32_t(2)); }); }); set(t263633, NM(203), t263632, SITE(174671)); } t263632; });
if ((less(get(m3_104325, NM(27), SITE(174673)), Value(W8_104323), 0) || less(get(m3_104325, NM(40), SITE(174674)), Value(H6_104324), 0))) {
{
(void)({ const double t263636 = (W8_104323 + 8.0); set(m3_104325, NM(27), Value(t263636), SITE(174675)); t263636; });
(void)({ const double t263637 = (H6_104324 + 8.0); set(m3_104325, NM(40), Value(t263637), SITE(174676)); t263637; });
}
}
Value y_104326 = ({ const Value t263638 = m3_104325; ({ const Value t263639[] = {TX(19)}; invoke(t263638, NM(41), SITE(174677), t263639, uint32_t(1)); }); });
(void)({ const Value t263640 = TX(97); set(y_104326, NM(220), t263640, SITE(174678)); t263640; });
(void)({ const double t263641 = 1.0; set(y_104326, NM(45), Value(t263641), SITE(174679)); t263641; });
(void)({ const Value t263642 = glue({TX(2404), G.NIGHT4_5290, TX(21)}); set(y_104326, NM(25), t263642, SITE(174680)); t263642; });
(void)({ const Value t263643 = y_104326; ({ const Value t263644[] = {Value(0.0), Value(0.0), Value(W8_104323), Value(H6_104324)}; invoke(t263643, NM(44), SITE(174681), t263644, uint32_t(4)); }); });
(void)({ const Value t263645 = TX(296); set(y_104326, NM(220), t263645, SITE(174682)); t263645; });
for (Walk t263646(({ const Value t263648 = q2_104312; ({ const Value t263649[] = {c2_104315}; invoke(t263648, NM(258), SITE(174683), t263649, uint32_t(1)); }); })); t263646.next();) { const Value t263647 = listOf(t263646.now()); Value a2_104330 = element(t263647, 0.0); Value e_104331 = element(t263647, 1.0); Value rx_104332 = element(t263647, 2.0); Value ry_104333 = element(t263647, 3.0); Value col_104334 = element(t263647, 4.0); Value al_104335 = element(t263647, 5.0);
{ Value i_104336 = al_104335;
for (; less(i_104336, Value(0.005), 1); (void)(i_104336 = Value((num(i_104336) - 1.0)))) {
(void)({ double t263653 = ((({ double t263651 = (X02_104318 + (num(a2_104330) * k_104317)); (t263651 - num(get(V3_104307, NM(7), SITE(174684)))); }) / n3_104322) + 1.0); double t263654 = ((({ double t263652 = (Y02_104319 - (num(e_104331) * k_104317)); (t263652 - num(get(V3_104307, NM(8), SITE(174685)))); }) / n3_104322) + 1.0); double t263655 = ((num(rx_104332) * k_104317) / n3_104322); double t263656 = ((num(ry_104333) * k_104317) / n3_104322); f1760(y_104326, Value(t263653), Value(t263654), Value(t263655), Value(t263656), col_104334, Value(Jmin(1.0, num(i_104336)))); });
} }
}
(void)({ const Value t263657 = TX(1868); set(x_104309, NM(220), t263657, SITE(174686)); t263657; });
(void)({ const Value t263658 = x_104309; ({ const Value t263659[] = {m3_104325, Value(0.0), Value(0.0), Value(W8_104323), Value(H6_104324), Value((num(get(V3_104307, NM(7), SITE(174687))) - n3_104322)), Value((num(get(V3_104307, NM(8), SITE(174688))) - n3_104322)), Value((W8_104323 * n3_104322)), Value((H6_104324 * n3_104322))}; invoke(t263658, NM(46), SITE(174689), t263659, uint32_t(9)); }); });
(void)({ const Value t263660 = TX(97); set(x_104309, NM(220), t263660, SITE(174690)); t263660; });
(void)({ const Value t263661 = p_104321; ({ const Value t263662[] = {Value(X02_104318), Value(Y02_104319), Value(function(w19840, "", 1, {q2_104312, c2_104315}, 2))}; invoke(t263661, NM(53), SITE(174691), t263662, uint32_t(3)); }); });
Value T4_104327 = get(self, NM(830), SITE(174692)); double many4_104328 = Jmin(150.0, (({ Value t263663 = get(V3_104307, NM(4), SITE(174693)); (num(t263663) * num(get(V3_104307, NM(182), SITE(174694)))); }) / 1500.0));
(void)({ const Value t263664 = TX(666); set(x_104309, NM(157), t263664, SITE(174695)); t263664; });
for (Walk t263665(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t263665.next();) { const Value t263666 = listOf(t263665.now()); Value near13_104338 = element(t263666, 0.0); Value a2_104339 = element(t263666, 1.0);
{
(void)({ const Value t263667 = glue({TX(17077), a2_104339, TX(21)}); set(x_104309, NM(158), t263667, SITE(174696)); t263667; });
(void)({ const double t263668 = (truthy(near13_104338) ? 1.1 : 0.8); set(x_104309, NM(162), Value(t263668), SITE(174697)); t263668; });
(void)({ const Value t263669 = x_104309; invoke(t263669, NM(159), SITE(174698), nullptr, uint32_t(0)); });
{ double j_104340 = 0.0;
for (; (j_104340 < (many4_104328 / 2.0)); (j_104340 = (j_104340 + 1.0))) {
{
const Value t263673 = listOf(({ double t263671 = (truthy(near13_104338) ? 1.15 : 0.8); double t263672 = j_104340; f59(T4_104327, Value(t263671), Value(t263672), add(Value(21.0), near13_104338)); })); Value u_104341 = element(t263673, 0.0); Value r_104342 = element(t263673, 1.0); double g_104343 = ({ double t263675 = (truthy(near13_104338) ? 26.0 : 15.0); (t263675 * (0.7 + (0.6 * num(({ const Value t263674[] = {Value(2.0)}; call(r_104342, undefined, t263674, uint32_t(1)); }))))); }); double X_104344 = ({ Value t263679 = ({ Value t263678 = get(V3_104307, NM(7), SITE(174699)); add(t263678, Value(({ double t263677 = ((num(({ const Value t263676[] = {Value(1.0)}; call(r_104342, undefined, t263676, uint32_t(1)); })) * 1.1) - 0.02); (t263677 * num(get(V3_104307, NM(4), SITE(174700)))); }))); }); (num(t263679) - (num(u_104341) * 9.0)); }); double Y_104345 = (num(({ Value t263680 = get(V3_104307, NM(8), SITE(174701)); add(t263680, Value((num(u_104341) * num(add(get(V3_104307, NM(182), SITE(174702)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t263681 = x_104309; ({ const Value t263682[] = {Value(X_104344), Value(Y_104345)}; invoke(t263681, NM(166), SITE(174703), t263682, uint32_t(2)); }); });
(void)({ const Value t263683 = x_104309; ({ const Value t263684[] = {Value((X_104344 + (g_104343 * 0.09))), Value((Y_104345 - g_104343))}; invoke(t263683, NM(165), SITE(174704), t263684, uint32_t(2)); }); });
}
} }
(void)({ const Value t263685 = x_104309; invoke(t263685, NM(163), SITE(174705), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263686 = TX(17078); set(x_104309, NM(158), t263686, SITE(174706)); t263686; });
(void)({ const double t263687 = 0.8; set(x_104309, NM(162), Value(t263687), SITE(174707)); t263687; });
{ double j_104346 = 0.0;
for (; ({ double t263689 = j_104346; (t263689 < (truthy(get(self, NM(450), SITE(174708))) ? 26.0 : 16.0)); }); (j_104346 = (j_104346 + 1.0))) {
{
const Value t263690 = listOf(f59(T4_104327, Value(1.5), Value(j_104346), Value(60.0))); Value u_104347 = element(t263690, 0.0); Value r_104348 = element(t263690, 1.0);
(void)({ const double t263691 = (0.8 * (1.0 - num(u_104347))); set(x_104309, NM(45), Value(t263691), SITE(174709)); t263691; });
(void)({ const Value t263692 = x_104309; invoke(t263692, NM(159), SITE(174710), nullptr, uint32_t(0)); });
double Y_104349 = (Y02_104319 + ({ double t263695 = (0.25 + ({ Value t263694 = ({ const Value t263693[] = {Value(2.0)}; call(r_104348, undefined, t263693, uint32_t(1)); }); (num(t263694) * (num(get(L3_104310, NM(3328), SITE(174711))) - 0.3)); })); (t263695 * num(get(L3_104310, NM(4006), SITE(174712)))); })); double z_104350 = (0.5 + (((Y_104349 - Y02_104319) / num(get(L3_104310, NM(4006), SITE(174713)))) * 0.5));
(void)({ const Value t263696 = x_104309; ({ const Value t263697[] = {({ Value t263700 = get(V3_104307, NM(7), SITE(174714)); add(t263700, Value(({ Value t263699 = ({ const Value t263698[] = {Value(1.0)}; call(r_104348, undefined, t263698, uint32_t(1)); }); (num(t263699) * num(get(V3_104307, NM(4), SITE(174715)))); }))); }), Value(Y_104349), Value(((1.0 + (7.0 * num(u_104347))) * z_104350)), Value(((0.4 + (2.0 * num(u_104347))) * z_104350)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263696, NM(160), SITE(174716), t263697, uint32_t(7)); }); });
(void)({ const Value t263701 = x_104309; invoke(t263701, NM(163), SITE(174717), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t263702 = 1.0; set(x_104309, NM(45), Value(t263702), SITE(174718)); t263702; });
return undefined;
}
// function 166849
Value w19932(const Call& c) { Globals& G = *now_; (void)c;   const Value skin3_104717 = c.fn->held_()[0]; const bool oil3_104718 = truthy(c.fn->held_()[1]); const Value cloth4_104715 = c.fn->held_()[2]; const Value cuff2_104716 = c.fn->held_()[3]; const Value a2_104714 = c.fn->held_()[4];  Value p2_104719 = c[0]; 
(void)({ const Value t264460 = p2_104719; ({ const Value t264461[] = {listed({listed({Value(0.088), Value(0.012)}), listed({Value(0.05), Value(0.026)}), listed({Value(0.012), Value(0.012)})}), skin3_104717, Value(0.017)}; invoke(t264460, NM(255), SITE(175261), t264461, uint32_t(3)); }); });
(void)({ const Value t264462 = p2_104719; ({ const Value t264463[] = {TX(17171), skin3_104717, G.INK18_5366, Value(0.0018)}; invoke(t264462, NM(217), SITE(175262), t264463, uint32_t(4)); }); });
(void)({ const Value t264464 = p2_104719; ({ const Value t264465[] = {listed({listed({Value(0.084), Value(0.022)}), listed({Value(0.04), Value(0.035)}), listed({Value((-0.004)), Value(0.006)})}), skin3_104717, Value(0.0185)}; invoke(t264464, NM(255), SITE(175263), t264465, uint32_t(3)); }); });
(void)({ const Value t264466 = p2_104719; ({ const Value t264467[] = {listed({listed({Value(0.086), Value(0.02)}), listed({Value(0.06), Value(0.028)})}), skin3_104717, Value(0.017)}; invoke(t264466, NM(183), SITE(175264), t264467, uint32_t(3)); }); });
(void)({ const Value t264468 = p2_104719; ({ const Value t264469[] = {listed({listed({Value(0.02), Value(0.021)}), listed({Value(0.027), Value(0.026)})}), TX(17172), Value(0.0014)}; invoke(t264468, NM(183), SITE(175265), t264469, uint32_t(3)); }); });
(void)({ const Value t264470 = p2_104719; ({ const Value t264471[] = {listed({listed({Value(0.08), Value((-0.014))}), listed({Value(0.034), Value((-0.022))}), listed({Value(0.001), Value((-0.004))})}), skin3_104717, Value(0.0185)}; invoke(t264470, NM(255), SITE(175266), t264471, uint32_t(3)); }); });
(void)({ const Value t264472 = p2_104719; ({ const Value t264473[] = {listed({listed({Value(0.086), Value((-0.013))}), listed({Value(0.066), Value((-0.017))})}), skin3_104717, Value(0.017)}; invoke(t264472, NM(183), SITE(175267), t264473, uint32_t(3)); }); });
(void)({ const Value t264474 = p2_104719; ({ const Value t264475[] = {Value(0.005), Value((-0.004)), Value(0.005), Value(0.004), TX(16833), Value(0.0)}; invoke(t264474, NM(216), SITE(175268), t264475, uint32_t(6)); }); });
if (oil3_104718) {
{
(void)({ const Value t264476 = p2_104719; ({ const Value t264477[] = {Value(0.09), Value(0.006), Value(0.006), TX(17173), Value(0.0)}; invoke(t264476, NM(112), SITE(175269), t264477, uint32_t(5)); }); });
(void)({ const Value t264478 = p2_104719; ({ const Value t264479[] = {Value(0.106), Value((-0.012)), Value(0.004), TX(17173), Value(0.0)}; invoke(t264478, NM(112), SITE(175270), t264479, uint32_t(5)); }); });
}
}
(void)({ const Value t264480 = p2_104719; ({ const Value t264481[] = {listed({listed({Value(0.146), Value((-0.047))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.146), Value(0.05)})}), ({ const Value t264482 = p2_104719; ({ const Value t264483[] = {Value(0.0), Value((-0.05)), Value(0.0), Value(0.06), listed({Value(0.0), TX(3768)}), listed({Value(1.0), TX(1443)})}; invoke(t264482, NM(236), SITE(175271), t264483, uint32_t(6)); }); }), Value(0.0)}; invoke(t264480, NM(221), SITE(175272), t264481, uint32_t(3)); }); });
(void)({ const Value t264484 = p2_104719; ({ const Value t264485[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value(0.09)}), listed({Value(0.142), Value(0.049)})}), cloth4_104715, G.INK18_5366, Value(0.002)}; invoke(t264484, NM(221), SITE(175273), t264485, uint32_t(4)); }); });
(void)({ const Value t264486 = p2_104719; ({ const Value t264487[] = {listed({listed({Value(0.142), Value((-0.045))}), listed({Value(0.8), Value((-0.075))}), listed({Value(0.8), Value((-0.045))}), listed({Value(0.142), Value((-0.022))})}), TX(17174), Value(0.0)}; invoke(t264486, NM(221), SITE(175274), t264487, uint32_t(3)); }); });
for (Walk t264488(listed({listed({Value(0.2), Value(0.03)}), listed({Value(0.25), Value((-0.01))}), listed({Value(0.33), Value(0.035)})})); t264488.next();) { const Value t264489 = listOf(t264488.now()); Value u_104720 = element(t264489, 0.0); Value h4_104721 = element(t264489, 1.0);
(void)({ const Value t264490 = p2_104719; ({ const Value t264491[] = {listed({listed({u_104720, h4_104721}), listed({add(u_104720, Value(0.022)), Value((num(h4_104721) - 0.032))})}), TX(17175), Value(0.002)}; invoke(t264490, NM(183), SITE(175275), t264491, uint32_t(3)); }); });
}
(void)({ const Value t264492 = p2_104719; ({ const Value t264493[] = {Value(0.12), Value((-0.041)), Value(0.03), Value(0.086), cuff2_104716, G.INK18_5366, Value(0.005), Value(0.0018)}; invoke(t264492, NM(126), SITE(175276), t264493, uint32_t(8)); }); });
if (equal(get(a2_104714, NM(909), SITE(175277)), TX(3023))) {
(void)({ const Value t264494 = p2_104719; ({ const Value t264495[] = {Value(0.135), Value((-0.016)), Value(0.0045), TX(17176), G.INK18_5366, Value(0.001)}; invoke(t264494, NM(112), SITE(175278), t264495, uint32_t(6)); }); });
}
if ((equal(get(a2_104714, NM(909), SITE(175279)), TX(3568)) || equal(cuff2_104716, TX(3704)))) {
(void)({ const Value t264496 = p2_104719; ({ const Value t264497[] = {Value(0.135), Value((-0.018)), Value(0.004), TX(17177), Value(0.0)}; invoke(t264496, NM(112), SITE(175280), t264497, uint32_t(5)); }); });
}
return undefined;
}
// live 168252
Value w20134(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105465 = c.fn->held_()[0];  Value p_105466 = c[0]; Value t_105467 = c[1]; 
double a2_105468 = 3.9;
bool up6_105469 = (less(t_105467, Value(3.8), 1) && less(t_105467, Value(7.4), 0)); bool big3_105470 = less(({ const Value t266366[] = {get(q2_105465, NM(846), SITE(176283))}; call(G.long3_5425, undefined, t266366, uint32_t(1)); }), Value(6.0), 1);
if (big3_105470) {
(void)f20135(q2_105465, p_105466, a2_105468);
}
(void)({ const Value t266367 = p_105466; ({ const Value t266368[] = {Value((big3_105470 ? 4.7 : ({ double t266371 = (a2_105468 + (num(({ const Value t266369[] = {get(q2_105465, NM(846), SITE(176284))}; call(G.long3_5425, undefined, t266369, uint32_t(1)); })) / 2.0)); (t266371 - (less(({ const Value t266370[] = {get(q2_105465, NM(846), SITE(176285))}; call(G.long3_5425, undefined, t266370, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w20136, "", 1, {t_105467, Value(up6_105469)}, 2))}; invoke(t266367, NM(431), SITE(176286), t266368, uint32_t(3)); }); });
if (!big3_105470) {
(void)f20135(q2_105465, p_105466, a2_105468);
}
return undefined;
}
// tower5 169245
Value w20268(const Call& c) { (void)c;     Value p_105888 = c[0]; Value a2_105889 = c[1]; Value y_105890 = c[2]; Value s2_105891 = c[3]; Value t267432 = c[4]; if (t267432.undef()) t267432 = Value(object()); Value o_105892 = t267432; 
return ({ const Value t267433 = p_105888; ({ const Value t267434[] = {a2_105889, y_105890, Value(function(w20269, "", 1, {o_105892}, 2)), Value(0.0), s2_105891}; invoke(t267433, NM(431), SITE(176777), t267434, uint32_t(5)); }); });
}
// function 169347
Value w20285(const Call& c) { Globals& G = *now_; (void)c;     Value __105975 = c[0]; Value i_105976 = c[1]; 
return listed({Value(({ double t267625 = (3.05 + (0.012 * num(({ const Value t267624[] = {Value((num(i_105976) * 1.7))}; call(G.sin11_5471, undefined, t267624, uint32_t(1)); })))); (t267625 - (0.2 * Jpow((num(i_105976) / 60.0), 2.0))); })), Value((1.25 - (num(i_105976) * 0.021)))});
}
// hand5 169547
Value w20320(const Call& c) { (void)c;     Value p_106061 = c[0]; Value s2_106062 = c[1]; Value a2_106063 = c[2]; Value b_106064 = c[3]; Value size2_106065 = c[4]; Value t267875 = c[5]; if (t267875.undef()) t267875 = TX(17639); Value c2_106066 = t267875; Value t267876 = c[6]; if (t267876.undef()) t267876 = Value(0.0); Value rot_106067 = t267876; 
return ({ const Value t267877 = p_106061; ({ const Value t267878[] = {a2_106063, b_106064, Value(function(w20321, "", 1, {size2_106065, c2_106066, s2_106062}, 2)), rot_106067}; invoke(t267877, NM(431), SITE(177009), t267878, uint32_t(4)); }); });
}
// FAR13 170435
Value w20466(const Call& c) { Globals& G = *now_; (void)c;     Value p_106406 = c[0]; Value w_106407 = c[1]; Value h4_106408 = c[2]; Value t269022 = c[3]; if (t269022.undef()) t269022 = Value(object()); Value o_106409 = t269022; 
double y_106410 = (num(h4_106408) * num(({ const Value t269023 = get(o_106409, NM(8), SITE(177491)); !t269023.none() ? t269023 : Value(0.4); }))); Value k_106411 = ({ const Value t269024 = get(o_106409, NM(135), SITE(177492)); truthy(t269024) ? t269024 : Value(0.36); });
(void)({ Arr* t269025 = array(4); t269025->push(p_106406); t269025->push(w_106407); t269025->push(h4_106408); spread(t269025, ({ const Value t269026 = get(o_106409, NM(321), SITE(177493)); truthy(t269026) ? t269026 : listed({TX(17621), TX(17622)}); })); const Value t269025r = call(G.night10_5432, undefined, t269025->a, uint32_t(t269025->n)); keep(t269025); t269025r; });
if (truthy(get(o_106409, NM(2299), SITE(177494)))) {
(void)({ const Value t269027[] = {p_106406, w_106407, h4_106408, Value((y_106410 + 0.3)), get(o_106409, NM(2299), SITE(177495))}; call(G.stars_5480, undefined, t269027, uint32_t(5)); });
}
if (truthy(get(o_106409, NM(262), SITE(177496)))) {
(void)({ const Value t269028 = p_106406; ({ const Value t269029[] = {Value((num(element(get(o_106409, NM(262), SITE(177497)), 0.0)) * num(w_106407))), add(Value(y_106410), element(get(o_106409, NM(262), SITE(177498)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t269028, NM(314), SITE(177499), t269029, uint32_t(5)); }); });
}
(void)({ const Value t269030 = p_106406; ({ const Value t269031[] = {Value(0.0), Value(y_106410), Value(function(w20467, "", 1, {w_106407, k_106411, o_106409}, 2)), Value(0.0), k_106411}; invoke(t269030, NM(431), SITE(177500), t269031, uint32_t(5)); }); });
(void)({ const Value t269032 = p_106406; ({ const Value t269033[] = {Value((-0.1)), Value((-0.2)), add(w_106407, Value(0.2)), Value((y_106410 + 0.22)), ({ const Value t269034 = get(o_106409, NM(337), SITE(177501)); truthy(t269034) ? t269034 : TX(17282); }), Value(0.0)}; invoke(t269032, NM(126), SITE(177502), t269033, uint32_t(6)); }); });
if (!equal(get(o_106409, NM(412), SITE(177503)), Value(0.0))) {
{
(void)({ const Value t269035 = p_106406; ({ const Value t269036[] = {listed({listed({Value((-0.1)), Value((y_106410 - 0.05))}), listed({add(w_106407, Value(0.1)), Value((y_106410 - 0.02))}), listed({add(w_106407, Value(0.1)), Value((y_106410 - 0.2))}), listed({Value((-0.1)), Value((y_106410 - 0.3))})}), ({ const Value t269037 = get(o_106409, NM(412), SITE(177504)); truthy(t269037) ? t269037 : TX(17623); }), Value(0.0)}; invoke(t269035, NM(221), SITE(177505), t269036, uint32_t(3)); }); });
(void)({ const Value t269038 = p_106406; ({ const Value t269039[] = {listed({listed({Value((-0.1)), Value((y_106410 - 0.05))}), listed({add(w_106407, Value(0.1)), Value((y_106410 - 0.02))})}), TX(17624), Value(0.008)}; invoke(t269038, NM(183), SITE(177506), t269039, uint32_t(3)); }); });
}
}
return undefined;
}
// live 170548
Value w20496(const Call& c) { Globals& G = *now_; (void)c;     Value p_106507 = c[0]; Value t_106508 = c[1]; Value q3_106509 = c[2]; 
Value gone2_106510 = (equal(get(q3_106509, NM(919), SITE(177589)), TX(2482)) ? ({ const Value t269215[] = {({ const Value t269216[] = {q3_106509, t_106508}; call(G.now3_5517, undefined, t269216, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5370, undefined, t269215, uint32_t(3)); }) : Value(0.0));
(void)({ double t269220 = (0.98 + (0.3 * num(gone2_106510))); Value t269221 = ({ const Value t269217[] = {q3_106509, Value(1.35)}; call(G.pit2_5515, undefined, t269217, uint32_t(2)); }); f5985(p_106507, TX(2453), t269220, t269221, 1.35, made(SHAPE(2826), {t_106508, (truthy(gone2_106510) ? TX(4693) : TX(941)), Value((less(gone2_106510, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_106510) ? TX(2724) : TX(2)), Value((truthy(gone2_106510) ? 0.0 : (-0.6))), ({ const Value t269218 = q3_106509; ({ const Value t269219[] = {TX(2453), t_106508}; invoke(t269218, NM(2286), SITE(177590), t269219, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t269222[] = {p_106507, Value(1.7), get(q3_106509, NM(200), SITE(177591))}; call(G.link_5524, undefined, t269222, uint32_t(3)); });
(void)({ const Value t269223 = p_106507; ({ const Value t269224[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_106509, NM(200), SITE(177592))})}), TX(4163), Value(0.045)}; invoke(t269223, NM(255), SITE(177593), t269224, uint32_t(3)); }); });
(void)({ double t269225 = (num(get(q3_106509, NM(200), SITE(177594))) * 0.46); f5993(p_106507, TX(4680), Value(0.235), Value(t269225), Value(0.12), 1.1, get(G.CUFF_5520, NM(2059), SITE(177595))); });
return undefined;
}
// doorstep 170587
Value w20505(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106535 = c[0]; 
return ({ const Value t269285[] = {Value(1.0), Value(0.0), Value(function(w20506, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(17891), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w20507, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269285, uint32_t(4)); });
}
// live 171223
Value w20639(const Call& c) { Globals& G = *now_; (void)c;     Value p_106958 = c[0]; Value t_106959 = c[1]; Value q3_106960 = c[2]; 
Value e_106961 = ({ Value t270314; t270314 = ({ const Value t270317 = ({ const Value t270316 = ({ const Value t270315 = get(q3_106960, NM(302), SITE(178099)); if (t270315.none()) goto L270313; get(t270315, NM(77), SITE(178100)); }); if (t270316.none()) goto L270313; get(t270316, NM(1984), SITE(178101)); }); if (t270317.none()) goto L270313; get(t270317, NM(75), SITE(178102)); }); L270313: t270314; }); bool car3_106962 = (!equal(e_106961, TX(2963)) && !equal(e_106961, TX(2397)));
(void)({ double t270323 = (num(({ const Value t270318[] = {q3_106960, Value(1.25)}; call(G.pit2_5515, undefined, t270318, uint32_t(2)); })) - (car3_106962 ? 0.08 : 0.02)); f5985(p_106958, TX(2452), 0.62, Value(t270323), 1.25, made(SHAPE(2856), {t_106959, TX(919), listed({Value(0.22), Value((-0.34))}), Value(function(w20640, "what", 2, {}, 2)), ({ const Value t270319 = q3_106960; ({ const Value t270320[] = {TX(2452), t_106959}; invoke(t270319, NM(2286), SITE(178103), t270320, uint32_t(2)); }); }), TX(4653), Value((truthy(get(q3_106960, NM(919), SITE(178104))) ? 1.2 : 0.6)), (truthy(({ const Value t270322 = get(q3_106960, NM(919), SITE(178105)); !truthy(t270322) ? t270322 : Value(less(({ const Value t270321[] = {q3_106960, t_106959}; call(G.now3_5517, undefined, t270321, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4633) : TX(2)), Value((truthy(get(q3_106960, NM(919), SITE(178106))) ? (-0.08) : 0.0))})); });
(void)({ const Value t270324[] = {p_106958, t_106959, Value(1.0), Value((num(({ const Value t270325[] = {q3_106960, Value(1.25)}; call(G.pit2_5515, undefined, t270325, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5431, undefined, t270324, uint32_t(5)); });
if (car3_106962) {
{
(void)({ const Value t270326 = p_106958; ({ const Value t270327[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_106960, NM(200), SITE(178107))) * 0.15)), TX(17962), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t270326, NM(126), SITE(178108), t270327, uint32_t(8)); }); });
(void)({ const Value t270328 = p_106958; ({ const Value t270329[] = {Value((-0.1)), Value(((num(get(q3_106960, NM(200), SITE(178109))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4480), Value(0.0)}; invoke(t270328, NM(126), SITE(178110), t270329, uint32_t(6)); }); });
(void)({ const Value t270330 = p_106958; ({ const Value t270331[] = {Value((-0.1)), Value((num(get(q3_106960, NM(200), SITE(178111))) - 0.05)), Value(2.0), Value(0.2), TX(17962), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t270330, NM(126), SITE(178112), t270331, uint32_t(8)); }); });
}
}
return undefined;
}
// function 172137
Value w20773(const Call& c) { (void)c;   const Value s2_107240 = c.fn->held_()[0];  Value __107241 = c[0]; Value k_107242 = c[1]; 
return glue({TX(18150), (less(k_107242, get(s2_107240, NM(1958), SITE(179440)), 0) ? TX(2415) : TX(2)), TX(13836)});
}
// function 172215
Value w20816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107340 = c[0]; 
return ({ const Value t271941 = self; ({ const Value t271942[] = {c2_107340}; invoke(t271941, NM(1380), SITE(179810), t271942, uint32_t(1)); }); });
}
// line 172282
Value w20846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107398 = c[0]; 
Value r_107399 = get(v_107398, NM(336), SITE(179971)); Value t_107400 = get(r_107399, NM(1983), SITE(179972)); Value me_107401 = get(get(r_107399, NM(930), SITE(179973)), NM(110), SITE(179974)); Value side7_107402 = Value(function(w20847, "side7", 5, {r_107399}, 2));
double lead_107403 = (truthy(t_107400) ? ({ Value t272128 = get(get(r_107399, NM(856), SITE(179975)), NM(2059), SITE(179976)); (num(t272128) - num(get(get(r_107399, NM(856), SITE(179977)), NM(1983), SITE(179978)))); }) : 0.0);
bool help_107405 = (!truthy(t_107400) && !truthy(({ const Value t272129 = self; invoke(t272129, NM(1877), SITE(179979), nullptr, uint32_t(0)); })));
return made(SHAPE(2882), {(truthy(t_107400) ? TX(15856) : (help_107405 ? TX(18244) : TX(15884))), get(get(get(self, NM(77), SITE(179980)), NM(2035), SITE(179981)), NM(64), SITE(179982)), glue({(help_107405 ? TX(2) : ({ const Value t272130 = self; invoke(t272130, NM(2073), SITE(179983), nullptr, uint32_t(0)); })), (truthy(t_107400) ? glue({TX(18245), ({ const Value t272131[] = {get(r_107399, NM(930), SITE(179984)), TX(3040), get(r_107399, NM(2054), SITE(179985)), ((lead_107403 > 0.0) ? glue({TX(18246), ({ const Value t272132 = Value(lead_107403); ({ const Value t272133[] = {Value(2.0)}; invoke(t272132, NM(174), SITE(179986), t272133, uint32_t(1)); }); }), TX(18247)}) : ((lead_107403 < 0.0) ? glue({TX(18248), ({ const Value t272134 = Value((-lead_107403)); ({ const Value t272135[] = {Value(2.0)}; invoke(t272134, NM(174), SITE(179987), t272135, uint32_t(1)); }); }), TX(18249)}) : TX(18250))), get(get(r_107399, NM(930), SITE(179988)), NM(64), SITE(179989))}; call(side7_107402, undefined, t272131, uint32_t(5)); }), ({ const Value t272136[] = {made(SHAPE(2884), {get(t_107400, NM(110), SITE(179990)), get(t_107400, NM(64), SITE(179991))}), get(t_107400, NM(64), SITE(179992)), get(t_107400, NM(2054), SITE(179993)), ({ Value t272137 = get(get(r_107399, NM(856), SITE(179994)), NM(1983), SITE(179995)); f20848(t272137, get(get(r_107399, NM(856), SITE(179996)), NM(2059), SITE(179997)), lead_107403); }), ({ const Value t272138[] = {get(t_107400, NM(110), SITE(179998))}; call(G.carName_4621, undefined, t272138, uint32_t(1)); })}; call(side7_107402, undefined, t272136, uint32_t(5)); }), TX(2694)}) : (help_107405 ? glue({TX(18251), ({ const Value t272139[] = {get(r_107399, NM(930), SITE(179999))}; call(G.pic_5537, undefined, t272139, uint32_t(1)); }), TX(2694), ({ const Value t272140 = self; ({ const Value t272141[] = {r_107399}; invoke(t272140, NM(626), SITE(180000), t272141, uint32_t(1)); }); }), TX(18214), ({ const Value t272142[] = {({ const Value t272143[] = {get(self, NM(77), SITE(180001)), r_107399}; call(G.briefing_4857, undefined, t272143, uint32_t(2)); })}; call(G.h3_5544, undefined, t272142, uint32_t(1)); }), TX(18234)}) : glue({TX(18252), ({ const Value t272144[] = {get(r_107399, NM(930), SITE(180002))}; call(G.pic_5537, undefined, t272144, uint32_t(1)); }), TX(2694)}))), (help_107405 ? TX(2) : glue({TX(18214), ({ const Value t272145[] = {({ const Value t272146[] = {get(self, NM(77), SITE(180003)), r_107399}; call(G.briefing_4857, undefined, t272146, uint32_t(2)); })}; call(G.h3_5544, undefined, t272145, uint32_t(1)); }), TX(2649)})), (truthy(t_107400) ? ({ const Value t272147 = self; invoke(t272147, NM(2387), SITE(180004), nullptr, uint32_t(0)); }) : TX(2))}), TX(18253)});
}
// say 172443
Value w20916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_107554 = c[0]; Value who4_107555 = c[1]; Value text2_107556 = c[2]; Value t272624 = c[3]; if (t272624.undef()) t272624 = TX(2); Value set7_107557 = t272624; 
(void)({ const Value t272625 = self; invoke(t272625, NM(944), SITE(180472), nullptr, uint32_t(0)); });
Value x_107558 = ({ const Value t272626 = self; invoke(t272626, NM(100), SITE(180473), nullptr, uint32_t(0)); });
if ((!truthy(x_107558) || !truthy(who4_107555))) {
return Value(0.0);
}
(void)({ const Value t272627 = get(self, NM(167), SITE(180474)); ({ const Value t272628[] = {x_107558, listed({who4_107555})}; invoke(t272627, NM(570), SITE(180475), t272628, uint32_t(2)); }); });
return ({ const Value t272629 = get(self, NM(167), SITE(180476)); ({ const Value t272630[] = {({ const Value t272631[] = {scene3_107554, who4_107555, text2_107556}; call(G.lineId_4596, undefined, t272631, uint32_t(3)); }), made(SHAPE(2890), {(truthy(({ const Value t272634 = element(G.ROOM13_5552, set7_107557); !truthy(t272634) ? t272634 : Value(!truthy(({ const Value t272632 = G.PHONE2_5553; ({ const Value t272633[] = {scene3_107554}; invoke(t272632, NM(57), SITE(180477), t272633, uint32_t(1)); }); }))); })) ? element(G.ROOM13_5552, set7_107557) : TX(2848)), (truthy(({ const Value t272637 = G.PHONE2_5553; ({ const Value t272638[] = {scene3_107554}; invoke(t272637, NM(57), SITE(180479), t272638, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t272635 = self; ({ const Value t272636[] = {who4_107555}; invoke(t272635, NM(84), SITE(180478), t272636, uint32_t(1)); }); })), Value(0.08)})}; invoke(t272629, NM(967), SITE(180480), t272630, uint32_t(2)); }); });
}
// function 172585
Value w20938(const Call& c) { Globals& G = *now_; (void)c;     Value o_107596 = c[0]; 
return get(({ Value t272742 = get(element(G.cars5_5562, o_107596), NM(1337), SITE(180579)); element(t272742, get(G.S36_5584, NM(1337), SITE(180580))); }), NM(1863), SITE(180581));
}
// function 172753
Value w20959(const Call& c) { Globals& G = *now_; (void)c;     Value t_107618 = c[0]; Value sec7_107619 = c[1]; Value who4_107620 = c[2]; 
Value e_107621 = ({ const Value t272833[] = {TX(13782)}; call(G.__5557, undefined, t272833, uint32_t(1)); });
(void)({ const Value t272834[] = {G.capT_5609}; call(global(NM(1214), SITE(180696)), undefined, t272834, uint32_t(1)); });
(void)({ const bool t272835 = !truthy(t_107618); set(e_107621, NM(952), Value(t272835), SITE(180697)); t272835; });
if (!truthy(t_107618)) {
return undefined;
}
(void)({ const Value t272836 = t_107618; set(e_107621, NM(2317), t272836, SITE(180698)); t272836; });
if (truthy(who4_107620)) {
{
Value b_107622 = ({ const Value t272837 = global(NM(5), SITE(180699)); ({ const Value t272838[] = {TX(572)}; invoke(t272837, NM(39), SITE(180700), t272838, uint32_t(1)); }); });
(void)({ const Value t272839 = who4_107620; set(b_107622, NM(2317), t272839, SITE(180701)); t272839; });
(void)({ const Value t272840 = e_107621; ({ const Value t272841[] = {b_107622, TX(197)}; invoke(t272840, NM(4048), SITE(180702), t272841, uint32_t(2)); }); });
}
}
(void)(G.capT_5609 = ({ const Value t272842[] = {Value(function(w20960, "", 0, {e_107621}, 2)), Value((num(sec7_107619) * 1000.0))}; call(global(NM(1030), SITE(180703)), undefined, t272842, uint32_t(2)); }));
return undefined;
}
// far6 173268
Value w20989(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t273215 = element(G.FULL_5637, 0.0); Jmax(num(t273215), num(({ const Value t273209 = global(NM(14), SITE(181008)); ({ Arr* t273210 = array(2); t273210->push(element(G.FULL_5637, 1.0)); spread(t273210, ({ const Value t273213 = listed({({ const Value t273211[] = {TX(4808)}; call(G.__5557, undefined, t273211, uint32_t(1)); }), ({ const Value t273212[] = {TX(4809)}; call(G.__5557, undefined, t273212, uint32_t(1)); })}); ({ const Value t273214[] = {Value(function(w20990, "", 1, {}, 2))}; invoke(t273213, NM(16), SITE(181009), t273214, uint32_t(1)); }); })); const Value t273210r = invoke(t273209, NM(287), SITE(181010), t273210->a, uint32_t(t273210->n)); keep(t273210); t273210r; }); }))); }));
}
// function 173664
Value w21038(const Call& c) { (void)c;      
return undefined;
}
// function 174409
Value w21230(const Call& c) { Globals& G = *now_; (void)c;     Value e_107933 = c[0]; 
Value b_107934 = ({ const Value t274446 = get(e_107933, NM(3548), SITE(182237)); ({ const Value t274447[] = {TX(18880)}; invoke(t274446, NM(3549), SITE(182238), t274447, uint32_t(1)); }); });
if (!truthy(b_107934)) {
return undefined;
}
const Value t274448 = get(b_107934, NM(2362), SITE(182239)); needObject(t274448); Value p_107935 = get(t274448, NM(221), SITE(182240)); Value v_107936 = get(t274448, NM(167), SITE(182241)); const Value t274451 = listOf(({ const Value t274449 = p_107935; ({ const Value t274450[] = {TX(2801)}; invoke(t274449, NM(20), SITE(182242), t274450, uint32_t(1)); }); })); Value g_107937 = element(t274451, 0.0); Value k_107938 = element(t274451, 1.0);
if (equal(p_107935, TX(4992))) {
{
(void)(G.asking_5798 = (G.chosen_5799 = null));
(void)({ const Value t274452 = null; set(G.pad2_5854, NM(856), t274452, SITE(182243)); t274452; });
return f6061(G.sheet9_5780, undefined);
}
}
if (equal(p_107935, TX(18881))) {
{
(void)(G.asking_5798 = (equal(G.asking_5798, v_107936) ? null : v_107936));
(void)({ const Value t274453 = null; set(G.pad2_5854, NM(856), t274453, SITE(182244)); t274453; });
if (truthy(G.asking_5798)) {
(void)({ const Value t274454 = G.pad2_5854; ({ const Value t274455[] = {Value(function(w21231, "", 1, {}, 2))}; invoke(t274454, NM(1878), SITE(182245), t274455, uint32_t(1)); }); });
}
}
}
if (equal(p_107935, TX(18882))) {
{
(void)({ Value t274459 = G.rum_5853; ({ const Value t274458 = ({ const Value t274457 = ({ Value t274456 = G.POWER2_4563; element(t274456, get(get(G.S36_5584, NM(2360), SITE(182246)), NM(3306), SITE(182247))); }); truthy(t274457) ? t274457 : Value(1.0); }); set(t274459, NM(1394), t274458, SITE(182248)); t274458; }); });
(void)({ const Value t274460 = G.rum_5853; invoke(t274460, NM(210), SITE(182249), nullptr, uint32_t(0)); });
(void)({ const bool t274461 = true; set(G.rum_5853, NM(2082), Value(t274461), SITE(182250)); t274461; });
}
}
if (equal(p_107935, TX(18883))) {
{
Value c2_107944 = ({ const Value t274462 = G.store4_4339; ({ const Value t274463[] = {TX(93), Value(object())}; invoke(t274462, NM(176), SITE(182251), t274463, uint32_t(2)); }); });
(void)eraseName(c2_107944, NM(16));
(void)({ const Value t274464 = G.store4_4339; ({ const Value t274465[] = {TX(93), c2_107944}; invoke(t274464, NM(179), SITE(182252), t274465, uint32_t(2)); }); });
(void)f6079();
}
}
if (equal(p_107935, TX(2490))) {
(void)(G.chosen_5799 = (equal(G.chosen_5799, v_107936) ? null : v_107936));
}
if (equal(p_107935, TX(18884))) {
{
Value m3_107945 = ({ const Value t274466 = global(NM(50), SITE(182253)); ({ const Value t274467[] = {({ const Value t274470 = ({ const Value t274468 = global(NM(50), SITE(182254)); ({ const Value t274469[] = {get(G.pad2_5854, NM(16), SITE(182255))}; invoke(t274468, NM(51), SITE(182256), t274469, uint32_t(1)); }); }); ({ const Value t274471[] = {Value(function(w21234, "", 1, {}, 2))}; invoke(t274470, NM(16), SITE(182257), t274471, uint32_t(1)); }); })}; invoke(t274466, NM(1082), SITE(182258), t274467, uint32_t(1)); }); });
if (truthy(v_107936)) {
(void)({ const Value t274475 = ({ const Value t274474 = ({ Arr* t274472 = array(2); spread(t274472, ({ const Value t274473[] = {element(m3_107945, v_107936)}; call(G.codes_4551, undefined, t274473, uint32_t(1)); })); t274472->push(G.chosen_5799); Value{t274472}; }); invoke(t274474, NM(17), SITE(182259), nullptr, uint32_t(0)); }); put(m3_107945, v_107936, t274475); t274475; });
}
(void)({ const Value t274476[] = {made(SHAPE(2906), {m3_107945})}; call(G.padPut_5815, undefined, t274476, uint32_t(1)); });
}
}
if (equal(g_107937, TX(93))) {
{
if ((equal(k_107938, TX(18885)) || equal(k_107938, TX(18886)))) {
(void)({ const Value t274477[] = {({ Obj* t274478 = object(2); { const Name k_ = nameOf(k_107938); t274478->put(k_, Value(num(v_107936))); } t274478->put(NM(16), Value(object())); Value{t274478}; })}; call(G.padPut_5815, undefined, t274477, uint32_t(1)); });
} else {
(void)({ const Value t274479[] = {({ Obj* t274480 = object(1); { const Name k_ = nameOf(k_107938); t274480->put(k_, (equal(k_107938, TX(2711)) ? v_107936 : Value(num(v_107936)))); } Value{t274480}; })}; call(G.padPut_5815, undefined, t274479, uint32_t(1)); });
}
}
}
if (equal(p_107935, TX(2975))) {
return ({ const Value t274484 = f6061(v_107936, Value(true)); truthy(t274484) ? t274484 : Value(({ const double t274483 = 0.0; set(({ const Value t274481 = G.shEl_5783; ({ const Value t274482[] = {TX(4834)}; invoke(t274481, NM(2369), SITE(182260), t274482, uint32_t(1)); }); }), NM(2370), Value(t274483), SITE(182261)); t274483; })); });
}
if (equal(p_107935, TX(18887))) {
{
if (truthy(({ const Value t274485 = G.shown2_5785; ({ const Value t274486[] = {v_107936}; invoke(t274485, NM(57), SITE(182262), t274486, uint32_t(1)); }); }))) { (void)({ const Value t274487 = G.shown2_5785; ({ const Value t274488[] = {v_107936}; invoke(t274487, NM(496), SITE(182263), t274488, uint32_t(1)); }); });
 } else { (void)({ const Value t274489 = G.shown2_5785; ({ const Value t274490[] = {v_107936}; invoke(t274489, NM(232), SITE(182264), t274490, uint32_t(1)); }); });
 }
Value n3_107949 = ({ const Value t274491 = G.shEl_5783; ({ const Value t274492[] = {glue({TX(18888), v_107936, TX(13964)})}; invoke(t274491, NM(2369), SITE(182265), t274492, uint32_t(1)); }); });
(void)({ const bool t274495 = !truthy(({ const Value t274493 = G.shown2_5785; ({ const Value t274494[] = {v_107936}; invoke(t274493, NM(57), SITE(182266), t274494, uint32_t(1)); }); })); set(n3_107949, NM(952), Value(t274495), SITE(182267)); t274495; });
(void)({ const Value t274496 = b_107934; ({ const Value t274497[] = {TX(18889), ({ const Value t274498 = G.shown2_5785; ({ const Value t274499[] = {v_107936}; invoke(t274498, NM(57), SITE(182268), t274499, uint32_t(1)); }); })}; invoke(t274496, NM(2356), SITE(182269), t274497, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_107937, TX(58))) {
{
(void)({ Value t274501 = get(G.S36_5584, NM(2286), SITE(182270)); ({ const double t274500 = num(v_107936); put(t274501, k_107938, Value(t274500)); t274500; }); });
(void)({ const Value t274502 = G.store4_4339; ({ const Value t274503[] = {TX(58), get(G.S36_5584, NM(2286), SITE(182271))}; invoke(t274502, NM(179), SITE(182272), t274503, uint32_t(2)); }); });
(void)({ const Value t274504 = G.pa_5566; ({ const Value t274505[] = {get(G.S36_5584, NM(2286), SITE(182273))}; invoke(t274504, NM(2368), SITE(182274), t274505, uint32_t(1)); }); });
(void)f6025();
if (!equal(k_107938, TX(4593))) {
(void)({ const Value t274506[] = {Value(function(w21236, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1030), SITE(182275)), undefined, t274506, uint32_t(2)); });
}
}
}
if ((equal(p_107935, TX(18890)) && !truthy(({ const Value t274507 = get(b_107934, NM(18), SITE(182276)); ({ const Value t274508[] = {TX(2415)}; invoke(t274507, NM(2345), SITE(182277), t274508, uint32_t(1)); }); })))) {
{
(void)f6023();
(void)({ const Value t274509 = G.drivers_4341; ({ const Value t274510[] = {Value(num(v_107936))}; invoke(t274509, NM(599), SITE(182278), t274510, uint32_t(1)); }); });
return ({ const Value t274511 = global(NM(2581), SITE(182279)); invoke(t274511, NM(4047), SITE(182280), nullptr, uint32_t(0)); });
}
}
if (equal(p_107935, TX(18891))) {
{
(void)f6023();
(void)({ const Value t274512 = G.drivers_4341; ({ const Value t274513[] = {TX(2)}; invoke(t274512, NM(232), SITE(182281), t274513, uint32_t(1)); }); });
return ({ const Value t274514 = global(NM(2581), SITE(182282)); invoke(t274514, NM(4047), SITE(182283), nullptr, uint32_t(0)); });
}
}
if (equal(p_107935, TX(18892))) {
{
if (!truthy(G.sureD_5824)) {
(void)(G.sureD_5824 = ({ const Value t274515[] = {Value(function(w21237, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1030), SITE(182284)), undefined, t274515, uint32_t(2)); }));
} else {
{
(void)({ const Value t274516[] = {G.sureD_5824}; call(global(NM(1214), SITE(182285)), undefined, t274516, uint32_t(1)); });
(void)(G.sureD_5824 = Value(0.0));
(void)({ Value t274518 = G.S36_5584; ({ const Value t274517 = ({ 0.0; undefined; }); set(t274518, NM(2321), t274517, SITE(182286)); t274517; }); });
(void)({ const Value t274519 = G.drivers_4341; ({ const Value t274520[] = {get(get(G.drivers_4341, NM(939), SITE(182287)), NM(49), SITE(182288))}; invoke(t274519, NM(2375), SITE(182289), t274520, uint32_t(1)); }); });
return ({ const Value t274521 = global(NM(2581), SITE(182290)); invoke(t274521, NM(4047), SITE(182291), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_107935, TX(2418))) {
{
(void)({ const Value t274522[] = {glue({TX(18893), get(get(G.drivers_4341, NM(939), SITE(182293)), NM(64), SITE(182294)), TX(14131)}), ({ const Value t274523 = G.drivers_4341; invoke(t274523, NM(3356), SITE(182295), nullptr, uint32_t(0)); })}; call(global(NM(4061), SITE(182292)), undefined, t274522, uint32_t(2)); });
}
}
if (equal(p_107935, TX(18894))) {
{
(void)({ const Value t274524[] = {Value(function(w21238, "", 1, {b_107934}, 2))}; call(global(NM(4062), SITE(182296)), undefined, t274524, uint32_t(1)); });
return undefined;
}
}
if (equal(p_107935, TX(18675))) {
{
(void)({ Value t274526 = G.S36_5584; ({ const double t274525 = num(v_107936); set(t274526, NM(2336), Value(t274525), SITE(182297)); t274525; }); });
(void)({ const Value t274527 = G.store4_4339; ({ const Value t274528[] = {TX(18675), get(G.S36_5584, NM(2336), SITE(182298))}; invoke(t274527, NM(179), SITE(182299), t274528, uint32_t(2)); }); });
if (!truthy(get(G.S36_5584, NM(2336), SITE(182300)))) {
(void)f6029(Value(true));
}
(void)f6025();
}
}
if (equal(p_107935, TX(2974))) {
(void)f6058(Value(num(v_107936)), undefined);
}
if (equal(g_107937, TX(18895))) {
(void)f6057(k_107938, Value(num(v_107936)));
}
if (truthy(({ const Value t274534 = ({ const Value t274533 = ({ const Value t274532 = ({ const Value t274531 = get(G.S36_5584, NM(1784), SITE(182301)); !truthy(t274531) ? t274531 : ({ const Value t274529 = listed({TX(2440), TX(2802), TX(18511), TX(3336), TX(4803), TX(18896)}); ({ const Value t274530[] = {p_107935}; invoke(t274529, NM(277), SITE(182302), t274530, uint32_t(1)); }); }); }); !truthy(t274532) ? t274532 : Value(!equal(v_107936, TX(4626))); }); !truthy(t274533) ? t274533 : Value(!equal(v_107936, TX(18500))); }); !truthy(t274534) ? t274534 : Value(!equal(v_107936, TX(18510))); }))) {
return undefined;
}
if ((equal(p_107935, TX(4739)) && !truthy(get(G.S36_5584, NM(1784), SITE(182303))))) {
(void)f6012(v_107936, undefined);
}
if (equal(p_107935, TX(2440))) {
{
(void)({ Value t274538 = G.S36_5584; ({ const double t274537 = ({ Value t274536 = G.S36_5584; ({ const double t274535 = num(v_107936); set(t274536, NM(1337), Value(t274535), SITE(182304)); t274535; }); }); set(t274538, NM(337), Value(t274537), SITE(182305)); t274537; }); });
(void)({ const Value t274539 = G.store4_4339; ({ const Value t274540[] = {TX(2440), get(G.S36_5584, NM(337), SITE(182306))}; invoke(t274539, NM(179), SITE(182307), t274540, uint32_t(2)); }); });
(void)f6017(undefined);
if (equal(get(G.S36_5584, NM(322), SITE(182308)), TX(192))) {
(void)({ const Value t274541 = G.garage2_5835; ({ const Value t274542[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t274541, NM(371), SITE(182309), t274542, uint32_t(1)); }); });
}
}
}
if (equal(p_107935, TX(2802))) {
{
(void)({ const Value t274543 = v_107936; set(G.S36_5584, NM(1757), t274543, SITE(182310)); t274543; });
(void)({ const Value t274544 = G.store4_4339; ({ const Value t274545[] = {TX(2802), v_107936}; invoke(t274544, NM(179), SITE(182311), t274545, uint32_t(2)); }); });
(void)f6034();
}
}
if (equal(p_107935, TX(18511))) {
{
(void)({ Value t274547 = G.S36_5584; ({ const double t274546 = num(v_107936); set(t274547, NM(2343), Value(t274546), SITE(182312)); t274546; }); });
(void)({ const Value t274548 = G.store4_4339; ({ const Value t274549[] = {TX(18511), Value(num(v_107936))}; invoke(t274548, NM(179), SITE(182313), t274549, uint32_t(2)); }); });
(void)f6034();
}
}
if (equal(p_107935, TX(3336))) {
{
(void)({ Value t274551 = G.S36_5584; ({ const double t274550 = num(v_107936); set(t274551, NM(1738), Value(t274550), SITE(182314)); t274550; }); });
(void)({ const Value t274552 = G.store4_4339; ({ const Value t274553[] = {TX(3336), Value(num(v_107936))}; invoke(t274552, NM(179), SITE(182315), t274553, uint32_t(2)); }); });
(void)f6025();
(void)({ Value t274555 = G.strip4_5576; ({ const Value t274554 = get(G.S36_5584, NM(1738), SITE(182316)); set(t274555, NM(1738), t274554, SITE(182317)); t274554; }); });
}
}
if (equal(p_107935, TX(994))) {
{
(void)({ Value t274557 = G.S36_5584; ({ const double t274556 = num(v_107936); set(t274557, NM(726), Value(t274556), SITE(182318)); t274556; }); });
(void)({ const Value t274558 = G.store4_4339; ({ const Value t274559[] = {TX(994), get(G.S36_5584, NM(726), SITE(182319))}; invoke(t274558, NM(179), SITE(182320), t274559, uint32_t(2)); }); });
(void)f6025();
}
}
if (equal(g_107937, TX(14218))) {
{
(void)({ const Value t274560 = G.tour_5829; ({ const Value t274561[] = {k_107938, Value(num(v_107936))}; invoke(t274560, NM(448), SITE(182321), t274561, uint32_t(2)); }); });
(void)({ const Value t274562 = G.tour_5829; invoke(t274562, NM(371), SITE(182322), nullptr, uint32_t(0)); });
if (equal(k_107938, TX(1763))) {
(void)call(G.homeland_5747, undefined, nullptr, uint32_t(0));
}
}
}
if ((equal(p_107935, TX(18628)) && !truthy(get(G.S36_5584, NM(1784), SITE(182323))))) {
{
Value n3_107951 = ({ const Value t274563 = G.tour_5829; ({ const Value t274564[] = {v_107936}; invoke(t274563, NM(4063), SITE(182324), t274564, uint32_t(1)); }); });
if (truthy(n3_107951)) {
{
(void)({ const Value t274565 = G.tour_5829; invoke(t274565, NM(371), SITE(182325), nullptr, uint32_t(0)); });
if (equal(get(G.S36_5584, NM(1019), SITE(182326)), TX(2787))) {
{
(void)({ const Value t274566 = G.host3_5565; ({ const Value t274567[] = {TX(4803)}; invoke(t274566, NM(2318), SITE(182327), t274567, uint32_t(1)); }); });
(void)({ const Value t274568[] = {add(n3_107951, TX(18897)), TX(2), Value(4000.0)}; call(G.say3_6976, undefined, t274568, uint32_t(3)); });
}
}
(void)f6061(G.sheet9_5780, undefined);
if (!equal(get(G.S36_5584, NM(322), SITE(182328)), TX(2787))) {
(void)f6068(TX(2787), undefined);
}
return undefined;
}
}
}
}
if (equal(p_107935, TX(18898))) {
{
(void)({ const Value t274569 = G.tour_5829; invoke(t274569, NM(1273), SITE(182329), nullptr, uint32_t(0)); });
(void)({ const Value t274570 = G.tour_5829; invoke(t274570, NM(371), SITE(182330), nullptr, uint32_t(0)); });
}
}
if (equal(g_107937, TX(3172))) {
{
(void)({ Value t274572 = get(G.S36_5584, NM(1034), SITE(182331)); ({ const double t274571 = num(v_107936); put(t274572, k_107938, Value(t274571)); t274571; }); });
(void)({ const Value t274573 = G.store4_4339; ({ const Value t274574[] = {TX(3172), get(G.S36_5584, NM(1034), SITE(182332))}; invoke(t274573, NM(179), SITE(182333), t274574, uint32_t(2)); }); });
if (equal(k_107938, TX(18899))) {
(void)({ const Value t274575 = G.report_205; ({ const Value t274576[] = {Value(num(v_107936))}; invoke(t274575, NM(363), SITE(182334), t274576, uint32_t(1)); }); });
}
(void)f6060();
if (equal(get(G.S36_5584, NM(322), SITE(182335)), TX(192))) {
(void)({ const Value t274577 = G.garage2_5835; ({ const Value t274578[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t274577, NM(371), SITE(182336), t274578, uint32_t(1)); }); });
}
}
}
if (equal(g_107937, TX(18900))) {
{
(void)({ Value t274580 = get(G.S36_5584, NM(2360), SITE(182337)); ({ const double t274579 = num(v_107936); put(t274580, k_107938, Value(t274579)); t274579; }); });
(void)({ const Value t274581 = G.store4_4339; ({ const Value t274582[] = {TX(18900), get(G.S36_5584, NM(2360), SITE(182338))}; invoke(t274581, NM(179), SITE(182339), t274582, uint32_t(2)); }); });
(void)f6060();
if (equal(k_107938, TX(18901))) {
{
(void)({ const Value t274583 = TX(2); set(G.tilt_5778, NM(520), t274583, SITE(182340)); t274583; });
(void)call(G.tiltNow_5779, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_107935, TX(14203))) {
{
Value l_107952 = ({ Arr* t274584 = array(1); spread(t274584, ({ const Value t274585 = get(get(G.S36_5584, NM(1034), SITE(182341)), NM(84), SITE(182342)); truthy(t274585) ? t274585 : G.SIDE_STD_79; })); Value{t274584}; });
if (!truthy(v_107936)) {
(void)(l_107952 = null);
} else {
if (truthy(({ const Value t274586 = l_107952; ({ const Value t274587[] = {v_107936}; invoke(t274586, NM(277), SITE(182343), t274587, uint32_t(1)); }); }))) {
(void)(l_107952 = ({ const Value t274588 = l_107952; ({ const Value t274589[] = {Value(function(w21239, "", 1, {v_107936}, 2))}; invoke(t274588, NM(52), SITE(182344), t274589, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t274590 = l_107952; ({ const Value t274591[] = {v_107936}; invoke(t274590, NM(2), SITE(182345), t274591, uint32_t(1)); }); });
if (less(lengthOf(l_107952, SITE(182346)), Value(8.0), 1)) {
(void)({ const Value t274592 = l_107952; invoke(t274592, NM(242), SITE(182347), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t274594 = get(G.S36_5584, NM(1034), SITE(182348)); ({ const Value t274593 = l_107952; set(t274594, NM(84), t274593, SITE(182349)); t274593; }); });
(void)({ const Value t274595 = G.store4_4339; ({ const Value t274596[] = {TX(3172), get(G.S36_5584, NM(1034), SITE(182350))}; invoke(t274595, NM(179), SITE(182351), t274596, uint32_t(2)); }); });
(void)f6060();
}
}
if (equal(p_107935, TX(4803))) {
(void)({ const Value t274597 = G.RESET_5821; const Value t274598 = element(t274597, v_107936); call(t274598, t274597, nullptr, uint32_t(0)); });
}
if (equal(p_107935, TX(18896))) {
{
if (!truthy(G.sure2_5823)) {
{
(void)(G.sure2_5823 = ({ const Value t274599[] = {Value(function(w21240, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1030), SITE(182352)), undefined, t274599, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t274600[] = {G.sure2_5823}; call(global(NM(1214), SITE(182353)), undefined, t274600, uint32_t(1)); });
(void)(G.sure2_5823 = Value(0.0));
(void)({ const double t274601 = 1.0; set(G.S36_5584, NM(422), Value(t274601), SITE(182354)); t274601; });
for (Walk t274602(({ const Value t274603 = global(NM(50), SITE(182355)); ({ const Value t274604[] = {G.RESET_5821}; invoke(t274603, NM(1296), SITE(182356), t274604, uint32_t(1)); }); })); t274602.next();) { Value f3_107954 = t274602.now();
(void)call(f3_107954, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6061(G.sheet9_5780, Value(true));
(void)f6064();
return undefined;
}
// drive 174834
Value w21281(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107978 = c[0]; Value o_107979 = c[1]; 
return ({ const Value t274714 = G.runs4_5837; ({ const Value t274715[] = {car3_107978, o_107979}; invoke(t274714, NM(1848), SITE(182477), t274715, uint32_t(2)); }); });
}
// talk 174843
Value w21292(const Call& c) { Globals& G = *now_; (void)c;     Value st4_107987 = c[0]; Value id_107988 = c[1]; 
return f5876(get(G.host3_5565, NM(1992), SITE(182498)), st4_107987, id_107988);
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f105, "mould.js:18 go4"},
{(const void*)f172, "waterface.js:8 lane"},
{(const void*)f174, "waterface.js:10 driftOf"},
{(const void*)f274, "germanyland.js:84 sun"},
{(const void*)w369, "road.js:26 function"},
{(const void*)f469, "roadfine.js:77 tubes"},
{(const void*)w551, "figure.js:175 function"},
{(const void*)w607, "figure.js:212 fish"},
{(const void*)f737, "roadbeasts.js:42 beast"}, {(const void*)w737, "roadbeasts.js:42 beast"},
{(const void*)f851, "restplace.js:36 show4"},
{(const void*)g943, "stationlocal.js:72 function"}, {(const void*)w943, "stationlocal.js:72 function"},
{(const void*)w1137, "stationwild.js:30 function"},
{(const void*)w1153, "stationwild.js:33 function"},
{(const void*)w1339, "stationmoonrest.js:30 function"},
{(const void*)g1373, "stationplays.js:18 pee"}, {(const void*)w1373, "stationplays.js:18 pee"},
{(const void*)g1455, "stationmoon.js:35 function"}, {(const void*)w1455, "stationmoon.js:35 function"},
{(const void*)w1625, "carart.js:1300 function"},
{(const void*)f1719, "skylight.js:46 pool"},
{(const void*)w1752, "weather.js:213 function"},
{(const void*)w1824, "groundwork.js:16 function"},
{(const void*)w1868, "roadpaint.js:48 function"},
{(const void*)w1952, "light.js:129 function"},
{(const void*)f2096, "roadview.js:507 h5"},
{(const void*)f2131, "roadview.js:594 track3"},
{(const void*)f2191, "roadview.js:685 headlamp"}, {(const void*)w2191, "roadview.js:685 headlamp"},
{(const void*)f2197, "roadview.js:719 curb2"},
{(const void*)f2446, "nevadaview.js:317 boards11"},
{(const void*)w2470, "nevadaland.js:55 function"},
{(const void*)f2484, "nevadaland.js:71 r"},
{(const void*)w2588, "nevadacity.js:160 r"},
{(const void*)f2697, "africamarket.js:89 backs"},
{(const void*)f2781, "asiaview.js:412 ok2"},
{(const void*)f2785, "asiaplaces.js:41 b"},
{(const void*)w2820, "asiaplaces.js:117 function"},
{(const void*)f2886, "asiabazaar.js:44 q2"},
{(const void*)f2899, "floridaview.js:90 canal"},
{(const void*)w3052, "mooncity.js:38 function"},
{(const void*)w3137, "mooncity.js:129 function"},
{(const void*)f3385, "japankit.js:141 hi"},
{(const void*)w3472, "japantokyo.js:138 function"},
{(const void*)f3507, "japantokyo.js:185 greenboard"},
{(const void*)f3522, "japantokyo.js:216 free4"},
{(const void*)f3556, "japantowns.js:29 r"},
{(const void*)f3702, "gallery.js:16 strip5"},
{(const void*)f3726, "portal.js:49 slab2"},
{(const void*)f3799, "bridges.js:48 away3"},
{(const void*)f3807, "fans.js:32 blob3"},
{(const void*)f3824, "sites.js:300 layout2"},
{(const void*)f3851, "sites.js:334 x"},
{(const void*)f3897, "stop.js:16 near13"},
{(const void*)w3927, "form3.js:24 function"},
{(const void*)f4044, "form3.js:170 deep4"},
{(const void*)f4103, "houses.js:46 island"},
{(const void*)w4134, "storypeople.js:15 carla"},
{(const void*)w4177, "meet.js:42 function"},
{(const void*)f4231, "meet.js:128 P14"},
{(const void*)f4336, "skin.js:22 mean"},
{(const void*)w4358, "skin.js:39 function"},
{(const void*)w4540, "solid.js:145 top"},
{(const void*)w4573, "traffic.js:54 front"},
{(const void*)f4628, "out.js:76 o"},
{(const void*)w4646, "rows.js:11 function"},
{(const void*)w4676, "rear.js:52 function"},
{(const void*)w4765, "ground.js:29 function"},
{(const void*)w4767, "ground.js:29 function"},
{(const void*)w4789, "radio.js:23 function"},
{(const void*)f4790, "radio.js:24 much2"},
{(const void*)f4827, "builder.js:82 luck"},
{(const void*)w4882, "builder.js:38 function"},
{(const void*)f5040, "career.js:417 weekStart"},
{(const void*)w5107, "career.js:728 function"},
{(const void*)f5124, "career.js:767 settle2"},
{(const void*)w5139, "career.js:837 function"},
{(const void*)w5154, "career.js:868 function"},
{(const void*)f5222, "shopcal.js:10 sky2"},
{(const void*)f5303, "shopmarta.js:9 plan4"}, {(const void*)w5303, "shopmarta.js:9 plan4"},
{(const void*)w5333, "shopunder.js:28 function"},
{(const void*)w5452, "shopdrive.js:37 function"},
{(const void*)w5469, "shopdrive.js:48 function"},
{(const void*)w5569, "shopshed.js:121 at"},
{(const void*)w5594, "shopshed.js:145 function"},
{(const void*)w5612, "shopshed.js:173 function"},
{(const void*)w5649, "shopshed.js:224 view"},
{(const void*)f5706, "shopshed.js:276 roll4"},
{(const void*)w5956, "shopbig.js:52 view"},
{(const void*)f6018, "main.js:67 tempOf"},
{(const void*)w6065, "main.js:453 function"},
{(const void*)w6127, "units.js:24 fuel"},
{(const void*)w6132, "tune.js:28 tankOf"},
{(const void*)w6215, "draw.js:199 function"},
{(const void*)w6222, "draw.js:216 push"},
{(const void*)w6326, "dials2.js:176 back"},
{(const void*)w6406, "dials2.js:376 live"},
{(const void*)w6459, "dials.js:38 hear"},
{(const void*)w6523, "dials.js:142 box"},
{(const void*)w6540, "dials.js:152 two"},
{(const void*)w6565, "dials.js:216 back"},
{(const void*)w6567, "dials.js:220 live"},
{(const void*)f6607, "dials.js:324 clip2"},
{(const void*)w6708, "dials.js:462 back"},
{(const void*)w6773, "clocks.js:27 V"},
{(const void*)w6846, "clocks.js:240 paint"},
{(const void*)w6969, "roadshape.js:21 nearOf"},
{(const void*)w6988, "motion.js:37 constructor"},
{(const void*)w6995, "motion.js:74 pace"},
{(const void*)w7014, "motion.js:138 tail"},
{(const void*)w7078, "mould.js:11 hush"},
{(const void*)w7227, "germanchurches.js:61 heartOf"},
{(const void*)f7241, "germanydom.js:20 on13"},
{(const void*)w7359, "alpsview.js:128 woodpile"},
{(const void*)w7383, "alpsview.js:151 market"},
{(const void*)w7466, "germanysights.js:133 logistics"},
{(const void*)w7544, "germanyland.js:77 panes"},
{(const void*)w7563, "germanyland.js:168 function"},
{(const void*)w7798, "roadfast.js:55 function"},
{(const void*)w7806, "roadfast.js:69 end"},
{(const void*)w7899, "roadroom.js:47 headon"},
{(const void*)w7901, "roadroom.js:48 list"},
{(const void*)w7923, "roadhand.js:17 wrong"},
{(const void*)w7962, "roadhand.js:148 soonAt"},
{(const void*)w8005, "traffic.js:64 over"},
{(const void*)w8241, "roadside.js:33 shut"},
{(const void*)w8403, "roadstop.js:181 behind"},
{(const void*)w8423, "stationlocal.js:7 beastBy"},
{(const void*)w8451, "stationlocal.js:37 function"},
{(const void*)g8572, "stationplays.js:122 function"}, {(const void*)w8572, "stationplays.js:122 function"},
{(const void*)g8626, "stationlife.js:98 slide"}, {(const void*)w8626, "stationlife.js:98 slide"},
{(const void*)w8738, "stationlife.js:219 function"},
{(const void*)w9002, "carart.js:1336 function"},
{(const void*)w9003, "carart.js:1337 lumOf"},
{(const void*)w9032, "shopwrecks.js:1 starSide"},
{(const void*)w9077, "shopthings.js:1 pizza"},
{(const void*)w9108, "roadage.js:53 function"},
{(const void*)w9127, "roadage.js:76 function"},
{(const void*)w9187, "roadage.js:155 gaps"},
{(const void*)w9255, "cloudpaint.js:182 nlc"},
{(const void*)w9305, "weather.js:78 follow"},
{(const void*)w9328, "weather.js:183 winter"},
{(const void*)w9358, "wild.js:56 chair"},
{(const void*)w9365, "wild.js:68 trampoline"},
{(const void*)w9400, "wild.js:128 beat"},
{(const void*)w9425, "weatherview.js:27 heavyOf"},
{(const void*)w9448, "weatherview.js:78 function"},
{(const void*)w9570, "shopthings.js:124 dog"},
{(const void*)w9583, "shopthings.js:135 laptop"},
{(const void*)w9596, "shopwrecks.js:4 things"},
{(const void*)w9791, "roadview.js:126 function"},
{(const void*)w9888, "alpsvillage.js:16 function"},
{(const void*)w9897, "alpsvillage.js:30 runOf"},
{(const void*)w9952, "alpsland.js:27 function"},
{(const void*)w9976, "alpsregions.js:5 warm5"},
{(const void*)w9984, "alpsregions.js:7 between2"},
{(const void*)w9995, "alpsregions.js:37 function"},
{(const void*)w10048, "alpslittles.js:70 bikers"},
{(const void*)w10101, "nevadaview.js:14 box"},
{(const void*)w10298, "nevadaland.js:104 rooms"},
{(const void*)w10306, "nevadaland.js:143 palmRow"},
{(const void*)w10321, "nevadaland.js:182 placed3"},
{(const void*)w10377, "nevadasights.js:5 wintry"},
{(const void*)w10385, "nevadasights.js:12 rooted"},
{(const void*)w10444, "nevadasights.js:79 function"},
{(const void*)w10480, "nevadasights.js:123 function"},
{(const void*)w10518, "nevadasights.js:161 function"},
{(const void*)w10530, "nevadalittles.js:12 day7"},
{(const void*)w10535, "nevadalittles.js:18 creek"},
{(const void*)w10564, "nevadalittles.js:55 guitar"},
{(const void*)w10616, "nevadalittles.js:121 logpile"},
{(const void*)w10666, "nevadalittles.js:178 cropduster"},
{(const void*)w10676, "nevadacity.js:5 day8"},
{(const void*)w10736, "nevadacity.js:144 function"},
{(const void*)w10787, "africaplants.js:26 karoobush"},
{(const void*)w10835, "africalittles.js:4 straight2"},
{(const void*)w10975, "africaview.js:35 function"},
{(const void*)w11066, "stalls.js:38 board5"},
{(const void*)w11083, "africamarket.js:17 cloth"},
{(const void*)w11118, "africamarket.js:43 lanterns"},
{(const void*)w11200, "asiaview.js:197 washing"},
{(const void*)w11235, "asiaview.js:283 shrinerock"},
{(const void*)w11251, "asiaview.js:302 function"},
{(const void*)w11368, "asiaplaces.js:193 greattemple"},
{(const void*)f11448, "africaplaces.js:120 X"},
{(const void*)w11476, "africaplaces.js:150 ksar"},
{(const void*)w11509, "africaplaces.js:186 rockart"},
{(const void*)w11546, "africa.js:7 green2"},
{(const void*)w11589, "africa.js:92 species"},
{(const void*)w11624, "asiabazaar.js:14 function"},
{(const void*)w11710, "asia.js:46 species"},
{(const void*)w11771, "floridaview.js:63 share3"},
{(const void*)w11862, "floridaview.js:242 shower"},
{(const void*)w11953, "floridaplaces.js:41 flat5"},
{(const void*)w11977, "floridaplaces.js:161 function"},
{(const void*)w12108, "floridaplaces.js:300 B6"},
{(const void*)f12130, "floridacity.js:42 r"},
{(const void*)w12211, "moonlock.js:13 lock"},
{(const void*)w12260, "moonstamp.js:18 disc"},
{(const void*)w12328, "moontown.js:45 old"},
{(const void*)w12506, "moonlockview.js:60 hexa"},
{(const void*)f12512, "moonlockview.js:73 p"}, {(const void*)w12512, "moonlockview.js:73 p"},
{(const void*)w12575, "moonstation.js:66 glass"},
{(const void*)w12590, "moonrest.js:11 function"},
{(const void*)w12696, "japankit.js:16 wood"},
{(const void*)w12730, "japankit.js:82 chochin"},
{(const void*)w12794, "japantokyo.js:87 mirror6"},
{(const void*)w12820, "japantokyo.js:210 deckAt"},
{(const void*)w12867, "japanplaces.js:33 function"},
{(const void*)w13094, "japanview.js:37 draw"},
{(const void*)w13112, "japan.js:15 bay2"},
{(const void*)w13124, "japan.js:35 function"},
{(const void*)f13252, "rails.js:62 place9"},
{(const void*)f13423, "sites.js:214 free4"},
{(const void*)w13572, "moon.js:74 function"},
{(const void*)f13587, "moon.js:81 hoop"},
{(const void*)w13589, "moon.js:87 hall"},
{(const void*)w13593, "moon.js:89 function"},
{(const void*)w13608, "moon.js:108 own"},
{(const void*)w13636, "moon.js:128 function"},
{(const void*)w13670, "moon.js:152 function"},
{(const void*)f13775, "moon.js:224 quad2"},
{(const void*)w13829, "houses.js:3 sheet4"},
{(const void*)w13830, "houses.js:4 key2"},
{(const void*)w14051, "scene.js:134 function"},
{(const void*)w14097, "scene.js:177 C5"},
{(const void*)f14138, "scene.js:221 add10"},
{(const void*)w14272, "pen.js:26 line"},
{(const void*)w14439, "traffic.js:268 back"},
{(const void*)w14465, "traffic.js:293 face"},
{(const void*)w14479, "traffic.js:317 nose"},
{(const void*)w14517, "traffic.js:406 nose"},
{(const void*)w14577, "traffic.js:500 back"},
{(const void*)w14653, "traffic.js:636 first"},
{(const void*)w14691, "traffic.js:673 first"},
{(const void*)w14692, "traffic.js:673 back"},
{(const void*)w14837, "young.js:312 dash"},
{(const void*)f14933, "street.js:318 p"},
{(const void*)w14953, "street.js:504 front"},
{(const void*)w14994, "icons.js:227 bonnet"},
{(const void*)f15008, "icons.js:365 box10"},
{(const void*)w15030, "icons.js:615 front"},
{(const void*)w15035, "icons.js:686 front"},
{(const void*)w15080, "cars3.js:275 draw"},
{(const void*)w15132, "cars2.js:289 front"},
{(const void*)w15189, "hoods.js:25 lid4"},
{(const void*)w15205, "hoods.js:53 draw"},
{(const void*)w15246, "hoods.js:102 draw"},
{(const void*)w15254, "ends.js:4 function"},
{(const void*)w15340, "maker.js:39 skyJob"},
{(const void*)w15403, "moonview.js:3 mixc12"},
{(const void*)w15636, "view.js:139 far_"},
{(const void*)w15754, "icons.js:3 crank3"},
{(const void*)w15760, "icons.js:34 door"},
{(const void*)w15796, "cab.js:11 aside4"},
{(const void*)w15966, "scene.js:321 boxGoes"},
{(const void*)w16010, "scene.js:520 behind"},
{(const void*)w16088, "crash.js:63 over_"},
{(const void*)w16100, "crash.js:95 function"},
{(const void*)w16113, "crash.js:126 function"},
{(const void*)w16236, "profile.js:17 remove"},
{(const void*)w16426, "surroundlife.js:14 function"},
{(const void*)w16456, "surroundlife.js:45 function"},
{(const void*)w16475, "surroundlife.js:65 function"},
{(const void*)w16489, "surroundlife.js:79 function"},
{(const void*)w16506, "surroundlife.js:97 function"},
{(const void*)w16548, "surroundlife.js:142 function"},
{(const void*)w16693, "surround.js:83 function"},
{(const void*)w16917, "station.js:127 function"},
{(const void*)w16932, "station.js:145 function"},
{(const void*)w16987, "radio.js:28 constructor"},
{(const void*)w17092, "announcer.js:103 function"},
{(const void*)w17094, "announcer.js:104 function"},
{(const void*)w17114, "announcer.js:118 hush"},
{(const void*)w17185, "stage.js:159 desk"},
{(const void*)w17328, "roaddock.js:24 function"},
{(const void*)w17337, "echo.js:8 deep3"},
{(const void*)f17452, "tour.js:199 draw4"},
{(const void*)w17472, "tour.js:232 function"},
{(const void*)w17473, "tour.js:233 function"},
{(const void*)w17474, "tour.js:233 function"},
{(const void*)w17496, "pad.js:14 function"},
{(const void*)w17506, "pad.js:31 name"},
{(const void*)w17685, "story.js:265 lines"},
{(const void*)w17689, "story.js:271 log"},
{(const void*)w17793, "story.js:437 none"},
{(const void*)w17863, "career.js:81 ride4"},
{(const void*)w17888, "career.js:189 function"},
{(const void*)w17894, "career.js:202 function"},
{(const void*)w17901, "career.js:210 coatFor"},
{(const void*)f17921, "career.js:240 mid5"},
{(const void*)w17973, "career.js:340 fuelPrice"},
{(const void*)w17990, "career.js:407 function"},
{(const void*)w18008, "career.js:460 win"},
{(const void*)w18024, "career.js:486 title"},
{(const void*)w18114, "career.js:554 function"},
{(const void*)w18202, "career.js:639 finalPrice"},
{(const void*)w18242, "career.js:818 gapText"},
{(const void*)w18291, "career.js:966 function"},
{(const void*)w18296, "career.js:967 function"},
{(const void*)w18497, "shoprudy.js:1 planks"},
{(const void*)w18507, "shoprudy.js:59 lampOf2"},
{(const void*)w18512, "shoprudy.js:62 function"},
{(const void*)w18562, "shopcar.js:33 function"},
{(const void*)w18575, "shopmarta.js:6 put"},
{(const void*)w18694, "shopollie.js:77 function"},
{(const void*)w19071, "shopshed.js:54 function"},
{(const void*)w19234, "shoplife.js:23 function"},
{(const void*)w19251, "shoplife.js:28 function"},
{(const void*)w19286, "shoplife.js:38 function"},
{(const void*)w19392, "shopsound.js:33 function"},
{(const void*)w19402, "shopsound.js:45 play"},
{(const void*)w19420, "shop.js:17 constructor"},
{(const void*)w19429, "shop.js:30 function"},
{(const void*)w19531, "shopview.js:18 hold"},
{(const void*)w19553, "shopview.js:37 function"},
{(const void*)w19567, "shopview.js:53 frame"},
{(const void*)w19595, "shopdeal.js:54 function"},
{(const void*)w19601, "shopdeal.js:55 function"},
{(const void*)w19838, "firstevening.js:126 outside"},
{(const void*)w19932, "tin.js:63 function"},
{(const void*)w20134, "weekcard.js:138 live"},
{(const void*)w20268, "storyart.js:36 tower5"},
{(const void*)w20285, "storyart.js:56 function"},
{(const void*)w20320, "storyart.js:85 hand5"},
{(const void*)w20466, "storyart.js:159 FAR13"},
{(const void*)w20496, "storyart.js:177 live"},
{(const void*)w20505, "storyart.js:181 doorstep"},
{(const void*)w20639, "storyart.js:228 live"},
{(const void*)w20773, "careerview.js:137 function"},
{(const void*)w20816, "careerview.js:181 function"},
{(const void*)w20846, "careerview.js:207 line"},
{(const void*)w20916, "storyvoice.js:20 say"},
{(const void*)w20938, "main.js:39 function"},
{(const void*)w20959, "main.js:90 function"},
{(const void*)w20989, "main.js:206 far6"},
{(const void*)w21038, "main.js:271 function"},
{(const void*)w21230, "main.js:424 function"},
{(const void*)w21281, "main.js:479 drive"},
{(const void*)w21292, "main.js:479 talk"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
