#include "game.hpp"
// stretches 8979
Value f9(Value land2_7684, Value R5_7685, Value road6_7686, Value seed2_7687, Value id_7688, Value L3_7689, Value items_7690) { Globals& G = *now_; 
Value first3_7691 = ({ const Value t123[] = {land2_7684, R5_7685, road6_7686}; call(G.usual_283, undefined, t123, uint32_t(3)); }); Value out10_7692 = listed({made(SHAPE(0), {Value(0.0), first3_7691})}); Value q2_7693 = ({ const Value t127 = ({ const Value t124 = global(NM(51), SITE(86)); ({ const Value t125[] = {({ const Value t126[] = {land2_7684, R5_7685, road6_7686}; call(G.wantOf_282, undefined, t126, uint32_t(3)); })}; invoke(t124, NM(52), SITE(87), t125, uint32_t(1)); }); }); ({ const Value t128[] = {Value(function(w10, "", 1, {}, 2))}; invoke(t127, NM(53), SITE(88), t128, uint32_t(1)); }); }); Value cell3_7694 = element(G.CELL_279, road6_7686);
if (((!truthy(lengthOf(q2_7693, SITE(89))) || !truthy(cell3_7694)) || less(L3_7689, Value(5000.0), 0))) {
return out10_7692;
}

{ Box* k_7703 = box(Value(0.0));
for (bool t129 = false;; t129 = true) { if (t129) { k_7703 = box(k_7703->v); (k_7703->v = Value((num(k_7703->v) + 1.0)));
 } if (!({ double t130 = (num(add(k_7703->v, Value(0.5))) * num(cell3_7694)); (t130 < (num(L3_7689) - 1500.0)); })) break;
{

Value u_7705 = f14(Value(0.0), seed2_7687, id_7688, k_7703); Value what_7706 = null;
for (Walk t131(q2_7693); t131.next();) { const Value t132 = listOf(t131.now()); Value name_7710 = element(t132, 0.0); Value p_7711 = element(t132, 1.0);
if (less((u_7705 = Value(({ Value t133 = u_7705; (num(t133) - (num(p_7711) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_7706 = name_7710);
break;
}
}
}
if (!truthy(what_7706)) {
continue;
}
double from3_7707 = Jmax(1400.0, ({ double t134 = ((num(k_7703->v) * num(cell3_7694)) + 300.0); (t134 + (900.0 * num(f14(Value(1.0), seed2_7687, id_7688, k_7703)))); })); double to2_7708 = ({ double t136 = (num(L3_7689) - 1400.0); Jmin(t136, ({ double t135 = (num(k_7703->v) * num(cell3_7694)); (t135 + (num(cell3_7694) * (0.72 + (0.24 * num(f14(Value(2.0), seed2_7687, id_7688, k_7703)))))); })); });
if (((to2_7708 - from3_7707) < 1500.0)) {
continue;
}
if (equal(what_7706, TX(24))) {
{
Value x_7712 = Value(from3_7707); bool side7_7713 = less(f14(Value(3.0), seed2_7687, id_7688, k_7703), Value(0.5), 0);
Value l_7714 = Value(array());
while (less(x_7712, Value((to2_7708 - 900.0)), 0)) {
{
double e_7715 = Jmin(to2_7708, num(({ Value t137 = add(x_7712, Value(1500.0)); add(t137, Value((600.0 * num(f14(add(Value(4.0), lengthOf(l_7714, SITE(90))), seed2_7687, id_7688, k_7703))))); })));
(void)({ const Value t138 = l_7714; ({ const Value t139[] = {listed({x_7712, Value((((to2_7708 - e_7715) < 900.0) ? to2_7708 : e_7715)), (side7_7713 ? TX(24) : TX(25))})}; invoke(t138, NM(2), SITE(91), t139, uint32_t(1)); }); });
(void)(side7_7713 = !side7_7713);
(void)(x_7712 = element(({ const Value t140 = l_7714; ({ const Value t141[] = {Value((-1.0))}; invoke(t140, NM(54), SITE(92), t141, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t142(l_7714); t142.next();) { const Value t143 = listOf(t142.now()); Value a2_7716 = element(t143, 0.0); Value b_7717 = element(t143, 1.0); Value n3_7718 = element(t143, 2.0);
if (!f11(a2_7716, b_7717, true, items_7690)) {
{
(void)({ const double t144 = 0.0; set(l_7714, NM(55), Value(t144), SITE(93)); t144; });
break;
}
} else {
(void)({ n3_7718; undefined; });
}
}
for (Walk t145(l_7714); t145.next();) { const Value t146 = listOf(t145.now()); Value a2_7719 = element(t146, 0.0); Value n3_7720 = element(t146, 2.0);
(void)({ const Value t147 = out10_7692; ({ const Value t148[] = {made(SHAPE(0), {a2_7719, n3_7720})}; invoke(t147, NM(2), SITE(94), t148, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_7714, SITE(95)))) {
(void)({ const Value t149 = out10_7692; ({ const Value t150[] = {made(SHAPE(0), {element(({ const Value t151 = l_7714; ({ const Value t152[] = {Value((-1.0))}; invoke(t151, NM(54), SITE(96), t152, uint32_t(1)); }); }), 1.0), first3_7691})}; invoke(t149, NM(2), SITE(97), t150, uint32_t(1)); }); });
}
}
} else {
if (f11(Value(from3_7707), Value(to2_7708), (!equal(what_7706, TX(26)) && !equal(what_7706, TX(27))), items_7690)) {
(void)({ const Value t153 = out10_7692; ({ const Value t154[] = {made(SHAPE(0), {Value(from3_7707), what_7706}), made(SHAPE(0), {Value(to2_7708), first3_7691})}; invoke(t153, NM(2), SITE(98), t154, uint32_t(2)); }); });
}
}
}
} }
return out10_7692;
}
// wear2 9756
Value f27(Value o_7782, Value name_7783, Value r_7784, Value who3_7785, Value bright3_7786) { Globals& G = *now_; 
Value W9_7787 = element(G.WEAR_355, name_7783);
if (!truthy(W9_7787)) {
return o_7782;
}
const Value t274 = who3_7785; needObject(t274); Value she_7788 = get(t274, NM(85), SITE(180)); Value kid3_7789 = get(t274, NM(86), SITE(181)); Value old3_7790 = get(t274, NM(87), SITE(182)); Value hot3_7791 = get(t274, NM(88), SITE(183)); Value cold3_7792 = get(t274, NM(89), SITE(184)); bool man4_7794 = (!truthy(she_7788) && !truthy(kid3_7789));
if (truthy(get(W9_7787, NM(90), SITE(185)))) {
(void)({ const Value t275 = f28(get(W9_7787, NM(90), SITE(186)), 41.0, r_7784); set(o_7782, NM(90), t275, SITE(187)); t275; });
}
if (truthy(({ const Value t276 = get(W9_7787, NM(91), SITE(188)); !truthy(t276) ? t276 : Value(!truthy(kid3_7789)); }))) {
(void)({ const Value t277 = f28(get(W9_7787, NM(91), SITE(189)), 42.0, r_7784); set(o_7782, NM(92), t277, SITE(190)); t277; });
}
if (truthy(hot3_7791)) {
(void)({ const double t282 = ((!truthy(old3_7790) && ({ Value t281 = ({ const Value t278[] = {Value(43.0)}; call(r_7784, undefined, t278, uint32_t(1)); }); less(t281, (truthy(kid3_7789) ? ({ const Value t279 = get(W9_7787, NM(93), SITE(191)); !t279.none() ? t279 : Value(0.45); }) : ({ const Value t280 = get(W9_7787, NM(94), SITE(192)); !t280.none() ? t280 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_7782, NM(94), Value(t282), SITE(193)); t282; });
}
if (truthy(({ const Value t285 = ({ const Value t283 = she_7788; !truthy(t283) ? t283 : Value(!truthy(kid3_7789)); }); !truthy(t285) ? t285 : Value(({ Value t284 = get(W9_7787, NM(95), SITE(194)); !equal(t284, ({ 0.0; undefined; })); })); }))) {
{
Value was_7798 = get(o_7782, NM(95), SITE(195));
(void)({ const Value t293 = (({ Value t292 = ({ const Value t291[] = {Value(44.0)}; call(r_7784, undefined, t291, uint32_t(1)); }); less(t292, get(W9_7787, NM(95), SITE(199)), 0); }) ? (truthy(get(W9_7787, NM(96), SITE(198))) ? ({ Value t288 = element(get(W9_7787, NM(96), SITE(196)), 0.0); add(t288, Value(({ Value t287 = element(get(W9_7787, NM(96), SITE(197)), 1.0); (num(t287) * num(({ const Value t286[] = {Value(45.0)}; call(r_7784, undefined, t286, uint32_t(1)); }))); }))); }) : ({ const Value t290 = was_7798; truthy(t290) ? t290 : Value((0.6 + (0.35 * num(({ const Value t289[] = {Value(45.0)}; call(r_7784, undefined, t289, uint32_t(1)); }))))); })) : Value(0.0)); set(o_7782, NM(95), t293, SITE(200)); t293; });
if (truthy(get(o_7782, NM(95), SITE(201)))) {
{
(void)({ const double t294 = 0.0; set(o_7782, NM(94), Value(t294), SITE(202)); t294; });
if (truthy(({ const bool t295 = !truthy(was_7798); t295 ? Value(t295) : get(W9_7787, NM(96), SITE(203)); }))) {
(void)({ const Value t297 = f28(({ const Value t296 = get(W9_7787, NM(97), SITE(204)); truthy(t296) ? t296 : bright3_7786; }), 46.0, r_7784); set(o_7782, NM(98), t297, SITE(205)); t297; });
}
}
}
}
}
if (truthy(({ const Value t301 = ({ const bool t298 = man4_7794; !t298 ? Value(t298) : get(W9_7787, NM(99), SITE(206)); }); !truthy(t301) ? t301 : Value(({ Value t300 = ({ const Value t299[] = {Value(47.0)}; call(r_7784, undefined, t299, uint32_t(1)); }); less(t300, get(W9_7787, NM(99), SITE(207)), 0); })); }))) {
{
(void)({ const Value t303 = ({ const Value t302 = f28(get(W9_7787, NM(100), SITE(208)), 48.0, r_7784); set(o_7782, NM(98), t302, SITE(209)); t302; }); set(o_7782, NM(92), t303, SITE(210)); t303; });
(void)({ const double t304 = 0.97; set(o_7782, NM(95), Value(t304), SITE(211)); t304; });
(void)({ const double t305 = 0.0; set(o_7782, NM(94), Value(t305), SITE(212)); t305; });
(void)({ const double t306 = 0.0; set(o_7782, NM(101), Value(t306), SITE(213)); t306; });
}
} else {
if (truthy(({ const Value t310 = ({ const bool t307 = man4_7794; !t307 ? Value(t307) : get(W9_7787, NM(102), SITE(214)); }); !truthy(t310) ? t310 : Value(({ Value t309 = ({ const Value t308[] = {Value(47.0)}; call(r_7784, undefined, t308, uint32_t(1)); }); less(t309, get(W9_7787, NM(102), SITE(215)), 0); })); }))) {
{
(void)({ const Value t311 = f28(get(W9_7787, NM(97), SITE(216)), 48.0, r_7784); set(o_7782, NM(98), t311, SITE(217)); t311; });
(void)({ const double t312 = 0.94; set(o_7782, NM(95), Value(t312), SITE(218)); t312; });
(void)({ const double t313 = 0.0; set(o_7782, NM(94), Value(t313), SITE(219)); t313; });
}
}
}
if (truthy(cold3_7792)) {
return o_7782;
}
Value field4_7795 = ({ const bool t315 = !truthy(kid3_7789); !t315 ? Value(t315) : ({ const Value t314 = she_7788; truthy(t314) ? t314 : old3_7790; }); });
if (({ Value t316 = get(W9_7787, NM(103), SITE(220)); !equal(t316, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_7782, NM(104), SITE(221)), Value(5.0))) {
(void)({ const double t317 = 0.0; set(o_7782, NM(104), Value(t317), SITE(222)); t317; });
}
if ((man4_7794 && ({ Value t319 = ({ const Value t318[] = {Value(49.0)}; call(r_7784, undefined, t318, uint32_t(1)); }); less(t319, get(W9_7787, NM(103), SITE(223)), 0); }))) {
{
(void)({ const double t320 = 5.0; set(o_7782, NM(104), Value(t320), SITE(224)); t320; });
(void)({ const Value t321 = f28(listed({TX(54), TX(55), TX(56), TX(57)}), 50.0, r_7784); set(o_7782, NM(105), t321, SITE(225)); t321; });
}
}
return o_7782;
}
}
if (truthy(({ const Value t326 = ({ const Value t323 = ({ const Value t322 = she_7788; !truthy(t322) ? t322 : Value(!truthy(kid3_7789)); }); !truthy(t323) ? t323 : get(W9_7787, NM(106), SITE(226)); }); !truthy(t326) ? t326 : Value(({ Value t325 = ({ const Value t324[] = {Value(51.0)}; call(r_7784, undefined, t324, uint32_t(1)); }); less(t325, get(W9_7787, NM(106), SITE(227)), 0); })); }))) {
{
(void)({ const double t327 = 8.0; set(o_7782, NM(104), Value(t327), SITE(228)); t327; });
(void)({ const Value t328 = f28(bright3_7786, 52.0, r_7784); set(o_7782, NM(105), t328, SITE(229)); t328; });
return o_7782;
}
}
if (truthy(({ const Value t332 = ({ const Value t329 = field4_7795; !truthy(t329) ? t329 : get(W9_7787, NM(107), SITE(230)); }); !truthy(t332) ? t332 : Value(({ Value t331 = ({ const Value t330[] = {Value(53.0)}; call(r_7784, undefined, t330, uint32_t(1)); }); less(t331, get(W9_7787, NM(107), SITE(231)), 0); })); }))) {
{
(void)({ const double t333 = 6.0; set(o_7782, NM(104), Value(t333), SITE(232)); t333; });
(void)({ const Value t334 = G.PALM_353; set(o_7782, NM(105), t334, SITE(233)); t334; });
return o_7782;
}
}
if (({ Value t335 = get(W9_7787, NM(108), SITE(234)); !equal(t335, ({ 0.0; undefined; })); })) {
{
(void)({ const double t341 = (({ Value t340 = ({ const Value t339[] = {Value(54.0)}; call(r_7784, undefined, t339, uint32_t(1)); }); less(t340, get(W9_7787, NM(108), SITE(236)), 0); }) ? (({ Value t338 = ({ const Value t336[] = {Value(55.0)}; call(r_7784, undefined, t336, uint32_t(1)); }); less(t338, ({ const Value t337 = get(W9_7787, NM(109), SITE(235)); !t337.none() ? t337 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_7782, NM(104), Value(t341), SITE(237)); t341; });
if (truthy(get(o_7782, NM(104), SITE(238)))) {
(void)({ const Value t342 = f28(bright3_7786, 56.0, r_7784); set(o_7782, NM(105), t342, SITE(239)); t342; });
}
}
} else {
if ((equal(get(o_7782, NM(104), SITE(240)), Value(6.0)) || equal(get(o_7782, NM(104), SITE(241)), Value(8.0)))) {
{
(void)({ const double t343 = 1.0; set(o_7782, NM(104), Value(t343), SITE(242)); t343; });
(void)({ const Value t344 = f28(bright3_7786, 56.0, r_7784); set(o_7782, NM(105), t344, SITE(243)); t344; });
}
}
}
return o_7782;
}
// function 10150
Value w60(const Call& c) { (void)c;   const Value c2_7956 = c.fn->held_()[0];  const Value t637 = listOf(c[0]); Value x_8018 = element(t637, 0.0); Value y_8019 = element(t637, 1.0); Value i_8020 = c[1]; 
return (truthy(i_8020) ? ({ const Value t638 = c2_7956; ({ const Value t639[] = {x_8018, y_8019}; invoke(t638, NM(186), SITE(525), t639, uint32_t(2)); }); }) : ({ const Value t640 = c2_7956; ({ const Value t641[] = {x_8018, y_8019}; invoke(t640, NM(187), SITE(526), t641, uint32_t(2)); }); }));
}
// hull 10543
Value f83(Value p_8180) { 
(void)({ const Value t834 = p_8180; ({ const Value t835[] = {Value(function(w84, "", 2, {}, 2))}; invoke(t834, NM(68), SITE(676), t835, uint32_t(1)); }); });

return ({ Arr* t836 = array(2); spread(t836, f86(p_8180)); spread(t836, f86(({ const Value t838 = ({ Arr* t837 = array(1); spread(t837, p_8180); Value{t837}; }); invoke(t838, NM(222), SITE(677), nullptr, uint32_t(0)); }))); Value{t836}; });
}
// put7 11347
Value f168(Value l_8774, Value q2_8775, double al_8776, Value c2_8570, Value X_8581, Value a2_8754, double T6_8762, Value Y_8582, Value b_8755, Value css12_8571, Value x_8577, Box* ox_8587, double m3_8575, Value dir_8576, double y_8578) { 
if ((!truthy(({ Value t1661; t1661 = ({ const Value t1662 = l_8774; if (t1662.none()) goto L1660; lengthOf(t1662, SITE(1071)); }); L1660: t1661; })) || (al_8776 < 0.03))) {
return undefined;
}
(void)({ const Value t1663 = c2_8570; invoke(t1663, NM(180), SITE(1072), nullptr, uint32_t(0)); });
for (Walk t1664(l_8774); t1664.next();) { Value p_8777 = t1664.now();
{ double e_8778 = 0.0;
for (; ({ double t1666 = e_8778; less(Value(t1666), lengthOf(p_8777, SITE(1073)), 0); }); (e_8778 = (e_8778 + 1.0))) {
(void)({ const Value t1667 = c2_8570; const Value t1668 = element(t1667, (truthy(e_8778) ? TX(116) : TX(117))); ({ const Value t1669[] = {({ Value t1670 = f140(a2_8754, x_8577, ox_8587, m3_8575, dir_8576); add(t1670, Value((num(element(element(p_8777, e_8778), 0.0)) * T6_8762))); }), Value(({ double t1671 = f141(b_8755, y_8578, m3_8575); (t1671 - (num(element(element(p_8777, e_8778), 1.0)) * T6_8762)); }))}; call(t1668, t1667, t1669, uint32_t(2)); }); });
} }
}
(void)({ const Value t1673 = ({ const Value t1672[] = {q2_8775, Value(al_8776)}; call(css12_8571, undefined, t1672, uint32_t(2)); }); set(c2_8570, NM(27), t1673, SITE(1074)); t1673; });
(void)({ const Value t1674 = c2_8570; invoke(t1674, NM(182), SITE(1075), nullptr, uint32_t(0)); });
return undefined;
}
// function 16468
Value w285(const Call& c) { (void)c;   const double up6_9858 = num(c.fn->held_()[0]);  Value v_9861 = c[0]; 
return Value((num(v_9861) * up6_9858));
}
// function 20621
Value w353(const Call& c) { (void)c;   const Value put7_10219 = c.fn->held_()[0]; Box* top3_10187 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_10379 = c.fn->held_()[2]; const Value high4_10205 = c.fn->held_()[3]; const Value humps_10203 = c.fn->held_()[4]; const double m3_10194 = num(c.fn->held_()[5]); const Value X_10192 = c.fn->held_()[6]; const Value E2_10200 = c.fn->held_()[7]; const Value H6_10198 = c.fn->held_()[8]; const Value G17_10199 = c.fn->held_()[9]; const Value c2_10174 = c.fn->held_()[10]; const Value items_10216 = c.fn->held_()[11];  Value o_10381 = c[0]; Value i_10382 = c[1]; 
return ({ Value t5192 = ({ Value t5184 = get(o_10381, NM(7), SITE(3275)); add(t5184, Value((num(get(o_10381, NM(59), SITE(3276))) / 2.0))); }); f342(TX(205), t5192, made(SHAPE(65), {Value((({ Value t5190 = get(o_10381, NM(7), SITE(3281)); less(t5190, top3_10187->v, 0); }) ? (num(lengthOf(({ const Value t5185 = pins2_10379; ({ const Value t5186[] = {Value(function(w354, "", 1, {Value(reinterpret_cast<uint64_t>(top3_10187), 0)}, 2))}; invoke(t5185, NM(53), SITE(3277), t5186, uint32_t(1)); }); }), SITE(3278))) - num(i_10382)) : ({ Value t5189 = add(i_10382, Value(1.0)); (num(t5189) - num(lengthOf(({ const Value t5187 = pins2_10379; ({ const Value t5188[] = {Value(function(w355, "", 1, {Value(reinterpret_cast<uint64_t>(top3_10187), 0)}, 2))}; invoke(t5187, NM(53), SITE(3279), t5188, uint32_t(1)); }); }), SITE(3280)))); }))), Value(Jround(num(element(f337(({ Value t5191 = get(o_10381, NM(7), SITE(3282)); add(t5191, Value((num(get(o_10381, NM(59), SITE(3283))) / 2.0))); }), humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 0.0))))}), c2_10174, items_10216); });
}
// function 20735
Value w375(const Call& c) { (void)c;   const Value out10_10181 = c.fn->held_()[0]; const Value L3_10178 = c.fn->held_()[1]; const Value zones_10233 = c.fn->held_()[2];  Value q2_10453 = c[0]; Value i_10454 = c[1]; 
if ((equal(get(q2_10453, NM(65), SITE(3310)), TX(227)) || equal(get(q2_10453, NM(65), SITE(3311)), TX(29)))) {
(void)({ Value t5232 = get(q2_10453, NM(7), SITE(3312)); f374(t5232, ({ const Value t5231 = ({ Value t5228; t5228 = ({ const Value t5230 = ({ Value t5229 = get(out10_10181, NM(492), SITE(3313)); element(t5229, add(i_10454, Value(1.0))); }); if (t5230.none()) goto L5227; get(t5230, NM(7), SITE(3314)); }); L5227: t5228; }); !t5231.none() ? t5231 : L3_10178; }), 80.0, zones_10233); });
}
return undefined;
}
// strap 21378
Value f491(Value P15_10920, Value w_10921) { Globals& G = *now_; 
for (Walk t5846(listed({Value(40.0), Value(118.0)})); t5846.next();) { Value y_10922 = t5846.now();
{
(void)({ const Value t5847 = P15_10920; ({ const Value t5848[] = {({ const Value t5849[] = {Value((-4.0)), y_10922, add(w_10921, Value(4.0)), add(y_10922, Value(4.0))}; call(G.bx_861, undefined, t5849, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t5847, NM(202), SITE(3836), t5848, uint32_t(2)); }); });
(void)({ const Value t5850 = P15_10920; ({ const Value t5851[] = {glue({TX(240), y_10922, TX(241), add(w_10921, Value(4.0)), TX(1), y_10922}), Value(0.6), TX(242), Value(0.5)}; invoke(t5850, NM(204), SITE(3837), t5851, uint32_t(4)); }); });
}
}
return undefined;
}
// function 21685
Value w514(const Call& c) { (void)c;   const Value f3_11107 = c.fn->held_()[0];  Value L3_11108 = c[0]; 
return made(SHAPE(81), {(({ Value t6110 = element(element(L3_11108, 0.0), 0.0); less(t6110, element(element(L3_11108, (num(lengthOf(L3_11108, SITE(3928))) - 1.0)), 0.0), 1); }) ? ({ const Value t6109 = ({ Arr* t6108 = array(1); spread(t6108, L3_11108); Value{t6108}; }); invoke(t6109, NM(222), SITE(3927), nullptr, uint32_t(0)); }) : L3_11108), get(f3_11107, NM(164), SITE(3929)), get(f3_11107, NM(571), SITE(3930))});
}
// function 21695
Value w518(const Call& c) { (void)c;     Value p_11126 = c[0]; 
return element(p_11126, 0.0);
}
// wall5 23219
Value f547(double dx_11488, double dy_11489, Value f3_11490, double v_11491, Value c2_11463, Value A3_11465, Value q2_11464) { if (missing(v_11491)) v_11491 = 1.0; 
(void)({ const Value t6769 = c2_11463; invoke(t6769, NM(35), SITE(4248), nullptr, uint32_t(0)); });
(void)({ const double t6770 = (num(A3_11465) * v_11491); set(c2_11463, NM(30), Value(t6770), SITE(4249)); t6770; });
(void)({ const Value t6771 = c2_11463; ({ const Value t6772[] = {Value(dx_11488), Value(dy_11489)}; invoke(t6771, NM(201), SITE(4250), t6772, uint32_t(2)); }); });
(void)({ const Value t6773 = f3_11490; set(c2_11463, NM(27), t6773, SITE(4251)); t6773; });
(void)({ const Value t6774 = c2_11463; ({ const Value t6775[] = {get(q2_11464, NM(143), SITE(4252)), TX(284)}; invoke(t6774, NM(182), SITE(4253), t6775, uint32_t(2)); }); });
(void)({ const Value t6776 = c2_11463; invoke(t6776, NM(40), SITE(4254), nullptr, uint32_t(0)); });
return undefined;
}
// body3 26778
Value f655(Value o_12014, Value ctx_12009, Value lean5_12066, Value a2_12015, Value d_12016) { 
if (truthy(get(o_12014, NM(700), SITE(5563)))) {
(void)({ const Value t8477 = ctx_12009; ({ const Value t8478[] = {Value(0.0), Value(((-num(get(o_12014, NM(700), SITE(5564)))) * 100.0))}; invoke(t8477, NM(201), SITE(5565), t8478, uint32_t(2)); }); });
}
if (truthy(lean5_12066)) {
{
double c2_12205 = (truthy(get(a2_12015, NM(594), SITE(5567))) ? 0.0 : (num(get(d_12016, NM(701), SITE(5566))) / 2.0)); double h4_12206 = (num(get(element(get(a2_12015, NM(588), SITE(5568)), 0.0), NM(158), SITE(5569))) * 100.0);
(void)({ const Value t8479 = ctx_12009; ({ const Value t8480[] = {Value(c2_12205), Value(h4_12206)}; invoke(t8479, NM(201), SITE(5570), t8480, uint32_t(2)); }); });
(void)({ const Value t8481 = ctx_12009; ({ const Value t8482[] = {lean5_12066}; invoke(t8481, NM(650), SITE(5571), t8482, uint32_t(1)); }); });
(void)({ const Value t8483 = ctx_12009; ({ const Value t8484[] = {Value((-c2_12205)), Value((-h4_12206))}; invoke(t8483, NM(201), SITE(5572), t8484, uint32_t(2)); }); });
}
}
return undefined;
}
// function 27428
Value w680(const Call& c) { Globals& G = *now_; (void)c;   const Value o_12014 = c.fn->held_()[0]; const Value ctx_12009 = c.fn->held_()[1]; const Value base10_12037 = c.fn->held_()[2]; const double fin_12023 = num(c.fn->held_()[3]);  Value w_12368 = c[0]; Value n3_12369 = c[1]; 
if (truthy(({ const bool t9287 = (less(n3_12369, Value(0.0), 1) && equal(n3_12369, get(o_12014, NM(705), SITE(6115)))); t9287 ? Value(t9287) : ({ Value t9284; t9284 = ({ const Value t9285 = get(o_12014, NM(706), SITE(6116)); if (t9285.none()) goto L9283; ({ const Value t9286[] = {n3_12369}; invoke(t9285, NM(306), SITE(6117), t9286, uint32_t(1)); }); }); L9283: t9284; }); }))) {
return undefined;
}
double R5_12370 = (num(get(w_12368, NM(158), SITE(6118))) * 100.0); Value g_12371 = ({ const Value t9288 = ctx_12009; ({ const Value t9289[] = {Value(0.0), Value((2.0 * R5_12370)), Value(0.0), Value((R5_12370 * 0.55))}; invoke(t9288, NM(295), SITE(6119), t9289, uint32_t(4)); }); });
(void)({ const Value t9290 = g_12371; ({ const Value t9291[] = {Value(0.0), TX(528)}; invoke(t9290, NM(45), SITE(6120), t9291, uint32_t(2)); }); });
(void)({ const Value t9292 = g_12371; ({ const Value t9293[] = {Value(0.3), TX(529)}; invoke(t9292, NM(45), SITE(6121), t9293, uint32_t(2)); }); });
(void)({ const Value t9294 = g_12371; ({ const Value t9295[] = {Value(0.6), TX(530)}; invoke(t9294, NM(45), SITE(6122), t9295, uint32_t(2)); }); });
(void)({ const Value t9296 = g_12371; ({ const Value t9297[] = {Value(1.0), TX(531)}; invoke(t9296, NM(45), SITE(6123), t9297, uint32_t(2)); }); });
(void)({ const Value t9298 = ctx_12009; invoke(t9298, NM(180), SITE(6124), nullptr, uint32_t(0)); });
(void)({ const Value t9299 = ctx_12009; ({ const Value t9300[] = {Value((num(get(w_12368, NM(7), SITE(6125))) * 100.0)), Value(R5_12370), Value(R5_12370), Value(0.0), Value(G.TAU12_942)}; invoke(t9299, NM(196), SITE(6126), t9300, uint32_t(5)); }); });
(void)({ const double t9301 = (num(base10_12037) * fin_12023); set(ctx_12009, NM(30), Value(t9301), SITE(6127)); t9301; });
(void)({ const Value t9302 = g_12371; set(ctx_12009, NM(27), t9302, SITE(6128)); t9302; });
(void)({ const double t9304 = ({ double t9303 = (num(base10_12037) * fin_12023); (t9303 * (truthy(get(o_12014, NM(585), SITE(6129))) ? 0.5 : 1.0)); }); set(ctx_12009, NM(30), Value(t9304), SITE(6130)); t9304; });
(void)({ const Value t9305 = ctx_12009; invoke(t9305, NM(182), SITE(6131), nullptr, uint32_t(0)); });
return undefined;
}
// pool4 28534
Value f725(double px3_12741, double py2_12742, double rx_12743, double ry_12744, Value col_12745, double A3_12746, Value c2_12731) { Globals& G = *now_; 
if ((A3_12746 < 0.01)) {
return undefined;
}
(void)({ const Value t10096 = c2_12731; invoke(t10096, NM(35), SITE(6777), nullptr, uint32_t(0)); });
(void)({ const Value t10097 = c2_12731; ({ const Value t10098[] = {Value(px3_12741), Value(py2_12742)}; invoke(t10097, NM(201), SITE(6778), t10098, uint32_t(2)); }); });
(void)({ const Value t10099 = c2_12731; ({ const Value t10100[] = {Value(1.0), Value((ry_12744 / rx_12743))}; invoke(t10099, NM(176), SITE(6779), t10100, uint32_t(2)); }); });
Value g_12747 = ({ const Value t10101 = c2_12731; ({ const Value t10102[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_12743)}; invoke(t10101, NM(44), SITE(6780), t10102, uint32_t(6)); }); });
(void)({ const Value t10103 = g_12747; ({ const Value t10104[] = {Value(0.0), ({ const Value t10105[] = {col_12745, Value(A3_12746)}; call(G.rgba_1047, undefined, t10105, uint32_t(2)); })}; invoke(t10103, NM(45), SITE(6781), t10104, uint32_t(2)); }); });
(void)({ const Value t10106 = g_12747; ({ const Value t10107[] = {Value(0.45), ({ const Value t10108[] = {col_12745, Value((A3_12746 * 0.42))}; call(G.rgba_1047, undefined, t10108, uint32_t(2)); })}; invoke(t10106, NM(45), SITE(6782), t10107, uint32_t(2)); }); });
(void)({ const Value t10109 = g_12747; ({ const Value t10110[] = {Value(1.0), ({ const Value t10111[] = {col_12745, Value(0.0)}; call(G.rgba_1047, undefined, t10111, uint32_t(2)); })}; invoke(t10109, NM(45), SITE(6783), t10110, uint32_t(2)); }); });
(void)({ const Value t10112 = g_12747; set(c2_12731, NM(27), t10112, SITE(6784)); t10112; });
(void)({ const Value t10113 = c2_12731; ({ const Value t10114[] = {Value((-rx_12743)), Value((-rx_12743)), Value((rx_12743 * 2.0)), Value((rx_12743 * 2.0))}; invoke(t10113, NM(46), SITE(6785), t10114, uint32_t(4)); }); });
(void)({ const Value t10115 = c2_12731; invoke(t10115, NM(40), SITE(6786), nullptr, uint32_t(0)); });
return undefined;
}
// driver 29132
Value f734(Value o_12831, Value k_12832, Value T5_12833, Value rnd5_12834) { Globals& G = *now_; 
Value c2_12835 = ({ const Value t10387 = ({ const Value t10386 = element(G.CAN_1067, k_12832); truthy(t10386) ? t10386 : ({ Value t10385 = G.CAN_1067; element(t10385, get(o_12831, NM(164), SITE(7001))); }); }); truthy(t10387) ? t10387 : get(G.CAN_1067, NM(754), SITE(7002)); }); Value heavy_12836 = ({ const Value t10388 = G.HEAVY_1068; ({ const Value t10389[] = {k_12832}; invoke(t10388, NM(58), SITE(7003), t10389, uint32_t(1)); }); }); Value O2_12837 = (truthy(heavy_12836) ? get(T5_12833, NM(755), SITE(7004)) : get(T5_12833, NM(511), SITE(7005))); double q2_12838 = Jmax((-2.2), num(({ const Value t10390[] = {rnd5_12834}; call(G.bell_1076, undefined, t10390, uint32_t(1)); })));
(void)({ const Value t10391 = element(c2_12835, 0.0); set(o_12831, NM(756), t10391, SITE(7006)); t10391; });
(void)({ const double t10392 = (num(element(c2_12835, 1.0)) / 3.6); set(o_12831, NM(13), Value(t10392), SITE(7007)); t10392; });
(void)({ const double t10398 = (num(({ const Value t10397 = ({ const Value t10396 = ({ Value t10394; t10394 = ({ const Value t10395 = get(T5_12833, NM(757), SITE(7008)); if (t10395.none()) goto L10393; element(t10395, k_12832); }); L10393: t10394; }); truthy(t10396) ? t10396 : element(G.CAP_1069, k_12832); }); truthy(t10397) ? t10397 : Value((num(element(c2_12835, 1.0)) * 0.97)); })) / 3.6); set(o_12831, NM(109), Value(t10398), SITE(7009)); t10398; });
(void)({ const Value t10399 = heavy_12836; set(o_12831, NM(755), t10399, SITE(7010)); t10399; });
(void)({ const double t10402 = ({ Value t10401 = get(o_12831, NM(109), SITE(7011)); Jmin(num(t10401), (num(({ Value t10400 = element(c2_12835, 2.0); add(t10400, Value(((num(element(c2_12835, 3.0)) * ((q2_12838 > 0.0) ? 1.12 : 0.9)) * q2_12838))); })) / 3.6)); }); set(o_12831, NM(499), Value(t10402), SITE(7012)); t10402; });
if (truthy(({ const Value t10403 = get(T5_12833, NM(758), SITE(7013)); !truthy(t10403) ? t10403 : Value(!truthy(heavy_12836)); }))) {
(void)({ const double t10406 = ({ Value t10405 = get(o_12831, NM(499), SITE(7014)); Jmax(num(t10405), ({ Value t10404 = get(o_12831, NM(109), SITE(7015)); Jmin(num(t10404), (num(get(T5_12833, NM(758), SITE(7016))) / 3.6)); })); }); set(o_12831, NM(499), Value(t10406), SITE(7017)); t10406; });
}
(void)({ const Value t10411 = ({ const Value t10407[] = {({ Value t10410 = element(O2_12837, 0.0); add(t10410, Value(({ Value t10409 = element(O2_12837, 1.0); (num(t10409) * num(({ const Value t10408[] = {rnd5_12834}; call(G.bell_1076, undefined, t10408, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_12837, 2.0)}; call(G.clamp4_256, undefined, t10407, uint32_t(3)); }); set(o_12831, NM(511), t10411, SITE(7018)); t10411; });
(void)({ const double t10413 = (truthy(heavy_12836) ? 1.0 : ({ double t10412 = (1.1 + Jmin(1.2, (num(get(o_12831, NM(756), SITE(7019))) / 220.0))); (t10412 + (0.3 * num(call(rnd5_12834, undefined, nullptr, uint32_t(0))))); })); set(o_12831, NM(759), Value(t10413), SITE(7020)); t10413; });
(void)({ const double t10414 = (truthy(heavy_12836) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_12834, undefined, nullptr, uint32_t(0)))))); set(o_12831, NM(760), Value(t10414), SITE(7021)); t10414; });
(void)({ const double t10415 = (truthy(heavy_12836) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_12834, undefined, nullptr, uint32_t(0)))))); set(o_12831, NM(761), Value(t10415), SITE(7022)); t10415; });
(void)({ const double t10416 = (truthy(heavy_12836) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_12834, undefined, nullptr, uint32_t(0)))))); set(o_12831, NM(330), Value(t10416), SITE(7023)); t10416; });
(void)({ const double t10417 = 4.6; set(o_12831, NM(115), Value(t10417), SITE(7024)); t10417; });
return o_12831;
}
// drum 34139
Value w880(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value tint4_13327 = c.fn->held_()[1];   
return ({ const Value t12118[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t12119[] = {TX(93)}; call(tint4_13327, undefined, t12119, uint32_t(1)); })}; call(area5_13330, undefined, t12118, uint32_t(2)); });
}
// headAt 34566
Value f899(Value f3_13556, Box* c2_13416, Value N8_13483, Value face5_13490, double squeeze2_13489, double hs_13481, Value ha_13484) { 
(void)({ const Value t12666 = c2_13416->v; invoke(t12666, NM(35), SITE(8361), nullptr, uint32_t(0)); });
(void)({ const Value t12667 = c2_13416->v; ({ const Value t12668[] = {element(N8_13483, 0.0), element(N8_13483, 1.0)}; invoke(t12667, NM(201), SITE(8362), t12668, uint32_t(2)); }); });
if (truthy(face5_13490)) {
{
(void)({ const Value t12669 = c2_13416->v; ({ const Value t12670[] = {Value(0.03), Value(0.02)}; invoke(t12669, NM(201), SITE(8363), t12670, uint32_t(2)); }); });
(void)({ const Value t12671 = c2_13416->v; ({ const Value t12672[] = {Value((squeeze2_13489 * hs_13481)), Value(hs_13481)}; invoke(t12671, NM(176), SITE(8364), t12672, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t12673 = c2_13416->v; ({ const Value t12674[] = {ha_13484}; invoke(t12673, NM(650), SITE(8365), t12674, uint32_t(1)); }); });
(void)({ const Value t12675 = c2_13416->v; ({ const Value t12676[] = {Value((hs_13481 * squeeze2_13489)), Value(hs_13481)}; invoke(t12675, NM(176), SITE(8366), t12676, uint32_t(2)); }); });
}
}
(void)call(f3_13556, undefined, nullptr, uint32_t(0));
(void)({ const Value t12677 = c2_13416->v; invoke(t12677, NM(40), SITE(8367), nullptr, uint32_t(0)); });
return undefined;
}
// function 37816
Value w1005(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_14465 = c.fn->held_()[0];  Value q2_14491 = c[0]; Value u_14492 = c[1]; 
return ((!truthy(q2_14491) || (({ Value t16086 = ({ const Value t16084[] = {Value((num(get(u_14492, NM(7), SITE(10508))) - num(D10_14465)))}; call(G.abs5_1390, undefined, t16084, uint32_t(1)); }); less(t16086, ({ const Value t16085[] = {Value((num(get(q2_14491, NM(7), SITE(10509))) - num(D10_14465)))}; call(G.abs5_1390, undefined, t16085, uint32_t(1)); }), 1); }) && less(({ const Value t16087[] = {Value((num(({ Value t16088 = get(u_14492, NM(7), SITE(10510)); add(t16088, Value((num(get(u_14492, NM(4), SITE(10511))) / 2.0))); })) - num(D10_14465)))}; call(G.abs5_1390, undefined, t16087, uint32_t(1)); }), Value(6.5), 0))) ? u_14492 : q2_14491);
}
// near13 38874
Value f1055(Value X_14814, Value i_14791) { Globals& G = *now_; 
return ({ const Value t16919[] = {Value((num(X_14814) - num(get(i_14791, NM(78), SITE(11043)))))}; call(G.tarmac_1355, undefined, t16919, uint32_t(1)); });
}
Value w1055(const Call& c) { (void)c; const Value i_14791 = c.fn->held_()[0]; return Value(f1055(c[0], i_14791)); }
// slab3 38907
Value f1061(Value xa_14830, Value xb_14831, Value za_14832, Value zb_14833, Value q2_14834, Value al_14835, Value X02_14799, Value X12_14800, Value c2_14792, Value PX_14797, Value PY_14798, Value world_14793, Value css12_14794) { if (missing(al_14835)) al_14835 = Value(1.0); 
if ((less(xb_14831, X02_14799, 0) || less(xa_14830, X12_14800, 1))) {
return undefined;
}
(void)({ const Value t16947 = c2_14792; invoke(t16947, NM(180), SITE(11053), nullptr, uint32_t(0)); });
(void)({ const Value t16948 = c2_14792; ({ const Value t16949[] = {({ const Value t16950[] = {xa_14830, za_14832}; call(PX_14797, undefined, t16950, uint32_t(2)); }), ({ const Value t16951[] = {({ const Value t16952 = world_14793; ({ const Value t16953[] = {xa_14830}; invoke(t16952, NM(42), SITE(11054), t16953, uint32_t(1)); }); }), za_14832}; call(PY_14798, undefined, t16951, uint32_t(2)); })}; invoke(t16948, NM(187), SITE(11055), t16949, uint32_t(2)); }); });
(void)({ const Value t16954 = c2_14792; ({ const Value t16955[] = {({ const Value t16956[] = {xb_14831, za_14832}; call(PX_14797, undefined, t16956, uint32_t(2)); }), ({ const Value t16957[] = {({ const Value t16958 = world_14793; ({ const Value t16959[] = {xb_14831}; invoke(t16958, NM(42), SITE(11056), t16959, uint32_t(1)); }); }), za_14832}; call(PY_14798, undefined, t16957, uint32_t(2)); })}; invoke(t16954, NM(186), SITE(11057), t16955, uint32_t(2)); }); });
(void)({ const Value t16960 = c2_14792; ({ const Value t16961[] = {({ const Value t16962[] = {xb_14831, zb_14833}; call(PX_14797, undefined, t16962, uint32_t(2)); }), ({ const Value t16963[] = {({ const Value t16964 = world_14793; ({ const Value t16965[] = {xb_14831}; invoke(t16964, NM(42), SITE(11058), t16965, uint32_t(1)); }); }), zb_14833}; call(PY_14798, undefined, t16963, uint32_t(2)); })}; invoke(t16960, NM(186), SITE(11059), t16961, uint32_t(2)); }); });
(void)({ const Value t16966 = c2_14792; ({ const Value t16967[] = {({ const Value t16968[] = {xa_14830, zb_14833}; call(PX_14797, undefined, t16968, uint32_t(2)); }), ({ const Value t16969[] = {({ const Value t16970 = world_14793; ({ const Value t16971[] = {xa_14830}; invoke(t16970, NM(42), SITE(11060), t16971, uint32_t(1)); }); }), zb_14833}; call(PY_14798, undefined, t16969, uint32_t(2)); })}; invoke(t16966, NM(186), SITE(11061), t16967, uint32_t(2)); }); });
(void)({ const Value t16972 = c2_14792; invoke(t16972, NM(185), SITE(11062), nullptr, uint32_t(0)); });
(void)({ const Value t16974 = ({ const Value t16973[] = {q2_14834, al_14835}; call(css12_14794, undefined, t16973, uint32_t(2)); }); set(c2_14792, NM(27), t16974, SITE(11063)); t16974; });
(void)({ const Value t16975 = c2_14792; invoke(t16975, NM(182), SITE(11064), nullptr, uint32_t(0)); });
return undefined;
}
Value w1061(const Call& c) { (void)c; const Value X02_14799 = c.fn->held_()[0]; const Value X12_14800 = c.fn->held_()[1]; const Value c2_14792 = c.fn->held_()[2]; const Value PX_14797 = c.fn->held_()[3]; const Value PY_14798 = c.fn->held_()[4]; const Value world_14793 = c.fn->held_()[5]; const Value css12_14794 = c.fn->held_()[6]; return Value(f1061(c[0], c[1], c[2], c[3], c[4], c[5], X02_14799, X12_14800, c2_14792, PX_14797, PY_14798, world_14793, css12_14794)); }
// hop 40032
static Sleeper g1153(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15300 = c[0]; Value a2_15301 = c[1]; Value x_15302 = c[2]; Value t17946 = c[3]; if (t17946.undef()) t17946 = Value(0.0); Value up6_15303 = t17946; Value t17947 = c[4]; if (t17947.undef()) t17947 = Value(0.3); Value h4_15304 = t17947; 
Value x02_15305 = get(a2_15301, NM(7), SITE(11721)); Value u0_15306 = ({ const Value t17948 = get(a2_15301, NM(664), SITE(11722)); truthy(t17948) ? t17948 : Value(0.0); }); double T5_15307 = ((0.3 + (0.28 * std::sqrt(num(h4_15304)))) + (0.09 * std::fabs((num(x_15302) - num(x02_15305)))));
if ((std::fabs((num(x_15302) - num(x02_15305))) > 0.05)) {
(void)({ const double t17949 = (less(x_15302, x02_15305, 0) ? (-1.0) : 1.0); set(a2_15301, NM(145), Value(t17949), SITE(11723)); t17949; });
}
(void)({ const Value t17950 = a2_15301; invoke(t17950, NM(553), SITE(11724), nullptr, uint32_t(0)); });
(void)({ const double t17951 = 0.0; set(a2_15301, NM(916), Value(t17951), SITE(11725)); t17951; });
double t_15308 = 0.0;
while ((t_15308 < T5_15307)) {
{
(void)(t_15308 = Jmin(T5_15307, num(({ double t17952 = t_15308; add(Value(t17952), (co_await Rest{undefined})); }))));
double u_15309 = (t_15308 / T5_15307); double v_15310 = ({ double t17954 = ({ double t17953 = (num(up6_15303) - num(u0_15306)); (t17953 + ((4.0 * num(h4_15304)) * (1.0 - (2.0 * u_15309)))); }); (t17954 / Jmax(0.5, (std::fabs((num(x_15302) - num(x02_15305))) + 0.3))); });
(void)({ const Value t17955 = add(x02_15305, Value(((num(x_15302) - num(x02_15305)) * u_15309))); set(a2_15301, NM(7), t17955, SITE(11726)); t17955; });
(void)({ const double t17957 = Jmax(0.0, num(({ Value t17956 = add(u0_15306, Value(((num(up6_15303) - num(u0_15306)) * u_15309))); add(t17956, Value((((4.0 * num(h4_15304)) * u_15309) * (1.0 - u_15309)))); }))); set(a2_15301, NM(664), Value(t17957), SITE(11727)); t17957; });
(void)({ const double t17958 = Jmax(0.01, u_15309); set(a2_15301, NM(522), Value(t17958), SITE(11728)); t17958; });
(void)({ const double t17959 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_15310) * 0.6))) * num(get(a2_15301, NM(145), SITE(11729)))); set(a2_15301, NM(190), Value(t17959), SITE(11730)); t17959; });
}
}
(void)({ const Value t17960 = up6_15303; set(a2_15301, NM(664), t17960, SITE(11731)); t17960; });
(void)({ const Value t17961 = ({ 0.0; undefined; }); set(a2_15301, NM(522), t17961, SITE(11732)); t17961; });
(void)({ const double t17962 = 0.0; set(a2_15301, NM(190), Value(t17962), SITE(11733)); t17962; });
co_return undefined;
}
Value w1153(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1153(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41279
Value w1337(const Call& c) { (void)c;   const Value S37_15698 = c.fn->held_()[0];  Value a2_15707 = c[0]; 
return ({ const Value t20493 = a2_15707; ({ const Value t20494[] = {({ const Value t20495 = S37_15698; ({ const Value t20496[] = {Value((-1.0)), Value(1.0)}; invoke(t20495, NM(1063), SITE(13338), t20496, uint32_t(2)); }); })}; invoke(t20493, NM(581), SITE(13339), t20494, uint32_t(1)); }); });
}
// function 41410
Value w1356(const Call& c) { (void)c;   const Value S37_15746 = c.fn->held_()[0]; const Value v_15749 = c.fn->held_()[1];  Value r_15750 = c[0]; Value i_15751 = c[1]; 
return ({ const Value t20745 = Value(function(w1357, "", 0, {S37_15746, i_15751, r_15750, v_15749}, 0)); call(t20745, undefined, nullptr, uint32_t(0)); });
}
// function 41414
static Sleeper g1358(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_15747 = c.fn->held_()[0]; const Value v_15749 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20752 = c2_15747; ({ const Value t20753[] = {Value((num(get(v_15749, NM(7), SITE(13504))) - 1.2)), get(v_15749, NM(115), SITE(13505)), made(SHAPE(229), {Value(1.1)})}; invoke(t20752, NM(1062), SITE(13506), t20753, uint32_t(3)); }); })});
co_return undefined;
}
Value w1358(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1358(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41617
Value w1387(const Call& c) { (void)c;     Value b_15815 = c[0]; 
return ({ const Value t21287 = b_15815; invoke(t21287, NM(581), SITE(13829), nullptr, uint32_t(0)); });
}
// function 42307
Value w1454(const Call& c) { (void)c;   const Value S37_15969 = c.fn->held_()[0];  Value b_15981 = c[0]; 
return ({ const Value t22721 = Value(function(w1455, "", 0, {b_15981, S37_15969}, 0)); call(t22721, undefined, nullptr, uint32_t(0)); });
}
// function 42847
static Sleeper g1517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16126 = c[0]; 
Value n3_16127 = ({ const Value t23706 = S37_16126; ({ const Value t23707[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t23706, NM(1063), SITE(15491), t23707, uint32_t(3)); }); }); Value l_16128 = ({ const Value t23708 = global(NM(175), SITE(15492)); ({ const Value t23709[] = {made(SHAPE(12), {n3_16127}), Value(function(w1518, "", 2, {S37_16126}, 2))}; invoke(t23708, NM(131), SITE(15493), t23709, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23710 = S37_16126; ({ Arr* t23711 = array(1); spread(t23711, ({ const Value t23712 = l_16128; ({ const Value t23713[] = {Value(function(w1519, "", 2, {l_16128, S37_16126}, 2))}; invoke(t23712, NM(16), SITE(15494), t23713, uint32_t(1)); }); })); const Value t23711r = invoke(t23710, NM(300), SITE(15495), t23711->a, uint32_t(t23711->n)); keep(t23711); t23711r; }); })});
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43620
Value w1608(const Call& c) { (void)c;     Value a2_16400 = c[0]; 
return ({ const Value t25466 = ({ 0.0; undefined; }); set(a2_16400, NM(58), t25466, SITE(16616)); t25466; });
}
// function 43689
Value w1622(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16429 = c.fn->held_()[0];  Value a2_16431 = c[0]; Value i_16432 = c[1]; 
return ({ const Value t25647 = a2_16431; ({ const Value t25648[] = {Value(({ double t25649 = (num(get(S37_16429, NM(7), SITE(16728))) - 1.5); (t25649 + (num(i_16432) * 1.5)); })), get(S37_16429, NM(139), SITE(16729)), G.slow2_1487}; invoke(t25647, NM(1062), SITE(16730), t25648, uint32_t(3)); }); });
}
// function 43691
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16429 = c.fn->held_()[0];  Value a2_16436 = c[0]; 
return ({ const Value t25652[] = {S37_16429, a2_16436, add(get(a2_16436, NM(7), SITE(16732)), Value(0.1)), Value(0.8)}; call(G.leap_6623, undefined, t25652, uint32_t(4)); });
}
// function 48287
Value w1766(const Call& c) { (void)c;   const double W9_17060 = num(c.fn->held_()[0]); const Value c2_16974 = c.fn->held_()[1]; const Value q2_16980 = c.fn->held_()[2];   
(void)({ const double t28159 = W9_17060; set(c2_16974, NM(183), Value(t28159), SITE(18558)); t28159; });
(void)({ const Value t28160 = c2_16974; ({ const Value t28161[] = {get(q2_16980, NM(127), SITE(18559))}; invoke(t28160, NM(184), SITE(18560), t28161, uint32_t(1)); }); });
return undefined;
}
// shines 48825
Value f1781(Value col2_17158, Value mixc17_17141, Value L3_17142, double g_17136) { 
return ({ const Value t28510[] = {({ const Value t28511 = L3_17142; ({ const Value t28512[] = {col2_17158}; invoke(t28511, NM(297), SITE(18964), t28512, uint32_t(1)); }); }), ({ const Value t28513[] = {col2_17158, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L3_17142, NM(352), SITE(18965)))) * (1.0 - Jmin(1.0, g_17136))))}; call(mixc17_17141, undefined, t28513, uint32_t(3)); }), Value(Jmax(num(get(L3_17142, NM(352), SITE(18966))), Jmin(1.0, g_17136)))}; call(mixc17_17141, undefined, t28510, uint32_t(3)); });
}
Value w1781(const Call& c) { (void)c; const Value mixc17_17141 = c.fn->held_()[0]; const Value L3_17142 = c.fn->held_()[1]; const double g_17136 = num(c.fn->held_()[2]); return Value(f1781(c[0], mixc17_17141, L3_17142, g_17136)); }
// function 52117
Value w1845(const Call& c) { (void)c;     Value q2_18195 = c[0]; 
return listed({get(q2_18195, NM(120), SITE(19844)), get(q2_18195, NM(527), SITE(19845))});
}
// function 56424
Value w2002(const Call& c) { (void)c;     Value q2_19163 = c[0]; 
return Value((less(get(q2_19163, NM(620), SITE(20923)), Value(0.4), 1) && less(get(q2_19163, NM(535), SITE(20924)), Value(0.4), 0)));
}
// function 56430
Value w2007(const Call& c) { (void)c;   Box* mid5_19067 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_19039 = c.fn->held_()[1]; const Value e_19173 = c.fn->held_()[2];  Value i_19174 = c[0]; 
return Value(({ double t32106 = f2000(element(Q6_19039, i_19174)); (t32106 + (num(e_19173) * 0.17)); }));
}
// clouds2 58576
Value f2083(Value world_19902, Box* view10_19938, Box* c2_19900, Box* L3_19957, Value box10_19901, Box* right_19935, Box* w_19905, Box* yh_19933, Box* f3_19921, Box* dz_19913, Box* s2_19923, Value st4_19903, Box* time_19915, Box* here__19955, Box* sky2_19939, Box* sunX_19942, Box* sunEl_19940, Box* carX_19931, Box* here3_19928, Box* k_19920, Box* PX_19936, Box* PY_19937, Box* H0_19930) { Globals& G = *now_; 
if (!truthy(get(get(world_19902, NM(79), SITE(22555)), NM(996), SITE(22556)))) {
{
(void)f1816(made(SHAPE(407), {view10_19938->v, c2_19900->v, G.css2_1896, G.mixc2_1897, L3_19957->v, box10_19901, right_19935->v, w_19905->v, yh_19933->v, f3_19921->v, dz_19913->v, s2_19923->v, st4_19903, time_19915->v, here__19955->v, world_19902, sky2_19939->v, sunX_19942->v, sunEl_19940->v, carX_19931->v}));
return undefined;
}
}
Value deg_20173 = Value(function(w2084, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0)}, 2)); Value tan_20174 = Value(function(w2085, "tan", 1, {box10_19901, Value(reinterpret_cast<uint64_t>(w_19905), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0)}, 2));
if (less(get(L3_19957->v, NM(455), SITE(22557)), Value(0.02), 1)) {
(void)f2089(deg_20173, tan_20174, time_19915, st4_19903, k_19920, dz_19913, f3_19921, s2_19923, carX_19931, box10_19901, right_19935, world_19902, L3_19957, PX_19936, yh_19933, c2_19900, here3_19928);
}
if (less(get(here3_19928->v, NM(207), SITE(22558)), Value(0.004), 0)) {
return undefined;
}
double below5_20175 = (1.0 - num(({ const Value t34760[] = {sunEl_19940->v, Value(1.0), Value(7.0)}; call(G.ease_259, undefined, t34760, uint32_t(3)); })));
for (Walk t34761(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t34761.next();) { const Value t34762 = listOf(t34761.now()); Value z_20178 = element(t34762, 0.0); Value alt_20179 = element(t34762, 1.0); Value lay4_20180 = element(t34762, 2.0);
{
double gap3_20181 = (truthy(lay4_20180) ? 5200.0 : 3100.0); double drift2_20182 = ({ double t34763 = (num(time_19915->v) * 6.0); (t34763 + (num(get(st4_19903, NM(153), SITE(22559))) * 9000.0)); }); double more8_20183 = (2.0 + std::ceil(((({ double t34764 = (((truthy(lay4_20180) ? 105.0 : 180.0) * num(k_19920->v)) / 6.0); (t34764 * num(add(z_20178, dz_19913->v))); }) / num(f3_19921->v)) / gap3_20181))); double a2_20184 = (std::floor((({ Value t34766 = add(s2_19923->v, Value(drift2_20182)); (num(t34766) - (({ double t34765 = (num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(22560)))); (t34765 * num(add(z_20178, dz_19913->v))); }) / num(f3_19921->v))); }) / gap3_20181)) - more8_20183); double b_20185 = (std::ceil((num(({ Value t34768 = add(s2_19923->v, Value(drift2_20182)); add(t34768, Value((({ double t34767 = (num(right_19935->v) - num(carX_19931->v)); (t34767 * num(add(z_20178, dz_19913->v))); }) / num(f3_19921->v)))); })) / gap3_20181)) + more8_20183);
{ Box* i_20186 = box(Value(a2_20184));
for (bool t34769 = false;; t34769 = true) { if (t34769) { i_20186 = box(i_20186->v); (i_20186->v = Value((num(i_20186->v) + 1.0)));
 } if (!less(i_20186->v, Value(b_20185), 2)) break;
{
Value r_20187 = ({ const Value t34770[] = {get(world_19902, NM(137), SITE(22561)), add(Value(900.0), lay4_20180), i_20186->v}; call(G.hash_260, undefined, t34770, uint32_t(3)); }); Value come_20188 = ({ const Value t34771[] = {Value(((((num(get(here3_19928->v, NM(207), SITE(22562))) * 1.05) + 0.045) - num(r_20187)) / 0.09))}; call(G.clamp4_256, undefined, t34771, uint32_t(1)); });
if (less(come_20188, Value(0.0), 2)) {
continue;
}
Value X_20189 = f2364(Value((({ double t34773 = (num(i_20186->v) * gap3_20181); (t34773 + ((num(({ const Value t34772[] = {get(world_19902, NM(137), SITE(22563)), add(Value(902.0), lay4_20180), i_20186->v}; call(G.hash_260, undefined, t34772, uint32_t(3)); })) * gap3_20181) * 0.8)); }) - drift2_20182)), z_20178, carX_19931, s2_19923, f3_19921, dz_19913); double Y2_20190 = f2365(add(H0_19930->v, Value((num(alt_20179) * (0.75 + (0.8 * num(({ const Value t34774[] = {get(world_19902, NM(137), SITE(22564)), add(Value(904.0), lay4_20180), i_20186->v}; call(G.hash_260, undefined, t34774, uint32_t(3)); }))))))), z_20178, yh_19933, H0_19930, f3_19921, dz_19913); double W9_20191 = ((({ double t34776 = (truthy(lay4_20180) ? 70.0 : 120.0); (t34776 * num(add(Value(0.5), ({ const Value t34775[] = {get(world_19902, NM(137), SITE(22565)), Value(906.0), i_20186->v}; call(G.hash_260, undefined, t34775, uint32_t(3)); })))); }) * num(k_19920->v)) / 6.0); double q2_20192 = ({ double t34779 = ((({ double t34778 = (truthy(lay4_20180) ? 2.2 : 6.0); (t34778 * num(add(Value(0.5), ({ const Value t34777[] = {get(world_19902, NM(137), SITE(22566)), Value(908.0), i_20186->v}; call(G.hash_260, undefined, t34777, uint32_t(3)); })))); }) * num(k_19920->v)) / 6.0); Jmax(t34779, (truthy(lay4_20180) ? (0.036 * W9_20191) : 0.0)); });
if ((({ Value t34780 = add(X_20189, Value(W9_20191)); less(t34780, Value((num(get(box10_19901, NM(7), SITE(22567))) - 5.0)), 0); }) || ({ double t34781 = (num(X_20189) - W9_20191); less(Value(t34781), add(right_19935->v, Value(5.0)), 1); }))) {
continue;
}
double nn_20194 = ({ double t34784 = (truthy(lay4_20180) ? 4.0 : (6.0 + double(i32((num(f2086(1.0, world_19902, i_20186)) * 4.0)) | i32(0.0)))); (t34784 + Jround(({ double t34783 = (truthy(lay4_20180) ? 6.0 : 4.0); (t34783 * num(({ const Value t34782[] = {Value(((2.0 * W9_20191) / num(w_19905->v))), Value(0.5), Value(2.0)}; call(G.ease_259, undefined, t34782, uint32_t(3)); }))); }))); }); Value P16_20195 = Value(array()); Value edge__20196 = listed({Value(0.0)});
Value sum5_20197 = Value(0.0);
{ double j_20209 = 0.0;
for (; (j_20209 < nn_20194); (j_20209 = (j_20209 + 1.0))) {
{
(void)(sum5_20197 = ({ Value t34786 = sum5_20197; add(t34786, add(Value(0.35), f2086((10.0 + j_20209), world_19902, i_20186))); }));
(void)({ const Value t34787 = edge__20196; ({ const Value t34788[] = {sum5_20197}; invoke(t34787, NM(2), SITE(22568), t34788, uint32_t(1)); }); });
}
} }
{ double j_20210 = 0.0;
for (; (j_20210 <= nn_20194); (j_20210 = (j_20210 + 1.0))) {
(void)({ const Value t34790 = P16_20195; ({ const Value t34791[] = {Value(({ double t34793 = (num(X_20189) - W9_20191); (t34793 + ({ double t34792 = ((2.0 * W9_20191) * num(element(edge__20196, j_20210))); (t34792 / num(sum5_20197)); })); }))}; invoke(t34790, NM(2), SITE(22569), t34791, uint32_t(1)); }); });
} }

const Value t34797 = listOf(({ const Value t34794 = L3_19957->v; ({ const Value t34795[] = {Value(f2085(({ const Value t34796[] = {X_20189, get(box10_19901, NM(7), SITE(22570)), right_19935->v}; call(G.clamp4_256, undefined, t34796, uint32_t(3)); }), box10_19901, w_19905, f3_19921)), Value(f2084(Value(Y2_20190), yh_19933, f3_19921)), lay4_20180}; invoke(t34794, NM(207), SITE(22571), t34795, uint32_t(3)); }); })); Value body3_20199 = element(t34797, 0.0); Value rim4_20200 = element(t34797, 1.0); Value sky3_20201 = ({ const Value t34798 = L3_19957->v; ({ const Value t34799[] = {Value(f2085(({ const Value t34800[] = {X_20189, get(box10_19901, NM(7), SITE(22572)), right_19935->v}; call(G.clamp4_256, undefined, t34800, uint32_t(3)); }), box10_19901, w_19905, f3_19921)), Value(f2084(Value(Y2_20190), yh_19933, f3_19921))}; invoke(t34798, NM(347), SITE(22573), t34799, uint32_t(2)); }); }); double full_20202 = ({ double t34807 = ({ double t34805 = ({ double t34802 = (({ double t34801 = (truthy(lay4_20180) ? 0.34 : 0.62); (t34801 * (0.5 + (0.5 * num(get(here3_19928->v, NM(207), SITE(22574)))))); }) * num(come_20188)); (t34802 * (1.0 - num(get(L3_19957->v, NM(1184), SITE(22575))))); }); (t34805 * (1.0 - num(({ const Value t34803[] = {({ const Value t34804 = get(here3_19928->v, NM(210), SITE(22576)); truthy(t34804) ? t34804 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t34803, uint32_t(3)); })))); }); (t34807 * num(({ const Value t34806[] = {get(here3_19928->v, NM(207), SITE(22577)), Value(0.0), Value(0.04)}; call(G.ease_259, undefined, t34806, uint32_t(3)); }))); });
(void)({ const Value t34808 = c2_19900->v; invoke(t34808, NM(180), SITE(22578), nullptr, uint32_t(0)); });
(void)f2087(1.0, 0.0, c2_19900, P16_20195, Y2_20190, nn_20194, q2_20192, world_19902, i_20186);
(void)({ const Value t34809 = c2_19900->v; ({ const Value t34810[] = {add(X_20189, Value((W9_20191 * 0.72))), Value((Y2_20190 + ((q2_20192 * 0.42) * num(f2086(5.0, world_19902, i_20186))))), add(X_20189, Value((W9_20191 * 0.3))), Value((Y2_20190 + (q2_20192 * ((0.62 * num(f2086(6.0, world_19902, i_20186))) - 0.12)))), add(X_20189, Value((W9_20191 * ((0.2 * num(f2086(7.0, world_19902, i_20186))) - 0.1)))), Value((Y2_20190 + ({ double t34811 = (q2_20192 * (truthy(lay4_20180) ? 0.9 : 0.34)); (t34811 * num(f2086(8.0, world_19902, i_20186))); })))}; invoke(t34809, NM(244), SITE(22579), t34810, uint32_t(6)); }); });
(void)({ const Value t34812 = c2_19900->v; ({ const Value t34813[] = {Value((num(X_20189) - (W9_20191 * 0.3))), Value((Y2_20190 + (q2_20192 * ((0.5 * num(f2086(9.0, world_19902, i_20186))) - 0.14)))), Value((num(X_20189) - (W9_20191 * 0.68))), Value((Y2_20190 + ((q2_20192 * 0.44) * num(f2086(70.0, world_19902, i_20186))))), element(P16_20195, 0.0), Value(Y2_20190)}; invoke(t34812, NM(244), SITE(22580), t34813, uint32_t(6)); }); });
double melt_20203 = ({ Value t34816 = ({ const Value t34814[] = {get(here3_19928->v, NM(207), SITE(22581)), Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t34814, uint32_t(3)); }); Jmax(num(t34816), num(({ const Value t34815[] = {Value(((2.0 * W9_20191) / num(w_19905->v))), Value(0.22), Value(0.5)}; call(G.ease_259, undefined, t34815, uint32_t(3)); }))); });
if (truthy(lay4_20180)) {
{
Value col_20222 = ({ const Value t34817[] = {body3_20199, rim4_20200, ({ const Value t34818[] = {Value(0.5), Value(0.85), Value(below5_20175)}; call(G.mix3_257, undefined, t34818, uint32_t(3)); })}; call(G.mixc2_1897, undefined, t34817, uint32_t(3)); }); double A4_20223 = Jmin(0.9, (full_20202 * num(({ const Value t34819[] = {Value(1.0), Value(1.5), get(L3_19957->v, NM(783), SITE(22582))}; call(G.mix3_257, undefined, t34819, uint32_t(3)); }))));
if ((melt_20203 > 0.02)) {
{
Value g2_20224 = ({ const Value t34820 = c2_19900->v; ({ const Value t34821[] = {Value(0.0), Value((Y2_20190 - (q2_20192 * 1.1))), Value(0.0), Value((Y2_20190 + (q2_20192 * 0.1)))}; invoke(t34820, NM(295), SITE(22583), t34821, uint32_t(4)); }); });
(void)({ const Value t34822 = g2_20224; ({ const Value t34823[] = {Value(0.0), ({ const Value t34824[] = {col_20222, Value(A4_20223)}; call(G.css2_1896, undefined, t34824, uint32_t(2)); })}; invoke(t34822, NM(45), SITE(22584), t34823, uint32_t(2)); }); });
(void)({ const Value t34825 = g2_20224; ({ const Value t34826[] = {Value(0.35), ({ const Value t34827[] = {col_20222, Value(A4_20223)}; call(G.css2_1896, undefined, t34827, uint32_t(2)); })}; invoke(t34825, NM(45), SITE(22585), t34826, uint32_t(2)); }); });
(void)({ const Value t34828 = g2_20224; ({ const Value t34829[] = {Value(1.0), ({ const Value t34830[] = {col_20222, Value((A4_20223 * (1.0 - melt_20203)))}; call(G.css2_1896, undefined, t34830, uint32_t(2)); })}; invoke(t34828, NM(45), SITE(22586), t34829, uint32_t(2)); }); });
(void)({ const Value t34831 = g2_20224; set(c2_19900->v, NM(27), t34831, SITE(22587)); t34831; });
}
} else {
(void)({ Value t34834 = c2_19900->v; ({ const Value t34833 = ({ const Value t34832[] = {col_20222, Value(A4_20223)}; call(G.css2_1896, undefined, t34832, uint32_t(2)); }); set(t34834, NM(27), t34833, SITE(22588)); t34833; }); });
}
(void)({ const Value t34835 = c2_19900->v; invoke(t34835, NM(182), SITE(22589), nullptr, uint32_t(0)); });
continue;
}
}
double hide_20204 = (num(come_20188) * num(({ const Value t34836[] = {get(here3_19928->v, NM(207), SITE(22590)), Value(0.0), Value(0.04)}; call(G.ease_259, undefined, t34836, uint32_t(3)); }))); Value g_20205 = ({ const Value t34837 = c2_19900->v; ({ const Value t34838[] = {Value(0.0), Value((Y2_20190 - (q2_20192 * 1.25))), Value(0.0), Value((Y2_20190 + (q2_20192 * 0.3)))}; invoke(t34837, NM(295), SITE(22591), t34838, uint32_t(4)); }); });
Value w1_20207 = ({ const Value t34839[] = {Value(1.0), Value(1.35), get(L3_19957->v, NM(783), SITE(22592))}; call(G.mix3_257, undefined, t34839, uint32_t(3)); });
(void)f2088(0.0, ({ const Value t34840[] = {Value(0.9), Value(0.22), Value(below5_20175)}; call(G.mix3_257, undefined, t34840, uint32_t(3)); }), w1_20207, 0.96, g_20205, sky3_20201, body3_20199, rim4_20200, full_20202, hide_20204);
(void)({ Value t34842 = ({ const Value t34841[] = {Value(0.5), Value(0.08), Value(below5_20175)}; call(G.mix3_257, undefined, t34841, uint32_t(3)); }); f2088(0.5, t34842, Value((0.9 * num(w1_20207))), 0.95, g_20205, sky3_20201, body3_20199, rim4_20200, full_20202, hide_20204); });
(void)({ Value t34847 = ({ const Value t34843[] = {Value(0.3), Value(0.8), Value(below5_20175)}; call(G.mix3_257, undefined, t34843, uint32_t(3)); }); double t34848 = (0.8 * num(w1_20207)); f2088(0.82, t34847, Value(t34848), ({ Value t34846 = ({ const Value t34844[] = {Value(0.8), Value(0.95), Value(below5_20175)}; call(G.mix3_257, undefined, t34844, uint32_t(3)); }); (num(t34846) * num(({ const Value t34845[] = {Value(1.0), Value(0.45), Value(melt_20203)}; call(G.mix3_257, undefined, t34845, uint32_t(3)); }))); }), g_20205, sky3_20201, body3_20199, rim4_20200, full_20202, hide_20204); });
(void)({ Value t34851 = ({ const Value t34849[] = {Value(0.05), Value(1.0), Value(below5_20175)}; call(G.mix3_257, undefined, t34849, uint32_t(3)); }); double t34852 = (0.62 * num(w1_20207)); f2088(1.0, t34851, Value(t34852), (num(({ const Value t34850[] = {Value(0.6), Value(0.12), Value(below5_20175)}; call(G.mix3_257, undefined, t34850, uint32_t(3)); })) * (1.0 - melt_20203)), g_20205, sky3_20201, body3_20199, rim4_20200, full_20202, hide_20204); });
(void)({ const Value t34853 = g_20205; set(c2_19900->v, NM(27), t34853, SITE(22593)); t34853; });
(void)({ const Value t34854 = c2_19900->v; invoke(t34854, NM(182), SITE(22594), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 60075
Value w2185(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36742 = c2_19900->v; invoke(t36742, NM(182), SITE(23594), nullptr, uint32_t(0)); });
}
// r 60839
Value w2233(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19902 = c.fn->held_()[0]; Box* i_21362 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_21382 = c[0]; 
return ({ const Value t37810[] = {get(world_19902, NM(137), SITE(24190)), add(Value(964.0), n3_21382), i_21362->v}; call(G.hash_260, undefined, t37810, uint32_t(3)); });
}
// slab3 61703
Value f2304(Value X0__21818, Value X1__21819, double h0_21820, Value h1_21821, Value col_21822, double al_21823, Box* PX_19936, double TZ2_21759, Box* smear_20001, Box* k_19920, Box* PY_19937, Box* c2_19900, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value world_19902, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
double x02_21824 = ({ Value t38995 = f2364(X0__21818, Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913); (num(t38995) - ((num(smear_20001->v) * num(k_19920->v)) * 0.35)); }); Value x12_21825 = ({ Value t38996 = f2364(X1__21819, Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913); add(t38996, Value(((num(smear_20001->v) * num(k_19920->v)) * 0.35))); }); double y_21826 = f2365(f2302(Value((num(add(X0__21818, X1__21819)) / 2.0)), world_19902), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ Value t39001 = c2_19900->v; ({ const Value t39000 = ({ const Value t38997[] = {col_21822, Value(({ double t38999 = (al_21823 * ({ Value t38998 = f2364(X1__21819, Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913); (num(t38998) - num(f2364(X0__21818, Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913))); })); (t38999 / Jpow(Jmax(0.01, (num(x12_21825) - x02_21824)), 1.0)); }))}; call(G.css2_1896, undefined, t38997, uint32_t(2)); }); set(t39001, NM(27), t39000, SITE(24886)); t39000; }); });
(void)({ const Value t39002 = c2_19900->v; ({ const Value t39003[] = {Value(x02_21824), Value((y_21826 - (num(h1_21821) * num(k_19920->v)))), Value((num(x12_21825) - x02_21824)), Value(((num(h1_21821) - h0_21820) * num(k_19920->v)))}; invoke(t39002, NM(46), SITE(24887), t39003, uint32_t(4)); }); });
return undefined;
}
// laneZ3 62011
Value f2466(Value o_22747, Value world_19902) { 
return ({ const Value t40722 = world_19902; ({ const Value t40723[] = {get(o_22747, NM(78), SITE(25926)), get(o_22747, NM(54), SITE(25927)), get(o_22747, NM(145), SITE(25928))}; invoke(t40722, NM(139), SITE(25929), t40723, uint32_t(3)); }); });
}
Value w2466(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; return Value(f2466(c[0], world_19902)); }
// function 66197
Value w2569(const Call& c) { (void)c;     Value q2_23366 = c[0]; 
return Value((truthy(get(q2_23366, NM(625), SITE(26911))) ? 1.0 : 0.0));
}
// at15 67741
Value f2616(double e_23674, double j_23675, Value z_23676, Value sd_23667, Value zs_23668) { Globals& G = *now_; 
double G17_23677 = (5.6 + (num(z_23676) * 0.034));
return listed({Value((((j_23675 + (0.5 * double(i32(e_23674) & i32(1.0)))) + (0.5 * (num(({ const Value t42736[] = {sd_23667, Value(1790.0), Value(e_23674), Value(j_23675)}; call(G.hash_260, undefined, t42736, uint32_t(4)); })) - 0.5))) * G17_23677)), add(z_23676, Value(({ double t42738 = ((num(element(zs_23668, Jmin(13.0, (e_23674 + 1.0)))) - num(z_23676)) * 0.4); (t42738 * (num(({ const Value t42737[] = {sd_23667, Value(1791.0), Value(e_23674), Value(j_23675)}; call(G.hash_260, undefined, t42737, uint32_t(4)); })) - 0.5)); })))});
}
// X 67936
Value f2639(Value a2_23893, Value x_23874, Value m3_23876) { 
return add(x_23874, Value((num(a2_23893) * num(m3_23876))));
}
// hotel 68033
Value f2642(Value K_23905, Value P15_23906, Value W9_23907, Value H6_23908, Value k_23909, double s2_23910, Value name_23911) { Globals& G = *now_; if (missing(name_23911)) name_23911 = TX(2); 
Value q2_23913 = ({ Value t43073 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t43073, double(i32((num(f2643(1.0, s2_23910)) * 7.0)) | i32(0.0))); }); Value q22_23914 = ({ const Value t43074 = q2_23913; ({ const Value t43075[] = {Value(function(w2644, "", 1, {}, 2))}; invoke(t43074, NM(16), SITE(27519), t43075, uint32_t(1)); }); }); double C6_23915 = Jmod(s2_23910, 17.0); double low9_23916 = (-30.0);
if (equal(k_23909, Value(0.0))) {
{
(void)({ const Value t43076 = P15_23906; ({ const Value t43077[] = {listed({listed({Value(0.0), Value(low9_23916)}), listed({Value(0.0), Value((num(H6_23908) * 0.94))}), listed({Value((num(W9_23907) * 0.5)), H6_23908}), listed({W9_23907, Value((num(H6_23908) * 0.94))}), listed({W9_23907, Value(low9_23916)})}), q2_23913}; invoke(t43076, NM(275), SITE(27520), t43077, uint32_t(2)); }); });
(void)({ const Value t43078 = P15_23906; ({ const Value t43079[] = {listed({listed({Value((num(W9_23907) * 0.5)), H6_23908}), listed({W9_23907, Value((num(H6_23908) * 0.94))}), listed({W9_23907, Value(low9_23916)}), listed({Value((num(W9_23907) * 0.5)), Value(low9_23916)})}), Value(0.16)}; invoke(t43078, NM(280), SITE(27521), t43079, uint32_t(2)); }); });
(void)({ const Value t43080[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) * 0.93))}; call(G.floors_2253, undefined, t43080, uint32_t(6)); });
(void)({ const Value t43081[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) * 0.9)), Value(s2_23910)}; call(G.rooms_2254, undefined, t43081, uint32_t(7)); });
(void)({ const Value t43082[] = {K_23905, P15_23906, listed({listed({listed({Value(0.0), Value((num(H6_23908) * 0.94))}), listed({Value((num(W9_23907) * 0.5)), H6_23908}), listed({W9_23907, Value((num(H6_23908) * 0.94))})})}), Value(C6_23915)}; call(G.lightLine_2252, undefined, t43082, uint32_t(4)); });
if (truthy(name_23911)) {
(void)({ const Value t43083 = P15_23906; ({ const Value t43084[] = {name_23911, Value((num(W9_23907) * 0.5)), Value((num(H6_23908) * 0.86)), Value((num(W9_23907) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K_23905, NM(192), SITE(27522)), NM(224), SITE(27523))))))}; invoke(t43083, NM(39), SITE(27524), t43084, uint32_t(7)); }); });
}
}
} else {
if (equal(k_23909, Value(1.0))) {
{
double n3_23922 = 3.0;
{ double e_23923 = 0.0;
for (; (e_23923 < n3_23922); (e_23923 = (e_23923 + 1.0))) {
{
double a2_23924 = ((num(W9_23907) * e_23923) / n3_23922); double h4_23925 = (num(H6_23908) * (0.8 + (0.1 * e_23923)));
(void)({ const Value t43086 = P15_23906; ({ const Value t43087[] = {Value(a2_23924), Value(low9_23916), Value(((num(W9_23907) / n3_23922) + 0.4)), Value((h4_23925 - low9_23916)), (truthy(double(i32(e_23923) & i32(1.0))) ? q22_23914 : q2_23913)}; invoke(t43086, NM(113), SITE(27525), t43087, uint32_t(5)); }); });
(void)({ const Value t43088[] = {K_23905, P15_23906, Value(a2_23924), Value(0.0), Value((num(W9_23907) / n3_23922)), Value(h4_23925)}; call(G.floors_2253, undefined, t43088, uint32_t(6)); });
(void)({ const Value t43089[] = {K_23905, P15_23906, Value(a2_23924), Value(0.0), Value((num(W9_23907) / n3_23922)), Value((h4_23925 - 4.0)), Value((s2_23910 + e_23923))}; call(G.rooms_2254, undefined, t43089, uint32_t(7)); });
(void)({ const Value t43090[] = {K_23905, P15_23906, listed({listed({listed({Value(a2_23924), Value(h4_23925)}), listed({Value((a2_23924 + (num(W9_23907) / n3_23922))), Value(h4_23925)})})}), Value(double(i32((s2_23910 + e_23923)) & i32(15.0)))}; call(G.lightLine_2252, undefined, t43090, uint32_t(4)); });
}
} }
(void)({ const Value t43091 = P15_23906; ({ const Value t43092[] = {Value((num(W9_23907) * 0.92)), Value(0.0), Value((num(W9_23907) * 0.08)), H6_23908, Value(0.2)}; invoke(t43091, NM(281), SITE(27526), t43092, uint32_t(5)); }); });
}
} else {
if (equal(k_23909, Value(2.0))) {
{
Value g_23926 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_23927 = listed({listed({Value(0.0), Value(low9_23916)}), listed({Value(0.0), Value((num(H6_23908) * 0.9))})});
{ double e_23928 = 0.0;
for (; (e_23928 <= 10.0); (e_23928 = (e_23928 + 1.0))) {
(void)({ const Value t43094 = l_23927; ({ const Value t43095[] = {listed({Value(((num(W9_23907) * e_23928) / 10.0)), Value((num(H6_23908) * (0.9 + (0.1 * std::sin(((M_PI * e_23928) / 10.0))))))})}; invoke(t43094, NM(2), SITE(27527), t43095, uint32_t(1)); }); });
} }
(void)({ const Value t43096 = l_23927; ({ const Value t43097[] = {listed({W9_23907, Value(low9_23916)})}; invoke(t43096, NM(2), SITE(27528), t43097, uint32_t(1)); }); });
(void)({ const Value t43098 = P15_23906; ({ const Value t43099[] = {l_23927, (less(f2643(2.0, s2_23910), Value(0.5), 0) ? g_23926 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t43098, NM(275), SITE(27529), t43099, uint32_t(2)); }); });
(void)({ const Value t43100 = P15_23906; ({ const Value t43101[] = {listed({listed({Value((num(W9_23907) * 0.7)), Value((num(H6_23908) * 0.98))}), listed({W9_23907, Value((num(H6_23908) * 0.9))}), listed({W9_23907, Value(low9_23916)}), listed({Value((num(W9_23907) * 0.7)), Value(low9_23916)})}), Value(0.2)}; invoke(t43100, NM(280), SITE(27530), t43101, uint32_t(2)); }); });
(void)({ const Value t43102[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) * 0.9))}; call(G.floors_2253, undefined, t43102, uint32_t(6)); });
(void)({ const Value t43103 = P15_23906; ({ const Value t43104[] = {({ const Value t43105 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t43106[] = {Value(function(w2645, "", 1, {W9_23907, H6_23908}, 2))}; invoke(t43105, NM(16), SITE(27531), t43106, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t43103, NM(276), SITE(27532), t43104, uint32_t(3)); }); });
(void)({ const Value t43107[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) * 0.88)), Value(s2_23910)}; call(G.rooms_2254, undefined, t43107, uint32_t(7)); });
(void)({ const Value t43108[] = {K_23905, P15_23906, listed({({ const Value t43109 = l_23927; ({ const Value t43110[] = {Value(1.0), Value((-1.0))}; invoke(t43109, NM(232), SITE(27533), t43110, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2252, undefined, t43108, uint32_t(4)); });
}
} else {
if (equal(k_23909, Value(3.0))) {
{
(void)({ const Value t43111 = P15_23906; ({ const Value t43112[] = {Value(0.0), Value(low9_23916), W9_23907, Value(((num(H6_23908) * 0.7) - low9_23916)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t43111, NM(113), SITE(27534), t43112, uint32_t(5)); }); });
(void)({ const Value t43113[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) * 0.7))}; call(G.floors_2253, undefined, t43113, uint32_t(6)); });
(void)({ const Value t43114[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) * 0.66)), Value(s2_23910)}; call(G.rooms_2254, undefined, t43114, uint32_t(7)); });
for (Walk t43115(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t43115.next();) { const Value t43116 = listOf(t43115.now()); Value u_23930 = element(t43116, 0.0); Value h4_23931 = element(t43116, 1.0); Value w_23932 = element(t43116, 2.0);
{
double a2_23933 = (num(W9_23907) * num(u_23930)); double w__23934 = (num(W9_23907) * num(w_23932)); Value t_23935 = ({ Value t43117 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t43117, Jmod(double(i32((s2_23910 + (num(u_23930) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t43118 = P15_23906; ({ const Value t43119[] = {Value(a2_23933), Value((num(H6_23908) * 0.6)), Value(w__23934), Value((num(H6_23908) * (num(h4_23931) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t43118, NM(113), SITE(27535), t43119, uint32_t(5)); }); });
(void)({ const Value t43120 = P15_23906; ({ const Value t43121[] = {Value((a2_23933 + (w__23934 * 0.3))), Value((num(H6_23908) * (num(h4_23931) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__23934 * 0.4)), Value((num(H6_23908) * 0.04)), Value((s2_23910 + (num(u_23930) * 30.0))), made(SHAPE(452), {Value(1.0), Value(0.8)})}; invoke(t43120, NM(284), SITE(27536), t43121, uint32_t(10)); }); });
(void)({ const Value t43122 = P15_23906; ({ const Value t43123[] = {listed({listed({Value((a2_23933 - (w__23934 * 0.1))), Value((num(H6_23908) * (num(h4_23931) - 0.14)))}), listed({Value((a2_23933 + (w__23934 / 2.0))), Value((num(H6_23908) * num(h4_23931)))}), listed({Value((a2_23933 + (w__23934 * 1.1))), Value((num(H6_23908) * (num(h4_23931) - 0.14)))})}), t_23935}; invoke(t43122, NM(275), SITE(27537), t43123, uint32_t(2)); }); });
}
}
(void)({ const Value t43124 = P15_23906; ({ const Value t43125[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_23908) * 0.7))}), listed({W9_23907, Value((num(H6_23908) * 0.7))}), listed({W9_23907, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t43124, NM(282), SITE(27538), t43125, uint32_t(3)); }); });
}
} else {
if (equal(k_23909, Value(4.0))) {
{
double n3_23936 = 6.0; double st4_23937 = (num(H6_23908) / n3_23936);
{ double e_23938 = 0.0;
for (; (e_23938 < n3_23936); (e_23938 = (e_23938 + 1.0))) {
{
double u_23939 = ((e_23938 / n3_23936) * 0.44);
(void)({ const Value t43127 = P15_23906; ({ const Value t43128[] = {Value((num(W9_23907) * u_23939)), Value(({ double t43129 = (e_23938 * st4_23937); (t43129 + (truthy(e_23938) ? 0.0 : low9_23916)); })), Value((num(W9_23907) * (1.0 - (2.0 * u_23939)))), Value(((st4_23937 + 1.0) - (truthy(e_23938) ? 0.0 : low9_23916))), listed({Value((74.0 - (e_23938 * 3.0))), Value((82.0 - (e_23938 * 3.0))), Value((92.0 - (e_23938 * 3.0)))})}; invoke(t43127, NM(113), SITE(27539), t43128, uint32_t(5)); }); });
(void)({ const Value t43130[] = {K_23905, P15_23906, listed({listed({listed({Value((num(W9_23907) * u_23939)), Value(((e_23938 + 1.0) * st4_23937))}), listed({Value((num(W9_23907) * (1.0 - u_23939))), Value(((e_23938 + 1.0) * st4_23937))})})}), Value(Jmod((s2_23910 + e_23938), 13.0))}; call(G.lightLine_2252, undefined, t43130, uint32_t(4)); });
(void)({ const Value t43131[] = {K_23905, P15_23906, Value((num(W9_23907) * u_23939)), Value((e_23938 * st4_23937)), Value((num(W9_23907) * (1.0 - (2.0 * u_23939)))), Value(st4_23937), Value((s2_23910 + e_23938))}; call(G.rooms_2254, undefined, t43131, uint32_t(7)); });
}
} }
(void)({ const Value t43132 = P15_23906; ({ const Value t43133[] = {listed({listed({Value((num(W9_23907) * 0.5)), H6_23908}), listed({W9_23907, Value(0.0)}), listed({Value((num(W9_23907) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t43132, NM(280), SITE(27540), t43133, uint32_t(2)); }); });
}
} else {
if (equal(k_23909, Value(5.0))) {
{
(void)({ const Value t43134 = P15_23906; ({ const Value t43135[] = {Value(0.0), Value(low9_23916), W9_23907, Value((num(H6_23908) - low9_23916)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t43134, NM(113), SITE(27541), t43135, uint32_t(5)); }); });
(void)({ const Value t43136[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, H6_23908}; call(G.floors_2253, undefined, t43136, uint32_t(6)); });
(void)({ const Value t43137[] = {K_23905, P15_23906, Value(0.0), Value(0.0), W9_23907, Value((num(H6_23908) - 6.0)), Value(s2_23910)}; call(G.rooms_2254, undefined, t43137, uint32_t(7)); });
(void)({ const Value t43138 = P15_23906; ({ const Value t43139[] = {Value((-1.0)), Value((num(H6_23908) - 5.0)), add(W9_23907, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t43138, NM(113), SITE(27542), t43139, uint32_t(5)); }); });
(void)({ const Value t43140 = P15_23906; ({ const Value t43141[] = {Value((num(W9_23907) * 0.82)), Value(0.0), Value((num(W9_23907) * 0.18)), H6_23908, Value(0.2)}; invoke(t43140, NM(281), SITE(27543), t43141, uint32_t(5)); }); });
Value c1_23940 = ({ Value t43142 = G.NEON2_2162; element(t43142, element(G.COLS2_2195, Jmod(s2_23910, 6.0))); });
{ double e_23941 = 0.0;
for (; (e_23941 < 5.0); (e_23941 = (e_23941 + 1.0))) {
(void)({ const Value t43144[] = {K_23905, P15_23906, listed({listed({listed({Value((num(W9_23907) * (0.14 + (0.18 * e_23941)))), Value(8.0)}), listed({Value((num(W9_23907) * (0.14 + (0.18 * e_23941)))), Value((num(H6_23908) - 8.0))})})}), c1_23940, Value(1.2)}; call(G.lightLine_2252, undefined, t43144, uint32_t(5)); });
} }
}
} else {
{
Value t_23942 = listed({listed({Value(0.0), Value((num(H6_23908) * 0.82))}), listed({Value((num(W9_23907) * 0.36)), H6_23908}), listed({Value((num(W9_23907) * 0.7)), Value((num(H6_23908) * 0.9))})});
for (Walk t43145(t_23942); t43145.next();) { const Value t43146 = listOf(t43145.now()); Value a2_23943 = element(t43146, 0.0); Value h4_23944 = element(t43146, 1.0);
{
double w_23945 = (num(W9_23907) * 0.32);
(void)({ const Value t43147 = P15_23906; ({ const Value t43148[] = {listed({listed({a2_23943, Value(low9_23916)}), listed({a2_23943, Value((num(h4_23944) - (w_23945 * 0.3)))}), listed({add(a2_23943, Value((w_23945 * 0.2))), h4_23944}), listed({add(a2_23943, Value((w_23945 * 0.8))), h4_23944}), listed({add(a2_23943, Value(w_23945)), Value((num(h4_23944) - (w_23945 * 0.3)))}), listed({add(a2_23943, Value(w_23945)), Value(low9_23916)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t43147, NM(275), SITE(27544), t43148, uint32_t(2)); }); });
(void)({ const Value t43149 = P15_23906; ({ const Value t43150[] = {listed({listed({add(a2_23943, Value((w_23945 * 0.6))), Value(0.0)}), listed({add(a2_23943, Value((w_23945 * 0.6))), h4_23944}), listed({add(a2_23943, Value((w_23945 * 0.8))), h4_23944}), listed({add(a2_23943, Value(w_23945)), Value((num(h4_23944) - (w_23945 * 0.3)))}), listed({add(a2_23943, Value(w_23945)), Value(0.0)})}), Value(0.18)}; invoke(t43149, NM(280), SITE(27545), t43150, uint32_t(2)); }); });
(void)({ const Value t43151[] = {K_23905, P15_23906, a2_23943, Value(0.0), Value(w_23945), Value((num(h4_23944) - (w_23945 * 0.3)))}; call(G.floors_2253, undefined, t43151, uint32_t(6)); });
(void)({ const Value t43152[] = {K_23905, P15_23906, a2_23943, Value(0.0), Value(w_23945), Value((num(h4_23944) - (w_23945 * 0.4))), add(Value(s2_23910), a2_23943)}; call(G.rooms_2254, undefined, t43152, uint32_t(7)); });
(void)({ const Value t43153[] = {K_23905, P15_23906, listed({listed({listed({add(a2_23943, Value((w_23945 * 0.2))), h4_23944}), listed({add(a2_23943, Value((w_23945 * 0.8))), h4_23944})})}), Value(Jmod(double(i32(num(add(Value(s2_23910), a2_23943))) | i32(0.0)), 11.0))}; call(G.lightLine_2252, undefined, t43153, uint32_t(4)); });
}
}
for (Walk t43154(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t43154.next();) { const Value t43155 = listOf(t43154.now()); Value a2_23946 = element(t43155, 0.0); Value w_23947 = element(t43155, 1.0);
(void)({ const Value t43156 = P15_23906; ({ const Value t43157[] = {Value((num(W9_23907) * num(a2_23946))), Value((num(H6_23908) * 0.5)), Value((num(W9_23907) * num(w_23947))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t43156, NM(113), SITE(27546), t43157, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_23917 = ({ const Value t43158 = element(made(SHAPE(453), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_23909); truthy(t43158) ? t43158 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__23918 = (less(f2643(8.0, s2_23910), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__23918)) {
(void)f2646(K_23905, P15_23906, glow__23918, k_23909, W9_23907, H6_23908, tops2_23917);
} else {
(void)({ const Value t43159[] = {K_23905, P15_23906, Value(function(w2648, "", 2, {Value(C6_23915), k_23909, W9_23907, H6_23908, tops2_23917}, 2))}; call(G.alive_1950, undefined, t43159, uint32_t(3)); });
}
if (less(H6_23908, Value(60.0), 1)) {
{
(void)({ const Value t43160 = P15_23906; ({ const Value t43161[] = {Value((num(W9_23907) * 0.3)), add(H6_23908, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t43160, NM(287), SITE(27547), t43161, uint32_t(6)); }); });
(void)({ const Value t43162 = P15_23906; ({ const Value t43163[] = {Value((num(W9_23907) * 0.7)), add(H6_23908, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t43162, NM(287), SITE(27548), t43163, uint32_t(6)); }); });
}
}
return undefined;
}
// function 75979
Value w2831(const Call& c) { (void)c;   const Value n3_25210 = c.fn->held_()[0];  Value q2_25220 = c[0]; 
return ({ const double t45939 = Jmod(num(n3_25210), num(q2_25220)); truthy(t45939) ? Value(t45939) : Value(equal(q2_25220, Value(1.0))); });
}
// r 78904
Value f2925(Value n3_25910, Value world_25887, Box* i_25906) { Globals& G = *now_; 
return ({ const Value t47418[] = {get(world_25887, NM(137), SITE(30149)), add(Value(2100.0), n3_25910), i_25906->v}; call(G.hash_260, undefined, t47418, uint32_t(3)); });
}
Value w2925(const Call& c) { (void)c; const Value world_25887 = c.fn->held_()[0]; Box* i_25906 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2925(c[0], world_25887, i_25906)); }
// function 79315
Value w2941(const Call& c) { (void)c;   const double X_26067 = num(c.fn->held_()[0]); const Value z_26041 = c.fn->held_()[1];  Value q2_26076 = c[0]; 
return Value(({ double t47800 = std::fabs((num(get(q2_26076, NM(78), SITE(30358))) - X_26067)); (t47800 < (45.0 + (num(z_26041) * 0.1))); }));
}
// sodalakes 81008
Value f2986(Value K_26491) { Globals& G = *now_; 
const Value t48729 = K_26491; needObject(t48729); Value c2_26492 = get(t48729, NM(160), SITE(30836)); Value css12_26493 = get(t48729, NM(263), SITE(30837)); Value mixc17_26494 = get(t48729, NM(264), SITE(30838)); Value L3_26495 = get(t48729, NM(192), SITE(30839)); Value PX_26496 = get(t48729, NM(323), SITE(30840)); Value PY_26497 = get(t48729, NM(324), SITE(30841)); Value world_26498 = get(t48729, NM(150), SITE(30842)); Value on13_26499 = ({ const Value t48730 = world_26498; ({ const Value t48731[] = {get(K_26491, NM(78), SITE(30843)), Value(function(w2987, "", 1, {}, 2))}; invoke(t48730, NM(329), SITE(30844), t48731, uint32_t(2)); }); });
if (less(on13_26499, Value(0.1), 0)) {
return undefined;
}
Value H6_26500 = ({ const Value t48732 = get(K_26491, NM(79), SITE(30845)); ({ const Value t48733[] = {get(K_26491, NM(78), SITE(30846)), Value(1300.0)}; invoke(t48732, NM(54), SITE(30847), t48733, uint32_t(2)); }); });
(void)({ const Value t48734 = c2_26492; invoke(t48734, NM(35), SITE(30848), nullptr, uint32_t(0)); });
(void)({ const Value t48735 = c2_26492; const Value t48737 = get(t48735, NM(30), SITE(30849)); const double t48738 = (num(t48737) * num(on13_26499)); set(t48735, NM(30), Value(t48738), SITE(30850)); t48738; });
for (Walk t48739(({ const Value t48741[] = {get(world_26498, NM(137), SITE(30851)), get(K_26491, NM(78), SITE(30852))}; call(G.lakes_2639, undefined, t48741, uint32_t(2)); })); t48739.next();) { const Value t48740 = listOf(t48739.now()); Value cx_26505 = element(t48740, 0.0); Value a2_26506 = element(t48740, 1.0); Value b_26507 = element(t48740, 2.0);
{
Value zc_26508 = add(Value(1000.0), b_26507);
if ((({ Value t48742 = element(f2988(add(cx_26505, Value((num(a2_26506) * 1.2))), zc_26508, PX_26496, PY_26497, H6_26500), 0.0); less(t48742, get(get(K_26491, NM(113), SITE(30853)), NM(7), SITE(30854)), 0); }) || ({ Value t48743 = element(f2988(Value((num(cx_26505) - (num(a2_26506) * 1.2))), zc_26508, PX_26496, PY_26497, H6_26500), 0.0); less(t48743, get(K_26491, NM(327), SITE(30855)), 1); }))) {
continue;
}
(void)f2989(1.07, c2_26492, world_26498, cx_26505, a2_26506, zc_26508, b_26507, PX_26496, PY_26497, H6_26500);
(void)({ const Value t48748 = ({ const Value t48744[] = {({ const Value t48745[] = {({ const Value t48746 = L3_26495; ({ const Value t48747[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t48746, NM(297), SITE(30856), t48747, uint32_t(1)); }); }), get(L3_26495, NM(79), SITE(30857)), Value((0.3 * (1.0 - num(get(L3_26495, NM(293), SITE(30858))))))}; call(mixc17_26494, undefined, t48745, uint32_t(3)); })}; call(css12_26493, undefined, t48744, uint32_t(1)); }); set(c2_26492, NM(27), t48748, SITE(30859)); t48748; });
(void)({ const Value t48749 = c2_26492; invoke(t48749, NM(182), SITE(30860), nullptr, uint32_t(0)); });
(void)f2989(1.0, c2_26492, world_26498, cx_26505, a2_26506, zc_26508, b_26507, PX_26496, PY_26497, H6_26500);
Value y02_26510 = element(f2988(cx_26505, add(zc_26508, b_26507), PX_26496, PY_26497, H6_26500), 1.0); Value y12_26511 = element(f2988(cx_26505, Value((num(zc_26508) - num(b_26507))), PX_26496, PY_26497, H6_26500), 1.0); Value g_26512 = ({ const Value t48750 = c2_26492; ({ const Value t48751[] = {Value(0.0), y02_26510, Value(0.0), y12_26511}; invoke(t48750, NM(295), SITE(30861), t48751, uint32_t(4)); }); });
(void)({ const Value t48752 = g_26512; ({ const Value t48753[] = {Value(0.0), ({ const Value t48754[] = {({ const Value t48755[] = {get(L3_26495, NM(303), SITE(30862)), get(L3_26495, NM(13), SITE(30863)), Value(0.3)}; call(mixc17_26494, undefined, t48755, uint32_t(3)); })}; call(css12_26493, undefined, t48754, uint32_t(1)); })}; invoke(t48752, NM(45), SITE(30864), t48753, uint32_t(2)); }); });
(void)({ const Value t48756 = g_26512; ({ const Value t48757[] = {Value(1.0), ({ const Value t48758[] = {({ const Value t48759[] = {({ const Value t48760[] = {get(L3_26495, NM(303), SITE(30865)), get(L3_26495, NM(13), SITE(30866)), Value(0.5)}; call(mixc17_26494, undefined, t48760, uint32_t(3)); }), ({ const Value t48761 = L3_26495; ({ const Value t48762[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t48761, NM(297), SITE(30867), t48762, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_26494, undefined, t48759, uint32_t(3)); })}; call(css12_26493, undefined, t48758, uint32_t(1)); })}; invoke(t48756, NM(45), SITE(30868), t48757, uint32_t(2)); }); });
(void)({ const Value t48763 = g_26512; set(c2_26492, NM(27), t48763, SITE(30869)); t48763; });
(void)({ const Value t48764 = c2_26492; invoke(t48764, NM(182), SITE(30870), nullptr, uint32_t(0)); });
Value pink_26513 = ({ const Value t48765[] = {({ const Value t48766 = L3_26495; ({ const Value t48767[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t48766, NM(297), SITE(30871), t48767, uint32_t(1)); }); }), get(L3_26495, NM(79), SITE(30872)), Value((0.1 + (0.5 * (1.0 - num(get(L3_26495, NM(293), SITE(30873)))))))}; call(mixc17_26494, undefined, t48765, uint32_t(3)); });
{ double j_26520 = 0.0;
for (; (j_26520 < 3.0); (j_26520 = (j_26520 + 1.0))) {
{
(void)({ const Value t48769 = c2_26492; invoke(t48769, NM(180), SITE(30874), nullptr, uint32_t(0)); });
{ double e_26521 = 0.0;
for (; (e_26521 < 190.0); (e_26521 = (e_26521 + 1.0))) {
{
Value u_26522 = ({ const Value t48771[] = {Value(double(i32(num(cx_26505)) | i32(0.0))), Value(j_26520), Value(e_26521)}; call(G.hash_260, undefined, t48771, uint32_t(3)); }); double gz_26523 = ({ double t48773 = (M_PI * ((j_26520 == 2.0) ? (1.12 + (0.76 * num(u_26522))) : (0.1 + (0.8 * num(u_26522))))); (t48773 + (0.004 * std::sin(({ double t48772 = (num(get(K_26491, NM(154), SITE(30875))) * 0.13); (t48772 + e_26521); })))); }); double q2_26524 = ({ Value t48776 = ({ Value t48774 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t48774, j_26520); }); (num(t48776) - (0.06 * num(({ const Value t48775[] = {Value(e_26521), Value(j_26520), Value(3.0)}; call(G.hash_260, undefined, t48775, uint32_t(3)); })))); }); Value dens_26525 = ({ const Value t48777[] = {get(world_26498, NM(137), SITE(30876)), Value(2515.0), Value(({ double t48778 = (num(u_26522) * 9.0); (t48778 + j_26520); }))}; call(G.noise_261, undefined, t48777, uint32_t(3)); });
if (less(dens_26525, Value((-0.25)), 0)) {
continue;
}
const Value t48780 = listOf(({ Value t48779 = add(cx_26505, Value(((num(a2_26506) * q2_26524) * std::cos(gz_26523)))); f2988(t48779, add(zc_26508, Value(((num(b_26507) * q2_26524) * std::sin(gz_26523)))), PX_26496, PY_26497, H6_26500); })); Value x_26526 = element(t48780, 0.0); Value y_26527 = element(t48780, 1.0);
if ((less(x_26526, Value((num(get(get(K_26491, NM(113), SITE(30877)), NM(7), SITE(30878))) - 4.0)), 0) || less(x_26526, add(get(K_26491, NM(327), SITE(30879)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t48781 = c2_26492; ({ const Value t48782[] = {Value((num(x_26526) - 1.7)), Value((num(y_26527) - 1.6)), Value(3.4), Value(1.7)}; invoke(t48781, NM(245), SITE(30880), t48782, uint32_t(4)); }); });
}
} }
(void)({ const Value t48784 = ({ const Value t48783[] = {pink_26513, Value((0.9 - (0.2 * j_26520)))}; call(css12_26493, undefined, t48783, uint32_t(2)); }); set(c2_26492, NM(27), t48784, SITE(30881)); t48784; });
(void)({ const Value t48785 = c2_26492; invoke(t48785, NM(182), SITE(30882), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_26495, NM(351), SITE(30883)), Value(0.05), 1)) {
{
(void)f2989(0.98, c2_26492, world_26498, cx_26505, a2_26506, zc_26508, b_26507, PX_26496, PY_26497, H6_26500);
(void)({ const Value t48787 = ({ const Value t48786[] = {get(L3_26495, NM(49), SITE(30884)), Value((0.06 * num(get(L3_26495, NM(351), SITE(30885)))))}; call(css12_26493, undefined, t48786, uint32_t(2)); }); set(c2_26492, NM(27), t48787, SITE(30886)); t48787; });
(void)({ const Value t48788 = c2_26492; invoke(t48788, NM(182), SITE(30887), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t48789 = c2_26492; invoke(t48789, NM(40), SITE(30888), nullptr, uint32_t(0)); });
return undefined;
}
// lobby 89810
Value f3141(Value K_27992, Value i_27993, Value X_27994, Value m3_27995) { Globals& G = *now_; 
Value mat5_27997 = ({ const Value t51986[] = {K_27992}; call(G.near6_2510, undefined, t51986, uint32_t(1)); }); Value P15_27998 = ({ const Value t51987[] = {K_27992, ({ const Value t51988 = K_27992; ({ const Value t51989[] = {X_27994, Value(60.0)}; invoke(t51988, NM(323), SITE(32580), t51989, uint32_t(2)); }); }), add(({ const Value t51990 = K_27992; ({ const Value t51991[] = {({ const Value t51992 = get(K_27992, NM(150), SITE(32581)); ({ const Value t51993[] = {add(X_27994, Value(24.0))}; invoke(t51992, NM(42), SITE(32582), t51993, uint32_t(1)); }); }), Value(60.0)}; invoke(t51990, NM(324), SITE(32583), t51991, uint32_t(2)); }); }), Value(1.0)), m3_27995, ({ const Value t51994 = K_27992; ({ const Value t51995[] = {get(K_27992, NM(49), SITE(32584)), Value(0.7)}; invoke(t51994, NM(263), SITE(32585), t51995, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t51987, uint32_t(5)); }); const Value t51996 = K_27992; needObject(t51996); Value L3_27999 = get(t51996, NM(192), SITE(32586));
(void)({ const double t51997 = 0.9; set(get(K_27992, NM(160), SITE(32587)), NM(183), Value(t51997), SITE(32588)); t51997; });
double w_28000 = 34.0; Value lit7_28001 = ({ const Value t51998 = L3_27999; ({ const Value t51999[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51998, NM(132), SITE(32589), t51999, uint32_t(4)); }); });
(void)({ const Value t52000 = P15_27998; ({ const Value t52001[] = {Value(4.0), Value(0.0), Value(w_28000), Value(6.4), ({ const Value t52002[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_27997, undefined, t52002, uint32_t(1)); })}; invoke(t52000, NM(113), SITE(32590), t52001, uint32_t(5)); }); });
(void)({ const Value t52003 = P15_27998; ({ const Value t52004[] = {Value(5.4), Value(0.3), Value((w_28000 - 2.8)), Value(4.8), ({ const Value t52005 = K_27992; ({ const Value t52006[] = {({ const Value t52007 = K_27992; ({ const Value t52008[] = {({ const Value t52009 = L3_27999; ({ const Value t52010[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t52009, NM(297), SITE(32591), t52010, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit7_28001)))}; invoke(t52007, NM(264), SITE(32592), t52008, uint32_t(3)); }); })}; invoke(t52005, NM(263), SITE(32593), t52006, uint32_t(1)); }); })}; invoke(t52003, NM(113), SITE(32594), t52004, uint32_t(5)); }); });
(void)f282(K_27992, P15_27998, Value(5.4), 0.3, (w_28000 - 2.8), 4.8, i_27993, lit7_28001);
(void)({ const Value t52011 = P15_27998; ({ const Value t52012[] = {({ const Value t52013 = global(NM(175), SITE(32595)); ({ const Value t52014[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3143, "", 2, {}, 2))}; invoke(t52013, NM(131), SITE(32596), t52014, uint32_t(2)); }); }), ({ const Value t52015[] = {G.CREAM6_2875}; call(mat5_27997, undefined, t52015, uint32_t(1)); }), Value(1.1)}; invoke(t52011, NM(276), SITE(32597), t52012, uint32_t(3)); }); });
(void)({ const Value t52016 = P15_27998; ({ const Value t52017[] = {Value(2.6), Value(6.2), Value((w_28000 + 2.8)), Value(0.8), ({ const Value t52018[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_27997, undefined, t52018, uint32_t(1)); })}; invoke(t52016, NM(113), SITE(32598), t52017, uint32_t(5)); }); });
(void)({ const Value t52019 = P15_27998; ({ const Value t52020[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t52021[] = {({ Value t52022 = G.SHADE_2754; element(t52022, double(i32((num(f3142(1.0, K_27992, i_27993)) * 6.0)) | i32(0.0))); })}; call(mat5_27997, undefined, t52021, uint32_t(1)); })}; invoke(t52019, NM(275), SITE(32599), t52020, uint32_t(2)); }); });
(void)({ const Value t52023 = P15_27998; ({ const Value t52024[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t52025[] = {G.CREAM6_2875}; call(mat5_27997, undefined, t52025, uint32_t(1)); }), Value(2.0)}; invoke(t52023, NM(276), SITE(32600), t52024, uint32_t(3)); }); });
Value t_28002 = ({ Value t52026 = G.RESORTS_2888; element(t52026, Jmod((double(i32(num(i_27993)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_28006 = ({ Value t52028 = G.NEON3_2508; element(t52028, ({ Value t52027 = listed({TX(2140), TX(2142), TX(2064), TX(2141)}); element(t52027, double(i32((num(f3142(2.0, K_27992, i_27993)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t52029[] = {K_27992, P15_27998, t_28002, Value(21.0), Value(7.4), Value(1.5), ({ const Value t52030 = K_27992; ({ const Value t52031[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_28006, ({ const Value t52032[] = {get(L3_27999, NM(224), SITE(32601)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t52032, uint32_t(3)); })}; invoke(t52030, NM(264), SITE(32602), t52031, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2516, undefined, t52029, uint32_t(8)); });
}
for (Walk t52033(listed({Value(2.0), Value(40.0), Value(43.4)})); t52033.next();) { Value a2_28007 = t52033.now();
(void)({ double t52036 = (9.0 + (4.0 * num(({ const Value t52034[] = {i_27993, Value(double(i32(num(a2_28007)) | i32(0.0)))}; call(G.hash_260, undefined, t52034, uint32_t(2)); })))); double t52037 = double(i32(num(add(Value((num(i_27993) * 3.0)), a2_28007))) & i32(1023.0)); f3061(K_27992, P15_27998, a2_28007, Value(t52036), Value(t52037), ({ const Value t52035[] = {G.LEAF3_2874}; call(mat5_27997, undefined, t52035, uint32_t(1)); }), TX(2124)); });
}
{ double e_28008 = 0.0;
for (; (e_28008 < 5.0); (e_28008 = (e_28008 + 1.0))) {
(void)({ const Value t52039 = P15_27998; ({ const Value t52040[] = {Value((39.6 + (e_28008 * 1.5))), Value(0.5), Value(0.85), ({ const Value t52041[] = {(truthy(double(i32(e_28008) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_27997, undefined, t52041, uint32_t(1)); }), Value(false)}; invoke(t52039, NM(262), SITE(32603), t52040, uint32_t(5)); }); });
} }
for (Walk t52042(listed({listed({Value(7.0), ({ Value t52044 = listed({TX(239), TX(2038), TX(239), TX(2131)}); element(t52044, double(i32((num(f3142(3.0, K_27992, i_27993)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t52045 = listed({TX(2131), TX(239), TX(2038)}); element(t52045, double(i32((num(f3142(4.0, K_27992, i_27993)) * 3.0)) | i32(0.0))); })})})); t52042.next();) { const Value t52043 = listOf(t52042.now()); Value a2_28009 = element(t52043, 0.0); Value k_28010 = element(t52043, 1.0);
(void)({ const Value t52046 = K_27992; ({ const Value t52047[] = {made(SHAPE(462), {k_28010, add(X_27994, a2_28009), Value(1.0), Value(0.0), Value(4.6), ({ Value t52049 = G.COATS4_2763; element(t52049, ({ double t52048 = double(i32(num(add(Value((num(f3142(5.0, K_27992, i_27993)) * 8.0)), a2_28009))) | i32(0.0)); Jmod(t52048, num(lengthOf(G.COATS4_2763, SITE(32604)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_27992, NM(150), SITE(32605)), NM(42), SITE(32606))}; invoke(t52046, NM(1513), SITE(32607), t52047, uint32_t(3)); }); });
}
if (less(get(L3_27999, NM(378), SITE(32608)), Value((-20.0)), 1)) {
{ double e_28011 = 0.0;
for (; (e_28011 < 4.0); (e_28011 = (e_28011 + 1.0))) {
(void)({ const Value t52051 = K_27992; ({ const Value t52052[] = {({ Value t52053 = add(X_27994, Value(15.0)); add(t52053, Value((e_28011 * 4.0))); }), Value(59.0), ({ Obj* t52054 = object(4); copyInto(t52054, ({ const Value t52055 = K_27992; ({ const Value t52056[] = {Value(double(i32(({ double t52057 = (num(i_27993) * 5.0); (t52057 + e_28011); })) & i32(4095.0)))}; invoke(t52055, NM(379), SITE(32609), t52056, uint32_t(1)); }); })); t52054->put(NM(92), (truthy(e_28011) ? ({ 0.0; undefined; }) : TX(2172))); t52054->put(NM(145), Value((truthy(double(i32(e_28011) & i32(1.0))) ? 1.0 : (-1.0)))); t52054->put(NM(58), ((e_28011 == 2.0) ? TX(2173) : ({ 0.0; undefined; }))); Value{t52054}; })}; invoke(t52051, NM(157), SITE(32610), t52052, uint32_t(3)); }); });
} }
}
if (less(get(L3_27999, NM(224), SITE(32611)), Value(0.01), 1)) {
(void)({ const Value t52058[] = {K_27992, ({ const Value t52059 = P15_27998; ({ const Value t52060[] = {Value(21.0)}; invoke(t52059, NM(114), SITE(32612), t52060, uint32_t(1)); }); }), ({ const Value t52061 = P15_27998; ({ const Value t52062[] = {Value(3.0)}; invoke(t52061, NM(271), SITE(32613), t52062, uint32_t(1)); }); }), Value((16.0 * num(get(P15_27998, NM(265), SITE(32614))))), G.WARM19_2873, Value((0.2 * num(lit7_28001)))}; call(G.glow3_2514, undefined, t52058, uint32_t(6)); });
}
return undefined;
}
// y 92863
Value f3212(double X_28528, double h4_28529, Value K_28510, Value Q6_28511, double H6_28513, double z_28512) { 
return ({ const Value t53228 = K_28510; ({ const Value t53229[] = {add(add(({ const Value t53230 = Q6_28511; ({ const Value t53231[] = {Value(X_28528)}; invoke(t53230, NM(392), SITE(33468), t53231, uint32_t(1)); }); }), Value(H6_28513)), Value(h4_28529)), Value(z_28512)}; invoke(t53228, NM(324), SITE(33469), t53229, uint32_t(2)); }); });
}
// warmUp 94014
Value f3339() { Globals& G = *now_; 
(void)({ G.queue2_3057; undefined; });
(void)(G.queue2_3057 = Value(array()));
return undefined;
}
// streetGlass 94237
Value f3360(Value K_29458) { Globals& G = *now_; 
for (Walk t55538(({ const Value t55539[] = {get(K_29458, NM(150), SITE(34851)), Value((num(get(K_29458, NM(78), SITE(34852))) - 3200.0)), add(get(K_29458, NM(78), SITE(34853)), Value(3200.0))}; call(G.domesNear_2955, undefined, t55539, uint32_t(3)); })); t55538.next();) { Value d_29459 = t55538.now();
{
Value Q6_29460 = ({ const Value t55540[] = {get(K_29458, NM(150), SITE(34854)), d_29459}; call(G.domePlace_3027, undefined, t55540, uint32_t(2)); }); const Value t55542 = listOf(({ const Value t55541[] = {K_29458, Value(60.0), Value(60.0)}; call(G.span3_3019, undefined, t55541, uint32_t(3)); })); Value x02_29461 = element(t55542, 0.0); Value x12_29462 = element(t55542, 1.0);
if ((less(get(d_29459, NM(76), SITE(34855)), x02_29461, 1) && less(get(d_29459, NM(78), SITE(34856)), x12_29462, 0))) {
(void)f3232(K_29458, Q6_29460);
}
(void)f3348(K_29458, Q6_29460, TX(986));
}
}
return undefined;
}
// at15 95299
Value f3437(double z0_30034, double h0_30035, Value z1_30036, double h1_30037, Value col_30038, Value c2_30022, Value PX_30023, double a2_30028, Value PY_30024, double b_30029, Value K_30020) { 
(void)({ const Value t56725 = c2_30022; invoke(t56725, NM(180), SITE(35583), nullptr, uint32_t(0)); });
(void)({ const Value t56726 = c2_30022; ({ const Value t56727[] = {({ const Value t56728[] = {Value(a2_30028), Value(z0_30034)}; call(PX_30023, undefined, t56728, uint32_t(2)); }), ({ const Value t56729[] = {add(f3436(a2_30028, K_30020), Value(h0_30035)), Value(z0_30034)}; call(PY_30024, undefined, t56729, uint32_t(2)); })}; invoke(t56726, NM(187), SITE(35584), t56727, uint32_t(2)); }); });
(void)({ const Value t56730 = c2_30022; ({ const Value t56731[] = {({ const Value t56732[] = {Value(b_30029), Value(z0_30034)}; call(PX_30023, undefined, t56732, uint32_t(2)); }), ({ const Value t56733[] = {add(f3436(b_30029, K_30020), Value(h0_30035)), Value(z0_30034)}; call(PY_30024, undefined, t56733, uint32_t(2)); })}; invoke(t56730, NM(186), SITE(35585), t56731, uint32_t(2)); }); });
(void)({ const Value t56734 = c2_30022; ({ const Value t56735[] = {({ const Value t56736[] = {Value(b_30029), z1_30036}; call(PX_30023, undefined, t56736, uint32_t(2)); }), ({ const Value t56737[] = {add(f3436(b_30029, K_30020), Value(h1_30037)), z1_30036}; call(PY_30024, undefined, t56737, uint32_t(2)); })}; invoke(t56734, NM(186), SITE(35586), t56735, uint32_t(2)); }); });
(void)({ const Value t56738 = c2_30022; ({ const Value t56739[] = {({ const Value t56740[] = {Value(a2_30028), z1_30036}; call(PX_30023, undefined, t56740, uint32_t(2)); }), ({ const Value t56741[] = {add(f3436(a2_30028, K_30020), Value(h1_30037)), z1_30036}; call(PY_30024, undefined, t56741, uint32_t(2)); })}; invoke(t56738, NM(186), SITE(35587), t56739, uint32_t(2)); }); });
(void)({ const Value t56742 = c2_30022; invoke(t56742, NM(185), SITE(35588), nullptr, uint32_t(0)); });
(void)({ const Value t56743 = col_30038; set(c2_30022, NM(27), t56743, SITE(35589)); t56743; });
(void)({ const Value t56744 = c2_30022; invoke(t56744, NM(182), SITE(35590), nullptr, uint32_t(0)); });
return undefined;
}
// r 96541
Value f3482(double q2_30404, Value sd_30319, Value n3_30292, Box* e_30396, Box* i_30395) { Globals& G = *now_; 
return ({ const Value t57519[] = {sd_30319, add(({ double t57520 = (3030.0 + (num(n3_30292) * 4.0)); add(Value(t57520), e_30396->v); }), Value((q2_30404 * 50.0))), i_30395->v}; call(G.hash_260, undefined, t57519, uint32_t(3)); });
}
// function 98946
Value w3595(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31275 = c.fn->held_()[0]; const double h4_31277 = num(c.fn->held_()[1]); const double w_31276 = num(c.fn->held_()[2]); const Value s2_31278 = c.fn->held_()[3];  Value K2_31294 = c[0]; Value P16_31295 = c[1]; 
return ({ const Value t59489[] = {K2_31294, P16_31295, add(a2_31275, Value(0.1)), Value((h4_31277 - 0.85)), Value((w_31276 - 0.2)), Value(0.8), ({ const Value t59490[] = {listed({TX(2289), TX(2309), TX(2310), TX(2311), TX(2293), TX(2312)}), s2_31278}; call(G.turnOf_3294, undefined, t59490, uint32_t(2)); }), (less(({ const Value t59491[] = {s2_31278, Value(8.0)}; call(G.hash_260, undefined, t59491, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3248, undefined, t59489, uint32_t(9)); });
}
// function 99287
Value w3635(const Call& c) { (void)c;     Value v_31530 = c[0]; 
return Value((num(v_31530) * 0.76));
}
// up6 99351
Value f3649(double d_31603, double H6_31548, Value a0_31571, Value b0_31572) { 
return Value(function(w3650, "", 1, {Value(d_31603), Value(H6_31548), a0_31571, b0_31572}, 2));
}
// r 100714
Value f3759(double n3_32491, double s2_32483) { Globals& G = *now_; 
return ({ const Value t62796[] = {Value(s2_32483), Value(n3_32491), Value(83.0)}; call(G.hash_260, undefined, t62796, uint32_t(3)); });
}
// function 105396
Value w3903(const Call& c) { (void)c;   const Value X_33719 = c.fn->held_()[0]; const Value z_33718 = c.fn->held_()[1]; const Value side7_33715 = c.fn->held_()[2]; const Value sc_33689 = c.fn->held_()[3]; const Value out10_33691 = c.fn->held_()[4];  Value e_33731 = c[0]; 
return f3902(add(X_33719, e_33731), z_33718, side7_33715, sc_33689, out10_33691);
}
// function 105740
Value w3968(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34041 = c[0]; 
return ({ const Value t65504[] = {sc_33970, get(e_34041, NM(1130), SITE(40512))}; call(G.G__3555, undefined, t65504, uint32_t(2)); });
}
// on13 105835
double f4005(Value p_34204, double dx_34139, double dz_34140) { 
return ({ double t65742 = (num(element(p_34204, 0.0)) * dx_34139); (t65742 + (num(element(p_34204, 2.0)) * dz_34140)); });
}
// mouth 107056
Value f4057(Value sc_34620, Value L3_34621, Value out10_34622, Value t_34623, Value m3_34624, Value dir_34625) { Globals& G = *now_; 
Value w_34626 = get(sc_34620, NM(4), SITE(41102)); Value B13_34627 = ({ const Value t66354[] = {w_34626, t_34623}; call(G.styleOf_3639, undefined, t66354, uint32_t(2)); }); Value C6_34628 = construct(global(NM(423), SITE(41103)), nullptr, uint32_t(0)); Value P15_34630 = f4058(Value(0.0), C6_34628, sc_34620, m3_34624, dir_34625, out10_34622); double sd_34631 = double(i32(Jround(num(m3_34624))) & i32(1023.0)); Value wall5_34632 = ({ const Value t66355 = sc_34620; ({ const Value t66356[] = {get(B13_34627, NM(367), SITE(41104))}; invoke(t66355, NM(577), SITE(41105), t66356, uint32_t(1)); }); }); Value at15_34633 = Value(function(w4059, "at15", 2, {P15_34630, out10_34622, C6_34628, sc_34620, m3_34624, dir_34625}, 2));
Value A3_34637 = f4055(P15_34630, MISSING); double l_34638 = (({ double t66357 = (-num(get(P15_34630, NM(1698), SITE(41106)))); (t66357 - G.WING_3624); }) - 0.9); Value r_34639 = add(({ Value t66358 = get(P15_34630, NM(1699), SITE(41107)); add(t66358, Value(G.WING_3624)); }), Value(0.9)); double mid5_34640 = (num(add(Value(l_34638), r_34639)) / 2.0); double wide4_34641 = (num(r_34639) - l_34638);
double half6_34643 = ((num(({ Value t66359 = get(P15_34630, NM(1698), SITE(41108)); add(t66359, get(P15_34630, NM(1699), SITE(41109))); })) / 2.0) + 1.0); double am_34644 = (num(({ double t66360 = (-num(get(P15_34630, NM(1698), SITE(41110)))); add(Value(t66360), get(P15_34630, NM(1699), SITE(41111))); })) / 2.0); double SPRING_34645 = 2.75; double side__34646 = (half6_34643 + (num(get(B13_34627, NM(1740), SITE(41112))) * 0.5));
double top3_34647 = (G.TOP5_3626 + 0.75); Value rows4_34648 = Value(array());
{ Value y_34672 = Value(0.0);
for (; less(y_34672, Value((top3_34647 - 0.02)), 0); (void)(y_34672 = ({ Value t66361 = y_34672; add(t66361, get(B13_34627, NM(1741), SITE(41113))); }))) {
(void)({ const Value t66363 = rows4_34648; ({ const Value t66364[] = {listed({y_34672, Value(Jmin(top3_34647, num(({ Value t66365 = y_34672; add(t66365, get(B13_34627, NM(1741), SITE(41114))); }))))})}; invoke(t66363, NM(2), SITE(41115), t66364, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows4_34648, SITE(41116)), Value(1.0), 1) && ({ double t66367 = ({ Value t66366 = element(element(rows4_34648, (num(lengthOf(rows4_34648, SITE(41117))) - 1.0)), 1.0); (num(t66366) - num(element(element(rows4_34648, (num(lengthOf(rows4_34648, SITE(41118))) - 1.0)), 0.0))); }); (t66367 < (num(get(B13_34627, NM(1741), SITE(41119))) * 0.4)); }))) {
{
(void)({ const double t66368 = top3_34647; put(element(rows4_34648, (num(lengthOf(rows4_34648, SITE(41120))) - 2.0)), Value(1.0), Value(t66368)); t66368; });
(void)({ const Value t66369 = rows4_34648; invoke(t66369, NM(223), SITE(41121), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t66370 = rows4_34648; ({ const Value t66371[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t66370, NM(1116), SITE(41122), t66371, uint32_t(1)); }); });
(void)({ const Value t66372 = rows4_34648; ({ const Value t66373[] = {Value(function(w4064, "", 2, {B13_34627, at15_34633, wall5_34632, Value(l_34638), r_34639, Value(am_34644), Value(side__34646), Value(SPRING_34645), Value(sd_34631), L3_34621}, 2))}; invoke(t66372, NM(21), SITE(41123), t66373, uint32_t(1)); }); });
if (truthy(get(B13_34627, NM(789), SITE(41124)))) {
{
double h4_34693 = Jmin((wide4_34641 * 0.3), 5.0);
(void)({ Value t66378 = ({ const Value t66374[] = {Value((mid5_34640 - h4_34693)), Value(top3_34647)}; call(at15_34633, undefined, t66374, uint32_t(2)); }); Value t66379 = ({ const Value t66375[] = {Value((mid5_34640 + h4_34693)), Value(top3_34647)}; call(at15_34633, undefined, t66375, uint32_t(2)); }); Value t66380 = ({ const Value t66376[] = {Value((mid5_34640 + h4_34693)), Value((top3_34647 + 0.7))}; call(at15_34633, undefined, t66376, uint32_t(2)); }); Value t66381 = ({ const Value t66377[] = {Value((mid5_34640 - h4_34693)), Value((top3_34647 + 0.7))}; call(at15_34633, undefined, t66377, uint32_t(2)); }); f4062(t66378, t66379, t66380, t66381, f4061(wall5_34632, Value(90.0), 0.0, 9.0, B13_34627, sd_34631), L3_34621); });
}
}
double N8_34649 = (num(lengthOf(A3_34637, SITE(41125))) - 1.0); double ef_34651 = ((-0.45) - num(get(B13_34627, NM(581), SITE(41126))));
{ double i_34704 = 0.0;
for (; (i_34704 < N8_34649); (i_34704 = (i_34704 + 1.0))) {
{
const Value t66383 = listOf(element(A3_34637, i_34704)); Value x02_34705 = element(t66383, 0.0); Value y02_34706 = element(t66383, 1.0); const Value t66384 = listOf(element(A3_34637, (i_34704 + 1.0))); Value x12_34707 = element(t66384, 0.0); Value y12_34708 = element(t66384, 1.0); double parts4_34709 = (((i_34704 == 0.0) || (i_34704 == (N8_34649 - 1.0))) ? 3.0 : 1.0);
{ double k_34710 = 0.0;
for (; (k_34710 < parts4_34709); (k_34710 = (k_34710 + 1.0))) {
{
double u0_34711 = (k_34710 / parts4_34709); double u1_34712 = ((k_34710 + 1.0) / parts4_34709); Value a2_34713 = listed({({ const Value t66386[] = {x02_34705, x12_34707, Value(u0_34711)}; call(G.mix3_257, undefined, t66386, uint32_t(3)); }), ({ const Value t66387[] = {y02_34706, y12_34708, Value(u0_34711)}; call(G.mix3_257, undefined, t66387, uint32_t(3)); })}); Value b_34714 = listed({({ const Value t66388[] = {x02_34705, x12_34707, Value(u1_34712)}; call(G.mix3_257, undefined, t66388, uint32_t(3)); }), ({ const Value t66389[] = {y02_34706, y12_34708, Value(u1_34712)}; call(G.mix3_257, undefined, t66389, uint32_t(3)); })}); Value oa_34715 = ((parts4_34709 > 1.0) ? listed({({ Value t66391 = element(a2_34713, 0.0); add(t66391, Value(({ double t66390 = (truthy(i_34704) ? 1.0 : (-1.0)); (t66390 * num(get(B13_34627, NM(1740), SITE(41127)))); }))); }), element(a2_34713, 1.0)}) : ({ double t66392 = i_34704; f4067(t66392, get(B13_34627, NM(1740), SITE(41128)), A3_34637, am_34644, half6_34643); })); Value ob_34716 = ((parts4_34709 > 1.0) ? listed({({ Value t66394 = element(b_34714, 0.0); add(t66394, Value(({ double t66393 = (truthy(i_34704) ? 1.0 : (-1.0)); (t66393 * num(get(B13_34627, NM(1740), SITE(41129)))); }))); }), element(b_34714, 1.0)}) : ({ double t66395 = (i_34704 + 1.0); f4067(t66395, get(B13_34627, NM(1740), SITE(41130)), A3_34637, am_34644, half6_34643); })); Value c2_34717 = ({ Value t66399 = ({ const Value t66396 = sc_34620; ({ const Value t66397[] = {get(B13_34627, NM(48), SITE(41131))}; invoke(t66396, NM(577), SITE(41132), t66397, uint32_t(1)); }); }); double t66400 = (60.0 + i_34704); double t66401 = k_34710; f4061(t66399, Value(t66400), t66401, (num(({ Value t66398 = element(a2_34713, 1.0); add(t66398, element(b_34714, 1.0)); })) / 2.0), B13_34627, sd_34631); });
(void)({ Value t66406 = ({ Arr* t66402 = array(2); spread(t66402, a2_34713); t66402->push(Value(ef_34651)); const Value t66402r = call(at15_34633, undefined, t66402->a, uint32_t(t66402->n)); keep(t66402); t66402r; }); Value t66407 = ({ Arr* t66403 = array(2); spread(t66403, b_34714); t66403->push(Value(ef_34651)); const Value t66403r = call(at15_34633, undefined, t66403->a, uint32_t(t66403->n)); keep(t66403); t66403r; }); Value t66408 = ({ Arr* t66404 = array(2); spread(t66404, ob_34716); t66404->push(Value(ef_34651)); const Value t66404r = call(at15_34633, undefined, t66404->a, uint32_t(t66404->n)); keep(t66404); t66404r; }); f4062(t66406, t66407, t66408, ({ Arr* t66405 = array(2); spread(t66405, oa_34715); t66405->push(Value(ef_34651)); const Value t66405r = call(at15_34633, undefined, t66405->a, uint32_t(t66405->n)); keep(t66405); t66405r; }), c2_34717, L3_34621); });
(void)({ Value t66414 = ({ Arr* t66409 = array(2); spread(t66409, oa_34715); t66409->push(Value(ef_34651)); const Value t66409r = call(at15_34633, undefined, t66409->a, uint32_t(t66409->n)); keep(t66409); t66409r; }); Value t66415 = ({ Arr* t66410 = array(2); spread(t66410, ob_34716); t66410->push(Value(ef_34651)); const Value t66410r = call(at15_34633, undefined, t66410->a, uint32_t(t66410->n)); keep(t66410); t66410r; }); Value t66416 = ({ Arr* t66411 = array(1); spread(t66411, ob_34716); const Value t66411r = call(at15_34633, undefined, t66411->a, uint32_t(t66411->n)); keep(t66411); t66411r; }); Value t66417 = ({ Arr* t66412 = array(1); spread(t66412, oa_34715); const Value t66412r = call(at15_34633, undefined, t66412->a, uint32_t(t66412->n)); keep(t66412); t66412r; }); f4062(t66414, t66415, t66416, t66417, ({ const Value t66413[] = {c2_34717, Value(((i_34704 < (N8_34649 / 2.0)) ? 0.92 : 0.74))}; call(G.dim6_3631, undefined, t66413, uint32_t(2)); }), L3_34621); });
(void)({ const Value t66418 = L3_34621; ({ const Value t66419[] = {({ Arr* t66420 = array(2); spread(t66420, a2_34713); t66420->push(Value(ef_34651)); const Value t66420r = call(at15_34633, undefined, t66420->a, uint32_t(t66420->n)); keep(t66420); t66420r; }), ({ Arr* t66421 = array(2); spread(t66421, b_34714); t66421->push(Value(ef_34651)); const Value t66421r = call(at15_34633, undefined, t66421->a, uint32_t(t66421->n)); keep(t66421); t66421r; }), ({ Arr* t66422 = array(2); spread(t66422, b_34714); t66422->push(Value(0.02)); const Value t66422r = call(at15_34633, undefined, t66422->a, uint32_t(t66422->n)); keep(t66422); t66422r; }), ({ Arr* t66423 = array(2); spread(t66423, a2_34713); t66423->push(Value(0.02)); const Value t66423r = call(at15_34633, undefined, t66423->a, uint32_t(t66423->n)); keep(t66423); t66423r; }), ({ const Value t66424[] = {c2_34717, Value((0.55 + (0.1 * double(((i_34704 < 2.0) || (i_34704 > (N8_34649 - 3.0)))))))}; call(G.dim6_3631, undefined, t66424, uint32_t(2)); }), Value(3.0)}; invoke(t66418, NM(1663), SITE(41133), t66419, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B13_34627, NM(214), SITE(41134)))) {
{
double g_34718 = 0.55; double y_34719 = 5.7;
(void)({ Value t66432 = ({ const Value t66425[] = {Value((am_34644 - (g_34718 * 0.8))), Value((y_34719 - 0.12)), Value((ef_34651 - 0.08))}; call(at15_34633, undefined, t66425, uint32_t(3)); }); Value t66433 = ({ const Value t66426[] = {Value((am_34644 + (g_34718 * 0.8))), Value((y_34719 - 0.12)), Value((ef_34651 - 0.08))}; call(at15_34633, undefined, t66426, uint32_t(3)); }); Value t66434 = ({ const Value t66427[] = {Value((am_34644 + (g_34718 * 1.2))), add(add(Value(y_34719), get(B13_34627, NM(1740), SITE(41135))), Value(0.3)), Value((ef_34651 - 0.08))}; call(at15_34633, undefined, t66427, uint32_t(3)); }); Value t66435 = ({ const Value t66428[] = {Value((am_34644 - (g_34718 * 1.2))), add(add(Value(y_34719), get(B13_34627, NM(1740), SITE(41136))), Value(0.3)), Value((ef_34651 - 0.08))}; call(at15_34633, undefined, t66428, uint32_t(3)); }); f4062(t66432, t66433, t66434, t66435, ({ const Value t66429[] = {({ const Value t66430 = sc_34620; ({ const Value t66431[] = {get(B13_34627, NM(48), SITE(41137))}; invoke(t66430, NM(577), SITE(41138), t66431, uint32_t(1)); }); }), Value(1.06)}; call(G.dim6_3631, undefined, t66429, uint32_t(2)); }), L3_34621); });
}
}
if (truthy(get(B13_34627, NM(631), SITE(41139)))) {
{
double y_34720 = 6.55; double g_34721 = Jmin(1.7, (half6_34643 * 0.4));
(void)({ Value t66440 = ({ const Value t66436[] = {Value((am_34644 - g_34721)), Value(y_34720), Value((-0.5))}; call(at15_34633, undefined, t66436, uint32_t(3)); }); Value t66441 = ({ const Value t66437[] = {Value((am_34644 + g_34721)), Value(y_34720), Value((-0.5))}; call(at15_34633, undefined, t66437, uint32_t(3)); }); Value t66442 = ({ const Value t66438[] = {Value((am_34644 + g_34721)), Value((y_34720 + 0.85)), Value((-0.5))}; call(at15_34633, undefined, t66438, uint32_t(3)); }); Value t66443 = ({ const Value t66439[] = {Value((am_34644 - g_34721)), Value((y_34720 + 0.85)), Value((-0.5))}; call(at15_34633, undefined, t66439, uint32_t(3)); }); f4062(t66440, t66441, t66442, t66443, listed({Value(74.0), Value(78.0), Value(80.0)}), L3_34621); });
(void)({ Value t66448 = ({ const Value t66444[] = {Value(((am_34644 - g_34721) + 0.1)), Value((y_34720 + 0.1)), Value((-0.52))}; call(at15_34633, undefined, t66444, uint32_t(3)); }); Value t66449 = ({ const Value t66445[] = {Value(((am_34644 + g_34721) - 0.1)), Value((y_34720 + 0.1)), Value((-0.52))}; call(at15_34633, undefined, t66445, uint32_t(3)); }); Value t66450 = ({ const Value t66446[] = {Value(((am_34644 + g_34721) - 0.1)), Value((y_34720 + 0.75)), Value((-0.52))}; call(at15_34633, undefined, t66446, uint32_t(3)); }); Value t66451 = ({ const Value t66447[] = {Value(((am_34644 - g_34721) + 0.1)), Value((y_34720 + 0.75)), Value((-0.52))}; call(at15_34633, undefined, t66447, uint32_t(3)); }); f4062(t66448, t66449, t66450, t66451, listed({Value(58.0), Value(62.0), Value(66.0)}), L3_34621); });
}
}
Value cap4_34652 = ({ const Value t66452 = sc_34620; ({ const Value t66453[] = {get(B13_34627, NM(109), SITE(41140))}; invoke(t66452, NM(577), SITE(41141), t66453, uint32_t(1)); }); });
if (truthy(get(B13_34627, NM(789), SITE(41142)))) {
{
double h4_34729 = Jmin((wide4_34641 * 0.3), 5.0);
(void)f4068((l_34638 - 0.15), Value((mid5_34640 - h4_34729)), top3_34647, 0.34, cap4_34652, MISSING, MISSING, at15_34633, sc_34620, L3_34621);
(void)f4068((mid5_34640 + h4_34729), add(r_34639, Value(0.15)), top3_34647, 0.34, cap4_34652, MISSING, MISSING, at15_34633, sc_34620, L3_34621);
(void)f4068(((mid5_34640 - h4_34729) - 0.15), Value(((mid5_34640 + h4_34729) + 0.15)), (top3_34647 + 0.7), 0.34, cap4_34652, MISSING, MISSING, at15_34633, sc_34620, L3_34621);
}
} else {
(void)f4068((l_34638 - 0.15), add(r_34639, Value(0.15)), top3_34647, 0.36, cap4_34652, MISSING, MISSING, at15_34633, sc_34620, L3_34621);
}
(void)({ Value t66459 = ({ const Value t66454[] = {Value(l_34638), Value((top3_34647 - 0.32)), Value((-0.47))}; call(at15_34633, undefined, t66454, uint32_t(3)); }); Value t66460 = ({ const Value t66455[] = {r_34639, Value((top3_34647 - 0.32)), Value((-0.47))}; call(at15_34633, undefined, t66455, uint32_t(3)); }); Value t66461 = ({ const Value t66456[] = {r_34639, Value(top3_34647), Value((-0.47))}; call(at15_34633, undefined, t66456, uint32_t(3)); }); Value t66462 = ({ const Value t66457[] = {Value(l_34638), Value(top3_34647), Value((-0.47))}; call(at15_34633, undefined, t66457, uint32_t(3)); }); f4062(t66459, t66460, t66461, t66462, ({ const Value t66458[] = {wall5_34632, Value(0.72)}; call(G.dim6_3631, undefined, t66458, uint32_t(2)); }), L3_34621); });
for (Walk t66463(listed({listed({Value(l_34638), Value(0.8)}), listed({r_34639, Value(0.72)})})); t66463.next();) { const Value t66464 = listOf(t66463.now()); Value x_34730 = element(t66464, 0.0); Value k_34731 = element(t66464, 1.0);
(void)({ Value t66470 = ({ const Value t66465[] = {x_34730, Value((-1.2)), Value(0.6)}; call(at15_34633, undefined, t66465, uint32_t(3)); }); Value t66471 = ({ const Value t66466[] = {x_34730, Value((-1.2))}; call(at15_34633, undefined, t66466, uint32_t(2)); }); Value t66472 = ({ const Value t66467[] = {x_34730, Value(top3_34647)}; call(at15_34633, undefined, t66467, uint32_t(2)); }); Value t66473 = ({ const Value t66468[] = {x_34730, Value(top3_34647), Value(0.6)}; call(at15_34633, undefined, t66468, uint32_t(3)); }); f4062(t66470, t66471, t66472, t66473, ({ const Value t66469[] = {wall5_34632, k_34731}; call(G.dim6_3631, undefined, t66469, uint32_t(2)); }), L3_34621); });
}
Value E2_34654 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN3_3625))});
for (Walk t66474(listed({Value((-1.0)), Value(1.0)})); t66474.next();) { Value side7_34732 = t66474.now();
{
double shade8_34735 = (less(side7_34732, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_34745 = 0.0;
for (; ({ double t66476 = (i_34745 + 1.0); less(Value(t66476), lengthOf(E2_34654, SITE(41143)), 0); }); (i_34745 = (i_34745 + 1.0))) {
{
Value a2_34746 = f4069(element(E2_34654, i_34745), side7_34732, w_34626, C6_34628, sc_34620, m3_34624, dir_34625, out10_34622); Value b_34747 = f4069(element(E2_34654, (i_34745 + 1.0)), side7_34732, w_34626, C6_34628, sc_34620, m3_34624, dir_34625, out10_34622); double H6_34748 = ({ Value t66477 = get(a2_34746, NM(203), SITE(41144)); Jmax(num(t66477), num(get(b_34747, NM(203), SITE(41145)))); }); double n3_34749 = (less(get(B13_34627, NM(1038), SITE(41146)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_34750 = 0.0;
for (; (k_34750 < n3_34749); (k_34750 = (k_34750 + 1.0))) {
{
double u_34751 = (k_34750 / n3_34749); double v_34752 = ((k_34750 + 1.0) / n3_34749);
Value y_34754 = Value((-0.6)); double j_34755 = 0.0;
while (less(y_34754, Value(H6_34748), 0)) {
{
Value y12_34761 = (less(y_34754, Value(0.0), 0) ? Value(0.0) : ({ Value t66479 = y_34754; add(t66479, get(B13_34627, NM(1741), SITE(41147))); })); Value ha_34762 = ({ const Value t66480[] = {get(a2_34746, NM(203), SITE(41148)), get(b_34747, NM(203), SITE(41149)), Value(u_34751)}; call(G.mix3_257, undefined, t66480, uint32_t(3)); }); Value hb_34763 = ({ const Value t66481[] = {get(a2_34746, NM(203), SITE(41150)), get(b_34747, NM(203), SITE(41151)), Value(v_34752)}; call(G.mix3_257, undefined, t66481, uint32_t(3)); });
if (less(y_34754, Value(Jmax(num(ha_34762), num(hb_34763))), 0)) {
(void)({ Value t66487 = f4073(u_34751, y_34754, ha_34762, a2_34746, b_34747, side7_34732, out10_34622); Value t66488 = f4073(v_34752, y_34754, hb_34763, a2_34746, b_34747, side7_34732, out10_34622); Value t66489 = f4073(v_34752, y12_34761, hb_34763, a2_34746, b_34747, side7_34732, out10_34622); Value t66490 = f4073(u_34751, y12_34761, ha_34762, a2_34746, b_34747, side7_34732, out10_34622); f4062(t66487, t66488, t66489, t66490, ({ const Value t66482[] = {({ double t66485 = (120.0 + j_34755); double t66486 = ({ double t66484 = ({ double t66483 = (i_34745 * 2.0); (t66483 + k_34750); }); (t66484 + (less(side7_34732, Value(0.0), 1) ? 50.0 : 0.0)); }); f4061(wall5_34632, Value(t66485), t66486, Jmax(0.0, num(y_34754)), B13_34627, sd_34631); }), Value(shade8_34735)}; call(G.dim6_3631, undefined, t66482, uint32_t(2)); }), L3_34621); });
}
(void)(y_34754 = y12_34761);
(j_34755 = (j_34755 + 1.0));
}
}
}
} }
(void)({ Value t66492 = f4070(a2_34746, get(a2_34746, NM(203), SITE(41152)), (-0.1), side7_34732, out10_34622); Value t66493 = f4070(b_34747, get(b_34747, NM(203), SITE(41153)), (-0.1), side7_34732, out10_34622); Value t66494 = f4070(b_34747, add(get(b_34747, NM(203), SITE(41154)), Value(0.2)), (-0.1), side7_34732, out10_34622); Value t66495 = f4070(a2_34746, add(get(a2_34746, NM(203), SITE(41155)), Value(0.2)), (-0.1), side7_34732, out10_34622); f4062(t66492, t66493, t66494, t66495, ({ const Value t66491[] = {cap4_34652, Value((shade8_34735 + 0.06))}; call(G.dim6_3631, undefined, t66491, uint32_t(2)); }), L3_34621); });
(void)({ Value t66499 = f4070(a2_34746, add(get(a2_34746, NM(203), SITE(41156)), Value(0.2)), (-0.1), side7_34732, out10_34622); Value t66500 = f4070(b_34747, add(get(b_34747, NM(203), SITE(41157)), Value(0.2)), (-0.1), side7_34732, out10_34622); Value t66501 = f4070(b_34747, add(get(b_34747, NM(203), SITE(41158)), Value(0.2)), 0.5, side7_34732, out10_34622); Value t66502 = f4070(a2_34746, add(get(a2_34746, NM(203), SITE(41159)), Value(0.2)), 0.5, side7_34732, out10_34622); f4062(t66499, t66500, t66501, t66502, ({ const Value t66496 = sc_34620; ({ const Value t66497[] = {({ const Value t66498[] = {cap4_34652, Value(1.04)}; call(G.dim6_3631, undefined, t66498, uint32_t(2)); })}; invoke(t66496, NM(310), SITE(41160), t66497, uint32_t(1)); }); }), L3_34621); });
(void)({ Value t66504 = f4070(a2_34746, add(get(a2_34746, NM(203), SITE(41161)), Value(0.2)), 0.5, side7_34732, out10_34622); Value t66505 = f4070(b_34747, add(get(b_34747, NM(203), SITE(41162)), Value(0.2)), 0.5, side7_34732, out10_34622); Value t66506 = f4070(b_34747, Value((num(get(b_34747, NM(203), SITE(41163))) - 0.8)), 0.5, side7_34732, out10_34622); Value t66507 = f4070(a2_34746, Value((num(get(a2_34746, NM(203), SITE(41164))) - 0.8)), 0.5, side7_34732, out10_34622); f4062(t66504, t66505, t66506, t66507, ({ const Value t66503[] = {wall5_34632, Value(0.7)}; call(G.dim6_3631, undefined, t66503, uint32_t(2)); }), L3_34621); });
}
} }
Value z_34736 = f4069(Value((-G.RUN3_3625)), side7_34732, w_34626, C6_34628, sc_34620, m3_34624, dir_34625, out10_34622);
(void)({ Value t66509 = f4070(z_34736, Value((-0.6)), (-0.1), side7_34732, out10_34622); Value t66510 = f4070(z_34736, Value((-0.6)), 0.5, side7_34732, out10_34622); Value t66511 = f4070(z_34736, add(get(z_34736, NM(203), SITE(41165)), Value(0.2)), 0.5, side7_34732, out10_34622); Value t66512 = f4070(z_34736, add(get(z_34736, NM(203), SITE(41166)), Value(0.2)), (-0.1), side7_34732, out10_34622); f4062(t66509, t66510, t66511, t66512, ({ const Value t66508[] = {wall5_34632, Value(0.95)}; call(G.dim6_3631, undefined, t66508, uint32_t(2)); }), L3_34621); });
}
}
(void)({ G.clamp4_256; undefined; });
(void)({ G.mixc7_3632; undefined; });
(void)({ G.nearOf_274; undefined; });
(void)({ G.farOf_275; undefined; });
return undefined;
}
// join2 110108
Value f4201(double k_35730, Value N8_35705, Box* i_35722, Value n3_35725, Value X_35706) { 
Value m3_35731 = (((k_35730 > 0.0) && (k_35730 < (num(N8_35705) - 1.0))) ? (equal(Value(k_35730), i_35722->v) ? f4200(k_35730, (k_35730 + 1.0), X_35706) : f4200((k_35730 - 1.0), k_35730, X_35706)) : null);
if ((!truthy(m3_35731) || (({ double t68089 = ({ Value t68087 = element(m3_35731, 0.0); (num(t68087) * num(element(n3_35725, 0.0))); }); (t68089 + ({ Value t68088 = element(m3_35731, 1.0); (num(t68088) * num(element(n3_35725, 1.0))); })); }) < 0.3))) {
return n3_35725;
}
Value x_35732 = ({ Value t68090 = element(n3_35725, 0.0); add(t68090, element(m3_35731, 0.0)); }); Value z_35733 = ({ Value t68091 = element(n3_35725, 1.0); add(t68091, element(m3_35731, 1.0)); }); double q3_35734 = (2.0 / ({ double t68092 = (num(x_35732) * num(x_35732)); (t68092 + (num(z_35733) * num(z_35733))); }));
return listed({Value((num(x_35732) * q3_35734)), Value((num(z_35733) * q3_35734))});
}
// P15 110306
Value f4222(Value q2_35935, double x_35936, Value y_35937, Value at15_35919, Value p_35918) { 
return ({ const Value t68292[] = {q2_35935, Value(x_35936), add(get(p_35918, NM(221), SITE(41948)), y_35937)}; call(at15_35919, undefined, t68292, uint32_t(3)); });
}
// topAt2 112313
Value f4261(double x_36328, Value l_36302) { Globals& G = *now_; 
Value y_36329 = Value(0.0); Value s2_36330 = null;
for (Walk t69212(l_36302); t69212.next();) { Value q2_36331 = t69212.now();
{
if (((x_36328 < (num(get(q2_36331, NM(255), SITE(42614))) - 0.05)) || less(Value(x_36328), add(get(q2_36331, NM(256), SITE(42615)), Value(0.05)), 1))) {
continue;
}
Value a2_36332 = ({ const Value t69213[] = {get(q2_36331, NM(254), SITE(42616)), Value(0.0)}; call(G.span5_3789, undefined, t69213, uint32_t(2)); }); Value t_36333 = (truthy(({ const Value t69215 = ({ const Value t69214 = get(q2_36331, NM(279), SITE(42620)); !truthy(t69214) ? t69214 : Value(less(Value(x_36328), get(get(q2_36331, NM(279), SITE(42621)), NM(255), SITE(42622)), 1)); }); !truthy(t69215) ? t69215 : Value(less(Value(x_36328), get(get(q2_36331, NM(279), SITE(42623)), NM(256), SITE(42624)), 0)); })) ? get(get(q2_36331, NM(279), SITE(42617)), NM(258), SITE(42618)) : get(q2_36331, NM(258), SITE(42619)));
(void)({ a2_36332; undefined; });
if (less(t_36333, y_36329, 1)) {
{
(void)(y_36329 = t_36333);
(void)(s2_36330 = q2_36331);
}
}
}
}
return listed({y_36329, s2_36330});
}
// b1 113083
Value f4383(Value q2_36917) { 
return (truthy(get(q2_36917, NM(265), SITE(43599))) ? get(get(q2_36917, NM(265), SITE(43593)), NM(127), SITE(43594)) : ({ Value t70241 = get(get(q2_36917, NM(78), SITE(43595)), NM(127), SITE(43596)); add(t70241, get(get(q2_36917, NM(78), SITE(43597)), NM(1006), SITE(43598))); }));
}
// function 113358
Value w4411(const Call& c) { (void)c;     Value s2_37100 = c[0]; 
return Value(!truthy(get(s2_37100, NM(1019), SITE(43820))));
}
// height 114641
Value f4504(Value X_37708, Value H0_37703, Value w_37699, Value m3_37700) { Globals& G = *now_; 
Value u_37709 = f4503(X_37708, m3_37700);
return (less(u_37709, Value(0.0), 2) ? H0_37703 : ({ const Value t71597[] = {H0_37703, ({ const Value t71598 = w_37699; ({ const Value t71599[] = {X_37708}; invoke(t71598, NM(42), SITE(44699), t71599, uint32_t(1)); }); }), u_37709}; call(G.mix3_257, undefined, t71597, uint32_t(3)); }));
}
Value w4504(const Call& c) { (void)c; const Value H0_37703 = c.fn->held_()[0]; const Value w_37699 = c.fn->held_()[1]; const Value m3_37700 = c.fn->held_()[2]; return Value(f4504(c[0], H0_37703, w_37699, m3_37700)); }
// board7 114932
Value f4545(Value text2_37949, Value warn_37950) { 
Value c2_37951 = ({ const Value t72056 = global(NM(5), SITE(44848)); ({ const Value t72057[] = {TX(19)}; invoke(t72056, NM(41), SITE(44849), t72057, uint32_t(1)); }); });
(void)({ const double t72058 = 256.0; set(c2_37951, NM(29), Value(t72058), SITE(44850)); t72058; });
(void)({ const double t72059 = 128.0; set(c2_37951, NM(42), Value(t72059), SITE(44851)); t72059; });
Value x_37952 = ({ const Value t72060 = c2_37951; ({ const Value t72061[] = {TX(20)}; invoke(t72060, NM(43), SITE(44852), t72061, uint32_t(1)); }); });
(void)({ const Value t72062 = (truthy(warn_37950) ? TX(2559) : TX(2560)); set(x_37952, NM(27), t72062, SITE(44853)); t72062; });
(void)({ const Value t72063 = x_37952; ({ const Value t72064[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t72063, NM(46), SITE(44854), t72064, uint32_t(4)); }); });
(void)({ const Value t72065 = TX(2561); set(x_37952, NM(179), t72065, SITE(44855)); t72065; });
(void)({ const double t72066 = 6.0; set(x_37952, NM(183), Value(t72066), SITE(44856)); t72066; });
(void)({ const Value t72067 = x_37952; ({ const Value t72068[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t72067, NM(389), SITE(44857), t72068, uint32_t(4)); }); });
(void)({ const Value t72069 = TX(2562); set(x_37952, NM(27), t72069, SITE(44858)); t72069; });
(void)({ const Value t72070 = TX(2563); set(x_37952, NM(26), t72070, SITE(44859)); t72070; });
(void)({ const Value t72071 = TX(11); set(x_37952, NM(31), t72071, SITE(44860)); t72071; });
(void)({ const Value t72072 = TX(2501); set(x_37952, NM(1803), t72072, SITE(44861)); t72072; });
(void)({ const Value t72073 = x_37952; ({ const Value t72074[] = {text2_37949, Value(128.0), Value(69.0)}; invoke(t72073, NM(33), SITE(44862), t72074, uint32_t(3)); }); });
return c2_37951;
}
Value w4545(const Call& c) { (void)c;  return Value(f4545(c[0], c[1])); }
// helper 115117
Value f4570(Value A3_38126, Value st4_38127, Value lit7_38128) { Globals& G = *now_; 
Value q2_38129 = get(st4_38127, NM(123), SITE(45114)); Value H6_38130 = ({ Value t72388; t72388 = ({ const Value t72389 = q2_38129; if (t72389.none()) goto L72387; get(t72389, NM(1831), SITE(45115)); }); L72387: t72388; });
if (!truthy(H6_38130)) {
return undefined;
}
Value gl_38131 = get(A3_38126, NM(339), SITE(45116)); Value g_38132 = get(gl_38131, NM(266), SITE(45117)); Value T5_38133 = ({ const Value t72391 = A3_38126; Value t72390 = get(t72391, NM(1832), SITE(45118)); if (!truthy(t72390)) { t72390 = ({ const Value t72392 = gl_38131; ({ const Value t72393[] = {Value(G.CW_3916), Value(G.CH_3917)}; invoke(t72392, NM(1358), SITE(45120), t72393, uint32_t(2)); }); }); set(t72391, NM(1832), t72390, SITE(45119)); } t72390; }); Value c2_38134 = ({ const Value t72395 = A3_38126; Value t72394 = get(t72395, NM(1833), SITE(45121)); if (!truthy(t72394)) { t72394 = ({ const Value t72400 = ({ const Value t72396 = global(NM(51), SITE(45123)); ({ const Value t72397[] = {({ const Value t72398 = global(NM(5), SITE(45124)); ({ const Value t72399[] = {TX(19)}; invoke(t72398, NM(41), SITE(45125), t72399, uint32_t(1)); }); }), made(SHAPE(658), {Value(G.CW_3916), Value(G.CH_3917)})}; invoke(t72396, NM(454), SITE(45126), t72397, uint32_t(2)); }); }); ({ const Value t72401[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t72400, NM(43), SITE(45127), t72401, uint32_t(2)); }); }); set(t72395, NM(1833), t72394, SITE(45122)); } t72394; }); double m3_38135 = ({ double t72402 = G.CH_3917; (t72402 / G.TALL7_3918); });
if ((!truthy(get(A3_38126, NM(1834), SITE(45128))) || (Jmod(({ const Value t72403 = A3_38126; const double t72405 = num(get(t72403, NM(1834), SITE(45129))); const double t72406 = (t72405 + 1.0); set(t72403, NM(1834), Value(t72406), SITE(45130)); t72405; }), 2.0) == 0.0))) {
{
(void)({ const Value t72408 = A3_38126; Value t72407 = get(t72408, NM(1834), SITE(45131)); if (!truthy(t72407)) { t72407 = Value(1.0); set(t72408, NM(1834), t72407, SITE(45132)); } t72407; });
(void)({ const Value t72409 = c2_38134; ({ const Value t72410[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t72409, NM(568), SITE(45133), t72410, uint32_t(6)); }); });
(void)({ const Value t72411 = c2_38134; ({ const Value t72412[] = {Value(0.0), Value(0.0), Value(G.CW_3916), Value(G.CH_3917)}; invoke(t72411, NM(1835), SITE(45134), t72412, uint32_t(4)); }); });
(void)({ const Value t72413 = c2_38134; ({ const Value t72414[] = {Value((G.CW_3916 / 2.0)), Value((G.CH_3917 - 6.0))}; invoke(t72413, NM(201), SITE(45135), t72414, uint32_t(2)); }); });
(void)f4468(c2_38134, m3_38135, H6_38130, undefined);
(void)({ const Value t72415 = gl_38131; ({ const Value t72416[] = {T5_38133, get(c2_38134, NM(1535), SITE(45136))}; invoke(t72415, NM(182), SITE(45137), t72416, uint32_t(2)); }); });
}
}
Value p_38136 = ({ const Value t72417 = get(A3_38126, NM(1471), SITE(45138)); ({ const Value t72418[] = {({ Value t72419 = get(get(get(A3_38126, NM(4), SITE(45139)), NM(123), SITE(45140)), NM(78), SITE(45141)); add(t72419, get(H6_38130, NM(78), SITE(45142))); }), get(H6_38130, NM(143), SITE(45143)), Value(0.0)}; invoke(t72417, NM(975), SITE(45144), t72418, uint32_t(3)); }); }); Value e_38137 = get(A3_38126, NM(954), SITE(45145)); Value X_38138 = get(A3_38126, NM(1508), SITE(45146)); double w_38139 = (({ double t72421 = ({ double t72420 = G.TALL7_3918; (t72420 * G.CW_3916); }); (t72421 / G.CH_3917); }) / 2.0); Value d_38141 = Value(array());
for (Walk t72422(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72422.next();) { const Value t72423 = listOf(t72422.now()); Value u_38147 = element(t72423, 0.0); Value v_38148 = element(t72423, 1.0);
(void)({ const Value t72424 = d_38141; ({ Arr* t72425 = array(1); spread(t72425, f4571(u_38147, v_38148, p_38136, e_38137, X_38138, w_38139, m3_38135)); const Value t72425r = invoke(t72424, NM(2), SITE(45147), t72425->a, uint32_t(t72425->n)); keep(t72425); t72425r; }); });
}
Value S37_38142 = ({ const Value t72427 = A3_38126; Value t72426 = get(t72427, NM(1836), SITE(45148)); if (!truthy(t72426)) { t72426 = ({ const Value t72428[] = {Value(54.0)}; construct(global(NM(540), SITE(45150)), t72428, uint32_t(1)); }); set(t72427, NM(1836), t72426, SITE(45149)); } t72426; }); Value k_38143 = listed({Value(({ Value t72429 = element(p_38136, 0.0); (num(t72429) - num(element(e_38137, 0.0))); })), Value((({ Value t72430 = element(p_38136, 1.0); (num(t72430) - num(element(e_38137, 1.0))); }) + 0.03)), Value(({ Value t72431 = element(p_38136, 2.0); (num(t72431) - num(element(e_38137, 2.0))); }))});
double j_38144 = 0.0;
for (Walk t72432(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72432.next();) { const Value t72433 = listOf(t72432.now()); Value u_38149 = element(t72433, 0.0); Value v_38150 = element(t72433, 1.0);
{
(void)({ double t72437 = ({ const double t72435 = j_38144; j_38144 = (t72435 + 1.0); t72435; }); ({ const Value t72436 = ({ Value t72434 = element(k_38143, 0.0); add(t72434, Value((num(u_38149) * 0.34))); }); put(S37_38142, Value(t72437), t72436); t72436; }); });
(void)({ double t72440 = ({ const double t72438 = j_38144; j_38144 = (t72438 + 1.0); t72438; }); ({ const Value t72439 = element(k_38143, 1.0); put(S37_38142, Value(t72440), t72439); t72439; }); });
(void)({ double t72444 = ({ const double t72442 = j_38144; j_38144 = (t72442 + 1.0); t72442; }); ({ const Value t72443 = ({ Value t72441 = element(k_38143, 2.0); add(t72441, Value((num(v_38150) * 0.34))); }); put(S37_38142, Value(t72444), t72443); t72443; }); });
(void)({ const Value t72446 = u_38149; put(S37_38142, Value(({ const double t72445 = j_38144; j_38144 = (t72445 + 1.0); t72445; })), t72446); t72446; });
(void)({ const Value t72448 = v_38150; put(S37_38142, Value(({ const double t72447 = j_38144; j_38144 = (t72447 + 1.0); t72447; })), t72448); t72448; });
(void)({ const double t72450 = 0.02; put(S37_38142, Value(({ const double t72449 = j_38144; j_38144 = (t72449 + 1.0); t72449; })), Value(t72450)); t72450; });
(void)({ const double t72452 = 0.02; put(S37_38142, Value(({ const double t72451 = j_38144; j_38144 = (t72451 + 1.0); t72451; })), Value(t72452)); t72452; });
(void)({ const double t72454 = 0.025; put(S37_38142, Value(({ const double t72453 = j_38144; j_38144 = (t72453 + 1.0); t72453; })), Value(t72454)); t72454; });
(void)({ const double t72456 = 0.5; put(S37_38142, Value(({ const double t72455 = j_38144; j_38144 = (t72455 + 1.0); t72455; })), Value(t72456)); t72456; });
}
}
(void)({ const Value t72457 = g_38132; ({ const Value t72458[] = {get(g_38132, NM(1736), SITE(45151))}; invoke(t72457, NM(1737), SITE(45152), t72458, uint32_t(1)); }); });
(void)({ const Value t72459 = g_38132; ({ const Value t72460[] = {Value(false)}; invoke(t72459, NM(1738), SITE(45153), t72460, uint32_t(1)); }); });
(void)({ const Value t72461 = gl_38131; ({ const Value t72462[] = {TX(2452)}; invoke(t72461, NM(760), SITE(45154), t72462, uint32_t(1)); }); });
(void)({ const Value t72463 = g_38132; ({ const Value t72464[] = {element(get(get(get(get(gl_38131, NM(254), SITE(45155)), NM(572), SITE(45156)), NM(569), SITE(45157)), NM(54), SITE(45158)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72463, NM(1739), SITE(45159), t72464, uint32_t(4)); }); });
(void)({ const Value t72465 = gl_38131; ({ const Value t72466[] = {TX(2452), S37_38142, Value(54.0)}; invoke(t72465, NM(942), SITE(45160), t72466, uint32_t(3)); }); });
(void)({ const Value t72467 = g_38132; ({ const Value t72468[] = {Value(true)}; invoke(t72467, NM(1738), SITE(45161), t72468, uint32_t(1)); }); });
(void)({ const Value t72469 = gl_38131; ({ const Value t72470[] = {TX(2495), made(SHAPE(659), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t72471 = lit7_38128; ({ const Value t72472[] = {Value(function(w4572, "", 1, {A3_38126}, 2))}; invoke(t72471, NM(16), SITE(45162), t72472, uint32_t(1)); }); })})}; invoke(t72469, NM(760), SITE(45163), t72470, uint32_t(2)); }); });
(void)({ const Value t72473 = gl_38131; ({ const Value t72474[] = {T5_38133}; invoke(t72473, NM(1063), SITE(45164), t72474, uint32_t(1)); }); });
(void)({ const Value t72475 = g_38132; ({ const Value t72476[] = {element(get(get(get(get(gl_38131, NM(254), SITE(45165)), NM(1730), SITE(45166)), NM(569), SITE(45167)), NM(54), SITE(45168)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72475, NM(1739), SITE(45169), t72476, uint32_t(4)); }); });
(void)({ const Value t72477 = gl_38131; ({ const Value t72478[] = {TX(2495), ({ const Value t72479[] = {d_38141}; construct(global(NM(540), SITE(45170)), t72479, uint32_t(1)); }), Value(30.0)}; invoke(t72477, NM(942), SITE(45171), t72478, uint32_t(3)); }); });
return undefined;
}
Value w4570(const Call& c) { (void)c;  return Value(f4570(c[0], c[1], c[2])); }
// r 115606
Value f4657(double e_38668, Value sd_38545, Value n3_38662, double j_38664) { Globals& G = *now_; 
return ({ const Value t73136[] = {sd_38545, Value(((1700.0 + e_38668) + (num(n3_38662) * 11.0))), Value(j_38664)}; call(G.hash_260, undefined, t73136, uint32_t(3)); });
}
// seams 118572
Value w4660(const Call& c) { Globals& G = *now_; (void)c;     const Value t73142 = c[0]; needObject(t73142); Value W9_38684 = get(t73142, NM(924), SITE(45592)); Value X_38685 = get(t73142, NM(114), SITE(45593)); Value plan9_38686 = get(t73142, NM(474), SITE(45594)); Value len2_38687 = get(t73142, NM(59), SITE(45595)); Value from3_38688 = get(t73142, NM(131), SITE(45596)); Value base10_38689 = get(t73142, NM(119), SITE(45597)); Value roof5_38690 = get(t73142, NM(279), SITE(45598)); Value belt2_38691 = get(t73142, NM(812), SITE(45599)); Value corner4_38692 = get(t73142, NM(1845), SITE(45600)); 
double N8_38693 = (std::ceil((num(roof5_38690) - num(base10_38689))) + 1.0); double reach8_38695 = (num(len2_38687) * 0.22); Value turn6_38696 = ({ const Value t73143 = listed({Value(1.0), Value((-1.0))}); ({ const Value t73144[] = {Value(function(w4662, "", 1, {Value(reach8_38695), plan9_38686, from3_38688, len2_38687}, 2))}; invoke(t73143, NM(16), SITE(45601), t73144, uint32_t(1)); }); });
Value ys_38698 = ({ const Value t73145 = global(NM(175), SITE(45602)); ({ const Value t73146[] = {made(SHAPE(12), {Value(N8_38693)}), Value(function(w4664, "", 2, {base10_38689}, 2))}; invoke(t73145, NM(131), SITE(45603), t73146, uint32_t(2)); }); }); Value rear2_38699 = ({ const Value t73147[] = {({ const Value t73148 = ys_38698; ({ const Value t73149[] = {Value(function(w4665, "", 1, {corner4_38692, from3_38688, len2_38687, turn6_38696, W9_38684, Value(reach8_38695), X_38685}, 2))}; invoke(t73148, NM(16), SITE(45604), t73149, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4013, undefined, t73147, uint32_t(2)); }); Value front6_38700 = ({ const Value t73150[] = {({ const Value t73151 = ys_38698; ({ const Value t73152[] = {Value(function(w4666, "", 1, {from3_38688, len2_38687, corner4_38692, turn6_38696, W9_38684, Value(reach8_38695), X_38685}, 2))}; invoke(t73151, NM(16), SITE(45605), t73152, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4013, undefined, t73150, uint32_t(2)); });
Value top3_38701 = roof5_38690;
while ((({ Value t73153 = top3_38701; less(t73153, add(belt2_38691, Value(4.0)), 1); }) && (std::fabs(({ Value t73156 = ({ const Value t73154[] = {Value((num(top3_38701) - 1.0))}; call(W9_38684, undefined, t73154, uint32_t(1)); }); (num(t73156) - num(({ const Value t73155[] = {top3_38701}; call(W9_38684, undefined, t73155, uint32_t(1)); }))); })) > 3.8))) {
(top3_38701 = Value((num(top3_38701) - 1.0)));
}
return made(SHAPE(670), {Value(function(w4667, "rear", 1, {rear2_38699, base10_38689, Value(N8_38693)}, 2)), Value(function(w4668, "front", 1, {front6_38700, base10_38689, Value(N8_38693)}, 2)), Value((num(top3_38701) - 0.5))});
}
// function 118598
Value w4671(const Call& c) { (void)c;     Value q2_38729 = c[0]; 
return Value(less(q2_38729, Value(0.0), 3));
}
// function 118898
Value w4734(const Call& c) { (void)c;     Value p_39062 = c[0]; 
return listed({Value((-num(element(p_39062, 0.0)))), element(p_39062, 1.0)});
}
// function 119366
Value w4824(const Call& c) { (void)c;   const Value O2_39313 = c.fn->held_()[0]; Box* hem_39322 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_39533 = c[0]; 
return (less(z_39533, Value(1.0), 0) ? element(({ const Value t74936 = O2_39313; ({ const Value t74937[] = {Value(1.0)}; invoke(t74936, NM(54), SITE(46587), t74937, uint32_t(1)); }); }), 1.0) : (less(z_39533, add(element(hem_39322->v, 0.0), Value(26.0)), 0) ? element(({ const Value t74938 = O2_39313; ({ const Value t74939[] = {z_39533}; invoke(t74938, NM(54), SITE(46588), t74939, uint32_t(1)); }); }), 1.0) : null));
}
// function 119398
Value w4831(const Call& c) { (void)c;     Value p_39570 = c[0]; 
return p_39570;
}
// function 119646
Value w4880(const Call& c) { (void)c;   const Value s2_39938 = c.fn->held_()[0]; const double N8_39923 = num(c.fn->held_()[1]);  const Value t75101 = listOf(c[0]); Value a2_39954 = element(t75101, 0.0); Value b_39955 = element(t75101, 1.0); 
return f4878(a2_39954, b_39955, s2_39938, N8_39923);
}
// function 119823
Value w4903(const Call& c) { (void)c;   const Value r_40059 = c.fn->held_()[0];  Value q2_40065 = c[0]; 
return ({ Arr* t75207 = array(2); spread(t75207, q2_40065); t75207->push(add(r_40059, Value(1.5))); Value{t75207}; });
}
// shelf 158362
Value f5211(Value s2_42021) { 
return ({ const Value t79508 = ({ Value t79506; t79506 = ({ const Value t79507 = get(s2_42021, NM(643), SITE(49581)); if (t79507.none()) goto L79505; get(t79507, NM(2048), SITE(49582)); }); L79505: t79506; }); truthy(t79508) ? t79508 : Value(array()); });
}
// function 158582
Value w5256(const Call& c) { (void)c;   const Value c2_42131 = c.fn->held_()[0];  Value g_42133 = c[0]; 
return Value(({ Value t79841 = get(g_42133, NM(1072), SITE(49869)); !equal(t79841, get(c2_42131, NM(50), SITE(49870))); }));
}
// after 159831
Value f5318(Value s2_42321, Value id_42322, Value k_42323, Box* ctx_42198, Box* n3_42197, Value D10_42196) { Globals& G = *now_; 
Value c2_42324 = element(G.SCENES_5039, id_42322);
if (!truthy(get(c2_42324, NM(1255), SITE(50257)))) {
return Value(array());
}
Value s1_42325 = ({ const Value t80226[] = {s2_42321}; call(global(NM(2053), SITE(50258)), undefined, t80226, uint32_t(1)); });
(void)({ const Value t80227 = k_42323; put(get(get(s1_42325, NM(2062), SITE(50259)), NM(1983), SITE(50260)), id_42322, t80227); t80227; });
Value x_42326 = f5308(s1_42325, n3_42197, D10_42196);
if (equal(id_42322, TX(3032))) {
(void)({ Value t80229 = get(x_42326, NM(202), SITE(50264)); ({ const Value t80228 = get(get(get(s2_42321, NM(2062), SITE(50261)), NM(202), SITE(50262)), NM(75), SITE(50263)); set(t80229, NM(75), t80228, SITE(50265)); t80228; }); });
}
return ({ const Value t80230 = c2_42324; ({ const Value t80231[] = {x_42326, k_42323}; invoke(t80230, NM(1255), SITE(50266), t80231, uint32_t(2)); }); });
}
Value w5318(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; return Value(f5318(c[0], c[1], c[2], ctx_42198, n3_42197, D10_42196)); }
// function 160587
Value w5382(const Call& c) { (void)c;   const Value trip4_42517 = c.fn->held_()[0];  Value k2_42550 = c[0]; 
return ({ const Value t81051 = ({ const Value t81050 = get(trip4_42517, NM(1983), SITE(50949)); truthy(t81050) ? t81050 : Value(array()); }); ({ const Value t81052[] = {k2_42550}; invoke(t81051, NM(306), SITE(50950), t81052, uint32_t(1)); }); });
}
// function 161993
Value w5447(const Call& c) { (void)c;     Value x_42774 = c[0]; 
return element(x_42774, 1.0);
}
// function 162920
Value w5548(const Call& c) { (void)c;   const Value day17_43132 = c.fn->held_()[0];  Value r_43136 = c[0]; 
return Value(equal(get(get(r_43136, NM(726), SITE(53320)), NM(293), SITE(53321)), day17_43132));
}
// plan5 164517
Value f5660(Value i_43520, Value V5_43521, Value stage2_43522) { Globals& G = *now_; 
Value A3_43523 = element(G.ART_971, i_43520); double left_43524 = ({ double t84323 = (-num(get(V5_43521, NM(613), SITE(53935)))); (t84323 / num(get(V5_43521, NM(164), SITE(53936)))); }); Value n3_43526 = get(A3_43523, NM(716), SITE(53937)); Value W9_43527 = Value(array()); double cx_43529 = ({ double t84325 = ({ Value t84324 = element(get(stage2_43522, NM(2258), SITE(53938)), 0.0); (num(t84324) - num(get(V5_43521, NM(613), SITE(53939)))); }); (t84325 / num(get(V5_43521, NM(164), SITE(53940)))); }); Value S37_43530 = made(SHAPE(888), {TX(2243)});
(void)f5662(TX(3970), Value(cx_43529), 0.0, TX(2482), ({ Obj* t84326 = object(2); t84326->put(NM(198), listed({Value(0.98), Value(1.6)})); copyInto(t84326, S37_43530); Value{t84326}; }), W9_43527);
(void)f5662(TX(965), Value((cx_43529 + 0.05)), 1.6, TX(3970), ({ Obj* t84327 = object(2); t84327->put(NM(198), listed({Value(0.29), Value(0.34)})); copyInto(t84327, S37_43530); Value{t84327}; }), W9_43527);
(void)f5662(TX(3971), Value((cx_43529 + 0.385)), 1.6, TX(3970), ({ Obj* t84328 = object(2); t84328->put(NM(198), listed({Value(0.29), Value(0.095)})); copyInto(t84328, S37_43530); Value{t84328}; }), W9_43527);
(void)f5662(TX(3852), Value((cx_43529 + 0.69)), 1.6, TX(3970), ({ Obj* t84329 = object(2); t84329->put(NM(198), listed({Value(0.27), Value(0.17)})); copyInto(t84329, S37_43530); Value{t84329}; }), W9_43527);
(void)f5662(TX(70), Value((cx_43529 + 1.1)), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.98), Value(1.2)})}), W9_43527);
double wl_43531 = ({ double t84331 = ({ Value t84330 = element(get(stage2_43522, NM(367), SITE(53941)), 0.0); (num(t84330) - num(get(V5_43521, NM(613), SITE(53942)))); }); (t84331 / num(get(V5_43521, NM(164), SITE(53943)))); }); double wr_43532 = ({ double t84334 = ({ Value t84333 = ({ Value t84332 = element(get(stage2_43522, NM(367), SITE(53944)), 0.0); add(t84332, element(get(stage2_43522, NM(367), SITE(53945)), 2.0)); }); (num(t84333) - num(get(V5_43521, NM(613), SITE(53946)))); }); (t84334 / num(get(V5_43521, NM(164), SITE(53947)))); }); double wx_43533 = (cx_43529 + 1.12); double room8_43534 = Jmax(0.42, Jmin(1.5, ((wl_43531 - 0.12) - wx_43533)));
(void)f5662(TX(3856), Value(wx_43533), 1.92, TX(1409), made(SHAPE(245), {listed({Value(room8_43534), Value(0.92)})}), W9_43527);
(void)f5662(TX(3972), Value(wx_43533), 1.87, TX(1409), made(SHAPE(245), {listed({Value(room8_43534), Value(0.05)})}), W9_43527);
(void)f5662(TX(1243), Value(((wx_43533 + (room8_43534 * 0.5)) - 0.18)), 1.92, TX(3972), made(SHAPE(245), {listed({Value(0.36), Value(0.32)})}), W9_43527);
(void)({ double t84341 = ({ double t84337 = ({ double t84336 = ({ Value t84335 = get(V5_43521, NM(119), SITE(53948)); (num(t84335) - num(element(get(stage2_43522, NM(367), SITE(53949)), 1.0))); }); (t84336 - num(element(get(stage2_43522, NM(367), SITE(53950)), 3.0))); }); (t84337 / num(get(V5_43521, NM(164), SITE(53951)))); }); f5662(TX(465), Value(wl_43531), t84341, TX(1409), ({ Obj* t84338 = object(2); t84338->put(NM(198), listed({Value(({ Value t84339 = element(get(stage2_43522, NM(367), SITE(53952)), 2.0); (num(t84339) / num(get(V5_43521, NM(164), SITE(53953)))); })), Value(({ Value t84340 = element(get(stage2_43522, NM(367), SITE(53954)), 3.0); (num(t84340) / num(get(V5_43521, NM(164), SITE(53955)))); }))})); copyInto(t84338, S37_43530); Value{t84338}; }), W9_43527); });
(void)({ double t84342 = Jmax((wr_43532 + 0.1), num(add(n3_43526, Value(0.28)))); f5662(TX(3973), Value(t84342), 2.3, TX(1409), made(SHAPE(245), {listed({Value(0.62), Value(0.42)})}), W9_43527); });
(void)({ double t84343 = (Jmax((wr_43532 + 0.1), num(add(n3_43526, Value(0.28)))) + 0.1); f5662(TX(3974), Value(t84343), 1.86, TX(1409), made(SHAPE(245), {listed({Value(0.3), Value(0.32)})}), W9_43527); });
(void)({ Value t84344 = add(n3_43526, Value(0.3)); f5662(TX(3975), t84344, 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.34), Value(0.8)})}), W9_43527); });
(void)({ Value t84346 = add(n3_43526, Value(0.7)); f5662(TX(1119), t84346, 0.0, TX(2482), ({ Obj* t84345 = object(3); t84345->put(NM(198), listed({Value(0.62), Value(1.13)})); t84345->put(NM(1417), Value(1.0)); copyInto(t84345, S37_43530); Value{t84345}; }), W9_43527); });
(void)({ Value t84348 = add(n3_43526, Value(1.52)); f5662(TX(1558), t84348, 1.64, TX(1409), ({ Obj* t84347 = object(2); t84347->put(NM(198), listed({Value(0.34), Value(0.34)})); copyInto(t84347, S37_43530); Value{t84347}; }), W9_43527); });
(void)({ Value t84350 = add(n3_43526, Value(1.62)); f5662(TX(3976), t84350, 0.0, TX(2482), ({ Obj* t84349 = object(3); t84349->put(NM(198), listed({Value(0.64), Value(1.4)})); t84349->put(NM(1417), Value(1.0)); copyInto(t84349, S37_43530); Value{t84349}; }), W9_43527); });
(void)({ Value t84351 = add(n3_43526, Value(1.98)); f5662(TX(3977), t84351, 1.72, TX(1409), made(SHAPE(245), {listed({Value(0.42), Value(0.3)})}), W9_43527); });
(void)({ Value t84353 = add(n3_43526, Value(2.86)); f5662(TX(3870), t84353, 0.7, TX(1409), ({ Obj* t84352 = object(1); copyInto(t84352, S37_43530); Value{t84352}; }), W9_43527); });
(void)f5662(TX(183), Value((cx_43529 + 1.2)), 1.0, TX(237), made(SHAPE(245), {listed({Value(0.0), Value(0.0)})}), W9_43527);
return made(SHAPE(889), {({ const Value t84354 = W9_43527; ({ const Value t84355[] = {Value(function(w5663, "", 1, {}, 2))}; invoke(t84354, NM(53), SITE(53956), t84355, uint32_t(1)); }); }), ({ const Value t84356 = global(NM(51), SITE(53957)); ({ const Value t84357[] = {({ const Value t84358 = W9_43527; ({ const Value t84359[] = {Value(function(w5664, "", 1, {}, 2))}; invoke(t84358, NM(16), SITE(53958), t84359, uint32_t(1)); }); })}; invoke(t84356, NM(642), SITE(53959), t84357, uint32_t(1)); }); }), Value((num(get(A3_43523, NM(665), SITE(53960))) - 0.3)), add(n3_43526, Value(0.3)), Value((num(({ Value t84360 = get(A3_43523, NM(665), SITE(53961)); add(t84360, get(A3_43523, NM(716), SITE(53962))); })) / 2.0)), Value(left_43524), Value((left_43524 + ({ Value t84361 = get(V5_43521, NM(4), SITE(53963)); (num(t84361) / num(get(V5_43521, NM(164), SITE(53964)))); }))), add(n3_43526, Value(2.64)), Value(cx_43529)});
}
Value w5660(const Call& c) { (void)c;  return Value(f5660(c[0], c[1], c[2])); }
// function 164582
Value w5677(const Call& c) { (void)c;   const Value u_43571 = c.fn->held_()[0];  Value p2_43573 = c[0]; 
(void)({ const Value t84432 = p2_43573; ({ const Value t84433[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t84434 = p2_43573; ({ const Value t84435[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1723)}), listed({Value(1.0), TX(1719)})}; invoke(t84434, NM(266), SITE(54019), t84435, uint32_t(6)); }); })}; invoke(t84432, NM(158), SITE(54020), t84433, uint32_t(5)); }); });
{ double n3_43574 = 0.0;
for (; (n3_43574 < 6.0); (n3_43574 = (n3_43574 + 1.0))) {
{
(void)({ const Value t84437 = p2_43573; ({ const Value t84438[] = {Value(((-0.27) + (n3_43574 * 0.105))), Value(0.1), Value(0.016), TX(1723), Value(0.0)}; invoke(t84437, NM(143), SITE(54021), t84438, uint32_t(5)); }); });
if (less(u_43571, Value(0.3), 0)) {
(void)({ const Value t84439 = p2_43573; ({ const Value t84440[] = {Value(((-0.31) + (n3_43574 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3849), Value(0.0)}; invoke(t84439, NM(158), SITE(54022), t84440, uint32_t(6)); }); });
}
}
} }
if (less(u_43571, Value(0.15), 1)) {
(void)({ const Value t84441 = p2_43573; ({ const Value t84442[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1716)}; invoke(t84441, NM(254), SITE(54023), t84442, uint32_t(2)); }); });
}
if (less(u_43571, Value(0.3), 1)) {
(void)({ const Value t84443 = p2_43573; ({ const Value t84444[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1747)}; invoke(t84443, NM(158), SITE(54024), t84444, uint32_t(5)); }); });
}
if (less(u_43571, Value(0.45), 1)) {
{ double n3_43575 = 0.0;
for (; (n3_43575 < 6.0); (n3_43575 = (n3_43575 + 1.0))) {
(void)({ const Value t84446 = p2_43573; ({ const Value t84447[] = {glue({TX(260), Value(((-0.28) + (n3_43575 * 0.105))), TX(3985), Value(((-0.27) + (n3_43575 * 0.105))), TX(1733), Value(((-0.2) + (n3_43575 * 0.08))), TX(3986)}), Value(0.0), TX(3987), Value(0.03)}; invoke(t84446, NM(248), SITE(54025), t84447, uint32_t(4)); }); });
} }
}
if (less(u_43571, Value(0.6), 1)) {
(void)({ const Value t84448 = p2_43573; ({ const Value t84449[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3979), Value(1.0), Value(0.025)}; invoke(t84448, NM(158), SITE(54026), t84449, uint32_t(7)); }); });
}
if (less(u_43571, Value(0.72), 1)) {
{ double n3_43576 = 0.0;
for (; (n3_43576 < 6.0); (n3_43576 = (n3_43576 + 1.0))) {
(void)({ const Value t84451 = p2_43573; ({ const Value t84452[] = {Value(((-0.27) + (n3_43576 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3849), Value(0.0)}; invoke(t84451, NM(158), SITE(54027), t84452, uint32_t(6)); }); });
} }
}
if (less(u_43571, Value(0.85), 1)) {
{
(void)({ const Value t84453 = p2_43573; ({ const Value t84454[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1723)}; invoke(t84453, NM(143), SITE(54028), t84454, uint32_t(4)); }); });
(void)({ const Value t84455 = p2_43573; ({ const Value t84456[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1723)}; invoke(t84455, NM(143), SITE(54029), t84456, uint32_t(4)); }); });
(void)({ const Value t84457 = p2_43573; ({ const Value t84458[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1724), Value(0.014)}; invoke(t84457, NM(204), SITE(54030), t84458, uint32_t(3)); }); });
}
}
return undefined;
}
// oil2 164909
Value f5694(Value c2_43648, Value ACTS3_43649) { Globals& G = *now_; 
Value a2_43650 = ({ const Value t84568 = ACTS3_43649; ({ const Value t84569[] = {({ Obj* t84570 = object(2); copyInto(t84570, c2_43648); t84570->put(NM(696), TX(2952)); Value{t84570}; })}; invoke(t84568, NM(2270), SITE(54100), t84569, uint32_t(1)); }); }); const Value t84571 = c2_43648; needObject(t84571); Value G17_43651 = get(t84571, NM(452), SITE(54101)); Value up6_43652 = ({ const Value t84572[] = {G17_43651}; call(G.heightFor_5395, undefined, t84572, uint32_t(1)); }); double cut3_43653 = 2.5; Value ex_43654 = ({ const Value t84573[] = {get(G17_43651, NM(1996), SITE(54102)), Value((num(get(G17_43651, NM(160), SITE(54103))) - 1.3)), add(get(G17_43651, NM(160), SITE(54104)), Value(1.3))}; call(G.clamp36_5388, undefined, t84573, uint32_t(3)); }); double d_43655 = (less(ex_43654, get(G17_43651, NM(160), SITE(54105)), 1) ? (-1.0) : 1.0); Value x_43656 = add(ex_43654, Value((d_43655 * 1.06))); Value y02_43657 = add(up6_43652, Value(Jmax(0.1, (num(get(G17_43651, NM(713), SITE(54106))) - 0.04))));
return ({ Obj* t84574 = object(4); copyInto(t84574, a2_43650); t84574->put(NM(348), Value(function(w5695, "view", 1, {Value(cut3_43653), ex_43654, Value(d_43655), a2_43650}, 2))); t84574->put(NM(276), ({ const Value t84575 = get(a2_43650, NM(276), SITE(54107)); ({ const Value t84576[] = {Value(function(w5696, "", 1, {c2_43648}, 2))}; invoke(t84575, NM(16), SITE(54108), t84576, uint32_t(1)); }); })); t84574->put(NM(54), Value(function(w5697, "at", 1, {Value(cut3_43653), a2_43650, c2_43648, x_43656, Value(d_43655), ex_43654, y02_43657, up6_43652}, 0))); Value{t84574}; });
}
// function 165804
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_43929 = c.fn->held_()[0]; const double down5_43938 = num(c.fn->held_()[1]);  Value p2_43948 = c[0]; 
return ({ const Value t85268[] = {p2_43948, made(SHAPE(893), {get(G17_43929, NM(147), SITE(54466)), Value((down5_43938 > 0.5))})}; call(G.gearbox_1785, undefined, t85268, uint32_t(2)); });
}
// function 167092
Value w5885(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44181 = c.fn->held_()[0]; const Value H6_44191 = c.fn->held_()[1];  Value p2_44280 = c[0]; 
(void)({ const Value t86441 = p2_44280; ({ const Value t86442[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t86441, NM(341), SITE(55069), t86442, uint32_t(3)); }); });
for (Walk t86443(listed({Value(0.02), Value(0.36), Value(0.7)})); t86443.next();) { Value a2_44285 = t86443.now();
(void)({ const Value t86444 = p2_44280; ({ const Value t86445[] = {a2_44285, Value(0.0), Value(0.08), Value(0.09), TX(4058)}; invoke(t86444, NM(158), SITE(55070), t86445, uint32_t(5)); }); });
}
(void)({ const Value t86446 = p2_44280; ({ const Value t86447[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4122)}; invoke(t86446, NM(158), SITE(55071), t86447, uint32_t(5)); }); });
Value e_44281 = ({ const Value t86448 = get(s2_44181, NM(2300), SITE(55072)); !t86448.none() ? t86448 : Value(7.0); }); const Value t86450 = listOf(({ const Value t86449[] = {e_44281}; call(G.engineSize_1784, undefined, t86449, uint32_t(1)); })); Value W9_44282 = element(t86450, 0.0); Value Hh_44283 = element(t86450, 1.0); double z_44284 = ({ double t86451 = (0.72 / num(W9_44282)); Jmin(Jmin(1.0, t86451), (0.72 / num(Hh_44283))); });
(void)({ const Value t86452 = p2_44280; ({ const Value t86453[] = {Value(0.4), Value(0.12), Value(function(w5886, "", 1, {e_44281}, 2)), Value(0.0), Value(z_44284)}; invoke(t86452, NM(458), SITE(55073), t86453, uint32_t(5)); }); });
(void)({ const Value t86454 = p2_44280; ({ const Value t86455[] = {glue({TX(4358), Value((0.2 + (num(Hh_44283) * z_44284))), TX(3771), Value((0.22 + (num(Hh_44283) * z_44284))), TX(4359), Value((0.2 + (num(Hh_44283) * z_44284))), TX(4360)}), TX(4361), TX(4362), Value(0.006)}; invoke(t86454, NM(248), SITE(55074), t86455, uint32_t(4)); }); });
(void)({ const Value t86456 = p2_44280; ({ const Value t86457[] = {Value(0.62), Value(0.3), Value(function(w5887, "", 1, {}, 2)), Value((-0.08))}; invoke(t86456, NM(458), SITE(55075), t86457, uint32_t(4)); }); });
if (less(lengthOf(get(H6_44191, NM(2048), SITE(55076)), SITE(55077)), Value(1.0), 1)) {
(void)({ const Value t86458 = p2_44280; ({ const Value t86459[] = {glue({TX(4363), Value((num(lengthOf(get(H6_44191, NM(2048), SITE(55078)), SITE(55079))) - 1.0)), TX(4364)}), Value(0.4), Value(0.025), Value(0.036), TX(4070)}; invoke(t86458, NM(153), SITE(55080), t86459, uint32_t(5)); }); });
}
return undefined;
}
// act4 167402
Value f5910(Value id_44340, Value c2_44341, Value ACTS3_44342) { Globals& G = *now_; 
Value G17_44343 = get(c2_44341, NM(452), SITE(55173)); Value me_44344 = ({ Obj* t86604 = object(3); copyInto(t86604, c2_44341); t86604->put(NM(696), TX(2952)); t86604->put(NM(1395), TX(4406)); Value{t86604}; });
Value own9_44345 = ({ const bool t86605 = !truthy(get(G17_44343, NM(93), SITE(55174))); !t86605 ? Value(t86605) : f5681(id_44340, me_44344, ACTS3_44342); });
if (truthy(own9_44345)) {
return ({ const Value t86606[] = {own9_44345}; call(G.talk_5532, undefined, t86606, uint32_t(1)); });
}
if (truthy(({ const Value t86607 = get(G17_44343, NM(93), SITE(55175)); truthy(t86607) ? t86607 : Value(!truthy(element(ACTS3_44342, id_44340))); }))) {
return (truthy(({ const Value t86608 = get(G17_44343, NM(93), SITE(55176)); !truthy(t86608) ? t86608 : Value(equal(id_44340, TX(2814))); })) ? null : null);
}
Value a2_44346 = ({ const Value t86609 = ACTS3_44342; const Value t86610 = element(t86609, id_44340); ({ const Value t86611[] = {me_44344}; call(t86610, t86609, t86611, uint32_t(1)); }); });
return (truthy(get(a2_44346, NM(402), SITE(55179))) ? null : ({ const Value t86612[] = {({ const Value t86613[] = {a2_44346, ({ Value t86615; t86615 = ({ const Value t86616 = get(c2_44341, NM(726), SITE(55177)); if (t86616.none()) goto L86614; get(t86616, NM(476), SITE(55178)); }); L86614: t86615; })}; call(G.hired_5533, undefined, t86613, uint32_t(2)); })}; call(G.talk_5532, undefined, t86612, uint32_t(1)); }));
}
Value w5910(const Call& c) { (void)c;  return Value(f5910(c[0], c[1], c[2])); }
// function 167589
Value w5913(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_44362 = c.fn->held_()[0];  Value p2_44365 = c[0]; 
if (equal(n3_44362, Value(0.0))) {
{
(void)({ const Value t86655 = p2_44365; ({ const Value t86656[] = {({ const Value t86657 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86658[] = {Value(function(w5914, "", 1, {}, 2))}; invoke(t86657, NM(16), SITE(55197), t86658, uint32_t(1)); }); }), TX(1747), G.INK14_5542, Value(0.003)}; invoke(t86655, NM(254), SITE(55198), t86656, uint32_t(4)); }); });
}
}
if (equal(n3_44362, Value(1.0))) {
{
(void)({ const Value t86659 = p2_44365; ({ const Value t86660[] = {Value(0.0), Value(0.0), Value(0.015), TX(1722), G.INK14_5542, Value(0.003)}; invoke(t86659, NM(143), SITE(55199), t86660, uint32_t(6)); }); });
(void)({ const Value t86661 = p2_44365; ({ const Value t86662[] = {({ const Value t86663 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86664[] = {Value(function(w5915, "", 1, {}, 2))}; invoke(t86663, NM(16), SITE(55200), t86664, uint32_t(1)); }); }), TX(4416), Value(0.0)}; invoke(t86661, NM(254), SITE(55201), t86662, uint32_t(3)); }); });
}
}
if (equal(n3_44362, Value(2.0))) {
{
(void)({ const Value t86665 = p2_44365; ({ const Value t86666[] = {Value(0.0), Value(0.0), Value(0.015), TX(1746), G.INK14_5542, Value(0.003)}; invoke(t86665, NM(143), SITE(55202), t86666, uint32_t(6)); }); });
(void)({ const Value t86667 = p2_44365; ({ const Value t86668[] = {Value(0.0), Value(0.0), Value(function(w5916, "", 1, {}, 2)), Value(0.5)}; invoke(t86667, NM(458), SITE(55203), t86668, uint32_t(4)); }); });
}
}
if (equal(n3_44362, Value(3.0))) {
{
(void)({ const Value t86669 = p2_44365; ({ const Value t86670[] = {Value(0.0), Value(0.0), Value(0.009), TX(4417), G.INK14_5542, Value(0.003)}; invoke(t86669, NM(143), SITE(55204), t86670, uint32_t(6)); }); });
for (Walk t86671(listed({Value((-1.0)), Value(1.0)})); t86671.next();) { Value d_44369 = t86671.now();
(void)({ const Value t86672 = p2_44365; ({ const Value t86673[] = {Value((num(d_44369) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4418), G.INK14_5542, Value(0.003)}; invoke(t86672, NM(247), SITE(55205), t86673, uint32_t(7)); }); });
}
}
}
return undefined;
}
// x 168505
double f6038(Value t_44747, double hit3_44743) { 
return (less(t_44747, Value(hit3_44743), 0) ? ((-9.5) * Jpow((1.0 - (num(t_44747) / hit3_44743)), 1.5)) : 0.0);
}
// at 168506
Value w6040(const Call& c) { Globals& G = *now_; (void)c;   const double half__44744 = num(c.fn->held_()[0]); const Value P15_44740 = c.fn->held_()[1]; const Value X_44742 = c.fn->held_()[2]; const double hit3_44743 = num(c.fn->held_()[3]);  Value t_44749 = c[0]; 
double dx_44750 = f6038(t_44749, hit3_44743); bool second4_44751 = less(t_44749, Value(half__44744), 1); double s2_44752 = (num(t_44749) - half__44744); Value up6_44753 = (second4_44751 ? ({ const Value t87441[] = {Value(s2_44752), Value(2.2), Value(4.2)}; call(G.S19_5543, undefined, t87441, uint32_t(3)); }) : Value(0.0)); bool off3_44754 = (s2_44752 > 3.8); Value lx2_44755 = (second4_44751 ? ({ Value t87445 = ({ const Value t87442[] = {add(get(P15_44740, NM(327), SITE(55687)), Value(2.4)), add(X_44742, Value(1.72)), ({ const Value t87443[] = {Value(s2_44752), Value(0.0), Value(2.0)}; call(G.S19_5543, undefined, t87443, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87442, uint32_t(3)); }); add(t87445, Value((num(({ const Value t87444[] = {Value(s2_44752), Value(4.8), Value(7.0)}; call(G.S19_5543, undefined, t87444, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_44756 = Value(array());
if (!second4_44751) {
{
if (less(t_44749, Value(3.8), 1)) {
(void)({ const Value t87446 = M7_44756; ({ const Value t87447[] = {({ Obj* t87448 = object(3); copyInto(t87448, ({ Value t87449 = listed({listed({Value(0.0), Value((num(X_44742) - 3.0)), TX(70)}), listed({Value(5.6), Value((num(X_44742) - 3.0)), TX(1291)}), listed({Value(6.6), Value((num(X_44742) - 3.0)), TX(4004)})}); f5679(t_44749, TX(4490), t87449, Value(object())); })); t87448->put(NM(8), Value(0.0)); t87448->put(NM(145), Value((less(t_44749, Value(5.6), 0) ? 1.0 : 1.0))); Value{t87448}; })}; invoke(t87446, NM(2), SITE(55688), t87447, uint32_t(1)); }); });
}
(void)({ const Value t87450 = M7_44756; ({ const Value t87451[] = {({ Value t87452 = listed({listed({Value(0.0), add(X_44742, Value(1.5)), TX(70)}), listed({Value(2.2), add(X_44742, Value(1.5)), TX(1259)}), listed({Value(4.2), add(X_44742, Value(1.5)), TX(70)}), listed({Value(5.4), add(X_44742, Value(1.3)), TX(1086)})}); f5679(t_44749, TX(4491), t87452, made(SHAPE(231), {Value((-1.0))})); })}; invoke(t87450, NM(2), SITE(55689), t87451, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87453 = M7_44756; ({ const Value t87454[] = {made(SHAPE(965), {TX(4491), Value((num(get(P15_44740, NM(160), SITE(55690))) - 1.9)), Value(1.0), TX(1111), t_44749}), made(SHAPE(965), {TX(4490), Value((num(get(P15_44740, NM(160), SITE(55691))) - 1.2)), Value((-1.0)), TX(1112), t_44749}), made(SHAPE(965), {TX(3386), Value((num(get(P15_44740, NM(160), SITE(55692))) - 2.8)), Value(1.0), TX(1112), add(t_44749, Value(1.0))}), made(SHAPE(969), {TX(2848), add(lx2_44755, Value(1.25)), Value((-1.0)), TX(2273), t_44749, Value(0.72), Value(1.0), TX(4492)})}; invoke(t87453, NM(2), SITE(55693), t87454, uint32_t(4)); }); });
}
}
return made(SHAPE(970), {Value(1.0), made(SHAPE(971), {Value(dx_44750)}), M7_44756, listed({Value(function(w6041, "", 1, {X_44742, Value(dx_44750), t_44749, Value(off3_44754)}, 2))}), made(SHAPE(294), {up6_44753}), listed({Value(function(w6043, "", 1, {P15_44740, t_44749}, 2))}), listed({Value(function(w6044, "", 1, {Value(second4_44751), lx2_44755, t_44749, up6_44753, Value(off3_44754), P15_44740}, 2))}), Value(function(w6050, "fx", 2, {t_44749, Value(hit3_44743), X_44742}, 2))});
}
// filmOf 168659
Value f6089(Value a2_44876, Value s2_44877, Value n3_44878, Value coat3_44879) { Globals& G = *now_; 
Value d0_44880 = ({ Value t87692; t87692 = ({ const Value t87693 = get(s2_44877, NM(2006), SITE(55849)); if (t87693.none()) goto L87691; get(t87693, NM(2009), SITE(55850)); }); L87691: t87692; }); Value d1_44881 = ({ Value t87695; t87695 = ({ const Value t87696 = get(n3_44878, NM(2006), SITE(55851)); if (t87696.none()) goto L87694; get(t87696, NM(2009), SITE(55852)); }); L87694: t87695; }); Value k_44882 = ({ const Value t87703 = ({ Value t87698; t87698 = ({ const Value t87699 = d1_44881; if (t87699.none()) goto L87697; get(t87699, NM(164), SITE(55853)); }); L87697: t87698; }); truthy(t87703) ? t87703 : ({ Value t87701; t87701 = ({ const Value t87702 = d0_44880; if (t87702.none()) goto L87700; get(t87702, NM(164), SITE(55854)); }); L87700: t87701; }); }); Value c2_44883 = ({ const Value t87708 = ({ const Value t87704 = get(n3_44878, NM(1431), SITE(55855)); ({ const Value t87705[] = {Value(function(w6090, "", 1, {d1_44881, d0_44880}, 2))}; invoke(t87704, NM(381), SITE(55856), t87705, uint32_t(1)); }); }); truthy(t87708) ? t87708 : ({ const Value t87706 = get(s2_44877, NM(1431), SITE(55857)); ({ const Value t87707[] = {Value(function(w6091, "", 1, {d1_44881, d0_44880}, 2))}; invoke(t87706, NM(381), SITE(55858), t87707, uint32_t(1)); }); }); }); Value was_44884 = ({ const Value t87709 = get(s2_44877, NM(1431), SITE(55859)); ({ const Value t87710[] = {Value(function(w6092, "", 1, {c2_44883}, 2))}; invoke(t87709, NM(381), SITE(55860), t87710, uint32_t(1)); }); }); Value base10_44885 = ({ const Value t87713 = c2_44883; !truthy(t87713) ? t87713 : made(SHAPE(981), {k_44882, get(c2_44883, NM(141), SITE(55861)), ({ const Value t87711[] = {c2_44883}; call(coat3_44879, undefined, t87711, uint32_t(1)); }), get(n3_44878, NM(1981), SITE(55862)), ({ double t87712 = ((num(get(n3_44878, NM(422), SITE(55863))) - 1.0) * 20.0); add(Value(t87712), get(n3_44878, NM(1981), SITE(55864))); })}); });
if (!truthy(k_44882)) {
return null;
}
if ((equal(({ Value t87715; t87715 = ({ const Value t87716 = get(n3_44878, NM(594), SITE(55865)); if (t87716.none()) goto L87714; get(t87716, NM(164), SITE(55866)); }); L87714: t87715; }), TX(2839)) && !equal(({ Value t87718; t87718 = ({ const Value t87719 = get(s2_44877, NM(594), SITE(55867)); if (t87719.none()) goto L87717; get(t87719, NM(164), SITE(55868)); }); L87717: t87718; }), TX(2839)))) {
return made(SHAPE(982), {TX(4004), base10_44885});
}
if ((equal(({ Value t87721; t87721 = ({ const Value t87722 = get(s2_44877, NM(594), SITE(55869)); if (t87722.none()) goto L87720; get(t87722, NM(164), SITE(55870)); }); L87720: t87721; }), TX(2839)) && equal(({ Value t87724; t87724 = ({ const Value t87725 = d1_44881; if (t87725.none()) goto L87723; get(t87725, NM(1530), SITE(55871)); }); L87723: t87724; }), TX(2855)))) {
return (truthy(({ const Value t87726[] = {made(SHAPE(188), {k_44882})}; call(G.kin3_5547, undefined, t87726, uint32_t(1)); })) ? made(SHAPE(982), {TX(2855), base10_44885}) : null);
}
if ((equal(({ Value t87728; t87728 = ({ const Value t87729 = get(n3_44878, NM(594), SITE(55872)); if (t87729.none()) goto L87727; get(t87729, NM(164), SITE(55873)); }); L87727: t87728; }), TX(2841)) && !equal(({ Value t87731; t87731 = ({ const Value t87732 = get(s2_44877, NM(594), SITE(55874)); if (t87732.none()) goto L87730; get(t87732, NM(164), SITE(55875)); }); L87730: t87731; }), TX(2841)))) {
return made(SHAPE(982), {TX(4523), base10_44885});
}
if (truthy(({ const Value t87741 = ({ const Value t87740 = ({ const Value t87739 = ({ Value t87734; t87734 = ({ const Value t87735 = c2_44883; if (t87735.none()) goto L87733; get(t87735, NM(2009), SITE(55876)); }); L87733: t87734; }); !truthy(t87739) ? t87739 : ({ Value t87737; t87737 = ({ const Value t87738 = was_44884; if (t87738.none()) goto L87736; get(t87738, NM(2009), SITE(55877)); }); L87736: t87737; }); }); !truthy(t87740) ? t87740 : get(was_44884, NM(581), SITE(55878)); }); !truthy(t87741) ? t87741 : Value(!truthy(get(c2_44883, NM(581), SITE(55879)))); }))) {
return made(SHAPE(982), {TX(4524), base10_44885});
}
if ((equal(({ Value t87743; t87743 = ({ const Value t87744 = d0_44880; if (t87744.none()) goto L87742; get(t87744, NM(1530), SITE(55880)); }); L87742: t87743; }), TX(348)) && equal(({ Value t87746; t87746 = ({ const Value t87747 = d1_44881; if (t87747.none()) goto L87745; get(t87747, NM(1530), SITE(55881)); }); L87745: t87746; }), TX(2825)))) {
return made(SHAPE(982), {TX(2825), ({ Obj* t87748 = object(2); copyInto(t87748, base10_44885); t87748->put(NM(2089), (equal(a2_44876, TX(4525)) ? TX(2859) : (equal(a2_44876, TX(2805)) ? TX(2805) : (truthy(({ const Value t87749 = listed({TX(2976), TX(210)}); ({ const Value t87750[] = {a2_44876}; invoke(t87749, NM(306), SITE(55882), t87750, uint32_t(1)); }); })) ? TX(2976) : (equal(a2_44876, TX(3097)) ? TX(39) : TX(2859)))))); Value{t87748}; })});
}
if ((equal(({ Value t87752; t87752 = ({ const Value t87753 = get(n3_44878, NM(594), SITE(55883)); if (t87753.none()) goto L87751; get(t87753, NM(164), SITE(55884)); }); L87751: t87752; }), TX(2854)) && !equal(({ Value t87755; t87755 = ({ const Value t87756 = get(s2_44877, NM(594), SITE(55885)); if (t87756.none()) goto L87754; get(t87756, NM(164), SITE(55886)); }); L87754: t87755; }), TX(2854)))) {
return made(SHAPE(982), {TX(4526), base10_44885});
}
if (truthy(({ const Value t87758 = ({ const Value t87757 = d0_44880; !truthy(t87757) ? t87757 : Value(!truthy(d1_44881)); }); !truthy(t87758) ? t87758 : Value(equal(get(d0_44880, NM(1530), SITE(55887)), TX(2825))); }))) {
return made(SHAPE(982), {TX(4527), base10_44885});
}
return null;
}
// booth 168769
Value f6105(Value c2_44963, Value from3_44964, Value wild3_44965) { Globals& G = *now_; 
const Value t87841 = c2_44963; needObject(t87841); Value G17_44966 = get(t87841, NM(452), SITE(55967)); Value col_44967 = (truthy(wild3_44965) ? get(({ Value t87844 = G.WILD_915; element(t87844, ({ const Value t87842 = get(c2_44963, NM(1160), SITE(55968)); ({ const Value t87843[] = {Value(2.0)}; invoke(t87842, NM(232), SITE(55969), t87843, uint32_t(1)); }); })); }), NM(160), SITE(55970)) : get(({ const Value t87845[] = {get(G17_44966, NM(141), SITE(55971)), get(c2_44963, NM(1160), SITE(55972))}; call(G.paintOf_919, undefined, t87845, uint32_t(2)); }), NM(160), SITE(55973))); double A3_44968 = 1.52; double B13_44969 = 3.08; Value way3_44970 = f6093(G17_44966, 0.16, A3_44968, (A3_44968 + 0.06), (B13_44969 - 0.06)); Value look7_44971 = (truthy(wild3_44965) ? made(SHAPE(998), {TX(4538), Value(0.0), TX(4539), Value(0.95)}) : made(SHAPE(999), {TX(4540), Value(0.45), TX(4211)})); Value base10_44972 = ({ Obj* t87846 = object(4); copyInto(t87846, G.WHITE33_5594); copyInto(t87846, look7_44971); t87846->put(NM(820), Value(1.0)); t87846->put(NM(171), TX(4541)); Value{t87846}; }); double wx_44973 = (num(get(G17_44966, NM(665), SITE(55974))) - 0.8); double high4_44974 = Jmax(2.95, num(add(get(G17_44966, NM(455), SITE(55975)), Value(0.75)))); Value lx2_44975 = ({ Value t87847 = get(G17_44966, NM(716), SITE(55976)); add(t87847, Value((truthy(get(G17_44966, NM(93), SITE(55977))) ? 0.75 : 0.62))); });
Value host4_44976 = made(SHAPE(1000), {get(c2_44963, NM(696), SITE(55978)), Value((wx_44973 + 0.4)), Value((-1.0)), TX(1273), Value(1.0), Value(1.0)});
Value scene3_44977 = Value(function(w6106, "scene3", 7, {G17_44966, Value(high4_44974), Value(wx_44973), host4_44976}, 2));
return made(SHAPE(986), {TX(143), Value(4.9), listed({Value(0.16), Value((B13_44969 - 0.02))}), listed({Value(A3_44968), Value(B13_44969)}), Value(function(w6107, "view", 1, {G17_44966, Value(B13_44969)}, 2)), listed({listed({Value(0.5), get(c2_44963, NM(696), SITE(55979)), (truthy(wild3_44965) ? TX(2120) : TX(4542))})}), listed({listed({Value(0.0), TX(4542), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1090), Value(0.0), Value(0.5), Value((A3_44968 - 0.02))}), listed({Value((A3_44968 + 0.06)), TX(1090), Value(0.0), Value(0.5), Value((B13_44969 - 0.06))}), listed({Value((B13_44969 + 0.15)), TX(4011)})}), Value(function(w6108, "at", 1, {Value(B13_44969), way3_44970, base10_44972, Value(A3_44968), from3_44964, scene3_44977, host4_44976, G17_44966, col_44967, lx2_44975}, 0))});
}
// function 169127
Value w6185(const Call& c) { (void)c;   const Value t_45281 = c.fn->held_()[0]; const Value hx7_45284 = c.fn->held_()[1]; const Value hy2_45285 = c.fn->held_()[2]; const bool gas_45279 = truthy(c.fn->held_()[3]);  Value p_45286 = c[0]; 
if (less(t_45281, Value(1.62), 0)) {
(void)({ const Value t88432 = p_45286; ({ const Value t88433[] = {hx7_45284, hy2_45285, Value(function(w6186, "", 1, {Value(gas_45279)}, 2))}; invoke(t88432, NM(458), SITE(56280), t88433, uint32_t(3)); }); });
}
return undefined;
}
// function 169217
Value w6202(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_45351 = c.fn->held_()[0]; const double u_45353 = num(c.fn->held_()[1]);  Value q2_45354 = c[0]; Value i_45355 = c[1]; 
return ({ const Value t88532[] = {element(all6_45351, i_45355), q2_45354, Value(u_45353)}; call(G.mix27_5597, undefined, t88532, uint32_t(3)); });
}
// at 171944
Value w6314(const Call& c) { Globals& G = *now_; (void)c;   const double B13_45840 = num(c.fn->held_()[0]); const Value G17_45835 = c.fn->held_()[1]; const double tall2_45837 = num(c.fn->held_()[2]); const Value a2_45836 = c.fn->held_()[3]; const double A3_45839 = num(c.fn->held_()[4]); const Value table10_45841 = c.fn->held_()[5]; const Value P15_45834 = c.fn->held_()[6]; const Value d_45833 = c.fn->held_()[7];  Value t_45844 = c[0]; 
Value pour_45845 = ({ const Value t89361[] = {t_45844, Value((B13_45840 + 0.4)), Value((B13_45840 + 3.4))}; call(G.on11_5714, undefined, t89361, uint32_t(3)); }); bool late3_45846 = less(t_45844, Value((B13_45840 + 3.6)), 1); Value m3_45847 = made(SHAPE(143), {TX(949), TX(3926)});
Value men_45848 = listed({made(SHAPE(1055), {TX(4406), Value((num(get(G17_45835, NM(160), SITE(56964))) - 0.3)), Value(1.0), ((Jmod(num(t_45844), 6.0) < 3.0) ? TX(1306) : TX(70)), t_45844, Value(tall2_45837)}), ({ Obj* t89362 = object(7); t89362->put(NM(696), TX(2958)); t89362->put(NM(7), add(get(G17_45835, NM(160), SITE(56965)), Value(0.6))); t89362->put(NM(145), Value(1.0)); t89362->put(NM(144), ((less(t_45844, Value(2.1), 1) && less(t_45844, Value(4.6), 0)) ? TX(67) : (late3_45846 ? TX(998) : TX(1273)))); t89362->put(NM(153), t_45844); t89362->put(NM(139), Value(tall2_45837)); copyInto(t89362, (late3_45846 ? m3_45847 : Value(0.0))); Value{t89362}; }), ({ Obj* t89363 = object(6); t89363->put(NM(696), TX(2952)); t89363->put(NM(7), Value((num(a2_45836) - 0.02))); t89363->put(NM(145), Value(1.0)); t89363->put(NM(144), (late3_45846 ? TX(998) : (less(t_45844, Value(A3_45839), 0) ? TX(1113) : TX(1086)))); t89363->put(NM(153), t_45844); copyInto(t89363, (late3_45846 ? m3_45847 : Value(0.0))); Value{t89363}; }), ({ Obj* t89364 = object(7); t89364->put(NM(696), TX(2956)); t89364->put(NM(7), add(a2_45836, Value(0.5))); t89364->put(NM(145), Value(1.0)); t89364->put(NM(144), (less(t_45844, Value(2.0), 0) ? TX(67) : (late3_45846 ? TX(998) : TX(1273)))); t89364->put(NM(153), t_45844); t89364->put(NM(139), Value(1.0)); copyInto(t89364, (late3_45846 ? m3_45847 : Value(0.0))); Value{t89364}; }), made(SHAPE(965), {TX(2957), add(a2_45836, Value(1.55)), Value((-1.0)), TX(70), t_45844})});
Value o_45849 = ({ const Value t89365 = men_45848; ({ const Value t89366[] = {Value((-1.0))}; invoke(t89365, NM(54), SITE(56966), t89366, uint32_t(1)); }); });
if (truthy(pour_45845)) {
(void)f5680(o_45849, add(table10_45841, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_45846) {
(void)f5680(o_45849, add(table10_45841, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t89367 = object(4); t89367->put(NM(1072), made(SHAPE(874), {Value(true)})); copyInto(t89367, (truthy(({ const Value t89368[] = {t_45844, Value(A3_45839), Value(B13_45840)}; call(G.on11_5714, undefined, t89368, uint32_t(3)); })) ? made(SHAPE(1071), {Value(1.0), Value(array())}) : made(SHAPE(1072), {men_45848}))); t89367->put(NM(200), made(SHAPE(1073), {Value(1.0), Value(1.0)})); t89367->put(NM(387), (truthy(({ const Value t89369[] = {t_45844, Value(A3_45839), Value(B13_45840)}; call(G.on11_5714, undefined, t89369, uint32_t(3)); })) ? listed({Value(function(w6315, "", 1, {P15_45834, d_45833, t_45844, Value(A3_45839)}, 2))}) : listed({Value(function(w6316, "", 1, {P15_45834, t_45844}, 2)), Value(function(w6318, "", 1, {table10_45841, t_45844, Value(B13_45840), d_45833, pour_45845, Value(late3_45846)}, 2))}))); Value{t89367}; });
}
// fix 150
Value w6502(const Call& c) { (void)c;     Value v_46460 = c[0]; Value d_46461 = c[1]; 
Value s2_46462 = ({ const Value t92013 = v_46460; ({ const Value t92014[] = {d_46461}; invoke(t92013, NM(195), SITE(59723), t92014, uint32_t(1)); }); });
return (truthy(({ const Value t92017 = regex(TX(5112), ""); ({ const Value t92018[] = {s2_46462}; invoke(t92017, NM(231), SITE(59725), t92018, uint32_t(1)); }); })) ? ({ const Value t92015 = s2_46462; ({ const Value t92016[] = {Value(1.0)}; invoke(t92015, NM(232), SITE(59724), t92016, uint32_t(1)); }); }) : s2_46462);
}
// pos 598
double f6549(Value q2_46637, Value low9_46624, Value top3_46621, double W9_46629) { Globals& G = *now_; 
return (num(({ const Value t92543[] = {Value(({ double t92544 = (num(q2_46637) - num(low9_46624)); (t92544 / (num(top3_46621) - num(low9_46624))); }))}; call(G.clamp_34, undefined, t92543, uint32_t(1)); })) * W9_46629);
}
// function 761
Value w6576(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46694 = c.fn->held_()[0]; const Value calm2_46695 = c.fn->held_()[1];  Value c2_46699 = c[0]; 
return ({ const Value t92715[] = {c2_46699, t_46694, calm2_46695}; call(G.value_98, undefined, t92715, uint32_t(3)); });
}
// function 800
Value w6582(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46700 = c.fn->held_()[0]; Box* X_46713 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_46704 = c.fn->held_()[2]; const Value fz_46711 = c.fn->held_()[3]; const Value grey2_46712 = c.fn->held_()[4]; const Value W9_46715 = c.fn->held_()[5]; const double gap3_46717 = num(c.fn->held_()[6]);  Value q2_46728 = c[0]; Value i_46729 = c[1]; 
(void)({ const Value t92765[] = {x_46700, q2_46728, X_46713->v, y_46704, fz_46711, grey2_46712}; call(G.figure_97, undefined, t92765, uint32_t(6)); });
(void)(X_46713->v = ({ Value t92766 = X_46713->v; add(t92766, add(element(W9_46715, i_46729), Value(gap3_46717))); }));
return undefined;
}
// still 904
Value w6598(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46802 = c[0]; 
return Value((equal(c2_46802, get(G.C_30, NM(572), SITE(60562))) ? (1.0 - (num(get(G.EYE_105, NM(132), SITE(60561))) * 0.3)) : 1.0));
}
// back 1746
Value w6714(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_47209 = c.fn->held_()[0];  Value p_47407 = c[0]; Value S37_47408 = c[1]; Value D10_47409 = c[2]; 
Value x_47410 = get(p_47407, NM(7), SITE(61607));
(void)({ const Value t94183 = p_47407; ({ const Value t94184[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5333), TX(5373), Value(1.4)}; invoke(t94183, NM(307), SITE(61608), t94184, uint32_t(5)); }); });
(void)({ const Value t94185 = p_47407; ({ const Value t94186[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t94187 = p_47407; ({ const Value t94188[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5374), TX(5375), TX(5376), TX(5377), TX(5378)}; invoke(t94187, NM(618), SITE(61609), t94188, uint32_t(9)); }); })}; invoke(t94185, NM(113), SITE(61610), t94186, uint32_t(6)); }); });
(void)({ const Value t94189 = x_47410; invoke(t94189, NM(35), SITE(61611), nullptr, uint32_t(0)); });
(void)({ const Value t94190 = x_47410; invoke(t94190, NM(317), SITE(61612), nullptr, uint32_t(0)); });
{ double i_47411 = 0.0;
for (; (i_47411 < 78.0); (i_47411 = (i_47411 + 1.0))) {
(void)({ const Value t94192 = p_47407; ({ const Value t94193[] = {(truthy(Jmod(i_47411, 3.0)) ? TX(5379) : TX(5380)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_47411 * 2.0))), Value(160.0), Value(((-72.0) + (i_47411 * 2.0)))}; invoke(t94192, NM(49), SITE(61613), t94193, uint32_t(6)); }); });
} }
(void)({ const Value t94194 = x_47410; invoke(t94194, NM(40), SITE(61614), nullptr, uint32_t(0)); });
(void)({ const Value t94195 = p_47407; ({ const Value t94196[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5280)}; invoke(t94195, NM(262), SITE(61615), t94196, uint32_t(4)); }); });
(void)({ const Value t94197 = p_47407; ({ const Value t94198[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5381)}; invoke(t94197, NM(48), SITE(61616), t94198, uint32_t(5)); }); });
(void)({ const Value t94199 = p_47407; ({ const Value t94200[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5333), TX(4615)}; invoke(t94199, NM(838), SITE(61617), t94200, uint32_t(5)); }); });
(void)({ const Value t94201 = p_47407; ({ const Value t94202[] = {S37_47408, get(S37_47408, NM(24), SITE(61618)), get(S37_47408, NM(251), SITE(61619)), Value(73.5), Value(3.4), TX(5382)}; invoke(t94201, NM(1047), SITE(61620), t94202, uint32_t(6)); }); });
(void)({ const Value t94203 = p_47407; ({ const Value t94204[] = {S37_47408, Value(75.0), made(SHAPE(1165), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5383), TX(5383), TX(5384)})})}; invoke(t94203, NM(2583), SITE(61621), t94204, uint32_t(3)); }); });
(void)({ const Value t94205 = p_47407; ({ const Value t94206[] = {S37_47408, Value(53.0), Value(13.5), TX(5383), made(SHAPE(1163), {ITAL_47209, TX(5385)})}; invoke(t94205, NM(2584), SITE(61622), t94206, uint32_t(5)); }); });
(void)({ const Value t94207 = p_47407; ({ const Value t94208[] = {add(TX(5386), get(S37_47408, NM(2585), SITE(61623))), Value(0.0), Value(18.0), Value(7.6), TX(5387)}; invoke(t94207, NM(109), SITE(61624), t94208, uint32_t(5)); }); });
(void)({ const Value t94209 = listed({TX(5343), TX(5345), TX(5388), TX(5342), TX(5224), TX(5346)}); ({ const Value t94210[] = {Value(function(w6715, "", 2, {p_47407, self}, 2))}; invoke(t94209, NM(21), SITE(61625), t94210, uint32_t(1)); }); });
(void)({ const Value t94211 = p_47407; ({ const Value t94212[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5280), TX(5389), Value(1.4)}; invoke(t94211, NM(299), SITE(61626), t94212, uint32_t(8)); }); });
{ double i_47414 = 0.0;
for (; (i_47414 < 9.0); (i_47414 = (i_47414 + 1.0))) {
if (((i_47414 < 3.0) || (i_47414 > 5.0))) {
{
double q2_47415 = ((-140.0) + (i_47414 * 35.0));
(void)({ const Value t94214 = p_47407; ({ const Value t94215[] = {Value(q2_47415), Value(64.0), Value(5.4), ({ const Value t94216 = p_47407; ({ const Value t94217[] = {Value(q2_47415), Value(64.0), Value(6.0)}; invoke(t94216, NM(1758), SITE(61627), t94217, uint32_t(3)); }); })}; invoke(t94214, NM(262), SITE(61628), t94215, uint32_t(4)); }); });
(void)({ const Value t94218 = p_47407; ({ const Value t94219[] = {TX(2794), Value(2.8), Value(q2_47415), Value(64.0), Value(q2_47415), Value((55.0 + (double(i32(i_47414) & i32(1.0)) * 18.0)))}; invoke(t94218, NM(49), SITE(61629), t94219, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 3057
Value w6813(const Call& c) { (void)c; Value self = c.self;  const Value volt2_47200 = c.fn->held_()[0]; const Value oilT2_47196 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value water5_47197 = c.fn->held_()[3]; const Value fuel2_47198 = c.fn->held_()[4]; const Value clk2_47192 = c.fn->held_()[5]; const Value clamp54_47194 = c.fn->held_()[6]; const Value SANS3_47206 = c.fn->held_()[7]; const Value SOFT9_47210 = c.fn->held_()[8]; const Value TOP13_47214 = c.fn->held_()[9]; const Value bodyOf3_47204 = c.fn->held_()[10]; const Value U2_47203 = c.fn->held_()[11];  Value p_48151 = c[0]; Value S37_48152 = c[1]; Value D10_48153 = c[2]; Value v_48154 = c[3]; 
Value t_48155 = get(v_48154, NM(153), SITE(62756)); Value N8_48156 = TX(5764); Value hub2_48157 = TX(565);
(void)({ const Value t96148 = listed({({ const Value t96143[] = {t_48155}; call(volt2_47200, undefined, t96143, uint32_t(1)); }), ({ const Value t96144[] = {t_48155}; call(oilT2_47196, undefined, t96144, uint32_t(1)); }), ({ const Value t96145[] = {t_48155}; call(oilP2_47195, undefined, t96145, uint32_t(1)); }), ({ const Value t96146[] = {t_48155}; call(water5_47197, undefined, t96146, uint32_t(1)); }), ({ const Value t96147[] = {t_48155, D10_48153}; call(fuel2_47198, undefined, t96147, uint32_t(2)); })}); ({ const Value t96149[] = {Value(function(w6814, "", 2, {p_48151, clk2_47192, clamp54_47194, N8_48156, hub2_48157, self}, 2))}; invoke(t96148, NM(21), SITE(62757), t96149, uint32_t(1)); }); });
(void)({ const Value t96155 = listed({listed({TX(5569), ({ const Value t96150 = get(v_48154, NM(132), SITE(62758)); !truthy(t96150) ? t96150 : Value(!truthy(get(t_48155, NM(2391), SITE(62759)))); })}), listed({TX(5569), ({ const Value t96153 = ({ const Value t96151 = get(v_48154, NM(132), SITE(62760)); !truthy(t96151) ? t96151 : get(t_48155, NM(2391), SITE(62761)); }); !truthy(t96153) ? t96153 : Value(less(({ const Value t96152 = get(t_48155, NM(2541), SITE(62762)); truthy(t96152) ? t96152 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96154 = get(v_48154, NM(132), SITE(62763)); !truthy(t96154) ? t96154 : Value(!!truthy(get(t_48155, NM(2542), SITE(62764)))); })}), listed({TX(5569), Value(!!truthy(get(t_48155, NM(681), SITE(62765))))})}); ({ const Value t96156[] = {Value(function(w6815, "", 2, {p_48151}, 2))}; invoke(t96155, NM(21), SITE(62766), t96156, uint32_t(1)); }); });
(void)f6680(p_48151, get(v_48154, NM(1045), SITE(62767)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96157 = p_48151; ({ const Value t96158[] = {get(v_48154, NM(38), SITE(62768)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t96159 = v_48154; ({ const Value t96160[] = {TX(5757), TX(5695)}; invoke(t96159, NM(269), SITE(62769), t96160, uint32_t(2)); }); }), ({ Obj* t96161 = object(2); copyInto(t96161, SANS3_47206); t96161->put(NM(2433), Value(14.0)); Value{t96161}; })}; invoke(t96157, NM(2582), SITE(62770), t96158, uint32_t(6)); }); });
for (Walk t96162(listed({listed({Value((-57.0)), ({ const Value t96164[] = {Value(((-125.0) + (250.0 * num(f6685(v_48154, f6681(D10_48153, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96164, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t96165 = p_48151; ({ const Value t96166[] = {S37_48152, get(v_48154, NM(0), SITE(62771))}; invoke(t96165, NM(1425), SITE(62772), t96166, uint32_t(2)); }); })})})); t96162.next();) { const Value t96163 = listOf(t96162.now()); Value X_48167 = element(t96163, 0.0); Value w_48168 = element(t96163, 1.0);
{
(void)({ const Value t96167 = p_48151; ({ const Value t96168[] = {X_48167, Value(14.0), w_48168, TX(5302), Value(48.0), Value(3.0), N8_48156, Value(0.0)}; invoke(t96167, NM(681), SITE(62773), t96168, uint32_t(8)); }); });
(void)({ const Value t96169 = p_48151; ({ const Value t96170[] = {X_48167, Value(14.0), Value(9.4), hub2_48157}; invoke(t96169, NM(262), SITE(62774), t96170, uint32_t(4)); }); });
(void)({ const Value t96171 = p_48151; ({ const Value t96172[] = {X_48167, Value(14.0), Value(9.4), Value(0.9), TX(5755)}; invoke(t96171, NM(48), SITE(62775), t96172, uint32_t(5)); }); });
}
}
return undefined;
}
// labels 4716
Value w6927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48898 = c[0]; Value r_48899 = c[1]; Value h4_48900 = c[2]; Value c2_48901 = c[3]; Value t97604 = c[4]; if (t97604.undef()) t97604 = Value(object()); const Value t97605 = t97604; needObject(t97605); Value t97606 = get(t97605, NM(152), SITE(63656)); if (t97606.undef()) t97606 = Value(object()); Value st4_48902 = t97606; Value red_48903 = get(t97605, NM(24), SITE(63657)); Value follow3_48904 = get(t97605, NM(2536), SITE(63658)); Value f3_48905 = get(t97605, NM(202), SITE(63659)); Value t97607 = get(t97605, NM(26), SITE(63660)); if (t97607.undef()) t97607 = Value(object()); Value font_48906 = t97607; Value t97608 = get(t97605, NM(131), SITE(63661)); if (t97608.undef()) t97608 = Value(0.0); Value from3_48907 = t97608; Value t97609 = get(t97605, NM(331), SITE(63662)); if (t97609.undef()) t97609 = Value(1.0); Value every2_48908 = t97609; Value t97610 = get(t97605, NM(534), SITE(63663)); if (t97610.undef()) t97610 = Value(INFINITY); Value to2_48909 = t97610; 
double n3_48910 = ({ double t97612 = ({ Value t97611 = get(S37_48898, NM(251), SITE(63664)); (num(t97611) / num(get(S37_48898, NM(2605), SITE(63665)))); }); (t97612 / num(every2_48908)); });
Value far7_48911 = lengthOf(Value(toStr(Value(Jround(({ Value t97613 = get(S37_48898, NM(251), SITE(63666)); (num(t97613) / num(get(S37_48898, NM(2585), SITE(63667)))); }))))), SITE(63668)); double room8_48912 = (std::fabs(({ Value t97620 = ({ const Value t97614 = self; ({ const Value t97615[] = {S37_48898, get(S37_48898, NM(251), SITE(63669))}; invoke(t97614, NM(1425), SITE(63670), t97615, uint32_t(2)); }); }); (num(t97620) - num(({ const Value t97616 = self; ({ const Value t97617[] = {S37_48898, Value(({ Value t97619 = get(S37_48898, NM(251), SITE(63671)); (num(t97619) - ({ Value t97618 = get(S37_48898, NM(2605), SITE(63672)); (num(t97618) * num(every2_48908)); })); }))}; invoke(t97616, NM(1425), SITE(63673), t97617, uint32_t(2)); }); }))); })) * num(r_48899)); Value wide4_48913 = (truthy(f3_48905) ? Value(0.56) : ({ Value t97623 = ({ const Value t97621 = get(st4_48902, NM(4), SITE(63674)); truthy(t97621) ? t97621 : Value(0.6); }); add(t97623, ({ const Value t97622 = get(st4_48902, NM(330), SITE(63675)); !t97622.none() ? t97622 : Value(0.24); })); }));
(void)(h4_48900 = Value(({ Value t97624 = h4_48900; Jmin(num(t97624), ((room8_48912 * 0.86) / (num(far7_48911) * num(wide4_48913)))); })));
if ((({ Value t97625 = h4_48900; (num(t97625) * num(get(self, NM(164), SITE(63676)))); }) < 7.0)) {
(void)(every2_48908 = Value(({ Value t97628 = every2_48908; (num(t97628) * num(({ const Value t97626 = self; ({ const Value t97627[] = {S37_48898, Value(room8_48912), Value((7.0 / num(get(self, NM(164), SITE(63677))))), Value((num(wide4_48913) * 0.92))}; invoke(t97626, NM(331), SITE(63678), t97627, uint32_t(4)); }); }))); })));
}
(void)(n3_48910 = ({ double t97630 = ({ Value t97629 = get(S37_48898, NM(251), SITE(63679)); (num(t97629) / num(get(S37_48898, NM(2605), SITE(63680)))); }); (t97630 / num(every2_48908)); }));
{ double i_48914 = 0.0;
for (; ({ double t97632 = i_48914; (t97632 <= (n3_48910 + 0.01)); }); (i_48914 = (i_48914 + 1.0))) {
{
double v_48915 = ({ double t97634 = ({ double t97633 = i_48914; (t97633 * num(get(S37_48898, NM(2605), SITE(63681)))); }); (t97634 * num(every2_48908)); });
if ((less(Value(v_48915), from3_48907, 0) || less(Value(v_48915), to2_48909, 1))) {
continue;
}
Value a2_48916 = ({ const Value t97635 = self; ({ const Value t97636[] = {S37_48898, Value(v_48915)}; invoke(t97635, NM(1425), SITE(63682), t97636, uint32_t(2)); }); }); Value X_48917 = ({ Value t97637 = get(S37_48898, NM(7), SITE(63683)); add(t97637, Value((std::cos(num(a2_48916)) * num(r_48899)))); }); Value Y_48918 = ({ Value t97638 = get(S37_48898, NM(8), SITE(63684)); add(t97638, Value((std::sin(num(a2_48916)) * num(r_48899)))); }); Value s2_48919 = Value(toStr(Value((v_48915 / num(get(S37_48898, NM(2585), SITE(63685))))))); Value col_48920 = (truthy(({ const Value t97639 = red_48903; !truthy(t97639) ? t97639 : Value((v_48915 >= (num(get(S37_48898, NM(24), SITE(63686))) - 1.0))); })) ? red_48903 : c2_48901); Value rot_48921 = (truthy(follow3_48904) ? add(a2_48916, Value((G.PI_126 / 2.0))) : Value(0.0));
if (truthy(f3_48905)) {
(void)({ const Value t97640 = self; ({ const Value t97641[] = {s2_48919, X_48917, Y_48918, Value((num(h4_48900) * 1.36)), col_48920, ({ Obj* t97642 = object(3); t97642->put(NM(202), f3_48905); copyInto(t97642, font_48906); t97642->put(NM(796), rot_48921); Value{t97642}; })}; invoke(t97640, NM(39), SITE(63687), t97641, uint32_t(6)); }); });
} else {
(void)({ const Value t97643 = self; ({ const Value t97644[] = {s2_48919, X_48917, Y_48918, (truthy(({ const Value t97651 = get(S37_48898, NM(465), SITE(63690)); !truthy(t97651) ? t97651 : Value(({ double t97650 = i_48914; (t97650 < n3_48910); })); })) ? Value(({ Value t97649 = h4_48900; Jmin(num(t97649), ({ double t97648 = (0.74 * num(r_48899)); (t97648 * std::fabs((num(({ const Value t97645 = self; ({ const Value t97646[] = {S37_48898, Value((v_48915 + ({ Value t97647 = get(S37_48898, NM(2605), SITE(63688)); (num(t97647) * num(every2_48908)); })))}; invoke(t97645, NM(1425), SITE(63689), t97646, uint32_t(2)); }); })) - num(a2_48916)))); })); })) : h4_48900), col_48920, st4_48902, rot_48921}; invoke(t97643, NM(2582), SITE(63691), t97644, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// at 5866
Value w7035(const Call& c) { (void)c;     Value f3_49445 = c[0]; Value m3_49446 = c[1]; 
double u_49447 = Jmin(1.0, (num(f3_49445) / 0.34)); double w_49448 = Jmax(0.0, ((num(f3_49445) - 0.34) / 0.66));
return listed({Value((num(m3_49446) * ((36.0 + (u_49447 * 12.0)) + (w_49448 * 66.0)))), Value(((60.0 - (u_49447 * 62.0)) - (w_49448 * 46.0)))});
}
// function 6226
Value w7071(const Call& c) { (void)c;   const double top3_49623 = num(c.fn->held_()[0]);  Value q2_49627 = c[0]; 
return Value(((top3_49623 / num(q2_49627)) <= 6.5));
}
// live 6629
Value w7125(const Call& c) { Globals& G = *now_; (void)c;     Value p_49825 = c[0]; Value S37_49826 = c[1]; Value D10_49827 = c[2]; Value v_49828 = c[3]; 
if (!truthy(get(v_49828, NM(132), SITE(65518)))) {
return undefined;
}
Value G17_49829 = TX(6385); Value g_49830 = TX(6383); Value t_49831 = get(v_49828, NM(153), SITE(65519)); Value f3_49832 = (truthy(get(v_49828, NM(231), SITE(65522))) ? Value(1.0) : ({ const Value t100480[] = {Value(({ Value t100481 = get(v_49828, NM(0), SITE(65520)); (num(t100481) / num(get(S37_49826, NM(251), SITE(65521)))); }))}; call(G.clamp2_128, undefined, t100480, uint32_t(1)); }));
(void)({ const Value t100482 = p_49825; ({ const Value t100483[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_49832)))), Value(22.0), Value((108.0 * num(f3_49832))), G17_49829}; invoke(t100482, NM(245), SITE(65523), t100483, uint32_t(5)); }); });
(void)({ const Value t100484 = p_49825; ({ const Value t100485[] = {get(v_49828, NM(1045), SITE(65524)), Value(31.0), Value((-22.0)), Value(38.0), G17_49829, Value(0.0), made(SHAPE(1239), {Value(60.0), Value(0.1)})}; invoke(t100484, NM(2589), SITE(65525), t100485, uint32_t(7)); }); });
(void)({ const Value t100486 = p_49825; ({ const Value t100487[] = {get(v_49828, NM(2590), SITE(65526)), Value(28.0), Value(9.0), Value(9.4), g_49830, made(SHAPE(1236), {TX(5716)})}; invoke(t100486, NM(39), SITE(65527), t100487, uint32_t(6)); }); });
(void)({ const Value t100488 = p_49825; ({ const Value t100489[] = {get(v_49828, NM(38), SITE(65528)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t100490 = v_49828; ({ const Value t100491[] = {G17_49829, TX(6386)}; invoke(t100490, NM(269), SITE(65529), t100491, uint32_t(2)); }); }), Value(0.0), made(SHAPE(814), {Value(0.11)})}; invoke(t100488, NM(2589), SITE(65530), t100489, uint32_t(7)); }); });

(void)f7126((-115.0), listed({listed({TX(3907), Value(toStr(Value(Jround(num(({ const Value t100492 = G.U_21; ({ const Value t100493[] = {TX(5037), get(t_49831, NM(2392), SITE(65531))}; invoke(t100492, NM(329), SITE(65532), t100493, uint32_t(2)); }); })))))), ({ const Value t100494[] = {t_49831}; call(G.oilT_147, undefined, t100494, uint32_t(1)); })}), listed({({ const Value t100497 = ({ const Value t100495 = G.U_21; ({ const Value t100496[] = {TX(5121)}; invoke(t100495, NM(65), SITE(65533), t100496, uint32_t(1)); }); }); invoke(t100497, NM(1601), SITE(65534), nullptr, uint32_t(0)); }), ({ const Value t100501 = ({ const Value t100498 = G.U_21; ({ const Value t100499[] = {TX(5121), ({ const Value t100500 = get(t_49831, NM(2541), SITE(65535)); truthy(t100500) ? t100500 : Value(0.0); })}; invoke(t100498, NM(329), SITE(65536), t100499, uint32_t(2)); }); }); ({ const Value t100502[] = {({ const Value t100503 = G.U_21; ({ const Value t100504[] = {TX(5121), Value(1.0)}; invoke(t100503, NM(2507), SITE(65537), t100504, uint32_t(2)); }); })}; invoke(t100501, NM(195), SITE(65538), t100502, uint32_t(1)); }); }), ({ const Value t100505[] = {t_49831}; call(G.oilP_146, undefined, t100505, uint32_t(1)); })}), listed({TX(5230), Value(toStr(Value(Jround(num(({ const Value t100506 = G.U_21; ({ const Value t100507[] = {TX(5037), get(t_49831, NM(2540), SITE(65539))}; invoke(t100506, NM(329), SITE(65540), t100507, uint32_t(2)); }); })))))), ({ const Value t100508[] = {t_49831}; call(G.water_148, undefined, t100508, uint32_t(1)); })}), listed({TX(5226), Value(toStr(Value(Jround((100.0 * num(({ const Value t100509[] = {t_49831, D10_49827}; call(G.fuel_149, undefined, t100509, uint32_t(2)); }))))))), ({ const Value t100510[] = {t_49831, D10_49827}; call(G.fuel_149, undefined, t100510, uint32_t(2)); })})}), p_49825, g_49830, G17_49829);
(void)f7126(115.0, listed({listed({TX(5268), Value(toStr(get(v_49828, NM(2610), SITE(65541)))), f3_49832}), listed({(equal(get(get(D10_49827, NM(1072), SITE(65542)), NM(2099), SITE(65543)), TX(1203)) ? TX(6387) : TX(5240)), Value(toStr(Value(Jround((100.0 * num(({ const Value t100511[] = {({ const Value t100512[] = {t_49831, D10_49827}; call(G.press_150, undefined, t100512, uint32_t(2)); })}; call(G.clamp2_128, undefined, t100511, uint32_t(1)); }))))))), ({ const Value t100513[] = {t_49831, D10_49827}; call(G.press_150, undefined, t100513, uint32_t(2)); })}), listed({TX(133), Value(toStr(Value(Jround((100.0 * num(({ const Value t100514 = get(t_49831, NM(722), SITE(65544)); truthy(t100514) ? t100514 : Value(0.0); }))))))), ({ const Value t100515 = get(t_49831, NM(722), SITE(65545)); truthy(t100515) ? t100515 : Value(0.0); })}), listed({TX(6388), Value(toStr(Value(Jround(num(({ const Value t100516 = G.U_21; ({ const Value t100517[] = {TX(5037), ({ const Value t100518 = get(t_49831, NM(2465), SITE(65546)); truthy(t100518) ? t100518 : Value(20.0); })}; invoke(t100516, NM(329), SITE(65547), t100517, uint32_t(2)); }); })))))), Value(((num(({ const Value t100519 = get(t_49831, NM(2465), SITE(65548)); truthy(t100519) ? t100519 : Value(20.0); })) - 20.0) / 130.0))})}), p_49825, g_49830, G17_49829);
return undefined;
}
// function 7016
Value w7159(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_49977 = c.fn->held_()[0]; const Value quiet4_49986 = c.fn->held_()[1]; const Value none2_49988 = c.fn->held_()[2]; const Value D10_49978 = c.fn->held_()[3]; const Value S37_49979 = c.fn->held_()[4]; const Value t_49974 = c.fn->held_()[5]; const Value o_49975 = c.fn->held_()[6]; const double rpm_50005 = num(c.fn->held_()[7]); const bool on13_49991 = truthy(c.fn->held_()[8]); const Value L3_49990 = c.fn->held_()[9]; const Value v_50012 = c.fn->held_()[10]; const double first3_50000 = num(c.fn->held_()[11]); const Value last4_49999 = c.fn->held_()[12]; const Value said_50014 = c.fn->held_()[13]; const Value lit7_50013 = c.fn->held_()[14];  Value k_50036 = c[0]; Value i_50037 = c[1]; 
Value p_50038 = ({ const Value t101088[] = {x_49977, k_50036}; construct(G.Pen_139, t101088, uint32_t(2)); });
(void)({ const Value t101089 = get(self, NM(577), SITE(66124)); set(p_50038, NM(322), t101089, SITE(66125)); t101089; });
(void)({ const Value t101090 = quiet4_49986; set(p_50038, NM(2181), t101090, SITE(66126)); t101090; });
(void)({ const Value t101091 = none2_49988; set(p_50038, NM(1798), t101091, SITE(66127)); t101091; });
if (!truthy(i_50037)) {
(void)({ const Value t101092 = self; ({ const Value t101093[] = {p_50038, D10_49978, S37_49979, t_49974, o_49975, Value(rpm_50005), Value(on13_49991), Value((truthy(get(element(get(L3_49990, NM(2616), SITE(66130)), 0.0), NM(158), SITE(66131))) ? (num(get(element(get(L3_49990, NM(2616), SITE(66128)), 0.0), NM(158), SITE(66129))) / num(k_50036)) : 0.0))}; invoke(t101092, NM(1151), SITE(66132), t101093, uint32_t(8)); }); });
} else {
(void)({ const double t101094 = 0.0; set(v_50012, NM(2481), Value(t101094), SITE(66133)); t101094; });
}
(void)({ const bool t101095 = (first3_50000 < 0.5); set(p_50038, NM(352), Value(t101095), SITE(66134)); t101095; });
(void)({ const Value t101096 = (((less(last4_49999, Value(0.97), 0) && !truthy(get(D10_49978, NM(2033), SITE(66135)))) && !truthy(get(D10_49978, NM(2607), SITE(66136)))) ? Value(array()) : null); set(p_50038, NM(125), t101096, SITE(66137)); t101096; });
Value f3_50039 = element(get(L3_49990, NM(2616), SITE(66138)), i_50037);
if (truthy(said_50014)) {
{
(void)({ const double t101098 = (truthy(get(f3_50039, NM(158), SITE(66141))) ? (({ Value t101097 = get(f3_50039, NM(265), SITE(66139)); (num(t101097) - num(get(f3_50039, NM(7), SITE(66140)))); }) / num(k_50036)) : 0.0); set(said_50014, NM(7), Value(t101098), SITE(66142)); t101098; });
(void)({ const double t101100 = (truthy(get(f3_50039, NM(158), SITE(66145))) ? (({ Value t101099 = get(f3_50039, NM(160), SITE(66143)); (num(t101099) - num(get(f3_50039, NM(8), SITE(66144)))); }) / num(k_50036)) : 0.0); set(said_50014, NM(8), Value(t101100), SITE(66146)); t101100; });
(void)({ const double t101101 = (truthy(get(f3_50039, NM(158), SITE(66148))) ? (num(get(f3_50039, NM(158), SITE(66147))) / num(k_50036)) : 999.0); set(said_50014, NM(158), Value(t101101), SITE(66149)); t101101; });
}
}
(void)({ const Value t101102 = said_50014; set(p_50038, NM(547), t101102, SITE(66150)); t101102; });
(void)({ const Value t101103 = get(D10_49978, NM(942), SITE(66151)); ({ const Value t101104[] = {D10_49978, p_50038, S37_49979, self, v_50012}; invoke(t101103, NM(237), SITE(66152), t101104, uint32_t(5)); }); });
(void)({ const Value t101105 = null; set(p_50038, NM(547), t101105, SITE(66153)); t101105; });
(void)({ Value t101107; t101107 = ({ const Value t101108 = get(D10_49978, NM(387), SITE(66154)); if (t101108.none()) goto L101106; ({ const Value t101109[] = {D10_49978, p_50038, S37_49979, self}; invoke(t101108, NM(237), SITE(66155), t101109, uint32_t(4)); }); }); L101106: t101107; });
(void)({ const Value t101110 = get(p_50038, NM(125), SITE(66156)); put(lit7_50013, i_50037, t101110); t101110; });
(void)({ const Value t101111 = null; set(p_50038, NM(125), t101111, SITE(66157)); t101111; });
return undefined;
}
// on 7663
Value w7230(const Call& c) { Globals& G = *now_; (void)c;     Value p_50379 = c[0]; Value v_50380 = c[1]; 
(void)({ const Value t101701 = p_50379; ({ const Value t101702[] = {get(v_50380, NM(1045), SITE(66715)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(383)}; invoke(t101701, NM(2508), SITE(66716), t101702, uint32_t(5)); }); });
(void)({ const Value t101703 = p_50379; ({ const Value t101704[] = {get(G.U_21, NM(146), SITE(66717)), Value((-1.2)), Value(3.2), Value(1.2), TX(6457)}; invoke(t101703, NM(2626), SITE(66718), t101704, uint32_t(5)); }); });
(void)({ const Value t101705 = p_50379; ({ const Value t101706[] = {get(v_50380, NM(38), SITE(66719)), Value(7.4), Value((-0.6)), Value(3.2), TX(383)}; invoke(t101705, NM(2508), SITE(66720), t101706, uint32_t(5)); }); });
return undefined;
}
// function 8488
Value w7330(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_50844 = c[0]; 
return ({ const Value t102864 = self; ({ const Value t102865[] = {TX(6524), t_50844}; invoke(t102864, NM(2670), SITE(67852), t102865, uint32_t(2)); }); });
}
// hash 8881
Value w7392(const Call& c) { (void)c;     Value a2_51022 = c[0]; Value t103409 = c[1]; if (t103409.undef()) t103409 = Value(0.0); Value b_51023 = t103409; Value t103410 = c[2]; if (t103410.undef()) t103410 = Value(0.0); Value c2_51024 = t103410; Value t103411 = c[3]; if (t103411.undef()) t103411 = Value(0.0); Value d_51025 = t103411; 
double h4_51026 = ({ double t103414 = ({ double t103413 = ({ double t103412 = Jimul(double(i32(num(a2_51022)) | i32(0.0)), 2654435761.0); double(i32(t103412) ^ i32(Jimul((double(i32(num(b_51023)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t103413) ^ i32(Jimul((double(i32(num(c2_51024)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t103414) ^ i32(Jimul((double(i32(num(d_51025)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_51026 = Jimul(({ double t103415 = h4_51026; double(i32(t103415) ^ i32(double(u32(h4_51026) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_51026 = Jimul(({ double t103416 = h4_51026; double(i32(t103416) ^ i32(double(u32(h4_51026) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_51026 = Jimul(({ double t103417 = h4_51026; double(i32(t103417) ^ i32(double(u32(h4_51026) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t103418 = h4_51026; double(i32(t103418) ^ i32(double(u32(h4_51026) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// moveTo 11652
Value w7556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51823 = c[0]; Value y_51824 = c[1]; 
(void)({ const Value t104724[] = {x_51823, y_51824}; call(G.see_485, undefined, t104724, uint32_t(2)); });
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = true);
(void)(G.ax_489 = x_51823);
(void)(G.ay_490 = y_51824);
(void)({ const Value t104725 = get(G.P2_472, NM(187), SITE(69303)); ({ const Value t104726[] = {self, x_51823, y_51824}; invoke(t104725, NM(237), SITE(69304), t104726, uint32_t(3)); }); });
return undefined;
}
// stroke 11709
Value w7564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_51857 = c[0]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
if (equal(q2_51857, ({ 0.0; undefined; }))) { (void)({ const Value t104755 = get(G.P2_472, NM(184), SITE(69321)); ({ const Value t104756[] = {self}; invoke(t104755, NM(237), SITE(69322), t104756, uint32_t(1)); }); });
 } else { (void)({ const Value t104757 = get(G.P2_472, NM(184), SITE(69323)); ({ const Value t104758[] = {self, q2_51857}; invoke(t104757, NM(237), SITE(69324), t104758, uint32_t(2)); }); });
 }
return undefined;
}
// schnucken 12919
Value w7659(const Call& c) { (void)c;     Value K_52385 = c[0]; Value q2_52386 = c[1]; Value T5_52387 = c[2]; 
(void)({ const Value t105967 = K_52385; ({ const Value t105968[] = {q2_52386, TX(1564), made(SHAPE(1289), {Value((11.0 + double(i32((num(({ const Value t105969 = T5_52387; ({ const Value t105970[] = {Value(2.0)}; invoke(t105969, NM(158), SITE(70231), t105970, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6564), TX(6565)}), listed({TX(6566), TX(6567)}), listed({TX(6568), TX(6565)})})})}; invoke(t105967, NM(1485), SITE(70232), t105968, uint32_t(3)); }); });
if (less(get(get(K_52385, NM(192), SITE(70233)), NM(378), SITE(70234)), Value((-3.0)), 1)) {
{
Value X_52388 = ({ Value t105973 = add(get(T5_52387, NM(114), SITE(70235)), Value(21.0)); add(t105973, Value((4.0 * num(({ const Value t105971 = T5_52387; ({ const Value t105972[] = {Value(3.0)}; invoke(t105971, NM(158), SITE(70236), t105972, uint32_t(1)); }); }))))); });
(void)({ const Value t105974 = K_52385; ({ const Value t105975[] = {X_52388, get(T5_52387, NM(139), SITE(70237)), made(SHAPE(1290), {TX(6569), TX(6570), TX(1067), TX(630), Value(2.0), TX(6571), TX(1266), TX(70), Value((-1.0))})}; invoke(t105974, NM(157), SITE(70238), t105975, uint32_t(3)); }); });
(void)({ const Value t105976 = K_52385; ({ const Value t105977[] = {TX(841), Value(({ double t105979 = (num(X_52388) - 3.0); (t105979 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t105978 = (num(get(K_52385, NM(154), SITE(70239))) * 0.07); add(Value(t105978), get(q2_52386, NM(141), SITE(70240))); }))))))); })), get(T5_52387, NM(139), SITE(70241)), made(SHAPE(1291), {TX(6572), Value((num(get(K_52385, NM(154), SITE(70242))) * 3.0))})}; invoke(t105976, NM(1087), SITE(70243), t105977, uint32_t(4)); }); });
}
}
return undefined;
}
// function 13546
Value w7725(const Call& c) { (void)c;   const Value K_52700 = c.fn->held_()[0]; const Value z_52702 = c.fn->held_()[1];  Value X12_52705 = c[0]; 
return ({ const Value t106777 = get(K_52700, NM(79), SITE(70694)); ({ const Value t106778[] = {X12_52705, z_52702}; invoke(t106777, NM(54), SITE(70695), t106778, uint32_t(2)); }); });
}
// function 13560
Value w7729(const Call& c) { Globals& G = *now_; (void)c;   const Value i_52707 = c.fn->held_()[0]; const Value K_52706 = c.fn->held_()[1];  Value z_52712 = c[0]; 
{ double e_52713 = 0.0;
for (; (e_52713 < 6.0); (e_52713 = (e_52713 + 1.0))) {
if (less(({ const Value t106815[] = {get(i_52707, NM(137), SITE(70723)), Value(e_52713), Value(3.0)}; call(G.hash_260, undefined, t106815, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t106816[] = {K_52706, Value(({ double t106817 = (num(get(i_52707, NM(78), SITE(70724))) - 30.0); (t106817 + (e_52713 * 6.2)); })), z_52712, (truthy(double(i32(e_52713) & i32(1.0))) ? TX(2038) : TX(2133))}; call(G.cab_595, undefined, t106816, uint32_t(4)); });
}
} }
return undefined;
}
// h 13928
Value w7750(const Call& c) { (void)c;     Value o_52914 = c[0]; 
return Value((4.0 + ((16.8 - num(o_52914)) * 0.05)));
}
// redtrain 14897
Value w7883(const Call& c) { Globals& G = *now_; (void)c;     Value K_53440 = c[0]; Value i_53441 = c[1]; Value T5_53442 = c[2]; 
const Value t108748 = K_53440; needObject(t108748); Value c2_53443 = get(t108748, NM(160), SITE(71968)); Value css12_53444 = get(t108748, NM(263), SITE(71969)); Value L3_53445 = get(t108748, NM(192), SITE(71970)); const Value t108749 = T5_53442; needObject(t108749); Value m3_53446 = get(t108749, NM(265), SITE(71971)); Value r_53447 = get(t108749, NM(158), SITE(71972)); Value z_53448 = get(i_53441, NM(139), SITE(71973)); const Value t108750 = f66(i_53441, get(K_53440, NM(154), SITE(71974))); needObject(t108750); Value X02_53449 = get(t108750, NM(7), SITE(71975)); Value dir_53450 = get(t108750, NM(145), SITE(71976)); Value n3_53451 = get(t108750, NM(146), SITE(71977)); double va_53452 = (num(get(i_53441, NM(78), SITE(71978))) - 75.0); Value vb_53453 = add(get(i_53441, NM(78), SITE(71979)), Value(75.0)); Value deck4_53454 = add(({ const Value t108751 = get(K_53440, NM(79), SITE(71980)); ({ const Value t108752[] = {get(i_53441, NM(78), SITE(71981)), z_53448}; invoke(t108751, NM(54), SITE(71982), t108752, uint32_t(2)); }); }), Value(13.0));
for (Walk t108753(listed({Value((-1.0)), Value(1.0)})); t108753.next();) { Value d_53462 = t108753.now();
{
Value A3_53463 = ({ Value t108754 = get(i_53441, NM(78), SITE(71983)); add(t108754, Value((num(d_53462) * 74.0))); });
if ((({ double t108756 = ({ Value t108755 = element(f7885(A3_53463, Value(0.0), K_53440, z_53448), 0.0); Jmax(num(t108755), num(element(f7885(add(A3_53463, Value((num(d_53462) * 152.0))), Value(0.0), K_53440, z_53448), 0.0))); }); less(Value(t108756), get(get(K_53440, NM(113), SITE(71984)), NM(7), SITE(71985)), 0); }) || ({ double t108758 = ({ Value t108757 = element(f7885(A3_53463, Value(0.0), K_53440, z_53448), 0.0); Jmin(num(t108757), num(element(f7885(add(A3_53463, Value((num(d_53462) * 152.0))), Value(0.0), K_53440, z_53448), 0.0))); }); less(Value(t108758), get(K_53440, NM(327), SITE(71986)), 1); }))) {
continue;
}
(void)({ const Value t108759 = c2_53443; invoke(t108759, NM(180), SITE(71987), nullptr, uint32_t(0)); });
{ double e_53464 = 0.0;
for (; (e_53464 <= 12.0); (e_53464 = (e_53464 + 1.0))) {
(void)({ const Value t108761 = c2_53443; ({ Arr* t108762 = array(1); spread(t108762, ({ Value t108763 = add(A3_53463, Value(((num(d_53462) * e_53464) * 12.7))); f7885(t108763, f7884(add(A3_53463, Value(((num(d_53462) * e_53464) * 12.7))), i_53441, K_53440, z_53448, deck4_53454), K_53440, z_53448); })); const Value t108762r = invoke(t108761, NM(186), SITE(71988), t108762->a, uint32_t(t108762->n)); keep(t108762); t108762r; }); });
} }
{ double e_53465 = 12.0;
for (; (e_53465 >= 0.0); (e_53465 = (e_53465 - 1.0))) {
(void)({ const Value t108765 = c2_53443; ({ Arr* t108766 = array(1); spread(t108766, ({ Value t108769 = add(A3_53463, Value(((num(d_53462) * e_53465) * 12.7))); f7885(t108769, Value((num(({ const Value t108767 = get(K_53440, NM(79), SITE(71989)); ({ const Value t108768[] = {add(A3_53463, Value(((num(d_53462) * e_53465) * 12.7))), z_53448}; invoke(t108767, NM(54), SITE(71990), t108768, uint32_t(2)); }); })) - 1.5)), K_53440, z_53448); })); const Value t108766r = invoke(t108765, NM(186), SITE(71991), t108766->a, uint32_t(t108766->n)); keep(t108766); t108766r; }); });
} }
(void)({ const Value t108770 = c2_53443; invoke(t108770, NM(185), SITE(71992), nullptr, uint32_t(0)); });
(void)({ const Value t108771 = get(T5_53442, NM(1327), SITE(71993)); set(c2_53443, NM(27), t108771, SITE(71994)); t108771; });
(void)({ const Value t108772 = c2_53443; invoke(t108772, NM(182), SITE(71995), nullptr, uint32_t(0)); });
}
}
if ((({ Value t108773 = element(f7885(vb_53453, Value(0.0), K_53440, z_53448), 0.0); less(t108773, Value((num(get(get(K_53440, NM(113), SITE(71996)), NM(7), SITE(71997))) - 20.0)), 1); }) && ({ Value t108774 = element(f7885(Value(va_53452), Value(0.0), K_53440, z_53448), 0.0); less(t108774, add(get(K_53440, NM(327), SITE(71998)), Value(20.0)), 0); }))) {
{
(void)({ const Value t108775 = c2_53443; invoke(t108775, NM(180), SITE(71999), nullptr, uint32_t(0)); });
(void)({ const Value t108776 = c2_53443; ({ Arr* t108777 = array(1); spread(t108777, f7885(Value(va_53452), deck4_53454, K_53440, z_53448)); const Value t108777r = invoke(t108776, NM(187), SITE(72000), t108777->a, uint32_t(t108777->n)); keep(t108777); t108777r; }); });
(void)({ const Value t108778 = c2_53443; ({ Arr* t108779 = array(1); spread(t108779, f7885(vb_53453, deck4_53454, K_53440, z_53448)); const Value t108779r = invoke(t108778, NM(186), SITE(72001), t108779->a, uint32_t(t108779->n)); keep(t108779); t108779r; }); });
(void)({ const Value t108780 = c2_53443; ({ Arr* t108781 = array(1); spread(t108781, f7885(vb_53453, Value((num(deck4_53454) - 1.4)), K_53440, z_53448)); const Value t108781r = invoke(t108780, NM(186), SITE(72002), t108781->a, uint32_t(t108781->n)); keep(t108781); t108781r; }); });
{ double e_53466 = 6.0;
for (; (e_53466 >= 0.0); (e_53466 = (e_53466 - 1.0))) {
{
double a2_53467 = (va_53452 + (((e_53466 + 0.5) * 150.0) / 7.0));
(void)({ const Value t108783 = c2_53443; ({ Arr* t108784 = array(1); spread(t108784, f7885(Value((a2_53467 + 8.6)), Value((num(deck4_53454) - 8.0)), K_53440, z_53448)); const Value t108784r = invoke(t108783, NM(186), SITE(72003), t108784->a, uint32_t(t108784->n)); keep(t108784); t108784r; }); });
(void)({ const Value t108785 = c2_53443; ({ Arr* t108786 = array(1); spread(t108786, f7885(Value((a2_53467 + 8.6)), Value(f7886((a2_53467 + 8.6), K_53440, z_53448)), K_53440, z_53448)); const Value t108786r = invoke(t108785, NM(186), SITE(72004), t108786->a, uint32_t(t108786->n)); keep(t108786); t108786r; }); });
(void)({ const Value t108787 = c2_53443; ({ Arr* t108788 = array(1); spread(t108788, f7885(Value((a2_53467 + 8.6)), Value((num(deck4_53454) - 8.0)), K_53440, z_53448)); const Value t108788r = invoke(t108787, NM(186), SITE(72005), t108788->a, uint32_t(t108788->n)); keep(t108788); t108788r; }); });
const Value t108789 = listOf(f7885(Value(a2_53467), Value((num(deck4_53454) - 8.0)), K_53440, z_53448)); Value x12_53469 = element(t108789, 0.0); Value y12_53470 = element(t108789, 1.0);
(void)({ const Value t108790 = c2_53443; ({ const Value t108791[] = {x12_53469, y12_53470, Value((8.6 * num(m3_53446))), Value(0.0), Value(M_PI), Value(true)}; invoke(t108790, NM(196), SITE(72006), t108791, uint32_t(6)); }); });
(void)({ const Value t108792 = c2_53443; ({ Arr* t108793 = array(1); spread(t108793, f7885(Value((a2_53467 - 8.6)), Value(f7886((a2_53467 - 8.6), K_53440, z_53448)), K_53440, z_53448)); const Value t108793r = invoke(t108792, NM(186), SITE(72007), t108793->a, uint32_t(t108793->n)); keep(t108793); t108793r; }); });
(void)({ const Value t108794 = c2_53443; ({ Arr* t108795 = array(1); spread(t108795, f7885(Value((a2_53467 - 10.7)), Value(f7886((a2_53467 - 10.0), K_53440, z_53448)), K_53440, z_53448)); const Value t108795r = invoke(t108794, NM(186), SITE(72008), t108795->a, uint32_t(t108795->n)); keep(t108795); t108795r; }); });
if (truthy(e_53466)) {
(void)({ const Value t108796 = c2_53443; ({ Arr* t108797 = array(1); spread(t108797, f7885(Value((a2_53467 - 12.8)), Value(f7886((a2_53467 - 12.0), K_53440, z_53448)), K_53440, z_53448)); const Value t108797r = invoke(t108796, NM(186), SITE(72009), t108797->a, uint32_t(t108797->n)); keep(t108797); t108797r; }); });
}
}
} }
(void)({ const Value t108798 = c2_53443; ({ Arr* t108799 = array(1); spread(t108799, f7885(Value(va_53452), Value((num(deck4_53454) - 1.4)), K_53440, z_53448)); const Value t108799r = invoke(t108798, NM(186), SITE(72010), t108799->a, uint32_t(t108799->n)); keep(t108799); t108799r; }); });
(void)({ const Value t108800 = c2_53443; invoke(t108800, NM(185), SITE(72011), nullptr, uint32_t(0)); });
(void)({ const Value t108803 = ({ const Value t108801 = T5_53442; ({ const Value t108802[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t108801, NM(270), SITE(72012), t108802, uint32_t(1)); }); }); set(c2_53443, NM(27), t108803, SITE(72013)); t108803; });
(void)({ const Value t108804 = c2_53443; invoke(t108804, NM(182), SITE(72014), nullptr, uint32_t(0)); });
(void)({ const Value t108805 = get(T5_53442, NM(49), SITE(72015)); set(c2_53443, NM(179), t108805, SITE(72016)); t108805; });
(void)({ const double t108806 = 0.7; set(c2_53443, NM(183), Value(t108806), SITE(72017)); t108806; });
(void)({ const Value t108807 = c2_53443; invoke(t108807, NM(184), SITE(72018), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108808 = c2_53443; invoke(t108808, NM(180), SITE(72019), nullptr, uint32_t(0)); });
bool up6_53457 = true;
{ double X_53472 = ({ double t108811 = (num(get(i_53441, NM(78), SITE(72020))) - 900.0); Jmax(t108811, ({ Value t108810 = get(K_53440, NM(148), SITE(72021)); (num(t108810) - ((900.0 * num(z_53448)) / 420.0)); })); });
for (; ({ double t108812 = X_53472; less(Value(t108812), add(get(i_53441, NM(78), SITE(72022)), Value(900.0)), 0); }); (void)(X_53472 = (X_53472 + 30.0))) {
{
const Value t108814 = listOf(({ double t108813 = X_53472; f7885(Value(t108813), f7884(Value(X_53472), i_53441, K_53440, z_53448, deck4_53454), K_53440, z_53448); })); Value x_53473 = element(t108814, 0.0); Value y_53474 = element(t108814, 1.0);
if ((less(x_53473, Value((num(get(get(K_53440, NM(113), SITE(72023)), NM(7), SITE(72024))) - 40.0)), 0) || less(x_53473, add(get(K_53440, NM(327), SITE(72025)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t108815 = get(K_53440, NM(79), SITE(72026)); ({ const Value t108816[] = {Value(X_53472), z_53448}; invoke(t108815, NM(333), SITE(72027), t108816, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t108817 = X_53472; (t108817 - num(get(i_53441, NM(78), SITE(72028)))); })) > 90.0))) {
{
(void)(up6_53457 = true);
continue;
}
}
(void)({ const Value t108818 = c2_53443; const Value t108819 = element(t108818, (up6_53457 ? TX(117) : TX(116))); ({ const Value t108820[] = {x_53473, y_53474}; call(t108819, t108818, t108820, uint32_t(2)); }); });
(void)(up6_53457 = false);
}
} }
(void)({ const Value t108824 = ({ const Value t108821[] = {({ const Value t108822 = K_53440; ({ const Value t108823[] = {get(get(K_53440, NM(192), SITE(72029)), NM(49), SITE(72030)), get(L3_53445, NM(303), SITE(72031)), get(T5_53442, NM(393), SITE(72032))}; invoke(t108822, NM(264), SITE(72033), t108823, uint32_t(3)); }); }), Value(0.5)}; call(css12_53444, undefined, t108821, uint32_t(2)); }); set(c2_53443, NM(179), t108824, SITE(72034)); t108824; });
(void)({ const double t108825 = 0.8; set(c2_53443, NM(183), Value(t108825), SITE(72035)); t108825; });
(void)({ const Value t108826 = c2_53443; invoke(t108826, NM(184), SITE(72036), nullptr, uint32_t(0)); });
{ double j_53475 = 0.0;
for (; less(Value(j_53475), n3_53451, 0); (j_53475 = (j_53475 + 1.0))) {
{
double wx_53476 = (num(X02_53449) - ((num(dir_53450) * j_53475) * 17.4)); Value a2_53477 = f7885(Value((wx_53476 - 8.3)), f7884(Value((wx_53476 - 8.3)), i_53441, K_53440, z_53448, deck4_53454), K_53440, z_53448); Value b_53478 = f7885(Value((wx_53476 + 8.3)), f7884(Value((wx_53476 + 8.3)), i_53441, K_53440, z_53448, deck4_53454), K_53440, z_53448); double q2_53479 = (1.0 - num(({ const Value t108828[] = {Value(std::fabs((wx_53476 - num(get(i_53441, NM(78), SITE(72037)))))), Value(1900.0), Value(2250.0)}; call(G.ease_259, undefined, t108828, uint32_t(3)); })));
if ((((q2_53479 <= 0.0) || ({ double t108830 = ({ Value t108829 = element(a2_53477, 0.0); Jmax(num(t108829), num(element(b_53478, 0.0))); }); less(Value(t108830), get(get(K_53440, NM(113), SITE(72038)), NM(7), SITE(72039)), 0); })) || ({ double t108832 = ({ Value t108831 = element(a2_53477, 0.0); Jmin(num(t108831), num(element(b_53478, 0.0))); }); less(Value(t108832), get(K_53440, NM(327), SITE(72040)), 1); }))) {
continue;
}
(void)({ const Value t108833 = c2_53443; invoke(t108833, NM(35), SITE(72041), nullptr, uint32_t(0)); });
(void)({ const Value t108834 = c2_53443; const Value t108836 = get(t108834, NM(30), SITE(72042)); const double t108837 = (num(t108836) * q2_53479); set(t108834, NM(30), Value(t108837), SITE(72043)); t108837; });
(void)({ const Value t108838 = c2_53443; ({ const Value t108839[] = {Value((num(({ Value t108840 = element(a2_53477, 0.0); add(t108840, element(b_53478, 0.0)); })) / 2.0)), Value((num(({ Value t108841 = element(a2_53477, 1.0); add(t108841, element(b_53478, 1.0)); })) / 2.0))}; invoke(t108838, NM(201), SITE(72044), t108839, uint32_t(2)); }); });
(void)({ const Value t108842 = c2_53443; ({ const Value t108843[] = {Value(({ double t108846 = ({ Value t108844 = element(b_53478, 1.0); (num(t108844) - num(element(a2_53477, 1.0))); }); std::atan2(t108846, ({ Value t108845 = element(b_53478, 0.0); (num(t108845) - num(element(a2_53477, 0.0))); })); }))}; invoke(t108842, NM(650), SITE(72045), t108843, uint32_t(1)); }); });
double W9_53480 = (16.6 * num(m3_53446)); double h4_53481 = (3.5 * num(m3_53446));
(void)({ const Value t108849 = ({ const Value t108847 = T5_53442; ({ const Value t108848[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t108847, NM(270), SITE(72046), t108848, uint32_t(1)); }); }); set(c2_53443, NM(27), t108849, SITE(72047)); t108849; });
(void)({ const Value t108850 = get(T5_53442, NM(49), SITE(72048)); set(c2_53443, NM(179), t108850, SITE(72049)); t108850; });
(void)({ const double t108851 = 0.7; set(c2_53443, NM(183), Value(t108851), SITE(72050)); t108851; });
(void)({ const Value t108852 = c2_53443; invoke(t108852, NM(180), SITE(72051), nullptr, uint32_t(0)); });
(void)({ const Value t108853 = c2_53443; ({ const Value t108854[] = {Value(((-W9_53480) / 2.0)), Value(((-h4_53481) - (0.4 * num(m3_53446)))), Value(W9_53480), Value(h4_53481)}; invoke(t108853, NM(245), SITE(72052), t108854, uint32_t(4)); }); });
(void)({ const Value t108855 = c2_53443; invoke(t108855, NM(182), SITE(72053), nullptr, uint32_t(0)); });
(void)({ const Value t108856 = c2_53443; invoke(t108856, NM(184), SITE(72054), nullptr, uint32_t(0)); });
(void)({ const Value t108861 = ({ const Value t108857[] = {({ const Value t108858[] = {K_53440, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t108859 = L3_53445; ({ const Value t108860[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t108859, NM(132), SITE(72055), t108860, uint32_t(4)); }); }))))}; call(G.lamp_685, undefined, t108858, uint32_t(3)); })}; call(css12_53444, undefined, t108857, uint32_t(1)); }); set(c2_53443, NM(27), t108861, SITE(72056)); t108861; });
double g_53482 = Jmax(3.0, double(i32((W9_53480 / 3.2)) | i32(0.0)));
{ double e_53483 = 0.0;
for (; (e_53483 < Jmin(g_53482, 7.0)); (e_53483 = (e_53483 + 1.0))) {
(void)({ const Value t108863 = c2_53443; ({ const Value t108864[] = {Value((((-W9_53480) * 0.44) + (((e_53483 * W9_53480) * 0.88) / Jmin(g_53482, 7.0)))), Value(((-h4_53481) * 0.86)), Value((((W9_53480 * 0.88) / Jmin(g_53482, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_53481 * 0.36)))}; invoke(t108863, NM(46), SITE(72057), t108864, uint32_t(4)); }); });
} }
if (!truthy(j_53475)) {
{
(void)({ const Value t108866 = ({ const Value t108865[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_53445, NM(224), SITE(72058))))))}; call(css12_53444, undefined, t108865, uint32_t(2)); }); set(c2_53443, NM(27), t108866, SITE(72059)); t108866; });
(void)({ const Value t108867 = c2_53443; ({ const Value t108868[] = {Value((((num(dir_53450) * W9_53480) / 2.0) - 1.0)), Value(((-h4_53481) * 0.4)), Value(2.0), Value(1.6)}; invoke(t108867, NM(46), SITE(72060), t108868, uint32_t(4)); }); });
}
}
(void)({ const Value t108869 = c2_53443; invoke(t108869, NM(40), SITE(72061), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// chairlift 15046
Value w7904(const Call& c) { (void)c;     Value K_53560 = c[0]; Value i_53561 = c[1]; Value T5_53562 = c[2]; 
(void)f261(K_53560, i_53561, T5_53562, 1.0);
return undefined;
}
// dam 15222
Value w7923(const Call& c) { Globals& G = *now_; (void)c;     Value K_53678 = c[0]; Value i_53679 = c[1]; Value T5_53680 = c[2]; 
const Value t109330 = K_53678; needObject(t109330); Value c2_53681 = get(t109330, NM(160), SITE(72352)); Value css12_53682 = get(t109330, NM(263), SITE(72353)); Value L3_53683 = get(t109330, NM(192), SITE(72354)); const Value t109331 = T5_53680; needObject(t109331); Value m3_53684 = get(t109331, NM(265), SITE(72355)); Value X_53685 = get(t109331, NM(114), SITE(72356)); Value y_53686 = get(t109331, NM(8), SITE(72357)); double w_53687 = (95.0 + (60.0 * num(({ const Value t109332 = T5_53680; ({ const Value t109333[] = {Value(1.0)}; invoke(t109332, NM(158), SITE(72358), t109333, uint32_t(1)); }); })))); double h4_53688 = 62.0; double top3_53689 = (num(y_53686) - (h4_53688 * num(m3_53684)));

(void)({ const Value t109334 = c2_53681; invoke(t109334, NM(180), SITE(72359), nullptr, uint32_t(0)); });
(void)({ const Value t109335 = c2_53681; ({ const Value t109336[] = {Value((num(X_53685) - (w_53687 * num(m3_53684)))), Value(top3_53689)}; invoke(t109335, NM(187), SITE(72360), t109336, uint32_t(2)); }); });
(void)({ const Value t109337 = c2_53681; ({ const Value t109338[] = {X_53685, Value((top3_53689 + (5.0 * num(m3_53684)))), add(X_53685, Value((w_53687 * num(m3_53684)))), Value(top3_53689)}; invoke(t109337, NM(243), SITE(72361), t109338, uint32_t(4)); }); });
(void)({ const Value t109339 = c2_53681; ({ const Value t109340[] = {add(X_53685, Value(((w_53687 * 0.6) * num(m3_53684)))), add(y_53686, Value((6.0 * num(m3_53684))))}; invoke(t109339, NM(186), SITE(72362), t109340, uint32_t(2)); }); });
(void)({ const Value t109341 = c2_53681; ({ const Value t109342[] = {Value((num(X_53685) - ((w_53687 * 0.6) * num(m3_53684)))), add(y_53686, Value((6.0 * num(m3_53684))))}; invoke(t109341, NM(186), SITE(72363), t109342, uint32_t(2)); }); });
(void)({ const Value t109343 = c2_53681; invoke(t109343, NM(185), SITE(72364), nullptr, uint32_t(0)); });
(void)({ const Value t109346 = ({ const Value t109344 = T5_53680; ({ const Value t109345[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t109344, NM(270), SITE(72365), t109345, uint32_t(1)); }); }); set(c2_53681, NM(27), t109346, SITE(72366)); t109346; });
(void)({ const Value t109347 = c2_53681; invoke(t109347, NM(182), SITE(72367), nullptr, uint32_t(0)); });
(void)({ const Value t109348 = get(T5_53680, NM(49), SITE(72368)); set(c2_53681, NM(179), t109348, SITE(72369)); t109348; });
(void)({ const double t109349 = 0.8; set(c2_53681, NM(183), Value(t109349), SITE(72370)); t109349; });
(void)({ const Value t109350 = c2_53681; invoke(t109350, NM(184), SITE(72371), nullptr, uint32_t(0)); });
(void)({ const Value t109351 = c2_53681; invoke(t109351, NM(35), SITE(72372), nullptr, uint32_t(0)); });
(void)({ const double t109352 = 0.3; set(c2_53681, NM(30), Value(t109352), SITE(72373)); t109352; });
(void)({ const Value t109353 = c2_53681; invoke(t109353, NM(180), SITE(72374), nullptr, uint32_t(0)); });
{ double e_53695 = (-5.0);
for (; (e_53695 <= 5.0); (e_53695 = (e_53695 + 1.0))) {
{
(void)({ const Value t109355 = c2_53681; ({ const Value t109356[] = {add(X_53685, Value((((e_53695 * w_53687) * 0.17) * num(m3_53684)))), Value((top3_53689 + (3.0 * num(m3_53684))))}; invoke(t109355, NM(187), SITE(72375), t109356, uint32_t(2)); }); });
(void)({ const Value t109357 = c2_53681; ({ const Value t109358[] = {add(X_53685, Value((((e_53695 * w_53687) * 0.11) * num(m3_53684)))), add(y_53686, Value((4.0 * num(m3_53684))))}; invoke(t109357, NM(186), SITE(72376), t109358, uint32_t(2)); }); });
}
} }
(void)({ const Value t109359 = c2_53681; invoke(t109359, NM(184), SITE(72377), nullptr, uint32_t(0)); });
(void)({ const Value t109360 = c2_53681; invoke(t109360, NM(40), SITE(72378), nullptr, uint32_t(0)); });
(void)({ const Value t109364 = ({ const Value t109361[] = {({ const Value t109362 = K_53678; ({ const Value t109363[] = {get(L3_53683, NM(303), SITE(72379)), G.WHITE5_677, Value((0.3 + (0.5 * num(get(L3_53683, NM(293), SITE(72380))))))}; invoke(t109362, NM(264), SITE(72381), t109363, uint32_t(3)); }); }), Value(0.75)}; call(css12_53682, undefined, t109361, uint32_t(2)); }); set(c2_53681, NM(27), t109364, SITE(72382)); t109364; });
if (less(({ const Value t109365 = T5_53680; ({ const Value t109366[] = {Value(2.0)}; invoke(t109365, NM(158), SITE(72383), t109366, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t109367 = c2_53681; ({ const Value t109368[] = {Value((num(X_53685) - 1.0)), Value((top3_53689 + (3.0 * num(m3_53684)))), Value(2.2), Value((h4_53688 * num(m3_53684)))}; invoke(t109367, NM(46), SITE(72384), t109368, uint32_t(4)); }); });
}
(void)f7924((-1.0), c2_53681, X_53685, w_53687, m3_53684, y_53686, h4_53688, top3_53689, i_53679, K_53678, L3_53683, T5_53680, css12_53682);
(void)f7924(1.0, c2_53681, X_53685, w_53687, m3_53684, y_53686, h4_53688, top3_53689, i_53679, K_53678, L3_53683, T5_53680, css12_53682);
{ double e_53696 = (-6.0);
for (; (e_53696 <= 6.0); (e_53696 = (e_53696 + 1.0))) {
{
Value a2_53697 = ({ const Value t109370 = L3_53683; ({ const Value t109371[] = {Value(((e_53696 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t109370, NM(132), SITE(72385), t109371, uint32_t(4)); }); });
if (less(a2_53697, Value(0.01), 1)) {
(void)({ const Value t109373 = ({ const Value t109372[] = {G.WARM7_678, Value((0.8 * num(a2_53697)))}; call(css12_53682, undefined, t109372, uint32_t(2)); }); set(c2_53681, NM(27), t109373, SITE(72386)); t109373; });
(void)({ const Value t109374 = c2_53681; ({ const Value t109375[] = {add(X_53685, Value((((e_53696 * w_53687) * 0.15) * num(m3_53684)))), Value((top3_53689 - 1.5)), Value(1.2), Value(1.2)}; invoke(t109374, NM(46), SITE(72387), t109375, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// band 15860
Value w7955(const Call& c) { Globals& G = *now_; (void)c;     Value K_53925 = c[0]; Value q2_53926 = c[1]; Value T5_53927 = c[2]; 
const Value t110199 = K_53925; needObject(t110199); Value c2_53928 = get(t110199, NM(160), SITE(73021)); const Value t110200 = T5_53927; needObject(t110200); Value m3_53929 = get(t110200, NM(265), SITE(73022));
{ double j_53930 = 0.0;
for (; (j_53930 < 9.0); (j_53930 = (j_53930 + 1.0))) {
{
Value X_53931 = ({ Value t110202 = get(q2_53926, NM(78), SITE(73023)); add(t110202, Value(((j_53930 - 4.0) * 1.35))); }); const Value t110205 = listOf(({ const Value t110203 = T5_53927; ({ const Value t110204[] = {X_53931}; invoke(t110203, NM(54), SITE(73024), t110204, uint32_t(1)); }); })); Value x_53932 = element(t110205, 0.0); Value y_53933 = element(t110205, 1.0);
(void)({ const Value t110206 = K_53925; ({ const Value t110207[] = {X_53931, get(q2_53926, NM(139), SITE(73025)), made(SHAPE(1321), {TX(6676), TX(6677), Value(2.0), TX(6678), Value(1.0), TX(949)})}; invoke(t110206, NM(157), SITE(73026), t110207, uint32_t(3)); }); });
(void)({ const Value t110211 = ({ const Value t110210 = ({ const Value t110208 = T5_53927; ({ const Value t110209[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t110208, NM(182), SITE(73027), t110209, uint32_t(1)); }); }); set(c2_53928, NM(27), t110210, SITE(73028)); t110210; }); set(c2_53928, NM(179), t110211, SITE(73029)); t110211; });
if ((Jmod(j_53930, 4.0) == 3.0)) {
{
(void)({ const Value t110214 = ({ const Value t110212 = T5_53927; ({ const Value t110213[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t110212, NM(182), SITE(73030), t110213, uint32_t(1)); }); }); set(c2_53928, NM(27), t110214, SITE(73031)); t110214; });
(void)({ const Value t110215 = c2_53928; invoke(t110215, NM(180), SITE(73032), nullptr, uint32_t(0)); });
(void)({ const Value t110216 = c2_53928; ({ const Value t110217[] = {add(x_53932, Value((0.4 * num(m3_53929)))), Value((num(y_53933) - (1.05 * num(m3_53929)))), Value((0.2 * num(m3_53929))), Value((0.42 * num(m3_53929))), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110216, NM(181), SITE(73033), t110217, uint32_t(7)); }); });
(void)({ const Value t110218 = c2_53928; invoke(t110218, NM(182), SITE(73034), nullptr, uint32_t(0)); });
(void)({ const Value t110219 = get(T5_53927, NM(269), SITE(73035)); set(c2_53928, NM(179), t110219, SITE(73036)); t110219; });
(void)({ const double t110220 = 0.7; set(c2_53928, NM(183), Value(t110220), SITE(73037)); t110220; });
(void)({ const Value t110221 = c2_53928; invoke(t110221, NM(184), SITE(73038), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t110222 = Jmax(1.0, (0.07 * num(m3_53929))); set(c2_53928, NM(183), Value(t110222), SITE(73039)); t110222; });
(void)({ const Value t110223 = c2_53928; invoke(t110223, NM(180), SITE(73040), nullptr, uint32_t(0)); });
(void)({ const Value t110224 = c2_53928; ({ const Value t110225[] = {add(x_53932, Value((0.16 * num(m3_53929)))), Value((num(y_53933) - (1.5 * num(m3_53929))))}; invoke(t110224, NM(187), SITE(73041), t110225, uint32_t(2)); }); });
(void)({ const Value t110226 = c2_53928; ({ const Value t110227[] = {add(x_53932, Value((0.7 * num(m3_53929)))), Value((num(y_53933) - (1.46 * num(m3_53929))))}; invoke(t110226, NM(186), SITE(73042), t110227, uint32_t(2)); }); });
(void)({ const Value t110228 = c2_53928; invoke(t110228, NM(184), SITE(73043), nullptr, uint32_t(0)); });
(void)({ const Value t110229 = c2_53928; invoke(t110229, NM(180), SITE(73044), nullptr, uint32_t(0)); });
(void)({ const Value t110230 = c2_53928; ({ const Value t110231[] = {add(x_53932, Value((0.66 * num(m3_53929)))), Value((num(y_53933) - (1.47 * num(m3_53929))))}; invoke(t110230, NM(187), SITE(73045), t110231, uint32_t(2)); }); });
(void)({ const Value t110232 = c2_53928; ({ const Value t110233[] = {add(x_53932, Value((0.92 * num(m3_53929)))), Value((num(y_53933) - (1.64 * num(m3_53929))))}; invoke(t110232, NM(186), SITE(73046), t110233, uint32_t(2)); }); });
(void)({ const Value t110234 = c2_53928; ({ const Value t110235[] = {add(x_53932, Value((0.92 * num(m3_53929)))), Value((num(y_53933) - (1.3 * num(m3_53929))))}; invoke(t110234, NM(186), SITE(73047), t110235, uint32_t(2)); }); });
(void)({ const Value t110236 = c2_53928; invoke(t110236, NM(182), SITE(73048), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t110237 = K_53925; ({ const Value t110238[] = {add(get(q2_53926, NM(78), SITE(73049)), Value(7.4)), get(q2_53926, NM(139), SITE(73050)), ({ Obj* t110239 = object(5); copyInto(t110239, ({ const Value t110240 = K_53925; ({ const Value t110241[] = {get(q2_53926, NM(141), SITE(73051))}; invoke(t110240, NM(379), SITE(73052), t110241, uint32_t(1)); }); })); t110239->put(NM(144), TX(1291)); t110239->put(NM(145), Value((-1.0))); t110239->put(NM(104), Value(2.0)); t110239->put(NM(105), TX(6678)); Value{t110239}; })}; invoke(t110237, NM(157), SITE(73053), t110238, uint32_t(3)); }); });
return undefined;
}
// tourers 16129
Value w7970(const Call& c) { Globals& G = *now_; (void)c;     Value K_54046 = c[0]; Value q2_54047 = c[1]; Value T5_54048 = c[2]; 
const Value t110686 = K_54046; needObject(t110686); Value c2_54049 = get(t110686, NM(160), SITE(73403));
{ double j_54050 = 0.0;
for (; (j_54050 < 4.0); (j_54050 = (j_54050 + 1.0))) {
{
Value a2_54051 = ({ const Value t110688[] = {K_54046, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t110689 = T5_54048; ({ const Value t110690[] = {Value(1.0)}; invoke(t110689, NM(158), SITE(73404), t110690, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t110688, uint32_t(5)); }); double X_54052 = ({ Value t110693 = ({ Value t110691 = get(q2_54047, NM(78), SITE(73405)); add(t110691, get(a2_54051, NM(7), SITE(73406))); }); (num(t110693) - (({ Value t110692 = get(a2_54051, NM(145), SITE(73407)); (num(t110692) * j_54050); }) * 3.4)); }); const Value t110696 = listOf(({ const Value t110694 = T5_54048; ({ const Value t110695[] = {Value(X_54052)}; invoke(t110694, NM(54), SITE(73408), t110695, uint32_t(1)); }); })); Value x_54053 = element(t110696, 0.0); Value y_54054 = element(t110696, 1.0);
(void)({ const Value t110697 = K_54046; ({ const Value t110698[] = {Value(X_54052), get(q2_54047, NM(139), SITE(73409)), ({ Obj* t110699 = object(7); copyInto(t110699, ({ const Value t110700 = K_54046; ({ const Value t110701[] = {({ Value t110702 = get(q2_54047, NM(141), SITE(73410)); add(t110702, Value(j_54050)); })}; invoke(t110700, NM(379), SITE(73411), t110701, uint32_t(1)); }); })); t110699->put(NM(142), Value(({ double t110703 = (num(get(a2_54051, NM(111), SITE(73412))) * 4.0); (t110703 + j_54050); }))); t110699->put(NM(145), get(a2_54051, NM(145), SITE(73413))); t110699->put(NM(58), TX(945)); t110699->put(NM(104), Value(3.0)); t110699->put(NM(105), ({ Value t110704 = G.HATS_693; element(t110704, j_54050); })); t110699->put(NM(169), TX(713)); Value{t110699}; })}; invoke(t110697, NM(157), SITE(73414), t110698, uint32_t(3)); }); });
(void)({ const Value t110707 = ({ const Value t110705 = T5_54048; ({ const Value t110706[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t110705, NM(182), SITE(73415), t110706, uint32_t(1)); }); }); set(c2_54049, NM(179), t110707, SITE(73416)); t110707; });
(void)({ const double t110708 = 1.0; set(c2_54049, NM(183), Value(t110708), SITE(73417)); t110708; });
(void)({ const Value t110709 = c2_54049; invoke(t110709, NM(180), SITE(73418), nullptr, uint32_t(0)); });
(void)({ const Value t110710 = c2_54049; ({ const Value t110711[] = {Value((num(x_54053) - (0.85 * num(get(T5_54048, NM(265), SITE(73419)))))), add(y_54054, Value(0.4))}; invoke(t110710, NM(187), SITE(73420), t110711, uint32_t(2)); }); });
(void)({ const Value t110712 = c2_54049; ({ const Value t110713[] = {add(x_54053, Value((0.85 * num(get(T5_54048, NM(265), SITE(73421)))))), add(y_54054, Value(0.4))}; invoke(t110712, NM(186), SITE(73422), t110713, uint32_t(2)); }); });
(void)({ const Value t110714 = c2_54049; invoke(t110714, NM(184), SITE(73423), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 17190
Value w8025(const Call& c) { (void)c;   const double W9_54548 = num(c.fn->held_()[0]);  Value __54550 = c[0]; Value q2_54551 = c[1]; 
return listed({listed({Value(((-W9_54548) + ((num(q2_54551) * W9_54548) / 11.0))), Value(0.0)}), listed({Value(((-W9_54548) + ((num(q2_54551) * W9_54548) / 11.0))), Value(1.5)})});
}
// on13 18141
double f8118(Value X_55193, Value sd_55176, Value K_55167) { Globals& G = *now_; 
return ({ Value t113949 = ({ const Value t113946[] = {sd_55176, X_55193}; call(G.pit_725, undefined, t113946, uint32_t(2)); }); (num(t113949) * num(({ const Value t113947 = get(K_55167, NM(150), SITE(75392)); ({ const Value t113948[] = {X_55193, Value(function(w8119, "", 1, {}, 2))}; invoke(t113947, NM(329), SITE(75393), t113948, uint32_t(2)); }); }))); });
}
Value w8118(const Call& c) { (void)c; const Value sd_55176 = c.fn->held_()[0]; const Value K_55167 = c.fn->held_()[1]; return Value(f8118(c[0], sd_55176, K_55167)); }
// species 19025
Value w8172(const Call& c) { (void)c;     Value r_55365 = c[0]; 
return (less(r_55365, Value(0.55), 0) ? listed({TX(121), Value(8.0), Value(16.0)}) : (less(r_55365, Value(0.85), 0) ? listed({TX(6695), Value(7.0), Value(13.0)}) : listed({TX(97), Value(0.8), Value(2.4)})));
}
// cyc 19125
Value w8178(const Call& c) { (void)c;     Value K_55375 = c[0]; Value q2_55376 = c[1]; Value X_55377 = c[2]; Value dir_55378 = c[3]; Value way3_55379 = c[4]; Value i_55380 = c[5]; Value t114235 = c[6]; if (t114235.undef()) t114235 = Value(object()); Value o_55381 = t114235; 
return ({ const Value t114236 = K_55375; ({ const Value t114237[] = {({ Obj* t114238 = object(9); t114238->put(NM(164), TX(2048)); t114238->put(NM(78), X_55377); t114238->put(NM(145), dir_55378); t114238->put(NM(188), Value(4.0)); t114238->put(NM(59), Value(1.8)); t114238->put(NM(297), ({ Value t114239 = listed({TX(6706), TX(6707), TX(6708), TX(6709)}); element(t114239, double(i32(num(i_55380)) & i32(3.0))); })); t114238->put(NM(565), Value((num(way3_55379) * 3.0))); t114238->put(NM(706), Value(less(get(get(K_55375, NM(192), SITE(75610)), NM(378), SITE(75611)), Value(1.0), 1))); copyInto(t114238, o_55381); Value{t114238}; }), get(q2_55376, NM(139), SITE(75612)), Value(function(w8179, "", 1, {K_55375, q2_55376}, 2))}; invoke(t114236, NM(1513), SITE(75613), t114237, uint32_t(3)); }); });
}
// function 19648
Value w8226(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55695 = c.fn->held_()[0]; const Value r_55703 = c.fn->held_()[1]; const Value a2_55702 = c.fn->held_()[2];  Value e_55704 = c[0]; 
double u_55705 = ({ double t115084 = ((num(get(g_55695, NM(111), SITE(76136))) / num(r_55703)) * (-1.0)); (t115084 + ((num(e_55704) * G.TAU7_458) / 6.0)); });
return listed({listed({Value((num(a2_55702) - (std::cos(u_55705) * num(r_55703)))), Value((num(r_55703) - (std::sin(u_55705) * num(r_55703))))}), listed({add(a2_55702, Value((std::cos(u_55705) * num(r_55703)))), add(r_55703, Value((std::sin(u_55705) * num(r_55703))))})});
}
// terrace 19919
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value sd_55854 = c[0]; Value X_55855 = c[1]; 
return ({ const Value t115576[] = {({ const Value t115577[] = {sd_55854, Value(1470.0), Value((num(X_55855) / 520.0))}; call(G.noise_261, undefined, t115577, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_259, undefined, t115576, uint32_t(3)); });
}
// species 20068
Value w8261(const Call& c) { (void)c;     Value r_55900 = c[0]; 
return (less(r_55900, Value(0.6), 0) ? listed({TX(91), Value(9.0), Value(18.0)}) : (less(r_55900, Value(0.82), 0) ? listed({TX(119), Value(12.0), Value(20.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// straw2 21274
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value o_56024 = c[0]; 
return ({ const Value t115788 = ({ const Value t115786 = ({ const Value t115784[] = {o_56024}; call(G.isLoaded_854, undefined, t115784, uint32_t(1)); }); !truthy(t115786) ? t115786 : Value(!truthy(({ const Value t115785[] = {Value(std::fabs(num(get(o_56024, NM(50), SITE(76506)))))}; call(G.loadOf_852, undefined, t115785, uint32_t(1)); }))); }); !truthy(t115788) ? t115788 : Value(less(({ const Value t115787[] = {Value(std::fabs(num(get(o_56024, NM(50), SITE(76507))))), Value(6.0), Value(91.0)}; call(G.hash_260, undefined, t115787, uint32_t(3)); }), Value(0.8), 0)); });
}
// function 21313
Value w8314(const Call& c) { (void)c;   const double k_56069 = num(c.fn->held_()[0]);  Value v_56071 = c[0]; 
return Value(Jmin(255.0, (num(v_56071) * (k_56069 + 0.2))));
}
// function 22994
Value w8368(const Call& c) { (void)c;   const Value g_56310 = c.fn->held_()[0];  const Value t116254 = listOf(c[0]); Value c2_56311 = element(t116254, 0.0); Value p_56312 = element(t116254, 1.0); 
return ({ const Value t116255 = g_56310; ({ const Value t116256[] = {p_56312, c2_56311}; invoke(t116255, NM(45), SITE(76708), t116256, uint32_t(2)); }); });
}
// draw 23059
Value w8374(const Call& c) { (void)c;     Value x_56341 = c[0]; Value w_56342 = c[1]; Value h4_56343 = c[2]; 
Value g_56344 = ({ const Value t116333 = x_56341; ({ const Value t116334[] = {Value(0.0), h4_56343, w_56342, Value(0.0)}; invoke(t116333, NM(295), SITE(76752), t116334, uint32_t(4)); }); });
{ double i_56345 = 0.0;
for (; (i_56345 <= 12.0); (i_56345 = (i_56345 + 1.0))) {
(void)({ const Value t116336 = g_56344; ({ const Value t116337[] = {Value((i_56345 / 12.0)), glue({TX(6841), Value((i_56345 * 30.0)), TX(6846)})}; invoke(t116336, NM(45), SITE(76753), t116337, uint32_t(2)); }); });
} }
(void)({ const Value t116338 = g_56344; set(x_56341, NM(27), t116338, SITE(76754)); t116338; });
(void)({ const Value t116339 = x_56341; ({ const Value t116340[] = {Value(0.0), Value(0.0), w_56342, h4_56343}; invoke(t116339, NM(46), SITE(76755), t116340, uint32_t(4)); }); });
return undefined;
}
// ruby 23119
Value w8385(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56371 = c[0]; Value b_56372 = c[1]; Value lamp8_56373 = c[2]; 
Value r_56374 = element(q2_56371, 0.0);
if (((((less(r_56374, Value(40.0), 2) || (less(r_56374, Value(190.0), 3) && !truthy(lamp8_56373))) || less(r_56374, Value((num(element(q2_56371, 1.0)) * 2.4)), 0)) || less(r_56374, Value((num(element(q2_56371, 2.0)) * 2.0)), 0)) || (less(element(q2_56371, 1.0), Value(58.0), 1) && ({ Value t116381 = element(q2_56371, 1.0); less(t116381, Value((num(element(q2_56371, 2.0)) * 1.8)), 1); })))) {
return q2_56371;
}
bool red_56375 = (({ Value t116382 = element(b_56372, 0.0); less(t116382, Value((num(element(b_56372, 1.0)) * 1.8)), 1); }) && ({ Value t116383 = element(b_56372, 0.0); less(t116383, Value((num(element(b_56372, 2.0)) * 1.4)), 1); })); double low9_56376 = (red_56375 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_56372, 0.0))) / 34.0))) : 0.0); double to2_56377 = (truthy(({ const Value t116384[] = {b_56372}; call(G.darkRed_930, undefined, t116384, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_56374) * 0.92))) : Jmin(Jmin(num(r_56374), (97.0 - (low9_56376 * 14.0))), ((38.0 - (low9_56376 * 10.0)) + (num(r_56374) * (0.37 - (low9_56376 * 0.09)))))); double k_56378 = (to2_56377 / num(r_56374));
return listed({Value(to2_56377), Value((num(element(q2_56371, 1.0)) * k_56378)), Value((num(element(q2_56371, 2.0)) * k_56378))});
}
// function 23284
Value w8393(const Call& c) { (void)c;     Value q2_56407 = c[0]; 
return ({ const Value t116470 = q2_56407; ({ const Value t116471[] = {TX(322)}; invoke(t116470, NM(20), SITE(76804), t116471, uint32_t(1)); }); });
}
// function 26138
Value w8411(const Call& c) { (void)c;   const Value U2_56463 = c.fn->held_()[0];  Value v_56493 = c[0]; 
return Value(({ double t116620 = ({ Value t116618 = element(v_56493, 0.0); (num(t116618) * num(element(U2_56463, 0.0))); }); (t116620 + ({ Value t116619 = element(v_56493, 1.0); (num(t116619) * num(element(U2_56463, 1.0))); })); }));
}
// rgb3 26358
Value w8451(const Call& c) { (void)c;     Value h4_56570 = c[0]; 
return ({ const Value t116847 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116848[] = {Value(function(w8452, "", 1, {h4_56570}, 2))}; invoke(t116847, NM(16), SITE(77027), t116848, uint32_t(1)); }); });
}
// dress 26363
Value w8454(const Call& c) { Globals& G = *now_; (void)c;     Value i_56576 = c[0]; Value coat3_56577 = c[1]; 
Value A3_56578 = element(G.ART_971, i_56576); Value c2_56579 = (equal(element(({ const Value t116859 = coat3_56577; truthy(t116859) ? t116859 : TX(2); }), 0.0), TX(533)) ? coat3_56577 : TX(386)); double n3_56580 = ({ double t116860 = (num(i_56576) * 7.0); Jmod(t116860, num(lengthOf(G.SUITS_986, SITE(77030)))); }); Value s2_56581 = ({ const Value t116865 = ({ const Value t116863 = ({ const Value t116861 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t116862[] = {Value(function(w8455, "", 1, {Value(n3_56580)}, 2))}; invoke(t116861, NM(16), SITE(77031), t116862, uint32_t(1)); }); }); ({ const Value t116864[] = {Value(function(w8456, "", 1, {c2_56579}, 2))}; invoke(t116863, NM(381), SITE(77032), t116864, uint32_t(1)); }); }); truthy(t116865) ? t116865 : element(G.SUITS_986, 2.0); });
return ({ Obj* t116866 = object(2); copyInto(t116866, (truthy(({ Value t116868; t116868 = ({ const Value t116869 = A3_56578; if (t116869.none()) goto L116867; get(t116869, NM(1848), SITE(77033)); }); L116867: t116868; })) ? made(SHAPE(1382), {G.SUIT_963, TX(6862), TX(385)}) : made(SHAPE(1383), {element(s2_56581, 0.0), element(s2_56581, 1.0)}))); copyInto(t116866, (truthy(({ Value t116871; t116871 = ({ const Value t116872 = A3_56578; if (t116872.none()) goto L116870; get(t116872, NM(104), SITE(77035)); }); L116870: t116871; })) ? made(SHAPE(1384), {get(A3_56578, NM(104), SITE(77034))}) : Value(0.0))); Value{t116866}; });
}
// function 27695
Value w8468(const Call& c) { (void)c;   const Value c2_56624 = c.fn->held_()[0];  Value q2_56626 = c[0]; Value i_56627 = c[1]; 
return ({ const Value t116924 = c2_56624; const Value t116925 = element(t116924, (truthy(i_56627) ? TX(116) : TX(117))); ({ const Value t116926[] = {element(q2_56626, 0.0), element(q2_56626, 1.0)}; call(t116925, t116924, t116926, uint32_t(2)); }); });
}
// alone 30630
Value w8682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_57576 = c[0]; Value f3_57577 = c[1]; 
Value was_57578 = get(self, NM(322), SITE(79383));
(void)({ const Value t119276 = (less(get(q2_57576, NM(145), SITE(79384)), Value(0.0), 1) ? q2_57576 : was_57578); set(self, NM(322), t119276, SITE(79385)); t119276; });
Value r_57579 = call(f3_57577, undefined, nullptr, uint32_t(0));
(void)({ const Value t119277 = was_57578; set(self, NM(322), t119277, SITE(79386)); t119277; });
return r_57579;
}
// function 30645
Value w8688(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_57591 = c.fn->held_()[0]; const Value e_57588 = c.fn->held_()[1]; const Value m3_57595 = c.fn->held_()[2]; const Value W9_57583 = c.fn->held_()[3]; const Value h4_57592 = c.fn->held_()[4]; const Value L3_57593 = c.fn->held_()[5]; const Value o_57580 = c.fn->held_()[6];   
return ({ const Value t119331 = ({ const Value t119327 = ({ const Value t119321 = self; ({ const Value t119322[] = {q2_57591, get(e_57588, NM(1175), SITE(79420)), ({ const Value t119323[] = {Value(1.85)}; call(m3_57595, undefined, t119323, uint32_t(1)); }), W9_57583, f8687(Value(1.85), L3_57593, o_57580, m3_57595, e_57588, W9_57583)}; invoke(t119321, NM(381), SITE(79421), t119322, uint32_t(5)); }); }); truthy(t119327) ? t119327 : ({ const Value t119324 = self; ({ const Value t119325[] = {q2_57591, get(e_57588, NM(1175), SITE(79422)), ({ const Value t119326[] = {Value(1.6)}; call(m3_57595, undefined, t119326, uint32_t(1)); }), W9_57583, f8687(h4_57592, L3_57593, o_57580, m3_57595, e_57588, W9_57583)}; invoke(t119324, NM(60), SITE(79423), t119325, uint32_t(5)); }); }); }); truthy(t119331) ? t119331 : ({ const Value t119328 = self; ({ const Value t119329[] = {q2_57591, get(e_57588, NM(1175), SITE(79424)), ({ const Value t119330[] = {h4_57592}; call(m3_57595, undefined, t119330, uint32_t(1)); }), W9_57583, f8687(h4_57592, L3_57593, o_57580, m3_57595, e_57588, W9_57583)}; invoke(t119328, NM(60), SITE(79425), t119329, uint32_t(5)); }); }); });
}
// hits 31098
Value w8728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57823 = c[0]; Value me_57824 = c[1]; Value t119932 = c[2]; if (t119932.undef()) t119932 = ({ const Value t119933 = get(get(self, NM(562), SITE(80062)), NM(4), SITE(80063)); ({ const Value t119934[] = {get(o_57823, NM(78), SITE(80064)), get(o_57823, NM(54), SITE(80065)), get(o_57823, NM(145), SITE(80066))}; invoke(t119933, NM(139), SITE(80067), t119934, uint32_t(3)); }); }); Value z_57825 = t119932; Value t119935 = c[3]; if (t119935.undef()) t119935 = Value(0.1); Value air_57826 = t119935; 
Value h4_57827 = add(({ const Value t119936[] = {o_57823}; call(G.halfOf_1136, undefined, t119936, uint32_t(1)); }), air_57826);
return Value((({ Value t119937 = add(z_57825, h4_57827); less(t119937, get(me_57824, NM(126), SITE(80068)), 1); }) && ({ double t119938 = (num(z_57825) - num(h4_57827)); less(Value(t119938), get(me_57824, NM(127), SITE(80069)), 0); })));
}
// night 31789
Value w8784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t121016 = c[0]; if (t121016.undef()) t121016 = Value(21.0); Value t_58145 = t121016; 
double h4_58146 = Jmod(num(add(t_58145, Value(24.0))), 24.0);
return ((h4_58146 > 12.0) ? ((h4_58146 < 21.0) ? Value(0.7) : ({ const Value t121017[] = {Value(0.7), Value(0.5), ({ const Value t121018[] = {Value(((h4_58146 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t121018, uint32_t(3)); })}; call(G.mix3_257, undefined, t121017, uint32_t(3)); })) : ((h4_58146 < 1.0) ? ({ const Value t121019[] = {Value(0.5), Value(0.45), Value(h4_58146)}; call(G.mix3_257, undefined, t121019, uint32_t(3)); }) : ((h4_58146 < 4.0) ? Value(0.45) : ({ const Value t121020[] = {Value(0.45), Value(0.75), ({ const Value t121021[] = {Value(((h4_58146 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t121021, uint32_t(3)); })}; call(G.mix3_257, undefined, t121020, uint32_t(3)); }))));
}
// macaqueWalk 36874
Value w9003(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58943 = c[0]; Value x_58944 = c[1]; Value y_58945 = c[2]; Value m3_58946 = c[3]; Value o_58947 = c[4]; 
return f953(c2_58943, x_58944, y_58945, m3_58946, o_58947, get(G.KINDS3_1284, NM(2894), SITE(83264)), 1.0);
}
// function 37849
Value w9114(const Call& c) { (void)c;     Value a2_59332 = c[0]; 
return ({ const bool t123960 = !truthy(get(a2_59332, NM(1070), SITE(83851))); !t123960 ? Value(t123960) : lengthOf(get(get(a2_59332, NM(766), SITE(83852)), NM(1532), SITE(83853)), SITE(83854)); });
}
// function 39339
Value w9216(const Call& c) { Globals& G = *now_; (void)c;   const Value x_59823 = c.fn->held_()[0]; const Value len2_59808 = c.fn->held_()[1]; const Value lane3_59807 = c.fn->held_()[2]; const bool rest5_59812 = truthy(c.fn->held_()[3]);  const Value t125661 = listOf(c[0]); Value s2_59824 = element(t125661, 0.0); Value n3_59825 = element(t125661, 1.0); Value t125662 = element(t125661, 2.0); if (t125662.undef()) t125662 = Value(0.0); Value in__59826 = t125662; 
return Value((less(s2_59824, x_59823, 1) ? ({ double t125666 = (num(s2_59824) - num(x_59823)); (t125666 >= (({ double t125665 = (num(add(n3_59825, len2_59808)) / 2.0); (t125665 + ({ double t125664 = G.KEEP3_1350; Jmax(Jmax(t125664, num(add(({ const Value t125663[] = {len2_59808}; call(G.need_1371, undefined, t125663, uint32_t(1)); }), Value(0.15)))), num(in__59826)); })); }) - 0.01)); }) : (({ double t125671 = (num(x_59823) - num(s2_59824)); (t125671 >= ({ double t125670 = (num(add(n3_59825, len2_59808)) / 2.0); (t125670 + ({ Value t125669 = ({ const Value t125667[] = {len2_59808}; call(G.into_1369, undefined, t125667, uint32_t(1)); }); Jmax(num(t125669), num(add(({ const Value t125668[] = {n3_59825}; call(G.need_1371, undefined, t125668, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_59807, TX(1439)) || rest5_59812) || less(len2_59808, Value(5.6), 0)))));
}
// function 45079
Value w9408(const Call& c) { (void)c;   const Value S37_60425 = c.fn->held_()[0];  Value a2_60433 = c[0]; 
return ({ const Value t128946 = a2_60433; ({ const Value t128947[] = {({ const Value t128948 = S37_60425; ({ const Value t128949[] = {TX(70), TX(1291), TX(1086), TX(1138)}; invoke(t128948, NM(1063), SITE(87472), t128949, uint32_t(4)); }); }), Value(5.0)}; invoke(t128946, NM(1066), SITE(87473), t128947, uint32_t(2)); }); });
}
// function 45088
Value w9409(const Call& c) { (void)c;     Value a2_60434 = c[0]; 
return ({ const Value t128950 = a2_60434; ({ const Value t128951[] = {Value(1.0)}; invoke(t128950, NM(581), SITE(87474), t128951, uint32_t(1)); }); });
}
// now 46120
Value w9446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1015), SITE(87918)), NM(577), SITE(87919));
}
// loop 46337
Value w9486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60684 = c[0]; Value a2_60685 = c[1]; Value t129795 = c[2]; if (t129795.undef()) t129795 = Value((-16.0)); Value dB_60686 = t129795; 
Value q2_60687 = made(SHAPE(1533), {k_60684, dB_60686, a2_60685, self});
(void)({ const Value t129796 = get(get(self, NM(1015), SITE(88170)), NM(2927), SITE(88171)); ({ const Value t129797[] = {q2_60687}; invoke(t129796, NM(241), SITE(88172), t129797, uint32_t(1)); }); });
return Value(function(w9487, "", 0, {q2_60687, self}, 2));
}
// run 46538
Value w9503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60766 = c[0]; Value gen_60767 = c[1]; 
(void)({ const Value t130142 = get(self, NM(2930), SITE(88528)); ({ const Value t130143[] = {S37_60766}; invoke(t130142, NM(2), SITE(88529), t130143, uint32_t(1)); }); });
(void)({ const Value t130144 = get(self, NM(153), SITE(88530)); set(S37_60766, NM(131), t130144, SITE(88531)); t130144; });
Value q2_60768 = made(SHAPE(1531), {gen_60767, Value(false)});
if (!truthy(get(({ const Value t130145 = gen_60767; invoke(t130145, NM(526), SITE(88532), nullptr, uint32_t(0)); }), NM(1004), SITE(88533)))) {
(void)({ const Value t130146 = get(S37_60766, NM(1532), SITE(88534)); ({ const Value t130147[] = {q2_60768}; invoke(t130146, NM(2), SITE(88535), t130147, uint32_t(1)); }); });
}
(void)({ Value t130149; t130149 = ({ const Value t130150 = self; const Value t130151 = get(t130150, NM(1993), SITE(88536)); if (t130151.none()) goto L130148; ({ const Value t130152[] = {made(SHAPE(1539), {get(self, NM(153), SITE(88537)), get(get(S37_60766, NM(1037), SITE(88538)), NM(50), SITE(88539)), get(get(S37_60766, NM(1037), SITE(88540)), NM(158), SITE(88541))})}; call(t130151, t130150, t130152, uint32_t(1)); }); }); L130148: t130149; });
return undefined;
}
// covered 46739
Value w9551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60892 = c[0]; Value z_60893 = c[1]; Value half6_60894 = c[2]; 
Value E2_60895 = get(self, NM(954), SITE(88900));
if ((!truthy(E2_60895) || equal(get(get(self, NM(1071), SITE(88901)), NM(57), SITE(88902)), TX(42)))) {
return Value((truthy(({ const Value t130506 = ({ const Value t130505 = get(self, NM(994), SITE(88910)); !truthy(t130505) ? t130505 : E2_60895; }); !truthy(t130506) ? t130506 : Value(less(z_60893, get(get(self, NM(994), SITE(88911)), NM(139), SITE(88912)), 1)); })) ? (num(({ const Value t130503 = self; ({ const Value t130504[] = {x_60892, z_60893, half6_60894, get(get(self, NM(994), SITE(88903)), NM(7), SITE(88904)), get(get(self, NM(994), SITE(88905)), NM(139), SITE(88906)), Value((num(get(get(self, NM(994), SITE(88907)), NM(59), SITE(88908))) / 2.0))}; invoke(t130503, NM(1422), SITE(88909), t130504, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_60896 = Value(0.0);
if (less(z_60893, Value(18.2), 1)) {
{ double q2_60897 = (-2.0);
for (; (q2_60897 < 3.0); (q2_60897 = (q2_60897 + 1.0))) {
(void)(c2_60896 = ({ const Value t130508[] = {c2_60896, ({ const Value t130509 = self; ({ const Value t130510[] = {x_60892, z_60893, half6_60894, Value((q2_60897 * 6.6)), Value(18.2), Value(0.5)}; invoke(t130509, NM(1422), SITE(88913), t130510, uint32_t(6)); }); })}; call(G.max8_1531, undefined, t130508, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t130511 = get(self, NM(994), SITE(88914)); !truthy(t130511) ? t130511 : Value(less(z_60893, get(get(self, NM(994), SITE(88915)), NM(139), SITE(88916)), 1)); }))) {
(void)(c2_60896 = ({ const Value t130512[] = {c2_60896, Value((0.6 * num(({ const Value t130513 = self; ({ const Value t130514[] = {x_60892, z_60893, half6_60894, get(get(self, NM(994), SITE(88917)), NM(7), SITE(88918)), get(get(self, NM(994), SITE(88919)), NM(139), SITE(88920)), Value(((num(get(get(self, NM(994), SITE(88921)), NM(59), SITE(88922))) / 2.0) - 0.3))}; invoke(t130513, NM(1422), SITE(88923), t130514, uint32_t(6)); }); }))))}; call(G.max8_1531, undefined, t130512, uint32_t(2)); }));
}
return c2_60896;
}
// hit3 46764
Value f9556(Value g_60924, Value u_60925, Value w_60926, Value P15_60922) { Globals& G = *now_; 
return ({ const Value t130563[] = {g_60924, add(u_60925, P15_60922), w_60926, Value(((num(({ const Value t130564[] = {g_60924}; call(G.width_1359, undefined, t130564, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_60924, NM(1000), SITE(88965)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1548, undefined, t130563, uint32_t(5)); });
}
// solids 46790
Value w9560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_60944 = get(self, NM(1071), SITE(88984));
if (!truthy(P15_60944)) {
return Value(array());
}
if (({ Value t130588 = ({ Value t130586; t130586 = ({ const Value t130587 = get(self, NM(1120), SITE(88985)); if (t130587.none()) goto L130585; get(t130587, NM(794), SITE(88986)); }); L130585: t130586; }); !equal(t130588, get(P15_60944, NM(78), SITE(88987))); })) {
(void)({ const Value t130589 = made(SHAPE(1552), {get(P15_60944, NM(78), SITE(88988)), f1723(P15_60944, get(get(self, NM(4), SITE(88989)), NM(79), SITE(88990)))}); set(self, NM(1120), t130589, SITE(88991)); t130589; });
}
return get(get(self, NM(1120), SITE(88992)), NM(204), SITE(88993));
}
// reach 48594
Value w9699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_61768 = Jmax(20.0, std::fabs(num(get(self, NM(188), SITE(90120)))));
return Value(((260.0 + (v_61768 * 8.0)) + ((v_61768 * v_61768) / 6.0)));
}
// function 49359
Value w9865(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_62019 = num(c.fn->held_()[0]); const Value on13_62045 = c.fn->held_()[1]; const Value w_62017 = c.fn->held_()[2]; const Value far7_62029 = c.fn->held_()[3]; const Value near13_62028 = c.fn->held_()[4]; const Value j_62015 = c.fn->held_()[5]; const Value line9_62026 = c.fn->held_()[6]; const double wide4_62137 = num(c.fn->held_()[7]); const Value free4_62027 = c.fn->held_()[8]; const Value N8_62020 = c.fn->held_()[9]; const Value out10_62016 = c.fn->held_()[10];  Value h4_62188 = c[0]; 
double X_62189 = (S03_62019 + ({ Value t133133 = ({ const Value t133132[] = {Value(0.0)}; call(h4_62188, undefined, t133132, uint32_t(1)); }); (num(t133133) * G.CELL7_1594); }));
if (!truthy(({ double t133134 = (X_62189 - 3.0); f9854(Value(t133134), Value((X_62189 + 3.0)), free4_62027, N8_62020); }))) {
return undefined;
}
Value Q6_62190 = ({ const Value t133135 = w_62017; ({ const Value t133136[] = {Value(X_62189)}; invoke(t133135, NM(147), SITE(90691), t133136, uint32_t(1)); }); }); double e_62191 = (less(get(Q6_62190, NM(535), SITE(90693)), Value(0.5), 1) ? ({ double t133137 = G.LANE_264; (t133137 * (num(get(Q6_62190, NM(146), SITE(90692))) - 0.5)); }) : f9841(Value(X_62189), w_62017)); Value p_62192 = Value(array());
double o_62193 = (less(({ const Value t133138[] = {Value(1.0)}; call(h4_62188, undefined, t133138, uint32_t(1)); }), Value(0.7), 0) ? (f9840(Value(X_62189), w_62017) + 0.05) : (G.LANE_264 * 0.5));
double end_62194 = (less(({ const Value t133142[] = {Value(2.0)}; call(h4_62188, undefined, t133142, uint32_t(1)); }), Value(0.5), 0) ? (e_62191 - 0.05) : ({ double t133141 = o_62193; (t133141 + ({ double t133140 = (e_62191 - o_62193); (t133140 * (0.35 + (0.5 * num(({ const Value t133139[] = {Value(3.0)}; call(h4_62188, undefined, t133139, uint32_t(1)); }))))); })); }));
{ double k_62195 = 0.0;
for (; ((k_62195 < 14.0) && (o_62193 < end_62194)); (k_62195 = (k_62195 + 1.0))) {
{
(void)({ const Value t133144 = p_62192; ({ const Value t133145[] = {listed({Value(X_62189), ({ const Value t133146[] = {Value(o_62193), Value((f9841(Value(X_62189), w_62017) - 0.05))}; call(G.min9_1601, undefined, t133146, uint32_t(2)); })})}; invoke(t133144, NM(2), SITE(90694), t133145, uint32_t(1)); }); });
(void)(X_62189 = ({ double t133152 = X_62189; (t133152 + ((num(({ const Value t133147 = self; ({ const Value t133148[] = {Value(200.0), Value(({ double t133149 = (num(j_62015) * 16.0); (t133149 + k_62195); })), ({ const Value t133150[] = {Value((num(({ const Value t133151[] = {Value(4.0)}; call(h4_62188, undefined, t133151, uint32_t(1)); })) * 999.0))}; call(G.floor4_1599, undefined, t133150, uint32_t(1)); })}; invoke(t133147, NM(203), SITE(90695), t133148, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_62193 = ({ double t133158 = o_62193; (t133158 + (0.45 + (0.6 * num(({ const Value t133153 = self; ({ const Value t133154[] = {Value(201.0), Value(({ double t133155 = (num(j_62015) * 16.0); (t133155 + k_62195); })), ({ const Value t133156[] = {Value((num(({ const Value t133157[] = {Value(4.0)}; call(h4_62188, undefined, t133157, uint32_t(1)); })) * 999.0))}; call(G.floor4_1599, undefined, t133156, uint32_t(1)); })}; invoke(t133153, NM(203), SITE(90696), t133154, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t133159 = p_62192; ({ const Value t133160[] = {listed({Value(X_62189), ({ const Value t133161[] = {Value(o_62193), Value(end_62194), Value((f9841(Value(X_62189), w_62017) - 0.05))}; call(G.min9_1601, undefined, t133161, uint32_t(3)); })})}; invoke(t133159, NM(2), SITE(90697), t133160, uint32_t(1)); }); });
(void)({ double t133163 = (wide4_62137 * (0.8 + (0.5 * num(({ const Value t133162[] = {Value(5.0)}; call(h4_62188, undefined, t133162, uint32_t(1)); }))))); f9838(p_62192, Value(t133163), Value(0.46), made(SHAPE(1572), {Value(1.0)}), out10_62016); });
return undefined;
}
// earth 49482
Value w9880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62319 = c[0]; Value S03_62320 = c[1]; Value k_62321 = c[2]; Value throwN_62322 = c[3]; Value area5_62323 = c[4]; Value line9_62324 = c[5]; Value near13_62325 = c[6]; Value far7_62326 = c[7]; 
Value dirt2_62327 = Value(function(w9881, "dirt2", 1, {self}, 2));
(void)({ const Value t133332[] = {Value(1.1), Value(0.0), Value(function(w9882, "", 1, {S03_62320, dirt2_62327, area5_62323, j_62319, self}, 2))}; call(throwN_62322, undefined, t133332, uint32_t(3)); });
(void)({ const Value t133333[] = {Value(0.32), Value(1.0), Value(function(w9883, "", 1, {S03_62320, dirt2_62327, j_62319, line9_62324, self}, 2))}; call(throwN_62322, undefined, t133333, uint32_t(3)); });
(void)({ const Value t133334[] = {Value(1.6), Value(2.0), Value(function(w9884, "", 2, {S03_62320, near13_62325, far7_62326, dirt2_62327, area5_62323, j_62319, self}, 2))}; call(throwN_62322, undefined, t133334, uint32_t(3)); });
(void)({ const Value t133335[] = {Value(0.7), Value(3.0), Value(function(w9885, "", 1, {S03_62320, j_62319, dirt2_62327, area5_62323, self}, 2))}; call(throwN_62322, undefined, t133335, uint32_t(3)); });
return undefined;
}
// function 50238
Value w9969(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_63026 = c.fn->held_()[0]; const Value s1_63027 = c.fn->held_()[1]; const Value ph_63025 = c.fn->held_()[2];  Value U2_63028 = c[0]; Value Z6_63029 = c[1]; Value lod_63030 = c[2]; 
Value m3_63031 = ({ const Value t134293[] = {add(Value((num(U2_63028) * 0.035)), s0_63026), ({ Value t134294 = add(Value((num(Z6_63029) * 0.06)), s1_63027); add(t134294, Value((num(ph_63025) * 0.006))); })}; call(G.fb_1632, undefined, t134293, uint32_t(2)); }); Value n3_63032 = ({ const Value t134295[] = {add(Value((num(U2_63028) * 0.16)), s1_63027), Value(({ double t134296 = (num(Z6_63029) * 0.3); (t134296 + (0.2 * num(m3_63031))); }))}; call(G.fb_1632, undefined, t134295, uint32_t(2)); }); Value f3_63033 = ({ const Value t134297[] = {Value(({ double t134298 = (num(U2_63028) * 0.1); (t134298 + (0.3 * num(m3_63031))); })), add(Value((num(Z6_63029) * 1.5)), s0_63026)}; call(G.fb_1632, undefined, t134297, uint32_t(2)); }); Value band7_63034 = ({ const Value t134299[] = {({ const Value t134300[] = {add(Value((num(U2_63028) * 0.045)), s1_63027), add(Value(({ double t134301 = (num(Z6_63029) * 0.1); (t134301 + (0.25 * num(m3_63031))); })), s0_63026)}; call(G.fb_1632, undefined, t134300, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_259, undefined, t134299, uint32_t(3)); }); double y_63035 = ({ double t134303 = ({ double t134302 = (num(Z6_63029) * 1.0); (t134302 + (2.2 * num(m3_63031))); }); (t134303 + (0.22 * num(U2_63028))); }); double w_63036 = (0.5 + (0.5 * std::sin(((y_63035 * 13.0) + (3.5 * num(n3_63032)))))); double w2_63037 = (0.5 + (0.5 * std::sin(({ double t134305 = (({ double t134304 = (num(Z6_63029) * 0.8); (t134304 - (num(U2_63028) * 0.8)); }) * 15.0); (t134305 + (9.0 * num(m3_63031))); })))); Value side7_63038 = ({ const Value t134306[] = {({ const Value t134307[] = {Value(((num(U2_63028) * 0.08) - num(s0_63026))), Value((num(Z6_63029) * 0.08))}; call(G.fb_1632, undefined, t134307, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_259, undefined, t134306, uint32_t(3)); });
(void)(G.A_1634 = ({ const Value t134308[] = {Value(({ double t134314 = ((({ double t134312 = ({ double t134311 = ({ double t134310 = (0.16 + ({ double t134309 = ((0.42 * Jpow(w_63036, 1.6)) * num(lod_63030)); (t134309 * (1.0 - (0.6 * num(side7_63038)))); })); (t134310 + (((0.3 * Jpow(w2_63037, 2.0)) * num(lod_63030)) * num(side7_63038))); }); (t134311 + (0.55 * num(f3_63033))); }); (t134312 + (0.3 * num(n3_63032))); }) * num(band7_63034)) * 1.35); (t134314 * num(({ const Value t134313[] = {Z6_63029, Value(2.7), Value(5.5)}; call(G.ease_259, undefined, t134313, uint32_t(3)); }))); }))}; call(G.clamp4_256, undefined, t134308, uint32_t(1)); }));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.45 * (1.0 - num(G.A_1634)))));
return undefined;
}
// wake 53788
Value w10194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64405 = c[0]; Value X_64406 = c[1]; Value Y_64407 = c[2]; Value m3_64408 = c[3]; Value len2_64409 = c[4]; 
const Value t138253 = K_64405; needObject(t138253); Value c2_64410 = get(t138253, NM(160), SITE(94337)); Value css12_64411 = get(t138253, NM(263), SITE(94338)); Value mixc17_64412 = get(t138253, NM(264), SITE(94339)); Value L3_64413 = get(t138253, NM(192), SITE(94340)); Value here3_64414 = get(t138253, NM(151), SITE(94341)); Value v_64415 = get(t138253, NM(188), SITE(94342)); Value WHITE34_64416 = get(t138253, NM(1162), SITE(94343)); Value time_64417 = get(t138253, NM(154), SITE(94344)); Value LAMP9_64418 = get(t138253, NM(1367), SITE(94345)); Value W9_64419 = get(self, NM(924), SITE(94346)); Value mm_64420 = ({ const Value t138254 = get(W9_64419, NM(2990), SITE(94347)); truthy(t138254) ? t138254 : Value(0.0); }); Value cloud2_64421 = ({ const Value t138255[] = {get(L3_64413, NM(303), SITE(94348)), WHITE34_64416, Value((0.3 + (0.2 * num(get(L3_64413, NM(293), SITE(94349))))))}; call(mixc17_64412, undefined, t138255, uint32_t(3)); }); Value fast_64422 = ({ const Value t138256[] = {Value((num(v_64415) / 32.0))}; call(G.clamp4_256, undefined, t138256, uint32_t(1)); });
if (truthy(get(here3_64414, NM(482), SITE(94350)))) {
return undefined;
}
(void)({ LAMP9_64418; undefined; });
if (((less(get(here3_64414, NM(520), SITE(94351)), Value(0.25), 1) && less(get(L3_64413, NM(224), SITE(94352)), Value(0.02), 1)) && less(get(K_64405, NM(1351), SITE(94353)), Value(0.02), 1))) {
(void)({ const Value t138257 = self; ({ const Value t138258[] = {K_64405, add(X_64406, Value(((num(len2_64409) * 0.46) * num(m3_64408)))), Value((num(X_64406) - ((num(len2_64409) * 0.46) * num(m3_64408)))), Y_64407, m3_64408}; invoke(t138257, NM(670), SITE(94354), t138258, uint32_t(5)); }); });
}
if (less(v_64415, Value(3.0), 0)) {
return undefined;
}
Value deep4_64423 = ({ const Value t138259[] = {Value(((num(mm_64420) - 1.2) / 5.0))}; call(G.clamp4_256, undefined, t138259, uint32_t(1)); });
(void)({ const double t138262 = Jmax(({ Value t138261 = ({ const Value t138260 = get(self, NM(1002), SITE(94355)); truthy(t138260) ? t138260 : Value(0.0); }); (num(t138261) * std::exp(((-num(get(self, NM(2481), SITE(94356)))) * 5.0))); }), num(deep4_64423)); set(self, NM(1002), Value(t138262), SITE(94357)); t138262; });
if ((less(get(here3_64414, NM(520), SITE(94358)), Value(0.3), 1) && less(get(here3_64414, NM(1307), SITE(94359)), Value(0.5), 0))) {
{ double j_64424 = 0.0;
for (; (j_64424 < 5.0); (j_64424 = (j_64424 + 1.0))) {
{
Value go4_64425 = ({ double t138267 = ({ double t138265 = (num(time_64417) * 2.3); (t138265 * (0.8 + (0.4 * num(({ const Value t138264[] = {Value(j_64424), Value(94.0)}; call(G.hash_260, undefined, t138264, uint32_t(2)); }))))); }); add(Value(t138267), ({ const Value t138266[] = {Value(j_64424), Value(95.0)}; call(G.hash_260, undefined, t138266, uint32_t(2)); })); }); Value u_64426 = ({ const Value t138268[] = {go4_64425}; call(G.frac2_1746, undefined, t138268, uint32_t(1)); }); Value w_64427 = ({ const Value t138269[] = {Value(j_64424), Value(96.0), Value(std::floor(num(go4_64425)))}; call(G.hash_260, undefined, t138269, uint32_t(3)); });
(void)({ double t138277 = (num(X_64406) - (({ double t138270 = (num(len2_64409) * 0.4); (t138270 + ((num(u_64426) * num(v_64415)) * 0.17)); }) * num(m3_64408))); double t138278 = (num(Y_64407) - (({ double t138271 = (0.12 + (0.16 * num(w_64427))); (t138271 + ((0.3 + (0.5 * num(w_64427))) * num(u_64426))); }) * num(m3_64408))); double t138279 = (num(({ double t138273 = ({ double t138272 = (0.5 + (0.4 * num(w_64427))); (t138272 + (num(add(Value(1.1), w_64427)) * num(u_64426))); }); add(Value(t138273), get(self, NM(1002), SITE(94360))); })) * num(m3_64408)); double t138280 = (({ double t138274 = (0.35 + (0.75 * num(u_64426))); (t138274 + (0.5 * num(get(self, NM(1002), SITE(94361))))); }) * num(m3_64408)); f1856(c2_64410, Value(t138277), Value(t138278), Value(t138279), Value(t138280), cloud2_64421, Value(({ double t138276 = (({ double t138275 = (0.3 + (0.3 * num(get(self, NM(1002), SITE(94362))))); (t138275 * (1.0 - num(u_64426))); }) * num(fast_64422)); (t138276 * num(get(here3_64414, NM(520), SITE(94363)))); }))); });
}
} }
}
if ((less(get(here3_64414, NM(1307), SITE(94364)), Value(0.15), 1) || less(get(here3_64414, NM(821), SITE(94365)), Value(0.12), 1))) {
{
Value col_64428 = (less(get(here3_64414, NM(1307), SITE(94369)), Value(0.15), 1) ? ({ const Value t138281[] = {get(L3_64413, NM(79), SITE(94366)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_64413, NM(293), SITE(94367))))))}; call(mixc17_64412, undefined, t138281, uint32_t(3)); }) : ({ const Value t138282 = L3_64413; ({ const Value t138283[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t138282, NM(297), SITE(94368), t138283, uint32_t(1)); }); })); Value a2_64429 = (less(get(here3_64414, NM(1307), SITE(94372)), Value(0.15), 1) ? get(here3_64414, NM(1307), SITE(94370)) : get(here3_64414, NM(821), SITE(94371)));
{ double j_64430 = 0.0;
for (; (j_64430 < 6.0); (j_64430 = (j_64430 + 1.0))) {
{
Value go4_64431 = ({ double t138288 = ({ double t138286 = (num(time_64417) * 1.6); (t138286 * (0.8 + (0.4 * num(({ const Value t138285[] = {Value(j_64430), Value(97.0)}; call(G.hash_260, undefined, t138285, uint32_t(2)); }))))); }); add(Value(t138288), ({ const Value t138287[] = {Value(j_64430), Value(98.0)}; call(G.hash_260, undefined, t138287, uint32_t(2)); })); }); Value u_64432 = ({ const Value t138289[] = {go4_64431}; call(G.frac2_1746, undefined, t138289, uint32_t(1)); }); Value w_64433 = ({ const Value t138290[] = {Value(j_64430), Value(99.0), Value(std::floor(num(go4_64431)))}; call(G.hash_260, undefined, t138290, uint32_t(3)); });
(void)({ double t138295 = (num(X_64406) - (({ double t138291 = (num(len2_64409) * 0.42); (t138291 + ((num(u_64432) * num(v_64415)) * 0.24)); }) * num(m3_64408))); double t138296 = (num(Y_64407) - (({ double t138292 = (0.12 + (0.16 * num(w_64433))); (t138292 + ((0.4 + (0.8 * num(w_64433))) * num(u_64432))); }) * num(m3_64408))); double t138297 = (({ double t138293 = (0.4 + (0.4 * num(w_64433))); (t138293 + ((1.3 + (1.2 * num(w_64433))) * num(u_64432))); }) * num(m3_64408)); double t138298 = ((0.4 + (1.1 * num(u_64432))) * num(m3_64408)); f1856(c2_64410, Value(t138295), Value(t138296), Value(t138297), Value(t138298), col_64428, Value((({ double t138294 = (0.36 * num(a2_64429)); (t138294 * (1.0 - num(u_64432))); }) * num(fast_64422)))); });
}
} }
}
}
if (less(get(self, NM(1002), SITE(94373)), Value(0.06), 1)) {
{
(void)({ const Value t138301 = ({ const Value t138299[] = {({ const Value t138300[] = {cloud2_64421, WHITE34_64416, Value(0.3)}; call(mixc17_64412, undefined, t138300, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(1002), SITE(94374))) * 1.6))))}; call(css12_64411, undefined, t138299, uint32_t(2)); }); set(c2_64410, NM(179), t138301, SITE(94375)); t138301; });
(void)({ const double t138302 = 1.1; set(c2_64410, NM(183), Value(t138302), SITE(94376)); t138302; });
(void)({ const Value t138303 = c2_64410; invoke(t138303, NM(180), SITE(94377), nullptr, uint32_t(0)); });
for (Walk t138304(listed({listed({Value((num(len2_64409) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_64409)) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_64409)) * 0.3)), Value((-1.0))})})); t138304.next();) { const Value t138305 = listOf(t138304.now()); Value x02_64434 = element(t138305, 0.0); Value dir_64435 = element(t138305, 1.0);
{ double i_64436 = 0.0;
for (; (i_64436 < 9.0); (i_64436 = (i_64436 + 1.0))) {
{
Value go4_64437 = ({ double t138309 = (num(time_64417) * (2.5 + (1.3 * num(({ const Value t138307[] = {Value(i_64436), Value(4.0)}; call(G.hash_260, undefined, t138307, uint32_t(2)); }))))); add(Value(t138309), ({ const Value t138308[] = {Value(i_64436), Value(5.0)}; call(G.hash_260, undefined, t138308, uint32_t(2)); })); }); Value u_64438 = ({ const Value t138310[] = {go4_64437}; call(G.frac2_1746, undefined, t138310, uint32_t(1)); }); double a2_64439 = (0.25 + (1.05 * num(({ const Value t138311[] = {Value(i_64436), Value(3.0), Value((less(x02_64434, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_64437)))}; call(G.hash_260, undefined, t138311, uint32_t(4)); })))); double p_64440 = ({ double t138312 = ((0.5 + (1.5 * num(get(self, NM(1002), SITE(94378))))) * num(fast_64422)); (t138312 * num(add(Value(0.4), u_64438))); }); Value x_64441 = add(X_64406, Value(((num(x02_64434) - (less(dir_64435, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_64408)))); double dx_64442 = ({ double t138314 = ({ double t138313 = ((std::cos(a2_64439) * p_64440) * num(m3_64408)); (t138313 * (less(dir_64435, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t138314 - (((num(u_64438) * num(v_64415)) * 0.012) * num(m3_64408))); }); double dy_64443 = ({ double t138315 = ((std::sin(a2_64439) * p_64440) * num(m3_64408)); (t138315 * (1.1 - (0.8 * num(u_64438)))); });
(void)({ const Value t138316 = c2_64410; ({ const Value t138317[] = {add(x_64441, Value((dx_64442 * 0.5))), Value((num(Y_64407) - (dy_64443 * 0.55)))}; invoke(t138316, NM(187), SITE(94379), t138317, uint32_t(2)); }); });
(void)({ const Value t138318 = c2_64410; ({ const Value t138319[] = {add(x_64441, Value(dx_64442)), Value((num(Y_64407) - dy_64443))}; invoke(t138318, NM(186), SITE(94380), t138319, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t138320 = c2_64410; invoke(t138320, NM(184), SITE(94381), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dot3 54026
Value f10208(Value x_64699, Value y_64700, double r_64701, Value c2_64661) { Globals& G = *now_; 
(void)({ const Value t138753 = c2_64661; ({ const Value t138754[] = {add(x_64699, Value(r_64701)), y_64700}; invoke(t138753, NM(187), SITE(94752), t138754, uint32_t(2)); }); });
(void)({ const Value t138755 = c2_64661; ({ const Value t138756[] = {x_64699, y_64700, Value(r_64701), Value(0.0), Value(G.TAU28_1748)}; invoke(t138755, NM(196), SITE(94753), t138756, uint32_t(5)); }); });
return undefined;
}
// creeper 54434
Value w10250(const Call& c) { (void)c;     Value p_64983 = c[0]; 
for (Walk t139190(listed({Value(0.1), Value(0.5), Value(0.92)})); t139190.next();) { Value a2_64984 = t139190.now();
(void)({ const Value t139191 = p_64983; ({ const Value t139192[] = {a2_64984, Value(0.028), Value(0.028), TX(535)}; invoke(t139191, NM(143), SITE(95058), t139192, uint32_t(4)); }); });
}
(void)({ const Value t139193 = p_64983; ({ const Value t139194[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(7148), Value(1.0), Value(0.015)}; invoke(t139193, NM(158), SITE(95059), t139194, uint32_t(7)); }); });
(void)({ const Value t139195 = p_64983; ({ const Value t139196[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(4190), Value(1.0), Value(0.02)}; invoke(t139195, NM(158), SITE(95060), t139196, uint32_t(7)); }); });
return undefined;
}
// function 54807
Value w10282(const Call& c) { (void)c;     Value p3_65103 = c[0]; 
return ({ const Value t139644 = p3_65103; ({ const Value t139645[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(7219), Value(0.0)}; invoke(t139644, NM(247), SITE(95295), t139645, uint32_t(6)); }); });
}
// function 54893
Value w10296(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65148 = c.fn->held_()[0]; const Value f3_65149 = c.fn->held_()[1]; const Value d_65150 = c.fn->held_()[2]; const Value w_65151 = c.fn->held_()[3];  Value p2_65156 = c[0]; 
return ({ const Value t139813[] = {p2_65156, s2_65148, f3_65149, d_65150, w_65151}; call(G.head2_1815, undefined, t139813, uint32_t(5)); });
}
// sack 55305
Value w10359(const Call& c) { Globals& G = *now_; (void)c;     Value p_65320 = c[0]; Value t140163 = c[1]; if (t140163.undef()) t140163 = Value(0.55); Value h4_65321 = t140163; 
(void)({ const Value t140164 = p_65320; ({ const Value t140165[] = {glue({TX(260), Value(((-num(h4_65321)) * 0.36)), TX(7359), Value(((-num(h4_65321)) * 0.46)), TX(231), Value((num(h4_65321) * 0.5)), TX(231), Value(((-num(h4_65321)) * 0.22)), TX(231), Value((num(h4_65321) * 0.82)), TX(1973), Value(((-num(h4_65321)) * 0.28)), TX(231), h4_65321, TX(1970), Value((num(h4_65321) * 0.28)), TX(1973), Value((num(h4_65321) * 0.22)), TX(231), Value((num(h4_65321) * 0.82)), TX(462), Value((num(h4_65321) * 0.46)), TX(231), Value((num(h4_65321) * 0.5)), TX(231), Value((num(h4_65321) * 0.36)), TX(6916)}), TX(7360), G.INK5_1829, Value(0.01)}; invoke(t140164, NM(248), SITE(95588), t140165, uint32_t(4)); }); });
{ double n3_65322 = 0.0;
for (; (n3_65322 < 5.0); (n3_65322 = (n3_65322 + 1.0))) {
(void)({ const Value t140167 = p_65320; ({ const Value t140168[] = {listed({listed({Value(((-num(h4_65321)) * 0.34)), Value((num(h4_65321) * (0.12 + (n3_65322 * 0.15))))}), listed({Value((num(h4_65321) * 0.34)), Value((num(h4_65321) * (0.1 + (n3_65322 * 0.15))))})}), TX(7361), Value(0.007)}; invoke(t140167, NM(204), SITE(95589), t140168, uint32_t(3)); }); });
} }
(void)({ const Value t140169 = p_65320; ({ const Value t140170[] = {TX(7362), Value(0.0), Value((num(h4_65321) * 0.34)), Value((num(h4_65321) * 0.18)), TX(7363)}; invoke(t140169, NM(153), SITE(95590), t140170, uint32_t(5)); }); });
for (Walk t140171(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t140171.next();) { const Value t140172 = listOf(t140171.now()); Value a2_65323 = element(t140172, 0.0); Value b_65324 = element(t140172, 1.0);
(void)({ const Value t140173 = p_65320; ({ const Value t140174[] = {Value((num(a2_65323) * num(h4_65321))), Value((num(b_65324) * num(h4_65321))), Value(function(w10360, "", 1, {h4_65321}, 2))}; invoke(t140173, NM(458), SITE(95591), t140174, uint32_t(3)); }); });
}
return undefined;
}
// function 56005
Value w10405(const Call& c) { (void)c;   const Value l_65540 = c.fn->held_()[0]; const Value f3_65527 = c.fn->held_()[1]; const Value dz_65528 = c.fn->held_()[2]; const Value PX_65524 = c.fn->held_()[3]; const Value PY_65525 = c.fn->held_()[4]; const Value H6_65535 = c.fn->held_()[5]; const Value box10_65522 = c.fn->held_()[6]; const Value right_65523 = c.fn->held_()[7]; const Value c2_65532 = c.fn->held_()[8]; const Value css12_65529 = c.fn->held_()[9]; const Value mixc17_65530 = c.fn->held_()[10]; const Value K_65521 = c.fn->held_()[11]; const Value L3_65531 = c.fn->held_()[12]; const Value WHITE34_65533 = c.fn->held_()[13]; const Value BLACK22_65534 = c.fn->held_()[14];   
for (Walk t140611(l_65540); t140611.next();) { Value p_65541 = t140611.now();
{
double m3_65542 = (num(f3_65527) / num(add(get(p_65541, NM(139), SITE(95916)), dz_65528))); Value x_65543 = ({ const Value t140612[] = {get(p_65541, NM(114), SITE(95917)), get(p_65541, NM(139), SITE(95918))}; call(PX_65524, undefined, t140612, uint32_t(2)); }); Value y_65544 = ({ const Value t140613[] = {({ Value t140615 = ({ const Value t140614[] = {get(p_65541, NM(114), SITE(95919))}; call(H6_65535, undefined, t140614, uint32_t(1)); }); add(t140615, get(p_65541, NM(203), SITE(95920))); }), get(p_65541, NM(139), SITE(95921))}; call(PY_65525, undefined, t140613, uint32_t(2)); });
if ((less(x_65543, Value((num(get(box10_65522, NM(7), SITE(95922))) - 40.0)), 0) || less(x_65543, add(right_65523, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_65541, NM(1344), SITE(95923)))) {
{
double u_65545 = ({ Value t140616 = get(p_65541, NM(153), SITE(95924)); (num(t140616) / num(get(p_65541, NM(76), SITE(95925)))); });
(void)({ double t140618 = (num(y_65544) - ((num(get(p_65541, NM(158), SITE(95926))) * m3_65542) * 0.3)); double t140619 = (num(get(p_65541, NM(158), SITE(95927))) * m3_65542); Value t140620 = get(p_65541, NM(194), SITE(95928)); double t140621 = (({ Value t140617 = get(p_65541, NM(164), SITE(95929)); (num(t140617) * Jmin(1.0, (num(get(p_65541, NM(153), SITE(95930))) * 14.0))); }) * Jpow((1.0 - u_65545), 1.3)); f69(c2_65532, x_65543, Value(t140618), t140619, t140620, Value(t140621), get(p_65541, NM(146), SITE(95931))); });
}
} else {
{
bool blade_65546 = (equal(get(p_65541, NM(57), SITE(95932)), TX(993)) && less(get(p_65541, NM(266), SITE(95933)), Value(0.4), 0)); double r_65547 = (equal(get(p_65541, NM(57), SITE(95936)), TX(518)) ? Jmax(0.6, ((num(get(p_65541, NM(158), SITE(95934))) * 0.45) * m3_65542)) : Jmax(0.55, (num(get(p_65541, NM(158), SITE(95935))) * m3_65542)));
(void)({ const Value t140628 = ({ const Value t140622[] = {(blade_65546 ? ({ const Value t140623[] = {({ const Value t140624 = get(K_65521, NM(192), SITE(95937)); ({ const Value t140625[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t140624, NM(297), SITE(95938), t140625, uint32_t(1)); }); }), get(L3_65531, NM(79), SITE(95939)), Value(0.1)}; call(mixc17_65530, undefined, t140623, uint32_t(3)); }) : (less(get(p_65541, NM(266), SITE(95944)), Value(0.75), 1) ? ({ const Value t140626[] = {get(p_65541, NM(194), SITE(95940)), WHITE34_65533, Value(0.2)}; call(mixc17_65530, undefined, t140626, uint32_t(3)); }) : ({ const Value t140627[] = {get(p_65541, NM(194), SITE(95941)), BLACK22_65534, Value((equal(get(p_65541, NM(57), SITE(95943)), TX(518)) ? 0.05 : (0.3 + (0.25 * num(get(p_65541, NM(266), SITE(95942)))))))}; call(mixc17_65530, undefined, t140627, uint32_t(3)); }))), Value(0.92)}; call(css12_65529, undefined, t140622, uint32_t(2)); }); set(c2_65532, NM(27), t140628, SITE(95945)); t140628; });
if (blade_65546) {
{
double a2_65548 = ({ double t140630 = (num(get(p_65541, NM(266), SITE(95946))) * 40.0); (t140630 + ({ double t140629 = (num(get(p_65541, NM(153), SITE(95947))) * 13.0); (t140629 * num(get(p_65541, NM(78), SITE(95948)))); })); }); double q2_65549 = (0.1 * m3_65542);
(void)({ const Value t140631 = c2_65532; invoke(t140631, NM(180), SITE(95949), nullptr, uint32_t(0)); });
(void)({ const Value t140632 = c2_65532; ({ const Value t140633[] = {Value((num(x_65543) - (q2_65549 * std::cos(a2_65548)))), Value((num(y_65544) - (q2_65549 * std::sin(a2_65548))))}; invoke(t140632, NM(187), SITE(95950), t140633, uint32_t(2)); }); });
(void)({ const Value t140634 = c2_65532; ({ const Value t140635[] = {add(x_65543, Value((q2_65549 * std::cos(a2_65548)))), add(y_65544, Value((q2_65549 * std::sin(a2_65548))))}; invoke(t140634, NM(186), SITE(95951), t140635, uint32_t(2)); }); });
(void)({ const double t140636 = 1.0; set(c2_65532, NM(183), Value(t140636), SITE(95952)); t140636; });
(void)({ const Value t140637 = get(c2_65532, NM(27), SITE(95953)); set(c2_65532, NM(179), t140637, SITE(95954)); t140637; });
(void)({ const Value t140638 = c2_65532; invoke(t140638, NM(184), SITE(95955), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t140639 = c2_65532; ({ const Value t140640[] = {Value((num(x_65543) - r_65547)), Value((num(y_65544) - (r_65547 * 0.8))), Value((2.0 * r_65547)), Value((1.6 * r_65547))}; invoke(t140639, NM(46), SITE(95956), t140640, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// constructor 57145
Value w10448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t140915 = 0.0; set(self, NM(126), Value(t140915), SITE(96036)); t140915; });
(void)({ const double t140916 = 0.0; set(self, NM(78), Value(t140916), SITE(96037)); t140916; });
(void)({ const double t140917 = 0.0; set(self, NM(153), Value(t140917), SITE(96038)); t140917; });
return self;
}
// gelato 64873
Value w10757(const Call& c) { Globals& G = *now_; (void)c;     Value K_67457 = c[0]; Value q2_67458 = c[1]; Value T5_67459 = c[2]; 
if ((!truthy(({ const Value t144880[] = {K_67457}; call(G.warm6_2130, undefined, t144880, uint32_t(1)); })) || less(get(get(K_67457, NM(151), SITE(98527)), NM(134), SITE(98528)), Value(0.3), 1))) {
return undefined;
}
Value P15_67460 = f139(K_67457, T5_67459, undefined);
(void)({ const Value t144881[] = {P15_67460, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2135, undefined, t144881, uint32_t(6)); });
for (Walk t144882(listed({Value((-0.8)), Value(0.8)})); t144882.next();) { Value a2_67461 = t144882.now();
(void)({ const Value t144883 = P15_67460; ({ const Value t144884[] = {a2_67461, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t144883, NM(262), SITE(98529), t144884, uint32_t(4)); }); });
}
(void)({ const Value t144885[] = {P15_67460, TX(7512), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2138, undefined, t144885, uint32_t(6)); });
if (truthy(({ const Value t144886[] = {K_67457}; call(G.out4_2129, undefined, t144886, uint32_t(1)); }))) {
{
(void)({ const Value t144887[] = {K_67457, q2_67458, Value((-2.0)), made(SHAPE(1660), {Value(1.0), TX(2172)})}; call(G.one3_2132, undefined, t144887, uint32_t(4)); });
{ double e_67462 = 0.0;
for (; (e_67462 < 4.0); (e_67462 = (e_67462 + 1.0))) {
(void)({ const Value t144889 = K_67457; ({ const Value t144890[] = {({ Value t144891 = add(get(q2_67458, NM(78), SITE(98530)), Value(2.2)); add(t144891, Value((e_67462 * 0.95))); }), get(q2_67458, NM(139), SITE(98531)), (truthy(double(i32(e_67462) & i32(1.0))) ? ({ const Value t144892[] = {K_67457, ({ Value t144893 = get(q2_67458, NM(141), SITE(98532)); add(t144893, Value(e_67462)); }), made(SHAPE(231), {Value((-1.0))})}; call(G.kids_469, undefined, t144892, uint32_t(3)); }) : ({ Obj* t144894 = object(3); copyInto(t144894, ({ const Value t144895 = K_67457; ({ const Value t144896[] = {({ Value t144897 = get(q2_67458, NM(141), SITE(98533)); add(t144897, Value(e_67462)); })}; invoke(t144895, NM(379), SITE(98534), t144896, uint32_t(1)); }); })); t144894->put(NM(145), Value((-1.0))); t144894->put(NM(58), ((e_67462 == 0.0) ? TX(949) : ({ 0.0; undefined; }))); Value{t144894}; }))}; invoke(t144889, NM(157), SITE(98535), t144890, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// skischool 65243
Value w10794(const Call& c) { Globals& G = *now_; (void)c;     Value K_67672 = c[0]; Value q2_67673 = c[1]; Value T5_67674 = c[2]; 
if ((!truthy(({ const Value t145372[] = {K_67672}; call(G.snowy3_2131, undefined, t145372, uint32_t(1)); })) || !truthy(({ const Value t145373[] = {K_67672}; call(G.out4_2129, undefined, t145373, uint32_t(1)); })))) {
return undefined;
}
Value g_67675 = ({ const Value t145374[] = {K_67672, Value(16.0), Value(0.7), Value((num(({ const Value t145375 = T5_67674; ({ const Value t145376[] = {Value(1.0)}; invoke(t145375, NM(158), SITE(98819), t145376, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t145374, uint32_t(4)); });
{ double e_67676 = 0.0;
for (; (e_67676 < 7.0); (e_67676 = (e_67676 + 1.0))) {
{
double X_67677 = ({ Value t145380 = ({ Value t145378 = get(q2_67673, NM(78), SITE(98820)); add(t145378, get(g_67675, NM(7), SITE(98821))); }); (num(t145380) - (({ Value t145379 = get(g_67675, NM(145), SITE(98822)); (num(t145379) * e_67676); }) * 1.5)); }); const Value t145383 = listOf(({ const Value t145381 = T5_67674; ({ const Value t145382[] = {Value(X_67677)}; invoke(t145381, NM(54), SITE(98823), t145382, uint32_t(1)); }); })); Value x_67678 = element(t145383, 0.0); Value y_67679 = element(t145383, 1.0); const Value t145384 = K_67672; needObject(t145384); Value c2_67680 = get(t145384, NM(160), SITE(98824));
(void)({ const Value t145385 = c2_67680; invoke(t145385, NM(180), SITE(98825), nullptr, uint32_t(0)); });
(void)({ const Value t145386 = c2_67680; ({ const Value t145387[] = {Value((num(x_67678) - (0.6 * num(get(T5_67674, NM(265), SITE(98826)))))), y_67679}; invoke(t145386, NM(187), SITE(98827), t145387, uint32_t(2)); }); });
(void)({ const Value t145388 = c2_67680; ({ const Value t145389[] = {add(x_67678, Value((0.65 * num(get(T5_67674, NM(265), SITE(98828)))))), y_67679}; invoke(t145388, NM(186), SITE(98829), t145389, uint32_t(2)); }); });
(void)({ const Value t145392 = ({ const Value t145390 = T5_67674; ({ const Value t145391[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t145390, NM(182), SITE(98830), t145391, uint32_t(1)); }); }); set(c2_67680, NM(179), t145392, SITE(98831)); t145392; });
(void)({ const double t145393 = 1.4; set(c2_67680, NM(183), Value(t145393), SITE(98832)); t145393; });
(void)({ const Value t145394 = c2_67680; invoke(t145394, NM(184), SITE(98833), nullptr, uint32_t(0)); });
(void)({ const Value t145395 = K_67672; ({ const Value t145396[] = {Value(X_67677), get(q2_67673, NM(139), SITE(98834)), (truthy(e_67676) ? ({ Obj* t145397 = object(7); copyInto(t145397, ({ const Value t145398 = K_67672; ({ const Value t145399[] = {({ Value t145400 = get(q2_67673, NM(141), SITE(98835)); add(t145400, Value(e_67676)); })}; invoke(t145398, NM(379), SITE(98836), t145399, uint32_t(1)); }); })); t145397->put(NM(164), Value(0.6)); t145397->put(NM(104), Value(1.0)); t145397->put(NM(105), ({ Value t145401 = listed({TX(7535), TX(7536), TX(7544)}); element(t145401, Jmod(e_67676, 3.0)); })); t145397->put(NM(92), TX(7545)); t145397->put(NM(145), get(g_67675, NM(145), SITE(98837))); t145397->put(NM(144), TX(1291)); Value{t145397}; }) : ({ Obj* t145402 = object(5); copyInto(t145402, ({ const Value t145403 = K_67672; ({ const Value t145404[] = {get(q2_67673, NM(141), SITE(98838))}; invoke(t145403, NM(379), SITE(98839), t145404, uint32_t(1)); }); })); t145402->put(NM(92), TX(7546)); t145402->put(NM(145), get(g_67675, NM(145), SITE(98840))); t145402->put(NM(104), Value(3.0)); t145402->put(NM(105), TX(7546)); Value{t145402}; }))}; invoke(t145395, NM(157), SITE(98841), t145396, uint32_t(3)); }); });
}
} }
return undefined;
}
// lines 65749
Value w10841(const Call& c) { (void)c;   const Value c2_67810 = c.fn->held_()[0]; const Value X_67811 = c.fn->held_()[1]; const Value Y_67812 = c.fn->held_()[2]; const Value ink2_67808 = c.fn->held_()[3]; const Value x_67805 = c.fn->held_()[4]; const Value m3_67807 = c.fn->held_()[5]; const Value dir_67809 = c.fn->held_()[6]; const Value y_67806 = c.fn->held_()[7];  Value l_67819 = c[0]; Value col_67820 = c[1]; Value w_67821 = c[2]; 
(void)({ const Value t145727 = c2_67810; invoke(t145727, NM(180), SITE(99033), nullptr, uint32_t(0)); });
for (Walk t145728(l_67819); t145728.next();) { Value q2_67823 = t145728.now();
{ double i_67824 = 0.0;
for (; ({ double t145730 = i_67824; less(Value(t145730), lengthOf(q2_67823, SITE(99034)), 0); }); (i_67824 = (i_67824 + 1.0))) {
(void)({ const Value t145731 = c2_67810; const Value t145732 = element(t145731, (truthy(i_67824) ? TX(116) : TX(117))); ({ const Value t145733[] = {f10838(element(element(q2_67823, i_67824), 0.0), x_67805, m3_67807, dir_67809), Value(f10839(element(element(q2_67823, i_67824), 1.0), y_67806, m3_67807))}; call(t145732, t145731, t145733, uint32_t(2)); }); });
} }
}
(void)({ const Value t145735 = ({ const Value t145734 = col_67820; truthy(t145734) ? t145734 : ink2_67808; }); set(c2_67810, NM(179), t145735, SITE(99035)); t145735; });
Value o_67822 = get(c2_67810, NM(183), SITE(99036));
(void)({ const Value t145737 = ({ const Value t145736 = w_67821; truthy(t145736) ? t145736 : o_67822; }); set(c2_67810, NM(183), t145737, SITE(99037)); t145737; });
(void)({ const Value t145738 = c2_67810; invoke(t145738, NM(184), SITE(99038), nullptr, uint32_t(0)); });
(void)({ const Value t145739 = o_67822; set(c2_67810, NM(183), t145739, SITE(99039)); t145739; });
return undefined;
}
// creosote 65930
Value w10867(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145971[] = {Value(6.0), G.creosote_2182}; call(G.set4_2170, undefined, t145971, uint32_t(2)); });
}
// people2 66346
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value K_68020 = c[0]; Value i_68021 = c[1]; Value x_68022 = c[2]; Value z_68023 = c[3]; Value seed2_68024 = c[4]; Value t146021 = c[5]; if (t146021.undef()) t146021 = Value(object()); Value o_68025 = t146021; 
return ({ const Value t146022 = K_68020; ({ const Value t146023[] = {add(get(i_68021, NM(78), SITE(99164)), x_68022), z_68023, ({ Obj* t146024 = object(4); copyInto(t146024, ({ const Value t146025 = K_68020; ({ const Value t146026[] = {seed2_68024}; invoke(t146025, NM(379), SITE(99165), t146026, uint32_t(1)); }); })); t146024->put(NM(104), Value((less(({ const Value t146027[] = {seed2_68024, Value(4.0)}; call(G.hash_260, undefined, t146027, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t146024->put(NM(105), ({ Value t146028 = listed({TX(7557), TX(7558), TX(7559)}); element(t146028, Jmod(num(seed2_68024), 3.0)); })); copyInto(t146024, o_68025); Value{t146024}; })}; invoke(t146022, NM(157), SITE(99166), t146023, uint32_t(3)); }); });
}
// function 66708
Value w10906(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68205 = c.fn->held_()[0]; const Value K_68204 = c.fn->held_()[1]; const Value P15_68208 = c.fn->held_()[2]; const Value T5_68206 = c.fn->held_()[3]; const Value L3_68211 = c.fn->held_()[4];   
double f3_68232 = (1.0 + (0.3 * num(({ const Value t146849[] = {Value(3.0), get(i_68205, NM(137), SITE(99636)), Value((num(get(K_68204, NM(154), SITE(99637))) * 6.0))}; call(G.noise_261, undefined, t146849, uint32_t(3)); }))));
(void)({ const Value t146850[] = {K_68204, ({ const Value t146851 = P15_68208; ({ const Value t146852[] = {Value((-7.0))}; invoke(t146851, NM(114), SITE(99638), t146852, uint32_t(1)); }); }), ({ const Value t146853 = P15_68208; ({ const Value t146854[] = {Value(0.6)}; invoke(t146853, NM(271), SITE(99639), t146854, uint32_t(1)); }); }), Value(((6.0 * num(get(T5_68206, NM(265), SITE(99640)))) * f3_68232)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_68211, NM(224), SITE(99641)))))}; call(G.glow2_2166, undefined, t146850, uint32_t(6)); });
(void)({ const Value t146855 = P15_68208; ({ const Value t146856[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_68232))}), listed({Value((-7.0)), Value((1.1 * f3_68232))}), listed({Value((-6.8)), Value((0.6 * f3_68232))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t146857 = K_68204; ({ const Value t146858[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t146857, NM(263), SITE(99642), t146858, uint32_t(2)); }); }), Value(false)}; invoke(t146855, NM(275), SITE(99643), t146856, uint32_t(3)); }); });
(void)({ const Value t146859[] = {K_68204, i_68205, Value((-9.0)), Value((num(get(i_68205, NM(139), SITE(99644))) - 1.0)), Value((31.0 + Jmod(num(get(i_68205, NM(137), SITE(99645))), 60.0))), made(SHAPE(1348), {TX(1197), TX(2055)})}; call(G.people2_2199, undefined, t146859, uint32_t(6)); });
(void)({ const Value t146860[] = {K_68204, i_68205, Value((-5.0)), Value((num(get(i_68205, NM(139), SITE(99646))) - 1.0)), Value((32.0 + Jmod(num(get(i_68205, NM(137), SITE(99647))), 60.0))), made(SHAPE(1300), {TX(1197), TX(2055), Value((-1.0))})}; call(G.people2_2199, undefined, t146860, uint32_t(6)); });
return undefined;
}
// dino 67179
Value w10971(const Call& c) { Globals& G = *now_; (void)c;     Value K_68584 = c[0]; Value q2_68585 = c[1]; Value T5_68586 = c[2]; 
Value P15_68587 = ({ const Value t147983[] = {K_68584, q2_68585, T5_68586}; call(G.straight_2202, undefined, t147983, uint32_t(3)); }); Value g_68588 = ({ const Value t147984 = T5_68586; ({ const Value t147985[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t147984, NM(182), SITE(100455), t147985, uint32_t(1)); }); }); Value d_68589 = ({ const Value t147986 = T5_68586; ({ const Value t147987[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t147986, NM(182), SITE(100456), t147987, uint32_t(1)); }); });
(void)({ const Value t147988 = T5_68586; ({ const Value t147989[] = {get(T5_68586, NM(7), SITE(100457)), get(T5_68586, NM(8), SITE(100458)), Value(5.0)}; invoke(t147988, NM(341), SITE(100459), t147989, uint32_t(3)); }); });
(void)({ const Value t147990 = P15_68587; ({ const Value t147991[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_68589}; invoke(t147990, NM(275), SITE(100460), t147991, uint32_t(2)); }); });
(void)({ const Value t147992 = P15_68587; ({ const Value t147993[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_68589}; invoke(t147992, NM(275), SITE(100461), t147993, uint32_t(2)); }); });
(void)({ const Value t147994 = P15_68587; ({ const Value t147995[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_68588}; invoke(t147994, NM(275), SITE(100462), t147995, uint32_t(2)); }); });
(void)({ const Value t147996 = P15_68587; ({ const Value t147997[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_68588}; invoke(t147996, NM(275), SITE(100463), t147997, uint32_t(2)); }); });
(void)({ const Value t147998 = P15_68587; ({ const Value t147999[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_68588}; invoke(t147998, NM(275), SITE(100464), t147999, uint32_t(2)); }); });
(void)({ const Value t148000 = P15_68587; ({ const Value t148001[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t148002 = K_68584; ({ const Value t148003[] = {G.BLACK8_2160, Value(0.9)}; invoke(t148002, NM(263), SITE(100465), t148003, uint32_t(2)); }); })}; invoke(t148000, NM(262), SITE(100466), t148001, uint32_t(4)); }); });
(void)({ const Value t148004 = P15_68587; ({ const Value t148005[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t148006 = K_68584; ({ const Value t148007[] = {G.BLACK8_2160, Value(0.4)}; invoke(t148006, NM(263), SITE(100467), t148007, uint32_t(2)); }); }), Value(0.9)}; invoke(t148004, NM(276), SITE(100468), t148005, uint32_t(3)); }); });
(void)({ const Value t148008 = P15_68587; ({ const Value t148009[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_68589}; invoke(t148008, NM(113), SITE(100469), t148009, uint32_t(5)); }); });
(void)({ const Value t148010 = P15_68587; ({ const Value t148011[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t148012 = T5_68586; ({ const Value t148013[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t148012, NM(182), SITE(100470), t148013, uint32_t(1)); }); })}; invoke(t148010, NM(113), SITE(100471), t148011, uint32_t(5)); }); });
(void)({ const Value t148014 = P15_68587; ({ const Value t148015[] = {TX(7652), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t148016 = K_68584; ({ const Value t148017[] = {G.BLACK8_2160, Value(0.8)}; invoke(t148016, NM(263), SITE(100472), t148017, uint32_t(2)); }); })}; invoke(t148014, NM(39), SITE(100473), t148015, uint32_t(5)); }); });
(void)({ const Value t148018 = K_68584; ({ const Value t148019[] = {add(get(q2_68585, NM(78), SITE(100474)), Value(7.6)), Value((num(get(q2_68585, NM(139), SITE(100475))) - 1.0)), ({ Obj* t148020 = object(3); copyInto(t148020, ({ const Value t148021 = K_68584; ({ const Value t148022[] = {get(q2_68585, NM(141), SITE(100476))}; invoke(t148021, NM(379), SITE(100477), t148022, uint32_t(1)); }); })); t148020->put(NM(144), TX(1291)); t148020->put(NM(145), Value((-1.0))); Value{t148020}; })}; invoke(t148018, NM(157), SITE(100478), t148019, uint32_t(3)); }); });
return undefined;
}
// skywheel 69816
Value w11174(const Call& c) { Globals& G = *now_; (void)c;     Value K_69474 = c[0]; Value i_69475 = c[1]; Value T5_69476 = c[2]; 
double R5_69477 = 70.0; double h4_69478 = 84.0; Value P15_69479 = ({ const Value t149744[] = {K_69474, T5_69476, made(SHAPE(850), {Value(Jmin(1.0, ((118.0 / num(get(T5_69476, NM(265), SITE(101434)))) / 160.0)))})}; call(G.kit3_2317, undefined, t149744, uint32_t(3)); }); Value c2_69480 = get(K_69474, NM(160), SITE(101435)); double w_69481 = (num(get(K_69474, NM(154), SITE(101436))) * 0.012); Value d_69482 = get(get(K_69474, NM(192), SITE(101437)), NM(224), SITE(101438));
(void)({ const Value t149745 = P15_69479; ({ const Value t149746[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_69478)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_69478)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_69478)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_69478)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_69479, NM(265), SITE(101439))))))}; invoke(t149745, NM(276), SITE(101440), t149746, uint32_t(3)); }); });
Value sp_69483 = Value(array());
{ double e_69484 = 0.0;
for (; (e_69484 < 28.0); (e_69484 = (e_69484 + 1.0))) {
{
double a2_69485 = (({ double t149748 = (e_69484 / 28.0); (t149748 * G.TAU7_458); }) + w_69481);
(void)({ const Value t149749 = sp_69483; ({ const Value t149750[] = {listed({listed({Value(0.0), Value(h4_69478)}), listed({Value((std::cos(a2_69485) * R5_69477)), Value((h4_69478 + (std::sin(a2_69485) * R5_69477)))})})}; invoke(t149749, NM(2), SITE(101441), t149750, uint32_t(1)); }); });
}
} }
(void)({ const Value t149751 = P15_69479; ({ const Value t149752[] = {sp_69483, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t149751, NM(276), SITE(101442), t149752, uint32_t(3)); }); });
for (Walk t149753(listed({Value(R5_69477), Value((R5_69477 - 3.0))})); t149753.next();) { Value r_69486 = t149753.now();
{
(void)({ const Value t149754 = c2_69480; invoke(t149754, NM(180), SITE(101443), nullptr, uint32_t(0)); });
(void)({ const Value t149755 = c2_69480; ({ const Value t149756[] = {({ const Value t149757 = P15_69479; ({ const Value t149758[] = {Value(0.0)}; invoke(t149757, NM(114), SITE(101444), t149758, uint32_t(1)); }); }), ({ const Value t149759 = P15_69479; ({ const Value t149760[] = {Value(h4_69478)}; invoke(t149759, NM(271), SITE(101445), t149760, uint32_t(1)); }); }), Value((num(r_69486) * num(get(P15_69479, NM(265), SITE(101446))))), Value(0.0), Value(G.TAU7_458)}; invoke(t149755, NM(196), SITE(101447), t149756, uint32_t(5)); }); });
(void)({ const Value t149763 = ({ const Value t149761 = P15_69479; ({ const Value t149762[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t149761, NM(194), SITE(101448), t149762, uint32_t(1)); }); }); set(c2_69480, NM(179), t149763, SITE(101449)); t149763; });
(void)({ const double t149764 = (equal(r_69486, Value(R5_69477)) ? 1.8 : 1.0); set(c2_69480, NM(183), Value(t149764), SITE(101450)); t149764; });
(void)({ const Value t149765 = c2_69480; invoke(t149765, NM(184), SITE(101451), nullptr, uint32_t(0)); });
}
}
if (less(d_69482, Value(0.02), 1)) {
{ double e_69487 = 0.0;
for (; (e_69487 < 28.0); (e_69487 = (e_69487 + 1.0))) {
{
(void)({ const Value t149767 = c2_69480; invoke(t149767, NM(180), SITE(101452), nullptr, uint32_t(0)); });
(void)({ const Value t149768 = c2_69480; ({ const Value t149769[] = {({ const Value t149770 = P15_69479; ({ const Value t149771[] = {Value(0.0)}; invoke(t149770, NM(114), SITE(101453), t149771, uint32_t(1)); }); }), ({ const Value t149772 = P15_69479; ({ const Value t149773[] = {Value(h4_69478)}; invoke(t149772, NM(271), SITE(101454), t149773, uint32_t(1)); }); }), Value((R5_69477 * num(get(P15_69479, NM(265), SITE(101455))))), Value(({ double t149774 = (e_69487 / 28.0); (t149774 * G.TAU7_458); })), Value(({ double t149775 = ((e_69487 + 1.05) / 28.0); (t149775 * G.TAU7_458); }))}; invoke(t149768, NM(196), SITE(101456), t149769, uint32_t(5)); }); });
Value q2_69488 = ({ const Value t149776[] = {K_69474, Value((double(i32((e_69487 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2251, undefined, t149776, uint32_t(3)); });
(void)({ const Value t149779 = ({ const Value t149777 = K_69474; ({ const Value t149778[] = {q2_69488, Value((0.3 * num(d_69482)))}; invoke(t149777, NM(263), SITE(101457), t149778, uint32_t(2)); }); }); set(c2_69480, NM(179), t149779, SITE(101458)); t149779; });
(void)({ const double t149780 = 6.0; set(c2_69480, NM(183), Value(t149780), SITE(101459)); t149780; });
(void)({ const Value t149781 = c2_69480; invoke(t149781, NM(184), SITE(101460), nullptr, uint32_t(0)); });
(void)({ const Value t149786 = ({ const Value t149782 = K_69474; ({ const Value t149783[] = {({ const Value t149784 = K_69474; ({ const Value t149785[] = {q2_69488, G.WHITE2_459, Value(0.25)}; invoke(t149784, NM(264), SITE(101461), t149785, uint32_t(3)); }); }), Value((0.9 * num(d_69482)))}; invoke(t149782, NM(263), SITE(101462), t149783, uint32_t(2)); }); }); set(c2_69480, NM(179), t149786, SITE(101463)); t149786; });
(void)({ const double t149787 = 2.0; set(c2_69480, NM(183), Value(t149787), SITE(101464)); t149787; });
(void)({ const Value t149788 = c2_69480; invoke(t149788, NM(184), SITE(101465), nullptr, uint32_t(0)); });
}
} }
}
{ double e_69489 = 0.0;
for (; (e_69489 < 28.0); (e_69489 = (e_69489 + 1.0))) {
{
double a2_69490 = (({ double t149790 = (e_69489 / 28.0); (t149790 * G.TAU7_458); }) + w_69481);
(void)({ const Value t149791 = P15_69479; ({ const Value t149792[] = {Value((std::cos(a2_69490) * (R5_69477 + 3.4))), Value((h4_69478 + (std::sin(a2_69490) * (R5_69477 + 3.4)))), Value(2.6), ({ const Value t149793 = K_69474; ({ const Value t149794[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_460, Value((0.5 * num(({ const Value t149795 = get(K_69474, NM(192), SITE(101466)); ({ const Value t149796[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t149795, NM(132), SITE(101467), t149796, uint32_t(4)); }); }))))}; invoke(t149793, NM(264), SITE(101468), t149794, uint32_t(3)); }); })}; invoke(t149791, NM(262), SITE(101469), t149792, uint32_t(4)); }); });
}
} }
(void)({ const Value t149797 = P15_69479; ({ const Value t149798[] = {Value(0.0), Value(h4_69478), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t149797, NM(262), SITE(101470), t149798, uint32_t(4)); }); });
(void)({ const Value t149799 = P15_69479; ({ const Value t149800[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t149799, NM(113), SITE(101471), t149800, uint32_t(5)); }); });
(void)({ const Value t149801 = P15_69479; ({ const Value t149802[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_69475, NM(137), SITE(101472)), made(SHAPE(452), {Value(1.0), Value(0.85)})}; invoke(t149801, NM(284), SITE(101473), t149802, uint32_t(10)); }); });
return undefined;
}
// localcasino 70018
Value w11189(const Call& c) { Globals& G = *now_; (void)c;     Value K_69595 = c[0]; Value i_69596 = c[1]; Value T5_69597 = c[2]; 
(void)({ const Value t150089[] = {K_69595, i_69596, Value(function(w11190, "", 0, {K_69595, T5_69597, i_69596}, 2))}; call(G.rooted_2326, undefined, t150089, uint32_t(3)); });
(void)({ const Value t150090[] = {K_69595, i_69596, Value(Jmax(53.0, (num(get(i_69596, NM(139), SITE(101657))) - 5.0))), ({ const Value t150091 = global(NM(175), SITE(101658)); ({ const Value t150092[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11191, "", 2, {i_69596}, 2))}; invoke(t150091, NM(131), SITE(101659), t150092, uint32_t(2)); }); })}; call(G.cars2_2324, undefined, t150090, uint32_t(4)); });
return undefined;
}
// y 70551
double f11237(double u_69901) { 
return ((-40.0) + (250.0 * u_69901));
}
// haybarn 70740
Value w11255(const Call& c) { Globals& G = *now_; (void)c;     Value K_70022 = c[0]; Value i_70023 = c[1]; Value T5_70024 = c[2]; 
Value P15_70025 = ({ const Value t151362[] = {K_70022, T5_70024, made(SHAPE(231), {Value((less(({ const Value t151363 = T5_70024; ({ const Value t151364[] = {Value(1.0)}; invoke(t151363, NM(158), SITE(102414), t151364, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151362, uint32_t(3)); }); double h4_70026 = (truthy(Jmod(num(get(i_70023, NM(137), SITE(102415))), 3.0)) ? 7.0 : 5.0);

(void)f11256((-15.0), 0.0, 24.0, h4_70026, P15_70025);
(void)({ const Value t151365 = P15_70025; ({ const Value t151366[] = {({ const Value t151369 = ({ const Value t151367 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t151368[] = {Value(0.0), Value(4.0)}; invoke(t151367, NM(232), SITE(102416), t151368, uint32_t(2)); }); }); ({ const Value t151370[] = {Value(function(w11257, "", 1, {}, 2))}; invoke(t151369, NM(16), SITE(102417), t151370, uint32_t(1)); }); }), get(P15_70025, NM(269), SITE(102418)), Value(1.6)}; invoke(t151365, NM(276), SITE(102419), t151366, uint32_t(3)); }); });
(void)({ const Value t151371 = P15_70025; ({ const Value t151372[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t151373 = P15_70025; ({ const Value t151374[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t151373, NM(279), SITE(102420), t151374, uint32_t(1)); }); })}; invoke(t151371, NM(275), SITE(102421), t151372, uint32_t(2)); }); });
(void)f11256(16.0, 0.0, 14.4, 4.8, P15_70025);
(void)({ const Value t151375 = P15_70025; ({ const Value t151376[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t151375, NM(275), SITE(102422), t151376, uint32_t(2)); }); });
{ double e_70036 = 0.0;
for (; (e_70036 < 5.0); (e_70036 = (e_70036 + 1.0))) {
(void)({ const Value t151378 = P15_70025; ({ const Value t151379[] = {Value(((-26.0) + (e_70036 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t151378, NM(262), SITE(102423), t151379, uint32_t(4)); }); });
} }
(void)({ const Value t151380 = K_70022; ({ const Value t151381[] = {made(SHAPE(462), {TX(1614), add(get(i_70023, NM(78), SITE(102424)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t151382 = G.PAINT_2327; element(t151382, Jmod(num(get(i_70023, NM(137), SITE(102425))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70023, NM(139), SITE(102426))) - 1.0)), Value(function(w11258, "", 1, {K_70022, i_70023}, 2))}; invoke(t151380, NM(1513), SITE(102427), t151381, uint32_t(3)); }); });
(void)({ const Value t151383[] = {K_70022, i_70023, Value((num(get(i_70023, NM(139), SITE(102428))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1715), {TX(951), Value(2.0), Value(1.0)})})})}; call(G.people3_2323, undefined, t151383, uint32_t(4)); });
return undefined;
}
// L3 70884
Value f11271(Value l_70103, double w_70104, Value k_70105, Value c2_70097, Value x_70099, Value d_70095, double m3_70098, Value y_70100, Value K_70092) { 
(void)({ const Value t151627 = c2_70097; invoke(t151627, NM(180), SITE(102578), nullptr, uint32_t(0)); });
(void)({ const Value t151628 = l_70103; ({ const Value t151629[] = {Value(function(w11272, "", 2, {c2_70097, x_70099, d_70095, Value(m3_70098), y_70100}, 2))}; invoke(t151628, NM(21), SITE(102579), t151629, uint32_t(1)); }); });
(void)({ const double t151630 = w_70104; set(c2_70097, NM(183), Value(t151630), SITE(102580)); t151630; });
(void)({ const Value t151635 = ({ const Value t151631 = K_70092; ({ const Value t151632[] = {({ const Value t151633 = get(K_70092, NM(192), SITE(102581)); ({ const Value t151634[] = {k_70105}; invoke(t151633, NM(297), SITE(102582), t151634, uint32_t(1)); }); })}; invoke(t151631, NM(263), SITE(102583), t151632, uint32_t(1)); }); }); set(c2_70097, NM(179), t151635, SITE(102584)); t151635; });
(void)({ const Value t151636 = c2_70097; invoke(t151636, NM(184), SITE(102585), nullptr, uint32_t(0)); });
return undefined;
}
// sailcart 71002
Value w11297(const Call& c) { Globals& G = *now_; (void)c;     Value K_70234 = c[0]; Value q2_70235 = c[1]; Value T5_70236 = c[2]; 
Value g_70237 = ({ const Value t151847[] = {K_70234, Value(240.0), Value((9.0 + (num(({ const Value t151848 = get(get(K_70234, NM(151), SITE(102753)), NM(345), SITE(102754)); truthy(t151848) ? t151848 : Value(3.0); })) * 0.6))), Value((num(({ const Value t151849 = T5_70236; ({ const Value t151850[] = {Value(1.0)}; invoke(t151849, NM(158), SITE(102755), t151850, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t151847, uint32_t(4)); }); const Value t151854 = listOf(({ const Value t151851 = T5_70236; ({ const Value t151852[] = {({ Value t151853 = get(q2_70235, NM(78), SITE(102756)); add(t151853, get(g_70237, NM(7), SITE(102757))); })}; invoke(t151851, NM(54), SITE(102758), t151852, uint32_t(1)); }); })); Value x_70238 = element(t151854, 0.0); Value y_70239 = element(t151854, 1.0); Value P15_70240 = ({ Value t151857 = ({ Obj* t151855 = object(3); copyInto(t151855, T5_70236); t151855->put(NM(7), x_70238); t151855->put(NM(8), y_70239); Value{t151855}; }); f139(K_70234, t151857, made(SHAPE(231), {({ const Value t151856 = get(g_70237, NM(145), SITE(102759)); truthy(t151856) ? t151856 : Value(1.0); })})); });
(void)({ const Value t151858 = T5_70236; ({ const Value t151859[] = {x_70238, y_70239, Value(1.8)}; invoke(t151858, NM(341), SITE(102760), t151859, uint32_t(3)); }); });
(void)({ const Value t151860 = P15_70240; ({ const Value t151861[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_70240, NM(269), SITE(102761)), Value(1.3)}; invoke(t151860, NM(276), SITE(102762), t151861, uint32_t(3)); }); });
(void)({ const Value t151862 = P15_70240; ({ const Value t151863[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t151864 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t151864, Jmod(std::fabs(num(get(q2_70235, NM(141), SITE(102763)))), 3.0)); })}; invoke(t151862, NM(275), SITE(102764), t151863, uint32_t(2)); }); });
(void)({ const Value t151865 = P15_70240; ({ const Value t151866[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t151865, NM(262), SITE(102765), t151866, uint32_t(4)); }); });
(void)({ const Value t151867 = P15_70240; ({ const Value t151868[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t151867, NM(262), SITE(102766), t151868, uint32_t(4)); }); });
(void)({ const Value t151869 = K_70234; ({ const Value t151870[] = {({ Value t151871 = get(q2_70235, NM(78), SITE(102767)); add(t151871, get(g_70237, NM(7), SITE(102768))); }), get(q2_70235, NM(139), SITE(102769)), ({ Obj* t151872 = object(5); copyInto(t151872, ({ const Value t151873 = K_70234; ({ const Value t151874[] = {get(q2_70235, NM(141), SITE(102770))}; invoke(t151873, NM(379), SITE(102771), t151874, uint32_t(1)); }); })); t151872->put(NM(144), TX(1197)); t151872->put(NM(145), ({ const Value t151875 = get(g_70237, NM(145), SITE(102772)); truthy(t151875) ? t151875 : Value(1.0); })); t151872->put(NM(104), Value(4.0)); t151872->put(NM(105), TX(6661)); Value{t151872}; })}; invoke(t151869, NM(157), SITE(102773), t151870, uint32_t(3)); }); });
return undefined;
}
// movieset 71234
Value w11323(const Call& c) { Globals& G = *now_; (void)c;     Value K_70373 = c[0]; Value q2_70374 = c[1]; Value T5_70375 = c[2]; 
Value P15_70376 = f139(K_70373, T5_70375, undefined);
(void)({ const Value t152178 = P15_70376; ({ const Value t152179[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t152178, NM(276), SITE(102974), t152179, uint32_t(3)); }); });
double u_70377 = ((-3.6) + (1.8 * std::sin((num(get(K_70373, NM(154), SITE(102975))) * 0.25))));
(void)({ const Value t152180 = P15_70376; ({ const Value t152181[] = {Value((u_70377 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t152180, NM(113), SITE(102976), t152181, uint32_t(5)); }); });
(void)({ const Value t152182 = P15_70376; ({ const Value t152183[] = {listed({listed({listed({Value(u_70377), Value(0.4)}), listed({Value(u_70377), Value(1.3)})})}), get(P15_70376, NM(269), SITE(102977)), Value(1.4)}; invoke(t152182, NM(276), SITE(102978), t152183, uint32_t(3)); }); });
(void)({ const Value t152184 = P15_70376; ({ const Value t152185[] = {Value((u_70377 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t152184, NM(113), SITE(102979), t152185, uint32_t(5)); }); });
(void)({ const Value t152186 = P15_70376; ({ const Value t152187[] = {Value((u_70377 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t152186, NM(262), SITE(102980), t152187, uint32_t(4)); }); });
(void)({ const Value t152188 = P15_70376; ({ const Value t152189[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_70376, NM(269), SITE(102981)), Value(1.0)}; invoke(t152188, NM(276), SITE(102982), t152189, uint32_t(3)); }); });
(void)({ const Value t152190 = P15_70376; ({ const Value t152191[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t152190, NM(275), SITE(102983), t152191, uint32_t(2)); }); });
(void)({ const Value t152192 = P15_70376; ({ const Value t152193[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t152192, NM(113), SITE(102984), t152193, uint32_t(5)); }); });
(void)({ const Value t152194[] = {K_70373, q2_70374, Value((u_70377 - 0.8)), made(SHAPE(1704), {TX(951), Value(1.0), Value(1.0)})}; call(G.one4_2343, undefined, t152194, uint32_t(4)); });
(void)({ const Value t152195[] = {K_70373, q2_70374, Value((-7.4)), made(SHAPE(1704), {TX(1197), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2343, undefined, t152195, uint32_t(5)); });
(void)({ const Value t152196[] = {K_70373, q2_70374, Value(4.4), made(SHAPE(1728), {TX(70), Value((-1.0)), Value(2.0), TX(7953), TX(1313)}), Value(2.0)}; call(G.one4_2343, undefined, t152196, uint32_t(5)); });
(void)({ const Value t152197[] = {K_70373, q2_70374, Value(1.6), made(SHAPE(4), {TX(1291), Value(1.0)}), Value(3.0)}; call(G.one4_2343, undefined, t152197, uint32_t(5)); });
(void)({ const Value t152198 = K_70373; ({ const Value t152199[] = {TX(2021), add(get(q2_70374, NM(78), SITE(102985)), Value(8.6)), get(q2_70374, NM(139), SITE(102986)), made(SHAPE(1729), {Value((-1.0)), TX(1489), TX(2024), Value((num(get(K_70373, NM(154), SITE(102987))) * 2.0))})}; invoke(t152198, NM(1087), SITE(102988), t152199, uint32_t(4)); }); });
return undefined;
}
// species 73327
Value w11501(const Call& c) { (void)c;     Value r_71401 = c[0]; 
return (less(r_71401, Value(0.4), 0) ? listed({TX(7866), Value(7.0), Value(12.0)}) : (less(r_71401, Value(0.7), 0) ? listed({TX(7687), Value(1.0), Value(2.0)}) : listed({TX(7688), Value(1.0), Value(2.0)})));
}
// craft 74298
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value K_72065 = c[0]; Value q2_72066 = c[1]; Value T5_72067 = c[2]; 
Value P15_72068 = ({ const Value t155980[] = {K_72065, q2_72066, T5_72067}; call(G.straight2_2436, undefined, t155980, uint32_t(3)); }); Value wood4_72069 = ({ const Value t155981 = T5_72067; ({ const Value t155982[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t155981, NM(182), SITE(105166), t155982, uint32_t(1)); }); });
(void)({ const Value t155983[] = {K_72065, P15_72068, Value(0.0), Value(4.4), Value(2.2), ({ const Value t155984 = T5_72067; ({ const Value t155985[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t155984, NM(182), SITE(105167), t155985, uint32_t(1)); }); })}; call(G.shade4_2446, undefined, t155983, uint32_t(6)); });
(void)({ const Value t155986 = P15_72068; ({ const Value t155987[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_72069, Value(1.4)}; invoke(t155986, NM(276), SITE(105168), t155987, uint32_t(3)); }); });
{ double e_72070 = 0.0;
for (; (e_72070 < 6.0); (e_72070 = (e_72070 + 1.0))) {
{
double a2_72071 = ((-1.85) + (e_72070 * 0.66)); Value col_72072 = ({ const Value t155989 = T5_72067; ({ const Value t155990[] = {({ Value t155993 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t155993, double(i32((num(({ const Value t155991 = T5_72067; ({ const Value t155992[] = {Value((10.0 + e_72070))}; invoke(t155991, NM(158), SITE(105169), t155992, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t155989, NM(182), SITE(105170), t155990, uint32_t(1)); }); });
(void)({ const Value t155994 = P15_72068; ({ const Value t155995[] = {listed({listed({Value(a2_72071), Value(1.56)}), listed({Value(a2_72071), Value(0.86)}), listed({Value((a2_72071 + 0.5)), Value(0.88)}), listed({Value((a2_72071 + 0.5)), Value(1.58)})}), col_72072}; invoke(t155994, NM(275), SITE(105171), t155995, uint32_t(2)); }); });
(void)({ const Value t155996 = P15_72068; ({ const Value t155997[] = {listed({listed({listed({Value(a2_72071), Value(1.34)}), listed({Value((a2_72071 + 0.25)), Value(1.12)}), listed({Value((a2_72071 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_72071), Value(1.16)}), listed({Value((a2_72071 + 0.25)), Value(0.94)}), listed({Value((a2_72071 + 0.5)), Value(1.16)})})}), ({ const Value t155998 = K_72065; ({ const Value t155999[] = {G.BLACK9_2426, Value(0.4)}; invoke(t155998, NM(263), SITE(105172), t155999, uint32_t(2)); }); }), Value(0.9)}; invoke(t155996, NM(276), SITE(105173), t155997, uint32_t(3)); }); });
}
} }
{ double e_72073 = 0.0;
for (; (e_72073 < 5.0); (e_72073 = (e_72073 + 1.0))) {
{
double a2_72074 = ((-1.7) + (e_72073 * 0.8));
(void)({ const Value t156001 = P15_72068; ({ const Value t156002[] = {listed({listed({Value((a2_72074 - 0.2)), Value(0.0)}), listed({Value((a2_72074 - 0.28)), Value(0.2)}), listed({Value((a2_72074 - 0.12)), Value(0.42)}), listed({Value((a2_72074 + 0.12)), Value(0.42)}), listed({Value((a2_72074 + 0.28)), Value(0.2)}), listed({Value((a2_72074 + 0.2)), Value(0.0)})}), ({ const Value t156003 = T5_72067; ({ const Value t156004[] = {({ Value t156005 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t156005, Jmod(e_72073, 3.0)); })}; invoke(t156003, NM(182), SITE(105174), t156004, uint32_t(1)); }); })}; invoke(t156001, NM(275), SITE(105175), t156002, uint32_t(2)); }); });
}
} }
(void)({ Value t156006 = add(get(q2_72066, NM(78), SITE(105176)), Value(2.9)); Value t156007 = get(q2_72066, NM(139), SITE(105177)); Value t156008 = get(q2_72066, NM(141), SITE(105178)); f2761(K_72065, t156006, t156007, t156008, made(SHAPE(1300), {TX(1197), TX(1375), Value((-1.0))})); });
if (less(({ const Value t156009 = T5_72067; ({ const Value t156010[] = {Value(4.0)}; invoke(t156009, NM(158), SITE(105179), t156010, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156011 = K_72065; ({ const Value t156012[] = {Value((num(get(q2_72066, NM(78), SITE(105180))) - 2.9)), Value((num(get(q2_72066, NM(139), SITE(105181))) - 0.4)), ({ Obj* t156013 = object(4); copyInto(t156013, ({ const Value t156014 = K_72065; ({ const Value t156015[] = {add(get(q2_72066, NM(141), SITE(105182)), Value(5.0))}; invoke(t156014, NM(379), SITE(105183), t156015, uint32_t(1)); }); })); t156013->put(NM(90), TX(1898)); t156013->put(NM(162), TX(8117)); t156013->put(NM(58), TX(950)); Value{t156013}; })}; invoke(t156011, NM(157), SITE(105184), t156012, uint32_t(3)); }); });
}
return undefined;
}
// barber 74402
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K_72143 = c[0]; Value q2_72144 = c[1]; Value T5_72145 = c[2]; 
Value P15_72146 = ({ const Value t156260[] = {K_72143, q2_72144, T5_72145}; call(G.straight2_2436, undefined, t156260, uint32_t(3)); });
(void)({ const Value t156261 = P15_72146; ({ const Value t156262[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t156263 = T5_72145; ({ const Value t156264[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t156263, NM(182), SITE(105351), t156264, uint32_t(1)); }); })}; invoke(t156261, NM(113), SITE(105352), t156262, uint32_t(5)); }); });
(void)({ const Value t156265 = P15_72146; ({ const Value t156266[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t156267 = T5_72145; ({ const Value t156268[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t156267, NM(182), SITE(105353), t156268, uint32_t(1)); }); })}; invoke(t156265, NM(275), SITE(105354), t156266, uint32_t(2)); }); });
(void)({ const Value t156269 = P15_72146; ({ const Value t156270[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t156271 = T5_72145; ({ const Value t156272[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t156271, NM(182), SITE(105355), t156272, uint32_t(1)); }); })}; invoke(t156269, NM(113), SITE(105356), t156270, uint32_t(5)); }); });
(void)({ const Value t156273 = P15_72146; ({ const Value t156274[] = {TX(8125), Value(0.0), Value(2.08), Value(0.34), ({ const Value t156275 = K_72143; ({ const Value t156276[] = {G.WHITE11_2424, Value(0.9)}; invoke(t156275, NM(263), SITE(105357), t156276, uint32_t(2)); }); })}; invoke(t156273, NM(39), SITE(105358), t156274, uint32_t(5)); }); });
(void)({ const Value t156277 = K_72143; ({ const Value t156278[] = {Value((num(get(q2_72144, NM(78), SITE(105359))) - 0.2)), get(q2_72144, NM(139), SITE(105360)), ({ Obj* t156279 = object(4); copyInto(t156279, ({ const Value t156280 = K_72143; ({ const Value t156281[] = {get(q2_72144, NM(141), SITE(105361))}; invoke(t156280, NM(379), SITE(105362), t156281, uint32_t(1)); }); })); t156279->put(NM(144), TX(1197)); t156279->put(NM(718), TX(1375)); t156279->put(NM(92), TX(8126)); Value{t156279}; })}; invoke(t156277, NM(157), SITE(105363), t156278, uint32_t(3)); }); });
(void)({ const Value t156282 = K_72143; ({ const Value t156283[] = {add(get(q2_72144, NM(78), SITE(105364)), Value(0.5)), Value((num(get(q2_72144, NM(139), SITE(105365))) - 0.1)), ({ Obj* t156284 = object(3); copyInto(t156284, ({ const Value t156285 = K_72143; ({ const Value t156286[] = {add(get(q2_72144, NM(141), SITE(105366)), Value(1.0))}; invoke(t156285, NM(379), SITE(105367), t156286, uint32_t(1)); }); })); t156284->put(NM(144), TX(951)); t156284->put(NM(145), Value((-1.0))); Value{t156284}; })}; invoke(t156282, NM(157), SITE(105368), t156283, uint32_t(3)); }); });
(void)({ const Value t156287 = P15_72146; ({ const Value t156288[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t156289 = T5_72145; ({ const Value t156290[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t156289, NM(182), SITE(105369), t156290, uint32_t(1)); }); }), Value(true)}; invoke(t156287, NM(262), SITE(105370), t156288, uint32_t(5)); }); });
(void)({ const Value t156291 = P15_72146; ({ const Value t156292[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t156293 = T5_72145; ({ const Value t156294[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t156293, NM(182), SITE(105371), t156294, uint32_t(1)); }); })}; invoke(t156291, NM(275), SITE(105372), t156292, uint32_t(2)); }); });
return undefined;
}
// S_wood 76445
Value w11878(const Call& c) { (void)c;     Value mat5_73101 = c[0]; 
return ({ const Value t159248[] = {listed({Value(124.0), Value(100.0), Value(82.0)})}; call(mat5_73101, undefined, t159248, uint32_t(1)); });
}
// hat2 77460
Value w11959(const Call& c) { (void)c;     Value K_73455 = c[0]; Value x_73456 = c[1]; Value y_73457 = c[2]; Value m3_73458 = c[3]; Value up6_73459 = c[4]; Value w_73460 = c[5]; Value z_73461 = c[6]; 
const Value t159911 = K_73455; needObject(t159911); Value c2_73462 = get(t159911, NM(160), SITE(107620));
(void)({ const Value t159912 = c2_73462; invoke(t159912, NM(180), SITE(107621), nullptr, uint32_t(0)); });
(void)({ const Value t159913 = c2_73462; ({ const Value t159914[] = {Value((num(x_73456) - (num(w_73460) * num(m3_73458)))), Value((num(y_73457) - ((num(up6_73459) - 0.1) * num(m3_73458))))}; invoke(t159913, NM(187), SITE(107622), t159914, uint32_t(2)); }); });
(void)({ const Value t159915 = c2_73462; ({ const Value t159916[] = {add(x_73456, Value((0.02 * num(m3_73458)))), Value((num(y_73457) - (num(add(up6_73459, Value(0.13))) * num(m3_73458))))}; invoke(t159915, NM(186), SITE(107623), t159916, uint32_t(2)); }); });
(void)({ const Value t159917 = c2_73462; ({ const Value t159918[] = {add(x_73456, Value((num(add(w_73460, Value(0.03))) * num(m3_73458)))), Value((num(y_73457) - ((num(up6_73459) - 0.1) * num(m3_73458))))}; invoke(t159917, NM(186), SITE(107624), t159918, uint32_t(2)); }); });
(void)({ const Value t159919 = c2_73462; ({ const Value t159920[] = {x_73456, Value((num(y_73457) - ((num(up6_73459) - 0.15) * num(m3_73458)))), Value((num(x_73456) - (num(w_73460) * num(m3_73458)))), Value((num(y_73457) - ((num(up6_73459) - 0.1) * num(m3_73458))))}; invoke(t159919, NM(243), SITE(107625), t159920, uint32_t(4)); }); });
(void)({ const Value t159929 = ({ const Value t159921 = K_73455; ({ const Value t159922[] = {({ const Value t159923 = K_73455; ({ const Value t159924[] = {({ const Value t159925 = K_73455; ({ const Value t159926[] = {z_73461, ({ const Value t159927 = get(K_73455, NM(192), SITE(107626)); ({ const Value t159928[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t159927, NM(297), SITE(107627), t159928, uint32_t(1)); }); })}; invoke(t159925, NM(313), SITE(107628), t159926, uint32_t(2)); }); }), get(get(K_73455, NM(192), SITE(107629)), NM(79), SITE(107630)), Value((0.3 * num(get(get(K_73455, NM(192), SITE(107631)), NM(224), SITE(107632)))))}; invoke(t159923, NM(264), SITE(107633), t159924, uint32_t(3)); }); })}; invoke(t159921, NM(263), SITE(107634), t159922, uint32_t(1)); }); }); set(c2_73462, NM(27), t159929, SITE(107635)); t159929; });
(void)({ const Value t159930 = c2_73462; invoke(t159930, NM(182), SITE(107636), nullptr, uint32_t(0)); });
(void)({ const Value t159933 = ({ const Value t159931 = K_73455; ({ const Value t159932[] = {get(K_73455, NM(49), SITE(107637)), Value(0.6)}; invoke(t159931, NM(263), SITE(107638), t159932, uint32_t(2)); }); }); set(c2_73462, NM(179), t159933, SITE(107639)); t159933; });
(void)({ const double t159934 = 0.7; set(c2_73462, NM(183), Value(t159934), SITE(107640)); t159934; });
(void)({ const Value t159935 = c2_73462; invoke(t159935, NM(184), SITE(107641), nullptr, uint32_t(0)); });
return undefined;
}
// function 79916
Value w12103(const Call& c) { (void)c;   const Value r_74671 = c.fn->held_()[0]; const double W9_74674 = num(c.fn->held_()[1]); const double H6_74675 = num(c.fn->held_()[2]);  Value __74690 = c[0]; Value e_74691 = c[1]; 
double a2_74692 = (((num(({ const Value t163493[] = {add(Value(60.0), e_74691)}; call(r_74671, undefined, t163493, uint32_t(1)); })) - 0.5) * 1.8) * W9_74674); double b_74693 = (H6_74675 * (0.2 + (0.6 * num(({ const Value t163494[] = {add(Value(75.0), e_74691)}; call(r_74671, undefined, t163494, uint32_t(1)); })))));
return listed({listed({Value(a2_74692), Value(b_74693)}), listed({Value((a2_74692 + 0.3)), Value(((b_74693 - 2.0) - (2.0 * num(({ const Value t163495[] = {add(Value(90.0), e_74691)}; call(r_74671, undefined, t163495, uint32_t(1)); })))))})});
}
// strand 82450
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value X_76338 = c[0]; Value z_76339 = c[1]; Value base10_76340 = c[2]; Value k_76341 = c[3]; Value sd_76342 = c[4]; 
return (less(z_76339, Value(45.0), 0) ? base10_76340 : ({ const Value t168119[] = {base10_76340, Value((1.4 + (0.8 * num(({ const Value t168120[] = {sd_76342, k_76341, X_76338, z_76339}; call(G.roll2_2670, undefined, t168120, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t168121[] = {z_76339, Value(45.0), Value(92.0)}; call(G.ease_259, undefined, t168121, uint32_t(3)); })), 0.6))}; call(G.mix3_257, undefined, t168119, uint32_t(3)); }));
}
// tint 85110
Value w12518(const Call& c) { (void)c;   const Value f3_76849 = c.fn->held_()[0]; const Value K_76837 = c.fn->held_()[1];  Value q2_76851 = c[0]; 
return (((equal(Value(kindOf(q2_76851)), TX(112)) && equal(element(q2_76851, 0.0), TX(533))) && equal(lengthOf(q2_76851, SITE(113332)), Value(7.0))) ? ({ const Value t169156[] = {({ const Value t169157 = K_76837; ({ const Value t169158[] = {q2_76851}; invoke(t169157, NM(1511), SITE(113331), t169158, uint32_t(1)); }); })}; call(f3_76849, undefined, t169156, uint32_t(1)); }) : q2_76851);
}
// airboats 86079
Value w12587(const Call& c) { Globals& G = *now_; (void)c;     Value K_77316 = c[0]; Value i_77317 = c[1]; Value T5_77318 = c[2]; 
const Value t170449 = T5_77318; needObject(t170449); Value r_77319 = get(t170449, NM(158), SITE(114033)); Value P15_77320 = ({ const Value t170450[] = {K_77316, i_77317, T5_77318}; call(G.begin_2758, undefined, t170450, uint32_t(3)); }); Value mat5_77321 = ({ const Value t170451[] = {K_77316}; call(G.near6_2510, undefined, t170451, uint32_t(1)); }); Value wood4_77322 = ({ const Value t170452[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77321, undefined, t170452, uint32_t(1)); });
(void)({ const Value t170453 = P15_77320; ({ const Value t170454[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t170455[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_77321, undefined, t170455, uint32_t(1)); }), Value(false)}; invoke(t170453, NM(513), SITE(114034), t170454, uint32_t(3)); }); });
(void)({ const Value t170456 = P15_77320; ({ const Value t170457[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t170458[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_77321, undefined, t170458, uint32_t(1)); })}; invoke(t170456, NM(113), SITE(114035), t170457, uint32_t(5)); }); });
(void)({ const Value t170459 = P15_77320; ({ const Value t170460[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t170461[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_77321, undefined, t170461, uint32_t(1)); })}; invoke(t170459, NM(275), SITE(114036), t170460, uint32_t(2)); }); });
(void)({ const Value t170462 = P15_77320; ({ const Value t170463[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t170464[] = {K_77316, ({ const Value t170465[] = {Value(1.0)}; call(r_77319, undefined, t170465, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170464, uint32_t(2)); })}; invoke(t170462, NM(113), SITE(114037), t170463, uint32_t(5)); }); });
(void)({ const Value t170466 = P15_77320; ({ const Value t170467[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t170468[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_77321, undefined, t170468, uint32_t(1)); })}; invoke(t170466, NM(113), SITE(114038), t170467, uint32_t(5)); }); });
(void)({ const Value t170469 = P15_77320; ({ const Value t170470[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t170471[] = {K_77316, ({ const Value t170472[] = {Value(2.0)}; call(r_77319, undefined, t170472, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170471, uint32_t(2)); })}; invoke(t170469, NM(113), SITE(114039), t170470, uint32_t(5)); }); });
(void)({ const Value t170473 = P15_77320; ({ const Value t170474[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_77322, Value(Jmax(1.4, (0.3 * num(get(P15_77320, NM(265), SITE(114040))))))}; invoke(t170473, NM(276), SITE(114041), t170474, uint32_t(3)); }); });
(void)({ const Value t170475 = P15_77320; ({ const Value t170476[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t170477[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_77321, undefined, t170477, uint32_t(1)); })}; invoke(t170475, NM(113), SITE(114042), t170476, uint32_t(5)); }); });
(void)({ const Value t170478 = P15_77320; ({ const Value t170479[] = {TX(8421), Value(3.0), Value(5.55), Value(0.96), ({ const Value t170480 = K_77316; ({ const Value t170481[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t170480, NM(263), SITE(114043), t170481, uint32_t(1)); }); })}; invoke(t170478, NM(39), SITE(114044), t170479, uint32_t(5)); }); });
(void)({ const Value t170482 = P15_77320; ({ const Value t170483[] = {({ Value t170484 = listed({TX(8422), TX(8423), TX(8424)}); element(t170484, Jmod(num(get(i_77317, NM(137), SITE(114045))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t170485 = K_77316; ({ const Value t170486[] = {G.WHITE16_2747, Value(0.95)}; invoke(t170485, NM(263), SITE(114046), t170486, uint32_t(2)); }); })}; invoke(t170482, NM(39), SITE(114047), t170483, uint32_t(5)); }); });
(void)({ const Value t170487[] = {K_77316, P15_77320, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2508, NM(72), SITE(114048)), Value(1.2)}; call(G.tube4_2515, undefined, t170487, uint32_t(5)); });
{ double e_77323 = 0.0;
for (; (e_77323 < 2.0); (e_77323 = (e_77323 + 1.0))) {
(void)({ Value t170496 = ({ const Value t170489[] = {K_77316, ({ const Value t170490 = P15_77320; ({ const Value t170491[] = {Value((12.0 + (e_77323 * 9.0)))}; invoke(t170490, NM(114), SITE(114049), t170491, uint32_t(1)); }); }), ({ const Value t170492 = P15_77320; ({ const Value t170493[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t170494 = get(K_77316, NM(154), SITE(114050)); add(t170494, Value(e_77323)); }))))))}; invoke(t170492, NM(271), SITE(114051), t170493, uint32_t(1)); }); }), get(P15_77320, NM(265), SITE(114052)), get(P15_77320, NM(269), SITE(114053))}; call(G.pen5_2513, undefined, t170489, uint32_t(5)); }); f3065(K_77316, t170496, mat5_77321, ({ Value t170495 = get(i_77317, NM(137), SITE(114054)); add(t170495, Value(e_77323)); }), Value(0.0), false); });
} }
(void)({ const Value t170497 = P15_77320; ({ const Value t170498[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_77322}; invoke(t170497, NM(113), SITE(114055), t170498, uint32_t(5)); }); });
(void)({ const Value t170499[] = {K_77316, i_77317, Value((num(get(i_77317, NM(139), SITE(114056))) - 4.0)), listed({listed({Value((-12.0)), TX(1614), ({ Value t170500 = G.COATS4_2763; element(t170500, Jmod(num(get(i_77317, NM(137), SITE(114057))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2131), ({ Value t170501 = G.COATS4_2763; element(t170501, Jmod(double(i32(num(get(i_77317, NM(137), SITE(114058)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2761, undefined, t170499, uint32_t(4)); });
(void)({ const Value t170502[] = {K_77316, P15_77320, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170502, uint32_t(4)); });
return undefined;
}
// r 86254
Value f12601(double e_77422, Value i_77409, Box* j_77415) { Globals& G = *now_; 
return ({ const Value t170950[] = {get(i_77409, NM(137), SITE(114347)), j_77415->v, Value(e_77422)}; call(G.hash_260, undefined, t170950, uint32_t(3)); });
}
// pickers 86989
Value w12676(const Call& c) { Globals& G = *now_; (void)c;     Value K_77980 = c[0]; Value q2_77981 = c[1]; Value T5_77982 = c[2]; 
Value P15_77983 = ({ const Value t172552[] = {K_77980, T5_77982}; call(G.small6_2759, undefined, t172552, uint32_t(2)); }); Value f3_77984 = get(T5_77982, NM(182), SITE(115370));
(void)({ const Value t172553 = P15_77983; ({ const Value t172554[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t172555[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_77984, undefined, t172555, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_77983, NM(265), SITE(115371))))))}; invoke(t172553, NM(276), SITE(115372), t172554, uint32_t(3)); }); });
(void)({ const Value t172556 = P15_77983; ({ const Value t172557[] = {({ const Value t172558[] = {get(q2_77981, NM(141), SITE(115373)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2527, undefined, t172558, uint32_t(7)); }), ({ const Value t172559[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_77984, undefined, t172559, uint32_t(1)); })}; invoke(t172556, NM(275), SITE(115374), t172557, uint32_t(2)); }); });
{ double e_77985 = 0.0;
for (; (e_77985 < 11.0); (e_77985 = (e_77985 + 1.0))) {
(void)({ const Value t172561 = P15_77983; ({ const Value t172562[] = {Value((1.4 + ({ double t172563 = (1.5 * std::cos((e_77985 * 2.4))); (t172563 * std::sqrt(((e_77985 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t172564 = (1.35 * std::sin((e_77985 * 2.4))); (t172564 * std::sqrt(((e_77985 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t172565[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_77984, undefined, t172565, uint32_t(1)); }), Value(false)}; invoke(t172561, NM(262), SITE(115375), t172562, uint32_t(5)); }); });
} }
(void)({ const Value t172566 = P15_77983; ({ const Value t172567[] = {({ Arr* t172568 = array(3); t172568->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t172568->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t172568, ({ const Value t172569 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t172570[] = {Value(function(w12677, "", 1, {}, 2))}; invoke(t172569, NM(16), SITE(115376), t172570, uint32_t(1)); }); })); Value{t172568}; }), ({ const Value t172571[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_77984, undefined, t172571, uint32_t(1)); }), Value(1.3)}; invoke(t172566, NM(276), SITE(115377), t172567, uint32_t(3)); }); });
(void)({ const Value t172572 = K_77980; ({ const Value t172573[] = {Value((num(get(q2_77981, NM(78), SITE(115378))) - 2.0)), get(q2_77981, NM(139), SITE(115379)), ({ Obj* t172574 = object(7); copyInto(t172574, ({ const Value t172575 = K_77980; ({ const Value t172576[] = {get(q2_77981, NM(141), SITE(115380))}; invoke(t172575, NM(379), SITE(115381), t172576, uint32_t(1)); }); })); t172574->put(NM(104), Value(2.0)); t172574->put(NM(105), TX(8152)); t172574->put(NM(144), TX(951)); t172574->put(NM(154), get(K_77980, NM(154), SITE(115382))); t172574->put(NM(58), TX(81)); t172574->put(NM(169), TX(8152)); Value{t172574}; })}; invoke(t172572, NM(157), SITE(115383), t172573, uint32_t(3)); }); });
(void)({ const Value t172577 = K_77980; ({ const Value t172578[] = {add(get(q2_77981, NM(78), SITE(115384)), Value(3.4)), get(q2_77981, NM(139), SITE(115385)), ({ Obj* t172579 = object(3); copyInto(t172579, ({ const Value t172580 = K_77980; ({ const Value t172581[] = {add(get(q2_77981, NM(141), SITE(115386)), Value(2.0))}; invoke(t172580, NM(379), SITE(115387), t172581, uint32_t(1)); }); })); t172579->put(NM(104), Value(2.0)); t172579->put(NM(105), TX(8152)); Value{t172579}; })}; invoke(t172577, NM(157), SITE(115388), t172578, uint32_t(3)); }); });
{ double j_77987 = 0.0;
for (; (j_77987 < 3.0); (j_77987 = (j_77987 + 1.0))) {
{
(void)({ const Value t172583 = P15_77983; ({ const Value t172584[] = {Value((4.4 + (j_77987 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t172585[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_77984, undefined, t172585, uint32_t(1)); })}; invoke(t172583, NM(113), SITE(115389), t172584, uint32_t(5)); }); });
{ double e_77988 = 0.0;
for (; (e_77988 < 5.0); (e_77988 = (e_77988 + 1.0))) {
(void)({ const Value t172587 = P15_77983; ({ const Value t172588[] = {Value(({ double t172589 = (4.55 + (j_77987 * 1.3)); (t172589 + (e_77988 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t172590[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_77984, undefined, t172590, uint32_t(1)); }), Value(false)}; invoke(t172587, NM(262), SITE(115390), t172588, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 86994
Value w12677(const Call& c) { (void)c;     Value y_77986 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_77986) * 0.294))), y_77986}), listed({Value((num(y_77986) * 0.294)), y_77986})});
}
// function 87309
Value w12692(const Call& c) { (void)c;   const Value g_78078 = c.fn->held_()[0];   
return call(g_78078, undefined, nullptr, uint32_t(0));
}
// function 88794
Value w12794(const Call& c) { (void)c;     Value __78748 = c[0]; Value e_78749 = c[1]; 
return listed({Value((truthy(double(i32(num(e_78749)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_78749) * 2.5))});
}
// at15 89148
Value f12829(double a2_79002, double k_79003, double R5_78995, double H6_78996) { if (missing(k_79003)) k_79003 = 1.0; 
return listed({Value(((std::cos(a2_79002) * R5_78995) * k_79003)), Value((H6_78996 + ((std::sin(a2_79002) * R5_78995) * k_79003)))});
}
// x 89405
double f12860(double u2_79198, double d_79193) { 
return (u2_79198 * d_79193);
}
// function 89701
Value w12888(const Call& c) { (void)c;   const Value X_79361 = c.fn->held_()[0]; const Value e_79362 = c.fn->held_()[1];  Value q2_79363 = c[0]; 
return Value(((equal(get(q2_79363, NM(57), SITE(117666)), TX(61)) && less(X_79361, add(get(q2_79363, NM(78), SITE(117667)), e_79362), 1)) && less(X_79361, Value((num(get(q2_79363, NM(76), SITE(117668))) - num(e_79362))), 0)));
}
// r 89773
Value w12898(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_79392 = c.fn->held_()[0];  Value n3_79398 = c[0]; 
return ({ const Value t176794[] = {seed2_79392, n3_79398}; call(G.hash_260, undefined, t176794, uint32_t(2)); });
}
// function 91213
Value w13005(const Call& c) { (void)c;     Value q2_79655 = c[0]; 
return Value(equal(get(q2_79655, NM(57), SITE(118030)), TX(188)));
}
// underAt 91242
Value w13010(const Call& c) { Globals& G = *now_; (void)c;     Value w_79679 = c[0]; Value s2_79680 = c[1]; 
Value t_79681 = get(({ const Value t177269[] = {w_79679, s2_79680}; call(G.chapter_2943, undefined, t177269, uint32_t(2)); }), NM(1019), SITE(118073));
return (truthy(({ const Value t177271 = ({ const Value t177270 = t_79681; !truthy(t177270) ? t177270 : Value(less(s2_79680, get(t_79681, NM(78), SITE(118074)), 3)); }); !truthy(t177271) ? t177271 : Value(less(s2_79680, get(t_79681, NM(76), SITE(118075)), 2)); })) ? t_79681 : null);
}
// soundAt 91258
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value w_79695 = c[0]; Value s2_79696 = c[1]; 
Value r_79697 = ({ const Value t177289[] = {w_79695, s2_79696}; call(G.roofOver_2947, undefined, t177289, uint32_t(2)); });
return (!truthy(r_79697) ? TX(2) : (truthy(({ const Value t177295[] = {w_79695, s2_79696}; call(G.lockAt_2927, undefined, t177295, uint32_t(2)); })) ? TX(977) : (equal(r_79697, TX(349)) ? TX(349) : ({ const Value t177294 = ({ Value t177291; t177291 = ({ const Value t177293 = ({ const Value t177292[] = {w_79695, s2_79696}; call(G.hallAt_2946, undefined, t177292, uint32_t(2)); }); if (t177293.none()) goto L177290; get(t177293, NM(57), SITE(118091)); }); L177290: t177291; }); truthy(t177294) ? t177294 : TX(977); }))));
}
// glow 91390
Value w13036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79776 = c[0]; Value y_79777 = c[1]; Value r_79778 = c[2]; Value v_79779 = c[3]; Value a2_79780 = c[4]; 
const Value t177438 = self; needObject(t177438); Value c2_79781 = get(t177438, NM(160), SITE(118194)); Value g_79782 = ({ const Value t177439 = c2_79781; ({ const Value t177440[] = {x_79776, y_79777, Value(0.0), x_79776, y_79777, r_79778}; invoke(t177439, NM(44), SITE(118195), t177440, uint32_t(6)); }); });
(void)({ const Value t177441 = g_79782; ({ const Value t177442[] = {Value(0.0), ({ const Value t177443[] = {v_79779, a2_79780}; call(G.css3_2960, undefined, t177443, uint32_t(2)); })}; invoke(t177441, NM(45), SITE(118196), t177442, uint32_t(2)); }); });
(void)({ const Value t177444 = g_79782; ({ const Value t177445[] = {Value(0.4), ({ const Value t177446[] = {v_79779, Value((num(a2_79780) * 0.3))}; call(G.css3_2960, undefined, t177446, uint32_t(2)); })}; invoke(t177444, NM(45), SITE(118197), t177445, uint32_t(2)); }); });
(void)({ const Value t177447 = g_79782; ({ const Value t177448[] = {Value(1.0), ({ const Value t177449[] = {v_79779, Value(0.0)}; call(G.css3_2960, undefined, t177449, uint32_t(2)); })}; invoke(t177447, NM(45), SITE(118198), t177448, uint32_t(2)); }); });
(void)({ const Value t177450 = g_79782; set(c2_79781, NM(27), t177450, SITE(118199)); t177450; });
(void)({ const Value t177451 = c2_79781; ({ const Value t177452[] = {Value((num(x_79776) - num(r_79778))), Value((num(y_79777) - num(r_79778))), Value((2.0 * num(r_79778))), Value((2.0 * num(r_79778)))}; invoke(t177451, NM(46), SITE(118200), t177452, uint32_t(4)); }); });
return undefined;
}
// r 91647
Value f13064(double i_79945, Value sd_79939) { Globals& G = *now_; 
return ({ const Value t177740[] = {sd_79939, Value(8.0), Value(i_79945)}; call(G.hash_260, undefined, t177740, uint32_t(3)); });
}
// door2 91819
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80078 = c[0]; Value x_80079 = c[1]; Value w_80080 = c[2]; Value h4_80081 = c[3]; Value q2_80082 = c[4]; 
(void)({ const Value t177973 = B13_80078; ({ const Value t177974[] = {Value((num(x_80079) - 0.1)), Value(0.0), add(w_80080, Value(0.2)), add(h4_80081, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t177973, NM(113), SITE(118417), t177974, uint32_t(6)); }); });
(void)({ const Value t177975 = B13_80078; ({ const Value t177976[] = {x_80079, Value(0.0), w_80080, h4_80081, q2_80082, Value(0.5)}; invoke(t177975, NM(113), SITE(118418), t177976, uint32_t(6)); }); });
(void)({ const Value t177977 = B13_80078; ({ const Value t177978[] = {add(x_80079, Value((num(w_80080) * 0.2))), Value((num(h4_80081) * 0.55)), Value((num(w_80080) * 0.6)), Value((num(h4_80081) * 0.32)), ({ const Value t177979 = B13_80078; ({ const Value t177980[] = {G.WARM20_2962, Value(0.9), Value(0.4)}; invoke(t177979, NM(132), SITE(118419), t177980, uint32_t(3)); }); }), Value(0.4)}; invoke(t177977, NM(113), SITE(118420), t177978, uint32_t(6)); }); });
(void)({ const Value t177981 = B13_80078; ({ const Value t177982[] = {add(x_80079, Value((num(w_80080) * 0.85))), Value((num(h4_80081) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t177981, NM(262), SITE(118421), t177982, uint32_t(4)); }); });
return undefined;
}
// garden 92037
Value w13102(const Call& c) { (void)c;     Value r_80219 = c[0]; 
return Value((less(r_80219, Value(0.45), 0) ? 8.0 : 5.2));
}
// juggler 92368
Value w13153(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80398 = c[0]; 
if (less(get(E2_80398, NM(1067), SITE(118833)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t178790 = E2_80398; ({ const Value t178791[] = {Value(1.0), Value(0.0), made(SHAPE(1916), {TX(1450), Value(1.0), Value(2.0), TX(8673), TX(8674), Value(0.0)})}; invoke(t178790, NM(696), SITE(118834), t178791, uint32_t(3)); }); });
{ double k_80399 = 0.0;
for (; (k_80399 < 7.0); (k_80399 = (k_80399 + 1.0))) {
{
Value b_80400 = ({ const Value t178793[] = {({ Value t178794 = get(E2_80398, NM(153), SITE(118835)); add(t178794, Value((k_80399 * 0.52))); }), Value(3.64)}; call(G.flight2_3004, undefined, t178793, uint32_t(2)); });
(void)({ const Value t178795[] = {E2_80398, Value(({ double t178797 = (truthy(double(i32(num(get(b_80400, NM(146), SITE(118836)))) & i32(1.0))) ? 1.0 : (-1.0)); (t178797 * num(({ const Value t178796[] = {Value((-0.35)), Value(0.35), get(b_80400, NM(569), SITE(118837))}; call(G.mix3_257, undefined, t178796, uint32_t(3)); }))); })), add(Value(1.1), get(b_80400, NM(203), SITE(118838))), ({ Value t178798 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t178798, Jmod(k_80399, 3.0)); }), Value(0.07)}; call(G.ball3_3007, undefined, t178795, uint32_t(5)); });
}
} }
for (Walk t178799(({ const Value t178801 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t178801, NM(52), SITE(118839), nullptr, uint32_t(0)); })); t178799.next();) { const Value t178800 = listOf(t178799.now()); Value i_80401 = element(t178800, 0.0); Value x_80402 = element(t178800, 1.0);
(void)({ const Value t178802[] = {E2_80398, add(Value(2.0), i_80401), x_80402, made(SHAPE(4), {element(listed({TX(1113), TX(1306), TX(69)}), i_80401), Value((less(x_80402, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_3008, undefined, t178802, uint32_t(4)); });
}
return undefined;
}
// css32 93065
Value w13204(const Call& c) { (void)c;     Value q2_80559 = c[0]; 
return glue({TX(2477), Value(double(i32(num(element(q2_80559, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80559, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80559, 2.0))) | i32(0.0))), TX(22)});
}
// hazard 94814
Value w13266(const Call& c) { (void)c;     Value B13_80721 = c[0]; Value x_80722 = c[1]; Value y_80723 = c[2]; Value w_80724 = c[3]; Value h4_80725 = c[4]; 
const Value t179371 = B13_80721; needObject(t179371); Value c2_80726 = get(t179371, NM(160), SITE(119263));
(void)({ const Value t179372 = c2_80726; invoke(t179372, NM(35), SITE(119264), nullptr, uint32_t(0)); });
(void)({ const Value t179373 = c2_80726; invoke(t179373, NM(180), SITE(119265), nullptr, uint32_t(0)); });
(void)({ const Value t179374 = c2_80726; ({ const Value t179375[] = {x_80722, y_80723, w_80724, h4_80725}; invoke(t179374, NM(245), SITE(119266), t179375, uint32_t(4)); }); });
(void)({ const Value t179376 = c2_80726; invoke(t179376, NM(317), SITE(119267), nullptr, uint32_t(0)); });
(void)({ const Value t179377 = B13_80721; ({ const Value t179378[] = {x_80722, y_80723, w_80724, h4_80725, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t179377, NM(113), SITE(119268), t179378, uint32_t(6)); }); });
{ double e_80727 = (num(x_80722) - num(h4_80725));
for (; ({ double t179381 = e_80727; less(Value(t179381), add(x_80722, w_80724), 0); }); (void)(e_80727 = ({ double t179379 = e_80727; (t179379 + (num(h4_80725) * 1.4)); }))) {
(void)({ const Value t179382 = B13_80721; ({ const Value t179383[] = {listed({listed({Value(e_80727), y_80723}), listed({Value(({ double t179384 = e_80727; (t179384 + (num(h4_80725) * 0.7)); })), y_80723}), listed({Value(({ double t179385 = e_80727; (t179385 + (num(h4_80725) * 1.7)); })), add(y_80723, h4_80725)}), listed({add(Value(e_80727), h4_80725), add(y_80723, h4_80725)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t179382, NM(275), SITE(119269), t179383, uint32_t(3)); }); });
} }
(void)({ const Value t179386 = c2_80726; invoke(t179386, NM(40), SITE(119270), nullptr, uint32_t(0)); });
return undefined;
}
// pumps 94890
Value w13271(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80761 = c[0]; Value w_80762 = c[1]; Value h4_80763 = c[2]; Value sd_80764 = c[3]; 
(void)({ const Value t179470[] = {B13_80761, G.HULL2_3102, G.DADO_3103}; call(G.base5_3101, undefined, t179470, uint32_t(3)); });
(void)({ const Value t179471 = B13_80761; ({ const Value t179472[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t179473 = B13_80761; ({ const Value t179474[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t179473, NM(132), SITE(119300), t179474, uint32_t(3)); }); }), Value(0.7)}; invoke(t179471, NM(113), SITE(119301), t179472, uint32_t(6)); }); });
for (Walk t179475(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t179475.next();) { Value x_80765 = t179475.now();
{
(void)({ const Value t179476 = B13_80761; ({ const Value t179477[] = {listed({listed({Value((num(x_80765) - 1.2)), Value(1.5)}), listed({Value((num(x_80765) - 1.2)), Value(2.6)}), listed({Value((num(x_80765) - 1.2)), Value(3.4), x_80765, Value(3.4)}), listed({add(x_80765, Value(1.2)), Value(3.4), add(x_80765, Value(1.2)), Value(2.6)}), listed({add(x_80765, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t179476, NM(275), SITE(119302), t179477, uint32_t(3)); }); });
(void)({ const Value t179478 = B13_80761; ({ const Value t179479[] = {x_80765, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t179478, NM(262), SITE(119303), t179479, uint32_t(5)); }); });
(void)({ const Value t179480 = B13_80761; ({ const Value t179481[] = {x_80765, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t179480, NM(262), SITE(119304), t179481, uint32_t(4)); }); });
(void)({ const Value t179482 = B13_80761; ({ const Value t179483[] = {listed({listed({x_80765, Value(3.4)}), listed({x_80765, Value(4.3)}), listed({add(x_80765, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t179482, NM(49), SITE(119305), t179483, uint32_t(3)); }); });
}
}
for (Walk t179484(listed({Value((-1.7)), Value(1.7)})); t179484.next();) { Value x_80766 = t179484.now();
(void)({ const Value t179485 = B13_80761; ({ const Value t179486[] = {listed({listed({x_80766, Value(1.5)}), listed({x_80766, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t179485, NM(49), SITE(119306), t179486, uint32_t(3)); }); });
}
(void)({ const Value t179487 = B13_80761; ({ const Value t179488[] = {TX(8697), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t179487, NM(39), SITE(119307), t179488, uint32_t(5)); }); });
(void)({ const Value t179489[] = {B13_80761, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_3104, undefined, t179489, uint32_t(4)); });
(void)({ const Value t179490[] = {B13_80761, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3100, undefined, t179490, uint32_t(2)); });
(void)({ sd_80764; undefined; });
return undefined;
}
// measures 95855
Value w13332(const Call& c) { (void)c;     Value B13_81104 = c[0]; 
return made(SHAPE(1945), {({ const Value t180448[] = {Value(900.0), Value(900.0), Value(190.0), TX(349), TX(2492), TX(99)}; call(B13_81104, undefined, t180448, uint32_t(6)); }), ({ const Value t180449[] = {Value(80.0), Value(16.0), Value(12.0), TX(1845), TX(365), TX(2492)}; call(B13_81104, undefined, t180449, uint32_t(6)); }), ({ const Value t180450[] = {Value(184.0), Value(60.0), Value(62.0), TX(1845), TX(349), TX(2492)}; call(B13_81104, undefined, t180450, uint32_t(6)); }), ({ const Value t180451[] = {Value(120.0), Value(10.0), Value(30.0), TX(8714), TX(2602)}; call(B13_81104, undefined, t180451, uint32_t(5)); }), ({ const Value t180452[] = {Value(96.0), Value(20.0), Value(26.0), TX(2492), TX(2602), TX(1691)}; call(B13_81104, undefined, t180452, uint32_t(6)); }), ({ const Value t180453[] = {Value(170.0), Value(50.0), Value(18.0), TX(2602), TX(1845), TX(365)}; call(B13_81104, undefined, t180453, uint32_t(6)); }), ({ const Value t180454[] = {Value(200.0), Value(60.0), Value(90.0), TX(289)}; call(B13_81104, undefined, t180454, uint32_t(4)); }), ({ const Value t180455[] = {Value(8.0), Value(2.0), Value(2.0), TX(1245), TX(2492)}; call(B13_81104, undefined, t180455, uint32_t(5)); }), ({ const Value t180456[] = {Value(15.0), Value(1.0), Value(2.6), TX(1245), TX(365)}; call(B13_81104, undefined, t180456, uint32_t(5)); }), ({ const Value t180457[] = {Value(16.0), Value(2.0), Value(2.2), TX(365), TX(1245)}; call(B13_81104, undefined, t180457, uint32_t(5)); }), ({ const Value t180458[] = {Value(3.0), Value(1.4), Value(7.2), TX(2602), TX(365)}; call(B13_81104, undefined, t180458, uint32_t(5)); }), ({ const Value t180459[] = {Value(5.0), Value(2.0), Value(1.6), TX(46), TX(1245)}; call(B13_81104, undefined, t180459, uint32_t(5)); }), ({ const Value t180460[] = {Value(1.0), Value(1.0), Value(1.95), TX(1245)}; call(B13_81104, undefined, t180460, uint32_t(4)); }), ({ const Value t180461[] = {Value(7.0), Value(2.0), Value(2.0), TX(1691), TX(365)}; call(B13_81104, undefined, t180461, uint32_t(5)); })});
}
// open 96110
Value w13346(const Call& c) { Globals& G = *now_; (void)c;     Value K_81213 = c[0]; Value i_81214 = c[1]; Value B13_81215 = c[2]; Value T5_81216 = c[3]; Value P15_81217 = c[4]; Value mat5_81218 = c[5]; Value F7_81219 = c[6]; 
const Value t180880 = K_81213; needObject(t180880); Value c2_81220 = get(t180880, NM(160), SITE(120082)); Value L3_81221 = get(t180880, NM(192), SITE(120083)); Value H6_81222 = Value(function(w13347, "H6", 1, {}, 2));
for (Walk t180881(listed({Value((-9.0)), Value(9.0)})); t180881.next();) { Value a2_81224 = t180881.now();
{
(void)({ const Value t180882 = P15_81217; ({ const Value t180883[] = {Value((num(a2_81224) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_81224)) / 14.0))), ({ const Value t180884[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_81218, undefined, t180884, uint32_t(1)); })}; invoke(t180882, NM(113), SITE(120084), t180883, uint32_t(5)); }); });
(void)({ const Value t180885 = P15_81217; ({ const Value t180886[] = {listed({listed({listed({a2_81224, Value(3.7)}), listed({Value((num(a2_81224) - 3.0)), Value(f13347(Value(((num(a2_81224) - 3.0) / 14.0))))})}), listed({listed({a2_81224, Value(3.7)}), listed({add(a2_81224, Value(3.0)), Value(f13347(Value((num(add(a2_81224, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t180885, NM(276), SITE(120085), t180886, uint32_t(3)); }); });
}
}
(void)({ const Value t180887 = c2_81220; invoke(t180887, NM(180), SITE(120086), nullptr, uint32_t(0)); });
(void)({ const Value t180888 = c2_81220; ({ const Value t180889[] = {({ const Value t180890 = B13_81215; ({ const Value t180891[] = {Value((-14.0))}; invoke(t180890, NM(114), SITE(120087), t180891, uint32_t(1)); }); }), ({ const Value t180892 = B13_81215; ({ const Value t180893[] = {Value(f13347(Value((-1.0))))}; invoke(t180892, NM(271), SITE(120088), t180893, uint32_t(1)); }); })}; invoke(t180888, NM(187), SITE(120089), t180889, uint32_t(2)); }); });
(void)({ const Value t180894 = c2_81220; ({ const Value t180895[] = {({ const Value t180896 = B13_81215; ({ const Value t180897[] = {Value(14.0)}; invoke(t180896, NM(114), SITE(120090), t180897, uint32_t(1)); }); }), ({ const Value t180898 = B13_81215; ({ const Value t180899[] = {Value(f13347(Value(1.0)))}; invoke(t180898, NM(271), SITE(120091), t180899, uint32_t(1)); }); })}; invoke(t180894, NM(186), SITE(120092), t180895, uint32_t(2)); }); });
(void)({ const Value t180900 = c2_81220; ({ const Value t180901[] = {({ const Value t180902 = F7_81219; ({ const Value t180903[] = {Value(14.0)}; invoke(t180902, NM(114), SITE(120093), t180903, uint32_t(1)); }); }), ({ const Value t180904 = F7_81219; ({ const Value t180905[] = {Value(f13347(Value(1.0)))}; invoke(t180904, NM(271), SITE(120094), t180905, uint32_t(1)); }); })}; invoke(t180900, NM(186), SITE(120095), t180901, uint32_t(2)); }); });
(void)({ const Value t180906 = c2_81220; ({ const Value t180907[] = {({ const Value t180908 = F7_81219; ({ const Value t180909[] = {Value((-14.0))}; invoke(t180908, NM(114), SITE(120096), t180909, uint32_t(1)); }); }), ({ const Value t180910 = F7_81219; ({ const Value t180911[] = {Value(f13347(Value((-1.0))))}; invoke(t180910, NM(271), SITE(120097), t180911, uint32_t(1)); }); })}; invoke(t180906, NM(186), SITE(120098), t180907, uint32_t(2)); }); });
(void)({ const Value t180912 = c2_81220; invoke(t180912, NM(185), SITE(120099), nullptr, uint32_t(0)); });
(void)({ const Value t180919 = ({ const Value t180913 = K_81213; ({ const Value t180914[] = {({ const Value t180915 = K_81213; ({ const Value t180916[] = {({ const Value t180917 = T5_81216; ({ const Value t180918[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t180917, NM(794), SITE(120100), t180918, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_81221, NM(224), SITE(120101)))))}; invoke(t180915, NM(264), SITE(120102), t180916, uint32_t(3)); }); })}; invoke(t180913, NM(263), SITE(120103), t180914, uint32_t(1)); }); }); set(c2_81220, NM(27), t180919, SITE(120104)); t180919; });
(void)({ const Value t180920 = c2_81220; invoke(t180920, NM(182), SITE(120105), nullptr, uint32_t(0)); });
(void)({ const Value t180921 = P15_81217; ({ const Value t180922[] = {listed({listed({Value((-14.4)), Value((f13347(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f13347(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f13347(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f13347(Value((-1.0))) + 0.62))})}), ({ const Value t180923[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_81218, undefined, t180923, uint32_t(1)); })}; invoke(t180921, NM(275), SITE(120106), t180922, uint32_t(2)); }); });
(void)({ const Value t180924 = P15_81217; ({ const Value t180925[] = {listed({listed({Value((-14.4)), Value((f13347(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f13347(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f13347(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f13347(Value((-1.0))) + 0.38))})}), ({ const Value t180926[] = {get(T5_81216, NM(1011), SITE(120107))}; call(mat5_81218, undefined, t180926, uint32_t(1)); })}; invoke(t180924, NM(275), SITE(120108), t180925, uint32_t(2)); }); });
{ double e_81225 = (-7.0);
for (; (e_81225 < 7.0); (e_81225 = (e_81225 + 1.0))) {
(void)({ const Value t180928 = P15_81217; ({ const Value t180929[] = {listed({listed({Value(((e_81225 * 2.0) + 0.1)), Value((f13347(Value((e_81225 / 7.0))) + 0.66))}), listed({Value(((e_81225 * 2.0) + 1.9)), Value((f13347(Value(((e_81225 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_81225 * 2.0) + 2.2)), Value((f13347(Value(((e_81225 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_81225 * 2.0) + 0.4)), Value((f13347(Value((e_81225 / 7.0))) + 1.15))})}), ({ const Value t180930[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_81218, undefined, t180930, uint32_t(1)); })}; invoke(t180928, NM(275), SITE(120109), t180929, uint32_t(2)); }); });
} }
(void)({ const Value t180931[] = {K_81213, B13_81215, H6_81222, Value(14.0)}; call(G.lampsUnder_3150, undefined, t180931, uint32_t(4)); });
return undefined;
}
// function 98562
Value w13555(const Call& c) { (void)c;   const Value f3_82314 = c.fn->held_()[0]; const Value a2_82317 = c.fn->held_()[1]; const Value w_82318 = c.fn->held_()[2]; const Value s2_82319 = c.fn->held_()[3]; const Value X_82320 = c.fn->held_()[4]; const Value o_82321 = c.fn->held_()[5];  Value K2_82322 = c[0]; Value P16_82323 = c[1]; 
(void)({ const double t183203 = 0.8; set(get(K2_82322, NM(160), SITE(121354)), NM(183), Value(t183203), SITE(121355)); t183203; });
(void)({ Arr* t183204 = array(7); t183204->push(K2_82322); t183204->push(P16_82323); t183204->push(a2_82317); t183204->push(w_82318); t183204->push(s2_82319); t183204->push(X_82320); spread(t183204, o_82321); const Value t183204r = call(f3_82314, undefined, t183204->a, uint32_t(t183204->n)); keep(t183204); t183204r; });
return undefined;
}
// stretch 99605
Value w13597(const Call& c) { Globals& G = *now_; (void)c;     Value K_82509 = c[0]; Value X_82510 = c[1]; 
return Value(less(({ const Value t183435[] = {get(get(K_82509, NM(150), SITE(121465)), NM(137), SITE(121466)), Value(4720.0), Value(std::floor((num(X_82510) / 620.0)))}; call(G.hash_260, undefined, t183435, uint32_t(3)); }), Value(0.55), 0));
}
// function 101869
Value w13724(const Call& c) { (void)c;   const Value q2_83453 = c.fn->held_()[0];  Value e_83454 = c[0]; 
return ({ const Value t185966[] = {({ const Value t185967 = q2_83453; ({ const Value t185968[] = {e_83454, add(e_83454, Value(2.0))}; invoke(t185967, NM(232), SITE(122779), t185968, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(122778)), undefined, t185966, uint32_t(2)); });
}
// jizo 101996
Value w13746(const Call& c) { Globals& G = *now_; (void)c;     Value K_83541 = c[0]; Value q2_83542 = c[1]; Value T5_83543 = c[2]; 
Value P15_83544 = ({ const Value t186163[] = {K_83541, T5_83543}; call(G.at8_3388, undefined, t186163, uint32_t(2)); }); Value f3_83545 = ({ const Value t186164[] = {K_83541}; call(G.near6_2510, undefined, t186164, uint32_t(1)); }); double n3_83546 = (1.0 + double(i32((num(({ const Value t186165 = T5_83543; ({ const Value t186166[] = {Value(1.0)}; invoke(t186165, NM(158), SITE(122871), t186166, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value st4_83547 = ({ const Value t186167[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(f3_83545, undefined, t186167, uint32_t(1)); });
(void)({ const Value t186168 = T5_83543; ({ const Value t186169[] = {get(T5_83543, NM(7), SITE(122872)), get(T5_83543, NM(8), SITE(122873)), Value((n3_83546 * 0.4))}; invoke(t186168, NM(341), SITE(122874), t186169, uint32_t(3)); }); });
{ double e_83548 = 0.0;
for (; (e_83548 < n3_83546); (e_83548 = (e_83548 + 1.0))) {
{
double a2_83549 = ((e_83548 - ((n3_83546 - 1.0) / 2.0)) * 0.72);
(void)({ const Value t186171 = P15_83544; ({ const Value t186172[] = {Value((a2_83549 - 0.28)), Value(0.0), Value(0.56), Value(0.2), st4_83547}; invoke(t186171, NM(113), SITE(122875), t186172, uint32_t(5)); }); });
(void)({ const Value t186173 = P15_83544; ({ const Value t186174[] = {listed({listed({Value((a2_83549 - 0.2)), Value(0.2)}), listed({Value((a2_83549 - 0.26)), Value(0.5), Value((a2_83549 - 0.15)), Value(0.72)}), listed({Value((a2_83549 + 0.15)), Value(0.72)}), listed({Value((a2_83549 + 0.26)), Value(0.5), Value((a2_83549 + 0.2)), Value(0.2)})}), st4_83547}; invoke(t186173, NM(513), SITE(122876), t186174, uint32_t(2)); }); });
(void)({ const Value t186175 = P15_83544; ({ const Value t186176[] = {Value(a2_83549), Value(0.86), Value(0.15), st4_83547}; invoke(t186175, NM(262), SITE(122877), t186176, uint32_t(4)); }); });
if (less(get(P15_83544, NM(265), SITE(122878)), Value(14.0), 1)) {
(void)({ const Value t186177 = P15_83544; ({ const Value t186178[] = {listed({listed({listed({Value((a2_83549 - 0.09)), Value(0.87)}), listed({Value((a2_83549 - 0.03)), Value(0.855)})}), listed({listed({Value((a2_83549 + 0.03)), Value(0.855)}), listed({Value((a2_83549 + 0.09)), Value(0.87)})})}), ({ const Value t186179[] = {listed({Value(116.0), Value(114.0), Value(106.0)})}; call(f3_83545, undefined, t186179, uint32_t(1)); }), Value(Jmax(0.6, (0.012 * num(get(P15_83544, NM(265), SITE(122879))))))}; invoke(t186177, NM(276), SITE(122880), t186178, uint32_t(3)); }); });
}
(void)({ const Value t186180 = P15_83544; ({ const Value t186181[] = {listed({listed({Value((a2_83549 - 0.17)), Value(0.72)}), listed({Value((a2_83549 - 0.15)), Value(0.44)}), listed({Value((a2_83549 + 0.15)), Value(0.44)}), listed({Value((a2_83549 + 0.17)), Value(0.72)})}), ({ const Value t186182[] = {listed({Value(204.0), Value(48.0), Value(46.0)})}; call(f3_83545, undefined, t186182, uint32_t(1)); }), Value(false)}; invoke(t186180, NM(275), SITE(122881), t186181, uint32_t(3)); }); });
if (less(({ const Value t186183[] = {get(q2_83542, NM(141), SITE(122882)), Value(e_83548)}; call(G.hash_260, undefined, t186183, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t186184 = P15_83544; ({ const Value t186185[] = {listed({listed({Value((a2_83549 - 0.16)), Value(0.9)}), listed({Value((a2_83549 - 0.13)), Value(1.1), Value(a2_83549), Value(1.08)}), listed({Value((a2_83549 + 0.13)), Value(1.1), Value((a2_83549 + 0.16)), Value(0.9)})}), ({ const Value t186186[] = {listed({Value(214.0), Value(60.0), Value(54.0)})}; call(f3_83545, undefined, t186186, uint32_t(1)); }), null}; invoke(t186184, NM(513), SITE(122883), t186185, uint32_t(3)); }); });
}
}
} }
{
double v_83550 = ((n3_83546 * 0.36) + 0.34);
(void)({ const Value t186187 = P15_83544; ({ const Value t186188[] = {listed({listed({listed({Value(v_83550), Value(0.16)}), listed({Value((v_83550 - 0.05)), Value(0.32)})}), listed({listed({Value(v_83550), Value(0.16)}), listed({Value((v_83550 + 0.07)), Value(0.36)})})}), ({ const Value t186189[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(f3_83545, undefined, t186189, uint32_t(1)); }), Value(Jmax(0.8, (0.02 * num(get(P15_83544, NM(265), SITE(122884))))))}; invoke(t186187, NM(276), SITE(122885), t186188, uint32_t(3)); }); });
(void)({ const Value t186190 = P15_83544; ({ const Value t186191[] = {listed({listed({Value((v_83550 - 0.06)), Value(0.0)}), listed({Value((v_83550 - 0.05)), Value(0.18)}), listed({Value((v_83550 + 0.05)), Value(0.18)}), listed({Value((v_83550 + 0.06)), Value(0.0)})}), ({ const Value t186192[] = {listed({Value(92.0), Value(104.0), Value(120.0)})}; call(f3_83545, undefined, t186192, uint32_t(1)); })}; invoke(t186190, NM(275), SITE(122886), t186191, uint32_t(2)); }); });
(void)({ const Value t186193 = P15_83544; ({ const Value t186194[] = {Value((v_83550 - 0.05)), Value(0.34), Value(0.06), ({ const Value t186195[] = {listed({Value(236.0), Value(200.0), Value(90.0)})}; call(f3_83545, undefined, t186195, uint32_t(1)); }), Value(false)}; invoke(t186193, NM(262), SITE(122887), t186194, uint32_t(5)); }); });
(void)({ const Value t186196 = P15_83544; ({ const Value t186197[] = {Value((v_83550 + 0.07)), Value(0.38), Value(0.055), ({ const Value t186198[] = {listed({Value(222.0), Value(110.0), Value(150.0)})}; call(f3_83545, undefined, t186198, uint32_t(1)); }), Value(false)}; invoke(t186196, NM(262), SITE(122888), t186197, uint32_t(5)); }); });
}
if (less(({ const Value t186199 = T5_83543; ({ const Value t186200[] = {Value(2.0)}; invoke(t186199, NM(158), SITE(122889), t186200, uint32_t(1)); }); }), Value(0.45), 0)) {
{
(void)({ const Value t186201 = P15_83544; ({ const Value t186202[] = {listed({listed({listed({Value((((-n3_83546) * 0.36) - 0.5)), Value(0.0)}), listed({Value((((-n3_83546) * 0.36) - 0.5)), Value(1.7)})}), listed({listed({Value(((n3_83546 * 0.36) + 0.6)), Value(0.0)}), listed({Value(((n3_83546 * 0.36) + 0.6)), Value(1.7)})})}), ({ const Value t186203[] = {element(G.WOOD4_3338, 0.0)}; call(f3_83545, undefined, t186203, uint32_t(1)); }), Value(1.6)}; invoke(t186201, NM(276), SITE(122890), t186202, uint32_t(3)); }); });
(void)({ const Value t186204 = P15_83544; ({ const Value t186205[] = {listed({listed({Value((((-n3_83546) * 0.36) - 0.9)), Value(1.65)}), listed({Value(0.0), Value(2.3)}), listed({Value(((n3_83546 * 0.36) + 1.0)), Value(1.65)})}), ({ const Value t186206[] = {element(G.TILE5_3337, 1.0)}; call(f3_83545, undefined, t186206, uint32_t(1)); })}; invoke(t186204, NM(275), SITE(122891), t186205, uint32_t(2)); }); });
}
}
return undefined;
}
// sospost 102749
Value w13825(const Call& c) { Globals& G = *now_; (void)c;     Value K_84096 = c[0]; Value q2_84097 = c[1]; Value T5_84098 = c[2]; 
Value P15_84099 = ({ const Value t187882[] = {K_84096, T5_84098}; call(G.at8_3388, undefined, t187882, uint32_t(2)); }); Value f3_84100 = ({ const Value t187883[] = {K_84096}; call(G.near6_2510, undefined, t187883, uint32_t(1)); });
(void)({ const Value t187884 = P15_84099; ({ const Value t187885[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t187886[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_84100, undefined, t187886, uint32_t(1)); })}; invoke(t187884, NM(113), SITE(123879), t187885, uint32_t(5)); }); });
(void)({ const Value t187887 = P15_84099; ({ const Value t187888[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t187889[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_84100, undefined, t187889, uint32_t(1)); })}; invoke(t187887, NM(113), SITE(123880), t187888, uint32_t(5)); }); });
(void)({ const Value t187890 = P15_84099; ({ const Value t187891[] = {TX(8870), Value(0.0), Value(1.68), Value(0.36), ({ const Value t187892[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_84100, undefined, t187892, uint32_t(1)); })}; invoke(t187890, NM(39), SITE(123881), t187891, uint32_t(5)); }); });
(void)({ const Value t187893 = P15_84099; ({ const Value t187894[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t187895[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_84100, undefined, t187895, uint32_t(1)); })}; invoke(t187893, NM(113), SITE(123882), t187894, uint32_t(5)); }); });
(void)({ const Value t187896 = P15_84099; ({ const Value t187897[] = {TX(8870), Value(0.0), Value(1.72), Value(0.34), ({ const Value t187898[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_84100, undefined, t187898, uint32_t(1)); })}; invoke(t187896, NM(39), SITE(123883), t187897, uint32_t(5)); }); });
(void)({ const Value t187899 = P15_84099; ({ const Value t187900[] = {TX(8871), Value(0.0), Value(0.98), Value(0.15), ({ const Value t187901[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_84100, undefined, t187901, uint32_t(1)); })}; invoke(t187899, NM(39), SITE(123884), t187900, uint32_t(5)); }); });
return undefined;
}
// bloom2 102936
Value w13851(const Call& c) { Globals& G = *now_; (void)c;     Value K_84243 = c[0]; Value q2_84244 = c[1]; Value T5_84245 = c[2]; Value col_84246 = c[3]; Value a2_84247 = c[4]; Value h4_84248 = c[5]; 
Value P15_84249 = ({ const Value t188274[] = {K_84243, T5_84245}; call(G.at8_3388, undefined, t188274, uint32_t(2)); }); Value f3_84250 = ({ const Value t188275[] = {K_84243}; call(G.near6_2510, undefined, t188275, uint32_t(1)); }); double n3_84251 = 60.0; Value l_84252 = Value(array());
{ double e_84253 = 0.0;
for (; (e_84253 < n3_84251); (e_84253 = (e_84253 + 1.0))) {
{
double x_84254 = ((-10.0) + ((20.0 * num(({ double t188278 = e_84253; add(Value(t188278), ({ const Value t188277[] = {get(q2_84244, NM(141), SITE(124084)), Value(e_84253)}; call(G.hash_260, undefined, t188277, uint32_t(2)); })); }))) / n3_84251));
(void)({ const Value t188279 = l_84252; ({ const Value t188280[] = {listed({listed({Value(x_84254), Value(0.0)}), listed({Value((x_84254 + (0.05 * std::sin(({ double t188281 = (num(get(K_84243, NM(154), SITE(124085))) * 1.4); (t188281 + e_84253); }))))), Value((num(h4_84248) * (0.6 + (0.4 * num(({ const Value t188282[] = {get(q2_84244, NM(141), SITE(124086)), Value(e_84253), Value(2.0)}; call(G.hash_260, undefined, t188282, uint32_t(3)); }))))))})})}; invoke(t188279, NM(2), SITE(124087), t188280, uint32_t(1)); }); });
}
} }
(void)({ const Value t188283 = P15_84249; ({ const Value t188284[] = {l_84252, ({ const Value t188285[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_84250, undefined, t188285, uint32_t(1)); }), Value(1.0)}; invoke(t188283, NM(276), SITE(124088), t188284, uint32_t(3)); }); });
if (less(a2_84247, Value(0.05), 1)) {
{
const Value t188286 = K_84243; needObject(t188286); Value c2_84255 = get(t188286, NM(160), SITE(124089));
(void)({ const Value t188293 = ({ const Value t188287 = K_84243; ({ const Value t188288[] = {({ const Value t188289 = K_84243; ({ const Value t188290[] = {({ const Value t188291 = get(K_84243, NM(192), SITE(124090)); ({ const Value t188292[] = {col_84246}; invoke(t188291, NM(297), SITE(124091), t188292, uint32_t(1)); }); }), get(get(K_84243, NM(192), SITE(124092)), NM(79), SITE(124093)), Value(0.12)}; invoke(t188289, NM(264), SITE(124094), t188290, uint32_t(3)); }); }), a2_84247}; invoke(t188287, NM(263), SITE(124095), t188288, uint32_t(2)); }); }); set(c2_84255, NM(27), t188293, SITE(124096)); t188293; });
(void)({ const Value t188294 = c2_84255; invoke(t188294, NM(180), SITE(124097), nullptr, uint32_t(0)); });
for (Walk t188295(l_84252); t188295.next();) { const Value t188296 = listOf(t188295.now()); const Value t188297 = listOf(element(t188296, 1.0)); Value x_84256 = element(t188297, 0.0); Value y_84257 = element(t188297, 1.0);
{
double d_84258 = Jmax(0.8, (0.055 * num(get(P15_84249, NM(265), SITE(124098))))); Value v_84259 = ({ const Value t188298[] = {Value(double(i32((num(x_84256) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3296, undefined, t188298, uint32_t(2)); });
{ double e_84260 = 0.0;
for (; (e_84260 < 4.0); (e_84260 = (e_84260 + 1.0))) {
{
Value X_84261 = ({ const Value t188300 = P15_84249; ({ const Value t188301[] = {add(x_84256, Value((0.1 * ((num(({ const Value t188302[] = {add(Value((e_84260 * 3.0)), v_84259), Value(5.0)}; call(G.mod2_3296, undefined, t188302, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t188300, NM(114), SITE(124099), t188301, uint32_t(1)); }); }); Value Y_84262 = ({ const Value t188303 = P15_84249; ({ const Value t188304[] = {Value((num(y_84257) - (e_84260 * 0.07)))}; invoke(t188303, NM(271), SITE(124100), t188304, uint32_t(1)); }); });
(void)({ const Value t188305 = c2_84255; ({ const Value t188306[] = {add(X_84261, Value(d_84258)), Y_84262}; invoke(t188305, NM(187), SITE(124101), t188306, uint32_t(2)); }); });
(void)({ const Value t188307 = c2_84255; ({ const Value t188308[] = {X_84261, Y_84262, Value(d_84258), Value(0.0), Value(7.0)}; invoke(t188307, NM(196), SITE(124102), t188308, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t188309 = c2_84255; invoke(t188309, NM(182), SITE(124103), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// turn3 104099
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value k0_84509 = c[0]; Value a0_84510 = c[1]; Value want_84511 = c[2]; Value was_84512 = c[3]; 
Value k_84513 = ({ const Value t188691[] = {({ double t188694 = ({ double t188692 = (num(want_84511) - num(was_84512)); (t188692 / G.STEP9_3466); }); add(Value(t188694), ({ const Value t188693[] = {Value(((num(want_84511) - num(a0_84510)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_256, undefined, t188693, uint32_t(3)); })); }), Value((-G.BEND2_3471)), Value(G.BEND2_3471)}; call(G.clamp4_256, undefined, t188691, uint32_t(3)); });
return add(k0_84509, ({ const Value t188695[] = {Value((num(k_84513) - num(k0_84509))), Value(((-0.000022) * G.STEP9_3466)), Value((0.000022 * G.STEP9_3466))}; call(G.clamp4_256, undefined, t188695, uint32_t(3)); }));
}
// bow2 104274
Value w13941(const Call& c) { (void)c;     Value p_84600 = c[0]; Value o_84601 = c[1]; 
Value k_84602 = (less(o_84601, Value(0.0), 0) ? get(p_84600, NM(1766), SITE(124436)) : get(p_84600, NM(1418), SITE(124437))); double d_84603 = std::fabs(num(o_84601));
if ((!less(k_84602, Value(0.00002), 1) || (d_84603 < 60.0))) {
return o_84601;
}
double R5_84604 = ((0.9 / num(k_84602)) - 60.0);
return Value((Jsign(num(o_84601)) * (60.0 + (R5_84604 * std::tanh(((d_84603 - 60.0) / R5_84604))))));
}
// constructor 104300
Value w13946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_84615 = c[0]; Value world_84616 = c[1]; Value seed2_84617 = c[2]; Value opt_84618 = c[3]; 
(void)({ const Value t188943 = gl_84615; set(self, NM(339), t188943, SITE(124448)); t188943; });
(void)({ const Value t188944 = world_84616; set(self, NM(942), t188944, SITE(124449)); t188944; });
(void)({ const Value t188948 = ({ Value t188947 = ({ const Value t188945 = seed2_84617; !t188945.none() ? t188945 : get(world_84616, NM(137), SITE(124450)); }); f322(t188947, ({ Obj* t188946 = object(4); t188946->put(NM(79), get(world_84616, NM(79), SITE(124451))); t188946->put(NM(293), get(world_84616, NM(377), SITE(124452))); t188946->put(NM(422), get(world_84616, NM(422), SITE(124453))); copyInto(t188946, opt_84618); Value{t188946}; })); }); set(self, NM(4), t188948, SITE(124454)); t188948; });
(void)({ Value t188950 = get(self, NM(4), SITE(124456)); ({ const Value t188949 = get(world_84616, NM(437), SITE(124455)); set(t188950, NM(437), t188949, SITE(124457)); t188949; }); });
(void)({ const Value t188952 = ({ const Value t188951[] = {Value(512.0), Value(384.0)}; call(G.sheet_3480, undefined, t188951, uint32_t(2)); }); set(self, NM(122), t188952, SITE(124458)); t188952; });
(void)({ const Value t188953 = construct(global(NM(423), SITE(124459)), nullptr, uint32_t(0)); set(self, NM(34), t188953, SITE(124460)); t188953; });
(void)({ const Value t188954 = Value(array()); set(self, NM(3164), t188954, SITE(124461)); t188954; });
(void)({ const double t188955 = 20.0; set(self, NM(154), Value(t188955), SITE(124462)); t188955; });
(void)({ const Value t188957 = made(SHAPE(1989), {construct(global(NM(423), SITE(124463)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t188956[] = {Value(G.TREE_3478), Value(G.TREE_3478)}; call(G.sheet_3480, undefined, t188956, uint32_t(2)); })}); set(self, NM(250), t188957, SITE(124464)); t188957; });
(void)({ const double t188958 = 0.0; set(self, NM(995), Value(t188958), SITE(124465)); t188958; });
(void)({ Value t188960 = get(self, NM(4), SITE(124466)); ({ const Value t188959 = Value(function(w13947, "", 1, {self}, 2)); set(t188960, NM(522), t188959, SITE(124467)); t188959; }); });
(void)({ const Value t188963 = ({ const Value t188961 = gl_84615; ({ const Value t188962[] = {Value(2048.0), Value(2048.0)}; invoke(t188961, NM(1358), SITE(124468), t188962, uint32_t(2)); }); }); set(self, NM(2705), t188963, SITE(124469)); t188963; });
(void)({ const bool t188964 = false; set(self, NM(595), Value(t188964), SITE(124470)); t188964; });
(void)({ const bool t188965 = false; set(self, NM(1067), Value(t188965), SITE(124471)); t188965; });
return self;
}
// one 104580
Value w13983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84786 = c[0]; 
Value c2_84787 = get(get(self, NM(250), SITE(124718)), NM(160), SITE(124719)); double z_84788 = 150.0; double n3_84789 = 8.0; double T5_84790 = ({ double t189236 = G.TREE_3478; (t189236 * num(get(q2_84786, NM(198), SITE(124720)))); }); double high4_84791 = 10.0; double k_84792 = 2.0; double m3_84793 = ((T5_84790 / k_84792) / high4_84791); Value hour_84794 = get(self, NM(133), SITE(124721));
(void)({ const double t189237 = 12.4; set(self, NM(133), Value(t189237), SITE(124722)); t189237; });
(void)({ const Value t189238 = c2_84787; ({ const Value t189239[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t189238, NM(568), SITE(124723), t189239, uint32_t(6)); }); });
(void)({ const Value t189240 = c2_84787; ({ const Value t189241[] = {Value(0.0), Value(0.0), Value(G.TREE_3478), Value(G.TREE_3478)}; invoke(t189240, NM(1835), SITE(124724), t189241, uint32_t(4)); }); });
(void)({ const Value t189242 = c2_84787; invoke(t189242, NM(35), SITE(124725), nullptr, uint32_t(0)); });
(void)({ const Value t189243 = Value(function(w13984, "", 0, {}, 2)); set(c2_84787, NM(317), t189243, SITE(124726)); t189243; });
{ Finally fin_189244([&] {
(void)eraseName(c2_84787, NM(317));
(void)({ const Value t189245 = c2_84787; invoke(t189245, NM(40), SITE(124727), nullptr, uint32_t(0)); });
(void)({ const Value t189246 = hour_84794; set(self, NM(133), t189246, SITE(124728)); t189246; });
});
try {
(void)({ const Value t189248 = self; ({ const Value t189249[] = {c2_84787, Value(1200.0), Value(100000.0), made(SHAPE(1998), {({ const Value t189250 = get(self, NM(54), SITE(124729)); !t189250.none() ? t189250 : Value(0.0); }), Value(((m3_84793 * z_84788) / 30.0)), Value(0.5), Value(1.0)}), Value(function(w13985, "", 1, {c2_84787, Value(n3_84789), Value(z_84788), q2_84786, Value(high4_84791), Value(k_84792)}, 2))}; invoke(t189248, NM(2088), SITE(124730), t189249, uint32_t(5)); }); });
}
 catch (Thrown& t189247) { (void)t189247; Value e_84828 = t189247.v;
(void)({ const Value t189251 = global(NM(2352), SITE(124731)); ({ const Value t189252[] = {TX(572), get(q2_84786, NM(65), SITE(124732)), get(e_84828, NM(2667), SITE(124733))}; invoke(t189251, NM(32), SITE(124734), t189252, uint32_t(3)); }); });
} }
(void)({ const Value t189253 = get(self, NM(339), SITE(124735)); ({ const Value t189254[] = {get(self, NM(2705), SITE(124736)), get(c2_84787, NM(1535), SITE(124737)), Value(({ double t189255 = Jmod(num(get(q2_84786, NM(146), SITE(124738))), 8.0); (t189255 * G.TREE_3478); })), Value(({ double t189256 = double(i32(num(get(q2_84786, NM(146), SITE(124739)))) >> (u32(3.0) & 31)); (t189256 * G.TREE_3478); })), Value(false)}; invoke(t189253, NM(182), SITE(124740), t189254, uint32_t(5)); }); });
return undefined;
}
// spread2 105512
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84941 = c[0]; Value p_84942 = c[1]; Value o_84943 = c[2]; Value step4_84944 = c[3]; Value f3_84945 = c[4]; 
Value b_84946 = ({ const Value t189454[] = {p_84942, o_84943}; call(G.bow2_3475, undefined, t189454, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t189458 = ({ Value t189457 = ({ Value t189455 = element(f3_84945, 0.0); add(t189455, Value((num(element(f3_84945, 2.0)) * num(b_84946)))); }); Jhypot(num(t189457), num(({ Value t189456 = element(f3_84945, 1.0); add(t189456, Value((num(element(f3_84945, 3.0)) * num(b_84946)))); }))); }); (t189458 / (2.0 * num(step4_84944))); })));
}
// passhotel 106232
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value l_85362 = c[0]; Value i_85363 = c[1]; 
Value c2_85364 = ({ Value t190093 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t190093, Jmod(double(i32(num(get(i_85363, NM(137), SITE(125222)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t190094(listed({Value(28.7), Value(31.9)})); t190094.next();) { Value o_85365 = t190094.now();
(void)({ const Value t190095[] = {l_85362, Value((-2.8)), o_85365, Value(6.5), Value(1.0), Value(1.35), c2_85364}; call(G.endWindow_3578, undefined, t190095, uint32_t(7)); });
}
return undefined;
}
// function 107807
Value w14176(const Call& c) { (void)c;     Value q2_85816 = c[0]; 
return listed({element(q2_85816, 0.0), ({ const Value t190672 = ({ const Value t190670 = ({ const Value t190668 = q2_85816; ({ const Value t190669[] = {Value(2.0)}; invoke(t190668, NM(232), SITE(125606), t190669, uint32_t(1)); }); }); ({ const Value t190671[] = {TX(231)}; invoke(t190670, NM(20), SITE(125607), t190671, uint32_t(1)); }); }); ({ const Value t190673[] = {Value(function(w14177, "", 1, {}, 2))}; invoke(t190672, NM(16), SITE(125608), t190673, uint32_t(1)); }); })});
}
// build 108851
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value K_86662 = c[0]; Value X_86663 = c[1]; Value near13_86664 = c[2]; Value s2_86665 = c[3]; 
Value n3_86666 = get(K_86662, NM(146), SITE(126357));
if (equal(n3_86666, Value((less(s2_86665, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t192291 = K_86662; ({ const Value t192292[] = {add(X_86663, Value(8.0)), Value(7.0)}; invoke(t192291, NM(54), SITE(126358), t192292, uint32_t(2)); }); });
(void)({ const Value t192293 = K_86662; ({ const Value t192294[] = {add(X_86663, Value(2.0)), add(X_86663, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3670, NM(785), SITE(126359)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t192293, NM(283), SITE(126360), t192294, uint32_t(10)); }); });
(void)({ const Value t192295 = K_86662; ({ const Value t192296[] = {add(X_86663, Value(2.0)), add(X_86663, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t192297[] = {get(G.C2_3670, NM(3181), SITE(126361)), Value(0.84)}; call(G.dim8_3669, undefined, t192297, uint32_t(2)); })}; invoke(t192295, NM(367), SITE(126362), t192296, uint32_t(6)); }); });
{ double i_86667 = 0.0;
for (; (i_86667 < 3.0); (i_86667 = (i_86667 + 1.0))) {
{
(void)({ const Value t192299 = K_86662; ({ const Value t192300[] = {({ Value t192301 = add(X_86663, Value(3.0)); add(t192301, Value((i_86667 * 4.0))); }), ({ Value t192302 = add(X_86663, Value(4.3)); add(t192302, Value((i_86667 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3670, NM(296), SITE(126363))}; invoke(t192299, NM(367), SITE(126364), t192300, uint32_t(6)); }); });
(void)({ const Value t192303 = K_86662; ({ const Value t192304[] = {({ Value t192305 = add(X_86663, Value(2.9)); add(t192305, Value((i_86667 * 4.0))); }), ({ Value t192306 = add(X_86663, Value(4.4)); add(t192306, Value((i_86667 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t192303, NM(367), SITE(126365), t192304, uint32_t(6)); }); });
for (Walk t192307(listed({Value((-0.5)), Value(1.35)})); t192307.next();) { Value e_86668 = t192307.now();
(void)({ const Value t192308 = K_86662; ({ const Value t192309[] = {add(({ Value t192310 = add(X_86663, Value(3.0)); add(t192310, Value((i_86667 * 4.0))); }), e_86668), add(({ Value t192311 = add(X_86663, Value(3.45)); add(t192311, Value((i_86667 * 4.0))); }), e_86668), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t192308, NM(367), SITE(126366), t192309, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t192312 = K_86662; ({ const Value t192313[] = {add(X_86663, Value(5.2)), add(X_86663, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t192314[] = {get(G.C2_3670, NM(785), SITE(126367)), Value(0.6)}; call(G.dim8_3669, undefined, t192314, uint32_t(2)); })}; invoke(t192312, NM(367), SITE(126368), t192313, uint32_t(6)); }); });
(void)({ const Value t192315 = K_86662; ({ const Value t192316[] = {add(X_86663, Value(2.2)), add(X_86663, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3670, NM(287), SITE(126369)), Value(2.0)}; invoke(t192315, NM(367), SITE(126370), t192316, uint32_t(7)); }); });
(void)({ const Value t192317 = get(K_86662, NM(288), SITE(126371)); ({ const Value t192318[] = {made(SHAPE(2008), {add(X_86663, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t192317, NM(2), SITE(126372), t192318, uint32_t(1)); }); });
{ double i_86669 = 0.0;
for (; (i_86669 < 3.0); (i_86669 = (i_86669 + 1.0))) {
{
(void)({ const Value t192320 = K_86662; ({ const Value t192321[] = {({ Value t192322 = add(X_86663, Value(4.0)); add(t192322, Value((i_86669 * 4.0))); }), Value(4.4)}; invoke(t192320, NM(54), SITE(126373), t192321, uint32_t(2)); }); });
(void)({ const Value t192323 = K_86662; ({ const Value t192324[] = {({ Value t192325 = add(X_86663, Value(3.0)); add(t192325, Value((i_86669 * 4.0))); }), ({ Value t192326 = add(X_86663, Value(5.2)); add(t192326, Value((i_86669 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3670, NM(785), SITE(126374))}; invoke(t192323, NM(113), SITE(126375), t192324, uint32_t(7)); }); });
(void)({ const Value t192327 = K_86662; ({ const Value t192328[] = {({ Value t192329 = add(X_86663, Value(3.3)); add(t192329, Value((i_86669 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3670, NM(785), SITE(126376))}; invoke(t192327, NM(489), SITE(126377), t192328, uint32_t(6)); }); });
(void)({ const Value t192330 = K_86662; ({ const Value t192331[] = {({ Value t192332 = add(X_86663, Value(4.9)); add(t192332, Value((i_86669 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3670, NM(785), SITE(126378))}; invoke(t192330, NM(489), SITE(126379), t192331, uint32_t(6)); }); });
(void)({ const Value t192333 = K_86662; ({ const Value t192334[] = {({ Value t192335 = add(X_86663, Value(3.5)); add(t192335, Value((i_86669 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t192333, NM(1692), SITE(126380), t192334, uint32_t(4)); }); });
(void)({ const Value t192336 = K_86662; ({ const Value t192337[] = {({ Value t192338 = add(X_86663, Value(4.5)); add(t192338, Value((i_86669 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t192336, NM(1692), SITE(126381), t192337, uint32_t(4)); }); });
}
} }
(void)({ const Value t192339 = K_86662; ({ const Value t192340[] = {X_86663, add(X_86663, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t192339, NM(1748), SITE(126382), t192340, uint32_t(4)); }); });
}
} else {
if (equal(n3_86666, Value((less(s2_86665, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t192341 = K_86662; ({ const Value t192342[] = {add(X_86663, Value(10.0)), Value(16.0)}; invoke(t192341, NM(54), SITE(126383), t192342, uint32_t(2)); }); });
(void)({ const Value t192343 = K_86662; ({ const Value t192344[] = {X_86663, add(X_86663, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t192343, NM(283), SITE(126384), t192344, uint32_t(10)); }); });
(void)({ const Value t192345 = K_86662; ({ const Value t192346[] = {add(X_86663, Value(2.0)), add(X_86663, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t192345, NM(367), SITE(126385), t192346, uint32_t(6)); }); });
{ double i_86670 = 0.0;
for (; (i_86670 < 4.0); (i_86670 = (i_86670 + 1.0))) {
(void)({ const Value t192348 = K_86662; ({ const Value t192349[] = {({ Value t192350 = add(X_86663, Value(2.0)); add(t192350, Value((i_86670 * 1.4))); }), ({ Value t192351 = add(X_86663, Value(3.3)); add(t192351, Value((i_86670 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t192348, NM(367), SITE(126386), t192349, uint32_t(6)); }); });
} }
(void)f4131(K_86662, add(X_86663, Value(1.0)), 9.0);
(void)({ const Value t192352 = K_86662; ({ const Value t192353[] = {X_86663, add(X_86663, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t192352, NM(1748), SITE(126387), t192353, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192354[] = {K_86662, X_86663, near13_86664, s2_86665, made(SHAPE(2014), {Value(1.0), Value(1.0)})}; call(G.fields_7163, undefined, t192354, uint32_t(5)); });
}
}
if (((Jmod(num(n3_86666), 4.0) == 2.0) && less(near13_86664, Value(0.6), 0))) {
(void)f4131(K_86662, add(X_86663, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_86666), 2.0) == 0.0)) {
(void)({ const Value t192355 = K_86662; ({ const Value t192356[] = {Value((num(X_86663) - 2.6)), Value(3.0)}; invoke(t192355, NM(3186), SITE(126388), t192356, uint32_t(2)); }); });
}
if ((Jmod(num(n3_86666), 3.0) == 0.0)) {
(void)({ const Value t192357 = K_86662; ({ const Value t192358[] = {add(X_86663, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t192359 = K_86662; ({ const Value t192360[] = {listed({get(G.C2_3670, NM(24), SITE(126389)), get(G.C2_3670, NM(358), SITE(126390)), get(G.C2_3670, NM(1575), SITE(126391))})}; invoke(t192359, NM(1063), SITE(126392), t192360, uint32_t(1)); }); }), get(G.C2_3670, NM(358), SITE(126393))}; invoke(t192357, NM(3187), SITE(126394), t192358, uint32_t(5)); }); });
}
return undefined;
}
// people9 109322
Value f14330(Value a2_86813, double w_86814, double d_86815, double y_86816, Value k2_86817, Value h4_86758, Value near13_86746, Value K_86744) { if (missing(k2_86817)) k2_86817 = Value(0.8); 
{ Value q2_86818 = add(a2_86813, Value(0.5));
for (; ({ Value t193150 = q2_86818; less(t193150, Value((num(add(a2_86813, Value(w_86814))) - 0.4)), 0); }); (void)(q2_86818 = add(q2_86818, Value(0.72)))) {
if (({ Value t193152 = ({ const Value t193151[] = {Value(Jround((num(q2_86818) * 10.0)))}; call(h4_86758, undefined, t193151, uint32_t(1)); }); less(t193152, Value((num(k2_86817) * num(near13_86746))), 0); })) {
(void)({ const Value t193153 = K_86744; ({ const Value t193154[] = {q2_86818, Value((d_86815 + 0.25)), Value(y_86816), Value((less(({ const Value t193155[] = {Value(Jround((num(q2_86818) * 10.0))), Value(1.0)}; call(h4_86758, undefined, t193155, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t193153, NM(1692), SITE(126797), t193154, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 111159
Value w14455(const Call& c) { (void)c;     Value p_87397 = c[0]; Value q3_87398 = c[1]; 
return Value(({ Value t194269 = get(p_87397, NM(126), SITE(127634)); (num(t194269) - num(get(q3_87398, NM(126), SITE(127635)))); }));
}
// q2 111196
Value w14460(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_87422 = c.fn->held_()[0];  Value p_87428 = c[0]; Value k_87429 = c[1]; 
return ({ const Value t194298 = get(self, NM(572), SITE(127650)); ({ const Value t194299[] = {element(p_87428, 0.0), element(p_87428, 1.0), element(p_87428, 2.0), Value(0.0), Value(0.0), Value((num(element(col_87422, 0.0)) / 255.0)), Value((num(element(col_87422, 1.0)) / 255.0)), Value((num(element(col_87422, 2.0)) / 255.0)), k_87429}; invoke(t194298, NM(2), SITE(127651), t194299, uint32_t(9)); }); });
}
// function 111390
Value w14508(const Call& c) { (void)c;   const Value pt_87559 = c.fn->held_()[0]; const Value q2_87687 = c.fn->held_()[1]; const Value o_87676 = c.fn->held_()[2]; const double R5_87677 = num(c.fn->held_()[3]);  Value e_87688 = c[0]; Value u_87689 = c[1]; 
return ({ const Value t194747[] = {q2_87687, add(({ const Value t194748[] = {q2_87687}; call(o_87676, undefined, t194748, uint32_t(1)); }), e_87688), add(Value(R5_87677), u_87689)}; call(pt_87559, undefined, t194747, uint32_t(3)); });
}
// function 111420
Value w14514(const Call& c) { (void)c;     Value f3_87734 = c[0]; 
return Value((-num(get(f3_87734, NM(1698), SITE(127867)))));
}
// at15 111615
Value f14561(Value p_88006, Value o_88007, Value h4_88008, Value pt_87994) { 
return ({ const Value t195152[] = {p_88006, o_88007, Value((num(h4_88008) - num(get(p_88006, NM(221), SITE(128031)))))}; call(pt_87994, undefined, t195152, uint32_t(3)); });
}
Value w14561(const Call& c) { (void)c; const Value pt_87994 = c.fn->held_()[0]; return Value(f14561(c[0], c[1], c[2], pt_87994)); }
// o 111674
Value w14578(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_88073 = c.fn->held_()[0]; const Value z_88075 = c.fn->held_()[1];  Value f3_88089 = c[0]; 
return ({ const Value t195280 = self; ({ const Value t195281[] = {get(Q6_88073, NM(115), SITE(128144)), f3_88089, z_88075}; invoke(t195280, NM(421), SITE(128145), t195281, uint32_t(3)); }); });
}
// canopy 113644
Value w14754(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3919;
}
// clamp13 113909
Value w14779(const Call& c) { (void)c;     Value x_88853 = c[0]; Value t196396 = c[1]; if (t196396.undef()) t196396 = Value(0.0); Value a2_88854 = t196396; Value t196397 = c[2]; if (t196397.undef()) t196397 = Value(1.0); Value b_88855 = t196397; 
return (less(x_88853, a2_88854, 0) ? a2_88854 : (less(x_88853, b_88855, 1) ? b_88855 : x_88853));
}
// levelOf 115555
Value w14839(const Call& c) { (void)c;     Value sc_89096 = c[0]; Value X_89097 = c[1]; 
const Value t197013 = listOf(({ const Value t197011 = get(sc_89096, NM(4), SITE(129529)); ({ const Value t197012[] = {X_89097}; invoke(t197011, NM(427), SITE(129530), t197012, uint32_t(1)); }); })); Value a2_89098 = element(t197013, 0.0); Value b_89099 = element(t197013, 1.0); Value R5_89100 = get(get(sc_89096, NM(79), SITE(129531)), NM(400), SITE(129532));
return ({ Value t197024 = ({ const Value t197021 = ({ const Value t197020 = ({ Value t197015; t197015 = ({ const Value t197016 = get(element(R5_89100, a2_89098), NM(448), SITE(129533)); if (t197016.none()) goto L197014; get(t197016, NM(449), SITE(129534)); }); L197014: t197015; }); truthy(t197020) ? t197020 : ({ Value t197018; t197018 = ({ const Value t197019 = get(element(R5_89100, b_89099), NM(448), SITE(129535)); if (t197019.none()) goto L197017; get(t197019, NM(449), SITE(129536)); }); L197017: t197018; }); }); truthy(t197021) ? t197021 : Value(0.0); }); add(t197024, Value(Jmax(0.0, (num(({ const Value t197022 = get(sc_89096, NM(4), SITE(129537)); ({ const Value t197023[] = {X_89097}; invoke(t197022, NM(42), SITE(129538), t197023, uint32_t(1)); }); })) - 5.5)))); });
}
// yields 115999
Value w14889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89293 = c[0]; Value side7_89294 = c[1]; Value o_89295 = c[2]; Value h4_89296 = c[3]; Value t197534 = c[4]; if (t197534.undef()) t197534 = Value(std::fabs(num(({ const Value t197535[] = {p_89293, Value((num(side7_89294) * num(o_89295)))}; call(G.bow2_3475, undefined, t197535, uint32_t(2)); })))); Value r_89297 = t197534; 
if (truthy(({ const bool t197536 = (less(o_89295, Value(500.0), 0) || less(r_89297, Value(450.0), 0)); t197536 ? Value(t197536) : get(get(self, NM(4), SITE(129933)), NM(123), SITE(129934)); }))) {
return h4_89296;
}
const Value t197539 = listOf(({ const Value t197537 = get(self, NM(153), SITE(129935)); ({ const Value t197538[] = {get(p_89293, NM(78), SITE(129936)), Value((num(side7_89294) * num(r_89297)))}; invoke(t197537, NM(975), SITE(129937), t197538, uint32_t(2)); }); })); Value x_89298 = element(t197539, 0.0); Value z_89299 = element(t197539, 2.0); double i0_89300 = Jmax(0.0, std::ceil(({ double t197541 = ({ Value t197540 = get(p_89293, NM(78), SITE(129938)); (num(t197540) - G.REACH8_3957); }); (t197541 / G.KNOT_3470); }))); double i1_89301 = std::floor(({ Value t197543 = ({ Value t197542 = get(p_89293, NM(78), SITE(129939)); add(t197542, Value(G.REACH8_3957)); }); (num(t197543) / G.KNOT_3470); }));
double u_89302 = 0.0; double at15_89303 = 0.0; double near13_89304 = 1000000000.0;
{ double i_89311 = i0_89300;
for (; (i_89311 <= i1_89301); (i_89311 = (i_89311 + 1.0))) {
{
Value q3_89312 = ({ const Value t197545 = get(self, NM(153), SITE(129940)); ({ const Value t197546[] = {Value(i_89311)}; invoke(t197545, NM(1765), SITE(129941), t197546, uint32_t(1)); }); }); double d_89313 = ({ double t197547 = (num(element(q3_89312, 0.0)) - num(x_89298)); Jhypot(t197547, (num(element(q3_89312, 1.0)) - num(z_89299))); });
if (less(Value(d_89313), r_89297, 1)) {
continue;
}
double v_89314 = ({ Value t197553 = ({ const Value t197548[] = {Value(((num(r_89297) - d_89313) / num(r_89297))), Value(0.02), Value(0.25)}; call(G.ease_259, undefined, t197548, uint32_t(3)); }); (num(t197553) * num(({ const Value t197549[] = {Value(({ double t197552 = G.REACH8_3957; (t197552 - std::fabs(({ double t197551 = ({ double t197550 = i_89311; (t197550 * G.KNOT_3470); }); (t197551 - num(get(p_89293, NM(78), SITE(129942)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_259, undefined, t197549, uint32_t(3)); }))); });
if (((v_89314 > u_89302) || ((v_89314 == u_89302) && (d_89313 < near13_89304)))) {
{
(void)(u_89302 = v_89314);
(void)(at15_89303 = ({ double t197554 = i_89311; (t197554 * G.KNOT_3470); }));
(void)(near13_89304 = d_89313);
}
}
}
} }
if ((u_89302 <= 0.0)) {
return h4_89296;
}
const Value t197557 = listOf(({ const Value t197555 = get(self, NM(153), SITE(129943)); ({ const Value t197556[] = {x_89298, z_89299, Value(at15_89303)}; invoke(t197555, NM(2386), SITE(129944), t197556, uint32_t(3)); }); })); Value s2_89305 = element(t197557, 0.0); Value l_89306 = element(t197557, 1.0); Value q2_89307 = ({ const Value t197558 = self; ({ const Value t197559[] = {s2_89305, G.EMPTY_3959}; invoke(t197558, NM(194), SITE(129945), t197559, uint32_t(2)); }); }); double k_89308 = (less(l_89306, Value(0.0), 0) ? (-1.0) : 1.0); double e_89309 = (k_89308 * Jmin(std::fabs(num(({ const Value t197560[] = {q2_89307, l_89306}; call(G.unbow_3477, undefined, t197560, uint32_t(2)); }))), 4000.0)); double g_89310 = (({ Value t197566 = get(q2_89307, NM(221), SITE(129946)); Jmin(num(t197566), num(({ const Value t197561 = self; ({ const Value t197562[] = {({ Obj* t197563 = object(2); copyInto(t197563, q2_89307); t197563->put(NM(78), s2_89305); Value{t197563}; }), Value(k_89308), Value(std::fabs(e_89309)), ({ const Value t197564 = self; ({ const Value t197565[] = {q2_89307, Value(e_89309)}; invoke(t197564, NM(1707), SITE(129947), t197565, uint32_t(2)); }); })}; invoke(t197561, NM(3262), SITE(129948), t197562, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_89296, Value(g_89310), 1) ? ({ const Value t197567[] = {h4_89296, Value(g_89310), Value(u_89302)}; call(G.mix3_257, undefined, t197567, uint32_t(3)); }) : h4_89296);
}
// function 116392
Value w14950(const Call& c) { (void)c;     Value i_89720 = c[0]; 
return Value(equal(get(i_89720, NM(57), SITE(130869)), TX(204)));
}
// G17 116568
Value f14975(Value q2_89866, Value up6_89855, Value LG_89686, Box* i_89838, Value lp_89856, Value at15_89689, double o_89857, Value oy_89667) { 
Value p_89867 = (equal(q2_89866, up6_89855) ? (truthy(get(element(LG_89686, i_89838->v), NM(1710), SITE(131045))) ? element(LG_89686, i_89838->v) : element(LG_89686, add(i_89838->v, Value(1.0)))) : lp_89856);
return f14949(p_89867, Value(o_89857), Value((num(get(p_89867, NM(221), SITE(131046))) - 0.6)), oy_89667);
}
// function 116649
Value w14987(const Call& c) { (void)c;     Value v_89922 = c[0]; 
return Value((num(v_89922) * 0.8));
}
// dim15 116980
Value f15054(Value c2_90214, double k_90215) { 
return ({ const Value t199475 = c2_90214; ({ const Value t199476[] = {Value(function(w15055, "", 1, {Value(k_90215)}, 2))}; invoke(t199475, NM(16), SITE(131593), t199476, uint32_t(1)); }); });
}
// b 118434
Value w15235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91385 = c[0]; Value t201994 = c[1]; if (t201994.undef()) t201994 = TX(387); Value col_91386 = t201994; Value t201995 = c[2]; if (t201995.undef()) t201995 = Value(1.0); Value a2_91387 = t201995; 
(void)({ const Value t201996 = self; ({ const Value t201997[] = {element(({ const Value t201998[] = {d_91385}; call(G.path3_4003, undefined, t201998, uint32_t(1)); }), 1.0), col_91386, a2_91387}; invoke(t201996, NM(3335), SITE(134330), t201997, uint32_t(3)); }); });
return undefined;
}
// arm 123376
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92260 = c[0]; Value s2_92261 = c[1]; Value e_92262 = c[2]; Value h4_92263 = c[3]; Value col_92264 = c[4]; Value t205959 = c[5]; if (t205959.undef()) t205959 = Value(10.0); Value w_92265 = t205959; Value t205960 = c[6]; if (t205960.undef()) t205960 = TX(2581); Value glove_92266 = t205960; 
if (truthy(({ const Value t205961 = P15_92260; invoke(t205961, NM(161), SITE(135585), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t205962 = P15_92260; ({ const Value t205963[] = {glue({TX(260), element(s2_92261, 0.0), TX(1), element(s2_92261, 1.0), TX(241), element(e_92262, 0.0), TX(1), element(e_92262, 1.0), TX(241), element(h4_92263, 0.0), TX(1), element(h4_92263, 1.0)}), w_92265, col_92264, Value(1.0)}; invoke(t205962, NM(570), SITE(135586), t205963, uint32_t(4)); }); });
(void)({ const Value t205964 = P15_92260; ({ const Value t205965[] = {glue({TX(260), ({ Value t205966 = element(s2_92261, 0.0); add(t205966, Value((num(w_92265) * 0.2))); }), TX(1), Value((num(element(s2_92261, 1.0)) - 1.0)), TX(241), ({ Value t205967 = element(e_92262, 0.0); add(t205967, Value((num(w_92265) * 0.2))); }), TX(1), Value((num(element(e_92262, 1.0)) - 1.0)), TX(241), element(h4_92263, 0.0), TX(1), Value(({ Value t205968 = element(h4_92263, 1.0); (num(t205968) - (num(w_92265) * 0.3)); }))}), Value((num(w_92265) * 0.3)), TX(242), Value(0.22)}; invoke(t205964, NM(570), SITE(135587), t205965, uint32_t(4)); }); });
(void)({ const Value t205969 = P15_92260; ({ const Value t205970[] = {({ const Value t205971[] = {element(h4_92263, 0.0), element(h4_92263, 1.0), Value((num(w_92265) * 0.5)), Value((num(w_92265) * 0.46))}; call(G.ov2_4026, undefined, t205971, uint32_t(4)); }), glove_92266}; invoke(t205969, NM(127), SITE(135588), t205970, uint32_t(2)); }); });
return undefined;
}
// front 123472
Value w15566(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92305 = c[0]; 
(void)({ const Value t206108[] = {P15_92305, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4127}; call(G.arm_4130, undefined, t206108, uint32_t(5)); });
(void)({ const Value t206109[] = {P15_92305, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_4127}; call(G.leg_4129, undefined, t206109, uint32_t(5)); });
(void)({ const Value t206110[] = {P15_92305, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_4127}; call(G.trunk2_4131, undefined, t206110, uint32_t(6)); });
if (!truthy(get(get(P15_92305, NM(143), SITE(135655)), NM(720), SITE(135656)))) {
(void)({ const Value t206111 = P15_92305; ({ const Value t206112[] = {TX(9240), Value(0.8), TX(242), Value(0.7)}; invoke(t206111, NM(204), SITE(135657), t206112, uint32_t(4)); }); });
}
(void)({ const Value t206113 = P15_92305; ({ const Value t206114[] = {({ const Value t206115[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov2_4026, undefined, t206115, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t206113, NM(127), SITE(135658), t206114, uint32_t(2)); }); });
(void)({ const Value t206116 = P15_92305; ({ const Value t206117[] = {({ const Value t206118[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov2_4026, undefined, t206118, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t206116, NM(127), SITE(135659), t206117, uint32_t(2)); }); });
(void)({ const Value t206119[] = {P15_92305, Value(31.0), Value(13.0)}; call(G.tyre_4126, undefined, t206119, uint32_t(3)); });
(void)({ const Value t206120 = P15_92305; ({ const Value t206121[] = {TX(9241), Value(4.6), TX(2602), Value(1.0)}; invoke(t206120, NM(570), SITE(135660), t206121, uint32_t(4)); }); });
(void)({ const Value t206122 = P15_92305; ({ const Value t206123[] = {TX(9242), Value(1.2), TX(242), Value(0.4)}; invoke(t206122, NM(570), SITE(135661), t206123, uint32_t(4)); }); });
(void)({ const Value t206124 = P15_92305; ({ const Value t206125[] = {({ const Value t206126[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx2_4025, undefined, t206126, uint32_t(5)); }), TX(2619)}; invoke(t206124, NM(127), SITE(135662), t206125, uint32_t(2)); }); });
(void)({ const Value t206127 = P15_92305; ({ const Value t206128[] = {({ const Value t206129[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx2_4025, undefined, t206129, uint32_t(5)); }), TX(2581)}; invoke(t206127, NM(127), SITE(135663), t206128, uint32_t(2)); }); });
(void)({ const Value t206130 = P15_92305; ({ const Value t206131[] = {TX(9243), TX(387)}; invoke(t206130, NM(202), SITE(135664), t206131, uint32_t(2)); }); });
(void)({ const Value t206132[] = {P15_92305, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars3_4137, undefined, t206132, uint32_t(4)); });
Value f3_92306 = ({ const Value t206133[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_4024, undefined, t206133, uint32_t(6)); });
(void)({ const Value t206134 = P15_92305; ({ const Value t206135[] = {f3_92306, TX(387)}; invoke(t206134, NM(202), SITE(135665), t206135, uint32_t(2)); }); });
(void)({ const Value t206136 = P15_92305; ({ const Value t206137[] = {f3_92306, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t206136, NM(266), SITE(135666), t206137, uint32_t(4)); }); });
(void)({ const Value t206138 = P15_92305; ({ const Value t206139[] = {f3_92306, Value(0.6), TX(2576), Value(0.7)}; invoke(t206138, NM(204), SITE(135667), t206139, uint32_t(4)); }); });
Value s2_92307 = ({ const Value t206140[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_4024, undefined, t206140, uint32_t(4)); });
(void)({ const Value t206141 = P15_92305; ({ const Value t206142[] = {s2_92307, G.SKY3_4035, Value(0.75)}; invoke(t206141, NM(202), SITE(135668), t206142, uint32_t(3)); }); });
(void)({ const Value t206143 = P15_92305; ({ const Value t206144[] = {s2_92307, Value(0.7), TX(2581), Value(0.9)}; invoke(t206143, NM(204), SITE(135669), t206144, uint32_t(4)); }); });
(void)({ const Value t206145 = P15_92305; ({ const Value t206146[] = {({ const Value t206147[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov2_4026, undefined, t206147, uint32_t(4)); }), TX(242)}; invoke(t206145, NM(202), SITE(135670), t206146, uint32_t(2)); }); });
(void)({ const Value t206148 = P15_92305; ({ const Value t206149[] = {TX(212), ({ const Value t206150[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov2_4026, undefined, t206150, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t206148, NM(287), SITE(135671), t206149, uint32_t(3)); }); });
(void)({ const Value t206151 = P15_92305; ({ const Value t206152[] = {TX(1937), ({ const Value t206153[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov2_4026, undefined, t206153, uint32_t(4)); })}; invoke(t206151, NM(287), SITE(135672), t206152, uint32_t(2)); }); });
(void)({ const Value t206154 = P15_92305; ({ const Value t206155[] = {TX(9244), Value(1.4), TX(2581), Value(1.0)}; invoke(t206154, NM(570), SITE(135673), t206155, uint32_t(4)); }); });
(void)({ const Value t206156[] = {P15_92305, Value(150.0), TX(387), Value(1.0)}; call(G.lid2_4132, undefined, t206156, uint32_t(4)); });
return undefined;
}
// front 123610
Value w15570(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92319 = c[0]; 
Value sk_92320 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P15_92319, NM(143), SITE(135745)), NM(720), SITE(135746)))) {
{
(void)({ const Value t206335 = P15_92319; ({ const Value t206336[] = {TX(9260), Value(10.4), sk_92320, Value(1.0)}; invoke(t206335, NM(204), SITE(135747), t206336, uint32_t(4)); }); });
(void)({ const Value t206337 = P15_92319; ({ const Value t206338[] = {TX(9261), Value(10.4), sk_92320, Value(1.0)}; invoke(t206337, NM(204), SITE(135748), t206338, uint32_t(4)); }); });
(void)({ const Value t206339 = P15_92319; ({ const Value t206340[] = {({ const Value t206341[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx2_4025, undefined, t206341, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206339, NM(202), SITE(135749), t206340, uint32_t(2)); }); });
(void)({ const Value t206342 = P15_92319; ({ const Value t206343[] = {({ const Value t206344[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx2_4025, undefined, t206344, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t206342, NM(202), SITE(135750), t206343, uint32_t(2)); }); });
(void)({ const Value t206345 = P15_92319; ({ const Value t206346[] = {TX(9262), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t206345, NM(204), SITE(135751), t206346, uint32_t(4)); }); });
(void)({ const Value t206347 = P15_92319; ({ const Value t206348[] = {TX(9263), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t206347, NM(204), SITE(135752), t206348, uint32_t(4)); }); });
(void)({ const Value t206349[] = {P15_92319, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(387)}; call(G.trunk2_4131, undefined, t206349, uint32_t(6)); });
(void)({ const Value t206350 = P15_92319; ({ const Value t206351[] = {TX(9264), Value(0.6), TX(242), Value(0.6)}; invoke(t206350, NM(204), SITE(135753), t206351, uint32_t(4)); }); });
}
}
(void)({ const Value t206352[] = {P15_92319, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4125, undefined, t206352, uint32_t(4)); });
(void)({ const Value t206353 = P15_92319; ({ const Value t206354[] = {TX(9265), Value(2.2), TX(2632), Value(1.0)}; invoke(t206353, NM(570), SITE(135754), t206354, uint32_t(4)); }); });
(void)({ const Value t206355 = P15_92319; ({ const Value t206356[] = {TX(9266), Value(3.6), TX(2632), Value(1.0)}; invoke(t206355, NM(204), SITE(135755), t206356, uint32_t(4)); }); });
(void)({ const Value t206357 = P15_92319; ({ const Value t206358[] = {TX(9251), Value(2.8), TX(2581), Value(1.0)}; invoke(t206357, NM(204), SITE(135756), t206358, uint32_t(4)); }); });
(void)({ const Value t206359[] = {P15_92319, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(387), Value(7.6), sk_92320}; call(G.arm_4130, undefined, t206359, uint32_t(7)); });
(void)({ const Value t206360 = P15_92319; ({ const Value t206361[] = {TX(9267), Value(2.4), TX(2581), Value(1.0)}; invoke(t206360, NM(570), SITE(135757), t206361, uint32_t(4)); }); });
(void)({ const Value t206362 = P15_92319; ({ const Value t206363[] = {({ const Value t206364[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov2_4026, undefined, t206364, uint32_t(3)); }), TX(242)}; invoke(t206362, NM(202), SITE(135758), t206363, uint32_t(2)); }); });
(void)({ const Value t206365 = P15_92319; ({ const Value t206366[] = {({ const Value t206367[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov2_4026, undefined, t206367, uint32_t(3)); }), TX(1681)}; invoke(t206365, NM(202), SITE(135759), t206366, uint32_t(2)); }); });
if (truthy(get(get(P15_92319, NM(143), SITE(135760)), NM(225), SITE(135761)))) {
(void)({ const Value t206368 = P15_92319; ({ const Value t206369[] = {({ const Value t206370[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov2_4026, undefined, t206370, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t206368, NM(202), SITE(135762), t206369, uint32_t(2)); }); });
}
if (!truthy(get(get(P15_92319, NM(143), SITE(135763)), NM(720), SITE(135764)))) {
{
(void)({ const Value t206371 = P15_92319; ({ const Value t206372[] = {({ const Value t206373[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx2_4025, undefined, t206373, uint32_t(5)); }), sk_92320}; invoke(t206371, NM(202), SITE(135765), t206372, uint32_t(2)); }); });
(void)({ const Value t206374 = P15_92319; ({ const Value t206375[] = {({ const Value t206376[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov2_4026, undefined, t206376, uint32_t(4)); }), sk_92320}; invoke(t206374, NM(202), SITE(135766), t206375, uint32_t(2)); }); });
(void)({ const Value t206377 = P15_92319; ({ const Value t206378[] = {({ const Value t206379[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx2_4025, undefined, t206379, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t206377, NM(202), SITE(135767), t206378, uint32_t(2)); }); });
}
}
(void)f4956(P15_92319, 157.0, 1.0);
return undefined;
}
// back 124331
Value w15619(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92457 = c[0]; 
for (Walk t207171(listed({Value((-34.0)), Value(34.0)})); t207171.next();) { Value x_92459 = t207171.now();
{
(void)f4957(P15_92457, x_92459, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t207172 = P15_92457; ({ const Value t207173[] = {({ const Value t207174[] = {Value((num(x_92459) - 25.0)), Value(72.0), add(x_92459, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx2_4025, undefined, t207174, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t207172, NM(202), SITE(136042), t207173, uint32_t(2)); }); });
{ double i_92460 = 0.0;
for (; (i_92460 < 5.0); (i_92460 = (i_92460 + 1.0))) {
(void)({ const Value t207176 = P15_92457; ({ const Value t207177[] = {glue({TX(260), Value((num(x_92459) - 23.0)), TX(1), Value((80.0 + (i_92460 * 9.0))), TX(241), add(x_92459, Value(23.0)), TX(1), Value((80.0 + (i_92460 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t207176, NM(204), SITE(136043), t207177, uint32_t(4)); }); });
} }
(void)({ const Value t207178 = P15_92457; ({ const Value t207179[] = {({ const Value t207180[] = {Value((num(x_92459) - 25.0)), Value(72.0), add(x_92459, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx2_4025, undefined, t207180, uint32_t(5)); }), Value(2.2), TX(2619), Value(1.0)}; invoke(t207178, NM(204), SITE(136044), t207179, uint32_t(4)); }); });
}
}
Value t_92458 = ({ const Value t207181[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx2_4025, undefined, t207181, uint32_t(5)); });
(void)({ const Value t207182 = P15_92457; ({ const Value t207183[] = {t_92458, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t207182, NM(202), SITE(136045), t207183, uint32_t(2)); }); });
(void)({ const Value t207184 = P15_92457; ({ const Value t207185[] = {t_92458, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t207184, NM(266), SITE(136046), t207185, uint32_t(4)); }); });
for (Walk t207186(listed({Value((-20.0)), Value(18.0)})); t207186.next();) { Value x_92461 = t207186.now();
(void)({ const Value t207187 = P15_92457; ({ const Value t207188[] = {glue({TX(260), x_92461, TX(9315), add(x_92461, Value(3.0)), TX(9316)}), Value(0.6), TX(242), Value(0.4)}; invoke(t207187, NM(204), SITE(136047), t207188, uint32_t(4)); }); });
}
(void)({ const Value t207189 = P15_92457; ({ const Value t207190[] = {t_92458, Value(0.6), TX(242), Value(0.7)}; invoke(t207189, NM(204), SITE(136048), t207190, uint32_t(4)); }); });
(void)({ const Value t207191[] = {P15_92457, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9208), Value(false), Value(2.0)}; call(G.lam_7252, undefined, t207191, uint32_t(5)); });
(void)({ const Value t207192 = P15_92457; ({ const Value t207193[] = {({ const Value t207194[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx2_4025, undefined, t207194, uint32_t(5)); }), TX(2632), Value(0.9)}; invoke(t207192, NM(202), SITE(136049), t207193, uint32_t(3)); }); });
return undefined;
}
// lid 124564
Value w15640(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92499 = c[0]; 
(void)({ const Value t207426 = P15_92499; ({ const Value t207427[] = {({ const Value t207428[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx2_4025, undefined, t207428, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207426, NM(202), SITE(136113), t207427, uint32_t(3)); }); });
return undefined;
}
// function 125436
Value w15693(const Call& c) { (void)c;   const Value x_92691 = c.fn->held_()[0]; const Value z_92693 = c.fn->held_()[1]; const Value y_92692 = c.fn->held_()[2];  Value t_92698 = c[0]; 
Value h4_92699 = ({ const Value t209080 = t_92698; ({ const Value t209081[] = {TX(332)}; invoke(t209080, NM(614), SITE(136674), t209081, uint32_t(1)); }); }); const Value t209088 = listOf(({ const Value t209086 = ({ const Value t209084 = ({ const Value t209082 = t_92698; ({ const Value t209083[] = {TX(332), TX(2)}; invoke(t209082, NM(1573), SITE(136675), t209083, uint32_t(2)); }); }); ({ const Value t209085[] = {TX(1)}; invoke(t209084, NM(20), SITE(136676), t209085, uint32_t(1)); }); }); ({ const Value t209087[] = {global(NM(597), SITE(136677))}; invoke(t209086, NM(16), SITE(136678), t209087, uint32_t(1)); }); })); Value a2_92700 = element(t209088, 0.0); Value b_92701 = element(t209088, 1.0);
return glue({add(x_92691, Value((num(a2_92700) * num(z_92693)))), TX(1), add(y_92692, Value((num(b_92701) * num(z_92693)))), (truthy(h4_92699) ? TX(332) : TX(2))});
}
// q2 126150
Value f15714(double r_92878, double w_92879, double c2_92874, double t_92875) { Globals& G = *now_; 
return glue({({ const Value t210563[] = {Value(((c2_92874 * r_92878) - (t_92875 * w_92879)))}; call(G.n2_4154, undefined, t210563, uint32_t(1)); }), TX(1), ({ const Value t210564[] = {Value(((t_92875 * r_92878) + (c2_92874 * w_92879)))}; call(G.n2_4154, undefined, t210564, uint32_t(1)); }), TX(332)});
}
// vent3 126992
Value w15762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93196 = c[0]; Value x_93197 = c[1]; Value y_93198 = c[2]; Value w_93199 = c[3]; Value h4_93200 = c[4]; Value t212164 = c[5]; if (t212164.undef()) t212164 = Value(3.0); Value n3_93201 = t212164; Value t212165 = c[6]; if (t212165.undef()) t212165 = Value(1.0); Value m3_93202 = t212165; 
(void)({ const Value t212166 = P15_93196; ({ const Value t212167[] = {({ const Value t212168[] = {x_93197, y_93198, w_93199, h4_93200, Value(0.8)}; call(G.box6_4186, undefined, t212168, uint32_t(5)); }), TX(242)}; invoke(t212166, NM(202), SITE(137733), t212167, uint32_t(2)); }); });
(void)({ const Value t212169 = P15_93196; ({ const Value t212170[] = {({ const Value t212171[] = {x_93197, y_93198, w_93199, h4_93200, Value(0.8)}; call(G.box6_4186, undefined, t212171, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t212169, NM(204), SITE(137734), t212170, uint32_t(4)); }); });
{ double i_93203 = 1.0;
for (; less(Value(i_93203), n3_93201, 2); (i_93203 = (i_93203 + 1.0))) {
(void)({ const Value t212173 = P15_93196; ({ const Value t212174[] = {glue({TX(260), add(x_93197, Value(0.6)), TX(1), ({ const Value t212175[] = {add(y_93198, Value(({ double t212176 = (num(h4_93200) * i_93203); (t212176 / num(add(n3_93201, Value(1.0)))); })))}; call(G.R_4177, undefined, t212175, uint32_t(1)); }), TX(2577), Value((num(w_93199) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t212173, NM(204), SITE(137735), t212174, uint32_t(4)); }); });
} }
{ double i_93204 = 1.0;
for (; less(Value(i_93204), m3_93202, 2); (i_93204 = (i_93204 + 1.0))) {
(void)({ const Value t212178 = P15_93196; ({ const Value t212179[] = {glue({TX(260), ({ const Value t212180[] = {add(x_93197, Value(({ double t212181 = (num(w_93199) * i_93204); (t212181 / num(add(m3_93202, Value(1.0)))); })))}; call(G.R_4177, undefined, t212180, uint32_t(1)); }), TX(1), add(y_93198, Value(0.6)), TX(2578), Value((num(h4_93200) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t212178, NM(204), SITE(137736), t212179, uint32_t(4)); }); });
} }
return undefined;
}
// CHROME 127062
Value w15772(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93249 = c[0]; Value x_93250 = c[1]; Value y_93251 = c[2]; Value w_93252 = c[3]; Value h4_93253 = c[4]; 
(void)({ const Value t212279 = P15_93249; ({ const Value t212280[] = {({ const Value t212281[] = {x_93250, y_93251, w_93252, h4_93253}; call(G.box6_4186, undefined, t212281, uint32_t(4)); }), x_93250, add(x_93250, w_93252), G.SHINE_4204}; invoke(t212279, NM(1868), SITE(137788), t212280, uint32_t(4)); }); });
(void)({ const Value t212282 = P15_93249; ({ const Value t212283[] = {({ const Value t212284[] = {Value(((-num(x_93250)) - num(w_93252))), y_93251, w_93252, h4_93253}; call(G.box6_4186, undefined, t212284, uint32_t(4)); }), Value(((-num(x_93250)) - num(w_93252))), Value((-num(x_93250))), G.SHINE_4204}; invoke(t212282, NM(1868), SITE(137789), t212283, uint32_t(4)); }); });
return undefined;
}
// front 127621
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93371 = c[0]; 
(void)({ const Value t213458 = P15_93371; ({ const Value t213459[] = {({ const Value t213460[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_4186, undefined, t213460, uint32_t(4)); }), TX(242)}; invoke(t213458, NM(202), SITE(138180), t213459, uint32_t(2)); }); });
(void)({ const Value t213461 = P15_93371; ({ const Value t213462[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t213461, NM(719), SITE(138181), t213462, uint32_t(3)); }); });
(void)({ const Value t213463 = P15_93371; ({ const Value t213464[] = {({ const Value t213465[] = {G.E56f_4215}; call(G.half2_4181, undefined, t213465, uint32_t(1)); }), TX(387)}; invoke(t213463, NM(202), SITE(138182), t213464, uint32_t(2)); }); });
(void)({ const Value t213466[] = {P15_93371, ({ const Value t213467[] = {TX(10461)}; call(G.half2_4181, undefined, t213467, uint32_t(1)); }), ({ const Value t213468[] = {TX(10462)}; call(G.half2_4181, undefined, t213468, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane6_4190, undefined, t213466, uint32_t(5)); });
(void)({ const Value t213469 = P15_93371; ({ const Value t213470[] = {({ const Value t213471[] = {TX(10463)}; call(G.shut_4183, undefined, t213471, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t213469, NM(127), SITE(138183), t213470, uint32_t(3)); }); });
(void)({ const Value t213472 = P15_93371; ({ const Value t213473[] = {({ const Value t213474[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_4186, undefined, t213474, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t213472, NM(202), SITE(138184), t213473, uint32_t(3)); }); });
Value b_93372 = ({ const Value t213475[] = {TX(10464)}; call(G.half2_4181, undefined, t213475, uint32_t(1)); });
(void)({ const Value t213476 = P15_93371; ({ const Value t213477[] = {b_93372}; invoke(t213476, NM(202), SITE(138185), t213477, uint32_t(1)); }); });
(void)({ const Value t213478 = P15_93371; ({ const Value t213479[] = {b_93372, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(0.18), TX(1850), Value(0.42)}), listed({Value(0.4), TX(1850), Value(0.04)}), listed({Value(0.62), TX(289), Value(0.05)}), listed({Value(0.66), TX(289), Value(0.4)}), listed({Value(0.86), TX(289), Value(0.22)}), listed({Value(1.0), TX(289), Value(0.02)})})}; invoke(t213478, NM(266), SITE(138186), t213479, uint32_t(4)); }); });
(void)({ const Value t213480 = P15_93371; ({ const Value t213481[] = {b_93372, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.09), TX(1850), Value(0.2)}), listed({Value(0.2), TX(1850), Value(0.0)}), listed({Value(0.8), TX(1850), Value(0.0)}), listed({Value(0.91), TX(1850), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.6)})})}; invoke(t213480, NM(1868), SITE(138187), t213481, uint32_t(4)); }); });
(void)({ const Value t213482 = P15_93371; ({ const Value t213483[] = {({ const Value t213484[] = {TX(10465)}; call(G.half2_4181, undefined, t213484, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t213482, NM(202), SITE(138188), t213483, uint32_t(3)); }); });
(void)({ const Value t213485 = P15_93371; ({ const Value t213486[] = {({ const Value t213487[] = {TX(10466)}; call(G.run4_4184, undefined, t213487, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t213485, NM(570), SITE(138189), t213486, uint32_t(4)); }); });
(void)({ const Value t213488 = P15_93371; ({ const Value t213489[] = {({ const Value t213490[] = {TX(10467)}; call(G.arch2_4182, undefined, t213490, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t213488, NM(204), SITE(138190), t213489, uint32_t(4)); }); });
(void)({ const Value t213491 = P15_93371; ({ const Value t213492[] = {({ const Value t213493[] = {TX(10468)}; call(G.run4_4184, undefined, t213493, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.75)}; invoke(t213491, NM(570), SITE(138191), t213492, uint32_t(4)); }); });
(void)({ const Value t213494 = P15_93371; ({ const Value t213495[] = {({ const Value t213496[] = {TX(10469)}; call(G.run4_4184, undefined, t213496, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.28)}; invoke(t213494, NM(570), SITE(138192), t213495, uint32_t(4)); }); });
(void)({ const Value t213497 = P15_93371; ({ const Value t213498[] = {({ const Value t213499[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov3_4185, undefined, t213499, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t213497, NM(266), SITE(138193), t213498, uint32_t(4)); }); });
Value lid6_93373 = ({ const Value t213500[] = {TX(10470)}; call(G.shut_4183, undefined, t213500, uint32_t(1)); });
(void)({ const Value t213501 = P15_93371; ({ const Value t213502[] = {lid6_93373, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.02)})})}; invoke(t213501, NM(1869), SITE(138194), t213502, uint32_t(4)); }); });
(void)({ const Value t213503 = P15_93371; ({ const Value t213504[] = {lid6_93373, Value(0.5), TX(2576), Value(0.75)}; invoke(t213503, NM(570), SITE(138195), t213504, uint32_t(4)); }); });
if (truthy(({ const Value t213505[] = {P15_93371}; call(G.LIT4_4196, undefined, t213505, uint32_t(1)); }))) {
{
(void)({ const Value t213506 = P15_93371; ({ const Value t213507[] = {({ const Value t213508[] = {TX(10471)}; call(G.shut_4183, undefined, t213508, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t213506, NM(1869), SITE(138196), t213507, uint32_t(4)); }); });
(void)({ const Value t213509 = P15_93371; ({ const Value t213510[] = {({ const Value t213511[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov3_4185, undefined, t213511, uint32_t(3)); }), TX(242)}; invoke(t213509, NM(127), SITE(138197), t213510, uint32_t(2)); }); });
(void)({ const Value t213512 = P15_93371; ({ const Value t213513[] = {TX(212), ({ const Value t213514[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov3_4185, undefined, t213514, uint32_t(3)); })}; invoke(t213512, NM(287), SITE(138198), t213513, uint32_t(2)); }); });
}
} else {
(void)({ Value t213516; t213516 = ({ const Value t213517 = get(get(P15_93371, NM(143), SITE(138199)), NM(507), SITE(138200)); if (t213517.none()) goto L213515; ({ const Value t213518[] = {made(SHAPE(2121), {TX(212), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t213517, NM(2), SITE(138201), t213518, uint32_t(1)); }); }); L213515: t213516; });
}
(void)({ const Value t213519 = P15_93371; ({ const Value t213520[] = {({ const Value t213521[] = {TX(10472)}; call(G.arch2_4182, undefined, t213521, uint32_t(1)); }), Value(0.6), TX(2576), Value(0.8)}; invoke(t213519, NM(204), SITE(138202), t213520, uint32_t(4)); }); });
(void)({ const Value t213522 = P15_93371; ({ const Value t213523[] = {({ const Value t213524[] = {TX(10473)}; call(G.half2_4181, undefined, t213524, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t213522, NM(266), SITE(138203), t213523, uint32_t(4)); }); });
Value lamp8_93374 = TX(10474);
(void)({ const Value t213525 = P15_93371; ({ const Value t213526[] = {({ const Value t213527[] = {TX(10475)}; call(G.shut_4183, undefined, t213527, uint32_t(1)); }), TX(242), Value(0.8)}; invoke(t213525, NM(127), SITE(138204), t213526, uint32_t(3)); }); });
(void)({ const Value t213528 = P15_93371; ({ const Value t213529[] = {TX(1937), ({ const Value t213530[] = {lamp8_93374}; call(G.shut_4183, undefined, t213530, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t213528, NM(287), SITE(138205), t213529, uint32_t(3)); }); });
(void)({ const Value t213531 = P15_93371; ({ const Value t213532[] = {TX(8999), ({ const Value t213533[] = {TX(10476)}; call(G.shut_4183, undefined, t213533, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t213531, NM(287), SITE(138206), t213532, uint32_t(3)); }); });
for (Walk t213534(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t213534.next();) { Value x_93375 = t213534.now();
(void)({ const Value t213535 = P15_93371; ({ const Value t213536[] = {glue({TX(260), x_93375, TX(10477)}), Value(0.3), TX(2603), Value(0.5)}; invoke(t213535, NM(570), SITE(138207), t213536, uint32_t(4)); }); });
}
(void)({ const Value t213537 = P15_93371; ({ const Value t213538[] = {({ const Value t213539[] = {TX(10478)}; call(G.half2_4181, undefined, t213539, uint32_t(1)); }), TX(242)}; invoke(t213537, NM(202), SITE(138208), t213538, uint32_t(2)); }); });
(void)({ const Value t213540 = P15_93371; ({ const Value t213541[] = {({ const Value t213542[] = {TX(10479)}; call(G.half2_4181, undefined, t213542, uint32_t(1)); }), TX(2581)}; invoke(t213540, NM(202), SITE(138209), t213541, uint32_t(2)); }); });
(void)({ const Value t213543 = P15_93371; ({ const Value t213544[] = {({ const Value t213545[] = {TX(10480)}; call(G.arch2_4182, undefined, t213545, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t213543, NM(204), SITE(138210), t213544, uint32_t(4)); }); });
(void)({ const Value t213546 = P15_93371; ({ const Value t213547[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t213546, NM(631), SITE(138211), t213547, uint32_t(4)); }); });
(void)({ const Value t213548 = P15_93371; ({ const Value t213549[] = {({ const Value t213550[] = {TX(10481)}; call(G.shut_4183, undefined, t213550, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t213548, NM(127), SITE(138212), t213549, uint32_t(2)); }); });
(void)({ const Value t213551 = P15_93371; ({ const Value t213552[] = {({ const Value t213553[] = {TX(10482)}; call(G.run4_4184, undefined, t213553, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.75)}; invoke(t213551, NM(570), SITE(138213), t213552, uint32_t(4)); }); });
return undefined;
}
// rear 131709
Value w15968(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94276 = c[0]; 
(void)({ const Value t220920 = P15_94276; ({ const Value t220921[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t220920, NM(719), SITE(140909), t220921, uint32_t(3)); }); });
(void)({ const Value t220922 = P15_94276; ({ const Value t220923[] = {TX(11959), TX(242)}; invoke(t220922, NM(202), SITE(140910), t220923, uint32_t(2)); }); });
(void)({ const Value t220924 = P15_94276; ({ const Value t220925[] = {TX(11960), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t220924, NM(204), SITE(140911), t220925, uint32_t(4)); }); });
(void)({ const Value t220926 = P15_94276; ({ const Value t220927[] = {TX(11961), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t220926, NM(204), SITE(140912), t220927, uint32_t(4)); }); });
(void)({ const Value t220928[] = {P15_94276, ({ const Value t220929[] = {G.S29_4287}; call(G.hull5_4264, undefined, t220929, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2149), {Value(0.3), Value(0.45)})}; call(G.shell3_4268, undefined, t220928, uint32_t(5)); });
Value W9_94277 = ({ const Value t220930[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_4264, undefined, t220930, uint32_t(1)); });
(void)({ const Value t220931 = P15_94276; ({ const Value t220932[] = {W9_94277, TX(242)}; invoke(t220931, NM(202), SITE(140913), t220932, uint32_t(2)); }); });
(void)({ const Value t220933 = P15_94276; ({ const Value t220934[] = {W9_94277, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t220933, NM(266), SITE(140914), t220934, uint32_t(4)); }); });
for (Walk t220935(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t220935.next();) { const Value t220936 = listOf(t220935.now()); Value y_94279 = element(t220936, 0.0); Value a2_94280 = element(t220936, 1.0); Value b_94281 = element(t220936, 2.0);
{
Value d_94282 = glue({TX(260), Value((-num(a2_94280))), TX(1), y_94279, TX(241), a2_94280, TX(1), y_94279, TX(241), b_94281, TX(1), add(y_94279, Value(2.9)), TX(241), Value((-num(b_94281))), TX(1), add(y_94279, Value(2.9)), TX(262)});
(void)({ const Value t220937 = P15_94276; ({ const Value t220938[] = {d_94282, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t220937, NM(202), SITE(140915), t220938, uint32_t(2)); }); });
(void)({ const Value t220939 = P15_94276; ({ const Value t220940[] = {d_94282, y_94279, add(y_94279, Value(2.9)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t220939, NM(266), SITE(140916), t220940, uint32_t(4)); }); });
}
}
(void)({ const Value t220941 = P15_94276; ({ const Value t220942[] = {TX(11962), Value(0.5), TX(242), Value(0.7)}; invoke(t220941, NM(570), SITE(140917), t220942, uint32_t(4)); }); });
(void)({ const Value t220943 = P15_94276; ({ const Value t220944[] = {W9_94277, Value(0.5), TX(2576), Value(0.7)}; invoke(t220943, NM(204), SITE(140918), t220944, uint32_t(4)); }); });
(void)({ const Value t220945 = P15_94276; ({ const Value t220946[] = {TX(11963), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.45)})})}; invoke(t220945, NM(1869), SITE(140919), t220946, uint32_t(4)); }); });
(void)({ const Value t220947 = P15_94276; ({ const Value t220948[] = {({ const Value t220949[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4264, undefined, t220949, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.22)})})}; invoke(t220947, NM(266), SITE(140920), t220948, uint32_t(4)); }); });
(void)({ const Value t220950 = P15_94276; ({ const Value t220951[] = {TX(11964), TX(356), Value(0.8)}; invoke(t220950, NM(202), SITE(140921), t220951, uint32_t(3)); }); });
(void)({ const Value t220952 = P15_94276; ({ const Value t220953[] = {TX(11964), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; invoke(t220952, NM(266), SITE(140922), t220953, uint32_t(4)); }); });
(void)({ const Value t220954 = P15_94276; ({ const Value t220955[] = {TX(11965), Value(0.4), TX(2576), Value(0.6)}; invoke(t220954, NM(204), SITE(140923), t220955, uint32_t(4)); }); });
(void)({ const Value t220956 = P15_94276; ({ const Value t220957[] = {({ const Value t220958[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_4264, undefined, t220958, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(1.0), TX(1850), Value(0.25)})})}; invoke(t220956, NM(266), SITE(140924), t220957, uint32_t(4)); }); });
(void)({ const Value t220959 = P15_94276; ({ const Value t220960[] = {TX(11966), Value(0.4), TX(2576), Value(0.5)}; invoke(t220959, NM(570), SITE(140925), t220960, uint32_t(4)); }); });
(void)({ const Value t220961 = P15_94276; ({ const Value t220962[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t220961, NM(631), SITE(140926), t220962, uint32_t(4)); }); });
(void)({ const Value t220963 = P15_94276; ({ const Value t220964[] = {({ const Value t220965[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4266, undefined, t220965, uint32_t(5)); }), TX(242)}; invoke(t220963, NM(202), SITE(140927), t220964, uint32_t(2)); }); });
(void)({ const Value t220966 = P15_94276; ({ const Value t220967[] = {({ const Value t220968[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4266, undefined, t220968, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(2603), Value(0.6)})})}; invoke(t220966, NM(266), SITE(140928), t220967, uint32_t(4)); }); });
Value lip_94278 = TX(11967);
(void)({ const Value t220969 = P15_94276; ({ const Value t220970[] = {lip_94278, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t220969, NM(202), SITE(140929), t220970, uint32_t(2)); }); });
(void)({ const Value t220971 = P15_94276; ({ const Value t220972[] = {lip_94278, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t220971, NM(266), SITE(140930), t220972, uint32_t(4)); }); });
(void)({ const Value t220973 = P15_94276; ({ const Value t220974[] = {lip_94278, Value(0.4), TX(242), Value(0.8)}; invoke(t220973, NM(204), SITE(140931), t220974, uint32_t(4)); }); });
(void)({ const Value t220975 = P15_94276; ({ const Value t220976[] = {({ const Value t220977[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_4267, undefined, t220977, uint32_t(3)); }), TX(242)}; invoke(t220975, NM(127), SITE(140932), t220976, uint32_t(2)); }); });
(void)({ const Value t220978 = P15_94276; ({ const Value t220979[] = {({ const Value t220980[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_4267, undefined, t220980, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t220978, NM(1869), SITE(140933), t220979, uint32_t(4)); }); });
(void)({ const Value t220981 = P15_94276; ({ const Value t220982[] = {({ const Value t220983[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_4267, undefined, t220983, uint32_t(3)); }), Value(0.8), TX(242), Value(0.8)}; invoke(t220981, NM(570), SITE(140934), t220982, uint32_t(4)); }); });
(void)({ const Value t220984 = P15_94276; ({ const Value t220985[] = {({ const Value t220986[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_4267, undefined, t220986, uint32_t(3)); }), TX(242)}; invoke(t220984, NM(127), SITE(140935), t220985, uint32_t(2)); }); });
(void)({ const Value t220987 = P15_94276; ({ const Value t220988[] = {TX(1937), TX(11968)}; invoke(t220987, NM(287), SITE(140936), t220988, uint32_t(2)); }); });
(void)({ const Value t220989 = P15_94276; ({ const Value t220990[] = {TX(47), TX(11969)}; invoke(t220989, NM(287), SITE(140937), t220990, uint32_t(2)); }); });
if (!truthy(({ const Value t220991[] = {P15_94276, TX(192)}; call(G.on2_4270, undefined, t220991, uint32_t(2)); }))) {
{
(void)({ const Value t220992 = P15_94276; ({ const Value t220993[] = {({ const Value t220994[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4266, undefined, t220994, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t220992, NM(127), SITE(140938), t220993, uint32_t(2)); }); });
(void)({ const Value t220995 = P15_94276; ({ const Value t220996[] = {({ const Value t220997[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4266, undefined, t220997, uint32_t(5)); }), Value(0.25), TX(242), Value(0.5)}; invoke(t220995, NM(570), SITE(140939), t220996, uint32_t(4)); }); });
}
}
(void)({ const Value t220998 = P15_94276; ({ const Value t220999[] = {TX(11970), TX(263), Value(0.4)}; invoke(t220998, NM(127), SITE(140940), t220999, uint32_t(3)); }); });
(void)({ const Value t221000 = P15_94276; ({ const Value t221001[] = {({ const Value t221002[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_4266, undefined, t221002, uint32_t(5)); }), TX(242)}; invoke(t221000, NM(127), SITE(140941), t221001, uint32_t(2)); }); });
(void)({ const Value t221003 = P15_94276; ({ const Value t221004[] = {TX(2595), ({ const Value t221005[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_4266, undefined, t221005, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t221003, NM(287), SITE(140942), t221004, uint32_t(3)); }); });
{ double i_94283 = 0.0;
for (; (i_94283 < 6.0); (i_94283 = (i_94283 + 1.0))) {
(void)({ const Value t221007 = P15_94276; ({ const Value t221008[] = {glue({TX(260), Value((39.6 + (i_94283 * 1.8))), TX(11971), Value((39.6 + (i_94283 * 1.8))), TX(11972)}), Value(0.22), TX(242), Value(0.3)}; invoke(t221007, NM(570), SITE(140943), t221008, uint32_t(4)); }); });
} }
for (Walk t221009(listed({Value(64.0), Value(65.6), Value(67.2)})); t221009.next();) { Value y_94284 = t221009.now();
(void)({ const Value t221010 = P15_94276; ({ const Value t221011[] = {glue({TX(11973), y_94284, TX(11974), y_94284}), Value(0.22), TX(242), Value(0.3)}; invoke(t221010, NM(570), SITE(140944), t221011, uint32_t(4)); }); });
}
(void)({ const Value t221012 = P15_94276; ({ const Value t221013[] = {TX(11975), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t221012, NM(202), SITE(140945), t221013, uint32_t(2)); }); });
(void)({ const Value t221014 = P15_94276; ({ const Value t221015[] = {TX(11975), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t221014, NM(266), SITE(140946), t221015, uint32_t(4)); }); });
(void)({ const Value t221016 = P15_94276; ({ const Value t221017[] = {TX(11976), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t221016, NM(202), SITE(140947), t221017, uint32_t(2)); }); });
(void)({ const Value t221018 = P15_94276; ({ const Value t221019[] = {TX(11976), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t221018, NM(266), SITE(140948), t221019, uint32_t(4)); }); });
(void)({ const Value t221020 = P15_94276; ({ const Value t221021[] = {TX(11977), Value(0.5), TX(242), Value(0.8)}; invoke(t221020, NM(204), SITE(140949), t221021, uint32_t(4)); }); });
(void)({ const Value t221022 = P15_94276; ({ const Value t221023[] = {TX(11978), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t221022, NM(570), SITE(140950), t221023, uint32_t(4)); }); });
(void)({ const Value t221024 = P15_94276; ({ const Value t221025[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t221024, NM(898), SITE(140951), t221025, uint32_t(3)); }); });
return undefined;
}
// dark4 132614
Value w16003(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94498 = c[0]; Value list5_94499 = c[1]; 
for (Walk t222450(list5_94499); t222450.next();) { const Value t222451 = listOf(t222450.now()); Value x_94500 = element(t222451, 1.0); Value y_94501 = element(t222451, 2.0); Value w_94502 = element(t222451, 3.0); Value h4_94503 = element(t222451, 4.0); Value c2_94504 = element(t222451, 5.0);
{
Value d_94505 = ({ const Value t222452[] = {x_94500, y_94501, w_94502, h4_94503}; call(G.form_4296, undefined, t222452, uint32_t(4)); });
(void)({ const Value t222453 = P15_94498; ({ const Value t222454[] = {d_94505, element(G.GLASS10_4294, c2_94504)}; invoke(t222453, NM(202), SITE(141519), t222454, uint32_t(2)); }); });
(void)({ const Value t222455 = P15_94498; ({ const Value t222456[] = {d_94505, Value((num(y_94501) - (num(h4_94503) / 2.0))), add(y_94501, Value((num(h4_94503) / 2.0))), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.55), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.13)})})}; invoke(t222455, NM(266), SITE(141520), t222456, uint32_t(4)); }); });
(void)({ const Value t222457 = P15_94498; ({ const Value t222458[] = {d_94505, Value(0.16), TX(242), Value(0.9)}; invoke(t222457, NM(204), SITE(141521), t222458, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 134736
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95065 = c[0]; 
(void)({ const Value t226179[] = {P15_95065, get(get(P15_95065, NM(143), SITE(142939)), NM(611), SITE(142940)), Value(function(w16081, "", 0, {P15_95065}, 2))}; call(G.dress7_4191, undefined, t226179, uint32_t(3)); });
return undefined;
}
// dash 135690
Value w16119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95292 = c[0]; 
(void)({ const Value t228069 = P15_95292; ({ const Value t228070[] = {TX(13347), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t228069, NM(202), SITE(143593), t228070, uint32_t(2)); }); });
Value A3_95293 = ({ const Value t228071[] = {TX(13348)}; call(G.shut_4183, undefined, t228071, uint32_t(1)); });
(void)({ const Value t228072 = P15_95292; ({ const Value t228073[] = {A3_95293, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t228072, NM(202), SITE(143594), t228073, uint32_t(2)); }); });
(void)({ const Value t228074 = P15_95292; ({ const Value t228075[] = {A3_95293, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(263), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228074, NM(266), SITE(143595), t228075, uint32_t(4)); }); });
{ double x_95297 = (-108.0);
for (; (x_95297 < (-72.0)); (void)(x_95297 = (x_95297 + 5.0))) {
(void)({ const Value t228077 = P15_95292; ({ const Value t228078[] = {({ const Value t228079[] = {Value(x_95297), Value(((-42.6) + ((x_95297 + 108.0) * 0.06))), Value(0.5)}; call(G.ov3_4185, undefined, t228079, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t228077, NM(202), SITE(143596), t228078, uint32_t(2)); }); });
} }
Value Z6_95294 = ({ const Value t228080[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_4186, undefined, t228080, uint32_t(5)); });
(void)({ const Value t228081 = P15_95292; ({ const Value t228082[] = {Z6_95294, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t228081, NM(202), SITE(143597), t228082, uint32_t(2)); }); });
(void)({ const Value t228083 = P15_95292; ({ const Value t228084[] = {Z6_95294, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(263), Value(0.05)}), listed({Value(0.8), TX(263), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.0)})})}; invoke(t228083, NM(266), SITE(143598), t228084, uint32_t(4)); }); });
(void)({ const Value t228085 = P15_95292; ({ const Value t228086[] = {({ const Value t228087[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_4186, undefined, t228087, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228085, NM(202), SITE(143599), t228086, uint32_t(2)); }); });
for (Walk t228088(listed({Value((-90.0)), Value((-68.0))})); t228088.next();) { Value x_95298 = t228088.now();
(void)({ const Value t228089 = P15_95292; ({ const Value t228090[] = {({ const Value t228091[] = {x_95298, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_4186, undefined, t228091, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t228089, NM(202), SITE(143600), t228090, uint32_t(2)); }); });
}
(void)({ const Value t228092 = P15_95292; ({ const Value t228093[] = {TX(13349), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t228092, NM(202), SITE(143601), t228093, uint32_t(2)); }); });
Value H6_95295 = ({ const Value t228094[] = {TX(13350)}; call(G.shut_4183, undefined, t228094, uint32_t(1)); });
(void)({ const Value t228095 = P15_95292; ({ const Value t228096[] = {H6_95295, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t228095, NM(202), SITE(143602), t228096, uint32_t(2)); }); });
(void)({ const Value t228097 = P15_95292; ({ const Value t228098[] = {H6_95295, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t228097, NM(266), SITE(143603), t228098, uint32_t(4)); }); });
(void)({ const Value t228099 = P15_95292; ({ const Value t228100[] = {({ const Value t228101[] = {TX(13351)}; call(G.run4_4184, undefined, t228101, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t228099, NM(204), SITE(143604), t228100, uint32_t(4)); }); });
Value R5_95296 = ({ const Value t228102[] = {TX(13352)}; call(G.shut_4183, undefined, t228102, uint32_t(1)); });
(void)({ const Value t228103 = P15_95292; ({ const Value t228104[] = {R5_95296, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t228103, NM(202), SITE(143605), t228104, uint32_t(2)); }); });
(void)({ const Value t228105 = P15_95292; ({ const Value t228106[] = {R5_95296, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t228105, NM(266), SITE(143606), t228106, uint32_t(4)); }); });
(void)({ const Value t228107[] = {P15_95292, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_4340, undefined, t228107, uint32_t(5)); });
(void)({ const Value t228108[] = {P15_95292, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4340, undefined, t228108, uint32_t(5)); });
(void)({ const Value t228109[] = {P15_95292, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4340, undefined, t228109, uint32_t(5)); });
(void)({ const Value t228110[] = {P15_95292, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4340, undefined, t228110, uint32_t(5)); });
(void)({ const Value t228111[] = {P15_95292, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4340, undefined, t228111, uint32_t(5)); });
(void)({ const Value t228112[] = {P15_95292, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_4340, undefined, t228112, uint32_t(5)); });
(void)({ const Value t228113 = P15_95292; ({ const Value t228114[] = {({ const Value t228115[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov3_4185, undefined, t228115, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t228113, NM(202), SITE(143607), t228114, uint32_t(2)); }); });
(void)({ const Value t228116 = P15_95292; ({ const Value t228117[] = {({ const Value t228118[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov3_4185, undefined, t228118, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228116, NM(266), SITE(143608), t228117, uint32_t(4)); }); });
(void)({ const Value t228119 = P15_95292; ({ const Value t228120[] = {({ const Value t228121[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov3_4185, undefined, t228121, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228119, NM(202), SITE(143609), t228120, uint32_t(2)); }); });
(void)({ const Value t228122 = P15_95292; ({ const Value t228123[] = {({ const Value t228124[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov3_4185, undefined, t228124, uint32_t(3)); }), TX(242)}; invoke(t228122, NM(202), SITE(143610), t228123, uint32_t(2)); }); });
(void)({ const Value t228125 = P15_95292; ({ const Value t228126[] = {({ const Value t228127[] = {TX(13353)}; call(G.shut_4183, undefined, t228127, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t228125, NM(202), SITE(143611), t228126, uint32_t(2)); }); });
for (Walk t228128(listed({Value((-60.0)), Value((-56.4))})); t228128.next();) { Value x_95299 = t228128.now();
(void)({ const Value t228129[] = {P15_95292, x_95299, Value((-33.6))}; call(G.flick2_4341, undefined, t228129, uint32_t(3)); });
}
(void)({ const Value t228130[] = {P15_95292, Value((-24.6)), Value((-36.6))}; call(G.flick2_4341, undefined, t228130, uint32_t(3)); });
(void)({ const Value t228131[] = {P15_95292, Value((-20.6)), Value((-36.8))}; call(G.flick2_4341, undefined, t228131, uint32_t(3)); });
for (Walk t228132(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t228132.next();) { const Value t228133 = listOf(t228132.now()); Value x_95300 = element(t228133, 0.0); Value y_95301 = element(t228133, 1.0); Value w_95302 = element(t228133, 2.0);
{
(void)({ const Value t228134 = P15_95292; ({ const Value t228135[] = {({ const Value t228136[] = {Value((num(x_95300) - (num(w_95302) / 2.0))), Value((num(y_95301) - 0.6)), w_95302, Value(1.2), Value(0.2)}; call(G.box6_4186, undefined, t228136, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t228134, NM(202), SITE(143612), t228135, uint32_t(2)); }); });
(void)({ const Value t228137 = P15_95292; ({ const Value t228138[] = {glue({TX(260), Value(((num(x_95300) - (num(w_95302) / 2.0)) + 0.8)), TX(1), y_95301, TX(9422), Value((num(add(x_95300, Value((num(w_95302) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t228137, NM(204), SITE(143613), t228138, uint32_t(4)); }); });
}
}
(void)({ const Value t228139[] = {P15_95292, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_4339, undefined, t228139, uint32_t(2)); });
(void)({ const Value t228140 = P15_95292; ({ const Value t228141[] = {({ const Value t228142[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov3_4185, undefined, t228142, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t228140, NM(202), SITE(143614), t228141, uint32_t(2)); }); });
(void)({ const Value t228143 = P15_95292; ({ const Value t228144[] = {({ const Value t228145[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov3_4185, undefined, t228145, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t228143, NM(266), SITE(143615), t228144, uint32_t(4)); }); });
(void)({ const Value t228146 = P15_95292; ({ const Value t228147[] = {({ const Value t228148[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov3_4185, undefined, t228148, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t228146, NM(202), SITE(143616), t228147, uint32_t(2)); }); });
(void)({ const Value t228149 = P15_95292; ({ const Value t228150[] = {TX(13354), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t228149, NM(204), SITE(143617), t228150, uint32_t(3)); }); });
(void)({ const Value t228151 = P15_95292; ({ const Value t228152[] = {TX(13355), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t228151, NM(204), SITE(143618), t228152, uint32_t(4)); }); });
(void)({ const Value t228153 = P15_95292; ({ const Value t228154[] = {TX(13356), Value(0.5), TX(263), Value(0.3)}; invoke(t228153, NM(204), SITE(143619), t228154, uint32_t(4)); }); });
(void)({ const Value t228155 = P15_95292; ({ const Value t228156[] = {({ const Value t228157[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov3_4185, undefined, t228157, uint32_t(3)); }), TX(242)}; invoke(t228155, NM(202), SITE(143620), t228156, uint32_t(2)); }); });
(void)({ const Value t228158 = P15_95292; ({ const Value t228159[] = {({ const Value t228160[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov3_4185, undefined, t228160, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t228158, NM(266), SITE(143621), t228159, uint32_t(4)); }); });
(void)({ const Value t228161 = P15_95292; ({ const Value t228162[] = {TX(13357), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t228161, NM(204), SITE(143622), t228162, uint32_t(3)); }); });
return undefined;
}
// draw 136364
Value w16166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95612 = c[0]; Value L3_95613 = c[1]; Value X_95614 = c[2]; 
Value q2_95615 = ({ const Value t229282[] = {Value((num(L3_95613) * 0.5))}; call(X_95614, undefined, t229282, uint32_t(1)); });
(void)({ const Value t229283[] = {P15_95612, Value((num(q2_95615) * 0.72)), Value((num(L3_95613) * 0.3)), Value((num(L3_95613) * 0.62)), Value((num(q2_95615) * 0.15)), Value(7.0)}; call(G.slits_4360, undefined, t229283, uint32_t(6)); });
(void)({ const Value t229284[] = {P15_95612, listed({listed({Value((-31.0)), Value((num(L3_95613) * 0.46))}), listed({Value(31.0), Value((num(L3_95613) * 0.46))}), listed({Value(35.0), Value((num(L3_95613) * 0.6))}), listed({Value((-35.0)), Value((num(L3_95613) * 0.6))})}), made(SHAPE(2164), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_4359, undefined, t229284, uint32_t(3)); });
(void)({ const Value t229285 = P15_95612; ({ const Value t229286[] = {glue({TX(260), ({ const Value t229287[] = {Value((-num(q2_95615)))}; call(G.N5_4351, undefined, t229287, uint32_t(1)); }), TX(1), ({ const Value t229288[] = {Value((num(L3_95613) * 0.8))}; call(G.N5_4351, undefined, t229288, uint32_t(1)); }), TX(241), ({ const Value t229289[] = {q2_95615}; call(G.N5_4351, undefined, t229289, uint32_t(1)); }), TX(1), ({ const Value t229290[] = {Value((num(L3_95613) * 0.8))}; call(G.N5_4351, undefined, t229290, uint32_t(1)); })}), Value(0.6), TX(242), Value(0.8)}; invoke(t229285, NM(204), SITE(143980), t229286, uint32_t(4)); }); });
(void)({ const Value t229291 = P15_95612; ({ const Value t229292[] = {glue({TX(260), ({ const Value t229293[] = {Value((num(q2_95615) * 0.46))}; call(G.N5_4351, undefined, t229293, uint32_t(1)); }), TX(6776), ({ const Value t229294[] = {Value((num(q2_95615) * 0.46))}; call(G.N5_4351, undefined, t229294, uint32_t(1)); }), TX(1), ({ const Value t229295[] = {Value((num(L3_95613) * 0.8))}; call(G.N5_4351, undefined, t229295, uint32_t(1)); })}), Value(0.6), TX(242), Value(0.8)}; invoke(t229291, NM(570), SITE(143981), t229292, uint32_t(4)); }); });
for (Walk t229296(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t229296.next();) { const Value t229297 = listOf(t229296.now()); Value x_95616 = element(t229297, 0.0); Value y_95617 = element(t229297, 1.0);
(void)({ const Value t229298 = P15_95612; ({ const Value t229299[] = {({ const Value t229300[] = {Value(((num(q2_95615) * num(x_95616)) - 1.5)), Value(((num(L3_95613) * num(y_95617)) - 1.5)), Value(((num(q2_95615) * num(x_95616)) + 1.5)), Value(((num(L3_95613) * num(y_95617)) + 1.5)), Value(1.4)}; call(G.box8_4361, undefined, t229300, uint32_t(5)); }), TX(363)}; invoke(t229298, NM(127), SITE(143982), t229299, uint32_t(2)); }); });
}
return undefined;
}
// function 137869
Value w16379(const Call& c) { (void)c;     Value c2_96515 = c[0]; 
return Value((num(c2_96515) / 255.0));
}
// function 139431
Value w16472(const Call& c) { Globals& G = *now_; (void)c;   const Value o_97150 = c.fn->held_()[0]; const Value H6_97143 = c.fn->held_()[1];   
return ({ const Value t233144[] = {o_97150, H6_97143}; call(G.stands2_4509, undefined, t233144, uint32_t(2)); });
}
// sides 139856
Value w16517(const Call& c) { Globals& G = *now_; (void)c;     Value x_97450 = c[0]; Value R5_97451 = c[1]; Value X_97452 = c[2]; Value Y_97453 = c[3]; Value F7_97454 = c[4]; 
Value n3_97455 = get(R5_97451, NM(1543), SITE(147379)); double near13_97458 = 2.4;
if (truthy(get(R5_97451, NM(1901), SITE(147380)))) {
{
(void)({ const Value t233687 = ({ const Value t233686[] = {get(R5_97451, NM(1646), SITE(147381)), Value(0.9)}; call(G.css6_4542, undefined, t233686, uint32_t(2)); }); set(x_97450, NM(27), t233687, SITE(147382)); t233687; });
for (Walk t233688(listed({Value((-1.0)), Value(1.0)})); t233688.next();) { Value side7_97462 = t233688.now();
{
(void)({ const Value t233689 = x_97450; invoke(t233689, NM(180), SITE(147383), nullptr, uint32_t(0)); });
{ double i_97463 = 0.0;
for (; ({ double t233691 = i_97463; less(Value(t233691), lengthOf(G.AT3_4522, SITE(147384)), 0); }); (i_97463 = (i_97463 + 1.0))) {
(void)({ const Value t233692 = x_97450; const Value t233693 = element(t233692, (truthy(i_97463) ? TX(116) : TX(117))); ({ const Value t233694[] = {({ const Value t233695[] = {f16519(side7_97462, R5_97451), ({ Value t233696 = G.AT3_4522; element(t233696, i_97463); })}; call(X_97452, undefined, t233695, uint32_t(2)); }), ({ const Value t233697[] = {({ Value t233698 = G.AT3_4522; element(t233698, i_97463); })}; call(Y_97453, undefined, t233697, uint32_t(1)); })}; call(t233693, t233692, t233694, uint32_t(2)); }); });
} }
{ Value i_97464 = lengthOf(G.AT3_4522, SITE(147385));
for (; truthy(({ const double t233700 = num(i_97464); i_97464 = Value((t233700 - 1.0)); t233700; })); ) {
(void)({ const Value t233701 = x_97450; ({ const Value t233702[] = {({ const Value t233703[] = {({ Value t233704 = f16519(side7_97462, R5_97451); add(t233704, Value((num(side7_97462) * 6.4))); }), ({ Value t233705 = G.AT3_4522; element(t233705, i_97464); })}; call(X_97452, undefined, t233703, uint32_t(2)); }), ({ const Value t233706[] = {({ Value t233707 = G.AT3_4522; element(t233707, i_97464); })}; call(Y_97453, undefined, t233706, uint32_t(1)); })}; invoke(t233701, NM(186), SITE(147386), t233702, uint32_t(2)); }); });
} }
(void)({ const Value t233708 = x_97450; invoke(t233708, NM(185), SITE(147387), nullptr, uint32_t(0)); });
(void)({ const Value t233709 = x_97450; invoke(t233709, NM(182), SITE(147388), nullptr, uint32_t(0)); });
}
}

{ double c2_97479 = 0.0;
for (; (c2_97479 < 4.0); (c2_97479 = (c2_97479 + 1.0))) {
{
(void)({ const Value t233713 = ({ const Value t233711[] = {({ Value t233712 = get(R5_97451, NM(1901), SITE(147389)); element(t233712, c2_97479); })}; call(G.css6_4542, undefined, t233711, uint32_t(1)); }); set(x_97450, NM(27), t233713, SITE(147390)); t233713; });
(void)({ const Value t233714 = x_97450; invoke(t233714, NM(180), SITE(147391), nullptr, uint32_t(0)); });
for (Walk t233715(get(n3_97455, NM(117), SITE(147392))); t233715.next();) { Value h4_97480 = t233715.now();
if (({ Value t233716 = element(h4_97480, 4.0); equal(t233716, Value(c2_97479)); })) {
(void)f16520(h4_97480, 0.0, element(h4_97480, 3.0), MISSING, MISSING, near13_97458, X_97452, Y_97453, x_97450, F7_97454, R5_97451);
}
}
(void)({ const Value t233717 = x_97450; invoke(t233717, NM(182), SITE(147393), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t233719 = ({ const Value t233718[] = {get(R5_97451, NM(296), SITE(147394)), Value(0.55)}; call(G.css6_4542, undefined, t233718, uint32_t(2)); }); set(x_97450, NM(27), t233719, SITE(147395)); t233719; });
(void)({ const Value t233720 = x_97450; invoke(t233720, NM(180), SITE(147396), nullptr, uint32_t(0)); });
for (Walk t233721(get(n3_97455, NM(117), SITE(147397))); t233721.next();) { Value h4_97481 = t233721.now();
if ((f16518(element(h4_97481, 1.0), R5_97451) < 45.0)) {
{
(void)f16520(h4_97481, 0.3, Value(2.7), 0.06, 0.94, near13_97458, X_97452, Y_97453, x_97450, F7_97454, R5_97451);
if ((f16518(element(h4_97481, 1.0), R5_97451) < 28.0)) {
{ double y_97482 = 4.4;
for (; (({ double t233723 = y_97482; (t233723 < (num(element(h4_97481, 3.0)) - 1.6)); }) && (y_97482 < 17.0)); (void)(y_97482 = (y_97482 + 3.1))) {
(void)({ double t233724 = y_97482; f16520(h4_97481, t233724, Value((y_97482 + 1.5)), 0.1, 0.9, near13_97458, X_97452, Y_97453, x_97450, F7_97454, R5_97451); });
} }
}
}
}
}
(void)({ const Value t233725 = x_97450; invoke(t233725, NM(182), SITE(147398), nullptr, uint32_t(0)); });
if (less(get(R5_97451, NM(224), SITE(147399)), Value(0.12), 1)) {
{
(void)({ const Value t233727 = ({ const Value t233726[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R5_97451, NM(224), SITE(147400)))))}; call(G.css6_4542, undefined, t233726, uint32_t(2)); }); set(x_97450, NM(27), t233727, SITE(147401)); t233727; });
(void)({ const Value t233728 = x_97450; invoke(t233728, NM(180), SITE(147402), nullptr, uint32_t(0)); });
for (Walk t233729(get(n3_97455, NM(117), SITE(147403))); t233729.next();) { Value h4_97483 = t233729.now();
if ((f16518(element(h4_97483, 1.0), R5_97451) < 60.0)) {
{
double k_97484 = Jmod((num(element(h4_97483, 3.0)) * 7.3), 1.0);
(void)f16520(h4_97483, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_97484)), near13_97458, X_97452, Y_97453, x_97450, F7_97454, R5_97451);
if (less(element(h4_97483, 3.0), Value(5.0), 1)) {
(void)f16520(h4_97483, 4.5, Value(5.8), (0.15 + (0.4 * k_97484)), (0.3 + (0.4 * k_97484)), near13_97458, X_97452, Y_97453, x_97450, F7_97454, R5_97451);
}
if (less(element(h4_97483, 3.0), Value(9.0), 1)) {
(void)f16520(h4_97483, 7.6, Value(8.9), (0.6 - (0.4 * k_97484)), (0.74 - (0.4 * k_97484)), near13_97458, X_97452, Y_97453, x_97450, F7_97454, R5_97451);
}
}
}
}
(void)({ const Value t233730 = x_97450; invoke(t233730, NM(182), SITE(147404), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R5_97451, NM(72), SITE(147405)))) {
{
(void)({ const Value t233732 = ({ const Value t233731[] = {get(R5_97451, NM(72), SITE(147406))}; call(G.css6_4542, undefined, t233731, uint32_t(1)); }); set(x_97450, NM(27), t233732, SITE(147407)); t233732; });
(void)({ const Value t233733 = x_97450; invoke(t233733, NM(180), SITE(147408), nullptr, uint32_t(0)); });
for (Walk t233734(get(n3_97455, NM(250), SITE(147409))); t233734.next();) { const Value t233735 = listOf(t233734.now()); Value v_97485 = element(t233735, 0.0); Value side7_97486 = element(t233735, 1.0); Value o_97487 = element(t233735, 2.0); Value H6_97488 = element(t233735, 3.0);
{
double d_97489 = f16518(v_97485, R5_97451);
if ((d_97489 < near13_97458)) {
continue;
}
double k_97490 = (num(F7_97454) / d_97489); Value cx_97491 = ({ const Value t233736[] = {({ Value t233737 = f16519(side7_97486, R5_97451); add(t233737, Value((num(side7_97486) * num(o_97487)))); }), Value(d_97489)}; call(X_97452, undefined, t233736, uint32_t(2)); }); Value y_97492 = ({ const Value t233738[] = {Value(d_97489)}; call(Y_97453, undefined, t233738, uint32_t(1)); }); double W9_97493 = ((num(H6_97488) * (truthy(get(n3_97455, NM(3416), SITE(147410))) ? 0.24 : 0.36)) * k_97490);
if (truthy(get(n3_97455, NM(3416), SITE(147411)))) {
{
(void)({ const Value t233739 = x_97450; ({ const Value t233740[] = {Value((num(cx_97491) - W9_97493)), add(y_97492, Value(((num(H6_97488) * 0.1) * k_97490)))}; invoke(t233739, NM(187), SITE(147412), t233740, uint32_t(2)); }); });
(void)({ const Value t233741 = x_97450; ({ const Value t233742[] = {cx_97491, add(y_97492, Value((num(H6_97488) * k_97490)))}; invoke(t233741, NM(186), SITE(147413), t233742, uint32_t(2)); }); });
(void)({ const Value t233743 = x_97450; ({ const Value t233744[] = {add(cx_97491, Value(W9_97493)), add(y_97492, Value(((num(H6_97488) * 0.1) * k_97490)))}; invoke(t233743, NM(186), SITE(147414), t233744, uint32_t(2)); }); });
(void)({ const Value t233745 = x_97450; invoke(t233745, NM(185), SITE(147415), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t233746 = x_97450; ({ const Value t233747[] = {Value((num(cx_97491) - (W9_97493 * 0.14))), y_97492}; invoke(t233746, NM(187), SITE(147416), t233747, uint32_t(2)); }); });
(void)({ const Value t233748 = x_97450; ({ const Value t233749[] = {Value((num(cx_97491) - W9_97493)), add(y_97492, Value(((num(H6_97488) * 0.5) * k_97490)))}; invoke(t233748, NM(186), SITE(147417), t233749, uint32_t(2)); }); });
(void)({ const Value t233750 = x_97450; ({ const Value t233751[] = {Value((num(cx_97491) - (W9_97493 * 0.5))), add(y_97492, Value(((num(H6_97488) * 0.94) * k_97490)))}; invoke(t233750, NM(186), SITE(147418), t233751, uint32_t(2)); }); });
(void)({ const Value t233752 = x_97450; ({ const Value t233753[] = {add(cx_97491, Value((W9_97493 * 0.5))), add(y_97492, Value((num(H6_97488) * k_97490)))}; invoke(t233752, NM(186), SITE(147419), t233753, uint32_t(2)); }); });
(void)({ const Value t233754 = x_97450; ({ const Value t233755[] = {add(cx_97491, Value(W9_97493)), add(y_97492, Value(((num(H6_97488) * 0.55) * k_97490)))}; invoke(t233754, NM(186), SITE(147420), t233755, uint32_t(2)); }); });
(void)({ const Value t233756 = x_97450; ({ const Value t233757[] = {add(cx_97491, Value((W9_97493 * 0.14))), y_97492}; invoke(t233756, NM(186), SITE(147421), t233757, uint32_t(2)); }); });
(void)({ const Value t233758 = x_97450; invoke(t233758, NM(185), SITE(147422), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t233759 = x_97450; invoke(t233759, NM(182), SITE(147423), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t233760 = less(get(R5_97451, NM(224), SITE(147424)), Value(0.12), 1); !t233760 ? Value(t233760) : lengthOf(get(n3_97455, NM(288), SITE(147425)), SITE(147426)); }))) {
for (Walk t233761(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t233761.next();) { const Value t233762 = listOf(t233761.now()); Value r_97494 = element(t233762, 0.0); Value a2_97495 = element(t233762, 1.0);
{
(void)({ const Value t233764 = ({ const Value t233763[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_97495) * Jmin(1.0, (num(get(R5_97451, NM(224), SITE(147427))) * 1.4))))}; call(G.css6_4542, undefined, t233763, uint32_t(2)); }); set(x_97450, NM(27), t233764, SITE(147428)); t233764; });
(void)({ const Value t233765 = x_97450; invoke(t233765, NM(180), SITE(147429), nullptr, uint32_t(0)); });
for (Walk t233766(get(n3_97455, NM(288), SITE(147430))); t233766.next();) { Value v_97496 = t233766.now();
{
double d_97497 = f16518(v_97496, R5_97451);
if (((d_97497 < near13_97458) || (less(r_97494, Value(0.3), 1) && (d_97497 > 70.0)))) {
continue;
}
for (Walk t233767(listed({Value((-1.0)), Value(1.0)})); t233767.next();) { Value side7_97498 = t233767.now();
{
Value cx_97499 = ({ const Value t233768[] = {({ Value t233769 = f16519(side7_97498, R5_97451); add(t233769, Value((num(side7_97498) * 1.2))); }), Value(d_97497)}; call(X_97452, undefined, t233768, uint32_t(2)); }); Value y_97500 = ({ Value t233771 = ({ const Value t233770[] = {Value(d_97497)}; call(Y_97453, undefined, t233770, uint32_t(1)); }); add(t233771, Value(((8.0 * num(F7_97454)) / d_97497))); }); double q2_97501 = Jmax(0.07, ((num(r_97494) * num(F7_97454)) / d_97497));
(void)({ const Value t233772 = x_97450; ({ const Value t233773[] = {add(cx_97499, Value(q2_97501)), y_97500}; invoke(t233772, NM(187), SITE(147431), t233773, uint32_t(2)); }); });
(void)({ const Value t233774 = x_97450; ({ const Value t233775[] = {cx_97499, y_97500, Value(q2_97501), Value(0.0), Value(7.0)}; invoke(t233774, NM(196), SITE(147432), t233775, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t233776 = x_97450; invoke(t233776, NM(182), SITE(147433), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// snowy 140239
Value w16543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97544 = c[0]; Value L3_97545 = c[1]; Value here3_97546 = c[2]; 
Value W9_97547 = (equal(get(get(get(self, NM(4), SITE(147592)), NM(79), SITE(147593)), NM(50), SITE(147594)), TX(64)) ? Value(0.0) : ({ const Value t233945 = get(K_97544, NM(358), SITE(147591)); truthy(t233945) ? t233945 : Value(0.0); }));
if (less(W9_97547, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S37_97548 = ({ const Value t233946 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t233947[] = {Value(function(w16544, "", 2, {here3_97546}, 2))}; invoke(t233946, NM(16), SITE(147595), t233947, uint32_t(1)); }); }); Value a2_97549 = ({ const Value t233948 = K_97544; ({ const Value t233949[] = {get(L3_97545, NM(79), SITE(147596)), S37_97548, Value(({ double t233951 = (0.22 + (0.16 * num(({ const Value t233950 = get(L3_97545, NM(351), SITE(147597)); truthy(t233950) ? t233950 : Value(0.0); })))); (t233951 + (0.62 * num(get(L3_97545, NM(293), SITE(147598))))); }))}; invoke(t233948, NM(264), SITE(147599), t233949, uint32_t(3)); }); }); Value b_97550 = ({ const Value t233952 = K_97544; ({ const Value t233953[] = {get(L3_97545, NM(13), SITE(147600)), get(L3_97545, NM(303), SITE(147601)), Value(0.6)}; invoke(t233952, NM(264), SITE(147602), t233953, uint32_t(3)); }); });
return ({ Arr* t233954 = array(2); spread(t233954, ({ const Value t233957 = ({ const Value t233955 = K_97544; ({ const Value t233956[] = {a2_97549, b_97550, Value((0.34 * (1.0 - num(get(L3_97545, NM(293), SITE(147603))))))}; invoke(t233955, NM(264), SITE(147604), t233956, uint32_t(3)); }); }); ({ const Value t233958[] = {Value(function(w16545, "", 1, {}, 2))}; invoke(t233957, NM(16), SITE(147605), t233958, uint32_t(1)); }); })); t233954->push(Value(Jmin(1.0, num(W9_97547)))); Value{t233954}; });
}
// function 140659
Value w16586(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97683 = c.fn->held_()[0]; const Value st4_97648 = c.fn->held_()[1]; const Value s2_97652 = c.fn->held_()[2];   
return ({ const Value t234979 = get(self, NM(1454), SITE(148515)); ({ const Value t234980[] = {self, K_97683, st4_97648, s2_97652}; invoke(t234979, NM(75), SITE(148516), t234980, uint32_t(4)); }); });
}
// function 140709
Value w16595(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_97653 = c.fn->held_()[0]; const Value g_97654 = c.fn->held_()[1]; const Value s2_97652 = c.fn->held_()[2]; const Value me_97666 = c.fn->held_()[3]; const bool hood_97661 = truthy(c.fn->held_()[4]); Box* hd_97663 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_97660 = truthy(c.fn->held_()[6]); const Value off3_97673 = c.fn->held_()[7]; const Value f3_97681 = c.fn->held_()[8]; const Value h4_97651 = c.fn->held_()[9];   
return ({ const Value t234993 = self; ({ const Value t234994[] = {gl_97653, g_97654, s2_97652, me_97666, ({ const bool t234995 = hood_97661; !t234995 ? Value(t234995) : hd_97663->v; }), Value(cock_97660), off3_97673, Value((num(f3_97681) / num(h4_97651)))}; invoke(t234993, NM(987), SITE(148526), t234994, uint32_t(8)); }); });
}
// shine_ 141114
Value w16634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_98108 = c[0]; Value po_98109 = c[1]; Value pc_98110 = c[2]; Value L3_98111 = c[3]; Value cheap_98112 = c[4]; Value own9_98113 = c[5]; Value t235715 = c[6]; if (t235715.undef()) t235715 = Value(0.0); Value up6_98114 = t235715; 
Value night11_98115 = ({ const Value t235716[] = {get(L3_98111, NM(224), SITE(149192)), Value(0.25), Value(0.7)}; call(G.ease_259, undefined, t235716, uint32_t(3)); });
(void)(up6_98114 = Value((num(up6_98114) * num(night11_98115))));
if (truthy(({ const Value t235718 = ({ const bool t235717 = less(night11_98115, Value(0.02), 0); t235717 ? Value(t235717) : get(self, NM(3448), SITE(149193)); }); !truthy(t235718) ? t235718 : Value(less(up6_98114, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t235722 = cheap_98112; truthy(t235722) ? t235722 : Value(!truthy(({ Value t235720; t235720 = ({ const Value t235721 = get(self, NM(490), SITE(149194)); if (t235721.none()) goto L235719; lengthOf(t235721, SITE(149195)); }); L235719: t235720; }))); }))) {
return undefined;
}
}
}
Value n3_98116 = Value(array());
double sum5_98117 = 0.0;
Value c2_98118 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky2_98119 = (num(night11_98115) * (truthy(get(self, NM(3448), SITE(149196))) ? (0.12 * num(({ const Value t235723[] = {up6_98114, Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t235723, uint32_t(3)); }))) : (truthy(own9_98113) ? 0.2 : 0.12)));
if (truthy(({ const Value t235727 = ({ Value t235725; t235725 = ({ const Value t235726 = get(self, NM(490), SITE(149197)); if (t235726.none()) goto L235724; lengthOf(t235726, SITE(149198)); }); L235724: t235725; }); !truthy(t235727) ? t235727 : Value(!truthy(cheap_98112)); }))) {
for (Walk t235728(get(self, NM(490), SITE(149199))); t235728.next();) { Value l_98124 = t235728.now();
{
double d_98125 = ({ double t235731 = ({ Value t235729 = element(l_98124, 0.0); (num(t235729) - num(element(at15_98108, 0.0))); }); Jhypot(t235731, ({ Value t235730 = element(l_98124, 2.0); (num(t235730) - num(element(at15_98108, 2.0))); })); }); double w_98126 = ({ Value t235733 = element(l_98124, 3.0); (num(t235733) * (1.0 - num(({ const Value t235732[] = {Value(d_98125), Value(18.0), Value(52.0)}; call(G.ease_259, undefined, t235732, uint32_t(3)); })))); });
if ((w_98126 > 0.002)) {
(void)({ const Value t235734 = n3_98116; ({ const Value t235735[] = {listed({Value(d_98125), l_98124, Value(w_98126)})}; invoke(t235734, NM(2), SITE(149200), t235735, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t235736 = n3_98116; ({ const Value t235737[] = {Value(function(w16635, "", 2, {}, 2))}; invoke(t235736, NM(68), SITE(149201), t235737, uint32_t(1)); }); });
Value next3_98120 = ({ const Value t235741 = ({ Value t235739; t235739 = ({ const Value t235740 = element(n3_98116, 3.0); if (t235740.none()) goto L235738; element(t235740, 0.0); }); L235738: t235739; }); !t235741.none() ? t235741 : Value(99.0); });
(void)({ const double t235742 = Jmin(num(lengthOf(n3_98116, SITE(149202))), 3.0); set(n3_98116, NM(55), Value(t235742), SITE(149203)); t235742; });
for (Walk t235743(n3_98116); t235743.next();) { Value q2_98129 = t235743.now();
{
(void)({ const Value t235744 = q2_98129; const Value t235745 = Value(2.0); const Value t235746 = element(t235744, t235745); const double t235747 = (num(t235746) * (1.0 - num(({ const Value t235748[] = {element(q2_98129, 0.0), Value((0.7 * num(next3_98120))), next3_98120}; call(G.ease_259, undefined, t235748, uint32_t(3)); })))); put(t235744, t235745, Value(t235747)); t235747; });
Value l_98130 = element(q2_98129, 1.0); double e_98131 = ({ double t235751 = (num(element(q2_98129, 2.0)) * 62.0); (t235751 / (({ double t235750 = Jpow(num(element(q2_98129, 0.0)), 2.0); (t235750 + Jpow(({ Value t235749 = element(l_98130, 1.0); (num(t235749) - num(element(at15_98108, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t235752 = e_98131; put(q2_98129, Value(3.0), Value(t235752)); t235752; });
(void)(sum5_98117 = (sum5_98117 + e_98131));
}
}
double k_98121 = (0.72 / (1.0 + (0.9 * sum5_98117)));

if (less(up6_98114, Value(0.001), 1)) {
{
Value f3_98135 = ({ const Value t235753[] = {up6_98114, Value(0.0), Value(0.12)}; call(G.ease_259, undefined, t235753, uint32_t(3)); }); double u_98136 = (-num(element(at15_98108, 0.0))); double v_98137 = (-num(element(at15_98108, 2.0))); double r_98138 = ({ const double t235754 = Jhypot(u_98136, v_98137); truthy(t235754) ? t235754 : 1.0; }); Value X_98139 = ({ const Value t235755[] = {add(element(at15_98108, 0.0), Value(((u_98136 / r_98138) * 18.0))), add(element(at15_98108, 0.0), Value(((u_98136 / r_98138) * 2.2))), f3_98135}; call(G.mix3_257, undefined, t235755, uint32_t(3)); }); Value Y_98140 = ({ const Value t235756[] = {add(element(at15_98108, 1.0), Value(30.0)), add(element(at15_98108, 1.0), Value(0.8)), f3_98135}; call(G.mix3_257, undefined, t235756, uint32_t(3)); }); Value Z6_98141 = ({ const Value t235757[] = {add(element(at15_98108, 2.0), Value(((v_98137 / r_98138) * 18.0))), add(element(at15_98108, 2.0), Value(((v_98137 / r_98138) * 2.2))), f3_98135}; call(G.mix3_257, undefined, t235757, uint32_t(3)); }); double q2_98142 = (({ double t235759 = ({ double t235758 = Jpow((num(X_98139) - num(element(at15_98108, 0.0))), 2.0); (t235758 + Jpow(((num(Y_98140) - num(element(at15_98108, 1.0))) - 1.4), 2.0)); }); (t235759 + Jpow((num(Z6_98141) - num(element(at15_98108, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t235760 = po_98109; ({ const Value t235761[] = {listed({X_98139, Y_98140, Z6_98141, Value((((sky2_98119 + (0.95 * num(up6_98114))) * q2_98142) / 62.0))}), Value(0.0)}; invoke(t235760, NM(200), SITE(149204), t235761, uint32_t(2)); }); });
(void)f16636(sky2_98119, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_98118);
(void)({ double t235762 = (0.95 * num(up6_98114)); f16636(t235762, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_98118); });
}
} else {
if ((sky2_98119 > 0.001)) {
{
double u_98143 = (-num(element(at15_98108, 0.0))); double v_98144 = (-num(element(at15_98108, 2.0))); double r_98145 = ({ const double t235763 = Jhypot(u_98143, v_98144); truthy(t235763) ? t235763 : 1.0; }); Value X_98146 = add(element(at15_98108, 0.0), Value(((u_98143 / r_98145) * 18.0))); Value Y_98147 = add(element(at15_98108, 1.0), Value(30.0)); Value Z6_98148 = add(element(at15_98108, 2.0), Value(((v_98144 / r_98145) * 18.0)));
(void)({ const Value t235764 = po_98109; ({ const Value t235765[] = {listed({X_98146, Y_98147, Z6_98148, Value(((sky2_98119 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t235764, NM(200), SITE(149205), t235765, uint32_t(2)); }); });
(void)f16636(sky2_98119, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_98118);
}
}
}
(void)({ const Value t235766 = n3_98116; ({ const Value t235767[] = {Value(function(w16637, "", 2, {po_98109, Value(k_98121), c2_98118}, 2))}; invoke(t235766, NM(21), SITE(149206), t235767, uint32_t(1)); }); });
if (truthy(({ const bool t235768 = !truthy(element(po_98109, 3.0)); !t235768 ? Value(t235768) : lengthOf(n3_98116, SITE(149207)); }))) {
(void)({ const double t235769 = 0.0001; put(po_98109, Value(3.0), Value(t235769)); t235769; });
}
double all6_98123 = ({ const double t235771 = ({ double t235770 = (sky2_98119 + (0.95 * num(up6_98114))); (t235770 + (sum5_98117 * k_98121)); }); truthy(t235771) ? t235771 : 1.0; });
{ double i_98153 = 0.0;
for (; (i_98153 < 3.0); (i_98153 = (i_98153 + 1.0))) {
(void)({ double t235774 = i_98153; ({ const double t235773 = (num(element(c2_98118, i_98153)) / all6_98123); put(pc_98110, Value(t235774), Value(t235773)); t235773; }); });
} }
return undefined;
}
// door 142781
Value w16771(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98711 = c[0]; 
Value I2_98712 = TX(13821);
(void)({ const Value t237969 = D10_98711; ({ const Value t237970[] = {I2_98712, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t237969, NM(202), SITE(150297), t237970, uint32_t(2)); }); });
(void)({ const Value t237971 = D10_98711; ({ const Value t237972[] = {I2_98712, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t237971, NM(48), SITE(150298), t237972, uint32_t(4)); }); });
(void)({ const Value t237973 = D10_98711; ({ const Value t237974[] = {({ const Value t237975 = D10_98711; ({ const Value t237976[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t237975, NM(113), SITE(150299), t237976, uint32_t(5)); }); }), TX(242)}; invoke(t237973, NM(202), SITE(150300), t237974, uint32_t(2)); }); });
(void)({ const Value t237977 = D10_98711; ({ const Value t237978[] = {({ const Value t237979 = D10_98711; ({ const Value t237980[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t237979, NM(113), SITE(150301), t237980, uint32_t(5)); }); }), TX(2619), Value(0.85), Value(1.0)}; invoke(t237977, NM(202), SITE(150302), t237978, uint32_t(4)); }); });
(void)({ const Value t237981 = D10_98711; ({ const Value t237982[] = {TX(13822), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t237981, NM(202), SITE(150303), t237982, uint32_t(4)); }); });
for (Walk t237983(listed({Value(34.0), Value(40.0), Value(46.0)})); t237983.next();) { Value b_98713 = t237983.now();
(void)({ const Value t237984 = D10_98711; ({ const Value t237985[] = {({ const Value t237986 = D10_98711; ({ const Value t237987[] = {b_98713, Value(31.4), add(b_98713, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t237986, NM(113), SITE(150304), t237987, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t237984, NM(202), SITE(150305), t237985, uint32_t(4)); }); });
}
(void)({ const Value t237988 = D10_98711; ({ const Value t237989[] = {TX(13823), Value(0.4), TX(242), Value(0.7)}; invoke(t237988, NM(204), SITE(150306), t237989, uint32_t(4)); }); });
(void)({ const Value t237990[] = {D10_98711, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4587, undefined, t237990, uint32_t(4)); });
return undefined;
}
// next 144251
Value w16912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239475 = get(self, NM(143), SITE(151396)); ({ const Value t239476[] = {get(self, NM(78), SITE(151397))}; invoke(t239475, NM(200), SITE(151398), t239476, uint32_t(1)); }); });
(void)({ const Value t239477 = get(self, NM(7), SITE(151399)); set(self, NM(255), t239477, SITE(151400)); t239477; });
(void)({ const Value t239478 = get(self, NM(801), SITE(151401)); set(self, NM(3519), t239478, SITE(151402)); t239478; });
({ const Value t239479 = self; const Value t239481 = get(t239479, NM(164), SITE(151403)); const double t239482 = (num(t239481) + 1.0); set(t239479, NM(164), Value(t239482), SITE(151404)); t239482; });
(void)({ const double t239483 = 0.0; set(self, NM(153), Value(t239483), SITE(151405)); t239483; });
Value p_99301 = ({ const Value t239485 = ({ Value t239484 = get(self, NM(726), SITE(151406)); element(t239484, get(self, NM(164), SITE(151407))); }); set(self, NM(254), t239485, SITE(151408)); t239485; });
if (truthy(({ const Value t239486 = p_99301; !truthy(t239486) ? t239486 : Value(equal(get(p_99301, NM(1062), SITE(151409)), TX(71))); }))) {
(void)({ const Value t239487 = self; ({ const Value t239488[] = {p_99301}; invoke(t239487, NM(474), SITE(151410), t239488, uint32_t(1)); }); });
}
return undefined;
}
// function 145138
Value w16967(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_99589 = c[0]; 
return ({ const Value t240513 = self; ({ const Value t240514[] = {s2_99589}; invoke(t240513, NM(3570), SITE(152213), t240514, uint32_t(1)); }); });
}
// right 147461
Value w17129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t243882; t243882 = ({ const Value t243885 = ({ const Value t243884 = ({ Value t243883 = G.ENDS2_4370; element(t243883, get(self, NM(1072), SITE(155275))); }); if (t243884.none()) goto L243881; get(t243884, NM(1489), SITE(155276)); }); if (t243885.none()) goto L243881; get(t243885, NM(115), SITE(155277)); }); L243881: t243882; }), TX(9)));
}
// paint 147719
Value w17161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100970 = c[0]; Value rival_100971 = c[1]; Value dt_100972 = c[2]; 
if (truthy(({ const bool t244344 = !truthy(get(self, NM(1512), SITE(155796))); !t244344 ? Value(t244344) : ({ const Value t244339 = get(get(self, NM(78), SITE(155797)), NM(512), SITE(155798)); ({ const Value t244340[] = {({ const Value t244341 = G.TICK_240; invoke(t244341, NM(54), SITE(155799), nullptr, uint32_t(0)); }), ({ const Value t244343 = get(t_100970, NM(1442), SITE(155800)); !t244343.none() ? t244343 : Value((num(({ const Value t244342 = get(t_100970, NM(1907), SITE(155801)); truthy(t244342) ? t244342 : Value(0.0); })) / 3.6)); })}; invoke(t244339, NM(424), SITE(155802), t244340, uint32_t(2)); }); }); }))) {
(void)({ const Value t244345 = get(self, NM(78), SITE(155803)); invoke(t244345, NM(2433), SITE(155804), nullptr, uint32_t(0)); });
}
{
Value A3_101016 = get(self, NM(522), SITE(155805)); Value B13_101017 = get(get(global(NM(5), SITE(155806)), NM(6), SITE(155807)), NM(18), SITE(155808));
(void)({ const Value t244346 = G.EYE_105; const Value t244348 = get(t244346, NM(36), SITE(155809)); const Value t244349 = add(t244348, Value(((truthy(({ const Value t244356 = A3_101016; !truthy(t244356) ? t244356 : Value(!truthy(({ const Value t244354 = B13_101017; ({ const Value t244355[] = {TX(2523)}; invoke(t244354, NM(2414), SITE(155812), t244355, uint32_t(1)); }); }))); })) ? ({ Value t244353 = ({ const Value t244350[] = {Value((((num(({ Value t244352 = ({ Value t244351 = element(A3_101016, 0.0); add(t244351, element(A3_101016, 1.0)); }); add(t244352, element(A3_101016, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp22_4743, undefined, t244350, uint32_t(1)); }); (num(t244353) - num(get(G.EYE_105, NM(36), SITE(155810)))); }) : (-num(get(G.EYE_105, NM(36), SITE(155811))))) * 0.06))); set(t244346, NM(36), t244349, SITE(155813)); t244349; });
Value on14_101018 = ({ const Value t244357 = B13_101017; ({ const Value t244358[] = {TX(367)}; invoke(t244357, NM(2414), SITE(155814), t244358, uint32_t(1)); }); });
if ((truthy(on14_101018) ? less(get(G.EYE_105, NM(36), SITE(155815)), Value(0.35), 0) : less(get(G.EYE_105, NM(36), SITE(155816)), Value(0.65), 1))) {
(void)({ const Value t244359 = B13_101017; ({ const Value t244360[] = {TX(367), Value(!truthy(on14_101018))}; invoke(t244359, NM(19), SITE(155817), t244360, uint32_t(2)); }); });
}
}
Value x_100973 = ({ const Value t244361 = get(self, NM(78), SITE(155818)); invoke(t244361, NM(1224), SITE(155819), nullptr, uint32_t(0)); });
if ((!truthy(x_100973) || !truthy(get(self, NM(1471), SITE(155820))))) {
return undefined;
}
const Value t244362 = get(self, NM(78), SITE(155821)); needObject(t244362); Value w_100974 = get(t244362, NM(4), SITE(155822)); Value h4_100975 = get(t244362, NM(203), SITE(155823)); Value hh_100976 = add(h4_100975, get(get(self, NM(78), SITE(155824)), NM(665), SITE(155825))); Value FIN_100977 = get(get(self, NM(1471), SITE(155826)), NM(1763), SITE(155827)); Value end_100978 = add(FIN_100977, get(get(self, NM(1471), SITE(155828)), NM(1940), SITE(155829))); Value pos_100979 = ({ const Value t244363 = get(t_100970, NM(1819), SITE(155830)); truthy(t244363) ? t244363 : Value(0.0); }); Value f3_100980 = ({ const Value t244364 = self; invoke(t244364, NM(298), SITE(155831), nullptr, uint32_t(0)); }); Value wide4_100981 = get(f3_100980, NM(326), SITE(155832)); Value menus_100982 = ({ const Value t244369 = ({ const Value t244365 = get(get(global(NM(5), SITE(155833)), NM(6), SITE(155834)), NM(18), SITE(155835)); ({ const Value t244366[] = {TX(5091)}; invoke(t244365, NM(2414), SITE(155836), t244366, uint32_t(1)); }); }); truthy(t244369) ? t244369 : Value(!truthy(({ const Value t244367 = get(get(global(NM(5), SITE(155837)), NM(6), SITE(155838)), NM(18), SITE(155839)); ({ const Value t244368[] = {TX(4957)}; invoke(t244367, NM(2414), SITE(155840), t244368, uint32_t(1)); }); }))); }); bool over23_100983 = (!truthy(wide4_100981) && less(get(f3_100980, NM(13), SITE(155841)), Value(0.0), 1)); double mapH_100984 = (truthy(wide4_100981) ? 48.0 : (truthy(({ const Value t244371 = get(G.HUD_66, NM(249), SITE(155842)); !truthy(t244371) ? t244371 : Value(!truthy(({ const Value t244370 = get(G.HUD_66, NM(1652), SITE(155843)); !truthy(t244370) ? t244370 : Value(less(global(NM(10), SITE(155844)), Value(680.0), 1)); }))); })) ? 0.0 : (over23_100983 ? 50.0 : Jmin(58.0, (num(h4_100975) * 0.34))))); Value menu_100985 = ({ const Value t244372 = wide4_100981; !truthy(t244372) ? t244372 : menus_100982; }); Value veil4_100986 = ({ const Value t244376 = (({ Value t244375 = get(self, NM(984), SITE(155847)); equal(t244375, ({ 0.0; undefined; })); }) ? Value(num(menus_100982)) : ({ Value t244374 = get(self, NM(984), SITE(155845)); add(t244374, Value(({ double t244373 = (num(menus_100982) - num(get(self, NM(984), SITE(155846)))); (t244373 * Jmin(1.0, (num(dt_100972) * 6.0))); }))); })); set(self, NM(984), t244376, SITE(155848)); t244376; }); Value roof5_100987 = ({ const Value t244381 = ({ const Value t244378 = ({ const bool t244377 = over23_100983; !t244377 ? Value(t244377) : Value(mapH_100984); }); !truthy(t244378) ? t244378 : Value(!truthy(get(f3_100980, NM(2050), SITE(155849)))); }); !truthy(t244381) ? t244381 : ({ const Value t244379 = get(get(global(NM(5), SITE(155850)), NM(6), SITE(155851)), NM(18), SITE(155852)); ({ const Value t244380[] = {TX(4885)}; invoke(t244379, NM(2414), SITE(155853), t244380, uint32_t(1)); }); }); }); double crown3_100988 = (over23_100983 ? ({ Value t244382 = get(f3_100980, NM(13), SITE(155854)); (num(t244382) - num((truthy(roof5_100987) ? add(get(f3_100980, NM(1417), SITE(155855)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side7_100989 = ({ const Value t244389 = ({ const Value t244384 = ({ const Value t244383 = wide4_100981; !truthy(t244383) ? t244383 : Value(!truthy(get(f3_100980, NM(620), SITE(155856)))); }); !truthy(t244384) ? t244384 : get(self, NM(1760), SITE(155857)); }); !truthy(t244389) ? t244389 : Value(equal(({ Value t244386; t244386 = get(({ const Value t244387 = self; const Value t244388 = get(t244387, NM(3636), SITE(155858)); if (t244388.none()) goto L244385; call(t244388, t244387, nullptr, uint32_t(0)); }), NM(1380), SITE(155859)); L244385: t244386; }), Value(0.0))); }); Value map_100990 = Value(function(w17162, "map", 0, {roof5_100987, Value(over23_100983), Value(mapH_100984), h4_100975, Value(crown3_100988), menu_100985, wide4_100981, t_100970, x_100973, w_100974, f3_100980, rival_100971, end_100978, FIN_100977, side7_100989, self}, 2));
(void)({ Value t244395 = (!truthy(wide4_100981) ? null : (truthy(({ const bool t244394 = less(get(G.HUD_66, NM(249), SITE(155872)), Value(2.0), 1); !t244394 ? Value(t244394) : get(f3_100980, NM(399), SITE(155873)); })) ? ({ const Value t244390 = self; ({ const Value t244391[] = {get(f3_100980, NM(204), SITE(155860)), Value((num(w_100974) - num(get(f3_100980, NM(158), SITE(155861))))), Value((num(h4_100975) - 12.0)), get(f3_100980, NM(620), SITE(155862))}; invoke(t244390, NM(49), SITE(155863), t244391, uint32_t(4)); }); }) : (less(get(G.HUD_66, NM(249), SITE(155871)), Value(2.0), 1) ? made(SHAPE(2311), {Value((num(w_100974) * 0.25)), Value((num(w_100974) * 0.5)), Value((num(h4_100975) - num((truthy(get(f3_100980, NM(2050), SITE(155865))) ? Value(12.0) : get(f3_100980, NM(1108), SITE(155864))))))}) : ({ const Value t244392 = self; ({ const Value t244393[] = {get(f3_100980, NM(204), SITE(155866)), Value((num(w_100974) - num(get(f3_100980, NM(158), SITE(155867))))), Value((num(h4_100975) - num(get(f3_100980, NM(1108), SITE(155868))))), get(f3_100980, NM(620), SITE(155869))}; invoke(t244392, NM(49), SITE(155870), t244393, uint32_t(4)); }); })))); f2(t244395, get(get(self, NM(78), SITE(155874)), NM(350), SITE(155875))); });
if ((!truthy(wide4_100981) && !over23_100983)) {
(void)call(map_100990, undefined, nullptr, uint32_t(0));
}
Value top3_100991 = (truthy(wide4_100981) ? Value(4.0) : (over23_100983 ? add(get(f3_100980, NM(13), SITE(155876)), Value((truthy(mapH_100984) ? 68.0 : 16.0))) : Value((mapH_100984 + 10.0)))); double high4_100992 = (over23_100983 ? 0.0 : (num(top3_100991) - 4.0)); double H6_100993 = (num(h4_100975) - num(top3_100991)); Value tall2_100994 = ({ const Value t244396 = wide4_100981; truthy(t244396) ? t244396 : Value((H6_100993 > 230.0)); }); Value sky2_100995 = (truthy(wide4_100981) ? get(f3_100980, NM(13), SITE(155877)) : (over23_100983 ? Value(((crown3_100988 + mapH_100984) + 8.0)) : top3_100991)); double k0_100996 = ({ Value t244399 = (truthy(wide4_100981) ? ({ const Value t244397[] = {Value((num(w_100974) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp22_4743, undefined, t244397, uint32_t(3)); }) : Value((truthy(tall2_100994) ? 17.0 : (less(w_100974, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t244399), (((H6_100993 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t244398 = G.ART_971; element(t244398, get(self, NM(57), SITE(155878))); }), NM(42), SITE(155879)))))); }); Value sc_100997 = get(self, NM(2067), SITE(155880)); bool on13_100998 = less(get(sc_100997, NM(449), SITE(155881)), Value(0.0), 1);
(void)({ const Value t244400 = sc_100997; ({ const Value t244401[] = {t_100970, dt_100972, pos_100979}; invoke(t244400, NM(424), SITE(155882), t244401, uint32_t(3)); }); });
Value cam_100999 = ({ const Value t244402 = self; ({ const Value t244403[] = {({ const Value t244404 = sc_100997; invoke(t244404, NM(1445), SITE(155883), nullptr, uint32_t(0)); }), t_100970, dt_100972, w_100974, Value(k0_100996)}; invoke(t244402, NM(3637), SITE(155884), t244403, uint32_t(5)); }); }); Value mo_101000 = get(self, NM(1376), SITE(155885)); Value a2_101001 = ({ Value t244405 = G.ART_971; element(t244405, get(self, NM(57), SITE(155886))); }); Value at15_101002 = (on13_100998 ? get(cam_100999, NM(54), SITE(155887)) : Value(0.36)); bool quiet4_101003 = ((std::fabs((num(get(cam_100999, NM(1377), SITE(155888))) - 1.0)) < 0.02) && less(get(t_100970, NM(1820), SITE(155889)), Value(4.0), 0));
(void)({ const Value t244406 = mo_101000; ({ const Value t244407[] = {t_100970, dt_100972, made(SHAPE(2312), {at15_101002, Value(Jmin(0.3, ((num(lengthOf(a2_101001, SITE(155890))) * k0_100996) / num(w_100974)))), Value(0.08), get(element(get(a2_101001, NM(588), SITE(155891)), 0.0), NM(158), SITE(155892)), Value(0.1)})}; invoke(t244406, NM(424), SITE(155893), t244407, uint32_t(3)); }); });
Value hold4_101004 = ({ const Value t244408 = mo_101000; ({ const Value t244409[] = {(truthy(({ const Value t244411 = ({ const Value t244410 = rival_100971; !truthy(t244410) ? t244410 : Value(less(get(t_100970, NM(1820), SITE(155895)), Value(2.0), 3)); }); !truthy(t244411) ? t244411 : Value(quiet4_101003); })) ? Value((num(get(rival_100971, NM(1819), SITE(155894))) - num(pos_100979))) : null), Value(k0_100996), w_100974, at15_101002, lengthOf(a2_101001, SITE(155896)), dt_100972}; invoke(t244408, NM(74), SITE(155897), t244409, uint32_t(6)); }); }); double k_101005 = ({ double t244413 = ({ double t244412 = (k0_100996 * num(get(cam_100999, NM(1377), SITE(155898)))); Jmin(t244412, Jmax(k0_100996, ((H6_100993 * 0.86) / Jmax(1.0, num(get(cam_100999, NM(580), SITE(155899))))))); }); (t244413 * (truthy(get(mo_101000, NM(132), SITE(155901))) ? (Jmin(1.0, num(get(mo_101000, NM(363), SITE(155900)))) * num(hold4_101004)) : 1.0)); }); double eye4_101006 = ({ double t244417 = (on13_100998 ? ({ Value t244414 = get(cam_100999, NM(3521), SITE(155902)); (num(t244414) - ((num(get(cam_100999, NM(54), SITE(155903))) * num(w_100974)) / k_101005)); }) : (num(pos_100979) - ((num(w_100974) * 0.36) / k_101005))); (t244417 - num((truthy(get(mo_101000, NM(132), SITE(155905))) ? ({ const Value t244415 = mo_101000; ({ const Value t244416[] = {w_100974, Value(k_101005)}; invoke(t244415, NM(1378), SITE(155904), t244416, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_101007 = Value(function(w17165, "X", 1, {Value(eye4_101006), Value(k_101005)}, 2)); double near13_101008 = (truthy(wide4_100981) ? (num(h4_100975) * num(get(f3_100980, NM(479), SITE(155906)))) : ({ Value t244419 = add(top3_100991, Value(({ double t244418 = (H6_100993 - num(get(f3_100980, NM(700), SITE(155907)))); (t244418 * (less(get(G.HUD_66, NM(249), SITE(155908)), Value(2.0), 1) ? 0.56 : 0.9)); }))); Jmin(num(t244419), num(((less(get(f3_100980, NM(511), SITE(155910)), Value(200.0), 1) && !truthy(get(self, NM(1760), SITE(155911)))) ? Value((num(get(f3_100980, NM(511), SITE(155909))) - 16.0)) : h4_100975))); })); Value lane3_101009 = listed({Value((near13_101008 - (truthy(tall2_100994) ? Jmin((H6_100993 * 0.46), (4.7 * k0_100996)) : (H6_100993 * 0.46)))), Value(near13_101008)});
(void)({ const Value t244420 = listed({Value(f17165(Value((num(pos_100979) - num(lengthOf(a2_101001, SITE(155912))))), eye4_101006, k_101005)), Value((near13_101008 - (num(get(a2_101001, NM(42), SITE(155913))) * k_101005))), Value(f17165(pos_100979, eye4_101006, k_101005)), Value(near13_101008)}); set(self, NM(1799), t244420, SITE(155914)); t244420; });
bool help_101010 = ((less(get(self, NM(1490), SITE(155915)), Value(0.0), 1) && less(get(t_100970, NM(1820), SITE(155916)), Value(2.0), 2)) && less(pos_100979, Value(30.0), 0));
if (help_101010) {
(void)({ const Value t244421 = get(self, NM(1831), SITE(155917)); ({ const Value t244422[] = {dt_100972, pos_100979, ({ const Value t244423 = get(t_100970, NM(1820), SITE(155918)); truthy(t244423) ? t244423 : Value(0.0); })}; invoke(t244421, NM(424), SITE(155919), t244422, uint32_t(3)); }); });
}
{
double to2_101045 = ((less(get(t_100970, NM(1820), SITE(155920)), Value(2.0), 0) && less(pos_100979, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_101046 = ({ const Value t244424 = get(self, NM(981), SITE(155921)); !t244424.none() ? t244424 : Value(to2_101045); });
(void)({ const Value t244426 = add(o_101046, ({ const Value t244425[] = {Value((to2_101045 - num(o_101046))), Value(((-num(dt_100972)) * 1.1)), Value((num(dt_100972) * 0.6))}; call(G.clamp22_4743, undefined, t244425, uint32_t(3)); })); set(self, NM(981), t244426, SITE(155922)); t244426; });
}
Value ve_101011 = (truthy(({ Value t244428; t244428 = ({ const Value t244429 = get(self, NM(3628), SITE(155924)); if (t244429.none()) goto L244427; get(t244429, NM(151), SITE(155925)); }); L244427: t244428; })) ? get(self, NM(3628), SITE(155923)) : null); Value cheer_101012 = ({ const Value t244430 = self; ({ const Value t244431[] = {t_100970, dt_100972}; invoke(t244430, NM(2120), SITE(155926), t244431, uint32_t(2)); }); });
if (truthy(ve_101011)) {
(void)({ const Value t244432 = cheer_101012; set(ve_101011, NM(680), t244432, SITE(155927)); t244432; });
}
Value flat11_101013 = Value(function(w17166, "flat11", 0, {x_100973, dt_100972, mo_101000, Value(k_101005), Value(high4_100992), w_100974, hh_100976, lane3_101009, ve_101011, t_100970, top3_100991, Value(eye4_101006), Value(on13_100998), cam_100999, Value(k0_100996), FIN_100977, X_101007, end_100978, sky2_100995, wide4_100981, h4_100975, f3_100980, Value(H6_100993), rival_100971, pos_100979, sc_100997, Value(help_101010), a2_101001, self}, 2));
Value ride6_101014 = ({ const Value t244433 = self; ({ const Value t244434[] = {ve_101011, FIN_100977, end_100978}; invoke(t244433, NM(425), SITE(155928), t244434, uint32_t(3)); }); });
if (!truthy(ride6_101014)) {
{
(void)call(flat11_101013, undefined, nullptr, uint32_t(0));
(void)({ const Value t244440 = (truthy(({ Value t244437; t244437 = ({ const Value t244439 = ({ const Value t244438 = ve_101011; if (t244438.none()) goto L244436; get(t244438, NM(1130), SITE(155931)); }); if (t244439.none()) goto L244436; get(t244439, NM(192), SITE(155932)); }); L244436: t244437; })) ? ({ const Value t244435[] = {get(get(ve_101011, NM(1130), SITE(155929)), NM(192), SITE(155930))}; call(G.within_324, undefined, t244435, uint32_t(1)); }) : null); set(self, NM(522), t244440, SITE(155933)); t244440; });
}
} else {
{
Value R5_101075 = get(self, NM(121), SITE(155934)); Value g_101076 = ({ const Value t244445 = ({ Value t244442; t244442 = ({ const Value t244443 = self; const Value t244444 = get(t244443, NM(3636), SITE(155935)); if (t244444.none()) goto L244441; call(t244444, t244443, nullptr, uint32_t(0)); }); L244441: t244442; }); truthy(t244445) ? t244445 : Value(object()); }); Value c2_101077 = get(sc_100997, NM(1837), SITE(155936)); Value v_101078 = ({ const Value t244447 = get(t_100970, NM(1442), SITE(155937)); !t244447.none() ? t244447 : Value((num(({ const Value t244446 = get(t_100970, NM(1907), SITE(155938)); truthy(t244446) ? t244446 : Value(0.0); })) / 3.6)); }); Value coat3_101079 = ({ const Value t244452 = rival_100971; !truthy(t244452) ? t244452 : ({ const Value t244449 = rival_100971; Value t244448 = get(t244449, NM(1160), SITE(155939)); if (!truthy(t244448)) { t244448 = ({ const Value t244450[] = {get(rival_100971, NM(57), SITE(155941)), ({ const Value t244451[] = {get(rival_100971, NM(65), SITE(155942))}; call(G.idOf_925, undefined, t244451, uint32_t(1)); })}; call(G.other_928, undefined, t244450, uint32_t(2)); }); set(t244449, NM(1160), t244448, SITE(155940)); } t244448; }); });
(void)({ const Value t244453 = get(ve_101011, NM(154), SITE(155943)); set(R5_101075, NM(154), t244453, SITE(155944)); t244453; });
Value hurt_101080 = ({ const Value t244454 = self; ({ const Value t244455[] = {t_100970, rival_100971, dt_100972, get(R5_101075, NM(78), SITE(155945))}; invoke(t244454, NM(494), SITE(155946), t244455, uint32_t(4)); }); }); Value W9_101081 = (truthy(({ const Value t244460 = ({ const Value t244456 = get(sc_100997, NM(2060), SITE(155948)); !truthy(t244456) ? t244456 : get(sc_100997, NM(449), SITE(155949)); }); truthy(t244460) ? t244460 : ({ Value t244458; t244458 = ({ const Value t244459 = get(self, NM(1478), SITE(155950)); if (t244459.none()) goto L244457; get(t244459, NM(125), SITE(155951)); }); L244457: t244458; }); })) ? get(self, NM(1478), SITE(155947)) : null);
(void)({ const Value t244462 = (truthy(W9_101081) ? ({ const Value t244461 = get(W9_101081, NM(511), SITE(155952)); truthy(t244461) ? t244461 : Value(less(pos_100979, Value(0.0), 0)); }) : Value((less(get(sc_100997, NM(449), SITE(155953)), Value(0.0), 1) && (less(lengthOf(get(sc_100997, NM(161), SITE(155954)), SITE(155955)), Value(0.0), 1) || !!truthy(get(sc_100997, NM(2173), SITE(155956))))))); set(R5_101075, NM(581), t244462, SITE(155957)); t244462; });
if (truthy(({ const Value t244463 = rival_100971; !truthy(t244463) ? t244463 : Value(less(dt_100972, Value(0.0), 1)); }))) {
{
Value o_101089 = ({ const Value t244465 = self; Value t244464 = get(t244465, NM(3635), SITE(155958)); if (!truthy(t244464)) { t244464 = made(SHAPE(2313), {get(rival_100971, NM(1819), SITE(155960)), Value(0.0)}); set(t244465, NM(3635), t244464, SITE(155959)); } t244464; });
if ((std::fabs(({ Value t244466 = get(rival_100971, NM(1819), SITE(155961)); (num(t244466) - num(get(o_101089, NM(254), SITE(155962)))); })) > 30.0)) {
(void)({ const double t244467 = 0.0; set(o_101089, NM(188), Value(t244467), SITE(155963)); t244467; });
} else {
(void)({ const Value t244468 = o_101089; const Value t244470 = get(t244468, NM(188), SITE(155964)); const Value t244471 = add(t244470, Value(({ double t244474 = ({ double t244473 = (({ Value t244472 = get(rival_100971, NM(1819), SITE(155965)); (num(t244472) - num(get(o_101089, NM(254), SITE(155966)))); }) / num(dt_100972)); (t244473 - num(get(o_101089, NM(188), SITE(155967)))); }); (t244474 * Jmin(1.0, (num(dt_100972) * 8.0))); }))); set(t244468, NM(188), t244471, SITE(155968)); t244471; });
}
(void)({ const double t244477 = ((({ Value t244476 = get(o_101089, NM(188), SITE(155969)); less(t244476, Value((num(({ const Value t244475 = get(o_101089, NM(4), SITE(155970)); !t244475.none() ? t244475 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_100971, NM(1819), SITE(155971)), FIN_100977, 1)) ? 1.0 : 0.0); set(self, NM(3638), Value(t244477), SITE(155972)); t244477; });
(void)({ const Value t244478 = get(o_101089, NM(188), SITE(155973)); set(o_101089, NM(4), t244478, SITE(155974)); t244478; });
(void)({ const Value t244479 = get(rival_100971, NM(1819), SITE(155975)); set(o_101089, NM(254), t244479, SITE(155976)); t244479; });
}
}
Value dead2_101082 = ({ const Value t244480 = W9_101081; !truthy(t244480) ? t244480 : Value(less(get(get(W9_101081, NM(254), SITE(155977)), NM(1906), SITE(155978)), Value(0.12), 1)); }); Value st4_101083 = made(SHAPE(2314), {({ double t244482 = ({ Value t244481 = add(get(R5_101075, NM(78), SITE(155979)), pos_100979); (num(t244481) - (num(lengthOf(a2_101001, SITE(155980))) / 2.0)); }); add(Value(t244482), (truthy(W9_101081) ? get(get(W9_101081, NM(254), SITE(155981)), NM(394), SITE(155982)) : Value(0.0))); }), v_101078, get(ve_101011, NM(154), SITE(155983)), get(get(self, NM(3629), SITE(155984)), NM(133), SITE(155985)), get(self, NM(57), SITE(155986)), lengthOf(a2_101001, SITE(155987)), Value((({ Value t244483 = get(t_100970, NM(1434), SITE(155988)); equal(t244483, ({ 0.0; undefined; })); }) || less(get(t_100970, NM(1434), SITE(155989)), Value(0.0), 1))), ({ const Value t244484 = sc_100997; ({ const Value t244485[] = {t_100970, get(R5_101075, NM(78), SITE(155990)), ({ const Value t244489 = ({ Value t244487; t244487 = get(({ const Value t244488 = get(ride6_101014, NM(1425), SITE(155991)); if (t244488.none()) goto L244486; get(t244488, NM(1121), SITE(155992)); }), NM(115), SITE(155993)); L244486: t244487; }); truthy(t244489) ? t244489 : Value(0.0); })}; invoke(t244484, NM(1195), SITE(155994), t244485, uint32_t(3)); }); }), mo_101000, ({ const Value t244490 = get(sc_100997, NM(288), SITE(155995)); !truthy(t244490) ? t244490 : made(SHAPE(2315), {(truthy(dead2_101082) ? Value(0.0) : get(get(sc_100997, NM(288), SITE(155996)), NM(479), SITE(155997))), (truthy(dead2_101082) ? Value(0.0) : get(get(sc_100997, NM(288), SITE(155998)), NM(455), SITE(155999))), get(get(sc_100997, NM(288), SITE(156000)), NM(666), SITE(156001)), get(get(sc_100997, NM(288), SITE(156002)), NM(653), SITE(156003))}); }), made(SHAPE(2316), {get(ve_101011, NM(586), SITE(156004)), ({ const Value t244491 = get(t_100970, NM(1820), SITE(156005)); truthy(t244491) ? t244491 : Value(0.0); }), ({ const Value t244492 = get(t_100970, NM(291), SITE(156006)); truthy(t244492) ? t244492 : Value(0.0); }), ({ const Value t244493 = get(t_100970, NM(1818), SITE(156007)); truthy(t244493) ? t244493 : Value(0.0); }), get(self, NM(1802), SITE(156008)), cheer_101012, pos_100979, (help_101010 ? get(self, NM(1831), SITE(156009)) : null), (truthy(({ const Value t244494 = c2_101077; !truthy(t244494) ? t244494 : Value(!truthy(get(c2_101077, NM(2167), SITE(156010)))); })) ? c2_101077 : null), ({ const Value t244499 = rival_100971; !truthy(t244499) ? t244499 : made(SHAPE(2317), {get(rival_100971, NM(1478), SITE(156011)), get(rival_100971, NM(57), SITE(156012)), coat3_101079, get(rival_100971, NM(1819), SITE(156013)), ({ const Value t244498 = ({ Value t244496; t244496 = ({ const Value t244497 = get(self, NM(3635), SITE(156014)); if (t244497.none()) goto L244495; get(t244497, NM(188), SITE(156015)); }); L244495: t244496; }); truthy(t244498) ? t244498 : Value(0.0); }), get(self, NM(3638), SITE(156016))}); })})});
double B13_101084 = (H6_100993 + 4.0); double was_101085 = (less(w_100974, Value(B13_101084), 1) ? (B13_101084 * 0.86) : (num(w_100974) * 0.76)); double lens0_101086 = Jmin((was_101085 * 1.25), (num(w_100974) * 0.76)); Value far7_101087 = made(SHAPE(2318), {Value(lens0_101086), Value((1.0 - (((((less(w_100974, Value(B13_101084), 1) ? 0.64 : 0.6) * B13_101084) * lens0_101086) / was_101085) / num(h4_100975))))});
if ((less(get(f3_100980, NM(511), SITE(156017)), Value(200.0), 1) && !truthy(get(g_101076, NM(1380), SITE(156018))))) {
{
double low9_101090 = ((num(get(f3_100980, NM(511), SITE(156019))) - 6.0) - high4_100992);
(void)({ const double t244500 = Jmin((lens0_101086 * 0.92), (low9_101090 * 0.5)); set(far7_101087, NM(3626), Value(t244500), SITE(156020)); t244500; });
(void)({ const double t244503 = ({ double t244502 = (low9_101090 - ({ Value t244501 = get(far7_101087, NM(3626), SITE(156021)); (num(t244501) * G.TYRE2_4749); })); (t244502 / (num(h4_100975) - high4_100992)); }); set(far7_101087, NM(303), Value(t244503), SITE(156022)); t244503; });
}
} else {
if (!truthy(get(g_101076, NM(1380), SITE(156023)))) {
{
double box10_101091 = (num(h4_100975) - high4_100992); double low9_101092 = ((box10_101091 - num(get(f3_100980, NM(700), SITE(156024)))) - Jmax(22.0, (box10_101091 * 0.07)));
(void)({ const double t244504 = Jmin(num(get(far7_101087, NM(3626), SITE(156025))), (low9_101092 * 0.56)); set(far7_101087, NM(3626), Value(t244504), SITE(156026)); t244504; });
(void)({ const double t244507 = ({ Value t244506 = get(far7_101087, NM(303), SITE(156027)); Jmin(num(t244506), ((low9_101092 - ({ Value t244505 = get(far7_101087, NM(3626), SITE(156028)); (num(t244505) * G.TYRE2_4749); })) / box10_101091)); }); set(far7_101087, NM(303), Value(t244507), SITE(156029)); t244507; });
}
}
}
(void)({ const Value t244508 = x_100973; invoke(t244508, NM(35), SITE(156030), nullptr, uint32_t(0)); });
(void)({ const Value t244509 = x_100973; invoke(t244509, NM(180), SITE(156031), nullptr, uint32_t(0)); });
(void)({ const Value t244510 = x_100973; ({ const Value t244511[] = {Value(0.0), Value(high4_100992), w_100974, Value((num(hh_100976) - high4_100992))}; invoke(t244510, NM(245), SITE(156032), t244511, uint32_t(4)); }); });
(void)({ const Value t244512 = x_100973; invoke(t244512, NM(317), SITE(156033), nullptr, uint32_t(0)); });
Value lit33_101088 = ({ const Value t244513 = ride6_101014; ({ const Value t244514[] = {x_100973, made(SHAPE(2319), {Value(0.0), Value(high4_100992), w_100974, Value((num(h4_100975) - high4_100992)), get(get(self, NM(78), SITE(156034)), NM(665), SITE(156035))}), st4_101083, ({ Obj* t244515 = object(16); copyInto(t244515, (over23_100983 ? far7_101087 : Value(object()))); t244515->put(NM(700), get(f3_100980, NM(700), SITE(156036))); t244515->put(NM(209), Value(({ double t244519 = (((equal(get(g_101076, NM(1380), SITE(156038)), Value(2.0)) && less(get(G.HUD_66, NM(249), SITE(156039)), Value(3.0), 0)) && less(get(f3_100980, NM(511), SITE(156040)), Value(200.0), 1)) ? ((num(h4_100975) - num(get(f3_100980, NM(511), SITE(156037)))) + 14.0) : 0.0); Jmax(t244519, num(({ Value t244518 = add(Value(6.0), get(f3_100980, NM(700), SITE(156041))); add(t244518, (equal(get(g_101076, NM(1380), SITE(156045)), Value(2.0)) ? ({ const Value t244517 = ({ const Value t244516[] = {Value(1.0)}; call(G.stoop_65, undefined, t244516, uint32_t(1)); }); truthy(t244517) ? t244517 : Value(((over23_100983 && (equal(get(G.HUD_66, NM(249), SITE(156043)), Value(1.0)) || equal(get(G.HUD_66, NM(249), SITE(156044)), Value(2.0)))) ? (less(global(NM(10), SITE(156042)), Value(680.0), 1) ? 60.0 : 66.0) : 0.0)); }) : Value(0.0))); }))); }))); t244515->put(NM(499), Value((over23_100983 && less(get(G.HUD_66, NM(249), SITE(156046)), Value(2.0), 1)))); t244515->put(NM(1478), (on13_100998 ? get(self, NM(1478), SITE(156047)) : null)); t244515->put(NM(3447), hurt_101080); t244515->put(NM(1380), ({ const Value t244520 = get(g_101076, NM(1380), SITE(156048)); truthy(t244520) ? t244520 : Value(0.0); })); t244515->put(NM(153), t_100970); t244515->put(NM(2285), get(self, NM(1072), SITE(156049))); t244515->put(NM(218), Value(({ Value t244523 = ({ const Value t244521[] = {({ const Value t244522 = get(self, NM(981), SITE(156050)); truthy(t244522) ? t244522 : Value(0.0); })}; call(G.ease11_4745, undefined, t244521, uint32_t(1)); }); (num(t244523) * (truthy(wide4_100981) ? 0.4 : 1.0)); }))); t244515->put(NM(326), wide4_100981); t244515->put(NM(1847), Value(1.0)); t244515->put(NM(450), Value(function(w17169, "floor", 0, {f3_100980}, 2))); t244515->put(NM(2050), get(f3_100980, NM(2050), SITE(156051))); t244515->put(NM(225), Value((truthy(({ const Value t244525 = ({ const Value t244524 = get(sc_100997, NM(288), SITE(156052)); !truthy(t244524) ? t244524 : Value(!truthy(dead2_101082)); }); !truthy(t244525) ? t244525 : Value((less(get(get(sc_100997, NM(288), SITE(156053)), NM(479), SITE(156054)), Value(0.3), 1) || less(get(get(sc_100997, NM(288), SITE(156055)), NM(455), SITE(156056)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t244515->put(NM(2291), get(self, NM(2291), SITE(156057))); Value{t244515}; }), flat11_101013}; invoke(t244513, NM(334), SITE(156058), t244514, uint32_t(5)); }); });
if (truthy(({ Value t244527; t244527 = ({ const Value t244528 = lit33_101088; if (t244528.none()) goto L244526; get(t244528, NM(242), SITE(156059)); }); L244526: t244527; }))) {
(void)({ const Value t244530 = ({ const Value t244529[] = {get(lit33_101088, NM(242), SITE(156060))}; call(G.within_324, undefined, t244529, uint32_t(1)); }); set(self, NM(522), t244530, SITE(156061)); t244530; });
}
if (less(get(self, NM(2291), SITE(156062)), Value(0.01), 1)) {
(void)({ const Value t244531 = self; const Value t244533 = get(t244531, NM(2291), SITE(156063)); const double t244534 = (num(t244533) * (1.0 - (num(dt_100972) * 3.0))); set(t244531, NM(2291), Value(t244534), SITE(156064)); t244534; });
}
if (truthy(({ const Value t244548 = ({ const Value t244540 = ({ const Value t244539 = ({ const Value t244538 = ({ const Value t244537 = get(ride6_101014, NM(2472), SITE(156065)); !truthy(t244537) ? t244537 : ({ const bool t244536 = !truthy(get(G.HUD_66, NM(249), SITE(156066))); t244536 ? Value(t244536) : ({ const Value t244535 = get(G.HUD_66, NM(1652), SITE(156067)); !truthy(t244535) ? t244535 : Value((mapH_100984 > 0.0)); }); }); }); !truthy(t244538) ? t244538 : rival_100971; }); !truthy(t244539) ? t244539 : Value((std::fabs((num(get(rival_100971, NM(1819), SITE(156068))) - num(pos_100979))) > 25.0)); }); !truthy(t244540) ? t244540 : Value(less(get(t_100970, NM(1820), SITE(156069)), Value(3.0), 0)); }); !truthy(t244548) ? t244548 : Value(!truthy(({ const Value t244547 = ({ const bool t244543 = !truthy(wide4_100981); !t244543 ? Value(t244543) : ({ const Value t244541 = get(get(global(NM(5), SITE(156070)), NM(6), SITE(156071)), NM(18), SITE(156072)); ({ const Value t244542[] = {TX(4885)}; invoke(t244541, NM(2414), SITE(156073), t244542, uint32_t(1)); }); }); }); !truthy(t244547) ? t244547 : Value(({ Value t244546 = add(sky2_100995, Value(26.0)); less(t244546, ({ const Value t244544 = ride6_101014; ({ const Value t244545[] = {Value(0.0), Value((num(w_100974) * 0.5))}; invoke(t244544, NM(2358), SITE(156074), t244545, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t244550 = ({ const Value t244549[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t244549, uint32_t(2)); }); set(x_100973, NM(26), t244550, SITE(156075)); t244550; });
Value s2_101093 = glue({get(rival_100971, NM(65), SITE(156076)), TX(231), ({ const Value t244551 = Value(std::fabs((num(get(rival_100971, NM(1819), SITE(156077))) - num(pos_100979)))); ({ const Value t244552[] = {Value(0.0)}; invoke(t244551, NM(195), SITE(156078), t244552, uint32_t(1)); }); }), TX(13913), (less(get(rival_100971, NM(1819), SITE(156079)), pos_100979, 0) ? TX(4993) : TX(4932))});
(void)({ const Value t244553 = ve_101011; ({ const Value t244554[] = {x_100973, s2_101093, add(get(f3_100980, NM(3639), SITE(156080)), Value(8.0)), add(sky2_100995, Value((truthy(wide4_100981) ? 18.0 : 20.0))), get(G.C_30, NM(39), SITE(156081))}; invoke(t244553, NM(39), SITE(156082), t244554, uint32_t(5)); }); });
}
}
(void)({ const Value t244555 = x_100973; invoke(t244555, NM(40), SITE(156083), nullptr, uint32_t(0)); });
}
}
{
Value c2_101094 = ({ const Value t244557 = self; Value t244556 = get(t244557, NM(995), SITE(156084)); if (!truthy(t244556)) { t244556 = construct(G.Cover_255, nullptr, uint32_t(0)); set(t244557, NM(995), t244556, SITE(156085)); } t244556; }); Value K_101095 = ({ Value t244559; t244559 = ({ const Value t244560 = ve_101011; if (t244560.none()) goto L244558; get(t244560, NM(1130), SITE(156086)); }); L244558: t244559; }); Value B13_101096 = made(SHAPE(2319), {Value(0.0), Value(high4_100992), w_100974, Value((num(h4_100975) - high4_100992)), get(get(self, NM(78), SITE(156087)), NM(665), SITE(156088))});
if (less(({ const Value t244561 = c2_101094; ({ const Value t244562[] = {({ const Value t244567 = ({ const Value t244563 = get(self, NM(1760), SITE(156089)); !truthy(t244563) ? t244563 : Value(!truthy(get(get(self, NM(3629), SITE(156090)), NM(3630), SITE(156091)))); }); !truthy(t244567) ? t244567 : Value(!truthy(({ Value t244565; t244565 = ({ const Value t244566 = get(self, NM(121), SITE(156092)); if (t244566.none()) goto L244564; get(t244566, NM(581), SITE(156093)); }); L244564: t244565; }))); }), ride6_101014, ({ const Value t244569 = get(t_100970, NM(1442), SITE(156094)); !t244569.none() ? t244569 : Value((num(({ const Value t244568 = get(t_100970, NM(1907), SITE(156095)); truthy(t244568) ? t244568 : Value(0.0); })) / 3.6)); }), dt_100972}; invoke(t244561, NM(424), SITE(156096), t244562, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t244570 = c2_101094; ({ const Value t244571[] = {x_100973, B13_101096, ({ Value t244573; t244573 = ({ const Value t244574 = K_101095; if (t244574.none()) goto L244572; get(t244574, NM(192), SITE(156097)); }); L244572: t244573; }), ({ Value t244576; t244576 = ({ const Value t244577 = ve_101011; if (t244577.none()) goto L244575; get(t244577, NM(1342), SITE(156098)); }); L244575: t244576; }), ({ const Value t244581 = ({ Value t244579; t244579 = ({ const Value t244580 = ride6_101014; if (t244580.none()) goto L244578; get(t244580, NM(303), SITE(156099)); }); L244578: t244579; }); !t244581.none() ? t244581 : Value((truthy(wide4_100981) ? 0.32 : 0.5)); })}; invoke(t244570, NM(334), SITE(156100), t244571, uint32_t(5)); }); });
}
}
bool cab3_101015 = (!!truthy(({ Value t244583; t244583 = ({ const Value t244584 = ride6_101014; if (t244584.none()) goto L244582; get(t244584, NM(2472), SITE(156101)); }); L244582: t244583; })) && equal(({ Value t244586; t244586 = get(({ const Value t244587 = self; const Value t244588 = get(t244587, NM(3636), SITE(156102)); if (t244588.none()) goto L244585; call(t244588, t244587, nullptr, uint32_t(0)); }), NM(1380), SITE(156103)); L244585: t244586; }), Value(2.0)));
if (truthy(wide4_100981)) {
{
Value q2_101097 = ({ const Value t244589 = x_100973; ({ const Value t244590[] = {Value(0.0), Value((num(h4_100975) * 0.56)), Value(0.0), h4_100975}; invoke(t244589, NM(295), SITE(156104), t244590, uint32_t(4)); }); });
(void)({ const Value t244591 = q2_101097; ({ const Value t244592[] = {Value(0.0), TX(5178)}; invoke(t244591, NM(45), SITE(156105), t244592, uint32_t(2)); }); });
(void)({ const Value t244593 = q2_101097; ({ const Value t244594[] = {Value(0.24), glue({TX(21), (cab3_101015 ? Value(0.0) : ({ Value t244595 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t244595, get(G.HUD_66, NM(249), SITE(156106))); })), TX(22)})}; invoke(t244593, NM(45), SITE(156107), t244594, uint32_t(2)); }); });
(void)({ const Value t244596 = q2_101097; ({ const Value t244597[] = {Value(1.0), glue({TX(21), (less(get(G.HUD_66, NM(249), SITE(156109)), Value(2.0), 1) ? Value(0.0) : (cab3_101015 ? Value(0.3) : ({ Value t244598 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t244598, get(G.HUD_66, NM(249), SITE(156108))); }))), TX(22)})}; invoke(t244596, NM(45), SITE(156110), t244597, uint32_t(2)); }); });
(void)({ const Value t244599 = q2_101097; set(x_100973, NM(27), t244599, SITE(156111)); t244599; });
(void)({ const Value t244600 = x_100973; ({ const Value t244601[] = {Value(0.0), Value((num(h4_100975) * 0.56)), w_100974, Value((num(h4_100975) * 0.44))}; invoke(t244600, NM(46), SITE(156112), t244601, uint32_t(4)); }); });
Value u_101098 = ({ const Value t244602 = x_100973; ({ const Value t244603[] = {Value(0.0), Value(0.0), Value(0.0), sky2_100995}; invoke(t244602, NM(295), SITE(156113), t244603, uint32_t(4)); }); });
(void)({ const Value t244604 = u_101098; ({ const Value t244605[] = {Value(0.0), TX(13914)}; invoke(t244604, NM(45), SITE(156114), t244605, uint32_t(2)); }); });
(void)({ const Value t244606 = u_101098; ({ const Value t244607[] = {Value(1.0), TX(5178)}; invoke(t244606, NM(45), SITE(156115), t244607, uint32_t(2)); }); });
(void)({ const Value t244608 = u_101098; set(x_100973, NM(27), t244608, SITE(156116)); t244608; });
(void)({ const Value t244609 = x_100973; ({ const Value t244610[] = {Value(0.0), Value(0.0), w_100974, sky2_100995}; invoke(t244609, NM(46), SITE(156117), t244610, uint32_t(4)); }); });
(void)call(map_100990, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t244611[] = {({ Value t244613; t244613 = get(({ const Value t244614 = self; const Value t244615 = get(t244614, NM(3636), SITE(156118)); if (t244615.none()) goto L244612; call(t244615, t244614, nullptr, uint32_t(0)); }), NM(1380), SITE(156119)); L244612: t244613; }), ride6_101014}; call(G.glare_93, undefined, t244611, uint32_t(2)); });
if (truthy(({ const Value t244617 = ({ const bool t244616 = over23_100983; !t244616 ? Value(t244616) : get(f3_100980, NM(700), SITE(156120)); }); !truthy(t244617) ? t244617 : call(G.few_77, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t244618[] = {x_100973, w_100974, Value(({ double t244619 = ((num(h4_100975) - num(get(f3_100980, NM(700), SITE(156121)))) - 30.0); (t244619 - (60.0 * num(get(G.HUD_66, NM(1368), SITE(156122))))); })), h4_100975, Value(({ double t244620 = (0.35 + (0.3 * num(get(G.HUD_66, NM(1368), SITE(156123))))); (t244620 * num(get(G.EYE_105, NM(36), SITE(156124)))); }))}; call(G.dusk_94, undefined, t244618, uint32_t(5)); });
}
if (over23_100983) {
{
Value q2_101099 = ({ const Value t244621 = x_100973; ({ const Value t244622[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t244623 = add(get(f3_100980, NM(13), SITE(156125)), Value(34.0)); (num(t244623) * (0.35 + (0.3 * num(veil4_100986)))); }))}; invoke(t244621, NM(295), SITE(156126), t244622, uint32_t(4)); }); });
(void)({ const Value t244624 = q2_101099; ({ const Value t244625[] = {Value(0.0), glue({TX(21), Value((0.5 * Jmax(0.3, num(veil4_100986)))), TX(22)})}; invoke(t244624, NM(45), SITE(156127), t244625, uint32_t(2)); }); });
(void)({ const Value t244626 = q2_101099; ({ const Value t244627[] = {Value(1.0), TX(5178)}; invoke(t244626, NM(45), SITE(156128), t244627, uint32_t(2)); }); });
(void)({ const Value t244628 = q2_101099; set(x_100973, NM(27), t244628, SITE(156129)); t244628; });
(void)({ const Value t244629 = x_100973; ({ const Value t244630[] = {Value(0.0), Value(0.0), w_100974, add(get(f3_100980, NM(13), SITE(156130)), Value(34.0))}; invoke(t244629, NM(46), SITE(156131), t244630, uint32_t(4)); }); });
(void)call(map_100990, undefined, nullptr, uint32_t(0));
if ((less(get(G.HUD_66, NM(249), SITE(156132)), Value(3.0), 0) && !truthy(call(G.few_77, undefined, nullptr, uint32_t(0))))) {
(void)({ const Value t244631 = self; ({ const Value t244632[] = {x_100973, t_100970, w_100974, h4_100975, Value(cab3_101015), ({ const Value t244635 = menus_100982; !truthy(t244635) ? t244635 : ({ const Value t244633 = get(get(global(NM(5), SITE(156133)), NM(6), SITE(156134)), NM(18), SITE(156135)); ({ const Value t244634[] = {TX(1828)}; invoke(t244633, NM(2414), SITE(156136), t244634, uint32_t(1)); }); }); })}; invoke(t244631, NM(209), SITE(156137), t244632, uint32_t(6)); }); });
}
}
}
(void)({ const Value t244636 = null; set(self, NM(2370), t244636, SITE(156138)); t244636; });
if ((less(get(t_100970, NM(1820), SITE(156139)), Value(2.0), 2) && less(pos_100979, Value(40.0), 0))) {
(void)({ const Value t244637 = self; ({ const Value t244638[] = {x_100973, add((truthy(wide4_100981) ? get(f3_100980, NM(3639), SITE(156140)) : (truthy(get(f3_100980, NM(554), SITE(156142))) ? get(f3_100980, NM(204), SITE(156141)) : Value(6.0))), Value(4.0)), Value((num(w_100974) - num((truthy(wide4_100981) ? get(f3_100980, NM(3640), SITE(156143)) : (truthy(get(f3_100980, NM(554), SITE(156145))) ? add(get(f3_100980, NM(158), SITE(156144)), Value(4.0)) : Value(12.0)))))), add(sky2_100995, Value((truthy(tall2_100994) ? 8.0 : 2.0))), Value(Jmin((H6_100993 - 6.0), (truthy(wide4_100981) ? 152.0 : (truthy(tall2_100994) ? 178.0 : 124.0)))), t_100970, rival_100971, pos_100979, w_100974, h4_100975}; invoke(t244637, NM(291), SITE(156146), t244638, uint32_t(10)); }); });
}
(void)({ const Value t244639 = self; ({ const Value t244640[] = {f3_100980, (truthy(({ const Value t244647 = ({ const Value t244643 = wide4_100981; truthy(t244643) ? t244643 : Value(less(get(t_100970, NM(1820), SITE(156149)), Value(1.0), 1)); }); truthy(t244647) ? t244647 : Value(!truthy(({ Value t244645; t244645 = ({ const Value t244646 = ride6_101014; if (t244646.none()) goto L244644; get(t244646, NM(2472), SITE(156150)); }); L244644: t244645; }))); })) ? null : ({ const Value t244641 = self; ({ const Value t244642[] = {get(ride6_101014, NM(1425), SITE(156147)), Value(high4_100992), w_100974, hh_100976}; invoke(t244641, NM(3190), SITE(156148), t244642, uint32_t(4)); }); }))}; invoke(t244639, NM(2047), SITE(156151), t244640, uint32_t(2)); }); });
return undefined;
}
// move3 148607
Value f17245(double px3_101317, double ms_101318, Value at15_101303) { if (missing(ms_101318)) ms_101318 = 0.0; 
Value t_101319 = call(at15_101303, undefined, nullptr, uint32_t(0));
if (!truthy(t_101319)) {
return undefined;
}
for (Walk t245591(get(t_101319, NM(3663), SITE(157038))); t245591.next();) { Value c2_101320 = t245591.now();
{
(void)({ Value t245593 = get(c2_101320, NM(22), SITE(157039)); ({ const Value t245592 = (truthy(ms_101318) ? glue({TX(13975), Value(ms_101318), TX(13976)}) : TX(237)); set(t245593, NM(3664), t245592, SITE(157040)); t245592; }); });
(void)({ Value t245595 = get(c2_101320, NM(22), SITE(157041)); ({ const Value t245594 = (truthy(px3_101317) ? glue({TX(13977), Value(px3_101317), TX(13978)}) : TX(237)); set(t245595, NM(1536), t245594, SITE(157042)); t245594; }); });
}
}
return undefined;
}
// o 148852
Value w17283(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_101421 = c[0]; Value v_101422 = c[1]; 
Value e_101423 = ({ const Value t246012 = get(self, NM(113), SITE(157484)); ({ const Value t246013[] = {glue({TX(14101), k_101421, TX(14102)})}; invoke(t246012, NM(2437), SITE(157485), t246013, uint32_t(1)); }); });
if (truthy(e_101423)) {
(void)({ const Value t246014 = v_101422; set(e_101423, NM(84), t246014, SITE(157486)); t246014; });
}
return undefined;
}
// function 150018
Value w17396(const Call& c) { (void)c;   Box* end_101754 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_101749 = c.fn->held_()[1]; const Value f3_101748 = c.fn->held_()[2]; const Value s2_101747 = c.fn->held_()[3];   
{ try {
(void)({ const Value t247421 = end_101754->v; invoke(t247421, NM(3672), SITE(158829), nullptr, uint32_t(0)); });
(void)({ const Value t247422 = g_101749; invoke(t247422, NM(3672), SITE(158830), nullptr, uint32_t(0)); });
(void)({ const Value t247423 = f3_101748; invoke(t247423, NM(3672), SITE(158831), nullptr, uint32_t(0)); });
(void)({ const Value t247424 = s2_101747; invoke(t247424, NM(3672), SITE(158832), nullptr, uint32_t(0)); });
}
 catch (Thrown& t247420) { (void)t247420; 
} }
return undefined;
}
// fade 150033
Value w17397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_101756 = c[0]; Value to2_101757 = c[1]; Value s2_101758 = c[2]; Value end_101759 = c[3]; 
if (!truthy(({ Value t247426; t247426 = ({ const Value t247427 = b_101756; if (t247427.none()) goto L247425; get(t247427, NM(790), SITE(158833)); }); L247425: t247426; }))) {
{
if (truthy(b_101756)) {
(void)({ const bool t247428 = true; set(b_101756, NM(2210), Value(t247428), SITE(158834)); t247428; });
}
return undefined;
}
}
Value a2_101760 = get(get(self, NM(2070), SITE(158835)), NM(3735), SITE(158836));
(void)({ const Value t247429 = get(get(b_101756, NM(790), SITE(158837)), NM(790), SITE(158838)); ({ const Value t247430[] = {to2_101757, a2_101760, Value(Jmax(0.02, (num(s2_101758) / 3.0)))}; invoke(t247429, NM(3737), SITE(158839), t247430, uint32_t(3)); }); });
if (truthy(end_101759)) {
{ try {
(void)({ const Value t247432 = get(b_101756, NM(993), SITE(158840)); ({ const Value t247433[] = {add(a2_101760, Value((num(s2_101758) * 1.6)))}; invoke(t247432, NM(1085), SITE(158841), t247433, uint32_t(1)); }); });
}
 catch (Thrown& t247431) { (void)t247431; 
} }
}
return undefined;
}
// up3 150150
Value w17407(const Call& c) { Globals& G = *now_; (void)c;     Value x_101796 = c[0]; Value a2_101797 = c[1]; Value b_101798 = c[2]; 
Value t_101799 = ({ const Value t247597[] = {Value(({ double t247598 = (num(x_101796) - num(a2_101797)); (t247598 / (num(b_101798) - num(a2_101797))); }))}; call(G.lim3_4827, undefined, t247597, uint32_t(1)); });
return Value(({ double t247599 = (num(t_101799) * num(t_101799)); (t247599 * (3.0 - (2.0 * num(t_101799)))); }));
}
// function 150471
Value w17651(const Call& c) { (void)c;     Value e_102057 = c[0]; 
return Value((({ Value t249204 = ({ const Value t249200 = e_102057; ({ const Value t249201[] = {TX(187)}; invoke(t249200, NM(54), SITE(159764), t249201, uint32_t(1)); }); }); (num(t249204) * num(add(({ const Value t249202 = e_102057; ({ const Value t249203[] = {Value((-7.0)), Value((-2.0))}; invoke(t249202, NM(405), SITE(159765), t249203, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 150537
Value w17713(const Call& c) { (void)c;     Value e_102119 = c[0]; 
return Value(({ double t249630 = ({ Value t249629 = ({ const Value t249625 = e_102119; ({ const Value t249626[] = {TX(8377), TX(214), TX(61), TX(3405), TX(66)}; invoke(t249625, NM(54), SITE(160002), t249626, uint32_t(5)); }); }); (num(t249629) * num(({ const Value t249627 = e_102119; ({ const Value t249628[] = {Value((-3.0)), Value(1.0)}; invoke(t249627, NM(405), SITE(160003), t249628, uint32_t(2)); }); }))); }); (t249630 * (truthy(get(e_102119, NM(1794), SITE(160004))) ? 0.5 : 1.4)); }));
}
// function 151452
Value w17885(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_102587 = c.fn->held_()[0]; const Value what_102581 = c.fn->held_()[1];  Value k2_102593 = c[0]; 
return Value((less(lengthOf(all6_102587, SITE(161727)), Value(2.0), 0) || !equal(k2_102593, ({ Value t251663; t251663 = ({ const Value t251664 = get(self, NM(1976), SITE(161728)); if (t251664.none()) goto L251662; element(t251664, what_102581); }); L251662: t251663; }))));
}
// chain 151853
Value w17935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_102747 = get(get(self, NM(203), SITE(162286)), NM(2070), SITE(162287));
if (equal(c2_102747, get(self, NM(2070), SITE(162288)))) {
{
if (({ Value t252238 = get(self, NM(3836), SITE(162289)); !equal(t252238, get(self, NM(79), SITE(162290))); })) {
(void)({ const Value t252239 = self; invoke(t252239, NM(1882), SITE(162291), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t252240 = c2_102747; set(self, NM(2070), t252240, SITE(162292)); t252240; });
(void)({ const Value t252241 = Value(object()); set(self, NM(316), t252241, SITE(162293)); t252241; });
for (Walk t252242(get(self, NM(1396), SITE(162294))); t252242.next();) { Value v_102753 = t252242.now();
(void)({ const Value t252243 = null; set(v_102753, NM(790), t252243, SITE(162295)); t252243; });
}
Value m3_102748 = get(self, NM(577), SITE(162296));
if (truthy(({ Value t252245; t252245 = ({ const Value t252246 = m3_102748; if (t252246.none()) goto L252244; get(t252246, NM(790), SITE(162297)); }); L252244: t252245; }))) {
{
(void)({ const bool t252247 = true; set(m3_102748, NM(2210), Value(t252247), SITE(162298)); t252247; });
(void)({ const Value t252252 = made(SHAPE(2407), {get(m3_102748, NM(164), SITE(162299)), ({ const Value t252248[] = {Value(({ Value t252250 = ({ Value t252249 = get(m3_102748, NM(54), SITE(162300)); add(t252249, get(self, NM(153), SITE(162301))); }); (num(t252250) - num(get(m3_102748, NM(3833), SITE(162302)))); })), Value(0.0), Value((num(get(({ Value t252251 = get(self, NM(3816), SITE(162303)); element(t252251, get(m3_102748, NM(164), SITE(162304))); }), NM(78), SITE(162305))) - 6.0))}; call(G.lim5_4862, undefined, t252248, uint32_t(3)); }), Value(true)}); set(self, NM(577), t252252, SITE(162306)); t252252; });
}
}

(void)({ const Value t252253 = f17936(Value(0.0), c2_102747); set(self, NM(581), t252253, SITE(162307)); t252253; });
Value top3_102752 = ({ const Value t252254 = c2_102747; invoke(t252254, NM(3746), SITE(162308), nullptr, uint32_t(0)); });
(void)({ const double t252255 = (-10.0); set(get(top3_102752, NM(3747), SITE(162309)), NM(527), Value(t252255), SITE(162310)); t252255; });
(void)({ const double t252256 = 8.0; set(get(top3_102752, NM(815), SITE(162311)), NM(527), Value(t252256), SITE(162312)); t252256; });
(void)({ const double t252257 = 8.0; set(get(top3_102752, NM(1942), SITE(162313)), NM(527), Value(t252257), SITE(162314)); t252257; });
(void)({ const double t252258 = 0.004; set(get(top3_102752, NM(3748), SITE(162315)), NM(527), Value(t252258), SITE(162316)); t252258; });
(void)({ const double t252259 = 0.2; set(get(top3_102752, NM(3749), SITE(162317)), NM(527), Value(t252259), SITE(162318)); t252259; });
(void)({ const Value t252260 = f17937(TX(14135), Value(16000.0), undefined, c2_102747); set(self, NM(313), t252260, SITE(162319)); t252260; });
(void)({ const Value t252261 = get(self, NM(313), SITE(162320)); ({ const Value t252262[] = {top3_102752}; invoke(t252261, NM(3745), SITE(162321), t252262, uint32_t(1)); }); });
(void)({ const Value t252263 = top3_102752; ({ const Value t252264[] = {get(self, NM(581), SITE(162322))}; invoke(t252263, NM(3745), SITE(162323), t252264, uint32_t(1)); }); });
(void)({ const Value t252265 = get(self, NM(581), SITE(162324)); ({ const Value t252266[] = {get(c2_102747, NM(3743), SITE(162325))}; invoke(t252265, NM(3745), SITE(162326), t252266, uint32_t(1)); }); });
(void)({ const Value t252267 = f17936(Value(1.0), c2_102747); set(self, NM(2230), t252267, SITE(162327)); t252267; });
(void)({ const Value t252268 = get(self, NM(2230), SITE(162328)); ({ const Value t252269[] = {get(self, NM(313), SITE(162329))}; invoke(t252268, NM(3745), SITE(162330), t252269, uint32_t(1)); }); });
(void)({ const Value t252270 = f17936(Value(1.0), c2_102747); set(self, NM(939), t252270, SITE(162331)); t252270; });
(void)({ const Value t252271 = f17937(TX(14244), Value(560.0), Value(2.4), c2_102747); set(self, NM(3837), t252271, SITE(162332)); t252271; });
(void)({ const double t252272 = 5.0; set(get(get(self, NM(3837), SITE(162333)), NM(790), SITE(162334)), NM(527), Value(t252272), SITE(162335)); t252272; });
(void)({ const Value t252273 = f17937(TX(14244), Value(2700.0), Value(2.0), c2_102747); set(self, NM(3838), t252273, SITE(162336)); t252273; });
(void)({ const double t252274 = 7.0; set(get(get(self, NM(3838), SITE(162337)), NM(790), SITE(162338)), NM(527), Value(t252274), SITE(162339)); t252274; });
(void)({ const Value t252275 = f17937(TX(14245), Value(8000.0), Value(1.6), c2_102747); set(self, NM(3839), t252275, SITE(162340)); t252275; });
(void)({ const Value t252276 = f17936(Value(0.16), c2_102747); set(self, NM(3840), t252276, SITE(162341)); t252276; });
(void)({ const Value t252277 = f17937(TX(14136), Value(300.0), Value(0.8), c2_102747); set(self, NM(3841), t252277, SITE(162342)); t252277; });
(void)({ const Value t252278 = f17937(TX(14136), Value(240.0), undefined, c2_102747); set(self, NM(3842), t252278, SITE(162343)); t252278; });
(void)({ const Value t252280 = ({ const Value t252279 = c2_102747; invoke(t252279, NM(3843), SITE(162344), nullptr, uint32_t(0)); }); set(self, NM(1344), t252280, SITE(162345)); t252280; });
(void)({ const Value t252281 = f17937(TX(14244), Value(1300.0), Value(0.9), c2_102747); set(self, NM(3844), t252281, SITE(162346)); t252281; });
(void)({ const Value t252282 = f17937(TX(14135), Value(4500.0), Value(0.8), c2_102747); set(self, NM(3845), t252282, SITE(162347)); t252282; });
(void)({ const Value t252283 = f17937(TX(14135), Value(5200.0), undefined, c2_102747); set(self, NM(3846), t252283, SITE(162348)); t252283; });
(void)({ const Value t252284 = f17936(Value(1.0), c2_102747); set(self, NM(611), t252284, SITE(162349)); t252284; });
(void)({ const Value t252285 = f17936(Value(0.0), c2_102747); set(self, NM(399), t252285, SITE(162350)); t252285; });
(void)({ const Value t252286 = f17936(Value(0.16), c2_102747); set(self, NM(3787), t252286, SITE(162351)); t252286; });
(void)({ const Value t252287 = get(self, NM(939), SITE(162352)); ({ const Value t252288[] = {get(self, NM(3841), SITE(162353))}; invoke(t252287, NM(3745), SITE(162354), t252288, uint32_t(1)); }); });
(void)({ const Value t252289 = get(self, NM(3841), SITE(162355)); ({ const Value t252290[] = {get(self, NM(1344), SITE(162356))}; invoke(t252289, NM(3745), SITE(162357), t252290, uint32_t(1)); }); });
(void)({ const Value t252291 = get(self, NM(1344), SITE(162358)); ({ const Value t252292[] = {get(self, NM(3842), SITE(162359))}; invoke(t252291, NM(3745), SITE(162360), t252292, uint32_t(1)); }); });
(void)({ const Value t252293 = get(self, NM(3842), SITE(162361)); ({ const Value t252294[] = {get(self, NM(3837), SITE(162362))}; invoke(t252293, NM(3745), SITE(162363), t252294, uint32_t(1)); }); });
(void)({ const Value t252295 = get(self, NM(3837), SITE(162364)); ({ const Value t252296[] = {get(self, NM(3844), SITE(162365))}; invoke(t252295, NM(3745), SITE(162366), t252296, uint32_t(1)); }); });
(void)({ const Value t252297 = get(self, NM(3844), SITE(162367)); ({ const Value t252298[] = {get(self, NM(3838), SITE(162368))}; invoke(t252297, NM(3745), SITE(162369), t252298, uint32_t(1)); }); });
(void)({ const Value t252299 = get(self, NM(3838), SITE(162370)); ({ const Value t252300[] = {get(self, NM(3845), SITE(162371))}; invoke(t252299, NM(3745), SITE(162372), t252300, uint32_t(1)); }); });
(void)({ const Value t252301 = get(self, NM(3845), SITE(162373)); ({ const Value t252302[] = {get(self, NM(3846), SITE(162374))}; invoke(t252301, NM(3745), SITE(162375), t252302, uint32_t(1)); }); });
(void)({ const Value t252303 = get(self, NM(3846), SITE(162376)); ({ const Value t252304[] = {get(self, NM(611), SITE(162377))}; invoke(t252303, NM(3745), SITE(162378), t252304, uint32_t(1)); }); });
(void)({ const Value t252305 = get(self, NM(3844), SITE(162379)); ({ const Value t252306[] = {get(self, NM(3839), SITE(162380))}; invoke(t252305, NM(3745), SITE(162381), t252306, uint32_t(1)); }); });
(void)({ const Value t252307 = get(self, NM(3839), SITE(162382)); ({ const Value t252308[] = {get(self, NM(3840), SITE(162383))}; invoke(t252307, NM(3745), SITE(162384), t252308, uint32_t(1)); }); });
(void)({ const Value t252309 = get(self, NM(3840), SITE(162385)); ({ const Value t252310[] = {get(self, NM(611), SITE(162386))}; invoke(t252309, NM(3745), SITE(162387), t252310, uint32_t(1)); }); });
(void)({ const Value t252311 = get(self, NM(611), SITE(162388)); ({ const Value t252312[] = {get(self, NM(399), SITE(162389))}; invoke(t252311, NM(3745), SITE(162390), t252312, uint32_t(1)); }); });
(void)({ const Value t252313 = get(self, NM(399), SITE(162391)); ({ const Value t252314[] = {get(self, NM(313), SITE(162392))}; invoke(t252313, NM(3745), SITE(162393), t252314, uint32_t(1)); }); });
for (Walk t252315(G.ABOVE_4871); t252315.next();) { const Value t252316 = listOf(t252315.now()); Value s2_102762 = element(t252316, 0.0); Value g_102763 = element(t252316, 1.0); Value side7_102764 = element(t252316, 2.0); Value dull_102765 = element(t252316, 3.0);
{
Value d_102766 = f17938(s2_102762, c2_102747); Value l_102767 = f17937(TX(14135), dull_102765, undefined, c2_102747); Value e_102768 = f17936(g_102763, c2_102747);
(void)({ const Value t252317 = get(self, NM(3846), SITE(162394)); ({ const Value t252318[] = {d_102766}; invoke(t252317, NM(3745), SITE(162395), t252318, uint32_t(1)); }); });
(void)({ const Value t252319 = d_102766; ({ const Value t252320[] = {l_102767}; invoke(t252319, NM(3745), SITE(162396), t252320, uint32_t(1)); }); });
(void)({ const Value t252321 = l_102767; ({ const Value t252322[] = {e_102768}; invoke(t252321, NM(3745), SITE(162397), t252322, uint32_t(1)); }); });
Value end_102769 = e_102768;
if (truthy(get(c2_102747, NM(3763), SITE(162398)))) {
{
(void)(end_102769 = ({ const Value t252323 = c2_102747; invoke(t252323, NM(3763), SITE(162399), nullptr, uint32_t(0)); }));
(void)({ const Value t252324 = side7_102764; set(get(end_102769, NM(896), SITE(162400)), NM(527), t252324, SITE(162401)); t252324; });
(void)({ const Value t252325 = e_102768; ({ const Value t252326[] = {end_102769}; invoke(t252325, NM(3745), SITE(162402), t252326, uint32_t(1)); }); });
}
}
(void)({ const Value t252327 = end_102769; ({ const Value t252328[] = {get(self, NM(3787), SITE(162403))}; invoke(t252327, NM(3745), SITE(162404), t252328, uint32_t(1)); }); });
}
}
(void)({ const Value t252329 = get(self, NM(3787), SITE(162405)); ({ const Value t252330[] = {get(self, NM(611), SITE(162406))}; invoke(t252329, NM(3745), SITE(162407), t252330, uint32_t(1)); }); });
(void)({ const Value t252331 = self; invoke(t252331, NM(1882), SITE(162408), nullptr, uint32_t(0)); });
return undefined;
}
// function 152796
Value w18042(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_103194 = c.fn->held_()[0]; const Value lim9_103189 = c.fn->held_()[1];  Value a2_103195 = c[0]; const Value t253673 = listOf(c[1]); Value id_103196 = element(t253673, 0.0); Value c2_103197 = element(t253673, 1.0); 
Value p_103198 = ({ Value t253679 = get(self, NM(2831), SITE(163613)); element(t253679, ({ Value t253678 = element(q2_103194, 0.0); add(t253678, ({ const Value t253674 = id_103196; ({ const Value t253675[] = {Value(0.0), ({ const Value t253676 = id_103196; ({ const Value t253677[] = {TX(2873)}; invoke(t253676, NM(582), SITE(163614), t253677, uint32_t(1)); }); })}; invoke(t253674, NM(232), SITE(163615), t253675, uint32_t(2)); }); })); })); }); Value n3_103199 = (truthy(p_103198) ? ({ const Value t253680 = p_103198; ({ const Value t253681[] = {add(add(element(q2_103194, 0.0), TX(129)), id_103196)}; invoke(t253680, NM(383), SITE(163616), t253681, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_103195, Value((less(({ const Value t253682 = element(c2_103197, 4.0); !t253682.none() ? t253682 : Value(0.2); }), lim9_103189, 1) ? 0.0 : (less(n3_103199, Value(0.0), 0) ? 1.0 : (num(n3_103199) / num(add(lengthOf(p_103198, SITE(163617)), Value(1.0))))))));
}
// ago 152840
double f18057(Value c2_103244, Value past_103225, double rare4_103226) { 
Value n4_103245 = ({ const Value t253775 = past_103225; ({ const Value t253776[] = {get(c2_103244, NM(50), SITE(163671))}; invoke(t253775, NM(383), SITE(163672), t253776, uint32_t(1)); }); });
return (less(n4_103245, Value(0.0), 0) ? 1000.0 : (num(n4_103245) * (truthy(get(c2_103244, NM(119), SITE(163673))) ? rare4_103226 : 1.0)));
}
Value w18057(const Call& c) { (void)c; const Value past_103225 = c.fn->held_()[0]; const double rare4_103226 = num(c.fn->held_()[1]); return Value(f18057(c[0], past_103225, rare4_103226)); }
// function 152991
Value w18107(const Call& c) { (void)c;     Value x_103365 = c[0]; 
return (equal(Value(kindOf(x_103365)), TX(112)) ? add(TX(7294), x_103365) : x_103365);
}
// fresh 155662
Value w18347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257894 = Value(object()); set(self, NM(2117), t257894, SITE(167263)); t257894; });
return undefined;
}
// function 156553
Value w18432(const Call& c) { (void)c;   const Value at15_105117 = c.fn->held_()[0]; const double h5_105120 = num(c.fn->held_()[1]);  Value s2_105121 = c[0]; Value z_105122 = c[1]; 
return ({ const Value t259726[] = {add(s2_105121, Value(h5_105120)), z_105122}; call(at15_105117, undefined, t259726, uint32_t(2)); });
}
// function 156992
Value w18488(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t259968 = self; invoke(t259968, NM(2492), SITE(169780), nullptr, uint32_t(0)); });
}
// ball4 157817
Value f18566(Value X_105698, double Y_105699, double r_105700, Value l_105701, Value x_105683) { 
Value g_105702 = ({ const Value t260928 = x_105683; ({ const Value t260929[] = {X_105698, Value(Y_105699), Value(0.0), X_105698, Value(Y_105699), Value(r_105700)}; invoke(t260928, NM(44), SITE(170633), t260929, uint32_t(6)); }); });
for (Walk t260930(l_105701); t260930.next();) { const Value t260931 = listOf(t260930.now()); Value a2_105703 = element(t260931, 0.0); Value c2_105704 = element(t260931, 1.0);
(void)({ const Value t260932 = g_105702; ({ const Value t260933[] = {a2_105703, c2_105704}; invoke(t260932, NM(45), SITE(170634), t260933, uint32_t(2)); }); });
}
return g_105702;
}
// function 158236
Value w18616(const Call& c) { (void)c;      
return undefined;
}
// ask 158922
Value w18648(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(8962), TX(14645), TX(14646)}), listed({TX(14647), TX(14648), TX(14649)})})});
}
// then 158965
Value w18662(const Call& c) { (void)c;     Value x_105885 = c[0]; Value k_105886 = c[1]; 
return (equal(k_105886, TX(3301)) ? listed({listed({TX(3240), TX(14709), TX(14612)})}) : listed({listed({TX(3240), TX(14710), TX(14711)})}));
}
// ask 159138
Value w18714(const Call& c) { Globals& G = *now_; (void)c;     Value x_105932 = c[0]; 
return listed({TX(14910), ({ Arr* t261451 = array(3); spread(t261451, (truthy(({ const Value t261453[] = {x_105932}; call(G.know_5037, undefined, t261453, uint32_t(1)); })) ? listed({listed({TX(3029), TX(14911), glue({({ const Value t261452[] = {G.FOOT3_5031}; call(G.cap2_5033, undefined, t261452, uint32_t(1)); }), TX(14912)})})}) : Value(array()))); t261451->push(listed({TX(3406), TX(14913), TX(14914)})); t261451->push(listed({TX(14788), TX(14915), TX(14916)})); Value{t261451}; })});
}
// log 159294
Value w18770(const Call& c) { Globals& G = *now_; (void)c;     Value x_105981 = c[0]; Value k_105982 = c[1]; 
return (equal(k_105982, TX(15088)) ? glue({TX(15100), G.FOOT3_5031, TX(15101)}) : TX(15102));
}
// none 159322
Value w18779(const Call& c) { (void)c;      
return TX(15145);
}
// tease 159568
Value w18837(const Call& c) { (void)c;      
return TX(15398);
}
// whose 160127
Value w18942(const Call& c) { Globals& G = *now_; (void)c;     Value i_106192 = c[0]; Value f3_106193 = c[1]; 
return (truthy(({ const Value t261690 = listed({TX(2823), TX(2824)}); ({ const Value t261691[] = {get(element(G.FAULTS_5092, f3_106193), NM(1849), SITE(171451))}; invoke(t261690, NM(306), SITE(171452), t261691, uint32_t(1)); }); })) ? ({ const Value t261688[] = {i_106192}; call(G.engineOf_120, undefined, t261688, uint32_t(1)); }) : ({ const Value t261689[] = {i_106192}; call(G.bodyOf_119, undefined, t261689, uint32_t(1)); }));
}
// function 160236
Value w18964(const Call& c) { Globals& G = *now_; (void)c;     const Value t261759 = listOf(c[0]); Value k_106226 = element(t261759, 0.0); Value v_106227 = element(t261759, 1.0); 
return glue({({ const Value t261760[] = {k_106226}; call(G.cap3_5133, undefined, t261760, uint32_t(1)); }), TX(231), ({ const Value t261761[] = {v_106227}; call(G.plus_5138, undefined, t261761, uint32_t(1)); })});
}
// shiftPay 160365
Value w19004(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106317 = c[0]; 
return Value(({ double t261917 = G.SHIFT_5118; (t261917 + (5.0 * Jround((num(get(s2_106317, NM(65), SITE(171619))) * 0.3)))); }));
}
// net3 161858
Value w19284(const Call& c) { (void)c;     Value v_106824 = c[0]; 
return (less(v_106824, Value(0.0), 0) ? made(SHAPE(2562), {Value((-num(v_106824))), Value(true)}) : made(SHAPE(2563), {v_106824}));
}
// function 163004
Value w19365(const Call& c) { (void)c;     Value c2_106990 = c[0]; 
return ({ const Value t263942 = get(c2_106990, NM(1995), SITE(173280)); !truthy(t263942) ? t263942 : Value(less(get(get(c2_106990, NM(1995), SITE(173281)), NM(12), SITE(173282)), Value(0.0), 1)); });
}
// function 163076
Value w19396(const Call& c) { Globals& G = *now_; (void)c;     Value x_107068 = c[0]; 
return ({ const Value t264380[] = {glue({TX(16134), ({ const Value t264381[] = {get(x_107068, NM(141), SITE(173721))}; call(G.the_5080, undefined, t264381, uint32_t(1)); })}), listed({TX(2859), get(x_107068, NM(50), SITE(173722))})}; call(G.go_5317, undefined, t264380, uint32_t(2)); });
}
// still 163595
Value w19572(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_7425;
}
// function 164113
Value w19586(const Call& c) { (void)c;   const Value c2_107446 = c.fn->held_()[0];  Value p_107447 = c[0]; 
return ({ Value t265755 = get(c2_107446, NM(78), SITE(175273)); f5587(p_107447, Value(1.3), Value(0.95), t265755, get(c2_107446, NM(153), SITE(175274)), TX(2920)); });
}
// host 164818
Value w19713(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_5408;
}
// S17 164970
Value w19742(const Call& c) { Globals& G = *now_; (void)c;     Value t_107786 = c[0]; Value a2_107787 = c[1]; Value b_107788 = c[2]; 
return ({ const Value t266535[] = {Value(({ double t266536 = (num(t_107786) - num(a2_107787)); (t266536 / (num(b_107788) - num(a2_107787))); }))}; call(G.ease15_5403, undefined, t266535, uint32_t(1)); });
}
// block5 165673
Value w19818(const Call& c) { Globals& G = *now_; (void)c;     Value p_108002 = c[0]; Value c2_108003 = c[1]; Value x_108004 = c[2]; Value hook_108005 = c[3]; Value t267168 = c[4]; if (t267168.undef()) t267168 = Value(0.0); Value a2_108006 = t267168; Value t267169 = c[5]; if (t267169.undef()) t267169 = Value(0.0); Value t_108007 = t267169; Value t267170 = c[6]; if (t267170.undef()) t267170 = Value(0.0); Value pull2_108008 = t267170; Value t267171 = c[7]; if (t267171.undef()) t267171 = Value(1.0); Value side7_108009 = t267171; 
return ({ const Value t267172 = p_108002; ({ const Value t267173[] = {({ const Value t267174 = c2_108003; ({ const Value t267175[] = {x_108004}; invoke(t267174, NM(114), SITE(176473), t267175, uint32_t(1)); }); }), Value(({ Value t267177 = get(get(c2_108003, NM(561), SITE(176474)), NM(8), SITE(176475)); (num(t267177) - ({ double t267176 = G.BEAM2_5414; (t267176 * num(get(get(c2_108003, NM(561), SITE(176476)), NM(164), SITE(176477)))); })); })), Value(function(w19819, "", 1, {hook_108005, a2_108006, t_108007, pull2_108008, side7_108009}, 2))}; invoke(t267172, NM(54), SITE(176478), t267173, uint32_t(3)); }); });
}
// at 165954
Value w19870(const Call& c) { (void)c;   const Value w_108149 = c.fn->held_()[0]; const Value t0_108150 = c.fn->held_()[1]; const Value t1_108153 = c.fn->held_()[2];  Value t_108156 = c[0]; 
Value m3_108157 = ({ const Value t267509 = w_108149; ({ const Value t267510[] = {t_108156}; invoke(t267509, NM(54), SITE(176727), t267510, uint32_t(1)); }); });
return made(SHAPE(2664), {m3_108157, (truthy(({ const Value t267514 = ({ const Value t267512 = ({ const Value t267511 = m3_108157; !truthy(t267511) ? t267511 : Value(less(t_108156, t0_108150, 1)); }); !truthy(t267512) ? t267512 : Value(less(t_108156, t1_108153, 0)); }); !truthy(t267514) ? t267514 : Value(({ Value t267513 = get(m3_108157, NM(142), SITE(176728)); equal(t267513, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w19871, "", 1, {m3_108157, t_108156, t0_108150, t1_108153}, 2))}) : Value(array()))});
}
// light4 166115
Value w19944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108209 = c[0]; Value t267672 = c[1]; if (t267672.undef()) t267672 = Value(0.0); Value lamps3_108210 = t267672; 
Value d_108211 = ({ const Value t267673[] = {({ const Value t267674 = get(s2_108209, NM(133), SITE(176839)); !t267674.none() ? t267674 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t267673, uint32_t(1)); }); Value dusk5_108212 = ({ const Value t267675[] = {Value((1.0 - (std::fabs((num(d_108211) - 0.45)) * 2.6)))}; call(G.clamp38_5470, undefined, t267675, uint32_t(1)); }); double grey2_108213 = (truthy(get(s2_108209, NM(520), SITE(176840))) ? 0.7 : 0.0);
return made(SHAPE(2675), {d_108211, dusk5_108212, Value(function(w19945, "dim", 1, {lamps3_108210, d_108211, dusk5_108212}, 2)), ({ const Value t267676[] = {({ const Value t267677[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_108211}; call(G.mixc16_5478, undefined, t267677, uint32_t(3)); }), ({ const Value t267678 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t267679[] = {Value(function(w19947, "", 1, {d_108211}, 2))}; invoke(t267678, NM(16), SITE(176841), t267679, uint32_t(1)); }); }), Value(grey2_108213)}; call(G.mixc16_5478, undefined, t267676, uint32_t(3)); }), ({ const Value t267680[] = {({ const Value t267681[] = {({ const Value t267682[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_108211}; call(G.mixc16_5478, undefined, t267682, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_108212) * (1.0 - grey2_108213)))}; call(G.mixc16_5478, undefined, t267681, uint32_t(3)); }), ({ const Value t267683 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t267684[] = {Value(function(w19948, "", 1, {d_108211}, 2))}; invoke(t267683, NM(16), SITE(176842), t267684, uint32_t(1)); }); }), Value(grey2_108213)}; call(G.mixc16_5478, undefined, t267680, uint32_t(3)); })});
}
// function 166482
Value w19957(const Call& c) { (void)c;     Value c2_108244 = c[0]; 
if (!equal(get(get(c2_108244, NM(794), SITE(176946)), NM(1071), SITE(176947)), TX(3387))) {
return undefined;
}
const Value t267789 = get(c2_108244, NM(561), SITE(176948)); needObject(t267789); Value k_108245 = get(t267789, NM(164), SITE(176949)); Value B13_108246 = get(t267789, NM(119), SITE(176950)); Value w_108247 = get(t267789, NM(4), SITE(176951)); double L3_108248 = (num(w_108247) / num(k_108245)); double S03_108249 = (L3_108248 * 0.1); double T03_108250 = (L3_108248 * 0.56); Value u_108251 = ({ const Value t267790 = get(get(c2_108244, NM(78), SITE(176952)), NM(680), SITE(176953)); truthy(t267790) ? t267790 : Value(0.0); });
if (truthy(u_108251)) {
(void)({ const Value t267791 = get(c2_108244, NM(254), SITE(176954)); ({ const Value t267792[] = {Value(0.0), B13_108246, Value(function(w19958, "", 1, {Value(S03_108249), u_108251, c2_108244}, 2))}; invoke(t267791, NM(54), SITE(176955), t267792, uint32_t(3)); }); });
}
if (({ Value t267793 = get(get(c2_108244, NM(78), SITE(176956)), NM(1775), SITE(176957)); !equal(t267793, ({ 0.0; undefined; })); })) {
(void)({ const Value t267794 = get(c2_108244, NM(254), SITE(176958)); ({ const Value t267795[] = {Value(((T03_108250 + 0.1) * num(k_108245))), Value((num(B13_108246) - (2.4 * num(k_108245)))), Value(function(w19959, "", 1, {c2_108244}, 2))}; invoke(t267794, NM(54), SITE(176959), t267795, uint32_t(3)); }); });
}
return undefined;
}
// function 167760
Value w20135(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108701 = c[0]; 
for (Walk t269159(listed({Value(0.0), Value(0.42)})); t269159.next();) { Value a2_108702 = t269159.now();
{
(void)({ const Value t269160 = p3_108701; ({ const Value t269161[] = {a2_108702, Value((0.62 - (num(a2_108702) * 0.5))), Value(0.33), Value(0.0), TX(1723), Value(0.02)}; invoke(t269160, NM(143), SITE(177895), t269161, uint32_t(6)); }); });
{ double n3_108703 = 0.0;
for (; (n3_108703 < 9.0); (n3_108703 = (n3_108703 + 1.0))) {
(void)({ const Value t269163 = p3_108701; ({ const Value t269164[] = {listed({listed({a2_108702, Value((0.62 - (num(a2_108702) * 0.5)))}), listed({add(a2_108702, Value((std::cos((({ double t269165 = n3_108703; (t269165 * num(G.TAU74_5541)); }) / 9.0)) * 0.33))), Value(({ double t269167 = (0.62 - (num(a2_108702) * 0.5)); (t269167 + (std::sin((({ double t269166 = n3_108703; (t269166 * num(G.TAU74_5541)); }) / 9.0)) * 0.33)); }))})}), TX(16794), Value(0.005)}; invoke(t269163, NM(204), SITE(177896), t269164, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 167848
Value w20150(const Call& c) { (void)c;   const Value c2_108730 = c.fn->held_()[0]; const double a2_108731 = num(c.fn->held_()[1]);  Value p_108732 = c[0]; 
return ({ const Value t269270 = p_108732; ({ const Value t269271[] = {Value(0.0), Value(0.0), Value(function(w20151, "", 1, {c2_108730}, 2)), Value(a2_108731)}; invoke(t269270, NM(458), SITE(177962), t269271, uint32_t(4)); }); });
}
// at 169600
Value w20290(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_109120 = num(c.fn->held_()[0]); const Value a2_109119 = c.fn->held_()[1];  Value t_109125 = c[0]; 
Value pose3_109126 = (less(t_109125, Value(4.0), 0) ? ({ const Value t270016[] = {Value((num(t_109125) / 4.0))}; call(G.clamp43_5624, undefined, t270016, uint32_t(1)); }) : Value((less(t_109125, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t270017[] = {Value(((num(t_109125) - 7.0) / 5.0))}; call(G.clamp43_5624, undefined, t270017, uint32_t(1)); })))))); Value x_109127 = ({ const Value t270018[] = {Value(hole5_109120), a2_109119, pose3_109126}; call(G.mix28_5625, undefined, t270018, uint32_t(3)); }); bool run9_109128 = ((less(t_109125, Value(4.0), 0) && (Jmod(num(t_109125), 1.4) < 1.0)) || less(t_109125, Value(7.0), 1));
return made(SHAPE(2701), {made(SHAPE(2702), {({ const Value t270019[] = {t_109125, Value(3.4), Value(10.0)}; call(G.on9_5629, undefined, t270019, uint32_t(3)); }), ({ const Value t270020[] = {t_109125, Value(6.4), Value(7.6)}; call(G.on9_5629, undefined, t270020, uint32_t(3)); })}), listed({Value(function(w20291, "", 1, {t_109125, a2_109119, x_109127, Value(run9_109128)}, 2))})});
}
// function 169724
Value w20330(const Call& c) { (void)c;     Value c2_109231 = c[0]; 
return get(get(c2_109231, NM(452), SITE(178641)), NM(1072), SITE(178642));
}
// drift 170573
Value w20480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109638 = c[0]; 
return Value(({ double t271430 = ({ Value t271428 = ({ Value t271427 = ({ double t271424 = ({ Value t271423 = get(v_109638, NM(131), SITE(179600)); (num(t271423) - num(get(v_109638, NM(706), SITE(179601)))); }); add(Value(t271424), get(get(v_109638, NM(726), SITE(179602)), NM(203), SITE(179603))); }); add(t271427, ({ const Value t271426 = ({ const Value t271425 = get(get(v_109638, NM(2070), SITE(179604)), NM(4094), SITE(179605)); truthy(t271425) ? t271425 : get(get(v_109638, NM(2070), SITE(179606)), NM(4095), SITE(179607)); }); truthy(t271426) ? t271426 : Value(0.0); })); }); (num(t271428) - num(get(get(v_109638, NM(2070), SITE(179608)), NM(3735), SITE(179609)))); }); (t271430 - num(({ const Value t271429 = v_109638; invoke(t271429, NM(2785), SITE(179610), nullptr, uint32_t(0)); }))); }));
}
// function 170662
Value w20485(const Call& c) { (void)c;      
return Value(0.22);
}
// ends 170803
Value w20504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_109699 = c[0]; 
Value r_109700 = get(self, NM(362), SITE(179939)); Value w_109701 = ({ const Value t271730[] = {get(self, NM(446), SITE(179940))}; call(G.HOST_5674, undefined, t271730, uint32_t(1)); });
if (truthy(get(r_109700, NM(1074), SITE(179941)))) {
(void)({ Value t271732; t271732 = ({ const Value t271733 = get(r_109700, NM(143), SITE(179942)); const Value t271734 = get(t271733, NM(1917), SITE(179943)); if (t271734.none()) goto L271731; ({ const Value t271735[] = {Value(false)}; call(t271734, t271733, t271735, uint32_t(1)); }); }); L271731: t271732; });
}
if (truthy(({ const Value t271736 = get(r_109700, NM(12), SITE(179944)); !truthy(t271736) ? t271736 : get(self, NM(2435), SITE(179945)); }))) {
{
(void)({ const Value t271737 = null; set(self, NM(362), t271737, SITE(179946)); t271737; });
(void)({ const Value t271742 = made(SHAPE(2741), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(2956), ({ const Value t271741 = ({ Value t271740 = ({ const Value t271739 = get(self, NM(2694), SITE(179949)); Value t271738 = get(t271739, NM(2117), SITE(179947)); if (!truthy(t271738)) { t271738 = Value(object()); set(t271739, NM(2117), t271738, SITE(179948)); } t271738; }); f6219(t271740, TX(2956), TX(13), get(get(self, NM(188), SITE(179950)), NM(146), SITE(179951)), undefined); }); truthy(t271741) ? t271741 : TX(16941); })})}), Value(array()), Value(function(w20505, "view", 0, {self}, 2)), Value(function(w20506, "at", 1, {self}, 2))}); set(self, NM(2190), t271742, SITE(179952)); t271742; });
}
} else {
{
(void)({ const Value t271743 = null; set(self, NM(2190), t271743, SITE(179953)); t271743; });
Value l_109705 = (truthy(({ const Value t271747 = get(r_109700, NM(34), SITE(179959)); truthy(t271747) ? t271747 : get(get(r_109700, NM(143), SITE(179960)), NM(4099), SITE(179961)); })) ? null : ({ Value t271746 = ({ const Value t271745 = get(self, NM(2694), SITE(179956)); Value t271744 = get(t271745, NM(2117), SITE(179954)); if (!truthy(t271744)) { t271744 = Value(object()); set(t271745, NM(2117), t271744, SITE(179955)); } t271744; }); f6219(t271746, w_109701, TX(3414), get(get(self, NM(188), SITE(179957)), NM(146), SITE(179958)), undefined); }));
if (truthy(({ const Value t271748 = l_109705; !truthy(t271748) ? t271748 : Value(!truthy(cut3_109699)); }))) {
(void)({ const Value t271749 = self; ({ const Value t271750[] = {w_109701, l_109705, Value(0.3)}; invoke(t271749, NM(4064), SITE(179962), t271750, uint32_t(3)); }); });
}
}
}
(void)({ const Value t271751 = get(self, NM(153), SITE(179963)); set(self, NM(3699), t271751, SITE(179964)); t271751; });
(void)({ const Value t271752 = self; invoke(t271752, NM(35), SITE(179965), nullptr, uint32_t(0)); });
(void)({ const Value t271753 = r_109700; invoke(t271753, NM(1062), SITE(179966), nullptr, uint32_t(0)); });
return undefined;
}
// function 171136
Value w20564(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const double up6_109833 = num(c.fn->held_()[1]);  Value p2_109880 = c[0]; 
return ({ const Value t272565 = p2_109880; ({ const Value t272566[] = {get(G17_109825, NM(1996), SITE(180755)), Value(0.0), Value(function(w20565, "", 1, {Value(up6_109833), G17_109825}, 2))}; invoke(t272565, NM(458), SITE(180756), t272566, uint32_t(3)); }); });
}
// function 171137
Value w20566(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const double up6_109833 = num(c.fn->held_()[1]);  Value p2_109882 = c[0]; 
for (Walk t272568(get(G17_109825, NM(1761), SITE(180758))); t272568.next();) { Value m3_109883 = t272568.now();
(void)({ const Value t272569 = p2_109882; ({ const Value t272570[] = {m3_109883, Value(0.0), Value(function(w20567, "", 1, {Value(up6_109833), G17_109825}, 2))}; invoke(t272569, NM(458), SITE(180759), t272570, uint32_t(3)); }); });
}
return undefined;
}
// sign 172908
Value w20844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110791 = c[0]; Value n3_110792 = c[1]; 
return ({ const Value t274787[] = {get(c2_110791, NM(153), SITE(182391)), Value(({ double t274788 = G.GLOW2_5781; (t274788 + (num(n3_110792) * 0.16)); })), Value((({ double t274789 = G.GLOW2_5781; (t274789 + (num(n3_110792) * 0.16)); }) + 0.22))}; call(G.st_5743, undefined, t274787, uint32_t(3)); });
}
// function 172916
Value w20849(const Call& c) { Globals& G = *now_; (void)c;   const Value r_110800 = c.fn->held_()[0]; const double a2_110798 = num(c.fn->held_()[1]); const Value c2_110795 = c.fn->held_()[2]; const Value w_110796 = c.fn->held_()[3];  Value x_110804 = c[0]; Value k_110805 = c[1]; 
(void)({ const Value t274813 = x_110804; ({ const Value t274814[] = {Value(0.0), Value(((-num(r_110800)) * num(k_110805)))}; invoke(t274813, NM(201), SITE(182417), t274814, uint32_t(2)); }); });
(void)({ const Value t274815 = x_110804; ({ const Value t274816[] = {Value((-a2_110798))}; invoke(t274815, NM(650), SITE(182418), t274816, uint32_t(1)); }); });
(void)({ const Value t274817 = x_110804; ({ const Value t274818[] = {Value(0.0), Value((num(r_110800) * num(k_110805)))}; invoke(t274817, NM(201), SITE(182419), t274818, uint32_t(2)); }); });
Value q2_110806 = ({ const Value t274819[] = {x_110804, k_110805}; construct(G.Pen2_1764, t274819, uint32_t(2)); });
(void)({ const Value t274820 = x_110804; ({ const Value t274821[] = {k_110805, Value((-num(k_110805)))}; invoke(t274820, NM(176), SITE(182420), t274821, uint32_t(2)); }); });
(void)({ const Value t274822 = q2_110806; ({ const Value t274823[] = {get(get(get(c2_110795, NM(248), SITE(182421)), NM(2038), SITE(182422)), NM(141), SITE(182423)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1630), {get(get(get(c2_110795, NM(248), SITE(182424)), NM(2038), SITE(182425)), NM(1160), SITE(182426)), Value(2.0), Value(((-({ Value t274824 = (truthy(get(w_110796, NM(499), SITE(182429))) ? get(w_110796, NM(149), SITE(182427)) : get(w_110796, NM(114), SITE(182428))); (num(t274824) - num(get(w_110796, NM(148), SITE(182430)))); })) / num(r_110800)))})}; invoke(t274822, NM(1072), SITE(182431), t274823, uint32_t(5)); }); });
return undefined;
}
// function 173316
Value w20897(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L3_110924 = c.fn->held_()[0]; const bool low9_110916 = truthy(c.fn->held_()[1]); const double l_110920 = num(c.fn->held_()[2]); const double col_110923 = num(c.fn->held_()[3]); const Value h4_110914 = c.fn->held_()[4]; const double foot8_110925 = num(c.fn->held_()[5]);  Value id_110935 = c[0]; Value i_110936 = c[1]; 
Value s2_110937 = get(element(get(self, NM(4115), SITE(182908)), id_110935), NM(22), SITE(182909)); double y02_110938 = (num(get(L3_110924, NM(13), SITE(182910))) - (low9_110916 ? 2.0 : 8.0));
(void)({ const Value t275326 = global(NM(51), SITE(182911)); ({ const Value t275327[] = {s2_110937, made(SHAPE(2793), {add(Value(((l_110920 + (num(i_110936) * col_110923)) + 3.0)), TX(8)), add(Value((col_110923 - 6.0)), TX(8)), add(Value(y02_110938), TX(8)), add(Value((((num(h4_110914) - foot8_110925) - y02_110938) - 2.0)), TX(8))})}; invoke(t275326, NM(454), SITE(182912), t275327, uint32_t(2)); }); });
return undefined;
}
// function 173770
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     Value p_111244 = c[0]; 
(void)({ const Value t276078 = p_111244; ({ const Value t276079[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5794, G.INK18_5795, Value(0.0052)}; invoke(t276078, NM(196), SITE(183599), t276079, uint32_t(7)); }); });
(void)({ const Value t276080 = p_111244; ({ const Value t276081[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5794, TX(2698), Value(0.003)}; invoke(t276080, NM(196), SITE(183600), t276081, uint32_t(7)); }); });
(void)({ const Value t276082 = p_111244; ({ const Value t276083[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(7154), Value(0.005)}; invoke(t276082, NM(204), SITE(183601), t276083, uint32_t(3)); }); });
return undefined;
}
// function 174718
Value w21079(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111780 = c[0]; 
(void)({ const Value t277386 = p3_111780; ({ const Value t277387[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(17467), G.INK20_5846, Value(0.001), Value(0.0014)}; invoke(t277386, NM(158), SITE(184487), t277387, uint32_t(8)); }); });
(void)({ const Value t277388 = p3_111780; ({ const Value t277389[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(17316), G.INK20_5846, Value(0.0012)}; invoke(t277388, NM(254), SITE(184488), t277389, uint32_t(4)); }); });
(void)({ const Value t277390 = p3_111780; ({ const Value t277391[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(17468), Value(0.0)}; invoke(t277390, NM(254), SITE(184489), t277391, uint32_t(3)); }); });
return undefined;
}
// function 175106
Value w21131(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_112017 = truthy(c.fn->held_()[0]); const Value on13_112018 = c.fn->held_()[1];  Value p4_112023 = c[0]; 
(void)({ const Value t277948 = p4_112023; ({ const Value t277949[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t277950 = p4_112023; ({ const Value t277951[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17561)}), listed({Value(1.0), TX(17562)})}; invoke(t277950, NM(266), SITE(184706), t277951, uint32_t(6)); }); }), G.INK21_5868, Value(0.03)}; invoke(t277948, NM(158), SITE(184707), t277949, uint32_t(7)); }); });
(void)({ const Value t277952 = p4_112023; ({ const Value t277953[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_112017 ? TX(17563) : TX(17564)), G.INK21_5868, Value(0.03)}; invoke(t277952, NM(158), SITE(184708), t277953, uint32_t(7)); }); });
if (!dead2_112017) {
{
(void)({ const Value t277954 = p4_112023; ({ const Value t277955[] = {TX(17565), Value(0.28), Value(0.3), Value(0.11), TX(17566), TX(11), Value(600.0)}; invoke(t277954, NM(153), SITE(184709), t277955, uint32_t(7)); }); });
(void)({ const Value t277956 = p4_112023; ({ const Value t277957[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17567), Value(0.0)}; invoke(t277956, NM(158), SITE(184710), t277957, uint32_t(6)); }); });
}
} else {
if (less(on13_112018, Value(0.0), 1)) {
(void)({ const Value t277958 = p4_112023; ({ const Value t277959[] = {Value((0.28 - (0.18 * num(on13_112018)))), Value(0.33), Value((0.36 * num(on13_112018))), Value(0.008), TX(17568), Value(0.0)}; invoke(t277958, NM(158), SITE(184711), t277959, uint32_t(6)); }); });
}
}
(void)({ const Value t277960 = p4_112023; ({ const Value t277961[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5500), Value(0.02)}; invoke(t277960, NM(204), SITE(184712), t277961, uint32_t(3)); }); });
return undefined;
}
// him2 175287
Value f21165(bool back5_112096, Value p_112090, Value t_112091, double r_112095, double l_112094) { Globals& G = *now_; 
if (back5_112096) {
(void)({ const Value t278125 = p_112090; ({ const Value t278126[] = {Value(0.0), Value(0.12), Value(function(w21166, "", 1, {t_112091, Value(r_112095), Value(l_112094)}, 2))}; invoke(t278125, NM(458), SITE(184786), t278126, uint32_t(3)); }); });
} else {
(void)({ const Value t278127[] = {p_112090, t_112091, TX(4642), listed({listed({Value(0.0), Value(l_112094)}), listed({Value(2.6), Value(r_112095)}), listed({Value(2.7), Value(r_112095)})}), Value(object())}; call(G.walk4_5879, undefined, t278127, uint32_t(5)); });
}
return undefined;
}
// cousin 175822
Value w21255(const Call& c) { (void)c;     Value q2_112329 = c[0]; 
return made(SHAPE(2817), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4470), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4587), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4587), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4475), Value((-5.0)), Value(0.5)})}), Value(function(w21256, "back", 3, {}, 2)), Value(function(w21259, "live", 2, {}, 2))});
}
// back 175922
Value w21271(const Call& c) { Globals& G = *now_; (void)c;   const bool T5_112366 = truthy(c.fn->held_()[0]);  Value p_112373 = c[0]; Value w_112374 = c[1]; Value h4_112375 = c[2]; 
(void)({ const Value t278934 = p_112373; ({ const Value t278935[] = {Value((-0.1)), Value((-0.1)), add(w_112374, Value(0.2)), add(h4_112375, Value(0.2)), TX(17692), Value(0.0)}; invoke(t278934, NM(158), SITE(185085), t278935, uint32_t(6)); }); });
{ double a2_112376 = 0.0; double n3_112377 = 0.0;
for (; less(Value(a2_112376), w_112374, 0); (n3_112377 = (n3_112377 + 1.0))) {
{
double b_112378 = (0.15 + (num(({ const Value t278937[] = {Value(n3_112377), Value(1.0)}; call(G.hash_260, undefined, t278937, uint32_t(2)); })) * 0.06));
(void)({ const Value t278938 = p_112373; ({ const Value t278939[] = {Value(a2_112376), Value(0.0), Value((b_112378 - 0.008)), h4_112375, glue({TX(2477), Value(double(i32((92.0 + (num(({ const Value t278940[] = {Value(n3_112377), Value(2.0)}; call(G.hash_260, undefined, t278940, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((70.0 + (num(({ const Value t278941[] = {Value(n3_112377), Value(2.0)}; call(G.hash_260, undefined, t278941, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(1), Value(double(i32((50.0 + (num(({ const Value t278942[] = {Value(n3_112377), Value(2.0)}; call(G.hash_260, undefined, t278942, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t278938, NM(158), SITE(185086), t278939, uint32_t(6)); }); });
(void)(a2_112376 = (a2_112376 + b_112378));
}
} }
(void)({ const Value t278943 = p_112373; ({ const Value t278944[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_112375, TX(4080), Value(0.0)}; invoke(t278943, NM(158), SITE(185087), t278944, uint32_t(6)); }); });
for (Walk t278945(listed({Value(0.5), Value(1.5)})); t278945.next();) { Value y_112379 = t278945.now();
(void)({ const Value t278946 = p_112373; ({ const Value t278947[] = {Value((-0.1)), y_112379, add(w_112374, Value(0.2)), Value(0.08), TX(17693), Value(0.0)}; invoke(t278946, NM(158), SITE(185088), t278947, uint32_t(6)); }); });
}
if (T5_112366) {
{
(void)({ const Value t278948 = p_112373; ({ const Value t278949[] = {Value(0.25), Value(0.0), Value(1.5), h4_112375, TX(17694), G.INK21_5868}; invoke(t278948, NM(158), SITE(185089), t278949, uint32_t(6)); }); });
(void)({ const Value t278950 = p_112373; ({ const Value t278951[] = {Value(0.25), Value(0.7), Value(1.5), h4_112375, TX(17695), Value(0.0)}; invoke(t278950, NM(158), SITE(185090), t278951, uint32_t(6)); }); });
(void)({ const Value t278952 = p_112373; ({ const Value t278953[] = {Value(0.2), Value(0.0), Value(0.1), h4_112375, TX(7173)}; invoke(t278952, NM(158), SITE(185091), t278953, uint32_t(5)); }); });
(void)({ const Value t278954 = p_112373; ({ const Value t278955[] = {Value(1.72), Value(0.0), Value(0.1), h4_112375, TX(7173)}; invoke(t278954, NM(158), SITE(185092), t278955, uint32_t(5)); }); });
{ double i_112380 = 0.0;
for (; (i_112380 < 26.0); (i_112380 = (i_112380 + 1.0))) {
(void)({ const Value t278957 = p_112373; ({ const Value t278958[] = {listed({listed({Value((0.3 + (num(({ const Value t278959[] = {Value(i_112380), Value(3.0)}; call(G.hash_260, undefined, t278959, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t278960[] = {Value(i_112380), Value(3.0)}; call(G.hash_260, undefined, t278960, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t278961[] = {Value(i_112380), Value(4.0)}; call(G.hash_260, undefined, t278961, uint32_t(2)); })))))})}), TX(16777), Value(0.012)}; invoke(t278957, NM(204), SITE(185093), t278958, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t278962 = p_112373; ({ const Value t278963[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(7173)}; invoke(t278962, NM(158), SITE(185094), t278963, uint32_t(5)); }); });
{ double i_112381 = 0.0;
for (; (i_112381 < 6.0); (i_112381 = (i_112381 + 1.0))) {
{
(void)({ const Value t278965 = p_112373; ({ const Value t278966[] = {Value((4.76 + (i_112381 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4407), G.INK21_5868, Value(0.01)}; invoke(t278965, NM(158), SITE(185095), t278966, uint32_t(7)); }); });
(void)({ const Value t278967 = p_112373; ({ const Value t278968[] = {Value((4.8 + (i_112381 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(16786), Value(0.0)}; invoke(t278967, NM(158), SITE(185096), t278968, uint32_t(6)); }); });
}
} }
(void)({ const Value t278969[] = {p_112373, w_112374, TX(17696), Value(0.06)}; call(G.tarmac2_5889, undefined, t278969, uint32_t(4)); });
return undefined;
}
// over 175973
Value w21278(const Call& c) { (void)c;     Value p_112393 = c[0]; 
(void)({ const Value t279014 = p_112393; ({ const Value t279015[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1796), Value(0.015)}; invoke(t279014, NM(204), SITE(185113), t279015, uint32_t(3)); }); });
(void)({ const Value t279016 = p_112393; ({ const Value t279017[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t279016, NM(240), SITE(185114), t279017, uint32_t(5)); }); });
(void)({ const Value t279018 = p_112393; ({ const Value t279019[] = {Value(3.3), Value(1.94), Value(0.055), TX(17699), Value(0.0)}; invoke(t279018, NM(143), SITE(185115), t279019, uint32_t(5)); }); });
return undefined;
}
// curve6 176187
Value w21317(const Call& c) { (void)c;     Value p_112494 = c[0]; Value a2_112495 = c[1]; Value b_112496 = c[2]; Value c2_112497 = c[3]; Value d_112498 = c[4]; Value u_112499 = c[5]; Value v_112500 = c[6]; Value col_112501 = c[7]; Value w_112502 = c[8]; 
Value x_112503 = get(p_112494, NM(7), SITE(185313));
(void)({ const Value t279266 = x_112503; invoke(t279266, NM(180), SITE(185314), nullptr, uint32_t(0)); });
(void)({ const Value t279267 = x_112503; ({ const Value t279268[] = {a2_112495, b_112496}; invoke(t279267, NM(187), SITE(185315), t279268, uint32_t(2)); }); });
(void)({ const Value t279269 = x_112503; ({ const Value t279270[] = {c2_112497, d_112498, u_112499, v_112500}; invoke(t279269, NM(243), SITE(185316), t279270, uint32_t(4)); }); });
(void)({ const Value t279271 = col_112501; set(x_112503, NM(179), t279271, SITE(185317)); t279271; });
(void)({ const Value t279274 = ({ const Value t279272 = p_112494; ({ const Value t279273[] = {w_112502}; invoke(t279272, NM(4), SITE(185318), t279273, uint32_t(1)); }); }); set(x_112503, NM(183), t279274, SITE(185319)); t279274; });
(void)({ const Value t279275 = x_112503; invoke(t279275, NM(184), SITE(185320), nullptr, uint32_t(0)); });
return undefined;
}
// grass2 176456
Value w21324(const Call& c) { Globals& G = *now_; (void)c;     Value p_112529 = c[0]; Value w_112530 = c[1]; Value y_112531 = c[2]; Value t279314 = c[3]; if (t279314.undef()) t279314 = TX(17021); Value a2_112532 = t279314; Value t279315 = c[4]; if (t279315.undef()) t279315 = TX(17757); Value b_112533 = t279315; Value t279316 = c[5]; if (t279316.undef()) t279316 = Value(60.0); Value n3_112534 = t279316; Value t279317 = c[6]; if (t279317.undef()) t279317 = Value(0.8); Value low9_112535 = t279317; 
(void)({ const Value t279318 = p_112529; ({ const Value t279319[] = {Value((-0.1)), Value((-num(low9_112535))), add(w_112530, Value(0.2)), add(low9_112535, y_112531), ({ const Value t279320 = p_112529; ({ const Value t279321[] = {Value(0.0), y_112531, Value(0.0), Value(((-num(low9_112535)) * 0.7)), listed({Value(0.0), a2_112532}), listed({Value(1.0), b_112533})}; invoke(t279320, NM(266), SITE(185341), t279321, uint32_t(6)); }); }), Value(0.0)}; invoke(t279318, NM(158), SITE(185342), t279319, uint32_t(6)); }); });
{ double i_112536 = 0.0;
for (; less(Value(i_112536), n3_112534, 0); (i_112536 = (i_112536 + 1.0))) {
{
double x_112537 = (num(({ const Value t279323[] = {Value(1.0), Value(i_112536)}; call(G.hash_260, undefined, t279323, uint32_t(2)); })) * num(w_112530)); double q2_112538 = ({ double t279326 = (num(y_112531) - 0.03); (t279326 - ({ Value t279325 = ({ const Value t279324[] = {Value(2.0), Value(i_112536)}; call(G.hash_260, undefined, t279324, uint32_t(2)); }); (num(t279325) * num(add(y_112531, Value((num(low9_112535) * 0.6))))); })); }); double h4_112539 = (0.05 + (0.07 * num(({ const Value t279327[] = {Value(3.0), Value(i_112536)}; call(G.hash_260, undefined, t279327, uint32_t(2)); }))));
(void)({ const Value t279328 = p_112529; ({ const Value t279329[] = {listed({listed({Value(x_112537), Value(q2_112538)}), listed({Value((x_112537 - 0.02)), Value((q2_112538 + h4_112539))})}), (truthy(Jmod(i_112536, 3.0)) ? TX(17758) : TX(17759)), Value(0.012)}; invoke(t279328, NM(204), SITE(185343), t279329, uint32_t(3)); }); });
(void)({ const Value t279330 = p_112529; ({ const Value t279331[] = {listed({listed({Value(x_112537), Value(q2_112538)}), listed({Value((x_112537 + 0.025)), Value((q2_112538 + (h4_112539 * 0.8)))})}), (truthy(Jmod(i_112536, 2.0)) ? TX(17760) : TX(17761)), Value(0.012)}; invoke(t279330, NM(204), SITE(185344), t279331, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 176990
Value w21421(const Call& c) { Globals& G = *now_; (void)c;     Value p_112864 = c[0]; Value w_112865 = c[1]; Value h4_112866 = c[2]; 
(void)({ const Value t280140[] = {p_112864, w_112865, h4_112866, TX(17892), TX(17893)}; call(G.night10_5887, undefined, t280140, uint32_t(5)); });
(void)({ const Value t280141[] = {p_112864, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5934, undefined, t280141, uint32_t(5)); });
(void)({ const Value t280142[] = {p_112864, w_112865, Value(0.72)}; call(G.hills4_5932, undefined, t280142, uint32_t(3)); });
(void)({ const Value t280143[] = {p_112864, w_112865, Value(0.62)}; call(G.trees2_5933, undefined, t280143, uint32_t(3)); });
(void)({ const Value t280144 = p_112864; ({ const Value t280145[] = {Value((-0.1)), Value(0.2), add(w_112865, Value(0.2)), Value(0.46), TX(17494), Value(0.0)}; invoke(t280144, NM(158), SITE(185727), t280145, uint32_t(6)); }); });
(void)({ const Value t280146[] = {p_112864, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5943, undefined, t280146, uint32_t(4)); });
(void)({ const Value t280147[] = {p_112864, w_112865, Value(0.2), TX(17894), TX(17895), Value(40.0)}; call(G.grass2_5931, undefined, t280147, uint32_t(6)); });
(void)({ const Value t280148 = p_112864; ({ const Value t280149[] = {Value(1.85), Value(0.0), Value(function(w21422, "", 1, {}, 2)), Value(0.022)}; invoke(t280148, NM(458), SITE(185728), t280149, uint32_t(4)); }); });
return undefined;
}
// over 177083
Value w21437(const Call& c) { (void)c;     Value p_112898 = c[0]; 
return ({ const Value t280267 = p_112898; ({ const Value t280268[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t280267, NM(240), SITE(185782), t280268, uint32_t(5)); }); });
}
// live 177468
Value w21504(const Call& c) { Globals& G = *now_; (void)c;     Value p_113051 = c[0]; Value t_113052 = c[1]; Value q2_113053 = c[2]; 
(void)({ const Value t280791 = q2_113053; ({ const Value t280792[] = {p_113051, t_113052, TX(2526), Value(1.35), made(SHAPE(1082), {TX(1252), Value(1.0)})}; invoke(t280791, NM(2055), SITE(185993), t280792, uint32_t(5)); }); });
(void)({ const Value t280793 = q2_113053; ({ const Value t280794[] = {p_113051, t_113052, TX(2957), Value(3.65), made(SHAPE(1092), {Value((-1.0)), TX(1252), Value(1.0)})}; invoke(t280793, NM(2055), SITE(185994), t280794, uint32_t(5)); }); });
Value l_113054 = Value(array());
{ double i_113055 = 0.0;
for (; (i_113055 <= 12.0); (i_113055 = (i_113055 + 1.0))) {
{
double u_113056 = (i_113055 / 12.0);
(void)({ const Value t280796 = l_113054; ({ const Value t280797[] = {listed({({ const Value t280798[] = {Value(1.74), Value(3.26), Value(u_113056)}; call(G.mix39_5925, undefined, t280798, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_113056) * (1.0 - u_113056)) * (1.0 + (0.1 * num(({ const Value t280799[] = {Value((num(t_113052) * 2.0))}; call(G.sin11_5926, undefined, t280799, uint32_t(1)); })))))))})}; invoke(t280796, NM(2), SITE(185995), t280797, uint32_t(1)); }); });
}
} }
(void)({ const Value t280800 = p_113051; ({ const Value t280801[] = {l_113054, G.INK22_5923, Value(0.03)}; invoke(t280800, NM(204), SITE(185996), t280801, uint32_t(3)); }); });
(void)({ const Value t280802 = p_113051; ({ const Value t280803[] = {l_113054, TX(4093), Value(0.018)}; invoke(t280802, NM(204), SITE(185997), t280803, uint32_t(3)); }); });
return undefined;
}
// live 177880
Value w21575(const Call& c) { Globals& G = *now_; (void)c;     Value p_113269 = c[0]; Value t_113270 = c[1]; Value q3_113271 = c[2]; 
(void)({ const Value t281313 = p_113269; ({ const Value t281314[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17884), Value(0.022)}; invoke(t281313, NM(204), SITE(186238), t281314, uint32_t(3)); }); });
(void)({ const Value t281315 = p_113269; ({ const Value t281316[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17891), Value(0.007)}; invoke(t281315, NM(204), SITE(186239), t281316, uint32_t(3)); }); });
(void)({ const Value t281317 = p_113269; ({ const Value t281318[] = {Value(0.72), Value((-0.05)), Value(function(w21576, "", 1, {}, 2))}; invoke(t281317, NM(458), SITE(186240), t281318, uint32_t(3)); }); });
(void)({ const Value t281319 = q3_113271; ({ const Value t281320[] = {p_113269, t_113270, TX(2528), Value(1.25), made(SHAPE(2914), {Value(1.0), TX(1197), TX(1197), Value(1.05), made(SHAPE(1451), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t281321[] = {Value((num(t_113270) * 0.8))}; call(G.sin11_5926, undefined, t281321, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t281319, NM(2055), SITE(186241), t281320, uint32_t(5)); }); });
(void)({ const Value t281322[] = {p_113269, t_113270, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5920, undefined, t281322, uint32_t(6)); });
return undefined;
}
// doorstep 177891
Value w21578(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113274 = c[0]; 
return ({ const Value t281331[] = {Value(1.0), Value(0.0), Value(function(w21579, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(236.0), Value(228.0), Value(208.0)}), listed({listed({Value(0.8), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(244.0), Value(210.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(18104), Value((-14.0)), Value(0.3), Value(0.6)})}), Value(function(w21580, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281331, uint32_t(4)); });
}
// function 178203
Value w21644(const Call& c) { (void)c;     Value p2_113489 = c[0]; Value h4_113490 = c[1]; 
return ({ const Value t281880 = p2_113489; ({ const Value t281881[] = {add(element(h4_113490, 0.0), Value(0.09)), Value((num(element(h4_113490, 1.0)) - 0.06)), Value(function(w21645, "", 1, {}, 2))}; invoke(t281880, NM(458), SITE(186504), t281881, uint32_t(3)); }); });
}
// naninear 178235
Value w21651(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113509 = c[0]; 
return ({ const Value t281928[] = {Value(1.7), Value(0.0), Value(function(w21652, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(17980), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(17982), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w21653, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281928, uint32_t(4)); });
}
// live 178343
Value w21671(const Call& c) { Globals& G = *now_; (void)c;     Value p_113573 = c[0]; Value t_113574 = c[1]; Value q3_113575 = c[2]; 
Value h4_113576 = get(q3_113575, NM(221), SITE(186603)); bool later_113577 = less(({ Value t282089; t282089 = ({ const Value t282090 = get(q3_113575, NM(248), SITE(186604)); if (t282090.none()) goto L282088; get(t282090, NM(146), SITE(186605)); }); L282088: t282089; }), Value(20.0), 1);
(void)({ const Value t282091 = p_113573; ({ const Value t282092[] = {Value(0.42), Value((num(h4_113576) * 0.13)), Value(0.34), Value((num(h4_113576) * 0.42)), ({ const Value t282093 = p_113573; ({ const Value t282094[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4232)}), listed({Value(0.5), TX(1747)}), listed({Value(1.0), TX(4232)})}; invoke(t282093, NM(266), SITE(186606), t282094, uint32_t(7)); }); }), G.INK22_5923, Value(0.012), Value(0.003)}; invoke(t282091, NM(158), SITE(186607), t282092, uint32_t(8)); }); });
(void)({ const Value t282095 = p_113573; ({ const Value t282096[] = {Value(0.53), Value((num(h4_113576) * 0.24)), Value(0.12), Value((num(h4_113576) * 0.2)), TX(4547), G.INK22_5923, Value(0.01), Value(0.003)}; invoke(t282095, NM(158), SITE(186608), t282096, uint32_t(8)); }); });
(void)({ const Value t282097 = p_113573; ({ const Value t282098[] = {Value(0.59), Value((num(h4_113576) * 0.34)), Value(0.028), TX(3893), G.INK22_5923, Value(0.003)}; invoke(t282097, NM(143), SITE(186609), t282098, uint32_t(6)); }); });
(void)({ const Value t282099 = p_113573; ({ const Value t282100[] = {Value(0.582), Value(((num(h4_113576) * 0.34) + 0.008)), Value(0.008), TX(18220), Value(0.0)}; invoke(t282099, NM(143), SITE(186610), t282100, uint32_t(5)); }); });
for (Walk t282101(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t282101.next();) { const Value t282102 = listOf(t282101.now()); Value a2_113579 = element(t282102, 0.0); Value b_113580 = element(t282102, 1.0);
(void)({ const Value t282103[] = {p_113573, a2_113579, Value((num(h4_113576) * num(b_113580))), Value(0.015)}; call(G.bolt_5980, undefined, t282103, uint32_t(4)); });
}
if (later_113577) {
{
if (!equal(get(q3_113575, NM(1063), SITE(186611)), TX(2557))) {
for (Walk t282104(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t282104.next();) { const Value t282105 = listOf(t282104.now()); Value a2_113581 = element(t282105, 0.0); Value s2_113582 = element(t282105, 1.0);
(void)({ const Value t282106 = p_113573; ({ const Value t282107[] = {add(a2_113581, Value(0.02)), Value((num(h4_113576) * 0.82)), Value(function(w21672, "", 1, {}, 2)), Value(0.0), s2_113582}; invoke(t282106, NM(458), SITE(186612), t282107, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r_113578 = (truthy(get(q3_113575, NM(553), SITE(186613))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t282108[] = {Value((num(t_113574) * 2.4))}; call(G.sin11_5926, undefined, t282108, uint32_t(1)); })))));
(void)({ const Value t282109 = p_113573; ({ const Value t282110[] = {Value(0.725), Value((num(h4_113576) * 0.49)), Value(function(w21673, "", 1, {}, 2)), Value(((-0.2) + r_113578))}; invoke(t282109, NM(458), SITE(186614), t282110, uint32_t(4)); }); });
(void)({ const Value t282111 = p_113573; ({ const Value t282112[] = {Value(0.42), Value((num(h4_113576) * 0.6)), Value(0.26), Value(0.035), TX(3922), G.INK22_5923, Value(0.004), Value(0.0025)}; invoke(t282111, NM(158), SITE(186615), t282112, uint32_t(8)); }); });
(void)({ const Value t282113 = p_113573; ({ const Value t282114[] = {Value(0.52), Value(((num(h4_113576) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18221), G.INK22_5923, Value(0.008), Value(0.002)}; invoke(t282113, NM(158), SITE(186616), t282114, uint32_t(8)); }); });
(void)({ const Value t282115 = p_113573; ({ const Value t282116[] = {Value((0.55 + (0.006 * num(({ const Value t282117[] = {Value((num(t_113574) * 0.8))}; call(G.sin11_5926, undefined, t282117, uint32_t(1)); }))))), Value(((num(h4_113576) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(16977), TX(18222), Value(0.0014)}; invoke(t282115, NM(247), SITE(186617), t282116, uint32_t(7)); }); });
(void)({ const Value t282118[] = {p_113573, t_113574, Value(0.9), h4_113576, Value(34.0)}; call(G.drops_5945, undefined, t282118, uint32_t(5)); });
return undefined;
}
// twohold 178415
Value w21685(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113616 = c[0]; 
return ({ const Value t282196[] = {Value(2.1), Value(0.0), Value(function(w21686, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(246.0), Value(236.0), Value(218.0)}), listed({listed({Value(1.0), TX(18011), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21688, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282196, uint32_t(4)); });
}
// skip 178652
Value w21736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// function 178864
Value w21763(const Call& c) { (void)c;     Value q2_113852 = c[0]; 
return element(q2_113852, 0.0);
}
// next 178894
Value w21767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(187238)))) {
return undefined;
}
Value q2_113858 = ({ const Value t282913 = get(self, NM(276), SITE(187239)); invoke(t282913, NM(272), SITE(187240), nullptr, uint32_t(0)); });
while (truthy(({ const Value t282914 = q2_113858; !truthy(t282914) ? t282914 : Value(equal(element(q2_113858, 0.0), TX(327))); }))) {
{
(void)({ const Value t282915 = self; ({ const Value t282916[] = {q2_113858}; invoke(t282915, NM(2067), SITE(187241), t282916, uint32_t(1)); }); });
(void)(q2_113858 = ({ const Value t282917 = get(self, NM(276), SITE(187242)); invoke(t282917, NM(272), SITE(187243), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_113858)) {
return (truthy(get(self, NM(2409), SITE(187245))) ? ({ const Value t282918 = self; invoke(t282918, NM(981), SITE(187244), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t282919 = self; ({ const Value t282920[] = {q2_113858}; invoke(t282919, NM(49), SITE(187246), t282920, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(276), SITE(187247)), SITE(187248))) && !truthy(get(self, NM(2409), SITE(187249)))) && !truthy(get(self, NM(547), SITE(187250))))) {
(void)({ const Value t282921 = self; ({ const Value t282922[] = {TX(13578)}; invoke(t282921, NM(1888), SITE(187251), t282922, uint32_t(1)); }); });
}
(void)({ const Value t282923 = self; invoke(t282923, NM(469), SITE(187252), nullptr, uint32_t(0)); });
return undefined;
}
// pic3 178978
Value w21778(const Call& c) { Globals& G = *now_; (void)c;     Value g_113873 = c[0]; 
return glue({TX(18307), get(g_113873, NM(141), SITE(187370)), TX(14057), (truthy(get(g_113873, NM(1543), SITE(187373))) ? glue({TX(18308), ({ const Value t283015[] = {get(g_113873, NM(1543), SITE(187371))}; call(G.idOf_925, undefined, t283015, uint32_t(1)); }), TX(18309)}) : glue({TX(18310), ({ const Value t283016 = get(g_113873, NM(1160), SITE(187372)); !t283016.none() ? t283016 : Value(0.0); }), TX(18309)})), TX(18311)});
}
// constructor 179044
Value w21794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113894 = c[0]; Value app_113895 = c[1]; 
(void)({ const Value t283056 = el2_113894; set(self, NM(350), t283056, SITE(187409)); t283056; });
(void)({ const Value t283057 = app_113895; set(self, NM(3636), t283057, SITE(187410)); t283057; });
(void)({ Value t283059 = ({ const Value t283058 = get(app_113895, NM(300), SITE(187411)); truthy(t283058) ? t283058 : get(app_113895, NM(1431), SITE(187412)); }); f5327(t283059, get(app_113895, NM(4118), SITE(187413))); });
(void)({ const Value t283060[] = {G.own7_4784}; call(G.useNames_5078, undefined, t283060, uint32_t(1)); });
(void)({ const Value t283067 = ({ const Value t283065 = ({ const Value t283063 = ({ const Value t283061[] = {({ const Value t283062[] = {TX(18325), TX(13516)}; construct(global(NM(3354), SITE(187415)), t283062, uint32_t(2)); })}; call(global(NM(1244), SITE(187414)), undefined, t283061, uint32_t(1)); }); ({ const Value t283064[] = {Value(function(w21795, "", 1, {}, 2))}; invoke(t283063, NM(1255), SITE(187416), t283064, uint32_t(1)); }); }); ({ const Value t283066[] = {Value(function(w21796, "", 1, {}, 2))}; invoke(t283065, NM(1255), SITE(187417), t283066, uint32_t(1)); }); }); ({ const Value t283068[] = {Value(function(w21797, "", 0, {}, 2))}; invoke(t283067, NM(2666), SITE(187418), t283068, uint32_t(1)); }); });
(void)({ const Value t283069 = listed({TX(2964)}); set(self, NM(54), t283069, SITE(187419)); t283069; });
(void)({ const Value t283070 = Value(object()); set(self, NM(1906), t283070, SITE(187420)); t283070; });
if (!truthy(({ const Value t283071 = global(NM(5), SITE(187421)); ({ const Value t283072[] = {TX(18326)}; invoke(t283071, NM(4149), SITE(187422), t283072, uint32_t(1)); }); }))) {
{
Value s2_113898 = ({ const Value t283073 = global(NM(5), SITE(187423)); ({ const Value t283074[] = {TX(18327)}; invoke(t283073, NM(41), SITE(187424), t283074, uint32_t(1)); }); });
(void)({ const Value t283075 = TX(18326); set(s2_113898, NM(50), t283075, SITE(187425)); t283075; });
(void)({ const Value t283083 = ({ Value t283082 = ({ Value t283081 = ({ Value t283080 = ({ Value t283079 = ({ Value t283078 = ({ Value t283077 = ({ Value t283076 = G.CSS8_6001; add(t283076, G.CSS_5679); }); add(t283077, G.CSS2_5730); }); add(t283078, G.CSS3_5804); }); add(t283079, G.CSS4_5836); }); add(t283080, G.CSS5_5861); }); add(t283081, G.CSS6_5875); }); add(t283082, G.CSS7_5989); }); set(s2_113898, NM(84), t283083, SITE(187426)); t283083; });
(void)({ const Value t283084 = get(global(NM(5), SITE(187427)), NM(667), SITE(187428)); ({ const Value t283085[] = {s2_113898}; invoke(t283084, NM(2415), SITE(187429), t283085, uint32_t(1)); }); });
}
}
(void)({ const Value t283087 = ({ const Value t283086[] = {app_113895}; construct(G.ShopView_5681, t283086, uint32_t(1)); }); set(self, NM(388), t283087, SITE(187430)); t283087; });
(void)({ const Value t283089 = ({ const Value t283088[] = {app_113895, el2_113894, get(get(self, NM(388), SITE(187431)), NM(1048), SITE(187432))}; construct(G.FilmView_5733, t283088, uint32_t(3)); }); set(self, NM(539), t283089, SITE(187433)); t283089; });
(void)({ const Value t283092 = ({ const Value t283090[] = {({ Obj* t283091 = object(3); copyInto(t283091, app_113895); t283091->put(NM(261), G.h3_5999); t283091->put(NM(1048), get(get(self, NM(388), SITE(187434)), NM(1048), SITE(187435))); Value{t283091}; }), Value(function(w21798, "", 1, {self}, 2))}; construct(G.FirstEvening_5818, t283090, uint32_t(2)); }); set(self, NM(4150), t283092, SITE(187436)); t283092; });
(void)({ const Value t283095 = ({ const Value t283093[] = {({ Obj* t283094 = object(2); copyInto(t283094, app_113895); t283094->put(NM(1048), get(get(self, NM(388), SITE(187437)), NM(1048), SITE(187438))); Value{t283094}; })}; construct(G.LastWeek_5865, t283093, uint32_t(1)); }); set(self, NM(76), t283095, SITE(187439)); t283095; });
(void)({ const Value t283098 = ({ const Value t283096[] = {({ Obj* t283097 = object(2); copyInto(t283097, app_113895); t283097->put(NM(1048), get(get(self, NM(388), SITE(187440)), NM(1048), SITE(187441))); Value{t283097}; })}; construct(G.WeekCard_5907, t283096, uint32_t(1)); }); set(self, NM(577), t283098, SITE(187442)); t283098; });
(void)({ const Value t283101 = ({ const Value t283099[] = {({ Obj* t283100 = object(3); copyInto(t283100, app_113895); t283100->put(NM(1048), get(get(self, NM(388), SITE(187443)), NM(1048), SITE(187444))); t283100->put(NM(1888), Value(function(w21799, "count", 1, {el2_113894}, 2))); Value{t283100}; })}; construct(G.Tin_5843, t283099, uint32_t(1)); }); set(self, NM(1806), t283101, SITE(187445)); t283101; });
(void)({ const Value t283104 = ({ const Value t283102[] = {el2_113894, ({ Obj* t283103 = object(9); copyInto(t283103, app_113895); t283103->put(NM(261), G.h3_5999); t283103->put(NM(1048), get(get(self, NM(388), SITE(187446)), NM(1048), SITE(187447))); t283103->put(NM(2070), Value(function(w21800, "ctx", 0, {self}, 2))); t283103->put(NM(994), Value(function(w21801, "me", 0, {self}, 2))); t283103->put(NM(2067), Value(function(w21802, "scene", 1, {self}, 2))); t283103->put(NM(1365), Value(function(w21803, "after", 2, {self}, 2))); t283103->put(NM(1004), Value(function(w21804, "done", 2, {self}, 2))); t283103->put(NM(2346), Value(function(w21805, "closed", 0, {self}, 2))); Value{t283103}; })}; construct(G.StoryView_5991, t283102, uint32_t(2)); }); set(self, NM(2409), t283104, SITE(187448)); t283104; });
(void)({ const Value t283105 = get(el2_113894, NM(18), SITE(187449)); ({ const Value t283106[] = {TX(4598)}; invoke(t283105, NM(241), SITE(187450), t283106, uint32_t(1)); }); });
(void)({ const Value t283107 = el2_113894; ({ const Value t283108[] = {TX(4475), Value(function(w21806, "", 1, {self}, 2))}; invoke(t283107, NM(2422), SITE(187451), t283108, uint32_t(2)); }); });
(void)({ const Value t283109[] = {TX(18328), Value(function(w21807, "", 0, {el2_113894, self}, 2))}; call(global(NM(2422), SITE(187452)), undefined, t283109, uint32_t(2)); });
for (Walk t283110(listed({TX(4876), TX(4878), TX(4879), TX(18329)})); t283110.next();) { Value n3_113910 = t283110.now();
(void)({ const Value t283111 = el2_113894; ({ const Value t283112[] = {n3_113910, Value(function(w21808, "", 1, {n3_113910, app_113895}, 2)), Value(true)}; invoke(t283111, NM(2422), SITE(187453), t283112, uint32_t(3)); }); });
}
return self;
}
// function 179559
Value w21908(const Call& c) { (void)c;     Value c2_114122 = c[0]; 
return get(c2_114122, NM(2040), SITE(188579));
}
// thumbs 179613
Value w21929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114170 = c[0]; Value c2_114171 = c[1]; Value shift_114172 = c[2]; 
double L3_114173 = (truthy(get(c2_114171, NM(12), SITE(188666))) ? 47.0 : 3.0); double R5_114174 = (truthy(get(c2_114171, NM(12), SITE(188667))) ? 3.0 : 47.0); Value on13_114175 = element(made(SHAPE(2966), {({ Arr* t284242 = array(2); t284242->push(TX(1837)); spread(t284242, (equal(get(c2_114171, NM(113), SITE(188668)), Value(2.0)) ? listed({TX(2459)}) : Value(array()))); Value{t284242}; }), listed({TX(244)}), ({ Arr* t284243 = array(3); t284243->push(TX(290)); t284243->push(TX(246)); spread(t284243, (equal(get(c2_114171, NM(113), SITE(188669)), Value(2.0)) ? listed({TX(2459)}) : Value(array()))); Value{t284243}; }), ({ Arr* t284244 = array(3); t284244->push(TX(246)); t284244->push(TX(290)); spread(t284244, (equal(get(c2_114171, NM(113), SITE(188670)), Value(2.0)) ? listed({TX(2459)}) : Value(array()))); Value{t284244}; }), (equal(get(c2_114171, NM(113), SITE(188671)), Value(2.0)) ? listed({TX(290), TX(2564), TX(5864)}) : listed({TX(290), TX(2564)})), (truthy(shift_114172) ? listed({TX(246), TX(2459)}) : listed({TX(246)}))}), n3_114170); Value up6_114176 = (truthy(({ const Value t284245 = shift_114172; !truthy(t284245) ? t284245 : Value(!truthy(get(c2_114171, NM(218), SITE(188672)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_114177 = (truthy(shift_114172) ? (truthy(get(c2_114171, NM(218), SITE(188673))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_114178 = Value(function(w21930, "box10", 4, {on13_114175}, 2));
return glue({TX(18511), ({ const Value t284246[] = {Value(L3_114173), listed({Value(3.0), Value(10.0)}), TX(244), (equal(n3_114170, TX(14128)) ? TX(5006) : TX(2))}; call(box10_114178, undefined, t284246, uint32_t(4)); }), (truthy(shift_114172) ? ({ const Value t284247[] = {Value(L3_114173), up6_114176, TX(2459), TX(4862)}; call(box10_114178, undefined, t284247, uint32_t(4)); }) : TX(2)), ({ const Value t284248[] = {Value(L3_114173), br_114177, TX(246), TX(5204)}; call(box10_114178, undefined, t284248, uint32_t(4)); }), ({ const Value t284249[] = {Value(R5_114174), listed({Value(3.0), Value(10.0)}), TX(1837), (equal(n3_114170, TX(4641)) ? TX(13919) : TX(2))}; call(box10_114178, undefined, t284249, uint32_t(4)); }), ({ const Value t284250[] = {Value(R5_114174), listed({Value(16.0), Value(34.0)}), TX(290), TX(5024)}; call(box10_114178, undefined, t284250, uint32_t(4)); }), TX(4938)});
}
// function 180682
Value w22073(const Call& c) { (void)c;   Box* id_114424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_114423 = c.fn->held_()[1]; Box* gone2_114426 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_114425 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_114419 = c.fn->held_()[4]; const Value out10_114422 = c.fn->held_()[5];  Value e_114430 = c[0]; 
if ((({ Value t285300 = get(e_114430, NM(2425), SITE(189671)); !equal(t285300, id_114424->v); }) || !truthy(call(can5_114423, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_114431 = (truthy(gone2_114426->v) ? 4.0 : 18.0); bool off3_114433 = (((({ double t285302 = ({ Value t285301 = get(r_114425->v, NM(12), SITE(189672)); (num(t285301) - num(get(e_114430, NM(2420), SITE(189673)))); }); f22074(t285302, get(r_114425->v, NM(12), SITE(189674)), m3_114431); }) || ({ double t285305 = ({ Value t285303 = get(e_114430, NM(2420), SITE(189675)); (num(t285303) - num(get(r_114425->v, NM(327), SITE(189676)))); }); f22074(t285305, Value(({ Value t285304 = global(NM(9), SITE(189677)); (num(t285304) - num(get(r_114425->v, NM(327), SITE(189678)))); })), m3_114431); })) || ({ double t285307 = ({ Value t285306 = get(r_114425->v, NM(13), SITE(189679)); (num(t285306) - num(get(e_114430, NM(2421), SITE(189680)))); }); f22074(t285307, get(r_114425->v, NM(13), SITE(189681)), m3_114431); })) || ({ double t285310 = ({ Value t285308 = get(e_114430, NM(2421), SITE(189682)); (num(t285308) - num(get(r_114425->v, NM(1949), SITE(189683)))); }); f22074(t285310, Value(({ Value t285309 = global(NM(10), SITE(189684)); (num(t285309) - num(get(r_114425->v, NM(1949), SITE(189685)))); })), m3_114431); }));
if (!equal(Value(off3_114433), gone2_114426->v)) {
(void)f22071(off3_114433, gone2_114426, el2_114419, out10_114422);
}
return undefined;
}
// weak 181129
Value w22134(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t285644 = get(({ Value t285642 = G.cars5_6017; element(t285642, get(G.S36_6039, NM(141), SITE(190027))); }), NM(1919), SITE(190028)); (num(t285644) / num(get(get(({ Value t285643 = G.cars5_6017; element(t285643, get(G.S36_6039, NM(141), SITE(190029))); }), NM(1205), SITE(190030)), NM(2510), SITE(190031)))); }) < 0.04) || (equal(get(G.S36_6039, NM(1158), SITE(190032)), TX(39)) && less(({ Value t285646; t285646 = get(({ const Value t285647 = G.place8_6042; if (t285647.none()) goto L285645; get(t285647, NM(392), SITE(190033)); }), NM(1019), SITE(190034)); L285645: t285646; }), Value(2.0), 3))));
}
// walk5 181155
Value w22142(const Call& c) { Globals& G = *now_; (void)c;     Value v_114494 = c[0]; 
(void)({ const Value t285665[] = {G.backT_6188}; call(global(NM(1250), SITE(190045)), undefined, t285665, uint32_t(1)); });
if (truthy(v_114494)) {
{
(void)(G.backAt_6187 = ({ const Value t285666 = global(NM(576), SITE(190046)); invoke(t285666, NM(577), SITE(190047), nullptr, uint32_t(0)); }));
(void)({ const Value t285667[] = {Value(true)}; call(G.walks_6190, undefined, t285667, uint32_t(1)); });
}
} else {
if (truthy(G.back4_6186)) {
(void)(G.backT_6188 = ({ const Value t285668[] = {Value(function(w22143, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t285671 = ({ double t285670 = G.STEP15_6189; (t285670 - num(({ const Value t285669 = global(NM(576), SITE(190049)); invoke(t285669, NM(577), SITE(190050), nullptr, uint32_t(0)); }))); }); add(Value(t285671), G.backAt_6187); }))))}; call(global(NM(579), SITE(190048)), undefined, t285668, uint32_t(2)); }));
}
}
return undefined;
}
// function 181712
Value w22286(const Call& c) { Globals& G = *now_; (void)c;     Value k_114684 = c[0]; 
return ({ const Value t286382 = G.U_21; ({ const Value t286383[] = {k_114684}; invoke(t286382, NM(65), SITE(190711), t286383, uint32_t(1)); }); });
}
// learn2 181750
Value w22313(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286533 = get(G.body2_6013, NM(18), SITE(190823)); ({ const Value t286534[] = {TX(19141), Value(({ Value t286537 = ({ const Value t286535 = G.store4_4778; ({ const Value t286536[] = {TX(5000), Value(0.0)}; invoke(t286535, NM(197), SITE(190824), t286536, uint32_t(2)); }); }); less(t286537, Value(G.LEARN_6295), 0); }))}; invoke(t286533, NM(19), SITE(190825), t286534, uint32_t(2)); }); });
}
// function 181890
Value w22358(const Call& c) { Globals& G = *now_; (void)c;     Value e_114768 = c[0]; 
(void)(G.clicked_6325 = true);
if (truthy(({ const Value t286768 = ({ Value t286761; t286761 = ({ const Value t286762 = G.downAt_6324; if (t286762.none()) goto L286760; get(t286762, NM(2017), SITE(191012)); }); L286760: t286761; }); !truthy(t286768) ? t286768 : ({ Value t286764; t286764 = ({ const Value t286765 = get(e_114768, NM(3658), SITE(191013)); const Value t286766 = get(t286765, NM(3659), SITE(191014)); if (t286766.none()) goto L286763; ({ const Value t286767[] = {TX(19149)}; call(t286766, t286765, t286767, uint32_t(1)); }); }); L286763: t286764; }); }))) {
{
(void)({ const Value t286769 = e_114768; invoke(t286769, NM(4188), SITE(191015), nullptr, uint32_t(0)); });
(void)({ const Value t286770 = e_114768; invoke(t286770, NM(2424), SITE(191016), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 182189
Value w22381(const Call& c) { Globals& G = *now_; (void)c;     Value e_114804 = c[0]; 
if (equal(get(get(e_114804, NM(3658), SITE(191239)), NM(50), SITE(191240)), TX(19175))) {
{
(void)({ const Value t287041 = G.drivers_4780; ({ const Value t287042[] = {get(get(e_114804, NM(3658), SITE(191241)), NM(527), SITE(191242))}; invoke(t287041, NM(4194), SITE(191243), t287042, uint32_t(1)); }); });
(void)f6421();
(void)f6419(G.sheet9_6243, Value(true));
}
}
return undefined;
}
// function 183482
Value w22528(const Call& c) { (void)c;     Value b_114931 = c[0]; 
(void)({ const bool t287562 = false; set(b_114931, NM(2458), Value(t287562), SITE(191723)); t287562; });
return undefined;
}
// go3 183562
Value w22539(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_6393 = false);
if ((!truthy(G.m2_6391) || ({ Value t287592 = G.open10_6392; less(t287592, Value(G.MOST20_6396), 1); }))) {
return undefined;
}
Value more8_114939 = Value(false);
{ try {
(void)(more8_114939 = ({ const Value t287594 = G.m2_6391; ({ const Value t287595[] = {Value(12.0), Value(4.0)}; invoke(t287594, NM(424), SITE(191747), t287595, uint32_t(2)); }); }));
}
 catch (Thrown& t287593) { (void)t287593; Value e_114940 = t287593.v;
(void)({ const Value t287596[] = {listed({listed({TX(13509), ({ Value t287600 = add(get(e_114940, NM(2667), SITE(191749)), TX(231)); add(t287600, ({ const Value t287598 = ({ const Value t287597 = get(e_114940, NM(1529), SITE(191750)); truthy(t287597) ? t287597 : TX(2); }); ({ const Value t287599[] = {Value(0.0), Value(500.0)}; invoke(t287598, NM(232), SITE(191751), t287599, uint32_t(2)); }); })); })})})}; call(global(NM(2655), SITE(191748)), undefined, t287596, uint32_t(1)); });
} }
(void)call(G.send_6398, undefined, nullptr, uint32_t(0));
if (truthy(more8_114939)) {
(void)call(G.wake5_6400, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f9, "roadshape.js:44 stretches"},
{(const void*)f27, "peoples.js:70 wear2"},
{(const void*)w60, "townfolk.js:77 function"},
{(const void*)f83, "shadows.js:40 hull"},
{(const void*)f168, "germanykit.js:35 put7"},
{(const void*)w285, "window.js:20 function"},
{(const void*)w353, "road.js:133 function"},
{(const void*)w375, "road.js:158 function"},
{(const void*)f491, "loads.js:32 strap"},
{(const void*)w514, "carlines.js:78 function"},
{(const void*)w518, "carlines.js:81 function"},
{(const void*)f547, "carvents.js:51 wall5"},
{(const void*)f655, "carart.js:1408 body3"},
{(const void*)w680, "carart.js:1466 function"},
{(const void*)f725, "roadcars.js:142 pool4"},
{(const void*)f734, "roaddrivers.js:72 driver"},
{(const void*)w880, "figure.js:215 drum"},
{(const void*)f899, "fauna.js:156 headAt"},
{(const void*)w1005, "stationroom.js:15 function"},
{(const void*)f1055, "roadstop.js:16 near13"}, {(const void*)w1055, "roadstop.js:16 near13"},
{(const void*)f1061, "roadstop.js:22 slab3"}, {(const void*)w1061, "roadstop.js:22 slab3"},
{(const void*)g1153, "stationlocal.js:14 hop"}, {(const void*)w1153, "stationlocal.js:14 hop"},
{(const void*)w1337, "stationlocal.js:161 function"},
{(const void*)w1356, "stationwild.js:12 function"},
{(const void*)g1358, "stationwild.js:12 function"}, {(const void*)w1358, "stationwild.js:12 function"},
{(const void*)w1387, "stationwild.js:24 function"},
{(const void*)w1454, "stationwild.js:55 function"},
{(const void*)g1517, "stationrest.js:51 function"}, {(const void*)w1517, "stationrest.js:51 function"},
{(const void*)w1608, "stationmoonrest.js:35 function"},
{(const void*)w1622, "stationmoonrest.js:41 function"},
{(const void*)w1624, "stationmoonrest.js:41 function"},
{(const void*)w1766, "africabeasts.js:102 function"},
{(const void*)f1781, "roadposts.js:6 shines"}, {(const void*)w1781, "roadposts.js:6 shines"},
{(const void*)w1845, "weather.js:247 function"},
{(const void*)w2002, "roadpaint.js:77 function"},
{(const void*)w2007, "roadpaint.js:79 function"},
{(const void*)f2083, "roadview.js:244 clouds2"},
{(const void*)w2185, "roadview.js:491 function"},
{(const void*)w2233, "roadview.js:564 r"},
{(const void*)f2304, "roadview.js:702 slab3"},
{(const void*)f2466, "roadview.js:742 laneZ3"}, {(const void*)w2466, "roadview.js:742 laneZ3"},
{(const void*)w2569, "nevadaview.js:116 function"},
{(const void*)f2616, "nevadaland.js:52 at15"},
{(const void*)f2639, "nevadaland.js:90 X"},
{(const void*)f2642, "nevadaland.js:107 hotel"},
{(const void*)w2831, "stalls.js:55 function"},
{(const void*)f2925, "asiaview.js:401 r"}, {(const void*)w2925, "asiaview.js:401 r"},
{(const void*)w2941, "asiaplaces.js:52 function"},
{(const void*)f2986, "africaplaces.js:34 sodalakes"},
{(const void*)f3141, "floridacity.js:38 lobby"},
{(const void*)f3212, "mooncity.js:52 y"},
{(const void*)f3339, "mooncity.js:197 warmUp"},
{(const void*)f3360, "mooncity.js:228 streetGlass"},
{(const void*)f3437, "moonlockview.js:95 at15"},
{(const void*)f3482, "dreamview.js:42 r"},
{(const void*)w3595, "japantokyo.js:97 function"},
{(const void*)w3635, "japantokyo.js:164 function"},
{(const void*)f3649, "japantokyo.js:176 up6"},
{(const void*)f3759, "japanplaces.js:6 r"},
{(const void*)w3903, "bridges.js:46 function"},
{(const void*)w3968, "earth.js:84 function"},
{(const void*)f4005, "earth.js:124 on13"},
{(const void*)f4057, "portal.js:32 mouth"},
{(const void*)f4201, "mend.js:24 join2"},
{(const void*)f4222, "stakes.js:6 P15"},
{(const void*)f4261, "form3.js:22 topAt2"},
{(const void*)f4383, "form3.js:174 b1"},
{(const void*)w4411, "houses.js:13 function"},
{(const void*)f4504, "meet.js:8 height"}, {(const void*)w4504, "meet.js:8 height"},
{(const void*)f4545, "meet.js:77 board7"}, {(const void*)w4545, "meet.js:77 board7"},
{(const void*)f4570, "meet.js:118 helper"}, {(const void*)w4570, "meet.js:118 helper"},
{(const void*)f4657, "wetland.js:23 r"},
{(const void*)w4660, "skin.js:9 seams"},
{(const void*)w4671, "skin.js:15 function"},
{(const void*)w4734, "solid.js:23 function"},
{(const void*)w4824, "solid.js:80 function"},
{(const void*)w4831, "solid.js:84 function"},
{(const void*)w4880, "solid.js:138 function"},
{(const void*)w4903, "traffic.js:26 function"},
{(const void*)f5211, "builder.js:14 shelf"},
{(const void*)w5256, "builder.js:53 function"},
{(const void*)f5318, "story.js:552 after"}, {(const void*)w5318, "story.js:552 after"},
{(const void*)w5382, "career.js:369 function"},
{(const void*)w5447, "career.js:699 function"},
{(const void*)w5548, "career.js:924 function"},
{(const void*)f5660, "shopmarta.js:9 plan5"}, {(const void*)w5660, "shopmarta.js:9 plan5"},
{(const void*)w5677, "shopmarta.js:27 function"},
{(const void*)f5694, "shopunder.js:31 oil2"},
{(const void*)w5784, "shopollie.js:144 function"},
{(const void*)w5885, "shophome.js:67 function"},
{(const void*)f5910, "shophome.js:124 act4"}, {(const void*)w5910, "shophome.js:124 act4"},
{(const void*)w5913, "shopshed.js:17 function"},
{(const void*)f6038, "shopshed.js:258 x"},
{(const void*)w6040, "shopshed.js:259 at"},
{(const void*)f6089, "shopshed.js:300 filmOf"},
{(const void*)f6105, "shoppaint.js:40 booth"},
{(const void*)w6185, "shopacts.js:105 function"},
{(const void*)w6202, "shopacts.js:147 function"},
{(const void*)w6314, "shopbig.js:52 at"},
{(const void*)w6502, "draw.js:7 fix"},
{(const void*)f6549, "draw.js:142 pos"},
{(const void*)w6576, "draw.js:204 function"},
{(const void*)w6582, "draw.js:215 function"},
{(const void*)w6598, "draw.js:240 still"},
{(const void*)w6714, "dials2.js:68 back"},
{(const void*)w6813, "dials2.js:339 live"},
{(const void*)w6927, "dials.js:118 labels"},
{(const void*)w7035, "dials.js:338 at"},
{(const void*)w7071, "dials.js:401 function"},
{(const void*)w7125, "dials.js:452 live"},
{(const void*)w7159, "dials.js:550 function"},
{(const void*)w7230, "clocks.js:138 on"},
{(const void*)w7330, "report.js:17 function"},
{(const void*)w7392, "noise.js:3 hash"},
{(const void*)w7556, "form.js:38 moveTo"},
{(const void*)w7564, "form.js:42 stroke"},
{(const void*)w7659, "germanyview.js:126 schnucken"},
{(const void*)w7725, "germanydom.js:56 function"},
{(const void*)w7729, "germanydom.js:58 function"},
{(const void*)w7750, "slabs.js:8 h"},
{(const void*)w7883, "alpsview.js:50 redtrain"},
{(const void*)w7904, "alpsview.js:77 chairlift"},
{(const void*)w7923, "alpsview.js:96 dam"},
{(const void*)w7955, "alpsview.js:151 band"},
{(const void*)w7970, "alpsview.js:166 tourers"},
{(const void*)w8025, "germanysights.js:99 function"},
{(const void*)f8118, "germanyland.js:70 on13"}, {(const void*)w8118, "germanyland.js:70 on13"},
{(const void*)w8172, "germanyregions.js:53 species"},
{(const void*)w8178, "germanylittles.js:5 cyc"},
{(const void*)w8226, "germanylittles.js:91 function"},
{(const void*)w8251, "europe.js:15 terrace"},
{(const void*)w8261, "europe.js:39 species"},
{(const void*)w8303, "loads.js:14 straw2"},
{(const void*)w8314, "loads.js:24 function"},
{(const void*)w8368, "paint.js:81 function"},
{(const void*)w8374, "paint.js:86 draw"},
{(const void*)w8385, "paint.js:109 ruby"},
{(const void*)w8393, "carpipes.js:18 function"},
{(const void*)w8411, "carart.js:1271 function"},
{(const void*)w8451, "carart.js:1339 rgb3"},
{(const void*)w8454, "carart.js:1340 dress"},
{(const void*)w8468, "roadfine.js:6 function"},
{(const void*)w8682, "roadroom.js:65 alone"},
{(const void*)w8688, "roadroom.js:67 function"},
{(const void*)w8728, "roadhand.js:96 hits"},
{(const void*)w8784, "traffic.js:73 night"},
{(const void*)w9003, "wildkin.js:137 macaqueWalk"},
{(const void*)w9114, "stationroom.js:24 function"},
{(const void*)w9216, "roadstop.js:130 function"},
{(const void*)w9408, "stationplays.js:127 function"},
{(const void*)w9409, "stationplays.js:127 function"},
{(const void*)w9446, "stationlife.js:72 now"},
{(const void*)w9486, "stationlife.js:110 loop"},
{(const void*)w9503, "stationlife.js:140 run"},
{(const void*)w9551, "stationlife.js:192 covered"},
{(const void*)f9556, "stationlife.js:201 hit3"},
{(const void*)w9560, "stationlife.js:204 solids"},
{(const void*)w9699, "roadherd.js:20 reach"},
{(const void*)w9865, "roadage.js:121 function"},
{(const void*)w9880, "roadage.js:148 earth"},
{(const void*)w9969, "cloudpaint.js:182 function"},
{(const void*)w10194, "weatherview.js:126 wake"},
{(const void*)f10208, "weatherview.js:180 dot3"},
{(const void*)w10250, "shopthings.js:60 creeper"},
{(const void*)w10282, "shopthings.js:114 function"},
{(const void*)w10296, "shopthings.js:126 function"},
{(const void*)w10359, "shopwrecks.js:102 sack"},
{(const void*)w10405, "roaddust.js:57 function"},
{(const void*)w10448, "light.js:160 constructor"},
{(const void*)w10757, "alpslittles.js:19 gelato"},
{(const void*)w10794, "alpslittles.js:79 skischool"},
{(const void*)w10841, "nevadaview.js:14 lines"},
{(const void*)w10867, "nevadaview.js:42 creosote"},
{(const void*)w10885, "nevadaview.js:152 people2"},
{(const void*)w10906, "nevadaview.js:213 function"},
{(const void*)w10971, "nevadaview.js:294 dino"},
{(const void*)w11174, "nevadasights.js:60 skywheel"},
{(const void*)w11189, "nevadasights.js:79 localcasino"},
{(const void*)f11237, "nevadasights.js:133 y"},
{(const void*)w11255, "nevadasights.js:155 haybarn"},
{(const void*)f11271, "nevadalittles.js:9 L3"},
{(const void*)w11297, "nevadalittles.js:32 sailcart"},
{(const void*)w11323, "nevadalittles.js:72 movieset"},
{(const void*)w11501, "nevada.js:52 species"},
{(const void*)w11659, "africalittles.js:74 craft"},
{(const void*)w11672, "africalittles.js:84 barber"},
{(const void*)w11878, "africamarket.js:70 S_wood"},
{(const void*)w11959, "asiaview.js:188 hat2"},
{(const void*)w12103, "asiaplaces.js:159 function"},
{(const void*)w12333, "africa.js:27 strand"},
{(const void*)w12518, "floridaview.js:17 tint"},
{(const void*)w12587, "floridaview.js:183 airboats"},
{(const void*)f12601, "floridaview.js:199 r"},
{(const void*)w12676, "floridaview.js:283 pickers"},
{(const void*)w12677, "floridaview.js:283 function"},
{(const void*)w12692, "floridaview.js:350 function"},
{(const void*)w12794, "floridaplaces.js:206 function"},
{(const void*)f12829, "floridaplaces.js:238 at15"},
{(const void*)f12860, "floridaplaces.js:272 x"},
{(const void*)w12888, "floridacity.js:8 function"},
{(const void*)w12898, "floridacity.js:25 r"},
{(const void*)w13005, "moonplace.js:14 function"},
{(const void*)w13010, "moonplace.js:26 underAt"},
{(const void*)w13016, "moonplace.js:33 soundAt"},
{(const void*)w13036, "moonstamp.js:19 glow"},
{(const void*)f13064, "moonstamp.js:68 r"},
{(const void*)w13085, "moontown.js:15 door2"},
{(const void*)w13102, "moontown.js:46 garden"},
{(const void*)w13153, "moontown.js:102 juggler"},
{(const void*)w13204, "mooncity.js:85 css32"},
{(const void*)w13266, "moonlockview.js:18 hazard"},
{(const void*)w13271, "moonlockview.js:24 pumps"},
{(const void*)w13332, "moonsights.js:62 measures"},
{(const void*)w13346, "moonstation.js:62 open"},
{(const void*)w13555, "japantokyo.js:18 function"},
{(const void*)w13597, "japantokyo.js:208 stretch"},
{(const void*)w13724, "japanlittles.js:18 function"},
{(const void*)w13746, "japanlittles.js:52 jizo"},
{(const void*)w13825, "japanlittles.js:128 sospost"},
{(const void*)w13851, "japanlittles.js:154 bloom2"},
{(const void*)w13925, "track.js:5 turn3"},
{(const void*)w13941, "track.js:44 bow2"},
{(const void*)w13946, "stamps.js:11 constructor"},
{(const void*)w13983, "stamps.js:54 one"},
{(const void*)w14032, "earth.js:36 spread2"},
{(const void*)w14095, "roofs.js:111 passhotel"},
{(const void*)w14176, "sites.js:15 function"},
{(const void*)w14300, "sites.js:178 build"},
{(const void*)f14330, "sites.js:234 people9"},
{(const void*)w14455, "moon.js:52 function"},
{(const void*)w14460, "moon.js:62 q2"},
{(const void*)w14508, "moon.js:101 function"},
{(const void*)w14514, "moon.js:112 function"},
{(const void*)f14561, "moon.js:145 at15"}, {(const void*)w14561, "moon.js:145 at15"},
{(const void*)w14578, "moon.js:155 o"},
{(const void*)w14754, "meet.js:1 canopy"},
{(const void*)w14779, "loose.js:4 clamp13"},
{(const void*)w14839, "wetland.js:8 levelOf"},
{(const void*)w14889, "scene.js:86 yields"},
{(const void*)w14950, "scene.js:185 function"},
{(const void*)f14975, "scene.js:199 G17"},
{(const void*)w14987, "scene.js:211 function"},
{(const void*)f15054, "scene.js:280 dim15"},
{(const void*)w15235, "pen.js:25 b"},
{(const void*)w15555, "traffic.js:534 arm"},
{(const void*)w15566, "traffic.js:550 front"},
{(const void*)w15570, "traffic.js:558 front"},
{(const void*)w15619, "traffic.js:645 back"},
{(const void*)w15640, "traffic.js:667 lid"},
{(const void*)w15693, "eight.js:276 function"},
{(const void*)f15714, "eight.js:509 q2"},
{(const void*)w15762, "young.js:27 vent3"},
{(const void*)w15772, "young.js:42 CHROME"},
{(const void*)w15788, "young.js:236 front"},
{(const void*)w15968, "icons.js:381 rear"},
{(const void*)w16003, "tells.js:7 dark4"},
{(const void*)w16080, "cars2.js:189 bonnet"},
{(const void*)w16119, "groupc.js:60 dash"},
{(const void*)w16166, "hoods.js:57 draw"},
{(const void*)w16379, "moonview.js:23 function"},
{(const void*)w16472, "others.js:41 function"},
{(const void*)w16517, "rear.js:35 sides"},
{(const void*)w16543, "view.js:18 snowy"},
{(const void*)w16586, "view.js:78 function"},
{(const void*)w16595, "view.js:85 function"},
{(const void*)w16634, "view.js:171 shine_"},
{(const void*)w16771, "cars2.js:33 door"},
{(const void*)w16912, "scene.js:160 next"},
{(const void*)w16967, "scene.js:392 function"},
{(const void*)w17129, "ride.js:56 right"},
{(const void*)w17161, "strip.js:40 paint"},
{(const void*)f17245, "garage.js:34 move3"},
{(const void*)w17283, "garage.js:83 o"},
{(const void*)w17396, "crowd.js:285 function"},
{(const void*)w17397, "crowd.js:287 fade"},
{(const void*)w17407, "surroundlife.js:6 up3"},
{(const void*)w17651, "surround.js:50 function"},
{(const void*)w17713, "surround.js:115 function"},
{(const void*)w17885, "station.js:76 function"},
{(const void*)w17935, "station.js:160 chain"},
{(const void*)w18042, "announcer.js:69 function"},
{(const void*)f18057, "announcer.js:82 ago"}, {(const void*)w18057, "announcer.js:82 ago"},
{(const void*)w18107, "announcer.js:126 function"},
{(const void*)w18347, "roadfeel.js:8 fresh"},
{(const void*)w18432, "tour.js:189 function"},
{(const void*)w18488, "tilt.js:10 function"},
{(const void*)f18566, "hello.js:102 ball4"},
{(const void*)w18616, "rumble.js:41 function"},
{(const void*)w18648, "story.js:67 ask"},
{(const void*)w18662, "story.js:93 then"},
{(const void*)w18714, "story.js:189 ask"},
{(const void*)w18770, "story.js:280 log"},
{(const void*)w18779, "story.js:296 none"},
{(const void*)w18837, "story.js:391 tease"},
{(const void*)w18942, "career.js:111 whose"},
{(const void*)w18964, "career.js:190 function"},
{(const void*)w19004, "career.js:248 shiftPay"},
{(const void*)w19284, "career.js:647 net3"},
{(const void*)w19365, "career.js:967 function"},
{(const void*)w19396, "career.js:1003 function"},
{(const void*)w19572, "shoprudy.js:1 still"},
{(const void*)w19586, "shoprudy.js:62 function"},
{(const void*)w19713, "shopollie.js:1 host"},
{(const void*)w19742, "shopollie.js:5 S17"},
{(const void*)w19818, "shopollie.js:115 block5"},
{(const void*)w19870, "shopollie.js:183 at"},
{(const void*)w19944, "shopdrive.js:26 light4"},
{(const void*)w19957, "shopdrive.js:62 function"},
{(const void*)w20135, "shopshed.js:51 function"},
{(const void*)w20150, "shopshed.js:57 function"},
{(const void*)w20290, "shoplife.js:20 at"},
{(const void*)w20330, "shoplife.js:30 function"},
{(const void*)w20480, "shopsound.js:54 drift"},
{(const void*)w20485, "shopsound.js:66 function"},
{(const void*)w20504, "shop.js:33 ends"},
{(const void*)w20564, "shop.js:92 function"},
{(const void*)w20566, "shop.js:92 function"},
{(const void*)w20844, "firstplaces.js:155 sign"},
{(const void*)w20849, "firstplaces.js:158 function"},
{(const void*)w20897, "firstevening.js:85 function"},
{(const void*)w20939, "firstevening.js:169 function"},
{(const void*)w21079, "lastweek.js:87 function"},
{(const void*)w21131, "weekcard.js:84 function"},
{(const void*)f21165, "weekcard.js:111 him2"},
{(const void*)w21255, "weekcard.js:172 cousin"},
{(const void*)w21271, "weekcard.js:181 back"},
{(const void*)w21278, "weekcard.js:184 over"},
{(const void*)w21317, "storynear.js:23 curve6"},
{(const void*)w21324, "storyart.js:20 grass2"},
{(const void*)w21421, "storyart.js:97 back"},
{(const void*)w21437, "storyart.js:104 over"},
{(const void*)w21504, "storyart.js:136 live"},
{(const void*)w21575, "storyart.js:180 live"},
{(const void*)w21578, "storyart.js:181 doorstep"},
{(const void*)w21644, "storyart.js:204 function"},
{(const void*)w21651, "storyart.js:207 naninear"},
{(const void*)w21671, "storyart.js:213 live"},
{(const void*)w21685, "storyart.js:218 twohold"},
{(const void*)w21736, "storyart.js:250 skip"},
{(const void*)w21763, "storyview.js:43 function"},
{(const void*)w21767, "storyview.js:50 next"},
{(const void*)w21778, "careerview.js:8 pic3"},
{(const void*)w21794, "careerview.js:68 constructor"},
{(const void*)w21908, "careerview.js:198 function"},
{(const void*)w21929, "careerview.js:227 thumbs"},
{(const void*)w22073, "main.js:225 function"},
{(const void*)w22134, "main.js:288 weak"},
{(const void*)w22142, "main.js:289 walk5"},
{(const void*)w22286, "main.js:409 function"},
{(const void*)w22313, "main.js:432 learn2"},
{(const void*)w22358, "main.js:459 function"},
{(const void*)w22381, "main.js:493 function"},
{(const void*)w22528, "main.js:722 function"},
{(const void*)w22539, "makerwork.js:4 go3"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
