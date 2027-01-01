#include "game.hpp"
// wear2 9777
Value f27(Value o_8332, Value name_8333, Value r_8334, Value who3_8335, Value bright3_8336) { Globals& G = *now_; 
Value W9_8337 = element(G.WEAR_361, name_8333);
if (!truthy(W9_8337)) {
return o_8332;
}
const Value t274 = who3_8335; needObject(t274); Value she_8338 = get(t274, NM(85), SITE(180)); Value kid3_8339 = get(t274, NM(86), SITE(181)); Value old3_8340 = get(t274, NM(87), SITE(182)); Value hot3_8341 = get(t274, NM(88), SITE(183)); Value cold3_8342 = get(t274, NM(89), SITE(184)); bool man4_8344 = (!truthy(she_8338) && !truthy(kid3_8339));
if (truthy(get(W9_8337, NM(90), SITE(185)))) {
(void)({ const Value t275 = f28(get(W9_8337, NM(90), SITE(186)), 41.0, r_8334); set(o_8332, NM(90), t275, SITE(187)); t275; });
}
if (truthy(({ const Value t276 = get(W9_8337, NM(91), SITE(188)); !truthy(t276) ? t276 : Value(!truthy(kid3_8339)); }))) {
(void)({ const Value t277 = f28(get(W9_8337, NM(91), SITE(189)), 42.0, r_8334); set(o_8332, NM(92), t277, SITE(190)); t277; });
}
if (truthy(hot3_8341)) {
(void)({ const double t282 = ((!truthy(old3_8340) && ({ Value t281 = ({ const Value t278[] = {Value(43.0)}; call(r_8334, undefined, t278, uint32_t(1)); }); less(t281, (truthy(kid3_8339) ? ({ const Value t279 = get(W9_8337, NM(93), SITE(191)); !t279.none() ? t279 : Value(0.45); }) : ({ const Value t280 = get(W9_8337, NM(94), SITE(192)); !t280.none() ? t280 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_8332, NM(94), Value(t282), SITE(193)); t282; });
}
if (truthy(({ const Value t285 = ({ const Value t283 = she_8338; !truthy(t283) ? t283 : Value(!truthy(kid3_8339)); }); !truthy(t285) ? t285 : Value(({ Value t284 = get(W9_8337, NM(95), SITE(194)); !equal(t284, ({ 0.0; undefined; })); })); }))) {
{
Value was_8348 = get(o_8332, NM(95), SITE(195));
(void)({ const Value t293 = (({ Value t292 = ({ const Value t291[] = {Value(44.0)}; call(r_8334, undefined, t291, uint32_t(1)); }); less(t292, get(W9_8337, NM(95), SITE(199)), 0); }) ? (truthy(get(W9_8337, NM(96), SITE(198))) ? ({ Value t288 = element(get(W9_8337, NM(96), SITE(196)), 0.0); add(t288, Value(({ Value t287 = element(get(W9_8337, NM(96), SITE(197)), 1.0); (num(t287) * num(({ const Value t286[] = {Value(45.0)}; call(r_8334, undefined, t286, uint32_t(1)); }))); }))); }) : ({ const Value t290 = was_8348; truthy(t290) ? t290 : Value((0.6 + (0.35 * num(({ const Value t289[] = {Value(45.0)}; call(r_8334, undefined, t289, uint32_t(1)); }))))); })) : Value(0.0)); set(o_8332, NM(95), t293, SITE(200)); t293; });
if (truthy(get(o_8332, NM(95), SITE(201)))) {
{
(void)({ const double t294 = 0.0; set(o_8332, NM(94), Value(t294), SITE(202)); t294; });
if (truthy(({ const bool t295 = !truthy(was_8348); t295 ? Value(t295) : get(W9_8337, NM(96), SITE(203)); }))) {
(void)({ const Value t297 = f28(({ const Value t296 = get(W9_8337, NM(97), SITE(204)); truthy(t296) ? t296 : bright3_8336; }), 46.0, r_8334); set(o_8332, NM(98), t297, SITE(205)); t297; });
}
}
}
}
}
if (truthy(({ const Value t301 = ({ const bool t298 = man4_8344; !t298 ? Value(t298) : get(W9_8337, NM(99), SITE(206)); }); !truthy(t301) ? t301 : Value(({ Value t300 = ({ const Value t299[] = {Value(47.0)}; call(r_8334, undefined, t299, uint32_t(1)); }); less(t300, get(W9_8337, NM(99), SITE(207)), 0); })); }))) {
{
(void)({ const Value t303 = ({ const Value t302 = f28(get(W9_8337, NM(100), SITE(208)), 48.0, r_8334); set(o_8332, NM(98), t302, SITE(209)); t302; }); set(o_8332, NM(92), t303, SITE(210)); t303; });
(void)({ const double t304 = 0.97; set(o_8332, NM(95), Value(t304), SITE(211)); t304; });
(void)({ const double t305 = 0.0; set(o_8332, NM(94), Value(t305), SITE(212)); t305; });
(void)({ const double t306 = 0.0; set(o_8332, NM(101), Value(t306), SITE(213)); t306; });
}
} else {
if (truthy(({ const Value t310 = ({ const bool t307 = man4_8344; !t307 ? Value(t307) : get(W9_8337, NM(102), SITE(214)); }); !truthy(t310) ? t310 : Value(({ Value t309 = ({ const Value t308[] = {Value(47.0)}; call(r_8334, undefined, t308, uint32_t(1)); }); less(t309, get(W9_8337, NM(102), SITE(215)), 0); })); }))) {
{
(void)({ const Value t311 = f28(get(W9_8337, NM(97), SITE(216)), 48.0, r_8334); set(o_8332, NM(98), t311, SITE(217)); t311; });
(void)({ const double t312 = 0.94; set(o_8332, NM(95), Value(t312), SITE(218)); t312; });
(void)({ const double t313 = 0.0; set(o_8332, NM(94), Value(t313), SITE(219)); t313; });
}
}
}
if (truthy(cold3_8342)) {
return o_8332;
}
Value field5_8345 = ({ const bool t315 = !truthy(kid3_8339); !t315 ? Value(t315) : ({ const Value t314 = she_8338; truthy(t314) ? t314 : old3_8340; }); });
if (({ Value t316 = get(W9_8337, NM(103), SITE(220)); !equal(t316, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_8332, NM(104), SITE(221)), Value(5.0))) {
(void)({ const double t317 = 0.0; set(o_8332, NM(104), Value(t317), SITE(222)); t317; });
}
if ((man4_8344 && ({ Value t319 = ({ const Value t318[] = {Value(49.0)}; call(r_8334, undefined, t318, uint32_t(1)); }); less(t319, get(W9_8337, NM(103), SITE(223)), 0); }))) {
{
(void)({ const double t320 = 5.0; set(o_8332, NM(104), Value(t320), SITE(224)); t320; });
(void)({ const Value t321 = f28(listed({TX(54), TX(55), TX(56), TX(57)}), 50.0, r_8334); set(o_8332, NM(105), t321, SITE(225)); t321; });
}
}
return o_8332;
}
}
if (truthy(({ const Value t326 = ({ const Value t323 = ({ const Value t322 = she_8338; !truthy(t322) ? t322 : Value(!truthy(kid3_8339)); }); !truthy(t323) ? t323 : get(W9_8337, NM(106), SITE(226)); }); !truthy(t326) ? t326 : Value(({ Value t325 = ({ const Value t324[] = {Value(51.0)}; call(r_8334, undefined, t324, uint32_t(1)); }); less(t325, get(W9_8337, NM(106), SITE(227)), 0); })); }))) {
{
(void)({ const double t327 = 8.0; set(o_8332, NM(104), Value(t327), SITE(228)); t327; });
(void)({ const Value t328 = f28(bright3_8336, 52.0, r_8334); set(o_8332, NM(105), t328, SITE(229)); t328; });
return o_8332;
}
}
if (truthy(({ const Value t332 = ({ const Value t329 = field5_8345; !truthy(t329) ? t329 : get(W9_8337, NM(107), SITE(230)); }); !truthy(t332) ? t332 : Value(({ Value t331 = ({ const Value t330[] = {Value(53.0)}; call(r_8334, undefined, t330, uint32_t(1)); }); less(t331, get(W9_8337, NM(107), SITE(231)), 0); })); }))) {
{
(void)({ const double t333 = 6.0; set(o_8332, NM(104), Value(t333), SITE(232)); t333; });
(void)({ const Value t334 = G.PALM_359; set(o_8332, NM(105), t334, SITE(233)); t334; });
return o_8332;
}
}
if (({ Value t335 = get(W9_8337, NM(108), SITE(234)); !equal(t335, ({ 0.0; undefined; })); })) {
{
(void)({ const double t341 = (({ Value t340 = ({ const Value t339[] = {Value(54.0)}; call(r_8334, undefined, t339, uint32_t(1)); }); less(t340, get(W9_8337, NM(108), SITE(236)), 0); }) ? (({ Value t338 = ({ const Value t336[] = {Value(55.0)}; call(r_8334, undefined, t336, uint32_t(1)); }); less(t338, ({ const Value t337 = get(W9_8337, NM(109), SITE(235)); !t337.none() ? t337 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_8332, NM(104), Value(t341), SITE(237)); t341; });
if (truthy(get(o_8332, NM(104), SITE(238)))) {
(void)({ const Value t342 = f28(bright3_8336, 56.0, r_8334); set(o_8332, NM(105), t342, SITE(239)); t342; });
}
}
} else {
if ((equal(get(o_8332, NM(104), SITE(240)), Value(6.0)) || equal(get(o_8332, NM(104), SITE(241)), Value(8.0)))) {
{
(void)({ const double t343 = 1.0; set(o_8332, NM(104), Value(t343), SITE(242)); t343; });
(void)({ const Value t344 = f28(bright3_8336, 56.0, r_8334); set(o_8332, NM(105), t344, SITE(243)); t344; });
}
}
}
return o_8332;
}
// function 10171
Value w60(const Call& c) { (void)c;   const Value c2_8506 = c.fn->held_()[0];  const Value t637 = listOf(c[0]); Value x_8568 = element(t637, 0.0); Value y_8569 = element(t637, 1.0); Value i_8570 = c[1]; 
return (truthy(i_8570) ? ({ const Value t638 = c2_8506; ({ const Value t639[] = {x_8568, y_8569}; invoke(t638, NM(186), SITE(525), t639, uint32_t(2)); }); }) : ({ const Value t640 = c2_8506; ({ const Value t641[] = {x_8568, y_8569}; invoke(t640, NM(187), SITE(526), t641, uint32_t(2)); }); }));
}
// function 10940
Value w111(const Call& c) { (void)c; Value self = c.self;  const Value O2_8954 = c.fn->held_()[0]; const Value soft9_8956 = c.fn->held_()[1];  Value a2_8969 = restArgs(c, 0); 
Value g_8970 = ({ const Value t1129 = get(O2_8954, NM(44), SITE(796)); ({ const Value t1130[] = {self, a2_8969}; invoke(t1129, NM(239), SITE(797), t1130, uint32_t(2)); }); }); Value add11_8971 = get(g_8970, NM(45), SITE(798));
(void)({ const Value t1131 = Value(function(w112, "", 2, {soft9_8956, add11_8971}, 0)); set(g_8970, NM(45), t1131, SITE(799)); t1131; });
return g_8970;
}
// rect 11062
Value w131(const Call& c) { (void)c; Value self = c.self;  Box* cur_8985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8982 = c.fn->held_()[1]; Box* subs_8984 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8983 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_9076 = c[0]; Value y_9077 = c[1]; Value w_9078 = c[2]; Value h4_9079 = c[3]; 
(void)(cur_8985->v = null);
for (Walk t1277(listed({listed({x_9076, y_9077}), listed({add(x_9076, w_9078), y_9077}), listed({add(x_9076, w_9078), add(y_9077, h4_9079)}), listed({x_9076, add(y_9077, h4_9079)})})); t1277.next();) { const Value t1278 = listOf(t1277.now()); Value e_9080 = element(t1278, 0.0); Value g_9081 = element(t1278, 1.0);
(void)f116(self, e_9080, g_9081, undefined, cur_8985, subs_8984, M7_8983);
}
(void)(cur_8985->v = null);
(void)({ const Value t1279 = get(own9_8982, NM(245), SITE(877)); ({ const Value t1280[] = {self, x_9076, y_9077, w_9078, h4_9079}; invoke(t1279, NM(237), SITE(878), t1280, uint32_t(5)); }); });
return undefined;
}
// paint 11645
Value f179(bool rect_9446) { Globals& G = *now_; 
Value f3_9447 = get(G.c_480, NM(27), SITE(1263));
if (!equal(Value(kindOf(f3_9447)), TX(112))) {
return undefined;
}
double w_9448 = ({ Value t1952 = G.x1_483; (num(t1952) - num(G.x0_481)); }); double h4_9449 = ({ Value t1953 = G.y1_484; (num(t1953) - num(G.y0_482)); }); double W9_9450 = (w_9448 * std::fabs(num(G.kx_488))); double H6_9451 = (h4_9449 * std::fabs(num(G.ky_489)));
if ((((((less(Value(W9_9450), get(G.S4_485, NM(326), SITE(1264)), 1) && !G.up_507) || (W9_9450 < 4.0)) || (H6_9451 < 6.0)) || !truthy(({ const Value t1954[] = {f3_9447}; call(G.solid_506, undefined, t1954, uint32_t(1)); }))) || !equal(get(G.c_480, NM(238), SITE(1265)), TX(110)))) {
return undefined;
}
double a2_9452 = ((Jmin(1.0, ((H6_9451 - 6.0) / 10.0)) * Jmin(1.0, ((W9_9450 - 4.0) / 6.0))) * num(({ const Value t1955[] = {Value(W9_9450)}; call(G.less_508, undefined, t1955, uint32_t(1)); })));
if ((a2_9452 < 0.05)) {
return undefined;
}
(G.n_487 = Value((num(G.n_487) + 1.0)));
double mx_9453 = (num(({ Value t1956 = G.x0_481; add(t1956, G.x1_483); })) / 2.0); double my_9454 = (num(({ Value t1957 = G.y0_482; add(t1957, G.y1_484); })) / 2.0); Value sx_9455 = (G.up_507 ? Value(0.0) : (less(G.kx_488, Value(0.0), 0) ? Value((-num(get(G.S4_485, NM(7), SITE(1266))))) : get(G.S4_485, NM(7), SITE(1267)))); double sy_9456 = ({ double t1958 = (less(G.ky_489, Value(0.0), 0) ? 1.0 : (-1.0)); (t1958 * num((G.up_507 ? Value(1.0) : get(G.S4_485, NM(8), SITE(1268))))); }); double r_9457 = (((std::fabs(num(sx_9455)) * w_9448) + (std::fabs(sy_9456) * h4_9449)) / 2.0); Value g_9458 = ({ const Value t1959 = get(G.P2_478, NM(295), SITE(1269)); ({ const Value t1960[] = {G.c_480, Value((mx_9453 + (num(sx_9455) * r_9457))), Value((my_9454 + (sy_9456 * r_9457))), Value((mx_9453 - (num(sx_9455) * r_9457))), Value((my_9454 - (sy_9456 * r_9457)))}; invoke(t1959, NM(237), SITE(1270), t1960, uint32_t(5)); }); });
(void)({ const Value t1961 = g_9458; ({ const Value t1962[] = {Value(0.0), get(G.S4_485, NM(335), SITE(1271))}; invoke(t1961, NM(45), SITE(1272), t1962, uint32_t(2)); }); });
(void)({ const Value t1963 = g_9458; ({ const Value t1964[] = {Value(0.38), get(G.S4_485, NM(336), SITE(1273))}; invoke(t1963, NM(45), SITE(1274), t1964, uint32_t(2)); }); });
(void)({ const Value t1965 = g_9458; ({ const Value t1966[] = {Value(0.5), get(G.S4_485, NM(337), SITE(1275))}; invoke(t1965, NM(45), SITE(1276), t1966, uint32_t(2)); }); });
(void)({ const Value t1967 = g_9458; ({ const Value t1968[] = {Value(1.0), get(G.S4_485, NM(338), SITE(1277))}; invoke(t1967, NM(45), SITE(1278), t1968, uint32_t(2)); }); });
Value A3_9459 = get(G.c_480, NM(30), SITE(1279));
(void)({ Value t1970 = G.c_480; ({ const double t1969 = (num(A3_9459) * a2_9452); set(t1970, NM(30), Value(t1969), SITE(1280)); t1969; }); });
(void)({ const Value t1971 = g_9458; set(G.c_480, NM(27), t1971, SITE(1281)); t1971; });
if (rect_9446) {
(void)({ const Value t1972 = get(G.P2_478, NM(46), SITE(1282)); ({ const Value t1973[] = {G.c_480, G.x0_481, G.y0_482, Value(w_9448), Value(h4_9449)}; invoke(t1972, NM(237), SITE(1283), t1973, uint32_t(5)); }); });
} else {
(void)({ const Value t1974 = get(G.P2_478, NM(182), SITE(1284)); ({ const Value t1975[] = {G.c_480}; invoke(t1974, NM(237), SITE(1285), t1975, uint32_t(1)); }); });
}
(void)({ const Value t1976 = f3_9447; set(G.c_480, NM(27), t1976, SITE(1286)); t1976; });
(void)({ const Value t1977 = A3_9459; set(G.c_480, NM(30), t1977, SITE(1287)); t1977; });
return undefined;
}
// onto 11875
Value f183(Value x_9467, Value f3_9468) { Globals& G = *now_; 
if (!truthy(G.c_480)) {
return call(f3_9468, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1998 = equal(get(G.c_480, NM(339), SITE(1320)), Value(true)); !t1998 ? Value(t1998) : get(x_9467, NM(339), SITE(1321)); }))) {
{
Value was2_9472 = G.c_480;
(void)(G.c_480 = x_9467);
(void)({ const Value t1999 = global(NM(342), SITE(1322)); ({ const Value t2000[] = {x_9467}; invoke(t1999, NM(343), SITE(1323), t2000, uint32_t(1)); }); });
{ Finally fin_2001([&] {
(void)({ const Value t2002 = global(NM(342), SITE(1324)); ({ const Value t2003[] = {x_9467}; invoke(t2002, NM(76), SITE(1325), t2003, uint32_t(1)); }); });
(void)(G.c_480 = was2_9472);
});
{
return call(f3_9468, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
(void)(G.has_493 = false);
Value was_9469 = G.c_480; Value q2_9470 = listed({G.x0_481, G.y0_482, G.x1_483, G.y1_484, G.kx_488, G.ky_489}); Value l_9471 = ({ const Value t2004 = G.stack_490; ({ const Value t2005[] = {Value(0.0)}; invoke(t2004, NM(344), SITE(1326), t2005, uint32_t(1)); }); });
for (Walk t2006(G.NAMES2_479); t2006.next();) { Value k_9473 = t2006.now();
(void)({ const Value t2007 = element(G.OWN2_510, k_9473); put(x_9467, k_9473, t2007); t2007; });
}
(void)(G.c_480 = x_9467);
(void)(G.x0_481 = (G.y0_482 = Value(1000000000.0)));
(void)(G.x1_483 = (G.y1_484 = Value((-1000000000.0))));
(void)(G.kx_488 = (G.ky_489 = Value(1.0)));
{ Finally fin_2008([&] {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
(void)(G.has_493 = false);
for (Walk t2009(G.NAMES2_479); t2009.next();) { Value k_9474 = t2009.now();
(void)eraseAt(x_9467, k_9474);
}
(void)(G.c_480 = was_9469);
(void)({ const Value t2010 = q2_9470; const Value t2011 = listOf(t2010); G.x0_481 = element(t2011, 0.0); G.y0_482 = element(t2011, 1.0); G.x1_483 = element(t2011, 2.0); G.y1_484 = element(t2011, 3.0); G.kx_488 = element(t2011, 4.0); G.ky_489 = element(t2011, 5.0); t2010; });
(void)({ const double t2012 = 0.0; set(G.stack_490, NM(55), Value(t2012), SITE(1327)); t2012; });
(void)({ const Value t2013 = G.stack_490; ({ Arr* t2014 = array(1); spread(t2014, l_9471); const Value t2014r = invoke(t2013, NM(2), SITE(1328), t2014->a, uint32_t(t2014->n)); keep(t2014); t2014r; }); });
});
{
return call(f3_9468, undefined, nullptr, uint32_t(0));
}
}
}
// ruffle 12179
Value f191(Value K2_9571, double a2_9572) { Globals& G = *now_; if (missing(a2_9572)) a2_9572 = 1.0; 
const Value t2144 = K2_9571; needObject(t2144); Value c2_9573 = get(t2144, NM(160), SITE(1421)); Value css12_9574 = get(t2144, NM(263), SITE(1422)); Value mixc17_9575 = get(t2144, NM(264), SITE(1423)); Value L5_9576 = get(t2144, NM(192), SITE(1424)); Value here3_9577 = get(t2144, NM(151), SITE(1425)); Value r_9578 = ({ const Value t2145[] = {K2_9571}; call(G.roughOf_527, undefined, t2145, uint32_t(1)); });
if (less(r_9578, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t2149 = ({ const Value t2146[] = {({ const Value t2147[] = {({ const Value t2148[] = {get(L5_9576, NM(13), SITE(1426)), get(L5_9576, NM(303), SITE(1427)), Value((0.55 * num(get(here3_9577, NM(207), SITE(1428)))))}; call(mixc17_9575, undefined, t2148, uint32_t(3)); }), get(L5_9576, NM(79), SITE(1429)), Value(0.22)}; call(mixc17_9575, undefined, t2147, uint32_t(3)); }), Value(((0.42 * num(r_9578)) * a2_9572))}; call(css12_9574, undefined, t2146, uint32_t(2)); }); set(c2_9573, NM(27), t2149, SITE(1430)); t2149; });
(void)({ const Value t2150 = c2_9573; invoke(t2150, NM(182), SITE(1431), nullptr, uint32_t(0)); });
return undefined;
}
// r 16400
Value f276(double n3_10344, double k_10345, Value seed2_10329) { Globals& G = *now_; if (missing(k_10345)) k_10345 = 0.0; 
return ({ const Value t3930[] = {seed2_10329, Value(n3_10344), Value(k_10345)}; call(G.hash_264, undefined, t3930, uint32_t(3)); });
}
// bend4 20657
Value f353(Value q2_10938, Value arcs_10807, Value want_10808) { Globals& G = *now_; 
double a2_10939 = (-1.0); Value b_10940 = lengthOf(arcs_10807, SITE(3262));
while ((({ Value t5194 = b_10940; (num(t5194) - a2_10939); }) > 1.0)) {
{
double h4_10947 = double(i32(num(({ double t5195 = a2_10939; add(Value(t5195), b_10940); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_10807, h4_10947), NM(7), SITE(3263)), q2_10938, 2)) {
(void)(a2_10939 = h4_10947);
} else {
(void)(b_10940 = Value(h4_10947));
}
}
}
if ((a2_10939 < 0.0)) {
return listed({Value(0.0), element(want_10808, 0.0)});
}
Value o_10941 = element(arcs_10807, a2_10939); double u_10942 = (num(q2_10938) - num(get(o_10941, NM(7), SITE(3264))));
if (less(Value(u_10942), get(o_10941, NM(59), SITE(3265)), 3)) {
return listed({Value(0.0), ({ Value t5199 = ({ Value t5196 = element(want_10808, 0.0); add(t5196, get(o_10941, NM(427), SITE(3266))); }); add(t5199, Value(({ Value t5198 = get(o_10941, NM(164), SITE(3267)); (num(t5198) * ({ Value t5197 = get(o_10941, NM(59), SITE(3268)); (num(t5197) - num(get(o_10941, NM(426), SITE(3269)))); })); }))); })});
}
double end2_10943 = (u_10942 - ({ Value t5200 = get(o_10941, NM(59), SITE(3270)); (num(t5200) - num(get(o_10941, NM(426), SITE(3271)))); })); double v_10944 = Jmin(u_10942, ({ Value t5201 = get(o_10941, NM(59), SITE(3272)); (num(t5201) - num(get(o_10941, NM(426), SITE(3273)))); })); double into2_10945 = (less(Value(v_10944), get(o_10941, NM(426), SITE(3277)), 0) ? ({ Value t5203 = get(o_10941, NM(426), SITE(3274)); (num(t5203) * num(({ const Value t5202[] = {Value((v_10944 / num(get(o_10941, NM(426), SITE(3275)))))}; call(G.area2_808, undefined, t5202, uint32_t(1)); }))); }) : (v_10944 - (num(get(o_10941, NM(426), SITE(3276))) / 2.0))); double away3_10946 = ((end2_10943 > 0.0) ? (end2_10943 - ({ Value t5205 = get(o_10941, NM(426), SITE(3278)); (num(t5205) * num(({ const Value t5204[] = {Value((end2_10943 / num(get(o_10941, NM(426), SITE(3279)))))}; call(G.area2_808, undefined, t5204, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t5208 = get(o_10941, NM(164), SITE(3280)); (num(t5208) * num((less(Value(u_10942), get(o_10941, NM(426), SITE(3283)), 0) ? ({ const Value t5206[] = {Value((u_10942 / num(get(o_10941, NM(426), SITE(3281)))))}; call(G.S2_262, undefined, t5206, uint32_t(1)); }) : Value(((end2_10943 > 0.0) ? (1.0 - num(({ const Value t5207[] = {Value((end2_10943 / num(get(o_10941, NM(426), SITE(3282)))))}; call(G.S2_262, undefined, t5207, uint32_t(1)); }))) : 1.0))))); })), ({ Value t5210 = ({ Value t5209 = element(want_10808, 0.0); add(t5209, get(o_10941, NM(427), SITE(3284))); }); add(t5210, Value((num(get(o_10941, NM(164), SITE(3285))) * (into2_10945 + away3_10946)))); })});
}
Value w353(const Call& c) { (void)c; const Value arcs_10807 = c.fn->held_()[0]; const Value want_10808 = c.fn->held_()[1]; return Value(f353(c[0], arcs_10807, want_10808)); }
// function 20717
Value w368(const Call& c) { (void)c;   Box* top3_10788 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10985 = c[0]; 
return Value(({ Value t5284 = get(q2_10985, NM(7), SITE(3336)); less(t5284, top3_10788->v, 0); }));
}
// drawn2 20492
Value f441(Value j_11207, Value key7_11208, Box* seed2_10706, Box* REG_10709, Box* journeys9_10716, Box* JOURNEYS_10710) { Globals& G = *now_; 
if (truthy(({ const Value t5527 = ({ const Value t5524 = G.ONE_436; ({ const Value t5525[] = {key7_11208}; invoke(t5524, NM(58), SITE(3536), t5525, uint32_t(1)); }); }); !truthy(t5527) ? t5527 : Value(Jmod((Jmod(num(add(j_11207, Value(std::floor((num(({ const Value t5526[] = {seed2_10706->v, Value(61.0), f435(key7_11208)}; call(G.hash_264, undefined, t5526, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_11209 = f438(j_11207, key7_11208, REG_10709, journeys9_10716, JOURNEYS_10710, seed2_10706);
return (truthy(lengthOf(l_11209, SITE(3538))) ? element(l_11209, std::floor(({ Value t5529 = ({ const Value t5528[] = {seed2_10706->v, Value(62.0), j_11207, f435(key7_11208)}; call(G.hash_264, undefined, t5528, uint32_t(4)); }); (num(t5529) * num(lengthOf(l_11209, SITE(3537)))); }))) : null);
}
// laneEnds 20951
Value f458(Value a2_11266, Value b_11267, Box* find2_10747, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742, Box* land2_10708, Box* REG_10709) { 
Value out10_11268 = Value(array());
Box* c2_11269 = box(f450(a2_11266, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742));
{ double n3_11270 = 0.0;
for (; truthy(({ const bool t5610 = (n3_11270 < 9.0); !t5610 ? Value(t5610) : c2_11269->v; })); (n3_11270 = (n3_11270 + 1.0))) {
{
Value l_11271 = ({ const Value t5612 = c2_11269->v; Value t5611 = get(t5612, NM(542), SITE(3625)); if (!truthy(t5611)) { t5611 = ({ const Value t5613 = Value(function(w459, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11269), 0), Value(reinterpret_cast<uint64_t>(journeys9_10716), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_10710), 0), Value(reinterpret_cast<uint64_t>(seed2_10706), 0), Value(reinterpret_cast<uint64_t>(land2_10708), 0), Value(reinterpret_cast<uint64_t>(REG_10709), 0)}, 2)); call(t5613, undefined, nullptr, uint32_t(0)); }); set(t5612, NM(542), t5611, SITE(3626)); } t5611; });
for (Walk t5614(l_11271); t5614.next();) { Value q2_11281 = t5614.now();
if ((less(get(q2_11281, NM(78), SITE(3627)), a2_11266, 3) && less(get(q2_11281, NM(78), SITE(3628)), b_11267, 2))) {
(void)({ const Value t5615 = out10_11268; ({ const Value t5616[] = {q2_11281}; invoke(t5615, NM(2), SITE(3629), t5616, uint32_t(1)); }); });
}
}
if (less(get(c2_11269->v, NM(76), SITE(3630)), b_11267, 3)) {
break;
}
(void)(c2_11269->v = f450(add(get(c2_11269->v, NM(76), SITE(3631)), Value(1.0)), here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742));
}
} }
return out10_11268;
}
Value w458(const Call& c) { (void)c; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_10708 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f458(c[0], c[1], find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742, land2_10708, REG_10709)); }
// ROUND2 21564
Value f517(double s2_11652, double u_11653) { 
return listed({Value(0.0), Value(u_11653), Value((s2_11652 * std::sqrt((1.0 - (u_11653 * u_11653)))))});
}
// function 23250
Value w560(const Call& c) { Globals& G = *now_; (void)c;   const Value C7_12074 = c.fn->held_()[0]; const Value s2_12069 = c.fn->held_()[1]; const Value B13_12070 = c.fn->held_()[2]; const Value out10_12077 = c.fn->held_()[3];  Value k_12084 = c[0]; Value n3_12085 = c[1]; 
return ({ const Value t6775[] = {({ const Value t6776[] = {C7_12074, listed({({ const Value t6777 = get(s2_12069, NM(219), SITE(4240)); truthy(t6777) ? t6777 : Value(0.0); }), Value(0.0), Value((num(get(B13_12070, NM(618), SITE(4241))) * num(k_12084)))})}; call(G.add_945, undefined, t6776, uint32_t(2)); }), (truthy(get(s2_12069, NM(619), SITE(4246))) ? element(get(s2_12069, NM(619), SITE(4242)), n3_12085) : listed({element(get(s2_12069, NM(620), SITE(4243)), 0.0), element(get(s2_12069, NM(620), SITE(4244)), 1.0), Value((num(element(get(s2_12069, NM(620), SITE(4245)), 2.0)) * num(k_12084)))})), listed({Value((-0.35)), Value((-1.0)), Value(((num(k_12084) * num(out10_12077)) * 2.0))})}; call(G.armTo_952, undefined, t6775, uint32_t(3)); });
}
// aboard 28411
Value f744(Value c2_13346, Value o_13347, Value q2_13348, Value T6_13349, double m3_13350) { Globals& G = *now_; 
if (truthy(({ const Value t9999 = get(o_13347, NM(757), SITE(6581)); truthy(t9999) ? t9999 : Value(!truthy(({ const Value t9997 = G.OPEN3_1084; ({ const Value t9998[] = {get(o_13347, NM(164), SITE(6582))}; invoke(t9997, NM(58), SITE(6583), t9998, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value look7_13351 = get(o_13347, NM(122), SITE(6584)); double id_13352 = double(i32(num(get(o_13347, NM(50), SITE(6585)))) | i32(0.0)); Value S37_13353 = get(q2_13348, NM(756), SITE(6586));
Value own9_13354 = ({ const Value t10000[] = {({ const Value t10001[] = {get(o_13347, NM(164), SITE(6587)), get(o_13347, NM(758), SITE(6588))}; call(G.sort_1080, undefined, t10001, uint32_t(2)); })}; call(G.rows_1079, undefined, t10000, uint32_t(1)); });
if (truthy(own9_13354)) {
for (Walk t10002(({ const Value t10004 = ({ Arr* t10003 = array(1); spread(t10003, own9_13354); Value{t10003}; }); ({ const Value t10005[] = {Value(function(w745, "", 2, {}, 2))}; invoke(t10004, NM(68), SITE(6589), t10005, uint32_t(1)); }); })); t10002.next();) { Value p_13357 = t10002.now();
{
(void)({ const Value t10007 = p_13357; Value t10006 = get(t10007, NM(192), SITE(6590)); if (!truthy(t10006)) { t10006 = ({ const Value t10008[] = {get(p_13357, NM(755), SITE(6592)), made(SHAPE(127), {Value(1.0)})}; call(G.lines_965, undefined, t10008, uint32_t(2)); }); set(t10007, NM(192), t10006, SITE(6591)); } t10006; });
(void)({ Value t10011 = add(Value((id_13352 * 7.0)), ({ const Value t10009 = own9_13354; ({ const Value t10010[] = {p_13357}; invoke(t10009, NM(383), SITE(6593), t10010, uint32_t(1)); }); })); f743(c2_13346, T6_13349, Value(0.0), Value(0.0), t10011, look7_13351, made(SHAPE(128), {Value(0.0), p_13357, Value(m3_13350)})); });
}
}
} else {
(void)({ Value t10013; t10013 = ({ const Value t10015 = ({ Value t10014 = G.RIDE_ALONG_1083; element(t10014, get(o_13347, NM(164), SITE(6594))); }); if (t10015.none()) goto L10012; ({ const Value t10016[] = {Value(function(w746, "", 2, {Value(id_13352), c2_13346, T6_13349, look7_13351, Value(m3_13350)}, 2))}; invoke(t10015, NM(21), SITE(6595), t10016, uint32_t(1)); }); }); L10012: t10013; });
}
if (truthy(({ const Value t10018 = S37_13353; !truthy(t10018) ? t10018 : ({ const Value t10017 = get(q2_13348, NM(616), SITE(6596)); truthy(t10017) ? t10017 : Value(equal(get(o_13347, NM(164), SITE(6597)), TX(579))); }); }))) {
(void)({ Value t10019 = element(S37_13353, 0.0); Value t10020 = element(S37_13353, 1.0); f743(c2_13346, T6_13349, t10019, t10020, Value(id_13352), look7_13351, made(SHAPE(129), {Value(1.0), Value(m3_13350)})); });
}
return undefined;
}
// carried2 28865
Value w763(const Call& c) { Globals& G = *now_; (void)c;     Value c2_13508 = c[0]; Value o_13509 = c[1]; const Value t10373 = listOf(c[2]); Value k_13510 = element(t10373, 0.0); Value x_13511 = element(t10373, 1.0); Value y_13512 = element(t10373, 2.0); Value i_13513 = c[3]; Value m3_13514 = c[4]; Value w_13515 = c[5]; Value T6_13516 = c[6]; 
Value q2_13517 = element(G.CARS_1108, k_13510); Value col_13518 = ({ Value t10376 = G.LOTS_1118; element(t10376, double(i32(({ Value t10375 = ({ const Value t10374[] = {add(Value((double(i32(num(get(o_13509, NM(50), SITE(6920)))) | i32(0.0)) * 9.0)), i_13513), Value(63.0)}; call(G.hashOf_1098, undefined, t10374, uint32_t(2)); }); (num(t10375) * num(lengthOf(G.LOTS_1118, SITE(6921)))); })) | i32(0.0))); });
(void)({ const Value t10377 = c2_13508; invoke(t10377, NM(35), SITE(6922), nullptr, uint32_t(0)); });
(void)({ const Value t10378 = c2_13508; ({ const Value t10379[] = {x_13511, y_13512}; invoke(t10378, NM(201), SITE(6923), t10379, uint32_t(2)); }); });
Value p_13519 = made(SHAPE(138), {k_13510, i_13513, Value(0.0)});
(void)f738(c2_13508, q2_13517, T6_13516, k_13510);
for (Walk t10380(get(q2_13517, NM(4), SITE(6924))); t10380.next();) { const Value t10381 = listOf(t10380.now()); Value a2_13520 = element(t10381, 0.0); Value r_13521 = element(t10381, 1.0);
(void)f739(c2_13508, p_13519, q2_13517, a2_13520, r_13521, m3_13514, w_13515, T6_13516, TX(602), Value(0.0));
}
(void)({ const Value t10383 = ({ const Value t10382[] = {col_13518}; call(T6_13516, undefined, t10382, uint32_t(1)); }); set(c2_13508, NM(27), t10383, SITE(6925)); t10383; });
(void)({ const Value t10384 = c2_13508; ({ const Value t10385[] = {get(q2_13517, NM(127), SITE(6926))}; invoke(t10384, NM(182), SITE(6927), t10385, uint32_t(1)); }); });
(void)({ const Value t10387 = ({ const Value t10386[] = {TX(588)}; call(T6_13516, undefined, t10386, uint32_t(1)); }); set(c2_13508, NM(179), t10387, SITE(6928)); t10387; });
(void)({ const double t10388 = (num(w_13515) * 0.7); set(c2_13508, NM(183), Value(t10388), SITE(6929)); t10388; });
(void)({ const Value t10389 = c2_13508; ({ const Value t10390[] = {get(q2_13517, NM(127), SITE(6930))}; invoke(t10389, NM(184), SITE(6931), t10390, uint32_t(1)); }); });
if (truthy(get(q2_13517, NM(266), SITE(6932)))) {
{
(void)({ const Value t10392 = ({ const Value t10391[] = {TX(603)}; call(T6_13516, undefined, t10391, uint32_t(1)); }); set(c2_13508, NM(27), t10392, SITE(6933)); t10392; });
(void)({ const Value t10393 = c2_13508; ({ const Value t10394[] = {get(q2_13517, NM(266), SITE(6934))}; invoke(t10393, NM(182), SITE(6935), t10394, uint32_t(1)); }); });
}
}
if (truthy(get(q2_13517, NM(152), SITE(6936)))) {
(void)f748(c2_13508, get(q2_13517, NM(152), SITE(6937)), T6_13516, TX(604), w_13515);
}
if (less(m3_13514, Value(8.0), 1)) {
(void)f741(c2_13508, q2_13517, T6_13516, p_13519);
}
(void)({ const Value t10395 = c2_13508; invoke(t10395, NM(40), SITE(6938), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 34696
Value f817(Value b_14090, double run9_14088) { Globals& G = *now_; 
Value S38_14091 = ({ const Value t11743[] = {b_14090}; call(G.sin2_1299, undefined, t11743, uint32_t(1)); }); Value C7_14092 = ({ const Value t11744[] = {Value(0.0), ({ const Value t11745[] = {b_14090}; call(G.cos2_1300, undefined, t11745, uint32_t(1)); })}; call(G.max2_1302, undefined, t11744, uint32_t(2)); });
return listed({Value((num(S38_14091) * (truthy(run9_14088) ? 0.5 : 0.33))), Value((num(C7_14092) * (truthy(run9_14088) ? 0.3 : 0.09)))});
}
// hand7 34727
Value f818(Value q2_14093, Value d_14094, Value S37_14055) { 
return listed({({ Value t11747 = element(S37_14055, 0.0); add(t11747, element(({ const Value t11746 = q2_14093; truthy(t11746) ? t11746 : d_14094; }), 0.0)); }), ({ Value t11749 = element(S37_14055, 1.0); add(t11749, element(({ const Value t11748 = q2_14093; truthy(t11748) ? t11748 : d_14094; }), 1.0)); })});
}
// area5 34793
Value f830(Value p_14126, Value col_14127, Value ink2_14128, Value c2_14035, bool big4_14048, Value line10_14045, double w_14042, Value got_14062) { if (missing(ink2_14128)) ink2_14128 = Value(true); 
(void)f819(got_14062, c2_14035, big4_14048, w_14042, line10_14045);
(void)({ const Value t11813 = c2_14035; invoke(t11813, NM(180), SITE(8008), nullptr, uint32_t(0)); });
(void)({ const Value t11814 = p_14126; ({ const Value t11815[] = {Value(function(w831, "", 2, {c2_14035}, 2))}; invoke(t11814, NM(21), SITE(8009), t11815, uint32_t(1)); }); });
(void)({ const Value t11816 = c2_14035; invoke(t11816, NM(185), SITE(8010), nullptr, uint32_t(0)); });
(void)({ const Value t11817 = col_14127; set(c2_14035, NM(27), t11817, SITE(8011)); t11817; });
(void)({ const Value t11818 = c2_14035; invoke(t11818, NM(182), SITE(8012), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11819 = ink2_14128; !truthy(t11819) ? t11819 : Value(big4_14048); }))) {
{
(void)({ const Value t11820 = line10_14045; set(c2_14035, NM(179), t11820, SITE(8013)); t11820; });
(void)({ const double t11821 = (0.8 * w_14042); set(c2_14035, NM(183), Value(t11821), SITE(8014)); t11821; });
(void)({ const Value t11822 = c2_14035; invoke(t11822, NM(184), SITE(8015), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w830(const Call& c) { (void)c; const Value c2_14035 = c.fn->held_()[0]; const bool big4_14048 = truthy(c.fn->held_()[1]); const Value line10_14045 = c.fn->held_()[2]; const double w_14042 = num(c.fn->held_()[3]); const Value got_14062 = c.fn->held_()[4]; return Value(f830(c[0], c[1], c[2], c2_14035, big4_14048, line10_14045, w_14042, got_14062)); }
// bowl 35287
Value w865(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3];   
return ({ const Value t12294[] = {listed({listed({Value((num(x_14211) - 0.08)), add(y_14212, Value(0.03))}), listed({add(x_14211, Value(0.1)), add(y_14212, Value(0.03))}), listed({add(x_14211, Value(0.06)), Value((num(y_14212) - 0.05))}), listed({Value((num(x_14211) - 0.04)), Value((num(y_14212) - 0.05))})}), ({ const Value t12295[] = {TX(717)}; call(tint4_14203, undefined, t12295, uint32_t(1)); })}; call(area5_14206, undefined, t12294, uint32_t(2)); });
}
// rod 35413
Value w900(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ Value t12433 = listed({listed({Value((num(x_14211) - 0.3)), Value((num(y_14212) - 0.3))}), listed({add(x_14211, Value(0.5)), add(y_14212, Value(1.2))})}); f848(t12433, 0.018, ({ const Value t12432[] = {TX(752)}; call(tint4_14203, undefined, t12432, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// plug 35516
Value w927(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ Value t12566 = listed({listed({x_14211, Value((num(y_14212) - 0.02))}), listed({add(x_14211, Value(0.03)), add(y_14212, Value(0.07))})}); f848(t12566, 0.03, ({ const Value t12565[] = {TX(782)}; call(tint4_14203, undefined, t12565, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
(void)({ Value t12568 = listed({listed({add(x_14211, Value(0.03)), add(y_14212, Value(0.07))}), listed({add(x_14211, Value(0.04)), add(y_14212, Value(0.1))})}); f848(t12568, 0.02, ({ const Value t12567[] = {TX(90)}; call(tint4_14203, undefined, t12567, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// function 36365
Value w976(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_14292 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_14293 = c.fn->held_()[1]; const Value base11_14315 = c.fn->held_()[2]; const Value other2_14317 = c.fn->held_()[3]; const Value pat_14316 = c.fn->held_()[4]; const bool fine2_14307 = truthy(c.fn->held_()[5]); const bool close3_14309 = truthy(c.fn->held_()[6]); const Value id_14304 = c.fn->held_()[7]; const Value given3_14314 = c.fn->held_()[8]; const Value suit2_14312 = c.fn->held_()[9]; const double drop4_14339 = num(c.fn->held_()[10]); const Value q2_14298 = c.fn->held_()[11]; const Value o_14297 = c.fn->held_()[12]; const double m3_14301 = num(c.fn->held_()[13]);   
return ({ const Value t13599[] = {c2_14292->v, glue({name_14293, TX(348), base11_14315, TX(348), other2_14317, TX(348), pat_14316, TX(348), Value(fine2_14307), Value(close3_14309), TX(348), Value(Jmod(num(id_14304), 997.0)), TX(348), Value((truthy(given3_14314) ? 1.0 : 0.0)), (truthy(suit2_14312) ? TX(387) : TX(2)), TX(348), ({ const Value t13600 = Value(drop4_14339); ({ const Value t13601[] = {Value(2.0)}; invoke(t13600, NM(195), SITE(8935), t13601, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f974(Value(function(w977, "", 0, {base11_14315, Value(reinterpret_cast<uint64_t>(c2_14292), 0), q2_14298, Value(fine2_14307), suit2_14312, pat_14316, other2_14317, id_14304, o_14297, Value(drop4_14339), Value(close3_14309), Value(m3_14301)}, 2)), c2_14292)}; call(G.still4_1341, undefined, t13599, uint32_t(4)); });
}
// beast 38377
Value f1029(Value c2_15113, Value name_15114, Value x_15115, Value y_15116, Value m3_15117_p, Value o_15118) { Globals& G = *now_; Box* m3_15117 = box(m3_15117_p); if (missing(o_15118)) o_15118 = Value(object()); 
if (truthy(element(G.SITS3_1368, name_15114))) {
return ({ Value t15911 = ({ const Value t15909 = get(o_15118, NM(1018), SITE(10273)); truthy(t15909) ? t15909 : element(G.SITS3_1368, name_15114); }); Value t15912 = m3_15117->v; f945(c2_15113, t15911, x_15115, y_15116, t15912, ({ Obj* t15910 = object(2); copyInto(t15910, o_15118); t15910->put(NM(603), Value(1.0)); Value{t15910}; })); });
}
if (truthy(element(G.KIN2_1352, name_15114))) {
return f945(c2_15113, name_15114, x_15115, y_15116, m3_15117->v, o_15118);
}
if (truthy(element(G.FOWL_1370, name_15114))) {
return f984(c2_15113, name_15114, x_15115, y_15116, m3_15117->v, o_15118);
}
if (truthy(({ const Value t15913 = element(G.WILD2_1401, name_15114); !truthy(t15913) ? t15913 : Value(!truthy(get(o_15118, NM(836), SITE(10274)))); }))) {
return ({ const Value t15914 = G.WILD2_1401; const Value t15915 = element(t15914, name_15114); ({ const Value t15916[] = {c2_15113, x_15115, y_15116, m3_15117->v, o_15118}; call(t15915, t15914, t15916, uint32_t(5)); }); });
}
Value q2_15119 = ({ const Value t15917[] = {element(G.BEASTS_1405, name_15114)}; call(G.ready2_1406, undefined, t15917, uint32_t(1)); });
if (!truthy(q2_15119)) {
return undefined;
}
(void)(m3_15117->v = Value(({ Value t15919 = m3_15117->v; (num(t15919) * num(({ const Value t15918 = get(o_15118, NM(164), SITE(10275)); truthy(t15918) ? t15918 : Value(1.0); }))); })));
double w_15120 = ({ Value t15921 = ({ const Value t15920 = get(o_15118, NM(4), SITE(10276)); truthy(t15920) ? t15920 : Value(0.8); }); (num(t15921) / num(m3_15117->v)); }); bool step5_15121 = ({ Value t15922 = get(o_15118, NM(142), SITE(10277)); !equal(t15922, ({ 0.0; undefined; })); }); bool big4_15122 = (less(m3_15117->v, Value(5.0), 1) && !truthy(get(o_15118, NM(138), SITE(10278))));
(void)({ const Value t15923 = c2_15113; invoke(t15923, NM(35), SITE(10279), nullptr, uint32_t(0)); });
(void)({ const Value t15924 = c2_15113; ({ const Value t15925[] = {x_15115, y_15116}; invoke(t15924, NM(201), SITE(10280), t15925, uint32_t(2)); }); });
if (truthy(get(o_15118, NM(190), SITE(10281)))) {
(void)({ const Value t15926 = c2_15113; ({ const Value t15927[] = {Value((-num(get(o_15118, NM(190), SITE(10282)))))}; invoke(t15926, NM(629), SITE(10283), t15927, uint32_t(1)); }); });
}
(void)({ const Value t15928 = c2_15113; ({ const Value t15929[] = {Value(({ Value t15931 = ({ const Value t15930 = get(o_15118, NM(145), SITE(10284)); truthy(t15930) ? t15930 : Value(1.0); }); (num(t15931) * num(m3_15117->v)); })), Value((-num(m3_15117->v)))}; invoke(t15928, NM(176), SITE(10285), t15929, uint32_t(2)); }); });
(void)({ const Value t15933 = ({ const Value t15932 = TX(91); set(c2_15113, NM(178), t15932, SITE(10286)); t15932; }); set(c2_15113, NM(177), t15933, SITE(10287)); t15933; });
Value al_15123 = get(c2_15113, NM(30), SITE(10288));
if (truthy(({ const Value t15934 = get(o_15118, NM(953), SITE(10289)); !truthy(t15934) ? t15934 : get(q2_15119, NM(98), SITE(10290)); }))) {
(void)({ const Value t15935 = c2_15113; ({ const Value t15936[] = {Value(0.0), Value(((-num(({ const Value t15937 = global(NM(14), SITE(10291)); ({ Arr* t15938 = array(1); spread(t15938, ({ const Value t15939 = get(q2_15119, NM(98), SITE(10292)); ({ const Value t15940[] = {Value(function(w1030, "", 1, {}, 2))}; invoke(t15939, NM(16), SITE(10293), t15940, uint32_t(1)); }); })); const Value t15938r = invoke(t15937, NM(252), SITE(10294), t15938->a, uint32_t(t15938->n)); keep(t15938); t15938r; }); }))) * 0.82))}; invoke(t15935, NM(201), SITE(10295), t15936, uint32_t(2)); }); });
}

if (truthy(get(q2_15119, NM(98), SITE(10296)))) {
{ double i_15139 = 0.0;
for (; ({ double t15942 = i_15139; less(Value(t15942), lengthOf(get(q2_15119, NM(98), SITE(10297)), SITE(10298)), 0); }); (void)(i_15139 = (i_15139 + 2.0))) {
(void)f1031(i_15139, true, q2_15119, o_15118, c2_15113, m3_15117, step5_15121, big4_15122);
} }
}
if (truthy(get(o_15118, NM(951), SITE(10299)))) {
{
(void)({ const Value t15943 = c2_15113; invoke(t15943, NM(35), SITE(10300), nullptr, uint32_t(0)); });
(void)({ const Value t15944 = c2_15113; ({ const Value t15945[] = {Value(0.2), Value((num(get(q2_15119, NM(471), SITE(10301))) * 0.55))}; invoke(t15944, NM(201), SITE(10302), t15945, uint32_t(2)); }); });
(void)({ const Value t15946 = c2_15113; ({ const Value t15947[] = {Value((0.36 * num(get(o_15118, NM(951), SITE(10303)))))}; invoke(t15946, NM(629), SITE(10304), t15947, uint32_t(1)); }); });
(void)({ const Value t15948 = c2_15113; ({ const Value t15949[] = {Value((-0.2)), Value(((-num(get(q2_15119, NM(471), SITE(10305)))) * 0.55))}; invoke(t15948, NM(201), SITE(10306), t15949, uint32_t(2)); }); });
}
}
if (truthy(get(q2_15119, NM(153), SITE(10307)))) {
{
const Value t15950 = listOf(get(q2_15119, NM(153), SITE(10308))); Value X_15140 = element(t15950, 0.0); Value Y_15141 = element(t15950, 1.0); Value dx_15142 = element(t15950, 2.0); Value dy_15143 = element(t15950, 3.0); Value T6_15144 = element(t15950, 4.0); double s2_15145 = ({ double t15952 = ((std::sin((num(({ const Value t15951 = get(o_15118, NM(943), SITE(10309)); truthy(t15951) ? t15951 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_15143))); (t15952 + (truthy(get(o_15118, NM(943), SITE(10310))) ? 0.02 : 0.0)); });
(void)({ const Value t15953 = c2_15113; invoke(t15953, NM(180), SITE(10311), nullptr, uint32_t(0)); });
(void)({ const Value t15954 = c2_15113; ({ const Value t15955[] = {X_15140, Y_15141}; invoke(t15954, NM(187), SITE(10312), t15955, uint32_t(2)); }); });
(void)({ const Value t15956 = c2_15113; ({ const Value t15957[] = {add(X_15140, Value((num(dx_15142) * 1.2))), add(Y_15141, Value((num(dy_15143) * 0.4))), add(add(X_15140, dx_15142), Value(s2_15145)), add(Y_15141, dy_15143)}; invoke(t15956, NM(243), SITE(10313), t15957, uint32_t(4)); }); });
(void)({ const Value t15958 = get(o_15118, NM(182), SITE(10314)); set(c2_15113, NM(179), t15958, SITE(10315)); t15958; });
(void)({ const double t15959 = Jmax(num(T6_15144), (0.9 / num(m3_15117->v))); set(c2_15113, NM(183), Value(t15959), SITE(10316)); t15959; });
(void)({ const Value t15960 = c2_15113; invoke(t15960, NM(184), SITE(10317), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15118, NM(951), SITE(10318)))) {
(void)({ const Value t15961 = c2_15113; invoke(t15961, NM(40), SITE(10319), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_15119, NM(98), SITE(10320)))) {
{ double i_15146 = 1.0;
for (; ({ double t15963 = i_15146; less(Value(t15963), lengthOf(get(q2_15119, NM(98), SITE(10321)), SITE(10322)), 0); }); (void)(i_15146 = (i_15146 + 2.0))) {
(void)f1031(i_15146, false, q2_15119, o_15118, c2_15113, m3_15117, step5_15121, big4_15122);
} }
}
if (truthy(get(o_15118, NM(951), SITE(10323)))) {
{
(void)({ const Value t15964 = c2_15113; invoke(t15964, NM(35), SITE(10324), nullptr, uint32_t(0)); });
(void)({ const Value t15965 = c2_15113; ({ const Value t15966[] = {Value(0.2), Value((num(get(q2_15119, NM(471), SITE(10325))) * 0.55))}; invoke(t15965, NM(201), SITE(10326), t15966, uint32_t(2)); }); });
(void)({ const Value t15967 = c2_15113; ({ const Value t15968[] = {Value((0.36 * num(get(o_15118, NM(951), SITE(10327)))))}; invoke(t15967, NM(629), SITE(10328), t15968, uint32_t(1)); }); });
(void)({ const Value t15969 = c2_15113; ({ const Value t15970[] = {Value((-0.2)), Value(((-num(get(q2_15119, NM(471), SITE(10329)))) * 0.55))}; invoke(t15969, NM(201), SITE(10330), t15970, uint32_t(2)); }); });
}
}
double dip2_15125 = ({ Value t15973 = ({ const Value t15971 = get(o_15118, NM(950), SITE(10331)); truthy(t15971) ? t15971 : Value(0.0); }); (num(t15973) * num(({ const Value t15972 = get(q2_15119, NM(1019), SITE(10332)); truthy(t15972) ? t15972 : Value(0.0); }))); }); double long4_15126 = (1.0 + ({ Value t15976 = ({ const Value t15974 = get(o_15118, NM(950), SITE(10333)); truthy(t15974) ? t15974 : Value(0.0); }); (num(t15976) * num(({ const Value t15975 = get(q2_15119, NM(96), SITE(10334)); truthy(t15975) ? t15975 : Value(0.0); }))); })); double turn7_15127 = ({ double t15980 = ({ double t15979 = (-num(({ const Value t15977 = get(o_15118, NM(950), SITE(10335)); truthy(t15977) ? t15977 : Value(0.0); }))); (t15979 * num(({ const Value t15978 = get(q2_15119, NM(950), SITE(10336)); truthy(t15978) ? t15978 : Value(0.0); }))); }); (t15980 + (step5_15121 ? (std::sin((num(get(o_15118, NM(142), SITE(10337))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t15981 = get(o_15118, NM(182), SITE(10338)); set(c2_15113, NM(27), t15981, SITE(10339)); t15981; });
(void)({ const Value t15982 = get(o_15118, NM(49), SITE(10340)); set(c2_15113, NM(179), t15982, SITE(10341)); t15982; });
(void)({ const double t15983 = (w_15120 * 2.0); set(c2_15113, NM(183), Value(t15983), SITE(10342)); t15983; });
if (big4_15122) {
{
(void)({ const double t15984 = (num(al_15123) * 0.7); set(c2_15113, NM(30), Value(t15984), SITE(10343)); t15984; });
(void)({ const Value t15985 = c2_15113; ({ const Value t15986[] = {get(q2_15119, NM(127), SITE(10344))}; invoke(t15985, NM(184), SITE(10345), t15986, uint32_t(1)); }); });
if (truthy(get(q2_15119, NM(203), SITE(10346)))) {
{
(void)({ const Value t15987 = c2_15113; invoke(t15987, NM(35), SITE(10347), nullptr, uint32_t(0)); });
(void)({ const Value t15988 = c2_15113; ({ const Value t15989[] = {element(get(q2_15119, NM(254), SITE(10348)), 0.0), Value((num(element(get(q2_15119, NM(254), SITE(10349)), 1.0)) - dip2_15125))}; invoke(t15988, NM(201), SITE(10350), t15989, uint32_t(2)); }); });
(void)({ const Value t15990 = c2_15113; ({ const Value t15991[] = {Value(1.0), Value(long4_15126)}; invoke(t15990, NM(176), SITE(10351), t15991, uint32_t(2)); }); });
(void)({ const Value t15992 = c2_15113; ({ const Value t15993[] = {Value(turn7_15127)}; invoke(t15992, NM(629), SITE(10352), t15993, uint32_t(1)); }); });
(void)({ const Value t15994 = c2_15113; ({ const Value t15995[] = {get(q2_15119, NM(203), SITE(10353))}; invoke(t15994, NM(184), SITE(10354), t15995, uint32_t(1)); }); });
(void)({ const Value t15996 = c2_15113; invoke(t15996, NM(40), SITE(10355), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15997 = al_15123; set(c2_15113, NM(30), t15997, SITE(10356)); t15997; });
}
}
(void)({ const Value t15998 = c2_15113; ({ const Value t15999[] = {get(q2_15119, NM(127), SITE(10357))}; invoke(t15998, NM(182), SITE(10358), t15999, uint32_t(1)); }); });
if (less(m3_15117->v, Value(16.0), 1)) {
{
(void)({ const Value t16001 = ({ const Value t16000[] = {c2_15113, q2_15119}; call(G.veil_1414, undefined, t16000, uint32_t(2)); }); set(c2_15113, NM(27), t16001, SITE(10359)); t16001; });
(void)({ const Value t16002 = c2_15113; ({ const Value t16003[] = {get(q2_15119, NM(127), SITE(10360))}; invoke(t16002, NM(182), SITE(10361), t16003, uint32_t(1)); }); });
}
}
Value see3_15128 = ({ const bool t16005 = (({ Value t16004 = m3_15117->v; (num(t16004) * num(get(q2_15119, NM(471), SITE(10362)))); }) > 9.0); !t16005 ? Value(t16005) : element(G.EYES_1410, name_15114); });
if (truthy(({ const Value t16006 = see3_15128; !truthy(t16006) ? t16006 : Value(!truthy(get(q2_15119, NM(203), SITE(10363)))); }))) {
(void)({ const Value t16007[] = {c2_15113, see3_15128, m3_15117->v, o_15118}; call(G.eye_1415, undefined, t16007, uint32_t(4)); });
}
if (truthy(get(o_15118, NM(836), SITE(10364)))) {
{
Value e_15147 = get(q2_15119, NM(471), SITE(10365)); bool sits2_15148 = !truthy(get(q2_15119, NM(98), SITE(10366))); Value Y_15149 = ({ const Value t16008 = get(q2_15119, NM(694), SITE(10367)); truthy(t16008) ? t16008 : Value((0.8 * num(e_15147))); });
(void)({ const Value t16009 = c2_15113; invoke(t16009, NM(180), SITE(10368), nullptr, uint32_t(0)); });
if (sits2_15148) {
{
(void)({ const Value t16010 = c2_15113; ({ const Value t16011[] = {Value(((-0.3) * num(e_15147))), Value((0.5 * num(e_15147)))}; invoke(t16010, NM(187), SITE(10369), t16011, uint32_t(2)); }); });
(void)({ const Value t16012 = c2_15113; ({ const Value t16013[] = {Value(((-0.12) * num(e_15147))), Value((0.74 * num(e_15147)))}; invoke(t16012, NM(186), SITE(10370), t16013, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t16014 = c2_15113; ({ const Value t16015[] = {Value(((-0.28) * num(e_15147))), add(Y_15149, Value(0.01))}; invoke(t16014, NM(187), SITE(10371), t16015, uint32_t(2)); }); });
(void)({ const Value t16016 = c2_15113; ({ const Value t16017[] = {Value((0.06 * num(e_15147))), add(Y_15149, Value(0.015))}; invoke(t16016, NM(186), SITE(10372), t16017, uint32_t(2)); }); });
}
}
(void)({ const Value t16018 = get(get(o_15118, NM(836), SITE(10373)), NM(169), SITE(10374)); set(c2_15113, NM(179), t16018, SITE(10375)); t16018; });
(void)({ const double t16020 = ({ double t16019 = ((0.075 * num(e_15147)) + 0.015); Jmax(t16019, (1.2 / num(m3_15117->v))); }); set(c2_15113, NM(183), Value(t16020), SITE(10376)); t16020; });
(void)({ const Value t16021 = c2_15113; invoke(t16021, NM(184), SITE(10377), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16023 = ({ const Value t16022 = get(get(o_15118, NM(836), SITE(10378)), NM(671), SITE(10379)); !truthy(t16022) ? t16022 : Value(big4_15122); }); !truthy(t16023) ? t16023 : Value(!sits2_15148); }))) {
{
(void)({ const Value t16024 = c2_15113; invoke(t16024, NM(180), SITE(10380), nullptr, uint32_t(0)); });
(void)({ const Value t16025 = c2_15113; ({ const Value t16026[] = {Value(((-0.4) * num(e_15147))), Value((0.6 * num(e_15147)))}; invoke(t16025, NM(187), SITE(10381), t16026, uint32_t(2)); }); });
(void)({ const Value t16027 = c2_15113; ({ const Value t16028[] = {Value((0.36 * num(e_15147))), Value((0.57 * num(e_15147)))}; invoke(t16027, NM(186), SITE(10382), t16028, uint32_t(2)); }); });
(void)({ const Value t16029 = get(get(o_15118, NM(836), SITE(10383)), NM(671), SITE(10384)); set(c2_15113, NM(179), t16029, SITE(10385)); t16029; });
(void)({ const double t16031 = ({ double t16030 = (0.03 * num(e_15147)); Jmax(t16030, (0.8 / num(m3_15117->v))); }); set(c2_15113, NM(183), Value(t16031), SITE(10386)); t16031; });
(void)({ const Value t16032 = c2_15113; invoke(t16032, NM(184), SITE(10387), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16033 = TX(91); set(c2_15113, NM(178), t16033, SITE(10388)); t16033; });
}
}
if (truthy(({ const Value t16035 = ({ const Value t16034 = get(q2_15119, NM(265), SITE(10389)); !truthy(t16034) ? t16034 : get(o_15118, NM(946), SITE(10390)); }); !truthy(t16035) ? t16035 : Value(!truthy(get(o_15118, NM(836), SITE(10391)))); }))) {
{
(void)({ const Value t16036 = get(o_15118, NM(946), SITE(10392)); set(c2_15113, NM(27), t16036, SITE(10393)); t16036; });
(void)({ const Value t16037 = c2_15113; ({ const Value t16038[] = {get(q2_15119, NM(265), SITE(10394))}; invoke(t16037, NM(182), SITE(10395), t16038, uint32_t(1)); }); });
}
}
(void)({ const double t16039 = w_15120; set(c2_15113, NM(183), Value(t16039), SITE(10396)); t16039; });
if (truthy(({ const Value t16040 = get(q2_15119, NM(1020), SITE(10397)); !truthy(t16040) ? t16040 : Value(big4_15122); }))) {
(void)({ const Value t16041 = c2_15113; ({ const Value t16042[] = {get(q2_15119, NM(1020), SITE(10398))}; invoke(t16041, NM(184), SITE(10399), t16042, uint32_t(1)); }); });
}
if (truthy(get(q2_15119, NM(979), SITE(10400)))) {
for (Walk t16043(get(q2_15119, NM(979), SITE(10401))); t16043.next();) { const Value t16044 = listOf(t16043.now()); Value X_15150 = element(t16044, 0.0); Value Y_15151 = element(t16044, 1.0); Value R5_15152 = element(t16044, 2.0);
{
if (truthy(({ const Value t16045 = get(o_15118, NM(953), SITE(10402)); !truthy(t16045) ? t16045 : Value(less(Y_15151, Value((num(get(q2_15119, NM(471), SITE(10403))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t16046 = c2_15113; invoke(t16046, NM(180), SITE(10404), nullptr, uint32_t(0)); });
(void)({ const Value t16047 = c2_15113; ({ const Value t16048[] = {X_15150, Y_15151, R5_15152, Value(0.0), Value(G.TAU19_1402)}; invoke(t16047, NM(196), SITE(10405), t16048, uint32_t(5)); }); });
(void)({ const Value t16049 = get(o_15118, NM(182), SITE(10406)); set(c2_15113, NM(27), t16049, SITE(10407)); t16049; });
(void)({ const Value t16050 = c2_15113; invoke(t16050, NM(182), SITE(10408), nullptr, uint32_t(0)); });
if (big4_15122) {
(void)({ const Value t16051 = c2_15113; invoke(t16051, NM(184), SITE(10409), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_15119, NM(203), SITE(10410)))) {
{
(void)({ const Value t16052 = c2_15113; invoke(t16052, NM(35), SITE(10411), nullptr, uint32_t(0)); });
(void)({ const Value t16053 = c2_15113; ({ const Value t16054[] = {element(get(q2_15119, NM(254), SITE(10412)), 0.0), Value((num(element(get(q2_15119, NM(254), SITE(10413)), 1.0)) - dip2_15125))}; invoke(t16053, NM(201), SITE(10414), t16054, uint32_t(2)); }); });
(void)({ const Value t16055 = c2_15113; ({ const Value t16056[] = {Value(1.0), Value(long4_15126)}; invoke(t16055, NM(176), SITE(10415), t16056, uint32_t(2)); }); });
(void)({ const Value t16057 = c2_15113; ({ const Value t16058[] = {Value(turn7_15127)}; invoke(t16057, NM(629), SITE(10416), t16058, uint32_t(1)); }); });
(void)({ const Value t16061 = ({ const Value t16060 = get(o_15118, NM(616), SITE(10417)); truthy(t16060) ? t16060 : (truthy(get(q2_15119, NM(224), SITE(10421))) ? ({ const Value t16059 = get(o_15118, NM(946), SITE(10418)); truthy(t16059) ? t16059 : get(o_15118, NM(182), SITE(10419)); }) : get(o_15118, NM(182), SITE(10420))); }); set(c2_15113, NM(27), t16061, SITE(10422)); t16061; });
(void)({ const Value t16062 = c2_15113; ({ const Value t16063[] = {get(q2_15119, NM(203), SITE(10423))}; invoke(t16062, NM(182), SITE(10424), t16063, uint32_t(1)); }); });
if (truthy(({ const bool t16064 = big4_15122; !t16064 ? Value(t16064) : element(G.FACE3_1413, name_15114); }))) {
{
const Value t16065 = listOf(element(G.FACE3_1413, name_15114)); Value f3_15153 = element(t16065, 0.0); Value X_15154 = element(t16065, 1.0); Value Y_15155 = element(t16065, 2.0); Value R5_15156 = element(t16065, 3.0);
(void)({ const Value t16066 = TX(970); set(c2_15113, NM(27), t16066, SITE(10425)); t16066; });
(void)({ const Value t16067 = c2_15113; ({ const Value t16068[] = {({ const Value t16070 = f3_15153; Value t16069 = get(t16070, NM(254), SITE(10426)); if (!truthy(t16069)) { t16069 = ({ const Value t16071[] = {get(f3_15153, NM(248), SITE(10428))}; call(G.P7_1404, undefined, t16071, uint32_t(1)); }); set(t16070, NM(254), t16069, SITE(10427)); } t16069; })}; invoke(t16067, NM(182), SITE(10429), t16068, uint32_t(1)); }); });
(void)({ const Value t16072 = c2_15113; invoke(t16072, NM(180), SITE(10430), nullptr, uint32_t(0)); });
(void)({ const Value t16073 = c2_15113; ({ const Value t16074[] = {X_15154, Y_15155, R5_15156, Value(0.0), Value(G.TAU19_1402)}; invoke(t16073, NM(196), SITE(10431), t16074, uint32_t(5)); }); });
(void)({ const Value t16075 = TX(971); set(c2_15113, NM(27), t16075, SITE(10432)); t16075; });
(void)({ const Value t16076 = c2_15113; invoke(t16076, NM(182), SITE(10433), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15119, NM(972), SITE(10434)))) {
{
(void)({ const double t16077 = Jmax(0.075, (1.5 / num(m3_15117->v))); set(c2_15113, NM(183), Value(t16077), SITE(10435)); t16077; });
(void)({ const Value t16079 = ({ const Value t16078 = get(o_15118, NM(972), SITE(10436)); truthy(t16078) ? t16078 : get(o_15118, NM(49), SITE(10437)); }); set(c2_15113, NM(179), t16079, SITE(10438)); t16079; });
(void)({ const Value t16080 = c2_15113; ({ const Value t16081[] = {get(q2_15119, NM(972), SITE(10439))}; invoke(t16080, NM(184), SITE(10440), t16081, uint32_t(1)); }); });
}
}
if (truthy(see3_15128)) {
(void)({ const Value t16082[] = {c2_15113, see3_15128, m3_15117->v, o_15118}; call(G.eye_1415, undefined, t16082, uint32_t(4)); });
}
if (truthy(get(q2_15119, NM(956), SITE(10441)))) {
{
(void)({ const double t16083 = Jmax(w_15120, 0.03); set(c2_15113, NM(183), Value(t16083), SITE(10442)); t16083; });
(void)({ const Value t16085 = ({ const Value t16084 = get(o_15118, NM(972), SITE(10443)); truthy(t16084) ? t16084 : get(o_15118, NM(49), SITE(10444)); }); set(c2_15113, NM(179), t16085, SITE(10445)); t16085; });
(void)({ const Value t16086 = c2_15113; ({ const Value t16087[] = {get(q2_15119, NM(956), SITE(10446))}; invoke(t16086, NM(184), SITE(10447), t16087, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t16088 = get(q2_15119, NM(970), SITE(10448)); !truthy(t16088) ? t16088 : get(o_15118, NM(970), SITE(10449)); }))) {
{
(void)({ const Value t16089 = get(o_15118, NM(970), SITE(10450)); set(c2_15113, NM(27), t16089, SITE(10451)); t16089; });
(void)({ const Value t16090 = c2_15113; invoke(t16090, NM(180), SITE(10452), nullptr, uint32_t(0)); });
(void)({ const Value t16091 = c2_15113; ({ const Value t16092[] = {element(get(q2_15119, NM(970), SITE(10453)), 0.0), element(get(q2_15119, NM(970), SITE(10454)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_15117->v)))), Value(0.0), Value(G.TAU19_1402)}; invoke(t16091, NM(196), SITE(10455), t16092, uint32_t(5)); }); });
(void)({ const Value t16093 = c2_15113; invoke(t16093, NM(182), SITE(10456), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15118, NM(836), SITE(10457)))) {
{
const Value t16098 = listOf(({ const Value t16095 = q2_15119; Value t16094 = get(t16095, NM(1021), SITE(10458)); if (!truthy(t16094)) { t16094 = ({ const Value t16096[] = {({ const Value t16097 = get(q2_15119, NM(1022), SITE(10460)); truthy(t16097) ? t16097 : TX(2); })}; call(G.dome_1407, undefined, t16096, uint32_t(1)); }); set(t16095, NM(1021), t16094, SITE(10459)); } t16094; })); Value X_15157 = element(t16098, 0.0); Value Y_15158 = element(t16098, 1.0); Value R5_15159 = element(t16098, 2.0);
(void)({ const Value t16099 = c2_15113; invoke(t16099, NM(180), SITE(10461), nullptr, uint32_t(0)); });
(void)({ const Value t16100 = c2_15113; ({ const Value t16101[] = {X_15157, Y_15158, R5_15159, Value(0.0), Value(G.TAU19_1402)}; invoke(t16100, NM(196), SITE(10462), t16101, uint32_t(5)); }); });
(void)({ const Value t16102 = TX(876); set(c2_15113, NM(27), t16102, SITE(10463)); t16102; });
(void)({ const Value t16103 = c2_15113; invoke(t16103, NM(182), SITE(10464), nullptr, uint32_t(0)); });
(void)({ const Value t16104 = TX(685); set(c2_15113, NM(179), t16104, SITE(10465)); t16104; });
(void)({ const double t16105 = Jmax(0.011, (0.8 / num(m3_15117->v))); set(c2_15113, NM(183), Value(t16105), SITE(10466)); t16105; });
(void)({ const Value t16106 = c2_15113; invoke(t16106, NM(184), SITE(10467), nullptr, uint32_t(0)); });
if (big4_15122) {
{
(void)({ const Value t16107 = c2_15113; invoke(t16107, NM(180), SITE(10468), nullptr, uint32_t(0)); });
(void)({ const Value t16108 = c2_15113; ({ const Value t16109[] = {X_15157, Y_15158, Value((num(R5_15159) * 0.8)), Value(1.75), Value(2.65)}; invoke(t16108, NM(196), SITE(10469), t16109, uint32_t(5)); }); });
(void)({ const Value t16110 = TX(686); set(c2_15113, NM(179), t16110, SITE(10470)); t16110; });
(void)({ const double t16111 = Jmax(0.014, (0.9 / num(m3_15117->v))); set(c2_15113, NM(183), Value(t16111), SITE(10471)); t16111; });
(void)({ const Value t16112 = c2_15113; invoke(t16112, NM(184), SITE(10472), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t16113 = c2_15113; invoke(t16113, NM(40), SITE(10473), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15118, NM(951), SITE(10474)))) {
(void)({ const Value t16114 = c2_15113; invoke(t16114, NM(40), SITE(10475), nullptr, uint32_t(0)); });
}
(void)({ const Value t16115 = c2_15113; invoke(t16115, NM(40), SITE(10476), nullptr, uint32_t(0)); });
return undefined;
}
Value w1029(const Call& c) { (void)c;  return Value(f1029(c[0], c[1], c[2], c[3], c[4], c[5])); }
// natural 38632
Value f1034(Value o_15196, Value dry6_15197) { Globals& G = *now_; 
Value r_15198 = ({ const Value t16220[] = {element(o_15196, 0.0)}; call(G.lin_1420, undefined, t16220, uint32_t(1)); }); Value g_15199 = ({ const Value t16221[] = {element(o_15196, 1.0)}; call(G.lin_1420, undefined, t16221, uint32_t(1)); }); Value b_15200 = ({ const Value t16222[] = {element(o_15196, 2.0)}; call(G.lin_1420, undefined, t16222, uint32_t(1)); }); double l_15201 = Jcbrt(({ double t16224 = ({ double t16223 = (0.4122214708 * num(r_15198)); (t16223 + (0.5363325363 * num(g_15199))); }); (t16224 + (0.0514459929 * num(b_15200))); })); double m3_15202 = Jcbrt(({ double t16226 = ({ double t16225 = (0.2119034982 * num(r_15198)); (t16225 + (0.6806995451 * num(g_15199))); }); (t16226 + (0.1073969566 * num(b_15200))); })); double s2_15203 = Jcbrt(({ double t16228 = ({ double t16227 = (0.0883024619 * num(r_15198)); (t16227 + (0.2817188376 * num(g_15199))); }); (t16228 + (0.6299787005 * num(b_15200))); }));
double L5_15204 = (((0.2104542553 * l_15201) + (0.793617785 * m3_15202)) - (0.0040720468 * s2_15203)); double A3_15205 = (((1.9779984951 * l_15201) - (2.428592205 * m3_15202)) + (0.4505937099 * s2_15203)); double B13_15206 = (((0.0259040371 * l_15201) + (0.7827717662 * m3_15202)) - (0.808675766 * s2_15203)); double C7_15207 = Jhypot(A3_15205, B13_15206);
if (((L5_15204 < 0.05) || (C7_15207 < 0.004))) {
return o_15196;
}
double h4_15208 = (std::atan2(B13_15206, A3_15205) / G.DEG_1424);
if ((h4_15208 < 0.0)) {
(void)(h4_15208 = (h4_15208 + 360.0));
}
double green4_15209 = ({ Value t16231 = ({ const Value t16229[] = {Value(h4_15208), Value(102.0), Value(112.0)}; call(G.step_1422, undefined, t16229, uint32_t(3)); }); (num(t16231) * (1.0 - num(({ const Value t16230[] = {Value(h4_15208), Value(152.0), Value(170.0)}; call(G.step_1422, undefined, t16230, uint32_t(3)); })))); }); double wan_15210 = (truthy(dry6_15197) ? ({ Value t16234 = ({ const Value t16232[] = {Value(h4_15208), Value(66.0), Value(78.0)}; call(G.step_1422, undefined, t16232, uint32_t(3)); }); (num(t16234) * (1.0 - num(({ const Value t16233[] = {Value(h4_15208), Value(102.0), Value(112.0)}; call(G.step_1422, undefined, t16233, uint32_t(3)); })))); }) : 0.0);
if (((green4_15209 + wan_15210) < 0.002)) {
return o_15196;
}
double q2_15211 = (C7_15207 / L5_15204); double q22_15212 = ({ double t16237 = (q2_15211 + ((num(({ const Value t16235[] = {Value(q2_15211), Value(0.095), Value(0.42)}; call(G.knee_1423, undefined, t16235, uint32_t(3)); })) - q2_15211) * green4_15209)); (t16237 + ((num(({ const Value t16236[] = {Value(q2_15211), Value(0.075), Value(0.45)}; call(G.knee_1423, undefined, t16236, uint32_t(3)); })) - q2_15211) * wan_15210)); }); double h22_15213 = ((h4_15208 > 124.0) ? ({ double t16239 = h4_15208; (t16239 + (({ double t16238 = (124.0 + ((h4_15208 - 124.0) * 0.35)); (t16238 - h4_15208); }) * green4_15209)); }) : h4_15208); double a2_15214 = ((q22_15212 * L5_15204) * std::cos((h22_15213 * G.DEG_1424))); double e_15215 = ((q22_15212 * L5_15204) * std::sin((h22_15213 * G.DEG_1424)));
double l1_15216 = Jpow(((L5_15204 + (0.3963377774 * a2_15214)) + (0.2158037573 * e_15215)), 3.0); double m1_15217 = Jpow(((L5_15204 - (0.1055613458 * a2_15214)) - (0.0638541728 * e_15215)), 3.0); double s1_15218 = Jpow(((L5_15204 - (0.0894841775 * a2_15214)) - (1.291485548 * e_15215)), 3.0);
return listed({({ const Value t16240[] = {Value((((4.0767416621 * l1_15216) - (3.3077115913 * m1_15217)) + (0.2309699292 * s1_15218)))}; call(G.out2_1421, undefined, t16240, uint32_t(1)); }), ({ const Value t16241[] = {Value(((((-1.2684380046) * l1_15216) + (2.6097574011 * m1_15217)) - (0.3413193965 * s1_15218)))}; call(G.out2_1421, undefined, t16241, uint32_t(1)); }), ({ const Value t16242[] = {Value(((((-0.0041960863) * l1_15216) - (0.7034186147 * m1_15217)) + (1.707614701 * s1_15218)))}; call(G.out2_1421, undefined, t16242, uint32_t(1)); })});
}
// P15 41096
Value f1148(Value X2_15909, double h4_15910, Value zz_15911, Value K2_15888, Value i_15889) { 
return listed({({ const Value t17840 = K2_15888; ({ const Value t17841[] = {add(get(i_15889, NM(78), SITE(11622)), X2_15909), zz_15911}; invoke(t17840, NM(323), SITE(11623), t17841, uint32_t(2)); }); }), ({ const Value t17842 = K2_15888; ({ const Value t17843[] = {add(({ const Value t17844 = get(K2_15888, NM(150), SITE(11624)); ({ const Value t17845[] = {add(get(i_15889, NM(78), SITE(11625)), X2_15909)}; invoke(t17844, NM(42), SITE(11626), t17845, uint32_t(1)); }); }), Value(h4_15910)), zz_15911}; invoke(t17842, NM(324), SITE(11627), t17843, uint32_t(2)); }); })});
}
// hop 41510
static Sleeper g1205(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16177 = c[0]; Value a2_16178 = c[1]; Value x_16179 = c[2]; Value t18417 = c[3]; if (t18417.undef()) t18417 = Value(0.0); Value up6_16180 = t18417; Value t18418 = c[4]; if (t18418.undef()) t18418 = Value(0.3); Value h4_16181 = t18418; 
Value x02_16182 = get(a2_16178, NM(7), SITE(11997)); Value u0_16183 = ({ const Value t18419 = get(a2_16178, NM(614), SITE(11998)); truthy(t18419) ? t18419 : Value(0.0); }); double T6_16184 = ((0.3 + (0.28 * std::sqrt(num(h4_16181)))) + (0.09 * std::fabs((num(x_16179) - num(x02_16182)))));
if ((std::fabs((num(x_16179) - num(x02_16182))) > 0.05)) {
(void)({ const double t18420 = (less(x_16179, x02_16182, 0) ? (-1.0) : 1.0); set(a2_16178, NM(145), Value(t18420), SITE(11999)); t18420; });
}
(void)({ const Value t18421 = a2_16178; invoke(t18421, NM(562), SITE(12000), nullptr, uint32_t(0)); });
(void)({ const double t18422 = 0.0; set(a2_16178, NM(950), Value(t18422), SITE(12001)); t18422; });
double t_16185 = 0.0;
while ((t_16185 < T6_16184)) {
{
(void)(t_16185 = Jmin(T6_16184, num(({ double t18423 = t_16185; add(Value(t18423), (co_await Rest{undefined})); }))));
double u_16186 = (t_16185 / T6_16184); double v_16187 = ({ double t18425 = ({ double t18424 = (num(up6_16180) - num(u0_16183)); (t18424 + ((4.0 * num(h4_16181)) * (1.0 - (2.0 * u_16186)))); }); (t18425 / Jmax(0.5, (std::fabs((num(x_16179) - num(x02_16182))) + 0.3))); });
(void)({ const Value t18426 = add(x02_16182, Value(((num(x_16179) - num(x02_16182)) * u_16186))); set(a2_16178, NM(7), t18426, SITE(12002)); t18426; });
(void)({ const double t18428 = Jmax(0.0, num(({ Value t18427 = add(u0_16183, Value(((num(up6_16180) - num(u0_16183)) * u_16186))); add(t18427, Value((((4.0 * num(h4_16181)) * u_16186) * (1.0 - u_16186)))); }))); set(a2_16178, NM(614), Value(t18428), SITE(12003)); t18428; });
(void)({ const double t18429 = Jmax(0.01, u_16186); set(a2_16178, NM(531), Value(t18429), SITE(12004)); t18429; });
(void)({ const double t18430 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_16187) * 0.6))) * num(get(a2_16178, NM(145), SITE(12005)))); set(a2_16178, NM(190), Value(t18430), SITE(12006)); t18430; });
}
}
(void)({ const Value t18431 = up6_16180; set(a2_16178, NM(614), t18431, SITE(12007)); t18431; });
(void)({ const Value t18432 = ({ 0.0; undefined; }); set(a2_16178, NM(531), t18432, SITE(12008)); t18432; });
(void)({ const double t18433 = 0.0; set(a2_16178, NM(190), Value(t18433), SITE(12009)); t18433; });
co_return undefined;
}
Value w1205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42416
Value w1329(const Call& c) { (void)c;     Value a2_16457 = c[0]; 
return ({ const Value t20186 = a2_16457; ({ const Value t20187[] = {TX(1140), Value(2.0)}; invoke(t20186, NM(1093), SITE(13084), t20187, uint32_t(2)); }); });
}
// function 42738
static Sleeper g1383(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16571 = c[0]; 
Value a2_16572 = ({ const Value t20894 = S37_16571; ({ const Value t20895[] = {TX(1272), TX(13)}; invoke(t20894, NM(1091), SITE(13576), t20895, uint32_t(2)); }); }); Value b_16573 = ({ const Value t20896 = S37_16571; ({ const Value t20897[] = {TX(1272), TX(9)}; invoke(t20896, NM(1091), SITE(13577), t20897, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20898 = S37_16571; ({ const Value t20899[] = {({ const Value t20900 = a2_16572; ({ const Value t20901[] = {Value((num(get(S37_16571, NM(7), SITE(13578))) - 0.75)), get(S37_16571, NM(139), SITE(13579))}; invoke(t20900, NM(1089), SITE(13580), t20901, uint32_t(2)); }); }), ({ const Value t20902 = b_16573; ({ const Value t20903[] = {add(get(S37_16571, NM(7), SITE(13581)), Value(0.75)), get(S37_16571, NM(139), SITE(13582))}; invoke(t20902, NM(1089), SITE(13583), t20903, uint32_t(2)); }); })}; invoke(t20898, NM(300), SITE(13584), t20899, uint32_t(2)); }); })});
(void)({ const double t20904 = 1.0; set(a2_16572, NM(145), Value(t20904), SITE(13585)); t20904; });
(void)({ const double t20905 = (-1.0); set(b_16573, NM(145), Value(t20905), SITE(13586)); t20905; });
{ double i_16574 = 0.0;
for (; (i_16574 < 2.0); (i_16574 = (i_16574 + 1.0))) {
(void)(co_await Each{({ const Value t20907 = S37_16571; ({ const Value t20908[] = {({ const Value t20909 = a2_16572; ({ const Value t20910[] = {TX(1268), Value(3.4)}; invoke(t20909, NM(1093), SITE(13587), t20910, uint32_t(2)); }); }), ({ const Value t20911 = b_16573; ({ const Value t20912[] = {TX(1268), Value(3.4)}; invoke(t20911, NM(1093), SITE(13588), t20912, uint32_t(2)); }); })}; invoke(t20907, NM(300), SITE(13589), t20908, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t20913 = a2_16572; ({ const Value t20914[] = {TX(1279), Value(1.6), made(SHAPE(169), {TX(1043)})}; invoke(t20913, NM(1093), SITE(13590), t20914, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20915[] = {S37_16571, a2_16572, b_16573, ({ const Value t20916 = S37_16571; ({ const Value t20917[] = {Value(8.0), Value(14.0)}; invoke(t20916, NM(146), SITE(13591), t20917, uint32_t(2)); }); })}; call(G.chat_7138, undefined, t20915, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20918 = S37_16571; ({ const Value t20919[] = {({ const Value t20920 = a2_16572; ({ const Value t20921[] = {TX(1268), Value(3.4)}; invoke(t20920, NM(1093), SITE(13592), t20921, uint32_t(2)); }); }), ({ const Value t20922 = b_16573; ({ const Value t20923[] = {TX(1268), Value(3.4)}; invoke(t20922, NM(1093), SITE(13593), t20923, uint32_t(2)); }); })}; invoke(t20918, NM(300), SITE(13594), t20919, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20924 = S37_16571; ({ const Value t20925[] = {({ const Value t20926 = a2_16572; ({ const Value t20927[] = {Value((-1.0))}; invoke(t20926, NM(590), SITE(13595), t20927, uint32_t(1)); }); }), ({ const Value t20928 = b_16573; ({ const Value t20929[] = {Value(1.0)}; invoke(t20928, NM(590), SITE(13596), t20929, uint32_t(1)); }); })}; invoke(t20924, NM(300), SITE(13597), t20925, uint32_t(2)); }); })});
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43270
static Sleeper g1455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16736 = c[0]; 
Value o_16737 = ({ const Value t22115 = S37_16736; ({ const Value t22116[] = {TX(1272), TX(13)}; invoke(t22115, NM(1091), SITE(14366), t22116, uint32_t(2)); }); }); Value d_16738 = ({ const Value t22117 = S37_16736; ({ const Value t22118[] = {({ const Value t22119 = S37_16736; ({ const Value t22120[] = {TX(1491), TX(1314)}; invoke(t22119, NM(1090), SITE(14367), t22120, uint32_t(2)); }); }), o_16737}; invoke(t22117, NM(1092), SITE(14368), t22118, uint32_t(2)); }); });
(void)({ const Value t22121 = TX(68); set(o_16737, NM(58), t22121, SITE(14369)); t22121; });
(void)({ const Value t22123 = ({ const Value t22122 = TX(1087); set(o_16737, NM(144), t22122, SITE(14370)); t22122; }); set(o_16737, NM(496), t22123, SITE(14371)); t22123; });
(void)(co_await Each{({ const Value t22124 = o_16737; ({ const Value t22125[] = {get(S37_16736, NM(7), SITE(14372)), get(S37_16736, NM(139), SITE(14373)), made(SHAPE(265), {Value(true)})}; invoke(t22124, NM(1089), SITE(14374), t22125, uint32_t(3)); }); })});
Value p_16739 = (co_await Each{({ const Value t22126[] = {S37_16736, d_16738, Value(1.8)}; call(G.poo_7134, undefined, t22126, uint32_t(3)); })});
(void)({ const bool t22127 = true; set(o_16737, NM(710), Value(t22127), SITE(14375)); t22127; });
(void)(co_await Each{({ const Value t22128 = o_16737; ({ const Value t22129[] = {add(get(S37_16736, NM(7), SITE(14376)), Value(1.6)), get(S37_16736, NM(139), SITE(14377)), made(SHAPE(265), {Value(true)})}; invoke(t22128, NM(1089), SITE(14378), t22129, uint32_t(3)); }); })});
Value b_16740 = ({ const Value t22130 = S37_16736; ({ const Value t22131[] = {TX(1035), TX(13)}; invoke(t22130, NM(1091), SITE(14379), t22131, uint32_t(2)); }); });
(void)({ const Value t22132 = TX(68); set(b_16740, NM(58), t22132, SITE(14380)); t22132; });
(void)({ const Value t22134 = ({ const Value t22133 = TX(68); set(b_16740, NM(144), t22133, SITE(14381)); t22133; }); set(b_16740, NM(496), t22134, SITE(14382)); t22134; });
(void)(co_await Each{({ const Value t22135 = b_16740; ({ const Value t22136[] = {add(get(p_16739, NM(7), SITE(14383)), Value(0.05)), get(S37_16736, NM(139), SITE(14384)), made(SHAPE(265), {Value(true)})}; invoke(t22135, NM(1089), SITE(14385), t22136, uint32_t(3)); }); })});
(void)({ const Value t22137 = S37_16736; ({ const Value t22138[] = {TX(1342), Value((-24.0)), b_16740}; invoke(t22137, NM(1075), SITE(14386), t22138, uint32_t(3)); }); });
(void)({ const double t22139 = 0.0; set(b_16740, NM(496), Value(t22139), SITE(14387)); t22139; });
(void)({ const Value t22140 = ({ 0.0; undefined; }); set(b_16740, NM(58), t22140, SITE(14388)); t22140; });
(void)({ const double t22141 = 0.0; set(p_16739, NM(1104), Value(t22141), SITE(14389)); t22141; });
(void)(co_await Each{({ const Value t22142 = b_16740; ({ const Value t22143[] = {TX(1286), Value(2.4)}; invoke(t22142, NM(1093), SITE(14390), t22143, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22144 = b_16740; ({ const Value t22145[] = {TX(1116), Value(3.0)}; invoke(t22144, NM(1093), SITE(14391), t22145, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22146 = S37_16736; ({ const Value t22147[] = {({ const Value t22148 = b_16740; ({ const Value t22149[] = {TX(1283), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t22148, NM(1093), SITE(14392), t22149, uint32_t(3)); }); }), ({ const Value t22150 = o_16737; ({ const Value t22151[] = {TX(1141), Value(3.0), made(SHAPE(264), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t22150, NM(1093), SITE(14393), t22151, uint32_t(3)); }); })}; invoke(t22146, NM(300), SITE(14394), t22147, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22152 = S37_16736; ({ const Value t22153[] = {({ const Value t22154 = o_16737; ({ const Value t22155[] = {Value(1.0), made(SHAPE(258), {Value(2.0)})}; invoke(t22154, NM(590), SITE(14395), t22155, uint32_t(2)); }); }), ({ const Value t22156 = b_16740; ({ const Value t22157[] = {Value((-1.0))}; invoke(t22156, NM(590), SITE(14396), t22157, uint32_t(1)); }); })}; invoke(t22152, NM(300), SITE(14397), t22153, uint32_t(2)); }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44015
Value w1537(const Call& c) { (void)c;     Value a2_16912 = c[0]; 
return get(a2_16912, NM(1097), SITE(15453));
}
// function 45128
static Sleeper g1664(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17287 = c[0]; 
Value l_17288 = ({ const Value t25992[] = {S37_17287, listed({TX(1303), TX(1072)}), Value(3.0)}; call(G.group4_1603, undefined, t25992, uint32_t(3)); });
(void)(co_await Each{({ const Value t25993 = S37_17287; ({ Arr* t25994 = array(1); spread(t25994, ({ const Value t25995 = l_17288; ({ const Value t25996[] = {Value(function(w1665, "", 2, {S37_17287}, 2))}; invoke(t25995, NM(16), SITE(16929), t25996, uint32_t(1)); }); })); const Value t25994r = invoke(t25993, NM(300), SITE(16930), t25994->a, uint32_t(t25994->n)); keep(t25994); t25994r; }); })});
{ double r_17292 = 0.0;
for (; (r_17292 < 4.0); (r_17292 = (r_17292 + 1.0))) {
{
Value at18_17293 = ({ Value t26000 = get(S37_17287, NM(7), SITE(16931)); add(t26000, ({ const Value t25998 = S37_17287; ({ const Value t25999[] = {Value((-2.2)), Value(2.2)}; invoke(t25998, NM(146), SITE(16932), t25999, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26001 = S37_17287; ({ Arr* t26002 = array(1); spread(t26002, ({ const Value t26003 = l_17288; ({ const Value t26004[] = {Value(function(w1666, "", 2, {S37_17287, at18_17293}, 2))}; invoke(t26003, NM(16), SITE(16933), t26004, uint32_t(1)); }); })); const Value t26002r = invoke(t26001, NM(300), SITE(16934), t26002->a, uint32_t(t26002->n)); keep(t26002); t26002r; }); })});
if (truthy(({ const Value t26005 = S37_17287; ({ const Value t26006[] = {Value(0.5)}; invoke(t26005, NM(254), SITE(16935), t26006, uint32_t(1)); }); }))) {
(void)({ const Value t26007 = S37_17287; ({ const Value t26008[] = {TX(1316), Value((-21.0)), element(l_17288, Jmod(r_17292, 3.0))}; invoke(t26007, NM(1075), SITE(16936), t26008, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t26009 = S37_17287; ({ const Value t26010[] = {({ const Value t26011 = element(l_17288, Jmod(r_17292, 3.0)); ({ const Value t26012[] = {TX(1140), Value(1.4)}; invoke(t26011, NM(1093), SITE(16937), t26012, uint32_t(2)); }); }), ({ const Value t26013 = element(l_17288, Jmod((r_17292 + 1.0), 3.0)); ({ const Value t26014[] = {TX(1083), Value(1.4)}; invoke(t26013, NM(1093), SITE(16938), t26014, uint32_t(2)); }); })}; invoke(t26009, NM(300), SITE(16939), t26010, uint32_t(2)); }); })});
}
} }
Value m3_17289 = ({ const Value t26015 = S37_17287; ({ const Value t26016[] = {TX(1246), TX(13)}; invoke(t26015, NM(1091), SITE(16940), t26016, uint32_t(2)); }); });
(void)({ const Value t26017 = ({ 0.0; undefined; }); set(m3_17289, NM(58), t26017, SITE(16941)); t26017; });
(void)(co_await Each{({ const Value t26018 = m3_17289; ({ const Value t26019[] = {Value((num(get(S37_17287, NM(7), SITE(16942))) - 4.0)), get(S37_17287, NM(139), SITE(16943)), G.slow2_1601}; invoke(t26018, NM(1089), SITE(16944), t26019, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26020 = m3_17289; ({ const Value t26021[] = {TX(1317), Value(1.8)}; invoke(t26020, NM(1093), SITE(16945), t26021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26022 = S37_17287; ({ Arr* t26023 = array(2); t26023->push(({ const Value t26024 = m3_17289; ({ const Value t26025[] = {Value((-1.0)), G.slow2_1601}; invoke(t26024, NM(590), SITE(16946), t26025, uint32_t(2)); }); })); spread(t26023, ({ const Value t26026 = l_17288; ({ const Value t26027[] = {Value(function(w1667, "", 1, {}, 2))}; invoke(t26026, NM(16), SITE(16947), t26027, uint32_t(1)); }); })); const Value t26023r = invoke(t26022, NM(300), SITE(16948), t26023->a, uint32_t(t26023->n)); keep(t26023); t26023r; }); })});
co_return undefined;
}
Value w1664(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1664(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46852
static Sleeper g1739(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17529 = c[0]; 
Value a2_17530 = ({ const Value t27421 = S37_17529; ({ const Value t27422[] = {TX(1267), TX(13)}; invoke(t27421, NM(1091), SITE(17868), t27422, uint32_t(2)); }); }); Value b_17531 = ({ const Value t27423 = S37_17529; ({ const Value t27424[] = {TX(1470), add(get(S37_17529, NM(7), SITE(17869)), Value(0.5)), get(S37_17529, NM(139), SITE(17870)), made(SHAPE(267), {({ const Value t27425 = S37_17529; ({ const Value t27426[] = {TX(1676), TX(1187), TX(1677)}; invoke(t27425, NM(1090), SITE(17871), t27426, uint32_t(3)); }); })})}; invoke(t27423, NM(719), SITE(17872), t27424, uint32_t(4)); }); }); Value k_17532 = ({ const Value t27427 = S37_17529; ({ const Value t27428[] = {TX(1340), Value((num(get(S37_17529, NM(7), SITE(17873))) - 0.5)), add(get(S37_17529, NM(139), SITE(17874)), Value(0.03))}; invoke(t27427, NM(719), SITE(17875), t27428, uint32_t(3)); }); });
(void)({ const Value t27429 = TX(1678); set(a2_17530, NM(848), t27429, SITE(17876)); t27429; });
(void)(co_await Each{({ const Value t27430 = a2_17530; ({ const Value t27431[] = {get(S37_17529, NM(7), SITE(17877)), get(S37_17529, NM(139), SITE(17878))}; invoke(t27430, NM(1089), SITE(17879), t27431, uint32_t(2)); }); })});
(void)({ const double t27432 = 1.0; set(a2_17530, NM(145), Value(t27432), SITE(17880)); t27432; });
(void)(co_await Each{({ const Value t27433 = a2_17530; ({ const Value t27434[] = {TX(707), ({ const Value t27435 = S37_17529; ({ const Value t27436[] = {Value(4.0), Value(7.0)}; invoke(t27435, NM(146), SITE(17881), t27436, uint32_t(2)); }); })}; invoke(t27433, NM(1093), SITE(17882), t27434, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27437 = a2_17530; ({ const Value t27438[] = {TX(1139), ({ const Value t27439 = S37_17529; ({ const Value t27440[] = {Value(5.0), Value(9.0)}; invoke(t27439, NM(146), SITE(17883), t27440, uint32_t(2)); }); })}; invoke(t27437, NM(1093), SITE(17884), t27438, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27441 = a2_17530; ({ const Value t27442[] = {TX(216), ({ const Value t27443 = S37_17529; ({ const Value t27444[] = {Value(3.0), Value(6.0)}; invoke(t27443, NM(146), SITE(17885), t27444, uint32_t(2)); }); })}; invoke(t27441, NM(1093), SITE(17886), t27442, uint32_t(2)); }); })});
if (truthy(({ const Value t27445 = S37_17529; ({ const Value t27446[] = {Value(0.6)}; invoke(t27445, NM(254), SITE(17887), t27446, uint32_t(1)); }); }))) {
{
Value c2_17533 = ({ const Value t27447 = S37_17529; ({ const Value t27448[] = {TX(1303), TX(9)}; invoke(t27447, NM(1091), SITE(17888), t27448, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27449 = c2_17533; ({ const Value t27450[] = {add(get(S37_17529, NM(7), SITE(17889)), Value(1.3)), get(S37_17529, NM(139), SITE(17890))}; invoke(t27449, NM(1089), SITE(17891), t27450, uint32_t(2)); }); })});
(void)({ const double t27451 = (-1.0); set(c2_17533, NM(145), Value(t27451), SITE(17892)); t27451; });
(void)(co_await Each{({ const Value t27452 = S37_17529; ({ const Value t27453[] = {({ const Value t27454 = c2_17533; ({ const Value t27455[] = {TX(828), Value(2.0)}; invoke(t27454, NM(1093), SITE(17893), t27455, uint32_t(2)); }); }), ({ const Value t27456 = a2_17530; ({ const Value t27457[] = {TX(67), Value(3.0)}; invoke(t27456, NM(1093), SITE(17894), t27457, uint32_t(2)); }); })}; invoke(t27452, NM(300), SITE(17895), t27453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27458 = S37_17529; ({ const Value t27459[] = {({ const Value t27460 = c2_17533; ({ const Value t27461[] = {TX(216), Value(4.0)}; invoke(t27460, NM(1093), SITE(17896), t27461, uint32_t(2)); }); }), ({ const Value t27462 = a2_17530; ({ const Value t27463[] = {TX(1113), Value(4.0)}; invoke(t27462, NM(1093), SITE(17897), t27463, uint32_t(2)); }); })}; invoke(t27458, NM(300), SITE(17898), t27459, uint32_t(2)); }); })});
(void)({ const Value t27464 = S37_17529; ({ const Value t27465[] = {({ const Value t27466 = c2_17533; ({ const Value t27467[] = {Value(1.0)}; invoke(t27466, NM(590), SITE(17899), t27467, uint32_t(1)); }); })}; invoke(t27464, NM(343), SITE(17900), t27465, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27468 = a2_17530; ({ const Value t27469[] = {TX(1033), Value(2.0)}; invoke(t27468, NM(1093), SITE(17901), t27469, uint32_t(2)); }); })});
(void)({ const bool t27470 = true; set(k_17532, NM(1097), Value(t27470), SITE(17902)); t27470; });
(void)({ const double t27471 = 1.0; set(b_17531, NM(1104), Value(t27471), SITE(17903)); t27471; });
(void)({ const bool t27472 = true; set(b_17531, NM(1097), Value(t27472), SITE(17904)); t27472; });
(void)(co_await Each{({ const Value t27473 = a2_17530; ({ const Value t27474[] = {Value((-1.0))}; invoke(t27473, NM(590), SITE(17905), t27474, uint32_t(1)); }); })});
co_return undefined;
}
Value w1739(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1739(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drawPost 50304
Value f1831(Value K2_18007, Value kind3_18008, Value x_18009, double y_18010, double m3_18011, Value far8_18012, double g_18013, double smear_18014, Value mo_18015, Value e_18016) { Globals& G = *now_; 
const Value t28918 = K2_18007; needObject(t28918); Value c2_18017 = get(t28918, NM(160), SITE(19194)); Value css12_18018 = get(t28918, NM(263), SITE(19195)); Value mixc17_18019 = get(t28918, NM(264), SITE(19196)); Value L5_18020 = get(t28918, NM(192), SITE(19197)); Value paint4_18021 = Value(function(w1832, "paint4", 1, {mixc17_18019, kind3_18008, L5_18020, Value(g_18013)}, 2));
if (equal(kind3_18008, TX(663))) {
{
Value shines_18035 = Value(function(w1833, "shines", 1, {mixc17_18019, L5_18020, Value(g_18013)}, 2));
(void)({ Value t28928 = ({ Value t28920; t28920 = ({ const Value t28921 = e_18016; if (t28921.none()) goto L28919; get(t28921, NM(34), SITE(19198)); }); L28919: t28920; }); Value t28929 = ({ Value t28923; t28923 = ({ const Value t28924 = e_18016; if (t28924.none()) goto L28922; get(t28924, NM(122), SITE(19199)); }); L28922: t28923; }); f1835(K2_18007, x_18009, y_18010, m3_18011, paint4_18021, shines_18035, smear_18014, t28928, t28929, ({ Value t28926; t28926 = ({ const Value t28927 = e_18016; if (t28927.none()) goto L28925; get(t28927, NM(1016), SITE(19200)); }); L28925: t28926; })); });
return undefined;
}
}
Value P15_18022 = ({ const Value t28930 = element(G.POST_1179, kind3_18008); truthy(t28930) ? t28930 : get(G.POST_1179, NM(1189), SITE(19201)); }); Value w0_18023 = get(P15_18022, NM(4), SITE(19202)); double W9_18024 = ({ double t28934 = ((num(w0_18023) * m3_18011) + ((smear_18014 * m3_18011) * 0.22)); (t28934 + (truthy(({ const Value t28933 = mo_18015; !truthy(t28933) ? t28933 : Value(!truthy(far8_18012)); })) ? (0.3 * num(({ const Value t28931 = mo_18015; ({ const Value t28932[] = {Value(m3_18011)}; invoke(t28931, NM(581), SITE(19203), t28932, uint32_t(1)); }); }))) : 0.0)); }); double thin3_18025 = ({ double t28936 = Jpow(((num(w0_18023) * m3_18011) / W9_18024), 0.5); (t28936 * (truthy(({ const Value t28935 = mo_18015; !truthy(t28935) ? t28935 : Value(!truthy(far8_18012)); })) ? (1.0 - (0.5 * num(get(mo_18015, NM(208), SITE(19204))))) : 1.0)); }); double H6_18026 = (num(get(P15_18022, NM(471), SITE(19205))) * m3_18011); Value eye5_18027 = (truthy(far8_18012) ? get(P15_18022, NM(363), SITE(19206)) : get(P15_18022, NM(125), SITE(19207)));
(void)({ const Value t28938 = ({ const Value t28937[] = {f1832(get(P15_18022, NM(6), SITE(19208)), undefined, mixc17_18019, kind3_18008, L5_18020, g_18013), Value((0.95 * thin3_18025))}; call(css12_18018, undefined, t28937, uint32_t(2)); }); set(c2_18017, NM(27), t28938, SITE(19209)); t28938; });
(void)({ const Value t28939 = c2_18017; ({ const Value t28940[] = {Value((num(x_18009) - (W9_18024 / 2.0))), Value((y_18010 - H6_18026)), Value(W9_18024), Value(H6_18026)}; invoke(t28939, NM(46), SITE(19210), t28940, uint32_t(4)); }); });
if (truthy(get(P15_18022, NM(616), SITE(19211)))) {
{
const Value t28941 = listOf(get(P15_18022, NM(616), SITE(19212))); Value a2_18037 = element(t28941, 0.0); Value b_18038 = element(t28941, 1.0); double t_18039 = (({ double t28942 = (num(get(P15_18022, NM(1190), SITE(19213))) * m3_18011); (t28942 * (truthy(far8_18012) ? 0.5 : (-0.5))); }) * 0.6); double l_18040 = (num(x_18009) - (W9_18024 / 2.0)); Value r_18041 = add(x_18009, Value((W9_18024 / 2.0)));
(void)({ const Value t28944 = ({ const Value t28943[] = {f1832(get(P15_18022, NM(194), SITE(19214)), Value(0.4), mixc17_18019, kind3_18008, L5_18020, g_18013), Value((0.9 * thin3_18025))}; call(css12_18018, undefined, t28943, uint32_t(2)); }); set(c2_18017, NM(27), t28944, SITE(19215)); t28944; });
(void)({ const Value t28945 = c2_18017; invoke(t28945, NM(180), SITE(19216), nullptr, uint32_t(0)); });
(void)({ const Value t28946 = c2_18017; ({ const Value t28947[] = {Value(l_18040), Value(((y_18010 - (num(a2_18037) * m3_18011)) - t_18039))}; invoke(t28946, NM(187), SITE(19217), t28947, uint32_t(2)); }); });
(void)({ const Value t28948 = c2_18017; ({ const Value t28949[] = {r_18041, Value(((y_18010 - (num(a2_18037) * m3_18011)) + t_18039))}; invoke(t28948, NM(186), SITE(19218), t28949, uint32_t(2)); }); });
(void)({ const Value t28950 = c2_18017; ({ const Value t28951[] = {r_18041, Value(((y_18010 - (num(b_18038) * m3_18011)) + t_18039))}; invoke(t28950, NM(186), SITE(19219), t28951, uint32_t(2)); }); });
(void)({ const Value t28952 = c2_18017; ({ const Value t28953[] = {Value(l_18040), Value(((y_18010 - (num(b_18038) * m3_18011)) - t_18039))}; invoke(t28952, NM(186), SITE(19220), t28953, uint32_t(2)); }); });
(void)({ const Value t28954 = c2_18017; invoke(t28954, NM(185), SITE(19221), nullptr, uint32_t(0)); });
(void)({ const Value t28955 = c2_18017; invoke(t28955, NM(182), SITE(19222), nullptr, uint32_t(0)); });
}
}
double ey_18029 = (y_18010 - (num(get(P15_18022, NM(633), SITE(19223))) * m3_18011));
if (truthy(eye5_18027)) {
{
if (truthy(get(P15_18022, NM(15), SITE(19224)))) {
{
double R5_18044 = Jmax(1.3, (num(get(P15_18022, NM(15), SITE(19225))) * m3_18011));
(void)({ const Value t28956 = f1834(eye5_18027, 0.98, css12_18018, g_18013, mixc17_18019, L5_18020, thin3_18025); set(c2_18017, NM(27), t28956, SITE(19226)); t28956; });
(void)({ const Value t28957 = c2_18017; invoke(t28957, NM(180), SITE(19227), nullptr, uint32_t(0)); });
(void)({ const Value t28958 = c2_18017; ({ const Value t28959[] = {x_18009, Value(ey_18029), Value((R5_18044 + ((W9_18024 - (num(w0_18023) * m3_18011)) / 2.0))), Value(R5_18044), Value(0.0), Value(0.0), Value(G.TAU23_1704)}; invoke(t28958, NM(181), SITE(19228), t28959, uint32_t(7)); }); });
(void)({ const Value t28960 = c2_18017; invoke(t28960, NM(182), SITE(19229), nullptr, uint32_t(0)); });
(void)({ const Value t28962 = ({ const Value t28961[] = {f1832(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc17_18019, kind3_18008, L5_18020, g_18013), Value((0.5 * thin3_18025))}; call(css12_18018, undefined, t28961, uint32_t(2)); }); set(c2_18017, NM(179), t28962, SITE(19230)); t28962; });
(void)({ const double t28963 = 0.6; set(c2_18017, NM(183), Value(t28963), SITE(19231)); t28963; });
(void)({ const Value t28964 = c2_18017; invoke(t28964, NM(184), SITE(19232), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_18008, TX(659))) {
{
double w_18045 = Jmax(W9_18024, (0.1 * m3_18011));
(void)({ const Value t28965 = f1834(eye5_18027, 0.95, css12_18018, g_18013, mixc17_18019, L5_18020, thin3_18025); set(c2_18017, NM(27), t28965, SITE(19233)); t28965; });
(void)({ const Value t28966 = c2_18017; ({ const Value t28967[] = {Value((num(x_18009) - (w_18045 / 2.0))), Value((y_18010 - (1.18 * m3_18011))), Value(w_18045), Value((0.12 * m3_18011))}; invoke(t28966, NM(46), SITE(19234), t28967, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t28970 = ({ const Value t28969 = ({ const Value t28968 = far8_18012; !truthy(t28968) ? t28968 : Value(!equal(kind3_18008, TX(660))); }); !truthy(t28969) ? t28969 : Value(!equal(kind3_18008, TX(661))); }); !truthy(t28970) ? t28970 : Value(!equal(kind3_18008, TX(536))); }))) {
{
(void)({ const Value t28971 = f1834(eye5_18027, 0.9, css12_18018, g_18013, mixc17_18019, L5_18020, thin3_18025); set(c2_18017, NM(27), t28971, SITE(19235)); t28971; });
for (Walk t28972(listed({Value(0.035), Value((-0.075))})); t28972.next();) { Value d_18046 = t28972.now();
(void)({ const Value t28973 = c2_18017; ({ const Value t28974[] = {Value((num(x_18009) - (W9_18024 * 0.24))), Value((ey_18029 + (num(d_18046) * m3_18011))), Value((W9_18024 * 0.48)), Value((0.055 * m3_18011))}; invoke(t28973, NM(46), SITE(19236), t28974, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t28975 = f1834(eye5_18027, 0.9, css12_18018, g_18013, mixc17_18019, L5_18020, thin3_18025); set(c2_18017, NM(27), t28975, SITE(19237)); t28975; });
(void)({ const Value t28976 = c2_18017; ({ const Value t28977[] = {Value((num(x_18009) - (W9_18024 * 0.3))), Value((ey_18029 - (0.085 * m3_18011))), Value((W9_18024 * 0.6)), Value((0.17 * m3_18011))}; invoke(t28976, NM(46), SITE(19238), t28977, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_18030 = ({ const Value t28978[] = {Value(((g_18013 - 0.25) / 0.6))}; call(G.clamp4_260, undefined, t28978, uint32_t(1)); }); Value glow4_18031 = ({ const Value t28979 = eye5_18027; truthy(t28979) ? t28979 : (equal(kind3_18008, TX(98)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_1705); }); Value col_18032 = (truthy(({ const Value t28980 = eye5_18027; !truthy(t28980) ? t28980 : Value(less(element(eye5_18027, 1.0), Value(200.0), 1)); })) ? G.LAMP2_1705 : glow4_18031);
if (less(ring7_18030, Value(0.0), 1)) {
{
(void)({ const Value t28982 = ({ const Value t28981[] = {col_18032, Value(((0.05 * num(ring7_18030)) * thin3_18025))}; call(css12_18018, undefined, t28981, uint32_t(2)); }); set(c2_18017, NM(27), t28982, SITE(19239)); t28982; });
(void)({ const Value t28983 = c2_18017; invoke(t28983, NM(180), SITE(19240), nullptr, uint32_t(0)); });
(void)({ const Value t28984 = c2_18017; ({ const Value t28985[] = {x_18009, Value(ey_18029), Value(5.0), Value(0.0), Value(G.TAU23_1704)}; invoke(t28984, NM(196), SITE(19241), t28985, uint32_t(5)); }); });
(void)({ const Value t28986 = c2_18017; invoke(t28986, NM(182), SITE(19242), nullptr, uint32_t(0)); });
(void)({ Value t28988; t28988 = ({ const Value t28989 = mo_18015; if (t28989.none()) goto L28987; ({ const Value t28990[] = {K2_18007, x_18009, Value(ey_18029), Value(m3_18011), col_18032, ring7_18030}; invoke(t28989, NM(287), SITE(19243), t28990, uint32_t(6)); }); }); L28987: t28988; });
}
}
return undefined;
}
// heaps 51166
Value w1844(const Call& c) { Globals& G = *now_; (void)c;     Value W9_18136 = c[0]; Value o_18137 = c[1]; Value seed2_18138 = c[2]; Value ph_18139 = c[3]; const Value t29169 = c[4]; needObject(t29169); Value t29170 = get(t29169, NM(209), SITE(19334)); if (t29170.undef()) t29170 = Value(0.06); Value foot8_18140 = t29170; Value t29171 = get(t29169, NM(582), SITE(19335)); if (t29171.undef()) t29171 = Value(1.0); Value flat12_18141 = t29171; Value t29172 = get(t29169, NM(66), SITE(19336)); if (t29172.undef()) t29172 = Value(0.5); Value rough_18142 = t29172; Value t29173 = get(t29169, NM(581), SITE(19337)); if (t29173.undef()) t29173 = Value(0.3); Value soft9_18143 = t29173; Value t29174 = get(t29169, NM(631), SITE(19338)); if (t29174.undef()) t29174 = Value(2.2); Value fine2_18144 = t29174; Value t29175 = get(t29169, NM(1191), SITE(19339)); if (t29175.undef()) t29175 = Value(0.1); Value wisp_18145 = t29175; Value t29176 = get(t29169, NM(224), SITE(19340)); if (t29176.undef()) t29176 = Value(0.55); Value dark5_18146 = t29176; Value t29177 = get(t29169, NM(471), SITE(19341)); if (t29177.undef()) t29177 = Value(1.0); Value high4_18147 = t29177; Value t29178 = get(t29169, NM(1192), SITE(19342)); if (t29178.undef()) t29178 = Value(0.3); Value melt_18148 = t29178; Value t29179 = get(t29169, NM(1193), SITE(19343)); if (t29179.undef()) t29179 = Value(0.1); Value fray_18149 = t29179; Value t29180 = get(t29169, NM(679), SITE(19344)); if (t29180.undef()) t29180 = Value(1.0); Value bump3_18150 = t29180; Value t29181 = get(t29169, NM(1194), SITE(19345)); if (t29181.undef()) t29181 = Value(0.05); Value knit_18151 = t29181; 
Value ox_18152 = ({ const Value t29182[] = {seed2_18138, Value(1.0)}; call(G.hash_264, undefined, t29182, uint32_t(2)); }); Value oy_18153 = ({ Value t29184 = ({ const Value t29183[] = {seed2_18138, Value(2.0)}; call(G.hash_264, undefined, t29183, uint32_t(2)); }); add(t29184, Value((num(ph_18139) * 0.012))); }); Value near14_18154 = Value(array());
Box* row8_18155 = box(Value((-1.0)));
return Value(function(w1845, "", 2, {Value(reinterpret_cast<uint64_t>(row8_18155), 0), near14_18154, o_18137, flat12_18141, ox_18152, oy_18153, knit_18151, melt_18148, foot8_18140, fine2_18144, rough_18142, wisp_18145, fray_18149, soft9_18143, bump3_18150, dark5_18146, high4_18147}, 2));
}
// level2 52871
double f1871(double q2_18808) { 
return ((q2_18808 < 0.86) ? 0.0 : ((q2_18808 < 1.2) ? 1.2 : ((q2_18808 < 1.7) ? 1.7 : 2.4)));
}
// function 57262
Value w1948(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_19411 = c.fn->held_()[0];  Value X_19438 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t31787[] = {sd_19411, Value(1011.0), Value((num(X_19438) / 5.0))}; call(G.noise_265, undefined, t31787, uint32_t(3)); })))));
}
// function 58307
Value w2046(const Call& c) { (void)c;     Value q2_20111 = c[0]; 
return Value(less(get(q2_20111, NM(208), SITE(21377)), Value(0.3), 1));
}
// beams 59350
Value f2129(Value K2_20736, double wood5_20737) { Globals& G = *now_; 
const Value t33866 = K2_20736; needObject(t33866); Value c2_20738 = get(t33866, NM(160), SITE(21845)); Value css12_20739 = get(t33866, NM(263), SITE(21846)); Value L5_20740 = get(t33866, NM(192), SITE(21847)); Value here3_20741 = get(t33866, NM(151), SITE(21848)); Value PX_20742 = get(t33866, NM(323), SITE(21849)); Value PY_20743 = get(t33866, NM(324), SITE(21850)); Value s2_20744 = get(t33866, NM(78), SITE(21851)); Value f3_20745 = get(t33866, NM(202), SITE(21852)); Value dz_20746 = get(t33866, NM(314), SITE(21853)); Value box11_20747 = get(t33866, NM(113), SITE(21854)); Value right2_20748 = get(t33866, NM(327), SITE(21855)); Value world_20749 = get(t33866, NM(150), SITE(21856)); double thick_20750 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_20741, NM(205), SITE(21857))))) * 260.0))); double a2_20751 = ({ double t33877 = ({ double t33875 = ({ double t33873 = ({ double t33870 = ({ double t33868 = (wood5_20737 * num(get(L5_20740, NM(311), SITE(21858)))); (t33868 * num(({ const Value t33867[] = {get(L5_20740, NM(350), SITE(21859)), Value((-0.2)), Value(3.5)}; call(G.ease_263, undefined, t33867, uint32_t(3)); }))); }); (t33870 * (1.0 - num(({ const Value t33869[] = {get(L5_20740, NM(350), SITE(21860)), Value(26.0), Value(42.0)}; call(G.ease_263, undefined, t33869, uint32_t(3)); })))); }); (t33873 * num(({ const Value t33871[] = {Value((((thick_20750 - 0.03) * 2.2) + (0.5 * num(({ const Value t33872 = get(K2_20736, NM(1405), SITE(21861)); truthy(t33872) ? t33872 : Value(0.0); })))))}; call(G.clamp4_260, undefined, t33871, uint32_t(1)); }))); }); (t33875 * (1.0 - num(({ const Value t33874[] = {get(L5_20740, NM(1209), SITE(21862)), Value(0.5), Value(0.85)}; call(G.ease_263, undefined, t33874, uint32_t(3)); })))); }); (t33877 * (1.0 - num(({ const Value t33876[] = {get(K2_20736, NM(188), SITE(21863)), Value(45.0), Value(80.0)}; call(G.ease_263, undefined, t33876, uint32_t(3)); })))); });
if ((a2_20751 < 0.02)) {
return undefined;
}
if (truthy(get(K2_20736, NM(1363), SITE(21864)))) {
return undefined;
}
Value V5_20752 = f2128(K2_20736); double z_20753 = 64.0; Value Z6_20754 = add(Value(z_20753), dz_20746); double m3_20755 = (num(f3_20745) / num(Z6_20754)); double G21_20756 = 13.0; double i0_20757 = (std::floor(((num(s2_20744) - (({ Value t33879 = ({ const Value t33878[] = {s2_20744, Value(z_20753)}; call(PX_20742, undefined, t33878, uint32_t(2)); }); (num(t33879) - num(get(box11_20747, NM(7), SITE(21865)))); }) / m3_20755)) / G21_20756)) - 9.0); double i1_20758 = (std::ceil((num(add(s2_20744, Value(((num(right2_20748) - num(({ const Value t33880[] = {s2_20744, Value(z_20753)}; call(PX_20742, undefined, t33880, uint32_t(2)); }))) / m3_20755)))) / G21_20756)) + 9.0); double si_20759 = std::sin(Jmax(num(get(V5_20752, NM(350), SITE(21866))), 0.02)); bool toward3_20760 = less(get(V5_20752, NM(1089), SITE(21867)), Value(0.0), 1); double wide4_20761 = ((num(right2_20748) - num(get(box11_20747, NM(7), SITE(21868)))) * 0.75);
{ double i_20762 = i0_20757;
for (; (i_20762 <= i1_20758); (i_20762 = (i_20762 + 1.0))) {
{
Value r_20763 = ({ const Value t33882[] = {get(world_20749, NM(137), SITE(21869)), Value(891.0), Value(i_20762)}; call(G.hash_264, undefined, t33882, uint32_t(3)); });
if (less(r_20763, Value(0.62), 1)) {
continue;
}
double X_20764 = (num(({ double t33884 = i_20762; add(Value(t33884), ({ const Value t33883[] = {get(world_20749, NM(137), SITE(21870)), Value(892.0), Value(i_20762)}; call(G.hash_264, undefined, t33883, uint32_t(3)); })); })) * G21_20756); double high4_20765 = (4.0 + (6.0 * num(({ const Value t33885[] = {get(world_20749, NM(137), SITE(21871)), Value(893.0), Value(i_20762)}; call(G.hash_264, undefined, t33885, uint32_t(3)); }))));
if (less(({ Value t33887; t33887 = ({ const Value t33888 = get(K2_20736, NM(79), SITE(21872)); if (t33888.none()) goto L33886; const Value t33889 = get(t33888, NM(333), SITE(21873)); if (t33889.none()) goto L33886; ({ const Value t33890[] = {Value(X_20764), Value(z_20753)}; call(t33889, t33888, t33890, uint32_t(2)); }); }); L33886: t33887; }), Value(3.0), 1)) {
continue;
}
Value x02_20766 = ({ const Value t33891[] = {Value(X_20764), Value(z_20753)}; call(PX_20742, undefined, t33891, uint32_t(2)); }); Value y02_20767 = ({ const Value t33892[] = {add(({ const Value t33893 = world_20749; ({ const Value t33894[] = {Value(X_20764)}; invoke(t33893, NM(42), SITE(21874), t33894, uint32_t(1)); }); }), Value(high4_20765)), Value(z_20753)}; call(PY_20743, undefined, t33892, uint32_t(2)); }); double t_20768 = Jmin(Jmin((high4_20765 / si_20759), 75.0), (toward3_20760 ? ({ double t33895 = (num(Z6_20754) - 24.0); (t33895 / num(get(V5_20752, NM(1089), SITE(21875)))); }) : 75.0)); double k_20769 = (num(Z6_20754) / (num(Z6_20754) - (t_20768 * num(get(V5_20752, NM(1089), SITE(21876)))))); Value x12_20770 = ({ Value t33896 = get(V5_20752, NM(7), SITE(21877)); add(t33896, Value(((num(x02_20766) - num(get(V5_20752, NM(7), SITE(21878)))) * k_20769))); }); Value y12_20771 = ({ Value t33897 = get(V5_20752, NM(8), SITE(21879)); add(t33897, Value(((num(y02_20767) - num(get(V5_20752, NM(8), SITE(21880)))) * k_20769))); }); double w_20772 = ((0.5 + (1.9 * num(r_20763))) * m3_20755);
if (((Jmax(num(x02_20766), num(x12_20770)) < (num(get(box11_20747, NM(7), SITE(21881))) - 40.0)) || less(Value(Jmin(num(x02_20766), num(x12_20770))), add(right2_20748, Value(40.0)), 1))) {
continue;
}
double dx_20773 = (num(x12_20770) - num(x02_20766)); double dy_20774 = (num(y12_20771) - num(y02_20767)); double len3_20775 = Jhypot(dx_20773, dy_20774);
if ((len3_20775 < 6.0)) {
continue;
}
double nx_20776 = ((-dy_20774) / len3_20775); double ny_20777 = (dx_20773 / len3_20775); double far8_20778 = (({ double t33898 = (num(x02_20766) - num(get(V5_20752, NM(7), SITE(21882)))); Jhypot(t33898, (num(y02_20767) - num(get(V5_20752, NM(8), SITE(21883))))); }) / wide4_20761); double al_20779 = (a2_20751 * (toward3_20760 ? (0.35 + (0.65 * std::exp(((-far8_20778) * far8_20778)))) : 0.3)); Value g_20780 = ({ const Value t33899 = c2_20738; ({ const Value t33900[] = {x02_20766, y02_20767, x12_20770, y12_20771}; invoke(t33899, NM(295), SITE(21884), t33900, uint32_t(4)); }); });
for (Walk t33901(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t33901.next();) { const Value t33902 = listOf(t33901.now()); Value u_20781 = element(t33902, 0.0); Value q2_20782 = element(t33902, 1.0);
(void)({ const Value t33903 = g_20780; ({ const Value t33904[] = {u_20781, ({ const Value t33905[] = {get(L5_20740, NM(262), SITE(21885)), Value((num(q2_20782) * al_20779))}; call(css12_20739, undefined, t33905, uint32_t(2)); })}; invoke(t33903, NM(45), SITE(21886), t33904, uint32_t(2)); }); });
}
(void)({ const Value t33906 = g_20780; set(c2_20738, NM(27), t33906, SITE(21887)); t33906; });
for (Walk t33907(listed({Value(1.0), Value(0.55)})); t33907.next();) { Value e_20783 = t33907.now();
{
double p_20784 = (w_20772 * num(e_20783)); double q2_20785 = (p_20784 * k_20769);
(void)({ const Value t33908 = c2_20738; invoke(t33908, NM(180), SITE(21888), nullptr, uint32_t(0)); });
(void)({ const Value t33909 = c2_20738; ({ const Value t33910[] = {Value((num(x02_20766) - (nx_20776 * p_20784))), Value((num(y02_20767) - (ny_20777 * p_20784)))}; invoke(t33909, NM(187), SITE(21889), t33910, uint32_t(2)); }); });
(void)({ const Value t33911 = c2_20738; ({ const Value t33912[] = {add(x02_20766, Value((nx_20776 * p_20784))), add(y02_20767, Value((ny_20777 * p_20784)))}; invoke(t33911, NM(186), SITE(21890), t33912, uint32_t(2)); }); });
(void)({ const Value t33913 = c2_20738; ({ const Value t33914[] = {add(x12_20770, Value((nx_20776 * q2_20785))), add(y12_20771, Value((ny_20777 * q2_20785)))}; invoke(t33913, NM(186), SITE(21891), t33914, uint32_t(2)); }); });
(void)({ const Value t33915 = c2_20738; ({ const Value t33916[] = {Value((num(x12_20770) - (nx_20776 * q2_20785))), Value((num(y12_20771) - (ny_20777 * q2_20785)))}; invoke(t33915, NM(186), SITE(21892), t33916, uint32_t(2)); }); });
(void)({ const Value t33917 = c2_20738; invoke(t33917, NM(185), SITE(21893), nullptr, uint32_t(0)); });
(void)({ const Value t33918 = c2_20738; invoke(t33918, NM(182), SITE(21894), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 61742
Value w2180(const Call& c) { (void)c;   const Value h4_21157 = c.fn->held_()[0]; const Value j_21160 = c.fn->held_()[1];  Value e_21163 = restArgs(c, 0); 
return ({ Arr* t34539 = array(3); t34539->push(j_21160); t34539->push(Value(7.0)); spread(t34539, e_21163); const Value t34539r = call(h4_21157, undefined, t34539->a, uint32_t(t34539->n)); keep(t34539); t34539r; });
}
// seen2 62165
bool f2235(Value X_21587, Value X02_21544, Value X12_21545) { 
return (less(X_21587, Value((num(X02_21544) - 20.0)), 1) && less(X_21587, add(X12_21545, Value(20.0)), 0));
}
// foam 64368
double f2314(double i_22493, Value world_21663, double n3_22468, double i0_22471, Box* time_21676, Value z_22469) { Globals& G = *now_; 
return ({ Value t37772 = ({ const Value t37768[] = {Value(({ double t37770 = (0.35 + (0.9 * num(({ const Value t37769[] = {get(world_21663, NM(137), SITE(24105)), Value((759.0 + n3_22468)), Value(((i0_22471 + i_22493) * 0.83))}; call(G.noise_265, undefined, t37769, uint32_t(3)); })))); (t37770 + (0.35 * std::sin(((num(time_21676->v) * 0.8) + ((i0_22471 + i_22493) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_260, undefined, t37768, uint32_t(3)); }); (num(t37772) * num(({ const Value t37771[] = {Value((1500.0 / num(z_22469))), Value(0.5), Value(1.5)}; call(G.clamp4_260, undefined, t37771, uint32_t(3)); }))); });
}
// function 64465
Value w2326(const Call& c) { (void)c;   const Value l_22540 = c.fn->held_()[0];  Value v2_22579 = c[0]; Value i_22580 = c[1]; 
return Value(({ double t37931 = (2.0 * num(v2_22579)); (t37931 - num(element(element(l_22540, 2.0), i_22580))); }));
}
// function 64497
Value w2333(const Call& c) { (void)c;     Value R6_22626 = c[0]; 
return get(R6_22626, NM(117), SITE(24256));
}
// body3 64783
Value f2348(double q2_22787, Value all6_22788, Box* c2_21661, Value l_22771, double tk_22784, Box* WX_21719, Value name_22772, double blur3_22719, Box* sunX_21703, Box* w_21666) { Globals& G = *now_; if (missing(all6_22788)) all6_22788 = Value(true); 
(void)({ const Value t38553 = c2_21661->v; invoke(t38553, NM(180), SITE(24567), nullptr, uint32_t(0)); });
{ double i_22789 = 0.0;
for (; ({ double t38555 = i_22789; less(Value(t38555), lengthOf(l_22771, SITE(24568)), 0); }); (void)(i_22789 = (i_22789 + 5.0))) {
{
Value T7_22790 = element(l_22771, (i_22789 + 3.0)); double e_22791 = (truthy(q2_22787) ? (tk_22784 * Jmin(2.4, (0.7 + (num(T7_22790) * 0.016)))) : 0.0); Value X_22792 = element(l_22771, (i_22789 + 1.0));
if (truthy(WX_21719->v)) {
(void)(G.BEND_2205 = ({ const Value t38556 = WX_21719->v; ({ const Value t38557[] = {X_22792, element(l_22771, (i_22789 + 4.0)), name_22772}; invoke(t38556, NM(476), SITE(24569), t38557, uint32_t(3)); }); }));
}
if (((q2_22787 == 2.0) && less(T7_22790, Value(11.0), 1))) {
{
(void)({ const Value t38558 = c2_21661->v; invoke(t38558, NM(180), SITE(24570), nullptr, uint32_t(0)); });
(void)({ const Value t38559[] = {c2_21661->v, element(l_22771, i_22789), Value((num(X_22792) - ({ double t38560 = (tk_22784 * Jmin(2.4, (0.7 + (num(T7_22790) * 0.016)))); (t38560 * num(f2531(X_22792, sunX_21703, w_21666))); }))), ({ Value t38561 = element(l_22771, (i_22789 + 2.0)); add(t38561, Value(((tk_22784 * Jmin(2.4, (0.7 + (num(T7_22790) * 0.016)))) * 0.45))); }), T7_22790, Value((1.0 + (blur3_22719 / ((num(T7_22790) * 0.5) + 4.0))))}; call(G.poly_2206, undefined, t38559, uint32_t(6)); });
(void)({ const Value t38562 = c2_21661->v; invoke(t38562, NM(182), SITE(24571), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t38564 = (q2_22787 < 2.0); !t38564 ? Value(t38564) : ({ const Value t38563 = all6_22788; truthy(t38563) ? t38563 : Value(less(T7_22790, Value(11.0), 2)); }); }))) {
(void)({ const Value t38565[] = {c2_21661->v, element(l_22771, i_22789), (truthy(e_22791) ? Value((num(X_22792) - (e_22791 * num(f2531(X_22792, sunX_21703, w_21666))))) : X_22792), (truthy(e_22791) ? add(element(l_22771, (i_22789 + 2.0)), Value((e_22791 * 0.45))) : element(l_22771, (i_22789 + 2.0))), T7_22790, Value((1.0 + (blur3_22719 / ((num(T7_22790) * 0.5) + 4.0))))}; call(G.poly_2206, undefined, t38565, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 66268
Value w2451(const Call& c) { (void)c;   const Value z__23481 = c.fn->held_()[0];   
return z__23481;
}
// at18 67247
Value f2523(Value X_24049, Value u_24050, Box* PX_21697, double z_23897, Box* PY_21698, double m3_23898, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Value world_21663, Box* yh_21694, Box* H0_21691) { 
return listed({f2528(X_24049, Value(z_23897), carX_21692, s2_21684, f3_21682, dz_21674), Value(({ double t42091 = f2529(Value(f2519(X_24049, world_21663)), Value(z_23897), yh_21694, H0_21691, f3_21682, dz_21674); (t42091 - (num(u_24050) * m3_23898)); }))});
}
// function 63045
Value w2544(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_21719 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_24115 = c[0]; Value i_24116 = c[1]; 
return ({ const Value t42139[] = {q2_24115, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_24116), (truthy(WX_21719->v) ? ({ const Value t42140[] = {({ const Value t42141 = get(here3_21689->v, NM(1024), SITE(26662)); truthy(t42141) ? t42141 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t42140, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_261, undefined, t42139, uint32_t(3)); });
}
// sees3 63068
Value f2553(Value q2_24137, Box* moves_24133) { 
return Value(function(w2554, "", 0, {Value(reinterpret_cast<uint64_t>(moves_24133), 0), q2_24137}, 2));
}
// relief 70820
Value f2725(Value K2_25033, Value n3_25034, Value z_25035, Value i0_25036, Value N9_25037, Value x02_25038, Value SP_25039, Value Y_25040) { Globals& G = *now_; 
const Value t43659 = K2_25033; needObject(t43659); Value c2_25041 = get(t43659, NM(160), SITE(27750)); Value css12_25042 = get(t43659, NM(263), SITE(27751)); Value mixc17_25043 = get(t43659, NM(264), SITE(27752)); Value L5_25044 = get(t43659, NM(192), SITE(27753)); Value sd_25045 = get(get(K2_25033, NM(150), SITE(27754)), NM(137), SITE(27755)); Value sun_25046 = ({ const Value t43660[] = {K2_25033}; call(G.sunSide_2385, undefined, t43660, uint32_t(1)); }); double side8_25047 = (-num(sun_25046)); Value g_25048 = ({ const Value t43661[] = {K2_25033}; call(G.dusk2_2386, undefined, t43661, uint32_t(1)); }); Value air_25049 = ({ const Value t43662 = K2_25033; ({ const Value t43663[] = {z_25035}; invoke(t43662, NM(319), SITE(27756), t43663, uint32_t(1)); }); }); double hard_25050 = ({ double t43667 = ({ double t43665 = ({ double t43664 = (0.3 + (0.7 * num(get(L5_25044, NM(292), SITE(27757))))); (t43664 * (0.35 + (0.65 * num(get(L5_25044, NM(293), SITE(27758)))))); }); double t43666 = (0.75 * num(g_25048)); Jmax(Jmax(t43665, t43666), (0.5 * num(get(L5_25044, NM(293), SITE(27759))))); }); (t43667 * (1.0 - (0.55 * num(air_25049)))); }); Value Rw_25051 = element(get(get(K2_25033, NM(79), SITE(27760)), NM(813), SITE(27761)), n3_25034); Value feet4_25052 = construct(global(NM(439), SITE(27762)), nullptr, uint32_t(0)); Value dark5_25055 = ({ const Value t43668[] = {({ const Value t43669[] = {get(L5_25044, NM(79), SITE(27763)), get(L5_25044, NM(13), SITE(27764)), Value(0.4)}; call(mixc17_25043, undefined, t43669, uint32_t(3)); }), get(L5_25044, NM(303), SITE(27765)), Value((num(air_25049) * 0.6))}; call(mixc17_25043, undefined, t43668, uint32_t(3)); }); Value S37_25056 = Value(array()); Value G21_25057 = Value(array());
if ((hard_25050 < 0.05)) {
return undefined;
}
if (less(g_25048, Value(0.02), 1)) {
{
(void)({ const Value t43670 = c2_25041; invoke(t43670, NM(180), SITE(27766), nullptr, uint32_t(0)); });
{ double i_25064 = (num(N9_25037) - 1.0);
for (; (i_25064 >= 0.0); (i_25064 = (i_25064 - 1.0))) {
(void)({ const Value t43672 = c2_25041; ({ const Value t43673[] = {add(x02_25038, Value((i_25064 * num(SP_25039)))), Value(({ Value t43674 = element(Y_25040, i_25064); Jmax(num(t43674), num(f2727(Value(i_25064), i0_25036, feet4_25052, Rw_25051, K2_25033, n3_25034, z_25035))); }))}; invoke(t43672, NM(186), SITE(27767), t43673, uint32_t(2)); }); });
} }
{ double i_25065 = 0.0;
for (; less(Value(i_25065), N9_25037, 0); (i_25065 = (i_25065 + 1.0))) {
(void)({ const Value t43676 = c2_25041; ({ const Value t43677[] = {add(x02_25038, Value((i_25065 * num(SP_25039)))), element(Y_25040, i_25065)}; invoke(t43676, NM(186), SITE(27768), t43677, uint32_t(2)); }); });
} }
(void)({ const Value t43678 = c2_25041; invoke(t43678, NM(185), SITE(27769), nullptr, uint32_t(0)); });
(void)({ const Value t43681 = ({ const Value t43679[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t43680 = (0.42 * num(g_25048)); (t43680 * (1.0 - (0.4 * num(air_25049)))); }))}; call(css12_25042, undefined, t43679, uint32_t(2)); }); set(c2_25041, NM(27), t43681, SITE(27770)); t43681; });
(void)({ const Value t43682 = c2_25041; invoke(t43682, NM(182), SITE(27771), nullptr, uint32_t(0)); });
}
}
{ double i_25066 = 2.0;
for (; ({ double t43684 = i_25066; (t43684 < (num(N9_25037) - 2.0)); }); (i_25066 = (i_25066 + 1.0))) {
{
if ((({ Value t43685 = f2727(Value(i_25066), i0_25036, feet4_25052, Rw_25051, K2_25033, n3_25034, z_25035); (num(t43685) - num(element(Y_25040, i_25066))); }) < 7.0)) {
continue;
}
if ((((({ Value t43686 = element(Y_25040, i_25066); less(t43686, element(Y_25040, (i_25066 - 1.0)), 0); }) && ({ Value t43687 = element(Y_25040, i_25066); less(t43687, element(Y_25040, (i_25066 + 1.0)), 2); })) && ({ Value t43688 = element(Y_25040, i_25066); less(t43688, Value((num(element(Y_25040, (i_25066 - 2.0))) - 0.5)), 0); })) && ({ Value t43689 = element(Y_25040, i_25066); less(t43689, Value((num(element(Y_25040, (i_25066 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t43690 = S37_25056; ({ const Value t43691[] = {Value(i_25066)}; invoke(t43690, NM(2), SITE(27772), t43691, uint32_t(1)); }); });
} else {
if (less(({ const Value t43692[] = {sd_25045, add(Value(1740.0), n3_25034), add(i0_25036, Value(i_25066))}; call(G.hash_264, undefined, t43692, uint32_t(3)); }), Value(0.34), 0)) {
(void)({ const Value t43693 = G21_25057; ({ const Value t43694[] = {Value(i_25066)}; invoke(t43693, NM(2), SITE(27773), t43694, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t43695 = c2_25041; invoke(t43695, NM(180), SITE(27774), nullptr, uint32_t(0)); });
for (Walk t43696(S37_25056); t43696.next();) { Value i_25067 = t43696.now();
{
Value x_25068 = add(x02_25038, Value((num(i_25067) * num(SP_25039)))); Value foot8_25069 = f2727(i_25067, i0_25036, feet4_25052, Rw_25051, K2_25033, n3_25034, z_25035); double len3_25070 = (num(foot8_25069) - num(element(Y_25040, i_25067))); Value j_25071 = add(i0_25036, i_25067); double lean5_25072 = ((side8_25047 * len3_25070) * (0.1 + (0.3 * num(({ const Value t43697[] = {sd_25045, add(Value(1741.0), n3_25034), j_25071}; call(G.hash_264, undefined, t43697, uint32_t(3)); })))));
Value e_25073 = i_25067;
(void)({ const Value t43698 = c2_25041; ({ const Value t43699[] = {x_25068, element(Y_25040, i_25067)}; invoke(t43698, NM(187), SITE(27775), t43699, uint32_t(2)); }); });
while ((((less(add(e_25073, Value(side8_25047)), Value(0.0), 1) && ({ Value t43700 = add(e_25073, Value(side8_25047)); less(t43700, Value((num(N9_25037) - 1.0)), 0); })) && (std::fabs((num(e_25073) - num(i_25067))) < 14.0)) && ({ Value t43701 = element(Y_25040, add(e_25073, Value(side8_25047))); less(t43701, Value((num(element(Y_25040, e_25073)) - 1.0)), 3); }))) {
{
(void)(e_25073 = add(e_25073, Value(side8_25047)));
(void)({ const Value t43702 = c2_25041; ({ const Value t43703[] = {add(x02_25038, Value((num(e_25073) * num(SP_25039)))), element(Y_25040, e_25073)}; invoke(t43702, NM(186), SITE(27776), t43703, uint32_t(2)); }); });
}
}
Value xe_25074 = add(x02_25038, Value((num(e_25073) * num(SP_25039))));
(void)({ const Value t43704 = c2_25041; ({ const Value t43705[] = {add(xe_25074, Value((side8_25047 * 3.0))), ({ const Value t43706[] = {element(Y_25040, e_25073), foot8_25069, Value(0.55)}; call(G.mix3_261, undefined, t43706, uint32_t(3)); })}; invoke(t43704, NM(186), SITE(27777), t43705, uint32_t(2)); }); });
{ double q2_25075 = 1.0;
for (; (q2_25075 < 6.0); (q2_25075 = (q2_25075 + 1.0))) {
(void)({ const Value t43708 = c2_25041; ({ const Value t43709[] = {({ const Value t43710[] = {xe_25074, add(x_25068, Value(lean5_25072)), Value((q2_25075 / 6.0))}; call(G.mix3_261, undefined, t43710, uint32_t(3)); }), Value((num(foot8_25069) - (len3_25070 * (truthy(double(i32(q2_25075) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t43711[] = {sd_25045, Value((1743.0 + q2_25075)), j_25071}; call(G.hash_264, undefined, t43711, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t43712[] = {sd_25045, Value((1743.0 + q2_25075)), j_25071}; call(G.hash_264, undefined, t43712, uint32_t(3)); }))))))))}; invoke(t43708, NM(186), SITE(27778), t43709, uint32_t(2)); }); });
} }
{ double q2_25076 = 5.0;
for (; (q2_25076 > 0.0); (q2_25076 = (q2_25076 - 1.0))) {
{
double u_25077 = (q2_25076 / 5.0);
(void)({ const Value t43714 = c2_25041; ({ const Value t43715[] = {({ Value t43716 = add(x_25068, Value((lean5_25072 * u_25077))); add(t43716, Value(((side8_25047 * (truthy(double(i32(q2_25076) & i32(1.0))) ? 0.07 : (-0.05))) * len3_25070))); }), ({ Value t43718 = element(Y_25040, i_25067); add(t43718, Value(((len3_25070 * u_25077) * (0.86 + (0.1 * num(({ const Value t43717[] = {sd_25045, Value((1742.0 + q2_25076)), j_25071}; call(G.hash_264, undefined, t43717, uint32_t(3)); }))))))); })}; invoke(t43714, NM(186), SITE(27779), t43715, uint32_t(2)); }); });
}
} }
(void)({ const Value t43719 = c2_25041; invoke(t43719, NM(185), SITE(27780), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43721 = ({ const Value t43720[] = {dark5_25055, Value((0.56 * hard_25050))}; call(css12_25042, undefined, t43720, uint32_t(2)); }); set(c2_25041, NM(27), t43721, SITE(27781)); t43721; });
(void)({ const Value t43722 = c2_25041; invoke(t43722, NM(182), SITE(27782), nullptr, uint32_t(0)); });
(void)({ const Value t43723 = c2_25041; invoke(t43723, NM(180), SITE(27783), nullptr, uint32_t(0)); });
for (Walk t43724(G21_25057); t43724.next();) { Value i_25078 = t43724.now();
{
Value x_25079 = add(add(x02_25038, Value((num(i_25078) * num(SP_25039)))), Value(2.0)); Value foot8_25080 = f2727(i_25078, i0_25036, feet4_25052, Rw_25051, K2_25033, n3_25034, z_25035); Value j_25081 = add(i0_25036, i_25078); double len3_25082 = ({ double t43726 = (num(foot8_25080) - num(element(Y_25040, i_25078))); (t43726 * (0.3 + (0.4 * num(({ const Value t43725[] = {sd_25045, add(Value(1751.0), n3_25034), j_25081}; call(G.hash_264, undefined, t43725, uint32_t(3)); }))))); }); double w_25083 = (1.4 + (len3_25082 * 0.1)); double d_25084 = (((num(({ const Value t43727[] = {sd_25045, add(Value(1752.0), n3_25034), j_25081}; call(G.hash_264, undefined, t43727, uint32_t(3)); })) - 0.5) * len3_25082) * 0.4); Value y_25085 = ({ Value t43728 = element(Y_25040, i_25078); add(t43728, Value(((num(foot8_25080) - num(element(Y_25040, i_25078))) * 0.1))); });
(void)({ const Value t43729 = c2_25041; ({ const Value t43730[] = {x_25079, y_25085}; invoke(t43729, NM(187), SITE(27784), t43730, uint32_t(2)); }); });
(void)({ const Value t43731 = c2_25041; ({ const Value t43732[] = {add(add(x_25079, Value((d_25084 * 0.5))), Value((w_25083 * side8_25047))), add(y_25085, Value((len3_25082 * 0.5)))}; invoke(t43731, NM(186), SITE(27785), t43732, uint32_t(2)); }); });
(void)({ const Value t43733 = c2_25041; ({ const Value t43734[] = {add(add(x_25079, Value(d_25084)), Value(((w_25083 * side8_25047) * 0.6))), add(y_25085, Value(len3_25082))}; invoke(t43733, NM(186), SITE(27786), t43734, uint32_t(2)); }); });
(void)({ const Value t43735 = c2_25041; ({ const Value t43736[] = {add(x_25079, Value((d_25084 * 0.5))), add(y_25085, Value((len3_25082 * 0.55)))}; invoke(t43735, NM(186), SITE(27787), t43736, uint32_t(2)); }); });
(void)({ const Value t43737 = c2_25041; invoke(t43737, NM(185), SITE(27788), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43739 = ({ const Value t43738[] = {dark5_25055, Value((0.38 * hard_25050))}; call(css12_25042, undefined, t43738, uint32_t(2)); }); set(c2_25041, NM(27), t43739, SITE(27789)); t43739; });
(void)({ const Value t43740 = c2_25041; invoke(t43740, NM(182), SITE(27790), nullptr, uint32_t(0)); });
(void)({ const Value t43741 = c2_25041; invoke(t43741, NM(180), SITE(27791), nullptr, uint32_t(0)); });
for (Walk t43742(G21_25057); t43742.next();) { Value i_25086 = t43742.now();
{
Value j_25087 = add(i0_25036, i_25086); Value h4_25088 = ({ const Value t43743[] = {sd_25045, add(Value(1753.0), n3_25034), j_25087}; call(G.hash_264, undefined, t43743, uint32_t(3)); }); Value foot8_25089 = f2727(i_25086, i0_25036, feet4_25052, Rw_25051, K2_25033, n3_25034, z_25035);
if (less(h4_25088, Value(0.5), 1)) {
continue;
}
double x_25090 = (num(add(x02_25038, Value((num(i_25086) * num(SP_25039))))) - 3.0); Value y_25091 = ({ Value t43745 = element(Y_25040, i_25086); add(t43745, Value(({ double t43744 = (num(foot8_25089) - num(element(Y_25040, i_25086))); (t43744 * (0.24 + (0.4 * num(h4_25088)))); }))); }); double l_25092 = (5.0 + (12.0 * num(h4_25088)));
(void)({ const Value t43746 = c2_25041; ({ const Value t43747[] = {Value(x_25090), y_25091}; invoke(t43746, NM(187), SITE(27792), t43747, uint32_t(2)); }); });
(void)({ const Value t43748 = c2_25041; ({ const Value t43749[] = {Value((x_25090 + l_25092)), add(y_25091, Value((l_25092 * 0.3)))}; invoke(t43748, NM(186), SITE(27793), t43749, uint32_t(2)); }); });
(void)({ const Value t43750 = c2_25041; ({ const Value t43751[] = {Value((x_25090 + (l_25092 * 0.7))), add(y_25091, Value((l_25092 * 0.5)))}; invoke(t43750, NM(186), SITE(27794), t43751, uint32_t(2)); }); });
(void)({ const Value t43752 = c2_25041; invoke(t43752, NM(185), SITE(27795), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43757 = ({ const Value t43753[] = {({ const Value t43754[] = {get(L5_25044, NM(303), SITE(27796)), ({ const Value t43755 = L5_25044; ({ const Value t43756[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t43755, NM(297), SITE(27797), t43756, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_25049))))}; call(mixc17_25043, undefined, t43754, uint32_t(3)); }), Value((0.24 * hard_25050))}; call(css12_25042, undefined, t43753, uint32_t(2)); }); set(c2_25041, NM(27), t43757, SITE(27798)); t43757; });
(void)({ const Value t43758 = c2_25041; invoke(t43758, NM(182), SITE(27799), nullptr, uint32_t(0)); });
return undefined;
}
// faint 70893
Value f2730(Value f3_25111, Value steep3_25108, Value c2_25104) { 
if (less(steep3_25108, Value(0.02), 0)) {
return undefined;
}
Value was_25112 = get(c2_25104, NM(30), SITE(27885));
(void)({ const double t43858 = (num(was_25112) * num(steep3_25108)); set(c2_25104, NM(30), Value(t43858), SITE(27886)); t43858; });
(void)call(f3_25111, undefined, nullptr, uint32_t(0));
(void)({ const Value t43859 = was_25112; set(c2_25104, NM(30), t43859, SITE(27887)); t43859; });
return undefined;
}
// X 72082
Value w2765(const Call& c) { (void)c;   const Value P15_25284 = c.fn->held_()[0];  Value q2_25322 = c[0]; 
return ({ const Value t44378 = P15_25284; ({ const Value t44379[] = {q2_25322}; invoke(t44378, NM(114), SITE(28163), t44379, uint32_t(1)); }); });
}
// function 72440
Value w2777(const Call& c) { (void)c;   const Value c2_25399 = c.fn->held_()[0];  const Value t44512 = listOf(c[0]); Value x_25410 = element(t44512, 0.0); Value y_25411 = element(t44512, 1.0); Value e_25412 = c[1]; 
return ({ const Value t44513 = c2_25399; const Value t44514 = element(t44513, (truthy(e_25412) ? TX(116) : TX(117))); ({ const Value t44515[] = {x_25410, y_25411}; call(t44514, t44513, t44515, uint32_t(2)); }); });
}
// X 75592
Value f2870(Value l_26074, Value x_26068, double d_26070, double y_26069) { 
return ({ const Value t45830 = l_26074; ({ const Value t45831[] = {Value(function(w2871, "", 1, {x_26068, Value(d_26070), Value(y_26069)}, 2))}; invoke(t45830, NM(16), SITE(29035), t45831, uint32_t(1)); }); });
}
// ride4 76854
Value f2872(Value K2_26078, Value q2_26079, double dx_26080, Value d_26081, double v_26082, Value T6_26083, double e_26084) { if (missing(e_26084)) e_26084 = 0.0; 
Value X_26085 = add(get(q2_26079, NM(78), SITE(29036)), Value(dx_26080)); const Value t45835 = listOf(({ const Value t45833 = T6_26083; ({ const Value t45834[] = {X_26085}; invoke(t45833, NM(54), SITE(29037), t45834, uint32_t(1)); }); })); Value x_26086 = element(t45835, 0.0); Value y_26087 = element(t45835, 1.0); Value P15_26088 = ({ Value t45837 = ({ Obj* t45836 = object(3); copyInto(t45836, T6_26083); t45836->put(NM(7), x_26086); t45836->put(NM(8), y_26087); Value{t45836}; }); f139(K2_26078, t45837, made(SHAPE(260), {d_26081})); });
(void)({ const Value t45838 = K2_26078; ({ const Value t45839[] = {TX(2083), X_26085, get(q2_26079, NM(139), SITE(29038)), made(SHAPE(501), {d_26081, Value(((num(get(K2_26078, NM(154), SITE(29039))) * ((v_26082 > 3.0) ? 8.0 : 3.4)) + e_26084)), ({ Value t45840 = listed({TX(2084), TX(1337), TX(2085)}); element(t45840, Jmod(double(i32(num(add(get(q2_26079, NM(141), SITE(29040)), Value(e_26084)))) & i32(3.0)), 3.0)); }), TX(2086)})}; invoke(t45838, NM(1114), SITE(29041), t45839, uint32_t(4)); }); });
(void)({ const Value t45841 = P15_26088; ({ const Value t45842[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T6_26083, NM(265), SITE(29042))))))}; invoke(t45841, NM(276), SITE(29043), t45842, uint32_t(3)); }); });
(void)({ const Value t45843 = P15_26088; ({ const Value t45844[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26084) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T6_26083, NM(265), SITE(29044))))))}; invoke(t45843, NM(276), SITE(29045), t45844, uint32_t(3)); }); });
(void)({ const Value t45845 = P15_26088; ({ const Value t45846[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_26084) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T6_26083, NM(265), SITE(29046))))))}; invoke(t45845, NM(276), SITE(29047), t45846, uint32_t(3)); }); });
(void)({ const Value t45847 = P15_26088; ({ const Value t45848[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t45847, NM(262), SITE(29048), t45848, uint32_t(5)); }); });
(void)({ const Value t45849 = P15_26088; ({ const Value t45850[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_26084) & i32(1.0)))}; invoke(t45849, NM(275), SITE(29049), t45850, uint32_t(2)); }); });
return undefined;
}
// digger 77626
Value f2884(Value K2_26155, Value P15_26156, double a2_26157, double b_26158, Value C7_26159) { Globals& G = *now_; 
double u_26160 = (0.5 + (0.5 * std::sin((num(get(K2_26155, NM(154), SITE(29151))) * 1.2)))); double h4_26161 = 11.0; Value q2_26162 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t46071 = P15_26156; ({ const Value t46072[] = {listed({listed({Value((a2_26157 - 1.6)), Value(b_26158)}), listed({Value((a2_26157 - 1.4)), Value((b_26158 + 4.4))}), listed({Value((a2_26157 - 2.0)), Value((b_26158 + 7.4))}), listed({Value((a2_26157 + 2.0)), Value((b_26158 + 7.4))}), listed({Value((a2_26157 + 1.4)), Value((b_26158 + 4.4))}), listed({Value((a2_26157 + 1.6)), Value(b_26158)})}), q2_26162}; invoke(t46071, NM(275), SITE(29152), t46072, uint32_t(2)); }); });
(void)({ const Value t46073 = P15_26156; ({ const Value t46074[] = {Value(a2_26157), Value((b_26158 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t46073, NM(262), SITE(29153), t46074, uint32_t(4)); }); });
(void)({ const Value t46075 = P15_26156; ({ const Value t46076[] = {listed({listed({Value((a2_26157 - 2.4)), Value((b_26158 + 9.2))}), listed({Value((a2_26157 - 1.2)), Value((b_26158 + 9.6))}), listed({Value((a2_26157 - 1.0)), Value((b_26158 + 10.9))}), listed({Value((a2_26157 + 1.0)), Value((b_26158 + 10.9))}), listed({Value((a2_26157 + 1.2)), Value((b_26158 + 9.6))}), listed({Value((a2_26157 + 2.4)), Value((b_26158 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t46075, NM(275), SITE(29154), t46076, uint32_t(2)); }); });
double hx7_26163 = (a2_26157 + 4.4); double hy2_26164 = ((b_26158 + 5.0) + (3.0 * u_26160));
(void)({ const Value t46077[] = {K2_26155, P15_26156, listed({listed({listed({Value((a2_26157 + 1.8)), Value((b_26158 + 7.0))}), listed({Value((a2_26157 + 3.4)), Value(((b_26158 + 6.0) + (1.4 * u_26160)))}), listed({Value(hx7_26163), Value(hy2_26164)})}), listed({listed({Value((a2_26157 - 1.8)), Value((b_26158 + 7.0))}), listed({Value((a2_26157 - 3.0)), Value((b_26158 + 5.0))}), listed({Value((a2_26157 - 1.4)), Value((b_26158 + 4.6))})})}), get(G.NEON2_2356, NM(1069), SITE(29155)), Value(2.4)}; call(G.tube4_2361, undefined, t46077, uint32_t(5)); });
(void)({ const Value t46078 = P15_26156; ({ const Value t46079[] = {listed({listed({Value((hx7_26163 - 1.0)), Value(hy2_26164)}), listed({Value((hx7_26163 - 0.7)), Value((hy2_26164 - 0.5))}), listed({Value((hx7_26163 + 1.1)), Value((hy2_26164 - 0.5))}), listed({Value((hx7_26163 + 1.4)), Value(hy2_26164)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t46078, NM(275), SITE(29156), t46079, uint32_t(2)); }); });
{ double e_26165 = 0.0;
for (; (e_26165 < 4.0); (e_26165 = (e_26165 + 1.0))) {
(void)({ const Value t46081 = P15_26156; ({ const Value t46082[] = {Value(((hx7_26163 - 0.6) + (e_26165 * 0.5))), Value((hy2_26164 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t46083 = (num(get(K2_26155, NM(154), SITE(29157))) * 3.0); (t46083 + e_26165); })))))}; invoke(t46081, NM(287), SITE(29158), t46082, uint32_t(5)); }); });
} }
(void)({ const Value t46084[] = {K2_26155, P15_26156, listed({listed({listed({Value((a2_26157 - 1.6)), Value(b_26158)}), listed({Value((a2_26157 - 1.4)), Value((b_26158 + 4.4))}), listed({Value((a2_26157 - 2.0)), Value((b_26158 + 7.4))}), listed({Value((a2_26157 + 2.0)), Value((b_26158 + 7.4))}), listed({Value((a2_26157 + 1.4)), Value((b_26158 + 4.4))}), listed({Value((a2_26157 + 1.6)), Value(b_26158)})}), ({ const Value t46085[] = {Value(12.0), Value(function(w2885, "", 1, {Value(a2_26157), Value(b_26158)}, 2))}; call(G.ring_2562, undefined, t46085, uint32_t(2)); })}), C7_26159, Value(1.5)}; call(G.tube4_2361, undefined, t46084, uint32_t(5)); });
(void)({ h4_26161; undefined; });
return undefined;
}
// skyrow 77685
Value f2888(Value K2_26192, Value zr_26193) { Globals& G = *now_; 
if (!truthy(({ const Value t46154 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t46155[] = {zr_26193}; invoke(t46154, NM(306), SITE(29226), t46155, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_26194 = ({ const Value t46157 = get(({ Value t46156 = get(K2_26192, NM(400), SITE(29227)); element(t46156, get(K2_26192, NM(401), SITE(29228))); }), NM(1645), SITE(29229)); truthy(t46157) ? t46157 : Value(0.0); }); Value B13_26195 = ({ const Value t46159 = get(({ Value t46158 = get(K2_26192, NM(400), SITE(29230)); element(t46158, get(K2_26192, NM(403), SITE(29231))); }), NM(1645), SITE(29232)); truthy(t46159) ? t46159 : Value(0.0); });
if ((!truthy(A3_26194) && !truthy(B13_26195))) {
return undefined;
}
Value sd_26196 = get(get(K2_26192, NM(150), SITE(29233)), NM(137), SITE(29234)); Value L5_26197 = get(K2_26192, NM(192), SITE(29235)); Value set8_26198 = element(made(SHAPE(503), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_26193); const Value t46160 = listOf(set8_26198); Value z_26199 = element(t46160, 0.0); Value G21_26200 = element(t46160, 1.0); Value lo_26201 = element(t46160, 2.0); Value hi_26202 = element(t46160, 3.0); double m3_26204 = ({ Value t46161 = get(K2_26192, NM(202), SITE(29236)); (num(t46161) / num(add(z_26199, get(K2_26192, NM(314), SITE(29237))))); }); Value xl_26205 = ({ const Value t46162 = K2_26192; ({ const Value t46163[] = {get(K2_26192, NM(78), SITE(29238)), z_26199}; invoke(t46162, NM(323), SITE(29239), t46163, uint32_t(2)); }); }); double a2_26206 = (std::floor((({ Value t46164 = get(K2_26192, NM(78), SITE(29240)); (num(t46164) - ((num(xl_26205) - num(get(get(K2_26192, NM(113), SITE(29241)), NM(7), SITE(29242)))) / m3_26204)); }) / num(G21_26200))) - 1.0); double b_26207 = (std::ceil((num(({ Value t46165 = get(K2_26192, NM(78), SITE(29243)); add(t46165, Value(((num(get(K2_26192, NM(327), SITE(29244))) - num(xl_26205)) / m3_26204))); })) / num(G21_26200))) + 1.0);
double mid5_26208 = 0.0;
{ Box* g_26215 = box(Value(a2_26206));
for (bool t46166 = false;; t46166 = true) { if (t46166) { g_26215 = box(g_26215->v); (g_26215->v = Value((num(g_26215->v) + 1.0)));
 } if (!less(g_26215->v, Value(b_26207), 2)) break;
{
Value r_26216 = Value(function(w2890, "r", 1, {sd_26196, zr_26193, Value(reinterpret_cast<uint64_t>(g_26215), 0)}, 2)); double X_26217 = (num(({ Value t46167 = g_26215->v; add(t46167, Value((0.3 * num(f2890(Value(1.0), sd_26196, zr_26193, g_26215))))); })) * num(G21_26200)); double W9_26218 = (num(G21_26200) * (0.42 + (0.4 * num(f2890(Value(2.0), sd_26196, zr_26193, g_26215))))); Value crowd6_26219 = (less(zr_26193, Value(1000.0), 0) ? Value(0.5) : ({ const Value t46168[] = {({ const Value t46169[] = {sd_26196, Value(1921.0), Value((X_26217 / (num(z_26199) * 1.6)))}; call(G.noise_265, undefined, t46169, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_263, undefined, t46168, uint32_t(3)); }));
if (((f2889(X_26217, K2_26192, zr_26193) < 0.6) || ({ Value t46170 = f2890(Value(0.0), sd_26196, zr_26193, g_26215); less(t46170, Value((0.35 + (0.6 * num(crowd6_26219)))), 1); }))) {
continue;
}
double H6_26220 = ({ Value t46172 = ({ const Value t46171[] = {lo_26201, hi_26202, Value(Jpow(num(f2890(Value(3.0), sd_26196, zr_26193, g_26215)), 1.5))}; call(G.mix3_261, undefined, t46171, uint32_t(3)); }); (num(t46172) * (0.55 + (0.45 * num(crowd6_26219)))); }); Value x_26221 = ({ const Value t46173 = K2_26192; ({ const Value t46174[] = {Value(X_26217), z_26199}; invoke(t46173, NM(323), SITE(29245), t46174, uint32_t(2)); }); }); Value y_26222 = add(({ const Value t46175 = K2_26192; ({ const Value t46176[] = {({ const Value t46177 = get(K2_26192, NM(79), SITE(29246)); ({ const Value t46178[] = {Value((X_26217 + (W9_26218 / 2.0))), z_26199}; invoke(t46177, NM(54), SITE(29247), t46178, uint32_t(2)); }); }), z_26199}; invoke(t46175, NM(324), SITE(29248), t46176, uint32_t(2)); }); }), Value(2.0));
(mid5_26208 = (mid5_26208 + 1.0));
if ((less(x_26221, add(get(K2_26192, NM(327), SITE(29249)), Value(20.0)), 1) || ({ Value t46179 = add(x_26221, Value((W9_26218 * m3_26204))); less(t46179, Value((num(get(get(K2_26192, NM(113), SITE(29250)), NM(7), SITE(29251))) - 20.0)), 0); }))) {
continue;
}
Value mk_26223 = Value(function(w2891, "mk", 1, {x_26221, y_26222, Value(m3_26204), z_26199, L5_26197, zr_26193, r_26216}, 2));
if (less(zr_26193, Value(480.0), 2)) {
{
(void)({ const Value t46180 = K2_26192; ({ const Value t46181[] = {glue({TX(2107), zr_26193, TX(129), g_26215->v}), x_26221, y_26222, Value(m3_26204), listed({Value((-2.0)), Value((H6_26220 + 6.0)), Value((W9_26218 + 3.0)), Value(31.0)}), Value(function(w2892, "", 2, {Value(W9_26218), Value(H6_26220), r_26216, Value(reinterpret_cast<uint64_t>(g_26215), 0), zr_26193, sd_26196}, 2)), mk_26223}; invoke(t46180, NM(710), SITE(29252), t46181, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t46182 = K2_26192; ({ const Value t46183[] = {glue({TX(2107), zr_26193, TX(129), g_26215->v}), x_26221, y_26222, Value(m3_26204), listed({Value(((-3.0) / m3_26204)), Value((H6_26220 + (3.0 / m3_26204))), Value((W9_26218 + (3.0 / m3_26204))), Value(10.0)}), Value(function(w2893, "", 2, {r_26216, Value(H6_26220), Value(W9_26218), L5_26197, Value(reinterpret_cast<uint64_t>(g_26215), 0), Value(m3_26204), sd_26196, zr_26193}, 2)), mk_26223}; invoke(t46182, NM(710), SITE(29253), t46183, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t46186 = ({ const Value t46185 = ({ const double t46184 = mid5_26208; !truthy(t46184) ? Value(t46184) : Value(less(get(L5_26197, NM(224), SITE(29254)), Value(0.05), 1)); }); !truthy(t46185) ? t46185 : Value(less(zr_26193, Value(900.0), 3)); }); !truthy(t46186) ? t46186 : Value(!truthy(get(K2_26192, NM(415), SITE(29255)))); }))) {
{
Value y_26242 = ({ const Value t46187 = K2_26192; ({ const Value t46188[] = {({ const Value t46189 = get(K2_26192, NM(79), SITE(29256)); ({ const Value t46190[] = {get(K2_26192, NM(78), SITE(29257)), z_26199}; invoke(t46189, NM(54), SITE(29258), t46190, uint32_t(2)); }); }), z_26199}; invoke(t46187, NM(324), SITE(29259), t46188, uint32_t(2)); }); }); double al_26243 = ({ double t46192 = ({ Value t46191 = get(L5_26197, NM(224), SITE(29260)); (num(t46191) * Jmin(1.0, (mid5_26208 / 6.0))); }); (t46192 * (less(zr_26193, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_26244 = get(K2_26192, NM(160), SITE(29261)); Value g_26245 = ({ const Value t46193 = c2_26244; ({ const Value t46194[] = {Value(0.0), Value((num(y_26242) - 90.0)), Value(0.0), add(y_26242, Value(6.0))}; invoke(t46193, NM(295), SITE(29262), t46194, uint32_t(4)); }); });
(void)({ const Value t46195 = g_26245; ({ const Value t46196[] = {Value(0.0), ({ const Value t46197 = K2_26192; ({ const Value t46198[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t46197, NM(263), SITE(29263), t46198, uint32_t(2)); }); })}; invoke(t46195, NM(45), SITE(29264), t46196, uint32_t(2)); }); });
(void)({ const Value t46199 = g_26245; ({ const Value t46200[] = {Value(1.0), ({ const Value t46201 = K2_26192; ({ const Value t46202[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_26243)}; invoke(t46201, NM(263), SITE(29265), t46202, uint32_t(2)); }); })}; invoke(t46199, NM(45), SITE(29266), t46200, uint32_t(2)); }); });
(void)({ const Value t46203 = g_26245; set(c2_26244, NM(27), t46203, SITE(29267)); t46203; });
(void)({ const Value t46204 = c2_26244; ({ const Value t46205[] = {get(get(K2_26192, NM(113), SITE(29268)), NM(7), SITE(29269)), Value((num(y_26242) - 90.0)), Value(({ Value t46206 = get(K2_26192, NM(327), SITE(29270)); (num(t46206) - num(get(get(K2_26192, NM(113), SITE(29271)), NM(7), SITE(29272)))); })), Value(96.0)}; invoke(t46204, NM(46), SITE(29273), t46205, uint32_t(4)); }); });
}
}
return undefined;
}
// q2 78446
Value f2911(double n3_26317, Value s2_26303) { Globals& G = *now_; 
return ({ const Value t46430[] = {s2_26303, Value(n3_26317)}; call(G.hash_264, undefined, t46430, uint32_t(2)); });
}
// function 79278
Value w2934(const Call& c) { (void)c;   const double x_26491 = num(c.fn->held_()[0]); const double w_26493 = num(c.fn->held_()[1]); const double y_26492 = num(c.fn->held_()[2]); const double h4_26494 = num(c.fn->held_()[3]);  Value a2_26500 = c[0]; 
return listed({listed({Value((x_26491 + (num(a2_26500) * w_26493))), Value((y_26492 + (h4_26494 * 0.1)))}), listed({Value((x_26491 + ((num(a2_26500) * w_26493) * 1.15))), Value((y_26492 + (h4_26494 * (0.7 - ((num(a2_26500) * num(a2_26500)) * 0.5)))))})});
}
// r 81995
Value f3058(double n3_27389, Value sd_27353, Value k_27386) { Globals& G = *now_; 
return ({ const Value t48689[] = {sd_27353, Value((1920.0 + n3_27389)), k_27386}; call(G.hash_264, undefined, t48689, uint32_t(3)); });
}
// function 82137
Value w3074(const Call& c) { (void)c;     Value q2_27515 = c[0]; 
return Value((truthy(get(q2_27515, NM(664), SITE(30925))) ? 1.0 : 0.0));
}
// cane 92465
Value f3269(Value K2_29370, Value n3_29371, Value z_29372, Value i0_29373, Value N9_29374, Value x02_29375, Value dx_29376, Value SP_29377, Value Y_29378) { Globals& G = *now_; 
const Value t52790 = K2_29370; needObject(t52790); Value c2_29379 = get(t52790, NM(160), SITE(33101)); Value css12_29380 = get(t52790, NM(263), SITE(33102)); Value mixc17_29381 = get(t52790, NM(264), SITE(33103)); Value L5_29382 = get(t52790, NM(192), SITE(33104)); Value world_29383 = get(t52790, NM(150), SITE(33105)); Value tone3_29384 = get(t52790, NM(313), SITE(33106)); Value f3_29385 = get(t52790, NM(202), SITE(33107)); Value dz_29386 = get(t52790, NM(314), SITE(33108)); double m3_29387 = (num(f3_29385) / num(add(z_29372, dz_29386))); Value F7_29388 = element(G.CANE_3048, z_29372); Value sd_29389 = get(world_29383, NM(137), SITE(33109)); Value ripe_29390 = ({ const Value t52791[] = {K2_29370}; call(G.season2_3020, undefined, t52791, uint32_t(1)); }); double wind_29391 = (std::sin((num(get(K2_29370, NM(154), SITE(33110))) * 0.8)) * 0.12);

Value green4_29394 = ({ const Value t52792[] = {z_29372, ({ const Value t52793 = L5_29382; ({ const Value t52794[] = {({ const Value t52795[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_29390) * 0.4))}; call(mixc17_29381, undefined, t52795, uint32_t(3)); })}; invoke(t52793, NM(297), SITE(33111), t52794, uint32_t(1)); }); })}; call(tone3_29384, undefined, t52792, uint32_t(2)); }); Value soil_29395 = ({ const Value t52796[] = {z_29372, ({ const Value t52797 = L5_29382; ({ const Value t52798[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t52797, NM(297), SITE(33112), t52798, uint32_t(1)); }); })}; call(tone3_29384, undefined, t52796, uint32_t(2)); }); Value run9_29396 = Value(array());
Box* l_29397 = box(Value(array())); Box* what_29398 = box(Value(0.0));

{ double i_29403 = 0.0;
for (; less(Value(i_29403), N9_29374, 0); (i_29403 = (i_29403 + 1.0))) {
{
double X_29404 = (num(add(i0_29373, Value(i_29403))) * num(dx_29376)); double u_29405 = ({ double t52800 = (X_29404 / num(F7_29388)); (t52800 - std::floor((X_29404 / num(F7_29388)))); }); Value on13_29406 = ({ const Value t52808 = ({ const bool t52805 = ((less(({ const Value t52801[] = {K2_29370, Value(X_29404), TX(2200)}; call(G.share6_3046, undefined, t52801, uint32_t(3)); }), Value(0.55), 1) && (u_29405 > 0.05)) && (u_29405 < 0.95)); !t52805 ? Value(t52805) : ({ const bool t52804 = less(z_29372, Value(130.0), 1); t52804 ? Value(t52804) : ({ const Value t52802 = K2_29370; ({ const Value t52803[] = {Value(X_29404), Value(26.0)}; invoke(t52802, NM(332), SITE(33113), t52803, uint32_t(2)); }); }); }); }); !truthy(t52808) ? t52808 : Value(less(({ const Value t52806 = get(K2_29370, NM(79), SITE(33114)); ({ const Value t52807[] = {Value(X_29404), z_29372}; invoke(t52806, NM(333), SITE(33115), t52807, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_29407 = (truthy(on13_29406) ? f3271(X_29404, sd_29389, F7_29388, n3_29371) : (-1.0)); double w_29408 = ((h4_29407 < 0.0) ? 0.0 : ((h4_29407 == 0.0) ? 1.0 : ((h4_29407 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_29408), what_29398->v)) {
{
(void)f3272(l_29397, run9_29396, what_29398);
(void)(what_29398->v = Value(w_29408));
}
}
if (truthy(w_29408)) {
(void)({ const Value t52809 = l_29397->v; ({ const Value t52810[] = {listed({add(x02_29375, Value((i_29403 * num(SP_29377)))), element(Y_29378, i_29403), Value(h4_29407), add(i0_29373, Value(i_29403))})}; invoke(t52809, NM(2), SITE(33116), t52810, uint32_t(1)); }); });
}
}
} }
(void)f3272(l_29397, run9_29396, what_29398);
for (Walk t52811(run9_29396); t52811.next();) { const Value t52812 = listOf(t52811.now()); Value w_29409 = element(t52812, 0.0); Value q2_29410 = element(t52812, 1.0);
{
(void)({ const Value t52813 = c2_29379; invoke(t52813, NM(180), SITE(33117), nullptr, uint32_t(0)); });
if (equal(w_29409, Value(1.0))) {
{
double d_29411 = Jmax(1.4, (({ Value t52818 = ({ const Value t52814 = K2_29370; ({ const Value t52815[] = {Value(0.0), Value((num(z_29372) * 0.84))}; invoke(t52814, NM(324), SITE(33118), t52815, uint32_t(2)); }); }); (num(t52818) - num(({ const Value t52816 = K2_29370; ({ const Value t52817[] = {Value(0.0), z_29372}; invoke(t52816, NM(324), SITE(33119), t52817, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t52819 = c2_29379; ({ const Value t52820[] = {element(element(q2_29410, 0.0), 0.0), element(element(q2_29410, 0.0), 1.0)}; invoke(t52819, NM(187), SITE(33120), t52820, uint32_t(2)); }); });
for (Walk t52821(q2_29410); t52821.next();) { Value p_29412 = t52821.now();
(void)({ const Value t52822 = c2_29379; ({ const Value t52823[] = {element(p_29412, 0.0), element(p_29412, 1.0)}; invoke(t52822, NM(186), SITE(33121), t52823, uint32_t(2)); }); });
}
for (Walk t52824(({ const Value t52826 = ({ const Value t52825 = q2_29410; invoke(t52825, NM(232), SITE(33122), nullptr, uint32_t(0)); }); invoke(t52826, NM(222), SITE(33123), nullptr, uint32_t(0)); })); t52824.next();) { Value p_29413 = t52824.now();
(void)({ const Value t52827 = c2_29379; ({ const Value t52828[] = {element(p_29413, 0.0), add(element(p_29413, 1.0), Value(d_29411))}; invoke(t52827, NM(186), SITE(33124), t52828, uint32_t(2)); }); });
}
(void)({ const Value t52829 = c2_29379; invoke(t52829, NM(185), SITE(33125), nullptr, uint32_t(0)); });
(void)({ const Value t52831 = ({ const Value t52830[] = {soil_29395, Value(0.9)}; call(css12_29380, undefined, t52830, uint32_t(2)); }); set(c2_29379, NM(27), t52831, SITE(33126)); t52831; });
(void)({ const Value t52832[] = {Value(function(w3273, "", 0, {c2_29379}, 2))}; call(G.plain_512, undefined, t52832, uint32_t(1)); });
continue;
}
}
(void)({ const Value t52833 = c2_29379; ({ const Value t52834[] = {element(element(q2_29410, 0.0), 0.0), add(element(element(q2_29410, 0.0), 1.0), Value(2.0))}; invoke(t52833, NM(187), SITE(33127), t52834, uint32_t(2)); }); });
for (Walk t52835(q2_29410); t52835.next();) { Value p_29414 = t52835.now();
{
Value j_29415 = ({ const Value t52836[] = {element(p_29414, 3.0), n3_29371}; call(G.hash_264, undefined, t52836, uint32_t(2)); }); double k_29416 = (equal(w_29409, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t52837 = c2_29379; ({ const Value t52838[] = {Value((({ Value t52839 = element(p_29414, 0.0); (num(t52839) - (num(SP_29377) * 0.3)); }) + ((wind_29391 * m3_29387) * k_29416))), Value(({ Value t52841 = element(p_29414, 1.0); (num(t52841) - (num(({ Value t52840 = element(p_29414, 2.0); add(t52840, Value((k_29416 * ((0.7 * num(j_29415)) - 0.2)))); })) * m3_29387)); }))}; invoke(t52837, NM(186), SITE(33128), t52838, uint32_t(2)); }); });
(void)({ const Value t52842 = c2_29379; ({ const Value t52843[] = {({ Value t52844 = element(p_29414, 0.0); add(t52844, Value((num(SP_29377) * 0.2))); }), Value(({ Value t52846 = element(p_29414, 1.0); (num(t52846) - (({ Value t52845 = element(p_29414, 2.0); (num(t52845) - (k_29416 * (0.2 + (0.3 * num(j_29415))))); }) * m3_29387)); }))}; invoke(t52842, NM(186), SITE(33129), t52843, uint32_t(2)); }); });
}
}
(void)({ const Value t52847 = c2_29379; ({ const Value t52848[] = {element(({ const Value t52849 = q2_29410; ({ const Value t52850[] = {Value((-1.0))}; invoke(t52849, NM(54), SITE(33130), t52850, uint32_t(1)); }); }), 0.0), add(element(({ const Value t52851 = q2_29410; ({ const Value t52852[] = {Value((-1.0))}; invoke(t52851, NM(54), SITE(33131), t52852, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t52847, NM(186), SITE(33132), t52848, uint32_t(2)); }); });
(void)({ const Value t52853 = c2_29379; invoke(t52853, NM(185), SITE(33133), nullptr, uint32_t(0)); });
(void)({ const Value t52858 = ({ const Value t52854[] = {(equal(w_29409, Value(3.0)) ? green4_29394 : ({ const Value t52855[] = {z_29372, ({ const Value t52856 = L5_29382; ({ const Value t52857[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t52856, NM(297), SITE(33134), t52857, uint32_t(1)); }); })}; call(tone3_29384, undefined, t52855, uint32_t(2)); }))}; call(css12_29380, undefined, t52854, uint32_t(1)); }); set(c2_29379, NM(27), t52858, SITE(33135)); t52858; });
(void)({ const Value t52859[] = {Value(function(w3274, "", 0, {c2_29379}, 2))}; call(G.row_509, undefined, t52859, uint32_t(1)); });
if (less(z_29372, Value(300.0), 0)) {
{
(void)({ const Value t52861 = ({ const Value t52860[] = {get(K2_29370, NM(49), SITE(33136)), Value(0.3)}; call(css12_29380, undefined, t52860, uint32_t(2)); }); set(c2_29379, NM(179), t52861, SITE(33137)); t52861; });
(void)({ const double t52862 = 0.7; set(c2_29379, NM(183), Value(t52862), SITE(33138)); t52862; });
(void)({ const Value t52863 = c2_29379; invoke(t52863, NM(184), SITE(33139), nullptr, uint32_t(0)); });
}
}
if ((equal(w_29409, Value(3.0)) && less(z_29372, Value(300.0), 0))) {
{
(void)({ const Value t52864 = c2_29379; invoke(t52864, NM(180), SITE(33140), nullptr, uint32_t(0)); });
for (Walk t52865(q2_29410); t52865.next();) { Value p_29417 = t52865.now();
{ double e_29418 = 0.0;
for (; ({ double t52867 = e_29418; (t52867 < (less(z_29372, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_29418 = (e_29418 + 1.0))) {
{
Value x_29419 = ({ Value t52869 = element(p_29417, 0.0); add(t52869, Value((num(SP_29377) * num(({ const Value t52868[] = {element(p_29417, 3.0), Value(e_29418), Value(7.0)}; call(G.hash_264, undefined, t52868, uint32_t(3)); }))))); }); double t_29420 = (({ double t52871 = (0.5 + (0.45 * num(({ const Value t52870[] = {element(p_29417, 3.0), Value(e_29418), Value(8.0)}; call(G.hash_264, undefined, t52870, uint32_t(3)); })))); (t52871 * num(element(p_29417, 2.0))); }) * m3_29387);
(void)({ const Value t52872 = c2_29379; ({ const Value t52873[] = {x_29419, add(element(p_29417, 1.0), Value(1.0))}; invoke(t52872, NM(187), SITE(33141), t52873, uint32_t(2)); }); });
(void)({ const Value t52874 = c2_29379; ({ const Value t52875[] = {add(x_29419, Value(((wind_29391 * m3_29387) * 0.4))), Value((num(element(p_29417, 1.0)) - t_29420))}; invoke(t52874, NM(186), SITE(33142), t52875, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t52878 = ({ const Value t52876[] = {({ const Value t52877[] = {green4_29394, G.BLACK16_3010, Value(0.3)}; call(mixc17_29381, undefined, t52877, uint32_t(3)); }), Value(0.5)}; call(css12_29380, undefined, t52876, uint32_t(2)); }); set(c2_29379, NM(179), t52878, SITE(33143)); t52878; });
(void)({ const double t52879 = 0.8; set(c2_29379, NM(183), Value(t52879), SITE(33144)); t52879; });
(void)({ const Value t52880 = c2_29379; invoke(t52880, NM(184), SITE(33145), nullptr, uint32_t(0)); });
if (less(ripe_29390, Value(0.4), 1)) {
{
(void)({ const Value t52881 = c2_29379; invoke(t52881, NM(180), SITE(33146), nullptr, uint32_t(0)); });
for (Walk t52882(q2_29410); t52882.next();) { Value p_29421 = t52882.now();
if (less(({ const Value t52883[] = {element(p_29421, 3.0), Value(9.0)}; call(G.hash_264, undefined, t52883, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_29422 = ({ Value t52884 = element(p_29421, 1.0); (num(t52884) - (num(add(element(p_29421, 2.0), Value(0.5))) * m3_29387)); });
(void)({ const Value t52885 = c2_29379; ({ const Value t52886[] = {element(p_29421, 0.0), Value((y_29422 + (0.6 * m3_29387)))}; invoke(t52885, NM(187), SITE(33147), t52886, uint32_t(2)); }); });
(void)({ const Value t52887 = c2_29379; ({ const Value t52888[] = {add(add(element(p_29421, 0.0), Value((wind_29391 * m3_29387))), Value((0.3 * m3_29387))), Value((y_29422 - (0.3 * m3_29387)))}; invoke(t52887, NM(186), SITE(33148), t52888, uint32_t(2)); }); });
}
}
}
(void)({ const Value t52893 = ({ const Value t52889[] = {({ const Value t52890[] = {z_29372, ({ const Value t52891 = L5_29382; ({ const Value t52892[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t52891, NM(297), SITE(33149), t52892, uint32_t(1)); }); })}; call(tone3_29384, undefined, t52890, uint32_t(2)); }), Value((0.75 * num(ripe_29390)))}; call(css12_29380, undefined, t52889, uint32_t(2)); }); set(c2_29379, NM(179), t52893, SITE(33150)); t52893; });
(void)({ const double t52894 = Jmax(0.9, (0.2 * m3_29387)); set(c2_29379, NM(183), Value(t52894), SITE(33151)); t52894; });
(void)({ const Value t52895 = c2_29379; invoke(t52895, NM(184), SITE(33152), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// spanishhouse 92665
Value f3284(Value K2_29543, Value P15_29544, Value r_29545, Value mat5_29546, Value i_29547, Value W9_29548, Value X_29549) { Globals& G = *now_; 
const Value t53183 = K2_29543; needObject(t53183); Value L5_29550 = get(t53183, NM(192), SITE(33269)); Value w_29551 = add(W9_29548, Value(0.03)); double kind3_29552 = double(i32((num(({ const Value t53184[] = {Value(1.0)}; call(r_29545, undefined, t53184, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two10_29553 = (!(kind3_29552 == 3.0) && less(({ const Value t53185[] = {Value(2.0)}; call(r_29545, undefined, t53185, uint32_t(1)); }), Value(0.72), 0)); double h4_29554 = (two10_29553 ? 6.6 : 3.8); Value wall6_29555 = ({ const Value t53186[] = {({ Value t53188 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t53188, double(i32((num(({ const Value t53187[] = {Value(3.0)}; call(r_29545, undefined, t53187, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_29546, undefined, t53186, uint32_t(1)); }); Value wood5_29556 = ({ const Value t53189[] = {({ Value t53191 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t53191, double(i32((num(({ const Value t53190[] = {Value(4.0)}; call(r_29545, undefined, t53190, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29546, undefined, t53189, uint32_t(1)); }); Value tile2_29557 = ({ const Value t53192[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_29546, undefined, t53192, uint32_t(1)); }); bool big4_29558 = less(get(P15_29544, NM(265), SITE(33270)), Value(4.0), 1); Value sh3_29559 = ({ const Value t53193[] = {({ Value t53195 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t53195, double(i32((num(({ const Value t53194[] = {Value(5.0)}; call(r_29545, undefined, t53194, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29546, undefined, t53193, uint32_t(1)); });
if ((kind3_29552 == 4.0)) {
{
(void)({ const Value t53196 = P15_29544; ({ const Value t53197[] = {Value(0.0), Value(0.0), w_29551, Value(3.0), wall6_29555}; invoke(t53196, NM(113), SITE(33271), t53197, uint32_t(5)); }); });
(void)({ const Value t53198 = P15_29544; ({ const Value t53199[] = {Value((-0.05)), Value(2.9), add(w_29551, Value(0.1)), Value(0.35), tile2_29557}; invoke(t53198, NM(113), SITE(33272), t53199, uint32_t(5)); }); });
double x_29560 = (num(w_29551) * 0.5);
(void)({ const Value t53200 = P15_29544; ({ const Value t53201[] = {listed({listed({Value((x_29560 - 1.3)), Value(0.0)}), listed({Value((x_29560 - 1.3)), Value(2.3)}), listed({Value((x_29560 - 1.2)), Value(3.6), Value(x_29560), Value(3.7)}), listed({Value((x_29560 + 1.2)), Value(3.6), Value((x_29560 + 1.3)), Value(2.3)}), listed({Value((x_29560 + 1.3)), Value(0.0)})}), wall6_29555}; invoke(t53200, NM(522), SITE(33273), t53201, uint32_t(2)); }); });
(void)({ const Value t53202 = P15_29544; ({ const Value t53203[] = {listed({listed({Value((x_29560 - 0.95)), Value(0.0)}), listed({Value((x_29560 - 0.95)), Value(2.2)}), listed({Value((x_29560 - 0.9)), Value(3.1), Value(x_29560), Value(3.15)}), listed({Value((x_29560 + 0.9)), Value(3.1), Value((x_29560 + 0.95)), Value(2.2)}), listed({Value((x_29560 + 0.95)), Value(0.0)})}), ({ const Value t53204[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_29546, undefined, t53204, uint32_t(1)); })}; invoke(t53202, NM(522), SITE(33274), t53203, uint32_t(2)); }); });
(void)({ const Value t53205 = P15_29544; ({ const Value t53206[] = {({ const Value t53207 = global(NM(175), SITE(33275)); ({ const Value t53208[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3285, "", 2, {Value(x_29560)}, 2))}; invoke(t53207, NM(131), SITE(33276), t53208, uint32_t(2)); }); }), ({ const Value t53209[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_29546, undefined, t53209, uint32_t(1)); }), Value(1.0)}; invoke(t53205, NM(276), SITE(33277), t53206, uint32_t(3)); }); });
{ double e_29563 = 0.0;
for (; (e_29563 < 7.0); (e_29563 = (e_29563 + 1.0))) {
(void)({ const Value t53211 = P15_29544; ({ const Value t53212[] = {({ const Value t53213[] = {Value(({ double t53214 = (num(i_29547) * 7.0); (t53214 + e_29563); })), Value((0.7 + ((e_29563 * num(w_29551)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t53215[] = {Value((30.0 + e_29563))}; call(r_29545, undefined, t53215, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2721, undefined, t53213, uint32_t(7)); }), ({ const Value t53216[] = {(truthy(Jmod(e_29563, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_29546, undefined, t53216, uint32_t(1)); }), Value(false)}; invoke(t53211, NM(275), SITE(33278), t53212, uint32_t(3)); }); });
} }
(void)({ double t53218 = (num(w_29551) * 0.16); f3226(K2_29543, P15_29544, Value(t53218), Value(8.0), i_29547, ({ const Value t53217[] = {G.LEAF2_3012}; call(mat5_29546, undefined, t53217, uint32_t(1)); }), TX(2197)); });
}
} else {
{
(void)({ const Value t53219 = P15_29544; ({ const Value t53220[] = {Value(0.0), Value(0.0), w_29551, Value(h4_29554), wall6_29555}; invoke(t53219, NM(113), SITE(33279), t53220, uint32_t(5)); }); });
if (less(({ const Value t53221[] = {Value(6.0)}; call(r_29545, undefined, t53221, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_29564 = 0.0;
for (; ({ double t53223 = e_29564; (t53223 < ((num(w_29551) / 1.6) - 1.0)); }); (e_29564 = (e_29564 + 1.0))) {
(void)({ const Value t53224 = P15_29544; ({ const Value t53225[] = {Value((0.2 + (e_29564 * 1.6))), Value(h4_29554), Value(0.8), Value(0.6), wall6_29555}; invoke(t53224, NM(113), SITE(33280), t53225, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t53226 = P15_29544; ({ const Value t53227[] = {listed({listed({Value((-0.4)), Value((h4_29554 - 0.1))}), listed({Value(0.8), Value((h4_29554 + 1.9))}), listed({Value((num(w_29551) - 0.8)), Value((h4_29554 + 1.9))}), listed({add(w_29551, Value(0.4)), Value((h4_29554 - 0.1))})}), (less(({ const Value t53229[] = {Value(7.0)}; call(r_29545, undefined, t53229, uint32_t(1)); }), Value(0.6), 0) ? tile2_29557 : ({ const Value t53228[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_29546, undefined, t53228, uint32_t(1)); }))}; invoke(t53226, NM(275), SITE(33281), t53227, uint32_t(2)); }); });
}
if (big4_29558) {
{ double e_29565 = 0.0;
for (; (e_29565 < 5.0); (e_29565 = (e_29565 + 1.0))) {
(void)({ const Value t53231 = P15_29544; ({ const Value t53232[] = {({ const Value t53233[] = {Value(({ double t53234 = (num(i_29547) * 9.0); (t53234 + e_29565); })), Value((num(w_29551) * num(({ const Value t53235[] = {Value((40.0 + e_29565))}; call(r_29545, undefined, t53235, uint32_t(1)); })))), Value((h4_29554 * num(({ const Value t53236[] = {Value((45.0 + e_29565))}; call(r_29545, undefined, t53236, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2721, undefined, t53233, uint32_t(7)); }), ({ const Value t53237[] = {K2_29543, Value(0.06)}; call(G.dark2_3018, undefined, t53237, uint32_t(2)); }), Value(false)}; invoke(t53231, NM(275), SITE(33282), t53232, uint32_t(3)); }); });
} }
}
if ((kind3_29552 == 1.0)) {
{ double e_29566 = 0.0;
for (; (e_29566 < 3.0); (e_29566 = (e_29566 + 1.0))) {
{
double x_29567 = ((num(w_29551) * (e_29566 + 0.5)) / 3.0);
(void)({ const Value t53239 = P15_29544; ({ const Value t53240[] = {listed({listed({Value((x_29567 - 1.0)), Value(0.0)}), listed({Value((x_29567 - 1.0)), Value(1.9)}), listed({Value((x_29567 - 1.0)), Value(2.8), Value(x_29567), Value(2.85)}), listed({Value((x_29567 + 1.0)), Value(2.8), Value((x_29567 + 1.0)), Value(1.9)}), listed({Value((x_29567 + 1.0)), Value(0.0)})}), ({ const Value t53241 = K2_29543; ({ const Value t53242[] = {({ const Value t53243 = K2_29543; ({ const Value t53244[] = {({ const Value t53245 = L5_29550; ({ const Value t53246[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t53245, NM(297), SITE(33283), t53246, uint32_t(1)); }); }), G.WARM18_3009, Value((0.6 * num(get(L5_29550, NM(224), SITE(33284)))))}; invoke(t53243, NM(264), SITE(33285), t53244, uint32_t(3)); }); })}; invoke(t53241, NM(263), SITE(33286), t53242, uint32_t(1)); }); })}; invoke(t53239, NM(522), SITE(33287), t53240, uint32_t(2)); }); });
}
} }
} else {
{
double x_29568 = (num(w_29551) * (0.2 + (0.1 * num(({ const Value t53247[] = {Value(8.0)}; call(r_29545, undefined, t53247, uint32_t(1)); })))));
(void)({ const Value t53248 = P15_29544; ({ const Value t53249[] = {Value((x_29568 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood5_29556}; invoke(t53248, NM(113), SITE(33288), t53249, uint32_t(5)); }); });
if (less(({ const Value t53250[] = {Value(9.0)}; call(r_29545, undefined, t53250, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_29569 = (num(w_29551) * 0.5); double b_29570 = (num(w_29551) * 0.4);
(void)({ const Value t53251 = P15_29544; ({ const Value t53252[] = {Value(a2_29569), Value(0.5), Value(b_29570), Value(1.8), ({ const Value t53253[] = {K2_29543, ({ const Value t53254[] = {Value(10.0)}; call(r_29545, undefined, t53254, uint32_t(1)); })}; call(G.glass_3024, undefined, t53253, uint32_t(2)); })}; invoke(t53251, NM(113), SITE(33289), t53252, uint32_t(5)); }); });
(void)({ const Value t53255 = P15_29544; ({ const Value t53256[] = {listed({listed({Value((a2_29569 - 0.2)), Value(2.5)}), listed({Value((a2_29569 - 0.5)), Value(2.0)}), listed({Value(((a2_29569 + b_29570) + 0.5)), Value(2.0)}), listed({Value(((a2_29569 + b_29570) + 0.2)), Value(2.5)})}), ({ const Value t53257[] = {({ Value t53259 = G.SHADE_2948; element(t53259, double(i32((num(({ const Value t53258[] = {Value(11.0)}; call(r_29545, undefined, t53258, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_29546, undefined, t53257, uint32_t(1)); })}; invoke(t53255, NM(275), SITE(33290), t53256, uint32_t(2)); }); });
(void)({ const Value t53260 = P15_29544; ({ const Value t53261[] = {({ Value t53263 = listed({TX(2215), TX(2216), TX(2217), TX(2218), TX(2219), TX(2220), TX(2221)}); element(t53263, double(i32((num(({ const Value t53262[] = {Value(12.0)}; call(r_29545, undefined, t53262, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_29569 + (b_29570 / 2.0))), Value(2.66), Value(0.5), ({ const Value t53264[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_29546, undefined, t53264, uint32_t(1)); })}; invoke(t53260, NM(39), SITE(33291), t53261, uint32_t(5)); }); });
}
} else {
for (Walk t53265(listed({Value(0.52), Value(0.78)})); t53265.next();) { Value q2_29571 = t53265.now();
{
(void)({ const Value t53266 = P15_29544; ({ const Value t53267[] = {Value((num(w_29551) * num(q2_29571))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t53268[] = {K2_29543, ({ const Value t53269[] = {i_29547, Value(double(i32((num(q2_29571) * 9.0)) | i32(0.0)))}; call(G.hash_264, undefined, t53269, uint32_t(2)); })}; call(G.pane3_2706, undefined, t53268, uint32_t(2)); })}; invoke(t53266, NM(113), SITE(33292), t53267, uint32_t(5)); }); });
(void)({ const Value t53270 = P15_29544; ({ const Value t53271[] = {Value(((num(w_29551) * num(q2_29571)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_29559}; invoke(t53270, NM(113), SITE(33293), t53271, uint32_t(5)); }); });
(void)({ const Value t53272 = P15_29544; ({ const Value t53273[] = {Value(((num(w_29551) * num(q2_29571)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_29559}; invoke(t53272, NM(113), SITE(33294), t53273, uint32_t(5)); }); });
}
}
}
}
}
if (two10_29553) {
{
for (Walk t53274(listed({Value(0.18), Value(0.46), Value(0.74)})); t53274.next();) { Value q2_29572 = t53274.now();
{
(void)({ const Value t53275 = P15_29544; ({ const Value t53276[] = {Value((num(w_29551) * num(q2_29572))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t53277[] = {K2_29543, ({ const Value t53278[] = {i_29547, Value(double(i32((num(q2_29572) * 20.0)) | i32(0.0)))}; call(G.hash_264, undefined, t53278, uint32_t(2)); })}; call(G.pane3_2706, undefined, t53277, uint32_t(2)); })}; invoke(t53275, NM(113), SITE(33295), t53276, uint32_t(5)); }); });
if (big4_29558) {
{
(void)({ const Value t53279 = P15_29544; ({ const Value t53280[] = {Value(((num(w_29551) * num(q2_29572)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_29559}; invoke(t53279, NM(113), SITE(33296), t53280, uint32_t(5)); }); });
(void)({ const Value t53281 = P15_29544; ({ const Value t53282[] = {Value(((num(w_29551) * num(q2_29572)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_29559}; invoke(t53281, NM(113), SITE(33297), t53282, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t53283[] = {Value(13.0)}; call(r_29545, undefined, t53283, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_29573 = 0.3; double b_29574 = (num(w_29551) - 0.3);
(void)({ const Value t53284 = P15_29544; ({ const Value t53285[] = {listed({listed({listed({Value(a2_29573), Value(3.3)}), listed({Value(a2_29573), Value(3.0)})}), listed({listed({Value(b_29574), Value(3.3)}), listed({Value(b_29574), Value(3.0)})})}), wood5_29556, Value(2.0)}; invoke(t53284, NM(276), SITE(33298), t53285, uint32_t(3)); }); });
(void)({ const Value t53286 = P15_29544; ({ const Value t53287[] = {Value(a2_29573), Value(3.1), Value((b_29574 - a2_29573)), Value(0.24), wood5_29556}; invoke(t53286, NM(113), SITE(33299), t53287, uint32_t(5)); }); });
(void)({ const Value t53288 = P15_29544; ({ const Value t53289[] = {({ Arr* t53290 = array(2); t53290->push(listed({listed({Value(a2_29573), Value(4.2)}), listed({Value(b_29574), Value(4.2)})})); spread(t53290, ({ const Value t53291 = global(NM(175), SITE(33300)); ({ const Value t53292[] = {made(SHAPE(12), {Value(15.0)}), Value(function(w3286, "", 2, {Value(a2_29573), Value(b_29574)}, 2))}; invoke(t53291, NM(131), SITE(33301), t53292, uint32_t(2)); }); })); Value{t53290}; }), wood5_29556, Value(1.0)}; invoke(t53288, NM(276), SITE(33302), t53289, uint32_t(3)); }); });
(void)({ const Value t53293 = P15_29544; ({ const Value t53294[] = {({ const Value t53295 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t53296[] = {Value(function(w3287, "", 1, {Value(a2_29573), Value(b_29574)}, 2))}; invoke(t53295, NM(16), SITE(33303), t53296, uint32_t(1)); }); }), wood5_29556, Value(Jmax(1.2, (0.13 * num(get(P15_29544, NM(265), SITE(33304))))))}; invoke(t53293, NM(276), SITE(33305), t53294, uint32_t(3)); }); });
(void)({ const Value t53297 = P15_29544; ({ const Value t53298[] = {listed({listed({Value((a2_29573 - 0.3)), Value(5.9)}), listed({Value(a2_29573), Value(6.5)}), listed({Value(b_29574), Value(6.5)}), listed({Value((b_29574 + 0.3)), Value(5.9)})}), wood5_29556}; invoke(t53297, NM(275), SITE(33306), t53298, uint32_t(2)); }); });
if (less(({ const Value t53299[] = {Value(14.0)}; call(r_29545, undefined, t53299, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_29578 = 0.0;
for (; (e_29578 < 4.0); (e_29578 = (e_29578 + 1.0))) {
(void)({ const Value t53301 = P15_29544; ({ const Value t53302[] = {({ const Value t53303[] = {add(i_29547, Value(e_29578)), Value(((a2_29573 + 1.0) + ((e_29578 * ((b_29574 - a2_29573) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2721, undefined, t53303, uint32_t(7)); }), ({ const Value t53304[] = {(truthy(double(i32(e_29578) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_29546, undefined, t53304, uint32_t(1)); }), Value(false)}; invoke(t53301, NM(275), SITE(33307), t53302, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t53305[] = {Value(15.0)}; call(r_29545, undefined, t53305, uint32_t(1)); }), Value(0.4), 0) && less(get(L5_29550, NM(224), SITE(33308)), Value(0.8), 0))) {
(void)({ const Value t53306[] = {K2_29543, add(X_29549, Value((num(w_29551) * 0.4))), i_29547, made(SHAPE(4), {(less(({ const Value t53307[] = {Value(16.0)}; call(r_29545, undefined, t53307, uint32_t(1)); }), Value(0.4), 0) ? TX(1224) : TX(70)), Value((less(({ const Value t53308[] = {Value(17.0)}; call(r_29545, undefined, t53308, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_3049, undefined, t53306, uint32_t(4)); });
}
(void)({ const Value t53309[] = {K2_29543, P15_29544, listed({listed({Value((num(w_29551) * 0.34)), Value(2.7)})}), G.WARM18_3009, Value(1.0), Value(2.2)}; call(G.lampRow_2763, undefined, t53309, uint32_t(6)); });
return undefined;
}
Value w3284(const Call& c) { (void)c;  return Value(f3284(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// put 97443
Value f3357(Value K2_30119, Value Q6_30120, Value D10_30121, Value X_30122, Value z_30123, Value g_30124, Value o_30125) { Globals& G = *now_; if (missing(o_30125)) o_30125 = Value(object()); 
double pad3_30126 = ({ Value t54673 = get(D10_30121, NM(4), SITE(34189)); (num(t54673) * num(({ const Value t54672 = ({ Value t54671 = G.PAD2_3225; element(t54671, get(D10_30121, NM(57), SITE(34190))); }); truthy(t54672) ? t54672 : Value(1.06); }))); }); double m3_30127 = ({ Value t54674 = get(K2_30119, NM(202), SITE(34191)); (num(t54674) / num(add(z_30123, get(K2_30119, NM(314), SITE(34192))))); }); double hi_30128 = ({ Value t54676 = add(get(D10_30121, NM(203), SITE(34193)), Value(18.0)); Jmin(num(t54676), num(({ const Value t54675[] = {K2_30119, z_30123}; call(G.up2_3226, undefined, t54675, uint32_t(2)); }))); });
(void)({ const Value t54677[] = {K2_30119, glue({get(D10_30121, NM(57), SITE(34194)), TX(348), get(D10_30121, NM(4), SITE(34195)), TX(348), get(D10_30121, NM(203), SITE(34196)), TX(348), get(D10_30121, NM(1704), SITE(34197)), TX(348), Value(hi_30128)}), Value(pad3_30126), Value((-2.0)), Value(hi_30128), ({ const Value t54678 = K2_30119; ({ const Value t54679[] = {X_30122, z_30123}; invoke(t54678, NM(323), SITE(34198), t54679, uint32_t(2)); }); }), ({ const Value t54680 = K2_30119; ({ const Value t54681[] = {g_30124, z_30123}; invoke(t54680, NM(324), SITE(34199), t54681, uint32_t(2)); }); }), Value(m3_30127), Value(function(w3358, "", 1, {D10_30121}, 2)), ({ const Value t54682 = get(o_30125, NM(146), SITE(34200)); !t54682.none() ? t54682 : get(get(K2_30119, NM(192), SITE(34201)), NM(224), SITE(34202)); }), o_30125}; call(G.lay_7423, undefined, t54677, uint32_t(11)); });
return undefined;
}
// function 97961
Value w3409(const Call& c) { Globals& G = *now_; (void)c;   const Value X_30523 = c.fn->held_()[0]; const Value d_30524 = c.fn->held_()[1]; const Value a2_30515 = c.fn->held_()[2]; const Value Q6_30445 = c.fn->held_()[3]; const double z_30514 = num(c.fn->held_()[4]); const Value K2_30444 = c.fn->held_()[5]; const Value j_30525 = c.fn->held_()[6]; const double zz_30526 = num(c.fn->held_()[7]); const Value L5_30448 = c.fn->held_()[8]; const double m3_30516 = num(c.fn->held_()[9]);   
{ Box* e_30527 = box(Value(0.0));
for (bool t55591 = false;; t55591 = true) { if (t55591) { e_30527 = box(e_30527->v); (e_30527->v = Value((num(e_30527->v) + 1.0)));
 } if (!less(e_30527->v, Value(3.0), 0)) break;
{
double C7_30528 = (num(X_30523) - ((num(d_30524) * num(e_30527->v)) * 9.7));
if (((C7_30528 < (num(a2_30515) - 2.0)) || less(Value(C7_30528), add(({ const Value t55592 = Q6_30445; ({ const Value t55593[] = {Value(z_30514)}; invoke(t55592, NM(127), SITE(34794), t55593, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t55594[] = {K2_30444, glue({TX(2264), Value((equal(e_30527->v, Value(0.0)) ? 1.0 : (equal(e_30527->v, Value(2.0)) ? 2.0 : 0.0))), TX(348), j_30525}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t55595 = K2_30444; ({ const Value t55596[] = {Value(C7_30528), Value(zz_30526)}; invoke(t55595, NM(323), SITE(34795), t55596, uint32_t(2)); }); }), ({ const Value t55597 = K2_30444; ({ const Value t55598[] = {add(({ const Value t55599 = Q6_30445; ({ const Value t55600[] = {Value(C7_30528)}; invoke(t55599, NM(392), SITE(34796), t55600, uint32_t(1)); }); }), Value(0.3)), Value(zz_30526)}; invoke(t55597, NM(324), SITE(34797), t55598, uint32_t(2)); }); }), Value(({ Value t55601 = get(K2_30444, NM(202), SITE(34798)); (num(t55601) / num(add(Value(zz_30526), get(K2_30444, NM(314), SITE(34799))))); })), Value(function(w3410, "", 1, {Value(reinterpret_cast<uint64_t>(e_30527), 0), j_30525}, 2)), get(L5_30448, NM(224), SITE(34800)), made(SHAPE(537), {Value(less(d_30524, Value(0.0), 0))})}; call(G.lay_7423, undefined, t55594, uint32_t(11)); });
}
} }
(void)({ m3_30516; undefined; });
return undefined;
}
// due 99126
Value f3557(Value seed2_31328, Value kind3_31329, Value time_31330) { Globals& G = *now_; 
Value q2_31331 = element(G.SKY2_3264, kind3_31329); Value k_31332 = element(G.NO_3265, kind3_31329); double n3_31333 = std::floor((num(time_31330) / num(get(q2_31331, NM(1729), SITE(35988))))); Value r_31334 = Value(function(w3558, "r", 1, {seed2_31328, k_31332, Value(n3_31333)}, 2));
if (({ Value t57563 = f3558(Value(0.0), seed2_31328, k_31332, n3_31333); less(t57563, get(q2_31331, NM(61), SITE(35989)), 1); })) {
return null;
}
Value last4_31335 = ({ Arr* t57564 = array(2); spread(t57564, get(q2_31331, NM(1250), SITE(35990))); t57564->push(f3558(Value(1.0), seed2_31328, k_31332, n3_31333)); const Value t57564r = call(G.mix3_261, undefined, t57564->a, uint32_t(t57564->n)); keep(t57564); t57564r; }); double t_31336 = ({ double t57566 = ((num(time_31330) - (n3_31333 * num(get(q2_31331, NM(1729), SITE(35991))))) - 4.0); (t57566 - ({ Value t57565 = f3558(Value(2.0), seed2_31328, k_31332, n3_31333); (num(t57565) * ((num(get(q2_31331, NM(1729), SITE(35992))) - num(last4_31335)) - 8.0)); })); });
return (((t_31336 < 0.0) || less(Value(t_31336), last4_31335, 1)) ? null : made(SHAPE(570), {Value(n3_31333), Value(t_31336), last4_31335, Value((t_31336 / num(last4_31335))), r_31334}));
}
// function 103828
Value w3775(const Call& c) { (void)c;     Value v_33174 = c[0]; 
return Value((num(v_33174) * 0.74));
}
// function 106497
Value w3939(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_34348 = c.fn->held_()[0]; const Value b_34349 = c.fn->held_()[1]; const Value world_34341 = c.fn->held_()[2];  Value X_34350 = c[0]; 
return Value(((less(X_34350, a2_34348, 1) && less(X_34350, b_34349, 0)) && less(({ const Value t64867[] = {get(world_34341, NM(137), SITE(39878)), Value(4811.0), Value((num(X_34350) / 260.0))}; call(G.noise_265, undefined, t64867, uint32_t(3)); }), Value((-0.05)), 1)));
}
// nearwall 106524
Value f3940(Value K2_34358) { Globals& G = *now_; 
if ((!truthy(get(({ Value t64868 = get(K2_34358, NM(400), SITE(39879)); element(t64868, get(K2_34358, NM(401), SITE(39880))); }), NM(1207), SITE(39881))) && !truthy(get(({ Value t64869 = get(K2_34358, NM(400), SITE(39882)); element(t64869, get(K2_34358, NM(403), SITE(39883))); }), NM(1207), SITE(39884))))) {
return undefined;
}
Value F7_34359 = ({ const Value t64870[] = {K2_34358}; call(G.near6_2704, undefined, t64870, uint32_t(1)); }); double z_34360 = 23.4; const Value t64871 = K2_34358; needObject(t64871); Value c2_34361 = get(t64871, NM(160), SITE(39885)); Value PX_34362 = get(t64871, NM(323), SITE(39886)); Value PY_34363 = get(t64871, NM(324), SITE(39887)); Value world_34364 = get(t64871, NM(150), SITE(39888));
for (Walk t64872(({ const Value t64874[] = {K2_34358, Value(10.0), Value(function(w3941, "", 1, {K2_34358}, 2))}; call(G.runs3_3575, undefined, t64874, uint32_t(3)); })); t64872.next();) { const Value t64873 = listOf(t64872.now()); Value a2_34366 = element(t64873, 0.0); Value b_34367 = element(t64873, 1.0);
{
(void)({ const Value t64875 = c2_34361; invoke(t64875, NM(180), SITE(39889), nullptr, uint32_t(0)); });
{ Value X_34368 = a2_34366;
for (; less(X_34368, b_34367, 2); (void)(X_34368 = add(X_34368, Value(10.0)))) {
(void)({ const Value t64877 = c2_34361; ({ const Value t64878[] = {({ const Value t64879[] = {X_34368, Value(z_34360)}; call(PX_34362, undefined, t64879, uint32_t(2)); }), ({ const Value t64880[] = {add(({ const Value t64881 = world_34364; ({ const Value t64882[] = {X_34368}; invoke(t64881, NM(42), SITE(39890), t64882, uint32_t(1)); }); }), Value(0.62)), Value(z_34360)}; call(PY_34363, undefined, t64880, uint32_t(2)); })}; invoke(t64877, NM(186), SITE(39891), t64878, uint32_t(2)); }); });
} }
(void)({ const Value t64883 = c2_34361; ({ const Value t64884[] = {({ const Value t64885[] = {b_34367, Value(z_34360)}; call(PX_34362, undefined, t64885, uint32_t(2)); }), add(get(K2_34358, NM(321), SITE(39892)), Value(6.0))}; invoke(t64883, NM(186), SITE(39893), t64884, uint32_t(2)); }); });
(void)({ const Value t64886 = c2_34361; ({ const Value t64887[] = {({ const Value t64888[] = {a2_34366, Value(z_34360)}; call(PX_34362, undefined, t64888, uint32_t(2)); }), add(get(K2_34358, NM(321), SITE(39894)), Value(6.0))}; invoke(t64886, NM(186), SITE(39895), t64887, uint32_t(2)); }); });
(void)({ const Value t64889 = c2_34361; invoke(t64889, NM(185), SITE(39896), nullptr, uint32_t(0)); });
(void)({ const Value t64891 = ({ const Value t64890[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F7_34359, undefined, t64890, uint32_t(1)); }); set(c2_34361, NM(27), t64891, SITE(39897)); t64891; });
(void)({ const Value t64892 = c2_34361; invoke(t64892, NM(182), SITE(39898), nullptr, uint32_t(0)); });
for (Walk t64893(listed({listed({a2_34366, Value((-1.0))}), listed({b_34367, Value(1.0)})})); t64893.next();) { const Value t64894 = listOf(t64893.now()); Value q2_34369 = element(t64894, 0.0); Value d_34370 = element(t64894, 1.0);
if ((less(({ const Value t64895[] = {K2_34358, add(q2_34369, Value((6.0 * num(d_34370))))}; call(G.deckAt2_3574, undefined, t64895, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t64896[] = {K2_34358, add(q2_34369, Value((6.0 * num(d_34370))))}; call(G.deckAt2_3574, undefined, t64896, uint32_t(2)); })))) {
{
Value h4_34371 = ({ const Value t64897 = world_34364; ({ const Value t64898[] = {q2_34369}; invoke(t64897, NM(42), SITE(39899), t64898, uint32_t(1)); }); });
(void)({ const Value t64899 = c2_34361; invoke(t64899, NM(180), SITE(39900), nullptr, uint32_t(0)); });
(void)({ const Value t64900 = c2_34361; ({ const Value t64901[] = {({ const Value t64902[] = {q2_34369, Value(z_34360)}; call(PX_34362, undefined, t64902, uint32_t(2)); }), ({ const Value t64903[] = {add(h4_34371, Value(0.62)), Value(z_34360)}; call(PY_34363, undefined, t64903, uint32_t(2)); })}; invoke(t64900, NM(187), SITE(39901), t64901, uint32_t(2)); }); });
(void)({ const Value t64904 = c2_34361; ({ const Value t64905[] = {({ const Value t64906[] = {add(q2_34369, Value((1.6 * num(d_34370)))), Value(z_34360)}; call(PX_34362, undefined, t64906, uint32_t(2)); }), ({ const Value t64907[] = {add(h4_34371, Value(0.62)), Value(z_34360)}; call(PY_34363, undefined, t64907, uint32_t(2)); })}; invoke(t64904, NM(186), SITE(39902), t64905, uint32_t(2)); }); });
(void)({ const Value t64908 = c2_34361; ({ const Value t64909[] = {({ const Value t64910[] = {add(q2_34369, Value((13.0 * num(d_34370)))), Value(z_34360)}; call(PX_34362, undefined, t64910, uint32_t(2)); }), ({ const Value t64911[] = {Value((num(h4_34371) - 4.4)), Value(z_34360)}; call(PY_34363, undefined, t64911, uint32_t(2)); })}; invoke(t64908, NM(186), SITE(39903), t64909, uint32_t(2)); }); });
(void)({ const Value t64912 = c2_34361; ({ const Value t64913[] = {({ const Value t64914[] = {q2_34369, Value(z_34360)}; call(PX_34362, undefined, t64914, uint32_t(2)); }), ({ const Value t64915[] = {Value((num(h4_34371) - 4.4)), Value(z_34360)}; call(PY_34363, undefined, t64915, uint32_t(2)); })}; invoke(t64912, NM(186), SITE(39904), t64913, uint32_t(2)); }); });
(void)({ const Value t64916 = c2_34361; invoke(t64916, NM(185), SITE(39905), nullptr, uint32_t(0)); });
(void)({ const Value t64917 = c2_34361; invoke(t64917, NM(182), SITE(39906), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t64918[] = {K2_34358, a2_34366, b_34367, Value(z_34360), Value(0.5), Value(0.62), ({ const Value t64919[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F7_34359, undefined, t64919, uint32_t(1)); })}; call(G.band3_3576, undefined, t64918, uint32_t(7)); });
(void)({ const Value t64920[] = {K2_34358, a2_34366, b_34367, Value(z_34360), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t64921 = K2_34358; ({ const Value t64922[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t64923[] = {get(K2_34358, NM(398), SITE(39907))}; call(G.clamp4_260, undefined, t64923, uint32_t(1)); }))))))}; invoke(t64921, NM(263), SITE(39908), t64922, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_3577, undefined, t64920, uint32_t(9)); });
}
}
return undefined;
}
// function 109725
Value w3984(const Call& c) { (void)c;   const double sun_34724 = num(c.fn->held_()[0]); Box* e_34718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_34719 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_34694 = c.fn->held_()[3];  Value v_34727 = c[0]; 
return Value(({ double t65520 = (num(v_34727) * sun_34724); (t65520 * (0.96 + (0.08 * num(({ Value t65519 = add(Value(30.0), e_34718->v); f3981(t65519, i_34719->v, seed2_34694); }))))); }));
}
// at18 109831
Value f4000(Value a2_34864, double b_34865, Value y_34866, Value q2_34832, Value v_34843, Value side8_34821, Box* y02_34845, Value out10_34807) { 
return listed({({ Value t65679 = ({ Value t65678 = get(q2_34832, NM(7), SITE(40315)); add(t65678, Value(({ Value t65677 = get(q2_34832, NM(160), SITE(40316)); (num(t65677) * num(add(v_34843, Value((num(side8_34821) * b_34865))))); }))); }); add(t65679, Value((num(get(q2_34832, NM(146), SITE(40317))) * num(a2_34864)))); }), add(Value(({ Value t65680 = y02_34845->v; (num(t65680) - num(get(out10_34807, NM(8), SITE(40318)))); })), y_34866), Value(({ Value t65683 = ({ Value t65682 = get(q2_34832, NM(139), SITE(40319)); add(t65682, Value(({ Value t65681 = get(q2_34832, NM(146), SITE(40320)); (num(t65681) * num(add(v_34843, Value((num(side8_34821) * b_34865))))); }))); }); (num(t65683) - (num(get(q2_34832, NM(160), SITE(40321))) * num(a2_34864))); }))});
}
// box11 109831
Value f4002(Value a0_34869, Value a1_34870, double b0_34871, double b1_34872, Value H7_34873, Value R6_34874, Value wall7_34875, Value roof7_34876, Value flat12_34877, Value snow2_34816, Box* y02_34845, Value out10_34807, Value L5_34806, Value wood5_34841, Value sc_34805, Value q2_34832, Value v_34843, Value side8_34821, double X_34826) { Globals& G = *now_; 
Value top3_34878 = ({ const Value t65685 = snow2_34816; truthy(t65685) ? t65685 : roof7_34876; }); double m3_34879 = (num(add(a0_34869, a1_34870)) / 2.0); double d_34880 = ((b0_34871 + b1_34872) / 2.0);
{
Value F8_34884 = listed({f3999(a0_34869, Value(b0_34871), sc_34805, out10_34807, q2_34832, v_34843, side8_34821, X_34826), f3999(Value(m3_34879), Value(b0_34871), sc_34805, out10_34807, q2_34832, v_34843, side8_34821, X_34826), f3999(a1_34870, Value(b0_34871), sc_34805, out10_34807, q2_34832, v_34843, side8_34821, X_34826)}); Value B13_34885 = listed({f3999(a0_34869, Value(b1_34872), sc_34805, out10_34807, q2_34832, v_34843, side8_34821, X_34826), f3999(Value(m3_34879), Value(b1_34872), sc_34805, out10_34807, q2_34832, v_34843, side8_34821, X_34826), f3999(a1_34870, Value(b1_34872), sc_34805, out10_34807, q2_34832, v_34843, side8_34821, X_34826)});
(void)(y02_34845->v = Value(({ double t65691 = (num(({ const Value t65686 = global(NM(14), SITE(40322)); ({ Arr* t65687 = array(1); spread(t65687, F8_34884); const Value t65687r = invoke(t65686, NM(251), SITE(40323), t65687->a, uint32_t(t65687->n)); keep(t65687); t65687r; }); })) - 0.15); Jmax(t65691, ({ Value t65690 = ({ const Value t65688 = global(NM(14), SITE(40324)); ({ Arr* t65689 = array(1); spread(t65689, B13_34885); const Value t65689r = invoke(t65688, NM(251), SITE(40325), t65689->a, uint32_t(t65689->n)); keep(t65689); t65689r; }); }); (num(t65690) - (num(H7_34873) * 0.5)); })); })));
}
Value under14_34881 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f4003(a0_34869, b0_34871, a1_34870, b0_34871, 0.92, wall7_34875, under14_34881, out10_34807, L5_34806, y02_34845, sc_34805, q2_34832, v_34843, side8_34821, X_34826);
(void)f4003(a0_34869, b1_34872, a0_34869, b0_34871, 0.76, wall7_34875, under14_34881, out10_34807, L5_34806, y02_34845, sc_34805, q2_34832, v_34843, side8_34821, X_34826);
(void)f4003(a1_34870, b0_34871, a1_34870, b1_34872, 0.7, wall7_34875, under14_34881, out10_34807, L5_34806, y02_34845, sc_34805, q2_34832, v_34843, side8_34821, X_34826);
(void)f4003(a1_34870, b1_34872, a0_34869, b1_34872, 0.66, wall7_34875, under14_34881, out10_34807, L5_34806, y02_34845, sc_34805, q2_34832, v_34843, side8_34821, X_34826);
(void)({ const Value t65692 = L5_34806; ({ const Value t65693[] = {f4000(a0_34869, b0_34871, Value(0.25), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a1_34870, b0_34871, Value(0.25), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a1_34870, b0_34871, H7_34873, q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a0_34869, b0_34871, H7_34873, q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f3996(wall7_34875, 0.92), Value(3.0)}; invoke(t65692, NM(1437), SITE(40326), t65693, uint32_t(6)); }); });
(void)({ const Value t65694 = L5_34806; ({ const Value t65695[] = {f4000(a0_34869, b1_34872, Value(0.25), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a0_34869, b0_34871, Value(0.25), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a0_34869, b0_34871, H7_34873, q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a0_34869, b1_34872, H7_34873, q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f3996(wall7_34875, 0.76), Value(3.0)}; invoke(t65694, NM(1437), SITE(40327), t65695, uint32_t(6)); }); });
(void)({ const Value t65696 = L5_34806; ({ const Value t65697[] = {f4000(a1_34870, b0_34871, Value(0.25), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a1_34870, b1_34872, Value(0.25), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a1_34870, b1_34872, H7_34873, q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a1_34870, b0_34871, H7_34873, q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f3996(wall7_34875, 0.7), Value(3.0)}; invoke(t65696, NM(1437), SITE(40328), t65697, uint32_t(6)); }); });
if (truthy(flat12_34877)) {
{
(void)({ const Value t65698 = L5_34806; ({ const Value t65699[] = {({ double t65700 = (num(a0_34869) - 0.5); f4000(Value(t65700), (b0_34871 - 0.5), Value((num(H7_34873) - 0.1)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), ({ Value t65701 = add(a1_34870, Value(0.5)); f4000(t65701, (b0_34871 - 0.5), Value((num(H7_34873) - 0.1)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), ({ double t65702 = (num(a1_34870) - 0.6); f4000(Value(t65702), d_34880, add(H7_34873, R6_34874), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), ({ Value t65703 = add(a0_34869, Value(0.6)); f4000(t65703, d_34880, add(H7_34873, R6_34874), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), f3996(top3_34878, 1.0), Value(3.0)}; invoke(t65698, NM(1437), SITE(40329), t65699, uint32_t(6)); }); });
(void)({ const Value t65704 = L5_34806; ({ const Value t65705[] = {f4000(Value((num(a0_34869) - 0.5)), b1_34872, H7_34873, q2_34832, v_34843, side8_34821, y02_34845, out10_34807), ({ double t65706 = (num(a0_34869) - 0.5); f4000(Value(t65706), (b0_34871 - 0.5), Value((num(H7_34873) - 0.1)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), ({ Value t65707 = add(a0_34869, Value(0.6)); f4000(t65707, d_34880, add(H7_34873, R6_34874), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), ({ Value t65708 = add(a0_34869, Value(0.6)); f4000(t65708, d_34880, add(H7_34873, R6_34874), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), f3996(top3_34878, 0.84), Value(3.0)}; invoke(t65704, NM(1437), SITE(40330), t65705, uint32_t(6)); }); });
(void)({ const Value t65709 = L5_34806; ({ const Value t65710[] = {({ Value t65711 = add(a1_34870, Value(0.5)); f4000(t65711, (b0_34871 - 0.5), Value((num(H7_34873) - 0.1)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), f4000(add(a1_34870, Value(0.5)), b1_34872, H7_34873, q2_34832, v_34843, side8_34821, y02_34845, out10_34807), ({ double t65712 = (num(a1_34870) - 0.6); f4000(Value(t65712), d_34880, add(H7_34873, R6_34874), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), ({ double t65713 = (num(a1_34870) - 0.6); f4000(Value(t65713), d_34880, add(H7_34873, R6_34874), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), f3996(top3_34878, 0.8), Value(3.0)}; invoke(t65709, NM(1437), SITE(40331), t65710, uint32_t(6)); }); });
}
} else {
{
Value g_34897 = f3996(({ const Value t65714 = wood5_34841; truthy(t65714) ? t65714 : wall7_34875; }), 0.9);
(void)({ const Value t65715 = L5_34806; ({ const Value t65716[] = {f4000(a0_34869, b0_34871, H7_34873, q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a1_34870, b0_34871, H7_34873, q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(Value(m3_34879), b0_34871, add(H7_34873, R6_34874), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(Value(m3_34879), b0_34871, add(H7_34873, R6_34874), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), g_34897, Value(3.0)}; invoke(t65715, NM(1437), SITE(40332), t65716, uint32_t(6)); }); });
if (truthy(wood5_34841)) {
(void)({ const Value t65717 = L5_34806; ({ const Value t65718[] = {f4000(a0_34869, (b0_34871 - 0.05), Value((num(H7_34873) * 0.45)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a1_34870, (b0_34871 - 0.05), Value((num(H7_34873) * 0.45)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a1_34870, (b0_34871 - 0.05), H7_34873, q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a0_34869, (b0_34871 - 0.05), H7_34873, q2_34832, v_34843, side8_34821, y02_34845, out10_34807), g_34897, Value(3.0)}; invoke(t65717, NM(1437), SITE(40333), t65718, uint32_t(6)); }); });
}
(void)({ const Value t65719 = L5_34806; ({ const Value t65720[] = {({ double t65721 = (num(a0_34869) - 0.6); f4000(Value(t65721), b1_34872, Value((num(H7_34873) - 0.5)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), ({ double t65722 = (num(a0_34869) - 0.6); f4000(Value(t65722), (b0_34871 - 0.7), Value((num(H7_34873) - 0.5)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), f4000(Value(m3_34879), (b0_34871 - 0.7), add(add(H7_34873, R6_34874), Value(0.2)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(Value(m3_34879), b1_34872, add(add(H7_34873, R6_34874), Value(0.2)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f3996(top3_34878, 0.98), Value(3.0)}; invoke(t65719, NM(1437), SITE(40334), t65720, uint32_t(6)); }); });
(void)({ const Value t65723 = L5_34806; ({ const Value t65724[] = {({ Value t65725 = add(a1_34870, Value(0.6)); f4000(t65725, (b0_34871 - 0.7), Value((num(H7_34873) - 0.5)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), ({ Value t65726 = add(a1_34870, Value(0.6)); f4000(t65726, b1_34872, Value((num(H7_34873) - 0.5)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), f4000(Value(m3_34879), b1_34872, add(add(H7_34873, R6_34874), Value(0.2)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(Value(m3_34879), (b0_34871 - 0.7), add(add(H7_34873, R6_34874), Value(0.2)), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f3996(top3_34878, 0.86), Value(3.0)}; invoke(t65723, NM(1437), SITE(40335), t65724, uint32_t(6)); }); });
}
}
double N9_34883 = Jmax(1.0, Jround(((num(a1_34870) - num(a0_34869)) / 3.4)));
{ double f3_34898 = 0.0;
for (; ({ double t65728 = f3_34898; (t65728 < (less(H7_34873, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_34898 = (f3_34898 + 1.0))) {
{ double e_34899 = 0.0;
for (; (e_34899 < N9_34883); (e_34899 = (e_34899 + 1.0))) {
{
Value c2_34900 = ({ const Value t65730[] = {a0_34869, a1_34870, Value(((e_34899 + 0.5) / N9_34883))}; call(G.mix3_261, undefined, t65730, uint32_t(3)); });
(void)({ const Value t65731 = L5_34806; ({ const Value t65732[] = {({ double t65733 = (num(c2_34900) - 0.5); f4000(Value(t65733), (b0_34871 - 0.08), Value((1.0 + (f3_34898 * 2.7))), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), ({ Value t65734 = add(c2_34900, Value(0.5)); f4000(t65734, (b0_34871 - 0.08), Value((1.0 + (f3_34898 * 2.7))), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), ({ Value t65735 = add(c2_34900, Value(0.5)); f4000(t65735, (b0_34871 - 0.08), Value((2.2 + (f3_34898 * 2.7))), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), ({ double t65736 = (num(c2_34900) - 0.5); f4000(Value(t65736), (b0_34871 - 0.08), Value((2.2 + (f3_34898 * 2.7))), q2_34832, v_34843, side8_34821, y02_34845, out10_34807); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t65731, NM(1437), SITE(40336), t65732, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 110589
Value w4122(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35773 = c[0]; 
return ({ const Value t67298[] = {sc_35736, get(e_35773, NM(1157), SITE(41430))}; call(G.R__3760, undefined, t67298, uint32_t(2)); });
}
// beds2 110638
Value f4144(Value sc_35818, Value L5_35819, Value l_35820, Value o_35821, Value W9_35822, Value own9_35823) { Globals& G = *now_; 
Value Q6_35824 = (truthy(get(sc_35818, NM(351), SITE(41501))) ? null : ({ const Value t67346[] = {sc_35818, get(element(l_35820, 0.0), NM(78), SITE(41500))}; call(G.steep2_3771, undefined, t67346, uint32_t(2)); }));
(void)({ double t67349 = (truthy(({ const Value t67347 = Q6_35824; !truthy(t67347) ? t67347 : Value(equal(get(Q6_35824, NM(164), SITE(41509)), Value(21.0))); })) ? (truthy(get(Q6_35824, NM(1147), SITE(41508))) ? (equal(get(get(get(sc_35818, NM(4), SITE(41502)), NM(79), SITE(41503)), NM(50), SITE(41504)), TX(35)) ? 27.0 : 25.0) : (equal(get(get(get(sc_35818, NM(4), SITE(41505)), NM(79), SITE(41506)), NM(50), SITE(41507)), TX(35)) ? 26.0 : 24.0)) : 0.0); Value t67350 = ({ const Value t67348 = own9_35823; truthy(t67348) ? t67348 : Value(function(w4145, "", 1, {sc_35818}, 2)); }); Value t67351 = Value(function(w4146, "", 1, {sc_35818}, 2)); f4098(L5_35819, l_35820, t67349, t67350, W9_35822, t67351, Value(function(w4147, "", 1, {}, 2))); });
return undefined;
}
// W9 110643
Value f4149(Value e_35833, Value o_35831) { 
return listed({({ Value t67361 = ({ const Value t67359 = o_35831; ({ const Value t67360[] = {e_35833}; invoke(t67359, NM(7), SITE(41522), t67360, uint32_t(1)); }); }); add(t67361, Value((0.6 * num(get(e_35833, NM(203), SITE(41523)))))); }), ({ Value t67362 = get(get(e_35833, NM(1157), SITE(41524)), NM(437), SITE(41525)); add(t67362, Value((0.8 * num(get(e_35833, NM(203), SITE(41526)))))); })});
}
Value w4149(const Call& c) { (void)c; const Value o_35831 = c.fn->held_()[0]; return Value(f4149(c[0], o_35831)); }
// function 112246
Value w4262(const Call& c) { (void)c;     Value u_36728 = c[0]; 
return u_36728;
}
// a2 112633
double f4305(double n3_37070, Value sd_37064) { Globals& G = *now_; 
return ({ double t69229 = (n3_37070 + (0.34 * num(({ const Value t69228[] = {sd_37064, Value(2006.0), Value(n3_37070)}; call(G.hash_264, undefined, t69228, uint32_t(3)); })))); (t69229 * G.WIDE9_3888); });
}
// round8 112645
Value f4307(Value sc_37076, Value x_37077, Value z_37078, Value s2_37079, double own9_37080) { Globals& G = *now_; 
Value M7_37081 = ({ const Value t69238 = sc_37076; Value t69237 = get(t69238, NM(471), SITE(42571)); if (t69237.none()) { t69237 = construct(global(NM(439), SITE(42573)), nullptr, uint32_t(0)); set(t69238, NM(471), t69237, SITE(42572)); } t69237; });
if (less(get(M7_37081, NM(198), SITE(42574)), Value(900.0), 1)) {
(void)({ const Value t69239 = M7_37081; invoke(t69239, NM(199), SITE(42575), nullptr, uint32_t(0)); });
}
double m3_37082 = own9_37080; double n3_37083 = 0.0; double h4_37084 = 0.0; double r_37085 = 0.0;
double a2_37086 = std::ceil(({ double t69240 = (num(s2_37079) - G.SEEN2_3880); (t69240 / G.KNOT_3664); })); double b_37087 = std::floor(({ Value t69241 = add(s2_37079, Value(G.SEEN2_3880)); (num(t69241) / G.KNOT_3664); }));
{ double i_37088 = a2_37086;
for (; (i_37088 <= b_37087); (i_37088 = (i_37088 + 1.0))) {
{
Value q2_37089 = ({ const Value t69243 = get(sc_37076, NM(153), SITE(42576)); ({ const Value t69244[] = {Value(i_37088)}; invoke(t69243, NM(1810), SITE(42577), t69244, uint32_t(1)); }); }); double d_37090 = ({ double t69245 = (num(element(q2_37089, 0.0)) - num(x_37077)); Jhypot(t69245, (num(element(q2_37089, 1.0)) - num(z_37078))); });
Value y_37091 = ({ const Value t69246 = M7_37081; ({ const Value t69247[] = {Value(i_37088)}; invoke(t69246, NM(197), SITE(42578), t69247, uint32_t(1)); }); });
if (({ Value t69248 = y_37091; equal(t69248, ({ 0.0; undefined; })); })) {
(void)({ const Value t69249 = M7_37081; ({ const Value t69250[] = {Value(i_37088), (y_37091 = listed({({ const Value t69251 = get(sc_37076, NM(4), SITE(42579)); ({ const Value t69252[] = {Value(({ double t69253 = i_37088; (t69253 * G.KNOT_3664); }))}; invoke(t69251, NM(42), SITE(42580), t69252, uint32_t(1)); }); }), ({ const Value t69254[] = {get(sc_37076, NM(4), SITE(42581)), Value(({ double t69255 = i_37088; (t69255 * G.KNOT_3664); }))}; call(G.rimAt_3889, undefined, t69254, uint32_t(2)); })}))}; invoke(t69249, NM(200), SITE(42582), t69250, uint32_t(2)); }); });
}
(void)(m3_37082 = Jmin(m3_37082, d_37090));
double g_37092 = (10000000000.0 / ((((d_37090 * d_37090) * d_37090) * d_37090) + 6000000000000.0));
(void)(n3_37083 = (n3_37083 + g_37092));
(void)(h4_37084 = ({ double t69256 = h4_37084; (t69256 + (g_37092 * num(element(y_37091, 0.0)))); }));
(void)(r_37085 = ({ double t69257 = r_37085; (t69257 + (g_37092 * num(element(y_37091, 1.0)))); }));
}
} }
(void)({ Value t69260 = G.Q_3890; ({ const Value t69259 = ({ const Value t69258[] = {Value((m3_37082 / own9_37080)), Value(0.4), Value(0.7)}; call(G.ease_263, undefined, t69258, uint32_t(3)); }); set(t69260, NM(158), t69259, SITE(42583)); t69259; }); });
(void)({ Value t69263 = G.Q_3890; ({ const double t69262 = ({ double t69261 = h4_37084; (t69261 / n3_37083); }); set(t69263, NM(203), Value(t69262), SITE(42584)); t69262; }); });
(void)({ Value t69265 = G.Q_3890; ({ const double t69264 = m3_37082; set(t69265, NM(265), Value(t69264), SITE(42585)); t69264; }); });
(void)({ Value t69268 = G.Q_3890; ({ const double t69267 = ({ double t69266 = r_37085; (t69266 / n3_37083); }); set(t69268, NM(126), Value(t69267), SITE(42586)); t69267; }); });
return G.Q_3890;
}
// function 115319
Value w4437(const Call& c) { (void)c;   const double g_38002 = num(c.fn->held_()[0]);  Value q2_38003 = c[0]; 
return Value((num(q2_38003) / g_38002));
}
// function 115479
Value w4469(const Call& c) { (void)c;   Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_37842 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_38158 = num(c.fn->held_()[2]);  Value q2_38187 = c[0]; 
return listed({element(q2_38187, 0.0), element(q2_38187, 1.0), add(add(B13_37841->v, D10_37842->v), Value(o_38158))});
}
// Y 115650
double f4498(double v_38356, Value card5_38279, double q2_38291, double k_38285) { 
return (num(get(card5_38279, NM(258), SITE(44496))) - ((v_38356 * q2_38291) / k_38285));
}
// across 117085
Value w4604(const Call& c) { (void)c;   const Value WAY6_39007 = c.fn->held_()[0];   
return WAY6_39007;
}
// face7 117120
Value f4636(Value X02_39155, Value X12_39156, double o0_39157, Value o1_39158, double y02_39159, Value y12_39160, Value c2_39161, double k_39162, Value L5_39026, Value out10_39027, Value cache2_39032, Value sc_39025, Value S03_39029) { if (missing(k_39162)) k_39162 = 3.0; 
return ({ const Value t73183 = L5_39026; ({ const Value t73184[] = {f4632(X02_39155, Value(o0_39157), Value(y02_39159), out10_39027, cache2_39032, sc_39025, S03_39029), f4632(X12_39156, o1_39158, Value(y02_39159), out10_39027, cache2_39032, sc_39025, S03_39029), f4632(X12_39156, o1_39158, y12_39160, out10_39027, cache2_39032, sc_39025, S03_39029), f4632(X02_39155, Value(o0_39157), y12_39160, out10_39027, cache2_39032, sc_39025, S03_39029), c2_39161, Value(k_39162)}; invoke(t73183, NM(1437), SITE(45569), t73184, uint32_t(6)); }); });
}
// clocks 117516
Value f4660(Value A3_39398, Value st6_39399) { Globals& G = *now_; 
Value m3_39400 = get(get(A3_39398, NM(4), SITE(45776)), NM(123), SITE(45777)); Value s2_39401 = ({ Value t73463 = get(m3_39400, NM(78), SITE(45778)); add(t73463, get(G.TOWER_2126, NM(114), SITE(45779))); });
if ((((!truthy(get(({ const Value t73464[] = {get(A3_39398, NM(4), SITE(45780))}; call(G.siteOf_2130, undefined, t73464, uint32_t(1)); }), NM(1429), SITE(45781))) || ({ Value t73465 = get(st6_39399, NM(153), SITE(45782)); equal(t73465, ({ 0.0; undefined; })); })) || ((num(s2_39401) - num(get(st6_39399, NM(78), SITE(45783)))) > 420.0)) || ({ Value t73466 = add(s2_39401, Value(8.0)); less(t73466, get(st6_39399, NM(78), SITE(45784)), 0); }))) {
return undefined;
}
Value H6_39402 = ({ const Value t73468 = A3_39398; Value t73467 = get(t73468, NM(1874), SITE(45785)); if (!truthy(t73467)) { t73467 = ({ const Value t73469[] = {Value(8.0)}; construct(G.Heap_4149, t73469, uint32_t(1)); }); set(t73468, NM(1874), t73467, SITE(45786)); } t73467; }); Value e_39403 = get(A3_39398, NM(633), SITE(45787)); double o0_39404 = ({ double t73470 = (G.EL2_4056 - 0.15); (t73470 - num(get(G.TOWER_2126, NM(248), SITE(45788)))); });
(void)({ const double t73471 = 0.0; set(H6_39402, NM(146), Value(t73471), SITE(45789)); t73471; });
(void)({ const Value t73473 = ({ const Value t73472[] = {get(st6_39399, NM(153), SITE(45790))}; call(G.hands_2127, undefined, t73472, uint32_t(1)); }); ({ const Value t73474[] = {Value(function(w4662, "", 2, {H6_39402, Value(o0_39404), A3_39398, m3_39400, e_39403}, 2))}; invoke(t73473, NM(21), SITE(45791), t73474, uint32_t(1)); }); });
(void)({ const Value t73475 = get(A3_39398, NM(339), SITE(45792)); ({ const Value t73476[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t73475, NM(200), SITE(45793), t73476, uint32_t(2)); }); });
(void)({ const Value t73477 = get(A3_39398, NM(339), SITE(45794)); ({ const Value t73478[] = {TX(1910), get(H6_39402, NM(202), SITE(45795)), Value((num(get(H6_39402, NM(146), SITE(45796))) * 7.0))}; invoke(t73477, NM(975), SITE(45797), t73478, uint32_t(3)); }); });
return undefined;
}
Value w4660(const Call& c) { (void)c;  return Value(f4660(c[0], c[1])); }
// relit 117646
Value f4677(Value sc_39494) { Globals& G = *now_; 
Value st6_39495 = get(sc_39494, NM(152), SITE(45947)); Value c2_39496 = ({ const Value t73677 = st6_39495; Value t73676 = get(t73677, NM(1883), SITE(45948)); if (!truthy(t73676)) { t73676 = ({ const Value t73678 = global(NM(5), SITE(45950)); ({ const Value t73679[] = {TX(19)}; invoke(t73678, NM(41), SITE(45951), t73679, uint32_t(1)); }); }); set(t73677, NM(1883), t73676, SITE(45949)); } t73676; }); double x02_39497 = (G.W6_4086 * 0.575); double u_39498 = (G.H4_4087 / 46.0);
if (!truthy(get(st6_39495, NM(1884), SITE(45952)))) {
return undefined;
}
(void)({ const double t73680 = G.W6_4086; set(c2_39496, NM(29), Value(t73680), SITE(45953)); t73680; });
(void)({ const double t73681 = G.H4_4087; set(c2_39496, NM(42), Value(t73681), SITE(45954)); t73681; });
Value g_39501 = ({ const Value t73682 = c2_39496; ({ const Value t73683[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t73682, NM(43), SITE(45955), t73683, uint32_t(2)); }); });
Box* wood5_39502 = box(TX(2)); Box* steel_39503 = box(TX(2));
(void)({ const Value t73684 = st6_39495; ({ const Value t73685[] = {({ const Value t73687 = ({ const Value t73686 = get(st6_39495, NM(54), SITE(45956)); !t73686.none() ? t73686 : get(sc_39494, NM(129), SITE(45957)); }); !t73687.none() ? t73687 : Value(0.0); }), Value(function(w4680, "", 1, {Value(reinterpret_cast<uint64_t>(wood5_39502), 0), Value(reinterpret_cast<uint64_t>(steel_39503), 0)}, 2))}; invoke(t73684, NM(1885), SITE(45958), t73685, uint32_t(2)); }); });
(void)({ const Value t73688 = wood5_39502->v; set(g_39501, NM(27), t73688, SITE(45959)); t73688; });
(void)({ const Value t73689 = g_39501; ({ const Value t73690[] = {Value(0.0), Value(((G.H4_4087 / 2.0) - 24.0)), Value((G.W6_4086 * 0.12)), Value(48.0)}; invoke(t73689, NM(46), SITE(45960), t73690, uint32_t(4)); }); });
(void)({ const Value t73691 = steel_39503->v; set(g_39501, NM(179), t73691, SITE(45961)); t73691; });
(void)({ const double t73692 = 2.0; set(g_39501, NM(183), Value(t73692), SITE(45962)); t73692; });
(void)({ const Value t73693 = g_39501; invoke(t73693, NM(180), SITE(45963), nullptr, uint32_t(0)); });
Value line10_39504 = Value(function(w4682, "line10", 0, {g_39501, Value(x02_39497), Value(u_39498)}, 2));
(void)({ const Value t73694[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line10_39504, undefined, t73694, uint32_t(5)); });
for (Walk t73695(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t73695.next();) { const Value t73696 = listOf(t73695.now()); Value y_39515 = element(t73696, 0.0); Value q2_39516 = element(t73696, 1.0);
{
(void)({ const Value t73697[] = {listed({Value((-num(q2_39516))), y_39515}), listed({q2_39516, y_39515})}; call(line10_39504, undefined, t73697, uint32_t(2)); });
(void)({ const Value t73698[] = {listed({Value((-num(q2_39516))), y_39515}), listed({Value(0.0), add(y_39515, Value(2.2))}), listed({q2_39516, y_39515})}; call(line10_39504, undefined, t73698, uint32_t(3)); });
}
}
{ double e_39517 = 0.0;
for (; (e_39517 < 4.0); (e_39517 = (e_39517 + 1.0))) {
{
double a2_39518 = (e_39517 * 7.4); double b_39519 = (a2_39518 + 7.4);
(void)({ const Value t73700[] = {listed({Value((-f4684(a2_39518))), Value(a2_39518)}), listed({Value(f4684(b_39519)), Value(b_39519)})}; call(line10_39504, undefined, t73700, uint32_t(2)); });
(void)({ const Value t73701[] = {listed({Value(f4684(a2_39518)), Value(a2_39518)}), listed({Value((-f4684(b_39519))), Value(b_39519)})}; call(line10_39504, undefined, t73701, uint32_t(2)); });
}
} }
(void)({ const Value t73702 = g_39501; invoke(t73702, NM(184), SITE(45964), nullptr, uint32_t(0)); });
(void)({ const Value t73703 = get(sc_39494, NM(339), SITE(45965)); ({ const Value t73704[] = {get(st6_39495, NM(1884), SITE(45966)), c2_39496}; invoke(t73703, NM(182), SITE(45967), t73704, uint32_t(2)); }); });
return undefined;
}
// draw 117815
Value w4699(const Call& c) { (void)c;     Value K2_39647 = c[0]; 
return f3819(K2_39647, Value(true));
}
// ok2 117870
Value f4712(double X_39716, Value q2_39707, Value out10_39706) { Globals& G = *now_; 
return ({ const bool t73988 = (less(Value(X_39716), get(q2_39707, NM(126), SITE(46158)), 1) && less(Value(X_39716), get(q2_39707, NM(127), SITE(46159)), 0)); !t73988 ? Value(t73988) : ({ const Value t73987[] = {get(out10_39706, NM(75), SITE(46160)), Value(X_39716), Value(14.0)}; call(G.clear_383, undefined, t73987, uint32_t(3)); }); });
}
// function 121507
Value w4845(const Call& c) { (void)c;   const Value s2_40469 = c.fn->held_()[0];  const Value t75800 = listOf(c[0]); Value a2_40473 = element(t75800, 0.0); Value b_40474 = element(t75800, 1.0); Value i_40475 = c[1]; 
return listed({add(a2_40473, Value((truthy(a2_40473) ? 3.0 : 0.0))), add(b_40474, Value((less(i_40475, Value((num(lengthOf(s2_40469, SITE(47229))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// sunk 121787
Value f4882(double y_40725, double z_40726, Value tub_40653) { 
return ({ const Value t75956 = ({ const Value t75955 = ({ const Value t75954 = tub_40653; !truthy(t75954) ? t75954 : Value((z_40726 > (num(element(get(tub_40653, NM(139), SITE(47303)), 0.0)) - 2.0))); }); !truthy(t75955) ? t75955 : Value(less(Value(z_40726), add(element(get(tub_40653, NM(139), SITE(47304)), 1.0), Value(2.0)), 0)); }); !truthy(t75956) ? t75956 : Value(less(Value(y_40725), get(tub_40653, NM(13), SITE(47305)), 0)); });
}
// f3 121869
Value w4907(const Call& c) { (void)c;   const double kS_40406 = num(c.fn->held_()[0]); const double S37_40398 = num(c.fn->held_()[1]); const double sideY_40407 = num(c.fn->held_()[2]); const double TT_40400 = num(c.fn->held_()[3]);  Value p_40820 = c[0]; 
return ({ Value t76124 = element(p_40820, 2.0); f4866(t76124, element(p_40820, 1.0), kS_40406, S37_40398, sideY_40407, TT_40400); });
}
// function 122122
Value w4963(const Call& c) { (void)c;   const Value roof6_40650 = c.fn->held_()[0]; const double H6_41139 = num(c.fn->held_()[1]); Box* run9_41140 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value top3_41126 = c.fn->held_()[3]; const double dz_41130 = num(c.fn->held_()[4]); Box* best2_41141 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* end2_41142 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value t_41149 = c[0]; Value i_41150 = c[1]; 
(void)(run9_41140->v = (truthy(({ const Value t76314 = ({ const Value t76313 = t_41149; !truthy(t76313) ? t76313 : Value(less(t_41149, add(roof6_40650, Value(((H6_41139 - num(roof6_40650)) * 0.55))), 1)); }); !truthy(t76314) ? t76314 : Value((!truthy(run9_41140->v) || (std::fabs((num(t_41149) - num(element(top3_41126, (num(i_41150) - 1.0))))) < 9.0))); })) ? add(run9_41140->v, Value(dz_41130)) : Value(0.0)));
if (({ Value t76315 = run9_41140->v; less(t76315, best2_41141->v, 1); })) {
{
(void)(best2_41141->v = run9_41140->v);
(void)(end2_41142->v = i_41150);
}
}
return undefined;
}
// function 122240
Value w4990(const Call& c) { (void)c;   const Value x03_41330 = c.fn->held_()[0];  Value p_41345 = c[0]; 
return listed({add(element(p_41345, 0.0), x03_41330), element(p_41345, 1.0), element(p_41345, 2.0)});
}
// bump2 122839
Value w5034(const Call& c) { Globals& G = *now_; (void)c;     Value P15_41507 = c[0]; Value y02_41508 = c[1]; Value y12_41509 = c[2]; Value kind3_41510 = c[3]; Value w_41511 = c[4]; Value t76565 = c[5]; if (t76565.undef()) t76565 = Value((num(w_41511) - 3.0)); Value w0_41512 = t76565; Value t76566 = c[6]; if (t76566.undef()) t76566 = Value(0.0); Value b_41513 = t76566; 
Value d_41514 = ({ const Value t76567[] = {y02_41508, w0_41512, y12_41509, w_41511, Value(Jmin(4.0, ((num(y12_41509) - num(y02_41508)) / 3.0))), Value(0.0), b_41513}; call(G.pan2_4225, undefined, t76567, uint32_t(7)); }); const Value t76568 = listOf(element(G.COLB_4236, kind3_41510)); Value lo_41515 = element(t76568, 0.0); Value hi_41516 = element(t76568, 1.0);
if (!equal(kind3_41510, TX(403))) {
(void)({ const Value t76569 = P15_41507; ({ const Value t76570[] = {d_41514, lo_41515}; invoke(t76569, NM(202), SITE(47555), t76570, uint32_t(2)); }); });
}
(void)({ const Value t76571 = P15_41507; ({ const Value t76572[] = {d_41514, y02_41508, add(y12_41509, b_41513), (equal(kind3_41510, TX(378)) ? listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.35), TX(246), Value(0.1)}), listed({Value(0.55), hi_41516, Value(0.9)}), listed({Value(0.8), hi_41516, Value(0.2)}), listed({Value(1.0), TX(267), Value(0.8)})}) : listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(0.6), hi_41516, Value(0.0)}), listed({Value(1.0), hi_41516, Value((equal(kind3_41510, TX(403)) ? 0.3 : 0.75))})}))}; invoke(t76571, NM(266), SITE(47556), t76572, uint32_t(4)); }); });
if (!equal(kind3_41510, TX(403))) {
(void)({ const Value t76573 = P15_41507; ({ const Value t76574[] = {d_41514, Value((-num(w_41511))), w_41511, listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.1), TX(246), Value(0.0)}), listed({Value(0.9), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t76573, NM(1922), SITE(47557), t76574, uint32_t(4)); }); });
}
(void)({ const Value t76575 = P15_41507; ({ const Value t76576[] = {d_41514, Value(0.45), TX(246), Value(0.5)}; invoke(t76575, NM(204), SITE(47558), t76576, uint32_t(4)); }); });
return undefined;
}
// Y 142945
Value f5156(Value d_42315, Value G21_42305, double F7_42306, Value R5_42298, double h4_42307) { Globals& G = *now_; 
return ({ Value t78725 = get(G21_42305, NM(8), SITE(48845)); add(t78725, Value(((F7_42306 * (num(({ const Value t78724[] = {R5_42298, get(R5_42298, NM(8), SITE(48846)), d_42315}; call(G.lay3_4743, undefined, t78724, uint32_t(3)); })) - h4_42307)) / num(d_42315)))); });
}
Value w5156(const Call& c) { (void)c; const Value G21_42305 = c.fn->held_()[0]; const double F7_42306 = num(c.fn->held_()[1]); const Value R5_42298 = c.fn->held_()[2]; const double h4_42307 = num(c.fn->held_()[3]); return Value(f5156(c[0], G21_42305, F7_42306, R5_42298, h4_42307)); }
// function 144443
Value w5163(const Call& c) { (void)c;   const Value a2_42394 = c.fn->held_()[0]; const Value n3_42396 = c.fn->held_()[1]; const Value e_42395 = c.fn->held_()[2];  Value p_42397 = c[0]; Value i_42398 = c[1]; 
Value b_42399 = element(a2_42394, Jmod(num(add(i_42398, Value(1.0))), num(n3_42396))); Value c2_42400 = element(a2_42394, Jmod((num(add(i_42398, n3_42396)) - 1.0), num(n3_42396))); double x_42401 = ({ Value t78766 = element(b_42399, 0.0); (num(t78766) - num(element(c2_42400, 0.0))); }); double y_42402 = ({ Value t78767 = element(b_42399, 1.0); (num(t78767) - num(element(c2_42400, 1.0))); }); double l_42403 = ({ const double t78768 = Jhypot(x_42401, y_42402); truthy(t78768) ? t78768 : 1.0; });
return listed({Value(({ Value t78769 = element(p_42397, 0.0); (num(t78769) - ((y_42402 / l_42403) * num(e_42395))); })), ({ Value t78770 = element(p_42397, 1.0); add(t78770, Value(((x_42401 / l_42403) * num(e_42395)))); })});
}
// untilStop 151999
Value f5257(Value ghost2_43026, Value finish2_43027, Value end2_43028) { 
Value n3_43029 = ({ const Value t80076 = ghost2_43026; ({ const Value t80077[] = {Value(function(w5258, "", 1, {finish2_43027}, 2))}; invoke(t80076, NM(480), SITE(49665), t80077, uint32_t(1)); }); });
if (less(n3_43029, Value(0.0), 0)) {
(void)(n3_43029 = Value((num(lengthOf(ghost2_43026, SITE(49666))) - 1.0)));
}
Value pos_43030 = ({ const Value t80078 = ghost2_43026; ({ const Value t80079[] = {Value(0.0), add(n3_43029, Value(1.0))}; invoke(t80078, NM(232), SITE(49667), t80079, uint32_t(2)); }); });
Value p_43031 = element(pos_43030, n3_43029); double v_43032 = (({ Value t80080 = element(pos_43030, n3_43029); (num(t80080) - num(element(pos_43030, Jmax(0.0, (num(n3_43029) - 1.0))))); }) * 10.0);
double dec_43033 = Jmax(6.9, ({ double t80083 = ({ double t80081 = v_43032; (t80081 * v_43032); }); (t80083 / (2.0 * Jmax(5.0, ({ double t80082 = (num(end2_43028) - 12.0); (t80082 - num(p_43031)); })))); }));
while (((v_43032 > 0.0) && less(lengthOf(pos_43030, SITE(49668)), Value(2400.0), 0))) {
{
(void)(v_43032 = Jmax(0.0, (v_43032 - (dec_43033 * 0.1))));
(void)(p_43031 = ({ Value t80084 = p_43031; add(t80084, Value((v_43032 * 0.1))); }));
(void)({ const Value t80085 = pos_43030; ({ const Value t80086[] = {p_43031}; invoke(t80085, NM(2), SITE(49669), t80086, uint32_t(1)); }); });
}
}
return pos_43030;
}
// function 158873
Value w5327(const Call& c) { (void)c;   const double flip4_43392 = num(c.fn->held_()[0]); const Value b_43391 = c.fn->held_()[1];  const Value t80732 = listOf(c[0]); Value p_43411 = element(t80732, 0.0); Value q2_43412 = element(t80732, 1.0); 
return listed({Value((50.0 + ({ double t80734 = (flip4_43392 * ({ double t80733 = (num(p_43411) - num(get(b_43391, NM(204), SITE(50231)))); (t80733 - (num(get(b_43391, NM(4), SITE(50232))) / 2.0)); })); (t80734 * num(get(b_43391, NM(202), SITE(50233)))); }))), Value((24.0 + ({ double t80736 = (flip4_43392 * ({ double t80735 = (num(q2_43412) - num(get(b_43391, NM(153), SITE(50234)))); (t80735 - (num(get(b_43391, NM(203), SITE(50235))) / 2.0)); })); (t80736 * num(get(b_43391, NM(202), SITE(50236)))); })))});
}
// knows 164673
Value f5416(Value s2_43989, Value k_43990, double v_43991) { if (missing(v_43991)) v_43991 = 1.0; 
(void)({ const double t81732 = v_43991; put(({ const Value t81731 = get(s2_43989, NM(2102), SITE(51240)); Value t81730 = get(t81731, NM(774), SITE(51238)); if (!truthy(t81730)) { t81730 = Value(object()); set(t81731, NM(774), t81730, SITE(51239)); } t81730; }), k_43990, Value(t81732)); t81732; });
return undefined;
}
// u 166317
Value f5529(Value s2_44335, double k_44336, Value stamp3_44304) { Globals& G = *now_; 
return ({ const Value t82468[] = {({ const Value t82469 = get(s2_44335, NM(137), SITE(51958)); truthy(t82469) ? t82469 : Value(1.0); }), ({ const Value t82470[] = {s2_44335}; call(stamp3_44304, undefined, t82470, uint32_t(1)); }), Value((4100.0 + k_44336)), Value(7.0)}; call(G.hash_264, undefined, t82468, uint32_t(4)); });
}
// function 166362
Value w5552(const Call& c) { (void)c;   const Value land2_44385 = c.fn->held_()[0];  Value c2_44393 = c[0]; 
return Value(equal(get(c2_44393, NM(79), SITE(52061)), land2_44385));
}
// function 166492
Value w5570(const Call& c) { (void)c;   const Value D10_44301 = c.fn->held_()[0];  Value c3_44471 = c[0]; 
return ({ const Value t82866 = D10_44301; ({ const Value t82867[] = {get(c3_44471, NM(141), SITE(52322))}; invoke(t82866, NM(2192), SITE(52323), t82867, uint32_t(1)); }); });
}
// pcar 167143
Value w5627(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_44650 = c.fn->held_()[0];   
return glue({({ const Value t83453[] = {({ const Value t83454[] = {get(get(get(q2_44650, NM(204), SITE(52815)), NM(1099), SITE(52816)), NM(141), SITE(52817))}; call(G.a_5481, undefined, t83454, uint32_t(1)); })}; call(G.cap3_5526, undefined, t83453, uint32_t(1)); }), TX(2807), get(({ Value t83455 = G.CARS6_5463; element(t83455, get(get(get(q2_44650, NM(204), SITE(52818)), NM(1099), SITE(52819)), NM(141), SITE(52820))); }), NM(438), SITE(52821)), TX(3380), ({ const Value t83456[] = {get(get(q2_44650, NM(204), SITE(52822)), NM(556), SITE(52823))}; call(G.money_5452, undefined, t83456, uint32_t(1)); }), TX(3381)});
}
// out8 167148
Value f5630(Value s2_44662, Value id_44663, Value trip4_44664) { Globals& G = *now_; 
Value j_44665 = (!looseEqual(get(trip4_44664, NM(2092), SITE(52828)), null) ? ({ const Value t83458 = get(s2_44662, NM(456), SITE(52826)); ({ const Value t83459[] = {Value(function(w5631, "", 1, {trip4_44664}, 2))}; invoke(t83458, NM(381), SITE(52827), t83459, uint32_t(1)); }); }) : null); bool theirs2_44666 = equal(({ Value t83461; t83461 = ({ const Value t83462 = j_44665; if (t83462.none()) goto L83460; get(t83462, NM(164), SITE(52829)); }); L83460: t83461; }), TX(2649)); Value c2_44667 = (theirs2_44666 ? get(j_44665, NM(1099), SITE(52830)) : ({ const Value t83463[] = {s2_44662, id_44663}; call(G.own8_5567, undefined, t83463, uint32_t(2)); })); double far8_44668 = Jmax(0.0, ({ const double t83464 = num(get(trip4_44664, NM(1607), SITE(52831))); truthy(t83464) ? t83464 : 0.0; }));
(void)({ const Value t83465[] = {({ const Value t83468 = c2_44667; !truthy(t83468) ? t83468 : ({ const bool t83467 = theirs2_44666; t83467 ? Value(t83467) : ({ const Value t83466[] = {s2_44662, c2_44667}; call(G.ready6_5564, undefined, t83466, uint32_t(2)); }); }); }), TX(3385)}; call(G.need2_5639, undefined, t83465, uint32_t(2)); });
Value did_44669 = ({ const Value t83471 = ({ const Value t83469 = G.ROADDO_5593; ({ const Value t83470[] = {Value(function(w5632, "", 1, {}, 2))}; invoke(t83469, NM(16), SITE(52832), t83470, uint32_t(1)); }); }); ({ const Value t83472[] = {Value(function(w5633, "", 1, {trip4_44664}, 2))}; invoke(t83471, NM(53), SITE(52833), t83472, uint32_t(1)); }); }); Value at18_44670 = ({ const Value t83477 = get(trip4_44664, NM(1558), SITE(52834)); !truthy(t83477) ? t83477 : ({ Value t83474; t83474 = ({ const Value t83476 = ({ Value t83475 = G.LAND2_5597; element(t83475, get(trip4_44664, NM(1558), SITE(52835))); }); if (t83476.none()) goto L83473; get(t83476, NM(1558), SITE(52836)); }); L83473: t83474; }); }); Value land2_44671 = ({ const Value t83478[] = {(truthy(at18_44670) ? get(trip4_44664, NM(1558), SITE(52837)) : get(trip4_44664, NM(79), SITE(52838)))}; call(G.landOf3_5599, undefined, t83478, uint32_t(1)); }); Value price2_44672 = ({ const Value t83479[] = {s2_44662, land2_44671}; call(G.fuelPrice_5600, undefined, t83479, uint32_t(2)); }); bool there2_44673 = (!!truthy(at18_44670) && (far8_44668 >= 6.0)); Value done2_44674 = ({ const Value t83480 = j_44665; !truthy(t83480) ? t83480 : Value(less(Value(far8_44668), get(j_44665, NM(1607), SITE(52839)), 3)); }); bool short2_44675 = (far8_44668 < 2.0); Value feel0_44676 = ({ const Value t83481 = get(c2_44667, NM(2145), SITE(52840)); truthy(t83481) ? t83481 : Value(0.0); }); Value start3_44677 = f5722(s2_44662, c2_44667); double w0_44678 = f5593(c2_44667); Value odo0_44679 = ({ const Value t83482 = get(c2_44667, NM(2108), SITE(52841)); truthy(t83482) ? t83482 : Value(0.0); });
if (!short2_44675) {
{
(void)({ const Value t83483[] = {Value(less(get(s2_44662, NM(2132), SITE(52842)), Value(0.0), 1)), TX(3162)}; call(G.need2_5639, undefined, t83483, uint32_t(2)); });
(void)({ const Value t83484[] = {s2_44662}; call(G.evening_5641, undefined, t83484, uint32_t(1)); });
}
}
double pump_44680 = (Jmax(0.0, ({ const double t83485 = num(get(trip4_44664, NM(2269), SITE(52843))); truthy(t83485) ? t83485 : 0.0; })) * num(price2_44672)); double rate_44681 = (num(({ const Value t83486[] = {(((far8_44668 > 1.0) && less(get(trip4_44664, NM(2208), SITE(52846)), Value(0.0), 1)) ? Value(((num(get(trip4_44664, NM(2208), SITE(52844))) / far8_44668) * 100.0)) : ({ const Value t83487[] = {get(c2_44667, NM(141), SITE(52845))}; call(G.thirst2_5601, undefined, t83487, uint32_t(1)); })), Value((0.8 * num(({ const Value t83488[] = {get(c2_44667, NM(141), SITE(52847))}; call(G.thirst2_5601, undefined, t83488, uint32_t(1)); })))), Value((1.5 * num(({ const Value t83489[] = {get(c2_44667, NM(141), SITE(52848))}; call(G.thirst2_5601, undefined, t83489, uint32_t(1)); }))))}; call(G.clamp39_5448, undefined, t83486, uint32_t(3)); })) / 100.0);
Value way4_44682 = (short2_44675 ? Value(far8_44668) : (there2_44673 ? Value((num(get(at18_44670, NM(1607), SITE(52849))) * 2.0)) : (truthy(done2_44674) ? get(j_44665, NM(2260), SITE(52850)) : ({ const Value t83490[] = {Value(far8_44668)}; call(G.wayOf_5604, undefined, t83490, uint32_t(1)); })))); double rest5_44683 = Jmax(0.0, (num(way4_44682) - far8_44668)); double bill_44684 = 0.0;
if (!truthy(({ const bool t83491 = theirs2_44666; !t83491 ? Value(t83491) : done2_44674; }))) {
{
double room9_44698 = Jmax(0.0, (num(get(s2_44662, NM(2064), SITE(52851))) - pump_44680)); double cost_44699 = ((rest5_44683 * rate_44681) * num(price2_44672));
if ((cost_44699 > room9_44698)) {
(void)(rest5_44683 = std::floor((room9_44698 / (rate_44681 * num(price2_44672)))));
}
(void)(way4_44682 = Value((far8_44668 + rest5_44683)));
(void)(bill_44684 = Jround((pump_44680 + ((rest5_44683 * rate_44681) * num(price2_44672)))));
if (truthy(bill_44684)) {
(void)f5589(s2_44662, Value((-bill_44684)), TX(41));
}
}
}
if ((!looseEqual(get(trip4_44664, NM(557), SITE(52852)), null) && !theirs2_44666)) {
(void)({ const double t83493 = Jmax(0.0, num(({ const Value t83492[] = {Value(num(get(trip4_44664, NM(557), SITE(52853))))}; call(G.r2_5449, undefined, t83492, uint32_t(1)); }))); set(c2_44667, NM(478), Value(t83493), SITE(52854)); t83493; });
}
double k_44686 = ({ double t83496 = ({ Value t83494 = way4_44682; (num(t83494) / G.EVENINGKM_5602); }); (t83496 * num(({ Value t83495 = G.LEVELWEAR_5503; element(t83495, get(s2_44662, NM(465), SITE(52855))); }))); });
(void)f5635(TX(1467), ({ double t83503 = ({ double t83501 = ({ double t83499 = ((0.16 * k_44686) * num(({ const Value t83497[] = {c2_44667, TX(2990)}; call(G.wearOf_5535, undefined, t83497, uint32_t(2)); }))); (t83499 * num(({ const Value t83498[] = {c2_44667}; call(G.mixWear_5548, undefined, t83498, uint32_t(1)); }))); }); (t83501 * num(({ const Value t83500 = get(c2_44667, NM(2097), SITE(52856)); truthy(t83500) ? t83500 : Value(1.0); }))); }); (t83503 * num(({ const Value t83502[] = {c2_44667}; call(G.spare3_5588, undefined, t83502, uint32_t(1)); }))); }), c2_44667);
(void)f5635(TX(2968), ({ double t83506 = ((0.12 * k_44686) * num(({ const Value t83504[] = {c2_44667, TX(60)}; call(G.wearOf_5535, undefined, t83504, uint32_t(2)); }))); (t83506 * num(({ const Value t83505[] = {c2_44667}; call(G.spare3_5588, undefined, t83505, uint32_t(1)); }))); }), c2_44667);
(void)f5635(TX(2969), (0.2 * k_44686), c2_44667);
if (truthy(get(({ Value t83507 = G.CARS6_5463; element(t83507, get(c2_44667, NM(141), SITE(52857))); }), NM(2095), SITE(52858)))) {
(void)f5635(TX(2963), (0.15 * k_44686), c2_44667);
}
(void)({ const double t83509 = Jmax(0.0, ({ Value t83508 = get(c2_44667, NM(1968), SITE(52859)); (num(t83508) - f5634(TX(1467), get(trip4_44664, NM(1968), SITE(52860)), start3_44677)); })); set(c2_44667, NM(1968), Value(t83509), SITE(52861)); t83509; });
(void)({ const double t83511 = Jmax(0.0, ({ Value t83510 = get(c2_44667, NM(1975), SITE(52862)); (num(t83510) - f5634(TX(2968), get(trip4_44664, NM(1975), SITE(52863)), start3_44677)); })); set(c2_44667, NM(1975), Value(t83511), SITE(52864)); t83511; });
if (truthy(({ const Value t83513 = get(trip4_44664, NM(2098), SITE(52865)); !truthy(t83513) ? t83513 : get(({ Value t83512 = G.CARS6_5463; element(t83512, get(c2_44667, NM(141), SITE(52866))); }), NM(2095), SITE(52867)); }))) {
(void)({ const double t83514 = 0.0; set(c2_44667, NM(2098), Value(t83514), SITE(52868)); t83514; });
}
(void)({ Value t83521 = get(c2_44667, NM(1422), SITE(52877)); ({ const double t83520 = (truthy(get(trip4_44664, NM(2205), SITE(52876))) ? 0.0 : ({ double t83519 = Jmin(num(get(get(c2_44667, NM(1422), SITE(52869)), NM(12), SITE(52870))), 1.0); Jmax(t83519, ({ double t83518 = ({ Value t83517 = get(get(c2_44667, NM(1422), SITE(52871)), NM(12), SITE(52872)); (num(t83517) - (({ Value t83516 = way4_44682; (num(t83516) / num(({ Value t83515 = G.TYREKM2_5605; element(t83515, get(get(c2_44667, NM(1422), SITE(52873)), NM(57), SITE(52874))); }))); }) * 100.0)); }); (t83518 - (f5634(TX(3265), get(trip4_44664, NM(1422), SITE(52875)), start3_44677) * 0.5)); })); })); set(t83521, NM(12), Value(t83520), SITE(52878)); t83520; }); });
if (!looseEqual(get(c2_44667, NM(2108), SITE(52879)), null)) {
(void)({ const double t83523 = Jround(num(({ Value t83522 = get(c2_44667, NM(2108), SITE(52880)); add(t83522, way4_44682); }))); set(c2_44667, NM(2108), Value(t83523), SITE(52881)); t83523; });
}
Value fell_44688 = (truthy(({ const Value t83527 = ({ const bool t83526 = !theirs2_44666; !t83526 ? Value(t83526) : get(c2_44667, NM(2105), SITE(52883)); }); !truthy(t83527) ? t83527 : Value((((far8_44668 > 0.05) || less(get(c2_44667, NM(1968), SITE(52884)), Value(0.0), 2)) || less(get(c2_44667, NM(1975), SITE(52885)), Value(0.0), 2))); })) ? ({ const Value t83524 = G.W8_5718; ({ const Value t83525[] = {s2_44662, c2_44667, TX(3025)}; invoke(t83524, NM(2082), SITE(52882), t83525, uint32_t(3)); }); }) : TX(2)); Value broke_44689 = (truthy(fell_44688) ? ({ const Value t83530 = get(({ Value t83528 = G.DOOMED_127; element(t83528, get(c2_44667, NM(2105), SITE(52886))); }), NM(1895), SITE(52887)); truthy(t83530) ? t83530 : get(({ Value t83529 = G.DOOMED_127; element(t83529, get(c2_44667, NM(2105), SITE(52888))); }), NM(542), SITE(52889)); }) : (less(get(c2_44667, NM(1968), SITE(52891)), Value(0.0), 2) ? TX(1467) : (less(get(c2_44667, NM(1975), SITE(52890)), Value(0.0), 2) ? TX(2968) : TX(2)))); Value lines7_44690 = Value(array()); double q2_44691 = (1.0 - std::exp(((-far8_44668) / 5.0)));
if (!short2_44675) {
{
(void)({ const Value t83531[] = {c2_44667, Value((((0.16 * q2_44691) * (0.4 + (0.1 * num(lengthOf(did_44669, SITE(52892)))))) * (there2_44673 ? 1.5 : 1.0)))}; call(G.learn_5585, undefined, t83531, uint32_t(2)); });
if (!theirs2_44666) {
(void)f5610(s2_44662, c2_44667, Value(({ double t83532 = (1.5 * num(way4_44682)); (t83532 / G.EVENINGKM_5602); })));
}
}
}
if ((less(get(c2_44667, NM(1607), SITE(52893)), Value(800.0), 0) && !short2_44675)) {
{
double hard_44704 = ({ const double t83533 = num(get(trip4_44664, NM(421), SITE(52894))); truthy(t83533) ? t83533 : 0.0; });
(void)({ const Value t83534 = c2_44667; const Value t83536 = get(t83534, NM(1607), SITE(52895)); const Value t83537 = add(t83536, Value(({ Value t83539 = way4_44682; (num(t83539) * num(({ const Value t83538[] = {Value((1.0 - (hard_44704 * 1.5)))}; call(G.clamp39_5448, undefined, t83538, uint32_t(1)); }))); }))); set(t83534, NM(1607), t83537, SITE(52896)); t83537; });
if ((hard_44704 > 0.5)) {
{
(void)({ const double t83540 = Jmax(5.0, (num(get(c2_44667, NM(1968), SITE(52897))) - 6.0)); set(c2_44667, NM(1968), Value(t83540), SITE(52898)); t83540; });
(void)({ const Value t83541 = lines7_44690; ({ const Value t83542[] = {TX(3386)}; invoke(t83541, NM(2), SITE(52899), t83542, uint32_t(1)); }); });
}
} else {
if (((hard_44704 < 0.12) && less(lengthOf(did_44669, SITE(52900)), Value(2.0), 1))) {
(void)({ const Value t83544 = add(({ const Value t83543 = get(c2_44667, NM(581), SITE(52901)); truthy(t83543) ? t83543 : Value(0.0); }), Value(1.0)); set(c2_44667, NM(581), t83544, SITE(52902)); t83544; });
}
}
if (less(get(c2_44667, NM(1607), SITE(52903)), Value(800.0), 3)) {
{
(void)({ const double t83545 = 9999.0; set(c2_44667, NM(1607), Value(t83545), SITE(52904)); t83545; });
if (less(get(c2_44667, NM(581), SITE(52905)), Value(1.0), 1)) {
{
(void)({ const double t83547 = Jmin(num(({ const Value t83546 = get(c2_44667, NM(2097), SITE(52906)); truthy(t83546) ? t83546 : Value(1.0); })), 0.9); set(c2_44667, NM(2097), Value(t83547), SITE(52907)); t83547; });
(void)({ const Value t83548 = lines7_44690; ({ const Value t83549[] = {TX(3387)}; invoke(t83548, NM(2), SITE(52908), t83549, uint32_t(1)); }); });
}
} else {
(void)({ const Value t83550 = lines7_44690; ({ const Value t83551[] = {TX(3388)}; invoke(t83550, NM(2), SITE(52909), t83551, uint32_t(1)); }); });
}
(void)({ const double t83552 = 0.0; set(c2_44667, NM(581), Value(t83552), SITE(52910)); t83552; });
}
} else {
(void)({ const Value t83553 = lines7_44690; ({ const Value t83554[] = {glue({Value(Jround((800.0 - num(get(c2_44667, NM(1607), SITE(52911)))))), TX(3389)})}; invoke(t83553, NM(2), SITE(52912), t83554, uint32_t(1)); }); });
}
}
}
Value news2_44692 = Value(array());
if ((!theirs2_44666 && !short2_44675)) {
for (Walk t83555(get(c2_44667, NM(2090), SITE(52913))); t83555.next();) { Value x_44705 = t83555.now();
{
if (truthy(({ const Value t83557 = get(x_44705, NM(774), SITE(52914)); truthy(t83557) ? t83557 : Value(!truthy(({ const Value t83556[] = {c2_44667, x_44705}; call(G.plain10_5594, undefined, t83556, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_44706 = ({ const Value t83559 = get(({ Value t83558 = G.FAULTS_5485; element(t83558, get(x_44705, NM(202), SITE(52915))); }), NM(1079), SITE(52916)); ({ const Value t83560[] = {Value(function(w5636, "", 1, {did_44669}, 2))}; invoke(t83559, NM(56), SITE(52917), t83560, uint32_t(1)); }); }); Value was_44707 = get(x_44705, NM(2074), SITE(52918));
if (truthy(shown3_44706)) {
{
(void)({ const bool t83561 = true; set(x_44705, NM(2074), Value(t83561), SITE(52919)); t83561; });
(void)({ const Value t83565 = ({ const Value t83562[] = {({ Value t83564 = ({ const Value t83563 = get(x_44705, NM(146), SITE(52920)); truthy(t83563) ? t83563 : Value(0.0); }); add(t83564, Value((less(get(c2_44667, NM(2145), SITE(52922)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_44667, NM(2145), SITE(52921)))) / 100.0)) * Jmin(1.0, (q2_44691 * 1.3)))))); })}; call(G.r2_5449, undefined, t83562, uint32_t(1)); }); set(x_44705, NM(146), t83565, SITE(52923)); t83565; });
if (less(get(x_44705, NM(146), SITE(52924)), Value(1.0), 3)) {
{
(void)({ const bool t83566 = true; set(x_44705, NM(774), Value(t83566), SITE(52925)); t83566; });
(void)({ const Value t83567 = news2_44692; ({ const Value t83568[] = {made(SHAPE(895), {({ const Value t83569[] = {s2_44662, c2_44667, x_44705}; call(G.spell2_5596, undefined, t83569, uint32_t(3)); }), Value(1.0)})}; invoke(t83567, NM(2), SITE(52926), t83568, uint32_t(1)); }); });
}
} else {
if (!truthy(was_44707)) {
(void)({ const Value t83570 = news2_44692; ({ const Value t83571[] = {made(SHAPE(896), {get(({ const Value t83572[] = {get(x_44705, NM(202), SITE(52927)), get(c2_44667, NM(141), SITE(52928))}; call(G.faultOf_5495, undefined, t83572, uint32_t(2)); }), NM(160), SITE(52929))})}; invoke(t83570, NM(2), SITE(52930), t83571, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_44707) && !truthy(get(x_44705, NM(2271), SITE(52931)))) && less(get(c2_44667, NM(2145), SITE(52932)), Value(20.0), 3))) {
{
(void)({ const bool t83573 = true; set(x_44705, NM(2271), Value(t83573), SITE(52933)); t83573; });
(void)({ const Value t83574 = news2_44692; ({ const Value t83575[] = {made(SHAPE(896), {get(({ const Value t83576[] = {get(x_44705, NM(202), SITE(52934)), get(c2_44667, NM(141), SITE(52935))}; call(G.faultOf_5495, undefined, t83576, uint32_t(2)); }), NM(2272), SITE(52936))})}; invoke(t83574, NM(2), SITE(52937), t83575, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t83581 = ({ const bool t83579 = ((((!theirs2_44666 && !truthy(broke_44689)) && less(get(c2_44667, NM(1607), SITE(52938)), Value(800.0), 3)) && less(get(c2_44667, NM(2145), SITE(52939)), Value(20.0), 3)) && (far8_44668 >= 5.0)); !t83579 ? Value(t83579) : ({ const Value t83577 = did_44669; ({ const Value t83578[] = {TX(3390)}; invoke(t83577, NM(306), SITE(52940), t83578, uint32_t(1)); }); }); }); !truthy(t83581) ? t83581 : Value(less(({ const Value t83580 = get(c2_44667, NM(652), SITE(52941)); truthy(t83580) ? t83580 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t83583 = add(({ const Value t83582 = get(c2_44667, NM(652), SITE(52942)); truthy(t83582) ? t83582 : Value(0.0); }), Value(1.0)); set(c2_44667, NM(652), t83583, SITE(52943)); t83583; });
(void)({ const Value t83584 = lines7_44690; ({ const Value t83585[] = {glue({TX(3391), ({ const Value t83586[] = {Value(({ Value t83588 = element(get(({ Value t83587 = G.T5_5468; element(t83587, get(c2_44667, NM(141), SITE(52944))); }), NM(1989), SITE(52945)), 2.0); (num(t83588) * G.TRIM2_5587); })), Value(2.0)}; call(G.sec5_5454, undefined, t83586, uint32_t(2)); }), TX(2810), (less(get(c2_44667, NM(652), SITE(52946)), Value(2.0), 1) ? TX(3392) : TX(2852))})}; invoke(t83584, NM(2), SITE(52947), t83585, uint32_t(1)); }); });
}
}
Value deed_44693 = null;
if ((there2_44673 && !truthy(broke_44689))) {
{
(void)({ Value t83591 = get(s2_44662, NM(2102), SITE(52950)); ({ const Value t83590 = made(SHAPE(897), {({ const Value t83589[] = {s2_44662}; call(G.stamp2_5566, undefined, t83589, uint32_t(1)); }), get(trip4_44664, NM(1558), SITE(52948)), get(c2_44667, NM(50), SITE(52949))}); set(t83591, NM(2273), t83590, SITE(52951)); t83590; }); });
(void)(deed_44693 = made(SHAPE(898), {Value(true), glue({TX(3393), get(at18_44670, NM(65), SITE(52952)), TX(3394)})}));
(void)({ const Value t83592[] = {s2_44662, glue({({ const Value t83593[] = {get(c2_44667, NM(141), SITE(52953)), TX(3395), TX(3396)}; call(G.by2_5480, undefined, t83593, uint32_t(3)); }), TX(235), ({ const Value t83594[] = {get(c2_44667, NM(141), SITE(52954))}; call(G.the_5473, undefined, t83594, uint32_t(1)); }), TX(3066), get(at18_44670, NM(65), SITE(52955)), TX(2807), get(at18_44670, NM(1607), SITE(52956)), TX(3397), (equal(get(({ Value t83595 = G.CARS6_5463; element(t83595, get(c2_44667, NM(141), SITE(52957))); }), NM(57), SITE(52958)), TX(675)) ? TX(3398) : TX(1197)), TX(3399)})}; call(G.note_5529, undefined, t83592, uint32_t(2)); });
}
} else {
if (truthy(at18_44670)) {
(void)(deed_44693 = made(SHAPE(898), {Value(false), TX(3400)}));
}
}
if (truthy(j_44665)) {
{
(void)({ const Value t83598 = ({ const Value t83596 = get(s2_44662, NM(456), SITE(52959)); ({ const Value t83597[] = {Value(function(w5637, "", 1, {j_44665}, 2))}; invoke(t83596, NM(53), SITE(52960), t83597, uint32_t(1)); }); }); set(s2_44662, NM(456), t83598, SITE(52961)); t83598; });
if (truthy(({ const Value t83599 = done2_44674; !truthy(t83599) ? t83599 : Value(!truthy(broke_44689)); }))) {
{
double hurt_44710 = f5634(TX(1467), get(trip4_44664, NM(1968), SITE(52962)), start3_44677); double lost2_44711 = ((theirs2_44666 && (hurt_44710 > 5.0)) ? Jround(({ Value t83601 = get(c2_44667, NM(2232), SITE(52963)); Jmin(num(t83601), (((hurt_44710 / 100.0) * num(get(({ Value t83600 = G.CARS6_5463; element(t83600, get(c2_44667, NM(141), SITE(52964))); }), NM(2093), SITE(52965)))) * 0.5)); })) : 0.0);
(void)f5589(s2_44662, get(j_44665, NM(1036), SITE(52966)), TX(3401));
(void)({ const Value t83602[] = {s2_44662, Value(0.6)}; call(G.known3_5533, undefined, t83602, uint32_t(2)); });
(void)({ const Value t83604 = add(({ const Value t83603 = get(s2_44662, NM(2274), SITE(52967)); truthy(t83603) ? t83603 : Value(0.0); }), Value(1.0)); set(s2_44662, NM(2274), t83604, SITE(52968)); t83604; });
if (equal(get(s2_44662, NM(2274), SITE(52969)), Value(1.0))) {
(void)({ const Value t83605 = lines7_44690; ({ const Value t83606[] = {TX(3402)}; invoke(t83605, NM(2), SITE(52970), t83606, uint32_t(1)); }); });
}
if (equal(get(s2_44662, NM(2274), SITE(52971)), Value(4.0))) {
(void)({ const Value t83607 = lines7_44690; ({ const Value t83608[] = {TX(3403)}; invoke(t83607, NM(2), SITE(52972), t83608, uint32_t(1)); }); });
}
if ((lost2_44711 > 20.0)) {
{
(void)f5589(s2_44662, Value((-lost2_44711)), TX(3266));
(void)({ const Value t83609 = lines7_44690; ({ const Value t83610[] = {glue({TX(3404), ({ const Value t83611[] = {Value(lost2_44711)}; call(G.money_5452, undefined, t83611, uint32_t(1)); }), TX(2852)})}; invoke(t83609, NM(2), SITE(52973), t83610, uint32_t(1)); }); });
}
}
if (truthy(get(j_44665, NM(1866), SITE(52974)))) {
{
Value m3_44712 = ({ Value t83612 = get(s2_44662, NM(2125), SITE(52975)); element(t83612, get(j_44665, NM(1866), SITE(52976))); });
(void)({ const double t83613 = Jmax(0.0, (num(get(m3_44712, NM(2244), SITE(52977))) - 1.0)); set(m3_44712, NM(2244), Value(t83613), SITE(52978)); t83613; });
if (truthy(({ const Value t83614[] = {s2_44662, Value(0.25)}; call(G.hit_5459, undefined, t83614, uint32_t(2)); }))) {
{
(void)({ const bool t83615 = true; set(m3_44712, NM(2247), Value(t83615), SITE(52979)); t83615; });
(void)({ const Value t83616 = lines7_44690; ({ const Value t83617[] = {glue({get(({ Value t83618 = G.RIVALS_5516; element(t83618, get(j_44665, NM(1866), SITE(52980))); }), NM(146), SITE(52981)), TX(3405)})}; invoke(t83616, NM(2), SITE(52982), t83617, uint32_t(1)); }); });
}
}
}
}
(void)(deed_44693 = made(SHAPE(898), {Value(true), glue({TX(3406), ({ const Value t83619[] = {get(j_44665, NM(1036), SITE(52983))}; call(G.money_5452, undefined, t83619, uint32_t(1)); }), TX(2852)})}));
(void)({ const Value t83620[] = {s2_44662, (theirs2_44666 ? ({ const Value t83621[] = {s2_44662, TX(3407), listed({glue({TX(3408), ({ const Value t83622[] = {get(c2_44667, NM(141), SITE(52984))}; call(G.a_5481, undefined, t83622, uint32_t(1)); }), TX(3409), ({ const Value t83623[] = {get(j_44665, NM(1036), SITE(52985))}; call(G.money_5452, undefined, t83623, uint32_t(1)); }), TX(3410)}), glue({get(j_44665, NM(731), SITE(52986)), TX(3411), ({ const Value t83624[] = {get(c2_44667, NM(141), SITE(52987))}; call(G.a_5481, undefined, t83624, uint32_t(1)); }), TX(3412), get(j_44665, NM(2260), SITE(52988)), TX(3413), ({ const Value t83625[] = {get(j_44665, NM(1036), SITE(52989))}; call(G.money_5452, undefined, t83625, uint32_t(1)); }), TX(3414)}), glue({TX(3415), ({ const Value t83626[] = {get(c2_44667, NM(141), SITE(52990))}; call(G.a_5481, undefined, t83626, uint32_t(1)); }), TX(3416), ({ const Value t83627[] = {get(j_44665, NM(1036), SITE(52991))}; call(G.money_5452, undefined, t83627, uint32_t(1)); }), TX(3417)})})}; call(G.say3_5461, undefined, t83621, uint32_t(3)); }) : ({ const Value t83628[] = {s2_44662, TX(3418), listed({glue({TX(3419), get(j_44665, NM(116), SITE(52992)), TX(3412), get(({ Value t83629 = G.RIVALS_5516; element(t83629, get(j_44665, NM(1866), SITE(52993))); }), NM(146), SITE(52994)), TX(3001), ({ const Value t83630[] = {get(j_44665, NM(1036), SITE(52995))}; call(G.money_5452, undefined, t83630, uint32_t(1)); }), TX(3420)}), glue({({ const Value t83631[] = {get(j_44665, NM(116), SITE(52996))}; call(G.cap3_5526, undefined, t83631, uint32_t(1)); }), TX(235), ({ const Value t83634 = ({ Value t83633 = made(SHAPE(899), {TX(3421), TX(3422)}); element(t83633, ({ const Value t83632[] = {get(c2_44667, NM(141), SITE(52997))}; call(G.kindOf7_5476, undefined, t83632, uint32_t(1)); })); }); truthy(t83634) ? t83634 : TX(3423); }), TX(2807), get(j_44665, NM(2260), SITE(52998)), TX(3413), ({ const Value t83635[] = {get(j_44665, NM(1036), SITE(52999))}; call(G.money_5452, undefined, t83635, uint32_t(1)); }), TX(3424), get(({ Value t83636 = G.RIVALS_5516; element(t83636, get(j_44665, NM(1866), SITE(53000))); }), NM(146), SITE(53001)), TX(2852)})})}; call(G.say3_5461, undefined, t83628, uint32_t(3)); })), TX(3024)}; call(G.note_5529, undefined, t83620, uint32_t(3)); });
}
} else {
{
(void)({ const Value t83637[] = {s2_44662, Value((-1.5))}; call(G.known3_5533, undefined, t83637, uint32_t(2)); });
(void)({ const double t83639 = Jmax(0.0, (num(({ const Value t83638 = get(s2_44662, NM(2274), SITE(53002)); truthy(t83638) ? t83638 : Value(0.0); })) - 3.0)); set(s2_44662, NM(2274), Value(t83639), SITE(53003)); t83639; });
(void)(deed_44693 = made(SHAPE(898), {Value(false), glue({(theirs2_44666 ? TX(3425) : glue({get(({ Value t83640 = G.RIVALS_5516; element(t83640, get(j_44665, NM(1866), SITE(53004))); }), NM(146), SITE(53005)), TX(3426)})), TX(3427)})}));
if (truthy(({ const bool t83641 = theirs2_44666; !t83641 ? Value(t83641) : broke_44689; }))) {
{
double b_44713 = Jround(num(get(c2_44667, NM(2232), SITE(53006))));
(void)f5589(s2_44662, Value((-b_44713)), TX(3266));
(void)({ const Value t83642 = lines7_44690; ({ const Value t83643[] = {glue({TX(3172), broke_44689, TX(3428), ({ const Value t83644[] = {Value(b_44713)}; call(G.money_5452, undefined, t83644, uint32_t(1)); }), TX(3429)})}; invoke(t83642, NM(2), SITE(53007), t83643, uint32_t(1)); }); });
}
}
(void)({ const Value t83645[] = {s2_44662, (theirs2_44666 ? glue({TX(3430), ({ const Value t83646[] = {get(c2_44667, NM(141), SITE(53008))}; call(G.a_5481, undefined, t83646, uint32_t(1)); }), TX(3431)}) : glue({get(({ Value t83647 = G.RIVALS_5516; element(t83647, get(j_44665, NM(1866), SITE(53009))); }), NM(146), SITE(53010)), TX(3432), get(j_44665, NM(116), SITE(53011)), TX(2852)})), TX(2993)}; call(G.note_5529, undefined, t83645, uint32_t(3)); });
}
}
}
}
if ((!theirs2_44666 && !short2_44675)) {
{
Value t_44714 = ({ const Value t83648 = G.W8_5718; ({ const Value t83649[] = {s2_44662, c2_44667}; invoke(t83648, NM(745), SITE(53012), t83649, uint32_t(2)); }); });
if (truthy(t_44714)) {
(void)({ const Value t83650 = lines7_44690; ({ const Value t83651[] = {t_44714}; invoke(t83650, NM(2), SITE(53013), t83651, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t83652 = broke_44689; !truthy(t83652) ? t83652 : Value(!theirs2_44666); }))) {
{
(void)f5589(s2_44662, Value((-G.TOW3_5512)), TX(3266));
(void)({ const Value t83653 = lines7_44690; ({ const Value t83654[] = {glue({({ const Value t83655 = fell_44688; truthy(t83655) ? t83655 : glue({TX(3172), broke_44689, TX(3433)}); }), TX(3434), ({ const Value t83656[] = {Value(G.TOW3_5512)}; call(G.money_5452, undefined, t83656, uint32_t(1)); }), TX(2852)})}; invoke(t83653, NM(2), SITE(53014), t83654, uint32_t(1)); }); });
if (!truthy(fell_44688)) {
(void)({ const Value t83657[] = {s2_44662, glue({TX(3172), broke_44689, TX(2905), ({ const Value t83658[] = {get(c2_44667, NM(141), SITE(53015))}; call(G.the_5473, undefined, t83658, uint32_t(1)); }), TX(3435), ({ const Value t83659[] = {Value(G.TOW3_5512)}; call(G.money_5452, undefined, t83659, uint32_t(1)); }), TX(3436)}), TX(2993)}; call(G.note_5529, undefined, t83657, uint32_t(3)); });
}
}
}
bool dog3_44694 = less(get(get(s2_44662, NM(2102), SITE(53016)), NM(2275), SITE(53017)), Value(0.0), 1);
if ((((!truthy(j_44665) && !truthy(broke_44689)) && !short2_44675) && !truthy(at18_44670))) {
{
Value named_44715 = ({ const Value t83660 = news2_44692; ({ const Value t83661[] = {Value(function(w5638, "", 1, {}, 2))}; invoke(t83660, NM(381), SITE(53018), t83661, uint32_t(1)); }); });
if (truthy(named_44715)) {
(void)({ const Value t83662[] = {s2_44662, glue({({ const Value t83663[] = {get(c2_44667, NM(141), SITE(53019)), TX(3395), TX(3396)}; call(G.by2_5480, undefined, t83663, uint32_t(3)); }), TX(235), Value(Jround(num(way4_44682))), TX(3437), get(named_44715, NM(153), SITE(53020))}), TX(3024)}; call(G.note_5529, undefined, t83662, uint32_t(3)); });
} else {
if (truthy(({ const Value t83664[] = {s2_44662, Value(0.4)}; call(G.hit_5459, undefined, t83664, uint32_t(2)); }))) {
(void)({ const Value t83665[] = {s2_44662, ({ const Value t83666[] = {s2_44662, TX(3025), ({ Arr* t83667 = array(4); t83667->push(glue({TX(3438), ({ const Value t83668[] = {get(c2_44667, NM(141), SITE(53021))}; call(G.the_5473, undefined, t83668, uint32_t(1)); }), TX(3439), Value(Jround(num(way4_44682))), TX(3440)})); t83667->push(glue({Value(Jround(num(way4_44682))), TX(3441)})); t83667->push(glue({TX(3442), ({ const Value t83669[] = {get(c2_44667, NM(141), SITE(53022))}; call(G.The_5474, undefined, t83669, uint32_t(1)); }), TX(3443), ({ const Value t83670[] = {get(c2_44667, NM(141), SITE(53023)), TX(3444), TX(3445)}; call(G.by2_5480, undefined, t83670, uint32_t(3)); }), TX(2852)})); spread(t83667, ((dog3_44694 && !truthy(({ const Value t83671[] = {get(c2_44667, NM(141), SITE(53024))}; call(G.bikey_5477, undefined, t83671, uint32_t(1)); }))) ? listed({TX(3446), TX(3447)}) : Value(array()))); Value{t83667}; })}; call(G.say3_5461, undefined, t83666, uint32_t(3)); })}; call(G.note_5529, undefined, t83665, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t83673 = (((!short2_44675 && !truthy(broke_44689)) && !truthy(get(s2_44662, NM(603), SITE(53025)))) && less(get(trip4_44664, NM(2269), SITE(53026)), Value(1.0), 1)); !t83673 ? Value(t83673) : ({ const Value t83672[] = {s2_44662, Value(0.5)}; call(G.hit_5459, undefined, t83672, uint32_t(2)); }); }))) {
(void)f5618(s2_44662, c2_44667);
}
if ((((short2_44675 && !truthy(broke_44689)) && !truthy(bill_44684)) && !truthy(j_44665))) {
return undefined;
}
(void)({ const Value t83691 = made(SHAPE(900), {Value(1.0), get(c2_44667, NM(141), SITE(53027)), (truthy(({ const Value t83675 = j_44665; !truthy(t83675) ? t83675 : Value(!truthy(({ const Value t83674 = done2_44674; !truthy(t83674) ? t83674 : Value(!truthy(broke_44689)); }))); })) ? TX(3448) : (theirs2_44666 ? TX(3449) : (there2_44673 ? TX(3450) : TX(3451)))), ({ const Value t83676[] = {get(s2_44662, NM(2199), SITE(53028))}; call(G.added_5530, undefined, t83676, uint32_t(1)); }), ({ const Value t83677[] = {Value(far8_44668)}; call(G.r2_5449, undefined, t83677, uint32_t(1)); }), Value(Jround(num(way4_44682))), (truthy(({ const Value t83679 = j_44665; !truthy(t83679) ? t83679 : Value(!truthy(({ const Value t83678 = done2_44674; !truthy(t83678) ? t83678 : Value(!truthy(broke_44689)); }))); })) ? get(j_44665, NM(2260), SITE(53029)) : Value(0.0)), did_44669, feel0_44676, (theirs2_44666 ? null : get(c2_44667, NM(2145), SITE(53030))), news2_44692, lines7_44690, deed_44693, ({ const Value t83680 = get(c2_44667, NM(2108), SITE(53031)); truthy(t83680) ? t83680 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_44678 - f5593(c2_44667))))), Value((({ Value t83683 = ({ const Value t83681[] = {c2_44667}; call(G.feelAt_5584, undefined, t83681, uint32_t(1)); }); less(t83683, ({ const Value t83682[] = {made(SHAPE(901), {feel0_44676})}; call(G.feelAt_5584, undefined, t83682, uint32_t(1)); }), 1); }) && !theirs2_44666)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t83685; t83685 = ({ const Value t83690 = ({ Value t83689 = G.SITS4_5632; element(t83689, ({ Value t83687; t83687 = ({ const Value t83688 = get(s2_44662, NM(603), SITE(53032)); if (t83688.none()) goto L83686; get(t83688, NM(164), SITE(53033)); }); L83686: t83687; })); }); if (t83690.none()) goto L83684; get(t83690, NM(456), SITE(53034)); }); L83684: t83685; }), Value(1.0)))}); set(s2_44662, NM(2166), t83691, SITE(53035)); t83691; });
return undefined;
}
// listing 167279
Value f5639(Value s2_44717, Value i_44718, Value wear5_44719) { Globals& G = *now_; 
Value w_44720 = ({ const Value t83701 = wear5_44719; !t83701.none() ? t83701 : ({ const Value t83700[] = {Value((0.15 + (0.7 * f5577(s2_44717))))}; call(G.clamp39_5448, undefined, t83700, uint32_t(1)); }); }); Value car3_44721 = f5591(s2_44717, i_44718, w_44720); double v_44722 = f5593(car3_44721); Value blind_44723 = ({ const Value t83702 = get(car3_44721, NM(2090), SITE(53042)); ({ const Value t83703[] = {Value(function(w5640, "", 2, {s2_44717, i_44718}, 2)), Value(0.0)}; invoke(t83702, NM(429), SITE(53043), t83703, uint32_t(2)); }); });
Value mood_44724 = ({ const Value t83704[] = {s2_44717, listed({TX(3452), TX(243), TX(243), TX(3336)})}; call(G.pick4_5457, undefined, t83704, uint32_t(2)); }); Value ask2_44725 = ({ const Value t83705[] = {Value(({ Value t83707 = add(Value(v_44722), blind_44723); (num(t83707) * num((equal(mood_44724, TX(3336)) ? Value(1.02) : ({ const Value t83706[] = {s2_44717, Value(1.06), Value(1.24)}; call(G.between5_5458, undefined, t83706, uint32_t(3)); })))); }))}; call(G.round52_5453, undefined, t83705, uint32_t(1)); });
return made(SHAPE(902), {Value(({ const Value t83708 = s2_44717; const double t83710 = num(get(t83708, NM(50), SITE(53044))); const double t83711 = (t83710 + 1.0); set(t83708, NM(50), Value(t83711), SITE(53045)); t83710; })), car3_44721, ask2_44725, mood_44724, ({ Value t83713 = add(({ const Value t83712[] = {s2_44717}; call(G.stamp2_5566, undefined, t83712, uint32_t(1)); }), Value(1.0)); add(t83713, Value(std::floor((f5577(s2_44717) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5642(s2_44717, i_44718, mood_44724)});
}
// function 168650
Value w5709(const Call& c) { (void)c;   const Value q2_44927 = c.fn->held_()[0];  Value i_44954 = c[0]; 
return Value((!equal(get(q2_44927, NM(2291), SITE(53819)), TX(3605)) || !equal(i_44954, Value(19.0))));
}
// function 169244
Value w5758(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45157 = c.fn->held_()[0];  Value id_45177 = c[0]; 
return ({ const Value t85579[] = {s2_45157, id_45177}; call(G.nameOf2_5572, undefined, t85579, uint32_t(2)); });
}
// function 169445
Value w5781(const Call& c) { Globals& G = *now_; (void)c;     Value n3_45236 = c[0]; 
return (equal(n3_45236, TX(3117)) ? n3_45236 : add(TX(3604), ({ const Value t85860[] = {Value(23.0)}; call(G.carName_5469, undefined, t85860, uint32_t(1)); })));
}
// floor9 170253
Value f5831(Value c2_45359, double h4_45360, Value p2_45348, double x02_45342, double y02_45343, double W9_45340) { if (missing(h4_45360)) h4_45360 = 0.062; 
return ({ const Value t86383 = p2_45348; ({ const Value t86384[] = {Value(x02_45342), Value(y02_45343), Value(W9_45340), Value(h4_45360), c2_45359, Value(0.0)}; invoke(t86383, NM(158), SITE(55665), t86384, uint32_t(6)); }); });
}
// function 172152
Value w6006(const Call& c) { (void)c;   const Value d_46004 = c.fn->held_()[0];  Value q2_46011 = c[0]; 
return Value(double(i32((num(q2_46011) * (0.2 + (0.8 * num(d_46004))))) | i32(0.0)));
}
// function 172986
Value w6079(const Call& c) { Globals& G = *now_; (void)c;     Value p3_46284 = c[0]; 
return ({ const Value t88551[] = {p3_46284, made(SHAPE(1003), {TX(4347)})}; call(G.mug_1923, undefined, t88551, uint32_t(2)); });
}
// still10 173472
Value f6092(Value x_46325, Value V5_46326, Value P15_46327, Value s2_46328, Value shop2_46329) { Globals& G = *now_; 
if (truthy(get(P15_46327, NM(590), SITE(56934)))) {
return f6047(x_46325, V5_46326, P15_46327, s2_46328);
}
const Value t88673 = V5_46326; needObject(t88673); Value k_46330 = get(t88673, NM(164), SITE(56935)); Value X_46331 = get(t88673, NM(114), SITE(56936)); Value g_46332 = get(t88673, NM(8), SITE(56937)); Value w_46333 = get(t88673, NM(4), SITE(56938)); Value h4_46334 = get(t88673, NM(203), SITE(56939)); Value B13_46335 = get(V5_46326, NM(119), SITE(56940)); Value p_46336 = ({ const Value t88674[] = {x_46325, k_46330}; construct(G.Pen2_1887, t88674, uint32_t(2)); }); Value R5_46337 = ({ const Value t88675[] = {Value(41.0)}; call(G.rng5_5892, undefined, t88675, uint32_t(1)); }); Value H6_46338 = get(P15_46327, NM(221), SITE(56941)); double top3_46339 = (num(B13_46335) - (G.HIGH8_5894 * num(k_46330))); double y02_46340 = Jmax(0.0, top3_46339);
Value G21_46341 = undefined;
(void)({ const Value t88676 = TX(4463); set(x_46325, NM(27), t88676, SITE(56942)); t88676; });
(void)({ const Value t88677 = x_46325; ({ const Value t88678[] = {Value(0.0), Value(y02_46340), w_46333, Value((num(B13_46335) - y02_46340))}; invoke(t88677, NM(46), SITE(56943), t88678, uint32_t(4)); }); });
double bh_46342 = (0.2 * num(k_46330)); double bw_46343 = (0.4 * num(k_46330));
{ double r_46347 = 0.0;
for (; ({ double t88680 = (r_46347 * bh_46342); (t88680 < (num(B13_46335) - y02_46340)); }); (r_46347 = (r_46347 + 1.0))) {
{ double q2_46348 = (-1.0);
for (; ({ double t88682 = (q2_46348 * bw_46343); less(Value(t88682), add(w_46333, Value(bw_46343)), 0); }); (q2_46348 = (q2_46348 + 1.0))) {
{
double a2_46349 = ({ double t88683 = (q2_46348 * bw_46343); (t88683 + (truthy(double(i32(r_46347) & i32(1.0))) ? (bw_46343 / 2.0) : 0.0)); }); double b_46350 = (num(B13_46335) - ((r_46347 + 1.0) * bh_46342)); Value u_46351 = call(R5_46337, undefined, nullptr, uint32_t(0)); bool hi_46352 = ((((r_46347 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t88684 = (r_46347 * 7.0); (t88684 + (q2_46348 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t88685 = (hi_46352 ? glue({TX(1892), Value(double(i32((128.0 + (num(u_46351) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_46351) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_46351) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(1892), Value(double(i32((184.0 + (num(u_46351) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_46351) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_46351) * 14.0))) | i32(0.0))), TX(22)})); set(x_46325, NM(27), t88685, SITE(56944)); t88685; });
(void)({ const Value t88686 = x_46325; ({ const Value t88687[] = {Value((a2_46349 + 0.6)), Value((b_46350 + 0.6)), Value((bw_46343 - 1.2)), Value((bh_46342 - 1.2))}; invoke(t88686, NM(46), SITE(56945), t88687, uint32_t(4)); }); });
}
} }
} }
(void)(G21_46341 = ({ const Value t88688 = x_46325; ({ const Value t88689[] = {Value(0.0), Value(y02_46340), Value(0.0), B13_46335}; invoke(t88688, NM(295), SITE(56946), t88689, uint32_t(4)); }); }));
(void)({ const Value t88690 = G21_46341; ({ const Value t88691[] = {Value(0.0), TX(4464)}; invoke(t88690, NM(45), SITE(56947), t88691, uint32_t(2)); }); });
(void)({ const Value t88692 = G21_46341; ({ const Value t88693[] = {Value(0.35), TX(4465)}; invoke(t88692, NM(45), SITE(56948), t88693, uint32_t(2)); }); });
(void)({ const Value t88694 = G21_46341; ({ const Value t88695[] = {Value(0.8), TX(4466)}; invoke(t88694, NM(45), SITE(56949), t88695, uint32_t(2)); }); });
(void)({ const Value t88696 = G21_46341; ({ const Value t88697[] = {Value(1.0), TX(1690)}; invoke(t88696, NM(45), SITE(56950), t88697, uint32_t(2)); }); });
(void)({ const Value t88698 = G21_46341; set(x_46325, NM(27), t88698, SITE(56951)); t88698; });
(void)({ const Value t88699 = x_46325; ({ const Value t88700[] = {Value(0.0), Value(y02_46340), w_46333, Value((num(B13_46335) - y02_46340))}; invoke(t88699, NM(46), SITE(56952), t88700, uint32_t(4)); }); });
if (!truthy(({ const Value t88701[] = {H6_46338, TX(4467)}; call(G.has9_5902, undefined, t88701, uint32_t(2)); }))) {
{
(void)(G21_46341 = ({ const Value t88702 = x_46325; ({ const Value t88703[] = {({ const Value t88704[] = {get(P15_46327, NM(287), SITE(56953))}; call(X_46331, undefined, t88704, uint32_t(1)); }), Value((num(B13_46335) - (2.1 * num(k_46330)))), Value((0.1 * num(k_46330))), ({ const Value t88705[] = {get(P15_46327, NM(287), SITE(56954))}; call(X_46331, undefined, t88705, uint32_t(1)); }), Value((num(B13_46335) - (1.6 * num(k_46330)))), Value((4.2 * num(k_46330)))}; invoke(t88702, NM(44), SITE(56955), t88703, uint32_t(6)); }); }));
(void)({ const Value t88706 = G21_46341; ({ const Value t88707[] = {Value(0.0), TX(4468)}; invoke(t88706, NM(45), SITE(56956), t88707, uint32_t(2)); }); });
(void)({ const Value t88708 = G21_46341; ({ const Value t88709[] = {Value(1.0), TX(4469)}; invoke(t88708, NM(45), SITE(56957), t88709, uint32_t(2)); }); });
(void)({ const Value t88710 = G21_46341; set(x_46325, NM(27), t88710, SITE(56958)); t88710; });
(void)({ const Value t88711 = x_46325; ({ const Value t88712[] = {Value(0.0), Value(y02_46340), w_46333, Value((num(B13_46335) - y02_46340))}; invoke(t88711, NM(46), SITE(56959), t88712, uint32_t(4)); }); });
}
}
if ((top3_46339 > 0.0)) {
{
(void)({ const Value t88713 = TX(4470); set(x_46325, NM(27), t88713, SITE(56960)); t88713; });
(void)({ const Value t88714 = x_46325; ({ const Value t88715[] = {Value(0.0), Value(0.0), w_46333, Value(top3_46339)}; invoke(t88714, NM(46), SITE(56961), t88715, uint32_t(4)); }); });
(void)({ const Value t88716 = p_46336; ({ const Value t88717[] = {Value(0.0), Value(top3_46339), Value(function(w6093, "", 1, {w_46333, k_46330, Value(top3_46339), X_46331, P15_46327}, 2))}; invoke(t88716, NM(54), SITE(56962), t88717, uint32_t(3)); }); });
(void)({ const Value t88718 = p_46336; ({ const Value t88719[] = {({ const Value t88720[] = {get(P15_46327, NM(160), SITE(56963))}; call(X_46331, undefined, t88720, uint32_t(1)); }), Value((top3_46339 + (0.02 * num(k_46330)))), Value(function(w6094, "", 1, {Value(top3_46339), k_46330, s2_46328}, 2))}; invoke(t88718, NM(54), SITE(56964), t88719, uint32_t(3)); }); });
}
}
(void)({ const Value t88721 = p_46336; ({ const Value t88722[] = {Value(0.0), Value(top3_46339), Value(function(w6098, "", 1, {w_46333, k_46330, X_46331, P15_46327}, 2))}; invoke(t88721, NM(54), SITE(56965), t88722, uint32_t(3)); }); });
(void)(G21_46341 = ({ const Value t88723 = x_46325; ({ const Value t88724[] = {Value(0.0), B13_46335, Value(0.0), g_46332}; invoke(t88723, NM(295), SITE(56966), t88724, uint32_t(4)); }); }));
(void)({ const Value t88725 = G21_46341; ({ const Value t88726[] = {Value(0.0), TX(4471)}; invoke(t88725, NM(45), SITE(56967), t88726, uint32_t(2)); }); });
(void)({ const Value t88727 = G21_46341; ({ const Value t88728[] = {Value(1.0), TX(4472)}; invoke(t88727, NM(45), SITE(56968), t88728, uint32_t(2)); }); });
(void)({ const Value t88729 = G21_46341; set(x_46325, NM(27), t88729, SITE(56969)); t88729; });
(void)({ const Value t88730 = x_46325; ({ const Value t88731[] = {Value(0.0), B13_46335, w_46333, Value((num(g_46332) - num(B13_46335)))}; invoke(t88730, NM(46), SITE(56970), t88731, uint32_t(4)); }); });
(void)({ const Value t88732 = TX(4473); set(x_46325, NM(179), t88732, SITE(56971)); t88732; });
(void)({ const double t88733 = Jmax(1.0, (0.008 * num(k_46330))); set(x_46325, NM(183), Value(t88733), SITE(56972)); t88733; });
(void)({ const Value t88734 = x_46325; invoke(t88734, NM(180), SITE(56973), nullptr, uint32_t(0)); });
(void)({ const Value t88735 = x_46325; ({ const Value t88736[] = {({ const Value t88737[] = {Value((num(get(P15_46327, NM(160), SITE(56974))) - 0.5))}; call(X_46331, undefined, t88737, uint32_t(1)); }), B13_46335}; invoke(t88735, NM(187), SITE(56975), t88736, uint32_t(2)); }); });
(void)({ const Value t88738 = x_46325; ({ const Value t88739[] = {({ const Value t88740[] = {Value((num(get(P15_46327, NM(160), SITE(56976))) - 0.42))}; call(X_46331, undefined, t88740, uint32_t(1)); }), add(B13_46335, Value((0.12 * num(k_46330))))}; invoke(t88738, NM(186), SITE(56977), t88739, uint32_t(2)); }); });
(void)({ const Value t88741 = x_46325; ({ const Value t88742[] = {({ const Value t88743[] = {Value((num(get(P15_46327, NM(160), SITE(56978))) - 0.6))}; call(X_46331, undefined, t88743, uint32_t(1)); }), add(B13_46335, Value((0.24 * num(k_46330))))}; invoke(t88741, NM(186), SITE(56979), t88742, uint32_t(2)); }); });
(void)({ const Value t88744 = x_46325; ({ const Value t88745[] = {({ const Value t88746[] = {Value((num(get(P15_46327, NM(160), SITE(56980))) - 0.5))}; call(X_46331, undefined, t88746, uint32_t(1)); }), g_46332}; invoke(t88744, NM(186), SITE(56981), t88745, uint32_t(2)); }); });
(void)({ const Value t88747 = x_46325; ({ const Value t88748[] = {({ const Value t88749[] = {Value((num(get(P15_46327, NM(160), SITE(56982))) - 0.6))}; call(X_46331, undefined, t88749, uint32_t(1)); }), add(B13_46335, Value((0.24 * num(k_46330))))}; invoke(t88747, NM(187), SITE(56983), t88748, uint32_t(2)); }); });
(void)({ const Value t88750 = x_46325; ({ const Value t88751[] = {({ const Value t88752[] = {Value((num(get(P15_46327, NM(160), SITE(56984))) - 0.95))}; call(X_46331, undefined, t88752, uint32_t(1)); }), add(B13_46335, Value((0.33 * num(k_46330))))}; invoke(t88750, NM(186), SITE(56985), t88751, uint32_t(2)); }); });
(void)({ const Value t88753 = x_46325; invoke(t88753, NM(184), SITE(56986), nullptr, uint32_t(0)); });
(void)({ const Value t88754 = p_46336; ({ const Value t88755[] = {({ const Value t88756[] = {Value((num(get(P15_46327, NM(160), SITE(56987))) - 0.72))}; call(X_46331, undefined, t88756, uint32_t(1)); }), Value((num(g_46332) - (0.12 * num(k_46330)))), Value(function(w6099, "", 1, {}, 2))}; invoke(t88754, NM(54), SITE(56988), t88755, uint32_t(3)); }); });
(void)({ const Value t88757 = TX(4474); set(x_46325, NM(27), t88757, SITE(56989)); t88757; });
for (Walk t88758(listed({listed({add(get(P15_46327, NM(160), SITE(56990)), Value(0.8)), Value(0.2)}), listed({add(get(P15_46327, NM(160), SITE(56991)), Value(1.05)), Value(0.1)}), listed({add(get(P15_46327, NM(204), SITE(56992)), Value(0.2)), Value(0.12)})})); t88758.next();) { const Value t88759 = listOf(t88758.now()); Value a2_46372 = element(t88759, 0.0); Value r_46373 = element(t88759, 1.0);
{
(void)({ const Value t88760 = x_46325; invoke(t88760, NM(180), SITE(56993), nullptr, uint32_t(0)); });
(void)({ const Value t88761 = x_46325; ({ const Value t88762[] = {({ const Value t88763[] = {a2_46372}; call(X_46331, undefined, t88763, uint32_t(1)); }), Value((num(g_46332) - (0.15 * num(k_46330)))), Value((num(r_46373) * num(k_46330))), Value((0.035 * num(k_46330))), Value(0.0), Value(0.0), G.TAU74_5884}; invoke(t88761, NM(181), SITE(56994), t88762, uint32_t(7)); }); });
(void)({ const Value t88764 = x_46325; invoke(t88764, NM(182), SITE(56995), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_46338, NM(619), SITE(56996)), Value(40.0), 1)) {
{
(void)({ const Value t88765 = TX(4475); set(x_46325, NM(27), t88765, SITE(56997)); t88765; });
(void)({ const Value t88766 = x_46325; invoke(t88766, NM(180), SITE(56998), nullptr, uint32_t(0)); });
(void)({ const Value t88767 = x_46325; ({ const Value t88768[] = {({ const Value t88769[] = {add(get(P15_46327, NM(160), SITE(56999)), Value(0.9))}; call(X_46331, undefined, t88769, uint32_t(1)); }), Value((num(g_46332) - (0.16 * num(k_46330)))), Value((0.16 * num(k_46330))), Value((0.04 * num(k_46330))), Value(0.1), Value(0.0), G.TAU74_5884}; invoke(t88767, NM(181), SITE(57000), t88768, uint32_t(7)); }); });
(void)({ const Value t88770 = x_46325; invoke(t88770, NM(182), SITE(57001), nullptr, uint32_t(0)); });
}
}
(void)(G21_46341 = ({ const Value t88771 = x_46325; ({ const Value t88772[] = {Value(0.0), g_46332, Value(0.0), h4_46334}; invoke(t88771, NM(295), SITE(57002), t88772, uint32_t(4)); }); }));
(void)({ const Value t88773 = G21_46341; ({ const Value t88774[] = {Value(0.0), TX(4476)}; invoke(t88773, NM(45), SITE(57003), t88774, uint32_t(2)); }); });
(void)({ const Value t88775 = G21_46341; ({ const Value t88776[] = {Value(1.0), TX(4477)}; invoke(t88775, NM(45), SITE(57004), t88776, uint32_t(2)); }); });
(void)({ const Value t88777 = G21_46341; set(x_46325, NM(27), t88777, SITE(57005)); t88777; });
(void)({ const Value t88778 = x_46325; ({ const Value t88779[] = {Value(0.0), g_46332, w_46333, Value((0.12 * num(k_46330)))}; invoke(t88778, NM(46), SITE(57006), t88779, uint32_t(4)); }); });
(void)(G21_46341 = ({ const Value t88780 = x_46325; ({ const Value t88781[] = {Value(0.0), g_46332, Value(0.0), h4_46334}; invoke(t88780, NM(295), SITE(57007), t88781, uint32_t(4)); }); }));
(void)({ const Value t88782 = G21_46341; ({ const Value t88783[] = {Value(0.0), TX(4478)}; invoke(t88782, NM(45), SITE(57008), t88783, uint32_t(2)); }); });
(void)({ const Value t88784 = G21_46341; ({ const Value t88785[] = {Value(1.0), TX(4479)}; invoke(t88784, NM(45), SITE(57009), t88785, uint32_t(2)); }); });
(void)({ const Value t88786 = G21_46341; set(x_46325, NM(27), t88786, SITE(57010)); t88786; });
(void)({ const Value t88787 = x_46325; ({ const Value t88788[] = {Value(0.0), add(g_46332, Value((0.12 * num(k_46330)))), w_46333, h4_46334}; invoke(t88787, NM(46), SITE(57011), t88788, uint32_t(4)); }); });
{ double n3_46374 = double(i32(((num(w_46333) * (num(h4_46334) - num(g_46332))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t88790 = n3_46374; n3_46374 = (t88790 - 1.0); t88790; })); ) {
{
(void)({ const Value t88792 = ({ Value t88791 = listed({TX(4480), TX(4136)}); element(t88791, double(i32(n3_46374) & i32(1.0))); }); set(x_46325, NM(27), t88792, SITE(57012)); t88792; });
(void)({ const Value t88793 = x_46325; ({ const Value t88794[] = {Value((num(call(R5_46337, undefined, nullptr, uint32_t(0))) * num(w_46333))), ({ Value t88796 = add(g_46332, Value((0.13 * num(k_46330)))); add(t88796, Value(({ Value t88795 = call(R5_46337, undefined, nullptr, uint32_t(0)); (num(t88795) * (num(h4_46334) - num(g_46332))); }))); }), Value((1.0 + (num(call(R5_46337, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R5_46337, undefined, nullptr, uint32_t(0)))}; invoke(t88793, NM(46), SITE(57013), t88794, uint32_t(4)); }); });
}
} }
(void)({ const Value t88797 = TX(4481); set(x_46325, NM(27), t88797, SITE(57014)); t88797; });
(void)({ const Value t88798 = x_46325; ({ const Value t88799[] = {Value(0.0), g_46332, w_46333, Value(1.0)}; invoke(t88798, NM(46), SITE(57015), t88799, uint32_t(4)); }); });
(void)({ const Value t88800 = p_46336; ({ const Value t88801[] = {({ const Value t88802[] = {Value((num(get(P15_46327, NM(160), SITE(57016))) - 1.5))}; call(X_46331, undefined, t88802, uint32_t(1)); }), add(g_46332, Value((0.3 * num(k_46330)))), Value(function(w6100, "", 1, {}, 2))}; invoke(t88800, NM(54), SITE(57017), t88801, uint32_t(3)); }); });
(void)({ const Value t88803 = p_46336; ({ const Value t88804[] = {({ const Value t88805[] = {add(get(P15_46327, NM(158), SITE(57018)), Value(0.6))}; call(X_46331, undefined, t88805, uint32_t(1)); }), add(g_46332, Value((0.32 * num(k_46330)))), Value(function(w6101, "", 1, {}, 2))}; invoke(t88803, NM(54), SITE(57019), t88804, uint32_t(3)); }); });
Value sh3_46346 = Value(function(w6104, "sh3", 1, {}, 2));
(void)f6103(TX(4060), Value(function(w6105, "", 1, {}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(4061), Value(function(w6106, "", 1, {s2_46328}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(182), sh3_46346, p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)({ const Value t88808 = ({ const Value t88806 = get(H6_46338, NM(1473), SITE(57020)); ({ const Value t88807[] = {Value((-2.0))}; invoke(t88806, NM(232), SITE(57021), t88807, uint32_t(1)); }); }); ({ const Value t88809[] = {Value(function(w6108, "", 2, {p_46336, X_46331, B13_46335, k_46330, P15_46327}, 2))}; invoke(t88808, NM(21), SITE(57022), t88809, uint32_t(1)); }); });
{ Box* n3_46388 = box(Value(0.0));
for (bool t88810 = false;; t88810 = true) { if (t88810) { n3_46388 = box(n3_46388->v); (n3_46388->v = Value((num(n3_46388->v) + 1.0)));
 } if (!less(n3_46388->v, Value(5.0), 0)) break;
(void)({ Value t88811 = add(TX(977), n3_46388->v); f6103(t88811, Value(function(w6109, "", 1, {H6_46338, Value(reinterpret_cast<uint64_t>(n3_46388), 0)}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327); });
} }
if (!truthy(get(H6_46338, NM(2240), SITE(57023)))) {
(void)({ const Value t88812 = p_46336; ({ const Value t88813[] = {({ const Value t88814[] = {add(get(get(get(P15_46327, NM(54), SITE(57024)), NM(1041), SITE(57025)), NM(7), SITE(57026)), Value(1.18))}; call(X_46331, undefined, t88814, uint32_t(1)); }), Value((num(B13_46335) - (1.93 * num(k_46330)))), Value(function(w6111, "", 1, {}, 2))}; invoke(t88812, NM(54), SITE(57027), t88813, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_46338, NM(1473), SITE(57028)), SITE(57029)))) {
(void)({ const Value t88815 = p_46336; ({ const Value t88816[] = {({ const Value t88817[] = {add(get(get(get(P15_46327, NM(54), SITE(57030)), NM(1041), SITE(57031)), NM(7), SITE(57032)), Value(0.16))}; call(X_46331, undefined, t88817, uint32_t(1)); }), Value((num(B13_46335) - (1.93 * num(k_46330)))), Value(function(w6112, "", 1, {}, 2))}; invoke(t88815, NM(54), SITE(57033), t88816, uint32_t(3)); }); });
}
(void)f6103(TX(4069), sh3_46346, p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(143), Value(function(w6113, "", 1, {}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(2747), Value(function(w6114, "", 1, {}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(4219), Value(function(w6115, "", 1, {}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(4455), Value(function(w6117, "", 1, {H6_46338}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(2987), Value(function(w6118, "", 1, {H6_46338}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(3322), Value(function(w6119, "", 1, {}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(1272), Value(function(w6120, "", 1, {H6_46338}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(1959), Value(function(w6121, "", 1, {H6_46338}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(4453), Value(function(w6122, "", 1, {}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(4055), G.vice_1917, p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(4454), Value(function(w6123, "", 1, {H6_46338}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(4457), Value(function(w6135, "", 1, {}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(40), Value(function(w6136, "", 1, {s2_46328, H6_46338}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(247), Value(function(w6139, "", 1, {s2_46328}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(1482), Value(function(w6142, "", 1, {}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
(void)f6103(TX(4174), G.chest2_5908, p_46336, X_46331, B13_46335, k_46330, P15_46327);
if (truthy(f6102(TX(4054), P15_46327))) {
(void)f6103(TX(4054), Value(function(w6144, "", 1, {}, 2)), p_46336, X_46331, B13_46335, k_46330, P15_46327);
}
if (truthy(({ const Value t88818[] = {H6_46338, TX(2293)}; call(G.has9_5902, undefined, t88818, uint32_t(2)); }))) {
(void)({ const Value t88819 = p_46336; ({ const Value t88820[] = {({ const Value t88821[] = {Value((num(get(P15_46327, NM(204), SITE(57034))) - 0.02))}; call(X_46331, undefined, t88821, uint32_t(1)); }), B13_46335, Value(function(w6145, "", 1, {}, 2))}; invoke(t88819, NM(54), SITE(57035), t88820, uint32_t(3)); }); });
} else {
(void)({ const Value t88822 = p_46336; ({ const Value t88823[] = {({ const Value t88824[] = {add(get(P15_46327, NM(204), SITE(57036)), Value(0.02))}; call(X_46331, undefined, t88824, uint32_t(1)); }), Value((num(B13_46335) - (1.18 * num(k_46330)))), Value(function(w6147, "", 1, {}, 2))}; invoke(t88822, NM(54), SITE(57037), t88823, uint32_t(3)); }); });
}
return undefined;
}
Value w6092(const Call& c) { (void)c;  return Value(f6092(c[0], c[1], c[2], c[3], c[4])); }
// function 173616
Value w6106(const Call& c) { (void)c;   const Value s2_46328 = c.fn->held_()[0];  Value p2_46384 = c[0]; 
return ({ const Value t88921 = p2_46384; ({ const Value t88922[] = {Value(0.0), Value(0.0), Value(function(w6107, "", 1, {s2_46328}, 2)), Value(0.0), Value(0.95)}; invoke(t88921, NM(419), SITE(57086), t88922, uint32_t(5)); }); });
}
// function 173717
Value w6133(const Call& c) { (void)c;     Value p3_46424 = c[0]; 
(void)({ const Value t89075 = p3_46424; ({ const Value t89076[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4319), Value(1.0), Value(0.008)}; invoke(t89075, NM(158), SITE(57160), t89076, uint32_t(7)); }); });
(void)({ const Value t89077 = p3_46424; ({ const Value t89078[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1736), Value(1.0), Value(0.008)}; invoke(t89077, NM(158), SITE(57161), t89078, uint32_t(7)); }); });
(void)({ const Value t89079 = p3_46424; ({ const Value t89080[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4552), Value(0.0)}; invoke(t89079, NM(158), SITE(57162), t89080, uint32_t(6)); }); });
return undefined;
}
// function 173765
Value w6145(const Call& c) { (void)c;     Value p2_46445 = c[0]; 
return ({ const Value t89151 = p2_46445; ({ const Value t89152[] = {Value(0.0), Value(0.0), Value(function(w6146, "", 1, {}, 2))}; invoke(t89151, NM(419), SITE(57198), t89152, uint32_t(3)); }); });
}
// cooks 175042
Value f6245(Value c2_46752, Value d_46753) { Globals& G = *now_; 
const Value t89876 = c2_46752; needObject(t89876); Value P15_46754 = get(t89876, NM(832), SITE(57625)); Value G21_46755 = get(t89876, NM(468), SITE(57626)); Value X_46756 = add(get(G21_46755, NM(752), SITE(57627)), Value(0.95)); double dies_46757 = 6.6; double len3_46758 = 15.6; double mid5_46759 = ((num(add(add(get(G21_46755, NM(703), SITE(57628)), X_46756), Value(1.0))) / 2.0) + 0.15); Value pitch_46761 = get(({ const Value t89877[] = {d_46753}; call(G.low7_5960, undefined, t89877, uint32_t(1)); }), NM(190), SITE(57629));
return made(SHAPE(1020), {Value(len3_46758), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_46757), Value(function(w6247, "view", 1, {G21_46755, Value(mid5_46759)}, 2)), listed({listed({Value(1.5), TX(3033), TX(4667)}), listed({Value(7.4), TX(3033), TX(4668)})}), listed({listed({Value(dies_46757), TX(359), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4678), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4678), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4669), Value(0.0), Value(0.5), Value(len3_46758)})}), Value(function(w6248, "at", 1, {Value(dies_46757), X_46756, G21_46755, d_46753, pitch_46761, Value(len3_46758)}, 0))});
}
Value w6245(const Call& c) { (void)c;  return Value(f6245(c[0], c[1])); }
// view 175210
Value w6315(const Call& c) { (void)c;   const Value P15_46948 = c.fn->held_()[0];  Value t_46957 = c[0]; 
return (less(t_46957, Value(6.8), 0) ? listed({Value((num(get(P15_46948, NM(160), SITE(57863))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_46948, NM(160), SITE(57864))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 175285
Value w6336(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47018 = c[0]; 
(void)({ const Value t90336[] = {p2_47018, Value(0.46)}; call(G.packed_1973, undefined, t90336, uint32_t(2)); });
(void)({ const Value t90337 = p2_47018; ({ const Value t90338[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4722), Value(0.0)}; invoke(t90337, NM(254), SITE(57947), t90338, uint32_t(3)); }); });
(void)({ const Value t90339 = p2_47018; ({ const Value t90340[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4723), Value(0.05)}; invoke(t90339, NM(204), SITE(57948), t90340, uint32_t(3)); }); });
return undefined;
}
// function 175726
Value w6421(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47381 = c.fn->held_()[0]; const Value hx7_47388 = c.fn->held_()[1]; const Value hy2_47387 = c.fn->held_()[2];  Value p_47389 = c[0]; 
if (truthy(({ const Value t91008[] = {t_47381, Value(0.75), Value(3.12)}; call(G.on8_5997, undefined, t91008, uint32_t(3)); }))) {
(void)({ const Value t91009 = p_47389; ({ const Value t91010[] = {Value((num(hx7_47388) - 0.02)), Value((num(hy2_47387) - 0.05)), Value(function(w6422, "", 1, {t_47381}, 2)), Value((less(t_47381, Value(2.1), 0) ? ({ double t91012 = (0.14 * std::sin((num(t_47381) * 16.0))); (t91012 * num(({ const Value t91011[] = {t_47381, Value(1.2), Value(1.4)}; call(G.S21_5996, undefined, t91011, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t91013[] = {t_47381, Value(2.05), Value(2.3)}; call(G.on8_5997, undefined, t91013, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_47381) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t91009, NM(419), SITE(58345), t91010, uint32_t(6)); }); });
}
return undefined;
}
// at 175879
Value w6458(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47515 = c.fn->held_()[0]; const Value d_47519 = c.fn->held_()[1]; const Value G21_47518 = c.fn->held_()[2]; const Value far8_47527 = c.fn->held_()[3]; const double y02_47523 = num(c.fn->held_()[4]); const double y12_47524 = num(c.fn->held_()[5]); const double s2_47525 = num(c.fn->held_()[6]); const double away3_47528 = num(c.fn->held_()[7]); const Value mx_47526 = c.fn->held_()[8]; const double F7_47521 = num(c.fn->held_()[9]); const Value X_47522 = c.fn->held_()[10]; const double up6_47520 = num(c.fn->held_()[11]); const Value i1_47516 = c.fn->held_()[12]; const Value i2_47517 = c.fn->held_()[13];  Value t_47530 = c[0]; 
bool old3_47531 = less(t_47530, Value(3.75), 0); Value o_47532 = ({ const Value t91229[] = {t_47530, c2_47515, d_47519, Value(({ Value t91230 = (less(d_47519, Value(0.0), 1) ? get(G21_47518, NM(703), SITE(58482)) : get(G21_47518, NM(752), SITE(58483))); (num(t91230) - (num(d_47519) * 0.5)); }))}; call(G.onlooker_6010, undefined, t91229, uint32_t(4)); }); bool run9_47533 = less(t_47530, Value(10.6), 1); Value turn7_47534 = ({ const Value t91231[] = {t_47530, Value(9.7), Value(10.6)}; call(G.on8_5997, undefined, t91231, uint32_t(3)); });
if (less(t_47530, Value(8.7), 3)) {
return made(SHAPE(1115), {made(SHAPE(1116), {Value((truthy(turn7_47534) ? (std::sin((num(t_47530) * 24.0)) * 0.018) : (run9_47533 ? ({ double t91232 = (std::sin((num(t_47530) * 61.0)) * 0.012); (t91232 * (1.0 + (2.0 * std::exp(((-(num(t_47530) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_47533)}), listed({({ const Value t91233[] = {t_47530, c2_47515, far8_47527, d_47519}; call(G.standBack_6009, undefined, t91233, uint32_t(4)); }), o_47532}), (run9_47533 ? made(SHAPE(896), {Value((num(t_47530) - 10.6))}) : null)});
}
Value y_47535 = (old3_47531 ? ({ const Value t91234[] = {Value(y02_47523), Value(y12_47524), ({ const Value t91235[] = {t_47530, Value(0.9), Value(2.1)}; call(G.S21_5996, undefined, t91235, uint32_t(3)); })}; call(G.mix27_5992, undefined, t91234, uint32_t(3)); }) : ({ const Value t91236[] = {Value(y12_47524), Value(y02_47523), Value((num(({ Value t91241 = ({ Value t91239 = ({ const Value t91237[] = {t_47530, Value(5.14), Value(5.5)}; call(G.S21_5996, undefined, t91237, uint32_t(3)); }); add(t91239, ({ const Value t91238[] = {t_47530, Value(5.6), Value(5.96)}; call(G.S21_5996, undefined, t91238, uint32_t(3)); })); }); add(t91241, ({ const Value t91240[] = {t_47530, Value(6.06), Value(6.42)}; call(G.S21_5996, undefined, t91240, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_5992, undefined, t91236, uint32_t(3)); })); double u_47536 = ((s2_47525 * away3_47528) * num((old3_47531 ? ({ const Value t91242[] = {t_47530, Value(2.3), Value(3.6)}; call(G.S21_5996, undefined, t91242, uint32_t(3)); }) : Value((1.0 - num(({ const Value t91243[] = {t_47530, Value(3.8), Value(5.0)}; call(G.S21_5996, undefined, t91243, uint32_t(3)); }))))))); double jack2_47537 = ((old3_47531 || less(t_47530, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t91244[] = {t_47530, Value(7.9), Value(8.5)}; call(G.S21_5996, undefined, t91244, uint32_t(3)); })) * s2_47525) * 0.5)); bool bolts2_47538 = (old3_47531 ? less(t_47530, Value(0.85), 0) : less(t_47530, Value(6.7), 1)); Value m3_47539 = made(SHAPE(1117), {get(c2_47515, NM(731), SITE(58484)), add(add(mx_47526, Value(u_47536)), Value(jack2_47537)), Value((-s2_47525)), t_47530, Value(F7_47521), (bolts2_47538 ? TX(373) : TX(4356)), (bolts2_47538 ? TX(4206) : ({ 0.0; undefined; }))});
if (bolts2_47538) {
(void)({ Value t91246 = add(X_47522, Value((s2_47525 * 0.24))); f5931(m3_47539, t91246, Value((Jmin((y02_47523 + 0.06), (F7_47521 + 1.9)) + (0.035 * num(({ const Value t91245[] = {t_47530, Value((old3_47531 ? 0.02 : 6.72))}; call(G.swing2_5773, undefined, t91245, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t91247 = add(add(X_47522, Value(u_47536)), Value((s2_47525 * 0.42))); Value t91248 = add(y_47535, Value(0.14)); f5931(m3_47539, t91247, t91248, made(SHAPE(981), {Value(1.0)})); });
}
if (truthy(({ const Value t91251 = ({ const Value t91249[] = {t_47530, Value(2.3), Value(3.6)}; call(G.on8_5997, undefined, t91249, uint32_t(3)); }); truthy(t91251) ? t91251 : ({ const Value t91250[] = {t_47530, Value(3.8), Value(5.0)}; call(G.on8_5997, undefined, t91250, uint32_t(3)); }); }))) {
(void)({ const double t91252 = ((-u_47536) * 4.2); set(m3_47539, NM(142), Value(t91252), SITE(58485)); t91252; });
}
return made(SHAPE(1094), {made(SHAPE(323), {Value(up6_47520)}), Value(up6_47520), Value(!truthy(up6_47520)), listed({m3_47539, o_47532}), listed({Value(function(w6459, "", 1, {X_47522, Value(u_47536), Value(jack2_47537), Value(F7_47521), Value(y02_47523), Value(y12_47524), t_47530, y_47535, Value(old3_47531), i1_47516, i2_47517, c2_47515, G21_47518}, 2))})});
}
// function 178536
Value w6552(const Call& c) { Globals& G = *now_; (void)c;   const double h4_47918 = num(c.fn->held_()[0]); const bool open11_47943 = truthy(c.fn->held_()[1]); const bool first4_47916 = truthy(c.fn->held_()[2]);  Value p2_47946 = c[0]; 
return ({ const Value t91985[] = {p2_47946, Value(h4_47918), made(SHAPE(1149), {Value(open11_47943), (first4_47916 ? TX(4868) : TX(4869))})}; call(G.trophy_6112, undefined, t91985, uint32_t(3)); });
}
// go4 180595
Value w6588(const Call& c) { (void)c;   Box* t_48079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_48071 = c.fn->held_()[1];  Value x_48082 = c[0]; Value y_48083 = c[1]; Value hold4_48084 = c[2]; Value t92246 = c[3]; if (t92246.undef()) t92246 = Value(0.4); Value s2_48085 = t92246; 
(void)(t_48079->v = add(t_48079->v, s2_48085));
(void)({ const Value t92247 = H6_48071; ({ const Value t92248[] = {listed({t_48079->v, x_48082, y_48083, hold4_48084})}; invoke(t92247, NM(2), SITE(59256), t92248, uint32_t(1)); }); });
return undefined;
}
// function 185646
Value w6628(const Call& c) { (void)c;   const Value o_48257 = c.fn->held_()[0];  Value q3_48258 = c[0]; 
return Value(({ Value t92674 = get(get(q3_48258, NM(731), SITE(59564)), NM(65), SITE(59565)); equal(t92674, get(get(o_48257, NM(731), SITE(59566)), NM(65), SITE(59567))); }));
}
// setCar 549
Value w6814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_48793 = c[0]; 
(void)({ const Value t95373 = ({ const Value t95372[] = {car3_48793}; call(G.channels_62, undefined, t95372, uint32_t(1)); }); set(self, NM(266), t95373, SITE(62550)); t95373; });
(void)({ const Value t95374 = Value(object()); set(self, NM(2647), t95374, SITE(62551)); t95374; });
(void)({ const Value t95375 = get(self, NM(949), SITE(62552)); invoke(t95375, NM(199), SITE(62553), nullptr, uint32_t(0)); });
(void)({ const bool t95376 = true; set(get(self, NM(78), SITE(62554)), NM(2536), Value(t95376), SITE(62555)); t95376; });
return undefined;
}
// block 708
Value w6833(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t95518 = get(get(global(NM(5), SITE(62704)), NM(6), SITE(62705)), NM(18), SITE(62706)); ({ const Value t95519[] = {TX(5078)}; invoke(t95518, NM(2520), SITE(62707), t95519, uint32_t(1)); }); })) ? ({ const Value t95512[] = {Value((num(global(NM(9), SITE(62696))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t95512, uint32_t(3)); }) : Value(({ Value t95517 = (truthy(get(G.EYE_109, NM(440), SITE(62699))) ? ({ const Value t95513[] = {Value((num(global(NM(9), SITE(62697))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t95513, uint32_t(3)); }) : ({ const Value t95514[] = {Value((num(global(NM(9), SITE(62698))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t95514, uint32_t(3)); })); (num(t95517) - (truthy(({ const Value t95515 = get(get(global(NM(5), SITE(62700)), NM(6), SITE(62701)), NM(18), SITE(62702)); ({ const Value t95516[] = {TX(5080)}; invoke(t95515, NM(2520), SITE(62703), t95516, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// litres 731
Value w6843(const Call& c) { Globals& G = *now_; (void)c;     Value l_48884 = c[0]; 
Value v_48885 = ({ const Value t95569 = G.U_21; ({ const Value t95570[] = {TX(5261), ({ const Value t95571 = l_48884; truthy(t95571) ? t95571 : Value(0.0); })}; invoke(t95569, NM(329), SITE(62747), t95570, uint32_t(2)); }); });
return ({ const Value t95572 = v_48885; ({ const Value t95573[] = {Value((less(v_48885, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t95572, NM(195), SITE(62748), t95573, uint32_t(1)); }); });
}
// function 1097
Value w6912(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_49151 = num(c.fn->held_()[0]); const double foot8_49155 = num(c.fn->held_()[1]); const Value b_49171 = c.fn->held_()[2]; const double fs_49154 = num(c.fn->held_()[3]); const double over24_49156 = num(c.fn->held_()[4]); const Value cw_49150 = c.fn->held_()[5]; const Value row8_49149 = c.fn->held_()[6]; const Value h4_49147 = c.fn->held_()[7]; const double L5_49148 = num(c.fn->held_()[8]); const Value w_49146 = c.fn->held_()[9]; const double y02_49152 = num(c.fn->held_()[10]);  Value c2_49172 = c[0]; Value i_49173 = c[1]; 
const Value t96155 = listOf(f6907(i_49173, row8_49149, cw_49150, h4_49147, ch2_49151, L5_49148, w_49146, y02_49152)); Value px3_49174 = element(t96155, 0.0); Value py2_49175 = element(t96155, 1.0); double y_49176 = (num(add(py2_49175, Value(ch2_49151))) - foot8_49155);
(void)({ const Value t96156[] = {b_49171, element(c2_49172, 1.0), px3_49174, Value(((y_49176 - (fs_49154 * 0.82)) - over24_49156)), Value(13.0)}; call(G.label_59, undefined, t96156, uint32_t(5)); });
(void)({ const Value t96158 = ({ const Value t96157[] = {Value(12.0)}; call(G.F_31, undefined, t96157, uint32_t(1)); }); set(b_49171, NM(26), t96158, SITE(63285)); t96158; });
(void)({ const Value t96159 = get(G.C_30, NM(280), SITE(63286)); set(b_49171, NM(27), t96159, SITE(63287)); t96159; });
(void)({ const Value t96160 = TX(9); set(b_49171, NM(31), t96160, SITE(63288)); t96160; });
(void)({ const Value t96161 = b_49171; ({ const Value t96162[] = {element(c2_49172, 2.0), Value((num(add(px3_49174, cw_49150)) - 2.0)), Value((y_49176 - 6.0))}; invoke(t96161, NM(33), SITE(63289), t96162, uint32_t(3)); }); });
(void)({ const Value t96163 = TX(13); set(b_49171, NM(31), t96163, SITE(63290)); t96163; });
(void)({ const Value t96164 = get(G.C_30, NM(49), SITE(63291)); set(b_49171, NM(27), t96164, SITE(63292)); t96164; });
(void)({ const Value t96165 = b_49171; ({ const Value t96166[] = {px3_49174, Value(y_49176), cw_49150, Value(2.0)}; invoke(t96165, NM(46), SITE(63293), t96166, uint32_t(4)); }); });
{ double k_49177 = 0.0;
for (; (k_49177 <= 10.0); (k_49177 = (k_49177 + 1.0))) {
{
(void)({ const Value t96168 = (truthy(Jmod(k_49177, 5.0)) ? TX(5374) : TX(2892)); set(b_49171, NM(27), t96168, SITE(63294)); t96168; });
(void)({ const Value t96169 = b_49171; ({ const Value t96170[] = {add(px3_49174, Value((({ double t96171 = (num(cw_49150) - 1.0); (t96171 * k_49177); }) / 10.0))), Value((y_49176 + 2.0)), Value(1.0), Value((truthy(Jmod(k_49177, 5.0)) ? 2.0 : 4.0))}; invoke(t96169, NM(46), SITE(63295), t96170, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 2459
Value w7042(const Call& c) { (void)c;   const Value num22_49435 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value DIN3_49439 = c.fn->held_()[2]; const Value fuel2_49432 = c.fn->held_()[3]; const Value water5_49431 = c.fn->held_()[4]; const Value clamp63_49428 = c.fn->held_()[5]; const Value clk2_49426 = c.fn->held_()[6];  Value p_49989 = c[0]; Value S37_49990 = c[1]; Value D10_49991 = c[2]; Value v_49992 = c[3]; 
Value t_49993 = get(v_49992, NM(153), SITE(64596)); bool hot3_49994 = ({ Value t98136 = get(v_49992, NM(0), SITE(64597)); less(t98136, get(S37_49990, NM(24), SITE(64598)), 1); }); Value W9_49995 = TX(5794);
if (truthy(({ const Value t98137 = get(v_49992, NM(132), SITE(64599)); !truthy(t98137) ? t98137 : Value(less(get(v_49992, NM(0), SITE(64600)), Value(30.0), 1)); }))) {
(void)({ const Value t98138 = p_49989; ({ const Value t98139[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_49994 ? TX(5795) : TX(4757)), ({ const Value t98140 = p_49989; ({ const Value t98141[] = {S37_49990, Value(0.0)}; invoke(t98140, NM(1497), SITE(64601), t98141, uint32_t(2)); }); }), ({ const Value t98142 = p_49989; ({ const Value t98143[] = {S37_49990, Value(({ Value t98144 = get(v_49992, NM(0), SITE(64602)); Jmin(num(t98144), num(get(S37_49990, NM(251), SITE(64603)))); }))}; invoke(t98142, NM(1497), SITE(64604), t98143, uint32_t(2)); }); })}; invoke(t98138, NM(48), SITE(64605), t98139, uint32_t(7)); }); });
}
{
Value w_49996 = ({ const Value t98145 = p_49989; ({ const Value t98146[] = {S37_49990, Value(({ Value t98147 = get(v_49992, NM(0), SITE(64606)); Jmin(num(t98147), num(get(S37_49990, NM(251), SITE(64607)))); }))}; invoke(t98145, NM(1497), SITE(64608), t98146, uint32_t(2)); }); }); double c2_49997 = std::cos(num(w_49996)); double s2_49998 = std::sin(num(w_49996));
if (truthy(get(v_49992, NM(132), SITE(64609)))) {
(void)({ const Value t98148 = p_49989; ({ const Value t98149[] = {TX(5795), Value(3.2), Value((38.0 + (c2_49997 * 58.0))), Value((s2_49998 * 58.0)), Value((38.0 + (c2_49997 * 89.0))), Value((s2_49998 * 89.0))}; invoke(t98148, NM(49), SITE(64610), t98149, uint32_t(6)); }); });
}
}
if (truthy(get(v_49992, NM(132), SITE(64611)))) {
{
(void)({ const Value t98150[] = {p_49989, get(v_49992, NM(1072), SITE(64612)), Value(38.0), Value((-8.0)), Value(34.0), W9_49995, Value(82.0)}; call(num22_49435, undefined, t98150, uint32_t(7)); });
(void)({ const Value t98151 = p_49989; ({ const Value t98152[] = {get(U2_49437, NM(146), SITE(64613)), Value(38.0), Value(18.0), Value(8.6), TX(5791), made(SHAPE(173), {Value(5.0)})}; invoke(t98151, NM(109), SITE(64614), t98152, uint32_t(6)); }); });
(void)({ const Value t98153 = p_49989; ({ const Value t98154[] = {get(v_49992, NM(38), SITE(64615)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t98155 = v_49992; ({ const Value t98156[] = {TX(5481), TX(4171)}; invoke(t98155, NM(269), SITE(64616), t98156, uint32_t(2)); }); }), ({ Obj* t98157 = object(2); copyInto(t98157, DIN3_49439); t98157->put(NM(1912), Value(24.0)); Value{t98157}; })}; invoke(t98153, NM(2687), SITE(64617), t98154, uint32_t(6)); }); });
(void)({ const Value t98160 = listed({listed({Value(4.0), ({ const Value t98158[] = {t_49993, D10_49991}; call(fuel2_49432, undefined, t98158, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t98159[] = {t_49993}; call(water5_49431, undefined, t98159, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t98161[] = {Value(function(w7043, "", 1, {p_49989, clamp63_49428, W9_49995}, 2))}; invoke(t98160, NM(21), SITE(64618), t98161, uint32_t(1)); }); });
}
}
{
Value w_50003 = ({ const Value t98162[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t98163[] = {({ const Value t98164 = get(t_49993, NM(2043), SITE(64619)); !t98164.none() ? t98164 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp63_49428, undefined, t98163, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_49426, undefined, t98162, uint32_t(1)); });
(void)({ const Value t98165 = p_49989; ({ const Value t98166[] = {Value((-100.0)), Value((-8.0)), w_50003, TX(5471), Value(27.0), Value(3.0), TX(5796), Value(6.0)}; invoke(t98165, NM(1508), SITE(64620), t98166, uint32_t(8)); }); });
(void)({ const Value t98167 = p_49989; ({ const Value t98168[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(494)}; invoke(t98167, NM(262), SITE(64621), t98168, uint32_t(4)); }); });
(void)({ const Value t98169 = p_49989; ({ const Value t98170[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5590)}; invoke(t98169, NM(48), SITE(64622), t98170, uint32_t(5)); }); });
}
return undefined;
}
// disc 4497
Value w7180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_50969 = c[0]; Value py2_50970 = c[1]; Value r_50971 = c[2]; Value c2_50972 = c[3]; 
if (truthy(({ const Value t100267 = self; ({ const Value t100268[] = {px3_50969, py2_50970}; invoke(t100267, NM(1097), SITE(65854), t100268, uint32_t(2)); }); }))) {
return undefined;
}
Value x_50973 = get(self, NM(7), SITE(65855));
(void)({ const Value t100269 = c2_50972; set(x_50973, NM(27), t100269, SITE(65856)); t100269; });
(void)({ const Value t100270 = x_50973; invoke(t100270, NM(180), SITE(65857), nullptr, uint32_t(0)); });
(void)({ const Value t100271 = x_50973; ({ const Value t100272[] = {px3_50969, py2_50970, r_50971, Value(0.0), Value(G.TAU2_131)}; invoke(t100271, NM(196), SITE(65858), t100272, uint32_t(5)); }); });
(void)({ const Value t100273 = x_50973; invoke(t100273, NM(182), SITE(65859), nullptr, uint32_t(0)); });
return undefined;
}
// rnd5 4626
double f7199(Box* s2_51071) { 
return (num((s2_51071->v = Value(Jmod((num(s2_51071->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// back 5090
Value w7263(const Call& c) { Globals& G = *now_; (void)c;     Value p_51360 = c[0]; Value S37_51361 = c[1]; 
for (Walk t101102(listed({Value((-1.0)), Value(1.0)})); t101102.next();) { Value m3_51362 = t101102.now();
{
(void)({ const Value t101103 = p_51360; ({ const Value t101104[] = {listed({Value((num(m3_51362) * 40.0)), Value((-52.0)), Value((num(m3_51362) * 134.0)), Value((-58.0)), Value((num(m3_51362) * 144.0)), Value((-46.0)), Value((num(m3_51362) * 138.0)), Value(64.0), Value((num(m3_51362) * 126.0)), Value(74.0), Value((num(m3_51362) * 40.0)), Value(80.0)}), Value(7.0), TX(6021), TX(6143), Value(1.2)}; invoke(t101103, NM(307), SITE(66419), t101104, uint32_t(5)); }); });
(void)({ const Value t101105 = p_51360; ({ const Value t101106[] = {listed({Value((num(m3_51362) * 48.0)), Value((-45.0)), Value((num(m3_51362) * 130.0)), Value((-51.0)), Value((num(m3_51362) * 137.0)), Value((-42.0)), Value((num(m3_51362) * 131.0)), Value(60.0), Value((num(m3_51362) * 121.0)), Value(67.0), Value((num(m3_51362) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t101107 = p_51360; ({ const Value t101108[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(6144), TX(6145)}; invoke(t101107, NM(658), SITE(66420), t101108, uint32_t(6)); }); })}; invoke(t101105, NM(307), SITE(66421), t101106, uint32_t(3)); }); });
}
}
(void)({ const Value t101109 = p_51360; ({ const Value t101110[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t101111 = p_51360; ({ const Value t101112[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5590), TX(5473), TX(5587)}; invoke(t101111, NM(658), SITE(66422), t101112, uint32_t(7)); }); })}; invoke(t101109, NM(262), SITE(66423), t101110, uint32_t(4)); }); });
(void)({ const Value t101113 = p_51360; ({ const Value t101114[] = {Value(0.0), Value(0.0), Value(96.5), TX(4817)}; invoke(t101113, NM(262), SITE(66424), t101114, uint32_t(4)); }); });
(void)({ const Value t101115 = p_51360; ({ const Value t101116[] = {Value(0.0), Value(0.0), Value(87.0), TX(6146), TX(6147)}; invoke(t101115, NM(873), SITE(66425), t101116, uint32_t(5)); }); });
(void)({ const Value t101117 = p_51360; ({ const Value t101118[] = {S37_51361, get(S37_51361, NM(24), SITE(66426)), get(S37_51361, NM(251), SITE(66427)), Value(83.0), Value(8.0), TX(6148)}; invoke(t101117, NM(1074), SITE(66428), t101118, uint32_t(6)); }); });
(void)({ const Value t101119 = p_51360; ({ const Value t101120[] = {S37_51361, Value(86.0), made(SHAPE(1258), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(295), TX(295), TX(6149)}), TX(6150)})}; invoke(t101119, NM(2688), SITE(66429), t101120, uint32_t(3)); }); });
(void)({ const Value t101121 = p_51360; ({ const Value t101122[] = {S37_51361, Value(64.0), Value(12.0), TX(398), made(SHAPE(1259), {G.WIDE_164, TX(6150)})}; invoke(t101121, NM(2689), SITE(66430), t101122, uint32_t(5)); }); });
(void)({ const Value t101123 = p_51360; ({ const Value t101124[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(398), ({ const Value t101125[] = {Value(190.0)}; call(G.clk_133, undefined, t101125, uint32_t(1)); }), ({ const Value t101126[] = {Value(440.0)}; call(G.clk_133, undefined, t101126, uint32_t(1)); })}; invoke(t101123, NM(48), SITE(66431), t101124, uint32_t(7)); }); });
(void)({ const Value t101127 = p_51360; ({ const Value t101128[] = {TX(5466), Value(28.0), Value((-14.0)), Value(8.0), TX(398), made(SHAPE(1303), {TX(5913), Value(700.0)})}; invoke(t101127, NM(109), SITE(66432), t101128, uint32_t(6)); }); });
(void)({ const Value t101129 = p_51360; ({ const Value t101130[] = {add(TX(5468), get(S37_51361, NM(2690), SITE(66433))), Value(29.0), Value((-4.5)), Value(7.0), TX(398), made(SHAPE(1304), {TX(5913), Value(700.0), Value(27.0)})}; invoke(t101129, NM(109), SITE(66434), t101130, uint32_t(6)); }); });
if (!truthy(get(p_51360, NM(2298), SITE(66435)))) {
(void)({ const Value t101131 = p_51360; ({ const Value t101132[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(6151), TX(398), Value(1.2)}; invoke(t101131, NM(307), SITE(66436), t101132, uint32_t(5)); }); });
}
(void)({ const Value t101133 = p_51360; ({ const Value t101134[] = {TX(4111), Value((-120.0)), Value((-30.0)), Value(7.6), TX(6152)}; invoke(t101133, NM(109), SITE(66437), t101134, uint32_t(5)); }); });
(void)({ const Value t101135 = p_51360; ({ const Value t101136[] = {TX(5429), Value((-118.0)), Value(14.0), Value(7.6), TX(6152)}; invoke(t101135, NM(109), SITE(66438), t101136, uint32_t(5)); }); });
return undefined;
}
// squat 6865
Value w7425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t103706 = less(get(get(self, NM(78), SITE(68109)), NM(203), SITE(68110)), Value(140.0), 0); t103706 ? Value(t103706) : ({ const Value t103705 = ({ const bool t103704 = !truthy(get(self, NM(34), SITE(68111))); !t103704 ? Value(t103704) : call(G.roomy_74, undefined, nullptr, uint32_t(0)); }); !truthy(t103705) ? t103705 : Value(!truthy(get(G.EYE_109, NM(440), SITE(68112)))); }); });
}
// function 7358
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value n3_52444 = c[0]; 
return Value(Jround(num(({ const Value t104394[] = {n3_52444, Value(0.0), Value(255.0)}; call(G.clamp3_184, undefined, t104394, uint32_t(3)); }))));
}
// function 7371
Value w7471(const Call& c) { Globals& G = *now_; (void)c;   const Value p_52450 = c.fn->held_()[0]; const Value q2_52451 = c.fn->held_()[1]; const Value f3_52449 = c.fn->held_()[2];  Value i_52452 = c[0]; 
return ({ const Value t104417[] = {element(p_52450, i_52452), element(q2_52451, i_52452), f3_52449}; call(G.mix2_185, undefined, t104417, uint32_t(3)); });
}
// scale 8250
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_52929 = c[0]; Value c2_52930 = c[1]; Value ink2_52931 = c[2]; 
const Value t105372 = c2_52930; needObject(t105372); Value r_52932 = get(t105372, NM(158), SITE(69792)); Value n3_52933 = get(t105372, NM(751), SITE(69793)); const Value t105373 = listOf(get(c2_52930, NM(78), SITE(69794))); Value lo_52934 = element(t105373, 0.0); Value hi_52935 = element(t105373, 1.0); Value kc_52936 = get(p_52929, NM(2729), SITE(69795)); Value X_52937 = ({ Value t105374 = get(c2_52930, NM(7), SITE(69796)); add(t105374, element(get(c2_52930, NM(742), SITE(69797)), 0.0)); }); Value Y_52938 = ({ Value t105375 = get(c2_52930, NM(271), SITE(69798)); add(t105375, element(get(c2_52930, NM(742), SITE(69799)), 1.0)); }); double ro_52939 = (num(r_52932) * ((less(get(c2_52930, NM(2744), SITE(69803)), Value(0.9), 1) && !truthy(get(c2_52930, NM(113), SITE(69804)))) ? 0.92 : (truthy(({ const Value t105376 = element(get(c2_52930, NM(742), SITE(69801)), 0.0); truthy(t105376) ? t105376 : element(get(c2_52930, NM(742), SITE(69802)), 1.0); })) ? (truthy(get(c2_52930, NM(113), SITE(69800))) ? 1.0 : 0.8) : 0.9))); Value I2_52940 = get(c2_52930, NM(1258), SITE(69805));
(void)({ const Value t105377 = lo_52934; set(c2_52930, NM(432), t105377, SITE(69806)); t105377; });
(void)({ const Value t105378 = hi_52935; set(c2_52930, NM(431), t105378, SITE(69807)); t105378; });
if (truthy(get(c2_52930, NM(1228), SITE(69808)))) {
{
}
}
if (truthy(get(c2_52930, NM(88), SITE(69809)))) {
{
Value a2_52944 = ({ const Value t105379 = self; ({ const Value t105380[] = {c2_52930, element(get(c2_52930, NM(88), SITE(69810)), 0.0)}; invoke(t105379, NM(2595), SITE(69811), t105380, uint32_t(2)); }); }); Value b_52945 = ({ const Value t105381 = self; ({ const Value t105382[] = {c2_52930, element(get(c2_52930, NM(88), SITE(69812)), 1.0)}; invoke(t105381, NM(2595), SITE(69813), t105382, uint32_t(2)); }); });
(void)({ const Value t105383 = p_52929; ({ const Value t105384[] = {X_52937, Y_52938, Value((ro_52939 - (num(r_52932) * 0.06))), Value(({ double t105385 = (num(r_52932) * 0.1); Jmax(t105385, (1.0 / num(kc_52936))); })), ({ const Value t105386[] = {TX(6704), TX(6705)}; call(ink2_52931, undefined, t105386, uint32_t(2)); }), Value(Jmin(num(a2_52944), num(b_52945))), Value(Jmax(num(a2_52944), num(b_52945)))}; invoke(t105383, NM(48), SITE(69814), t105384, uint32_t(7)); }); });
}
}
double many4_52942 = ((({ double t105388 = ((((std::fabs(({ Value t105387 = element(get(c2_52930, NM(126), SITE(69815)), 1.0); (num(t105387) - num(element(get(c2_52930, NM(126), SITE(69816)), 0.0))); })) * M_PI) / 180.0) * ro_52939) * num(kc_52936)); (t105388 / (num(n3_52933) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_52946 = 0.0;
for (; ({ double t105390 = i_52946; (t105390 <= (num(n3_52933) * many4_52942)); }); (i_52946 = (i_52946 + 1.0))) {
{
Value a2_52947 = ({ const Value t105391 = self; ({ const Value t105392[] = {c2_52930, ({ const Value t105393[] = {lo_52934, hi_52935, Value(((i_52946 / num(n3_52933)) / many4_52942))}; call(G.mix2_185, undefined, t105393, uint32_t(3)); })}; invoke(t105391, NM(2595), SITE(69817), t105392, uint32_t(2)); }); }); double C7_52948 = std::cos(num(a2_52947)); double s2_52949 = std::sin(num(a2_52947)); double l_52950 = (num(r_52932) * (truthy(Jmod(i_52946, many4_52942)) ? 0.09 : 0.16));
(void)({ const Value t105394 = p_52929; ({ const Value t105395[] = {I2_52940, Value(f7584((truthy(Jmod(i_52946, many4_52942)) ? 0.025 : 0.045), r_52932, kc_52936)), add(X_52937, Value((C7_52948 * ro_52939))), add(Y_52938, Value((s2_52949 * ro_52939))), add(X_52937, Value((C7_52948 * (ro_52939 - l_52950)))), add(Y_52938, Value((s2_52949 * (ro_52939 - l_52950))))}; invoke(t105394, NM(49), SITE(69818), t105395, uint32_t(6)); }); });
}
} }
(void)({ const double t105396 = ro_52939; set(c2_52930, NM(2745), Value(t105396), SITE(69819)); t105396; });
return undefined;
}
// gateAt 10250
Value w7793(const Call& c) { Globals& G = *now_; (void)c;     Value i_53848 = c[0]; Value time_53849 = c[1]; 
double t_53850 = Jmod(num(add(time_53849, Value((74.0 * num(({ const Value t107397[] = {get(i_53848, NM(137), SITE(71547)), Value(4.0)}; call(G.hash_264, undefined, t107397, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1378), {Value(t_53850), Value(((t_53850 > 4.0) && (t_53850 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// vent 10282
Value w7795(const Call& c) { Globals& G = *now_; (void)c;     Value l_53867 = c[0]; 
Value was_53868 = G.list_414;
(void)(G.list_414 = l_53867);
(void)(G.last_415 = null);
return was_53868;
}
// alps 14018
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value i_55169 = c[0]; 
return (equal(get(i_55169, NM(122), SITE(73534)), TX(140)) ? TX(2) : ({ const Value t110367 = ({ const Value t110366[] = {i_55169, listed({listed({TX(6824), G.PASS_637}), listed({TX(2248), G.SUNNY_638})})}; call(G.second2_645, undefined, t110366, uint32_t(2)); }); truthy(t110367) ? t110367 : TX(2); }));
}
// skirt 16563
Value w8270(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56398 = c[0]; Value P15_56399 = c[1]; Value w_56400 = c[2]; Value h4_56401 = c[3]; Value seed2_56402 = c[4]; 
Value wood5_56403 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_56404 = listed({listed({Value((-num(w_56400))), Value((-8.0))})});
{ double e_56405 = 0.0;
for (; (e_56405 <= 22.0); (e_56405 = (e_56405 + 1.0))) {
{
double u_56406 = (e_56405 / 22.0); double a2_56407 = ({ double t113964 = (-num(w_56400)); (t113964 + ((2.0 * num(w_56400)) * u_56406)); }); double b_56408 = ({ double t113966 = (num(h4_56401) * Jpow(std::sin((M_PI * u_56406)), 0.6)); (t113966 * (0.8 + (0.4 * num(({ const Value t113965[] = {seed2_56402, Value(e_56405)}; call(G.hash_264, undefined, t113965, uint32_t(2)); }))))); });
(void)({ const Value t113967 = l_56404; ({ const Value t113968[] = {listed({Value(a2_56407), Value((b_56408 + (5.0 * double(i32(e_56405) & i32(1.0)))))}), listed({Value((a2_56407 + (num(w_56400) / 22.0))), Value(b_56408)})}; invoke(t113967, NM(2), SITE(76051), t113968, uint32_t(2)); }); });
}
} }
(void)({ const Value t113969 = l_56404; ({ const Value t113970[] = {listed({w_56400, Value((-8.0))})}; invoke(t113969, NM(2), SITE(76052), t113970, uint32_t(1)); }); });
(void)({ const Value t113971 = P15_56399; ({ const Value t113972[] = {l_56404, wood5_56403}; invoke(t113971, NM(275), SITE(76053), t113972, uint32_t(2)); }); });
{ double e_56409 = 0.0;
for (; (e_56409 < 9.0); (e_56409 = (e_56409 + 1.0))) {
(void)({ const Value t113974 = P15_56399; ({ const Value t113975[] = {Value(({ double t113979 = ({ double t113977 = ((-num(w_56400)) * 0.86); (t113977 + (({ double t113976 = (num(w_56400) * 1.72); (t113976 * e_56409); }) / 8.0)); }); (t113979 + (6.0 * num(({ const Value t113978[] = {seed2_56402, Value(e_56409), Value(3.0)}; call(G.hash_264, undefined, t113978, uint32_t(3)); })))); })), Value(({ double t113980 = (num(h4_56401) * 0.28); (t113980 * std::sin(((M_PI * (e_56409 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t113981[] = {seed2_56402, Value(e_56409), Value(4.0)}; call(G.hash_264, undefined, t113981, uint32_t(3)); }))))), TX(119), Value(e_56409)}; invoke(t113974, NM(291), SITE(76054), t113975, uint32_t(5)); }); });
} }
return undefined;
}
// oldskyline 17057
Value w8298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56673 = c[0]; Value i_56674 = c[1]; Value T6_56675 = c[2]; 
Value g_56676 = ({ const Value t114799 = K2_56673; ({ const Value t114800[] = {Value(0.5), get(T6_56675, NM(265), SITE(76551))}; invoke(t114799, NM(34), SITE(76552), t114800, uint32_t(2)); }); }); Value P15_56677 = f139(K2_56673, T6_56675, made(SHAPE(932), {g_56676})); Value sand3_56678 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_56679 = (less(get(K2_56673, NM(358), SITE(76553)), Value(0.4), 1) ? null : G.TILE_470);
for (Walk t114801(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t114801.next();) { const Value t114802 = listOf(t114801.now()); Value h0_56680 = element(t114802, 0.0); Value k_56681 = element(t114802, 1.0);
{ double e_56682 = 0.0;
for (; (e_56682 < 26.0); (e_56682 = (e_56682 + 1.0))) {
{
double a2_56683 = ({ double t114806 = ((e_56682 - 13.0) * 13.0); (t114806 + (6.0 * num(({ const Value t114804 = T6_56675; ({ const Value t114805[] = {add(Value(1.0), k_56681), Value(e_56682)}; invoke(t114804, NM(158), SITE(76554), t114805, uint32_t(2)); }); })))); }); double w_56684 = (9.0 + (5.0 * num(({ const Value t114807 = T6_56675; ({ const Value t114808[] = {add(Value(2.0), k_56681), Value(e_56682)}; invoke(t114807, NM(158), SITE(76555), t114808, uint32_t(2)); }); })))); double h4_56685 = (8.0 + (5.0 * num(({ const Value t114809 = T6_56675; ({ const Value t114810[] = {add(Value(3.0), k_56681), Value(e_56682)}; invoke(t114809, NM(158), SITE(76556), t114810, uint32_t(2)); }); }))));
(void)({ const Value t114811 = P15_56677; ({ const Value t114812[] = {Value(a2_56683), Value((-2.0)), Value(w_56684), add(Value(h4_56685), h0_56680), ({ Value t114815 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t114815, double(i32((num(({ const Value t114813 = T6_56675; ({ const Value t114814[] = {add(Value(4.0), k_56681), Value(e_56682)}; invoke(t114813, NM(158), SITE(76557), t114814, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t114811, NM(113), SITE(76558), t114812, uint32_t(5)); }); });
(void)({ const Value t114816 = P15_56677; ({ const Value t114817[] = {listed({listed({Value((a2_56683 - 0.5)), Value((num(add(Value(h4_56685), h0_56680)) - 2.0))}), listed({Value((a2_56683 + (w_56684 / 2.0))), add(add(Value(h4_56685), h0_56680), Value(6.0))}), listed({Value(((a2_56683 + w_56684) + 0.5)), Value((num(add(Value(h4_56685), h0_56680)) - 2.0))})}), ({ const Value t114818 = P15_56677; ({ const Value t114819[] = {({ const Value t114820 = q2_56679; truthy(t114820) ? t114820 : G.TILE_470; })}; invoke(t114818, NM(279), SITE(76559), t114819, uint32_t(1)); }); })}; invoke(t114816, NM(275), SITE(76560), t114817, uint32_t(2)); }); });
if (((num(get(T6_56675, NM(265), SITE(76561))) * num(g_56676)) > 0.4)) {
(void)({ const Value t114821 = P15_56677; ({ const Value t114822[] = {Value((a2_56683 + 1.6)), add(h0_56680, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t114823 = get(i_56674, NM(137), SITE(76562)); add(t114823, Value(e_56682)); }), k_56681), made(SHAPE(1389), {Value(0.8)})}; invoke(t114821, NM(284), SITE(76563), t114822, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t114824 = P15_56677; ({ const Value t114825[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K2_56673, NM(358), SITE(76565)), Value(0.4), 1) ? get(T6_56675, NM(1368), SITE(76564)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t114824, NM(275), SITE(76566), t114825, uint32_t(2)); }); });
(void)({ const Value t114826 = P15_56677; ({ const Value t114827[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_56678}; invoke(t114826, NM(113), SITE(76567), t114827, uint32_t(5)); }); });
(void)({ const Value t114828 = P15_56677; ({ const Value t114829[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t114830 = P15_56677; ({ const Value t114831[] = {G.TILE_470}; invoke(t114830, NM(279), SITE(76568), t114831, uint32_t(1)); }); })}; invoke(t114828, NM(275), SITE(76569), t114829, uint32_t(2)); }); });
(void)({ const Value t114832 = P15_56677; ({ const Value t114833[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_56678}; invoke(t114832, NM(285), SITE(76570), t114833, uint32_t(5)); }); });
(void)({ const Value t114834 = P15_56677; ({ const Value t114835[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t114836 = P15_56677; ({ const Value t114837[] = {G.TILE_470}; invoke(t114836, NM(279), SITE(76571), t114837, uint32_t(1)); }); })}; invoke(t114834, NM(275), SITE(76572), t114835, uint32_t(2)); }); });
(void)({ const Value t114838 = P15_56677; ({ const Value t114839[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_56674, NM(137), SITE(76573)), Value(7.0))}; invoke(t114838, NM(284), SITE(76574), t114839, uint32_t(9)); }); });
for (Walk t114840(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t114840.next();) { const Value t114841 = listOf(t114840.now()); Value a2_56686 = element(t114841, 0.0); Value h4_56687 = element(t114841, 1.0);
{
(void)({ const Value t114842 = P15_56677; ({ const Value t114843[] = {add(a2_56686, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_56678}; invoke(t114842, NM(113), SITE(76575), t114843, uint32_t(5)); }); });
(void)({ const Value t114844 = P15_56677; ({ const Value t114845[] = {listed({listed({add(a2_56686, Value(12.0)), Value(23.0)}), listed({add(a2_56686, Value(15.0)), Value(40.0)}), listed({add(a2_56686, Value(46.0)), Value(40.0)}), listed({add(a2_56686, Value(47.0)), Value(23.0)})}), ({ const Value t114846 = P15_56677; ({ const Value t114847[] = {G.TILE_470}; invoke(t114846, NM(279), SITE(76576), t114847, uint32_t(1)); }); })}; invoke(t114844, NM(275), SITE(76577), t114845, uint32_t(2)); }); });
for (Walk t114848((less(a2_56686, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t114848.next();) { Value d_56688 = t114848.now();
{
(void)({ const Value t114849 = P15_56677; ({ const Value t114850[] = {add(a2_56686, d_56688), Value(0.0), Value(8.4), Value((num(h4_56687) * 0.62)), sand3_56678}; invoke(t114849, NM(113), SITE(76578), t114850, uint32_t(5)); }); });
(void)({ const Value t114851 = P15_56677; ({ const Value t114852[] = {listed({listed({Value((num(add(a2_56686, d_56688)) - 0.4)), Value((num(h4_56687) * 0.62))}), listed({add(add(a2_56686, d_56688), Value(4.2)), h4_56687}), listed({add(add(a2_56686, d_56688), Value(8.8)), Value((num(h4_56687) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t114851, NM(275), SITE(76579), t114852, uint32_t(2)); }); });
}
}
(void)({ const Value t114853 = P15_56677; ({ const Value t114854[] = {listed({listed({a2_56686, Value(0.0)}), listed({a2_56686, Value((num(h4_56687) * 0.62))}), listed({add(a2_56686, Value((less(a2_56686, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_56687) * 0.62))}), listed({add(a2_56686, Value((less(a2_56686, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t114853, NM(282), SITE(76580), t114854, uint32_t(3)); }); });
}
}
(void)({ const Value t114855 = P15_56677; ({ const Value t114856[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t114855, NM(282), SITE(76581), t114856, uint32_t(3)); }); });
(void)({ const Value t114857 = P15_56677; ({ const Value t114858[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t114857, NM(113), SITE(76582), t114858, uint32_t(5)); }); });
{ double e_56689 = 0.0;
for (; (e_56689 < 5.0); (e_56689 = (e_56689 + 1.0))) {
{
double a2_56690 = ((-160.0) + (e_56689 * 78.0));
(void)({ const Value t114860 = P15_56677; ({ const Value t114861[] = {Value(a2_56690), Value((-4.0)), Value(11.0), Value(22.0), sand3_56678}; invoke(t114860, NM(285), SITE(76583), t114861, uint32_t(5)); }); });
(void)({ const Value t114862 = P15_56677; ({ const Value t114863[] = {listed({listed({Value((a2_56690 - 1.0)), Value(18.0)}), listed({Value((a2_56690 + 5.5)), Value(28.0)}), listed({Value((a2_56690 + 12.0)), Value(18.0)})}), ({ const Value t114864 = P15_56677; ({ const Value t114865[] = {G.TILE_470}; invoke(t114864, NM(279), SITE(76584), t114865, uint32_t(1)); }); })}; invoke(t114862, NM(275), SITE(76585), t114863, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 17853
Value w8362(const Call& c) { (void)c;     Value __57184 = c[0]; Value s2_57185 = c[1]; 
return ({ const Value t116331 = global(NM(175), SITE(77406)); ({ const Value t116332[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w8363, "", 2, {s2_57185}, 2))}; invoke(t116331, NM(131), SITE(77407), t116332, uint32_t(2)); }); });
}
// function 17877
Value w8366(const Call& c) { (void)c;   const Value c2_57194 = c.fn->held_()[0]; const Value p_57211 = c.fn->held_()[1]; const double k_57213 = num(c.fn->held_()[2]);  const Value t116423 = listOf(c[0]); Value a2_57214 = element(t116423, 0.0); Value b_57215 = element(t116423, 1.0); Value e_57216 = c[1]; 
return ({ const Value t116424 = c2_57194; const Value t116425 = element(t116424, (truthy(e_57216) ? TX(116) : TX(117))); ({ const Value t116426[] = {({ Value t116427 = get(p_57211, NM(7), SITE(77467)); add(t116427, Value((num(a2_57214) * k_57213))); }), Value(({ Value t116428 = get(p_57211, NM(8), SITE(77468)); (num(t116428) - (num(b_57215) * k_57213)); }))}; call(t116425, t116424, t116426, uint32_t(2)); }); });
}
// species 18842
Value w8447(const Call& c) { (void)c;     Value r_57587 = c[0]; 
return (less(r_57587, Value(0.5), 0) ? listed({TX(91), Value(9.0), Value(17.0)}) : (less(r_57587, Value(0.85), 0) ? listed({TX(119), Value(12.0), Value(21.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// function 19500
Value w8495(const Call& c) { (void)c;     Value e_57835 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_57835) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_57835)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_57835) * 0.45))), Value(9.5)})});
}
// function 21410
Value w8598(const Call& c) { (void)c;   const double k_58300 = num(c.fn->held_()[0]);  Value v_58302 = c[0]; 
return Value(Jmin(255.0, (num(v_58302) * (k_58300 + 0.2))));
}
// hills 22979
Value w8640(const Call& c) { (void)c;     Value x_58445 = c[0]; Value w_58446 = c[1]; Value h4_58447 = c[2]; Value y_58448 = c[3]; Value a2_58449 = c[4]; Value col_58450 = c[5]; Value r_58451 = c[6]; 
(void)({ const Value t119061 = col_58450; set(x_58445, NM(27), t119061, SITE(79043)); t119061; });
(void)({ const Value t119062 = x_58445; invoke(t119062, NM(180), SITE(79044), nullptr, uint32_t(0)); });
(void)({ const Value t119063 = x_58445; ({ const Value t119064[] = {Value(0.0), h4_58447}; invoke(t119063, NM(187), SITE(79045), t119064, uint32_t(2)); }); });
{ double i_58452 = 0.0;
for (; (i_58452 <= 24.0); (i_58452 = (i_58452 + 1.0))) {
(void)({ const Value t119066 = x_58445; ({ const Value t119067[] = {Value(((num(w_58446) * i_58452) / 24.0)), Value(({ double t119069 = (num(h4_58447) * num(y_58448)); (t119069 + ({ double t119068 = (num(a2_58449) * num(h4_58447)); (t119068 * (num(call(r_58451, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t119066, NM(186), SITE(79046), t119067, uint32_t(2)); }); });
} }
(void)({ const Value t119070 = x_58445; ({ const Value t119071[] = {w_58446, h4_58447}; invoke(t119070, NM(186), SITE(79047), t119071, uint32_t(2)); }); });
(void)({ const Value t119072 = x_58445; invoke(t119072, NM(182), SITE(79048), nullptr, uint32_t(0)); });
return undefined;
}
// ARM 23263
Value w8681(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58653 = c[0]; 
return listed({({ const Value t119387[] = {get(a2_58653, NM(618), SITE(79190)), Value(6.4), Value(6.0)}; call(G.st_955, undefined, t119387, uint32_t(3)); }), ({ const Value t119388[] = {({ const Value t119389[] = {get(a2_58653, NM(618), SITE(79191)), get(a2_58653, NM(350), SITE(79192)), Value(0.3)}; call(G.at3_954, undefined, t119389, uint32_t(3)); }), Value(6.1), Value(5.8)}; call(G.st_955, undefined, t119388, uint32_t(3)); }), ({ const Value t119390[] = {({ const Value t119391[] = {get(a2_58653, NM(618), SITE(79193)), get(a2_58653, NM(350), SITE(79194)), Value(0.75)}; call(G.at3_954, undefined, t119391, uint32_t(3)); }), Value(5.0), Value(5.0)}; call(G.st_955, undefined, t119390, uint32_t(3)); }), ({ const Value t119392[] = {({ const Value t119393[] = {get(a2_58653, NM(618), SITE(79195)), get(a2_58653, NM(350), SITE(79196)), Value(0.96)}; call(G.at3_954, undefined, t119393, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_955, undefined, t119392, uint32_t(3)); }), ({ const Value t119394[] = {({ const Value t119395[] = {get(a2_58653, NM(350), SITE(79197)), get(a2_58653, NM(2850), SITE(79198)), Value(0.12)}; call(G.at3_954, undefined, t119395, uint32_t(3)); }), Value(4.8), Value(4.7)}; call(G.st_955, undefined, t119394, uint32_t(3)); }), ({ const Value t119396[] = {({ const Value t119397[] = {get(a2_58653, NM(350), SITE(79199)), get(a2_58653, NM(2850), SITE(79200)), Value(0.4)}; call(G.at3_954, undefined, t119397, uint32_t(3)); }), Value(4.6), Value(4.5)}; call(G.st_955, undefined, t119396, uint32_t(3)); }), ({ const Value t119398[] = {({ const Value t119399[] = {get(a2_58653, NM(350), SITE(79201)), get(a2_58653, NM(2850), SITE(79202)), Value(0.97)}; call(G.at3_954, undefined, t119399, uint32_t(3)); }), Value(3.4), Value(3.4)}; call(G.st_955, undefined, t119398, uint32_t(3)); })});
}
// round3 23807
Value w8748(const Call& c) { (void)c;     Value g_58821 = c[0]; Value M7_58822 = c[1]; Value tone3_58823 = c[2]; 
for (Walk t119762(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t119762.next();) { const Value t119763 = listOf(t119762.now()); Value t_58824 = element(t119763, 0.0); Value n3_58825 = element(t119763, 1.0);
(void)({ const Value t119764 = g_58821; ({ const Value t119765[] = {t_58824, ({ const Value t119766[] = {element(M7_58822, n3_58825)}; call(tone3_58823, undefined, t119766, uint32_t(1)); })}; invoke(t119764, NM(45), SITE(79431), t119765, uint32_t(2)); }); });
}
return g_58821;
}
// function 26198
Value w8751(const Call& c) { (void)c;   const Value q2_58828 = c.fn->held_()[0];  Value b_58835 = c[0]; Value i_58836 = c[1]; 
return Value(({ const double t119834 = Jpow(({ double t119833 = ({ Value t119831 = get(b_58835, NM(7), SITE(79458)); (num(t119831) - num(get(element(q2_58828, i_58836), NM(7), SITE(79459)))); }); Jhypot(t119833, ({ Value t119832 = get(b_58835, NM(8), SITE(79460)); (num(t119832) - num(get(element(q2_58828, i_58836), NM(8), SITE(79461)))); })); }), 0.7); truthy(t119834) ? t119834 : 0.000001; }));
}
// kitOf3 26580
Value w8754(const Call& c) { (void)c;     Value L5_58859 = c[0]; Value ax2_58860 = c[1]; 
return ({ const Value t119843 = L5_58859; !truthy(t119843) ? t119843 : ({ const Value t119841 = ({ const Value t119839 = Value(array()); ({ const Value t119840[] = {L5_58859}; invoke(t119839, NM(413), SITE(79465), t119840, uint32_t(1)); }); }); ({ const Value t119842[] = {Value(function(w8755, "", 1, {ax2_58860}, 2))}; invoke(t119841, NM(16), SITE(79466), t119842, uint32_t(1)); }); }); });
}
// rubyOf 26822
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58954 = c[0]; Value b_58955 = c[1]; 
return ({ const Value t120032 = G.RUBY_1032; const Value t120033 = add(q2_58954, b_58955); Value t120031 = element(t120032, t120033); if (t120031.none()) { t120031 = add(TX(1692), ({ const Value t120039 = ({ const Value t120037 = ({ Arr* t120034 = array(2); spread(t120034, ({ const Value t120035 = listed({q2_58954, b_58955}); ({ const Value t120036[] = {Value(function(w8789, "", 1, {}, 2))}; invoke(t120035, NM(16), SITE(79602), t120036, uint32_t(1)); }); })); t120034->push(Value(1.0)); const Value t120034r = call(G.ruby_942, undefined, t120034->a, uint32_t(t120034->n)); keep(t120034); t120034r; }); ({ const Value t120038[] = {Value(function(w8791, "", 1, {}, 2))}; invoke(t120037, NM(16), SITE(79603), t120038, uint32_t(1)); }); }); ({ const Value t120040[] = {TX(2)}; invoke(t120039, NM(17), SITE(79604), t120040, uint32_t(1)); }); })); put(t120032, t120033, t120031); } t120031; });
}
// keep 30652
Value w9011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59747 = c[0]; 
if (truthy(({ const Value t122059 = ({ const Value t122056 = ({ const Value t122054 = ({ const Value t122053 = ({ const Value t122052 = ({ const Value t122051 = ({ const bool t122050 = (!truthy(get(o_59747, NM(2170), SITE(81507))) || less(get(o_59747, NM(145), SITE(81508)), Value(0.0), 0)); t122050 ? Value(t122050) : get(o_59747, NM(562), SITE(81509)); }); truthy(t122051) ? t122051 : get(o_59747, NM(780), SITE(81510)); }); truthy(t122052) ? t122052 : get(o_59747, NM(2876), SITE(81511)); }); truthy(t122053) ? t122053 : get(o_59747, NM(1097), SITE(81512)); }); truthy(t122054) ? t122054 : get(o_59747, NM(169), SITE(81513)); }); truthy(t122056) ? t122056 : Value(({ Value t122055 = get(o_59747, NM(2646), SITE(81514)); !equal(t122055, ({ 0.0; undefined; })); })); }); truthy(t122059) ? t122059 : ({ const Value t122057 = get(self, NM(204), SITE(81515)); ({ const Value t122058[] = {o_59747}; invoke(t122057, NM(306), SITE(81516), t122058, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t122060 = get(self, NM(204), SITE(81517)); ({ const Value t122061[] = {o_59747}; invoke(t122060, NM(2), SITE(81518), t122061, uint32_t(1)); }); });
if (({ Value t122062 = lengthOf(get(self, NM(204), SITE(81519)), SITE(81520)); less(t122062, Value(G.MOST5_1200), 1); })) {
{
Value s2_59748 = get(get(self, NM(571), SITE(81521)), NM(78), SITE(81522));
Box* far8_59749 = box(Value(0.0));
(void)({ const Value t122063 = get(self, NM(204), SITE(81523)); ({ const Value t122064[] = {Value(function(w9012, "", 2, {s2_59748, Value(reinterpret_cast<uint64_t>(far8_59749), 0), self}, 2))}; invoke(t122063, NM(21), SITE(81524), t122064, uint32_t(1)); }); });
(void)({ const Value t122065 = get(self, NM(204), SITE(81525)); ({ const Value t122066[] = {far8_59749->v, Value(1.0)}; invoke(t122065, NM(344), SITE(81526), t122066, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 32618
Value w9166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60724 = c[0]; 
double r_60725 = 99.0;
if ((less(get(o_60724, NM(54), SITE(84288)), Value(0.1), 0) && !(equal(get(o_60724, NM(2911), SITE(84289)), Value(2.0)) && less(get(o_60724, NM(1098), SITE(84290)), Value(0.1), 1)))) {
return Value(r_60725);
}
for (Walk t124772(get(get(self, NM(571), SITE(84291)), NM(204), SITE(84292))); t124772.next();) { Value x_60726 = t124772.now();
if (((((less(get(x_60726, NM(145), SITE(84293)), Value(0.0), 0) && !equal(x_60726, o_60724)) && ({ Value t124773 = get(x_60726, NM(78), SITE(84294)); less(t124773, Value((num(get(o_60724, NM(78), SITE(84295))) - 1.0)), 1); })) && (({ Value t124774 = get(x_60726, NM(78), SITE(84296)); (num(t124774) - num(get(o_60724, NM(78), SITE(84297)))); }) < 90.0)) && !truthy(({ const Value t124775 = self; ({ const Value t124776[] = {o_60724, Value((({ Value t124778 = get(o_60724, NM(54), SITE(84298)); Jmax(num(t124778), num((equal(get(o_60724, NM(2911), SITE(84300)), Value(2.0)) ? ({ const Value t124777 = get(o_60724, NM(1098), SITE(84299)); truthy(t124777) ? t124777 : Value(0.0); }) : Value(0.0)))); }) - 0.03)), x_60726}; invoke(t124775, NM(1428), SITE(84301), t124776, uint32_t(3)); }); })))) {
{
double g_60727 = ({ double t124783 = (({ double t124781 = ({ Value t124779 = get(x_60726, NM(78), SITE(84302)); (num(t124779) - num(get(o_60724, NM(78), SITE(84303)))); }); (t124781 - (num(({ Value t124780 = get(x_60726, NM(59), SITE(84304)); add(t124780, get(o_60724, NM(59), SITE(84305))); })) / 2.0)); }) - 1.0); (t124783 - (truthy(get(x_60726, NM(562), SITE(84308))) ? 0.0 : (({ Value t124782 = get(x_60726, NM(188), SITE(84306)); (num(t124782) * num(get(x_60726, NM(188), SITE(84307)))); }) / 7.0))); });
if (((g_60727 > (-num(get(o_60724, NM(59), SITE(84309))))) && (g_60727 < r_60725))) {
(void)(r_60725 = g_60727);
}
}
}
}
return Value(r_60725);
}
// function 35598
Value w9398(const Call& c) { (void)c;   const Value s2_61527 = c.fn->held_()[0];  Value i_61529 = c[0]; 
return ({ const Value t127241[] = {({ Value t127242 = element(s2_61527, i_61529); add(t127242, element(s2_61527, i_61529)); }), Value(16.0)}; call(global(NM(722), SITE(86985)), undefined, t127241, uint32_t(2)); });
}
// bend 35739
Value w9407(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_61572 = c[0]; Value ay2_61573 = c[1]; Value bx4_61574 = c[2]; Value by3_61575 = c[3]; Value la_61576 = c[4]; Value lb_61577 = c[5]; Value sg_61578 = c[6]; 
double dx_61579 = (num(bx4_61574) - num(ax2_61572)); double dy_61580 = (num(by3_61575) - num(ay2_61573)); Value d_61581 = ({ const Value t127325 = ({ const Value t127324[] = {Value(dx_61579), Value(dy_61580)}; call(G.hypot3_1328, undefined, t127324, uint32_t(2)); }); truthy(t127325) ? t127325 : Value(0.000001); });
double m3_61582 = (num(add(la_61576, lb_61577)) * 0.9995);
if (less(d_61581, Value(m3_61582), 1)) {
(void)(d_61581 = Value(m3_61582));
}
Value a2_61583 = ({ const Value t127326[] = {Value(({ double t127330 = ({ double t127329 = ({ double t127327 = (num(la_61576) * num(la_61576)); (t127327 - (num(lb_61577) * num(lb_61577))); }); (t127329 + ({ Value t127328 = d_61581; (num(t127328) * num(d_61581)); })); }); (t127330 / (2.0 * num(d_61581))); })), Value((-num(la_61576))), la_61576}; call(G.clamp4_260, undefined, t127326, uint32_t(3)); }); Value h4_61584 = ({ const Value t127331[] = {({ const Value t127332[] = {Value(0.0), Value(({ double t127333 = (num(la_61576) * num(la_61576)); (t127333 - (num(a2_61583) * num(a2_61583))); }))}; call(G.max3_1324, undefined, t127332, uint32_t(2)); })}; call(G.sqrt3_1326, undefined, t127331, uint32_t(1)); }); Value l_61585 = ({ const Value t127335 = ({ const Value t127334[] = {Value(dx_61579), Value(dy_61580)}; call(G.hypot3_1328, undefined, t127334, uint32_t(2)); }); truthy(t127335) ? t127335 : Value(0.000001); });
(void)(dx_61579 = (dx_61579 / num(l_61585)));
(void)(dy_61580 = (dy_61580 / num(l_61585)));
return listed({Value(({ Value t127336 = add(ax2_61572, Value((dx_61579 * num(a2_61583)))); (num(t127336) - ((dy_61580 * num(h4_61584)) * num(sg_61578))); })), ({ Value t127337 = add(ay2_61573, Value((dy_61580 * num(a2_61583)))); add(t127337, Value(((dx_61579 * num(h4_61584)) * num(sg_61578)))); })});
}
// ready2 38298
Value w9444(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61745 = c[0]; 
if (!truthy(get(q2_61745, NM(1292), SITE(87137)))) {
{
for (Walk t127576(listed({TX(250), TX(878), TX(343), TX(7131), TX(7132), TX(677)})); t127576.next();) { Value k_61746 = t127576.now();
if (equal(Value(kindOf(element(q2_61745, k_61746))), TX(112))) {
{
if (equal(k_61746, TX(878))) {
{
(void)({ const Value t127577 = element(q2_61745, k_61746); set(q2_61745, NM(1022), t127577, SITE(87138)); t127577; });
if (truthy(({ const Value t127579 = ({ const Value t127578 = get(q2_61745, NM(950), SITE(87139)); !truthy(t127578) ? t127578 : get(q2_61745, NM(254), SITE(87140)); }); !truthy(t127579) ? t127579 : get(q2_61745, NM(98), SITE(87141)); }))) {
(void)({ const Value t127581 = ({ const Value t127580[] = {q2_61745}; call(G.reach2_1408, undefined, t127580, uint32_t(1)); }); set(q2_61745, NM(1019), t127581, SITE(87142)); t127581; });
}
}
}
if (equal(k_61746, TX(250))) {
(void)({ const Value t127583 = ({ const Value t127582[] = {element(q2_61745, k_61746), get(q2_61745, NM(471), SITE(87143))}; call(G.ridge_1409, undefined, t127582, uint32_t(2)); }); set(q2_61745, NM(694), t127583, SITE(87144)); t127583; });
}
(void)({ const Value t127585 = ({ const Value t127584[] = {element(q2_61745, k_61746)}; call(G.P7_1404, undefined, t127584, uint32_t(1)); }); put(q2_61745, k_61746, t127585); t127585; });
}
}
}
(void)({ const bool t127586 = true; set(q2_61745, NM(1292), Value(t127586), SITE(87145)); t127586; });
}
}
return q2_61745;
}
// nozzle 38981
Value w9513(const Call& c) { (void)c;     Value off3_62037 = c[0]; 
return Value((less(off3_62037, Value(11.8), 0) ? 18.95 : 17.35));
}
// lampOn 40525
Value w9634(const Call& c) { (void)c;     Value q2_62542 = c[0]; Value t129708 = c[1]; if (t129708.undef()) t129708 = Value(0.66); Value k_62543 = t129708; 
return listed({Value((num(element(q2_62542, 0.0)) * num(k_62543))), Value(((num(element(q2_62542, 1.0)) * num(k_62543)) * 0.9)), Value(((num(element(q2_62542, 2.0)) * num(k_62543)) * 0.74))});
}
// function 40783
Value w9656(const Call& c) { (void)c;     Value g_62633 = c[0]; 
return get(g_62633, NM(113), SITE(88790));
}
// room9 40818
Value f9665(Value x_62670, Value l_62661, Value len3_62654, Value lane3_62653, bool rest5_62659) { 
return ({ const Value t130197 = l_62661; ({ const Value t130198[] = {Value(function(w9666, "", 1, {x_62670, len3_62654, lane3_62653, Value(rest5_62659)}, 2))}; invoke(t130197, NM(331), SITE(88914), t130198, uint32_t(1)); }); });
}
// wc 44208
Value w9758(const Call& c) { Globals& G = *now_; (void)c;     Value S37_62997 = c[0]; 
return made(SHAPE(275), {get(G.WC_1563, NM(1034), SITE(90084)), get(G.Z_1607, NM(367), SITE(90085))});
}
// function 46021
static Sleeper g9800(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63124 = c[0]; 
Value a2_63125 = ({ const Value t132328 = S37_63124; ({ const Value t132329[] = {TX(1303), TX(13)}; invoke(t132328, NM(1091), SITE(90688), t132329, uint32_t(2)); }); }); Value b_63126 = ({ const Value t132330 = S37_63124; ({ const Value t132331[] = {TX(1072), TX(13)}; invoke(t132330, NM(1091), SITE(90689), t132331, uint32_t(2)); }); });
(void)({ const Value t132332 = b_63126; const Value t132334 = get(t132332, NM(7), SITE(90690)); const double t132335 = (num(t132334) - 1.0); set(t132332, NM(7), Value(t132335), SITE(90691)); t132335; });
Value m3_63127 = ({ const Value t132336 = S37_63124; ({ const Value t132337[] = {({ const Value t132338 = S37_63124; ({ const Value t132339[] = {TX(1246), TX(1023), TX(1022)}; invoke(t132338, NM(1090), SITE(90692), t132339, uint32_t(3)); }); }), TX(13)}; invoke(t132336, NM(1091), SITE(90693), t132337, uint32_t(2)); }); });
(void)({ const Value t132340 = m3_63127; const Value t132342 = get(t132340, NM(7), SITE(90694)); const double t132343 = (num(t132342) - 2.4); set(t132340, NM(7), Value(t132343), SITE(90695)); t132343; });
(void)({ const Value t132344 = S37_63124; ({ const Value t132345[] = {({ const Value t132346 = m3_63127; ({ const Value t132347[] = {Value((num(get(S37_63124, NM(7), SITE(90696))) - 2.0)), get(S37_63124, NM(139), SITE(90697))}; invoke(t132346, NM(1089), SITE(90698), t132347, uint32_t(2)); }); })}; invoke(t132344, NM(343), SITE(90699), t132345, uint32_t(1)); }); });
{ double i_63128 = 0.0;
for (; (i_63128 < 6.0); (i_63128 = (i_63128 + 1.0))) {
{
Value x_63129 = ({ Value t132351 = get(S37_63124, NM(7), SITE(90700)); add(t132351, ({ const Value t132349 = S37_63124; ({ const Value t132350[] = {Value((-3.0)), Value(3.0)}; invoke(t132349, NM(146), SITE(90701), t132350, uint32_t(2)); }); })); });
if (truthy(({ const Value t132352 = S37_63124; ({ const Value t132353[] = {Value(0.35)}; invoke(t132352, NM(254), SITE(90702), t132353, uint32_t(1)); }); }))) {
(void)({ const Value t132354 = S37_63124; ({ const Value t132355[] = {TX(1316), Value((-18.0)), a2_63125}; invoke(t132354, NM(1075), SITE(90703), t132355, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t132356 = S37_63124; ({ const Value t132357[] = {({ const Value t132358 = a2_63125; ({ const Value t132359[] = {x_63129, get(S37_63124, NM(139), SITE(90704)), made(SHAPE(269), {Value(true)})}; invoke(t132358, NM(1089), SITE(90705), t132359, uint32_t(3)); }); }), ({ const Value t132360 = b_63126; ({ const Value t132361[] = {add(x_63129, Value((truthy(double(i32(i_63128) & i32(1.0))) ? 0.8 : (-0.8)))), get(S37_63124, NM(139), SITE(90706)), made(SHAPE(269), {Value(true)})}; invoke(t132360, NM(1089), SITE(90707), t132361, uint32_t(3)); }); })}; invoke(t132356, NM(300), SITE(90708), t132357, uint32_t(2)); }); })});
if (truthy(({ const Value t132362 = S37_63124; ({ const Value t132363[] = {Value(0.12)}; invoke(t132362, NM(254), SITE(90709), t132363, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t132364 = a2_63125; ({ const Value t132365[] = {TX(1363), Value(1.6)}; invoke(t132364, NM(1093), SITE(90710), t132365, uint32_t(2)); }); })});
(void)({ const Value t132366 = S37_63124; ({ const Value t132367[] = {TX(1578), Value((-18.0)), a2_63125}; invoke(t132366, NM(1075), SITE(90711), t132367, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132368 = S37_63124; ({ const Value t132369[] = {({ const Value t132370 = m3_63127; ({ const Value t132371[] = {Value((num(get(a2_63125, NM(7), SITE(90712))) - 0.5)), get(S37_63124, NM(139), SITE(90713)), made(SHAPE(269), {Value(true)})}; invoke(t132370, NM(1089), SITE(90714), t132371, uint32_t(3)); }); }), ({ const Value t132372 = a2_63125; ({ const Value t132373[] = {TX(1474), Value(2.0)}; invoke(t132372, NM(1093), SITE(90715), t132373, uint32_t(2)); }); })}; invoke(t132368, NM(300), SITE(90716), t132369, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132374 = S37_63124; ({ const Value t132375[] = {({ const Value t132376 = m3_63127; ({ const Value t132377[] = {TX(1473), Value(4.0)}; invoke(t132376, NM(1093), SITE(90717), t132377, uint32_t(2)); }); }), ({ const Value t132378 = a2_63125; ({ const Value t132379[] = {TX(1474), Value(3.5)}; invoke(t132378, NM(1093), SITE(90718), t132379, uint32_t(2)); }); })}; invoke(t132374, NM(300), SITE(90719), t132375, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t132380 = m3_63127; ({ const Value t132381[] = {a2_63125}; invoke(t132380, NM(122), SITE(90720), t132381, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t132382 = m3_63127; ({ const Value t132383[] = {TX(1317), Value(2.0)}; invoke(t132382, NM(1093), SITE(90721), t132383, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132384 = S37_63124; ({ const Value t132385[] = {({ const Value t132386 = m3_63127; ({ const Value t132387[] = {Value(1.0)}; invoke(t132386, NM(590), SITE(90722), t132387, uint32_t(1)); }); }), ({ const Value t132388 = a2_63125; ({ const Value t132389[] = {Value(1.0)}; invoke(t132388, NM(590), SITE(90723), t132389, uint32_t(1)); }); }), ({ const Value t132390 = b_63126; ({ const Value t132391[] = {Value(1.0)}; invoke(t132390, NM(590), SITE(90724), t132391, uint32_t(1)); }); })}; invoke(t132384, NM(300), SITE(90725), t132385, uint32_t(3)); }); })});
co_return undefined;
}
Value w9800(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9800(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46324
Value w9828(const Call& c) { (void)c;   const Value S37_63199 = c.fn->held_()[0]; const Value n3_63203 = c.fn->held_()[1]; const bool walks2_63202 = truthy(c.fn->held_()[2]);  Value b_63211 = c[0]; Value i_63212 = c[1]; 
return ({ const Value t132998 = Value(function(w9829, "", 0, {S37_63199, i_63212, n3_63203, Value(walks2_63202), b_63211}, 0)); call(t132998, undefined, nullptr, uint32_t(0)); });
}
// function 46566
Value w9858(const Call& c) { (void)c;     Value a2_63281 = c[0]; 
return ({ const Value t133488 = a2_63281; ({ const Value t133489[] = {Value(1.0)}; invoke(t133488, NM(590), SITE(91485), t133489, uint32_t(1)); }); });
}
// function 46590
static Sleeper g9861(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63288 = c[0]; 
(void)({ const Value t133527 = S37_63288; ({ const Value t133528[] = {TX(1298), get(S37_63288, NM(7), SITE(91515)), add(get(S37_63288, NM(139), SITE(91516)), Value(0.05)), made(SHAPE(267), {TX(7207)})}; invoke(t133527, NM(719), SITE(91517), t133528, uint32_t(4)); }); });
Value a2_63289 = ({ const Value t133529 = S37_63288; ({ const Value t133530[] = {TX(1035), TX(13)}; invoke(t133529, NM(1091), SITE(91518), t133530, uint32_t(2)); }); }); Value b_63290 = ({ const Value t133531 = S37_63288; ({ const Value t133532[] = {TX(1035), TX(13)}; invoke(t133531, NM(1091), SITE(91519), t133532, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t133533 = S37_63288; ({ const Value t133534[] = {({ const Value t133535 = a2_63289; ({ const Value t133536[] = {Value((num(get(S37_63288, NM(7), SITE(91520))) - 0.7)), get(S37_63288, NM(139), SITE(91521))}; invoke(t133535, NM(1089), SITE(91522), t133536, uint32_t(2)); }); }), ({ const Value t133537 = b_63290; ({ const Value t133538[] = {add(get(S37_63288, NM(7), SITE(91523)), Value(0.9)), get(S37_63288, NM(139), SITE(91524))}; invoke(t133537, NM(1089), SITE(91525), t133538, uint32_t(2)); }); })}; invoke(t133533, NM(300), SITE(91526), t133534, uint32_t(2)); }); })});
(void)({ const Value t133540 = ({ const Value t133539 = TX(1572); set(b_63290, NM(496), t133539, SITE(91527)); t133539; }); set(a2_63289, NM(496), t133540, SITE(91528)); t133540; });
(void)({ const double t133541 = (-1.0); set(b_63290, NM(145), Value(t133541), SITE(91529)); t133541; });
(void)(co_await Each{({ const Value t133542 = S37_63288; ({ const Value t133543[] = {({ const Value t133544 = a2_63289; ({ const Value t133545[] = {TX(1572), ({ const Value t133546 = S37_63288; ({ const Value t133547[] = {Value(20.0), Value(45.0)}; invoke(t133546, NM(146), SITE(91530), t133547, uint32_t(2)); }); })}; invoke(t133544, NM(1093), SITE(91531), t133545, uint32_t(2)); }); }), ({ const Value t133548 = b_63290; ({ const Value t133549[] = {TX(1572), Value(20.0)}; invoke(t133548, NM(1093), SITE(91532), t133549, uint32_t(2)); }); })}; invoke(t133542, NM(300), SITE(91533), t133543, uint32_t(2)); }); })});
(void)({ const double t133550 = 0.0; set(a2_63289, NM(496), Value(t133550), SITE(91534)); t133550; });
(void)(co_await Each{({ const Value t133551 = a2_63289; ({ const Value t133552[] = {TX(982), Value(1.4)}; invoke(t133551, NM(1093), SITE(91535), t133552, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133553 = a2_63289; ({ const Value t133554[] = {TX(828), Value(3.0)}; invoke(t133553, NM(1093), SITE(91536), t133554, uint32_t(2)); }); })});
(void)({ const double t133555 = 0.0; set(b_63290, NM(496), Value(t133555), SITE(91537)); t133555; });
(void)(co_await Each{({ const Value t133556 = S37_63288; ({ const Value t133557[] = {({ const Value t133558 = a2_63289; ({ const Value t133559[] = {Value(1.0)}; invoke(t133558, NM(590), SITE(91538), t133559, uint32_t(1)); }); }), ({ const Value t133560 = b_63290; ({ const Value t133561[] = {Value(1.0)}; invoke(t133560, NM(590), SITE(91539), t133561, uint32_t(1)); }); })}; invoke(t133556, NM(300), SITE(91540), t133557, uint32_t(2)); }); })});
co_return undefined;
}
Value w9861(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9861(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 47824
Value w9938(const Call& c) { (void)c;     Value q2_63537 = c[0]; 
return Value(!truthy(get(q2_63537, NM(1033), SITE(92233))));
}
// function 48081
Value w9968(const Call& c) { (void)c;   const double h4_63638 = num(c.fn->held_()[0]);  Value q3_63645 = c[0]; 
return Value(less(element(q3_63645, 0.0), Value(h4_63638), 1));
}
// tripod 48528
Value w10055(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63969 = c[0]; Value a2_63970 = c[1]; Value x_63971 = c[2]; Value y_63972 = c[3]; Value m3_63973 = c[4]; Value t_63974 = c[5]; Value line10_63975 = c[6]; 
Value P15_63976 = ({ const Value t135502[] = {K2_63969, a2_63970, x_63971, y_63972, m3_63973, line10_63975}; call(G.pen2_1668, undefined, t135502, uint32_t(6)); });
for (Walk t135503(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t135503.next();) { Value q2_63977 = t135503.now();
(void)({ const Value t135504 = P15_63976; ({ const Value t135505[] = {listed({listed({q2_63977, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t135506[] = {TX(7245)}; call(t_63974, undefined, t135506, uint32_t(1)); }), Value(0.035)}; invoke(t135504, NM(49), SITE(93258), t135505, uint32_t(3)); }); });
}
(void)({ const Value t135507 = P15_63976; ({ const Value t135508[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t135509[] = {TX(7246)}; call(t_63974, undefined, t135509, uint32_t(1)); })}; invoke(t135507, NM(113), SITE(93259), t135508, uint32_t(5)); }); });
(void)({ const Value t135510 = P15_63976; ({ const Value t135511[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t135512[] = {TX(7247)}; call(t_63974, undefined, t135512, uint32_t(1)); })}; invoke(t135510, NM(113), SITE(93260), t135511, uint32_t(5)); }); });
return undefined;
}
// tyre 48665
Value w10087(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64230 = c[0]; Value a2_64231 = c[1]; Value x_64232 = c[2]; Value y_64233 = c[3]; Value m3_64234 = c[4]; Value t_64235 = c[5]; Value line10_64236 = c[6]; 
Value P15_64237 = ({ const Value t135765[] = {K2_64230, a2_64231, x_64232, y_64233, m3_64234, line10_64236}; call(G.pen2_1668, undefined, t135765, uint32_t(6)); });
(void)({ const Value t135766 = P15_64237; ({ const Value t135767[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t135768[] = {TX(795)}; call(t_64235, undefined, t135768, uint32_t(1)); })}; invoke(t135766, NM(262), SITE(93358), t135767, uint32_t(4)); }); });
(void)({ const Value t135769 = P15_64237; ({ const Value t135770[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t135771[] = {TX(90)}; call(t_64235, undefined, t135771, uint32_t(1)); }), Value(false)}; invoke(t135769, NM(262), SITE(93359), t135770, uint32_t(5)); }); });
return undefined;
}
// pieces 48972
Value w10120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_64476 = c[0]; 
return ({ const Value t136312 = get(self, NM(204), SITE(93766)); ({ const Value t136313[] = {Value(function(w10121, "", 1, {K2_64476}, 2))}; invoke(t136312, NM(16), SITE(93767), t136313, uint32_t(1)); }); });
}
// function 50242
Value w10166(const Call& c) { (void)c;   const Value K2_64725 = c.fn->held_()[0]; const Value p_64732 = c.fn->held_()[1]; const Value q2_64731 = c.fn->held_()[2];   
return ({ const Value t137097 = K2_64725; ({ const Value t137098[] = {get(p_64732, NM(164), SITE(94413)), get(q2_64731, NM(114), SITE(94414)), get(q2_64731, NM(139), SITE(94415)), get(p_64732, NM(143), SITE(94416))}; invoke(t137097, NM(1114), SITE(94417), t137098, uint32_t(4)); }); });
}
// drainer 50479
Value w10204(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1945;
}
// pick3 50589
Value w10242(const Call& c) { Globals& G = *now_; (void)c;     Value l_64736 = c[0]; Value u_64737 = c[1]; 
return element(l_64736, ({ const Value t137108[] = {Value((num(lengthOf(l_64736, SITE(94431))) - 1.0)), Value(double(i32((num(u_64737) * num(lengthOf(l_64736, SITE(94432))))) | i32(0.0)))}; call(G.min9_1715, undefined, t137108, uint32_t(2)); }));
}
// h4 50647
Value w10264(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_64773 = c.fn->held_()[0]; const Value i_64779 = c.fn->held_()[1];  Value e_64793 = c[0]; 
return ({ const Value t137227 = self; ({ const Value t137228[] = {add(e_64793, Value((less(side8_64773, Value(0.0), 0) ? 20.0 : 0.0))), i_64779}; invoke(t137227, NM(203), SITE(94514), t137228, uint32_t(2)); }); });
}
// function 50962
Value w10328(const Call& c) { Globals& G = *now_; (void)c;   const Value X_65148 = c.fn->held_()[0]; const Value l_65149 = c.fn->held_()[1];  Value i_65161 = c[0]; 
return Value((({ Value t137876 = add(X_65148, l_65149); less(t137876, Value((({ Value t137875 = get(i_65161, NM(78), SITE(94759)); (num(t137875) - num(get(G.STOP_824, NM(131), SITE(94760)))); }) - 28.0)), 1); }) && less(X_65148, add(({ Value t137877 = get(i_65161, NM(78), SITE(94761)); add(t137877, get(G.STOP_824, NM(131), SITE(94762))); }), Value(28.0)), 0)));
}
// byHand 52402
Value w10446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_66001 = c[0]; Value W9_66002 = c[1]; Value dt_66003 = c[2]; Value here3_66004 = c[3]; 
if ((equal(({ Value t139146; t139146 = ({ const Value t139147 = W9_66002; if (t139147.none()) goto L139145; get(t139147, NM(586), SITE(95058)); }); L139145: t139146; }), TX(7300)) && !truthy(kind3_66001))) {
{
Value e2_66012 = ({ const Value t139148[] = {Value(1.0), ({ const Value t139149[] = {get(get(W9_66002, NM(3091), SITE(95059)), NM(1024), SITE(95060)), Value(0.0), Value(0.14)}; call(G.ease_263, undefined, t139149, uint32_t(3)); }), ({ const Value t139150 = get(W9_66002, NM(578), SITE(95061)); !t139150.none() ? t139150 : Value(1.0); })}; call(G.mix3_261, undefined, t139148, uint32_t(3)); });
if (less(e2_66012, Value(1.0), 0)) {
for (Walk t139151(G.OF2_1789); t139151.next();) { Value k_66013 = t139151.now();
(void)({ const Value t139152 = get(get(self, NM(121), SITE(95062)), NM(126), SITE(95063)); const Value t139153 = k_66013; const Value t139154 = element(t139152, t139153); const double t139155 = (num(t139154) * num(e2_66012)); put(t139152, t139153, Value(t139155)); t139155; });
}
}
}
}
Value q2_66005 = ({ const Value t139157 = self; Value t139156 = get(t139157, NM(1508), SITE(95064)); if (!truthy(t139156)) { t139156 = made(SHAPE(1728), {Value(0.0), Value(object())}); set(t139157, NM(1508), t139156, SITE(95065)); } t139156; }); bool first4_66006 = less(get(self, NM(146), SITE(95066)), Value(2.0), 0); double e_66007 = (first4_66006 ? 1.0 : (1.0 - std::exp(((-num(dt_66003)) / 4.5)))); Value to2_66008 = (truthy(kind3_66001) ? element(G.SKIES_1787, kind3_66001) : null);
(void)({ const Value t139158 = q2_66005; const Value t139160 = get(t139158, NM(132), SITE(95067)); const Value t139161 = add(t139160, Value((({ double t139162 = (truthy(to2_66008) ? 1.0 : 0.0); (t139162 - num(get(q2_66005, NM(132), SITE(95068)))); }) * e_66007))); set(t139158, NM(132), t139161, SITE(95069)); t139161; });
if (less(get(q2_66005, NM(132), SITE(95070)), Value(0.001), 0)) {
{
(void)({ const double t139163 = 0.0; set(q2_66005, NM(132), Value(t139163), SITE(95071)); t139163; });
(void)({ const Value t139164 = Value(object()); set(q2_66005, NM(126), t139164, SITE(95072)); t139164; });
return undefined;
}
}
Value size2_66009 = (truthy(({ const Value t139168 = ({ const Value t139167 = to2_66008; !truthy(t139167) ? t139167 : Value(equal(get(W9_66002, NM(586), SITE(95076)), TX(7300))); }); !truthy(t139168) ? t139168 : Value(less(element(get(to2_66008, NM(160), SITE(95077)), 0.0), Value(0.1), 1)); })) ? ({ const Value t139165[] = {Value((0.25 + ({ double t139166 = (0.75 * num(get(get(W9_66002, NM(3091), SITE(95073)), NM(1024), SITE(95074)))); (t139166 / num(element(get(to2_66008, NM(160), SITE(95075)), 0.0))); })))}; call(G.clamp4_260, undefined, t139165, uint32_t(1)); }) : Value(1.0)); double on13_66010 = ({ double t139174 = ({ Value t139171 = get(q2_66005, NM(132), SITE(95078)); (num(t139171) * (1.0 - num(({ const Value t139169[] = {({ const Value t139170 = get(here3_66004, NM(134), SITE(95079)); truthy(t139170) ? t139170 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_263, undefined, t139169, uint32_t(3)); })))); }); (t139174 * (1.0 - num(({ const Value t139172[] = {({ const Value t139173 = get(here3_66004, NM(210), SITE(95080)); truthy(t139173) ? t139173 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_263, undefined, t139172, uint32_t(3)); })))); }); Value a2_66011 = get(get(self, NM(121), SITE(95081)), NM(126), SITE(95082));
for (Walk t139175(G.OF2_1789); t139175.next();) { Value k_66014 = t139175.now();
{
if (truthy(to2_66008)) {
(void)({ Value t139183 = get(q2_66005, NM(126), SITE(95086)); ({ const Value t139182 = ({ Value t139181 = ({ const Value t139176 = element(get(q2_66005, NM(126), SITE(95083)), k_66014); truthy(t139176) ? t139176 : Value(0.0); }); add(t139181, Value(({ double t139180 = ({ double t139179 = (num(({ const Value t139177 = element(to2_66008, k_66014); truthy(t139177) ? t139177 : Value(0.0); })) * num(size2_66009)); (t139179 - num(({ const Value t139178 = element(get(q2_66005, NM(126), SITE(95084)), k_66014); truthy(t139178) ? t139178 : Value(0.0); }))); }); (t139180 * (less(get(q2_66005, NM(132), SITE(95085)), Value(0.02), 0) ? 1.0 : e_66007)); }))); }); put(t139183, k_66014, t139182); t139182; }); });
}
(void)({ const Value t139186 = ({ const Value t139184[] = {element(a2_66011, k_66014), ({ const Value t139185 = element(get(q2_66005, NM(126), SITE(95087)), k_66014); truthy(t139185) ? t139185 : Value(0.0); }), Value(on13_66010)}; call(G.mix3_261, undefined, t139184, uint32_t(3)); }); put(a2_66011, k_66014, t139186); t139186; });
}
}
return undefined;
}
// rise 52582
Value w10457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66077 = c[0]; Value now4_66078 = c[1]; 
if (!truthy(get(q2_66077, NM(127), SITE(95306)))) {
return Value(0.0);
}
if (({ Value t139373 = get(q2_66077, NM(3093), SITE(95307)); equal(t139373, get(q2_66077, NM(409), SITE(95308))); })) {
return ({ const Value t139374[] = {Value(({ double t139376 = ({ Value t139375 = get(self, NM(154), SITE(95309)); (num(t139375) - num(get(q2_66077, NM(131), SITE(95310)))); }); (t139376 / num(get(get(q2_66077, NM(1018), SITE(95311)), NM(331), SITE(95312)))); }))}; call(G.clamp4_260, undefined, t139374, uint32_t(1)); });
}
Value to2_66079 = (({ Value t139382 = get(q2_66077, NM(3093), SITE(95318)); less(t139382, Value(G.FORMS2_1813), 1); }) ? ({ const Value t139377[] = {get(q2_66077, NM(87), SITE(95313))}; call(G.clamp4_260, undefined, t139377, uint32_t(1)); }) : ({ const Value t139378[] = {Value(({ double t139381 = ({ Value t139379 = get(q2_66077, NM(543), SITE(95314)); (num(t139379) - num(get(q2_66077, NM(409), SITE(95315)))); }); (t139381 / ({ Value t139380 = get(q2_66077, NM(3093), SITE(95316)); (num(t139380) - num(get(q2_66077, NM(409), SITE(95317)))); })); }))}; call(G.clamp4_260, undefined, t139378, uint32_t(1)); }));
return (truthy(now4_66078) ? to2_66079 : Value(Jmin(num(to2_66079), num(({ Value t139385 = get(q2_66077, NM(578), SITE(95319)); add(t139385, Value((num(({ const Value t139383[] = {Value(({ Value t139384 = get(self, NM(154), SITE(95320)); (num(t139384) - num(get(q2_66077, NM(3095), SITE(95321)))); })), Value(0.0), Value(3.0)}; call(G.clamp4_260, undefined, t139383, uint32_t(3)); })) * 0.12))); })))));
}
// mmh 53232
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value r_66162 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t139703[] = {r_66162}; call(G.clamp4_260, undefined, t139703, uint32_t(1)); })), 2.6)));
}
// seeing 53239
Value w10471(const Call& c) { Globals& G = *now_; (void)c;     Value base11_66164 = c[0]; Value rain2_66165 = c[1]; Value snowy7_66166 = c[2]; Value fog_66167 = c[3]; Value sand3_66168 = c[4]; 
Value i_66169 = ({ const Value t139704[] = {rain2_66165}; call(G.mmh_1836, undefined, t139704, uint32_t(1)); });
double k_66170 = ({ double t139706 = ({ double t139705 = (3.912 / num(base11_66164)); (t139705 + (((1.0 - num(snowy7_66166)) * 0.00036) * Jpow(num(i_66169), 0.63))); }); (t139706 + ((num(snowy7_66166) * 0.009) * Jpow(num(rain2_66165), 1.5))); });
if (less(fog_66167, Value(0.0), 1)) {
(void)(k_66170 = ({ double t139710 = k_66170; (t139710 + ({ double t139709 = (num(({ const Value t139707[] = {fog_66167, Value(0.0), Value(0.12)}; call(G.ease_263, undefined, t139707, uint32_t(3)); })) * 3.912); (t139709 / std::exp(num(({ const Value t139708[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_66167), 0.55))}; call(G.mix3_261, undefined, t139708, uint32_t(3)); })))); })); }));
}
if (less(sand3_66168, Value(0.0), 1)) {
(void)(k_66170 = ({ double t139714 = k_66170; (t139714 + ({ double t139713 = (num(({ const Value t139711[] = {sand3_66168, Value(0.0), Value(0.12)}; call(G.ease_263, undefined, t139711, uint32_t(3)); })) * 3.912); (t139713 / std::exp(num(({ const Value t139712[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_66168), 0.6))}; call(G.mix3_261, undefined, t139712, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_66170));
}
// air 53563
Value w10500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66267 = c[0]; Value s2_66268 = c[1]; Value t_66269 = c[2]; 
(void)({ const Value t140152 = (truthy(get(o_66267, NM(491), SITE(96094))) ? ({ const Value t140151 = get(o_66267, NM(532), SITE(96092)); !t140151.none() ? t140151 : Value(0.0); }) : get(o_66267, NM(134), SITE(96093))); set(o_66267, NM(119), t140152, SITE(96095)); t140152; });
{
Value q2_66280 = ({ const Value t140153 = get(self, NM(150), SITE(96096)); ({ const Value t140154[] = {s2_66268, t_66269}; invoke(t140153, NM(453), SITE(96097), t140154, uint32_t(2)); }); });
(void)({ const Value t140155 = element(q2_66280, 1.0); set(o_66267, NM(145), t140155, SITE(96098)); t140155; });
(void)({ const Value t140156 = element(q2_66280, 2.0); set(o_66267, NM(949), t140156, SITE(96099)); t140156; });
}
Value F7_66270 = ({ const Value t140157 = self; ({ const Value t140158[] = {get(self, NM(586), SITE(96100)), s2_66268, t_66269, o_66267, get(self, NM(1497), SITE(96101))}; invoke(t140157, NM(1545), SITE(96102), t140158, uint32_t(5)); }); });
Value mixS_66271 = null;
if (less(get(self, NM(578), SITE(96103)), Value(1.0), 0)) {
{
Value G21_66281 = ({ const Value t140159 = self; ({ const Value t140160[] = {get(self, NM(1269), SITE(96104)), s2_66268, t_66269, o_66267, get(self, NM(684), SITE(96105))}; invoke(t140159, NM(1545), SITE(96106), t140160, uint32_t(5)); }); }); Value u_66282 = get(self, NM(578), SITE(96107));
for (Walk t140161(G.KEYS_1828); t140161.next();) { Value k_66285 = t140161.now();
{
bool more8_66286 = ({ Value t140162 = element(F7_66270, k_66285); less(t140162, element(G21_66281, k_66285), 1); }); bool late3_66287 = ((equal(k_66285, TX(7324)) || equal(k_66285, TX(7325))) || equal(k_66285, TX(1907)));
(void)({ const Value t140169 = ({ const Value t140163[] = {element(G21_66281, k_66285), element(F7_66270, k_66285), (late3_66287 ? (more8_66286 ? ({ const Value t140164[] = {u_66282, Value(0.35), Value(1.0)}; call(G.ease_263, undefined, t140164, uint32_t(3)); }) : ({ const Value t140165[] = {u_66282, Value(0.0), Value(0.6)}; call(G.ease_263, undefined, t140165, uint32_t(3)); })) : (((equal(k_66285, TX(7326)) || equal(k_66285, TX(7327))) || equal(k_66285, TX(7328))) ? (more8_66286 ? ({ const Value t140166[] = {u_66282, Value(0.0), Value(0.75)}; call(G.ease_263, undefined, t140166, uint32_t(3)); }) : ({ const Value t140167[] = {u_66282, Value(0.25), Value(1.0)}; call(G.ease_263, undefined, t140167, uint32_t(3)); })) : ({ const Value t140168[] = {u_66282, Value(0.0), Value(1.0)}; call(G.ease_263, undefined, t140168, uint32_t(3)); })))}; call(G.mix3_261, undefined, t140163, uint32_t(3)); }); put(F7_66270, k_66285, t140169); t140169; });
}
}
(void)({ const Value t140171 = ({ const Value t140170[] = {get(G21_66281, NM(393), SITE(96108)), get(F7_66270, NM(393), SITE(96109)), u_66282}; call(G.mix3_261, undefined, t140170, uint32_t(3)); }); set(F7_66270, NM(393), t140171, SITE(96110)); t140171; });
Value own9_66283 = get(F7_66270, NM(135), SITE(96111));
(void)({ const Value t140174 = ({ const Value t140172[] = {get(G21_66281, NM(135), SITE(96112)), get(F7_66270, NM(135), SITE(96113)), ({ const Value t140173[] = {u_66282, Value(0.0), Value(1.0)}; call(G.ease_263, undefined, t140173, uint32_t(3)); })}; call(G.mix3_261, undefined, t140172, uint32_t(3)); }); set(F7_66270, NM(135), t140174, SITE(96114)); t140174; });
(void)(mixS_66271 = ({ const Value t140175[] = {Value((1.0 - num(({ const Value t140176[] = {get(G21_66281, NM(135), SITE(96115)), Value(0.2), Value(2.8)}; call(G.ease_263, undefined, t140176, uint32_t(3)); })))), Value((1.0 - num(({ const Value t140177[] = {own9_66283, Value(0.2), Value(2.8)}; call(G.ease_263, undefined, t140177, uint32_t(3)); })))), ({ const Value t140178[] = {u_66282, Value(0.0), Value(1.0)}; call(G.ease_263, undefined, t140178, uint32_t(3)); })}; call(G.mix3_261, undefined, t140175, uint32_t(3)); }));
double d_66284 = ({ Value t140179 = get(F7_66270, NM(145), SITE(96116)); (num(t140179) - num(get(G21_66281, NM(145), SITE(96117)))); });
(void)(d_66284 = ({ double t140180 = d_66284; (t140180 - ((2.0 * M_PI) * Jround(((d_66284 / 2.0) / M_PI)))); }));
(void)({ const Value t140182 = ({ Value t140181 = get(G21_66281, NM(145), SITE(96118)); add(t140181, Value((d_66284 * num(u_66282)))); }); set(F7_66270, NM(145), t140182, SITE(96119)); t140182; });
}
}
if ((less(element(get(self, NM(3104), SITE(96120)), 1.0), Value(0.001), 1) && !equal(get(self, NM(586), SITE(96121)), TX(7300)))) {
{
double u_66288 = ({ double t140186 = ({ Value t140184 = element(get(self, NM(3104), SITE(96122)), 1.0); (num(t140184) * (1.0 - num(({ const Value t140183[] = {get(F7_66270, NM(134), SITE(96123)), Value(0.02), Value(0.3)}; call(G.ease_263, undefined, t140183, uint32_t(3)); })))); }); (t140186 * (1.0 - num(({ const Value t140185[] = {get(F7_66270, NM(210), SITE(96124)), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t140185, uint32_t(3)); })))); }); Value c2_66289 = element(get(self, NM(3104), SITE(96125)), 0.0);
(void)({ const Value t140188 = ({ const Value t140187[] = {get(F7_66270, NM(207), SITE(96126)), c2_66289, Value(u_66288)}; call(G.mix3_261, undefined, t140187, uint32_t(3)); }); set(F7_66270, NM(207), t140188, SITE(96127)); t140188; });
(void)({ const Value t140191 = ({ const Value t140189[] = {get(F7_66270, NM(1330), SITE(96128)), ({ const Value t140190[] = {Value(((num(c2_66289) * 1.25) - 0.3))}; call(G.clamp4_260, undefined, t140190, uint32_t(1)); }), Value(u_66288)}; call(G.mix3_261, undefined, t140189, uint32_t(3)); }); set(F7_66270, NM(1330), t140191, SITE(96129)); t140191; });
(void)({ const Value t140194 = ({ const Value t140192[] = {get(F7_66270, NM(1331), SITE(96130)), ({ const Value t140193[] = {Value((num(c2_66289) * 0.8))}; call(G.clamp4_260, undefined, t140193, uint32_t(1)); }), Value(u_66288)}; call(G.mix3_261, undefined, t140192, uint32_t(3)); }); set(F7_66270, NM(1331), t140194, SITE(96131)); t140194; });
(void)({ const Value t140197 = ({ const Value t140195[] = {get(F7_66270, NM(503), SITE(96132)), ({ const Value t140196[] = {Value((1.12 - (0.95 * num(c2_66289))))}; call(G.clamp4_260, undefined, t140196, uint32_t(1)); }), Value(u_66288)}; call(G.mix3_261, undefined, t140195, uint32_t(3)); }); set(F7_66270, NM(503), t140197, SITE(96133)); t140197; });
(void)({ const Value t140200 = ({ const Value t140198[] = {get(F7_66270, NM(330), SITE(96134)), ({ const Value t140199[] = {Value((1.05 - (0.8 * num(c2_66289))))}; call(G.clamp4_260, undefined, t140199, uint32_t(1)); }), Value(u_66288)}; call(G.mix3_261, undefined, t140198, uint32_t(3)); }); set(F7_66270, NM(330), t140200, SITE(96135)); t140200; });
}
}
Value g_66272 = get(self, NM(392), SITE(96136)); bool in__66273 = !!truthy(get(o_66267, NM(491), SITE(96137))); Value T6_66274 = (less(get(F7_66270, NM(135), SITE(96142)), Value(3.0), 1) ? Value(({ Value t140203 = get(F7_66270, NM(135), SITE(96138)); (num(t140203) - ({ double t140202 = (0.7 * (num(get(F7_66270, NM(135), SITE(96139))) - 3.0)); (t140202 * num(({ const Value t140201[] = {get(g_66272, NM(3114), SITE(96140)), Value(0.0), Value(3.0)}; call(G.ease_263, undefined, t140201, uint32_t(3)); }))); })); })) : get(F7_66270, NM(135), SITE(96141))); Value snowy7_66275 = ({ const Value t140205 = mixS_66271; !t140205.none() ? t140205 : Value((1.0 - num(({ const Value t140204[] = {T6_66274, Value(0.2), Value(2.8)}; call(G.ease_263, undefined, t140204, uint32_t(3)); })))); }); double w10_66276 = ({ Value t140207 = get(F7_66270, NM(302), SITE(96143)); (num(t140207) * (1.0 + ({ Value t140206 = get(self, NM(266), SITE(96144)); (num(t140206) * (0.22 + (0.4 * num(get(F7_66270, NM(1333), SITE(96145)))))); }))); }); double along4_66277 = std::cos(({ Value t140208 = get(F7_66270, NM(145), SITE(96146)); (num(t140208) - num(get(o_66267, NM(455), SITE(96147)))); }));
(void)({ const Value t140209 = get(o_66267, NM(135), SITE(96148)); set(o_66267, NM(1731), t140209, SITE(96149)); t140209; });
(void)({ const Value t140210 = T6_66274; set(o_66267, NM(135), t140210, SITE(96150)); t140210; });
(void)({ const double t140212 = ({ Value t140211 = get(o_66267, NM(527), SITE(96151)); (num(t140211) / (287.05 * num(add(T6_66274, Value(273.15))))); }); set(o_66267, NM(528), Value(t140212), SITE(96152)); t140212; });
(void)({ const Value t140213 = get(F7_66270, NM(207), SITE(96153)); set(o_66267, NM(207), t140213, SITE(96154)); t140213; });
(void)({ const Value t140214 = get(F7_66270, NM(393), SITE(96155)); set(o_66267, NM(393), t140214, SITE(96156)); t140214; });
for (Walk t140215(G.LAY_1827); t140215.next();) { Value k_66290 = t140215.now();
(void)({ const Value t140216 = element(F7_66270, k_66290); put(o_66267, k_66290, t140216); t140216; });
}
(void)({ const Value t140217 = get(F7_66270, NM(1209), SITE(96157)); set(o_66267, NM(1241), t140217, SITE(96158)); t140217; });
(void)({ const Value t140220 = ({ const Value t140218 = self; ({ const Value t140219[] = {s2_66268}; invoke(t140218, NM(466), SITE(96159), t140219, uint32_t(1)); }); }); set(o_66267, NM(466), t140220, SITE(96160)); t140220; });
(void)({ const double t140224 = ({ double t140223 = (60.0 + (60.0 * num(get(F7_66270, NM(1209), SITE(96161))))); (t140223 + (45.0 * num(({ const Value t140221[] = {get(self, NM(137), SITE(96162)), Value(114.0), Value(({ double t140222 = (num(s2_66268) / 5200.0); (t140222 + (num(t_66269) * 0.5)); }))}; call(G.noise_265, undefined, t140221, uint32_t(3)); })))); }); set(o_66267, NM(3125), Value(t140224), SITE(96163)); t140224; });
if (less(get(self, NM(1272), SITE(96164)), Value(0.0), 1)) {
(void)({ const Value t140228 = ({ const Value t140225[] = {get(o_66267, NM(3125), SITE(96165)), Value(({ Value t140227 = get(o_66267, NM(3125), SITE(96166)); Jmax(num(t140227), (({ Value t140226 = get(o_66267, NM(42), SITE(96167)); (num(t140226) - num(get(o_66267, NM(466), SITE(96168)))); }) / 0.7)); })), get(self, NM(1272), SITE(96169))}; call(G.mix3_261, undefined, t140225, uint32_t(3)); }); set(o_66267, NM(3125), t140228, SITE(96170)); t140228; });
}
Value above2_66278 = ({ const Value t140229[] = {Value(({ Value t140230 = get(o_66267, NM(42), SITE(96171)); (num(t140230) - num(get(o_66267, NM(466), SITE(96172)))); })), Value((num(get(o_66267, NM(3125), SITE(96173))) * 0.75)), Value((num(get(o_66267, NM(3125), SITE(96174))) * 1.15))}; call(G.ease_263, undefined, t140229, uint32_t(3)); });
(void)({ const double t140232 = (in__66273 ? 0.0 : ({ Value t140231 = get(F7_66270, NM(1209), SITE(96175)); (num(t140231) * (1.0 - (0.97 * num(above2_66278)))); })); set(o_66267, NM(1209), Value(t140232), SITE(96176)); t140232; });
(void)({ const Value t140233 = (in__66273 ? Value(0.0) : get(F7_66270, NM(210), SITE(96177))); set(o_66267, NM(210), t140233, SITE(96178)); t140233; });
(void)({ const Value t140234 = (in__66273 ? Value(0.0) : get(F7_66270, NM(1332), SITE(96179))); set(o_66267, NM(1332), t140234, SITE(96180)); t140234; });
(void)({ const Value t140235 = get(F7_66270, NM(1226), SITE(96181)); set(o_66267, NM(1226), t140235, SITE(96182)); t140235; });
(void)({ const Value t140236 = get(F7_66270, NM(1457), SITE(96183)); set(o_66267, NM(1457), t140236, SITE(96184)); t140236; });
(void)({ const Value t140238 = ({ const Value t140237[] = {Value(((num(get(F7_66270, NM(302), SITE(96185))) - 8.0) / 24.0))}; call(G.clamp4_260, undefined, t140237, uint32_t(1)); }); set(o_66267, NM(1242), t140238, SITE(96186)); t140238; });
(void)({ const Value t140239 = get(F7_66270, NM(1333), SITE(96187)); set(o_66267, NM(1333), t140239, SITE(96188)); t140239; });
(void)({ const Value t140240 = get(F7_66270, NM(488), SITE(96189)); set(o_66267, NM(488), t140240, SITE(96190)); t140240; });
(void)({ const Value t140241 = snowy7_66275; set(o_66267, NM(1064), t140241, SITE(96191)); t140241; });
(void)({ const Value t140242 = (in__66273 ? Value(0.0) : get(F7_66270, NM(134), SITE(96192))); set(o_66267, NM(134), t140242, SITE(96193)); t140242; });
(void)({ const bool t140243 = (less(get(F7_66270, NM(134), SITE(96194)), Value(0.0), 1) && less(T6_66274, Value(1.5), 0)); set(o_66267, NM(273), Value(t140243), SITE(96195)); t140243; });
(void)({ const double t140244 = Jmax(0.2, w10_66276); set(o_66267, NM(345), Value(t140244), SITE(96196)); t140244; });
(void)({ const double t140245 = (in__66273 ? 0.0 : ((w10_66276 * 0.72) * along4_66277)); set(o_66267, NM(302), Value(t140245), SITE(96197)); t140245; });
(void)({ const double t140247 = (in__66273 ? 0.0 : ((w10_66276 * 0.72) * std::sin(({ Value t140246 = get(F7_66270, NM(145), SITE(96198)); (num(t140246) - num(get(o_66267, NM(455), SITE(96199)))); })))); set(o_66267, NM(115), Value(t140247), SITE(96200)); t140247; });
(void)({ const Value t140251 = ({ const Value t140248[] = {Value((42000.0 * std::exp(({ double t140250 = ((-2.6) * num(get(F7_66270, NM(393), SITE(96201)))); (t140250 * num(({ const Value t140249 = get(get(self, NM(79), SITE(96202)), NM(530), SITE(96203)); !t140249.none() ? t140249 : Value(1.0); }))); })))), get(o_66267, NM(134), SITE(96204)), snowy7_66275, get(o_66267, NM(1209), SITE(96205)), get(o_66267, NM(210), SITE(96206))}; call(G.seeing_1843, undefined, t140248, uint32_t(5)); }); set(o_66267, NM(205), t140251, SITE(96207)); t140251; });
double wet7_66279 = (in__66273 ? 0.0 : (1.0 - std::exp(((-num(get(g_66272, NM(548), SITE(96208)))) / 0.16))));
(void)({ const double t140252 = wet7_66279; set(o_66267, NM(529), Value(t140252), SITE(96209)); t140252; });
(void)({ const double t140253 = Jmin(0.45, wet7_66279); set(o_66267, NM(548), Value(t140253), SITE(96210)); t140253; });
(void)({ const Value t140255 = (in__66273 ? Value(0.0) : ({ Value t140254 = get(g_66272, NM(548), SITE(96211)); add(t140254, Value((0.025 * num(get(g_66272, NM(1438), SITE(96212)))))); })); set(o_66267, NM(1985), t140255, SITE(96213)); t140255; });
(void)({ const Value t140256 = get(g_66272, NM(1438), SITE(96214)); set(o_66267, NM(1438), t140256, SITE(96215)); t140256; });
(void)({ const Value t140257 = get(g_66272, NM(282), SITE(96216)); set(o_66267, NM(282), t140257, SITE(96217)); t140257; });
(void)({ const Value t140258 = get(g_66272, NM(3114), SITE(96218)); set(o_66267, NM(3114), t140258, SITE(96219)); t140258; });
(void)({ const double t140262 = ({ Value t140260 = ({ const Value t140259[] = {get(g_66272, NM(3114), SITE(96220)), Value(0.0), Value(3.0)}; call(G.ease_263, undefined, t140259, uint32_t(3)); }); double t140261 = (1.0 - Jpow((1.0 - num(get(g_66272, NM(273), SITE(96221)))), 2.0)); Jmax(Jmax(num(t140260), t140261), (0.62 * num(get(g_66272, NM(3101), SITE(96222))))); }); set(o_66267, NM(1024), Value(t140262), SITE(96223)); t140262; });
(void)({ const Value t140263 = get(g_66272, NM(3101), SITE(96224)); set(o_66267, NM(3101), t140263, SITE(96225)); t140263; });
(void)({ const Value t140264 = (in__66273 ? Value(0.0) : get(g_66272, NM(273), SITE(96226))); set(o_66267, NM(1349), t140264, SITE(96227)); t140264; });
(void)({ const Value t140265 = (in__66273 ? Value(0.0) : get(g_66272, NM(3099), SITE(96228))); set(o_66267, NM(3099), t140265, SITE(96229)); t140265; });
(void)({ const Value t140266 = get(g_66272, NM(210), SITE(96230)); set(o_66267, NM(857), t140266, SITE(96231)); t140266; });
(void)({ const Value t140267 = get(g_66272, NM(1230), SITE(96232)); set(o_66267, NM(1230), t140267, SITE(96233)); t140267; });
return o_66267;
}
// holes 53783
Value w10507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66353 = c[0]; Value b_66354 = c[1]; 
return (truthy(get(get(self, NM(150), SITE(96501)), NM(147), SITE(96502))) ? ({ const Value t140555 = ({ const Value t140553 = ({ const Value t140552[] = {get(self, NM(150), SITE(96498))}; call(G.ageOf_1733, undefined, t140552, uint32_t(1)); }); ({ const Value t140554[] = {a2_66353, b_66354}; invoke(t140553, NM(1942), SITE(96499), t140554, uint32_t(2)); }); }); ({ const Value t140556[] = {Value(function(w10508, "", 1, {}, 2))}; invoke(t140555, NM(53), SITE(96500), t140556, uint32_t(1)); }); }) : Value(array()));
}
// h 54414
Value w10562(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66609 = c.fn->held_()[0]; const Value i_66606 = c.fn->held_()[1];  Value n3_66615 = c[0]; 
return ({ const Value t141355[] = {S37_66609, add(Value(1310.0), n3_66615), i_66606}; call(G.hash_264, undefined, t141355, uint32_t(3)); });
}
// function 56212
Value w10712(const Call& c) { (void)c;   const Value s2_67924 = c.fn->held_()[0];  Value p2_67933 = c[0]; 
(void)({ const Value t144047 = p2_67933; ({ const Value t144048[] = {TX(7357), ({ const Value t144049 = get(s2_67924, NM(704), SITE(99317)); truthy(t144049) ? t144049 : TX(6978); })}; invoke(t144047, NM(248), SITE(99318), t144048, uint32_t(2)); }); });
(void)({ const Value t144050 = p2_67933; ({ const Value t144051[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1759), Value(0.01)}; invoke(t144050, NM(204), SITE(99319), t144051, uint32_t(3)); }); });
return undefined;
}
// key 57018
Value w10814(const Call& c) { (void)c;     Value s2_68235 = c[0]; 
return ({ const Value t144961 = listed({TX(3617), Value(Jround(num(get(s2_68235, NM(133), SITE(99815)))))}); invoke(t144961, NM(17), SITE(99816), nullptr, uint32_t(0)); });
}
// straw 60510
Value w11031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69489 = c[0]; Value a2_69490 = c[1]; Value b_69491 = c[2]; 
{ double X_69492 = (std::ceil((num(a2_69490) / 1.1)) * 1.1);
for (; less(Value(X_69492), b_69491, 0); (void)(X_69492 = (X_69492 + 1.1))) {
for (Walk t147473(listed({Value(0.0), Value(0.46)})); t147473.next();) { Value y_69493 = t147473.now();
{
double e_69494 = (truthy(y_69493) ? 0.5 : 0.0); Value c2_69495 = ({ const Value t147474[] = {get(G.C2_2107, NM(3181), SITE(101256)), Value((0.84 + (0.26 * num(({ const Value t147475[] = {Value(79.0), Value(Jround((X_69492 * 10.0))), add(get(K2_69489, NM(78), SITE(101257)), Value(2.0)), y_69493}; call(G.hash_264, undefined, t147475, uint32_t(4)); })))))}; call(G.dim_2106, undefined, t147474, uint32_t(2)); });
(void)({ const Value t147476 = K2_69489; ({ const Value t147477[] = {Value((X_69492 + e_69494)), Value(((X_69492 + e_69494) + 1.06)), y_69493, add(y_69493, Value(0.44)), Value(0.06), ({ const Value t147478[] = {c2_69495, Value(0.9)}; call(G.dim_2106, undefined, t147478, uint32_t(2)); })}; invoke(t147476, NM(367), SITE(101258), t147477, uint32_t(6)); }); });
(void)({ const Value t147479 = K2_69489; ({ const Value t147480[] = {Value((X_69492 + e_69494)), Value(((X_69492 + e_69494) + 1.06)), Value(0.06), Value(0.52), add(y_69493, Value(0.44)), add(y_69493, Value(0.44)), ({ const Value t147481[] = {c2_69495, Value(1.1)}; call(G.dim_2106, undefined, t147481, uint32_t(2)); })}; invoke(t147479, NM(462), SITE(101259), t147480, uint32_t(7)); }); });
for (Walk t147482(listed({Value(0.12), Value(0.3)})); t147482.next();) { Value q2_69496 = t147482.now();
(void)({ const Value t147483 = K2_69489; ({ const Value t147484[] = {Value((X_69492 + e_69494)), Value(((X_69492 + e_69494) + 1.06)), add(y_69493, q2_69496), add(add(y_69493, q2_69496), Value(0.025)), Value(0.05), ({ const Value t147485[] = {c2_69495, Value(0.66)}; call(G.dim_2106, undefined, t147485, uint32_t(2)); })}; invoke(t147483, NM(367), SITE(101260), t147484, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 68419
Value w11257(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70992 = c.fn->held_()[0]; const Value K2_70991 = c.fn->held_()[1];  Value q2_71001 = c[0]; 
return Value(Jmax(4.0, ({ Value t151541 = element(q2_71001, 1.0); (num(t151541) - ({ double t151540 = ({ double t151539 = (14.0 + (56.0 * num(({ const Value t151538[] = {get(i_70992, NM(137), SITE(103533)), Value(Jround(num(element(q2_71001, 0.0)))), Value(9.0)}; call(G.hash_264, undefined, t151538, uint32_t(3)); })))); (t151539 * num(get(K2_70991, NM(358), SITE(103534)))); }); (t151540 * ((std::fabs(num(element(q2_71001, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// snow 68867
Value w11316(const Call& c) { (void)c;     Value e_71267 = c[0]; 
return Value((less(get(e_71267, NM(358), SITE(103983)), Value(0.5), 1) && less(get(e_71267, NM(224), SITE(103984)), Value(0.6), 0)));
}
// swisslake 68891
Value w11319(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71271 = c[0]; Value X_71272 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t152255[] = {sd_71271, Value(1422.0), Value((num(X_71272) / 3000.0))}; call(G.noise_265, undefined, t152255, uint32_t(3)); })))));
}
// engadin 69146
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71467 = c[0]; Value x_71468 = c[1]; Value y_71469 = c[2]; Value m3_71470 = c[3]; Value o_71471 = c[4]; 
Value r_71472 = Value(function(w11360, "r", 1, {o_71471}, 2)); Value P15_71473 = f139(K2_71467, made(SHAPE(38), {x_71468, y_71469, m3_71470, ({ const Value t152581[] = {K2_71467}; call(G.near_536, undefined, t152581, uint32_t(1)); }), get(K2_71467, NM(269), SITE(104173)), r_71472}), undefined); Value w_71474 = get(o_71471, NM(4), SITE(104174)); double H6_71475 = (8.6 + (2.4 * num(f11360(Value(1.0), o_71471)))); Value wall6_71476 = ({ Value t152582 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t152582, double(i32((num(f11360(Value(2.0), o_71471)) * 4.0)) | i32(0.0))); }); Value dark5_71477 = ({ const Value t152583 = wall6_71476; ({ const Value t152584[] = {Value(function(w11361, "", 1, {}, 2))}; invoke(t152583, NM(16), SITE(104175), t152584, uint32_t(1)); }); }); double rise_71478 = (num(w_71474) * 0.2);
(void)({ const Value t152585 = P15_71473; ({ const Value t152586[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_71475)}), listed({Value((num(w_71474) / 2.0)), Value((H6_71475 + rise_71478))}), listed({w_71474, Value(H6_71475)}), listed({w_71474, Value((-0.3))})}), wall6_71476}; invoke(t152585, NM(275), SITE(104176), t152586, uint32_t(2)); }); });
if (less(m3_71470, Value(3.0), 1)) {
{
Value l_71484 = Value(array());
for (Walk t152587(listed({Value(0.35), Value((num(w_71474) - 1.25))})); t152587.next();) { Value a3_71485 = t152587.now();
{ double e_71486 = 0.0;
for (; (e_71486 < ((H6_71475 / 0.9) - 1.0)); (e_71486 = (e_71486 + 1.0))) {
{
(void)({ const Value t152589 = l_71484; ({ const Value t152590[] = {listed({listed({a3_71485, Value((0.3 + (e_71486 * 0.9)))}), listed({add(a3_71485, Value(0.9)), Value((0.3 + (e_71486 * 0.9)))}), listed({add(a3_71485, Value(0.9)), Value((1.2 + (e_71486 * 0.9)))}), listed({a3_71485, Value((1.2 + (e_71486 * 0.9)))}), listed({a3_71485, Value((0.3 + (e_71486 * 0.9)))})}), listed({listed({a3_71485, Value((0.3 + (e_71486 * 0.9)))}), listed({add(a3_71485, Value(0.9)), Value((1.2 + (e_71486 * 0.9)))})})}; invoke(t152589, NM(2), SITE(104177), t152590, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t152591 = P15_71473; ({ const Value t152592[] = {l_71484, dark5_71477, Value(0.8)}; invoke(t152591, NM(276), SITE(104178), t152592, uint32_t(3)); }); });
(void)({ const Value t152593 = P15_71473; ({ const Value t152594[] = {listed({({ const Value t152595 = global(NM(175), SITE(104179)); ({ const Value t152596[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w11362, "", 2, {w_71474, Value(H6_71475)}, 2))}; invoke(t152595, NM(131), SITE(104180), t152596, uint32_t(2)); }); })}), dark5_71477, Value(0.9)}; invoke(t152593, NM(276), SITE(104181), t152594, uint32_t(3)); }); });
(void)({ const Value t152597 = P15_71473; ({ const Value t152598[] = {Value((num(w_71474) / 2.0)), Value((H6_71475 + (rise_71478 * 0.3))), Value(0.75), null}; invoke(t152597, NM(262), SITE(104182), t152598, uint32_t(4)); }); });
(void)({ const Value t152599 = P15_71473; ({ const Value t152600[] = {({ const Value t152601 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t152602[] = {Value(function(w11363, "", 1, {w_71474, Value(H6_71475), Value(rise_71478)}, 2))}; invoke(t152601, NM(16), SITE(104183), t152602, uint32_t(1)); }); }), dark5_71477, Value(0.8)}; invoke(t152599, NM(276), SITE(104184), t152600, uint32_t(3)); }); });
}
}
double nx_71479 = Jmax(3.0, Jround((num(w_71474) / 3.2))); double d_71480 = ((num(w_71474) - 3.0) / nx_71479);
{ double f3_71490 = 0.0;
for (; (f3_71490 < 3.0); (f3_71490 = (f3_71490 + 1.0))) {
{ double e_71491 = 0.0;
for (; (e_71491 < nx_71479); (e_71491 = (e_71491 + 1.0))) {
{
if (truthy(({ const bool t152607 = !truthy(f3_71490); !t152607 ? Value(t152607) : ({ const bool t152606 = (e_71491 == 1.0); t152606 ? Value(t152606) : ({ const bool t152605 = (e_71491 == (nx_71479 - 1.0)); !t152605 ? Value(t152605) : get(o_71471, NM(388), SITE(104185)); }); }); }))) {
continue;
}
double a3_71492 = (1.5 + (d_71480 * (e_71491 + 0.5))); double b_71493 = (1.1 + (f3_71490 * 2.75));
(void)({ const Value t152608 = P15_71473; ({ const Value t152609[] = {listed({listed({Value((a3_71492 - 0.85)), Value((b_71493 - 0.3))}), listed({Value((a3_71492 - 0.85)), Value((b_71493 + 1.35))}), listed({Value((a3_71492 + 0.85)), Value((b_71493 + 1.35))}), listed({Value((a3_71492 + 0.85)), Value((b_71493 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_71470, Value(3.0), 1))}; invoke(t152608, NM(275), SITE(104186), t152609, uint32_t(3)); }); });
(void)({ const Value t152610 = P15_71473; ({ const Value t152611[] = {listed({listed({Value((a3_71492 - 0.85)), Value((b_71493 - 0.3))}), listed({Value((a3_71492 - 0.48)), Value(b_71493)}), listed({Value((a3_71492 - 0.48)), Value((b_71493 + 1.05))}), listed({Value((a3_71492 - 0.85)), Value((b_71493 + 1.35))})}), dark5_71477, Value(false)}; invoke(t152610, NM(275), SITE(104187), t152611, uint32_t(3)); }); });
(void)({ const Value t152612 = P15_71473; ({ const Value t152613[] = {Value((a3_71492 - 0.48)), Value(b_71493), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t152615 = ({ Value t152614 = get(o_71471, NM(137), SITE(104188)); add(t152614, Value((f3_71490 * 9.0))); }); add(t152615, Value(e_71491)); })}; invoke(t152612, NM(284), SITE(104189), t152613, uint32_t(9)); }); });
if (truthy(({ const Value t152619 = ({ const Value t152617 = ({ const double t152616 = f3_71490; !truthy(t152616) ? Value(t152616) : Value(less(get(K2_71467, NM(358), SITE(104190)), Value(0.3), 0)); }); !truthy(t152617) ? t152617 : Value(less(get(get(K2_71467, NM(192), SITE(104191)), NM(293), SITE(104192)), Value(0.1), 1)); }); !truthy(t152619) ? t152619 : Value(less(f11360(Value(({ double t152618 = (20.0 + e_71491); (t152618 + (f3_71490 * 9.0)); })), o_71471), Value(0.5), 0)); }))) {
(void)({ const Value t152620 = P15_71473; ({ const Value t152621[] = {Value((a3_71492 - 0.6)), Value((b_71493 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t152620, NM(113), SITE(104193), t152621, uint32_t(6)); }); });
}
}
} }
} }
double a2_71481 = (1.5 + (d_71480 * 1.5));
(void)({ const Value t152622 = P15_71473; ({ const Value t152623[] = {listed({listed({Value((a2_71481 - 1.3)), Value(0.0)}), listed({Value((a2_71481 - 1.3)), Value(2.1)}), listed({Value((a2_71481 - 0.8)), Value(2.9)}), listed({Value(a2_71481), Value(3.2)}), listed({Value((a2_71481 + 0.8)), Value(2.9)}), listed({Value((a2_71481 + 1.3)), Value(2.1)}), listed({Value((a2_71481 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t152622, NM(275), SITE(104194), t152623, uint32_t(2)); }); });
(void)({ const Value t152624 = P15_71473; ({ const Value t152625[] = {listed({listed({listed({Value(a2_71481), Value(0.0)}), listed({Value(a2_71481), Value(3.2)})})}), get(P15_71473, NM(269), SITE(104195)), Value(0.9)}; invoke(t152624, NM(276), SITE(104196), t152625, uint32_t(3)); }); });
(void)({ const Value t152626 = P15_71473; ({ const Value t152627[] = {listed({listed({Value((-1.0)), Value((H6_71475 - (1.0 * 0.4)))}), listed({Value((num(w_71474) / 2.0)), Value(((H6_71475 + rise_71478) + 0.1))}), listed({add(w_71474, Value(1.0)), Value((H6_71475 - 0.4))}), listed({add(w_71474, Value(1.0)), Value(H6_71475)}), listed({Value((num(w_71474) / 2.0)), Value(((H6_71475 + rise_71478) + 0.6))}), listed({Value((-1.0)), Value(H6_71475)})}), ({ const Value t152628 = P15_71473; ({ const Value t152629[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t152628, NM(279), SITE(104197), t152629, uint32_t(1)); }); })}; invoke(t152626, NM(275), SITE(104198), t152627, uint32_t(2)); }); });
if (less(f11360(Value(5.0), o_71471), Value(0.7), 0)) {
(void)({ const Value t152630 = P15_71473; ({ const Value t152631[] = {Value((num(w_71474) * 0.68)), Value((H6_71475 + (rise_71478 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t152630, NM(113), SITE(104199), t152631, uint32_t(5)); }); });
}
if (truthy(get(o_71471, NM(388), SITE(104200)))) {
(void)({ const Value t152632[] = {K2_71467, P15_71473, ({ Value t152633 = get(get(G.DIALECT_756, NM(1616), SITE(104201)), NM(3223), SITE(104202)); element(t152633, Jmod((Jmod(num(get(o_71471, NM(407), SITE(104203))), 7.0) + 7.0), 7.0)); }), w_71474, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2299, undefined, t152632, uint32_t(6)); });
}
return undefined;
}
// function 69506
Value w11394(const Call& c) { (void)c;     Value e_71561 = c[0]; 
return Value(less(get(get(e_71561, NM(151), SITE(104293)), NM(42), SITE(104294)), Value(1700.0), 0));
}
// function 71611
Value w11577(const Call& c) { (void)c;   const Value K2_72477 = c.fn->held_()[0]; const Value i_72478 = c.fn->held_()[1];  Value X_72486 = c[0]; 
return ({ const Value t155202 = get(K2_72477, NM(79), SITE(105755)); ({ const Value t155203[] = {X_72486, Value((num(get(i_72478, NM(139), SITE(105756))) - 2.0))}; invoke(t155202, NM(54), SITE(105757), t155203, uint32_t(2)); }); });
}
// mustangs 71726
Value w11594(const Call& c) { (void)c;     Value K2_72584 = c[0]; Value q2_72585 = c[1]; Value T6_72586 = c[2]; 
(void)({ const Value t155474 = K2_72584; ({ const Value t155475[] = {q2_72585, TX(1335), made(SHAPE(1385), {Value(double(i32((3.0 + (num(({ const Value t155476 = T6_72586; ({ const Value t155477[] = {Value(1.0)}; invoke(t155476, NM(158), SITE(105971), t155477, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7824), TX(925)}), listed({TX(7826), TX(7857)}), listed({TX(7825), TX(806)}), listed({TX(7858), TX(7859)}), listed({TX(7860), TX(925)})})})}; invoke(t155474, NM(1557), SITE(105972), t155475, uint32_t(3)); }); });
return undefined;
}
// cowboy 71776
Value w11606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72636 = c[0]; Value q2_72637 = c[1]; Value T6_72638 = c[2]; 
double u_72639 = Jmod(num(({ double t155573 = (num(get(K2_72636, NM(154), SITE(106045))) / 45.0); add(Value(t155573), ({ const Value t155571 = T6_72638; ({ const Value t155572[] = {Value(1.0)}; invoke(t155571, NM(158), SITE(106046), t155572, uint32_t(1)); }); })); })), 2.0); double a2_72640 = ((u_72639 < 1.0) ? u_72639 : (2.0 - u_72639)); double dir_72641 = ((u_72639 < 1.0) ? 1.0 : (-1.0)); double go4_72642 = (num(({ const Value t155574[] = {Value(a2_72640), Value(0.05), Value(0.8)}; call(G.ease_263, undefined, t155574, uint32_t(3)); })) * 44.0); bool on13_72643 = ((a2_72640 > 0.05) && (a2_72640 < 0.8));
(void)({ const Value t155575[] = {K2_72636, Value((num(add(get(q2_72637, NM(78), SITE(106047)), Value(go4_72642))) - 22.0)), get(q2_72637, NM(139), SITE(106048)), Value(dir_72641), Value((Jmod(num(get(q2_72637, NM(141), SITE(106049))), 89.0) + 1.0)), (on13_72643 ? Value(((go4_72642 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2399, undefined, t155575, uint32_t(6)); });
if (less(({ const Value t155576 = T6_72638; ({ const Value t155577[] = {Value(3.0)}; invoke(t155576, NM(158), SITE(106050), t155577, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t155578[] = {K2_72636, Value((num(add(get(q2_72637, NM(78), SITE(106051)), Value(go4_72642))) - 26.0)), add(get(q2_72637, NM(139), SITE(106052)), Value(3.0)), Value(dir_72641), Value((Jmod(num(get(q2_72637, NM(141), SITE(106053))), 83.0) + 4.0)), (on13_72643 ? Value((((go4_72642 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2399, undefined, t155578, uint32_t(6)); });
}
if (less(({ const Value t155579 = T6_72638; ({ const Value t155580[] = {Value(4.0)}; invoke(t155579, NM(158), SITE(106054), t155580, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t155581 = K2_72636; ({ const Value t155582[] = {TX(869), Value(({ double t155583 = (num(add(get(q2_72637, NM(78), SITE(106055)), Value(go4_72642))) - 18.0); (t155583 + (3.0 * std::sin((num(get(K2_72636, NM(154), SITE(106056))) * 0.4)))); })), get(q2_72637, NM(139), SITE(106057)), made(SHAPE(472), {Value(dir_72641), (on13_72643 ? Value((go4_72642 / 0.3)) : ({ 0.0; undefined; })), TX(6793), Value((num(get(K2_72636, NM(154), SITE(106058))) * 6.0))})}; invoke(t155581, NM(1114), SITE(106059), t155582, uint32_t(4)); }); });
}
return undefined;
}
// function 71947
Value w11628(const Call& c) { (void)c;     const Value t156013 = listOf(c[0]); Value a2_72777 = element(t156013, 0.0); Value b_72778 = element(t156013, 1.0); 
return listed({add(a2_72777, Value((num(b_72778) * 0.2))), b_72778});
}
// shop 72203
Value w11642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72846 = c[0]; Value i_72847 = c[1]; Value B13_72848 = c[2]; Value T6_72849 = c[3]; 
if (equal(({ const Value t156164[] = {TX(35), i_72847}; call(G.kindOf_647, undefined, t156164, uint32_t(2)); }), TX(145))) {
{
(void)({ const Value t156165[] = {K2_72846, i_72847, B13_72848, T6_72849}; call(G.sweptShop_2412, undefined, t156165, uint32_t(4)); });
return undefined;
}
}
Value P15_72850 = ({ const Value t156166[] = {K2_72846, ({ const Value t156167 = B13_72848; ({ const Value t156168[] = {Value(0.0)}; invoke(t156167, NM(114), SITE(106440), t156168, uint32_t(1)); }); }), ({ const Value t156169 = B13_72848; ({ const Value t156170[] = {Value(0.0)}; invoke(t156169, NM(271), SITE(106441), t156170, uint32_t(1)); }); }), get(B13_72848, NM(265), SITE(106442)), get(T6_72849, NM(269), SITE(106443))}; call(G.pen4_2359, undefined, t156166, uint32_t(5)); }); Value acc_72853 = ({ const Value t156171 = K2_72846; ({ const Value t156172[] = {({ const Value t156173 = T6_72849; ({ const Value t156174[] = {get(T6_72849, NM(1040), SITE(106444))}; invoke(t156173, NM(832), SITE(106445), t156174, uint32_t(1)); }); })}; invoke(t156171, NM(263), SITE(106446), t156172, uint32_t(1)); }); }); const Value t156175 = K2_72846; needObject(t156175); Value c2_72854 = get(t156175, NM(160), SITE(106447)); Value L5_72855 = get(t156175, NM(192), SITE(106448));
(void)({ const double t156176 = 1.0; set(c2_72854, NM(183), Value(t156176), SITE(106449)); t156176; });
(void)({ const Value t156177 = P15_72850; ({ const Value t156178[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f11644(listed({Value(214.0), Value(194.0), Value(160.0)}), K2_72846, T6_72849)}; invoke(t156177, NM(113), SITE(106450), t156178, uint32_t(5)); }); });
(void)({ const Value t156179 = P15_72850; ({ const Value t156180[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f11644(listed({Value(164.0), Value(82.0), Value(60.0)}), K2_72846, T6_72849)}; invoke(t156179, NM(113), SITE(106451), t156180, uint32_t(5)); }); });
(void)({ const Value t156181 = P15_72850; ({ const Value t156182[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f11644(listed({Value(70.0), Value(44.0), Value(38.0)}), K2_72846, T6_72849)}; invoke(t156181, NM(113), SITE(106452), t156182, uint32_t(5)); }); });
(void)({ const Value t156183[] = {K2_72846, P15_72850, ({ const Value t156184 = get(i_72847, NM(65), SITE(106453)); truthy(t156184) ? t156184 : TX(5223); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t156185 = get(i_72847, NM(65), SITE(106454)); truthy(t156185) ? t156185 : TX(5223); }), SITE(106455)))))), get(G.NEON2_2356, NM(1069), SITE(106456)), ({ const Value t156186[] = {K2_72846, get(i_72847, NM(137), SITE(106457))}; call(G.flick_2363, undefined, t156186, uint32_t(2)); })}; call(G.neonText_2362, undefined, t156183, uint32_t(8)); });
(void)({ const Value t156187 = T6_72849; ({ const Value t156188[] = {B13_72848}; invoke(t156187, NM(430), SITE(106458), t156188, uint32_t(1)); }); });
(void)({ const Value t156189 = P15_72850; ({ const Value t156190[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f11644(listed({Value(132.0), Value(98.0), Value(76.0)}), K2_72846, T6_72849)}; invoke(t156189, NM(275), SITE(106459), t156190, uint32_t(2)); }); });
(void)({ const Value t156191 = P15_72850; ({ const Value t156192[] = {({ const Value t156193 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t156194[] = {Value(function(w11645, "", 1, {}, 2))}; invoke(t156193, NM(16), SITE(106460), t156194, uint32_t(1)); }); }), f11644(listed({Value(140.0), Value(108.0), Value(84.0)}), K2_72846, T6_72849), Value(Jmax(1.5, (0.14 * num(get(B13_72848, NM(265), SITE(106461))))))}; invoke(t156191, NM(276), SITE(106462), t156192, uint32_t(3)); }); });
(void)({ const Value t156195 = P15_72850; ({ const Value t156196[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f11644(listed({Value(140.0), Value(112.0), Value(86.0)}), K2_72846, T6_72849)}; invoke(t156195, NM(113), SITE(106463), t156196, uint32_t(5)); }); });
(void)({ const Value t156197 = P15_72850; ({ const Value t156198[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f11644(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_72846, T6_72849)}; invoke(t156197, NM(113), SITE(106464), t156198, uint32_t(5)); }); });
(void)({ const Value t156199 = P15_72850; ({ const Value t156200[] = {TX(7162), Value(7.15), Value(0.8), Value(0.56), ({ const Value t156201 = K2_72846; ({ const Value t156202[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t156201, NM(263), SITE(106465), t156202, uint32_t(2)); }); })}; invoke(t156199, NM(39), SITE(106466), t156200, uint32_t(5)); }); });
(void)({ const Value t156203 = P15_72850; ({ const Value t156204[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f11644(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_72846, T6_72849)}; invoke(t156203, NM(113), SITE(106467), t156204, uint32_t(5)); }); });
(void)({ const Value t156205 = P15_72850; ({ const Value t156206[] = {TX(7915), Value(10.35), Value(1.2), Value(0.38), ({ const Value t156207 = K2_72846; ({ const Value t156208[] = {G.WHITE12_2352, Value(0.9)}; invoke(t156207, NM(263), SITE(106468), t156208, uint32_t(2)); }); })}; invoke(t156205, NM(39), SITE(106469), t156206, uint32_t(5)); }); });
Value Q6_72856 = ({ Obj* t156209 = object(2); copyInto(t156209, P15_72850); t156209->put(NM(271), Value(function(w11646, "Y", 1, {P15_72850}, 2))); Value{t156209}; });
if (less(f11643(3.0, i_72847), Value(0.75), 0)) {
(void)({ const Value t156210[] = {K2_72846, ({ Obj* t156211 = object(3); copyInto(t156211, Q6_72856); t156211->put(NM(276), get(P15_72850, NM(276), SITE(106470))); t156211->put(NM(275), get(P15_72850, NM(275), SITE(106471))); Value{t156211}; }), Value((-6.2)), Value(double(i32(num(get(i_72847, NM(137), SITE(106472)))) & i32(63.0)))}; call(G.sleeper_2400, undefined, t156210, uint32_t(4)); });
}
(void)({ const Value t156212[] = {K2_72846, P15_72850, Value(1.9), get(i_72847, NM(137), SITE(106473))}; call(G.lyingDog_2401, undefined, t156212, uint32_t(4)); });
(void)({ const Value t156213 = P15_72850; ({ const Value t156214[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f11644(listed({Value(101.0), Value(119.0), Value(80.0)}), K2_72846, T6_72849), Value(Jmax(2.4, (0.3 * num(get(B13_72848, NM(265), SITE(106474))))))}; invoke(t156213, NM(276), SITE(106475), t156214, uint32_t(3)); }); });
if (less(get(L5_72855, NM(224), SITE(106476)), Value(0.01), 1)) {
{
(void)({ const Value t156217 = ({ const Value t156215 = K2_72846; ({ const Value t156216[] = {G.WARM11_2353, Value((0.12 * num(get(L5_72855, NM(224), SITE(106477)))))}; invoke(t156215, NM(263), SITE(106478), t156216, uint32_t(2)); }); }); set(c2_72854, NM(27), t156217, SITE(106479)); t156217; });
(void)({ const Value t156218 = c2_72854; ({ const Value t156219[] = {({ const Value t156220 = P15_72850; ({ const Value t156221[] = {Value((-8.0))}; invoke(t156220, NM(114), SITE(106480), t156221, uint32_t(1)); }); }), ({ const Value t156222 = P15_72850; ({ const Value t156223[] = {Value(2.7)}; invoke(t156222, NM(271), SITE(106481), t156223, uint32_t(1)); }); }), Value((17.0 * num(get(B13_72848, NM(265), SITE(106482))))), Value((2.7 * num(get(B13_72848, NM(265), SITE(106483)))))}; invoke(t156218, NM(46), SITE(106484), t156219, uint32_t(4)); }); });
}
}
return undefined;
}
// golden 72261
Value w11651(const Call& c) { (void)c;     Value a2_72880 = c[0]; Value b_72881 = c[1]; 
return Value(function(w11652, "", 1, {a2_72880, b_72881}, 2));
}
// highland 72303
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value X_72947 = c[0]; Value z_72948 = c[1]; Value base11_72949 = c[2]; Value k_72950 = c[3]; Value sd_72951 = c[4]; 
double off3_72952 = Jmax(0.0, (num(z_72948) - 36.0)); Value R5_72953 = ({ const Value t156372[] = {sd_72951, add(Value(1430.0), k_72950), Value((num(X_72947) / ((num(z_72948) * 0.9) + 320.0)))}; call(G.noise_265, undefined, t156372, uint32_t(3)); }); Value q2_72954 = ({ const Value t156373[] = {sd_72951, add(Value(1440.0), k_72950), Value((num(X_72947) / ((num(z_72948) * 0.2) + 60.0)))}; call(G.noise_265, undefined, t156373, uint32_t(3)); });
if (less(z_72948, Value(1200.0), 0)) {
return Value(({ Value t156376 = ({ Value t156374 = add(base11_72949, Value((off3_72952 * (0.03 + (0.06 * num(R5_72953)))))); add(t156374, Value(((1.0 + (off3_72952 * 0.01)) * num(q2_72954)))); }); (num(t156376) - (2.0 * num(({ const Value t156375[] = {Value(off3_72952), Value(0.0), Value(30.0)}; call(G.ease_263, undefined, t156375, uint32_t(3)); })))); }));
}
return ({ Value t156377 = add(base11_72949, Value((less(z_72948, Value(2500.0), 0) ? (120.0 + (90.0 * num(R5_72953))) : (less(z_72948, Value(5000.0), 0) ? (270.0 + (170.0 * num(R5_72953))) : (420.0 + (330.0 * num(R5_72953))))))); add(t156377, Value((16.0 * num(q2_72954)))); });
}
// dry 73156
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value e_73182 = c[0]; 
return ({ const Value t156720 = ({ const Value t156719[] = {e_73182}; call(G.day4_2469, undefined, t156719, uint32_t(1)); }); !truthy(t156720) ? t156720 : Value(less(get(get(e_73182, NM(151), SITE(106738)), NM(134), SITE(106739)), Value(0.1), 0)); });
}
// R5 74213
Value w11791(const Call& c) { (void)c;   const Value a2_73409 = c.fn->held_()[0]; const Value up6_73412 = c.fn->held_()[1]; const Value k_73411 = c.fn->held_()[2]; const Value b_73410 = c.fn->held_()[3];  Value x_73415 = c[0]; Value y_73416 = c[1]; 
return listed({add(a2_73409, Value((({ double t157066 = (num(x_73415) * std::cos(num(up6_73412))); (t157066 - (num(y_73416) * std::sin(num(up6_73412)))); }) * num(k_73411)))), add(b_73410, Value((({ double t157067 = (num(x_73415) * std::sin(num(up6_73412))); (t157067 + (num(y_73416) * std::cos(num(up6_73412)))); }) * num(k_73411))))});
}
// shed 74223
Value w11796(const Call& c) { (void)c;     Value P15_73423 = c[0]; Value a2_73424 = c[1]; Value b_73425 = c[2]; Value w_73426 = c[3]; Value h4_73427 = c[4]; Value q2_73428 = c[5]; Value roof6_73429 = c[6]; Value t157072 = c[7]; if (t157072.undef()) t157072 = Value(false); Value open11_73430 = t157072; 
(void)({ const Value t157073 = P15_73423; ({ const Value t157074[] = {a2_73424, b_73425, w_73426, h4_73427, q2_73428}; invoke(t157073, NM(113), SITE(106937), t157074, uint32_t(5)); }); });
(void)({ const Value t157075 = P15_73423; ({ const Value t157076[] = {listed({listed({Value((num(a2_73424) - 0.8)), Value((num(add(b_73425, h4_73427)) - 0.1))}), listed({add(a2_73424, Value((num(w_73426) / 2.0))), ({ Value t157077 = add(b_73425, h4_73427); add(t157077, Value((num(w_73426) * 0.16))); })}), listed({add(add(a2_73424, w_73426), Value(0.8)), Value((num(add(b_73425, h4_73427)) - 0.1))})}), ({ const Value t157078 = P15_73423; ({ const Value t157079[] = {roof6_73429}; invoke(t157078, NM(279), SITE(106938), t157079, uint32_t(1)); }); })}; invoke(t157075, NM(275), SITE(106939), t157076, uint32_t(2)); }); });
if (truthy(open11_73430)) {
(void)({ const Value t157080 = P15_73423; ({ const Value t157081[] = {add(a2_73424, Value((num(w_73426) * 0.12))), b_73425, Value((num(w_73426) * 0.76)), Value((num(h4_73427) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t157080, NM(113), SITE(106940), t157081, uint32_t(5)); }); });
}
return undefined;
}
// ironflower 74274
Value w11801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73458 = c[0]; Value i_73459 = c[1]; Value T6_73460 = c[2]; 
Value P15_73461 = ({ const Value t157176[] = {K2_73458, T6_73460}; call(G.kit3_2511, undefined, t157176, uint32_t(2)); }); bool k_73462 = less(({ const Value t157177 = T6_73460; ({ const Value t157178[] = {Value(1.0)}; invoke(t157177, NM(158), SITE(106987), t157178, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t157179 = P15_73461; ({ const Value t157180[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t157179, NM(113), SITE(106988), t157180, uint32_t(5)); }); });
(void)({ const Value t157181 = P15_73461; ({ const Value t157182[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t157181, NM(275), SITE(106989), t157182, uint32_t(2)); }); });
if (k_73462) {
{ double e_73463 = 0.0;
for (; (e_73463 < 7.0); (e_73463 = (e_73463 + 1.0))) {
{
double a2_73464 = ((M_PI * (e_73463 + 0.5)) / 7.0); double u_73465 = std::cos(a2_73464); double v_73466 = std::sin(a2_73464); Value q2_73467 = ({ Value t157184 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t157184, Jmod(e_73463, 3.0)); });
(void)({ const Value t157185 = P15_73461; ({ const Value t157186[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_73465 * 3.4) - (v_73466 * 1.3))), Value(((13.0 + (v_73466 * 3.4)) + (u_73465 * 1.3)))}), listed({Value((u_73465 * 8.0)), Value((13.0 + (v_73466 * 7.4)))}), listed({Value(((u_73465 * 3.4) + (v_73466 * 1.3))), Value(((13.0 + (v_73466 * 3.4)) - (u_73465 * 1.3)))})}), q2_73467}; invoke(t157185, NM(275), SITE(106990), t157186, uint32_t(2)); }); });
}
} }
} else {
for (Walk t157187(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t157187.next();) { const Value t157188 = listOf(t157187.now()); Value a2_73468 = element(t157188, 0.0); Value b_73469 = element(t157188, 1.0); Value h4_73470 = element(t157188, 2.0); Value q2_73471 = element(t157188, 3.0);
{
(void)({ const Value t157189 = P15_73461; ({ const Value t157190[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_73468, b_73469})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_73461, NM(265), SITE(106991))))))}; invoke(t157189, NM(276), SITE(106992), t157190, uint32_t(3)); }); });
(void)({ const Value t157191 = P15_73461; ({ const Value t157192[] = {a2_73468, b_73469, h4_73470, q2_73471}; invoke(t157191, NM(262), SITE(106993), t157192, uint32_t(4)); }); });
(void)({ const Value t157193 = P15_73461; ({ const Value t157194[] = {listed({listed({a2_73468, Value((num(b_73469) - (num(h4_73470) * 0.96)))}), listed({add(a2_73468, Value((num(h4_73470) * 0.9))), Value((num(b_73469) - (num(h4_73470) * 0.3)))}), listed({add(a2_73468, Value((num(h4_73470) * 0.7))), add(b_73469, Value((num(h4_73470) * 0.6)))}), listed({add(a2_73468, Value((num(h4_73470) * 0.2))), add(b_73469, Value((num(h4_73470) * 0.2)))})}), Value(0.16)}; invoke(t157193, NM(280), SITE(106994), t157194, uint32_t(2)); }); });
}
}
}
(void)({ const Value t157195[] = {K2_73458, i_73459, Value((num(get(i_73459, NM(139), SITE(106995))) - 1.0)), listed({listed({Value((-15.0)), TX(2194), ({ Value t157196 = G.PAINT2_2521; element(t157196, Jmod(num(get(i_73459, NM(137), SITE(106996))), 7.0)); })})})}; call(G.cars2_2518, undefined, t157195, uint32_t(4)); });
(void)({ const Value t157197[] = {K2_73458, i_73459, Value((num(get(i_73459, NM(139), SITE(106997))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(286), {TX(978), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(1317), Value((-1.0))})})})}; call(G.people3_2517, undefined, t157197, uint32_t(4)); });
return undefined;
}
// function 74332
Value w11805(const Call& c) { (void)c;     Value p_73496 = c[0]; Value q2_73497 = c[1]; 
return Value(({ Value t157265 = element(q2_73497, 1.0); (num(t157265) - num(element(p_73496, 1.0))); }));
}
// atRoad 76867
Value w12077(const Call& c) { (void)c;     Value K2_75083 = c[0]; Value i_75084 = c[1]; Value T6_75085 = c[2]; 
return ({ Obj* t161502 = object(2); copyInto(t161502, T6_75085); t161502->put(NM(8), ({ const Value t161503 = K2_75083; ({ const Value t161504[] = {({ const Value t161505 = get(K2_75083, NM(150), SITE(109663)); ({ const Value t161506[] = {get(i_75084, NM(78), SITE(109664))}; invoke(t161505, NM(42), SITE(109665), t161506, uint32_t(1)); }); }), get(i_75084, NM(139), SITE(109666))}; invoke(t161503, NM(324), SITE(109667), t161504, uint32_t(2)); }); })); Value{t161502}; });
}
// function 79474
Value w12366(const Call& c) { (void)c;   const Value T6_76548 = c.fn->held_()[0]; const Value K2_76546 = c.fn->held_()[1]; const Value i_76547 = c.fn->held_()[2];  const Value t164788 = listOf(c[0]); Value k_76554 = element(t164788, 0.0); Value x_76555 = element(t164788, 1.0); Value d_76556 = element(t164788, 2.0); Value j_76557 = c[1]; 
if (less(({ const Value t164789 = T6_76548; ({ const Value t164790[] = {add(Value(20.0), j_76557)}; invoke(t164789, NM(158), SITE(111564), t164790, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t164791 = K2_76546; ({ const Value t164792[] = {k_76554, add(get(i_76547, NM(78), SITE(111565)), x_76555), ({ Value t164793 = get(i_76547, NM(139), SITE(111566)); add(t164793, Value((equal(k_76554, TX(1695)) ? 5.0 : (Jmod(num(j_76557), 3.0) * 1.4)))); }), made(SHAPE(1966), {d_76556, Value(((std::sin(({ double t164794 = (num(get(K2_76546, NM(154), SITE(111567))) * 0.16); (t164794 + (num(j_76557) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K2_76546, NM(154), SITE(111568)), j_76557), Value((equal(k_76554, TX(1695)) ? 1.0 : 0.4))})}; invoke(t164791, NM(1114), SITE(111569), t164792, uint32_t(4)); }); });
}
return undefined;
}
// market 79739
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76717 = c[0]; Value i_76718 = c[1]; Value T6_76719 = c[2]; 
if (!truthy(({ const Value t165394[] = {K2_76717, i_76718, Value((-26.0)), Value(26.0)}; call(G.wide2_2651, undefined, t165394, uint32_t(4)); }))) {
return undefined;
}
Value wood5_76720 = ({ const Value t165395 = T6_76719; ({ const Value t165396[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t165395, NM(270), SITE(112018), t165396, uint32_t(1)); }); }); Value on13_76721 = ({ const Value t165397[] = {K2_76717, get(i_76718, NM(137), SITE(112019)), Value((-2.0))}; call(G.day10_2613, undefined, t165397, uint32_t(3)); }); Value nite_76722 = ({ const Value t165398[] = {K2_76717, get(i_76718, NM(137), SITE(112020))}; call(G.lamp4_2614, undefined, t165398, uint32_t(2)); });
for (Walk t165399(listed({Value((-23.0)), Value(24.0)})); t165399.next();) { Value a2_76723 = t165399.now();
(void)({ Value t165400 = add(get(i_76718, NM(78), SITE(112021)), a2_76723); Value t165401 = add(get(i_76718, NM(139), SITE(112022)), Value(1.0)); Value t165402 = add(get(i_76718, NM(137), SITE(112023)), a2_76723); f2923(K2_76717, TX(2122), t165400, t165401, Value(8.0), t165402, get(T6_76719, NM(270), SITE(112024)), undefined, undefined); });
}
{ Box* e_76724 = box(Value(0.0));
for (bool t165403 = false;; t165403 = true) { if (t165403) { e_76724 = box(e_76724->v); (e_76724->v = Value((num(e_76724->v) + 1.0)));
 } if (!less(e_76724->v, Value(7.0), 0)) break;
{
Value P15_76725 = ({ const Value t165404[] = {K2_76717, i_76718, T6_76719, Value(((-18.0) + (num(e_76724->v) * 5.6)))}; call(G.at8_2650, undefined, t165404, uint32_t(4)); }); double h4_76726 = (2.0 + (0.5 * num(({ const Value t165405 = T6_76719; ({ const Value t165406[] = {e_76724->v}; invoke(t165405, NM(158), SITE(112025), t165406, uint32_t(1)); }); })))); Value cl_76727 = ({ Value t165408 = G.STRONG_2621; element(t165408, Jmod(num(({ Value t165407 = get(i_76718, NM(137), SITE(112026)); add(t165407, Value((num(e_76724->v) * 4.0))); })), 9.0)); });
(void)({ const Value t165409 = P15_76725; ({ const Value t165410[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_76726)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_76726 + 0.2))})})}), wood5_76720, Value(Jmax(1.1, (0.08 * num(get(P15_76725, NM(265), SITE(112027))))))}; invoke(t165409, NM(276), SITE(112028), t165410, uint32_t(3)); }); });
if (truthy(double(i32(num(e_76724->v)) & i32(1.0)))) {
{
Value l_76728 = listed({listed({Value((-2.6)), Value((h4_76726 - 0.1))}), listed({Value(0.0), Value((h4_76726 + 0.9))}), listed({Value(2.7), Value((h4_76726 + 0.1))})});
{ double q2_76729 = 6.0;
for (; (q2_76729 >= 0.0); (q2_76729 = (q2_76729 - 1.0))) {
(void)({ const Value t165412 = l_76728; ({ const Value t165413[] = {listed({Value(((-2.6) + (q2_76729 * 0.88))), Value(((h4_76726 - 0.3) + (truthy(double(i32(q2_76729) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t165412, NM(2), SITE(112029), t165413, uint32_t(1)); }); });
} }
(void)({ const Value t165414 = P15_76725; ({ const Value t165415[] = {l_76728, ({ const Value t165416 = T6_76719; ({ const Value t165417[] = {cl_76727}; invoke(t165416, NM(270), SITE(112030), t165417, uint32_t(1)); }); })}; invoke(t165414, NM(275), SITE(112031), t165415, uint32_t(2)); }); });
}
} else {
(void)({ const Value t165418 = P15_76725; ({ const Value t165419[] = {listed({listed({Value((-2.5)), Value((h4_76726 - 0.15))}), listed({Value((-2.3)), Value((h4_76726 + 0.15))}), listed({Value(2.4), Value((h4_76726 + 0.35))}), listed({Value(2.6), Value(h4_76726)})}), ({ const Value t165420 = T6_76719; ({ const Value t165421[] = {cl_76727}; invoke(t165420, NM(270), SITE(112032), t165421, uint32_t(1)); }); })}; invoke(t165418, NM(275), SITE(112033), t165419, uint32_t(2)); }); });
}
(void)({ const Value t165422[] = {K2_76717, on13_76721, Value(function(w12399, "", 0, {P15_76725, wood5_76720, T6_76719, Value(reinterpret_cast<uint64_t>(e_76724), 0)}, 2))}; call(G.show_2615, undefined, t165422, uint32_t(3)); });
if (less(nite_76722, Value(0.01), 1)) {
{
(void)({ const Value t165423 = P15_76725; ({ const Value t165424[] = {Value(0.0), Value((h4_76726 - 0.3)), Value(0.09), ({ const Value t165425 = K2_76717; ({ const Value t165426[] = {G.WARM12_2619, Value((0.95 * num(nite_76722)))}; invoke(t165425, NM(263), SITE(112034), t165426, uint32_t(2)); }); })}; invoke(t165423, NM(262), SITE(112035), t165424, uint32_t(4)); }); });
(void)({ const Value t165427[] = {K2_76717, ({ const Value t165428 = P15_76725; ({ const Value t165429[] = {Value(0.0)}; invoke(t165428, NM(114), SITE(112036), t165429, uint32_t(1)); }); }), ({ const Value t165430 = P15_76725; ({ const Value t165431[] = {Value((h4_76726 - 0.4))}; invoke(t165430, NM(271), SITE(112037), t165431, uint32_t(1)); }); }), Value((2.4 * num(get(P15_76725, NM(265), SITE(112038))))), G.WARM12_2619, Value((0.4 * num(nite_76722)))}; call(G.glow2_2360, undefined, t165427, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t165432[] = {K2_76717, on13_76721, Value(function(w12400, "", 0, {K2_76717, i_76718}, 2))}; call(G.show_2615, undefined, t165432, uint32_t(3)); });
return undefined;
}
// function 80590
Value w12456(const Call& c) { (void)c;   const Value K2_77032 = c.fn->held_()[0]; const Value i_77033 = c.fn->held_()[1];   
return ({ const Value t166469 = get(K2_77032, NM(150), SITE(112718)); ({ const Value t166470[] = {get(i_77033, NM(78), SITE(112719))}; invoke(t166469, NM(42), SITE(112720), t166470, uint32_t(1)); }); });
}
// noviceride 85581
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79549 = c[0]; Value q2_79550 = c[1]; Value T6_79551 = c[2]; 
double dir_79552 = (less(({ const Value t173469 = T6_79551; ({ const Value t173470[] = {Value(1.0)}; invoke(t173469, NM(158), SITE(117061), t173470, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_79553 = (Jmod((Jmod(({ double t173473 = (num(get(K2_79549, NM(154), SITE(117062))) * 0.7); (t173473 + (num(({ const Value t173471 = T6_79551; ({ const Value t173472[] = {Value(2.0)}; invoke(t173471, NM(158), SITE(117063), t173472, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_79554 = get(T6_79551, NM(182), SITE(117064)); Value a2_79555 = get(get(K2_79549, NM(160), SITE(117065)), NM(30), SITE(117066));
(void)({ Value t173476 = get(K2_79549, NM(160), SITE(117067)); ({ const double t173475 = (num(a2_79555) * num(({ const Value t173474[] = {Value(std::fabs(u_79553)), Value(35.0), Value(30.0)}; call(G.ease_263, undefined, t173474, uint32_t(3)); }))); set(t173476, NM(30), Value(t173475), SITE(117068)); t173475; }); });
{ double j_79556 = 0.0;
for (; (j_79556 < 3.0); (j_79556 = (j_79556 + 1.0))) {
{
Value X_79557 = ({ Value t173478 = get(q2_79550, NM(78), SITE(117069)); add(t173478, Value((dir_79552 * (u_79553 - (j_79556 * 4.0))))); }); const Value t173480 = listOf(({ const Value t173479[] = {K2_79549, X_79557, get(q2_79550, NM(139), SITE(117070))}; call(G.foot4_2754, undefined, t173479, uint32_t(3)); })); Value x_79558 = element(t173480, 0.0); Value y_79559 = element(t173480, 1.0); Value m3_79560 = element(t173480, 2.0); Value P15_79561 = ({ const Value t173481[] = {K2_79549, x_79558, y_79559, m3_79560, get(T6_79551, NM(269), SITE(117071)), Value(dir_79552)}; call(G.pen5_2707, undefined, t173481, uint32_t(6)); });
(void)({ const Value t173482 = K2_79549; ({ const Value t173483[] = {TX(1335), X_79557, get(q2_79550, NM(139), SITE(117072)), made(SHAPE(2009), {Value(dir_79552), Value(((u_79553 * 1.5) + j_79556)), ({ Value t173484 = listed({TX(1391), TX(7846), TX(8503)}); element(t173484, j_79556); }), ({ Value t173485 = get(K2_79549, NM(154), SITE(117073)); add(t173485, Value(j_79556)); }), Value(0.84)})}; invoke(t173482, NM(1114), SITE(117074), t173483, uint32_t(4)); }); });
(void)({ const Value t173486 = P15_79561; ({ const Value t173487[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t173488[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_79554, undefined, t173488, uint32_t(1)); })}; invoke(t173486, NM(522), SITE(117075), t173487, uint32_t(2)); }); });
(void)({ const Value t173489 = P15_79561; ({ const Value t173490[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t173491[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_79554, undefined, t173491, uint32_t(1)); })}; invoke(t173489, NM(275), SITE(117076), t173490, uint32_t(2)); }); });
(void)({ const Value t173492 = P15_79561; ({ const Value t173493[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t173494[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_79554, undefined, t173494, uint32_t(1)); })}; invoke(t173492, NM(262), SITE(117077), t173493, uint32_t(4)); }); });
(void)({ const Value t173495 = P15_79561; ({ const Value t173496[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t173497[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_79554, undefined, t173497, uint32_t(1)); })}; invoke(t173495, NM(275), SITE(117078), t173496, uint32_t(2)); }); });
(void)({ const Value t173498 = K2_79549; ({ const Value t173499[] = {Value((num(X_79557) - (dir_79552 * 0.9))), Value((num(get(q2_79550, NM(139), SITE(117079))) - 0.3)), ({ Obj* t173500 = object(3); copyInto(t173500, ({ const Value t173501 = K2_79549; ({ const Value t173502[] = {({ Value t173503 = get(q2_79550, NM(141), SITE(117080)); add(t173503, Value(j_79556)); })}; invoke(t173501, NM(379), SITE(117081), t173502, uint32_t(1)); }); })); t173500->put(NM(142), Value(((u_79553 * 4.2) + j_79556))); t173500->put(NM(145), Value(dir_79552)); Value{t173500}; })}; invoke(t173498, NM(157), SITE(117082), t173499, uint32_t(3)); }); });
(void)({ const Value t173504 = P15_79561; ({ const Value t173505[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T6_79551, NM(269), SITE(117083)), Value(1.2)}; invoke(t173504, NM(276), SITE(117084), t173505, uint32_t(3)); }); });
(void)({ const Value t173506 = P15_79561; ({ const Value t173507[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t173508[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_79554, undefined, t173508, uint32_t(1)); })}; invoke(t173506, NM(522), SITE(117085), t173507, uint32_t(2)); }); });
}
} }
{ double j_79562 = 0.0;
for (; (j_79562 < 3.0); (j_79562 = (j_79562 + 1.0))) {
{
(void)({ const Value t173510 = K2_79549; ({ const Value t173511[] = {({ Value t173512 = get(q2_79550, NM(78), SITE(117086)); add(t173512, Value((dir_79552 * ((u_79553 + 3.4) + (j_79562 * 1.2))))); }), get(q2_79550, NM(139), SITE(117087)), ({ Obj* t173513 = object(3); copyInto(t173513, ({ const Value t173514 = K2_79549; ({ const Value t173515[] = {({ Value t173516 = add(get(q2_79550, NM(141), SITE(117088)), Value(5.0)); add(t173516, Value(j_79562)); })}; invoke(t173514, NM(379), SITE(117089), t173515, uint32_t(1)); }); })); t173513->put(NM(142), Value(((u_79553 * 4.2) + j_79562))); t173513->put(NM(145), Value(dir_79552)); Value{t173513}; })}; invoke(t173510, NM(157), SITE(117090), t173511, uint32_t(3)); }); });
const Value t173519 = listOf(({ const Value t173517[] = {K2_79549, ({ Value t173518 = get(q2_79550, NM(78), SITE(117091)); add(t173518, Value((dir_79552 * ((u_79553 + 3.4) + (j_79562 * 1.2))))); }), get(q2_79550, NM(139), SITE(117092))}; call(G.foot4_2754, undefined, t173517, uint32_t(3)); })); Value x_79563 = element(t173519, 0.0); Value y_79564 = element(t173519, 1.0); Value m3_79565 = element(t173519, 2.0); Value P15_79566 = ({ const Value t173520[] = {K2_79549, x_79563, y_79564, m3_79565, get(T6_79551, NM(269), SITE(117093)), Value(dir_79552)}; call(G.pen5_2707, undefined, t173520, uint32_t(6)); });
if ((j_79562 < 2.0)) {
(void)({ const Value t173521 = P15_79566; ({ const Value t173522[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t173523[] = {(truthy(j_79562) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_79554, undefined, t173523, uint32_t(1)); })}; invoke(t173521, NM(262), SITE(117094), t173522, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t173524 = a2_79555; set(get(K2_79549, NM(160), SITE(117095)), NM(30), t173524, SITE(117096)); t173524; });
return undefined;
}
// function 86400
Value w12891(const Call& c) { (void)c;     Value __79887 = c[0]; Value e_79888 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_79888) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_79888) * 8.0))), Value(2.6)})});
}
// function 86929
Value w12946(const Call& c) { (void)c;   const double n3_80273 = num(c.fn->held_()[0]); const Value K2_80267 = c.fn->held_()[1]; const Value q2_80268 = c.fn->held_()[2]; const double dir_80270 = num(c.fn->held_()[3]); const Value u_80271 = c.fn->held_()[4];   
{ double j_80274 = 0.0;
for (; (j_80274 < n3_80273); (j_80274 = (j_80274 + 1.0))) {
(void)({ const Value t175504 = K2_80267; ({ const Value t175505[] = {((j_80274 == (n3_80273 - 1.0)) ? TX(1971) : TX(1514)), ({ Value t175506 = get(q2_80268, NM(78), SITE(118227)); add(t175506, Value((dir_80270 * (num(u_80271) - (j_80274 * 2.7))))); }), ({ Value t175507 = get(q2_80268, NM(139), SITE(118228)); add(t175507, Value((Jmod(j_80274, 3.0) * 0.9))); }), made(SHAPE(2016), {Value(dir_80270), Value(({ double t175508 = (num(u_80271) * 1.6); (t175508 + j_80274); })), ({ Value t175509 = get(K2_80267, NM(154), SITE(118229)); add(t175509, Value(j_80274)); }), TX(7831), Value(double(i32(j_80274) & i32(3.0)))})}; invoke(t175504, NM(1114), SITE(118230), t175505, uint32_t(4)); }); });
} }
(void)({ Value t175511 = ({ Value t175510 = get(q2_80268, NM(78), SITE(118231)); add(t175510, Value((dir_80270 * num(add(u_80271, Value(3.0)))))); }); Value t175512 = get(q2_80268, NM(139), SITE(118232)); Value t175513 = get(q2_80268, NM(141), SITE(118233)); f3196(K2_80267, t175511, t175512, t175513, dir_80270, Value((num(u_80271) * 4.2))); });
(void)({ Value t175515 = ({ Value t175514 = get(q2_80268, NM(78), SITE(118234)); add(t175514, Value((dir_80270 * ((num(u_80271) - (n3_80273 * 2.7)) - 0.6)))); }); double t175516 = (num(get(q2_80268, NM(139), SITE(118235))) - 0.3); Value t175517 = add(get(q2_80268, NM(141), SITE(118236)), Value(1.0)); f3196(K2_80267, t175515, Value(t175516), t175517, dir_80270, Value(((num(u_80271) * 4.2) + 1.0))); });
return undefined;
}
// snowline 88037
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value d_80584 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t176085[] = {Value(std::fabs((Jmod(num(add(d_80584, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_263, undefined, t176085, uint32_t(3)); })))));
}
// function 88820
Value w13096(const Call& c) { (void)c;   const double x_80793 = num(c.fn->held_()[0]);  Value __80794 = c[0]; Value k_80795 = c[1]; 
return listed({listed({Value((x_80793 + 0.1)), Value((4.0 + (num(k_80795) * 0.5)))}), listed({Value((x_80793 + 2.1)), Value((4.0 + (num(k_80795) * 0.5)))})});
}
// deep2 88969
Value w13120(const Call& c) { (void)c;     Value d_80907 = c[0]; Value z_80908 = c[1]; 
return Value(((-num(d_80907)) - (Jmin(num(z_80908), 6000.0) * 0.07)));
}
// float 89836
Value w13167(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81001 = c[0]; Value i_81002 = c[1]; Value T6_81003 = c[2]; Value t177045 = c[3]; if (t177045.undef()) t177045 = get(i_81002, NM(139), SITE(119116)); Value z_81004 = t177045; Value t177046 = c[4]; if (t177046.undef()) t177046 = get(T6_81003, NM(114), SITE(119117)); Value x_81005 = t177046; 
(void)({ const double t177047 = 0.9; set(get(K2_81001, NM(160), SITE(119118)), NM(183), Value(t177047), SITE(119119)); t177047; });
return ({ const Value t177048[] = {K2_81001, x_81005, ({ const Value t177049 = K2_81001; ({ const Value t177050[] = {Value(0.0), z_81004}; invoke(t177049, NM(324), SITE(119120), t177050, uint32_t(2)); }); }), Value(({ Value t177051 = get(K2_81001, NM(202), SITE(119121)); (num(t177051) / num(add(z_81004, get(K2_81001, NM(314), SITE(119122))))); })), get(T6_81003, NM(49), SITE(119123))}; call(G.pen5_2707, undefined, t177048, uint32_t(5)); });
}
// shade 92082
Value w13352(const Call& c) { (void)c;      
return undefined;
}
// slough 92324
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value sd_82426 = c[0]; Value X_82427 = c[1]; 
Value q2_82428 = ({ const Value t181132[] = {sd_82426, Value(std::floor((num(X_82427) / G.POOL2_3039)))}; call(G.pool3_3040, undefined, t181132, uint32_t(2)); });
return Value((truthy(q2_82428) ? Jmax(0.0, (1.0 - (({ double t181133 = std::fabs((num(X_82427) - num(element(q2_82428, 0.0)))); (t181133 / num(element(q2_82428, 1.0))); }) / 0.9))) : 0.0));
}
// trainingtrack 93378
Value w13431(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82795 = c[0]; Value i_82796 = c[1]; Value T6_82797 = c[2]; 
Value P15_82798 = ({ const Value t182323[] = {K2_82795, T6_82797}; call(G.P04_3016, undefined, t182323, uint32_t(2)); }); const Value t182324 = T6_82797; needObject(t182324); Value mat5_82799 = get(t182324, NM(270), SITE(122229)); Value r_82800 = get(t182324, NM(158), SITE(122230));
(void)({ const Value t182325 = P15_82798; ({ const Value t182326[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t182327[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_82799, undefined, t182327, uint32_t(1)); }), Value(false)}; invoke(t182325, NM(275), SITE(122231), t182326, uint32_t(3)); }); });
Value w_82801 = ({ const Value t182328[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_82799, undefined, t182328, uint32_t(1)); });
(void)({ const Value t182329 = P15_82798; ({ const Value t182330[] = {({ Arr* t182331 = array(2); t182331->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t182331, ({ const Value t182332[] = {P15_82798, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__3056, undefined, t182332, uint32_t(6)); })); Value{t182331}; }), w_82801, Value(1.1)}; invoke(t182329, NM(276), SITE(122232), t182330, uint32_t(3)); }); });
{ double e_82803 = 0.0;
for (; (e_82803 < 5.0); (e_82803 = (e_82803 + 1.0))) {
{
double x_82804 = ((-80.0) + (e_82803 * 40.0));
(void)({ const Value t182334 = P15_82798; ({ const Value t182335[] = {Value((x_82804 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_82801}; invoke(t182334, NM(113), SITE(122233), t182335, uint32_t(5)); }); });
(void)({ const Value t182336 = P15_82798; ({ const Value t182337[] = {Value((x_82804 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t182338[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_82799, undefined, t182338, uint32_t(1)); }), Value(false)}; invoke(t182336, NM(113), SITE(122234), t182337, uint32_t(6)); }); });
(void)({ const Value t182339 = P15_82798; ({ const Value t182340[] = {Value((x_82804 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t182341[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_82799, undefined, t182341, uint32_t(1)); }), Value(false)}; invoke(t182339, NM(113), SITE(122235), t182340, uint32_t(6)); }); });
}
} }
(void)({ const Value t182342 = P15_82798; ({ const Value t182343[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t182344[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_82799, undefined, t182344, uint32_t(1)); })}; invoke(t182342, NM(113), SITE(122236), t182343, uint32_t(5)); }); });
(void)({ const Value t182345 = P15_82798; ({ const Value t182346[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_82801, Value(1.3)}; invoke(t182345, NM(276), SITE(122237), t182346, uint32_t(3)); }); });
(void)({ const Value t182347 = P15_82798; ({ const Value t182348[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t182349[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_82799, undefined, t182349, uint32_t(1)); })}; invoke(t182347, NM(275), SITE(122238), t182348, uint32_t(2)); }); });
{ double e_82805 = 0.0;
for (; (e_82805 < 3.0); (e_82805 = (e_82805 + 1.0))) {
(void)({ const Value t182351[] = {K2_82795, P15_82798, Value(((-12.4) + (e_82805 * 2.6))), Value(5.4), ({ const Value t182352[] = {({ Value t182354 = G.SHADE_2948; element(t182354, Jmod(num(({ Value t182353 = get(i_82796, NM(137), SITE(122239)); add(t182353, Value(e_82805)); })), 6.0)); })}; call(mat5_82799, undefined, t182352, uint32_t(1)); }), ({ const Value t182355[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_82799, undefined, t182355, uint32_t(1)); }), Value(0.0)}; call(G.body_3026, undefined, t182351, uint32_t(7)); });
} }
bool early2_82802 = (less(get(get(K2_82795, NM(152), SITE(122240)), NM(153), SITE(122241)), Value(6.0), 1) && less(get(get(K2_82795, NM(152), SITE(122242)), NM(153), SITE(122243)), Value(12.5), 0));
if ((early2_82802 || (less(get(get(K2_82795, NM(152), SITE(122244)), NM(153), SITE(122245)), Value(17.0), 0) && less(get(get(K2_82795, NM(152), SITE(122246)), NM(153), SITE(122247)), Value(14.0), 1)))) {
{
Value t_82806 = ({ Value t182357 = get(K2_82795, NM(154), SITE(122248)); add(t182357, Value((num(({ const Value t182356[] = {Value(1.0)}; call(r_82800, undefined, t182356, uint32_t(1)); })) * 50.0))); });
{ double e_82807 = 2.0;
for (; (e_82807 >= 0.0); (e_82807 = (e_82807 - 1.0))) {
{
const Value t182360 = listOf(({ const Value t182359[] = {Value((num(t_82806) - (e_82807 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2505, undefined, t182359, uint32_t(4)); })); Value u_82808 = element(t182360, 0.0); Value off3_82809 = element(t182360, 1.0); Value h4_82810 = element(t182360, 2.0);
(void)({ Value t182365 = add(get(i_82796, NM(78), SITE(122249)), u_82808); double t182366 = ({ double t182362 = ({ double t182361 = (num(get(i_82796, NM(139), SITE(122250))) - 3.0); (t182361 - (e_82807 * 1.1)); }); (t182362 + (num(off3_82809) * 0.4)); }); Value t182367 = ({ Value t182363 = get(i_82796, NM(137), SITE(122251)); add(t182363, Value(e_82807)); }); double t182368 = (less(h4_82810, Value(0.0), 0) ? (-1.0) : 1.0); f3300(K2_82795, t182365, Value(t182366), t182367, t182368, ({ double t182364 = ((num(t_82806) * 12.0) * 0.55); (t182364 + e_82807); }), T6_82797, true); });
}
} }
}
}
(void)({ const Value t182369 = P15_82798; ({ const Value t182370[] = {({ Arr* t182371 = array(2); t182371->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t182371, ({ const Value t182372[] = {P15_82798, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__3056, undefined, t182372, uint32_t(6)); })); Value{t182371}; }), w_82801, Value(1.1)}; invoke(t182369, NM(276), SITE(122252), t182370, uint32_t(3)); }); });
return undefined;
}
// springpool 93440
Value w13437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82840 = c[0]; Value i_82841 = c[1]; Value T6_82842 = c[2]; 
const Value t182466 = K2_82840; needObject(t182466); Value c2_82843 = get(t182466, NM(160), SITE(122312)); Value L5_82844 = get(t182466, NM(192), SITE(122313)); Value css12_82845 = get(t182466, NM(263), SITE(122314)); Value mixc17_82846 = get(t182466, NM(264), SITE(122315)); const Value t182467 = T6_82842; needObject(t182467); Value r_82847 = get(t182467, NM(158), SITE(122316)); Value X_82848 = get(i_82841, NM(78), SITE(122317)); double zf_82849 = 122.0; double zn_82850 = 58.0; Value sd_82851 = get(get(K2_82840, NM(150), SITE(122318)), NM(137), SITE(122319)); Value H6_82852 = ({ const Value t182468[] = {K2_82840, X_82848}; call(G.levOf_3045, undefined, t182468, uint32_t(2)); }); Value at18_82853 = Value(function(w13438, "at18", 2, {K2_82840, X_82848, H6_82852}, 2));
Value y02_82856 = element(({ const Value t182469[] = {Value(0.0), Value(zf_82849)}; call(at18_82853, undefined, t182469, uint32_t(2)); }), 1.0); Value y12_82857 = element(({ const Value t182470[] = {Value(0.0), Value(zn_82850)}; call(at18_82853, undefined, t182470, uint32_t(2)); }), 1.0); Value sky3_82858 = (truthy(get(L5_82844, NM(347), SITE(122323))) ? ({ const Value t182471[] = {get(L5_82844, NM(303), SITE(122320)), get(L5_82844, NM(13), SITE(122321)), Value(0.3)}; call(mixc17_82846, undefined, t182471, uint32_t(3)); }) : get(L5_82844, NM(303), SITE(122322)));
(void)f13440(1.06, c2_82843, at18_82853, sd_82851, i_82841, zn_82850, zf_82849);
(void)({ const Value t182474 = ({ const Value t182472 = T6_82842; ({ const Value t182473[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t182472, NM(270), SITE(122324), t182473, uint32_t(1)); }); }); set(c2_82843, NM(27), t182474, SITE(122325)); t182474; });
(void)({ const Value t182475 = c2_82843; invoke(t182475, NM(182), SITE(122326), nullptr, uint32_t(0)); });
(void)f13440(1.0, c2_82843, at18_82853, sd_82851, i_82841, zn_82850, zf_82849);
Value g_82859 = ({ const Value t182476 = c2_82843; ({ const Value t182477[] = {Value(0.0), y02_82856, Value(0.0), y12_82857}; invoke(t182476, NM(295), SITE(122327), t182477, uint32_t(4)); }); });
(void)({ const Value t182478 = g_82859; ({ const Value t182479[] = {Value(0.0), ({ const Value t182480[] = {({ const Value t182481[] = {({ const Value t182482[] = {({ const Value t182483 = L5_82844; ({ const Value t182484[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t182483, NM(297), SITE(122328), t182484, uint32_t(1)); }); }), sky3_82858, Value(0.22)}; call(mixc17_82846, undefined, t182482, uint32_t(3)); }), get(L5_82844, NM(79), SITE(122329)), Value(0.12)}; call(mixc17_82846, undefined, t182481, uint32_t(3)); })}; call(css12_82845, undefined, t182480, uint32_t(1)); })}; invoke(t182478, NM(45), SITE(122330), t182479, uint32_t(2)); }); });
(void)({ const Value t182485 = g_82859; ({ const Value t182486[] = {Value(1.0), ({ const Value t182487[] = {({ const Value t182488[] = {({ const Value t182489 = L5_82844; ({ const Value t182490[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t182489, NM(297), SITE(122331), t182490, uint32_t(1)); }); }), sky3_82858, Value(0.14)}; call(mixc17_82846, undefined, t182488, uint32_t(3)); })}; call(css12_82845, undefined, t182487, uint32_t(1)); })}; invoke(t182485, NM(45), SITE(122332), t182486, uint32_t(2)); }); });
(void)({ const Value t182491 = g_82859; set(c2_82843, NM(27), t182491, SITE(122333)); t182491; });
(void)({ const Value t182492 = c2_82843; invoke(t182492, NM(182), SITE(122334), nullptr, uint32_t(0)); });
const Value t182494 = listOf(({ const Value t182493[] = {Value(4.0), Value(88.0)}; call(at18_82853, undefined, t182493, uint32_t(2)); })); Value cx_82860 = element(t182494, 0.0); Value cy_82861 = element(t182494, 1.0); double m3_82862 = ({ Value t182495 = get(K2_82840, NM(202), SITE(122335)); (num(t182495) / num(add(Value(88.0), get(K2_82840, NM(314), SITE(122336))))); });
for (Walk t182496(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t182496.next();) { const Value t182497 = listOf(t182496.now()); Value k_82872 = element(t182497, 0.0); Value q2_82873 = element(t182497, 1.0); Value a2_82874 = element(t182497, 2.0);
{
(void)({ const Value t182498 = c2_82843; invoke(t182498, NM(180), SITE(122337), nullptr, uint32_t(0)); });
(void)({ const Value t182499 = c2_82843; ({ const Value t182500[] = {cx_82860, cy_82861, Value(((25.0 * num(k_82872)) * m3_82862)), Value(((({ double t182501 = ((4.6 * num(k_82872)) * m3_82862); (t182501 * (num(y12_82857) - num(y02_82856))); }) / (30.0 * m3_82862)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU45_3007)}; invoke(t182499, NM(181), SITE(122338), t182500, uint32_t(7)); }); });
(void)({ const Value t182506 = ({ const Value t182502[] = {({ const Value t182503[] = {({ const Value t182504 = L5_82844; ({ const Value t182505[] = {q2_82873}; invoke(t182504, NM(297), SITE(122339), t182505, uint32_t(1)); }); }), get(L5_82844, NM(79), SITE(122340)), Value(0.1)}; call(mixc17_82846, undefined, t182503, uint32_t(3)); }), a2_82874}; call(css12_82845, undefined, t182502, uint32_t(2)); }); set(c2_82843, NM(27), t182506, SITE(122341)); t182506; });
(void)({ const Value t182507 = c2_82843; invoke(t182507, NM(182), SITE(122342), nullptr, uint32_t(0)); });
}
}
{ double e_82875 = 0.0;
for (; (e_82875 < 7.0); (e_82875 = (e_82875 + 1.0))) {
{
const Value t182513 = listOf(({ const Value t182509[] = {Value(((num(({ const Value t182510[] = {Value(e_82875)}; call(r_82847, undefined, t182510, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t182511[] = {Value((zn_82850 + 12.0)), Value((zf_82849 - 16.0)), ({ const Value t182512[] = {Value((e_82875 + 10.0))}; call(r_82847, undefined, t182512, uint32_t(1)); })}; call(G.mix3_261, undefined, t182511, uint32_t(3)); })}; call(at18_82853, undefined, t182509, uint32_t(2)); })); Value px3_82876 = element(t182513, 0.0); Value py2_82877 = element(t182513, 1.0);
(void)({ const Value t182516 = ({ const Value t182514[] = {({ const Value t182515[] = {get(L5_82844, NM(49), SITE(122343)), G.WHITE19_3008, Value((0.5 * num(get(L5_82844, NM(293), SITE(122344)))))}; call(mixc17_82846, undefined, t182515, uint32_t(3)); }), Value(((0.3 * num(get(L5_82844, NM(293), SITE(122345)))) + 0.05))}; call(css12_82845, undefined, t182514, uint32_t(2)); }); set(c2_82843, NM(27), t182516, SITE(122346)); t182516; });
(void)({ const Value t182517 = c2_82843; ({ const Value t182518[] = {add(px3_82876, Value((2.0 * std::sin(({ double t182519 = (num(get(K2_82840, NM(154), SITE(122347))) * 0.7); (t182519 + e_82875); }))))), py2_82877, Value((9.0 + (9.0 * num(({ const Value t182520[] = {Value((e_82875 + 20.0))}; call(r_82847, undefined, t182520, uint32_t(1)); }))))), Value(0.9)}; invoke(t182517, NM(46), SITE(122348), t182518, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t182523 = (less(({ const Value t182521[] = {K2_82840}; call(G.doyOf2_3019, undefined, t182521, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t182522[] = {K2_82840}; call(G.doyOf2_3019, undefined, t182522, uint32_t(1)); }), Value(320.0), 1)); t182523 ? Value(t182523) : Value(double(i32(num(get(i_82841, NM(137), SITE(122349)))) & i32(1.0))); }))) {
{ double e_82878 = 0.0;
for (; (e_82878 < 3.0); (e_82878 = (e_82878 + 1.0))) {
{
double z_82879 = (74.0 + (e_82878 * 13.0)); const Value t182528 = listOf(({ const Value t182525[] = {({ Value t182527 = get(K2_82840, NM(154), SITE(122350)); add(t182527, Value((num(({ const Value t182526[] = {Value((30.0 + e_82878))}; call(r_82847, undefined, t182526, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2985, undefined, t182525, uint32_t(3)); })); Value u_82880 = element(t182528, 0.0); Value dir_82881 = element(t182528, 1.0); const Value t182530 = listOf(({ const Value t182529[] = {add(Value(((-8.0) + (e_82878 * 11.0))), u_82880), Value(z_82879)}; call(at18_82853, undefined, t182529, uint32_t(2)); })); Value x_82882 = element(t182530, 0.0); Value y_82883 = element(t182530, 1.0);
(void)({ double t182532 = ({ Value t182531 = get(K2_82840, NM(202), SITE(122351)); (num(t182531) / num(add(Value(z_82879), get(K2_82840, NM(314), SITE(122352))))); }); f3301(K2_82840, x_82882, y_82883, t182532, dir_82881, (1.0 - (0.28 * double((e_82878 == 2.0)))), T6_82842); });
}
} }
}
Value P15_82863 = ({ Arr* t182533 = array(4); t182533->push(K2_82840); spread(t182533, ({ const Value t182534[] = {Value(26.0), Value(70.0)}; call(at18_82853, undefined, t182534, uint32_t(2)); })); t182533->push(Value(({ Value t182535 = get(K2_82840, NM(202), SITE(122353)); (num(t182535) / num(add(Value(70.0), get(K2_82840, NM(314), SITE(122354))))); }))); t182533->push(get(T6_82842, NM(49), SITE(122355))); const Value t182533r = call(G.pen5_2707, undefined, t182533->a, uint32_t(t182533->n)); keep(t182533); t182533r; });
(void)({ const Value t182536 = P15_82863; ({ const Value t182537[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t182538 = T6_82842; ({ const Value t182539[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t182538, NM(270), SITE(122356), t182539, uint32_t(1)); }); })}; invoke(t182536, NM(113), SITE(122357), t182537, uint32_t(5)); }); });
(void)({ const Value t182540 = P15_82863; ({ const Value t182541[] = {({ Arr* t182542 = array(5); t182542->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t182542->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t182542->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t182542, ({ const Value t182543[] = {P15_82863, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__3056, undefined, t182543, uint32_t(6)); })); t182542->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t182542}; }), ({ const Value t182544 = T6_82842; ({ const Value t182545[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t182544, NM(270), SITE(122358), t182545, uint32_t(1)); }); }), Value(1.2)}; invoke(t182540, NM(276), SITE(122359), t182541, uint32_t(3)); }); });
if (truthy(({ const Value t182546[] = {K2_82840}; call(G.day13_3021, undefined, t182546, uint32_t(1)); }))) {
{
{ double e_82884 = 0.0;
for (; (e_82884 < 4.0); (e_82884 = (e_82884 + 1.0))) {
(void)({ const Value t182548[] = {K2_82840, P15_82863, Value(((-4.0) + (e_82884 * 2.7))), Value(0.7), ({ const Value t182549 = T6_82842; ({ const Value t182550[] = {({ Value t182552 = G.SHADE_2948; element(t182552, Jmod(num(({ double t182551 = e_82884; add(Value(t182551), get(i_82841, NM(137), SITE(122360))); })), 6.0)); })}; invoke(t182549, NM(270), SITE(122361), t182550, uint32_t(1)); }); }), ({ const Value t182553 = T6_82842; ({ const Value t182554[] = {({ Value t182555 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t182555, double(i32(e_82884) & i32(1.0))); })}; invoke(t182553, NM(270), SITE(122362), t182554, uint32_t(1)); }); }), Value(double(i32(e_82884) & i32(1.0)))}; call(G.body_3026, undefined, t182548, uint32_t(7)); });
} }
{ double e_82885 = 0.0;
for (; (e_82885 < 5.0); (e_82885 = (e_82885 + 1.0))) {
{
double z_82886 = (68.0 + (e_82885 * 8.0)); const Value t182560 = listOf(({ const Value t182557[] = {Value(({ double t182559 = ((-28.0) + (e_82885 * 9.0)); (t182559 + (2.0 * std::sin(({ double t182558 = (num(get(K2_82840, NM(154), SITE(122363))) * 0.3); (t182558 + e_82885); })))); })), Value(z_82886)}; call(at18_82853, undefined, t182557, uint32_t(2)); })); Value x_82887 = element(t182560, 0.0); Value y_82888 = element(t182560, 1.0); double q2_82889 = ({ Value t182561 = get(K2_82840, NM(202), SITE(122364)); (num(t182561) / num(add(Value(z_82886), get(K2_82840, NM(314), SITE(122365))))); });
(void)({ const Value t182564 = ({ const Value t182562 = T6_82842; ({ const Value t182563[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t182562, NM(270), SITE(122366), t182563, uint32_t(1)); }); }); set(c2_82843, NM(27), t182564, SITE(122367)); t182564; });
(void)({ const Value t182565 = c2_82843; invoke(t182565, NM(180), SITE(122368), nullptr, uint32_t(0)); });
(void)({ const Value t182566 = c2_82843; ({ const Value t182567[] = {x_82887, Value((num(y_82888) - (0.2 * q2_82889))), Value((0.17 * q2_82889)), Value(0.0), Value(G.TAU45_3007)}; invoke(t182566, NM(196), SITE(122369), t182567, uint32_t(5)); }); });
(void)({ const Value t182568 = c2_82843; invoke(t182568, NM(182), SITE(122370), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_82885) & i32(1.0)))) {
{
(void)({ const Value t182572 = ({ const Value t182569 = T6_82842; ({ const Value t182570[] = {({ Value t182571 = G.SHADE_2948; element(t182571, Jmod(e_82885, 6.0)); })}; invoke(t182569, NM(270), SITE(122371), t182570, uint32_t(1)); }); }); set(c2_82843, NM(27), t182572, SITE(122372)); t182572; });
(void)({ const Value t182573 = c2_82843; invoke(t182573, NM(180), SITE(122373), nullptr, uint32_t(0)); });
(void)({ const Value t182574 = c2_82843; ({ const Value t182575[] = {add(x_82887, Value((0.8 * q2_82889))), y_82888, Value((0.62 * q2_82889)), Value((0.16 * q2_82889)), Value(0.0), Value(0.0), Value(G.TAU45_3007)}; invoke(t182574, NM(181), SITE(122374), t182575, uint32_t(7)); }); });
(void)({ const Value t182576 = c2_82843; invoke(t182576, NM(182), SITE(122375), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// bigdish 93874
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83164 = c[0]; Value i_83165 = c[1]; Value T6_83166 = c[2]; 
Value P15_83167 = ({ const Value t183542[] = {K2_83164, T6_83166}; call(G.P04_3016, undefined, t183542, uint32_t(2)); }); const Value t183543 = T6_83166; needObject(t183543); Value mat5_83168 = get(t183543, NM(270), SITE(122854)); Value m3_83169 = get(t183543, NM(265), SITE(122855)); Value w_83170 = ({ const Value t183544[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_83168, undefined, t183544, uint32_t(1)); }); Value g_83171 = ({ const Value t183545[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_83168, undefined, t183545, uint32_t(1)); }); double a2_83172 = (0.5 + (0.24 * std::sin(num(({ double t183546 = (num(get(K2_83164, NM(154), SITE(122856))) * 0.01); add(Value(t183546), get(i_83165, NM(137), SITE(122857))); }))))); const Value t183547 = K2_83164; needObject(t183547); Value c2_83173 = get(t183547, NM(160), SITE(122858));
(void)({ const Value t183548 = P15_83167; ({ const Value t183549[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t183550[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_83168, undefined, t183550, uint32_t(1)); })}; invoke(t183548, NM(113), SITE(122859), t183549, uint32_t(5)); }); });
(void)({ const Value t183551 = P15_83167; ({ const Value t183552[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t183553[] = {K2_83164, Value(0.4)}; call(G.pane3_2706, undefined, t183553, uint32_t(2)); })}; invoke(t183551, NM(113), SITE(122860), t183552, uint32_t(5)); }); });
(void)({ const Value t183554 = P15_83167; ({ const Value t183555[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_83171}; invoke(t183554, NM(275), SITE(122861), t183555, uint32_t(2)); }); });
(void)({ const Value t183556 = c2_83173; invoke(t183556, NM(35), SITE(122862), nullptr, uint32_t(0)); });
(void)({ const Value t183557 = c2_83173; ({ const Value t183558[] = {({ const Value t183559 = P15_83167; ({ const Value t183560[] = {Value(0.0)}; invoke(t183559, NM(114), SITE(122863), t183560, uint32_t(1)); }); }), ({ const Value t183561 = P15_83167; ({ const Value t183562[] = {Value(12.2)}; invoke(t183561, NM(271), SITE(122864), t183562, uint32_t(1)); }); })}; invoke(t183557, NM(201), SITE(122865), t183558, uint32_t(2)); }); });
(void)({ const Value t183563 = c2_83173; ({ const Value t183564[] = {Value((-a2_83172))}; invoke(t183563, NM(629), SITE(122866), t183564, uint32_t(1)); }); });
Value D10_83174 = ({ const Value t183565[] = {K2_83164, Value(0.0), Value(0.0), Value((num(m3_83169) * 0.62)), get(T6_83166, NM(49), SITE(122867))}; call(G.pen5_2707, undefined, t183565, uint32_t(5)); });
(void)({ const Value t183566 = D10_83174; ({ const Value t183567[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_83170}; invoke(t183566, NM(522), SITE(122868), t183567, uint32_t(2)); }); });
(void)({ const Value t183568 = D10_83174; ({ const Value t183569[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_83171}; invoke(t183568, NM(522), SITE(122869), t183569, uint32_t(2)); }); });
(void)({ const Value t183570 = D10_83174; ({ const Value t183571[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_83171, Value(1.2)}; invoke(t183570, NM(276), SITE(122870), t183571, uint32_t(3)); }); });
(void)({ const Value t183572 = D10_83174; ({ const Value t183573[] = {Value(0.0), Value(13.0), Value(0.8), w_83170}; invoke(t183572, NM(262), SITE(122871), t183573, uint32_t(4)); }); });
(void)({ const Value t183574 = D10_83174; ({ const Value t183575[] = {({ const Value t183576 = global(NM(175), SITE(122872)); ({ const Value t183577[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13482, "", 2, {}, 2))}; invoke(t183576, NM(131), SITE(122873), t183577, uint32_t(2)); }); }), g_83171, Value(1.0)}; invoke(t183574, NM(276), SITE(122874), t183575, uint32_t(3)); }); });
(void)({ const Value t183578 = c2_83173; invoke(t183578, NM(40), SITE(122875), nullptr, uint32_t(0)); });
(void)({ const Value t183579 = P15_83167; ({ const Value t183580[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_83171, Value(1.0)}; invoke(t183579, NM(276), SITE(122876), t183580, uint32_t(3)); }); });
(void)({ const Value t183581[] = {K2_83164, P15_83167, listed({listed({Value(0.0), Value(5.0)})}), G.WARM18_3009, Value(1.0), Value(4.0)}; call(G.lampRow_2763, undefined, t183581, uint32_t(6)); });
return undefined;
}
// otters 94091
Value w13508(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83324 = c[0]; Value q2_83325 = c[1]; Value T6_83326 = c[2]; 
Value lev_83327 = ({ const Value t184036[] = {K2_83324, get(q2_83325, NM(78), SITE(123139))}; call(G.levOf_3045, undefined, t184036, uint32_t(2)); }); Value P15_83328 = ({ const Value t184037[] = {K2_83324, get(T6_83326, NM(7), SITE(123140)), ({ const Value t184038 = K2_83324; ({ const Value t184039[] = {lev_83327, get(q2_83325, NM(139), SITE(123141))}; invoke(t184038, NM(324), SITE(123142), t184039, uint32_t(2)); }); }), get(T6_83326, NM(265), SITE(123143)), get(T6_83326, NM(269), SITE(123144))}; call(G.pen5_2707, undefined, t184037, uint32_t(5)); }); Value f3_83329 = get(T6_83326, NM(182), SITE(123145));
(void)({ const Value t184040 = P15_83328; ({ const Value t184041[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t184042[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_83329, undefined, t184042, uint32_t(1)); })}; invoke(t184040, NM(275), SITE(123146), t184041, uint32_t(2)); }); });
{ double e_83330 = 0.0;
for (; (e_83330 < 3.0); (e_83330 = (e_83330 + 1.0))) {
{
double w_83331 = ({ double t184044 = (num(get(K2_83324, NM(154), SITE(123147))) * 0.8); (t184044 + (e_83330 * 2.0)); }); double a2_83332 = (((-1.5) + (e_83330 * 1.4)) + (0.3 * std::sin(w_83331))); double up6_83333 = (0.1 * Jmax(0.0, std::sin((w_83331 * 1.7)))); double b_83334 = (0.3 + (e_83330 * 0.03)); double d_83335 = (truthy(double(i32(e_83330) & i32(1.0))) ? (-1.0) : 1.0); Value c0_83337 = ({ const Value t184045[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_83329, undefined, t184045, uint32_t(1)); });
(void)({ const Value t184046 = P15_83328; ({ const Value t184047[] = {listed({listed({Value(f13509((-0.5), a2_83332, d_83335)), Value(b_83334)}), listed({Value(f13509((-0.44), a2_83332, d_83335)), Value(((b_83334 + 0.3) + up6_83333)), Value(f13509(0.1, a2_83332, d_83335)), Value(((b_83334 + 0.3) + up6_83333))}), listed({Value(f13509(0.4, a2_83332, d_83335)), Value(((b_83334 + 0.5) + up6_83333)), Value(f13509(0.56, a2_83332, d_83335)), Value(((b_83334 + 0.4) + up6_83333))}), listed({Value(f13509(0.7, a2_83332, d_83335)), Value((b_83334 + 0.3)), Value(f13509(0.5, a2_83332, d_83335)), Value((b_83334 + 0.2))}), listed({Value(f13509(0.3, a2_83332, d_83335)), Value(b_83334)})}), c0_83337}; invoke(t184046, NM(522), SITE(123148), t184047, uint32_t(2)); }); });
(void)({ const Value t184048 = P15_83328; ({ const Value t184049[] = {listed({listed({listed({Value(f13509((-0.46), a2_83332, d_83335)), Value((b_83334 + 0.08))}), listed({Value(f13509((-1.0), a2_83332, d_83335)), Value((b_83334 - 0.04))})})}), c0_83337, Value(Jmax(1.2, (0.1 * num(get(P15_83328, NM(265), SITE(123149))))))}; invoke(t184048, NM(276), SITE(123150), t184049, uint32_t(3)); }); });
(void)({ const Value t184050 = P15_83328; ({ const Value t184051[] = {listed({listed({Value(f13509(0.4, a2_83332, d_83335)), Value(((b_83334 + 0.3) + up6_83333))}), listed({Value(f13509(0.66, a2_83332, d_83335)), Value(((b_83334 + 0.36) + up6_83333))}), listed({Value(f13509(0.52, a2_83332, d_83335)), Value((b_83334 + 0.18))})}), ({ const Value t184052[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_83329, undefined, t184052, uint32_t(1)); }), Value(false)}; invoke(t184050, NM(522), SITE(123151), t184051, uint32_t(3)); }); });
}
} }
return undefined;
}
// N32 94723
Value w13577(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83659 = c[0]; Value k_83660 = c[1]; Value X_83661 = c[2]; Value a2_83662 = c[3]; Value b_83663 = c[4]; Value c2_83664 = c[5]; 
return Value(({ double t184953 = ({ double t184951 = (num(({ const Value t184949[] = {sd_83659, k_83660, Value((num(X_83661) / num(a2_83662)))}; call(G.noise_265, undefined, t184949, uint32_t(3)); })) * 0.6); (t184951 + (num(({ const Value t184950[] = {sd_83659, add(k_83660, Value(40.0)), Value((num(X_83661) / num(b_83663)))}; call(G.noise_265, undefined, t184950, uint32_t(3)); })) * 0.27)); }); (t184953 + (num(({ const Value t184952[] = {sd_83659, add(k_83660, Value(80.0)), Value((num(X_83661) / num(c2_83664)))}; call(G.noise_265, undefined, t184952, uint32_t(3)); })) * 0.13)); }));
}
// function 97276
Value w13827(const Call& c) { (void)c;     Value a2_84664 = c[0]; Value e_84665 = c[1]; 
return add(a2_84664, element(e_84665, 1.0));
}
// remember 97406
Value w13836(const Call& c) { Globals& G = *now_; (void)c;     Value w_84704 = c[0]; Value k_84705 = c[1]; Value make6_84706 = c[2]; 
Value m3_84707 = ({ const Value t186958 = G.places_3218; ({ const Value t186959[] = {w_84704}; invoke(t186958, NM(197), SITE(124818), t186959, uint32_t(1)); }); });
if (!truthy(m3_84707)) {
(void)({ const Value t186960 = G.places_3218; ({ const Value t186961[] = {w_84704, (m3_84707 = construct(global(NM(439), SITE(124819)), nullptr, uint32_t(0)))}; invoke(t186960, NM(200), SITE(124820), t186961, uint32_t(2)); }); });
}
Value q2_84708 = ({ const Value t186962 = m3_84707; ({ const Value t186963[] = {k_84705}; invoke(t186962, NM(197), SITE(124821), t186963, uint32_t(1)); }); });
if (!truthy(q2_84708)) {
{
if (less(get(m3_84707, NM(198), SITE(124822)), Value(24.0), 1)) {
(void)({ const Value t186964 = m3_84707; ({ const Value t186965[] = {get(({ const Value t186967 = ({ const Value t186966 = m3_84707; invoke(t186966, NM(479), SITE(124823), nullptr, uint32_t(0)); }); invoke(t186967, NM(535), SITE(124824), nullptr, uint32_t(0)); }), NM(536), SITE(124825))}; invoke(t186964, NM(537), SITE(124826), t186965, uint32_t(1)); }); });
}
(void)({ const Value t186968 = m3_84707; ({ const Value t186969[] = {k_84705, (q2_84708 = call(make6_84706, undefined, nullptr, uint32_t(0)))}; invoke(t186968, NM(200), SITE(124827), t186969, uint32_t(2)); }); });
}
}
return q2_84708;
}
// pumps 99637
Value w13926(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84950 = c[0]; Value w_84951 = c[1]; Value h4_84952 = c[2]; Value sd_84953 = c[3]; 
(void)({ const Value t187402[] = {B13_84950, G.HULL2_3296, G.DADO_3297}; call(G.base5_3295, undefined, t187402, uint32_t(3)); });
(void)({ const Value t187403 = B13_84950; ({ const Value t187404[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t187405 = B13_84950; ({ const Value t187406[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t187405, NM(132), SITE(125124), t187406, uint32_t(3)); }); }), Value(0.7)}; invoke(t187403, NM(113), SITE(125125), t187404, uint32_t(6)); }); });
for (Walk t187407(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t187407.next();) { Value x_84954 = t187407.now();
{
(void)({ const Value t187408 = B13_84950; ({ const Value t187409[] = {listed({listed({Value((num(x_84954) - 1.2)), Value(1.5)}), listed({Value((num(x_84954) - 1.2)), Value(2.6)}), listed({Value((num(x_84954) - 1.2)), Value(3.4), x_84954, Value(3.4)}), listed({add(x_84954, Value(1.2)), Value(3.4), add(x_84954, Value(1.2)), Value(2.6)}), listed({add(x_84954, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t187408, NM(275), SITE(125126), t187409, uint32_t(3)); }); });
(void)({ const Value t187410 = B13_84950; ({ const Value t187411[] = {x_84954, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t187410, NM(262), SITE(125127), t187411, uint32_t(5)); }); });
(void)({ const Value t187412 = B13_84950; ({ const Value t187413[] = {x_84954, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t187412, NM(262), SITE(125128), t187413, uint32_t(4)); }); });
(void)({ const Value t187414 = B13_84950; ({ const Value t187415[] = {listed({listed({x_84954, Value(3.4)}), listed({x_84954, Value(4.3)}), listed({add(x_84954, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t187414, NM(49), SITE(125129), t187415, uint32_t(3)); }); });
}
}
for (Walk t187416(listed({Value((-1.7)), Value(1.7)})); t187416.next();) { Value x_84955 = t187416.now();
(void)({ const Value t187417 = B13_84950; ({ const Value t187418[] = {listed({listed({x_84955, Value(1.5)}), listed({x_84955, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t187417, NM(49), SITE(125130), t187418, uint32_t(3)); }); });
}
(void)({ const Value t187419 = B13_84950; ({ const Value t187420[] = {TX(8952), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t187419, NM(39), SITE(125131), t187420, uint32_t(5)); }); });
(void)({ const Value t187421[] = {B13_84950, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3298, undefined, t187421, uint32_t(4)); });
(void)({ const Value t187422[] = {B13_84950, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3294, undefined, t187422, uint32_t(2)); });
(void)({ sd_84953; undefined; });
return undefined;
}
// drill 101933
Value w14083(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85886 = c[0]; Value q2_85887 = c[1]; Value T6_85888 = c[2]; 
Value P15_85889 = ({ const Value t190014[] = {K2_85886, T6_85888}; call(G.small8_3371, undefined, t190014, uint32_t(2)); }); Value f3_85890 = get(T6_85888, NM(182), SITE(126658)); double a2_85891 = (num(get(K2_85886, NM(154), SITE(126659))) * 6.0);
(void)({ const Value t190015 = T6_85888; ({ const Value t190016[] = {get(T6_85888, NM(7), SITE(126660)), get(T6_85888, NM(8), SITE(126661)), Value(3.0)}; invoke(t190015, NM(341), SITE(126662), t190016, uint32_t(3)); }); });
(void)({ const Value t190017 = P15_85889; ({ const Value t190018[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t190017, NM(276), SITE(126663), t190018, uint32_t(3)); }); });
(void)({ const Value t190019 = P15_85889; ({ const Value t190020[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t190019, NM(276), SITE(126664), t190020, uint32_t(3)); }); });
(void)({ const Value t190021 = P15_85889; ({ const Value t190022[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K2_85886, NM(154), SITE(126665))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t190023[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_85890, undefined, t190023, uint32_t(1)); })}; invoke(t190021, NM(113), SITE(126666), t190022, uint32_t(5)); }); });
(void)({ const Value t190024 = P15_85889; ({ const Value t190025[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_85891))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_85891))), Value(1.3)})})}), null, Value(1.2)}; invoke(t190024, NM(276), SITE(126667), t190025, uint32_t(3)); }); });
(void)({ const Value t190026 = P15_85889; ({ const Value t190027[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t190028[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_85890, undefined, t190028, uint32_t(1)); })}; invoke(t190026, NM(522), SITE(126668), t190027, uint32_t(2)); }); });
(void)({ const Value t190029[] = {K2_85886, Value((num(get(q2_85887, NM(78), SITE(126669))) - 3.2)), get(q2_85887, NM(139), SITE(126670)), made(SHAPE(2096), {Value(1.0), TX(979), element(G.HUE3_3379, 2.0)})}; call(G.who_3380, undefined, t190029, uint32_t(4)); });
return undefined;
}
// species 102169
Value w14107(const Call& c) { (void)c;      
return listed({TX(8979), Value(0.7), Value(3.4)});
}
// dayOf2 102397
Value w14112(const Call& c) { (void)c;     Value K2_86010 = c[0]; 
return Value(Jmod(num(({ Value t190268 = get(get(K2_86010, NM(150), SITE(126792)), NM(377), SITE(126793)); add(t190268, Value((num(get(get(K2_86010, NM(152), SITE(126794)), NM(153), SITE(126795))) / 24.0))); })), 365.0));
}
// curtain 102634
Value w14165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86252 = c[0]; Value P15_86253 = c[1]; Value a2_86254 = c[2]; Value y_86255 = c[3]; Value w_86256 = c[4]; Value h4_86257 = c[5]; Value q2_86258 = c[6]; Value t_86259 = c[7]; 
Value f3_86260 = ({ const Value t190692[] = {K2_86252}; call(G.near6_2704, undefined, t190692, uint32_t(1)); }); double n3_86261 = Jmax(2.0, Jround((num(w_86256) / 0.5)));
(void)({ const Value t190693 = P15_86253; ({ const Value t190694[] = {listed({listed({listed({Value((num(a2_86254) - 0.1)), y_86255}), listed({add(add(a2_86254, w_86256), Value(0.1)), y_86255})})}), ({ const Value t190695[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_86260, undefined, t190695, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_86253, NM(265), SITE(127009))))))}; invoke(t190693, NM(276), SITE(127010), t190694, uint32_t(3)); }); });
{ double i_86264 = 0.0;
for (; (i_86264 < n3_86261); (i_86264 = (i_86264 + 1.0))) {
(void)({ const Value t190697 = P15_86253; ({ const Value t190698[] = {listed({listed({add(add(a2_86254, Value(((num(w_86256) * i_86264) / n3_86261))), Value(0.02)), y_86255}), listed({Value((num(add(a2_86254, Value(((num(w_86256) * (i_86264 + 1.0)) / n3_86261)))) - 0.02)), y_86255}), listed({Value(({ double t190699 = (num(add(a2_86254, Value(((num(w_86256) * (i_86264 + 1.0)) / n3_86261)))) - 0.03); (t190699 + f14166(i_86264, K2_86252, a2_86254)); })), Value((num(y_86255) - num(h4_86257)))}), listed({({ Value t190700 = add(add(a2_86254, Value(((num(w_86256) * i_86264) / n3_86261))), Value(0.03)); add(t190700, Value(f14166(i_86264, K2_86252, a2_86254))); }), Value((num(y_86255) - num(h4_86257)))})}), ({ const Value t190701[] = {q2_86258}; call(f3_86260, undefined, t190701, uint32_t(1)); }), Value(false)}; invoke(t190697, NM(275), SITE(127011), t190698, uint32_t(3)); }); });
} }
if (truthy(({ const Value t190702 = t_86259; !truthy(t190702) ? t190702 : Value(((num(h4_86257) * num(get(P15_86253, NM(265), SITE(127012)))) > 5.0)); }))) {
(void)({ const Value t190703 = P15_86253; ({ const Value t190704[] = {t_86259, add(a2_86254, Value((num(w_86256) / 2.0))), Value((num(y_86255) - (num(h4_86257) * 0.82))), Value(({ double t190707 = (num(h4_86257) * 0.72); Jmin(t190707, ({ double t190706 = (num(w_86256) * 0.9); (t190706 / num(lengthOf(({ Arr* t190705 = array(1); spread(t190705, t_86259); Value{t190705}; }), SITE(127013)))); })); })), ({ const Value t190708 = K2_86252; ({ const Value t190709[] = {({ const Value t190710 = get(K2_86252, NM(192), SITE(127014)); ({ const Value t190711[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t190710, NM(297), SITE(127015), t190711, uint32_t(1)); }); })}; invoke(t190708, NM(263), SITE(127016), t190709, uint32_t(1)); }); })}; invoke(t190703, NM(39), SITE(127017), t190704, uint32_t(5)); }); });
}
return undefined;
}
// crown2 102669
Value w14170(const Call& c) { (void)c;     Value n3_86288 = c[0]; Value wide4_86289 = c[1]; Value low9_86290 = c[2]; Value high4_86291 = c[3]; Value rx_86292 = c[4]; Value ry_86293 = c[5]; Value t190753 = c[6]; if (t190753.undef()) t190753 = Value(0.0); Value lay4_86294 = t190753; 
return Value(function(w14171, "", 1, {low9_86290, n3_86288, wide4_86289, lay4_86294, high4_86291, rx_86292, ry_86293}, 2));
}
// twigs 102695
Value w14172(const Call& c) { (void)c;     Value wide4_86310 = c[0]; Value low9_86311 = c[1]; Value rise_86312 = c[2]; 
return Value(function(w14173, "", 1, {rise_86312, wide4_86310, low9_86311}, 2));
}
// susuki 102733
Value w14179(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86349 = c[0]; 
Value m3_86350 = Value(array());
{ double i_86351 = 0.0;
for (; (i_86351 < 9.0); (i_86351 = (i_86351 + 1.0))) {
{
double a2_86352 = ({ double t190836 = ((-0.5) + (i_86351 / 8.0)); (t190836 + (0.1 * (num(({ const Value t190835[] = {s2_86349, Value(i_86351)}; call(G.hash_264, undefined, t190835, uint32_t(2)); })) - 0.5))); }); double L5_86353 = (0.7 + (0.3 * num(({ const Value t190837[] = {s2_86349, Value(i_86351), Value(2.0)}; call(G.hash_264, undefined, t190837, uint32_t(3)); })))); double x_86354 = ((std::sin(a2_86352) * L5_86353) * 0.8); double y_86355 = (std::cos(a2_86352) * L5_86353);
(void)({ const Value t190838 = m3_86350; ({ const Value t190839[] = {listed({listed({Value(((a2_86352 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_86354 * 0.5)), Value((y_86355 * 0.7))}), listed({Value(x_86354), Value(y_86355)}), listed({Value(((x_86354 * 0.5) + 0.02)), Value((y_86355 * 0.68))}), listed({Value(((a2_86352 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t190838, NM(2), SITE(127051), t190839, uint32_t(1)); }); });
if (truthy(double(i32(i_86351) & i32(1.0)))) {
(void)({ const Value t190840 = m3_86350; ({ const Value t190841[] = {({ const Value t190842[] = {add(s2_86349, Value(i_86351)), Value((x_86354 * 1.06)), Value((y_86355 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2721, undefined, t190842, uint32_t(7)); })}; invoke(t190840, NM(2), SITE(127052), t190841, uint32_t(1)); }); });
}
}
} }
return ({ const Value t190843[] = {m3_86350}; call(G.many3_2717, undefined, t190843, uint32_t(1)); });
}
// neon 103945
Value w14233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86645 = c[0]; Value P15_86646 = c[1]; Value r_86647 = c[2]; Value i_86648 = c[3]; Value G21_86649 = c[4]; Value X_86650 = c[5]; 
Value u_86651 = ({ const Value t191318[] = {Value(1.0)}; call(r_86647, undefined, t191318, uint32_t(1)); }); double n3_86652 = (std::fabs(num(i_86648)) * 4.0);
if (less(u_86651, Value(0.1), 0)) {
{
(void)({ const Value t191319[] = {K2_86645, P15_86646, r_86647, i_86648, G21_86649, X_86650}; call(G.cornershrineOr_3520, undefined, t191319, uint32_t(6)); });
return undefined;
}
}
if (less(u_86651, Value(0.24), 0)) {
{
(void)({ const Value t191320[] = {K2_86645, P15_86646, Value(0.2), Value((num(G21_86649) - 0.4)), i_86648, X_86650, Value((5.0 + double(i32((num(({ const Value t191321[] = {Value(2.0)}; call(r_86647, undefined, t191321, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3516, undefined, t191320, uint32_t(7)); });
(void)f3791(K2_86645, P15_86646, 2.0, 9.0, (num(G21_86649) - 4.0), 8.5, i_86648);
return undefined;
}
}

if (less(u_86651, Value(0.8), 0)) {
{
double w_86655 = (less(u_86651, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t191322[] = {K2_86645, X_86650, G21_86649, Value(function(w14235, "", 0, {K2_86645, P15_86646, G21_86649, Value(w_86655), Value(n3_86652), X_86650}, 2)), Value(function(w14236, "", 0, {K2_86645, P15_86646, G21_86649, Value(w_86655), Value(n3_86652), X_86650}, 2))}; call(G.pair_3518, undefined, t191322, uint32_t(5)); });
}
} else {
(void)({ const Value t191323[] = {K2_86645, P15_86646, Value(0.0), G21_86649, Value((n3_86652 + 1.0)), X_86650, made(SHAPE(2119), {Value((7.0 + double(i32((num(({ const Value t191324[] = {Value(3.0)}; call(r_86647, undefined, t191324, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3514, undefined, t191323, uint32_t(7)); });
}
return undefined;
}
// function 103965
Value w14239(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86656 = c.fn->held_()[0]; const Value P15_86657 = c.fn->held_()[1]; const Value G21_86660 = c.fn->held_()[2]; const double n3_86662 = num(c.fn->held_()[3]); const Value X_86661 = c.fn->held_()[4]; const Value r_86658 = c.fn->held_()[5];   
return ({ const Value t191334[] = {K2_86656, P15_86657, Value((num(G21_86660) * 0.48)), Value((num(G21_86660) * 0.52)), Value((n3_86662 + 2.0)), X_86661, made(SHAPE(2120), {Value((7.0 + double(i32((num(({ const Value t191335[] = {Value(4.0)}; call(r_86658, undefined, t191335, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3514, undefined, t191334, uint32_t(7)); });
}
// lantern 104516
Value w14259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86735 = c[0]; Value P15_86736 = c[1]; Value x_86737 = c[2]; Value t191417 = c[3]; if (t191417.undef()) t191417 = Value(1.9); Value h4_86738 = t191417; Value t191418 = c[4]; if (t191418.undef()) t191418 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_86739 = t191418; 
Value f3_86740 = ({ const Value t191420 = ({ const Value t191419[] = {K2_86735}; call(G.near6_2704, undefined, t191419, uint32_t(1)); }); ({ const Value t191421[] = {q2_86739}; call(t191420, undefined, t191421, uint32_t(1)); }); }); double k_86741 = (num(h4_86738) / 1.9); Value n3_86742 = ({ const Value t191422[] = {K2_86735}; call(G.eve3_3436, undefined, t191422, uint32_t(1)); });
(void)({ const Value t191423 = P15_86736; ({ const Value t191424[] = {Value((num(x_86737) - (0.34 * k_86741))), Value(0.0), Value((0.68 * k_86741)), Value((0.2 * k_86741)), f3_86740}; invoke(t191423, NM(113), SITE(127317), t191424, uint32_t(5)); }); });
(void)({ const Value t191425 = P15_86736; ({ const Value t191426[] = {Value((num(x_86737) - (0.11 * k_86741))), Value((0.2 * k_86741)), Value((0.22 * k_86741)), Value((0.8 * k_86741)), f3_86740}; invoke(t191425, NM(113), SITE(127318), t191426, uint32_t(5)); }); });
(void)({ const Value t191427 = P15_86736; ({ const Value t191428[] = {Value((num(x_86737) - (0.28 * k_86741))), Value((1.0 * k_86741)), Value((0.56 * k_86741)), Value((0.14 * k_86741)), f3_86740}; invoke(t191427, NM(113), SITE(127319), t191428, uint32_t(5)); }); });
(void)({ const Value t191429 = P15_86736; ({ const Value t191430[] = {Value((num(x_86737) - (0.2 * k_86741))), Value((1.14 * k_86741)), Value((0.4 * k_86741)), Value((0.34 * k_86741)), ({ const Value t191431 = K2_86735; ({ const Value t191432[] = {({ const Value t191433 = K2_86735; ({ const Value t191434[] = {({ const Value t191435 = get(K2_86735, NM(192), SITE(127320)); ({ const Value t191436[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t191435, NM(297), SITE(127321), t191436, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_86742}; invoke(t191433, NM(264), SITE(127322), t191434, uint32_t(3)); }); })}; invoke(t191431, NM(263), SITE(127323), t191432, uint32_t(1)); }); })}; invoke(t191429, NM(113), SITE(127324), t191430, uint32_t(5)); }); });
(void)({ const Value t191437 = P15_86736; ({ const Value t191438[] = {listed({listed({Value((num(x_86737) - (0.46 * k_86741))), Value((1.5 * k_86741))}), listed({Value((num(x_86737) - (0.34 * k_86741))), Value((1.5 * k_86741))}), listed({Value((num(x_86737) - (0.08 * k_86741))), Value((1.74 * k_86741))}), listed({x_86737, Value((1.94 * k_86741))}), listed({add(x_86737, Value((0.08 * k_86741))), Value((1.74 * k_86741))}), listed({add(x_86737, Value((0.34 * k_86741))), Value((1.5 * k_86741))}), listed({add(x_86737, Value((0.46 * k_86741))), Value((1.5 * k_86741))}), listed({add(x_86737, Value((0.42 * k_86741))), Value((1.44 * k_86741))}), listed({Value((num(x_86737) - (0.42 * k_86741))), Value((1.44 * k_86741))})}), f3_86740}; invoke(t191437, NM(275), SITE(127325), t191438, uint32_t(2)); }); });
if (less(n3_86742, Value(0.04), 1)) {
(void)({ const Value t191439[] = {K2_86735, ({ const Value t191440 = P15_86736; ({ const Value t191441[] = {x_86737}; invoke(t191440, NM(114), SITE(127326), t191441, uint32_t(1)); }); }), ({ const Value t191442 = P15_86736; ({ const Value t191443[] = {Value((1.3 * k_86741))}; invoke(t191442, NM(271), SITE(127327), t191443, uint32_t(1)); }); }), Value((1.6 * num(get(P15_86736, NM(265), SITE(127328))))), G.WARM24_3417, Value((0.4 * num(n3_86742)))}; call(G.glow3_2708, undefined, t191439, uint32_t(6)); });
}
return undefined;
}
// at18 104800
Value f14270(double e_86803, Value z_86804, Value i_86794, Value x02_86795, Value x12_86796, double n3_86801, Value K2_86793) { Globals& G = *now_; 
Value X_86805 = ({ Value t191557 = get(i_86794, NM(78), SITE(127375)); add(t191557, ({ const Value t191556[] = {x02_86795, x12_86796, Value((e_86803 / n3_86801))}; call(G.mix3_261, undefined, t191556, uint32_t(3)); })); });
return listed({({ const Value t191558 = K2_86793; ({ const Value t191559[] = {X_86805, z_86804}; invoke(t191558, NM(323), SITE(127376), t191559, uint32_t(2)); }); }), add(({ const Value t191560 = K2_86793; ({ const Value t191561[] = {(less(z_86804, Value(52.0), 0) ? ({ const Value t191562 = get(K2_86793, NM(150), SITE(127377)); ({ const Value t191563[] = {X_86805}; invoke(t191562, NM(42), SITE(127378), t191563, uint32_t(1)); }); }) : ({ const Value t191564 = get(K2_86793, NM(79), SITE(127379)); ({ const Value t191565[] = {X_86805, z_86804}; invoke(t191564, NM(54), SITE(127380), t191565, uint32_t(2)); }); })), z_86804}; invoke(t191560, NM(324), SITE(127381), t191561, uint32_t(2)); }); }), Value(1.0))});
}
// flowerfield 105951
Value w14324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87239 = c[0]; Value i_87240 = c[1]; Value T6_87241 = c[2]; 
Value P15_87242 = ({ const Value t192724[] = {K2_87239, T6_87241}; call(G.at9_3543, undefined, t192724, uint32_t(2)); }); const Value t192725 = K2_87239; needObject(t192725); Value c2_87243 = get(t192725, NM(160), SITE(127979)); Value L5_87244 = get(t192725, NM(192), SITE(127980)); Value d_87245 = ({ const Value t192726[] = {K2_87239}; call(G.dayOf2_3424, undefined, t192726, uint32_t(1)); }); Value s2_87246 = get(i_87240, NM(137), SITE(127981)); Value now4_87247 = ({ const Value t192727 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(9024)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(9025)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(9026)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(9027)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(9028)})}); ({ const Value t192728[] = {Value(function(w14325, "", 1, {d_87245}, 2))}; invoke(t192727, NM(381), SITE(127982), t192728, uint32_t(1)); }); }); double W9_87248 = 27.0;
(void)({ const Value t192729 = P15_87242; ({ const Value t192730[] = {listed({listed({Value((-W9_87248)), Value(0.0)}), listed({Value(((-W9_87248) + 4.0)), Value(3.0)}), listed({Value((W9_87248 - 4.0)), Value(3.0)}), listed({Value(W9_87248), Value(0.0)}), listed({Value((W9_87248 + 2.0)), Value((-1.0))}), listed({Value(((-W9_87248) - 2.0)), Value((-1.0))})}), ({ const Value t192731 = K2_87239; ({ const Value t192732[] = {({ const Value t192733 = K2_87239; ({ const Value t192734[] = {({ const Value t192735 = K2_87239; ({ const Value t192736[] = {({ const Value t192737 = L5_87244; ({ const Value t192738[] = {(truthy(now4_87247) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t192737, NM(297), SITE(127983), t192738, uint32_t(1)); }); })}; invoke(t192735, NM(310), SITE(127984), t192736, uint32_t(1)); }); }), get(L5_87244, NM(79), SITE(127985)), Value(0.1)}; invoke(t192733, NM(264), SITE(127986), t192734, uint32_t(3)); }); })}; invoke(t192731, NM(263), SITE(127987), t192732, uint32_t(1)); }); }), Value(false)}; invoke(t192729, NM(275), SITE(127988), t192730, uint32_t(3)); }); });
if (truthy(now4_87247)) {
{
Value q2_87250 = element(now4_87247, 2.0); double a2_87251 = ({ Value t192741 = ({ const Value t192739[] = {d_87245, element(now4_87247, 0.0), add(element(now4_87247, 0.0), Value(9.0))}; call(G.ease_263, undefined, t192739, uint32_t(3)); }); Jmin(Jmin(1.0, num(t192741)), (1.0 - num(({ const Value t192740[] = {d_87245, Value((num(element(now4_87247, 1.0)) - 8.0)), element(now4_87247, 1.0)}; call(G.ease_263, undefined, t192740, uint32_t(3)); })))); });
{ double y_87252 = 0.0;
for (; (y_87252 < 7.0); (y_87252 = (y_87252 + 1.0))) {
{
(void)({ const Value t192743 = c2_87243; invoke(t192743, NM(180), SITE(127989), nullptr, uint32_t(0)); });
{ double e_87253 = 0.0;
for (; (e_87253 < 90.0); (e_87253 = (e_87253 + 1.0))) {
{
double x_87254 = ({ double t192748 = ((-W9_87248) + (({ double t192747 = ((W9_87248 * 2.0) - (y_87252 * 1.1)); (t192747 * num(({ double t192746 = e_87253; add(Value(t192746), ({ const Value t192745[] = {s2_87246, Value(e_87253), Value(y_87252)}; call(G.hash_264, undefined, t192745, uint32_t(3)); })); }))); }) / 90.0)); (t192748 + (y_87252 * 0.55)); }); double yy_87255 = ({ double t192750 = ((-0.9) + (y_87252 * 0.62)); (t192750 + (0.2 * num(({ const Value t192749[] = {s2_87246, Value(e_87253), Value((y_87252 + 9.0))}; call(G.hash_264, undefined, t192749, uint32_t(3)); })))); }); double R5_87256 = Jmax(1.0, ({ double t192751 = (0.26 - (0.018 * y_87252)); (t192751 * num(get(P15_87242, NM(265), SITE(127990)))); }));
(void)({ const Value t192752 = c2_87243; ({ const Value t192753[] = {add(({ const Value t192754 = P15_87242; ({ const Value t192755[] = {Value(x_87254)}; invoke(t192754, NM(114), SITE(127991), t192755, uint32_t(1)); }); }), Value(R5_87256)), ({ const Value t192756 = P15_87242; ({ const Value t192757[] = {Value(yy_87255)}; invoke(t192756, NM(271), SITE(127992), t192757, uint32_t(1)); }); })}; invoke(t192752, NM(187), SITE(127993), t192753, uint32_t(2)); }); });
(void)({ const Value t192758 = c2_87243; ({ const Value t192759[] = {({ const Value t192760 = P15_87242; ({ const Value t192761[] = {Value(x_87254)}; invoke(t192760, NM(114), SITE(127994), t192761, uint32_t(1)); }); }), ({ const Value t192762 = P15_87242; ({ const Value t192763[] = {Value(yy_87255)}; invoke(t192762, NM(271), SITE(127995), t192763, uint32_t(1)); }); }), Value(R5_87256), Value(0.0), Value(G.TAU54_3415)}; invoke(t192758, NM(196), SITE(127996), t192759, uint32_t(5)); }); });
}
} }
(void)({ const Value t192772 = ({ const Value t192764 = K2_87239; ({ const Value t192765[] = {({ const Value t192766 = K2_87239; ({ const Value t192767[] = {({ const Value t192768 = L5_87244; ({ const Value t192769[] = {({ const Value t192770 = K2_87239; ({ const Value t192771[] = {q2_87250, (truthy(double(i32(y_87252) & i32(1.0))) ? G.BLACK21_3419 : G.WHITE26_3416), Value(0.08)}; invoke(t192770, NM(264), SITE(127997), t192771, uint32_t(3)); }); })}; invoke(t192768, NM(297), SITE(127998), t192769, uint32_t(1)); }); }), get(L5_87244, NM(79), SITE(127999)), Value(0.12)}; invoke(t192766, NM(264), SITE(128000), t192767, uint32_t(3)); }); }), Value(a2_87251)}; invoke(t192764, NM(263), SITE(128001), t192765, uint32_t(2)); }); }); set(c2_87243, NM(27), t192772, SITE(128002)); t192772; });
(void)({ const Value t192773 = c2_87243; invoke(t192773, NM(182), SITE(128003), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t192774 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3906(K2_87239, P15_87242, (W9_87248 - 1.0), 2.8, t192774, element(now4_87247, 3.0), undefined); });
}
}
if (truthy(({ const Value t192775 = now4_87247; !truthy(t192775) ? t192775 : Value(less(get(L5_87244, NM(293), SITE(128004)), Value(0.4), 1)); }))) {
(void)({ const Value t192776[] = {K2_87239, get(i_87240, NM(78), SITE(128005)), Value((num(get(i_87240, NM(139), SITE(128006))) - 1.0)), Value(4.0), s2_87246, Value(30.0), made(SHAPE(169), {TX(978)})}; call(G.crowd3_3545, undefined, t192776, uint32_t(7)); });
}
return undefined;
}
// function 110981
Value w14749(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89567 = c.fn->held_()[0]; const double u_89568 = num(c.fn->held_()[1]);  Value v_89569 = c[0]; Value n3_89570 = c[1]; 
return ({ const Value t198143[] = {v_89569, element(q2_89567, n3_89570), Value(u_89568)}; call(G.mix3_261, undefined, t198143, uint32_t(3)); });
}
// function 113676
Value w14970(const Call& c) { (void)c;     Value f3_90704 = c[0]; 
return Value(((-num(get(f3_90704, NM(1764), SITE(132312)))) - 0.5));
}
// V5 113793
Value f15004(Value o_90869, Value y03_90870, double T6_90871, double u_90872, Value h4_90774, double into2_90866, Value F7_90779, Value s2_90844, Value pt_90780) { Globals& G = *now_; 
Value y_90873 = ({ const Value t200157[] = {y03_90870, Value(T6_90871), Value(u_90872)}; call(G.mix3_261, undefined, t200157, uint32_t(3)); }); double e_90874 = (({ double t200161 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t200158[] = {get(h4_90774, NM(137), SITE(132423)), Value(76.0), Value(((num(o_90869) / 11.0) + 50.0)), Value(((num(y_90873) / 9.0) + ((into2_90866 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_265, undefined, t200158, uint32_t(4)); }))))) * 5.0); (t200161 * num(({ const Value t200159[] = {Value(({ Value t200160 = add(o_90869, Value(2.3)); Jhypot(num(t200160), (num(y_90873) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_263, undefined, t200159, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_90872) * 5.0))); Value g2_90875 = ({ const Value t200162[] = {add(s2_90844, Value((into2_90866 * e_90874)))}; call(F7_90779, undefined, t200162, uint32_t(1)); });
return listed({({ const Value t200163[] = {g2_90875, o_90869, y_90873}; call(pt_90780, undefined, t200163, uint32_t(3)); }), listed({add(o_90869, Value(e_90874)), y_90873}), Value(e_90874)});
}
// function 113855
Value w15016(const Call& c) { (void)c;     Value f3_90957 = c[0]; 
return add(get(f3_90957, NM(1779), SITE(132476)), Value(0.5));
}
// function 114125
Value w15091(const Call& c) { (void)c;   const Value o_91340 = c.fn->held_()[0]; const Value e_91344 = c.fn->held_()[1];  Value f3_91346 = c[0]; 
return add(({ const Value t200737[] = {f3_91346}; call(o_91340, undefined, t200737, uint32_t(1)); }), e_91344);
}
// step 114356
Value w15153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t201060 = !truthy(get(self, NM(1035), SITE(133058))); !t201060 ? Value(t201060) : get(self, NM(3370), SITE(133059)); }))) {
{
(void)({ const Value t201061 = self; invoke(t201061, NM(122), SITE(133060), nullptr, uint32_t(0)); });
(void)({ const Value t201063 = ({ const Value t201062 = self; invoke(t201062, NM(3370), SITE(133061), nullptr, uint32_t(0)); }); set(self, NM(1035), t201063, SITE(133062)); t201063; });
(void)({ const Value t201066 = ({ Arr* t201064 = array(1); spread(t201064, ({ const Value t201065 = get(self, NM(1035), SITE(133063)); invoke(t201065, NM(1374), SITE(133064), nullptr, uint32_t(0)); })); Value{t201064}; }); set(self, NM(75), t201066, SITE(133065)); t201066; });
(void)({ const double t201067 = 0.0; set(self, NM(54), Value(t201067), SITE(133066)); t201067; });
return undefined;
}
}
if (!truthy(get(self, NM(1035), SITE(133067)))) {
{
(void)({ const Value t201068 = self; invoke(t201068, NM(122), SITE(133068), nullptr, uint32_t(0)); });
(void)({ const Value t201069 = get(self, NM(146), SITE(133069)); set(self, NM(3371), t201069, SITE(133070)); t201069; });
Value D10_91608 = ({ const Value t201070 = construct(global(NM(439), SITE(133071)), nullptr, uint32_t(0)); set(self, NM(1035), t201070, SITE(133072)); t201070; }); Value w_91609 = get(get(self, NM(1379), SITE(133073)), NM(4), SITE(133074)); Value q2_91610 = get(self, NM(763), SITE(133075)); Value a2_91611 = ({ const Value t201072 = get(q2_91610, NM(126), SITE(133076)); !t201072.none() ? t201072 : Value(({ Value t201071 = get(q2_91610, NM(654), SITE(133077)); (num(t201071) - num(get(q2_91610, NM(121), SITE(133078)))); })); }); Value b_91612 = ({ const Value t201074 = get(q2_91610, NM(127), SITE(133079)); !t201074.none() ? t201074 : ({ Value t201073 = get(q2_91610, NM(654), SITE(133080)); add(t201073, get(q2_91610, NM(121), SITE(133081))); }); });
(void)({ const Value t201075 = construct(global(NM(439), SITE(133082)), nullptr, uint32_t(0)); set(self, NM(731), t201075, SITE(133083)); t201075; });
for (Walk t201076(listed({Value((-1.0)), Value(1.0)})); t201076.next();) { Value side8_91613 = t201076.now();
{
Value Q6_91614 = ({ const Value t201077[] = {w_91609, q2_91610, side8_91613}; call(G.place32_3255, undefined, t201077, uint32_t(3)); });
(void)f3539(w_91609, Q6_91614, a2_91611, b_91612, Value(function(w15154, "", 2, {Q6_91614, D10_91608, side8_91613, self}, 2)), undefined);
}
}
if (!equal(get(q2_91610, NM(57), SITE(133084)), TX(1931))) {
(void)({ const Value t201078 = self; ({ const Value t201079[] = {a2_91611, b_91612}; invoke(t201078, NM(1414), SITE(133085), t201079, uint32_t(2)); }); });
}
(void)({ const Value t201082 = ({ Arr* t201080 = array(1); spread(t201080, ({ const Value t201081 = D10_91608; invoke(t201081, NM(1374), SITE(133086), nullptr, uint32_t(0)); })); Value{t201080}; }); set(self, NM(75), t201082, SITE(133087)); t201082; });
(void)({ const double t201083 = 0.0; set(self, NM(54), Value(t201083), SITE(133088)); t201083; });
return undefined;
}
}
if (({ Value t201084 = get(self, NM(54), SITE(133089)); less(t201084, lengthOf(get(self, NM(75), SITE(133090)), SITE(133091)), 0); })) {
{
(void)({ const Value t201085 = self; ({ const Value t201086[] = {({ Value t201091 = get(self, NM(75), SITE(133092)); element(t201091, ({ const Value t201087 = self; const double t201089 = num(get(t201087, NM(54), SITE(133093))); const double t201090 = (t201089 + 1.0); set(t201087, NM(54), Value(t201090), SITE(133094)); t201089; })); })}; invoke(t201085, NM(3372), SITE(133095), t201086, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(153), SITE(133096)))) {
{
(void)({ const Value t201094 = ({ const Value t201092 = get(self, NM(75), SITE(133097)); ({ const Value t201093[] = {Value(function(w15155, "", 1, {}, 2))}; invoke(t201092, NM(53), SITE(133098), t201093, uint32_t(1)); }); }); set(self, NM(75), t201094, SITE(133099)); t201094; });
(void)({ const Value t201095 = self; invoke(t201095, NM(169), SITE(133100), nullptr, uint32_t(0)); });
(void)({ const Value t201098 = ({ const Value t201096 = get(get(self, NM(1379), SITE(133101)), NM(339), SITE(133102)); ({ const Value t201097[] = {get(self, NM(3368), SITE(133103)), get(self, NM(3369), SITE(133104))}; invoke(t201096, NM(1397), SITE(133105), t201097, uint32_t(2)); }); }); set(self, NM(153), t201098, SITE(133106)); t201098; });
(void)({ const Value t201100 = ({ const Value t201099 = get(self, NM(75), SITE(133107)); invoke(t201099, NM(232), SITE(133108), nullptr, uint32_t(0)); }); set(self, NM(3373), t201100, SITE(133109)); t201100; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3373), SITE(133110)), SITE(133111)))) {
{
(void)({ const Value t201101 = self; ({ const Value t201102[] = {({ const Value t201103 = get(self, NM(3373), SITE(133112)); invoke(t201103, NM(223), SITE(133113), nullptr, uint32_t(0)); })}; invoke(t201101, NM(486), SITE(133114), t201102, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t201104 = get(get(self, NM(1379), SITE(133115)), NM(339), SITE(133116)); ({ const Value t201105[] = {get(self, NM(153), SITE(133117))}; invoke(t201104, NM(3337), SITE(133118), t201105, uint32_t(1)); }); });
(void)({ const bool t201106 = true; set(self, NM(2056), Value(t201106), SITE(133119)); t201106; });
return undefined;
}
// measure 114426
Value w15160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91642 = c[0]; 
Value W9_91643 = get(d_91642, NM(4), SITE(133178)); double H6_91644 = ({ Value t201157 = get(d_91642, NM(431), SITE(133179)); (num(t201157) - num(get(d_91642, NM(432), SITE(133180)))); }); double q2_91645 = Jmin(4.0, (110.0 / Jmax(num(W9_91643), H6_91644))); Value c2_91646 = get(get(self, NM(1379), SITE(133181)), NM(160), SITE(133182)); double w_91647 = Jmax(2.0, std::ceil((num(W9_91643) * q2_91645))); double h4_91648 = Jmax(2.0, std::ceil((H6_91644 * q2_91645)));
(void)({ const double t201158 = w_91647; set(get(c2_91646, NM(1419), SITE(133183)), NM(29), Value(t201158), SITE(133184)); t201158; });
(void)({ const double t201159 = h4_91648; set(get(c2_91646, NM(1419), SITE(133185)), NM(42), Value(t201159), SITE(133186)); t201159; });
(void)({ const Value t201160 = c2_91646; ({ const Value t201161[] = {Value(q2_91645), Value(0.0), Value(0.0), Value((-q2_91645)), Value((w_91647 / 2.0)), Value((h4_91648 + (num(get(d_91642, NM(432), SITE(133187))) * q2_91645)))}; invoke(t201160, NM(577), SITE(133188), t201161, uint32_t(6)); }); });
{ try {
(void)({ const Value t201163 = d_91642; ({ const Value t201164[] = {({ const Value t201165[] = {c2_91646, Value(0.0), Value((1.0 / q2_91645))}; construct(G.Brush_3166, t201165, uint32_t(3)); })}; invoke(t201163, NM(297), SITE(133189), t201164, uint32_t(1)); }); });
}
 catch (Thrown& t201162) { (void)t201162; Value e_91659 = t201162.v;
(void)({ const Value t201166 = global(NM(2462), SITE(133190)); ({ const Value t201167[] = {TX(9175), get(d_91642, NM(214), SITE(133191)), get(e_91659, NM(2771), SITE(133192))}; invoke(t201166, NM(32), SITE(133193), t201167, uint32_t(3)); }); });
return undefined;
} }
Value p_91649 = ({ const Value t201168[] = {get(get(({ const Value t201169 = c2_91646; ({ const Value t201170[] = {Value(0.0), Value(0.0), Value(w_91647), Value(h4_91648)}; invoke(t201169, NM(601), SITE(133194), t201170, uint32_t(4)); }); }), NM(596), SITE(133195)), NM(1761), SITE(133196))}; construct(global(NM(1762), SITE(133197)), t201168, uint32_t(1)); });
double x02_91650 = w_91647; double x12_91651 = (-1.0); double y02_91652 = h4_91648; double y12_91653 = (-1.0);
Value rows5_91654 = Value(array());
{ double y_91660 = 0.0;
for (; (y_91660 < h4_91648); (y_91660 = (y_91660 + 1.0))) {
{
double a2_91661 = w_91647; double b_91662 = (-1.0); double n3_91663 = 0.0;
{ double x_91664 = 0.0; double i_91665 = (y_91660 * w_91647);
for (; (x_91664 < w_91647); (x_91664 = (x_91664 + 1.0)), (i_91665 = (i_91665 + 1.0))) {
{
double v_91666 = double(u32(num(element(p_91649, i_91665))) >> (u32(24.0) & 31));
if ((v_91666 > 20.0)) {
{
if (({ double t201173 = x_91664; (t201173 < x02_91650); })) {
(void)(x02_91650 = x_91664);
}
if (({ double t201174 = x_91664; (t201174 > x12_91651); })) {
(void)(x12_91651 = x_91664);
}
if (({ double t201175 = y_91660; (t201175 < y02_91652); })) {
(void)(y02_91652 = y_91660);
}
if (({ double t201176 = y_91660; (t201176 > y12_91653); })) {
(void)(y12_91653 = y_91660);
}
}
}
if ((v_91666 > 150.0)) {
{
if (({ double t201177 = x_91664; (t201177 < a2_91661); })) {
(void)(a2_91661 = x_91664);
}
if (({ double t201178 = x_91664; (t201178 > b_91662); })) {
(void)(b_91662 = x_91664);
}
(n3_91663 = (n3_91663 + 1.0));
}
}
}
} }
(void)({ const Value t201179 = rows5_91654; ({ const Value t201180[] = {listed({Value(a2_91661), Value(b_91662), Value(n3_91663)})}; invoke(t201179, NM(2), SITE(133198), t201180, uint32_t(1)); }); });
}
} }
if ((x12_91651 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t201181 = G.GLOWS_3944; ({ const Value t201182[] = {get(d_91642, NM(214), SITE(133199))}; invoke(t201181, NM(231), SITE(133200), t201182, uint32_t(1)); }); }))) {
{
double m3_91669 = (5.0 * q2_91645);
(void)(x02_91650 = Jmax(1.0, (x02_91650 - m3_91669)));
(void)(x12_91651 = Jmin((w_91647 - 2.0), (x12_91651 + m3_91669)));
(void)(y02_91652 = Jmax(1.0, (y02_91652 - m3_91669)));
}
}
(void)({ const Value t201187 = listed({Value(({ double t201183 = ((-num(W9_91643)) / 2.0); Jmax(t201183, f15161(Value((x02_91650 - 1.0)), w_91647, q2_91645)); })), Value(({ Value t201184 = get(d_91642, NM(432), SITE(133201)); Jmax(num(t201184), num(f15162((y12_91653 + 2.0), h4_91648, q2_91645, d_91642))); })), Value(({ double t201185 = (num(W9_91643) / 2.0); Jmin(t201185, f15161(Value((x12_91651 + 2.0)), w_91647, q2_91645)); })), Value(({ Value t201186 = get(d_91642, NM(431), SITE(133202)); Jmin(num(t201186), num(f15162((y02_91652 - 1.0), h4_91648, q2_91645, d_91642))); }))}); set(d_91642, NM(113), t201187, SITE(133203)); t201187; });
if (!truthy(({ const Value t201188 = G.BOX4_3943; ({ const Value t201189[] = {get(d_91642, NM(57), SITE(133204))}; invoke(t201188, NM(58), SITE(133205), t201189, uint32_t(1)); }); }))) {
return undefined;
}
Value l_91657 = Value(array());
Value cur_91658 = null;
{ double y_91670 = (h4_91648 - 1.0);
for (; (y_91670 >= 0.0); (y_91670 = (y_91670 - 1.0))) {
{
const Value t201191 = listOf(element(rows5_91654, y_91670)); Value a2_91671 = element(t201191, 0.0); Value b_91672 = element(t201191, 1.0); Value n3_91673 = element(t201191, 2.0);
if ((((((num(b_91672) - num(a2_91671)) < ((2.0 / q2_91645) * q2_91645)) && less(b_91672, a2_91671, 0)) || ((((num(b_91672) - num(a2_91671)) + 1.0) / q2_91645) < 3.0)) || less(n3_91673, Value(((num(b_91672) - num(a2_91671)) * 0.55)), 0))) {
{
(void)(cur_91658 = null);
continue;
}
}
double L5_91674 = f15161(a2_91671, w_91647, q2_91645); double R5_91675 = f15161(add(b_91672, Value(1.0)), w_91647, q2_91645);
if (truthy(({ const Value t201193 = ({ const Value t201192 = cur_91658; !truthy(t201192) ? t201192 : Value((std::fabs((L5_91674 - num(element(cur_91658, 2.0)))) < (1.1 + (1.0 / q2_91645)))); }); !truthy(t201193) ? t201193 : Value((std::fabs((R5_91675 - num(element(cur_91658, 3.0)))) < (1.1 + (1.0 / q2_91645)))); }))) {
(void)({ Value t201195 = cur_91658; ({ const Value t201194 = f15162(y_91670, h4_91648, q2_91645, d_91642); put(t201195, Value(1.0), t201194); t201194; }); });
} else {
(void)({ const Value t201196 = l_91657; ({ const Value t201197[] = {(cur_91658 = listed({f15162((y_91670 + 1.0), h4_91648, q2_91645, d_91642), f15162(y_91670, h4_91648, q2_91645, d_91642), Value(L5_91674), Value(R5_91675)}))}; invoke(t201196, NM(2), SITE(133206), t201197, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t201202 = ({ const Value t201200 = ({ const Value t201198 = l_91657; ({ const Value t201199[] = {Value(function(w15163, "", 1, {}, 2))}; invoke(t201198, NM(53), SITE(133207), t201199, uint32_t(1)); }); }); ({ const Value t201201[] = {Value(0.0), Value(14.0)}; invoke(t201200, NM(232), SITE(133208), t201201, uint32_t(2)); }); }); set(d_91642, NM(1920), t201202, SITE(133209)); t201202; });
return undefined;
}
// put 115156
Value w15220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91958 = c[0]; Value uv_91959 = c[1]; Value c2_91960 = c[2]; Value k_91961 = c[3]; Value n3_91962 = c[4]; Value w_91963 = c[5]; 
if (({ double t201606 = (num(add(get(self, NM(146), SITE(133558)), Value(1.0))) * 32.0); less(Value(t201606), get(get(self, NM(127), SITE(133559)), NM(3348), SITE(133560)), 1); })) {
{
Value b_91966 = ({ const Value t201607[] = {Value((num(get(get(self, NM(127), SITE(133561)), NM(3348), SITE(133562))) * 2.0))}; construct(global(NM(1439), SITE(133563)), t201607, uint32_t(1)); });
(void)({ const Value t201609 = ({ const Value t201608[] = {b_91966}; construct(global(NM(1199), SITE(133564)), t201608, uint32_t(1)); }); ({ const Value t201610[] = {get(self, NM(578), SITE(133565))}; invoke(t201609, NM(200), SITE(133566), t201610, uint32_t(1)); }); });
(void)({ const Value t201611 = b_91966; set(self, NM(127), t201611, SITE(133567)); t201611; });
(void)({ const Value t201613 = ({ const Value t201612[] = {b_91966}; construct(global(NM(549), SITE(133568)), t201612, uint32_t(1)); }); set(self, NM(202), t201613, SITE(133569)); t201613; });
(void)({ const Value t201615 = ({ const Value t201614[] = {b_91966}; construct(global(NM(1199), SITE(133570)), t201614, uint32_t(1)); }); set(self, NM(578), t201615, SITE(133571)); t201615; });
}
}
double i_91964 = (num(get(self, NM(146), SITE(133572))) * 8.0); double j_91965 = ((num(get(self, NM(146), SITE(133573))) * 32.0) + 20.0);
(void)({ const Value t201616 = get(self, NM(202), SITE(133574)); ({ const Value t201617[] = {p_91958, Value(i_91964)}; invoke(t201616, NM(200), SITE(133575), t201617, uint32_t(2)); }); });
(void)({ Value t201619 = get(self, NM(202), SITE(133576)); ({ const Value t201618 = element(uv_91959, 0.0); put(t201619, Value((i_91964 + 3.0)), t201618); t201618; }); });
(void)({ Value t201621 = get(self, NM(202), SITE(133577)); ({ const Value t201620 = element(uv_91959, 1.0); put(t201621, Value((i_91964 + 4.0)), t201620); t201620; }); });
{ double e_91967 = 0.0;
for (; (e_91967 < 3.0); (e_91967 = (e_91967 + 1.0))) {
{
(void)({ Value t201625 = get(self, NM(578), SITE(133578)); double t201626 = (j_91965 + e_91967); ({ const Value t201624 = ({ const Value t201623[] = {element(c2_91960, e_91967), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t201623, uint32_t(3)); }); put(t201625, Value(t201626), t201624); t201624; }); });
(void)({ Value t201628 = get(self, NM(578), SITE(133579)); double t201629 = ((j_91965 + 4.0) + e_91967); ({ const double t201627 = Jround(((num(element(n3_91962, e_91967)) * 127.0) + 127.5)); put(t201628, Value(t201629), Value(t201627)); t201627; }); });
}
} }
(void)({ const Value t201630 = k_91961; put(get(self, NM(578), SITE(133580)), Value((j_91965 + 3.0)), t201630); t201630; });
(void)({ const double t201631 = 255.0; put(get(self, NM(578), SITE(133581)), Value((j_91965 + 7.0)), Value(t201631)); t201631; });
{ double e_91968 = 0.0;
for (; (e_91968 < 4.0); (e_91968 = (e_91968 + 1.0))) {
(void)({ Value t201635 = get(self, NM(578), SITE(133582)); double t201636 = ((j_91965 + 8.0) + e_91968); ({ const Value t201634 = (truthy(w_91963) ? ({ const Value t201633[] = {element(w_91963, e_91968), Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t201633, uint32_t(3)); }) : Value(0.0)); put(t201635, Value(t201636), t201634); t201634; }); });
} }
({ const Value t201637 = self; const Value t201639 = get(t201637, NM(146), SITE(133583)); const double t201640 = (num(t201639) + 1.0); set(t201637, NM(146), Value(t201640), SITE(133584)); t201640; });
return undefined;
}
// tail 116407
Value w15289(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92104 = c[0]; Value u_92105 = c[1]; Value kind3_92106 = c[2]; Value wb_92107 = c[3]; 
double up6_92108 = (num(get(c2_92104, NM(571), SITE(133751))) * 0.4); double fl_92109 = Jmax(0.12, (num(get(c2_92104, NM(79), SITE(133752))) - up6_92108)); double top3_92110 = ((equal(kind3_92106, TX(669)) || equal(kind3_92106, TX(672))) ? 0.4 : (equal(kind3_92106, TX(144)) ? 3.2 : 1.0)); double q2_92111 = (num(u_92105) - up6_92108);
return Value((((q2_92111 > 0.0) && less(u_92105, get(c2_92104, NM(79), SITE(133754)), 0)) ? std::atan2(((({ double t201843 = (num(({ const Value t201842[] = {Value(((num(get(c2_92104, NM(421), SITE(133753))) * 1.6) - 0.25))}; call(G.clamp13_4016, undefined, t201842, uint32_t(1)); })) * top3_92110); (t201843 * (G.G13_4015 / 2.0)); }) * q2_92111) * (fl_92109 - q2_92111)), num(wb_92107)) : 0.0));
}
// clear 116469
Value w15291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t201865 = get(self, NM(804), SITE(133776)); ({ const Value t201866[] = {Value(0.0)}; invoke(t201865, NM(182), SITE(133777), t201866, uint32_t(1)); }); });
(void)({ const Value t201867 = get(self, NM(1157), SITE(133778)); ({ const Value t201868[] = {Value(0.0)}; invoke(t201867, NM(182), SITE(133779), t201868, uint32_t(1)); }); });
(void)({ const Value t201869 = get(self, NM(684), SITE(133780)); ({ const Value t201870[] = {Value(0.0)}; invoke(t201869, NM(182), SITE(133781), t201870, uint32_t(1)); }); });
(void)({ const double t201873 = ({ const double t201872 = ({ const double t201871 = 0.0; set(self, NM(3375), Value(t201871), SITE(133782)); t201871; }); set(self, NM(3376), Value(t201872), SITE(133783)); t201872; }); set(self, NM(2730), Value(t201873), SITE(133784)); t201873; });
(void)({ const Value t201874 = get(self, NM(572), SITE(133785)); ({ const Value t201875[] = {Value(0.0)}; invoke(t201874, NM(182), SITE(133786), t201875, uint32_t(1)); }); });
return undefined;
}
// dim11 116656
Value w15299(const Call& c) { (void)c;     Value c2_92197 = c[0]; Value f3_92198 = c[1]; 
return listed({Value((num(element(c2_92197, 0.0)) * num(f3_92198))), Value((num(element(c2_92197, 1.0)) * num(f3_92198))), Value((num(element(c2_92197, 2.0)) * num(f3_92198)))});
}
// key7 118971
Value f15468(Value s2_93050, Value fine2_92905, Value D10_92904, Value side8_92973) { 
return ({ Value t204259 = add(add(add((truthy(fine2_92905) ? lengthOf(D10_92904, SITE(135669)) : TX(2238)), TX(1)), side8_92973), TX(129)); add(t204259, Value(Jround((num(s2_93050) * 10.0)))); });
}
// G21 119044
Value f15479(Value q2_93112, Value up6_93101, Value LG_92931, Box* i_93084, Value lp_93102, Value at18_92934, double o_93103, Value oy_92912) { 
Value p_93113 = (equal(q2_93112, up6_93101) ? (truthy(get(element(LG_92931, i_93084->v), NM(1775), SITE(135689))) ? element(LG_92931, i_93084->v) : element(LG_92931, add(i_93084->v, Value(1.0)))) : lp_93102);
return f15453(p_93113, Value(o_93103), Value((num(get(p_93113, NM(221), SITE(135690))) - 0.6)), oy_92912);
}
// land2 120167
Value w15658(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_94131 = c.fn->held_()[0]; const Value sg_94134 = c.fn->held_()[1];  Value X_94150 = c[0]; Value o_94151 = c[1]; 
Value p_94152 = ({ const Value t206279 = self; ({ const Value t206280[] = {X_94150, out10_94131}; invoke(t206279, NM(194), SITE(137758), t206280, uint32_t(2)); }); });
return (({ double t206283 = (num(o_94151) * num(sg_94134)); less(Value(t206283), add((less(sg_94134, Value(0.0), 0) ? get(p_94152, NM(1764), SITE(137761)) : get(p_94152, NM(1765), SITE(137762))), Value(1.0)), 0); }) ? get(p_94152, NM(221), SITE(137759)) : ({ const Value t206281 = self; ({ const Value t206282[] = {p_94152, sg_94134, Value(std::fabs(num(o_94151))), X_94150}; invoke(t206281, NM(1228), SITE(137760), t206282, uint32_t(4)); }); }));
}
// want 120342
Value w15686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94386 = c[0]; Value most2_94387 = c[1]; Value t206605 = c[2]; if (t206605.undef()) t206605 = Value(0.0); Value lead_94388 = t206605; 
if (truthy(({ const Value t206606 = lengthOf(get(get(self, NM(152), SITE(138037)), NM(3329), SITE(138038)), SITE(138039)); !truthy(t206606) ? t206606 : Value(!truthy(get(self, NM(1554), SITE(138040)))); }))) {
return ({ const Value t206607 = get(self, NM(152), SITE(138041)); ({ const Value t206608[] = {Value(4.0)}; invoke(t206607, NM(1529), SITE(138042), t206608, uint32_t(1)); }); });
}
Box* n3_94389 = box(Value(0.0));
Value ring7_94390 = Value(function(w15687, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_94389), 0), most2_94387, self}, 2));
Value S37_94391 = add(s2_94386, Value(Jmax(0.0, num(lead_94388)))); double B13_94392 = ((num(s2_94386) - 30.0) + Jmin(0.0, num(lead_94388)));
(void)({ const Value t206609[] = {get(self, NM(218), SITE(138043)), Value(std::floor((B13_94392 / G.PIECE_4115))), Value(std::floor(({ Value t206610 = add(S37_94391, Value(700.0)); (num(t206610) / G.PIECE_4115); }))), Value(function(w15688, "", 1, {self}, 2)), Value(1.0)}; call(ring7_94390, undefined, t206609, uint32_t(5)); });
(void)({ const Value t206611[] = {get(self, NM(823), SITE(138044)), Value(std::floor((B13_94392 / G.WOOD6_4119))), Value(std::floor(({ Value t206612 = add(S37_94391, Value(900.0)); (num(t206612) / G.WOOD6_4119); }))), Value(function(w15689, "", 1, {self}, 2)), Value(1.0)}; call(ring7_94390, undefined, t206611, uint32_t(5)); });
double a2_94393 = std::floor((B13_94392 / G.PIECE_4115)); double e_94394 = ({ double t206614 = std::ceil(({ Value t206613 = add(S37_94391, Value(G.SEE2_4116)); (num(t206613) / G.DEEP4_4117); })); (t206614 * G.DEEP4_4117); });
(void)({ const Value t206615[] = {get(self, NM(218), SITE(138045)), Value(a2_94393), Value(((e_94394 / G.PIECE_4115) - 1.0)), Value(function(w15690, "", 1, {self}, 2))}; call(ring7_94390, undefined, t206615, uint32_t(4)); });
(void)({ const Value t206616[] = {get(self, NM(326), SITE(138046)), Value(std::floor(({ Value t206617 = add(s2_94386, Value(G.SEE2_4116)); (num(t206617) / G.DEEP4_4117); }))), Value(std::floor(({ Value t206618 = add(S37_94391, Value(G.FAR9_4118)); (num(t206618) / G.DEEP4_4117); }))), Value(function(w15691, "", 1, {self}, 2))}; call(ring7_94390, undefined, t206616, uint32_t(4)); });
(void)({ const Value t206619[] = {get(self, NM(823), SITE(138047)), Value(std::floor((B13_94392 / G.WOOD6_4119))), Value(std::floor(({ Value t206620 = add(S37_94391, Value(G.TREES3_4120)); (num(t206620) / G.WOOD6_4119); }))), Value(function(w15692, "", 1, {self}, 2))}; call(ring7_94390, undefined, t206619, uint32_t(4)); });
return n3_94389->v;
}
// draw 120831
Value w15720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_94560 = c[0]; const Value t207337 = c[1]; needObject(t207337); Value yaw_94561 = get(t207337, NM(805), SITE(138850)); Value f3_94562 = get(t207337, NM(202), SITE(138851)); Value w_94563 = get(t207337, NM(4), SITE(138852)); Value h4_94564 = get(t207337, NM(203), SITE(138853)); Value yh_94565 = get(t207337, NM(814), SITE(138854)); Value t207338 = get(t207337, NM(574), SITE(138855)); if (t207338.undef()) t207338 = Value(0.0); Value roll5_94566 = t207338; Value t207339 = get(t207337, NM(433), SITE(138856)); if (t207339.undef()) t207339 = Value(0.0); Value mid5_94567 = t207339; Value hor_94568 = get(t207337, NM(303), SITE(138857)); Value t207340 = get(t207337, NM(1405), SITE(138858)); if (t207340.undef()) t207340 = Value(0.0); Value mist5_94569 = t207340; Value t207341 = get(t207337, NM(154), SITE(138859)); if (t207341.undef()) t207341 = Value(0.0); Value time_94570 = t207341; Value t207342 = get(t207337, NM(224), SITE(138860)); if (t207342.undef()) t207342 = Value(0.0); Value dark5_94571 = t207342; Value t207343 = get(t207337, NM(199), SITE(138861)); if (t207343.undef()) t207343 = Value(1.0); Value clear2_94572 = t207343; 
(void)({ const double t207344 = std::atan(((num(w_94563) / 2.0) / num(f3_94562))); set(self, NM(371), Value(t207344), SITE(138862)); t207344; });
const Value t207345 = listOf(get(self, NM(164), SITE(138863))); Value p_94573 = element(t207345, 0.0); Value q2_94574 = element(t207345, 1.0);
Value A3_94577 = ({ Value t207347; t207347 = ({ const Value t207348 = p_94573; if (t207348.none()) goto L207346; get(t207348, NM(153), SITE(138864)); }); L207346: t207347; }); Value B13_94578 = ({ Value t207350; t207350 = ({ const Value t207351 = q2_94574; if (t207351.none()) goto L207349; get(t207351, NM(153), SITE(138865)); }); L207349: t207350; });
if (!truthy(A3_94577)) {
return Value(false);
}
Value g_94579 = get(gl_94560, NM(266), SITE(138866)); Value lean5_94580 = listed({Value(std::sin(num(roll5_94566))), Value(std::cos(num(roll5_94566))), Value((num(w_94563) / num(h4_94564))), mid5_94567});
(void)({ const Value t207352 = g_94579; ({ const Value t207353[] = {get(g_94579, NM(3464), SITE(138867))}; invoke(t207352, NM(1951), SITE(138868), t207353, uint32_t(1)); }); });
(void)({ const Value t207354 = g_94579; ({ const Value t207355[] = {get(g_94579, NM(1800), SITE(138869))}; invoke(t207354, NM(1951), SITE(138870), t207355, uint32_t(1)); }); });
(void)({ const Value t207356 = gl_94560; ({ const Value t207357[] = {A3_94577, Value(0.0)}; invoke(t207356, NM(1090), SITE(138871), t207357, uint32_t(2)); }); });
(void)({ const Value t207358 = gl_94560; ({ const Value t207359[] = {({ const Value t207360 = B13_94578; truthy(t207360) ? t207360 : A3_94577; }), Value(1.0)}; invoke(t207358, NM(1090), SITE(138872), t207359, uint32_t(2)); }); });
(void)({ const Value t207361 = gl_94560; ({ const Value t207362[] = {TX(1622), made(SHAPE(2250), {Value(0.0), Value(1.0), (truthy(B13_94578) ? get(self, NM(153), SITE(138873)) : Value(0.0)), f15721(p_94573, yaw_94561), f15721((truthy(B13_94578) ? q2_94574 : p_94573), yaw_94561), listed({Value(f15722(p_94573)), Value(f15722((truthy(B13_94578) ? q2_94574 : p_94573)))}), listed({Value(((num(w_94563) / 2.0) / num(f3_94562))), Value(((num(h4_94564) / 2.0) / num(f3_94562))), Value((1.0 - ((2.0 * num(yh_94565)) / num(h4_94564))))}), hor_94568, listed({Value((1.0 - ((2.0 * num(yh_94565)) / num(h4_94564)))), mist5_94569}), lean5_94580})}; invoke(t207361, NM(797), SITE(138874), t207362, uint32_t(2)); }); });
(void)({ const Value t207363 = g_94579; ({ const Value t207364[] = {get(get(gl_94560, NM(1437), SITE(138875)), NM(188), SITE(138876))}; invoke(t207363, NM(3465), SITE(138877), t207364, uint32_t(1)); }); });
(void)({ const Value t207365 = g_94579; ({ const Value t207366[] = {get(g_94579, NM(3466), SITE(138878)), Value(0.0), Value(4.0)}; invoke(t207365, NM(3467), SITE(138879), t207366, uint32_t(3)); }); });
(void)({ const Value t207367 = g_94579; ({ const Value t207368[] = {get(g_94579, NM(1800), SITE(138880))}; invoke(t207367, NM(1801), SITE(138881), t207368, uint32_t(1)); }); });
(void)({ const Value t207369 = g_94579; ({ const Value t207370[] = {get(g_94579, NM(3476), SITE(138882)), get(g_94579, NM(3477), SITE(138883)), get(g_94579, NM(3478), SITE(138884)), get(g_94579, NM(3476), SITE(138885))}; invoke(t207369, NM(3479), SITE(138886), t207370, uint32_t(4)); }); });
Value see3_94581 = made(SHAPE(2251), {listed({Value(((num(w_94563) / 2.0) / num(f3_94562))), Value(((num(h4_94564) / 2.0) / num(f3_94562))), Value((1.0 - ((2.0 * num(yh_94565)) / num(h4_94564))))}), hor_94568, listed({Value((1.0 - ((2.0 * num(yh_94565)) / num(h4_94564)))), mist5_94569}), lean5_94580});
if (truthy(({ Value t207372; t207372 = ({ const Value t207373 = get(self, NM(3457), SITE(138887)); if (t207373.none()) goto L207371; get(t207373, NM(198), SITE(138888)); }); L207371: t207372; }))) {
{
Value net5_94584 = ({ const Value t207375 = self; Value t207374 = get(t207375, NM(1356), SITE(138889)); if (!truthy(t207374)) { t207374 = ({ const Value t207376 = Value(function(w15723, "", 0, {gl_94560}, 2)); call(t207376, undefined, nullptr, uint32_t(0)); }); set(t207375, NM(1356), t207374, SITE(138890)); } t207374; });
(void)({ const Value t207377 = gl_94560; ({ const Value t207378[] = {TX(7326), ({ Obj* t207379 = object(3); copyInto(t207379, see3_94581); t207379->put(NM(126), Value(0.0)); t207379->put(NM(127), Value(1.0)); Value{t207379}; })}; invoke(t207377, NM(797), SITE(138891), t207378, uint32_t(2)); }); });
for (Walk t207380(({ const Value t207383 = ({ Arr* t207381 = array(1); spread(t207381, ({ const Value t207382 = get(self, NM(3457), SITE(138892)); invoke(t207382, NM(1374), SITE(138893), nullptr, uint32_t(0)); })); Value{t207381}; }); ({ const Value t207384[] = {Value(function(w15724, "", 2, {}, 2))}; invoke(t207383, NM(68), SITE(138894), t207384, uint32_t(1)); }); })); t207380.next();) { Value e_94590 = t207380.now();
{
Value d_94591 = ({ const Value t207385[] = {Value((num(get(e_94590, NM(1497), SITE(138895))) - num(yaw_94561)))}; call(G.wrap_4158, undefined, t207385, uint32_t(1)); }); double g1_94592 = (0.8 + (0.2 * num(get(e_94590, NM(1044), SITE(138896))))); double wide4_94593 = (({ Value t207386 = get(e_94590, NM(4), SITE(138897)); (num(t207386) / num(get(e_94590, NM(139), SITE(138898)))); }) * g1_94592); double o_94594 = (({ Value t207387 = get(e_94590, NM(143), SITE(138899)); (num(t207387) * num(get(e_94590, NM(1044), SITE(138900)))); }) * num(clear2_94572));
if (((o_94594 < 0.004) || less(Value((std::fabs(num(d_94591)) - (wide4_94593 / 2.0))), add(get(self, NM(371), SITE(138901)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t207388 = gl_94560; ({ const Value t207389[] = {get(e_94590, NM(153), SITE(138902)), Value(0.0)}; invoke(t207388, NM(1090), SITE(138903), t207389, uint32_t(2)); }); });
(void)({ const Value t207390 = gl_94560; ({ const Value t207391[] = {({ const Value t207392 = get(e_94590, NM(2004), SITE(138904)); truthy(t207392) ? t207392 : get(e_94590, NM(153), SITE(138905)); }), Value(1.0)}; invoke(t207390, NM(1090), SITE(138906), t207391, uint32_t(2)); }); });
(void)({ const Value t207393 = gl_94560; ({ const Value t207394[] = {TX(7326), made(SHAPE(2252), {listed({d_94591, Value(({ Value t207395 = get(e_94590, NM(1261), SITE(138907)); (num(t207395) / num(get(e_94590, NM(139), SITE(138908)))); })), Value(wide4_94593), Value((({ Value t207396 = get(e_94590, NM(203), SITE(138909)); (num(t207396) / num(get(e_94590, NM(139), SITE(138910)))); }) * g1_94592))}), get(e_94590, NM(265), SITE(138911)), Value(o_94594), (truthy(get(e_94590, NM(1236), SITE(138913))) ? ({ const Value t207397 = self; ({ const Value t207398[] = {e_94590, time_94570, dark5_94571}; invoke(t207397, NM(3381), SITE(138912), t207398, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t207393, NM(797), SITE(138914), t207394, uint32_t(2)); }); });
(void)({ const Value t207399 = gl_94560; ({ const Value t207400[] = {net5_94584}; invoke(t207399, NM(334), SITE(138915), t207400, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t207401 = get(p_94573, NM(203), SITE(138916)); !truthy(t207401) ? t207401 : Value(less(clear2_94572, Value(0.01), 1)); }))) {
{
Value q22_94597 = (truthy(({ Value t207403; t207403 = ({ const Value t207404 = q2_94574; if (t207404.none()) goto L207402; get(t207404, NM(203), SITE(138917)); }); L207402: t207403; })) ? q2_94574 : p_94573);
(void)({ const Value t207405 = gl_94560; ({ const Value t207406[] = {get(p_94573, NM(203), SITE(138918)), Value(0.0)}; invoke(t207405, NM(1090), SITE(138919), t207406, uint32_t(2)); }); });
(void)({ const Value t207407 = gl_94560; ({ const Value t207408[] = {get(q22_94597, NM(203), SITE(138920)), Value(1.0)}; invoke(t207407, NM(1090), SITE(138921), t207408, uint32_t(2)); }); });
(void)({ const Value t207409 = gl_94560; ({ const Value t207410[] = {TX(8389), ({ Obj* t207411 = object(8); copyInto(t207411, see3_94581); t207411->put(NM(126), Value(0.0)); t207411->put(NM(127), Value(1.0)); t207411->put(NM(153), (truthy(q2_94574) ? get(self, NM(153), SITE(138922)) : Value(0.0))); t207411->put(NM(2509), f15725(p_94573, yaw_94561)); t207411->put(NM(3474), f15725(q22_94597, yaw_94561)); t207411->put(NM(3475), listed({Value(f15726(p_94573)), Value(f15726(q22_94597))})); t207411->put(NM(199), clear2_94572); Value{t207411}; })}; invoke(t207409, NM(797), SITE(138923), t207410, uint32_t(2)); }); });
(void)({ const Value t207412 = g_94579; ({ const Value t207413[] = {get(get(gl_94560, NM(1437), SITE(138924)), NM(188), SITE(138925))}; invoke(t207412, NM(3465), SITE(138926), t207413, uint32_t(1)); }); });
(void)({ const Value t207414 = g_94579; ({ const Value t207415[] = {get(g_94579, NM(3466), SITE(138927)), Value(0.0), Value(4.0)}; invoke(t207414, NM(3467), SITE(138928), t207415, uint32_t(3)); }); });
}
}
return Value(true);
}
// function 123603
Value w15909(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95246 = c.fn->held_()[0];   
return ({ const Value t208896 = P15_95246; ({ const Value t208897[] = {({ const Value t208898[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx3_4223, undefined, t208898, uint32_t(4)); }), TX(246), Value(0.55)}; invoke(t208896, NM(202), SITE(139523), t208897, uint32_t(3)); }); });
}
// TR 124934
Value w16004(const Call& c) { Globals& G = *now_; (void)c;     Value t210440 = c[0]; if (t210440.undef()) t210440 = Value(127.5); Value x_95457 = t210440; Value t210441 = c[1]; if (t210441.undef()) t210441 = Value(400.0); Value h4_95458 = t210441; Value t210442 = c[2]; if (t210442.undef()) t210442 = Value(118.0); Value y_95459 = t210442; Value t210443 = c[3]; if (t210443.undef()) t210443 = Value(3.0); Value r_95460 = t210443; 
return ({ const Value t210444[] = {listed({Value((num(x_95457) - 2.0)), y_95459}), listed({x_95457, add(y_95459, Value(2.0)), Value(2.0)}), listed({x_95457, Value((num(h4_95458) - 2.0)), r_95460}), listed({Value((num(x_95457) - 4.0)), h4_95458, r_95460}), listed({Value(0.0), h4_95458})}; call(G.sec_4226, undefined, t210444, uint32_t(5)); });
}
// front 131996
Value w16398(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97072 = c[0]; 
(void)({ const Value t222214[] = {P15_97072, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb3_4397, undefined, t222214, uint32_t(2)); });
(void)({ const Value t222215[] = {P15_97072, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t222215, uint32_t(3)); });
(void)({ const Value t222216 = P15_97072; ({ const Value t222217[] = {({ const Value t222218[] = {TX(11235)}; call(G.half2_4379, undefined, t222218, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t222216, NM(202), SITE(143923), t222217, uint32_t(2)); }); });
(void)({ const Value t222219 = P15_97072; ({ const Value t222220[] = {TX(11236), Value(2.0), TX(2655), Value(1.0)}; invoke(t222219, NM(579), SITE(143924), t222220, uint32_t(4)); }); });
Value e_97073 = ({ const Value t222221[] = {TX(11237)}; call(G.shut_4381, undefined, t222221, uint32_t(1)); });
(void)({ const Value t222222 = P15_97072; ({ const Value t222223[] = {e_97073, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t222222, NM(202), SITE(143925), t222223, uint32_t(2)); }); });
(void)({ const Value t222224 = P15_97072; ({ const Value t222225[] = {e_97073, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t222224, NM(266), SITE(143926), t222225, uint32_t(4)); }); });
(void)({ const Value t222226 = P15_97072; ({ const Value t222227[] = {TX(11238), Value(2.6), TX(403), Value(1.0)}; invoke(t222226, NM(579), SITE(143927), t222227, uint32_t(4)); }); });
(void)({ const Value t222228[] = {P15_97072, ({ const Value t222229[] = {TX(11239)}; call(G.half2_4379, undefined, t222229, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_4398, undefined, t222228, uint32_t(4)); });
Value t_97074 = ({ const Value t222230[] = {TX(11240)}; call(G.half2_4379, undefined, t222230, uint32_t(1)); });
(void)({ const Value t222231 = P15_97072; ({ const Value t222232[] = {t_97074}; invoke(t222231, NM(202), SITE(143928), t222232, uint32_t(1)); }); });
(void)({ const Value t222233 = P15_97072; ({ const Value t222234[] = {t_97074, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1913), Value(0.7)}), listed({Value(0.5), TX(1913), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t222233, NM(266), SITE(143929), t222234, uint32_t(4)); }); });
(void)({ const Value t222235 = P15_97072; ({ const Value t222236[] = {t_97074, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.2), TX(1913), Value(0.0)}), listed({Value(0.8), TX(1913), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.6)})})}; invoke(t222235, NM(1922), SITE(143930), t222236, uint32_t(4)); }); });
(void)({ const Value t222237 = P15_97072; ({ const Value t222238[] = {t_97074, Value(0.4), TX(2629), Value(0.7)}; invoke(t222237, NM(204), SITE(143931), t222238, uint32_t(4)); }); });
(void)({ const Value t222239 = P15_97072; ({ const Value t222240[] = {({ const Value t222241[] = {TX(11241)}; call(G.shut_4381, undefined, t222241, uint32_t(1)); }), TX(246)}; invoke(t222239, NM(127), SITE(143932), t222240, uint32_t(2)); }); });
for (Walk t222242(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t222242.next();) { Value y_97077 = t222242.now();
(void)({ const Value t222243 = P15_97072; ({ const Value t222244[] = {glue({TX(9379), y_97077, TX(11242)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t222243, NM(579), SITE(143933), t222244, uint32_t(4)); }); });
}
(void)({ const Value t222245[] = {P15_97072, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb3_4397, undefined, t222245, uint32_t(2)); });
(void)({ const Value t222246[] = {P15_97072, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat3_4400, undefined, t222246, uint32_t(4)); });
(void)({ const Value t222247[] = {P15_97072, ({ const Value t222248[] = {TX(11243)}; call(G.run4_4382, undefined, t222248, uint32_t(1)); }), Value(2.1), TX(2655)}; call(G.tube7_4405, undefined, t222247, uint32_t(4)); });
(void)({ const Value t222249 = P15_97072; ({ const Value t222250[] = {TX(11244), Value(1.4), TX(2655), Value(1.0)}; invoke(t222249, NM(204), SITE(143934), t222250, uint32_t(4)); }); });
(void)({ const Value t222251 = P15_97072; ({ const Value t222252[] = {({ const Value t222253[] = {TX(11224)}; call(G.run4_4382, undefined, t222253, uint32_t(1)); }), Value(0.9), TX(2655), Value(1.0)}; invoke(t222251, NM(579), SITE(143935), t222252, uint32_t(4)); }); });
(void)({ const Value t222254[] = {P15_97072, TX(11223), Value(3.4), TX(246), Value(0.1)}; call(G.tube7_4405, undefined, t222254, uint32_t(5)); });
(void)({ const Value t222255[] = {P15_97072, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t222255, uint32_t(3)); });
for (Walk t222256(listed({listed({TX(11245), Value(3.6), TX(2655)}), listed({TX(11246), Value(4.4), TX(2672)}), listed({TX(11247), Value(6.0), ({ const Value t222258[] = {P15_97072}; call(G.second3_4406, undefined, t222258, uint32_t(1)); })})})); t222256.next();) { const Value t222257 = listOf(t222256.now()); Value d_97078 = element(t222257, 0.0); Value w_97079 = element(t222257, 1.0); Value q2_97080 = element(t222257, 2.0);
{
(void)({ const Value t222259 = P15_97072; ({ const Value t222260[] = {d_97078, add(w_97079, Value(0.5)), TX(246), Value(0.7)}; invoke(t222259, NM(579), SITE(143936), t222260, uint32_t(4)); }); });
(void)({ const Value t222261 = P15_97072; ({ const Value t222262[] = {d_97078, w_97079, q2_97080, Value(1.0)}; invoke(t222261, NM(579), SITE(143937), t222262, uint32_t(4)); }); });
(void)({ const Value t222263 = P15_97072; ({ const Value t222264[] = {d_97078, Value((num(w_97079) * 0.25)), TX(267), Value(0.25)}; invoke(t222263, NM(579), SITE(143938), t222264, uint32_t(4)); }); });
}
}
{ double y_97081 = 56.0;
for (; (y_97081 < 88.0); (void)(y_97081 = (y_97081 + 2.4))) {
(void)({ const Value t222266 = P15_97072; ({ const Value t222267[] = {glue({TX(11248), ({ const Value t222268[] = {Value(y_97081)}; call(G.R_4375, undefined, t222268, uint32_t(1)); }), TX(11249)}), Value(0.5), TX(246), Value(0.5)}; invoke(t222266, NM(579), SITE(143939), t222267, uint32_t(4)); }); });
} }
(void)({ const Value t222269 = P15_97072; ({ const Value t222270[] = {({ const Value t222271[] = {TX(11250)}; call(G.shut_4381, undefined, t222271, uint32_t(1)); }), ({ const Value t222272[] = {P15_97072}; call(G.second3_4406, undefined, t222272, uint32_t(1)); })}; invoke(t222269, NM(127), SITE(143940), t222270, uint32_t(2)); }); });
(void)({ const Value t222273[] = {P15_97072, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_4404, undefined, t222273, uint32_t(4)); });
(void)({ const Value t222274 = P15_97072; ({ const Value t222275[] = {({ const Value t222276[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box7_4384, undefined, t222276, uint32_t(5)); }), TX(2655)}; invoke(t222274, NM(202), SITE(143941), t222275, uint32_t(2)); }); });
(void)({ const Value t222277 = P15_97072; ({ const Value t222278[] = {({ const Value t222279[] = {TX(11251)}; call(G.shut_4381, undefined, t222279, uint32_t(1)); }), TX(2634)}; invoke(t222277, NM(202), SITE(143942), t222278, uint32_t(2)); }); });
(void)({ const Value t222280 = P15_97072; ({ const Value t222281[] = {({ const Value t222282[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov4_4383, undefined, t222282, uint32_t(3)); }), TX(2655)}; invoke(t222280, NM(127), SITE(143943), t222281, uint32_t(2)); }); });
Value g_97075 = ({ const Value t222283[] = {TX(11252)}; call(G.half2_4379, undefined, t222283, uint32_t(1)); });
(void)({ const Value t222284 = P15_97072; ({ const Value t222285[] = {g_97075}; invoke(t222284, NM(202), SITE(143944), t222285, uint32_t(1)); }); });
(void)({ const Value t222286 = P15_97072; ({ const Value t222287[] = {g_97075, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.22), TX(1913), Value(0.5)}), listed({Value(0.28), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t222286, NM(266), SITE(143945), t222287, uint32_t(4)); }); });
(void)({ const Value t222288 = P15_97072; ({ const Value t222289[] = {g_97075, Value(0.4), TX(2629), Value(0.75)}; invoke(t222288, NM(204), SITE(143946), t222289, uint32_t(4)); }); });
Value m3_97076 = ({ const Value t222290[] = {TX(11253)}; call(G.half2_4379, undefined, t222290, uint32_t(1)); });
(void)({ const Value t222291 = P15_97072; ({ const Value t222292[] = {m3_97076}; invoke(t222291, NM(202), SITE(143947), t222292, uint32_t(1)); }); });
(void)({ const Value t222293 = P15_97072; ({ const Value t222294[] = {m3_97076, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1913), Value(0.6)}), listed({Value(0.45), TX(1913), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t222293, NM(266), SITE(143948), t222294, uint32_t(4)); }); });
(void)({ const Value t222295 = P15_97072; ({ const Value t222296[] = {m3_97076, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1913), Value(0.5)}), listed({Value(0.25), TX(1913), Value(0.0)}), listed({Value(0.75), TX(1913), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t222295, NM(1922), SITE(143949), t222296, uint32_t(4)); }); });
(void)({ const Value t222297 = P15_97072; ({ const Value t222298[] = {m3_97076, Value(0.45), TX(2629), Value(0.75)}; invoke(t222297, NM(204), SITE(143950), t222298, uint32_t(4)); }); });
(void)({ const Value t222299 = P15_97072; ({ const Value t222300[] = {({ const Value t222301[] = {TX(11254)}; call(G.half2_4379, undefined, t222301, uint32_t(1)); }), TX(246)}; invoke(t222299, NM(202), SITE(143951), t222300, uint32_t(2)); }); });
(void)({ const Value t222302 = P15_97072; ({ const Value t222303[] = {TX(216), ({ const Value t222304[] = {TX(11255)}; call(G.shut_4381, undefined, t222304, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t222302, NM(287), SITE(143952), t222303, uint32_t(3)); }); });
(void)({ const Value t222305 = P15_97072; ({ const Value t222306[] = {({ const Value t222307[] = {TX(11256)}; call(G.half2_4379, undefined, t222307, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t222305, NM(266), SITE(143953), t222306, uint32_t(4)); }); });
for (Walk t222308(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t222308.next();) { Value x_97082 = t222308.now();
(void)({ const Value t222309 = P15_97072; ({ const Value t222310[] = {glue({TX(264), x_97082, TX(11257)}), Value(0.25), TX(2634), Value(0.4)}; invoke(t222309, NM(204), SITE(143954), t222310, uint32_t(4)); }); });
}
return undefined;
}
// draw 135187
Value w16543(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97870 = c[0]; 
Value d_97871 = TX(12357);
(void)({ const Value t227648 = P15_97870; ({ const Value t227649[] = {d_97871, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t227648, NM(202), SITE(146045), t227649, uint32_t(2)); }); });
(void)({ const Value t227650 = P15_97870; ({ const Value t227651[] = {d_97871, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t227650, NM(266), SITE(146046), t227651, uint32_t(4)); }); });
(void)({ const Value t227652 = P15_97870; ({ const Value t227653[] = {d_97871, Value(0.45), TX(246), Value(0.85)}; invoke(t227652, NM(204), SITE(146047), t227653, uint32_t(4)); }); });
(void)({ const Value t227654 = P15_97870; ({ const Value t227655[] = {TX(12358), Value(0.35), TX(246), Value(0.7)}; invoke(t227654, NM(204), SITE(146048), t227655, uint32_t(4)); }); });
(void)({ const Value t227656[] = {P15_97870, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_4475, undefined, t227656, uint32_t(5)); });
(void)({ const Value t227657 = P15_97870; ({ const Value t227658[] = {({ const Value t227659[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4465, undefined, t227659, uint32_t(3)); }), TX(246)}; invoke(t227657, NM(202), SITE(146049), t227658, uint32_t(2)); }); });
(void)({ const Value t227660 = P15_97870; ({ const Value t227661[] = {({ const Value t227662[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4465, undefined, t227662, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t227660, NM(204), SITE(146050), t227661, uint32_t(4)); }); });
return undefined;
}
// rod3 138516
Value w16670(const Call& c) { (void)c;     Value P15_98732 = c[0]; Value x_98733 = c[1]; Value y_98734 = c[2]; Value u_98735 = c[3]; Value v_98736 = c[4]; Value w_98737 = c[5]; 
(void)({ const Value t233671 = P15_98732; ({ const Value t233672[] = {glue({TX(264), x_98733, TX(1), y_98734, TX(245), u_98735, TX(1), v_98736}), add(w_98737, Value(0.5)), TX(246), Value(0.5)}; invoke(t233671, NM(579), SITE(148275), t233672, uint32_t(4)); }); });
(void)({ const Value t233673 = P15_98732; ({ const Value t233674[] = {glue({TX(264), x_98733, TX(1), y_98734, TX(245), u_98735, TX(1), v_98736}), w_98737, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t233673, NM(579), SITE(148276), t233674, uint32_t(4)); }); });
(void)({ const Value t233675 = P15_98732; ({ const Value t233676[] = {glue({TX(264), x_98733, TX(1), add(y_98734, Value((num(w_98737) * 0.22))), TX(245), u_98735, TX(1), add(v_98736, Value((num(w_98737) * 0.22)))}), Value((num(w_98737) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t233675, NM(579), SITE(148277), t233676, uint32_t(4)); }); });
return undefined;
}
// draw 139586
Value w16758(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99262 = c[0]; Value L5_99263 = c[1]; Value X_99264 = c[2]; 
Value q2_99265 = ({ const Value t235571[] = {Value((num(L5_99263) * 0.5))}; call(X_99264, undefined, t235571, uint32_t(1)); }); Value T6_99266 = get(get(P15_99262, NM(143), SITE(148826)), NM(652), SITE(148827));
(void)({ const Value t235572 = P15_99262; ({ const Value t235573[] = {glue({TX(264), ({ const Value t235574[] = {Value(((-num(q2_99265)) * 0.62))}; call(G.N5_4549, undefined, t235574, uint32_t(1)); }), TX(1), ({ const Value t235575[] = {Value((num(L5_99263) * 0.1))}; call(G.N5_4549, undefined, t235575, uint32_t(1)); }), TX(265), ({ const Value t235576[] = {Value(((-num(q2_99265)) * 0.58))}; call(G.N5_4549, undefined, t235576, uint32_t(1)); }), TX(1), ({ const Value t235577[] = {Value((num(L5_99263) * 0.62))}; call(G.N5_4549, undefined, t235577, uint32_t(1)); }), TX(235), ({ const Value t235578[] = {Value(((-num(q2_99265)) * 0.52))}; call(G.N5_4549, undefined, t235578, uint32_t(1)); }), TX(1), ({ const Value t235579[] = {Value((num(L5_99263) * 0.9))}; call(G.N5_4549, undefined, t235579, uint32_t(1)); }), TX(13715), ({ const Value t235580[] = {Value((num(q2_99265) * 0.62))}; call(G.N5_4549, undefined, t235580, uint32_t(1)); }), TX(1), ({ const Value t235581[] = {Value((num(L5_99263) * 0.1))}; call(G.N5_4549, undefined, t235581, uint32_t(1)); }), TX(265), ({ const Value t235582[] = {Value((num(q2_99265) * 0.58))}; call(G.N5_4549, undefined, t235582, uint32_t(1)); }), TX(1), ({ const Value t235583[] = {Value((num(L5_99263) * 0.62))}; call(G.N5_4549, undefined, t235583, uint32_t(1)); }), TX(235), ({ const Value t235584[] = {Value((num(q2_99265) * 0.52))}; call(G.N5_4549, undefined, t235584, uint32_t(1)); }), TX(1), ({ const Value t235585[] = {Value((num(L5_99263) * 0.9))}; call(G.N5_4549, undefined, t235585, uint32_t(1)); })}), Value(0.5), TX(246), Value(0.5)}; invoke(t235572, NM(204), SITE(148828), t235573, uint32_t(4)); }); });
for (Walk t235586(listed({Value((-1.0)), Value(1.0)})); t235586.next();) { Value s2_99267 = t235586.now();
(void)({ const Value t235587 = P15_99262; ({ const Value t235588[] = {({ const Value t235589[] = {Value((less(s2_99267, Value(0.0), 1) ? (num(q2_99265) * 0.62) : ((-num(q2_99265)) * 0.98))), Value(0.0), Value((less(s2_99267, Value(0.0), 1) ? (num(q2_99265) * 0.98) : ((-num(q2_99265)) * 0.62))), Value((num(L5_99263) * 0.84)), Value(8.0)}; call(G.box9_4559, undefined, t235589, uint32_t(5)); }), Value(0.0), Value((num(L5_99263) * 0.84)), listed({listed({Value(0.0), TX(267), Value(0.06)}), listed({Value(0.5), TX(267), Value(0.22)}), listed({Value(1.0), TX(267), Value(0.04)})})}; invoke(t235587, NM(266), SITE(148829), t235588, uint32_t(4)); }); });
}
if (truthy(T6_99266)) {
for (Walk t235590(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t235590.next();) { const Value t235591 = listOf(t235590.now()); Value a2_99268 = element(t235591, 0.0); Value c2_99269 = element(t235591, 1.0);
(void)({ const Value t235592 = P15_99262; ({ const Value t235593[] = {glue({TX(264), ({ const Value t235594[] = {Value((num(q2_99265) * num(a2_99268)))}; call(G.N5_4549, undefined, t235594, uint32_t(1)); }), TX(6970), ({ const Value t235595[] = {Value(((num(q2_99265) * num(a2_99268)) * 0.95))}; call(G.N5_4549, undefined, t235595, uint32_t(1)); }), TX(1), ({ const Value t235596[] = {Value((num(L5_99263) * 0.9))}; call(G.N5_4549, undefined, t235596, uint32_t(1)); })}), Value(1.4), c2_99269, Value(1.0)}; invoke(t235592, NM(579), SITE(148830), t235593, uint32_t(4)); }); });
}
}
(void)({ const Value t235597 = P15_99262; ({ const Value t235598[] = {glue({TX(264), ({ const Value t235599[] = {Value((num(q2_99265) * 0.66))}; call(G.N5_4549, undefined, t235599, uint32_t(1)); }), TX(1), ({ const Value t235600[] = {Value((num(L5_99263) * 0.86))}; call(G.N5_4549, undefined, t235600, uint32_t(1)); }), TX(245), ({ const Value t235601[] = {Value((num(q2_99265) * 0.94))}; call(G.N5_4549, undefined, t235601, uint32_t(1)); }), TX(1), ({ const Value t235602[] = {Value((num(L5_99263) * 0.84))}; call(G.N5_4549, undefined, t235602, uint32_t(1)); })}), Value((truthy(get(get(P15_99262, NM(143), SITE(148831)), NM(409), SITE(148832))) ? 2.4 : 0.8)), TX(246), Value(0.8)}; invoke(t235597, NM(579), SITE(148833), t235598, uint32_t(4)); }); });
for (Walk t235603(listed({Value(0.26), Value(0.56)})); t235603.next();) { Value x_99270 = t235603.now();
(void)({ const Value t235604 = P15_99262; ({ const Value t235605[] = {({ const Value t235606[] = {Value(((num(q2_99265) * num(x_99270)) - 1.4)), Value(((num(L5_99263) * 0.8) - 1.4)), Value(((num(q2_99265) * num(x_99270)) + 1.4)), Value(((num(L5_99263) * 0.8) + 1.4)), Value(1.3)}; call(G.box9_4559, undefined, t235606, uint32_t(5)); }), TX(378)}; invoke(t235604, NM(127), SITE(148834), t235605, uint32_t(2)); }); });
}
return undefined;
}
// home 140258
Value w16872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t236442; t236442 = ({ const Value t236443 = get(self, NM(164), SITE(149476)); if (t236443.none()) goto L236441; invoke(t236443, NM(3504), SITE(149477), nullptr, uint32_t(0)); }); L236441: t236442; });
(void)({ Value t236445; t236445 = ({ const Value t236446 = get(self, NM(614), SITE(149478)); if (t236446.none()) goto L236444; invoke(t236446, NM(3504), SITE(149479), nullptr, uint32_t(0)); }); L236444: t236445; });
(void)({ const Value t236448 = ({ const Value t236447 = null; set(self, NM(614), t236447, SITE(149480)); t236447; }); set(self, NM(164), t236448, SITE(149481)); t236448; });
(void)({ const Value t236450 = ({ const Value t236449[] = {made(SHAPE(1852), {get(self, NM(4), SITE(149482))}), Value(function(w16873, "", 0, {self}, 2))}; construct(G.Maker_4591, t236449, uint32_t(2)); }); set(self, NM(265), t236450, SITE(149483)); t236450; });
(void)({ const bool t236451 = true; set(get(self, NM(265), SITE(149484)), NM(125), Value(t236451), SITE(149485)); t236451; });
if (truthy(get(self, NM(1250), SITE(149486)))) {
{
(void)({ const Value t236452 = get(self, NM(265), SITE(149487)); ({ const Value t236453[] = {({ Obj* t236454 = object(2); copyInto(t236454, get(self, NM(1250), SITE(149488))); t236454->put(NM(2603), get(self, NM(1926), SITE(149489))); Value{t236454}; })}; invoke(t236452, NM(54), SITE(149490), t236453, uint32_t(1)); }); });
}
}
(void)({ const Value t236455 = get(self, NM(218), SITE(149491)); invoke(t236455, NM(199), SITE(149492), nullptr, uint32_t(0)); });
(void)({ const Value t236456 = get(self, NM(326), SITE(149493)); invoke(t236456, NM(199), SITE(149494), nullptr, uint32_t(0)); });
(void)({ const Value t236457 = get(self, NM(823), SITE(149495)); invoke(t236457, NM(199), SITE(149496), nullptr, uint32_t(0)); });
return undefined;
}
// paintSky 140302
Value w16879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99698 = c[0]; 
Value k_99699 = ({ const Value t236498 = get(self, NM(614), SITE(149545)); truthy(t236498) ? t236498 : get(self, NM(164), SITE(149546)); });
if (truthy(k_99699)) {
(void)({ const Value t236499 = k_99699; ({ const Value t236500[] = {made(SHAPE(573), {q2_99698})}; invoke(t236499, NM(2759), SITE(149547), t236500, uint32_t(1)); }); });
} else {
(void)({ const Value t236501 = get(self, NM(265), SITE(149548)); ({ const Value t236502[] = {q2_99698}; invoke(t236501, NM(3508), SITE(149549), t236502, uint32_t(1)); }); });
}
return undefined;
}
// constructor 140555
Value w16907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_99776 = c[0]; 
(void)({ const Value t236762 = gl_99776; set(self, NM(339), t236762, SITE(149769)); t236762; });
(void)({ const Value t236763 = construct(global(NM(439), SITE(149770)), nullptr, uint32_t(0)); set(self, NM(763), t236763, SITE(149771)); t236763; });
(void)({ const Value t236764 = Value(array()); set(self, NM(508), t236764, SITE(149772)); t236764; });
(void)({ const Value t236769 = ({ const Value t236767 = ({ const Value t236765 = global(NM(5), SITE(149773)); ({ const Value t236766[] = {TX(19)}; invoke(t236765, NM(41), SITE(149774), t236766, uint32_t(1)); }); }); ({ const Value t236768[] = {TX(20)}; invoke(t236767, NM(43), SITE(149775), t236768, uint32_t(1)); }); }); set(self, NM(160), t236769, SITE(149776)); t236769; });
(void)({ const Value t236771 = ({ const Value t236770[] = {Value(30.0)}; construct(global(NM(549), SITE(149777)), t236770, uint32_t(1)); }); set(self, NM(248), t236771, SITE(149778)); t236771; });
(void)({ const double t236772 = 0.0; set(self, NM(146), Value(t236772), SITE(149779)); t236772; });
return self;
}
// function 140617
Value w16913(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_99783 = c.fn->held_()[0]; const Value p_99812 = c.fn->held_()[1]; const Value b_99811 = c.fn->held_()[2]; const Value id_99817 = c.fn->held_()[3]; const Value g_99809 = c.fn->held_()[4];   
return ({ const Value t236914 = K2_99783; ({ const Value t236915[] = {get(p_99812, NM(164), SITE(149909)), get(b_99811, NM(114), SITE(149910)), get(b_99811, NM(139), SITE(149911)), ({ Obj* t236916 = object(2); copyInto(t236916, get(p_99812, NM(143), SITE(149912))); t236916->put(NM(145), ({ const Value t236923 = ({ Value t236918; t236918 = ({ const Value t236921 = ({ const Value t236919 = get(self, NM(763), SITE(149913)); ({ const Value t236920[] = {id_99817}; invoke(t236919, NM(197), SITE(149914), t236920, uint32_t(1)); }); }); if (t236921.none()) goto L236917; get(t236921, NM(543), SITE(149915)); }); L236917: t236918; }); truthy(t236923) ? t236923 : Value(({ double t236922 = (less(get(g_99809, NM(131), SITE(149916)), Value(0.0), 1) ? 1.0 : (-1.0)); (t236922 * ((Jmod(num(get(b_99811, NM(382), SITE(149917))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t236916}; })}; invoke(t236914, NM(1114), SITE(149918), t236915, uint32_t(4)); }); });
}
// sure 142251
Value w17023(const Call& c) { Globals& G = *now_; (void)c;     Value o_100575 = c[0]; Value f3_100576 = c[1]; 
{ try {
return call(f3_100576, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t238663) { (void)t238663; Value e_100577 = t238663.v;
Value k_100578 = glue({get(o_100575, NM(164), SITE(151319))});
if (!truthy(({ const Value t238664 = G.told_4710; ({ const Value t238665[] = {k_100578}; invoke(t238664, NM(58), SITE(151320), t238665, uint32_t(1)); }); }))) {
{
(void)({ const Value t238666 = G.told_4710; ({ const Value t238667[] = {k_100578}; invoke(t238666, NM(241), SITE(151321), t238667, uint32_t(1)); }); });
(void)({ const Value t238668 = global(NM(2462), SITE(151322)); ({ const Value t238669[] = {TX(13768), k_100578, get(e_100577, NM(2771), SITE(151323))}; invoke(t238668, NM(32), SITE(151324), t238669, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 142263
Value w17025(const Call& c) { (void)c;   const Value o_100579 = c.fn->held_()[0];  Value p_100581 = c[0]; 
return listed({glue({TX(248), get(o_100579, NM(164), SITE(151334)), TX(129), get(p_100581, NM(146), SITE(151335)), get(p_100581, NM(160), SITE(151336)), (truthy(get(o_100579, NM(440), SITE(151337))) ? TX(340) : TX(2))}), made(SHAPE(2345), {get(o_100579, NM(164), SITE(151338)), Value(!!truthy(get(o_100579, NM(440), SITE(151339)))), ({ Obj* t238681 = object(1); copyInto(t238681, p_100581); Value{t238681}; })})});
}
// lay3 142802
Value w17078(const Call& c) { Globals& G = *now_; (void)c;     Value R5_100939 = c[0]; Value a2_100940 = c[1]; Value d_100941 = c[2]; 
double i_100942 = 0.0;
while ((({ double t239619 = i_100942; (t239619 < (num(lengthOf(G.AT3_4722, SITE(152227))) - 2.0)); }) && less(({ Value t239620 = G.AT3_4722; element(t239620, (i_100942 + 1.0)); }), d_100941, 0))) {
(i_100942 = (i_100942 + 1.0));
}
Value u_100943 = ({ const Value t239621[] = {Value(({ double t239626 = (num(d_100941) - num(({ Value t239622 = G.AT3_4722; element(t239622, i_100942); }))); (t239626 / ({ Value t239625 = ({ Value t239623 = G.AT3_4722; element(t239623, (i_100942 + 1.0)); }); (num(t239625) - num(({ Value t239624 = G.AT3_4722; element(t239624, i_100942); }))); })); }))}; call(G.clamp4_260, undefined, t239621, uint32_t(1)); });
return ({ const Value t239627[] = {element(a2_100940, i_100942), element(a2_100940, (i_100942 + 1.0)), u_100943}; call(G.mix3_261, undefined, t239627, uint32_t(3)); });
}
// peek 143181
Value w17099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_101013 = c[0]; Value a2_101014 = c[1]; 
(void)({ const Value t239853 = ({ Value t239850 = get(self, NM(3512), SITE(152408)); Value t239851 = made(SHAPE(2146), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t239852 = get(self, NM(4), SITE(152409)); f2246(t239850, t239851, t239852, ({ Obj* t239849 = object(9); copyInto(t239849, st6_101013); t239849->put(NM(1451), null); t239849->put(NM(54), Value(0.5)); t239849->put(NM(348), a2_101014); t239849->put(NM(176), Value(14.0)); t239849->put(NM(1452), Value(1.0)); t239849->put(NM(218), Value(0.0)); t239849->put(NM(122), Value(0.0)); t239849->put(NM(1454), Value(function(w17100, "stamp", 1, {self}, 2))); Value{t239849}; })); }); set(self, NM(1157), t239853, SITE(152410)); t239853; });
return get(self, NM(1157), SITE(152411));
}
// end 143308
Value w17120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240069 = get(self, NM(1795), SITE(152536)); invoke(t240069, NM(76), SITE(152537), nullptr, uint32_t(0)); });
(void)({ Value t240071; t240071 = ({ const Value t240074 = ({ const Value t240072 = get(get(self, NM(339), SITE(152538)), NM(266), SITE(152539)); ({ const Value t240073[] = {TX(6726)}; invoke(t240072, NM(2760), SITE(152540), t240073, uint32_t(1)); }); }); if (t240074.none()) goto L240070; invoke(t240074, NM(2763), SITE(152541), nullptr, uint32_t(0)); }); L240070: t240071; });
return undefined;
}
// function 143634
Value w17151(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_101191 = c.fn->held_()[0]; const Value s2_101160 = c.fn->held_()[1]; const Value yard4_101295 = c.fn->held_()[2]; const Value alive2_101296 = c.fn->held_()[3];   
return ({ const Value t240964 = get(self, NM(1557), SITE(153404)); ({ const Value t240965[] = {self, K2_101191, s2_101160, ({ Arr* t240966 = array(2); spread(t240966, yard4_101295); spread(t240966, alive2_101296); Value{t240966}; })}; invoke(t240964, NM(334), SITE(153405), t240965, uint32_t(4)); }); });
}
// function 143636
Value w17153(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st6_101156 = c.fn->held_()[0]; const Value lit8_101200 = c.fn->held_()[1];   
return f4199(self, st6_101156, lit8_101200);
}
// d 144258
Value w17219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101771 = c[0]; Value t241978 = c[1]; if (t241978.undef()) t241978 = Value(true); Value shut3_101772 = t241978; Value t241979 = c[2]; if (t241979.undef()) t241979 = Value(0.0); Value o_101773 = t241979; 
return ({ const Value t241980 = self; ({ const Value t241981[] = {({ const Value t241983 = (equal(Value(kindOf(t_101771)), TX(112)) ? ({ const Value t241982[] = {t_101771}; call(G.list3_4768, undefined, t241982, uint32_t(1)); }) : t_101771); ({ const Value t241984[] = {Value(function(w17220, "", 1, {o_101773, self}, 2))}; invoke(t241983, NM(16), SITE(154222), t241984, uint32_t(1)); }); }), shut3_101772}; invoke(t241980, NM(254), SITE(154223), t241981, uint32_t(2)); }); });
}
// function 144342
Value w17244(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_101883 = num(c.fn->held_()[0]); const Value k_101893 = c.fn->held_()[1]; const Value base11_101885 = c.fn->held_()[2]; const Value g_101895 = c.fn->held_()[3]; const Value vf_101880 = c.fn->held_()[4]; const Value o_101894 = c.fn->held_()[5];  const Value t242209 = listOf(c[0]); Value h4_101896 = element(t242209, 0.0); Value m3_101897 = element(t242209, 1.0); 
Value e_101898 = ({ const Value t242210 = self; ({ const Value t242211[] = {Value((num(h4_101896) / H6_101883)), k_101893}; invoke(t242210, NM(1032), SITE(154336), t242211, uint32_t(2)); }); }); Value y_101899 = (truthy(h4_101896) ? element(e_101898, 1.0) : ({ const Value t242212[] = {Value((num(element(e_101898, 0.0)) - num(g_101895)))}; call(base11_101885, undefined, t242212, uint32_t(1)); })); double u_101900 = ({ Value t242215 = add((truthy(h4_101896) ? element(e_101898, 0.0) : element(({ const Value t242213 = self; ({ const Value t242214[] = {Value(((num(y_101899) - num(vf_101880)) / H6_101883)), k_101893}; invoke(t242213, NM(1032), SITE(154337), t242214, uint32_t(2)); }); }), 0.0)), o_101894); (num(t242215) - (num(g_101895) * num(m3_101897))); });
return listed({Value(u_101900), y_101899});
}
// function 146432
Value w17405(const Call& c) { (void)c;   const Value lamp8_102539 = c.fn->held_()[0]; const Value q2_102532 = c.fn->held_()[1];  Value v_102543 = c[0]; Value i_102544 = c[1]; 
return Value(Jmax(num(v_102543), ({ double t244991 = ({ Value t244990 = element(lamp8_102539, i_102544); (num(t244990) * num(({ const Value t244989 = get(q2_102532, NM(224), SITE(156094)); truthy(t244989) ? t244989 : Value(0.0); }))); }); (t244991 + (num(v_102543) * 0.4)); })));
}
// sheet 146657
Value w17418(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_7829;
}
// x0 147819
Value w17507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t245847 = ({ Value t245845 = ({ Value t245844 = get(self, NM(752), SITE(156679)); add(t245844, get(self, NM(267), SITE(156680))); }); add(t245845, (truthy(get(self, NM(2215), SITE(156683))) ? get(get(self, NM(2215), SITE(156681)), NM(1558), SITE(156682)) : Value(0.0))); }); (num(t245847) - num((truthy(get(get(self, NM(3379), SITE(156691)), NM(603), SITE(156692))) ? ({ const Value t245846[] = {get(get(self, NM(3379), SITE(156684)), NM(496), SITE(156685)), get(get(self, NM(3379), SITE(156686)), NM(752), SITE(156687)), get(self, NM(693), SITE(156688))}; call(G.mix13_4849, undefined, t245846, uint32_t(3)); }) : get(get(self, NM(3379), SITE(156689)), NM(752), SITE(156690))))); }));
}
// riderFlies 147993
Value w17518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_103009 = get(self, NM(2154), SITE(156950)); Value X_103010 = ({ const Value t246124 = get(self, NM(76), SITE(156951)); truthy(t246124) ? t246124 : get(self, NM(752), SITE(156952)); }); Value S37_103011 = element(get(self, NM(756), SITE(156953)), 1.0); Value l_103012 = get(get(self, NM(160), SITE(156954)), NM(605), SITE(156955)); Value x_103013 = ({ double t246125 = (num(X_103010) - num(get(get(self, NM(3379), SITE(156956)), NM(752), SITE(156957)))); add(Value(t246125), element(get(self, NM(756), SITE(156958)), 0.0)); }); Value a2_103014 = ({ const Value t246126 = self; ({ const Value t246127[] = {x_103013, Value(1.0)}; invoke(t246126, NM(681), SITE(156959), t246127, uint32_t(2)); }); }); Value deep4_103015 = ({ const Value t246128[] = {Value(({ double t246130 = ({ Value t246129 = get(c2_103009, NM(188), SITE(156960)); (num(t246129) * num(get(c2_103009, NM(188), SITE(156961)))); }); (t246130 / ((2.0 * 11.0) * G.G15_4845)); })), Value(0.25), Value(1.9)}; call(G.clamp19_4848, undefined, t246128, uint32_t(3)); }); double T6_103016 = Jmax(0.12, ({ double t246131 = (2.0 * num(add(Value(1.2), deep4_103015))); (t246131 / Jmax(3.0, num(get(c2_103009, NM(188), SITE(156962))))); })); double land2_103017 = (num(add(X_103010, deep4_103015)) - 0.25); double sit2_103018 = (num(X_103010) - 0.35); Value W9_103019 = get(get(self, NM(160), SITE(156963)), NM(219), SITE(156964));
(void)({ const bool t246132 = false; set(get(self, NM(2027), SITE(156965)), NM(681), Value(t246132), SITE(156966)); t246132; });
(void)({ const bool t246133 = true; set(self, NM(2196), Value(t246133), SITE(156967)); t246133; });
(void)({ const Value t246134 = a2_103014; ({ const Value t246135[] = {({ Arr* t246136 = array(2); t246136->push(({ const Value t246137[] = {Value(0.0), listed({({ const Value t246138[] = {Value(0.0), x_103013, S37_103011, l_103012, Value(0.0), listed({Value(0.2), Value((num(S37_103011) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_103011) - 0.53)), Value((-10.0))}), W9_103019, W9_103019, Value(0.0)}; call(G.key3_4889, undefined, t246138, uint32_t(10)); }), ({ const Value t246139[] = {Value((T6_103016 * 0.5)), ({ const Value t246140[] = {x_103013, Value(land2_103017), Value(0.5)}; call(G.mix13_4849, undefined, t246140, uint32_t(3)); }), add(S37_103011, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_103011) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_103011) - 0.28)), Value((-60.0))}), TX(828), TX(2983), Value(0.0)}; call(G.key3_4889, undefined, t246139, uint32_t(10)); }), ({ const Value t246141[] = {Value(T6_103016), Value(land2_103017), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(14068), TX(1300), Value(0.0)}; call(G.key3_4889, undefined, t246141, uint32_t(10)); }), ({ const Value t246142[] = {Value((T6_103016 + 0.4)), ({ const Value t246143[] = {Value(land2_103017), Value(sit2_103018), Value(0.35)}; call(G.mix13_4849, undefined, t246143, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2983), TX(2983), Value(40.0)}; call(G.key3_4889, undefined, t246142, uint32_t(10)); }), ({ const Value t246144[] = {Value((T6_103016 + 1.0)), Value((sit2_103018 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4863), Value(0.0)}), TX(14070), TX(14070), Value(150.0)}; call(G.key3_4889, undefined, t246144, uint32_t(10)); }), ({ const Value t246145[] = {Value((T6_103016 + 1.3)), Value(sit2_103018), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4863), Value(34.0)}), listed({Value(0.44), Value(G.AN_4863), Value(6.0)}), TX(14070), TX(14070), Value(180.0)}; call(G.key3_4889, undefined, t246145, uint32_t(10)); })}), Value(true)}; call(G.clip_4904, undefined, t246137, uint32_t(3)); })); spread(t246136, (truthy(({ const Value t246162 = self; ({ const Value t246163[] = {get(self, NM(586), SITE(156974))}; invoke(t246162, NM(3700), SITE(156975), t246163, uint32_t(1)); }); })) ? ({ Arr* t246146 = array(3); t246146->push(({ const Value t246147[] = {TX(1224), Value(0.35)}; call(G.act_4902, undefined, t246147, uint32_t(2)); })); t246146->push(({ const Value t246148[] = {Value(sit2_103018), ({ const Value t246149 = self; ({ const Value t246150[] = {Value(1.55)}; invoke(t246149, NM(3701), SITE(156968), t246150, uint32_t(1)); }); }), Value(false)}; call(G.clip_4904, undefined, t246148, uint32_t(3)); })); spread(t246146, ({ const Value t246151 = self; ({ const Value t246152[] = {TX(8886), get(self, NM(586), SITE(156969)), Value(true)}; invoke(t246151, NM(1404), SITE(156970), t246152, uint32_t(3)); }); })); Value{t246146}; }) : ({ Arr* t246153 = array(4); t246153->push(({ const Value t246154[] = {TX(1224), Value((less(get(c2_103009, NM(2122), SITE(156971)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4902, undefined, t246154, uint32_t(2)); })); t246153->push(({ const Value t246155[] = {Value(sit2_103018), ({ const Value t246156 = self; ({ const Value t246157[] = {Value(1.0)}; invoke(t246156, NM(3701), SITE(156972), t246157, uint32_t(1)); }); }), Value(false)}; call(G.clip_4904, undefined, t246155, uint32_t(3)); })); t246153->push(({ const Value t246158[] = {TX(1726), ({ const Value t246159[] = {Value(1.6), Value(2.6)}; call(G.between3_4021, undefined, t246159, uint32_t(2)); })}; call(G.act_4902, undefined, t246158, uint32_t(2)); })); spread(t246153, ({ const Value t246160 = self; ({ const Value t246161[] = {TX(8886)}; invoke(t246160, NM(1404), SITE(156973), t246161, uint32_t(1)); }); })); Value{t246153}; }))); Value{t246136}; })}; invoke(t246134, NM(3702), SITE(156976), t246135, uint32_t(1)); }); });
return undefined;
}
// canopy 148457
Value w17554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103278 = c[0]; Value dt_103279 = c[1]; Value v_103280 = c[2]; 
Value c2_103281 = get(self, NM(1882), SITE(157733));
if (!truthy(c2_103281)) {
return undefined;
}
(void)({ const Value t247221 = c2_103281; const Value t247223 = get(t247221, NM(153), SITE(157734)); const Value t247224 = add(t247223, dt_103279); set(t247221, NM(153), t247224, SITE(157735)); t247224; });
if (truthy(get(c2_103281, NM(2287), SITE(157736)))) {
{
(void)({ const Value t247225 = c2_103281; const Value t247227 = get(t247225, NM(2817), SITE(157737)); const double t247228 = (num(t247227) - ({ Value t247229 = get(c2_103281, NM(2817), SITE(157738)); (num(t247229) * Jmin(1.0, (num(dt_103279) * 1.6))); })); set(t247225, NM(2817), Value(t247228), SITE(157739)); t247228; });
(void)({ const Value t247230 = c2_103281; const Value t247232 = get(t247230, NM(808), SITE(157740)); const Value t247233 = add(t247232, Value((({ double t247234 = ((-G.G15_4845) * 0.22); (t247234 - (num(get(c2_103281, NM(808), SITE(157741))) * 0.9)); }) * num(dt_103279)))); set(t247230, NM(808), t247233, SITE(157742)); t247233; });
(void)({ const Value t247235 = c2_103281; const Value t247237 = get(t247235, NM(7), SITE(157743)); const Value t247238 = add(t247237, Value((num(({ Value t247239 = get(c2_103281, NM(2817), SITE(157744)); add(t247239, Value((num(get(self, NM(302), SITE(157745))) * 0.6))); })) * num(dt_103279)))); set(t247235, NM(7), t247238, SITE(157746)); t247238; });
(void)({ const double t247241 = Jmax(0.12, num(({ Value t247240 = get(c2_103281, NM(8), SITE(157747)); add(t247240, Value((num(get(c2_103281, NM(808), SITE(157748))) * num(dt_103279)))); }))); set(c2_103281, NM(8), Value(t247241), SITE(157749)); t247241; });
(void)({ const Value t247242 = c2_103281; const Value t247244 = get(t247242, NM(126), SITE(157750)); const Value t247245 = add(t247244, Value((num(dt_103279) * (less(get(c2_103281, NM(8), SITE(157751)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t247242, NM(126), t247245, SITE(157752)); t247245; });
return undefined;
}
}
double want_103282 = (truthy(get(self, NM(2154), SITE(157754))) ? 0.0 : ({ Value t247248 = ({ const Value t247246[] = {Value((num(get(c2_103281, NM(153), SITE(157753))) / 0.55))}; call(G.ease10_4850, undefined, t247246, uint32_t(1)); }); (num(t247248) * num(({ const Value t247247[] = {Value(((num(v_103280) - 4.0) / 7.0))}; call(G.clamp19_4848, undefined, t247247, uint32_t(1)); }))); })); double W9_103283 = 2.3; double size2_103284 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t247249 = get(get(self, NM(3667), SITE(157755)), NM(2482), SITE(157756)); truthy(t247249) ? t247249 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_103285 = add(get(get(get(self, NM(3379), SITE(157757)), NM(1882), SITE(157758)), NM(8), SITE(157759)), Value(0.1));
(void)({ const Value t247250 = c2_103281; const Value t247252 = get(t247250, NM(563), SITE(157760)); const Value t247253 = add(t247252, Value(({ double t247254 = (want_103282 - num(get(c2_103281, NM(563), SITE(157761)))); (t247254 * Jmin(1.0, (num(dt_103279) * (less(Value(want_103282), get(c2_103281, NM(563), SITE(157762)), 1) ? 14.0 : 2.2)))); }))); set(t247250, NM(563), t247253, SITE(157763)); t247253; });
(void)({ const Value t247255 = c2_103281; const Value t247257 = get(t247255, NM(3692), SITE(157764)); const Value t247258 = add(t247257, Value((({ double t247263 = ({ double t247259 = (((-num(get(c2_103281, NM(126), SITE(157765)))) * W9_103283) * W9_103283); (t247259 - (num(get(c2_103281, NM(3692), SITE(157766))) * 0.35)); }); (t247263 + ({ double t247262 = ({ double t247261 = (num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 7.0); (t247261 * num(({ const Value t247260[] = {Value((num(v_103280) / 30.0))}; call(G.clamp19_4848, undefined, t247260, uint32_t(1)); }))); }); (t247262 * num(get(c2_103281, NM(563), SITE(157767)))); })); }) * num(dt_103279)))); set(t247255, NM(3692), t247258, SITE(157768)); t247258; });
(void)({ const Value t247266 = ({ const Value t247264[] = {({ Value t247265 = get(c2_103281, NM(126), SITE(157769)); add(t247265, Value((num(get(c2_103281, NM(3692), SITE(157770))) * num(dt_103279)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp19_4848, undefined, t247264, uint32_t(3)); }); set(c2_103281, NM(126), t247266, SITE(157771)); t247266; });
(void)({ const double t247267 = (size2_103284 / 2.0); set(c2_103281, NM(158), Value(t247267), SITE(157772)); t247267; });
bool down5_103286 = (less(get(c2_103281, NM(563), SITE(157773)), Value(0.35), 0) && less(get(c2_103281, NM(153), SITE(157774)), Value(0.6), 1));
(void)({ const double t247269 = Jmin((3.2 + (size2_103284 * 2.2)), (0.5 + ({ Value t247268 = get(c2_103281, NM(153), SITE(157775)); (num(t247268) * Jmax(8.0, (num(v_103280) * 0.7))); }))); set(c2_103281, NM(248), Value(t247269), SITE(157776)); t247269; });
(void)({ const double t247276 = (down5_103286 ? Jmax(0.1, ({ Value t247270 = get(c2_103281, NM(203), SITE(157777)); (num(t247270) - (num(dt_103279) * 1.1)); })) : ({ double t247275 = ((({ Value t247271 = get(c2_103281, NM(158), SITE(157778)); (num(t247271) * num(get(c2_103281, NM(563), SITE(157779)))); }) * 0.9) + 0.05); Jmax(t247275, num(({ const Value t247272[] = {get(c2_103281, NM(203), SITE(157780)), ({ Value t247274 = add(y02_103285, Value(0.25)); add(t247274, Value(({ double t247273 = std::sin(num(get(c2_103281, NM(126), SITE(157781)))); (t247273 * num(get(c2_103281, NM(248), SITE(157782)))); }))); }), Value(Jmin(1.0, (num(dt_103279) * 9.0)))}; call(G.mix13_4849, undefined, t247272, uint32_t(3)); }))); })); set(c2_103281, NM(203), Value(t247276), SITE(157783)); t247276; });
return undefined;
}
// sh3 149945
Value f17640(Value v_104082, Value k_104083) { 
return ({ const Value t249385 = v_104082; ({ const Value t249386[] = {Value(function(w17641, "", 1, {k_104083}, 2))}; invoke(t249385, NM(16), SITE(159754), t249386, uint32_t(1)); }); });
}
// function 153605
Value w18159(const Call& c) { Globals& G = *now_; (void)c;     Value e_105569 = c[0]; 
return Value((({ double t255139 = ({ double t255136 = ({ Value t255132 = ({ Value t255130 = ({ Value t255127 = ({ const Value t255123 = e_105569; ({ const Value t255124[] = {Value(1500.0)}; invoke(t255123, NM(218), SITE(164964), t255124, uint32_t(1)); }); }); add(t255127, Value((0.5 * num(({ const Value t255125 = e_105569; ({ const Value t255126[] = {TX(61)}; invoke(t255125, NM(54), SITE(164965), t255126, uint32_t(1)); }); }))))); }); add(t255130, ({ const Value t255128 = e_105569; ({ const Value t255129[] = {TX(668), Value(1000.0)}; invoke(t255128, NM(2379), SITE(164966), t255129, uint32_t(2)); }); })); }); (num(t255132) * num(({ const Value t255131[] = {e_105569}; call(G.week_5056, undefined, t255131, uint32_t(1)); }))); }); (t255136 * num(({ Value t255135 = ({ const Value t255133[] = {e_105569, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_5055, undefined, t255133, uint32_t(4)); }); add(t255135, ({ const Value t255134[] = {e_105569, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_5055, undefined, t255134, uint32_t(4)); })); }))); }); (t255139 * ((equal(get(e_105569, NM(79), SITE(164968)), TX(36)) || equal(get(e_105569, NM(79), SITE(164969)), TX(43))) ? (1.0 - num(({ const Value t255137 = e_105569; ({ const Value t255138[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t255137, NM(438), SITE(164967), t255138, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// open7 153650
Value w18202(const Call& c) { (void)c;     Value a2_105612 = c[0]; Value b_105613 = c[1]; Value t255406 = c[2]; if (t255406.undef()) t255406 = Value(8.0); Value t_105614 = t255406; 
return Value(function(w18203, "", 1, {a2_105612, b_105613, t_105614}, 2));
}
// function 153755
Value w18249(const Call& c) { (void)c;     Value e_105667 = c[0]; 
return Value((({ double t255583 = ({ Value t255581 = ({ const Value t255577 = e_105667; ({ const Value t255578[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t255577, NM(438), SITE(165177), t255578, uint32_t(3)); }); }); (num(t255581) * num(({ const Value t255579 = e_105667; ({ const Value t255580[] = {TX(243), TX(14443), TX(666)}; invoke(t255579, NM(54), SITE(165178), t255580, uint32_t(3)); }); }))); }); (t255583 * num(({ Value t255582 = get(e_105667, NM(293), SITE(165179)); add(t255582, get(e_105667, NM(732), SITE(165180))); }))); }) * 0.7));
}
// function 153788
Value w18281(const Call& c) { (void)c;     Value e_105699 = c[0]; 
return Value((({ double t255827 = ({ double t255826 = ({ Value t255823 = ({ Value t255820 = get(e_105699, NM(352), SITE(165308)); add(t255820, Value((0.6 * num(get(e_105699, NM(732), SITE(165309)))))); }); (num(t255823) * num(({ const Value t255821 = e_105699; ({ const Value t255822[] = {TX(1908), TX(14445), TX(1974)}; invoke(t255821, NM(54), SITE(165310), t255822, uint32_t(3)); }); }))); }); (t255826 * num(({ const Value t255824 = e_105699; ({ const Value t255825[] = {Value(75.0), Value(280.0)}; invoke(t255824, NM(438), SITE(165311), t255825, uint32_t(2)); }); }))); }); (t255827 * double(less(get(e_105699, NM(135), SITE(165312)), Value(8.0), 1))); }) * 1.4));
}
// function 153852
Value w18339(const Call& c) { (void)c;     Value e_105757 = c[0]; 
return Value((({ Value t256198 = ({ const Value t256194 = e_105757; ({ const Value t256195[] = {TX(237)}; invoke(t256194, NM(54), SITE(165527), t256195, uint32_t(1)); }); }); (num(t256198) * num(({ const Value t256196 = e_105757; ({ const Value t256197[] = {Value((-3.0)), Value(1.0)}; invoke(t256196, NM(405), SITE(165528), t256197, uint32_t(2)); }); }))); }) * 1.6));
}
// function 153873
Value w18374(const Call& c) { Globals& G = *now_; (void)c;     Value e_105792 = c[0]; 
return Value(({ double t256460 = ({ double t256457 = ({ Value t256454 = ({ const Value t256451 = e_105792; ({ const Value t256452[] = {Value(140.0), Value(280.0)}; invoke(t256451, NM(438), SITE(165664), t256452, uint32_t(2)); }); }); (num(t256454) * num(({ const Value t256453[] = {get(e_105792, NM(135), SITE(165665)), Value(24.0), Value(30.0)}; call(G.up4_5074, undefined, t256453, uint32_t(3)); }))); }); (t256457 * num(({ const Value t256455 = e_105792; ({ const Value t256456[] = {Value(6.0), Value(20.0)}; invoke(t256455, NM(405), SITE(165666), t256456, uint32_t(2)); }); }))); }); (t256460 * num(({ const Value t256458 = e_105792; ({ const Value t256459[] = {TX(2185), TX(14451), TX(61)}; invoke(t256458, NM(54), SITE(165667), t256459, uint32_t(3)); }); }))); }));
}
// function 154179
Value w18419(const Call& c) { (void)c;     Value p_105935 = c[0]; Value q2_105936 = c[1]; 
return Value(({ Value t257115 = element(q2_105936, 0.0); (num(t257115) - num(element(p_105935, 0.0))); }));
}
// function 155116
Value w18527(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_106348 = c.fn->held_()[0];  Value x_106351 = c[0]; 
if (!truthy(x_106351)) {
(void)({ const Value t258598 = get(self, NM(3175), SITE(167682)); ({ const Value t258599[] = {id_106348}; invoke(t258598, NM(537), SITE(167683), t258599, uint32_t(1)); }); });
}
return x_106351;
}
// function 156188
Value w18676(const Call& c) { Globals& G = *now_; (void)c;     Value w_106898 = c[0]; 
return element(G.DUO_5121, w_106898);
}
// roam 158138
Value w18873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107948 = c[0]; Value far8_107949 = c[1]; Value t263191 = c[2]; if (t263191.undef()) t263191 = Value(1.0); Value k_107950 = t263191; Value t263192 = c[3]; if (t263192.undef()) t263192 = Value(0.0); Value y02_107951 = t263192; 
Value K2_107952 = get(self, NM(1157), SITE(171628)); Value P15_107953 = get(self, NM(832), SITE(171629)); Value L5_107954 = get(K2_107952, NM(192), SITE(171630)); Value line10_107955 = ({ const Value t263193[] = {get(K2_107952, NM(49), SITE(171631)), Value(0.7)}; call(G.css2_2023, undefined, t263193, uint32_t(2)); }); Value lk_107956 = ({ Value t263194 = add(get(self, NM(4057), SITE(171632)), TX(348)); add(t263194, Value(Jround((num(get(L5_107954, NM(224), SITE(171633))) * 40.0)))); }); Value I2_107957 = (equal(({ Value t263199; t263199 = ({ const Value t263200 = get(self, NM(1555), SITE(171639)); if (t263200.none()) goto L263198; get(t263200, NM(164), SITE(171640)); }); L263198: t263199; }), lk_107956) ? get(self, NM(1555), SITE(171634)) : ({ const Value t263197 = ({ const Value t263195 = global(NM(51), SITE(171635)); ({ const Value t263196[] = {construct(global(NM(439), SITE(171636)), nullptr, uint32_t(0)), made(SHAPE(217), {lk_107956})}; invoke(t263195, NM(470), SITE(171637), t263196, uint32_t(2)); }); }); set(self, NM(1555), t263197, SITE(171638)); t263197; })); Value tone3_107958 = Value(function(w18874, "tone3", 1, {I2_107957, L5_107954}, 2));
if ((!truthy(get(self, NM(595), SITE(171641))) || !truthy(P15_107953))) {
return undefined;
}
Value l_107959 = ({ const Value t263204 = ({ const Value t263202 = ({ const Value t263201 = get(self, NM(595), SITE(171642)); invoke(t263201, NM(75), SITE(171643), nullptr, uint32_t(0)); }); ({ const Value t263203[] = {Value(function(w18875, "", 1, {far8_107949}, 2))}; invoke(t263202, NM(53), SITE(171644), t263203, uint32_t(1)); }); }); ({ const Value t263205[] = {Value(function(w18876, "", 2, {}, 2))}; invoke(t263204, NM(68), SITE(171645), t263205, uint32_t(1)); }); });
for (Walk t263206(l_107959); t263206.next();) { Value q2_107965 = t263206.now();
{
Value x_107966 = undefined; Value y_107967 = undefined; Value m3_107968 = undefined;
if (less(get(q2_107965, NM(143), SITE(171646)), Value((-7.15)), 0)) {
{
double d_107969 = ((-7.15) - num(get(q2_107965, NM(143), SITE(171647))));
(void)(m3_107968 = Value(({ double t263208 = ({ Value t263207 = get(P15_107953, NM(265), SITE(171648)); (num(t263207) * G.Z02_5151); }); (t263208 / (G.Z02_5151 + d_107969)); })));
(void)(x_107966 = ({ const Value t263209 = P15_107953; ({ const Value t263210[] = {get(q2_107965, NM(114), SITE(171649)), Value(d_107969)}; invoke(t263209, NM(323), SITE(171650), t263210, uint32_t(2)); }); }));
(void)(y_107967 = ({ const Value t263211 = P15_107953; ({ const Value t263212[] = {({ const Value t263213 = get(q2_107965, NM(8), SITE(171651)); truthy(t263213) ? t263213 : Value(0.0); }), Value(d_107969)}; invoke(t263211, NM(324), SITE(171652), t263212, uint32_t(2)); }); }));
}
} else {
{
Value u_107970 = ({ const Value t263214[] = {Value((num(add(get(q2_107965, NM(143), SITE(171653)), Value(7.15))) / 3.45))}; call(G.clamp4_260, undefined, t263214, uint32_t(1)); }); Value at18_107971 = listed({get(self, NM(363), SITE(171654)), get(self, NM(218), SITE(171655))});
(void)(m3_107968 = ({ const Value t263215[] = {get(P15_107953, NM(265), SITE(171656)), k_107950, u_107970}; call(G.mix3_261, undefined, t263215, uint32_t(3)); }));
(void)(x_107966 = ({ Value t263221 = ({ Value t263217 = get(get(K2_107952, NM(113), SITE(171657)), NM(7), SITE(171658)); add(t263217, Value(({ Value t263216 = get(get(K2_107952, NM(113), SITE(171659)), NM(4), SITE(171660)); (num(t263216) * num(get(K2_107952, NM(54), SITE(171661)))); }))); }); add(t263221, Value(({ double t263220 = ({ Value t263218 = get(q2_107965, NM(114), SITE(171662)); (num(t263218) - num(get(K2_107952, NM(78), SITE(171663)))); }); (t263220 * num(({ const Value t263219[] = {get(P15_107953, NM(265), SITE(171664)), k_107950, u_107970}; call(G.mix3_261, undefined, t263219, uint32_t(3)); }))); }))); }));
(void)(y_107967 = Value(({ Value t263228 = (less(get(q2_107965, NM(143), SITE(171666)), Value((-3.7)), 0) ? ({ const Value t263222[] = {y02_107951, element(at18_107971, 0.0), u_107970}; call(G.mix3_261, undefined, t263222, uint32_t(3)); }) : ({ Value t263225 = element(at18_107971, 1.0); add(t263225, Value((({ Value t263224 = get(q2_107965, NM(143), SITE(171665)); (num(t263224) * ({ Value t263223 = element(at18_107971, 1.0); (num(t263223) - num(element(at18_107971, 0.0))); })); }) / 3.7))); })); (num(t263228) - ({ Value t263227 = ({ const Value t263226 = get(q2_107965, NM(8), SITE(171667)); truthy(t263226) ? t263226 : Value(0.0); }); (num(t263227) * num(m3_107968)); })); })));
}
}
if ((({ Value t263230 = x_107966; less(t263230, Value(({ Value t263229 = get(get(K2_107952, NM(113), SITE(171668)), NM(7), SITE(171669)); (num(t263229) - (3.0 * num(m3_107968))); })), 0); }) || ({ Value t263232 = x_107966; less(t263232, ({ Value t263231 = get(K2_107952, NM(327), SITE(171670)); add(t263231, Value((3.0 * num(m3_107968)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t263233 = less(get(L5_107954, NM(292), SITE(171671)), Value(0.05), 1); t263233 ? Value(t263233) : get(get(K2_107952, NM(1856), SITE(171672)), NM(279), SITE(171673)); }))) {
{
(void)({ const Value t263234 = glue({TX(14633), Value((truthy(get(get(K2_107952, NM(1856), SITE(171675)), NM(279), SITE(171676))) ? 0.3 : (0.28 * num(get(L5_107954, NM(292), SITE(171674)))))), TX(22)}); set(c2_107948, NM(27), t263234, SITE(171677)); t263234; });
(void)({ const Value t263235 = c2_107948; invoke(t263235, NM(180), SITE(171678), nullptr, uint32_t(0)); });
(void)({ const Value t263236 = c2_107948; ({ const Value t263237[] = {x_107966, y_107967, Value(({ double t263243 = (0.4 * num(({ const Value t263242 = ({ Value t263239; t263239 = ({ const Value t263241 = ({ Value t263240 = G.SIZES_4053; element(t263240, get(q2_107965, NM(164), SITE(171679))); }); if (t263241.none()) goto L263238; element(t263241, 0.0); }); L263238: t263239; }); truthy(t263242) ? t263242 : Value(1.0); }))); (t263243 * num(m3_107968)); })), Value((0.09 * num(m3_107968))), Value(0.0), Value(0.0), Value(G.TAU66_5143)}; invoke(t263236, NM(181), SITE(171680), t263237, uint32_t(7)); }); });
(void)({ const Value t263244 = c2_107948; invoke(t263244, NM(182), SITE(171681), nullptr, uint32_t(0)); });
}
}
(void)({ Value t263245 = x_107966; Value t263246 = y_107967; Value t263247 = m3_107968; f4593(c2_107948, t263245, t263246, t263247, q2_107965, tone3_107958, line10_107955, get(self, NM(154), SITE(171682))); });
}
}
return undefined;
}
// poly2 158283
Value f18896(Value l_108078, Value q2_108079, Value ink2_108049, Value c2_108036, Value L5_108040, Value K2_108035, Value finish2_108033, double m3_108053, double foot8_108052, Value box11_108037, Value s2_108039, Value k_108034) { 
(void)({ const Value t263485 = f18890(q2_108079, L5_108040, K2_108035); set(c2_108036, NM(27), t263485, SITE(171900)); t263485; });
(void)({ const Value t263486 = c2_108036; invoke(t263486, NM(180), SITE(171901), nullptr, uint32_t(0)); });
(void)({ const Value t263487 = l_108078; ({ const Value t263488[] = {Value(function(w18897, "", 2, {c2_108036, finish2_108033, Value(m3_108053), Value(foot8_108052), box11_108037, K2_108035, s2_108039, k_108034}, 2))}; invoke(t263487, NM(21), SITE(171902), t263488, uint32_t(1)); }); });
(void)({ const Value t263489 = c2_108036; invoke(t263489, NM(182), SITE(171903), nullptr, uint32_t(0)); });
return undefined;
}
// step 158955
Value w18957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_108309 = c[0]; 
Value dt_108310 = ({ const Value t263913[] = {({ const Value t263914 = get(o_108309, NM(2592), SITE(172253)); truthy(t263914) ? t263914 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.clamp25_5188, undefined, t263913, uint32_t(3)); });
(void)({ const Value t263915 = null; set(self, NM(1031), t263915, SITE(172254)); t263915; });
if (!less(dt_108310, Value(0.0), 1)) {
return self;
}
double n3_108311 = std::ceil((num(dt_108310) / G.STEP14_5197)); double h4_108312 = (num(dt_108310) / n3_108311);
Value scrub2_108313 = Value(0.0); double slip3_108314 = 0.0; double use_108315 = 0.0;
{ double i_108316 = 0.0;
for (; (i_108316 < n3_108311); (i_108316 = (i_108316 + 1.0))) {
{
(void)({ const Value t263917 = self; ({ const Value t263918[] = {Value(h4_108312), o_108309}; invoke(t263917, NM(1271), SITE(172255), t263918, uint32_t(2)); }); });
(void)(scrub2_108313 = ({ Value t263919 = scrub2_108313; add(t263919, get(self, NM(4066), SITE(172256))); }));
(void)(slip3_108314 = ({ double t263920 = slip3_108314; Jmax(t263920, num(get(self, NM(586), SITE(172257)))); }));
(void)(use_108315 = ({ double t263921 = use_108315; Jmax(t263921, num(get(self, NM(797), SITE(172258)))); }));
}
} }
(void)({ const double t263922 = (num(scrub2_108313) / n3_108311); set(self, NM(4066), Value(t263922), SITE(172259)); t263922; });
(void)({ const double t263923 = use_108315; set(self, NM(797), Value(t263923), SITE(172260)); t263923; });
(void)({ const Value t263924 = self; const Value t263926 = get(t263924, NM(2166), SITE(172261)); const Value t263927 = add(t263926, Value(({ double t263931 = ({ double t263928 = slip3_108314; (t263928 - num(get(self, NM(2166), SITE(172262)))); }); (t263931 * (1.0 - std::exp(({ double t263930 = (-num(dt_108310)); (t263930 / (({ double t263929 = slip3_108314; less(Value(t263929), get(self, NM(2166), SITE(172263)), 1); }) ? 0.07 : 0.16)); })))); }))); set(t263924, NM(2166), t263927, SITE(172264)); t263927; });
if ((less(get(self, NM(2166), SITE(172265)), Value(0.004), 0) && !truthy(slip3_108314))) {
(void)({ const double t263932 = 0.0; set(self, NM(2166), Value(t263932), SITE(172266)); t263932; });
}
return self;
}
// clear 159526
Value w18997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t264676 = false; set(self, NM(132), Value(t264676), SITE(173005)); t264676; });
(void)({ const double t264677 = 0.0; set(self, NM(127), Value(t264677), SITE(173006)); t264677; });
(void)({ const double t264678 = 0.0; set(self, NM(266), Value(t264678), SITE(173007)); t264678; });
(void)({ const double t264679 = 0.0; set(self, NM(141), Value(t264679), SITE(173008)); t264679; });
(void)({ const double t264680 = 0.0; set(self, NM(1272), Value(t264680), SITE(173009)); t264680; });
(void)({ const double t264681 = 0.0; set(self, NM(1509), Value(t264681), SITE(173010)); t264681; });
(void)({ const Value t264682 = ({ 0.0; undefined; }); set(self, NM(1269), t264682, SITE(173011)); t264682; });
return undefined;
}
// clamp29 159926
Value w19029(const Call& c) { (void)c;     Value x_108702 = c[0]; Value t265220 = c[1]; if (t265220.undef()) t265220 = Value(0.0); Value a2_108703 = t265220; Value t265221 = c[2]; if (t265221.undef()) t265221 = Value(1.0); Value b_108704 = t265221; 
return (less(x_108702, a2_108703, 0) ? a2_108703 : (less(x_108702, b_108704, 1) ? b_108704 : x_108702));
}
// constructor 160420
Value w19070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_108898 = c[0]; Value app_108899 = c[1]; 
(void)({ const Value t265921 = self; ({ const Value t265922[] = {el2_108898}; invoke(t265921, NM(3706), SITE(174202), t265922, uint32_t(1)); }); });
(void)({ const Value t265924 = ({ const Value t265923[] = {el2_108898}; construct(G.Surface_52, t265923, uint32_t(1)); }); set(self, NM(78), t265924, SITE(174203)); t265924; });
(void)({ const bool t265925 = true; set(get(self, NM(78), SITE(174204)), NM(159), Value(t265925), SITE(174205)); t265925; });
(void)({ Value t265928 = get(self, NM(78), SITE(174206)); ({ const Value t265927 = ({ const Value t265926[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t265926, uint32_t(3)); }); set(t265928, NM(521), t265927, SITE(174207)); t265927; }); });
(void)({ const Value t265929 = app_108899; set(self, NM(3778), t265929, SITE(174208)); t265929; });
(void)({ const Value t265932 = ({ const Value t265930 = get(app_108899, NM(1624), SITE(174209)); ({ const Value t265931[] = {TX(14675), Value(object())}; invoke(t265930, NM(197), SITE(174210), t265931, uint32_t(2)); }); }); set(self, NM(1272), t265932, SITE(174211)); t265932; });
{
Value o_108900 = ({ Obj* t265933 = object(1); copyInto(t265933, ({ const Value t265934 = get(app_108899, NM(1624), SITE(174212)); ({ const Value t265935[] = {TX(14676), Value(object())}; invoke(t265934, NM(197), SITE(174213), t265935, uint32_t(2)); }); })); Value{t265933}; });
if ((({ Value t265936 = get(o_108900, NM(188), SITE(174214)); equal(t265936, ({ 0.0; undefined; })); }) && ({ Value t265937 = get(o_108900, NM(133), SITE(174215)); !equal(t265937, ({ 0.0; undefined; })); }))) {
(void)({ const Value t265940 = ({ const Value t265939 = ({ Value t265938 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t265938, get(o_108900, NM(133), SITE(174216))); }); !t265939.none() ? t265939 : Value(0.0); }); set(o_108900, NM(133), t265940, SITE(174217)); t265940; });
}
if (!equal(get(o_108900, NM(188), SITE(174218)), Value(3.0))) {
{
for (Walk t265941(listed({listed({TX(14677), Value(0.0)}), listed({TX(14678), Value(1.0)}), listed({TX(14679), Value(0.0)}), listed({TX(14680), Value(0.0)})})); t265941.next();) { const Value t265942 = listOf(t265941.now()); Value k_108901 = element(t265942, 0.0); Value was_108902 = element(t265942, 1.0);
if (equal(element(o_108900, k_108901), was_108902)) {
(void)eraseAt(o_108900, k_108901);
}
}
(void)({ const double t265943 = 3.0; set(o_108900, NM(188), Value(t265943), SITE(174219)); t265943; });
}
}
(void)({ const Value t265945 = ({ Obj* t265944 = object(2); copyInto(t265944, G.TOUR_5256); copyInto(t265944, o_108900); Value{t265944}; }); set(self, NM(200), t265945, SITE(174220)); t265945; });
}
{
Value b_108903 = ({ const Value t265946 = get(app_108899, NM(1624), SITE(174221)); ({ const Value t265947[] = {TX(14681), null}; invoke(t265946, NM(197), SITE(174222), t265947, uint32_t(2)); }); });
(void)({ const Value t265951 = (truthy(({ const Value t265950 = b_108903; !truthy(t265950) ? t265950 : Value((std::fabs(({ Value t265949 = ({ const Value t265948 = global(NM(550), SITE(174223)); invoke(t265948, NM(586), SITE(174224), nullptr, uint32_t(0)); }); (num(t265949) - num(get(b_108903, NM(54), SITE(174225)))); })) < 600000.0)); })) ? b_108903 : null); set(self, NM(694), t265951, SITE(174226)); t265951; });
}
if (!truthy(({ Value t265952 = G.LANDS3_3659; element(t265952, get(get(self, NM(200), SITE(174227)), NM(79), SITE(174228))); }))) {
(void)({ const double t265953 = 0.0; set(get(self, NM(200), SITE(174229)), NM(79), Value(t265953), SITE(174230)); t265953; });
}
(void)({ const Value t265956 = ({ const Value t265955 = ({ Value t265954 = get(self, NM(1272), SITE(174231)); element(t265954, get(self, NM(50), SITE(174232))); }); truthy(t265955) ? t265955 : (truthy(get(get(self, NM(200), SITE(174234)), NM(79), SITE(174235))) ? Value(object()) : get(self, NM(1272), SITE(174233))); }); set(self, NM(710), t265956, SITE(174236)); t265956; });
(void)({ const Value t265957 = Value(array()); set(self, NM(1449), t265957, SITE(174237)); t265957; });
(void)({ const double t265958 = 0.34; set(self, NM(54), Value(t265958), SITE(174238)); t265958; });
(void)({ const double t265959 = 0.0; set(self, NM(154), Value(t265959), SITE(174239)); t265959; });
(void)({ const double t265960 = 0.0; set(self, NM(754), Value(t265960), SITE(174240)); t265960; });
(void)({ const Value t265961 = construct(G.Scene3_4920, nullptr, uint32_t(0)); set(self, NM(2161), t265961, SITE(174241)); t265961; });
(void)({ const bool t265962 = true; set(get(self, NM(2161), SITE(174242)), NM(3726), Value(t265962), SITE(174243)); t265962; });
(void)({ const Value t265963 = construct(G.Motion_321, nullptr, uint32_t(0)); set(self, NM(1451), t265963, SITE(174244)); t265963; });
(void)({ const bool t265964 = false; set(self, NM(556), Value(t265964), SITE(174245)); t265964; });
(void)({ const Value t265965 = made(SHAPE(2642), {TX(241), Value(0.0)}); set(self, NM(478), t265965, SITE(174246)); t265965; });
(void)({ const double t265966 = 0.0; set(self, NM(2214), Value(t265966), SITE(174247)); t265966; });
(void)({ const double t265967 = 0.0; set(self, NM(146), Value(t265967), SITE(174248)); t265967; });
(void)({ const Value t265969 = ({ const Value t265968 = get(get(self, NM(710), SITE(174249)), NM(78), SITE(174250)); !t265968.none() ? t265968 : Value(1200.0); }); set(self, NM(1864), t265969, SITE(174251)); t265969; });
(void)({ const Value t265971 = ({ const Value t265970 = get(get(self, NM(710), SITE(174252)), NM(2558), SITE(174253)); !t265970.none() ? t265970 : Value(0.0); }); set(self, NM(2558), t265971, SITE(174254)); t265971; });
(void)({ const Value t265972 = null; set(self, NM(150), t265972, SITE(174255)); t265972; });
return self;
}
// arrow 161098
Value w19134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109103 = c[0]; Value w_109104 = c[1]; Value y_109105 = c[2]; 
if (!truthy(get(self, NM(421), SITE(175465)))) {
return undefined;
}
Value D10_109106 = get(self, NM(1060), SITE(175466)); Value f3_109107 = get(self, NM(478), SITE(175467)); Value on13_109108 = ({ const Value t266954 = ({ const Value t266953 = get(D10_109106, NM(391), SITE(175468)); !truthy(t266953) ? t266953 : Value(!truthy(get(D10_109106, NM(419), SITE(175469)))); }); !truthy(t266954) ? t266954 : get(f3_109107, NM(561), SITE(175470)); });
(void)({ const Value t266959 = ({ Value t266958 = ({ const Value t266955 = get(self, NM(4111), SITE(175471)); truthy(t266955) ? t266955 : Value(0.0); }); add(t266958, Value((({ double t266957 = (truthy(on13_109108) ? 1.0 : 0.0); (t266957 - num(({ const Value t266956 = get(self, NM(4111), SITE(175472)); truthy(t266956) ? t266956 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(4111), t266959, SITE(175473)); t266959; });
if (less(get(self, NM(4111), SITE(175474)), Value(0.03), 0)) {
return undefined;
}
bool lit8_109109 = (Jmod((num(get(self, NM(154), SITE(175475))) * 1.45), 1.0) < 0.55); double X_109110 = Jround((num(w_109104) / 2.0)); double Y_109111 = Jround(num(y_109105));
(void)({ const Value t266960 = x_109103; invoke(t266960, NM(35), SITE(175476), nullptr, uint32_t(0)); });
(void)({ const double t266961 = (num(get(self, NM(4111), SITE(175477))) * 0.6); set(x_109103, NM(30), Value(t266961), SITE(175478)); t266961; });
(void)({ const Value t266962 = TX(14713); set(x_109103, NM(27), t266962, SITE(175479)); t266962; });
(void)({ const Value t266963 = x_109103; invoke(t266963, NM(180), SITE(175480), nullptr, uint32_t(0)); });
(void)({ const Value t266964 = x_109103; ({ const Value t266965[] = {Value((X_109110 + 4.0)), Value(Y_109111), Value(14.0), Value(0.0), Value(7.0)}; invoke(t266964, NM(196), SITE(175481), t266965, uint32_t(5)); }); });
(void)({ const Value t266966 = x_109103; invoke(t266966, NM(182), SITE(175482), nullptr, uint32_t(0)); });
(void)({ const double t266967 = (num(get(self, NM(4111), SITE(175483))) * (lit8_109109 ? 1.0 : 0.25)); set(x_109103, NM(30), Value(t266967), SITE(175484)); t266967; });
(void)({ const Value t266968 = TX(14714); set(x_109103, NM(27), t266968, SITE(175485)); t266968; });
(void)({ const Value t266969 = x_109103; invoke(t266969, NM(180), SITE(175486), nullptr, uint32_t(0)); });
(void)({ const Value t266970 = x_109103; ({ const Value t266971[] = {Value((X_109110 + 13.0)), Value(Y_109111)}; invoke(t266970, NM(187), SITE(175487), t266971, uint32_t(2)); }); });
(void)({ const Value t266972 = x_109103; ({ const Value t266973[] = {Value((X_109110 + 4.0)), Value((Y_109111 - 7.0))}; invoke(t266972, NM(186), SITE(175488), t266973, uint32_t(2)); }); });
(void)({ const Value t266974 = x_109103; ({ const Value t266975[] = {Value((X_109110 + 4.0)), Value((Y_109111 - 3.0))}; invoke(t266974, NM(186), SITE(175489), t266975, uint32_t(2)); }); });
(void)({ const Value t266976 = x_109103; ({ const Value t266977[] = {Value((X_109110 - 5.0)), Value((Y_109111 - 3.0))}; invoke(t266976, NM(186), SITE(175490), t266977, uint32_t(2)); }); });
(void)({ const Value t266978 = x_109103; ({ const Value t266979[] = {Value((X_109110 - 5.0)), Value((Y_109111 + 3.0))}; invoke(t266978, NM(186), SITE(175491), t266979, uint32_t(2)); }); });
(void)({ const Value t266980 = x_109103; ({ const Value t266981[] = {Value((X_109110 + 4.0)), Value((Y_109111 + 3.0))}; invoke(t266980, NM(186), SITE(175492), t266981, uint32_t(2)); }); });
(void)({ const Value t266982 = x_109103; ({ const Value t266983[] = {Value((X_109110 + 4.0)), Value((Y_109111 + 7.0))}; invoke(t266982, NM(186), SITE(175493), t266983, uint32_t(2)); }); });
(void)({ const Value t266984 = x_109103; invoke(t266984, NM(185), SITE(175494), nullptr, uint32_t(0)); });
(void)({ const Value t266985 = x_109103; invoke(t266985, NM(182), SITE(175495), nullptr, uint32_t(0)); });
(void)({ const Value t266986 = x_109103; invoke(t266986, NM(40), SITE(175496), nullptr, uint32_t(0)); });
return undefined;
}
// rest 162303
Value w19269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268740 = TX(670); set(self, NM(1183), t268740, SITE(177456)); t268740; });
(void)({ const double t268741 = 0.0; set(self, NM(153), Value(t268741), SITE(177457)); t268741; });
(void)({ const Value t268742 = self; ({ const Value t268743[] = {TX(670)}; invoke(t268742, NM(2306), SITE(177458), t268743, uint32_t(1)); }); });
(void)({ const bool t268746 = true; set(({ const Value t268744 = get(self, NM(350), SITE(177459)); ({ const Value t268745[] = {TX(14830)}; invoke(t268744, NM(2542), SITE(177460), t268745, uint32_t(1)); }); }), NM(1120), Value(t268746), SITE(177461)); t268746; });
(void)({ const bool t268749 = false; set(({ const Value t268747 = get(self, NM(350), SITE(177462)); ({ const Value t268748[] = {TX(14812)}; invoke(t268747, NM(2542), SITE(177463), t268748, uint32_t(1)); }); }), NM(1120), Value(t268749), SITE(177464)); t268749; });
(void)({ const Value t268752 = get(({ const Value t268750 = get(self, NM(350), SITE(177465)); ({ const Value t268751[] = {TX(14831)}; invoke(t268750, NM(2542), SITE(177466), t268751, uint32_t(1)); }); }), NM(18), SITE(177467)); ({ const Value t268753[] = {TX(5091)}; invoke(t268752, NM(2549), SITE(177468), t268753, uint32_t(1)); }); });
return undefined;
}
// no 162729
Value w19302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t269213 = self; invoke(t269213, NM(2120), SITE(177878), nullptr, uint32_t(0)); }))));
}
// function 162791
Value w19312(const Call& c) { (void)c;     Value b_109947 = c[0]; 
return get(b_109947, NM(2950), SITE(178009));
}
// act 165275
Value w19471(const Call& c) { (void)c;     Value x_110640 = c[0]; Value k_110641 = c[1]; 
(void)({ Value t271169 = get(x_110640, NM(202), SITE(179870)); ({ const double t271168 = (equal(k_110641, TX(3519)) ? 1.0 : 0.0); set(t271169, NM(2169), Value(t271168), SITE(179871)); t271168; }); });
return undefined;
}
// function 166018
Value w19688(const Call& c) { Globals& G = *now_; (void)c;     Value x_110844 = c[0]; 
return ({ const Value t271317[] = {x_110844}; call(G.told2_5409, undefined, t271317, uint32_t(1)); });
}
// function 166048
Value w19709(const Call& c) { (void)c;     Value x_110866 = c[0]; 
return Value((less(get(x_110866, NM(146), SITE(180206)), Value(9.0), 1) && less(get(x_110866, NM(146), SITE(180207)), Value(19.0), 0)));
}
// round52 166535
Value w19736(const Call& c) { (void)c;     Value v_110900 = c[0]; 
return Value((less(v_110900, Value(200.0), 0) ? (Jround((num(v_110900) / 5.0)) * 5.0) : (less(v_110900, Value(5000.0), 0) ? (Jround((num(v_110900) / 25.0)) * 25.0) : (Jround((num(v_110900) / 250.0)) * 250.0))));
}
// function 166695
Value w19765(const Call& c) { Globals& G = *now_; (void)c;   const Value i_110961 = c.fn->held_()[0];  Value f3_110962 = c[0]; 
return Value((((!equal(f3_110962, TX(3507)) && !truthy(({ const Value t271452 = ({ const Value t271451 = get(element(G.FAULTS_5485, f3_110962), NM(1118), SITE(180271)); truthy(t271451) ? t271451 : Value(array()); }); ({ const Value t271453[] = {({ const Value t271454[] = {i_110961, f3_110962}; call(G.whose_5486, undefined, t271454, uint32_t(2)); })}; invoke(t271452, NM(306), SITE(180272), t271453, uint32_t(1)); }); }))) && !truthy(({ const Value t271458 = get(element(G.FAULTS_5485, f3_110962), NM(322), SITE(180273)); !truthy(t271458) ? t271458 : Value(!truthy(({ const Value t271455 = get(element(G.FAULTS_5485, f3_110962), NM(322), SITE(180274)); ({ const Value t271456[] = {({ const Value t271457[] = {i_110961, f3_110962}; call(G.whose_5486, undefined, t271457, uint32_t(2)); })}; invoke(t271455, NM(306), SITE(180275), t271456, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5485, f3_110962), NM(1895), SITE(180276)), TX(2991)) && !truthy(get(element(G.CARS6_5463, i_110961), NM(2095), SITE(180277))))));
}
// trapOf 166894
Value w19802(const Call& c) { Globals& G = *now_; (void)c;     Value car3_111031 = c[0]; Value et_111032 = c[1]; Value t271564 = c[2]; if (t271564.undef()) t271564 = Value(2.0); Value dist_111033 = t271564; 
return Value((({ Value t271567 = element(get(({ Value t271565 = G.T5_5468; element(t271565, get(car3_111031, NM(141), SITE(180363))); }), NM(1990), SITE(180364)), dist_111033); (num(t271567) * num(element(get(({ Value t271566 = G.T5_5468; element(t271566, get(car3_111031, NM(141), SITE(180365))); }), NM(1989), SITE(180366)), dist_111033))); }) / num(et_111032)));
}
// function 167054
Value w19862(const Call& c) { (void)c;     Value q2_111148 = c[0]; 
return Value(!truthy(({ const Value t271788 = regex(TX(15929), ""); ({ const Value t271789[] = {get(q2_111148, NM(742), SITE(180511))}; invoke(t271788, NM(231), SITE(180512), t271789, uint32_t(1)); }); })));
}
// shownPace 167368
Value w19895(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111193 = c[0]; Value i_111194 = c[1]; Value dist_111195 = c[2]; 
Value t_111196 = element(get(s2_111193, NM(355), SITE(180596)), i_111194);
return (truthy(t_111196) ? Value(({ double t271899 = (num(t_111196) * num(element(get(element(G.T5_5468, i_111194), NM(1989), SITE(180597)), dist_111195))); (t271899 / num(element(get(element(G.T5_5468, i_111194), NM(1989), SITE(180598)), 2.0))); })) : null);
}
// scenelater 168062
Value w20056(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111475 = c[0]; Value id_111476 = c[1]; 
(void)({ const Value t272785[] = {s2_111475}; call(G.free2_5640, undefined, t272785, uint32_t(1)); });
if (truthy(get(s2_111475, NM(2156), SITE(181230)))) {
(void)({ const Value t272786 = id_111476; set(get(s2_111475, NM(2156), SITE(181231)), NM(2121), t272786, SITE(181232)); t272786; });
}
return undefined;
}
// home 168386
Value w20085(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111557 = c[0]; 
Value e_111558 = get(s2_111557, NM(2200), SITE(181594));
(void)({ const Value t273212[] = {e_111558, TX(16201)}; call(G.need2_5639, undefined, t273212, uint32_t(2)); });
if (equal(get(e_111558, NM(57), SITE(181595)), TX(3260))) {
return ({ const Value t273213 = G.WAY5_5719; ({ const Value t273214[] = {s2_111557}; invoke(t273213, NM(485), SITE(181596), t273214, uint32_t(1)); }); });
}
if ((equal(get(e_111558, NM(1865), SITE(181597)), TX(3601)) || equal(get(e_111558, NM(1865), SITE(181598)), TX(868)))) {
{
(void)({ const Value t273215 = get(e_111558, NM(2198), SITE(181599)); ({ const Value t273216[] = {TX(16202)}; invoke(t273215, NM(2), SITE(181600), t273216, uint32_t(1)); }); });
if (!equal(get(e_111558, NM(57), SITE(181601)), TX(3517))) {
(void)({ const bool t273217 = true; set(e_111558, NM(2338), Value(t273217), SITE(181602)); t273217; });
}
}
}
(void)f5744(s2_111557);
return undefined;
}
// winter 168403
Value w20087(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111560 = c[0]; Value k_111561 = c[1]; 
(void)({ const Value t273223[] = {({ const Value t273224 = get(s2_111560, NM(520), SITE(181608)); !truthy(t273224) ? t273224 : Value(!truthy(get(s2_111560, NM(2166), SITE(181609)))); }), TX(16205)}; call(G.need2_5639, undefined, t273223, uint32_t(2)); });
(void)f5768(s2_111560, k_111561);
return undefined;
}
// noRoof 168574
Value w20123(const Call& c) { Globals& G = *now_; (void)c;     Value i_111623 = c[0]; 
return ({ const Value t273343 = ({ const Value t273341 = ({ const Value t273335 = listed({TX(3318), TX(669)}); ({ const Value t273336[] = {({ Value t273338; t273338 = ({ const Value t273339 = element(G.CARS6_5463, i_111623); if (t273339.none()) goto L273337; get(t273339, NM(57), SITE(181702)); }); L273337: t273338; })}; invoke(t273335, NM(306), SITE(181703), t273336, uint32_t(1)); }); }); truthy(t273341) ? t273341 : Value(equal(({ const Value t273340[] = {i_111623}; call(G.bodyOf_123, undefined, t273340, uint32_t(1)); }), Value(15.0))); }); truthy(t273343) ? t273343 : Value(equal(({ const Value t273342[] = {i_111623}; call(G.bodyOf_123, undefined, t273342, uint32_t(1)); }), Value(22.0))); });
}
// oneIn 169080
Value w20135(const Call& c) { Globals& G = *now_; (void)c;     Value p_111652 = c[0]; 
double n3_111653 = Jmax(2.0, Jround((1.0 / num(p_111652))));
return glue({TX(16231), ({ const Value t273392 = element(G.WORD2_5681, n3_111653); truthy(t273392) ? t273392 : ((n3_111653 < 18.0) ? TX(16232) : ((n3_111653 < 30.0) ? TX(16233) : TX(3568))); })});
}
// function 169668
Value w20234(const Call& c) { (void)c;     Value x_111864 = c[0]; Value y_111865 = c[1]; 
return Value(({ double t274247 = f5593(y_111865); (t274247 - f5593(x_111864)); }));
}
// function 169747
Value w20293(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111960 = c.fn->held_()[0];  Value k2_111971 = c[0]; 
return (equal(k2_111971, TX(370)) ? ({ const Value t274796[] = {get(c2_111960, NM(141), SITE(183216)), TX(16652), get(G.SAW_5634, NM(701), SITE(183217))}; call(G.by2_5480, undefined, t274796, uint32_t(3)); }) : element(G.SAW_5634, k2_111971));
}
// function 170798
Value w20434(const Call& c) { (void)c;   const Value c2_112280 = c.fn->held_()[0];  Value p_112281 = c[0]; 
return ({ const Value t275682 = p_112281; ({ const Value t275683[] = {Value(0.21), Value(0.24), Value(function(w20435, "", 1, {c2_112280}, 2))}; invoke(t275682, NM(419), SITE(184314), t275683, uint32_t(3)); }); });
}
// function 170827
Value w20447(const Call& c) { (void)c;   const double e_112301 = num(c.fn->held_()[0]); const double u_112300 = num(c.fn->held_()[1]); const double q2_112299 = num(c.fn->held_()[2]); Box* n3_112298 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_112295 = c.fn->held_()[4];  Value p2_112302 = c[0]; 
return ({ const Value t275726 = p2_112302; ({ const Value t275727[] = {Value((0.04 + e_112301)), Value((0.02 + ((0.24 * u_112300) * (0.4 + (0.6 * q2_112299))))), Value((0.006 + (0.012 * Jmod((num(n3_112298->v) * 0.23), 1.0)))), get(get(c2_112295, NM(78), SITE(184371)), NM(520), SITE(184372)), Value(0.0)}; invoke(t275726, NM(143), SITE(184373), t275727, uint32_t(5)); }); });
}
// function 170835
Value w20448(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112304 = c[0]; 
double a2_112305 = ({ double t275730 = (std::sin((num(get(c2_112304, NM(153), SITE(184374))) * 1.1)) * 0.05); (t275730 + (({ Value t275729 = ({ const Value t275728 = get(get(c2_112304, NM(78), SITE(184375)), NM(1430), SITE(184376)); truthy(t275728) ? t275728 : Value(0.0); }); (num(t275729) * std::sin((num(get(c2_112304, NM(153), SITE(184377))) * 5.0))); }) * 0.4)); }); double L5_112306 = 1.05; double top3_112307 = Jmax(0.0, ({ Value t275732 = get(get(c2_112304, NM(570), SITE(184378)), NM(119), SITE(184379)); (num(t275732) - ({ double t275731 = G.HIGH5_5745; (t275731 * num(get(get(c2_112304, NM(570), SITE(184380)), NM(164), SITE(184381)))); })); })); Value X02_112308 = ({ const Value t275733 = c2_112304; ({ const Value t275734[] = {get(get(c2_112304, NM(832), SITE(184382)), NM(1653), SITE(184383))}; invoke(t275733, NM(114), SITE(184384), t275734, uint32_t(1)); }); });
(void)({ const Value t275735 = get(c2_112304, NM(254), SITE(184385)); ({ const Value t275736[] = {X02_112308, Value(top3_112307), Value(function(w20449, "", 1, {Value(L5_112306), c2_112304, Value(a2_112305)}, 2))}; invoke(t275735, NM(54), SITE(184386), t275736, uint32_t(3)); }); });
(void)({ Value t275739 = get(c2_112304, NM(78), SITE(184393)); ({ const Value t275738 = listed({add(get(get(c2_112304, NM(832), SITE(184387)), NM(1653), SITE(184388)), Value((std::sin(a2_112305) * 1.2))), Value(((({ double t275737 = (num(get(get(c2_112304, NM(570), SITE(184389)), NM(119), SITE(184390))) - top3_112307); (t275737 / num(get(get(c2_112304, NM(570), SITE(184391)), NM(164), SITE(184392)))); }) - L5_112306) - 0.2))}); set(t275739, NM(4244), t275738, SITE(184394)); t275738; }); });
return undefined;
}
// function 171262
Value w20492(const Call& c) { (void)c;   const Value c2_112467 = c.fn->held_()[0];  Value p_112468 = c[0]; 
(void)({ const Value t276174 = p_112468; ({ const Value t276175[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_112467, NM(153), SITE(184792))), 2.4) < 1.8) ? TX(7498) : TX(7499)), Value(0.0)}; invoke(t276174, NM(143), SITE(184793), t276175, uint32_t(5)); }); });
double u_112469 = Jmod(num(get(c2_112467, NM(153), SITE(184794))), 21.0);
if ((u_112469 < 5.0)) {
{
(void)({ const Value t276176 = p_112468; ({ const Value t276177[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16790), Value(0.0)}; invoke(t276176, NM(158), SITE(184795), t276177, uint32_t(6)); }); });
}
}
if ((u_112469 < 9.0)) {
{ double n3_112470 = 0.0;
for (; (n3_112470 < 3.0); (n3_112470 = (n3_112470 + 1.0))) {
{
Value f3_112471 = ({ Value t276179 = get(c2_112467, NM(153), SITE(184796)); f61(t276179, 0.4, n3_112470, Value(3.0), undefined); });
(void)({ const Value t276180 = p_112468; ({ const Value t276181[] = {Value((0.14 + (0.02 * std::sin(({ double t276182 = (num(get(c2_112467, NM(153), SITE(184797))) * 2.0); (t276182 + n3_112470); }))))), Value((0.16 + (num(f3_112471) * 0.32))), Value((0.03 + (num(f3_112471) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_112471))))}; invoke(t276180, NM(240), SITE(184798), t276181, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 171273
Value w20493(const Call& c) { (void)c;     Value c2_112472 = c[0]; 
return ({ const Value t276183 = c2_112472; ({ const Value t276184[] = {TX(4056), Value(function(w20494, "", 1, {c2_112472}, 2))}; invoke(t276183, NM(2395), SITE(184799), t276184, uint32_t(2)); }); });
}
// blow2 171397
Value w20520(const Call& c) { (void)c;     Value t_112530 = c[0]; Value hits2_112531 = c[1]; Value a2_112532 = c[2]; 
return Value((num(a2_112532) * num(({ const Value t276307 = global(NM(14), SITE(184937)); ({ Arr* t276308 = array(2); t276308->push(Value(1.0)); spread(t276308, ({ const Value t276309 = hits2_112531; ({ const Value t276310[] = {Value(function(w20521, "", 1, {t_112530}, 2))}; invoke(t276309, NM(16), SITE(184938), t276310, uint32_t(1)); }); })); const Value t276308r = invoke(t276307, NM(252), SITE(184939), t276308->a, uint32_t(t276308->n)); keep(t276308); t276308r; }); }))));
}
// STORIES 171456
Value w20543(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5859;
}
// function 172058
Value w20604(const Call& c) { (void)c;   const Value id_112672 = c.fn->held_()[0];  Value z_112677 = c[0]; 
return Value(equal(element(z_112677, 0.0), id_112672));
}
// function 172271
Value w20645(const Call& c) { (void)c;   const double a2_112774 = num(c.fn->held_()[0]);  Value q2_112786 = c[0]; Value r_112787 = c[1]; 
return Value(({ double t276964 = std::sin(num(add(Value(a2_112774), r_112787))); (t276964 - std::sin(num(add(Value(a2_112774), q2_112786)))); }));
}
// function 172601
Value w20709(const Call& c) { (void)c;     Value p2_112964 = c[0]; 
(void)({ const Value t277373 = p2_112964; ({ const Value t277374[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4275)}; invoke(t277373, NM(158), SITE(185693), t277374, uint32_t(5)); }); });
(void)({ const Value t277375 = p2_112964; ({ const Value t277376[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4276), Value(0.0)}; invoke(t277375, NM(254), SITE(185694), t277376, uint32_t(3)); }); });
return undefined;
}
// function 172653
Value w20725(const Call& c) { (void)c;      
return Value(1.0);
}
// act 172677
Value w20743(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_8002;
}
// function 173076
Value w20786(const Call& c) { (void)c;     Value c2_113025 = c[0]; 
double u_113026 = (Jmod(num(get(c2_113025, NM(153), SITE(185806))), 27.0) / 5.0); const Value t277546 = c2_113025; needObject(t277546); Value P15_113027 = get(t277546, NM(832), SITE(185807)); Value V5_113028 = get(t277546, NM(570), SITE(185808)); Value X_113029 = get(t277546, NM(114), SITE(185809));
if (((u_113026 < 1.0) && !truthy(({ const Value t277547 = listed({TX(2107), TX(3601)}); ({ const Value t277548[] = {get(P15_113027, NM(1098), SITE(185810))}; invoke(t277547, NM(306), SITE(185811), t277548, uint32_t(1)); }); })))) {
{
double L5_113030 = ({ Value t277549 = get(P15_113027, NM(327), SITE(185812)); (num(t277549) - num(get(P15_113027, NM(12), SITE(185813)))); });
(void)({ const Value t277550 = get(c2_113025, NM(7), SITE(185814)); invoke(t277550, NM(35), SITE(185815), nullptr, uint32_t(0)); });
(void)({ const Value t277551 = get(c2_113025, NM(7), SITE(185816)); invoke(t277551, NM(180), SITE(185817), nullptr, uint32_t(0)); });
Value z0_113031 = ({ const Value t277552[] = {Value(({ Value t277553 = element(get(P15_113027, NM(482), SITE(185818)), 0.0); (num(t277553) - (equal(get(P15_113027, NM(1098), SITE(185819)), TX(666)) ? 0.6 : 0.4)); }))}; call(X_113029, undefined, t277552, uint32_t(1)); }); Value bin_113032 = ({ const Value t277555 = get(get(P15_113027, NM(54), SITE(185820)), NM(3495), SITE(185821)); !truthy(t277555) ? t277555 : Value(Jmin(num(z0_113031), num(({ const Value t277554[] = {Value((num(get(get(get(P15_113027, NM(54), SITE(185822)), NM(3495), SITE(185823)), NM(7), SITE(185824))) - 0.04))}; call(X_113029, undefined, t277554, uint32_t(1)); })))); });
(void)({ const Value t277556 = get(c2_113025, NM(7), SITE(185825)); ({ const Value t277557[] = {Value(0.0), Value(0.0), ({ const Value t277558 = bin_113032; !t277558.none() ? t277558 : z0_113031; }), get(V5_113028, NM(119), SITE(185826))}; invoke(t277556, NM(245), SITE(185827), t277557, uint32_t(4)); }); });
if (truthy(({ const Value t277559 = bin_113032; !truthy(t277559) ? t277559 : Value(less(z0_113031, bin_113032, 1)); }))) {
(void)({ const Value t277560 = get(c2_113025, NM(7), SITE(185828)); ({ const Value t277561[] = {bin_113032, Value(0.0), Value((num(z0_113031) - num(bin_113032))), Value(({ Value t277562 = get(V5_113028, NM(119), SITE(185829)); (num(t277562) - (1.1 * num(get(V5_113028, NM(164), SITE(185830))))); }))}; invoke(t277560, NM(245), SITE(185831), t277561, uint32_t(4)); }); });
}
if (truthy(({ const Value t277563 = get(P15_113027, NM(2292), SITE(185832)); !truthy(t277563) ? t277563 : Value(!equal(get(P15_113027, NM(1098), SITE(185833)), TX(666))); }))) {
(void)({ const Value t277564 = get(c2_113025, NM(7), SITE(185834)); ({ const Value t277565[] = {({ const Value t277566[] = {add(element(get(P15_113027, NM(482), SITE(185835)), 1.0), Value(0.4))}; call(X_113029, undefined, t277566, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t277569 = ({ const Value t277567[] = {Value((num(get(P15_113027, NM(2292), SITE(185836))) - 0.12))}; call(X_113029, undefined, t277567, uint32_t(1)); }); (num(t277569) - num(({ const Value t277568[] = {add(element(get(P15_113027, NM(482), SITE(185837)), 1.0), Value(0.4))}; call(X_113029, undefined, t277568, uint32_t(1)); }))); }))), get(V5_113028, NM(119), SITE(185838))}; invoke(t277564, NM(245), SITE(185839), t277565, uint32_t(4)); }); });
}
(void)({ const Value t277570 = get(c2_113025, NM(7), SITE(185840)); invoke(t277570, NM(317), SITE(185841), nullptr, uint32_t(0)); });
(void)({ const Value t277571 = get(c2_113025, NM(254), SITE(185842)); ({ const Value t277572[] = {({ const Value t277573[] = {Value(0.0)}; call(X_113029, undefined, t277573, uint32_t(1)); }), Value(({ Value t277574 = get(V5_113028, NM(119), SITE(185843)); (num(t277574) - (0.55 * num(get(V5_113028, NM(164), SITE(185844))))); })), Value(function(w20787, "", 1, {c2_113025, P15_113027, Value(L5_113030), Value(u_113026)}, 2))}; invoke(t277571, NM(54), SITE(185845), t277572, uint32_t(3)); }); });
(void)({ const Value t277575 = TX(397); set(get(c2_113025, NM(7), SITE(185846)), NM(27), t277575, SITE(185847)); t277575; });
(void)({ const Value t277576 = get(c2_113025, NM(7), SITE(185848)); invoke(t277576, NM(40), SITE(185849), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 173344
Value w20831(const Call& c) { (void)c;   const Value p_113150 = c.fn->held_()[0];  Value q2_113156 = c[0]; Value n3_113157 = c[1]; 
(void)({ const Value t277937 = p_113150; ({ const Value t277938[] = {q2_113156, Value(0.14), Value((0.735 - (num(n3_113157) * 0.05))), Value(0.036), TX(4515), TX(13)}; invoke(t277937, NM(153), SITE(186148), t277938, uint32_t(6)); }); });
return undefined;
}
// function 173908
Value w20889(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113295 = c[0]; 
Value d_113296 = ({ const Value t278355[] = {({ const Value t278356 = get(get(c2_113295, NM(78), SITE(186428)), NM(133), SITE(186429)); !t278356.none() ? t278356 : Value(14.0); })}; call(G.dayOf4_5738, undefined, t278355, uint32_t(1)); }); Value x_113297 = get(c2_113295, NM(7), SITE(186430)); Value a2_113298 = ({ const Value t278357 = c2_113295; ({ const Value t278358[] = {get(get(c2_113295, NM(832), SITE(186431)), NM(12), SITE(186432))}; invoke(t278357, NM(114), SITE(186433), t278358, uint32_t(1)); }); }); Value k_113299 = get(get(c2_113295, NM(570), SITE(186434)), NM(164), SITE(186435));
(void)({ const Value t278359 = glue({TX(17072), Value((0.16 * num(d_113296))), TX(22)}); set(x_113297, NM(27), t278359, SITE(186436)); t278359; });
(void)({ const Value t278360 = x_113297; invoke(t278360, NM(180), SITE(186437), nullptr, uint32_t(0)); });
(void)({ const Value t278361 = x_113297; ({ const Value t278362[] = {Value((num(a2_113298) - 2.0)), Value(({ Value t278363 = get(get(c2_113295, NM(570), SITE(186438)), NM(8), SITE(186439)); (num(t278363) - (1.9 * num(k_113299))); }))}; invoke(t278361, NM(187), SITE(186440), t278362, uint32_t(2)); }); });
(void)({ const Value t278364 = x_113297; ({ const Value t278365[] = {add(a2_113298, Value((0.7 * num(k_113299)))), get(get(c2_113295, NM(570), SITE(186441)), NM(8), SITE(186442))}; invoke(t278364, NM(186), SITE(186443), t278365, uint32_t(2)); }); });
(void)({ const Value t278366 = x_113297; ({ const Value t278367[] = {Value((num(a2_113298) - 2.0)), get(get(c2_113295, NM(570), SITE(186444)), NM(8), SITE(186445))}; invoke(t278366, NM(186), SITE(186446), t278367, uint32_t(2)); }); });
(void)({ const Value t278368 = x_113297; invoke(t278368, NM(185), SITE(186447), nullptr, uint32_t(0)); });
(void)({ const Value t278369 = x_113297; invoke(t278369, NM(182), SITE(186448), nullptr, uint32_t(0)); });
return undefined;
}
// lift 174207
Value w20959(const Call& c) { (void)c;      
return undefined;
}
// function 174643
Value w21010(const Call& c) { (void)c;     Value c2_113620 = c[0]; 
{ double n3_113621 = 0.0;
for (; (n3_113621 < 4.0); (n3_113621 = (n3_113621 + 1.0))) {
{
double a2_113622 = (num(({ Value t279338 = get(get(c2_113620, NM(832), SITE(187065)), NM(12), SITE(187066)); add(t279338, Value(({ double t279337 = ({ double t279335 = (num(get(c2_113620, NM(153), SITE(187067))) * 0.12); (t279335 + (n3_113621 * 2.3)); }); Jmod(t279337, (({ Value t279336 = get(get(c2_113620, NM(832), SITE(187068)), NM(327), SITE(187069)); (num(t279336) - num(get(get(c2_113620, NM(832), SITE(187070)), NM(12), SITE(187071)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t279339 = get(c2_113620, NM(254), SITE(187072)); ({ const Value t279340[] = {({ const Value t279341 = c2_113620; ({ const Value t279342[] = {Value(a2_113622)}; invoke(t279341, NM(114), SITE(187073), t279342, uint32_t(1)); }); }), Value(({ Value t279343 = get(get(c2_113620, NM(570), SITE(187074)), NM(8), SITE(187075)); (num(t279343) - (0.25 * num(get(get(c2_113620, NM(570), SITE(187076)), NM(164), SITE(187077))))); })), Value(function(w21011, "", 1, {}, 2))}; invoke(t279339, NM(54), SITE(187078), t279340, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 174717
Value w21023(const Call& c) { (void)c;     Value m3_113678 = c[0]; 
return listed({Value((num(element(m3_113678, 1.0)) / 100.0)), Value((num(element(m3_113678, 2.0)) / 100.0))});
}
// play 174747
Value w21045(const Call& c) { Globals& G = *now_; (void)c;   const Value d_113717 = c.fn->held_()[0];  Value c2_113718 = c[0]; 
return ({ const Value t279573 = made(SHAPE(1018), {G.seizes_8013, G.folds2_8014, G.cooks_8017, G.leaves4_8019}); const Value t279574 = element(t279573, get(d_113717, NM(164), SITE(187191))); ({ const Value t279575[] = {c2_113718, d_113717}; call(t279574, t279573, t279575, uint32_t(2)); }); });
}
// at 176419
Value w21180(const Call& c) { (void)c;   const Value w_114070 = c.fn->held_()[0]; const Value k_114073 = c.fn->held_()[1]; const Value t0_114074 = c.fn->held_()[2]; const double a2_114071 = num(c.fn->held_()[3]); const Value P15_114069 = c.fn->held_()[4]; const Value h4_114072 = c.fn->held_()[5];  Value t_114076 = c[0]; 
Value m3_114077 = ({ const Value t280236 = w_114070; ({ const Value t280237[] = {t_114076}; invoke(t280236, NM(54), SITE(187686), t280237, uint32_t(1)); }); }); Value q2_114078 = ({ const Value t280238 = k_114073; ({ const Value t280239[] = {t_114076}; invoke(t280238, NM(54), SITE(187687), t280239, uint32_t(1)); }); }); Value front6_114079 = (truthy(m3_114077) ? (less(t_114076, t0_114074, 0) ? get(m3_114077, NM(7), SITE(187688)) : Value(a2_114071)) : Value(a2_114071)); Value gone2_114080 = (truthy(({ const Value t280241 = q2_114078; !truthy(t280241) ? t280241 : Value(less(t_114076, Value(({ Value t280240 = get(k_114073, NM(153), SITE(187691)); (num(t280240) - (((a2_114071 - num(get(P15_114069, NM(12), SITE(187692)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_114078, NM(7), SITE(187689)) : Value((less(t_114076, Value((num(get(k_114073, NM(153), SITE(187690))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2905), {({ const Value t280242 = h4_114072; ({ const Value t280243[] = {t_114076}; invoke(t280242, NM(54), SITE(187693), t280243, uint32_t(1)); }); }), listed({({ const Value t280245 = m3_114077; !truthy(t280245) ? t280245 : ({ Obj* t280244 = object(4); copyInto(t280244, m3_114077); t280244->put(NM(58), TX(977)); t280244->put(NM(171), TX(4130)); t280244->put(NM(710), Value(1.0)); Value{t280244}; }); }), q2_114078}), ({ const Value t280248 = ({ const Value t280246 = global(NM(175), SITE(187694)); ({ const Value t280247[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w21181, "", 2, {P15_114069}, 2))}; invoke(t280246, NM(131), SITE(187695), t280247, uint32_t(2)); }); }); ({ const Value t280249[] = {Value(function(w21182, "", 1, {front6_114079, gone2_114080}, 2))}; invoke(t280248, NM(53), SITE(187696), t280249, uint32_t(1)); }); })});
}
// function 176564
Value w21222(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114201 = c[0]; 
const Value t280578 = c2_114201; needObject(t280578); Value P15_114202 = get(t280578, NM(832), SITE(187949)); Value G21_114203 = get(t280578, NM(468), SITE(187950)); double d_114204 = (truthy(get(G21_114203, NM(758), SITE(187951))) ? 1.0 : (-1.0)); Value x_114205 = add(get(G21_114203, NM(160), SITE(187952)), Value((d_114204 * 0.95))); double b_114206 = 1.0; double UP3_114207 = 3.62; double t1_114208 = (b_114206 + UP3_114207); Value w_114209 = ({ const Value t280579[] = {TX(3123), get(P15_114202, NM(485), SITE(187953))}; construct(G.Way2_5779, t280579, uint32_t(2)); });
(void)({ const Value t280586 = ({ const Value t280584 = ({ const Value t280582 = ({ const Value t280580 = w_114209; ({ const Value t280581[] = {Value((-1.0))}; invoke(t280580, NM(838), SITE(187954), t280581, uint32_t(1)); }); }); ({ const Value t280583[] = {TX(4356), Value((t1_114208 + 0.3)), made(SHAPE(169), {TX(102)})}; invoke(t280582, NM(1093), SITE(187955), t280583, uint32_t(3)); }); }); ({ const Value t280585[] = {add(x_114205, Value(0.5)), Value(1.2)}; invoke(t280584, NM(1089), SITE(187956), t280585, uint32_t(2)); }); }); ({ const Value t280587[] = {Value((-1.0))}; invoke(t280586, NM(838), SITE(187957), t280587, uint32_t(1)); }); });
(void)({ const Value t280594 = ({ const Value t280592 = ({ const Value t280590 = ({ const Value t280588 = w_114209; ({ const Value t280589[] = {TX(216), Value(2.8), made(SHAPE(169), {TX(7206)})}; invoke(t280588, NM(1093), SITE(187958), t280589, uint32_t(3)); }); }); ({ const Value t280591[] = {TX(1113), Value(0.6)}; invoke(t280590, NM(1093), SITE(187959), t280591, uint32_t(2)); }); }); ({ const Value t280593[] = {get(P15_114202, NM(485), SITE(187960)), Value(1.2)}; invoke(t280592, NM(1089), SITE(187961), t280593, uint32_t(2)); }); }); ({ const Value t280595[] = {Value((-1.0))}; invoke(t280594, NM(838), SITE(187962), t280595, uint32_t(1)); }); });
Value t3_114210 = add(get(w_114209, NM(153), SITE(187963)), Value(0.3)); double DOWN4_114211 = 2.4;
(void)({ const Value t280598 = ({ const Value t280596 = w_114209; ({ const Value t280597[] = {TX(4356), Value((DOWN4_114211 + 1.1)), made(SHAPE(169), {TX(102)})}; invoke(t280596, NM(1093), SITE(187964), t280597, uint32_t(3)); }); }); invoke(t280598, NM(76), SITE(187965), nullptr, uint32_t(0)); });

return made(SHAPE(2847), {get(w_114209, NM(153), SITE(187966)), Value(array()), listed({listed({Value(b_114206), TX(4692), Value(0.0), Value(0.5)}), listed({add(t3_114210, Value(0.15)), TX(4207), Value(0.0), Value(0.5), Value((num(add(t3_114210, Value(DOWN4_114211))) - 0.08))})}), Value(function(w21224, "at", 1, {w_114209, Value(b_114206), Value(UP3_114207), t3_114210, Value(DOWN4_114211)}, 2))});
}
// function 176597
Value w21241(const Call& c) { (void)c;      
return Value(1.0);
}
// on11 178473
Value w21535(const Call& c) { (void)c;     Value t_115032 = c[0]; Value a2_115033 = c[1]; Value b_115034 = c[2]; 
return Value((less(t_115032, a2_115033, 3) && less(t_115032, b_115034, 0)));
}
// trophy 178485
Value w21538(const Call& c) { Globals& G = *now_; (void)c;     Value p_115044 = c[0]; Value h4_115045 = c[1]; Value t283216 = c[2]; if (t283216.undef()) t283216 = Value(object()); Value o_115046 = t283216; 
(void)({ const Value t283217 = p_115044; ({ const Value t283218[] = {Value(((-0.2) * num(h4_115045))), Value(0.0), Value((0.4 * num(h4_115045))), Value((0.16 * num(h4_115045))), TX(4532), G.INK16_6107, Value(0.006)}; invoke(t283217, NM(158), SITE(190495), t283218, uint32_t(7)); }); });
(void)({ const Value t283219 = p_115044; ({ const Value t283220[] = {Value(((-0.13) * num(h4_115045))), Value((0.05 * num(h4_115045))), Value((0.26 * num(h4_115045))), Value((0.07 * num(h4_115045))), TX(4126), Value(0.0)}; invoke(t283219, NM(158), SITE(190496), t283220, uint32_t(6)); }); });
(void)({ const Value t283221 = p_115044; ({ const Value t283222[] = {Value(((-0.045) * num(h4_115045))), Value((0.16 * num(h4_115045))), Value((0.09 * num(h4_115045))), Value((0.16 * num(h4_115045))), TX(17019), G.INK16_6107, Value(0.005)}; invoke(t283221, NM(158), SITE(190497), t283222, uint32_t(7)); }); });
for (Walk t283223(listed({Value((-1.0)), Value(1.0)})); t283223.next();) { Value d_115047 = t283223.now();
(void)({ const Value t283224 = p_115044; ({ const Value t283225[] = {Value(((num(d_115047) * 0.25) * num(h4_115045))), Value((0.62 * num(h4_115045))), Value((0.11 * num(h4_115045))), Value(0.0), G.TAU81_6103, TX(4126), Value((0.035 * num(h4_115045)))}; invoke(t283224, NM(196), SITE(190498), t283225, uint32_t(7)); }); });
}
(void)({ const Value t283226 = p_115044; ({ const Value t283227[] = {glue({TX(264), Value(((-0.27) * num(h4_115045))), TX(235), Value((0.86 * num(h4_115045))), TX(480), Value(((-0.26) * num(h4_115045))), TX(235), Value((0.34 * num(h4_115045))), TX(17097), Value((0.31 * num(h4_115045))), TX(480), Value((0.26 * num(h4_115045))), TX(235), Value((0.34 * num(h4_115045))), TX(235), Value((0.27 * num(h4_115045))), TX(235), Value((0.86 * num(h4_115045))), TX(3972)}), ({ const Value t283228 = p_115044; ({ const Value t283229[] = {Value(((-0.27) * num(h4_115045))), Value(0.0), Value((0.27 * num(h4_115045))), Value(0.0), listed({Value(0.0), TX(17017)}), listed({Value(0.35), TX(17366)}), listed({Value(0.6), TX(17365)}), listed({Value(1.0), TX(17017)})}; invoke(t283228, NM(266), SITE(190499), t283229, uint32_t(8)); }); })}; invoke(t283226, NM(248), SITE(190500), t283227, uint32_t(2)); }); });
(void)({ const Value t283230 = p_115044; ({ const Value t283231[] = {({ const Value t283232 = get(o_115046, NM(39), SITE(190501)); truthy(t283232) ? t283232 : TX(4869); }), Value(0.0), Value((0.52 * num(h4_115045))), Value((0.17 * num(h4_115045))), TX(17020), TX(11), Value(600.0)}; invoke(t283230, NM(153), SITE(190502), t283231, uint32_t(7)); }); });
if (!truthy(get(o_115046, NM(399), SITE(190503)))) {
(void)({ const Value t283233 = p_115044; ({ const Value t283234[] = {Value(0.0), Value((0.86 * num(h4_115045))), Value(function(w21539, "", 1, {h4_115045}, 2))}; invoke(t283233, NM(419), SITE(190504), t283234, uint32_t(3)); }); });
}
return undefined;
}
// function 178653
Value w21552(const Call& c) { Globals& G = *now_; (void)c;   const Value play_115088 = c.fn->held_()[0]; const Value d_115087 = c.fn->held_()[1];  Value c2_115089 = c[0]; 
Value a2_115090 = ({ const Value t283324[] = {c2_115089, d_115087}; call(play_115088, undefined, t283324, uint32_t(2)); }); Value b_115091 = ({ const Value t283325[] = {get(d_115087, NM(141), SITE(190550))}; call(G.bodyOf_123, undefined, t283325, uint32_t(1)); }); Value q2_115092 = ({ const Value t283326[] = {b_115091, get(({ const Value t283327[] = {get(d_115087, NM(141), SITE(190551)), get(d_115087, NM(1185), SITE(190552))}; call(G.paintOf_930, undefined, t283327, uint32_t(2)); }), NM(160), SITE(190553))}; call(G.dress_1045, undefined, t283326, uint32_t(2)); }); Value own9_115093 = ({ Obj* t283328 = object(5); t283328->put(NM(92), get(q2_115092, NM(182), SITE(190554))); t283328->put(NM(98), get(q2_115092, NM(182), SITE(190555))); t283328->put(NM(163), TX(463)); copyInto(t283328, (truthy(get(q2_115092, NM(49), SITE(190557))) ? made(SHAPE(1787), {get(q2_115092, NM(49), SITE(190556))}) : Value(0.0))); t283328->put(NM(861), ({ const Value t283329 = get(q2_115092, NM(104), SITE(190558)); truthy(t283329) ? t283329 : (truthy(get(element(G.ART_1027, b_115091), NM(399), SITE(190559))) ? TX(404) : TX(522)); })); Value{t283328}; }); Value was_115094 = get(a2_115090, NM(54), SITE(190560));
return ({ Obj* t283330 = object(2); copyInto(t283330, a2_115090); t283330->put(NM(54), Value(function(w21553, "at", 1, {was_115094, own9_115093}, 2))); Value{t283330}; });
}
// cross 181180
Value w21890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116422 = c[0]; Value n3_116423 = c[1]; Value u_116424 = c[2]; 
const Value t286910 = listOf(({ const Value t286909[] = {n3_116423}; call(G.cell2_6257, undefined, t286909, uint32_t(1)); })); Value x_116425 = element(t286910, 0.0); Value y_116426 = element(t286910, 1.0); Value W9_116427 = element(t286910, 2.0); Value h4_116428 = element(t286910, 3.0); double a2_116429 = (num(W9_116427) * 0.3); double b_116430 = (num(h4_116428) * 0.28);
for (Walk t286911(listed({listed({({ const Value t286913[] = {Value((num(u_116424) / 0.4))}; call(G.clamp59_6242, undefined, t286913, uint32_t(1)); }), listed({Value(({ double t286914 = (num(x_116425) - a2_116429); (t286914 + f21891(1.0, n3_116423, W9_116427)); })), ({ Value t286915 = add(y_116426, Value(b_116430)); add(t286915, Value(f21891(2.0, n3_116423, W9_116427))); })}), listed({({ Value t286916 = add(x_116425, Value(a2_116429)); add(t286916, Value(f21891(3.0, n3_116423, W9_116427))); }), Value(({ double t286917 = (num(y_116426) - b_116430); (t286917 + f21891(4.0, n3_116423, W9_116427)); }))})}), listed({({ const Value t286918[] = {Value(((num(u_116424) - 0.6) / 0.4))}; call(G.clamp59_6242, undefined, t286918, uint32_t(1)); }), listed({({ Value t286919 = add(x_116425, Value(a2_116429)); add(t286919, Value(f21891(5.0, n3_116423, W9_116427))); }), ({ Value t286920 = add(y_116426, Value(b_116430)); add(t286920, Value(f21891(6.0, n3_116423, W9_116427))); })}), listed({Value(({ double t286921 = (num(x_116425) - a2_116429); (t286921 + f21891(7.0, n3_116423, W9_116427)); })), Value(({ double t286922 = (num(y_116426) - b_116430); (t286922 + f21891(8.0, n3_116423, W9_116427)); }))})})})); t286911.next();) { const Value t286912 = listOf(t286911.now()); Value q2_116433 = element(t286912, 0.0); Value s2_116434 = element(t286912, 1.0); Value e_116435 = element(t286912, 2.0);
if (less(q2_116433, Value(0.0), 1)) {
(void)({ const Value t286923 = p_116422; ({ const Value t286924[] = {listed({s2_116434, listed({({ const Value t286925[] = {element(s2_116434, 0.0), element(e_116435, 0.0), q2_116433}; call(G.mix37_6243, undefined, t286925, uint32_t(3)); }), ({ const Value t286926[] = {element(s2_116434, 1.0), element(e_116435, 1.0), q2_116433}; call(G.mix37_6243, undefined, t286926, uint32_t(3)); })})}), TX(17794), Value(0.0042)}; invoke(t286923, NM(204), SITE(193237), t286924, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181198
Value w21896(const Call& c) { (void)c;   const Value z_116451 = c.fn->held_()[0];  Value o2_116459 = c[0]; 
return ({ Value t286979 = ({ Value t286978 = element(z_116451, o2_116459); add(t286978, element(z_116451, add(o2_116459, Value(1.0)))); }); add(t286979, element(z_116451, add(o2_116459, Value(2.0)))); });
}
// back 181630
Value w21955(const Call& c) { Globals& G = *now_; (void)c;     Value p_116783 = c[0]; Value w_116784 = c[1]; Value h4_116785 = c[2]; 
(void)({ const Value t287622[] = {p_116783, w_116784, h4_116785, TX(17865), TX(17866)}; call(G.night10_6282, undefined, t287622, uint32_t(5)); });
{ double i_116786 = 0.0;
for (; (i_116786 < 16.0); (i_116786 = (i_116786 + 1.0))) {
(void)({ const Value t287624 = p_116783; ({ const Value t287625[] = {Value((i_116786 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t287626[] = {Value(1.0), Value(i_116786)}; call(G.hash_264, undefined, t287626, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t287627[] = {Value(2.0), Value(i_116786)}; call(G.hash_264, undefined, t287627, uint32_t(2)); }))))), TX(17867), Value(0.0)}; invoke(t287624, NM(143), SITE(193603), t287625, uint32_t(5)); }); });
} }
{ double i_116787 = 0.0;
for (; (i_116787 < 9.0); (i_116787 = (i_116787 + 1.0))) {
(void)({ const Value t287629 = p_116783; ({ const Value t287630[] = {Value(({ double t287632 = (0.6 + (i_116787 * 1.2)); (t287632 + (0.5 * num(({ const Value t287631[] = {Value(3.0), Value(i_116787)}; call(G.hash_264, undefined, t287631, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t287633[] = {Value(4.0), Value(i_116787)}; call(G.hash_264, undefined, t287633, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_116787, 3.0)) ? TX(4383) : TX(17868)), Value(0.0)}; invoke(t287629, NM(158), SITE(193604), t287630, uint32_t(6)); }); });
} }
(void)({ const Value t287634 = p_116783; ({ const Value t287635[] = {Value((-0.1)), Value(0.3), add(w_116784, Value(0.2)), Value(0.32), TX(17869), Value(0.0)}; invoke(t287634, NM(158), SITE(193605), t287635, uint32_t(6)); }); });
(void)({ const Value t287636[] = {p_116783, w_116784, TX(17870), Value(0.34)}; call(G.tarmac2_6284, undefined, t287636, uint32_t(4)); });
(void)({ const Value t287637 = p_116783; ({ const Value t287638[] = {Value((-0.1)), Value(0.3), add(w_116784, Value(0.2)), Value(0.025), TX(2619), Value(0.0)}; invoke(t287637, NM(158), SITE(193606), t287638, uint32_t(6)); }); });
{ double a2_116788 = 0.3;
for (; less(Value(a2_116788), w_116784, 0); (void)(a2_116788 = (a2_116788 + 1.35))) {
(void)({ const Value t287640 = p_116783; ({ const Value t287641[] = {Value(a2_116788), Value(0.34), Value(0.07), Value(0.44), TX(4988)}; invoke(t287640, NM(158), SITE(193607), t287641, uint32_t(5)); }); });
} }
(void)({ const Value t287642 = p_116783; ({ const Value t287643[] = {Value((-0.1)), Value(0.62), add(w_116784, Value(0.2)), Value(0.17), ({ const Value t287644 = p_116783; ({ const Value t287645[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4988)}), listed({Value(0.5), TX(4577)}), listed({Value(1.0), TX(1736)})}; invoke(t287644, NM(266), SITE(193608), t287645, uint32_t(7)); }); })}; invoke(t287642, NM(158), SITE(193609), t287643, uint32_t(5)); }); });
(void)({ const Value t287646 = p_116783; ({ const Value t287647[] = {Value((-0.1)), Value(0.695), add(w_116784, Value(0.2)), Value(0.02), TX(1747), Value(0.0)}; invoke(t287646, NM(158), SITE(193610), t287647, uint32_t(6)); }); });
(void)({ const Value t287648 = p_116783; ({ const Value t287649[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4435)}; invoke(t287648, NM(158), SITE(193611), t287649, uint32_t(5)); }); });
(void)({ const Value t287650 = p_116783; ({ const Value t287651[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4435)}; invoke(t287650, NM(158), SITE(193612), t287651, uint32_t(5)); }); });
(void)({ const Value t287652 = p_116783; ({ const Value t287653[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17821), G.INK21_6263, Value(0.04)}; invoke(t287652, NM(158), SITE(193613), t287653, uint32_t(7)); }); });
(void)({ const Value t287654 = p_116783; ({ const Value t287655[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4438), Value(0.03), Value(0.02)}; invoke(t287654, NM(158), SITE(193614), t287655, uint32_t(8)); }); });
(void)({ const Value t287656 = p_116783; ({ const Value t287657[] = {TX(17871), Value(0.8), Value(1.6), Value(0.3), TX(17872)}; invoke(t287656, NM(153), SITE(193615), t287657, uint32_t(5)); }); });
return undefined;
}
// function 181871
Value w21989(const Call& c) { Globals& G = *now_; (void)c;   Box* i_116868 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_116869 = c[0]; 
return ({ const Value t287920[] = {p3_116869, Value((0.16 + (0.022 * num(i_116868->v))))}; call(G.spanner_1921, undefined, t287920, uint32_t(2)); });
}
// live 182133
Value w22033(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116986 = c.fn->held_()[0];  Value p_116987 = c[0]; Value t_116988 = c[1]; 
(void)({ const Value t288185[] = {p_116987, get(q2_116986, NM(1023), SITE(193845)), Value(6.4)}; call(G.auto_6277, undefined, t288185, uint32_t(3)); });
Value x_116989 = ({ const Value t288186[] = {Value((-0.9)), Value(2.35), ({ const Value t288187[] = {Value((num(t_116988) / 3.0))}; call(G.clamp60_6264, undefined, t288187, uint32_t(1)); })}; call(G.mix38_6265, undefined, t288186, uint32_t(3)); }); double r_116990 = 0.31; double flat12_116991 = (0.02 * Jmax(0.0, num(({ const Value t288188[] = {Value((num(x_116989) / r_116990))}; call(G.sin9_6268, undefined, t288188, uint32_t(1)); }))));
(void)({ const Value t288189[] = {p_116987, Value((num(x_116989) - 0.62)), get(q2_116986, NM(50), SITE(193846)), ({ Obj* t288190 = object(3); t288190->put(NM(153), t_116988); t288190->put(NM(145), Value(1.0)); copyInto(t288190, (less(t_116988, Value(3.0), 0) ? made(SHAPE(3017), {Value((num(x_116989) * 4.8)), Value(1.0), made(SHAPE(682), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_116988, Value(4.4), 0) ? made(SHAPE(1009), {made(SHAPE(1591), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(1009), {made(SHAPE(148), {listed({({ const Value t288191[] = {Value(0.4), Value(0.55), ({ const Value t288192[] = {t_116988, Value(4.4), Value(5.0)}; call(G.st5_6220, undefined, t288192, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288191, uint32_t(3)); }), ({ const Value t288193[] = {Value((-0.5)), Value(0.02), ({ const Value t288194[] = {t_116988, Value(4.4), Value(5.0)}; call(G.st5_6220, undefined, t288194, uint32_t(3)); })}; call(G.mix38_6265, undefined, t288193, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t288190}; })}; call(G.man2_6273, undefined, t288189, uint32_t(4)); });
(void)({ const Value t288195 = p_116987; ({ const Value t288196[] = {x_116989, Value(0.3), Value(0.5), Value(0.04)}; invoke(t288195, NM(341), SITE(193847), t288196, uint32_t(4)); }); });
(void)({ const Value t288197 = p_116987; ({ const Value t288198[] = {x_116989, Value((r_116990 - flat12_116991)), Value(function(w22034, "", 1, {x_116989, Value(r_116990), t_116988}, 2))}; invoke(t288197, NM(419), SITE(193848), t288198, uint32_t(3)); }); });
return undefined;
}
// doomoffer 182528
Value w22102(const Call& c) { (void)c;     Value q2_117160 = c[0]; 
return made(SHAPE(3004), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4674), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4686), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(7281), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w22103, "back", 3, {}, 2)), Value(function(w22106, "live", 2, {q2_117160}, 2))});
}
// sleeve 182831
Value w22153(const Call& c) { (void)c;     Value p_117295 = c[0]; Value q2_117296 = c[1]; Value c2_117297 = c[2]; Value w_117298 = c[3]; 
return ({ const Value t289119 = p_117295; ({ const Value t289120[] = {q2_117296, c2_117297, w_117298}; invoke(t289119, NM(285), SITE(194274), t289120, uint32_t(3)); }); });
}
// function 183310
Value w22198(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117525 = c[0]; 
return ({ const Value t289541[] = {p2_117525, made(SHAPE(1003), {TX(4347)})}; call(G.mug_1923, undefined, t289541, uint32_t(2)); });
}
// page 183513
Value w22235(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t289793[] = {Value(0.62), Value(0.04), Value(function(w22236, "", 3, {}, 2)), made(SHAPE(3045), {Value(function(w22240, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(1043), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_6361, undefined, t289793, uint32_t(4)); });
}
// function 183681
Value w22264(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117683 = c[0]; 
(void)({ const Value t290074 = p3_117683; ({ const Value t290075[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4346), G.INK22_6318, Value(0.01)}; invoke(t290074, NM(158), SITE(194725), t290075, uint32_t(7)); }); });
(void)({ const Value t290076 = p3_117683; ({ const Value t290077[] = {TX(18184), Value(0.17), Value(0.05), Value(0.09), TX(18185)}; invoke(t290076, NM(153), SITE(194726), t290077, uint32_t(5)); }); });
return undefined;
}
// lightout 183924
Value w22309(const Call& c) { (void)c;      
return made(SHAPE(1162), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(18212), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w22310, "back", 3, {}, 2)), Value(function(w22311, "live", 3, {}, 2)), Value(function(w22312, "over", 1, {}, 2))});
}
// live 184114
Value w22341(const Call& c) { Globals& G = *now_; (void)c;     Value p_117856 = c[0]; Value t_117857 = c[1]; Value q2_117858 = c[2]; 
(void)({ const Value t290646 = q2_117858; ({ const Value t290647[] = {p_117856, t_117857, TX(2555), Value(1.35), made(SHAPE(1164), {TX(1279), Value(1.0)})}; invoke(t290646, NM(2149), SITE(194955), t290647, uint32_t(5)); }); });
(void)({ const Value t290648 = q2_117858; ({ const Value t290649[] = {p_117856, t_117857, TX(3122), Value(3.65), made(SHAPE(1174), {Value((-1.0)), TX(1279), Value(1.0)})}; invoke(t290648, NM(2149), SITE(194956), t290649, uint32_t(5)); }); });
Value l_117859 = Value(array());
{ double i_117860 = 0.0;
for (; (i_117860 <= 12.0); (i_117860 = (i_117860 + 1.0))) {
{
double u_117861 = (i_117860 / 12.0);
(void)({ const Value t290651 = l_117859; ({ const Value t290652[] = {listed({({ const Value t290653[] = {Value(1.74), Value(3.26), Value(u_117861)}; call(G.mix39_6320, undefined, t290653, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_117861) * (1.0 - u_117861)) * (1.0 + (0.1 * num(({ const Value t290654[] = {Value((num(t_117857) * 2.0))}; call(G.sin11_6321, undefined, t290654, uint32_t(1)); })))))))})}; invoke(t290651, NM(2), SITE(194957), t290652, uint32_t(1)); }); });
}
} }
(void)({ const Value t290655 = p_117856; ({ const Value t290656[] = {l_117859, G.INK22_6318, Value(0.03)}; invoke(t290655, NM(204), SITE(194958), t290656, uint32_t(3)); }); });
(void)({ const Value t290657 = p_117856; ({ const Value t290658[] = {l_117859, TX(4297), Value(0.018)}; invoke(t290657, NM(204), SITE(194959), t290658, uint32_t(3)); }); });
return undefined;
}
// FAR13 184385
Value w22376(const Call& c) { Globals& G = *now_; (void)c;     Value p_117950 = c[0]; Value w_117951 = c[1]; Value h4_117952 = c[2]; Value t290923 = c[3]; if (t290923.undef()) t290923 = Value(object()); Value o_117953 = t290923; 
double y_117954 = (num(h4_117952) * num(({ const Value t290924 = get(o_117953, NM(8), SITE(195080)); !t290924.none() ? t290924 : Value(0.4); }))); Value k_117955 = ({ const Value t290925 = get(o_117953, NM(164), SITE(195081)); truthy(t290925) ? t290925 : Value(0.36); });
(void)({ Arr* t290926 = array(4); t290926->push(p_117950); t290926->push(w_117951); t290926->push(h4_117952); spread(t290926, ({ const Value t290927 = get(o_117953, NM(347), SITE(195082)); truthy(t290927) ? t290927 : listed({TX(18168), TX(18169)}); })); const Value t290926r = call(G.night10_6282, undefined, t290926->a, uint32_t(t290926->n)); keep(t290926); t290926r; });
if (truthy(get(o_117953, NM(2477), SITE(195083)))) {
(void)({ const Value t290928[] = {p_117950, w_117951, h4_117952, Value((y_117954 + 0.3)), get(o_117953, NM(2477), SITE(195084))}; call(G.stars_6330, undefined, t290928, uint32_t(5)); });
}
if (truthy(get(o_117953, NM(292), SITE(195085)))) {
(void)({ const Value t290929 = p_117950; ({ const Value t290930[] = {Value((num(element(get(o_117953, NM(292), SITE(195086)), 0.0)) * num(w_117951))), add(Value(y_117954), element(get(o_117953, NM(292), SITE(195087)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t290929, NM(240), SITE(195088), t290930, uint32_t(5)); }); });
}
(void)({ const Value t290931 = p_117950; ({ const Value t290932[] = {Value(0.0), Value(y_117954), Value(function(w22377, "", 1, {w_117951, k_117955, o_117953}, 2)), Value(0.0), k_117955}; invoke(t290931, NM(419), SITE(195089), t290932, uint32_t(5)); }); });
(void)({ const Value t290933 = p_117950; ({ const Value t290934[] = {Value((-0.1)), Value((-0.2)), add(w_117951, Value(0.2)), Value((y_117954 + 0.22)), ({ const Value t290935 = get(o_117953, NM(363), SITE(195090)); truthy(t290935) ? t290935 : TX(17829); }), Value(0.0)}; invoke(t290933, NM(158), SITE(195091), t290934, uint32_t(6)); }); });
if (!equal(get(o_117953, NM(456), SITE(195092)), Value(0.0))) {
{
(void)({ const Value t290936 = p_117950; ({ const Value t290937[] = {listed({listed({Value((-0.1)), Value((y_117954 - 0.05))}), listed({add(w_117951, Value(0.1)), Value((y_117954 - 0.02))}), listed({add(w_117951, Value(0.1)), Value((y_117954 - 0.2))}), listed({Value((-0.1)), Value((y_117954 - 0.3))})}), ({ const Value t290938 = get(o_117953, NM(456), SITE(195093)); truthy(t290938) ? t290938 : TX(18170); }), Value(0.0)}; invoke(t290936, NM(254), SITE(195094), t290937, uint32_t(3)); }); });
(void)({ const Value t290939 = p_117950; ({ const Value t290940[] = {listed({listed({Value((-0.1)), Value((y_117954 - 0.05))}), listed({add(w_117951, Value(0.1)), Value((y_117954 - 0.02))})}), TX(18171), Value(0.008)}; invoke(t290939, NM(204), SITE(195095), t290940, uint32_t(3)); }); });
}
}
return undefined;
}
// bolts 184982
Value w22506(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118372 = c[0]; 
return ({ const Value t291921[] = {Value(0.9), Value(0.0), Value(function(w22507, "", 3, {}, 2)), made(SHAPE(3102), {(less(({ Value t291923; t291923 = ({ const Value t291924 = get(q2_118372, NM(329), SITE(195554)); if (t291924.none()) goto L291922; get(t291924, NM(146), SITE(195555)); }); L291922: t291923; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t291926; t291926 = ({ const Value t291927 = get(q2_118372, NM(329), SITE(195556)); if (t291927.none()) goto L291925; get(t291927, NM(146), SITE(195557)); }); L291925: t291926; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t291929; t291929 = ({ const Value t291930 = get(q2_118372, NM(329), SITE(195558)); if (t291930.none()) goto L291928; get(t291930, NM(146), SITE(195559)); }); L291928: t291929; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(18263), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(7324), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4678), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4678), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4678), Value((-8.0)), Value(0.5)})})), Value(function(w22508, "live", 3, {}, 2)), (less(({ Value t291932; t291932 = ({ const Value t291933 = get(q2_118372, NM(329), SITE(195560)); if (t291933.none()) goto L291931; get(t291933, NM(146), SITE(195561)); }); L291931: t291932; }), Value(20.0), 1) ? null : Value(function(w22511, "", 3, {}, 2)))})}; call(G.FLAT3_6361, undefined, t291921, uint32_t(4)); });
}
// function 185100
Value w22534(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118458 = c[0]; 
(void)({ const Value t292119 = p3_118458; ({ const Value t292120[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18586), G.INK22_6318, Value(0.004), Value(0.0016)}; invoke(t292119, NM(158), SITE(195637), t292120, uint32_t(8)); }); });
(void)({ const Value t292121 = p3_118458; ({ const Value t292122[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18456), G.INK22_6318, Value(0.0016)}; invoke(t292121, NM(143), SITE(195638), t292122, uint32_t(6)); }); });
(void)({ const Value t292123 = p3_118458; ({ const Value t292124[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18455), Value(0.0)}; invoke(t292123, NM(143), SITE(195639), t292124, uint32_t(5)); }); });
(void)({ const Value t292125 = p3_118458; ({ const Value t292126[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18587), G.INK22_6318, Value(0.002), Value(0.0012)}; invoke(t292125, NM(158), SITE(195640), t292126, uint32_t(8)); }); });
return undefined;
}
// at18 185366
Value w22583(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_118614 = c.fn->held_()[0];  Value f3_118616 = c[0]; 
return ({ const Value t292518 = p_118614; ({ const Value t292519[] = {Value(0.0), get(self, NM(257), SITE(195936)), f3_118616}; invoke(t292518, NM(54), SITE(195937), t292519, uint32_t(3)); }); });
}
// card 185481
Value w22594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_118646 = c[0]; 
Value h4_118647 = get(self, NM(203), SITE(196078));
if (truthy(get(t_118646, NM(2121), SITE(196079)))) {
return glue({TX(18616), get(t_118646, NM(50), SITE(196080)), TX(18617), ({ const Value t292659[] = {get(t_118646, NM(82), SITE(196081))}; call(h4_118647, undefined, t292659, uint32_t(1)); }), TX(18618)});
}
return glue({TX(18619), get(t_118646, NM(50), SITE(196082)), TX(18617), ({ const Value t292660[] = {get(t_118646, NM(82), SITE(196083))}; call(h4_118647, undefined, t292660, uint32_t(1)); }), TX(14817), ({ const Value t292661[] = {get(t_118646, NM(2181), SITE(196084))}; call(h4_118647, undefined, t292661, uint32_t(1)); }), TX(18620), get(t_118646, NM(50), SITE(196085)), TX(18621)});
}
// hang 185486
Value w22595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_118648 = c[0]; 
Value d_118649 = ({ const Value t292662 = get(self, NM(350), SITE(196086)); ({ const Value t292663[] = {TX(18622)}; invoke(t292662, NM(2542), SITE(196087), t292663, uint32_t(1)); }); });
if (!truthy(d_118649)) {
return undefined;
}
(void)({ const Value t292664 = d_118649; ({ const Value t292665[] = {get(get(self, NM(4118), SITE(196088)), NM(113), SITE(196089))}; invoke(t292664, NM(2641), SITE(196090), t292665, uint32_t(1)); }); });
(void)({ Value t292667 = get(get(get(self, NM(4118), SITE(196092)), NM(113), SITE(196093)), NM(80), SITE(196094)); ({ const Value t292666 = get(t_118648, NM(50), SITE(196091)); set(t292667, NM(2306), t292666, SITE(196095)); t292666; }); });
(void)({ const double t292668 = (-1.0); set(get(get(self, NM(4118), SITE(196096)), NM(113), SITE(196097)), NM(4342), Value(t292668), SITE(196098)); t292668; });
(void)({ const Value t292669 = self; ({ const Value t292670[] = {get(self, NM(4118), SITE(196099)), ({ const Value t292671 = get(self, NM(3778), SITE(196100)); ({ const Value t292672[] = {get(t_118648, NM(50), SITE(196101))}; invoke(t292671, NM(2161), SITE(196102), t292672, uint32_t(1)); }); })}; invoke(t292669, NM(486), SITE(196103), t292670, uint32_t(2)); }); });
return undefined;
}
// line 185522
Value w22601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118658 = c[0]; 
(void)({ const Value t292727 = ({ const Value t292725 = get(self, NM(2286), SITE(196157)); ({ const Value t292726[] = {TX(18626)}; invoke(t292725, NM(2546), SITE(196158), t292726, uint32_t(1)); }); }); ({ const Value t292728[] = {Value(function(w22602, "", 1, {}, 2))}; invoke(t292727, NM(21), SITE(196159), t292728, uint32_t(1)); }); });
Value p_118659 = ({ const Value t292729 = global(NM(5), SITE(196160)); ({ const Value t292730[] = {TX(1883)}; invoke(t292729, NM(41), SITE(196161), t292730, uint32_t(1)); }); });
(void)({ const Value t292732 = glue({TX(5224), (truthy(element(q2_118658, 0.0)) ? (({ Value t292731 = element(q2_118658, 0.0); equal(t292731, get(self, NM(1269), SITE(196162))); }) ? TX(18627) : TX(2)) : (equal(element(q2_118658, 3.0), TX(16046)) ? TX(18628) : TX(18629)))}); set(p_118659, NM(2522), t292732, SITE(196163)); t292732; });
(void)({ const Value t292740 = glue({(truthy(({ const Value t292737 = element(q2_118658, 0.0); !truthy(t292737) ? t292737 : Value(({ Value t292736 = element(q2_118658, 0.0); !equal(t292736, get(self, NM(1269), SITE(196165))); })); })) ? glue({TX(14201), ({ const Value t292733 = self; ({ const Value t292734[] = {({ const Value t292735[] = {element(q2_118658, 0.0)}; call(G.NAME3_6386, undefined, t292735, uint32_t(1)); })}; invoke(t292733, NM(203), SITE(196164), t292734, uint32_t(1)); }); }), TX(6749)}) : TX(2)), ({ const Value t292738 = self; ({ const Value t292739[] = {element(q2_118658, 1.0)}; invoke(t292738, NM(203), SITE(196166), t292739, uint32_t(1)); }); })}); set(p_118659, NM(83), t292740, SITE(196167)); t292740; });
(void)({ const Value t292741 = get(self, NM(2286), SITE(196168)); ({ const Value t292742[] = {p_118659}; invoke(t292741, NM(2521), SITE(196169), t292742, uint32_t(1)); }); });
(void)({ const Value t292743 = element(q2_118658, 0.0); set(self, NM(1269), t292743, SITE(196170)); t292743; });
if (!truthy(get(self, NM(803), SITE(196171)))) {
(void)({ Value t292745; t292745 = ({ const Value t292746 = get(get(self, NM(3778), SITE(196172)), NM(2348), SITE(196173)); if (t292746.none()) goto L292744; ({ const Value t292747[] = {get(self, NM(50), SITE(196174)), element(q2_118658, 0.0), element(q2_118658, 1.0), get(self, NM(200), SITE(196175))}; invoke(t292746, NM(1135), SITE(196176), t292747, uint32_t(4)); }); }); L292744: t292745; });
}
(void)({ const Value t292748 = get(self, NM(1505), SITE(196177)); ({ const Value t292749[] = {element(q2_118658, 0.0), Value((1.0 + (num(lengthOf(element(q2_118658, 1.0), SITE(196178))) * 0.055)))}; invoke(t292748, NM(1135), SITE(196179), t292749, uint32_t(2)); }); });
if (truthy(({ const bool t292750 = !truthy(element(q2_118658, 0.0)); !t292750 ? Value(t292750) : element(q2_118658, 2.0); }))) {
(void)({ const Value t292751 = get(self, NM(1505), SITE(196180)); ({ const Value t292752[] = {element(q2_118658, 2.0)}; invoke(t292751, NM(1409), SITE(196181), t292752, uint32_t(1)); }); });
}
(void)({ Value t292754 = get(self, NM(2286), SITE(196184)); ({ const Value t292753 = get(get(self, NM(2286), SITE(196182)), NM(4343), SITE(196183)); set(t292754, NM(2543), t292753, SITE(196185)); t292753; }); });
return undefined;
}
// LINE5 185667
Value w22618(const Call& c) { (void)c;     Value l_118683 = c[0]; Value w_118684 = c[1]; Value h4_118685 = c[2]; Value pad3_118686 = c[3]; Value flat12_118687 = c[4]; 
Value xs_118688 = ({ const Value t292884 = l_118683; ({ const Value t292885[] = {Value(function(w22619, "", 1, {}, 2))}; invoke(t292884, NM(16), SITE(196341), t292885, uint32_t(1)); }); }); Value ys_118689 = ({ const Value t292886 = l_118683; ({ const Value t292887[] = {Value(function(w22620, "", 1, {}, 2))}; invoke(t292886, NM(16), SITE(196342), t292887, uint32_t(1)); }); }); double x02_118690 = num(({ const Value t292888 = global(NM(14), SITE(196343)); ({ Arr* t292889 = array(1); spread(t292889, xs_118688); const Value t292889r = invoke(t292888, NM(252), SITE(196344), t292889->a, uint32_t(t292889->n)); keep(t292889); t292889r; }); })); double y02_118691 = num(({ const Value t292890 = global(NM(14), SITE(196345)); ({ Arr* t292891 = array(1); spread(t292891, ys_118689); const Value t292891r = invoke(t292890, NM(252), SITE(196346), t292891->a, uint32_t(t292891->n)); keep(t292891); t292891r; }); })); double k_118692 = (truthy(flat12_118687) ? 1.0 : ({ double t292898 = ({ double t292894 = (num(w_118684) - (2.0 * num(pad3_118686))); (t292894 / Jmax(0.000001, (num(({ const Value t292892 = global(NM(14), SITE(196347)); ({ Arr* t292893 = array(1); spread(t292893, xs_118688); const Value t292893r = invoke(t292892, NM(251), SITE(196348), t292893->a, uint32_t(t292893->n)); keep(t292893); t292893r; }); })) - x02_118690))); }); Jmin(t292898, ({ double t292897 = (num(h4_118685) - (2.0 * num(pad3_118686))); (t292897 / Jmax(0.000001, (num(({ const Value t292895 = global(NM(14), SITE(196349)); ({ Arr* t292896 = array(1); spread(t292896, ys_118689); const Value t292896r = invoke(t292895, NM(251), SITE(196350), t292896->a, uint32_t(t292896->n)); keep(t292896); t292896r; }); })) - y02_118691))); })); }));
return ({ const Value t292899 = l_118683; ({ const Value t292900[] = {Value(function(w22621, "", 1, {pad3_118686, Value(x02_118690), Value(k_118692), Value(y02_118691)}, 2))}; invoke(t292899, NM(16), SITE(196351), t292900, uint32_t(1)); }); });
}
// constructor 185673
Value w22624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_118700 = c[0]; 
(void)({ const Value t292911 = view10_118700; set(self, NM(188), t292911, SITE(196356)); t292911; });
(void)({ const Value t292912 = construct(global(NM(439), SITE(196357)), nullptr, uint32_t(0)); set(self, NM(774), t292912, SITE(196358)); t292912; });
(void)({ const Value t292913 = get(view10_118700, NM(261), SITE(196359)); set(self, NM(203), t292913, SITE(196360)); t292913; });
return self;
}
// start 185709
Value w22634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_118726 = c[0]; 
Value e_118727 = get(s2_118726, NM(2200), SITE(196421)); Value f3_118728 = ({ const Value t292975 = self; ({ const Value t292976[] = {s2_118726}; invoke(t292975, NM(1545), SITE(196422), t292976, uint32_t(1)); }); });
return made(SHAPE(3134), {get(s2_118726, NM(465), SITE(196423)), get(get(f3_118728, NM(1023), SITE(196424)), NM(2463), SITE(196425)), get(e_118727, NM(50), SITE(196426)), glue({get(e_118727, NM(65), SITE(196427)), TX(2807), ({ const Value t292977[] = {s2_118726}; call(G.dayOf3_5697, undefined, t292977, uint32_t(1)); })}), made(SHAPE(3135), {get(f3_118728, NM(2556), SITE(196428)), get(f3_118728, NM(944), SITE(196429)), get(e_118727, NM(137), SITE(196430)), get(get(f3_118728, NM(1023), SITE(196431)), NM(1978), SITE(196432)), get(get(f3_118728, NM(1023), SITE(196433)), NM(1506), SITE(196434)), get(get(f3_118728, NM(1023), SITE(196435)), NM(125), SITE(196436)), get(get(get(f3_118728, NM(1023), SITE(196437)), NM(2463), SITE(196438)), NM(620), SITE(196439))})});
}
// function 185749
Value w22654(const Call& c) { (void)c;   const Value b_118794 = c.fn->held_()[0];  const Value t293164 = listOf(c[0]); Value v_118796 = element(t293164, 0.0); Value n3_118797 = element(t293164, 1.0); 
return glue({TX(18697), v_118796, TX(5114), (equal(v_118796, b_118794) ? TX(2519) : TX(2)), TX(2943), Value(equal(v_118796, b_118794)), TX(5058), n3_118797, TX(5108)});
}
// over 186336
Value w22755(const Call& c) { (void)c;   const Value W9_119166 = c.fn->held_()[0];  Value p_119172 = c[0]; Value t_119173 = c[1]; 
if (less(t_119173, Value(0.5), 1)) {
(void)({ const Value t293973 = p_119172; ({ const Value t293974[] = {Value((num(W9_119166) - 1.92)), Value(1.65), Value(0.5), listed({Value(90.0), Value(230.0), Value(150.0)}), Value(0.7)}; invoke(t293973, NM(240), SITE(197006), t293974, uint32_t(5)); }); });
}
return undefined;
}
// function 186373
Value w22763(const Call& c) { Globals& G = *now_; (void)c;   const double a2_119194 = num(c.fn->held_()[0]); const Value i_119191 = c.fn->held_()[1]; const Value coat3_119193 = c.fn->held_()[2];  Value p2_119195 = c[0]; 
return ({ const Value t294007 = p2_119195; ({ const Value t294008[] = {Value(a2_119194), Value((G.FAR14_6407 + 0.12)), Value(function(w22764, "", 1, {i_119191, coat3_119193, Value(a2_119194)}, 2)), Value(0.0), Value(0.7)}; invoke(t294007, NM(419), SITE(197015), t294008, uint32_t(5)); }); });
}
// function 186480
Value w22794(const Call& c) { (void)c;     Value c2_119259 = c[0]; 
return glue({TX(14176), ({ const Value t294174 = c2_119259; ({ const Value t294175[] = {Value(0.0)}; invoke(t294174, NM(172), SITE(197137), t294175, uint32_t(1)); }); }), TX(337)});
}
// function 187050
Value w22899(const Call& c) { Globals& G = *now_; (void)c;     Value q2_119462 = c[0]; 
return ({ Obj* t295094 = object(2); copyInto(t295094, f22897(get(q2_119462, NM(1099), SITE(198152)))); t295094->put(NM(517), ({ const Value t295095[] = {get(q2_119462, NM(556), SITE(198153))}; call(G.__2_6466, undefined, t295095, uint32_t(1)); })); Value{t295094}; });
}
// function 187222
Value w22995(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more8_119658 = c.fn->held_()[0];   
return ({ const Value t295778 = ({ const Value t295776 = more8_119658; ({ const Value t295777[] = {Value(function(w22996, "", 1, {self}, 2))}; invoke(t295776, NM(16), SITE(198847), t295777, uint32_t(1)); }); }); ({ const Value t295779[] = {TX(2)}; invoke(t295778, NM(17), SITE(198848), t295779, uint32_t(1)); }); });
}
// side 187287
Value w23011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_119695 = c[0]; 
double h4_119696 = 5.0;
for (Walk t295940(who3_119695); t295940.next();) { Value c2_119697 = t295940.now();
(void)(h4_119696 = double(u32(num(({ double t295943 = (h4_119696 * 31.0); add(Value(t295943), ({ const Value t295941 = c2_119697; ({ const Value t295942[] = {Value(0.0)}; invoke(t295941, NM(172), SITE(198999), t295942, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_119696, 7.0) - 3.0) / 9.0));
}
// function 188028
Value w23080(const Call& c) { Globals& G = *now_; (void)c;     Value e_119805 = c[0]; 
if (!truthy(call(G.ended_6549, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_119806 = !truthy(get(({ const Value t296437[] = {TX(5030)}; call(G.__6479, undefined, t296437, uint32_t(1)); }), NM(1120), SITE(199447)));
if (truthy(({ const bool t296440 = up6_119806; !t296440 ? Value(t296440) : ({ const Value t296438 = get(e_119805, NM(3799), SITE(199448)); ({ const Value t296439[] = {TX(19218)}; invoke(t296438, NM(3800), SITE(199449), t296439, uint32_t(1)); }); }); }))) {
{
(void)f6659(false);
(void)(G.swallow_6551 = ({ const Value t296441 = global(NM(585), SITE(199450)); invoke(t296441, NM(586), SITE(199451), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t296442 = get(e_119805, NM(3799), SITE(199452)); ({ const Value t296443[] = {TX(19219)}; invoke(t296442, NM(3800), SITE(199453), t296443, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_119807 = ({ const Value t296444 = get(e_119805, NM(3799), SITE(199454)); ({ const Value t296445[] = {TX(19220)}; invoke(t296444, NM(3800), SITE(199455), t296445, uint32_t(1)); }); });
if (truthy(({ const Value t296446 = pedal2_119807; !truthy(t296446) ? t296446 : Value(!up6_119806); }))) {
return undefined;
}
(void)f6659(!up6_119806);
(void)({ const Value t296447 = e_119805; invoke(t296447, NM(2530), SITE(199456), nullptr, uint32_t(0)); });
if (truthy(pedal2_119807)) {
(void)({ const Value t296448 = e_119805; invoke(t296448, NM(3821), SITE(199457), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6550 = ({ const Value t296449 = global(NM(585), SITE(199458)); invoke(t296449, NM(586), SITE(199459), nullptr, uint32_t(0)); }));
}
return undefined;
}
// peek 188805
Value w23190(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t297031 = get(G.body2_6480, NM(18), SITE(200031)); ({ const Value t297032[] = {TX(5292)}; invoke(t297031, NM(241), SITE(200032), t297032, uint32_t(1)); }); });
(void)({ const Value t297033[] = {G.peekT_6674}; call(global(NM(1291), SITE(200033)), undefined, t297033, uint32_t(1)); });
(void)(G.peekT_6674 = ({ const Value t297034[] = {Value(function(w23191, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(588), SITE(200034)), undefined, t297034, uint32_t(2)); }));
return undefined;
}
// function 189023
Value w23222(const Call& c) { (void)c;      
return f6698();
}
// function 189240
Value w23289(const Call& c) { Globals& G = *now_; (void)c;   const Value o_120050 = c.fn->held_()[0];  Value v_120058 = c[0]; 
return glue({TX(18994), (truthy(({ const Value t297501[] = {v_120058, get(o_120050, NM(132), SITE(200444))}; call(G.isOn_6727, undefined, t297501, uint32_t(2)); })) ? TX(2519) : TX(2)), TX(19285), G.openK_6716, TX(19281), v_120058, TX(5058), element(({ const Value t297502 = get(o_120050, NM(204), SITE(200445)); ({ const Value t297503[] = {Value(function(w23290, "", 1, {v_120058}, 2))}; invoke(t297502, NM(381), SITE(200446), t297503, uint32_t(1)); }); }), 1.0), TX(5108)});
}
// controls 189285
Value w23315(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t297690[] = {({ const Value t297691[] = {TX(19257), ({ const Value t297692[] = {TX(19525), TX(19526), listed({listed({Value(1.0), TX(14672)}), listed({Value(0.0), TX(14671)})}), get(get(G.S36_6506, NM(2533), SITE(200631)), NM(12), SITE(200632))}; call(G.ask_6733, undefined, t297692, uint32_t(4)); }), ({ const Value t297693[] = {TX(19527), TX(19528), listed({TX(19529), TX(19405), TX(19530)}), get(get(G.S36_6506, NM(2533), SITE(200633)), NM(471), SITE(200634)), TX(19531)}; call(G.ask_6733, undefined, t297693, uint32_t(5)); }), ({ const Value t297694[] = {TX(19532), TX(19533), listed({TX(5403), TX(19534)}), get(get(G.S36_6506, NM(2533), SITE(200635)), NM(218), SITE(200636))}; call(G.ask_6733, undefined, t297694, uint32_t(4)); }), ({ const Value t297695[] = {TX(19535), TX(19536), TX(19537), glue({(truthy(get(G.tour_6800, NM(1428), SITE(200639))) ? glue({TX(19538), (truthy(get(G.tour_6800, NM(2584), SITE(200637))) ? TX(13) : TX(9)), TX(19539), (truthy(get(G.tour_6800, NM(2584), SITE(200638))) ? TX(13) : TX(9)), TX(19540)}) : TX(19541)), (truthy(call(G.burnHow_6524, undefined, nullptr, uint32_t(0))) ? add(TX(235), call(G.burnHow_6524, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line9_6731, undefined, t297695, uint32_t(4)); }), call(G.rumbleAsk_6759, undefined, nullptr, uint32_t(0))}; call(G.group7_6736, undefined, t297691, uint32_t(6)); }), call(G.padPage_6764, undefined, nullptr, uint32_t(0))}; call(G.cols2_6737, undefined, t297690, uint32_t(2)); })});
}
// hold3 190328
Value w23512(const Call& c) { (void)c;     Value down5_120308 = c[0]; Value up6_120309 = c[1]; 
return made(SHAPE(3208), {down5_120308, up6_120309});
}
// hint2 190477
Value w23566(const Call& c) { Globals& G = *now_; (void)c;     Value e_120334 = c[0]; Value a2_120335 = c[1]; 
Value n3_120336 = (truthy(a2_120335) ? ({ const Value t298907 = G.pad2_6847; ({ const Value t298908[] = {element(get(G.pad2_6847, NM(16), SITE(201598)), a2_120335)}; invoke(t298907, NM(65), SITE(201599), t298908, uint32_t(1)); }); }) : TX(2));
if (!equal(get(get(e_120334, NM(80), SITE(201600)), NM(928), SITE(201601)), n3_120336)) {
(void)({ const Value t298909 = n3_120336; set(get(e_120334, NM(80), SITE(201602)), NM(928), t298909, SITE(201603)); t298909; });
}
return undefined;
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)f27, "peoples.js:72 wear2"},
{(const void*)w60, "townfolk.js:77 function"},
{(const void*)w111, "mould.js:24 function"},
{(const void*)w131, "mould.js:38 rect"},
{(const void*)f179, "form.js:23 paint"},
{(const void*)f183, "form.js:58 onto"},
{(const void*)f191, "waterface.js:25 ruffle"},
{(const void*)f276, "window.js:8 r"},
{(const void*)f353, "road.js:115 bend4"}, {(const void*)w353, "road.js:115 bend4"},
{(const void*)w368, "road.js:134 function"},
{(const void*)f441, "road.js:49 drawn2"},
{(const void*)f458, "road.js:192 laneEnds"}, {(const void*)w458, "road.js:192 laneEnds"},
{(const void*)f517, "loads.js:51 ROUND2"},
{(const void*)w560, "bones.js:13 function"},
{(const void*)f744, "roadfine.js:60 aboard"},
{(const void*)w763, "roadcars.js:117 carried2"},
{(const void*)f817, "figure.js:147 foot8"},
{(const void*)f818, "figure.js:153 hand7"},
{(const void*)f830, "figure.js:159 area5"}, {(const void*)w830, "figure.js:159 area5"},
{(const void*)w865, "figure.js:207 bowl"},
{(const void*)w900, "figure.js:212 rod"},
{(const void*)w927, "figure.js:214 plug"},
{(const void*)w976, "fauna.js:199 function"},
{(const void*)f1029, "roadbeasts.js:42 beast"}, {(const void*)w1029, "roadbeasts.js:42 beast"},
{(const void*)f1034, "nature.js:8 natural"},
{(const void*)f1148, "roadstop.js:197 P15"},
{(const void*)g1205, "stationlocal.js:14 hop"}, {(const void*)w1205, "stationlocal.js:14 hop"},
{(const void*)w1329, "stationlocal.js:125 function"},
{(const void*)g1383, "stationlocal.js:160 function"}, {(const void*)w1383, "stationlocal.js:160 function"},
{(const void*)g1455, "stationwild.js:32 function"}, {(const void*)w1455, "stationwild.js:32 function"},
{(const void*)w1537, "stationwild.js:62 function"},
{(const void*)g1664, "stationmoonrest.js:38 function"}, {(const void*)w1664, "stationmoonrest.js:38 function"},
{(const void*)g1739, "stationmoon.js:26 function"}, {(const void*)w1739, "stationmoon.js:26 function"},
{(const void*)f1831, "roadposts.js:5 drawPost"},
{(const void*)w1844, "cloudpaint.js:28 heaps"},
{(const void*)f1871, "clouds.js:223 level2"},
{(const void*)w1948, "roadcut.js:18 function"},
{(const void*)w2046, "roadpaint.js:70 function"},
{(const void*)f2129, "lightview.js:17 beams"},
{(const void*)w2180, "sites.js:320 function"},
{(const void*)f2235, "gate.js:53 seen2"},
{(const void*)f2314, "roadview.js:422 foam"},
{(const void*)w2326, "roadview.js:441 function"},
{(const void*)w2333, "roadview.js:447 function"},
{(const void*)f2348, "roadview.js:491 body3"},
{(const void*)w2451, "roadview.js:684 function"},
{(const void*)f2523, "roadview.js:826 at18"},
{(const void*)w2544, "roadview.js:203 function"},
{(const void*)f2553, "roadview.js:215 sees3"},
{(const void*)f2725, "nevadaview.js:102 relief"},
{(const void*)f2730, "nevadaview.js:111 faint"},
{(const void*)w2765, "nevadaview.js:322 X"},
{(const void*)w2777, "nevadaland.js:46 function"},
{(const void*)f2870, "nevadasights.js:168 X"},
{(const void*)f2872, "nevadalittles.js:192 ride4"},
{(const void*)f2884, "nevadacity.js:141 digger"},
{(const void*)f2888, "nevadacity.js:152 skyrow"},
{(const void*)f2911, "africahouses.js:16 q2"},
{(const void*)w2934, "africalittles.js:104 function"},
{(const void*)f3058, "asiaview.js:152 r"},
{(const void*)w3074, "asiaview.js:176 function"},
{(const void*)f3269, "floridaplaces.js:69 cane"},
{(const void*)f3284, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3284, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3357, "mooncity.js:28 put"},
{(const void*)w3409, "mooncity.js:106 function"},
{(const void*)f3557, "moonsky.js:24 due"},
{(const void*)w3775, "japantokyo.js:135 function"},
{(const void*)w3939, "japanroad.js:17 function"},
{(const void*)f3940, "japanroad.js:21 nearwall"},
{(const void*)w3984, "coarse.js:52 function"},
{(const void*)f4000, "coarse.js:86 at18"},
{(const void*)f4002, "coarse.js:86 box11"},
{(const void*)w4122, "earth.js:77 function"},
{(const void*)f4144, "earth.js:88 beds2"},
{(const void*)f4149, "earth.js:91 W9"}, {(const void*)w4149, "earth.js:91 W9"},
{(const void*)w4262, "borewall.js:39 function"},
{(const void*)f4305, "canyon.js:12 a2"},
{(const void*)f4307, "canyon.js:17 round8"},
{(const void*)w4437, "form3.js:116 function"},
{(const void*)w4469, "form3.js:138 function"},
{(const void*)f4498, "form3.js:201 Y"},
{(const void*)w4604, "meet.js:10 across"},
{(const void*)f4636, "meet.js:18 face7"},
{(const void*)f4660, "meet.js:109 clocks"}, {(const void*)w4660, "meet.js:109 clocks"},
{(const void*)f4677, "lines.js:6 relit"},
{(const void*)w4699, "tokyo.js:26 draw"},
{(const void*)f4712, "tokyo.js:41 ok2"},
{(const void*)w4845, "solid.js:39 function"},
{(const void*)f4882, "solid.js:68 sunk"},
{(const void*)w4907, "solid.js:80 f3"},
{(const void*)w4963, "solid.js:123 function"},
{(const void*)w4990, "solid.js:145 function"},
{(const void*)w5034, "traffic.js:34 bump2"},
{(const void*)f5156, "rear.js:60 Y"}, {(const void*)w5156, "rear.js:60 Y"},
{(const void*)w5163, "room.js:84 function"},
{(const void*)f5257, "rival.js:22 untilStop"},
{(const void*)w5327, "board.js:128 function"},
{(const void*)f5416, "builder.js:14 knows"},
{(const void*)f5529, "careerroad.js:18 u"},
{(const void*)w5552, "careerroad.js:33 function"},
{(const void*)w5570, "careerroad.js:66 function"},
{(const void*)w5627, "career.js:363 pcar"},
{(const void*)f5630, "career.js:367 out8"},
{(const void*)f5639, "career.js:396 listing"},
{(const void*)w5709, "career.js:721 function"},
{(const void*)w5758, "career.js:858 function"},
{(const void*)w5781, "career.js:904 function"},
{(const void*)f5831, "shopcal.js:10 floor9"},
{(const void*)w6006, "shopollie.js:89 function"},
{(const void*)w6079, "shopdrive.js:48 function"},
{(const void*)f6092, "shophome.js:41 still10"}, {(const void*)w6092, "shophome.js:41 still10"},
{(const void*)w6106, "shophome.js:55 function"},
{(const void*)w6133, "shophome.js:64 function"},
{(const void*)w6145, "shophome.js:71 function"},
{(const void*)f6245, "shopshed.js:214 cooks"}, {(const void*)w6245, "shopshed.js:214 cooks"},
{(const void*)w6315, "shopshed.js:277 view"},
{(const void*)w6336, "shopshed.js:296 function"},
{(const void*)w6421, "shopacts.js:84 function"},
{(const void*)w6458, "shopacts.js:158 at"},
{(const void*)w6552, "shopbig.js:34 function"},
{(const void*)w6588, "tin.js:23 go4"},
{(const void*)w6628, "careerfield.js:16 function"},
{(const void*)w6814, "draw.js:122 setCar"},
{(const void*)w6833, "draw.js:179 block"},
{(const void*)w6843, "draw.js:195 litres"},
{(const void*)w6912, "draw.js:290 function"},
{(const void*)w7042, "dials2.js:206 live"},
{(const void*)w7180, "dials.js:77 disc"},
{(const void*)f7199, "dials.js:95 rnd5"},
{(const void*)w7263, "dials.js:196 back"},
{(const void*)w7425, "dials.js:500 squat"},
{(const void*)w7468, "clocks.js:7 function"},
{(const void*)w7471, "clocks.js:8 function"},
{(const void*)w7583, "clocks.js:297 scale"},
{(const void*)w7793, "trains.js:15 gateAt"},
{(const void*)w7795, "puff.js:11 vent"},
{(const void*)w8046, "pumproofs.js:24 alps"},
{(const void*)w8270, "germanysights.js:14 skirt"},
{(const void*)w8298, "germanysights.js:86 oldskyline"},
{(const void*)w8362, "germanyland.js:25 function"},
{(const void*)w8366, "germanyland.js:28 function"},
{(const void*)w8447, "germanyregions.js:28 species"},
{(const void*)w8495, "germanylittles.js:67 function"},
{(const void*)w8598, "loads.js:24 function"},
{(const void*)w8640, "paint.js:72 hills"},
{(const void*)w8681, "bones.js:20 ARM"},
{(const void*)w8748, "carpipes.js:32 round3"},
{(const void*)w8751, "carart.js:1165 function"},
{(const void*)w8754, "carart.js:1266 kitOf3"},
{(const void*)w8788, "carart.js:1333 rubyOf"},
{(const void*)w9011, "roadknown.js:9 keep"},
{(const void*)w9166, "roadpast.js:70 nose"},
{(const void*)w9398, "fauna.js:10 function"},
{(const void*)w9407, "fauna.js:99 bend"},
{(const void*)w9444, "roadbeasts.js:28 ready2"},
{(const void*)w9513, "roadyard.js:15 nozzle"},
{(const void*)w9634, "roadstop.js:61 lampOn"},
{(const void*)w9656, "roadstop.js:123 function"},
{(const void*)f9665, "roadstop.js:134 room9"},
{(const void*)w9758, "stationrest.js:34 wc"},
{(const void*)g9800, "stationplays.js:95 function"}, {(const void*)w9800, "stationplays.js:95 function"},
{(const void*)w9828, "stationplays.js:112 function"},
{(const void*)w9858, "stationplays.js:127 function"},
{(const void*)g9861, "stationplays.js:130 function"}, {(const void*)w9861, "stationplays.js:130 function"},
{(const void*)w9938, "stationlife.js:112 function"},
{(const void*)w9968, "stationlife.js:156 function"},
{(const void*)w10055, "stationlife.js:256 tripod"},
{(const void*)w10087, "stationlife.js:263 tyre"},
{(const void*)w10120, "roadsky.js:51 pieces"},
{(const void*)w10166, "roadherd.js:64 function"},
{(const void*)w10204, "shopthings.js:1 drainer"},
{(const void*)w10242, "roadage.js:42 pick3"},
{(const void*)w10264, "roadage.js:59 h4"},
{(const void*)w10328, "roadage.js:146 function"},
{(const void*)w10446, "clouds.js:133 byHand"},
{(const void*)w10457, "clouds.js:172 rise"},
{(const void*)w10469, "weather.js:45 mmh"},
{(const void*)w10471, "weather.js:52 seeing"},
{(const void*)w10500, "weather.js:134 air"},
{(const void*)w10507, "weather.js:196 holes"},
{(const void*)w10562, "wild.js:77 h"},
{(const void*)w10712, "shopthings.js:56 function"},
{(const void*)w10814, "shopwrecks.js:83 key"},
{(const void*)w11031, "sites.js:128 straw"},
{(const void*)w11257, "alpssights.js:100 function"},
{(const void*)w11316, "alpsvillage.js:83 snow"},
{(const void*)w11319, "alpsland.js:5 swisslake"},
{(const void*)w11359, "alpsland.js:70 engadin"},
{(const void*)w11394, "alpsregions.js:41 function"},
{(const void*)w11577, "nevadaview.js:236 function"},
{(const void*)w11594, "nevadaview.js:265 mustangs"},
{(const void*)w11606, "nevadaview.js:274 cowboy"},
{(const void*)w11628, "nevadaview.js:296 function"},
{(const void*)w11642, "nevadaview.js:345 shop"},
{(const void*)w11651, "nevadaland.js:6 golden"},
{(const void*)w11663, "nevadaland.js:18 highland"},
{(const void*)w11725, "nevadaregions.js:6 dry"},
{(const void*)w11791, "nevadasights.js:22 R5"},
{(const void*)w11796, "nevadasights.js:23 shed"},
{(const void*)w11801, "nevadasights.js:31 ironflower"},
{(const void*)w11805, "nevadasights.js:36 function"},
{(const void*)w12077, "nevadacity.js:6 atRoad"},
{(const void*)w12366, "africaview.js:30 function"},
{(const void*)w12398, "africaview.js:58 market"},
{(const void*)w12456, "stalls.js:18 function"},
{(const void*)w12840, "asiaplaces.js:250 noviceride"},
{(const void*)w12891, "africaplaces.js:142 function"},
{(const void*)w12946, "africaplaces.js:207 function"},
{(const void*)w13023, "africa.js:134 snowline"},
{(const void*)w13096, "asiabazaar.js:66 function"},
{(const void*)w13120, "asia.js:15 deep2"},
{(const void*)w13167, "floridaview.js:12 float"},
{(const void*)w13352, "floridaview.js:353 shade"},
{(const void*)w13380, "floridaplaces.js:38 slough"},
{(const void*)w13431, "floridaplaces.js:190 trainingtrack"},
{(const void*)w13437, "floridaplaces.js:197 springpool"},
{(const void*)w13481, "floridaplaces.js:235 bigdish"},
{(const void*)w13508, "floridaplaces.js:262 otters"},
{(const void*)w13577, "florida.js:7 N32"},
{(const void*)w13827, "moontown.js:135 function"},
{(const void*)w13836, "mooncity.js:14 remember"},
{(const void*)w13926, "moonlockview.js:24 pumps"},
{(const void*)w14083, "dreamview.js:156 drill"},
{(const void*)w14107, "dream.js:21 species"},
{(const void*)w14112, "japankit.js:7 dayOf2"},
{(const void*)w14165, "japankit.js:85 curtain"},
{(const void*)w14170, "japankit.js:93 crown2"},
{(const void*)w14172, "japankit.js:96 twigs"},
{(const void*)w14179, "japankit.js:99 susuki"},
{(const void*)w14233, "japantokyo.js:153 neon"},
{(const void*)w14239, "japantokyo.js:154 function"},
{(const void*)w14259, "japantowns.js:8 lantern"},
{(const void*)f14270, "japansights.js:7 at18"},
{(const void*)w14324, "japanplaces.js:55 flowerfield"},
{(const void*)w14749, "roofs.js:68 function"},
{(const void*)w14970, "moon.js:74 function"},
{(const void*)f15004, "moon.js:97 V5"},
{(const void*)w15016, "moon.js:112 function"},
{(const void*)w15091, "moon.js:157 function"},
{(const void*)w15153, "moon.js:192 step"},
{(const void*)w15160, "moon.js:205 measure"},
{(const void*)w15220, "form3.js:96 put"},
{(const void*)w15289, "loose.js:29 tail"},
{(const void*)w15291, "loose.js:41 clear"},
{(const void*)w15299, "storypeople.js:5 dim11"},
{(const void*)f15468, "scene.js:201 key7"},
{(const void*)f15479, "scene.js:204 G21"},
{(const void*)w15658, "scene.js:412 land2"},
{(const void*)w15686, "scene.js:451 want"},
{(const void*)w15720, "sky.js:68 draw"},
{(const void*)w15909, "traffic.js:172 function"},
{(const void*)w16004, "traffic.js:344 TR"},
{(const void*)w16398, "young.js:722 front"},
{(const void*)w16543, "icons.js:576 draw"},
{(const void*)w16670, "groupc.js:11 rod3"},
{(const void*)w16758, "hoods.js:98 draw"},
{(const void*)w16872, "mirror.js:16 home"},
{(const void*)w16879, "mirror.js:22 paintSky"},
{(const void*)w16907, "herd.js:8 constructor"},
{(const void*)w16913, "herd.js:16 function"},
{(const void*)w17023, "others.js:14 sure"},
{(const void*)w17025, "others.js:16 function"},
{(const void*)w17078, "rear.js:35 lay3"},
{(const void*)w17099, "view.js:9 peek"},
{(const void*)w17120, "view.js:34 end"},
{(const void*)w17151, "view.js:80 function"},
{(const void*)w17153, "view.js:80 function"},
{(const void*)w17219, "room.js:26 d"},
{(const void*)w17244, "room.js:51 function"},
{(const void*)w17405, "glass.js:18 function"},
{(const void*)w17418, "crash.js:1 sheet"},
{(const void*)w17507, "scene.js:288 x0"},
{(const void*)w17518, "scene.js:345 riderFlies"},
{(const void*)w17554, "scene.js:488 canopy"},
{(const void*)f17640, "crash.js:95 sh3"},
{(const void*)w18159, "surroundlife.js:165 function"},
{(const void*)w18202, "surroundlife.js:206 open7"},
{(const void*)w18249, "surround.js:49 function"},
{(const void*)w18281, "surround.js:82 function"},
{(const void*)w18339, "surround.js:144 function"},
{(const void*)w18374, "surround.js:166 function"},
{(const void*)w18419, "surround.js:231 function"},
{(const void*)w18527, "station.js:153 function"},
{(const void*)w18676, "announcer.js:99 function"},
{(const void*)w18873, "venue.js:150 roam"},
{(const void*)f18896, "venue.js:168 poly2"},
{(const void*)w18957, "wheel.js:32 step"},
{(const void*)w18997, "roadaid.js:56 clear"},
{(const void*)w19029, "reins.js:6 clamp29"},
{(const void*)w19070, "tour.js:22 constructor"},
{(const void*)w19134, "tour.js:153 arrow"},
{(const void*)w19269, "hello.js:48 rest"},
{(const void*)w19302, "pad.js:30 no"},
{(const void*)w19312, "pad.js:43 function"},
{(const void*)w19471, "story.js:94 act"},
{(const void*)w19688, "story.js:479 function"},
{(const void*)w19709, "story.js:510 function"},
{(const void*)w19736, "career.js:16 round52"},
{(const void*)w19765, "career.js:113 function"},
{(const void*)w19802, "career.js:232 trapOf"},
{(const void*)w19862, "career.js:320 function"},
{(const void*)w19895, "career.js:432 shownPace"},
{(const void*)w20056, "career.js:596 scenelater"},
{(const void*)w20085, "career.js:636 home"},
{(const void*)w20087, "career.js:638 winter"},
{(const void*)w20123, "career.js:704 noRoof"},
{(const void*)w20135, "career.js:818 oneIn"},
{(const void*)w20234, "career.js:1013 function"},
{(const void*)w20293, "career.js:1050 function"},
{(const void*)w20434, "shoprudy.js:67 function"},
{(const void*)w20447, "shoprudy.js:71 function"},
{(const void*)w20448, "shoprudy.js:72 function"},
{(const void*)w20492, "shopmarta.js:35 function"},
{(const void*)w20493, "shopmarta.js:36 function"},
{(const void*)w20520, "shopway.js:17 blow2"},
{(const void*)w20543, "shopollie.js:1 STORIES"},
{(const void*)w20604, "shopollie.js:77 function"},
{(const void*)w20645, "shopollie.js:108 function"},
{(const void*)w20709, "shopollie.js:183 function"},
{(const void*)w20725, "shopollie.js:191 function"},
{(const void*)w20743, "shophome.js:1 act"},
{(const void*)w20786, "shopdrive.js:59 function"},
{(const void*)w20831, "shophome.js:28 function"},
{(const void*)w20889, "shophome.js:99 function"},
{(const void*)w20959, "shopshed.js:5 lift"},
{(const void*)w21010, "shopshed.js:85 function"},
{(const void*)w21023, "shopshed.js:101 function"},
{(const void*)w21045, "shopshed.js:114 play"},
{(const void*)w21180, "shoplife.js:35 at"},
{(const void*)w21222, "shoplife.js:48 function"},
{(const void*)w21241, "shoplife.js:56 function"},
{(const void*)w21535, "shopbig.js:4 on11"},
{(const void*)w21538, "shopbig.js:8 trophy"},
{(const void*)w21552, "shopbig.js:60 function"},
{(const void*)w21890, "lastweek.js:48 cross"},
{(const void*)w21896, "lastweek.js:54 function"},
{(const void*)w21955, "weekcard.js:65 back"},
{(const void*)w21989, "weekcard.js:101 function"},
{(const void*)w22033, "weekcard.js:131 live"},
{(const void*)w22102, "weekcard.js:177 doomoffer"},
{(const void*)w22153, "storynear.js:23 sleeve"},
{(const void*)w22198, "storyart.js:57 function"},
{(const void*)w22235, "storyart.js:91 page"},
{(const void*)w22264, "storyart.js:100 function"},
{(const void*)w22309, "storyart.js:123 lightout"},
{(const void*)w22341, "storyart.js:137 live"},
{(const void*)w22376, "storyart.js:160 FAR13"},
{(const void*)w22506, "storyart.js:214 bolts"},
{(const void*)w22534, "storyart.js:222 function"},
{(const void*)w22583, "storyart.js:268 at18"},
{(const void*)w22594, "storyview.js:35 card"},
{(const void*)w22595, "storyview.js:39 hang"},
{(const void*)w22601, "storyview.js:45 line"},
{(const void*)w22618, "roadpages.js:19 LINE5"},
{(const void*)w22624, "roadpages.js:21 constructor"},
{(const void*)w22634, "roadpages.js:28 start"},
{(const void*)w22654, "roadpages.js:51 function"},
{(const void*)w22755, "roadcards.js:99 over"},
{(const void*)w22763, "roadcards.js:103 function"},
{(const void*)w22794, "careerview.js:14 function"},
{(const void*)w22899, "careerview.js:182 function"},
{(const void*)w22995, "careerview.js:272 function"},
{(const void*)w23011, "storyvoice.js:19 side"},
{(const void*)w23080, "main.js:176 function"},
{(const void*)w23190, "main.js:304 peek"},
{(const void*)w23222, "main.js:333 function"},
{(const void*)w23289, "main.js:400 function"},
{(const void*)w23315, "main.js:416 controls"},
{(const void*)w23512, "main.js:584 hold3"},
{(const void*)w23566, "main.js:598 hint2"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
