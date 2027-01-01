#include "game.hpp"
// function 13546
Value w121(const Call& c) { (void)c;     Value v_9411 = c[0]; 
return Value((num(v_9411) * 0.45));
}
// function 13546
Value w122(const Call& c) { (void)c;     Value v_9412 = c[0]; 
return Value((num(v_9412) * 0.7));
}
// lean 18552
Value f154(Value folds3_9601, Value axles_9602, double W9_9603, double H7_9604, double s2_9605, double x02_9606, Value high4_9607) { Globals& G = *now_; 
Value E2_9608 = ({ const Value t2059[] = {Value((W9_9603 * H7_9604))}; construct(global(NM(205), SITE(939)), t2059, uint32_t(1)); });
if (!truthy(({ Value t2061; t2061 = ({ const Value t2062 = folds3_9601; if (t2062.none()) goto L2060; lengthOf(t2062, SITE(940)); }); L2060: t2061; }))) {
return E2_9608;
}
Value all6_9609 = ({ const Value t2065 = ({ const Value t2063 = folds3_9601; ({ const Value t2064[] = {Value(function(w155, "", 1, {}, 2))}; invoke(t2063, NM(206), SITE(941), t2064, uint32_t(1)); }); }); ({ const Value t2066[] = {Value(function(w157, "", 2, {}, 2))}; invoke(t2065, NM(78), SITE(942), t2066, uint32_t(1)); }); }); Value one11_9610 = Value(array());
for (Walk t2067(all6_9609); t2067.next();) { Value f3_9615 = t2067.now();
{
const Value t2068 = listOf(element(get(f3_9615, NM(207), SITE(943)), 0.0)); Value x_9616 = element(t2068, 0.0); Value y_9617 = element(t2068, 1.0); Value g_9618 = ({ const Value t2069 = one11_9610; ({ const Value t2070[] = {Value(function(w158, "", 1, {f3_9615, x_9616, y_9617}, 2))}; invoke(t2069, NM(208), SITE(944), t2070, uint32_t(1)); }); });
if (truthy(g_9618)) {
{
(void)({ const Value t2074 = ({ Arr* t2071 = array(2); spread(t2071, ({ const Value t2072 = get(g_9618, NM(207), SITE(945)); ({ const Value t2073[] = {Value(function(w159, "", 1, {x_9616}, 2))}; invoke(t2072, NM(70), SITE(946), t2073, uint32_t(1)); }); })); spread(t2071, get(f3_9615, NM(207), SITE(947))); Value{t2071}; }); set(g_9618, NM(207), t2074, SITE(948)); t2074; });
(void)({ const double t2076 = (num(({ Value t2075 = get(g_9618, NM(152), SITE(949)); add(t2075, get(f3_9615, NM(152), SITE(950))); })) / 2.0); set(g_9618, NM(152), Value(t2076), SITE(951)); t2076; });
}
} else {
(void)({ const Value t2077 = one11_9610; ({ const Value t2078[] = {({ Obj* t2079 = object(1); copyInto(t2079, f3_9615); Value{t2079}; })}; invoke(t2077, NM(2), SITE(952), t2078, uint32_t(1)); }); });
}
}
}
for (Walk t2080(one11_9610); t2080.next();) { const Value t2081 = t2080.now(); needObject(t2081); Value L5_9621 = get(t2081, NM(207), SITE(953)); Value k_9622 = get(t2081, NM(152), SITE(954)); Value arch4_9623 = get(t2081, NM(209), SITE(955));
{
if (less(lengthOf(L5_9621, SITE(956)), Value(2.0), 0)) {
continue;
}
Value xs_9624 = ({ const Value t2082 = L5_9621; ({ const Value t2083[] = {Value(function(w160, "", 1, {}, 2))}; invoke(t2082, NM(16), SITE(957), t2083, uint32_t(1)); }); }); double lo_9625 = num(({ const Value t2084 = global(NM(14), SITE(958)); ({ Arr* t2085 = array(1); spread(t2085, xs_9624); const Value t2085r = invoke(t2084, NM(134), SITE(959), t2085->a, uint32_t(t2085->n)); keep(t2085); t2085r; }); })); double hi_9626 = num(({ const Value t2086 = global(NM(14), SITE(960)); ({ Arr* t2087 = array(1); spread(t2087, xs_9624); const Value t2087r = invoke(t2086, NM(130), SITE(961), t2087->a, uint32_t(t2087->n)); keep(t2087); t2087r; }); })); double fade_9627 = ({ const double t2088 = Jmin(16.0, ((hi_9626 - lo_9625) * 0.3)); truthy(t2088) ? t2088 : 1.0; }); Value best2_9628 = ({ const Value t2090 = ({ const Value t2089[] = {Value((W9_9603 * H7_9604))}; construct(global(NM(205), SITE(962)), t2089, uint32_t(1)); }); ({ const Value t2091[] = {Value(0.0)}; invoke(t2090, NM(204), SITE(963), t2091, uint32_t(1)); }); }); Value D11_9629 = ({ const Value t2093 = ({ const Value t2092[] = {Value((W9_9603 * H7_9604))}; construct(global(NM(205), SITE(964)), t2092, uint32_t(1)); }); ({ const Value t2094[] = {Value(1000000000.0)}; invoke(t2093, NM(204), SITE(965), t2094, uint32_t(1)); }); });
{ double n3_9631 = 1.0;
for (; ({ double t2096 = n3_9631; less(Value(t2096), lengthOf(L5_9621, SITE(966)), 0); }); (n3_9631 = (n3_9631 + 1.0))) {
{
const Value t2097 = listOf(element(L5_9621, (n3_9631 - 1.0))); Value a2_9632 = element(t2097, 0.0); Value b_9633 = element(t2097, 1.0); const Value t2098 = listOf(element(L5_9621, n3_9631)); Value c2_9634 = element(t2098, 0.0); Value d_9635 = element(t2098, 1.0);
if (({ Value t2099 = a2_9632; less(t2099, c2_9634, 1); })) {
(void)({ const Value t2100 = listed({c2_9634, d_9635, a2_9632, b_9633}); const Value t2101 = listOf(t2100); a2_9632 = element(t2101, 0.0); b_9633 = element(t2101, 1.0); c2_9634 = element(t2101, 2.0); d_9635 = element(t2101, 3.0); t2100; });
}
double w_9636 = ({ Value t2102 = c2_9634; (num(t2102) - num(a2_9632)); });
if ((w_9636 < 0.02)) {
continue;
}
double cos13_9637 = (w_9636 / Jhypot(w_9636, ({ Value t2103 = d_9635; (num(t2103) - num(b_9633)); })));
if ((cos13_9637 < 0.3)) {
continue;
}
{ double X_9638 = Jmax(0.0, std::ceil(((num(a2_9632) - x02_9606) * s2_9605)));
for (; ({ double t2105 = X_9638; (t2105 <= Jmin((W9_9603 - 1.0), std::floor(((num(c2_9634) - x02_9606) * s2_9605)))); }); (X_9638 = (X_9638 + 1.0))) {
{
double x_9639 = (x02_9606 + (X_9638 / s2_9605)); Value y_9640 = ({ Value t2108 = b_9633; add(t2108, Value((({ double t2107 = ({ Value t2106 = d_9635; (num(t2106) - num(b_9633)); }); (t2107 * (x_9639 - num(a2_9632))); }) / w_9636))); });
double K2_9641 = ({ double t2114 = ({ double t2112 = ({ double t2110 = (num(k_9622) * G.HOW2_602); (t2110 * num(({ const Value t2109[] = {Value(((cos13_9637 - 0.3) / 0.5))}; call(G.soft_604, undefined, t2109, uint32_t(1)); }))); }); (t2112 * num(({ const Value t2111[] = {Value(((x_9639 - lo_9625) / fade_9627))}; call(G.soft_604, undefined, t2111, uint32_t(1)); }))); }); (t2114 * num(({ const Value t2113[] = {Value(((hi_9626 - x_9639) / fade_9627))}; call(G.soft_604, undefined, t2113, uint32_t(1)); }))); });
if (truthy(arch4_9623)) {
for (Walk t2115(axles_9602); t2115.next();) { const Value t2116 = listOf(t2115.now()); Value wx_9644 = element(t2116, 0.0); Value r4_9645 = element(t2116, 2.0);
{
double q2_9646 = (std::fabs((x_9639 - num(wx_9644))) / num(r4_9645));
if ((q2_9646 < 1.25)) {
(void)(K2_9641 = ({ double t2118 = K2_9641; (t2118 * (1.0 - (2.0 * num(({ const Value t2117[] = {Value(((1.25 - q2_9646) / 0.25))}; call(G.soft_604, undefined, t2117, uint32_t(1)); }))))); }));
}
}
}
}
double y02_9642 = Jmax(0.0, std::floor((((num(high4_9607) - num(y_9640)) - 30.0) * s2_9605))); double y12_9643 = Jmin((H7_9604 - 1.0), std::ceil((((num(high4_9607) - num(y_9640)) + 30.0) * s2_9605)));
{ double Y_9647 = y02_9642;
for (; (Y_9647 <= y12_9643); (Y_9647 = (Y_9647 + 1.0))) {
{
double e_9648 = (((num(high4_9607) - (Y_9647 / s2_9605)) - num(y_9640)) * cos13_9637); double m3_9649 = std::fabs(e_9648); double at19_9650 = ({ double t2120 = (Y_9647 * W9_9603); (t2120 + X_9638); });
if (less(Value(m3_9649), element(D11_9629, at19_9650), 0)) {
{
(void)({ const double t2121 = m3_9649; put(D11_9629, Value(at19_9650), Value(t2121)); t2121; });
(void)({ const double t2125 = ({ double t2124 = ({ double t2122 = (K2_9641 * std::tanh((e_9648 / 0.55))); (t2122 * std::exp(((-m3_9649) / G.REACH_603))); }); (t2124 * num(({ const Value t2123[] = {Value(((30.0 - m3_9649) / 12.0))}; call(G.soft_604, undefined, t2123, uint32_t(1)); }))); }); put(best2_9628, Value(at19_9650), Value(t2125)); t2125; });
}
}
}
} }
}
} }
}
} }
{ double n3_9651 = 0.0;
for (; ({ double t2127 = n3_9651; less(Value(t2127), lengthOf(E2_9608, SITE(967)), 0); }); (n3_9651 = (n3_9651 + 1.0))) {
(void)({ const Value t2128 = E2_9608; const Value t2129 = Value(n3_9651); const Value t2130 = element(t2128, t2129); const Value t2131 = add(t2130, element(best2_9628, n3_9651)); put(t2128, t2129, t2131); t2131; });
} }
}
}
return E2_9608;
}
// function 23621
Value w261(const Call& c) { (void)c;     Value t_10523 = c[0]; 
return ({ const Value t3683 = t_10523; invoke(t3683, NM(328), SITE(1892), nullptr, uint32_t(0)); });
}
// function 23935
Value w298(const Call& c) { (void)c;     Value f3_10711 = c[0]; 
return Value((!equal(get(f3_10711, NM(83), SITE(2091)), TX(296)) && !equal(get(f3_10711, NM(83), SITE(2092)), TX(297))));
}
// function 24087
Value w306(const Call& c) { Globals& G = *now_; (void)c;   const Value g_10801 = c.fn->held_()[0]; const Value lum2_10743 = c.fn->held_()[1]; const Value fill_10742 = c.fn->held_()[2]; const Value pale2_10745 = c.fn->held_()[3]; const Value own9_10802 = c.fn->held_()[4];  Value t_10803 = c[0]; Value n3_10804 = c[1]; 
return ({ const Value t4336 = g_10801; ({ const Value t4337[] = {t_10803, (less(lum2_10743, Value(0.2), 0) ? (truthy(n3_10804) ? ({ const Value t4338[] = {fill_10742, TX(358), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_10804)}; call(G.mix4_712, undefined, t4338, uint32_t(3)); }) : ({ const Value t4339[] = {fill_10742, pale2_10745, Value(0.16)}; call(G.mix4_712, undefined, t4339, uint32_t(3)); })) : ({ const Value t4340[] = {own9_10802, TX(359), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_10804)}; call(G.mix4_712, undefined, t4340, uint32_t(3)); }))}; invoke(t4336, NM(45), SITE(2417), t4337, uint32_t(2)); }); });
}
// put7 40269
Value f522(Value l_12287, Value col_12288, double al_12289, Value c2_12234, Value css12_12235) { 
if ((!truthy(lengthOf(l_12287, SITE(4641))) || (al_12289 < 0.01))) {
return undefined;
}
(void)({ const Value t7436 = c2_12234; invoke(t7436, NM(119), SITE(4642), nullptr, uint32_t(0)); });
for (Walk t7437(l_12287); t7437.next();) { const Value t7438 = listOf(t7437.now()); Value x_12290 = element(t7438, 0.0); Value y_12291 = element(t7438, 1.0); Value w_12292 = element(t7438, 2.0); Value h4_12293 = element(t7438, 3.0);
{
(void)({ const Value t7439 = c2_12234; ({ const Value t7440[] = {x_12290, y_12291}; invoke(t7439, NM(326), SITE(4643), t7440, uint32_t(2)); }); });
(void)({ const Value t7441 = c2_12234; ({ const Value t7442[] = {add(x_12290, Value((num(w_12292) * 0.3))), Value((num(y_12291) - (num(h4_12293) * 0.5)))}; invoke(t7441, NM(276), SITE(4644), t7442, uint32_t(2)); }); });
(void)({ const Value t7443 = c2_12234; ({ const Value t7444[] = {add(x_12290, Value((num(w_12292) * 0.72))), Value((num(y_12291) - (num(h4_12293) * 0.4)))}; invoke(t7443, NM(276), SITE(4645), t7444, uint32_t(2)); }); });
(void)({ const Value t7445 = c2_12234; ({ const Value t7446[] = {add(x_12290, w_12292), y_12291}; invoke(t7445, NM(276), SITE(4646), t7446, uint32_t(2)); }); });
(void)({ const Value t7447 = c2_12234; ({ const Value t7448[] = {add(x_12290, Value((num(w_12292) * 0.5))), add(y_12291, Value((num(h4_12293) * 0.5)))}; invoke(t7447, NM(276), SITE(4647), t7448, uint32_t(2)); }); });
}
}
(void)({ const Value t7450 = ({ const Value t7449[] = {col_12288, Value(al_12289)}; call(css12_12235, undefined, t7449, uint32_t(2)); }); set(c2_12234, NM(27), t7450, SITE(4648)); t7450; });
(void)({ const Value t7451 = c2_12234; invoke(t7451, NM(204), SITE(4649), nullptr, uint32_t(0)); });
return undefined;
}
// ink2 44509
Value f610(Value q2_13073, double up6_13074, Value K2_13049, Value L5_13058, double on14_13060) { if (missing(up6_13074)) up6_13074 = 0.7; 
return ({ const Value t9239 = K2_13049; ({ const Value t9240[] = {({ const Value t9241 = K2_13049; ({ const Value t9242[] = {({ const Value t9243 = L5_13058; ({ const Value t9244[] = {({ const Value t9245 = q2_13073; ({ const Value t9246[] = {Value(function(w611, "", 2, {}, 2))}; invoke(t9245, NM(16), SITE(5751), t9246, uint32_t(1)); }); })}; invoke(t9243, NM(193), SITE(5752), t9244, uint32_t(1)); }); }), ({ const Value t9247 = q2_13073; ({ const Value t9248[] = {Value(function(w612, "", 2, {Value(up6_13074)}, 2))}; invoke(t9247, NM(16), SITE(5753), t9248, uint32_t(1)); }); }), Value(on14_13060)}; invoke(t9241, NM(556), SITE(5754), t9242, uint32_t(3)); }); })}; invoke(t9239, NM(555), SITE(5755), t9240, uint32_t(1)); }); });
}
// under4 50402
Value f872(Value c2_14588, Value o_14589, Value x_14590, double y_14591, double m3_14592, double a2_14593, Value dark5_14594, Value time_14595, bool lit8_14596) { Globals& G = *now_; 
if ((!truthy(get(o_14589, NM(821), SITE(7736))) && !truthy(({ const Value t12014 = get(o_14589, NM(822), SITE(7737)); !truthy(t12014) ? t12014 : get(o_14589, NM(98), SITE(7738)); })))) {
return undefined;
}
(void)({ const Value t12015 = c2_14588; invoke(t12015, NM(35), SITE(7739), nullptr, uint32_t(0)); });
(void)({ const Value t12016 = c2_14588; ({ const Value t12017[] = {x_14590, Value(y_14591)}; invoke(t12016, NM(187), SITE(7740), t12017, uint32_t(2)); }); });
(void)({ const Value t12018 = c2_14588; ({ const Value t12019[] = {Value((-a2_14593))}; invoke(t12018, NM(279), SITE(7741), t12019, uint32_t(1)); }); });
(void)({ const Value t12020 = TX(742); set(c2_14588, NM(517), t12020, SITE(7742)); t12020; });

if (truthy(get(o_14589, NM(821), SITE(7743)))) {
{
(void)({ const Value t12021 = TX(524); set(c2_14588, NM(517), t12021, SITE(7744)); t12021; });
Value q2_14605 = ({ const Value t12022[] = {get(o_14589, NM(821), SITE(7745))}; call(G.hexOf_1607, undefined, t12022, uint32_t(1)); }); double A3_14606 = (0.1 + (0.62 * num(dark5_14594))); double L5_14607 = (num(get(o_14589, NM(85), SITE(7746))) * m3_14592);
(void)f873(0.0, (0.1 * m3_14592), (L5_14607 * 0.62), (0.85 * m3_14592), q2_14605, A3_14606, c2_14588);
(void)({ const Value t12024 = ({ const Value t12023[] = {q2_14605, Value((0.25 + (0.7 * num(dark5_14594))))}; call(G.rgba_1606, undefined, t12023, uint32_t(2)); }); set(c2_14588, NM(27), t12024, SITE(7747)); t12024; });
(void)({ const Value t12025 = c2_14588; ({ const Value t12026[] = {Value(((-L5_14607) * 0.27)), Value(((-0.17) * m3_14592)), Value((L5_14607 * 0.54)), Value(Jmax(1.2, (0.05 * m3_14592)))}; invoke(t12025, NM(46), SITE(7748), t12026, uint32_t(4)); }); });
(void)({ const Value t12027 = TX(742); set(c2_14588, NM(517), t12027, SITE(7749)); t12027; });
}
}
if (truthy(({ const Value t12028 = get(o_14589, NM(822), SITE(7750)); !truthy(t12028) ? t12028 : get(o_14589, NM(98), SITE(7751)); }))) {
{
Value C22_14608 = ({ Value t12029 = G.COLS_1605; element(t12029, get(o_14589, NM(98), SITE(7752))); }); double t_14609 = ({ double t12030 = (num(time_14595) * 2.0); (t12030 * G.TAU14_1579); }); double s2_14610 = (0.5 + (0.5 * std::sin(num(add(Value(t_14609), ({ const Value t12031 = get(o_14589, NM(80), SITE(7753)); truthy(t12031) ? t12031 : Value(0.0); })))))); double A3_14611 = (0.05 + ((lit8_14596 ? 0.13 : (truthy(get(o_14589, NM(780), SITE(7754))) ? 0.2 : 0.32)) * num(dark5_14594)));
(void)({ double t12032 = (((-num(get(o_14589, NM(370), SITE(7755)))) * 1.2) * m3_14592); f873(t12032, ((-0.2) * m3_14592), (9.0 * m3_14592), (2.6 * m3_14592), element(C22_14608, 0.0), (A3_14611 * (0.35 + (0.65 * s2_14610))), c2_14588); });
(void)({ double t12033 = ((num(get(o_14589, NM(370), SITE(7756))) * 1.2) * m3_14592); f873(t12033, ((-0.2) * m3_14592), (9.0 * m3_14592), (2.6 * m3_14592), element(C22_14608, 1.0), (A3_14611 * (1.0 - (0.65 * s2_14610))), c2_14588); });
}
}
(void)({ const Value t12034 = c2_14588; invoke(t12034, NM(40), SITE(7757), nullptr, uint32_t(0)); });
return undefined;
}
// rect 57284
Value f963(Value a2_15345, Value b_15346, double W9_15347, double H7_15348, Value col_15349, Value ink2_15350, Value area6_15333) { if (missing(ink2_15350)) ink2_15350 = Value(true); 
return ({ const Value t13836[] = {listed({listed({a2_15345, b_15346}), listed({add(a2_15345, Value(W9_15347)), b_15346}), listed({add(a2_15345, Value(W9_15347)), add(b_15346, Value(H7_15348))}), listed({a2_15345, add(b_15346, Value(H7_15348))})}), col_15349, ink2_15350}; call(area6_15333, undefined, t13836, uint32_t(3)); });
}
// function 62612
Value w1254(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16952 = c.fn->held_()[0]; const Value i_16948 = c.fn->held_()[1]; const Value look7_16962 = c.fn->held_()[2]; const Value own9_16963 = c.fn->held_()[3]; const Value K2_16947 = c.fn->held_()[4]; const Value B14_16972 = c.fn->held_()[5]; const Value T6_16965 = c.fn->held_()[6];   
return ({ const Value t19314 = ({ const Value t19313 = ({ const Value t19312 = ({ Value t19311 = G.KINDS5_2072; element(t19311, ({ const Value t19310[] = {get(get(world_16952, NM(104), SITE(12261)), NM(80), SITE(12262)), i_16948}; call(G.kindOf2_1303, undefined, t19310, uint32_t(2)); })); }); truthy(t19312) ? t19312 : get(look7_16962, NM(636), SITE(12263)); }); truthy(t19313) ? t19313 : get(own9_16963, NM(636), SITE(12264)); }); ({ const Value t19315[] = {K2_16947, i_16948, B14_16972, T6_16965}; call(t19314, undefined, t19315, uint32_t(4)); }); });
}
// trace5 63254
Value f1270(Value z_17074, Value back6_17075, double n3_17057, Value XS_17056, Value c2_17044, Value PX_17049, Value PY_17050, Value world_17045) { 
{ double q2_17076 = 0.0;
for (; (q2_17076 <= n3_17057); (q2_17076 = (q2_17076 + 1.0))) {
{
Value X_17077 = element(XS_17056, (truthy(back6_17075) ? (n3_17057 - q2_17076) : q2_17076));
(void)({ const Value t19612 = c2_17044; ({ Arr* t19613 = array(1); spread(t19613, f1269(X_17077, ({ const Value t19614[] = {X_17077}; call(z_17074, undefined, t19614, uint32_t(1)); }), PX_17049, PY_17050, world_17045)); const Value t19613r = invoke(t19612, NM(276), SITE(12491), t19613->a, uint32_t(t19613->n)); keep(t19613); t19613r; }); });
}
} }
return undefined;
}
// function 63381
Value w1301(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_17112 = c.fn->held_()[0]; const Value look7_17110 = c.fn->held_()[1]; const Value kinds4_17117 = c.fn->held_()[2]; const Value K2_17098 = c.fn->held_()[3]; const Value i_17099 = c.fn->held_()[4]; const Value box11_17108 = c.fn->held_()[5]; const Value out10_17109 = c.fn->held_()[6]; const Value c2_17100 = c.fn->held_()[7]; const Value ink2_17107 = c.fn->held_()[8];  Value x_17170 = c[0]; Value q2_17171 = c[1]; 
if (({ Value t19794 = f1277(add(Value(50.0), q2_17171), i_17099); less(t19794, ({ const Value t19793 = get(look7_17110, NM(802), SITE(12587)); truthy(t19793) ? t19793 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t19796 = listOf(element(kinds4_17117, double(i32(({ Value t19795 = f1277(add(Value(60.0), q2_17171), i_17099); (num(t19795) * num(lengthOf(kinds4_17117, SITE(12588)))); })) | i32(0.0)))); Value name_17172 = element(t19796, 0.0); Value lo_17173 = element(t19796, 1.0); Value hi_17174 = element(t19796, 2.0); Value h4_17175 = ({ const Value t19797[] = {({ const Value t19798[] = {lo_17173, hi_17174, f1277(add(Value(70.0), q2_17171), i_17099)}; call(G.mix3_265, undefined, t19798, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_264, undefined, t19797, uint32_t(3)); }); Value X_17176 = add(x_17170, Value((1.6 * (num(f1277(add(Value(80.0), q2_17171), i_17099)) - 0.5)))); double z_17177 = (27.2 - (1.2 * num(f1277(add(Value(90.0), q2_17171), i_17099))));
double e_17178 = (num(h4_17175) * num(({ const Value t19799[] = {get(K2_17098, NM(580), SITE(12589)), name_17172}; call(G.reach4_2122, undefined, t19799, uint32_t(2)); })));
(void)({ Value t19800 = add(TX(691), q2_17171); double t19801 = (num(X_17176) - e_17178); Value t19802 = add(X_17176, Value(e_17178)); double t19803 = (num(h4_17175) * 1.25); f1280(t19800, Value(z_17177), t19801, t19802, t19803, Value(function(w1302, "", 2, {name_17172, X_17176, h4_17175, q2_17171, i_17099}, 2)), MISSING, box11_17108, out10_17109, c2_17100, K2_17098, i_17099, ink2_17107); });
return undefined;
}
// function 63925
static Sleeper g1336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17364 = c[0]; 
Value l_17365 = ({ const Value t20543[] = {S44_17364, listed({TX(1342), TX(1118), TX(53)}), ({ const Value t20544 = S44_17364; ({ const Value t20545[] = {Value(2.0), Value(3.0)}; invoke(t20544, NM(1128), SITE(12963), t20545, uint32_t(2)); }); })}; call(G.group2_2133, undefined, t20543, uint32_t(3)); });
(void)({ const Value t20546 = l_17365; ({ const Value t20547[] = {Value(function(w1337, "", 1, {}, 2))}; invoke(t20546, NM(21), SITE(12964), t20547, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20548 = S44_17364; ({ Arr* t20549 = array(1); spread(t20549, ({ const Value t20550 = l_17365; ({ const Value t20551[] = {Value(function(w1338, "", 2, {S44_17364}, 2))}; invoke(t20550, NM(16), SITE(12965), t20551, uint32_t(1)); }); })); const Value t20549r = invoke(t20548, NM(292), SITE(12966), t20549->a, uint32_t(t20549->n)); keep(t20549); t20549r; }); })});
if (truthy(({ const Value t20552 = S44_17364; ({ const Value t20553[] = {Value(0.5)}; invoke(t20552, NM(124), SITE(12967), t20553, uint32_t(1)); }); }))) {
(void)({ const Value t20554 = S44_17364; ({ const Value t20555[] = {TX(1388), Value((-22.0)), element(l_17365, 0.0)}; invoke(t20554, NM(1113), SITE(12968), t20555, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20556 = S44_17364; ({ Arr* t20557 = array(1); spread(t20557, ({ const Value t20558 = l_17365; ({ const Value t20559[] = {Value(function(w1339, "", 1, {}, 2))}; invoke(t20558, NM(16), SITE(12969), t20559, uint32_t(1)); }); })); const Value t20557r = invoke(t20556, NM(292), SITE(12970), t20557->a, uint32_t(t20557->n)); keep(t20557); t20557r; }); })});
(void)(co_await Each{({ const Value t20560 = S44_17364; ({ Arr* t20561 = array(1); spread(t20561, ({ const Value t20562 = l_17365; ({ const Value t20563[] = {Value(function(w1340, "", 1, {}, 2))}; invoke(t20562, NM(16), SITE(12971), t20563, uint32_t(1)); }); })); const Value t20561r = invoke(t20560, NM(292), SITE(12972), t20561->a, uint32_t(t20561->n)); keep(t20561); t20561r; }); })});
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63982
Value w1347(const Call& c) { (void)c;     Value a2_17389 = c[0]; 
return ({ const Value t20695 = a2_17389; ({ const Value t20696[] = {Value(1.0)}; invoke(t20695, NM(143), SITE(13063), t20696, uint32_t(1)); }); });
}
// function 64125
Value w1384(const Call& c) { (void)c;     Value a2_17457 = c[0]; 
return ({ const Value t21013 = a2_17457; ({ const Value t21014[] = {Value((-1.0))}; invoke(t21013, NM(143), SITE(13272), t21014, uint32_t(1)); }); });
}
// function 64291
static Sleeper g1408(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17506 = c[0]; 
Value a2_17507 = ({ const Value t21374 = S44_17506; ({ const Value t21375[] = {TX(1131), TX(13)}; invoke(t21374, NM(1129), SITE(13514), t21375, uint32_t(2)); }); });
(void)({ const Value t21376 = TX(1123); set(a2_17507, NM(84), t21376, SITE(13515)); t21376; });
(void)(co_await Each{({ const Value t21377 = a2_17507; ({ const Value t21378[] = {get(S44_17506, NM(7), SITE(13516)), get(S44_17506, NM(493), SITE(13517))}; invoke(t21377, NM(1127), SITE(13518), t21378, uint32_t(2)); }); })});
(void)({ const double t21379 = 1.0; set(a2_17507, NM(370), Value(t21379), SITE(13519)); t21379; });
(void)(co_await Each{({ const Value t21380 = a2_17507; ({ const Value t21381[] = {TX(1122), ({ const Value t21382 = S44_17506; ({ const Value t21383[] = {Value(4.0), Value(7.0)}; invoke(t21382, NM(126), SITE(13520), t21383, uint32_t(2)); }); }), made(SHAPE(181), {TX(1123)})}; invoke(t21380, NM(1131), SITE(13521), t21381, uint32_t(3)); }); })});
Value g_17508 = ({ const Value t21384 = S44_17506; ({ const Value t21385[] = {TX(1451), null, made(SHAPE(290), {add(get(S44_17506, NM(7), SITE(13522)), Value(9.0)), Value((num(get(S44_17506, NM(493), SITE(13523))) - 0.1)), Value(5.5), Value((-1.0)), TX(1452)})}; invoke(t21384, NM(1130), SITE(13524), t21385, uint32_t(3)); }); });
(void)({ const Value t21386 = S44_17506; ({ const Value t21387[] = {(equal(get(get(S44_17506, NM(219), SITE(13525)), NM(104), SITE(13526)), TX(49)) ? TX(1453) : TX(1454)), Value((-12.0)), g_17508}; invoke(t21386, NM(1113), SITE(13527), t21387, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21388 = g_17508; ({ const Value t21389[] = {add(get(S44_17506, NM(7), SITE(13528)), Value(0.3)), Value(1.4), made(SHAPE(291), {Value(true), Value(false), Value(6.0)})}; invoke(t21388, NM(1146), SITE(13529), t21389, uint32_t(3)); }); })});
(void)({ const Value t21390 = ({ 0.0; undefined; }); set(a2_17507, NM(84), t21390, SITE(13530)); t21390; });
(void)({ const Value t21391 = S44_17506; ({ const Value t21392[] = {({ const Value t21393 = a2_17507; ({ const Value t21394[] = {TX(1455), Value(2.2)}; invoke(t21393, NM(1131), SITE(13531), t21394, uint32_t(2)); }); })}; invoke(t21391, NM(453), SITE(13532), t21392, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21395 = g_17508; ({ const Value t21396[] = {Value((num(get(S44_17506, NM(7), SITE(13533))) - 11.0)), Value(7.0), made(SHAPE(291), {Value(true), Value(false), Value(6.5)})}; invoke(t21395, NM(1146), SITE(13534), t21396, uint32_t(3)); }); })});
(void)({ const bool t21397 = true; set(g_17508, NM(1135), Value(t21397), SITE(13535)); t21397; });
(void)(co_await Each{({ const Value t21398 = a2_17507; ({ const Value t21399[] = {TX(1382), Value(1.6)}; invoke(t21398, NM(1131), SITE(13536), t21399, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21400 = a2_17507; ({ const Value t21401[] = {TX(1379), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21400, NM(1131), SITE(13537), t21401, uint32_t(3)); }); })});
if (truthy(({ const Value t21402 = S44_17506; ({ const Value t21403[] = {Value(0.5)}; invoke(t21402, NM(124), SITE(13538), t21403, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21404 = a2_17507; ({ const Value t21405[] = {Value(9.0)}; invoke(t21404, NM(636), SITE(13539), t21405, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t21406 = a2_17507; ({ const Value t21407[] = {Value(1.0)}; invoke(t21406, NM(143), SITE(13540), t21407, uint32_t(1)); }); })});
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65472
Value w1593(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17886 = c.fn->held_()[0]; const Value n3_17890 = c.fn->held_()[1];  Value a2_17910 = c[0]; Value i_17911 = c[1]; 
(void)({ const bool t24089 = false; set(a2_17910, NM(1158), Value(t24089), SITE(15360)); t24089; });
(void)({ const double t24090 = (num(D11_17886) - (num(i_17911) * 0.6)); set(a2_17910, NM(7), Value(t24090), SITE(15361)); t24090; });
(void)({ const Value t24091 = get(G.Z_2151, NM(496), SITE(15362)); set(a2_17910, NM(493), t24091, SITE(15363)); t24091; });
(void)({ const Value t24093 = (truthy(({ const Value t24092 = i_17911; truthy(t24092) ? t24092 : Value(equal(n3_17890, Value(1.0))); })) ? TX(1595) : TX(1591)); set(a2_17910, NM(84), t24093, SITE(15364)); t24093; });
(void)({ const double t24094 = (-1.0); set(a2_17910, NM(370), Value(t24094), SITE(15365)); t24094; });
return undefined;
}
// function 65939
Value w1633(const Call& c) { (void)c;   const Value g_17998 = c.fn->held_()[0];   
return Value(({ Value t25000 = get(g_17998, NM(496), SITE(16007)); equal(t25000, ({ 0.0; undefined; })); }));
}
// function 66757
static Sleeper g1731(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18251 = c[0]; 
Value a2_18252 = ({ const Value t26584 = S44_18251; ({ const Value t26585[] = {({ const Value t26586 = S44_18251; ({ const Value t26587[] = {TX(1119), TX(53)}; invoke(t26586, NM(1128), SITE(17026), t26587, uint32_t(2)); }); }), TX(13)}; invoke(t26584, NM(1129), SITE(17027), t26585, uint32_t(2)); }); }); Value b_18253 = ({ const Value t26588 = S44_18251; ({ const Value t26589[] = {TX(1255), get(S44_18251, NM(7), SITE(17028)), get(S44_18251, NM(493), SITE(17029)), made(SHAPE(286), {Value(1.1)})}; invoke(t26588, NM(411), SITE(17030), t26589, uint32_t(4)); }); });
(void)({ const bool t26590 = true; set(b_18253, NM(1158), Value(t26590), SITE(17031)); t26590; });
(void)({ const double t26591 = 0.8; set(a2_18252, NM(507), Value(t26591), SITE(17032)); t26591; });
(void)(co_await Each{({ const Value t26592 = a2_18252; ({ const Value t26593[] = {Value((num(get(S44_18251, NM(7), SITE(17033))) - 0.8)), get(S44_18251, NM(493), SITE(17034))}; invoke(t26592, NM(1127), SITE(17035), t26593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26594 = a2_18252; ({ const Value t26595[] = {TX(117), Value(2.0)}; invoke(t26594, NM(1131), SITE(17036), t26595, uint32_t(2)); }); })});
(void)({ const bool t26596 = false; set(b_18253, NM(1158), Value(t26596), SITE(17037)); t26596; });
(void)({ const Value t26597 = S44_18251; ({ const Value t26598[] = {TX(1437), Value((-20.0)), b_18253}; invoke(t26597, NM(1113), SITE(17038), t26598, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26599 = a2_18252; ({ const Value t26600[] = {TX(804), Value(3.0)}; invoke(t26599, NM(1131), SITE(17039), t26600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26601 = a2_18252; ({ const Value t26602[] = {get(S44_18251, NM(7), SITE(17040)), get(S44_18251, NM(493), SITE(17041))}; invoke(t26601, NM(1127), SITE(17042), t26602, uint32_t(2)); }); })});
(void)({ const double t26604 = ({ const double t26603 = 1.0; set(a2_18252, NM(462), Value(t26603), SITE(17043)); t26603; }); set(a2_18252, NM(466), Value(t26604), SITE(17044)); t26604; });
(void)(co_await Each{({ const Value t26605 = a2_18252; ({ const Value t26606[] = {TX(1079), ({ const Value t26607 = S44_18251; ({ const Value t26608[] = {Value(16.0), Value(28.0)}; invoke(t26607, NM(126), SITE(17045), t26608, uint32_t(2)); }); }), made(SHAPE(346), {Value(1.0)})}; invoke(t26605, NM(1131), SITE(17046), t26606, uint32_t(3)); }); })});
(void)({ const Value t26609 = a2_18252; ({ const Value t26610[] = {TX(1659), Value((-20.0))}; invoke(t26609, NM(1173), SITE(17047), t26610, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26611 = a2_18252; ({ const Value t26612[] = {TX(1079), Value(8.0)}; invoke(t26611, NM(1131), SITE(17048), t26612, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26613 = a2_18252; ({ const Value t26614[] = {TX(1154), Value(1.4)}; invoke(t26613, NM(1131), SITE(17049), t26614, uint32_t(2)); }); })});
(void)({ const bool t26615 = true; set(b_18253, NM(1135), Value(t26615), SITE(17050)); t26615; });
(void)(co_await Each{({ const Value t26616 = a2_18252; ({ const Value t26617[] = {Value((-1.0))}; invoke(t26616, NM(143), SITE(17051), t26617, uint32_t(1)); }); })});
co_return undefined;
}
Value w1731(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1731(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67250
Value w1784(const Call& c) { (void)c;     Value a2_18426 = c[0]; 
return ({ const Value t27698 = a2_18426; ({ const Value t27699[] = {Value((-1.0)), made(SHAPE(270), {Value(1.2)})}; invoke(t27698, NM(143), SITE(17732), t27699, uint32_t(2)); }); });
}
// function 67252
static Sleeper g1785(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18427 = c[0]; 
Value l_18428 = ({ const Value t27700[] = {S44_18427, listed({TX(1399), TX(1168)}), Value(2.0)}; call(G.group4_2147, undefined, t27700, uint32_t(3)); });
(void)(co_await Each{({ const Value t27701 = S44_18427; ({ const Value t27702[] = {({ const Value t27703 = element(l_18428, 0.0); ({ const Value t27704[] = {Value((num(get(S44_18427, NM(7), SITE(17733))) - 0.7)), get(S44_18427, NM(493), SITE(17734)), G.slow2_2145}; invoke(t27703, NM(1127), SITE(17735), t27704, uint32_t(3)); }); }), ({ const Value t27705 = element(l_18428, 1.0); ({ const Value t27706[] = {add(get(S44_18427, NM(7), SITE(17736)), Value(0.8)), get(S44_18427, NM(493), SITE(17737)), G.slow2_2145}; invoke(t27705, NM(1127), SITE(17738), t27706, uint32_t(3)); }); })}; invoke(t27701, NM(292), SITE(17739), t27702, uint32_t(2)); }); })});
(void)({ const double t27707 = 1.0; set(element(l_18428, 0.0), NM(370), Value(t27707), SITE(17740)); t27707; });
(void)({ const double t27708 = (-1.0); set(element(l_18428, 1.0), NM(370), Value(t27708), SITE(17741)); t27708; });
Value T6_18429 = Value(array());
{ double i_18430 = 0.0;
for (; (i_18430 < 7.0); (i_18430 = (i_18430 + 1.0))) {
{
(void)(co_await Each{({ const Value t27710 = element(l_18428, double(i32(i_18430) & i32(1.0))); ({ const Value t27711[] = {TX(117), Value(1.6)}; invoke(t27710, NM(1131), SITE(17742), t27711, uint32_t(2)); }); })});
(void)({ const Value t27712 = T6_18429; ({ const Value t27713[] = {({ const Value t27714 = S44_18427; ({ const Value t27715[] = {TX(25), ({ Value t27718 = get(S44_18427, NM(7), SITE(17743)); add(t27718, ({ const Value t27716 = S44_18427; ({ const Value t27717[] = {Value((-0.03)), Value(0.03)}; invoke(t27716, NM(126), SITE(17744), t27717, uint32_t(2)); }); })); }), Value((num(get(S44_18427, NM(493), SITE(17745))) - 0.05)), made(SHAPE(355), {Value((i_18430 * 0.19)), Value((1.0 - (i_18430 * 0.06))), ({ const Value t27719 = S44_18427; ({ const Value t27720[] = {TX(1731), TX(1732), TX(1733)}; invoke(t27719, NM(1128), SITE(17746), t27720, uint32_t(3)); }); })})}; invoke(t27714, NM(411), SITE(17747), t27715, uint32_t(4)); }); })}; invoke(t27712, NM(2), SITE(17748), t27713, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27721 = element(l_18428, double(i32(i_18430) & i32(1.0))); ({ const Value t27722[] = {((i_18430 > 3.0) ? TX(286) : TX(1375)), Value(1.2)}; invoke(t27721, NM(1131), SITE(17749), t27722, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27723 = S44_18427; ({ const Value t27724[] = {({ const Value t27725 = element(l_18428, 0.0); ({ const Value t27726[] = {TX(1236), Value(2.0)}; invoke(t27725, NM(1131), SITE(17750), t27726, uint32_t(2)); }); }), ({ const Value t27727 = element(l_18428, 1.0); ({ const Value t27728[] = {TX(1071), Value(2.0), made(SHAPE(181), {TX(1075)})}; invoke(t27727, NM(1131), SITE(17751), t27728, uint32_t(3)); }); })}; invoke(t27723, NM(292), SITE(17752), t27724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27729 = element(l_18428, 1.0); ({ const Value t27730[] = {TX(1375), Value(1.0)}; invoke(t27729, NM(1131), SITE(17753), t27730, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27731 = S44_18427; ({ Arr* t27732 = array(2); t27732->push(({ const Value t27733 = element(l_18428, 0.0); ({ const Value t27734[] = {TX(1382), Value(2.6)}; invoke(t27733, NM(1131), SITE(17754), t27734, uint32_t(2)); }); })); spread(t27732, ({ const Value t27735 = T6_18429; ({ const Value t27736[] = {Value(function(w1786, "", 2, {S44_18427}, 2))}; invoke(t27735, NM(16), SITE(17755), t27736, uint32_t(1)); }); })); const Value t27732r = invoke(t27731, NM(292), SITE(17756), t27732->a, uint32_t(t27732->n)); keep(t27732); t27732r; }); })});
(void)({ const Value t27737 = S44_18427; ({ const Value t27738[] = {TX(1412), Value((-20.0)), element(l_18428, 1.0)}; invoke(t27737, NM(1113), SITE(17757), t27738, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27739 = S44_18427; ({ Arr* t27740 = array(1); spread(t27740, ({ const Value t27741 = l_18428; ({ const Value t27742[] = {Value(function(w1787, "", 1, {}, 2))}; invoke(t27741, NM(16), SITE(17758), t27742, uint32_t(1)); }); })); const Value t27740r = invoke(t27739, NM(292), SITE(17759), t27740->a, uint32_t(t27740->n)); keep(t27740); t27740r; }); })});
(void)({ const Value t27743 = T6_18429; ({ const Value t27744[] = {Value(function(w1788, "", 1, {S44_18427}, 2))}; invoke(t27743, NM(21), SITE(17760), t27744, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27745 = S44_18427; ({ Arr* t27746 = array(1); spread(t27746, ({ const Value t27747 = l_18428; ({ const Value t27748[] = {Value(function(w1789, "", 1, {}, 2))}; invoke(t27747, NM(16), SITE(17761), t27748, uint32_t(1)); }); })); const Value t27746r = invoke(t27745, NM(292), SITE(17762), t27746->a, uint32_t(t27746->n)); keep(t27746); t27746r; }); })});
co_return undefined;
}
Value w1785(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1785(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 67573
static Sleeper g1813(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18522 = c[0]; Value a2_18523 = c[1]; Value car3_18524 = c[2]; 
(void)({ const Value t28227 = S44_18522; ({ const Value t28228[] = {TX(1562), Value((-18.0)), a2_18523}; invoke(t28227, NM(1113), SITE(18098), t28228, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28229 = a2_18523; ({ const Value t28230[] = {TX(1563), ({ const Value t28231 = S44_18522; ({ const Value t28232[] = {Value(4.0), Value(9.0)}; invoke(t28231, NM(126), SITE(18099), t28232, uint32_t(2)); }); }), made(SHAPE(272), {Value((-1.0))})}; invoke(t28229, NM(1131), SITE(18100), t28230, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28233 = a2_18523; ({ const Value t28234[] = {TX(499), Value(2.0), made(SHAPE(181), {TX(1227)})}; invoke(t28233, NM(1131), SITE(18101), t28234, uint32_t(3)); }); })});
if (truthy(({ const Value t28235 = S44_18522; ({ const Value t28236[] = {Value(0.4)}; invoke(t28235, NM(124), SITE(18102), t28236, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28237 = a2_18523; ({ const Value t28238[] = {TX(1442), Value(2.0)}; invoke(t28237, NM(1131), SITE(18103), t28238, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1813(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1813(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68831
Value w1830(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18609 = c[0]; 
return ({ const Value t28774 = a2_18609; ({ const Value t28775[] = {Value(1.0), G.slow3_2163}; invoke(t28774, NM(143), SITE(18443), t28775, uint32_t(2)); }); });
}
// function 68983
static Sleeper g1857(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18664 = c[0]; 
Value r4_18665 = ({ const Value t29139 = S44_18664; ({ const Value t29140[] = {TX(1727), Value((num(element(get(S44_18664, NM(603), SITE(18685)), 0.0)) - 2.0)), get(S44_18664, NM(493), SITE(18686)), made(SHAPE(272), {Value(1.0)})}; invoke(t29139, NM(411), SITE(18687), t29140, uint32_t(4)); }); }); Value a2_18666 = ({ const Value t29141 = S44_18664; ({ const Value t29142[] = {TX(1131), TX(9)}; invoke(t29141, NM(1129), SITE(18688), t29142, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29143 = S44_18664; ({ const Value t29144[] = {({ const Value t29145 = S44_18664; ({ const Value t29146[] = {r4_18665, Value((num(get(S44_18664, NM(7), SITE(18689))) - 0.6)), Value(1.4)}; invoke(t29145, NM(1175), SITE(18690), t29146, uint32_t(3)); }); }), ({ const Value t29147 = a2_18666; ({ const Value t29148[] = {add(get(S44_18664, NM(7), SITE(18691)), Value(0.4)), get(S44_18664, NM(493), SITE(18692))}; invoke(t29147, NM(1127), SITE(18693), t29148, uint32_t(2)); }); })}; invoke(t29143, NM(292), SITE(18694), t29144, uint32_t(2)); }); })});
(void)({ const double t29149 = (-1.0); set(a2_18666, NM(370), Value(t29149), SITE(18695)); t29149; });
(void)(co_await Each{({ const Value t29150 = a2_18666; ({ const Value t29151[] = {TX(1234), Value(1.6)}; invoke(t29150, NM(1131), SITE(18696), t29151, uint32_t(2)); }); })});
(void)({ const Value t29152 = TX(178); set(a2_18666, NM(84), t29152, SITE(18697)); t29152; });
(void)(co_await Each{({ const Value t29153 = a2_18666; ({ const Value t29154[] = {TX(117), Value(2.4)}; invoke(t29153, NM(1131), SITE(18698), t29154, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29155 = a2_18666; ({ const Value t29156[] = {({ const Value t29157 = S44_18664; ({ const Value t29158[] = {TX(1261), TX(1413), TX(1364)}; invoke(t29157, NM(1128), SITE(18699), t29158, uint32_t(3)); }); }), Value(1.6)}; invoke(t29155, NM(1131), SITE(18700), t29156, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29159 = S44_18664; ({ const Value t29160[] = {({ const Value t29161 = S44_18664; ({ const Value t29162[] = {r4_18665, Value((num(element(get(S44_18664, NM(603), SITE(18701)), 0.0)) - 3.0)), Value(1.4)}; invoke(t29161, NM(1175), SITE(18702), t29162, uint32_t(3)); }); }), ({ const Value t29163 = a2_18666; ({ const Value t29164[] = {Value(1.0), made(SHAPE(277), {Value(true)})}; invoke(t29163, NM(143), SITE(18703), t29164, uint32_t(2)); }); })}; invoke(t29159, NM(292), SITE(18704), t29160, uint32_t(2)); }); })});
(void)({ const bool t29165 = true; set(r4_18665, NM(1135), Value(t29165), SITE(18705)); t29165; });
co_return undefined;
}
Value w1857(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1857(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tint3 73378
Value w1970(const Call& c) { Globals& G = *now_; (void)c;     Value a2_19526 = c[0]; Value b_19527 = c[1]; Value u_19528 = c[2]; Value dst_19529 = c[3]; Value lut_19530 = c[4]; const Value t31224 = c[5]; needObject(t31224); Value lx2_19531 = get(t31224, NM(1240), SITE(20161)); Value ly2_19532 = get(t31224, NM(1241), SITE(20162)); Value lz_19533 = get(t31224, NM(1242), SITE(20163)); Value t31225 = get(t31224, NM(484), SITE(20164)); if (t31225.undef()) t31225 = Value(1.0); Value own9_19534 = t31225; Value t31226 = get(t31224, NM(68), SITE(20165)); if (t31226.undef()) t31226 = Value(0.0); Value rim4_19535 = t31226; Value t31227 = get(t31224, NM(1243), SITE(20166)); if (t31227.undef()) t31227 = Value(0.5); Value amb_19536 = t31227; Value t31228 = get(t31224, NM(870), SITE(20167)); if (t31228.undef()) t31228 = Value(0.5); Value gain2_19537 = t31228; Value t31229 = get(t31224, NM(162), SITE(20168)); if (t31229.undef()) t31229 = Value(1.0); Value thin4_19538 = t31229; Value from4_19539 = c[6]; Value to2_19540 = c[7]; 
double amp_19541 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin4_19538)))); double U2_19542 = (truthy(b_19527) ? double(i32((num(u_19528) * 256.0)) | i32(0.0)) : 0.0); double V5_19543 = (256.0 - U2_19542); double kx2_19544 = ((num(lx2_19531) * num(gain2_19537)) * 2.0); double ky2_19545 = ((num(ly2_19532) * num(gain2_19537)) * 2.0); double kz_19546 = ((num(lz_19533) * num(gain2_19537)) * 2.0); double k0_19547 = (num(amb_19536) * 256.0); Value ko_19548 = own9_19534; Value kr_19549 = rim4_19535;
{ double i_19550 = (num(from4_19539) * 4.0); double e_19551 = (num(to2_19540) * 4.0);
for (; (i_19550 < e_19551); (void)(i_19550 = (i_19550 + 4.0))) {
{
Value A3_19552 = element(a2_19526, i_19550); Value x_19553 = element(a2_19526, (i_19550 + 1.0)); Value y_19554 = element(a2_19526, (i_19550 + 2.0)); Value o_19555 = element(a2_19526, (i_19550 + 3.0));
if (truthy(U2_19542)) {
{
(void)(A3_19552 = Value(double(i32(({ double t31231 = (num(A3_19552) * V5_19543); (t31231 + (num(element(b_19527, i_19550)) * U2_19542)); })) >> (u32(8.0) & 31))));
(void)(x_19553 = Value(double(i32(({ double t31232 = (num(x_19553) * V5_19543); (t31232 + (num(element(b_19527, (i_19550 + 1.0))) * U2_19542)); })) >> (u32(8.0) & 31))));
(void)(y_19554 = Value(double(i32(({ double t31233 = (num(y_19554) * V5_19543); (t31233 + (num(element(b_19527, (i_19550 + 2.0))) * U2_19542)); })) >> (u32(8.0) & 31))));
(void)(o_19555 = Value(double(i32(({ double t31234 = (num(o_19555) * V5_19543); (t31234 + (num(element(b_19527, (i_19550 + 3.0))) * U2_19542)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_19552)) {
{
(void)({ const double t31235 = 0.0; put(dst_19529, Value((i_19550 + 3.0)), Value(t31235)); t31235; });
continue;
}
}
(void)({ double t31243 = (i_19550 + 3.0); ({ const Value t31242 = (less(A3_19552, Value(250.0), 1) ? A3_19552 : ({ Value t31241 = A3_19552; add(t31241, Value(({ double t31240 = (num(({ Value t31237 = G.GRAIN_271; element(t31237, double(i32(({ double t31236 = (double(i32(i_19550) >> (u32(2.0) & 31)) * 5.0); (t31236 + (double(i32(i_19550) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t31240 * num((less(({ Value t31239 = A3_19552; add(t31239, A3_19552); }), Value(amp_19541), 0) ? ({ Value t31238 = A3_19552; add(t31238, A3_19552); }) : Value(amp_19541)))); }))); })); put(dst_19529, Value(t31243), t31242); t31242; }); });
(void)(x_19553 = Value((num(x_19553) - 128.0)));
(void)(y_19554 = Value((num(y_19554) - 128.0)));
Value n3_19556 = ({ Value t31245 = G.NZ_2281; element(t31245, ({ double t31244 = (num((less(y_19554, Value(0.0), 0) ? Value((-num(y_19554))) : y_19554)) * 129.0); add(Value(t31244), (less(x_19553, Value(0.0), 0) ? Value((-num(x_19553))) : x_19553)); })); });
double v_19557 = double(i32(({ double t31249 = ({ double t31248 = ({ double t31247 = ({ double t31246 = (k0_19547 + (num(x_19553) * kx2_19544)); (t31246 + (num(y_19554) * ky2_19545)); }); (t31247 + (num(n3_19556) * kz_19546)); }); (t31248 - (num(o_19555) * num(ko_19548))); }); (t31249 + ((255.0 - num(A3_19552)) * num(kr_19549))); })) | i32(0.0));
(void)(v_19557 = ((v_19557 < 0.0) ? 0.0 : ((v_19557 > 255.0) ? 255.0 : v_19557)));
(void)(v_19557 = (v_19557 * 3.0));
(void)({ double t31251 = i_19550; ({ const Value t31250 = element(lut_19530, v_19557); put(dst_19529, Value(t31251), t31250); t31250; }); });
(void)({ double t31253 = (i_19550 + 1.0); ({ const Value t31252 = element(lut_19530, (v_19557 + 1.0)); put(dst_19529, Value(t31253), t31252); t31252; }); });
(void)({ double t31255 = (i_19550 + 2.0); ({ const Value t31254 = element(lut_19530, (v_19557 + 2.0)); put(dst_19529, Value(t31255), t31254); t31254; }); });
}
} }
return undefined;
}
// function 78490
Value w2053(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20467 = c[0]; 
for (Walk t33061(listed({Value((-1.0)), Value(1.0)})); t33061.next();) { Value d_20468 = t33061.now();
{
(void)({ const Value t33062 = p2_20467; ({ const Value t33063[] = {glue({TX(1918), Value((num(d_20468) * 0.06)), TX(1919), Value((num(d_20468) * 0.1)), TX(1920), Value((num(d_20468) * 0.1)), TX(1921)}), Value(0.0), TX(1922), Value(0.013)}; invoke(t33062, NM(550), SITE(21325), t33063, uint32_t(4)); }); });
(void)({ const Value t33064 = p2_20467; ({ const Value t33065[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_20468) * 0.05)), Value((-0.12))})}), TX(1922), Value(0.012)}; invoke(t33064, NM(117), SITE(21326), t33065, uint32_t(3)); }); });
}
}
(void)({ const Value t33066 = p2_20467; ({ const Value t33067[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1922), Value(0.009)}; invoke(t33066, NM(117), SITE(21327), t33067, uint32_t(3)); }); });
(void)({ const Value t33068 = p2_20467; ({ const Value t33069[] = {Value(0.0), Value(0.0), Value(0.015), TX(1923), G.INK5_2470, Value(0.003)}; invoke(t33068, NM(171), SITE(21328), t33069, uint32_t(6)); }); });
return undefined;
}
// g 79855
double f2142(Value X_21117, Value t_21083) { 
return f2141(X_21117, 7.0, t_21083);
}
Value w2142(const Call& c) { (void)c; const Value t_21083 = c.fn->held_()[0]; return Value(f2142(c[0], t_21083)); }
// function 80048
Value w2196(const Call& c) { (void)c;     Value q2_21320 = c[0]; 
return Value(less(get(q2_21320, NM(763), SITE(22219)), Value(0.3), 1));
}
// function 80139
Value w2211(const Call& c) { (void)c;   const Value c2_21366 = c.fn->held_()[0]; const Value PX_21367 = c.fn->held_()[1]; const double X_21375 = num(c.fn->held_()[2]); const double z_21376 = num(c.fn->held_()[3]); const Value PY_21368 = c.fn->held_()[4]; const Value H7_21372 = c.fn->held_()[5];  const Value t34559 = listOf(c[0]); Value a2_21378 = element(t34559, 0.0); Value b_21379 = element(t34559, 1.0); Value k_21380 = c[1]; 
return ({ const Value t34560 = c2_21366; const Value t34561 = element(t34560, (truthy(k_21380) ? TX(257) : TX(258))); ({ const Value t34562[] = {({ const Value t34563[] = {add(Value(X_21375), a2_21378), add(Value(z_21376), b_21379)}; call(PX_21367, undefined, t34563, uint32_t(2)); }), ({ const Value t34564[] = {({ const Value t34565[] = {add(Value(X_21375), a2_21378)}; call(H7_21372, undefined, t34565, uint32_t(1)); }), add(Value(z_21376), b_21379)}; call(PY_21368, undefined, t34564, uint32_t(2)); })}; call(t34561, t34560, t34562, uint32_t(2)); }); });
}
// laneSign 80224
Value f2219(Value K2_21456, Value e_21457, Value board10_21458, Value txt_21459, Value z_21460) { Globals& G = *now_; 
const Value t34697 = K2_21456; needObject(t34697); Value c2_21461 = get(t34697, NM(186), SITE(22372)); Value css12_21462 = get(t34697, NM(555), SITE(22373)); Value mixc18_21463 = get(t34697, NM(556), SITE(22374)); Value L5_21464 = get(t34697, NM(207), SITE(22375)); Value WHITE36_21465 = get(t34697, NM(1225), SITE(22376)); Value PX_21466 = get(t34697, NM(592), SITE(22377)); Value box11_21467 = get(t34697, NM(476), SITE(22378)); Value right2_21468 = get(t34697, NM(595), SITE(22379)); bool US3_21469 = equal(get(get(get(K2_21456, NM(500), SITE(22380)), NM(104), SITE(22381)), NM(1427), SITE(22382)), TX(758)); double A3_21470 = ({ Value t34698 = get(e_21457, NM(123), SITE(22383)); Jmax(num(t34698), num(get(e_21457, NM(428), SITE(22384)))); }); bool less2_21471 = ({ Value t34699 = get(e_21457, NM(428), SITE(22385)); less(t34699, get(e_21457, NM(123), SITE(22386)), 0); }); bool miles_21472 = equal(get(get(K2_21456, NM(268), SITE(22387)), NM(1077), SITE(22388)), TX(1106));
for (Walk t34700((less2_21471 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t34700.next();) { Value d_21473 = t34700.now();
{
double X_21474 = (num(get(e_21457, NM(103), SITE(22389))) - num(d_21473)); Value x_21475 = ({ const Value t34701[] = {Value(X_21474), z_21460}; call(PX_21466, undefined, t34701, uint32_t(2)); });
if ((less(x_21475, Value((num(get(box11_21467, NM(7), SITE(22390))) - 60.0)), 0) || less(x_21475, add(right2_21468, Value(60.0)), 1))) {
continue;
}
Value lum2_21476 = ({ const Value t34702[] = {Value(({ double t34704 = (0.55 + (0.45 * (1.0 - num(get(L5_21464, NM(607), SITE(22391)))))); (t34704 + (0.4 * num(({ const Value t34703 = get(K2_21456, NM(1428), SITE(22392)); truthy(t34703) ? t34703 : Value(0.0); })))); }))}; call(G.clamp11_2535, undefined, t34702, uint32_t(1)); }); const Value t34710 = listOf(({ const Value t34705[] = {Value(X_21474), z_21460, Value(1.8), Value((US3_21469 ? 12.0 : 28.0)), Value((US3_21469 ? 12.0 : 34.0)), ({ const Value t34706[] = {(US3_21469 ? ({ const Value t34707[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21476}; call(mixc18_21463, undefined, t34707, uint32_t(3)); }) : ({ const Value t34708[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_21476}; call(mixc18_21463, undefined, t34708, uint32_t(3)); }))}; call(css12_21462, undefined, t34706, uint32_t(1)); }), ({ const Value t34709[] = {(US3_21469 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE36_21465), Value(0.85)}; call(css12_21462, undefined, t34709, uint32_t(2)); })}; call(board10_21458, undefined, t34705, uint32_t(7)); })); Value cx_21477 = element(t34710, 0.0); Value cy_21478 = element(t34710, 1.0); Value ink2_21479 = ({ const Value t34711[] = {(US3_21469 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE36_21465), Value(0.95)}; call(css12_21462, undefined, t34711, uint32_t(2)); }); double w_21480 = (US3_21469 ? 5.0 : 6.0); double top3_21481 = (num(cy_21478) - (US3_21469 ? 9.0 : 13.0)); Value bot_21482 = add(cy_21478, Value((US3_21469 ? 9.0 : 7.0)));
if (US3_21469) {
{
(void)({ const Value t34712 = c2_21461; invoke(t34712, NM(119), SITE(22393), nullptr, uint32_t(0)); });
for (Walk t34713(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t34713.next();) { const Value t34714 = listOf(t34713.now()); Value i_21483 = element(t34714, 0.0); Value j_21484 = element(t34714, 1.0);
(void)({ const Value t34715 = c2_21461; ({ const Value t34716[] = {add(cx_21477, Value((num(i_21483) * 17.5))), add(cy_21478, Value((num(j_21484) * 17.5)))}; invoke(t34715, NM(276), SITE(22394), t34716, uint32_t(2)); }); });
}
(void)({ const Value t34717 = c2_21461; invoke(t34717, NM(277), SITE(22395), nullptr, uint32_t(0)); });
(void)({ const Value t34720 = ({ const Value t34718[] = {({ const Value t34719[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21476}; call(mixc18_21463, undefined, t34719, uint32_t(3)); })}; call(css12_21462, undefined, t34718, uint32_t(1)); }); set(c2_21461, NM(27), t34720, SITE(22396)); t34720; });
(void)({ const Value t34721 = c2_21461; invoke(t34721, NM(204), SITE(22397), nullptr, uint32_t(0)); });
(void)({ const Value t34723 = ({ const Value t34722[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_21462, undefined, t34722, uint32_t(2)); }); set(c2_21461, NM(289), t34723, SITE(22398)); t34723; });
(void)({ const double t34724 = 1.0; set(c2_21461, NM(290), Value(t34724), SITE(22399)); t34724; });
(void)({ const Value t34725 = c2_21461; invoke(t34725, NM(291), SITE(22400), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34726 = ink2_21479; set(c2_21461, NM(289), t34726, SITE(22401)); t34726; });
(void)({ const double t34727 = 1.7; set(c2_21461, NM(290), Value(t34727), SITE(22402)); t34727; });
(void)({ const Value t34728 = c2_21461; invoke(t34728, NM(119), SITE(22403), nullptr, uint32_t(0)); });
{ double l_21485 = 0.0;
for (; (l_21485 < A3_21470); (l_21485 = (l_21485 + 1.0))) {
{
Value x02_21486 = add(cx_21477, Value(((l_21485 - ((A3_21470 - 1.0) / 2.0)) * w_21480))); bool gone2_21487 = (l_21485 == 0.0);
if (!gone2_21487) {
{
(void)({ const Value t34730 = c2_21461; ({ const Value t34731[] = {x02_21486, bot_21482}; invoke(t34730, NM(326), SITE(22404), t34731, uint32_t(2)); }); });
(void)({ const Value t34732 = c2_21461; ({ const Value t34733[] = {x02_21486, Value(top3_21481)}; invoke(t34732, NM(276), SITE(22405), t34733, uint32_t(2)); }); });
(void)({ const Value t34734 = c2_21461; ({ const Value t34735[] = {Value((num(x02_21486) - 2.0)), Value((top3_21481 + 3.0))}; invoke(t34734, NM(326), SITE(22406), t34735, uint32_t(2)); }); });
(void)({ const Value t34736 = c2_21461; ({ const Value t34737[] = {x02_21486, Value(top3_21481)}; invoke(t34736, NM(276), SITE(22407), t34737, uint32_t(2)); }); });
(void)({ const Value t34738 = c2_21461; ({ const Value t34739[] = {add(x02_21486, Value(2.0)), Value((top3_21481 + 3.0))}; invoke(t34738, NM(276), SITE(22408), t34739, uint32_t(2)); }); });
}
} else {
if (less2_21471) {
{
(void)({ const Value t34740 = c2_21461; ({ const Value t34741[] = {x02_21486, bot_21482}; invoke(t34740, NM(326), SITE(22409), t34741, uint32_t(2)); }); });
(void)({ const Value t34742 = c2_21461; ({ const Value t34743[] = {x02_21486, cy_21478}; invoke(t34742, NM(276), SITE(22410), t34743, uint32_t(2)); }); });
(void)({ const Value t34744 = c2_21461; ({ const Value t34745[] = {add(x02_21486, Value((w_21480 * 0.8))), Value((num(cy_21478) - 4.0))}; invoke(t34744, NM(276), SITE(22411), t34745, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t34746 = c2_21461; ({ const Value t34747[] = {add(x02_21486, Value((w_21480 * 0.8))), Value((num(bot_21482) - 3.0))}; invoke(t34746, NM(326), SITE(22412), t34747, uint32_t(2)); }); });
(void)({ const Value t34748 = c2_21461; ({ const Value t34749[] = {x02_21486, cy_21478}; invoke(t34748, NM(276), SITE(22413), t34749, uint32_t(2)); }); });
(void)({ const Value t34750 = c2_21461; ({ const Value t34751[] = {x02_21486, Value(top3_21481)}; invoke(t34750, NM(276), SITE(22414), t34751, uint32_t(2)); }); });
(void)({ const Value t34752 = c2_21461; ({ const Value t34753[] = {Value((num(x02_21486) - 2.0)), Value((top3_21481 + 3.0))}; invoke(t34752, NM(326), SITE(22415), t34753, uint32_t(2)); }); });
(void)({ const Value t34754 = c2_21461; ({ const Value t34755[] = {x02_21486, Value(top3_21481)}; invoke(t34754, NM(276), SITE(22416), t34755, uint32_t(2)); }); });
(void)({ const Value t34756 = c2_21461; ({ const Value t34757[] = {add(x02_21486, Value(2.0)), Value((top3_21481 + 3.0))}; invoke(t34756, NM(276), SITE(22417), t34757, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t34758 = c2_21461; invoke(t34758, NM(291), SITE(22418), nullptr, uint32_t(0)); });
if (!US3_21469) {
(void)({ const Value t34759[] = {(less2_21471 ? (miles_21472 ? (equal(d_21473, Value(400.0)) ? TX(1962) : TX(1963)) : add(d_21473, TX(1964))) : TX(2)), cx_21477, add(cy_21478, Value(14.4)), ({ const Value t34760[] = {WHITE36_21465, Value(0.95)}; call(css12_21462, undefined, t34760, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_21459, undefined, t34759, uint32_t(6)); });
}
(void)({ const double t34761 = 1.0; set(c2_21461, NM(30), Value(t34761), SITE(22419)); t34761; });
}
}
return undefined;
}
// hem 83326
Value f2329(Value z_22886, Value world_22024, Box* land2_22040, Box* f3_22043, Box* dz_22035, Box* s2_22045, Box* carX_22053, Value box11_22023, Box* right2_22057, Box* c2_22022, Box* PX_22058, Box* PY_22059, Box* tone3_22123, Box* frost_22113, Box* L5_22080, Box* yh_22055, Box* H0_22052, Box* snowy7_22112, Box* white2_22074, Box* ground8_22116, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; 
Value col_22887 = ({ Value t38426 = G.HEM_1492; element(t38426, get(get(world_22024, NM(104), SITE(24504)), NM(80), SITE(24505))); }); Value C7_22888 = ({ const Value t38428 = land2_22040->v; Value t38427 = get(t38428, NM(1533), SITE(24506)); if (!truthy(t38427)) { t38427 = construct(global(NM(679), SITE(24508)), nullptr, uint32_t(0)); set(t38428, NM(1533), t38427, SITE(24507)); } t38427; });
for (Walk t38429((less(z_22886, Value(100.0), 1) ? listed({Value(150.0), Value(126.0), Value(109.0)}) : (less(z_22886, Value(80.0), 1) ? listed({Value(95.0), Value(84.0), Value(75.0)}) : listed({Value(68.0), Value(62.0), Value(57.0)})))); t38429.next();) { Value zz_22889 = t38429.now();
{
double m3_22890 = (num(f3_22043->v) / num(add(zz_22889, dz_22035->v))); double w2_22891 = ((G.STEP7_2625 * num(zz_22889)) / num(f3_22043->v)); double W9_22892 = (w2_22891 * 24.0);
Value K2_22893 = ({ const Value t38430 = C7_22888; ({ const Value t38431[] = {zz_22889}; invoke(t38430, NM(75), SITE(24509), t38431, uint32_t(1)); }); });
if ((!truthy(K2_22893) || !equal(get(K2_22893, NM(4), SITE(24510)), Value(w2_22891)))) {
(void)({ const Value t38432 = C7_22888; ({ const Value t38433[] = {zz_22889, (K2_22893 = made(SHAPE(464), {Value(w2_22891), ({ const Value t38435 = ({ const Value t38434[] = {Value(64.0)}; construct(global(NM(1403), SITE(24511)), t38434, uint32_t(1)); }); ({ const Value t38436[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38435, NM(204), SITE(24512), t38436, uint32_t(1)); }); }), Value(array())}))}; invoke(t38432, NM(76), SITE(24513), t38433, uint32_t(2)); }); });
}
double a2_22894 = std::floor(((num(s2_22045->v) - (((num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(24514)))) + 12.0) / m3_22890)) / W9_22892)); double b_22895 = std::floor((num(add(s2_22045->v, Value((((num(right2_22057->v) - num(carX_22053->v)) + 12.0) / m3_22890)))) / W9_22892));
{ Box* e_22896 = box(Value(0.0));
for (bool t38437 = false;; t38437 = true) { if (t38437) { e_22896 = box(e_22896->v); (e_22896->v = Value((num(e_22896->v) + 1.0)));
 } if (!less(e_22896->v, Value(2.0), 0)) break;
{
bool any2_22897 = false;
(void)({ const Value t38438 = c2_22022->v; invoke(t38438, NM(119), SITE(24515), nullptr, uint32_t(0)); });
{ double g_22898 = a2_22894;
for (; (g_22898 <= b_22895); (g_22898 = (g_22898 + 1.0))) {
{
double at19_22899 = double(i32(g_22898) & i32(63.0));
if (({ Value t38440 = element(get(K2_22893, NM(495), SITE(24516)), at19_22899); !equal(t38440, Value(g_22898)); })) {
{
(void)({ Value t38442 = get(K2_22893, NM(495), SITE(24517)); ({ const double t38441 = g_22898; put(t38442, Value(at19_22899), Value(t38441)); t38441; }); });
(void)({ Value t38444 = get(K2_22893, NM(296), SITE(24518)); ({ const Value t38443 = f2331(z_22886, zz_22889, (g_22898 * 24.0), w2_22891, m3_22890, world_22024, land2_22040); put(t38444, Value(at19_22899), t38443); t38443; }); });
}
}
Value o_22900 = element(get(K2_22893, NM(296), SITE(24519)), at19_22899);
if (truthy(lengthOf(({ Value t38445 = get(o_22900, NM(117), SITE(24520)); element(t38445, e_22896->v); }), SITE(24521)))) {
{
(void)(any2_22897 = true);
(void)({ const Value t38446[] = {c2_22022->v, ({ Value t38447 = get(o_22900, NM(302), SITE(24522)); element(t38447, e_22896->v); }), f2571(Value((g_22898 * W9_22892)), zz_22889, carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(get(o_22900, NM(542), SITE(24523)), zz_22889, yh_22055, H0_22052, f3_22043, dz_22035)), Value(m3_22890)}; call(G.area4_2671, undefined, t38446, uint32_t(5)); });
}
}
}
} }
if (any2_22897) {
{
(void)({ Value t38454 = c2_22022->v; ({ const Value t38453 = ({ const Value t38448[] = {f2592(zz_22889, f2588(({ const Value t38449 = L5_22080->v; ({ const Value t38450[] = {({ const Value t38451 = col_22887; ({ const Value t38452[] = {Value(function(w2330, "", 1, {Value(reinterpret_cast<uint64_t>(e_22896), 0)}, 2))}; invoke(t38451, NM(16), SITE(24524), t38452, uint32_t(1)); }); })}; invoke(t38449, NM(193), SITE(24525), t38450, uint32_t(1)); }); }), Value(0.5), snowy7_22112, white2_22074), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050)}; call(G.css2_2554, undefined, t38448, uint32_t(1)); }); set(t38454, NM(27), t38453, SITE(24526)); t38453; }); });
(void)({ const Value t38455 = c2_22022->v; invoke(t38455, NM(204), SITE(24527), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// wires 84147
Value f2409(double z_23454, bool pole3_23455, Value world_22024, Box* s2_22045, Box* right2_22057, Box* carX_22053, Box* dz_22035, Box* f3_22043, Value box11_22023, Box* tone3_22123, Box* L5_22080, Box* airy2_22121, Box* smear_22124, Value st6_22025, Box* PX_22058, Box* RG_22036, Box* land2_22040, Box* PY_22059, Box* c2_22022, Box* ground8_22116, Box* here3_22050, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
if (truthy(get(get(world_22024, NM(104), SITE(25233)), NM(1064), SITE(25234)))) {
return undefined;
}
Value w0_23456 = ({ const Value t39704 = world_22024; ({ const Value t39705[] = {s2_22045->v}; invoke(t39704, NM(156), SITE(25235), t39705, uint32_t(1)); }); }); Value w1_23457 = ({ const Value t39706 = world_22024; ({ const Value t39707[] = {add(s2_22045->v, Value((({ double t39708 = (num(right2_22057->v) - num(carX_22053->v)); (t39708 * num(add(Value(z_23454), dz_22035->v))); }) / num(f3_22043->v))))}; invoke(t39706, NM(156), SITE(25236), t39707, uint32_t(1)); }); }); Value use_23458 = ({ const Value t39709 = listed({w0_23456, w1_23457}); ({ const Value t39710[] = {Value(function(w2410, "", 1, {Value(pole3_23455)}, 2))}; invoke(t39709, NM(208), SITE(25237), t39710, uint32_t(1)); }); });
if (!truthy(use_23458)) {
return undefined;
}
double gap3_23459 = (pole3_23455 ? 46.0 : 300.0); double m3_23460 = (num(f3_22043->v) / num(add(Value(z_23454), dz_22035->v))); double tall2_23461 = (pole3_23455 ? 8.5 : 44.0); double i0_23462 = (std::floor(((num(s2_22045->v) - ((num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(25238)))) / m3_23460)) / gap3_23459)) - 1.0); double i1_23463 = (std::ceil((num(add(s2_22045->v, Value(((num(right2_22057->v) - num(carX_22053->v)) / m3_23460)))) / gap3_23459)) + 1.0); Value col_23464 = ({ const Value t39711[] = {({ const Value t39712[] = {({ const Value t39713[] = {f2592(Value(z_23454), ({ const Value t39714 = L5_22080->v; ({ const Value t39715[] = {(pole3_23455 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t39714, NM(193), SITE(25239), t39715, uint32_t(1)); }); }), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), get(L5_22080->v, NM(104), SITE(25240)), Value((0.5 * (1.0 - num(get(L5_22080->v, NM(576), SITE(25241))))))}; call(G.mixc3_2555, undefined, t39713, uint32_t(3)); }), get(L5_22080->v, NM(579), SITE(25242)), Value((f2590(Value(z_23454), st6_22025, here3_22050) * 0.5))}; call(G.mixc3_2555, undefined, t39712, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t39716[] = {Value(((num(smear_22124->v) * m3_23460) / 10.0))}; call(G.clamp4_264, undefined, t39716, uint32_t(1)); }))))))}; call(G.css2_2554, undefined, t39711, uint32_t(2)); });

(void)({ const Value t39717 = col_23464; set(c2_22022->v, NM(289), t39717, SITE(25243)); t39717; });
(void)({ const double t39718 = (pole3_23455 ? 1.1 : 0.8); set(c2_22022->v, NM(290), Value(t39718), SITE(25244)); t39718; });
{ double i_23476 = i0_23462; Value o_23477 = f2412((i0_23462 - 1.0), world_22024, gap3_23459, PX_22058, z_23454, RG_22036, st6_22025, land2_22040, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, pole3_23455, yh_22055, H0_22052); Value a2_23478 = f2412(i0_23462, world_22024, gap3_23459, PX_22058, z_23454, RG_22036, st6_22025, land2_22040, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, pole3_23455, yh_22055, H0_22052); Value b_23479 = undefined;
for (; (i_23476 < i1_23463); (i_23476 = (i_23476 + 1.0)), (void)(o_23477 = a2_23478), (void)(a2_23478 = b_23479)) {
{
(void)(b_23479 = f2412((i_23476 + 1.0), world_22024, gap3_23459, PX_22058, z_23454, RG_22036, st6_22025, land2_22040, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, pole3_23455, yh_22055, H0_22052));
if ((!truthy(element(a2_23478, 3.0)) || (!truthy(element(o_23477, 3.0)) && !truthy(element(b_23479, 3.0))))) {
continue;
}
double A4_23480 = (tall2_23461 * m3_23460);
(void)({ const Value t39720 = c2_22022->v; invoke(t39720, NM(119), SITE(25245), nullptr, uint32_t(0)); });
if (pole3_23455) {
{
(void)({ const Value t39721 = c2_22022->v; ({ const Value t39722[] = {element(a2_23478, 0.0), element(a2_23478, 1.0)}; invoke(t39721, NM(326), SITE(25246), t39722, uint32_t(2)); }); });
(void)({ const Value t39723 = c2_22022->v; ({ const Value t39724[] = {element(a2_23478, 0.0), Value((num(element(a2_23478, 1.0)) - A4_23480))}; invoke(t39723, NM(276), SITE(25247), t39724, uint32_t(2)); }); });
(void)({ const Value t39725 = c2_22022->v; ({ const Value t39726[] = {Value((num(element(a2_23478, 0.0)) - 3.5)), Value((num(element(a2_23478, 1.0)) - (A4_23480 * 0.93)))}; invoke(t39725, NM(326), SITE(25248), t39726, uint32_t(2)); }); });
(void)({ const Value t39727 = c2_22022->v; ({ const Value t39728[] = {add(element(a2_23478, 0.0), Value(3.5)), Value((num(element(a2_23478, 1.0)) - (A4_23480 * 0.93)))}; invoke(t39727, NM(276), SITE(25249), t39728, uint32_t(2)); }); });
}
} else {
{
double u_23481 = (A4_23480 / 44.0);
(void)({ const Value t39729 = c2_22022->v; ({ const Value t39730[] = {Value((num(element(a2_23478, 0.0)) - (3.4 * u_23481))), add(element(a2_23478, 1.0), Value(2.0))}; invoke(t39729, NM(326), SITE(25250), t39730, uint32_t(2)); }); });
(void)({ const Value t39731 = c2_22022->v; ({ const Value t39732[] = {Value((num(element(a2_23478, 0.0)) - (0.7 * u_23481))), Value((num(element(a2_23478, 1.0)) - (30.0 * u_23481)))}; invoke(t39731, NM(276), SITE(25251), t39732, uint32_t(2)); }); });
(void)({ const Value t39733 = c2_22022->v; ({ const Value t39734[] = {element(a2_23478, 0.0), Value((num(element(a2_23478, 1.0)) - (44.0 * u_23481)))}; invoke(t39733, NM(276), SITE(25252), t39734, uint32_t(2)); }); });
(void)({ const Value t39735 = c2_22022->v; ({ const Value t39736[] = {add(element(a2_23478, 0.0), Value((0.7 * u_23481))), Value((num(element(a2_23478, 1.0)) - (30.0 * u_23481)))}; invoke(t39735, NM(276), SITE(25253), t39736, uint32_t(2)); }); });
(void)({ const Value t39737 = c2_22022->v; ({ const Value t39738[] = {add(element(a2_23478, 0.0), Value((3.4 * u_23481))), add(element(a2_23478, 1.0), Value(2.0))}; invoke(t39737, NM(276), SITE(25254), t39738, uint32_t(2)); }); });
for (Walk t39739(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t39739.next();) { const Value t39740 = listOf(t39739.now()); Value y_23482 = element(t39740, 0.0); Value q2_23483 = element(t39740, 1.0);
{
(void)({ const Value t39741 = c2_22022->v; ({ const Value t39742[] = {Value(({ Value t39743 = element(a2_23478, 0.0); (num(t39743) - (num(q2_23483) * u_23481)); })), Value(({ Value t39744 = element(a2_23478, 1.0); (num(t39744) - (num(y_23482) * u_23481)); }))}; invoke(t39741, NM(326), SITE(25255), t39742, uint32_t(2)); }); });
(void)({ const Value t39745 = c2_22022->v; ({ const Value t39746[] = {({ Value t39747 = element(a2_23478, 0.0); add(t39747, Value((num(q2_23483) * u_23481))); }), Value(({ Value t39748 = element(a2_23478, 1.0); (num(t39748) - (num(y_23482) * u_23481)); }))}; invoke(t39745, NM(276), SITE(25256), t39746, uint32_t(2)); }); });
}
}
{ double e_23484 = 0.0;
for (; (e_23484 < 4.0); (e_23484 = (e_23484 + 1.0))) {
{
double y02_23485 = (e_23484 * 7.4); double y12_23486 = (y02_23485 + 7.4);
(void)({ const Value t39750 = c2_22022->v; ({ const Value t39751[] = {Value(({ Value t39752 = element(a2_23478, 0.0); (num(t39752) - (f2413(y02_23485) * u_23481)); })), Value((num(element(a2_23478, 1.0)) - (y02_23485 * u_23481)))}; invoke(t39750, NM(326), SITE(25257), t39751, uint32_t(2)); }); });
(void)({ const Value t39753 = c2_22022->v; ({ const Value t39754[] = {({ Value t39755 = element(a2_23478, 0.0); add(t39755, Value((f2413(y12_23486) * u_23481))); }), Value((num(element(a2_23478, 1.0)) - (y12_23486 * u_23481)))}; invoke(t39753, NM(276), SITE(25258), t39754, uint32_t(2)); }); });
(void)({ const Value t39756 = c2_22022->v; ({ const Value t39757[] = {({ Value t39758 = element(a2_23478, 0.0); add(t39758, Value((f2413(y02_23485) * u_23481))); }), Value((num(element(a2_23478, 1.0)) - (y02_23485 * u_23481)))}; invoke(t39756, NM(326), SITE(25259), t39757, uint32_t(2)); }); });
(void)({ const Value t39759 = c2_22022->v; ({ const Value t39760[] = {Value(({ Value t39761 = element(a2_23478, 0.0); (num(t39761) - (f2413(y12_23486) * u_23481)); })), Value((num(element(a2_23478, 1.0)) - (y12_23486 * u_23481)))}; invoke(t39759, NM(276), SITE(25260), t39760, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t39762 = c2_22022->v; invoke(t39762, NM(291), SITE(25261), nullptr, uint32_t(0)); });
if (!truthy(element(b_23479, 3.0))) {
continue;
}
(void)({ const Value t39763 = c2_22022->v; invoke(t39763, NM(35), SITE(25262), nullptr, uint32_t(0)); });
(void)({ const double t39764 = 0.55; set(c2_22022->v, NM(30), Value(t39764), SITE(25263)); t39764; });
(void)({ const double t39765 = 0.7; set(c2_22022->v, NM(290), Value(t39765), SITE(25264)); t39765; });
(void)({ const Value t39766 = c2_22022->v; invoke(t39766, NM(119), SITE(25265), nullptr, uint32_t(0)); });
for (Walk t39767((pole3_23455 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t39767.next();) { Value y_23489 = t39767.now();
{
double sag_23490 = ((pole3_23455 ? 0.5 : 7.5) * m3_23460); double ya_23491 = ({ Value t39768 = element(a2_23478, 1.0); (num(t39768) - (A4_23480 * num(y_23489))); }); double yb_23492 = ({ Value t39769 = element(b_23479, 1.0); (num(t39769) - (A4_23480 * num(y_23489))); });
(void)({ const Value t39770 = c2_22022->v; ({ const Value t39771[] = {element(a2_23478, 0.0), Value(ya_23491)}; invoke(t39770, NM(326), SITE(25266), t39771, uint32_t(2)); }); });
(void)({ const Value t39772 = c2_22022->v; ({ const Value t39773[] = {Value((num(({ Value t39774 = element(a2_23478, 0.0); add(t39774, element(b_23479, 0.0)); })) / 2.0)), Value((((ya_23491 + yb_23492) / 2.0) + (2.0 * sag_23490))), element(b_23479, 0.0), Value(yb_23492)}; invoke(t39772, NM(327), SITE(25267), t39773, uint32_t(4)); }); });
}
}
(void)({ const Value t39775 = c2_22022->v; invoke(t39775, NM(291), SITE(25268), nullptr, uint32_t(0)); });
(void)({ const Value t39776 = c2_22022->v; invoke(t39776, NM(40), SITE(25269), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// red 84222
Value f2422(Value x_23527, Value yy_23528, Value a2_23529, Box* L5_22080, double m3_23500, double haze2_23504, Box* c2_22022, Box* X_23501, Box* y_23502) { Globals& G = *now_; if (missing(a2_23529)) a2_23529 = Value(1.0); 
if (less(get(L5_22080->v, NM(65), SITE(25659)), Value(0.02), 0)) {
return undefined;
}
Value q2_23530 = ({ const Value t40439[] = {Value(((1.6 * m3_23500) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_264, undefined, t40439, uint32_t(3)); });
(void)({ Value t40442 = c2_22022->v; ({ const Value t40441 = ({ const Value t40440[] = {G.RED9_2632, Value(((num(get(L5_22080->v, NM(65), SITE(25660))) * num(a2_23529)) * (0.9 - (0.5 * haze2_23504))))}; call(G.css2_2554, undefined, t40440, uint32_t(2)); }); set(t40442, NM(27), t40441, SITE(25661)); t40441; }); });
(void)({ const Value t40443 = c2_22022->v; ({ const Value t40444[] = {Value(({ Value t40446 = ({ Value t40445 = X_23501->v; add(t40445, Value((num(x_23527) * m3_23500))); }); (num(t40446) - (num(q2_23530) / 2.0)); })), Value(({ double t40448 = ({ Value t40447 = y_23502->v; (num(t40447) - (num(yy_23528) * m3_23500)); }); (t40448 - (num(q2_23530) / 2.0)); })), q2_23530, q2_23530}; invoke(t40443, NM(46), SITE(25662), t40444, uint32_t(4)); }); });
return undefined;
}
Value w2422(const Call& c) { (void)c; Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23500 = num(c.fn->held_()[1]); const double haze2_23504 = num(c.fn->held_()[2]); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_23501 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_23502 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2422(c[0], c[1], c[2], L5_22080, m3_23500, haze2_23504, c2_22022, X_23501, y_23502)); }
// w2 84598
double f2426(double k2_23641, double m3_23500) { 
return ((3.4 - (2.5 * k2_23641)) * m3_23500);
}
// function 85062
Value w2464(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23920 = c[0]; Value i_23921 = c[1]; 
return ({ const Value t41267 = c2_22022->v; const Value t41268 = element(t41267, (truthy(i_23921) ? TX(257) : TX(258))); ({ const Value t41269[] = {element(p_23920, 0.0), Value(({ Value t41270 = element(p_23920, 1.0); (num(t41270) - num(element(p_23920, 2.0))); }))}; call(t41268, t41267, t41269, uint32_t(2)); }); });
}
// function 81933
Value w2580(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_22030 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24664 = c[0]; Value i_24665 = c[1]; 
return Value(Jmax(num(q2_24664), num(({ const Value t43090[] = {Value((num(get(i_24665, NM(101), SITE(27211))) - num(own9_22030->v))), Value(6.0), Value(60.0)}; call(G.ease_267, undefined, t43090, uint32_t(3)); }))));
}
// go4 81992
Value f2606(Value K2_24719, Value paint4_24716, Value mk_24717) { 
return ({ const Value t43156[] = {K2_24719, ({ Value t43158; t43158 = ({ const Value t43159 = mk_24717; if (t43159.none()) goto L43157; ({ const Value t43160[] = {K2_24719}; call(t43159, undefined, t43160, uint32_t(1)); }); }); L43157: t43158; })}; call(paint4_24716, undefined, t43156, uint32_t(2)); });
}
// function 82512
Value w2626(const Call& c) { (void)c;   Box* X1_22159 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24831 = c[0]; 
return Value((less(Value((num(get(i_24831, NM(103), SITE(27378))) - 420.0)), X1_22159->v, 0) && less(add(get(i_24831, NM(103), SITE(27379)), Value(420.0)), X0_22158->v, 1)));
}
// line10 86584
Value f2703(Value l_25210, Value c2_25191, Value x_25195, double a2_25200, Value b_25201, Value w_25197, double base11_25216, Box* lo_25211, double span7_25215, Value h4_25198, Value air_25213) { 
return ({ const Value t43932 = l_25210; ({ const Value t43933[] = {Value(function(w2704, "", 2, {c2_25191, x_25195, Value(a2_25200), b_25201, w_25197, Value(base11_25216), Value(reinterpret_cast<uint64_t>(lo_25211), 0), Value(span7_25215), h4_25198, air_25213}, 2))}; invoke(t43932, NM(21), SITE(27849), t43933, uint32_t(1)); }); });
}
// function 86625
Value w2714(const Call& c) { (void)c;   const Value q2_25282 = c.fn->held_()[0]; const Value st6_25194 = c.fn->held_()[1]; const double past_25233 = num(c.fn->held_()[2]); const double own9_25232 = num(c.fn->held_()[3]); const double per_25221 = num(c.fn->held_()[4]);  Value o_25283 = c[0]; 
return Value((((equal(o_25283, q2_25282) || !truthy(get(get(o_25283, NM(174), SITE(27872)), NM(220), SITE(27873)))) || (({ Value t43956 = get(st6_25194, NM(103), SITE(27874)); (num(t43956) - num(get(o_25283, NM(103), SITE(27875)))); }) > past_25233)) || !(({ Value t43957 = get(o_25283, NM(103), SITE(27876)); less(t43957, get(q2_25282, NM(103), SITE(27877)), 0); }) ? f2710(o_25283, q2_25282, own9_25232, past_25233, per_25221) : f2710(q2_25282, o_25283, own9_25232, past_25233, per_25221))));
}
// function 90188
Value w2802(const Call& c) { (void)c;   const Value c2_25769 = c.fn->held_()[0];  Value p_25794 = c[0]; Value i_25795 = c[1]; 
return ({ const Value t44993 = c2_25769; const Value t44994 = element(t44993, (truthy(i_25795) ? TX(257) : TX(258))); ({ const Value t44995[] = {element(p_25794, 0.0), element(p_25794, 1.0)}; call(t44994, t44993, t44995, uint32_t(2)); }); });
}
// function 99894
Value w3041(const Call& c) { (void)c;   const Value K2_27483 = c.fn->held_()[0]; const double i_27486 = num(c.fn->held_()[1]); const Value o_27487 = c.fn->held_()[2]; const Value S44_27497 = c.fn->held_()[3]; const Value X_27484 = c.fn->held_()[4]; const Value z_27485 = c.fn->held_()[5];  Value x_27513 = c[0]; Value t48704 = c[1]; if (t48704.undef()) t48704 = Value(object()); Value q2_27514 = t48704; Value t48705 = c[2]; if (t48705.undef()) t48705 = Value(0.0); Value e_27515 = t48705; 
Value lk_27516 = ({ Obj* t48706 = object(2); copyInto(t48706, ({ const Value t48707 = K2_27483; ({ const Value t48708[] = {Value(double(i32(num(add(Value((i_27486 * 3.0)), e_27515))) & i32(8191.0)))}; invoke(t48707, NM(631), SITE(30757), t48708, uint32_t(1)); }); })); copyInto(t48706, q2_27514); Value{t48706}; });
if (truthy(get(o_27487, NM(505), SITE(30758)))) { (void)({ const Value t48709 = o_27487; ({ const Value t48710[] = {S44_27497, x_27513, lk_27516, e_27515}; invoke(t48709, NM(505), SITE(30759), t48710, uint32_t(4)); }); });
 } else { (void)({ const Value t48711 = K2_27483; ({ const Value t48712[] = {add(X_27484, x_27513), Value((num(z_27485) - num(({ const Value t48713 = get(q2_27514, NM(450), SITE(30760)); truthy(t48713) ? t48713 : Value(0.5); })))), lk_27516}; invoke(t48711, NM(505), SITE(30761), t48712, uint32_t(3)); }); });
 }
return undefined;
}
// at19 102999
Value f3144(double q2_28338, double n3_28339, double id_28291) { 
return ({ const Value t50453 = global(NM(122), SITE(31791)); ({ const Value t50454[] = {made(SHAPE(6), {Value(n3_28339)}), Value(function(w3145, "", 2, {Value(n3_28339), Value(q2_28338), Value(id_28291)}, 2))}; invoke(t50453, NM(123), SITE(31792), t50454, uint32_t(2)); }); });
}
// railway 103844
Value f3197(Value K2_28856, Value t_28857) { Globals& G = *now_; 
const Value t51625 = K2_28856; needObject(t51625); Value c2_28858 = get(t51625, NM(186), SITE(32394)); Value L5_28859 = get(t51625, NM(207), SITE(32395)); Value css12_28860 = get(t51625, NM(555), SITE(32396)); Value world_28861 = get(t51625, NM(500), SITE(32397)); Value PX_28862 = get(t51625, NM(592), SITE(32398)); Value PY_28863 = get(t51625, NM(593), SITE(32399)); Value f3_28864 = get(t51625, NM(116), SITE(32400)); Value dz_28865 = get(t51625, NM(587), SITE(32401)); Value time_28866 = get(t51625, NM(502), SITE(32402)); double z_28867 = 57.0; double m3_28868 = (num(f3_28864) / num(add(Value(z_28867), dz_28865))); Value a2_28869 = add(get(t_28857, NM(103), SITE(32403)), Value(170.0)); double b_28870 = (num(get(t_28857, NM(101), SITE(32404))) - 190.0); double len3_28871 = (b_28870 - num(a2_28869)); Value mat5_28872 = ({ const Value t51626[] = {K2_28856}; call(G.near6_3171, undefined, t51626, uint32_t(1)); }); Value ink2_28873 = ({ const Value t51627 = K2_28856; ({ const Value t51628[] = {get(K2_28856, NM(49), SITE(32405)), Value(0.7)}; invoke(t51627, NM(555), SITE(32406), t51628, uint32_t(2)); }); }); Value con_28874 = ({ const Value t51629[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_28872, undefined, t51629, uint32_t(1)); }); Value dk_28875 = ({ const Value t51630[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_28872, undefined, t51630, uint32_t(1)); }); double x02_28877 = Jmax(num(a2_28869), (num(get(K2_28856, NM(498), SITE(32407))) - 40.0)); double x12_28878 = Jmin(b_28870, num(add(get(K2_28856, NM(499), SITE(32408)), Value(40.0))));
if ((x12_28878 < x02_28877)) {
return undefined;
}
(void)({ const double t51631 = 0.9; set(c2_28858, NM(290), Value(t51631), SITE(32409)); t51631; });
{ double i_28886 = std::ceil(((x02_28877 - 30.0) / 30.0));
for (; (i_28886 <= ((x12_28878 + 30.0) / 30.0)); (i_28886 = (i_28886 + 1.0))) {
{
double X_28887 = (i_28886 * 30.0);
if ((less(Value(X_28887), a2_28869, 0) || (X_28887 > b_28870))) {
continue;
}
Value P15_28888 = ({ const Value t51633[] = {K2_28856, ({ const Value t51634[] = {Value(X_28887), Value(z_28867)}; call(PX_28862, undefined, t51634, uint32_t(2)); }), add(({ const Value t51635[] = {({ const Value t51636 = world_28861; ({ const Value t51637[] = {Value(X_28887)}; invoke(t51636, NM(42), SITE(32410), t51637, uint32_t(1)); }); }), Value(z_28867)}; call(PY_28863, undefined, t51635, uint32_t(2)); }), Value(1.0)), Value(m3_28868), ink2_28873}; call(G.pen5_3174, undefined, t51633, uint32_t(5)); });
(void)({ const Value t51638 = P15_28888; ({ const Value t51639[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_3274 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_3274 - 1.6))}), listed({Value(2.6), Value((G.DECK_3274 - 1.6))}), listed({Value(0.8), Value((G.DECK_3274 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_28874}; invoke(t51638, NM(562), SITE(32411), t51639, uint32_t(2)); }); });
if (less(({ const Value t51640[] = {get(world_28861, NM(492), SITE(32412)), Value(2470.0), Value(i_28886)}; call(G.hash_268, undefined, t51640, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51641 = P15_28888; ({ const Value t51642[] = {({ const Value t51643[] = {Value(double(i32(i_28886) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_3187, undefined, t51643, uint32_t(7)); }), ({ const Value t51644[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_28872, undefined, t51644, uint32_t(1)); }), Value(false)}; invoke(t51641, NM(562), SITE(32413), t51642, uint32_t(3)); }); });
}
}
} }
double n3_28879 = 4.0; double car3_28880 = 21.6; double cycle_28881 = (2.0 * ((len3_28871 / 14.0) + 26.0)); double way4_28882 = ((len3_28871 - 90.0) / 14.0);
for (Walk t51645(listed({Value(0.0), Value(1.0)})); t51645.next();) { Value k2_28889 = t51645.now();
{
double u_28890 = Jmod((Jmod(num(add(time_28866, Value(((num(k2_28889) * cycle_28881) * 0.47)))), cycle_28881) + cycle_28881), cycle_28881); double half6_28891 = (cycle_28881 / 2.0); double v_28892 = ((u_28890 < half6_28891) ? u_28890 : (u_28890 - half6_28891)); double dir_28893 = ((u_28890 < half6_28891) ? 1.0 : (-1.0)); Value p_28894 = ({ const Value t51646[] = {Value(v_28892), Value(13.0), Value((13.0 + way4_28882))}; call(G.ease_267, undefined, t51646, uint32_t(3)); }); Value X_28895 = ({ Value t51647 = add(a2_28869, Value(45.0)); add(t51647, Value((num(((dir_28893 > 0.0) ? p_28894 : Value((1.0 - num(p_28894))))) * (len3_28871 - 90.0)))); }); Value q2_28896 = (truthy(k2_28889) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_28897 = 0.0;
for (; (e_28897 < n3_28879); (e_28897 = (e_28897 + 1.0))) {
{
Value Xc_28898 = add(X_28895, Value(((dir_28893 * (1.5 - e_28897)) * (car3_28880 + 0.5)))); Value x_28899 = ({ const Value t51649[] = {Xc_28898, Value(z_28867)}; call(PX_28862, undefined, t51649, uint32_t(2)); });
if ((less(x_28899, Value((num(get(get(K2_28856, NM(476), SITE(32414)), NM(7), SITE(32415))) - (car3_28880 * m3_28868))), 0) || less(x_28899, add(get(K2_28856, NM(595), SITE(32416)), Value((car3_28880 * m3_28868))), 1))) {
continue;
}
Value P15_28900 = ({ const Value t51650[] = {K2_28856, x_28899, Value(({ double t51651 = f3198(Xc_28898, PY_28863, world_28861, z_28867, m3_28868); (t51651 - ((0.5 + (num(k2_28889) * 0.2)) * m3_28868)); })), Value(m3_28868), ink2_28873, Value(dir_28893)}; call(G.pen5_3174, undefined, t51650, uint32_t(6)); });
(void)({ const Value t51652 = P15_28900; ({ const Value t51653[] = {Value(((-car3_28880) / 2.0)), Value(0.3), Value(car3_28880), Value(3.1), ({ const Value t51654[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_28872, undefined, t51654, uint32_t(1)); })}; invoke(t51652, NM(476), SITE(32417), t51653, uint32_t(5)); }); });
(void)({ const Value t51655 = P15_28900; ({ const Value t51656[] = {Value(((-car3_28880) / 2.0)), Value(0.5), Value(car3_28880), Value(0.5), ({ const Value t51657[] = {q2_28896}; call(mat5_28872, undefined, t51657, uint32_t(1)); }), Value(false)}; invoke(t51655, NM(476), SITE(32418), t51656, uint32_t(6)); }); });
if (!truthy(e_28897)) {
(void)({ const Value t51658 = P15_28900; ({ const Value t51659[] = {listed({listed({Value(((car3_28880 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_28880 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_28880 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_28880 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t51660[] = {q2_28896}; call(mat5_28872, undefined, t51660, uint32_t(1)); })}; invoke(t51658, NM(562), SITE(32419), t51659, uint32_t(2)); }); });
}
Value w_28901 = ({ const Value t51661 = K2_28856; ({ const Value t51662[] = {({ const Value t51663 = K2_28856; ({ const Value t51664[] = {({ const Value t51665 = L5_28859; ({ const Value t51666[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t51665, NM(193), SITE(32420), t51666, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L5_28859, NM(65), SITE(32421)))))}; invoke(t51663, NM(556), SITE(32422), t51664, uint32_t(3)); }); })}; invoke(t51661, NM(555), SITE(32423), t51662, uint32_t(1)); }); });
(void)({ const Value t51667 = c2_28858; invoke(t51667, NM(119), SITE(32424), nullptr, uint32_t(0)); });
{ double j_28902 = 0.0;
for (; (j_28902 < 7.0); (j_28902 = (j_28902 + 1.0))) {
(void)({ const Value t51669 = c2_28858; ({ const Value t51670[] = {Value((num(({ const Value t51671 = P15_28900; ({ const Value t51672[] = {Value(((((-car3_28880) / 2.0) + 1.0) + (j_28902 * 2.9)))}; invoke(t51671, NM(477), SITE(32425), t51672, uint32_t(1)); }); })) - ((dir_28893 < 0.0) ? (2.1 * m3_28868) : 0.0))), ({ const Value t51673 = P15_28900; ({ const Value t51674[] = {Value(2.8)}; invoke(t51673, NM(560), SITE(32426), t51674, uint32_t(1)); }); }), Value((2.1 * m3_28868)), Value((1.35 * m3_28868))}; invoke(t51669, NM(120), SITE(32427), t51670, uint32_t(4)); }); });
} }
(void)({ const Value t51675 = w_28901; set(c2_28858, NM(27), t51675, SITE(32428)); t51675; });
(void)({ const Value t51676 = c2_28858; invoke(t51676, NM(204), SITE(32429), nullptr, uint32_t(0)); });
if ((less(get(L5_28859, NM(65), SITE(32430)), Value(0.01), 1) && !truthy(e_28897))) {
(void)({ const Value t51677[] = {K2_28856, ({ const Value t51678 = P15_28900; ({ const Value t51679[] = {Value((car3_28880 / 2.0))}; invoke(t51678, NM(477), SITE(32431), t51679, uint32_t(1)); }); }), ({ const Value t51680 = P15_28900; ({ const Value t51681[] = {Value(1.0)}; invoke(t51680, NM(560), SITE(32432), t51681, uint32_t(1)); }); }), Value((3.0 * m3_28868)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L5_28859, NM(65), SITE(32433)))))}; call(G.glow3_3175, undefined, t51677, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t51682 = c2_28858; invoke(t51682, NM(119), SITE(32434), nullptr, uint32_t(0)); });
Value l_28883 = Value(array());
{ double X_28903 = x02_28877;
for (; (X_28903 < x12_28878); (void)(X_28903 = (X_28903 + 12.0))) {
(void)({ const Value t51684 = l_28883; ({ const Value t51685[] = {Value(X_28903)}; invoke(t51684, NM(2), SITE(32435), t51685, uint32_t(1)); }); });
} }
(void)({ const Value t51686 = l_28883; ({ const Value t51687[] = {Value(x12_28878)}; invoke(t51686, NM(2), SITE(32436), t51687, uint32_t(1)); }); });
(void)({ const Value t51688 = l_28883; ({ const Value t51689[] = {Value(function(w3199, "", 2, {c2_28858, PX_28862, Value(z_28867), Value(m3_28868), PY_28863, world_28861}, 2))}; invoke(t51688, NM(21), SITE(32437), t51689, uint32_t(1)); }); });
for (Walk t51690(({ const Value t51692 = ({ const Value t51691 = l_28883; invoke(t51691, NM(74), SITE(32438), nullptr, uint32_t(0)); }); invoke(t51692, NM(59), SITE(32439), nullptr, uint32_t(0)); })); t51690.next();) { Value X_28906 = t51690.now();
(void)({ const Value t51693 = c2_28858; ({ const Value t51694[] = {({ const Value t51695[] = {X_28906, Value(z_28867)}; call(PX_28862, undefined, t51695, uint32_t(2)); }), Value((f3198(X_28906, PY_28863, world_28861, z_28867, m3_28868) + (1.7 * m3_28868)))}; invoke(t51693, NM(276), SITE(32440), t51694, uint32_t(2)); }); });
}
(void)({ const Value t51696 = c2_28858; invoke(t51696, NM(277), SITE(32441), nullptr, uint32_t(0)); });
(void)({ const Value t51697 = con_28874; set(c2_28858, NM(27), t51697, SITE(32442)); t51697; });
(void)({ const Value t51698 = c2_28858; invoke(t51698, NM(204), SITE(32443), nullptr, uint32_t(0)); });
(void)({ const Value t51699 = ink2_28873; set(c2_28858, NM(289), t51699, SITE(32444)); t51699; });
(void)({ const Value t51700 = c2_28858; invoke(t51700, NM(291), SITE(32445), nullptr, uint32_t(0)); });
(void)({ const Value t51701 = c2_28858; invoke(t51701, NM(119), SITE(32446), nullptr, uint32_t(0)); });
(void)({ const Value t51702 = l_28883; ({ const Value t51703[] = {Value(function(w3200, "", 2, {c2_28858, PX_28862, Value(z_28867), Value(m3_28868), PY_28863, world_28861}, 2))}; invoke(t51702, NM(21), SITE(32447), t51703, uint32_t(1)); }); });
(void)({ const Value t51705 = ({ const Value t51704[] = {K2_28856, Value(0.3)}; call(G.shade7_3255, undefined, t51704, uint32_t(2)); }); set(c2_28858, NM(289), t51705, SITE(32448)); t51705; });
(void)({ const Value t51706 = c2_28858; invoke(t51706, NM(291), SITE(32449), nullptr, uint32_t(0)); });
double k_28884 = Jmax(2.0, (Jround((len3_28871 / 1100.0)) + 1.0));
{ double i_28909 = 0.0;
for (; (i_28909 < k_28884); (i_28909 = (i_28909 + 1.0))) {
{
Value X_28910 = ({ Value t51709 = add(a2_28869, Value((G.STOPS_3275 / 2.0))); add(t51709, Value((({ double t51708 = (len3_28871 - G.STOPS_3275); (t51708 * i_28909); }) / (k_28884 - 1.0)))); }); Value x_28911 = ({ const Value t51710[] = {X_28910, Value(z_28867)}; call(PX_28862, undefined, t51710, uint32_t(2)); }); double h4_28912 = (G.STOPS_3275 / 2.0);
if ((less(x_28911, Value((num(get(get(K2_28856, NM(476), SITE(32450)), NM(7), SITE(32451))) - (h4_28912 * m3_28868))), 0) || less(x_28911, add(get(K2_28856, NM(595), SITE(32452)), Value((h4_28912 * m3_28868))), 1))) {
continue;
}
Value P15_28913 = ({ const Value t51711[] = {K2_28856, x_28911, ({ const Value t51712[] = {({ const Value t51713 = world_28861; ({ const Value t51714[] = {X_28910}; invoke(t51713, NM(42), SITE(32453), t51714, uint32_t(1)); }); }), Value(z_28867)}; call(PY_28863, undefined, t51712, uint32_t(2)); }), Value(m3_28868), ink2_28873}; call(G.pen5_3174, undefined, t51711, uint32_t(5)); }); double D11_28914 = G.DECK_3274;
(void)({ const Value t51715 = P15_28913; ({ const Value t51716[] = {Value((-h4_28912)), Value((D11_28914 - 1.8)), Value(G.STOPS_3275), Value(3.0), ({ const Value t51717[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_28872, undefined, t51717, uint32_t(1)); })}; invoke(t51715, NM(476), SITE(32454), t51716, uint32_t(5)); }); });
(void)({ const Value t51718 = P15_28913; ({ const Value t51719[] = {listed({listed({Value(((-h4_28912) - 1.0)), Value((D11_28914 + 5.4))}), listed({Value(((-h4_28912) * 0.5)), Value((D11_28914 + 7.6)), Value(0.0), Value((D11_28914 + 7.6))}), listed({Value((h4_28912 * 0.5)), Value((D11_28914 + 7.6)), Value((h4_28912 + 1.0)), Value((D11_28914 + 5.4))}), listed({Value((h4_28912 * 0.5)), Value((D11_28914 + 6.7)), Value(0.0), Value((D11_28914 + 6.7))}), listed({Value(((-h4_28912) * 0.5)), Value((D11_28914 + 6.7)), Value(((-h4_28912) - 1.0)), Value((D11_28914 + 5.4))})}), ({ const Value t51720[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_28872, undefined, t51720, uint32_t(1)); })}; invoke(t51718, NM(747), SITE(32455), t51719, uint32_t(2)); }); });
(void)({ const Value t51721 = P15_28913; ({ const Value t51722[] = {({ const Value t51723 = global(NM(122), SITE(32456)); ({ const Value t51724[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3201, "", 2, {Value(h4_28912), Value(D11_28914)}, 2))}; invoke(t51723, NM(123), SITE(32457), t51724, uint32_t(2)); }); }), ({ const Value t51725[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_28872, undefined, t51725, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_28868)))}; invoke(t51721, NM(210), SITE(32458), t51722, uint32_t(3)); }); });
(void)({ const Value t51726 = P15_28913; ({ const Value t51727[] = {Value((-6.0)), Value((D11_28914 - 0.9)), Value(12.0), Value(1.4), ({ const Value t51728[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_28872, undefined, t51728, uint32_t(1)); })}; invoke(t51726, NM(476), SITE(32459), t51727, uint32_t(5)); }); });
(void)({ const Value t51729 = P15_28913; ({ const Value t51730[] = {({ Value t51732 = listed({TX(2206), TX(2207), TX(2208), TX(2209), TX(2210)}); element(t51732, Jmod(({ double t51731 = i_28909; (t51731 + std::floor((num(get(t_28857, NM(103), SITE(32460))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D11_28914 - 0.62)), Value(0.85), ({ const Value t51733[] = {G.WHITE15_3250, Value(0.95)}; call(css12_28860, undefined, t51733, uint32_t(2)); })}; invoke(t51729, NM(39), SITE(32461), t51730, uint32_t(5)); }); });
for (Walk t51734(listed({Value((-1.0)), Value(1.0)})); t51734.next();) { Value d_28917 = t51734.now();
{
(void)({ const Value t51735 = P15_28913; ({ const Value t51736[] = {listed({listed({Value(((num(d_28917) * h4_28912) * 0.72)), Value((D11_28914 - 1.8))}), listed({Value((num(d_28917) * ((h4_28912 * 0.72) + 2.4))), Value((D11_28914 - 1.8))}), listed({Value((num(d_28917) * ((h4_28912 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_28917) * ((h4_28912 * 0.72) - 12.4))), Value(0.0)})}), dk_28875}; invoke(t51735, NM(562), SITE(32462), t51736, uint32_t(2)); }); });
}
}
if (less(get(L5_28859, NM(65), SITE(32463)), Value(0.01), 1)) {
(void)({ const Value t51737[] = {K2_28856, P15_28913, ({ const Value t51738 = global(NM(122), SITE(32464)); ({ const Value t51739[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w3202, "", 2, {Value(h4_28912), Value(D11_28914)}, 2))}; invoke(t51738, NM(123), SITE(32465), t51739, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t51737, uint32_t(6)); });
}
{ double e_28920 = 0.0;
for (; (e_28920 < 5.0); (e_28920 = (e_28920 + 1.0))) {
if (less(({ const Value t51741[] = {Value(i_28909), Value(e_28920), Value(double(i32(num(get(t_28857, NM(103), SITE(32466)))) | i32(0.0)))}; call(G.hash_268, undefined, t51741, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t51742 = P15_28913; ({ const Value t51743[] = {listed({listed({listed({Value((((-h4_28912) + 8.0) + (e_28920 * 10.0))), Value((D11_28914 + 1.2))}), listed({Value((((-h4_28912) + 8.0) + (e_28920 * 10.0))), Value((D11_28914 + 2.4))})})}), ({ const Value t51744[] = {({ Value t51745 = G.FRUIT3_3236; element(t51745, e_28920); })}; call(mat5_28872, undefined, t51744, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_28868)))}; invoke(t51742, NM(210), SITE(32467), t51743, uint32_t(3)); }); });
(void)({ const Value t51746 = P15_28913; ({ const Value t51747[] = {Value((((-h4_28912) + 8.0) + (e_28920 * 10.0))), Value((D11_28914 + 2.6)), Value(0.14), ({ const Value t51748[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_28872, undefined, t51748, uint32_t(1)); }), Value(false)}; invoke(t51746, NM(349), SITE(32468), t51747, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// R6 105153
Value f3214(Value q2_29015, Value world_29004, Value K2_28991) { 
return (equal(Value(kindOf(get(q2_29015, NM(1701), SITE(32604)))), TX(543)) ? ({ const Value t51941 = q2_29015; ({ const Value t51942[] = {Value(Jmod(num(({ Value t51943 = get(world_29004, NM(629), SITE(32599)); add(t51943, Value((num(get(get(K2_28991, NM(268), SITE(32600)), NM(174), SITE(32601))) / 24.0))); })), 365.0))}; invoke(t51941, NM(1701), SITE(32602), t51942, uint32_t(1)); }); }) : ({ const Value t51944 = get(q2_29015, NM(1701), SITE(32603)); truthy(t51944) ? t51944 : Value(100000.0); }));
}
// spread3 111265
double f3303(double n3_29852, Box* i_29845, Value world_29833) { Globals& G = *now_; 
Value v_29853 = ({ double t53547 = ((num(i_29845->v) * 0.6180339887) * ((n3_29852 == 1.0) ? 1.0 : 2.0)); add(Value(t53547), ({ const Value t53546[] = {get(world_29833, NM(492), SITE(33553)), Value(2370.0), Value(n3_29852)}; call(G.hash_268, undefined, t53546, uint32_t(3)); })); });
return (num(v_29853) - std::floor(num(v_29853)));
}
// ground8 111872
Value f3334(double X_30146, Value PY_30138, Value K2_30120, Value z_30122) { 
return add(({ const Value t54177[] = {({ const Value t54178 = get(K2_30120, NM(104), SITE(33874)); ({ const Value t54179[] = {Value(X_30146), z_30122}; invoke(t54178, NM(81), SITE(33875), t54179, uint32_t(2)); }); }), z_30122}; call(PY_30138, undefined, t54177, uint32_t(2)); }), Value(1.0));
}
// kiosk 116643
Value w3408(const Call& c) { (void)c;   const Value U2_30720 = c.fn->held_()[0]; const double X_30722 = num(c.fn->held_()[1]); const double z_30723 = num(c.fn->held_()[2]); const Value kiosk2_30726 = c.fn->held_()[3];  Value k_30758 = c[0]; 
return ({ const Value t55747 = U2_30720; ({ const Value t55748[] = {TX(2298), Value(X_30722), Value(z_30723), Value(3.0), Value(3.0), k_30758, kiosk2_30726}; invoke(t55747, NM(1143), SITE(34760), t55748, uint32_t(7)); }); });
}
// function 117328
Value w3474(const Call& c) { (void)c;   const double X_31229 = num(c.fn->held_()[0]); const Value K2_31141 = c.fn->held_()[1]; const Value Q6_31142 = c.fn->held_()[2]; const double z_31231 = num(c.fn->held_()[3]); const Value r4_31228 = c.fn->held_()[4]; const Value busy3_31148 = c.fn->held_()[5];   
{ double e_31239 = 0.0;
for (; (e_31239 < 2.0); (e_31239 = (e_31239 + 1.0))) {
{
double x_31240 = ((X_31229 + (e_31239 * 3.0)) - 1.5);
(void)f3493(K2_31141, Q6_31142, x_31240, z_31231, less(({ const Value t56857[] = {Value((5.0 + e_31239))}; call(r4_31228, undefined, t56857, uint32_t(1)); }), busy3_31148, 0));
}
} }
return undefined;
}
// F6 117665
Value f3527(double z_31485, Value q2_31486, double u_31487, Value mixc18_31465, Value fog_31477, Value L5_31463) { 
return ({ const Value t57583[] = {f3526(q2_31486, mixc18_31465, L5_31463), fog_31477, Value(u_31487)}; call(mixc18_31465, undefined, t57583, uint32_t(3)); });
}
// function 119110
Value w3639(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32332 = c.fn->held_()[0]; const double sd_32333 = num(c.fn->held_()[1]);  Value B14_32336 = c[0]; 
return ({ const Value t59368 = G.PANEL_3768; const Value t59369 = element(t59368, k_32332); ({ const Value t59370[] = {B14_32336, Value(12.0), Value(G.H4_3749), Value(sd_32333)}; call(t59369, t59368, t59370, uint32_t(4)); }); });
}
// function 123216
Value w3844(const Call& c) { (void)c;     Value v_33913 = c[0]; 
return Value((num(v_33913) * 0.9));
}
// function 123378
Value w3857(const Call& c) { (void)c;     Value v_33985 = c[0]; 
return Value((num(v_33985) * 0.86));
}
// shrines 124501
Value f3962(Value K2_34727, Value i_34728, Value T6_34729) { Globals& G = *now_; 
Value P15_34730 = ({ const Value t65062[] = {K2_34727, T6_34729}; call(G.at10_4012, undefined, t65062, uint32_t(2)); }); Value s2_34731 = get(i_34728, NM(492), SITE(40038)); Value f3_34732 = ({ const Value t65063[] = {K2_34727}; call(G.near6_3171, undefined, t65063, uint32_t(1)); }); bool red_34733 = less(({ const Value t65064 = T6_34729; ({ const Value t65065[] = {Value(1.0)}; invoke(t65064, NM(61), SITE(40039), t65065, uint32_t(1)); }); }), Value(0.4), 0); double w_34734 = (8.0 + (3.0 * num(({ const Value t65066 = T6_34729; ({ const Value t65067[] = {Value(2.0)}; invoke(t65066, NM(61), SITE(40040), t65067, uint32_t(1)); }); }))));
(void)({ const Value t65068[] = {K2_34727, P15_34730, listed({listed({Value((-12.0)), Value(16.0), TX(2387)}), listed({Value((-8.0)), Value(13.0), TX(2445)}), listed({Value(9.0), Value(15.0), TX(2387)}), listed({Value(13.0), Value(18.0), TX(2387)}), listed({Value(17.0), Value(11.0), TX(2445)})}), s2_34731}; call(G.trees_4017, undefined, t65068, uint32_t(4)); });
(void)f3925(K2_34727, P15_34730, 2.0, w_34734, made(SHAPE(643), {s2_34731, Value(red_34733)}));
(void)({ const Value t65069[] = {K2_34727, P15_34730, Value((-7.6)), Value(5.4), (red_34733 ? G.VERM_3889 : listed({Value(150.0), Value(146.0), Value(136.0)})), made(SHAPE(644), {(less(({ const Value t65072 = T6_34729; ({ const Value t65073[] = {Value(3.0)}; invoke(t65072, NM(61), SITE(40041), t65073, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Value t65071 = listed({TX(2516), TX(2517), TX(2518), TX(2519)}); element(t65071, ({ const Value t65070[] = {s2_34731, Value(4.0)}; call(G.mod2_3958, undefined, t65070, uint32_t(2)); })); }) : null), Value(1.0), Value(!red_34733)})}; call(G.torii_3915, undefined, t65069, uint32_t(6)); });
for (Walk t65074(listed({Value((-11.6)), Value((-4.0))})); t65074.next();) { Value a2_34735 = t65074.now();
(void)({ const Value t65075[] = {K2_34727, P15_34730, a2_34735, Value(1.9)}; call(G.lantern_4006, undefined, t65075, uint32_t(4)); });
}
(void)({ const Value t65076 = P15_34730; ({ const Value t65077[] = {Value(12.0), Value(0.0), Value(3.0), Value(0.8), ({ const Value t65078[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_34732, undefined, t65078, uint32_t(1)); })}; invoke(t65076, NM(476), SITE(40042), t65077, uint32_t(5)); }); });
(void)({ const Value t65079 = P15_34730; ({ const Value t65080[] = {listed({listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(2.5)})}), listed({listed({Value(15.2), Value(0.0)}), listed({Value(15.2), Value(2.5)})})}), ({ const Value t65081[] = {element(G.WOOD5_4001, 0.0)}; call(f3_34732, undefined, t65081, uint32_t(1)); }), Value(1.6)}; invoke(t65079, NM(210), SITE(40043), t65080, uint32_t(3)); }); });
(void)({ const Value t65082 = P15_34730; ({ const Value t65083[] = {listed({listed({Value(11.2), Value(2.4)}), listed({Value(13.5), Value(3.5)}), listed({Value(15.8), Value(2.4)})}), ({ const Value t65084[] = {element(G.TILE5_4000, 0.0)}; call(f3_34732, undefined, t65084, uint32_t(1)); })}; invoke(t65082, NM(562), SITE(40044), t65083, uint32_t(2)); }); });
if (((less(({ const Value t65085 = T6_34729; ({ const Value t65086[] = {Value(5.0)}; invoke(t65085, NM(61), SITE(40045), t65086, uint32_t(1)); }); }), Value(0.6), 0) && less(({ const Value t65087[] = {K2_34727}; call(G.hourOf_3893, undefined, t65087, uint32_t(1)); }), Value(6.0), 1)) && less(({ const Value t65088[] = {K2_34727}; call(G.hourOf_3893, undefined, t65088, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t65089 = K2_34727; ({ const Value t65090[] = {add(get(i_34728, NM(103), SITE(40046)), Value(1.0)), Value((num(get(i_34728, NM(493), SITE(40047))) - 0.3)), ({ Obj* t65091 = object(2); copyInto(t65091, ({ const Value t65092 = K2_34727; ({ const Value t65093[] = {s2_34731}; invoke(t65092, NM(631), SITE(40048), t65093, uint32_t(1)); }); })); t65091->put(NM(370), Value(1.0)); Value{t65091}; })}; invoke(t65089, NM(505), SITE(40049), t65090, uint32_t(3)); }); });
}
return undefined;
}
Value w3962(const Call& c) { (void)c;  return Value(f3962(c[0], c[1], c[2])); }
// farm 124830
Value f3986(Value K2_34966, Value P15_34967, double x_34968, Value s2_34969, Value o_34970) { Globals& G = *now_; if (missing(o_34970)) o_34970 = Value(object()); 
Value f3_34971 = ({ const Value t65887[] = {K2_34966}; call(G.near6_3171, undefined, t65887, uint32_t(1)); }); Value tile2_34973 = ({ const Value t65888[] = {({ Value t65890 = G.TILE5_4000; element(t65890, ({ const Value t65889[] = {s2_34969, Value(3.0)}; call(G.mod2_3958, undefined, t65889, uint32_t(2)); })); })}; call(f3_34971, undefined, t65888, uint32_t(1)); }); Value wood5_34974 = ({ const Value t65891[] = {({ Value t65893 = G.WOOD5_4001; element(t65893, ({ const Value t65892[] = {add(s2_34969, Value(1.0)), Value(3.0)}; call(G.mod2_3958, undefined, t65892, uint32_t(2)); })); })}; call(f3_34971, undefined, t65891, uint32_t(1)); }); double w_34975 = 15.0;
(void)({ const Value t65894 = P15_34967; ({ const Value t65895[] = {Value((x_34968 - (w_34975 / 2.0))), Value(0.0), Value(w_34975), Value(3.4), ({ const Value t65896[] = {G.PLASTER4_4002}; call(f3_34971, undefined, t65896, uint32_t(1)); })}; invoke(t65894, NM(476), SITE(40465), t65895, uint32_t(5)); }); });
(void)({ const Value t65897[] = {K2_34966, P15_34967, Value((x_34968 - (w_34975 * 0.44))), Value(0.7), Value((w_34975 * 0.42)), Value(1.9), Value(6.0), s2_34969, wood5_34974}; call(G.shoji_4004, undefined, t65897, uint32_t(9)); });
(void)({ const Value t65898[] = {K2_34966, P15_34967, Value((x_34968 + (w_34975 * 0.04))), Value(0.7), Value((w_34975 * 0.26)), Value(1.9), Value(4.0), add(s2_34969, Value(1.0)), wood5_34974}; call(G.shoji_4004, undefined, t65898, uint32_t(9)); });
(void)({ const Value t65899 = P15_34967; ({ const Value t65900[] = {Value((x_34968 + (w_34975 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood5_34974}; invoke(t65899, NM(476), SITE(40466), t65900, uint32_t(5)); }); });
(void)({ const Value t65901 = P15_34967; ({ const Value t65902[] = {Value((x_34968 - (w_34975 / 2.0))), Value(0.0), Value(w_34975), Value(0.6), wood5_34974, Value(false)}; invoke(t65901, NM(476), SITE(40467), t65902, uint32_t(6)); }); });
(void)({ const Value t65903[] = {K2_34966, P15_34967, Value(x_34968), Value(w_34975), Value(3.3), Value(2.2), tile2_34973, made(SHAPE(647), {Value(1.3), TX(607), Value(false)})}; call(G.roof4_3913, undefined, t65903, uint32_t(8)); });
(void)({ const Value t65904 = P15_34967; ({ const Value t65905[] = {Value((x_34968 - (w_34975 * 0.27))), Value(4.9), Value((w_34975 * 0.54)), Value(1.7), ({ const Value t65906[] = {G.PLASTER4_4002}; call(f3_34971, undefined, t65906, uint32_t(1)); })}; invoke(t65904, NM(476), SITE(40468), t65905, uint32_t(5)); }); });
(void)({ const Value t65907[] = {K2_34966, P15_34967, Value((x_34968 - (w_34975 * 0.22))), Value(5.2), Value((w_34975 * 0.44)), Value(1.1), Value(6.0), add(s2_34969, Value(2.0)), wood5_34974}; call(G.shoji_4004, undefined, t65907, uint32_t(9)); });
(void)({ const Value t65908[] = {K2_34966, P15_34967, Value(x_34968), Value((w_34975 * 0.54)), Value(6.5), Value(2.4), tile2_34973, made(SHAPE(622), {Value(1.0)})}; call(G.roof4_3913, undefined, t65908, uint32_t(8)); });
(void)({ const Value t65909[] = {K2_34966, P15_34967, Value((x_34968 + (w_34975 * 0.72))), Value(6.0), add(s2_34969, Value(1.0))}; call(G.storehouse_4011, undefined, t65909, uint32_t(5)); });
(void)({ const Value t65910 = P15_34967; ({ const Value t65911[] = {Value(((x_34968 - w_34975) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t65912[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_34971, undefined, t65912, uint32_t(1)); })}; invoke(t65910, NM(476), SITE(40469), t65911, uint32_t(5)); }); });
(void)({ const Value t65913 = P15_34967; ({ const Value t65914[] = {Value(((x_34968 - w_34975) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t65915[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_34971, undefined, t65915, uint32_t(1)); })}; invoke(t65913, NM(476), SITE(40470), t65914, uint32_t(5)); }); });
(void)({ const Value t65916 = P15_34967; ({ const Value t65917[] = {listed({listed({Value(((x_34968 - w_34975) - 3.6)), Value(3.1)}), listed({Value(((x_34968 - w_34975) - 3.0)), Value(4.2)}), listed({Value(((x_34968 - w_34975) + 5.0)), Value(4.4)}), listed({Value(((x_34968 - w_34975) + 5.6)), Value(3.1)})}), ({ const Value t65918[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_34971, undefined, t65918, uint32_t(1)); })}; invoke(t65916, NM(562), SITE(40471), t65917, uint32_t(2)); }); });
(void)({ const Value t65919[] = {K2_34966, P15_34967, Value((x_34968 - (w_34975 * 0.56))), Value(4.4), TX(2538), ({ const Value t65920[] = {s2_34969, Value(6.0)}; call(G.mod2_3958, undefined, t65920, uint32_t(2)); })}; call(G.grow2_3945, undefined, t65919, uint32_t(6)); });
(void)({ const Value t65921[] = {K2_34966, P15_34967, Value((x_34968 + (w_34975 * 1.24))), Value(5.4), TX(2439), ({ const Value t65922[] = {add(s2_34969, Value(2.0)), Value(6.0)}; call(G.mod2_3958, undefined, t65922, uint32_t(2)); })}; call(G.grow2_3945, undefined, t65921, uint32_t(6)); });
if (truthy(({ const Value t65927 = ({ const bool t65926 = !equal(get(o_34970, NM(1776), SITE(40472)), Value(false)); !t65926 ? Value(t65926) : ({ const Value t65923 = G.WHEN_3897; ({ const Value t65924[] = {({ const Value t65925[] = {K2_34966}; call(G.dayOf2_3892, undefined, t65925, uint32_t(1)); })}; invoke(t65923, NM(1776), SITE(40473), t65924, uint32_t(1)); }); }); }); !truthy(t65927) ? t65927 : Value(less(f3987(5.0, s2_34969), Value(0.55), 0)); }))) {
(void)f3988(K2_34966, P15_34967, (x_34968 - (w_34975 * 0.8)), 11.0, s2_34969);
}
return undefined;
}
// function 129090
Value w4035(const Call& c) { (void)c;     Value q2_35397 = c[0]; 
return ({ const Value t66759 = get(q2_35397, NM(1109), SITE(40934)); truthy(t66759) ? t66759 : Value(0.0); });
}
// function 129117
Value w4039(const Call& c) { (void)c;   const Value w_35424 = c.fn->held_()[0]; const double S03_35421 = num(c.fn->held_()[1]); const Value len3_35422 = c.fn->held_()[2];  Value u_35427 = c[0]; 
return Value(less(({ const Value t66814 = w_35424; ({ const Value t66815[] = {Value((S03_35421 + (num(u_35427) * num(len3_35422)))), Value(function(w4040, "", 1, {}, 2))}; invoke(t66814, NM(267), SITE(40957), t66815, uint32_t(2)); }); }), Value(0.1), 1));
}
// foot8 129271
Value f4067(Value a2_35651, double b_35652, Box* y02_35629, Value sc_35589, Value out10_35591, Value q2_35616, Value v_35627, Value side8_35605, double X_35610) { 
return f4066(a2_35651, b_35652, Value(Jmin((-0.3), (({ Value t67073 = f4065(a2_35651, Value(b_35652), sc_35589, out10_35591, q2_35616, v_35627, side8_35605, X_35610); (num(t67073) - num(y02_35629->v)); }) - 0.8))), q2_35616, v_35627, side8_35605, y02_35629, out10_35591);
}
// function 129846
Value w4174(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36211 = c.fn->held_()[0];  Value e_36217 = c[0]; 
return ({ const Value t68092[] = {sc_36211, get(e_36217, NM(1195), SITE(41954))}; call(G.A__4208, undefined, t68092, uint32_t(2)); });
}
// N36 129903
Value f4191(double k_36307, double x_36308, Value sd_36269) { Globals& G = *now_; 
return ({ const Value t68293[] = {sd_36269, Value(k_36307), Value(x_36308)}; call(G.noise_269, undefined, t68293, uint32_t(3)); });
}
// ends4 130458
Value f4278(Value e_37096, Value T6_37071, Value L5_37059, Value low9_37081, Value c2_37065) { 
{ double j_37097 = 1.0;
for (; ({ double t69498 = j_37097; less(Value(t69498), get(e_37096, NM(126), SITE(42890)), 0); }); (j_37097 = (j_37097 + 1.0))) {
(void)({ Value t69503 = ({ Value t69499 = get(e_37096, NM(117), SITE(42891)); element(t69499, (j_37097 - 1.0)); }); Value t69504 = ({ Value t69500 = get(e_37096, NM(140), SITE(42892)); element(t69500, (j_37097 - 1.0)); }); Value t69505 = ({ Value t69501 = get(e_37096, NM(117), SITE(42893)); element(t69501, j_37097); }); Value t69506 = ({ Value t69502 = get(e_37096, NM(140), SITE(42894)); element(t69502, j_37097); }); f4277(t69503, t69504, t69505, t69506, listed({element(T6_37071, (j_37097 - 1.0)), element(T6_37071, j_37097)}), 0.86, L5_37059, low9_37081, c2_37065); });
} }
return undefined;
}
// P15 130656
Value f4319(Value p_37360, double o_37361, Value h4_37362, Value at19_37329, Value side8_37352) { Globals& G = *now_; 
return ({ const Value t69935[] = {p_37360, Value((num(side8_37352) * num(add(({ Value t69936 = f4315(p_37360, side8_37352); add(t69936, get(G.WALL_1802, NM(442), SITE(43242))); }), Value(o_37361))))), add(get(p_37360, NM(542), SITE(43243)), h4_37362)}; call(at19_37329, undefined, t69935, uint32_t(3)); });
}
// ro 131395
Value f4353(Value p_37675) { 
return add(get(p_37675, NM(1788), SITE(43536)), Value(1.15));
}
Value w4353(const Call& c) { (void)c;  return Value(f4353(c[0])); }
// back6 131920
Value f4377(double k_37821, double m4_37812, double am_37778, double side__37780, double SPRING_37779, Value B14_37761) { 
double u_37822 = (-std::cos(((M_PI * k_37821) / m4_37812)));
return listed({Value((am_37778 + (side__37780 * u_37822))), Value((SPRING_37779 + ((2.95 + (num(get(B14_37761, NM(1829), SITE(43654))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_37822 * u_37822)))))))});
}
// function 135083
Value w4525(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_38953 = c.fn->held_()[0]; const Value sd_38948 = c.fn->held_()[1]; const Value sc_38941 = c.fn->held_()[2]; const Value w_38947 = c.fn->held_()[3]; const Value at19_38946 = c.fn->held_()[4];  Value p_38957 = c[0]; 
Value X_38958 = ({ Value t72365 = get(p_38957, NM(103), SITE(44352)); add(t72365, Value((less(side8_38953, Value(0.0), 1) ? G.OTHER3_4423 : 0.0))); }); double own9_38959 = std::fabs(num(({ const Value t72366[] = {p_38957, Value((num(side8_38953) * G.OUT3_4422))}; call(G.bow2_4151, undefined, t72366, uint32_t(2)); }))); Value wide4_38960 = (truthy(get(p_38957, NM(1855), SITE(44358))) ? ({ const Value t72367[] = {Value(((1.6 * num(({ const Value t72368 = get(p_38957, NM(1855), SITE(44353)); ({ const Value t72369[] = {get(p_38957, NM(1856), SITE(44354)), Value((num(side8_38953) * own9_38959))}; invoke(t72368, NM(1857), SITE(44355), t72369, uint32_t(2)); }); }))) - 0.3)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72367, uint32_t(3)); }) : ({ const Value t72370[] = {Value((1.25 - ((1.25 * own9_38959) * num((less(side8_38953, Value(0.0), 0) ? get(p_38957, NM(1858), SITE(44356)) : get(p_38957, NM(1495), SITE(44357))))))), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72370, uint32_t(3)); })); Value e_38961 = ({ const Value t72371[] = {Value(G.OUT3_4422), Value(f4524(X_38958, sd_38948)), wide4_38960}; call(G.mix3_265, undefined, t72371, uint32_t(3)); }); double n3_38962 = (0.5 + ((f4519(sd_38948, X_38958) - 0.5) * num(wide4_38960))); Value v__38963 = ({ const Value t72372[] = {p_38957, Value((num(side8_38953) * own9_38959))}; call(G.aside_4148, undefined, t72372, uint32_t(2)); }); Value x_38964 = ({ Value t72374 = ({ Value t72373 = get(p_38957, NM(7), SITE(44359)); add(t72373, element(v__38963, 0.0)); }); add(t72374, get(sc_38941, NM(1859), SITE(44360))); }); Value z_38965 = ({ Value t72376 = ({ Value t72375 = get(p_38957, NM(493), SITE(44361)); add(t72375, element(v__38963, 1.0)); }); add(t72376, get(sc_38941, NM(1860), SITE(44362))); }); Value q__38966 = f4522(sc_38941, x_38964, z_38965, get(p_38957, NM(103), SITE(44363)), own9_38959); double here3_38967 = ({ Value t72380 = ({ const Value t72377[] = {get(q__38966, NM(60), SITE(44364)), Value(0.4), Value(0.6)}; call(G.ease_267, undefined, t72377, uint32_t(3)); }); (num(t72380) * (1.0 - num(({ const Value t72378[] = {({ const Value t72379[] = {w_38947, get(p_38957, NM(103), SITE(44365)), side8_38953}; call(G.plateauAt_1490, undefined, t72379, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t72378, uint32_t(3)); })))); }); double away3_38968 = (3400.0 * (1.0 - here3_38967)); Value free4_38969 = get(q__38966, NM(61), SITE(44366)); Value H7_38970 = get(q__38966, NM(140), SITE(44367)); double k_38971 = ((0.3 * num(get(q__38966, NM(302), SITE(44368)))) / 1150.0); double cap5_38972 = ({ double t72385 = (num(wide4_38960) * num(wide4_38960)); (t72385 * ({ double t72384 = (60.0 * num(({ const Value t72381[] = {({ const Value t72382[] = {sd_38948, Value(2004.0), Value((num(X_38958) / 900.0))}; call(G.noise_269, undefined, t72382, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t72381, uint32_t(3)); }))); (t72384 + (10.0 * num(({ const Value t72383[] = {sd_38948, Value(2005.0), Value((num(X_38958) / 170.0))}; call(G.noise_269, undefined, t72383, uint32_t(3)); })))); })); });
double up6_38973 = ({ double t72390 = (num(free4_38969) * num(({ const Value t72386[] = {Value(here3_38967), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t72386, uint32_t(3)); }))); (t72390 * num(((away3_38968 > 1.0) ? ({ const Value t72387[] = {get(({ Value t72388 = add(x_38964, Value(((num(get(p_38957, NM(186), SITE(44369))) * num(side8_38953)) * away3_38968))); Value t72389 = add(z_38965, Value(((num(get(p_38957, NM(126), SITE(44370))) * num(side8_38953)) * away3_38968))); f4522(sc_38941, t72388, t72389, get(p_38957, NM(103), SITE(44371)), own9_38959); }), NM(302), SITE(44372)), Value(500.0), Value(900.0)}; call(G.ease_267, undefined, t72387, uint32_t(3)); }) : Value(1.0)))); });
double q2_38974 = (({ double t72394 = ((({ double t72391 = f4524(add(X_38958, Value(25.0)), sd_38948); (t72391 - f4524(Value((num(X_38958) - 25.0)), sd_38948)); }) * 0.6) * num(wide4_38960)); (t72394 - ({ double t72393 = (190.0 * num(wide4_38960)); (t72393 * ({ double t72392 = f4519(sd_38948, add(X_38958, Value(25.0))); (t72392 - f4519(sd_38948, Value((num(X_38958) - 25.0)))); })); })); }) * num(side8_38953)); double lit8_38975 = ((0.86 + ((0.3 * q2_38974) / (std::fabs(q2_38974) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_38962))))); Value more8_38976 = add(({ const Value t72395[] = {Value(((num(e_38961) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t72395, uint32_t(3)); }), Value((0.3 * (1.0 - here3_38967))));
return made(SHAPE(690), {Value(up6_38973), ({ const Value t72396 = G.BEDS_4429; ({ const Value t72397[] = {Value(function(w4526, "", 2, {Value(cap5_38972), wide4_38960, sd_38948, X_38958, e_38961, Value(n3_38962), sc_38941, at19_38946, p_38957, side8_38953, H7_38970, Value(k_38971), Value(up6_38973), Value(away3_38968), Value(lit8_38975), more8_38976}, 2))}; invoke(t72396, NM(16), SITE(44373), t72397, uint32_t(1)); }); })});
}
// function 137388
Value w4591(const Call& c) { (void)c;   const Value l_39561 = c.fn->held_()[0];  Value i_39576 = c[0]; 
return Value(equal(get(element(l_39561, i_39576), NM(83), SITE(45348)), TX(2613)));
}
// function 137663
Value w4627(const Call& c) { (void)c;     Value q2_39724 = c[0]; 
return Value((Jround((num(element(q2_39724, 1.0)) * 20.0)) / 20.0));
}
// function 138237
Value w4727(const Call& c) { (void)c;   Box* phi_40280 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back6_40305 = truthy(c.fn->held_()[1]);  Value s2_40307 = c[0]; 
return Value(({ double t74813 = ({ double t74810 = ({ double t74809 = std::fabs(num(get(s2_40307, NM(321), SITE(46379)))); Jmax(t74809, std::fabs(num(get(s2_40307, NM(322), SITE(46380))))); }); (t74810 * std::sin(num(phi_40280->v))); }); (t74813 + ({ Value t74812 = (back6_40305 ? ({ Value t74811 = get(s2_40307, NM(129), SITE(46381)); add(t74811, get(s2_40307, NM(1074), SITE(46382))); }) : Value((-num(get(s2_40307, NM(129), SITE(46383)))))); (num(t74812) * std::cos(num(phi_40280->v))); })); }));
}
// function 139666
Value w4839(const Call& c) { (void)c;   const Value S44_40895 = c.fn->held_()[0]; const Value out10_40879 = c.fn->held_()[1]; Box* n3_40922 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_40921 = c.fn->held_()[3]; const double a2_40882 = num(c.fn->held_()[4]); const Value b_40883 = c.fn->held_()[5]; const Value cache2_40884 = c.fn->held_()[6]; const Value sc_40877 = c.fn->held_()[7]; const Value S03_40881 = c.fn->held_()[8];  Value e_40947 = c[0]; Value i_40948 = c[1]; 
if (truthy(({ const bool t76222 = f4850(get(e_40947, NM(477), SITE(47326)), a2_40882, b_40883); !t76222 ? Value(t76222) : ({ const Value t76221 = ({ const bool t76220 = !truthy(get(e_40947, NM(461), SITE(47327))); t76220 ? Value(t76220) : get(S44_40895, NM(565), SITE(47328)); }); truthy(t76221) ? t76221 : Value((Jmod(num(i_40948), 2.0) == 0.0)); }); }))) {
(void)({ const Value t76223 = get(out10_40879, NM(197), SITE(47329)); ({ const Value t76224[] = {({ Obj* t76225 = object(7); t76225->put(NM(124), ({ Value t76226 = get(e_40947, NM(477), SITE(47330)); Value t76227 = f4834(get(e_40947, NM(550), SITE(47331)), s2_40921); f4848(t76226, t76227, get(e_40947, NM(8), SITE(47332)), out10_40879, cache2_40884, sc_40877, S03_40881); })); t76225->put(NM(61), get(e_40947, NM(61), SITE(47333))); t76225->put(NM(186), get(e_40947, NM(186), SITE(47334))); t76225->put(NM(60), get(e_40947, NM(60), SITE(47335))); t76225->put(NM(221), add(Value((num(n3_40922->v) * 2.0)), s2_40921)); copyInto(t76225, get(e_40947, NM(147), SITE(47336))); copyInto(t76225, (truthy(get(e_40947, NM(1817), SITE(47340))) ? made(SHAPE(724), {({ Value t76229 = get(e_40947, NM(477), SITE(47337)); f4848(t76229, f4834(Value(({ Value t76228 = get(e_40947, NM(550), SITE(47338)); (num(t76228) - num(get(e_40947, NM(1817), SITE(47339)))); })), s2_40921), Value(0.05), out10_40879, cache2_40884, sc_40877, S03_40881); })}) : Value(object()))); Value{t76225}; })}; invoke(t76223, NM(2), SITE(47341), t76224, uint32_t(1)); }); });
}
return undefined;
}
// slab4 139567
Value f4853(Value X0_41015, Value X1_41016, double o0_41017, Value o1_41018, Value y_41019, Value c2_41020, double k_41021, Value L5_40878, Value out10_40879, Value cache2_40884, Value sc_40877, Value S03_40881) { if (missing(k_41021)) k_41021 = 3.0; 
return ({ const Value t76288 = L5_40878; ({ const Value t76289[] = {f4848(X0_41015, Value(o0_41017), y_41019, out10_40879, cache2_40884, sc_40877, S03_40881), f4848(X0_41015, o1_41018, y_41019, out10_40879, cache2_40884, sc_40877, S03_40881), f4848(X1_41016, o1_41018, y_41019, out10_40879, cache2_40884, sc_40877, S03_40881), f4848(X1_41016, Value(o0_41017), y_41019, out10_40879, cache2_40884, sc_40877, S03_40881), c2_41020, Value(k_41021)}; invoke(t76288, NM(1749), SITE(47361), t76289, uint32_t(6)); }); });
}
// at19 139981
Value f4882(Value X_41277, double h4_41278, Value A3_41268, Value m3_41271, double o_41274, Value e_41273) { 
Value p_41279 = ({ const Value t76625 = get(A3_41268, NM(1556), SITE(47628)); ({ const Value t76626[] = {add(get(m3_41271, NM(103), SITE(47629)), X_41277), Value(o_41274), Value(h4_41278)}; invoke(t76625, NM(1044), SITE(47630), t76626, uint32_t(3)); }); });
return listed({Value(({ Value t76627 = element(p_41279, 0.0); (num(t76627) - num(element(e_41273, 0.0))); })), Value(({ Value t76628 = element(p_41279, 1.0); (num(t76628) - num(element(e_41273, 1.0))); })), Value(({ Value t76629 = element(p_41279, 2.0); (num(t76629) - num(element(e_41273, 2.0))); }))});
}
// pt 140343
Value f4927(double t_41585, Value a2_41579, Value b_41580, Value sag_41581) { 
return listed({({ Value t77095 = element(a2_41579, 0.0); add(t77095, Value((({ Value t77094 = element(b_41580, 0.0); (num(t77094) - num(element(a2_41579, 0.0))); }) * t_41585))); }), Value(({ Value t77098 = ({ Value t77097 = element(a2_41579, 1.0); add(t77097, Value((({ Value t77096 = element(b_41580, 1.0); (num(t77096) - num(element(a2_41579, 1.0))); }) * t_41585))); }); (num(t77098) - (((4.0 * num(sag_41581)) * t_41585) * (1.0 - t_41585))); })), ({ Value t77100 = element(a2_41579, 2.0); add(t77100, Value((({ Value t77099 = element(b_41580, 2.0); (num(t77099) - num(element(a2_41579, 2.0))); }) * t_41585))); })});
}
// sy 143857
double f5020(Value y_42156, Value A3_42123) { 
return ({ Value t77942 = get(A3_42123, NM(8), SITE(48407)); (num(t77942) - (num(y_42156) * num(get(A3_42123, NM(152), SITE(48408))))); });
}
// bare6 143861
double f5023(Value i_42160, Value p_42161, Value least_42162, Value D11_42139) { if (missing(least_42162)) least_42162 = Value(0.16); 
if (less(element(D11_42139, add(i_42160, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_42163 = element(D11_42139, i_42160); Value v_42164 = element(D11_42139, add(i_42160, Value(1.0))); Value w_42165 = element(D11_42139, add(i_42160, Value(2.0))); double k_42166 = ({ double t77952 = ({ double t77951 = ({ double t77950 = (num(u_42163) * num(element(p_42161, 0.0))); (t77950 + (num(v_42164) * num(element(p_42161, 1.0)))); }); (t77951 + (num(w_42165) * num(element(p_42161, 2.0)))); }); (t77952 / num(element(p_42161, 3.0))); });
if (less(Value(k_42166), least_42162, 2)) {
return 0.0;
}
double a2_42167 = (num(u_42163) - (k_42166 * num(element(p_42161, 0.0)))); double b_42168 = (num(v_42164) - (k_42166 * num(element(p_42161, 1.0)))); double g_42169 = (num(w_42165) - (k_42166 * num(element(p_42161, 2.0)))); double r4_42170 = (((a2_42167 * a2_42167) + (b_42168 * b_42168)) + (g_42169 * g_42169)); double far8_42171 = (less(least_42162, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_42161, 4.0)) * 0.2))); double near15_42172 = (far8_42171 * 0.52);
return ((r4_42170 >= (far8_42171 * far8_42171)) ? 0.0 : ((less(Value(k_42166), add(least_42162, Value(0.16)), 3) ? 1.0 : ((k_42166 - num(least_42162)) / 0.16)) * ((r4_42170 <= (near15_42172 * near15_42172)) ? 1.0 : ((far8_42171 - std::sqrt(r4_42170)) / (far8_42171 - near15_42172)))));
}
// f3 144587
Value w5153(const Call& c) { (void)c;   const double tw_42479 = num(c.fn->held_()[0]); const double kE_42481 = num(c.fn->held_()[1]); const double S44_42469 = num(c.fn->held_()[2]); const double sideY_42478 = num(c.fn->held_()[3]); const double th2_42480 = num(c.fn->held_()[4]); const double TT_42471 = num(c.fn->held_()[5]);  Value p_42893 = c[0]; 
return ({ double t79516 = (-num(element(p_42893, 0.0))); f5111(Value(t79516), element(p_42893, 1.0), Value(1.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); });
}
// function 144627
Value w5166(const Call& c) { (void)c;   const Value back0_42729 = c.fn->held_()[0]; const Value len3_42475 = c.fn->held_()[1];  Value u_42932 = c[0]; 
return add(back0_42729, Value((num(u_42932) * (num(len3_42475) - num(back0_42729)))));
}
// function 144634
Value w5170(const Call& c) { (void)c;      
return null;
}
// function 144957
Value w5236(const Call& c) { (void)c;   const Value x03_43408 = c.fn->held_()[0];  Value p_43423 = c[0]; 
return listed({add(element(p_43423, 0.0), x03_43408), element(p_43423, 1.0), element(p_43423, 2.0)});
}
// pits 147515
Value f5306(Value A3_43774, Value s2_43775, double from4_43776, Value K2_43777, Value L5_43778, double veil4_43779, double cover3_43780, Value wet7_43781) { Globals& G = *now_; 
Value w_43782 = get(A3_43774, NM(4), SITE(49709));
if (truthy(({ const Value t80248 = get(w_43782, NM(482), SITE(49710)); truthy(t80248) ? t80248 : get(A3_43774, NM(606), SITE(49711)); }))) {
return undefined;
}
Value age2_43783 = ({ const Value t80249[] = {w_43782}; call(G.ageOf_1840, undefined, t80249, uint32_t(1)); }); Value l_43784 = ({ const Value t80250 = age2_43783; ({ const Value t80251[] = {Value(from4_43776), add(s2_43775, Value(G.SEEN4_4871))}; invoke(t80250, NM(1974), SITE(49712), t80251, uint32_t(2)); }); }); Value gl_43785 = get(A3_43774, NM(522), SITE(49713)); Value T6_43786 = get(A3_43774, NM(1556), SITE(49714)); Value E2_43787 = get(A3_43774, NM(287), SITE(49715));
if (!truthy(lengthOf(l_43784, SITE(49716)))) {
return undefined;
}
double n3_43788 = 0.0;
for (Walk t80252(l_43784); t80252.next();) { Value p_43800 = t80252.now();
{
Value more8_43801 = ({ Value t80253 = G.MORE2_4879; element(t80253, get(p_43800, NM(152), SITE(49717))); }); double a0_43802 = (({ Value t80254 = get(p_43800, NM(103), SITE(49718)); (num(t80254) - num(get(p_43800, NM(85), SITE(49719)))); }) - num(more8_43801)); Value b0_43803 = add(({ Value t80255 = get(p_43800, NM(103), SITE(49720)); add(t80255, get(p_43800, NM(85), SITE(49721))); }), more8_43801); Value q2_43804 = ({ const Value t80256 = w_43782; ({ const Value t80257[] = {get(p_43800, NM(103), SITE(49722))}; invoke(t80256, NM(497), SITE(49723), t80257, uint32_t(1)); }); }); double r4_43805 = (({ double t80259 = G.OURS_289; (t80259 - num(({ const Value t80258[] = {q2_43804}; call(G.nearOf_298, undefined, t80258, uint32_t(1)); }))); }) - 0.01); double left_43806 = (({ double t80261 = G.OURS_289; (t80261 - num(({ const Value t80260[] = {q2_43804}; call(G.farOf_299, undefined, t80260, uint32_t(1)); }))); }) + 0.01); double x02_43807 = ({ double t80263 = Jmax(left_43806, (({ Value t80262 = get(p_43800, NM(7), SITE(49724)); (num(t80262) - num(get(p_43800, NM(4), SITE(49725)))); }) - num(more8_43801))); (t80263 - num(get(p_43800, NM(7), SITE(49726)))); }); double x12_43808 = ({ double t80265 = Jmin(r4_43805, num(add(({ Value t80264 = get(p_43800, NM(7), SITE(49727)); add(t80264, get(p_43800, NM(4), SITE(49728))); }), more8_43801))); (t80265 - num(get(p_43800, NM(7), SITE(49729)))); }); double m3_43809 = Jmax(1.0, std::ceil(({ double t80266 = (num(b0_43803) - a0_43802); (t80266 / G.STEP11_4873); })));
if ((((x12_43808 <= x02_43807) || less(b0_43803, Value(from4_43776), 0)) || ({ double t80268 = ({ double t80267 = n3_43788; (t80267 + ((m3_43809 * 6.0) * G.V2_4872)); }); less(Value(t80268), lengthOf(G.F4_4875, SITE(49730)), 1); }))) {
continue;
}
{ double i_43810 = 0.0;
for (; (i_43810 < m3_43809); (i_43810 = (i_43810 + 1.0))) {
{
double a3_43811 = (a0_43802 + (({ double t80270 = (num(b0_43803) - a0_43802); (t80270 * i_43810); }) / m3_43809)); double b2_43812 = (a0_43802 + (({ double t80271 = (num(b0_43803) - a0_43802); (t80271 * (i_43810 + 1.0)); }) / m3_43809)); Value ya_43813 = ({ const Value t80272 = w_43782; ({ const Value t80273[] = {Value(a3_43811)}; invoke(t80272, NM(42), SITE(49731), t80273, uint32_t(1)); }); }); Value yb_43814 = ({ const Value t80274 = w_43782; ({ const Value t80275[] = {Value(b2_43812)}; invoke(t80274, NM(42), SITE(49732), t80275, uint32_t(1)); }); });
(void)({ const Value t80276 = T6_43786; ({ const Value t80277[] = {Value(a3_43811), G.Q3_4876}; invoke(t80276, NM(81), SITE(49733), t80277, uint32_t(2)); }); });
(void)({ const Value t80278 = T6_43786; ({ const Value t80279[] = {Value(b2_43812), G.R4_4877}; invoke(t80278, NM(81), SITE(49734), t80279, uint32_t(2)); }); });
for (Walk t80280(G.CORNER3_4878); t80280.next();) { const Value t80281 = listOf(t80280.now()); Value e_43815 = element(t80281, 0.0); Value k2_43816 = element(t80281, 1.0);
{
Value t_43817 = (truthy(e_43815) ? G.R4_4877 : G.Q3_4876); double o_43818 = (less(k2_43816, Value(0.0), 0) ? x02_43807 : x12_43808); Value z_43819 = add(get(p_43800, NM(7), SITE(49735)), Value(o_43818));
(void)({ Value t80286 = G.F4_4875; double t80287 = ({ const double t80284 = n3_43788; n3_43788 = (t80284 + 1.0); t80284; }); ({ const double t80285 = ({ Value t80283 = ({ Value t80282 = get(t_43817, NM(7), SITE(49736)); add(t80282, Value((std::cos(num(get(t_43817, NM(60), SITE(49737)))) * num(z_43819)))); }); (num(t80283) - num(element(E2_43787, 0.0))); }); put(t80286, Value(t80287), Value(t80285)); t80285; }); });
(void)({ Value t80291 = G.F4_4875; double t80292 = ({ const double t80289 = n3_43788; n3_43788 = (t80289 + 1.0); t80289; }); ({ const double t80290 = ({ Value t80288 = (truthy(e_43815) ? yb_43814 : ya_43813); (num(t80288) - num(element(E2_43787, 1.0))); }); put(t80291, Value(t80292), Value(t80290)); t80290; }); });
(void)({ Value t80297 = G.F4_4875; double t80298 = ({ const double t80295 = n3_43788; n3_43788 = (t80295 + 1.0); t80295; }); ({ const double t80296 = ({ Value t80294 = ({ Value t80293 = get(t_43817, NM(493), SITE(49738)); add(t80293, Value((std::sin(num(get(t_43817, NM(60), SITE(49739)))) * num(z_43819)))); }); (num(t80294) - num(element(E2_43787, 2.0))); }); put(t80297, Value(t80298), Value(t80296)); t80296; }); });
(void)({ Value t80301 = G.F4_4875; ({ const double t80300 = o_43818; put(t80301, Value(({ const double t80299 = n3_43788; n3_43788 = (t80299 + 1.0); t80299; })), Value(t80300)); t80300; }); });
(void)({ Value t80305 = G.F4_4875; double t80306 = ({ const double t80303 = n3_43788; n3_43788 = (t80303 + 1.0); t80303; }); ({ const double t80304 = ({ double t80302 = (truthy(e_43815) ? b2_43812 : a3_43811); (t80302 - num(get(p_43800, NM(103), SITE(49740)))); }); put(t80305, Value(t80306), Value(t80304)); t80304; }); });
(void)({ Value t80310 = G.F4_4875; double t80311 = ({ const double t80308 = n3_43788; n3_43788 = (t80308 + 1.0); t80308; }); ({ const Value t80309 = ({ Value t80307 = get(p_43800, NM(152), SITE(49741)); add(t80307, Value(Jmin(0.9, num(get(p_43800, NM(64), SITE(49742)))))); }); put(t80310, Value(t80311), t80309); t80309; }); });
(void)({ Value t80314 = G.F4_4875; double t80315 = ({ const double t80312 = n3_43788; n3_43788 = (t80312 + 1.0); t80312; }); ({ const Value t80313 = get(p_43800, NM(7), SITE(49743)); put(t80314, Value(t80315), t80313); t80313; }); });
(void)({ Value t80318 = G.F4_4875; double t80319 = ({ const double t80316 = n3_43788; n3_43788 = (t80316 + 1.0); t80316; }); ({ const Value t80317 = get(p_43800, NM(492), SITE(49744)); put(t80318, Value(t80319), t80317); t80317; }); });
(void)({ Value t80322 = G.F4_4875; double t80323 = ({ const double t80320 = n3_43788; n3_43788 = (t80320 + 1.0); t80320; }); ({ const Value t80321 = get(p_43800, NM(549), SITE(49745)); put(t80322, Value(t80323), t80321); t80321; }); });
{ double c2_43820 = 0.0;
for (; (c2_43820 < 16.0); (c2_43820 = (c2_43820 + 1.0))) {
(void)({ Value t80328 = G.F4_4875; double t80329 = ({ const double t80326 = n3_43788; n3_43788 = (t80326 + 1.0); t80326; }); ({ const Value t80327 = ({ Value t80325 = get(p_43800, NM(365), SITE(49746)); element(t80325, c2_43820); }); put(t80328, Value(t80329), t80327); t80327; }); });
} }
}
}
}
} }
}
}
if (!truthy(n3_43788)) {
return undefined;
}
Value sun_43789 = get(get(K2_43777, NM(602), SITE(49747)), NM(575), SITE(49748)); double up6_43790 = Jmax(0.02, std::sin(num(get(sun_43789, NM(605), SITE(49749))))); double at19_43791 = ({ Value t80332 = add(s2_43775, Value(25.0)); Jmin(num(t80332), num(get(({ const Value t80330 = l_43784; ({ const Value t80331[] = {Value((-1.0))}; invoke(t80330, NM(81), SITE(49750), t80331, uint32_t(1)); }); }), NM(103), SITE(49751)))); }); Value k_43792 = ({ const Value t80333 = age2_43783; ({ const Value t80334[] = {Value(at19_43791)}; invoke(t80333, NM(256), SITE(49752), t80334, uint32_t(1)); }); }); Value Z7_43793 = ({ const Value t80335 = w_43782; ({ const Value t80336[] = {Value(at19_43791)}; invoke(t80335, NM(497), SITE(49753), t80336, uint32_t(1)); }); }); Value M7_43794 = f883(w_43782, Value(at19_43791)); Value a2_43796 = get(({ const Value t80337 = T6_43786; ({ const Value t80338[] = {s2_43775, G.Q3_4876}; invoke(t80337, NM(81), SITE(49754), t80338, uint32_t(2)); }); }), NM(60), SITE(49755)); Value b_43797 = get(({ const Value t80339 = T6_43786; ({ const Value t80340[] = {add(s2_43775, Value(60.0)), G.R4_4877}; invoke(t80339, NM(81), SITE(49756), t80340, uint32_t(2)); }); }), NM(60), SITE(49757)); const Value t80343 = listOf(({ const Value t80341 = age2_43783; ({ const Value t80342[] = {Value(at19_43791)}; invoke(t80341, NM(1530), SITE(49758), t80342, uint32_t(1)); }); })); Value mud_43798 = element(t80343, 0.0); Value sand3_43799 = element(t80343, 1.0);
(void)({ const Value t80344 = gl_43785; ({ const Value t80345[] = {TX(2764), made(SHAPE(786), {listed({Value(({ double t80346 = std::sin(num(get(sun_43789, NM(608), SITE(49759)))); (t80346 * std::cos(num(get(sun_43789, NM(605), SITE(49760))))); })), Value(up6_43790), Value(({ double t80347 = (-std::cos(num(get(sun_43789, NM(608), SITE(49761))))); (t80347 * std::cos(num(get(sun_43789, NM(605), SITE(49762))))); })), Value(({ double t80349 = Jmin(1.0, num(get(L5_43778, NM(585), SITE(49763)))); (t80349 * num(({ const Value t80348[] = {Value(std::sin(num(get(sun_43789, NM(605), SITE(49764))))), Value((-0.02)), Value(0.06)}; call(G.ease_267, undefined, t80348, uint32_t(3)); }))); }))}), listed({a2_43796, Value(((num(b_43797) - num(a2_43796)) / 60.0)), Value(cover3_43780), Value(veil4_43779)}), mud_43798, sand3_43799, wet7_43781, (truthy(({ const Value t80352 = get(M7_43794, NM(452), SITE(49768)); !truthy(t80352) ? t80352 : Value(!equal(get(M7_43794, NM(452), SITE(49769)), TX(92))); })) ? ({ const Value t80350 = f5307(get(M7_43794, NM(452), SITE(49765)), k_43792); ({ const Value t80351[] = {Value(function(w5309, "", 2, {}, 2))}; invoke(t80350, NM(16), SITE(49766), t80351, uint32_t(1)); }); }) : f5307(get(M7_43794, NM(452), SITE(49767)), k_43792)), listed({Value(1.78), Value((-num(add(({ double t80355 = (3.7 * (num(({ Value t80353 = get(Z7_43793, NM(126), SITE(49770)); add(t80353, get(Z7_43793, NM(302), SITE(49771))); })) - 1.0)); add(Value(t80355), ({ const Value t80354 = get(Z7_43793, NM(1422), SITE(49772)); truthy(t80354) ? t80354 : Value(0.0); })); }), Value(1.78)))))})})}; invoke(t80344, NM(839), SITE(49773), t80345, uint32_t(2)); }); });
(void)({ const Value t80356 = gl_43785; ({ const Value t80357[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80356, NM(76), SITE(49774), t80357, uint32_t(2)); }); });
(void)({ const Value t80358 = gl_43785; ({ const Value t80359[] = {TX(2764), G.F4_4875, Value(n3_43788)}; invoke(t80358, NM(1015), SITE(49775), t80359, uint32_t(3)); }); });
return undefined;
}
// table11 155624
Value w5389(const Call& c) { (void)c;     Value t_44547 = c[0]; Value r4_44548 = restArgs(c, 1); 
Value s2_44549 = ({ const Value t82016 = r4_44548; ({ const Value t82017[] = {TX(2)}; invoke(t82016, NM(17), SITE(50980), t82017, uint32_t(1)); }); });
return (truthy(s2_44549) ? glue({TX(2857), t_44547, TX(2858), s2_44549, TX(2859)}) : TX(2));
}
// function 170914
Value w5559(const Call& c) { (void)c;   const Value id_45608 = c.fn->held_()[0];  Value c2_45614 = c[0]; 
return Value(!equal(get(c2_45614, NM(80), SITE(52562)), id_45608));
}
// function 170653
Value w5614(const Call& c) { (void)c;   Box* bodily_45539 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45763 = c[0]; 
return Value(!f5612(x_45763, FAULTS2_45481));
}
// function 171018
Value w5657(const Call& c) { (void)c;   Box* GEAR2_45482 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_45876 = c[0]; 
return ({ const Value t84665 = get(element(GEAR2_45482->v, k_45876), NM(91), SITE(53327)); invoke(t84665, NM(2193), SITE(53328), nullptr, uint32_t(0)); });
}
// telling 172035
Value f5668(Value D11_45897) { 
Box* n3_45898 = box();
Box* ctx_45899 = box();
Box* waiting_45901 = box();
Box* CATCH_45902 = box();
Box* TELL_45903 = box();
Box* SPARE2_45904 = box();
Box* FIXED_45905 = box();
Box* begin4_45907 = box();
begin4_45907->v = Value(function(w5671, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_45902), 0), D11_45897, Value(reinterpret_cast<uint64_t>(SPARE2_45904), 0), Value(reinterpret_cast<uint64_t>(TELL_45903), 0), Value(reinterpret_cast<uint64_t>(FIXED_45905), 0)}, 0));
Value answer3_45911 = Value(function(w5672, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_45899), 0), D11_45897, Value(reinterpret_cast<uint64_t>(n3_45898), 0)}, 0));
Value late3_45912 = Value(function(w5673, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_45901), 0), Value(reinterpret_cast<uint64_t>(ctx_45899), 0), D11_45897, Value(reinterpret_cast<uint64_t>(n3_45898), 0)}, 0));
Value week2_45914 = Value(function(w5675, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_45907), 0), Value(reinterpret_cast<uint64_t>(ctx_45899), 0), D11_45897, Value(reinterpret_cast<uint64_t>(CATCH_45902), 0), Value(reinterpret_cast<uint64_t>(SPARE2_45904), 0), Value(reinterpret_cast<uint64_t>(TELL_45903), 0), Value(reinterpret_cast<uint64_t>(FIXED_45905), 0), Value(reinterpret_cast<uint64_t>(n3_45898), 0)}, 0));
Value hear2_45915 = Value(function(w5676, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_45899), 0), Value(reinterpret_cast<uint64_t>(n3_45898), 0), D11_45897}, 0));
Value bark2_45917 = Value(function(w5679, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_45899), 0), Value(reinterpret_cast<uint64_t>(n3_45898), 0), D11_45897}, 0));
Value known5_45918 = Value(function(w5685, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_45899), 0), Value(reinterpret_cast<uint64_t>(n3_45898), 0), D11_45897}, 0));
n3_45898->v = Value(function(w5687, "n3", 1, {D11_45897}, 2));
ctx_45899->v = Value(function(w5688, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_45898), 0), D11_45897}, 2));
Value run9_45900 = Value(function(w5692, "run9", 1, {}, 2));
waiting_45901->v = Value(function(w5693, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_45898), 0), Value(reinterpret_cast<uint64_t>(ctx_45899), 0), D11_45897}, 2));
CATCH_45902->v = Value(14.0); TELL_45903->v = listed({TX(3240), TX(3241), TX(3242), TX(3243), TX(3244)}); SPARE2_45904->v = listed({TX(3245), TX(628), TX(3246), TX(3024), TX(3247), TX(3248), TX(3249), TX(2680), TX(3250)}); FIXED_45905->v = made(SHAPE(875), {Value(5.0), Value(15.0)});
Value text2_45908 = Value(function(w5695, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_45899), 0), run9_45900, Value(reinterpret_cast<uint64_t>(n3_45898), 0), D11_45897}, 2));
Value scene3_45909 = Value(function(w5696, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_45899), 0), text2_45908, Value(reinterpret_cast<uint64_t>(n3_45898), 0), D11_45897, run9_45900}, 2));
Value after_45910 = Value(function(w5698, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_45899), 0), Value(reinterpret_cast<uint64_t>(n3_45898), 0), D11_45897}, 2));
Value heard_45916 = Value(function(w5699, "heard", 1, {}, 2));
Value TRIPS_45919 = listed({listed({TX(49), TX(628)}), listed({TX(48), TX(560)}), listed({TX(493), TX(56)}), listed({TX(509), TX(47)})});
Value away3_45920 = Value(function(w5701, "away3", 2, {D11_45897, TRIPS_45919}, 2));
Value x__45921 = made(SHAPE(876), {n3_45898->v, waiting_45901->v, text2_45908, scene3_45909, after_45910, answer3_45911, late3_45912, week2_45914, begin4_45907->v, hear2_45915, heard_45916, bark2_45917, known5_45918, away3_45920, Value(function(w5702, "short", 1, {}, 2)), Value(function(w5703, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_45898), 0), D11_45897}, 2)), Value(function(w5704, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_45898), 0), D11_45897}, 2)), Value(function(w5705, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_45899), 0), Value(reinterpret_cast<uint64_t>(n3_45898), 0), D11_45897}, 2)), ctx_45899->v});
return x__45921;
}
// leftovers 173422
Value f5848(Value s2_46553) { 
Value jobs_46554 = Value(array());
Value n3_46555 = get(s2_46553, NM(2173), SITE(55014));
for (Walk t86512(get(s2_46553, NM(1508), SITE(55015))); t86512.next();) { Value c2_46556 = t86512.now();
if (truthy(get(c2_46556, NM(2133), SITE(55016)))) {
{ double k_46557 = 0.0;
for (; (({ double t86514 = k_46557; less(Value(t86514), get(get(c2_46556, NM(2133), SITE(55017)), NM(12), SITE(55018)), 0); }) && less(n3_46555, Value(0.0), 1)); (k_46557 = (k_46557 + 1.0)), (n3_46555 = Value((num(n3_46555) - 1.0)))) {
(void)({ const Value t86515 = jobs_46554; ({ const Value t86516[] = {get(c2_46556, NM(80), SITE(55019))}; invoke(t86515, NM(2), SITE(55020), t86516, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(938), {jobs_46554, Value(({ Value t86517 = n3_46555; Jmin(num(t86517), (3.0 - num(get(s2_46553, NM(2268), SITE(55021))))); }))});
}
// function 175297
Value w5943(const Call& c) { Globals& G = *now_; (void)c;     Value p_46940 = c[0]; 
return (equal(get(p_46940, NM(1136), SITE(56818)), Value(1.0)) ? glue({get(({ Value t88223 = G.CLASSES_5756; element(t88223, get(p_46940, NM(2295), SITE(56810))); }), NM(91), SITE(56811)), TX(3902), get(p_46940, NM(2274), SITE(56812)), TX(3903)}) : glue({({ const Value t88224[] = {({ const Value t88225[] = {get(p_46940, NM(1136), SITE(56813))}; call(G.nth_5941, undefined, t88225, uint32_t(1)); })}; call(G.cap3_5783, undefined, t88224, uint32_t(1)); }), TX(3787), get(({ Value t88226 = G.CLASSES_5756; element(t88226, get(p_46940, NM(2295), SITE(56814))); }), NM(91), SITE(56815)), TX(3904), get(p_46940, NM(2274), SITE(56816)), TX(3905), get(p_46940, NM(177), SITE(56817)), TX(3906)}));
}
// function 177102
Value w6088(const Call& c) { (void)c;     Value p2_47405 = c[0]; 
(void)({ const Value t89493 = p2_47405; ({ const Value t89494[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(423), Value(0.8), Value(0.008)}; invoke(t89493, NM(61), SITE(57755), t89494, uint32_t(7)); }); });
(void)({ const Value t89495 = p2_47405; ({ const Value t89496[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(420), Value(0.5), Value(0.005)}; invoke(t89495, NM(61), SITE(57756), t89496, uint32_t(7)); }); });
return undefined;
}
// function 177498
Value w6116(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47508 = truthy(c.fn->held_()[0]); const Value t_47510 = c.fn->held_()[1];  Value p2_47520 = c[0]; 
return (clu_47508 ? ({ const Value t89715[] = {p2_47520, made(SHAPE(1006), {Value(less(t_47510, Value(2.6), 1))})}; call(G.clutch_2427, undefined, t89715, uint32_t(2)); }) : ({ const Value t89716[] = {p2_47520}; call(G.gears_2464, undefined, t89716, uint32_t(1)); }));
}
// function 178388
Value w6202(const Call& c) { (void)c;     Value p2_47805 = c[0]; 
return ({ const Value t90385 = p2_47805; ({ const Value t90386[] = {Value(0.19), Value(0.79), Value(function(w6203, "", 1, {}, 2))}; invoke(t90385, NM(664), SITE(58263), t90386, uint32_t(3)); }); });
}
// function 179611
Value w6293(const Call& c) { (void)c;     Value p2_48134 = c[0]; 
return ({ const Value t91468 = listed({listed({TX(4558), TX(1900)}), listed({TX(4559), TX(4147)}), listed({TX(4560), TX(1829)})}); ({ const Value t91469[] = {Value(function(w6294, "", 2, {p2_48134}, 2))}; invoke(t91468, NM(21), SITE(58820), t91469, uint32_t(1)); }); });
}
// function 179740
Value w6323(const Call& c) { (void)c;     Value p2_48184 = c[0]; 
return ({ const Value t91667 = p2_48184; ({ const Value t91668[] = {Value(0.0), Value(0.0), Value(function(w6324, "", 1, {}, 2))}; invoke(t91667, NM(664), SITE(58917), t91668, uint32_t(3)); }); });
}
// function 180001
Value w6336(const Call& c) { (void)c;   const Value t_48203 = c.fn->held_()[0];  Value p2_48222 = c[0]; 
double a2_48223 = (0.16 * std::sin((num(t_48203) * 0.5)));
(void)({ const Value t91771 = p2_48222; ({ const Value t91772[] = {Value(a2_48223), Value(0.0), Value(function(w6337, "", 1, {t_48203}, 2)), Value(0.0), Value(((std::cos((num(t_48203) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t91771, NM(664), SITE(58992), t91772, uint32_t(6)); }); });
return undefined;
}
// function 180740
Value w6356(const Call& c) { (void)c;   const Value X_48299 = c.fn->held_()[0];  Value p_48307 = c[0]; 
return ({ const Value t91990 = p_48307; ({ const Value t91991[] = {X_48299, Value(0.122), Value(function(w6357, "", 1, {}, 2))}; invoke(t91990, NM(664), SITE(59087), t91991, uint32_t(3)); }); });
}
// function 181055
Value w6443(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48551 = c.fn->held_()[0]; const Value G22_48541 = c.fn->held_()[1]; const double x02_48546 = num(c.fn->held_()[2]); const double f3_48552 = num(c.fn->held_()[3]); const bool run9_48550 = truthy(c.fn->held_()[4]); const Value t_48549 = c.fn->held_()[5]; const double j_48555 = num(c.fn->held_()[6]);  Value p_48558 = c[0]; 
if (less(u_48551, Value(1.0), 0)) {
(void)({ const Value t92469 = p_48558; ({ const Value t92470[] = {({ const Value t92471[] = {Value((num(get(G22_48541, NM(394), SITE(59388))) - 0.2)), Value(x02_48546), Value(f3_48552)}; call(G.mix24_6190, undefined, t92471, uint32_t(3)); }), Value((num(({ const Value t92472[] = {Value(0.39), Value(0.0), Value(f3_48552)}; call(G.mix24_6190, undefined, t92472, uint32_t(3)); })) - 0.03)), Value(function(w6444, "", 1, {Value(run9_48550), t_48549}, 2)), Value(0.035)}; invoke(t92469, NM(664), SITE(59389), t92470, uint32_t(4)); }); });
} else {
(void)({ const Value t92473[] = {p_48558, Value(x02_48546), made(SHAPE(1071), {Value(run9_48550), t_48549}), Value((j_48555 * 0.6))}; call(G.dropped_6222, undefined, t92473, uint32_t(4)); });
}
return undefined;
}
// function 181072
Value w6451(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48576 = c.fn->held_()[0]; const double t0_48568 = num(c.fn->held_()[1]); const double x02_48569 = num(c.fn->held_()[2]); const Value G22_48566 = c.fn->held_()[3];  Value p_48580 = c[0]; 
double u_48581 = ((num(t_48576) - t0_48568) / 0.28);
if ((u_48581 < 1.0)) {
(void)({ const Value t92505 = p_48580; ({ const Value t92506[] = {f6448(t_48576, x02_48569, G22_48566, t0_48568), Value(((0.39 * (1.0 - (u_48581 * u_48581))) - 0.03)), Value(function(w6452, "", 1, {t_48576}, 2)), Value(0.035)}; invoke(t92505, NM(664), SITE(59420), t92506, uint32_t(4)); }); });
} else {
(void)({ const Value t92507[] = {p_48580, f6448(t_48576, x02_48569, G22_48566, t0_48568), made(SHAPE(1071), {Value(1.0), t_48576}), Value((0.006 * std::sin((num(t_48576) * 31.0))))}; call(G.dropped_6222, undefined, t92507, uint32_t(4)); });
}
return undefined;
}
// function 181570
Value w6563(const Call& c) { Globals& G = *now_; (void)c;   const double R6_48992 = num(c.fn->held_()[0]);  Value p2_49005 = c[0]; 
return ({ const Value t93334[] = {p2_49005, made(SHAPE(1121), {Value(R6_48992), null})}; call(G.hub_2417, undefined, t93334, uint32_t(2)); });
}
// view 181585
Value w6568(const Call& c) { (void)c;   const double cut3_49017 = num(c.fn->held_()[0]); const Value ex_49013 = c.fn->held_()[1]; const bool lift6_49014 = truthy(c.fn->held_()[2]); const Value mx_49012 = c.fn->held_()[3]; const Value d_49011 = c.fn->held_()[4];  Value t_49022 = c[0]; 
return (less(t_49022, Value(cut3_49017), 0) ? listed({ex_49013, Value((lift6_49014 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_49012) - (num(d_49011) * 0.25))), Value(1.1), Value(1.8)}));
}
// function 181628
Value w6579(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49041 = c.fn->held_()[0];  Value p2_49054 = c[0]; 
(void)({ const Value t93414 = p2_49054; ({ const Value t93415[] = {Value((-0.5)), Value(0.0), G.creeper_2420}; invoke(t93414, NM(664), SITE(60001), t93415, uint32_t(3)); }); });
(void)({ const Value t93416 = p2_49054; ({ const Value t93417[] = {Value(0.0), Value(0.1), Value(function(w6580, "", 1, {G22_49041}, 2)), Value(0.0), Value(0.72)}; invoke(t93416, NM(664), SITE(60002), t93417, uint32_t(5)); }); });
return undefined;
}
// visit2 182600
Value f6652(Value mem_49317, Value room9_49318, Value q2_49319) { Globals& G = *now_; 
Value n3_49320 = ({ Value t93859 = ({ const Value t93857 = mem_49317; Value t93856 = get(t93857, NM(2481), SITE(60254)); if (!truthy(t93856)) { t93856 = Value(object()); set(t93857, NM(2481), t93856, SITE(60255)); } t93856; }); ({ const Value t93858 = add(({ const Value t93855 = element(get(mem_49317, NM(2481), SITE(60253)), room9_49318); truthy(t93855) ? t93855 : Value(0.0); }), Value(1.0)); put(t93859, room9_49318, t93858); t93858; }); }); Value R6_49321 = ({ const Value t93860[] = {({ Value t93865 = ({ double t93862 = (num(n3_49320) * 7.0); add(Value(t93862), ({ const Value t93861 = element(made(SHAPE(1154), {Value(3.0), Value(5.0), Value(11.0)}), room9_49318); truthy(t93861) ? t93861 : Value(0.0); })); }); add(t93865, Value((num(({ const Value t93864 = mem_49317; Value t93863 = get(t93864, NM(492), SITE(60256)); if (!truthy(t93863)) { t93863 = Value(1.0); set(t93864, NM(492), t93863, SITE(60257)); } t93863; })) * 101.0))); })}; call(G.seeded_6290, undefined, t93860, uint32_t(1)); }); Value told5_49322 = ({ const Value t93867 = mem_49317; Value t93866 = get(t93867, NM(2197), SITE(60258)); if (!truthy(t93866)) { t93866 = Value(object()); set(t93867, NM(2197), t93866, SITE(60259)); } t93866; }); Value rare4_49323 = ({ const Value t93869 = mem_49317; Value t93868 = get(t93869, NM(1554), SITE(60260)); if (!truthy(t93868)) { t93868 = Value(object()); set(t93869, NM(1554), t93868, SITE(60261)); } t93868; }); Value said2_49324 = ({ const Value t93871 = mem_49317; Value t93870 = get(t93871, NM(2238), SITE(60262)); if (!truthy(t93870)) { t93870 = Value(object()); set(t93871, NM(2238), t93870, SITE(60263)); } t93870; }); Value may_49325 = ({ const Value t93872 = element(G.ROOMS3_6285, room9_49318); ({ const Value t93873[] = {Value(function(w6653, "", 1, {n3_49320, told5_49322, q2_49319}, 2))}; invoke(t93872, NM(70), SITE(60264), t93873, uint32_t(1)); }); }); Value stories_49326 = Value(array());
while (truthy(({ const bool t93874 = less(lengthOf(stories_49326, SITE(60265)), Value(2.0), 0); !t93874 ? Value(t93874) : lengthOf(may_49325, SITE(60266)); }))) {
(void)({ const Value t93875 = stories_49326; ({ Arr* t93876 = array(1); spread(t93876, ({ const Value t93877 = may_49325; ({ const Value t93878[] = {Value(double(i32(({ Value t93879 = call(R6_49321, undefined, nullptr, uint32_t(0)); (num(t93879) * num(lengthOf(may_49325, SITE(60267)))); })) | i32(0.0))), Value(1.0)}; invoke(t93877, NM(526), SITE(60268), t93878, uint32_t(2)); }); })); const Value t93876r = invoke(t93875, NM(2), SITE(60269), t93876->a, uint32_t(t93876->n)); keep(t93876); t93876r; }); });
}
for (Walk t93880(stories_49326); t93880.next();) { Value k_49330 = t93880.now();
(void)({ const Value t93881 = n3_49320; put(told5_49322, k_49330, t93881); t93881; });
}
Value found2_49327 = null;
Value at19_49328 = ({ const Value t93884 = ({ const Value t93882 = global(NM(50), SITE(60270)); ({ const Value t93883[] = {G.RARE5_6286}; invoke(t93882, NM(112), SITE(60271), t93883, uint32_t(1)); }); }); ({ const Value t93885[] = {Value(function(w6654, "", 1, {room9_49318}, 2))}; invoke(t93884, NM(70), SITE(60272), t93885, uint32_t(1)); }); });
for (Walk t93886(at19_49328); t93886.next();) { Value k_49332 = t93886.now();
{
Value p_49333 = call(R6_49321, undefined, nullptr, uint32_t(0));
double long4_49334 = (num(n3_49320) - num(({ const Value t93887 = element(rare4_49323, k_49332); !t93887.none() ? t93887 : Value(0.0); })));
if (truthy(({ const bool t93892 = ((!truthy(found2_49327) && less(p_49333, Value((num(element(element(G.RARE5_6286, k_49332), 1.0)) * (1.0 + (Jmax(0.0, (long4_49334 - 90.0)) / 45.0)))), 0)) && ((num(n3_49320) - num(({ const Value t93888 = element(rare4_49323, k_49332); !t93888.none() ? t93888 : Value((-99.0)); }))) >= 40.0)); !t93892 ? Value(t93892) : ({ const Value t93889 = element(G.RARE5_6286, k_49332); const Value t93890 = element(t93889, Value(2.0)); ({ const Value t93891[] = {q2_49319}; call(t93890, t93889, t93891, uint32_t(1)); }); }); }))) {
{
(void)(found2_49327 = k_49332);
(void)({ const Value t93893 = n3_49320; put(rare4_49323, k_49332, t93893); t93893; });
}
}
}
}
return made(SHAPE(1155), {n3_49320, room9_49318, stories_49326, found2_49327, f6648(said2_49324, ({ const Value t93897 = ({ Value t93895; t93895 = ({ const Value t93896 = element(G.OWN9_6234, room9_49318); if (t93896.none()) goto L93894; get(t93896, NM(1473), SITE(60273)); }); L93894: t93895; }); truthy(t93897) ? t93897 : room9_49318; }), TX(4844), n3_49320, R6_49321), R6_49321, Value((truthy(get(q2_49319, NM(2445), SITE(60278))) ? (equal(({ const Value t93898 = get(q2_49319, NM(2445), SITE(60274)); invoke(t93898, NM(2484), SITE(60275), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t93899 = get(q2_49319, NM(2445), SITE(60276)); invoke(t93899, NM(2485), SITE(60277), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t93900 = listed({TX(3636), TX(4734), TX(4729)}); element(t93900, Jmod(num(n3_49320), 3.0)); })});
}
// at 184529
Value w6738(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49705 = c.fn->held_()[0]; const double B14_49708 = num(c.fn->held_()[1]); const double A3_49707 = num(c.fn->held_()[2]); const Value d_49702 = c.fn->held_()[3]; const Value P15_49703 = c.fn->held_()[4];  Value t_49711 = c[0]; 
Value o_49712 = made(SHAPE(1182), {TX(4729), add(a2_49705, Value(0.95)), Value((-1.0)), (less(t_49711, Value(B14_49708), 0) ? TX(1376) : TX(1375)), TX(4620), TX(4907), t_49711}); Value y_49713 = ({ Obj* t94517 = object(6); t94517->put(NM(425), TX(3154)); t94517->put(NM(7), a2_49705); t94517->put(NM(370), Value(1.0)); t94517->put(NM(361), (less(t_49711, Value(A3_49707), 0) ? TX(1209) : (less(t_49711, Value((B14_49708 + 1.4)), 0) ? TX(500) : TX(1121)))); t94517->put(NM(174), t_49711); copyInto(t94517, (less(t_49711, Value((B14_49708 + 1.4)), 1) ? made(SHAPE(181), {TX(1074)}) : Value(0.0))); Value{t94517}; });
(void)({ const Value t94518 = ((less(t_49711, Value(B14_49708), 1) && less(t_49711, Value((B14_49708 + 1.4)), 0)) ? made(SHAPE(1063), {Value((0.16 * Jmax(0.0, std::sin(((num(t_49711) - B14_49708) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_49713, NM(876), t94518, SITE(60771)); t94518; });
if (!truthy(get(y_49713, NM(876), SITE(60772)))) {
(void)eraseName(y_49713, NM(876));
}
if ((less(t_49711, Value(B14_49708), 1) && less(t_49711, Value((B14_49708 + 1.4)), 0))) {
(void)({ const Value t94519 = made(SHAPE(1063), {Value((0.16 * Jmax(0.0, std::sin((((num(t_49711) - B14_49708) * 6.0) - 2.0)))))}); set(o_49712, NM(876), t94519, SITE(60773)); t94519; });
}
return ({ Obj* t94520 = object(4); t94520->put(NM(1137), Value(object())); copyInto(t94520, (truthy(({ const Value t94521[] = {t_49711, Value(A3_49707), Value(B14_49708)}; call(G.on12_6366, undefined, t94521, uint32_t(3)); })) ? made(SHAPE(1183), {Value(1.0), Value(array())}) : made(SHAPE(1184), {listed({o_49712, y_49713})}))); t94520->put(NM(76), made(SHAPE(1175), {({ const Value t94522[] = {get(d_49702, NM(2090), SITE(60774))}; call(G.sec6_6373, undefined, t94522, uint32_t(1)); }), Value(0.0)})); t94520->put(NM(149), (truthy(({ const Value t94523[] = {t_49711, Value(A3_49707), Value(B14_49708)}; call(G.on12_6366, undefined, t94523, uint32_t(3)); })) ? listed({Value(function(w6739, "", 1, {P15_49703, d_49702, t_49711, Value(A3_49707)}, 2))}) : (less(t_49711, Value(B14_49708), 1) ? listed({Value(function(w6740, "", 1, {t_49711, Value(B14_49708), a2_49705}, 2))}) : Value(array())))); Value{t94520}; });
}
// function 188947
Value w6776(const Call& c) { (void)c;   const double W9_49889 = num(c.fn->held_()[0]); const Value fat_49888 = c.fn->held_()[1]; const Value c2_49890 = c.fn->held_()[2]; const double lw_49891 = num(c.fn->held_()[3]); const Value f3_49883 = c.fn->held_()[4];  Value p3_49903 = c[0]; 
(void)({ const Value t94996 = p3_49903; ({ const Value t94997[] = {glue({TX(5001), Value(((-0.225) * W9_49889)), TX(4229), Value(((-0.27) * W9_49889)), TX(5002), Value(((-0.25) * W9_49889)), TX(5003), Value(((0.2 * W9_49889) + (0.1 * num(fat_49888)))), TX(393), Value(((0.21 * W9_49889) + (0.13 * num(fat_49888)))), TX(5004), Value(((0.17 * W9_49889) + (0.06 * num(fat_49888)))), TX(5005), Value((0.15 * W9_49889)), TX(5006)}), c2_49890, Value(1.0), Value(lw_49891)}; invoke(t94996, NM(550), SITE(61175), t94997, uint32_t(4)); }); });
(void)({ const Value t94998 = p3_49903; ({ const Value t94999[] = {glue({TX(5001), Value(((-0.225) * W9_49889)), TX(4229), Value(((-0.27) * W9_49889)), TX(5002), Value(((-0.25) * W9_49889)), TX(5003), Value(((-0.12) * W9_49889)), TX(393), Value(((-0.13) * W9_49889)), TX(5002), Value(((-0.09) * W9_49889)), TX(5007)}), TX(5008), Value(0.0)}; invoke(t94998, NM(550), SITE(61176), t94999, uint32_t(3)); }); });
if (!equal(get(f3_49883, NM(176), SITE(61177)), c2_49890)) {
(void)({ const Value t95000 = p3_49903; ({ const Value t95001[] = {glue({TX(5009), Value(((0.18 * W9_49889) + (0.08 * num(fat_49888)))), TX(5010), Value(((0.18 * W9_49889) + (0.06 * num(fat_49888)))), TX(5011), Value((0.15 * W9_49889)), TX(5012)}), get(f3_49883, NM(176), SITE(61178)), TX(5013), Value(0.003)}; invoke(t95000, NM(550), SITE(61179), t95001, uint32_t(4)); }); });
}
if (truthy(get(f3_49883, NM(2511), SITE(61180)))) {
(void)({ const Value t95002 = p3_49903; ({ const Value t95003[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_49883, NM(2511), SITE(61181)), Value(0.022)}; invoke(t95002, NM(117), SITE(61182), t95003, uint32_t(3)); }); });
}
if (truthy(get(f3_49883, NM(892), SITE(61183)))) {
(void)({ const Value t95004 = p3_49903; ({ const Value t95005[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_49883, NM(892), SITE(61184)), Value(1.0), Value(0.003)}; invoke(t95004, NM(124), SITE(61185), t95005, uint32_t(4)); }); });
}
return undefined;
}
// F 149
Value w6961(const Call& c) { (void)c;     Value px3_50449 = c[0]; Value t97712 = c[1]; if (t97712.undef()) t97712 = Value(500.0); Value w_50450 = t97712; 
return glue({w_50450, TX(67), px3_50449, TX(5377)});
}
// setCar 555
Value w7000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50572 = c[0]; 
(void)({ const Value t98164 = ({ const Value t98163[] = {car3_50572}; call(G.channels_63, undefined, t98163, uint32_t(1)); }); set(self, NM(127), t98164, SITE(64543)); t98164; });
(void)({ const Value t98165 = Value(object()); set(self, NM(2692), t98165, SITE(64544)); t98165; });
(void)({ const Value t98166 = get(self, NM(989), SITE(64545)); invoke(t98166, NM(530), SITE(64546), nullptr, uint32_t(0)); });
(void)({ const bool t98167 = true; set(get(self, NM(103), SITE(64547)), NM(2569), Value(t98167), SITE(64548)); t98167; });
return undefined;
}
// function 586
Value w7007(const Call& c) { (void)c;   const Value twice_50595 = c.fn->held_()[0];  Value i_50597 = c[0]; 
return Value(!truthy(({ const Value t98205 = twice_50595; ({ const Value t98206[] = {i_50597}; invoke(t98205, NM(443), SITE(64577), t98206, uint32_t(1)); }); })));
}
// wide4 1114
Value f7099(Value v_50955, Value dec_50951, double dot4_50948, double minus_50949, double n3_50947) { Globals& G = *now_; 
Value s2_50956 = ({ const Value t98981[] = {v_50955, dec_50951}; call(G.fix_32, undefined, t98981, uint32_t(2)); });
return ({ const Value t98983 = ({ Arr* t98982 = array(1); spread(t98982, s2_50956); Value{t98982}; }); ({ const Value t98984[] = {Value(function(w7100, "", 2, {Value(dot4_50948), Value(minus_50949), Value(n3_50947)}, 2)), Value(0.0)}; invoke(t98983, NM(132), SITE(65309), t98984, uint32_t(2)); }); });
}
// draw 1324
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51105 = c[0]; Value trace5_51106 = c[1]; 
Value x_51107 = ({ const Value t99302 = get(self, NM(103), SITE(65584)); invoke(t99302, NM(1285), SITE(65585), nullptr, uint32_t(0)); });
if (!truthy(x_51107)) {
return undefined;
}
const Value t99303 = get(self, NM(103), SITE(65586)); needObject(t99303); Value w_51108 = get(t99303, NM(4), SITE(65587)); Value h4_51109 = get(t99303, NM(140), SITE(65588)); bool two11_51110 = equal(({ Value t99305; t99305 = ({ const Value t99306 = get(self, NM(1137), SITE(65589)); if (t99306.none()) goto L99304; get(t99306, NM(83), SITE(65590)); }); L99304: t99305; }), TX(763)); double a2_51111 = (two11_51110 ? 60.0 : 0.0); double b_51112 = (two11_51110 ? 180.0 : 240.0); double base11_51113 = (num(h4_51109) - 20.0); double H7_51114 = (base11_51113 - 18.0);
Value pk_51115 = Value(0.0); double at19_51116 = 0.0;
{ double i_51120 = a2_51111;
for (; (i_51120 < b_51112); (i_51120 = (i_51120 + 1.0))) {
if (({ Value t99308 = element(trace5_51106, i_51120); less(t99308, pk_51115, 1); })) {
{
(void)(pk_51115 = element(trace5_51106, i_51120));
(void)(at19_51116 = i_51120);
}
}
} }
(void)({ const Value t99309 = self; const Value t99311 = get(t99309, NM(13), SITE(65591)); const Value t99312 = add(t99311, Value((({ double t99313 = Jmax(20.0, (num(pk_51115) * 1.12)); (t99313 - num(get(self, NM(13), SITE(65592)))); }) * 0.08))); set(t99309, NM(13), t99312, SITE(65593)); t99312; });
(void)({ const Value t99314 = get(self, NM(103), SITE(65594)); ({ const Value t99315[] = {Value(function(w7125, "", 1, {Value(base11_51113), w_51108, Value(two11_51110), h4_51109}, 2))}; invoke(t99314, NM(1963), SITE(65595), t99315, uint32_t(1)); }); });
Value Y_51118 = Value(function(w7128, "Y", 1, {Value(base11_51113), Value(H7_51114), self}, 2));
(void)({ const Value t99316 = x_51107; invoke(t99316, NM(119), SITE(65596), nullptr, uint32_t(0)); });
(void)({ const Value t99317 = x_51107; ({ const Value t99318[] = {Value(0.0), Value(base11_51113)}; invoke(t99317, NM(326), SITE(65597), t99318, uint32_t(2)); }); });
{ double i_51129 = a2_51111;
for (; (i_51129 < b_51112); (i_51129 = (i_51129 + 1.0))) {
(void)({ const Value t99320 = x_51107; ({ const Value t99321[] = {Value(f7127(i_51129, a2_51111, b_51112, w_51108)), ({ const Value t99322[] = {element(trace5_51106, i_51129)}; call(Y_51118, undefined, t99322, uint32_t(1)); })}; invoke(t99320, NM(276), SITE(65598), t99321, uint32_t(2)); }); });
} }
(void)({ const Value t99323 = x_51107; ({ const Value t99324[] = {w_51108, Value(base11_51113)}; invoke(t99323, NM(276), SITE(65599), t99324, uint32_t(2)); }); });
(void)({ const Value t99325 = TX(5472); set(x_51107, NM(27), t99325, SITE(65600)); t99325; });
(void)({ const Value t99326 = x_51107; invoke(t99326, NM(204), SITE(65601), nullptr, uint32_t(0)); });
(void)({ const Value t99327 = x_51107; invoke(t99327, NM(119), SITE(65602), nullptr, uint32_t(0)); });
{ double i_51130 = a2_51111;
for (; (i_51130 < b_51112); (i_51130 = (i_51130 + 1.0))) {
if ((i_51130 == a2_51111)) { (void)({ const Value t99329 = x_51107; ({ const Value t99330[] = {Value(f7127(i_51130, a2_51111, b_51112, w_51108)), ({ const Value t99331[] = {element(trace5_51106, i_51130)}; call(Y_51118, undefined, t99331, uint32_t(1)); })}; invoke(t99329, NM(326), SITE(65603), t99330, uint32_t(2)); }); });
 } else { (void)({ const Value t99332 = x_51107; ({ const Value t99333[] = {Value(f7127(i_51130, a2_51111, b_51112, w_51108)), ({ const Value t99334[] = {element(trace5_51106, i_51130)}; call(Y_51118, undefined, t99334, uint32_t(1)); })}; invoke(t99332, NM(276), SITE(65604), t99333, uint32_t(2)); }); });
 }
} }
(void)({ const Value t99335 = get(G.C_30, NM(1627), SITE(65605)); set(x_51107, NM(289), t99335, SITE(65606)); t99335; });
(void)({ const double t99336 = 1.6; set(x_51107, NM(290), Value(t99336), SITE(65607)); t99336; });
(void)({ const Value t99337 = x_51107; invoke(t99337, NM(291), SITE(65608), nullptr, uint32_t(0)); });
(void)({ const Value t99338[] = {x_51107, TX(5473), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_60, undefined, t99338, uint32_t(5)); });
Value n3_51119 = ({ Value t99358 = ({ const Value t99339[] = {({ const Value t99340 = get(self, NM(989), SITE(65609)); ({ const Value t99341[] = {TX(5474), ({ const Value t99342 = G.U_21; ({ const Value t99343[] = {TX(5390), pk_51115}; invoke(t99342, NM(267), SITE(65610), t99343, uint32_t(2)); }); }), ({ const Value t99344 = G.U_21; ({ const Value t99345[] = {TX(5390), get(self, NM(13), SITE(65611))}; invoke(t99344, NM(267), SITE(65612), t99345, uint32_t(2)); }); }), ({ const Value t99346 = G.U_21; ({ const Value t99347[] = {TX(5390)}; invoke(t99346, NM(2664), SITE(65613), t99347, uint32_t(1)); }); })}; invoke(t99340, NM(81), SITE(65614), t99341, uint32_t(4)); }); }), ({ const Value t99348 = G.U_21; ({ const Value t99349[] = {TX(5390)}; invoke(t99348, NM(2664), SITE(65615), t99349, uint32_t(1)); }); })}; call(G.fix_32, undefined, t99339, uint32_t(2)); }); double t99359 = ({ double t99356 = (num(w_51108) - 7.0); (t99356 - num(({ ({ const Value t99351 = ({ const Value t99350[] = {Value(11.0)}; call(G.F_31, undefined, t99350, uint32_t(1)); }); set(x_51107, NM(26), t99351, SITE(65616)); t99351; }); (get(({ const Value t99352 = x_51107; ({ const Value t99353[] = {({ const Value t99354 = G.U_21; ({ const Value t99355[] = {TX(5390)}; invoke(t99354, NM(91), SITE(65617), t99355, uint32_t(1)); }); })}; invoke(t99352, NM(28), SITE(65618), t99353, uint32_t(1)); }); }), NM(29), SITE(65619))); }))); }); Value t99360 = ({ const Value t99357[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t99357, uint32_t(2)); }); f4(x_51107, t99358, Value(t99359), Value(15.0), t99360, get(G.C_30, NM(39), SITE(65620)), undefined); });
(void)({ const Value t99361[] = {x_51107, ({ const Value t99362 = G.U_21; ({ const Value t99363[] = {TX(5390)}; invoke(t99362, NM(91), SITE(65621), t99363, uint32_t(1)); }); }), Value((num(w_51108) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(215), SITE(65622)), TX(9)}; call(G.label_60, undefined, t99361, uint32_t(7)); });
(void)({ const Value t99364 = get(G.C_30, NM(39), SITE(65623)); set(x_51107, NM(27), t99364, SITE(65624)); t99364; });
(void)({ const Value t99365 = x_51107; invoke(t99365, NM(119), SITE(65625), nullptr, uint32_t(0)); });
(void)({ const Value t99366 = x_51107; ({ const Value t99367[] = {Value(f7127(at19_51116, a2_51111, b_51112, w_51108)), ({ const Value t99368[] = {pk_51115}; call(Y_51118, undefined, t99368, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t99366, NM(275), SITE(65626), t99367, uint32_t(5)); }); });
(void)({ const Value t99369 = x_51107; invoke(t99369, NM(204), SITE(65627), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 1367
Value w7129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51131 = c[0]; 
(void)({ const Value t99387 = ({ const Value t99386[] = {el2_51131}; construct(G.Surface_53, t99386, uint32_t(1)); }); set(self, NM(103), t99387, SITE(65637)); t99387; });
return self;
}
// set 1370
Value w7130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51132 = c[0]; Value stock_51133 = c[1]; Value tuned_51134 = c[2]; 
(void)({ const Value t99388 = car3_51132; set(self, NM(1137), t99388, SITE(65638)); t99388; });
(void)({ const Value t99389 = stock_51133; set(self, NM(2704), t99389, SITE(65639)); t99389; });
(void)({ const Value t99390 = tuned_51134; set(self, NM(2087), t99390, SITE(65640)); t99390; });
Value k_51135 = Value(function(w7131, "k", 1, {}, 2)); Value all6_51136 = ({ const Value t99391 = listed({stock_51133, tuned_51134}); ({ const Value t99392[] = {global(NM(332), SITE(65641))}; invoke(t99391, NM(70), SITE(65642), t99392, uint32_t(1)); }); });
(void)({ const Value t99395 = ({ const Value t99393 = all6_51136; ({ const Value t99394[] = {k_51135}; invoke(t99393, NM(16), SITE(65643), t99394, uint32_t(1)); }); }); set(self, NM(2002), t99395, SITE(65644)); t99395; });
(void)({ const Value t99403 = listed({Value((num(({ const Value t99396 = global(NM(14), SITE(65645)); ({ Arr* t99397 = array(1); spread(t99397, ({ const Value t99398 = get(self, NM(2002), SITE(65646)); invoke(t99398, NM(212), SITE(65647), nullptr, uint32_t(0)); })); const Value t99397r = invoke(t99396, NM(130), SITE(65648), t99397->a, uint32_t(t99397->n)); keep(t99397); t99397r; }); })) * 1.15)), Value((num(({ const Value t99399 = global(NM(14), SITE(65649)); ({ Arr* t99400 = array(1); spread(t99400, ({ const Value t99401 = all6_51136; ({ const Value t99402[] = {Value(function(w7133, "", 1, {}, 2))}; invoke(t99401, NM(206), SITE(65650), t99402, uint32_t(1)); }); })); const Value t99400r = invoke(t99399, NM(130), SITE(65651), t99400->a, uint32_t(t99400->n)); keep(t99400); t99400r; }); })) * 1.15))}); set(self, NM(13), t99403, SITE(65652)); t99403; });
(void)({ const Value t99406 = ({ const Value t99404 = global(NM(14), SITE(65653)); ({ Arr* t99405 = array(2); t99405->push(Value((num(get(car3_51132, NM(2005), SITE(65654))) * 1.06))); spread(t99405, (truthy(tuned_51134) ? get(tuned_51134, NM(0), SITE(65655)) : listed({Value(0.0)}))); const Value t99405r = invoke(t99404, NM(130), SITE(65656), t99405->a, uint32_t(t99405->n)); keep(t99405); t99405r; }); }); set(self, NM(2705), t99406, SITE(65657)); t99406; });
(void)({ const bool t99407 = true; set(get(self, NM(103), SITE(65658)), NM(2569), Value(t99407), SITE(65659)); t99407; });
return undefined;
}
// function 2808
Value w7260(const Call& c) { (void)c;   const Value p_51980 = c.fn->held_()[0]; const Value l_51986 = c.fn->held_()[1]; const Value m3_51987 = c.fn->held_()[2];  const Value t101504 = listOf(c[0]); Value c2_51992 = element(t101504, 0.0); Value on14_51993 = element(t101504, 1.0); Value i_51994 = c[1]; 
return ({ const Value t101505 = p_51980; ({ const Value t101506[] = {Value(({ double t101507 = (num(l_51986) - 15.0); (t101507 + (num(i_51994) * 15.0)); })), Value((num(m3_51987) - 28.0)), Value(4.8), (truthy(on14_51993) ? c2_51992 : TX(652))}; invoke(t101505, NM(349), SITE(66941), t101506, uint32_t(4)); }); });
}
// function 2929
Value w7270(const Call& c) { (void)c;   const Value p_52068 = c.fn->held_()[0]; const Value v_52071 = c.fn->held_()[1]; const Value on14_52076 = c.fn->held_()[2];  const Value t101698 = listOf(c[0]); Value x02_52077 = element(t101698, 0.0); Value y_52078 = element(t101698, 1.0); Value c2_52079 = element(t101698, 2.0); Value i_52080 = c[1]; 
Value x_52081 = (truthy(({ const bool t101699 = ((6.0 * num(get(p_52068, NM(152), SITE(67055)))) <= 5.0); !t101699 ? Value(t101699) : i_52080; })) ? Value((num(x02_52077) - 10.0)) : x02_52077);
(void)({ const Value t101700 = p_52068; ({ const Value t101701[] = {x_52081, y_52078, Value(8.6), TX(4831)}; invoke(t101700, NM(349), SITE(67056), t101701, uint32_t(4)); }); });
(void)({ const Value t101702 = p_52068; ({ const Value t101703[] = {x_52081, y_52078, Value(7.0), c2_52079, ({ const Value t101704 = get(v_52071, NM(72), SITE(67057)); truthy(t101704) ? t101704 : element(on14_52076, i_52080); }), TX(5986)}; invoke(t101702, NM(133), SITE(67058), t101703, uint32_t(6)); }); });
return undefined;
}
// function 3084
Value w7284(const Call& c) { (void)c;     Value q2_52160 = c[0]; 
return listed({element(q2_52160, 0.0), element(q2_52160, 1.0), add(element(q2_52160, 5.0), Value(2.0))});
}
// live 3291
Value w7302(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51224 = c.fn->held_()[0]; const Value water5_51223 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value clamp64_51220 = c.fn->held_()[3]; const Value SANS3_51232 = c.fn->held_()[4]; const Value SOFT11_51236 = c.fn->held_()[5]; const Value TOP17_51240 = c.fn->held_()[6]; const Value bodyOf3_51230 = c.fn->held_()[7]; const Value U2_51229 = c.fn->held_()[8];  Value p_52298 = c[0]; Value S44_52299 = c[1]; Value D11_52300 = c[2]; Value v_52301 = c[3]; 
Value t_52302 = get(v_52301, NM(174), SITE(67348)); Value N8_52303 = TX(6062); Value hub2_52304 = TX(1913);
(void)({ const Value t102233 = listed({({ const Value t102231[] = {t_52302, D11_52300}; call(fuel2_51224, undefined, t102231, uint32_t(2)); }), ({ const Value t102232[] = {t_52302}; call(water5_51223, undefined, t102232, uint32_t(1)); })}); ({ const Value t102234[] = {Value(function(w7303, "", 2, {p_52298, clk2_51218, clamp64_51220, N8_52303, hub2_52304, self}, 2))}; invoke(t102233, NM(21), SITE(67349), t102234, uint32_t(1)); }); });
(void)({ const Value t102240 = listed({listed({TX(5833), ({ const Value t102235 = get(v_52301, NM(220), SITE(67350)); !truthy(t102235) ? t102235 : Value(!truthy(get(t_52302, NM(2532), SITE(67351)))); })}), listed({TX(5833), ({ const Value t102238 = ({ const Value t102236 = get(v_52301, NM(220), SITE(67352)); !truthy(t102236) ? t102236 : get(t_52302, NM(2532), SITE(67353)); }); !truthy(t102238) ? t102238 : Value(less(({ const Value t102237 = get(t_52302, NM(2695), SITE(67354)); truthy(t102237) ? t102237 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102239 = get(v_52301, NM(220), SITE(67355)); !truthy(t102239) ? t102239 : Value(!!truthy(get(t_52302, NM(2696), SITE(67356)))); })}), listed({TX(5833), Value(!!truthy(get(t_52302, NM(1512), SITE(67357))))})}); ({ const Value t102241[] = {Value(function(w7304, "", 2, {p_52298}, 2))}; invoke(t102240, NM(21), SITE(67358), t102241, uint32_t(1)); }); });
(void)f7152(p_52298, get(v_52301, NM(1110), SITE(67359)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT11_51236);
(void)({ const Value t102242 = p_52298; ({ const Value t102243[] = {get(v_52301, NM(38), SITE(67360)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t102244 = v_52301; ({ const Value t102245[] = {TX(6047), TX(5844)}; invoke(t102244, NM(190), SITE(67361), t102245, uint32_t(2)); }); }), ({ Obj* t102246 = object(2); copyInto(t102246, SANS3_51232); t102246->put(NM(1960), Value(14.0)); Value{t102246}; })}; invoke(t102242, NM(2732), SITE(67362), t102243, uint32_t(6)); }); });
for (Walk t102247(listed({listed({Value((-54.0)), ({ const Value t102249[] = {Value(((-112.0) + (224.0 * num(f7157(v_52301, f7153(D11_52300, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t102249, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t102250 = p_52298; ({ const Value t102251[] = {S44_52299, get(v_52301, NM(0), SITE(67363))}; invoke(t102250, NM(1502), SITE(67364), t102251, uint32_t(2)); }); })})})); t102247.next();) { const Value t102248 = listOf(t102247.now()); Value X_52313 = element(t102248, 0.0); Value w_52314 = element(t102248, 1.0);
{
(void)({ const Value t102252 = p_52298; ({ const Value t102253[] = {X_52313, Value(12.0), w_52314, TX(5566), Value(48.0), Value(3.0), N8_52303, Value(0.0)}; invoke(t102252, NM(1512), SITE(67365), t102253, uint32_t(8)); }); });
(void)({ const Value t102254 = p_52298; ({ const Value t102255[] = {X_52313, Value(12.0), Value(10.0), hub2_52304}; invoke(t102254, NM(349), SITE(67366), t102255, uint32_t(4)); }); });
(void)({ const Value t102256 = p_52298; ({ const Value t102257[] = {X_52313, Value(12.0), Value(10.0), Value(0.8), TX(6063)}; invoke(t102256, NM(48), SITE(67367), t102257, uint32_t(5)); }); });
}
}
return undefined;
}
// sign 4451
Value w7364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_52663 = c[0]; Value px3_52664 = c[1]; Value py2_52665 = c[2]; Value h4_52666 = c[3]; Value c2_52667 = c[4]; 
if (truthy(({ const Value t103038 = self; ({ const Value t103039[] = {px3_52664, py2_52665}; invoke(t103038, NM(1135), SITE(67845), t103039, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52668 = get(self, NM(7), SITE(67846)); double w_52669 = ({ double t103040 = (num(h4_52666) * 0.1); Jmax(t103040, (0.9 / num(get(self, NM(152), SITE(67847))))); });
(void)({ const Value t103042 = ({ const Value t103041 = TX(225); set(x_52668, NM(303), t103041, SITE(67848)); t103041; }); set(x_52668, NM(325), t103042, SITE(67849)); t103042; });
(void)({ const Value t103043 = c2_52667; set(x_52668, NM(289), t103043, SITE(67850)); t103043; });
(void)({ const double t103044 = w_52669; set(x_52668, NM(290), Value(t103044), SITE(67851)); t103044; });
(void)({ const Value t103045 = G.icons_145; const Value t103046 = element(t103045, k_52663); ({ const Value t103047[] = {self, px3_52664, py2_52665, h4_52666, c2_52667, Value(w_52669)}; call(t103046, t103045, t103047, uint32_t(6)); }); });
(void)({ const Value t103048 = TX(241); set(x_52668, NM(325), t103048, SITE(67852)); t103048; });
(void)({ const Value t103049 = TX(1789); set(x_52668, NM(303), t103049, SITE(67853)); t103049; });
return undefined;
}
// W9 4467
double f7366(Value c2_52696, Value t_52679, Value r4_52680, Value w_52678, Box* h4_52673) { 
return ({ Value t103115 = (equal(c2_52696, TX(2883)) ? t_52679 : ((equal(c2_52696, TX(4904)) && less(r4_52680, Value(0.5), 1)) ? Value((num(w_52678) * 0.62)) : w_52678)); (num(t103115) * num(h4_52673->v)); });
}
// live 5494
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value p_53304 = c[0]; Value S44_53305 = c[1]; Value D11_53306 = c[2]; Value v_53307 = c[3]; 
Value x_53308 = get(p_53304, NM(7), SITE(68818));
(void)({ const Value t104541 = x_53308; invoke(t104541, NM(35), SITE(68819), nullptr, uint32_t(0)); });
(void)({ const Value t104542 = x_53308; invoke(t104542, NM(119), SITE(68820), nullptr, uint32_t(0)); });
(void)({ const Value t104543 = x_53308; ({ const Value t104544[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t104543, NM(120), SITE(68821), t104544, uint32_t(4)); }); });
(void)({ const Value t104545 = x_53308; ({ const Value t104546[] = {Value(91.0), Value((-8.0))}; invoke(t104545, NM(326), SITE(68822), t104546, uint32_t(2)); }); });
(void)({ const Value t104547 = x_53308; ({ const Value t104548[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104547, NM(275), SITE(68823), t104548, uint32_t(6)); }); });
(void)({ const Value t104549 = x_53308; ({ const Value t104550[] = {TX(194)}; invoke(t104549, NM(121), SITE(68824), t104550, uint32_t(1)); }); });
(void)({ const Value t104551 = p_53304; ({ const Value t104552[] = {Value(84.0), Value(40.0), ({ const Value t104553[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t104554[] = {Value(({ Value t104555 = get(v_53307, NM(1991), SITE(68825)); (num(t104555) / num(get(get(D11_53306, NM(1137), SITE(68826)), NM(2525), SITE(68827)))); }))}; call(G.clamp2_136, undefined, t104554, uint32_t(1)); }))))))}; call(G.clk_137, undefined, t104553, uint32_t(1)); }), TX(5537), Value(40.0), Value(4.4), TX(6328), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104551, NM(1512), SITE(68828), t104552, uint32_t(9)); }); });
(void)({ const Value t104556 = p_53304; ({ const Value t104557[] = {Value((-84.0)), Value(40.0), ({ const Value t104558[] = {Value((200.0 + (132.0 * num(({ const Value t104559[] = {get(v_53307, NM(174), SITE(68829)), D11_53306}; call(G.fuel_157, undefined, t104559, uint32_t(2)); })))))}; call(G.clk_137, undefined, t104558, uint32_t(1)); }), TX(5537), Value(40.0), Value(4.4), TX(6328), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104556, NM(1512), SITE(68830), t104557, uint32_t(9)); }); });
(void)({ const Value t104560 = x_53308; invoke(t104560, NM(40), SITE(68831), nullptr, uint32_t(0)); });
(void)({ const Value t104561 = p_53304; ({ const Value t104562[] = {Value(43.0), Value(57.0), Value(4.6), TX(6322), get(v_53307, NM(224), SITE(68832)), TX(6329)}; invoke(t104561, NM(133), SITE(68833), t104562, uint32_t(6)); }); });
(void)({ const Value t104563 = p_53304; ({ const Value t104564[] = {get(v_53307, NM(38), SITE(68834)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t104565 = v_53307; ({ const Value t104566[] = {TX(5627), TX(6330)}; invoke(t104565, NM(190), SITE(68835), t104566, uint32_t(2)); }); }), TX(6331), made(SHAPE(1299), {Value(18.0)})}; invoke(t104563, NM(2739), SITE(68836), t104564, uint32_t(7)); }); });
(void)({ const Value t104567 = p_53304; ({ const Value t104568[] = {get(v_53307, NM(1110), SITE(68837)), Value(13.0), Value(52.0), Value(13.5), TX(5627), TX(6331), made(SHAPE(1300), {Value(3.0), Value(34.0)})}; invoke(t104567, NM(2739), SITE(68838), t104568, uint32_t(7)); }); });
(void)({ const Value t104569 = p_53304; ({ const Value t104570[] = {get(v_53307, NM(2740), SITE(68839)), Value(13.0), Value(64.0), Value(6.4), TX(6332), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t104569, NM(39), SITE(68840), t104570, uint32_t(6)); }); });
(void)({ const Value t104571 = p_53304; ({ const Value t104572[] = {Value(0.0), Value((-8.0)), ({ const Value t104573 = p_53304; ({ const Value t104574[] = {S44_53305, get(v_53307, NM(0), SITE(68841))}; invoke(t104573, NM(1502), SITE(68842), t104574, uint32_t(2)); }); }), TX(5537), Value(78.0), Value(5.4), TX(6333), Value(0.0)}; invoke(t104571, NM(1512), SITE(68843), t104572, uint32_t(8)); }); });
(void)({ const Value t104575 = p_53304; ({ const Value t104576[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6334)}; invoke(t104575, NM(349), SITE(68844), t104576, uint32_t(4)); }); });
(void)({ const Value t104577 = p_53304; ({ const Value t104578[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6335)}; invoke(t104577, NM(48), SITE(68845), t104578, uint32_t(5)); }); });
return undefined;
}
// up 5704
Value w7490(const Call& c) { (void)c;     Value f3_53382 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_53382) * 1.5)))));
}
// Y 6235
Value w7534(const Call& c) { (void)c;     Value f3_53624 = c[0]; 
return Value((60.0 - (104.0 * num(f3_53624))));
}
// back 6714
Value w7593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53853 = c[0]; Value S44_53854 = c[1]; Value D11_53855 = c[2]; 
(void)({ const Value t106329 = p_53853; ({ const Value t106330[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t106331 = p_53853; ({ const Value t106332[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106331, NM(312), SITE(69977), t106332, uint32_t(3)); }); })}; invoke(t106329, NM(476), SITE(69978), t106330, uint32_t(6)); }); });
(void)({ const Value t106333 = p_53853; ({ const Value t106334[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5699)}; invoke(t106333, NM(476), SITE(69979), t106334, uint32_t(6)); }); });
(void)({ const Value t106335 = p_53853; ({ const Value t106336[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6638), TX(6639), Value(9.0)}; invoke(t106335, NM(53), SITE(69980), t106336, uint32_t(8)); }); });
(void)({ const Value t106337 = p_53853; ({ const Value t106338[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6640), TX(6641), Value(1.2)}; invoke(t106337, NM(476), SITE(69981), t106338, uint32_t(8)); }); });
(void)({ const Value t106339[] = {Value(38.0), Value(function(w7594, "", 2, {p_53853, S44_53854, self}, 2))}; call(G.rowOf_175, undefined, t106339, uint32_t(2)); });
double n3_53856 = ({ Value t106340 = get(S44_53854, NM(130), SITE(69982)); (num(t106340) / num(get(S44_53854, NM(2755), SITE(69983)))); }); Value e_53857 = ({ const Value t106341 = p_53853; ({ const Value t106342[] = {S44_53854, Value((280.0 / n3_53856)), Value(8.0), Value(0.85)}; invoke(t106341, NM(597), SITE(69984), t106342, uint32_t(4)); }); });
{ Value i_53860 = Value(0.0);
for (; less(i_53860, Value(n3_53856), 2); (void)(i_53860 = add(i_53860, e_53857))) {
(void)({ const Value t106344 = p_53853; ({ const Value t106345[] = {Value(toStr(Value(({ double t106347 = ({ Value t106346 = i_53860; (num(t106346) * num(get(S44_53854, NM(2755), SITE(69985)))); }); (t106347 / num(get(S44_53854, NM(2735), SITE(69986)))); })))), ({ const Value t106348[] = {({ const Value t106349 = self; ({ const Value t106350[] = {Value((num(i_53860) / n3_53856))}; invoke(t106349, NM(477), SITE(69987), t106350, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_136, undefined, t106348, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t106352 = ({ Value t106351 = i_53860; (num(t106351) * num(get(S44_53854, NM(2755), SITE(69988)))); }); less(Value(t106352), get(S44_53854, NM(24), SITE(69989)), 3); }) ? TX(6630) : TX(6642)), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t106344, NM(39), SITE(69990), t106345, uint32_t(6)); }); });
} }
(void)({ const Value t106353 = p_53853; ({ const Value t106354[] = {TX(6643), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t106353, NM(49), SITE(69991), t106354, uint32_t(6)); }); });
(void)({ const Value t106355 = p_53853; ({ const Value t106356[] = {TX(6643), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t106355, NM(49), SITE(69992), t106356, uint32_t(6)); }); });
{ double i_53861 = 0.0;
for (; (i_53861 < 7.0); (i_53861 = (i_53861 + 1.0))) {
(void)({ const Value t106358 = p_53853; ({ const Value t106359[] = {Value(((-138.0) + (i_53861 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t106360 = p_53853; ({ const Value t106361[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6644), TX(6350)}; invoke(t106360, NM(335), SITE(69993), t106361, uint32_t(6)); }); }), TX(5934)}; invoke(t106358, NM(476), SITE(69994), t106359, uint32_t(7)); }); });
} }
return undefined;
}
// function 7476
Value w7663(const Call& c) { (void)c;   const Value c2_54270 = c.fn->held_()[0];  Value i_54272 = c[0]; 
return ({ const Value t107397[] = {({ const Value t107398 = c2_54270; ({ const Value t107399[] = {i_54272, add(i_54272, Value(2.0))}; invoke(t107398, NM(74), SITE(71058), t107399, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(71057)), undefined, t107397, uint32_t(2)); });
}
// on 7655
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value p_54385 = c[0]; Value v_54386 = c[1]; Value t_54387 = c[2]; 
Value f3_54388 = ({ const Value t107568[] = {Value(((({ Value t107569 = get(v_54386, NM(0), SITE(71181)); (num(t107569) / num(get(v_54386, NM(2071), SITE(71182)))); }) - 0.8) / 0.2))}; call(G.clamp3_188, undefined, t107568, uint32_t(1)); }); Value I2_54389 = TX(6314);
{ double i_54390 = 0.0;
for (; (i_54390 < 10.0); (i_54390 = (i_54390 + 1.0))) {
{
bool on14_54391 = ({ double t107571 = (num(f3_54388) * 10.0); (t107571 > i_54390); }); Value c2_54392 = ((i_54390 < 4.0) ? TX(6727) : ((i_54390 < 8.0) ? TX(6728) : TX(6729)));
if (on14_54391) {
{
(void)({ const double t107572 = 0.25; set(get(p_54385, NM(7), SITE(71183)), NM(30), Value(t107572), SITE(71184)); t107572; });
(void)({ const Value t107573 = p_54385; ({ const Value t107574[] = {Value(((-5.4) + (i_54390 * 1.2))), Value((-5.0)), Value(0.8), c2_54392}; invoke(t107573, NM(349), SITE(71185), t107574, uint32_t(4)); }); });
(void)({ const double t107575 = 1.0; set(get(p_54385, NM(7), SITE(71186)), NM(30), Value(t107575), SITE(71187)); t107575; });
}
}
(void)({ const Value t107576 = p_54385; ({ const Value t107577[] = {Value(((-5.4) + (i_54390 * 1.2))), Value((-5.0)), Value(0.42), (on14_54391 ? c2_54392 : TX(652))}; invoke(t107576, NM(349), SITE(71188), t107577, uint32_t(4)); }); });
}
} }
(void)({ const Value t107578 = p_54385; ({ const Value t107579[] = {get(v_54386, NM(38), SITE(71189)), Value(0.0), Value(0.2), Value(4.6), I2_54389, made(SHAPE(1269), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t107578, NM(2665), SITE(71190), t107579, uint32_t(6)); }); });
(void)({ const Value t107580 = p_54385; ({ const Value t107581[] = {Value((Jround((num(get(v_54386, NM(0), SITE(71191))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_54389, G.TALL2_202}; invoke(t107580, NM(2665), SITE(71192), t107581, uint32_t(6)); }); });
(void)({ const Value t107582 = p_54385; ({ const Value t107583[] = {get(v_54386, NM(1110), SITE(71193)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_54389, G.TALL2_202}; invoke(t107582, NM(2665), SITE(71194), t107583, uint32_t(6)); }); });
(void)({ const Value t107584 = p_54385; ({ const Value t107585[] = {Value(Jround(num(get(v_54386, NM(1592), SITE(71195))))), Value((-4.0)), Value(2.0), Value(1.1), I2_54389, G.TALL2_202}; invoke(t107584, NM(2665), SITE(71196), t107585, uint32_t(6)); }); });
(void)({ const Value t107586 = p_54385; ({ const Value t107587[] = {Value(Jround(num(get(v_54386, NM(2533), SITE(71197))))), Value(4.0), Value(2.0), Value(1.1), I2_54389, G.TALL2_202}; invoke(t107586, NM(2665), SITE(71198), t107587, uint32_t(6)); }); });
(void)({ const Value t107588[] = {p_54385, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t107589 = get(v_54386, NM(0), SITE(71199)); (num(t107589) / num(get(v_54386, NM(130), SITE(71200)))); })), I2_54389, TX(6730)}; call(G.bar_214, undefined, t107588, uint32_t(8)); });
return undefined;
}
// function 8002
Value w7720(const Call& c) { (void)c;     Value c2_54491 = c[0]; 
return ({ Arr* t107775 = array(4); t107775->push(get(c2_54491, NM(7), SITE(71348))); t107775->push(get(c2_54491, NM(8), SITE(71349))); t107775->push((truthy(get(c2_54491, NM(1090), SITE(71351))) ? Value(1.4) : get(c2_54491, NM(61), SITE(71350)))); spread(t107775, (truthy(get(c2_54491, NM(1090), SITE(71353))) ? listed({Value(0.0), Value(360.0)}) : get(c2_54491, NM(60), SITE(71352)))); Value{t107775}; });
}
// function 8087
Value w7748(const Call& c) { (void)c;     Value c2_54574 = c[0]; 
return ({ const bool t107947 = (equal(get(c2_54574, NM(152), SITE(71545)), TX(6760)) || equal(get(c2_54574, NM(152), SITE(71546)), TX(6761))); t107947 ? Value(t107947) : get(c2_54574, NM(2757), SITE(71547)); });
}
// units 8107
Value w7749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t107949 = get(self, NM(125), SITE(71548)); equal(t107949, ({ Value t107948 = get(G.U_21, NM(126), SITE(71549)); add(t107948, get(self, NM(221), SITE(71550))); })); })) {
return undefined;
}
(void)({ const Value t107951 = ({ Value t107950 = get(G.U_21, NM(126), SITE(71551)); add(t107950, get(self, NM(221), SITE(71552))); }); set(self, NM(125), t107951, SITE(71553)); t107951; });
bool mi_54579 = less(get(G.U_21, NM(152), SITE(71554)), Value(1.0), 0);
for (Walk t107952(get(self, NM(207), SITE(71555))); t107952.next();) { Value c2_54581 = t107952.now();
if (equal(get(c2_54581, NM(152), SITE(71556)), TX(5465))) {
{
const Value t107953 = listOf(get(c2_54581, NM(2776), SITE(71557))); Value a2_54582 = element(t107953, 0.0); Value b_54583 = element(t107953, 1.0); Value d_54584 = element(t107953, 2.0); Value e_54585 = element(t107953, 3.0);
(void)({ const Value t107954 = global(NM(50), SITE(71558)); ({ const Value t107955[] = {c2_54581, made(SHAPE(1392), {(mi_54579 ? d_54584 : a2_54582), (mi_54579 ? e_54585 : b_54583), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_54579 ? (equal(e_54585, Value(10.0)) ? 2.0 : 4.0) : (equal(b_54583, Value(40.0)) ? 4.0 : (truthy(get(c2_54581, NM(2780), SITE(71559))) ? 2.0 : 4.0))))})}; invoke(t107954, NM(55), SITE(71560), t107955, uint32_t(2)); }); });
}
}
}
Value s2_54580 = ({ const Value t107956 = get(self, NM(207), SITE(71561)); ({ const Value t107957[] = {Value(function(w7750, "", 1, {}, 2))}; invoke(t107956, NM(208), SITE(71562), t107957, uint32_t(1)); }); });
(void)({ const double t107958 = (mi_54579 ? 220.0 : 350.0); set(self, NM(845), Value(t107958), SITE(71563)); t107958; });
if (truthy(s2_54580)) {
(void)({ const Value t107959 = get(s2_54580, NM(320), SITE(71564)); set(self, NM(845), t107959, SITE(71565)); t107959; });
}
return undefined;
}
// constructor 8591
Value w7800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t108737 = false; set(self, NM(220), Value(t108737), SITE(72318)); t108737; });
(void)({ const Value t108738 = Value(array()); set(self, NM(855), t108738, SITE(72319)); t108738; });
(void)({ const Value t108739 = construct(global(NM(679), SITE(72320)), nullptr, uint32_t(0)); set(self, NM(2236), t108739, SITE(72321)); t108739; });
(void)({ const double t108740 = 0.0; set(self, NM(126), Value(t108740), SITE(72322)); t108740; });
(void)({ const double t108741 = 0.0; set(self, NM(1286), Value(t108741), SITE(72323)); t108741; });
(void)({ const double t108742 = 0.0; set(self, NM(2319), Value(t108742), SITE(72324)); t108742; });
(void)({ const double t108743 = 0.0; set(self, NM(2794), Value(t108743), SITE(72325)); t108743; });
(void)({ const double t108744 = 0.0; set(self, NM(1069), Value(t108744), SITE(72326)); t108744; });
(void)({ const Value t108745 = self; invoke(t108745, NM(530), SITE(72327), nullptr, uint32_t(0)); });
return self;
}
// function 8643
Value w7809(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_54910 = c[0]; 
return ({ const Value t108835 = self; ({ const Value t108836[] = {TX(5301), t_54910}; invoke(t108835, NM(2818), SITE(72406), t108836, uint32_t(2)); }); });
}
// patch6 9001
Value f7865(Value cx_55067, Value cy_55068, double rx_55069, double ry_55070, Value c2_55071, double s2_55072, Value x_55044, double a2_55052) { Globals& G = *now_; 
(void)({ const Value t109352 = x_55044; invoke(t109352, NM(35), SITE(72875), nullptr, uint32_t(0)); });
(void)({ const Value t109353 = x_55044; ({ const Value t109354[] = {cx_55067, cy_55068}; invoke(t109353, NM(187), SITE(72876), t109354, uint32_t(2)); }); });
(void)({ const Value t109355 = x_55044; ({ const Value t109356[] = {Value(1.0), Value((ry_55070 / rx_55069))}; invoke(t109355, NM(188), SITE(72877), t109356, uint32_t(2)); }); });
Value w_55073 = ({ const Value t109357 = x_55044; ({ const Value t109358[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_55069)}; invoke(t109357, NM(44), SITE(72878), t109358, uint32_t(6)); }); });
(void)({ const Value t109359 = w_55073; ({ const Value t109360[] = {Value(0.0), ({ const Value t109361[] = {c2_55071, Value((s2_55072 * a2_55052))}; call(G.rgb2_261, undefined, t109361, uint32_t(2)); })}; invoke(t109359, NM(45), SITE(72879), t109360, uint32_t(2)); }); });
(void)({ const Value t109362 = w_55073; ({ const Value t109363[] = {Value(0.45), ({ const Value t109364[] = {c2_55071, Value(((s2_55072 * a2_55052) * 0.62))}; call(G.rgb2_261, undefined, t109364, uint32_t(2)); })}; invoke(t109362, NM(45), SITE(72880), t109363, uint32_t(2)); }); });
(void)({ const Value t109365 = w_55073; ({ const Value t109366[] = {Value(1.0), ({ const Value t109367[] = {c2_55071, Value(0.0)}; call(G.rgb2_261, undefined, t109367, uint32_t(2)); })}; invoke(t109365, NM(45), SITE(72881), t109366, uint32_t(2)); }); });
(void)({ const Value t109368 = w_55073; set(x_55044, NM(27), t109368, SITE(72882)); t109368; });
(void)({ const Value t109369 = x_55044; ({ const Value t109370[] = {Value((-rx_55069)), Value((-rx_55069)), Value((rx_55069 * 2.0)), Value((rx_55069 * 2.0))}; invoke(t109369, NM(46), SITE(72883), t109370, uint32_t(4)); }); });
(void)({ const Value t109371 = x_55044; invoke(t109371, NM(40), SITE(72884), nullptr, uint32_t(0)); });
return undefined;
}
// leaves 10684
Value w7995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55817 = c[0]; Value w_55818 = c[1]; Value h4_55819 = c[2]; Value n3_55820 = c[3]; Value q2_55821 = c[4]; Value sd_55822 = c[5]; Value top3_55823 = c[6]; 
{ double e_55824 = 0.0;
for (; less(Value(e_55824), n3_55820, 0); (e_55824 = (e_55824 + 1.0))) {
{
double x_55825 = (num(w_55818) * num(({ const Value t110715[] = {sd_55822, Value(e_55824), Value(1.0)}; call(G.hash_268, undefined, t110715, uint32_t(3)); }))); double y_55826 = (num(h4_55819) * num(({ const Value t110716[] = {sd_55822, Value(e_55824), Value(2.0)}; call(G.hash_268, undefined, t110716, uint32_t(3)); }))); double a2_55827 = ((num(({ const Value t110717[] = {sd_55822, Value(e_55824), Value(3.0)}; call(G.hash_268, undefined, t110717, uint32_t(3)); })) - 0.5) * 1.8); double l_55828 = (9.0 + (9.0 * num(({ const Value t110718[] = {sd_55822, Value(e_55824), Value(4.0)}; call(G.hash_268, undefined, t110718, uint32_t(3)); })))); double X_55829 = (x_55825 + (l_55828 * std::sin(a2_55827))); double Y_55830 = (y_55826 + (l_55828 * std::cos(a2_55827))); double b_55831 = (2.6 + (2.0 * num(({ const Value t110719[] = {sd_55822, Value(e_55824), Value(5.0)}; call(G.hash_268, undefined, t110719, uint32_t(3)); })))); double k_55832 = (0.62 + (0.5 * num(({ const Value t110720[] = {sd_55822, Value(e_55824), Value(6.0)}; call(G.hash_268, undefined, t110720, uint32_t(3)); }))));
(void)({ const Value t110721 = P15_55817; ({ const Value t110722[] = {glue({TX(89), Value(x_55825), TX(1), Value(y_55826), TX(90), Value((((x_55825 + X_55829) / 2.0) - (b_55831 * std::cos(a2_55827)))), TX(1), Value((((y_55826 + Y_55830) / 2.0) + (b_55831 * std::sin(a2_55827)))), TX(67), Value(X_55829), TX(1), Value(Y_55830), TX(90), Value((((x_55825 + X_55829) / 2.0) + (b_55831 * std::cos(a2_55827)))), TX(1), Value((((y_55826 + Y_55830) / 2.0) - (b_55831 * std::sin(a2_55827)))), TX(67), Value(x_55825), TX(1), Value(y_55826), TX(91)}), ({ const Value t110724 = (truthy(({ const Value t110723 = top3_55823; !truthy(t110723) ? t110723 : Value((Jmod(e_55824, 5.0) == 0.0)); })) ? top3_55823 : q2_55821); ({ const Value t110725[] = {Value(function(w7996, "", 1, {Value(k_55832)}, 2))}; invoke(t110724, NM(16), SITE(73801), t110725, uint32_t(1)); }); })}; invoke(t110721, NM(116), SITE(73802), t110722, uint32_t(2)); }); });
}
} }
return undefined;
}
// N2 11315
Value w8069(const Call& c) { (void)c;     Value v_56106 = c[0]; 
return Value(num(({ const Value t111233 = v_56106; ({ const Value t111234[] = {Value(2.0)}; invoke(t111233, NM(437), SITE(73957), t111234, uint32_t(1)); }); })));
}
// lid 14159
Value w8286(const Call& c) { (void)c;     Value P15_56657 = c[0]; 
for (Walk t114063(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t114063.next();) { const Value t114064 = listOf(t114063.now()); Value a2_56658 = element(t114064, 0.0); Value b_56659 = element(t114064, 1.0);
{
(void)({ const Value t114065 = P15_56657; ({ const Value t114066[] = {glue({TX(7110), add(a2_56658, Value(9.0)), TX(7111), Value((num(a2_56658) - 6.0)), TX(7112), add(a2_56658, Value(20.0)), TX(7113), add(b_56659, Value(3.0))}), Value(6.0), TX(165), Value(0.85)}; invoke(t114065, NM(117), SITE(74775), t114066, uint32_t(4)); }); });
(void)({ const Value t114067 = P15_56657; ({ const Value t114068[] = {glue({TX(7110), add(a2_56658, Value(6.0)), TX(7111), Value((num(a2_56658) - 9.0)), TX(7112), add(a2_56658, Value(17.0)), TX(7113), b_56659}), Value(1.0), TX(70), Value(0.3)}; invoke(t114067, NM(117), SITE(74776), t114068, uint32_t(4)); }); });
}
}
return undefined;
}
// head 14983
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56849 = c[0]; Value y_56850 = c[1]; Value front7_56851 = c[2]; Value skin4_56852 = c[3]; Value top3_56853 = c[4]; Value brim_56854 = c[5]; 
if (truthy(({ const Value t115007 = P15_56849; invoke(t115007, NM(200), SITE(75085), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115008 = P15_56849; ({ const Value t115009[] = {({ const Value t115010[] = {Value((-5.0)), Value((num(y_56850) - 17.0)), Value(5.0), Value((num(y_56850) - 7.0)), Value(2.0)}; call(G.bx3_445, undefined, t115010, uint32_t(5)); }), skin4_56852}; invoke(t115008, NM(116), SITE(75086), t115009, uint32_t(2)); }); });
(void)({ const Value t115011 = P15_56849; ({ const Value t115012[] = {({ const Value t115013[] = {Value(0.0), y_56850, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115013, uint32_t(4)); }), (truthy(front7_56851) ? skin4_56852 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t115011, NM(116), SITE(75087), t115012, uint32_t(2)); }); });
if (truthy(front7_56851)) {
(void)({ const Value t115014 = P15_56849; ({ const Value t115015[] = {({ const Value t115016[] = {Value(0.0), y_56850, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115016, uint32_t(4)); }), Value((num(y_56850) - 11.0)), add(y_56850, Value(11.0)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t115014, NM(127), SITE(75088), t115015, uint32_t(4)); }); });
}
Value d_56855 = glue({TX(7159), Value((num(y_56850) - (truthy(front7_56851) ? (-2.0) : 3.0))), TX(7160), add(y_56850, Value(15.0)), TX(7161), add(y_56850, Value(15.0)), TX(7162), Value((num(y_56850) - (truthy(front7_56851) ? (-2.0) : 3.0))), TX(125), add(y_56850, Value((truthy(front7_56851) ? 4.0 : (-4.4)))), TX(7163), Value((num(y_56850) - (truthy(front7_56851) ? (-2.0) : 3.0))), TX(91)});
(void)({ const Value t115017 = P15_56849; ({ const Value t115018[] = {d_56855, top3_56853}; invoke(t115017, NM(116), SITE(75089), t115018, uint32_t(2)); }); });
(void)({ const Value t115019 = P15_56849; ({ const Value t115020[] = {d_56855, Value((num(y_56850) - 4.0)), add(y_56850, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t115019, NM(127), SITE(75090), t115020, uint32_t(4)); }); });
(void)({ const Value t115021 = P15_56849; ({ const Value t115022[] = {d_56855, Value(0.4), TX(70), Value(0.6)}; invoke(t115021, NM(117), SITE(75091), t115022, uint32_t(4)); }); });
if (truthy(brim_56854)) {
(void)({ const Value t115023 = P15_56849; ({ const Value t115024[] = {({ const Value t115025[] = {Value(0.0), add(y_56850, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov3_446, undefined, t115025, uint32_t(4)); }), top3_56853}; invoke(t115023, NM(116), SITE(75092), t115024, uint32_t(2)); }); });
}
return undefined;
}
// draw 16611
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57179 = c[0]; 
Value R6_57180 = ({ const Value t117196[] = {TX(7433)}; call(G.m_577, undefined, t117196, uint32_t(1)); });
(void)({ const Value t117197 = P15_57179; ({ const Value t117198[] = {R6_57180, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t117197, NM(117), SITE(75844), t117198, uint32_t(4)); }); });
(void)({ const Value t117199 = P15_57179; ({ const Value t117200[] = {R6_57180, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t117199, NM(117), SITE(75845), t117200, uint32_t(4)); }); });
(void)({ const Value t117201 = P15_57179; ({ const Value t117202[] = {({ const Value t117203[] = {TX(7434)}; call(G.s_576, undefined, t117203, uint32_t(1)); }), Value(3.5), TX(119), Value(1.0)}; invoke(t117201, NM(117), SITE(75846), t117202, uint32_t(4)); }); });
(void)({ const Value t117204 = P15_57179; ({ const Value t117205[] = {({ const Value t117206[] = {TX(7435)}; call(G.s_576, undefined, t117206, uint32_t(1)); }), TX(70)}; invoke(t117204, NM(116), SITE(75847), t117205, uint32_t(2)); }); });
{ double i_57182 = (-2.0);
for (; (i_57182 < 3.0); (i_57182 = (i_57182 + 1.0))) {
(void)({ const Value t117208 = P15_57179; ({ const Value t117209[] = {({ const Value t117210[] = {Value((i_57182 * 2.6)), Value((20.6 - (std::fabs(i_57182) * 0.2))), Value(0.5)}; call(G.ring_579, undefined, t117210, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t117208, NM(116), SITE(75848), t117209, uint32_t(3)); }); });
} }
(void)({ const Value t117211 = P15_57179; ({ const Value t117212[] = {({ const Value t117213[] = {TX(7436)}; call(G.s_576, undefined, t117213, uint32_t(1)); }), TX(119)}; invoke(t117211, NM(129), SITE(75849), t117212, uint32_t(2)); }); });
(void)({ const Value t117214 = P15_57179; ({ const Value t117215[] = {({ const Value t117216[] = {TX(7437)}; call(G.s_576, undefined, t117216, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t117214, NM(116), SITE(75850), t117215, uint32_t(2)); }); });
(void)({ const Value t117217 = P15_57179; ({ const Value t117218[] = {TX(7438), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t117217, NM(117), SITE(75851), t117218, uint32_t(4)); }); });
Value H7_57181 = ({ const Value t117219[] = {TX(7439)}; call(G.m_577, undefined, t117219, uint32_t(1)); });
(void)({ const Value t117220 = P15_57179; ({ const Value t117221[] = {H7_57181, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t117220, NM(116), SITE(75852), t117221, uint32_t(2)); }); });
(void)({ const Value t117222 = P15_57179; ({ const Value t117223[] = {H7_57181, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t117222, NM(127), SITE(75853), t117223, uint32_t(4)); }); });
(void)({ const Value t117224 = P15_57179; ({ const Value t117225[] = {H7_57181, Value(0.35), TX(70), Value(0.8)}; invoke(t117224, NM(117), SITE(75854), t117225, uint32_t(4)); }); });
(void)({ const Value t117226 = P15_57179; ({ const Value t117227[] = {({ const Value t117228[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring_579, undefined, t117228, uint32_t(3)); }), TX(70)}; invoke(t117226, NM(116), SITE(75855), t117227, uint32_t(2)); }); });
(void)({ const Value t117229 = P15_57179; ({ const Value t117230[] = {({ const Value t117231[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring_579, undefined, t117231, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t117229, NM(116), SITE(75856), t117230, uint32_t(3)); }); });
(void)({ const Value t117232 = P15_57179; ({ const Value t117233[] = {({ const Value t117234[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117234, uint32_t(3)); }), TX(59)}; invoke(t117232, NM(116), SITE(75857), t117233, uint32_t(2)); }); });
(void)({ const Value t117235 = P15_57179; ({ const Value t117236[] = {({ const Value t117237[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117237, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117235, NM(117), SITE(75858), t117236, uint32_t(4)); }); });
(void)({ const Value t117238 = P15_57179; ({ const Value t117239[] = {({ const Value t117240[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring_579, undefined, t117240, uint32_t(3)); }), TX(70)}; invoke(t117238, NM(116), SITE(75859), t117239, uint32_t(2)); }); });
(void)({ const Value t117241 = P15_57179; ({ const Value t117242[] = {({ const Value t117243[] = {TX(7440)}; call(G.s_576, undefined, t117243, uint32_t(1)); }), TX(59)}; invoke(t117241, NM(116), SITE(75860), t117242, uint32_t(2)); }); });
(void)({ const Value t117244 = P15_57179; ({ const Value t117245[] = {({ const Value t117246[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box3_580, undefined, t117246, uint32_t(5)); }), TX(70)}; invoke(t117244, NM(129), SITE(75861), t117245, uint32_t(2)); }); });
(void)({ const Value t117247 = P15_57179; ({ const Value t117248[] = {({ const Value t117249[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring_579, undefined, t117249, uint32_t(3)); }), TX(129)}; invoke(t117247, NM(116), SITE(75862), t117248, uint32_t(2)); }); });
return undefined;
}
// dash 17833
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57474 = c[0]; 
Value R6_57475 = ({ const Value t119763[] = {TX(7944)}; call(G.m_577, undefined, t119763, uint32_t(1)); });
(void)({ const Value t119764 = P15_57474; ({ const Value t119765[] = {({ const Value t119766[] = {TX(7945)}; call(G.s_576, undefined, t119766, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t119764, NM(116), SITE(76742), t119765, uint32_t(3)); }); });
(void)({ const Value t119767 = P15_57474; ({ const Value t119768[] = {({ const Value t119769[] = {TX(7946)}; call(G.s_576, undefined, t119769, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t119767, NM(117), SITE(76743), t119768, uint32_t(4)); }); });
(void)({ const Value t119770 = P15_57474; ({ const Value t119771[] = {R6_57475}; invoke(t119770, NM(116), SITE(76744), t119771, uint32_t(1)); }); });
(void)({ const Value t119772 = P15_57474; ({ const Value t119773[] = {R6_57475, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119772, NM(127), SITE(76745), t119773, uint32_t(4)); }); });
for (Walk t119774(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t119774.next();) { const Value t119775 = listOf(t119774.now()); Value x_57477 = element(t119775, 0.0); Value y_57478 = element(t119775, 1.0);
(void)({ const Value t119776 = P15_57474; ({ const Value t119777[] = {({ const Value t119778[] = {x_57477, y_57478, Value(0.6)}; call(G.ring_579, undefined, t119778, uint32_t(3)); }), TX(152)}; invoke(t119776, NM(116), SITE(76746), t119777, uint32_t(2)); }); });
}
Value I2_57476 = ({ const Value t119779[] = {TX(7947)}; call(G.m_577, undefined, t119779, uint32_t(1)); });
(void)({ const Value t119780 = P15_57474; ({ const Value t119781[] = {I2_57476, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119780, NM(116), SITE(76747), t119781, uint32_t(2)); }); });
(void)({ const Value t119782 = P15_57474; ({ const Value t119783[] = {I2_57476, Value(1.2), TX(70), Value(0.8)}; invoke(t119782, NM(117), SITE(76748), t119783, uint32_t(4)); }); });
(void)({ const Value t119784 = P15_57474; ({ const Value t119785[] = {I2_57476, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t119784, NM(127), SITE(76749), t119785, uint32_t(4)); }); });
(void)({ const Value t119786 = P15_57474; ({ const Value t119787[] = {({ const Value t119788[] = {TX(7948)}; call(G.m_577, undefined, t119788, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t119786, NM(116), SITE(76750), t119787, uint32_t(2)); }); });
(void)({ const Value t119789 = P15_57474; ({ const Value t119790[] = {({ const Value t119791[] = {TX(7948)}; call(G.m_577, undefined, t119791, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t119789, NM(117), SITE(76751), t119790, uint32_t(4)); }); });
return undefined;
}
// draw 17847
Value w8510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57479 = c[0]; 
Value R6_57480 = ({ const Value t119792[] = {TX(7949)}; call(G.m_577, undefined, t119792, uint32_t(1)); });
(void)({ const Value t119793 = P15_57479; ({ const Value t119794[] = {R6_57480, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t119793, NM(117), SITE(76752), t119794, uint32_t(4)); }); });
(void)({ const Value t119795 = P15_57479; ({ const Value t119796[] = {({ const Value t119797[] = {TX(7950)}; call(G.s_576, undefined, t119797, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t119795, NM(128), SITE(76753), t119796, uint32_t(4)); }); });
(void)({ const Value t119798 = P15_57479; ({ const Value t119799[] = {({ const Value t119800[] = {TX(7951)}; call(G.s_576, undefined, t119800, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t119798, NM(128), SITE(76754), t119799, uint32_t(4)); }); });
(void)({ const Value t119801 = P15_57479; ({ const Value t119802[] = {TX(7952), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t119801, NM(128), SITE(76755), t119802, uint32_t(4)); }); });
Value F6_57481 = ({ const Value t119803[] = {TX(7953)}; call(G.m_577, undefined, t119803, uint32_t(1)); });
(void)({ const Value t119804 = P15_57479; ({ const Value t119805[] = {F6_57481, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119804, NM(116), SITE(76756), t119805, uint32_t(2)); }); });
(void)({ const Value t119806 = P15_57479; ({ const Value t119807[] = {F6_57481, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t119806, NM(127), SITE(76757), t119807, uint32_t(4)); }); });
(void)({ const Value t119808 = P15_57479; ({ const Value t119809[] = {F6_57481, Value(0.35), TX(70), Value(0.8)}; invoke(t119808, NM(117), SITE(76758), t119809, uint32_t(4)); }); });
for (Walk t119810(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t119810.next();) { const Value t119811 = listOf(t119810.now()); Value x_57484 = element(t119811, 0.0); Value w_57485 = element(t119811, 1.0);
{
(void)({ const Value t119812 = P15_57479; ({ const Value t119813[] = {({ const Value t119814[] = {x_57484, Value(11.7), w_57485, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t119814, uint32_t(5)); }), TX(70)}; invoke(t119812, NM(116), SITE(76759), t119813, uint32_t(2)); }); });
(void)({ const Value t119815 = P15_57479; ({ const Value t119816[] = {({ const Value t119817[] = {x_57484, Value(11.7), w_57485, Value(1.8), Value(0.3)}; call(G.box3_580, undefined, t119817, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t119815, NM(117), SITE(76760), t119816, uint32_t(4)); }); });
}
}
(void)({ const Value t119818 = P15_57479; ({ const Value t119819[] = {({ const Value t119820[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t119820, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t119818, NM(116), SITE(76761), t119819, uint32_t(2)); }); });
(void)({ const Value t119821 = P15_57479; ({ const Value t119822[] = {({ const Value t119823[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t119823, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119821, NM(117), SITE(76762), t119822, uint32_t(4)); }); });
(void)({ const Value t119824 = P15_57479; ({ const Value t119825[] = {({ const Value t119826[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t119826, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t119824, NM(116), SITE(76763), t119825, uint32_t(2)); }); });
(void)({ const Value t119827 = P15_57479; ({ const Value t119828[] = {({ const Value t119829[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box3_580, undefined, t119829, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t119827, NM(117), SITE(76764), t119828, uint32_t(4)); }); });

(void)f8512((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_57479);
(void)f8512(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_57479);
(void)f8512((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_57479);
(void)f8512(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57479);
(void)f8512((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_57479);
(void)f8512(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_57479);
(void)f8511((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57479);
(void)f8511((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_57479);
(void)f8511((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_57479);
(void)f8511(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_57479);
(void)f8511(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57479);
(void)f8511((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_57479);
(void)f8511((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_57479);
(void)f8511(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_57479);
(void)f8511(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_57479);
(void)f8512((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57479);
(void)f8512(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_57479);
(void)f8511(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_57479);
return undefined;
}
// knob2 17865
Value f8511(double x_57486, double y_57487, Value c2_57488, double r4_57489, Value P15_57479) { Globals& G = *now_; if (missing(r4_57489)) r4_57489 = 1.7; 
(void)({ const Value t119830 = P15_57479; ({ const Value t119831[] = {({ const Value t119832[] = {Value(x_57486), Value(y_57487), Value(r4_57489)}; call(G.ring_579, undefined, t119832, uint32_t(3)); }), c2_57488}; invoke(t119830, NM(116), SITE(76765), t119831, uint32_t(2)); }); });
(void)({ const Value t119833 = P15_57479; ({ const Value t119834[] = {({ const Value t119835[] = {Value(x_57486), Value(y_57487), Value((r4_57489 * 0.55))}; call(G.ring_579, undefined, t119835, uint32_t(3)); }), TX(70)}; invoke(t119833, NM(116), SITE(76766), t119834, uint32_t(2)); }); });
(void)({ const Value t119836 = P15_57479; ({ const Value t119837[] = {glue({TX(89), Value(x_57486), TX(1), Value(y_57487), TX(69), Value((x_57486 - (r4_57489 * 0.5))), TX(1), Value((y_57487 + (r4_57489 * 0.75)))}), Value(0.35), TX(92), Value(0.9)}; invoke(t119836, NM(117), SITE(76767), t119837, uint32_t(4)); }); });
return undefined;
}
// rear 17901
Value w8513(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57493 = c[0]; 
Value B14_57494 = ({ const Value t119844[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t119844, uint32_t(2)); });
(void)({ const Value t119845 = P15_57493; ({ const Value t119846[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t119845, NM(150), SITE(76770), t119846, uint32_t(3)); }); });
(void)({ const Value t119847 = P15_57493; ({ const Value t119848[] = {({ const Value t119849[] = {TX(7955)}; call(G.m_577, undefined, t119849, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119847, NM(116), SITE(76771), t119848, uint32_t(2)); }); });
(void)({ const Value t119850 = P15_57493; ({ const Value t119851[] = {({ const Value t119852[] = {TX(7955)}; call(G.m_577, undefined, t119852, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t119850, NM(127), SITE(76772), t119851, uint32_t(4)); }); });
(void)({ const Value t119853 = P15_57493; ({ const Value t119854[] = {B14_57494}; invoke(t119853, NM(116), SITE(76773), t119854, uint32_t(1)); }); });
(void)({ const Value t119855[] = {P15_57493, B14_57494, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round3_581, undefined, t119855, uint32_t(6)); });
(void)({ const Value t119856 = P15_57493; ({ const Value t119857[] = {({ const Value t119858[] = {TX(7956)}; call(G.m_577, undefined, t119858, uint32_t(1)); }), TX(70)}; invoke(t119856, NM(116), SITE(76774), t119857, uint32_t(2)); }); });
(void)({ const Value t119859 = P15_57493; ({ const Value t119860[] = {({ const Value t119861[] = {TX(7957)}; call(G.m_577, undefined, t119861, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t119859, NM(127), SITE(76775), t119860, uint32_t(4)); }); });
(void)({ const Value t119862 = P15_57493; ({ const Value t119863[] = {({ const Value t119864[] = {TX(7958)}; call(G.s_576, undefined, t119864, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.28)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119862, NM(135), SITE(76776), t119863, uint32_t(4)); }); });
Value G22_57495 = ({ const Value t119865[] = {TX(7959)}; call(G.s_576, undefined, t119865, uint32_t(1)); });
(void)({ const Value t119866 = P15_57493; ({ const Value t119867[] = {G22_57495, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t119866, NM(129), SITE(76777), t119867, uint32_t(2)); }); });
(void)({ const Value t119868 = P15_57493; ({ const Value t119869[] = {G22_57495, Value(0.35), TX(70), Value(0.7)}; invoke(t119868, NM(128), SITE(76778), t119869, uint32_t(4)); }); });
(void)({ const Value t119870 = P15_57493; ({ const Value t119871[] = {({ const Value t119872[] = {TX(7960)}; call(G.s_576, undefined, t119872, uint32_t(1)); }), TX(70)}; invoke(t119870, NM(129), SITE(76779), t119871, uint32_t(2)); }); });
{ double y_57499 = 45.0;
for (; (y_57499 < 82.0); (void)(y_57499 = (y_57499 + 1.7))) {
(void)({ const Value t119874 = P15_57493; ({ const Value t119875[] = {glue({TX(7961), Value(y_57499), TX(69), Value((88.0 + ((y_57499 - 45.0) * 0.1))), TX(1), Value(y_57499)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t119874, NM(128), SITE(76780), t119875, uint32_t(4)); }); });
} }
for (Walk t119876(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t119876.next();) { const Value t119877 = listOf(t119876.now()); Value x_57500 = element(t119877, 0.0); Value y_57501 = element(t119877, 1.0);
(void)({ const Value t119878 = P15_57493; ({ const Value t119879[] = {({ const Value t119880[] = {x_57500, y_57501, Value(0.55)}; call(G.ring_579, undefined, t119880, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t119878, NM(129), SITE(76781), t119879, uint32_t(3)); }); });
}
(void)({ const Value t119881 = P15_57493; ({ const Value t119882[] = {({ const Value t119883[] = {TX(7962)}; call(G.m_577, undefined, t119883, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t119881, NM(127), SITE(76782), t119882, uint32_t(4)); }); });
(void)({ const Value t119884 = P15_57493; ({ const Value t119885[] = {TX(7963), Value(0.45), TX(123), Value(0.7)}; invoke(t119884, NM(128), SITE(76783), t119885, uint32_t(4)); }); });
(void)({ const Value t119886 = P15_57493; ({ const Value t119887[] = {TX(7964), Value(0.3), TX(123), Value(0.4)}; invoke(t119886, NM(128), SITE(76784), t119887, uint32_t(4)); }); });
(void)({ const Value t119888 = P15_57493; ({ const Value t119889[] = {({ const Value t119890[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t119890, uint32_t(5)); }), TX(70)}; invoke(t119888, NM(129), SITE(76785), t119889, uint32_t(2)); }); });
(void)({ const Value t119891 = P15_57493; ({ const Value t119892[] = {({ const Value t119893[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t119893, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t119891, NM(128), SITE(76786), t119892, uint32_t(4)); }); });
{ double y_57502 = 67.2;
for (; (y_57502 < 86.0); (void)(y_57502 = (y_57502 + 1.75))) {
{
double e_57503 = ((y_57502 < 70.0) ? ((70.0 - y_57502) * 1.0) : ((y_57502 > 82.0) ? ((y_57502 - 82.0) * 1.0) : 0.0));
(void)({ const Value t119895 = P15_57493; ({ const Value t119896[] = {glue({TX(89), Value((3.0 + e_57503)), TX(1), Value(y_57502), TX(69), Value((60.2 - e_57503)), TX(1), Value(y_57502)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119895, NM(128), SITE(76787), t119896, uint32_t(4)); }); });
}
} }
for (Walk t119897(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t119897.next();) { const Value t119898 = listOf(t119897.now()); Value x_57504 = element(t119898, 0.0); Value y_57505 = element(t119898, 1.0);
(void)({ const Value t119899 = P15_57493; ({ const Value t119900[] = {({ const Value t119901[] = {x_57504, y_57505, Value(0.5)}; call(G.ring_579, undefined, t119901, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t119899, NM(129), SITE(76788), t119900, uint32_t(3)); }); });
}
Value L5_57496 = ({ const Value t119902[] = {TX(7965)}; call(G.s_576, undefined, t119902, uint32_t(1)); });
(void)({ const Value t119903 = P15_57493; ({ const Value t119904[] = {TX(60), ({ const Value t119905[] = {TX(7966)}; call(G.s_576, undefined, t119905, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t119903, NM(133), SITE(76789), t119904, uint32_t(3)); }); });
(void)({ const Value t119906 = P15_57493; ({ const Value t119907[] = {TX(143), ({ const Value t119908[] = {TX(7967)}; call(G.s_576, undefined, t119908, uint32_t(1)); })}; invoke(t119906, NM(133), SITE(76790), t119907, uint32_t(2)); }); });
(void)({ const Value t119909 = P15_57493; ({ const Value t119910[] = {TX(144), ({ const Value t119911[] = {TX(7968)}; call(G.s_576, undefined, t119911, uint32_t(1)); })}; invoke(t119909, NM(133), SITE(76791), t119910, uint32_t(2)); }); });
(void)({ const Value t119912 = P15_57493; ({ const Value t119913[] = {L5_57496, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t119912, NM(135), SITE(76792), t119913, uint32_t(4)); }); });
(void)({ const Value t119914 = P15_57493; ({ const Value t119915[] = {TX(7969), Value(0.5), TX(70), Value(0.7)}; invoke(t119914, NM(128), SITE(76793), t119915, uint32_t(4)); }); });
(void)({ const Value t119916 = P15_57493; ({ const Value t119917[] = {L5_57496, Value(0.7), TX(70), Value(0.9)}; invoke(t119916, NM(128), SITE(76794), t119917, uint32_t(4)); }); });
(void)({ const Value t119918 = P15_57493; ({ const Value t119919[] = {({ const Value t119920[] = {TX(7970)}; call(G.s_576, undefined, t119920, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t119918, NM(135), SITE(76795), t119919, uint32_t(4)); }); });
(void)({ const Value t119921 = P15_57493; ({ const Value t119922[] = {TX(7971), Value(0.3), TX(123), Value(0.4)}; invoke(t119921, NM(128), SITE(76796), t119922, uint32_t(4)); }); });
Value U2_57497 = ({ const Value t119923[] = {TX(7972)}; call(G.m_577, undefined, t119923, uint32_t(1)); });
(void)({ const Value t119924 = P15_57493; ({ const Value t119925[] = {U2_57497}; invoke(t119924, NM(116), SITE(76797), t119925, uint32_t(1)); }); });
(void)({ const Value t119926 = P15_57493; ({ const Value t119927[] = {U2_57497, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.35), TX(281), Value(0.45)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t119926, NM(127), SITE(76798), t119927, uint32_t(4)); }); });
(void)({ const Value t119928 = P15_57493; ({ const Value t119929[] = {U2_57497, Value(0.4), TX(123), Value(0.65)}; invoke(t119928, NM(117), SITE(76799), t119929, uint32_t(4)); }); });
(void)({ const Value t119930 = P15_57493; ({ const Value t119931[] = {({ const Value t119932[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t119932, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t119930, NM(116), SITE(76800), t119931, uint32_t(3)); }); });
{ double y_57506 = 46.9; double q2_57507 = 0.0;
for (; (y_57506 < 54.4); (void)(y_57506 = (y_57506 + 0.95)), (q2_57507 = (q2_57507 + 1.0))) {
{ double x_57508 = (0.55 + (Jmod(q2_57507, 2.0) * 0.55));
for (; (x_57508 < 67.6); (void)(x_57508 = (x_57508 + 1.1))) {
(void)({ const Value t119935 = P15_57493; ({ const Value t119936[] = {({ const Value t119937[] = {Value(x_57508), Value(y_57506), Value(0.34)}; call(G.ring_579, undefined, t119937, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t119935, NM(129), SITE(76801), t119936, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119938 = P15_57493; ({ const Value t119939[] = {({ const Value t119940[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t119940, uint32_t(5)); }), Value(0.25), TX(123), Value(0.5)}; invoke(t119938, NM(128), SITE(76802), t119939, uint32_t(4)); }); });
(void)({ const Value t119941 = P15_57493; ({ const Value t119942[] = {TX(7973), Value(0.3), TX(123), Value(0.4)}; invoke(t119941, NM(128), SITE(76803), t119942, uint32_t(4)); }); });
(void)({ const Value t119943 = P15_57493; ({ const Value t119944[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t119943, NM(153), SITE(76804), t119944, uint32_t(5)); }); });
Value T6_57498 = ({ const Value t119945[] = {TX(7974)}; call(G.m_577, undefined, t119945, uint32_t(1)); });
(void)({ const Value t119946 = P15_57493; ({ const Value t119947[] = {T6_57498}; invoke(t119946, NM(116), SITE(76805), t119947, uint32_t(1)); }); });
(void)({ const Value t119948 = P15_57493; ({ const Value t119949[] = {T6_57498, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.62), TX(281), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119948, NM(127), SITE(76806), t119949, uint32_t(4)); }); });
(void)({ const Value t119950 = P15_57493; ({ const Value t119951[] = {TX(7975), Value(0.45), TX(123), Value(0.8)}; invoke(t119950, NM(117), SITE(76807), t119951, uint32_t(4)); }); });
(void)({ const Value t119952 = P15_57493; ({ const Value t119953[] = {TX(7976), Value(0.25), TX(123), Value(0.3)}; invoke(t119952, NM(117), SITE(76808), t119953, uint32_t(4)); }); });
(void)({ const Value t119954 = P15_57493; ({ const Value t119955[] = {({ const Value t119956[] = {TX(7977)}; call(G.m_577, undefined, t119956, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t119954, NM(116), SITE(76809), t119955, uint32_t(3)); }); });
if (!truthy(get(get(P15_57493, NM(171), SITE(76810)), NM(1185), SITE(76811)))) {
{
Value W9_57509 = ({ const Value t119957[] = {TX(7978)}; call(G.m_577, undefined, t119957, uint32_t(1)); });
(void)({ const Value t119958 = P15_57493; ({ const Value t119959[] = {W9_57509}; invoke(t119958, NM(116), SITE(76812), t119959, uint32_t(1)); }); });
(void)({ const Value t119960 = P15_57493; ({ const Value t119961[] = {W9_57509, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.38)}), listed({Value(0.85), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119960, NM(127), SITE(76813), t119961, uint32_t(4)); }); });
(void)({ const Value t119962 = P15_57493; ({ const Value t119963[] = {TX(7979), Value(0.35), TX(123), Value(0.5)}; invoke(t119962, NM(117), SITE(76814), t119963, uint32_t(4)); }); });
(void)({ const Value t119964 = P15_57493; ({ const Value t119965[] = {TX(7980), Value(0.5), TX(113), Value(0.7)}; invoke(t119964, NM(117), SITE(76815), t119965, uint32_t(4)); }); });
(void)({ const Value t119966 = P15_57493; ({ const Value t119967[] = {TX(7981), Value(0.4), TX(123), Value(0.6)}; invoke(t119966, NM(117), SITE(76816), t119967, uint32_t(4)); }); });
Value V5_57510 = ({ const Value t119968[] = {TX(7982)}; call(G.s_576, undefined, t119968, uint32_t(1)); });
(void)({ const Value t119969 = P15_57493; ({ const Value t119970[] = {V5_57510}; invoke(t119969, NM(129), SITE(76817), t119970, uint32_t(1)); }); });
(void)({ const Value t119971 = P15_57493; ({ const Value t119972[] = {V5_57510, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t119971, NM(135), SITE(76818), t119972, uint32_t(4)); }); });
(void)({ const Value t119973 = P15_57493; ({ const Value t119974[] = {V5_57510, Value(0.35), TX(123), Value(0.6)}; invoke(t119973, NM(128), SITE(76819), t119974, uint32_t(4)); }); });
Value E2_57511 = ({ const Value t119975[] = {TX(7983)}; call(G.s_576, undefined, t119975, uint32_t(1)); });
(void)({ const Value t119976 = P15_57493; ({ const Value t119977[] = {E2_57511}; invoke(t119976, NM(129), SITE(76820), t119977, uint32_t(1)); }); });
(void)({ const Value t119978 = P15_57493; ({ const Value t119979[] = {E2_57511, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119978, NM(135), SITE(76821), t119979, uint32_t(4)); }); });
(void)({ const Value t119980 = P15_57493; ({ const Value t119981[] = {E2_57511, Value(0.35), TX(123), Value(0.7)}; invoke(t119980, NM(128), SITE(76822), t119981, uint32_t(4)); }); });
}
}
(void)({ const Value t119982 = P15_57493; ({ const Value t119983[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t119982, NM(136), SITE(76823), t119983, uint32_t(4)); }); });
return undefined;
}
// front 17969
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57512 = c[0]; 
(void)({ const Value t119984 = P15_57512; ({ const Value t119985[] = {({ const Value t119986[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t119986, uint32_t(5)); }), TX(281)}; invoke(t119984, NM(129), SITE(76824), t119985, uint32_t(2)); }); });
(void)({ const Value t119987 = P15_57512; ({ const Value t119988[] = {({ const Value t119989[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box3_580, undefined, t119989, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119987, NM(135), SITE(76825), t119988, uint32_t(4)); }); });
(void)({ const Value t119990 = P15_57512; ({ const Value t119991[] = {({ const Value t119992[] = {TX(7983)}; call(G.s_576, undefined, t119992, uint32_t(1)); })}; invoke(t119990, NM(129), SITE(76826), t119991, uint32_t(1)); }); });
(void)({ const Value t119993 = P15_57512; ({ const Value t119994[] = {({ const Value t119995[] = {TX(7983)}; call(G.s_576, undefined, t119995, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119993, NM(128), SITE(76827), t119994, uint32_t(4)); }); });
Value B14_57513 = ({ const Value t119996[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t119996, uint32_t(2)); });
(void)({ const Value t119997 = P15_57512; ({ const Value t119998[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t119997, NM(150), SITE(76828), t119998, uint32_t(3)); }); });
(void)({ const Value t119999 = P15_57512; ({ const Value t120000[] = {({ const Value t120001[] = {TX(7984)}; call(G.m_577, undefined, t120001, uint32_t(1)); }), TX(70)}; invoke(t119999, NM(116), SITE(76829), t120000, uint32_t(2)); }); });
(void)({ const Value t120002 = P15_57512; ({ const Value t120003[] = {B14_57513}; invoke(t120002, NM(116), SITE(76830), t120003, uint32_t(1)); }); });
(void)({ const Value t120004[] = {P15_57512, B14_57513, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round3_581, undefined, t120004, uint32_t(6)); });
(void)({ const Value t120005 = P15_57512; ({ const Value t120006[] = {({ const Value t120007[] = {TX(7985)}; call(G.m_577, undefined, t120007, uint32_t(1)); }), TX(70)}; invoke(t120005, NM(116), SITE(76831), t120006, uint32_t(2)); }); });
Value S44_57514 = ({ const Value t120008[] = {TX(7986)}; call(G.m_577, undefined, t120008, uint32_t(1)); });
(void)({ const Value t120009 = P15_57512; ({ const Value t120010[] = {S44_57514, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t120009, NM(127), SITE(76832), t120010, uint32_t(4)); }); });
(void)({ const Value t120011 = P15_57512; ({ const Value t120012[] = {({ const Value t120013[] = {TX(7987)}; call(G.s_576, undefined, t120013, uint32_t(1)); }), Value(0.3), TX(70), Value(0.3)}; invoke(t120011, NM(128), SITE(76833), t120012, uint32_t(4)); }); });
(void)({ const Value t120014 = P15_57512; ({ const Value t120015[] = {({ const Value t120016[] = {TX(7988)}; call(G.s_576, undefined, t120016, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120014, NM(117), SITE(76834), t120015, uint32_t(4)); }); });
(void)({ const Value t120017 = P15_57512; ({ const Value t120018[] = {({ const Value t120019[] = {TX(7989)}; call(G.s_576, undefined, t120019, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120017, NM(117), SITE(76835), t120018, uint32_t(4)); }); });
(void)({ const Value t120020 = P15_57512; ({ const Value t120021[] = {({ const Value t120022[] = {TX(7990)}; call(G.s_576, undefined, t120022, uint32_t(1)); }), TX(70)}; invoke(t120020, NM(129), SITE(76836), t120021, uint32_t(2)); }); });
(void)({ const Value t120023 = P15_57512; ({ const Value t120024[] = {({ const Value t120025[] = {TX(7991)}; call(G.s_576, undefined, t120025, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t120023, NM(128), SITE(76837), t120024, uint32_t(4)); }); });
Value K2_57515 = ({ const Value t120026[] = {TX(7992)}; call(G.m_577, undefined, t120026, uint32_t(1)); });
(void)({ const Value t120027 = P15_57512; ({ const Value t120028[] = {K2_57515, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120027, NM(127), SITE(76838), t120028, uint32_t(4)); }); });
(void)({ const Value t120029 = P15_57512; ({ const Value t120030[] = {({ const Value t120031[] = {TX(7993)}; call(G.s_576, undefined, t120031, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120029, NM(128), SITE(76839), t120030, uint32_t(4)); }); });
(void)({ const Value t120032 = P15_57512; ({ const Value t120033[] = {({ const Value t120034[] = {TX(7994)}; call(G.s_576, undefined, t120034, uint32_t(1)); }), Value(0.3), TX(123), Value(0.28)}; invoke(t120032, NM(128), SITE(76840), t120033, uint32_t(4)); }); });
(void)({ const Value t120035 = P15_57512; ({ const Value t120036[] = {({ const Value t120037[] = {TX(7995)}; call(G.s_576, undefined, t120037, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t120035, NM(116), SITE(76841), t120036, uint32_t(2)); }); });
{ double x_57523 = (-39.0);
for (; (x_57523 < (-24.0)); (void)(x_57523 = (x_57523 + 1.4))) {
(void)({ const Value t120039 = P15_57512; ({ const Value t120040[] = {glue({TX(89), Value(x_57523), TX(7996), Value((x_57523 + 0.5)), TX(7997)}), Value(0.3), TX(70), Value(0.6)}; invoke(t120039, NM(117), SITE(76842), t120040, uint32_t(4)); }); });
} }
(void)({ const Value t120041 = P15_57512; ({ const Value t120042[] = {({ const Value t120043[] = {TX(7998)}; call(G.s_576, undefined, t120043, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t120041, NM(129), SITE(76843), t120042, uint32_t(2)); }); });
(void)({ const Value t120044 = P15_57512; ({ const Value t120045[] = {({ const Value t120046[] = {TX(7998)}; call(G.s_576, undefined, t120046, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120044, NM(128), SITE(76844), t120045, uint32_t(4)); }); });
{ double x_57524 = 8.0;
for (; (x_57524 < 22.0); (void)(x_57524 = (x_57524 + 1.4))) {
(void)({ const Value t120048 = P15_57512; ({ const Value t120049[] = {glue({TX(89), Value(x_57524), TX(7999), Value(x_57524), TX(1), Value(((x_57524 < 13.6) ? (84.5 + ((x_57524 - 5.4) * 0.48)) : (88.2 - ((x_57524 - 13.6) * 0.36))))}), Value(0.3), TX(70), Value(0.5)}; invoke(t120048, NM(128), SITE(76845), t120049, uint32_t(4)); }); });
} }
(void)({ const Value t120050 = P15_57512; ({ const Value t120051[] = {({ const Value t120052[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t120052, uint32_t(5)); }), TX(152)}; invoke(t120050, NM(129), SITE(76846), t120051, uint32_t(2)); }); });
(void)({ const Value t120053 = P15_57512; ({ const Value t120054[] = {({ const Value t120055[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box3_580, undefined, t120055, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t120053, NM(128), SITE(76847), t120054, uint32_t(4)); }); });
Value F6_57516 = ({ const Value t120056[] = {TX(8000)}; call(G.s_576, undefined, t120056, uint32_t(1)); });
(void)({ const Value t120057 = P15_57512; ({ const Value t120058[] = {F6_57516}; invoke(t120057, NM(129), SITE(76848), t120058, uint32_t(1)); }); });
(void)({ const Value t120059 = P15_57512; ({ const Value t120060[] = {F6_57516, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.4), TX(281), Value(0.16)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120059, NM(135), SITE(76849), t120060, uint32_t(4)); }); });
(void)({ const Value t120061 = P15_57512; ({ const Value t120062[] = {({ const Value t120063[] = {TX(8001)}; call(G.s_576, undefined, t120063, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t120061, NM(128), SITE(76850), t120062, uint32_t(4)); }); });
(void)({ const Value t120064 = P15_57512; ({ const Value t120065[] = {({ const Value t120066[] = {TX(8002)}; call(G.s_576, undefined, t120066, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t120064, NM(128), SITE(76851), t120065, uint32_t(4)); }); });
for (Walk t120067(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t120067.next();) { const Value t120068 = listOf(t120067.now()); Value x_57525 = element(t120068, 0.0); Value y_57526 = element(t120068, 1.0);
(void)({ const Value t120069 = P15_57512; ({ const Value t120070[] = {({ const Value t120071[] = {x_57525, y_57526, Value(0.55)}; call(G.ring_579, undefined, t120071, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120069, NM(129), SITE(76852), t120070, uint32_t(3)); }); });
}
Value H7_57517 = ({ const Value t120072[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box3_580, undefined, t120072, uint32_t(5)); });
(void)({ const Value t120073 = P15_57512; ({ const Value t120074[] = {H7_57517, TX(70)}; invoke(t120073, NM(116), SITE(76853), t120074, uint32_t(2)); }); });
(void)({ const Value t120075 = P15_57512; ({ const Value t120076[] = {H7_57517, Value(0.5), TX(123), Value(0.8)}; invoke(t120075, NM(117), SITE(76854), t120076, uint32_t(4)); }); });
{ double y_57527 = 58.8;
for (; (y_57527 < 74.0); (void)(y_57527 = (y_57527 + 2.0))) {
{
(void)({ const Value t120078 = P15_57512; ({ const Value t120079[] = {glue({TX(122), Value(y_57527), TX(8003), Value(y_57527)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t120078, NM(128), SITE(76855), t120079, uint32_t(4)); }); });
(void)({ const Value t120080 = P15_57512; ({ const Value t120081[] = {glue({TX(122), Value((y_57527 + 0.4)), TX(8003), Value((y_57527 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t120080, NM(128), SITE(76856), t120081, uint32_t(4)); }); });
}
} }
(void)({ const Value t120082 = P15_57512; ({ const Value t120083[] = {({ const Value t120084[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box3_580, undefined, t120084, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t120082, NM(128), SITE(76857), t120083, uint32_t(4)); }); });
Value L5_57518 = ({ const Value t120085[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box3_580, undefined, t120085, uint32_t(5)); });
(void)({ const Value t120086 = P15_57512; ({ const Value t120087[] = {TX(117), L5_57518}; invoke(t120086, NM(133), SITE(76858), t120087, uint32_t(2)); }); });
(void)({ const Value t120088 = P15_57512; ({ const Value t120089[] = {L5_57518, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(0.75), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t120088, NM(135), SITE(76859), t120089, uint32_t(4)); }); });
{ double x_57528 = 60.0;
for (; (x_57528 < 77.0); (void)(x_57528 = (x_57528 + 1.7))) {
(void)({ const Value t120091 = P15_57512; ({ const Value t120092[] = {glue({TX(89), Value(x_57528), TX(8004), Value(x_57528), TX(6920)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t120091, NM(128), SITE(76860), t120092, uint32_t(4)); }); });
} }
(void)({ const Value t120093 = P15_57512; ({ const Value t120094[] = {L5_57518, Value(0.6), TX(152), Value(0.9)}; invoke(t120093, NM(128), SITE(76861), t120094, uint32_t(4)); }); });
Value N8_57519 = ({ const Value t120095[] = {TX(8005)}; call(G.m_577, undefined, t120095, uint32_t(1)); });
(void)({ const Value t120096 = P15_57512; ({ const Value t120097[] = {N8_57519, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.03)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t120096, NM(127), SITE(76862), t120097, uint32_t(4)); }); });
(void)({ const Value t120098 = P15_57512; ({ const Value t120099[] = {TX(8006), Value(0.4), TX(123), Value(0.7)}; invoke(t120098, NM(117), SITE(76863), t120099, uint32_t(4)); }); });
(void)({ const Value t120100 = P15_57512; ({ const Value t120101[] = {({ const Value t120102[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box3_580, undefined, t120102, uint32_t(5)); }), TX(70)}; invoke(t120100, NM(116), SITE(76864), t120101, uint32_t(2)); }); });
{ double x_57529 = 1.0;
for (; (x_57529 < 32.0); (void)(x_57529 = (x_57529 + 1.5))) {
(void)({ const Value t120104 = P15_57512; ({ const Value t120105[] = {glue({TX(89), Value(x_57529), TX(8007), Value(x_57529), TX(8008)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120104, NM(128), SITE(76865), t120105, uint32_t(4)); }); });
} }
{ double y_57530 = 44.6;
for (; (y_57530 < 51.0); (void)(y_57530 = (y_57530 + 1.3))) {
(void)({ const Value t120107 = P15_57512; ({ const Value t120108[] = {glue({TX(8009), Value(y_57530), TX(8010), Value(y_57530)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t120107, NM(117), SITE(76866), t120108, uint32_t(4)); }); });
} }
Value I2_57520 = ({ const Value t120109[] = {TX(8011)}; call(G.s_576, undefined, t120109, uint32_t(1)); });
(void)({ const Value t120110 = P15_57512; ({ const Value t120111[] = {TX(143), I2_57520}; invoke(t120110, NM(133), SITE(76867), t120111, uint32_t(2)); }); });
{ double x_57531 = 72.6;
for (; (x_57531 < 80.0); (void)(x_57531 = (x_57531 + 1.2))) {
(void)({ const Value t120113 = P15_57512; ({ const Value t120114[] = {glue({TX(89), Value(x_57531), TX(8012), Value(x_57531), TX(8013)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t120113, NM(128), SITE(76868), t120114, uint32_t(4)); }); });
} }
(void)({ const Value t120115 = P15_57512; ({ const Value t120116[] = {I2_57520, Value(0.5), TX(70), Value(0.7)}; invoke(t120115, NM(128), SITE(76869), t120116, uint32_t(4)); }); });
Value A3_57521 = ({ const Value t120117[] = {TX(8014)}; call(G.m_577, undefined, t120117, uint32_t(1)); });
(void)({ const Value t120118 = P15_57512; ({ const Value t120119[] = {A3_57521}; invoke(t120118, NM(116), SITE(76870), t120119, uint32_t(1)); }); });
(void)({ const Value t120120 = P15_57512; ({ const Value t120121[] = {A3_57521, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t120120, NM(127), SITE(76871), t120121, uint32_t(4)); }); });
(void)({ const Value t120122 = P15_57512; ({ const Value t120123[] = {TX(8015), Value(0.35), TX(123), Value(0.4)}; invoke(t120122, NM(117), SITE(76872), t120123, uint32_t(4)); }); });
Value D11_57522 = ({ const Value t120124[] = {TX(8016)}; call(G.m_577, undefined, t120124, uint32_t(1)); });
(void)({ const Value t120125 = P15_57512; ({ const Value t120126[] = {D11_57522}; invoke(t120125, NM(116), SITE(76873), t120126, uint32_t(1)); }); });
(void)({ const Value t120127 = P15_57512; ({ const Value t120128[] = {D11_57522, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120127, NM(127), SITE(76874), t120128, uint32_t(4)); }); });
(void)({ const Value t120129 = P15_57512; ({ const Value t120130[] = {TX(8017), Value(0.4), TX(123), Value(0.6)}; invoke(t120129, NM(117), SITE(76875), t120130, uint32_t(4)); }); });
for (Walk t120131(listed({Value(40.0), Value(83.0)})); t120131.next();) { Value x_57532 = t120131.now();
(void)({ const Value t120132 = P15_57512; ({ const Value t120133[] = {({ const Value t120134[] = {x_57532, Value(20.4), Value(0.6)}; call(G.ring_579, undefined, t120134, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120132, NM(129), SITE(76876), t120133, uint32_t(3)); }); });
}
(void)({ const Value t120135 = P15_57512; ({ const Value t120136[] = {({ const Value t120137[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring_579, undefined, t120137, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120135, NM(116), SITE(76877), t120136, uint32_t(3)); }); });
(void)({ const Value t120138 = P15_57512; ({ const Value t120139[] = {TX(8018), Value(1.2), TX(129), Value(1.0)}; invoke(t120138, NM(128), SITE(76878), t120139, uint32_t(4)); }); });
for (Walk t120140(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t120140.next();) { const Value t120141 = listOf(t120140.now()); Value x_57533 = element(t120141, 0.0); Value y_57534 = element(t120141, 1.0);
{
(void)({ const Value t120142 = P15_57512; ({ const Value t120143[] = {({ const Value t120144[] = {add(x_57533, Value(0.3)), Value((num(y_57534) - 1.4)), Value(10.8)}; call(G.ring_579, undefined, t120144, uint32_t(3)); }), TX(1971), Value(0.3)}; invoke(t120142, NM(129), SITE(76879), t120143, uint32_t(3)); }); });
(void)({ const Value t120145 = P15_57512; ({ const Value t120146[] = {({ const Value t120147[] = {x_57533, y_57534, Value(10.4)}; call(G.ring_579, undefined, t120147, uint32_t(3)); }), TX(70)}; invoke(t120145, NM(129), SITE(76880), t120146, uint32_t(2)); }); });
(void)({ const Value t120148 = P15_57512; ({ const Value t120149[] = {TX(117), ({ const Value t120150[] = {x_57533, y_57534, Value(9.3)}; call(G.ring_579, undefined, t120150, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t120148, NM(133), SITE(76881), t120149, uint32_t(3)); }); });
(void)({ const Value t120151 = P15_57512; ({ const Value t120152[] = {({ const Value t120153[] = {x_57533, y_57534, Value(9.3)}; call(G.ring_579, undefined, t120153, uint32_t(3)); }), Value((num(y_57534) - 9.3)), add(y_57534, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(92), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t120151, NM(135), SITE(76882), t120152, uint32_t(4)); }); });
{ double q2_57535 = (-8.0);
for (; (q2_57535 < 8.4); (void)(q2_57535 = (q2_57535 + 1.15))) {
{
double e_57536 = std::sqrt(((9.0 * 9.0) - ({ double t120155 = q2_57535; (t120155 * q2_57535); })));
(void)({ const Value t120156 = P15_57512; ({ const Value t120157[] = {glue({TX(89), add(x_57533, Value(q2_57535)), TX(1), Value((num(y_57534) - e_57536)), TX(69), add(x_57533, Value(q2_57535)), TX(1), add(y_57534, Value(e_57536))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t120156, NM(128), SITE(76883), t120157, uint32_t(4)); }); });
}
} }
(void)({ const Value t120158 = P15_57512; ({ const Value t120159[] = {({ const Value t120160[] = {x_57533, y_57534, Value(2.3)}; call(G.ring_579, undefined, t120160, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t120158, NM(128), SITE(76884), t120159, uint32_t(4)); }); });
(void)({ const Value t120161 = P15_57512; ({ const Value t120162[] = {({ const Value t120163[] = {x_57533, y_57534, Value(9.7)}; call(G.ring_579, undefined, t120163, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t120161, NM(128), SITE(76885), t120162, uint32_t(4)); }); });
}
}
return undefined;
}
// ease2 19244
Value w8540(const Call& c) { (void)c;     Value v_57683 = c[0]; 
(void)(v_57683 = (less(v_57683, Value(0.0), 0) ? Value(0.0) : (less(v_57683, Value(1.0), 1) ? Value(1.0) : v_57683)));
return Value(({ double t120979 = ({ Value t120978 = v_57683; (num(t120978) * num(v_57683)); }); (t120979 * (3.0 - (2.0 * num(v_57683)))); }));
}
// make2 23543
Value w8631(const Call& c) { (void)c;     Value s2_57960 = c[0]; Value ax2_57961 = c[1]; Value voids_57962 = c[2]; 
if (!truthy(s2_57960)) {
return null;
}
Value p_57963 = construct(global(NM(274), SITE(77493)), nullptr, uint32_t(0));
for (Walk t121535((truthy(({ const Value t121536 = global(NM(122), SITE(77494)); ({ const Value t121537[] = {s2_57960}; invoke(t121536, NM(785), SITE(77495), t121537, uint32_t(1)); }); })) ? s2_57960 : listed({s2_57960}))); t121535.next();) { Value q2_57964 = t121535.now();
(void)f239(p_57963, q2_57964, ax2_57961, voids_57962);
}
return p_57963;
}
// function 23968
Value w8652(const Call& c) { (void)c;     const Value t121673 = listOf(c[0]); Value x_58036 = element(t121673, 0.0); Value y_58037 = element(t121673, 1.0); 
return made(SHAPE(33), {Value((num(x_58036) / 100.0)), Value((num(y_58037) / 100.0))});
}
// t 24048
Value f8689(double f3_58111, double o_58112, double r4_58113, Value a2_58103, double ux_58108, double uy_58109) { 
return ({ const Value t121878 = ({ const Value t121876 = listed({Value((num(add(element(get(a2_58103, NM(183), SITE(77702)), 0.0), Value((ux_58108 * f3_58111)))) - (uy_58109 * o_58112))), add(add(element(get(a2_58103, NM(183), SITE(77703)), 1.0), Value((uy_58109 * f3_58111))), Value((ux_58108 * o_58112))), Value(r4_58113)}); ({ const Value t121877[] = {Value(function(w8690, "", 1, {}, 2))}; invoke(t121876, NM(16), SITE(77704), t121877, uint32_t(1)); }); }); invoke(t121878, NM(17), SITE(77705), nullptr, uint32_t(0)); });
}
// vent2 25482
Value w8721(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58237 = c[0]; Value x_58238 = c[1]; Value y_58239 = c[2]; Value w_58240 = c[3]; Value h4_58241 = c[4]; Value t122043 = c[5]; if (t122043.undef()) t122043 = Value(3.0); Value n3_58242 = t122043; Value t122044 = c[6]; if (t122044.undef()) t122044 = Value(1.0); Value m3_58243 = t122044; 
(void)({ const Value t122045 = P15_58237; ({ const Value t122046[] = {({ const Value t122047[] = {x_58238, y_58239, w_58240, h4_58241, Value(0.8)}; call(G.box4_742, undefined, t122047, uint32_t(5)); }), TX(70)}; invoke(t122045, NM(116), SITE(77743), t122046, uint32_t(2)); }); });
(void)({ const Value t122048 = P15_58237; ({ const Value t122049[] = {({ const Value t122050[] = {x_58238, y_58239, w_58240, h4_58241, Value(0.8)}; call(G.box4_742, undefined, t122050, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t122048, NM(117), SITE(77744), t122049, uint32_t(4)); }); });
{ double i_58244 = 1.0;
for (; less(Value(i_58244), n3_58242, 2); (i_58244 = (i_58244 + 1.0))) {
(void)({ const Value t122052 = P15_58237; ({ const Value t122053[] = {glue({TX(89), add(x_58238, Value(0.6)), TX(1), ({ const Value t122054[] = {add(y_58239, Value(({ double t122055 = (num(h4_58241) * i_58244); (t122055 / num(add(n3_58242, Value(1.0)))); })))}; call(G.R_733, undefined, t122054, uint32_t(1)); }), TX(2725), Value((num(w_58240) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122052, NM(117), SITE(77745), t122053, uint32_t(4)); }); });
} }
{ double i_58245 = 1.0;
for (; less(Value(i_58245), m3_58243, 2); (i_58245 = (i_58245 + 1.0))) {
(void)({ const Value t122057 = P15_58237; ({ const Value t122058[] = {glue({TX(89), ({ const Value t122059[] = {add(x_58238, Value(({ double t122060 = (num(w_58240) * i_58245); (t122060 / num(add(m3_58243, Value(1.0)))); })))}; call(G.R_733, undefined, t122059, uint32_t(1)); }), TX(1), add(y_58239, Value(0.6)), TX(2726), Value((num(h4_58241) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122057, NM(117), SITE(77746), t122058, uint32_t(4)); }); });
} }
return undefined;
}
// front 27873
Value w8829(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58730 = c[0]; 
(void)({ const Value t126233[] = {P15_58730, glue({TX(8931)})}; call(G.draw_786, undefined, t126233, uint32_t(2)); });
{ double y_58731 = 38.0;
for (; (y_58731 < 62.0); (void)(y_58731 = (y_58731 + 2.0))) {
(void)({ const Value t126235 = P15_58730; ({ const Value t126236[] = {glue({TX(8932), Value(y_58731), TX(8933)}), Value(0.55), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t126235, NM(117), SITE(79187), t126236, uint32_t(4)); }); });
} }
(void)({ const Value t126237[] = {P15_58730, glue({TX(8934)})}; call(G.draw_786, undefined, t126237, uint32_t(2)); });
(void)({ const Value t126238[] = {P15_58730, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126238, uint32_t(3)); });
(void)({ const Value t126239[] = {P15_58730, Value(7.1), Value(30.0), Value(15.5)}; call(G.disc_791, undefined, t126239, uint32_t(4)); });
(void)({ const Value t126240[] = {P15_58730, glue({TX(8935)})}; call(G.draw_786, undefined, t126240, uint32_t(2)); });
(void)({ const Value t126241 = P15_58730; ({ const Value t126242[] = {({ const Value t126243[] = {TX(8936)}; call(G.half_737, undefined, t126243, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126241, NM(117), SITE(79188), t126242, uint32_t(4)); }); });
(void)({ const Value t126244 = P15_58730; ({ const Value t126245[] = {({ const Value t126246[] = {TX(8937)}; call(G.run2_740, undefined, t126246, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t126244, NM(128), SITE(79189), t126245, uint32_t(4)); }); });
return undefined;
}
// rear 27923
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58732 = c[0]; 
(void)({ const Value t126247[] = {P15_58732, glue({TX(8938)})}; call(G.draw_786, undefined, t126247, uint32_t(2)); });
(void)({ const Value t126248 = P15_58732; ({ const Value t126249[] = {({ const Value t126250[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126250, uint32_t(4)); }), TX(128)}; invoke(t126248, NM(129), SITE(79190), t126249, uint32_t(2)); }); });
(void)({ const Value t126251 = P15_58732; ({ const Value t126252[] = {({ const Value t126253[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126253, uint32_t(4)); }), Value(116.0), Value(127.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126251, NM(135), SITE(79191), t126252, uint32_t(4)); }); });
(void)({ const Value t126254[] = {P15_58732, glue({TX(8939)})}; call(G.draw_786, undefined, t126254, uint32_t(2)); });
(void)({ const Value t126255[] = {P15_58732, Value((-10.6)), Value(22.0), Value(42.0)}; call(G.chain_792, undefined, t126255, uint32_t(4)); });
for (Walk t126256(listed({Value(1.0), Value(2.0)})); t126256.next();) { Value k_58733 = t126256.now();
(void)({ const Value t126257[] = {P15_58732, (equal(k_58733, Value(1.0)) ? TX(8940) : glue({TX(8941)}))}; call(G.draw_786, undefined, t126257, uint32_t(2)); });
}
(void)({ const Value t126258[] = {P15_58732, Value(31.8), Value(17.0)}; call(G.tyre2_788, undefined, t126258, uint32_t(3)); });
(void)({ const Value t126259[] = {P15_58732, glue({TX(8942)})}; call(G.draw_786, undefined, t126259, uint32_t(2)); });
(void)({ const Value t126260 = P15_58732; ({ const Value t126261[] = {Value(0.0), Value(64.0), Value(19.0), Value(13.0)}; invoke(t126260, NM(136), SITE(79192), t126261, uint32_t(4)); }); });
return undefined;
}
// dash 34189
Value w9091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60323 = c[0]; 
(void)({ const Value t136990 = P15_60323; ({ const Value t136991[] = {({ const Value t136992[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box4_742, undefined, t136992, uint32_t(5)); }), TX(70)}; invoke(t136990, NM(116), SITE(83284), t136991, uint32_t(2)); }); });
(void)({ const Value t136993 = P15_60323; ({ const Value t136994[] = {({ const Value t136995[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box4_742, undefined, t136995, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t136993, NM(127), SITE(83285), t136994, uint32_t(4)); }); });
(void)({ const Value t136996 = P15_60323; ({ const Value t136997[] = {({ const Value t136998[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box4_742, undefined, t136998, uint32_t(4)); }), TX(70)}; invoke(t136996, NM(116), SITE(83286), t136997, uint32_t(2)); }); });
Value T6_60324 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K2_60325 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_60326 = ({ const Value t136999[] = {TX(11046)}; call(G.shut_739, undefined, t136999, uint32_t(1)); });
(void)({ const Value t137000 = P15_60323; ({ const Value t137001[] = {d_60326, K2_60325}; invoke(t137000, NM(116), SITE(83287), t137001, uint32_t(2)); }); });
(void)({ const Value t137002 = P15_60323; ({ const Value t137003[] = {d_60326, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t137002, NM(127), SITE(83288), t137003, uint32_t(4)); }); });
for (Walk t137004(listed({Value(58.0), Value(78.0), Value(98.0)})); t137004.next();) { Value x_60330 = t137004.now();
{
(void)({ const Value t137005 = P15_60323; ({ const Value t137006[] = {({ const Value t137007[] = {x_60330, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box4_742, undefined, t137007, uint32_t(5)); }), TX(70)}; invoke(t137005, NM(116), SITE(83289), t137006, uint32_t(2)); }); });
(void)({ const Value t137008 = P15_60323; ({ const Value t137009[] = {glue({TX(89), x_60330, TX(11047), add(x_60330, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t137008, NM(117), SITE(83290), t137009, uint32_t(4)); }); });
}
}
Value L5_60327 = ({ const Value t137010[] = {TX(11048)}; call(G.shut_739, undefined, t137010, uint32_t(1)); });
(void)({ const Value t137011 = P15_60323; ({ const Value t137012[] = {L5_60327, T6_60324}; invoke(t137011, NM(116), SITE(83291), t137012, uint32_t(2)); }); });
(void)({ const Value t137013 = P15_60323; ({ const Value t137014[] = {L5_60327, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t137013, NM(127), SITE(83292), t137014, uint32_t(4)); }); });
(void)({ const Value t137015 = P15_60323; ({ const Value t137016[] = {({ const Value t137017[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box4_742, undefined, t137017, uint32_t(5)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137015, NM(117), SITE(83293), t137016, uint32_t(4)); }); });
(void)({ const Value t137018 = P15_60323; ({ const Value t137019[] = {TX(11049), Value(0.5), TX(70), Value(0.7)}; invoke(t137018, NM(117), SITE(83294), t137019, uint32_t(4)); }); });
(void)({ const Value t137020[] = {P15_60323, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t137020, uint32_t(7)); });
(void)({ const Value t137021 = P15_60323; ({ const Value t137022[] = {({ const Value t137023[] = {TX(11050)}; call(G.shut_739, undefined, t137023, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t137021, NM(116), SITE(83295), t137022, uint32_t(2)); }); });
(void)({ const Value t137024 = P15_60323; ({ const Value t137025[] = {({ const Value t137026[] = {TX(11051)}; call(G.shut_739, undefined, t137026, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t137024, NM(116), SITE(83296), t137025, uint32_t(2)); }); });
(void)({ const Value t137027 = P15_60323; ({ const Value t137028[] = {({ const Value t137029[] = {TX(11052)}; call(G.shut_739, undefined, t137029, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T6_60324})})}; invoke(t137027, NM(127), SITE(83297), t137028, uint32_t(4)); }); });
(void)({ const Value t137030[] = {P15_60323, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_750, undefined, t137030, uint32_t(7)); });
Value H7_60328 = ({ const Value t137031[] = {TX(11053)}; call(G.shut_739, undefined, t137031, uint32_t(1)); });
(void)({ const Value t137032 = P15_60323; ({ const Value t137033[] = {H7_60328, K2_60325}; invoke(t137032, NM(116), SITE(83298), t137033, uint32_t(2)); }); });
(void)({ const Value t137034 = P15_60323; ({ const Value t137035[] = {H7_60328, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t137034, NM(127), SITE(83299), t137035, uint32_t(4)); }); });
(void)({ const Value t137036 = P15_60323; ({ const Value t137037[] = {({ const Value t137038[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137038, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t137036, NM(116), SITE(83300), t137037, uint32_t(2)); }); });
(void)({ const Value t137039 = P15_60323; ({ const Value t137040[] = {({ const Value t137041[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box4_742, undefined, t137041, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t137039, NM(117), SITE(83301), t137040, uint32_t(4)); }); });
(void)({ const Value t137042 = P15_60323; ({ const Value t137043[] = {({ const Value t137044[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box4_742, undefined, t137044, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137042, NM(117), SITE(83302), t137043, uint32_t(4)); }); });
(void)({ const Value t137045 = P15_60323; ({ const Value t137046[] = {({ const Value t137047[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137047, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137045, NM(116), SITE(83303), t137046, uint32_t(2)); }); });
(void)({ const Value t137048 = P15_60323; ({ const Value t137049[] = {({ const Value t137050[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box4_742, undefined, t137050, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t137048, NM(116), SITE(83304), t137049, uint32_t(2)); }); });
for (Walk t137051(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t137051.next();) { const Value t137052 = listOf(t137051.now()); Value x_60331 = element(t137052, 0.0); Value c2_60332 = element(t137052, 1.0);
(void)({ const Value t137053 = P15_60323; ({ const Value t137054[] = {({ const Value t137055[] = {x_60331, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t137055, uint32_t(5)); }), c2_60332, Value(0.75)}; invoke(t137053, NM(116), SITE(83305), t137054, uint32_t(3)); }); });
}
(void)({ const Value t137056 = P15_60323; ({ const Value t137057[] = {({ const Value t137058[] = {TX(11054)}; call(G.shut_739, undefined, t137058, uint32_t(1)); }), T6_60324}; invoke(t137056, NM(116), SITE(83306), t137057, uint32_t(2)); }); });
(void)({ const Value t137059 = P15_60323; ({ const Value t137060[] = {({ const Value t137061[] = {TX(11054)}; call(G.shut_739, undefined, t137061, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t137059, NM(127), SITE(83307), t137060, uint32_t(4)); }); });
for (Walk t137062(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t137062.next();) { const Value t137063 = listOf(t137062.now()); Value k_60333 = element(t137063, 0.0); Value c2_60334 = element(t137063, 1.0);
(void)({ const Value t137064 = P15_60323; ({ const Value t137065[] = {({ const Value t137066[] = {k_60333, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137066, uint32_t(5)); }), c2_60334}; invoke(t137064, NM(116), SITE(83308), t137065, uint32_t(2)); }); });
}
(void)({ const Value t137067 = P15_60323; ({ const Value t137068[] = {({ const Value t137069[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t137069, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137067, NM(116), SITE(83309), t137068, uint32_t(2)); }); });
(void)({ const Value t137070 = P15_60323; ({ const Value t137071[] = {({ const Value t137072[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t137072, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t137070, NM(116), SITE(83310), t137071, uint32_t(3)); }); });
for (Walk t137073(listed({Value(50.6), Value(65.4)})); t137073.next();) { Value x_60335 = t137073.now();
(void)({ const Value t137074 = P15_60323; ({ const Value t137075[] = {({ const Value t137076[] = {x_60335, Value((-41.4)), Value(1.3)}; call(G.ov4_741, undefined, t137076, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137074, NM(116), SITE(83311), t137075, uint32_t(2)); }); });
}
Value C7_60329 = ({ const Value t137077[] = {TX(11055)}; call(G.shut_739, undefined, t137077, uint32_t(1)); });
(void)({ const Value t137078 = P15_60323; ({ const Value t137079[] = {C7_60329, T6_60324}; invoke(t137078, NM(116), SITE(83312), t137079, uint32_t(2)); }); });
(void)({ const Value t137080 = P15_60323; ({ const Value t137081[] = {C7_60329, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137080, NM(127), SITE(83313), t137081, uint32_t(4)); }); });
(void)({ const Value t137082 = P15_60323; ({ const Value t137083[] = {({ const Value t137084[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box4_742, undefined, t137084, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137082, NM(116), SITE(83314), t137083, uint32_t(2)); }); });
{ double k_60336 = 0.0;
for (; (k_60336 < 5.0); (k_60336 = (k_60336 + 1.0))) {
(void)({ const Value t137086 = P15_60323; ({ const Value t137087[] = {({ const Value t137088[] = {Value((49.8 + (k_60336 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t137088, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t137086, NM(116), SITE(83315), t137087, uint32_t(2)); }); });
} }
(void)({ const Value t137089 = P15_60323; ({ const Value t137090[] = {({ const Value t137091[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137091, uint32_t(4)); }), TX(128)}; invoke(t137089, NM(116), SITE(83316), t137090, uint32_t(2)); }); });
(void)({ const Value t137092 = P15_60323; ({ const Value t137093[] = {({ const Value t137094[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov4_741, undefined, t137094, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137092, NM(117), SITE(83317), t137093, uint32_t(4)); }); });
for (Walk t137095(listed({Value(52.4), Value(56.0), Value(59.6)})); t137095.next();) { Value x_60337 = t137095.now();
(void)({ const Value t137096 = P15_60323; ({ const Value t137097[] = {glue({TX(89), x_60337, TX(11056)}), Value(1.1), TX(70), Value(1.0)}; invoke(t137096, NM(117), SITE(83318), t137097, uint32_t(4)); }); });
}
(void)({ const Value t137098 = P15_60323; ({ const Value t137099[] = {TX(11057), Value(0.9), TX(70), Value(1.0)}; invoke(t137098, NM(117), SITE(83319), t137099, uint32_t(4)); }); });
(void)({ const Value t137100 = P15_60323; ({ const Value t137101[] = {TX(11058), Value(1.1), TX(116), Value(1.0)}; invoke(t137100, NM(117), SITE(83320), t137101, uint32_t(4)); }); });
(void)({ const Value t137102 = P15_60323; ({ const Value t137103[] = {({ const Value t137104[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov4_741, undefined, t137104, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t137102, NM(127), SITE(83321), t137103, uint32_t(4)); }); });
return undefined;
}
// bonnet 34578
Value w9112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60424 = c[0]; 
Value T6_60425 = ({ const Value t137729[] = {P15_60424}; call(G.top_909, undefined, t137729, uint32_t(1)); }); Value N8_60426 = ({ const Value t137730[] = {TX(11176)}; call(G.shut_739, undefined, t137730, uint32_t(1)); });
(void)({ const Value t137731 = P15_60424; ({ const Value t137732[] = {N8_60426, T6_60425}; invoke(t137731, NM(116), SITE(83557), t137732, uint32_t(2)); }); });
(void)({ const Value t137733 = P15_60424; ({ const Value t137734[] = {N8_60426, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137733, NM(127), SITE(83558), t137734, uint32_t(4)); }); });
(void)({ const Value t137735 = P15_60424; ({ const Value t137736[] = {({ const Value t137737[] = {TX(11177)}; call(G.run2_740, undefined, t137737, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t137735, NM(117), SITE(83559), t137736, uint32_t(4)); }); });
for (Walk t137738(listed({Value((-86.0)), Value(26.0)})); t137738.next();) { Value x_60427 = t137738.now();
(void)({ const Value t137739 = P15_60424; ({ const Value t137740[] = {({ const Value t137741[] = {glue({Value((num(x_60427) - 14.0)), TX(11178), Value((num(x_60427) - 8.0)), TX(11179), x_60427, TX(11180), add(x_60427, Value(8.0)), TX(11181), add(x_60427, Value(12.0)), TX(11182)})}; call(G.shut_739, undefined, t137741, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137739, NM(127), SITE(83560), t137740, uint32_t(4)); }); });
}
for (Walk t137742(listed({Value((-46.0)), Value((-20.0))})); t137742.next();) { Value s2_60428 = t137742.now();
(void)({ const Value t137743 = P15_60424; ({ const Value t137744[] = {({ const Value t137745[] = {glue({s2_60428, TX(11183), add(s2_60428, Value(1.0)), TX(11184), add(s2_60428, Value(8.0)), TX(11185), add(s2_60428, Value(9.0)), TX(11186)})}; call(G.shut_739, undefined, t137745, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t137743, NM(116), SITE(83561), t137744, uint32_t(3)); }); });
}
return undefined;
}
// fold 35075
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60589 = c[0]; Value d_60590 = c[1]; Value t138623 = c[2]; if (t138623.undef()) t138623 = Value(0.34); Value a2_60591 = t138623; Value t138624 = c[3]; if (t138624.undef()) t138624 = Value(1.1); Value w_60592 = t138624; 
return (truthy(get(get(P15_60589, NM(171), SITE(83877)), NM(655), SITE(83878))) ? ({ const Value t138625 = P15_60589; ({ const Value t138626[] = {d_60590, Value((num(w_60592) * 0.34)), (truthy(({ const Value t138627[] = {P15_60589}; call(G.pale_927, undefined, t138627, uint32_t(1)); })) ? TX(70) : TX(92)), Value((num(a2_60591) * (truthy(({ const Value t138628[] = {P15_60589}; call(G.pale_927, undefined, t138628, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t138625, NM(128), SITE(83874), t138626, uint32_t(4)); }); }) : (truthy(({ const Value t138633[] = {P15_60589}; call(G.pale_927, undefined, t138633, uint32_t(1)); })) ? ({ const Value t138629 = P15_60589; ({ const Value t138630[] = {d_60590, Value((num(w_60592) * 0.9)), TX(70), Value((num(a2_60591) * 0.62))}; invoke(t138629, NM(128), SITE(83875), t138630, uint32_t(4)); }); }) : ({ const Value t138631 = P15_60589; ({ const Value t138632[] = {d_60590, w_60592, TX(92), Value((num(a2_60591) * 0.8))}; invoke(t138631, NM(128), SITE(83876), t138632, uint32_t(4)); }); })));
}
// speaker3 36616
Value w9310(const Call& c) { (void)c;     Value D11_61419 = c[0]; Value b_61420 = c[1]; Value h4_61421 = c[2]; Value r4_61422 = c[3]; Value t140989 = c[4]; if (t140989.undef()) t140989 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61423 = t140989; 
(void)({ const Value t140990 = D11_61419; ({ const Value t140991[] = {({ const Value t140992 = D11_61419; ({ const Value t140993[] = {b_61420, h4_61421, r4_61422}; invoke(t140992, NM(15), SITE(84750), t140993, uint32_t(3)); }); }), col_61423}; invoke(t140990, NM(116), SITE(84751), t140991, uint32_t(2)); }); });
(void)({ const Value t140994 = D11_61419; ({ const Value t140995[] = {({ const Value t140996 = D11_61419; ({ const Value t140997[] = {b_61420, h4_61421, r4_61422}; invoke(t140996, NM(15), SITE(84752), t140997, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t140994, NM(48), SITE(84753), t140995, uint32_t(4)); }); });
(void)({ const Value t140998 = D11_61419; ({ const Value t140999[] = {({ const Value t141000 = D11_61419; ({ const Value t141001[] = {b_61420, h4_61421, Value((num(r4_61422) * 0.72))}; invoke(t141000, NM(15), SITE(84754), t141001, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140998, NM(48), SITE(84755), t140999, uint32_t(4)); }); });
return undefined;
}
// typeAt 37604
Value w9368(const Call& c) { (void)c;     Value w_61652 = c[0]; Value X_61653 = c[1]; 
Value c2_61654 = (truthy(get(w_61652, NM(480), SITE(85267))) ? ({ const Value t142027 = w_61652; ({ const Value t142028[] = {X_61653}; invoke(t142027, NM(480), SITE(85266), t142028, uint32_t(1)); }); }) : null);
return (truthy(c2_61654) ? get(c2_61654, NM(199), SITE(85268)) : TX(2));
}
// grass 38585
Value w9463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61914 = c[0]; Value d_61915 = c[1]; 
if (less(d_61915, Value((G.WALK_1090 + 0.5)), 0)) {
return Value(false);
}
for (Walk t142409(get(self, NM(876), SITE(85593))); t142409.next();) { Value p_61916 = t142409.now();
if ((less(X_61914, add(get(p_61916, NM(60), SITE(85594)), Value(0.2)), 1) && less(X_61914, Value((num(get(p_61916, NM(129), SITE(85595))) - 0.2)), 0))) {
return Value(((equal(get(p_61916, NM(83), SITE(85596)), TX(11596)) && !truthy(({ const Value t142410 = get(p_61916, NM(1932), SITE(85597)); !truthy(t142410) ? t142410 : Value((std::fabs((num(X_61914) - num(get(p_61916, NM(1932), SITE(85598))))) < 0.9)); }))) && (less(d_61915, Value((G.STRIP_1091 - 0.2)), 0) || less(d_61915, Value((G.STRIP_1091 + 1.1)), 1))));
}
}
return Value(false);
}
// source 38994
Value w9521(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62235 = c[0]; Value x_62236 = c[1]; Value y_62237 = c[2]; Value dx_62238 = c[3]; Value dy_62239 = c[4]; Value r0_62240 = c[5]; Value r12_62241 = c[6]; Value col_62242 = c[7]; Value a2_62243 = c[8]; 
if (!truthy(G.list3_1111)) {
return Value(false);
}
Value M7_62244 = ({ const Value t142956 = c2_62235; invoke(t142956, NM(548), SITE(85985), nullptr, uint32_t(0)); }); double k_62245 = ({ Value t142957 = get(M7_62244, NM(60), SITE(85986)); Jhypot(num(t142957), num(get(M7_62244, NM(129), SITE(85987)))); });
(void)(G.last_1112 = null);
(void)({ const Value t142958 = G.list3_1111; ({ const Value t142959[] = {listed({({ double t142961 = ({ double t142960 = (num(get(M7_62244, NM(60), SITE(85988))) * num(x_62236)); (t142960 + (num(get(M7_62244, NM(186), SITE(85989))) * num(y_62237))); }); add(Value(t142961), get(M7_62244, NM(549), SITE(85990))); }), ({ double t142963 = ({ double t142962 = (num(get(M7_62244, NM(129), SITE(85991))) * num(x_62236)); (t142962 + (num(get(M7_62244, NM(550), SITE(85992))) * num(y_62237))); }); add(Value(t142963), get(M7_62244, NM(116), SITE(85993))); }), Value(({ double t142964 = (num(get(M7_62244, NM(60), SITE(85994))) * num(dx_62238)); (t142964 + (num(get(M7_62244, NM(186), SITE(85995))) * num(dy_62239))); })), Value(({ double t142965 = (num(get(M7_62244, NM(129), SITE(85996))) * num(dx_62238)); (t142965 + (num(get(M7_62244, NM(550), SITE(85997))) * num(dy_62239))); })), Value((num(r0_62240) * k_62245)), Value((num(r12_62241) * k_62245)), col_62242, Value((num(a2_62243) * num(get(c2_62235, NM(30), SITE(85998)))))})}; invoke(t142958, NM(2), SITE(85999), t142959, uint32_t(1)); }); });
return Value(true);
}
// function 39186
Value w9529(const Call& c) { (void)c;   const Value n3_62286 = c.fn->held_()[0];  Value _2_62287 = c[0]; Value j_62288 = c[1]; 
return Value((less(n3_62286, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_62288, Value(0.5)))) / num(n3_62286)) - 1.0))) / (M_PI / 2.0))));
}
// shores 40143
Value w9571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62449 = c[0]; Value X_62450 = c[1]; Value t143269 = c[2]; if (t143269.undef()) t143269 = Value(false); Value on14_62451 = t143269; 
double u_62452 = ({ double t143270 = (num(X_62450) - num(get(b_62449, NM(103), SITE(86243)))); (t143270 / num(get(b_62449, NM(295), SITE(86244)))); }); double a2_62453 = Jmin(1.0, std::fabs(u_62452));
if (((a2_62453 >= 1.0) && !truthy(on14_62451))) {
return null;
}
Value sd_62454 = get(get(self, NM(4), SITE(86245)), NM(492), SITE(86246)); double n3_62455 = double(i32(num(get(b_62449, NM(495), SITE(86247)))) & i32(65535.0));
if (truthy(get(get(b_62449, NM(152), SITE(86248)), NM(617), SITE(86249)))) {
{
double away3_62460 = (1.0 + (4.5 * Jpow(num(({ const Value t143271[] = {Value(a2_62453), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t143271, uint32_t(3)); })), 2.0))); double bend4_62461 = (truthy(get(get(b_62449, NM(152), SITE(86252)), NM(707), SITE(86253))) ? 1.0 : ({ double t143274 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t143272[] = {sd_62454, Value((2640.0 + n3_62455)), Value((num(X_62450) / (num(get(b_62449, NM(450), SITE(86250))) * 1.9)))}; call(G.noise_269, undefined, t143272, uint32_t(3)); }))))); (t143274 + (0.05 * num(({ const Value t143273[] = {sd_62454, Value((2641.0 + n3_62455)), Value((num(X_62450) / (num(get(b_62449, NM(450), SITE(86251))) * 0.5)))}; call(G.noise_269, undefined, t143273, uint32_t(3)); })))); })); double z_62462 = ((num(get(b_62449, NM(450), SITE(86254))) * away3_62460) * bend4_62461);
return listed({Value(z_62462), Value((z_62462 + ({ double t143279 = ({ double t143277 = ({ Value t143275 = get(b_62449, NM(57), SITE(86255)); (num(t143275) - num(get(b_62449, NM(450), SITE(86256)))); }); (t143277 * (truthy(get(get(b_62449, NM(152), SITE(86258)), NM(707), SITE(86259))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t143276[] = {sd_62454, Value((2642.0 + n3_62455)), Value((num(X_62450) / (num(get(b_62449, NM(450), SITE(86257))) * 0.8)))}; call(G.noise_269, undefined, t143276, uint32_t(3)); })))))); }); (t143279 * (1.0 - num(({ const Value t143278[] = {Value(a2_62453), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t143278, uint32_t(3)); })))); })))});
}
}
double v_62456 = (truthy(get(get(b_62449, NM(152), SITE(86260)), NM(707), SITE(86261))) ? (1.0 - num(({ const Value t143280[] = {Value(a2_62453), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t143280, uint32_t(3)); }))) : Jpow((1.0 - (a2_62453 * a2_62453)), 0.42)); double s1_62457 = (90.0 + (num(get(b_62449, NM(450), SITE(86262))) * 0.5)); double p_62458 = (v_62456 * num(({ const Value t143281[] = {Value(({ double t143284 = (0.86 + (0.14 * num(({ const Value t143282[] = {sd_62454, Value((2643.0 + n3_62455)), Value((num(X_62450) / s1_62457))}; call(G.noise_269, undefined, t143282, uint32_t(3)); })))); (t143284 - (0.05 * std::fabs(num(({ const Value t143283[] = {sd_62454, Value((2645.0 + n3_62455)), Value(((num(X_62450) / s1_62457) * 3.3))}; call(G.noise_269, undefined, t143283, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_264, undefined, t143281, uint32_t(3)); }))); double q2_62459 = (v_62456 * num(({ const Value t143285[] = {Value(({ double t143288 = (0.8 + (0.24 * num(({ const Value t143286[] = {sd_62454, Value((2644.0 + n3_62455)), Value((num(X_62450) / (s1_62457 * 1.3)))}; call(G.noise_269, undefined, t143286, uint32_t(3)); })))); (t143288 + (0.07 * num(({ const Value t143287[] = {sd_62454, Value((2646.0 + n3_62455)), Value(((num(X_62450) / s1_62457) * 3.1))}; call(G.noise_269, undefined, t143287, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_264, undefined, t143285, uint32_t(3)); })));
return listed({Value(({ Value t143290 = get(b_62449, NM(58), SITE(86263)); (num(t143290) * std::exp(({ double t143289 = (-num(get(b_62449, NM(329), SITE(86264)))); (t143289 * (truthy(get(get(b_62449, NM(152), SITE(86265)), NM(707), SITE(86266))) ? v_62456 : p_62458)); }))); })), Value(({ Value t143292 = get(b_62449, NM(58), SITE(86267)); (num(t143292) * std::exp(({ Value t143291 = get(b_62449, NM(329), SITE(86268)); (num(t143291) * (truthy(get(get(b_62449, NM(152), SITE(86269)), NM(707), SITE(86270))) ? v_62456 : q2_62459)); }))); }))});
}
// pen 40460
Value w9584(const Call& c) { (void)c;     Value K2_62506 = c[0]; Value x_62507 = c[1]; Value y_62508 = c[2]; Value m3_62509 = c[3]; Value ink2_62510 = c[4]; Value t143391 = c[5]; if (t143391.undef()) t143391 = Value(1.0); Value dir_62511 = t143391; 
const Value t143392 = K2_62506; needObject(t143392); Value c2_62512 = get(t143392, NM(186), SITE(86358)); Value X_62513 = Value(function(w9585, "X", 1, {x_62507, m3_62509, dir_62511}, 2)); Value Y_62514 = Value(function(w9586, "Y", 1, {y_62508, m3_62509}, 2));
return made(SHAPE(1519), {X_62513, Y_62514, Value(function(w9587, "area", 2, {c2_62512, X_62513, Y_62514, ink2_62510, x_62507, m3_62509, dir_62511, y_62508}, 0)), Value(function(w9589, "lines", 3, {c2_62512, X_62513, Y_62514, x_62507, m3_62509, dir_62511, y_62508}, 0)), Value(function(w9591, "box", 6, {}, 0))});
}
// arches 41388
Value w9672(const Call& c) { (void)c;     Value P15_63065 = c[0]; Value l_63066 = c[1]; Value q2_63067 = c[2]; 
const Value t144796 = P15_63065; needObject(t144796); Value c2_63068 = get(t144796, NM(186), SITE(87213));
(void)({ const Value t144797 = c2_63068; invoke(t144797, NM(119), SITE(87214), nullptr, uint32_t(0)); });
for (Walk t144798(l_63066); t144798.next();) { const Value t144799 = listOf(t144798.now()); Value a2_63069 = element(t144799, 0.0); Value b_63070 = element(t144799, 1.0); Value w_63071 = element(t144799, 2.0); Value h4_63072 = element(t144799, 3.0);
{
(void)({ const Value t144800 = c2_63068; ({ const Value t144801[] = {({ const Value t144802 = P15_63065; ({ const Value t144803[] = {a2_63069}; invoke(t144802, NM(477), SITE(87215), t144803, uint32_t(1)); }); }), ({ const Value t144804 = P15_63065; ({ const Value t144805[] = {b_63070}; invoke(t144804, NM(560), SITE(87216), t144805, uint32_t(1)); }); })}; invoke(t144800, NM(326), SITE(87217), t144801, uint32_t(2)); }); });
(void)({ const Value t144806 = c2_63068; ({ const Value t144807[] = {({ const Value t144808 = P15_63065; ({ const Value t144809[] = {a2_63069}; invoke(t144808, NM(477), SITE(87218), t144809, uint32_t(1)); }); }), ({ const Value t144810 = P15_63065; ({ const Value t144811[] = {add(b_63070, Value((num(h4_63072) * 0.72)))}; invoke(t144810, NM(560), SITE(87219), t144811, uint32_t(1)); }); })}; invoke(t144806, NM(276), SITE(87220), t144807, uint32_t(2)); }); });
(void)({ const Value t144812 = c2_63068; ({ const Value t144813[] = {({ const Value t144814 = P15_63065; ({ const Value t144815[] = {add(a2_63069, Value((num(w_63071) * 0.06)))}; invoke(t144814, NM(477), SITE(87221), t144815, uint32_t(1)); }); }), ({ const Value t144816 = P15_63065; ({ const Value t144817[] = {add(b_63070, Value((num(h4_63072) * 0.92)))}; invoke(t144816, NM(560), SITE(87222), t144817, uint32_t(1)); }); }), ({ const Value t144818 = P15_63065; ({ const Value t144819[] = {add(a2_63069, Value((num(w_63071) / 2.0)))}; invoke(t144818, NM(477), SITE(87223), t144819, uint32_t(1)); }); }), ({ const Value t144820 = P15_63065; ({ const Value t144821[] = {add(b_63070, h4_63072)}; invoke(t144820, NM(560), SITE(87224), t144821, uint32_t(1)); }); })}; invoke(t144812, NM(327), SITE(87225), t144813, uint32_t(4)); }); });
(void)({ const Value t144822 = c2_63068; ({ const Value t144823[] = {({ const Value t144824 = P15_63065; ({ const Value t144825[] = {add(a2_63069, Value((num(w_63071) * 0.94)))}; invoke(t144824, NM(477), SITE(87226), t144825, uint32_t(1)); }); }), ({ const Value t144826 = P15_63065; ({ const Value t144827[] = {add(b_63070, Value((num(h4_63072) * 0.92)))}; invoke(t144826, NM(560), SITE(87227), t144827, uint32_t(1)); }); }), ({ const Value t144828 = P15_63065; ({ const Value t144829[] = {add(a2_63069, w_63071)}; invoke(t144828, NM(477), SITE(87228), t144829, uint32_t(1)); }); }), ({ const Value t144830 = P15_63065; ({ const Value t144831[] = {add(b_63070, Value((num(h4_63072) * 0.72)))}; invoke(t144830, NM(560), SITE(87229), t144831, uint32_t(1)); }); })}; invoke(t144822, NM(327), SITE(87230), t144823, uint32_t(4)); }); });
(void)({ const Value t144832 = c2_63068; ({ const Value t144833[] = {({ const Value t144834 = P15_63065; ({ const Value t144835[] = {add(a2_63069, w_63071)}; invoke(t144834, NM(477), SITE(87231), t144835, uint32_t(1)); }); }), ({ const Value t144836 = P15_63065; ({ const Value t144837[] = {b_63070}; invoke(t144836, NM(560), SITE(87232), t144837, uint32_t(1)); }); })}; invoke(t144832, NM(276), SITE(87233), t144833, uint32_t(2)); }); });
(void)({ const Value t144838 = c2_63068; invoke(t144838, NM(277), SITE(87234), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144841 = ({ const Value t144839 = P15_63065; ({ const Value t144840[] = {q2_63067}; invoke(t144839, NM(178), SITE(87235), t144840, uint32_t(1)); }); }); set(c2_63068, NM(27), t144841, SITE(87236)); t144841; });
(void)({ const Value t144842 = c2_63068; invoke(t144842, NM(204), SITE(87237), nullptr, uint32_t(0)); });
return undefined;
}
// flat3 42053
Value w9722(const Call& c) { (void)c;     Value y_63395 = c[0]; 
return Value(function(w9723, "", 0, {y_63395}, 2));
}
// function 42381
Value w9799(const Call& c) { (void)c;     Value x_63633 = c[0]; 
return listed({listed({x_63633, Value(0.0)}), listed({x_63633, Value(16.3)})});
}
// function 42514
Value w9820(const Call& c) { (void)c;     Value __63729 = c[0]; Value e_63730 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_63730) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_63730) * 1.75))), Value(6.9)})});
}
// alpvillage 42917
Value w9844(const Call& c) { (void)c;     Value K2_63840 = c[0]; Value i_63841 = c[1]; Value T6_63842 = c[2]; 
const Value t146848 = T6_63842; needObject(t146848); Value m3_63843 = get(t146848, NM(302), SITE(88524)); Value r4_63844 = get(t146848, NM(61), SITE(88525)); Value g_63845 = ({ const Value t146849 = K2_63840; ({ const Value t146850[] = {Value(0.55), m3_63843}; invoke(t146849, NM(34), SITE(88526), t146850, uint32_t(2)); }); }); double mm_63846 = (num(m3_63843) * num(g_63845)); double n3_63847 = (8.0 + double(i32((num(({ const Value t146851[] = {Value(1.0)}; call(r4_63844, undefined, t146851, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_63849 = Value(array());
{ double j_63851 = 0.0;
for (; (j_63851 < n3_63847); (j_63851 = (j_63851 + 1.0))) {
{
double a2_63852 = ({ double t146854 = ((j_63851 - (n3_63847 / 2.0)) * 12.5); (t146854 + (num(({ const Value t146853[] = {Value(2.0), Value(j_63851)}; call(r4_63844, undefined, t146853, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_63852 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t146855 = l_63849; ({ const Value t146856[] = {listed({Value(a2_63852), Value(((num(({ const Value t146857[] = {Value(3.0), Value(j_63851)}; call(r4_63844, undefined, t146857, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_63851)})}; invoke(t146855, NM(2), SITE(88527), t146856, uint32_t(1)); }); });
}
} }
(void)({ const Value t146858 = l_63849; ({ const Value t146859[] = {Value(function(w9846, "", 2, {}, 2))}; invoke(t146858, NM(78), SITE(88528), t146859, uint32_t(1)); }); });
(void)({ double t146860 = (num(get(T6_63842, NM(477), SITE(88529))) - (4.0 * mm_63846)); double t146861 = (f9845(0.0, T6_63842) - (3.0 * mm_63846)); f589(K2_63840, Value(t146860), Value(t146861), Value((mm_63846 * 1.12)), made(SHAPE(1539), {get(i_63841, NM(492), SITE(88530)), get(T6_63842, NM(559), SITE(88531)), get(T6_63842, NM(49), SITE(88532))})); });
for (Walk t146862(l_63849); t146862.next();) { const Value t146863 = listOf(t146862.now()); Value a2_63855 = element(t146863, 0.0); Value up6_63856 = element(t146863, 1.0); Value j_63857 = element(t146863, 2.0);
(void)({ Value t146869 = ({ Value t146864 = get(T6_63842, NM(477), SITE(88533)); add(t146864, Value((num(a2_63855) * mm_63846))); }); double t146870 = (({ Value t146865 = get(T6_63842, NM(8), SITE(88534)); (num(t146865) - (num(up6_63856) * mm_63846)); }) + 1.5); double t146871 = (mm_63846 * (0.92 + (0.16 * num(({ const Value t146866[] = {Value(5.0), j_63857}; call(r4_63844, undefined, t146866, uint32_t(2)); }))))); f583(K2_63840, t146869, Value(t146870), Value(t146871), made(SHAPE(1540), {Value((8.0 + (6.0 * num(({ const Value t146867[] = {Value(4.0), j_63857}; call(r4_63844, undefined, t146867, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t146868[] = {Value(6.0), j_63857}; call(r4_63844, undefined, t146868, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_63841, NM(492), SITE(88535))) * 7.0)), j_63857), get(T6_63842, NM(559), SITE(88536)), get(T6_63842, NM(49), SITE(88537))})); });
}
return undefined;
}
// cattledrive 43943
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64380 = c[0]; Value q2_64381 = c[1]; Value T6_64382 = c[2]; 
double a2_64383 = (Jmod(({ double t148428 = (num(get(K2_64380, NM(502), SITE(89683))) * 1.05); (t148428 + (num(({ const Value t148426 = T6_64382; ({ const Value t148427[] = {Value(1.0)}; invoke(t148426, NM(61), SITE(89684), t148427, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t148429 = K2_64380; needObject(t148429); Value c2_64384 = get(t148429, NM(186), SITE(89685)); const Value t148430 = T6_64382; needObject(t148430); Value m3_64385 = get(t148430, NM(302), SITE(89686));
(void)({ const Value t148431 = c2_64384; const Value t148433 = get(t148431, NM(30), SITE(89687)); const double t148434 = (num(t148433) * num(({ const Value t148435[] = {Value(((119.0 - std::fabs(a2_64383)) / 9.0))}; call(G.clamp4_264, undefined, t148435, uint32_t(1)); }))); set(t148431, NM(30), Value(t148434), SITE(89688)); t148434; });
{ double j_64386 = 0.0;
for (; (j_64386 < 8.0); (j_64386 = (j_64386 + 1.0))) {
{
double X_64387 = ({ double t148438 = ({ Value t148437 = add(get(q2_64381, NM(103), SITE(89689)), Value(a2_64383)); (num(t148437) - (j_64386 * 3.1)); }); (t148438 - (truthy(j_64386) ? 2.0 : 0.0)); }); const Value t148441 = listOf(({ const Value t148439 = T6_64382; ({ const Value t148440[] = {Value(X_64387)}; invoke(t148439, NM(81), SITE(89690), t148440, uint32_t(1)); }); })); Value x_64388 = element(t148441, 0.0); Value y_64389 = element(t148441, 1.0);
if (!truthy(j_64386)) {
{
(void)({ const Value t148442 = K2_64380; ({ const Value t148443[] = {Value((X_64387 + 1.8)), get(q2_64381, NM(493), SITE(89691)), made(SHAPE(1550), {TX(820), TX(378), Value(2.0), TX(11703), Value((num(get(K2_64380, NM(502), SITE(89692))) * 4.6)), TX(1389), Value(1.0)})}; invoke(t148442, NM(505), SITE(89693), t148443, uint32_t(3)); }); });
}
}
(void)({ const Value t148444 = K2_64380; ({ const Value t148445[] = {TX(906), Value(X_64387), get(q2_64381, NM(493), SITE(89694)), made(SHAPE(1551), {Value(1.0), Value(({ double t148446 = (num(get(K2_64380, NM(502), SITE(89695))) * 3.4); (t148446 + (j_64386 * 1.3)); })), ({ Value t148447 = listed({TX(11686), TX(11687), TX(11689)}); element(t148447, Jmod(j_64386, 3.0)); }), ((Jmod(j_64386, 3.0) == 2.0) ? TX(11690) : null), Value(true), ({ Value t148448 = get(K2_64380, NM(502), SITE(89696)); add(t148448, Value(j_64386)); })})}; invoke(t148444, NM(1152), SITE(89697), t148445, uint32_t(4)); }); });
{ double e_64390 = 0.0;
for (; (e_64390 < 7.0); (e_64390 = (e_64390 + 1.0))) {
{
(void)({ const Value t148454 = ({ const Value t148450 = T6_64382; ({ const Value t148451[] = {({ Value t148453 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t148453, Jmod(({ double t148452 = e_64390; (t148452 + j_64386); }), 4.0)); })}; invoke(t148450, NM(204), SITE(89698), t148451, uint32_t(1)); }); }); set(c2_64384, NM(27), t148454, SITE(89699)); t148454; });
(void)({ const Value t148455 = c2_64384; invoke(t148455, NM(119), SITE(89700), nullptr, uint32_t(0)); });
(void)({ const Value t148456 = c2_64384; ({ const Value t148457[] = {add(x_64388, Value(((1.12 + (Jmod(e_64390, 4.0) * 0.14)) * num(m3_64385)))), Value((num(y_64389) - (({ double t148458 = (1.7 + ((e_64390 > 3.0) ? 0.2 : 0.0)); (t148458 + (truthy(j_64386) ? 0.0 : 0.12)); }) * num(m3_64385)))), Value((0.1 * num(m3_64385))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148456, NM(275), SITE(89701), t148457, uint32_t(5)); }); });
(void)({ const Value t148459 = c2_64384; invoke(t148459, NM(204), SITE(89702), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t148460 = K2_64380; ({ const Value t148461[] = {({ Obj* t148462 = object(2); copyInto(t148462, q2_64381); t148462->put(NM(103), Value(((num(add(get(q2_64381, NM(103), SITE(89703)), Value(a2_64383))) - 28.0) + 0.0))); Value{t148462}; }), Value(0.01), Value(9.0), ({ Obj* t148463 = object(4); copyInto(t148463, ({ const Value t148464 = K2_64380; ({ const Value t148465[] = {get(q2_64381, NM(495), SITE(89704))}; invoke(t148464, NM(631), SITE(89705), t148465, uint32_t(1)); }); })); t148463->put(NM(84), TX(1389)); t148463->put(NM(297), Value(2.0)); t148463->put(NM(469), TX(11703)); Value{t148463}; }), null}; invoke(t148460, NM(1598), SITE(89706), t148461, uint32_t(5)); }); });
return undefined;
}
// digger 45265
Value w9994(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64985 = c[0]; Value i_64986 = c[1]; Value T6_64987 = c[2]; 
Value P15_64988 = f477(K2_64985, T6_64987, made(SHAPE(272), {Value((less(({ const Value t150373 = T6_64987; ({ const Value t150374[] = {Value(1.0)}; invoke(t150373, NM(61), SITE(90987), t150374, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_64989 = ({ Value t150377 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t150377, double(i32((num(({ const Value t150375 = T6_64987; ({ const Value t150376[] = {Value(2.0)}; invoke(t150375, NM(61), SITE(90988), t150376, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64990 = Jmax(1.7, (3.0 * num(get(T6_64987, NM(302), SITE(90989))))); double sw_64991 = (5.0 * std::sin(num(({ double t150378 = (num(get(K2_64985, NM(502), SITE(90990))) * 0.03); add(Value(t150378), get(i_64986, NM(492), SITE(90991))); })))); double t_64992 = (num(get(K2_64985, NM(502), SITE(90992))) * 0.3);
for (Walk t150379(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t150379.next();) { Value a3_64996 = t150379.now();
(void)({ const Value t150380 = P15_64988; ({ const Value t150381[] = {a3_64996, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t150380, NM(476), SITE(90993), t150381, uint32_t(5)); }); });
}
(void)({ const Value t150382 = P15_64988; ({ const Value t150383[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_64989}; invoke(t150382, NM(476), SITE(90994), t150383, uint32_t(5)); }); });
(void)({ const Value t150384 = P15_64988; ({ const Value t150385[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_64989}; invoke(t150384, NM(476), SITE(90995), t150385, uint32_t(5)); }); });
(void)({ const Value t150386 = P15_64988; ({ const Value t150387[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_64986, NM(492), SITE(90996)), made(SHAPE(513), {Value(1.0)})}; invoke(t150386, NM(569), SITE(90997), t150387, uint32_t(10)); }); });
(void)({ const Value t150388 = P15_64988; ({ const Value t150389[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_64991))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_64991 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_64989, Value(Jmax(1.0, (1.1 * num(get(T6_64987, NM(302), SITE(90998))))))}; invoke(t150388, NM(210), SITE(90999), t150389, uint32_t(3)); }); });
(void)({ const Value t150390 = P15_64988; ({ const Value t150391[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_64991))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_64991))})}), Value(14.0), q2_64989, Value((w_64990 * 0.5))}; invoke(t150390, NM(571), SITE(91000), t150391, uint32_t(5)); }); });
(void)({ const Value t150392 = P15_64988; ({ const Value t150393[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_64991)), Value(2.6), q2_64989}; invoke(t150392, NM(563), SITE(91001), t150393, uint32_t(6)); }); });
(void)({ const Value t150394 = P15_64988; ({ const Value t150395[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_64989, Value((w_64990 * 0.5))}; invoke(t150394, NM(571), SITE(91002), t150395, uint32_t(5)); }); });
(void)({ const Value t150396 = P15_64988; ({ const Value t150397[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t150396, NM(476), SITE(91003), t150397, uint32_t(5)); }); });
(void)({ const Value t150398 = P15_64988; ({ const Value t150399[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_64989}; invoke(t150398, NM(563), SITE(91004), t150399, uint32_t(6)); }); });
(void)({ const Value t150400 = P15_64988; ({ const Value t150401[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_64989, Value((w_64990 * 0.4))}; invoke(t150400, NM(571), SITE(91005), t150401, uint32_t(5)); }); });
double a2_64993 = (-96.0); double b_64994 = (14.0 + sw_64991);
(void)({ const Value t150402 = P15_64988; ({ const Value t150403[] = {Value(a2_64993), Value(b_64994), Value(10.5), null}; invoke(t150402, NM(349), SITE(91006), t150403, uint32_t(4)); }); });
(void)({ const Value t150404 = P15_64988; ({ const Value t150405[] = {Value(a2_64993), Value(b_64994), Value(7.6), q2_64989}; invoke(t150404, NM(349), SITE(91007), t150405, uint32_t(4)); }); });
Value l_64995 = Value(array());
{ double e_64997 = 0.0;
for (; (e_64997 < 14.0); (e_64997 = (e_64997 + 1.0))) {
{
double u_64998 = (t_64992 + (({ double t150407 = e_64997; (t150407 * G.TAU8_1155); }) / 14.0));
(void)({ const Value t150408 = l_64995; ({ const Value t150409[] = {listed({listed({Value((a2_64993 + (std::cos(u_64998) * 7.6))), Value((b_64994 + (std::sin(u_64998) * 7.6)))}), listed({Value((a2_64993 + (std::cos(u_64998) * 11.4))), Value((b_64994 + (std::sin(u_64998) * 11.4)))}), listed({Value((a2_64993 + (std::cos((u_64998 + 0.2)) * 11.2))), Value((b_64994 + (std::sin((u_64998 + 0.2)) * 11.2)))})})}; invoke(t150408, NM(2), SITE(91008), t150409, uint32_t(1)); }); });
}
} }
(void)({ const Value t150410 = P15_64988; ({ const Value t150411[] = {l_64995, q2_64989, Value(Jmax(1.0, (1.1 * num(get(T6_64987, NM(302), SITE(91009))))))}; invoke(t150410, NM(210), SITE(91010), t150411, uint32_t(3)); }); });
(void)({ const Value t150412 = P15_64988; ({ const Value t150413[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t150412, NM(133), SITE(91011), t150413, uint32_t(4)); }); });
for (Walk t150414(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t150414.next();) { const Value t150415 = listOf(t150414.now()); Value u_64999 = element(t150415, 0.0); Value v_65000 = element(t150415, 1.0);
(void)({ const Value t150416 = P15_64988; ({ const Value t150417[] = {u_64999, v_65000, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t150416, NM(133), SITE(91012), t150417, uint32_t(5)); }); });
}
(void)({ const Value t150418 = P15_64988; ({ const Value t150419[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t150418, NM(572), SITE(91013), t150419, uint32_t(5)); }); });
(void)({ const Value t150420 = P15_64988; ({ const Value t150421[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_64986, NM(492), SITE(91014)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t150420, NM(562), SITE(91015), t150421, uint32_t(2)); }); });
if (less(get(get(K2_64985, NM(501), SITE(91016)), NM(754), SITE(91017)), Value(0.3), 0)) {
{ double e_65001 = 0.0;
for (; (e_65001 < 4.0); (e_65001 = (e_65001 + 1.0))) {
(void)({ const Value t150423 = P15_64988; ({ const Value t150424[] = {Value(((a2_64993 - 4.0) + (e_65001 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t150423, NM(573), SITE(91018), t150424, uint32_t(8)); }); });
} }
}
return undefined;
}
// house7 45751
Value w10028(const Call& c) { (void)c;   const Value K2_65257 = c.fn->held_()[0]; const Value T6_65259 = c.fn->held_()[1]; const double m3_65261 = num(c.fn->held_()[2]); const Value i_65258 = c.fn->held_()[3];  const Value t151278 = listOf(c[0]); Value a2_65273 = element(t151278, 0.0); Value up6_65274 = element(t151278, 1.0); Value e_65275 = element(t151278, 2.0); 
return ({ const Value t151279 = get(get(K2_65257, NM(500), SITE(91540)), NM(104), SITE(91541)); ({ const Value t151280[] = {K2_65257, ({ Value t151281 = get(T6_65259, NM(477), SITE(91542)); add(t151281, Value((num(a2_65273) * m3_65261))); }), Value((({ Value t151282 = get(T6_65259, NM(8), SITE(91543)); (num(t151282) - (num(up6_65274) * m3_65261)); }) + 1.0)), Value((m3_65261 * (0.94 + (0.12 * num(({ const Value t151283 = T6_65259; ({ const Value t151284[] = {Value(3.0), e_65275}; invoke(t151283, NM(61), SITE(91544), t151284, uint32_t(2)); }); })))))), made(SHAPE(466), {({ Value t151285 = get(i_65258, NM(492), SITE(91545)); add(t151285, Value((num(e_65275) * 7.0))); }), Value((21.0 + Jmod(num(e_65275), 3.0))), get(i_65258, NM(493), SITE(91546)), get(i_65258, NM(103), SITE(91547)), ({ const Value t151286 = get(K2_65257, NM(207), SITE(91548)); ({ const Value t151287[] = {({ const Value t151288 = T6_65259; ({ const Value t151289[] = {Value(4.0), e_65275}; invoke(t151288, NM(61), SITE(91549), t151289, uint32_t(2)); }); }), ({ const Value t151290 = T6_65259; ({ const Value t151291[] = {Value(5.0), e_65275}; invoke(t151290, NM(61), SITE(91550), t151291, uint32_t(2)); }); })}; invoke(t151286, NM(154), SITE(91551), t151287, uint32_t(2)); }); }), Value((less(({ const Value t151292 = T6_65259; ({ const Value t151293[] = {Value(6.0), e_65275}; invoke(t151292, NM(61), SITE(91552), t151293, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_65274)))})}; invoke(t151279, NM(1537), SITE(91553), t151280, uint32_t(5)); }); });
}
// function 46755
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65802 = c[0]; Value i_65803 = c[1]; Value T6_65804 = c[2]; 
Value key7_65805 = ({ Value t152489 = add(get(get(K2_65802, NM(500), SITE(92271)), NM(492), SITE(92272)), TX(115)); add(t152489, get(i_65803, NM(103), SITE(92273))); });
Value g_65806 = ({ const Value t152490 = G.capes_1433; ({ const Value t152491[] = {key7_65805}; invoke(t152490, NM(75), SITE(92274), t152491, uint32_t(1)); }); });
if (!truthy(g_65806)) {
{
(void)(g_65806 = made(SHAPE(997), {Value(1.0)}));
Value eye5_65808 = add(({ const Value t152492 = get(K2_65802, NM(500), SITE(92275)); ({ const Value t152493[] = {get(i_65803, NM(103), SITE(92276))}; invoke(t152492, NM(42), SITE(92277), t152493, uint32_t(1)); }); }), Value(4.6));
{ double e_65809 = 0.0;
for (; truthy(({ const bool t152495 = (e_65809 < 60.0); !t152495 ? Value(t152495) : get(g_65806, NM(1283), SITE(92278)); })); (e_65809 = (e_65809 + 1.0))) {
{
Value X_65810 = ({ Value t152497 = get(i_65803, NM(103), SITE(92279)); add(t152497, Value((({ double t152496 = (truthy(double(i32(e_65809) & i32(1.0))) ? 1.0 : (-1.0)); (t152496 * double(i32(e_65809) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_65811 = ({ Value t152498 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t152498, Jmod(double(i32(e_65809) >> (u32(1.0) & 31)), 4.0)); }); Value h4_65812 = ({ const Value t152499 = get(K2_65802, NM(104), SITE(92280)); ({ const Value t152500[] = {X_65810, z_65811}; invoke(t152499, NM(81), SITE(92281), t152500, uint32_t(2)); }); });
if (less(h4_65812, Value(22.0), 0)) {
continue;
}
bool ok2_65813 = true;
{ double p_65814 = 54.0;
for (; (({ double t152502 = p_65814; (t152502 < (num(z_65811) - 30.0)); }) && ok2_65813); (void)(p_65814 = (p_65814 * 1.1))) {
if (({ double t152506 = ({ double t152505 = (num(({ const Value t152503 = get(K2_65802, NM(104), SITE(92282)); ({ const Value t152504[] = {X_65810, Value(p_65814)}; invoke(t152503, NM(81), SITE(92283), t152504, uint32_t(2)); }); })) - num(eye5_65808)); (t152505 / p_65814); }); (t152506 > (((num(h4_65812) - num(eye5_65808)) / num(z_65811)) + 0.004)); })) {
(void)(ok2_65813 = false);
}
} }
if (ok2_65813) {
(void)(g_65806 = made(SHAPE(1577), {X_65810, z_65811}));
}
}
} }
if (less(get(G.capes_1433, NM(111), SITE(92284)), Value(200.0), 1)) {
(void)({ const Value t152507 = G.capes_1433; invoke(t152507, NM(530), SITE(92285), nullptr, uint32_t(0)); });
}
(void)({ const Value t152508 = G.capes_1433; ({ const Value t152509[] = {key7_65805, g_65806}; invoke(t152508, NM(76), SITE(92286), t152509, uint32_t(2)); }); });
}
}
if (truthy(get(g_65806, NM(1283), SITE(92287)))) {
return undefined;
}
double m3_65807 = ({ Value t152511 = get(K2_65802, NM(116), SITE(92288)); (num(t152511) / num(({ Value t152510 = get(g_65806, NM(493), SITE(92289)); add(t152510, get(K2_65802, NM(587), SITE(92290))); }))); });
(void)({ const Value t152512 = G.sights3_1378; ({ const Value t152513[] = {K2_65802, ({ Obj* t152514 = object(3); copyInto(t152514, i_65803); t152514->put(NM(103), get(g_65806, NM(477), SITE(92291))); t152514->put(NM(493), get(g_65806, NM(493), SITE(92292))); Value{t152514}; }), ({ Obj* t152515 = object(5); copyInto(t152515, T6_65804); t152515->put(NM(477), ({ const Value t152516 = K2_65802; ({ const Value t152517[] = {get(g_65806, NM(477), SITE(92293)), get(g_65806, NM(493), SITE(92294))}; invoke(t152516, NM(592), SITE(92295), t152517, uint32_t(2)); }); })); t152515->put(NM(8), add(({ const Value t152518 = K2_65802; ({ const Value t152519[] = {({ const Value t152520 = get(K2_65802, NM(104), SITE(92296)); ({ const Value t152521[] = {get(g_65806, NM(477), SITE(92297)), get(g_65806, NM(493), SITE(92298))}; invoke(t152520, NM(81), SITE(92299), t152521, uint32_t(2)); }); }), get(g_65806, NM(493), SITE(92300))}; invoke(t152518, NM(593), SITE(92301), t152519, uint32_t(2)); }); }), Value(1.0))); t152515->put(NM(302), Value(m3_65807)); t152515->put(NM(559), ({ const Value t152522[] = {K2_65802, get(g_65806, NM(493), SITE(92302))}; call(G.near22_1401, undefined, t152522, uint32_t(2)); })); Value{t152515}; })}; invoke(t152512, NM(2928), SITE(92303), t152513, uint32_t(3)); }); });
return undefined;
}
// species 48350
Value w10239(const Call& c) { (void)c;     Value r4_66386 = c[0]; Value d_66387 = c[1]; 
return (less(r4_66386, Value(0.34), 0) ? listed({TX(540), Value(1.8), Value(5.5)}) : (less(r4_66386, Value(0.56), 0) ? listed({TX(11733), Value(8.0), Value(15.0)}) : (less(r4_66386, Value(0.72), 0) ? listed({TX(539), Value(10.0), Value(17.0)}) : listed({TX(24), Value(0.6), Value(1.8)}))));
}
// of 49585
Value w10281(const Call& c) { Globals& G = *now_; (void)c;     Value l_66526 = c[0]; Value a2_66527 = c[1]; Value b_66528 = c[2]; 
return element(l_66526, double(i32(({ Value t154120 = ({ const Value t154119[] = {Value(double(i32(num(a2_66527)) | i32(0.0))), Value(53.0), b_66528}; call(G.hash_268, undefined, t154119, uint32_t(3)); }); (num(t154120) * num(lengthOf(l_66526, SITE(93248)))); })) | i32(0.0)));
}
// company 49777
Value w10297(const Call& c) { Globals& G = *now_; (void)c;     Value k_66561 = c[0]; Value rear2_66562 = c[1]; 
return (truthy(({ Value t154173 = G.BENCH_1561; element(t154173, ({ const Value t154172[] = {k_66561, rear2_66562}; call(G.sort_1564, undefined, t154172, uint32_t(2)); })); })) ? ({ Arr* t154159 = array(2); t154159->push(listed({get(({ const Value t154160[] = {({ const Value t154161[] = {k_66561, rear2_66562}; call(G.sort_1564, undefined, t154161, uint32_t(2)); })}; call(G.posed_1573, undefined, t154160, uint32_t(1)); }), NM(800), SITE(93275)), Value(0.0), Value(1.0), ({ 0.0; undefined; }), get(({ Value t154163 = G.RIDER_1570; element(t154163, ({ const Value t154162[] = {k_66561, rear2_66562}; call(G.sort_1564, undefined, t154162, uint32_t(2)); })); }), NM(281), SITE(93276))})); spread(t154159, ({ const Value t154166 = ({ const Value t154164[] = {({ const Value t154165[] = {k_66561, rear2_66562}; call(G.sort_1564, undefined, t154165, uint32_t(2)); })}; call(G.rows2_1563, undefined, t154164, uint32_t(1)); }); ({ const Value t154167[] = {Value(function(w10298, "", 2, {}, 2))}; invoke(t154166, NM(16), SITE(93277), t154167, uint32_t(1)); }); })); Value{t154159}; }) : ({ Value t154169; t154169 = ({ const Value t154170 = made(SHAPE(1606), {Value(function(w10299, "tuk", 0, {}, 2)), Value(function(w10300, "trike", 0, {}, 2)), Value(function(w10301, "safari", 0, {}, 2)), Value(function(w10302, "songthaew", 0, {}, 2)), Value(function(w10304, "buggy", 0, {}, 2))}); const Value t154171 = element(t154170, k_66561); if (t154171.none()) goto L154168; call(t154171, t154170, nullptr, uint32_t(0)); }); L154168: t154169; }));
}
// function 50608
Value w10347(const Call& c) { (void)c;     Value q2_66686 = c[0]; Value e_66687 = c[1]; 
return add(q2_66686, element(e_66687, 1.0));
}
// function 50778
Value w10365(const Call& c) { (void)c;   const Value s2_66756 = c.fn->held_()[0]; const Value T6_66755 = c.fn->held_()[1]; const Value me_66757 = c.fn->held_()[2];  Value o2_66760 = c[0]; 
return Value(((((((less(get(o2_66760, NM(370), SITE(93669)), Value(0.0), 1) && !truthy(get(o2_66760, NM(780), SITE(93670)))) && !truthy(get(o2_66760, NM(822), SITE(93671)))) && !truthy(get(o2_66760, NM(2957), SITE(93672)))) && ({ Value t154686 = get(o2_66760, NM(103), SITE(93673)); less(t154686, add(s2_66756, Value(3.0)), 1); })) && ({ double t154687 = (num(get(o2_66760, NM(103), SITE(93674))) - num(s2_66756)); (t154687 < (70.0 + (Jmax(0.0, num(get(T6_66755, NM(296), SITE(93675)))) * 1.6))); })) && (std::fabs((num(get(o2_66760, NM(81), SITE(93676))) - num(me_66757))) < 0.6)));
}
// lag 52457
Value w10508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67428 = c[0]; Value dz_67429 = c[1]; Value a2_67430 = c[2]; 
double u_67431 = (({ Value t156423 = ({ const Value t156422 = get(o_67428, NM(786), SITE(95522)); truthy(t156422) ? t156422 : Value(0.0); }); (num(t156423) * num(get(o_67428, NM(370), SITE(95523)))); }) * Jsign(num(dz_67429)));
return Value(((u_67431 < (-0.05)) ? (((-2.0) * u_67431) / num(a2_67430)) : 0.0));
}
// stands 52791
Value w10547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_67665 = c[0]; 
(void)(X_67665 = Value(std::floor(num(X_67665))));
Value T6_67666 = get(self, NM(790), SITE(95914)); Value M7_67667 = ({ const Value t156876 = self; Value t156875 = get(t156876, NM(2909), SITE(95915)); if (!truthy(t156875)) { t156875 = construct(global(NM(679), SITE(95917)), nullptr, uint32_t(0)); set(t156876, NM(2909), t156875, SITE(95916)); } t156875; });
Value r4_67668 = ({ const Value t156877 = M7_67667; ({ const Value t156878[] = {X_67665}; invoke(t156877, NM(75), SITE(95918), t156878, uint32_t(1)); }); });
if (({ Value t156879 = r4_67668; equal(t156879, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_67667, NM(111), SITE(95919)), Value(1500.0), 1)) {
(void)({ const Value t156880 = M7_67667; invoke(t156880, NM(530), SITE(95920), nullptr, uint32_t(0)); });
}
Value B14_67669 = (truthy(get(T6_67666, NM(588), SITE(95923))) ? ({ const Value t156881 = get(T6_67666, NM(588), SITE(95921)); ({ const Value t156882[] = {add(X_67665, Value(0.5)), Value((-1.0))}; invoke(t156881, NM(1147), SITE(95922), t156882, uint32_t(2)); }); }) : null);
(void)(r4_67668 = (truthy(B14_67669) ? made(SHAPE(1650), {({ Value t156886 = ({ const Value t156883[] = {({ const Value t156884 = get(T6_67666, NM(4), SITE(95924)); ({ const Value t156885[] = {add(X_67665, Value(0.5))}; invoke(t156884, NM(497), SITE(95925), t156885, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t156883, uint32_t(1)); }); add(t156886, get(B14_67669, NM(8), SITE(95926))); }), get(B14_67669, NM(478), SITE(95927))}) : null));
(void)({ const Value t156887 = M7_67667; ({ const Value t156888[] = {X_67665, r4_67668}; invoke(t156887, NM(76), SITE(95928), t156888, uint32_t(2)); }); });
}
}
return r4_67668;
}
// want 53095
Value w10571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67801 = c[0]; Value s2_67802 = c[1]; Value v_67803 = c[2]; Value N8_67804 = c[3]; 
Value T6_67805 = get(self, NM(790), SITE(96290));
(void)({ const Value t157221 = self; ({ const Value t157222[] = {s2_67802, v_67803, N8_67804}; invoke(t157221, NM(695), SITE(96291), t157222, uint32_t(3)); }); });
(void)({ const Value t157223 = self; invoke(t157223, NM(142), SITE(96292), nullptr, uint32_t(0)); });
(void)({ const Value t157224 = self; ({ const Value t157225[] = {dt_67801, s2_67802, v_67803, N8_67804}; invoke(t157224, NM(3034), SITE(96293), t157225, uint32_t(4)); }); });
Value q2_67806 = get(T6_67805, NM(732), SITE(96294)); Value me_67807 = ({ const Value t157226 = self; ({ const Value t157227[] = {get(T6_67805, NM(143), SITE(96295))}; invoke(t157226, NM(8), SITE(96296), t157227, uint32_t(1)); }); }); Value goal_67808 = ({ const Value t157228 = self; ({ const Value t157229[] = {get(self, NM(776), SITE(96297))}; invoke(t157228, NM(8), SITE(96298), t157229, uint32_t(1)); }); });
if (truthy(get(self, NM(2062), SITE(96299)))) {
{
(void)({ const bool t157230 = true; set(T6_67805, NM(1155), Value(t157230), SITE(96300)); t157230; });
Value o_67815 = ({ const Value t157231 = self; ({ const Value t157232[] = {s2_67802, v_67803, get(self, NM(776), SITE(96301)), Value(0.0), Value(0.12)}; invoke(t157231, NM(3026), SITE(96302), t157232, uint32_t(5)); }); });
return ({ const Value t157249 = (truthy(({ const Value t157248 = o_67815; !truthy(t157248) ? t157248 : Value(({ double t157247 = std::fabs((num(({ const Value t157242 = self; ({ const Value t157243[] = {o_67815}; invoke(t157242, NM(1136), SITE(96309), t157243, uint32_t(1)); }); })) - num(me_67807))); less(Value(t157247), ({ double t157246 = std::fabs((num(goal_67808) - num(me_67807))); add(Value(t157246), ({ const Value t157244 = self; ({ const Value t157245[] = {o_67815}; invoke(t157244, NM(450), SITE(96310), t157245, uint32_t(1)); }); })); }), 0); })); })) ? Value(({ Value t157241 = get(self, NM(776), SITE(96303)); Jmax(num(t157241), ({ Value t157240 = get(T6_67805, NM(143), SITE(96304)); Jmin(num(t157240), num(({ const Value t157233 = self; ({ const Value t157234[] = {Value(Jmax(num(goal_67808), num(add(({ Value t157239 = ({ const Value t157235 = self; ({ const Value t157236[] = {o_67815}; invoke(t157235, NM(1136), SITE(96305), t157236, uint32_t(1)); }); }); add(t157239, ({ const Value t157237 = self; ({ const Value t157238[] = {o_67815}; invoke(t157237, NM(450), SITE(96306), t157238, uint32_t(1)); }); })); }), Value(0.03))))), q2_67806}; invoke(t157233, NM(143), SITE(96307), t157234, uint32_t(2)); }); }))); })); })) : get(self, NM(776), SITE(96308))); set(self, NM(2993), t157249, SITE(96311)); t157249; });
}
}
Value to2_67809 = goal_67808;
Value G22_67810 = get(self, NM(359), SITE(96312));
if (truthy(({ const Value t157256 = G22_67810; !truthy(t157256) ? t157256 : Value((((({ Value t157250 = get(T6_67805, NM(502), SITE(96313)); less(t157250, get(G22_67810, NM(1081), SITE(96314)), 1); }) || !truthy(({ const Value t157251 = get(T6_67805, NM(117), SITE(96315)); ({ const Value t157252[] = {get(G22_67810, NM(171), SITE(96316))}; invoke(t157251, NM(443), SITE(96317), t157252, uint32_t(1)); }); }))) || ({ Value t157254 = get(get(G22_67810, NM(171), SITE(96318)), NM(103), SITE(96319)); less(t157254, Value(((num(s2_67802) - (num(({ Value t157253 = get(get(G22_67810, NM(171), SITE(96320)), NM(85), SITE(96321)); add(t157253, get(T6_67805, NM(85), SITE(96322))); })) / 2.0)) - 1.0)), 0); })) || ({ Value t157255 = get(self, NM(776), SITE(96323)); !equal(t157255, get(G22_67810, NM(776), SITE(96324))); }))); }))) {
(void)({ const Value t157257 = null; set(self, NM(359), t157257, SITE(96325)); t157257; });
}
if (truthy(get(self, NM(359), SITE(96326)))) {
{
(void)(to2_67809 = Value(({ Value t157258 = to2_67809; Jmax(num(t157258), num(get(G22_67810, NM(81), SITE(96327)))); })));
(void)({ const bool t157259 = true; set(T6_67805, NM(1155), Value(t157259), SITE(96328)); t157259; });
(void)({ const double t157260 = 0.0; set(self, NM(3031), Value(t157260), SITE(96329)); t157260; });
}
}
if (less(get(self, NM(3031), SITE(96330)), Value(0.0), 1)) {
{
(void)({ const Value t157261 = self; const Value t157263 = get(t157261, NM(3031), SITE(96331)); const double t157264 = (num(t157263) - num(dt_67801)); set(t157261, NM(3031), Value(t157264), SITE(96332)); t157264; });
if (!truthy(get(self, NM(152), SITE(96333)))) {
(void)(to2_67809 = Value(({ Value t157265 = to2_67809; Jmin(num(t157265), (num(get(q2_67806, NM(126), SITE(96334))) - 0.7)); })));
}
}
}
if (((!equal(get(self, NM(146), SITE(96335)), null) && equal(get(self, NM(152), SITE(96336)), null)) && ({ Value t157266 = get(T6_67805, NM(143), SITE(96337)); less(t157266, Value((num(get(q2_67806, NM(126), SITE(96338))) - 0.5)), 1); }))) {
(void)({ const bool t157267 = true; set(T6_67805, NM(1155), Value(t157267), SITE(96339)); t157267; });
}
for (Walk t157268(get(T6_67805, NM(117), SITE(96340))); t157268.next();) { Value o_67816 = t157268.now();
if (((less(get(o_67816, NM(370), SITE(96341)), Value(0.0), 1) && !truthy(get(o_67816, NM(780), SITE(96342)))) && (std::fabs((num(to2_67809) - num(me_67807))) > 0.05))) {
{
Value NEAR8_67817 = ({ const Value t157269 = self; ({ const Value t157270[] = {o_67816}; invoke(t157269, NM(450), SITE(96343), t157270, uint32_t(1)); }); }); double d_67818 = (num(get(o_67816, NM(103), SITE(96344))) - num(s2_67802)); double half6_67819 = (num(({ Value t157271 = get(o_67816, NM(85), SITE(96345)); add(t157271, get(T6_67805, NM(85), SITE(96346))); })) / 2.0); double g_67820 = (d_67818 - half6_67819); double rel_67821 = (num(v_67803) - num(get(o_67816, NM(296), SITE(96347)))); double lat2_67822 = std::fabs((num(get(o_67816, NM(81), SITE(96348))) - num(me_67807)));
if (((((d_67818 < 0.0) || (rel_67821 < 4.0)) || (less(Value(std::fabs(({ Value t157273 = ({ const Value t157272 = get(o_67816, NM(2987), SITE(96349)); !t157272.none() ? t157272 : get(o_67816, NM(81), SITE(96350)); }); (num(t157273) - num(to2_67809)); }))), NEAR8_67817, 1) && ((({ Value t157274 = get(o_67816, NM(2987), SITE(96351)); equal(t157274, ({ 0.0; undefined; })); }) || less(Value(std::fabs(({ Value t157275 = get(o_67816, NM(81), SITE(96352)); (num(t157275) - num(to2_67809)); }))), NEAR8_67817, 3)) || less(({ const Value t157276 = get(self, NM(846), SITE(96353)); ({ const Value t157277[] = {o_67816, Value(({ double t157279 = (num(NEAR8_67817) - std::fabs(({ Value t157278 = get(o_67816, NM(81), SITE(96354)); (num(t157278) - num(to2_67809)); }))); (t157279 * G.LANE_288); }))}; invoke(t157276, NM(2743), SITE(96355), t157277, uint32_t(2)); }); }), Value((Jmax(0.0, g_67820) / rel_67821)), 0)))) || ((lat2_67822 < (num(NEAR8_67817) - 0.1)) && ({ Value t157280 = get(o_67816, NM(2987), SITE(96356)); equal(t157280, ({ 0.0; undefined; })); })))) {
continue;
}
double pass2_67823 = (((Jmax(0.0, g_67820) + (2.0 * half6_67819)) + 1.0) / rel_67821);
if ((((pass2_67823 > 3.0) || ((g_67820 / rel_67821) > 1.2)) || (({ Value t157281 = get(o_67816, NM(2987), SITE(96357)); equal(t157281, ({ 0.0; undefined; })); }) && (((lat2_67822 - num(NEAR8_67817)) / 1.2) > pass2_67823)))) {
continue;
}
(void)(to2_67809 = Value((less(to2_67809, me_67807, 1) ? ({ Value t157282 = to2_67809; Jmin(num(t157282), Jmax(num(me_67807), ((num(get(o_67816, NM(81), SITE(96358))) - num(NEAR8_67817)) - 0.04))); }) : ({ Value t157283 = to2_67809; Jmax(num(t157283), Jmin(num(me_67807), num(add(add(get(o_67816, NM(81), SITE(96359)), NEAR8_67817), Value(0.04))))); }))));
if (less(Value(lat2_67822), NEAR8_67817, 0)) {
(void)(to2_67809 = me_67807);
}
}
}
}
if (truthy(({ const Value t157284 = get(self, NM(3009), SITE(96360)); !truthy(t157284) ? t157284 : Value(!equal(get(self, NM(152), SITE(96361)), null)); }))) {
(void)(to2_67809 = ({ const Value t157285 = self; ({ const Value t157286[] = {s2_67802, v_67803, to2_67809, me_67807}; invoke(t157285, NM(3015), SITE(96362), t157286, uint32_t(4)); }); }));
}
bool holds_67811 = ({ const bool t157287 = false; set(self, NM(3029), Value(t157287), SITE(96363)); t157287; });
double edge7_67812 = ({ double t157293 = ({ Value t157292 = ({ double t157291 = ({ double t157290 = G.OURS_289; (t157290 + ({ double t157289 = G.LANE_288; (t157289 * (num(({ Value t157288 = get(q2_67806, NM(126), SITE(96364)); add(t157288, get(q2_67806, NM(302), SITE(96365))); })) - 1.0)); })); }); add(Value(t157291), get(q2_67806, NM(1422), SITE(96366))); }); (num(t157292) - G.OURS_289); }); (t157293 / G.LANE_288); });
if (truthy(({ const Value t157296 = ({ const Value t157294 = get(self, NM(3018), SITE(96367)); !truthy(t157294) ? t157294 : Value(less(me_67807, Value((edge7_67812 + 0.3)), 1)); }); !truthy(t157296) ? t157296 : Value(({ Value t157295 = to2_67809; less(t157295, Value((num(me_67807) - 0.05)), 0); })); }))) {
{
Value near15_67824 = ({ const Value t157297 = self; ({ const Value t157298[] = {s2_67802, Value((num(v_67803) * 0.32))}; invoke(t157297, NM(640), SITE(96368), t157298, uint32_t(2)); }); }); Value soon2_67825 = ({ const Value t157299 = self; ({ const Value t157300[] = {s2_67802, Value((num(v_67803) * 0.62))}; invoke(t157299, NM(640), SITE(96369), t157300, uint32_t(2)); }); });
if (less(near15_67824, Value(G.SLIM_1712), 0)) {
{
if (!truthy(get(self, NM(484), SITE(96370)))) {
(void)({ const Value t157301 = get(T6_67805, NM(502), SITE(96371)); set(self, NM(2383), t157301, SITE(96372)); t157301; });
}
}
} else {
{
Value o_67826 = ({ const Value t157302 = self; ({ const Value t157303[] = {s2_67802, v_67803, Value((less(soon2_67825, Value(G.SLIM_1712), 0) ? 1.7 : 2.9))}; invoke(t157302, NM(3033), SITE(96373), t157303, uint32_t(3)); }); });
if (truthy(({ const Value t157317 = o_67826; !truthy(t157317) ? t157317 : Value(({ Value t157316 = ({ double t157315 = ({ Value t157312 = ({ const Value t157304 = self; ({ const Value t157305[] = {o_67826}; invoke(t157304, NM(1136), SITE(96374), t157305, uint32_t(1)); }); }); Jmax(num(t157312), (({ Value t157311 = get(o_67826, NM(2987), SITE(96381)); equal(t157311, ({ 0.0; undefined; })); }) ? 0.0 : ({ double t157310 = ({ Value t157309 = ({ const Value t157306 = get(T6_67805, NM(4), SITE(96375)); ({ const Value t157307[] = {get(o_67826, NM(103), SITE(96376)), Value(({ Value t157308 = get(o_67826, NM(2987), SITE(96377)); (num(t157308) - num(get(get(o_67826, NM(806), SITE(96378)), NM(302), SITE(96379)))); })), Value((-1.0))}; invoke(t157306, NM(493), SITE(96380), t157307, uint32_t(3)); }); }); (num(t157309) - G.OURS_289); }); (t157310 / G.LANE_288); }))); }); add(Value(t157315), ({ const Value t157313 = self; ({ const Value t157314[] = {o_67826}; invoke(t157313, NM(450), SITE(96382), t157314, uint32_t(1)); }); })); }); less(t157316, add(me_67807, Value(0.12)), 0); })); }))) {
{
(void)(to2_67809 = ((!truthy(get(self, NM(3009), SITE(96384))) && less(me_67807, Value((edge7_67812 + 0.6)), 0)) ? me_67807 : ({ const Value t157318 = self; ({ const Value t157319[] = {s2_67802, v_67803, add(Value(edge7_67812), (less(soon2_67825, Value(G.SLIM_1712), 0) ? near15_67824 : soon2_67825)), me_67807}; invoke(t157318, NM(3015), SITE(96383), t157319, uint32_t(4)); }); })));
(void)(holds_67811 = ({ const bool t157320 = true; set(self, NM(3029), Value(t157320), SITE(96385)); t157320; }));
}
}
}
}
}
}
if (truthy(({ const Value t157324 = ({ const Value t157322 = ({ const bool t157321 = !truthy(get(self, NM(484), SITE(96386))); !t157321 ? Value(t157321) : get(self, NM(3018), SITE(96387)); }); !truthy(t157322) ? t157322 : Value(less(me_67807, Value((edge7_67812 + 0.3)), 1)); }); !truthy(t157324) ? t157324 : Value(({ Value t157323 = to2_67809; less(t157323, Value((num(me_67807) - 0.05)), 0); })); }))) {
{
Value E2_67827 = ({ const Value t157325 = self; ({ const Value t157326[] = {s2_67802, Value((12.0 + (num(v_67803) * 6.0)))}; invoke(t157325, NM(101), SITE(96388), t157326, uint32_t(2)); }); }); Value o_67828 = ({ const bool t157331 = (!truthy(E2_67827) || ({ Value t157327 = get(E2_67827, NM(550), SITE(96389)); less(t157327, Value((3.0 + ((num(v_67803) * num(v_67803)) / 13.0))), 1); })); !t157331 ? Value(t157331) : ({ const Value t157328 = self; ({ const Value t157329[] = {s2_67802, v_67803, Value((num(({ Value t157330 = get(q2_67806, NM(126), SITE(96390)); add(t157330, get(q2_67806, NM(302), SITE(96391))); })) - 1.0)), Value(0.0), Value(1.8)}; invoke(t157328, NM(3026), SITE(96392), t157329, uint32_t(5)); }); }); });
if (truthy(o_67828)) {
{
(void)(to2_67809 = me_67807);
(void)(holds_67811 = ({ const bool t157332 = true; set(self, NM(3029), Value(t157332), SITE(96393)); t157332; }));
}
}
}
}
bool gives_67813 = false;
if ((!holds_67811 && less(v_67803, Value((-0.3)), 1))) {
{
for (Walk t157333(get(T6_67805, NM(117), SITE(96394))); t157333.next();) { Value o_67829 = t157333.now();
if ((less(get(o_67829, NM(370), SITE(96395)), Value(0.0), 0) && ({ Value t157334 = get(o_67829, NM(3035), SITE(96396)); !equal(t157334, ({ 0.0; undefined; })); }))) {
{
if (({ Value t157336 = get(o_67829, NM(103), SITE(96397)); less(t157336, Value((num(s2_67802) - (num(({ Value t157335 = get(o_67829, NM(85), SITE(96398)); add(t157335, get(T6_67805, NM(85), SITE(96399))); })) / 2.0))), 0); })) {
(void)({ const Value t157337 = ({ 0.0; undefined; }); set(o_67829, NM(3035), t157337, SITE(96400)); t157337; });
} else {
if (({ double t157340 = (num(get(o_67829, NM(103), SITE(96401))) - num(s2_67802)); (t157340 < ({ double t157339 = (num(({ Value t157338 = get(o_67829, NM(85), SITE(96402)); add(t157338, get(T6_67805, NM(85), SITE(96403))); })) / 2.0); (t157339 + (num(add(v_67803, get(o_67829, NM(296), SITE(96404)))) * 2.2)); })); })) {
(void)(gives_67813 = true);
}
}
}
}
}
}
}
{ double pass2_67830 = 0.0; bool found2_67831 = false;
for (; ((gives_67813 && !found2_67831) && (pass2_67830 < 3.0)); (pass2_67830 = (pass2_67830 + 1.0))) {
{
Value no_67832 = Value(array());
for (Walk t157342(get(T6_67805, NM(117), SITE(96405))); t157342.next();) { Value o_67836 = t157342.now();
{
if (truthy(({ const Value t157345 = ({ const Value t157344 = get(o_67836, NM(780), SITE(96406)); truthy(t157344) ? t157344 : Value((((pass2_67830 > 0.0) && less(get(o_67836, NM(370), SITE(96407)), Value(0.0), 0)) && ({ Value t157343 = get(o_67836, NM(3035), SITE(96408)); equal(t157343, ({ 0.0; undefined; })); }))); }); truthy(t157345) ? t157345 : Value(((pass2_67830 > 1.0) && less(get(o_67836, NM(370), SITE(96409)), Value(0.0), 1))); }))) {
continue;
}
double d_67837 = (num(get(o_67836, NM(103), SITE(96410))) - num(s2_67802)); double half6_67838 = (num(({ Value t157346 = get(o_67836, NM(85), SITE(96411)); add(t157346, get(T6_67805, NM(85), SITE(96412))); })) / 2.0); double u_67839 = (num(v_67803) - ({ Value t157347 = get(o_67836, NM(296), SITE(96413)); (num(t157347) * num(get(o_67836, NM(370), SITE(96414)))); }));
if (((d_67837 < ((-half6_67838) - 0.5)) || (d_67837 > (half6_67838 + (less(get(o_67836, NM(370), SITE(96415)), Value(0.0), 0) ? (u_67839 * 2.2) : Jmax(1.0, (u_67839 * 1.4))))))) {
continue;
}
double n3_67840 = (num(({ const Value t157348 = self; ({ const Value t157349[] = {o_67836}; invoke(t157348, NM(450), SITE(96416), t157349, uint32_t(1)); }); })) - 0.03); Value y_67841 = ({ const Value t157350 = self; ({ const Value t157351[] = {o_67836}; invoke(t157350, NM(1136), SITE(96417), t157351, uint32_t(1)); }); }); Value w_67842 = (less(get(o_67836, NM(370), SITE(96431)), Value(0.0), 1) ? ({ const Value t157352 = get(o_67836, NM(2987), SITE(96418)); !t157352.none() ? t157352 : y_67841; }) : Value(({ double t157361 = ({ Value t157360 = ({ const Value t157359 = get(o_67836, NM(3035), SITE(96419)); !t157359.none() ? t157359 : (({ Value t157358 = get(o_67836, NM(2987), SITE(96430)); equal(t157358, ({ 0.0; undefined; })); }) ? ({ const Value t157353 = get(T6_67805, NM(4), SITE(96420)); ({ const Value t157354[] = {get(o_67836, NM(103), SITE(96421)), get(o_67836, NM(81), SITE(96422)), Value((-1.0))}; invoke(t157353, NM(493), SITE(96423), t157354, uint32_t(3)); }); }) : ({ const Value t157355 = get(T6_67805, NM(4), SITE(96424)); ({ const Value t157356[] = {get(o_67836, NM(103), SITE(96425)), Value(({ Value t157357 = get(o_67836, NM(2987), SITE(96426)); (num(t157357) - num(get(get(o_67836, NM(806), SITE(96427)), NM(302), SITE(96428)))); })), Value((-1.0))}; invoke(t157355, NM(493), SITE(96429), t157356, uint32_t(3)); }); })); }); (num(t157360) - G.OURS_289); }); (t157361 / G.LANE_288); })));
(void)({ const Value t157362 = no_67832; ({ const Value t157363[] = {Value((Jmin(num(y_67841), num(w_67842)) - n3_67840)), Value((Jmax(num(y_67841), num(w_67842)) + n3_67840)), Value((Jmax(0.0, (d_67837 - half6_67838)) / Jmax(1.0, u_67839)))}; invoke(t157362, NM(2), SITE(96432), t157363, uint32_t(3)); }); });
}
}
Value top3_67833 = (equal(get(self, NM(146), SITE(96436)), null) ? (truthy(({ const Value t157369 = get(self, NM(3009), SITE(96433)); !truthy(t157369) ? t157369 : Value(!equal(get(self, NM(152), SITE(96434)), null)); })) ? goal_67808 : Value(({ double t157368 = ({ double t157367 = (({ Value t157366 = ({ const Value t157364[] = {q2_67806}; call(G.farOf_299, undefined, t157364, uint32_t(1)); }); (num(t157366) - num(({ const Value t157365[] = {T6_67805}; call(G.halfOf_1700, undefined, t157365, uint32_t(1)); }))); }) - 0.1); (t157367 - G.OURS_289); }); (t157368 / G.LANE_288); }))) : Value(Jmax(0.0, (num(get(q2_67806, NM(126), SITE(96435))) - 1.0))));
Value c2_67835 = null;
for (Walk t157370(({ Arr* t157371 = array(4); t157371->push(to2_67809); t157371->push(me_67807); t157371->push(Value(0.0)); spread(t157371, ({ const Value t157372 = no_67832; ({ const Value t157373[] = {Value(function(w10573, "", 2, {}, 2))}; invoke(t157372, NM(70), SITE(96437), t157373, uint32_t(1)); }); })); Value{t157371}; })); t157370.next();) { Value x2_67847 = t157370.now();
if ((f10572(x2_67847, top3_67833, no_67832, me_67807) && (equal(c2_67835, null) || ({ double t157376 = std::fabs((num(x2_67847) - num(me_67807))); (t157376 < ({ double t157375 = std::fabs((num(c2_67835) - num(me_67807))); (t157375 - (({ Value t157374 = c2_67835; equal(t157374, to2_67809); }) ? 0.4 : 0.0)); })); })))) {
(void)(c2_67835 = x2_67847);
}
}
if (!equal(c2_67835, null)) {
{
(void)(to2_67809 = c2_67835);
(void)({ const bool t157377 = (found2_67831 = true); set(T6_67805, NM(1155), Value(t157377), SITE(96438)); t157377; });
}
} else {
if ((pass2_67830 == 2.0)) {
(void)(gives_67813 = false);
}
}
}
} }
if (!gives_67813) {
{
for (Walk t157378(get(T6_67805, NM(117), SITE(96439))); t157378.next();) { Value o_67848 = t157378.now();
if (((less(get(o_67848, NM(370), SITE(96440)), Value(0.0), 0) && !truthy(get(o_67848, NM(780), SITE(96441)))) && (std::fabs((num(to2_67809) - num(me_67807))) > 0.05))) {
{
double d_67849 = (num(get(o_67848, NM(103), SITE(96442))) - num(s2_67802)); double half6_67850 = (num(({ Value t157379 = get(o_67848, NM(85), SITE(96443)); add(t157379, get(T6_67805, NM(85), SITE(96444))); })) / 2.0);
if (((d_67849 < ((-half6_67850) - 0.5)) || (d_67849 > (half6_67850 + (num(add(v_67803, get(o_67848, NM(296), SITE(96445)))) * 2.6))))) {
continue;
}
double t_67851 = (Jmax(0.0, (d_67849 - half6_67850)) / Jmax(2.0, num(add(v_67803, get(o_67848, NM(296), SITE(96446)))))); Value NEAR8_67852 = add(({ const Value t157380 = self; ({ const Value t157381[] = {o_67848}; invoke(t157380, NM(450), SITE(96447), t157381, uint32_t(1)); }); }), Value(0.03)); Value y_67853 = ({ const Value t157382 = self; ({ const Value t157383[] = {o_67848}; invoke(t157382, NM(1136), SITE(96448), t157383, uint32_t(1)); }); }); Value f3_67854 = (({ Value t157388 = get(o_67848, NM(2987), SITE(96453)); equal(t157388, ({ 0.0; undefined; })); }) ? y_67853 : Value(({ double t157387 = ({ Value t157386 = ({ const Value t157384 = get(T6_67805, NM(4), SITE(96449)); ({ const Value t157385[] = {get(o_67848, NM(103), SITE(96450)), get(o_67848, NM(428), SITE(96451)), Value((-1.0))}; invoke(t157384, NM(493), SITE(96452), t157385, uint32_t(3)); }); }); (num(t157386) - G.OURS_289); }); (t157387 / G.LANE_288); }))); double lo_67855 = (Jmin(num(y_67853), num(f3_67854)) - num(NEAR8_67852)); Value hi_67856 = add(Value(Jmax(num(y_67853), num(f3_67854))), NEAR8_67852);
if ((less(me_67807, Value(lo_67855), 1) && less(me_67807, hi_67856, 0))) {
{
if ((((({ Value t157389 = get(o_67848, NM(2987), SITE(96454)); !equal(t157389, ({ 0.0; undefined; })); }) && (({ double t157390 = (num(f3_67854) - num(me_67807)); (t157390 * (num(to2_67809) - num(me_67807))); }) > 0.0)) && ({ double t157391 = std::fabs((num(f3_67854) - num(me_67807))); less(Value(t157391), add(Value(std::fabs((num(to2_67809) - num(me_67807)))), NEAR8_67852), 0); })) && (t_67851 < 1.5))) {
(void)(to2_67809 = me_67807);
}
continue;
}
}
if ((less(to2_67809, me_67807, 1) ? (less(to2_67809, Value(lo_67855), 2) || less(me_67807, hi_67856, 3)) : (less(to2_67809, hi_67856, 3) || less(me_67807, Value(lo_67855), 2)))) {
continue;
}
if ((({ Value t157392 = get(o_67848, NM(2987), SITE(96455)); equal(t157392, ({ 0.0; undefined; })); }) || (t_67851 > 1.4))) {
{
Value h4_67857 = ({ const Value t157393[] = {T6_67805}; call(G.halfOf_1700, undefined, t157393, uint32_t(1)); }); Value B14_67858 = made(SHAPE(1647), {Value((({ double t157395 = G.OURS_289; (t157395 + ({ double t157394 = G.LANE_288; (t157394 * Jmin(num(to2_67809), num(me_67807))); })); }) - num(h4_67857))), add(Value(({ double t157397 = G.OURS_289; (t157397 + ({ double t157396 = G.LANE_288; (t157396 * Jmax(num(to2_67809), num(me_67807))); })); })), h4_67857)}); Value r4_67859 = ({ const Value t157398 = self; ({ const Value t157399[] = {o_67848, Value(t_67851), B14_67858, Value((t_67851 + 1.8)), Value(true)}; invoke(t157398, NM(474), SITE(96456), t157399, uint32_t(5)); }); });
if (truthy(({ const Value t157400 = r4_67859; !truthy(t157400) ? t157400 : Value(less(get(r4_67859, NM(3017), SITE(96457)), Value(0.3), 1)); }))) {
continue;
}
}
}
(void)(to2_67809 = Value((less(to2_67809, me_67807, 1) ? Jmax(num(me_67807), lo_67855) : Jmin(num(me_67807), num(hi_67856)))));
}
}
}
}
}
for (Walk t157401(get(T6_67805, NM(117), SITE(96458))); t157401.next();) { Value o_67860 = t157401.now();
if (((less(get(o_67860, NM(370), SITE(96459)), Value(0.0), 0) && !truthy(get(o_67860, NM(780), SITE(96460)))) && (std::fabs((num(to2_67809) - num(me_67807))) > 0.05))) {
{
double d_67861 = (num(get(o_67860, NM(103), SITE(96461))) - num(s2_67802)); double half6_67862 = (num(({ Value t157402 = get(o_67860, NM(85), SITE(96462)); add(t157402, get(T6_67805, NM(85), SITE(96463))); })) / 2.0); double t_67863 = (Jmax(0.0, (d_67861 - half6_67862)) / Jmax(2.0, num(add(v_67803, get(o_67860, NM(296), SITE(96464))))));
if (((d_67861 < ((-half6_67862) - 0.5)) || (t_67863 > 1.5))) {
continue;
}
Value NEAR8_67864 = add(({ const Value t157403 = self; ({ const Value t157404[] = {o_67860}; invoke(t157403, NM(450), SITE(96465), t157404, uint32_t(1)); }); }), Value(0.03)); Value y_67865 = ({ const Value t157405 = self; ({ const Value t157406[] = {o_67860}; invoke(t157405, NM(1136), SITE(96466), t157406, uint32_t(1)); }); }); Value f3_67866 = (({ Value t157411 = get(o_67860, NM(2987), SITE(96471)); equal(t157411, ({ 0.0; undefined; })); }) ? y_67865 : Value(({ double t157410 = ({ Value t157409 = ({ const Value t157407 = get(T6_67805, NM(4), SITE(96467)); ({ const Value t157408[] = {get(o_67860, NM(103), SITE(96468)), get(o_67860, NM(428), SITE(96469)), Value((-1.0))}; invoke(t157407, NM(493), SITE(96470), t157408, uint32_t(3)); }); }); (num(t157409) - G.OURS_289); }); (t157410 / G.LANE_288); }))); Value y12_67867 = ({ const Value t157412[] = {y_67865, Value((-num(({ const Value t157413 = get(o_67860, NM(786), SITE(96472)); truthy(t157413) ? t157413 : Value(0.0); })))), f3_67866, ({ const Value t157414 = get(self, NM(846), SITE(96473)); ({ const Value t157415[] = {o_67860}; invoke(t157414, NM(1715), SITE(96474), t157415, uint32_t(1)); }); }), Value(t_67863)}; call(G.soonAt_1715, undefined, t157412, uint32_t(5)); }); double go4_67868 = std::fabs((num(y12_67867) - num(({ const Value t157416[] = {me_67807, get(T6_67805, NM(1583), SITE(96475)), to2_67809, Value(1.5), Value(t_67863)}; call(G.soonAt_1715, undefined, t157416, uint32_t(5)); })))); double stay_67869 = std::fabs((num(y12_67867) - num(({ const Value t157417[] = {me_67807, get(T6_67805, NM(1583), SITE(96476)), me_67807, Value(1.5), Value(t_67863)}; call(G.soonAt_1715, undefined, t157417, uint32_t(5)); }))));
if ((less(Value(go4_67868), NEAR8_67864, 0) && (stay_67869 > (go4_67868 + 0.05)))) {
(void)(to2_67809 = me_67807);
}
}
}
}
if ((less(v_67803, Value((-0.3)), 1) || (std::fabs((num(goal_67808) - num(me_67807))) > 0.3))) {
{
for (Walk t157418(get(T6_67805, NM(117), SITE(96477))); t157418.next();) { Value o_67870 = t157418.now();
if (((less(get(o_67870, NM(370), SITE(96478)), Value(0.0), 1) && !truthy(get(o_67870, NM(780), SITE(96479)))) && ({ double t157421 = std::fabs((num(get(o_67870, NM(103), SITE(96480))) - num(s2_67802))); (t157421 < ({ double t157420 = (num(({ Value t157419 = get(o_67870, NM(85), SITE(96481)); add(t157419, get(T6_67805, NM(85), SITE(96482))); })) / 2.0); (t157420 + (less(get(o_67870, NM(103), SITE(96484)), s2_67802, 0) ? (1.4 + (Jmax(0.0, (num(get(o_67870, NM(296), SITE(96483))) - num(v_67803))) * 0.4)) : 0.5)); })); }))) {
{
Value NEAR8_67871 = ({ const Value t157422 = self; ({ const Value t157423[] = {o_67870}; invoke(t157422, NM(450), SITE(96485), t157423, uint32_t(1)); }); }); double d_67872 = (num(get(o_67870, NM(81), SITE(96486))) - num(me_67807));
if ((std::fabs(d_67872) < 0.02)) {
continue;
}
if (((d_67872 > 0.0) && ({ Value t157424 = to2_67809; less(t157424, Value((num(get(o_67870, NM(81), SITE(96487))) - num(NEAR8_67871))), 1); }))) {
(void)(to2_67809 = Value(({ Value t157426 = to2_67809; Jmin(num(t157426), ({ double t157425 = (num(me_67807) - 0.1); Jmax(t157425, (num(get(o_67870, NM(81), SITE(96488))) - num(NEAR8_67871))); })); })));
} else {
if (((d_67872 < 0.0) && ({ Value t157427 = to2_67809; less(t157427, add(get(o_67870, NM(81), SITE(96489)), NEAR8_67871), 0); }))) {
(void)(to2_67809 = Value(({ Value t157429 = to2_67809; Jmax(num(t157429), ({ Value t157428 = add(me_67807, Value(0.1)); Jmin(num(t157428), num(add(get(o_67870, NM(81), SITE(96490)), NEAR8_67871))); })); })));
}
}
}
}
}
}
}
Value x_67814 = Value(({ Value t157432 = ({ const Value t157430 = self; ({ const Value t157431[] = {to2_67809, q2_67806}; invoke(t157430, NM(143), SITE(96491), t157431, uint32_t(2)); }); }); Jmax(num(t157432), Jmin(num(get(self, NM(776), SITE(96492))), (-0.15))); }));
{
Value e_67873 = ({ const Value t157433 = self; ({ const Value t157434[] = {Value(({ double t157439 = ({ double t157438 = (({ Value t157437 = ({ const Value t157435[] = {q2_67806}; call(G.farOf_299, undefined, t157435, uint32_t(1)); }); (num(t157437) - num(({ const Value t157436[] = {T6_67805}; call(G.halfOf_1700, undefined, t157436, uint32_t(1)); }))); }) - 0.1); (t157438 - G.OURS_289); }); (t157439 / G.LANE_288); })), q2_67806}; invoke(t157433, NM(143), SITE(96493), t157434, uint32_t(2)); }); });
if (truthy(({ const Value t157440 = get(self, NM(3009), SITE(96494)); truthy(t157440) ? t157440 : Value(holds_67811); }))) {
(void)(x_67814 = Value(({ Value t157447 = x_67814; (num(t157447) - ({ double t157446 = Jmax(0.0, ({ Value t157445 = ({ const Value t157441[] = {q2_67806}; call(G.farOf_299, undefined, t157441, uint32_t(1)); }); (num(t157445) - num(({ const Value t157442[] = {({ const Value t157443 = get(T6_67805, NM(4), SITE(96495)); ({ const Value t157444[] = {add(s2_67802, Value((num(v_67803) * 0.35)))}; invoke(t157443, NM(497), SITE(96496), t157444, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t157442, uint32_t(1)); }))); })); (t157446 / G.LANE_288); })); })));
} else {
if ((less(x_67814, e_67873, 1) && less(x_67814, Value(0.3), 1))) {
(void)(x_67814 = e_67873);
}
}
}
if (!equal(({ const Value t157448 = self; ({ const Value t157449[] = {s2_67802, Value(Jmax(4.0, (num(v_67803) * 0.35)))}; invoke(t157448, NM(763), SITE(96497), t157449, uint32_t(2)); }); }), null)) {
(void)(x_67814 = Value((({ Value t157452 = get(T6_67805, NM(143), SITE(96500)); less(t157452, Value((num(get(q2_67806, NM(126), SITE(96501))) - 0.5)), 1); }) ? ({ Value t157450 = x_67814; Jmax(num(t157450), num(get(q2_67806, NM(126), SITE(96498)))); }) : ({ Value t157451 = x_67814; Jmin(num(t157451), Jmax(0.0, (num(get(q2_67806, NM(126), SITE(96499))) - 1.0))); }))));
}
{
Value r4_67874 = ({ const Value t157453 = get(T6_67805, NM(15), SITE(96502)); ({ const Value t157454[] = {s2_67802, v_67803, ((((less(get(q2_67806, NM(126), SITE(96504)), Value(1.5), 0) && equal(get(self, NM(152), SITE(96505)), null)) && equal(get(self, NM(117), SITE(96506)), Value(0.0))) && !truthy(get(T6_67805, NM(1140), SITE(96507)))) ? get(T6_67805, NM(3036), SITE(96503)) : Value(0.0))}; invoke(t157453, NM(491), SITE(96508), t157454, uint32_t(3)); }); });
if (!equal(r4_67874, null)) {
(void)(x_67814 = Value(({ Value t157457 = x_67814; Jmax(num(t157457), num(({ const Value t157455 = self; ({ const Value t157456[] = {r4_67874, q2_67806}; invoke(t157455, NM(143), SITE(96509), t157456, uint32_t(2)); }); }))); })));
}
}
return ({ const Value t157458 = x_67814; set(self, NM(2993), t157458, SITE(96510)); t157458; });
}
// react 53420
Value w10594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67983 = c[0]; Value s2_67984 = c[1]; Value v_67985 = c[2]; Value N8_67986 = c[3]; Value t157781 = c[4]; if (t157781.undef()) t157781 = ({ const Value t157782 = self; ({ const Value t157783[] = {get(self, NM(776), SITE(96867))}; invoke(t157782, NM(8), SITE(96868), t157783, uint32_t(1)); }); }); Value goal_67987 = t157781; 
Value T6_67988 = get(self, NM(790), SITE(96869)); Value me_67989 = ({ const Value t157784 = self; ({ const Value t157785[] = {get(T6_67988, NM(143), SITE(96870))}; invoke(t157784, NM(8), SITE(96871), t157785, uint32_t(1)); }); });
(void)({ const double t157786 = Jmax(0.0, (num(get(self, NM(2437), SITE(96872))) - num(dt_67983))); set(self, NM(2437), Value(t157786), SITE(96873)); t157786; });
for (Walk t157787(get(T6_67988, NM(117), SITE(96874))); t157787.next();) { Value o_67992 = t157787.now();
if (((less(get(o_67992, NM(3020), SITE(96875)), Value(0.0), 1) && less(get(o_67992, NM(370), SITE(96876)), Value(0.0), 1)) && !truthy(get(o_67992, NM(780), SITE(96877))))) {
{
for (Walk t157788(get(T6_67988, NM(117), SITE(96878))); t157788.next();) { Value q2_67993 = t157788.now();
if (((((((!equal(q2_67993, o_67992) && less(get(q2_67993, NM(370), SITE(96879)), Value(0.0), 1)) && !truthy(get(q2_67993, NM(780), SITE(96880)))) && ({ Value t157789 = get(q2_67993, NM(103), SITE(96881)); less(t157789, get(o_67992, NM(103), SITE(96882)), 1); })) && (std::fabs(({ Value t157790 = get(q2_67993, NM(81), SITE(96883)); (num(t157790) - num(get(o_67992, NM(81), SITE(96884)))); })) < 0.58)) && ({ double t157795 = ({ double t157793 = ({ Value t157791 = get(q2_67993, NM(103), SITE(96885)); (num(t157791) - num(get(o_67992, NM(103), SITE(96886)))); }); (t157793 - (num(({ Value t157792 = get(q2_67993, NM(85), SITE(96887)); add(t157792, get(o_67992, NM(85), SITE(96888))); })) / 2.0)); }); (t157795 < (5.0 + (Jmax(0.0, ({ Value t157794 = get(o_67992, NM(296), SITE(96889)); (num(t157794) - num(get(q2_67993, NM(296), SITE(96890)))); })) * 2.4))); })) && !less(get(q2_67993, NM(3020), SITE(96891)), Value(0.3), 1))) {
(void)({ const Value t157796 = add(get(o_67992, NM(3020), SITE(96892)), Value(0.4)); set(q2_67993, NM(3020), t157796, SITE(96893)); t157796; });
}
}
}
}
}
bool shut3_67990 = (equal(N8_67986, Value(1.0)) && !truthy(({ const Value t157797 = self; ({ const Value t157798[] = {add(s2_67984, Value((num(v_67985) * 1.5)))}; invoke(t157797, NM(211), SITE(96894), t157798, uint32_t(1)); }); })));
bool shoved_67991 = false;
for (Walk t157799(get(T6_67988, NM(117), SITE(96895))); t157799.next();) { Value o_67994 = t157799.now();
{
if (truthy(({ const Value t157801 = get(o_67994, NM(780), SITE(96896)); truthy(t157801) ? t157801 : ({ const Value t157800 = get(o_67994, NM(822), SITE(96897)); !truthy(t157800) ? t157800 : Value(less(get(o_67994, NM(370), SITE(96898)), Value(0.0), 1)); }); }))) {
continue;
}
double d_67995 = (num(get(o_67994, NM(103), SITE(96899))) - num(s2_67984)); double half6_67996 = (num(({ Value t157802 = get(o_67994, NM(85), SITE(96900)); add(t157802, get(T6_67988, NM(85), SITE(96901))); })) / 2.0); double g_67997 = (std::fabs(d_67995) - half6_67996);
if ((g_67997 > 700.0)) {
continue;
}
Value NEAR8_67998 = ({ const Value t157803 = self; ({ const Value t157804[] = {o_67994}; invoke(t157803, NM(450), SITE(96902), t157804, uint32_t(1)); }); });
if (less(get(o_67994, NM(370), SITE(96903)), Value(0.0), 1)) {
{
double lat2_67999 = std::fabs((num(get(o_67994, NM(81), SITE(96904))) - num(me_67989))); bool path4_68000 = less(Value(Jmin(lat2_67999, std::fabs((num(get(o_67994, NM(81), SITE(96905))) - num(goal_67987))))), NEAR8_67998, 0); double rel_68001 = (num(v_67985) - num(get(o_67994, NM(296), SITE(96906))));
if (!path4_68000) {
{
(void)({ const double t157805 = 0.0; set(o_67994, NM(3020), Value(t157805), SITE(96907)); t157805; });
if (({ Value t157806 = get(o_67994, NM(3011), SITE(96908)); !equal(t157806, ({ 0.0; undefined; })); })) {
{
Value low9_68005 = ((less(get(o_67994, NM(776), SITE(96913)), Value(0.0), 1) && (d_67995 > 0.0)) ? Value(({ Value t157808 = get(o_67994, NM(3011), SITE(96909)); Jmax(num(t157808), ({ Value t157807 = get(o_67994, NM(2526), SITE(96910)); Jmin(num(t157807), num(get(o_67994, NM(296), SITE(96911)))); })); })) : get(o_67994, NM(3011), SITE(96912)));
(void)({ const double t157810 = Jmax(num(low9_68005), ({ Value t157809 = get(o_67994, NM(296), SITE(96914)); (num(t157809) - (((d_67995 < 0.0) ? 22.0 : 10.0) * num(dt_67983))); })); set(o_67994, NM(296), Value(t157810), SITE(96915)); t157810; });
if (less(get(o_67994, NM(296), SITE(96916)), low9_68005, 2)) {
(void)({ const Value t157811 = ({ 0.0; undefined; }); set(o_67994, NM(3011), t157811, SITE(96917)); t157811; });
}
}
}
}
}
if (((((({ Value t157812 = get(o_67994, NM(2987), SITE(96918)); !equal(t157812, ({ 0.0; undefined; })); }) && (d_67995 > 0.0)) && less(Value(lat2_67999), add(NEAR8_67998, Value(0.1)), 0)) && less(get(o_67994, NM(296), SITE(96919)), Value(9.0), 0)) && (rel_68001 > 3.0))) {
(void)({ const Value t157813 = o_67994; const Value t157815 = get(t157813, NM(296), SITE(96920)); const Value t157816 = add(t157815, Value(((((g_67997 > 14.0) || (lat2_67999 > 0.3)) ? 6.0 : 4.0) * num(dt_67983)))); set(t157813, NM(296), t157816, SITE(96921)); t157816; });
}
double t0_68002 = ((g_67997 < 0.0) ? 0.0 : ((rel_68001 > 0.3) ? (g_67997 / rel_68001) : 99.0));
if (less(get(o_67994, NM(3020), SITE(96922)), Value(0.0), 1)) {
{
(void)({ const Value t157817 = o_67994; const Value t157819 = get(t157817, NM(3020), SITE(96923)); const double t157820 = (num(t157819) - num(dt_67983)); set(t157817, NM(3020), Value(t157820), SITE(96924)); t157820; });
if ((({ Value t157821 = get(o_67994, NM(296), SITE(96925)); less(t157821, add(v_67985, Value(3.0)), 0); }) && !equal(get(o_67994, NM(152), SITE(96926)), TX(2164)))) {
(void)({ const Value t157822 = o_67994; const Value t157824 = get(t157822, NM(296), SITE(96927)); const Value t157825 = add(t157824, Value(((truthy(({ const Value t157828 = get(o_67994, NM(3046), SITE(96932)); !truthy(t157828) ? t157828 : Value((t0_68002 > 1.0)); })) ? (2.4 + (less(get(o_67994, NM(60), SITE(96929)), Value(0.0), 0) ? (-num(get(o_67994, NM(60), SITE(96928)))) : 0.0)) : (truthy(({ const Value t157826 = G.TRACTOR_1703; ({ const Value t157827[] = {get(o_67994, NM(152), SITE(96930))}; invoke(t157826, NM(84), SITE(96931), t157827, uint32_t(1)); }); })) ? 1.5 : (shut3_67990 ? 11.0 : 6.5))) * num(dt_67983)))); set(t157822, NM(296), t157825, SITE(96933)); t157825; });
}
}
} else {
(void)({ const bool t157829 = false; set(o_67994, NM(3046), Value(t157829), SITE(96934)); t157829; });
}
double t_68003 = ((g_67997 < 0.0) ? 0.0 : ((rel_68001 > 0.3) ? (g_67997 / rel_68001) : 99.0)); double far8_68004 = Jmin(1.5, ((2.0 * half6_67996) / Jmax(1.0, rel_68001)));
if (((({ Value t157830 = get(o_67994, NM(2987), SITE(96935)); !equal(t157830, ({ 0.0; undefined; })); }) && (d_67995 > (-half6_67996))) && (t_68003 < 2.8))) {
{
Value B14_68006 = ({ const Value t157831 = self; ({ const Value t157832[] = {Value(t_68003), Value((t_68003 + far8_68004)), o_67994}; invoke(t157831, NM(1266), SITE(96936), t157832, uint32_t(3)); }); }); Value z_68007 = ({ const Value t157833 = get(T6_67988, NM(4), SITE(96937)); ({ const Value t157834[] = {get(o_67994, NM(103), SITE(96938)), get(o_67994, NM(2987), SITE(96939)), Value(1.0)}; invoke(t157833, NM(493), SITE(96940), t157834, uint32_t(3)); }); });
if (truthy(({ const Value t157838 = ({ const Value t157835 = self; ({ const Value t157836[] = {o_67994, B14_68006, z_68007, Value(0.05)}; invoke(t157835, NM(1984), SITE(96941), t157836, uint32_t(4)); }); }); !truthy(t157838) ? t157838 : Value(!({ Value t157837 = get(o_67994, NM(1756), SITE(96942)); less(t157837, get(T6_67988, NM(502), SITE(96943)), 1); })); }))) {
{
Value r4_68008 = ({ const Value t157839 = self; ({ const Value t157840[] = {o_67994, Value(t_68003), B14_68006, Value(Jmin(9.0, ((t_68003 + far8_68004) + 1.5)))}; invoke(t157839, NM(474), SITE(96944), t157840, uint32_t(4)); }); });
if (truthy(r4_68008)) {
{
(void)({ const Value t157841 = add(get(T6_67988, NM(502), SITE(96945)), Value(0.25)); set(o_67994, NM(1756), t157841, SITE(96946)); t157841; });
(void)({ const Value t157842 = self; ({ const Value t157843[] = {o_67994, r4_68008, Value(t_68003), (truthy(get(r4_68008, NM(442), SITE(96947))) ? TX(11844) : TX(1404))}; invoke(t157842, NM(3041), SITE(96948), t157843, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t157844 = get(o_67994, NM(2987), SITE(96949)); !equal(t157844, ({ 0.0; undefined; })); }) && ({ Value t157845 = get(o_67994, NM(2987), SITE(96950)); less(t157845, Value((num(get(get(T6_67988, NM(732), SITE(96951)), NM(126), SITE(96952))) - 0.7)), 1); }))) {
(void)({ const Value t157846 = self; ({ const Value t157847[] = {o_67994, me_67989}; invoke(t157846, NM(706), SITE(96953), t157847, uint32_t(2)); }); });
}
if (({ Value t157848 = get(o_67994, NM(2987), SITE(96954)); !equal(t157848, ({ 0.0; undefined; })); })) {
{
if (((((g_67997 > 1.0) && ({ Value t157849 = get(o_67994, NM(2988), SITE(96955)); less(t157849, get(T6_67988, NM(502), SITE(96956)), 1); })) && equal(({ Value t157851; t157851 = ({ const Value t157852 = get(get(T6_67988, NM(1049), SITE(96957)), NM(1849), SITE(96958)); if (t157852.none()) goto L157850; get(t157852, NM(1416), SITE(96959)); }); L157850: t157851; }), o_67994)) && ({ Value t157853 = get(o_67994, NM(81), SITE(96960)); less(t157853, add(get(get(T6_67988, NM(732), SITE(96961)), NM(126), SITE(96962)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_67995 > ((-half6_67996) - 1.0)) && (((d_67995 < (half6_67996 + 5.0)) || ((rel_68001 > 0.0) && (t_68003 < 2.6))) || ({ Value t157854 = get(o_67994, NM(3047), SITE(96963)); less(t157854, get(T6_67988, NM(502), SITE(96964)), 1); }))) || (less(v_67985, Value((-0.3)), 0) && (d_67995 < (half6_67996 + 2.0))))) {
(void)({ const Value t157855 = get(T6_67988, NM(1049), SITE(96965)); ({ const Value t157856[] = {o_67994, get(o_67994, NM(2987), SITE(96966)), Value(0.7), Value(true)}; invoke(t157855, NM(2207), SITE(96967), t157856, uint32_t(4)); }); });
} else {
(void)({ const Value t157857 = self; ({ const Value t157858[] = {o_67994}; invoke(t157857, NM(715), SITE(96968), t157858, uint32_t(1)); }); });
}
}
}
if (((((d_67995 < 0.0) && path4_68000) && less(v_67985, Value((-0.3)), 0)) && ({ Value t157859 = get(o_67994, NM(2987), SITE(96969)); equal(t157859, ({ 0.0; undefined; })); }))) {
{
double u_68009 = (num(get(o_67994, NM(296), SITE(96970))) - num(v_67985)); double tb_68010 = (g_67997 / Jmax(0.5, u_68009));
if (less(Value(tb_68010), add(Value(4.0), ({ const Value t157860[] = {o_67994}; call(G.tailOf_1690, undefined, t157860, uint32_t(1)); })), 0)) {
(void)({ const Value t157861 = self; ({ const Value t157862[] = {o_67994, Value(tb_68010), ({ const Value t157863 = self; ({ const Value t157864[] = {Value(Jmin(tb_68010, 4.0)), Value((tb_68010 + ((2.0 * half6_67996) / Jmax(1.0, u_68009)))), o_67994}; invoke(t157863, NM(1266), SITE(96971), t157864, uint32_t(3)); }); }), Value(g_67997), Value(u_68009)}; invoke(t157861, NM(3048), SITE(96972), t157862, uint32_t(5)); }); });
}
}
}
if (((((((((d_67995 > 0.0) && path4_68000) && less(v_67985, Value(3.0), 1)) && less(v_67985, Value(24.0), 0)) && ({ Value t157865 = get(o_67994, NM(2987), SITE(96973)); equal(t157865, ({ 0.0; undefined; })); })) && !equal(get(o_67994, NM(152), SITE(96974)), TX(2164))) && (g_67997 < ((num(v_67985) * 2.3) + 3.0))) && (rel_68001 > (-1.5)))) {
{
(void)({ const Value t157868 = ({ Value t157867 = ({ const Value t157866 = get(o_67994, NM(3049), SITE(96975)); truthy(t157866) ? t157866 : Value(0.0); }); add(t157867, Value((num(dt_67983) * ((g_67997 < ((num(v_67985) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_67994, NM(3049), t157868, SITE(96976)); t157868; });
if (((({ Value t157872 = get(o_67994, NM(3049), SITE(96977)); less(t157872, ({ const Value t157870 = o_67994; Value t157869 = get(t157870, NM(3050), SITE(96978)); if (t157869.none()) { t157869 = Value((3.5 + (3.0 * num(({ const Value t157871 = T6_67988; invoke(t157871, NM(1383), SITE(96980), nullptr, uint32_t(0)); }))))); set(t157870, NM(3050), t157869, SITE(96979)); } t157869; }), 1); }) && !({ Value t157873 = get(o_67994, NM(3040), SITE(96981)); less(t157873, get(T6_67988, NM(502), SITE(96982)), 1); })) && ({ Value t157878 = get(({ const Value t157874 = T6_67988; ({ const Value t157875[] = {o_67994, get(o_67994, NM(81), SITE(96983)), ({ const Value t157877 = self; Value t157876 = get(t157877, NM(61), SITE(96984)); if (!truthy(t157876)) { t157876 = Value(object()); set(t157877, NM(61), t157876, SITE(96985)); } t157876; })}; invoke(t157874, NM(256), SITE(96986), t157875, uint32_t(3)); }); }), NM(149), SITE(96987)); less(t157878, Value((25.0 + (2.0 * num(get(o_67994, NM(296), SITE(96988)))))), 1); }))) {
{
(void)({ const Value t157879 = add(get(T6_67988, NM(502), SITE(96989)), Value(0.7)); set(o_67994, NM(3040), t157879, SITE(96990)); t157879; });
Value B14_68011 = ({ const Value t157880 = self; ({ const Value t157881[] = {Value(1.0), Value(4.0), o_67994}; invoke(t157880, NM(1266), SITE(96991), t157881, uint32_t(3)); }); });
(void)({ const double t157882 = 1.0; set(get(self, NM(846), SITE(96992)), NM(989), Value(t157882), SITE(96993)); t157882; });
Value r4_68012 = ({ const Value t157883 = self; ({ const Value t157884[] = {o_67994, Value(2.4), B14_68011, Value(7.0)}; invoke(t157883, NM(474), SITE(96994), t157884, uint32_t(4)); }); });
(void)({ const double t157885 = 0.0; set(get(self, NM(846), SITE(96995)), NM(989), Value(t157885), SITE(96996)); t157885; });
if (truthy(({ const Value t157887 = ({ const Value t157886 = r4_68012; !truthy(t157886) ? t157886 : Value(!less(get(r4_68012, NM(1069), SITE(96997)), Value(0.0), 1)); }); !truthy(t157887) ? t157887 : Value(!truthy(get(r4_68012, NM(3018), SITE(96998)))); }))) {
{
(void)({ const double t157888 = 0.0; set(o_67994, NM(3049), Value(t157888), SITE(96999)); t157888; });
(void)({ const double t157889 = 0.0; set(o_67994, NM(3020), Value(t157889), SITE(97000)); t157889; });
(void)({ const Value t157890 = add(get(T6_67988, NM(502), SITE(97001)), Value(7.0)); set(o_67994, NM(3047), t157890, SITE(97002)); t157890; });
(void)({ const double t157891 = 7.0; set(o_67994, NM(2958), Value(t157891), SITE(97003)); t157891; });
(void)({ const Value t157892 = self; ({ const Value t157893[] = {o_67994, r4_68012, Value(2.4), (truthy(get(r4_68012, NM(442), SITE(97004))) ? TX(11844) : TX(1404))}; invoke(t157892, NM(3041), SITE(97005), t157893, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_67994, NM(3049), SITE(97006)), Value(0.0), 1)) {
(void)({ const Value t157894 = o_67994; const Value t157896 = get(t157894, NM(3049), SITE(97007)); const double t157897 = (num(t157896) - num(dt_67983)); set(t157894, NM(3049), Value(t157897), SITE(97008)); t157897; });
}
}
if ((((d_67995 > 0.0) && path4_68000) && less(v_67985, Value(2.0), 1))) {
{
if ((t_68003 < 2.2)) {
(void)({ const bool t157898 = true; set(T6_67988, NM(1155), Value(t157898), SITE(97009)); t157898; });
}
if ((((less(N8_67986, Value(1.0), 1) && less(get(o_67994, NM(776), SITE(97010)), Value(0.0), 1)) && less(Value(t_68003), ({ const Value t157899 = self; ({ const Value t157900[] = {o_67994}; invoke(t157899, NM(1764), SITE(97011), t157900, uint32_t(1)); }); }), 0)) && ({ Value t157901 = get(o_67994, NM(3051), SITE(97012)); equal(t157901, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t157903 = less(({ const Value t157902 = T6_67988; invoke(t157902, NM(1383), SITE(97013), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_67994, NM(3051), Value(t157903), SITE(97014)); t157903; });
if (truthy(get(o_67994, NM(3051), SITE(97015)))) {
{
(void)({ const double t157904 = 4.0; set(o_67994, NM(2958), Value(t157904), SITE(97016)); t157904; });
(void)({ const double t157905 = 0.0; set(o_67994, NM(2959), Value(t157905), SITE(97017)); t157905; });
}
}
}
}
if ((((less(Value(t_68003), ({ Value t157909 = ({ double t157908 = (3.7 + (1.7 * num(({ const Value t157906 = self; invoke(t157906, NM(1314), SITE(97018), nullptr, uint32_t(0)); })))); add(Value(t157908), ({ const Value t157907[] = {o_67994}; call(G.tailOf_1690, undefined, t157907, uint32_t(1)); })); }); add(t157909, Value((less(get(o_67994, NM(85), SITE(97019)), Value(7.0), 1) ? G.SOONER_1713 : 0.0))); }), 0) || ((g_67997 < 1.6) && (rel_68001 > (-0.4)))) && ({ Value t157910 = get(o_67994, NM(2987), SITE(97020)); equal(t157910, ({ 0.0; undefined; })); })) && !(less(get(o_67994, NM(3020), SITE(97021)), Value(0.0), 1) && (rel_68001 < 9.0)))) {
{
Value B14_68013 = ({ const Value t157911 = self; ({ const Value t157912[] = {Value(Jmin(t_68003, 4.0)), Value((t_68003 + far8_68004)), o_67994}; invoke(t157911, NM(1266), SITE(97022), t157912, uint32_t(3)); }); });
if (truthy(({ const Value t157916 = ({ const Value t157913 = self; ({ const Value t157914[] = {o_67994, B14_68013}; invoke(t157913, NM(1984), SITE(97023), t157914, uint32_t(2)); }); }); !truthy(t157916) ? t157916 : Value(!truthy(({ const Value t157915 = get(T6_67988, NM(2203), SITE(97024)); !truthy(t157915) ? t157915 : Value((rel_68001 < 9.0)); }))); }))) {
(void)({ const Value t157917 = self; ({ const Value t157918[] = {o_67994, v_67985, N8_67986, Value(t_68003), B14_68013, Value(rel_68001)}; invoke(t157917, NM(2253), SITE(97025), t157918, uint32_t(6)); }); });
}
}
}
if ((((lat2_67999 < (num(NEAR8_67998) - 0.06)) && (rel_68001 < 12.0)) && (({ Value t157919 = get(o_67994, NM(2987), SITE(97026)); equal(t157919, ({ 0.0; undefined; })); }) || (g_67997 < 4.0)))) {
{
double g0_68014 = (1.2 + (0.22 * Jmin(num(v_67985), 14.0))); double b_68015 = ((rel_68001 > 0.0) ? ((rel_68001 * rel_68001) / (2.0 * Jmax(0.4, (g_67997 - g0_68014)))) : 0.0); double a2_68016 = Jmax(((b_68015 > 1.6) ? (b_68015 * 1.15) : 0.0), ((g_67997 < g0_68014) ? ((g0_68014 - g_67997) * 2.5) : 0.0));
if ((a2_68016 > 0.0)) {
{
(void)({ const Value t157921 = o_67994; Value t157920 = get(t157921, NM(3011), SITE(97027)); if (t157920.none()) { t157920 = get(o_67994, NM(296), SITE(97029)); set(t157921, NM(3011), t157920, SITE(97028)); } t157920; });
(void)({ const double t157926 = ({ Value t157925 = get(o_67994, NM(296), SITE(97030)); Jmax(num(t157925), ({ Value t157924 = add(v_67985, Value(1.5)); Jmin(num(t157924), num(({ Value t157923 = get(o_67994, NM(296), SITE(97031)); add(t157923, Value(((Jmin(6.0, a2_68016) + Jmax(0.0, (-num(({ const Value t157922 = get(o_67994, NM(60), SITE(97032)); truthy(t157922) ? t157922 : Value(0.0); }))))) * num(dt_67983)))); }))); })); }); set(o_67994, NM(296), Value(t157926), SITE(97033)); t157926; });
(void)(shoved_67991 = true);
}
}
}
}
if (((lat2_67999 < (num(NEAR8_67998) - 0.06)) && (g_67997 < ((rel_68001 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t157928 = o_67994; Value t157927 = get(t157928, NM(3011), SITE(97034)); if (t157927.none()) { t157927 = get(o_67994, NM(296), SITE(97036)); set(t157928, NM(3011), t157927, SITE(97035)); } t157927; });
(void)({ const double t157930 = ({ Value t157929 = get(o_67994, NM(296), SITE(97037)); Jmax(num(t157929), num(add(v_67985, Value(1.2)))); }); set(o_67994, NM(296), Value(t157930), SITE(97038)); t157930; });
(void)({ const double t157934 = ({ Value t157933 = get(o_67994, NM(103), SITE(97039)); Jmax(num(t157933), ({ Value t157932 = add(add(s2_67984, Value(half6_67996)), Value(0.9)); Jmin(num(t157932), num(({ Value t157931 = get(o_67994, NM(103), SITE(97040)); add(t157931, Value((9.0 * num(dt_67983)))); }))); })); }); set(o_67994, NM(103), Value(t157934), SITE(97041)); t157934; });
(void)(shoved_67991 = true);
}
}
}
} else {
if ((((((d_67995 < 0.0) && less(Value(lat2_67999), NEAR8_67998, 0)) && ({ Value t157935 = get(o_67994, NM(296), SITE(97042)); less(t157935, add(v_67985, Value(4.0)), 1); })) && ((g_67997 / (num(get(o_67994, NM(296), SITE(97043))) - num(v_67985))) < 1.1)) && !({ Value t157936 = get(o_67994, NM(732), SITE(97044)); less(t157936, get(T6_67988, NM(502), SITE(97045)), 1); }))) {
{
(void)({ const Value t157937 = add(get(T6_67988, NM(502), SITE(97046)), Value(5.0)); set(o_67994, NM(732), t157937, SITE(97047)); t157937; });
({ const Value t157938 = get(self, NM(1972), SITE(97048)); const Value t157940 = get(t157938, NM(485), SITE(97049)); const double t157941 = (num(t157940) + 1.0); set(t157938, NM(485), Value(t157941), SITE(97050)); t157941; });
(void)({ const Value t157942 = self; ({ const Value t157943[] = {o_67994, Value(((rel_68001 < (-8.0)) ? G.LONG2_1620 : G.DOUBLE_1621)), TX(11846)}; invoke(t157942, NM(2343), SITE(97051), t157943, uint32_t(3)); }); });
}
}
}
if (((((((((g_67997 < 0.6) && !truthy(({ const Value t157944 = self; ({ const Value t157945[] = {Value(d_67995), Value(half6_67996), Value(rel_68001)}; invoke(t157944, NM(1135), SITE(97052), t157945, uint32_t(3)); }); }))) && (lat2_67999 > 0.02)) && (lat2_67999 < 1.3)) && less(Value(std::fabs((num(goal_67987) - num(get(o_67994, NM(81), SITE(97053)))))), NEAR8_67998, 0)) && (std::fabs((num(goal_67987) - num(me_67989))) > 0.06)) && ({ double t157946 = Jsign((num(goal_67987) - num(me_67989))); (t157946 == Jsign((num(get(o_67994, NM(81), SITE(97054))) - num(me_67989)))); })) && !({ Value t157947 = get(o_67994, NM(3040), SITE(97055)); less(t157947, get(T6_67988, NM(502), SITE(97056)), 1); }))) {
{
(void)({ const Value t157948 = add(get(T6_67988, NM(502), SITE(97057)), Value(2.0)); set(o_67994, NM(3040), t157948, SITE(97058)); t157948; });
({ const Value t157949 = get(self, NM(1972), SITE(97059)); const Value t157951 = get(t157949, NM(3021), SITE(97060)); const double t157952 = (num(t157951) + 1.0); set(t157949, NM(3021), Value(t157952), SITE(97061)); t157952; });
(void)({ const double t157953 = 1.0; set(self, NM(2437), Value(t157953), SITE(97062)); t157953; });
(void)({ const Value t157954 = TX(1195); set(self, NM(1286), t157954, SITE(97063)); t157954; });
(void)({ const Value t157955 = self; ({ const Value t157956[] = {o_67994, Value(G.LONG2_1620), TX(11841), Value(0.05), Value(true)}; invoke(t157955, NM(2343), SITE(97064), t157956, uint32_t(5)); }); });
double up6_68017 = (less(goal_67987, me_67989, 1) ? 1.0 : (-1.0)); Value h4_68018 = ({ const Value t157957[] = {T6_67988}; call(G.halfOf_1700, undefined, t157957, uint32_t(1)); }); double z0_68019 = ({ double t157958 = G.OURS_289; (t157958 + (G.LANE_288 * num(goal_67987))); });
(void)({ const Value t157959 = o_67994; set(get(self, NM(846), SITE(97065)), NM(382), t157959, SITE(97066)); t157959; });
Value r4_68020 = ({ const Value t157960 = get(self, NM(846), SITE(97067)); ({ const Value t157961[] = {o_67994, Value(0.35), made(SHAPE(1647), {Value((z0_68019 - num(h4_68018))), add(Value(z0_68019), h4_68018)}), Value(2.5)}; invoke(t157960, NM(208), SITE(97068), t157961, uint32_t(4)); }); });
(void)({ const Value t157962 = null; set(get(self, NM(846), SITE(97069)), NM(382), t157962, SITE(97070)); t157962; });
if (truthy(({ const Value t157966 = r4_68020; !truthy(t157966) ? t157966 : Value(((({ Value t157965 = get(r4_68020, NM(493), SITE(97071)); (num(t157965) - num(({ const Value t157963 = get(self, NM(846), SITE(97072)); ({ const Value t157964[] = {o_67994}; invoke(t157963, NM(493), SITE(97073), t157964, uint32_t(1)); }); }))); }) * up6_68017) > 0.0)); }))) {
(void)({ const Value t157967 = self; ({ const Value t157968[] = {o_67994, r4_68020, Value(0.35), TX(1404)}; invoke(t157967, NM(3041), SITE(97074), t157968, uint32_t(4)); }); });
} else {
(void)({ const double t157969 = ((d_67995 > 0.0) ? 1.0 : (-1.0)); set(o_67994, NM(3052), Value(t157969), SITE(97075)); t157969; });
}
}
}
if (truthy(get(o_67994, NM(3052), SITE(97076)))) {
{
if (((g_67997 > 1.6) || ((lat2_67999 > 1.3) && (std::fabs((num(goal_67987) - num(get(o_67994, NM(81), SITE(97077))))) > 1.0)))) {
(void)({ const double t157970 = 0.0; set(o_67994, NM(3052), Value(t157970), SITE(97078)); t157970; });
} else {
if (less(get(o_67994, NM(3052), SITE(97079)), Value(0.0), 1)) {
(void)({ const Value t157971 = o_67994; const Value t157973 = get(t157971, NM(296), SITE(97080)); const Value t157974 = add(t157973, Value((Jmax(0.0, ({ double t157976 = (less(get(o_67994, NM(296), SITE(97081)), Value(6.0), 0) ? 4.5 : 8.0); (t157976 - Jmax(0.0, num(({ const Value t157975 = get(o_67994, NM(60), SITE(97082)); truthy(t157975) ? t157975 : Value(0.0); })))); })) * num(dt_67983)))); set(t157971, NM(296), t157974, SITE(97083)); t157974; });
} else {
(void)({ const double t157980 = Jmax(0.0, ({ Value t157979 = get(o_67994, NM(296), SITE(97084)); (num(t157979) - (num(({ const Value t157977[] = {Value((9.2 + Jmin(0.0, num(({ const Value t157978 = get(o_67994, NM(60), SITE(97085)); truthy(t157978) ? t157978 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t157977, uint32_t(3)); })) * num(dt_67983))); })); set(o_67994, NM(296), Value(t157980), SITE(97086)); t157980; });
}
}
}
}
}
} else {
(void)({ const Value t157981 = self; ({ const Value t157982[] = {o_67994, dt_67983, s2_67984, v_67985, Value(d_67995), Value(half6_67996)}; invoke(t157981, NM(3053), SITE(97087), t157982, uint32_t(6)); }); });
}
}
}
if (shoved_67991) {
{
Value l_68021 = ({ const Value t157985 = ({ const Value t157983 = get(T6_67988, NM(117), SITE(97088)); ({ const Value t157984[] = {Value(function(w10595, "", 1, {s2_67984, me_67989}, 2))}; invoke(t157983, NM(70), SITE(97089), t157984, uint32_t(1)); }); }); ({ const Value t157986[] = {Value(function(w10596, "", 2, {}, 2))}; invoke(t157985, NM(78), SITE(97090), t157986, uint32_t(1)); }); });
{ double i_68025 = 1.0;
for (; ({ double t157988 = i_68025; less(Value(t157988), lengthOf(l_68021, SITE(97091)), 0); }); (i_68025 = (i_68025 + 1.0))) {
{
Value p_68026 = element(l_68021, (i_68025 - 1.0)); Value q2_68027 = element(l_68021, i_68025); Value need3_68028 = add(({ Value t157990 = get(p_68026, NM(103), SITE(97092)); add(t157990, Value((num(({ Value t157989 = get(p_68026, NM(85), SITE(97093)); add(t157989, get(q2_68027, NM(85), SITE(97094))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_68027, NM(103), SITE(97095)), need3_68028, 0)) {
{
(void)({ const double t157992 = Jmin(num(need3_68028), num(({ Value t157991 = get(q2_68027, NM(103), SITE(97096)); add(t157991, Value((9.0 * num(dt_67983)))); }))); set(q2_68027, NM(103), Value(t157992), SITE(97097)); t157992; });
(void)({ const Value t157994 = q2_68027; Value t157993 = get(t157994, NM(3011), SITE(97098)); if (t157993.none()) { t157993 = get(q2_68027, NM(296), SITE(97100)); set(t157994, NM(3011), t157993, SITE(97099)); } t157993; });
(void)({ const double t157996 = ({ Value t157995 = get(q2_68027, NM(296), SITE(97101)); Jmax(num(t157995), num(get(p_68026, NM(296), SITE(97102)))); }); set(q2_68027, NM(296), Value(t157996), SITE(97103)); t157996; });
(void)({ const double t157998 = Jmax(num(({ const Value t157997 = get(q2_68027, NM(3020), SITE(97104)); truthy(t157997) ? t157997 : Value(0.0); })), 1.0); set(q2_68027, NM(3020), Value(t157998), SITE(97105)); t157998; });
}
}
}
} }
}
}
return undefined;
}
// may 53686
Value w10607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68081 = c[0]; Value c2_68082 = c[1]; Value gap3_68083 = c[2]; Value push_68084 = c[3]; Value top3_68085 = c[4]; 
Value T6_68086 = get(self, NM(790), SITE(97266)); Value dir_68087 = get(o_68081, NM(370), SITE(97267)); Value e_68088 = ({ const Value t158152 = self; ({ const Value t158153[] = {c2_68082, dir_68087}; invoke(t158152, NM(1286), SITE(97268), t158153, uint32_t(2)); }); }); double up6_68089 = Jmin((num(top3_68085) - num(get(c2_68082, NM(296), SITE(97269)))), 8.0);
if (((up6_68089 < 1.5) || less(push_68084, Value(0.25), 0))) {
return Value(false);
}
double D11_68090 = (({ double t158156 = (({ Value t158154 = get(e_68088, NM(103), SITE(97270)); (num(t158154) - num(get(o_68081, NM(103), SITE(97271)))); }) * num(dir_68087)); (t158156 + (num(({ Value t158155 = get(e_68088, NM(85), SITE(97272)); add(t158155, get(o_68081, NM(85), SITE(97273))); })) / 2.0)); }) + 3.0); Value u0_68091 = ({ const Value t158157[] = {Value(({ Value t158158 = get(o_68081, NM(296), SITE(97274)); (num(t158158) - num(get(c2_68082, NM(296), SITE(97275)))); })), Value(0.0), Value(up6_68089)}; call(G.clamp4_264, undefined, t158157, uint32_t(3)); }); double t1_68092 = ((up6_68089 - num(u0_68091)) / num(push_68084)); double x12_68093 = ((num(add(Value(up6_68089), u0_68091)) / 2.0) * t1_68092); double t_68094 = ((x12_68093 > D11_68090) ? ((std::sqrt(({ double t158159 = (num(u0_68091) * num(u0_68091)); (t158159 + ((2.0 * num(push_68084)) * D11_68090)); })) - num(u0_68091)) / num(push_68084)) : (t1_68092 + ((D11_68090 - x12_68093) / up6_68089))); double way4_68095 = ((num(get(c2_68082, NM(296), SITE(97276))) * t_68094) + D11_68090); double from4_68096 = ((Jmax(0.0, (num(gap3_68083) - 9.0)) / Jmax(1.0, up6_68089)) - 0.5);
Value L5_68097 = ({ const Value t158160 = get(T6_68086, NM(474), SITE(97277)); ({ const Value t158161[] = {({ Value t158162 = get(o_68081, NM(103), SITE(97278)); add(t158162, Value((num(dir_68087) * (way4_68095 + 40.0)))); })}; invoke(t158160, NM(81), SITE(97279), t158161, uint32_t(1)); }); }); double meet2_68098 = ({ double t158164 = ((num(({ const Value t158163 = get(L5_68097, NM(733), SITE(97280)); truthy(t158163) ? t158163 : Value(90.0); })) / 3.6) * 1.05); Jmin(t158164, (less(get(L5_68097, NM(747), SITE(97282)), Value(0.0001), 1) ? std::sqrt((3.5 / num(get(L5_68097, NM(747), SITE(97281))))) : 99.0)); });
if (less(Value((way4_68095 + (meet2_68098 * (t_68094 + 0.8)))), ({ const Value t158165 = self; ({ const Value t158166[] = {get(o_68081, NM(103), SITE(97283)), dir_68087, ((less(dir_68087, Value(0.0), 1) && !equal(o_68081, T6_68086)) ? Value(Jmax(60.0, ({ Value t158168 = get(T6_68086, NM(57), SITE(97284)); (num(t158168) - ({ Value t158167 = get(o_68081, NM(103), SITE(97285)); (num(t158167) - num(get(T6_68086, NM(103), SITE(97286)))); })); }))) : get(T6_68086, NM(57), SITE(97287)))}; invoke(t158165, NM(2416), SITE(97288), t158166, uint32_t(3)); }); }), 1)) {
return Value(false);
}
for (Walk t158169(get(T6_68086, NM(2985), SITE(97289))); t158169.next();) { Value h4_68099 = t158169.now();
if (truthy(({ const Value t158174 = ({ const Value t158171 = (less(dir_68087, Value(0.0), 1) ? get(h4_68099, NM(491), SITE(97290)) : get(h4_68099, NM(1719), SITE(97291))); !truthy(t158171) ? t158171 : Value(((({ Value t158170 = get(h4_68099, NM(103), SITE(97292)); (num(t158170) - num(get(o_68081, NM(103), SITE(97293)))); }) * num(dir_68087)) > (-5.0))); }); !truthy(t158174) ? t158174 : Value((({ double t158173 = (({ Value t158172 = get(h4_68099, NM(103), SITE(97294)); (num(t158172) - num(get(o_68081, NM(103), SITE(97295)))); }) * num(dir_68087)); (t158173 - num(get(h4_68099, NM(295), SITE(97296)))); }) < (way4_68095 + 25.0))); }))) {
return Value(false);
}
}
for (Walk t158175(get(T6_68086, NM(117), SITE(97297))); t158175.next();) { Value q2_68100 = t158175.now();
{
if (truthy(({ const bool t158178 = (equal(q2_68100, o_68081) || equal(q2_68100, c2_68082)); t158178 ? Value(t158178) : ({ const Value t158177 = get(q2_68100, NM(780), SITE(97298)); !truthy(t158177) ? t158177 : Value((std::fabs(({ Value t158176 = get(q2_68100, NM(103), SITE(97299)); (num(t158176) - num(get(o_68081, NM(103), SITE(97300)))); })) > (way4_68095 + 30.0))); }); }))) {
continue;
}
double d_68101 = (({ Value t158179 = get(q2_68100, NM(103), SITE(97301)); (num(t158179) - num(get(o_68081, NM(103), SITE(97302)))); }) * num(dir_68087)); double half6_68102 = (num(({ Value t158180 = get(q2_68100, NM(85), SITE(97303)); add(t158180, get(o_68081, NM(85), SITE(97304))); })) / 2.0);
if (!equal(get(q2_68100, NM(370), SITE(97305)), dir_68087)) {
{
if (truthy(({ const bool t158182 = (d_68101 < (-half6_68102)); t158182 ? Value(t158182) : ({ const Value t158181[] = {q2_68100}; call(G.slow_1721, undefined, t158181, uint32_t(1)); }); }))) {
continue;
}
double tm_68103 = ((d_68101 - half6_68102) / Jmax(1.0, num(({ Value t158184 = ({ Value t158183 = get(o_68081, NM(296), SITE(97306)); add(t158183, Value((num(u0_68091) / 2.0))); }); add(t158184, get(q2_68100, NM(296), SITE(97307))); }))));
if (((tm_68103 > from4_68096) && (((d_68101 - half6_68102) - 4.0) < (way4_68095 + ((Jmax(3.0, num(get(q2_68100, NM(296), SITE(97308)))) * 1.1) * (t_68094 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(({ const Value t158185[] = {q2_68100}; call(G.slow_1721, undefined, t158185, uint32_t(1)); }))) {
{
if (((d_68101 > ((({ Value t158186 = get(e_68088, NM(103), SITE(97309)); (num(t158186) - num(get(o_68081, NM(103), SITE(97310)))); }) * num(dir_68087)) + 1.0)) && ((d_68101 - half6_68102) < ((way4_68095 + 12.0) + (({ Value t158187 = get(e_68088, NM(296), SITE(97311)); (num(t158187) - num(get(q2_68100, NM(296), SITE(97312)))); }) * t_68094))))) {
return Value(false);
}
}
} else {
if (((d_68101 > 0.0) && less(({ const Value t158188 = self; ({ const Value t158189[] = {q2_68100}; invoke(t158188, NM(81), SITE(97313), t158189, uint32_t(1)); }); }), Value(0.6), 0))) {
{
if ((((({ Value t158190 = get(q2_68100, NM(103), SITE(97314)); (num(t158190) - num(get(e_68088, NM(103), SITE(97315)))); }) * num(dir_68087)) > (-2.0)) && ({ double t158196 = ({ double t158195 = ({ double t158193 = (({ Value t158191 = get(q2_68100, NM(103), SITE(97316)); (num(t158191) - num(get(e_68088, NM(103), SITE(97317)))); }) * num(dir_68087)); (t158193 - (num(({ Value t158192 = get(q2_68100, NM(85), SITE(97318)); add(t158192, get(e_68088, NM(85), SITE(97319))); })) / 2.0)); }); (t158195 + (({ Value t158194 = get(q2_68100, NM(296), SITE(97320)); (num(t158194) - num(get(e_68088, NM(296), SITE(97321)))); }) * t_68094)); }); less(Value(t158196), add(get(o_68081, NM(85), SITE(97322)), Value(7.0)), 0); }))) {
return Value(false);
}
}
} else {
if ((((d_68101 <= 0.0) && ((less(get(q2_68100, NM(776), SITE(97323)), Value(0.0), 1) || less(({ const Value t158197 = self; ({ const Value t158198[] = {q2_68100}; invoke(t158197, NM(81), SITE(97324), t158198, uint32_t(1)); }); }), Value(0.15), 1)) || less(({ const Value t158199 = self; ({ const Value t158200[] = {o_68081}; invoke(t158199, NM(81), SITE(97325), t158200, uint32_t(1)); }); }), Value((-0.3)), 0))) && (((-d_68101) - half6_68102) < (6.0 + (Jmax(0.0, ({ Value t158201 = get(q2_68100, NM(296), SITE(97326)); (num(t158201) - num(get(o_68081, NM(296), SITE(97327)))); })) * 4.0))))) {
return Value(false);
}
}
}
}
}
}
if ((!equal(o_68081, T6_68086) && !equal(get(T6_68086, NM(3024), SITE(97328)), null))) {
{
double d_68104 = (({ Value t158202 = get(T6_68086, NM(103), SITE(97329)); (num(t158202) - num(get(o_68081, NM(103), SITE(97330)))); }) * num(dir_68087)); double half6_68105 = (num(({ Value t158203 = get(T6_68086, NM(85), SITE(97331)); add(t158203, get(o_68081, NM(85), SITE(97332))); })) / 2.0); double v_68106 = (num(get(T6_68086, NM(296), SITE(97333))) * num(dir_68087));
if (less(dir_68087, Value(0.0), 0)) {
{
if (((d_68104 > (-half6_68105)) && (((d_68104 - half6_68105) - 4.0) < (way4_68095 + ((Jmax(3.0, num(get(T6_68086, NM(296), SITE(97334)))) * 1.1) * (t_68094 + 0.6)))))) {
return Value(false);
}
}
} else {
if (truthy(((d_68104 > 0.0) ? Value(((({ Value t158204 = get(T6_68086, NM(103), SITE(97335)); (num(t158204) - num(get(e_68088, NM(103), SITE(97336)))); }) > (-2.0)) && ({ double t158209 = ({ double t158208 = ({ double t158207 = ({ Value t158205 = get(T6_68086, NM(103), SITE(97337)); (num(t158205) - num(get(e_68088, NM(103), SITE(97338)))); }); (t158207 - (num(({ Value t158206 = get(T6_68086, NM(85), SITE(97339)); add(t158206, get(e_68088, NM(85), SITE(97340))); })) / 2.0)); }); (t158208 + ((v_68106 - num(get(e_68088, NM(296), SITE(97341)))) * t_68094)); }); less(Value(t158209), add(get(o_68081, NM(85), SITE(97342)), Value(7.0)), 0); }))) : ({ const Value t158215 = ({ const Value t158214 = ({ const Value t158213 = ({ const bool t158210 = less(get(T6_68086, NM(143), SITE(97343)), Value(0.15), 1); t158210 ? Value(t158210) : get(self, NM(425), SITE(97344)); }); truthy(t158213) ? t158213 : Value(less(({ const Value t158211 = self; ({ const Value t158212[] = {o_68081}; invoke(t158211, NM(81), SITE(97345), t158212, uint32_t(1)); }); }), Value((-0.3)), 0)); }); !truthy(t158214) ? t158214 : Value((((-d_68104) - half6_68105) < (6.0 + (Jmax(0.0, (v_68106 - num(get(o_68081, NM(296), SITE(97346))))) * 4.0)))); }); truthy(t158215) ? t158215 : Value((less(Value(v_68106), add(get(o_68081, NM(296), SITE(97347)), Value(3.0)), 1) && ((((-d_68104) - half6_68105) / (v_68106 - num(get(o_68081, NM(296), SITE(97348))))) < t_68094))); })))) {
return Value(false);
}
}
}
}
return Value(true);
}
// constructor 53799
Value w10614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68140 = c[0]; 
(void)({ const Value t158340 = T6_68140; set(self, NM(790), t158340, SITE(97471)); t158340; });
(void)({ const Value t158341 = self; invoke(t158341, NM(1390), SITE(97472), nullptr, uint32_t(0)); });
(void)({ const Value t158342 = made(SHAPE(1660), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t158342, SITE(97473)); t158342; });
return self;
}
// function 54743
Value w10702(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68549 = c[0]; 
return Value((((((less(get(o_68549, NM(370), SITE(98976)), Value(0.0), 1) && !truthy(get(o_68549, NM(780), SITE(98977)))) && less(get(o_68549, NM(81), SITE(98978)), Value(0.6), 0)) && ({ Value t159695 = get(o_68549, NM(103), SITE(98979)); less(t159695, get(self, NM(103), SITE(98980)), 1); })) && ({ Value t159696 = get(self, NM(296), SITE(98981)); less(t159696, add(get(o_68549, NM(296), SITE(98982)), Value(0.5)), 1); })) && (({ double t159699 = ({ Value t159697 = get(o_68549, NM(103), SITE(98983)); (num(t159697) - num(get(self, NM(103), SITE(98984)))); }); (t159699 / ({ Value t159698 = get(self, NM(296), SITE(98985)); (num(t159698) - num(get(o_68549, NM(296), SITE(98986)))); })); }) < 9.0)));
}
// mix6 56536
Value w10860(const Call& c) { (void)c;     Value a2_69448 = c[0]; Value b_69449 = c[1]; Value u_69450 = c[2]; 
return add(a2_69448, Value(((num(b_69449) - num(a2_69448)) * num(u_69450))));
}
// kneel 56603
Value w10890(const Call& c) { Globals& G = *now_; (void)c;     Value t_69499 = c[0]; 
return made(SHAPE(1704), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t162050[] = {Value((num(t_69499) * 6.0))}; call(G.sin3_1842, undefined, t162050, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t162051[] = {Value((num(t_69499) * 6.0))}; call(G.cos2_1843, undefined, t162051, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// sitdrink 56610
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value t_69504 = c[0]; 
Value u_69505 = ({ const Value t162056[] = {t_69504, Value(6.0), Value(1.4)}; call(G.tog_1853, undefined, t162056, uint32_t(3)); });
return made(SHAPE(1704), {Value(0.47), Value(0.0), ({ const Value t162057[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_69505}; call(G.mid2_1854, undefined, t162057, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_69505)))});
}
// doze 56625
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value t_69512 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t162068[] = {Value((num(t_69512) * 1.3))}; call(G.sin3_1842, undefined, t162068, uint32_t(1)); })))))});
}
// head 56689
Value w10936(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.36)}), G.E_1856, Value(0.0)});
}
// curveTo 59114
Value w11016(const Call& c) { (void)c;     Value c2_69756 = c[0]; Value a2_69757 = c[1]; Value b_69758 = c[2]; Value d_69759 = c[3]; 
return ({ const Value t162471 = c2_69756; ({ Arr* t162472 = array(3); t162472->push(a2_69757); t162472->push(b_69758); spread(t162472, d_69759); const Value t162472r = invoke(t162471, NM(327), SITE(101134), t162472->a, uint32_t(t162472->n)); keep(t162472); t162472r; }); });
}
// at19 61283
Value f11133(Value l_70227, Value q3_70217, double mid6_70204, Value T6_70216, double far8_70218) { Globals& G = *now_; 
return f1165(q3_70217, element(G.YARD_2000, l_70227), Value(mid6_70204), T6_70216, Value(far8_70218), MISSING, undefined, undefined, undefined);
}
// function 61290
Value w11135(const Call& c) { (void)c;   const Value q3_70217 = c.fn->held_()[0]; const double mid6_70204 = num(c.fn->held_()[1]); const Value T6_70216 = c.fn->held_()[2]; const double far8_70218 = num(c.fn->held_()[3]);  Value q5_70231 = c[0]; 
return listed({q5_70231, get(f11133(q5_70231, q3_70217, mid6_70204, T6_70216, far8_70218), NM(735), SITE(101792))});
}
// face 61342
Value w11145(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70242 = c.fn->held_()[0];  Value v_70245 = c[0]; 
return ({ const Value t163446 = K2_70242; ({ const Value t163447[] = {({ const Value t163448 = K2_70242; ({ const Value t163449[] = {({ const Value t163450 = K2_70242; ({ const Value t163451[] = {({ const Value t163452 = get(K2_70242, NM(207), SITE(101811)); ({ const Value t163453[] = {({ const Value t163454[] = {v_70245}; call(G.hx2_2044, undefined, t163454, uint32_t(1)); })}; invoke(t163452, NM(193), SITE(101812), t163453, uint32_t(1)); }); }), get(get(K2_70242, NM(207), SITE(101813)), NM(104), SITE(101814)), Value(0.1)}; invoke(t163450, NM(556), SITE(101815), t163451, uint32_t(3)); }); }), ({ const Value t163455 = K2_70242; ({ const Value t163456[] = {({ const Value t163457[] = {v_70245}; call(G.hx2_2044, undefined, t163457, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t163455, NM(556), SITE(101816), t163456, uint32_t(3)); }); }), get(get(K2_70242, NM(207), SITE(101817)), NM(65), SITE(101818))}; invoke(t163448, NM(556), SITE(101819), t163449, uint32_t(3)); }); })}; invoke(t163446, NM(555), SITE(101820), t163447, uint32_t(1)); }); });
}
// function 61424
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value u_70284 = c[0]; 
return made(SHAPE(274), {({ Value t163534 = get(u_70284, NM(7), SITE(101902)); add(t163534, Value((num(get(u_70284, NM(4), SITE(101903))) / 2.0))); }), get(G.IN_2056, NM(158), SITE(101904)), get(u_70284, NM(152), SITE(101905))});
}
// function 63713
Value w11322(const Call& c) { (void)c;     Value q2_71021 = c[0]; 
return Value(!truthy(get(q2_71021, NM(1072), SITE(103908))));
}
// function 63715
Value w11324(const Call& c) { (void)c;     Value q2_71022 = c[0]; 
return get(q2_71022, NM(1072), SITE(103910));
}
// function 66289
Value w11351(const Call& c) { (void)c;   const Value S44_71078 = c.fn->held_()[0]; const Value eat_71085 = c.fn->held_()[1];  Value a2_71094 = c[0]; 
const Value t166562 = listOf((truthy(({ const Value t166560 = S44_71078; ({ const Value t166561[] = {Value(0.32)}; invoke(t166560, NM(124), SITE(104140), t166561, uint32_t(1)); }); })) ? listed({TX(1464)}) : (truthy(({ const Value t166558 = S44_71078; ({ const Value t166559[] = {Value(0.15)}; invoke(t166558, NM(124), SITE(104139), t166559, uint32_t(1)); }); })) ? listed({TX(1320)}) : ({ const Value t166556 = S44_71078; ({ const Value t166557[] = {eat_71085}; invoke(t166556, NM(1128), SITE(104138), t166557, uint32_t(1)); }); })))); Value p_71095 = element(t166562, 0.0); Value h4_71096 = element(t166562, 1.0); Value c2_71097 = element(t166562, 2.0);
return ({ const Value t166563 = a2_71094; ({ const Value t166564[] = {p_71095, ({ const Value t166565 = S44_71078; ({ const Value t166566[] = {Value(4.0), Value(9.0)}; invoke(t166565, NM(126), SITE(104141), t166566, uint32_t(2)); }); }), made(SHAPE(184), {h4_71096, c2_71097})}; invoke(t166563, NM(1131), SITE(104142), t166564, uint32_t(3)); }); });
}
// breed 67380
Value w11363(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71121 = c[0]; 
return ({ const Value t166599 = S44_71121; ({ const Value t166600[] = {({ const Value t166602 = ({ Value t166601 = G.DOGS2_2152; element(t166601, get(get(S44_71121, NM(219), SITE(104177)), NM(104), SITE(104178))); }); truthy(t166602) ? t166602 : get(G.DOGS2_2152, NM(799), SITE(104179)); })}; invoke(t166599, NM(1128), SITE(104180), t166600, uint32_t(1)); }); });
}
// function 68222
static Sleeper g11405(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71249 = c[0]; 
Value a2_71250 = ({ const Value t167587 = S44_71249; ({ const Value t167588[] = {TX(1131), TX(78)}; invoke(t167587, NM(1129), SITE(104891), t167588, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167589 = a2_71250; ({ const Value t167590[] = {get(S44_71249, NM(7), SITE(104892)), get(S44_71249, NM(493), SITE(104893))}; invoke(t167589, NM(1127), SITE(104894), t167590, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167591 = a2_71250; ({ const Value t167592[] = {TX(1376), ({ const Value t167593 = S44_71249; ({ const Value t167594[] = {Value(4.0), Value(7.0)}; invoke(t167593, NM(126), SITE(104895), t167594, uint32_t(2)); }); }), made(SHAPE(181), {TX(1496)})}; invoke(t167591, NM(1131), SITE(104896), t167592, uint32_t(3)); }); })});
if (truthy(({ const Value t167595 = S44_71249; ({ const Value t167596[] = {Value(0.12)}; invoke(t167595, NM(124), SITE(104897), t167596, uint32_t(1)); }); }))) {
{
(void)({ const Value t167597 = S44_71249; ({ const Value t167598[] = {TX(1236), Value((-18.0)), a2_71250}; invoke(t167597, NM(1113), SITE(104898), t167598, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167599 = a2_71250; ({ const Value t167600[] = {TX(1236), Value(4.0)}; invoke(t167599, NM(1131), SITE(104899), t167600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167601 = a2_71250; ({ const Value t167602[] = {TX(1427), Value(5.0)}; invoke(t167601, NM(1131), SITE(104900), t167602, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167603 = a2_71250; ({ const Value t167604[] = {TX(1183), Value(5.0), made(SHAPE(181), {TX(498)})}; invoke(t167603, NM(1131), SITE(104901), t167604, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t167605 = a2_71250; ({ const Value t167606[] = {TX(1237), Value(2.6)}; invoke(t167605, NM(1131), SITE(104902), t167606, uint32_t(2)); }); })});
(void)({ const Value t167607 = S44_71249; ({ const Value t167608[] = {TX(1140), get(a2_71250, NM(7), SITE(104903)), get(a2_71250, NM(493), SITE(104904)), Value(1.0)}; invoke(t167607, NM(1140), SITE(104905), t167608, uint32_t(4)); }); });
if (truthy(({ const Value t167609 = S44_71249; ({ const Value t167610[] = {Value(0.3)}; invoke(t167609, NM(124), SITE(104906), t167610, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167611 = a2_71250; ({ const Value t167612[] = {Value(9.0)}; invoke(t167611, NM(636), SITE(104907), t167612, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167613 = a2_71250; ({ const Value t167614[] = {get(S44_71249, NM(7), SITE(104908)), get(S44_71249, NM(493), SITE(104909))}; invoke(t167613, NM(1127), SITE(104910), t167614, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167615 = a2_71250; ({ const Value t167616[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1496)})}; invoke(t167615, NM(1131), SITE(104911), t167616, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167617 = a2_71250; ({ const Value t167618[] = {TX(1382), Value(2.0)}; invoke(t167617, NM(1131), SITE(104912), t167618, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t167619 = a2_71250; invoke(t167619, NM(143), SITE(104913), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11405(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11405(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slide 69839
static Sleeper g11511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71604 = c[0]; Value x_71605 = c[1]; Value t169275 = c[2]; if (t169275.undef()) t169275 = Value(1.2); Value v_71606 = t169275; Value t169276 = c[3]; if (t169276.undef()) t169276 = Value(false); Value back6_71607 = t169276; 
double d_71608 = (less(x_71605, get(a2_71604, NM(7), SITE(106161)), 1) ? 1.0 : (-1.0));
if (!truthy(back6_71607)) {
(void)({ const double t169277 = d_71608; set(a2_71604, NM(370), Value(t169277), SITE(106162)); t169277; });
}
while ((((num(x_71605) - num(get(a2_71604, NM(7), SITE(106163)))) * d_71608) > 0.01)) {
{
(void)({ const Value t169278 = a2_71604; const Value t169280 = get(t169278, NM(7), SITE(106164)); const Value t169281 = add(t169280, Value((d_71608 * ({ double t169282 = (num(v_71606) * num((co_await Rest{undefined}))); Jmin(t169282, ((num(x_71605) - num(get(a2_71604, NM(7), SITE(106165)))) * d_71608)); })))); set(t169278, NM(7), t169281, SITE(106166)); t169281; });
(void)({ const Value t169283 = get(a2_71604, NM(7), SITE(106167)); set(a2_71604, NM(374), t169283, SITE(106168)); t169283; });
}
}
co_return undefined;
}
Value w11511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// follow 69953
Value w11537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71645 = c[0]; Value dt_71646 = c[1]; 
Value o_71647 = get(a2_71645, NM(1163), SITE(106298)); Value L5_71648 = get(self, NM(1083), SITE(106299));
if (truthy(get(o_71647, NM(1135), SITE(106300)))) {
{
(void)({ const bool t169432 = true; set(a2_71645, NM(1135), Value(t169432), SITE(106301)); t169432; });
return undefined;
}
}
(void)({ const Value t169433 = get(o_71647, NM(1158), SITE(106302)); set(a2_71645, NM(1158), t169433, SITE(106303)); t169433; });
(void)({ const Value t169434 = get(o_71647, NM(664), SITE(106304)); set(a2_71645, NM(664), t169434, SITE(106305)); t169434; });
if (truthy(get(o_71647, NM(1158), SITE(106306)))) {
{
(void)({ const Value t169435 = get(o_71647, NM(7), SITE(106307)); set(a2_71645, NM(7), t169435, SITE(106308)); t169435; });
(void)({ const Value t169436 = get(o_71647, NM(493), SITE(106309)); set(a2_71645, NM(493), t169436, SITE(106310)); t169436; });
return undefined;
}
}
if (truthy(get(a2_71645, NM(1132), SITE(106311)))) {
return undefined;
}
if (less(get(a2_71645, NM(2958), SITE(106312)), Value(0.0), 1)) {
{
(void)({ const Value t169437 = a2_71645; const Value t169439 = get(t169437, NM(2958), SITE(106313)); const double t169440 = (num(t169439) - num(dt_71646)); set(t169437, NM(2958), Value(t169440), SITE(106314)); t169440; });
return undefined;
}
}
const Value t169442 = listOf(({ const Value t169441 = f1891(a2_71645); truthy(t169441) ? t169441 : listed({Value(0.3), Value(0.1)}); })); Value w_71649 = element(t169442, 0.0); Value h4_71650 = element(t169442, 1.0); double far8_71651 = ({ double t169447 = Jsign(num(({ const Value t169443 = get(a2_71645, NM(1145), SITE(106315)); truthy(t169443) ? t169443 : Value(1.0); }))); (t169447 * num(({ const Value t169444[] = {({ const Value t169445[] = {({ const Value t169446 = get(a2_71645, NM(1145), SITE(106316)); truthy(t169446) ? t169446 : Value(1.0); })}; call(G.abs8_2190, undefined, t169445, uint32_t(1)); }), add(w_71649, Value(0.32))}; call(G.max9_2189, undefined, t169444, uint32_t(2)); }))); });
Value X_71652 = ({ Value t169448 = get(o_71647, NM(7), SITE(106317)); add(t169448, Value((num((truthy(get(a2_71645, NM(1164), SITE(106320))) ? Value((-num(get(o_71647, NM(370), SITE(106318))))) : get(o_71647, NM(370), SITE(106319)))) * far8_71651))); }); Value Z7_71653 = ({ const Value t169449[] = {({ const Value t169450[] = {Value(9.9), get(o_71647, NM(493), SITE(106321))}; call(G.min9_2188, undefined, t169450, uint32_t(2)); }), Value(((num(get(o_71647, NM(493), SITE(106322))) - 0.24) - num(h4_71650)))}; call(G.max9_2189, undefined, t169449, uint32_t(2)); });

if (truthy(({ const bool t169452 = (!truthy(get(L5_71648, NM(687), SITE(106323))) && !truthy(get(o_71647, NM(664), SITE(106324)))); !t169452 ? Value(t169452) : ({ Value t169451 = X_71652; f11538(t169451, Z7_71653, L5_71648, a2_71645, w_71649, h4_71650); }); }))) {
{
for (Walk t169453(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t169455 = X_71652; (num(t169455) - num(get(o_71647, NM(7), SITE(106325)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t169456 = X_71652; (num(t169456) - num(get(o_71647, NM(7), SITE(106326)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t169453.next();) { const Value t169454 = listOf(t169453.now()); Value u_71661 = element(t169454, 0.0); Value v_71662 = element(t169454, 1.0);
if ((less(add(Z7_71653, v_71662), Value(9.7), 1) && !truthy(({ Value t169457 = add(X_71652, u_71661); f11538(t169457, add(Z7_71653, v_71662), L5_71648, a2_71645, w_71649, h4_71650); })))) {
{
(void)(X_71652 = add(X_71652, u_71661));
(void)(Z7_71653 = add(Z7_71653, v_71662));
break;
}
}
}
}
}
double d_71655 = ({ Value t169458 = X_71652; (num(t169458) - num(get(a2_71645, NM(7), SITE(106327)))); }); double dz_71656 = ({ Value t169459 = Z7_71653; (num(t169459) - num(get(a2_71645, NM(493), SITE(106328)))); }); Value D11_71657 = ({ const Value t169460[] = {Value(d_71655), Value(dz_71656)}; call(G.hypot5_2191, undefined, t169460, uint32_t(2)); });
Value D02_71658 = D11_71657;
if (((less(D11_71657, Value(1.3), 1) && !truthy(get(o_71647, NM(664), SITE(106329)))) && !truthy(get(L5_71648, NM(687), SITE(106330))))) {
{
Value W9_71663 = ({ const Value t169461 = L5_71648; ({ const Value t169462[] = {get(a2_71645, NM(7), SITE(106331)), get(a2_71645, NM(493), SITE(106332)), X_71652, Z7_71653, a2_71645}; invoke(t169461, NM(474), SITE(106333), t169462, uint32_t(5)); }); }); Value q2_71664 = ({ const Value t169467 = ({ const bool t169466 = less(({ const Value t169463[] = {Value(({ Value t169464 = element(element(W9_71663, 0.0), 0.0); (num(t169464) - num(get(a2_71645, NM(7), SITE(106334)))); })), Value(({ Value t169465 = element(element(W9_71663, 0.0), 1.0); (num(t169465) - num(get(a2_71645, NM(493), SITE(106335)))); }))}; call(G.hypot5_2191, undefined, t169463, uint32_t(2)); }), Value(0.15), 0); !t169466 ? Value(t169466) : element(W9_71663, 1.0); }); truthy(t169467) ? t169467 : element(W9_71663, 0.0); });
(void)(d_71655 = ({ Value t169468 = element(q2_71664, 0.0); (num(t169468) - num(get(a2_71645, NM(7), SITE(106336)))); }));
(void)(dz_71656 = ({ Value t169469 = element(q2_71664, 1.0); (num(t169469) - num(get(a2_71645, NM(493), SITE(106337)))); }));
(void)(D11_71657 = ({ const Value t169471 = ({ const Value t169470[] = {Value(d_71655), Value(dz_71656)}; call(G.hypot5_2191, undefined, t169470, uint32_t(2)); }); truthy(t169471) ? t169471 : Value(0.01); }));
}
}
if ((less(D11_71657, Value(0.12), 1) || (({ Value t169472 = get(o_71647, NM(496), SITE(106338)); !equal(t169472, ({ 0.0; undefined; })); }) && less(D11_71657, Value(0.02), 1)))) {
{
Value v_71665 = ({ const Value t169473[] = {Value((num(D02_71658) * 2.2)), Value(0.5), Value((truthy(get(o_71647, NM(617), SITE(106339))) ? 4.4 : 2.0))}; call(G.clamp7_2194, undefined, t169473, uint32_t(3)); }); Value q2_71666 = ({ const Value t169474[] = {D11_71657, Value((num(v_71665) * num(dt_71646)))}; call(G.min9_2188, undefined, t169474, uint32_t(2)); }); Value to2_71667 = (truthy(({ const Value t169484 = ({ const Value t169483 = get(L5_71648, NM(687), SITE(106344)); truthy(t169483) ? t169483 : get(o_71647, NM(664), SITE(106345)); }); truthy(t169484) ? t169484 : Value(less(D02_71658, Value(9.0), 1)); })) ? listed({Value(({ double t169475 = d_71655; (t169475 / num(D11_71657)); })), Value(({ double t169476 = dz_71656; (t169476 / num(D11_71657)); }))}) : ({ const Value t169482 = ({ const Value t169477[] = {L5_71648, a2_71645, ({ Value t169478 = get(a2_71645, NM(7), SITE(106340)); add(t169478, Value(d_71655)); }), ({ Value t169479 = get(a2_71645, NM(493), SITE(106341)); add(t169479, Value(dz_71656)); }), made(SHAPE(119), {v_71665}), made(SHAPE(1773), {Value((less(get(a2_71645, NM(656), SITE(106342)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_7522, undefined, t169477, uint32_t(6)); }); truthy(t169482) ? t169482 : ((less(D02_71658, Value(2.6), 1) && less(get(a2_71645, NM(656), SITE(106343)), Value(9.0), 1)) ? listed({Value(({ double t169480 = d_71655; (t169480 / num(D11_71657)); })), Value(({ double t169481 = dz_71656; (t169481 / num(D11_71657)); }))}) : null); }));
(void)({ const Value t169489 = (truthy(to2_71667) ? ({ const Value t169485[] = {Value(0.0), Value(({ Value t169487 = ({ const Value t169486 = get(a2_71645, NM(656), SITE(106346)); truthy(t169486) ? t169486 : Value(0.0); }); (num(t169487) - (num(dt_71646) * 0.5)); }))}; call(G.max9_2189, undefined, t169485, uint32_t(2)); }) : add(({ const Value t169488 = get(a2_71645, NM(656), SITE(106347)); truthy(t169488) ? t169488 : Value(0.0); }), dt_71646)); set(a2_71645, NM(656), t169489, SITE(106348)); t169489; });
Value x12_71668 = (truthy(to2_71667) ? ({ Value t169491 = get(a2_71645, NM(7), SITE(106349)); add(t169491, Value(({ Value t169490 = element(to2_71667, 0.0); (num(t169490) * num(add(q2_71666, Value(0.1)))); }))); }) : Value(0.0)); Value z1_71669 = (truthy(to2_71667) ? ({ Value t169493 = get(a2_71645, NM(493), SITE(106350)); add(t169493, Value(({ Value t169492 = element(to2_71667, 1.0); (num(t169492) * num(add(q2_71666, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t169509 = ({ const bool t169501 = !truthy(to2_71667); t169501 ? Value(t169501) : ({ const Value t169500 = ({ const Value t169497 = ({ const Value t169494 = get(L5_71648, NM(374), SITE(106351)); !truthy(t169494) ? t169494 : Value(!truthy(get(a2_71645, NM(664), SITE(106352)))); }); !truthy(t169497) ? t169497 : ({ const Value t169495 = L5_71648; ({ const Value t169496[] = {x12_71668, z1_71669}; invoke(t169495, NM(3145), SITE(106353), t169496, uint32_t(2)); }); }); }); !truthy(t169500) ? t169500 : Value(!truthy(({ const Value t169498 = L5_71648; ({ const Value t169499[] = {get(a2_71645, NM(7), SITE(106354)), get(a2_71645, NM(493), SITE(106355))}; invoke(t169498, NM(3145), SITE(106356), t169499, uint32_t(2)); }); }))); }); }); truthy(t169509) ? t169509 : ({ const bool t169508 = (!truthy(get(a2_71645, NM(664), SITE(106357))) && less(D02_71658, Value(5.0), 0)); !t169508 ? Value(t169508) : ({ const Value t169502 = L5_71648; ({ const Value t169503[] = {({ Value t169505 = get(a2_71645, NM(7), SITE(106358)); add(t169505, Value(({ Value t169504 = element(to2_71667, 0.0); (num(t169504) * num(add(q2_71666, Value(0.1)))); }))); }), ({ Value t169507 = get(a2_71645, NM(493), SITE(106359)); add(t169507, Value(({ Value t169506 = element(to2_71667, 1.0); (num(t169506) * num(add(q2_71666, Value(0.1)))); }))); }), get(a2_71645, NM(7), SITE(106360)), get(a2_71645, NM(493), SITE(106361))}; invoke(t169502, NM(1147), SITE(106362), t169503, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t169510 = a2_71645; invoke(t169510, NM(780), SITE(106363), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t169511 = a2_71645; const Value t169513 = get(t169511, NM(7), SITE(106364)); const Value t169514 = add(t169513, Value((num(element(to2_71667, 0.0)) * num(q2_71666)))); set(t169511, NM(7), t169514, SITE(106365)); t169514; });
(void)({ const Value t169515 = a2_71645; const Value t169517 = get(t169515, NM(493), SITE(106366)); const Value t169518 = add(t169517, Value((num(element(to2_71667, 1.0)) * num(q2_71666)))); set(t169515, NM(493), t169518, SITE(106367)); t169518; });
if ((less(({ const Value t169519[] = {Value(d_71655)}; call(G.abs8_2190, undefined, t169519, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t169520[] = {element(to2_71667, 0.0)}; call(G.abs8_2190, undefined, t169520, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t169521 = (less(element(to2_71667, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_71645, NM(370), Value(t169521), SITE(106368)); t169521; });
}
(void)({ const Value t169522 = listed({Value((num(element(to2_71667, 0.0)) * num(v_71665))), Value((num(element(to2_71667, 1.0)) * num(v_71665)))}); set(a2_71645, NM(1190), t169522, SITE(106369)); t169522; });
(void)({ const Value t169523 = a2_71645; ({ const Value t169524[] = {q2_71666, v_71665}; invoke(t169523, NM(1877), SITE(106370), t169524, uint32_t(2)); }); });
(void)({ const double t169525 = 0.0; set(a2_71645, NM(990), Value(t169525), SITE(106371)); t169525; });
}
} else {
{
(void)({ const Value t169526 = a2_71645; invoke(t169526, NM(780), SITE(106372), nullptr, uint32_t(0)); });
if (({ Value t169527 = get(o_71647, NM(496), SITE(106373)); !equal(t169527, ({ 0.0; undefined; })); })) {
(void)({ const Value t169528 = get(o_71647, NM(370), SITE(106374)); set(a2_71645, NM(370), t169528, SITE(106375)); t169528; });
}
}
}
return undefined;
}
// bench 70699
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72171 = c[0]; Value a2_72172 = c[1]; Value x_72173 = c[2]; Value y_72174 = c[3]; Value m3_72175 = c[4]; Value t_72176 = c[5]; Value line10_72177 = c[6]; 
Value P15_72178 = ({ const Value t170669[] = {K2_72171, a2_72172, x_72173, y_72174, m3_72175, line10_72177}; call(G.pen2_2212, undefined, t170669, uint32_t(6)); }); Value q2_72179 = ({ const Value t170670[] = {TX(11994)}; call(t_72176, undefined, t170670, uint32_t(1)); });
(void)({ const Value t170671 = P15_72178; ({ const Value t170672[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_72179}; invoke(t170671, NM(476), SITE(107369), t170672, uint32_t(5)); }); });
(void)({ const Value t170673 = P15_72178; ({ const Value t170674[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_72179, Value(0.06)}; invoke(t170673, NM(49), SITE(107370), t170674, uint32_t(3)); }); });
(void)({ const Value t170675 = P15_72178; ({ const Value t170676[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_72179, Value(0.06)}; invoke(t170675, NM(49), SITE(107371), t170676, uint32_t(3)); }); });
return undefined;
}
// case 70726
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72219 = c[0]; Value a2_72220 = c[1]; Value x_72221 = c[2]; Value y_72222 = c[3]; Value m3_72223 = c[4]; Value t_72224 = c[5]; Value line10_72225 = c[6]; 
return ({ const Value t170714 = ({ const Value t170713[] = {K2_72219, a2_72220, x_72221, y_72222, m3_72223, line10_72225}; call(G.pen2_2212, undefined, t170713, uint32_t(6)); }); ({ const Value t170715[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t170716[] = {({ const Value t170717 = get(a2_72220, NM(512), SITE(107387)); truthy(t170717) ? t170717 : TX(11995); })}; call(t_72224, undefined, t170716, uint32_t(1)); })}; invoke(t170714, NM(476), SITE(107388), t170715, uint32_t(5)); }); });
}
// ball 70729
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72240 = c[0]; Value a2_72241 = c[1]; Value x_72242 = c[2]; Value y_72243 = c[3]; Value m3_72244 = c[4]; Value t_72245 = c[5]; Value line10_72246 = c[6]; 
return ({ const Value t170728 = ({ const Value t170727[] = {K2_72240, a2_72241, x_72242, y_72243, m3_72244, line10_72246}; call(G.pen2_2212, undefined, t170727, uint32_t(6)); }); ({ const Value t170729[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t170730[] = {({ const Value t170731 = get(a2_72241, NM(512), SITE(107392)); truthy(t170731) ? t170731 : TX(519); })}; call(t_72245, undefined, t170730, uint32_t(1)); })}; invoke(t170728, NM(349), SITE(107393), t170729, uint32_t(4)); }); });
}
// fight 70894
Value w11695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72431 = c[0]; Value a2_72432 = c[1]; Value x_72433 = c[2]; Value y_72434 = c[3]; Value m3_72435 = c[4]; Value t_72436 = c[5]; 
Value P15_72437 = ({ const Value t171032[] = {K2_72431, a2_72432, x_72433, y_72434, m3_72435}; call(G.pen2_2212, undefined, t171032, uint32_t(5)); });
(void)({ const Value t171033 = get(K2_72431, NM(186), SITE(107550)); invoke(t171033, NM(35), SITE(107551), nullptr, uint32_t(0)); });
{ double i_72438 = 0.0;
for (; (i_72438 < 6.0); (i_72438 = (i_72438 + 1.0))) {
{
(void)({ const double t171035 = 0.3; set(get(K2_72431, NM(186), SITE(107552)), NM(30), Value(t171035), SITE(107553)); t171035; });
(void)({ const Value t171036 = P15_72437; ({ const Value t171037[] = {Value((0.5 * std::sin(({ double t171038 = (num(get(K2_72431, NM(502), SITE(107554))) * 6.0); (t171038 + (i_72438 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t171039 = (num(get(K2_72431, NM(502), SITE(107555))) * 7.0); (t171039 + i_72438); }))))), Value(0.16), ({ const Value t171040[] = {TX(12006)}; call(t_72436, undefined, t171040, uint32_t(1)); }), Value(false)}; invoke(t171036, NM(349), SITE(107556), t171037, uint32_t(5)); }); });
}
} }
(void)({ const Value t171041 = get(K2_72431, NM(186), SITE(107557)); invoke(t171041, NM(40), SITE(107558), nullptr, uint32_t(0)); });
return undefined;
}
// h4 72171
Value f11741(double e_72709, double i_72710, Value w_72706, Value n3_72704) { Globals& G = *now_; if (missing(i_72710)) i_72710 = 0.0; 
return ({ const Value t171894[] = {get(w_72706, NM(492), SITE(108194)), Value((1900.0 + e_72709)), n3_72704, Value(i_72710)}; call(G.hash_268, undefined, t171894, uint32_t(4)); });
}
// basket 72573
Value w11786(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_2454;
}
// ease 72590
Value w11803(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_2400;
}
// four 73819
Value w11919(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73526 = c[0]; Value n3_73527 = c[1]; 
Value l_73528 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)});
{ double i_73529 = 3.0;
for (; (i_73529 > 0.0); (i_73529 = (i_73529 - 1.0))) {
{
double k_73530 = std::floor(({ Value t173070 = ({ const Value t173069[] = {seed2_73526, Value(3270.0), n3_73527, Value(i_73529)}; call(G.hash_268, undefined, t173069, uint32_t(4)); }); (num(t173070) * (i_73529 + 1.0)); })); Value q2_73531 = element(l_73528, i_73529);
(void)({ double t173072 = i_73529; ({ const Value t173071 = element(l_73528, k_73530); put(l_73528, Value(t173072), t173071); t173071; }); });
(void)({ const Value t173073 = q2_73531; put(l_73528, Value(k_73530), t173073); t173073; });
}
} }
return l_73528;
}
// next 74268
Value w11946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73666 = c[0]; 
Value form2_73667 = ({ const Value t173603 = self; ({ const Value t173604[] = {q2_73666}; invoke(t173603, NM(3169), SITE(109175), t173604, uint32_t(1)); }); });
(void)({ const Value t173608 = made(SHAPE(1846), {q2_73666, Value(true), form2_73667, ({ const Value t173605[] = {get(q2_73666, NM(83), SITE(109176)), get(q2_73666, NM(863), SITE(109177)), get(q2_73666, NM(1252), SITE(109178)), get(q2_73666, NM(492), SITE(109179)), add(get(q2_73666, NM(2861), SITE(109180)), Value(1.0)), ({ const Value t173606 = self; ({ const Value t173607[] = {q2_73666, form2_73667}; invoke(t173606, NM(3170), SITE(109181), t173607, uint32_t(2)); }); })}; call(G.shape5_7540, undefined, t173605, uint32_t(6)); })}); set(self, NM(2133), t173608, SITE(109182)); t173608; });
return undefined;
}
// mmh 74780
Value w11951(const Call& c) { Globals& G = *now_; (void)c;     Value r4_73721 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t173752[] = {r4_73721}; call(G.clamp4_264, undefined, t173752, uint32_t(1)); })), 2.6)));
}
// function 74951
Value w11969(const Call& c) { (void)c;     Value e_73771 = c[0]; 
return Value(less(element(e_73771, 1.0), Value(0.0), 1));
}
// when 75574
Value w12007(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74002 = c[0]; 
return ({ const Value t174812[] = {get(q2_74002, NM(268), SITE(110278)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t174812, uint32_t(3)); });
}
// things 75967
Value w12045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74175 = c[0]; 
Value out10_74176 = Value(array()); double G22_74177 = 620.0;
if (truthy(get(get(K2_74175, NM(501), SITE(110733)), NM(720), SITE(110734)))) {
return out10_74176;
}
for (Walk t175405(get(self, NM(117), SITE(110735))); t175405.next();) { Value e_74178 = t175405.now();
if (less(get(e_74178, NM(493), SITE(110736)), Value(45.0), 3)) {
(void)({ const Value t175406 = out10_74176; ({ const Value t175407[] = {made(SHAPE(436), {get(e_74178, NM(493), SITE(110737)), Value(function(w12046, "draw", 0, {K2_74175, e_74178, self}, 2))})}; invoke(t175406, NM(2), SITE(110738), t175407, uint32_t(1)); }); });
}
}
{ double i_74179 = std::floor(((num(get(K2_74175, NM(498), SITE(110739))) - 90.0) / G22_74177));
for (; ({ double t175409 = i_74179; (t175409 <= std::ceil((num(add(get(K2_74175, NM(499), SITE(110740)), Value(90.0))) / G22_74177))); }); (i_74179 = (i_74179 + 1.0))) {
{
Value y_74180 = ({ const Value t175410 = self; ({ const Value t175411[] = {K2_74175, Value(i_74179)}; invoke(t175410, NM(1525), SITE(110741), t175411, uint32_t(2)); }); });
if (!truthy(y_74180)) {
continue;
}
Value x_74181 = ({ const Value t175412 = K2_74175; ({ const Value t175413[] = {get(y_74180, NM(477), SITE(110742)), get(y_74180, NM(493), SITE(110743))}; invoke(t175412, NM(592), SITE(110744), t175413, uint32_t(2)); }); }); double m3_74182 = ({ Value t175415 = get(K2_74175, NM(116), SITE(110745)); (num(t175415) / num(({ Value t175414 = get(y_74180, NM(493), SITE(110746)); add(t175414, get(K2_74175, NM(587), SITE(110747))); }))); });
if ((((less(x_74181, Value((num(get(get(K2_74175, NM(476), SITE(110748)), NM(7), SITE(110749))) - (14.0 * m3_74182))), 0) || less(x_74181, add(get(K2_74175, NM(595), SITE(110750)), Value((14.0 * m3_74182))), 1)) || less(({ const Value t175416 = get(K2_74175, NM(104), SITE(110751)); ({ const Value t175417[] = {get(y_74180, NM(477), SITE(110752)), get(y_74180, NM(493), SITE(110753))}; invoke(t175416, NM(599), SITE(110754), t175417, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_74180, NM(493), SITE(110755)), Value(52.0), 1) && (std::fabs(({ Value t175422 = ({ const Value t175418 = get(K2_74175, NM(104), SITE(110756)); ({ const Value t175419[] = {Value((num(get(y_74180, NM(477), SITE(110757))) - 8.0)), get(y_74180, NM(493), SITE(110758))}; invoke(t175418, NM(81), SITE(110759), t175419, uint32_t(2)); }); }); (num(t175422) - num(({ const Value t175420 = get(K2_74175, NM(104), SITE(110760)); ({ const Value t175421[] = {add(get(y_74180, NM(477), SITE(110761)), Value(8.0)), get(y_74180, NM(493), SITE(110762))}; invoke(t175420, NM(81), SITE(110763), t175421, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t175423 = out10_74176; ({ const Value t175424[] = {made(SHAPE(436), {get(y_74180, NM(493), SITE(110764)), Value(function(w12047, "draw", 0, {K2_74175, y_74180, x_74181, Value(m3_74182), self}, 2))})}; invoke(t175423, NM(2), SITE(110765), t175424, uint32_t(1)); }); });
}
} }
return out10_74176;
}
// bears 79187
Value w12348(const Call& c) { (void)c;     Value R6_75981 = c[0]; 
return (truthy(get(R6_75981, NM(1387), SITE(113593))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R6_75981, NM(744), SITE(113592))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R6_75981, NM(1547), SITE(113591))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R6_75981, NM(1530), SITE(113590))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// baseOf 79673
Value w12393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76317 = c[0]; Value a2_76318 = c[1]; Value b_76319 = c[2]; 
Value l_76320 = ({ const Value t179987 = ({ const Value t179986[] = {get(K2_76317, NM(500), SITE(114097))}; call(G.ageOf_1840, undefined, t179986, uint32_t(1)); }); ({ const Value t179988[] = {a2_76318, b_76319}; invoke(t179987, NM(631), SITE(114098), t179988, uint32_t(2)); }); }); Value q2_76321 = ({ const Value t179989 = l_76320; ({ const Value t179990[] = {Value(function(w12394, "", 2, {}, 2))}; invoke(t179989, NM(132), SITE(114099), t179990, uint32_t(1)); }); });
(void)({ Value t179992 = G.R0_2543; ({ const Value t179991 = get(q2_76321, NM(152), SITE(114100)); set(t179992, NM(152), t179991, SITE(114101)); t179991; }); });
return ({ const Value t179993[] = {K2_76317, get(get(q2_76321, NM(152), SITE(114102)), NM(168), SITE(114103))}; call(G.tarCol_2539, undefined, t179993, uint32_t(2)); });
}
// function 80359
Value w12410(const Call& c) { Globals& G = *now_; (void)c;     Value __76396 = c[0]; Value i_76397 = c[1]; 
double e_76398 = ((-18.0) + (num(i_76397) * 0.5));
double q2_76399 = 0.0;
Value at19_76400 = ({ const Value t180100[] = {G.SE_2546, Value(e_76398), G.W4_2569}; call(G.near4_2568, undefined, t180100, uint32_t(3)); });
{ double k_76402 = 0.0;
for (; (k_76402 < 4.0); (k_76402 = (k_76402 + 1.0))) {
if (truthy(({ Value t180102 = G.W4_2569; element(t180102, k_76402); }))) {
{
double j_76403 = ({ double t180103 = (num(at19_76400) - 1.0); (t180103 + k_76402); });
(void)(q2_76399 = ({ double t180108 = q2_76399; (t180108 + ({ Value t180107 = ({ Value t180104 = G.W4_2569; element(t180104, k_76402); }); (num(t180107) * ({ double t180106 = (0.55 * num(element(G.LUX_2552, (j_76403 * 3.0)))); (t180106 + (0.45 * num(({ Value t180105 = G.LUX_2552; element(t180105, (num(add(G.NS_2558, Value(j_76403))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_76401 = 0.0;
{ double k_76404 = 0.0;
for (; (k_76404 < 4.0); (k_76404 = (k_76404 + 1.0))) {
if (truthy(({ Value t180110 = G.W4_2569; element(t180110, k_76404); }))) {
(void)(s2_76401 = ({ double t180119 = s2_76401; (t180119 + ({ Value t180118 = ({ Value t180111 = G.W4_2569; element(t180111, k_76404); }); (num(t180118) * ({ double t180117 = (0.55 * num(({ Value t180113 = G.SUN_2551; element(t180113, (({ double t180112 = (num(at19_76400) - 1.0); (t180112 + k_76404); }) * 12.0)); }))); (t180117 + (0.45 * num(({ Value t180116 = G.SUN_2551; element(t180116, (({ double t180115 = (num(G.NS_2558) * 4.0); (t180115 + (({ double t180114 = (num(at19_76400) - 1.0); (t180114 + k_76404); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t180121 = Jpow(10.0, q2_76399); (t180121 + ({ double t180120 = Jpow(10.0, s2_76401); (t180120 * Jmax(0.0, std::sin((e_76398 * G.RAD7_2557)))); })); })));
}
// real 80888
Value w12435(const Call& c) { (void)c;     Value sky3_76473 = c[0]; 
return ({ Obj* t180286 = object(2); copyInto(t180286, sky3_76473); t180286->put(NM(575), ({ Obj* t180287 = object(2); copyInto(t180287, get(sky3_76473, NM(575), SITE(114197))); t180287->put(NM(1746), ({ const Value t180288 = get(get(sky3_76473, NM(575), SITE(114198)), NM(1746), SITE(114199)); !t180288.none() ? t180288 : get(get(sky3_76473, NM(575), SITE(114200)), NM(608), SITE(114201)); })); Value{t180287}; })); Value{t180286}; });
}
// constructor 80904
Value w12440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180299 = construct(global(NM(679), SITE(114213)), nullptr, uint32_t(0)); set(self, NM(302), t180299, SITE(114214)); t180299; });
(void)({ const Value t180300 = construct(global(NM(306), SITE(114215)), nullptr, uint32_t(0)); set(self, NM(2239), t180300, SITE(114216)); t180300; });
(void)({ const double t180301 = 0.0; set(self, NM(3246), Value(t180301), SITE(114217)); t180301; });
(void)({ const double t180302 = 0.0; set(self, NM(126), Value(t180302), SITE(114218)); t180302; });
(void)({ const Value t180303 = Value(array()); set(self, NM(2700), t180303, SITE(114219)); t180303; });
(void)({ const double t180304 = 0.0; set(self, NM(550), Value(t180304), SITE(114220)); t180304; });
(void)({ const double t180306 = ({ const double t180305 = 0.0; set(self, NM(610), Value(t180305), SITE(114221)); t180305; }); set(self, NM(93), Value(t180306), SITE(114222)); t180306; });
return self;
}
// liftstation 87459
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77486 = c[0]; Value i_77487 = c[1]; Value T6_77488 = c[2]; 
double dir_77489 = (less(({ const Value t182695 = T6_77488; ({ const Value t182696[] = {Value(1.0)}; invoke(t182695, NM(61), SITE(115655), t182696, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_77490 = f477(K2_77486, T6_77488, made(SHAPE(1561), {Value(1.0), Value(dir_77489)})); const Value t182697 = K2_77486; needObject(t182697); Value c2_77491 = get(t182697, NM(186), SITE(115656)); Value css12_77492 = get(t182697, NM(555), SITE(115657));
Value s0_77493 = ({ Value t182702 = get(i_77487, NM(103), SITE(115658)); add(t182702, Value(({ double t182701 = ({ Value t182700 = get(T6_77488, NM(477), SITE(115659)); (num(t182700) - num(({ const Value t182698 = K2_77486; ({ const Value t182699[] = {get(i_77487, NM(103), SITE(115660)), get(i_77487, NM(493), SITE(115661))}; invoke(t182698, NM(592), SITE(115662), t182699, uint32_t(2)); }); }))); }); (t182701 / num(get(T6_77488, NM(302), SITE(115663)))); }))); }); double z1_77494 = Jmax(1200.0, (num(get(i_77487, NM(493), SITE(115664))) * 5.0)); double N8_77496 = 8.0; Value M7_77497 = ({ const Value t182703 = global(NM(122), SITE(115665)); ({ const Value t182704[] = {made(SHAPE(6), {Value((N8_77496 + 1.0))}), Value(function(w12580, "", 2, {Value(N8_77496), i_77487, Value(z1_77494), K2_77486, s0_77493, Value(dir_77489)}, 2))}; invoke(t182703, NM(123), SITE(115666), t182704, uint32_t(2)); }); });
double top3_77498 = 1000000000.0;
for (Walk t182705(M7_77497); t182705.next();) { Value q2_77507 = t182705.now();
{
(void)(top3_77498 = ({ double t182706 = top3_77498; Jmin(t182706, num(get(q2_77507, NM(8), SITE(115667)))); }));
(void)({ const double t182707 = top3_77498; set(q2_77507, NM(191), Value(t182707), SITE(115668)); t182707; });
(void)({ const double t182708 = (equal(q2_77507, element(M7_77497, 0.0)) ? 9.8 : 13.0); set(q2_77507, NM(140), Value(t182708), SITE(115669)); t182708; });
(void)({ const double t182709 = (equal(q2_77507, element(M7_77497, 0.0)) ? 1.4 : 2.6); set(q2_77507, NM(4), Value(t182709), SITE(115670)); t182709; });
}
}

{
Value q2_77515 = element(M7_77497, N8_77496); double w_77516 = (9.0 * num(get(q2_77515, NM(302), SITE(115671)))); double h4_77517 = (5.0 * num(get(q2_77515, NM(302), SITE(115672))));
(void)({ const Value t182712 = ({ const Value t182710 = T6_77488; ({ const Value t182711[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t182710, NM(559), SITE(115673), t182711, uint32_t(1)); }); }); set(c2_77491, NM(27), t182712, SITE(115674)); t182712; });
(void)({ const Value t182713 = c2_77491; ({ const Value t182714[] = {Value((num(get(q2_77515, NM(7), SITE(115675))) - w_77516)), Value((num(get(q2_77515, NM(191), SITE(115676))) - h4_77517)), Value((2.0 * w_77516)), Value(h4_77517)}; invoke(t182713, NM(46), SITE(115677), t182714, uint32_t(4)); }); });
(void)({ const Value t182717 = ({ const Value t182715 = T6_77488; ({ const Value t182716[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t182715, NM(559), SITE(115678), t182716, uint32_t(1)); }); }); set(c2_77491, NM(27), t182717, SITE(115679)); t182717; });
(void)({ const Value t182718 = c2_77491; ({ const Value t182719[] = {Value((num(get(q2_77515, NM(7), SITE(115680))) - (w_77516 * 1.1))), Value((num(get(q2_77515, NM(191), SITE(115681))) - (h4_77517 * 1.5))), Value((2.2 * w_77516)), Value((h4_77517 * 0.55))}; invoke(t182718, NM(46), SITE(115682), t182719, uint32_t(4)); }); });
}
{ double e_77518 = (N8_77496 - 1.0);
for (; (e_77518 >= 0.0); (e_77518 = (e_77518 - 1.0))) {
{
Value q2_77519 = element(M7_77497, (e_77518 + 1.0));
if (((e_77518 + 1.0) < N8_77496)) {
{
(void)({ const Value t182721 = f12581(q2_77519, css12_77492, K2_77486); set(c2_77491, NM(289), t182721, SITE(115683)); t182721; });
(void)({ const double t182722 = Jmax(0.8, (0.55 * num(get(q2_77519, NM(302), SITE(115684))))); set(c2_77491, NM(290), Value(t182722), SITE(115685)); t182722; });
(void)({ const Value t182723 = c2_77491; invoke(t182723, NM(119), SITE(115686), nullptr, uint32_t(0)); });
(void)({ const Value t182724 = c2_77491; ({ const Value t182725[] = {get(q2_77519, NM(7), SITE(115687)), get(q2_77519, NM(191), SITE(115688))}; invoke(t182724, NM(326), SITE(115689), t182725, uint32_t(2)); }); });
(void)({ const Value t182726 = c2_77491; ({ const Value t182727[] = {get(q2_77519, NM(7), SITE(115690)), Value(({ Value t182729 = get(q2_77519, NM(8), SITE(115691)); (num(t182729) - ({ Value t182728 = get(q2_77519, NM(140), SITE(115692)); (num(t182728) * num(get(q2_77519, NM(302), SITE(115693)))); })); }))}; invoke(t182726, NM(276), SITE(115694), t182727, uint32_t(2)); }); });
(void)({ const Value t182730 = c2_77491; ({ const Value t182731[] = {Value(({ Value t182733 = get(q2_77519, NM(7), SITE(115695)); (num(t182733) - ({ Value t182732 = get(q2_77519, NM(4), SITE(115696)); (num(t182732) * num(get(q2_77519, NM(302), SITE(115697)))); })); })), Value(({ Value t182735 = get(q2_77519, NM(8), SITE(115698)); (num(t182735) - ({ Value t182734 = get(q2_77519, NM(140), SITE(115699)); (num(t182734) * num(get(q2_77519, NM(302), SITE(115700)))); })); }))}; invoke(t182730, NM(326), SITE(115701), t182731, uint32_t(2)); }); });
(void)({ const Value t182736 = c2_77491; ({ const Value t182737[] = {({ Value t182739 = get(q2_77519, NM(7), SITE(115702)); add(t182739, Value(({ Value t182738 = get(q2_77519, NM(4), SITE(115703)); (num(t182738) * num(get(q2_77519, NM(302), SITE(115704)))); }))); }), Value(({ Value t182741 = get(q2_77519, NM(8), SITE(115705)); (num(t182741) - ({ Value t182740 = get(q2_77519, NM(140), SITE(115706)); (num(t182740) * num(get(q2_77519, NM(302), SITE(115707)))); })); }))}; invoke(t182736, NM(276), SITE(115708), t182737, uint32_t(2)); }); });
(void)({ const Value t182742 = c2_77491; invoke(t182742, NM(291), SITE(115709), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t182743 = f12581(element(M7_77497, e_77518), css12_77492, K2_77486); set(c2_77491, NM(289), t182743, SITE(115710)); t182743; });
(void)({ const double t182744 = Jmax(0.6, (0.1 * num(get(element(M7_77497, e_77518), NM(302), SITE(115711))))); set(c2_77491, NM(290), Value(t182744), SITE(115712)); t182744; });
(void)({ const Value t182745 = c2_77491; invoke(t182745, NM(119), SITE(115713), nullptr, uint32_t(0)); });
for (Walk t182746(listed({Value((-1.0)), Value(1.0)})); t182746.next();) { Value o_77520 = t182746.now();
{ double g_77521 = 0.0;
for (; (g_77521 <= 8.0); (g_77521 = (g_77521 + 1.0))) {
(void)({ const Value t182748 = c2_77491; const Value t182749 = element(t182748, (truthy(g_77521) ? TX(257) : TX(258))); ({ Arr* t182750 = array(1); spread(t182750, ({ double t182751 = e_77518; f12582(t182751, (g_77521 / 8.0), o_77520, M7_77497); })); const Value t182750r = call(t182749, t182748, t182750->a, uint32_t(t182750->n)); keep(t182750); t182750r; }); });
} }
}
(void)({ const Value t182752 = c2_77491; invoke(t182752, NM(291), SITE(115714), nullptr, uint32_t(0)); });
if ((less(get(K2_77486, NM(488), SITE(115715)), Value(8.0), 1) && less(get(K2_77486, NM(488), SITE(115716)), Value(22.0), 0))) {
for (Walk t182753(listed({Value((-1.0)), Value(1.0)})); t182753.next();) { Value o_77522 = t182753.now();
{ double j_77523 = 1.0;
for (; (j_77523 >= 0.0); (j_77523 = (j_77523 - 1.0))) {
{
double v_77524 = Jmod((Jmod(({ double t182755 = ((num(o_77522) * num(get(K2_77486, NM(502), SITE(115717)))) / 14.0); (t182755 + (j_77523 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t182756 = listOf(f12582(e_77518, v_77524, o_77522, M7_77497)); Value x_77525 = element(t182756, 0.0); Value y_77526 = element(t182756, 1.0); Value m3_77527 = ({ const Value t182757[] = {get(element(M7_77497, e_77518), NM(302), SITE(115718)), get(element(M7_77497, (e_77518 + 1.0)), NM(302), SITE(115719)), Value(v_77524)}; call(G.mix3_265, undefined, t182757, uint32_t(3)); });
if (less(m3_77527, Value(0.12), 0)) {
continue;
}
(void)({ const Value t182758 = get(P15_77490, NM(190), SITE(115720)); set(c2_77491, NM(289), t182758, SITE(115721)); t182758; });
(void)({ const double t182759 = Jmax(0.6, (0.1 * num(m3_77527))); set(c2_77491, NM(290), Value(t182759), SITE(115722)); t182759; });
(void)({ const Value t182760 = c2_77491; invoke(t182760, NM(119), SITE(115723), nullptr, uint32_t(0)); });
(void)({ const Value t182761 = c2_77491; ({ const Value t182762[] = {x_77525, y_77526}; invoke(t182761, NM(326), SITE(115724), t182762, uint32_t(2)); }); });
(void)({ const Value t182763 = c2_77491; ({ const Value t182764[] = {x_77525, add(y_77526, Value((1.5 * num(m3_77527))))}; invoke(t182763, NM(276), SITE(115725), t182764, uint32_t(2)); }); });
(void)({ const Value t182765 = c2_77491; invoke(t182765, NM(291), SITE(115726), nullptr, uint32_t(0)); });
(void)({ const Value t182768 = ({ const Value t182766 = T6_77488; ({ const Value t182767[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t182766, NM(559), SITE(115727), t182767, uint32_t(1)); }); }); set(c2_77491, NM(27), t182768, SITE(115728)); t182768; });
(void)({ const Value t182769 = c2_77491; ({ const Value t182770[] = {Value((num(x_77525) - (1.1 * num(m3_77527)))), add(y_77526, Value((1.5 * num(m3_77527)))), Value((2.2 * num(m3_77527))), Value((2.3 * num(m3_77527)))}; invoke(t182769, NM(46), SITE(115729), t182770, uint32_t(4)); }); });
(void)({ const Value t182778 = ({ const Value t182771[] = {({ const Value t182772 = K2_77486; ({ const Value t182773[] = {({ const Value t182774 = get(K2_77486, NM(207), SITE(115730)); ({ const Value t182775[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t182774, NM(193), SITE(115731), t182775, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t182776 = get(K2_77486, NM(207), SITE(115732)); ({ const Value t182777[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182776, NM(220), SITE(115733), t182777, uint32_t(4)); }); }))))}; invoke(t182772, NM(556), SITE(115734), t182773, uint32_t(3)); }); })}; call(css12_77492, undefined, t182771, uint32_t(1)); }); set(c2_77491, NM(27), t182778, SITE(115735)); t182778; });
(void)({ const Value t182779 = c2_77491; ({ const Value t182780[] = {Value((num(x_77525) - (0.9 * num(m3_77527)))), add(y_77526, Value((1.8 * num(m3_77527)))), Value((1.8 * num(m3_77527))), Value((0.9 * num(m3_77527)))}; invoke(t182779, NM(46), SITE(115736), t182780, uint32_t(4)); }); });
if (less(m3_77527, Value(1.2), 1)) {
{
(void)({ const Value t182781 = get(T6_77488, NM(49), SITE(115737)); set(c2_77491, NM(289), t182781, SITE(115738)); t182781; });
(void)({ const double t182782 = 0.7; set(c2_77491, NM(290), Value(t182782), SITE(115739)); t182782; });
(void)({ const Value t182783 = c2_77491; ({ const Value t182784[] = {Value((num(x_77525) - (1.1 * num(m3_77527)))), add(y_77526, Value((1.5 * num(m3_77527)))), Value((2.2 * num(m3_77527))), Value((2.3 * num(m3_77527)))}; invoke(t182783, NM(637), SITE(115740), t182784, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t182785 = P15_77490; ({ const Value t182786[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t182785, NM(562), SITE(115741), t182786, uint32_t(2)); }); });
(void)({ const Value t182787 = P15_77490; ({ const Value t182788[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t182789 = K2_77486; ({ const Value t182790[] = {({ const Value t182791 = K2_77486; ({ const Value t182792[] = {({ const Value t182793 = get(K2_77486, NM(207), SITE(115742)); ({ const Value t182794[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t182793, NM(193), SITE(115743), t182794, uint32_t(1)); }); }), G.WARM4_1157, Value((0.5 * num(({ const Value t182795 = get(K2_77486, NM(207), SITE(115744)); ({ const Value t182796[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t182795, NM(220), SITE(115745), t182796, uint32_t(4)); }); }))))}; invoke(t182791, NM(556), SITE(115746), t182792, uint32_t(3)); }); })}; invoke(t182789, NM(555), SITE(115747), t182790, uint32_t(1)); }); })}; invoke(t182787, NM(562), SITE(115748), t182788, uint32_t(2)); }); });
(void)({ const Value t182797 = P15_77490; ({ const Value t182798[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_77487, NM(492), SITE(115749)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t182797, NM(569), SITE(115750), t182798, uint32_t(10)); }); });
(void)({ const Value t182799 = P15_77490; ({ const Value t182800[] = {TX(12333), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t182799, NM(39), SITE(115751), t182800, uint32_t(5)); }); });
return undefined;
}
// function 87965
Value w12637(const Call& c) { (void)c;     Value __77792 = c[0]; Value e_77793 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_77793) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_77793) * 0.22))), Value(1.7)})});
}
// outside3 87984
Value w12641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77803 = c[0]; Value P15_77804 = c[1]; Value w_77805 = c[2]; Value r4_77806 = c[3]; 
double lit8_77807 = ({ Value t183581 = ({ const Value t183576 = get(K2_77803, NM(207), SITE(116256)); ({ const Value t183577[] = {({ const Value t183578[] = {Value(14.0)}; call(r4_77806, undefined, t183578, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t183576, NM(220), SITE(116257), t183577, uint32_t(4)); }); }); (num(t183581) * ((({ Value t183580 = get(K2_77803, NM(488), SITE(116258)); less(t183580, add(Value(21.5), ({ const Value t183579[] = {Value(15.0)}; call(r4_77806, undefined, t183579, uint32_t(1)); })), 1); }) || less(get(K2_77803, NM(488), SITE(116259)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t183582 = P15_77804; ({ const Value t183583[] = {Value((num(w_77805) * 0.08)), Value(0.35), Value((num(w_77805) * 0.52)), Value(1.95), ({ const Value t183584 = K2_77803; ({ const Value t183585[] = {({ const Value t183586 = K2_77803; ({ const Value t183587[] = {({ const Value t183588 = get(K2_77803, NM(207), SITE(116260)); ({ const Value t183589[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t183588, NM(193), SITE(116261), t183589, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit8_77807))}; invoke(t183586, NM(556), SITE(116262), t183587, uint32_t(3)); }); })}; invoke(t183584, NM(555), SITE(116263), t183585, uint32_t(1)); }); })}; invoke(t183582, NM(476), SITE(116264), t183583, uint32_t(5)); }); });
(void)({ const Value t183590 = P15_77804; ({ const Value t183591[] = {listed({listed({listed({Value((num(w_77805) * 0.34)), Value(0.35)}), listed({Value((num(w_77805) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t183590, NM(210), SITE(116265), t183591, uint32_t(3)); }); });
{ double e_77808 = 0.0;
for (; (e_77808 < 3.0); (e_77808 = (e_77808 + 1.0))) {
(void)({ const Value t183593 = P15_77804; ({ const Value t183594[] = {Value((num(w_77805) * (0.14 + (0.15 * e_77808)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t183597 = G.SUITS__2730; element(t183597, Jmod(double(i32(({ double t183596 = e_77808; (t183596 + (num(({ const Value t183595[] = {Value(34.0)}; call(r4_77806, undefined, t183595, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t183593, NM(564), SITE(116266), t183594, uint32_t(6)); }); });
} }
(void)({ const Value t183598 = P15_77804; ({ const Value t183599[] = {Value((num(w_77805) * 0.34)), Value(1.3), Value((num(w_77805) * 0.5)), G.WARM4_1157, Value((0.26 * lit8_77807))}; invoke(t183598, NM(572), SITE(116267), t183599, uint32_t(5)); }); });
if (less(get(get(K2_77803, NM(207), SITE(116268)), NM(630), SITE(116269)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t183600[] = {K2_77803}; call(G.snowy_2718, undefined, t183600, uint32_t(1)); }))) {
{
double a2_77809 = (num(w_77805) * 0.12);
(void)({ const Value t183601 = P15_77804; ({ const Value t183602[] = {listed({listed({listed({Value(a2_77809), Value(0.95)}), listed({Value((a2_77809 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_77809), Value(0.0)}), listed({Value(a2_77809), Value(0.95)})}), listed({listed({Value((a2_77809 + 2.8)), Value(0.0)}), listed({Value((a2_77809 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t183601, NM(210), SITE(116270), t183602, uint32_t(3)); }); });
(void)({ const Value t183603 = P15_77804; ({ const Value t183604[] = {({ const Value t183605 = global(NM(122), SITE(116271)); ({ const Value t183606[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w12642, "", 2, {Value(a2_77809)}, 2))}; invoke(t183605, NM(123), SITE(116272), t183606, uint32_t(2)); }); }), ({ Value t183608 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t183608, double(i32((num(({ const Value t183607[] = {Value(30.0)}; call(r4_77806, undefined, t183607, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t183603, NM(210), SITE(116273), t183604, uint32_t(3)); }); });
for (Walk t183609(listed({listed({Value(3.4), ({ Value t183612 = G.SUITS__2730; element(t183612, double(i32((num(({ const Value t183611[] = {Value(31.0)}; call(r4_77806, undefined, t183611, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t183614 = G.SUITS__2730; element(t183614, double(i32((num(({ const Value t183613[] = {Value(32.0)}; call(r4_77806, undefined, t183613, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t183609.next();) { const Value t183610 = listOf(t183609.now()); Value e_77812 = element(t183610, 0.0); Value q2_77813 = element(t183610, 1.0);
{
(void)({ const Value t183615 = P15_77804; ({ const Value t183616[] = {add(Value(a2_77809), e_77812), Value(0.82), Value(0.17), Value(0.82), q2_77813}; invoke(t183615, NM(564), SITE(116274), t183616, uint32_t(5)); }); });
}
}
}
} else {
{ double e_77814 = 0.0;
for (; (e_77814 < 3.0); (e_77814 = (e_77814 + 1.0))) {
{
double a2_77815 = ({ double t183618 = (num(w_77805) * 0.12); (t183618 + (e_77814 * 1.5)); });
for (Walk t183619(listed({Value(0.0), Value(1.02)})); t183619.next();) { Value b_77816 = t183619.now();
(void)({ const Value t183620 = P15_77804; ({ const Value t183621[] = {add(Value(a2_77815), b_77816), Value(0.35), Value(0.34), null}; invoke(t183620, NM(349), SITE(116275), t183621, uint32_t(4)); }); });
}
(void)({ const Value t183622 = P15_77804; ({ const Value t183623[] = {listed({listed({listed({Value(a2_77815), Value(0.35)}), listed({Value((a2_77815 + 0.36)), Value(0.84)}), listed({Value((a2_77815 + 0.84)), Value(0.88)}), listed({Value((a2_77815 + 0.46)), Value(0.36)}), listed({Value(a2_77815), Value(0.35)})}), listed({listed({Value((a2_77815 + 1.02)), Value(0.35)}), listed({Value((a2_77815 + 0.84)), Value(0.88)}), listed({Value((a2_77815 + 0.8)), Value(1.04)}), listed({Value((a2_77815 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_77815 + 0.46)), Value(0.36)}), listed({Value((a2_77815 + 0.3)), Value(1.0)})})}), ({ Value t183626 = G.SUITS__2730; element(t183626, Jmod(double(i32(({ double t183625 = e_77814; (t183625 + (num(({ const Value t183624[] = {Value(33.0)}; call(r4_77806, undefined, t183624, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t183622, NM(210), SITE(116276), t183623, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// postbus 89057
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78349 = c[0]; Value q2_78350 = c[1]; Value T6_78351 = c[2]; 
(void)({ const Value t184579 = K2_78349; ({ const Value t184580[] = {made(SHAPE(1553), {TX(2191), get(q2_78350, NM(103), SITE(116873)), Value(1.0), Value(0.0), Value(11.0), TX(12485), Value(0.0), Value(less(get(get(K2_78349, NM(207), SITE(116874)), NM(630), SITE(116875)), Value(1.0), 1))}), get(q2_78350, NM(493), SITE(116876)), Value(function(w12769, "", 1, {K2_78349, q2_78350}, 2))}; invoke(t184579, NM(1596), SITE(116877), t184580, uint32_t(3)); }); });
if (truthy(({ const Value t184581[] = {K2_78349}; call(G.out4_2789, undefined, t184581, uint32_t(1)); }))) {
{ double e_78353 = 0.0;
for (; (e_78353 < 4.0); (e_78353 = (e_78353 + 1.0))) {
(void)({ const Value t184583[] = {K2_78349, q2_78350, Value((7.2 + (e_78353 * 1.2))), made(SHAPE(276), {Value((truthy(double(i32(e_78353) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_78353) & i32(1.0))) ? TX(511) : TX(1389))}), Value(e_78353)}; call(G.one6_2792, undefined, t184583, uint32_t(5)); });
} }
}
return undefined;
}
// dusk2 89971
Value w12865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78741 = c[0]; 
double e_78742 = (num(get(get(get(K2_78741, NM(602), SITE(117263)), NM(575), SITE(117264)), NM(605), SITE(117265))) / 0.01745);
return Value(({ double t185329 = ({ Value t185328 = ({ const Value t185326[] = {Value(e_78742), Value((-2.5)), Value(1.0)}; call(G.ease_267, undefined, t185326, uint32_t(3)); }); (num(t185328) * (1.0 - num(({ const Value t185327[] = {Value(e_78742), Value(5.0), Value(13.0)}; call(G.ease_267, undefined, t185327, uint32_t(3)); })))); }); (t185329 * (1.0 - (num(get(get(K2_78741, NM(501), SITE(117266)), NM(533), SITE(117267))) * 0.8))); }));
}
// headframe 90402
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78836 = c[0]; Value i_78837 = c[1]; Value T6_78838 = c[2]; 
const Value t185665 = T6_78838; needObject(t185665); Value r4_78839 = get(t185665, NM(61), SITE(117463)); Value P15_78840 = ({ const Value t185666[] = {K2_78836, get(T6_78838, NM(477), SITE(117464)), add(get(T6_78838, NM(8), SITE(117465)), Value(1.0)), get(T6_78838, NM(302), SITE(117466)), get(T6_78838, NM(49), SITE(117467)), Value((less(({ const Value t185667[] = {Value(1.0)}; call(r4_78839, undefined, t185667, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2825, undefined, t185666, uint32_t(6)); }); Value wood5_78841 = ({ const Value t185668 = T6_78838; ({ const Value t185669[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t185668, NM(559), SITE(117468), t185669, uint32_t(1)); }); }); Value rust2_78842 = ({ const Value t185670 = T6_78838; ({ const Value t185671[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t185670, NM(559), SITE(117469), t185671, uint32_t(1)); }); });
(void)({ const double t185672 = 0.9; set(get(K2_78836, NM(186), SITE(117470)), NM(290), Value(t185672), SITE(117471)); t185672; });
for (Walk t185673(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t185673.next();) { const Value t185674 = listOf(t185673.now()); Value a2_78843 = element(t185674, 0.0); Value w_78844 = element(t185674, 1.0); Value h4_78845 = element(t185674, 2.0);
(void)({ const Value t185675 = P15_78840; ({ const Value t185676[] = {listed({listed({Value((num(a2_78843) - (num(w_78844) / 2.0))), Value((-1.0))}), listed({Value((num(a2_78843) - (num(w_78844) * 0.1))), h4_78845}), listed({add(a2_78843, Value((num(w_78844) * 0.12))), Value((num(h4_78845) * 0.96))}), listed({add(a2_78843, Value((num(w_78844) / 2.0))), Value((-1.0))})}), ({ const Value t185677 = T6_78838; ({ const Value t185678[] = {(less(({ const Value t185679[] = {Value(2.0)}; call(r4_78839, undefined, t185679, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t185677, NM(559), SITE(117472), t185678, uint32_t(1)); }); })}; invoke(t185675, NM(562), SITE(117473), t185676, uint32_t(2)); }); });
}
(void)({ const Value t185680 = P15_78840; ({ const Value t185681[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t185682 = T6_78838; ({ const Value t185683[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t185682, NM(559), SITE(117474), t185683, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T6_78838, NM(302), SITE(117475))))))}; invoke(t185680, NM(210), SITE(117476), t185681, uint32_t(3)); }); });
(void)({ const Value t185684 = P15_78840; ({ const Value t185685[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t185684, NM(349), SITE(117477), t185685, uint32_t(5)); }); });
(void)({ const Value t185686 = P15_78840; ({ const Value t185687[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t185686, NM(210), SITE(117478), t185687, uint32_t(1)); }); });
(void)({ const Value t185688 = P15_78840; ({ const Value t185689[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood5_78841}; invoke(t185688, NM(476), SITE(117479), t185689, uint32_t(5)); }); });
(void)({ const Value t185690 = P15_78840; ({ const Value t185691[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_78842}; invoke(t185690, NM(562), SITE(117480), t185691, uint32_t(2)); }); });
(void)({ const Value t185692 = P15_78840; ({ const Value t185693[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t185692, NM(210), SITE(117481), t185693, uint32_t(1)); }); });
(void)({ const Value t185694 = P15_78840; ({ const Value t185695[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_78842}; invoke(t185694, NM(476), SITE(117482), t185695, uint32_t(5)); }); });
(void)({ const Value t185696 = P15_78840; ({ const Value t185697[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t185698 = T6_78838; ({ const Value t185699[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t185698, NM(559), SITE(117483), t185699, uint32_t(1)); }); })}; invoke(t185696, NM(562), SITE(117484), t185697, uint32_t(2)); }); });
(void)({ const Value t185700 = P15_78840; ({ const Value t185701[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t185702 = T6_78838; ({ const Value t185703[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t185702, NM(559), SITE(117485), t185703, uint32_t(1)); }); })}; invoke(t185700, NM(476), SITE(117486), t185701, uint32_t(5)); }); });
(void)({ const Value t185704 = T6_78838; ({ const Value t185705[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t185704, NM(24), SITE(117487), t185705, uint32_t(3)); }); });
return undefined;
}
// tortoise 90931
Value w12937(const Call& c) { (void)c;     Value K2_79204 = c[0]; Value q2_79205 = c[1]; Value T6_79206 = c[2]; 
Value X_79207 = ({ Value t186932 = get(q2_79205, NM(103), SITE(118300)); add(t186932, Value((2.4 * std::sin(({ double t186931 = (num(get(K2_79204, NM(502), SITE(118301))) * 0.02); (t186931 + (num(({ const Value t186929 = T6_79206; ({ const Value t186930[] = {Value(1.0)}; invoke(t186929, NM(61), SITE(118302), t186930, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t186933 = K2_79204; ({ const Value t186934[] = {TX(1474), X_79207, get(q2_79205, NM(493), SITE(118303)), made(SHAPE(1914), {Value(((std::cos(({ double t186937 = (num(get(K2_79204, NM(502), SITE(118304))) * 0.02); (t186937 + (num(({ const Value t186935 = T6_79206; ({ const Value t186936[] = {Value(1.0)}; invoke(t186935, NM(61), SITE(118305), t186936, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_79204, NM(502), SITE(118306))) * 1.4)), TX(12572)})}; invoke(t186933, NM(1152), SITE(118307), t186934, uint32_t(4)); }); });
return undefined;
}
// tiedhorse 90958
Value w12941(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79227 = c[0]; Value q2_79228 = c[1]; Value T6_79229 = c[2]; 
Value P15_79230 = ({ const Value t186992[] = {K2_79227, q2_79228, T6_79229}; call(G.straight2_2864, undefined, t186992, uint32_t(3)); }); Value wood5_79231 = ({ const Value t186993 = T6_79229; ({ const Value t186994[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t186993, NM(204), SITE(118357), t186994, uint32_t(1)); }); });
(void)({ const Value t186995 = P15_79230; ({ const Value t186996[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood5_79231, Value(Jmax(1.6, (0.1 * num(get(T6_79229, NM(302), SITE(118358))))))}; invoke(t186995, NM(210), SITE(118359), t186996, uint32_t(3)); }); });
{ double j_79232 = 0.0;
for (; ({ double t187000 = j_79232; (t187000 < (1.0 + double(i32((num(({ const Value t186998 = T6_79229; ({ const Value t186999[] = {Value(1.0)}; invoke(t186998, NM(61), SITE(118360), t186999, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_79232 = (j_79232 + 1.0))) {
(void)({ const Value t187001 = K2_79227; ({ const Value t187002[] = {TX(2138), Value(({ double t187003 = (num(get(q2_79228, NM(103), SITE(118361))) - 1.2); (t187003 + (j_79232 * 2.6)); })), add(get(q2_79228, NM(493), SITE(118362)), Value(0.4)), made(SHAPE(1927), {Value((truthy(j_79232) ? (-1.0) : 1.0)), Value(0.28), ({ Value t187006 = listed({TX(12535), TX(12536), TX(897)}); element(t187006, double(i32((num(({ const Value t187004 = T6_79229; ({ const Value t187005[] = {Value((2.0 + j_79232))}; invoke(t187004, NM(61), SITE(118363), t187005, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(12538), Value(({ double t187007 = (num(get(K2_79227, NM(502), SITE(118364))) * 1.6); (t187007 + j_79232); }))})}; invoke(t187001, NM(1152), SITE(118365), t187002, uint32_t(4)); }); });
} }
if (less(({ const Value t187008 = T6_79229; ({ const Value t187009[] = {Value(5.0)}; invoke(t187008, NM(61), SITE(118366), t187009, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t187010 = K2_79227; ({ const Value t187011[] = {add(get(q2_79228, NM(103), SITE(118367)), Value(3.0)), get(q2_79228, NM(493), SITE(118368)), ({ Obj* t187012 = object(3); copyInto(t187012, ({ const Value t187013[] = {K2_79227, Value(Jmod(num(get(q2_79228, NM(495), SITE(118369))), 61.0))}; call(G.cowboy_2866, undefined, t187013, uint32_t(2)); })); t187012->put(NM(361), TX(500)); t187012->put(NM(370), Value((-1.0))); Value{t187012}; })}; invoke(t187010, NM(505), SITE(118370), t187011, uint32_t(3)); }); });
}
return undefined;
}
// reservoir 91485
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value X_79538 = c[0]; Value z_79539 = c[1]; Value base11_79540 = c[2]; Value k_79541 = c[3]; Value sd_79542 = c[4]; Value more8_79543 = restArgs(c, 5); 
Value h4_79544 = ({ Arr* t187786 = array(6); t187786->push(X_79538); t187786->push(z_79539); t187786->push(base11_79540); t187786->push(k_79541); t187786->push(sd_79542); spread(t187786, more8_79543); const Value t187786r = call(G.shore2_2890, undefined, t187786->a, uint32_t(t187786->n)); keep(t187786); t187786r; }); double up6_79545 = (num(h4_79544) - num(get(G.LEVEL5_2882, NM(1642), SITE(118835))));
if ((less(z_79539, Value(460.0), 0) || (up6_79545 < 4.0))) {
return h4_79544;
}
double w_79546 = ((num(z_79539) * 0.26) + 90.0); double a2_79547 = (1.0 - std::fabs(num(({ const Value t187787[] = {sd_79542, add(Value(1750.0), k_79541), Value((num(X_79538) / w_79546))}; call(G.noise_269, undefined, t187787, uint32_t(3)); })))); double b_79548 = (1.0 - std::fabs(num(({ const Value t187788[] = {sd_79542, add(Value(1755.0), k_79541), Value((num(X_79538) / (w_79546 * 0.34)))}; call(G.noise_269, undefined, t187788, uint32_t(3)); })))); double d_79549 = (1.0 - std::fabs(num(({ const Value t187789[] = {sd_79542, add(Value(1758.0), k_79541), Value((num(X_79538) / (w_79546 * 0.12)))}; call(G.noise_269, undefined, t187789, uint32_t(3)); }))));
return Value((num(h4_79544) - (Jmin((up6_79545 - 3.0), (w_79546 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_79547, 2.2))) - (((0.26 * b_79548) * b_79548) * a2_79547)) - ((0.12 * d_79549) * b_79548)))));
}
// function 91495
Value w13002(const Call& c) { (void)c;   const Value k_79553 = c.fn->held_()[0];  Value R6_79555 = c[0]; 
return Value((truthy(element(R6_79555, k_79553)) ? 1.0 : 0.0));
}
// species 92362
Value w13067(const Call& c) { (void)c;     Value r4_79774 = c[0]; 
return (less(r4_79774, Value(0.7), 0) ? listed({TX(2014), Value(0.3), Value(0.8)}) : listed({TX(26), Value(0.3), Value(0.7)}));
}
// species 92433
Value w13070(const Call& c) { (void)c;     Value r4_79777 = c[0]; 
return (less(r4_79777, Value(0.4), 0) ? listed({TX(2567), Value(2.2), Value(5.0)}) : (less(r4_79777, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_79777, Value(0.8), 0) ? listed({TX(12810), Value(7.0), Value(13.0)}) : listed({TX(542), Value(0.7), Value(3.0)}))));
}
// day5 93158
Value w13093(const Call& c) { (void)c;     Value e_79838 = c[0]; 
return Value(less(get(e_79838, NM(65), SITE(119080)), Value(0.6), 0));
}
// tradepost 93769
Value w13159(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80201 = c[0]; Value i_80202 = c[1]; Value T6_80203 = c[2]; 
Value P15_80204 = ({ const Value t189012[] = {K2_80201, T6_80203}; call(G.kit3_2978, undefined, t189012, uint32_t(2)); }); Value Q6_80205 = ({ const Value t189013[] = {K2_80201, get(T6_80203, NM(477), SITE(119514)), get(T6_80203, NM(8), SITE(119515)), get(T6_80203, NM(302), SITE(119516)), get(T6_80203, NM(49), SITE(119517))}; call(G.pen4_2825, undefined, t189013, uint32_t(5)); }); Value log_80206 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t189014 = P15_80204; ({ const Value t189015[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_80206}; invoke(t189014, NM(476), SITE(119518), t189015, uint32_t(5)); }); });
(void)({ const Value t189016 = P15_80204; ({ const Value t189017[] = {({ const Value t189018 = global(NM(122), SITE(119519)); ({ const Value t189019[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13160, "", 2, {}, 2))}; invoke(t189018, NM(123), SITE(119520), t189019, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t189016, NM(210), SITE(119521), t189017, uint32_t(3)); }); });
(void)({ const Value t189020 = P15_80204; ({ const Value t189021[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t189020, NM(476), SITE(119522), t189021, uint32_t(5)); }); });
(void)({ const Value t189022 = P15_80204; ({ const Value t189023[] = {({ Value t189024 = listed({TX(11891), TX(12841), TX(12842)}); element(t189024, Jmod(num(get(i_80202, NM(492), SITE(119523))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t189022, NM(39), SITE(119524), t189023, uint32_t(5)); }); });
(void)({ const Value t189025 = P15_80204; ({ const Value t189026[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_80202, NM(492), SITE(119525)), made(SHAPE(513), {Value(1.0)})}; invoke(t189025, NM(569), SITE(119526), t189026, uint32_t(10)); }); });
(void)({ const Value t189027 = P15_80204; ({ const Value t189028[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_80202, NM(492), SITE(119527)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t189027, NM(569), SITE(119528), t189028, uint32_t(10)); }); });
(void)({ const Value t189029 = P15_80204; ({ const Value t189030[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t189029, NM(476), SITE(119529), t189030, uint32_t(5)); }); });
(void)({ const Value t189031 = P15_80204; ({ const Value t189032[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t189031, NM(562), SITE(119530), t189032, uint32_t(2)); }); });
(void)({ const Value t189033 = P15_80204; ({ const Value t189034[] = {({ const Value t189035 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t189036[] = {Value(function(w13161, "", 1, {}, 2))}; invoke(t189035, NM(16), SITE(119531), t189036, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P15_80204, NM(302), SITE(119532))))))}; invoke(t189033, NM(210), SITE(119533), t189034, uint32_t(3)); }); });
(void)({ const Value t189037 = P15_80204; ({ const Value t189038[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t189037, NM(210), SITE(119534), t189038, uint32_t(3)); }); });
if (less(get(get(K2_80201, NM(501), SITE(119535)), NM(489), SITE(119536)), Value(0.2), 0)) {
{ double e_80210 = 0.0;
for (; (e_80210 < 4.0); (e_80210 = (e_80210 + 1.0))) {
{
double a2_80211 = ((-11.6) + (e_80210 * 2.5));
(void)({ const Value t189040 = P15_80204; ({ const Value t189041[] = {Value(a2_80211), Value(0.3), Value(1.8), Value(0.9), ({ Value t189042 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t189042, e_80210); })}; invoke(t189040, NM(476), SITE(119537), t189041, uint32_t(5)); }); });
(void)({ const Value t189043 = P15_80204; ({ const Value t189044[] = {Value(a2_80211), Value(0.65), Value(1.8), Value(0.2), ({ Value t189045 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t189045, e_80210); }), Value(false)}; invoke(t189043, NM(476), SITE(119538), t189044, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t189046 = P15_80204; ({ const Value t189047[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P15_80204, NM(190), SITE(119539)), Value(1.8)}; invoke(t189046, NM(210), SITE(119540), t189047, uint32_t(3)); }); });
(void)({ const Value t189048 = P15_80204; ({ const Value t189049[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t189048, NM(562), SITE(119541), t189049, uint32_t(2)); }); });
(void)({ const Value t189050[] = {K2_80201, Q6_80205, TX(12843), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_2822, NM(1107), SITE(119542)), ({ const Value t189051[] = {K2_80201, get(i_80202, NM(492), SITE(119543))}; call(G.flick2_2829, undefined, t189051, uint32_t(2)); })}; call(G.neonText_2828, undefined, t189050, uint32_t(8)); });
(void)({ const Value t189052 = P15_80204; ({ const Value t189053[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t189052, NM(562), SITE(119544), t189053, uint32_t(2)); }); });
(void)({ const Value t189054 = P15_80204; ({ const Value t189055[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t189054, NM(210), SITE(119545), t189055, uint32_t(3)); }); });
(void)({ const Value t189056[] = {K2_80201, i_80202, Value((num(get(i_80202, NM(493), SITE(119546))) - 1.0)), listed({listed({Value((-22.0)), TX(187), element(G.PAINT_2988, 4.0)}), listed({Value(9.0), TX(757), TX(12844), Value(1.0), Value(7.0)})})}; call(G.cars2_2985, undefined, t189056, uint32_t(4)); });
(void)({ const Value t189057[] = {K2_80201, i_80202, Value((num(get(i_80202, NM(493), SITE(119547))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1592), {Value(2.0), TX(12503), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(276), {Value(1.0), TX(1074)})})})}; call(G.people3_2984, undefined, t189057, uint32_t(4)); });
return undefined;
}
// function 94920
Value w13272(const Call& c) { (void)c;   const Value q2_80899 = c.fn->held_()[0]; const Value K2_80898 = c.fn->held_()[1];  Value X_80906 = c[0]; 
return (less(get(q2_80899, NM(493), SITE(120796)), Value(52.0), 0) ? ({ const Value t191050 = get(K2_80898, NM(500), SITE(120791)); ({ const Value t191051[] = {X_80906}; invoke(t191050, NM(42), SITE(120792), t191051, uint32_t(1)); }); }) : ({ const Value t191052 = get(K2_80898, NM(104), SITE(120793)); ({ const Value t191053[] = {X_80906, get(q2_80899, NM(493), SITE(120794))}; invoke(t191052, NM(81), SITE(120795), t191053, uint32_t(2)); }); }));
}
// h4 94941
Value f13279(double j_80938, Value q2_80930, Box* e_80935) { Globals& G = *now_; 
return ({ const Value t191093[] = {get(q2_80930, NM(495), SITE(120825)), e_80935->v, Value((j_80938 + 60.0))}; call(G.hash_268, undefined, t191093, uint32_t(3)); });
}
// ropeteam 95094
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81033 = c[0]; Value q2_81034 = c[1]; Value T6_81035 = c[2]; 
Value P15_81036 = f477(K2_81033, T6_81035, undefined);
(void)({ const Value t191345 = P15_81036; ({ const Value t191346[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t191345, NM(562), SITE(121005), t191346, uint32_t(2)); }); });
(void)({ const Value t191347 = P15_81036; ({ const Value t191348[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t191347, NM(215), SITE(121006), t191348, uint32_t(2)); }); });
(void)({ const Value t191349 = P15_81036; ({ const Value t191350[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t191349, NM(210), SITE(121007), t191350, uint32_t(3)); }); });
double b_81037 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t191351 = (num(get(K2_81033, NM(502), SITE(121008))) * 0.1); add(Value(t191351), get(q2_81034, NM(495), SITE(121009))); })))))));
(void)({ const Value t191352 = P15_81036; ({ const Value t191353[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_81037 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t191352, NM(210), SITE(121010), t191353, uint32_t(3)); }); });
(void)({ const Value t191354[] = {K2_81033, get(q2_81034, NM(493), SITE(121011)), ({ const Value t191355 = P15_81036; ({ const Value t191356[] = {Value((-1.6))}; invoke(t191355, NM(477), SITE(121012), t191356, uint32_t(1)); }); }), ({ const Value t191357 = P15_81036; ({ const Value t191358[] = {Value((b_81037 - 0.85))}; invoke(t191357, NM(560), SITE(121013), t191358, uint32_t(1)); }); }), Value(((num(get(q2_81034, NM(495), SITE(121014))) * 3.0) + 9.0)), made(SHAPE(1964), {Value(1.0), TX(12881), TX(12882), Value(4.0), TX(12883), made(SHAPE(1704), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K2_81033, NM(502), SITE(121015))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_3005, undefined, t191354, uint32_t(6)); });
(void)({ const Value t191359[] = {K2_81033, q2_81034, Value((-3.8)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(4.0), TX(2319)})}; call(G.one7_3004, undefined, t191359, uint32_t(4)); });
(void)({ const Value t191360[] = {K2_81033, q2_81034, Value(5.8), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191360, uint32_t(5)); });
return undefined;
}
// beachchairs 95628
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81353 = c[0]; Value q2_81354 = c[1]; Value T6_81355 = c[2]; 
if (!truthy(({ const Value t192127[] = {K2_81353, q2_81354}; call(G.byWater_2999, undefined, t192127, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t192128[] = {K2_81353}; call(G.day7_3003, undefined, t192128, uint32_t(1)); })) || less(get(get(K2_81353, NM(501), SITE(121475)), NM(489), SITE(121476)), Value(0.3), 1))) {
return undefined;
}
Value P15_81356 = f477(K2_81353, T6_81355, undefined);
{ double e_81357 = 0.0;
for (; (e_81357 < 4.0); (e_81357 = (e_81357 + 1.0))) {
{
double a2_81358 = ((-4.0) + (e_81357 * 2.2));
(void)({ const Value t192130 = P15_81356; ({ const Value t192131[] = {listed({listed({listed({Value((a2_81358 - 0.44)), Value(0.42)}), listed({Value((a2_81358 + 0.26)), Value(0.34)}), listed({Value((a2_81358 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_81358 - 0.4)), Value(0.0)}), listed({Value((a2_81358 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_81358 + 0.3)), Value(0.0)}), listed({Value((a2_81358 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_81358 - 0.44)), Value(0.66)}), listed({Value((a2_81358 + 0.38)), Value(0.62)})})}), ({ Value t192132 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t192132, double(i32(e_81357) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T6_81355, NM(302), SITE(121477))))))}; invoke(t192130, NM(210), SITE(121478), t192131, uint32_t(3)); }); });
if (!(e_81357 == 2.0)) {
(void)({ const Value t192133[] = {K2_81353, q2_81354, Value((a2_81358 + 0.06)), made(SHAPE(1996), {({ Value t192134 = listed({TX(1465), TX(1320), TX(1320), TX(1463)}); element(t192134, e_81357); }), ((e_81357 == 3.0) ? TX(1259) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_81357) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81357)}; call(G.doer_3006, undefined, t192133, uint32_t(5)); });
}
}
} }
return undefined;
}
// blast 95838
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81474 = c[0]; Value q2_81475 = c[1]; Value T6_81476 = c[2]; 
double t_81477 = Jmod(num(({ Value t192424 = get(K2_81474, NM(502), SITE(121653)); add(t192424, Value((num(({ const Value t192422 = T6_81476; ({ const Value t192423[] = {Value(1.0)}; invoke(t192422, NM(61), SITE(121654), t192423, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_81478 = get(T6_81476, NM(7), SITE(121655)); Value m3_81479 = get(T6_81476, NM(302), SITE(121656));
if ((t_81477 > 30.0)) {
return undefined;
}
Value col_81480 = ({ const Value t192425 = K2_81474; ({ const Value t192426[] = {get(get(K2_81474, NM(207), SITE(121657)), NM(579), SITE(121658)), ({ const Value t192427 = get(K2_81474, NM(207), SITE(121659)); ({ const Value t192428[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t192427, NM(193), SITE(121660), t192428, uint32_t(1)); }); }), Value(0.7)}; invoke(t192425, NM(556), SITE(121661), t192426, uint32_t(3)); }); });
{ double e_81481 = 0.0;
for (; (e_81481 < 9.0); (e_81481 = (e_81481 + 1.0))) {
{
Value u_81482 = ({ const Value t192430[] = {Value(((t_81477 - (e_81481 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t192430, uint32_t(3)); });
if (less(u_81482, Value(0.0), 2)) {
continue;
}
double h4_81483 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_81482) * 3.4))), 3.0))); double a2_81484 = ((e_81481 - 4.0) * 15.0);
(void)({ Value t192435 = get(K2_81474, NM(186), SITE(121662)); Value t192436 = add(x_81478, Value(((a2_81484 + (26.0 * num(u_81482))) * num(m3_81479)))); double t192437 = ({ Value t192432 = get(T6_81476, NM(8), SITE(121663)); (num(t192432) - ((6.0 + (h4_81483 * (0.7 + (0.5 * num(({ const Value t192431[] = {Value(e_81481), Value(3.0)}; call(G.hash_268, undefined, t192431, uint32_t(2)); })))))) * num(m3_81479))); }); double t192438 = ((9.0 + (22.0 * num(u_81482))) * num(m3_81479)); double t192439 = ({ double t192434 = (0.62 * (1.0 - num(u_81482))); (t192434 * num(({ const Value t192433[] = {u_81482, Value(0.0), Value(0.02)}; call(G.ease_267, undefined, t192433, uint32_t(3)); }))); }); f425(t192435, t192436, Value(t192437), t192438, col_81480, Value(t192439), Value(e_81481)); });
}
} }
return undefined;
}
// mulecorral 96665
Value w13462(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82023 = c[0]; Value i_82024 = c[1]; Value T6_82025 = c[2]; 
Value P15_82026 = ({ const Value t193912[] = {K2_82023, ({ const Value t193913[] = {K2_82023, i_82024, T6_82025}; call(G.atRoad_3022, undefined, t193913, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193912, uint32_t(2)); });
(void)({ const Value t193914 = P15_82026; ({ const Value t193915[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t193914, NM(476), SITE(122550), t193915, uint32_t(5)); }); });
(void)({ const Value t193916 = P15_82026; ({ const Value t193917[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t193918 = P15_82026; ({ const Value t193919[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t193918, NM(565), SITE(122551), t193919, uint32_t(1)); }); })}; invoke(t193916, NM(562), SITE(122552), t193917, uint32_t(2)); }); });
(void)({ const Value t193920 = P15_82026; ({ const Value t193921[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t193920, NM(476), SITE(122553), t193921, uint32_t(5)); }); });
Value l_82027 = Value(array());
for (Walk t193922(listed({Value(0.5), Value(1.0), Value(1.45)})); t193922.next();) { Value b_82028 = t193922.now();
(void)({ const Value t193923 = l_82027; ({ const Value t193924[] = {listed({listed({Value((-10.0)), b_82028}), listed({Value(16.0), b_82028})})}; invoke(t193923, NM(2), SITE(122554), t193924, uint32_t(1)); }); });
}
{ double e_82029 = 0.0;
for (; (e_82029 < 11.0); (e_82029 = (e_82029 + 1.0))) {
(void)({ const Value t193926 = l_82027; ({ const Value t193927[] = {listed({listed({Value(((-10.0) + (e_82029 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_82029 * 2.6))), Value(1.6)})})}; invoke(t193926, NM(2), SITE(122555), t193927, uint32_t(1)); }); });
} }
{ double e_82030 = 0.0;
for (; (e_82030 < 7.0); (e_82030 = (e_82030 + 1.0))) {
{
Value h4_82031 = ({ const Value t193929[] = {get(i_82024, NM(492), SITE(122556)), Value(e_82030)}; call(G.hash_268, undefined, t193929, uint32_t(2)); });
(void)({ const Value t193930 = K2_82023; ({ const Value t193931[] = {TX(1218), add(Value(({ double t193932 = (num(get(i_82024, NM(103), SITE(122557))) - 7.0); (t193932 + (e_82030 * 3.1)); })), h4_82031), Value((num(get(i_82024, NM(493), SITE(122558))) - 0.1)), made(SHAPE(2013), {Value((less(h4_82031, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t193933[] = {Value(std::sin(({ double t193934 = (num(get(K2_82023, NM(502), SITE(122559))) * 0.15); (t193934 + (e_82030 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t193933, uint32_t(3)); }), ({ Value t193935 = get(K2_82023, NM(502), SITE(122560)); add(t193935, Value(e_82030)); }), ({ Value t193936 = listed({TX(12874), TX(12991), TX(11638), TX(12542)}); element(t193936, double(i32((num(h4_82031) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t193930, NM(1152), SITE(122561), t193931, uint32_t(4)); }); });
}
} }
(void)({ const Value t193937 = P15_82026; ({ const Value t193938[] = {l_82027, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_82026, NM(302), SITE(122562))))))}; invoke(t193937, NM(210), SITE(122563), t193938, uint32_t(3)); }); });
{ double e_82032 = 0.0;
for (; (e_82032 < 4.0); (e_82032 = (e_82032 + 1.0))) {
(void)({ const Value t193940 = P15_82026; ({ const Value t193941[] = {listed({listed({Value(((-9.0) + (e_82032 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_82032 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_82032 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_82032 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_82032 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t193940, NM(562), SITE(122564), t193941, uint32_t(2)); }); });
} }
(void)({ const Value t193942 = P15_82026; ({ const Value t193943[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t193942, NM(476), SITE(122565), t193943, uint32_t(5)); }); });
(void)({ const Value t193944[] = {K2_82023, i_82024, Value((num(get(i_82024, NM(493), SITE(122566))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1905), {Value(1.0), Value(2.0), TX(12992), TX(1076)})}), listed({Value(8.0), made(SHAPE(1902), {Value((-1.0)), Value(2.0), TX(12891)})}), listed({Value(12.0), made(SHAPE(1949), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_3023, undefined, t193944, uint32_t(4)); });
(void)({ const Value t193945 = P15_82026; ({ const Value t193946[] = {Value(22.0), Value(0.0), Value(5.0), TX(541), Value(3.0)}; invoke(t193945, NM(574), SITE(122567), t193946, uint32_t(5)); }); });
return undefined;
}
// mango 97654
Value w13542(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194452[] = {Value(5.0), Value(function(w13543, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194452, uint32_t(2)); });
}
// springboks 98118
Value w13622(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82688 = c[0]; Value q2_82689 = c[1]; Value T6_82690 = c[2]; 
Value n3_82691 = ({ const Value t194869[] = {T6_82690, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_3098, undefined, t194869, uint32_t(4)); });
(void)f2981(K2_82688, q2_82689, T6_82690, TX(13043), n3_82691, 28.0, undefined);
double t_82692 = Jmod(num(({ double t194872 = (num(get(K2_82688, NM(502), SITE(123013))) * 0.045); add(Value(t194872), ({ const Value t194870 = T6_82690; ({ const Value t194871[] = {Value(3.0)}; invoke(t194870, NM(61), SITE(123014), t194871, uint32_t(1)); }); })); })), 1.0);
if ((t_82692 < 0.3)) {
{ double j_82693 = 0.0;
for (; (j_82693 < 3.0); (j_82693 = (j_82693 + 1.0))) {
{
double d_82694 = (less(({ const Value t194874 = T6_82690; ({ const Value t194875[] = {Value(4.0)}; invoke(t194874, NM(61), SITE(123015), t194875, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_82695 = (((t_82692 / 0.3) * 60.0) + (j_82693 * (-3.6))); double h4_82696 = std::fabs(std::sin(({ double t194876 = (num(get(K2_82688, NM(502), SITE(123016))) * 3.6); (t194876 + j_82693); })));
if (((a2_82695 > 0.0) && (a2_82695 < 52.0))) {
(void)({ const Value t194877 = K2_82688; ({ const Value t194878[] = {TX(13043), add(get(q2_82689, NM(103), SITE(123017)), Value((d_82694 * (a2_82695 - 26.0)))), Value((num(get(q2_82689, NM(493), SITE(123018))) - 1.0)), made(SHAPE(2039), {Value(d_82694), Value((1.5 * h4_82696)), ({ 0.0; undefined; })})}; invoke(t194877, NM(1152), SITE(123019), t194878, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 98645
Value w13689(const Call& c) { (void)c;   const double k_83071 = num(c.fn->held_()[0]);  Value q2_83077 = c[0]; 
return (({ double t196013 = std::fabs((num(element(q2_83077, 0.0)) - k_83071)); (t196013 < (num(element(q2_83077, 2.0)) * 0.5)); }) ? ({ Value t196012 = element(q2_83077, 1.0); add(t196012, Value(({ double t196011 = ((num(element(q2_83077, 2.0)) * 0.8) * 0.9); (t196011 * std::sqrt((1.0 - Jpow(({ double t196010 = (num(element(q2_83077, 0.0)) - k_83071); (t196010 / num(element(q2_83077, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// function 100216
Value w13846(const Call& c) { (void)c;   const Value P15_83792 = c.fn->held_()[0]; const Value mat5_83793 = c.fn->held_()[1];   
{ double e_83802 = 0.0;
for (; (e_83802 < 3.0); (e_83802 = (e_83802 + 1.0))) {
(void)({ const Value t198348 = P15_83792; ({ const Value t198349[] = {listed({listed({Value((2.1 + (e_83802 * 0.06))), Value((0.2 * e_83802))}), listed({Value((1.9 + (e_83802 * 0.06))), Value(((0.2 * e_83802) + 0.24))}), listed({Value((2.7 + (e_83802 * 0.06))), Value(((0.2 * e_83802) + 0.24))}), listed({Value((2.5 + (e_83802 * 0.06))), Value((0.2 * e_83802))})}), ({ const Value t198350[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_83793, undefined, t198350, uint32_t(1)); })}; invoke(t198348, NM(562), SITE(125294), t198349, uint32_t(2)); }); });
} }
return undefined;
}
// function 100455
Value w13871(const Call& c) { (void)c;   const Value K2_83872 = c.fn->held_()[0]; const Value i_83873 = c.fn->held_()[1]; const Value z_83876 = c.fn->held_()[2]; const Value P15_83878 = c.fn->held_()[3]; const Value mat5_83877 = c.fn->held_()[4];   
{ Box* e_83884 = box(Value(0.0));
for (bool t198611 = false;; t198611 = true) { if (t198611) { e_83884 = box(e_83884->v); (e_83884->v = Value((num(e_83884->v) + 1.0)));
 } if (!less(e_83884->v, Value(4.0), 0)) break;
(void)({ const Value t198612 = K2_83872; ({ const Value t198613[] = {made(SHAPE(1890), {Value(({ double t198614 = (num(get(i_83873, NM(103), SITE(125440))) - 17.0); (t198614 + (num(e_83884->v) * 11.0)); })), Value(({ double t198615 = (num(z_83876) - 1.2); (t198615 - (0.5 * double(i32(num(e_83884->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t198616 = get(i_83873, NM(492), SITE(125441)); add(t198616, Value((num(e_83884->v) * 13.0))); }))) & i32(4095.0))), Value(function(w13872, "r", 1, {i_83873, Value(reinterpret_cast<uint64_t>(e_83884), 0)}, 2))}), (equal(e_83884->v, Value(2.0)) ? TX(1685) : TX(1142)), made(SHAPE(1544), {Value(5.0), Value(9.0)})}; invoke(t198612, NM(1570), SITE(125442), t198613, uint32_t(3)); }); });
} }
{ double e_83886 = 0.0;
for (; (e_83886 < 13.0); (e_83886 = (e_83886 + 1.0))) {
{
bool w_83887 = (Jmod(e_83886, 4.0) == 0.0); double u_83888 = ({ double t198618 = (num(get(K2_83872, NM(502), SITE(125443))) * 0.12); (t198618 + (e_83886 * 1.7)); });
(void)({ const Value t198619 = K2_83872; ({ const Value t198620[] = {Value((({ double t198621 = (num(get(i_83873, NM(103), SITE(125444))) - 22.0); (t198621 + (e_83886 * 3.6)); }) + (w_83887 ? (1.5 * std::sin(u_83888)) : 0.0))), Value(({ double t198622 = (num(z_83876) - 2.4); (t198622 - (0.4 * Jmod(e_83886, 3.0))); })), ({ Obj* t198623 = object(7); copyInto(t198623, ({ const Value t198624 = K2_83872; ({ const Value t198625[] = {Value(double(i32(num(({ Value t198626 = get(i_83873, NM(492), SITE(125445)); add(t198626, Value(e_83886)); }))) & i32(1023.0)))}; invoke(t198624, NM(631), SITE(125446), t198625, uint32_t(1)); }); })); t198623->put(NM(370), Value(((std::cos(u_83888) > 0.0) ? 1.0 : (-1.0)))); t198623->put(NM(496), (w_83887 ? Value(((1.5 * std::sin(u_83888)) / 0.23)) : ({ 0.0; undefined; }))); t198623->put(NM(84), ((Jmod(e_83886, 3.0) == 1.0) ? TX(1389) : ({ 0.0; undefined; }))); t198623->put(NM(297), Value((truthy(Jmod(e_83886, 3.0)) ? 2.0 : 0.0))); t198623->put(NM(469), ({ Value t198627 = listed({TX(2172), TX(872), TX(13112)}); element(t198627, Jmod(e_83886, 3.0)); })); t198623->put(NM(361), ((Jmod(e_83886, 5.0) == 2.0) ? TX(498) : TX(500))); Value{t198623}; })}; invoke(t198619, NM(505), SITE(125447), t198620, uint32_t(3)); }); });
}
} }
(void)({ const Value t198628 = P15_83878; ({ const Value t198629[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t198630[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_83877, undefined, t198630, uint32_t(1)); })}; invoke(t198628, NM(562), SITE(125448), t198629, uint32_t(2)); }); });
(void)({ const Value t198631 = P15_83878; ({ const Value t198632[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t198633[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_83877, undefined, t198633, uint32_t(1)); })}; invoke(t198631, NM(562), SITE(125449), t198632, uint32_t(2)); }); });
return undefined;
}
// kite 102594
Value w14041(const Call& c) { (void)c;     Value K2_85066 = c[0]; Value q2_85067 = c[1]; Value T6_85068 = c[2]; 
const Value t201642 = T6_85068; needObject(t201642); Value m3_85069 = get(t201642, NM(302), SITE(127282)); const Value t201643 = K2_85066; needObject(t201643); Value c2_85070 = get(t201643, NM(186), SITE(127283)); Value time_85071 = get(t201643, NM(502), SITE(127284)); Value x12_85072 = ({ Value t201644 = get(T6_85068, NM(7), SITE(127285)); add(t201644, Value(((9.0 + (1.5 * std::sin((num(time_85071) * 0.31)))) * num(m3_85069)))); }); double y12_85073 = ({ Value t201646 = add(get(get(K2_85066, NM(476), SITE(127286)), NM(8), SITE(127287)), Value(96.0)); Jmax(num(t201646), ({ Value t201645 = get(T6_85068, NM(8), SITE(127288)); (num(t201645) - ((17.0 + (1.2 * std::sin((num(time_85071) * 0.47)))) * num(m3_85069))); })); }); double a2_85074 = ((-0.3) + (0.16 * std::sin((num(time_85071) * 0.8)))); double s2_85075 = Jmax((1.5 * num(m3_85069)), 7.0);
for (Walk t201647(listed({Value(0.0), Value(1.0)})); t201647.next();) { Value e_85076 = t201647.now();
(void)({ const Value t201648 = K2_85066; ({ const Value t201649[] = {({ Value t201650 = get(q2_85067, NM(103), SITE(127289)); add(t201650, Value((num(e_85076) * 0.9))); }), get(q2_85067, NM(493), SITE(127290)), ({ Obj* t201651 = object(4); copyInto(t201651, ({ const Value t201652 = K2_85066; ({ const Value t201653[] = {add(get(q2_85067, NM(495), SITE(127291)), e_85076)}; invoke(t201652, NM(631), SITE(127292), t201653, uint32_t(1)); }); })); t201651->put(NM(152), Value(0.7)); t201651->put(NM(361), (truthy(e_85076) ? TX(1413) : TX(500))); t201651->put(NM(370), Value(1.0)); Value{t201651}; })}; invoke(t201648, NM(505), SITE(127293), t201649, uint32_t(3)); }); });
}
(void)({ const Value t201654 = c2_85070; invoke(t201654, NM(119), SITE(127294), nullptr, uint32_t(0)); });
(void)({ const Value t201655 = c2_85070; ({ const Value t201656[] = {({ Value t201657 = get(T6_85068, NM(7), SITE(127295)); add(t201657, Value((0.3 * num(m3_85069)))); }), Value(({ Value t201658 = get(T6_85068, NM(8), SITE(127296)); (num(t201658) - (0.8 * num(m3_85069))); }))}; invoke(t201655, NM(326), SITE(127297), t201656, uint32_t(2)); }); });
(void)({ const Value t201659 = c2_85070; ({ const Value t201660[] = {Value(({ double t201661 = (num(add(get(T6_85068, NM(7), SITE(127298)), x12_85072)) / 2.0); (t201661 + (2.0 * num(m3_85069))); })), Value(({ double t201662 = (num(add(get(T6_85068, NM(8), SITE(127299)), Value(y12_85073))) / 2.0); (t201662 + (3.0 * num(m3_85069))); })), x12_85072, Value(y12_85073)}; invoke(t201659, NM(327), SITE(127300), t201660, uint32_t(4)); }); });
(void)({ const Value t201665 = ({ const Value t201663 = K2_85066; ({ const Value t201664[] = {get(get(K2_85066, NM(207), SITE(127301)), NM(49), SITE(127302)), Value(0.4)}; invoke(t201663, NM(555), SITE(127303), t201664, uint32_t(2)); }); }); set(c2_85070, NM(289), t201665, SITE(127304)); t201665; });
(void)({ const double t201666 = 0.7; set(c2_85070, NM(290), Value(t201666), SITE(127305)); t201666; });
(void)({ const Value t201667 = c2_85070; invoke(t201667, NM(291), SITE(127306), nullptr, uint32_t(0)); });
(void)({ const Value t201668 = c2_85070; invoke(t201668, NM(35), SITE(127307), nullptr, uint32_t(0)); });
(void)({ const Value t201669 = c2_85070; ({ const Value t201670[] = {x12_85072, Value(y12_85073)}; invoke(t201669, NM(187), SITE(127308), t201670, uint32_t(2)); }); });
(void)({ const Value t201671 = c2_85070; ({ const Value t201672[] = {Value(a2_85074)}; invoke(t201671, NM(279), SITE(127309), t201672, uint32_t(1)); }); });
(void)({ const Value t201673 = c2_85070; invoke(t201673, NM(119), SITE(127310), nullptr, uint32_t(0)); });
(void)({ const Value t201674 = c2_85070; ({ const Value t201675[] = {Value(0.0), Value((-s2_85075))}; invoke(t201674, NM(326), SITE(127311), t201675, uint32_t(2)); }); });
(void)({ const Value t201676 = c2_85070; ({ const Value t201677[] = {Value((s2_85075 * 1.5)), Value(((-s2_85075) * 0.3)), Value((s2_85075 * 1.2)), Value((s2_85075 * 0.5))}; invoke(t201676, NM(327), SITE(127312), t201677, uint32_t(4)); }); });
(void)({ const Value t201678 = c2_85070; ({ const Value t201679[] = {Value((s2_85075 * 0.4)), Value((s2_85075 * 0.1)), Value(0.0), Value((s2_85075 * 0.7))}; invoke(t201678, NM(327), SITE(127313), t201679, uint32_t(4)); }); });
(void)({ const Value t201680 = c2_85070; ({ const Value t201681[] = {Value(((-s2_85075) * 0.4)), Value((s2_85075 * 0.1)), Value(((-s2_85075) * 1.2)), Value((s2_85075 * 0.5))}; invoke(t201680, NM(327), SITE(127314), t201681, uint32_t(4)); }); });
(void)({ const Value t201682 = c2_85070; ({ const Value t201683[] = {Value(((-s2_85075) * 1.5)), Value(((-s2_85075) * 0.3)), Value(0.0), Value((-s2_85075))}; invoke(t201682, NM(327), SITE(127315), t201683, uint32_t(4)); }); });
(void)({ const Value t201691 = ({ const Value t201684 = K2_85066; ({ const Value t201685[] = {({ const Value t201686 = get(K2_85066, NM(207), SITE(127316)); ({ const Value t201687[] = {({ Value t201690 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t201690, double(i32((num(({ const Value t201688 = T6_85068; ({ const Value t201689[] = {Value(3.0)}; invoke(t201688, NM(61), SITE(127317), t201689, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t201686, NM(193), SITE(127318), t201687, uint32_t(1)); }); }), Value(0.95)}; invoke(t201684, NM(555), SITE(127319), t201685, uint32_t(2)); }); }); set(c2_85070, NM(27), t201691, SITE(127320)); t201691; });
(void)({ const Value t201692 = c2_85070; invoke(t201692, NM(204), SITE(127321), nullptr, uint32_t(0)); });
(void)({ const Value t201695 = ({ const Value t201693 = K2_85066; ({ const Value t201694[] = {get(K2_85066, NM(49), SITE(127322)), Value(0.7)}; invoke(t201693, NM(555), SITE(127323), t201694, uint32_t(2)); }); }); set(c2_85070, NM(289), t201695, SITE(127324)); t201695; });
(void)({ const Value t201696 = c2_85070; invoke(t201696, NM(291), SITE(127325), nullptr, uint32_t(0)); });
(void)({ const Value t201697 = c2_85070; invoke(t201697, NM(119), SITE(127326), nullptr, uint32_t(0)); });
(void)({ const Value t201698 = c2_85070; ({ const Value t201699[] = {Value(0.0), Value((s2_85075 * 0.7))}; invoke(t201698, NM(326), SITE(127327), t201699, uint32_t(2)); }); });
{ double e_85077 = 1.0;
for (; (e_85077 < 9.0); (e_85077 = (e_85077 + 1.0))) {
(void)({ const Value t201701 = c2_85070; ({ const Value t201702[] = {Value(((std::sin(({ double t201703 = (num(time_85071) * 3.0); (t201703 + e_85077); })) * s2_85075) * 0.14)), Value((s2_85075 * (0.7 + (e_85077 * 0.3))))}; invoke(t201701, NM(276), SITE(127328), t201702, uint32_t(2)); }); });
} }
(void)({ const Value t201704 = c2_85070; invoke(t201704, NM(291), SITE(127329), nullptr, uint32_t(0)); });
(void)({ const Value t201705 = c2_85070; invoke(t201705, NM(40), SITE(127330), nullptr, uint32_t(0)); });
return undefined;
}
// function 104032
Value w14106(const Call& c) { (void)c;   const double cy_85504 = num(c.fn->held_()[0]);  Value __85521 = c[0]; Value e_85522 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_85522) * 1.24))), Value((cy_85504 - (num(e_85522) * 0.84)))}), listed({Value(((-4.6) - (num(e_85522) * 1.24))), Value(((cy_85504 + 1.0) - (num(e_85522) * 0.84)))})});
}
// glasshouses 104299
Value w14134(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85717 = c[0]; Value i_85718 = c[1]; Value T6_85719 = c[2]; 
const Value t203570 = T6_85719; needObject(t203570); Value r4_85720 = get(t203570, NM(61), SITE(128498)); const Value t203571 = K2_85717; needObject(t203571); Value L5_85721 = get(t203571, NM(207), SITE(128499)); Value c2_85722 = get(t203571, NM(186), SITE(128500)); Value P15_85723 = ({ const Value t203572[] = {K2_85717, T6_85719}; call(G.P0_3254, undefined, t203572, uint32_t(2)); }); double n3_85724 = 9.0;
{ double y_85725 = 2.0;
for (; (y_85725 >= 0.0); (y_85725 = (y_85725 - 1.0))) {
{
double b_85726 = (y_85725 * 3.4);
{ double e_85727 = 0.0;
for (; (e_85727 < n3_85724); (e_85727 = (e_85727 + 1.0))) {
{
double a2_85728 = ({ double t203575 = ((e_85727 - (n3_85724 / 2.0)) * 8.4); (t203575 + (y_85725 * 2.0)); }); Value k_85729 = ({ const Value t203576[] = {get(i_85718, NM(492), SITE(128501)), Value(y_85725), Value(e_85727)}; call(G.hash_268, undefined, t203576, uint32_t(3)); }); Value q2_85730 = (less(k_85729, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_85729, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t203577 = P15_85723; ({ const Value t203578[] = {listed({listed({Value(a2_85728), Value(b_85726)}), listed({Value(a2_85728), Value((b_85726 + 2.4))}), listed({Value((a2_85728 + 0.4)), Value((b_85726 + 4.4)), Value((a2_85728 + 4.0)), Value((b_85726 + 4.5))}), listed({Value((a2_85728 + 7.6)), Value((b_85726 + 4.4)), Value((a2_85728 + 8.0)), Value((b_85726 + 2.4))}), listed({Value((a2_85728 + 8.0)), Value(b_85726)})}), ({ const Value t203579 = K2_85717; ({ const Value t203580[] = {({ const Value t203581 = K2_85717; ({ const Value t203582[] = {({ const Value t203583 = K2_85717; ({ const Value t203584[] = {({ const Value t203585 = L5_85721; ({ const Value t203586[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t203585, NM(193), SITE(128502), t203586, uint32_t(1)); }); }), get(L5_85721, NM(579), SITE(128503)), Value(0.25)}; invoke(t203583, NM(556), SITE(128504), t203584, uint32_t(3)); }); }), q2_85730, Value(({ double t203589 = (0.75 * num(get(L5_85721, NM(65), SITE(128505)))); (t203589 * num(({ const Value t203587 = L5_85721; ({ const Value t203588[] = {k_85729, Value(0.4)}; invoke(t203587, NM(154), SITE(128506), t203588, uint32_t(2)); }); }))); }))}; invoke(t203581, NM(556), SITE(128507), t203582, uint32_t(3)); }); })}; invoke(t203579, NM(555), SITE(128508), t203580, uint32_t(1)); }); })}; invoke(t203577, NM(747), SITE(128509), t203578, uint32_t(2)); }); });
if (less(get(T6_85719, NM(302), SITE(128510)), Value(1.8), 1)) {
(void)({ const Value t203590 = P15_85723; ({ const Value t203591[] = {listed({listed({listed({Value((a2_85728 + 2.6)), Value(b_85726)}), listed({Value((a2_85728 + 2.6)), Value((b_85726 + 4.3))})}), listed({listed({Value((a2_85728 + 5.4)), Value(b_85726)}), listed({Value((a2_85728 + 5.4)), Value((b_85726 + 4.3))})}), listed({listed({Value(a2_85728), Value((b_85726 + 2.4))}), listed({Value((a2_85728 + 8.0)), Value((b_85726 + 2.4))})})}), ({ const Value t203592 = K2_85717; ({ const Value t203593[] = {get(K2_85717, NM(49), SITE(128511)), Value(0.3)}; invoke(t203592, NM(555), SITE(128512), t203593, uint32_t(2)); }); }), Value(0.7)}; invoke(t203590, NM(210), SITE(128513), t203591, uint32_t(3)); }); });
}
(void)({ const Value t203594 = P15_85723; ({ const Value t203595[] = {Value((a2_85728 + 0.5)), Value((b_85726 + 0.1)), Value(7.0), Value(0.9), ({ const Value t203596 = T6_85719; ({ const Value t203597[] = {({ Value t203600 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t203600, Jmod(num(({ double t203599 = ({ double t203598 = e_85727; (t203598 + y_85725); }); add(Value(t203599), get(i_85718, NM(492), SITE(128514))); })), 4.0)); })}; invoke(t203596, NM(559), SITE(128515), t203597, uint32_t(1)); }); }), Value(false)}; invoke(t203594, NM(476), SITE(128516), t203595, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L5_85721, NM(65), SITE(128517)), Value(0.01), 1)) {
(void)({ const Value t203601[] = {K2_85717, ({ const Value t203602 = P15_85723; ({ const Value t203603[] = {Value(0.0)}; invoke(t203602, NM(477), SITE(128518), t203603, uint32_t(1)); }); }), ({ const Value t203604 = P15_85723; ({ const Value t203605[] = {Value(6.0)}; invoke(t203604, NM(560), SITE(128519), t203605, uint32_t(1)); }); }), Value((40.0 * num(get(T6_85719, NM(302), SITE(128520))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L5_85721, NM(65), SITE(128521)))))}; call(G.glow3_3175, undefined, t203601, uint32_t(6)); });
}
(void)({ r4_85720; undefined; });
(void)({ c2_85722; undefined; });
return undefined;
}
// nightfood 106122
Value w14277(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86799 = c[0]; Value i_86800 = c[1]; Value T6_86801 = c[2]; 
Value P15_86802 = ({ const Value t206635[] = {K2_86799, i_86800, T6_86801}; call(G.PT2_3291, undefined, t206635, uint32_t(3)); }); const Value t206636 = K2_86799; needObject(t206636); Value L5_86803 = get(t206636, NM(207), SITE(130322)); Value c2_86804 = get(t206636, NM(186), SITE(130323)); Value time_86805 = get(t206636, NM(502), SITE(130324)); double t_86807 = Jmod((Jmod(num(get(get(K2_86799, NM(268), SITE(130325)), NM(174), SITE(130326))), 24.0) + 24.0), 24.0); Value eve6_86808 = ({ Value t206639 = ({ const Value t206637[] = {Value(t_86807), Value(16.8), Value(18.6)}; call(G.ease_267, undefined, t206637, uint32_t(3)); }); add(t206639, Value(((t_86807 < 6.0) ? (1.0 - num(({ const Value t206638[] = {Value(t_86807), Value(0.0), Value(1.4)}; call(G.ease_267, undefined, t206638, uint32_t(3)); }))) : 0.0))); });
{ double e_86812 = 0.0;
for (; (e_86812 < 9.0); (e_86812 = (e_86812 + 1.0))) {
{
double a2_86813 = ((-22.0) + (e_86812 * 5.0));
(void)({ const Value t206641 = P15_86802; ({ const Value t206642[] = {listed({listed({listed({Value((a2_86813 + 1.9)), Value(0.8)}), listed({Value((a2_86813 + 1.9)), Value(2.7)})})}), ({ const Value t206643 = T6_86801; ({ const Value t206644[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t206643, NM(559), SITE(130327), t206644, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86801, NM(302), SITE(130328))))))}; invoke(t206641, NM(210), SITE(130329), t206642, uint32_t(3)); }); });
(void)({ const Value t206645 = P15_86802; ({ const Value t206646[] = {listed({listed({Value((a2_86813 - 0.1)), Value(2.3)}), listed({Value((a2_86813 + 0.5)), Value(2.75)}), listed({Value((a2_86813 + 1.9)), Value(2.95)}), listed({Value((a2_86813 + 3.3)), Value(2.75)}), listed({Value((a2_86813 + 3.9)), Value(2.3)})}), ({ const Value t206647 = T6_86801; ({ const Value t206648[] = {({ Value t206649 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t206649, Jmod(e_86812, 4.0)); })}; invoke(t206647, NM(559), SITE(130330), t206648, uint32_t(1)); }); })}; invoke(t206645, NM(562), SITE(130331), t206646, uint32_t(2)); }); });
(void)({ const Value t206650 = P15_86802; ({ const Value t206651[] = {Value(a2_86813), Value(0.0), Value(3.8), Value(0.85), ({ const Value t206652 = T6_86801; ({ const Value t206653[] = {({ Value t206654 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t206654, Jmod(e_86812, 3.0)); })}; invoke(t206652, NM(559), SITE(130332), t206653, uint32_t(1)); }); })}; invoke(t206650, NM(476), SITE(130333), t206651, uint32_t(5)); }); });
if (less(eve6_86808, Value(0.3), 1)) {
{ double k_86814 = 0.0;
for (; (k_86814 < 8.0); (k_86814 = (k_86814 + 1.0))) {
(void)({ const Value t206656 = P15_86802; ({ const Value t206657[] = {Value(((a2_86813 + 0.3) + (k_86814 * 0.45))), Value(1.0), Value(0.16), ({ const Value t206658 = T6_86801; ({ const Value t206659[] = {({ Value t206661 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t206661, Jmod(({ double t206660 = e_86812; (t206660 + k_86814); }), 3.0)); })}; invoke(t206658, NM(559), SITE(130334), t206659, uint32_t(1)); }); }), Value(false)}; invoke(t206656, NM(349), SITE(130335), t206657, uint32_t(5)); }); });
} }
}
if (less(eve6_86808, Value(0.05), 1)) {
{
(void)({ const Value t206662 = P15_86802; ({ const Value t206663[] = {listed({listed({listed({Value((a2_86813 + 0.2)), Value(0.85)}), listed({Value((a2_86813 + 0.2)), Value(2.0)})})}), get(T6_86801, NM(49), SITE(130336)), Value(0.9)}; invoke(t206662, NM(210), SITE(130337), t206663, uint32_t(3)); }); });
(void)({ Value t206668 = add(add(get(i_86800, NM(103), SITE(130338)), Value(a2_86813)), Value(2.0)); Value t206669 = add(get(i_86800, NM(493), SITE(130339)), Value(0.5)); f14278(t206668, t206669, ({ Obj* t206664 = object(3); copyInto(t206664, ({ const Value t206665 = K2_86799; ({ const Value t206666[] = {({ Value t206667 = get(i_86800, NM(492), SITE(130340)); add(t206667, Value(e_86812)); })}; invoke(t206665, NM(631), SITE(130341), t206666, uint32_t(1)); }); })); t206664->put(NM(370), Value((truthy(double(i32(e_86812) & i32(1.0))) ? 1.0 : (-1.0)))); t206664->put(NM(460), TX(12930)); Value{t206664}; }), c2_86804, P15_86802, K2_86799); });
{ double q2_86815 = 0.0;
for (; (q2_86815 < 4.0); (q2_86815 = (q2_86815 + 1.0))) {
{
Value u_86816 = ({ double t206671 = q2_86815; f417(time_86805, 0.2, t206671, Value(4.0), Value((e_86812 * 0.13))); });
if ((Jmod(e_86812, 2.0) == 0.0)) {
(void)({ Value t206680 = ({ const Value t206672 = P15_86802; ({ const Value t206673[] = {add(Value((a2_86813 + 1.5)), u_86816)}; invoke(t206672, NM(477), SITE(130342), t206673, uint32_t(1)); }); }); Value t206681 = ({ const Value t206674 = P15_86802; ({ const Value t206675[] = {Value((1.2 + (4.6 * num(u_86816))))}; invoke(t206674, NM(560), SITE(130343), t206675, uint32_t(1)); }); }); double t206682 = ({ double t206676 = (0.3 + (1.3 * num(u_86816))); (t206676 * num(get(T6_86801, NM(302), SITE(130344)))); }); Value t206683 = ({ const Value t206677 = K2_86799; ({ const Value t206678[] = {get(L5_86803, NM(579), SITE(130345)), G.WARM17_3286, Value((0.4 * num(get(L5_86803, NM(65), SITE(130346)))))}; invoke(t206677, NM(556), SITE(130347), t206678, uint32_t(3)); }); }); double t206684 = ({ double t206679 = (0.36 * num(eve6_86808)); (t206679 * (1.0 - num(u_86816))); }); f425(c2_86804, t206680, t206681, t206682, t206683, Value(t206684), Value(q2_86815)); });
}
}
} }
}
}
}
} }
{ double e_86817 = 0.0;
for (; (e_86817 < 8.0); (e_86817 = (e_86817 + 1.0))) {
if ((less(eve6_86808, Value(0.3), 1) || (e_86817 < 2.0))) {
(void)({ double t206695 = ({ double t206688 = ({ double t206686 = (num(get(i_86800, NM(103), SITE(130348))) - 20.0); (t206686 + (e_86817 * 5.6)); }); (t206688 + (1.6 * std::sin(({ double t206687 = (num(time_86805) * 0.15); (t206687 + (e_86817 * 2.0)); })))); }); double t206696 = (num(get(i_86800, NM(493), SITE(130349))) - 1.8); f14278(Value(t206695), Value(t206696), ({ Obj* t206689 = object(3); copyInto(t206689, ({ const Value t206690 = K2_86799; ({ const Value t206691[] = {Value(({ double t206692 = Jmod(num(get(i_86800, NM(492), SITE(130350))), 50.0); (t206692 + e_86817); }))}; invoke(t206690, NM(631), SITE(130351), t206691, uint32_t(1)); }); })); t206689->put(NM(370), Value(((std::cos(({ double t206693 = (num(time_86805) * 0.15); (t206693 + (e_86817 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t206689->put(NM(496), (truthy(Jmod(e_86817, 3.0)) ? Value(({ double t206694 = (num(time_86805) * 2.4); (t206694 + e_86817); })) : ({ 0.0; undefined; }))); Value{t206689}; }), c2_86804, P15_86802, K2_86799); });
}
} }
for (Walk t206697(listed({Value((-26.0)), Value(25.0)})); t206697.next();) { Value a2_86818 = t206697.now();
(void)({ Value t206700 = add(get(i_86800, NM(103), SITE(130352)), a2_86818); Value t206701 = get(i_86800, NM(493), SITE(130353)); double t206702 = double(i32(num(a2_86818)) & i32(7.0)); Value t206703 = get(T6_86801, NM(559), SITE(130354)); Value t206704 = ({ 0.0; undefined; }); f2980(K2_86799, TX(2239), t206700, t206701, Value(10.0), Value(t206702), t206703, t206704, ({ const Value t206698 = P15_86802; ({ const Value t206699[] = {Value(0.0)}; invoke(t206698, NM(560), SITE(130355), t206699, uint32_t(1)); }); })); });
}
if (less(get(L5_86803, NM(65), SITE(130356)), Value(0.01), 1)) {
{
(void)({ const Value t206705[] = {K2_86799, P15_86802, ({ const Value t206706 = global(NM(122), SITE(130357)); ({ const Value t206707[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14279, "", 2, {}, 2))}; invoke(t206706, NM(123), SITE(130358), t206707, uint32_t(2)); }); }), G.OIL_3289, eve6_86808, Value(2.4)}; call(G.lampRow_3234, undefined, t206705, uint32_t(6)); });
(void)({ const Value t206708[] = {K2_86799, ({ const Value t206709 = P15_86802; ({ const Value t206710[] = {Value(0.0)}; invoke(t206709, NM(477), SITE(130359), t206710, uint32_t(1)); }); }), ({ const Value t206711 = P15_86802; ({ const Value t206712[] = {Value(2.0)}; invoke(t206711, NM(560), SITE(130360), t206712, uint32_t(1)); }); }), Value((25.0 * num(get(T6_86801, NM(302), SITE(130361))))), G.OIL_3289, Value(({ double t206713 = (0.3 * num(eve6_86808)); (t206713 * num(get(L5_86803, NM(65), SITE(130362)))); }))}; call(G.glow3_3175, undefined, t206708, uint32_t(6)); });
}
}
return undefined;
}
// rainNorth 106556
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value d_87182 = c[0]; 
return Value(({ Value t207533 = ({ const Value t207531[] = {d_87182, Value(175.0), Value(215.0)}; call(G.ease_267, undefined, t207531, uint32_t(3)); }); (num(t207533) * (1.0 - num(({ const Value t207532[] = {d_87182, Value(262.0), Value(310.0)}; call(G.ease_267, undefined, t207532, uint32_t(3)); })))); }));
}
// function 108126
Value w14431(const Call& c) { (void)c;     Value e_87385 = c[0]; 
return Value(!equal(e_87385, TX(1123)));
}
// roof6 108221
Value f14448(double a2_87457, double y_87458, double h4_87459, double k_87460, Value P15_87444, Value red_87448, Value rim4_87449, Value T6_87443, Value gold2_87447) { 
(void)({ const Value t208267 = P15_87444; ({ const Value t208268[] = {listed({listed({Value((-a2_87457)), Value(y_87458)}), listed({Value(((-a2_87457) + (h4_87459 * k_87460))), Value((y_87458 + h4_87459))}), listed({Value((a2_87457 - (h4_87459 * k_87460))), Value((y_87458 + h4_87459))}), listed({Value(a2_87457), Value(y_87458)})}), red_87448}; invoke(t208267, NM(562), SITE(131292), t208268, uint32_t(2)); }); });
(void)({ const Value t208269 = P15_87444; ({ const Value t208270[] = {listed({listed({listed({Value(((-a2_87457) + 0.3)), Value((y_87458 + 0.35))}), listed({Value((a2_87457 - 0.3)), Value((y_87458 + 0.35))})})}), rim4_87449, Value(Jmax(1.4, (0.5 * num(get(T6_87443, NM(302), SITE(131293))))))}; invoke(t208269, NM(210), SITE(131294), t208270, uint32_t(3)); }); });
for (Walk t208271(listed({Value((-1.0)), Value(1.0)})); t208271.next();) { Value d_87461 = t208271.now();
(void)({ const Value t208272 = P15_87444; ({ const Value t208273[] = {listed({listed({Value((num(d_87461) * (a2_87457 - 0.3))), Value(y_87458)}), listed({Value((num(d_87461) * (a2_87457 + 1.2))), Value((y_87458 + 0.2)), Value((num(d_87461) * (a2_87457 + 1.7))), Value((y_87458 + 2.2))})}), null, gold2_87447, Value(Jmax(1.4, (0.24 * num(get(T6_87443, NM(302), SITE(131295))))))}; invoke(t208272, NM(747), SITE(131296), t208273, uint32_t(4)); }); });
}
return undefined;
}
// function 108287
Value w14457(const Call& c) { (void)c;     Value e_87500 = c[0]; 
return Value(less(get(e_87500, NM(65), SITE(131327)), Value(0.5), 0));
}
// gator 110961
Value w14661(const Call& c) { (void)c;     Value K2_88680 = c[0]; Value q2_88681 = c[1]; Value T6_88682 = c[2]; 
double n3_88683 = (1.0 + double(i32((num(({ const Value t211646 = T6_88682; ({ const Value t211647[] = {Value(1.0)}; invoke(t211646, NM(61), SITE(133290), t211647, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_88684 = 0.0;
for (; (j_88684 < n3_88683); (j_88684 = (j_88684 + 1.0))) {
(void)({ const Value t211649 = K2_88680; ({ const Value t211650[] = {TX(1450), ({ Value t211651 = get(q2_88681, NM(103), SITE(133291)); add(t211651, Value((j_88684 * 3.6))); }), ({ Value t211652 = get(q2_88681, NM(493), SITE(133292)); add(t211652, Value((0.5 * j_88684))); }), made(SHAPE(2124), {Value((less(({ const Value t211653 = T6_88682; ({ const Value t211654[] = {Value((3.0 + j_88684))}; invoke(t211653, NM(61), SITE(133293), t211654, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t211655 = listed({TX(13424), TX(13425), TX(13426)}); element(t211655, Jmod(j_88684, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t211656 = T6_88682; ({ const Value t211657[] = {Value((6.0 + j_88684))}; invoke(t211656, NM(61), SITE(133294), t211657, uint32_t(1)); }); })))))})}; invoke(t211649, NM(1152), SITE(133295), t211650, uint32_t(4)); }); });
} }
return undefined;
}
// function 112388
Value w14754(const Call& c) { Globals& G = *now_; (void)c;     Value __89228 = c[0]; Value e_89229 = c[1]; 
double a2_89230 = ({ double t213111 = (num(e_89229) / 10.0); (t213111 * G.TAU45_3475); });
return listed({listed({Value(((-14.0) + (std::cos(a2_89230) * 1.3))), Value((2.0 + (std::sin(a2_89230) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_89230) * 1.65))), Value((2.0 + (std::sin(a2_89230) * 1.65)))})});
}
// function 113656
Value w14882(const Call& c) { (void)c;   const Value a2_90129 = c.fn->held_()[0]; const double d_90131 = num(c.fn->held_()[1]); const double b_90130 = num(c.fn->held_()[2]);  Value u_90135 = c[0]; 
return listed({listed({Value((num(a2_90129) - (num(u_90135) * d_90131))), Value(((b_90130 + 0.11) + ((num(u_90135) - 0.3) * 0.15)))}), listed({Value((num(a2_90129) - (num(add(u_90135, Value(0.05))) * d_90131))), Value(((b_90130 + 0.12) + ((num(u_90135) - 0.3) * 0.15)))})});
}
// poolhotel 113974
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90255 = c[0]; Value i_90256 = c[1]; Value T6_90257 = c[2]; 
Value P15_90258 = ({ const Value t216315[] = {K2_90255, get(T6_90257, NM(477), SITE(135924)), add(({ const Value t216316 = K2_90255; ({ const Value t216317[] = {({ const Value t216318 = get(K2_90255, NM(500), SITE(135925)); ({ const Value t216319[] = {get(i_90256, NM(103), SITE(135926))}; invoke(t216318, NM(42), SITE(135927), t216319, uint32_t(1)); }); }), get(i_90256, NM(493), SITE(135928))}; invoke(t216316, NM(593), SITE(135929), t216317, uint32_t(2)); }); }), Value(1.0)), get(T6_90257, NM(302), SITE(135930)), get(T6_90257, NM(49), SITE(135931))}; call(G.pen5_3174, undefined, t216315, uint32_t(5)); }); Value mat5_90259 = ({ const Value t216320[] = {K2_90255}; call(G.near6_3171, undefined, t216320, uint32_t(1)); }); const Value t216321 = K2_90255; needObject(t216321); Value L5_90260 = get(t216321, NM(207), SITE(135932)); double w_90261 = 52.0; double a2_90262 = (-26.0); Value wall6_90263 = ({ const Value t216322[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_90259, undefined, t216322, uint32_t(1)); });
(void)({ const double t216323 = 0.9; set(get(K2_90255, NM(186), SITE(135933)), NM(290), Value(t216323), SITE(135934)); t216323; });
(void)({ const Value t216324 = P15_90258; ({ const Value t216325[] = {listed({listed({Value(a2_90262), Value(0.0)}), listed({Value(a2_90262), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_90262 + w_90261)), Value(30.0)}), listed({Value((a2_90262 + w_90261)), Value(0.0)})}), wall6_90263}; invoke(t216324, NM(747), SITE(135935), t216325, uint32_t(2)); }); });
{ double f3_90264 = 0.0;
for (; (f3_90264 < 8.0); (f3_90264 = (f3_90264 + 1.0))) {
{
double y_90265 = (5.0 + (f3_90264 * 3.2));
(void)({ const Value t216327 = P15_90258; ({ const Value t216328[] = {listed({listed({Value((a2_90262 + 1.0)), Value(y_90265)}), listed({Value((a2_90262 + 1.0)), Value((y_90265 + 1.7))}), listed({Value(0.0), Value(((y_90265 + 1.7) + ((0.4 * f3_90264) / 2.0))), Value(((a2_90262 + w_90261) - 1.0)), Value((y_90265 + 1.7))}), listed({Value(((a2_90262 + w_90261) - 1.0)), Value(y_90265)}), listed({Value(0.0), Value((y_90265 + ((0.4 * f3_90264) / 2.0))), Value((a2_90262 + 1.0)), Value(y_90265)})}), ({ const Value t216329 = K2_90255; ({ const Value t216330[] = {({ const Value t216331 = K2_90255; ({ const Value t216332[] = {({ const Value t216333 = L5_90260; ({ const Value t216334[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t216333, NM(193), SITE(135936), t216334, uint32_t(1)); }); }), get(L5_90260, NM(579), SITE(135937)), Value(0.2)}; invoke(t216331, NM(556), SITE(135938), t216332, uint32_t(3)); }); })}; invoke(t216329, NM(555), SITE(135939), t216330, uint32_t(1)); }); }), Value(false)}; invoke(t216327, NM(747), SITE(135940), t216328, uint32_t(3)); }); });
if (less(get(L5_90260, NM(65), SITE(135941)), Value(0.01), 1)) {
{ double e_90266 = 0.0;
for (; (e_90266 < 16.0); (e_90266 = (e_90266 + 1.0))) {
{
Value on14_90267 = ({ const Value t216336 = L5_90260; ({ const Value t216337[] = {({ const Value t216338[] = {get(i_90256, NM(492), SITE(135942)), Value(f3_90264), Value(e_90266)}; call(G.hash_268, undefined, t216338, uint32_t(3)); }), ({ const Value t216339[] = {get(i_90256, NM(492), SITE(135943)), Value(e_90266), Value((f3_90264 + 9.0))}; call(G.hash_268, undefined, t216339, uint32_t(3)); })}; invoke(t216336, NM(154), SITE(135944), t216337, uint32_t(2)); }); });
if (less(on14_90267, Value(0.03), 1)) {
(void)({ const Value t216340 = P15_90258; ({ const Value t216341[] = {Value(((a2_90262 + 2.0) + (e_90266 * 3.1))), Value(((y_90265 + 0.1) + ({ double t216342 = (0.2 * f3_90264); (t216342 * (1.0 - (std::fabs((e_90266 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t216343 = K2_90255; ({ const Value t216344[] = {G.WARM20_3535, Value((0.84 * num(on14_90267)))}; invoke(t216343, NM(555), SITE(135945), t216344, uint32_t(2)); }); }), Value(false)}; invoke(t216340, NM(476), SITE(135946), t216341, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t216345 = P15_90258; ({ const Value t216346[] = {({ const Value t216347 = global(NM(122), SITE(135947)); ({ const Value t216348[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14915, "", 2, {Value(a2_90262)}, 2))}; invoke(t216347, NM(123), SITE(135948), t216348, uint32_t(2)); }); }), wall6_90263, Value(1.4)}; invoke(t216345, NM(210), SITE(135949), t216346, uint32_t(3)); }); });
(void)({ const Value t216349 = P15_90258; ({ const Value t216350[] = {Value((a2_90262 - 2.0)), Value(0.0), Value((w_90261 + 4.0)), Value(3.6), ({ const Value t216351[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_90259, undefined, t216351, uint32_t(1)); })}; invoke(t216349, NM(476), SITE(135950), t216350, uint32_t(5)); }); });
(void)({ const Value t216352 = P15_90258; ({ const Value t216353[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t216354 = K2_90255; ({ const Value t216355[] = {({ const Value t216356 = K2_90255; ({ const Value t216357[] = {({ const Value t216358 = L5_90260; ({ const Value t216359[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t216358, NM(193), SITE(135951), t216359, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t216360 = L5_90260; ({ const Value t216361[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216360, NM(220), SITE(135952), t216361, uint32_t(4)); }); }))))}; invoke(t216356, NM(556), SITE(135953), t216357, uint32_t(3)); }); })}; invoke(t216354, NM(555), SITE(135954), t216355, uint32_t(1)); }); })}; invoke(t216352, NM(476), SITE(135955), t216353, uint32_t(5)); }); });
(void)({ Value t216364 = get(i_90256, NM(492), SITE(135956)); f615(K2_90255, P15_90258, Value((-9.0)), 0.0, 18.0, 3.2, t216364, ({ const Value t216362 = L5_90260; ({ const Value t216363[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216362, NM(220), SITE(135957), t216363, uint32_t(4)); }); })); });
(void)({ const Value t216365 = P15_90258; ({ const Value t216366[] = {({ Arr* t216367 = array(2); t216367->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t216367, ({ const Value t216368 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t216369[] = {Value(function(w14916, "", 1, {}, 2))}; invoke(t216368, NM(16), SITE(135958), t216369, uint32_t(1)); }); })); Value{t216367}; }), ({ const Value t216370[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_90259, undefined, t216370, uint32_t(1)); }), Value(1.4)}; invoke(t216365, NM(210), SITE(135959), t216366, uint32_t(3)); }); });
(void)({ const Value t216371[] = {K2_90255, P15_90258, TX(13493), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_3169, NM(1027), SITE(135960)), Value(1.0)}; call(G.neonText2_3177, undefined, t216371, uint32_t(8)); });
for (Walk t216372(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t216372.next();) { Value x_90271 = t216372.now();
(void)({ double t216374 = (10.0 + double(i32(num(x_90271)) & i32(3.0))); Value t216375 = add(x_90271, Value(40.0)); f3284(K2_90255, P15_90258, x_90271, Value(t216374), t216375, ({ const Value t216373[] = {G.LEAF3_3536}; call(mat5_90259, undefined, t216373, uint32_t(1)); }), TX(2240)); });
}
(void)({ const Value t216376 = P15_90258; ({ const Value t216377[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t216378[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_90259, undefined, t216378, uint32_t(1)); })}; invoke(t216376, NM(476), SITE(135961), t216377, uint32_t(5)); }); });
(void)({ const Value t216379 = P15_90258; ({ const Value t216380[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t216381[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_90259, undefined, t216381, uint32_t(1)); }), Value(false)}; invoke(t216379, NM(476), SITE(135962), t216380, uint32_t(6)); }); });
(void)({ const Value t216382 = P15_90258; ({ const Value t216383[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t216384[] = {G.CREAM6_3537}; call(mat5_90259, undefined, t216384, uint32_t(1)); }), Value(1.6)}; invoke(t216382, NM(210), SITE(135963), t216383, uint32_t(3)); }); });
if (truthy(({ const Value t216385[] = {K2_90255}; call(G.fair2_3549, undefined, t216385, uint32_t(1)); }))) {
{ double e_90272 = 0.0;
for (; (e_90272 < 4.0); (e_90272 = (e_90272 + 1.0))) {
{
(void)({ const Value t216387[] = {P15_90258, Value((13.0 + (e_90272 * 3.4))), ({ const Value t216388[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_90259, undefined, t216388, uint32_t(1)); }), Value(double(i32(e_90272) & i32(1.0)))}; call(G.lounger_3456, undefined, t216387, uint32_t(4)); });
(void)({ const Value t216389[] = {K2_90255, P15_90258, Value((14.4 + (e_90272 * 3.4))), Value(2.3), ({ const Value t216390[] = {({ Value t216391 = G.SHADE_3417; element(t216391, e_90272); })}; call(mat5_90259, undefined, t216390, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3457, undefined, t216389, uint32_t(6)); });
}
} }
}
return undefined;
}
// glades 114074
Value w14929(const Call& c) { Globals& G = *now_; (void)c;     Value X_90311 = c[0]; Value z_90312 = c[1]; Value base11_90313 = c[2]; Value k_90314 = c[3]; Value sd_90315 = c[4]; 
Value q2_90316 = ({ const Value t216428[] = {sd_90315, add(Value(1440.0), k_90314), Value((num(X_90311) / ((num(z_90312) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t216428, uint32_t(3)); }); double up6_90317 = Jmax(0.0, (num(base11_90313) - 5.5));
if (less(z_90312, Value(58.0), 0)) {
return Value(({ double t216429 = ((G.CANAL_3563 + 1.0) + up6_90317); Jmax(t216429, ((num(base11_90313) - 1.0) - (up6_90317 * 0.2))); }));
}
if (less(z_90312, Value(78.0), 0)) {
return Value(((G.CANAL_3563 + up6_90317) - 1.5));
}
return Value(({ double t216432 = (({ double t216431 = G.CANAL_3563; (t216431 + (up6_90317 * num(({ const Value t216430[] = {z_90312, Value(700.0), Value(90.0)}; call(G.ease_267, undefined, t216430, uint32_t(3)); })))); }) + 0.5); (t216432 + (0.22 * num(q2_90316))); }));
}
// function 114590
Value w14963(const Call& c) { Globals& G = *now_; (void)c;     Value e_90355 = c[0]; 
return ({ const Value t216457 = ({ const Value t216456[] = {e_90355}; call(G.night6_3560, undefined, t216456, uint32_t(1)); }); !truthy(t216457) ? t216457 : Value(less(get(get(e_90355, NM(501), SITE(136014)), NM(489), SITE(136015)), Value(0.05), 0)); });
}
// place3 114981
Value w14986(const Call& c) { Globals& G = *now_; (void)c;     Value g_90396 = c[0]; Value t_90397 = c[1]; 
double q2_90398 = (num(t_90397) - num(get(g_90396, NM(174), SITE(136071))));
return listed({({ Value t216506 = get(g_90396, NM(477), SITE(136072)); add(t216506, Value((num(get(g_90396, NM(7), SITE(136073))) * q2_90398))); }), Value(Jmax(0.0, ({ double t216507 = (num(get(g_90396, NM(8), SITE(136074))) * q2_90398); (t216507 - (((G.G9_3577 / 2.0) * q2_90398) * q2_90398)); })))});
}
// function 115041
Value w14998(const Call& c) { (void)c;      
return Value(0.0);
}
// L5 115660
double f15058(double u_90706, Value w_90697) { 
return ({ double t217029 = ((-num(w_90697)) / 2.0); (t217029 + ((num(w_90697) * 0.5) * Jpow(u_90706, 2.2))); });
}
// basalt 115844
Value w15077(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90840 = c[0]; Value w_90841 = c[1]; Value h4_90842 = c[2]; Value sd_90843 = c[3]; 
double x_90844 = ((-num(w_90841)) / 2.0); double i_90845 = 0.0;
while (({ double t217277 = x_90844; (t217277 < (num(w_90841) / 2.0)); })) {
{
double W9_90846 = (2.0 + (1.6 * num(({ const Value t217278[] = {sd_90843, Value(1.0), Value(i_90845)}; call(G.hash_268, undefined, t217278, uint32_t(3)); })))); double H7_90847 = ({ double t217281 = (num(h4_90842) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t217279[] = {sd_90843, Value(2.0), Value((x_90844 / 11.0))}; call(G.noise_269, undefined, t217279, uint32_t(3)); }))))))); (t217281 + (1.4 * num(({ const Value t217280[] = {sd_90843, Value(3.0), Value(i_90845)}; call(G.hash_268, undefined, t217280, uint32_t(3)); })))); }); Value q2_90848 = ({ const Value t217282[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t217283[] = {sd_90843, Value(4.0), Value(i_90845)}; call(G.hash_268, undefined, t217283, uint32_t(3)); })}; call(G.mixc4_3623, undefined, t217282, uint32_t(3)); });
(void)({ const Value t217284 = B14_90840; ({ const Value t217285[] = {Value(x_90844), Value((-1.0)), Value((W9_90846 * 0.62)), Value((H7_90847 + 1.0)), q2_90848, Value(0.0)}; invoke(t217284, NM(476), SITE(136507), t217285, uint32_t(6)); }); });
(void)({ const Value t217286 = B14_90840; ({ const Value t217287[] = {Value((x_90844 + (W9_90846 * 0.62))), Value((-1.0)), Value((W9_90846 * 0.38)), Value((H7_90847 + 0.6)), ({ const Value t217288[] = {q2_90848, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc4_3623, undefined, t217288, uint32_t(3)); }), Value(0.0)}; invoke(t217286, NM(476), SITE(136508), t217287, uint32_t(6)); }); });
(void)({ const Value t217289 = B14_90840; ({ const Value t217290[] = {listed({listed({Value(x_90844), Value(H7_90847)}), listed({Value((x_90844 + (W9_90846 * 0.3))), Value((H7_90847 + 0.7))}), listed({Value((x_90844 + (W9_90846 * 0.8))), Value((H7_90847 + 0.6))}), listed({Value((x_90844 + W9_90846)), Value((H7_90847 - 0.3))}), listed({Value((x_90844 + (W9_90846 * 0.62))), Value((H7_90847 - 0.1))})}), ({ const Value t217291[] = {q2_90848, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc4_3623, undefined, t217291, uint32_t(3)); }), Value(0.0)}; invoke(t217289, NM(562), SITE(136509), t217290, uint32_t(3)); }); });
(void)(x_90844 = (x_90844 + W9_90846));
(i_90845 = (i_90845 + 1.0));
}
}
return undefined;
}
// more 117431
Value w15217(const Call& c) { (void)c;     Value K2_91409 = c[0]; Value Q6_91410 = c[1]; Value U2_91411 = c[2]; 
return f3499(K2_91409, Q6_91410, 52.0, U2_91411);
}
// role 118873
Value w15262(const Call& c) { (void)c;     Value q2_91513 = c[0]; Value i_91514 = c[1]; 
return (less(get(q2_91513, NM(271), SITE(137362)), Value(0.0), 1) ? i_91514 : Value((less(get(q2_91513, NM(271), SITE(137361)), Value(0.0), 0) ? ((num(get(q2_91513, NM(1711), SITE(137360))) - 1.0) - num(i_91514)) : 4.0)));
}
// sunmast 119699
Value w15321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91786 = c[0]; Value i_91787 = c[1]; Value T6_91788 = c[2]; 
Value P15_91789 = ({ const Value t219378[] = {K2_91786, i_91787, T6_91788}; call(G.begin2_3838, undefined, t219378, uint32_t(3)); }); Value mat5_91790 = ({ const Value t219379[] = {K2_91786, T6_91788}; call(G.matOf_3855, undefined, t219379, uint32_t(2)); }); double n3_91791 = (3.0 + Jmod(num(get(i_91787, NM(492), SITE(137705))), 3.0));
{ double e_91792 = 0.0;
for (; (e_91792 < n3_91791); (e_91792 = (e_91792 + 1.0))) {
{
double x_91793 = ((e_91792 - ((n3_91791 - 1.0) / 2.0)) * 27.0); double h4_91794 = (24.0 + (5.0 * num(({ const Value t219381[] = {get(i_91787, NM(492), SITE(137706)), Value(e_91792)}; call(G.hash_268, undefined, t219381, uint32_t(2)); })))); double a2_91795 = (0.35 + (0.65 * std::fabs(std::cos(({ double t219385 = ({ Value t219384 = get(get(get(K2_91786, NM(602), SITE(137707)), NM(575), SITE(137708)), NM(608), SITE(137709)); (num(t219384) - num(({ const Value t219382 = get(K2_91786, NM(500), SITE(137710)); ({ const Value t219383[] = {get(i_91787, NM(103), SITE(137711))}; invoke(t219382, NM(694), SITE(137712), t219383, uint32_t(1)); }); }))); }); (t219385 + (e_91792 * 0.04)); }))))); double w_91796 = (4.4 * a2_91795);
(void)({ const Value t219386 = P15_91789; ({ const Value t219387[] = {listed({listed({listed({Value((x_91793 - 3.4)), Value(0.0)}), listed({Value(x_91793), Value(4.0)})}), listed({listed({Value((x_91793 + 3.4)), Value(0.0)}), listed({Value(x_91793), Value(4.0)})}), listed({listed({Value(x_91793), Value(0.0)}), listed({Value(x_91793), Value((h4_91794 + 1.4))})})}), ({ const Value t219388[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_91790, undefined, t219388, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_91789, NM(302), SITE(137713))))))}; invoke(t219386, NM(210), SITE(137714), t219387, uint32_t(3)); }); });
(void)({ const Value t219389 = P15_91789; ({ const Value t219390[] = {Value((x_91793 - w_91796)), Value(5.4), Value((2.0 * w_91796)), Value((h4_91794 - 5.4)), ({ const Value t219391[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_91790, undefined, t219391, uint32_t(1)); })}; invoke(t219389, NM(476), SITE(137715), t219390, uint32_t(5)); }); });
Value l_91797 = listed({listed({listed({Value(x_91793), Value(5.4)}), listed({Value(x_91793), Value(h4_91794)})})});
{ double y_91798 = 8.0;
for (; (y_91798 < h4_91794); (void)(y_91798 = (y_91798 + 3.0))) {
(void)({ const Value t219393 = l_91797; ({ const Value t219394[] = {listed({listed({Value((x_91793 - w_91796)), Value(y_91798)}), listed({Value((x_91793 + w_91796)), Value(y_91798)})})}; invoke(t219393, NM(2), SITE(137716), t219394, uint32_t(1)); }); });
} }
(void)({ const Value t219395 = P15_91789; ({ const Value t219396[] = {l_91797, ({ const Value t219397[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_91790, undefined, t219397, uint32_t(1)); }), Value(0.7)}; invoke(t219395, NM(210), SITE(137717), t219396, uint32_t(3)); }); });
if (less(get(get(K2_91786, NM(207), SITE(137718)), NM(585), SITE(137719)), Value(0.1), 1)) {
{
(void)({ const Value t219398 = get(K2_91786, NM(186), SITE(137720)); const Value t219400 = get(t219398, NM(30), SITE(137721)); const double t219401 = (num(t219400) * (0.3 * num(get(get(K2_91786, NM(207), SITE(137722)), NM(585), SITE(137723))))); set(t219398, NM(30), Value(t219401), SITE(137724)); t219401; });
(void)({ const Value t219402 = P15_91789; ({ const Value t219403[] = {listed({listed({Value((x_91793 - w_91796)), Value(9.0)}), listed({Value((x_91793 + w_91796)), Value(14.0)}), listed({Value((x_91793 + w_91796)), Value(19.0)}), listed({Value((x_91793 - w_91796)), Value(14.0)})}), ({ const Value t219404[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_91790, undefined, t219404, uint32_t(1)); }), Value(false)}; invoke(t219402, NM(562), SITE(137725), t219403, uint32_t(3)); }); });
(void)({ const Value t219405 = get(K2_91786, NM(186), SITE(137726)); const Value t219407 = get(t219405, NM(30), SITE(137727)); const double t219408 = (num(t219407) / (0.3 * num(get(get(K2_91786, NM(207), SITE(137728)), NM(585), SITE(137729))))); set(t219405, NM(30), Value(t219408), SITE(137730)); t219408; });
}
}
(void)({ const Value t219409[] = {K2_91786, P15_91789, Value(x_91793), Value((h4_91794 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_91792 * 0.7))}; call(G.blinker_3856, undefined, t219409, uint32_t(7)); });
}
} }
return undefined;
}
// who 120520
Value w15382(const Call& c) { (void)c;     Value K2_92171 = c[0]; Value X_92172 = c[1]; Value z_92173 = c[2]; Value o_92174 = c[3]; 
(void)({ const Value t220579 = o_92174; Value t220578 = get(t220579, NM(80), SITE(138410)); if (t220578.none()) { t220578 = Value(Jround(num(X_92172))); set(t220579, NM(80), t220578, SITE(138411)); } t220578; });
double m3_92175 = ({ Value t220580 = get(K2_92171, NM(116), SITE(138412)); (num(t220580) / num(add(z_92173, get(K2_92171, NM(587), SITE(138413))))); }); Value x_92176 = ({ const Value t220581 = K2_92171; ({ const Value t220582[] = {X_92172, z_92173}; invoke(t220581, NM(592), SITE(138414), t220582, uint32_t(2)); }); });
if ((less(x_92176, Value((num(get(get(K2_92171, NM(476), SITE(138415)), NM(7), SITE(138416))) - 30.0)), 0) || less(x_92176, add(get(K2_92171, NM(595), SITE(138417)), Value(30.0)), 1))) {
return undefined;
}
Value y_92177 = add(({ const Value t220583 = K2_92171; ({ const Value t220584[] = {(less(z_92173, Value(52.0), 0) ? ({ const Value t220585 = get(K2_92171, NM(500), SITE(138418)); ({ const Value t220586[] = {X_92172}; invoke(t220585, NM(42), SITE(138419), t220586, uint32_t(1)); }); }) : ({ const Value t220587 = get(K2_92171, NM(104), SITE(138420)); ({ const Value t220588[] = {X_92172, z_92173}; invoke(t220587, NM(81), SITE(138421), t220588, uint32_t(2)); }); })), z_92173}; invoke(t220583, NM(593), SITE(138422), t220584, uint32_t(2)); }); }), Value(1.0)); const Value t220589 = K2_92171; needObject(t220589); Value c2_92178 = get(t220589, NM(186), SITE(138423)); Value L5_92179 = get(t220589, NM(207), SITE(138424));
if (less(get(L5_92179, NM(575), SITE(138425)), Value(0.05), 1)) {
(void)({ Value t220591 = add(x_92176, Value(((num(({ const Value t220590 = get(o_92174, NM(145), SITE(138426)); truthy(t220590) ? t220590 : Value(0.0); })) * m3_92175) * 0.3))); Value t220592 = Value(function(w15383, "", 1, {K2_92171}, 2)); f430(c2_92178, t220591, y_92177, (0.42 * m3_92175), Value(Jmax(1.0, (0.06 * m3_92175))), t220592, (0.4 * num(get(L5_92179, NM(575), SITE(138427))))); });
}
(void)f3692(K2_92171, x_92176, y_92177, m3_92175, o_92174);
return undefined;
}
// drillhole 121109
Value w15418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92406 = c[0]; Value i_92407 = c[1]; Value T6_92408 = c[2]; 
Value P15_92409 = ({ const Value t221183[] = {K2_92406, i_92407, T6_92408}; call(G.begin2_3838, undefined, t221183, uint32_t(3)); }); Value mat5_92410 = ({ const Value t221184[] = {K2_92406, T6_92408}; call(G.matOf_3855, undefined, t221184, uint32_t(2)); }); const Value t221185 = K2_92406; needObject(t221185); Value c2_92411 = get(t221185, NM(186), SITE(138752)); Value L5_92412 = get(t221185, NM(207), SITE(138753)); Value time_92413 = get(t221185, NM(502), SITE(138754));
(void)({ const Value t221186 = P15_92409; ({ const Value t221187[] = {f3724(P15_92409, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t221186, NM(210), SITE(138755), t221187, uint32_t(3)); }); });
(void)({ const Value t221188 = P15_92409; ({ const Value t221189[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t221190[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92410, undefined, t221190, uint32_t(1)); })}; invoke(t221188, NM(476), SITE(138756), t221189, uint32_t(5)); }); });
(void)({ const Value t221195 = ({ const Value t221191 = K2_92406; ({ const Value t221192[] = {({ const Value t221193 = K2_92406; ({ const Value t221194[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L5_92412, NM(65), SITE(138757)))))}; invoke(t221193, NM(556), SITE(138758), t221194, uint32_t(3)); }); })}; invoke(t221191, NM(555), SITE(138759), t221192, uint32_t(1)); }); }); set(c2_92411, NM(27), t221195, SITE(138760)); t221195; });
(void)({ const Value t221196 = c2_92411; invoke(t221196, NM(119), SITE(138761), nullptr, uint32_t(0)); });
(void)({ const Value t221197 = c2_92411; ({ const Value t221198[] = {({ const Value t221199 = P15_92409; ({ const Value t221200[] = {Value(0.0)}; invoke(t221199, NM(477), SITE(138762), t221200, uint32_t(1)); }); }), ({ const Value t221201 = P15_92409; ({ const Value t221202[] = {Value((-0.1))}; invoke(t221201, NM(560), SITE(138763), t221202, uint32_t(1)); }); }), Value((5.0 * num(get(P15_92409, NM(302), SITE(138764))))), Value((0.9 * num(get(P15_92409, NM(302), SITE(138765))))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t221197, NM(324), SITE(138766), t221198, uint32_t(7)); }); });
(void)({ const Value t221203 = c2_92411; invoke(t221203, NM(204), SITE(138767), nullptr, uint32_t(0)); });
(void)({ const Value t221204 = c2_92411; invoke(t221204, NM(291), SITE(138768), nullptr, uint32_t(0)); });
const Value t221206 = listOf(({ const Value t221205[] = {add(time_92413, Value(Jmod(num(get(i_92407, NM(492), SITE(138769))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3841, undefined, t221205, uint32_t(3)); })); Value y_92414 = element(t221206, 0.0); Value b_92415 = add(Value(9.0), y_92414);
(void)({ const Value t221207 = P15_92409; ({ const Value t221208[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_92415, Value(2.0))})})}), null, Value(1.0)}; invoke(t221207, NM(210), SITE(138770), t221208, uint32_t(3)); }); });
(void)({ const Value t221209 = P15_92409; ({ const Value t221210[] = {listed({listed({Value((-1.4)), Value((num(b_92415) - 2.6))}), listed({Value((-1.6)), add(b_92415, Value(1.0))}), listed({Value((-1.4)), add(b_92415, Value(2.2)), Value(0.0), add(b_92415, Value(2.2))}), listed({Value(1.4), add(b_92415, Value(2.2)), Value(1.6), add(b_92415, Value(1.0))}), listed({Value(1.4), Value((num(b_92415) - 2.6))})}), ({ const Value t221211[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_92410, undefined, t221211, uint32_t(1)); })}; invoke(t221209, NM(747), SITE(138771), t221210, uint32_t(2)); }); });
(void)({ const Value t221212 = P15_92409; ({ const Value t221213[] = {Value(0.0), add(b_92415, Value(0.4)), Value(0.7), ({ const Value t221214[] = {K2_92406, Value(0.3), G.CYAN2_3830}; call(G.pane7_3173, undefined, t221214, uint32_t(3)); }), Value(true)}; invoke(t221212, NM(349), SITE(138772), t221213, uint32_t(5)); }); });
(void)({ const Value t221215 = P15_92409; ({ const Value t221216[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t221217[] = {element(G.HULL4_3835, 1.0)}; call(mat5_92410, undefined, t221217, uint32_t(1)); })}; invoke(t221215, NM(476), SITE(138773), t221216, uint32_t(5)); }); });
(void)({ const Value t221218 = P15_92409; ({ const Value t221219[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t221220[] = {K2_92406, Value(0.5)}; call(G.pane7_3173, undefined, t221220, uint32_t(2)); })}; invoke(t221218, NM(476), SITE(138774), t221219, uint32_t(5)); }); });
(void)({ const Value t221221 = P15_92409; ({ const Value t221222[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t221223[] = {K2_92406, Value(0.6)}; call(G.pane7_3173, undefined, t221223, uint32_t(2)); })}; invoke(t221221, NM(476), SITE(138775), t221222, uint32_t(5)); }); });
(void)({ Value t221226 = ({ const Value t221224[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_92410, undefined, t221224, uint32_t(1)); }); f3722(K2_92406, P15_92409, 28.0, Value(5.0), Value(2.4), Value(0.8), t221226, ({ const Value t221225[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_92410, undefined, t221225, uint32_t(1)); })); });
(void)({ const Value t221227[] = {K2_92406, Value((num(get(i_92407, NM(103), SITE(138776))) - 9.0)), Value((num(get(i_92407, NM(493), SITE(138777))) - 2.0)), made(SHAPE(1579), {Value(1.0), TX(1076)})}; call(G.who_3848, undefined, t221227, uint32_t(4)); });
return undefined;
}
// stroll 121176
Value w15422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92429 = c[0]; Value q2_92430 = c[1]; Value T6_92431 = c[2]; 
const Value t221248 = q2_92430; needObject(t221248); Value r4_92432 = get(t221248, NM(61), SITE(138790)); double v_92433 = 0.95; double half6_92434 = (14.0 + (12.0 * num(({ const Value t221249[] = {Value(2.0)}; call(r4_92432, undefined, t221249, uint32_t(1)); })))); const Value t221253 = listOf(({ const Value t221250[] = {({ Value t221252 = get(K2_92429, NM(502), SITE(138791)); add(t221252, Value((300.0 * num(({ const Value t221251[] = {Value(1.0)}; call(r4_92432, undefined, t221251, uint32_t(1)); }))))); }), Value(v_92433), Value(half6_92434)}; call(G.turn2_3841, undefined, t221250, uint32_t(3)); })); Value u_92435 = element(t221253, 0.0); Value dir_92436 = element(t221253, 1.0); double id_92437 = ((num(get(q2_92430, NM(495), SITE(138792))) * 7.0) + 5.0); Value kind3_92438 = ({ Value t221256 = G.STROLL_3846; element(t221256, std::floor(({ Value t221255 = ({ const Value t221254[] = {Value(3.0)}; call(r4_92432, undefined, t221254, uint32_t(1)); }); (num(t221255) * num(lengthOf(G.STROLL_3846, SITE(138793)))); }))); }); double k_92439 = (less(({ const Value t221257[] = {Value(4.0)}; call(r4_92432, undefined, t221257, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_92440 = add(get(q2_92430, NM(103), SITE(138794)), u_92435); Value D11_92441 = add(X_92440, Value((num(dir_92436) * (1.15 + (0.25 * std::sin(((num(get(K2_92429, NM(502), SITE(138795))) * 0.5) + id_92437))))))); double eat_92442 = (num(({ const Value t221258[] = {Value(std::sin(((num(get(K2_92429, NM(502), SITE(138796))) * 0.31) + id_92437))), Value(0.55), Value(0.8)}; call(G.ease_267, undefined, t221258, uint32_t(3)); })) * 0.8); Value P15_92443 = ({ const Value t221259 = element(G.PACE_2169, kind3_92438); truthy(t221259) ? t221259 : Value((num(get(element(G.BEASTS_1948, kind3_92438), NM(227), SITE(138797))) * 0.85)); }); double m3_92444 = ({ Value t221261 = get(K2_92429, NM(116), SITE(138798)); (num(t221261) / num(({ Value t221260 = get(q2_92430, NM(493), SITE(138799)); add(t221260, get(K2_92429, NM(587), SITE(138800))); }))); });
(void)({ const Value t221262[] = {K2_92429, X_92440, get(q2_92430, NM(493), SITE(138801)), made(SHAPE(2198), {dir_92436, Value(id_92437), ({ const double t221263 = k_92439; truthy(t221263) ? Value(t221263) : ({ 0.0; undefined; }); }), Value(({ double t221265 = (((num(get(K2_92429, NM(502), SITE(138802))) * v_92433) / 0.72) * M_PI); (t221265 / ({ const double t221264 = k_92439; truthy(t221264) ? t221264 : 1.0; })); }))})}; call(G.who_3848, undefined, t221262, uint32_t(4)); });
if (less(({ const Value t221266[] = {Value(5.0)}; call(r4_92432, undefined, t221266, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t221267[] = {K2_92429, Value((num(X_92440) - (num(dir_92436) * 1.1))), add(get(q2_92430, NM(493), SITE(138803)), Value(0.3)), made(SHAPE(2199), {dir_92436, Value((id_92437 + 1.0)), Value(((((num(get(K2_92429, NM(502), SITE(138804))) * v_92433) / 0.72) * M_PI) + 1.0))})}; call(G.who_3848, undefined, t221267, uint32_t(4)); });
}
(void)({ double t221269 = (num(get(q2_92430, NM(493), SITE(138805))) - 0.1); f3694(K2_92429, D11_92441, t221269, kind3_92438, id_92437, made(SHAPE(2200), {dir_92436, Value(({ double t221268 = ((num(get(K2_92429, NM(502), SITE(138806))) * v_92433) / num(P15_92443)); (t221268 * G.TAU53_3826); })), Value(eat_92442)})); });
const Value t221270 = K2_92429; needObject(t221270); Value c2_92446 = get(t221270, NM(186), SITE(138807)); Value a2_92447 = listed({({ Value t221273 = ({ const Value t221271 = K2_92429; ({ const Value t221272[] = {X_92440, get(q2_92430, NM(493), SITE(138808))}; invoke(t221271, NM(592), SITE(138809), t221272, uint32_t(2)); }); }); add(t221273, Value(((num(dir_92436) * 0.14) * m3_92444))); }), Value(({ Value t221275 = f15423(X_92440, K2_92429, q2_92430); (num(t221275) - ((0.86 * m3_92444) * ({ const double t221274 = k_92439; truthy(t221274) ? t221274 : 1.0; }))); }))}); Value b_92448 = listed({({ Value t221278 = ({ const Value t221276 = K2_92429; ({ const Value t221277[] = {D11_92441, get(q2_92430, NM(493), SITE(138810))}; invoke(t221276, NM(592), SITE(138811), t221277, uint32_t(2)); }); }); add(t221278, Value(((num(dir_92436) * 0.12) * m3_92444))); }), Value(({ Value t221279 = f15423(D11_92441, K2_92429, q2_92430); (num(t221279) - ((num(get(element(G.BEASTS_1948, kind3_92438), NM(227), SITE(138812))) * 0.8) * m3_92444)); }))});
(void)({ const Value t221280 = c2_92446; invoke(t221280, NM(119), SITE(138813), nullptr, uint32_t(0)); });
(void)({ const Value t221281 = c2_92446; ({ Arr* t221282 = array(1); spread(t221282, a2_92447); const Value t221282r = invoke(t221281, NM(326), SITE(138814), t221282->a, uint32_t(t221282->n)); keep(t221282); t221282r; }); });
(void)({ const Value t221283 = c2_92446; ({ Arr* t221284 = array(3); t221284->push(Value((num(({ Value t221285 = element(a2_92447, 0.0); add(t221285, element(b_92448, 0.0)); })) / 2.0))); t221284->push(Value((({ Value t221286 = element(a2_92447, 1.0); Jmax(num(t221286), num(element(b_92448, 1.0))); }) + (0.08 * m3_92444)))); spread(t221284, b_92448); const Value t221284r = invoke(t221283, NM(327), SITE(138815), t221284->a, uint32_t(t221284->n)); keep(t221284); t221284r; }); });
(void)({ const Value t221293 = ({ const Value t221287 = K2_92429; ({ const Value t221288[] = {({ const Value t221289 = K2_92429; ({ const Value t221290[] = {({ const Value t221291 = get(K2_92429, NM(207), SITE(138816)); ({ const Value t221292[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t221291, NM(193), SITE(138817), t221292, uint32_t(1)); }); }), get(get(K2_92429, NM(207), SITE(138818)), NM(104), SITE(138819)), Value(0.2)}; invoke(t221289, NM(556), SITE(138820), t221290, uint32_t(3)); }); })}; invoke(t221287, NM(555), SITE(138821), t221288, uint32_t(1)); }); }); set(c2_92446, NM(289), t221293, SITE(138822)); t221293; });
(void)({ const double t221294 = Jmax(0.9, (0.02 * m3_92444)); set(c2_92446, NM(290), Value(t221294), SITE(138823)); t221294; });
(void)({ const Value t221295 = c2_92446; invoke(t221295, NM(291), SITE(138824), nullptr, uint32_t(0)); });
(void)({ T6_92431; undefined; });
return undefined;
}
// localtrain 124947
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93592 = c[0]; Value i_93593 = c[1]; Value T6_93594 = c[2]; 
const Value t223357 = K2_93592; needObject(t223357); Value c2_93595 = get(t223357, NM(186), SITE(139872)); Value L5_93596 = get(t223357, NM(207), SITE(139873)); Value z_93597 = get(i_93593, NM(493), SITE(139874)); double A3_93598 = 900.0; double m3_93599 = ({ Value t223358 = get(K2_93592, NM(116), SITE(139875)); (num(t223358) / num(add(z_93597, get(K2_93592, NM(587), SITE(139876))))); }); Value f3_93601 = get(T6_93594, NM(559), SITE(139877)); double xa_93602 = ({ double t223363 = (num(get(i_93593, NM(103), SITE(139878))) - A3_93598); Jmax(t223363, (({ Value t223362 = get(K2_93592, NM(103), SITE(139879)); (num(t223362) - (({ Value t223361 = ({ const Value t223359 = K2_93592; ({ const Value t223360[] = {get(K2_93592, NM(103), SITE(139880)), z_93597}; invoke(t223359, NM(592), SITE(139881), t223360, uint32_t(2)); }); }); (num(t223361) - num(get(get(K2_93592, NM(476), SITE(139882)), NM(7), SITE(139883)))); }) / m3_93599)); }) - 12.0)); }); double xb_93603 = ({ Value t223368 = add(get(i_93593, NM(103), SITE(139884)), Value(A3_93598)); Jmin(num(t223368), num(add(({ Value t223367 = get(K2_93592, NM(103), SITE(139885)); add(t223367, Value((({ Value t223366 = get(K2_93592, NM(595), SITE(139886)); (num(t223366) - num(({ const Value t223364 = K2_93592; ({ const Value t223365[] = {get(K2_93592, NM(103), SITE(139887)), z_93597}; invoke(t223364, NM(592), SITE(139888), t223365, uint32_t(2)); }); }))); }) / m3_93599))); }), Value(12.0)))); });
double n3_93604 = 14.0;
if ((xb_93603 > xa_93602)) {
{
(void)({ const Value t223369 = c2_93595; invoke(t223369, NM(119), SITE(139889), nullptr, uint32_t(0)); });
{ double e_93610 = 0.0;
for (; (e_93610 <= n3_93604); (e_93610 = (e_93610 + 1.0))) {
(void)({ const Value t223371 = c2_93595; ({ const Value t223372[] = {f15644(({ const Value t223373[] = {Value(xa_93602), Value(xb_93603), Value((e_93610 / n3_93604))}; call(G.mix3_265, undefined, t223373, uint32_t(3)); }), K2_93592, z_93597), f15643(({ const Value t223374[] = {Value(xa_93602), Value(xb_93603), Value((e_93610 / n3_93604))}; call(G.mix3_265, undefined, t223374, uint32_t(3)); }), K2_93592, z_93597)}; invoke(t223371, NM(276), SITE(139890), t223372, uint32_t(2)); }); });
} }
{ double e_93611 = n3_93604;
for (; (e_93611 >= 0.0); (e_93611 = (e_93611 - 1.0))) {
(void)({ const Value t223376 = c2_93595; ({ const Value t223377[] = {f15644(({ const Value t223378[] = {Value(xa_93602), Value(xb_93603), Value((e_93611 / n3_93604))}; call(G.mix3_265, undefined, t223378, uint32_t(3)); }), K2_93592, z_93597), add(f15643(({ const Value t223379[] = {Value(xa_93602), Value(xb_93603), Value((e_93611 / n3_93604))}; call(G.mix3_265, undefined, t223379, uint32_t(3)); }), K2_93592, z_93597), Value((2.4 * m3_93599)))}; invoke(t223376, NM(276), SITE(139891), t223377, uint32_t(2)); }); });
} }
(void)({ const Value t223380 = c2_93595; invoke(t223380, NM(277), SITE(139892), nullptr, uint32_t(0)); });
(void)({ const Value t223382 = ({ const Value t223381[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_93601, undefined, t223381, uint32_t(1)); }); set(c2_93595, NM(27), t223382, SITE(139893)); t223382; });
(void)({ const Value t223383 = c2_93595; invoke(t223383, NM(204), SITE(139894), nullptr, uint32_t(0)); });
(void)({ const Value t223384 = c2_93595; invoke(t223384, NM(119), SITE(139895), nullptr, uint32_t(0)); });
{ double e_93612 = 0.0;
for (; (e_93612 <= n3_93604); (e_93612 = (e_93612 + 1.0))) {
(void)({ const Value t223386 = c2_93595; ({ const Value t223387[] = {f15644(({ const Value t223388[] = {Value(xa_93602), Value(xb_93603), Value((e_93612 / n3_93604))}; call(G.mix3_265, undefined, t223388, uint32_t(3)); }), K2_93592, z_93597), Value((num(f15643(({ const Value t223389[] = {Value(xa_93602), Value(xb_93603), Value((e_93612 / n3_93604))}; call(G.mix3_265, undefined, t223389, uint32_t(3)); }), K2_93592, z_93597)) - 1.0))}; invoke(t223386, NM(276), SITE(139896), t223387, uint32_t(2)); }); });
} }
(void)({ const Value t223391 = ({ const Value t223390[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_93601, undefined, t223390, uint32_t(1)); }); set(c2_93595, NM(289), t223391, SITE(139897)); t223391; });
(void)({ const double t223392 = Jmax(1.2, (0.3 * m3_93599)); set(c2_93595, NM(290), Value(t223392), SITE(139898)); t223392; });
(void)({ const Value t223393 = c2_93595; invoke(t223393, NM(291), SITE(139899), nullptr, uint32_t(0)); });
Value t_93608 = f422(i_93593, get(K2_93592, NM(502), SITE(139900))); Value col_93609 = ({ Value t223395 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t223395, ({ const Value t223394[] = {get(i_93593, NM(492), SITE(139901)), Value(4.0)}; call(G.mod2_3958, undefined, t223394, uint32_t(2)); })); });
if (truthy(t_93608)) {
{ double e_93613 = 0.0;
for (; ({ double t223397 = e_93613; less(Value(t223397), get(t_93608, NM(126), SITE(139902)), 0); }); (e_93613 = (e_93613 + 1.0))) {
{
double X_93614 = ({ Value t223400 = get(t_93608, NM(7), SITE(139903)); (num(t223400) - ({ Value t223399 = get(t_93608, NM(370), SITE(139904)); (num(t223399) * (10.0 + ({ double t223398 = e_93613; (t223398 * num(get(t_93608, NM(380), SITE(139905)))); }))); })); });
if (((((X_93614 < (num(get(i_93593, NM(103), SITE(139906))) - A3_93598)) || less(Value(X_93614), add(get(i_93593, NM(103), SITE(139907)), Value(A3_93598)), 1)) || (X_93614 < (xa_93602 - 10.0))) || (X_93614 > (xb_93603 + 10.0)))) {
continue;
}
(void)({ const Value t223401 = c2_93595; invoke(t223401, NM(35), SITE(139908), nullptr, uint32_t(0)); });
(void)({ const Value t223402 = c2_93595; ({ const Value t223403[] = {f15644(Value(X_93614), K2_93592, z_93597), Value((num(f15643(Value(X_93614), K2_93592, z_93597)) - 1.5))}; invoke(t223402, NM(187), SITE(139909), t223403, uint32_t(2)); }); });
(void)({ const Value t223404 = c2_93595; ({ const Value t223405[] = {Value((-std::atan((({ Value t223410 = ({ const Value t223406 = get(K2_93592, NM(104), SITE(139910)); ({ const Value t223407[] = {Value((X_93614 + 6.0)), z_93597}; invoke(t223406, NM(81), SITE(139911), t223407, uint32_t(2)); }); }); (num(t223410) - num(({ const Value t223408 = get(K2_93592, NM(104), SITE(139912)); ({ const Value t223409[] = {Value((X_93614 - 6.0)), z_93597}; invoke(t223408, NM(81), SITE(139913), t223409, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t223404, NM(279), SITE(139914), t223405, uint32_t(1)); }); });
Value P15_93615 = ({ const Value t223411[] = {K2_93592, Value(0.0), Value(0.0), Value(m3_93599), get(T6_93594, NM(49), SITE(139915))}; call(G.pen6_3895, undefined, t223411, uint32_t(5)); });
(void)({ const Value t223412 = P15_93615; ({ const Value t223413[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t223414[] = {col_93609}; call(f3_93601, undefined, t223414, uint32_t(1)); })}; invoke(t223412, NM(476), SITE(139916), t223413, uint32_t(5)); }); });
(void)({ const Value t223415 = P15_93615; ({ const Value t223416[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t223417[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_93601, undefined, t223417, uint32_t(1)); }), Value(false)}; invoke(t223415, NM(476), SITE(139917), t223416, uint32_t(6)); }); });
(void)({ const Value t223418 = P15_93615; ({ const Value t223419[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t223420[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_93601, undefined, t223420, uint32_t(1)); })}; invoke(t223418, NM(476), SITE(139918), t223419, uint32_t(5)); }); });
{ double q2_93616 = 0.0;
for (; (q2_93616 < 7.0); (q2_93616 = (q2_93616 + 1.0))) {
(void)({ const Value t223422 = P15_93615; ({ const Value t223423[] = {Value(((-7.0) + (q2_93616 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t223424 = K2_93592; ({ const Value t223425[] = {({ const Value t223426 = K2_93592; ({ const Value t223427[] = {({ const Value t223428 = L5_93596; ({ const Value t223429[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t223428, NM(193), SITE(139919), t223429, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t223430[] = {K2_93592}; call(G.eve3_3904, undefined, t223430, uint32_t(1)); })}; invoke(t223426, NM(556), SITE(139920), t223427, uint32_t(3)); }); })}; invoke(t223424, NM(555), SITE(139921), t223425, uint32_t(1)); }); }), Value(false)}; invoke(t223422, NM(476), SITE(139922), t223423, uint32_t(6)); }); });
} }
for (Walk t223431(listed({Value((-9.0)), Value(7.8)})); t223431.next();) { Value q2_93617 = t223431.now();
(void)({ const Value t223432 = P15_93615; ({ const Value t223433[] = {q2_93617, Value(1.1), Value(1.2), Value(2.2), ({ const Value t223434[] = {({ const Value t223435 = K2_93592; ({ const Value t223436[] = {col_93609, G.WHITE25_3884, Value(0.25)}; invoke(t223435, NM(556), SITE(139923), t223436, uint32_t(3)); }); })}; call(f3_93601, undefined, t223434, uint32_t(1)); })}; invoke(t223432, NM(476), SITE(139924), t223433, uint32_t(5)); }); });
}
(void)({ const Value t223437 = P15_93615; ({ const Value t223438[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t223439[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93601, undefined, t223439, uint32_t(1)); })}; invoke(t223437, NM(476), SITE(139925), t223438, uint32_t(5)); }); });
(void)({ const Value t223440 = P15_93615; ({ const Value t223441[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t223442[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93601, undefined, t223442, uint32_t(1)); })}; invoke(t223440, NM(476), SITE(139926), t223441, uint32_t(5)); }); });
if ((e_93613 == 0.0)) {
(void)({ const Value t223443[] = {K2_93592, ({ const Value t223444 = P15_93615; ({ const Value t223445[] = {Value((num(get(t_93608, NM(370), SITE(139927))) * 9.6))}; invoke(t223444, NM(477), SITE(139928), t223445, uint32_t(1)); }); }), ({ const Value t223446 = P15_93615; ({ const Value t223447[] = {Value(1.6)}; invoke(t223446, NM(560), SITE(139929), t223447, uint32_t(1)); }); }), Value((3.0 * m3_93599)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t223448[] = {K2_93592}; call(G.eve3_3904, undefined, t223448, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t223443, uint32_t(6)); });
}
(void)({ const Value t223449 = c2_93595; invoke(t223449, NM(40), SITE(139930), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t223450(listed({Value((-1.0)), Value(1.0)})); t223450.next();) { Value e_93618 = t223450.now();
{
Value X_93619 = ({ Value t223451 = get(i_93593, NM(103), SITE(139931)); add(t223451, Value((num(e_93618) * A3_93598))); }); Value x_93620 = f15644(X_93619, K2_93592, z_93597);
if ((less(x_93620, Value((num(get(get(K2_93592, NM(476), SITE(139932)), NM(7), SITE(139933))) - (60.0 * m3_93599))), 0) || less(x_93620, add(get(K2_93592, NM(595), SITE(139934)), Value((60.0 * m3_93599))), 1))) {
continue;
}
Value P15_93621 = ({ const Value t223452[] = {K2_93592, x_93620, add(f15643(X_93619, K2_93592, z_93597), Value((2.0 * m3_93599))), Value(m3_93599), get(T6_93594, NM(49), SITE(139935))}; call(G.pen6_3895, undefined, t223452, uint32_t(5)); });
{ double k_93622 = 0.0;
for (; (k_93622 < 14.0); (k_93622 = (k_93622 + 1.0))) {
(void)({ const Value t223454[] = {K2_93592, P15_93621, Value(((-26.0) + (k_93622 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t223455 = T6_93594; ({ const Value t223456[] = {Value((70.0 + k_93622))}; invoke(t223455, NM(61), SITE(139936), t223456, uint32_t(1)); }); }))))), ({ Value t223457 = listed({TX(2387), TX(2388), TX(2576)}); element(t223457, Jmod(k_93622, 3.0)); }), ({ const Value t223458[] = {({ Value t223459 = get(i_93593, NM(492), SITE(139937)); add(t223459, Value(k_93622)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223458, uint32_t(2)); })}; call(G.grow2_3945, undefined, t223454, uint32_t(6)); });
} }
}
}
return undefined;
}
// bamboogrove 125227
Value w15670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93807 = c[0]; Value i_93808 = c[1]; Value T6_93809 = c[2]; 
Value P15_93810 = ({ const Value t224001[] = {K2_93807, T6_93809}; call(G.at10_4012, undefined, t224001, uint32_t(2)); }); Value f3_93811 = ({ const Value t224002[] = {K2_93807}; call(G.near6_3171, undefined, t224002, uint32_t(1)); }); Value s2_93812 = get(i_93808, NM(492), SITE(140192)); Value dim15_93813 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_93815 = 0.0;
for (; (e_93815 <= 28.0); (e_93815 = (e_93815 + 1.0))) {
{
double u_93816 = (((e_93815 / 28.0) * 2.0) - 1.0);
(void)({ const Value t224004 = dim15_93813; ({ const Value t224005[] = {listed({Value(((u_93816 * 21.4) + ((std::fabs(u_93816) > 0.9) ? (0.5 * num(({ const Value t224006[] = {s2_93812, Value(3.0), Value(e_93815)}; call(G.noise_269, undefined, t224006, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_93816), 7.0))) + (1.1 * num(({ const Value t224007[] = {s2_93812, Value(5.0), Value((e_93815 * 0.8))}; call(G.noise_269, undefined, t224007, uint32_t(3)); })))))})}; invoke(t224004, NM(2), SITE(140193), t224005, uint32_t(1)); }); });
}
} }
(void)({ const Value t224008 = dim15_93813; ({ const Value t224009[] = {listed({Value(21.6), Value(0.0)})}; invoke(t224008, NM(2), SITE(140194), t224009, uint32_t(1)); }); });
(void)({ const Value t224010 = P15_93810; ({ const Value t224011[] = {dim15_93813, ({ const Value t224012 = K2_93807; ({ const Value t224013[] = {({ const Value t224014 = K2_93807; ({ const Value t224015[] = {({ const Value t224016 = get(K2_93807, NM(207), SITE(140195)); ({ const Value t224017[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t224016, NM(193), SITE(140196), t224017, uint32_t(1)); }); }), G.BLACK21_3887, Value(0.3)}; invoke(t224014, NM(556), SITE(140197), t224015, uint32_t(3)); }); })}; invoke(t224012, NM(555), SITE(140198), t224013, uint32_t(1)); }); }), Value(false)}; invoke(t224010, NM(562), SITE(140199), t224011, uint32_t(3)); }); });
{ double q2_93817 = 0.0;
for (; (q2_93817 < 3.0); (q2_93817 = (q2_93817 + 1.0))) {
{
Value l_93818 = Value(array()); Value n3_93819 = ({ Value t224019 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t224019, q2_93817); });
{ double e_93820 = 0.0;
for (; less(Value(e_93820), n3_93819, 0); (e_93820 = (e_93820 + 1.0))) {
{
double x_93821 = ((-21.0) + ((42.0 * ({ double t224022 = e_93820; (t224022 + (0.8 * num(({ const Value t224021[] = {s2_93812, Value(e_93820), Value(q2_93817)}; call(G.hash_268, undefined, t224021, uint32_t(3)); })))); })) / num(n3_93819))); double sw_93822 = ({ double t224027 = (({ double t224025 = (0.5 + (0.5 * q2_93817)); (t224025 * std::sin(({ double t224024 = ({ double t224023 = (num(get(K2_93807, NM(502), SITE(140200))) * 0.5); (t224023 + (e_93820 * 0.7)); }); (t224024 + q2_93817); }))); }) * 0.22); (t224027 * (1.0 + (num(({ const Value t224026 = get(get(K2_93807, NM(501), SITE(140201)), NM(578), SITE(140202)); truthy(t224026) ? t224026 : Value(0.0); })) * 0.1))); }); double h4_93823 = (15.0 + (4.0 * num(({ const Value t224028[] = {s2_93812, Value(e_93820), Value((q2_93817 + 5.0))}; call(G.hash_268, undefined, t224028, uint32_t(3)); }))));
(void)({ const Value t224029 = l_93818; ({ const Value t224030[] = {listed({listed({Value(x_93821), Value(0.0)}), listed({Value((x_93821 + (sw_93822 * 0.3))), Value((h4_93823 * 0.5))}), listed({Value(((x_93821 + sw_93822) + (0.6 * (num(({ const Value t224031[] = {s2_93812, Value(e_93820), Value(9.0)}; call(G.hash_268, undefined, t224031, uint32_t(3)); })) - 0.5)))), Value(h4_93823)})})}; invoke(t224029, NM(2), SITE(140203), t224030, uint32_t(1)); }); });
}
} }
(void)({ const Value t224032 = P15_93810; ({ const Value t224033[] = {l_93818, ({ const Value t224034 = K2_93807; ({ const Value t224035[] = {({ const Value t224036 = K2_93807; ({ const Value t224037[] = {({ const Value t224038 = get(K2_93807, NM(207), SITE(140204)); ({ const Value t224039[] = {({ Value t224040 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t224040, q2_93817); })}; invoke(t224038, NM(193), SITE(140205), t224039, uint32_t(1)); }); }), get(get(K2_93807, NM(207), SITE(140206)), NM(104), SITE(140207)), Value(0.14)}; invoke(t224036, NM(556), SITE(140208), t224037, uint32_t(3)); }); })}; invoke(t224034, NM(555), SITE(140209), t224035, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t224041 = (0.09 + (0.045 * q2_93817)); (t224041 * num(get(P15_93810, NM(302), SITE(140210)))); })))}; invoke(t224032, NM(210), SITE(140211), t224033, uint32_t(3)); }); });
}
} }
{ double e_93824 = 0.0;
for (; (e_93824 < 18.0); (e_93824 = (e_93824 + 1.0))) {
(void)({ const Value t224043 = P15_93810; ({ const Value t224044[] = {({ const Value t224045[] = {add(s2_93812, Value(e_93824)), Value(((-21.0) + ((42.0 * (e_93824 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t224046[] = {s2_93812, Value(e_93824), Value(3.0)}; call(G.hash_268, undefined, t224046, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_3187, undefined, t224045, uint32_t(7)); }), ({ const Value t224047[] = {({ Value t224048 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t224048, Jmod(e_93824, 3.0)); })}; call(f3_93811, undefined, t224047, uint32_t(1)); }), Value(false)}; invoke(t224043, NM(562), SITE(140212), t224044, uint32_t(3)); }); });
} }
if (!truthy(get(K2_93807, NM(780), SITE(140213)))) {
(void)({ const Value t224049 = P15_93810; ({ const Value t224050[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t224051[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_93811, undefined, t224051, uint32_t(1)); }), Value(false)}; invoke(t224049, NM(562), SITE(140214), t224050, uint32_t(3)); }); });
}
Value fe_93814 = Value(array());
{ double e_93825 = 0.0;
for (; (e_93825 < 42.0); (e_93825 = (e_93825 + 1.0))) {
if ((std::fabs(((-21.0) + e_93825)) > 3.0)) {
(void)({ const Value t224053 = fe_93814; ({ const Value t224054[] = {listed({listed({Value(((-21.0) + e_93825)), Value(0.0)}), listed({Value(((-20.8) + e_93825)), Value(1.5)})})}; invoke(t224053, NM(2), SITE(140215), t224054, uint32_t(1)); }); });
}
} }
(void)({ const Value t224055 = P15_93810; ({ const Value t224056[] = {fe_93814, ({ const Value t224057[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_93811, undefined, t224057, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P15_93810, NM(302), SITE(140216))))))}; invoke(t224055, NM(210), SITE(140217), t224056, uint32_t(3)); }); });
(void)({ const Value t224058 = P15_93810; ({ const Value t224059[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t224060[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_93811, undefined, t224060, uint32_t(1)); }), Value(1.2)}; invoke(t224058, NM(210), SITE(140218), t224059, uint32_t(3)); }); });
if (less(get(get(K2_93807, NM(207), SITE(140219)), NM(576), SITE(140220)), Value(0.3), 1)) {
{
(void)({ const Value t224061[] = {K2_93807, get(i_93808, NM(103), SITE(140221)), get(i_93808, NM(493), SITE(140222)), Value(1.0), s2_93812, Value(1.0)}; call(G.crowd3_4014, undefined, t224061, uint32_t(6)); });
(void)({ const Value t224062[] = {K2_93807, get(i_93808, NM(103), SITE(140223)), Value((num(get(i_93808, NM(493), SITE(140224))) - 0.8)), s2_93812, Value(40.0), Value(0.9), Value(object())}; call(G.goes_4016, undefined, t224062, uint32_t(7)); });
}
}
return undefined;
}
// higanbana 126365
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94514 = c[0]; Value q2_94515 = c[1]; Value T6_94516 = c[2]; 
Value P15_94517 = ({ const Value t226083[] = {K2_94514, T6_94516}; call(G.at11_4051, undefined, t226083, uint32_t(2)); }); Value f3_94518 = ({ const Value t226084[] = {K2_94514}; call(G.near6_3171, undefined, t226084, uint32_t(1)); }); Value a2_94519 = ({ const Value t226085 = G.WHEN_3897; ({ const Value t226086[] = {({ const Value t226087[] = {K2_94514}; call(G.dayOf2_3892, undefined, t226087, uint32_t(1)); })}; invoke(t226085, NM(3354), SITE(141301), t226086, uint32_t(1)); }); }); Value red_94520 = ({ const Value t226088[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_94518, undefined, t226088, uint32_t(1)); }); Value l_94521 = Value(array()); double n3_94522 = 46.0;
if (less(a2_94519, Value(0.05), 0)) {
return ({ const Value t226089 = P15_94517; ({ const Value t226090[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t226091[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94518, undefined, t226091, uint32_t(1)); }), Value(1.0)}; invoke(t226089, NM(210), SITE(141302), t226090, uint32_t(3)); }); });
}
{ double e_94523 = 0.0;
for (; (e_94523 < n3_94522); (e_94523 = (e_94523 + 1.0))) {
(void)({ const Value t226093 = l_94521; ({ const Value t226094[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t226096 = e_94523; add(Value(t226096), ({ const Value t226095[] = {get(q2_94515, NM(495), SITE(141303)), Value(e_94523)}; call(G.hash_268, undefined, t226095, uint32_t(2)); })); }))) / n3_94522))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t226098 = e_94523; add(Value(t226098), ({ const Value t226097[] = {get(q2_94515, NM(495), SITE(141304)), Value(e_94523)}; call(G.hash_268, undefined, t226097, uint32_t(2)); })); }))) / n3_94522))), Value((0.4 + (0.12 * num(({ const Value t226099[] = {get(q2_94515, NM(495), SITE(141305)), Value(e_94523), Value(2.0)}; call(G.hash_268, undefined, t226099, uint32_t(3)); })))))})})}; invoke(t226093, NM(2), SITE(141306), t226094, uint32_t(1)); }); });
} }
(void)({ const Value t226100 = P15_94517; ({ const Value t226101[] = {l_94521, ({ const Value t226102[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94518, undefined, t226102, uint32_t(1)); }), Value(1.0)}; invoke(t226100, NM(210), SITE(141307), t226101, uint32_t(3)); }); });
for (Walk t226103(l_94521); t226103.next();) { const Value t226104 = listOf(t226103.now()); const Value t226105 = listOf(element(t226104, 0.0)); Value x_94524 = element(t226105, 0.0); const Value t226106 = listOf(element(t226104, 1.0)); Value y_94525 = element(t226106, 1.0);
{
(void)({ const Value t226107 = P15_94517; ({ const Value t226108[] = {listed({listed({Value((num(x_94524) - 0.15)), add(y_94525, Value(0.04))}), listed({Value((num(x_94524) - 0.1)), add(y_94525, Value(0.15))}), listed({x_94524, add(y_94525, Value(0.11))}), listed({add(x_94524, Value(0.1)), add(y_94525, Value(0.15))}), listed({add(x_94524, Value(0.15)), add(y_94525, Value(0.04))}), listed({x_94524, Value((num(y_94525) - 0.02))})}), red_94520, Value(false)}; invoke(t226107, NM(562), SITE(141308), t226108, uint32_t(3)); }); });
}
}
return undefined;
}
// pilgrims 126455
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94589 = c[0]; Value q2_94590 = c[1]; Value T6_94591 = c[2]; 
(void)({ const Value t226282[] = {K2_94589, q2_94590, T6_94591, Value((2.0 + double(i32((num(({ const Value t226283 = T6_94591; ({ const Value t226284[] = {Value(3.0)}; invoke(t226283, NM(61), SITE(141419), t226284, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w15783, "", 4, {K2_94589, q2_94590, T6_94591}, 2))}; call(G.walkers3_4055, undefined, t226282, uint32_t(7)); });
return undefined;
}
// drummers 126729
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94792 = c[0]; Value q2_94793 = c[1]; Value T6_94794 = c[2]; 
Value f3_94795 = ({ const Value t226941[] = {K2_94792}; call(G.near6_3171, undefined, t226941, uint32_t(1)); }); Value P15_94796 = ({ const Value t226942[] = {K2_94792, T6_94794}; call(G.at11_4051, undefined, t226942, uint32_t(2)); });
(void)({ const Value t226943 = T6_94794; ({ const Value t226944[] = {get(T6_94794, NM(7), SITE(141823)), get(T6_94794, NM(8), SITE(141824)), Value(4.0)}; invoke(t226943, NM(239), SITE(141825), t226944, uint32_t(3)); }); });
{ double e_94797 = 0.0;
for (; (e_94797 < 3.0); (e_94797 = (e_94797 + 1.0))) {
{
double a2_94798 = ((e_94797 - 1.0) * 2.6); bool big4_94799 = (e_94797 == 1.0); double r4_94800 = (big4_94799 ? 0.75 : 0.5); double hit3_94801 = Jpow(Jmax(0.0, std::sin(({ double t226946 = (num(get(K2_94792, NM(502), SITE(141826))) * 8.4); (t226946 + (e_94797 * 2.1)); }))), 6.0);
(void)({ const Value t226947 = P15_94796; ({ const Value t226948[] = {listed({listed({listed({Value((a2_94798 - 0.5)), Value(0.0)}), listed({Value(a2_94798), Value((r4_94800 + 0.5))})}), listed({listed({Value((a2_94798 + 0.5)), Value(0.0)}), listed({Value(a2_94798), Value((r4_94800 + 0.5))})})}), ({ const Value t226949[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_94795, undefined, t226949, uint32_t(1)); }), Value(1.6)}; invoke(t226947, NM(210), SITE(141827), t226948, uint32_t(3)); }); });
(void)({ const Value t226950 = P15_94796; ({ const Value t226951[] = {Value(a2_94798), Value((r4_94800 + 0.6)), Value(r4_94800), ({ const Value t226952[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_94795, undefined, t226952, uint32_t(1)); })}; invoke(t226950, NM(349), SITE(141828), t226951, uint32_t(4)); }); });
(void)({ const Value t226953 = P15_94796; ({ const Value t226954[] = {Value(a2_94798), Value((r4_94800 + 0.6)), Value((r4_94800 * 0.86)), ({ const Value t226955[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_94795, undefined, t226955, uint32_t(1)); }), Value(false)}; invoke(t226953, NM(349), SITE(141829), t226954, uint32_t(5)); }); });
(void)({ const Value t226956 = K2_94792; ({ const Value t226957[] = {Value(((num(add(get(q2_94793, NM(103), SITE(141830)), Value(a2_94798))) - r4_94800) - 0.5)), get(q2_94793, NM(493), SITE(141831)), ({ Obj* t226958 = object(5); copyInto(t226958, ({ const Value t226959 = K2_94792; ({ const Value t226960[] = {({ Value t226961 = get(q2_94793, NM(495), SITE(141832)); add(t226961, Value(e_94797)); })}; invoke(t226959, NM(631), SITE(141833), t226960, uint32_t(1)); }); })); t226958->put(NM(460), TX(13755)); t226958->put(NM(258), TX(519)); t226958->put(NM(370), Value(1.0)); t226958->put(NM(361), TX(530)); Value{t226958}; })}; invoke(t226956, NM(505), SITE(141834), t226957, uint32_t(3)); }); });
(void)({ const Value t226962 = P15_94796; ({ const Value t226963[] = {listed({listed({listed({Value(((a2_94798 - r4_94800) - 0.1)), Value(1.2)}), listed({Value((a2_94798 - 0.2)), Value(((r4_94800 + 0.75) + (0.5 * (1.0 - hit3_94801))))})})}), ({ const Value t226964[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_94795, undefined, t226964, uint32_t(1)); }), Value(1.4)}; invoke(t226962, NM(210), SITE(141835), t226963, uint32_t(3)); }); });
}
} }
(void)({ const Value t226965[] = {K2_94792, add(get(q2_94793, NM(103), SITE(141836)), Value(6.0)), get(q2_94793, NM(493), SITE(141837)), Value(5.0), get(q2_94793, NM(495), SITE(141838)), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; call(G.crowd3_4014, undefined, t226965, uint32_t(7)); });
return undefined;
}
// resting 127506
Value w15885(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_4081;
}
// reset 128271
Value w15939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95352 = c[0]; 
(void)({ const Value t228116 = construct(global(NM(679), SITE(142404)), nullptr, uint32_t(0)); set(self, NM(1294), t228116, SITE(142405)); t228116; });
(void)({ const Value t228117 = construct(global(NM(679), SITE(142406)), nullptr, uint32_t(0)); set(self, NM(800), t228117, SITE(142407)); t228117; });
(void)({ const double t228118 = (std::floor((num(s2_95352) / 50.0)) * 50.0); set(self, NM(486), Value(t228118), SITE(142408)); t228118; });
const Value t228121 = listOf(({ const Value t228119 = self; ({ const Value t228120[] = {get(self, NM(486), SITE(142409))}; invoke(t228119, NM(1134), SITE(142410), t228120, uint32_t(1)); }); })); Value a2_95353 = element(t228121, 0.0); Value k0_95354 = element(t228121, 1.0); Value x02_95355 = element(t228121, 2.0); Value z0_95356 = element(t228121, 3.0);
(void)({ const double t228122 = 1.0; set(self, NM(126), Value(t228122), SITE(142411)); t228122; });
(void)({ const double t228123 = 0.0; set(self, NM(302), Value(t228123), SITE(142412)); t228123; });
(void)({ const double t228124 = G.BLOCK2_4131; set(self, NM(171), Value(t228124), SITE(142413)); t228124; });
double N8_95357 = (G.BLOCK2_4131 * 2.0);
if (truthy(get(self, NM(1746), SITE(142414)))) {
{
for (Walk t228125(listed({TX(304), TX(393), TX(13822), TX(1826)})); t228125.next();) { Value k_95358 = t228125.now();
(void)({ const Value t228127 = ({ const Value t228126[] = {Value(N8_95357)}; construct(global(NM(213), SITE(142415)), t228126, uint32_t(1)); }); put(self, k_95358, t228127); t228127; });
}
}
}
(void)({ const Value t228129 = ({ const Value t228128[] = {Value(N8_95357)}; construct(global(NM(213), SITE(142416)), t228128, uint32_t(1)); }); set(self, NM(477), t228129, SITE(142417)); t228129; });
(void)({ const Value t228131 = ({ const Value t228130[] = {Value(N8_95357)}; construct(global(NM(213), SITE(142418)), t228130, uint32_t(1)); }); set(self, NM(867), t228131, SITE(142419)); t228131; });
(void)({ const Value t228133 = ({ const Value t228132[] = {Value(N8_95357)}; construct(global(NM(213), SITE(142420)), t228132, uint32_t(1)); }); set(self, NM(1502), t228133, SITE(142421)); t228133; });
(void)({ const Value t228135 = ({ const Value t228134[] = {Value(N8_95357)}; construct(global(NM(213), SITE(142422)), t228134, uint32_t(1)); }); set(self, NM(1195), t228135, SITE(142423)); t228135; });
(void)({ Value t228137 = get(self, NM(1502), SITE(142424)); ({ const Value t228136 = a2_95353; put(t228137, get(self, NM(171), SITE(142425)), t228136); t228136; }); });
(void)({ Value t228139 = get(self, NM(1195), SITE(142426)); ({ const Value t228138 = k0_95354; put(t228139, get(self, NM(171), SITE(142427)), t228138); t228138; }); });
(void)({ Value t228141 = get(self, NM(477), SITE(142428)); ({ const Value t228140 = x02_95355; put(t228141, get(self, NM(171), SITE(142429)), t228140); t228140; }); });
(void)({ Value t228143 = get(self, NM(867), SITE(142430)); ({ const Value t228142 = z0_95356; put(t228143, get(self, NM(171), SITE(142431)), t228142); t228142; }); });
return undefined;
}
// ease_ 128552
double f15967(double v_95528, Value ramp_95523) { 
return (num(ramp_95523) * (((v_95528 * v_95528) * v_95528) - ((((v_95528 * v_95528) * v_95528) * v_95528) / 2.0)));
}
// put7 128717
Value f15995(Value n3_95655, Box* text2_95597, bool left_95653, Value own9_95652, Value out10_95593) { 
return Value(function(w15996, "", 3, {Value(reinterpret_cast<uint64_t>(text2_95597), 0), Value(left_95653), own9_95652, n3_95655, out10_95593}, 2));
}
// function 130078
Value w16065(const Call& c) { (void)c;   const Value r4_95892 = c.fn->held_()[0];  Value q2_95893 = c[0]; 
return Value(less(r4_95892, element(q2_95893, 1.0), 0));
}
// passhotel 131059
Value w16138(const Call& c) { Globals& G = *now_; (void)c;     Value l_96372 = c[0]; Value i_96373 = c[1]; 
Value c2_96374 = ({ Value t229822 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t229822, Jmod(double(i32(num(get(i_96373, NM(492), SITE(143557)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t229823(listed({Value(28.7), Value(31.9)})); t229823.next();) { Value o_96375 = t229823.now();
(void)({ const Value t229824[] = {l_96372, Value((-2.8)), o_96375, Value(6.5), Value(1.0), Value(1.35), c2_96374}; call(G.endWindow_4287, undefined, t229824, uint32_t(7)); });
}
return undefined;
}
// family 131081
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value l_96390 = c[0]; Value i_96391 = c[1]; 
const Value t229839 = ({ const Value t229838[] = {i_96391}; call(G.familyOf_1289, undefined, t229838, uint32_t(1)); }); needObject(t229839); Value alp2_96392 = get(t229839, NM(860), SITE(143558)); Value c2_96393 = get(t229839, NM(621), SITE(143559)); Value ridge9_96394 = get(t229839, NM(341), SITE(143560)); double s2_96395 = (-5.12); double f3_96396 = 27.4; double D11_96397 = (truthy(alp2_96392) ? 6.95 : 10.5); Value glass3_96398 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t229840[] = {l_96390, Value(s2_96395), Value(f3_96396), Value(0.0), Value(D11_96397), Value(5.95), c2_96393, Value(0.0)}; call(G.onEnd_4286, undefined, t229840, uint32_t(8)); });
(void)({ const Value t229841 = l_96390; ({ const Value t229842[] = {made(SHAPE(2245), {Value(s2_96395), Value(f3_96396), Value(5.95), Value(D11_96397), Value((num(ridge9_96394) - 6.15)), c2_96393, Value(0.0), Value(1.0)})}; invoke(t229841, NM(2), SITE(143561), t229842, uint32_t(1)); }); });
for (Walk t229843((truthy(alp2_96392) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t229843.next();) { Value o_96399 = t229843.now();
{
(void)({ const Value t229844[] = {l_96390, Value(s2_96395), Value((num(o_96399) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_4286, undefined, t229844, uint32_t(8)); });
(void)({ const Value t229845[] = {l_96390, Value(s2_96395), o_96399, Value(4.75), Value(1.3), Value(1.0), glass3_96398, Value(0.04)}; call(G.onEnd_4286, undefined, t229845, uint32_t(8)); });
}
}
if (!truthy(alp2_96392)) {
(void)({ const Value t229846[] = {l_96390, Value(s2_96395), Value(((f3_96396 + (D11_96397 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_96398, Value(0.02)}; call(G.onEnd_4286, undefined, t229846, uint32_t(8)); });
}
return undefined;
}
// wordFor 131142
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value w_96413 = c[0]; Value i_96414 = c[1]; 
Value q2_96415 = ({ const Value t229860 = G.spec_4294; ({ const Value t229861[] = {i_96414}; invoke(t229860, NM(75), SITE(143575), t229861, uint32_t(1)); }); });
if (({ Value t229862 = q2_96415; equal(t229862, ({ 0.0; undefined; })); })) {
{
Value l_96416 = ({ const Value t229866 = ({ Value t229864; t229864 = ({ const Value t229865 = get(get(w_96413, NM(104), SITE(143576)), NM(779), SITE(143577)); if (t229865.none()) goto L229863; get(t229865, NM(1091), SITE(143578)); }); L229863: t229864; }); truthy(t229866) ? t229866 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t229867 = G.spec_4294; ({ const Value t229868[] = {i_96414, (q2_96415 = f576(w_96413, i_96414, ({ const Value t229869[] = {w_96413, i_96414, l_96416}; call(G.accentOf_1313, undefined, t229869, uint32_t(3)); })))}; invoke(t229867, NM(76), SITE(143579), t229868, uint32_t(2)); }); });
}
}
return q2_96415;
}
// function 131522
Value w16176(const Call& c) { (void)c;   const double k_96527 = num(c.fn->held_()[0]);  Value v_96528 = c[0]; 
return Value((num(v_96528) * k_96527));
}
// bricks 133522
Value w16326(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value a2_97464 = c.fn->held_()[1]; const Value b_97465 = c.fn->held_()[2]; const Value g_97466 = c.fn->held_()[3]; const Value S44_97469 = c.fn->held_()[4];  Value A3_97563 = c[0]; Value B14_97564 = c[1]; 
return f16309(A3_97563, B14_97564, 1.5, Value(function(w16327, "", 3, {K2_97463}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// h4 134017
Value w16357(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_97758 = c.fn->held_()[0]; const Value s2_97757 = c.fn->held_()[1];  Value e_97775 = restArgs(c, 0); 
return ({ Arr* t232780 = array(4); t232780->push(Value(88.0)); t232780->push(n3_97758); t232780->push(add(s2_97757, Value(2.0))); spread(t232780, e_97775); const Value t232780r = call(G.hash_268, undefined, t232780->a, uint32_t(t232780->n)); keep(t232780); t232780r; });
}
// Q6 136347
Value f16573(Value A3_98836, Value B14_98837, Value col_98838, Value L5_98732, Value pt_98734, double h1_98829) { 
return ({ const Value t234700 = L5_98732; ({ const Value t234701[] = {({ const Value t234702[] = {element(A3_98836, 0.0), element(A3_98836, 1.0), element(A3_98836, 2.0)}; call(pt_98734, undefined, t234702, uint32_t(3)); }), ({ const Value t234703[] = {element(B14_98837, 0.0), element(B14_98837, 1.0), element(A3_98836, 2.0)}; call(pt_98734, undefined, t234703, uint32_t(3)); }), ({ const Value t234704[] = {element(B14_98837, 0.0), element(B14_98837, 1.0), Value(h1_98829)}; call(pt_98734, undefined, t234704, uint32_t(3)); }), ({ const Value t234705[] = {element(A3_98836, 0.0), element(A3_98836, 1.0), Value(h1_98829)}; call(pt_98734, undefined, t234705, uint32_t(3)); }), col_98838, Value(3.0)}; invoke(t234700, NM(1749), SITE(146237), t234701, uint32_t(6)); }); });
}
// function 136561
Value w16647(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0]; const Value e_99172 = c.fn->held_()[1];  Value f3_99173 = c[0]; 
return add(({ const Value t235121[] = {f3_99173}; call(o_99164, undefined, t235121, uint32_t(1)); }), e_99172);
}
// right 140970
Value w16921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100219 = c[0]; Value z_100220 = c[1]; 
Value h4_100221 = ({ const Value t237128 = self; ({ const Value t237129[] = {X_100219, z_100220}; invoke(t237128, NM(3466), SITE(148167), t237129, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148169)), NM(482), SITE(148170))) ? ({ const Value t237130 = self; ({ const Value t237131[] = {X_100219, Value((num(z_100220) - 45.0)), h4_100221}; invoke(t237130, NM(3462), SITE(148168), t237131, uint32_t(3)); }); }) : h4_100221);
}
// calm 141093
Value w16936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100318 = c[0]; Value side8_100319 = c[1]; Value o_100320 = c[2]; Value z_100321 = c[3]; 
return ({ const Value t237307 = self; ({ const Value t237308[] = {p_100318, side8_100319, o_100320, z_100321}; invoke(t237307, NM(1520), SITE(148285), t237308, uint32_t(4)); }); });
}
// function 141525
Value w16999(const Call& c) { (void)c;     Value a2_100767 = c[0]; Value b_100768 = c[1]; 
return Value(({ Value t238496 = get(a2_100767, NM(103), SITE(149271)); (num(t238496) - num(get(b_100768, NM(103), SITE(149272)))); }));
}
// function 141722
Value w17029(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_100930 = c.fn->held_()[0]; const double f3_100931 = num(c.fn->held_()[1]);  Value v_100932 = c[0]; Value i2_100933 = c[1]; 
return ({ const Value t238669[] = {v_100932, element(get(B14_100930, NM(124), SITE(149456)), i2_100933), Value(f3_100931)}; call(G.mix3_265, undefined, t238669, uint32_t(3)); });
}
// size2 142524
double f17178(Value q2_101729, Value f3_101716) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_101729) * num(f3_101716))));
}
// free 142550
Value w17180(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_101746 = c.fn->held_()[0];   
return ({ const Value t240468 = get(self, NM(522), SITE(151242)); ({ const Value t240469[] = {t_101746}; invoke(t240468, NM(1135), SITE(151243), t240469, uint32_t(1)); }); });
}
// css 143641
Value w17290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102469 = c[0]; Value t241952 = c[1]; if (t241952.undef()) t241952 = Value(1.0); Value a2_102470 = t241952; 
Value w_102471 = (equal(Value(kindOf(q2_102469)), TX(523)) ? element(get(self, NM(152), SITE(152824)), q2_102469) : q2_102469);
if (!truthy(w_102471)) {
throw Thrown{({ const Value t241953[] = {add(TX(13926), q2_102469)}; call(global(NM(1611), SITE(152825)), undefined, t241953, uint32_t(1)); })};
}
Value v_102472 = (truthy(({ const Value t241958 = ({ const Value t241957 = ({ const Value t241956 = get(get(self, NM(171), SITE(152830)), NM(394), SITE(152831)); !truthy(t241956) ? t241956 : Value(!truthy(get(self, NM(524), SITE(152832)))); }); !truthy(t241957) ? t241957 : Value(!equal(w_102471, get(get(self, NM(152), SITE(152833)), NM(6), SITE(152834)))); }); !truthy(t241958) ? t241958 : Value(!((equal(Value(kindOf(q2_102469)), TX(523)) && !equal(q2_102469, TX(59))) && !equal(q2_102469, TX(6947)))); })) ? ({ const Value t241954[] = {w_102471, ({ const Value t241955 = get(get(self, NM(171), SITE(152826)), NM(6), SITE(152827)); truthy(t241955) ? t241955 : get(get(self, NM(152), SITE(152828)), NM(6), SITE(152829)); })}; call(G.ruby_390, undefined, t241954, uint32_t(2)); }) : w_102471);
return glue({TX(218), ({ const Value t241959 = v_102472; ({ const Value t241960[] = {Value(function(w17291, "", 1, {}, 2))}; invoke(t241959, NM(16), SITE(152835), t241960, uint32_t(1)); }); }), TX(1), a2_102470, TX(22)});
}
// function 145168
Value w17374(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_102778 = c.fn->held_()[0]; const Value top3_102774 = c.fn->held_()[1]; const Value H7_102777 = c.fn->held_()[2];  Value z_102780 = c[0]; Value i_102781 = c[1]; 
return ({ const Value t242468[] = {element(W9_102778, i_102781), Value((num(({ const Value t242469[] = {z_102780}; call(top3_102774, undefined, t242469, uint32_t(1)); })) - 7.0)), ({ Value t242471 = ({ const Value t242470[] = {z_102780}; call(top3_102774, undefined, t242470, uint32_t(1)); }); add(t242471, element(H7_102777, i_102781)); }), z_102780, Value(0.32)}; call(G.rounded_4765, undefined, t242468, uint32_t(5)); });
}
// constructor 145403
Value w17410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_102926 = c[0]; Value say6_102927 = c[1]; 
(void)({ const Value t242685 = ({ const Value t242684[] = {say6_102927}; construct(G.Pen4_4776, t242684, uint32_t(1)); }); set(self, NM(522), t242685, SITE(153272)); t242685; });
(void)({ const Value t242686 = say6_102927; set(self, NM(1173), t242686, SITE(153273)); t242686; });
Value land2_102928 = ({ const Value t242692 = ({ Value t242688; t242688 = ({ const Value t242689 = get(set8_102926, NM(500), SITE(153274)); if (t242689.none()) goto L242687; get(t242689, NM(104), SITE(153275)); }); L242687: t242688; }); truthy(t242692) ? t242692 : ({ const Value t242690 = G.LANDS2_4129; ({ const Value t242691[] = {Value(function(w17411, "", 1, {set8_102926}, 2))}; invoke(t242690, NM(208), SITE(153276), t242691, uint32_t(1)); }); }); });
(void)({ const Value t242695 = ({ const Value t242694 = get(set8_102926, NM(500), SITE(153277)); truthy(t242694) ? t242694 : ({ Value t242693 = get(set8_102926, NM(492), SITE(153278)); f669(t242693, made(SHAPE(2371), {land2_102928, get(set8_102926, NM(576), SITE(153279)), get(set8_102926, NM(678), SITE(153280)), get(set8_102926, NM(680), SITE(153281))})); }); }); set(self, NM(4), t242695, SITE(153282)); t242695; });
if (truthy(get(set8_102926, NM(1932), SITE(153283)))) {
(void)({ Value t242697 = get(self, NM(4), SITE(153285)); ({ const Value t242696 = get(set8_102926, NM(1932), SITE(153284)); set(t242697, NM(1932), t242696, SITE(153286)); t242696; }); });
}
if (truthy(get(set8_102926, NM(3373), SITE(153287)))) {
(void)({ Value t242699 = get(self, NM(4), SITE(153289)); ({ const Value t242698 = get(set8_102926, NM(3373), SITE(153288)); set(t242699, NM(3373), t242698, SITE(153290)); t242698; }); });
}
if (truthy(({ const Value t242700 = get(set8_102926, NM(482), SITE(153291)); !truthy(t242700) ? t242700 : Value(!truthy(get(set8_102926, NM(500), SITE(153292)))); }))) {
(void)({ const Value t242702 = ({ Value t242701 = get(self, NM(4), SITE(153293)); f4815(t242701, get(set8_102926, NM(482), SITE(153294))); }); set(self, NM(4), t242702, SITE(153295)); t242702; });
}
if (!truthy(get(set8_102926, NM(500), SITE(153296)))) {
(void)({ const Value t242703 = self; ({ const Value t242704[] = {set8_102926}; invoke(t242703, NM(756), SITE(153297), t242704, uint32_t(1)); }); });
}
(void)({ const Value t242706 = ({ const Value t242705[] = {get(self, NM(4), SITE(153298))}; construct(G.Track_4143, t242705, uint32_t(1)); }); set(self, NM(1556), t242706, SITE(153299)); t242706; });
(void)({ const double t242707 = 0.0; set(self, NM(1973), Value(t242707), SITE(153300)); t242707; });
(void)({ const Value t242709 = ({ const Value t242708[] = {get(self, NM(522), SITE(153301)), get(self, NM(4), SITE(153302))}; construct(G.SkyPaint_4731, t242708, uint32_t(2)); }); set(self, NM(602), t242709, SITE(153303)); t242709; });
if (!truthy(get(set8_102926, NM(602), SITE(153304)))) {
{
(void)({ const Value t242711 = ({ const Value t242710[] = {get(self, NM(522), SITE(153305)), get(self, NM(4), SITE(153306))}; construct(G.Stamps_4159, t242710, uint32_t(2)); }); set(self, NM(3555), t242711, SITE(153307)); t242711; });
(void)({ const Value t242712[] = {TX(13938), get(get(get(self, NM(3555), SITE(153308)), NM(2852), SITE(153309)), NM(80), SITE(153310))}; call(say6_102927, undefined, t242712, uint32_t(2)); });
}
}
(void)({ const Value t242713 = null; set(self, NM(2202), t242713, SITE(153311)); t242713; });
(void)({ const Value t242714 = null; set(self, NM(1305), t242714, SITE(153312)); t242714; });
(void)({ const Value t242715 = construct(global(NM(679), SITE(153313)), nullptr, uint32_t(0)); set(self, NM(2236), t242715, SITE(153314)); t242715; });
(void)({ const double t242716 = 0.0; set(self, NM(126), Value(t242716), SITE(153315)); t242716; });
return self;
}
// constructor 145597
Value w17431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102987 = c[0]; Value world_102988 = c[1]; Value t242917 = c[2]; if (t242917.undef()) t242917 = Value(object()); const Value t242918 = t242917; needObject(t242918); Value t242919 = get(t242918, NM(3564), SITE(153586)); if (t242919.undef()) t242919 = Value(false); Value local2_102989 = t242919; 
(void)({ const Value t242920 = gl_102987; set(self, NM(522), t242920, SITE(153587)); t242920; });
(void)({ const Value t242921 = world_102988; set(self, NM(4), t242921, SITE(153588)); t242921; });
(void)({ const Value t242922 = construct(global(NM(679), SITE(153589)), nullptr, uint32_t(0)); set(self, NM(171), t242922, SITE(153590)); t242922; });
(void)({ const Value t242923 = Value(array()); set(self, NM(806), t242923, SITE(153591)); t242923; });
(void)({ const Value t242924 = Value(array()); set(self, NM(1764), t242924, SITE(153592)); t242924; });
(void)({ const Value t242925 = construct(global(NM(679), SITE(153593)), nullptr, uint32_t(0)); set(self, NM(1508), t242925, SITE(153594)); t242925; });
(void)({ const Value t242926 = construct(global(NM(679), SITE(153595)), nullptr, uint32_t(0)); set(self, NM(450), t242926, SITE(153596)); t242926; });
(void)({ const Value t242927 = construct(global(NM(679), SITE(153597)), nullptr, uint32_t(0)); set(self, NM(62), t242927, SITE(153598)); t242927; });
(void)({ const Value t242928 = construct(global(NM(679), SITE(153599)), nullptr, uint32_t(0)); set(self, NM(53), t242928, SITE(153600)); t242928; });
(void)({ const Value t242929 = construct(global(NM(679), SITE(153601)), nullptr, uint32_t(0)); set(self, NM(57), t242929, SITE(153602)); t242929; });
(void)({ const double t242930 = 0.0; set(self, NM(1973), Value(t242930), SITE(153603)); t242930; });
(void)({ const Value t242931 = null; set(self, NM(2852), t242931, SITE(153604)); t242931; });
(void)({ const Value t242932 = null; set(self, NM(602), t242932, SITE(153605)); t242932; });
(void)({ const Value t242933 = made(SHAPE(494), {Value(function(w17432, "get", 1, {self}, 2))}); set(self, NM(1434), t242933, SITE(153606)); t242933; });
(void)({ const double t242934 = 0.0; set(self, NM(3565), Value(t242934), SITE(153607)); t242934; });
Value set8_102990 = made(SHAPE(2381), {get(world_102988, NM(492), SITE(153608)), get(get(world_102988, NM(104), SITE(153609)), NM(80), SITE(153610)), get(world_102988, NM(629), SITE(153611)), get(world_102988, NM(678), SITE(153612)), get(world_102988, NM(482), SITE(153613)), get(world_102988, NM(680), SITE(153614)), ({ const Value t242936 = get(world_102988, NM(1932), SITE(153615)); !truthy(t242936) ? t242936 : ({ Obj* t242935 = object(1); copyInto(t242935, get(world_102988, NM(1932), SITE(153616))); Value{t242935}; }); }), get(world_102988, NM(3373), SITE(153617))});
if (((!truthy(local2_102989) && !equal(Value(kindOf(globalOr(NM(3561)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2080)))), TX(0)))) {
{ try {
(void)({ const Value t242938[] = {G.tired_4782}; call(global(NM(1327), SITE(153618)), undefined, t242938, uint32_t(1)); });
(void)({ const Value t242940 = ({ const Value t242939 = G.spare2_4779; truthy(t242939) ? t242939 : call(G.born_4778, undefined, nullptr, uint32_t(0)); }); set(self, NM(152), t242940, SITE(153619)); t242940; });
(void)(G.spare2_4779 = null);
(void)({ const double t242941 = (G.calls_4781 = (G.calls_4781 + 1.0)); set(set8_102990, NM(126), Value(t242941), SITE(153620)); t242941; });
(void)({ const Value t242942[] = {get(self, NM(152), SITE(153621)), get(set8_102990, NM(126), SITE(153622)), get(self, NM(806), SITE(153623))}; call(G.hear_4783, undefined, t242942, uint32_t(3)); });
(void)({ Value t242944 = get(self, NM(152), SITE(153624)); ({ const Value t242943 = Value(function(w17433, "", 1, {self}, 2)); set(t242944, NM(3566), t242943, SITE(153625)); t242943; }); });
(void)({ const Value t242945 = get(self, NM(152), SITE(153626)); ({ const Value t242946[] = {made(SHAPE(1163), {set8_102990})}; invoke(t242945, NM(2805), SITE(153627), t242946, uint32_t(1)); }); });
(void)({ const Value t242948 = ({ const Value t242947 = G.spare22_4780; truthy(t242947) ? t242947 : call(G.born_4778, undefined, nullptr, uint32_t(0)); }); set(self, NM(145), t242948, SITE(153628)); t242948; });
(void)(G.spare22_4780 = null);
(void)({ const Value t242949[] = {get(self, NM(145), SITE(153629)), get(set8_102990, NM(126), SITE(153630)), get(self, NM(806), SITE(153631)), Value(true)}; call(G.hear_4783, undefined, t242949, uint32_t(4)); });
(void)({ Value t242951 = get(self, NM(145), SITE(153632)); ({ const Value t242950 = Value(function(w17434, "", 0, {self}, 2)); set(t242951, NM(3566), t242950, SITE(153633)); t242950; }); });
(void)({ const Value t242952 = get(self, NM(145), SITE(153634)); ({ const Value t242953[] = {made(SHAPE(1163), {({ Obj* t242954 = object(2); copyInto(t242954, set8_102990); t242954->put(NM(602), Value(true)); Value{t242954}; })})}; invoke(t242952, NM(2805), SITE(153635), t242953, uint32_t(1)); }); });
}
 catch (Thrown& t242937) { (void)t242937; 
(void)({ Value t242956; t242956 = ({ const Value t242957 = get(self, NM(145), SITE(153636)); if (t242957.none()) goto L242955; invoke(t242957, NM(3563), SITE(153637), nullptr, uint32_t(0)); }); L242955: t242956; });
(void)({ const Value t242958 = null; set(self, NM(145), t242958, SITE(153638)); t242958; });
if (truthy(({ const Value t242959 = get(self, NM(152), SITE(153639)); !truthy(t242959) ? t242959 : Value(!truthy(get(self, NM(806), SITE(153640)))); }))) {
(void)({ const Value t242960 = null; set(self, NM(152), t242960, SITE(153641)); t242960; });
}
} }
}
if (!truthy(get(self, NM(152), SITE(153642)))) {
(void)({ const Value t242961 = self; invoke(t242961, NM(715), SITE(153643), nullptr, uint32_t(0)); });
}
return self;
}
// KEEP 145930
Value w17465(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP7_5102);
}
// function 147218
Value w17569(const Call& c) { (void)c;   const Value from4_103794 = c.fn->held_()[0]; const Value to2_103795 = c.fn->held_()[1];  Value q2_103810 = c[0]; 
return Value((less(add(get(q2_103810, NM(103), SITE(155427)), Value(100.0)), from4_103794, 1) && less(get(q2_103810, NM(103), SITE(155428)), to2_103795, 0)));
}
// function 148897
Value w17692(const Call& c) { (void)c;     Value v2_104560 = c[0]; Value i_104561 = c[1]; 
return Value(std::floor((num(v2_104560) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_104561)))));
}
// seatOf2 149845
Value w17805(const Call& c) { (void)c;     Value P15_105162 = c[0]; Value i_105163 = c[1]; 
Value h4_105164 = element(made(SHAPE(2436), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))}), listed({Value(30.0), Value((-96.0))}), listed({Value(24.0), Value((-104.0))})}), i_105163);
if (!truthy(h4_105164)) {
return undefined;
}
const Value t248658 = listOf(h4_105164); Value w_105165 = element(t248658, 0.0); Value y_105166 = element(t248658, 1.0);
(void)({ const Value t248659 = P15_105162; ({ const Value t248660[] = {glue({TX(89), Value((-num(w_105165))), TX(1), y_105166, TX(124), Value(((-num(w_105165)) * 0.6)), TX(1), add(y_105166, Value(1.6)), TX(67), Value((num(w_105165) * 0.6)), TX(1), add(y_105166, Value(1.6)), TX(67), w_105165, TX(1), y_105166, TX(69), add(w_105165, Value(3.0)), TX(14018), Value(((-num(w_105165)) - 3.0)), TX(14019)}), y_105166, Value((num(y_105166) - 14.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t248659, NM(127), SITE(158571), t248660, uint32_t(4)); }); });
return undefined;
}
// function 150020
Value w17821(const Call& c) { (void)c;   Box* q2_105252 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box11_105251 = c.fn->held_()[1]; const Value C7_105254 = c.fn->held_()[2]; const double mid6_105256 = num(c.fn->held_()[3]);  Value c2_105296 = c[0]; 
return Value(((equal(get(c2_105296, NM(152), SITE(159179)), TX(5441)) && ({ Value t249206 = ({ Value t249205 = get(q2_105252->v, NM(852), SITE(159180)); add(t249205, Value(({ double t249204 = ({ Value t249203 = get(c2_105296, NM(61), SITE(159181)); (num(t249203) - num(get(c2_105296, NM(8), SITE(159182)))); }); (t249204 * num(get(q2_105252->v, NM(152), SITE(159183)))); }))); }); less(t249206, Value((num(get(box11_105251, NM(140), SITE(159184))) - 124.0)), 1); })) && (equal(get(C7_105254, NM(271), SITE(159193)), TX(9)) ? ({ double t249209 = (mid6_105256 + ({ double t249208 = ({ Value t249207 = get(c2_105296, NM(7), SITE(159185)); (num(t249207) - num(get(c2_105296, NM(61), SITE(159186)))); }); (t249208 * num(get(q2_105252->v, NM(152), SITE(159187)))); })); (t249209 < (num(get(box11_105251, NM(4), SITE(159188))) * 0.44)); }) : ({ double t249212 = (mid6_105256 + ({ Value t249211 = ({ Value t249210 = get(c2_105296, NM(7), SITE(159189)); add(t249210, get(c2_105296, NM(61), SITE(159190))); }); (num(t249211) * num(get(q2_105252->v, NM(152), SITE(159191)))); })); (t249212 > (num(get(box11_105251, NM(4), SITE(159192))) * 0.56)); }))));
}
// brow 154671
Value w18141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107451 = c[0]; Value r4_107452 = c[1]; 
return (truthy(get(self, NM(2630), SITE(163897))) ? ({ const Value t254863 = ({ const Value t254862 = get(get(self, NM(1573), SITE(163893)), NM(3713), SITE(163894)); truthy(t254862) ? t254862 : Value(array()); }); ({ const Value t254864[] = {Value(function(w18142, "", 2, {r4_107452, l_107451}, 2)), ({ const Value t254865 = self; ({ const Value t254866[] = {l_107451, r4_107452}; invoke(t254865, NM(565), SITE(163895), t254866, uint32_t(2)); }); })}; invoke(t254863, NM(132), SITE(163896), t254864, uint32_t(2)); }); }) : Value(9999.0));
}
// broken 154923
Value w18172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107574 = c[0]; Value rival_107575 = c[1]; Value dt_107576 = c[2]; Value s2_107577 = c[3]; 
Value sc_107578 = get(self, NM(2202), SITE(164380)); Value a2_107579 = ({ Value t255309 = G.ART2_708; element(t255309, get(self, NM(83), SITE(164381))); }); Value g_107580 = get(sc_107578, NM(3448), SITE(164382)); Value W9_107581 = ({ const Value t255311 = self; Value t255310 = get(t255311, NM(1563), SITE(164383)); if (!truthy(t255310)) { t255310 = construct(get(self, NM(3847), SITE(164385)), nullptr, uint32_t(0)); set(t255311, NM(1563), t255310, SITE(164384)); } t255310; }); Value l_107582 = Value(array());
if (truthy(({ const Value t255312 = get(sc_107578, NM(702), SITE(164386)); !truthy(t255312) ? t255312 : g_107580; }))) {
{
Value coat3_107593 = get(({ const Value t255313[] = {get(self, NM(83), SITE(164387))}; call(G.worn_383, undefined, t255313, uint32_t(1)); }), NM(186), SITE(164388)); Value k_107594 = add(add(get(self, NM(83), SITE(164389)), TX(254)), coat3_107593);
if (!equal(({ Value t255315; t255315 = ({ const Value t255316 = get(W9_107581, NM(186), SITE(164390)); if (t255316.none()) goto L255314; get(t255316, NM(80), SITE(164391)); }); L255314: t255315; }), k_107594)) {
(void)({ const Value t255317 = W9_107581; ({ const Value t255318[] = {({ Obj* t255319 = object(2); copyInto(t255319, ({ Value t255320 = get(self, NM(83), SITE(164392)); Value t255321 = get(sc_107578, NM(83), SITE(164393)); f18173(t255320, t255321, get(sc_107578, NM(678), SITE(164394)), coat3_107593, k_107594); })); t255319->put(NM(2134), Value(({ Value t255323 = get(get(sc_107578, NM(186), SITE(164395)), NM(2134), SITE(164396)); (num(t255323) - (num(({ Value t255322 = get(g_107580, NM(166), SITE(164397)); add(t255322, get(g_107580, NM(394), SITE(164398))); })) / 2.0)); }))); Value{t255319}; })}; invoke(t255317, NM(1137), SITE(164399), t255318, uint32_t(1)); }); });
}
(void)({ const Value t255324 = W9_107581; ({ const Value t255325[] = {sc_107578, Value(({ Value t255330 = ({ Value t255327 = get(sc_107578, NM(321), SITE(164400)); add(t255327, Value((num(({ Value t255326 = get(g_107580, NM(166), SITE(164401)); add(t255326, get(g_107580, NM(394), SITE(164402))); })) / 2.0))); }); (num(t255330) - ({ Value t255329 = ({ const Value t255328 = get(t_107574, NM(1911), SITE(164403)); truthy(t255328) ? t255328 : Value(0.0); }); (num(t255329) - (num(lengthOf(a2_107579, SITE(164404))) / 2.0)); })); })), dt_107576}; invoke(t255324, NM(2691), SITE(164405), t255325, uint32_t(3)); }); });
(void)({ const Value t255331 = l_107582; ({ const Value t255332[] = {listed({W9_107581, made(SHAPE(2500), {s2_107577, Value(0.0)})})}; invoke(t255331, NM(2), SITE(164406), t255332, uint32_t(1)); }); });
}
}
Value V5_107584 = ({ const Value t255334 = self; Value t255333 = get(t255334, NM(3849), SITE(164407)); if (!truthy(t255333)) { t255333 = construct(get(self, NM(3847), SITE(164409)), nullptr, uint32_t(0)); set(t255334, NM(3849), t255333, SITE(164408)); } t255333; });
if (truthy(({ const Value t255338 = ({ const Value t255336 = rival_107575; !truthy(t255336) ? t255336 : Value(({ Value t255335 = get(rival_107575, NM(2147), SITE(164410)); !equal(t255335, ({ 0.0; undefined; })); })); }); !truthy(t255338) ? t255338 : Value(({ Value t255337 = get(rival_107575, NM(1911), SITE(164411)); less(t255337, get(rival_107575, NM(2147), SITE(164412)), 3); })); }))) {
{
Value i_107595 = get(rival_107575, NM(83), SITE(164413)); Value A3_107596 = element(G.ART2_708, i_107595); Value k_107597 = add(i_107595, get(rival_107575, NM(91), SITE(164414)));
if (!equal(({ Value t255340; t255340 = ({ const Value t255341 = get(V5_107584, NM(186), SITE(164415)); if (t255341.none()) goto L255339; get(t255341, NM(80), SITE(164416)); }); L255339: t255340; }), k_107597)) {
(void)({ const Value t255342 = V5_107584; ({ const Value t255343[] = {({ Obj* t255344 = object(2); copyInto(t255344, ({ Value t255348 = (equal(i_107595, Value(5.0)) ? TX(13908) : (less(lengthOf(A3_107596, SITE(164417)), Value(2.6), 0) ? TX(772) : TX(2743))); f18173(i_107595, t255348, Value(2000.0), ({ Value t255346; t255346 = ({ const Value t255347 = get(rival_107575, NM(1223), SITE(164418)); if (t255347.none()) goto L255345; get(t255347, NM(186), SITE(164419)); }); L255345: t255346; }), k_107597); })); t255344->put(NM(2134), Value((num(lengthOf(A3_107596, SITE(164420))) * 0.22))); Value{t255344}; })}; invoke(t255342, NM(1137), SITE(164421), t255343, uint32_t(1)); }); });
}
Value v_107598 = ({ const Value t255352 = ({ Value t255350; t255350 = ({ const Value t255351 = get(self, NM(3850), SITE(164422)); if (t255351.none()) goto L255349; get(t255351, NM(296), SITE(164423)); }); L255349: t255350; }); truthy(t255352) ? t255352 : Value(0.0); });
if (!truthy(get(V5_107584, NM(220), SITE(164424)))) {
{
(void)({ const Value t255353 = V5_107584; ({ const Value t255354[] = {made(SHAPE(2501), {TX(1563), Value(Jmax(20.0, (num(v_107598) * 3.6))), add(i_107595, Value(1.0))})}; invoke(t255353, NM(1139), SITE(164425), t255354, uint32_t(1)); }); });
(void)({ const double t255356 = ({ Value t255355 = get(rival_107575, NM(1911), SITE(164426)); (num(t255355) - (num(lengthOf(A3_107596, SITE(164427))) / 2.0)); }); set(V5_107584, NM(123), Value(t255356), SITE(164428)); t255356; });
}
}
(void)({ const Value t255357 = V5_107584; ({ const Value t255358[] = {Value(({ double t255360 = ({ Value t255359 = get(rival_107575, NM(1911), SITE(164429)); (num(t255359) - (num(lengthOf(A3_107596, SITE(164430))) / 2.0)); }); (t255360 - num(get(V5_107584, NM(123), SITE(164431)))); })), v_107598}; invoke(t255357, NM(746), SITE(164432), t255358, uint32_t(2)); }); });
(void)({ const Value t255361 = V5_107584; ({ const Value t255362[] = {dt_107576}; invoke(t255361, NM(681), SITE(164433), t255362, uint32_t(1)); }); });
(void)({ const Value t255363 = V5_107584; set(rival_107575, NM(1563), t255363, SITE(164434)); t255363; });
(void)({ const Value t255364 = l_107582; ({ const Value t255365[] = {listed({V5_107584, made(SHAPE(2500), {add(s2_107577, get(V5_107584, NM(123), SITE(164435))), Value((-3.7))})})}; invoke(t255364, NM(2), SITE(164436), t255365, uint32_t(1)); }); });
}
} else {
if (truthy(get(V5_107584, NM(220), SITE(164437)))) {
(void)({ const Value t255366 = V5_107584; invoke(t255366, NM(530), SITE(164438), nullptr, uint32_t(0)); });
}
}
return l_107582;
}
// function 155860
Value w18259(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_107962 = c.fn->held_()[0]; const Value cars6_107961 = c.fn->held_()[1];  Value e_107965 = c[0]; 
Value d_107966 = get(e_107965, NM(235), SITE(165799));
if ((({ Value t256730 = get(d_107966, NM(495), SITE(165800)); !equal(t256730, get(self, NM(495), SITE(165801))); }) || ({ Value t256731 = get(d_107966, NM(221), SITE(165802)); !equal(t256731, get(self, NM(221), SITE(165803))); }))) {
return undefined;
}
if (truthy(get(d_107966, NM(1072), SITE(165804)))) {
{
(void)({ const Value t256732 = store5_107962; ({ const Value t256733[] = {add(TX(14145), get(d_107966, NM(495), SITE(165805))), made(SHAPE(2523), {get(d_107966, NM(221), SITE(165806)), get(d_107966, NM(2050), SITE(165807))})}; invoke(t256732, NM(76), SITE(165808), t256733, uint32_t(2)); }); });
(void)({ const Value t256734 = null; set(self, NM(1015), t256734, SITE(165809)); t256734; });
(void)({ const Value t256735 = get(self, NM(3851), SITE(165810)); invoke(t256735, NM(3873), SITE(165811), nullptr, uint32_t(0)); });
(void)({ const Value t256736 = self; invoke(t256736, NM(3872), SITE(165812), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_107966, NM(2050), SITE(165813)), NM(0), SITE(165814)), SITE(165815)), Value(1.0), 1)) {
{
(void)({ const Value t256737 = get(d_107966, NM(2050), SITE(165816)); set(self, NM(1015), t256737, SITE(165817)); t256737; });
(void)({ const Value t256738 = get(self, NM(747), SITE(165818)); ({ const Value t256739[] = {({ const Value t256740 = self; invoke(t256740, NM(1137), SITE(165819), nullptr, uint32_t(0)); }), get(element(cars6_107961, get(d_107966, NM(495), SITE(165820))), NM(2050), SITE(165821)), get(d_107966, NM(2050), SITE(165822))}; invoke(t256738, NM(76), SITE(165823), t256739, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 155994
Value w18283(const Call& c) { (void)c;   const Value open11_108017 = c.fn->held_()[0];  Value __108038 = c[0]; Value g_108039 = c[1]; 
return ({ Value t256987 = add(TX(199), g_108039); f18279(t256987, add(TX(14234), add(g_108039, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_108017); });
}
// step 157087
Value w18375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_108327 = c[0]; 
Value dt_108328 = ({ const Value t257889[] = {({ const Value t257890 = get(o_108327, NM(2637), SITE(166931)); truthy(t257890) ? t257890 : Value(0.0); }), Value(0.0), Value(0.25)}; call(G.clamp24_5225, undefined, t257889, uint32_t(3)); });
(void)({ const Value t257891 = null; set(self, NM(1070), t257891, SITE(166932)); t257891; });
(void)({ const double t257892 = 0.0; set(self, NM(2341), Value(t257892), SITE(166933)); t257892; });
if (!less(dt_108328, Value(0.0), 1)) {
return self;
}
double n3_108329 = std::ceil((num(dt_108328) / G.STEP13_5234)); double h4_108330 = (num(dt_108328) / n3_108329);
Value scrub3_108331 = Value(0.0); double slip3_108332 = 0.0; double use_108333 = 0.0;
{ double i_108334 = 0.0;
for (; (i_108334 < n3_108329); (i_108334 = (i_108334 + 1.0))) {
{
(void)({ const Value t257894 = self; ({ const Value t257895[] = {Value(h4_108330), o_108327}; invoke(t257894, NM(1307), SITE(166934), t257895, uint32_t(2)); }); });
(void)(scrub3_108331 = ({ Value t257896 = scrub3_108331; add(t257896, get(self, NM(1538), SITE(166935))); }));
(void)(slip3_108332 = ({ double t257897 = slip3_108332; Jmax(t257897, num(get(self, NM(219), SITE(166936)))); }));
(void)(use_108333 = ({ double t257898 = use_108333; Jmax(t257898, num(get(self, NM(839), SITE(166937)))); }));
}
} }
(void)({ const double t257899 = (num(scrub3_108331) / n3_108329); set(self, NM(1538), Value(t257899), SITE(166938)); t257899; });
(void)({ const double t257900 = use_108333; set(self, NM(839), Value(t257900), SITE(166939)); t257900; });
(void)({ const Value t257901 = self; const Value t257903 = get(t257901, NM(2207), SITE(166940)); const Value t257904 = add(t257903, Value(({ double t257908 = ({ double t257905 = slip3_108332; (t257905 - num(get(self, NM(2207), SITE(166941)))); }); (t257908 * (1.0 - std::exp(({ double t257907 = (-num(dt_108328)); (t257907 / (({ double t257906 = slip3_108332; less(Value(t257906), get(self, NM(2207), SITE(166942)), 1); }) ? 0.07 : 0.16)); })))); }))); set(t257901, NM(2207), t257904, SITE(166943)); t257904; });
if ((less(get(self, NM(2207), SITE(166944)), Value(0.004), 0) && !truthy(slip3_108332))) {
(void)({ const double t257909 = 0.0; set(self, NM(2207), Value(t257909), SITE(166945)); t257909; });
}
return self;
}
// waits 158171
Value w18467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2526), SITE(168170))) && !truthy(get(self, NM(760), SITE(168171)))));
}
// worry 158883
Value w18525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108997 = get(self, NM(219), SITE(169105));
if (truthy(({ const Value t259978 = ({ const Value t259977 = ({ const bool t259975 = (looseEqual(get(n3_108997, NM(4012), SITE(169106)), null) || !truthy(get(n3_108997, NM(1318), SITE(169107)))); t259975 ? Value(t259975) : get(n3_108997, NM(2059), SITE(169108)); }); truthy(t259977) ? t259977 : Value(({ Value t259976 = get(self, NM(174), SITE(169109)); less(t259976, get(n3_108997, NM(4012), SITE(169110)), 0); })); }); truthy(t259978) ? t259978 : Value(less(get(n3_108997, NM(4013), SITE(169111)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t259979 = n3_108997; const Value t259981 = get(t259979, NM(4013), SITE(169112)); const double t259982 = (num(t259981) + 1.0); set(t259979, NM(4013), Value(t259982), SITE(169113)); t259982; });
(void)({ const Value t259985 = ({ Value t259984 = add(get(self, NM(174), SITE(169114)), Value(5.0)); add(t259984, Value((5.0 * num(({ const Value t259983 = self; invoke(t259983, NM(1383), SITE(169115), nullptr, uint32_t(0)); }))))); }); set(n3_108997, NM(4012), t259985, SITE(169116)); t259985; });
if (({ Value t259987 = ({ const Value t259986 = self; invoke(t259986, NM(1383), SITE(169117), nullptr, uint32_t(0)); }); less(t259987, Value((0.35 + (0.5 * num(get(self, NM(3979), SITE(169118)))))), 0); })) {
(void)({ const Value t259988 = self; ({ const Value t259989[] = {Value(3.0), listed({TX(14412), TX(14413), TX(14409)}), made(SHAPE(2561), {Value(0.25)})}; invoke(t259988, NM(1103), SITE(169119), t259989, uint32_t(3)); }); });
}
return undefined;
}
// function 159301
Value w18584(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260757 = false; set(self, NM(4031), Value(t260757), SITE(169864)); t260757; });
return undefined;
}
// up3 159540
Value w18607(const Call& c) { Globals& G = *now_; (void)c;     Value x_109267 = c[0]; Value a2_109268 = c[1]; Value b_109269 = c[2]; 
Value t_109270 = ({ const Value t261086[] = {Value(({ double t261087 = (num(x_109267) - num(a2_109268)); (t261087 / (num(b_109269) - num(a2_109268))); }))}; call(G.lim3_5323, undefined, t261086, uint32_t(1)); });
return Value(({ double t261088 = (num(t_109270) * num(t_109270)); (t261088 * (3.0 - (2.0 * num(t_109270)))); }));
}
// function 159587
Value w18646(const Call& c) { Globals& G = *now_; (void)c;     Value e_109315 = c[0]; 
return Value((({ double t261399 = ({ double t261396 = ({ Value t261394 = ({ const Value t261391 = e_109315; ({ const Value t261392[] = {TX(14440), TX(636)}; invoke(t261391, NM(81), SITE(170360), t261392, uint32_t(2)); }); }); (num(t261394) * (truthy(({ const Value t261393[] = {e_109315, TX(14441), TX(14442)}; call(G.at16_5326, undefined, t261393, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t261396 * num(({ Value t261395 = get(e_109315, NM(607), SITE(170361)); add(t261395, Value((0.3 * num(get(e_109315, NM(426), SITE(170362)))))); }))); }); (t261399 * num(add(Value(0.35), ({ const Value t261397 = e_109315; ({ const Value t261398[] = {Value(20.0), Value(160.0)}; invoke(t261397, NM(678), SITE(170363), t261398, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159614
Value w18671(const Call& c) { (void)c;     Value e_109340 = c[0]; 
return Value((({ Value t261583 = ({ const Value t261579 = e_109340; ({ const Value t261580[] = {TX(2238), TX(14446), TX(492)}; invoke(t261579, NM(81), SITE(170452), t261580, uint32_t(3)); }); }); (num(t261583) * num(({ const Value t261581 = e_109340; ({ const Value t261582[] = {Value((-1.0)), Value(4.0)}; invoke(t261581, NM(651), SITE(170453), t261582, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159640
Value w18696(const Call& c) { Globals& G = *now_; (void)c;     Value e_109365 = c[0]; 
return Value((({ Value t261733 = ({ const Value t261732[] = {e_109365, TX(13074), TX(622), TX(14452)}; call(G.at16_5326, undefined, t261732, uint32_t(4)); }); (num(t261733) * num(get(e_109365, NM(607), SITE(170519)))); }) * 0.4));
}
// function 159752
Value w18800(const Call& c) { Globals& G = *now_; (void)c;     Value e_109469 = c[0]; 
return Value(({ double t262505 = ({ double t262502 = ({ double t262500 = ({ double t262499 = ({ Value t262496 = ({ const Value t262493 = e_109469; ({ const Value t262494[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t262493, NM(678), SITE(170874), t262494, uint32_t(3)); }); }); (num(t262496) * num(({ const Value t262495[] = {get(e_109469, NM(490), SITE(170875)), Value(24.0), Value(28.0)}; call(G.up3_5324, undefined, t262495, uint32_t(3)); }))); }); (t262499 * num(({ const Value t262497 = e_109469; ({ const Value t262498[] = {Value(8.0), Value(20.0)}; invoke(t262497, NM(651), SITE(170876), t262498, uint32_t(2)); }); }))); }); (t262500 * double(less(get(e_109469, NM(488), SITE(170877)), Value(11.5), 0))); }); (t262502 * num(({ const Value t262501[] = {e_109469, TX(600), TX(1289), TX(14467), TX(14468), TX(2103)}; call(G.at16_5326, undefined, t262501, uint32_t(6)); }))); }); (t262505 * num(({ const Value t262503 = e_109469; ({ const Value t262504[] = {Value(45.0)}; invoke(t262503, NM(96), SITE(170878), t262504, uint32_t(1)); }); }))); }));
}
// function 159864
Value w18854(const Call& c) { (void)c;     Value e_109531 = c[0]; 
return Value((({ double t262710 = ({ double t262709 = ({ Value t262706 = ({ const Value t262704 = e_109531; ({ const Value t262705[] = {TX(2054), TX(179), TX(14434)}; invoke(t262704, NM(81), SITE(170968), t262705, uint32_t(3)); }); }); (num(t262706) * num(get(e_109531, NM(607), SITE(170969)))); }); (t262709 * num(add(Value(0.5), ({ const Value t262707 = e_109531; ({ const Value t262708[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t262707, NM(678), SITE(170970), t262708, uint32_t(3)); }); })))); }); (t262710 * double(less(get(e_109531, NM(140), SITE(170971)), Value(1500.0), 0))); }) * 1.4));
}
// function 159938
Value w18923(const Call& c) { (void)c;     Value e_109600 = c[0]; 
return Value((({ Value t263170 = ({ const Value t263167 = e_109600; ({ const Value t263168[] = {TX(492), TX(628)}; invoke(t263167, NM(81), SITE(171235), t263168, uint32_t(2)); }); }); (num(t263170) * num(({ Value t263169 = get(e_109600, NM(576), SITE(171236)); add(t263169, get(e_109600, NM(426), SITE(171237))); }))); }) * 0.4));
}
// function 159977
Value w18970(const Call& c) { (void)c;     Value e_109647 = c[0]; 
return Value(({ Value t263519 = ({ const Value t263517 = e_109647; ({ const Value t263518[] = {TX(646)}; invoke(t263517, NM(81), SITE(171423), t263518, uint32_t(1)); }); }); (num(t263519) * (equal(get(e_109647, NM(650), SITE(171424)), TX(2273)) ? 0.35 : 1.0)); }));
}
// function 160087
Value w18993(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_109695 = c.fn->held_()[0]; const Value r4_109696 = c.fn->held_()[1];  Value i_109697 = c[0]; 
return Value((equal(get(i_109697, NM(478), SITE(171602)), what_109695) && less(Value(({ double t263768 = ({ Value t263767 = get(i_109697, NM(103), SITE(171603)); (num(t263767) - num(get(self, NM(1911), SITE(171604)))); }); Jhypot(t263768, num(get(i_109697, NM(493), SITE(171605)))); })), r4_109696, 0)));
}
// home 160089
Value w18994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_109698 = c[0]; 
return ({ const Value t263769 = get(self, NM(479), SITE(171606)); ({ const Value t263770[] = {Value(function(w18995, "", 1, {r4_109698, self}, 2))}; invoke(t263769, NM(208), SITE(171607), t263770, uint32_t(1)); }); });
}
// function 160229
Value w19012(const Call& c) { (void)c;   const Value g_109772 = c.fn->held_()[0];  Value r5_109773 = c[0]; 
return Value(equal(get(r5_109773, NM(425), SITE(171909)), g_109772));
}
// ground 161361
Value w19142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110255 = c[0]; Value t265870 = c[1]; if (t265870.undef()) t265870 = Value(0.0); Value h4_110256 = t265870; 
return Value(({ double t265877 = ({ double t265871 = (-Jmin(9.0, (num(d_110255) / 45.0))); (t265871 * (less(h4_110256, Value(25.0), 1) ? 0.25 : (less(h4_110256, Value(8.0), 1) ? 0.6 : 1.0))); }); (t265877 * (truthy(({ Value t265873; t265873 = ({ const Value t265875 = ({ const Value t265874 = get(get(self, NM(4105), SITE(173668)), NM(549), SITE(173669)); if (t265874.none()) goto L265872; get(t265874, NM(4072), SITE(173670)); }); if (t265875.none()) goto L265872; ({ const Value t265876[] = {TX(492)}; invoke(t265875, NM(84), SITE(173671), t265876, uint32_t(1)); }); }); L265872: t265873; })) ? 0.5 : 1.0)); }));
}
// out10 161665
Value w19168(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_110428 = c[0]; 
return ({ ({ const Value t266388 = g2_110428; ({ const Value t266389[] = {get(self, NM(2380), SITE(174120))}; invoke(t266388, NM(4035), SITE(174121), t266389, uint32_t(1)); }); }); (g2_110428); });
}
// function 162033
Value w19206(const Call& c) { (void)c;      
return Value(object());
}
// function 162301
Value w19279(const Call& c) { (void)c;     Value c2_110764 = c[0]; 
return get(c2_110764, NM(2753), SITE(175015));
}
// way 162383
Value w19308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_110837 = c[0]; Value f3_110838 = c[1]; 
if (truthy(({ const Value t267607 = get(f3_110838, NM(989), SITE(175133)); !truthy(t267607) ? t267607 : Value(!equal(who3_110837, TX(1971))); }))) {
return Value(array());
}
for (Walk t267608(get(f3_110838, NM(2075), SITE(175134))); t267608.next();) { Value l_110839 = t267608.now();
{
Value c2_110840 = ({ const Value t267609 = l_110839; ({ const Value t267610[] = {Value(function(w19309, "", 1, {who3_110837, self}, 2))}; invoke(t267609, NM(16), SITE(175135), t267610, uint32_t(1)); }); });
if (truthy(({ const Value t267611 = c2_110840; ({ const Value t267612[] = {Value(function(w19310, "", 1, {}, 2))}; invoke(t267611, NM(597), SITE(175136), t267612, uint32_t(1)); }); }))) {
return (truthy(get(f3_110838, NM(989), SITE(175138))) ? ({ const Value t267613 = c2_110840; ({ const Value t267614[] = {Value(function(w19311, "", 1, {}, 2))}; invoke(t267613, NM(16), SITE(175137), t267614, uint32_t(1)); }); }) : c2_110840);
}
}
}
return Value(array());
}
// any 162403
Value w19313(const Call& c) { (void)c;     Value l_110847 = c[0]; 
return element(l_110847, double(i32(({ double t267622 = chance(); (t267622 * num(lengthOf(l_110847, SITE(175140)))); })) | i32(0.0)));
}
// setCar 162482
Value w19316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_110850 = c[0]; Value car3_110851 = c[1]; 
if (!equal(i_110850, get(self, NM(495), SITE(175165)))) {
{
(void)({ const Value t267646 = Value(array()); set(self, NM(2057), t267646, SITE(175166)); t267646; });
(void)({ const Value t267647 = Value(array()); set(self, NM(1286), t267647, SITE(175167)); t267647; });
(void)({ const double t267648 = 0.0; set(self, NM(524), Value(t267648), SITE(175168)); t267648; });
(void)({ const Value t267649 = get(self, NM(989), SITE(175169)); invoke(t267649, NM(530), SITE(175170), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t267650 = i_110850; set(self, NM(495), t267650, SITE(175171)); t267650; });
(void)({ const Value t267651 = car3_110851; set(self, NM(1137), t267651, SITE(175172)); t267651; });
(void)({ const Value t267659 = ({ const Value t267658 = ({ Value t267653; t267653 = ({ const Value t267654 = car3_110851; if (t267654.none()) goto L267652; get(t267654, NM(2087), SITE(175173)); }); L267652: t267653; }); truthy(t267658) ? t267658 : ({ Value t267656; t267656 = ({ const Value t267657 = car3_110851; if (t267657.none()) goto L267655; get(t267657, NM(2050), SITE(175174)); }); L267655: t267656; }); }); set(self, NM(2237), t267659, SITE(175175)); t267659; });
(void)({ const Value t267660 = get(self, NM(2202), SITE(175176)); ({ const Value t267661[] = {i_110850, ({ Obj* t267662 = object(2); copyInto(t267662, car3_110851); t267662->put(NM(1556), null); Value{t267662}; })}; invoke(t267660, NM(2527), SITE(175177), t267661, uint32_t(2)); }); });
if (truthy(get(self, NM(103), SITE(175178)))) {
(void)({ const bool t267663 = true; set(get(self, NM(103), SITE(175179)), NM(2569), Value(t267663), SITE(175180)); t267663; });
}
Value d_110852 = get(self, NM(2237), SITE(175181));
if (truthy(d_110852)) {
{
(void)({ const Value t267666 = ({ const Value t267664 = get(d_110852, NM(1), SITE(175182)); ({ const Value t267665[] = {Value(function(w19317, "", 2, {d_110852}, 2))}; invoke(t267664, NM(16), SITE(175183), t267665, uint32_t(1)); }); }); set(self, NM(2002), t267666, SITE(175184)); t267666; });
(void)({ const Value t267671 = listed({Value((num(({ const Value t267667 = global(NM(14), SITE(175185)); ({ Arr* t267668 = array(1); spread(t267668, get(self, NM(2002), SITE(175186))); const Value t267668r = invoke(t267667, NM(130), SITE(175187), t267668->a, uint32_t(t267668->n)); keep(t267668); t267668r; }); })) * 1.12)), Value((num(({ const Value t267669 = global(NM(14), SITE(175188)); ({ Arr* t267670 = array(1); spread(t267670, get(d_110852, NM(1), SITE(175189))); const Value t267670r = invoke(t267669, NM(130), SITE(175190), t267670->a, uint32_t(t267670->n)); keep(t267670); t267670r; }); })) * 1.12))}); set(self, NM(13), t267671, SITE(175191)); t267671; });
}
}
return undefined;
}
// room 163707
Value w19391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111363 = get(self, NM(501), SITE(176607));
return (truthy(({ const Value t269338 = ({ const bool t269337 = !truthy(h4_111363); t269337 ? Value(t269337) : get(self, NM(1259), SITE(176608)); }); truthy(t269338) ? t269338 : get(self, NM(2356), SITE(176609)); })) ? Value(1.0) : ({ const Value t269336[] = {h4_111363}; call(G.stretch2_5167, undefined, t269336, uint32_t(1)); }));
}
// onto 163888
Value w19426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_111472 = c[0]; 
const Value t269659 = get(self, NM(1195), SITE(176922)); needObject(t269659); Value L5_111473 = get(t269659, NM(207), SITE(176923)); Value site_111474 = get(t269659, NM(1902), SITE(176924)); double g_111475 = (0.3 * num(({ const Value t269660 = get(L5_111473, NM(863), SITE(176925)); truthy(t269660) ? t269660 : Value(0.0); }))); double e_111476 = ({ double t269668 = ({ double t269665 = (truthy(({ Value t269662; t269662 = ({ const Value t269663 = site_111474; if (t269663.none()) goto L269661; get(t269663, NM(565), SITE(176926)); }); L269661: t269662; })) ? 0.3 : 1.05); (t269665 * num(({ const Value t269664[] = {get(L5_111473, NM(65), SITE(176927)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t269664, uint32_t(3)); }))); }); (t269668 * (1.4 - (num(({ Value t269667 = ({ Value t269666 = element(q2_111472, 0.0); add(t269666, element(q2_111472, 1.0)); }); add(t269667, element(q2_111472, 2.0)); })) / 765.0))); }); Value day17_111477 = ({ const Value t269671 = ({ const Value t269669 = L5_111473; ({ const Value t269670[] = {q2_111472}; invoke(t269669, NM(193), SITE(176928), t269670, uint32_t(1)); }); }); ({ const Value t269672[] = {Value(function(w19427, "", 2, {Value(g_111475), L5_111473, q2_111472}, 2))}; invoke(t269671, NM(16), SITE(176929), t269672, uint32_t(1)); }); });
return ({ const Value t269673 = day17_111477; ({ const Value t269674[] = {Value(function(w19428, "", 2, {q2_111472, Value(e_111476)}, 2))}; invoke(t269673, NM(16), SITE(176930), t269674, uint32_t(1)); }); });
}
// tone3 164099
Value f19458(Value q2_111690, double e_111691, Value k_111692, Value t_111693, Value I2_111668, Value hz_111662, Value L5_111650, Value lit8_111653, double warm16_111665, Value cover3_111663, Value snow2_111656, Value here3_111651) { Globals& G = *now_; 
Value id_111694 = add(Value(({ double t270192 = ((({ double t270191 = ({ double t270190 = double(int32_t(u32(num(element(q2_111690, 0.0))) << (u32(16.0) & 31))); double(i32(t270190) | i32(double(int32_t(u32(num(element(q2_111690, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t270191) | i32(num(element(q2_111690, 2.0)))); }) * 32.0) + (e_111691 * 4.0)); (t270192 + (equal(k_111692, Value(2.0)) ? 2.0 : 0.0)); })), t_111693);
Value v_111695 = ({ const Value t270193 = I2_111668; ({ const Value t270194[] = {id_111694}; invoke(t270193, NM(75), SITE(177346), t270194, uint32_t(1)); }); });
if (({ Value t270195 = v_111695; equal(t270195, ({ 0.0; undefined; })); })) {
{
Value far9_111696 = f19456(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_111691), here3_111651); Value own9_111697 = (equal(k_111692, Value(2.0)) ? ({ const Value t270196[] = {({ const Value t270197 = L5_111650; ({ const Value t270198[] = {((less(element(q2_111690, 0.0), Value(200.0), 1) && less(element(q2_111690, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t270199[] = {q2_111690, Value(0.8)}; call(G.dim14_5424, undefined, t270199, uint32_t(2)); }))}; invoke(t270197, NM(193), SITE(177347), t270198, uint32_t(1)); }); }), q2_111690, lit8_111653}; call(G.mixc3_2555, undefined, t270196, uint32_t(3)); }) : ({ const Value t270200[] = {({ const Value t270201 = L5_111650; ({ const Value t270202[] = {q2_111690}; invoke(t270201, NM(193), SITE(177348), t270202, uint32_t(1)); }); }), q2_111690, Value((warm16_111665 * num(lit8_111653)))}; call(G.mixc3_2555, undefined, t270200, uint32_t(3)); }));
(void)({ const Value t270203 = I2_111668; ({ const Value t270204[] = {id_111694, (v_111695 = ({ const Value t270205[] = {({ const Value t270206[] = {(truthy(({ const Value t270208 = t_111693; !truthy(t270208) ? t270208 : Value(less(cover3_111663, Value(0.02), 1)); })) ? ({ const Value t270207[] = {own9_111697, snow2_111656, Value((0.88 * num(cover3_111663)))}; call(G.mixc3_2555, undefined, t270207, uint32_t(3)); }) : own9_111697), get(L5_111650, NM(579), SITE(177349)), Value((num(far9_111696) * (equal(k_111692, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc3_2555, undefined, t270206, uint32_t(3)); })}; call(G.css2_2554, undefined, t270205, uint32_t(1)); }))}; invoke(t270203, NM(76), SITE(177350), t270204, uint32_t(2)); }); });
}
}
return v_111695;
}
// say6 164886
Value w19539(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_112114 = c.fn->held_()[0];  Value s2_112119 = c[0]; Value c2_112120 = c[1]; Value ms_112121 = c[2]; Value first4_112122 = c[3]; Value soft9_112123 = c[4]; 
Value m4_112124 = listed({s2_112119, c2_112120, Value(Jmin(num(ms_112121), 2000.0)), t_112114, soft9_112123});
if (truthy(first4_112122)) {
(void)({ const Value t270936 = get(self, NM(806), SITE(177984)); ({ const Value t270937[] = {m4_112124}; invoke(t270936, NM(1181), SITE(177985), t270937, uint32_t(1)); }); });
} else {
(void)({ const Value t270938 = get(self, NM(806), SITE(177986)); ({ const Value t270939[] = {m4_112124}; invoke(t270938, NM(2), SITE(177987), t270939, uint32_t(1)); }); });
}
return undefined;
}
// constructor 165064
Value w19554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_112167 = c[0]; 
(void)({ const Value t271012 = world_112167; set(self, NM(4), t271012, SITE(178091)); t271012; });
(void)({ const double t271013 = 0.0; set(self, NM(442), Value(t271013), SITE(178092)); t271013; });
(void)({ const double t271014 = 0.0; set(self, NM(481), Value(t271014), SITE(178093)); t271014; });
(void)({ const double t271015 = 0.0; set(self, NM(125), Value(t271015), SITE(178094)); t271015; });
(void)({ const double t271016 = 0.0; set(self, NM(851), Value(t271016), SITE(178095)); t271016; });
(void)({ const double t271017 = 0.0; set(self, NM(1405), Value(t271017), SITE(178096)); t271017; });
(void)({ const Value t271018 = construct(G.Aside_2033, nullptr, uint32_t(0)); set(self, NM(2454), t271018, SITE(178097)); t271018; });
(void)({ const bool t271019 = false; set(self, NM(664), Value(t271019), SITE(178098)); t271019; });
(void)({ const bool t271020 = false; set(self, NM(1283), Value(t271020), SITE(178099)); t271020; });
(void)({ const bool t271021 = false; set(self, NM(639), Value(t271021), SITE(178100)); t271021; });
(void)({ const bool t271022 = false; set(self, NM(1305), Value(t271022), SITE(178101)); t271022; });
(void)({ const bool t271023 = false; set(self, NM(3158), Value(t271023), SITE(178102)); t271023; });
(void)({ const double t271026 = ({ const double t271025 = ({ const double t271024 = 0.0; set(self, NM(2236), Value(t271024), SITE(178103)); t271024; }); set(self, NM(550), Value(t271025), SITE(178104)); t271025; }); set(self, NM(174), Value(t271026), SITE(178105)); t271026; });
(void)({ const double t271027 = (-1000000000.0); set(self, NM(58), Value(t271027), SITE(178106)); t271027; });
(void)({ const Value t271028 = null; set(self, NM(1286), t271028, SITE(178107)); t271028; });
(void)({ const Value t271029 = null; set(self, NM(81), t271029, SITE(178108)); t271029; });
(void)({ const double t271030 = 0.0; set(self, NM(1500), Value(t271030), SITE(178109)); t271030; });
(void)({ const Value t271031 = made(SHAPE(2695), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(710), t271031, SITE(178110)); t271031; });
return self;
}
// function 168470
Value w19856(const Call& c) { (void)c;      
return TX(14821);
}
// raw 169065
Value w19922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113843 = c[0]; Value code_113844 = c[1]; 
if (!truthy(code_113844)) {
return Value(0.0);
}
if (truthy(({ const Value t276680 = code_113844; ({ const Value t276681[] = {TX(1)}; invoke(t276680, NM(443), SITE(184043), t276681, uint32_t(1)); }); }))) {
return ({ const Value t276682 = global(NM(14), SITE(184044)); ({ Arr* t276683 = array(1); spread(t276683, ({ const Value t276685 = ({ const Value t276684[] = {code_113844}; call(G.codes_5586, undefined, t276684, uint32_t(1)); }); ({ const Value t276686[] = {Value(function(w19923, "", 1, {p_113843, self}, 2))}; invoke(t276685, NM(16), SITE(184045), t276686, uint32_t(1)); }); })); const Value t276683r = invoke(t276682, NM(130), SITE(184046), t276683->a, uint32_t(t276683->n)); keep(t276683); t276683r; }); });
}
if (equal(element(code_113844, 0.0), TX(74))) {
{
Value n3_113849 = ({ const Value t276687[] = {({ const Value t276688 = code_113844; ({ const Value t276689[] = {Value(1.0)}; invoke(t276688, NM(74), SITE(184048), t276689, uint32_t(1)); }); })}; call(global(NM(414), SITE(184047)), undefined, t276687, uint32_t(1)); }); Value b_113850 = element(get(p_113843, NM(2679), SITE(184049)), n3_113849);
if (truthy(({ const Value t276690 = code_113844; ({ const Value t276691[] = {TX(975)}; invoke(t276690, NM(202), SITE(184050), t276691, uint32_t(1)); }); }))) {
return Value((truthy(element(get(self, NM(282), SITE(184051)), n3_113849)) ? 1.0 : 0.0));
}
return (truthy(b_113850) ? ({ const Value t276692 = get(b_113850, NM(114), SITE(184052)); truthy(t276692) ? t276692 : Value((truthy(get(b_113850, NM(3025), SITE(184053))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_113845 = num(({ const Value t276693 = code_113844; ({ const Value t276694[] = {Value(1.0), Value((-1.0))}; invoke(t276693, NM(74), SITE(184054), t276694, uint32_t(2)); }); })); Value v_113846 = ({ const Value t276695 = element(get(p_113843, NM(4275), SITE(184055)), i_113845); !t276695.none() ? t276695 : Value(0.0); }); Value r4_113847 = ({ const Value t276696 = element(get(self, NM(723), SITE(184056)), i_113845); !t276696.none() ? t276696 : Value(0.0); });
return (truthy(({ const Value t276701 = code_113844; ({ const Value t276702[] = {TX(2973)}; invoke(t276701, NM(202), SITE(184057), t276702, uint32_t(1)); }); })) ? ({ const Value t276697[] = {Value(({ double t276698 = (num(v_113846) - num(r4_113847)); (t276698 / (1.0 - num(r4_113847))); }))}; call(G.clamp37_5598, undefined, t276697, uint32_t(1)); }) : ({ const Value t276699[] = {Value(({ double t276700 = (num(r4_113847) - num(v_113846)); (t276700 / num(add(Value(1.0), r4_113847))); }))}; call(G.clamp37_5598, undefined, t276699, uint32_t(1)); }));
}
// none 171553
Value w20181(const Call& c) { (void)c;      
return TX(15429);
}
// tease 171741
Value w20231(const Call& c) { (void)c;      
return TX(15640);
}
// lines 171886
Value w20269(const Call& c) { (void)c;     Value x_114590 = c[0]; 
Value e_114591 = get(get(get(x_114590, NM(103), SITE(186301)), NM(2197), SITE(186302)), NM(101), SITE(186303));
return (equal(e_114591, TX(3238)) ? ({ Arr* t278662 = array(5); t278662->push(listed({TX(2651), TX(15810), TX(606)})); t278662->push(listed({TX(248), TX(3052)})); t278662->push(listed({TX(2), TX(15811)})); t278662->push(listed({TX(2651), TX(15812), TX(606)})); spread(t278662, (truthy(get(get(x_114590, NM(116), SITE(186304)), NM(2215), SITE(186305))) ? listed({listed({TX(2651), TX(15813), TX(606)})}) : Value(array()))); Value{t278662}; }) : (equal(e_114591, TX(3239)) ? listed({listed({TX(2651), TX(15814), TX(606)}), listed({TX(248), TX(15815)}), listed({TX(2), TX(15816)}), listed({TX(2651), TX(15817), TX(606)})}) : listed({listed({TX(2651), TX(15818), TX(14045)}), listed({TX(2651), TX(15819), TX(14045)}), listed({TX(248), TX(4878)}), listed({TX(2), TX(15820)})})));
}
// round52 172500
Value w20346(const Call& c) { (void)c;     Value v_114666 = c[0]; 
return Value((less(v_114666, Value(200.0), 0) ? (Jround((num(v_114666) / 5.0)) * 5.0) : (less(v_114666, Value(5000.0), 0) ? (Jround((num(v_114666) / 25.0)) * 25.0) : (Jround((num(v_114666) / 250.0)) * 250.0))));
}
// odoCurve 172810
Value w20400(const Call& c) { Globals& G = *now_; (void)c;     Value i_114769 = c[0]; Value km_114770 = c[1]; 
Value c2_114771 = element(G.CARS6_5720, i_114769); double f3_114772 = (less(get(c2_114771, NM(678), SITE(186501)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_114772 + ((1.0 - f3_114772) * std::exp(({ double t278875 = (-num(km_114770)); (t278875 / num(({ const Value t278874 = ({ Value t278873 = made(SHAPE(2812), {Value(900000.0), Value(40000.0)}); element(t278873, get(c2_114771, NM(83), SITE(186502))); }); truthy(t278874) ? t278874 : Value(100000.0); }))); })))));
}
// mixPace 172858
Value w20409(const Call& c) { (void)c;     Value car3_114794 = c[0]; 
return Value((!truthy(get(car3_114794, NM(829), SITE(186529))) ? 1.0 : (!truthy(get(get(car3_114794, NM(829), SITE(186527)), NM(1328), SITE(186528))) ? 1.004 : (equal(get(get(car3_114794, NM(829), SITE(186525)), NM(152), SITE(186526)), TX(15140)) ? 0.994 : 1.002))));
}
// builtHorn 172996
Value w20456(const Call& c) { Globals& G = *now_; (void)c;     Value i_114890 = c[0]; 
return made(SHAPE(840), {(truthy(({ Value t279093; t279093 = ({ const Value t279094 = element(G.BUILT_5834, i_114890); if (t279094.none()) goto L279092; get(t279094, NM(126), SITE(186650)); }); L279092: t279093; })) ? ({ const Value t279091 = ({ Value t279088; t279088 = ({ const Value t279090 = ({ const Value t279089[] = {get(element(G.BUILT_5834, i_114890), NM(126), SITE(186648))}; call(G.hornAt_5836, undefined, t279089, uint32_t(1)); }); if (t279090.none()) goto L279087; get(t279090, NM(91), SITE(186649)); }); L279087: t279088; }); truthy(t279091) ? t279091 : TX(15935); }) : (truthy(element(G.BUILT_5834, i_114890)) ? TX(305) : TX(15935))), ({ const Value t279098 = ({ Value t279096; t279096 = ({ const Value t279097 = element(G.BUILT_5834, i_114890); if (t279097.none()) goto L279095; get(t279097, NM(39), SITE(186651)); }); L279095: t279096; }); truthy(t279098) ? t279098 : TX(15936); })});
}
// skyAt 174430
Value w20719(const Call& c) { Globals& G = *now_; (void)c;     Value e_115361 = c[0]; 
Value k_115362 = get(e_115361, NM(602), SITE(187831));
return ({ const Value t280636 = k_115362; !truthy(t280636) ? t280636 : made(SHAPE(618), {(truthy(get(e_115361, NM(754), SITE(187833))) ? TX(12041) : get(k_115362, NM(4), SITE(187832))), ({ const Value t280632[] = {Value(Jmod(num(({ Value t280635 = get(k_115362, NM(140), SITE(187834)); add(t280635, Value(({ Value t280634 = get(k_115362, NM(681), SITE(187835)); (num(t280634) * num((truthy(get(e_115361, NM(1168), SITE(187842))) ? Value(({ double t280633 = Jmax(0.0, (num(get(e_115361, NM(15), SITE(187836))) - 1.0)); (t280633 + (((equal(get(e_115361, NM(1221), SITE(187837)), TX(3355)) && less(get(e_115361, NM(2326), SITE(187838)), Value(1.0), 0)) && !truthy(get(e_115361, NM(1437), SITE(187839)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_115361, NM(2089), SITE(187840)), SITE(187841))))); }))); })), 24.0))}; call(G.r2_5706, undefined, t280632, uint32_t(1)); })}); });
}
// function 175557
Value w20803(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115531 = c[0]; 
return ({ const Value t281073[] = {get(c2_115531, NM(495), SITE(188302))}; call(G.roadable_5796, undefined, t281073, uint32_t(1)); });
}
// function 175643
Value w20839(const Call& c) { (void)c;   const Value o_115618 = c.fn->held_()[0];  Value x_115624 = c[0]; 
return Value((!truthy(get(o_115618, NM(2383), SITE(188804))) || !truthy(({ const Value t281595 = x_115624; ({ const Value t281596[] = {TX(16502)}; invoke(t281595, NM(201), SITE(188805), t281596, uint32_t(1)); }); }))));
}
// function 175657
Value w20856(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115634 = c.fn->held_()[0]; const Value c2_115637 = c.fn->held_()[1];  Value x_115655 = c[0]; 
return ({ const Value t281907[] = {s2_115634, c2_115637, x_115655, Value(false)}; call(G.spell3_5853, undefined, t281907, uint32_t(4)); });
}
// function 175662
Value w20857(const Call& c) { (void)c;   const Value s2_115634 = c.fn->held_()[0]; const Value c2_115637 = c.fn->held_()[1]; const Value j_115656 = c.fn->held_()[2];  Value h4_115658 = c[0]; 
return made(SHAPE(2882), {h4_115658, f5852(s2_115634, c2_115637, j_115656, h4_115658)});
}
// function 175710
Value w20891(const Call& c) { (void)c;   const Value c2_115705 = c.fn->held_()[0]; const Value now4_115706 = c.fn->held_()[1]; const Value s2_115703 = c.fn->held_()[2];  Value p_115714 = c[0]; 
return ({ Value t282030 = get(p_115714, NM(186), SITE(189242)); f20888(t282030, get(p_115714, NM(126), SITE(189243)), c2_115705, now4_115706, s2_115703); });
}
// function 175722
Value w20904(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115727 = c.fn->held_()[0];  Value k2_115738 = c[0]; 
return (equal(k2_115738, TX(280)) ? ({ const Value t282160[] = {get(c2_115727, NM(495), SITE(189402)), TX(16659), get(G.SAW_5891, NM(390), SITE(189403))}; call(G.by2_5737, undefined, t282160, uint32_t(3)); }) : element(G.SAW_5891, k2_115738));
}
// function 175796
Value w20945(const Call& c) { Globals& G = *now_; (void)c;     Value m3_115803 = c[0]; 
return (G.LANDS8_5981 = ({ const Value t282309 = get(m3_115803, NM(4336), SITE(189538)); truthy(t282309) ? t282309 : Value(array()); }));
}
// function 176773
Value w21045(const Call& c) { (void)c;     Value c2_116048 = c[0]; 
return ({ const Value t283049 = c2_116048; ({ const Value t283050[] = {TX(1242), Value(function(w21046, "", 1, {c2_116048}, 2))}; invoke(t283049, NM(2432), SITE(190504), t283050, uint32_t(2)); }); });
}
// page4 176921
Value w21081(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_116122 = c.fn->held_()[0]; const Value H7_116123 = c.fn->held_()[1]; const Value M7_116119 = c.fn->held_()[2];  Value n3_116127 = c[0]; 
Value c2_116128 = ({ const Value t283281 = ({ const Value t283284 = self; Value t283283 = get(t283284, NM(4357), SITE(190772)); if (!truthy(t283283)) { t283283 = Value(array()); set(t283284, NM(4357), t283283, SITE(190773)); } t283283; }); const Value t283282 = n3_116127; Value t283280 = element(t283281, t283282); if (!truthy(t283280)) { t283280 = ({ const Value t283287 = ({ const Value t283285 = global(NM(5), SITE(190774)); ({ const Value t283286[] = {TX(19)}; invoke(t283285, NM(41), SITE(190775), t283286, uint32_t(1)); }); }); ({ const Value t283288[] = {TX(20)}; invoke(t283287, NM(43), SITE(190776), t283288, uint32_t(1)); }); }); put(t283281, t283282, t283280); } t283280; });
if ((!equal(get(get(c2_116128, NM(1618), SITE(190777)), NM(29), SITE(190778)), W9_116122) || !equal(get(get(c2_116128, NM(1618), SITE(190779)), NM(42), SITE(190780)), H7_116123))) {
{
(void)({ const Value t283289 = W9_116122; set(get(c2_116128, NM(1618), SITE(190781)), NM(29), t283289, SITE(190782)); t283289; });
(void)({ const Value t283290 = H7_116123; set(get(c2_116128, NM(1618), SITE(190783)), NM(42), t283290, SITE(190784)); t283290; });
}
}
(void)({ const Value t283291 = c2_116128; ({ const Value t283292[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t283291, NM(118), SITE(190785), t283292, uint32_t(6)); }); });
(void)({ const Value t283293 = TX(524); set(c2_116128, NM(517), t283293, SITE(190786)); t283293; });
(void)({ const double t283294 = 1.0; set(c2_116128, NM(30), Value(t283294), SITE(190787)); t283294; });
(void)({ const Value t283295 = c2_116128; ({ const Value t283296[] = {Value(0.0), Value(0.0), W9_116122, H7_116123}; invoke(t283295, NM(1927), SITE(190788), t283296, uint32_t(4)); }); });
(void)({ const Value t283297 = c2_116128; ({ const Value t283298[] = {M7_116119}; invoke(t283297, NM(118), SITE(190789), t283298, uint32_t(1)); }); });
return c2_116128;
}
// parked 178049
Value w21219(const Call& c) { (void)c;     Value p_116451 = c[0]; Value V5_116452 = c[1]; Value P15_116453 = c[2]; 
return ({ const Value t284072 = p_116451; ({ const Value t284073[] = {({ const Value t284074 = V5_116452; ({ const Value t284075[] = {get(P15_116453, NM(186), SITE(191364))}; invoke(t284074, NM(477), SITE(191365), t284075, uint32_t(1)); }); }), Value(({ Value t284076 = get(V5_116452, NM(8), SITE(191366)); (num(t284076) - (0.32 * num(get(V5_116452, NM(152), SITE(191367))))); })), Value(function(w21220, "", 1, {P15_116453}, 2))}; invoke(t284072, NM(81), SITE(191368), t284073, uint32_t(3)); }); });
}
// function 178560
Value w21316(const Call& c) { (void)c;   const double x_116714 = num(c.fn->held_()[0]);  Value p_116718 = c[0]; 
return ({ const Value t284704 = p_116718; ({ const Value t284705[] = {listed({listed({Value((x_116714 + 0.18)), Value(1.86)}), listed({Value((x_116714 + 0.34)), Value(3.35)})}), TX(4354), Value(0.026)}; invoke(t284704, NM(570), SITE(191855), t284705, uint32_t(3)); }); });
}
// chest2 179351
Value w21449(const Call& c) { (void)c;     Value p_116941 = c[0]; 
(void)({ const Value t285348 = p_116941; ({ const Value t285349[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t285348, NM(239), SITE(192358), t285349, uint32_t(3)); }); });
for (Walk t285350(listed({Value(0.08), Value(0.6)})); t285350.next();) { Value a2_116942 = t285350.now();
(void)({ const Value t285351 = p_116941; ({ const Value t285352[] = {a2_116942, Value(0.05), Value(0.05), TX(652)}; invoke(t285351, NM(171), SITE(192359), t285352, uint32_t(4)); }); });
}
(void)({ const Value t285353 = p_116941; ({ const Value t285354[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t285355 = p_116941; ({ const Value t285356[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(17018)}), listed({Value(1.0), TX(17019)})}; invoke(t285355, NM(127), SITE(192360), t285356, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t285353, NM(61), SITE(192361), t285354, uint32_t(7)); }); });
(void)({ const Value t285357 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t285358[] = {Value(function(w21450, "", 3, {p_116941}, 2)), Value(0.12)}; invoke(t285357, NM(132), SITE(192362), t285358, uint32_t(2)); }); });
(void)({ const Value t285359 = p_116941; ({ const Value t285360[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4429)}; invoke(t285359, NM(61), SITE(192363), t285360, uint32_t(5)); }); });
return undefined;
}
// shadesOn 180295
Value w21577(const Call& c) { (void)c;     Value p_117232 = c[0]; Value t286213 = c[1]; if (t286213.undef()) t286213 = Value(1.0); Value s2_117233 = t286213; 
(void)({ const Value t286214 = p_117232; ({ const Value t286215[] = {Value(((-0.07) * num(s2_117233))), Value(0.0), Value((0.06 * num(s2_117233))), Value((0.034 * num(s2_117233))), TX(14580), Value(0.0), Value(0.01)}; invoke(t286214, NM(61), SITE(192963), t286215, uint32_t(7)); }); });
(void)({ const Value t286216 = p_117232; ({ const Value t286217[] = {Value((0.01 * num(s2_117233))), Value(0.0), Value((0.06 * num(s2_117233))), Value((0.034 * num(s2_117233))), TX(14580), Value(0.0), Value(0.01)}; invoke(t286216, NM(61), SITE(192964), t286217, uint32_t(7)); }); });
(void)({ const Value t286218 = p_117232; ({ const Value t286219[] = {listed({listed({Value(((-0.07) * num(s2_117233))), Value((0.03 * num(s2_117233)))}), listed({Value((0.07 * num(s2_117233))), Value((0.03 * num(s2_117233)))})}), TX(14580), Value((0.008 * num(s2_117233)))}; invoke(t286218, NM(117), SITE(192965), t286219, uint32_t(3)); }); });
return undefined;
}
// function 180335
Value w21580(const Call& c) { (void)c;   const Value day17_117249 = c.fn->held_()[0];  Value p3_117263 = c[0]; 
(void)({ const Value t286338 = p3_117263; ({ const Value t286339[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_117249, Value(0.5), 1) ? TX(17125) : TX(17126)), Value(0.0)}; invoke(t286338, NM(124), SITE(193025), t286339, uint32_t(3)); }); });
(void)({ const Value t286340 = p3_117263; ({ const Value t286341[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4418), Value(0.0)}; invoke(t286340, NM(61), SITE(193026), t286341, uint32_t(6)); }); });
return undefined;
}
// function 180396
Value w21587(const Call& c) { (void)c;     Value p4_117279 = c[0]; 
return ({ const Value t286430 = p4_117279; ({ const Value t286431[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(4303)}; invoke(t286430, NM(61), SITE(193074), t286431, uint32_t(5)); }); });
}
// function 180694
Value w21638(const Call& c) { (void)c;     Value a3_117449 = c[0]; Value b_117450 = c[1]; 
return (({ Value t286871 = element(b_117450, 0.0); less(t286871, element(a3_117449, 0.0), 1); }) ? b_117450 : a3_117449);
}
// truth 180723
Value w21660(const Call& c) { Globals& G = *now_; (void)c;     Value d_117489 = c[0]; 
return made(SHAPE(2964), {TX(17209), listed({({ Obj* t286947 = object(6); copyInto(t286947, d_117489); t286947->put(NM(673), TX(2385)); t286947->put(NM(1136), TX(3335)); t286947->put(NM(488), Value(18.2)); t286947->put(NM(754), Value(0.0)); t286947->put(NM(1103), Value(function(w21661, "play", 1, {d_117489}, 2))); Value{t286947}; }), ({ Value t286952 = made(SHAPE(1048), {({ Obj* t286948 = object(6); copyInto(t286948, d_117489); t286948->put(NM(673), TX(17166)); t286948->put(NM(495), Value(5.0)); t286948->put(NM(1223), Value(1.0)); t286948->put(NM(488), Value(15.0)); t286948->put(NM(1103), G.corner4_8373); Value{t286948}; }), ({ Obj* t286949 = object(5); copyInto(t286949, d_117489); t286949->put(NM(673), TX(17180)); t286949->put(NM(495), Value(19.0)); t286949->put(NM(488), Value(2.0)); t286949->put(NM(1103), G.ditched_8376); Value{t286949}; }), ({ Obj* t286950 = object(5); copyInto(t286950, d_117489); t286950->put(NM(673), TX(3653)); t286950->put(NM(495), Value(19.0)); t286950->put(NM(488), Value(15.0)); t286950->put(NM(1103), G.landed_8374); Value{t286950}; }), ({ Obj* t286951 = object(6); copyInto(t286951, d_117489); t286951->put(NM(673), TX(12309)); t286951->put(NM(495), Value(1.0)); t286951->put(NM(1223), Value(0.0)); t286951->put(NM(488), Value(20.0)); t286951->put(NM(1103), G.caught_8375); Value{t286951}; })}); element(t286952, get(d_117489, NM(152), SITE(193385))); }), ({ Obj* t286953 = object(6); copyInto(t286953, d_117489); t286953->put(NM(673), TX(2385)); t286953->put(NM(1136), TX(3335)); t286953->put(NM(488), Value(18.3)); t286953->put(NM(754), Value(0.0)); t286953->put(NM(1103), Value(function(w21662, "play", 1, {d_117489}, 2))); Value{t286953}; })})});
}
// story2 182621
Value w21866(const Call& c) { Globals& G = *now_; (void)c;     Value id_118014 = c[0]; Value c2_118015 = c[1]; 
return ({ Obj* t288008 = object(2); t288008->put(NM(80), id_118014); copyInto(t288008, ({ const Value t288009 = element(G.STORIES3_6284, id_118014); const Value t288010 = element(t288009, Value(1.0)); ({ const Value t288011[] = {c2_118015}; call(t288010, t288009, t288011, uint32_t(1)); }); })); Value{t288008}; });
}
// lim7 182625
Value w21867(const Call& c) { (void)c;     Value v_118016 = c[0]; Value a2_118017 = c[1]; Value b_118018 = c[2]; 
return Value(Jmax(num(a2_118017), Jmin(num(b_118018), num(v_118016))));
}
// some2 183062
static Sleeper g21913(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_118124 = c.fn->held_()[0]; const Value c2_118115 = c.fn->held_()[1]; const Value get_118118 = c.fn->held_()[2]; const Value put7_118125 = c.fn->held_()[3]; Box* miss_118126 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_118143 = undefined;
for (; truthy(({ const Value t288452 = (k_118143 = ({ const Value t288451 = l_118124; invoke(t288451, NM(224), SITE(194591), nullptr, uint32_t(0)); })); !truthy(t288452) ? t288452 : Value(equal(get(self, NM(2178), SITE(194592)), c2_118115)); })); ) {
{ bool t288455 = false; Value t288454; try {
Value b_118144 = (co_await Wait{({ const Value t288456[] = {glue({get(self, NM(4397), SITE(194593)), k_118143, TX(14429)}), TX(17283)}; call(get_118118, undefined, t288456, uint32_t(2)); })});
(void)({ const Value t288457[] = {k_118143, (co_await Wait{f21906(b_118144, c2_118115)})}; call(put7_118125, undefined, t288457, uint32_t(2)); });
}
 catch (Thrown& t288453) { t288455 = true; t288454 = t288453.v; } if (t288455) { Value e_118145 = t288454;
(void)({ const Value t288458 = get(self, NM(2254), SITE(194594)); ({ const Value t288459[] = {k_118143}; invoke(t288458, NM(115), SITE(194595), t288459, uint32_t(1)); }); });
(miss_118126->v = Value((num(miss_118126->v) + 1.0)));
(void)({ const Value t288460 = global(NM(2498), SITE(194596)); ({ const Value t288461[] = {TX(17284), k_118143, e_118145}; invoke(t288460, NM(32), SITE(194597), t288461, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w21913(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21913(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 184734
Value w22182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_118897 = c[0]; 
if (!truthy(({ const Value t290793 = self; invoke(t290793, NM(1285), SITE(196846), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r4_118898 = get(self, NM(617), SITE(196847)); Value a2_118899 = get(r4_118898, NM(125), SITE(196848));
(void)({ const Value t290794[] = {dt_118897}; call(superGet(HOMECLASS, NM(681), false, self), self, t290794, uint32_t(1)); });
if (truthy(({ const Value t290797 = ({ const Value t290795 = get(r4_118898, NM(1150), SITE(196849)); !truthy(t290795) ? t290795 : Value(less(a2_118899, get(r4_118898, NM(1150), SITE(196850)), 0)); }); !truthy(t290797) ? t290797 : Value(({ Value t290796 = get(r4_118898, NM(125), SITE(196851)); less(t290796, get(r4_118898, NM(1150), SITE(196852)), 3); })); }))) {
(void)({ Value t290799; t290799 = ({ const Value t290800 = get(self, NM(4022), SITE(196853)); const Value t290801 = get(t290800, NM(2000), SITE(196854)); if (t290801.none()) goto L290798; ({ const Value t290802[] = {Value(false)}; call(t290801, t290800, t290802, uint32_t(1)); }); }); L290798: t290799; });
}
return undefined;
}
// function 186892
Value w22468(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_120069 = c.fn->held_()[0]; const Value t_120070 = c.fn->held_()[1];  Value p2_120072 = c[0]; 
(void)({ const Value t293934 = self; ({ const Value t293935[] = {p2_120072}; invoke(t293934, NM(3932), SITE(199194), t293935, uint32_t(1)); }); });
Value v_120073 = element(({ const Value t293936[] = {get(P15_120069, NM(777), SITE(199195)), t_120070}; call(G.last2_6493, undefined, t293936, uint32_t(2)); }), 1.0);
(void)({ const Value t293937 = self; ({ const Value t293938[] = {p2_120072, ({ const Value t293939[] = {v_120073}; call(G.heapOf_6491, undefined, t293939, uint32_t(1)); })}; invoke(t293937, NM(1669), SITE(199196), t293938, uint32_t(2)); }); });
(void)({ const Value t293940 = self; ({ const Value t293941[] = {p2_120072, ({ const Value t293942[] = {v_120073}; call(G.heapOf_6491, undefined, t293942, uint32_t(1)); }), ({ const Value t293943 = self; invoke(t293943, NM(270), SITE(199197), nullptr, uint32_t(0)); })}; invoke(t293940, NM(1898), SITE(199198), t293941, uint32_t(3)); }); });
if (truthy(({ const Value t293944 = get(P15_120069, NM(2501), SITE(199199)); !truthy(t293944) ? t293944 : Value(!truthy(get(self, NM(780), SITE(199200)))); }))) {
(void)({ const Value t293945 = self; ({ const Value t293946[] = {p2_120072}; invoke(t293945, NM(2501), SITE(199201), t293946, uint32_t(1)); }); });
}
return undefined;
}
// function 187167
Value w22507(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120210 = c.fn->held_()[0];  Value p_120216 = c[0]; 
return ({ const Value t294345 = get(G.PLACES8_6442, NM(3216), SITE(199454)); ({ const Value t294346[] = {p_120216, b_120210}; invoke(t294345, NM(481), SITE(199455), t294346, uint32_t(2)); }); });
}
// dog 188168
Value w22655(const Call& c) { (void)c;     Value q2_120777 = c[0]; 
return made(SHAPE(3103), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1461), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(923), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1598), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4721), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w22656, "live", 2, {q2_120777}, 2))});
}
// function 189352
Value w22824(const Call& c) { (void)c;   const Value p_121318 = c.fn->held_()[0]; const Value a2_121324 = c.fn->held_()[1]; const Value y_121325 = c.fn->held_()[2]; const Value q2_121321 = c.fn->held_()[3]; const Value i_121323 = c.fn->held_()[4]; const Value s2_121326 = c.fn->held_()[5];   
return ({ const Value t297009 = p_121318; ({ const Value t297010[] = {a2_121324, y_121325, Value(function(w22825, "", 1, {q2_121321, i_121323}, 2)), Value(0.0), s2_121326}; invoke(t297009, NM(664), SITE(200706), t297010, uint32_t(5)); }); });
}
// magnet 189480
Value w22844(const Call& c) { Globals& G = *now_; (void)c;     Value p_121382 = c[0]; Value a2_121383 = c[1]; Value b_121384 = c[2]; Value c2_121385 = c[3]; 
(void)({ const Value t297157 = p_121382; ({ const Value t297158[] = {a2_121383, b_121384, Value(0.011), c2_121385, G.INK22_6575, Value(0.001)}; invoke(t297157, NM(171), SITE(200797), t297158, uint32_t(6)); }); });
(void)({ const Value t297159 = p_121382; ({ const Value t297160[] = {Value((num(a2_121383) - 0.003)), add(b_121384, Value(0.003)), Value(0.004), TX(6438), Value(0.0)}; invoke(t297159, NM(171), SITE(200798), t297160, uint32_t(5)); }); });
return undefined;
}
// function 189552
Value w22858(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121400 = c.fn->held_()[0];  Value p2_121410 = c[0]; 
(void)({ const Value t297267 = p2_121410; ({ const Value t297268[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4700), G.INK22_6575, Value(0.002), Value(0.0015)}; invoke(t297267, NM(61), SITE(200843), t297268, uint32_t(8)); }); });
(void)({ const Value t297269 = p2_121410; ({ const Value t297270[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t297271 = p2_121410; ({ const Value t297272[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(18164)}), listed({Value(0.4), TX(18217)}), listed({Value(1.0), TX(18218)})}; invoke(t297271, NM(127), SITE(200844), t297272, uint32_t(7)); }); }), Value(0.0)}; invoke(t297269, NM(61), SITE(200845), t297270, uint32_t(6)); }); });
(void)({ const Value t297273 = p2_121410; ({ const Value t297274[] = {Value(0.15), Value(0.055), Value(function(w22859, "", 1, {q2_121400}, 2))}; invoke(t297273, NM(664), SITE(200846), t297274, uint32_t(3)); }); });
(void)({ const Value t297275[] = {p2_121410, Value(0.15), Value(0.225), TX(18125)}; call(G.magnet_6620, undefined, t297275, uint32_t(4)); });
return undefined;
}
// function 190405
Value w22995(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121748 = c.fn->held_()[0]; const Value r4_121750 = c.fn->held_()[1]; const Value b_121749 = c.fn->held_()[2];  Value __121752 = c[0]; Value i_121753 = c[1]; 
return listed({add(a2_121748, Value((num(r4_121750) * num(({ const Value t298372[] = {Value(({ double t298373 = ((num(i_121753) * num(G.TAU88_6574)) / 6.0); (t298373 + (num(a2_121748) * 9.0)); }))}; call(G.cos11_6579, undefined, t298372, uint32_t(1)); }))))), add(b_121749, Value((num(r4_121750) * num(({ const Value t298374[] = {Value(({ double t298375 = ((num(i_121753) * num(G.TAU88_6574)) / 6.0); (t298375 + (num(a2_121748) * 9.0)); }))}; call(G.sin12_6578, undefined, t298374, uint32_t(1)); })))))});
}
// live 191041
Value w23137(const Call& c) { Globals& G = *now_; (void)c;     Value p_122197 = c[0]; Value t_122198 = c[1]; Value q3_122199 = c[2]; 
Value u_122200 = ({ const Value t299433[] = {q3_122199, t_122198, Value(3.0), Value(1.4)}; call(G.since_6624, undefined, t299433, uint32_t(4)); }); Value b_122201 = ({ const Value t299434[] = {q3_122199, Value(1.2)}; call(G.pit2_6623, undefined, t299434, uint32_t(2)); });
(void)f6771(p_122197, TX(2651), 0.4, b_122201, 1.2, made(SHAPE(3203), {t_122198, TX(1375), listed({Value(0.32), Value((-0.4))}), TX(4984), TX(2), ({ const Value t299435 = q3_122199; ({ const Value t299436[] = {TX(2651), t_122198}; invoke(t299435, NM(2503), SITE(201806), t299436, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t299441 = (num(b_122201) - 0.05); f6771(p_122197, TX(2650), 1.72, Value(t299441), 1.16, made(SHAPE(3204), {t_122198, Value((-1.0)), TX(1375), listed({({ const Value t299437[] = {Value(0.06), Value(0.33), u_122200}; call(G.mix38_6577, undefined, t299437, uint32_t(3)); }), ({ const Value t299438[] = {Value((-0.6)), Value((-0.37)), u_122200}; call(G.mix38_6577, undefined, t299438, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4984), ({ const Value t299439 = q3_122199; ({ const Value t299440[] = {TX(2650), t_122198}; invoke(t299439, NM(2503), SITE(201807), t299440, uint32_t(2)); }); }), (less(u_122200, Value(0.6), 0) ? TX(3002) : TX(4835)), Value(1.2), TX(4956)})); });
double y_122202 = (num(b_122201) - 0.5);
(void)({ const Value t299442 = p_122197; ({ const Value t299443[] = {listed({listed({Value(0.8), Value(y_122202)}), listed({Value(1.32), Value((y_122202 - ((0.01 * (1.0 - num(u_122200))) * 3.0)))}), listed({Value(1.32), Value(((y_122202 + 0.05) - (0.03 * (1.0 - num(u_122200)))))}), listed({Value(0.8), Value((y_122202 + 0.05))})}), ({ const Value t299444 = p_122197; ({ const Value t299445[] = {Value(0.0), Value(y_122202), Value(0.0), Value((y_122202 + 0.05)), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(5024)}), listed({Value(1.0), TX(4470)})}; invoke(t299444, NM(127), SITE(201808), t299445, uint32_t(7)); }); }), G.INK22_6575, Value(0.004)}; invoke(t299442, NM(124), SITE(201809), t299443, uint32_t(4)); }); });
for (Walk t299446(listed({Value(0.92), Value(1.2)})); t299446.next();) { Value a2_122203 = t299446.now();
(void)({ const Value t299447 = p_122197; ({ const Value t299448[] = {a2_122203, Value((y_122202 + 0.024)), Value(0.012), TX(4785), Value(0.0)}; invoke(t299447, NM(171), SITE(201810), t299448, uint32_t(5)); }); });
}
(void)({ double t299449 = (num(b_122201) - 0.475); f6779(p_122197, TX(4984), Value(0.76), Value(t299449), Value(0.0), 1.2, made(SHAPE(1191), {TX(18586), Value(0.5)})); });
return undefined;
}
// function 191065
Value w23143(const Call& c) { Globals& G = *now_; (void)c;     Value p_122217 = c[0]; Value w_122218 = c[1]; Value h4_122219 = c[2]; 
(void)({ const Value t299468[] = {p_122217, w_122218, h4_122219, TX(5033), TX(18591)}; call(G.night10_6539, undefined, t299468, uint32_t(5)); });
(void)({ const Value t299469 = p_122217; ({ const Value t299470[] = {Value((-0.1)), Value((-0.1)), add(w_122218, Value(0.2)), Value((num(h4_122219) * 0.3)), TX(18369), Value(0.0)}; invoke(t299469, NM(61), SITE(201817), t299470, uint32_t(6)); }); });
return undefined;
}
// pays 191697
Value w23255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_122526 = c[0]; Value duel_122527 = c[1]; 
return glue({TX(18664), (truthy(duel_122527) ? TX(763) : TX(2)), TX(5097), ({ const Value t300424 = ({ const Value t300422 = l_122526; ({ const Value t300423[] = {Value(function(w23256, "", 2, {duel_122527}, 2))}; invoke(t300422, NM(16), SITE(202682), t300423, uint32_t(1)); }); }); ({ const Value t300425[] = {TX(2)}; invoke(t300424, NM(17), SITE(202683), t300425, uint32_t(1)); }); }), TX(2848)});
}
// live 191860
Value w23284(const Call& c) { Globals& G = *now_; (void)c;     Value p_122674 = c[0]; Value t_122675 = c[1]; Value E2_122676 = c[2]; 
return ({ const Value t300742 = p_122674; ({ const Value t300743[] = {Value(1.5), Value(1.38), Value(function(w23285, "", 1, {}, 2)), Value((truthy(get(E2_122676, NM(48), SITE(202953))) ? ({ double t300746 = (0.5 * num(({ const Value t300744[] = {Value((num(t_122675) * 7.0))}; call(G.sin13_6661, undefined, t300744, uint32_t(1)); }))); (t300746 * num(({ const Value t300745[] = {Value((num(get(E2_122676, NM(101), SITE(202952))) - num(t_122675)))}; call(G.clamp63_6659, undefined, t300745, uint32_t(1)); }))); }) : 0.0))}; invoke(t300742, NM(664), SITE(202954), t300743, uint32_t(4)); }); });
}
// round 192297
Value w23365(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122934 = c[0]; 
Value W9_122935 = ({ const Value t301340[] = {q2_122934, Value(9.6)}; call(G.fit4_6706, undefined, t301340, uint32_t(2)); }); Value l_122936 = ({ const Value t301341[] = {get(q2_122934, NM(1062), SITE(203199))}; call(G.long3_6532, undefined, t301341, uint32_t(1)); });
return ({ const Value t301342[] = {q2_122934, W9_122935, made(SHAPE(3238), {Value(6.5), listed({listed({Value(0.2), TX(5030), Value((-11.0)), Value(0.2), Value(0.3)}), listed({Value(3.6), TX(4713), Value((-6.0)), Value(0.8)})}), Value(function(w23366, "back", 1, {W9_122935}, 2)), Value(function(w23367, "live", 2, {W9_122935, l_122936, q2_122934}, 2)), Value(function(w23368, "over", 2, {W9_122935}, 2))})}; call(G.at18_6711, undefined, t301342, uint32_t(3)); });
}
// function 192974
Value w23493(const Call& c) { (void)c;     Value a2_123185 = c[0]; Value q2_123186 = c[1]; 
return add(a2_123185, element(q2_123186, 1.0));
}
// thumbs 193133
Value w23564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_123342 = c[0]; Value c2_123343 = c[1]; Value shift_123344 = c[2]; 
double L5_123345 = (truthy(get(c2_123343, NM(12), SITE(204751))) ? 47.0 : 3.0); double R6_123346 = (truthy(get(c2_123343, NM(12), SITE(204752))) ? 3.0 : 47.0); Value on14_123347 = element(made(SHAPE(3264), {({ Arr* t302883 = array(2); t302883->push(TX(1958)); spread(t302883, (equal(get(c2_123343, NM(476), SITE(204753)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t302883}; }), listed({TX(72)}), ({ Arr* t302884 = array(3); t302884->push(TX(199)); t302884->push(TX(74)); spread(t302884, (equal(get(c2_123343, NM(476), SITE(204754)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t302884}; }), ({ Arr* t302885 = array(3); t302885->push(TX(74)); t302885->push(TX(199)); spread(t302885, (equal(get(c2_123343, NM(476), SITE(204755)), Value(2.0)) ? listed({TX(2583)}) : Value(array()))); Value{t302885}; }), (equal(get(c2_123343, NM(476), SITE(204756)), Value(2.0)) ? listed({TX(199), TX(2686), TX(6148)}) : listed({TX(199), TX(2686)})), (truthy(shift_123344) ? listed({TX(74), TX(2583)}) : listed({TX(74)}))}), n3_123342); Value up6_123348 = (truthy(({ const Value t302886 = shift_123344; !truthy(t302886) ? t302886 : Value(!truthy(get(c2_123343, NM(450), SITE(204757)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_123349 = (truthy(shift_123344) ? (truthy(get(c2_123343, NM(450), SITE(204758))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box11_123350 = Value(function(w23565, "box11", 4, {on14_123347}, 2));
return glue({TX(19064), ({ const Value t302887[] = {Value(L5_123345), listed({Value(3.0), Value(10.0)}), TX(72), (equal(n3_123342, TX(14423)) ? TX(5265) : TX(2))}; call(box11_123350, undefined, t302887, uint32_t(4)); }), (truthy(shift_123344) ? ({ const Value t302888[] = {Value(L5_123345), up6_123348, TX(2583), TX(2973)}; call(box11_123350, undefined, t302888, uint32_t(4)); }) : TX(2)), ({ const Value t302889[] = {Value(L5_123345), br_123349, TX(74), TX(5469)}; call(box11_123350, undefined, t302889, uint32_t(4)); }), ({ const Value t302890[] = {Value(R6_123346), listed({Value(3.0), Value(10.0)}), TX(1958), (equal(n3_123342, TX(4878)) ? TX(2926) : TX(2))}; call(box11_123350, undefined, t302890, uint32_t(4)); }), ({ const Value t302891[] = {Value(R6_123346), listed({Value(16.0), Value(34.0)}), TX(199), TX(5282)}; call(box11_123350, undefined, t302891, uint32_t(4)); }), TX(5180)});
}
// function 193174
Value w23594(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_123409 = c[0]; 
return glue({TX(19114), Value((num(({ const Value t303053 = get(self, NM(4466), SITE(204951)); ({ const Value t303054[] = {f3_123409}; invoke(t303053, NM(2), SITE(204952), t303054, uint32_t(1)); }); })) - 1.0)), TX(19115)});
}
// hand6 194459
Value w23738(const Call& c) { Globals& G = *now_; (void)c;     Value v_123643 = c[0]; 
if (equal(v_123643, G.handOn_6862)) {
return undefined;
}
(void)(G.handOn_6862 = v_123643);
(void)({ const Value t304162 = G.host4_6744; ({ const Value t304163[] = {TX(3009), made(SHAPE(1209), {Value(70.0), Value(num(v_123643))})}; invoke(t304162, NM(2528), SITE(206020), t304163, uint32_t(2)); }); });
(void)({ const Value t304164[] = {Value(10.0)}; call(G.buzz_6802, undefined, t304164, uint32_t(1)); });
return undefined;
}
// half5 195280
Value w23863(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(call(G.flatWay_7002, undefined, nullptr, uint32_t(0))) ? ((num(global(NM(9), SITE(206606))) - 240.0) / 2.0) : Jmin(396.0, (num(global(NM(9), SITE(206607))) - 86.0))));
}
// listOf 195307
Value w23886(const Call& c) { Globals& G = *now_; (void)c;     Value k_123801 = c[0]; 
Value q2_123802 = element(G.OPT_6994, k_123801);
if (!truthy(q2_123802)) {
return TX(2);
}
bool many4_123803 = equal(k_123801, TX(79));
Value item_123806 = Value(function(w23890, "item", 1, {k_123801, Value(many4_123803), q2_123802}, 2));
Value band7_123807 = (truthy(element(G.BAND4_7014, k_123801)) ? ({ const Value t304860 = ({ const Value t304858 = element(G.BAND4_7014, k_123801); ({ const Value t304859[] = {Value(function(w23891, "", 1, {item_123806, q2_123802, k_123801, Value(many4_123803)}, 2))}; invoke(t304858, NM(16), SITE(206634), t304859, uint32_t(1)); }); }); ({ const Value t304861[] = {TX(19317)}; invoke(t304860, NM(17), SITE(206635), t304861, uint32_t(1)); }); }) : ({ const Value t304864 = ({ const Value t304862 = get(q2_123802, NM(117), SITE(206636)); ({ const Value t304863[] = {item_123806}; invoke(t304862, NM(16), SITE(206637), t304863, uint32_t(1)); }); }); ({ const Value t304865[] = {TX(2)}; invoke(t304864, NM(17), SITE(206638), t304865, uint32_t(1)); }); }));
Value end2_123808 = ((equal(k_123801, TX(19322)) || equal(k_123801, TX(19323))) ? add(add(TX(19318), G.CHEV_6996), TX(5149)) : (equal(k_123801, TX(19321)) ? TX(19319) : (truthy(({ const bool t304866 = many4_123803; !t304866 ? Value(t304866) : get(get(G.S43_6763, NM(233), SITE(206639)), NM(271), SITE(206640)); })) ? TX(19320) : TX(2))));
return glue({TX(19324), get(q2_123802, NM(91), SITE(206641)), TX(5097), band7_123807, end2_123808, TX(2848)});
}
// function 195362
Value w23914(const Call& c) { Globals& G = *now_; (void)c;   const Value o_123848 = c.fn->held_()[0];  Value v_123856 = c[0]; 
return glue({TX(19002), (truthy(({ const Value t305040[] = {v_123856, get(o_123848, NM(220), SITE(206798))}; call(G.isOn_7003, undefined, t305040, uint32_t(2)); })) ? TX(2612) : TX(2)), TX(19306), G.openK_6992, TX(19302), v_123856, TX(5097), element(({ const Value t305041 = get(o_123848, NM(117), SITE(206799)); ({ const Value t305042[] = {Value(function(w23915, "", 1, {v_123856}, 2))}; invoke(t305041, NM(208), SITE(206800), t305042, uint32_t(1)); }); }), 1.0), TX(5149)});
}
// rules 195370
Value w23920(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_123861 = ({ const Value t305072[] = {get(G.S43_6763, NM(702), SITE(206837)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t305072, uint32_t(2)); }); Value fr_123862 = get(({ Value t305073 = G.LEVELS3_4795; element(t305073, get(G.S43_6763, NM(702), SITE(206838))); }), NM(735), SITE(206839));
return glue({TX(19416), (truthy(get(G.S43_6763, NM(680), SITE(206840))) ? TX(6816) : TX(2)), TX(5143), ({ const Value t305074[] = {get(G.S43_6763, NM(702), SITE(206841)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t305074, uint32_t(2)); }), TX(3038), (truthy(lengthOf(m3_123861, SITE(206842))) ? TX(19417) : TX(19418)), TX(2803), ({ const Value t305075 = Value(function(w23921, "", 1, {}, 2)); ({ const Value t305076[] = {({ const Value t305077 = G.GROUPS_4793; ({ const Value t305078[] = {Value(function(w23922, "", 1, {fr_123862, m3_123861}, 2))}; invoke(t305077, NM(16), SITE(206843), t305078, uint32_t(1)); }); })}; call(t305075, undefined, t305076, uint32_t(1)); }); })});
}
// controls 195553
Value w23990(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305514[] = {made(SHAPE(3286), {({ Obj* t305515 = object(2); copyInto(t305515, G.CONTROLS_6761); copyInto(t305515, ({ const Value t305516[] = {get(G.S43_6763, NM(2566), SITE(207191)), G.ELSE2_7059}; call(G.only_7060, undefined, t305516, uint32_t(2)); })); Value{t305515}; })})}; call(G.put6_7054, undefined, t305514, uint32_t(1)); });
(void)({ const Value t305517 = G.store4_5146; ({ const Value t305518[] = {TX(31), Value(object())}; invoke(t305517, NM(76), SITE(207192), t305518, uint32_t(2)); }); });
(void)f6896();
(void)f6861();
return undefined;
}
// key 196096
Value w24061(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306014 = ({ const Value t306013 = get(G.pad2_7152, NM(220), SITE(207618)); !truthy(t306013) ? t306013 : ({ const Value t306011 = G.pad2_7152; ({ const Value t306012[] = {get(get(G.pad2_7152, NM(16), SITE(207619)), NM(710), SITE(207620))}; invoke(t306011, NM(91), SITE(207621), t306012, uint32_t(1)); }); }); }); truthy(t306014) ? t306014 : TX(5332); });
}
// function 196732
Value w24207(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6962, undefined, nullptr, uint32_t(0));
}
// function 197015
Value w24230(const Call& c) { Globals& G = *now_; (void)c;     Value v_124200 = c[0]; Value ix_124201 = c[1]; Value nr_124202 = c[2]; 
if ((Jmod(num(nr_124202), 2.0) == 0.0)) {
(void)({ const Value t306771 = G.traces2_6752; ({ const Value t306772[] = {v_124200, ix_124201, Value(equal(get(G.S43_6763, NM(1221), SITE(208178)), TX(2385)))}; invoke(t306771, NM(2), SITE(208179), t306772, uint32_t(3)); }); });
}
Value t_124203 = element(v_124200, get(ix_124201, NM(174), SITE(208180))); Value k_124204 = element(v_124200, get(ix_124201, NM(1991), SITE(208181))); double goal_124205 = (less(get(G.U_21, NM(152), SITE(208182)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_124203, get(G.trip3_7165, NM(174), SITE(208183)), 0)) {
(void)({ const double t306773 = 0.0; set(G.trip3_7165, NM(1237), Value(t306773), SITE(208184)); t306773; });
}
if (less(k_124204, Value(1.0), 0)) {
{
(void)({ const double t306774 = 0.0; set(G.trip3_7165, NM(1237), Value(t306774), SITE(208185)); t306774; });
(void)({ const double t306775 = 0.0; set(G.trip3_7165, NM(13), Value(t306775), SITE(208186)); t306775; });
}
} else {
{
if (!truthy(get(G.trip3_7165, NM(1237), SITE(208187)))) {
{
(void)({ const Value t306776 = t_124203; set(G.trip3_7165, NM(1237), t306776, SITE(208188)); t306776; });
(void)({ const Value t306777 = null; set(G.trip3_7165, NM(219), t306777, SITE(208189)); t306777; });
}
}
if ((looseEqual(get(G.trip3_7165, NM(219), SITE(208190)), null) && less(k_124204, Value(goal_124205), 3))) {
(void)({ Value t306783 = G.trip3_7165; ({ const double t306782 = ({ Value t306781 = (less(get(G.trip3_7165, NM(152), SITE(208195)), Value(goal_124205), 0) ? ({ Value t306780 = get(G.trip3_7165, NM(174), SITE(208191)); add(t306780, Value(({ double t306779 = ({ double t306778 = (num(t_124203) - num(get(G.trip3_7165, NM(174), SITE(208192)))); (t306778 * (goal_124205 - num(get(G.trip3_7165, NM(152), SITE(208193))))); }); (t306779 / Jmax(0.001, (num(k_124204) - num(get(G.trip3_7165, NM(152), SITE(208194)))))); }))); }) : t_124203); (num(t306781) - num(get(G.trip3_7165, NM(1237), SITE(208196)))); }); set(t306783, NM(219), Value(t306782), SITE(208197)); t306782; }); });
}
(void)({ Value t306785 = G.trip3_7165; ({ const double t306784 = Jmax(num(get(G.trip3_7165, NM(13), SITE(208198))), num(k_124204)); set(t306785, NM(13), Value(t306784), SITE(208199)); t306784; }); });
}
}
(void)({ const Value t306786 = t_124203; set(G.trip3_7165, NM(174), t306786, SITE(208200)); t306786; });
(void)({ const Value t306787 = k_124204; set(G.trip3_7165, NM(152), t306787, SITE(208201)); t306787; });
return undefined;
}
// lower 197049
Value w24231(const Call& c) { Globals& G = *now_; (void)c;     Value t_124206 = c[0]; Value am_124207 = c[1]; 
Value r4_124208 = (truthy(get(G.S43_6763, NM(1904), SITE(208202))) ? TX(19795) : TX(19796));
return (truthy(am_124207) ? (less(get(t_124206, NM(38), SITE(208203)), Value(0.0), 1) ? TX(19797) : r4_124208) : (truthy(({ const Value t306791 = call(G.pro_6848, undefined, nullptr, uint32_t(0)); !truthy(t306791) ? t306791 : Value(less(get(t_124206, NM(38), SITE(208206)), Value(0.0), 0)); })) ? TX(5161) : (truthy(({ const Value t306790 = G.downFoot_6935; !truthy(t306790) ? t306790 : Value(G.byDown_6853); })) ? TX(19798) : (truthy(({ const bool t306789 = equal(get(t_124206, NM(38), SITE(208205)), Value(1.0)); t306789 ? Value(t306789) : ({ const Value t306788[] = {t_124206}; call(G.noBack_6932, undefined, t306788, uint32_t(1)); }); })) ? TX(19797) : (less(get(t_124206, NM(38), SITE(208204)), Value(1.0), 0) ? r4_124208 : TX(19670))))));
}
// function 197754
Value w24252(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306946 = get(G.S43_6763, NM(1137), SITE(208423)); !truthy(t306946) ? t306946 : Value(!truthy(get(global(NM(5), SITE(208424)), NM(1158), SITE(208425)))); }))) {
(void)({ const Value t306947 = G.pad2_7152; ({ const Value t306948[] = {Value(0.008)}; invoke(t306947, NM(4518), SITE(208426), t306948, uint32_t(1)); }); });
}
return undefined;
}
// slipOn 197871
Value w24276(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124266 = c[0]; 
(void)({ const Value t306992 = h4_124266; set(({ const Value t306991[] = {TX(5065)}; call(G.__6736, undefined, t306991, uint32_t(1)); }), NM(108), t306992, SITE(208477)); t306992; });
return undefined;
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)w121, "traffic.js:350 function"},
{(const void*)w122, "traffic.js:350 function"},
{(const void*)f154, "carlines.js:75 lean"},
{(const void*)w261, "carart.js:1394 function"},
{(const void*)w298, "carart.js:1462 function"},
{(const void*)w306, "carart.js:1515 function"},
{(const void*)f522, "waterface.js:21 put7"},
{(const void*)f610, "window.js:9 ink2"},
{(const void*)f872, "roadcars.js:142 under4"},
{(const void*)f963, "figure.js:200 rect"},
{(const void*)w1254, "roadstop.js:54 function"},
{(const void*)f1270, "restplace.js:23 trace5"},
{(const void*)w1301, "restplace.js:53 function"},
{(const void*)g1336, "stationlocal.js:58 function"}, {(const void*)w1336, "stationlocal.js:58 function"},
{(const void*)w1347, "stationlocal.js:61 function"},
{(const void*)w1384, "stationlocal.js:81 function"},
{(const void*)g1408, "stationlocal.js:101 function"}, {(const void*)w1408, "stationlocal.js:101 function"},
{(const void*)w1593, "stationwild.js:40 function"},
{(const void*)w1633, "stationwild.js:57 function"},
{(const void*)g1731, "stationrest.js:68 function"}, {(const void*)w1731, "stationrest.js:68 function"},
{(const void*)w1784, "stationmoonrest.js:38 function"},
{(const void*)g1785, "stationmoonrest.js:40 function"}, {(const void*)w1785, "stationmoonrest.js:40 function"},
{(const void*)g1813, "stationplays.js:45 oil"}, {(const void*)w1813, "stationplays.js:45 oil"},
{(const void*)w1830, "stationmoon.js:16 function"},
{(const void*)g1857, "stationmoon.js:27 function"}, {(const void*)w1857, "stationmoon.js:27 function"},
{(const void*)w1970, "cloudpaint.js:221 tint3"},
{(const void*)w2053, "shopwrecks.js:56 function"},
{(const void*)f2142, "roadpaint.js:49 g"}, {(const void*)w2142, "roadpaint.js:49 g"},
{(const void*)w2196, "roadpaint.js:86 function"},
{(const void*)w2211, "roadpaint.js:98 function"},
{(const void*)f2219, "roadpaint.js:118 laneSign"},
{(const void*)f2329, "roadview.js:441 hem"},
{(const void*)f2409, "roadview.js:576 wires"},
{(const void*)f2422, "roadview.js:590 red"}, {(const void*)w2422, "roadview.js:590 red"},
{(const void*)f2426, "roadview.js:608 w2"},
{(const void*)w2464, "roadview.js:679 function"},
{(const void*)w2580, "roadview.js:204 function"},
{(const void*)f2606, "roadview.js:220 go4"},
{(const void*)w2626, "roadview.js:311 function"},
{(const void*)f2703, "roadview.js:938 line10"},
{(const void*)w2714, "roadview.js:951 function"},
{(const void*)w2802, "nevadaview.js:138 function"},
{(const void*)w3041, "stalls.js:31 function"},
{(const void*)f3144, "asiaview.js:429 at19"},
{(const void*)f3197, "asiaplaces.js:126 railway"},
{(const void*)f3214, "africaplaces.js:41 R6"},
{(const void*)f3303, "floridaview.js:322 spread3"},
{(const void*)f3334, "floridaplaces.js:79 ground8"},
{(const void*)w3408, "moontown.js:143 kiosk"},
{(const void*)w3474, "mooncity.js:108 function"},
{(const void*)f3527, "mooncity.js:147 F6"},
{(const void*)w3639, "moonlockview.js:42 function"},
{(const void*)w3844, "japantokyo.js:139 function"},
{(const void*)w3857, "japantokyo.js:161 function"},
{(const void*)f3962, "japansights.js:60 shrines"}, {(const void*)w3962, "japansights.js:60 shrines"},
{(const void*)f3986, "japanplaces.js:8 farm"},
{(const void*)w4035, "coarse.js:30 function"},
{(const void*)w4039, "coarse.js:47 function"},
{(const void*)f4067, "coarse.js:95 foot8"},
{(const void*)w4174, "earth.js:93 function"},
{(const void*)f4191, "earth.js:119 N36"},
{(const void*)f4278, "sown.js:40 ends4"},
{(const void*)f4319, "shuto.js:9 P15"},
{(const void*)f4353, "gallery.js:15 ro"}, {(const void*)w4353, "gallery.js:15 ro"},
{(const void*)f4377, "portal.js:40 back6"},
{(const void*)w4525, "canyon.js:24 function"},
{(const void*)w4591, "form3.js:69 function"},
{(const void*)w4627, "form3.js:146 function"},
{(const void*)w4727, "houses.js:16 function"},
{(const void*)w4839, "meet.js:44 function"},
{(const void*)f4853, "meet.js:18 slab4"},
{(const void*)f4882, "meet.js:114 at19"},
{(const void*)f4927, "lines.js:17 pt"},
{(const void*)f5020, "skin.js:18 sy"},
{(const void*)f5023, "skin.js:20 bare6"},
{(const void*)w5153, "solid.js:80 f3"},
{(const void*)w5166, "solid.js:82 function"},
{(const void*)w5170, "solid.js:82 function"},
{(const void*)w5236, "solid.js:145 function"},
{(const void*)f5306, "pits.js:6 pits"},
{(const void*)w5389, "carbook.js:18 table11"},
{(const void*)w5559, "builder.js:66 function"},
{(const void*)w5614, "builder.js:21 function"},
{(const void*)w5657, "builder.js:99 function"},
{(const void*)f5668, "story.js:529 telling"},
{(const void*)f5848, "career.js:482 leftovers"},
{(const void*)w5943, "career.js:881 function"},
{(const void*)w6088, "shopcar.js:54 function"},
{(const void*)w6116, "shopunder.js:19 function"},
{(const void*)w6202, "shopollie.js:132 function"},
{(const void*)w6293, "shophome.js:57 function"},
{(const void*)w6323, "shophome.js:71 function"},
{(const void*)w6336, "shophome.js:116 function"},
{(const void*)w6356, "shopshed.js:123 function"},
{(const void*)w6443, "shopshed.js:233 function"},
{(const void*)w6451, "shopshed.js:240 function"},
{(const void*)w6563, "shopacts.js:39 function"},
{(const void*)w6568, "shopacts.js:46 view"},
{(const void*)w6579, "shopacts.js:56 function"},
{(const void*)f6652, "shoplife.js:71 visit2"},
{(const void*)w6738, "shopbig.js:41 at"},
{(const void*)w6776, "storynear.js:73 function"},
{(const void*)w6961, "draw.js:6 F"},
{(const void*)w7000, "draw.js:122 setCar"},
{(const void*)w7007, "draw.js:132 function"},
{(const void*)f7099, "draw.js:291 wide4"},
{(const void*)w7124, "draw.js:337 draw"},
{(const void*)w7129, "draw.js:351 constructor"},
{(const void*)w7130, "draw.js:352 set"},
{(const void*)w7260, "dials2.js:276 function"},
{(const void*)w7270, "dials2.js:303 function"},
{(const void*)w7284, "dials2.js:335 function"},
{(const void*)w7302, "dials2.js:376 live"},
{(const void*)w7364, "dials.js:44 sign"},
{(const void*)f7366, "dials.js:46 W9"},
{(const void*)w7477, "dials.js:252 live"},
{(const void*)w7490, "dials.js:288 up"},
{(const void*)w7534, "dials.js:381 Y"},
{(const void*)w7593, "dials.js:442 back"},
{(const void*)w7663, "clocks.js:7 function"},
{(const void*)w7698, "clocks.js:73 on"},
{(const void*)w7720, "clocks.js:210 function"},
{(const void*)w7748, "clocks.js:233 function"},
{(const void*)w7749, "clocks.js:238 units"},
{(const void*)w7800, "report.js:9 constructor"},
{(const void*)w7809, "report.js:17 function"},
{(const void*)f7865, "ready.js:39 patch6"},
{(const void*)w7995, "loads.js:23 leaves"},
{(const void*)w8069, "traffic.js:7 N2"},
{(const void*)w8286, "traffic.js:430 lid"},
{(const void*)w8355, "traffic.js:544 head"},
{(const void*)w8473, "eight.js:158 draw"},
{(const void*)w8509, "eight.js:566 dash"},
{(const void*)w8510, "eight.js:573 draw"},
{(const void*)f8511, "eight.js:578 knob2"},
{(const void*)w8513, "eight.js:586 rear"},
{(const void*)w8514, "eight.js:607 front"},
{(const void*)w8540, "carforms.js:381 ease2"},
{(const void*)w8631, "carart.js:1373 make2"},
{(const void*)w8652, "carart.js:1473 function"},
{(const void*)f8689, "carart.js:1505 t"},
{(const void*)w8721, "young.js:27 vent2"},
{(const void*)w8829, "bikes.js:357 front"},
{(const void*)w8830, "bikes.js:400 rear"},
{(const void*)w9091, "cars2.js:373 dash"},
{(const void*)w9112, "groupc.js:54 bonnet"},
{(const void*)w9131, "hoods.js:11 fold"},
{(const void*)w9310, "icons.js:2 speaker3"},
{(const void*)w9368, "peoples.js:14 typeAt"},
{(const void*)w9463, "townside.js:36 grass"},
{(const void*)w9521, "puff.js:12 source"},
{(const void*)w9529, "shadows.js:10 function"},
{(const void*)w9571, "water.js:66 shores"},
{(const void*)w9584, "germanyview.js:6 pen"},
{(const void*)w9672, "germanydom.js:10 arches"},
{(const void*)w9722, "slabs.js:4 flat3"},
{(const void*)w9799, "germanystation.js:47 function"},
{(const void*)w9820, "germanystation.js:82 function"},
{(const void*)w9844, "alpsview.js:37 alpvillage"},
{(const void*)w9925, "alpsview.js:148 cattledrive"},
{(const void*)w9994, "germanysights.js:95 digger"},
{(const void*)w10028, "germanysights.js:151 house7"},
{(const void*)w10122, "germanyland.js:175 function"},
{(const void*)w10239, "europe.js:62 species"},
{(const void*)w10281, "roadfine.js:4 of"},
{(const void*)w10297, "roadfine.js:47 company"},
{(const void*)w10347, "roadcars.js:178 function"},
{(const void*)w10365, "roadhorn.js:56 function"},
{(const void*)w10508, "roadroom.js:22 lag"},
{(const void*)w10547, "roadhand.js:36 stands"},
{(const void*)w10571, "roadhand.js:84 want"},
{(const void*)w10594, "roadhand.js:153 react"},
{(const void*)w10607, "roadround.js:16 may"},
{(const void*)w10614, "roadpast.js:11 constructor"},
{(const void*)w10702, "traffic.js:139 function"},
{(const void*)w10860, "figure.js:5 mix6"},
{(const void*)w10890, "figure.js:37 kneel"},
{(const void*)w10894, "figure.js:41 sitdrink"},
{(const void*)w10899, "figure.js:47 doze"},
{(const void*)w10936, "figure.js:84 head"},
{(const void*)w11016, "fauna.js:272 curveTo"},
{(const void*)f11133, "roadyard.js:84 at19"},
{(const void*)w11135, "roadyard.js:86 function"},
{(const void*)w11145, "moonsuit.js:20 face"},
{(const void*)w11163, "stationroom.js:26 function"},
{(const void*)w11322, "stationlocal.js:27 function"},
{(const void*)w11324, "stationlocal.js:27 function"},
{(const void*)w11351, "stationrest.js:31 function"},
{(const void*)w11363, "stationplays.js:15 breed"},
{(const void*)g11405, "stationplays.js:99 function"}, {(const void*)w11405, "stationplays.js:99 function"},
{(const void*)g11511, "stationlife.js:99 slide"}, {(const void*)w11511, "stationlife.js:99 slide"},
{(const void*)w11537, "stationlife.js:114 follow"},
{(const void*)w11663, "stationlife.js:262 bench"},
{(const void*)w11669, "stationlife.js:263 case"},
{(const void*)w11672, "stationlife.js:263 ball"},
{(const void*)w11695, "stationlife.js:267 fight"},
{(const void*)f11741, "roadherd.js:17 h4"},
{(const void*)w11786, "shopthings.js:1 basket"},
{(const void*)w11803, "shopthings.js:1 ease"},
{(const void*)w11919, "clouds.js:101 four"},
{(const void*)w11946, "clouds.js:190 next"},
{(const void*)w11951, "weather.js:45 mmh"},
{(const void*)w11969, "weather.js:88 function"},
{(const void*)w12007, "wild.js:11 when"},
{(const void*)w12045, "wild.js:78 things"},
{(const void*)w12348, "groundwork.js:6 bears"},
{(const void*)w12393, "roadpaint.js:14 baseOf"},
{(const void*)w12410, "light.js:31 function"},
{(const void*)w12435, "light.js:195 real"},
{(const void*)w12440, "stills.js:15 constructor"},
{(const void*)w12578, "alpssights.js:89 liftstation"},
{(const void*)w12637, "alpsvillage.js:75 function"},
{(const void*)w12641, "alpsvillage.js:82 outside3"},
{(const void*)w12768, "alpslittles.js:68 postbus"},
{(const void*)w12865, "nevadaview.js:95 dusk2"},
{(const void*)w12881, "nevadaview.js:189 headframe"},
{(const void*)w12937, "nevadaview.js:277 tortoise"},
{(const void*)w12941, "nevadaview.js:280 tiedhorse"},
{(const void*)w12998, "nevadaland.js:20 reservoir"},
{(const void*)w13002, "nevadaland.js:23 function"},
{(const void*)w13067, "nevadaregions.js:12 species"},
{(const void*)w13070, "nevadaregions.js:22 species"},
{(const void*)w13093, "nevadathird.js:4 day5"},
{(const void*)w13159, "nevadasights.js:57 tradepost"},
{(const void*)w13272, "nevadalittles.js:19 function"},
{(const void*)f13279, "nevadalittles.js:23 h4"},
{(const void*)w13295, "nevadalittles.js:50 ropeteam"},
{(const void*)w13354, "nevadalittles.js:125 beachchairs"},
{(const void*)w13379, "nevadalittles.js:151 blast"},
{(const void*)w13462, "nevadacity.js:105 mulecorral"},
{(const void*)w13542, "africaplants.js:35 mango"},
{(const void*)w13622, "africalittles.js:51 springboks"},
{(const void*)w13689, "africaview.js:18 function"},
{(const void*)w13846, "africamarket.js:33 function"},
{(const void*)w13871, "africamarket.js:77 function"},
{(const void*)w14041, "asiaview.js:377 kite"},
{(const void*)w14106, "asiaplaces.js:159 function"},
{(const void*)w14134, "asiaplaces.js:187 glasshouses"},
{(const void*)w14277, "africaplaces.js:184 nightfood"},
{(const void*)w14339, "africa.js:32 rainNorth"},
{(const void*)w14431, "asiabazaar.js:53 function"},
{(const void*)f14448, "asiabazaar.js:72 roof6"},
{(const void*)w14457, "asiabazaar.js:82 function"},
{(const void*)w14661, "floridaview.js:263 gator"},
{(const void*)w14754, "floridaplaces.js:161 function"},
{(const void*)w14882, "floridaplaces.js:292 function"},
{(const void*)w14914, "floridacity.js:52 poolhotel"},
{(const void*)w14929, "florida.js:16 glades"},
{(const void*)w14963, "florida.js:81 function"},
{(const void*)w14986, "grains.js:17 place3"},
{(const void*)w14998, "moonlock.js:28 function"},
{(const void*)f15058, "moonstamp.js:60 L5"},
{(const void*)w15077, "moonstamp.js:80 basalt"},
{(const void*)w15217, "mooncity.js:123 more"},
{(const void*)w15262, "moonlockview.js:11 role"},
{(const void*)w15321, "moonsights.js:20 sunmast"},
{(const void*)w15382, "dreamview.js:23 who"},
{(const void*)w15418, "dreamview.js:128 drillhole"},
{(const void*)w15422, "dreamview.js:141 stroll"},
{(const void*)w15642, "japanplaces.js:25 localtrain"},
{(const void*)w15670, "japanplaces.js:47 bamboogrove"},
{(const void*)w15774, "japanlittles.js:71 higanbana"},
{(const void*)w15782, "japanlittles.js:80 pilgrims"},
{(const void*)w15815, "japanlittles.js:110 drummers"},
{(const void*)w15885, "japanview.js:38 resting"},
{(const void*)w15939, "track.js:14 reset"},
{(const void*)f15967, "track.js:69 ease_"},
{(const void*)f15995, "stamps.js:30 put7"},
{(const void*)w16065, "gorge.js:28 function"},
{(const void*)w16138, "roofs.js:117 passhotel"},
{(const void*)w16142, "roofs.js:122 family"},
{(const void*)w16147, "roofs.js:147 wordFor"},
{(const void*)w16176, "rails.js:28 function"},
{(const void*)w16326, "sites.js:146 bricks"},
{(const void*)w16357, "sites.js:214 h4"},
{(const void*)f16573, "moon.js:120 Q6"},
{(const void*)w16647, "moon.js:158 function"},
{(const void*)w16921, "scene.js:60 right"},
{(const void*)w16936, "scene.js:89 calm"},
{(const void*)w16999, "scene.js:194 function"},
{(const void*)w17029, "scene.js:212 function"},
{(const void*)f17178, "scene.js:371 size2"},
{(const void*)w17180, "scene.js:372 free"},
{(const void*)w17290, "pen.js:23 css"},
{(const void*)w17374, "out.js:40 function"},
{(const void*)w17410, "maker.js:14 constructor"},
{(const void*)w17431, "mirror.js:10 constructor"},
{(const void*)w17465, "ride.js:1 KEEP"},
{(const void*)w17569, "sunmap.js:22 function"},
{(const void*)w17692, "view.js:54 function"},
{(const void*)w17805, "cab.js:35 seatOf2"},
{(const void*)w17821, "cab.js:66 function"},
{(const void*)w18141, "ride.js:53 brow"},
{(const void*)w18172, "strip.js:27 broken"},
{(const void*)w18259, "garage.js:26 function"},
{(const void*)w18283, "garage.js:60 function"},
{(const void*)w18375, "wheel.js:32 step"},
{(const void*)w18467, "evening.js:26 waits"},
{(const void*)w18525, "crowd.js:132 worry"},
{(const void*)w18584, "crowd.js:264 function"},
{(const void*)w18607, "surroundlife.js:6 up3"},
{(const void*)w18646, "surroundlife.js:45 function"},
{(const void*)w18671, "surroundlife.js:71 function"},
{(const void*)w18696, "surroundlife.js:97 function"},
{(const void*)w18800, "surroundlife.js:202 function"},
{(const void*)w18854, "surround.js:53 function"},
{(const void*)w18923, "surround.js:125 function"},
{(const void*)w18970, "surround.js:165 function"},
{(const void*)w18993, "surround.js:189 function"},
{(const void*)w18994, "surround.js:190 home"},
{(const void*)w19012, "surround.js:222 function"},
{(const void*)w19142, "station.js:177 ground"},
{(const void*)w19168, "station.js:226 out10"},
{(const void*)w19206, "announcer.js:27 function"},
{(const void*)w19279, "announcer.js:103 function"},
{(const void*)w19308, "announcer.js:128 way"},
{(const void*)w19313, "stage.js:5 any"},
{(const void*)w19316, "stage.js:24 setCar"},
{(const void*)w19391, "venue.js:31 room"},
{(const void*)w19426, "venue.js:87 onto"},
{(const void*)f19458, "venue.js:123 tone3"},
{(const void*)w19539, "board.js:99 say6"},
{(const void*)w19554, "roaddock.js:21 constructor"},
{(const void*)w19856, "hello.js:29 function"},
{(const void*)w19922, "pad.js:39 raw"},
{(const void*)w20181, "story.js:272 none"},
{(const void*)w20231, "story.js:353 tease"},
{(const void*)w20269, "story.js:419 lines"},
{(const void*)w20346, "career.js:16 round52"},
{(const void*)w20400, "career.js:208 odoCurve"},
{(const void*)w20409, "career.js:232 mixPace"},
{(const void*)w20456, "career.js:303 builtHorn"},
{(const void*)w20719, "career.js:667 skyAt"},
{(const void*)w20803, "career.js:974 function"},
{(const void*)w20839, "career.js:1015 function"},
{(const void*)w20856, "career.js:1020 function"},
{(const void*)w20857, "career.js:1024 function"},
{(const void*)w20891, "career.js:1044 function"},
{(const void*)w20904, "career.js:1052 function"},
{(const void*)w20945, "careerrun.js:6 function"},
{(const void*)w21045, "shoprudy.js:67 function"},
{(const void*)w21081, "shopcar.js:19 page4"},
{(const void*)w21219, "shopollie.js:81 parked"},
{(const void*)w21316, "shopollie.js:182 function"},
{(const void*)w21449, "shophome.js:31 chest2"},
{(const void*)w21577, "shopshed.js:36 shadesOn"},
{(const void*)w21580, "shopshed.js:45 function"},
{(const void*)w21587, "shopshed.js:52 function"},
{(const void*)w21638, "shopshed.js:101 function"},
{(const void*)w21660, "shopshed.js:115 truth"},
{(const void*)w21866, "shoplife.js:81 story2"},
{(const void*)w21867, "shopvoice.js:6 lim7"},
{(const void*)g21913, "shopsound.js:32 some2"}, {(const void*)w21913, "shopsound.js:32 some2"},
{(const void*)w22182, "shopfilm.js:29 step"},
{(const void*)w22468, "tin.js:92 function"},
{(const void*)w22507, "lastweek.js:52 function"},
{(const void*)w22655, "weekcard.js:137 dog"},
{(const void*)w22824, "storyart.js:68 function"},
{(const void*)w22844, "storyart.js:86 magnet"},
{(const void*)w22858, "storyart.js:94 function"},
{(const void*)w22995, "storyart.js:166 function"},
{(const void*)w23137, "storyart.js:219 live"},
{(const void*)w23143, "storyart.js:222 function"},
{(const void*)w23255, "roadpages.js:36 pays"},
{(const void*)w23284, "roadcards.js:34 live"},
{(const void*)w23365, "roadcards.js:98 round"},
{(const void*)w23493, "careerview.js:158 function"},
{(const void*)w23564, "careerview.js:240 thumbs"},
{(const void*)w23594, "careerview.js:264 function"},
{(const void*)w23738, "main.js:271 hand6"},
{(const void*)w23863, "main.js:383 half5"},
{(const void*)w23886, "main.js:398 listOf"},
{(const void*)w23914, "main.js:419 function"},
{(const void*)w23920, "main.js:426 rules"},
{(const void*)w23990, "main.js:475 controls"},
{(const void*)w24061, "main.js:543 key"},
{(const void*)w24207, "main.js:640 function"},
{(const void*)w24230, "main.js:677 function"},
{(const void*)w24231, "main.js:686 lower"},
{(const void*)w24252, "main.js:824 function"},
{(const void*)w24276, "main.js:836 slipOn"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
