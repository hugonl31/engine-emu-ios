#include "game.hpp"
// watch2 10432
Value f105(Value f3_8216, Value X_8217, Value Y_8218, Value only2_8219) { Globals& G = *now_; 
Box* NEW_8231 = box();
if (!truthy(G.P_407)) {
{
(void)call(f3_8216, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_8220 = Value(array()); Value own9_8221 = Value(object());
Box* M7_8222 = box(null); Box* subs_8223 = box(Value(array())); Box* cur_8224 = box(null); Box* told5_8225 = box(Value(false)); Box* n3_8226 = box(Value(0.0));

Value before2_8229 = G.plant_416;
(void)(G.plant_416 = Value(function(w108, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_8222), 0), only2_8219, out10_8220, X_8217, Y_8218}, 2)));

NEW_8231->v = made(SHAPE(19), {Value(function(w110, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_8223), 0), Value(reinterpret_cast<uint64_t>(cur_8224), 0), Value(reinterpret_cast<uint64_t>(told5_8225), 0), own9_8221}, 0)), Value(function(w111, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_8224), 0), own9_8221, Value(reinterpret_cast<uint64_t>(subs_8223), 0), Value(reinterpret_cast<uint64_t>(M7_8222), 0)}, 0)), Value(function(w112, "lineTo", 2, {own9_8221, Value(reinterpret_cast<uint64_t>(cur_8224), 0), Value(reinterpret_cast<uint64_t>(subs_8223), 0), Value(reinterpret_cast<uint64_t>(M7_8222), 0)}, 0)), Value(function(w113, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_8224), 0), own9_8221}, 0)), Value(function(w114, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_8224), 0), own9_8221, Value(reinterpret_cast<uint64_t>(M7_8222), 0), Value(reinterpret_cast<uint64_t>(subs_8223), 0)}, 0)), Value(function(w116, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_8224), 0), own9_8221, Value(reinterpret_cast<uint64_t>(M7_8222), 0), Value(reinterpret_cast<uint64_t>(subs_8223), 0)}, 0)), Value(function(w118, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_8231), 0), own9_8221}, 0)), Value(function(w119, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_8231), 0), own9_8221}, 0)), Value(function(w120, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_8224), 0), own9_8221, Value(reinterpret_cast<uint64_t>(subs_8223), 0), Value(reinterpret_cast<uint64_t>(M7_8222), 0)}, 0)), Value(function(w121, "fill", 2, {own9_8221, Value(reinterpret_cast<uint64_t>(told5_8225), 0), Value(reinterpret_cast<uint64_t>(subs_8223), 0), X_8217, Y_8218, out10_8220, Value(reinterpret_cast<uint64_t>(n3_8226), 0)}, 0)), Value(function(w122, "fillText", 3, {out10_8220, X_8217, Y_8218, own9_8221, Value(reinterpret_cast<uint64_t>(M7_8222), 0)}, 0)), Value(function(w123, "fillRect", 4, {own9_8221, Value(reinterpret_cast<uint64_t>(M7_8222), 0), X_8217, Y_8218, out10_8220, Value(reinterpret_cast<uint64_t>(n3_8226), 0)}, 0))});
(void)({ Value t1090 = get(NEW_8231->v, NM(175), SITE(762)); ({ const Value t1089 = Value(function(w124, "", 8, {Value(reinterpret_cast<uint64_t>(cur_8224), 0), Value(reinterpret_cast<uint64_t>(subs_8223), 0), Value(reinterpret_cast<uint64_t>(M7_8222), 0)}, 0)); set(t1090, NM(126), t1089, SITE(763)); t1089; }); });
for (Walk t1091(G.MOVES_408); t1091.next();) { Value k_8338 = t1091.now();
(void)({ const Value t1092 = Value(function(w125, "", 0, {Value(reinterpret_cast<uint64_t>(M7_8222), 0), own9_8221, k_8338}, 0)); put(NEW_8231->v, k_8338, t1092); t1092; });
}
for (Keys t1093(NEW_8231->v); t1093.next();) { Value k_8339 = t1093.now();
{
Value was_8340 = ({ const Value t1094 = element(G.P_407, k_8339); put(own9_8221, k_8339, t1094); t1094; }); Value own__8341 = element(NEW_8231->v, k_8339);
(void)({ Value t1096 = G.P_407; ({ const Value t1095 = Value(function(w126, "", 0, {only2_8219, was_8340, own__8341}, 0)); put(t1096, k_8339, t1095); t1095; }); });
}
}
Value stop2_8232 = ({ Value t1098; t1098 = ({ const Value t1099 = G.G2_410; if (t1099.none()) goto L1097; get(t1099, NM(43), SITE(764)); }); L1097: t1098; });
if (truthy(G.G2_410)) {
(void)({ Value t1101 = G.G2_410; ({ const Value t1100 = Value(function(w127, "", 2, {stop2_8232}, 0)); set(t1101, NM(43), t1100, SITE(765)); t1100; }); });
}
{ Finally fin_1102([&] {
(void)(G.plant_416 = before2_8229);
if (truthy(G.G2_410)) {
(void)({ const Value t1103 = stop2_8232; set(G.G2_410, NM(43), t1103, SITE(766)); t1103; });
}
for (Keys t1104(NEW_8231->v); t1104.next();) { Value k_8344 = t1104.now();
(void)({ Value t1106 = G.P_407; ({ const Value t1105 = element(own9_8221, k_8344); put(t1106, k_8344, t1105); t1105; }); });
}
});
{
(void)call(f3_8216, undefined, nullptr, uint32_t(0));
}
}
return out10_8220;
}
// text 10848
Value w158(const Call& c) { (void)c;   const double m3_8353 = num(c.fn->held_()[0]); const Value c2_8348 = c.fn->held_()[1]; const Value K_8345 = c.fn->held_()[2]; const Value css12_8349 = c.fn->held_()[3]; const Value mixc17_8350 = c.fn->held_()[4]; const Value L3_8351 = c.fn->held_()[5]; const Value X_8359 = c.fn->held_()[6]; const Value Y_8360 = c.fn->held_()[7]; const Value x_8355 = c.fn->held_()[8]; Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8354 = c.fn->held_()[10]; const double y_8356 = num(c.fn->held_()[11]);  Value t_8557 = c[0]; Value a2_8558 = c[1]; Value b_8559 = c[2]; Value size2_8560 = c[3]; Value t1605 = c[4]; if (t1605.undef()) t1605 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_8561 = t1605; Value t1606 = c[5]; if (t1606.undef()) t1606 = TX(11); Value align_8562 = t1606; Value t1607 = c[6]; if (t1607.undef()) t1607 = Value(1.0); Value al_8563 = t1607; 
double px3_8564 = (num(size2_8560) * m3_8353);
if ((px3_8564 < 5.0)) {
return undefined;
}
(void)({ const Value t1608 = c2_8348; invoke(t1608, NM(31), SITE(1026), nullptr, uint32_t(0)); });
(void)({ const Value t1611 = ({ const Value t1609 = K_8345; ({ const Value t1610[] = {Value(px3_8564), Value(700.0)}; invoke(t1609, NM(298), SITE(1027), t1610, uint32_t(2)); }); }); set(c2_8348, NM(24), t1611, SITE(1028)); t1611; });
(void)({ const Value t1612 = align_8562; set(c2_8348, NM(28), t1612, SITE(1029)); t1612; });
(void)({ const Value t1615 = ({ const Value t1613[] = {({ const Value t1614[] = {q2_8561, get(L3_8351, NM(78), SITE(1030)), Value((0.25 * num(get(L3_8351, NM(218), SITE(1031)))))}; call(mixc17_8350, undefined, t1614, uint32_t(3)); }), al_8563}; call(css12_8349, undefined, t1613, uint32_t(2)); }); set(c2_8348, NM(25), t1615, SITE(1032)); t1615; });
(void)({ const Value t1616 = c2_8348; ({ const Value t1617[] = {t_8557, f129(a2_8558, x_8355, ox_8365, m3_8353, dir_8354), Value(f130(b_8559, y_8356, m3_8353))}; invoke(t1616, NM(29), SITE(1033), t1617, uint32_t(3)); }); });
(void)({ const Value t1618 = c2_8348; invoke(t1618, NM(38), SITE(1034), nullptr, uint32_t(0)); });
return undefined;
}
// onto 11337
Value f172(Value x_8695, Value f3_8696) { Globals& G = *now_; 
if (!truthy(G.c_436)) {
return call(f3_8696, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1928 = equal(get(G.c_436, NM(327), SITE(1270)), Value(true)); !t1928 ? Value(t1928) : get(x_8695, NM(327), SITE(1271)); }))) {
{
Value was2_8700 = G.c_436;
(void)(G.c_436 = x_8695);
(void)({ const Value t1929 = global(NM(331), SITE(1272)); ({ const Value t1930[] = {x_8695}; invoke(t1929, NM(332), SITE(1273), t1930, uint32_t(1)); }); });
{ Finally fin_1931([&] {
(void)({ const Value t1932 = global(NM(331), SITE(1274)); ({ const Value t1933[] = {x_8695}; invoke(t1932, NM(75), SITE(1275), t1933, uint32_t(1)); }); });
(void)(G.c_436 = was2_8700);
});
{
return call(f3_8696, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
(void)(G.has_449 = false);
Value was_8697 = G.c_436; Value q2_8698 = listed({G.x0_437, G.y0_438, G.x1_439, G.y1_440, G.kx_444, G.ky_445}); Value l_8699 = ({ const Value t1934 = G.stack_446; ({ const Value t1935[] = {Value(0.0)}; invoke(t1934, NM(333), SITE(1276), t1935, uint32_t(1)); }); });
for (Walk t1936(G.NAMES_435); t1936.next();) { Value k_8701 = t1936.now();
(void)({ const Value t1937 = element(G.OWN2_466, k_8701); put(x_8695, k_8701, t1937); t1937; });
}
(void)(G.c_436 = x_8695);
(void)(G.x0_437 = (G.y0_438 = Value(1000000000.0)));
(void)(G.x1_439 = (G.y1_440 = Value((-1000000000.0))));
(void)(G.kx_444 = (G.ky_445 = Value(1.0)));
{ Finally fin_1938([&] {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
(void)(G.has_449 = false);
for (Walk t1939(G.NAMES_435); t1939.next();) { Value k_8702 = t1939.now();
(void)eraseAt(x_8695, k_8702);
}
(void)(G.c_436 = was_8697);
(void)({ const Value t1940 = q2_8698; const Value t1941 = listOf(t1940); G.x0_437 = element(t1941, 0.0); G.y0_438 = element(t1941, 1.0); G.x1_439 = element(t1941, 2.0); G.y1_440 = element(t1941, 3.0); G.kx_444 = element(t1941, 4.0); G.ky_445 = element(t1941, 5.0); t1940; });
(void)({ const double t1942 = 0.0; set(G.stack_446, NM(54), Value(t1942), SITE(1277)); t1942; });
(void)({ const Value t1943 = G.stack_446; ({ Arr* t1944 = array(1); spread(t1944, l_8699); const Value t1944r = invoke(t1943, NM(2), SITE(1278), t1944->a, uint32_t(t1944->n)); keep(t1944); t1944r; }); });
});
{
return call(f3_8696, undefined, nullptr, uint32_t(0));
}
}
}
// goods 15859
Value w264(const Call& c) { Globals& G = *now_; (void)c;     Value K_9550 = c[0]; Value P15_9551 = c[1]; Value a2_9552 = c[2]; Value b_9553 = c[3]; Value w_9554 = c[4]; Value h4_9555 = c[5]; Value t3741 = c[6]; if (t3741.undef()) t3741 = Value(object()); const Value t3742 = t3741; needObject(t3742); Value t3743 = get(t3742, NM(110), SITE(2442)); if (t3743.undef()) t3743 = TX(2); Value what_9556 = t3743; Value t3744 = get(t3742, NM(131), SITE(2443)); if (t3744.undef()) t3744 = Value(1.0); Value seed2_9557 = t3744; Value t3745 = get(t3742, NM(388), SITE(2444)); if (t3745.undef()) t3745 = Value(1.0); Value open11_9558 = t3745; 
if (((less(get(P15_9551, NM(250), SITE(2445)), Value(4.0), 0) || less(w_9554, Value(1.0), 0)) || less(h4_9555, Value(1.0), 0))) {
return undefined;
}
const Value t3746 = K_9550; needObject(t3746); Value L3_9559 = get(t3746, NM(186), SITE(2446)); double on13_9561 = (num(open11_9558) * num(get(L3_9559, NM(218), SITE(2447)))); Value kind3_9562 = ({ const Value t3747[] = {what_9556, seed2_9557}; call(G.kindOf2_668, undefined, t3747, uint32_t(2)); });

const Value t3748 = K_9550; needObject(t3748); Value c2_9565 = get(t3748, NM(154), SITE(2448)); Value x02_9566 = ({ const Value t3749 = P15_9551; ({ const Value t3750[] = {a2_9552}; invoke(t3749, NM(108), SITE(2449), t3750, uint32_t(1)); }); }); Value x12_9567 = ({ const Value t3751 = P15_9551; ({ const Value t3752[] = {add(a2_9552, w_9554)}; invoke(t3751, NM(108), SITE(2450), t3752, uint32_t(1)); }); }); Value y02_9568 = ({ const Value t3753 = P15_9551; ({ const Value t3754[] = {add(b_9553, h4_9555)}; invoke(t3753, NM(256), SITE(2451), t3754, uint32_t(1)); }); }); Value y12_9569 = ({ const Value t3755 = P15_9551; ({ const Value t3756[] = {b_9553}; invoke(t3755, NM(256), SITE(2452), t3756, uint32_t(1)); }); }); Value G17_9570 = ({ const Value t3757 = c2_9565; ({ const Value t3758[] = {Value(0.0), y02_9568, Value(0.0), y12_9569}; invoke(t3757, NM(280), SITE(2453), t3758, uint32_t(4)); }); });
(void)({ const Value t3759 = G17_9570; ({ const Value t3760[] = {Value(0.0), ({ const Value t3761 = K_9550; ({ const Value t3762[] = {G.LAMP_658, Value((0.34 * on13_9561))}; invoke(t3761, NM(248), SITE(2454), t3762, uint32_t(2)); }); })}; invoke(t3759, NM(43), SITE(2455), t3760, uint32_t(2)); }); });
(void)({ const Value t3763 = G17_9570; ({ const Value t3764[] = {Value(0.3), ({ const Value t3765 = K_9550; ({ const Value t3766[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on13_9561))}; invoke(t3765, NM(248), SITE(2456), t3766, uint32_t(2)); }); })}; invoke(t3763, NM(43), SITE(2457), t3764, uint32_t(2)); }); });
(void)({ const Value t3767 = G17_9570; ({ const Value t3768[] = {Value(1.0), ({ const Value t3769 = K_9550; ({ const Value t3770[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on13_9561) + 0.08))}; invoke(t3769, NM(248), SITE(2458), t3770, uint32_t(2)); }); })}; invoke(t3767, NM(43), SITE(2459), t3768, uint32_t(2)); }); });
(void)({ const Value t3771 = G17_9570; set(c2_9565, NM(25), t3771, SITE(2460)); t3771; });
(void)({ const Value t3772 = c2_9565; invoke(t3772, NM(174), SITE(2461), nullptr, uint32_t(0)); });
(void)({ const Value t3773 = c2_9565; ({ const Value t3774[] = {x02_9566, y02_9568}; invoke(t3773, NM(181), SITE(2462), t3774, uint32_t(2)); }); });
(void)({ const Value t3775 = c2_9565; ({ const Value t3776[] = {x12_9567, y02_9568}; invoke(t3775, NM(180), SITE(2463), t3776, uint32_t(2)); }); });
(void)({ const Value t3777 = c2_9565; ({ const Value t3778[] = {x12_9567, y12_9569}; invoke(t3777, NM(180), SITE(2464), t3778, uint32_t(2)); }); });
(void)({ const Value t3779 = c2_9565; ({ const Value t3780[] = {x02_9566, y12_9569}; invoke(t3779, NM(180), SITE(2465), t3780, uint32_t(2)); }); });
(void)({ const Value t3781 = c2_9565; invoke(t3781, NM(179), SITE(2466), nullptr, uint32_t(0)); });
(void)({ const Value t3782 = c2_9565; invoke(t3782, NM(176), SITE(2467), nullptr, uint32_t(0)); });

if (equal(kind3_9562, TX(172))) {
{
double n3_9591 = Jmax(2.0, Jround((num(h4_9555) / 0.55))); double d_9592 = ((num(h4_9555) * 0.86) / n3_9591);
{ double j_9593 = 0.0;
for (; (j_9593 < n3_9591); (j_9593 = (j_9593 + 1.0))) {
{
double y_9594 = (0.08 + (j_9593 * d_9592));
(void)({ double t3784 = (num(w_9554) - 0.24); f269(0.12, y_9594, Value(t3784), 0.05, G.WOOD2_663, 0.75, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
{ double x_9595 = 0.2; double e_9596 = 0.0;
for (; ({ double t3786 = x_9595; (t3786 < (num(w_9554) - 0.4)); }); (e_9596 = (e_9596 + 1.0))) {
{
double u_9597 = (0.1 + (0.16 * num(({ double t3787 = e_9596; f265(t3787, j_9593, seed2_9557); })))); double v_9598 = (d_9592 * (0.42 + (0.38 * num(({ double t3788 = e_9596; f265(t3788, (j_9593 + 9.0), seed2_9557); })))));
if (less(({ double t3789 = e_9596; f265(t3789, (j_9593 + 20.0), seed2_9557); }), Value(0.86), 0)) {
(void)({ double t3792 = x_9595; f269(t3792, (y_9594 + 0.05), Value(u_9597), v_9598, ({ Value t3791 = G.BOOKS_660; element(t3791, double(i32((num(({ double t3790 = e_9596; f265(t3790, (j_9593 + 30.0), seed2_9557); })) * 6.0)) | i32(0.0))); }), 0.82, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
}
(void)(x_9595 = (x_9595 + (u_9597 + 0.035)));
}
} }
}
} }
if ((less(w_9554, Value(2.4), 1) && less(f265(5.0, MISSING, seed2_9557), Value(0.7), 0))) {
(void)f270((num(w_9554) * (0.25 + (0.5 * num(f265(6.0, MISSING, seed2_9557))))), 7.0, MISSING, P15_9551, a2_9552, b_9553, seed2_9557, K_9550, L3_9559, on13_9561);
}
}
} else {
if (equal(kind3_9562, TX(173))) {
{
{ double j_9599 = 0.0;
for (; (j_9599 < 3.0); (j_9599 = (j_9599 + 1.0))) {
{
double y_9600 = (0.3 + ((j_9599 * num(h4_9555)) * 0.27));
(void)({ double t3794 = (num(w_9554) - 0.3); f269(0.15, y_9600, Value(t3794), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
{ double x_9601 = 0.3; double e_9602 = 0.0;
for (; ({ double t3796 = x_9601; (t3796 < (num(w_9554) - 0.35)); }); (e_9602 = (e_9602 + 1.0)), (void)(x_9601 = (x_9601 + 0.34))) {
if (less(({ double t3797 = e_9602; f265(t3797, j_9599, seed2_9557); }), Value(0.74), 0)) {
{
(void)({ double t3801 = x_9601; double t3802 = (0.1 + (0.1 * num(({ double t3798 = e_9602; f265(t3798, (j_9599 + 4.0), seed2_9557); })))); f269(t3801, (y_9600 + 0.045), Value(0.2), t3802, ({ Value t3800 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t3800, double(i32((num(({ double t3799 = double(i32(e_9602) >> (u32(2.0) & 31)); f265(t3799, (j_9599 + 8.0), seed2_9557); })) * 3.0)) | i32(0.0))); }), 0.8, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
(void)({ double t3804 = (x_9601 + 0.06); double t3805 = ((y_9600 + 0.13) + (0.1 * num(({ double t3803 = e_9602; f265(t3803, (j_9599 + 4.0), seed2_9557); })))); f269(t3804, t3805, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
}
}
} }
}
} }
if (less(w_9554, Value(2.2), 1)) {
(void)f270((num(w_9554) * (0.3 + (0.5 * num(f265(6.0, MISSING, seed2_9557))))), 7.0, MISSING, P15_9551, a2_9552, b_9553, seed2_9557, K_9550, L3_9559, on13_9561);
}
}
} else {
if (equal(kind3_9562, TX(174))) {
{
double n3_9603 = Jmax(1.0, Jround((num(w_9554) / 1.25)));
(void)f269(0.0, 0.0, w_9554, 0.16, G.WOOD2_663, 0.7, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561);
{ double e_9604 = 0.0;
for (; (e_9604 < n3_9603); (e_9604 = (e_9604 + 1.0))) {
{
double x_9605 = ((num(w_9554) * (e_9604 + 0.5)) / n3_9603); Value q2_9606 = ({ Value t3807 = G.CLOTH_661; element(t3807, double(i32((num(f265(e_9604, 1.0, seed2_9557)) * 6.0)) | i32(0.0))); }); double t_9607 = Jmin((num(h4_9555) - 0.1), 1.62);
if (less(f265(e_9604, 2.0, seed2_9557), Value(0.78), 0)) {
{
(void)({ const Value t3808 = P15_9551; ({ const Value t3809[] = {listed({listed({Value((num(add(a2_9552, Value(x_9605))) - 0.24)), add(b_9553, Value((t_9607 * 0.84)))}), listed({add(add(a2_9552, Value(x_9605)), Value(0.24)), add(b_9553, Value((t_9607 * 0.84)))}), listed({add(add(a2_9552, Value(x_9605)), Value(0.17)), add(b_9553, Value((t_9607 * 0.58)))}), listed({add(add(a2_9552, Value(x_9605)), Value(0.26)), add(b_9553, Value((t_9607 * 0.34)))}), listed({Value((num(add(a2_9552, Value(x_9605))) - 0.26)), add(b_9553, Value((t_9607 * 0.34)))}), listed({Value((num(add(a2_9552, Value(x_9605))) - 0.17)), add(b_9553, Value((t_9607 * 0.58)))})}), f266(q2_9606, 0.85, K_9550, L3_9559, on13_9561), Value(false)}; invoke(t3808, NM(260), SITE(2468), t3809, uint32_t(3)); }); });
(void)f269((x_9605 - 0.07), (t_9607 * 0.84), Value(0.14), (t_9607 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561);
(void)f269((x_9605 - 0.03), 0.16, Value(0.06), ((t_9607 * 0.34) - 0.16), G.DARK3_664, 0.6, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561);
}
} else {
{
(void)f269((x_9605 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_663, 0.8, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561);
{ double i_9608 = 0.0;
for (; (i_9608 < 3.0); (i_9608 = (i_9608 + 1.0))) {
(void)({ double t3814 = ((x_9605 - 0.34) + (i_9608 * 0.24)); double t3815 = (0.12 + (0.2 * num(({ double t3811 = e_9604; f265(t3811, (i_9608 + 5.0), seed2_9557); })))); f269(t3814, 0.66, Value(0.18), t3815, ({ Value t3813 = G.CLOTH_661; element(t3813, double(i32((num(({ double t3812 = e_9604; f265(t3812, (i_9608 + 11.0), seed2_9557); })) * 6.0)) | i32(0.0))); }), 0.9, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_9562, TX(175))) {
{
{ double x_9609 = 0.25; double e_9610 = 0.0;
for (; ({ double t3817 = x_9609; (t3817 < (num(w_9554) - 0.3)); }); (e_9610 = (e_9610 + 1.0)), (void)(x_9609 = (x_9609 + 0.42))) {
{
double v_9611 = ({ double t3818 = (0.28 + (0.5 * double(i32(e_9610) & i32(1.0)))); (t3818 + (0.2 * num(f265(e_9610, 1.0, seed2_9557)))); }); Value q2_9612 = ({ Value t3819 = G.BLOOM_662; element(t3819, double(i32((num(f265(e_9610, 2.0, seed2_9557)) * 4.0)) | i32(0.0))); });
(void)({ double t3820 = (x_9609 - 0.13); f269(t3820, 0.0, Value(0.26), v_9611, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
(void)({ const Value t3821 = P15_9551; ({ const Value t3822[] = {listed({listed({Value((num(add(a2_9552, Value(x_9609))) - 0.1)), add(b_9553, Value(v_9611))}), listed({add(add(a2_9552, Value(x_9609)), Value(0.1)), add(b_9553, Value(v_9611))}), listed({add(add(a2_9552, Value(x_9609)), Value(0.27)), add(add(b_9553, Value(v_9611)), Value(0.36))}), listed({Value((num(add(a2_9552, Value(x_9609))) - 0.27)), add(add(b_9553, Value(v_9611)), Value(0.36))})}), f266(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K_9550, L3_9559, on13_9561), Value(false)}; invoke(t3821, NM(260), SITE(2469), t3822, uint32_t(3)); }); });
for (Walk t3823(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t3823.next();) { Value d_9613 = t3823.now();
(void)({ double t3825 = (num(add(Value(x_9609), d_9613)) - 0.08); f269(t3825, ((v_9611 + 0.3) + (0.1 * num(({ double t3824 = e_9610; f265(t3824, ((num(d_9613) * 9.0) + 4.0), seed2_9557); })))), Value(0.16), 0.15, q2_9612, 0.95, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
}
}
} }
if (less(w_9554, Value(2.2), 1)) {
(void)f270((num(w_9554) * 0.7), 5.0, MISSING, P15_9551, a2_9552, b_9553, seed2_9557, K_9550, L3_9559, on13_9561);
}
}
} else {
if (equal(kind3_9562, TX(176))) {
{
{ double x_9614 = 0.8; double e_9615 = 0.0;
for (; ({ double t3827 = x_9614; (t3827 < (num(w_9554) - 0.4)); }); (e_9615 = (e_9615 + 1.0)), (void)(x_9614 = (x_9614 + 1.75))) {
{
(void)({ double t3828 = (x_9614 - 0.4); f269(t3828, 0.42, Value(0.8), 0.06, G.WOOD2_663, 0.8, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
(void)({ double t3829 = (x_9614 - 0.03); f269(t3829, 0.0, Value(0.06), 0.42, G.DARK3_664, 0.7, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
for (Walk t3830(listed({Value((-0.56)), Value(0.56)})); t3830.next();) { Value d_9616 = t3830.now();
if (((less(({ double t3831 = e_9615; f265(t3831, ((num(d_9616) * 9.0) + 9.0), seed2_9557); }), Value(0.66), 0) && less(add(Value(x_9614), d_9616), Value(0.2), 1)) && ({ Value t3832 = add(Value(x_9614), d_9616); less(t3832, Value((num(w_9554) - 0.2)), 0); }))) {
{
(void)({ Value t3834; t3834 = ({ const Value t3835 = P15_9551; const Value t3836 = get(t3835, NM(246), SITE(2470)); if (t3836.none()) goto L3833; ({ const Value t3837[] = {add(add(a2_9552, Value(x_9614)), d_9616), add(b_9553, Value(0.94)), Value(0.12), f266(G.SKIN2_665, 0.7, K_9550, L3_9559, on13_9561), Value(false)}; call(t3836, t3835, t3837, uint32_t(5)); }); }); L3833: t3834; });
(void)({ double t3840 = (num(add(Value(x_9614), d_9616)) - 0.19); f269(t3840, 0.1, Value(0.38), 0.72, ({ Value t3839 = G.CLOTH_661; element(t3839, double(i32((num(({ double t3838 = e_9615; f265(t3838, ((num(d_9616) * 9.0) + 20.0), seed2_9557); })) * 6.0)) | i32(0.0))); }), 0.6, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
}
}
}
(void)({ const Value t3841 = P15_9551; ({ const Value t3842[] = {listed({listed({listed({add(a2_9552, Value(x_9614)), add(b_9553, h4_9555)}), listed({add(a2_9552, Value(x_9614)), Value((num(add(b_9553, h4_9555)) - 0.36))})})}), f266(G.DARK3_664, 0.6, K_9550, L3_9559, on13_9561), Value(0.7)}; invoke(t3841, NM(261), SITE(2471), t3842, uint32_t(3)); }); });
(void)({ double t3843 = (x_9614 - 0.16); double t3844 = (num(h4_9555) - 0.5); f269(t3843, t3844, Value(0.32), 0.16, G.LAMP_658, 1.05, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
}
} }
}
} else {
{
(void)f269(0.0, 0.0, w_9554, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561);
(void)f269(0.0, 0.78, w_9554, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561);
{ double x_9617 = 0.14; double e_9618 = 0.0;
for (; ({ double t3846 = x_9617; (t3846 < (num(w_9554) - 0.3)); }); (e_9618 = (e_9618 + 1.0)), (void)(x_9617 = (x_9617 + 0.36))) {
if (less(f265(e_9618, 1.0, seed2_9557), Value(0.85), 0)) {
(void)({ double t3848 = x_9617; double t3849 = (0.1 + (0.14 * num(f265(e_9618, 2.0, seed2_9557)))); f269(t3848, 0.84, Value(0.28), t3849, ({ Value t3847 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t3847, double(i32((num(f265(e_9618, 3.0, seed2_9557)) * 4.0)) | i32(0.0))); }), 0.9, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
}
} }
(void)({ double t3850 = (num(w_9554) * 0.08); double t3851 = (num(h4_9555) * 0.78); double t3852 = (num(w_9554) * 0.84); f269(t3850, t3851, Value(t3852), 0.05, G.WOOD2_663, 0.7, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
{ double x_9619 = (num(w_9554) * 0.1); double e_9620 = 0.0;
for (; ({ double t3854 = x_9619; (t3854 < (num(w_9554) * 0.88)); }); (e_9620 = (e_9620 + 1.0)), (void)(x_9619 = (x_9619 + 0.24))) {
(void)({ double t3856 = x_9619; double t3857 = ((num(h4_9555) * 0.78) + 0.05); double t3858 = (0.14 + (0.12 * num(f265(e_9620, 6.0, seed2_9557)))); f269(t3856, t3857, Value(0.16), t3858, ({ Value t3855 = G.BOOKS_660; element(t3855, double(i32((num(f265(e_9620, 7.0, seed2_9557)) * 6.0)) | i32(0.0))); }), 0.8, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561); });
} }
if (less(w_9554, Value(1.8), 1)) {
(void)f270((num(w_9554) * num(({ const Value t3859[] = {Value(0.25), Value(0.7), f265(8.0, MISSING, seed2_9557)}; call(G.mix3_225, undefined, t3859, uint32_t(3)); }))), 9.0, 0.62, P15_9551, a2_9552, b_9553, seed2_9557, K_9550, L3_9559, on13_9561);
}
}
}
}
}
}
}
return undefined;
}
// r 17785
Value w289(const Call& c) { Globals& G = *now_; (void)c;   const Value o_9710 = c.fn->held_()[0];  Value n3_9742 = c[0]; 
return ({ const Value t4327[] = {get(o_9710, NM(131), SITE(2748)), n3_9742}; call(G.hash_228, undefined, t4327, uint32_t(2)); });
}
// function 17897
Value w297(const Call& c) { (void)c;     Value v_9802 = c[0]; 
return Value((num(v_9802) * 0.85));
}
// function 20024
Value w327(const Call& c) { (void)c;     Value o_10091 = c[0]; 
return get(o_10091, NM(452), SITE(3158));
}
// function 20133
Value w350(const Call& c) { (void)c;   const Value what_10183 = c.fn->held_()[0]; const Value x2_10184 = c.fn->held_()[1];  Value q2_10185 = c[0]; 
return Value((equal(element(q2_10185, 0.0), what_10183) && (std::fabs((num(element(q2_10185, 1.0)) - num(x2_10184))) < 8000.0)));
}
// function 30889
Value w791(const Call& c) { (void)c;     Value u2_12743 = c[0]; 
return Value(equal(get(u2_12743, NM(158), SITE(8171)), TX(172)));
}
// slab3 32754
Value f889(Value xa_13320, Value xb_13321, Value za_13322, Value zb_13323, Value q2_13324, Value al_13325, Value X02_13293, Value X12_13294, Value c2_13286, Value css12_13288, Value PX_13291, Value PY_13292, Value world_13287) { Globals& G = *now_; if (missing(al_13325)) al_13325 = Value(1.0); 
if ((less(xb_13321, X02_13293, 0) || less(xa_13320, X12_13294, 1))) {
return undefined;
}
(void)({ const Value t13961 = c2_13286; invoke(t13961, NM(174), SITE(9099), nullptr, uint32_t(0)); });
(void)({ const Value t13962 = c2_13286; ({ Arr* t13963 = array(1); spread(t13963, f886(xa_13320, za_13322, PX_13291, PY_13292, world_13287)); const Value t13963r = invoke(t13962, NM(181), SITE(9100), t13963->a, uint32_t(t13963->n)); keep(t13963); t13963r; }); });
(void)({ const Value t13964 = c2_13286; ({ Arr* t13965 = array(1); spread(t13965, f886(xb_13321, za_13322, PX_13291, PY_13292, world_13287)); const Value t13965r = invoke(t13964, NM(180), SITE(9101), t13965->a, uint32_t(t13965->n)); keep(t13965); t13965r; }); });
(void)({ const Value t13966 = c2_13286; ({ Arr* t13967 = array(1); spread(t13967, f886(xb_13321, zb_13323, PX_13291, PY_13292, world_13287)); const Value t13967r = invoke(t13966, NM(180), SITE(9102), t13967->a, uint32_t(t13967->n)); keep(t13967); t13967r; }); });
(void)({ const Value t13968 = c2_13286; ({ Arr* t13969 = array(1); spread(t13969, f886(xa_13320, zb_13323, PX_13291, PY_13292, world_13287)); const Value t13969r = invoke(t13968, NM(180), SITE(9103), t13969->a, uint32_t(t13969->n)); keep(t13969); t13969r; }); });
(void)({ const Value t13970 = c2_13286; invoke(t13970, NM(179), SITE(9104), nullptr, uint32_t(0)); });
(void)({ const Value t13972 = ({ const Value t13971[] = {q2_13324, al_13325}; call(css12_13288, undefined, t13971, uint32_t(2)); }); set(c2_13286, NM(25), t13972, SITE(9105)); t13972; });
(void)({ const Value t13973[] = {Value(function(w890, "", 0, {c2_13286}, 2))}; call(G.plain_468, undefined, t13973, uint32_t(1)); });
return undefined;
}
Value w889(const Call& c) { (void)c; const Value X02_13293 = c.fn->held_()[0]; const Value X12_13294 = c.fn->held_()[1]; const Value c2_13286 = c.fn->held_()[2]; const Value css12_13288 = c.fn->held_()[3]; const Value PX_13291 = c.fn->held_()[4]; const Value PY_13292 = c.fn->held_()[5]; const Value world_13287 = c.fn->held_()[6]; return Value(f889(c[0], c[1], c[2], c[3], c[4], c[5], X02_13293, X12_13294, c2_13286, css12_13288, PX_13291, PY_13292, world_13287)); }
// function 32824
Value w908(const Call& c) { (void)c;   const Value x_13390 = c.fn->held_()[0]; const Value P15_13353 = c.fn->held_()[1]; const Value q2_13391 = c.fn->held_()[2]; const Value css12_13344 = c.fn->held_()[3]; const Value mixc17_13345 = c.fn->held_()[4]; const Value n3_13355 = c.fn->held_()[5]; const Value c2_13342 = c.fn->held_()[6]; const Value look7_13352 = c.fn->held_()[7]; const Value K_13340 = c.fn->held_()[8];  Value B13_13392 = c[0]; 
Value m3_13393 = get(B13_13392, NM(250), SITE(9162));
(void)({ const Value t14066 = B13_13392; ({ const Value t14067[] = {Value((num(x_13390) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t14068[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_13353, undefined, t14068, uint32_t(1)); })}; invoke(t14066, NM(229), SITE(9163), t14067, uint32_t(5)); }); });
(void)({ const Value t14069 = B13_13392; ({ const Value t14070[] = {listed({listed({listed({x_13390, Value(4.3)}), listed({add(x_13390, Value((truthy(q2_13391) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_13393)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t14069, NM(261), SITE(9164), t14070, uint32_t(4)); }); });
Value xl_13394 = add(x_13390, Value((truthy(q2_13391) ? 0.75 : (-0.75)))); Value X_13395 = ({ const Value t14071 = B13_13392; ({ const Value t14072[] = {xl_13394}; invoke(t14071, NM(108), SITE(9165), t14072, uint32_t(1)); }); }); Value Y_13396 = ({ const Value t14073 = B13_13392; ({ const Value t14074[] = {Value(4.42), xl_13394}; invoke(t14073, NM(256), SITE(9166), t14074, uint32_t(2)); }); });
(void)({ const Value t14078 = ({ const Value t14075[] = {({ const Value t14076[] = {({ const Value t14077[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_13353, undefined, t14077, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_13355}; call(mixc17_13345, undefined, t14076, uint32_t(3)); })}; call(css12_13344, undefined, t14075, uint32_t(1)); }); set(c2_13342, NM(25), t14078, SITE(9167)); t14078; });
(void)({ const Value t14079 = c2_13342; ({ const Value t14080[] = {Value((num(X_13395) - (0.24 * num(m3_13393)))), Y_13396, Value((0.48 * num(m3_13393))), Value((0.1 * num(m3_13393)))}; invoke(t14079, NM(44), SITE(9168), t14080, uint32_t(4)); }); });
if (less(n3_13355, Value(0.01), 1)) {
{
Value g_13397 = ({ const Value t14081 = c2_13342; ({ const Value t14082[] = {X_13395, Y_13396, Value(0.0), X_13395, Y_13396, Value((3.0 * num(m3_13393)))}; invoke(t14081, NM(42), SITE(9169), t14082, uint32_t(6)); }); });
(void)({ const Value t14083 = g_13397; ({ const Value t14084[] = {Value(0.0), ({ const Value t14085[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_13355)))}; call(css12_13344, undefined, t14085, uint32_t(2)); })}; invoke(t14083, NM(43), SITE(9170), t14084, uint32_t(2)); }); });
(void)({ const Value t14086 = g_13397; ({ const Value t14087[] = {Value(1.0), ({ const Value t14088[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_13344, undefined, t14088, uint32_t(2)); })}; invoke(t14086, NM(43), SITE(9171), t14087, uint32_t(2)); }); });
(void)({ const Value t14089 = g_13397; set(c2_13342, NM(25), t14089, SITE(9172)); t14089; });
(void)({ const Value t14090 = c2_13342; ({ const Value t14091[] = {Value((num(X_13395) - (3.0 * num(m3_13393)))), Value((num(Y_13396) - (3.0 * num(m3_13393)))), Value((6.0 * num(m3_13393))), Value((6.0 * num(m3_13393)))}; invoke(t14090, NM(44), SITE(9173), t14091, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t14092 = q2_13391; !truthy(t14092) ? t14092 : get(look7_13352, NM(498), SITE(9174)); }))) {
(void)({ const Value t14093 = look7_13352; ({ const Value t14094[] = {K_13340, B13_13392, P15_13353, x_13390}; invoke(t14093, NM(498), SITE(9175), t14094, uint32_t(4)); }); });
} else {
if (truthy(q2_13391)) {
{
(void)({ const Value t14095 = B13_13392; ({ const Value t14096[] = {listed({listed({Value((num(x_13390) - 0.06)), Value(3.2)}), listed({Value((num(x_13390) - 0.62)), Value(3.44)}), listed({Value((num(x_13390) - 0.62)), Value(2.94)})}), ({ const Value t14097[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_13353, undefined, t14097, uint32_t(1)); })}; invoke(t14095, NM(293), SITE(9176), t14096, uint32_t(2)); }); });
(void)({ const Value t14098 = B13_13392; ({ const Value t14099[] = {Value((num(x_13390) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t14100[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_13353, undefined, t14100, uint32_t(1)); })}; invoke(t14098, NM(229), SITE(9177), t14099, uint32_t(5)); }); });
}
}
}
return undefined;
}
// tree 32892
Value f922(Value K_13436, Value B13_13437, Value name_13438, Value x_13439, Value h4_13440, Value n3_13441) { Globals& G = *now_; 
const Value t14167 = K_13436; needObject(t14167); Value c2_13442 = get(t14167, NM(154), SITE(9212)); Value css12_13443 = get(t14167, NM(248), SITE(9213)); Value mixc17_13444 = get(t14167, NM(249), SITE(9214)); Value L3_13445 = get(t14167, NM(186), SITE(9215)); Value land2_13446 = get(t14167, NM(78), SITE(9216)); double T5_13447 = (num(h4_13440) * num(get(B13_13437, NM(250), SITE(9217)))); Value l_13448 = ({ const Value t14170 = ({ const bool t14169 = (T5_13447 > 40.0); !t14169 ? Value(t14169) : ({ Value t14168 = get(K_13436, NM(290), SITE(9218)); element(t14168, add(name_13438, TX(108))); }); }); truthy(t14170) ? t14170 : element(get(K_13436, NM(290), SITE(9219)), name_13438); }); Value g_13449 = element(l_13448, Jmod(num(n3_13441), num(lengthOf(l_13448, SITE(9220))))); Value X_13450 = ({ const Value t14171 = B13_13437; ({ const Value t14172[] = {x_13439}; invoke(t14171, NM(108), SITE(9221), t14172, uint32_t(1)); }); }); Value Y_13451 = ({ const Value t14173 = B13_13437; ({ const Value t14174[] = {Value(0.0), x_13439}; invoke(t14173, NM(256), SITE(9222), t14174, uint32_t(2)); }); }); Value gold2_13452 = ({ Value t14176; t14176 = ({ const Value t14177 = get(land2_13446, NM(924), SITE(9223)); if (t14177.none()) goto L14175; element(t14177, name_13438); }); L14175: t14176; }); Value stem2_13455 = ({ const Value t14185 = ({ const Value t14184 = ({ Value t14179; t14179 = ({ const Value t14180 = get(get(get(K_13436, NM(144), SITE(9224)), NM(78), SITE(9225)), NM(925), SITE(9226)); if (t14180.none()) goto L14178; element(t14180, name_13438); }); L14178: t14179; }); truthy(t14184) ? t14184 : ({ Value t14182; t14182 = ({ const Value t14183 = get(get(get(K_13436, NM(144), SITE(9227)), NM(78), SITE(9228)), NM(926), SITE(9229)); if (t14183.none()) goto L14181; element(t14183, name_13438); }); L14181: t14182; }); }); truthy(t14185) ? t14185 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t14186 = gold2_13452; !truthy(t14186) ? t14186 : Value(less(get(K_13436, NM(291), SITE(9230)), Value(0.5), 1)); }))) {
{
Value wood4_13467 = f924(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_13443, L3_13445, mixc17_13444); Value q2_13468 = ({ Value t14187 = get(get(K_13436, NM(290), SITE(9231)), NM(291), SITE(9232)); element(t14187, Jmod(num(n3_13441), num(lengthOf(get(get(K_13436, NM(290), SITE(9233)), NM(291), SITE(9234)), SITE(9235))))); });
for (Walk t14188(listed({Value(0.0), Value(1.0)})); t14188.next();) { Value pass2_13469 = t14188.now();
{
(void)({ const Value t14189 = c2_13442; invoke(t14189, NM(174), SITE(9236), nullptr, uint32_t(0)); });
for (Walk t14190(q2_13468); t14190.next();) { const Value t14191 = listOf(t14190.now()); Value a2_13470 = element(t14191, 0.0); Value b_13471 = element(t14191, 1.0); Value e_13472 = element(t14191, 2.0); Value f3_13473 = element(t14191, 3.0); Value deep4_13474 = element(t14191, 4.0);
{
if (!equal(Value((less(deep4_13474, Value(2.0), 1) ? 0.0 : 1.0)), pass2_13469)) {
continue;
}
(void)({ const Value t14192 = c2_13442; ({ const Value t14193[] = {add(X_13450, Value((num(a2_13470) * T5_13447))), Value((num(Y_13451) - (num(b_13471) * T5_13447)))}; invoke(t14192, NM(181), SITE(9237), t14193, uint32_t(2)); }); });
(void)({ const Value t14194 = c2_13442; ({ const Value t14195[] = {add(X_13450, Value((num(e_13472) * T5_13447))), Value((num(Y_13451) - (num(f3_13473) * T5_13447)))}; invoke(t14194, NM(180), SITE(9238), t14195, uint32_t(2)); }); });
}
}
(void)({ const Value t14196 = TX(86); set(c2_13442, NM(172), t14196, SITE(9239)); t14196; });
(void)({ const Value t14197 = wood4_13467; set(c2_13442, NM(173), t14197, SITE(9240)); t14197; });
(void)({ const Value t14200 = (truthy(pass2_13469) ? ({ const Value t14198[] = {Value((T5_13447 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_224, undefined, t14198, uint32_t(3)); }) : ({ const Value t14199[] = {Value((T5_13447 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_224, undefined, t14199, uint32_t(3)); })); set(c2_13442, NM(177), t14200, SITE(9241)); t14200; });
(void)({ const Value t14201 = c2_13442; invoke(t14201, NM(178), SITE(9242), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14202 = c2_13442; invoke(t14202, NM(174), SITE(9243), nullptr, uint32_t(0)); });
(void)({ const Value t14203 = q2_13468; ({ const Value t14204[] = {Value(function(w925, "", 2, {c2_13442, X_13450, Value(T5_13447), Y_13451}, 2))}; invoke(t14203, NM(21), SITE(9244), t14204, uint32_t(1)); }); });
(void)({ const Value t14206 = ({ const Value t14205[] = {Value((T5_13447 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_224, undefined, t14205, uint32_t(3)); }); set(c2_13442, NM(177), t14206, SITE(9245)); t14206; });
(void)({ const Value t14207 = c2_13442; invoke(t14207, NM(178), SITE(9246), nullptr, uint32_t(0)); });
(void)({ const Value t14208 = TX(706); set(c2_13442, NM(172), t14208, SITE(9247)); t14208; });
return undefined;
}
}
Value leaf4_13456 = ({ const Value t14210 = ({ const Value t14209 = element(get(land2_13446, NM(877), SITE(9248)), name_13438); truthy(t14209) ? t14209 : get(get(land2_13446, NM(877), SITE(9249)), NM(15), SITE(9250)); }); truthy(t14210) ? t14210 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold2_13452)) {
(void)(leaf4_13456 = ({ const Value t14211[] = {leaf4_13456, gold2_13452, Value((0.5 * num(get(K_13436, NM(295), SITE(9251)))))}; call(mixc17_13444, undefined, t14211, uint32_t(3)); }));
}
Value paint4_13457 = f923(({ const Value t14212 = K_13436; ({ const Value t14213[] = {({ const Value t14214 = L3_13445; ({ const Value t14215[] = {leaf4_13456}; invoke(t14214, NM(282), SITE(9252), t14215, uint32_t(1)); }); }), Value(0.45)}; invoke(t14212, NM(296), SITE(9253), t14213, uint32_t(2)); }); }), mixc17_13444, L3_13445);
(void)f926(listed({g_13449}), paint4_13457, MISSING, c2_13442, K_13436, X_13450, Y_13451, T5_13447, css12_13443);
if (truthy(({ const bool t14216 = less(get(K_13436, NM(347), SITE(9254)), Value(0.2), 1); !t14216 ? Value(t14216) : get(g_13449, NM(258), SITE(9255)); }))) {
(void)({ Value t14219 = get(g_13449, NM(258), SITE(9256)); Value t14220 = ({ const Value t14217[] = {get(L3_13445, NM(78), SITE(9257)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t14218 = (0.2 + (0.16 * num(get(L3_13445, NM(340), SITE(9258))))); (t14218 + (0.64 * num(get(L3_13445, NM(278), SITE(9259))))); }))}; call(mixc17_13444, undefined, t14217, uint32_t(3)); }); f926(t14219, t14220, (0.85 * num(get(K_13436, NM(347), SITE(9260)))), c2_13442, K_13436, X_13450, Y_13451, T5_13447, css12_13443); });
}
(void)({ Value t14227 = ({ const Value t14224 = get(g_13449, NM(651), SITE(9261)); truthy(t14224) ? t14224 : (truthy(get(g_13449, NM(224), SITE(9263))) ? listed({get(g_13449, NM(224), SITE(9262))}) : (less(({ const Value t14223[] = {g_13449}; call(G.low2_1276, undefined, t14223, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t14221[] = {g_13449}; call(G.low2_1276, undefined, t14221, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t14222[] = {g_13449}; call(G.low2_1276, undefined, t14222, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f926(t14227, f923(({ const Value t14225 = L3_13445; ({ const Value t14226[] = {stem2_13455}; invoke(t14225, NM(282), SITE(9264), t14226, uint32_t(1)); }); }), mixc17_13444, L3_13445), MISSING, c2_13442, K_13436, X_13450, Y_13451, T5_13447, css12_13443); });
(void)({ const Value t14228 = c2_13442; invoke(t14228, NM(174), SITE(9265), nullptr, uint32_t(0)); });
(void)({ const Value t14229 = K_13436; ({ const Value t14230[] = {c2_13442, g_13449, X_13450, Y_13451, Value(T5_13447)}; invoke(t14229, NM(293), SITE(9266), t14230, uint32_t(5)); }); });
(void)({ const Value t14231 = get(K_13436, NM(254), SITE(9267)); set(c2_13442, NM(173), t14231, SITE(9268)); t14231; });
(void)({ const double t14232 = 0.7; set(c2_13442, NM(177), Value(t14232), SITE(9269)); t14232; });
(void)({ const Value t14233 = c2_13442; invoke(t14233, NM(31), SITE(9270), nullptr, uint32_t(0)); });
(void)({ const Value t14234 = c2_13442; const Value t14236 = get(t14234, NM(45), SITE(9271)); const double t14237 = (num(t14236) * 0.35); set(t14234, NM(45), Value(t14237), SITE(9272)); t14237; });
(void)({ const Value t14238 = c2_13442; invoke(t14238, NM(178), SITE(9273), nullptr, uint32_t(0)); });
(void)({ const Value t14239 = c2_13442; invoke(t14239, NM(38), SITE(9274), nullptr, uint32_t(0)); });
Value w_13459 = ({ const Value t14240[] = {name_13438, g_13449}; call(G.workOf_406, undefined, t14240, uint32_t(2)); });
if (!truthy(w_13459)) {
return undefined;
}
double day17_13460 = (0.28 + (0.72 * num(get(L3_13445, NM(278), SITE(9275))))); double k_13461 = (less(get(L3_13445, NM(109), SITE(9276)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_13462 = ({ const Value t14241[] = {Value((0.45 + (0.55 * ({ Value t14243 = get(L3_13445, NM(277), SITE(9277)); Jmax(num(t14243), ({ const double t14242 = (0.7 * num(get(L3_13445, NM(297), SITE(9278)))); truthy(t14242) ? t14242 : 0.0; })); }))))}; call(G.clamp4_224, undefined, t14241, uint32_t(1)); }); Value BLACK22_13463 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light5_13464 = ({ const Value t14244[] = {paint4_13457, ({ const Value t14245[] = {({ const Value t14246 = L3_13445; ({ const Value t14247[] = {leaf4_13456}; invoke(t14246, NM(219), SITE(9279), t14247, uint32_t(1)); }); }), get(L3_13445, NM(246), SITE(9280)), Value(0.22)}; call(mixc17_13444, undefined, t14245, uint32_t(3)); }), Value(0.62)}; call(mixc17_13444, undefined, t14244, uint32_t(3)); });
(void)f926(get(w_13459, NM(221), SITE(9281)), paint4_13457, MISSING, c2_13442, K_13436, X_13450, Y_13451, T5_13447, css12_13443);
(void)({ Value t14249 = get(w_13459, NM(218), SITE(9282)); f926(t14249, ({ const Value t14248[] = {paint4_13457, BLACK22_13463, Value(0.36)}; call(mixc17_13444, undefined, t14248, uint32_t(3)); }), (0.6 * day17_13460), c2_13442, K_13436, X_13450, Y_13451, T5_13447, css12_13443); });
(void)({ Value t14250 = element(get(w_13459, NM(219), SITE(9283)), k_13461); f926(t14250, light5_13464, ((0.72 * day17_13460) * num(sun_13462)), c2_13442, K_13436, X_13450, Y_13451, T5_13447, css12_13443); });
(void)({ Value t14251 = element(get(w_13459, NM(220), SITE(9284)), k_13461); f926(t14251, light5_13464, ((0.8 * day17_13460) * num(sun_13462)), c2_13442, K_13436, X_13450, Y_13451, T5_13447, css12_13443); });
(void)({ Value t14253 = get(w_13459, NM(222), SITE(9285)); f926(t14253, ({ const Value t14252[] = {paint4_13457, BLACK22_13463, Value(0.72)}; call(mixc17_13444, undefined, t14252, uint32_t(3)); }), (0.6 * day17_13460), c2_13442, K_13436, X_13450, Y_13451, T5_13447, css12_13443); });
return undefined;
}
// function 33044
Value w937(const Call& c) { (void)c;     Value y_13546 = c[0]; 
return listed({listed({Value((-19.2)), y_13546}), listed({Value((-18.65)), y_13546})});
}
// function 33602
Value w997(const Call& c) { (void)c;     Value a2_13695 = c[0]; 
return ({ const Value t15351 = a2_13695; ({ const Value t15352[] = {TX(965), Value(2.5)}; invoke(t15351, NM(949), SITE(9875), t15352, uint32_t(2)); }); });
}
// function 34570
Value w1158(const Call& c) { (void)c;   const Value S37_14021 = c.fn->held_()[0];  Value b_14027 = c[0]; 
return ({ const Value t17513 = b_14027; ({ const Value t17514[] = {({ const Value t17515 = S37_14021; ({ const Value t17516[] = {TX(1030), TX(64), TX(1006)}; invoke(t17515, NM(946), SITE(11319), t17516, uint32_t(3)); }); }), Value(8.0)}; invoke(t17513, NM(949), SITE(11320), t17514, uint32_t(2)); }); });
}
// function 34682
Value w1171(const Call& c) { (void)c;     Value b_14061 = c[0]; 
return ({ const Value t17762 = b_14061; ({ const Value t17763[] = {TX(776), Value(2.0)}; invoke(t17762, NM(949), SITE(11489), t17763, uint32_t(2)); }); });
}
// function 35481
static Sleeper g1254(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14246 = c[0]; 
Value w_14247 = ({ const Value t19406 = S37_14246; ({ const Value t19407[] = {TX(964), TX(9)}; invoke(t19406, NM(947), SITE(12661), t19407, uint32_t(2)); }); }); Value b_14248 = (co_await Each{({ const Value t19408[] = {S37_14246, w_14247, add(get(S37_14246, NM(7), SITE(12662)), Value(0.8))}; call(G.bring_6430, undefined, t19408, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19409 = w_14247; ({ const Value t19410[] = {Value(1.0)}; invoke(t19409, NM(951), SITE(12663), t19410, uint32_t(1)); }); })});
Value k_14249 = ({ const Value t19411 = S37_14246; ({ const Value t19412[] = {TX(1210), null, made(SHAPE(267), {Value((num(element(get(S37_14246, NM(337), SITE(12664)), 0.0)) - 2.0)), Value((num(get(S37_14246, NM(133), SITE(12665))) - 0.05)), Value(2.0)})}; invoke(t19411, NM(948), SITE(12666), t19412, uint32_t(3)); }); }); Value l_14250 = ({ const Value t19413[] = {S37_14246, TX(727), Value(2.0), TX(9)}; call(G.group2_1292, undefined, t19413, uint32_t(4)); });
(void)({ const Value t19414 = S37_14246; ({ const Value t19415[] = {({ const Value t19416 = S37_14246; ({ Arr* t19417 = array(1); spread(t19417, ({ const Value t19418 = l_14250; ({ const Value t19419[] = {Value(function(w1255, "", 2, {S37_14246}, 2))}; invoke(t19418, NM(16), SITE(12667), t19419, uint32_t(1)); }); })); const Value t19417r = invoke(t19416, NM(285), SITE(12668), t19417->a, uint32_t(t19417->n)); keep(t19417); t19417r; }); })}; invoke(t19414, NM(332), SITE(12669), t19415, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19420 = k_14249; ({ const Value t19421[] = {Value((num(get(S37_14246, NM(7), SITE(12670))) - 0.5)), get(S37_14246, NM(133), SITE(12671)), made(SHAPE(207), {Value(1.2)})}; invoke(t19420, NM(945), SITE(12672), t19421, uint32_t(3)); }); })});
(void)({ const Value t19422 = S37_14246; ({ const Value t19423[] = {TX(1042), Value((-10.0)), element(l_14250, 0.0)}; invoke(t19422, NM(930), SITE(12673), t19423, uint32_t(3)); }); });
(void)({ const Value t19424 = S37_14246; ({ const Value t19425[] = {({ const Value t19426 = element(l_14250, 0.0); ({ const Value t19427[] = {TX(661), Value(8.0), made(SHAPE(235), {TX(63), Value((-1.0))})}; invoke(t19426, NM(949), SITE(12674), t19427, uint32_t(3)); }); })}; invoke(t19424, NM(332), SITE(12675), t19425, uint32_t(1)); }); });
(void)({ const Value t19428 = S37_14246; ({ const Value t19429[] = {({ const Value t19430 = element(l_14250, 1.0); ({ const Value t19431[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t19430, NM(951), SITE(12676), t19431, uint32_t(2)); }); })}; invoke(t19428, NM(332), SITE(12677), t19429, uint32_t(1)); }); });
(void)({ const Value t19432 = S37_14246; ({ const Value t19433[] = {TX(1200), Value((-8.0)), k_14249}; invoke(t19432, NM(930), SITE(12678), t19433, uint32_t(3)); }); });
(void)({ const Value t19434 = S37_14246; ({ const Value t19435[] = {TX(1023), Value((-10.0)), b_14248, Value(0.6)}; invoke(t19434, NM(930), SITE(12679), t19435, uint32_t(4)); }); });
(void)({ const double t19436 = 1.0; set(b_14248, NM(972), Value(t19436), SITE(12680)); t19436; });
(void)({ const double t19437 = 1.0; set(k_14249, NM(790), Value(t19437), SITE(12681)); t19437; });
(void)(co_await Each{({ const Value t19438 = S37_14246; ({ const Value t19439[] = {({ const Value t19440 = S37_14246; ({ const Value t19441[] = {Value(9.0), Value(15.0)}; invoke(t19440, NM(140), SITE(12682), t19441, uint32_t(2)); }); })}; invoke(t19438, NM(881), SITE(12683), t19439, uint32_t(1)); }); })});
(void)({ const double t19442 = 0.0; set(k_14249, NM(790), Value(t19442), SITE(12684)); t19442; });
(void)(co_await Each{({ const Value t19443 = S37_14246; ({ const Value t19444[] = {Value(function(w1256, "", 0, {S37_14246}, 2)), Value(5.0)}; invoke(t19443, NM(962), SITE(12685), t19444, uint32_t(2)); }); })});
(void)({ const Value t19445 = S37_14246; ({ const Value t19446[] = {TX(1200), Value((-8.0)), k_14249}; invoke(t19445, NM(930), SITE(12686), t19446, uint32_t(3)); }); });
(void)({ const Value t19447 = S37_14246; ({ const Value t19448[] = {({ const Value t19449 = element(l_14250, 0.0); ({ const Value t19450[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t19449, NM(951), SITE(12687), t19450, uint32_t(2)); }); })}; invoke(t19447, NM(332), SITE(12688), t19448, uint32_t(1)); }); });
(void)({ const double t19451 = (-1.0); set(k_14249, NM(139), Value(t19451), SITE(12689)); t19451; });
(void)(co_await Each{({ const Value t19452 = k_14249; ({ const Value t19453[] = {Value((num(element(get(S37_14246, NM(337), SITE(12690)), 0.0)) - 3.0)), get(S37_14246, NM(133), SITE(12691)), made(SHAPE(207), {Value(3.0)})}; invoke(t19452, NM(945), SITE(12692), t19453, uint32_t(3)); }); })});
(void)({ const bool t19454 = true; set(k_14249, NM(955), Value(t19454), SITE(12693)); t19454; });
Value m3_14251 = ({ const Value t19455 = S37_14246; ({ const Value t19456[] = {TX(964), TX(9)}; invoke(t19455, NM(947), SITE(12694), t19456, uint32_t(2)); }); });
(void)({ const Value t19457 = TX(667); set(m3_14251, NM(57), t19457, SITE(12695)); t19457; });
(void)(co_await Each{({ const Value t19458 = m3_14251; ({ const Value t19459[] = {add(get(S37_14246, NM(7), SITE(12696)), Value(1.5)), get(S37_14246, NM(133), SITE(12697))}; invoke(t19458, NM(945), SITE(12698), t19459, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19460 = m3_14251; ({ const Value t19461[] = {TX(983), Value(2.0)}; invoke(t19460, NM(949), SITE(12699), t19461, uint32_t(2)); }); })});
(void)({ const double t19462 = 0.0; set(b_14248, NM(972), Value(t19462), SITE(12700)); t19462; });
(void)(co_await Each{({ const Value t19463 = m3_14251; ({ const Value t19464[] = {TX(668), Value(5.0)}; invoke(t19463, NM(949), SITE(12701), t19464, uint32_t(2)); }); })});
(void)({ const Value t19465 = ({ 0.0; undefined; }); set(m3_14251, NM(57), t19465, SITE(12702)); t19465; });
(void)(co_await Each{({ const Value t19466[] = {S37_14246, m3_14251, b_14248}; call(G.takeIn_6431, undefined, t19466, uint32_t(3)); })});
co_return undefined;
}
Value w1254(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1254(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35541
static Sleeper g1260(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14263 = c[0]; 
Value c2_14264 = ({ const Value t19531 = S37_14263; ({ const Value t19532[] = {TX(1215), add(get(S37_14263, NM(7), SITE(12759)), Value(0.6)), add(get(S37_14263, NM(133), SITE(12760)), Value(0.06)), made(SHAPE(269), {TX(883), Value(2.0), listed({TX(884), TX(885), TX(886)})})}; invoke(t19531, NM(954), SITE(12761), t19532, uint32_t(4)); }); }); Value a2_14265 = ({ const Value t19533 = S37_14263; ({ const Value t19534[] = {TX(714), TX(12)}; invoke(t19533, NM(947), SITE(12762), t19534, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19535 = a2_14265; ({ const Value t19536[] = {Value((num(get(S37_14263, NM(7), SITE(12763))) - 0.8)), get(S37_14263, NM(133), SITE(12764))}; invoke(t19535, NM(945), SITE(12765), t19536, uint32_t(2)); }); })});
(void)({ const double t19537 = 1.0; set(a2_14265, NM(139), Value(t19537), SITE(12766)); t19537; });
(void)(co_await Each{({ const Value t19538 = a2_14265; ({ const Value t19539[] = {TX(202), Value(4.0)}; invoke(t19538, NM(949), SITE(12767), t19539, uint32_t(2)); }); })});
Value l_14266 = Value(array());
{ double i_14267 = 0.0;
for (; (i_14267 < 6.0); (i_14267 = (i_14267 + 1.0))) {
(void)({ const Value t19541 = l_14266; ({ const Value t19542[] = {({ const Value t19543 = S37_14263; ({ const Value t19544[] = {TX(1093), null, made(SHAPE(211), {({ Value t19545 = add(element(get(S37_14263, NM(337), SITE(12768)), 1.0), Value(1.0)); add(t19545, Value((i_14267 * 0.9))); }), Value(({ double t19546 = (num(get(S37_14263, NM(133), SITE(12769))) - 0.2); (t19546 + (i_14267 * 0.06)); })), ({ const Value t19547 = S37_14263; ({ const Value t19548[] = {Value(0.8), Value(1.15)}; invoke(t19547, NM(140), SITE(12770), t19548, uint32_t(2)); }); })})}; invoke(t19543, NM(948), SITE(12771), t19544, uint32_t(3)); }); })}; invoke(t19541, NM(2), SITE(12772), t19542, uint32_t(1)); }); });
} }
(void)({ const Value t19549 = S37_14263; ({ const Value t19550[] = {TX(621), Value((-6.0)), element(l_14266, 0.0)}; invoke(t19549, NM(930), SITE(12773), t19550, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19551 = S37_14263; ({ Arr* t19552 = array(1); spread(t19552, ({ const Value t19553 = l_14266; ({ const Value t19554[] = {Value(function(w1261, "", 2, {S37_14263}, 2))}; invoke(t19553, NM(16), SITE(12774), t19554, uint32_t(1)); }); })); const Value t19552r = invoke(t19551, NM(285), SITE(12775), t19552->a, uint32_t(t19552->n)); keep(t19552); t19552r; }); })});
(void)({ const Value t19555 = l_14266; ({ const Value t19556[] = {Value(function(w1262, "", 2, {S37_14263}, 2))}; invoke(t19555, NM(21), SITE(12776), t19556, uint32_t(1)); }); });
(void)({ const Value t19557 = S37_14263; ({ const Value t19558[] = {TX(1042), Value((-10.0)), a2_14265}; invoke(t19557, NM(930), SITE(12777), t19558, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19559 = a2_14265; ({ const Value t19560[] = {TX(983), Value(1.5)}; invoke(t19559, NM(949), SITE(12778), t19560, uint32_t(2)); }); })});
(void)({ const Value t19561 = TX(667); set(a2_14265, NM(57), t19561, SITE(12779)); t19561; });
{ double i_14272 = 0.0;
for (; (i_14272 < 3.0); (i_14272 = (i_14272 + 1.0))) {
{
(void)(co_await Each{({ const Value t19563 = a2_14265; ({ const Value t19564[] = {Value(({ double t19565 = (num(get(S37_14263, NM(7), SITE(12780))) - 0.8); (t19565 + (i_14272 * 0.9)); })), get(S37_14263, NM(133), SITE(12781)), made(SHAPE(218), {Value(true)})}; invoke(t19563, NM(945), SITE(12782), t19564, uint32_t(3)); }); })});
(void)({ const Value t19566 = S37_14263; ({ const Value t19567[] = {TX(621), Value((-8.0)), element(l_14266, i_14272)}; invoke(t19566, NM(930), SITE(12783), t19567, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19568 = a2_14265; ({ const Value t19569[] = {TX(668), Value(1.6)}; invoke(t19568, NM(949), SITE(12784), t19569, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19570 = S37_14263; ({ const Value t19571[] = {Value(1.0)}; invoke(t19570, NM(881), SITE(12785), t19571, uint32_t(1)); }); })});
}
} }
(void)({ const Value t19572 = l_14266; ({ const Value t19573[] = {Value(function(w1263, "", 1, {}, 2))}; invoke(t19572, NM(21), SITE(12786), t19573, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19574 = S37_14263; ({ Arr* t19575 = array(1); spread(t19575, ({ const Value t19576 = l_14266; ({ const Value t19577[] = {Value(function(w1264, "", 2, {S37_14263}, 2))}; invoke(t19576, NM(16), SITE(12787), t19577, uint32_t(1)); }); })); const Value t19575r = invoke(t19574, NM(285), SITE(12788), t19575->a, uint32_t(t19575->n)); keep(t19575); t19575r; }); })});
(void)({ const Value t19578 = ({ 0.0; undefined; }); set(a2_14265, NM(57), t19578, SITE(12789)); t19578; });
(void)(co_await Each{({ const Value t19579 = a2_14265; ({ const Value t19580[] = {TX(807), Value(3.0)}; invoke(t19579, NM(949), SITE(12790), t19580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19581 = a2_14265; ({ const Value t19582[] = {TX(776), Value(2.0)}; invoke(t19581, NM(949), SITE(12791), t19582, uint32_t(2)); }); })});
(void)({ const bool t19583 = true; set(c2_14264, NM(955), Value(t19583), SITE(12792)); t19583; });
(void)(co_await Each{({ const Value t19584 = a2_14265; ({ const Value t19585[] = {Value((-1.0))}; invoke(t19584, NM(951), SITE(12793), t19585, uint32_t(1)); }); })});
co_return undefined;
}
Value w1260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36527
static Sleeper g1376(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14597 = c[0]; 
Value T5_14598 = ({ const Value t21520 = get(S37_14597, NM(896), SITE(14028)); ({ const Value t21521[] = {S37_14597, get(S37_14597, NM(7), SITE(14029))}; invoke(t21520, NM(986), SITE(14030), t21521, uint32_t(2)); }); });
if (!truthy(T5_14598)) {
co_return undefined;
}
Value a2_14599 = ({ const Value t21522 = S37_14597; ({ const Value t21523[] = {({ const Value t21524 = S37_14597; ({ const Value t21525[] = {TX(732), TX(943), TX(715), TX(762), TX(39)}; invoke(t21524, NM(946), SITE(14031), t21525, uint32_t(5)); }); }), ({ const Value t21526 = S37_14597; ({ const Value t21527[] = {TX(12), TX(9)}; invoke(t21526, NM(946), SITE(14032), t21527, uint32_t(2)); }); })}; invoke(t21522, NM(947), SITE(14033), t21523, uint32_t(2)); }); }); const Value t21529 = listOf(({ const Value t21528[] = {T5_14598}; call(G.seats_1295, undefined, t21528, uint32_t(1)); })); Value q2_14600 = element(t21529, 0.0);
(void)({ const Value t21530 = ({ 0.0; undefined; }); set(a2_14599, NM(57), t21530, SITE(14034)); t21530; });
(void)(co_await Each{({ const Value t21531 = a2_14599; ({ const Value t21532[] = {element(q2_14600, 0.0), element(q2_14600, 1.0), G.slow2_1301}; invoke(t21531, NM(945), SITE(14035), t21532, uint32_t(3)); }); })});
(void)({ const Value t21533 = element(q2_14600, 2.0); set(a2_14599, NM(139), t21533, SITE(14036)); t21533; });
Value k_14601 = ({ const Value t21534 = S37_14597; ({ const Value t21535[] = {TX(1324), Value((num(get(T5_14598, NM(7), SITE(14037))) - 0.2)), Value((G.TZ_1261 - 0.06)), made(SHAPE(231), {Value(0.77), ({ const Value t21536 = S37_14597; ({ const Value t21537[] = {TX(1325), TX(1326), TX(1298)}; invoke(t21536, NM(946), SITE(14038), t21537, uint32_t(3)); }); })})}; invoke(t21534, NM(954), SITE(14039), t21535, uint32_t(4)); }); });
(void)({ const Value t21539 = ({ const Value t21538 = TX(921); set(a2_14599, NM(138), t21538, SITE(14040)); t21538; }); set(a2_14599, NM(476), t21539, SITE(14041)); t21539; });
{ double i_14602 = 0.0;
for (; ({ double t21543 = i_14602; less(Value(t21543), ({ const Value t21541 = S37_14597; ({ const Value t21542[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t21541, NM(946), SITE(14042), t21542, uint32_t(3)); }); }), 0); }); (i_14602 = (i_14602 + 1.0))) {
{
Value p_14603 = ({ const Value t21544 = S37_14597; ({ const Value t21545[] = {TX(1221), TX(1065), TX(921), TX(1066), ((i_14602 > 3.0) ? TX(1067) : TX(921))}; invoke(t21544, NM(946), SITE(14043), t21545, uint32_t(5)); }); });
(void)({ const bool t21546 = equal(p_14603, TX(1065)); set(k_14601, NM(979), Value(t21546), SITE(14044)); t21546; });
(void)(co_await Each{({ const Value t21547 = a2_14599; ({ const Value t21548[] = {p_14603, (equal(p_14603, TX(1067)) ? ({ const Value t21549 = S37_14597; ({ const Value t21550[] = {Value(10.0), Value(20.0)}; invoke(t21549, NM(140), SITE(14045), t21550, uint32_t(2)); }); }) : ({ const Value t21551 = S37_14597; ({ const Value t21552[] = {Value(4.0), Value(9.0)}; invoke(t21551, NM(140), SITE(14046), t21552, uint32_t(2)); }); })), made(SHAPE(121), {(equal(p_14603, TX(1221)) ? TX(719) : (equal(p_14603, TX(1065)) ? TX(737) : (equal(p_14603, TX(1066)) ? TX(63) : ({ 0.0; undefined; })))), get(k_14601, NM(165), SITE(14047))})}; invoke(t21547, NM(949), SITE(14048), t21548, uint32_t(3)); }); })});
(void)({ const bool t21553 = false; set(k_14601, NM(979), Value(t21553), SITE(14049)); t21553; });
}
} }
(void)({ const double t21554 = 0.0; set(a2_14599, NM(476), Value(t21554), SITE(14050)); t21554; });
(void)({ const bool t21555 = true; set(k_14601, NM(955), Value(t21555), SITE(14051)); t21555; });
(void)(co_await Each{({ const Value t21556 = a2_14599; ({ const Value t21557[] = {TX(775), Value(3.0)}; invoke(t21556, NM(949), SITE(14052), t21557, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21558 = a2_14599; ({ const Value t21559[] = {Value(0.0), G.slow2_1301}; invoke(t21558, NM(951), SITE(14053), t21559, uint32_t(2)); }); })});
co_return undefined;
}
Value w1376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46635
Value w1664(const Call& c) { (void)c;   const Value p_16286 = c.fn->held_()[0]; const double H6_16289 = num(c.fn->held_()[1]); const Value q2_16284 = c.fn->held_()[2];  const Value t26653 = listOf(c[0]); Value x_16302 = element(t26653, 0.0); Value y_16303 = element(t26653, 1.0); Value r_16304 = element(t26653, 2.0); Value i_16305 = c[1]; 
return ({ const Value t26654 = p_16286; ({ const Value t26655[] = {add(x_16302, Value((num(r_16304) * std::cos((f1663(i_16305, q2_16284) + H6_16289))))), add(y_16303, Value((num(r_16304) * std::sin((f1663(i_16305, q2_16284) + H6_16289)))))}; invoke(t26654, NM(180), SITE(17556), t26655, uint32_t(2)); }); });
}
// through 47535
Value f1724(Value sp_16649, double r_16650, Value blur3_16651, double turn5_16652, Value ctx_16370, Value tone3_16388, double u_16396, Value base10_16398, Value lv_16383, double fin2_16385, Value P15_16387) { Globals& G = *now_; 
Value m3_16653 = get(sp_16649, NM(1100), SITE(18620)); Value line8_16657 = TX(1581); bool fine_16658 = ((r_16650 * u_16396) > G.NEAR3_1469);

if (truthy(blur3_16651)) {
{
(void)({ const Value t27935 = ctx_16370; invoke(t27935, NM(174), SITE(18621), nullptr, uint32_t(0)); });
(void)({ const Value t27936 = ctx_16370; ({ const Value t27937[] = {Value(0.0), Value(0.0), Value((r_16650 - num(get(m3_16653, NM(221), SITE(18622))))), Value(0.0), Value(G.TAU23_1470)}; invoke(t27936, NM(190), SITE(18623), t27937, uint32_t(5)); }); });
(void)({ const Value t27939 = ({ const Value t27938[] = {(truthy(get(m3_16653, NM(1101), SITE(18624))) ? TX(1600) : f1736(P15_16387))}; call(tone3_16388, undefined, t27938, uint32_t(1)); }); set(ctx_16370, NM(25), t27939, SITE(18625)); t27939; });
(void)({ const double t27940 = ((num(base10_16398) * (truthy(get(m3_16653, NM(1101), SITE(18626))) ? 0.16 : 0.42)) * num(blur3_16651)); set(ctx_16370, NM(45), Value(t27940), SITE(18627)); t27940; });
(void)({ const Value t27941 = ctx_16370; invoke(t27941, NM(176), SITE(18628), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27942 = get(m3_16653, NM(246), SITE(18629)); !truthy(t27942) ? t27942 : Value(!truthy(element(get(m3_16653, NM(246), SITE(18630)), 2.0))); }))) {
(void)f1729(m3_16653, fine_16658, base10_16398, ctx_16370, line8_16657, lv_16383, tone3_16388, fin2_16385, blur3_16651, turn5_16652, u_16396);
}
if (truthy(get(m3_16653, NM(1101), SITE(18631)))) {
{
(void)({ const Value t27943 = ctx_16370; invoke(t27943, NM(31), SITE(18632), nullptr, uint32_t(0)); });
(void)({ const Value t27944 = ctx_16370; ({ const Value t27945[] = {Value(r_16650), Value(r_16650)}; invoke(t27944, NM(170), SITE(18633), t27945, uint32_t(2)); }); });
(void)({ const Value t27947 = ({ const Value t27946[] = {TX(1601)}; call(tone3_16388, undefined, t27946, uint32_t(1)); }); set(ctx_16370, NM(173), t27947, SITE(18634)); t27947; });
(void)({ const double t27949 = ({ double t27948 = (num(base10_16398) * (fine_16658 ? 0.95 : 0.7)); (t27948 * (1.0 - (num(blur3_16651) * 0.9))); }); set(ctx_16370, NM(45), Value(t27949), SITE(18635)); t27949; });
if (equal(lv_16383, Value(2.0))) {
{
(void)({ const Value t27951 = ({ const Value t27950[] = {TX(1602)}; call(tone3_16388, undefined, t27950, uint32_t(1)); }); set(ctx_16370, NM(173), t27951, SITE(18636)); t27951; });
(void)({ const double t27952 = (Jmax(0.62, (1.1 / u_16396)) / r_16650); set(ctx_16370, NM(177), Value(t27952), SITE(18637)); t27952; });
(void)({ const Value t27953 = ctx_16370; ({ const Value t27954[] = {element(sp_16649, 0.0)}; invoke(t27953, NM(178), SITE(18638), t27954, uint32_t(1)); }); });
(void)({ const Value t27956 = ({ const Value t27955[] = {TX(1601)}; call(tone3_16388, undefined, t27955, uint32_t(1)); }); set(ctx_16370, NM(173), t27956, SITE(18639)); t27956; });
}
}
(void)({ const double t27957 = (Jmax(0.3, (0.55 / u_16396)) / r_16650); set(ctx_16370, NM(177), Value(t27957), SITE(18640)); t27957; });
(void)({ const Value t27958 = ctx_16370; ({ const Value t27959[] = {element(sp_16649, (fine_16658 ? 0.0 : 1.0))}; invoke(t27958, NM(178), SITE(18641), t27959, uint32_t(1)); }); });
(void)({ const Value t27960 = ctx_16370; invoke(t27960, NM(38), SITE(18642), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t27961 = ctx_16370; invoke(t27961, NM(31), SITE(18643), nullptr, uint32_t(0)); });
(void)({ const Value t27962 = ctx_16370; ({ const Value t27963[] = {Value(r_16650), Value(r_16650)}; invoke(t27962, NM(170), SITE(18644), t27963, uint32_t(2)); }); });
(void)({ const Value t27966 = f1727(listed({({ const Value t27964[] = {f1736(P15_16387), TX(288), Value(0.3)}; call(G.mix5_1502, undefined, t27964, uint32_t(3)); }), f1736(P15_16387), ({ const Value t27965[] = {f1736(P15_16387), TX(1545), Value(0.35)}; call(G.mix5_1502, undefined, t27965, uint32_t(3)); })}), Value(1.0), ctx_16370, tone3_16388); set(ctx_16370, NM(25), t27966, SITE(18645)); t27966; });
(void)({ const double t27967 = (num(base10_16398) * (1.0 - (num(blur3_16651) * 0.85))); set(ctx_16370, NM(45), Value(t27967), SITE(18646)); t27967; });
(void)({ const Value t27968 = ctx_16370; ({ const Value t27969[] = {get(m3_16653, NM(600), SITE(18647)), TX(230)}; invoke(t27968, NM(176), SITE(18648), t27969, uint32_t(2)); }); });
(void)({ const Value t27972 = (less(({ const Value t27971[] = {f1736(P15_16387)}; call(G.lumOf_1514, undefined, t27971, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t27970[] = {TX(1603)}; call(tone3_16388, undefined, t27970, uint32_t(1)); }) : line8_16657); set(ctx_16370, NM(173), t27972, SITE(18649)); t27972; });
(void)({ const double t27973 = ((equal(lv_16383, Value(2.0)) ? 0.8 : 0.6) / (u_16396 * r_16650)); set(ctx_16370, NM(177), Value(t27973), SITE(18650)); t27973; });
(void)({ const double t27975 = ({ double t27974 = (num(base10_16398) * 0.8); (t27974 * (1.0 - num(blur3_16651))); }); set(ctx_16370, NM(45), Value(t27975), SITE(18651)); t27975; });
(void)({ const Value t27976 = ctx_16370; ({ const Value t27977[] = {get(m3_16653, NM(600), SITE(18652))}; invoke(t27976, NM(178), SITE(18653), t27977, uint32_t(1)); }); });
(void)({ const Value t27978 = ctx_16370; invoke(t27978, NM(38), SITE(18654), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t27979 = get(m3_16653, NM(246), SITE(18655)); !truthy(t27979) ? t27979 : element(get(m3_16653, NM(246), SITE(18656)), 2.0); }))) {
(void)f1729(m3_16653, fine_16658, base10_16398, ctx_16370, line8_16657, lv_16383, tone3_16388, fin2_16385, blur3_16651, turn5_16652, u_16396);
}
(void)f1725(Value(function(w1731, "", 0, {m3_16653, Value(r_16650), base10_16398, ctx_16370, lv_16383, tone3_16388, line8_16657, Value(fine_16658), P15_16387, Value(u_16396)}, 2)), ctx_16370, turn5_16652);
return undefined;
}
// function 47950
Value w1742(const Call& c) { (void)c;   const Value ctx_16370 = c.fn->held_()[0]; const Value rgb10_16408 = c.fn->held_()[1]; const Value base10_16398 = c.fn->held_()[2]; const double fin2_16385 = num(c.fn->held_()[3]); const double u_16396 = num(c.fn->held_()[4]);  Value q2_16745 = c[0]; 
return f1707(q2_16745, 1.0, ctx_16370, rgb10_16408, base10_16398, fin2_16385, u_16396);
}
// mass 48932
Value f1757(Value l_16952, Value r_16953, Value x_16954, Value foot8_16955, Value tall2_16956, double wa_16957, Value full_16958, Value lean5_16959, Value z_16960) { if (missing(full_16958)) full_16958 = Value(1.4); if (missing(lean5_16959)) lean5_16959 = Value(0.0); if (missing(z_16960)) z_16960 = Value(0.0); 
double y_16961 = 0.0;
{ double g_16962 = 0.0;
for (; (g_16962 < 30.0); (g_16962 = (g_16962 + 1.0))) {
{
double u_16963 = (y_16961 / num(tall2_16956)); double hw_16964 = ((wa_16957 * Jpow(Jmax(0.0, (1.0 - Jpow(u_16963, num(full_16958)))), 0.62)) * num(({ const Value t28630[] = {Value(0.86), Value(1.12)}; call(r_16953, undefined, t28630, uint32_t(2)); })));
if (((u_16963 > 0.93) || (hw_16964 < 0.012))) {
break;
}
double R02_16965 = ({ double t28633 = (num(tall2_16956) * 0.36); Jmin(Jmin((hw_16964 * 0.72), t28633), ({ double t28632 = (num(tall2_16956) * 0.1); Jmax(t28632, (hw_16964 * num(({ const Value t28631[] = {Value(0.36), Value(0.52)}; call(r_16953, undefined, t28631, uint32_t(2)); })))); })); }); double n3_16966 = Jmax(1.0, Jround((((hw_16964 - (R02_16965 * 0.6)) * 2.0) / (R02_16965 * 1.15))));
(void)({ const Value t28634 = l_16952; ({ const Value t28635[] = {listed({add(x_16954, Value((num(lean5_16959) * y_16961))), add(add(foot8_16955, Value(y_16961)), Value((R02_16965 * 0.3))), Value((num(z_16960) - (hw_16964 * 0.5))), Value(Jmin((hw_16964 * 0.86), ((num(tall2_16956) - y_16961) * 0.62)))})}; invoke(t28634, NM(2), SITE(19001), t28635, uint32_t(1)); }); });
{ double k_16967 = 0.0;
for (; (k_16967 < n3_16966); (k_16967 = (k_16967 + 1.0))) {
{
Value q2_16968 = ((n3_16966 > 1.0) ? Value((((num(({ double t28638 = k_16967; add(Value(t28638), ({ const Value t28637[] = {Value((-0.3)), Value(0.3)}; call(r_16953, undefined, t28637, uint32_t(2)); })); })) / (n3_16966 - 1.0)) * 2.0) - 1.0)) : ({ const Value t28639[] = {Value((-0.15)), Value(0.15)}; call(r_16953, undefined, t28639, uint32_t(2)); })); double R4_16969 = (R02_16965 * num(({ const Value t28640[] = {Value(0.72), Value(1.25)}; call(r_16953, undefined, t28640, uint32_t(2)); })));
(void)({ const Value t28641 = l_16952; ({ const Value t28642[] = {listed({({ Value t28643 = add(x_16954, Value((num(lean5_16959) * y_16961))); add(t28643, Value((num(q2_16968) * (hw_16964 - (R4_16969 * 0.7))))); }), ({ Value t28645 = add(foot8_16955, Value(y_16961)); add(t28645, Value((R4_16969 * num(({ const Value t28644[] = {Value(0.1), Value(0.55)}; call(r_16953, undefined, t28644, uint32_t(2)); }))))); }), Value((num(add(z_16960, Value(((0.5 * hw_16964) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_16968) * num(q2_16968))))))))) - (R4_16969 * 0.4))), Value(R4_16969)})}; invoke(t28641, NM(2), SITE(19002), t28642, uint32_t(1)); }); });
}
} }
(void)(y_16961 = ({ double t28647 = y_16961; (t28647 + (R02_16965 * num(({ const Value t28646[] = {Value(0.62), Value(0.92)}; call(r_16953, undefined, t28646, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// function 49031
Value w1760(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_16984 = c.fn->held_()[0]; const Value cx_16989 = c.fn->held_()[1]; const double ar_17000 = num(c.fn->held_()[2]); const double al_16999 = num(c.fn->held_()[3]); const Value ice_16997 = c.fn->held_()[4]; const Value s1_16995 = c.fn->held_()[5]; const Value s2_16996 = c.fn->held_()[6]; const Value k_16991 = c.fn->held_()[7]; const Value gone2_16998 = c.fn->held_()[8]; const Value ph_16987 = c.fn->held_()[9]; const Value wa_16990 = c.fn->held_()[10]; const Value top0_17001 = c.fn->held_()[11]; const double dome3_17002 = num(c.fn->held_()[12]); const Value thin2_17004 = c.fn->held_()[13]; const Value droop_17003 = c.fn->held_()[14]; const Value foot8_16992 = c.fn->held_()[15]; const double rain2_17005 = num(c.fn->held_()[16]); const double rx_17006 = num(c.fn->held_()[17]); const double rw_17007 = num(c.fn->held_()[18]);  Value X_17008 = c[0]; Value Y_17009 = c[1]; Value o_17010 = c[2]; 
(void)({ const Value t28689[] = {X_17008, Y_17009, o_17010}; call(body3_16984, undefined, t28689, uint32_t(3)); });
Value a2_17011 = G.A_1564; Value h4_17012 = G.H2_1565; Value q2_17013 = G.O_1566; Value v__17014 = G.F__1567;
double d_17015 = (num(X_17008) - num(cx_16989)); double D10_17016 = std::sqrt(((d_17015 * d_17015) + 0.0025)); double lee_17017 = (0.5 - (0.5 * std::tanh((d_17015 / 0.07)))); Value reach7_17018 = ({ const Value t28690[] = {Value(ar_17000), Value(al_16999), Value(lee_17017)}; call(G.mix3_225, undefined, t28690, uint32_t(3)); }); double side7_17019 = (D10_17016 / num(reach7_17018)); double soft9_17020 = (num(({ const Value t28691[] = {Y_17009, Value(0.46), Value(0.8)}; call(G.ease_227, undefined, t28691, uint32_t(3)); })) * num(ice_16997));
if (((soft9_17020 > 0.0) && less(a2_17011, Value(0.0), 1))) {
{
Value v_17021 = ({ const Value t28692[] = {({ Value t28694 = add(Value((num(X_17008) * 1.5)), s1_16995); add(t28694, Value((0.1 * num(({ const Value t28693[] = {Value((num(X_17008) * 3.0)), Value((num(Y_17009) * 2.0))}; call(G.fb_1562, undefined, t28693, uint32_t(2)); }))))); }), add(Value((num(Y_17009) * 0.42)), s2_16996)}; call(G.fb_1562, undefined, t28692, uint32_t(2)); });
(void)(h4_17012 = ({ const Value t28695[] = {h4_17012, Value(({ double t28696 = ((0.5 * num(h4_17012)) + 0.1); (t28696 + (0.05 * num(v_17021))); })), Value((0.8 * soft9_17020))}; call(G.mix3_225, undefined, t28695, uint32_t(3)); }));
(void)(q2_17013 = ({ const Value t28697[] = {q2_17013, Value((0.1 + (0.22 * num(({ const Value t28698[] = {Value((0.4 - num(v_17021)))}; call(G.clamp4_224, undefined, t28698, uint32_t(1)); }))))), Value((0.55 * soft9_17020))}; call(G.mix3_225, undefined, t28697, uint32_t(3)); }));
(void)(a2_17011 = Value(({ Value t28700 = a2_17011; (num(t28700) * (1.0 - ((0.25 * soft9_17020) * num(({ const Value t28699[] = {Value((0.16 - num(v_17021))), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t28699, uint32_t(3)); }))))); })));
(void)(v__17014 = Value((num(v__17014) * (1.0 - (0.72 * soft9_17020)))));
(void)(a2_17011 = Value(({ Value t28702 = a2_17011; (num(t28702) * (1.0 - (num(ice_16997) * num(({ const Value t28701[] = {Y_17009, Value((num(k_16991) - 0.13)), add(k_16991, Value(0.01))}; call(G.ease_227, undefined, t28701, uint32_t(3)); }))))); })));
}
}
if (less(gone2_16998, Value(0.0), 1)) {
(void)(a2_17011 = Value(({ Value t28706 = a2_17011; (num(t28706) * (1.0 - (num(gone2_16998) * num(({ const Value t28703[] = {Value(({ double t28705 = (1.12 - num(Y_17009)); (t28705 + (0.5 * num(({ const Value t28704[] = {add(Value((num(X_17008) * 0.8)), s1_16995), add(Value((num(Y_17009) * 0.8)), s2_16996)}; call(G.fb_1562, undefined, t28704, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_227, undefined, t28703, uint32_t(3)); }))))); })));
}
if (((less(ice_16997, Value(0.0), 1) && less(Y_17009, Value(0.5), 1)) && (side7_17019 < 1.4))) {
{
Value m3_17022 = ({ const Value t28707[] = {add(Value((num(X_17008) * 0.22)), s1_16995), Value(({ double t28708 = (num(Y_17009) * 0.5); (t28708 + (num(ph_16987) * 0.01)); }))}; call(G.fb_1562, undefined, t28707, uint32_t(2)); }); Value m22_17023 = ({ const Value t28709[] = {add(Value((num(X_17008) * 0.8)), s2_16996), add(Value((num(Y_17009) * 1.1)), s1_16995)}; call(G.fb_1562, undefined, t28709, uint32_t(2)); }); double up6_17024 = std::exp((-Jpow((d_17015 / (num(wa_16990) * 0.6)), 2.0))); double top3_17025 = ({ double t28714 = ({ double t28712 = ({ double t28711 = (num(top0_17001) - ((num(({ const Value t28710[] = {Value(0.05), Value(0.022), Value(lee_17017)}; call(G.mix3_225, undefined, t28710, uint32_t(3)); })) * side7_17019) * side7_17019)); (t28711 - (0.016 * num(m3_17022))); }); (t28712 + (0.012 * num(m22_17023))); }); (t28714 + ((dome3_17002 * up6_17024) * (0.7 + (0.9 * num(({ const Value t28713[] = {add(Value((num(X_17008) * 1.2)), s1_16995), Value((num(Y_17009) * 1.2))}; call(G.wo_1563, undefined, t28713, uint32_t(2)); })))))); }); double bell5_17026 = std::exp(({ double t28716 = (-Jmax(0.0, (D10_17016 - (num(wa_16990) * 0.62)))); (t28716 / num(({ const Value t28715[] = {Value(0.05), Value(0.1), Value(lee_17017)}; call(G.mix3_225, undefined, t28715, uint32_t(3)); }))); })); double thick_17027 = ({ Value t28717 = add(add(thin2_17004, Value((0.055 * (1.0 - Jmin(1.0, side7_17019))))), Value((0.16 * bell5_17026))); (num(t28717) * (1.0 - (0.35 * num(gone2_16998)))); }); double low9_17028 = ({ double t28719 = ({ double t28718 = ((top3_17025 - thick_17027) - ((num(droop_17003) * side7_17019) * lee_17017)); (t28718 + (0.034 * num(m22_17023))); }); (t28719 + (0.02 * num(m3_17022))); }); Value t_17029 = ({ const Value t28720[] = {Value(((num(Y_17009) - low9_17028) / Jmax(0.01, thick_17027)))}; call(G.clamp4_224, undefined, t28720, uint32_t(1)); });
Value fan3_17030 = ({ const Value t28721[] = {add(Value((d_17015 * 0.2)), s1_16995), add(Value((({ double t28722 = (num(t_17029) * 0.22); (t28722 + (0.1 * num(m3_17022))); }) * (1.0 + (0.4 * side7_17019)))), s2_16996)}; call(G.fb_1562, undefined, t28721, uint32_t(2)); }); Value fine_17031 = ({ const Value t28723[] = {add(Value((d_17015 * 0.42)), s2_16996), add(Value(({ double t28724 = (num(t_17029) * 0.62); (t28724 + (0.08 * num(m22_17023))); })), s1_16995)}; call(G.fb_1562, undefined, t28723, uint32_t(2)); }); double rag_17032 = ({ double t28726 = ({ double t28725 = (side7_17019 + (0.34 * num(m3_17022))); (t28725 + (0.3 * num(fan3_17030))); }); (t28726 + (0.12 * num(m22_17023))); }); double e_17033 = (({ double t28736 = ({ double t28731 = ({ Value t28729 = ({ const Value t28727[] = {Y_17009, Value(((low9_17028 - 0.03) - (0.045 * side7_17019))), Value((low9_17028 + 0.06))}; call(G.ease_227, undefined, t28727, uint32_t(3)); }); (num(t28729) * (1.0 - num(({ const Value t28728[] = {Y_17009, Value((top3_17025 - 0.022)), Value((top3_17025 + 0.014))}; call(G.ease_227, undefined, t28728, uint32_t(3)); })))); }); (t28731 * (1.0 - num(({ const Value t28730[] = {Value(rag_17032), Value(0.42), Value(1.12)}; call(G.ease_227, undefined, t28730, uint32_t(3)); })))); }); (t28736 * num(({ const Value t28732[] = {Value((1.02 + ({ double t28735 = ({ double t28733 = (0.7 * num(fan3_17030)); (t28733 + (0.55 * num(fine_17031))); }); (t28735 * num(({ const Value t28734[] = {Value(side7_17019), Value(0.05), Value(0.8)}; call(G.ease_227, undefined, t28734, uint32_t(3)); }))); })))}; call(G.clamp4_224, undefined, t28732, uint32_t(1)); }))); }) * num(ice_16997));
if ((e_17033 > 0.004)) {
{
double e__17034 = ({ Value t28738 = ({ const Value t28737[] = {Value(e_17033), Value(0.0), Value(0.9)}; call(G.ease_227, undefined, t28737, uint32_t(3)); }); (num(t28738) * (1.0 - ((0.55 * up6_17024) * num(a2_17011)))); }); double w_17035 = (e__17034 / ((e__17034 + (num(a2_17011) * (1.0 - e__17034))) + 0.001)); Value a0_17036 = a2_17011;
(void)(v__17014 = ({ const Value t28739[] = {v__17014, Value(0.3), ({ const Value t28740[] = {Value(e_17033), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t28740, uint32_t(3)); })}; call(G.mix3_225, undefined, t28739, uint32_t(3)); }));
(void)(h4_17012 = ({ const Value t28741[] = {h4_17012, Value(({ double t28743 = ({ double t28742 = (0.26 + (0.07 * num(t_17029))); (t28742 + (0.018 * num(fan3_17030))); }); (t28743 + (0.005 * num(fine_17031))); })), Value(w_17035)}; call(G.mix3_225, undefined, t28741, uint32_t(3)); }));
(void)(q2_17013 = ({ const Value t28744[] = {q2_17013, Value(({ double t28750 = ({ double t28748 = (({ double t28746 = (0.5 * (1.0 - (0.9 * num(a0_17036)))); (t28746 * (1.0 - num(({ const Value t28745[] = {t_17029, Value(0.02), Value(0.75)}; call(G.ease_227, undefined, t28745, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_17019)))); (t28748 + (0.26 * num(({ const Value t28747[] = {Value((0.35 - num(fan3_17030)))}; call(G.clamp4_224, undefined, t28747, uint32_t(1)); })))); }); (t28750 + (0.2 * num(({ const Value t28749[] = {Value((0.3 - num(fine_17031)))}; call(G.clamp4_224, undefined, t28749, uint32_t(1)); })))); })), Value(w_17035)}; call(G.mix3_225, undefined, t28744, uint32_t(3)); }));
(void)(a2_17011 = Value((1.0 - ({ double t28753 = (1.0 - num(a2_17011)); (t28753 * (1.0 - ({ Value t28752 = ({ const Value t28751[] = {Value(e_17033)}; call(G.clamp4_224, undefined, t28751, uint32_t(1)); }); (num(t28752) * ((0.96 - (0.34 * Jmin(1.0, side7_17019))) - (0.28 * num(gone2_16998)))); }))); }))));
}
}
}
}
if ((less(Y_17009, add(foot8_16992, Value(0.05)), 0) && (rain2_17005 > 0.0))) {
{
double u_17037 = (({ double t28754 = (num(X_17008) - rx_17006); (t28754 + ((num(Y_17009) - num(foot8_16992)) * 0.5)); }) / rw_17007); Value st4_17038 = ({ const Value t28755[] = {add(Value(({ double t28756 = (num(X_17008) * 1.1); (t28756 + (num(Y_17009) * 0.55)); })), s1_16995), Value((num(Y_17009) * 0.05))}; call(G.fb_1562, undefined, t28755, uint32_t(2)); }); double v_17039 = ({ double t28761 = ({ double t28759 = (((std::exp((((-u_17037) * u_17037) * 1.3)) * num(({ const Value t28757[] = {Value((0.7 + (0.7 * num(st4_17038))))}; call(G.clamp4_224, undefined, t28757, uint32_t(1)); }))) * rain2_17005) * 0.78); (t28759 * num(({ const Value t28758[] = {Y_17009, Value((-0.05)), Value(0.05)}; call(G.ease_227, undefined, t28758, uint32_t(3)); }))); }); (t28761 * (1.0 - num(({ const Value t28760[] = {Y_17009, Value((num(foot8_16992) - 0.02)), add(foot8_16992, Value(0.05))}; call(G.ease_227, undefined, t28760, uint32_t(3)); })))); });
if ((v_17039 > 0.003)) {
{
(void)(v__17014 = Value(({ Value t28763 = v__17014; (num(t28763) * (1.0 - ({ double t28762 = (v_17039 * (1.0 - num(a2_17011))); (t28762 / (1.0 - ((1.0 - num(a2_17011)) * (1.0 - v_17039)))); }))); })));
(void)(h4_17012 = ({ const Value t28764[] = {h4_17012, Value(0.2), Value((v_17039 * (1.0 - num(a2_17011))))}; call(G.mix3_225, undefined, t28764, uint32_t(3)); }));
(void)(q2_17013 = ({ const Value t28765[] = {q2_17013, Value(0.62), Value((v_17039 * (1.0 - num(a2_17011))))}; call(G.mix3_225, undefined, t28765, uint32_t(3)); }));
(void)(a2_17011 = Value((1.0 - ((1.0 - num(a2_17011)) * (1.0 - v_17039)))));
}
}
}
}
(void)(G.A_1564 = Value(({ Value t28768 = a2_17011; (num(t28768) * num(({ const Value t28766[] = {Value(0.62), Value(1.0), ({ const Value t28767[] = {Y_17009, Value(0.06), Value(0.34)}; call(G.ease_227, undefined, t28767, uint32_t(3)); })}; call(G.mix3_225, undefined, t28766, uint32_t(3)); }))); })));
(void)(G.H2_1565 = h4_17012);
(void)(G.O_1566 = ({ const Value t28769[] = {q2_17013}; call(G.clamp4_224, undefined, t28769, uint32_t(1)); }));
(void)(G.F__1567 = v__17014);
return undefined;
}
// f3 49380
Value w1764(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17076 = c.fn->held_()[0]; const double W9_17047 = num(c.fn->held_()[1]); const double e_17077 = num(c.fn->held_()[2]); const Value kind3_17040 = c.fn->held_()[3];  Value x_17078 = c[0]; Value y_17079 = c[1]; 
(void)({ const Value t28844[] = {x_17078, y_17079}; call(q2_17076, undefined, t28844, uint32_t(2)); });
(void)(G.A_1564 = Value(({ Value t28850 = G.A_1564; (num(t28850) * ({ double t28849 = ({ Value t28847 = ({ const Value t28845[] = {Value(Jmin(num(x_17078), (W9_17047 - num(x_17078)))), Value(0.0), Value((e_17077 * W9_17047))}; call(G.ease_227, undefined, t28845, uint32_t(3)); }); (num(t28847) * (1.0 - num(({ const Value t28846[] = {y_17079, Value(0.9), Value(0.995)}; call(G.ease_227, undefined, t28846, uint32_t(3)); })))); }); (t28849 * num((((equal(kind3_17040, TX(1644)) || equal(kind3_17040, TX(1645))) || equal(kind3_17040, TX(389))) ? Value(1.0) : ({ const Value t28848[] = {y_17079, Value(0.0), Value(0.05)}; call(G.ease_227, undefined, t28848, uint32_t(3)); })))); })); })));
return undefined;
}
// heaven 50256
Value f1777(Value K_17421) { Globals& G = *now_; 
const Value t29539 = K_17421; needObject(t29539); Value c2_17422 = get(t29539, NM(154), SITE(19328)); Value L3_17423 = get(t29539, NM(186), SITE(19329)); Value box10_17424 = get(t29539, NM(107), SITE(19330)); Value right_17425 = get(t29539, NM(315), SITE(19331)); Value w_17426 = get(t29539, NM(4), SITE(19332)); Value yh_17427 = get(t29539, NM(642), SITE(19333)); Value f3_17428 = get(t29539, NM(196), SITE(19334)); Value dz_17429 = get(t29539, NM(300), SITE(19335)); Value s2_17430 = get(t29539, NM(77), SITE(19336)); Value st4_17431 = get(t29539, NM(146), SITE(19337)); Value time_17432 = get(t29539, NM(148), SITE(19338)); Value here3_17433 = get(t29539, NM(145), SITE(19339)); Value world_17434 = get(t29539, NM(144), SITE(19340)); Value carX_17435 = get(t29539, NM(1214), SITE(19341)); Value H6_17436 = ({ const Value t29540[] = {world_17434}; call(G.heavenOf_1624, undefined, t29540, uint32_t(1)); });
(void)({ const Value t29542 = K_17421; Value t29541 = get(t29542, NM(337), SITE(19342)); if (t29541.none()) { t29541 = Value((num(({ const Value t29543 = world_17434; ({ const Value t29544[] = {s2_17430}; invoke(t29543, NM(427), SITE(19344), t29544, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t29542, NM(337), t29541, SITE(19343)); } t29541; });
(void)({ const Value t29545 = H6_17436; ({ const Value t29546[] = {K_17421}; invoke(t29545, NM(1215), SITE(19345), t29546, uint32_t(1)); }); });
Value a2_17437 = get(get(H6_17436, NM(115), SITE(19346)), NM(120), SITE(19347)); Value cx_17438 = ({ Value t29547 = get(box10_17424, NM(7), SITE(19348)); add(t29547, Value((num(w_17426) / 2.0))); }); double sandy2_17439 = (1.0 - num(({ const Value t29548[] = {({ const Value t29549 = get(here3_17433, NM(204), SITE(19349)); truthy(t29549) ? t29549 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t29548, uint32_t(3)); }))); double clear2_17440 = ((1.0 - num(get(L3_17423, NM(1175), SITE(19350)))) * sandy2_17439); Value rain2_17441 = ({ const Value t29550 = get(here3_17433, NM(128), SITE(19351)); truthy(t29550) ? t29550 : Value(0.0); });
if ((clear2_17440 < 0.02)) {
{
(void)({ const Value t29551 = H6_17436; invoke(t29551, NM(1216), SITE(19352), nullptr, uint32_t(0)); });
return get(H6_17436, NM(115), SITE(19353));
}
}
if (less(get(get(H6_17436, NM(115), SITE(19354)), NM(1211), SITE(19355)), Value(0.02), 1)) {
(void)f1790(K_17421, (num(get(get(H6_17436, NM(115), SITE(19356)), NM(1211), SITE(19357))) * clear2_17440));
}
Value stay_17442 = get(st4_17431, NM(941), SITE(19358)); Value S03_17443 = (truthy(stay_17442) ? get(stay_17442, NM(77), SITE(19359)) : s2_17430); Value da_17444 = (truthy(stay_17442) ? get(stay_17442, NM(1217), SITE(19360)) : Value(0.0)); Value STILL_17445 = made(SHAPE(343), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_17447 = (num(w_17426) * 0.3); double up6_17448 = (((num(yh_17427) - num(get(box10_17424, NM(8), SITE(19361)))) / num(f3_17428)) * 1.16); double tall2_17450 = ({ const double t29555 = (({ double t29554 = f1779(up6_17448); less(Value(t29554), ({ const Value t29553 = get(H6_17436, NM(1029), SITE(19363)); !t29553.none() ? t29553 : Value((-1.0)); }), 1); }) ? f1779(up6_17448) : ({ Value t29552 = get(H6_17436, NM(1029), SITE(19362)); Jmin(num(t29552), f1779((up6_17448 * 1.15))); })); set(H6_17436, NM(1029), Value(t29555), SITE(19364)); t29555; });
Box* drawn2_17451 = box(Value(0.0));
(void)({ const Value t29556 = Value(array()); set(H6_17436, NM(1218), t29556, SITE(19365)); t29556; });
Value calm2_17452 = Value(array());
Value near13_17454 = ({ const Value t29559 = ({ const Value t29557 = G.ROWS2_1611; ({ const Value t29558[] = {Value(function(w1781, "", 1, {a2_17437}, 2))}; invoke(t29557, NM(52), SITE(19366), t29558, uint32_t(1)); }); }); ({ const Value t29560[] = {Value((-1.0))}; invoke(t29559, NM(53), SITE(19367), t29560, uint32_t(1)); }); });
(void)({ const Value t29561 = Value(array()); set(H6_17436, NM(1154), t29561, SITE(19368)); t29561; });
(void)f1768(K_17421, (num(({ const Value t29562[] = {Value(({ double t29564 = (({ Value t29563 = get(a2_17437, NM(1173), SITE(19369)); Jmax(num(t29563), num(get(a2_17437, NM(595), SITE(19370)))); }) * 1.1); (t29564 + (0.35 * num(get(a2_17437, NM(1174), SITE(19371))))); }))}; call(G.clamp4_224, undefined, t29562, uint32_t(1)); })) * clear2_17440), rain2_17441);
Box* SPOT2_17456 = box(STILL_17445);

for (Walk t29565(G.ROWS2_1611); t29565.next();) { Value r_17530 = t29565.now();
{ double gen_17531 = 0.0;
for (; ({ double t29568 = gen_17531; (t29568 < (truthy(({ const Value t29567 = stay_17442; !truthy(t29567) ? t29567 : Value(!truthy(get(r_17530, NM(1194), SITE(19372)))); })) ? 2.0 : 1.0)); }); (gen_17531 = (gen_17531 + 1.0))) {
{
Value am_17532 = element(a2_17437, get(r_17530, NM(56), SITE(19373)));
if (!less(am_17532, Value(0.015), 1)) {
continue;
}
bool plane2_17533 = !!truthy(get(r_17530, NM(1194), SITE(19374))); Value N8_17534 = (SPOT2_17456->v = f1778(r_17530, gen_17531, stay_17442, STILL_17445, da_17444, dz_17429, H6_17436));
if (truthy(({ const double t29570 = gen_17531; !truthy(t29570) ? Value(t29570) : Value((({ Value t29569 = get(N8_17534, NM(236), SITE(19375)); (num(t29569) * num(get(N8_17534, NM(183), SITE(19376)))); }) < (-1100.0))); }))) {
continue;
}
Value z_17535 = (plane2_17533 ? Value((num(get(r_17530, NM(1194), SITE(19377))) / 0.3)) : get(N8_17534, NM(653), SITE(19378))); double m3_17536 = (num(f3_17428) / num(add(z_17535, dz_17429))); Value gap3_17537 = (plane2_17533 ? Value((({ Value t29571 = get(r_17530, NM(314), SITE(19379)); (num(t29571) * num(get(r_17530, NM(413), SITE(19380)))); }) * num(z_17535))) : get(r_17530, NM(318), SITE(19381))); double t1_17538 = (plane2_17533 ? ({ Value t29572 = element(get(r_17530, NM(147), SITE(19382)), 1.0); Jmax(num(t29572), (equal(get(r_17530, NM(56), SITE(19383)), TX(1655)) ? 0.0 : tall2_17450)); }) : 0.0); double wide4_17539 = (plane2_17533 ? ((num(get(r_17530, NM(314), SITE(19384))) * 2.0) * num(f3_17428)) : (num(element(get(r_17530, NM(4), SITE(19385)), 1.0)) * m3_17536)); double dr_17540 = ({ double t29581 = ({ double t29579 = ({ Value t29575 = ({ Value t29573 = get(H6_17436, NM(1219), SITE(19386)); element(t29573, get(r_17530, NM(1220), SITE(19387))); }); (num(t29575) * num(({ const Value t29574 = get(r_17530, NM(630), SITE(19388)); truthy(t29574) ? t29574 : Value(1.0); }))); }); (t29579 + ({ double t29578 = (({ Value t29577 = get(st4_17431, NM(147), SITE(19389)); (num(t29577) * num((truthy(({ const Value t29576 = stay_17442; !truthy(t29576) ? t29576 : Value(!plane2_17533); })) ? Value((num(get(r_17530, NM(133), SITE(19390))) * 0.12)) : z_17535))); }) * 0.5); (t29578 * (truthy(get(r_17530, NM(1220), SITE(19391))) ? 1.0 : 0.8)); })); }); (t29581 + (num(gap3_17537) * num(({ const Value t29580[] = {get(H6_17436, NM(131), SITE(19392)), add(Value(3100.0), get(r_17530, NM(1213), SITE(19393)))}; call(G.hash_228, undefined, t29580, uint32_t(2)); })))); }); double more7_17541 = (1.0 + std::ceil(((((wide4_17539 * 0.5) + soon2_17447) / m3_17536) / num(gap3_17537))));
Value s1_17542 = add(S03_17443, (plane2_17533 ? Value((num(da_17444) * num(add(z_17535, dz_17429)))) : get(N8_17534, NM(137), SITE(19394)))); double i0_17543 = (std::floor((({ Value t29582 = add(s1_17542, Value(dr_17540)); (num(t29582) - ((num(carX_17435) - num(get(box10_17424, NM(7), SITE(19395)))) / m3_17536)); }) / num(gap3_17537))) - more7_17541); double i1_17544 = (std::ceil((num(({ Value t29583 = add(s1_17542, Value(dr_17540)); add(t29583, Value(((num(right_17425) - num(carX_17435)) / m3_17536))); })) / num(gap3_17537))) + more7_17541);
{ double i_17545 = i0_17543;
for (; (i_17545 <= i1_17544); (i_17545 = (i_17545 + 1.0))) {
{
double I2_17546 = ({ double t29585 = i_17545; (t29585 + (num(get(N8_17534, NM(140), SITE(19396))) * 7919.0)); }); bool heap5_17548 = (equal(get(r_17530, NM(56), SITE(19397)), TX(1654)) || equal(get(r_17530, NM(56), SITE(19398)), TX(1653))); double at15_17549 = ({ double t29588 = (i_17545 * num(gap3_17537)); (t29588 + (plane2_17533 ? 0.0 : ({ double t29587 = ((num(f1786(1.0, H6_17436, r_17530, I2_17546)) - 0.5) * num(gap3_17537)); (t29587 * num(({ const Value t29586 = get(r_17530, NM(1221), SITE(19399)); truthy(t29586) ? t29586 : Value((truthy(get(r_17530, NM(1222), SITE(19400))) ? 0.42 : 0.85)); }))); }))); }); Value thick_17550 = (heap5_17548 ? ({ const Value t29589[] = {Value(0.35), Value(1.2), ({ const Value t29590[] = {({ const Value t29591[] = {get(H6_17436, NM(131), SITE(19401)), Value(3305.0), Value(((at15_17549 / 10500.0) + (num(z_17535) / 6100.0)))}; call(G.noise_229, undefined, t29591, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_227, undefined, t29590, uint32_t(3)); })}; call(G.mix3_225, undefined, t29589, uint32_t(3)); }) : Value(1.0)); double die2_17551 = ({ Value t29593 = f1786(0.0, H6_17436, r_17530, I2_17546); (num(t29593) / (num(({ const Value t29592 = get(r_17530, NM(60), SITE(19402)); truthy(t29592) ? t29592 : Value(1.0); })) * num(thick_17550))); });
if ((die2_17551 > 1.0)) {
continue;
}
Value X_17552 = add(carX_17435, Value((((at15_17549 - dr_17540) - num(s1_17542)) * m3_17536))); double come_17553 = ({ Value t29597 = (plane2_17533 ? ({ const Value t29594[] = {am_17532, Value((die2_17551 * 0.28)), Value(((die2_17551 * 0.28) + 0.42))}; call(G.ease_227, undefined, t29594, uint32_t(3)); }) : ({ const Value t29595[] = {Value((((num(am_17532) * 1.12) - die2_17551) / 0.16))}; call(G.clamp4_224, undefined, t29595, uint32_t(1)); })); (num(t29597) * (equal(get(r_17530, NM(56), SITE(19405)), TX(1644)) ? f1782(r_17530, X_17552, f1786(2.0, H6_17436, r_17530, I2_17546), near13_17454, f3_17428, dz_17429, H6_17436, st4_17431, stay_17442, S03_17443, carX_17435, a2_17437, STILL_17445, da_17444) : (truthy(({ const bool t29596 = heap5_17548; t29596 ? Value(t29596) : get(r_17530, NM(1222), SITE(19404)); })) ? f1780(X_17552, z_17535, get(r_17530, NM(56), SITE(19403)), calm2_17452, stay_17442) : 1.0))); });
if ((come_17553 <= 0.0)) {
continue;
}
double id_17554 = ((num(get(r_17530, NM(1213), SITE(19406))) * 1000000.0) + Jmod((Jmod(I2_17546, 100000.0) + 100000.0), 100000.0)); double seed2_17555 = double(i32((num(({ const Value t29598[] = {get(H6_17436, NM(131), SITE(19407)), add(Value(3190.0), get(r_17530, NM(1213), SITE(19408))), Value(I2_17546)}; call(G.hash_228, undefined, t29598, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_17533) {
{
(void)({ Value t29601 = get(r_17530, NM(56), SITE(19409)); Value t29602 = get(r_17530, NM(1223), SITE(19410)); f1784(r_17530, t29601, id_17554, seed2_17555, z_17535, m3_17536, X_17552, Value(0.0), Value(0.0), Value(0.0), come_17553, t29602, ({ Obj* t29599 = object(6); t29599->put(NM(1166), element(get(r_17530, NM(147), SITE(19411)), 0.0)); t29599->put(NM(1167), Value(t1_17538)); t29599->put(NM(314), get(r_17530, NM(314), SITE(19412))); t29599->put(NM(192), ({ const Value t29600 = get(r_17530, NM(192), SITE(19413)); truthy(t29600) ? t29600 : Value(1.0); })); t29599->put(NM(521), Value(0.2)); copyInto(t29599, get(r_17530, NM(236), SITE(19414))); Value{t29599}; }), Value(wide4_17539), Value(t1_17538), f3_17428, yh_17427, dz_17429, box10_17424, soon2_17447, right_17425, here3_17433, clear2_17440, L3_17423, H6_17436, K_17421, cx_17438, stay_17442, rain2_17441, carX_17435, SPOT2_17456, drawn2_17451, time_17432, c2_17422); });
continue;
}
}
Value u_17556 = f1786(2.0, H6_17436, r_17530, I2_17546); Value ww_17557 = ((heap5_17548 || equal(get(r_17530, NM(56), SITE(19420)), TX(1650))) ? Value(({ Value t29604 = element(get(r_17530, NM(4), SITE(19415)), 0.0); (num(t29604) / (1.0 - (num(u_17556) * (1.0 - ({ Value t29603 = element(get(r_17530, NM(4), SITE(19416)), 0.0); (num(t29603) / num(element(get(r_17530, NM(4), SITE(19417)), 1.0))); }))))); })) : ({ const Value t29605[] = {element(get(r_17530, NM(4), SITE(19418)), 0.0), element(get(r_17530, NM(4), SITE(19419)), 1.0), Value(Jpow(num(u_17556), 1.5))}; call(G.mix3_225, undefined, t29605, uint32_t(3)); })); double hh_17558 = ({ Value t29608 = get(r_17530, NM(197), SITE(19421)); (num(t29608) * num((heap5_17548 ? ({ const Value t29606[] = {Value(0.72), Value(1.22), f1786(3.0, H6_17436, r_17530, I2_17546)}; call(G.mix3_225, undefined, t29606, uint32_t(3)); }) : (equal(get(r_17530, NM(56), SITE(19422)), TX(1650)) ? ({ const Value t29607[] = {Value(0.78), Value(1.16), f1786(3.0, H6_17436, r_17530, I2_17546)}; call(G.mix3_225, undefined, t29607, uint32_t(3)); }) : Value(1.0))))); }); Value alt_17559 = ({ const Value t29609[] = {element(get(r_17530, NM(1224), SITE(19423)), 0.0), element(get(r_17530, NM(1224), SITE(19424)), 1.0), f1786(4.0, H6_17436, r_17530, I2_17546)}; call(G.mix3_225, undefined, t29609, uint32_t(3)); });
if (!truthy(get(r_17530, NM(1222), SITE(19425)))) {
{
(void)({ Value t29610 = get(r_17530, NM(56), SITE(19426)); double t29611 = (truthy(get(r_17530, NM(1029), SITE(19428))) ? (num(get(r_17530, NM(1029), SITE(19427))) / num(ww_17557)) : hh_17558); Value t29612 = get(r_17530, NM(1223), SITE(19429)); f1784(r_17530, t29610, id_17554, seed2_17555, z_17535, m3_17536, X_17552, ww_17557, Value(t29611), alt_17559, come_17553, t29612, ((equal(get(r_17530, NM(56), SITE(19430)), TX(1654)) && less(element(get(r_17530, NM(4), SITE(19431)), 0.0), Value(4000.0), 1)) ? made(SHAPE(344), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_17428, yh_17427, dz_17429, box10_17424, soon2_17447, right_17425, here3_17433, clear2_17440, L3_17423, H6_17436, K_17421, cx_17438, stay_17442, rain2_17441, carX_17435, SPOT2_17456, drawn2_17451, time_17432, c2_17422); });
continue;
}
}
bool cb_17560 = equal(get(r_17530, NM(56), SITE(19432)), TX(1644)); double half5_17561 = ((num(ww_17557) * m3_17536) * (cb_17560 ? 0.62 : 0.9));
if ((({ Value t29613 = add(X_17552, Value((half5_17561 * 4.0))); less(t29613, Value((num(get(box10_17424, NM(7), SITE(19433))) - soon2_17447)), 0); }) || ({ double t29614 = (num(X_17552) - (half5_17561 * 4.0)); less(Value(t29614), add(right_17425, Value(soon2_17447)), 1); }))) {
continue;
}
Value l_17562 = f1774(get(H6_17436, NM(131), SITE(19434)), r_17530, I2_17546, ww_17557);
Value old3_17564 = f1786(6.0, H6_17436, r_17530, I2_17546); double hour_17565 = Jmod((Jmod(num(get(st4_17431, NM(147), SITE(19435))), 24.0) + 24.0), 24.0); Value age2_17566 = (cb_17560 ? ({ const Value t29615[] = {({ Value t29621 = ({ const Value t29616[] = {Value(0.05), Value(1.15), ({ const Value t29617[] = {old3_17564, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t29618[] = {Value(hour_17565), Value(13.0), Value(17.0)}; call(G.ease_227, undefined, t29618, uint32_t(3)); })))))}; call(G.ease_227, undefined, t29617, uint32_t(3)); })}; call(G.mix3_225, undefined, t29616, uint32_t(3)); }); add(t29621, Value((0.85 * num(({ const Value t29619[] = {old3_17564, Value((0.97 - (0.3 * num(({ const Value t29620[] = {Value(hour_17565), Value(17.0), Value(20.5)}; call(G.ease_227, undefined, t29620, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_227, undefined, t29619, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp4_224, undefined, t29615, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t29622 = l_17562; ({ const Value t29623[] = {Value(function(w1788, "", 2, {z_17535, f3_17428, dz_17429, r_17530, Value(id_17554), Value(seed2_17555), stay_17442, X_17552, Value(m3_17536), carX_17435, Value(at15_17549), Value(dr_17540), s2_17430, Value(come_17553), yh_17427, box10_17424, Value(soon2_17447), right_17425, here3_17433, Value(clear2_17440), L3_17423, H6_17436, K_17421, cx_17438, rain2_17441, Value(reinterpret_cast<uint64_t>(SPOT2_17456), 0), Value(reinterpret_cast<uint64_t>(drawn2_17451), 0), time_17432, c2_17422}, 2))}; invoke(t29622, NM(21), SITE(19436), t29623, uint32_t(1)); }); });
(void)({ Value t29624 = get(r_17530, NM(56), SITE(19437)); Value t29625 = get(r_17530, NM(1223), SITE(19438)); f1784(r_17530, t29624, id_17554, seed2_17555, z_17535, m3_17536, X_17552, ww_17557, Value(hh_17558), alt_17559, come_17553, t29625, (cb_17560 ? made(SHAPE(345), {Value(1.0), age2_17566}) : ({ 0.0; undefined; })), undefined, undefined, f3_17428, yh_17427, dz_17429, box10_17424, soon2_17447, right_17425, here3_17433, clear2_17440, L3_17423, H6_17436, K_17421, cx_17438, stay_17442, rain2_17441, carX_17435, SPOT2_17456, drawn2_17451, time_17432, c2_17422); });
(void)({ const Value t29626 = l_17562; ({ const Value t29627[] = {Value(function(w1789, "", 2, {z_17535, f3_17428, dz_17429, r_17530, Value(id_17554), Value(seed2_17555), stay_17442, X_17552, Value(m3_17536), carX_17435, Value(at15_17549), Value(dr_17540), s2_17430, Value(come_17553), yh_17427, box10_17424, Value(soon2_17447), right_17425, here3_17433, Value(clear2_17440), L3_17423, H6_17436, K_17421, cx_17438, rain2_17441, Value(reinterpret_cast<uint64_t>(SPOT2_17456), 0), Value(reinterpret_cast<uint64_t>(drawn2_17451), 0), time_17432, c2_17422}, 2))}; invoke(t29626, NM(21), SITE(19439), t29627, uint32_t(1)); }); });
(void)({ const Value t29628 = calm2_17452; ({ const Value t29629[] = {listed({add(X_17552, Value((cb_17560 ? ((num(ww_17557) * m3_17536) * 0.1) : 0.0))), Value((half5_17561 * (cb_17560 ? 1.25 : 1.5))), z_17535, Value((come_17553 * (cb_17560 ? 1.0 : 0.55)))})}; invoke(t29628, NM(2), SITE(19440), t29629, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t29630 = 1.0; set(c2_17422, NM(45), Value(t29630), SITE(19441)); t29630; });
(void)({ const Value t29631 = drawn2_17451->v; set(H6_17436, NM(1225), t29631, SITE(19442)); t29631; });
(void)({ const Value t29632 = H6_17436; invoke(t29632, NM(1216), SITE(19443), nullptr, uint32_t(0)); });
return get(H6_17436, NM(115), SITE(19444));
}
// tailGlow 56427
Value f2029(Value K_19364, double x_19365, double y_19366, double m3_19367, Value a2_19368, Value wet7_19369) { if (missing(wet7_19369)) wet7_19369 = Value(0.0); 
const Value t32962 = K_19364; needObject(t32962); Value c2_19370 = get(t32962, NM(154), SITE(21297)); Value css12_19371 = get(t32962, NM(248), SITE(21298)); Value RED20_19372 = get(t32962, NM(1355), SITE(21299)); Value glare_19373 = get(t32962, NM(1354), SITE(21300)); double A3_19374 = (num(a2_19368) * (0.1 + (0.34 * num(glare_19373)))); double R4_19375 = ((2.6 + (2.2 * num(wet7_19369))) * m3_19367);
(void)({ const Value t32963 = c2_19370; invoke(t32963, NM(31), SITE(21301), nullptr, uint32_t(0)); });
(void)({ const Value t32964 = c2_19370; ({ const Value t32965[] = {Value((x_19365 - (0.35 * R4_19375))), Value((y_19366 + (0.05 * m3_19367)))}; invoke(t32964, NM(195), SITE(21302), t32965, uint32_t(2)); }); });
(void)({ const Value t32966 = c2_19370; ({ const Value t32967[] = {Value(1.0), Value(0.2)}; invoke(t32966, NM(170), SITE(21303), t32967, uint32_t(2)); }); });
Value g_19376 = ({ const Value t32968 = c2_19370; ({ const Value t32969[] = {Value((0.3 * R4_19375)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R4_19375)}; invoke(t32968, NM(42), SITE(21304), t32969, uint32_t(6)); }); });
(void)({ const Value t32970 = g_19376; ({ const Value t32971[] = {Value(0.0), ({ const Value t32972[] = {RED20_19372, Value(A3_19374)}; call(css12_19371, undefined, t32972, uint32_t(2)); })}; invoke(t32970, NM(43), SITE(21305), t32971, uint32_t(2)); }); });
(void)({ const Value t32973 = g_19376; ({ const Value t32974[] = {Value(0.4), ({ const Value t32975[] = {RED20_19372, Value((A3_19374 * 0.38))}; call(css12_19371, undefined, t32975, uint32_t(2)); })}; invoke(t32973, NM(43), SITE(21306), t32974, uint32_t(2)); }); });
(void)({ const Value t32976 = g_19376; ({ const Value t32977[] = {Value(1.0), ({ const Value t32978[] = {RED20_19372, Value(0.0)}; call(css12_19371, undefined, t32978, uint32_t(2)); })}; invoke(t32976, NM(43), SITE(21307), t32977, uint32_t(2)); }); });
(void)({ const Value t32979 = g_19376; set(c2_19370, NM(25), t32979, SITE(21308)); t32979; });
(void)({ const Value t32980 = c2_19370; invoke(t32980, NM(174), SITE(21309), nullptr, uint32_t(0)); });
(void)({ const Value t32981 = c2_19370; ({ const Value t32982[] = {Value(0.0), Value(0.0), Value(R4_19375), Value(0.0), Value(7.0)}; invoke(t32981, NM(190), SITE(21310), t32982, uint32_t(5)); }); });
(void)({ const Value t32983 = c2_19370; invoke(t32983, NM(176), SITE(21311), nullptr, uint32_t(0)); });
(void)({ const Value t32984 = c2_19370; invoke(t32984, NM(38), SITE(21312), nullptr, uint32_t(0)); });
(void)({ Value t32985 = made(SHAPE(371), {c2_19370, css12_19371, Value((0.16 + (0.84 * num(get(K_19364, NM(1028), SITE(21313))))))}); double t32986 = ((1.2 + (1.6 * num(get(K_19364, NM(1028), SITE(21314))))) * m3_19367); f2026(t32985, Value(x_19365), (y_19366 - (0.7 * m3_19367)), t32986, RED20_19372, (num(a2_19368) * (0.35 + (0.6 * num(glare_19373))))); });
return undefined;
}
// hornOn 57119
Value f2032(Value w_19397, double dark5_19398) { Globals& G = *now_; if (missing(dark5_19398)) dark5_19398 = 0.0; 
Value l_19399 = ({ const Value t33006[] = {w_19397}; call(G.landOf_1927, undefined, t33006, uint32_t(1)); }); Value t_19400 = ({ const Value t33007 = get(get(l_19399, NM(613), SITE(21341)), NM(148), SITE(21342)); !t33007.none() ? t33007 : Value(0.0); });
(void)({ const Value t33008 = get(get(l_19399, NM(613), SITE(21343)), NM(1356), SITE(21344)); invoke(t33008, NM(815), SITE(21345), nullptr, uint32_t(0)); });
if (((num(t_19400) - num(({ const Value t33009 = get(l_19399, NM(1357), SITE(21346)); !t33009.none() ? t33009 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t33010 = t_19400; set(l_19399, NM(1357), t33010, SITE(21347)); t33010; });
if ((dark5_19398 < 0.4)) {
(void)({ const Value t33011 = get(l_19399, NM(510), SITE(21348)); invoke(t33011, NM(1358), SITE(21349), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t33016 = ({ const Value t33013 = ({ const Value t33012 = get(l_19399, NM(87), SITE(21350)); truthy(t33012) ? t33012 : Value(array()); }); ({ const Value t33014[] = {Value(function(w2033, "", 1, {l_19399}, 2))}; invoke(t33013, NM(55), SITE(21351), t33014, uint32_t(1)); }); }); !truthy(t33016) ? t33016 : Value(less(({ const Value t33015[] = {get(w_19397, NM(131), SITE(21352)), Value(990.0), Value(double(i32(num(t_19400)) | i32(0.0)))}; call(G.hash_228, undefined, t33015, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t33017 = get(l_19399, NM(1359), SITE(21353)); ({ const Value t33018[] = {made(SHAPE(372), {TX(554), Value(60.0), Value((num(({ const Value t33019[] = {Value(double(i32(num(t_19400)) | i32(0.0)))}; call(G.hash_228, undefined, t33019, uint32_t(1)); })) - 0.5))})}; invoke(t33017, NM(2), SITE(21354), t33018, uint32_t(1)); }); });
}
return undefined;
}
// drifts 58360
Value f2085(double n3_20100, Value z_20101, Box* f3_19433, Box* dz_19425, Box* s2_19435, Box* carX_19443, Value box10_19413, Box* right_19447, Box* c2_19412, Value world_19414, Box* PY_19449, Box* land2_19430, Box* PX_19448, Box* L3_19469, Box* white2_19463, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
double m3_20102 = (num(f3_19433->v) / num(add(z_20101, dz_19425->v))); Value z2_20103 = element(G.Z3_1884, (n3_20100 + 1.0)); double G17_20104 = 34.0; double a2_20105 = (std::floor(((num(s2_19435->v) - ((num(carX_19443->v) - num(get(box10_19413, NM(7), SITE(22806)))) / m3_20102)) / G17_20104)) - 1.0); double b_20106 = (std::ceil((num(add(s2_19435->v, Value(((num(right_19447->v) - num(carX_19443->v)) / m3_20102)))) / G17_20104)) + 1.0);
(void)({ const Value t35250 = c2_19412->v; invoke(t35250, NM(174), SITE(22807), nullptr, uint32_t(0)); });
{ double i_20107 = a2_20105;
for (; (i_20107 <= b_20106); (i_20107 = (i_20107 + 1.0))) {
{
if (less(({ const Value t35252[] = {get(world_19414, NM(131), SITE(22808)), Value((840.0 + n3_20100)), Value(i_20107)}; call(G.hash_228, undefined, t35252, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20108 = (num(({ double t35254 = i_20107; add(Value(t35254), ({ const Value t35253[] = {get(world_19414, NM(131), SITE(22809)), Value((841.0 + n3_20100)), Value(i_20107)}; call(G.hash_228, undefined, t35253, uint32_t(3)); })); })) * G17_20104); double u_20109 = (0.15 + (0.7 * num(({ const Value t35255[] = {get(world_19414, NM(131), SITE(22810)), Value((842.0 + n3_20100)), Value(i_20107)}; call(G.hash_228, undefined, t35255, uint32_t(3)); })))); double w2_20110 = (7.0 + (20.0 * num(({ const Value t35256[] = {get(world_19414, NM(131), SITE(22811)), Value((843.0 + n3_20100)), Value(i_20107)}; call(G.hash_228, undefined, t35256, uint32_t(3)); })))); Value x_20112 = f2318(Value(X_20108), ({ const Value t35257[] = {z_20101, z2_20103, Value(u_20109)}; call(G.mix3_225, undefined, t35257, uint32_t(3)); }), carX_19443, s2_19435, f3_19433, dz_19425); Value y_20113 = f2086(X_20108, PY_19449, land2_19430, z_20101, z2_20103, u_20109, yh_19445, H0_19442, f3_19433, dz_19425); Value y12_20114 = f2086((X_20108 + w2_20110), PY_19449, land2_19430, z_20101, z2_20103, u_20109, yh_19445, H0_19442, f3_19433, dz_19425); double mm_20115 = (num(f3_19433->v) / num(add(({ const Value t35258[] = {z_20101, z2_20103, Value(u_20109)}; call(G.mix3_225, undefined, t35258, uint32_t(3)); }), dz_19425->v)));
if ((less(y12_20114, Value((num(y_20113) - 30.0)), 0) || less(y12_20114, add(y_20113, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t35259 = c2_19412->v; ({ const Value t35260[] = {x_20112, y_20113}; invoke(t35259, NM(181), SITE(22812), t35260, uint32_t(2)); }); });
(void)({ const Value t35261 = c2_19412->v; ({ const Value t35262[] = {add(x_20112, Value(((w2_20110 * 0.4) * mm_20115))), Value(((num(add(y_20113, y12_20114)) / 2.0) - (0.5 * mm_20115))), add(x_20112, Value((w2_20110 * mm_20115))), y12_20114}; invoke(t35261, NM(227), SITE(22813), t35262, uint32_t(4)); }); });
(void)({ const Value t35263 = c2_19412->v; ({ const Value t35264[] = {add(x_20112, Value(((w2_20110 * 0.5) * mm_20115))), Value(((num(add(y_20113, y12_20114)) / 2.0) + (0.45 * mm_20115))), x_20112, y_20113}; invoke(t35263, NM(227), SITE(22814), t35264, uint32_t(4)); }); });
}
} }
(void)({ Value t35268 = c2_19412->v; ({ const Value t35267 = ({ const Value t35265[] = {({ const Value t35266[] = {get(L3_19469->v, NM(78), SITE(22815)), get(L3_19469->v, NM(13), SITE(22816)), Value(0.5)}; call(G.mixc2_1816, undefined, t35266, uint32_t(3)); }), Value(((0.15 * num(get(L3_19469->v, NM(278), SITE(22817)))) * num(white2_19463->v)))}; call(G.css2_1815, undefined, t35265, uint32_t(2)); }); set(t35268, NM(25), t35267, SITE(22818)); t35267; }); });
(void)({ const Value t35269 = c2_19412->v; invoke(t35269, NM(176), SITE(22819), nullptr, uint32_t(0)); });
(void)({ const Value t35270 = c2_19412->v; invoke(t35270, NM(174), SITE(22820), nullptr, uint32_t(0)); });
{ double i_20117 = double(i32(a2_20105) >> (u32(2.0) & 31));
for (; (i_20117 <= double(i32(b_20106) >> (u32(2.0) & 31))); (i_20117 = (i_20117 + 1.0))) {
if (less(({ const Value t35272[] = {get(world_19414, NM(131), SITE(22821)), Value((845.0 + n3_20100)), Value(i_20117)}; call(G.hash_228, undefined, t35272, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_20118 = ((i_20117 * G17_20104) * 4.0); double up6_20119 = ((1.5 * num(({ const Value t35273[] = {get(world_19414, NM(131), SITE(22822)), Value((846.0 + n3_20100)), Value(i_20117)}; call(G.hash_228, undefined, t35273, uint32_t(3)); }))) - 0.75);
{ double q2_20120 = 0.0;
for (; (q2_20120 < 22.0); (q2_20120 = (q2_20120 + 1.0))) {
{
double X13_20121 = (X_20118 + (q2_20120 * 1.5)); Value k2_20122 = ({ const Value t35275[] = {Value(({ double t35276 = (0.5 + (up6_20119 * ((q2_20120 / 22.0) - 0.5))); (t35276 + (0.06 * std::sin((q2_20120 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_224, undefined, t35275, uint32_t(3)); }); Value x_20123 = f2318(Value(X13_20121), ({ const Value t35277[] = {z_20101, z2_20103, k2_20122}; call(G.mix3_225, undefined, t35277, uint32_t(3)); }), carX_19443, s2_19435, f3_19433, dz_19425);
if ((less(x_20123, get(box10_19413, NM(7), SITE(22823)), 0) || less(x_20123, right_19447->v, 1))) {
continue;
}
Value y_20124 = ({ const Value t35278[] = {Value(f2319(({ const Value t35279 = land2_19430->v; ({ const Value t35280[] = {Value(X13_20121), z_20101}; invoke(t35279, NM(53), SITE(22824), t35280, uint32_t(2)); }); }), z_20101, yh_19445, H0_19442, f3_19433, dz_19425)), Value(f2319(({ const Value t35281 = land2_19430->v; ({ const Value t35282[] = {Value(X13_20121), z2_20103}; invoke(t35281, NM(53), SITE(22825), t35282, uint32_t(2)); }); }), z2_20103, yh_19445, H0_19442, f3_19433, dz_19425)), k2_20122}; call(G.mix3_225, undefined, t35278, uint32_t(3)); });
(void)({ const Value t35283 = c2_19412->v; ({ const Value t35284[] = {x_20123, add(y_20124, Value(double(i32(q2_20120) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t35283, NM(229), SITE(22826), t35284, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t35288 = c2_19412->v; ({ const Value t35287 = ({ const Value t35285[] = {({ const Value t35286[] = {get(L3_19469->v, NM(78), SITE(22827)), get(L3_19469->v, NM(13), SITE(22828)), Value(0.4)}; call(G.mixc2_1816, undefined, t35286, uint32_t(3)); }), Value(((0.35 * num(get(L3_19469->v, NM(278), SITE(22829)))) * num(white2_19463->v)))}; call(G.css2_1815, undefined, t35285, uint32_t(2)); }); set(t35288, NM(25), t35287, SITE(22830)); t35287; }); });
(void)({ const Value t35289 = c2_19412->v; invoke(t35289, NM(176), SITE(22831), nullptr, uint32_t(0)); });
return undefined;
}
// r 58811
Value f2131(double n3_20439, Value world_19414, Box* i_20423) { Globals& G = *now_; 
return ({ const Value t36082[] = {get(world_19414, NM(131), SITE(23221)), Value((940.0 + n3_20439)), i_20423->v}; call(G.hash_228, undefined, t36082, uint32_t(3)); });
}
// function 60347
Value w2225(const Call& c) { (void)c;     Value q2_21159 = c[0]; 
return Value(less(element(q2_21159, 1.0), Value(1.0), 1));
}
// function 60533
Value w2251(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38617 = c2_19412->v; invoke(t38617, NM(176), SITE(24711), nullptr, uint32_t(0)); });
}
// function 57270
Value w2348(const Call& c) { (void)c;   const Value hold4_21884 = c.fn->held_()[0]; const Value q2_21896 = c.fn->held_()[1];  Value a2_21897 = restArgs(c, 0); 
(void)({ const Value t40000 = hold4_21884; ({ const Value t40001[] = {Value(function(w2349, "", 1, {q2_21896, a2_21897}, 2))}; invoke(t40000, NM(2), SITE(25540), t40001, uint32_t(1)); }); });
return undefined;
}
// rimFrom 57776
Value f2383(Value wet7_22035, double N8_22036, Value edge6_22037, Value RIM3_19576) { Globals& G = *now_; 
double P16_22038 = 70.0; double E2_22039 = (N8_22036 + P16_22038); Value G17_22040 = ({ const Value t40235 = G.drawRoad_6553; Value t40234 = get(t40235, NM(318), SITE(25706)); if (!truthy(t40234)) { t40234 = ({ const Value t40236[] = {Value(900.0)}; construct(global(NM(528), SITE(25708)), t40236, uint32_t(1)); }); set(t40235, NM(318), t40234, SITE(25707)); } t40234; });
{ double i_22042 = (-P16_22038);
for (; (i_22042 < E2_22039); (i_22042 = (i_22042 + 1.0))) {
{
if (truthy(({ const Value t40238[] = {Value(i_22042)}; call(wet7_22035, undefined, t40238, uint32_t(1)); }))) {
{
(void)({ const double t40239 = (-1.0); put(G17_22040, Value((i_22042 + P16_22038)), Value(t40239)); t40239; });
continue;
}
}
double q2_22043 = i_22042;
while ((((q2_22043 + 1.0) < E2_22039) && !truthy(({ const Value t40240[] = {Value((q2_22043 + 1.0))}; call(wet7_22035, undefined, t40240, uint32_t(1)); })))) {
(q2_22043 = (q2_22043 + 1.0));
}
double wide4_22044 = ({ double t40245 = ({ double t40243 = ({ double t40241 = q2_22043; (t40241 - i_22042); }); (t40243 + ((i_22042 > (-P16_22038)) ? (1.0 - num(({ const Value t40242[] = {Value((i_22042 - 1.0)), Value((-1.0))}; call(edge6_22037, undefined, t40242, uint32_t(2)); }))) : 9.0)); }); (t40245 + ((q2_22043 < (E2_22039 - 1.0)) ? (1.0 - num(({ const Value t40244[] = {Value((q2_22043 + 1.0)), Value(1.0)}; call(edge6_22037, undefined, t40244, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t40246 = G17_22040; ({ const Value t40247[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_22044 / 8.0))))), Value((i_22042 + P16_22038)), Value(((q2_22043 + P16_22038) + 1.0))}; invoke(t40246, NM(176), SITE(25709), t40247, uint32_t(3)); }); });
(void)(i_22042 = q2_22043);
}
} }
Value d_22041 = Value(1000000000.0);
{ double i_22045 = (-P16_22038);
for (; (i_22045 < N8_22036); (i_22045 = (i_22045 + 1.0))) {
{
Value g_22046 = element(G17_22040, (i_22045 + P16_22038));
(void)(d_22041 = (less(g_22046, Value(0.0), 3) ? Value(Jmin(num(add(d_22041, Value(1.0))), num(g_22046))) : ({ Value t40250 = d_22041; add(t40250, (((i_22045 > (-P16_22038)) && less(element(G17_22040, ((i_22045 + P16_22038) - 1.0)), Value(0.0), 3)) ? ({ const Value t40249[] = {Value(i_22045), Value(1.0)}; call(edge6_22037, undefined, t40249, uint32_t(2)); }) : Value(1.0))); })));
if ((i_22045 >= 0.0)) {
(void)({ double t40252 = i_22045; ({ const Value t40251 = d_22041; put(RIM3_19576, Value(t40252), t40251); t40251; }); });
}
}
} }
(void)(d_22041 = Value(1000000000.0));
{ double i_22047 = (E2_22039 - 1.0);
for (; (i_22047 >= 0.0); (i_22047 = (i_22047 - 1.0))) {
{
Value g_22048 = element(G17_22040, (i_22047 + P16_22038));
(void)(d_22041 = (less(g_22048, Value(0.0), 3) ? Value(Jmin(num(add(d_22041, Value(1.0))), num(g_22048))) : ({ Value t40255 = d_22041; add(t40255, (((i_22047 < (E2_22039 - 1.0)) && less(element(G17_22040, ((i_22047 + P16_22038) + 1.0)), Value(0.0), 3)) ? ({ const Value t40254[] = {Value(i_22047), Value((-1.0))}; call(edge6_22037, undefined, t40254, uint32_t(2)); }) : Value(1.0))); })));
if (((i_22047 < N8_22036) && ({ Value t40256 = d_22041; less(t40256, element(RIM3_19576, i_22047), 0); }))) {
(void)({ double t40258 = i_22047; ({ const Value t40257 = d_22041; put(RIM3_19576, Value(t40258), t40257); t40257; }); });
}
}
} }
return undefined;
}
// function 66999
Value w2607(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23478 = c.fn->held_()[0];  Value t_23488 = c[0]; 
return ({ const Value t42858[] = {K_23478, t_23488}; call(G.greats_2174, undefined, t42858, uint32_t(2)); });
}
// function 67009
Value w2613(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_23479 = c.fn->held_()[0]; const Value W9_23508 = c.fn->held_()[1]; const Value H6_23509 = c.fn->held_()[2]; const double s2_23512 = num(c.fn->held_()[3]); const Value world_23480 = c.fn->held_()[4]; const double X_23507 = num(c.fn->held_()[5]); const Value towns2_23483 = c.fn->held_()[6]; const Value G17_23495 = c.fn->held_()[7]; Box* g_23505 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_23481 = c.fn->held_()[9];  Value K2_23515 = c[0]; Value P15_23516 = c[1]; 
if (equal(zr_23479, Value(150.0))) {
(void)f2615(K2_23515, P15_23516, W9_23508, H6_23509, s2_23512);
} else {
{
Value l_23517 = (equal(zr_23479, Value(480.0)) ? ({ const Value t42879[] = {world_23480, ({ const Value t42881 = ({ const Value t42880[] = {K2_23515, Value((X_23507 + (num(W9_23508) / 2.0)))}; call(G.townAt_397, undefined, t42880, uint32_t(2)); }); truthy(t42881) ? t42881 : element(towns2_23483, 0.0); }), G17_23495, Value(5.0), Value(3.0)}; call(G.once_396, undefined, t42879, uint32_t(5)); }) : Value(array())); Value o_23518 = ({ const Value t42882 = l_23517; ({ const Value t42883[] = {g_23505->v}; invoke(t42882, NM(372), SITE(27449), t42883, uint32_t(1)); }); });
(void)({ Value t42886 = (equal(o_23518, Value(4.0)) ? Value(4.0) : (less(o_23518, Value(0.0), 3) ? Value(0.0) : ({ Value t42885 = G.TOWER_2175; element(t42885, Jmod((Jmod(num(({ Value t42884 = add(g_23505->v, sd_23481); add(t42884, Value((equal(zr_23479, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2596(K2_23515, P15_23516, W9_23508, H6_23509, t42886, s2_23512, element(listed({TX(1959), TX(1960), TX(1961), TX(1962)}), o_23518)); });
}
}
return undefined;
}
// function 67129
Value w2625(const Call& c) { (void)c;   const double w_23576 = num(c.fn->held_()[0]); const double h4_23575 = num(c.fn->held_()[1]); const Value K3_23579 = c.fn->held_()[2];  Value e_23581 = c[0]; 
return listed({Value((((10.0 - (w_23576 / 2.0)) + 0.5) + (num(e_23581) * 1.07))), Value((h4_23575 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K3_23579, NM(148), SITE(27588))) * 2.0) - num(e_23581))))))});
}
// function 74516
Value w2765(const Call& c) { (void)c;   const Value c2_24516 = c.fn->held_()[0]; const Value PX_24520 = c.fn->held_()[1]; const Value PY_24521 = c.fn->held_()[2]; const Value world_24522 = c.fn->held_()[3];  const Value t45328 = listOf(c[0]); Value X_24563 = element(t45328, 0.0); Value z_24564 = element(t45328, 1.0); Value i_24565 = c[1]; 
return ({ const Value t45329 = c2_24516; const Value t45330 = element(t45329, (truthy(i_24565) ? TX(106) : TX(107))); ({ const Value t45331[] = {({ const Value t45332[] = {X_24563, z_24564}; call(PX_24520, undefined, t45332, uint32_t(2)); }), f2763(X_24563, z_24564, PY_24521, world_24522)}; call(t45330, t45329, t45331, uint32_t(2)); }); });
}
// function 80283
Value w2973(const Call& c) { (void)c;   const double a2_26381 = num(c.fn->held_()[0]);  Value __26383 = c[0]; Value k_26384 = c[1]; 
return listed({listed({Value(((a2_26381 + 0.3) + (num(k_26384) * 0.4))), Value(0.2)}), listed({Value(((a2_26381 + 0.3) + (num(k_26384) * 0.4))), Value(2.6)})});
}
// lev 84348
Value f3003(Value X_26675, Value K_26652, Value world_26659) { 
return ({ Value t49733 = ({ Value t49728; t49728 = ({ const Value t49730 = get(({ Value t49729 = get(K_26652, NM(389), SITE(31440)); element(t49729, get(K_26652, NM(390), SITE(31441))); }), NM(437), SITE(31442)); if (t49730.none()) goto L49727; get(t49730, NM(438), SITE(31443)); }); L49727: t49728; }); add(t49733, Value(Jmax(0.0, (num(({ const Value t49731 = world_26659; ({ const Value t49732[] = {X_26675}; invoke(t49731, NM(40), SITE(31444), t49732, uint32_t(1)); }); })) - 5.5)))); });
}
// fronts12 86995
Value f3087(Value K_27472) { Globals& G = *now_; 
Value t_27473 = ({ const Value t51456 = get(K_27472, NM(212), SITE(32329)); ({ const Value t51457[] = {Value(function(w3088, "", 1, {K_27472}, 2))}; invoke(t51456, NM(370), SITE(32330), t51457, uint32_t(1)); }); }); Value look7_27474 = ({ const Value t51461 = t_27473; !truthy(t51461) ? t51461 : get(get(({ const Value t51458 = get(K_27472, NM(144), SITE(32331)); ({ const Value t51459[] = {Value((num(({ Value t51460 = get(t_27473, NM(77), SITE(32332)); add(t51460, get(t_27473, NM(75), SITE(32333))); })) / 2.0))}; invoke(t51458, NM(112), SITE(32334), t51459, uint32_t(1)); }); }), NM(115), SITE(32335)), NM(116), SITE(32336)); });
if (equal(look7_27474, TX(2127))) {
{
(void)f2974(K_27472, 24.0, G.bayblock_6706, 0.95, G.ROOM7_2774);
(void)f3083(K_27472, t_27473);
}
} else {
if (equal(look7_27474, TX(2128))) {
(void)f2974(K_27472, 9.4, G.spanishhouse_6707, 0.95, G.ROOM7_2774);
} else {
if (equal(look7_27474, TX(2129))) {
(void)f2974(K_27472, 9.0, G.callehouse_6708, 0.95, G.ROOM7_2774);
} else {
(void)({ const Value t51462 = G.view6_2723; ({ const Value t51463[] = {K_27472}; invoke(t51462, NM(1391), SITE(32337), t51463, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3087(const Call& c) { (void)c;  return Value(f3087(c[0])); }
// lobby 88722
Value f3095(Value K_27559, Value i_27560, Value X_27561, Value m3_27562) { Globals& G = *now_; 
Value mat5_27564 = ({ const Value t51717[] = {K_27559}; call(G.near6_2426, undefined, t51717, uint32_t(1)); }); Value P15_27565 = ({ const Value t51718[] = {K_27559, ({ const Value t51719 = K_27559; ({ const Value t51720[] = {X_27561, Value(60.0)}; invoke(t51719, NM(311), SITE(32477), t51720, uint32_t(2)); }); }), add(({ const Value t51721 = K_27559; ({ const Value t51722[] = {({ const Value t51723 = get(K_27559, NM(144), SITE(32478)); ({ const Value t51724[] = {add(X_27561, Value(24.0))}; invoke(t51723, NM(40), SITE(32479), t51724, uint32_t(1)); }); }), Value(60.0)}; invoke(t51721, NM(312), SITE(32480), t51722, uint32_t(2)); }); }), Value(1.0)), m3_27562, ({ const Value t51725 = K_27559; ({ const Value t51726[] = {get(K_27559, NM(48), SITE(32481)), Value(0.7)}; invoke(t51725, NM(248), SITE(32482), t51726, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t51718, uint32_t(5)); }); const Value t51727 = K_27559; needObject(t51727); Value L3_27566 = get(t51727, NM(186), SITE(32483));
(void)({ const double t51728 = 0.9; set(get(K_27559, NM(154), SITE(32484)), NM(177), Value(t51728), SITE(32485)); t51728; });
double w_27567 = 34.0; Value lit7_27568 = ({ const Value t51729 = L3_27566; ({ const Value t51730[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51729, NM(126), SITE(32486), t51730, uint32_t(4)); }); });
(void)({ const Value t51731 = P15_27565; ({ const Value t51732[] = {Value(4.0), Value(0.0), Value(w_27567), Value(6.4), ({ const Value t51733[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_27564, undefined, t51733, uint32_t(1)); })}; invoke(t51731, NM(107), SITE(32487), t51732, uint32_t(5)); }); });
(void)({ const Value t51734 = P15_27565; ({ const Value t51735[] = {Value(5.4), Value(0.3), Value((w_27567 - 2.8)), Value(4.8), ({ const Value t51736 = K_27559; ({ const Value t51737[] = {({ const Value t51738 = K_27559; ({ const Value t51739[] = {({ const Value t51740 = L3_27566; ({ const Value t51741[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t51740, NM(282), SITE(32488), t51741, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit7_27568)))}; invoke(t51738, NM(249), SITE(32489), t51739, uint32_t(3)); }); })}; invoke(t51736, NM(248), SITE(32490), t51737, uint32_t(1)); }); })}; invoke(t51734, NM(107), SITE(32491), t51735, uint32_t(5)); }); });
(void)f271(K_27559, P15_27565, Value(5.4), 0.3, (w_27567 - 2.8), 4.8, i_27560, lit7_27568);
(void)({ const Value t51742 = P15_27565; ({ const Value t51743[] = {({ const Value t51744 = global(NM(169), SITE(32492)); ({ const Value t51745[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3097, "", 2, {}, 2))}; invoke(t51744, NM(125), SITE(32493), t51745, uint32_t(2)); }); }), ({ const Value t51746[] = {G.CREAM6_2790}; call(mat5_27564, undefined, t51746, uint32_t(1)); }), Value(1.1)}; invoke(t51742, NM(261), SITE(32494), t51743, uint32_t(3)); }); });
(void)({ const Value t51747 = P15_27565; ({ const Value t51748[] = {Value(2.6), Value(6.2), Value((w_27567 + 2.8)), Value(0.8), ({ const Value t51749[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_27564, undefined, t51749, uint32_t(1)); })}; invoke(t51747, NM(107), SITE(32495), t51748, uint32_t(5)); }); });
(void)({ const Value t51750 = P15_27565; ({ const Value t51751[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t51752[] = {({ Value t51753 = G.SHADE_2669; element(t51753, double(i32((num(f3096(1.0, K_27559, i_27560)) * 6.0)) | i32(0.0))); })}; call(mat5_27564, undefined, t51752, uint32_t(1)); })}; invoke(t51750, NM(260), SITE(32496), t51751, uint32_t(2)); }); });
(void)({ const Value t51754 = P15_27565; ({ const Value t51755[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t51756[] = {G.CREAM6_2790}; call(mat5_27564, undefined, t51756, uint32_t(1)); }), Value(2.0)}; invoke(t51754, NM(261), SITE(32497), t51755, uint32_t(3)); }); });
Value t_27569 = ({ Value t51757 = G.RESORTS_2803; element(t51757, Jmod((double(i32(num(i_27560)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_27573 = ({ Value t51759 = G.NEON3_2424; element(t51759, ({ Value t51758 = listed({TX(2107), TX(2109), TX(2032), TX(2108)}); element(t51758, double(i32((num(f3096(2.0, K_27559, i_27560)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t51760[] = {K_27559, P15_27565, t_27569, Value(21.0), Value(7.4), Value(1.5), ({ const Value t51761 = K_27559; ({ const Value t51762[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_27573, ({ const Value t51763[] = {get(L3_27566, NM(218), SITE(32498)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t51763, uint32_t(3)); })}; invoke(t51761, NM(249), SITE(32499), t51762, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2432, undefined, t51760, uint32_t(8)); });
}
for (Walk t51764(listed({Value(2.0), Value(40.0), Value(43.4)})); t51764.next();) { Value a2_27574 = t51764.now();
(void)({ double t51767 = (9.0 + (4.0 * num(({ const Value t51765[] = {i_27560, Value(double(i32(num(a2_27574)) | i32(0.0)))}; call(G.hash_228, undefined, t51765, uint32_t(2)); })))); double t51768 = double(i32(num(add(Value((num(i_27560) * 3.0)), a2_27574))) & i32(1023.0)); f3015(K_27559, P15_27565, a2_27574, Value(t51767), Value(t51768), ({ const Value t51766[] = {G.LEAF3_2789}; call(mat5_27564, undefined, t51766, uint32_t(1)); }), TX(2091)); });
}
{ double e_27575 = 0.0;
for (; (e_27575 < 5.0); (e_27575 = (e_27575 + 1.0))) {
(void)({ const Value t51770 = P15_27565; ({ const Value t51771[] = {Value((39.6 + (e_27575 * 1.5))), Value(0.5), Value(0.85), ({ const Value t51772[] = {(truthy(double(i32(e_27575) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_27564, undefined, t51772, uint32_t(1)); }), Value(false)}; invoke(t51770, NM(246), SITE(32500), t51771, uint32_t(5)); }); });
} }
for (Walk t51773(listed({listed({Value(7.0), ({ Value t51775 = listed({TX(228), TX(2006), TX(228), TX(2098)}); element(t51775, double(i32((num(f3096(3.0, K_27559, i_27560)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t51776 = listed({TX(2098), TX(228), TX(2006)}); element(t51776, double(i32((num(f3096(4.0, K_27559, i_27560)) * 3.0)) | i32(0.0))); })})})); t51773.next();) { const Value t51774 = listOf(t51773.now()); Value a2_27576 = element(t51774, 0.0); Value k_27577 = element(t51774, 1.0);
(void)({ const Value t51777 = K_27559; ({ const Value t51778[] = {made(SHAPE(460), {k_27577, add(X_27561, a2_27576), Value(1.0), Value(0.0), Value(4.6), ({ Value t51780 = G.COATS4_2678; element(t51780, ({ double t51779 = double(i32(num(add(Value((num(f3096(5.0, K_27559, i_27560)) * 8.0)), a2_27576))) | i32(0.0)); Jmod(t51779, num(lengthOf(G.COATS4_2678, SITE(32501)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_27559, NM(144), SITE(32502)), NM(40), SITE(32503))}; invoke(t51777, NM(1501), SITE(32504), t51778, uint32_t(3)); }); });
}
if (less(get(L3_27566, NM(367), SITE(32505)), Value((-20.0)), 1)) {
{ double e_27578 = 0.0;
for (; (e_27578 < 4.0); (e_27578 = (e_27578 + 1.0))) {
(void)({ const Value t51782 = K_27559; ({ const Value t51783[] = {({ Value t51784 = add(X_27561, Value(15.0)); add(t51784, Value((e_27578 * 4.0))); }), Value(59.0), ({ Obj* t51785 = object(4); copyInto(t51785, ({ const Value t51786 = K_27559; ({ const Value t51787[] = {Value(double(i32(({ double t51788 = (num(i_27560) * 5.0); (t51788 + e_27578); })) & i32(4095.0)))}; invoke(t51786, NM(368), SITE(32506), t51787, uint32_t(1)); }); })); t51785->put(NM(86), (truthy(e_27578) ? ({ 0.0; undefined; }) : TX(2139))); t51785->put(NM(139), Value((truthy(double(i32(e_27578) & i32(1.0))) ? 1.0 : (-1.0)))); t51785->put(NM(57), ((e_27578 == 2.0) ? TX(2140) : ({ 0.0; undefined; }))); Value{t51785}; })}; invoke(t51782, NM(151), SITE(32507), t51783, uint32_t(3)); }); });
} }
}
if (less(get(L3_27566, NM(218), SITE(32508)), Value(0.01), 1)) {
(void)({ const Value t51789[] = {K_27559, ({ const Value t51790 = P15_27565; ({ const Value t51791[] = {Value(21.0)}; invoke(t51790, NM(108), SITE(32509), t51791, uint32_t(1)); }); }), ({ const Value t51792 = P15_27565; ({ const Value t51793[] = {Value(3.0)}; invoke(t51792, NM(256), SITE(32510), t51793, uint32_t(1)); }); }), Value((16.0 * num(get(P15_27565, NM(250), SITE(32511))))), G.WARM19_2788, Value((0.2 * num(lit7_27568)))}; call(G.glow3_2430, undefined, t51789, uint32_t(6)); });
}
return undefined;
}
// y 91665
Value f3158(double X_28008, Value K_27995, Value Q5_27996, double drop3_27999, Value z_27997) { 
return ({ const Value t52737 = K_27995; ({ const Value t52738[] = {Value((num(({ const Value t52739 = Q5_27996; ({ const Value t52740[] = {Value(X_28008)}; invoke(t52739, NM(381), SITE(33220), t52740, uint32_t(1)); }); })) - drop3_27999)), z_27997}; invoke(t52737, NM(312), SITE(33221), t52738, uint32_t(2)); }); });
}
// edge5 91692
Value f3162(double d2_28036, double n3_28024, double i0_28023, double dx_28022, Value ys_28026, Value c2_28015, double top3_28025, Value Q5_28011, Value z_28012, Value bottom2_28029, Value PX_28018) { Globals& G = *now_; 
{ double i_28037 = 0.0;
for (; (i_28037 < n3_28024); (i_28037 = (i_28037 + 1.0))) {
{
double X_28038 = ((i0_28023 + i_28037) * dx_28022); Value y_28039 = element(ys_28026, i_28037);
(void)({ const Value t52797 = c2_28015; const Value t52798 = element(t52797, (truthy(i_28037) ? TX(106) : TX(107))); ({ const Value t52799[] = {f3161(i_28037, PX_28018, i0_28023, dx_28022, z_28012), (less(y_28039, Value(top3_28025), 2) ? Value(top3_28025) : (less(({ const Value t52801 = Q5_28011; ({ const Value t52802[] = {Value(X_28038), z_28012}; invoke(t52801, NM(264), SITE(33266), t52802, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_28029 : Value((num(y_28039) - (d2_28036 * (1.0 + (0.7 * num(({ const Value t52800[] = {get(Q5_28011, NM(131), SITE(33265)), Value(7201.0), Value((X_28038 / (9.0 + (num(z_28012) * 0.04))))}; call(G.noise_229, undefined, t52800, uint32_t(3)); })))))))))}; call(t52798, t52797, t52799, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 92270
Value w3231(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28412 = c.fn->held_()[0]; const double z_28414 = num(c.fn->held_()[1]); const Value Q5_28413 = c.fn->held_()[2]; const Value U2_28415 = c.fn->held_()[3];   
const Value t53679 = K_28412; needObject(t53679); Value c2_28416 = get(t53679, NM(154), SITE(33816)); const Value t53681 = listOf(({ const Value t53680[] = {K_28412, Value(z_28414), Value(3.0)}; call(G.span3_2934, undefined, t53680, uint32_t(3)); })); Value x02_28417 = element(t53681, 0.0); Value x12_28418 = element(t53681, 1.0); double a2_28419 = Jmax(num(x02_28417), num(({ const Value t53682 = Q5_28413; ({ const Value t53683[] = {Value(z_28414)}; invoke(t53682, NM(120), SITE(33817), t53683, uint32_t(1)); }); }))); double b_28420 = Jmin(num(x12_28418), num(({ const Value t53684 = Q5_28413; ({ const Value t53685[] = {Value(z_28414)}; invoke(t53684, NM(121), SITE(33818), t53685, uint32_t(1)); }); })));
if ((b_28420 <= a2_28419)) {
return undefined;
}
(void)({ const Value t53686 = c2_28416; invoke(t53686, NM(174), SITE(33819), nullptr, uint32_t(0)); });
{ double X_28421 = (std::ceil((a2_28419 / 2.4)) * 2.4);
for (; (X_28421 < b_28420); (void)(X_28421 = (X_28421 + 2.4))) {
{
(void)({ const Value t53688 = c2_28416; ({ const Value t53689[] = {({ const Value t53690 = K_28412; ({ const Value t53691[] = {Value(X_28421), Value(z_28414)}; invoke(t53690, NM(311), SITE(33820), t53691, uint32_t(2)); }); }), ({ const Value t53692 = K_28412; ({ const Value t53693[] = {add(({ const Value t53694 = Q5_28413; ({ const Value t53695[] = {Value(X_28421)}; invoke(t53694, NM(381), SITE(33821), t53695, uint32_t(1)); }); }), Value(0.3)), Value(z_28414)}; invoke(t53692, NM(312), SITE(33822), t53693, uint32_t(2)); }); })}; invoke(t53688, NM(181), SITE(33823), t53689, uint32_t(2)); }); });
(void)({ const Value t53696 = c2_28416; ({ const Value t53697[] = {({ const Value t53698 = K_28412; ({ const Value t53699[] = {Value(X_28421), Value(z_28414)}; invoke(t53698, NM(311), SITE(33824), t53699, uint32_t(2)); }); }), ({ const Value t53700 = K_28412; ({ const Value t53701[] = {add(({ const Value t53702 = Q5_28413; ({ const Value t53703[] = {Value(X_28421)}; invoke(t53702, NM(381), SITE(33825), t53703, uint32_t(1)); }); }), Value(1.4)), Value(z_28414)}; invoke(t53700, NM(312), SITE(33826), t53701, uint32_t(2)); }); })}; invoke(t53696, NM(180), SITE(33827), t53697, uint32_t(2)); }); });
}
} }
for (Walk t53704(listed({Value(0.85), Value(1.4)})); t53704.next();) { Value h4_28422 = t53704.now();
{
(void)({ const Value t53705 = c2_28416; ({ const Value t53706[] = {({ const Value t53707 = K_28412; ({ const Value t53708[] = {Value(a2_28419), Value(z_28414)}; invoke(t53707, NM(311), SITE(33828), t53708, uint32_t(2)); }); }), ({ const Value t53709 = K_28412; ({ const Value t53710[] = {add(({ const Value t53711 = Q5_28413; ({ const Value t53712[] = {Value(a2_28419)}; invoke(t53711, NM(381), SITE(33829), t53712, uint32_t(1)); }); }), h4_28422), Value(z_28414)}; invoke(t53709, NM(312), SITE(33830), t53710, uint32_t(2)); }); })}; invoke(t53705, NM(181), SITE(33831), t53706, uint32_t(2)); }); });
{ double X_28423 = (std::ceil((a2_28419 / 12.0)) * 12.0);
for (; (X_28423 < b_28420); (void)(X_28423 = (X_28423 + 12.0))) {
(void)({ const Value t53714 = c2_28416; ({ const Value t53715[] = {({ const Value t53716 = K_28412; ({ const Value t53717[] = {Value(X_28423), Value(z_28414)}; invoke(t53716, NM(311), SITE(33832), t53717, uint32_t(2)); }); }), ({ const Value t53718 = K_28412; ({ const Value t53719[] = {add(({ const Value t53720 = Q5_28413; ({ const Value t53721[] = {Value(X_28423)}; invoke(t53720, NM(381), SITE(33833), t53721, uint32_t(1)); }); }), h4_28422), Value(z_28414)}; invoke(t53718, NM(312), SITE(33834), t53719, uint32_t(2)); }); })}; invoke(t53714, NM(180), SITE(33835), t53715, uint32_t(2)); }); });
} }
(void)({ const Value t53722 = c2_28416; ({ const Value t53723[] = {({ const Value t53724 = K_28412; ({ const Value t53725[] = {Value(b_28420), Value(z_28414)}; invoke(t53724, NM(311), SITE(33836), t53725, uint32_t(2)); }); }), ({ const Value t53726 = K_28412; ({ const Value t53727[] = {add(({ const Value t53728 = Q5_28413; ({ const Value t53729[] = {Value(b_28420)}; invoke(t53728, NM(381), SITE(33837), t53729, uint32_t(1)); }); }), h4_28422), Value(z_28414)}; invoke(t53726, NM(312), SITE(33838), t53727, uint32_t(2)); }); })}; invoke(t53722, NM(180), SITE(33839), t53723, uint32_t(2)); }); });
}
}
(void)({ const Value t53734 = ({ const Value t53730 = K_28412; ({ const Value t53731[] = {({ const Value t53732 = U2_28415; ({ const Value t53733[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t53732, NM(663), SITE(33840), t53733, uint32_t(1)); }); }), Value(0.85)}; invoke(t53730, NM(248), SITE(33841), t53731, uint32_t(2)); }); }); set(c2_28416, NM(173), t53734, SITE(33842)); t53734; });
(void)({ const double t53735 = 1.0; set(c2_28416, NM(177), Value(t53735), SITE(33843)); t53735; });
(void)({ const Value t53736 = c2_28416; invoke(t53736, NM(178), SITE(33844), nullptr, uint32_t(0)); });
return undefined;
}
// function 92312
Value w3240(const Call& c) { (void)c;   const Value K_28424 = c.fn->held_()[0]; const Value Q5_28425 = c.fn->held_()[1];   
return f3251(K_28424, Q5_28425, 48.0, 1.0, 4.2, 74.0);
}
// function 92312
Value w3241(const Call& c) { (void)c;   const Value K_28424 = c.fn->held_()[0]; const Value Q5_28425 = c.fn->held_()[1];   
return f3251(K_28424, Q5_28425, 51.4, (-1.0), 3.6, 96.0);
}
// F6 92496
Value f3258(double z_28589, Value q2_28590, double u_28591, Value mixc17_28569, Value fog_28581, Value L3_28567) { 
return ({ const Value t54254[] = {f3257(q2_28590, mixc17_28569, L3_28567), fog_28581, Value(u_28591)}; call(mixc17_28569, undefined, t54254, uint32_t(3)); });
}
// Y 93063
Value f3306(Value p_28959, Value K_28928, Value G17_28938) { 
return ({ const Value t55240 = K_28928; ({ const Value t55241[] = {add(G17_28938, element(p_28959, 2.0)), element(p_28959, 1.0)}; invoke(t55240, NM(312), SITE(34728), t55241, uint32_t(2)); }); });
}
// function 97121
Value w3486(const Call& c) { (void)c;   const Value c2_30238 = c.fn->held_()[0]; const Value x_30249 = c.fn->held_()[1]; const double u_30250 = num(c.fn->held_()[2]); const Value far7_30245 = c.fn->held_()[3]; const Value base10_30253 = c.fn->held_()[4];  Value r_30287 = c[0]; Value i_30288 = c[1]; 
return ({ const Value t57976 = c2_30238; const Value t57977 = element(t57976, (truthy(i_30288) ? TX(106) : TX(107))); ({ const Value t57978[] = {add(x_30249, Value((num(r_30287) * u_30250))), Value((f3482((f3483(r_30287, far7_30245) - 380.0), base10_30253, u_30250) - 0.3))}; call(t57977, t57976, t57978, uint32_t(2)); }); });
}
// mist3 97451
Value f3516(Value K_30556, Value n3_30557, Value z_30558, Value i0_30559, Value N8_30560, Value x02_30561, Value dx_30562, Value SP_30563, Value Y_30564) { Globals& G = *now_; 
const Value t58472 = K_30556; needObject(t58472); Value c2_30565 = get(t58472, NM(154), SITE(36723)); Value L3_30566 = get(t58472, NM(186), SITE(36724)); Value css12_30567 = get(t58472, NM(248), SITE(36725)); Value mixc17_30568 = get(t58472, NM(249), SITE(36726)); Value here3_30569 = get(t58472, NM(145), SITE(36727)); Value t_30570 = ({ const Value t58473[] = {K_30556}; call(G.hourOf_3148, undefined, t58473, uint32_t(1)); }); double dawn_30571 = ({ Value t58476 = ({ const Value t58474[] = {t_30570, Value(3.5), Value(5.8)}; call(G.ease_227, undefined, t58474, uint32_t(3)); }); (num(t58476) * (1.0 - num(({ const Value t58475[] = {t_30570, Value(7.6), Value(10.0)}; call(G.ease_227, undefined, t58475, uint32_t(3)); })))); }); Value sd_30572 = get(get(K_30556, NM(144), SITE(36728)), NM(131), SITE(36729)); double G17_30573 = (num(z_30558) * 0.6); Value T5_30574 = ({ const Value t58477 = K_30556; ({ const Value t58478[] = {add(TX(2247), n3_30557), Value(1.2)}; invoke(t58477, NM(380), SITE(36730), t58478, uint32_t(2)); }); });
(void)({ const Value t58479 = c2_30565; invoke(t58479, NM(31), SITE(36731), nullptr, uint32_t(0)); });
(void)({ const Value t58483 = ({ const Value t58480[] = {({ const Value t58481[] = {get(L3_30566, NM(289), SITE(36732)), ({ const Value t58482[] = {get(L3_30566, NM(48), SITE(36733)), G.WHITE24_3139, Value((0.8 * num(get(L3_30566, NM(278), SITE(36734)))))}; call(mixc17_30568, undefined, t58482, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_30566, NM(278), SITE(36735))))))}; call(mixc17_30568, undefined, t58481, uint32_t(3)); })}; call(css12_30567, undefined, t58480, uint32_t(1)); }); set(c2_30565, NM(25), t58483, SITE(36736)); t58483; });
{ Box* i_30575 = box(Value((std::floor((((num(i0_30559) * num(dx_30562)) - num(T5_30574)) / G17_30573)) - 1.0)));
for (bool t58484 = false;; t58484 = true) { if (t58484) { i_30575 = box(i_30575->v); (i_30575->v = Value((num(i_30575->v) + 1.0)));
 } if (!({ Value t58485 = i_30575->v; less(t58485, Value((std::ceil((((num(add(i0_30559, N8_30560)) * num(dx_30562)) - num(T5_30574)) / G17_30573)) + 1.0)), 2); })) break;
{
Value X_30577 = add(Value((num(({ Value t58486 = i_30575->v; add(t58486, f3517(1.0, sd_30572, n3_30557, i_30575)); })) * G17_30573)), T5_30574); double a2_30578 = ({ double t58493 = ({ double t58492 = ({ Value t58490 = ({ const Value t58487 = get(K_30556, NM(144), SITE(36737)); ({ const Value t58488[] = {X_30577, Value(function(w3518, "", 1, {}, 2))}; invoke(t58487, NM(317), SITE(36738), t58488, uint32_t(2)); }); }); (num(t58490) * ({ double t58489 = ((0.06 + (0.6 * dawn_30571)) + (0.42 * num(get(here3_30569, NM(508), SITE(36739))))); (t58489 + (0.2 * num(get(here3_30569, NM(201), SITE(36740))))); })); }); (t58492 * ({ double t58491 = (0.4 + (0.6 * num(get(L3_30566, NM(278), SITE(36741))))); (t58491 + (0.2 * num(get(L3_30566, NM(340), SITE(36742))))); })); }); (t58493 - (num(f3517(0.0, sd_30572, n3_30557, i_30575)) * 0.5)); });
if ((a2_30578 < 0.04)) {
continue;
}
Value x_30579 = ({ const Value t58494 = K_30556; ({ const Value t58495[] = {X_30577, z_30558}; invoke(t58494, NM(311), SITE(36743), t58495, uint32_t(2)); }); }); Value j_30580 = ({ const Value t58496[] = {Value(Jround(((num(x_30579) - num(x02_30561)) / num(SP_30563)))), Value(0.0), Value((num(N8_30560) - 1.0))}; call(G.clamp4_224, undefined, t58496, uint32_t(3)); }); double foot8_30581 = ({ Value t58501 = get(K_30556, NM(309), SITE(36744)); Jmin(num(t58501), num(({ const Value t58497 = K_30556; ({ const Value t58498[] = {Value((num(({ const Value t58499 = get(K_30556, NM(144), SITE(36745)); ({ const Value t58500[] = {X_30577}; invoke(t58499, NM(40), SITE(36746), t58500, uint32_t(1)); }); })) - 1.0)), z_30558}; invoke(t58497, NM(312), SITE(36747), t58498, uint32_t(2)); }); }))); }); Value y_30582 = ({ const Value t58502[] = {Value(foot8_30581), element(Y_30564, j_30580), Value((0.15 + (0.4 * num(f3517(2.0, sd_30572, n3_30557, i_30575)))))}; call(G.mix3_225, undefined, t58502, uint32_t(3)); }); double w_30583 = (50.0 + (100.0 * num(f3517(3.0, sd_30572, n3_30557, i_30575)))); double h4_30584 = (4.0 + (6.0 * num(f3517(4.0, sd_30572, n3_30557, i_30575))));
if ((less(x_30579, Value((num(get(get(K_30556, NM(107), SITE(36748)), NM(7), SITE(36749))) - w_30583)), 0) || less(x_30579, add(get(K_30556, NM(315), SITE(36750)), Value(w_30583)), 1))) {
continue;
}
for (Walk t58503(listed({Value(1.0), Value(0.7), Value(0.44)})); t58503.next();) { Value q2_30587 = t58503.now();
{
(void)({ const double t58504 = (Jmin(0.5, a2_30578) * 0.4); set(c2_30565, NM(45), Value(t58504), SITE(36751)); t58504; });
(void)({ const Value t58505 = c2_30565; invoke(t58505, NM(174), SITE(36752), nullptr, uint32_t(0)); });
(void)({ const Value t58506 = c2_30565; ({ const Value t58507[] = {Value((num(x_30579) - (w_30583 * num(q2_30587)))), y_30582}; invoke(t58506, NM(181), SITE(36753), t58507, uint32_t(2)); }); });
(void)({ const Value t58508 = c2_30565; ({ const Value t58509[] = {Value((num(x_30579) - ((w_30583 * 0.5) * num(q2_30587)))), Value((num(y_30582) - ((h4_30584 * num(q2_30587)) * 1.3))), add(x_30579, Value(((w_30583 * 0.1) * num(q2_30587)))), Value((num(y_30582) - (h4_30584 * num(q2_30587)))), add(x_30579, Value((w_30583 * num(q2_30587)))), add(y_30582, Value((h4_30584 * 0.15)))}; invoke(t58508, NM(228), SITE(36754), t58509, uint32_t(6)); }); });
(void)({ const Value t58510 = c2_30565; ({ const Value t58511[] = {add(x_30579, Value(((w_30583 * 0.4) * num(q2_30587)))), add(y_30582, Value(((h4_30584 * 0.7) * num(q2_30587)))), Value((num(x_30579) - ((w_30583 * 0.5) * num(q2_30587)))), add(y_30582, Value(((h4_30584 * 0.6) * num(q2_30587)))), Value((num(x_30579) - (w_30583 * num(q2_30587)))), y_30582}; invoke(t58510, NM(228), SITE(36755), t58511, uint32_t(6)); }); });
(void)({ const Value t58512 = c2_30565; invoke(t58512, NM(176), SITE(36756), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t58513 = c2_30565; invoke(t58513, NM(38), SITE(36757), nullptr, uint32_t(0)); });
return undefined;
}
// function 98039
Value w3568(const Call& c) { (void)c;     Value v_30991 = c[0]; 
return Value((num(v_30991) * 0.9));
}
// either3 98682
Value f3646(Value k_31469, Value A3_31466, Value B13_31467) { 
return ({ const Value t60701 = element(A3_31466, k_31469); truthy(t60701) ? t60701 : element(B13_31467, k_31469); });
}
// function 99704
Value w3721(const Call& c) { Globals& G = *now_; (void)c;   const double a2_32087 = num(c.fn->held_()[0]); const Value wheel6_32092 = c.fn->held_()[1]; const double h4_32088 = num(c.fn->held_()[2]);  Value e_32093 = c[0]; 
return listed({listed({Value((a2_32087 - (0.5 * std::cos(num(add(wheel6_32092, Value(((num(e_32093) * G.TAU54_3138) / 6.0)))))))), Value(((h4_32088 + 0.3) - (0.5 * std::sin(num(add(wheel6_32092, Value(((num(e_32093) * G.TAU54_3138) / 6.0))))))))}), listed({Value((a2_32087 + (0.5 * std::cos(num(add(wheel6_32092, Value(((num(e_32093) * G.TAU54_3138) / 6.0)))))))), Value(((h4_32088 + 0.3) + (0.5 * std::sin(num(add(wheel6_32092, Value(((num(e_32093) * G.TAU54_3138) / 6.0))))))))})});
}
// function 104312
Value w3863(const Call& c) { (void)c;     Value t_33320 = c[0]; 
return get(t_33320, NM(197), SITE(39874));
}
// arch 105893
Value f4011(Value q2_34182, double n3_34183) { if (missing(n3_34183)) n3_34183 = 24.0; 
double a2_34184 = ((-num(get(q2_34182, NM(1688), SITE(41020)))) - 1.0); Value b_34185 = add(get(q2_34182, NM(1689), SITE(41021)), Value(1.0)); double m3_34186 = (num(add(Value(a2_34184), b_34185)) / 2.0); double r_34187 = ((num(b_34185) - a2_34184) / 2.0); Value l_34188 = listed({listed({Value(a2_34184), Value(0.0)})});
{ double i_34189 = 0.0;
for (; (i_34189 <= n3_34183); (i_34189 = (i_34189 + 1.0))) {
{
double u_34190 = (-std::cos(((M_PI * i_34189) / n3_34183)));
(void)({ const Value t66118 = l_34188; ({ const Value t66119[] = {listed({Value((m3_34186 + (r_34187 * u_34190))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_34190 * u_34190)))), 0.92))))})}; invoke(t66118, NM(2), SITE(41022), t66119, uint32_t(1)); }); });
}
} }
(void)({ const Value t66120 = l_34188; ({ const Value t66121[] = {listed({b_34185, Value(0.0)})}; invoke(t66120, NM(2), SITE(41023), t66121, uint32_t(1)); }); });
return l_34188;
}
// mouth 105919
Value f4013(Value sc_34198, Value L3_34199, Value out10_34200, Value t_34201, Value m3_34202, Value dir_34203) { Globals& G = *now_; 
Value w_34204 = get(sc_34198, NM(4), SITE(41032)); Value B13_34205 = ({ const Value t66128[] = {w_34204, t_34201}; call(G.styleOf_3543, undefined, t66128, uint32_t(2)); }); Value C6_34206 = construct(global(NM(412), SITE(41033)), nullptr, uint32_t(0)); Value P15_34208 = f4014(Value(0.0), C6_34206, sc_34198, m3_34202, dir_34203, out10_34200); double sd_34209 = double(i32(Jround(num(m3_34202))) & i32(1023.0)); Value wall5_34210 = ({ const Value t66129 = sc_34198; ({ const Value t66130[] = {get(B13_34205, NM(356), SITE(41034))}; invoke(t66129, NM(966), SITE(41035), t66130, uint32_t(1)); }); }); Value at15_34211 = Value(function(w4015, "at15", 2, {P15_34208, out10_34200, C6_34206, sc_34198, m3_34202, dir_34203}, 2));
Value A3_34215 = f4011(P15_34208, MISSING); double l_34216 = (({ double t66131 = (-num(get(P15_34208, NM(1688), SITE(41036)))); (t66131 - G.WING_3528); }) - 0.9); Value r_34217 = add(({ Value t66132 = get(P15_34208, NM(1689), SITE(41037)); add(t66132, Value(G.WING_3528)); }), Value(0.9)); double mid5_34218 = (num(add(Value(l_34216), r_34217)) / 2.0); double wide4_34219 = (num(r_34217) - l_34216);
double half5_34221 = ((num(({ Value t66133 = get(P15_34208, NM(1688), SITE(41038)); add(t66133, get(P15_34208, NM(1689), SITE(41039))); })) / 2.0) + 1.0); double am_34222 = (num(({ double t66134 = (-num(get(P15_34208, NM(1688), SITE(41040)))); add(Value(t66134), get(P15_34208, NM(1689), SITE(41041))); })) / 2.0); double SPRING_34223 = 2.75; double side__34224 = (half5_34221 + (num(get(B13_34205, NM(1730), SITE(41042))) * 0.5));
double top3_34225 = (G.TOP5_3530 + 0.75); Value rows4_34226 = Value(array());
{ Value y_34250 = Value(0.0);
for (; less(y_34250, Value((top3_34225 - 0.02)), 0); (void)(y_34250 = ({ Value t66135 = y_34250; add(t66135, get(B13_34205, NM(1731), SITE(41043))); }))) {
(void)({ const Value t66137 = rows4_34226; ({ const Value t66138[] = {listed({y_34250, Value(Jmin(top3_34225, num(({ Value t66139 = y_34250; add(t66139, get(B13_34205, NM(1731), SITE(41044))); }))))})}; invoke(t66137, NM(2), SITE(41045), t66138, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows4_34226, SITE(41046)), Value(1.0), 1) && ({ double t66141 = ({ Value t66140 = element(element(rows4_34226, (num(lengthOf(rows4_34226, SITE(41047))) - 1.0)), 1.0); (num(t66140) - num(element(element(rows4_34226, (num(lengthOf(rows4_34226, SITE(41048))) - 1.0)), 0.0))); }); (t66141 < (num(get(B13_34205, NM(1731), SITE(41049))) * 0.4)); }))) {
{
(void)({ const double t66142 = top3_34225; put(element(rows4_34226, (num(lengthOf(rows4_34226, SITE(41050))) - 2.0)), Value(1.0), Value(t66142)); t66142; });
(void)({ const Value t66143 = rows4_34226; invoke(t66143, NM(217), SITE(41051), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t66144 = rows4_34226; ({ const Value t66145[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t66144, NM(1002), SITE(41052), t66145, uint32_t(1)); }); });
(void)({ const Value t66146 = rows4_34226; ({ const Value t66147[] = {Value(function(w4020, "", 2, {B13_34205, at15_34211, wall5_34210, Value(l_34216), r_34217, Value(am_34222), Value(side__34224), Value(SPRING_34223), Value(sd_34209), L3_34199}, 2))}; invoke(t66146, NM(21), SITE(41053), t66147, uint32_t(1)); }); });
if (truthy(get(B13_34205, NM(656), SITE(41054)))) {
{
double h4_34271 = Jmin((wide4_34219 * 0.3), 5.0);
(void)({ Value t66152 = ({ const Value t66148[] = {Value((mid5_34218 - h4_34271)), Value(top3_34225)}; call(at15_34211, undefined, t66148, uint32_t(2)); }); Value t66153 = ({ const Value t66149[] = {Value((mid5_34218 + h4_34271)), Value(top3_34225)}; call(at15_34211, undefined, t66149, uint32_t(2)); }); Value t66154 = ({ const Value t66150[] = {Value((mid5_34218 + h4_34271)), Value((top3_34225 + 0.7))}; call(at15_34211, undefined, t66150, uint32_t(2)); }); Value t66155 = ({ const Value t66151[] = {Value((mid5_34218 - h4_34271)), Value((top3_34225 + 0.7))}; call(at15_34211, undefined, t66151, uint32_t(2)); }); f4018(t66152, t66153, t66154, t66155, f4017(wall5_34210, Value(90.0), 0.0, 9.0, B13_34205, sd_34209), L3_34199); });
}
}
double N8_34227 = (num(lengthOf(A3_34215, SITE(41055))) - 1.0); double ef_34229 = ((-0.45) - num(get(B13_34205, NM(951), SITE(41056))));
{ double i_34282 = 0.0;
for (; (i_34282 < N8_34227); (i_34282 = (i_34282 + 1.0))) {
{
const Value t66157 = listOf(element(A3_34215, i_34282)); Value x02_34283 = element(t66157, 0.0); Value y02_34284 = element(t66157, 1.0); const Value t66158 = listOf(element(A3_34215, (i_34282 + 1.0))); Value x12_34285 = element(t66158, 0.0); Value y12_34286 = element(t66158, 1.0); double parts4_34287 = (((i_34282 == 0.0) || (i_34282 == (N8_34227 - 1.0))) ? 3.0 : 1.0);
{ double k_34288 = 0.0;
for (; (k_34288 < parts4_34287); (k_34288 = (k_34288 + 1.0))) {
{
double u0_34289 = (k_34288 / parts4_34287); double u1_34290 = ((k_34288 + 1.0) / parts4_34287); Value a2_34291 = listed({({ const Value t66160[] = {x02_34283, x12_34285, Value(u0_34289)}; call(G.mix3_225, undefined, t66160, uint32_t(3)); }), ({ const Value t66161[] = {y02_34284, y12_34286, Value(u0_34289)}; call(G.mix3_225, undefined, t66161, uint32_t(3)); })}); Value b_34292 = listed({({ const Value t66162[] = {x02_34283, x12_34285, Value(u1_34290)}; call(G.mix3_225, undefined, t66162, uint32_t(3)); }), ({ const Value t66163[] = {y02_34284, y12_34286, Value(u1_34290)}; call(G.mix3_225, undefined, t66163, uint32_t(3)); })}); Value oa_34293 = ((parts4_34287 > 1.0) ? listed({({ Value t66165 = element(a2_34291, 0.0); add(t66165, Value(({ double t66164 = (truthy(i_34282) ? 1.0 : (-1.0)); (t66164 * num(get(B13_34205, NM(1730), SITE(41057)))); }))); }), element(a2_34291, 1.0)}) : ({ double t66166 = i_34282; f4023(t66166, get(B13_34205, NM(1730), SITE(41058)), A3_34215, am_34222, half5_34221); })); Value ob_34294 = ((parts4_34287 > 1.0) ? listed({({ Value t66168 = element(b_34292, 0.0); add(t66168, Value(({ double t66167 = (truthy(i_34282) ? 1.0 : (-1.0)); (t66167 * num(get(B13_34205, NM(1730), SITE(41059)))); }))); }), element(b_34292, 1.0)}) : ({ double t66169 = (i_34282 + 1.0); f4023(t66169, get(B13_34205, NM(1730), SITE(41060)), A3_34215, am_34222, half5_34221); })); Value c2_34295 = ({ Value t66173 = ({ const Value t66170 = sc_34198; ({ const Value t66171[] = {get(B13_34205, NM(47), SITE(41061))}; invoke(t66170, NM(966), SITE(41062), t66171, uint32_t(1)); }); }); double t66174 = (60.0 + i_34282); double t66175 = k_34288; f4017(t66173, Value(t66174), t66175, (num(({ Value t66172 = element(a2_34291, 1.0); add(t66172, element(b_34292, 1.0)); })) / 2.0), B13_34205, sd_34209); });
(void)({ Value t66180 = ({ Arr* t66176 = array(2); spread(t66176, a2_34291); t66176->push(Value(ef_34229)); const Value t66176r = call(at15_34211, undefined, t66176->a, uint32_t(t66176->n)); keep(t66176); t66176r; }); Value t66181 = ({ Arr* t66177 = array(2); spread(t66177, b_34292); t66177->push(Value(ef_34229)); const Value t66177r = call(at15_34211, undefined, t66177->a, uint32_t(t66177->n)); keep(t66177); t66177r; }); Value t66182 = ({ Arr* t66178 = array(2); spread(t66178, ob_34294); t66178->push(Value(ef_34229)); const Value t66178r = call(at15_34211, undefined, t66178->a, uint32_t(t66178->n)); keep(t66178); t66178r; }); f4018(t66180, t66181, t66182, ({ Arr* t66179 = array(2); spread(t66179, oa_34293); t66179->push(Value(ef_34229)); const Value t66179r = call(at15_34211, undefined, t66179->a, uint32_t(t66179->n)); keep(t66179); t66179r; }), c2_34295, L3_34199); });
(void)({ Value t66188 = ({ Arr* t66183 = array(2); spread(t66183, oa_34293); t66183->push(Value(ef_34229)); const Value t66183r = call(at15_34211, undefined, t66183->a, uint32_t(t66183->n)); keep(t66183); t66183r; }); Value t66189 = ({ Arr* t66184 = array(2); spread(t66184, ob_34294); t66184->push(Value(ef_34229)); const Value t66184r = call(at15_34211, undefined, t66184->a, uint32_t(t66184->n)); keep(t66184); t66184r; }); Value t66190 = ({ Arr* t66185 = array(1); spread(t66185, ob_34294); const Value t66185r = call(at15_34211, undefined, t66185->a, uint32_t(t66185->n)); keep(t66185); t66185r; }); Value t66191 = ({ Arr* t66186 = array(1); spread(t66186, oa_34293); const Value t66186r = call(at15_34211, undefined, t66186->a, uint32_t(t66186->n)); keep(t66186); t66186r; }); f4018(t66188, t66189, t66190, t66191, ({ const Value t66187[] = {c2_34295, Value(((i_34282 < (N8_34227 / 2.0)) ? 0.92 : 0.74))}; call(G.dim6_3535, undefined, t66187, uint32_t(2)); }), L3_34199); });
(void)({ const Value t66192 = L3_34199; ({ const Value t66193[] = {({ Arr* t66194 = array(2); spread(t66194, a2_34291); t66194->push(Value(ef_34229)); const Value t66194r = call(at15_34211, undefined, t66194->a, uint32_t(t66194->n)); keep(t66194); t66194r; }), ({ Arr* t66195 = array(2); spread(t66195, b_34292); t66195->push(Value(ef_34229)); const Value t66195r = call(at15_34211, undefined, t66195->a, uint32_t(t66195->n)); keep(t66195); t66195r; }), ({ Arr* t66196 = array(2); spread(t66196, b_34292); t66196->push(Value(0.02)); const Value t66196r = call(at15_34211, undefined, t66196->a, uint32_t(t66196->n)); keep(t66196); t66196r; }), ({ Arr* t66197 = array(2); spread(t66197, a2_34291); t66197->push(Value(0.02)); const Value t66197r = call(at15_34211, undefined, t66197->a, uint32_t(t66197->n)); keep(t66197); t66197r; }), ({ const Value t66198[] = {c2_34295, Value((0.55 + (0.1 * double(((i_34282 < 2.0) || (i_34282 > (N8_34227 - 3.0)))))))}; call(G.dim6_3535, undefined, t66198, uint32_t(2)); }), Value(3.0)}; invoke(t66192, NM(1650), SITE(41063), t66193, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B13_34205, NM(208), SITE(41064)))) {
{
double g_34296 = 0.55; double y_34297 = 5.7;
(void)({ Value t66206 = ({ const Value t66199[] = {Value((am_34222 - (g_34296 * 0.8))), Value((y_34297 - 0.12)), Value((ef_34229 - 0.08))}; call(at15_34211, undefined, t66199, uint32_t(3)); }); Value t66207 = ({ const Value t66200[] = {Value((am_34222 + (g_34296 * 0.8))), Value((y_34297 - 0.12)), Value((ef_34229 - 0.08))}; call(at15_34211, undefined, t66200, uint32_t(3)); }); Value t66208 = ({ const Value t66201[] = {Value((am_34222 + (g_34296 * 1.2))), add(add(Value(y_34297), get(B13_34205, NM(1730), SITE(41065))), Value(0.3)), Value((ef_34229 - 0.08))}; call(at15_34211, undefined, t66201, uint32_t(3)); }); Value t66209 = ({ const Value t66202[] = {Value((am_34222 - (g_34296 * 1.2))), add(add(Value(y_34297), get(B13_34205, NM(1730), SITE(41066))), Value(0.3)), Value((ef_34229 - 0.08))}; call(at15_34211, undefined, t66202, uint32_t(3)); }); f4018(t66206, t66207, t66208, t66209, ({ const Value t66203[] = {({ const Value t66204 = sc_34198; ({ const Value t66205[] = {get(B13_34205, NM(47), SITE(41067))}; invoke(t66204, NM(966), SITE(41068), t66205, uint32_t(1)); }); }), Value(1.06)}; call(G.dim6_3535, undefined, t66203, uint32_t(2)); }), L3_34199); });
}
}
if (truthy(get(B13_34205, NM(600), SITE(41069)))) {
{
double y_34298 = 6.55; double g_34299 = Jmin(1.7, (half5_34221 * 0.4));
(void)({ Value t66214 = ({ const Value t66210[] = {Value((am_34222 - g_34299)), Value(y_34298), Value((-0.5))}; call(at15_34211, undefined, t66210, uint32_t(3)); }); Value t66215 = ({ const Value t66211[] = {Value((am_34222 + g_34299)), Value(y_34298), Value((-0.5))}; call(at15_34211, undefined, t66211, uint32_t(3)); }); Value t66216 = ({ const Value t66212[] = {Value((am_34222 + g_34299)), Value((y_34298 + 0.85)), Value((-0.5))}; call(at15_34211, undefined, t66212, uint32_t(3)); }); Value t66217 = ({ const Value t66213[] = {Value((am_34222 - g_34299)), Value((y_34298 + 0.85)), Value((-0.5))}; call(at15_34211, undefined, t66213, uint32_t(3)); }); f4018(t66214, t66215, t66216, t66217, listed({Value(74.0), Value(78.0), Value(80.0)}), L3_34199); });
(void)({ Value t66222 = ({ const Value t66218[] = {Value(((am_34222 - g_34299) + 0.1)), Value((y_34298 + 0.1)), Value((-0.52))}; call(at15_34211, undefined, t66218, uint32_t(3)); }); Value t66223 = ({ const Value t66219[] = {Value(((am_34222 + g_34299) - 0.1)), Value((y_34298 + 0.1)), Value((-0.52))}; call(at15_34211, undefined, t66219, uint32_t(3)); }); Value t66224 = ({ const Value t66220[] = {Value(((am_34222 + g_34299) - 0.1)), Value((y_34298 + 0.75)), Value((-0.52))}; call(at15_34211, undefined, t66220, uint32_t(3)); }); Value t66225 = ({ const Value t66221[] = {Value(((am_34222 - g_34299) + 0.1)), Value((y_34298 + 0.75)), Value((-0.52))}; call(at15_34211, undefined, t66221, uint32_t(3)); }); f4018(t66222, t66223, t66224, t66225, listed({Value(58.0), Value(62.0), Value(66.0)}), L3_34199); });
}
}
Value cap4_34230 = ({ const Value t66226 = sc_34198; ({ const Value t66227[] = {get(B13_34205, NM(103), SITE(41070))}; invoke(t66226, NM(966), SITE(41071), t66227, uint32_t(1)); }); });
if (truthy(get(B13_34205, NM(656), SITE(41072)))) {
{
double h4_34307 = Jmin((wide4_34219 * 0.3), 5.0);
(void)f4024((l_34216 - 0.15), Value((mid5_34218 - h4_34307)), top3_34225, 0.34, cap4_34230, MISSING, MISSING, at15_34211, sc_34198, L3_34199);
(void)f4024((mid5_34218 + h4_34307), add(r_34217, Value(0.15)), top3_34225, 0.34, cap4_34230, MISSING, MISSING, at15_34211, sc_34198, L3_34199);
(void)f4024(((mid5_34218 - h4_34307) - 0.15), Value(((mid5_34218 + h4_34307) + 0.15)), (top3_34225 + 0.7), 0.34, cap4_34230, MISSING, MISSING, at15_34211, sc_34198, L3_34199);
}
} else {
(void)f4024((l_34216 - 0.15), add(r_34217, Value(0.15)), top3_34225, 0.36, cap4_34230, MISSING, MISSING, at15_34211, sc_34198, L3_34199);
}
(void)({ Value t66233 = ({ const Value t66228[] = {Value(l_34216), Value((top3_34225 - 0.32)), Value((-0.47))}; call(at15_34211, undefined, t66228, uint32_t(3)); }); Value t66234 = ({ const Value t66229[] = {r_34217, Value((top3_34225 - 0.32)), Value((-0.47))}; call(at15_34211, undefined, t66229, uint32_t(3)); }); Value t66235 = ({ const Value t66230[] = {r_34217, Value(top3_34225), Value((-0.47))}; call(at15_34211, undefined, t66230, uint32_t(3)); }); Value t66236 = ({ const Value t66231[] = {Value(l_34216), Value(top3_34225), Value((-0.47))}; call(at15_34211, undefined, t66231, uint32_t(3)); }); f4018(t66233, t66234, t66235, t66236, ({ const Value t66232[] = {wall5_34210, Value(0.72)}; call(G.dim6_3535, undefined, t66232, uint32_t(2)); }), L3_34199); });
for (Walk t66237(listed({listed({Value(l_34216), Value(0.8)}), listed({r_34217, Value(0.72)})})); t66237.next();) { const Value t66238 = listOf(t66237.now()); Value x_34308 = element(t66238, 0.0); Value k_34309 = element(t66238, 1.0);
(void)({ Value t66244 = ({ const Value t66239[] = {x_34308, Value((-1.2)), Value(0.6)}; call(at15_34211, undefined, t66239, uint32_t(3)); }); Value t66245 = ({ const Value t66240[] = {x_34308, Value((-1.2))}; call(at15_34211, undefined, t66240, uint32_t(2)); }); Value t66246 = ({ const Value t66241[] = {x_34308, Value(top3_34225)}; call(at15_34211, undefined, t66241, uint32_t(2)); }); Value t66247 = ({ const Value t66242[] = {x_34308, Value(top3_34225), Value(0.6)}; call(at15_34211, undefined, t66242, uint32_t(3)); }); f4018(t66244, t66245, t66246, t66247, ({ const Value t66243[] = {wall5_34210, k_34309}; call(G.dim6_3535, undefined, t66243, uint32_t(2)); }), L3_34199); });
}
Value E2_34232 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN2_3529))});
for (Walk t66248(listed({Value((-1.0)), Value(1.0)})); t66248.next();) { Value side7_34310 = t66248.now();
{
double shade8_34313 = (less(side7_34310, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_34323 = 0.0;
for (; ({ double t66250 = (i_34323 + 1.0); less(Value(t66250), lengthOf(E2_34232, SITE(41073)), 0); }); (i_34323 = (i_34323 + 1.0))) {
{
Value a2_34324 = f4025(element(E2_34232, i_34323), side7_34310, w_34204, C6_34206, sc_34198, m3_34202, dir_34203, out10_34200); Value b_34325 = f4025(element(E2_34232, (i_34323 + 1.0)), side7_34310, w_34204, C6_34206, sc_34198, m3_34202, dir_34203, out10_34200); double H6_34326 = ({ Value t66251 = get(a2_34324, NM(197), SITE(41074)); Jmax(num(t66251), num(get(b_34325, NM(197), SITE(41075)))); }); double n3_34327 = (less(get(B13_34205, NM(920), SITE(41076)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_34328 = 0.0;
for (; (k_34328 < n3_34327); (k_34328 = (k_34328 + 1.0))) {
{
double u_34329 = (k_34328 / n3_34327); double v_34330 = ((k_34328 + 1.0) / n3_34327);
Value y_34332 = Value((-0.6)); double j_34333 = 0.0;
while (less(y_34332, Value(H6_34326), 0)) {
{
Value y12_34339 = (less(y_34332, Value(0.0), 0) ? Value(0.0) : ({ Value t66253 = y_34332; add(t66253, get(B13_34205, NM(1731), SITE(41077))); })); Value ha_34340 = ({ const Value t66254[] = {get(a2_34324, NM(197), SITE(41078)), get(b_34325, NM(197), SITE(41079)), Value(u_34329)}; call(G.mix3_225, undefined, t66254, uint32_t(3)); }); Value hb_34341 = ({ const Value t66255[] = {get(a2_34324, NM(197), SITE(41080)), get(b_34325, NM(197), SITE(41081)), Value(v_34330)}; call(G.mix3_225, undefined, t66255, uint32_t(3)); });
if (less(y_34332, Value(Jmax(num(ha_34340), num(hb_34341))), 0)) {
(void)({ Value t66261 = f4029(u_34329, y_34332, ha_34340, a2_34324, b_34325, side7_34310, out10_34200); Value t66262 = f4029(v_34330, y_34332, hb_34341, a2_34324, b_34325, side7_34310, out10_34200); Value t66263 = f4029(v_34330, y12_34339, hb_34341, a2_34324, b_34325, side7_34310, out10_34200); Value t66264 = f4029(u_34329, y12_34339, ha_34340, a2_34324, b_34325, side7_34310, out10_34200); f4018(t66261, t66262, t66263, t66264, ({ const Value t66256[] = {({ double t66259 = (120.0 + j_34333); double t66260 = ({ double t66258 = ({ double t66257 = (i_34323 * 2.0); (t66257 + k_34328); }); (t66258 + (less(side7_34310, Value(0.0), 1) ? 50.0 : 0.0)); }); f4017(wall5_34210, Value(t66259), t66260, Jmax(0.0, num(y_34332)), B13_34205, sd_34209); }), Value(shade8_34313)}; call(G.dim6_3535, undefined, t66256, uint32_t(2)); }), L3_34199); });
}
(void)(y_34332 = y12_34339);
(j_34333 = (j_34333 + 1.0));
}
}
}
} }
(void)({ Value t66266 = f4026(a2_34324, get(a2_34324, NM(197), SITE(41082)), (-0.1), side7_34310, out10_34200); Value t66267 = f4026(b_34325, get(b_34325, NM(197), SITE(41083)), (-0.1), side7_34310, out10_34200); Value t66268 = f4026(b_34325, add(get(b_34325, NM(197), SITE(41084)), Value(0.2)), (-0.1), side7_34310, out10_34200); Value t66269 = f4026(a2_34324, add(get(a2_34324, NM(197), SITE(41085)), Value(0.2)), (-0.1), side7_34310, out10_34200); f4018(t66266, t66267, t66268, t66269, ({ const Value t66265[] = {cap4_34230, Value((shade8_34313 + 0.06))}; call(G.dim6_3535, undefined, t66265, uint32_t(2)); }), L3_34199); });
(void)({ Value t66273 = f4026(a2_34324, add(get(a2_34324, NM(197), SITE(41086)), Value(0.2)), (-0.1), side7_34310, out10_34200); Value t66274 = f4026(b_34325, add(get(b_34325, NM(197), SITE(41087)), Value(0.2)), (-0.1), side7_34310, out10_34200); Value t66275 = f4026(b_34325, add(get(b_34325, NM(197), SITE(41088)), Value(0.2)), 0.5, side7_34310, out10_34200); Value t66276 = f4026(a2_34324, add(get(a2_34324, NM(197), SITE(41089)), Value(0.2)), 0.5, side7_34310, out10_34200); f4018(t66273, t66274, t66275, t66276, ({ const Value t66270 = sc_34198; ({ const Value t66271[] = {({ const Value t66272[] = {cap4_34230, Value(1.04)}; call(G.dim6_3535, undefined, t66272, uint32_t(2)); })}; invoke(t66270, NM(296), SITE(41090), t66271, uint32_t(1)); }); }), L3_34199); });
(void)({ Value t66278 = f4026(a2_34324, add(get(a2_34324, NM(197), SITE(41091)), Value(0.2)), 0.5, side7_34310, out10_34200); Value t66279 = f4026(b_34325, add(get(b_34325, NM(197), SITE(41092)), Value(0.2)), 0.5, side7_34310, out10_34200); Value t66280 = f4026(b_34325, Value((num(get(b_34325, NM(197), SITE(41093))) - 0.8)), 0.5, side7_34310, out10_34200); Value t66281 = f4026(a2_34324, Value((num(get(a2_34324, NM(197), SITE(41094))) - 0.8)), 0.5, side7_34310, out10_34200); f4018(t66278, t66279, t66280, t66281, ({ const Value t66277[] = {wall5_34210, Value(0.7)}; call(G.dim6_3535, undefined, t66277, uint32_t(2)); }), L3_34199); });
}
} }
Value z_34314 = f4025(Value((-G.RUN2_3529)), side7_34310, w_34204, C6_34206, sc_34198, m3_34202, dir_34203, out10_34200);
(void)({ Value t66283 = f4026(z_34314, Value((-0.6)), (-0.1), side7_34310, out10_34200); Value t66284 = f4026(z_34314, Value((-0.6)), 0.5, side7_34310, out10_34200); Value t66285 = f4026(z_34314, add(get(z_34314, NM(197), SITE(41095)), Value(0.2)), 0.5, side7_34310, out10_34200); Value t66286 = f4026(z_34314, add(get(z_34314, NM(197), SITE(41096)), Value(0.2)), (-0.1), side7_34310, out10_34200); f4018(t66283, t66284, t66285, t66286, ({ const Value t66282[] = {wall5_34210, Value(0.95)}; call(G.dim6_3535, undefined, t66282, uint32_t(2)); }), L3_34199); });
}
}
(void)({ G.clamp4_224; undefined; });
(void)({ G.mixc7_3536; undefined; });
(void)({ G.nearOf_242; undefined; });
(void)({ G.farOf_243; undefined; });
return undefined;
}
// sheet2 106617
Value f4083(Value c2_34834, double w_34835, Value tone3_34836, Value set8_34837) { Globals& G = *now_; if (missing(set8_34837)) set8_34837 = null; 
{ double n3_34838 = 0.0;
for (; ({ double t67097 = n3_34838; (t67097 < G.FANS_3552); }); (n3_34838 = (n3_34838 + 1.0))) {
{ double f3_34839 = 0.0;
for (; ({ double t67099 = f3_34839; (t67099 < G.FRAMES_3553); }); (f3_34839 = (f3_34839 + 1.0))) {
{
(void)({ const Value t67100 = c2_34834; invoke(t67100, NM(31), SITE(41484), nullptr, uint32_t(0)); });
(void)({ const Value t67101 = c2_34834; ({ const Value t67102[] = {Value((w_34835 / num(element(G.CELL13_3554, 0.0)))), Value(0.0), Value(0.0), Value(((-w_34835) / num(element(G.CELL13_3554, 0.0)))), Value(((n3_34838 + 0.5) * w_34835)), Value(((((f3_34839 + 1.0) * 2.0) * w_34835) - (w_34835 * 0.02)))}; invoke(t67101, NM(1069), SITE(41485), t67102, uint32_t(6)); }); });
(void)({ const Value t67103 = c2_34834; invoke(t67103, NM(174), SITE(41486), nullptr, uint32_t(0)); });
(void)({ const Value t67104 = c2_34834; ({ const Value t67105[] = {Value((((-num(element(G.CELL13_3554, 0.0))) / 2.0) + 0.012)), Value(0.0), Value((num(element(G.CELL13_3554, 0.0)) - 0.024)), Value((num(element(G.CELL13_3554, 1.0)) - 0.012))}; invoke(t67104, NM(229), SITE(41487), t67105, uint32_t(4)); }); });
(void)({ const Value t67106 = c2_34834; invoke(t67106, NM(305), SITE(41488), nullptr, uint32_t(0)); });
(void)({ double t67107 = n3_34838; f4067(c2_34834, t67107, f3_34839, tone3_34836, set8_34837); });
(void)({ const Value t67108 = c2_34834; invoke(t67108, NM(38), SITE(41489), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// canyon 109104
Value f4167(Value sc_35378, Value L3_35379, double S03_35380, Value len2_35381, Value line8_35382, Value at15_35383) { Globals& G = *now_; 
Value w_35384 = get(sc_35378, NM(4), SITE(41798));
if (truthy(({ const Value t67931 = ({ const Value t67923 = get(w_35384, NM(117), SITE(41799)); truthy(t67923) ? t67923 : Value(!equal(get(get(w_35384, NM(78), SITE(41800)), NM(49), SITE(41801)), TX(34))); }); truthy(t67931) ? t67931 : Value((({ Value t67928 = ({ const Value t67924[] = {w_35384, Value((S03_35380 - 1500.0))}; call(G.rimAt_3628, undefined, t67924, uint32_t(2)); }); Value t67929 = ({ const Value t67925[] = {w_35384, Value(S03_35380)}; call(G.rimAt_3628, undefined, t67925, uint32_t(2)); }); Value t67930 = ({ const Value t67926[] = {w_35384, Value((S03_35380 + (num(len2_35381) / 2.0)))}; call(G.rimAt_3628, undefined, t67926, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t67928), num(t67929)), num(t67930)), num(({ const Value t67927[] = {w_35384, add(add(Value(S03_35380), len2_35381), Value(1500.0))}; call(G.rimAt_3628, undefined, t67927, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_35385 = get(w_35384, NM(131), SITE(41802)); double N8_35386 = (less(len2_35381, Value(100.0), 1) ? Jround((num(len2_35381) / 80.0)) : 2.0); double STEP15_35387 = (num(len2_35381) / N8_35386); Value P15_35388 = Value(array());
{ double i_35389 = (-1.0);
for (; (i_35389 <= (N8_35386 + 1.0)); (i_35389 = (i_35389 + 1.0))) {
(void)({ const Value t67933 = P15_35388; ({ const Value t67934[] = {({ const Value t67935[] = {Value((S03_35380 + (i_35389 * STEP15_35387)))}; call(line8_35382, undefined, t67935, uint32_t(1)); })}; invoke(t67933, NM(2), SITE(41803), t67934, uint32_t(1)); }); });
} }
for (Walk t67936(listed({Value((-1.0)), Value(1.0)})); t67936.next();) { Value side7_35390 = t67936.now();
{

Value cols2_35392 = ({ const Value t67937 = P15_35388; ({ const Value t67938[] = {Value(function(w4169, "", 1, {side7_35390, sd_35385, sc_35378, at15_35383}, 2))}; invoke(t67937, NM(16), SITE(41804), t67938, uint32_t(1)); }); });
{ double i_35426 = 1.0;
for (; (i_35426 <= N8_35386); (i_35426 = (i_35426 + 1.0))) {
{
Value a2_35427 = element(cols2_35392, i_35426); Value b_35428 = element(cols2_35392, (i_35426 + 1.0));
if ((less(get(a2_35427, NM(665), SITE(41805)), Value(0.02), 0) && less(get(b_35428, NM(665), SITE(41806)), Value(0.02), 0))) {
continue;
}
{ Box* j_35429 = box(Value(0.0));
for (bool t67940 = false;; t67940 = true) { if (t67940) { j_35429 = box(j_35429->v); (j_35429->v = Value((num(j_35429->v) + 1.0)));
 } if (!({ Value t67941 = add(j_35429->v, Value(1.0)); less(t67941, lengthOf(G.BEDS_3624, SITE(41807)), 0); })) break;
{
Value q2_35431 = listed({listed({get(a2_35427, NM(198), SITE(41808)), Value(0.0)}), listed({get(b_35428, NM(198), SITE(41809)), Value(0.0)}), listed({get(b_35428, NM(198), SITE(41810)), Value(1.0)}), listed({get(a2_35427, NM(198), SITE(41811)), Value(0.0)}), listed({get(b_35428, NM(198), SITE(41812)), Value(1.0)}), listed({get(a2_35427, NM(198), SITE(41813)), Value(1.0)})});
for (Walk t67942((less(side7_35390, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t67942.next();) { Value n3_35437 = t67942.now();
{
const Value t67943 = listOf(element(q2_35431, n3_35437)); Value l_35438 = element(t67943, 0.0); Value last4_35439 = element(t67943, 1.0); Value c2_35440 = f4172(l_35438, last4_35439, j_35429);
(void)({ const Value t67944 = L3_35379; ({ Arr* t67945 = array(6); t67945->push(get(element(l_35438, add(j_35429->v, last4_35439)), NM(236), SITE(41814))); t67945->push(c2_35440); t67945->push(Value(0.0)); spread(t67945, get(element(l_35438, add(j_35429->v, last4_35439)), NM(4), SITE(41815))); t67945->push(c2_35440); t67945->push(Value(1.0)); const Value t67945r = invoke(t67944, NM(466), SITE(41816), t67945->a, uint32_t(t67945->n)); keep(t67945); t67945r; }); });
}
}
}
} }
}
} }
}
}
(void)f4174(sc_35378, L3_35379, S03_35380, len2_35381, line8_35382, at15_35383);
return undefined;
}
// board6 109205
Value f4183(Value S37_35549, Value L3_35550, Value p_35551, Value at15_35552, double o_35553, Value side7_35554, Value out10_35555) { 
Value f3_35556 = ({ const Value t68116 = S37_35549; ({ const Value t68117[] = {p_35551, Value(0.05)}; invoke(t68116, NM(562), SITE(41921), t68117, uint32_t(2)); }); }); Value g_35557 = ({ const Value t68118 = S37_35549; ({ const Value t68119[] = {p_35551, Value(0.07)}; invoke(t68118, NM(562), SITE(41922), t68119, uint32_t(2)); }); }); double w_35559 = 0.38; double y02_35560 = 0.75; double y12_35561 = 1.51; double to_35562 = (-num(side7_35554));
for (Walk t68120(listed({Value((-0.22)), Value(0.22)})); t68120.next();) { Value e_35569 = t68120.now();
(void)({ const Value t68121 = S37_35549; ({ const Value t68122[] = {L3_35550, p_35551, at15_35552, add(Value(o_35553), e_35569), Value(0.06), Value((y12_35561 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t68121, NM(913), SITE(41923), t68122, uint32_t(8)); }); });
}
(void)({ const Value t68123 = L3_35550; ({ const Value t68124[] = {f4184(f3_35556, (o_35553 - w_35559), y02_35560, at15_35552, p_35551), f4184(f3_35556, (o_35553 + w_35559), y02_35560, at15_35552, p_35551), f4184(f3_35556, (o_35553 + w_35559), y12_35561, at15_35552, p_35551), f4184(f3_35556, (o_35553 - w_35559), y12_35561, at15_35552, p_35551), listed({Value(232.0), Value(233.0), Value(229.0)}), Value(19.0)}; invoke(t68123, NM(1650), SITE(41924), t68124, uint32_t(6)); }); });
Value b_35563 = ({ const Value t68125 = S37_35549; ({ const Value t68126[] = {p_35551, Value(0.04)}; invoke(t68125, NM(562), SITE(41925), t68126, uint32_t(2)); }); });
(void)({ const Value t68127 = L3_35550; ({ const Value t68128[] = {f4184(b_35563, (o_35553 + w_35559), y02_35560, at15_35552, p_35551), f4184(b_35563, (o_35553 - w_35559), y02_35560, at15_35552, p_35551), f4184(b_35563, (o_35553 - w_35559), y12_35561, at15_35552, p_35551), f4184(b_35563, (o_35553 + w_35559), y12_35561, at15_35552, p_35551), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t68127, NM(1650), SITE(41926), t68128, uint32_t(6)); }); });
double m3_35564 = ((y02_35560 + y12_35561) / 2.0); Value RED20_35565 = listed({Value(204.0), Value(44.0), Value(36.0)});
for (Walk t68129(listed({Value((-0.36)), Value(0.0)})); t68129.next();) { Value c2_35570 = t68129.now();
for (Walk t68130(listed({Value((-1.0)), Value(1.0)})); t68130.next();) { Value u_35571 = t68130.now();
{
double x02_35572 = (o_35553 + (to_35562 * num(c2_35570))); double tip2_35573 = 0.2; double t_35574 = 0.18; double e_35575 = ((num(u_35571) * (y12_35561 - y02_35560)) / 2.0); Value q2_35576 = listed({f4184(g_35557, x02_35572, (m3_35564 + e_35575), at15_35552, p_35551), f4184(g_35557, (x02_35572 + (to_35562 * t_35574)), (m3_35564 + e_35575), at15_35552, p_35551), f4184(g_35557, (x02_35572 + (to_35562 * (t_35574 + tip2_35573))), m3_35564, at15_35552, p_35551), f4184(g_35557, (x02_35572 + (to_35562 * tip2_35573)), m3_35564, at15_35552, p_35551)});
if (((to_35562 * num(u_35571)) > 0.0)) {
(void)({ const Value t68131 = L3_35550; ({ const Value t68132[] = {element(q2_35576, 3.0), element(q2_35576, 2.0), element(q2_35576, 1.0), element(q2_35576, 0.0), RED20_35565, Value(19.0)}; invoke(t68131, NM(1650), SITE(41927), t68132, uint32_t(6)); }); });
} else {
(void)({ const Value t68133 = L3_35550; ({ Arr* t68134 = array(3); spread(t68134, q2_35576); t68134->push(RED20_35565); t68134->push(Value(19.0)); const Value t68134r = invoke(t68133, NM(1650), SITE(41928), t68134->a, uint32_t(t68134->n)); keep(t68134); t68134r; }); });
}
}
}
}
(void)({ const Value t68135 = get(out10_35555, NM(903), SITE(41929)); ({ const Value t68136[] = {made(SHAPE(625), {({ const Value t68137[] = {({ const Value t68138 = S37_35549; ({ const Value t68139[] = {p_35551, Value(0.14)}; invoke(t68138, NM(562), SITE(41930), t68139, uint32_t(2)); }); }), Value(o_35553), add(get(p_35551, NM(215), SITE(41931)), Value(m3_35564))}; call(at15_35552, undefined, t68137, uint32_t(3)); }), side7_35554, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t68135, NM(2), SITE(41932), t68136, uint32_t(1)); }); });
return undefined;
}
// function 111628
Value w4248(const Call& c) { (void)c;     Value q2_36062 = c[0]; 
return element(q2_36062, 0.0);
}
// atCut 111633
Value f4249(Value a2_36063, Value b_36064, Value cut3_36050, Value c0_36051, Value c1_36052) { Globals& G = *now_; 
return ({ const Value t69550 = cut3_36050; !truthy(t69550) ? t69550 : Value((((!truthy(element(cut3_36050, 2.0)) && less(({ const Value t69546[] = {Value((num(element(a2_36063, 0.0)) - num(c0_36051)))}; call(G.abs10_3691, undefined, t69546, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t69547[] = {Value((num(element(b_36064, 0.0)) - num(c0_36051)))}; call(G.abs10_3691, undefined, t69547, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_36050, 3.0)) && less(({ const Value t69548[] = {Value((num(element(a2_36063, 0.0)) - num(c1_36052)))}; call(G.abs10_3691, undefined, t69548, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t69549[] = {Value((num(element(b_36064, 0.0)) - num(c1_36052)))}; call(G.abs10_3691, undefined, t69549, uint32_t(1)); }), Value(0.001), 0)))); });
}
// lights2 113820
Value f4495(Value A3_37540, Value st4_37541) { Globals& G = *now_; 
Value q2_37542 = get(st4_37541, NM(117), SITE(44757)); Value w_37543 = get(A3_37540, NM(4), SITE(44758)); Value m3_37544 = get(w_37543, NM(117), SITE(44759));
if ((!truthy(q2_37542) || !truthy(m3_37544))) {
return undefined;
}
double X_37545 = (num(({ Value t71880 = get(m3_37544, NM(77), SITE(44760)); add(t71880, Value(G.TREE2_3798)); })) - 0.16); Value amber_37548 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_37549 = ({ const Value t71881 = get(q2_37542, NM(276), SITE(44761)); truthy(t71881) ? t71881 : Value(0.0); }); bool foul_37550 = less(get(q2_37542, NM(1805), SITE(44762)), Value(0.0), 1);
Value mine5_37551 = ({ const Value t71882[] = {get(q2_37542, NM(1806), SITE(44763)), get(q2_37542, NM(1807), SITE(44764)), get(q2_37542, NM(1805), SITE(44765))}; call(G.beams2_3739, undefined, t71882, uint32_t(3)); }); Value theirs_37552 = ({ const Value t71884 = get(q2_37542, NM(1808), SITE(44766)); !truthy(t71884) ? t71884 : ({ const Value t71883[] = {get(get(q2_37542, NM(1808), SITE(44767)), NM(1806), SITE(44768)), get(q2_37542, NM(1807), SITE(44769))}; call(G.beams2_3739, undefined, t71883, uint32_t(2)); }); }); Value E2_37553 = (truthy(get(q2_37542, NM(1808), SITE(44770))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_37554 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t71885(listed({listed({Value(0.145), mine5_37551}), listed({Value((-0.145)), theirs_37552})})); t71885.next();) { const Value t71886 = listOf(t71885.now()); Value e_37561 = element(t71886, 0.0); Value l_37562 = element(t71886, 1.0);
if (truthy(l_37562)) {
{
if (truthy(get(l_37562, NM(1788), SITE(44771)))) {
(void)f4497(e_37561, 0.0, pale2_37554, A3_37540, X_37545);
}
if (truthy(get(l_37562, NM(1518), SITE(44772)))) {
(void)f4497(e_37561, 1.0, pale2_37554, A3_37540, X_37545);
}
}
}
}
{ double i_37563 = 1.0;
for (; (i_37563 < 4.0); (i_37563 = (i_37563 + 1.0))) {
if ((truthy(get(q2_37542, NM(1789), SITE(44773))) ? equal(n3_37549, Value(3.0)) : equal(n3_37549, Value(i_37563)))) {
for (Walk t71888(E2_37553); t71888.next();) { Value e_37564 = t71888.now();
(void)f4497(e_37564, (i_37563 + 1.0), amber_37548, A3_37540, X_37545);
}
}
} }
if (less(n3_37549, Value(4.0), 3)) {
{
if (truthy(theirs_37552)) {
(void)f4497(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_37540, X_37545);
}
if (!foul_37550) {
(void)f4497(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_37540, X_37545);
}
}
}
if (truthy(get(mine5_37551, NM(499), SITE(44774)))) {
(void)f4497(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_37540, X_37545);
}
return undefined;
}
Value w4495(const Call& c) { (void)c;  return Value(f4495(c[0], c[1])); }
// function 114228
Value w4554(const Call& c) { (void)c;   const Value near13_37890 = c.fn->held_()[0]; const Value hh_37889 = c.fn->held_()[1]; const double H6_37873 = num(c.fn->held_()[2]); const Value a0_37885 = c.fn->held_()[3]; const Value b0_37886 = c.fn->held_()[4];  Value p_37910 = c[0]; 
return Value((f4548(p_37910, hh_37889, H6_37873, a0_37885, b0_37886) - 0.3));
}
// at15 117372
Value f4632(Value z_38360, double d_38361, Value y02_38355, Value y12_38356, Value trim__38290, Value two8_38275, Value body__38289, Value D10_38284, Value A3_38268, Value high4_38267, Value S37_38266) { 
Value o_38363 = f4633(0.6, y02_38355, y12_38356, z_38360, d_38361, trim__38290, two8_38275, body__38289, D10_38284, A3_38268, high4_38267, S37_38266);
return f4627((({ Value t73153 = lengthOf(({ const Value t73151 = o_38363; ({ const Value t73152[] = {Value(function(w4635, "", 1, {}, 2))}; invoke(t73151, NM(52), SITE(45569), t73152, uint32_t(1)); }); }), SITE(45570)); less(t73153, Value((num(lengthOf(o_38363, SITE(45571))) * 0.3)), 1); }) ? o_38363 : f4633(0.16, y02_38355, y12_38356, z_38360, d_38361, trim__38290, two8_38275, body__38289, D10_38284, A3_38268, high4_38267, S37_38266)), 2.0);
}
// X 117962
Value f4740(Value a2_38963, Value b_38964, Value W9_38835, Value E2_38591, Value len2_38603) { Globals& G = *now_; 
return f4721(({ Value t74486 = f4715(a2_38963, E2_38591); (num(t74486) * num(({ const Value t74484[] = {get(E2_38591, NM(463), SITE(46333)), ({ const Value t74485[] = {Value((num(b_38964) / num(len2_38603)))}; call(G.clamp4_224, undefined, t74485, uint32_t(1)); })}; call(G.line4_3916, undefined, t74484, uint32_t(2)); }))); }), a2_38963, b_38964, E2_38591);
}
// function 120730
Value w4885(const Call& c) { (void)c;     Value v_39734 = c[0]; 
return Value(((num(v_39734) * 0.22) + 6.0));
}
// rearOf 138499
Value f4961(Value A3_40282, Value K_40283, Value s2_40284, Value st4_40285) { Globals& G = *now_; 
Value w_40286 = get(A3_40282, NM(4), SITE(47388)); Value T5_40287 = get(get(A3_40282, NM(1007), SITE(47389)), NM(550), SITE(47390));
if (truthy(({ const Value t76599 = ({ const Value t76595 = get(w_40286, NM(117), SITE(47391)); truthy(t76595) ? t76595 : get(w_40286, NM(1797), SITE(47392)); }); truthy(t76599) ? t76599 : Value(!truthy(({ Value t76597; t76597 = ({ const Value t76598 = T5_40287; if (t76598.none()) goto L76596; get(t76598, NM(198), SITE(47393)); }); L76596: t76597; }))); }))) {
return null;
}
Value q2_40288 = ({ const Value t76600 = w_40286; ({ const Value t76601[] = {Value((num(s2_40284) - 6.0))}; invoke(t76600, NM(141), SITE(47394), t76601, uint32_t(1)); }); }); Value t_40289 = get(A3_40282, NM(1459), SITE(47395)); Value me_40290 = ({ const Value t76602 = t_40289; ({ const Value t76603[] = {s2_40284, Value(object())}; invoke(t76602, NM(53), SITE(47396), t76603, uint32_t(2)); }); }); double sn_40291 = std::sin(num(get(me_40290, NM(120), SITE(47397)))); double cs2_40292 = std::cos(num(get(me_40290, NM(120), SITE(47398)))); Value kind3_40293 = get(({ const Value t76604 = w_40286; ({ const Value t76605[] = {s2_40284, get(st4_40285, NM(147), SITE(47399))}; invoke(t76604, NM(53), SITE(47400), t76605, uint32_t(2)); }); }), NM(428), SITE(47401)); Value M7_40294 = f519(w_40286, s2_40284); double z_40295 = ({ Value t76610 = add(Value(30.0), ({ const Value t76606[] = {({ const Value t76607 = w_40286; ({ const Value t76608[] = {s2_40284}; invoke(t76607, NM(141), SITE(47402), t76608, uint32_t(1)); }); }), get(T5_40287, NM(951), SITE(47403))}; call(G.oursAt_241, undefined, t76606, uint32_t(2)); })); (num(t76610) - num(({ const Value t76609 = get(st4_40285, NM(879), SITE(47404)); truthy(t76609) ? t76609 : Value(0.0); }))); }); Value L3_40296 = get(K_40283, NM(186), SITE(47405));
Value R4_40297 = G.out6_4423;
{ double i_40305 = 0.0;
for (; ({ double t76612 = i_40305; less(Value(t76612), lengthOf(G.AT2_4405, SITE(47406)), 0); }); (i_40305 = (i_40305 + 1.0))) {
{
Value p_40306 = ({ const Value t76613 = t_40289; ({ const Value t76614[] = {Value((num(s2_40284) - num(({ Value t76615 = G.AT2_4405; element(t76615, i_40305); })))), G.Q4_4407}; invoke(t76613, NM(53), SITE(47407), t76614, uint32_t(2)); }); }); double dx_40307 = ({ Value t76616 = get(p_40306, NM(7), SITE(47408)); (num(t76616) - num(get(me_40290, NM(7), SITE(47409)))); }); double dz_40308 = ({ Value t76617 = get(p_40306, NM(133), SITE(47410)); (num(t76617) - num(get(me_40290, NM(133), SITE(47411)))); });
(void)({ Value t76619 = get(R4_40297, NM(7), SITE(47412)); ({ const double t76618 = ((dx_40307 * cs2_40292) + (dz_40308 * sn_40291)); put(t76619, Value(i_40305), Value(t76618)); t76618; }); });
(void)({ Value t76622 = get(R4_40297, NM(8), SITE(47415)); double t76623 = i_40305; ({ const double t76621 = ({ Value t76620 = get(p_40306, NM(8), SITE(47413)); (num(t76620) - num(get(me_40290, NM(8), SITE(47414)))); }); put(t76622, Value(t76623), Value(t76621)); t76621; }); });
}
} }
Value b_40298 = get(R4_40297, NM(865), SITE(47416));
(void)({ const double t76624 = 0.0; set(b_40298, NM(54), Value(t76624), SITE(47417)); t76624; });
double n3_40300 = std::floor(num(add(get(q2_40288, NM(140), SITE(47418)), Value(0.02)))); double m3_40301 = std::floor(num(add(get(q2_40288, NM(250), SITE(47419)), Value(0.02)))); double mid5_40302 = ({ double t76626 = ({ double t76625 = G.OURS_233; (t76625 + (G.LANE_232 * (n3_40300 - 1.0))); }); (t76626 + G.HALF4_4406); });
(void)f4962(Value((({ double t76627 = G.OURS_233; (t76627 - G.HALF4_4406); }) + 0.15)), 0.0, MISSING, b_40298, z_40295);
(void)f4962(Value((num(({ Value t76630 = ({ Value t76629 = ({ const Value t76628[] = {q2_40288}; call(G.base_239, undefined, t76628, uint32_t(1)); }); add(t76629, Value((G.LANE_232 * (m3_40301 - 1.0)))); }); add(t76630, Value(G.HALF4_4406)); })) - 0.15)), 0.0, MISSING, b_40298, z_40295);
{ double i_40312 = 1.0;
for (; (i_40312 < n3_40300); (i_40312 = (i_40312 + 1.0))) {
(void)f4962(Value(({ double t76634 = ({ double t76633 = G.OURS_233; (t76633 + ({ double t76632 = G.LANE_232; (t76632 * i_40312); })); }); (t76634 - G.HALF4_4406); })), 1.0, MISSING, b_40298, z_40295);
} }
{ double i_40313 = 1.0;
for (; (i_40313 < m3_40301); (i_40313 = (i_40313 + 1.0))) {
(void)f4962(Value(({ Value t76639 = ({ Value t76638 = ({ const Value t76636[] = {q2_40288}; call(G.base_239, undefined, t76636, uint32_t(1)); }); add(t76638, Value(({ double t76637 = G.LANE_232; (t76637 * i_40313); }))); }); (num(t76639) - G.HALF4_4406); })), 1.0, MISSING, b_40298, z_40295);
} }
if (less(get(q2_40288, NM(1331), SITE(47420)), Value(1.2), 1)) {
{
(void)f4962(Value((mid5_40302 - 0.1)), 0.0, MISSING, b_40298, z_40295);
(void)f4962(add(add(Value(mid5_40302), get(q2_40288, NM(1331), SITE(47421))), Value(0.1)), 0.0, MISSING, b_40298, z_40295);
}
} else {
(void)({ double t76640 = (mid5_40302 + (num(get(q2_40288, NM(1331), SITE(47422))) / 2.0)); f4962(Value(t76640), (((n3_40300 > 1.0) || less(get(q2_40288, NM(1331), SITE(47423)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_40298, z_40295); });
}
(void)({ Value t76643 = get(R4_40297, NM(105), SITE(47424)); ({ const double t76642 = (z_40295 - num(({ const Value t76641[] = {q2_40288}; call(G.nearOf_242, undefined, t76641, uint32_t(1)); }))); put(t76643, Value(0.0), Value(t76642)); t76642; }); });
(void)({ Value t76646 = get(R4_40297, NM(105), SITE(47425)); ({ const double t76645 = (z_40295 - num(({ const Value t76644[] = {q2_40288}; call(G.farOf_243, undefined, t76644, uint32_t(1)); }))); put(t76646, Value(1.0), Value(t76645)); t76645; }); });
(void)({ const double t76648 = std::fabs(num(({ const Value t76647 = get(st4_40285, NM(182), SITE(47426)); truthy(t76647) ? t76647 : Value(0.0); }))); set(R4_40297, NM(182), Value(t76648), SITE(47427)); t76648; });
(void)({ const Value t76649 = s2_40284; set(R4_40297, NM(77), t76649, SITE(47428)); t76649; });
(void)({ const Value t76650 = ((n3_40300 > 1.0) ? get(M7_40294, NM(537), SITE(47429)) : get(M7_40294, NM(580), SITE(47430))); set(R4_40297, NM(982), t76650, SITE(47431)); t76650; });
(void)({ const double t76651 = (truthy(get(A3_40282, NM(12), SITE(47432))) ? (-1.0) : 1.0); set(R4_40297, NM(579), Value(t76651), SITE(47433)); t76651; });
(void)({ const Value t76653 = ({ const Value t76652 = get(L3_40296, NM(218), SITE(47434)); truthy(t76652) ? t76652 : Value(0.0); }); set(R4_40297, NM(218), t76653, SITE(47435)); t76653; });
(void)({ const Value t76656 = (less(get(K_40283, NM(347), SITE(47437)), Value(0.5), 1) ? null : ({ const Value t76654 = L3_40296; ({ const Value t76655[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t76654, NM(282), SITE(47436), t76655, uint32_t(1)); }); })); set(R4_40297, NM(282), t76656, SITE(47438)); t76656; });
(void)({ Value t76657 = get(get(A3_40282, NM(1007), SITE(47439)), NM(109), SITE(47440)); f4955(A3_40282, st4_40285, s2_40284, t76657, get(R4_40297, NM(1040), SITE(47441))); });
(void)({ const Value t76659 = ({ const Value t76658[] = {w_40286, s2_40284, A3_40282}; call(G.beside4_4422, undefined, t76658, uint32_t(3)); }); set(R4_40297, NM(1531), t76659, SITE(47442)); t76659; });
Value by3_40303 = get(R4_40297, NM(1531), SITE(47443));
(void)({ const Value t76663 = (truthy(({ const Value t76662 = get(by3_40303, NM(1018), SITE(47446)); !truthy(t76662) ? t76662 : lengthOf(get(by3_40303, NM(111), SITE(47447)), SITE(47448)); })) ? ({ const Value t76660 = get(by3_40303, NM(1018), SITE(47444)); ({ const Value t76661[] = {Value(function(w4963, "", 1, {L3_40296}, 2))}; invoke(t76660, NM(16), SITE(47445), t76661, uint32_t(1)); }); }) : null); set(R4_40297, NM(1885), t76663, SITE(47449)); t76663; });
(void)({ const Value t76667 = ({ const Value t76666 = get(R4_40297, NM(1885), SITE(47450)); !truthy(t76666) ? t76666 : ({ const Value t76664 = L3_40296; ({ const Value t76665[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t76664, NM(282), SITE(47451), t76665, uint32_t(1)); }); }); }); set(R4_40297, NM(1633), t76667, SITE(47452)); t76667; });
(void)({ const Value t76670 = (truthy(lengthOf(get(by3_40303, NM(234), SITE(47455)), SITE(47456))) ? ({ const Value t76668 = L3_40296; ({ const Value t76669[] = {get(by3_40303, NM(71), SITE(47453))}; invoke(t76668, NM(282), SITE(47454), t76669, uint32_t(1)); }); }) : null); set(R4_40297, NM(71), t76670, SITE(47457)); t76670; });
Value l_40304 = get(R4_40297, NM(1417), SITE(47458));
(void)({ const double t76671 = 0.0; set(l_40304, NM(54), Value(t76671), SITE(47459)); t76671; });
for (Walk t76672(get(T5_40287, NM(198), SITE(47460))); t76672.next();) { Value o_40315 = t76672.now();
{
if (truthy(get(o_40315, NM(541), SITE(47461)))) {
continue;
}
double d_40316 = (({ double t76673 = (num(s2_40284) - num(get(o_40315, NM(77), SITE(47462)))); (t76673 - (num(get(o_40315, NM(58), SITE(47463))) / 2.0)); }) + 0.8);
if (((d_40316 < 1.6) || (d_40316 > G.SEEN5_4408))) {
continue;
}
(void)({ const Value t76674 = l_40304; ({ const Value t76675[] = {made(SHAPE(713), {Value(d_40316), Value((z_40295 - num(({ const Value t76676 = w_40286; ({ const Value t76677[] = {get(o_40315, NM(77), SITE(47464)), get(o_40315, NM(53), SITE(47465)), get(o_40315, NM(139), SITE(47466))}; invoke(t76676, NM(133), SITE(47467), t76677, uint32_t(3)); }); })))), ({ const Value t76678[] = {o_40315}; call(G.tall_4410, undefined, t76678, uint32_t(1)); }), (truthy(({ const Value t76680[] = {o_40315}; call(G.slim3_4411, undefined, t76680, uint32_t(1)); })) ? Value(0.36) : ({ const Value t76679[] = {o_40315}; call(G.halfOf_957, undefined, t76679, uint32_t(1)); })), ({ const Value t76681 = L3_40296; ({ const Value t76682[] = {({ const Value t76683[] = {({ const Value t76687 = ({ Value t76685; t76685 = ({ const Value t76686 = get(o_40315, NM(1049), SITE(47468)); if (t76686.none()) goto L76684; get(t76686, NM(154), SITE(47469)); }); L76684: t76685; }); truthy(t76687) ? t76687 : get(o_40315, NM(282), SITE(47470)); })}; call(G.hex9_4409, undefined, t76683, uint32_t(1)); })}; invoke(t76681, NM(282), SITE(47471), t76682, uint32_t(1)); }); }), Value(less(get(o_40315, NM(139), SITE(47472)), Value(0.0), 1)), ({ const Value t76688 = get(o_40315, NM(564), SITE(47473)); truthy(t76688) ? t76688 : Value(0.0); }), ({ const Value t76689[] = {o_40315}; call(G.slim3_4411, undefined, t76689, uint32_t(1)); }), (truthy(({ const Value t76692 = ({ const Value t76691 = get(o_40315, NM(396), SITE(47475)); !truthy(t76691) ? t76691 : Value(({ Value t76690 = get(o_40315, NM(1886), SITE(47476)); !equal(t76690, ({ 0.0; undefined; })); })); }); !truthy(t76692) ? t76692 : Value((Jmod((num(get(o_40315, NM(1886), SITE(47477))) * 1.5), 1.0) < 0.5)); })) ? get(o_40315, NM(396), SITE(47474)) : Value(0.0))})}; invoke(t76674, NM(2), SITE(47478), t76675, uint32_t(1)); }); });
}
}
(void)({ const Value t76693 = l_40304; ({ const Value t76694[] = {Value(function(w4964, "", 2, {}, 2))}; invoke(t76693, NM(67), SITE(47479), t76694, uint32_t(1)); }); });
if (less(lengthOf(l_40304, SITE(47480)), Value(6.0), 1)) {
(void)({ const Value t76695 = l_40304; ({ const Value t76696[] = {Value(0.0), Value((num(lengthOf(l_40304, SITE(47481))) - 6.0))}; invoke(t76695, NM(333), SITE(47482), t76696, uint32_t(2)); }); });
}
(void)({ const Value t76697 = null; set(R4_40297, NM(1887), t76697, SITE(47483)); t76697; });
for (Walk t76698(({ const Value t76699 = w_40286; ({ const Value t76700[] = {Value((num(s2_40284) - 4.0)), add(s2_40284, Value(4.0)), TX(47)}; invoke(t76699, NM(74), SITE(47484), t76700, uint32_t(3)); }); })); t76698.next();) { Value t2_40319 = t76698.now();
if (((!truthy(get(t2_40319, NM(76), SITE(47485))) && less(s2_40284, get(t2_40319, NM(77), SITE(47486)), 1)) && less(s2_40284, get(t2_40319, NM(75), SITE(47487)), 0))) {
{
Value c2_40320 = ({ const Value t76701[] = {w_40286, t2_40319}; call(G.kitOf2_326, undefined, t76701, uint32_t(2)); }); Value k_40321 = (({ Value t76702 = element(get(c2_40320, NM(286), SITE(47488)), 0.0); less(t76702, add(element(get(c2_40320, NM(286), SITE(47489)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t76711 = made(SHAPE(714), {get(t2_40319, NM(77), SITE(47490)), Value((num(s2_40284) - num(get(t2_40319, NM(77), SITE(47491))))), f4965(listed({Value(44.0), Value(43.0), Value(41.0)}), k_40321), f4965((truthy(get(c2_40320, NM(1049), SITE(47494))) ? ({ const Value t76703 = get(c2_40320, NM(1049), SITE(47492)); ({ const Value t76704[] = {Value(function(w4967, "", 1, {}, 2))}; invoke(t76703, NM(16), SITE(47493), t76704, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_40321), f4965(listed({Value(38.0), Value(37.0), Value(34.0)}), k_40321), (truthy(get(c2_40320, NM(48), SITE(47497))) ? f4965(({ const Value t76705 = get(c2_40320, NM(48), SITE(47495)); ({ const Value t76706[] = {Value(function(w4968, "", 1, {}, 2))}; invoke(t76705, NM(16), SITE(47496), t76706, uint32_t(1)); }); }), k_40321) : null), get(c2_40320, NM(286), SITE(47498)), f4965(listed({Value(58.0), Value(58.0), Value(56.0)}), k_40321), ({ const Value t76707 = L3_40296; ({ const Value t76708[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t76707, NM(282), SITE(47499), t76708, uint32_t(1)); }); }), Value(((z_40295 - num(({ const Value t76709[] = {q2_40288}; call(G.nearOf_242, undefined, t76709, uint32_t(1)); }))) + 1.0)), Value(((z_40295 - num(({ const Value t76710[] = {q2_40288}; call(G.farOf_243, undefined, t76710, uint32_t(1)); }))) - 1.0))}); set(R4_40297, NM(1887), t76711, SITE(47500)); t76711; });
}
}
}
(void)({ const Value t76714 = ({ const Value t76712 = L3_40296; ({ const Value t76713[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t76712, NM(282), SITE(47501), t76713, uint32_t(1)); }); }); set(R4_40297, NM(281), t76714, SITE(47502)); t76714; });
(void)({ const Value t76717 = ({ const Value t76715 = L3_40296; ({ const Value t76716[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t76715, NM(282), SITE(47503), t76716, uint32_t(1)); }); }); set(R4_40297, NM(900), t76717, SITE(47504)); t76717; });
return R4_40297;
}
// at15 138731
Value f4978(double v_40399, Value l_40387, Value r_40389, Value a2_40386, Value b_40388) { 
return add(l_40387, Value(({ double t76994 = ({ double t76992 = (num(r_40389) - num(l_40387)); (t76992 * (v_40399 - num(a2_40386))); }); (t76994 / ({ const double t76993 = (num(b_40388) - num(a2_40386)); truthy(t76993) ? t76993 : 1.0; })); })));
}
// function 157111
Value w5134(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41418 = c.fn->held_()[0]; const Value s2_41417 = c.fn->held_()[1];  Value k2_41425 = c[0]; 
return ({ const bool t78896 = ({ Value t78895 = get(element(G.KITS_94, k2_41425), NM(6), SITE(49085)); equal(t78895, get(c2_41418, NM(135), SITE(49086))); }); !t78896 ? Value(t78896) : element(f5161(s2_41417), k2_41425); });
}
// function 156828
Value w5185(const Call& c) { (void)c;   const Value mine5_41559 = c.fn->held_()[0]; Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_41561 = c[0]; 
return Value(!truthy(f5184(x_41561, FAULTS2_41251)));
}
// function 160467
Value w5407(const Call& c) { (void)c;   const Value e_42281 = c.fn->held_()[0];  Value k3_42290 = c[0]; 
return Value(({ Value t81535 = ({ Value t81534 = get(e_42281, NM(2164), SITE(51506)); element(t81534, double(i32(num(k3_42290)) ^ i32(1.0))); }); !equal(t81535, get(e_42281, NM(2163), SITE(51507))); }));
}
// function 161277
Value w5487(const Call& c) { (void)c;     Value x_42597 = c[0]; 
return Value(!truthy(({ const Value t83008 = regex(TX(3701), ""); ({ const Value t83009[] = {x_42597}; invoke(t83008, NM(225), SITE(53044), t83009, uint32_t(1)); }); })));
}
// function 162929
Value w5615(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43037 = c[0]; 
return ({ const Value t84003[] = {p3_43037, Value(0.14), TX(3957)}; call(G.spanner_1718, undefined, t84003, uint32_t(3)); });
}
// boots 163249
Value f5631(Value c2_43106, Value what_43107) { Globals& G = *now_; 
const Value t84129 = c2_43106; needObject(t84129); Value G17_43108 = get(t84129, NM(441), SITE(53819)); Value X_43109 = ({ const Value t84130[] = {get(G17_43108, NM(107), SITE(53820)), Value((num(get(G17_43108, NM(154), SITE(53821))) - 1.1)), add(get(G17_43108, NM(154), SITE(53822)), Value(1.1))}; call(G.clamp36_5270, undefined, t84130, uint32_t(3)); }); bool clu_43110 = equal(what_43107, TX(2774)); Value mx_43111 = add(X_43109, Value(0.98));
return made(SHAPE(893), {what_43107, listed({add(X_43109, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t84131 = get(c2_43106, NM(1381), SITE(53823)); truthy(t84131) ? t84131 : get(c2_43106, NM(936), SITE(53824)); }), what_43107})}), ({ Arr* t84132 = array(2); spread(t84132, ({ const Value t84133[] = {({ const Value t84134[] = {Value(0.05), Value(1.1)}; call(G.backs2_5261, undefined, t84134, uint32_t(2)); }), TX(3975), Value((-2.0))}; call(G.cue_5265, undefined, t84133, uint32_t(3)); })); spread(t84132, ({ const Value t84135[] = {({ const Value t84136[] = {Value(3.8), Value(4.9)}; call(G.backs2_5261, undefined, t84136, uint32_t(2)); }), TX(3975), Value((-2.0))}; call(G.cue_5265, undefined, t84135, uint32_t(3)); })); Value{t84132}; }), Value(function(w5632, "at", 1, {X_43109, c2_43106, mx_43111, G17_43108, Value(clu_43110)}, 0))});
}
// function 165467
Value w5831(const Call& c) { (void)c;   const Value s2_43652 = c.fn->held_()[0];  Value p2_43759 = c[0]; 
(void)({ const Value t86054 = p2_43759; ({ const Value t86055[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t86054, NM(330), SITE(54816), t86055, uint32_t(3)); }); });
(void)({ const Value t86058 = listed({listed({TX(4342), Value(0.0), Value(0.0)}), listed({TX(4343), Value(0.02), Value(0.28)}), listed({({ Value t86057 = listed({TX(4344), TX(4345), TX(4346), TX(4347)}); element(t86057, Jmod(num(({ const Value t86056 = get(s2_43652, NM(2287), SITE(54817)); truthy(t86056) ? t86056 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t86059[] = {Value(function(w5832, "", 1, {p2_43759}, 2))}; invoke(t86058, NM(21), SITE(54818), t86059, uint32_t(1)); }); });
return undefined;
}
// view 166579
Value w5902(const Call& c) { Globals& G = *now_; (void)c;   const double t1_43943 = num(c.fn->held_()[0]); const Value P15_43941 = c.fn->held_()[1];  Value t_43955 = c[0]; 
return (less(t_43955, Value(t1_43943), 0) ? listed({({ const Value t86628[] = {Value((num(get(P15_43941, NM(154), SITE(55103))) - 1.4)), Value((num(get(P15_43941, NM(154), SITE(55104))) - 0.3)), ({ const Value t86629[] = {t_43955, Value(2.0), Value(t1_43943)}; call(G.S19_5425, undefined, t86629, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86628, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_43941, NM(154), SITE(55105))) - 0.2)), Value(1.15), Value(1.35)}));
}
// at 166606
Value w5909(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43969 = c.fn->held_()[0]; const Value t0_43972 = c.fn->held_()[1]; const Value w_43968 = c.fn->held_()[2]; const Value c3_43975 = c.fn->held_()[3]; const bool v_43970 = truthy(c.fn->held_()[4]); const Value d_43965 = c.fn->held_()[5]; const Value G17_43967 = c.fn->held_()[6]; const double hx7_43978 = num(c.fn->held_()[7]); const double hy2_43979 = num(c.fn->held_()[8]); const Value l_43977 = c.fn->held_()[9]; const Value c22_43974 = c.fn->held_()[10];  Value t_43981 = c[0]; 
Value m3_43982 = ({ const Value t86676 = y_43969; ({ const Value t86677[] = {t_43981}; invoke(t86676, NM(53), SITE(55151), t86677, uint32_t(1)); }); });
if ((({ Value t86678 = get(m3_43982, NM(136), SITE(55152)); equal(t86678, ({ 0.0; undefined; })); }) && less(t_43981, t0_43972, 1))) {
{
(void)({ const double t86679 = 0.0; set(m3_43982, NM(133), Value(t86679), SITE(55153)); t86679; });
if (less(t_43981, add(t0_43972, Value(0.9)), 0)) {
(void)({ Value t86680 = add(element(w_43968, 0.0), Value(0.04)); f5623(m3_43982, t86680, add(element(w_43968, 1.0), Value(0.04)), undefined); });
}
if (less(t_43981, c3_43975, 1)) {
{
(void)({ const Value t86681 = (v_43970 ? TX(1044) : TX(983)); set(m3_43982, NM(138), t86681, SITE(55154)); t86681; });
}
}
}
}
return made(SHAPE(935), {({ const Value t86682[] = {d_43965}; call(G.low7_5447, undefined, t86682, uint32_t(1)); }), listed({m3_43982}), listed({({ const Value t86683[] = {d_43965, G17_43967, get(({ const Value t86684[] = {d_43965}; call(G.low7_5447, undefined, t86684, uint32_t(1)); }), NM(184), SITE(55155))}; call(G.ghost_5450, undefined, t86683, uint32_t(3)); })}), listed({Value(function(w5910, "", 1, {t_43981, t0_43972, G17_43967, c3_43975, Value(hx7_43978), Value(hy2_43979), l_43977, c22_43974, d_43965}, 2))})});
}
// fx 166816
Value w5967(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44161 = c.fn->held_()[0]; const double t0_44153 = num(c.fn->held_()[1]); const double x02_44154 = num(c.fn->held_()[2]); const Value G17_44151 = c.fn->held_()[3];  Value x__44168 = c[0]; Value V4_44169 = c[1]; 
if (truthy(({ const Value t86921[] = {t_44161, Value((t0_44153 + 0.28)), Value((t0_44153 + 1.6))}; call(G.on6_5426, undefined, t86921, uint32_t(3)); }))) {
(void)({ const Value t86922[] = {x__44168, ({ const Value t86923 = V4_44169; ({ const Value t86924[] = {add(f5962(t_44161, x02_44154, G17_44151, t0_44153), Value(0.4))}; invoke(t86923, NM(108), SITE(55330), t86924, uint32_t(1)); }); }), Value(({ Value t86925 = get(V4_44169, NM(8), SITE(55331)); (num(t86925) - (0.04 * num(get(V4_44169, NM(158), SITE(55332))))); })), get(V4_44169, NM(158), SITE(55333)), t_44161, Value(16.0), Value(0.9)}; call(G.sparks2_5245, undefined, t86922, uint32_t(7)); });
}
return undefined;
}
// fx 166850
Value w5979(const Call& c) { (void)c;   const double hit2_44183 = num(c.fn->held_()[0]); const Value t_44191 = c.fn->held_()[1]; const Value G17_44182 = c.fn->held_()[2]; const Value P15_44181 = c.fn->held_()[3];  Value x__44203 = c[0]; Value V4_44204 = c[1]; 
{ double n3_44205 = 0.0;
for (; (n3_44205 < 9.0); (n3_44205 = (n3_44205 + 1.0))) {
{
double s2_44206 = ((n3_44205 / 9.0) * hit2_44183); double u_44207 = ((num(t_44191) - s2_44206) / 1.8);
if (((u_44207 > 0.0) && (u_44207 < 1.0))) {
(void)({ Value t87010 = ({ const Value t87006 = V4_44204; ({ const Value t87007[] = {add(({ Value t87008 = get(G17_44182, NM(154), SITE(55401)); add(t87008, f5971(Value(s2_44206), hit2_44183)); }), Value(0.5))}; invoke(t87006, NM(108), SITE(55402), t87007, uint32_t(1)); }); }); double t87011 = ({ Value t87009 = get(V4_44204, NM(8), SITE(55403)); (num(t87009) - ((0.15 + (u_44207 * 0.7)) * num(get(V4_44204, NM(158), SITE(55404))))); }); double t87012 = ((0.2 + (u_44207 * 0.6)) * num(get(V4_44204, NM(158), SITE(55405)))); Value t87013 = listed({Value(196.0), Value(186.0), Value(164.0)}); f68(x__44203, t87010, Value(t87011), t87012, t87013, Value((0.55 * (1.0 - u_44207))), Value(n3_44205)); });
}
}
} }
if (less(t_44191, Value(hit2_44183), 1)) {
{ double n3_44208 = 0.0;
for (; (n3_44208 < 14.0); (n3_44208 = (n3_44208 + 1.0))) {
{
double u_44209 = ({ double t87015 = ((num(t_44191) - hit2_44183) * 1.4); (t87015 - (n3_44208 * 0.02)); });
if (((u_44209 < 0.0) || (u_44209 > 1.0))) {
continue;
}
(void)({ const Value t87016 = TX(4461); set(x__44203, NM(25), t87016, SITE(55406)); t87016; });
(void)({ const Value t87017 = x__44203; ({ const Value t87018[] = {({ const Value t87019 = V4_44204; ({ const Value t87020[] = {({ Value t87021 = add(get(P15_44181, NM(356), SITE(55407)), Value(0.6)); add(t87021, Value((((Jmod(n3_44208, 7.0) - 3.0) * 0.22) * u_44209))); })}; invoke(t87019, NM(108), SITE(55408), t87020, uint32_t(1)); }); }), Value(({ Value t87023 = get(V4_44204, NM(8), SITE(55409)); (num(t87023) - ({ double t87022 = ((((1.5 * u_44209) - ((1.6 * u_44209) * u_44209)) + 0.1) * (0.6 + (Jmod(n3_44208, 4.0) * 0.3))); (t87022 * num(get(V4_44204, NM(158), SITE(55410)))); })); })), Value(3.0), Value(3.0)}; invoke(t87017, NM(44), SITE(55411), t87018, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// impulse 168379
Value f6170(Value kind3_44929, Value rate_44930, Value rnd5_44931) { Globals& G = *now_; if (missing(rnd5_44931)) rnd5_44931 = f6174(7.0); 
Value R4_44932 = element(G.ROOMS4_5527, kind3_44929); const Value t88329 = listOf(get(R4_44932, NM(192), SITE(56192))); Value L3_44933 = element(t88329, 0.0); Value W9_44934 = element(t88329, 1.0); Value H6_44935 = element(t88329, 2.0); bool open11_44936 = !truthy(H6_44935); double c2_44937 = 343.0; double d0_44938 = num(({ const Value t88330 = global(NM(14), SITE(56193)); ({ Arr* t88331 = array(1); spread(t88331, ({ const Value t88332 = get(R4_44932, NM(125), SITE(56194)); ({ const Value t88333[] = {Value(function(w6171, "", 2, {R4_44932}, 2))}; invoke(t88332, NM(16), SITE(56195), t88333, uint32_t(1)); }); })); const Value t88331r = invoke(t88330, NM(1778), SITE(56196), t88331->a, uint32_t(t88331->n)); keep(t88331); t88331r; }); })); double n3_44939 = std::ceil((num(rate_44930) * Jmax(0.12, (num(get(R4_44932, NM(1496), SITE(56197))) * 0.9)))); Value out10_44940 = listed({({ const Value t88334[] = {Value(n3_44939)}; construct(global(NM(528), SITE(56198)), t88334, uint32_t(1)); }), ({ const Value t88335[] = {Value(n3_44939)}; construct(global(NM(528), SITE(56199)), t88335, uint32_t(1)); })});
{ double x_44943 = (-2.0);
for (; (x_44943 <= 2.0); (x_44943 = (x_44943 + 1.0))) {
{ double y_44944 = (-2.0);
for (; (y_44944 <= 2.0); (y_44944 = (y_44944 + 1.0))) {
{ double z_44945 = (-2.0);
for (; (z_44945 <= 2.0); (z_44945 = (z_44945 + 1.0))) {
{
double b_44946 = ({ double t88340 = ({ double t88339 = std::fabs(x_44943); (t88339 + std::fabs(y_44944)); }); (t88340 + std::fabs(z_44945)); });
if (truthy(({ const bool t88346 = (!truthy(b_44946) || (b_44946 > 2.0)); t88346 ? Value(t88346) : ({ const bool t88345 = open11_44936; !t88345 ? Value(t88345) : ({ const Value t88344 = ({ const Value t88343 = ({ const Value t88342 = ({ const double t88341 = x_44943; truthy(t88341) ? Value(t88341) : Value((y_44944 > 0.0)); }); truthy(t88342) ? t88342 : Value((z_44945 > 0.0)); }); truthy(t88343) ? t88343 : Value((z_44945 < (-1.0))); }); truthy(t88344) ? t88344 : Value((y_44944 < (-1.0))); }); }); }))) {
continue;
}

Value p_44948 = listed({({ double t88347 = x_44943; f6172(t88347, element(get(R4_44932, NM(125), SITE(56200)), 0.0), L3_44933); }), ({ double t88348 = y_44944; f6172(t88348, element(get(R4_44932, NM(125), SITE(56201)), 1.0), W9_44934); }), (open11_44936 ? (truthy(z_44945) ? Value((-num(element(get(R4_44932, NM(125), SITE(56202)), 2.0)))) : element(get(R4_44932, NM(125), SITE(56203)), 2.0)) : ({ double t88349 = z_44945; f6172(t88349, element(get(R4_44932, NM(125), SITE(56204)), 2.0), H6_44935); }))}); Value d_44949 = ({ const Value t88350 = p_44948; ({ const Value t88351[] = {Value(function(w6173, "", 2, {R4_44932}, 2))}; invoke(t88350, NM(16), SITE(56205), t88351, uint32_t(1)); }); }); double far7_44950 = num(({ const Value t88352 = global(NM(14), SITE(56206)); ({ Arr* t88353 = array(1); spread(t88353, d_44949); const Value t88353r = invoke(t88352, NM(1778), SITE(56207), t88353->a, uint32_t(t88353->n)); keep(t88353); t88353r; }); })); double t_44951 = ((far7_44950 - d0_44938) / c2_44937); double g_44952 = ((({ Value t88354 = get(R4_44932, NM(2325), SITE(56208)); (num(t88354) * Jpow(num(get(R4_44932, NM(356), SITE(56209))), b_44946)); }) * d0_44938) / far7_44950); double side7_44953 = (num(element(d_44949, 0.0)) / far7_44950);
for (Walk t88355(listed({Value(0.0), Value(1.0)})); t88355.next();) { Value e_44959 = t88355.now();
{
double i_44960 = (((t_44951 + ((truthy(e_44959) ? (-side7_44953) : side7_44953) * 0.00025)) + 0.00025) * num(rate_44930)); double k_44961 = std::floor(i_44960); double f3_44962 = (i_44960 - k_44961);
double a2_44963 = (g_44952 * (1.0 + ((truthy(e_44959) ? side7_44953 : (-side7_44953)) * 0.35)));
for (Walk t88356(listed({listed({Value(k_44961), Value(((1.0 - f3_44962) * 0.6))}), listed({Value((k_44961 + 1.0)), Value(((0.4 * (1.0 - f3_44962)) + (0.6 * f3_44962)))}), listed({Value((k_44961 + 2.0)), Value((0.4 * f3_44962))})})); t88356.next();) { const Value t88357 = listOf(t88356.now()); Value j_44964 = element(t88357, 0.0); Value w_44965 = element(t88357, 1.0);
if (less(j_44964, Value(n3_44939), 0)) {
(void)({ const Value t88358 = element(out10_44940, e_44959); const Value t88359 = j_44964; const Value t88360 = element(t88358, t88359); const Value t88361 = add(t88360, Value((a2_44963 * num(w_44965)))); put(t88358, t88359, t88361); t88361; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R4_44932, NM(508), SITE(56210)))) {
for (Walk t88362(out10_44940); t88362.next();) { Value o_44966 = t88362.now();
{
double start3_44967 = ((2.2 * Jcbrt(((num(L3_44933) * num(W9_44934)) * num(H6_44935)))) / c2_44937);
double low9_44968 = 0.0; double sum5_44969 = 0.0;
Value tail3_44970 = ({ const Value t88363[] = {Value(n3_44939)}; construct(global(NM(528), SITE(56211)), t88363, uint32_t(1)); });
{ double i_44972 = std::floor((start3_44967 * num(rate_44930)));
for (; (i_44972 < n3_44939); (i_44972 = (i_44972 + 1.0))) {
{
double t_44973 = (i_44972 / num(rate_44930)); double a2_44974 = Jpow(10.0, (((-3.0) * t_44973) / num(get(R4_44932, NM(1496), SITE(56212))))); Value k_44975 = ({ const Value t88365[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_44973) * ({ double t88366 = (1.0 / num(get(R4_44932, NM(1529), SITE(56213)))); (t88366 - (1.0 / num(get(R4_44932, NM(1496), SITE(56214))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_5523, undefined, t88365, uint32_t(3)); });
(void)(low9_44968 = ({ double t88368 = low9_44968; (t88368 + (({ double t88367 = ((num(call(rnd5_44931, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t88367 - low9_44968); }) * num(k_44975))); }));
double v_44976 = ((({ double t88369 = low9_44968; (t88369 / std::sqrt((num(k_44975) / (2.0 - num(k_44975))))); }) * a2_44974) * Jmin(1.0, ((t_44973 - start3_44967) / 0.012)));
(void)({ const double t88370 = v_44976; put(tail3_44970, Value(i_44972), Value(t88370)); t88370; });
(void)(sum5_44969 = (sum5_44969 + (v_44976 * v_44976)));
}
} }
double g_44971 = ({ Value t88371 = get(R4_44932, NM(508), SITE(56215)); (num(t88371) / std::sqrt(sum5_44969)); });
{ double i_44977 = 0.0;
for (; (i_44977 < n3_44939); (i_44977 = (i_44977 + 1.0))) {
(void)({ const Value t88373 = o_44966; const Value t88374 = Value(i_44977); const Value t88375 = element(t88373, t88374); const Value t88376 = add(t88375, Value((num(element(tail3_44970, i_44977)) * g_44971))); put(t88373, t88374, t88376); t88376; });
} }
}
}
}
return out10_44940;
}
// frame4 181281
Value f6391(Value now4_45844) { Globals& G = *now_; 
(void)({ const Value t91153[] = {G.frame4_7419}; call(global(NM(2467), SITE(58991)), undefined, t91153, uint32_t(1)); });
if ((((num(now4_45844) - num(G.drawnAt_6223)) < 11.5) && less(now4_45844, G.drawnAt_6223, 3))) {
return undefined;
}
(void)(G.drawnAt_6223 = now4_45844);
if (truthy(({ const Value t91155 = G.sheet9_6118; !truthy(t91155) ? t91155 : Value(({ Value t91154 = G.laid2_6120; !equal(t91154, call(G.flatWay_6127, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6361(G.sheet9_6118, Value(true));
}
(void)({ const Value t91156 = G.report_207; ({ const Value t91157[] = {now4_45844}; invoke(t91156, NM(959), SITE(58992), t91157, uint32_t(1)); }); });
{ Finally fin_91158([&] {
(void)({ const Value t91159 = G.report_207; invoke(t91159, NM(971), SITE(58993), nullptr, uint32_t(0)); });
});
{
(void)f6392(now4_45844);
}
}
return undefined;
}
Value w6391(const Call& c) { (void)c;  return Value(f6391(c[0])); }
// greetings 181429
Value f6397(Value again3_45863) { Globals& G = *now_; if (missing(again3_45863)) again3_45863 = Value(false); 
if (truthy(G.hello_6115)) {
return undefined;
}
Value runs5_45864 = get(G.S36_5921, NM(2393), SITE(59259));
if (truthy(runs5_45864)) {
{
(void)({ const Value t91391[] = {Value(0.0)}; call(G.setGas_5979, undefined, t91391, uint32_t(1)); });
(void)({ const Value t91392[] = {Value(0.0)}; call(G.setBrake_5980, undefined, t91392, uint32_t(1)); });
(void)call(G.aUp_6060, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6081, undefined, nullptr, uint32_t(0));
(void)({ const Value t91393[] = {Value(false)}; call(G.horn2_6037, undefined, t91393, uint32_t(1)); });
(void)({ const Value t91394 = G.rum_6191; invoke(t91394, NM(541), SITE(59260), nullptr, uint32_t(0)); });
(void)({ const Value t91395 = G.host3_5902; ({ const Value t91396[] = {Value(true)}; invoke(t91395, NM(1471), SITE(59261), t91396, uint32_t(1)); }); });
}
}

(void)(G.hello_6115 = ({ const Value t91397[] = {({ const Value t91398[] = {TX(5067)}; call(G.__5894, undefined, t91398, uint32_t(1)); }), made(SHAPE(1116), {again3_45863, Value((!truthy(again3_45863) && !!truthy(({ const Value t91399 = G.store4_4662; ({ const Value t91400[] = {TX(5068), Value(0.0)}; invoke(t91399, NM(191), SITE(59262), t91400, uint32_t(2)); }); })))), G.LANDS6_4848, G.PADPIC_6142, Value(function(w6399, "still", 0, {}, 2)), ({ Obj* t91401 = object(2); accessor(t91401, NM(2478), Value(function(w6400, "angle", 0, {}, 0)), false); t91401->put(NM(535), Value(function(w6401, "ask", 0, {}, 0))); Value{t91401}; }), Value(function(w6402, "pad", 0, {}, 2)), Value(function(w6403, "moved", 0, {}, 2)), Value(function(w6404, "done", 1, {runs5_45864}, 0))})}; construct(G.Hello_4885, t91397, uint32_t(2)); }));
return undefined;
}
// function 936
Value w6539(const Call& c) { Globals& G = *now_; (void)c;   const double base10_46292 = num(c.fn->held_()[0]); const Value w_46287 = c.fn->held_()[1]; const bool two8_46289 = truthy(c.fn->held_()[2]); const Value h4_46288 = c.fn->held_()[3];  Value q2_46300 = c[0]; 
(void)({ const Value t92535 = get(G.C_30, NM(48), SITE(60365)); set(q2_46300, NM(25), t92535, SITE(60366)); t92535; });
(void)({ const Value t92536 = q2_46300; ({ const Value t92537[] = {Value(0.0), Value(base10_46292), w_46287, Value(1.0)}; invoke(t92536, NM(44), SITE(60367), t92537, uint32_t(4)); }); });
Value marks5_46301 = (two8_46289 ? listed({listed({Value(0.0), TX(2770)}), listed({Value(0.5), TX(5159)}), listed({Value(1.0), TX(2770)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two8_46289) {
(void)({ const Value t92538 = listed({TX(5160), TX(5161), TX(2715), TX(3974)}); ({ const Value t92539[] = {Value(function(w6540, "", 2, {q2_46300, w_46287, h4_46288}, 2))}; invoke(t92538, NM(21), SITE(60368), t92539, uint32_t(1)); }); });
}
for (Walk t92540(marks5_46301); t92540.next();) { const Value t92541 = listOf(t92540.now()); Value f3_46304 = element(t92541, 0.0); Value n4_46305 = element(t92541, 1.0);
{
(void)({ const Value t92542 = TX(1538); set(q2_46300, NM(25), t92542, SITE(60369)); t92542; });
if (truthy(({ const Value t92543 = f3_46304; !truthy(t92543) ? t92543 : Value(less(f3_46304, Value(1.0), 0)); }))) {
(void)({ const Value t92544 = q2_46300; ({ const Value t92545[] = {Value((num(w_46287) * num(f3_46304))), Value(0.0), Value(1.0), Value(base10_46292)}; invoke(t92544, NM(44), SITE(60370), t92545, uint32_t(4)); }); });
}
(void)({ const Value t92546[] = {q2_46300, n4_46305, ({ const Value t92547[] = {Value(({ double t92548 = (num(f3_46304) * num(w_46287)); (t92548 + (truthy(f3_46304) ? 0.0 : 0.0)); })), Value(0.0), w_46287}; call(G.clamp_34, undefined, t92547, uint32_t(3)); }), Value((num(h4_46288) - 5.0)), Value(11.0), get(G.C_30, NM(265), SITE(60371)), (equal(f3_46304, Value(0.0)) ? TX(12) : (equal(f3_46304, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_52, undefined, t92546, uint32_t(7)); });
}
}
return undefined;
}
// val 1014
Value f6555(Value d_46351, Value k_46337) { 
return (truthy(k_46337) ? get(d_46351, NM(1), SITE(60475)) : ({ const Value t92652 = get(d_46351, NM(1), SITE(60476)); ({ const Value t92653[] = {Value(function(w6556, "", 2, {d_46351}, 2))}; invoke(t92652, NM(16), SITE(60477), t92653, uint32_t(1)); }); }));
}
// live 1202
Value w6581(const Call& c) { (void)c;   const Value fuel2_46403 = c.fn->held_()[0]; const Value oilP2_46400 = c.fn->held_()[1]; const Value water5_46402 = c.fn->held_()[2]; const Value num22_46406 = c.fn->held_()[3]; const Value clk2_46397 = c.fn->held_()[4]; const Value SOFT9_46415 = c.fn->held_()[5]; const Value TOP13_46419 = c.fn->held_()[6]; const Value bodyOf3_46409 = c.fn->held_()[7]; const Value clamp54_46399 = c.fn->held_()[8]; const Value U2_46408 = c.fn->held_()[9];  Value p_46525 = c[0]; Value S37_46526 = c[1]; Value D10_46527 = c[2]; Value v_46528 = c[3]; 
Value t_46529 = get(v_46528, NM(147), SITE(60610));
(void)({ const Value t92843 = listed({({ const Value t92840[] = {t_46529, D10_46527}; call(fuel2_46403, undefined, t92840, uint32_t(2)); }), ({ const Value t92841[] = {t_46529}; call(oilP2_46400, undefined, t92841, uint32_t(1)); }), ({ const Value t92842[] = {t_46529}; call(water5_46402, undefined, t92842, uint32_t(1)); })}); ({ const Value t92844[] = {Value(function(w6582, "", 2, {p_46525}, 2))}; invoke(t92843, NM(21), SITE(60611), t92844, uint32_t(1)); }); });
(void)({ const Value t92845[] = {p_46525, get(v_46528, NM(927), SITE(60612)), Value(69.0), Value(63.0), Value(18.0), TX(5214), Value(40.0)}; call(num22_46406, undefined, t92845, uint32_t(7)); });
(void)({ Value t92848 = get(v_46528, NM(35), SITE(60613)); f6566(p_46525, t92848, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t92846 = v_46528; ({ const Value t92847[] = {TX(5214), TX(5222)}; invoke(t92846, NM(254), SITE(60614), t92847, uint32_t(2)); }); }), undefined, SOFT9_46415); });
(void)({ const Value t92849 = p_46525; ({ const Value t92850[] = {Value(69.0), Value(27.0), ({ const Value t92851[] = {Value(((-130.0) + (260.0 * num(f6571(v_46528, f6567(D10_46527, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t92851, uint32_t(1)); }), TX(5223), Value(56.0), Value(4.0), TX(5224), Value(10.0)}; invoke(t92849, NM(579), SITE(60615), t92850, uint32_t(8)); }); });
(void)({ const Value t92852 = p_46525; ({ const Value t92853[] = {Value(69.0), Value(27.0), Value(9.0), TX(5225)}; invoke(t92852, NM(246), SITE(60616), t92853, uint32_t(4)); }); });
(void)({ const Value t92854 = p_46525; ({ const Value t92855[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5226)}; invoke(t92854, NM(47), SITE(60617), t92855, uint32_t(5)); }); });
(void)({ const Value t92856 = p_46525; ({ const Value t92857[] = {Value((-69.0)), Value(27.0), ({ const Value t92858 = p_46525; ({ const Value t92859[] = {S37_46526, get(v_46528, NM(0), SITE(60618))}; invoke(t92858, NM(1411), SITE(60619), t92859, uint32_t(2)); }); }), TX(5223), Value(56.0), Value(4.0), TX(5224), Value(10.0)}; invoke(t92856, NM(579), SITE(60620), t92857, uint32_t(8)); }); });
(void)({ const Value t92860 = p_46525; ({ const Value t92861[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5225)}; invoke(t92860, NM(246), SITE(60621), t92861, uint32_t(4)); }); });
(void)({ const Value t92862 = p_46525; ({ const Value t92863[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5226)}; invoke(t92862, NM(47), SITE(60622), t92863, uint32_t(5)); }); });
return undefined;
}
// back 1225
Value w6585(const Call& c) { (void)c;   const Value LEAN4_46413 = c.fn->held_()[0];  Value p_46535 = c[0]; Value S37_46536 = c[1]; Value D10_46537 = c[2]; 
(void)({ const Value t92866 = p_46535; ({ const Value t92867[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5227), TX(5228), Value(1.4)}; invoke(t92866, NM(293), SITE(60624), t92867, uint32_t(5)); }); });
(void)({ const Value t92868 = p_46535; ({ const Value t92869[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5203)}; invoke(t92868, NM(246), SITE(60625), t92869, uint32_t(4)); }); });
(void)({ const Value t92870 = p_46535; ({ const Value t92871[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1687)}; invoke(t92870, NM(47), SITE(60626), t92871, uint32_t(5)); }); });
(void)({ const Value t92872 = p_46535; ({ const Value t92873[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5229), TX(5230)}; invoke(t92872, NM(712), SITE(60627), t92873, uint32_t(5)); }); });
(void)({ const Value t92874 = p_46535; ({ const Value t92875[] = {S37_46536, get(S37_46536, NM(1126), SITE(60628)), get(S37_46536, NM(303), SITE(60629)), Value(87.0), Value(8.0), TX(5231)}; invoke(t92874, NM(929), SITE(60630), t92875, uint32_t(6)); }); });
(void)({ const Value t92876 = p_46535; ({ const Value t92877[] = {S37_46536, Value(91.0), made(SHAPE(1159), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5232), TX(5232), TX(292)})})}; invoke(t92876, NM(2566), SITE(60631), t92877, uint32_t(3)); }); });
(void)({ const Value t92878 = p_46535; ({ const Value t92879[] = {S37_46536, Value(65.0), Value(14.5), TX(5232), made(SHAPE(1157), {LEAN4_46413, TX(5233)})}; invoke(t92878, NM(2567), SITE(60632), t92879, uint32_t(5)); }); });
(void)({ const Value t92880 = p_46535; ({ const Value t92881[] = {add(add(TX(5220), get(S37_46536, NM(2568), SITE(60633))), TX(2720)), Value((-56.0)), Value(32.0), Value(8.0), TX(5234), made(SHAPE(1104), {Value(1.0)})}; invoke(t92880, NM(103), SITE(60634), t92881, uint32_t(6)); }); });
(void)({ const Value t92882 = p_46535; ({ const Value t92883[] = {TX(5235), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5236), made(SHAPE(1104), {Value(1.0)})}; invoke(t92882, NM(103), SITE(60635), t92883, uint32_t(6)); }); });
(void)({ const Value t92884 = p_46535; ({ const Value t92885[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5237), TX(5238)}; invoke(t92884, NM(284), SITE(60636), t92885, uint32_t(7)); }); });
(void)({ const Value t92886 = p_46535; ({ const Value t92887[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4550), TX(5239), Value(1.2)}; invoke(t92886, NM(107), SITE(60637), t92887, uint32_t(8)); }); });
(void)({ const Value t92888 = p_46535; ({ const Value t92889[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5240), TX(5241)}; invoke(t92888, NM(107), SITE(60638), t92889, uint32_t(7)); }); });
{ double i_46538 = 0.0;
for (; (i_46538 < 5.0); (i_46538 = (i_46538 + 1.0))) {
(void)({ const Value t92891 = p_46535; ({ const Value t92892[] = {Value((58.0 + (i_46538 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5242)}; invoke(t92891, NM(107), SITE(60639), t92892, uint32_t(6)); }); });
} }
return undefined;
}
// max 2479
Value w6679(const Call& c) { (void)c;     Value r_47215 = c[0]; 
return Value((std::ceil(((num(r_47215) * 1.1) / 1000.0)) * 1000.0));
}
// function 3042
Value w6733(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47573 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value O2_47578 = c.fn->held_()[3]; const Value hub2_47579 = c.fn->held_()[4];  Value f3_47580 = c[0]; Value i_47581 = c[1]; 
const Value t95651 = listOf(element(get(self, NM(1182), SITE(62238)), i_47581)); Value x_47582 = element(t95651, 0.0); Value y_47583 = element(t95651, 1.0);
(void)({ const Value t95652 = p_47573; ({ const Value t95653[] = {x_47582, add(y_47583, Value(9.0)), ({ const Value t95654[] = {Value(((-58.0) + (116.0 * num(({ const Value t95655[] = {f3_47580, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t95655, uint32_t(3)); })))))}; call(clk2_46397, undefined, t95654, uint32_t(1)); }), TX(5223), Value(21.0), Value(3.0), O2_47578, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t95652, NM(579), SITE(62239), t95653, uint32_t(9)); }); });
(void)({ const Value t95656 = p_47573; ({ const Value t95657[] = {x_47582, add(y_47583, Value(9.0)), Value(5.0), hub2_47579}; invoke(t95656, NM(246), SITE(62240), t95657, uint32_t(4)); }); });
return undefined;
}
// alias 3233
Value w6751(const Call& c) { Globals& G = *now_; (void)c;     Value t_47705 = c[0]; 
for (Keys t95914(G.ROWS_90); t95914.next();) { Value i_47706 = t95914.now();
if (({ Value t95915 = element(t_47705, element(element(G.ROWS_90, i_47706), 0.0)); !equal(t95915, ({ 0.0; undefined; })); })) {
(void)({ const Value t95916 = global(NM(50), SITE(62387)); ({ const Value t95917[] = {t_47705, i_47706, made(SHAPE(1195), {element(t_47705, element(element(G.ROWS_90, i_47706), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t95916, NM(1515), SITE(62388), t95917, uint32_t(3)); }); });
}
}
return t_47705;
}
// mix 3824
Value w6758(const Call& c) { (void)c;     Value a2_47715 = c[0]; Value b_47716 = c[1]; Value f3_47717 = c[2]; 
return add(a2_47715, Value(((num(b_47716) - num(a2_47715)) * num(f3_47717))));
}
// back 4531
Value w6850(const Call& c) { Globals& G = *now_; (void)c;     Value p_48253 = c[0]; Value S37_48254 = c[1]; 
(void)({ const Value t96820 = p_48253; ({ const Value t96821[] = {Value(0.0), Value(0.0), Value(100.0), TX(5829)}; invoke(t96820, NM(246), SITE(63007), t96821, uint32_t(4)); }); });
(void)({ const Value t96822 = p_48253; ({ const Value t96823[] = {Value(0.0), Value(0.0), Value(98.0), TX(3822), TX(5830)}; invoke(t96822, NM(712), SITE(63008), t96823, uint32_t(5)); }); });
(void)({ const Value t96824 = p_48253; ({ const Value t96825[] = {S37_48254, get(S37_48254, NM(1126), SITE(63009)), get(S37_48254, NM(303), SITE(63010)), Value(93.0), Value(5.0), TX(1502)}; invoke(t96824, NM(929), SITE(63011), t96825, uint32_t(6)); }); });
(void)({ const Value t96826 = p_48253; ({ const Value t96827[] = {S37_48254, Value(95.0), made(SHAPE(919), {listed({TX(1621), TX(5831), TX(5832)})})}; invoke(t96826, NM(2566), SITE(63012), t96827, uint32_t(3)); }); });
(void)({ const Value t96828 = p_48253; ({ const Value t96829[] = {S37_48254, Value(71.0), Value(13.0), TX(1621), made(SHAPE(1157), {G.DIN_131, TX(1502)})}; invoke(t96828, NM(2567), SITE(63013), t96829, uint32_t(5)); }); });
(void)({ const Value t96830 = p_48253; ({ const Value t96831[] = {add(TX(5481), get(S37_48254, NM(2568), SITE(63014))), Value(0.0), Value((-36.0)), Value(8.0), TX(5833)}; invoke(t96830, NM(103), SITE(63015), t96831, uint32_t(5)); }); });
return undefined;
}
// front 5332
Value w6909(const Call& c) { (void)c;     Value p_48570 = c[0]; Value S37_48571 = c[1]; 
Value a2_48572 = ({ const Value t98083 = p_48570; ({ const Value t98084[] = {S37_48571, get(S37_48571, NM(1126), SITE(63783))}; invoke(t98083, NM(1411), SITE(63784), t98084, uint32_t(2)); }); }); double c2_48573 = std::cos(num(a2_48572)); double s2_48574 = std::sin(num(a2_48572));
(void)({ const Value t98085 = p_48570; ({ const Value t98086[] = {TX(6079), Value(3.4), Value((c2_48573 * 75.0)), Value(((-11.0) + (s2_48574 * 75.0))), Value((c2_48573 * 86.0)), Value(((-11.0) + (s2_48574 * 86.0)))}; invoke(t98085, NM(48), SITE(63785), t98086, uint32_t(6)); }); });
return undefined;
}
// back 5495
Value w6919(const Call& c) { (void)c; Value self = c.self;    Value p_48633 = c[0]; Value S37_48634 = c[1]; 
(void)({ const Value t98296 = p_48633; ({ const Value t98297[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(268), TX(5880), Value(1.6)}; invoke(t98296, NM(293), SITE(63915), t98297, uint32_t(5)); }); });
(void)({ const Value t98298 = p_48633; ({ const Value t98299[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5535), TX(6030)}; invoke(t98298, NM(293), SITE(63916), t98299, uint32_t(4)); }); });
for (Walk t98300(listed({Value((-1.0)), Value(1.0)})); t98300.next();) { Value m3_48636 = t98300.now();
{
(void)({ const Value t98301 = self; ({ const Value t98302[] = {p_48633, m3_48636, Value(0.0), Value(1.0), TX(6131)}; invoke(t98301, NM(608), SITE(63917), t98302, uint32_t(5)); }); });
(void)({ const Value t98303 = self; ({ const Value t98304[] = {p_48633, m3_48636, Value(({ Value t98305 = get(S37_48634, NM(1126), SITE(63918)); (num(t98305) / num(get(S37_48634, NM(303), SITE(63919)))); })), Value(1.0), TX(6132)}; invoke(t98303, NM(608), SITE(63920), t98304, uint32_t(5)); }); });
}
}
double st4_48635 = ({ Value t98308 = get(S37_48634, NM(2591), SITE(63921)); (num(t98308) * ((({ Value t98307 = get(S37_48634, NM(303), SITE(63926)); (num(t98307) / num(get(S37_48634, NM(2591), SITE(63927)))); }) > 9.0) ? (less(get(p_48633, NM(158), SITE(63922)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t98306 = get(S37_48634, NM(303), SITE(63923)); (num(t98306) / num(get(S37_48634, NM(2591), SITE(63924)))); }) > 6.0) && less(get(p_48633, NM(158), SITE(63925)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_48637 = 0.0;
for (; ({ double t98310 = v_48637; less(Value(t98310), get(S37_48634, NM(303), SITE(63928)), 2); }); (void)(v_48637 = (v_48637 + st4_48635))) {
{
double f3_48638 = ({ double t98311 = v_48637; (t98311 / num(get(S37_48634, NM(303), SITE(63929)))); }); const Value t98314 = listOf(({ const Value t98312 = self; ({ const Value t98313[] = {Value(f3_48638), Value(1.0)}; invoke(t98312, NM(53), SITE(63930), t98313, uint32_t(2)); }); })); Value a2_48639 = element(t98314, 0.0); Value b_48640 = element(t98314, 1.0); Value z_48641 = (({ double t98315 = v_48637; less(Value(t98315), get(S37_48634, NM(1126), SITE(63931)), 3); }) ? TX(1502) : TX(288));
(void)({ const Value t98316 = p_48633; ({ const Value t98317[] = {Value(toStr(Value(({ double t98318 = v_48637; (t98318 / num(get(S37_48634, NM(2568), SITE(63932)))); })))), ((f3_48638 < 0.4) ? Value((num(a2_48639) - 9.0)) : a2_48639), ((f3_48638 < 0.4) ? add(b_48640, Value(((f3_48638 > 0.3) ? 7.0 : 2.0))) : Value((num(b_48640) - 9.5))), Value((9.6 + (f3_48638 * 2.0))), z_48641, made(SHAPE(1172), {Value(700.0)})}; invoke(t98316, NM(37), SITE(63933), t98317, uint32_t(6)); }); });
(void)({ const Value t98319 = p_48633; ({ const Value t98320[] = {Value(toStr(Value(({ double t98321 = v_48637; (t98321 / num(get(S37_48634, NM(2568), SITE(63934)))); })))), Value(((f3_48638 < 0.4) ? (9.0 - num(a2_48639)) : (-num(a2_48639)))), ((f3_48638 < 0.4) ? add(b_48640, Value(((f3_48638 > 0.3) ? 7.0 : 2.0))) : Value((num(b_48640) - 9.5))), Value((9.6 + (f3_48638 * 2.0))), z_48641, made(SHAPE(1172), {Value(700.0)})}; invoke(t98319, NM(37), SITE(63935), t98320, uint32_t(6)); }); });
}
} }
(void)({ const Value t98322 = p_48633; ({ const Value t98323[] = {add(add(TX(5220), get(S37_48634, NM(2568), SITE(63936))), TX(6133)), Value(0.0), Value((-70.0)), Value(7.6), TX(6134)}; invoke(t98322, NM(103), SITE(63937), t98323, uint32_t(5)); }); });
return undefined;
}
// function 6094
Value w6991(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_48944 = c.fn->held_()[0]; const Value S37_48942 = c.fn->held_()[1]; const Value p_48941 = c.fn->held_()[2];  Value i_48945 = c[0]; Value f3_48946 = c[1]; 
if (truthy(({ const Value t99179 = v_48944; ({ const Value t99180[] = {Value((num(f3_48946) * num(get(S37_48942, NM(303), SITE(64495)))))}; invoke(t99179, NM(219), SITE(64496), t99180, uint32_t(1)); }); }))) {
(void)({ const Value t99181 = self; ({ const Value t99182[] = {p_48941, f3_48946, (({ double t99184 = (num(f3_48946) * num(get(S37_48942, NM(303), SITE(64499)))); less(Value(t99184), get(S37_48942, NM(1126), SITE(64500)), 3); }) ? TX(6289) : (({ double t99183 = (num(f3_48946) * num(get(S37_48942, NM(303), SITE(64497)))); (t99183 > (num(get(S37_48942, NM(1126), SITE(64498))) * 0.78)); }) ? TX(6284) : TX(6287)))}; invoke(t99181, NM(1626), SITE(64501), t99182, uint32_t(3)); }); });
}
return undefined;
}
// function 7422
Value w7117(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_49564 = c.fn->held_()[0];  Value c2_49565 = c[0]; 
return ({ Obj* t100626 = object(5); copyInto(t100626, ({ Value t100627 = G.KIND_169; element(t100627, get(c2_49565, NM(158), SITE(65788))); })); copyInto(t100626, look7_49564); copyInto(t100626, c2_49565); t100626->put(NM(256), Value((-num(get(c2_49565, NM(8), SITE(65789)))))); t100626->put(NM(879), ({ const Value t100628 = get(c2_49565, NM(879), SITE(65790)); truthy(t100628) ? t100628 : listed({Value(0.0), Value(0.0)}); })); Value{t100626}; });
}
// core 7434
Value w7126(const Call& c) { Globals& G = *now_; (void)c;     Value i_49577 = c[0]; Value C6_49578 = c[1]; Value wide4_49579 = c[2]; 
Value D10_49580 = ({ const Value t100655[] = {i_49577, C6_49578}; call(G.chief_196, undefined, t100655, uint32_t(2)); }); Value l_49581 = ({ const Value t100659 = ({ const Value t100657 = ({ const Value t100656[] = {i_49577}; call(G.norm_185, undefined, t100656, uint32_t(1)); }); ({ const Value t100658[] = {Value(function(w7127, "", 1, {}, 2))}; invoke(t100657, NM(52), SITE(65818), t100658, uint32_t(1)); }); }); ({ const Value t100660[] = {Value(function(w7128, "", 1, {}, 2))}; invoke(t100659, NM(16), SITE(65819), t100660, uint32_t(1)); }); }); Value a2_49583 = f7129(l_49581, D10_49580);
return (less(Value(({ Value t100663 = element(a2_49583, 1.0); (num(t100663) - num(element(a2_49583, 0.0))); })), wide4_49579, 2) ? a2_49583 : f7129(({ const Value t100661 = l_49581; ({ const Value t100662[] = {Value(function(w7132, "", 1, {}, 2))}; invoke(t100661, NM(52), SITE(65820), t100662, uint32_t(1)); }); }), D10_49580));
}
// function 8077
Value w7214(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t101721 = self; invoke(t101721, NM(48), SITE(66875), nullptr, uint32_t(0)); });
(void)({ const Value t101722 = self; ({ const Value t101723[] = {Value(true)}; invoke(t101722, NM(2374), SITE(66876), t101723, uint32_t(1)); }); });
return undefined;
}
// gr 9207
Value w7349(const Call& c) { (void)c;     Value p_50660 = c[0]; 
return ({ const Value t103135 = Value((num(p_50660) * 1.1)); ({ const Value t103136[] = {Value(2.0)}; invoke(t103135, NM(189), SITE(68012), t103136, uint32_t(1)); }); });
}
// turn 9739
Value w7379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_50748 = c[0]; Value rate_50749 = c[1]; 
Value q2_50750 = ({ const Value t103258 = get(self, NM(250), SITE(68132)); ({ const Value t103259[] = {key7_50748}; invoke(t103258, NM(191), SITE(68133), t103259, uint32_t(1)); }); });
if (!truthy(q2_50750)) {
{
double h4_50751 = 0.0;
for (Walk t103260(Value(toStr(key7_50748))); t103260.next();) { Value c2_50752 = t103260.now();
(void)(h4_50751 = double(i32(num(({ double t103263 = (h4_50751 * 31.0); add(Value(t103263), ({ const Value t103261 = c2_50752; ({ const Value t103262[] = {Value(0.0)}; invoke(t103261, NM(166), SITE(68134), t103262, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t103264 = get(self, NM(250), SITE(68135)); ({ const Value t103265[] = {key7_50748, (q2_50750 = made(SHAPE(1270), {Value((num(({ const Value t103266[] = {Value(h4_50751), Value(7.0)}; call(G.hash_228, undefined, t103266, uint32_t(2)); })) * 500.0)), get(self, NM(140), SITE(68136))}))}; invoke(t103264, NM(194), SITE(68137), t103265, uint32_t(2)); }); });
}
}
if (({ Value t103267 = get(q2_50750, NM(140), SITE(68138)); !equal(t103267, get(self, NM(140), SITE(68139))); })) {
{
(void)({ const Value t103268 = q2_50750; const Value t103270 = get(t103268, NM(77), SITE(68140)); const Value t103271 = add(t103270, Value((num(rate_50749) * num(get(self, NM(2468), SITE(68141)))))); set(t103268, NM(77), t103271, SITE(68142)); t103271; });
(void)({ Value t103273 = q2_50750; ({ const Value t103272 = get(self, NM(140), SITE(68143)); set(t103273, NM(140), t103272, SITE(68144)); t103272; }); });
}
}
return get(q2_50750, NM(77), SITE(68145));
}
// closePath 11196
Value w7440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103590 = get(G.P2_434, NM(179), SITE(68328)); ({ const Value t103591[] = {self}; invoke(t103590, NM(241), SITE(68329), t103591, uint32_t(1)); }); });
return undefined;
}
// wide 11409
Value w7457(const Call& c) { (void)c;     Value b_51032 = c[0]; 
return (equal(get(b_51032, NM(56), SITE(68378)), TX(2127)) ? Value((num(get(b_51032, NM(360), SITE(68375))) * 1.6)) : ({ Value t103640 = get(b_51032, NM(360), SITE(68376)); add(t103640, Value(Jmax((num(get(b_51032, NM(360), SITE(68377))) * 0.6), 620.0))); }));
}
// run2 12125
Value w7508(const Call& c) { (void)c;     Value K_51373 = c[0]; Value P15_51374 = c[1]; Value v_51375 = c[2]; Value ph_51376 = c[3]; Value dir_51377 = c[4]; 
return Value((num(dir_51377) * ({ double t104548 = Jmod(num(add(Value(Jmod(({ double t104547 = (num(get(K_51373, NM(148), SITE(69047))) * num(v_51375)); (t104547 + (num(ph_51376) * num(P15_51374))); }), num(P15_51374))), P15_51374)), num(P15_51374)); (t104548 - (num(P15_51374) / 2.0)); })));
}
// onion 12462
Value w7544(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51583 = c[0]; Value a2_51584 = c[1]; Value b_51585 = c[2]; Value w_51586 = c[3]; Value q2_51587 = c[4]; 
Value u_51588 = add(a2_51584, Value((num(w_51586) / 2.0))); Value l_51589 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_51590 = (num(w_51586) / 8.0);
(void)({ const Value t104888 = P15_51583; ({ const Value t104889[] = {({ Arr* t104890 = array(2); spread(t104890, ({ const Value t104891 = l_51589; ({ const Value t104892[] = {Value(function(w7545, "", 1, {u_51588, w_51586, b_51585, Value(k_51590)}, 2))}; invoke(t104891, NM(16), SITE(69298), t104892, uint32_t(1)); }); })); spread(t104890, ({ const Value t104895 = ({ const Value t104893 = l_51589; ({ const Value t104894[] = {Value(function(w7546, "", 1, {u_51588, w_51586, b_51585, Value(k_51590)}, 2))}; invoke(t104893, NM(16), SITE(69299), t104894, uint32_t(1)); }); }); invoke(t104895, NM(216), SITE(69300), nullptr, uint32_t(0)); })); Value{t104890}; }), ({ const Value t104896 = P15_51583; ({ const Value t104897[] = {q2_51587}; invoke(t104896, NM(264), SITE(69301), t104897, uint32_t(1)); }); })}; invoke(t104888, NM(260), SITE(69302), t104889, uint32_t(2)); }); });
(void)({ const Value t104898[] = {P15_51583, u_51588, add(b_51585, Value(((7.4 * k_51590) * 1.5))), Value(2.6)}; call(G.cross_520, undefined, t104898, uint32_t(4)); });
return undefined;
}
// windowsLit 12777
Value w7575(const Call& c) { (void)c;     Value K_51736 = c[0]; 
return ({ const Value t105408 = K_51736; ({ const Value t105409[] = {({ const Value t105410 = K_51736; ({ const Value t105411[] = {({ const Value t105412 = get(K_51736, NM(186), SITE(69542)); ({ const Value t105413[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t105412, NM(282), SITE(69543), t105413, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t105414 = get(K_51736, NM(186), SITE(69544)); ({ const Value t105415[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t105414, NM(126), SITE(69545), t105415, uint32_t(4)); }); }))))}; invoke(t105410, NM(249), SITE(69546), t105411, uint32_t(3)); }); })}; invoke(t105408, NM(248), SITE(69547), t105409, uint32_t(1)); }); });
}
// slabTop 13433
Value w7627(const Call& c) { (void)c;     Value S37_52053 = c[0]; Value o_52054 = c[1]; 
double m3_52055 = (num(({ Value t106193 = get(S37_52053, NM(898), SITE(70063)); add(t106193, get(S37_52053, NM(899), SITE(70064))); })) / 2.0);
return ({ Value t106199 = ({ Value t106196 = ({ const Value t106194 = S37_52053; ({ const Value t106195[] = {o_52054}; invoke(t106194, NM(197), SITE(70065), t106195, uint32_t(1)); }); }); add(t106196, get(S37_52053, NM(147), SITE(70066))); }); add(t106199, Value((truthy(get(S37_52053, NM(397), SITE(70069))) ? ({ Value t106198 = get(S37_52053, NM(397), SITE(70067)); (num(t106198) * Jmax(0.0, (1.0 - ({ double t106197 = std::fabs((num(o_52054) - m3_52055)); (t106197 / (m3_52055 - num(get(S37_52053, NM(898), SITE(70068))))); })))); }) : 0.0))); });
}
// capColour 13504
Value w7651(const Call& c) { Globals& G = *now_; (void)c;     Value w_52095 = c[0]; Value i_52096 = c[1]; 
Value k_52097 = ({ const Value t106295[] = {get(get(w_52095, NM(78), SITE(70162)), NM(49), SITE(70163)), i_52096}; call(G.kindOf_603, undefined, t106295, uint32_t(2)); });
return ({ const Value t106304 = ({ const Value t106301 = ({ Value t106297; t106297 = ({ const Value t106299 = ({ const Value t106298 = element(G.SLABS_568, k_52097); if (t106298.none()) goto L106296; get(t106298, NM(48), SITE(70164)); }); if (t106299.none()) goto L106296; element(t106299, 0.0); }); L106296: t106297; }); truthy(t106301) ? t106301 : ({ const Value t106300[] = {k_52097, i_52096}; call(G.ownColour_587, undefined, t106300, uint32_t(2)); }); }); truthy(t106304) ? t106304 : (equal(k_52097, TX(134)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_52097, TX(133)) ? element(({ const Value t106302[] = {w_52095, get(i_52096, NM(77), SITE(70165))}; call(G.bandsOf_610, undefined, t106302, uint32_t(2)); }), 0.0) : (equal(k_52097, TX(135)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t106303[] = {w_52095, i_52096}; call(G.inIndia_612, undefined, t106303, uint32_t(2)); })) ? element(G.INDIA_611, 0.0) : null)))); });
}
// function 13734
Value w7698(const Call& c) { (void)c;     Value x_52284 = c[0]; 
return listed({listed({x_52284, Value(0.0)}), listed({x_52284, Value(16.3)})});
}
// mower 15094
Value w7816(const Call& c) { Globals& G = *now_; (void)c;     Value K_52939 = c[0]; Value q2_52940 = c[1]; Value T5_52941 = c[2]; 
Value a2_52942 = ({ const Value t108576[] = {K_52939, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t108577 = T5_52941; ({ const Value t108578[] = {Value(1.0)}; invoke(t108577, NM(152), SITE(71683), t108578, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t108576, uint32_t(5)); }); Value X_52943 = ({ Value t108579 = get(q2_52940, NM(77), SITE(71684)); add(t108579, get(a2_52942, NM(7), SITE(71685))); }); const Value t108582 = listOf(({ const Value t108580 = T5_52941; ({ const Value t108581[] = {add(X_52943, Value((num(get(a2_52942, NM(139), SITE(71686))) * 1.6)))}; invoke(t108580, NM(53), SITE(71687), t108581, uint32_t(1)); }); })); Value x_52944 = element(t108582, 0.0); Value y_52945 = element(t108582, 1.0); const Value t108583 = K_52939; needObject(t108583); Value c2_52946 = get(t108583, NM(154), SITE(71688)); const Value t108584 = T5_52941; needObject(t108584); Value m3_52947 = get(t108584, NM(250), SITE(71689));
if (less(({ const Value t108585 = T5_52941; ({ const Value t108586[] = {Value(2.0)}; invoke(t108585, NM(152), SITE(71690), t108586, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t108587 = K_52939; ({ const Value t108588[] = {X_52943, get(q2_52940, NM(133), SITE(71691)), ({ Obj* t108589 = object(6); copyInto(t108589, ({ const Value t108590 = K_52939; ({ const Value t108591[] = {get(q2_52940, NM(135), SITE(71692))}; invoke(t108590, NM(368), SITE(71693), t108591, uint32_t(1)); }); })); t108589->put(NM(138), TX(666)); t108589->put(NM(57), TX(990)); t108589->put(NM(98), Value(2.0)); t108589->put(NM(99), TX(6604)); t108589->put(NM(139), get(a2_52942, NM(139), SITE(71694))); Value{t108589}; })}; invoke(t108587, NM(151), SITE(71695), t108588, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t108592 = K_52939; ({ const Value t108593[] = {X_52943, get(q2_52940, NM(133), SITE(71696)), ({ Obj* t108594 = object(4); copyInto(t108594, ({ const Value t108595 = K_52939; ({ const Value t108596[] = {get(q2_52940, NM(135), SITE(71697))}; invoke(t108595, NM(368), SITE(71698), t108596, uint32_t(1)); }); })); t108594->put(NM(136), Value(((num(get(a2_52942, NM(105), SITE(71699))) / 0.72) * M_PI))); t108594->put(NM(139), get(a2_52942, NM(139), SITE(71700))); t108594->put(NM(98), Value(1.0)); Value{t108594}; })}; invoke(t108592, NM(151), SITE(71701), t108593, uint32_t(3)); }); });
(void)({ const Value t108599 = ({ const Value t108597 = T5_52941; ({ const Value t108598[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t108597, NM(176), SITE(71702), t108598, uint32_t(1)); }); }); set(c2_52946, NM(25), t108599, SITE(71703)); t108599; });
(void)({ const Value t108600 = get(T5_52941, NM(254), SITE(71704)); set(c2_52946, NM(173), t108600, SITE(71705)); t108600; });
(void)({ const double t108601 = 0.8; set(c2_52946, NM(177), Value(t108601), SITE(71706)); t108601; });
(void)({ const Value t108602 = c2_52946; invoke(t108602, NM(174), SITE(71707), nullptr, uint32_t(0)); });
(void)({ const Value t108603 = c2_52946; ({ const Value t108604[] = {Value((num(x_52944) - (0.4 * num(m3_52947)))), Value((num(y_52945) - (0.75 * num(m3_52947)))), Value((0.8 * num(m3_52947))), Value((0.45 * num(m3_52947)))}; invoke(t108603, NM(229), SITE(71708), t108604, uint32_t(4)); }); });
(void)({ const Value t108605 = c2_52946; invoke(t108605, NM(176), SITE(71709), nullptr, uint32_t(0)); });
(void)({ const Value t108606 = c2_52946; invoke(t108606, NM(178), SITE(71710), nullptr, uint32_t(0)); });
(void)({ const Value t108607 = c2_52946; invoke(t108607, NM(174), SITE(71711), nullptr, uint32_t(0)); });
(void)({ const Value t108608 = c2_52946; ({ const Value t108609[] = {x_52944, Value((num(y_52945) - (0.28 * num(m3_52947)))), Value((0.28 * num(m3_52947))), Value(0.0), Value(G.TAU11_637)}; invoke(t108608, NM(190), SITE(71712), t108609, uint32_t(5)); }); });
(void)({ const Value t108610 = TX(6605); set(c2_52946, NM(25), t108610, SITE(71713)); t108610; });
(void)({ const Value t108611 = c2_52946; invoke(t108611, NM(176), SITE(71714), nullptr, uint32_t(0)); });
(void)({ const Value t108612 = c2_52946; invoke(t108612, NM(178), SITE(71715), nullptr, uint32_t(0)); });
(void)({ const Value t108613 = c2_52946; invoke(t108613, NM(174), SITE(71716), nullptr, uint32_t(0)); });
(void)({ const Value t108614 = c2_52946; ({ const Value t108615[] = {Value((num(x_52944) - ((num(get(a2_52942, NM(139), SITE(71717))) * 0.4) * num(m3_52947)))), Value((num(y_52945) - (0.6 * num(m3_52947))))}; invoke(t108614, NM(181), SITE(71718), t108615, uint32_t(2)); }); });
(void)({ const Value t108616 = c2_52946; ({ const Value t108617[] = {Value((num(x_52944) - ((num(get(a2_52942, NM(139), SITE(71719))) * 1.25) * num(m3_52947)))), Value((num(y_52945) - (1.0 * num(m3_52947))))}; invoke(t108616, NM(180), SITE(71720), t108617, uint32_t(2)); }); });
(void)({ const Value t108618 = c2_52946; ({ const Value t108619[] = {add(x_52944, Value(((num(get(a2_52942, NM(139), SITE(71721))) * 0.4) * num(m3_52947)))), Value((num(y_52945) - (0.1 * num(m3_52947))))}; invoke(t108618, NM(181), SITE(71722), t108619, uint32_t(2)); }); });
(void)({ const Value t108620 = c2_52946; ({ const Value t108621[] = {add(x_52944, Value(((num(get(a2_52942, NM(139), SITE(71723))) * 1.1) * num(m3_52947)))), Value((num(y_52945) - (0.1 * num(m3_52947))))}; invoke(t108620, NM(180), SITE(71724), t108621, uint32_t(2)); }); });
(void)({ const Value t108622 = c2_52946; invoke(t108622, NM(178), SITE(71725), nullptr, uint32_t(0)); });
return undefined;
}
// snowblower 15624
Value w7844(const Call& c) { Globals& G = *now_; (void)c;     Value K_53188 = c[0]; Value q2_53189 = c[1]; Value T5_53190 = c[2]; 
const Value t109553 = K_53188; needObject(t109553); Value c2_53191 = get(t109553, NM(154), SITE(72435)); Value css12_53192 = get(t109553, NM(248), SITE(72436)); Value L3_53193 = get(t109553, NM(186), SITE(72437)); Value a2_53194 = ({ const Value t109554[] = {K_53188, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t109555 = T5_53190; ({ const Value t109556[] = {Value(1.0)}; invoke(t109555, NM(152), SITE(72438), t109556, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t109554, uint32_t(5)); }); Value X_53195 = ({ Value t109557 = get(q2_53189, NM(77), SITE(72439)); add(t109557, get(a2_53194, NM(7), SITE(72440))); });
(void)({ const Value t109558 = K_53188; ({ const Value t109559[] = {made(SHAPE(1309), {TX(1848), X_53195, get(a2_53194, NM(139), SITE(72441)), Value(0.7), Value(4.0), TX(6637), get(a2_53194, NM(105), SITE(72442)), Value(less(get(L3_53193, NM(367), SITE(72443)), Value(1.5), 1))}), get(q2_53189, NM(133), SITE(72444)), get(T5_53190, NM(1461), SITE(72445))}; invoke(t109558, NM(1501), SITE(72446), t109559, uint32_t(3)); }); });
const Value t109562 = listOf(({ const Value t109560 = T5_53190; ({ const Value t109561[] = {add(X_53195, Value((num(get(a2_53194, NM(139), SITE(72447))) * 2.4)))}; invoke(t109560, NM(53), SITE(72448), t109561, uint32_t(1)); }); })); Value x_53196 = element(t109562, 0.0); Value y_53197 = element(t109562, 1.0); Value m3_53198 = get(T5_53190, NM(250), SITE(72449));
{ double e_53199 = 0.0;
for (; (e_53199 < 22.0); (e_53199 = (e_53199 + 1.0))) {
{
Value u_53200 = ({ Value t109564 = get(K_53188, NM(148), SITE(72450)); f60(t109564, 0.9, e_53199, Value(22.0), undefined); });
(void)({ Value t109568 = add(x_53196, Value((((num(get(a2_53194, NM(139), SITE(72451))) * num(u_53200)) * 8.0) * num(m3_53198)))); double t109569 = (num(y_53197) - ((1.0 + ({ double t109565 = (num(u_53200) * 10.0); (t109565 * (1.0 - num(u_53200))); })) * num(m3_53198))); double t109570 = ((0.22 + (num(u_53200) * 1.1)) * num(m3_53198)); Value t109571 = ({ const Value t109566 = K_53188; ({ const Value t109567[] = {get(L3_53193, NM(289), SITE(72452)), G.WHITE5_638, Value(0.6)}; invoke(t109566, NM(249), SITE(72453), t109567, uint32_t(3)); }); }); double t109572 = (0.7 * (1.0 - (num(u_53200) * 0.8))); f68(c2_53191, t109568, Value(t109569), t109570, t109571, Value(t109572), Value(e_53199)); });
}
} }
(void)({ css12_53192; undefined; });
return undefined;
}
// beergarden 18857
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value K_54669 = c[0]; Value q2_54670 = c[1]; Value T5_54671 = c[2]; 
Value P15_54672 = f128(K_54669, T5_54671, undefined);
(void)({ const Value t113470 = P15_54672; ({ const Value t113471[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(86), Value(2.0)}; invoke(t113470, NM(276), SITE(74864), t113471, uint32_t(5)); }); });
(void)({ const Value t113472 = P15_54672; ({ const Value t113473[] = {Value(9.4), Value(0.0), Value(10.5), TX(86), Value(4.0)}; invoke(t113472, NM(276), SITE(74865), t113473, uint32_t(5)); }); });
{ double e_54673 = 0.0;
for (; (e_54673 < 4.0); (e_54673 = (e_54673 + 1.0))) {
(void)({ const Value t113475[] = {P15_54672, Value(((-6.6) + (e_54673 * 3.6))), Value(2.2)}; call(G.table_748, undefined, t113475, uint32_t(3)); });
} }
if ((!truthy(({ const Value t113476[] = {K_54669}; call(G.warm3_743, undefined, t113476, uint32_t(1)); })) || less(get(get(K_54669, NM(145), SITE(74866)), NM(128), SITE(74867)), Value(0.2), 1))) {
return undefined;
}
for (Walk t113477(listed({Value((-3.6)), Value(3.6)})); t113477.next();) { Value a2_54674 = t113477.now();
(void)({ const Value t113478[] = {P15_54672, a2_54674, Value(2.9), Value(1.7), ({ Value t113479 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t113479, (less(a2_54674, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_747, undefined, t113478, uint32_t(5)); });
}
if (less(get(get(K_54669, NM(186), SITE(74868)), NM(367), SITE(74869)), Value((-9.0)), 1)) {
{
{ double e_54676 = 0.0;
for (; (e_54676 < 8.0); (e_54676 = (e_54676 + 1.0))) {
if (less(({ const Value t113481 = T5_54671; ({ const Value t113482[] = {Value((e_54676 + 3.0))}; invoke(t113481, NM(152), SITE(74870), t113482, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t113483[] = {K_54669, q2_54670, Value(((-7.0) + (e_54676 * 1.85))), made(SHAPE(1342), {TX(921), Value((truthy(double(i32(e_54676) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_54676, 3.0) == 0.0) ? TX(664) : ({ 0.0; undefined; })), Value(((e_54676 == 4.0) ? 2.0 : 0.0)), TX(6673)}), Value(e_54676)}; call(G.one2_744, undefined, t113483, uint32_t(5)); });
}
} }
Value g_54675 = ({ const Value t113484[] = {K_54669, Value(6.0), Value(0.9), ({ const Value t113485 = T5_54671; ({ const Value t113486[] = {Value(1.0)}; invoke(t113485, NM(152), SITE(74871), t113486, uint32_t(1)); }); })}; call(G.toFro_429, undefined, t113484, uint32_t(4)); });
(void)({ const Value t113487 = K_54669; ({ const Value t113488[] = {({ Value t113489 = get(q2_54670, NM(77), SITE(74872)); add(t113489, get(g_54675, NM(7), SITE(74873))); }), get(q2_54670, NM(133), SITE(74874)), made(SHAPE(1343), {TX(399), TX(6674), TX(88), TX(664), Value((num(get(g_54675, NM(105), SITE(74875))) * 4.4)), get(g_54675, NM(139), SITE(74876))})}; invoke(t113487, NM(151), SITE(74877), t113488, uint32_t(3)); }); });
{ double e_54677 = 0.0;
for (; (e_54677 < 4.0); (e_54677 = (e_54677 + 1.0))) {
(void)({ const Value t113491 = P15_54672; ({ const Value t113492[] = {Value(((-6.0) + (e_54677 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t113491, NM(263), SITE(74878), t113492, uint32_t(6)); }); });
} }
}
}
{ double e_54678 = 0.0;
for (; (e_54678 <= 16.0); (e_54678 = (e_54678 + 1.0))) {
(void)({ const Value t113494 = P15_54672; ({ const Value t113495[] = {Value(((-8.0) + e_54678)), Value((3.7 + (0.5 * std::cos((e_54678 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t113494, NM(272), SITE(74879), t113495, uint32_t(6)); }); });
} }
return undefined;
}
// species 19550
Value w8134(const Call& c) { (void)c;     Value r_55033 = c[0]; 
return (less(r_55033, Value(0.6), 0) ? listed({TX(86), Value(9.0), Value(18.0)}) : (less(r_55033, Value(0.82), 0) ? listed({TX(109), Value(12.0), Value(20.0)}) : listed({TX(92), Value(1.5), Value(4.0)})));
}
// oncoming 23010
Value w8318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55717 = c[0]; Value v_55718 = c[1]; Value st4_55719 = c[2]; 
if (truthy(({ const Value t116094 = self; ({ const Value t116095[] = {s2_55717}; invoke(t116094, NM(1618), SITE(76987), t116095, uint32_t(1)); }); }))) {
return undefined;
}
Value T5_55720 = get(self, NM(550), SITE(76988)); Value l_55721 = get(T5_55720, NM(198), SITE(76989)); double dv3_55722 = (5.0 + (3.0 * num(({ const Value t116096 = self; invoke(t116096, NM(1295), SITE(76990), nullptr, uint32_t(0)); })))); Value P15_55723 = ({ const Value t116097 = get(T5_55720, NM(105), SITE(76991)); ({ const Value t116098[] = {add(s2_55717, Value(200.0))}; invoke(t116097, NM(53), SITE(76992), t116098, uint32_t(1)); }); }); double top3_55724 = (truthy(get(P15_55723, NM(486), SITE(76996))) ? ({ double t116099 = (num(get(P15_55723, NM(486), SITE(76993))) / 3.6); (t116099 * num(element(get(get(T5_55720, NM(550), SITE(76994)), NM(499), SITE(76995)), 0.0))); }) : 99.0); double u_55725 = Jmin((top3_55724 - dv3_55722), (num(({ const Value t116100 = T5_55720; ({ const Value t116101[] = {P15_55723}; invoke(t116100, NM(2007), SITE(76997), t116101, uint32_t(1)); }); })) * 0.8)); double tm_55726 = Jmax(3.4, ({ double t116102 = (G.FAR_935 + 25.0); (t116102 / num(add(v_55718, Value(u_55725)))); })); Value x_55727 = add(add(s2_55717, Value((tm_55726 * num(add(v_55718, Value(u_55725)))))), Value(6.0));
if ((((u_55725 < 11.0) || !truthy(({ const Value t116103 = self; ({ const Value t116104[] = {s2_55717, add(add(x_55727, Value((dv3_55722 * tm_55726))), Value(60.0)), get(P15_55723, NM(486), SITE(76998))}; invoke(t116103, NM(1569), SITE(76999), t116104, uint32_t(3)); }); }))) || !truthy(({ const Value t116105 = self; ({ const Value t116106[] = {s2_55717, add(add(x_55727, Value((dv3_55722 * tm_55726))), Value(60.0))}; invoke(t116105, NM(2798), SITE(77000), t116106, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t116107(listed({Value(60.0), Value(200.0), Value(400.0)})); t116107.next();) { Value a3_55731 = t116107.now();
{
Value p_55732 = ({ const Value t116108 = get(T5_55720, NM(105), SITE(77001)); ({ const Value t116109[] = {add(s2_55717, a3_55731)}; invoke(t116108, NM(53), SITE(77002), t116109, uint32_t(1)); }); });
if (truthy(({ const Value t116113 = ({ const Value t116112 = ({ const Value t116111 = ({ const bool t116110 = less(get(p_55732, NM(501), SITE(77003)), Value((1.0 / 380.0)), 1); t116110 ? Value(t116110) : get(p_55732, NM(471), SITE(77004)); }); truthy(t116111) ? t116111 : get(p_55732, NM(124), SITE(77005)); }); truthy(t116112) ? t116112 : Value(less(get(p_55732, NM(140), SITE(77006)), Value(1.0), 1)); }); truthy(t116113) ? t116113 : Value(less(get(p_55732, NM(1918), SITE(77007)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t116120 = ({ const Value t116114 = l_55721; ({ const Value t116115[] = {Value(function(w8319, "", 1, {s2_55717, x_55727}, 2))}; invoke(t116114, NM(55), SITE(77008), t116115, uint32_t(1)); }); }); truthy(t116120) ? t116120 : ({ const Value t116118 = ({ const Value t116116 = get(T5_55720, NM(4), SITE(77009)); ({ const Value t116117[] = {s2_55717, add(x_55727, Value(60.0))}; invoke(t116116, NM(74), SITE(77010), t116117, uint32_t(2)); }); }); ({ const Value t116119[] = {Value(function(w8320, "", 1, {}, 2))}; invoke(t116118, NM(55), SITE(77011), t116119, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_55728 = Value(function(w8321, "calm2", 1, {Value(u_55725), Value(dv3_55722)}, 2)); Value a2_55729 = ({ const Value t116121 = T5_55720; ({ const Value t116122[] = {x_55727, Value((-1.0)), ({ const Value t116123 = get(T5_55720, NM(4), SITE(77012)); ({ const Value t116124[] = {x_55727, Value(0.0)}; invoke(t116123, NM(53), SITE(77013), t116124, uint32_t(2)); }); }), Value(0.0), get(st4_55719, NM(1419), SITE(77014)), null, calm2_55728}; invoke(t116121, NM(247), SITE(77015), t116122, uint32_t(7)); }); });
if (!truthy(a2_55729)) {
return undefined;
}
if (truthy(({ const Value t116125 = regex(TX(6736), ""); ({ const Value t116126[] = {get(a2_55729, NM(158), SITE(77016))}; invoke(t116125, NM(225), SITE(77017), t116126, uint32_t(1)); }); }))) {
{
(void)({ const Value t116127 = l_55721; ({ const Value t116128[] = {({ const Value t116129 = l_55721; ({ const Value t116130[] = {a2_55729}; invoke(t116129, NM(372), SITE(77018), t116130, uint32_t(1)); }); }), Value(1.0)}; invoke(t116127, NM(333), SITE(77019), t116128, uint32_t(2)); }); });
return undefined;
}
}
Value b_55730 = ({ const Value t116131 = T5_55720; ({ const Value t116132[] = {add(x_55727, Value((dv3_55722 * tm_55726))), Value((-1.0)), ({ const Value t116133 = get(T5_55720, NM(4), SITE(77020)); ({ const Value t116134[] = {x_55727, Value(0.0)}; invoke(t116133, NM(53), SITE(77021), t116134, uint32_t(2)); }); }), Value(0.0), get(st4_55719, NM(1419), SITE(77022)), null, calm2_55728}; invoke(t116131, NM(247), SITE(77023), t116132, uint32_t(7)); }); });
if (truthy(({ const bool t116135 = !truthy(b_55730); t116135 ? Value(t116135) : get(b_55730, NM(620), SITE(77024)); }))) {
{
for (Walk t116136(listed({a2_55729, b_55730})); t116136.next();) { Value o_55736 = t116136.now();
if (truthy(o_55736)) {
(void)({ const Value t116137 = l_55721; ({ const Value t116138[] = {({ const Value t116139 = l_55721; ({ const Value t116140[] = {o_55736}; invoke(t116139, NM(372), SITE(77025), t116140, uint32_t(1)); }); }), Value(1.0)}; invoke(t116137, NM(333), SITE(77026), t116138, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t116141 = u_55725; set(a2_55729, NM(182), Value(t116141), SITE(77027)); t116141; });
(void)({ const double t116142 = (u_55725 + dv3_55722); set(b_55730, NM(182), Value(t116142), SITE(77028)); t116142; });
(void)({ const double t116143 = 1.0; set(b_55730, NM(537), Value(t116143), SITE(77029)); t116143; });
(void)({ const double t116144 = (1.0 - num(get(get(b_55730, NM(581), SITE(77030)), NM(250), SITE(77031)))); set(b_55730, NM(53), Value(t116144), SITE(77032)); t116144; });
(void)({ const double t116145 = 1.0; set(b_55730, NM(2795), Value(t116145), SITE(77033)); t116145; });
(void)({ const Value t116146 = made(SHAPE(1378), {a2_55729, b_55730, Value(dv3_55722), null, add(get(T5_55720, NM(148), SITE(77034)), Value(tm_55726)), Value(u_55725), Value((top3_55724 - dv3_55722))}); set(self, NM(1174), t116146, SITE(77035)); t116146; });
({ const Value t116147 = get(self, NM(1875), SITE(77036)); const Value t116149 = get(t116147, NM(117), SITE(77037)); const double t116150 = (num(t116149) + 1.0); set(t116147, NM(117), Value(t116150), SITE(77038)); t116150; });
(void)({ const Value t116153 = ({ const Value t116151 = self; ({ const Value t116152[] = {st4_55719, Value(2.2)}; invoke(t116151, NM(319), SITE(77039), t116152, uint32_t(2)); }); }); set(self, NM(1457), t116153, SITE(77040)); t116153; });
return undefined;
}
// function 23720
Value w8384(const Call& c) { (void)c;   const Value o_56086 = c.fn->held_()[0];  Value a2_56094 = c[0]; Value b_56095 = c[1]; 
return Value(({ double t116962 = std::fabs(({ Value t116960 = get(a2_56094, NM(77), SITE(77831)); (num(t116960) - num(get(o_56086, NM(77), SITE(77832)))); })); (t116962 - std::fabs(({ Value t116961 = get(b_56095, NM(77), SITE(77833)); (num(t116961) - num(get(o_56086, NM(77), SITE(77834)))); }))); }));
}
// late 24084
Value w8420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56286 = c[0]; 
return ({ Value t117422 = ({ const Value t117419 = o_56286; Value t117418 = get(t117419, NM(1668), SITE(78295)); if (t117418.none()) { t117418 = Value((2.1 + (1.3 * num(({ const Value t117420 = get(self, NM(550), SITE(78297)); invoke(t117420, NM(1295), SITE(78298), nullptr, uint32_t(0)); }))))); set(t117419, NM(1668), t117418, SITE(78296)); } t117418; }); add(t117422, (less(get(o_56286, NM(58), SITE(78299)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t117421[] = {o_56286}; call(G.tailOf_948, undefined, t117421, uint32_t(1)); })) : Value(0.0))); });
}
// near13 24546
bool f8451(Value s2_56512, Value v_56513, Value len2_56514, Value o_56506, double t_56510) { 
double d_56515 = ({ double t118148 = ({ double t118147 = (num(s2_56512) - num(get(o_56506, NM(77), SITE(79111)))); (t118147 * num(get(o_56506, NM(139), SITE(79112)))); }); (t118148 - (num(add(len2_56514, get(o_56506, NM(58), SITE(79113)))) / 2.0)); });
return ((d_56515 > 0.0) && (d_56515 < (num(add(get(o_56506, NM(182), SITE(79114)), v_56513)) * t_56510)));
}
// function 25036
Value w8502(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_56753 = c[0]; 
return Value((((((less(get(o_56753, NM(139), SITE(79964)), Value(0.0), 1) && !truthy(get(o_56753, NM(541), SITE(79965)))) && less(get(o_56753, NM(53), SITE(79966)), Value(0.6), 0)) && ({ Value t118963 = get(o_56753, NM(77), SITE(79967)); less(t118963, get(self, NM(77), SITE(79968)), 1); })) && ({ Value t118964 = get(self, NM(182), SITE(79969)); less(t118964, add(get(o_56753, NM(182), SITE(79970)), Value(0.5)), 1); })) && (({ double t118967 = ({ Value t118965 = get(o_56753, NM(77), SITE(79971)); (num(t118965) - num(get(self, NM(77), SITE(79972)))); }); (t118967 / ({ Value t118966 = get(self, NM(182), SITE(79973)); (num(t118966) - num(get(o_56753, NM(182), SITE(79974)))); })); }) < 9.0)));
}
// free 25588
Value w8513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56947 = c[0]; 
Value r_56948 = ({ const Value t119796 = self; ({ const Value t119797[] = {o_56947, Value(1.0), G.F2_989}; invoke(t119796, NM(116), SITE(81059), t119797, uint32_t(3)); }); });
return Value((less(get(r_56948, NM(376), SITE(81060)), Value(4.0), 1) && ({ Value t119799 = get(r_56948, NM(562), SITE(81061)); less(t119799, Value((6.0 + (Jmax(0.0, ({ Value t119798 = get(r_56948, NM(2851), SITE(81062)); (num(t119798) - num(get(o_56947, NM(182), SITE(81063)))); })) * 3.0))), 1); })));
}
// lick 26147
Value w8547(const Call& c) { Globals& G = *now_; (void)c;     Value t_57090 = c[0]; 
return made(SHAPE(1416), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t120217[] = {Value((num(t_57090) * 3.0))}; call(G.sin2_1006, undefined, t120217, uint32_t(1)); })))))}), G.E_1020, Value((0.08 * num(({ const Value t120218[] = {Value((num(t_57090) * 3.0))}; call(G.sin2_1006, undefined, t120218, uint32_t(1)); }))))});
}
// lie 26205
Value w8571(const Call& c) { Globals& G = *now_; (void)c;     Value t_57126 = c[0]; 
return made(SHAPE(1425), {Value(0.14), Value(((-num(G.PI3_1011)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t120271[] = {Value((num(t_57126) * 1.1))}; call(G.sin2_1006, undefined, t120271, uint32_t(1)); }))))});
}
// heavy 26264
Value w8603(const Call& c) { (void)c;      
return made(SHAPE(932), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// function 27463
Value w8680(const Call& c) { Globals& G = *now_; (void)c;     Value __57329 = c[0]; Value i_57330 = c[1]; 
double x_57331 = ((-0.8) + (1.45 * num(({ const Value t120619[] = {Value(5.0), i_57330}; call(G.hash_228, undefined, t120619, uint32_t(2)); })))); double y_57332 = (0.42 + (0.58 * num(({ const Value t120620[] = {Value(6.0), i_57330}; call(G.hash_228, undefined, t120620, uint32_t(2)); })))); double r_57333 = (0.016 + (0.05 * Jpow(num(({ const Value t120621[] = {Value(7.0), i_57330}; call(G.hash_228, undefined, t120621, uint32_t(2)); })), 2.0)));
return glue({TX(1694), Value((x_57331 - r_57333)), TX(220), Value(y_57332), TX(1486), Value(r_57333), TX(220), Value(r_57333), TX(2639), Value((2.0 * r_57333)), TX(6760), Value(r_57333), TX(220), Value(r_57333), TX(2639), Value(((-2.0) * r_57333)), TX(6761)});
}
// function 29168
Value w8689(const Call& c) { Globals& G = *now_; (void)c;   const Value b_57383 = c.fn->held_()[0]; const Value k_57384 = c.fn->held_()[1];  Value p_57385 = c[0]; Value i_57386 = c[1]; 
return listed({({ const Value t120691[] = {element(p_57385, 0.0), element(element(b_57383, i_57386), 0.0), k_57384}; call(G.mix3_225, undefined, t120691, uint32_t(3)); }), ({ const Value t120692[] = {element(p_57385, 1.0), element(element(b_57383, i_57386), 1.0), k_57384}; call(G.mix3_225, undefined, t120692, uint32_t(3)); })});
}
// function 29604
Value w8697(const Call& c) { (void)c;     Value u_57429 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_57429)), 1.1)) + 0.009));
}
// reach2 29991
Value w8713(const Call& c) { (void)c;     Value q2_57470 = c[0]; 
Value x_57471 = Value(0.0); Value y_57472 = Value(0.0); double low9_57473 = 9.0;
double s2_57474 = std::sin((-num(get(q2_57470, NM(790), SITE(81704))))); double k_57475 = std::cos(num(get(q2_57470, NM(790), SITE(81705))));
for (Walk t120853(({ const Value t120855 = get(q2_57470, NM(197), SITE(81706)); ({ const Value t120856[] = {regex(TX(6771), "g")}; invoke(t120855, NM(2328), SITE(81707), t120856, uint32_t(1)); }); })); t120853.next();) { const Value t120854 = listOf(t120853.now()); Value t_57478 = element(t120854, 1.0); Value n3_57479 = element(t120854, 2.0);
{
Value v_57480 = ({ const Value t120860 = ({ const Value t120859 = ({ const Value t120857 = n3_57479; ({ const Value t120858[] = {regex(TX(6770), "g")}; invoke(t120857, NM(1075), SITE(81708), t120858, uint32_t(1)); }); }); truthy(t120859) ? t120859 : Value(array()); }); ({ const Value t120861[] = {global(NM(1073), SITE(81709))}; invoke(t120860, NM(16), SITE(81710), t120861, uint32_t(1)); }); });
if (equal(t_57478, TX(1938))) {
(void)(x_57471 = element(v_57480, 0.0));
} else {
if (equal(t_57478, TX(1673))) {
(void)(y_57472 = element(v_57480, 0.0));
} else {
{
(void)(x_57471 = element(v_57480, (num(lengthOf(v_57480, SITE(81711))) - 2.0)));
(void)(y_57472 = element(v_57480, (num(lengthOf(v_57480, SITE(81712))) - 1.0)));
}
}
}
(void)(low9_57473 = ({ double t120863 = low9_57473; Jmin(t120863, ({ double t120862 = (num(x_57471) * s2_57474); (t120862 + (num(y_57472) * k_57475)); })); }));
}
}
double need3_57476 = Jmax(0.0, (num(({ double t120864 = low9_57473; add(Value(t120864), element(get(q2_57470, NM(236), SITE(81713)), 1.0)); })) - 0.05)); double dip2_57477 = Jmin((0.07 * num(get(q2_57470, NM(444), SITE(81714)))), need3_57476);
(void)({ const double t120865 = Jmin(0.45, ((need3_57476 - dip2_57477) / Jmax(0.1, (-low9_57473)))); set(q2_57470, NM(90), Value(t120865), SITE(81715)); t120865; });
return Value(dip2_57477);
}
// function 30461
Value w8741(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_57573 = c.fn->held_()[0]; const Value n3_57572 = c.fn->held_()[1]; const double m3_57574 = num(c.fn->held_()[2]);  Value q2_57589 = c[0]; Value i_57590 = c[1]; 
return ({ const Value t121047 = q2_57589; !truthy(t121047) ? t121047 : Value(!truthy(({ const Value t121045 = self; ({ const Value t121046[] = {Value(f8737(i_57590, n3_57572, m3_57574)), side7_57573}; invoke(t121045, NM(399), SITE(81857), t121046, uint32_t(2)); }); }))); });
}
// bays 30576
Value w8763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57698 = c[0]; Value b_57699 = c[1]; Value side7_57700 = c[2]; 
Value out10_57701 = Value(array());
for (Walk t121290(listed({listed({Value(G.SPOT_1139), Value(false)}), listed({Value(G.TOWN2_1133), Value(true)})})); t121290.next();) { const Value t121291 = listOf(t121290.now()); Value G17_57702 = element(t121291, 0.0); Value town2_57703 = element(t121291, 1.0);
{ double n3_57704 = std::floor(((num(a2_57698) - 40.0) / num(G17_57702)));
for (; ({ double t121293 = (n3_57704 * num(G17_57702)); less(Value(t121293), add(b_57699, Value(40.0)), 0); }); (n3_57704 = (n3_57704 + 1.0))) {
{
Value q2_57705 = ({ const Value t121294 = self; ({ const Value t121295[] = {Value(n3_57704), side7_57700, town2_57703}; invoke(t121294, NM(853), SITE(82020), t121295, uint32_t(3)); }); });
if (truthy(({ const Value t121297 = ({ const Value t121296 = q2_57705; !truthy(t121296) ? t121296 : Value(less(get(q2_57705, NM(121), SITE(82021)), a2_57698, 1)); }); !truthy(t121297) ? t121297 : Value(less(get(q2_57705, NM(120), SITE(82022)), b_57699, 0)); }))) {
(void)({ const Value t121298 = out10_57701; ({ const Value t121299[] = {q2_57705}; invoke(t121298, NM(2), SITE(82023), t121299, uint32_t(1)); }); });
}
}
} }
}
return out10_57701;
}
// locked 30909
Value w8808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(896), SITE(82224)), NM(944), SITE(82225))) ? ({ const Value t121559 = ({ const Value t121558 = get(self, NM(896), SITE(82221)); invoke(t121558, NM(285), SITE(82222), nullptr, uint32_t(0)); }); ({ const Value t121560[] = {Value(function(w8809, "", 1, {}, 2))}; invoke(t121559, NM(52), SITE(82223), t121560, uint32_t(1)); }); }) : Value(array()));
}
// drum 31645
Value w8856(const Call& c) { Globals& G = *now_; (void)c;     Value K_58069 = c[0]; Value i_58070 = c[1]; Value B13_58071 = c[2]; Value T5_58072 = c[3]; 
Value P15_58073 = get(T5_58072, NM(663), SITE(82797)); bool burma_58074 = equal(({ const Value t122433[] = {get(K_58069, NM(144), SITE(82798)), get(i_58070, NM(77), SITE(82799)), TX(3846)}; call(G.wordAt_307, undefined, t122433, uint32_t(3)); }), TX(6802)); Value wood4_58075 = (burma_58074 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_58076 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t122434 = B13_58071; ({ const Value t122435[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t122436[] = {wood4_58075}; call(P15_58073, undefined, t122436, uint32_t(1)); })}; invoke(t122434, NM(229), SITE(82800), t122435, uint32_t(5)); }); });
if (less(get(B13_58071, NM(250), SITE(82801)), Value(6.0), 1)) {
(void)({ const Value t122437 = B13_58071; ({ const Value t122438[] = {({ const Value t122439[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_1223, undefined, t122439, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t122437, NM(261), SITE(82802), t122438, uint32_t(3)); }); });
}
(void)({ const Value t122440 = B13_58071; ({ const Value t122441[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t122442[] = {leaf4_58076}; call(P15_58073, undefined, t122442, uint32_t(1)); })}; invoke(t122440, NM(293), SITE(82803), t122441, uint32_t(2)); }); });
if (less(get(B13_58071, NM(250), SITE(82804)), Value(5.0), 1)) {
(void)({ const Value t122443 = B13_58071; ({ const Value t122444[] = {({ Arr* t122445 = array(4); t122445->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t122445->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t122445->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t122445, ({ const Value t122446 = global(NM(169), SITE(82805)); ({ const Value t122447[] = {made(SHAPE(12), {Value(26.0)}), Value(function(w8857, "", 2, {}, 2))}; invoke(t122446, NM(125), SITE(82806), t122447, uint32_t(2)); }); })); Value{t122445}; }), Value(0.7), Value(0.32)}; invoke(t122443, NM(261), SITE(82807), t122444, uint32_t(3)); }); });
}
(void)({ const Value t122448 = B13_58071; ({ const Value t122449[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t122450[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_58073, undefined, t122450, uint32_t(1)); }), Value(false)}; invoke(t122448, NM(293), SITE(82808), t122449, uint32_t(3)); }); });
(void)({ const Value t122451 = B13_58071; ({ const Value t122452[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t122453[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_58073, undefined, t122453, uint32_t(1)); })}; invoke(t122451, NM(229), SITE(82809), t122452, uint32_t(5)); }); });
(void)({ const Value t122454 = T5_58072; ({ const Value t122455[] = {B13_58071}; invoke(t122454, NM(435), SITE(82810), t122455, uint32_t(1)); }); });
(void)({ const Value t122456 = B13_58071; ({ const Value t122457[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t122458[] = {({ const Value t122459 = wood4_58075; ({ const Value t122460[] = {Value(function(w8858, "", 1, {}, 2))}; invoke(t122459, NM(16), SITE(82811), t122460, uint32_t(1)); }); })}; call(P15_58073, undefined, t122458, uint32_t(1)); })}; invoke(t122456, NM(229), SITE(82812), t122457, uint32_t(5)); }); });
(void)({ const Value t122461 = B13_58071; ({ const Value t122462[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t122463[] = {({ const Value t122464 = wood4_58075; ({ const Value t122465[] = {Value(function(w8859, "", 1, {}, 2))}; invoke(t122464, NM(16), SITE(82813), t122465, uint32_t(1)); }); })}; call(P15_58073, undefined, t122463, uint32_t(1)); })}; invoke(t122461, NM(229), SITE(82814), t122462, uint32_t(5)); }); });
(void)({ const Value t122466 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t122467[] = {Value(function(w8860, "", 2, {B13_58071, P15_58073}, 2))}; invoke(t122466, NM(21), SITE(82815), t122467, uint32_t(1)); }); });
{ double e_58086 = 0.0;
for (; (e_58086 < 4.0); (e_58086 = (e_58086 + 1.0))) {
(void)({ const Value t122469 = B13_58071; ({ const Value t122470[] = {listed({listed({Value((5.1 + (e_58086 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_58086 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_58086 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_58086 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_58086 * 0.5))), Value(0.0)})}), ({ const Value t122471[] = {(truthy(double(i32(e_58086) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_58073, undefined, t122471, uint32_t(1)); })}; invoke(t122469, NM(293), SITE(82816), t122470, uint32_t(2)); }); });
} }
(void)({ const Value t122472 = B13_58071; ({ const Value t122473[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B13_58071, NM(250), SITE(82817)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t122472, NM(261), SITE(82818), t122473, uint32_t(4)); }); });
if (!truthy(get(T5_58072, NM(414), SITE(82819)))) {
{
double s2_58087 = (0.16 * std::sin((num(get(K_58069, NM(148), SITE(82820))) * 0.9)));
(void)({ const Value t122474 = B13_58071; ({ const Value t122475[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B13_58071, NM(250), SITE(82821)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t122474, NM(261), SITE(82822), t122475, uint32_t(4)); }); });
(void)({ const Value t122476 = B13_58071; ({ const Value t122477[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_58087 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_58087 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t122478[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_58073, undefined, t122478, uint32_t(1)); })}; invoke(t122476, NM(293), SITE(82823), t122477, uint32_t(2)); }); });
(void)({ const Value t122479 = B13_58071; ({ const Value t122480[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t122481[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_58073, undefined, t122481, uint32_t(1)); })}; invoke(t122479, NM(293), SITE(82824), t122480, uint32_t(2)); }); });
(void)({ const Value t122482 = B13_58071; ({ const Value t122483[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t122484[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_58073, undefined, t122484, uint32_t(1)); })}; invoke(t122482, NM(246), SITE(82825), t122483, uint32_t(4)); }); });
for (Walk t122485(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t122485.next();) { const Value t122486 = listOf(t122485.now()); Value x_58088 = element(t122486, 0.0); Value h4_58089 = element(t122486, 1.0);
{
(void)({ const Value t122487 = B13_58071; ({ const Value t122488[] = {Value((num(x_58088) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_58089) * 0.5)), ({ const Value t122489[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_58073, undefined, t122489, uint32_t(1)); })}; invoke(t122487, NM(229), SITE(82826), t122488, uint32_t(5)); }); });
{ double e_58090 = 0.0;
for (; (e_58090 < 7.0); (e_58090 = (e_58090 + 1.0))) {
{
double a2_58091 = ({ double t122492 = ((-1.25) + (e_58090 * 0.42)); (t122492 + (0.03 * std::sin(num(({ Value t122491 = get(K_58069, NM(148), SITE(82827)); add(t122491, Value(e_58090)); }))))); }); double l_58092 = (num(h4_58089) * 0.58);
(void)({ const Value t122493 = B13_58071; ({ const Value t122494[] = {listed({listed({x_58088, Value((num(h4_58089) * 0.48))}), listed({Value((num(add(x_58088, Value(((std::sin(a2_58091) * l_58092) * 0.5)))) - (0.26 * std::cos(a2_58091)))), Value(((num(h4_58089) * 0.48) + ((std::cos(a2_58091) * l_58092) * 0.5)))}), listed({add(x_58088, Value((std::sin(a2_58091) * l_58092))), Value(((num(h4_58089) * 0.48) + ((std::cos(a2_58091) * l_58092) * 0.74)))}), listed({add(add(x_58088, Value(((std::sin(a2_58091) * l_58092) * 0.5))), Value((0.26 * std::cos(a2_58091)))), Value(((num(h4_58089) * 0.48) + ((std::cos(a2_58091) * l_58092) * 0.5)))})}), ({ const Value t122495[] = {(truthy(double(i32(e_58090) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_58073, undefined, t122495, uint32_t(1)); })}; invoke(t122493, NM(293), SITE(82828), t122494, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 32400
Value w8911(const Call& c) { (void)c;   const Value but_58317 = c.fn->held_()[0]; const Value lane3_58314 = c.fn->held_()[1];  Value g_58326 = c[0]; 
return Value(((!equal(g_58326, but_58317) && equal(get(g_58326, NM(537), SITE(83297)), lane3_58314)) && !truthy(get(g_58326, NM(955), SITE(83298)))));
}
// at15 32405
Value f8917(Value q2_58335, Value i_58318) { Globals& G = *now_; 
return ({ const Value t123298[] = {i_58318, q2_58335}; call(G.dockAt_780, undefined, t123298, uint32_t(2)); });
}
// function 32405
Value w8920(const Call& c) { (void)c;   const Value x_58336 = c.fn->held_()[0];  const Value t123306 = listOf(c[0]); Value s2_58338 = element(t123306, 0.0); 
return Value(less(s2_58338, x_58336, 1));
}
// function 35790
Value w9006(const Call& c) { (void)c;     Value a2_58655 = c[0]; 
(void)({ const double t124607 = 0.0; set(a2_58655, NM(476), Value(t124607), SITE(84484)); t124607; });
(void)({ const Value t124608 = TX(65); set(a2_58655, NM(138), t124608, SITE(84485)); t124608; });
return undefined;
}
// function 37927
Value w9082(const Call& c) { (void)c;   const Value S37_58859 = c.fn->held_()[0];  Value g_58876 = c[0]; 
return ({ const Value t126113 = S37_58859; ({ const Value t126114[] = {g_58876}; invoke(t126113, NM(332), SITE(85558), t126114, uint32_t(1)); }); });
}
// function 39348
Value w9171(const Call& c) { (void)c;   const Value g_59175 = c.fn->held_()[0];   
return Value(less(get(g_59175, NM(147), SITE(86526)), Value(0.0), 3));
}
// side 39362
Value w9176(const Call& c) { Globals& G = *now_; (void)c;   const Value g_59176 = c.fn->held_()[0]; const bool near13_59179 = truthy(c.fn->held_()[1]);   
double w_59180 = ((num(({ const Value t127351[] = {g_59176}; call(G.width_1173, undefined, t127351, uint32_t(1)); })) / 2.0) + 0.42);
return ({ double t127354 = f9173(g_59176); add(Value(t127354), (near13_59179 ? Value((-num(({ const Value t127352[] = {Value(1.35), Value(w_59180)}; call(G.max8_1345, undefined, t127352, uint32_t(2)); })))) : ({ const Value t127353[] = {Value(1.45), Value(w_59180)}; call(G.max8_1345, undefined, t127353, uint32_t(2)); }))); });
}
// pick 39749
Value w9230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_59338 = c[0]; Value only2_59339 = c[1]; 
Value H6_59340 = get(self, NM(1960), SITE(87165)); Value all6_59341 = ({ const Value t127981 = G.PLAYS_1305; ({ const Value t127982[] = {Value(function(w9231, "", 1, {r_59338, only2_59339, self}, 2))}; invoke(t127981, NM(52), SITE(87166), t127982, uint32_t(1)); }); }); Value known4_59342 = ({ const Value t127983 = all6_59341; ({ const Value t127984[] = {Value(function(w9233, "", 1, {H6_59340}, 2))}; invoke(t127983, NM(52), SITE(87167), t127984, uint32_t(1)); }); }); Value base10_59343 = (truthy(lengthOf(known4_59342, SITE(87169))) ? ({ Arr* t127985 = array(1); spread(t127985, ({ const Value t127986 = known4_59342; ({ const Value t127987[] = {Value(function(w9234, "", 1, {H6_59340}, 2))}; invoke(t127986, NM(16), SITE(87168), t127987, uint32_t(1)); }); })); const Value t127985r = call(G.min8_1344, undefined, t127985->a, uint32_t(t127985->n)); keep(t127985); t127985r; }) : Value(0.0)); Value L3_59344 = ({ const Value t127990 = ({ const Value t127988 = all6_59341; ({ const Value t127989[] = {Value(function(w9235, "", 1, {H6_59340, base10_59343}, 2))}; invoke(t127988, NM(16), SITE(87170), t127989, uint32_t(1)); }); }); ({ const Value t127991[] = {Value(function(w9236, "", 2, {}, 2))}; invoke(t127990, NM(67), SITE(87171), t127991, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_59344, SITE(87172)))) {
return null;
}
Value few_59345 = ({ const Value t127992 = L3_59344; ({ const Value t127993[] = {Value(function(w9237, "", 1, {L3_59344}, 2))}; invoke(t127992, NM(52), SITE(87173), t127993, uint32_t(1)); }); }); Value late3_59346 = ({ const Value t127994[] = {({ const Value t128000 = ({ const Value t127998 = ({ const Value t127996 = ({ Arr* t127995 = array(1); spread(t127995, L3_59344); Value{t127995}; }); ({ const Value t127997[] = {Value(function(w9238, "", 1, {}, 2))}; invoke(t127996, NM(52), SITE(87174), t127997, uint32_t(1)); }); }); ({ const Value t127999[] = {Value(function(w9239, "", 2, {}, 2))}; invoke(t127998, NM(67), SITE(87175), t127999, uint32_t(1)); }); }); ({ const Value t128001[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_59344, SITE(87176))) * 0.55)) | i32(0.0)))}; invoke(t128000, NM(226), SITE(87177), t128001, uint32_t(2)); }); })}; construct(global(NM(472), SITE(87178)), t127994, uint32_t(1)); }); Value F6_59347 = ({ const Value t128002 = few_59345; ({ const Value t128003[] = {Value(function(w9240, "", 1, {late3_59346}, 2))}; invoke(t128002, NM(52), SITE(87179), t128003, uint32_t(1)); }); }); Value from3_59348 = (truthy(lengthOf(F6_59347, SITE(87180))) ? F6_59347 : few_59345);
Value like_59349 = Value(function(w9241, "like", 1, {self}, 2));
if (!truthy(only2_59339)) {
(void)({ const Value t128004 = from3_59348; ({ const Value t128005[] = {Value(function(w9242, "", 2, {like_59349}, 2))}; invoke(t128004, NM(67), SITE(87181), t128005, uint32_t(1)); }); });
}
{ double n3_59367 = 0.0;
for (; truthy(({ const bool t128007 = (n3_59367 < 6.0); !t128007 ? Value(t128007) : lengthOf(from3_59348, SITE(87182)); })); (n3_59367 = (n3_59367 + 1.0))) {
{
const Value t128013 = listOf(({ const Value t128008 = from3_59348; ({ const Value t128009[] = {Value(double(i32(({ Value t128012 = (truthy(only2_59339) ? ({ const Value t128010 = self; invoke(t128010, NM(1295), SITE(87183), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t128011 = self; invoke(t128011, NM(1295), SITE(87184), nullptr, uint32_t(0)); })), 1.7))); (num(t128012) * num(lengthOf(from3_59348, SITE(87185)))); })) | i32(0.0))), Value(1.0)}; invoke(t128008, NM(333), SITE(87186), t128009, uint32_t(2)); }); })); Value q2_59368 = element(t128013, 0.0); Value spot6_59369 = ({ const Value t128014 = self; ({ const Value t128015[] = {get(q2_59368, NM(236), SITE(87187))}; invoke(t128014, NM(853), SITE(87188), t128015, uint32_t(1)); }); });
if (!truthy(spot6_59369)) {
continue;
}
(void)({ Value t128019 = get(get(q2_59368, NM(236), SITE(87192)), NM(49), SITE(87193)); ({ const Value t128018 = listed({add(element(get(q2_59368, NM(197), SITE(87189)), 0.0), Value(1.0)), ({ const Value t128017 = add(({ const Value t128016 = get(H6_59340, NM(53), SITE(87190)); truthy(t128016) ? t128016 : Value(0.0); }), Value(1.0)); set(H6_59340, NM(53), t128017, SITE(87191)); t128017; })}); put(H6_59340, t128019, t128018); t128018; }); });
(void)({ Value t128021; t128021 = ({ const Value t128022 = self; const Value t128023 = get(t128022, NM(2918), SITE(87194)); if (t128023.none()) goto L128020; ({ const Value t128024[] = {H6_59340}; call(t128023, t128022, t128024, uint32_t(1)); }); }); L128020: t128021; });
return ({ Obj* t128025 = object(2); copyInto(t128025, get(q2_59368, NM(236), SITE(87195))); t128025->put(NM(853), spot6_59369); Value{t128025}; });
}
} }
return null;
}
// blanket 40186
Value w9318(const Call& c) { Globals& G = *now_; (void)c;     Value K_59745 = c[0]; Value a2_59746 = c[1]; Value x_59747 = c[2]; Value y_59748 = c[3]; Value m3_59749 = c[4]; Value t_59750 = c[5]; 
Value P15_59751 = ({ const Value t128717[] = {K_59745, a2_59746, x_59747, y_59748, m3_59749}; call(G.pen2_1368, undefined, t128717, uint32_t(5)); });
(void)({ const Value t128718 = P15_59751; ({ const Value t128719[] = {Value(0.0), Value(0.01), ({ const Value t128720 = get(a2_59746, NM(192), SITE(87701)); truthy(t128720) ? t128720 : Value(1.1); }), Value(0.055), ({ const Value t128721[] = {({ const Value t128722 = get(a2_59746, NM(165), SITE(87702)); truthy(t128722) ? t128722 : TX(1267); })}; call(t_59750, undefined, t128721, uint32_t(1)); })}; invoke(t128718, NM(263), SITE(87703), t128719, uint32_t(5)); }); });
return undefined;
}
// cone 40223
Value w9330(const Call& c) { Globals& G = *now_; (void)c;     Value K_59835 = c[0]; Value a2_59836 = c[1]; Value x_59837 = c[2]; Value y_59838 = c[3]; Value m3_59839 = c[4]; Value t_59840 = c[5]; Value line8_59841 = c[6]; 
return ({ const Value t128793 = ({ const Value t128792[] = {K_59835, a2_59836, x_59837, y_59838, m3_59839, line8_59841}; call(G.pen2_1368, undefined, t128792, uint32_t(6)); }); ({ const Value t128794[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t128795[] = {TX(6896)}; call(t_59840, undefined, t128795, uint32_t(1)); })}; invoke(t128793, NM(293), SITE(87730), t128794, uint32_t(2)); }); });
}
// function 43364
Value w9446(const Call& c) { (void)c;   const Value r_60518 = c.fn->held_()[0];   
return listed({Value((num(call(r_60518, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_60518, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_60518, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_60518, undefined, nullptr, uint32_t(0)))});
}
// function 46806
Value w9547(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60852 = c.fn->held_()[0];  Value q2_60856 = c[0]; 
return Value(less(({ const Value t131124[] = {element(q2_60856, 0.0), c2_60852}; call(G.apart2_1517, undefined, t131124, uint32_t(2)); }), Value(125.0), 1));
}
// vice 48216
Value w9627(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1714;
}
// function 49095
Value w9761(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_61574 = num(c.fn->held_()[0]); const Value W9_61569 = c.fn->held_()[1]; const Value s2_61573 = c.fn->held_()[2]; const Value ph_61571 = c.fn->held_()[3]; const Value bow4_61575 = c.fn->held_()[4]; const Value tilt2_61576 = c.fn->held_()[5]; const Value steps3_61577 = c.fn->held_()[6];  Value x_61578 = c[0]; Value y_61579 = c[1]; 
double u_61580 = ({ double t132353 = (num(x_61578) - mid5_61574); (t132353 / (num(W9_61569) * 0.5)); }); Value m3_61581 = ({ const Value t132354[] = {add(Value((num(x_61578) * 0.22)), s2_61573), Value(({ double t132355 = (num(y_61579) * 0.3); (t132355 + (num(ph_61571) * 0.01)); }))}; call(G.fb_1562, undefined, t132354, uint32_t(2)); }); Value n3_61582 = ({ const Value t132356[] = {({ Value t132357 = add(Value((num(x_61578) * 0.9)), s2_61573); add(t132357, Value((0.2 * num(m3_61581)))); }), Value((num(y_61579) * 1.1))}; call(G.fb_1562, undefined, t132356, uint32_t(2)); }); Value f3_61583 = ({ const Value t132358[] = {Value(({ double t132359 = (num(x_61578) * 2.6); (t132359 + (0.3 * num(n3_61582))); })), add(Value((num(y_61579) * 2.2)), s2_61573)}; call(G.fb_1562, undefined, t132358, uint32_t(2)); }); Value e_61584 = ({ const Value t132360[] = {Value((num(x_61578) * 6.5)), add(Value((num(y_61579) * 4.0)), s2_61573)}; call(G.fb_1562, undefined, t132360, uint32_t(2)); }); double base10_61585 = ({ double t132362 = ({ double t132361 = (0.44 - (num(bow4_61575) * Jpow(std::fabs(u_61580), 1.7))); (t132361 + (num(tilt2_61576) * u_61580)); }); (t132362 + (0.05 * num(m3_61581))); }); double rag_61586 = ({ double t132367 = ({ double t132364 = ({ double t132363 = (0.044 * num(n3_61582)); (t132363 + (0.04 * num(f3_61583))); }); (t132364 + (0.008 * num(e_61584))); }); (t132367 * (1.0 + (1.1 * num(({ const Value t132365[] = {Value((0.5 + (1.6 * num(({ const Value t132366[] = {add(Value((num(x_61578) * 0.35)), s2_61573), Value(3.3)}; call(G.fb_1562, undefined, t132366, uint32_t(2)); })))))}; call(G.clamp4_224, undefined, t132365, uint32_t(1)); }))))); }); double d_61587 = ((num(y_61579) - base10_61585) - rag_61586); Value t_61588 = ({ const Value t132368[] = {Value(((num(y_61579) - base10_61585) / Jmax(0.1, (0.92 - base10_61585))))}; call(G.clamp4_224, undefined, t132368, uint32_t(1)); }); double w_61589 = ({ double t132370 = ({ double t132369 = (((num(steps3_61577) * M_PI) * 2.0) * Jpow(num(t_61588), 0.8)); (t132369 + (1.8 * num(m3_61581))); }); (t132370 + (0.8 * num(n3_61582))); }); double step4_61590 = (0.5 + (0.5 * std::sin(w_61589)));
(void)(G.A_1564 = Value((({ Value t132374 = ({ const Value t132371[] = {Value(d_61587), Value((-0.03)), Value(0.06)}; call(G.ease_227, undefined, t132371, uint32_t(3)); }); (num(t132374) * (1.0 - num(({ const Value t132372[] = {({ Value t132373 = add(y_61579, Value((0.1 * num(m3_61581)))); add(t132373, Value((0.05 * num(n3_61582)))); }), Value(0.62), Value(0.98)}; call(G.ease_227, undefined, t132372, uint32_t(3)); })))); }) * (0.8 + (0.2 * step4_61590)))));
(void)(G.A_1564 = Value(({ Value t132380 = G.A_1564; Jmax(num(t132380), ({ double t132379 = ({ double t132377 = (0.3 * num(({ const Value t132375[] = {Value(d_61587), Value((-0.16)), Value(0.02)}; call(G.ease_227, undefined, t132375, uint32_t(3)); }))); (t132377 * num(({ const Value t132376[] = {Value((0.4 + (1.6 * num(f3_61583))))}; call(G.clamp4_224, undefined, t132376, uint32_t(1)); }))); }); (t132379 * (1.0 - num(({ const Value t132378[] = {y_61579, Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t132378, uint32_t(3)); })))); })); })));
(void)(G.H2_1565 = Value(({ double t132382 = ({ double t132381 = ((0.055 * step4_61590) * (1.0 - (0.5 * num(t_61588)))); (t132381 + (0.02 * num(n3_61582))); }); (t132382 + (0.012 * num(f3_61583))); })));
(void)(G.O_1566 = ({ const Value t132383[] = {Value(({ double t132387 = (({ double t132386 = (1.05 - (0.8 * num(({ const Value t132384[] = {t_61588, Value(0.06), Value(0.4)}; call(G.ease_227, undefined, t132384, uint32_t(3)); })))); (t132386 + (0.5 * num(({ const Value t132385[] = {t_61588, Value(0.5), Value(1.0)}; call(G.ease_227, undefined, t132385, uint32_t(3)); })))); }) + (0.2 * (0.5 - step4_61590))); (t132387 + (0.12 * num(n3_61582))); }))}; call(G.clamp4_224, undefined, t132383, uint32_t(1)); }));
return undefined;
}
// make6 49967
Value w9820(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value kind3_62048 = c.fn->held_()[0]; const Value cw_62049 = c.fn->held_()[1]; const Value ch2_62050 = c.fn->held_()[2]; const Value seed2_62051 = c.fn->held_()[3]; const Value p_62052 = c.fn->held_()[4];  Value key8_62059 = c[0]; Value ph_62060 = c[1]; 
Value q3_62061 = made(SHAPE(1587), {key8_62059, kind3_62048, cw_62049, ch2_62050, seed2_62051, p_62052, null, null, ph_62060, Value(0.0), null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t133046 = G.LOOK5_1613; element(t133046, element(G.KIN2_1614, kind3_62048)); })});
(void)({ const Value t133047 = get(self, NM(456), SITE(89951)); ({ const Value t133048[] = {key8_62059, q3_62061}; invoke(t133047, NM(194), SITE(89952), t133048, uint32_t(2)); }); });
return q3_62061;
}
// free 50021
Value w9822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_62071 = c[0]; 
(void)({ const Value t133066 = self; const Value t133068 = get(t133066, NM(1470), SITE(89978)); const double t133069 = (num(t133068) - (truthy(get(q2_62071, NM(120), SITE(89982))) ? ({ double t133071 = ({ Value t133070 = get(q2_62071, NM(649), SITE(89979)); (num(t133070) * num(get(q2_62071, NM(1181), SITE(89980)))); }); (t133071 * (truthy(get(q2_62071, NM(121), SITE(89981))) ? 2.0 : 1.0)); }) : 0.0)); set(t133066, NM(1470), Value(t133069), SITE(89983)); t133069; });
(void)({ const Value t133073 = ({ const Value t133072 = null; set(q2_62071, NM(121), t133072, SITE(89984)); t133072; }); set(q2_62071, NM(120), t133073, SITE(89985)); t133073; });
if (equal(({ Value t133075; t133075 = ({ const Value t133076 = get(self, NM(1979), SITE(89986)); if (t133076.none()) goto L133074; get(t133076, NM(581), SITE(89987)); }); L133074: t133075; }), q2_62071)) {
(void)({ const Value t133077 = null; set(self, NM(1979), t133077, SITE(89988)); t133077; });
}
if (equal(({ Value t133079; t133079 = ({ const Value t133080 = get(self, NM(2933), SITE(89989)); if (t133080.none()) goto L133078; get(t133080, NM(581), SITE(89990)); }); L133078: t133079; }), q2_62071)) {
(void)({ const Value t133081 = null; set(self, NM(2933), t133081, SITE(89991)); t133081; });
}
if (equal(get(self, NM(81), SITE(89992)), q2_62071)) {
(void)({ const Value t133082 = null; set(self, NM(81), t133082, SITE(89993)); t133082; });
}
if (equal(get(self, NM(2934), SITE(89994)), q2_62071)) {
{
(void)({ const Value t133083 = null; set(self, NM(2934), t133083, SITE(89995)); t133083; });
(void)({ const double t133084 = 0.0; set(self, NM(2370), Value(t133084), SITE(89996)); t133084; });
}
}
if (truthy(get(q2_62071, NM(705), SITE(89997)))) {
{
(void)({ Value t133085 = get(q2_62071, NM(705), SITE(89998)); f1766(t133085, get(q2_62071, NM(251), SITE(89999))); });
(void)({ const Value t133087 = ({ const Value t133086 = null; set(q2_62071, NM(251), t133086, SITE(90000)); t133086; }); set(q2_62071, NM(705), t133087, SITE(90001)); t133087; });
}
}
if (truthy(get(q2_62071, NM(1232), SITE(90002)))) {
{
(void)({ Value t133088 = get(get(q2_62071, NM(1232), SITE(90003)), NM(705), SITE(90004)); f1766(t133088, get(get(q2_62071, NM(1232), SITE(90005)), NM(251), SITE(90006))); });
(void)({ const Value t133089 = null; set(q2_62071, NM(1232), t133089, SITE(90007)); t133089; });
}
}
if (truthy(get(q2_62071, NM(1231), SITE(90008)))) {
{
(void)({ const Value t133090 = self; ({ const Value t133091[] = {get(q2_62071, NM(1231), SITE(90009))}; invoke(t133090, NM(488), SITE(90010), t133091, uint32_t(1)); }); });
(void)({ const Value t133092 = null; set(q2_62071, NM(1231), t133092, SITE(90011)); t133092; });
}
}
return undefined;
}
// work 50076
Value w9827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_62013 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1621, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_62082 = get(_Heaven_62013->v, NM(976), SITE(90062));
double left_62083 = (truthy(rush2_62082) ? 300000.0 : (({ Value t133129 = get(self, NM(140), SITE(90064)); less(t133129, ({ const Value t133128 = get(self, NM(2660), SITE(90065)); truthy(t133128) ? t133128 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1618) : (({ Value t133127 = get(self, NM(140), SITE(90063)); less(t133127, Value(G.WARM9_1619), 0); }) ? G.START2_1618 : G.STEADY_1617))); double guard2_62084 = 0.0;
while ((less(get(self, NM(2935), SITE(90066)), Value(0.0), 1) && (left_62083 > 0.0))) {
{
(void)call(G.tileRow_1560, undefined, nullptr, uint32_t(0));
({ const Value t133130 = self; const Value t133132 = get(t133130, NM(2935), SITE(90067)); const double t133133 = (num(t133132) - 1.0); set(t133130, NM(2935), Value(t133133), SITE(90068)); t133133; });
(void)(left_62083 = (left_62083 - 420.0));
}
}
if (truthy(get(self, NM(2935), SITE(90069)))) {
{
(void)({ const bool t133134 = true; set(self, NM(950), Value(t133134), SITE(90070)); t133134; });
return undefined;
}
}
if ((!truthy(get(self, NM(1979), SITE(90071))) && !truthy(get(self, NM(2934), SITE(90072))))) {
{
for (Walk t133135(({ const Value t133136 = get(self, NM(456), SITE(90073)); invoke(t133136, NM(1319), SITE(90074), nullptr, uint32_t(0)); })); t133135.next();) { Value q2_62085 = t133135.now();
if (truthy(({ const Value t133144 = ({ const Value t133142 = ({ const Value t133140 = ({ const Value t133138 = ({ const Value t133137 = get(q2_62085, NM(120), SITE(90075)); !truthy(t133137) ? t133137 : Value(!truthy(get(q2_62085, NM(121), SITE(90076)))); }); !truthy(t133138) ? t133138 : get(q2_62085, NM(705), SITE(90077)); }); !truthy(t133140) ? t133140 : Value(({ Value t133139 = get(q2_62085, NM(2940), SITE(90078)); less(t133139, Value((num(get(self, NM(140), SITE(90079))) - 1.0)), 3); })); }); !truthy(t133142) ? t133142 : Value((({ Value t133141 = get(self, NM(148), SITE(90080)); (num(t133141) - num(get(q2_62085, NM(1230), SITE(90081)))); }) > 1.5)); }); !truthy(t133144) ? t133144 : Value(({ Value t133143 = get(self, NM(1470), SITE(90082)); less(t133143, Value((G.MOST7_1620 * 0.8)), 0); })); }))) {
{
(void)({ const Value t133146 = made(SHAPE(1590), {q2_62085, Value(true), ({ const Value t133145[] = {get(q2_62085, NM(56), SITE(90083)), get(q2_62085, NM(649), SITE(90084)), get(q2_62085, NM(1181), SITE(90085)), get(q2_62085, NM(131), SITE(90086)), add(get(q2_62085, NM(2698), SITE(90087)), Value(1.0)), get(q2_62085, NM(236), SITE(90088))}; call(G.shape4_6494, undefined, t133145, uint32_t(6)); })}); set(self, NM(1979), t133146, SITE(90089)); t133146; });
break;
}
}
}
}
}
if (truthy(({ const bool t133147 = !truthy(get(self, NM(1979), SITE(90090))); !t133147 ? Value(t133147) : get(self, NM(2934), SITE(90091)); }))) {
{
Value q2_62086 = get(self, NM(2934), SITE(90092));
(void)({ const Value t133149 = made(SHAPE(1591), {q2_62086, ({ const Value t133148[] = {get(q2_62086, NM(56), SITE(90093)), get(q2_62086, NM(649), SITE(90094)), get(q2_62086, NM(1181), SITE(90095)), get(q2_62086, NM(131), SITE(90096)), get(q2_62086, NM(2698), SITE(90097)), get(q2_62086, NM(236), SITE(90098))}; call(G.shape4_6494, undefined, t133148, uint32_t(6)); })}); set(self, NM(1979), t133149, SITE(90099)); t133149; });
}
}
if (truthy(({ const bool t133150 = !truthy(get(self, NM(2933), SITE(90100))); !t133150 ? Value(t133150) : get(self, NM(81), SITE(90101)); }))) {
(void)({ const Value t133151 = made(SHAPE(1588), {get(self, NM(81), SITE(90102)), Value(0.0)}); set(self, NM(2933), t133151, SITE(90103)); t133151; });
}
if (truthy(get(self, NM(2933), SITE(90104)))) {
{
Value d_62087 = get(self, NM(2933), SITE(90105)); Value q2_62088 = get(d_62087, NM(581), SITE(90106)); double all6_62089 = ({ Value t133152 = get(q2_62088, NM(649), SITE(90107)); (num(t133152) * num(get(q2_62088, NM(1181), SITE(90108)))); });
if (!truthy(get(d_62087, NM(1177), SITE(90109)))) {
{
(void)({ const Value t133153 = self; ({ const Value t133154[] = {q2_62088}; invoke(t133153, NM(254), SITE(90110), t133154, uint32_t(1)); }); });
(void)({ const Value t133155 = get(self, NM(2936), SITE(90111)); set(d_62087, NM(2936), t133155, SITE(90112)); t133155; });
(void)({ const Value t133158 = ({ const Value t133156 = self; ({ const Value t133157[] = {q2_62088}; invoke(t133156, NM(729), SITE(90113), t133157, uint32_t(1)); }); }); set(d_62087, NM(1177), t133158, SITE(90114)); t133158; });
(void)({ const Value t133162 = (truthy(get(q2_62088, NM(121), SITE(90119))) ? ({ const Value t133159[] = {Value(({ double t133161 = ({ Value t133160 = get(self, NM(148), SITE(90115)); (num(t133160) - num(get(q2_62088, NM(125), SITE(90116)))); }); (t133161 / num(get(get(q2_62088, NM(867), SITE(90117)), NM(319), SITE(90118)))); }))}; call(G.clamp4_224, undefined, t133159, uint32_t(1)); }) : Value(0.0)); set(d_62087, NM(878), t133162, SITE(90120)); t133162; });
}
}
double to_62090 = Jmin(all6_62089, num(({ Value t133168 = get(d_62087, NM(135), SITE(90121)); add(t133168, Value(({ double t133167 = (truthy(({ const Value t133165 = rush2_62082; truthy(t133165) ? t133165 : Value(({ Value t133164 = get(self, NM(140), SITE(90122)); less(t133164, ({ const Value t133163 = get(self, NM(2660), SITE(90123)); truthy(t133163) ? t133163 : Value(0.0); }), 0); })); })) ? all6_62089 : 0.0); Jmax(t133167, (({ Value t133166 = get(self, NM(140), SITE(90124)); less(t133166, Value(G.WARM9_1619), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_62087, NM(1177), SITE(90125)))) {
(void)({ const Value t133169[] = {get(q2_62088, NM(120), SITE(90126)), get(q2_62088, NM(121), SITE(90127)), get(d_62087, NM(878), SITE(90128)), get(get(d_62087, NM(1177), SITE(90129)), NM(659), SITE(90130)), get(self, NM(2936), SITE(90131)), get(self, NM(1767), SITE(90132)), get(d_62087, NM(135), SITE(90133)), Value(to_62090)}; call(G.tint3_6495, undefined, t133169, uint32_t(8)); });
}
(void)(left_62083 = ({ double t133170 = left_62083; (t133170 - ((to_62090 - num(get(d_62087, NM(135), SITE(90134)))) * 0.012)); }));
(void)({ const double t133171 = to_62090; set(d_62087, NM(135), Value(t133171), SITE(90135)); t133171; });
if ((to_62090 >= all6_62089)) {
{
(void)({ const Value t133172 = self; ({ const Value t133173[] = {q2_62088, d_62087}; invoke(t133172, NM(1064), SITE(90136), t133173, uint32_t(2)); }); });
(void)({ const Value t133174 = null; set(self, NM(2933), t133174, SITE(90137)); t133174; });
}
}
}
}
while (truthy(({ const Value t133177 = ({ const Value t133175 = get(self, NM(1979), SITE(90138)); !truthy(t133175) ? t133175 : Value((left_62083 > 0.0)); }); !truthy(t133177) ? t133177 : Value((({ const double t133176 = guard2_62084; guard2_62084 = (t133176 + 1.0); t133176; }) < 4000.0)); }))) {
{
Value j_62091 = get(self, NM(1979), SITE(90139)); Value r_62092 = ({ const Value t133178 = get(j_62091, NM(251), SITE(90140)); invoke(t133178, NM(514), SITE(90141), nullptr, uint32_t(0)); });
if (!truthy(get(r_62092, NM(885), SITE(90142)))) {
{
(void)(left_62083 = ({ double t133180 = left_62083; (t133180 - ({ Value t133179 = get(r_62092, NM(515), SITE(90143)); (num(t133179) * num(get(get(get(j_62091, NM(581), SITE(90144)), NM(867), SITE(90145)), NM(543), SITE(90146)))); })); }));
continue;
}
}
Value q2_62093 = get(j_62091, NM(581), SITE(90147));
(void)({ const Value t133181 = self; const Value t133183 = get(t133181, NM(1470), SITE(90148)); const Value t133184 = add(t133183, Value(({ Value t133185 = get(q2_62093, NM(649), SITE(90149)); (num(t133185) * num(get(q2_62093, NM(1181), SITE(90150)))); }))); set(t133181, NM(1470), t133184, SITE(90151)); t133184; });
if (truthy(get(j_62091, NM(514), SITE(90152)))) {
{
(void)({ const Value t133186 = get(r_62092, NM(515), SITE(90153)); set(q2_62093, NM(121), t133186, SITE(90154)); t133186; });
(void)({ const Value t133187 = get(self, NM(148), SITE(90155)); set(q2_62093, NM(125), t133187, SITE(90156)); t133187; });
}
} else {
{
(void)({ const Value t133188 = get(r_62092, NM(515), SITE(90157)); set(q2_62093, NM(120), t133188, SITE(90158)); t133188; });
(void)({ const Value t133189 = get(self, NM(140), SITE(90159)); set(q2_62093, NM(53), t133189, SITE(90160)); t133189; });
}
}
(void)({ const Value t133190 = null; set(self, NM(1979), t133190, SITE(90161)); t133190; });
}
}
(void)({ const bool t133195 = !!truthy(({ const Value t133194 = ({ const Value t133192 = ({ const Value t133191 = get(self, NM(2934), SITE(90162)); truthy(t133191) ? t133191 : get(self, NM(2933), SITE(90163)); }); truthy(t133192) ? t133192 : get(self, NM(81), SITE(90164)); }); truthy(t133194) ? t133194 : ({ const Value t133193 = get(self, NM(1979), SITE(90165)); !truthy(t133193) ? t133193 : Value(!truthy(get(get(self, NM(1979), SITE(90166)), NM(514), SITE(90167)))); }); })); set(self, NM(950), Value(t133195), SITE(90168)); t133195; });
(void)({ const Value t133196 = null; set(self, NM(2934), t133196, SITE(90169)); t133196; });
(void)({ const double t133197 = 0.0; set(self, NM(2370), Value(t133197), SITE(90170)); t133197; });
(void)({ const Value t133198 = null; set(self, NM(81), t133198, SITE(90171)); t133198; });
(void)({ const double t133199 = 0.0; set(self, NM(1164), Value(t133199), SITE(90172)); t133199; });
if (((Jmod(num(get(self, NM(140), SITE(90173))), 40.0) == 0.0) || ({ Value t133200 = get(self, NM(1470), SITE(90174)); less(t133200, Value(G.MOST7_1620), 1); }))) {
{
for (Walk t133201(get(self, NM(456), SITE(90175))); t133201.next();) { const Value t133202 = listOf(t133201.now()); Value k_62094 = element(t133202, 0.0); Value q2_62095 = element(t133202, 1.0);
if (({ Value t133205 = get(q2_62095, NM(2940), SITE(90176)); less(t133205, Value(({ Value t133204 = get(self, NM(140), SITE(90177)); (num(t133204) - (({ Value t133203 = get(self, NM(1470), SITE(90178)); less(t133203, Value(G.MOST7_1620), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t133206 = self; ({ const Value t133207[] = {k_62094, q2_62095}; invoke(t133206, NM(940), SITE(90179), t133207, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// draw 51632
Value w9919(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62575 = c.fn->held_()[0]; const Value e_62578 = c.fn->held_()[1];   
return ({ const Value t134945 = self; ({ const Value t134946[] = {K_62575, e_62578}; invoke(t134945, NM(967), SITE(91673), t134946, uint32_t(2)); }); });
}
// between 52370
Value w9978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62934 = c[0]; Value was_62935 = c[1]; Value z_62936 = c[2]; 
if (less(get(get(K_62934, NM(145), SITE(92516)), NM(199), SITE(92517)), Value(1800.0), 0)) {
{
for (Walk t135996(listed({Value(700.0), Value(150.0)})); t135996.next();) { Value q2_62938 = t135996.now();
if ((less(was_62935, q2_62938, 3) && less(z_62936, q2_62938, 0))) {
(void)({ const Value t135997 = self; ({ const Value t135998[] = {K_62934, q2_62938}; invoke(t135997, NM(2997), SITE(92518), t135998, uint32_t(2)); }); });
}
}
}
}
Value t_62937 = get(get(self, NM(799), SITE(92519)), NM(2955), SITE(92520));
if (truthy(({ const Value t136000 = ({ const Value t135999 = t_62937; !truthy(t135999) ? t135999 : Value(less(was_62935, get(t_62937, NM(133), SITE(92521)), 3)); }); !truthy(t136000) ? t136000 : Value(less(z_62936, get(t_62937, NM(133), SITE(92522)), 0)); }))) {
(void)({ const Value t136001 = get(self, NM(1071), SITE(92523)); ({ const Value t136002[] = {K_62934}; invoke(t136001, NM(2952), SITE(92524), t136002, uint32_t(1)); }); });
}
(void)f1792(K_62934, was_62935, z_62936);
return undefined;
}
// function 53694
Value w10094(const Call& c) { (void)c;     Value p2_63964 = c[0]; 
return ({ const Value t137926 = p2_63964; ({ const Value t137927[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(7120), TX(7121)}; invoke(t137926, NM(152), SITE(93992), t137927, uint32_t(6)); }); });
}
// function 53815
Value w10107(const Call& c) { (void)c;   const Value p_64013 = c.fn->held_()[0]; const Value l_64016 = c.fn->held_()[1];  Value q2_64017 = c[0]; Value n3_64018 = c[1]; 
return ({ const Value t138122 = p_64013; ({ const Value t138123[] = {q2_64017, Value(0.21), Value(({ double t138124 = (less(lengthOf(l_64016, SITE(94099)), Value(1.0), 1) ? 0.135 : 0.09); (t138124 - (num(n3_64018) * 0.085)); })), Value(((less(lengthOf(l_64016, SITE(94100)), Value(1.0), 1) || less(lengthOf(q2_64017, SITE(94101)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4043)}; invoke(t138122, NM(147), SITE(94102), t138123, uint32_t(5)); }); });
}
// row 56783
Value w10305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_64892 = c[0]; Value f3_64893 = c[1]; Value i_64894 = c[2]; 
Value r_64895 = element(get(self, NM(641), SITE(95267)), n3_64892); double q2_64896 = double(i32(num(i_64894)) & i32(1023.0));
if (!equal(element(get(r_64895, NM(135), SITE(95268)), q2_64896), i_64894)) {
{
const Value t139999 = listOf(({ const Value t139996 = self; ({ const Value t139997[] = {Value((({ double t139998 = (num(i_64894) * G.STEP7_1885); (t139998 * num(element(G.Z3_1884, n3_64892))); }) / num(f3_64893))), element(G.Z3_1884, n3_64892), add(Value(700.0), n3_64892)}; invoke(t139996, NM(40), SITE(95269), t139997, uint32_t(3)); }); })); Value h4_64897 = element(t139999, 0.0); Value s2_64898 = element(t139999, 1.0);
(void)({ const Value t140000 = i_64894; put(get(r_64895, NM(135), SITE(95270)), Value(q2_64896), t140000); t140000; });
(void)({ const Value t140001 = h4_64897; put(get(r_64895, NM(197), SITE(95271)), Value(q2_64896), t140001); t140001; });
(void)({ const Value t140002 = s2_64898; put(get(r_64895, NM(477), SITE(95272)), Value(q2_64896), t140002); t140002; });
}
}
return Value(q2_64896);
}
// crown 56889
Value w10316(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64959 = c[0]; Value w_64960 = c[1]; Value lo_64961 = c[2]; 
Value l_64962 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_64961, Value(0.08))})}); Value cy_64963 = add(lo_64961, Value(((1.0 - num(lo_64961)) * 0.46))); double ry_64964 = ((1.0 - num(lo_64961)) * 0.54); double nb_64965 = (6.0 + Jmod(num(s2_64959), 3.0)); Value B13_64966 = Value(array());
{ double i_64967 = 0.0;
for (; (i_64967 < nb_64965); (i_64967 = (i_64967 + 1.0))) {
{
double a2_64968 = (({ double t140128 = G.TAU34_1878; (t140128 * ({ double t140127 = i_64967; (t140127 + (0.6 * num(({ const Value t140126[] = {s2_64959, Value(i_64967)}; call(G.hash_228, undefined, t140126, uint32_t(2)); })))); })); }) / nb_64965); double d_64969 = (0.42 + (0.16 * num(({ const Value t140129[] = {s2_64959, Value(i_64967), Value(2.0)}; call(G.hash_228, undefined, t140129, uint32_t(3)); }))));
(void)({ const Value t140130 = B13_64966; ({ const Value t140131[] = {listed({Value((std::cos(a2_64968) * d_64969)), Value(((std::sin(a2_64968) * d_64969) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t140132[] = {s2_64959, Value(i_64967), Value(3.0)}; call(G.hash_228, undefined, t140132, uint32_t(3)); })))))})}; invoke(t140130, NM(2), SITE(95391), t140131, uint32_t(1)); }); });
}
} }
{ double i_64970 = 0.0;
for (; (i_64970 <= 30.0); (i_64970 = (i_64970 + 1.0))) {
{
double a2_64971 = ((((-M_PI) / 2.0) - 0.16) - (({ double t140134 = (G.TAU34_1878 - 0.32); (t140134 * i_64970); }) / 30.0)); double u_64972 = std::cos(a2_64971); double v_64973 = std::sin(a2_64971);
double r_64974 = 0.5;
for (Walk t140135(B13_64966); t140135.next();) { const Value t140136 = listOf(t140135.now()); Value x_64975 = element(t140136, 0.0); Value y_64976 = element(t140136, 1.0); Value q2_64977 = element(t140136, 2.0);
{
double p_64978 = ({ double t140137 = (num(x_64975) * u_64972); (t140137 + (num(y_64976) * v_64973)); }); double e_64979 = ({ double t140139 = (num(q2_64977) * num(q2_64977)); (t140139 - (({ double t140138 = (num(x_64975) * num(x_64975)); (t140138 + (num(y_64976) * num(y_64976))); }) - (p_64978 * p_64978))); });
if ((e_64979 > 0.0)) {
(void)(r_64974 = Jmax(r_64974, (p_64978 + std::sqrt(e_64979))));
}
}
}
(void)({ const Value t140140 = l_64962; ({ const Value t140141[] = {listed({Value((({ double t140142 = (u_64972 * num(w_64960)); (t140142 * r_64974); }) * 1.05)), add(cy_64963, Value((((v_64973 * ry_64964) * r_64974) * ((v_64973 < 0.0) ? 0.86 : 1.0))))})}; invoke(t140140, NM(2), SITE(95392), t140141, uint32_t(1)); }); });
}
} }
(void)({ const Value t140143 = l_64962; ({ const Value t140144[] = {listed({Value(0.02), add(lo_64961, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t140143, NM(2), SITE(95393), t140144, uint32_t(3)); }); });
(void)({ const Value t140145 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_64961, Value(0.05))}), listed({Value(0.02), add(lo_64961, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_64962, NM(224), t140145, SITE(95394)); t140145; });
return l_64962;
}
// function 61892
Value w10371(const Call& c) { (void)c;     const Value t140733 = listOf(c[0]); Value x_65298 = element(t140733, 0.0); Value y_65299 = element(t140733, 1.0); 
return listed({x_65298, y_65299});
}
// function 62321
Value w10402(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_65557 = c.fn->held_()[0]; const Value i_65552 = c.fn->held_()[1]; const Value ups_65556 = c.fn->held_()[2];  const Value t141538 = listOf(c[0]); Value a2_65559 = element(t141538, 0.0); Value b_65560 = element(t141538, 1.0); Value e_65561 = c[1]; 
(void)({ const Value t141539 = hill2_65557; ({ const Value t141540[] = {listed({a2_65559, add(b_65560, Value((6.0 * (num(({ const Value t141541[] = {get(i_65552, NM(131), SITE(96156)), add(Value(30.0), e_65561)}; call(G.hash_228, undefined, t141541, uint32_t(2)); })) - 0.5))))})}; invoke(t141539, NM(2), SITE(96157), t141540, uint32_t(1)); }); });
Value n3_65562 = element(ups_65556, add(e_65561, Value(1.0)));
if (truthy(n3_65562)) {
for (Walk t141542(listed({Value(0.33), Value(0.67)})); t141542.next();) { Value u_65563 = t141542.now();
(void)({ const Value t141543 = hill2_65557; ({ const Value t141544[] = {listed({({ const Value t141545[] = {a2_65559, element(n3_65562, 0.0), u_65563}; call(G.mix3_225, undefined, t141545, uint32_t(3)); }), ({ Value t141549 = ({ const Value t141546[] = {b_65560, element(n3_65562, 1.0), u_65563}; call(G.mix3_225, undefined, t141546, uint32_t(3)); }); add(t141549, Value(({ double t141548 = (less(e_65561, Value(3.0), 1) ? 16.0 : 5.0); (t141548 * (num(({ const Value t141547[] = {get(i_65552, NM(131), SITE(96158)), add(Value(50.0), e_65561), Value(double(i32((num(u_65563) * 9.0)) | i32(0.0)))}; call(G.hash_228, undefined, t141547, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t141543, NM(2), SITE(96159), t141544, uint32_t(1)); }); });
}
}
return undefined;
}
// function 62399
Value w10407(const Call& c) { (void)c;   const Value a2_65603 = c.fn->held_()[0]; const double flat11_65606 = num(c.fn->held_()[1]);  Value q2_65616 = c[0]; 
return Value((({ Value t141708 = element(q2_65616, 0.0); less(t141708, add(a2_65603, Value((flat11_65606 * 0.4))), 1); }) && less(element(q2_65616, 1.0), Value((-15.0)), 1)));
}
// overlift 62903
Value w10461(const Call& c) { Globals& G = *now_; (void)c;     Value K_65904 = c[0]; Value i_65905 = c[1]; 
(void)({ const Value t142508[] = {K_65904, i_65905, Value(100.0), Value(940.0)}; call(G.lift_1988, undefined, t142508, uint32_t(4)); });
return undefined;
}
// r 63280
Value f10519(Value n3_66186, Value o_66175) { Globals& G = *now_; 
return ({ const Value t143085[] = {get(o_66175, NM(131), SITE(97130)), n3_66186}; call(G.hash_228, undefined, t143085, uint32_t(2)); });
}
Value w10519(const Call& c) { (void)c; const Value o_66175 = c.fn->held_()[0]; return Value(f10519(c[0], o_66175)); }
// vintage 63834
Value w10577(const Call& c) { Globals& G = *now_; (void)c;     Value K_66378 = c[0]; Value q2_66379 = c[1]; Value T5_66380 = c[2]; 
Value P15_66381 = f128(K_66378, T5_66380, undefined);
(void)({ const Value t143380 = P15_66381; ({ const Value t143381[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t143380, NM(261), SITE(97340), t143381, uint32_t(3)); }); });
double u_66382 = ((std::sin(num(({ double t143382 = (num(get(K_66378, NM(148), SITE(97341))) * 0.12); add(Value(t143382), get(q2_66379, NM(135), SITE(97342))); }))) + 1.0) / 2.0); double a2_66383 = ((-9.0) + (5.6 * u_66382)); double b_66384 = ((u_66382 < 0.53) ? (0.3 + ((2.9 * u_66382) / 0.53)) : (3.2 + ((1.2 * (u_66382 - 0.53)) / 0.47)));
(void)({ const Value t143383 = P15_66381; ({ const Value t143384[] = {Value((a2_66383 - 0.7)), Value((b_66384 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t143383, NM(107), SITE(97343), t143384, uint32_t(5)); }); });
(void)({ const Value t143385 = P15_66381; ({ const Value t143386[] = {Value((a2_66383 - 0.6)), Value((b_66384 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t143385, NM(107), SITE(97344), t143386, uint32_t(6)); }); });
(void)({ const Value t143387 = P15_66381; ({ const Value t143388[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t143387, NM(107), SITE(97345), t143388, uint32_t(5)); }); });
for (Walk t143389(listed({Value(0.7), Value(2.5)})); t143389.next();) { Value e_66385 = t143389.now();
(void)({ const Value t143390 = P15_66381; ({ const Value t143391[] = {e_66385, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143390, NM(246), SITE(97346), t143391, uint32_t(4)); }); });
}
{ double e_66386 = 0.0;
for (; (e_66386 < 3.0); (e_66386 = (e_66386 + 1.0))) {
{
(void)({ const Value t143393 = P15_66381; ({ const Value t143394[] = {Value((0.1 + (e_66386 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t143393, NM(270), SITE(97347), t143394, uint32_t(5)); }); });
(void)({ const Value t143395 = P15_66381; ({ const Value t143396[] = {Value((0.57 + (e_66386 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_66386) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t143395, NM(263), SITE(97348), t143396, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t143397[] = {K_66378}; call(G.out4_2045, undefined, t143397, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143398[] = {K_66378, q2_66379, Value(4.0), made(SHAPE(1650), {TX(666), Value((-1.0)), TX(76), TX(7452)})}; call(G.one3_2048, undefined, t143398, uint32_t(4)); });
(void)({ const Value t143399[] = {K_66378, q2_66379, Value(5.4), made(SHAPE(1651), {Value((-1.0)), TX(76), TX(7453), Value(2.0), TX(6676)}), Value(1.0)}; call(G.one3_2048, undefined, t143399, uint32_t(5)); });
(void)({ const Value t143400[] = {K_66378, q2_66379, Value((-1.4)), made(SHAPE(4), {TX(1015), Value(1.0)}), Value(2.0)}; call(G.one3_2048, undefined, t143400, uint32_t(5)); });
return undefined;
}
// flick 64676
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value K_66736 = c[0]; Value id_66737 = c[1]; 
if (less(({ const Value t144203[] = {id_66737, Value(3.0)}; call(G.hash_228, undefined, t144203, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_66738 = ({ double t144204 = (num(get(K_66736, NM(148), SITE(97850))) * 1.1); (t144204 + (num(id_66737) * 7.0)); }); double n3_66739 = std::floor((t_66738 * 9.0));
return Value(((less(({ const Value t144205[] = {id_66737, Value(5.0), Value((t_66738 * 0.4))}; call(G.noise_229, undefined, t144205, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t144206[] = {id_66737, Value(6.0), Value(n3_66739)}; call(G.hash_228, undefined, t144206, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// function 65515
Value w10714(const Call& c) { (void)c;   const Value K_67045 = c.fn->held_()[0]; const Value i_67046 = c.fn->held_()[1]; Box* e_67062 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_67048 = c.fn->held_()[3];   
return ({ const Value t145084 = K_67045; ({ const Value t145085[] = {TX(1033), ({ Value t145088 = ({ Value t145086 = add(get(i_67046, NM(77), SITE(98321)), Value(24.0)); add(t145086, Value((num(e_67062->v) * 6.0))); }); add(t145088, Value((2.0 * std::sin(num(({ double t145087 = (num(get(K_67045, NM(148), SITE(98322))) * 0.05); add(Value(t145087), e_67062->v); })))))); }), Value((num(get(i_67046, NM(133), SITE(98323))) - 1.0)), made(SHAPE(1670), {Value((less(({ const Value t145089[] = {add(Value(70.0), e_67062->v)}; call(r_67048, undefined, t145089, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t145090 = (num(get(K_67045, NM(148), SITE(98324))) * 0.2); (t145090 + (num(e_67062->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t145091 = listed({TX(7500), TX(7501), TX(7502)}); element(t145091, e_67062->v); }), TX(611), ({ double t145092 = (num(get(K_67045, NM(148), SITE(98325))) * 1.3); add(Value(t145092), e_67062->v); })})}; invoke(t145084, NM(973), SITE(98326), t145085, uint32_t(4)); }); });
}
// function 65679
Value w10728(const Call& c) { (void)c;   const Value a2_67150 = c.fn->held_()[0]; const Value k_67151 = c.fn->held_()[1];  Value b_67152 = c[0]; 
return listed({listed({Value((num(a2_67150) - (3.3 * num(k_67151)))), Value((num(b_67152) * num(k_67151)))}), listed({add(a2_67150, Value((3.3 * num(k_67151)))), Value((num(b_67152) * num(k_67151)))})});
}
// hitch 65996
Value w10776(const Call& c) { (void)c;      
return undefined;
}
// dino 66039
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value K_67443 = c[0]; Value q2_67444 = c[1]; Value T5_67445 = c[2]; 
Value P15_67446 = ({ const Value t146334[] = {K_67443, q2_67444, T5_67445}; call(G.straight_2118, undefined, t146334, uint32_t(3)); }); Value g_67447 = ({ const Value t146335 = T5_67445; ({ const Value t146336[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t146335, NM(176), SITE(99193), t146336, uint32_t(1)); }); }); Value d_67448 = ({ const Value t146337 = T5_67445; ({ const Value t146338[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t146337, NM(176), SITE(99194), t146338, uint32_t(1)); }); });
(void)({ const Value t146339 = T5_67445; ({ const Value t146340[] = {get(T5_67445, NM(7), SITE(99195)), get(T5_67445, NM(8), SITE(99196)), Value(5.0)}; invoke(t146339, NM(330), SITE(99197), t146340, uint32_t(3)); }); });
(void)({ const Value t146341 = P15_67446; ({ const Value t146342[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_67448}; invoke(t146341, NM(260), SITE(99198), t146342, uint32_t(2)); }); });
(void)({ const Value t146343 = P15_67446; ({ const Value t146344[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_67448}; invoke(t146343, NM(260), SITE(99199), t146344, uint32_t(2)); }); });
(void)({ const Value t146345 = P15_67446; ({ const Value t146346[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_67447}; invoke(t146345, NM(260), SITE(99200), t146346, uint32_t(2)); }); });
(void)({ const Value t146347 = P15_67446; ({ const Value t146348[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_67447}; invoke(t146347, NM(260), SITE(99201), t146348, uint32_t(2)); }); });
(void)({ const Value t146349 = P15_67446; ({ const Value t146350[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_67447}; invoke(t146349, NM(260), SITE(99202), t146350, uint32_t(2)); }); });
(void)({ const Value t146351 = P15_67446; ({ const Value t146352[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t146353 = K_67443; ({ const Value t146354[] = {G.BLACK8_2076, Value(0.9)}; invoke(t146353, NM(248), SITE(99203), t146354, uint32_t(2)); }); })}; invoke(t146351, NM(246), SITE(99204), t146352, uint32_t(4)); }); });
(void)({ const Value t146355 = P15_67446; ({ const Value t146356[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t146357 = K_67443; ({ const Value t146358[] = {G.BLACK8_2076, Value(0.4)}; invoke(t146357, NM(248), SITE(99205), t146358, uint32_t(2)); }); }), Value(0.9)}; invoke(t146355, NM(261), SITE(99206), t146356, uint32_t(3)); }); });
(void)({ const Value t146359 = P15_67446; ({ const Value t146360[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_67448}; invoke(t146359, NM(107), SITE(99207), t146360, uint32_t(5)); }); });
(void)({ const Value t146361 = P15_67446; ({ const Value t146362[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t146363 = T5_67445; ({ const Value t146364[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t146363, NM(176), SITE(99208), t146364, uint32_t(1)); }); })}; invoke(t146361, NM(107), SITE(99209), t146362, uint32_t(5)); }); });
(void)({ const Value t146365 = P15_67446; ({ const Value t146366[] = {TX(7584), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t146367 = K_67443; ({ const Value t146368[] = {G.BLACK8_2076, Value(0.8)}; invoke(t146367, NM(248), SITE(99210), t146368, uint32_t(2)); }); })}; invoke(t146365, NM(37), SITE(99211), t146366, uint32_t(5)); }); });
(void)({ const Value t146369 = K_67443; ({ const Value t146370[] = {add(get(q2_67444, NM(77), SITE(99212)), Value(7.6)), Value((num(get(q2_67444, NM(133), SITE(99213))) - 1.0)), ({ Obj* t146371 = object(3); copyInto(t146371, ({ const Value t146372 = K_67443; ({ const Value t146373[] = {get(q2_67444, NM(135), SITE(99214))}; invoke(t146372, NM(368), SITE(99215), t146373, uint32_t(1)); }); })); t146371->put(NM(138), TX(1015)); t146371->put(NM(139), Value((-1.0))); Value{t146371}; })}; invoke(t146369, NM(151), SITE(99216), t146370, uint32_t(3)); }); });
return undefined;
}
// openpit 69392
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value K_68730 = c[0]; Value i_68731 = c[1]; Value T5_68732 = c[2]; 
Value P15_68733 = ({ const Value t149319[] = {K_68730, T5_68732, made(SHAPE(1321), {({ const Value t149320 = K_68730; ({ const Value t149321[] = {Value(0.3), get(T5_68732, NM(250), SITE(100946))}; invoke(t149320, NM(30), SITE(100947), t149321, uint32_t(2)); }); }), Value((less(({ const Value t149322 = T5_68732; ({ const Value t149323[] = {Value(1.0)}; invoke(t149322, NM(152), SITE(100948), t149323, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149319, uint32_t(3)); }); Value s2_68734 = get(i_68731, NM(131), SITE(100949)); double w_68735 = 520.0; double n3_68736 = 9.0; Value l_68737 = listed({listed({Value(((-w_68735) * 1.3)), Value((-190.0))})});
{ double e_68741 = 0.0;
for (; (e_68741 <= 22.0); (e_68741 = (e_68741 + 1.0))) {
{
double u_68742 = (e_68741 / 22.0);
(void)({ const Value t149325 = l_68737; ({ const Value t149326[] = {listed({Value(((-w_68735) + ((2.0 * w_68735) * u_68742))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_68742)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t149327[] = {s2_68734, Value(e_68741)}; call(G.hash_228, undefined, t149327, uint32_t(2)); }))))))})}; invoke(t149325, NM(2), SITE(100950), t149326, uint32_t(1)); }); });
}
} }
(void)({ const Value t149328 = l_68737; ({ const Value t149329[] = {listed({Value((w_68735 * 1.3)), Value((-190.0))})}; invoke(t149328, NM(2), SITE(100951), t149329, uint32_t(1)); }); });
(void)({ const Value t149330 = P15_68733; ({ const Value t149331[] = {l_68737, ({ const Value t149332 = K_68730; ({ const Value t149333[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t149332, NM(296), SITE(100952), t149333, uint32_t(2)); }); })}; invoke(t149330, NM(260), SITE(100953), t149331, uint32_t(2)); }); });
(void)({ const Value t149334 = get(K_68730, NM(154), SITE(100954)); invoke(t149334, NM(31), SITE(100955), nullptr, uint32_t(0)); });
(void)({ const Value t149335 = P15_68733; ({ const Value t149336[] = {l_68737}; invoke(t149335, NM(259), SITE(100956), t149336, uint32_t(1)); }); });
(void)({ const Value t149337 = get(K_68730, NM(154), SITE(100957)); invoke(t149337, NM(305), SITE(100958), nullptr, uint32_t(0)); });
Value cut3_68738 = Value(array()); Value C6_68739 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_68743 = box(Value(0.0));
for (bool t149338 = false;; t149338 = true) { if (t149338) { e_68743 = box(e_68743->v); (e_68743->v = Value((num(e_68743->v) + 1.0)));
 } if (!less(e_68743->v, Value(n3_68736), 0)) break;
{
double u0_68744 = (num(e_68743->v) / n3_68736); double u1_68745 = (num(add(e_68743->v, Value(1.0))) / n3_68736);
(void)({ const Value t149339 = cut3_68738; ({ const Value t149340[] = {listed({Value(u0_68744), Value(u1_68745)})}; invoke(t149339, NM(2), SITE(100959), t149340, uint32_t(1)); }); });
double a2_68748 = f11043(u0_68744); double b_68749 = f11043(u1_68745);
(void)({ const Value t149341 = P15_68733; ({ const Value t149342[] = {listed({listed({Value(((-b_68749) + f11045(1.0, s2_68734, e_68743))), Value(f11044(u1_68745))}), listed({Value(((-b_68749) * 0.5)), Value(({ double t149343 = (f11044(u1_68745) + 7.0); (t149343 + f11045(2.0, s2_68734, e_68743)); }))}), listed({Value(0.0), Value((f11044(u1_68745) + 10.0))}), listed({Value((b_68749 * 0.5)), Value(({ double t149344 = (f11044(u1_68745) + 6.0); (t149344 + f11045(3.0, s2_68734, e_68743)); }))}), listed({Value((b_68749 + f11045(4.0, s2_68734, e_68743))), Value(f11044(u1_68745))}), listed({Value(a2_68748), Value(f11044(u0_68744))}), listed({Value((a2_68748 * 0.5)), Value((f11044(u0_68744) + 6.0))}), listed({Value(0.0), Value((f11044(u0_68744) + 9.0))}), listed({Value(((-a2_68748) * 0.5)), Value((f11044(u0_68744) + 6.0))}), listed({Value((-a2_68748)), Value(f11044(u0_68744))})}), ({ const Value t149345 = K_68730; ({ const Value t149346[] = {({ const Value t149347 = element(C6_68739, e_68743->v); ({ const Value t149348[] = {Value(function(w11046, "", 1, {Value(reinterpret_cast<uint64_t>(e_68743), 0)}, 2))}; invoke(t149347, NM(16), SITE(100960), t149348, uint32_t(1)); }); }), Value(0.7)}; invoke(t149345, NM(296), SITE(100961), t149346, uint32_t(2)); }); }), Value(false)}; invoke(t149341, NM(260), SITE(100962), t149342, uint32_t(3)); }); });
(void)({ const Value t149349 = P15_68733; ({ const Value t149350[] = {listed({listed({listed({Value((-b_68749)), Value(f11044(u1_68745))}), listed({Value(((-b_68749) * 0.5)), Value((f11044(u1_68745) + 7.0))}), listed({Value(0.0), Value((f11044(u1_68745) + 10.0))}), listed({Value((b_68749 * 0.5)), Value((f11044(u1_68745) + 6.0))}), listed({Value(b_68749), Value(f11044(u1_68745))})})}), ({ const Value t149351 = K_68730; ({ const Value t149352[] = {({ const Value t149353 = get(K_68730, NM(186), SITE(100963)); ({ const Value t149354[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t149353, NM(282), SITE(100964), t149354, uint32_t(1)); }); }), Value(0.5)}; invoke(t149351, NM(248), SITE(100965), t149352, uint32_t(2)); }); }), Value(0.8)}; invoke(t149349, NM(261), SITE(100966), t149350, uint32_t(3)); }); });
}
} }
(void)({ const Value t149355 = P15_68733; ({ const Value t149356[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t149355, NM(265), SITE(100967), t149356, uint32_t(2)); }); });
(void)({ const Value t149357 = get(K_68730, NM(154), SITE(100968)); invoke(t149357, NM(38), SITE(100969), nullptr, uint32_t(0)); });
(void)({ cut3_68738; undefined; });
double t_68740 = (num(get(K_68730, NM(148), SITE(100970))) * 3.0);
{ double e_68755 = 0.0;
for (; (e_68755 < 5.0); (e_68755 = (e_68755 + 1.0))) {
{
double k_68756 = double(i32((2.0 + (e_68755 * 1.5))) | i32(0.0)); double W9_68757 = (60.0 + (210.0 * Jpow((k_68756 / n3_68736), 0.8))); double x_68758 = (Jmod((Jmod(({ double t149359 = (t_68740 * (truthy(double(i32(e_68755) & i32(1.0))) ? 1.0 : (-1.0))); (t149359 + (e_68755 * 170.0)); }), (2.0 * W9_68757)) + (2.0 * W9_68757)), (2.0 * W9_68757)) - W9_68757);
(void)({ const Value t149360 = P15_68733; ({ const Value t149361[] = {Value(x_68758), Value((((-40.0) + ((232.0 * k_68756) / n3_68736)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t149360, NM(107), SITE(100971), t149361, uint32_t(6)); }); });
(void)({ const Value t149362 = P15_68733; ({ const Value t149363[] = {Value((x_68758 + (truthy(double(i32(e_68755) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_68756) / n3_68736))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t149362, NM(272), SITE(100972), t149363, uint32_t(4)); }); });
}
} }
(void)({ const Value t149364 = P15_68733; ({ const Value t149365[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t149364, NM(272), SITE(100973), t149365, uint32_t(3)); }); });
(void)({ const Value t149366 = P15_68733; ({ const Value t149367[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t149366, NM(272), SITE(100974), t149367, uint32_t(3)); }); });
return undefined;
}
// farmhouse 69651
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value K_68911 = c[0]; Value i_68912 = c[1]; Value T5_68913 = c[2]; 
Value P15_68914 = ({ const Value t149815[] = {K_68911, T5_68913, made(SHAPE(209), {Value((less(({ const Value t149816 = T5_68913; ({ const Value t149817[] = {Value(1.0)}; invoke(t149816, NM(152), SITE(101216), t149817, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149815, uint32_t(3)); }); Value W9_68915 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t149818 = P15_68914; ({ const Value t149819[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W9_68915, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t149818, NM(268), SITE(101217), t149819, uint32_t(8)); }); });
(void)({ const Value t149820 = P15_68914; ({ const Value t149821[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W9_68915, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t149820, NM(90), SITE(101218), t149821, uint32_t(8)); }); });
(void)({ const Value t149822 = P15_68914; ({ const Value t149823[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_68912, NM(131), SITE(101219))}; invoke(t149822, NM(269), SITE(101220), t149823, uint32_t(9)); }); });
(void)({ const Value t149824 = P15_68914; ({ const Value t149825[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_68912, NM(131), SITE(101221)), Value(1.0))}; invoke(t149824, NM(269), SITE(101222), t149825, uint32_t(9)); }); });
(void)({ const Value t149826 = P15_68914; ({ const Value t149827[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_68912, NM(131), SITE(101223)), Value(2.0))}; invoke(t149826, NM(269), SITE(101224), t149827, uint32_t(9)); }); });
(void)({ const Value t149828 = P15_68914; ({ const Value t149829[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t149828, NM(260), SITE(101225), t149829, uint32_t(2)); }); });
(void)({ const Value t149830 = P15_68914; ({ const Value t149831[] = {({ const Value t149832 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t149833[] = {Value(function(w11072, "", 1, {}, 2))}; invoke(t149832, NM(16), SITE(101226), t149833, uint32_t(1)); }); }), W9_68915, Value(1.4)}; invoke(t149830, NM(261), SITE(101227), t149831, uint32_t(3)); }); });
(void)({ const Value t149834 = P15_68914; ({ const Value t149835[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t149834, NM(268), SITE(101228), t149835, uint32_t(8)); }); });
(void)({ const Value t149836 = P15_68914; ({ const Value t149837[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t149836, NM(107), SITE(101229), t149837, uint32_t(5)); }); });
(void)({ const Value t149838 = P15_68914; ({ const Value t149839[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W9_68915, Value(1.2)}; invoke(t149838, NM(261), SITE(101230), t149839, uint32_t(3)); }); });
(void)({ const Value t149840 = P15_68914; ({ const Value t149841[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t149840, NM(107), SITE(101231), t149841, uint32_t(5)); }); });
Value l_68916 = Value(array());
(void)({ const Value t149842 = P15_68914; ({ const Value t149843[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t149842, NM(261), SITE(101232), t149843, uint32_t(3)); }); });
Value w_68917 = ({ const Value t149844 = K_68911; ({ const Value t149845[] = {TX(7863), Value((0.6 + (num(({ const Value t149846 = get(get(K_68911, NM(145), SITE(101233)), NM(334), SITE(101234)); truthy(t149846) ? t149846 : Value(3.0); })) * 0.3)))}; invoke(t149844, NM(380), SITE(101235), t149845, uint32_t(2)); }); });
{ double e_68919 = 0.0;
for (; (e_68919 < 10.0); (e_68919 = (e_68919 + 1.0))) {
(void)({ const Value t149848 = l_68916; ({ const Value t149849[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_68917, Value((({ double t149850 = e_68919; (t149850 * G.TAU7_420); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_68917, Value((({ double t149851 = e_68919; (t149851 * G.TAU7_420); }) / 10.0))))))))})})}; invoke(t149848, NM(2), SITE(101236), t149849, uint32_t(1)); }); });
} }
(void)({ const Value t149852 = P15_68914; ({ const Value t149853[] = {l_68916, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t149852, NM(261), SITE(101237), t149853, uint32_t(3)); }); });
(void)({ const Value t149854 = P15_68914; ({ const Value t149855[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t149854, NM(260), SITE(101238), t149855, uint32_t(2)); }); });
for (Walk t149856(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t149856.next();) { const Value t149857 = listOf(t149856.now()); Value a2_68920 = element(t149857, 0.0); Value h4_68921 = element(t149857, 1.0);
(void)({ const Value t149858 = P15_68914; ({ const Value t149859[] = {a2_68920, Value((-0.4)), h4_68921, TX(86), Value(double(i32(num(a2_68920)) & i32(7.0)))}; invoke(t149858, NM(276), SITE(101239), t149859, uint32_t(5)); }); });
}
(void)({ const Value t149860[] = {K_68911, i_68912, Value((num(get(i_68912, NM(133), SITE(101240))) - 1.0)), listed({listed({Value(4.0), TX(1338), ({ Value t149861 = G.PAINT_2243; element(t149861, Jmod(num(get(i_68912, NM(131), SITE(101241))), 7.0)); })})})}; call(G.cars2_2240, undefined, t149860, uint32_t(4)); });
if (truthy(({ const Value t149862[] = {K_68911}; call(G.day6_2234, undefined, t149862, uint32_t(1)); }))) {
{
(void)({ const Value t149863 = K_68911; ({ const Value t149864[] = {TX(554), Value((num(get(i_68912, NM(77), SITE(101242))) - 3.0)), Value((num(get(i_68912, NM(133), SITE(101243))) - 1.0)), made(SHAPE(1698), {Value((-1.0)), TX(7864), Value((num(get(K_68911, NM(148), SITE(101244))) * 7.0))})}; invoke(t149863, NM(973), SITE(101245), t149864, uint32_t(4)); }); });
{ double e_68922 = 0.0;
for (; (e_68922 < 5.0); (e_68922 = (e_68922 + 1.0))) {
(void)({ const Value t149866 = P15_68914; ({ const Value t149867[] = {Value((12.6 + (e_68922 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t149868 = (num(get(K_68911, NM(148), SITE(101246))) * 2.0); (t149868 + e_68922); }))))), Value(0.8), Value(0.9), ({ Value t149869 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t149869, Jmod(e_68922, 3.0)); }), Value(false)}; invoke(t149866, NM(107), SITE(101247), t149867, uint32_t(6)); }); });
} }
(void)({ const Value t149870 = P15_68914; ({ const Value t149871[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P15_68914, NM(254), SITE(101248)), Value(0.8)}; invoke(t149870, NM(261), SITE(101249), t149871, uint32_t(3)); }); });
}
}
return undefined;
}
// day7 69765
Value w11084(const Call& c) { (void)c;     Value K_68972 = c[0]; 
return Value(less(get(get(K_68972, NM(186), SITE(101345)), NM(367), SITE(101346)), Value((-2.0)), 1));
}
// board4 69795
Value w11092(const Call& c) { (void)c;     Value P15_69020 = c[0]; Value t_69021 = c[1]; Value a2_69022 = c[2]; Value b_69023 = c[3]; Value size2_69024 = c[4]; Value q2_69025 = c[5]; Value post2_69026 = c[6]; 
double w_69027 = (((num(lengthOf(t_69021, SITE(101417))) * num(size2_69024)) * 0.62) + 0.5);
if (!equal(post2_69026, ({ 0.0; undefined; }))) {
(void)({ const Value t150080 = P15_69020; ({ const Value t150081[] = {listed({listed({listed({Value((num(a2_69022) - (w_69027 * 0.4))), post2_69026}), listed({Value((num(a2_69022) - (w_69027 * 0.4))), b_69023})}), listed({listed({add(a2_69022, Value((w_69027 * 0.4))), post2_69026}), listed({add(a2_69022, Value((w_69027 * 0.4))), b_69023})})}), get(P15_69020, NM(254), SITE(101418)), Value(1.0)}; invoke(t150080, NM(261), SITE(101419), t150081, uint32_t(3)); }); });
}
(void)({ const Value t150082 = P15_69020; ({ const Value t150083[] = {Value((num(a2_69022) - (w_69027 / 2.0))), b_69023, Value(w_69027), Value((num(size2_69024) * 1.3)), q2_69025}; invoke(t150082, NM(107), SITE(101420), t150083, uint32_t(5)); }); });
(void)({ const Value t150084 = P15_69020; ({ const Value t150085[] = {t_69021, a2_69022, add(b_69023, Value((num(size2_69024) * 0.32))), size2_69024, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t150084, NM(37), SITE(101421), t150085, uint32_t(5)); }); });
return undefined;
}
// redjeeps 70042
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value K_69187 = c[0]; Value q2_69188 = c[1]; Value T5_69189 = c[2]; 
Value g_69190 = ({ const Value t150450[] = {K_69187, Value(150.0), Value(2.6), Value((num(({ const Value t150451 = T5_69189; ({ const Value t150452[] = {Value(1.0)}; invoke(t150451, NM(152), SITE(101660), t150452, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t150450, uint32_t(4)); });
{ double e_69191 = 0.0;
for (; (e_69191 < 3.0); (e_69191 = (e_69191 + 1.0))) {
{
double X_69192 = ({ Value t150456 = ({ Value t150454 = get(q2_69188, NM(77), SITE(101661)); add(t150454, get(g_69190, NM(7), SITE(101662))); }); (num(t150456) - ({ double t150455 = (e_69191 * 9.0); (t150455 * num(get(g_69190, NM(139), SITE(101663)))); })); });
(void)({ const Value t150457 = K_69187; ({ const Value t150458[] = {made(SHAPE(420), {TX(2098), Value(X_69192), get(g_69190, NM(139), SITE(101664)), Value(2.6), Value(4.4), ({ Value t150459 = listed({TX(7880), TX(7880), TX(7881)}); element(t150459, e_69191); }), get(g_69190, NM(7), SITE(101665))}), get(q2_69188, NM(133), SITE(101666)), Value(function(w11124, "", 1, {K_69187, q2_69188}, 2))}; invoke(t150457, NM(1501), SITE(101667), t150458, uint32_t(3)); }); });
}
} }
if (less(get(get(K_69187, NM(145), SITE(101668)), NM(508), SITE(101669)), Value(0.3), 0)) {
(void)({ const Value t150460 = K_69187; ({ const Value t150461[] = {Value(({ Value t150463 = ({ Value t150462 = get(q2_69188, NM(77), SITE(101670)); add(t150462, get(g_69190, NM(7), SITE(101671))); }); (num(t150463) - (22.0 * num(get(g_69190, NM(139), SITE(101672))))); })), Value(function(w11125, "", 1, {K_69187, q2_69188}, 2)), get(q2_69188, NM(133), SITE(101673)), get(g_69190, NM(139), SITE(101674)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t150460, NM(695), SITE(101675), t150461, uint32_t(9)); }); });
}
return undefined;
}
// newlyweds 70161
Value w11137(const Call& c) { Globals& G = *now_; (void)c;     Value K_69266 = c[0]; Value q2_69267 = c[1]; Value T5_69268 = c[2]; 
if (less(get(get(K_69266, NM(145), SITE(101775)), NM(128), SITE(101776)), Value(0.4), 1)) {
return undefined;
}
Value P15_69269 = f128(K_69266, T5_69268, undefined);
(void)({ const Value t150611[] = {K_69266, q2_69267, Value((-0.5)), made(SHAPE(1717), {Value(1.0), TX(7586), TX(7586)})}; call(G.one4_2259, undefined, t150611, uint32_t(4)); });
(void)({ const Value t150612[] = {K_69266, q2_69267, Value(0.5), made(SHAPE(1718), {Value((-1.0)), TX(7889), TX(7889), TX(425)}), Value(1.0)}; call(G.one4_2259, undefined, t150612, uint32_t(5)); });
(void)({ const Value t150613 = P15_69269; ({ const Value t150614[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t150613, NM(260), SITE(101777), t150614, uint32_t(2)); }); });
(void)({ const Value t150615 = P15_69269; ({ const Value t150616[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t150617 = K_69266; ({ const Value t150618[] = {({ const Value t150619 = get(K_69266, NM(186), SITE(101778)); ({ const Value t150620[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t150619, NM(282), SITE(101779), t150620, uint32_t(1)); }); }), Value(0.6)}; invoke(t150617, NM(248), SITE(101780), t150618, uint32_t(2)); }); }), Value(false)}; invoke(t150615, NM(260), SITE(101781), t150616, uint32_t(3)); }); });
(void)({ const Value t150621[] = {K_69266, q2_69267, Value(2.0), made(SHAPE(1719), {Value((-1.0)), TX(401), TX(401), TX(7890), TX(666)}), Value(2.0)}; call(G.one4_2259, undefined, t150621, uint32_t(5)); });
{ double e_69270 = 0.0;
for (; (e_69270 < 3.0); (e_69270 = (e_69270 + 1.0))) {
(void)({ const Value t150623[] = {K_69266, q2_69267, Value(((-2.4) - (e_69270 * 0.9))), made(SHAPE(1655), {Value(1.0), (truthy(e_69270) ? TX(1015) : TX(65)), (truthy(e_69270) ? ({ 0.0; undefined; }) : TX(665))}), Value((3.0 + e_69270))}; call(G.one4_2259, undefined, t150623, uint32_t(5)); });
} }
if (truthy(({ const Value t150624[] = {K_69266}; call(G.day7_2258, undefined, t150624, uint32_t(1)); }))) {
{ double e_69271 = 0.0;
for (; (e_69271 < 12.0); (e_69271 = (e_69271 + 1.0))) {
{
Value u_69272 = ({ Value t150626 = get(K_69266, NM(148), SITE(101782)); f60(t150626, 0.4, e_69271, Value(12.0), undefined); });
(void)({ const Value t150627 = P15_69269; ({ const Value t150628[] = {Value(((-1.4) + (2.8 * num(({ const Value t150629[] = {Value(e_69271), Value(5.0)}; call(G.hash_228, undefined, t150629, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_69272)))), Value(0.04), ({ Value t150630 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t150630, double(i32(e_69271) & i32(1.0))); }), Value(false)}; invoke(t150627, NM(246), SITE(101783), t150628, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 70620
Value w11188(const Call& c) { (void)c;   const Value K_69529 = c.fn->held_()[0]; const Value q2_69530 = c.fn->held_()[1];  Value X_69535 = c[0]; 
return ({ const Value t151305 = get(K_69529, NM(78), SITE(102178)); ({ const Value t151306[] = {X_69535, get(q2_69530, NM(133), SITE(102179))}; invoke(t151305, NM(53), SITE(102180), t151306, uint32_t(2)); }); });
}
// smoke2 72638
Value w11381(const Call& c) { Globals& G = *now_; (void)c;     Value K_70533 = c[0]; Value P15_70534 = c[1]; Value x_70535 = c[2]; Value y_70536 = c[3]; Value t153517 = c[4]; if (t153517.undef()) t153517 = Value(9.0); Value tall2_70537 = t153517; Value t153518 = c[5]; if (t153518.undef()) t153518 = Value(0.22); Value a0_70538 = t153518; 
const Value t153519 = K_70533; needObject(t153519); Value c2_70539 = get(t153519, NM(154), SITE(103426)); double w_70540 = ((-num(get(get(K_70533, NM(145), SITE(103427)), NM(288), SITE(103428)))) * 0.25);
{ double j_70541 = 0.0;
for (; (j_70541 < 9.0); (j_70541 = (j_70541 + 1.0))) {
{
Value u_70542 = ({ Value t153521 = get(K_70533, NM(148), SITE(103429)); f60(t153521, 0.09, j_70541, Value(9.0), undefined); });
(void)({ Value t153532 = ({ const Value t153522 = P15_70534; ({ const Value t153523[] = {({ Value t153525 = add(x_70535, Value((((w_70540 * num(u_70542)) * num(u_70542)) * 2.0))); add(t153525, Value((0.3 * num(({ const Value t153524[] = {Value(j_70541), Value(3.0), Value((num(get(K_70533, NM(148), SITE(103430))) * 0.4))}; call(G.noise_229, undefined, t153524, uint32_t(3)); }))))); })}; invoke(t153522, NM(108), SITE(103431), t153523, uint32_t(1)); }); }); Value t153533 = ({ const Value t153526 = P15_70534; ({ const Value t153527[] = {add(y_70536, Value((num(u_70542) * num(tall2_70537))))}; invoke(t153526, NM(256), SITE(103432), t153527, uint32_t(1)); }); }); double t153534 = ({ double t153528 = (0.2 + (num(u_70542) * 1.1)); (t153528 * num(get(P15_70534, NM(250), SITE(103433)))); }); Value t153535 = ({ const Value t153529 = K_70533; ({ const Value t153530[] = {get(get(K_70533, NM(186), SITE(103434)), NM(289), SITE(103435)), G.WHITE11_2340, Value(0.3)}; invoke(t153529, NM(249), SITE(103436), t153530, uint32_t(3)); }); }); double t153536 = ({ double t153531 = (num(a0_70538) * 1.5); (t153531 * (1.0 - num(u_70542))); }); f68(c2_70539, t153532, t153533, t153534, t153535, Value(t153536), Value(j_70541)); });
}
} }
return undefined;
}
// r 72879
Value w11411(const Call& c) { (void)c;   const Value T5_70674 = c.fn->held_()[0];  Value n3_70676 = c[0]; 
return (equal(n3_70676, Value(33.0)) ? Value(0.0) : ({ const Value t153712 = T5_70674; ({ const Value t153713[] = {n3_70676}; invoke(t153712, NM(152), SITE(103525), t153713, uint32_t(1)); }); }));
}
// onStreet 74705
Value w11597(const Call& c) { (void)c;     Value g_71690 = c[0]; Value t156821 = c[1]; if (t156821.undef()) t156821 = Value(12.0); Value w_71691 = t156821; Value t156822 = c[2]; if (t156822.undef()) t156822 = Value(false); Value always_71692 = t156822; Value t156823 = c[3]; if (t156823.undef()) t156823 = null; Value heap5_71693 = t156823; 
return Value(function(w11598, "", 3, {heap5_71693, w_71691, g_71690, always_71692}, 2));
}
// function 74719
Value w11604(const Call& c) { (void)c;   const Value K_71694 = c.fn->held_()[0]; const Value X_71713 = c.fn->held_()[1]; const Value z_71714 = c.fn->held_()[2]; const Value o_71715 = c.fn->held_()[3];   
return ({ const Value t156872 = K_71694; ({ const Value t156873[] = {X_71713, z_71714, o_71715}; invoke(t156872, NM(151), SITE(105627), t156873, uint32_t(3)); }); });
}
// function 74945
Value w11639(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71803 = c.fn->held_()[0];   
(void)f2781(S37_71803, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2406, 0.86);
(void)f2781(S37_71803, 0.0, 1.28, 3.8, 7.0, ({ const Value t157096 = ({ const Value t157095 = G.KITENGE_2406; invoke(t157095, NM(226), SITE(105742), nullptr, uint32_t(0)); }); invoke(t157096, NM(216), SITE(105743), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// areca 75569
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72146 = c[0]; 
Value m3_72147 = listed({({ const Value t157946[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2440, undefined, t157946, uint32_t(6)); })});
{ double i_72149 = 0.0;
for (; (i_72149 < 7.0); (i_72149 = (i_72149 + 1.0))) {
{
double u_72150 = (i_72149 / 6.0); Value a2_72151 = ({ const Value t157948[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_72150)}; call(G.mix3_225, undefined, t157948, uint32_t(3)); });
(void)({ const Value t157949 = m3_72147; ({ const Value t157950[] = {({ const Value t157951[] = {Value(0.0), Value(0.8), a2_72151, Value((0.17 + (0.03 * num(({ const Value t157952[] = {s2_72146, Value(i_72149)}; call(G.hash_228, undefined, t157952, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2444, undefined, t157951, uint32_t(6)); })}; invoke(t157949, NM(2), SITE(106245), t157950, uint32_t(1)); }); });
}
} }
(void)({ const Value t157953 = m3_72147; ({ const Value t157954[] = {({ const Value t157955[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2440, undefined, t157955, uint32_t(5)); })}; invoke(t157953, NM(2), SITE(106246), t157954, uint32_t(1)); }); });
Value g_72148 = ({ const Value t157956[] = {m3_72147}; call(G.many3_2439, undefined, t157956, uint32_t(1)); });
(void)({ const Value t157957 = element(m3_72147, 0.0); set(g_72148, NM(224), t157957, SITE(106247)); t157957; });
return g_72148;
}
// function 77964
Value w11875(const Call& c) { (void)c;   const Value a2_73322 = c.fn->held_()[0];  const Value t161299 = listOf(c[0]); Value x_73324 = element(t161299, 0.0); Value y_73325 = element(t161299, 1.0); 
return listed({({ Value t161300 = add(a2_73322, Value(0.1)); add(t161300, Value((num(x_73324) * 3.4))); }), Value((0.5 + (num(y_73325) * 3.2)))});
}
// coveredbridge 78904
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value K_73575 = c[0]; Value i_73576 = c[1]; Value T5_73577 = c[2]; 
Value P15_73578 = ({ const Value t161965[] = {K_73575, i_73576, ({ Obj* t161966 = object(2); copyInto(t161966, T5_73577); t161966->put(NM(250), Value((num(get(T5_73577, NM(250), SITE(108819))) * 0.82))); Value{t161966}; })}; call(G.PT_2506, undefined, t161965, uint32_t(3)); }); const Value t161967 = K_73575; needObject(t161967); Value c2_73579 = get(t161967, NM(154), SITE(108820)); Value L3_73580 = get(t161967, NM(186), SITE(108821)); Value st4_73581 = ({ const Value t161968 = T5_73577; ({ const Value t161969[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t161968, NM(255), SITE(108822), t161969, uint32_t(1)); }); }); Value pink_73582 = ({ const Value t161970 = T5_73577; ({ const Value t161971[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t161970, NM(255), SITE(108823), t161971, uint32_t(1)); }); }); Value tile_73583 = ({ const Value t161972 = T5_73577; ({ const Value t161973[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t161972, NM(255), SITE(108824), t161973, uint32_t(1)); }); }); Value wood4_73584 = ({ const Value t161974 = T5_73577; ({ const Value t161975[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t161974, NM(255), SITE(108825), t161975, uint32_t(1)); }); });
(void)({ const Value t161976 = P15_73578; ({ const Value t161977[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_73581}; invoke(t161976, NM(260), SITE(108826), t161977, uint32_t(2)); }); });
for (Walk t161978(listed({Value((-5.2)), Value(5.2)})); t161978.next();) { Value a2_73585 = t161978.now();
{
(void)({ const Value t161979 = P15_73578; ({ const Value t161980[] = {listed({listed({Value((num(a2_73585) - 3.6)), Value(0.0)}), listed({Value((num(a2_73585) - 3.6)), Value(2.3), a2_73585, Value(2.6)}), listed({add(a2_73585, Value(3.6)), Value(2.3), add(a2_73585, Value(3.6)), Value(0.0)})}), ({ const Value t161981 = K_73575; ({ const Value t161982[] = {({ const Value t161983 = K_73575; ({ const Value t161984[] = {G.BLACK12_2502, get(L3_73580, NM(78), SITE(108827)), Value(0.4)}; invoke(t161983, NM(249), SITE(108828), t161984, uint32_t(3)); }); }), Value(0.8)}; invoke(t161981, NM(248), SITE(108829), t161982, uint32_t(2)); }); })}; invoke(t161979, NM(501), SITE(108830), t161980, uint32_t(2)); }); });
(void)({ const Value t161985 = P15_73578; ({ const Value t161986[] = {Value((num(a2_73585) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_73581}; invoke(t161985, NM(107), SITE(108831), t161986, uint32_t(5)); }); });
(void)({ const Value t161987 = P15_73578; ({ const Value t161988[] = {Value((num(a2_73585) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_73581}; invoke(t161987, NM(107), SITE(108832), t161988, uint32_t(5)); }); });
if (less(get(T5_73577, NM(250), SITE(108833)), Value(3.0), 1)) {
(void)({ const Value t161989 = P15_73578; ({ const Value t161990[] = {({ const Value t161991 = global(NM(169), SITE(108834)); ({ const Value t161992[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w11915, "", 2, {a2_73585}, 2))}; invoke(t161991, NM(125), SITE(108835), t161992, uint32_t(2)); }); }), ({ const Value t161993[] = {K_73575, Value(0.2)}; call(G.shade5_2505, undefined, t161993, uint32_t(2)); }), Value(0.8)}; invoke(t161989, NM(261), SITE(108836), t161990, uint32_t(3)); }); });
}
}
}
(void)({ const Value t161994 = P15_73578; ({ const Value t161995[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_73582}; invoke(t161994, NM(107), SITE(108837), t161995, uint32_t(5)); }); });
{ double e_73588 = 0.0;
for (; (e_73588 < 7.0); (e_73588 = (e_73588 + 1.0))) {
{
double a2_73589 = ((-9.4) + (e_73588 * 2.9));
(void)({ const Value t161997 = P15_73578; ({ const Value t161998[] = {Value(a2_73589), Value(3.9), Value(1.5), Value(1.7), ({ const Value t161999[] = {K_73575, Value((0.1 + (0.1 * e_73588))), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t161999, uint32_t(3)); })}; invoke(t161997, NM(107), SITE(108838), t161998, uint32_t(5)); }); });
(void)({ const Value t162000 = P15_73578; ({ const Value t162001[] = {({ const Value t162002 = listed({Value(0.5), Value(1.0)}); ({ const Value t162003[] = {Value(function(w11916, "", 1, {Value(a2_73589)}, 2))}; invoke(t162002, NM(16), SITE(108839), t162003, uint32_t(1)); }); }), wood4_73584, Value(1.0)}; invoke(t162000, NM(261), SITE(108840), t162001, uint32_t(3)); }); });
}
} }
(void)({ const Value t162004 = P15_73578; ({ const Value t162005[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_73583}; invoke(t162004, NM(501), SITE(108841), t162005, uint32_t(2)); }); });
if (less(get(T5_73577, NM(250), SITE(108842)), Value(3.0), 1)) {
(void)({ const Value t162006 = P15_73578; ({ const Value t162007[] = {({ const Value t162008 = global(NM(169), SITE(108843)); ({ const Value t162009[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w11917, "", 2, {}, 2))}; invoke(t162008, NM(125), SITE(108844), t162009, uint32_t(2)); }); }), ({ const Value t162010[] = {K_73575, Value(0.18)}; call(G.shade5_2505, undefined, t162010, uint32_t(2)); }), Value(0.6)}; invoke(t162006, NM(261), SITE(108845), t162007, uint32_t(3)); }); });
}
for (Walk t162011(listed({Value((-1.0)), Value(1.0)})); t162011.next();) { Value d_73593 = t162011.now();
(void)({ const Value t162012 = P15_73578; ({ const Value t162013[] = {listed({listed({Value((num(d_73593) * 10.6)), Value(8.2)}), listed({Value((num(d_73593) * 11.6)), Value(8.2), Value((num(d_73593) * 11.8)), Value(9.2)})}), null, wood4_73584}; invoke(t162012, NM(501), SITE(108846), t162013, uint32_t(3)); }); });
}
(void)({ const Value t162014 = P15_73578; ({ const Value t162015[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_73582}; invoke(t162014, NM(107), SITE(108847), t162015, uint32_t(5)); }); });
(void)({ const Value t162016 = P15_73578; ({ const Value t162017[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t162018 = T5_73577; ({ const Value t162019[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t162018, NM(255), SITE(108848), t162019, uint32_t(1)); }); })}; invoke(t162016, NM(107), SITE(108849), t162017, uint32_t(5)); }); });
(void)({ const Value t162020 = P15_73578; ({ const Value t162021[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t162022[] = {K_73575, Value(0.05), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t162022, uint32_t(3)); })}; invoke(t162020, NM(107), SITE(108850), t162021, uint32_t(5)); }); });
for (Walk t162023(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t162023.next();) { Value a2_73594 = t162023.now();
(void)({ const Value t162024[] = {K_73575, P15_73578, a2_73594, Value(5.4), ({ Value t162025 = G.NEON3_2424; element(t162025, (less(a2_73594, Value(0.0), 0) ? TX(45) : TX(2032))); }), Value(0.34)}; call(G.silk_2524, undefined, t162024, uint32_t(6)); });
}
for (Walk t162026(listed({Value((-1.0)), Value(1.0)})); t162026.next();) { Value d_73595 = t162026.now();
(void)({ const Value t162027 = P15_73578; ({ const Value t162028[] = {listed({listed({Value((num(d_73595) * 13.0)), Value(1.4)}), listed({Value((num(d_73595) * 13.0)), Value(2.5)}), listed({Value((num(d_73595) * 24.0)), Value(2.2)}), listed({Value((num(d_73595) * 24.0)), Value(1.2)})}), st4_73581}; invoke(t162027, NM(260), SITE(108851), t162028, uint32_t(2)); }); });
}
if (less(get(T5_73577, NM(250), SITE(108852)), Value(3.0), 1)) {
(void)({ const Value t162029 = K_73575; ({ const Value t162030[] = {add(get(i_73576, NM(77), SITE(108853)), Value(17.0)), Value((num(get(i_73576, NM(133), SITE(108854))) - 2.0)), ({ Obj* t162031 = object(3); copyInto(t162031, ({ const Value t162032 = K_73575; ({ const Value t162033[] = {get(i_73576, NM(131), SITE(108855))}; invoke(t162032, NM(368), SITE(108856), t162033, uint32_t(1)); }); })); t162031->put(NM(139), Value((-1.0))); t162031->put(NM(57), TX(665)); Value{t162031}; })}; invoke(t162029, NM(151), SITE(108857), t162030, uint32_t(3)); }); });
}
if (less(get(L3_73580, NM(218), SITE(108858)), Value(0.01), 1)) {
(void)({ const Value t162034[] = {K_73575, ({ const Value t162035 = P15_73578; ({ const Value t162036[] = {Value(0.0)}; invoke(t162035, NM(108), SITE(108859), t162036, uint32_t(1)); }); }), ({ const Value t162037 = P15_73578; ({ const Value t162038[] = {Value(5.0)}; invoke(t162037, NM(256), SITE(108860), t162038, uint32_t(1)); }); }), Value((12.0 * num(get(T5_73577, NM(250), SITE(108861))))), G.WARM15_2501, Value((0.22 * num(get(L3_73580, NM(218), SITE(108862)))))}; call(G.glow3_2430, undefined, t162034, uint32_t(6)); });
}
(void)({ c2_73579; undefined; });
return undefined;
}
// verge3 79443
Value w11966(const Call& c) { (void)c;     Value K_73991 = c[0]; Value q2_73992 = c[1]; 
return Value(function(w11967, "", 1, {q2_73992, K_73991}, 2));
}
// goattree 81139
Value w12102(const Call& c) { Globals& G = *now_; (void)c;     Value K_74957 = c[0]; Value q2_74958 = c[1]; Value T5_74959 = c[2]; 
Value f3_74960 = get(T5_74959, NM(176), SITE(111193)); double h4_74961 = 5.4; Value P15_74962 = ({ const Value t166001[] = {K_74957, get(T5_74959, NM(7), SITE(111194)), get(T5_74959, NM(8), SITE(111195)), get(T5_74959, NM(250), SITE(111196)), get(T5_74959, NM(254), SITE(111197))}; call(G.pen5_2429, undefined, t166001, uint32_t(5)); });
(void)({ const Value t166002 = T5_74959; ({ const Value t166003[] = {get(T5_74959, NM(7), SITE(111198)), get(T5_74959, NM(8), SITE(111199)), Value(3.0)}; invoke(t166002, NM(330), SITE(111200), t166003, uint32_t(3)); }); });
(void)({ Value t166004 = get(q2_74958, NM(77), SITE(111201)); Value t166005 = get(q2_74958, NM(133), SITE(111202)); Value t166006 = get(q2_74958, NM(135), SITE(111203)); Value t166007 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2711(K_74957, TX(8068), t166004, t166005, Value((h4_74961 * 1.15)), t166006, f3_74960, t166007, get(T5_74959, NM(8), SITE(111204))); });
(void)({ const Value t166008 = P15_74962; ({ const Value t166009[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t166010[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_74960, undefined, t166010, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T5_74959, NM(250), SITE(111205))))))}; invoke(t166008, NM(261), SITE(111206), t166009, uint32_t(3)); }); });

const Value t166011 = K_74957; needObject(t166011); Value c2_74964 = get(t166011, NM(154), SITE(111207));
(void)({ const Value t166012 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t166013[] = {Value(function(w12104, "", 2, {c2_74964, T5_74959, K_74957, q2_74958}, 2))}; invoke(t166012, NM(21), SITE(111208), t166013, uint32_t(1)); }); });
(void)f12103(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_74957, q2_74958);
(void)({ const Value t166014 = K_74957; ({ const Value t166015[] = {add(get(q2_74958, NM(77), SITE(111209)), Value(4.0)), get(q2_74958, NM(133), SITE(111210)), ({ Obj* t166016 = object(4); copyInto(t166016, ({ const Value t166017 = K_74957; ({ const Value t166018[] = {get(q2_74958, NM(135), SITE(111211))}; invoke(t166017, NM(368), SITE(111212), t166018, uint32_t(1)); }); })); t166016->put(NM(138), TX(921)); t166016->put(NM(567), TX(2023)); t166016->put(NM(139), Value((-1.0))); Value{t166016}; })}; invoke(t166014, NM(151), SITE(111213), t166015, uint32_t(3)); }); });
return undefined;
}
// function 81273
Value w12116(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75056 = c.fn->held_()[0]; const Value q2_75057 = c.fn->held_()[1]; const double dir_75059 = num(c.fn->held_()[2]); const Value u_75060 = c.fn->held_()[3]; const Value T5_75058 = c.fn->held_()[4]; const Value f3_75062 = c.fn->held_()[5];   
(void)({ Value t166279 = ({ Value t166278 = get(q2_75057, NM(77), SITE(111408)); add(t166278, Value((dir_75059 * num(add(u_75060, Value(2.2)))))); }); Value t166280 = get(q2_75057, NM(133), SITE(111409)); Value t166281 = get(q2_75057, NM(135), SITE(111410)); f2987(K_75056, t166279, t166280, t166281, Value(dir_75059), Value((num(u_75060) * 4.0))); });
{ double j_75063 = 0.0;
for (; (j_75063 < 2.0); (j_75063 = (j_75063 + 1.0))) {
{
Value X_75064 = ({ Value t166283 = get(q2_75057, NM(77), SITE(111411)); add(t166283, Value((dir_75059 * (num(u_75060) - (j_75063 * 2.8))))); }); const Value t166285 = listOf(({ const Value t166284[] = {K_75056, X_75064, get(q2_75057, NM(133), SITE(111412))}; call(G.foot4_2475, undefined, t166284, uint32_t(3)); })); Value x_75065 = element(t166285, 0.0); Value y_75066 = element(t166285, 1.0); Value m3_75067 = element(t166285, 2.0); Value P15_75068 = ({ const Value t166286[] = {K_75056, x_75065, y_75066, m3_75067, get(T5_75058, NM(254), SITE(111413)), Value(dir_75059)}; call(G.pen5_2429, undefined, t166286, uint32_t(6)); });
(void)({ const Value t166287 = K_75056; ({ const Value t166288[] = {TX(8044), X_75064, get(q2_75057, NM(133), SITE(111414)), made(SHAPE(1852), {Value(dir_75059), Value(({ double t166289 = (num(u_75060) * 1.8); (t166289 + j_75063); })), ({ Value t166290 = get(K_75056, NM(148), SITE(111415)); add(t166290, Value(j_75063)); }), (truthy(j_75063) ? TX(8184) : TX(8183)), Value(1.14)})}; invoke(t166287, NM(973), SITE(111416), t166288, uint32_t(4)); }); });
(void)({ const Value t166291 = P15_75068; ({ const Value t166292[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t166293[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_75062, undefined, t166293, uint32_t(1)); })}; invoke(t166291, NM(501), SITE(111417), t166292, uint32_t(2)); }); });
(void)({ const Value t166294 = P15_75068; ({ const Value t166295[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T5_75058, NM(254), SITE(111418)), Value(0.7)}; invoke(t166294, NM(261), SITE(111419), t166295, uint32_t(3)); }); });
}
} }
return undefined;
}
// dry 81996
Value w12166(const Call& c) { Globals& G = *now_; (void)c;     Value d_75228 = c[0]; 
return Value(((0.22 * num(({ const Value t166480[] = {d_75228}; call(G.capeGreen_2596, undefined, t166480, uint32_t(1)); }))) - 0.06));
}
// clothes 82773
Value w12211(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75326 = c[0]; 
const Value t166765 = S37_75326; needObject(t166765); Value P15_75327 = get(t166765, NM(663), SITE(111637));
(void)({ const Value t166766 = P15_75327; ({ const Value t166767[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t166768 = S37_75326; ({ const Value t166769[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t166768, NM(255), SITE(111638), t166769, uint32_t(1)); }); }), get(S37_75326, NM(573), SITE(111639))}; invoke(t166766, NM(261), SITE(111640), t166767, uint32_t(3)); }); });
(void)({ const Value t166770 = S37_75326; ({ const Value t166771[] = {Value(function(w12212, "", 0, {S37_75326}, 2))}; invoke(t166770, NM(1064), SITE(111641), t166771, uint32_t(1)); }); });
(void)({ const Value t166772[] = {S37_75326, Value(2.6)}; call(G.seller2_2610, undefined, t166772, uint32_t(2)); });
(void)({ const Value t166773[] = {S37_75326, listed({Value((-0.8))})}; call(G.buyers2_2611, undefined, t166773, uint32_t(2)); });
(void)({ const Value t166774 = S37_75326; ({ const Value t166775[] = {Value(0.0), Value(2.25)}; invoke(t166774, NM(1572), SITE(111642), t166775, uint32_t(2)); }); });
return undefined;
}
// flats 85723
Value w12456(const Call& c) { Globals& G = *now_; (void)c;     Value K_76670 = c[0]; Value q2_76671 = c[1]; Value T5_76672 = c[2]; 
Value z_76673 = get(q2_76671, NM(133), SITE(113803)); double m3_76674 = ({ Value t170444 = get(K_76670, NM(196), SITE(113804)); (num(t170444) / num(add(z_76673, get(K_76670, NM(300), SITE(113805))))); }); Value P15_76675 = ({ const Value t170445[] = {K_76670, ({ const Value t170446 = K_76670; ({ const Value t170447[] = {({ Value t170448 = get(q2_76671, NM(77), SITE(113806)); add(t170448, Value((3.0 * std::sin((num(get(K_76670, NM(148), SITE(113807))) * 0.04))))); }), z_76673}; invoke(t170446, NM(311), SITE(113808), t170447, uint32_t(2)); }); }), ({ const Value t170449 = K_76670; ({ const Value t170450[] = {Value(0.0), z_76673}; invoke(t170449, NM(312), SITE(113809), t170450, uint32_t(2)); }); }), Value(m3_76674), get(T5_76672, NM(254), SITE(113810))}; call(G.pen5_2429, undefined, t170445, uint32_t(5)); }); Value f3_76676 = get(T5_76672, NM(176), SITE(113811));
(void)({ const Value t170451[] = {K_76670, P15_76675, Value(0.0), Value(5.6), ({ const Value t170452[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_76676, undefined, t170452, uint32_t(1)); }), made(SHAPE(515), {Value(0.5)})}; call(G.boat2_2660, undefined, t170451, uint32_t(6)); });
(void)({ const Value t170453 = P15_76675; ({ const Value t170454[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T5_76672, NM(254), SITE(113812)), Value(1.0)}; invoke(t170453, NM(261), SITE(113813), t170454, uint32_t(3)); }); });

(void)f12457((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_76675, f3_76676, m3_76674);
(void)f12457(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_76675, f3_76676, m3_76674);
(void)({ const Value t170455 = P15_76675; ({ const Value t170456[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t170457 = K_76670; ({ const Value t170458[] = {get(K_76670, NM(48), SITE(113814)), Value(0.7)}; invoke(t170457, NM(248), SITE(113815), t170458, uint32_t(2)); }); }), Value(0.8)}; invoke(t170455, NM(261), SITE(113816), t170456, uint32_t(3)); }); });
return undefined;
}
// function 86505
Value w12535(const Call& c) { (void)c;   const Value k_77098 = c.fn->held_()[0];  Value q2_77099 = c[0]; 
return Value((truthy(element(q2_77099, k_77098)) ? 1.0 : 0.0));
}
// function 87283
Value w12562(const Call& c) { (void)c;     Value __77293 = c[0]; Value e_77294 = c[1]; 
return listed({Value(((-11.0) + (num(e_77294) * 1.8))), Value(3.3)});
}
// D10 87716
double f12601(Value x_77604) { Globals& G = *now_; 
double a2_77605 = std::fabs(num(x_77604));
return ((a2_77605 < 183.0) ? 57.0 : ({ double t173232 = (57.0 * (1.0 - num(({ const Value t173230[] = {Value(a2_77605), Value(183.0), Value(2100.0)}; call(G.ease_227, undefined, t173230, uint32_t(3)); })))); (t173232 + (6.0 * num(({ const Value t173231[] = {Value(a2_77605), Value(1500.0), Value(2100.0)}; call(G.ease_227, undefined, t173231, uint32_t(3)); })))); }));
}
// function 87727
Value w12602(const Call& c) { (void)c;   const double x02_77601 = num(c.fn->held_()[0]);  Value __77608 = c[0]; Value e_77609 = c[1]; 
return Value((num(add(Value(std::ceil((x02_77601 / 42.0))), e_77609)) * 42.0));
}
// r 88783
Value f12715(double n3_78283, Value i_78267, Box* e_78274) { Globals& G = *now_; 
return ({ const Value t175261[] = {get(i_78267, NM(131), SITE(116528)), e_78274->v, Value(n3_78283)}; call(G.hash_228, undefined, t175261, uint32_t(3)); });
}
// function 90718
Value w12884(const Call& c) { (void)c;     Value a2_78901 = c[0]; Value b_78902 = c[1]; 
return Value(({ Value t176279 = element(a2_78901, 0.0); (num(t176279) - num(element(b_78902, 0.0))); }));
}
// busker 91215
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79212 = c[0]; 
Value k_79213 = (truthy(double(i32(num(get(E2_79212, NM(135), SITE(117493)))) & i32(1.0))) ? TX(1024) : TX(798));
if (less(get(E2_79212, NM(950), SITE(117494)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t177028 = E2_79212; ({ const Value t177029[] = {Value(1.0), Value(0.0), made(SHAPE(1896), {k_79213, (equal(k_79213, TX(798)) ? TX(798) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t177028, NM(936), SITE(117495), t177029, uint32_t(3)); }); });
(void)({ const Value t177030 = get(E2_79212, NM(663), SITE(117496)); ({ const Value t177031[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t177032 = E2_79212; ({ const Value t177033[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t177032, NM(188), SITE(117497), t177033, uint32_t(1)); }); }), Value(true)}; invoke(t177030, NM(107), SITE(117498), t177031, uint32_t(6)); }); });
for (Walk t177034(({ const Value t177036 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t177036, NM(51), SITE(117499), nullptr, uint32_t(0)); })); t177034.next();) { const Value t177035 = listOf(t177034.now()); Value i_79214 = element(t177035, 0.0); Value x_79215 = element(t177035, 1.0);
if (less(({ const Value t177037 = E2_79212; ({ const Value t177038[] = {add(Value(10.0), i_79214)}; invoke(t177037, NM(152), SITE(117500), t177038, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t177039 = E2_79212; ({ const Value t177040[] = {add(Value(2.0), i_79214), x_79215, ({ Obj* t177041 = object(3); t177041->put(NM(138), element(listed({TX(1030), TX(65), TX(64)}), i_79214)); t177041->put(NM(139), Value((-1.0))); copyInto(t177041, (equal(i_79214, Value(1.0)) ? made(SHAPE(535), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t177041}; })}; invoke(t177039, NM(936), SITE(117501), t177040, uint32_t(3)); }); });
}
}
(void)({ const Value t177042[] = {E2_79212, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_2920, undefined, t177042, uint32_t(5)); });
return undefined;
}
// function 91440
Value w12976(const Call& c) { Globals& G = *now_; (void)c;     Value e_79315 = c[0]; 
return Value(!truthy(({ const Value t177312 = G.ONCE_2926; ({ const Value t177313[] = {element(e_79315, 0.0)}; invoke(t177312, NM(292), SITE(117701), t177313, uint32_t(1)); }); })));
}
// bystander 94374
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value i_79720 = c[0]; Value B13_79721 = c[1]; 
return ({ const Value t178081[] = {B13_79721, Value(function(w13109, "", 1, {i_79720, B13_79721}, 2))}; call(G.onto3_3031, undefined, t178081, uint32_t(2)); });
}
// c4 95713
Value w13194(const Call& c) { Globals& G = *now_; (void)c;     Value K_80236 = c[0]; Value P15_80237 = c[1]; Value x_80238 = c[2]; Value y_80239 = c[3]; Value col_80240 = c[4]; Value a2_80241 = c[5]; 
(void)({ Value t179567 = get(K_80236, NM(154), SITE(119048)); ({ const Value t179566 = ({ const Value t179564 = K_80236; ({ const Value t179565[] = {col_80240, Value((num(a2_80241) * (0.4 + (0.6 * num(get(get(K_80236, NM(186), SITE(119045)), NM(218), SITE(119046)))))))}; invoke(t179564, NM(248), SITE(119047), t179565, uint32_t(2)); }); }); set(t179567, NM(25), t179566, SITE(119049)); t179566; }); });
(void)({ const Value t179568 = get(K_80236, NM(154), SITE(119050)); ({ const Value t179569[] = {Value((num(({ const Value t179570 = P15_80237; ({ const Value t179571[] = {x_80238}; invoke(t179570, NM(108), SITE(119051), t179571, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t179572 = P15_80237; ({ const Value t179573[] = {y_80239}; invoke(t179572, NM(256), SITE(119052), t179573, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t179568, NM(44), SITE(119053), t179569, uint32_t(4)); }); });
if ((less(a2_80241, Value(0.5), 1) && less(get(get(K_80236, NM(186), SITE(119054)), NM(218), SITE(119055)), Value(0.05), 1))) {
(void)({ const Value t179574[] = {K_80236, ({ const Value t179575 = P15_80237; ({ const Value t179576[] = {x_80238}; invoke(t179575, NM(108), SITE(119056), t179576, uint32_t(1)); }); }), ({ const Value t179577 = P15_80237; ({ const Value t179578[] = {y_80239}; invoke(t179577, NM(256), SITE(119057), t179578, uint32_t(1)); }); }), Value(9.0), col_80240, Value((0.5 * num(get(get(K_80236, NM(186), SITE(119058)), NM(218), SITE(119059)))))}; call(G.glow3_2430, undefined, t179574, uint32_t(6)); });
}
return undefined;
}
// function 96736
Value w13299(const Call& c) { (void)c;     Value s2_80775 = c[0]; Value q3_80776 = c[1]; 
return add(s2_80775, Value((less(({ const Value t180857 = q3_80776; ({ const Value t180858[] = {Value(0.0)}; invoke(t180857, NM(166), SITE(119802), t180858, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// chaRow 96932
Value w13327(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80989 = c[0]; 
Value l_80990 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_80991 = (5.0 + Jmod(num(s2_80989), 3.0)); double p_80992 = (3.0 * num(({ const Value t181223[] = {s2_80989, Value(7.0)}; call(G.hash_228, undefined, t181223, uint32_t(2)); })));
{ double i_80993 = 0.0;
for (; (i_80993 <= 44.0); (i_80993 = (i_80993 + 1.0))) {
{
double a2_80994 = (M_PI * (1.0 - (i_80993 / 44.0))); double k_80995 = ({ double t181226 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_80991 * a2_80994) + p_80992))))) + (0.035 * (num(({ const Value t181225[] = {s2_80989, Value(i_80993)}; call(G.hash_228, undefined, t181225, uint32_t(2)); })) - 0.5))); (t181226 + (truthy(double(i32(i_80993) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_80996 = std::cos(a2_80994);
(void)({ const Value t181227 = l_80990; ({ const Value t181228[] = {listed({Value((((Jsign(q2_80996) * Jpow(std::fabs(q2_80996), 0.85)) * 0.72) * k_80995)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_80994), 0.72)) * k_80995)))})}; invoke(t181227, NM(2), SITE(119954), t181228, uint32_t(1)); }); });
}
} }
(void)({ const Value t181229 = l_80990; ({ const Value t181230[] = {listed({Value(0.54), Value(0.0)})}; invoke(t181229, NM(2), SITE(119955), t181230, uint32_t(1)); }); });
return l_80990;
}
// can3 97540
Value w13365(const Call& c) { (void)c;     Value w_81191 = c[0]; Value h4_81192 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_81193 = ({ const Value t181567 = global(NM(5), SITE(120111)); ({ const Value t181568[] = {TX(18)}; invoke(t181567, NM(39), SITE(120112), t181568, uint32_t(1)); }); });
(void)({ const Value t181569 = w_81191; set(o_81193, NM(27), t181569, SITE(120113)); t181569; });
(void)({ const Value t181570 = h4_81192; set(o_81193, NM(40), t181570, SITE(120114)); t181570; });
return o_81193;
}
// konbini 99075
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value K_81505 = c[0]; Value i_81506 = c[1]; Value T5_81507 = c[2]; 
const Value t182012 = T5_81507; needObject(t182012); Value r_81508 = get(t182012, NM(152), SITE(120313)); Value P15_81509 = ({ const Value t182013[] = {K_81505, T5_81507}; call(G.at7_3266, undefined, t182013, uint32_t(2)); }); Value f3_81510 = ({ const Value t182014[] = {K_81505}; call(G.near6_2426, undefined, t182014, uint32_t(1)); }); double w_81511 = (14.0 + (3.0 * num(({ const Value t182015[] = {Value(1.0)}; call(r_81508, undefined, t182015, uint32_t(1)); })))); Value s2_81512 = get(i_81506, NM(131), SITE(120314));
(void)({ const Value t182016 = P15_81509; ({ const Value t182017[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t182018[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_81510, undefined, t182018, uint32_t(1)); }), Value(false)}; invoke(t182016, NM(260), SITE(120315), t182017, uint32_t(3)); }); });
(void)({ Value t182019 = get(i_81506, NM(77), SITE(120316)); f3672(K_81505, P15_81509, ((-w_81511) / 2.0), w_81511, s2_81512, t182019, get(i_81506, NM(133), SITE(120317))); });
const Value t182022 = listOf(({ Value t182021 = G.KONBINI_3273; element(t182021, ({ const Value t182020[] = {s2_81512, Value(4.0)}; call(G.mod2_3213, undefined, t182020, uint32_t(2)); })); })); Value st4_81513 = element(t182022, 1.0);
(void)({ const Value t182023 = P15_81509; ({ const Value t182024[] = {listed({listed({listed({Value(((w_81511 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_81511 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t182025[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_81510, undefined, t182025, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_81509, NM(250), SITE(120318))))))}; invoke(t182023, NM(261), SITE(120319), t182024, uint32_t(3)); }); });
(void)({ const Value t182026 = st4_81513; ({ const Value t182027[] = {Value(function(w13428, "", 2, {P15_81509, Value(w_81511), K_81505}, 2))}; invoke(t182026, NM(21), SITE(120320), t182027, uint32_t(1)); }); });
(void)({ const Value t182028 = P15_81509; ({ const Value t182029[] = {Value(((w_81511 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t182028, NM(107), SITE(120321), t182029, uint32_t(5)); }); });
(void)({ const Value t182030 = P15_81509; ({ const Value t182031[] = {element(({ Value t182033 = G.KONBINI_3273; element(t182033, ({ const Value t182032[] = {s2_81512, Value(4.0)}; call(G.mod2_3213, undefined, t182032, uint32_t(2)); })); }), 0.0), Value(((w_81511 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t182034 = K_81505; ({ const Value t182035[] = {element(st4_81513, 0.0), Value(0.98)}; invoke(t182034, NM(248), SITE(120322), t182035, uint32_t(2)); }); })}; invoke(t182030, NM(37), SITE(120323), t182031, uint32_t(5)); }); });
(void)({ const Value t182036[] = {K_81505, P15_81509, Value(((w_81511 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8679), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(555), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate4_3165, undefined, t182036, uint32_t(9)); });
(void)({ const Value t182037[] = {K_81505, P15_81509, Value(((w_81511 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_81513, 0.0), Value(0.5)}; call(G.halo4_3164, undefined, t182037, uint32_t(8)); });
for (Walk t182038(listed({listed({Value((((-w_81511) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_81511 / 2.0) + 1.0)), Value(2.0)})})); t182038.next();) { const Value t182039 = listOf(t182038.now()); Value a2_81516 = element(t182039, 0.0); Value k_81517 = element(t182039, 1.0);
if (less(({ const Value t182040[] = {add(Value(10.0), k_81517)}; call(r_81508, undefined, t182040, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t182041[] = {K_81505, add(get(i_81506, NM(77), SITE(120324)), a2_81516), Value((num(get(i_81506, NM(133), SITE(120325))) - 3.2)), ({ Value t182043 = listed({TX(2294), TX(2295), TX(2298), TX(2388), TX(2297), TX(2351)}); element(t182043, double(i32((num(({ const Value t182042[] = {add(Value(14.0), k_81517)}; call(r_81508, undefined, t182042, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t182044[] = {add(Value(18.0), k_81517)}; call(r_81508, undefined, t182044, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_81512, k_81517)}; call(G.park3_3269, undefined, t182041, uint32_t(6)); });
}
}
return undefined;
}
// hasa 101153
Value w13570(const Call& c) { Globals& G = *now_; (void)c;     Value K_82518 = c[0]; Value q2_82519 = c[1]; Value T5_82520 = c[2]; 
Value P15_82521 = ({ const Value t184991[] = {K_82518, T5_82520}; call(G.at8_3305, undefined, t184991, uint32_t(2)); }); Value f3_82522 = ({ const Value t184992[] = {K_82518}; call(G.near6_2426, undefined, t184992, uint32_t(1)); }); double n3_82523 = 5.0;
{ double e_82524 = 0.0;
for (; (e_82524 <= n3_82523); (e_82524 = (e_82524 + 1.0))) {
{
double a2_82525 = ((-6.0) + (e_82524 * 2.4));
(void)({ const Value t184994 = P15_82521; ({ const Value t184995[] = {listed({listed({listed({Value((a2_82525 - 0.3)), Value(0.0)}), listed({Value(a2_82525), Value(1.7)})}), listed({listed({Value((a2_82525 + 0.3)), Value(0.0)}), listed({Value(a2_82525), Value(1.7)})})}), ({ const Value t184996[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_82522, undefined, t184996, uint32_t(1)); }), Value(1.2)}; invoke(t184994, NM(261), SITE(121895), t184995, uint32_t(3)); }); });
}
} }
(void)({ const Value t184997 = P15_82521; ({ const Value t184998[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t184999[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_82522, undefined, t184999, uint32_t(1)); }), Value(1.4)}; invoke(t184997, NM(261), SITE(121896), t184998, uint32_t(3)); }); });
{ double e_82526 = 0.0;
for (; (e_82526 < 30.0); (e_82526 = (e_82526 + 1.0))) {
{
double a2_82527 = ((-6.0) + (e_82526 * 0.4));
(void)({ const Value t185001 = P15_82521; ({ const Value t185002[] = {listed({listed({Value(a2_82527), Value(1.6)}), listed({Value((a2_82527 + 0.38)), Value(1.6)}), listed({Value((a2_82527 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t185003[] = {get(q2_82519, NM(135), SITE(121897)), Value(e_82526)}; call(G.hash_228, undefined, t185003, uint32_t(2)); })))))}), listed({Value((a2_82527 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t185004[] = {get(q2_82519, NM(135), SITE(121898)), Value((e_82526 + 40.0))}; call(G.hash_228, undefined, t185004, uint32_t(2)); })))))})}), ({ const Value t185005[] = {({ const Value t185006[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t185007[] = {get(q2_82519, NM(135), SITE(121899)), Value(e_82526), Value(3.0)}; call(G.hash_228, undefined, t185007, uint32_t(3)); })}; call(G.rgb7_3154, undefined, t185006, uint32_t(3)); })}; call(f3_82522, undefined, t185005, uint32_t(1)); }), Value((less(get(P15_82521, NM(250), SITE(121900)), Value(7.0), 1) && (Jmod(e_82526, 3.0) == 0.0)))}; invoke(t185001, NM(260), SITE(121901), t185002, uint32_t(3)); }); });
}
} }
return undefined;
}
// add8 101912
Value w13657(const Call& c) { Globals& G = *now_; (void)c;     Value name_83101 = c[0]; Value q2_83102 = c[1]; Value can5_83103 = c[2]; 
for (Walk t186640(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t186640.next();) { Value k_83104 = t186640.now();
if (equal(Value(kindOf(element(q2_83102, k_83104))), TX(104))) {
(void)({ const Value t186642 = ({ const Value t186641[] = {element(q2_83102, k_83104)}; call(G.P29_3328, undefined, t186641, uint32_t(1)); }); put(q2_83102, k_83104, t186642); t186642; });
}
}
(void)({ const Value t186644 = G.CARS_856; const Value t186645 = name_83101; Value t186643 = element(t186644, t186645); if (!truthy(t186643)) { t186643 = q2_83102; put(t186644, t186645, t186643); } t186643; });
(void)({ const Value t186647 = G.CAN_888; const Value t186648 = name_83101; Value t186646 = element(t186647, t186648); if (!truthy(t186646)) { t186646 = can5_83103; put(t186647, t186648, t186646); } t186646; });
return undefined;
}
// r 102030
Value f13663(Value n3_83134, Value i_83124) { Globals& G = *now_; 
return ({ const Value t186750[] = {get(i_83124, NM(131), SITE(122894)), n3_83134}; call(G.hash_228, undefined, t186750, uint32_t(2)); });
}
// ribs2 102317
Value w13692(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83221 = c[0]; Value k_83222 = c[1]; Value X_83223 = c[2]; Value a2_83224 = c[3]; 
Value r_83225 = ({ const Value t186894[] = {sd_83221, k_83222, X_83223, a2_83224}; call(G.ridge6_3355, undefined, t186894, uint32_t(4)); });
return Value(({ double t186896 = ((num(r_83225) * num(r_83225)) * 0.62); (t186896 + ((0.38 * Jpow(num(({ const Value t186895[] = {sd_83221, add(k_83222, Value(31.0)), X_83223, Value((num(a2_83224) * 0.34))}; call(G.ridge6_3355, undefined, t186895, uint32_t(4)); })), 2.0)) * num(r_83225))); }));
}
// kindAt2 104017
Value w13812(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83691 = c[0]; Value X_83692 = c[1]; Value z_83693 = c[2]; Value r_83694 = c[3]; Value kinds4_83695 = c[4]; 
return element(kinds4_83695, std::floor(({ Value t187639 = lengthOf(kinds4_83695, SITE(123530)); (num(t187639) * num(({ const Value t187635[] = {Value(({ double t187638 = (0.5 + (0.75 * num(({ const Value t187636[] = {get(get(sc_83691, NM(4), SITE(123531)), NM(131), SITE(123532)), Value(1663.0), Value((num(X_83692) / 34.0)), Value((num(z_83693) / 29.0))}; call(G.noise2_230, undefined, t187636, uint32_t(4)); })))); (t187638 + ({ double t187637 = (equal(get(get(get(sc_83691, NM(4), SITE(123533)), NM(78), SITE(123534)), NM(49), SITE(123535)), TX(136)) ? 0.14 : 0.5); (t187637 * (num(r_83694) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_224, undefined, t187635, uint32_t(3)); }))); })));
}
// edgeOf3 104647
Value w13835(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83757 = c[0]; Value s2_83758 = c[1]; Value z2_83759 = c[2]; Value rise_83760 = c[3]; 
return ({ Value t187749 = ({ const Value t187747[] = {Value((0.62 - (num(rise_83760) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_224, undefined, t187747, uint32_t(3)); }); add(t187749, Value((0.5 * (num(({ const Value t187748[] = {sd_83757, Value(86.0), Value(Jround((num(s2_83758) * 2.0))), Value(Jround((num(z2_83759) * 2.0)))}; call(G.hash_228, undefined, t187748, uint32_t(4)); })) - 0.5)))); });
}
// function 105539
Value w13907(const Call& c) { (void)c;   const Value z_84263 = c.fn->held_()[0];  Value i_84264 = c[0]; 
return Value((equal(get(i_84264, NM(110), SITE(124008)), TX(203)) ? less(z_84263, Value((num(get(i_84264, NM(133), SITE(124006))) - 120.0)), 1) : (std::fabs((num(get(i_84264, NM(133), SITE(124007))) - num(z_84263))) < 42.0)));
}
// W9 105560
Value f13915(Value q2_84308, Value o_84286) { 
return listed({Value(Jmod(num(get(q2_84308, NM(77), SITE(124098))), 4000.0)), o_84286});
}
// rise 105597
double f13918(double e_84341) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_84341 / 74.0), 2.0))));
}
// straw 107423
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value K_85194 = c[0]; Value a2_85195 = c[1]; Value b_85196 = c[2]; 
{ double X_85197 = (std::ceil((num(a2_85195) / 1.1)) * 1.1);
for (; less(Value(X_85197), b_85196, 0); (void)(X_85197 = (X_85197 + 1.1))) {
for (Walk t190118(listed({Value(0.0), Value(0.46)})); t190118.next();) { Value y_85198 = t190118.now();
{
double e_85199 = (truthy(y_85198) ? 0.5 : 0.0); Value c2_85200 = ({ const Value t190119[] = {get(G.C2_3574, NM(3167), SITE(124833)), Value((0.84 + (0.26 * num(({ const Value t190120[] = {Value(79.0), Value(Jround((X_85197 * 10.0))), add(get(K_85194, NM(77), SITE(124834)), Value(2.0)), y_85198}; call(G.hash_228, undefined, t190120, uint32_t(4)); })))))}; call(G.dim8_3573, undefined, t190119, uint32_t(2)); });
(void)({ const Value t190121 = K_85194; ({ const Value t190122[] = {Value((X_85197 + e_85199)), Value(((X_85197 + e_85199) + 1.06)), y_85198, add(y_85198, Value(0.44)), Value(0.06), ({ const Value t190123[] = {c2_85200, Value(0.9)}; call(G.dim8_3573, undefined, t190123, uint32_t(2)); })}; invoke(t190121, NM(356), SITE(124835), t190122, uint32_t(6)); }); });
(void)({ const Value t190124 = K_85194; ({ const Value t190125[] = {Value((X_85197 + e_85199)), Value(((X_85197 + e_85199) + 1.06)), Value(0.06), Value(0.52), add(y_85198, Value(0.44)), add(y_85198, Value(0.44)), ({ const Value t190126[] = {c2_85200, Value(1.1)}; call(G.dim8_3573, undefined, t190126, uint32_t(2)); })}; invoke(t190124, NM(434), SITE(124836), t190125, uint32_t(7)); }); });
for (Walk t190127(listed({Value(0.12), Value(0.3)})); t190127.next();) { Value q2_85201 = t190127.now();
(void)({ const Value t190128 = K_85194; ({ const Value t190129[] = {Value((X_85197 + e_85199)), Value(((X_85197 + e_85199) + 1.06)), add(y_85198, q2_85201), add(add(y_85198, q2_85201), Value(0.025)), Value(0.05), ({ const Value t190130[] = {c2_85200, Value(0.66)}; call(G.dim8_3573, undefined, t190130, uint32_t(2)); })}; invoke(t190128, NM(356), SITE(124837), t190129, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// rope2 107598
Value w14072(const Call& c) { Globals& G = *now_; (void)c;     Value K_85365 = c[0]; Value a2_85366 = c[1]; Value b_85367 = c[2]; Value d_85368 = c[3]; 
{ double X_85369 = (std::ceil((num(a2_85366) / 4.0)) * 4.0);
for (; less(Value(X_85369), b_85367, 0); (void)(X_85369 = (X_85369 + 4.0))) {
{
(void)({ const Value t190377 = K_85365; ({ const Value t190378[] = {Value(X_85369), d_85368, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3574, NM(651), SITE(124928))}; invoke(t190377, NM(478), SITE(124929), t190378, uint32_t(6)); }); });
(void)({ const Value t190379 = K_85365; ({ const Value t190380[] = {Value(X_85369), Value(0.95), d_85368, Value((X_85369 + 2.0)), Value(0.84), d_85368, Value(0.03), get(G.C2_3574, NM(347), SITE(124930))}; invoke(t190379, NM(603), SITE(124931), t190380, uint32_t(8)); }); });
(void)({ const Value t190381 = K_85365; ({ const Value t190382[] = {Value((X_85369 + 2.0)), Value(0.84), d_85368, Value((X_85369 + 4.0)), Value(0.95), d_85368, Value(0.03), get(G.C2_3574, NM(347), SITE(124932))}; invoke(t190381, NM(603), SITE(124933), t190382, uint32_t(8)); }); });
}
} }
return undefined;
}
// build 108047
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value K_85520 = c[0]; Value X_85521 = c[1]; Value near13_85522 = c[2]; Value s2_85523 = c[3]; 
Value n3_85524 = get(K_85520, NM(140), SITE(125296)); bool L3_85525 = less(s2_85523, Value(0.0), 0); Value lime_85526 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_85527 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_85528 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_85529 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_85530 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_85531 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_85532 = get(get(K_85520, NM(1797), SITE(125297)), NM(318), SITE(125298)); Value h4_85534 = Value(function(w14095, "h4", 0, {n3_85524, s2_85523}, 2));
if (less(near13_85522, Value(0.1), 1)) {
{ Box* X02_85542 = box(Value((num(X_85521) - 3.4)));
for (bool t191049 = false;; t191049 = true) { if (t191049) { X02_85542 = box(X02_85542->v);  } if (!({ Value t191050 = X02_85542->v; less(t191050, add(X_85521, Value(30.0)), 0); })) break;
{
double w_85543 = (2.4 + ((5.5 * num(({ const Value t191051 = K_85520; invoke(t191051, NM(152), SITE(125299), nullptr, uint32_t(0)); }))) * num(near13_85522))); double e_85544 = ({ Value t191052 = add(X02_85542->v, Value(w_85543)); Jmin(num(t191052), num(add(X_85521, Value(30.4)))); }); Value kind3_85545 = element(({ const Value t191054 = ({ const Value t191053[] = {s2_85523}; call(G.runs3_3584, undefined, t191053, uint32_t(1)); }); ({ const Value t191055[] = {Value(function(w14096, "", 1, {Value(reinterpret_cast<uint64_t>(X02_85542), 0)}, 2))}; invoke(t191054, NM(370), SITE(125300), t191055, uint32_t(1)); }); }), 2.0); double d_85546 = ({ double t191057 = (equal(kind3_85545, TX(8856)) ? 1.7 : (equal(kind3_85545, TX(1215)) ? 3.0 : (equal(kind3_85545, TX(8309)) ? 1.1 : 0.95))); (t191057 + (0.5 * num(({ const Value t191056 = K_85520; invoke(t191056, NM(152), SITE(125301), nullptr, uint32_t(0)); })))); }); Value thick_85547 = ({ const Value t191058 = K_85520; invoke(t191058, NM(152), SITE(125302), nullptr, uint32_t(0)); });
if ((f14094(X02_85542->v, Value(e_85544), g_85532) && ({ Value t191060 = ({ const Value t191059 = K_85520; invoke(t191059, NM(152), SITE(125303), nullptr, uint32_t(0)); }); less(t191060, Value((0.35 + (0.65 * num(near13_85522)))), 0); }))) {
{
{ double x2_85549 = num(add(X02_85542->v, Value(0.3)));
for (; (x2_85549 < e_85544); (void)(x2_85549 = ({ double t191062 = x2_85549; (t191062 + (0.62 + (0.5 * num(({ const Value t191061 = K_85520; invoke(t191061, NM(152), SITE(125304), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_85545, TX(8856)) && less(({ const Value t191064 = K_85520; invoke(t191064, NM(152), SITE(125305), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t191065 = K_85520; ({ const Value t191066[] = {Value((x2_85549 - 0.3)), Value((x2_85549 + 0.3)), Value((d_85546 - 0.35)), Value(d_85546), Value(0.0), Value(0.42), ({ const Value t191067[] = {get(G.C2_3574, NM(3167), SITE(125306)), Value(0.9)}; call(G.dim8_3573, undefined, t191067, uint32_t(2)); })}; invoke(t191065, NM(107), SITE(125307), t191066, uint32_t(7)); }); });
(void)({ const Value t191068 = K_85520; ({ const Value t191069[] = {Value(x2_85549), Value((d_85546 - 0.2)), Value(0.44), Value(1.0)}; invoke(t191068, NM(1682), SITE(125308), t191069, uint32_t(4)); }); });
}
} else {
(void)({ const Value t191070 = K_85520; ({ const Value t191071[] = {Value(x2_85549), Value((d_85546 + (0.5 * num(({ const Value t191072 = K_85520; invoke(t191072, NM(152), SITE(125309), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t191070, NM(1682), SITE(125310), t191071, uint32_t(3)); }); });
}
if ((less(thick_85547, Value(0.4), 1) && less(({ const Value t191073 = K_85520; invoke(t191073, NM(152), SITE(125311), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t191074 = K_85520; ({ const Value t191075[] = {Value((x2_85549 + 0.3)), Value(((d_85546 + 0.85) + (0.3 * num(({ const Value t191076 = K_85520; invoke(t191076, NM(152), SITE(125312), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t191074, NM(1682), SITE(125313), t191075, uint32_t(3)); }); });
}
if ((less(thick_85547, Value(0.82), 1) && less(({ const Value t191077 = K_85520; invoke(t191077, NM(152), SITE(125314), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t191078 = K_85520; ({ const Value t191079[] = {Value(x2_85549), Value((d_85546 + 1.6)), Value(0.66)}; invoke(t191078, NM(1682), SITE(125315), t191079, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_85542->v = Value(((e_85544 + 0.7) + ({ double t191081 = (3.6 * num(({ const Value t191080 = K_85520; invoke(t191080, NM(152), SITE(125316), nullptr, uint32_t(0)); }))); (t191081 * (1.3 - num(near13_85522))); }))));
}
} }
}
for (Walk t191082(listed({listed({Value(0.0), TX(8866)}), listed({get(K_85520, NM(298), SITE(125317)), TX(8866)})})); t191082.next();) { const Value t191083 = listOf(t191082.now()); Value Q5_85550 = element(t191083, 0.0); Value t_85551 = element(t191083, 1.0);
if ((less(Q5_85550, Value((num(X_85521) - 4.0)), 3) && less(Q5_85550, add(X_85521, Value(30.0)), 0))) {
{
(void)({ const Value t191084 = K_85520; ({ const Value t191085[] = {Q5_85550, Value(0.7)}; invoke(t191084, NM(53), SITE(125318), t191085, uint32_t(2)); }); });
(void)({ const Value t191086 = K_85520; ({ const Value t191087[] = {Value((num(Q5_85550) - 0.3)), add(Q5_85550, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_85526}; invoke(t191086, NM(107), SITE(125319), t191087, uint32_t(7)); }); });
(void)({ const Value t191088 = K_85520; ({ const Value t191089[] = {Value((num(Q5_85550) - 0.3)), add(Q5_85550, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t191088, NM(356), SITE(125320), t191089, uint32_t(6)); }); });
(void)({ const Value t191090 = K_85520; ({ const Value t191091[] = {t_85551, Q5_85550, Value(0.5), Value(0.6), Value(0.1), get(G.C2_3574, NM(218), SITE(125321))}; invoke(t191090, NM(1795), SITE(125322), t191091, uint32_t(6)); }); });
(void)({ const Value t191092 = K_85520; ({ const Value t191093[] = {TX(8867), Q5_85550, Value(0.26), Value(0.6), Value(0.16), get(G.C2_3574, NM(218), SITE(125323))}; invoke(t191092, NM(1795), SITE(125324), t191093, uint32_t(6)); }); });
}
}
}
Box* x_85535 = box(X_85521); Value end_85536 = add(X_85521, Value(25.0));

if ((L3_85525 && equal(n3_85524, Value((-1.0))))) {
{
(void)({ const Value t191094 = K_85520; ({ const Value t191095[] = {add(X_85521, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t191094, NM(2056), SITE(125325), t191095, uint32_t(3)); }); });
(void)({ const Value t191096 = K_85520; ({ const Value t191097[] = {add(X_85521, Value(23.0)), Value(2.8)}; invoke(t191096, NM(2619), SITE(125326), t191097, uint32_t(2)); }); });
(void)({ const Value t191098 = K_85520; ({ const Value t191099[] = {add(X_85521, Value(27.4)), Value(2.6)}; invoke(t191098, NM(1420), SITE(125327), t191099, uint32_t(2)); }); });
(void)({ const Value t191100 = K_85520; ({ const Value t191101[] = {add(X_85521, Value(12.0)), Value(2.6)}; invoke(t191100, NM(3177), SITE(125328), t191101, uint32_t(2)); }); });
(void)({ const Value t191102 = K_85520; ({ const Value t191103[] = {add(X_85521, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_85528, 3.0)}; invoke(t191102, NM(1194), SITE(125329), t191103, uint32_t(5)); }); });
{ double i_85554 = 0.0;
for (; (i_85554 < 4.0); (i_85554 = (i_85554 + 1.0))) {
(void)({ const Value t191105 = K_85520; ({ const Value t191106[] = {({ Value t191107 = add(X_85521, Value(3.0)); add(t191107, Value((i_85554 * 1.5))); }), Value(4.4), element(CHAIR_85531, i_85554)}; invoke(t191105, NM(567), SITE(125330), t191106, uint32_t(3)); }); });
} }
(void)(end_85536 = X_85521);
}
} else {
if ((L3_85525 && equal(n3_85524, Value(0.0)))) {
{
(void)({ const Value t191108 = K_85520; ({ const Value t191109[] = {Value((num(x_85535->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t191108, NM(2734), SITE(125331), t191109, uint32_t(3)); }); });
(void)({ const Value t191110 = K_85520; ({ const Value t191111[] = {add(x_85535->v, Value(4.0)), Value(3.4)}; invoke(t191110, NM(53), SITE(125332), t191111, uint32_t(2)); }); });
(void)({ const Value t191112 = K_85520; ({ const Value t191113[] = {add(x_85535->v, Value(1.4)), add(x_85535->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_3574, NM(651), SITE(125333))}; invoke(t191112, NM(107), SITE(125334), t191113, uint32_t(7)); }); });
for (Walk t191114(listed({Value(1.02), Value(1.36)})); t191114.next();) { Value y_85555 = t191114.now();
(void)({ const Value t191115 = K_85520; ({ const Value t191116[] = {add(x_85535->v, Value(1.4)), add(y_85555, Value(0.12)), Value(3.38), add(x_85535->v, Value(6.4)), add(y_85555, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t191117[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_85555, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim8_3573, undefined, t191117, uint32_t(2)); })}; invoke(t191115, NM(603), SITE(125335), t191116, uint32_t(8)); }); });
}
(void)({ const Value t191118 = K_85520; ({ const Value t191119[] = {listed({add(x_85535->v, Value(3.4)), add(x_85535->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t191118, NM(1458), SITE(125336), t191119, uint32_t(3)); }); });
for (Walk t191120(listed({Value(1.5), Value(6.3)})); t191120.next();) { Value q2_85556 = t191120.now();
for (Walk t191121(listed({Value(3.45), Value(5.5)})); t191121.next();) { Value e_85557 = t191121.now();
(void)({ const Value t191122 = K_85520; ({ const Value t191123[] = {add(x_85535->v, q2_85556), e_85557, Value(1.0), Value(3.9), Value(0.08), bam_85527}; invoke(t191122, NM(478), SITE(125337), t191123, uint32_t(6)); }); });
}
}
(void)({ const Value t191124 = K_85520; ({ const Value t191125[] = {add(x_85535->v, Value(2.2)), add(x_85535->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_3574, NM(651), SITE(125338))}; invoke(t191124, NM(107), SITE(125339), t191125, uint32_t(7)); }); });
(void)({ const Value t191126 = K_85520; ({ const Value t191127[] = {add(x_85535->v, Value(2.4)), add(x_85535->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t191126, NM(107), SITE(125340), t191127, uint32_t(7)); }); });
(void)({ const Value t191128 = K_85520; ({ const Value t191129[] = {add(x_85535->v, Value(3.2)), add(x_85535->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t191128, NM(107), SITE(125341), t191129, uint32_t(7)); }); });
(void)({ const Value t191130 = K_85520; ({ const Value t191131[] = {add(x_85535->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t191130, NM(1682), SITE(125342), t191131, uint32_t(5)); }); });
(void)({ const Value t191132 = K_85520; ({ const Value t191133[] = {add(x_85535->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t191132, NM(1682), SITE(125343), t191133, uint32_t(5)); }); });
(void)({ const Value t191134 = K_85520; ({ const Value t191135[] = {add(x_85535->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_85528, 0.0), Value(3.8)}; invoke(t191134, NM(1194), SITE(125344), t191135, uint32_t(6)); }); });
(void)({ const Value t191136 = K_85520; ({ const Value t191137[] = {add(x_85535->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t191136, NM(3178), SITE(125345), t191137, uint32_t(4)); }); });
(void)({ const Value t191138 = K_85520; ({ const Value t191139[] = {add(x_85535->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t191138, NM(3177), SITE(125346), t191139, uint32_t(4)); }); });
(void)({ const Value t191140 = K_85520; ({ const Value t191141[] = {add(x_85535->v, Value(9.0)), Value(5.2), Value(3.0), add(x_85535->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_3574, NM(218), SITE(125347))}; invoke(t191140, NM(603), SITE(125348), t191141, uint32_t(8)); }); });
(void)({ const Value t191142 = K_85520; ({ const Value t191143[] = {add(x_85535->v, Value(15.0)), Value(4.6)}; invoke(t191142, NM(53), SITE(125349), t191143, uint32_t(2)); }); });
for (Walk t191144(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_85526}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t191144.next();) { const Value t191145 = listOf(t191144.now()); Value a2_85558 = element(t191145, 0.0); Value b_85559 = element(t191145, 1.0); Value y_85560 = element(t191145, 2.0); Value z_85561 = element(t191145, 3.0); Value q2_85562 = element(t191145, 4.0);
{
(void)({ const Value t191146 = K_85520; ({ const Value t191147[] = {listed({listed({add(x_85535->v, a2_85558), y_85560, Value(4.6)}), listed({add(x_85535->v, b_85559), add(y_85560, Value(0.07)), Value(4.6)}), listed({add(x_85535->v, b_85559), add(z_85561, Value(0.05)), Value(4.6)}), listed({add(x_85535->v, a2_85558), z_85561, Value(4.6)})}), q2_85562}; invoke(t191146, NM(674), SITE(125350), t191147, uint32_t(2)); }); });
(void)({ const Value t191148 = K_85520; ({ const Value t191149[] = {add(x_85535->v, a2_85558), add(x_85535->v, b_85559), add(y_85560, Value(0.8)), add(y_85560, Value(0.83)), Value(4.59), ({ const Value t191150[] = {q2_85562, Value(0.86)}; call(G.dim8_3573, undefined, t191150, uint32_t(2)); })}; invoke(t191148, NM(356), SITE(125351), t191149, uint32_t(6)); }); });
}
}
(void)({ const Value t191151 = K_85520; ({ const Value t191152[] = {TX(8868), add(x_85535->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t191151, NM(1795), SITE(125352), t191152, uint32_t(6)); }); });
(void)({ const Value t191153 = K_85520; ({ const Value t191154[] = {TX(8869), add(x_85535->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t191153, NM(1795), SITE(125353), t191154, uint32_t(6)); }); });
for (Walk t191155(listed({Value(10.9), Value(15.5), Value(19.9)})); t191155.next();) { Value q2_85563 = t191155.now();
(void)({ const Value t191156 = K_85520; ({ const Value t191157[] = {add(x_85535->v, q2_85563), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_85527}; invoke(t191156, NM(478), SITE(125354), t191157, uint32_t(6)); }); });
}
(void)({ const Value t191158 = K_85520; ({ const Value t191159[] = {add(x_85535->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t191158, NM(3178), SITE(125355), t191159, uint32_t(4)); }); });
(void)({ const Value t191160 = K_85520; ({ const Value t191161[] = {add(x_85535->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t191160, NM(1799), SITE(125356), t191161, uint32_t(4)); }); });
(void)(end_85536 = X_85521);
}
} else {
if ((!L3_85525 && equal(n3_85524, Value(0.0)))) {
{
(void)({ const Value t191162 = K_85520; ({ const Value t191163[] = {add(x_85535->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t191162, NM(3179), SITE(125357), t191163, uint32_t(4)); }); });
(void)({ const Value t191164 = K_85520; ({ const Value t191165[] = {x_85535->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_85528, 1.0), Value(4.2)}; invoke(t191164, NM(1194), SITE(125358), t191165, uint32_t(6)); }); });
(void)({ const Value t191166 = K_85520; ({ const Value t191167[] = {add(x_85535->v, Value(11.0)), Value(2.7)}; invoke(t191166, NM(3177), SITE(125359), t191167, uint32_t(2)); }); });
(void)({ const Value t191168 = K_85520; ({ const Value t191169[] = {add(x_85535->v, Value(12.0)), Value(3.4), element(PAINTS2_85530, 0.0), Value(9.0)}; invoke(t191168, NM(3180), SITE(125360), t191169, uint32_t(4)); }); });
(void)({ const Value t191170 = K_85520; ({ const Value t191171[] = {add(x_85535->v, Value(19.2)), Value(2.5)}; invoke(t191170, NM(2619), SITE(125361), t191171, uint32_t(2)); }); });
(void)(end_85536 = X_85521);
(void)(x_85535->v = add(X_85521, Value(29.6)));
(void)f14097(3.0, Value(function(w14098, "", 1, {K_85520, SHEET4_85528}, 2)), x_85535, g_85532);
}
} else {
if (equal(n3_85524, Value((L3_85525 ? 1.0 : 2.0)))) {
{
(void)f14097(7.0, Value(function(w14099, "", 1, {K_85520}, 2)), x_85535, g_85532);
(void)({ const Value t191172 = K_85520; ({ const Value t191173[] = {add(x_85535->v, Value(0.3)), Value(2.6), element(CHAIR_85531, 0.0)}; invoke(t191172, NM(567), SITE(125362), t191173, uint32_t(3)); }); });
(void)(x_85535->v = add(x_85535->v, Value(1.4)));
(void)({ const Value t191174 = K_85520; ({ const Value t191175[] = {x_85535->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t191174, NM(2734), SITE(125363), t191175, uint32_t(3)); }); });
(void)({ const Value t191176 = K_85520; ({ const Value t191177[] = {Value((num(x_85535->v) - 4.4)), Value((num(x_85535->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_3574, NM(651), SITE(125364))}; invoke(t191176, NM(107), SITE(125365), t191177, uint32_t(7)); }); });
(void)({ const Value t191178 = K_85520; ({ const Value t191179[] = {listed({Value((num(x_85535->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t191178, NM(1458), SITE(125366), t191179, uint32_t(3)); }); });
{ double i_85566 = 0.0;
for (; (i_85566 < 6.0); (i_85566 = (i_85566 + 1.0))) {
(void)({ const Value t191181 = K_85520; ({ const Value t191182[] = {Value(({ double t191183 = (num(x_85535->v) - 4.0); (t191183 + (i_85566 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t191181, NM(1682), SITE(125367), t191182, uint32_t(4)); }); });
} }
(void)(x_85535->v = add(x_85535->v, Value(4.0)));
(void)(end_85536 = add(X_85521, Value(25.0)));
}
} else {
if (equal(n3_85524, Value((L3_85525 ? 2.0 : 1.0)))) {
{
(void)f14097(3.4, Value(function(w14100, "", 1, {K_85520, SHEET4_85528}, 2)), x_85535, g_85532);
(void)f14097(3.6, Value(function(w14101, "", 1, {K_85520, SHEET4_85528, PAINTS2_85530}, 2)), x_85535, g_85532);
(void)f14097(3.0, Value(function(w14102, "", 1, {K_85520, PAINTS2_85530}, 2)), x_85535, g_85532);
(void)({ const Value t191184 = K_85520; ({ const Value t191185[] = {x_85535->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t191184, NM(1799), SITE(125368), t191185, uint32_t(4)); }); });
(void)({ const Value t191186 = K_85520; ({ const Value t191187[] = {add(x_85535->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t191186, NM(1799), SITE(125369), t191187, uint32_t(4)); }); });
(void)(x_85535->v = add(x_85535->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t191188 = x_85535->v; less(t191188, end_85536, 0); })) {
{
Value q2_85572 = ({ const Value t191189 = K_85520; invoke(t191189, NM(152), SITE(125370), nullptr, uint32_t(0)); });
if (({ Value t191191 = ({ const Value t191190 = K_85520; invoke(t191190, NM(152), SITE(125371), nullptr, uint32_t(0)); }); less(t191191, Value((0.25 + (0.75 * num(near13_85522)))), 1); })) {
{
(void)(x_85535->v = ({ Value t191193 = x_85535->v; add(t191193, Value((5.0 + (3.0 * num(({ const Value t191192 = K_85520; invoke(t191192, NM(152), SITE(125372), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_85572, Value(0.2), 0)) {
(void)f14097(8.0, Value(function(w14103, "", 1, {K_85520, PAINTS2_85530}, 2)), x_85535, g_85532);
} else {
if (less(q2_85572, Value(0.33), 0)) {
(void)f14097(6.4, Value(function(w14104, "", 1, {K_85520}, 2)), x_85535, g_85532);
} else {
if (less(q2_85572, Value(0.46), 0)) {
(void)f14097(6.0, Value(function(w14105, "", 1, {K_85520}, 2)), x_85535, g_85532);
} else {
if (less(q2_85572, Value(0.58), 0)) {
(void)f14097(5.0, Value(function(w14106, "", 1, {K_85520, SHEET4_85528, CHAIR_85531}, 2)), x_85535, g_85532);
} else {
if (less(q2_85572, Value(0.68), 0)) {
(void)f14097(3.4, Value(function(w14107, "", 1, {K_85520, SHEET4_85528}, 2)), x_85535, g_85532);
} else {
if (less(q2_85572, Value(0.78), 0)) {
(void)f14097(4.4, Value(function(w14108, "", 1, {K_85520, lime_85526}, 2)), x_85535, g_85532);
} else {
if (less(q2_85572, Value(0.88), 0)) {
(void)f14097(8.0, Value(function(w14109, "", 1, {K_85520}, 2)), x_85535, g_85532);
} else {
(void)f14097(4.0, Value(function(w14110, "", 1, {K_85520}, 2)), x_85535, g_85532);
}
}
}
}
}
}
}
}
}
if (less(X_85521, add(get(K_85520, NM(298), SITE(125373)), Value(90.0)), 0)) {
{

Value k_85587 = (L3_85525 ? n3_85524 : ({ Value t191195 = ({ Value t191194 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t191194, Jmod(num(add(n3_85524, Value(40.0))), 4.0)); }); add(t191195, Value((less(n3_85524, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_85587, Value((-1.0))) || equal(k_85587, Value((-2.0))))) {
{
(void)({ Value t191196 = add(X_85521, Value(1.0)); f14112(t191196, 9.5, 0.0, made(SHAPE(1999), {Value(0.8), Value(1.0)}), h4_85534, K_85520, WALLS_85529, n3_85524, L3_85525, PAINTS2_85530, near13_85522); });
(void)({ const Value t191197 = K_85520; ({ const Value t191198[] = {add(X_85521, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t191197, NM(276), SITE(125374), t191198, uint32_t(4)); }); });
(void)({ Value t191199 = add(X_85521, Value(18.0)); f14112(t191199, 15.0, 1.0, made(SHAPE(2000), {Value(1.0)}), h4_85534, K_85520, WALLS_85529, n3_85524, L3_85525, PAINTS2_85530, near13_85522); });
}
} else {
if (equal(k_85587, Value(0.0))) {
{
(void)({ Value t191200 = add(X_85521, Value(0.4)); f14112(t191200, 11.0, 0.0, made(SHAPE(1999), {Value(0.9), Value(1.0)}), h4_85534, K_85520, WALLS_85529, n3_85524, L3_85525, PAINTS2_85530, near13_85522); });
(void)({ const Value t191201 = K_85520; ({ const Value t191202[] = {add(X_85521, Value(15.0)), Value(19.0)}; invoke(t191201, NM(1467), SITE(125375), t191202, uint32_t(2)); }); });
(void)({ const Value t191203 = K_85520; ({ const Value t191204[] = {add(X_85521, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t191203, NM(276), SITE(125376), t191204, uint32_t(4)); }); });
(void)({ Value t191205 = add(X_85521, Value(23.5)); f14112(t191205, 12.5, 1.0, made(SHAPE(2000), {Value(1.0)}), h4_85534, K_85520, WALLS_85529, n3_85524, L3_85525, PAINTS2_85530, near13_85522); });
(void)({ const Value t191206 = K_85520; ({ const Value t191207[] = {add(X_85521, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t191206, NM(276), SITE(125377), t191207, uint32_t(4)); }); });
}
} else {
if (equal(k_85587, Value(1.0))) {
{
double w_85601 = ({ Value t191208 = add(X_85521, Value(1.0)); f14112(t191208, 7.6, 0.0, made(SHAPE(2001), {Value(1.0), Value(1.0), Value(1.0)}), h4_85534, K_85520, WALLS_85529, n3_85524, L3_85525, PAINTS2_85530, near13_85522); });
(void)({ Value t191209 = add(add(X_85521, Value(2.6)), Value(w_85601)); f14112(t191209, 8.6, 1.0, made(SHAPE(2002), {Value(0.7), Value(0.7)}), h4_85534, K_85520, WALLS_85529, n3_85524, L3_85525, PAINTS2_85530, near13_85522); });
(void)({ const Value t191210 = K_85520; ({ const Value t191211[] = {add(X_85521, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t191210, NM(276), SITE(125378), t191211, uint32_t(4)); }); });
(void)({ Value t191212 = add(X_85521, Value(22.0)); f14112(t191212, 13.0, 2.0, made(SHAPE(2000), {Value(1.0)}), h4_85534, K_85520, WALLS_85529, n3_85524, L3_85525, PAINTS2_85530, near13_85522); });
}
} else {
if (equal(k_85587, Value(2.0))) {
{
(void)({ const Value t191213 = K_85520; ({ const Value t191214[] = {add(X_85521, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t191213, NM(3181), SITE(125379), t191214, uint32_t(3)); }); });
(void)({ const Value t191215 = K_85520; ({ const Value t191216[] = {add(X_85521, Value(7.0)), add(X_85521, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t191217[] = {get(G.C2_3574, NM(3165), SITE(125380)), Value(0.95)}; call(G.dim8_3573, undefined, t191217, uint32_t(2)); })}; invoke(t191215, NM(107), SITE(125381), t191216, uint32_t(7)); }); });
(void)f14111(add(X_85521, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_85534, near13_85522, K_85520);
(void)({ Value t191218 = add(X_85521, Value(19.5)); f14112(t191218, 9.0, 0.0, made(SHAPE(2003), {Value(1.0), Value(0.6)}), h4_85534, K_85520, WALLS_85529, n3_85524, L3_85525, PAINTS2_85530, near13_85522); });
}
} else {
if (equal(k_85587, Value(3.0))) {
{
(void)({ const Value t191219 = K_85520; ({ const Value t191220[] = {add(X_85521, Value(17.0)), Value(22.0)}; invoke(t191219, NM(536), SITE(125382), t191220, uint32_t(2)); }); });
(void)({ Value t191221 = add(X_85521, Value(1.0)); f14112(t191221, 10.0, 0.0, made(SHAPE(2000), {Value(1.0)}), h4_85534, K_85520, WALLS_85529, n3_85524, L3_85525, PAINTS2_85530, near13_85522); });
(void)({ Value t191222 = add(X_85521, Value(9.0)); f14112(t191222, 12.5, 1.0, made(SHAPE(2004), {Value(1.0), Value(1.0), Value(0.6)}), h4_85534, K_85520, WALLS_85529, n3_85524, L3_85525, PAINTS2_85530, near13_85522); });
(void)({ const Value t191223 = K_85520; ({ const Value t191224[] = {add(X_85521, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t191223, NM(276), SITE(125383), t191224, uint32_t(4)); }); });
}
} else {
{
Value v_85602 = ({ const Value t191225[] = {Value(9.0)}; call(h4_85534, undefined, t191225, uint32_t(1)); });
if (less(v_85602, Value(0.55), 0)) {
(void)({ Value t191232 = ({ Value t191227 = add(X_85521, Value(2.0)); add(t191227, Value((6.0 * num(({ const Value t191226[] = {Value(10.0)}; call(h4_85534, undefined, t191226, uint32_t(1)); }))))); }); double t191233 = (9.0 + (5.0 * num(({ const Value t191228[] = {Value(11.0)}; call(h4_85534, undefined, t191228, uint32_t(1)); })))); f14112(t191232, t191233, 0.0, made(SHAPE(2005), {Value(0.5), Value(less(({ const Value t191229[] = {Value(12.0)}; call(h4_85534, undefined, t191229, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t191230[] = {Value(12.0)}; call(h4_85534, undefined, t191230, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t191231[] = {Value(13.0)}; call(h4_85534, undefined, t191231, uint32_t(1)); }), Value(0.4), 0))}), h4_85534, K_85520, WALLS_85529, n3_85524, L3_85525, PAINTS2_85530, near13_85522); });
}
if (less(v_85602, Value(0.4), 1)) {
(void)({ const Value t191234 = K_85520; ({ const Value t191235[] = {({ Value t191237 = add(X_85521, Value(16.0)); add(t191237, Value((4.0 * num(({ const Value t191236[] = {Value(14.0)}; call(h4_85534, undefined, t191236, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t191238[] = {Value(15.0)}; call(h4_85534, undefined, t191238, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t191239[] = {Value(16.0)}; call(h4_85534, undefined, t191239, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t191234, NM(276), SITE(125384), t191235, uint32_t(4)); }); });
}
if (less(v_85602, Value(0.3), 0)) {
(void)({ Value t191241 = add(X_85521, Value(21.0)); double t191242 = (13.0 + (4.0 * num(({ const Value t191240[] = {Value(17.0)}; call(h4_85534, undefined, t191240, uint32_t(1)); })))); f14112(t191241, t191242, 1.0, made(SHAPE(2006), {Value(1.0)}), h4_85534, K_85520, WALLS_85529, n3_85524, L3_85525, PAINTS2_85530, near13_85522); });
}
if ((Jmod(num(n3_85524), 5.0) == 2.0)) {
(void)({ const Value t191243 = K_85520; ({ const Value t191244[] = {add(X_85521, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t191243, NM(3181), SITE(125385), t191244, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_85588 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r_85603 = 0.0;
for (; (r_85603 < 3.0); (r_85603 = (r_85603 + 1.0))) {
{ double i_85604 = 0.0;
for (; (i_85604 < 2.0); (i_85604 = (i_85604 + 1.0))) {
{
Value c2_85605 = element(CROP_85588, double(i32((num(({ const Value t191247[] = {Value(20.0), Value(r_85603), Value(i_85604)}; call(h4_85534, undefined, t191247, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_85603 == 0.0) && less(element(c2_85605, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t191248 = K_85520; ({ const Value t191249[] = {Value(({ double t191250 = (num(X_85521) - 3.6); (t191250 + (i_85604 * 17.0)); })), Value(({ double t191252 = (28.0 + (r_85603 * 13.0)); (t191252 + (2.0 * num(({ const Value t191251[] = {Value(21.0), Value(r_85603), Value(i_85604)}; call(h4_85534, undefined, t191251, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_85605, 0.0), ({ const Value t191253[] = {element(c2_85605, 1.0), Value((0.94 + (0.12 * num(({ const Value t191254[] = {Value(22.0), Value(r_85603), Value(i_85604)}; call(h4_85534, undefined, t191254, uint32_t(3)); })))))}; call(G.dim8_3573, undefined, t191253, uint32_t(2)); })}; invoke(t191248, NM(3182), SITE(125386), t191249, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t191255[] = {Value(23.0)}; call(h4_85534, undefined, t191255, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t191256 = K_85520; ({ const Value t191257[] = {add(X_85521, Value((26.0 * num(({ const Value t191258[] = {Value(24.0)}; call(h4_85534, undefined, t191258, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t191256, NM(276), SITE(125387), t191257, uint32_t(4)); }); });
}
}
}
if (less(X_85521, Value(330.0), 0)) {
{
for (Walk t191259(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t191259.next();) { Value a2_85606 = t191259.now();
{
(void)({ const Value t191260 = K_85520; ({ const Value t191261[] = {add(X_85521, a2_85606), Value(2.3)}; invoke(t191260, NM(53), SITE(125388), t191261, uint32_t(2)); }); });
double lean5_85607 = (0.3 * (num(({ const Value t191262[] = {Value(30.0), a2_85606}; call(h4_85534, undefined, t191262, uint32_t(2)); })) - 0.5));
(void)({ const Value t191263 = K_85520; ({ const Value t191264[] = {listed({listed({Value((num(add(X_85521, a2_85606)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_85521, a2_85606), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_85521, a2_85606), Value(0.04)), Value(lean5_85607)), Value((4.5 + (0.3 * num(({ const Value t191265 = K_85520; invoke(t191265, NM(152), SITE(125389), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_85521, a2_85606)) - 0.04) + lean5_85607)), Value(4.5), Value(2.3)})}), bam_85527}; invoke(t191263, NM(674), SITE(125390), t191264, uint32_t(2)); }); });
(void)({ const Value t191266 = K_85520; ({ const Value t191267[] = {listed({listed({add(X_85521, a2_85606), Value(0.0), Value(2.26)}), listed({add(X_85521, a2_85606), Value(0.0), Value(2.34)}), listed({add(add(X_85521, a2_85606), Value(lean5_85607)), Value(4.5), Value(2.34)}), listed({add(add(X_85521, a2_85606), Value(lean5_85607)), Value(4.5), Value(2.26)})}), ({ const Value t191268[] = {bam_85527, Value(0.8)}; call(G.dim8_3573, undefined, t191268, uint32_t(2)); })}; invoke(t191266, NM(674), SITE(125391), t191267, uint32_t(2)); }); });
if (less(({ const Value t191269[] = {Value(31.0), a2_85606}; call(h4_85534, undefined, t191269, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t191270 = K_85520; ({ const Value t191271[] = {add(X_85521, a2_85606), add(add(X_85521, a2_85606), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t191272 = K_85520; invoke(t191272, NM(152), SITE(125392), nullptr, uint32_t(0)); })))))}; invoke(t191270, NM(3174), SITE(125393), t191271, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_85524), 2.0) == 0.0)) {
(void)({ const Value t191273 = K_85520; ({ const Value t191274[] = {Value((num(X_85521) - 2.6)), Value(2.9)}; invoke(t191273, NM(3170), SITE(125394), t191274, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_85524), 3.0) == 1.0)) {
(void)({ const Value t191275 = K_85520; ({ const Value t191276[] = {add(X_85521, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t191277 = K_85520; ({ const Value t191278[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_3574, NM(347), SITE(125395)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t191277, NM(946), SITE(125396), t191278, uint32_t(1)); }); })}; invoke(t191275, NM(3171), SITE(125397), t191276, uint32_t(4)); }); });
}
if ((Jmod(num(n3_85524), 3.0) == 2.0)) {
(void)({ const Value t191279 = K_85520; ({ const Value t191280[] = {Value((num(X_85521) - 2.2)), Value(2.4), Value(4.4)}; invoke(t191279, NM(3177), SITE(125398), t191280, uint32_t(3)); }); });
}
double E2_85538 = (-0.62);
if (L3_85525) {
{
if (equal(n3_85524, Value(0.0))) {
{
(void)({ const Value t191281 = K_85520; ({ const Value t191282[] = {add(X_85521, Value(13.2)), Value((E2_85538 - 0.3)), element(CHAIR_85531, 0.0), Value(0.0)}; invoke(t191281, NM(567), SITE(125399), t191282, uint32_t(4)); }); });
}
}
if (equal(n3_85524, Value(1.0))) {
{
(void)({ const Value t191283 = K_85520; ({ const Value t191284[] = {add(X_85521, Value(1.2)), Value((E2_85538 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t191283, NM(1799), SITE(125400), t191284, uint32_t(4)); }); });
(void)({ const Value t191285 = K_85520; ({ const Value t191286[] = {add(X_85521, Value(15.0)), add(X_85521, Value(15.5)), Value(E2_85538), Value((E2_85538 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t191285, NM(107), SITE(125401), t191286, uint32_t(7)); }); });
}
}
if (equal(n3_85524, Value(2.0))) {
{
(void)({ const Value t191287 = K_85520; ({ const Value t191288[] = {add(X_85521, Value(6.0)), Value((E2_85538 - 0.3)), Value(0.9)}; invoke(t191287, NM(2619), SITE(125402), t191288, uint32_t(3)); }); });
(void)({ const Value t191289 = K_85520; ({ const Value t191290[] = {add(X_85521, Value(20.0)), Value((E2_85538 - 0.2)), element(CHAIR_85531, 1.0), Value(0.0)}; invoke(t191289, NM(567), SITE(125403), t191290, uint32_t(4)); }); });
}
}
if (equal(n3_85524, Value(4.0))) {
(void)({ const Value t191291 = K_85520; ({ const Value t191292[] = {add(X_85521, Value(9.0)), Value((E2_85538 - 0.2)), element(CHAIR_85531, 3.0), Value(0.0)}; invoke(t191291, NM(567), SITE(125404), t191292, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_85524, Value(0.0))) {
{
(void)({ const Value t191293 = K_85520; ({ const Value t191294[] = {add(X_85521, Value(7.2)), add(X_85521, Value(7.6)), Value((E2_85538 + 0.1)), Value((E2_85538 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t191293, NM(107), SITE(125405), t191294, uint32_t(7)); }); });
(void)({ const Value t191295 = K_85520; ({ const Value t191296[] = {add(X_85521, Value(7.24)), add(X_85521, Value(7.56)), Value(0.36), Value(0.4), Value((E2_85538 + 0.12)), ({ const Value t191297[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim8_3573, undefined, t191297, uint32_t(2)); })}; invoke(t191295, NM(356), SITE(125406), t191296, uint32_t(6)); }); });
}
}
if (equal(n3_85524, Value(1.0))) {
{
(void)({ const Value t191298 = K_85520; ({ const Value t191299[] = {add(X_85521, Value(7.0)), Value((E2_85538 - 0.1)), element(CHAIR_85531, 2.0), Value(0.0)}; invoke(t191298, NM(567), SITE(125407), t191299, uint32_t(4)); }); });
(void)({ const Value t191300 = K_85520; ({ const Value t191301[] = {add(X_85521, Value(21.0)), Value((E2_85538 - 0.2)), Value(1.0)}; invoke(t191300, NM(2619), SITE(125408), t191301, uint32_t(3)); }); });
}
}
if (equal(n3_85524, Value(2.0))) {
(void)({ const Value t191302 = K_85520; ({ const Value t191303[] = {add(X_85521, Value(11.0)), Value(E2_85538), Value(2.0), Value((E2_85538 + 0.75))}; invoke(t191302, NM(3178), SITE(125409), t191303, uint32_t(4)); }); });
}
if (equal(n3_85524, Value(3.0))) {
(void)({ const Value t191304 = K_85520; ({ const Value t191305[] = {add(X_85521, Value(8.0)), Value((E2_85538 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t191304, NM(1799), SITE(125410), t191305, uint32_t(4)); }); });
}
}
}
if ((less(near13_85522, Value(0.1), 1) && less(n3_85524, Value(1.0), 1))) {
{
Value a2_85608 = add(X_85521, Value((22.0 * num(({ const Value t191306[] = {Value(40.0)}; call(h4_85534, undefined, t191306, uint32_t(1)); })))));
if (f14094(a2_85608, add(a2_85608, Value(1.0)), g_85532)) {
{
(void)({ const Value t191307 = K_85520; ({ const Value t191308[] = {a2_85608, Value(0.8)}; invoke(t191307, NM(53), SITE(125411), t191308, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_85524)) & i32(1.0)))) {
{
(void)({ const Value t191309 = K_85520; ({ const Value t191310[] = {a2_85608, add(a2_85608, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t191309, NM(356), SITE(125412), t191310, uint32_t(6)); }); });
(void)({ const Value t191311 = K_85520; ({ const Value t191312[] = {add(a2_85608, Value(0.06)), add(a2_85608, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t191313[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim8_3573, undefined, t191313, uint32_t(2)); })}; invoke(t191311, NM(356), SITE(125413), t191312, uint32_t(6)); }); });
}
} else {
(void)({ const Value t191314 = K_85520; ({ const Value t191315[] = {a2_85608, add(a2_85608, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t191314, NM(107), SITE(125414), t191315, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// ridge7 109067
Value w14138(const Call& c) { Globals& G = *now_; (void)c;     Value sd_85739 = c[0]; Value k_85740 = c[1]; Value x_85741 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t191793[] = {sd_85739, k_85740, x_85741}; call(G.noise_229, undefined, t191793, uint32_t(3)); })))));
}
// shine4 109167
Value w14143(const Call& c) { (void)c;     Value c2_85750 = c[0]; 
return ({ const Value t191798 = c2_85750; !truthy(t191798) ? t191798 : listed({Value(Jmin(1.0, (num(element(c2_85750, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_85750, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_85750, 2.0)) / 262.0)))}); });
}
// tools 109239
Value w14146(const Call& c) { (void)c;     Value sc_85755 = c[0]; Value L3_85756 = c[1]; Value at15_85757 = c[2]; Value out10_85758 = c[3]; 
Value a2_85759 = Value(function(w14147, "a2", 3, {sc_85755, out10_85758, at15_85757}, 2)); Value up6_85760 = Value(function(w14148, "up6", 2, {sc_85755, out10_85758}, 2));
return made(SHAPE(2014), {a2_85759, up6_85760, Value(function(w14150, "flat", 5, {L3_85756, a2_85759, sc_85755, out10_85758, at15_85757}, 2)), Value(function(w14151, "box", 7, {L3_85756, a2_85759, sc_85755, out10_85758, at15_85757}, 2))});
}
// mixc10 109842
Value w14198(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86003 = c[0]; Value b_86004 = c[1]; Value t_86005 = c[2]; 
return listed({({ const Value t192257[] = {element(a2_86003, 0.0), element(b_86004, 0.0), t_86005}; call(G.mix3_225, undefined, t192257, uint32_t(3)); }), ({ const Value t192258[] = {element(a2_86003, 1.0), element(b_86004, 1.0), t_86005}; call(G.mix3_225, undefined, t192258, uint32_t(3)); }), ({ const Value t192259[] = {element(a2_86003, 2.0), element(b_86004, 2.0), t_86005}; call(G.mix3_225, undefined, t192259, uint32_t(3)); })});
}
// function 110180
Value w14271(const Call& c) { (void)c;   const double last4_86344 = num(c.fn->held_()[0]);  Value v_86349 = c[0]; 
return Value(less(v_86349, Value((last4_86344 - 30.0)), 0));
}
// function 110182
Value w14278(const Call& c) { Globals& G = *now_; (void)c;   const Value R4_86354 = c.fn->held_()[0]; const Value i_86359 = c.fn->held_()[1]; const Value lats_86345 = c.fn->held_()[2]; const Value l_86343 = c.fn->held_()[3]; const Value h4_86327 = c.fn->held_()[4]; const Value s2_86358 = c.fn->held_()[5]; const Value side7_86353 = c.fn->held_()[6]; const Value base10_86341 = c.fn->held_()[7];  Value v_86360 = c[0]; Value j_86361 = c[1]; 
Value p_86362 = element(R4_86354, i_86359); double up6_86363 = (truthy(j_86361) ? std::fabs(({ double t192971 = ({ Value t192968 = element(p_86362, ({ Value t192967 = add(j_86361, Value(1.0)); Jmin(num(t192967), (num(lengthOf(lats_86345, SITE(126473))) - 1.0)); })); (num(t192968) - num(element(p_86362, (num(j_86361) - 1.0)))); }); (t192971 / ({ Value t192970 = element(lats_86345, ({ Value t192969 = add(j_86361, Value(1.0)); Jmin(num(t192969), (num(lengthOf(lats_86345, SITE(126474))) - 1.0)); })); (num(t192970) - num(element(lats_86345, (num(j_86361) - 1.0)))); })); })) : 0.1); double i0_86364 = Jmax(0.0, (num(i_86359) - 1.0)); double i1_86365 = ({ double t192972 = (num(lengthOf(l_86343, SITE(126475))) - 1.0); Jmin(t192972, num(add(i_86359, Value(1.0)))); }); double al_86366 = ({ double t192975 = ({ Value t192973 = element(element(R4_86354, i1_86365), j_86361); (num(t192973) - num(element(element(R4_86354, i0_86364), j_86361))); }); (t192975 / Jmax(0.5, ({ Value t192974 = element(l_86343, i1_86365); (num(t192974) - num(element(l_86343, i0_86364))); }))); }); Value sh3_86367 = ({ const Value t192976[] = {Value((({ double t192981 = (((0.96 - (0.2 * up6_86363)) - ((0.16 * al_86366) * ((al_86366 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t192977[] = {get(h4_86327, NM(131), SITE(126476)), Value(72.0), Value((({ double t192978 = (num(s2_86358) / 70.0); (t192978 + ((num(side7_86353) * num(v_86360)) / 40.0)); }) + 90.0))}; call(G.noise_229, undefined, t192977, uint32_t(3)); })))); (t192981 + (0.1 * num(({ const Value t192979[] = {get(h4_86327, NM(131), SITE(126477)), Value(74.0), Value((({ double t192980 = (num(s2_86358) / 19.0); (t192980 + ((num(side7_86353) * num(v_86360)) / 13.0)); }) + 400.0))}; call(G.noise_229, undefined, t192979, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_224, undefined, t192976, uint32_t(3)); });
return ({ const Value t192982[] = {base10_86341, sh3_86367}; call(G.dim10_3671, undefined, t192982, uint32_t(2)); });
}
// function 110448
Value w14339(const Call& c) { (void)c;   const Value side7_86740 = c.fn->held_()[0]; const Value stopNear_86735 = c.fn->held_()[1]; const Value q2_86752 = c.fn->held_()[2];  Value a2_86753 = c[0]; Value b_86754 = c[1]; 
return (truthy(({ const Value t193355 = ({ const bool t193354 = less(side7_86740, Value(0.0), 1); !t193354 ? Value(t193354) : ({ const Value t193353 = ({ const Value t193351[] = {get(a2_86753, NM(77), SITE(126660))}; call(stopNear_86735, undefined, t193351, uint32_t(1)); }); truthy(t193353) ? t193353 : ({ const Value t193352[] = {get(b_86754, NM(77), SITE(126661))}; call(stopNear_86735, undefined, t193352, uint32_t(1)); }); }); }); !truthy(t193355) ? t193355 : Value(false); })) ? null : q2_86752);
}
// avenue 110581
Value w14389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 110777
Value w14432(const Call& c) { (void)c;     Value d_87160 = c[0]; 
return Value(!equal(get(d_87160, NM(277), SITE(127113)), Value(false)));
}
// lean2 111438
Value w14491(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87478 = c[0]; Value y_87479 = c[1]; 
return (equal(get(s2_87478, NM(56), SITE(127583)), TX(672)) ? ({ Value t194380 = get(s2_87478, NM(121), SITE(127565)); add(t194380, Value(({ Value t194379 = ({ const Value t194375[] = {Value(({ double t194376 = (num(y_87479) - num(get(s2_87478, NM(239), SITE(127566)))); (t194376 / num(get(s2_87478, NM(197), SITE(127567)))); }))}; call(G.clamp4_224, undefined, t194375, uint32_t(1)); }); (num(t194379) * num(({ const Value t194377[] = {Value((({ Value t194378 = get(s2_87478, NM(4), SITE(127568)); (num(t194378) - num(get(s2_87478, NM(13), SITE(127569)))); }) / 2.0)), Value(0.0), Value((num(get(s2_87478, NM(887), SITE(127570))) / 2.0))}; call(G.clamp4_224, undefined, t194377, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t194386 = ({ const Value t194385 = get(s2_87478, NM(264), SITE(127578)); !truthy(t194385) ? t194385 : Value(!equal(get(get(s2_87478, NM(264), SITE(127579)), NM(56), SITE(127580)), TX(1905))); }); !truthy(t194386) ? t194386 : Value(less(y_87479, get(get(s2_87478, NM(264), SITE(127581)), NM(239), SITE(127582)), 1)); })) ? ({ Value t194384 = get(s2_87478, NM(121), SITE(127571)); add(t194384, Value((({ Value t194383 = ({ const Value t194381[] = {Value(({ double t194382 = (num(y_87479) - num(get(get(s2_87478, NM(264), SITE(127572)), NM(239), SITE(127573)))); (t194382 / num(get(get(s2_87478, NM(264), SITE(127574)), NM(197), SITE(127575)))); }))}; call(G.clamp4_224, undefined, t194381, uint32_t(1)); }); (num(t194383) * num(get(s2_87478, NM(887), SITE(127576)))); }) / 2.0))); }) : get(s2_87478, NM(121), SITE(127577))));
}
// MID 112447
Value w14524(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3797);
}
// sheet 114962
Value w14682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88190 = c[0]; Value side7_88191 = c[1]; Value o_88192 = c[2]; Value X_88193 = c[3]; 
double d_88194 = (num(o_88192) - num((less(side7_88191, Value(0.0), 0) ? get(p_88190, NM(1688), SITE(128812)) : get(p_88190, NM(1689), SITE(128813))))); double k_88195 = std::floor((num(X_88193) / G.PIECE_3850)); Value D10_88196 = ({ const Value t196023 = self; ({ const Value t196024[] = {Value(k_88195)}; invoke(t196023, NM(3245), SITE(128814), t196024, uint32_t(1)); }); }); double N8_88197 = (num(lengthOf(D10_88196, SITE(128815))) - 1.0);
if (((d_88194 <= 0.0) || less(Value(d_88194), element(D10_88196, N8_88197), 3))) {
{
Value q2_88217 = (equal(X_88193, get(p_88190, NM(77), SITE(128816))) ? p_88190 : ({ Obj* t196025 = object(2); copyInto(t196025, p_88190); t196025->put(NM(77), X_88193); Value{t196025}; }));
return ({ const Value t196026 = self; ({ const Value t196027[] = {q2_88217, side7_88191, o_88192, ({ const Value t196028 = self; ({ const Value t196029[] = {p_88190, Value((num(side7_88191) * num(o_88192)))}; invoke(t196028, NM(1697), SITE(128817), t196029, uint32_t(2)); }); })}; invoke(t196026, NM(789), SITE(128818), t196027, uint32_t(4)); }); });
}
}
Value l_88198 = ({ const Value t196030 = self; ({ const Value t196031[] = {Value(k_88195)}; invoke(t196030, NM(3247), SITE(128819), t196031, uint32_t(1)); }); });
double i_88199 = 0.0; double e_88200 = (num(lengthOf(l_88198, SITE(128820))) - 1.0);
while ((({ double t196032 = e_88200; (t196032 - i_88199); }) > 1.0)) {
{
double m3_88218 = double(i32(({ double t196033 = i_88199; (t196033 + e_88200); })) >> (u32(1.0) & 31));
if (less(get(element(l_88198, m3_88218), NM(77), SITE(128821)), X_88193, 2)) {
(void)(i_88199 = m3_88218);
} else {
(void)(e_88200 = m3_88218);
}
}
}
Box* A3_88201 = box(element(l_88198, i_88199)); Box* B13_88202 = box(element(l_88198, (i_88199 + 1.0)));
double n3_88203 = (less(side7_88191, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_88204 = ({ const Value t196036 = ({ const Value t196034 = get(A3_88201->v, NM(1084), SITE(128822)); truthy(t196034) ? t196034 : get(B13_88202->v, NM(1084), SITE(128823)); }); !truthy(t196036) ? t196036 : Value(less(Value(d_88194), element(D10_88196, ({ const Value t196035[] = {D10_88196}; call(G.outer_3859, undefined, t196035, uint32_t(1)); })), 1)); });
if (truthy(wide4_88204)) {
{
(void)(A3_88201->v = ({ const Value t196037 = get(A3_88201->v, NM(1084), SITE(128824)); truthy(t196037) ? t196037 : A3_88201->v; }));
(void)(B13_88202->v = ({ const Value t196038 = get(B13_88202->v, NM(654), SITE(128825)); truthy(t196038) ? t196038 : B13_88202->v; }));
}
}
Value u_88205 = ({ const Value t196039[] = {Value(({ double t196041 = (num(X_88193) - num(get(A3_88201->v, NM(77), SITE(128826)))); (t196041 / ({ Value t196040 = get(B13_88202->v, NM(77), SITE(128827)); (num(t196040) - num(get(A3_88201->v, NM(77), SITE(128828)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t196039, uint32_t(3)); }); double r_88206 = std::fabs(num(({ const Value t196042[] = {p_88190, Value((num(side7_88191) * num(o_88192)))}; call(G.bow2_3389, undefined, t196042, uint32_t(2)); }))); Value at15_88207 = Value(function(w14683, "at15", 1, {Value(reinterpret_cast<uint64_t>(A3_88201), 0), side7_88191, Value(reinterpret_cast<uint64_t>(B13_88202), 0), Value(n3_88203), u_88205, self}, 2));
double j_88208 = (N8_88197 - 1.0);
while (((j_88208 > 0.0) && less(element(D10_88196, j_88208), Value(d_88194), 1))) {
(j_88208 = (j_88208 - 1.0));
}
while (((j_88208 > 0.0) && less(({ const Value t196043[] = {Value(j_88208)}; call(at15_88207, undefined, t196043, uint32_t(1)); }), Value(r_88206), 1))) {
(j_88208 = (j_88208 - 1.0));
}
while (((j_88208 < (N8_88197 - 1.0)) && less(({ const Value t196044[] = {Value((j_88208 + 1.0))}; call(at15_88207, undefined, t196044, uint32_t(1)); }), Value(r_88206), 0))) {
(j_88208 = (j_88208 + 1.0));
}
Value r0_88209 = ({ const Value t196045[] = {Value(j_88208)}; call(at15_88207, undefined, t196045, uint32_t(1)); }); Value r12_88210 = ({ const Value t196046[] = {Value((j_88208 + 1.0))}; call(at15_88207, undefined, t196046, uint32_t(1)); }); Value v_88211 = (((num(r12_88210) - num(r0_88209)) > 0.01) ? ({ const Value t196047[] = {Value(({ double t196048 = (r_88206 - num(r0_88209)); (t196048 / (num(r12_88210) - num(r0_88209))); })), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t196047, uint32_t(3)); }) : Value(0.0)); Value a2_88212 = ({ Value t196049 = element(get(A3_88201->v, NM(197), SITE(128829)), n3_88203); element(t196049, j_88208); }); Value c2_88213 = ({ Value t196050 = element(get(B13_88202->v, NM(197), SITE(128830)), n3_88203); element(t196050, (j_88208 + 1.0)); }); Value f3_88214 = ({ Value t196051 = element(get(A3_88201->v, NM(197), SITE(128831)), n3_88203); element(t196051, (j_88208 + 1.0)); }); Value b_88215 = ({ Value t196052 = element(get(B13_88202->v, NM(197), SITE(128832)), n3_88203); element(t196052, j_88208); });
Value C6_88216 = get(self, NM(1626), SITE(128833));
(void)({ const Value t196053 = A3_88201->v; set(C6_88216, NM(120), t196053, SITE(128834)); t196053; });
(void)({ const Value t196054 = B13_88202->v; set(C6_88216, NM(121), t196054, SITE(128835)); t196054; });
(void)({ const double t196055 = j_88208; set(C6_88216, NM(371), Value(t196055), SITE(128836)); t196055; });
(void)({ const Value t196056 = u_88205; set(C6_88216, NM(878), t196056, SITE(128837)); t196056; });
(void)({ const Value t196057 = v_88211; set(C6_88216, NM(182), t196057, SITE(128838)); t196057; });
if (truthy(({ const Value t196060 = wide4_88204; !truthy(t196060) ? t196060 : Value(({ double t196059 = j_88208; equal(Value(t196059), ({ const Value t196058[] = {D10_88196}; call(G.outer_3859, undefined, t196058, uint32_t(1)); })); })); }))) {
{
double m3_88220 = ({ double t196068 = ({ Value t196066 = get(element(l_88198, double(i32(num(({ Value t196065 = ({ const Value t196061 = l_88198; ({ const Value t196062[] = {A3_88201->v}; invoke(t196061, NM(372), SITE(128839), t196062, uint32_t(1)); }); }); add(t196065, ({ const Value t196063 = l_88198; ({ const Value t196064[] = {B13_88202->v}; invoke(t196063, NM(372), SITE(128840), t196064, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(77), SITE(128841)); (num(t196066) - num(get(A3_88201->v, NM(77), SITE(128842)))); }); (t196068 / ({ Value t196067 = get(B13_88202->v, NM(77), SITE(128843)); (num(t196067) - num(get(A3_88201->v, NM(77), SITE(128844)))); })); });
if (less(u_88205, Value((m3_88220 * (1.0 - num(v_88211)))), 2)) {
return ({ Value t196069 = add(a2_88212, Value((num(v_88211) * (num(f3_88214) - num(a2_88212))))); add(t196069, Value((num(u_88205) * (num(b_88215) - num(a2_88212))))); });
}
if (less(u_88205, Value((m3_88220 + ((1.0 - m3_88220) * num(v_88211)))), 3)) {
return Value(({ Value t196071 = add(b_88215, Value((num(v_88211) * (num(c2_88213) - num(b_88215))))); (num(t196071) - ({ double t196070 = (1.0 - num(u_88205)); (t196070 * (num(b_88215) - num(a2_88212))); })); }));
}
double w_88221 = (num(u_88205) - ((1.0 - num(v_88211)) * m3_88220));
return Value(({ double t196075 = ({ double t196074 = ({ double t196073 = (1.0 - num(v_88211)); (t196073 * num(({ const Value t196072[] = {a2_88212, b_88215, Value(m3_88220)}; call(G.mix3_225, undefined, t196072, uint32_t(3)); }))); }); (t196074 + (w_88221 * num(c2_88213))); }); (t196075 + ((num(v_88211) - w_88221) * num(f3_88214))); }));
}
}
return (less(side7_88191, Value(0.0), 1) ? (less(v_88211, u_88205, 1) ? ({ Value t196076 = add(a2_88212, Value((num(v_88211) * (num(f3_88214) - num(a2_88212))))); add(t196076, Value((num(u_88205) * (num(c2_88213) - num(f3_88214))))); }) : ({ Value t196077 = add(a2_88212, Value((num(u_88205) * (num(b_88215) - num(a2_88212))))); add(t196077, Value((num(v_88211) * (num(c2_88213) - num(b_88215))))); })) : (less(add(u_88205, v_88211), Value(1.0), 0) ? ({ Value t196078 = add(a2_88212, Value((num(u_88205) * (num(b_88215) - num(a2_88212))))); add(t196078, Value((num(v_88211) * (num(f3_88214) - num(a2_88212))))); }) : ({ Value t196081 = add(c2_88213, Value(({ double t196079 = (1.0 - num(u_88205)); (t196079 * (num(f3_88214) - num(c2_88213))); }))); add(t196081, Value(({ double t196080 = (1.0 - num(v_88211)); (t196080 * (num(b_88215) - num(c2_88213))); }))); })));
}
// function 115667
Value w14810(const Call& c) { (void)c;   const Value X_88853 = c.fn->held_()[0];  Value q2_88857 = c[0]; 
return Value((less(X_88853, Value((num(get(q2_88857, NM(120), SITE(130014))) - 5.0)), 1) && less(X_88853, add(get(q2_88857, NM(121), SITE(130015)), Value(5.0)), 0)));
}
// work 116023
Value w14876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89281 = c[0]; Value most_89282 = c[1]; Value t198103 = c[2]; if (t198103.undef()) t198103 = Value(7.0); Value budget_89283 = t198103; Value t198104 = c[3]; if (t198104.undef()) t198104 = Value(0.0); Value lead_89284 = t198104; 
Value t0_89285 = ({ const Value t198105 = global(NM(1058), SITE(130666)); invoke(t198105, NM(966), SITE(130667), nullptr, uint32_t(0)); });
Value n3_89286 = ({ const Value t198106 = get(self, NM(146), SITE(130668)); ({ const Value t198107[] = {Value(8.0)}; invoke(t198106, NM(1443), SITE(130669), t198107, uint32_t(1)); }); });
if (truthy(get(self, NM(340), SITE(130670)))) {
{
(void)(n3_89286 = ({ Value t198110 = n3_89286; add(t198110, ({ const Value t198108 = get(self, NM(340), SITE(130671)); ({ const Value t198109[] = {self, s2_89281, Value((num(budget_89283) * 0.7))}; invoke(t198108, NM(1216), SITE(130672), t198109, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t198111 = global(NM(1058), SITE(130673)); invoke(t198111, NM(966), SITE(130674), nullptr, uint32_t(0)); })) - num(t0_89285))), budget_89283, 1)) {
return n3_89286;
}
}
}
for (Walk t198112(({ const Value t198113 = get(self, NM(212), SITE(130675)); invoke(t198113, NM(1319), SITE(130676), nullptr, uint32_t(0)); })); t198112.next();) { Value q2_89288 = t198112.now();
if ((((!truthy(get(q2_89288, NM(2332), SITE(130677))) && !truthy(({ const Value t198115 = get(get(self, NM(4), SITE(130678)), NM(117), SITE(130679)); !truthy(t198115) ? t198115 : ({ const Value t198114[] = {get(self, NM(4), SITE(130680)), add(get(q2_89288, NM(77), SITE(130681)), Value(50.0))}; call(G.near11_3806, undefined, t198114, uint32_t(2)); }); }))) && ({ Value t198117 = ({ Value t198116 = get(q2_89288, NM(77), SITE(130682)); add(t198116, Value(G.PIECE_3850)); }); less(t198117, Value(((num(s2_89281) - 10.0) + Jmin(0.0, num(lead_89284)))), 1); })) && ((num(get(q2_89288, NM(77), SITE(130683))) - num(s2_89281)) < (330.0 + Jmax(0.0, num(lead_89284)))))) {
{
(void)({ const bool t198118 = true; set(q2_89288, NM(2332), Value(t198118), SITE(130684)); t198118; });
(void)({ const Value t198119 = get(self, NM(859), SITE(130685)); ({ const Value t198120[] = {self, q2_89288, G.NEARD_3864, made(SHAPE(2076), {({ const Value t198123 = ({ const Value t198121 = get(q2_89288, NM(74), SITE(130686)); ({ const Value t198122[] = {Value(function(w14877, "", 1, {}, 2))}; invoke(t198121, NM(52), SITE(130687), t198122, uint32_t(1)); }); }); ({ const Value t198124[] = {(truthy(get(self, NM(340), SITE(130692))) ? ({ const Value t198125 = get(self, NM(340), SITE(130688)); ({ const Value t198126[] = {get(q2_89288, NM(77), SITE(130689)), add(get(q2_89288, NM(77), SITE(130690)), Value(100.0))}; invoke(t198125, NM(2332), SITE(130691), t198126, uint32_t(2)); }); }) : Value(array()))}; invoke(t198123, NM(402), SITE(130693), t198124, uint32_t(1)); }); }), ({ const Value t198127 = get(q2_89288, NM(74), SITE(130694)); ({ const Value t198128[] = {Value(function(w14878, "", 1, {}, 2))}; invoke(t198127, NM(52), SITE(130695), t198128, uint32_t(1)); }); }), ({ const Value t198129 = get(q2_89288, NM(74), SITE(130696)); ({ const Value t198130[] = {Value(function(w14879, "", 1, {}, 2))}; invoke(t198129, NM(52), SITE(130697), t198130, uint32_t(1)); }); })})}; invoke(t198119, NM(1059), SITE(130698), t198120, uint32_t(4)); }); });
if ((less((n3_89286 = Value((num(n3_89286) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t198131 = global(NM(1058), SITE(130699)); invoke(t198131, NM(966), SITE(130700), nullptr, uint32_t(0)); })) - num(t0_89285))), budget_89283, 1))) {
return n3_89286;
}
}
}
}
Value all6_89287 = Value(array());
for (Walk t198132(({ const Value t198133 = get(self, NM(212), SITE(130701)); invoke(t198133, NM(1319), SITE(130702), nullptr, uint32_t(0)); })); t198132.next();) { Value q2_89292 = t198132.now();
for (Walk t198134(get(q2_89292, NM(456), SITE(130703))); t198134.next();) { Value i_89293 = t198134.now();
{
if (truthy(get(i_89293, NM(1785), SITE(130704)))) {
continue;
}
double d_89294 = (num(get(i_89293, NM(108), SITE(130705))) - num(s2_89281)); Value want_89295 = (truthy(({ Value t198137; t198137 = ({ const Value t198138 = get(i_89293, NM(1720), SITE(130709)); if (t198138.none()) goto L198136; get(t198138, NM(2870), SITE(130710)); }); L198136: t198137; })) ? get(i_89293, NM(438), SITE(130706)) : ({ const Value t198135[] = {Value(Jmax(num((equal(get(i_89293, NM(56), SITE(130708)), TX(702)) ? get(i_89293, NM(133), SITE(130707)) : Value(0.0))), (d_89294 - Jmax(0.0, num(lead_89284)))))}; call(G.levelAt_3862, undefined, t198135, uint32_t(1)); }));
if (truthy(({ const bool t198142 = (d_89294 < Jmin((-60.0), num(lead_89284))); t198142 ? Value(t198142) : ({ const Value t198141 = ({ const Value t198139 = get(i_89293, NM(885), SITE(130711)); !truthy(t198139) ? t198139 : Value(less(get(i_89293, NM(438), SITE(130712)), want_89295, 3)); }); !truthy(t198141) ? t198141 : Value(!truthy(({ const Value t198140 = get(i_89293, NM(81), SITE(130713)); !truthy(t198140) ? t198140 : Value((d_89294 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t198143 = all6_89287; ({ const Value t198144[] = {listed({Value(({ double t198147 = (truthy(get(i_89293, NM(885), SITE(130716))) ? (less(get(i_89293, NM(438), SITE(130714)), want_89295, 0) ? 300.0 : 2500.0) : ({ double t198145 = (equal(get(i_89293, NM(56), SITE(130715)), TX(8924)) ? 60.0 : 0.0); (t198145 + (((d_89294 < 0.0) && less(lead_89284, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t198147 + (std::fabs(d_89294) * (truthy(({ const Value t198146 = get(i_89293, NM(885), SITE(130717)); !truthy(t198146) ? t198146 : Value(less(get(i_89293, NM(438), SITE(130718)), want_89295, 0)); })) ? 0.5 : 1.0))); })), i_89293, q2_89292, (truthy(get(i_89293, NM(885), SITE(130720))) ? Value(Jmax(num(want_89295), num(get(i_89293, NM(438), SITE(130719))))) : want_89295)})}; invoke(t198143, NM(2), SITE(130721), t198144, uint32_t(1)); }); });
}
}
}
(void)({ const Value t198148 = all6_89287; ({ const Value t198149[] = {Value(function(w14880, "", 2, {}, 2))}; invoke(t198148, NM(67), SITE(130722), t198149, uint32_t(1)); }); });
for (Walk t198150(all6_89287); t198150.next();) { const Value t198151 = listOf(t198150.now()); Value i_89298 = element(t198151, 1.0); Value q2_89299 = element(t198151, 2.0); Value l_89300 = element(t198151, 3.0);
{
if ((less(n3_89286, most_89282, 3) || less(Value((num(({ const Value t198152 = global(NM(1058), SITE(130723)); invoke(t198152, NM(966), SITE(130724), nullptr, uint32_t(0)); })) - num(t0_89285))), budget_89283, 1))) {
break;
}
(void)({ const Value t198153 = self; ({ const Value t198154[] = {i_89298, q2_89299, l_89300}; invoke(t198153, NM(1365), SITE(130725), t198154, uint32_t(3)); }); });
(n3_89286 = Value((num(n3_89286) + 1.0)));
}
}
(void)({ const double t198156 = Jmax(0.0, ({ Value t198155 = lengthOf(all6_89287, SITE(130726)); (num(t198155) - num(n3_89286)); })); set(self, NM(1612), Value(t198156), SITE(130727)); t198156; });
return n3_89286;
}
// u 116526
double f14939(Value m3_89752, Value c2_89741) { 
return ({ double t199144 = (num(m3_89752) - num(get(c2_89741, NM(237), SITE(131913)))); (t199144 / ({ Value t199143 = get(c2_89741, NM(238), SITE(131914)); (num(t199143) - num(get(c2_89741, NM(237), SITE(131915)))); })); });
}
Value w14939(const Call& c) { (void)c; const Value c2_89741 = c.fn->held_()[0]; return Value(f14939(c[0], c2_89741)); }
// shell2 118483
Value w15051(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90278 = c[0]; 
Value d_90279 = ({ const Value t200383 = G.shells_3927; ({ const Value t200384[] = {s2_90278}; invoke(t200383, NM(191), SITE(133010), t200384, uint32_t(1)); }); });
if (!truthy(d_90279)) {
(void)({ const Value t200385 = G.shells_3927; ({ const Value t200386[] = {s2_90278, (d_90279 = add(add(TX(1694), ({ const Value t200395 = ({ const Value t200393 = ({ Arr* t200387 = array(2); spread(t200387, s2_90278); spread(t200387, ({ const Value t200391 = ({ const Value t200390 = ({ const Value t200388 = s2_90278; ({ const Value t200389[] = {Value(0.0), (truthy(element(element(s2_90278, (num(lengthOf(s2_90278, SITE(133011))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t200388, NM(226), SITE(133012), t200389, uint32_t(2)); }); }); invoke(t200390, NM(216), SITE(133013), nullptr, uint32_t(0)); }); ({ const Value t200392[] = {Value(function(w15052, "", 1, {}, 2))}; invoke(t200391, NM(16), SITE(133014), t200392, uint32_t(1)); }); })); Value{t200387}; }); ({ const Value t200394[] = {Value(function(w15053, "", 1, {}, 2))}; invoke(t200393, NM(16), SITE(133015), t200394, uint32_t(1)); }); }); ({ const Value t200396[] = {TX(2547)}; invoke(t200395, NM(17), SITE(133016), t200396, uint32_t(1)); }); })), TX(2548)))}; invoke(t200385, NM(194), SITE(133017), t200386, uint32_t(2)); }); });
}
return d_90279;
}
// wipe2 118574
Value w15061(const Call& c) { (void)c;     Value P15_90311 = c[0]; Value y_90312 = c[1]; Value l_90313 = c[2]; Value t200445 = c[3]; if (t200445.undef()) t200445 = Value(true); Value two8_90314 = t200445; 
(void)({ const Value t200446 = P15_90311; ({ const Value t200447[] = {glue({TX(1694), Value(((-num(l_90313)) * 0.1)), TX(1), y_90312, TX(2547), Value(((-num(l_90313)) * 0.96)), TX(1), add(y_90312, Value(4.0))}), Value(1.0), TX(1477), Value(0.9)}; invoke(t200446, NM(198), SITE(133044), t200447, uint32_t(4)); }); });
if (truthy(two8_90314)) {
(void)({ const Value t200448 = P15_90311; ({ const Value t200449[] = {glue({TX(1694), Value((num(l_90313) * 0.9)), TX(1), y_90312, TX(2547), Value((num(l_90313) * 0.12)), TX(1), add(y_90312, Value(4.4))}), Value(1.0), TX(1477), Value(0.9)}; invoke(t200448, NM(198), SITE(133045), t200449, uint32_t(4)); }); });
}
return undefined;
}
// back 118817
Value w15073(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90347 = c[0]; 
(void)({ const Value t200549[] = {P15_90347, TX(8955)}; call(G.line5_3946, undefined, t200549, uint32_t(2)); });
(void)({ const Value t200550 = P15_90347; ({ const Value t200551[] = {({ const Value t200552[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_3925, undefined, t200552, uint32_t(5)); }), TX(1470), Value(0.75)}; invoke(t200550, NM(196), SITE(133075), t200551, uint32_t(3)); }); });
(void)({ const Value t200553 = P15_90347; ({ const Value t200554[] = {({ const Value t200555[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_3925, undefined, t200555, uint32_t(5)); }), TX(2555)}; invoke(t200553, NM(196), SITE(133076), t200554, uint32_t(2)); }); });
(void)({ const Value t200556 = P15_90347; ({ const Value t200557[] = {({ const Value t200558[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3923, undefined, t200558, uint32_t(5)); }), TX(8930)}; invoke(t200556, NM(121), SITE(133077), t200557, uint32_t(2)); }); });
(void)({ const Value t200559[] = {P15_90347, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8956), Value(true), Value(2.4), TX(8930)}; call(G.lam_7076, undefined, t200559, uint32_t(6)); });
(void)({ const Value t200560 = P15_90347; ({ const Value t200561[] = {TX(1475), ({ const Value t200562[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3923, undefined, t200562, uint32_t(5)); })}; invoke(t200560, NM(272), SITE(133078), t200561, uint32_t(2)); }); });
(void)({ const Value t200563 = P15_90347; ({ const Value t200564[] = {({ const Value t200565[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3923, undefined, t200565, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t200563, NM(196), SITE(133079), t200564, uint32_t(3)); }); });
return undefined;
}
// back 118931
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90358 = c[0]; 
(void)({ const Value t200653 = P15_90358; ({ const Value t200654[] = {TX(8963), Value(0.5), TX(2550), Value(0.7)}; invoke(t200653, NM(198), SITE(133103), t200654, uint32_t(4)); }); });
(void)({ const Value t200655[] = {P15_90358, TX(8964)}; call(G.line5_3946, undefined, t200655, uint32_t(2)); });
(void)({ const Value t200656 = P15_90358; ({ const Value t200657[] = {({ const Value t200658[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_3925, undefined, t200658, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t200656, NM(196), SITE(133104), t200657, uint32_t(3)); }); });
(void)({ const Value t200659 = P15_90358; ({ const Value t200660[] = {({ const Value t200661[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3923, undefined, t200661, uint32_t(4)); }), TX(2555), Value(0.6)}; invoke(t200659, NM(196), SITE(133105), t200660, uint32_t(3)); }); });
(void)({ const Value t200662[] = {P15_90358, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8965), Value(false), Value(2.4)}; call(G.lam_7076, undefined, t200662, uint32_t(5)); });
(void)({ const Value t200663 = P15_90358; ({ const Value t200664[] = {TX(1475), ({ const Value t200665[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3923, undefined, t200665, uint32_t(5)); })}; invoke(t200663, NM(272), SITE(133106), t200664, uint32_t(2)); }); });
(void)({ const Value t200666 = P15_90358; ({ const Value t200667[] = {({ const Value t200668[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3923, undefined, t200668, uint32_t(5)); }), TX(8930)}; invoke(t200666, NM(121), SITE(133107), t200667, uint32_t(2)); }); });
return undefined;
}
// nose 118940
Value w15082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90359 = c[0]; 
(void)({ Value t200670 = ({ const Value t200669[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3922, undefined, t200669, uint32_t(4)); }); f4855(P15_90359, t200670, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t200671 = P15_90359; ({ const Value t200672[] = {({ const Value t200673[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3924, undefined, t200673, uint32_t(3)); }), Value(0.5), TX(2577), Value(0.7)}; invoke(t200671, NM(1855), SITE(133108), t200672, uint32_t(4)); }); });
(void)({ const Value t200674 = P15_90359; ({ const Value t200675[] = {TX(1905), ({ const Value t200676[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3922, undefined, t200676, uint32_t(4)); })}; invoke(t200674, NM(272), SITE(133109), t200675, uint32_t(2)); }); });
Value d_90360 = ({ const Value t200677[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_3925, undefined, t200677, uint32_t(7)); });
(void)({ const Value t200678[] = {P15_90359, d_90360, Value(55.0), Value(67.0)}; call(G.hole2_3948, undefined, t200678, uint32_t(4)); });
{ double x_90361 = 4.0;
for (; (x_90361 < 38.0); (void)(x_90361 = (x_90361 + 5.0))) {
(void)({ const Value t200680 = P15_90359; ({ const Value t200681[] = {glue({TX(1694), Value(x_90361), TX(8966), Value((x_90361 + 1.2)), TX(8967)}), Value(0.7), TX(2594), Value(0.6)}; invoke(t200680, NM(1855), SITE(133110), t200681, uint32_t(4)); }); });
} }
(void)({ const Value t200682 = P15_90359; ({ const Value t200683[] = {d_90360, Value(1.1), TX(2594), Value(0.85)}; invoke(t200682, NM(198), SITE(133111), t200683, uint32_t(4)); }); });
(void)({ const Value t200684[] = {P15_90359, ({ const Value t200685[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3925, undefined, t200685, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3948, undefined, t200684, uint32_t(4)); });
(void)({ const Value t200686 = P15_90359; ({ const Value t200687[] = {({ const Value t200688[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3924, undefined, t200688, uint32_t(4)); }), TX(1477)}; invoke(t200686, NM(121), SITE(133112), t200687, uint32_t(2)); }); });
(void)f4867(P15_90359, 70.0, 32.0, 3.4);
return undefined;
}
// lid 119672
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90508 = c[0]; 
(void)({ const Value t201422 = P15_90508; ({ const Value t201423[] = {({ const Value t201424[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3923, undefined, t201424, uint32_t(4)); }), TX(2607), Value(0.8)}; invoke(t201422, NM(196), SITE(133328), t201423, uint32_t(3)); }); });
return undefined;
}
// back 119730
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90518 = c[0]; 
(void)({ const Value t201503 = P15_90518; ({ const Value t201504[] = {TX(9026), Value(0.5), TX(2550), Value(0.6)}; invoke(t201503, NM(1855), SITE(133351), t201504, uint32_t(4)); }); });
(void)({ const Value t201505 = P15_90518; ({ const Value t201506[] = {TX(9027), Value(0.9), TX(2550), Value(0.7)}; invoke(t201505, NM(198), SITE(133352), t201506, uint32_t(4)); }); });
(void)({ const Value t201507 = P15_90518; ({ const Value t201508[] = {({ const Value t201509[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3923, undefined, t201509, uint32_t(5)); }), Value(0.8), TX(2550), Value(0.8)}; invoke(t201507, NM(198), SITE(133353), t201508, uint32_t(4)); }); });
for (Walk t201510(listed({Value(80.0), Value(116.0), Value(160.0)})); t201510.next();) { Value y_90519 = t201510.now();
(void)({ const Value t201511 = P15_90518; ({ const Value t201512[] = {({ const Value t201513[] = {Value((-50.0)), y_90519, Value((-40.0)), add(y_90519, Value(5.0)), Value(1.0)}; call(G.bx_3923, undefined, t201513, uint32_t(5)); }), TX(2555), Value(0.85)}; invoke(t201511, NM(196), SITE(133354), t201512, uint32_t(3)); }); });
}
(void)({ const Value t201514[] = {P15_90518, ({ const Value t201515[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3923, undefined, t201515, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one6_3966, undefined, t201514, uint32_t(5)); });
(void)({ const Value t201516[] = {P15_90518, ({ const Value t201517[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3923, undefined, t201517, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3965, undefined, t201516, uint32_t(5)); });
(void)({ const Value t201518[] = {P15_90518, Value(0.0), Value(108.0), Value(37.0), TX(2577)}; call(G.spare_3969, undefined, t201518, uint32_t(5)); });
(void)({ const Value t201519 = P15_90518; ({ const Value t201520[] = {({ const Value t201521[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3923, undefined, t201521, uint32_t(5)); }), TX(2555)}; invoke(t201519, NM(196), SITE(133355), t201520, uint32_t(2)); }); });
(void)({ const Value t201522[] = {P15_90518, Value(77.0), Value(4.8), listed({listed({TX(1905), Value(108.0)}), listed({TX(46), Value(94.0)})})}; call(G.discs_3985, undefined, t201522, uint32_t(4)); });
(void)({ const Value t201523 = P15_90518; ({ const Value t201524[] = {TX(2569), ({ const Value t201525[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3924, undefined, t201525, uint32_t(3)); })}; invoke(t201523, NM(272), SITE(133356), t201524, uint32_t(2)); }); });
(void)({ const Value t201526 = P15_90518; ({ const Value t201527[] = {({ const Value t201528[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3923, undefined, t201528, uint32_t(5)); }), TX(2555)}; invoke(t201526, NM(196), SITE(133357), t201527, uint32_t(2)); }); });
(void)({ const Value t201529 = P15_90518; ({ const Value t201530[] = {({ const Value t201531[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3923, undefined, t201531, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t201529, NM(251), SITE(133358), t201530, uint32_t(4)); }); });
(void)({ const Value t201532 = P15_90518; ({ const Value t201533[] = {({ const Value t201534[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3923, undefined, t201534, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201532, NM(121), SITE(133359), t201533, uint32_t(2)); }); });
(void)({ const Value t201535 = P15_90518; ({ const Value t201536[] = {({ const Value t201537[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3923, undefined, t201537, uint32_t(5)); }), TX(2576), Value(0.8)}; invoke(t201535, NM(196), SITE(133360), t201536, uint32_t(3)); }); });
(void)({ const Value t201538[] = {P15_90518, Value(70.0), TX(2572), Value((-56.0))}; call(G.plate5_7080, undefined, t201538, uint32_t(4)); });
(void)({ const Value t201539[] = {P15_90518, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3938, undefined, t201539, uint32_t(4)); });
return undefined;
}
// function 119802
Value w15144(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90524 = c.fn->held_()[0];   
return ({ const Value t201656 = P15_90524; ({ const Value t201657[] = {({ const Value t201658[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3923, undefined, t201658, uint32_t(4)); }), TX(1477), Value(0.34)}; invoke(t201656, NM(196), SITE(133394), t201657, uint32_t(3)); }); });
}
// function 120233
Value w15178(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90596 = c.fn->held_()[0];   
for (Walk t202143(listed({Value((-66.0)), Value((-34.0)), Value(14.0), Value(46.0)})); t202143.next();) { Value x_90598 = t202143.now();
(void)({ const Value t202144 = P15_90596; ({ const Value t202145[] = {({ const Value t202146[] = {x_90598, Value(210.0), add(x_90598, Value(22.0)), Value(246.0), Value(6.0)}; call(G.bx_3923, undefined, t202146, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t202144, NM(196), SITE(133530), t202145, uint32_t(3)); }); });
}
return undefined;
}
// nose 120504
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90635 = c[0]; 
(void)({ Value t202447 = ({ const Value t202446[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3922, undefined, t202446, uint32_t(4)); }); f4855(P15_90635, t202447, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t202448 = P15_90635; ({ const Value t202449[] = {TX(1905), ({ const Value t202450[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3923, undefined, t202450, uint32_t(5)); })}; invoke(t202448, NM(272), SITE(133612), t202449, uint32_t(2)); }); });
(void)({ const Value t202451 = P15_90635; ({ const Value t202452[] = {({ const Value t202453[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3923, undefined, t202453, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t202451, NM(198), SITE(133613), t202452, uint32_t(4)); }); });
(void)({ const Value t202454[] = {P15_90635, ({ const Value t202455[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3923, undefined, t202455, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3948, undefined, t202454, uint32_t(4)); });
(void)({ const Value t202456[] = {P15_90635, Value(38.0)}; call(G.keip_3994, undefined, t202456, uint32_t(2)); });
return undefined;
}
// nose 120546
Value w15208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90641 = c[0]; 
(void)({ Value t202498 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4875(P15_90641, t202498, TX(9), made(SHAPE(2106), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t202500 = ({ const Value t202499[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3922, undefined, t202499, uint32_t(4)); }); f4855(P15_90641, t202500, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t202501 = P15_90641; ({ const Value t202502[] = {TX(1905), ({ const Value t202503[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3923, undefined, t202503, uint32_t(5)); })}; invoke(t202501, NM(272), SITE(133625), t202502, uint32_t(2)); }); });
(void)({ const Value t202504 = P15_90641; ({ const Value t202505[] = {({ const Value t202506[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3923, undefined, t202506, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t202504, NM(198), SITE(133626), t202505, uint32_t(4)); }); });
(void)({ const Value t202507[] = {P15_90641, ({ const Value t202508[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3923, undefined, t202508, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3948, undefined, t202507, uint32_t(4)); });
(void)({ const Value t202509[] = {P15_90641, Value(34.0), Value(53.0), TX(2577), Value(73.0), Value(64.0)}; call(G.bump2_7079, undefined, t202509, uint32_t(6)); });
(void)({ const Value t202510[] = {P15_90641, Value(44.0)}; call(G.keip_3994, undefined, t202510, uint32_t(2)); });
return undefined;
}
// front 122340
Value w15338(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90995 = c[0]; 
Value sk_90996 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t204394 = P15_90995; ({ const Value t204395[] = {TX(9196), Value(10.4), sk_90996, Value(1.0)}; invoke(t204394, NM(198), SITE(134229), t204395, uint32_t(4)); }); });
(void)({ const Value t204396 = P15_90995; ({ const Value t204397[] = {TX(9197), Value(10.4), sk_90996, Value(1.0)}; invoke(t204396, NM(198), SITE(134230), t204397, uint32_t(4)); }); });
(void)({ const Value t204398 = P15_90995; ({ const Value t204399[] = {({ const Value t204400[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx_3923, undefined, t204400, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t204398, NM(196), SITE(134231), t204399, uint32_t(2)); }); });
(void)({ const Value t204401 = P15_90995; ({ const Value t204402[] = {({ const Value t204403[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3923, undefined, t204403, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t204401, NM(196), SITE(134232), t204402, uint32_t(2)); }); });
(void)({ const Value t204404 = P15_90995; ({ const Value t204405[] = {TX(9198), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t204404, NM(198), SITE(134233), t204405, uint32_t(4)); }); });
(void)({ const Value t204406 = P15_90995; ({ const Value t204407[] = {TX(9199), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t204406, NM(198), SITE(134234), t204407, uint32_t(4)); }); });
(void)({ const Value t204408[] = {P15_90995, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(1499)}; call(G.trunk2_4029, undefined, t204408, uint32_t(6)); });
(void)({ const Value t204409 = P15_90995; ({ const Value t204410[] = {TX(9200), Value(0.6), TX(1477), Value(0.6)}; invoke(t204409, NM(198), SITE(134235), t204410, uint32_t(4)); }); });
(void)({ const Value t204411[] = {P15_90995, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4023, undefined, t204411, uint32_t(4)); });
(void)({ const Value t204412 = P15_90995; ({ const Value t204413[] = {TX(9201), Value(2.2), TX(2607), Value(1.0)}; invoke(t204412, NM(1855), SITE(134236), t204413, uint32_t(4)); }); });
(void)({ const Value t204414 = P15_90995; ({ const Value t204415[] = {TX(9202), Value(3.6), TX(2607), Value(1.0)}; invoke(t204414, NM(198), SITE(134237), t204415, uint32_t(4)); }); });
(void)({ const Value t204416 = P15_90995; ({ const Value t204417[] = {TX(9188), Value(2.8), TX(2555), Value(1.0)}; invoke(t204416, NM(198), SITE(134238), t204417, uint32_t(4)); }); });
(void)({ const Value t204418[] = {P15_90995, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(1499), Value(7.6), sk_90996}; call(G.arm_4028, undefined, t204418, uint32_t(7)); });
(void)({ const Value t204419 = P15_90995; ({ const Value t204420[] = {TX(9203), Value(2.4), TX(2555), Value(1.0)}; invoke(t204419, NM(1855), SITE(134239), t204420, uint32_t(4)); }); });
(void)({ const Value t204421 = P15_90995; ({ const Value t204422[] = {({ const Value t204423[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov_3924, undefined, t204423, uint32_t(3)); }), TX(1477)}; invoke(t204421, NM(196), SITE(134240), t204422, uint32_t(2)); }); });
(void)({ const Value t204424 = P15_90995; ({ const Value t204425[] = {({ const Value t204426[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov_3924, undefined, t204426, uint32_t(3)); }), TX(1648)}; invoke(t204424, NM(196), SITE(134241), t204425, uint32_t(2)); }); });
if (truthy(get(get(P15_90995, NM(137), SITE(134242)), NM(219), SITE(134243)))) {
(void)({ const Value t204427 = P15_90995; ({ const Value t204428[] = {({ const Value t204429[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov_3924, undefined, t204429, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t204427, NM(196), SITE(134244), t204428, uint32_t(2)); }); });
}
(void)({ const Value t204430 = P15_90995; ({ const Value t204431[] = {({ const Value t204432[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx_3923, undefined, t204432, uint32_t(5)); }), sk_90996}; invoke(t204430, NM(196), SITE(134245), t204431, uint32_t(2)); }); });
(void)({ const Value t204433 = P15_90995; ({ const Value t204434[] = {({ const Value t204435[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov_3924, undefined, t204435, uint32_t(4)); }), sk_90996}; invoke(t204433, NM(196), SITE(134246), t204434, uint32_t(2)); }); });
(void)({ const Value t204436 = P15_90995; ({ const Value t204437[] = {({ const Value t204438[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx_3923, undefined, t204438, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t204436, NM(196), SITE(134247), t204437, uint32_t(2)); }); });
(void)f4902(P15_90995, 157.0, 1.0);
return undefined;
}
// mooncar 122607
Value w15350(const Call& c) { (void)c;     Value q2_91043 = c[0]; 
return f4869(({ Obj* t204793 = object(4); t204793->put(NM(158), Value(0.7)); t204793->put(NM(685), Value(100.0)); copyInto(t204793, q2_91043); t204793->put(NM(1639), ({ Obj* t204794 = object(2); t204794->put(NM(1064), listed({TX(8061), TX(9232)})); copyInto(t204794, ({ const Value t204795 = get(q2_91043, NM(1639), SITE(134368)); truthy(t204795) ? t204795 : Value(object()); })); Value{t204794}; })); Value{t204793}; }));
}
// back 122756
Value w15360(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91066 = c[0]; 
(void)({ const Value t204943 = P15_91066; ({ const Value t204944[] = {({ const Value t204945[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3923, undefined, t204945, uint32_t(5)); }), TX(2607), Value(0.8)}; invoke(t204943, NM(196), SITE(134422), t204944, uint32_t(3)); }); });
(void)f4854(P15_91066, TX(46), Value(56.0), 76.0, 10.0, TX(2594), undefined);
(void)f4854(P15_91066, TX(1905), Value(56.0), 56.0, 4.6, TX(2555), undefined);
(void)({ const Value t204946 = P15_91066; ({ const Value t204947[] = {({ const Value t204948[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_3925, undefined, t204948, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.7)}; invoke(t204946, NM(198), SITE(134423), t204947, uint32_t(4)); }); });
(void)({ const Value t204949[] = {P15_91066, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_3986, undefined, t204949, uint32_t(6)); });
(void)({ const Value t204950[] = {P15_91066, Value(29.0), Value(42.0), TX(2577), Value(73.0), Value(66.0)}; call(G.bump2_7079, undefined, t204950, uint32_t(6)); });
(void)({ const Value t204951 = P15_91066; ({ const Value t204952[] = {TX(1475), ({ const Value t204953[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3923, undefined, t204953, uint32_t(5)); })}; invoke(t204951, NM(272), SITE(134424), t204952, uint32_t(2)); }); });
return undefined;
}
// moontail 122939
Value w15377(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91091 = c[0]; Value w_91092 = c[1]; Value y_91093 = c[2]; 
Value d_91094 = ({ const Value t205089[] = {Value((-num(w_91092))), y_91093, w_91092, add(y_91093, Value(18.0)), Value(3.0)}; call(G.bx_3923, undefined, t205089, uint32_t(5)); });
(void)({ const Value t205090 = P15_91091; ({ const Value t205091[] = {d_91094, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t205090, NM(196), SITE(134459), t205091, uint32_t(2)); }); });
(void)({ const Value t205092 = P15_91091; ({ const Value t205093[] = {d_91094, y_91093, add(y_91093, Value(18.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t205092, NM(251), SITE(134460), t205093, uint32_t(4)); }); });
(void)({ const Value t205094[] = {P15_91091, TX(46), ({ const Value t205095[] = {Value((num(w_91092) - 42.0)), add(y_91093, Value(5.0)), Value((num(w_91092) - 6.0)), add(y_91093, Value(13.0)), Value(3.0)}; call(G.bx_3923, undefined, t205095, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205094, uint32_t(3)); });
(void)({ const Value t205096[] = {P15_91091, TX(1905), ({ const Value t205097[] = {Value((num(w_91092) - 54.0)), add(y_91093, Value(5.0)), Value((num(w_91092) - 47.0)), add(y_91093, Value(13.0)), Value(2.0)}; call(G.bx_3923, undefined, t205097, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205096, uint32_t(3)); });
(void)({ const Value t205098 = P15_91091; ({ const Value t205099[] = {TX(2569), ({ const Value t205100[] = {Value((num(w_91092) - 72.0)), add(y_91093, Value(6.0)), Value((num(w_91092) - 60.0)), add(y_91093, Value(12.0)), Value(2.0)}; call(G.bx_3923, undefined, t205100, uint32_t(5)); })}; invoke(t205098, NM(272), SITE(134461), t205099, uint32_t(2)); }); });
return undefined;
}
// nose 123280
Value w15409(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91169 = c[0]; 
(void)({ const Value t205486[] = {P15_91169, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4045, undefined, t205486, uint32_t(5)); });
(void)({ const Value t205487[] = {P15_91169, ({ const Value t205488[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3923, undefined, t205488, uint32_t(4)); }), Value(function(w15410, "", 0, {P15_91169}, 2))}; call(G.inside10_3930, undefined, t205487, uint32_t(3)); });
(void)({ const Value t205489[] = {P15_91169, TX(202), ({ const Value t205490[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3923, undefined, t205490, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205489, uint32_t(3)); });
(void)({ const Value t205491[] = {P15_91169, TX(1905), ({ const Value t205492[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3923, undefined, t205492, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205491, uint32_t(3)); });
return undefined;
}
// first 123378
Value w15420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91182 = c[0]; 
for (Walk t205568(listed({Value((-60.0)), Value(60.0)})); t205568.next();) { Value x_91183 = t205568.now();
(void)({ const Value t205569[] = {P15_91182, x_91183, Value(327.0)}; call(G.beacon2_4044, undefined, t205569, uint32_t(3)); });
}
return undefined;
}
// bonnet 123975
Value w15456(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91318 = c[0]; 
Value d_91319 = ({ const Value t206678[] = {TX(9515)}; call(G.s_4052, undefined, t206678, uint32_t(1)); });
(void)({ const Value t206679 = P15_91318; ({ const Value t206680[] = {d_91319}; invoke(t206679, NM(196), SITE(134978), t206680, uint32_t(1)); }); });
(void)({ const Value t206681 = P15_91318; ({ const Value t206682[] = {d_91319, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t206681, NM(251), SITE(134979), t206682, uint32_t(4)); }); });
(void)({ const Value t206683 = P15_91318; ({ const Value t206684[] = {({ const Value t206685[] = {TX(9516)}; call(G.s_4052, undefined, t206685, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t206683, NM(198), SITE(134980), t206684, uint32_t(4)); }); });
(void)({ const Value t206686 = P15_91318; ({ const Value t206687[] = {({ const Value t206688[] = {TX(9517)}; call(G.s_4052, undefined, t206688, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t206686, NM(198), SITE(134981), t206687, uint32_t(4)); }); });
return undefined;
}
// m3 125718
Value f15529(Value b_91845, double t_91846, Value col_91841) { 
return ({ const Value t210223 = col_91841; ({ const Value t210224[] = {Value(function(w15530, "", 2, {b_91845, Value(t_91846)}, 2))}; invoke(t210223, NM(16), SITE(136198), t210224, uint32_t(1)); }); });
}
// rear 131699
Value w15792(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93295 = c[0]; 
Value D10_93296 = ({ const Value t221094[] = {G.B37_4198}; call(G.sym_4128, undefined, t221094, uint32_t(1)); });
(void)({ const Value t221095 = P15_93295; ({ const Value t221096[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t221095, NM(568), SITE(140194), t221096, uint32_t(3)); }); });
(void)({ const Value t221097[] = {P15_93295, Value(118.0), Value(14.0), Value(30.0)}; call(G.under9_4134, undefined, t221097, uint32_t(4)); });
Value X_93297 = TX(12308);
(void)({ const Value t221098 = P15_93295; ({ const Value t221099[] = {X_93297, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), TX(2577)})})}; invoke(t221098, NM(251), SITE(140195), t221099, uint32_t(4)); }); });
(void)({ const Value t221100 = P15_93295; ({ const Value t221101[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t221100, NM(772), SITE(140196), t221101, uint32_t(5)); }); });
(void)({ const Value t221102 = P15_93295; ({ const Value t221103[] = {D10_93296}; invoke(t221102, NM(196), SITE(140197), t221103, uint32_t(1)); }); });
(void)({ const Value t221104[] = {P15_93295, D10_93296, Value(83.2), Value(30.0), Value(133.0)}; call(G.round12_4132, undefined, t221104, uint32_t(5)); });
(void)({ const Value t221105 = P15_93295; ({ const Value t221106[] = {TX(12309), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t221105, NM(121), SITE(140198), t221106, uint32_t(3)); }); });
Value V4_93298 = TX(12310);
(void)({ const Value t221107 = P15_93295; ({ const Value t221108[] = {V4_93298, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t221107, NM(121), SITE(140199), t221108, uint32_t(2)); }); });
for (Walk t221109(listed({Value(87.0), Value(89.6), Value(92.2)})); t221109.next();) { Value y_93304 = t221109.now();
(void)({ const Value t221110 = P15_93295; ({ const Value t221111[] = {glue({TX(12311), y_93304, TX(2547), Value((69.4 - ((num(y_93304) - 87.0) * 0.56))), TX(1), y_93304}), Value(0.5), TX(1477), Value(0.9)}; invoke(t221110, NM(1855), SITE(140200), t221111, uint32_t(4)); }); });
}
(void)({ const Value t221112 = P15_93295; ({ const Value t221113[] = {V4_93298, Value(0.35), TX(2550), Value(0.7)}; invoke(t221112, NM(1855), SITE(140201), t221113, uint32_t(4)); }); });
(void)({ const Value t221114 = P15_93295; ({ const Value t221115[] = {TX(12312), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.6), TX(1470), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t221114, NM(1856), SITE(140202), t221115, uint32_t(4)); }); });
(void)({ const Value t221116 = P15_93295; ({ const Value t221117[] = {TX(12313), Value(0.5), TX(2550), Value(0.8)}; invoke(t221116, NM(1855), SITE(140203), t221117, uint32_t(4)); }); });
(void)({ const Value t221118 = P15_93295; ({ const Value t221119[] = {TX(12314), Value(0.5), TX(2550), Value(0.7)}; invoke(t221118, NM(198), SITE(140204), t221119, uint32_t(4)); }); });
Value W9_93299 = TX(12315);
(void)({ const Value t221120[] = {P15_93295, W9_93299, TX(12316), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_4135, undefined, t221120, uint32_t(6)); });
(void)({ const Value t221121 = P15_93295; ({ const Value t221122[] = {W9_93299, Value(0.5), TX(2555), Value(0.8)}; invoke(t221121, NM(198), SITE(140205), t221122, uint32_t(4)); }); });
{ double y_93305 = 103.0;
for (; (y_93305 < 124.0); (void)(y_93305 = (y_93305 + 3.0))) {
(void)({ const Value t221124 = P15_93295; ({ const Value t221125[] = {glue({TX(12317), Value(y_93305), TX(2574), Value((y_93305 + 1.4)), TX(12318), Value(y_93305)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t221124, NM(198), SITE(140206), t221125, uint32_t(4)); }); });
} }
Value L3_93300 = TX(12319);
(void)({ const Value t221126 = P15_93295; ({ const Value t221127[] = {L3_93300, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t221126, NM(251), SITE(140207), t221127, uint32_t(4)); }); });
(void)({ const Value t221128 = P15_93295; ({ const Value t221129[] = {TX(12320), Value(0.35), TX(1409), Value(0.7)}; invoke(t221128, NM(198), SITE(140208), t221129, uint32_t(4)); }); });
(void)({ const Value t221130 = P15_93295; ({ const Value t221131[] = {TX(12321), Value(0.55), TX(2550), Value(0.85)}; invoke(t221130, NM(198), SITE(140209), t221131, uint32_t(4)); }); });
(void)({ const Value t221132 = P15_93295; ({ const Value t221133[] = {({ const Value t221134[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_4130, undefined, t221134, uint32_t(4)); }), TX(2594)}; invoke(t221132, NM(196), SITE(140210), t221133, uint32_t(2)); }); });
(void)({ const Value t221135 = P15_93295; ({ const Value t221136[] = {({ const Value t221137[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_4130, undefined, t221137, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t221135, NM(196), SITE(140211), t221136, uint32_t(2)); }); });
(void)({ const Value t221138 = P15_93295; ({ const Value t221139[] = {({ const Value t221140[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4130, undefined, t221140, uint32_t(3)); }), TX(1477)}; invoke(t221138, NM(196), SITE(140212), t221139, uint32_t(2)); }); });
(void)({ const Value t221141 = P15_93295; ({ const Value t221142[] = {({ const Value t221143[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4130, undefined, t221143, uint32_t(3)); }), Value(0.3), TX(2594), Value(0.8)}; invoke(t221141, NM(198), SITE(140213), t221142, uint32_t(4)); }); });
(void)({ const Value t221144 = P15_93295; ({ const Value t221145[] = {({ const Value t221146[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_4131, undefined, t221146, uint32_t(5)); }), TX(2594), Value(0.9)}; invoke(t221144, NM(196), SITE(140214), t221145, uint32_t(3)); }); });
(void)({ const Value t221147 = P15_93295; ({ const Value t221148[] = {({ const Value t221149[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_4131, undefined, t221149, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t221147, NM(196), SITE(140215), t221148, uint32_t(2)); }); });
(void)({ const Value t221150 = P15_93295; ({ const Value t221151[] = {TX(12322), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t221150, NM(251), SITE(140216), t221151, uint32_t(4)); }); });
Value R4_93301 = TX(12323);
(void)({ const Value t221152 = P15_93295; ({ const Value t221153[] = {R4_93301, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(0.7), TX(1470), Value(0.26)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; invoke(t221152, NM(251), SITE(140217), t221153, uint32_t(4)); }); });
(void)({ const Value t221154 = P15_93295; ({ const Value t221155[] = {TX(12324), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; invoke(t221154, NM(1856), SITE(140218), t221155, uint32_t(4)); }); });
(void)({ const Value t221156 = P15_93295; ({ const Value t221157[] = {R4_93301, Value(0.35), TX(2550), Value(0.5)}; invoke(t221156, NM(198), SITE(140219), t221157, uint32_t(4)); }); });
(void)({ const Value t221158 = P15_93295; ({ const Value t221159[] = {({ const Value t221160[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_4131, undefined, t221160, uint32_t(5)); }), TX(1477)}; invoke(t221158, NM(196), SITE(140220), t221159, uint32_t(2)); }); });
Value T5_93302 = TX(12325);
(void)({ const Value t221161 = P15_93295; ({ const Value t221162[] = {T5_93302, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t221161, NM(121), SITE(140221), t221162, uint32_t(2)); }); });
(void)({ const Value t221163 = P15_93295; ({ const Value t221164[] = {T5_93302, Value(0.4), TX(2550), Value(0.8)}; invoke(t221163, NM(1855), SITE(140222), t221164, uint32_t(4)); }); });
(void)({ const Value t221165 = P15_93295; ({ const Value t221166[] = {TX(46), TX(12326), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t221165, NM(272), SITE(140223), t221166, uint32_t(3)); }); });
(void)({ const Value t221167 = P15_93295; ({ const Value t221168[] = {TX(12327), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t221167, NM(121), SITE(140224), t221168, uint32_t(3)); }); });
for (Walk t221169(listed({Value(44.8), Value(57.6)})); t221169.next();) { Value x_93306 = t221169.now();
(void)({ const Value t221170 = P15_93295; ({ const Value t221171[] = {glue({TX(1694), x_93306, TX(12328), x_93306, TX(12329)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t221170, NM(1855), SITE(140225), t221171, uint32_t(4)); }); });
}
{ double y_93307 = 70.0;
for (; (y_93307 < 78.0); (void)(y_93307 = (y_93307 + 1.3))) {
(void)({ const Value t221173 = P15_93295; ({ const Value t221174[] = {glue({TX(12330), Value(y_93307), TX(2547), Value((70.0 - (Jmax(0.0, (y_93307 - 70.0)) * 0.95))), TX(1), Value(y_93307)}), Value(0.2), TX(1477), Value(0.35)}; invoke(t221173, NM(1855), SITE(140226), t221174, uint32_t(4)); }); });
} }
(void)({ const Value t221175 = P15_93295; ({ const Value t221176[] = {TX(1905), TX(12331), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t221175, NM(272), SITE(140227), t221176, uint32_t(3)); }); });
(void)({ const Value t221177 = P15_93295; ({ const Value t221178[] = {TX(2569), TX(12332), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t221177, NM(272), SITE(140228), t221178, uint32_t(3)); }); });
(void)({ const Value t221179 = P15_93295; ({ const Value t221180[] = {TX(12333), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1477), Value(0.24)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t221179, NM(1856), SITE(140229), t221180, uint32_t(4)); }); });
(void)({ const Value t221181 = P15_93295; ({ const Value t221182[] = {TX(12334), Value(0.7), TX(1477), Value(0.9)}; invoke(t221181, NM(1855), SITE(140230), t221182, uint32_t(4)); }); });
(void)({ const Value t221183 = P15_93295; ({ const Value t221184[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t221183, NM(600), SITE(140231), t221184, uint32_t(4)); }); });
(void)({ const Value t221185 = P15_93295; ({ const Value t221186[] = {TX(12335), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t221185, NM(251), SITE(140232), t221186, uint32_t(4)); }); });
Value U2_93303 = ({ const Value t221187[] = {TX(12336)}; call(G.sym_4128, undefined, t221187, uint32_t(1)); });
(void)({ const Value t221188 = P15_93295; ({ const Value t221189[] = {U2_93303, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t221188, NM(196), SITE(140233), t221189, uint32_t(2)); }); });
(void)({ const Value t221190 = P15_93295; ({ const Value t221191[] = {U2_93303, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.3), TX(1477), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t221190, NM(251), SITE(140234), t221191, uint32_t(4)); }); });
(void)({ const Value t221192 = P15_93295; ({ const Value t221193[] = {TX(12337), Value(0.5), TX(1477), Value(0.9)}; invoke(t221192, NM(198), SITE(140235), t221193, uint32_t(4)); }); });
(void)({ const Value t221194 = P15_93295; ({ const Value t221195[] = {TX(12338), Value(0.4), TX(2594), Value(0.55)}; invoke(t221194, NM(198), SITE(140236), t221195, uint32_t(4)); }); });
(void)({ const Value t221196 = P15_93295; ({ const Value t221197[] = {TX(12339), Value(0.9), TX(1477), Value(0.95)}; invoke(t221196, NM(198), SITE(140237), t221197, uint32_t(4)); }); });
(void)({ const Value t221198 = P15_93295; ({ const Value t221199[] = {TX(12340), Value(0.4), TX(2577), Value(0.8)}; invoke(t221198, NM(198), SITE(140238), t221199, uint32_t(4)); }); });
(void)({ const Value t221200 = P15_93295; ({ const Value t221201[] = {TX(12341), TX(1477), Value(0.45)}; invoke(t221200, NM(121), SITE(140239), t221201, uint32_t(3)); }); });
(void)({ const Value t221202 = P15_93295; ({ const Value t221203[] = {TX(12342), Value(0.35), TX(2577), Value(0.55)}; invoke(t221202, NM(1855), SITE(140240), t221203, uint32_t(4)); }); });
(void)({ const Value t221204 = P15_93295; ({ const Value t221205[] = {U2_93303, Value(0.35), TX(2550), Value(0.8)}; invoke(t221204, NM(198), SITE(140241), t221205, uint32_t(4)); }); });
(void)({ const Value t221206 = P15_93295; ({ const Value t221207[] = {({ const Value t221208[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_4131, undefined, t221208, uint32_t(5)); }), TX(1477)}; invoke(t221206, NM(121), SITE(140242), t221207, uint32_t(2)); }); });
return undefined;
}
// front 131976
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93370 = c[0]; 
Value D10_93371 = ({ const Value t221603[] = {G.F38_4208}; call(G.sym_4128, undefined, t221603, uint32_t(1)); });
(void)({ const Value t221604 = P15_93370; ({ const Value t221605[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t221604, NM(568), SITE(140391), t221605, uint32_t(3)); }); });
(void)({ const Value t221606[] = {P15_93370, Value(100.0), Value(13.0), Value(26.0)}; call(G.under9_4134, undefined, t221606, uint32_t(4)); });
(void)({ const Value t221607 = P15_93370; ({ const Value t221608[] = {({ const Value t221609[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box7_4131, undefined, t221609, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t221607, NM(196), SITE(140392), t221608, uint32_t(2)); }); });
(void)({ const Value t221610 = P15_93370; ({ const Value t221611[] = {D10_93371}; invoke(t221610, NM(196), SITE(140393), t221611, uint32_t(1)); }); });
(void)({ const Value t221612[] = {P15_93370, D10_93371, Value(82.8), Value(24.0), Value(122.2)}; call(G.round12_4132, undefined, t221612, uint32_t(5)); });
Value W9_93372 = TX(12419);
(void)({ const Value t221613[] = {P15_93370, W9_93372, TX(12420), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_4135, undefined, t221613, uint32_t(6)); });
(void)({ const Value t221614 = P15_93370; ({ const Value t221615[] = {W9_93372, Value(0.9), TX(1476), Value(0.95)}; invoke(t221614, NM(198), SITE(140394), t221615, uint32_t(4)); }); });
(void)({ const Value t221616 = P15_93370; ({ const Value t221617[] = {W9_93372, Value(0.25), TX(2550), Value(0.45)}; invoke(t221616, NM(198), SITE(140395), t221617, uint32_t(4)); }); });
(void)({ const Value t221618 = P15_93370; ({ const Value t221619[] = {({ const Value t221620[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box7_4131, undefined, t221620, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t221618, NM(196), SITE(140396), t221619, uint32_t(3)); }); });
for (Walk t221621(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t221621.next();) { Value x_93379 = t221621.now();
{
(void)({ const Value t221622 = P15_93370; ({ const Value t221623[] = {glue({TX(1694), x_93379, TX(12421), Value((num(x_93379) - 21.0)), TX(12422)}), Value(0.7), TX(2594), Value(1.0)}; invoke(t221622, NM(198), SITE(140397), t221623, uint32_t(4)); }); });
(void)({ const Value t221624 = P15_93370; ({ const Value t221625[] = {glue({TX(1694), Value((num(x_93379) - 24.0)), TX(12423), Value((num(x_93379) - 2.0)), TX(12424)}), Value(0.5), TX(1477), Value(0.8)}; invoke(t221624, NM(198), SITE(140398), t221625, uint32_t(4)); }); });
}
}
Value N8_93373 = TX(12425);
(void)({ const Value t221626 = P15_93370; ({ const Value t221627[] = {N8_93373}; invoke(t221626, NM(196), SITE(140399), t221627, uint32_t(1)); }); });
(void)({ const Value t221628 = P15_93370; ({ const Value t221629[] = {N8_93373, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t221628, NM(251), SITE(140400), t221629, uint32_t(4)); }); });
(void)({ const Value t221630 = P15_93370; ({ const Value t221631[] = {TX(12426), Value(0.45), TX(2550), Value(0.55)}; invoke(t221630, NM(198), SITE(140401), t221631, uint32_t(4)); }); });
(void)({ const Value t221632 = P15_93370; ({ const Value t221633[] = {TX(12427), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1470), Value(0.04)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t221632, NM(1856), SITE(140402), t221633, uint32_t(4)); }); });
(void)({ const Value t221634 = P15_93370; ({ const Value t221635[] = {TX(12428), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1470), Value(0.04)}), listed({Value(1.0), TX(1470), Value(0.26)})})}; invoke(t221634, NM(1856), SITE(140403), t221635, uint32_t(4)); }); });
(void)({ const Value t221636 = P15_93370; ({ const Value t221637[] = {TX(12429), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t221636, NM(251), SITE(140404), t221637, uint32_t(4)); }); });
(void)({ const Value t221638 = P15_93370; ({ const Value t221639[] = {TX(12430), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t221638, NM(1856), SITE(140405), t221639, uint32_t(4)); }); });
{ double i_93380 = 0.0;
for (; (i_93380 < 5.0); (i_93380 = (i_93380 + 1.0))) {
(void)({ const Value t221641 = P15_93370; ({ const Value t221642[] = {glue({TX(12431), Value((80.0 + (i_93380 * 1.0))), TX(12432), Value((79.0 + (i_93380 * 0.95)))}), Value(0.4), TX(1470), Value(0.75)}; invoke(t221641, NM(1855), SITE(140406), t221642, uint32_t(4)); }); });
} }
(void)({ const Value t221643 = P15_93370; ({ const Value t221644[] = {TX(12433), Value(0.3), TX(1470), Value(0.3)}; invoke(t221643, NM(1855), SITE(140407), t221644, uint32_t(4)); }); });
Value M7_93374 = TX(12434);
(void)({ const Value t221645 = P15_93370; ({ const Value t221646[] = {TX(12435), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1409), Value(0.4)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1470), Value(0.34)})})}; invoke(t221645, NM(251), SITE(140408), t221646, uint32_t(4)); }); });
(void)({ const Value t221647 = P15_93370; ({ const Value t221648[] = {M7_93374, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t221647, NM(196), SITE(140409), t221648, uint32_t(2)); }); });
(void)({ const Value t221649 = P15_93370; ({ const Value t221650[] = {M7_93374, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(1.0)})})}; invoke(t221649, NM(251), SITE(140410), t221650, uint32_t(4)); }); });
(void)({ const Value t221651 = P15_93370; ({ const Value t221652[] = {M7_93374, Value(0.5), TX(2550), Value(0.85)}; invoke(t221651, NM(198), SITE(140411), t221652, uint32_t(4)); }); });
(void)({ const Value t221653 = P15_93370; ({ const Value t221654[] = {TX(12436), TX(1476)}; invoke(t221653, NM(196), SITE(140412), t221654, uint32_t(2)); }); });
(void)({ const Value t221655 = P15_93370; ({ const Value t221656[] = {TX(12437), Value(0.3), TX(2550), Value(0.7)}; invoke(t221655, NM(198), SITE(140413), t221656, uint32_t(4)); }); });
(void)({ const Value t221657 = P15_93370; ({ const Value t221658[] = {({ const Value t221659[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4130, undefined, t221659, uint32_t(3)); }), TX(1476)}; invoke(t221657, NM(196), SITE(140414), t221658, uint32_t(2)); }); });
(void)({ const Value t221660 = P15_93370; ({ const Value t221661[] = {({ const Value t221662[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_4130, undefined, t221662, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t221660, NM(196), SITE(140415), t221661, uint32_t(2)); }); });
(void)({ const Value t221663 = P15_93370; ({ const Value t221664[] = {({ const Value t221665[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_4130, undefined, t221665, uint32_t(3)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t221663, NM(198), SITE(140416), t221664, uint32_t(4)); }); });
Value G17_93375 = TX(12438);
(void)({ const Value t221666 = P15_93370; ({ const Value t221667[] = {G17_93375, TX(1476)}; invoke(t221666, NM(121), SITE(140417), t221667, uint32_t(2)); }); });
(void)({ const Value t221668 = P15_93370; ({ const Value t221669[] = {G17_93375, Value(0.4), TX(2550), Value(0.8)}; invoke(t221668, NM(1855), SITE(140418), t221669, uint32_t(4)); }); });
Value H6_93376 = TX(12439);
(void)({ const Value t221670 = P15_93370; ({ const Value t221671[] = {H6_93376, TX(1499)}; invoke(t221670, NM(121), SITE(140419), t221671, uint32_t(2)); }); });
(void)({ const Value t221672 = P15_93370; ({ const Value t221673[] = {H6_93376, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1470), Value(0.15)}), listed({Value(0.5), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t221672, NM(1856), SITE(140420), t221673, uint32_t(4)); }); });
(void)({ const Value t221674 = P15_93370; ({ const Value t221675[] = {({ const Value t221676[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4130, undefined, t221676, uint32_t(3)); }), TX(1476)}; invoke(t221674, NM(121), SITE(140421), t221675, uint32_t(2)); }); });
(void)({ const Value t221677 = P15_93370; ({ const Value t221678[] = {({ const Value t221679[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_4130, undefined, t221679, uint32_t(3)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t221677, NM(1855), SITE(140422), t221678, uint32_t(4)); }); });
(void)({ const Value t221680 = P15_93370; ({ const Value t221681[] = {TX(202), ({ const Value t221682[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_4130, undefined, t221682, uint32_t(3)); })}; invoke(t221680, NM(272), SITE(140423), t221681, uint32_t(2)); }); });
{ double x_93381 = 52.0;
for (; (x_93381 < 64.0); (void)(x_93381 = (x_93381 + 1.7))) {
(void)({ const Value t221684 = P15_93370; ({ const Value t221685[] = {glue({TX(1694), Value(x_93381), TX(12440), Value(x_93381), TX(12441)}), Value(0.18), TX(2577), Value(0.55)}; invoke(t221684, NM(1855), SITE(140424), t221685, uint32_t(4)); }); });
} }
(void)({ const Value t221686 = P15_93370; ({ const Value t221687[] = {H6_93376, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(0.55), TX(1628), Value(0.06)}), listed({Value(0.6), TX(1628), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t221686, NM(1856), SITE(140425), t221687, uint32_t(4)); }); });
(void)({ const Value t221688 = P15_93370; ({ const Value t221689[] = {TX(12442), Value(0.5), TX(1628), Value(0.7)}; invoke(t221688, NM(1855), SITE(140426), t221689, uint32_t(4)); }); });
Value U2_93377 = TX(12443);
(void)({ const Value t221690 = P15_93370; ({ const Value t221691[] = {U2_93377, TX(1476)}; invoke(t221690, NM(121), SITE(140427), t221691, uint32_t(2)); }); });
(void)({ const Value t221692 = P15_93370; ({ const Value t221693[] = {U2_93377, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2550), Value(0.7)}), listed({Value(0.3), TX(2577), Value(0.5)}), listed({Value(0.6), TX(1628), Value(0.8)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t221692, NM(1856), SITE(140428), t221693, uint32_t(4)); }); });
(void)({ const Value t221694 = P15_93370; ({ const Value t221695[] = {U2_93377, Value(0.4), TX(2550), Value(0.7)}; invoke(t221694, NM(1855), SITE(140429), t221695, uint32_t(4)); }); });
Value I2_93378 = TX(12444);
(void)({ const Value t221696 = P15_93370; ({ const Value t221697[] = {I2_93378, TX(1476)}; invoke(t221696, NM(121), SITE(140430), t221697, uint32_t(2)); }); });
(void)({ const Value t221698 = P15_93370; ({ const Value t221699[] = {I2_93378, Value(0.35), TX(2550), Value(0.7)}; invoke(t221698, NM(1855), SITE(140431), t221699, uint32_t(4)); }); });
(void)({ const Value t221700 = P15_93370; ({ const Value t221701[] = {TX(1905), TX(12445), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t221700, NM(272), SITE(140432), t221701, uint32_t(3)); }); });
(void)({ const Value t221702 = P15_93370; ({ const Value t221703[] = {TX(8932), TX(12446)}; invoke(t221702, NM(272), SITE(140433), t221703, uint32_t(2)); }); });
(void)({ const Value t221704[] = {P15_93370, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_4209, undefined, t221704, uint32_t(4)); });
(void)({ const Value t221705 = P15_93370; ({ const Value t221706[] = {TX(12447), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1470), Value(0.05)})})}; invoke(t221705, NM(1856), SITE(140434), t221706, uint32_t(4)); }); });
(void)({ const Value t221707 = P15_93370; ({ const Value t221708[] = {({ const Value t221709[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box7_4131, undefined, t221709, uint32_t(5)); }), TX(1477)}; invoke(t221707, NM(196), SITE(140435), t221708, uint32_t(2)); }); });
(void)({ const Value t221710 = P15_93370; ({ const Value t221711[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t221710, NM(600), SITE(140436), t221711, uint32_t(4)); }); });
return undefined;
}
// plain9 135056
Value w15922(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94220 = c[0]; Value L3_94221 = c[1]; Value X_94222 = c[2]; Value t227412 = c[3]; if (t227412.undef()) t227412 = Value(object()); Value o_94223 = t227412; 
const Value t227414 = listOf(({ const Value t227413[] = {P15_94220, L3_94221, X_94222, o_94223}; call(G.gap2_4251, undefined, t227413, uint32_t(4)); })); Value x_94224 = element(t227414, 0.0); Value y_94225 = element(t227414, 1.0); double a2_94226 = (num(x_94224) * num(({ const Value t227415 = get(o_94223, NM(2562), SITE(142498)); !t227415.none() ? t227415 : Value(0.66); }))); double b_94227 = (num(x_94224) * num(({ const Value t227416 = get(o_94223, NM(1769), SITE(142499)); !t227416.none() ? t227416 : Value(0.46); }))); Value q2_94228 = ({ const Value t227417 = get(o_94223, NM(239), SITE(142500)); !t227417.none() ? t227417 : Value(0.0); });
if (truthy(({ const Value t227418 = get(o_94223, NM(13), SITE(142501)); truthy(t227418) ? t227418 : get(get(P15_94220, NM(137), SITE(142502)), NM(398), SITE(142503)); }))) {
(void)({ const Value t227419[] = {P15_94220, ({ const Value t227420[] = {Value(a2_94226), q2_94228, Value(b_94227), Value((num(y_94225) - 2.0)), ({ const Value t227421 = get(o_94223, NM(3317), SITE(142504)); truthy(t227421) ? t227421 : Value(0.0); })}; call(G.between4_4262, undefined, t227420, uint32_t(5)); }), q2_94228, y_94225, ({ const Value t227422 = get(o_94223, NM(13), SITE(142505)); truthy(t227422) ? t227422 : Value(0.05); })}; call(G.raise_4254, undefined, t227419, uint32_t(5)); });
}
(void)({ const Value t227423[] = {P15_94220, ({ const Value t227424[] = {Value(a2_94226), q2_94228, Value(b_94227), Value((num(y_94225) - 2.0)), ({ const Value t227425 = get(o_94223, NM(3317), SITE(142506)); truthy(t227425) ? t227425 : Value(0.0); })}; call(G.two7_4260, undefined, t227424, uint32_t(5)); }), ({ const Value t227426 = get(o_94223, NM(196), SITE(142507)); !t227426.none() ? t227426 : Value(0.3); })}; call(G.fold_4253, undefined, t227423, uint32_t(3)); });
if (truthy(get(o_94223, NM(3318), SITE(142508)))) {
(void)({ const Value t227427[] = {P15_94220, Value((num(x_94224) * 0.42)), get(o_94223, NM(3318), SITE(142509))}; call(G.jets_4259, undefined, t227427, uint32_t(3)); });
}
return listed({x_94224, y_94225});
}
// draw 135196
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94311 = c[0]; Value L3_94312 = c[1]; Value X_94313 = c[2]; 
const Value t227637 = listOf(({ const Value t227636[] = {P15_94311, L3_94312, X_94313, made(SHAPE(2146), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_4263, undefined, t227636, uint32_t(4)); })); Value x_94314 = element(t227637, 0.0); Value y_94315 = element(t227637, 1.0);
(void)({ const Value t227638[] = {P15_94311, Value((num(x_94314) * 0.7)), Value((num(x_94314) * 0.5)), Value(0.0), Value((num(y_94315) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_4248, undefined, t227638, uint32_t(7)); });
(void)({ const Value t227639[] = {P15_94311, ({ const Value t227640[] = {Value((num(x_94314) * 0.9)), Value(0.0), Value((num(x_94314) * 0.86)), Value((num(y_94315) - 12.0))}; call(G.two7_4260, undefined, t227640, uint32_t(4)); }), Value(0.18)}; call(G.fold_4253, undefined, t227639, uint32_t(3)); });
return undefined;
}
// car 136169
Value w16083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_94889 = c[0]; Value spec2_94890 = c[1]; 
Value q2_94891 = ({ const Value t228859 = get(self, NM(1417), SITE(143223)); ({ const Value t228860[] = {key7_94889}; invoke(t228859, NM(191), SITE(143224), t228860, uint32_t(1)); }); });
if (!truthy(q2_94891)) {
{
(void)({ const Value t228861 = get(self, NM(1417), SITE(143225)); ({ const Value t228862[] = {key7_94889, (q2_94891 = made(SHAPE(2181), {null}))}; invoke(t228861, NM(194), SITE(143226), t228862, uint32_t(2)); }); });
Value m3_94892 = ({ Obj* t228863 = object(2); t228863->put(NM(208), key7_94889); copyInto(t228863, spec2_94890); Value{t228863}; });
if (truthy(get(self, NM(158), SITE(143227)))) {
(void)({ const Value t228864 = get(self, NM(158), SITE(143228)); ({ const Value t228865[] = {made(SHAPE(2182), {m3_94892})}; invoke(t228864, NM(2640), SITE(143229), t228865, uint32_t(1)); }); });
} else {
(void)({ const Value t228866 = get(self, NM(250), SITE(143230)); ({ const Value t228867[] = {m3_94892}; invoke(t228866, NM(957), SITE(143231), t228867, uint32_t(1)); }); });
}
}
}
(void)({ Value t228870 = q2_94891; ({ const Value t228869 = ({ const Value t228868 = global(NM(1058), SITE(143232)); invoke(t228868, NM(966), SITE(143233), nullptr, uint32_t(0)); }); set(t228870, NM(1154), t228869, SITE(143234)); t228869; }); });
return get(q2_94891, NM(560), SITE(143235));
}
// paintSky 136193
Value w16087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94902 = c[0]; 
Value k_94903 = ({ const Value t228891 = get(self, NM(665), SITE(143260)); truthy(t228891) ? t228891 : get(self, NM(158), SITE(143261)); });
if (truthy(k_94903)) {
(void)({ const Value t228892 = k_94903; ({ const Value t228893[] = {made(SHAPE(526), {q2_94902})}; invoke(t228892, NM(2640), SITE(143262), t228893, uint32_t(1)); }); });
} else {
(void)({ const Value t228894 = get(self, NM(250), SITE(143263)); ({ const Value t228895[] = {q2_94902}; invoke(t228894, NM(3336), SITE(143264), t228895, uint32_t(1)); }); });
}
return undefined;
}
// paint 136569
Value w16128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_95058 = c[0]; Value q2_95059 = c[1]; 
Value c2_95060 = get(self, NM(154), SITE(143672)); double px3_95061 = (num(get(q2_95059, NM(1869), SITE(143673))) * 1.1); double size2_95062 = (((px3_95061 > 520.0) && !truthy(get(q2_95059, NM(541), SITE(143674)))) ? 1024.0 : ((px3_95061 > 220.0) ? 512.0 : ((px3_95061 > 90.0) ? 256.0 : 128.0))); Value old3_95063 = get(get(K_95058, NM(154), SITE(143675)), NM(1523), SITE(143676));
if (((!truthy(get(q2_95059, NM(147), SITE(143677))) || less(get(get(q2_95059, NM(147), SITE(143678)), NM(4), SITE(143679)), Value(size2_95062), 0)) || less(get(get(q2_95059, NM(147), SITE(143680)), NM(4), SITE(143681)), Value((size2_95062 * 2.0)), 1))) {
{
if (truthy(get(q2_95059, NM(147), SITE(143682)))) {
(void)({ const Value t229372 = get(self, NM(488), SITE(143683)); ({ const Value t229373[] = {get(q2_95059, NM(147), SITE(143684))}; invoke(t229372, NM(2), SITE(143685), t229373, uint32_t(1)); }); });
}
(void)({ const Value t229376 = ({ const Value t229374 = self; ({ const Value t229375[] = {Value(size2_95062)}; invoke(t229374, NM(1194), SITE(143686), t229375, uint32_t(1)); }); }); set(q2_95059, NM(147), t229376, SITE(143687)); t229376; });
}
}
Value S37_95064 = get(get(q2_95059, NM(147), SITE(143688)), NM(4), SITE(143689)); double M7_95065 = (num(S37_95064) / ({ Value t229378 = get(q2_95059, NM(314), SITE(143690)); Jmax(num(t229378), num(({ Value t229377 = get(q2_95059, NM(665), SITE(143691)); add(t229377, get(q2_95059, NM(793), SITE(143692))); }))); })); Value z_95066 = ({ const Value t229379 = get(q2_95059, NM(1811), SITE(143693)); !t229379.none() ? t229379 : get(q2_95059, NM(133), SITE(143694)); }); Value X_95067 = ({ const Value t229380 = get(q2_95059, NM(1810), SITE(143695)); !t229380.none() ? t229380 : get(q2_95059, NM(108), SITE(143696)); }); double m3_95068 = ({ Value t229382 = get(K_95058, NM(196), SITE(143697)); (num(t229382) / num(add(z_95066, ({ const Value t229381 = get(K_95058, NM(300), SITE(143698)); truthy(t229381) ? t229381 : Value(0.0); })))); }); double k_95069 = (M7_95065 / m3_95068); Value C6_95070 = get(K_95058, NM(154), SITE(143699));
double L3_95071 = Jmax(Jmax(512.0, num(get(old3_95063, NM(27), SITE(143700)))), size2_95062);
if (!equal(get(old3_95063, NM(27), SITE(143701)), Value(L3_95071))) {
(void)({ const double t229384 = ({ const double t229383 = L3_95071; set(old3_95063, NM(40), Value(t229383), SITE(143702)); t229383; }); set(old3_95063, NM(27), Value(t229384), SITE(143703)); t229384; });
}
double u_95072 = (truthy(get(q2_95059, NM(541), SITE(143707))) ? k_95069 : Jmin(k_95069, Jmax(1.0, ({ double t229386 = (num(({ const Value t229385 = get(global(NM(1140), SITE(143704)), NM(1141), SITE(143705)); truthy(t229385) ? t229385 : Value(2.0); })) * num(S37_95064)); (t229386 / Jmax(1.0, num(get(q2_95059, NM(1869), SITE(143706))))); }))));
(void)({ const Value t229387 = C6_95070; invoke(t229387, NM(31), SITE(143708), nullptr, uint32_t(0)); });
(void)({ const Value t229388 = C6_95070; ({ const Value t229389[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229388, NM(1069), SITE(143709), t229389, uint32_t(6)); }); });
(void)({ const Value t229390 = C6_95070; ({ const Value t229391[] = {Value(0.0), Value(0.0), S37_95064, S37_95064}; invoke(t229390, NM(1822), SITE(143710), t229391, uint32_t(4)); }); });
Value x_95073 = ({ const Value t229392 = K_95058; ({ const Value t229393[] = {X_95067, z_95066}; invoke(t229392, NM(311), SITE(143711), t229393, uint32_t(2)); }); }); Value y_95074 = ({ const Value t229394 = K_95058; ({ const Value t229395[] = {({ const Value t229396[] = {K_95058, X_95067}; call(G.A_2_4317, undefined, t229396, uint32_t(2)); }), z_95066}; invoke(t229394, NM(312), SITE(143712), t229395, uint32_t(2)); }); });
(void)({ const Value t229397 = C6_95070; ({ const Value t229398[] = {Value(u_95072), Value(0.0), Value(0.0), Value(u_95072), Value(({ double t229399 = (num(S37_95064) / 2.0); (t229399 - (num(x_95073) * u_95072)); })), Value(({ double t229400 = (num(S37_95064) - (num(get(q2_95059, NM(793), SITE(143713))) * M7_95065)); (t229400 - (num(y_95074) * u_95072)); }))}; invoke(t229397, NM(1069), SITE(143714), t229398, uint32_t(6)); }); });
double r_95075 = (k_95069 / u_95072); const Value t229401 = K_95058; needObject(t229401); Value f3_95076 = get(t229401, NM(196), SITE(143715)); Value PX_95077 = get(t229401, NM(311), SITE(143716)); Value PY_95078 = get(t229401, NM(312), SITE(143717));
(void)({ const double t229402 = r_95075; set(G.FINE_1023, NM(250), Value(t229402), SITE(143718)); t229402; });
(void)({ const double t229403 = (num(f3_95076) * r_95075); set(K_95058, NM(196), Value(t229403), SITE(143719)); t229403; });
(void)({ const Value t229404 = Value(function(w16129, "", 2, {x_95073, PX_95077, Value(r_95075)}, 2)); set(K_95058, NM(311), t229404, SITE(143720)); t229404; });
(void)({ const Value t229405 = Value(function(w16130, "", 2, {y_95074, PY_95078, Value(r_95075)}, 2)); set(K_95058, NM(312), t229405, SITE(143721)); t229405; });
{ Finally fin_229406([&] {
(void)({ const double t229407 = 1.0; set(G.FINE_1023, NM(250), Value(t229407), SITE(143722)); t229407; });
(void)({ const Value t229408 = f3_95076; set(K_95058, NM(196), t229408, SITE(143723)); t229408; });
(void)({ const Value t229409 = PX_95077; set(K_95058, NM(311), t229409, SITE(143724)); t229409; });
(void)({ const Value t229410 = PY_95078; set(K_95058, NM(312), t229410, SITE(143725)); t229410; });
(void)({ const Value t229411 = C6_95070; invoke(t229411, NM(38), SITE(143726), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t229412 = q2_95059; invoke(t229412, NM(282), SITE(143727), nullptr, uint32_t(0)); });
}
}
(void)({ c2_95060; undefined; });
(void)({ const double t229413 = M7_95065; set(q2_95059, NM(1324), Value(t229413), SITE(143728)); t229413; });
(void)({ const Value t229414 = get(q2_95059, NM(793), SITE(143729)); set(q2_95059, NM(3339), t229414, SITE(143730)); t229414; });
(void)({ const double t229415 = 0.0; set(q2_95059, NM(1164), Value(t229415), SITE(143731)); t229415; });
if (equal(S37_95064, get(old3_95063, NM(27), SITE(143732)))) {
(void)({ const Value t229416 = get(self, NM(327), SITE(143733)); ({ const Value t229417[] = {get(q2_95059, NM(147), SITE(143734)), old3_95063}; invoke(t229416, NM(176), SITE(143735), t229417, uint32_t(2)); }); });
} else {
{
Value o_95083 = get(get(self, NM(154), SITE(143736)), NM(1523), SITE(143737));
if (!equal(get(o_95083, NM(27), SITE(143738)), S37_95064)) {
(void)({ const Value t229419 = ({ const Value t229418 = S37_95064; set(o_95083, NM(40), t229418, SITE(143739)); t229418; }); set(o_95083, NM(27), t229419, SITE(143740)); t229419; });
} else {
(void)({ const Value t229420 = get(self, NM(154), SITE(143741)); ({ const Value t229421[] = {Value(0.0), Value(0.0), S37_95064, S37_95064}; invoke(t229420, NM(1822), SITE(143742), t229421, uint32_t(4)); }); });
}
(void)({ const Value t229422 = get(self, NM(154), SITE(143743)); ({ const Value t229423[] = {old3_95063, Value(0.0), Value(0.0)}; invoke(t229422, NM(46), SITE(143744), t229423, uint32_t(3)); }); });
(void)({ const Value t229424 = get(self, NM(327), SITE(143745)); ({ const Value t229425[] = {get(q2_95059, NM(147), SITE(143746)), o_95083}; invoke(t229424, NM(176), SITE(143747), t229425, uint32_t(2)); }); });
}
}
return undefined;
}
// light 136768
Value w16157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_95225 = c[0]; Value K_95226 = c[1]; Value st4_95227 = c[2]; Value s2_95228 = c[3]; 
Value t_95229 = ({ const Value t229634 = ({ const Value t229632 = self; ({ const Value t229633[] = {s2_95228}; invoke(t229632, NM(471), SITE(143895), t229633, uint32_t(1)); }); }); set(self, NM(147), t229634, SITE(143896)); t229634; }); Value day17_95230 = ({ const Value t229635[] = {Value(Jmod((Jmod(num(get(st4_95227, NM(147), SITE(143897))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2935, undefined, t229635, uint32_t(1)); });
if (!truthy(t_95229)) {
return undefined;
}
(void)({ const Value t229638 = ({ const Value t229636 = self; ({ const Value t229637[] = {t_95229, st4_95227}; invoke(t229636, NM(900), SITE(143898), t229637, uint32_t(2)); }); }); set(sh3_95225, NM(3341), t229638, SITE(143899)); t229638; });
(void)({ const Value t229639 = day17_95230; set(sh3_95225, NM(3342), t229639, SITE(143900)); t229639; });
Value inn_95231 = ({ const Value t229640[] = {get(self, NM(4), SITE(143901)), s2_95228}; call(G.underAt_2859, undefined, t229640, uint32_t(2)); });
if (!truthy(inn_95231)) {
return undefined;
}
Value H6_95232 = get(t_95229, NM(76), SITE(143902));
Value a2_95233 = element(H6_95232, 0.0); Value b_95234 = element(H6_95232, 0.0); Value k_95235 = Value(0.0);
{ double i_95238 = 0.0;
for (; ({ double t229642 = i_95238; less(Value(t229642), lengthOf(H6_95232, SITE(143903)), 0); }); (i_95238 = (i_95238 + 1.0))) {
{
if (less(s2_95228, get(element(H6_95232, i_95238), NM(120), SITE(143904)), 3)) {
{
(void)(a2_95233 = (b_95234 = element(H6_95232, i_95238)));
(void)(k_95235 = Value(0.0));
if (truthy(({ const bool t229643 = less(s2_95228, get(element(H6_95232, i_95238), NM(121), SITE(143905)), 1); !t229643 ? Value(t229643) : element(H6_95232, (i_95238 + 1.0)); }))) {
{
(void)(b_95234 = element(H6_95232, (i_95238 + 1.0)));
(void)(k_95235 = ({ const Value t229644[] = {s2_95228, get(element(H6_95232, i_95238), NM(121), SITE(143906)), Value((num(get(element(H6_95232, (i_95238 + 1.0)), NM(120), SITE(143907))) - 60.0))}; call(G.ease_227, undefined, t229644, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_95236 = ({ const Value t229648 = ({ const Value t229645[] = {({ const Value t229646[] = {get(a2_95233, NM(56), SITE(143908)), day17_95230}; call(G.fogAt_3678, undefined, t229646, uint32_t(2)); }), ({ const Value t229647[] = {get(b_95234, NM(56), SITE(143909)), day17_95230}; call(G.fogAt_3678, undefined, t229647, uint32_t(2)); }), k_95235}; call(G.mixc13_4318, undefined, t229645, uint32_t(3)); }); ({ const Value t229649[] = {Value(function(w16158, "", 1, {}, 2))}; invoke(t229648, NM(16), SITE(143910), t229649, uint32_t(1)); }); }); double thick_95237 = ({ Value t229652 = ({ const Value t229650[] = {s2_95228, get(t_95229, NM(77), SITE(143911)), add(get(t_95229, NM(77), SITE(143912)), Value(30.0))}; call(G.ease_227, undefined, t229650, uint32_t(3)); }); (num(t229652) * num(({ const Value t229651[] = {Value((num(get(t_95229, NM(75), SITE(143913))) - num(s2_95228))), Value(0.0), Value(120.0)}; call(G.ease_227, undefined, t229651, uint32_t(3)); }))); });
(void)({ const Value t229654 = ({ Arr* t229653 = array(2); spread(t229653, f3_95236); t229653->push(Value((5600.0 / Jmax(0.02, thick_95237)))); Value{t229653}; }); set(sh3_95225, NM(382), t229654, SITE(143914)); t229654; });
(void)({ const Value t229656 = ({ Arr* t229655 = array(2); spread(t229655, f3_95236); t229655->push(Value(0.0)); Value{t229655}; }); set(sh3_95225, NM(3343), t229656, SITE(143915)); t229656; });
(void)({ const Value t229657 = f3_95236; set(sh3_95225, NM(336), t229657, SITE(143916)); t229657; });
(void)({ const Value t229658 = listed({element(get(sh3_95225, NM(329), SITE(143917)), 0.0), element(get(sh3_95225, NM(329), SITE(143918)), 1.0), Value(0.0), Value(0.0)}); set(sh3_95225, NM(329), t229658, SITE(143919)); t229658; });
return undefined;
}
// function 136862
Value w16168(const Call& c) { Globals& G = *now_; (void)c;     Value e_95298 = c[0]; 
return ({ Value t229875 = G.BOARD3_3035; element(t229875, get(e_95298, NM(158), SITE(144082))); });
}
// next 137808
Value w16221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95740 = c[0]; Value i_95741 = c[1]; 
double j_95742 = (num(i_95741) * G.RP_4357); Value P15_95743 = get(self, NM(663), SITE(144987));
return ({ const Value t230973 = self; ({ const Value t230974[] = {a2_95740, element(P15_95743, (j_95742 + 3.0)), element(P15_95743, (j_95742 + 4.0)), element(P15_95743, (j_95742 + 5.0))}; invoke(t230973, NM(466), SITE(144988), t230974, uint32_t(4)); }); });
}
// put7 139610
Value w16376(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_96588 = c.fn->held_()[0]; const double sx_96590 = num(c.fn->held_()[1]); const double cx_96589 = num(c.fn->held_()[2]); const Value c2_96593 = c.fn->held_()[3];  Value z_96595 = c[0]; Value o_96596 = c[1]; Value y_96597 = c[2]; Value r_96598 = c[3]; Value a2_96599 = c[4]; 
return ({ const Value t233568 = self; ({ const Value t233569[] = {listed({({ Value t233571 = ({ Value t233570 = element(e_96588, 0.0); add(t233570, Value((sx_96590 * num(z_96595)))); }); add(t233571, Value((cx_96589 * num(o_96596)))); }), y_96597, Value(({ double t233573 = ({ Value t233572 = element(e_96588, 2.0); (num(t233572) - (cx_96589 * num(z_96595))); }); (t233573 + (sx_96590 * num(o_96596))); }))}), r_96598, c2_96593, a2_96599, listed({Value(0.0), Value(0.0)})}; invoke(t233568, NM(853), SITE(147333), t233569, uint32_t(5)); }); });
}
// round 139972
Value w16422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96912 = c[0]; Value h4_96913 = c[1]; Value r_96914 = c[2]; Value t234169 = c[3]; if (t234169.undef()) t234169 = Value(1.0); Value k_96915 = t234169; 
Value q2_96916 = Value(array());
{ double i_96917 = 0.0;
for (; (i_96917 < 10.0); (i_96917 = (i_96917 + 1.0))) {
(void)({ const Value t234171 = q2_96916; ({ const Value t234172[] = {listed({add(b_96912, Value((num(r_96914) * std::cos(((i_96917 * M_PI) / 5.0))))), add(h4_96913, Value(({ double t234173 = (num(r_96914) * num(k_96915)); (t234173 * std::sin(((i_96917 * M_PI) / 5.0))); })))})}; invoke(t234171, NM(2), SITE(147727), t234172, uint32_t(1)); }); });
} }
return q2_96916;
}
// function 139979
Value w16424(const Call& c) { (void)c;     const Value t234177 = listOf(c[0]); Value b_96925 = element(t234177, 0.0); Value h4_96926 = element(t234177, 1.0); Value i_96927 = c[1]; 
return listed({b_96925, h4_96926, Value(false), i_96927});
}
// door 140734
Value w16487(const Call& c) { (void)c;     Value D10_97184 = c[0]; 
Value T5_97185 = TX(13690);
(void)({ const Value t235218 = D10_97184; ({ const Value t235219[] = {T5_97185, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t235218, NM(196), SITE(148265), t235219, uint32_t(2)); }); });
(void)({ const Value t235220 = D10_97184; ({ const Value t235221[] = {T5_97185, listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.55), TX(1477), Value(0.42)}), listed({Value(1.0), TX(1477), Value(0.06)})})}; invoke(t235220, NM(251), SITE(148266), t235221, uint32_t(2)); }); });
(void)({ const Value t235222 = D10_97184; ({ const Value t235223[] = {TX(13691), Value(0.45), TX(1477), Value(0.8)}; invoke(t235222, NM(198), SITE(148267), t235223, uint32_t(4)); }); });
(void)({ const Value t235224 = D10_97184; ({ const Value t235225[] = {TX(13671), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t235224, NM(198), SITE(148268), t235225, uint32_t(4)); }); });
(void)({ const Value t235226 = D10_97184; ({ const Value t235227[] = {({ const Value t235228 = D10_97184; ({ const Value t235229[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t235228, NM(107), SITE(148269), t235229, uint32_t(5)); }); }), TX(1477)}; invoke(t235226, NM(196), SITE(148270), t235227, uint32_t(2)); }); });
(void)({ const Value t235230 = D10_97184; ({ const Value t235231[] = {TX(13692), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t235230, NM(251), SITE(148271), t235231, uint32_t(3)); }); });
(void)({ const Value t235232 = D10_97184; ({ const Value t235233[] = {TX(13693), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t235232, NM(196), SITE(148272), t235233, uint32_t(4)); }); });
(void)({ const Value t235234 = D10_97184; ({ const Value t235235[] = {TX(13694), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t235234, NM(198), SITE(148273), t235235, uint32_t(5)); }); });
return undefined;
}
// tube7 140871
Value f16500(Value t_97227, double w_97228, Value P15_97224, Value D10_97223) { 
(void)({ const Value t235441 = P15_97224; ({ const Value t235442[] = {({ const Value t235443 = D10_97223; ({ const Value t235444[] = {t_97227, Value(false)}; invoke(t235443, NM(236), SITE(148374), t235444, uint32_t(2)); }); }), Value((w_97228 + 0.6)), TX(1477), Value(0.35)}; invoke(t235441, NM(198), SITE(148375), t235442, uint32_t(4)); }); });
(void)({ const Value t235445 = P15_97224; ({ const Value t235446[] = {({ const Value t235447 = D10_97223; ({ const Value t235448[] = {t_97227, Value(false)}; invoke(t235447, NM(236), SITE(148376), t235448, uint32_t(2)); }); }), Value(w_97228), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t235445, NM(198), SITE(148377), t235446, uint32_t(4)); }); });
(void)({ const Value t235449 = P15_97224; ({ const Value t235450[] = {({ const Value t235451 = D10_97223; ({ const Value t235452[] = {t_97227, Value(false)}; invoke(t235451, NM(236), SITE(148378), t235452, uint32_t(2)); }); }), Value((w_97228 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t235449, NM(198), SITE(148379), t235450, uint32_t(4)); }); });
(void)({ const Value t235453 = P15_97224; ({ const Value t235454[] = {({ const Value t235455 = D10_97223; ({ const Value t235456[] = {t_97227, Value(false)}; invoke(t235455, NM(236), SITE(148380), t235456, uint32_t(2)); }); }), Value((w_97228 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t235453, NM(198), SITE(148381), t235454, uint32_t(4)); }); });
return undefined;
}
// wall4 141558
Value w16537(const Call& c) { (void)c;     Value D10_97346 = c[0]; Value q2_97347 = c[1]; Value P15_97348 = c[2]; Value far7_97349 = c[3]; 
Value m3_97350 = (truthy(far7_97349) ? ({ const Value t236260 = get(q2_97347, NM(3452), SITE(148760)); !t236260.none() ? t236260 : get(q2_97347, NM(1127), SITE(148761)); }) : get(q2_97347, NM(1127), SITE(148762))); Value sail2_97351 = (truthy(far7_97349) ? ({ const Value t236261 = get(q2_97347, NM(3453), SITE(148763)); !t236261.none() ? t236261 : get(q2_97347, NM(3454), SITE(148764)); }) : get(q2_97347, NM(3454), SITE(148765))); Value post2_97352 = (truthy(far7_97349) ? ({ const Value t236262 = get(q2_97347, NM(3455), SITE(148766)); !t236262.none() ? t236262 : get(q2_97347, NM(913), SITE(148767)); }) : get(q2_97347, NM(913), SITE(148768)));
if (truthy(get(q2_97347, NM(291), SITE(148769)))) {
return ({ const Value t236263 = q2_97347; ({ const Value t236264[] = {D10_97346, P15_97348, far7_97349}; invoke(t236263, NM(886), SITE(148770), t236264, uint32_t(3)); }); });
}
(void)({ Value t236266; t236266 = ({ const Value t236267 = q2_97347; const Value t236268 = get(t236267, NM(1339), SITE(148771)); if (t236268.none()) goto L236265; ({ const Value t236269[] = {D10_97346, P15_97348, far7_97349}; call(t236268, t236267, t236269, uint32_t(3)); }); }); L236265: t236266; });
if (truthy(m3_97350)) {
(void)({ const Value t236270 = D10_97346; ({ const Value t236271[] = {m3_97350}; invoke(t236270, NM(1127), SITE(148772), t236271, uint32_t(1)); }); });
}
(void)({ const Value t236272 = D10_97346; ({ const Value t236273[] = {get(q2_97347, NM(188), SITE(148773))}; invoke(t236272, NM(381), SITE(148774), t236273, uint32_t(1)); }); });
Value c2_97353 = get(P15_97348, NM(154), SITE(148775));
(void)({ const Value t236274 = c2_97353; invoke(t236274, NM(31), SITE(148776), nullptr, uint32_t(0)); });
(void)({ const Value t236275 = c2_97353; ({ const Value t236276[] = {({ const Value t236277[] = {get(D10_97346, NM(566), SITE(148777))}; construct(global(NM(386), SITE(148778)), t236277, uint32_t(1)); })}; invoke(t236275, NM(305), SITE(148779), t236276, uint32_t(1)); }); });
if (truthy(get(q2_97347, NM(553), SITE(148780)))) {
(void)({ const Value t236278 = D10_97346; ({ Arr* t236279 = array(1); spread(t236279, get(q2_97347, NM(553), SITE(148781))); const Value t236279r = invoke(t236278, NM(553), SITE(148782), t236279->a, uint32_t(t236279->n)); keep(t236279); t236279r; }); });
}
(void)({ Value t236281; t236281 = ({ const Value t236282 = q2_97347; const Value t236283 = get(t236282, NM(886), SITE(148783)); if (t236283.none()) goto L236280; ({ const Value t236284[] = {D10_97346, P15_97348, far7_97349}; call(t236283, t236282, t236284, uint32_t(3)); }); }); L236280: t236281; });
(void)({ const Value t236285 = P15_97348; ({ const Value t236286[] = {get(D10_97346, NM(566), SITE(148784)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1477), Value(1.0)}), listed({Value(0.45), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t236285, NM(251), SITE(148785), t236286, uint32_t(4)); }); });
(void)({ const Value t236287 = c2_97353; invoke(t236287, NM(38), SITE(148786), nullptr, uint32_t(0)); });
(void)({ const Value t236288 = D10_97346; ({ const Value t236289[] = {get(q2_97347, NM(3456), SITE(148787))}; invoke(t236288, NM(3456), SITE(148788), t236289, uint32_t(1)); }); });
(void)({ const Value t236290 = D10_97346; ({ const Value t236291[] = {get(q2_97347, NM(318), SITE(148789))}; invoke(t236290, NM(318), SITE(148790), t236291, uint32_t(1)); }); });
if (truthy(get(D10_97346, NM(291), SITE(148791)))) {
return ({ Value t236293; t236293 = ({ const Value t236294 = q2_97347; const Value t236295 = get(t236294, NM(1351), SITE(148792)); if (t236295.none()) goto L236292; ({ const Value t236296[] = {D10_97346, P15_97348, far7_97349}; call(t236295, t236294, t236296, uint32_t(3)); }); }); L236292: t236293; });
}
if (truthy(post2_97352)) {
(void)({ const Value t236297 = D10_97346; ({ Arr* t236298 = array(1); spread(t236298, post2_97352); const Value t236298r = invoke(t236297, NM(913), SITE(148793), t236298->a, uint32_t(t236298->n)); keep(t236298); t236298r; }); });
}
if (truthy(sail2_97351)) {
(void)({ const Value t236299 = D10_97346; ({ Arr* t236300 = array(1); spread(t236300, sail2_97351); const Value t236300r = invoke(t236299, NM(3454), SITE(148794), t236300->a, uint32_t(t236300->n)); keep(t236300); t236300r; }); });
}
(void)({ const Value t236301 = D10_97346; invoke(t236301, NM(3450), SITE(148795), nullptr, uint32_t(0)); });
(void)({ Value t236303; t236303 = ({ const Value t236304 = q2_97347; const Value t236305 = get(t236304, NM(1351), SITE(148796)); if (t236305.none()) goto L236302; ({ const Value t236306[] = {D10_97346, P15_97348, far7_97349}; call(t236305, t236304, t236306, uint32_t(3)); }); }); L236302: t236303; });
return undefined;
}
// Y 142145
double f16606(Value d_97670, Value cy_97634, Value fy2_97660, double w_97666, Value k_97632) { 
return (num(cy_97634) - (num(add(fy2_97660, Value((std::sin(w_97666) * num(d_97670))))) * num(k_97632)));
}
// scaleOf 145977
Value w16867(const Call& c) { Globals& G = *now_; (void)c;     Value box10_99391 = c[0]; 
return Value((({ double t241903 = (num(get(box10_99391, NM(4), SITE(153502))) * 1.08); Jmin(t241903, ({ Value t241902 = get(box10_99391, NM(197), SITE(153503)); (num(t241902) * (1.35 - ({ double t241901 = (1.35 - (0.86 * (truthy(({ const Value t241898[] = {box10_99391}; call(G.upright3_4479, undefined, t241898, uint32_t(1)); })) ? 1.0 : G.ZOOM_4623))); (t241901 * num(({ const Value t241899[] = {Value(((({ Value t241900 = get(box10_99391, NM(4), SITE(153504)); (num(t241900) / num(get(box10_99391, NM(197), SITE(153505)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp21_4620, undefined, t241899, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// line 146683
Value w16935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99719 = c[0]; Value e_99720 = c[1]; Value y_99721 = c[2]; Value m3_99722 = c[3]; 
Value cab3_99723 = ({ const Value t243146 = ({ const Value t243144 = get(get(global(NM(5), SITE(154819)), NM(6), SITE(154820)), NM(18), SITE(154821)); ({ const Value t243145[] = {TX(4865)}; invoke(t243144, NM(2401), SITE(154822), t243145, uint32_t(1)); }); }); !truthy(t243146) ? t243146 : get(self, NM(1500), SITE(154823)); }); Value x_99724 = (truthy(cab3_99723) ? Value(({ double t243149 = (num(e_99720) - 210.0); Jmin(t243149, num(({ const Value t243147 = get(self, NM(1500), SITE(154824)); ({ const Value t243148[] = {l_99719, Value((num(y_99721) - 17.0)), e_99720, y_99721, Value(1.0)}; invoke(t243147, NM(488), SITE(154825), t243148, uint32_t(5)); }); }))); })) : l_99719);
return made(SHAPE(2307), {x_99724, Value((num(e_99720) - num(x_99724))), y_99721, Value((num(e_99720) - num((truthy(m3_99722) ? (truthy(cab3_99723) ? Value(Jmin(num(x_99724), num(({ const Value t243150 = get(self, NM(1500), SITE(154826)); ({ const Value t243151[] = {m3_99722, Value((num(y_99721) - 17.0)), x_99724, y_99721, Value(1.0)}; invoke(t243150, NM(488), SITE(154827), t243151, uint32_t(5)); }); })))) : m3_99722) : x_99724))))});
}
// function 147296
Value w17022(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99928 = c.fn->held_()[0];  Value p_99952 = c[0]; Value n3_99953 = c[1]; 
return glue({TX(14048), n3_99953, TX(14049), ({ const Value t243831[] = {get(p_99952, NM(140), SITE(155490))}; call(G.h_4670, undefined, t243831, uint32_t(1)); }), TX(14026), Value(equal(p_99952, ({ const Value t243832[] = {i_99928}; call(G.worn_1452, undefined, t243832, uint32_t(1)); }))), TX(4881), (equal(p_99952, ({ const Value t243833[] = {i_99928}; call(G.worn_1452, undefined, t243833, uint32_t(1)); })) ? TX(2461) : TX(2)), TX(4839), ({ const Value t243834[] = {p_99952}; call(G.chip2_4672, undefined, t243834, uint32_t(1)); }), TX(4882)});
}
// function 147312
Value w17026(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_99960 = c.fn->held_()[0]; Box* was_99961 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_99962 = ({ Value t243839 = add(get(t2_99960, NM(3591), SITE(155492)), TX(2535)); add(t243839, get(t2_99960, NM(3637), SITE(155493))); });
if (truthy(({ const bool t243840 = !equal(now4_99962, was_99961->v); !t243840 ? Value(t243840) : get(t2_99960, NM(3591), SITE(155494)); }))) {
{
(void)(was_99961->v = now4_99962);
(void)({ const Value t243841 = self; invoke(t243841, NM(109), SITE(155495), nullptr, uint32_t(0)); });
(void)({ Value t243843; t243843 = ({ const Value t243846 = ({ const Value t243844 = get(self, NM(74), SITE(155496)); ({ const Value t243845[] = {TX(13969)}; invoke(t243844, NM(2425), SITE(155497), t243845, uint32_t(1)); }); }); if (t243846.none()) goto L243842; ({ const Value t243847[] = {made(SHAPE(2316), {TX(13970), TX(11)})}; invoke(t243846, NM(3633), SITE(155498), t243847, uint32_t(1)); }); }); L243842: t243843; });
}
}
return undefined;
}
// tick 148182
Value w17096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100139 = c[0]; Value dt_100140 = c[1]; Value t244658 = c[2]; if (t244658.undef()) t244658 = null; Value gap3_100141 = t244658; 
Value wall5_100142 = (truthy(get(self, NM(356), SITE(156297))) ? ({ const Value t244659 = self; invoke(t244659, NM(356), SITE(156294), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1058)))), TX(0)) ? ({ const Value t244660 = global(NM(1058), SITE(156295)); invoke(t244660, NM(966), SITE(156296), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t244662 = ({ const Value t244661 = get(self, NM(1154), SITE(156298)); !truthy(t244661) ? t244661 : Value(((num(wall5_100142) - num(get(self, NM(1154), SITE(156299)))) > 1500.0)); }); !truthy(t244662) ? t244662 : Value(!truthy(get(self, NM(1977), SITE(156300)))); }))) {
(void)({ const Value t244663 = self; invoke(t244663, NM(2433), SITE(156301), nullptr, uint32_t(0)); });
}
(void)({ const Value t244664 = wall5_100142; set(self, NM(1154), t244664, SITE(156302)); t244664; });
(void)({ const Value t244665 = self; const Value t244667 = get(t244665, NM(147), SITE(156303)); const Value t244668 = add(t244667, dt_100140); set(t244665, NM(147), t244668, SITE(156304)); t244668; });
if (!truthy(({ const Value t244669 = self; invoke(t244669, NM(3668), SITE(156305), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_100143 = get(self, NM(966), SITE(156306)); Value here3_100144 = ({ const Value t244670 = self; invoke(t244670, NM(145), SITE(156307), nullptr, uint32_t(0)); }); double ph_100145 = Jround(num(({ const Value t244671 = get(t_100139, NM(1807), SITE(156308)); truthy(t244671) ? t244671 : Value(0.0); })));
{ Value i_100146 = lengthOf(get(self, NM(1382), SITE(156309)), SITE(156310));
for (; truthy(({ const double t244673 = num(i_100146); i_100146 = Value((t244673 - 1.0)); t244673; })); ) {
if (({ Value t244675 = get(({ Value t244674 = get(self, NM(1382), SITE(156311)); element(t244674, i_100146); }), NM(522), SITE(156312)); less(t244675, get(self, NM(147), SITE(156313)), 2); })) {
(void)({ const Value t244676 = get(self, NM(1382), SITE(156314)); ({ const Value t244677[] = {i_100146, Value(1.0)}; invoke(t244676, NM(333), SITE(156315), t244677, uint32_t(2)); }); });
}
} }
if (truthy(here3_100144)) {
(void)({ const Value t244678 = self; ({ const Value t244679[] = {t_100139, dt_100140, gap3_100141, Value(ph_100145), n3_100143}; invoke(t244678, NM(3532), SITE(156316), t244679, uint32_t(5)); }); });
}
(void)({ const double t244680 = ph_100145; set(self, NM(2698), Value(t244680), SITE(156317)); t244680; });
(void)({ const Value t244681 = self; ({ const Value t244682[] = {t_100139, dt_100140, Value(ph_100145)}; invoke(t244681, NM(3692), SITE(156318), t244682, uint32_t(3)); }); });
{ Value i_100147 = lengthOf(get(self, NM(463), SITE(156319)), SITE(156320));
for (; truthy(({ const double t244684 = num(i_100147); i_100147 = Value((t244684 - 1.0)); t244684; })); ) {
if (({ Value t244686 = get(({ Value t244685 = get(self, NM(463), SITE(156321)); element(t244685, i_100147); }), NM(53), SITE(156322)); less(t244686, get(self, NM(147), SITE(156323)), 2); })) {
(void)({ const Value t244687 = self; ({ const Value t244688[] = {element(({ const Value t244689 = get(self, NM(463), SITE(156324)); ({ const Value t244690[] = {i_100147, Value(1.0)}; invoke(t244689, NM(333), SITE(156325), t244690, uint32_t(2)); }); }), 0.0)}; invoke(t244687, NM(959), SITE(156326), t244688, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(197), SITE(156327)))) {
(void)({ const Value t244691 = self; ({ const Value t244692[] = {t_100139, dt_100140}; invoke(t244691, NM(615), SITE(156328), t244692, uint32_t(2)); }); });
}
(void)({ const Value t244693 = self; ({ const Value t244694[] = {dt_100140}; invoke(t244693, NM(3693), SITE(156329), t244694, uint32_t(1)); }); });
return undefined;
}
// cue 148386
Value w17121(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100238 = c[0]; Value pri_100239 = c[1]; Value late3_100240 = c[2]; Value q2_100241 = c[3]; Value t245046 = c[4]; if (t245046.undef()) t245046 = Value(object()); const Value t245047 = t245046; needObject(t245047); Value t245048 = get(t245047, NM(352), SITE(156628)); if (t245048.undef()) t245048 = Value(0.3); Value far7_100242 = t245048; Value t245049 = get(t245047, NM(770), SITE(156629)); if (t245049.undef()) t245049 = null; Value pan3_100243 = t245049; Value t245050 = get(t245047, NM(265), SITE(156630)); if (t245050.undef()) t245050 = Value(0.0); Value dim15_100244 = t245050; Value t245051 = get(t245047, NM(3673), SITE(156631)); if (t245051.undef()) t245051 = Value(false); Value inHush_100245 = t245051; Value t245052 = get(t245047, NM(2526), SITE(156632)); if (t245052.undef()) t245052 = Value(false); Value layer_100246 = t245052; 
Value many4_100247 = element(({ Value t245053 = G.KIND12_4698; element(t245053, get(c2_100238, NM(2156), SITE(156633))); }), 3.0); Value p_100248 = made(SHAPE(2335), {c2_100238, pri_100239, add(get(self, NM(147), SITE(156634)), late3_100240), q2_100241, far7_100242, ({ const Value t245056 = pan3_100243; !t245056.none() ? t245056 : Value(({ double t245055 = ((num(({ const Value t245054 = self; invoke(t245054, NM(1295), SITE(156635), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t245055 * (truthy(many4_100247) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t245058 = ((num(({ const Value t245057 = self; invoke(t245057, NM(1295), SITE(156636), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t245058 * (truthy(many4_100247) ? 0.03 : 0.05)); }))), Value(({ Value t245063 = ({ Value t245062 = add(element(({ Value t245059 = G.KIND12_4698; element(t245059, get(c2_100238, NM(2156), SITE(156637))); }), 0.0), dim15_100244); add(t245062, Value((truthy(many4_100247) ? ({ double t245060 = ((-7.0) + (7.0 * num(q2_100241))); (t245060 + ((num(get(self, NM(3655), SITE(156638))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t245061 = self; invoke(t245061, NM(1295), SITE(156639), nullptr, uint32_t(0)); })))))); }); (num(t245063) - (num(far7_100242) * 5.0)); })), inHush_100245, layer_100246, Value((truthy(many4_100247) ? ({ double t245065 = (3.5 + (10.0 * num(q2_100241))); (t245065 + (2.0 * num(({ const Value t245064 = self; invoke(t245064, NM(1295), SITE(156640), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t245072 = get(self, NM(476), SITE(156645)); Value t245073 = get(c2_100238, NM(2156), SITE(156646)); ({ const Value t245071 = ({ Value t245070 = ({ Value t245067 = get(p_100248, NM(53), SITE(156641)); add(t245067, element(({ Value t245066 = G.KIND12_4698; element(t245066, get(c2_100238, NM(2156), SITE(156642))); }), 1.0)); }); add(t245070, Value((truthy(many4_100247) ? 0.0 : ({ double t245069 = (6.0 * num(({ const Value t245068 = self; invoke(t245068, NM(1295), SITE(156643), nullptr, uint32_t(0)); }))); (t245069 / num(add(Value(0.3), get(self, NM(3654), SITE(156644))))); })))); }); put(t245072, t245073, t245071); t245071; }); });
(void)({ const Value t245074 = get(self, NM(463), SITE(156647)); ({ const Value t245075[] = {p_100248}; invoke(t245074, NM(2), SITE(156648), t245075, uint32_t(1)); }); });
(void)({ const Value t245076 = self; ({ const Value t245077[] = {get(c2_100238, NM(49), SITE(156649))}; invoke(t245076, NM(1234), SITE(156650), t245077, uint32_t(1)); }); });
return undefined;
}
// function 148834
Value w17248(const Call& c) { Globals& G = *now_; (void)c;     Value e_100478 = c[0]; 
return Value(({ Value t246231 = ({ const Value t246228[] = {e_100478, TX(14138), TX(1950), TX(14141)}; call(G.at13_4714, undefined, t246228, uint32_t(4)); }); (num(t246231) * num(({ Value t246230 = ({ Value t246229 = get(e_100478, NM(341), SITE(157543)); add(t246229, Value((0.7 * num(get(e_100478, NM(3740), SITE(157544)))))); }); add(t246230, Value((0.06 * num(get(e_100478, NM(278), SITE(157545)))))); }))); }));
}
// function 148880
Value w17290(const Call& c) { (void)c;     Value e_100520 = c[0]; 
return Value((({ double t246495 = ({ Value t246492 = ({ const Value t246488 = e_100520; ({ const Value t246489[] = {TX(3378)}; invoke(t246488, NM(53), SITE(157674), t246489, uint32_t(1)); }); }); (num(t246492) * num(({ const Value t246490 = e_100520; ({ const Value t246491[] = {Value((-3.0)), Value(2.0)}; invoke(t246490, NM(394), SITE(157675), t246491, uint32_t(2)); }); }))); }); (t246495 * num(({ const Value t246493 = e_100520; ({ const Value t246494[] = {Value(52.0), Value(196.0)}; invoke(t246493, NM(411), SITE(157676), t246494, uint32_t(2)); }); }))); }) * 0.9));
}
// function 149109
Value w17454(const Call& c) { (void)c;     Value e_100692 = c[0]; 
return Value((({ Value t247550 = ({ const Value t247546 = e_100692; ({ const Value t247547[] = {TX(222)}; invoke(t247546, NM(53), SITE(158177), t247547, uint32_t(1)); }); }); (num(t247550) * num(({ const Value t247548 = e_100692; ({ const Value t247549[] = {Value((-5.0)), Value(0.0)}; invoke(t247548, NM(394), SITE(158178), t247549, uint32_t(2)); }); }))); }) * 1.2));
}
// function 149120
Value w17465(const Call& c) { (void)c;     Value e_100703 = c[0]; 
return Value((({ double t247612 = ({ double t247611 = ({ Value t247608 = ({ const bool t247606 = equal(get(e_100703, NM(393), SITE(158211)), TX(14141)); t247606 ? Value(t247606) : Value((0.8 * double(equal(get(e_100703, NM(393), SITE(158212)), TX(14156))))); }); (num(t247608) * ({ double t247607 = (num(get(e_100703, NM(3740), SITE(158213))) * 2.2); (t247607 + (0.5 * num(get(e_100703, NM(341), SITE(158214))))); })); }); (t247611 * num(({ const Value t247609 = e_100703; ({ const Value t247610[] = {Value(255.0), Value(90.0), Value(20.0)}; invoke(t247609, NM(411), SITE(158215), t247610, uint32_t(3)); }); }))); }); (t247612 * double(less(get(e_100703, NM(129), SITE(158216)), Value(14.0), 1))); }) * 1.6));
}
// function 149130
Value w17474(const Call& c) { (void)c;     Value e_100712 = c[0]; 
return Value(({ Value t247665 = ({ const Value t247661 = e_100712; ({ const Value t247662[] = {TX(204), TX(56), TX(8310), TX(3378)}; invoke(t247661, NM(53), SITE(158245), t247662, uint32_t(4)); }); }); (num(t247665) * num(({ Value t247664 = ({ double t247663 = (num(get(e_100712, NM(3739), SITE(158246))) * 2.0); add(Value(t247663), get(e_100712, NM(3740), SITE(158247))); }); add(t247664, Value((0.3 * num(get(e_100712, NM(278), SITE(158248)))))); }))); }));
}
// function 150278
Value w17664(const Call& c) { (void)c;   const Value H6_101260 = c.fn->held_()[0];  Value k2_101273 = c[0]; 
return element(element(H6_101260, k2_101273), 0.0);
}
// function 150436
Value w17692(const Call& c) { (void)c;      
return null;
}
// D10 150469
Value f17698(Value s2_101352, Value c2_101339) { 
Value d_101353 = ({ const Value t250368 = c2_101339; ({ const Value t250369[] = {Value(0.4)}; invoke(t250368, NM(3716), SITE(160658), t250369, uint32_t(1)); }); });
(void)({ const Value t250370 = s2_101352; set(get(d_101353, NM(3717), SITE(160659)), NM(515), t250370, SITE(160660)); t250370; });
return d_101353;
}
// endBed 150712
Value w17710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101450 = c[0]; Value s2_101451 = c[1]; 
Value b_101452 = element(get(self, NM(304), SITE(160948)), k_101450);
(void)eraseAt(get(self, NM(304), SITE(160949)), k_101450);
if (!truthy(b_101452)) {
return undefined;
}
(void)({ const bool t250670 = true; set(b_101452, NM(2195), Value(t250670), SITE(160950)); t250670; });
if (truthy(get(b_101452, NM(657), SITE(160951)))) {
{ try {
Value a2_101453 = get(get(self, NM(2055), SITE(160952)), NM(3701), SITE(160953));
(void)({ const Value t250672 = get(get(b_101452, NM(657), SITE(160954)), NM(657), SITE(160955)); ({ const Value t250673[] = {Value(0.0), a2_101453, Value((num(s2_101451) / 3.0))}; invoke(t250672, NM(3703), SITE(160956), t250673, uint32_t(3)); }); });
(void)({ const Value t250674 = get(b_101452, NM(871), SITE(160957)); ({ const Value t250675[] = {add(a2_101453, Value((num(s2_101451) * 1.6)))}; invoke(t250674, NM(971), SITE(160958), t250675, uint32_t(1)); }); });
}
 catch (Thrown& t250671) { (void)t250671; 
} }
}
return undefined;
}
// function 151377
Value w17798(const Call& c) { (void)c;     Value e_101780 = c[0]; 
return ({ const Value t251694 = global(NM(2338), SITE(161845)); ({ const Value t251695[] = {TX(14237), e_101780}; invoke(t251694, NM(36), SITE(161846), t251695, uint32_t(2)); }); });
}
// fits 151410
Value w17809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_101808 = c[0]; 
Value m3_101809 = ({ Value t251720; t251720 = ({ const Value t251721 = self; const Value t251722 = get(t251721, NM(2074), SITE(161860)); if (t251722.none()) goto L251719; call(t251722, t251721, nullptr, uint32_t(0)); }); L251719: t251720; });
return Value((!truthy(m3_101809) || !truthy(({ const Value t251729 = ({ const Value t251725 = get(m3_101809, NM(278), SITE(161861)); !truthy(t251725) ? t251725 : ({ const Value t251723 = G.NIGHT3_4774; ({ const Value t251724[] = {name_101808}; invoke(t251723, NM(225), SITE(161862), t251724, uint32_t(1)); }); }); }); truthy(t251729) ? t251729 : ({ const Value t251728 = get(m3_101809, NM(1434), SITE(161863)); !truthy(t251728) ? t251728 : ({ const Value t251726 = G.RUBBER_4775; ({ const Value t251727[] = {name_101808}; invoke(t251726, NM(225), SITE(161864), t251727, uint32_t(1)); }); }); }); }))));
}
// function 151446
Value w17823(const Call& c) { (void)c;   const Value g_101844 = c.fn->held_()[0];  Value v_101845 = c[0]; 
return element(v_101845, g_101844);
}
// hand7 152686
Value f17938(double u_102403, double l_102404, double w_102405, Value c2_102406, Value x_102395, Value a2_102396, Value b_102397, Value r_102398) { Globals& G = *now_; if (missing(c2_102406)) c2_102406 = G.INK8_4792; 
(void)({ const Value t253537 = c2_102406; set(x_102395, NM(173), t253537, SITE(163331)); t253537; });
(void)({ const double t253538 = w_102405; set(x_102395, NM(177), Value(t253538), SITE(163332)); t253538; });
(void)({ const Value t253539 = x_102395; invoke(t253539, NM(174), SITE(163333), nullptr, uint32_t(0)); });
(void)({ const Value t253540 = x_102395; ({ const Value t253541[] = {a2_102396, b_102397}; invoke(t253540, NM(181), SITE(163334), t253541, uint32_t(2)); }); });
(void)({ const Value t253542 = x_102395; ({ const Value t253543[] = {add(a2_102396, Value(((std::sin((u_102403 * G.TAU66_4790)) * l_102404) * num(r_102398)))), Value((num(b_102397) - ((std::cos((u_102403 * G.TAU66_4790)) * l_102404) * num(r_102398))))}; invoke(t253542, NM(180), SITE(163335), t253543, uint32_t(2)); }); });
(void)({ const Value t253544 = x_102395; invoke(t253544, NM(178), SITE(163336), nullptr, uint32_t(0)); });
return undefined;
}
// pane 152725
Value w17940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_102411 = c[0]; Value t_102412 = c[1]; 
const Value t253562 = listOf(get(self, NM(356), SITE(163349))); Value X_102413 = element(t253562, 0.0); Value Y_102414 = element(t253562, 1.0); Value W9_102415 = element(t253562, 2.0); Value H6_102416 = element(t253562, 3.0); Value d_102417 = get(get(self, NM(77), SITE(163350)), NM(232), SITE(163351)); double x02_102418 = Jmax(0.0, std::floor(((num(X_102413) - 6.0) * num(d_102417)))); double y02_102419 = Jmax(0.0, std::floor(((num(Y_102414) - 6.0) * num(d_102417)))); double w_102420 = ({ double t253563 = (num(get(get(self, NM(2477), SITE(163352)), NM(27), SITE(163353))) - x02_102418); Jmin(t253563, std::ceil((num(add(W9_102415, Value(12.0))) * num(d_102417)))); }); double h4_102421 = ({ double t253564 = (num(get(get(self, NM(2477), SITE(163354)), NM(40), SITE(163355))) - y02_102419); Jmin(t253564, std::ceil((num(add(H6_102416, Value(12.0))) * num(d_102417)))); });
Value c2_102422 = get(self, NM(281), SITE(163356));
if ((!truthy(c2_102422) || ({ Value t253565 = get(c2_102422, NM(317), SITE(163357)); !equal(t253565, get(self, NM(2477), SITE(163358))); }))) {
{
(void)(c2_102422 = ({ const Value t253568 = ({ const Value t253566 = global(NM(5), SITE(163359)); ({ const Value t253567[] = {TX(18)}; invoke(t253566, NM(39), SITE(163360), t253567, uint32_t(1)); }); }); set(self, NM(281), t253568, SITE(163361)); t253568; }));
(void)({ Value t253570 = c2_102422; ({ const Value t253569 = get(self, NM(2477), SITE(163362)); set(t253570, NM(317), t253569, SITE(163363)); t253569; }); });
(void)({ const double t253571 = w_102420; set(c2_102422, NM(27), Value(t253571), SITE(163364)); t253571; });
(void)({ const double t253572 = h4_102421; set(c2_102422, NM(40), Value(t253572), SITE(163365)); t253572; });
(void)({ const Value t253575 = ({ const Value t253573 = c2_102422; ({ const Value t253574[] = {TX(19)}; invoke(t253573, NM(41), SITE(163366), t253574, uint32_t(1)); }); }); ({ const Value t253576[] = {get(self, NM(2477), SITE(163367)), Value(x02_102418), Value(y02_102419), Value(w_102420), Value(h4_102421), Value(0.0), Value(0.0), Value(w_102420), Value(h4_102421)}; invoke(t253575, NM(46), SITE(163368), t253576, uint32_t(9)); }); });
}
}
Value g_102423 = ({ const Value t253577 = c2_102422; ({ const Value t253578[] = {TX(19)}; invoke(t253577, NM(41), SITE(163369), t253578, uint32_t(1)); }); });
(void)({ const Value t253579 = g_102423; ({ const Value t253580[] = {d_102417, Value(0.0), Value(0.0), d_102417, Value((-x02_102418)), Value((-y02_102419))}; invoke(t253579, NM(1069), SITE(163370), t253580, uint32_t(6)); }); });
(void)({ const Value t253581 = self; ({ const Value t253582[] = {g_102423, t_102412, X_102413, Y_102414, W9_102415, H6_102416}; invoke(t253581, NM(2018), SITE(163371), t253582, uint32_t(6)); }); });
(void)({ const Value t253585 = ({ const Value t253583 = F6_102411; ({ const Value t253584[] = {get(self, NM(2477), SITE(163372)), c2_102422, Value(x02_102418), Value(y02_102419)}; invoke(t253583, NM(691), SITE(163373), t253584, uint32_t(4)); }); }); set(self, NM(1429), t253585, SITE(163374)); t253585; });
return undefined;
}
// X 153550
Value f18050(Value q2_103037, Value box10_103018, Value K_103016, Value s2_103020, Value k_103015) { 
return ({ Value t255115 = ({ Value t255114 = get(box10_103018, NM(7), SITE(164713)); add(t255114, Value(({ Value t255113 = get(box10_103018, NM(4), SITE(164714)); (num(t255113) * num(get(K_103016, NM(53), SITE(164715)))); }))); }); add(t255115, Value(((num(q2_103037) - num(s2_103020)) * num(k_103015)))); });
}
// clear 154132
Value w18097(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t255768 = false; set(self, NM(126), Value(t255768), SITE(165353)); t255768; });
(void)({ const double t255769 = 0.0; set(self, NM(121), Value(t255769), SITE(165354)); t255769; });
(void)({ const double t255770 = 0.0; set(self, NM(251), Value(t255770), SITE(165355)); t255770; });
(void)({ const double t255771 = 0.0; set(self, NM(135), Value(t255771), SITE(165356)); t255771; });
(void)({ const double t255772 = 0.0; set(self, NM(1403), Value(t255772), SITE(165357)); t255772; });
(void)({ const double t255773 = 0.0; set(self, NM(1422), Value(t255773), SITE(165358)); t255773; });
(void)({ const Value t255774 = ({ 0.0; undefined; }); set(self, NM(1226), t255774, SITE(165359)); t255774; });
return undefined;
}
// constructor 154231
Value w18105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255903 = Value(object()); set(self, NM(2102), t255903, SITE(165483)); t255903; });
(void)({ const double t255904 = 0.0; set(self, NM(2277), Value(t255904), SITE(165484)); t255904; });
(void)({ const bool t255905 = false; set(self, NM(308), Value(t255905), SITE(165485)); t255905; });
(void)({ const double t255906 = 0.0; set(self, NM(140), Value(t255906), SITE(165486)); t255906; });
(void)({ const double t255908 = ({ const double t255907 = 0.0; set(self, NM(3870), Value(t255907), SITE(165487)); t255907; }); set(self, NM(669), Value(t255908), SITE(165488)); t255908; });
return self;
}
// function 155763
Value w18272(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104011 = c[0]; 
if (truthy(get(self, NM(3691), SITE(168011)))) {
{
(void)({ const Value t258129 = e_104011; invoke(t258129, NM(3648), SITE(168012), nullptr, uint32_t(0)); });
(void)({ const Value t258130 = e_104011; invoke(t258130, NM(2413), SITE(168013), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 155795
Value w18279(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_104018 = c[0]; Value i_104019 = c[1]; 
return ({ const Value t258151 = get(u_104018, NM(18), SITE(168038)); ({ const Value t258152[] = {TX(2461), Value(equal(i_104019, get(self, NM(1969), SITE(168039))))}; invoke(t258151, NM(19), SITE(168040), t258152, uint32_t(2)); }); });
}
// attempt 155831
static Sleeper g18285(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1047), SITE(168076)), TX(4871)) || equal(get(self, NM(1047), SITE(168077)), TX(14479)))) {
co_return undefined;
}
(void)({ const Value t258185 = TX(14479); set(self, NM(1047), t258185, SITE(168078)); t258185; });
(void)({ const double t258186 = 1.0; set(self, NM(537), Value(t258186), SITE(168079)); t258186; });
(void)({ const double t258187 = 0.0; set(self, NM(2611), Value(t258187), SITE(168080)); t258187; });
Value s2_104031 = (co_await Wait{({ const Value t258188 = get(get(self, NM(137), SITE(168081)), NM(1054), SITE(168082)); ({ const Value t258189[] = {Value(true)}; invoke(t258188, NM(535), SITE(168083), t258189, uint32_t(1)); }); })});
if (truthy(({ const Value t258190 = get(self, NM(499), SITE(168084)); truthy(t258190) ? t258190 : Value(!equal(get(self, NM(1047), SITE(168085)), TX(14479))); }))) {
co_return undefined;
}
if (equal(s2_104031, TX(2461))) {
{
(void)({ const Value t258191 = TX(4871); set(self, NM(1047), t258191, SITE(168086)); t258191; });
(void)({ const Value t258192 = self; ({ const Value t258193[] = {TX(4871)}; invoke(t258192, NM(2175), SITE(168087), t258193, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t258194 = TX(14472); set(self, NM(1047), t258194, SITE(168088)); t258194; });
(void)({ const Value t258195 = self; ({ const Value t258196[] = {(equal(s2_104031, TX(2828)) ? TX(2828) : TX(226))}; invoke(t258195, NM(2175), SITE(168089), t258196, uint32_t(1)); }); });
(void)({ const bool t258199 = false; set(({ const Value t258197 = get(self, NM(339), SITE(168090)); ({ const Value t258198[] = {TX(14480)}; invoke(t258197, NM(2425), SITE(168091), t258198, uint32_t(1)); }); }), NM(979), Value(t258199), SITE(168092)); t258199; });
}
}
(void)({ const bool t258202 = true; set(({ const Value t258200 = get(self, NM(339), SITE(168093)); ({ const Value t258201[] = {TX(14462)}; invoke(t258200, NM(2425), SITE(168094), t258201, uint32_t(1)); }); }), NM(979), Value(t258202), SITE(168095)); t258202; });
(void)({ const Value t258205 = get(({ const Value t258203 = get(self, NM(339), SITE(168096)); ({ const Value t258204[] = {TX(14481)}; invoke(t258203, NM(2425), SITE(168097), t258204, uint32_t(1)); }); }), NM(18), SITE(168098)); ({ const Value t258206[] = {TX(4871), Value(equal(s2_104031, TX(2461)))}; invoke(t258205, NM(19), SITE(168099), t258206, uint32_t(2)); }); });
(void)({ Value t258208; t258208 = ({ const Value t258209 = get(self, NM(137), SITE(168100)); const Value t258210 = get(t258209, NM(1775), SITE(168101)); if (t258210.none()) goto L258207; call(t258210, t258209, nullptr, uint32_t(0)); }); L258207: t258208; });
co_return undefined;
}
Value w18285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// then 157230
Value w18376(const Call& c) { (void)c;     Value x_104360 = c[0]; Value k_104361 = c[1]; 
return (equal(k_104361, TX(9)) ? listed({listed({TX(1446), TX(14577)}), listed({TX(2), TX(14578)})}) : listed({listed({TX(1446), TX(14577)}), listed({TX(2), TX(14579)})}));
}
// tease 157291
Value w18393(const Call& c) { (void)c;      
return TX(14645);
}
// only 157644
Value w18505(const Call& c) { Globals& G = *now_; (void)c;     Value x_104477 = c[0]; 
return Value(!truthy(({ const Value t259167[] = {x_104477}; call(G.know_4919, undefined, t259167, uint32_t(1)); })));
}
// The 158442
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value i_104678 = c[0]; Value lent2_104679 = c[1]; 
return ({ const Value t259349 = ({ const bool t259347 = !truthy(lent2_104679); !t259347 ? Value(t259347) : ({ const Value t259346[] = {i_104678}; call(G.given_4959, undefined, t259346, uint32_t(1)); }); }); truthy(t259349) ? t259349 : add(TX(2980), ({ const Value t259348[] = {i_104678}; call(G.carName_4958, undefined, t259348, uint32_t(1)); })); });
}
// function 158824
Value w18767(const Call& c) { Globals& G = *now_; (void)c;   const Value i_104859 = c.fn->held_()[0];  Value h4_104860 = c[0]; 
return ({ const bool t259671 = (!equal(get(h4_104860, NM(3965), SITE(169495)), Value(false)) && less(get(h4_104860, NM(496), SITE(169496)), Value(0.0), 1)); !t259671 ? Value(t259671) : ({ const Value t259667 = get(h4_104860, NM(2807), SITE(169497)); ({ const Value t259668[] = {({ const Value t259670 = ({ Value t259669 = made(SHAPE(815), {TX(15558), TX(1339)}); element(t259669, get(element(G.CARS4_4952, i_104859), NM(56), SITE(169498))); }); truthy(t259670) ? t259670 : TX(2570); })}; invoke(t259667, NM(292), SITE(169499), t259668, uint32_t(1)); }); }); });
}
// text 159265
Value w18836(const Call& c) { Globals& G = *now_; (void)c;     Value r_104964 = c[0]; 
return glue({({ const Value t259881[] = {({ const Value t259882[] = {r_104964}; call(G.he_5013, undefined, t259882, uint32_t(1)); })}; call(G.cap3_5015, undefined, t259881, uint32_t(1)); }), TX(15583), ({ const Value t259883[] = {({ const Value t259884[] = {r_104964}; call(G.he_5013, undefined, t259884, uint32_t(1)); })}; call(G.cap3_5015, undefined, t259883, uint32_t(1)); }), TX(15584)});
}
// ok 159268
Value w18843(const Call& c) { (void)c;     Value s2_104966 = c[0]; 
return Value((less(get(s2_104966, NM(64), SITE(169663)), Value(15.0), 1) && (Jmod(num(get(s2_104966, NM(1965), SITE(169664))), 2.0) == 0.0)));
}
// no 160103
Value w18997(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105266 = c[0]; Value k_105267 = c[1]; 
(void)({ const Value t261059[] = {s2_105266}; call(G.free2_5129, undefined, t261059, uint32_t(1)); });
Value g_105268 = ({ Value t261060 = get(s2_105266, NM(1998), SITE(170536)); element(t261060, num(k_105267)); });
(void)({ const Value t261061[] = {g_105268, TX(15806)}; call(G.need2_5128, undefined, t261061, uint32_t(2)); });
(void)({ const Value t261062 = get(s2_105266, NM(1998), SITE(170537)); ({ const Value t261063[] = {Value(num(k_105267)), Value(1.0)}; invoke(t261062, NM(333), SITE(170538), t261063, uint32_t(2)); }); });
if (less(get(({ Value t261064 = get(s2_105266, NM(2014), SITE(170539)); element(t261064, get(g_105268, NM(1808), SITE(170540))); }), NM(2105), SITE(170541)), Value(2.0), 1)) {
(void)({ const Value t261065 = ({ Value t261069 = get(s2_105266, NM(2014), SITE(170542)); element(t261069, get(g_105268, NM(1808), SITE(170543))); }); const Value t261067 = get(t261065, NM(2105), SITE(170544)); const Value t261068 = add(t261067, Value(1.0)); set(t261065, NM(2105), t261068, SITE(170545)); t261068; });
}
return undefined;
}
// pays 161264
Value w19075(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105428 = c[0]; Value v_105429 = c[1]; 
return Value(Jround((num(v_105429) * num(({ Value t261414 = G.LEVELPAY_4991; element(t261414, get(s2_105428, NM(438), SITE(170860))); })))));
}
// slip 161439
Value w19140(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105573 = c[0]; 
Value p_105574 = get(s2_105573, NM(2057), SITE(171565));
if (truthy(get(p_105574, NM(428), SITE(171566)))) {
return made(SHAPE(2580), {TX(2793), get(p_105574, NM(64), SITE(171567)), ({ const Value t262080 = ({ const Value t262078 = ({ Arr* t262074 = array(2); t262074->push(({ Value t262076; t262076 = ({ const Value t262077 = get(p_105574, NM(2142), SITE(171568)); if (t262077.none()) goto L262075; get(t262077, NM(147), SITE(171569)); }); L262075: t262076; })); spread(t262074, get(p_105574, NM(261), SITE(171570))); Value{t262074}; }); ({ const Value t262079[] = {global(NM(519), SITE(171571))}; invoke(t262078, NM(52), SITE(171572), t262079, uint32_t(1)); }); }); ({ const Value t262081[] = {TX(220)}; invoke(t262080, NM(17), SITE(171573), t262081, uint32_t(1)); }); }), (looseEqual(get(p_105574, NM(2036), SITE(171576)), null) ? null : made(SHAPE(2581), {get(p_105574, NM(2036), SITE(171574)), get(p_105574, NM(2141), SITE(171575))})), ({ Arr* t262082 = array(4); t262082->push(listed({TX(16119), ({ const Value t262083[] = {get(p_105574, NM(352), SITE(171577))}; call(G.kms_5196, undefined, t262083, uint32_t(1)); })})); spread(t262082, (truthy(get(p_105574, NM(317), SITE(171582))) ? listed({listed({TX(16120), ({ const Value t262084[] = {get(p_105574, NM(317), SITE(171578))}; call(G.kms_5196, undefined, t262084, uint32_t(1)); })})}) : (({ Value t262086 = get(p_105574, NM(105), SITE(171580)); less(t262086, add(get(p_105574, NM(352), SITE(171581)), Value(0.5)), 1); }) ? listed({listed({TX(16121), ({ const Value t262085[] = {get(p_105574, NM(105), SITE(171579))}; call(G.kms_5196, undefined, t262085, uint32_t(1)); })})}) : Value(array())))); spread(t262082, ({ const Value t262088 = ({ const Value t262087 = get(p_105574, NM(2110), SITE(171583)); truthy(t262087) ? t262087 : Value(array()); }); ({ const Value t262089[] = {Value(function(w19141, "", 1, {}, 2))}; invoke(t262088, NM(16), SITE(171584), t262089, uint32_t(1)); }); })); spread(t262082, (truthy(({ const Value t262092 = get(p_105574, NM(1996), SITE(171588)); !truthy(t262092) ? t262092 : Value(!looseEqual(get(p_105574, NM(2036), SITE(171589)), null)); })) ? listed({listed({TX(16114), ({ const Value t262090[] = {get(p_105574, NM(1996), SITE(171585))}; call(G.kms_5196, undefined, t262090, uint32_t(1)); })}), listed({TX(16122), (truthy(get(p_105574, NM(1151), SITE(171587))) ? add(TX(4837), ({ const Value t262091[] = {get(p_105574, NM(1151), SITE(171586))}; call(G.money_4941, undefined, t262091, uint32_t(1)); })) : TX(16123))})}) : Value(array()))); Value{t262082}; }), get(p_105574, NM(1244), SITE(171590)), ({ const Value t262093 = G.ROADDO_5082; ({ const Value t262094[] = {Value(function(w19142, "", 1, {p_105574}, 2))}; invoke(t262093, NM(16), SITE(171591), t262094, uint32_t(1)); }); }), listed({made(SHAPE(749), {TX(2), TX(2), listed({({ const Value t262095[] = {(truthy(get(p_105574, NM(2061), SITE(171592))) ? TX(16124) : TX(16125)), listed({TX(2461)}), made(SHAPE(2572), {Value(true)})}; call(G.ch_5198, undefined, t262095, uint32_t(3)); })})})})});
}
return made(SHAPE(2582), {TX(2793), (truthy(get(p_105574, NM(2186), SITE(171594))) ? TX(16126) : get(p_105574, NM(64), SITE(171593))), ({ const Value t262099 = ({ const Value t262097 = ({ Arr* t262096 = array(2); t262096->push(get(p_105574, NM(2196), SITE(171595))); spread(t262096, get(p_105574, NM(1780), SITE(171596))); Value{t262096}; }); ({ const Value t262098[] = {global(NM(519), SITE(171597))}; invoke(t262097, NM(52), SITE(171598), t262098, uint32_t(1)); }); }); ({ const Value t262100[] = {TX(220)}; invoke(t262099, NM(17), SITE(171599), t262100, uint32_t(1)); }); }), ({ Arr* t262101 = array(2); spread(t262101, ({ const Value t262103 = ({ const Value t262102 = get(p_105574, NM(2110), SITE(171600)); truthy(t262102) ? t262102 : Value(array()); }); ({ const Value t262104[] = {Value(function(w19143, "", 1, {}, 2))}; invoke(t262103, NM(16), SITE(171601), t262104, uint32_t(1)); }); })); spread(t262101, (less(({ Value t262110; t262110 = ({ const Value t262111 = get(p_105574, NM(2110), SITE(171604)); if (t262111.none()) goto L262109; lengthOf(t262111, SITE(171605)); }); L262109: t262110; }), Value(1.0), 1) ? listed({listed({TX(16127), ({ const Value t262105[] = {({ const Value t262106[] = {({ const Value t262107 = get(p_105574, NM(2110), SITE(171602)); ({ const Value t262108[] = {Value(function(w19144, "", 1, {}, 2))}; invoke(t262107, NM(16), SITE(171603), t262108, uint32_t(1)); }); })}; call(G.sum3_4940, undefined, t262106, uint32_t(1)); })}; call(G.plus_5020, undefined, t262105, uint32_t(1)); })})}) : Value(array()))); Value{t262101}; }), get(p_105574, NM(1977), SITE(171606)), listed({made(SHAPE(749), {TX(2), ({ const Value t262117 = ({ Value t262113; t262113 = ({ const Value t262116 = ({ const Value t262114 = get(s2_105573, NM(2099), SITE(171607)); ({ const Value t262115[] = {Value((-1.0))}; invoke(t262114, NM(53), SITE(171608), t262115, uint32_t(1)); }); }); if (t262116.none()) goto L262112; get(t262116, NM(147), SITE(171609)); }); L262112: t262113; }); truthy(t262117) ? t262117 : TX(2); }), listed({({ const Value t262118[] = {TX(16125), listed({TX(2461)}), made(SHAPE(2572), {Value(true)})}; call(G.ch_5198, undefined, t262118, uint32_t(3)); })})})})});
}
// function 161523
Value w19208(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105688 = c.fn->held_()[0];  Value x_105697 = c[0]; 
return made(SHAPE(2604), {TX(2570), get(get(x_105697, NM(957), SITE(172185)), NM(135), SITE(172186)), ({ const Value t262690[] = {get(x_105697, NM(957), SITE(172187))}; call(G.coatOf_5031, undefined, t262690, uint32_t(1)); }), ({ const Value t262691[] = {get(get(x_105697, NM(957), SITE(172188)), NM(135), SITE(172189))}; call(G.carName_4958, undefined, t262691, uint32_t(1)); }), glue({({ const Value t262692[] = {get(x_105697, NM(535), SITE(172190))}; call(G.money_4941, undefined, t262692, uint32_t(1)); }), TX(2726), get(({ Value t262693 = G.CARS4_4952; element(t262693, get(get(x_105697, NM(957), SITE(172191)), NM(135), SITE(172192))); }), NM(411), SITE(172193)), TX(2807), (({ Value t262694 = get(x_105697, NM(535), SITE(172195)); less(t262694, get(s2_105688, NM(1950), SITE(172196)), 1); }) ? TX(16251) : get(x_105697, NM(125), SITE(172194)))}), listed({({ const Value t262695[] = {({ const Value t262696[] = {get(get(x_105697, NM(957), SITE(172197)), NM(135), SITE(172198))}; call(G.carName_4958, undefined, t262696, uint32_t(1)); }), listed({TX(3677), get(x_105697, NM(49), SITE(172199))})}; call(G.go_5199, undefined, t262695, uint32_t(2)); })})});
}
// wait 161851
Value w19288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_105867 = c[0]; 
return Value(({ Value t263252 = get(get(run9_105867, NM(881), SITE(172848)), NM(2046), SITE(172849)); (num(t263252) - num(get(get(run9_105867, NM(881), SITE(172850)), NM(2122), SITE(172851)))); }));
}
// still 161955
Value w19313(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_7248;
}
// function 162561
Value w19356(const Call& c) { (void)c;   const Value c2_106007 = c.fn->held_()[0];  Value p_106013 = c[0]; 
double f3_106014 = std::fabs(std::sin((num(get(c2_106007, NM(147), SITE(173289))) * 31.0)));
(void)({ const Value t263586 = p_106013; ({ const Value t263587[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_106014) + 0.003)), TX(4082), Value(0.0)}; invoke(t263586, NM(231), SITE(173290), t263587, uint32_t(6)); }); });
(void)({ const Value t263588 = p_106013; ({ const Value t263589[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_106014) + 0.003)), TX(4082), Value(0.0)}; invoke(t263588, NM(231), SITE(173291), t263589, uint32_t(6)); }); });
(void)({ const Value t263590 = p_106013; ({ const Value t263591[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16413), Value(0.0)}; invoke(t263590, NM(152), SITE(173292), t263591, uint32_t(6)); }); });
return undefined;
}
// lifting 163059
Value w19415(const Call& c) { (void)c;     Value p_106201 = c[0]; Value G17_106202 = c[1]; Value up6_106203 = c[2]; Value near13_106204 = c[3]; 
return f5601(p_106201, G17_106202, up6_106203, near13_106204);
}
// fits 163359
Value w19487(const Call& c) { (void)c;     Value G17_106294 = c[0]; 
return get(G17_106294, NM(957), SITE(173886));
}
// hex12 164436
Value w19682(const Call& c) { (void)c;     Value h4_106707 = c[0]; 
return ({ const Value t265351 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t265352[] = {Value(function(w19683, "", 1, {h4_106707}, 2))}; invoke(t265351, NM(16), SITE(174669), t265352, uint32_t(1)); }); });
}
// function 165520
Value w19760(const Call& c) { (void)c;   const Value q2_106925 = c.fn->held_()[0]; const Value c2_106924 = c.fn->held_()[1]; const Value d_106909 = c.fn->held_()[2];  Value p3_106926 = c[0]; 
return ({ const Value t266044 = p3_106926; ({ const Value t266045[] = {q2_106925, f19756(c2_106924, d_106909), Value(0.0)}; invoke(t266044, NM(232), SITE(175162), t266045, uint32_t(3)); }); });
}
// function 165802
Value w19815(const Call& c) { (void)c;     Value p2_107057 = c[0]; 
for (Walk t266370(listed({Value((-0.12)), Value(0.12)})); t266370.next();) { Value a2_107058 = t266370.now();
(void)({ const Value t266371 = p2_107057; ({ const Value t266372[] = {listed({listed({Value((-1.05)), a2_107058}), listed({Value(1.05), a2_107058})}), TX(4348), Value(0.03)}; invoke(t266371, NM(270), SITE(175449), t266372, uint32_t(3)); }); });
}
{ double n3_107059 = 0.0;
for (; (n3_107059 < 8.0); (n3_107059 = (n3_107059 + 1.0))) {
(void)({ const Value t266374 = p2_107057; ({ const Value t266375[] = {Value(((-0.9) + (n3_107059 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1748)}; invoke(t266374, NM(152), SITE(175450), t266375, uint32_t(5)); }); });
} }
return undefined;
}
// function 166230
Value w19897(const Call& c) { (void)c;   const Value u_107245 = c.fn->held_()[0];  Value p_107246 = c[0]; 
return ({ const Value t266996 = p_107246; ({ const Value t266997[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16806), Value((0.5 * std::sin((num(u_107245) * M_PI)))), TX(21)}), Value(0.0)}; invoke(t266996, NM(137), SITE(175835), t266997, uint32_t(5)); }); });
}
// play 166462
Value w19949(const Call& c) { Globals& G = *now_; (void)c;   const Value d_107413 = c.fn->held_()[0];  Value c2_107414 = c[0]; 
return ({ const Value t267404 = made(SHAPE(934), {G.seizes_7292, G.folds2_7293, G.cooks_7296, G.leaves3_7298}); const Value t267405 = element(t267404, get(d_107413, NM(158), SITE(176067))); ({ const Value t267406[] = {c2_107414, d_107413}; call(t267405, t267404, t267406, uint32_t(2)); }); });
}
// mist4 167064
Value w19990(const Call& c) { (void)c;     Value q2_107510 = c[0]; Value col_107511 = c[1]; Value down5_107512 = c[2]; 
return Value(function(w19991, "", 3, {col_107511, q2_107510, down5_107512}, 2));
}
// z 167065
Value f19992(double a2_107524, Value c2_107517) { 
return glue({TX(89), c2_107517, TX(1), Value(a2_107524), TX(21)});
}
// whoFor 167649
Value w20019(const Call& c) { (void)c;     Value a2_107603 = c[0]; 
Value w_107604 = ({ Value t267685 = made(SHAPE(2679), {element(a2_107603, 3.0), element(a2_107603, 2.0), element(a2_107603, 3.0), element(a2_107603, 3.0)}); element(t267685, element(a2_107603, 0.0)); });
return (equal(w_107604, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_107604);
}
// long2 167954
Value w20026(const Call& c) { (void)c;     Value w_107616 = restArgs(c, 0); 
return ({ const Value t267692 = global(NM(14), SITE(176248)); ({ Arr* t267693 = array(1); spread(t267693, ({ const Value t267694 = w_107616; ({ const Value t267695[] = {Value(function(w20027, "", 1, {}, 2))}; invoke(t267694, NM(16), SITE(176249), t267695, uint32_t(1)); }); })); const Value t267693r = invoke(t267692, NM(303), SITE(176250), t267693->a, uint32_t(t267693->n)); keep(t267693); t267693r; }); });
}
// at 168113
Value w20081(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107757 = c.fn->held_()[0]; const Value x_107756 = c.fn->held_()[1]; const Value G17_107755 = c.fn->held_()[2]; const Value t0_107758 = c.fn->held_()[3];  Value t_107759 = c[0]; 
Value m3_107760 = ({ const Value t268022 = w_107757; ({ const Value t268023[] = {t_107759}; invoke(t268022, NM(53), SITE(176524), t268023, uint32_t(1)); }); });
if (equal(get(m3_107760, NM(138), SITE(176525)), TX(735))) {
(void)({ double t268025 = (num(x_107756) - 0.42); f5623(m3_107760, Value(t268025), Value(({ double t268024 = Jmin(1.25, (num(get(G17_107755, NM(444), SITE(176526))) * 0.72)); (t268024 + (0.06 * std::sin((num(t_107759) * 5.0)))); })), undefined); });
}
return made(SHAPE(2650), {m3_107760, (truthy(({ const Value t268026[] = {t_107759, add(t0_107758, Value(3.2)), add(t0_107758, Value(4.0))}; call(G.on9_5511, undefined, t268026, uint32_t(3)); })) ? listed({Value(function(w20082, "", 1, {t_107759, t0_107758, x_107756, G17_107755}, 2))}) : Value(array()))});
}
// function 168185
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107822 = c[0]; 
const Value t268197 = c2_107822; needObject(t268197); Value P15_107823 = get(t268197, NM(663), SITE(176654)); Value k_107824 = ({ const Value t268198[] = {TX(1000), Value((num(get(P15_107823, NM(12), SITE(176655))) - 0.5))}; construct(G.Way2_5266, t268198, uint32_t(2)); }); Value h4_107825 = ({ const Value t268199[] = {TX(2931), get(P15_107823, NM(465), SITE(176656))}; construct(G.Way2_5266, t268199, uint32_t(2)); }); double a2_107826 = (num(get(P15_107823, NM(465), SITE(176657))) - 1.1);
(void)({ const Value t268202 = ({ const Value t268200 = k_107824; ({ const Value t268201[] = {Value(Jmin(a2_107826, num(get(P15_107823, NM(4045), SITE(176658))))), Value(1.25), made(SHAPE(2665), {TX(55), TX(16900), made(SHAPE(97), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t268200, NM(945), SITE(176659), t268201, uint32_t(3)); }); }); ({ const Value t268203[] = {Value(1.0)}; invoke(t268202, NM(674), SITE(176660), t268203, uint32_t(1)); }); });
Value t0_107827 = get(k_107824, NM(147), SITE(176661));
(void)({ const Value t268208 = ({ const Value t268206 = ({ const Value t268204 = k_107824; ({ const Value t268205[] = {TX(976), Value(5.0), made(SHAPE(121), {TX(55), TX(16900)})}; invoke(t268204, NM(949), SITE(176662), t268205, uint32_t(3)); }); }); ({ const Value t268207[] = {Value((num(get(P15_107823, NM(12), SITE(176663))) - 0.5)), Value(1.3), made(SHAPE(2665), {TX(55), TX(16900), made(SHAPE(97), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t268206, NM(945), SITE(176664), t268207, uint32_t(3)); }); }); ({ const Value t268209[] = {Value(1.0)}; invoke(t268208, NM(75), SITE(176665), t268209, uint32_t(1)); }); });
(void)({ const Value t268216 = ({ const Value t268214 = ({ const Value t268212 = ({ const Value t268210 = h4_107825; ({ const Value t268211[] = {Value((num(t0_107827) - 0.3))}; invoke(t268210, NM(962), SITE(176666), t268211, uint32_t(1)); }); }); ({ const Value t268213[] = {Value((-1.0))}; invoke(t268212, NM(674), SITE(176667), t268213, uint32_t(1)); }); }); ({ const Value t268215[] = {TX(997), Value(5.2)}; invoke(t268214, NM(949), SITE(176668), t268215, uint32_t(2)); }); }); invoke(t268216, NM(75), SITE(176669), nullptr, uint32_t(0)); });
return made(SHAPE(2668), {get(k_107824, NM(147), SITE(176670)), listed({listed({add(t0_107827, Value(0.1)), TX(1000), TX(16901)}), listed({add(t0_107827, Value(3.0)), TX(2931), TX(16902)})}), Value(array()), TX(16903), Value(function(w20103, "at", 1, {h4_107825, k_107824}, 2))});
}
// at 168200
Value w20105(const Call& c) { (void)c;   const Value h4_107832 = c.fn->held_()[0]; const Value k_107831 = c.fn->held_()[1];  Value t_107835 = c[0]; 
return made(SHAPE(2651), {({ const Value t268249 = h4_107832; ({ const Value t268250[] = {t_107835}; invoke(t268249, NM(53), SITE(176694), t268250, uint32_t(1)); }); }), listed({({ const Value t268251 = k_107831; ({ const Value t268252[] = {t_107835}; invoke(t268251, NM(53), SITE(176695), t268252, uint32_t(1)); }); })})});
}
// person 169596
Value w20318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108431 = c[0]; Value m3_108432 = c[1]; Value s2_108433 = c[2]; 
Value V4_108434 = get(self, NM(549), SITE(178701)); double y_108435 = ({ double t270335 = ({ Value t270333 = get(V4_108434, NM(8), SITE(178702)); (num(t270333) - ({ Value t270332 = ({ const Value t270331 = get(m3_108432, NM(8), SITE(178703)); truthy(t270331) ? t270331 : Value(0.0); }); (num(t270332) * num(get(V4_108434, NM(158), SITE(178704)))); })); }); (t270335 - (truthy(get(m3_108432, NM(133), SITE(178707))) ? ({ double t270334 = (equal(get(self, NM(435), SITE(178705)), TX(2931)) ? 0.13 : 0.2); (t270334 * num(get(V4_108434, NM(158), SITE(178706)))); }) : 0.0)); }); Value a2_108436 = ({ const Value t270336 = V4_108434; ({ const Value t270337[] = {get(m3_108432, NM(7), SITE(178708))}; invoke(t270336, NM(108), SITE(178709), t270337, uint32_t(1)); }); }); Value L3_108437 = ({ const Value t270340 = ({ Value t270339 = G.LOOKS5_5512; element(t270339, ({ const Value t270338 = get(m3_108432, NM(116), SITE(178710)); truthy(t270338) ? t270338 : get(m3_108432, NM(936), SITE(178711)); })); }); truthy(t270340) ? t270340 : get(G.LOOKS5_5512, NM(937), SITE(178712)); });
(void)({ double t270341 = (0.3 * num(get(V4_108434, NM(158), SITE(178713)))); double t270342 = Jmax(2.0, (0.055 * num(get(V4_108434, NM(158), SITE(178714))))); f1813(x_108431, a2_108436, Value(y_108435), Value(t270341), Value(t270342), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_108438 = ({ Obj* t270343 = object(4); copyInto(t270343, L3_108437); copyInto(t270343, m3_108432); t270343->put(NM(158), ({ const Value t270344 = get(L3_108437, NM(158), SITE(178715)); truthy(t270344) ? t270344 : Value(1.0); })); t270343->put(NM(148), get(self, NM(147), SITE(178716))); Value{t270343}; });
if (truthy(({ const bool t270347 = ({ Value t270345 = get(o_108438, NM(136), SITE(178717)); !equal(t270345, ({ 0.0; undefined; })); }); !t270347 ? Value(t270347) : ({ const Value t270346 = get(o_108438, NM(57), SITE(178718)); truthy(t270346) ? t270346 : get(o_108438, NM(663), SITE(178719)); }); }))) {
(void)({ const double t270348 = 1.0; set(o_108438, NM(668), Value(t270348), SITE(178720)); t270348; });
}
(void)eraseName(o_108438, NM(7));
(void)eraseName(o_108438, NM(8));
(void)f547(x_108431, a2_108436, Value(y_108435), get(V4_108434, NM(158), SITE(178721)), o_108438);
if (truthy(({ const Value t270354 = ({ const Value t270352 = ({ Value t270350; t270350 = ({ const Value t270351 = get(self, NM(2175), SITE(178722)); if (t270351.none()) goto L270349; get(t270351, NM(2017), SITE(178723)); }); L270349: t270350; }); !truthy(t270352) ? t270352 : Value(equal(get(m3_108432, NM(57), SITE(178724)), TX(55))); }); !truthy(t270354) ? t270354 : Value((({ Value t270353 = get(V4_108434, NM(158), SITE(178725)); (num(t270353) * num(get(G.Pen2_1684, NM(133), SITE(178726)))); }) > 30.0)); }))) {
{
Value d_108439 = ({ const Value t270355 = get(m3_108432, NM(139), SITE(178727)); truthy(t270355) ? t270355 : Value(1.0); });
(void)({ const Value t270357 = ({ const Value t270356[] = {x_108431, get(V4_108434, NM(158), SITE(178728))}; construct(G.Pen2_1684, t270356, uint32_t(2)); }); ({ const Value t270358[] = {add(a2_108436, Value(({ double t270359 = (num(d_108439) * 0.33); (t270359 * num(get(V4_108434, NM(158), SITE(178729)))); }))), Value((y_108435 - ({ double t270361 = (({ Value t270360 = get(m3_108432, NM(136), SITE(178730)); equal(t270360, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t270361 * num(get(V4_108434, NM(158), SITE(178731)))); }))), Value(function(w20319, "", 1, {self}, 2))}; invoke(t270357, NM(53), SITE(178732), t270358, uint32_t(3)); }); });
}
}
return undefined;
}
// function 169736
Value w20354(const Call& c) { (void)c;   const Value id_108516 = c.fn->held_()[0];  Value q2_108523 = c[0]; 
return Value(({ Value t270616 = get(q2_108523, NM(49), SITE(178974)); equal(t270616, ({ const Value t270615[] = {id_108516}; call(global(NM(1135), SITE(178975)), undefined, t270615, uint32_t(1)); })); }));
}
// leave 169825
Value w20380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(377), SITE(179134)), NM(208), SITE(179135)), null)) {
(void)({ Value t270788; t270788 = ({ const Value t270789 = get(self, NM(3602), SITE(179136)); const Value t270790 = get(t270789, NM(2166), SITE(179137)); if (t270790.none()) goto L270787; call(t270790, t270789, nullptr, uint32_t(0)); }); L270787: t270788; });
}
if (truthy(get(get(self, NM(377), SITE(179138)), NM(351), SITE(179139)))) {
(void)({ const Value t270791 = get(self, NM(377), SITE(179140)); invoke(t270791, NM(1661), SITE(179141), nullptr, uint32_t(0)); });
}
(void)({ const Value t270792 = null; set(get(self, NM(377), SITE(179142)), NM(208), t270792, SITE(179143)); t270792; });
(void)({ const Value t270793 = get(self, NM(930), SITE(179144)); invoke(t270793, NM(4055), SITE(179145), nullptr, uint32_t(0)); });
return undefined;
}
// function 169960
Value w20395(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108630 = c.fn->held_()[0]; const Value h4_108631 = c.fn->held_()[1]; const Value s2_108632 = c.fn->held_()[2];  Value p2_108633 = c[0]; 
(void)({ const Value t270888 = p2_108633; ({ const Value t270889[] = {Value((num(w_108630) / 2.0)), Value((num(w_108630) * 0.55)), Value(0.4)}; invoke(t270888, NM(330), SITE(179248), t270889, uint32_t(3)); }); });
(void)({ const Value t270890 = p2_108633; ({ const Value t270891[] = {Value(0.0), Value(0.0), w_108630, h4_108631, TX(16991), G.INK15_5568, Value(0.01)}; invoke(t270890, NM(152), SITE(179249), t270891, uint32_t(7)); }); });
(void)({ const Value t270892 = p2_108633; ({ const Value t270893[] = {Value(((num(w_108630) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_108631, TX(16992), Value(0.0)}; invoke(t270892, NM(152), SITE(179250), t270893, uint32_t(6)); }); });
(void)({ const Value t270894 = p2_108633; ({ const Value t270895[] = {Value(0.0), Value((num(h4_108631) - 0.05)), w_108630, Value(0.05), TX(16993), Value(0.0)}; invoke(t270894, NM(152), SITE(179251), t270895, uint32_t(6)); }); });
(void)({ const Value t270896 = p2_108633; ({ const Value t270897[] = {s2_108632, Value((num(w_108630) / 2.0)), Value((num(h4_108631) * 0.32)), Value(0.075), TX(16994), TX(11), Value(600.0)}; invoke(t270896, NM(147), SITE(179252), t270897, uint32_t(7)); }); });
return undefined;
}
// make6 172461
Value f20740(Value w_109921, double d_109920, double h4_109922) { 
Value c2_109924 = ({ const Value t274138 = global(NM(5), SITE(181678)); ({ const Value t274139[] = {TX(18)}; invoke(t274138, NM(39), SITE(181679), t274139, uint32_t(1)); }); });
(void)({ const double t274140 = Jround((num(w_109921) * d_109920)); set(c2_109924, NM(27), Value(t274140), SITE(181680)); t274140; });
(void)({ const double t274141 = Jround((h4_109922 * d_109920)); set(c2_109924, NM(40), Value(t274141), SITE(181681)); t274141; });
return c2_109924;
}
// function 173602
Value w20896(const Call& c) { (void)c;   const Value q2_110558 = c.fn->held_()[0];  Value p3_110569 = c[0]; 
return ({ Value t275767 = get(get(q2_110558, NM(872), SITE(182603)), NM(135), SITE(182604)); f1820(p3_110569, t275767, made(SHAPE(892), {Value(1.0)})); });
}
// back 173616
Value w20899(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110571 = c.fn->held_()[0];  Value p_110572 = c[0]; Value w_110573 = c[1]; Value h4_110574 = c[2]; 
return ({ const Value t275769[] = {p_110572, w_110573, h4_110574, made(SHAPE(2801), {listed({listed({Value((equal(get(q2_110571, NM(1124), SITE(182605)), TX(2632)) ? 4.0 : 2.0)), Value(2.9)})})})}; call(G.fore_5776, undefined, t275769, uint32_t(4)); });
}
// function 173667
Value w20909(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110603 = c[0]; 
return ({ const Value t275824 = p3_110603; ({ const Value t275825[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17574), G.INK21_5750, Value(0.004), Value(0.008)}; invoke(t275824, NM(152), SITE(182630), t275825, uint32_t(8)); }); });
}
// live 173776
Value w20925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_110642 = c.fn->held_()[0];  Value p_110650 = c[0]; Value t_110651 = c[1]; 
double a2_110652 = 4.9; double l_110653 = ((a2_110652 - (num(({ const Value t275948[] = {get(q2_110642, NM(2756), SITE(182680))}; call(G.long3_5762, undefined, t275948, uint32_t(1)); })) / 2.0)) - 0.25); double up6_110654 = (num(({ const Value t275949[] = {t_110651, Value(4.6), Value(5.4)}; call(G.st3_5707, undefined, t275949, uint32_t(3)); })) * 0.75); Value c2_110655 = ({ const Value t275950[] = {self, get(q2_110642, NM(2756), SITE(182681)), get(p_110650, NM(158), SITE(182682))}; call(G.sheeted_5785, undefined, t275950, uint32_t(3)); });
(void)({ const Value t275951 = p_110650; ({ const Value t275952[] = {Value(a2_110652), Value((num(({ const Value t275953[] = {get(q2_110642, NM(2756), SITE(182683))}; call(G.long3_5762, undefined, t275953, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t275951, NM(330), SITE(182684), t275952, uint32_t(4)); }); });
if (truthy(up6_110654)) {
(void)({ const Value t275954[] = {p_110650, get(q2_110642, NM(2756), SITE(182685)), Value(a2_110652), Value(1.0)}; call(G.auto_5764, undefined, t275954, uint32_t(4)); });
}
double lift6_110656 = ((l_110653 + 0.1) + (0.9 * up6_110654));
if (truthy(up6_110654)) {
{
(void)({ const Value t275955 = get(p_110650, NM(7), SITE(182686)); invoke(t275955, NM(31), SITE(182687), nullptr, uint32_t(0)); });
(void)({ const Value t275956 = get(p_110650, NM(7), SITE(182688)); invoke(t275956, NM(174), SITE(182689), nullptr, uint32_t(0)); });
(void)({ const Value t275957 = get(p_110650, NM(7), SITE(182690)); ({ const Value t275958[] = {Value((lift6_110656 + (0.3 * up6_110654))), Value((-0.3))}; invoke(t275957, NM(181), SITE(182691), t275958, uint32_t(2)); }); });
(void)({ const Value t275959 = get(p_110650, NM(7), SITE(182692)); ({ const Value t275960[] = {Value((lift6_110656 + (0.75 * up6_110654))), Value(0.55)}; invoke(t275959, NM(180), SITE(182693), t275960, uint32_t(2)); }); });
(void)({ const Value t275961 = get(p_110650, NM(7), SITE(182694)); ({ const Value t275962[] = {Value((l_110653 + 0.2)), Value(1.05)}; invoke(t275961, NM(180), SITE(182695), t275962, uint32_t(2)); }); });
(void)({ const Value t275963 = get(p_110650, NM(7), SITE(182696)); ({ const Value t275964[] = {Value((l_110653 - 0.4)), Value(2.6)}; invoke(t275963, NM(180), SITE(182697), t275964, uint32_t(2)); }); });
(void)({ const Value t275965 = get(p_110650, NM(7), SITE(182698)); ({ const Value t275966[] = {Value(11.0), Value(2.6)}; invoke(t275965, NM(180), SITE(182699), t275966, uint32_t(2)); }); });
(void)({ const Value t275967 = get(p_110650, NM(7), SITE(182700)); ({ const Value t275968[] = {Value(11.0), Value((-0.3))}; invoke(t275967, NM(180), SITE(182701), t275968, uint32_t(2)); }); });
(void)({ const Value t275969 = get(p_110650, NM(7), SITE(182702)); invoke(t275969, NM(179), SITE(182703), nullptr, uint32_t(0)); });
(void)({ const Value t275970 = get(p_110650, NM(7), SITE(182704)); invoke(t275970, NM(305), SITE(182705), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275971[] = {p_110650, Value(a2_110652), Value(0.0), Value(function(w20926, "", 2, {c2_110655}, 2))}; call(G.px2_5632, undefined, t275971, uint32_t(4)); });
if (truthy(up6_110654)) {
{
(void)({ const Value t275972 = get(p_110650, NM(7), SITE(182706)); invoke(t275972, NM(38), SITE(182707), nullptr, uint32_t(0)); });
(void)({ const Value t275973 = p_110650; ({ const Value t275974[] = {listed({listed({Value((lift6_110656 + (0.3 * up6_110654))), Value((-0.02))}), listed({Value((lift6_110656 + (0.75 * up6_110654))), Value(0.55)}), listed({Value((l_110653 + 0.25)), Value(1.05)}), listed({Value((l_110653 + 0.12)), Value(0.92)}), listed({Value((l_110653 + 0.3)), Value(0.62)})}), TX(17588), G.INK21_5750}; invoke(t275973, NM(236), SITE(182708), t275974, uint32_t(3)); }); });
}
}
double f3_110657 = ({ double t275976 = (0.05 * num(({ const Value t275975[] = {Value((num(t_110651) * 3.1))}; call(G.sin9_5755, undefined, t275975, uint32_t(1)); }))); (t275976 * (less(t_110651, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t275977 = p_110650; ({ const Value t275978[] = {listed({listed({Value(((a2_110652 + (num(({ const Value t275979[] = {get(q2_110642, NM(2756), SITE(182709))}; call(G.long3_5762, undefined, t275979, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_110652 + (num(({ const Value t275980[] = {get(q2_110642, NM(2756), SITE(182710))}; call(G.long3_5762, undefined, t275980, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_110652 + (num(({ const Value t275981[] = {get(q2_110642, NM(2756), SITE(182711))}; call(G.long3_5762, undefined, t275981, uint32_t(1)); })) / 2.0)) + 0.42) + f3_110657)), Value((0.14 + f3_110657))}), listed({Value(((a2_110652 + (num(({ const Value t275982[] = {get(q2_110642, NM(2756), SITE(182712))}; call(G.long3_5762, undefined, t275982, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17589), G.INK21_5750}; invoke(t275977, NM(236), SITE(182713), t275978, uint32_t(3)); }); });
(void)({ const Value t275983[] = {p_110650, t_110651, TX(3359), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_110653 - 0.32))}), listed({Value(9.0), Value((l_110653 - 0.32))})}), (less(t_110651, Value(4.4), 0) ? made(SHAPE(577), {TX(64)}) : made(SHAPE(925), {made(SHAPE(1427), {listed({({ const Value t275984[] = {Value(0.2), Value(0.5), Value((up6_110654 / 0.75))}; call(G.mix38_5752, undefined, t275984, uint32_t(3)); }), ({ const Value t275985[] = {Value((-0.5)), Value((-0.36)), Value((up6_110654 / 0.75))}; call(G.mix38_5752, undefined, t275985, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_5761, undefined, t275983, uint32_t(5)); });
return undefined;
}
// tint 174183
Value w20995(const Call& c) { (void)c;     Value c2_110829 = c[0]; 
return c2_110829;
}
// left 174395
Value f21029(Value p2_110919, double W9_110910, double H6_110911) { Globals& G = *now_; 
return ({ const Value t276774[] = {p2_110919, Value(W9_110910), Value(H6_110911), Value(10.0), Value(function(w21030, "", 1, {Value(W9_110910), Value(H6_110911)}, 2))}; call(G.page3_5783, undefined, t276774, uint32_t(5)); });
}
Value w21029(const Call& c) { (void)c; const double W9_110910 = num(c.fn->held_()[0]); const double H6_110911 = num(c.fn->held_()[1]); return Value(f21029(c[0], W9_110910, H6_110911)); }
// hills4 174829
Value w21066(const Call& c) { (void)c;     Value p_111041 = c[0]; Value w_111042 = c[1]; Value y_111043 = c[2]; Value t277024 = c[3]; if (t277024.undef()) t277024 = TX(17751); Value c1_111044 = t277024; Value t277025 = c[4]; if (t277025.undef()) t277025 = TX(17752); Value c2_111045 = t277025; 

(void)f21067(9.0, 0.62, c1_111044, 3.0, y_111043, w_111042, p_111041);
(void)f21067(22.0, 0.3, c2_111045, 4.0, y_111043, w_111042, p_111041);
return undefined;
}
// function 175026
Value w21101(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111220 = c[0]; 
(void)({ const Value t277374 = p2_111220; ({ const Value t277375[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.035), TX(17799), G.INK22_5805, Value(0.01)}; invoke(t277374, NM(152), SITE(183338), t277375, uint32_t(7)); }); });
(void)({ const Value t277376 = p2_111220; ({ const Value t277377[] = {Value(0.02), Value(0.004), Value(0.05), Value(0.027), TX(4521), Value(0.0)}; invoke(t277376, NM(152), SITE(183339), t277377, uint32_t(6)); }); });
return undefined;
}
// table 175976
Value w21266(const Call& c) { (void)c;     Value q2_111609 = c[0]; 
return made(SHAPE(2829), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4444), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4444), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4634), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4444), Value((-8.0)), Value(0.3)})}), Value(function(w21267, "back", 3, {}, 2)), Value(function(w21268, "live", 3, {}, 2)), Value(function(w21276, "over", 1, {}, 2))});
}
// sweet 176794
Value w21430(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112132 = c[0]; 
return ({ const Value t279918[] = {Value(0.8), Value(0.0), Value(function(w21431, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4444), Value((-4.0)), Value(0.5)})}), Value(function(w21432, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279918, uint32_t(4)); });
}
// skip 177017
Value w21477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// function 177216
Value w21501(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_112347 = c.fn->held_()[0];  const Value t280519 = listOf(c[0]); Value w_112348 = element(t280519, 0.0); Value t_112349 = element(t280519, 1.0); 
return glue({TX(2753), (truthy(w_112348) ? glue({TX(13976), ({ const Value t280520[] = {({ const Value t280521[] = {w_112348}; call(G.NAME2_5872, undefined, t280521, uint32_t(1)); })}; call(h4_112347, undefined, t280520, uint32_t(1)); }), TX(18280)}) : TX(2)), ({ const Value t280522[] = {t_112349}; call(h4_112347, undefined, t280522, uint32_t(1)); }), TX(2695)});
}
// open 177219
Value w21502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_112350 = c[0]; 
Value S37_112351 = ({ const Value t280525 = ({ const Value t280523 = get(self, NM(3602), SITE(184992)); ({ const Value t280524[] = {id_112350}; invoke(t280523, NM(2052), SITE(184993), t280524, uint32_t(1)); }); }); set(self, NM(631), t280525, SITE(184994)); t280525; });
(void)({ const Value t280526 = id_112350; set(self, NM(49), t280526, SITE(184995)); t280526; });
(void)({ const bool t280527 = true; set(self, NM(126), Value(t280527), SITE(184996)); t280527; });
(void)({ const bool t280528 = false; set(self, NM(2396), Value(t280528), SITE(184997)); t280528; });
(void)({ const Value t280529 = Value(array()); set(self, NM(1639), t280529, SITE(184998)); t280529; });
(void)({ const Value t280531 = ({ const Value t280530 = get(S37_112351, NM(261), SITE(184999)); invoke(t280530, NM(226), SITE(185000), nullptr, uint32_t(0)); }); set(self, NM(261), t280531, SITE(185001)); t280531; });
(void)({ const Value t280532 = get(S37_112351, NM(535), SITE(185002)); set(self, NM(535), t280532, SITE(185003)); t280532; });
(void)({ const Value t280533 = get(S37_112351, NM(194), SITE(185004)); set(self, NM(194), t280533, SITE(185005)); t280533; });
(void)({ Value t280535 = get(self, NM(2002), SITE(185007)); ({ const Value t280534 = get(S37_112351, NM(2002), SITE(185006)); set(t280535, NM(2373), t280534, SITE(185008)); t280534; }); });
(void)({ Value t280537; t280537 = ({ const Value t280538 = get(get(self, NM(3602), SITE(185009)), NM(2220), SITE(185010)); if (t280538.none()) goto L280536; ({ const Value t280539[] = {({ const Value t280540[] = {({ const Value t280543 = ({ const Value t280541 = get(S37_112351, NM(261), SITE(185011)); ({ const Value t280542[] = {Value(function(w21503, "", 1, {}, 2))}; invoke(t280541, NM(52), SITE(185012), t280542, uint32_t(1)); }); }); ({ const Value t280544[] = {Value(function(w21504, "", 1, {}, 2))}; invoke(t280543, NM(16), SITE(185013), t280544, uint32_t(1)); }); })}; construct(global(NM(472), SITE(185014)), t280540, uint32_t(1)); })}; invoke(t280538, NM(597), SITE(185015), t280539, uint32_t(1)); }); }); L280536: t280537; });
(void)({ const Value t280545 = TX(2); set(get(self, NM(2151), SITE(185016)), NM(2407), t280545, SITE(185017)); t280545; });
(void)({ const Value t280546 = TX(2); set(self, NM(1226), t280546, SITE(185018)); t280546; });
(void)({ const bool t280547 = false; set(get(self, NM(7), SITE(185019)), NM(979), Value(t280547), SITE(185020)); t280547; });
(void)({ const Value t280548 = get(self, NM(107), SITE(185021)); ({ const Value t280549[] = {TX(4863), get(S37_112351, NM(2002), SITE(185022))}; invoke(t280548, NM(2412), SITE(185023), t280549, uint32_t(2)); }); });
(void)({ const Value t280550 = get(get(self, NM(339), SITE(185024)), NM(18), SITE(185025)); ({ const Value t280551[] = {TX(18281)}; invoke(t280550, NM(247), SITE(185026), t280551, uint32_t(1)); }); });
(void)({ const Value t280552 = get(self, NM(339), SITE(185027)); ({ const Value t280553[] = {get(self, NM(107), SITE(185028))}; invoke(t280552, NM(2402), SITE(185029), t280553, uint32_t(1)); }); });
(void)({ Value t280555; t280555 = ({ const Value t280556 = get(get(self, NM(3602), SITE(185030)), NM(930), SITE(185031)); if (t280556.none()) goto L280554; invoke(t280556, NM(4055), SITE(185032), nullptr, uint32_t(0)); }); L280554: t280555; });
(void)({ const Value t280557 = self; ({ const Value t280558[] = {get(self, NM(1419), SITE(185033)), S37_112351}; invoke(t280557, NM(466), SITE(185034), t280558, uint32_t(2)); }); });
(void)({ const Value t280559 = self; invoke(t280559, NM(514), SITE(185035), nullptr, uint32_t(0)); });
(void)({ const Value t280560 = self; invoke(t280560, NM(2571), SITE(185036), nullptr, uint32_t(0)); });
return undefined;
}
// function 177414
Value w21536(const Call& c) { (void)c;     Value r_112397 = c[0]; 
return (truthy(get(r_112397, NM(1241), SITE(185297))) ? ({ const Value t280805 = r_112397; invoke(t280805, NM(1242), SITE(185296), nullptr, uint32_t(0)); }) : null);
}
// pics 177798
Value w21584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t281313 = ({ const Value t281311 = get(self, NM(339), SITE(185892)); ({ const Value t281312[] = {TX(18345)}; invoke(t281311, NM(2428), SITE(185893), t281312, uint32_t(1)); }); }); ({ const Value t281314[] = {Value(function(w21585, "", 1, {}, 2))}; invoke(t281313, NM(21), SITE(185894), t281314, uint32_t(1)); }); });
return undefined;
}
// bark 177826
Value w21603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_112518 = c[0]; Value t_112519 = c[1]; 
return glue({TX(18357), ({ const Value t281428[] = {({ const Value t281432 = ({ Value t281430; t281430 = ({ const Value t281431 = element(G.RIVALS_5005, id_112518); if (t281431.none()) goto L281429; get(t281431, NM(140), SITE(186018)); }); L281429: t281430; }); truthy(t281432) ? t281432 : TX(2); })}; call(G.h3_5881, undefined, t281428, uint32_t(1)); }), TX(18358), ({ const Value t281433[] = {t_112519}; call(G.h3_5881, undefined, t281433, uint32_t(1)); }), TX(2695)});
}
// shifting 177958
Value w21663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_112655 = ({ const Value t281900 = ({ Value t281897; t281897 = get(({ const Value t281898 = get(self, NM(3602), SITE(186480)); const Value t281899 = get(t281898, NM(4091), SITE(186481)); if (t281899.none()) goto L281896; call(t281899, t281898, nullptr, uint32_t(0)); }), NM(107), SITE(186482)); L281896: t281897; }); truthy(t281900) ? t281900 : Value(1.0); });
return glue({TX(18460), ({ const Value t281903 = ({ const Value t281901 = listed({listed({Value(1.0), TX(4887)}), listed({Value(2.0), TX(18461)})}); ({ const Value t281902[] = {Value(function(w21664, "", 1, {b_112655}, 2))}; invoke(t281901, NM(16), SITE(186483), t281902, uint32_t(1)); }); }); ({ const Value t281904[] = {TX(2)}; invoke(t281903, NM(17), SITE(186484), t281904, uint32_t(1)); }); }), TX(2740)});
}
// function 177975
Value w21669(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_112662 = c.fn->held_()[0]; const Value c2_112659 = c.fn->held_()[1]; const bool shift_112665 = truthy(c.fn->held_()[2]);  const Value t281931 = listOf(c[0]); Value n3_112669 = element(t281931, 0.0); Value t_112670 = element(t281931, 1.0); 
return glue({TX(14465), (truthy(keys4_112662) ? TX(2) : ({ const Value t281932 = self; ({ const Value t281933[] = {n3_112669, c2_112659, Value(shift_112665)}; invoke(t281932, NM(4130), SITE(186507), t281933, uint32_t(3)); }); })), TX(2753), t_112670, TX(18434)});
}
// function 178046
Value w21717(const Call& c) { (void)c;     Value c2_112775 = c[0]; 
return get(c2_112775, NM(2025), SITE(186868));
}
// set 178099
Value w21727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112788 = c[0]; 
(void)({ const Value t282350 = get(self, NM(182), SITE(186933)); ({ const Value t282351[] = {o_112788}; invoke(t282350, NM(194), SITE(186934), t282351, uint32_t(1)); }); });
return undefined;
}
// function 178160
Value w21742(const Call& c) { (void)c;      
return Value(array());
}
// function 178267
Value w21755(const Call& c) { (void)c;      
return Value(1.0);
}
// function 179134
Value w21822(const Call& c) { Globals& G = *now_; (void)c;     Value e_112949 = c[0]; 
if (truthy(({ const Value t283077 = G.owed_5988; !truthy(t283077) ? t283077 : ({ const Value t283075 = G.owed_5988; ({ const Value t283076[] = {get(e_112949, NM(3624), SITE(187615))}; invoke(t283075, NM(2401), SITE(187616), t283076, uint32_t(1)); }); }); }))) {
(void)(G.owed_5988 = null);
} else {
if (truthy(({ const Value t283083 = ({ const Value t283080 = G.given2_5989; !truthy(t283080) ? t283080 : ({ const Value t283078 = G.given2_5989; ({ const Value t283079[] = {get(e_112949, NM(3624), SITE(187617))}; invoke(t283078, NM(2401), SITE(187618), t283079, uint32_t(1)); }); }); }); !truthy(t283083) ? t283083 : Value((({ Value t283082 = ({ const Value t283081 = global(NM(1058), SITE(187619)); invoke(t283081, NM(966), SITE(187620), nullptr, uint32_t(0)); }); (num(t283082) - num(G.givenAt_5990)); }) < 500.0)); }))) {
{
(void)(G.given2_5989 = null);
(void)({ const Value t283084 = e_112949; invoke(t283084, NM(2413), SITE(187621), nullptr, uint32_t(0)); });
(void)({ const Value t283085 = e_112949; invoke(t283085, NM(3648), SITE(187622), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t283094 = ({ const Value t283088 = get(G.eaten_5985, NM(192), SITE(187623)); !truthy(t283088) ? t283088 : ({ const Value t283086 = get(e_112949, NM(3624), SITE(187624)); ({ const Value t283087[] = {TX(18669)}; invoke(t283086, NM(3625), SITE(187625), t283087, uint32_t(1)); }); }); }); !truthy(t283094) ? t283094 : (({ Value t283093 = get(e_112949, NM(2414), SITE(187630)); equal(t283093, ({ 0.0; undefined; })); }) ? Value((({ Value t283090 = ({ const Value t283089 = global(NM(1058), SITE(187626)); invoke(t283089, NM(966), SITE(187627), nullptr, uint32_t(0)); }); (num(t283090) - num(G.upAt_5991)); }) < 400.0)) : ({ const Value t283091 = G.eaten_5985; ({ const Value t283092[] = {get(e_112949, NM(2414), SITE(187628))}; invoke(t283091, NM(57), SITE(187629), t283092, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t283095 = G.eaten_5985; invoke(t283095, NM(193), SITE(187631), nullptr, uint32_t(0)); });
(void)({ const Value t283096 = e_112949; invoke(t283096, NM(2413), SITE(187632), nullptr, uint32_t(0)); });
(void)({ const Value t283097 = e_112949; invoke(t283097, NM(3648), SITE(187633), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hand6 179219
Value w21835(const Call& c) { Globals& G = *now_; (void)c;     Value v_112960 = c[0]; 
if (equal(v_112960, G.handOn_6010)) {
return undefined;
}
(void)(G.handOn_6010 = v_112960);
(void)({ const Value t283143 = G.host3_5902; ({ const Value t283144[] = {TX(2777), made(SHAPE(1094), {Value(70.0), Value(num(v_112960))})}; invoke(t283143, NM(2374), SITE(187702), t283144, uint32_t(2)); }); });
(void)({ const Value t283145[] = {Value(10.0)}; call(G.buzz_5959, undefined, t283145, uint32_t(1)); });
return undefined;
}
// function 179410
Value w21863(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6050 = Value(0.0));
(void)({ const Value t283286[] = {Value(true)}; call(G.crank6_6064, undefined, t283286, uint32_t(1)); });
return undefined;
}
// ears3 179598
Value w21913(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(18685), (truthy(({ const Value t283436 = G.BIKE_6007; ({ const Value t283437[] = {get(G.S36_5921, NM(135), SITE(187963))}; invoke(t283436, NM(292), SITE(187964), t283437, uint32_t(1)); }); })) ? TX(2705) : TX(18686)), (truthy(({ Value t283439; t283439 = ({ const Value t283441 = ({ Value t283440 = G.ART_1499; element(t283440, get(G.S36_5921, NM(135), SITE(187965))); }); if (t283441.none()) goto L283438; get(t283441, NM(388), SITE(187966)); }); L283438: t283439; })) ? TX(18687) : TX(18688))});
}
// onScreen 179954
Value w21994(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t283898[] = {TX(18963), TX(18964), G.MUCH_6095, get(get(G.S36_5921, NM(1064), SITE(188468)), NM(4145), SITE(188469)), ({ Value t283899 = G.MUCHLINE_6143; element(t283899, get(get(G.S36_5921, NM(1064), SITE(188470)), NM(4145), SITE(188471))); })}; call(G.ask_6130, undefined, t283898, uint32_t(5)); }), ({ const Value t283900[] = {TX(18965), TX(18966), G.MUCH_6095, get(get(G.S36_5921, NM(1064), SITE(188472)), NM(4146), SITE(188473)), add(({ Value t283901 = G.MUCHLINE_6143; element(t283901, get(get(G.S36_5921, NM(1064), SITE(188474)), NM(4146), SITE(188475))); }), TX(18967))}; call(G.ask_6130, undefined, t283900, uint32_t(5)); }), TX(18968), (truthy(get(G.pad2_6192, NM(126), SITE(188480))) ? glue({TX(18969), ({ const Value t283906 = ({ const Value t283905 = ({ const Value t283902 = G.pad2_6192; ({ const Value t283903[] = {element(({ const Value t283904[] = {get(get(G.pad2_6192, NM(16), SITE(188476)), NM(233), SITE(188477))}; call(G.codes_4888, undefined, t283904, uint32_t(1)); }), 0.0)}; invoke(t283902, NM(64), SITE(188478), t283903, uint32_t(1)); }); }); invoke(t283905, NM(2043), SITE(188479), nullptr, uint32_t(0)); }); truthy(t283906) ? t283906 : TX(18970); }), TX(2846)}) : TX(2)), TX(18279), ({ const Value t283907[] = {TX(18971), TX(18972), listed({listed({Value(0.0), TX(18973)}), listed({Value(1.0), TX(18974)}), listed({Value(3.0), TX(18975)}), listed({Value(2.0), TX(18976)})}), get(get(G.S36_5921, NM(2416), SITE(188481)), NM(905), SITE(188482)), ({ Value t283908 = listed({TX(2), TX(18977), TX(18978), TX(18979)}); element(t283908, get(get(G.S36_5921, NM(2416), SITE(188483)), NM(905), SITE(188484))); })}; call(G.ask_6130, undefined, t283907, uint32_t(5)); }), ({ const Value t283909[] = {TX(18980), TX(18981), listed({TX(18982), TX(18755), TX(18983)}), get(get(G.S36_5921, NM(2416), SITE(188485)), NM(192), SITE(188486))}; call(G.ask_6130, undefined, t283909, uint32_t(4)); }), ({ const Value t283910[] = {TX(18984), TX(18985), listed({TX(18986), TX(18755), TX(18987)}), get(get(G.S36_5921, NM(2416), SITE(188487)), NM(314), SITE(188488)), TX(18988)}; call(G.ask_6130, undefined, t283910, uint32_t(5)); })});
}
// anim 180511
Value w22098(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5921, NM(1064), SITE(188952)), NM(2423), SITE(188953));
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f105, "mould.js:16 watch2"},
{(const void*)w158, "germanykit.js:37 text"},
{(const void*)f172, "form.js:58 onto"},
{(const void*)w264, "window.js:7 goods"},
{(const void*)w289, "germanyland.js:114 r"},
{(const void*)w297, "germanyland.js:130 function"},
{(const void*)w327, "road.js:105 function"},
{(const void*)w350, "road.js:142 function"},
{(const void*)w791, "stationroom.js:15 function"},
{(const void*)f889, "restplace.js:25 slab3"}, {(const void*)w889, "restplace.js:25 slab3"},
{(const void*)w908, "restplace.js:44 function"},
{(const void*)f922, "restplace.js:63 tree"},
{(const void*)w937, "restplace.js:89 function"},
{(const void*)w997, "stationlocal.js:81 function"},
{(const void*)w1158, "stationwild.js:19 function"},
{(const void*)w1171, "stationwild.js:24 function"},
{(const void*)g1254, "stationwild.js:59 function"}, {(const void*)w1254, "stationwild.js:59 function"},
{(const void*)g1260, "stationwild.js:61 function"}, {(const void*)w1260, "stationwild.js:61 function"},
{(const void*)g1376, "stationmoonrest.js:22 function"}, {(const void*)w1376, "stationmoonrest.js:22 function"},
{(const void*)w1664, "carart.js:1290 function"},
{(const void*)f1724, "carart.js:1431 through"},
{(const void*)w1742, "carart.js:1473 function"},
{(const void*)f1757, "cloudpaint.js:73 mass"},
{(const void*)w1760, "cloudpaint.js:100 function"},
{(const void*)w1764, "cloudpaint.js:191 f3"},
{(const void*)f1777, "clouds.js:179 heaven"},
{(const void*)f2029, "lightview.js:32 tailGlow"},
{(const void*)f2032, "roadview.js:166 hornOn"},
{(const void*)f2085, "roadview.js:394 drifts"},
{(const void*)f2131, "roadview.js:461 r"},
{(const void*)w2225, "roadview.js:663 function"},
{(const void*)w2251, "roadview.js:694 function"},
{(const void*)w2348, "roadview.js:215 function"},
{(const void*)f2383, "roadview.js:309 rimFrom"},
{(const void*)w2607, "nevadaland.js:129 function"},
{(const void*)w2613, "nevadaland.js:131 function"},
{(const void*)w2625, "nevadaland.js:159 function"},
{(const void*)w2765, "africaview.js:145 function"},
{(const void*)w2973, "africaplaces.js:101 function"},
{(const void*)f3003, "floridaview.js:91 lev"},
{(const void*)f3087, "floridaplaces.js:133 fronts12"}, {(const void*)w3087, "floridaplaces.js:133 fronts12"},
{(const void*)f3095, "floridacity.js:38 lobby"},
{(const void*)f3158, "mooncity.js:42 y"},
{(const void*)f3162, "mooncity.js:45 edge5"},
{(const void*)w3231, "mooncity.js:125 function"},
{(const void*)w3240, "mooncity.js:129 function"},
{(const void*)w3241, "mooncity.js:129 function"},
{(const void*)f3258, "mooncity.js:147 F6"},
{(const void*)f3306, "mooncity.js:212 Y"},
{(const void*)w3486, "japankit.js:130 function"},
{(const void*)f3516, "japankit.js:183 mist3"},
{(const void*)w3568, "japantokyo.js:135 function"},
{(const void*)f3646, "japantokyo.js:235 either3"},
{(const void*)w3721, "japanplaces.js:11 function"},
{(const void*)w3863, "bridges.js:48 function"},
{(const void*)f4011, "portal.js:21 arch"},
{(const void*)f4013, "portal.js:32 mouth"},
{(const void*)f4083, "fans.js:63 sheet2"},
{(const void*)f4167, "canyon.js:18 canyon"},
{(const void*)f4183, "stakes.js:19 board6"},
{(const void*)w4248, "form3.js:106 function"},
{(const void*)f4249, "form3.js:106 atCut"},
{(const void*)f4495, "meet.js:92 lights2"}, {(const void*)w4495, "meet.js:92 lights2"},
{(const void*)w4554, "tokyo.js:35 function"},
{(const void*)f4632, "skin.js:26 at15"},
{(const void*)f4740, "solid.js:70 X"},
{(const void*)w4885, "traffic.js:350 function"},
{(const void*)f4961, "rear.js:19 rearOf"},
{(const void*)f4978, "rear.js:63 at15"},
{(const void*)w5134, "builder.js:104 function"},
{(const void*)w5185, "builder.js:41 function"},
{(const void*)w5407, "career.js:728 function"},
{(const void*)w5487, "career.js:923 function"},
{(const void*)w5615, "shopmarta.js:21 function"},
{(const void*)f5631, "shopunder.js:24 boots"},
{(const void*)w5831, "shophome.js:68 function"},
{(const void*)w5902, "shopshed.js:164 view"},
{(const void*)w5909, "shopshed.js:171 at"},
{(const void*)w5967, "shopshed.js:240 fx"},
{(const void*)w5979, "shopshed.js:254 fx"},
{(const void*)f6170, "shopvoice.js:18 impulse"},
{(const void*)f6391, "main.js:630 frame4"}, {(const void*)w6391, "main.js:630 frame4"},
{(const void*)f6397, "main.js:659 greetings"},
{(const void*)w6539, "draw.js:239 function"},
{(const void*)f6555, "draw.js:262 val"},
{(const void*)w6581, "dials2.js:29 live"},
{(const void*)w6585, "dials2.js:33 back"},
{(const void*)w6679, "dials2.js:293 max"},
{(const void*)w6733, "dials2.js:413 function"},
{(const void*)w6751, "swaps.js:9 alias"},
{(const void*)w6758, "dials.js:6 mix"},
{(const void*)w6850, "dials.js:161 back"},
{(const void*)w6909, "dials.js:312 front"},
{(const void*)w6919, "dials.js:335 back"},
{(const void*)w6991, "dials.js:428 function"},
{(const void*)w7117, "clocks.js:201 function"},
{(const void*)w7126, "clocks.js:208 core"},
{(const void*)w7214, "report.js:18 function"},
{(const void*)w7349, "peoples.js:19 gr"},
{(const void*)w7379, "flow.js:22 turn"},
{(const void*)w7440, "form.js:42 closePath"},
{(const void*)w7457, "water.js:42 wide"},
{(const void*)w7508, "germanyview.js:81 run2"},
{(const void*)w7544, "germanchurches.js:11 onion"},
{(const void*)w7575, "germanydom.js:12 windowsLit"},
{(const void*)w7627, "slabs.js:32 slabTop"},
{(const void*)w7651, "pumproofs.js:36 capColour"},
{(const void*)w7698, "germanystation.js:45 function"},
{(const void*)w7816, "alpsview.js:139 mower"},
{(const void*)w7844, "alpsview.js:167 snowblower"},
{(const void*)w8076, "germanylittles.js:50 beergarden"},
{(const void*)w8134, "europe.js:39 species"},
{(const void*)w8318, "roadclose.js:54 oncoming"},
{(const void*)w8384, "roadroom.js:61 function"},
{(const void*)w8420, "roadhand.js:67 late"},
{(const void*)f8451, "roadround.js:30 near13"},
{(const void*)w8502, "traffic.js:115 function"},
{(const void*)w8513, "traffic.js:205 free"},
{(const void*)w8547, "figure.js:25 lick"},
{(const void*)w8571, "figure.js:50 lie"},
{(const void*)w8603, "figure.js:82 heavy"},
{(const void*)w8680, "fauna.js:118 function"},
{(const void*)w8689, "wildkin.js:9 function"},
{(const void*)w8697, "wildkin.js:92 function"},
{(const void*)w8713, "roadbeasts.js:33 reach2"},
{(const void*)w8741, "roadside.js:49 function"},
{(const void*)w8763, "roadside.js:92 bays"},
{(const void*)w8808, "stationroom.js:23 locked"},
{(const void*)w8856, "stationkinds.js:87 drum"},
{(const void*)w8911, "roadstop.js:128 function"},
{(const void*)f8917, "roadstop.js:130 at15"},
{(const void*)w8920, "roadstop.js:130 function"},
{(const void*)w9006, "stationrest.js:32 function"},
{(const void*)w9082, "stationplays.js:112 function"},
{(const void*)w9171, "stationlife.js:105 function"},
{(const void*)w9176, "stationlife.js:106 side"},
{(const void*)w9230, "stationlife.js:176 pick"},
{(const void*)w9318, "stationlife.js:262 blanket"},
{(const void*)w9330, "stationlife.js:263 cone"},
{(const void*)w9446, "paint.js:76 function"},
{(const void*)w9547, "carart.js:1340 function"},
{(const void*)w9627, "shopthings.js:1 vice"},
{(const void*)w9761, "cloudpaint.js:120 function"},
{(const void*)w9820, "clouds.js:130 make6"},
{(const void*)w9822, "clouds.js:141 free"},
{(const void*)w9827, "clouds.js:146 work"},
{(const void*)w9919, "wild.js:79 draw"},
{(const void*)w9978, "weatherview.js:54 between"},
{(const void*)w10094, "shopthings.js:106 function"},
{(const void*)w10107, "shopthings.js:118 function"},
{(const void*)w10305, "roadview.js:110 row"},
{(const void*)w10316, "roadview.js:131 crown"},
{(const void*)w10371, "alpssights.js:24 function"},
{(const void*)w10402, "alpssights.js:71 function"},
{(const void*)w10407, "alpssights.js:80 function"},
{(const void*)w10461, "alpsvillage.js:65 overlift"},
{(const void*)f10519, "alpsland.js:65 r"}, {(const void*)w10519, "alpsland.js:65 r"},
{(const void*)w10577, "alpslittles.js:34 vintage"},
{(const void*)w10660, "nevadaview.js:22 flick"},
{(const void*)w10714, "nevadaview.js:207 function"},
{(const void*)w10728, "nevadaview.js:230 function"},
{(const void*)w10776, "nevadaview.js:286 hitch"},
{(const void*)w10781, "nevadaview.js:294 dino"},
{(const void*)w11042, "nevadasights.js:133 openpit"},
{(const void*)w11071, "nevadasights.js:161 farmhouse"},
{(const void*)w11084, "nevadalittles.js:12 day7"},
{(const void*)w11092, "nevadalittles.js:20 board4"},
{(const void*)w11123, "nevadalittles.js:63 redjeeps"},
{(const void*)w11137, "nevadalittles.js:82 newlyweds"},
{(const void*)w11188, "nevadalittles.js:138 function"},
{(const void*)w11381, "africahouses.js:34 smoke2"},
{(const void*)w11411, "africalittles.js:36 r"},
{(const void*)w11597, "stalls.js:14 onStreet"},
{(const void*)w11604, "stalls.js:18 function"},
{(const void*)w11639, "africamarket.js:17 function"},
{(const void*)w11724, "asiaview.js:43 areca"},
{(const void*)w11875, "asiaview.js:429 function"},
{(const void*)w11914, "asiaplaces.js:168 coveredbridge"},
{(const void*)w11966, "asiaplaces.js:218 verge3"},
{(const void*)w12102, "africaplaces.js:215 goattree"},
{(const void*)w12116, "africaplaces.js:233 function"},
{(const void*)w12166, "africa.js:111 dry"},
{(const void*)w12211, "asiabazaar.js:26 clothes"},
{(const void*)w12456, "floridaview.js:257 flats"},
{(const void*)w12535, "floridaplaces.js:45 function"},
{(const void*)w12562, "floridaplaces.js:165 function"},
{(const void*)f12601, "floridaplaces.js:209 D10"},
{(const void*)w12602, "floridaplaces.js:209 function"},
{(const void*)f12715, "floridacity.js:48 r"},
{(const void*)w12884, "moontown.js:9 function"},
{(const void*)w12949, "moontown.js:91 busker"},
{(const void*)w12976, "moontown.js:135 function"},
{(const void*)w13108, "moonlockview.js:125 bystander"},
{(const void*)w13194, "dreamview.js:99 c4"},
{(const void*)w13299, "japankit.js:51 function"},
{(const void*)w13327, "japankit.js:98 chaRow"},
{(const void*)w13365, "japantokyo.js:25 can3"},
{(const void*)w13427, "japansights.js:23 konbini"},
{(const void*)w13570, "japanlittles.js:70 hasa"},
{(const void*)w13657, "japancars.js:6 add8"},
{(const void*)f13663, "japancars.js:37 r"},
{(const void*)w13692, "japan.js:8 ribs2"},
{(const void*)w13812, "gorge.js:36 kindAt2"},
{(const void*)w13835, "earth.js:87 edgeOf3"},
{(const void*)w13907, "rails.js:20 function"},
{(const void*)f13915, "rails.js:30 W9"},
{(const void*)f13918, "rails.js:42 rise"},
{(const void*)w14040, "sites.js:128 straw"},
{(const void*)w14072, "sites.js:155 rope2"},
{(const void*)w14093, "sites.js:213 build"},
{(const void*)w14138, "canyon.js:10 ridge7"},
{(const void*)w14143, "stakes.js:3 shine4"},
{(const void*)w14146, "stop.js:14 tools"},
{(const void*)w14198, "moon.js:4 mixc10"},
{(const void*)w14271, "moon.js:89 function"},
{(const void*)w14278, "moon.js:91 function"},
{(const void*)w14339, "moon.js:139 function"},
{(const void*)w14389, "moon.js:160 avenue"},
{(const void*)w14432, "moon.js:190 function"},
{(const void*)w14491, "form3.js:73 lean2"},
{(const void*)w14524, "meet.js:1 MID"},
{(const void*)w14682, "scene.js:123 sheet"},
{(const void*)w14810, "scene.js:246 function"},
{(const void*)w14876, "scene.js:322 work"},
{(const void*)f14939, "scene.js:411 u"}, {(const void*)w14939, "scene.js:411 u"},
{(const void*)w15051, "traffic.js:15 shell2"},
{(const void*)w15061, "traffic.js:41 wipe2"},
{(const void*)w15073, "traffic.js:87 back"},
{(const void*)w15081, "traffic.js:101 back"},
{(const void*)w15082, "traffic.js:102 nose"},
{(const void*)w15136, "traffic.js:221 lid"},
{(const void*)w15140, "traffic.js:227 back"},
{(const void*)w15144, "traffic.js:232 function"},
{(const void*)w15178, "traffic.js:279 function"},
{(const void*)w15204, "traffic.js:313 nose"},
{(const void*)w15208, "traffic.js:317 nose"},
{(const void*)w15338, "traffic.js:557 front"},
{(const void*)w15350, "traffic.js:587 mooncar"},
{(const void*)w15360, "traffic.js:605 back"},
{(const void*)w15377, "traffic.js:629 moontail"},
{(const void*)w15409, "traffic.js:663 nose"},
{(const void*)w15420, "traffic.js:673 first"},
{(const void*)w15456, "eight.js:201 bonnet"},
{(const void*)f15529, "young.js:22 m3"},
{(const void*)w15792, "cars3.js:106 rear"},
{(const void*)w15800, "cars3.js:182 front"},
{(const void*)w15922, "hoods.js:31 plain9"},
{(const void*)w15939, "hoods.js:60 draw"},
{(const void*)w16083, "mirror.js:19 car"},
{(const void*)w16087, "mirror.js:22 paintSky"},
{(const void*)w16128, "herd.js:32 paint"},
{(const void*)w16157, "moonview.js:53 light"},
{(const void*)w16168, "moonview.js:75 function"},
{(const void*)w16221, "rubber.js:21 next"},
{(const void*)w16376, "view.js:115 put7"},
{(const void*)w16422, "room.js:33 round"},
{(const void*)w16424, "room.js:34 function"},
{(const void*)w16487, "eight.js:48 door"},
{(const void*)f16500, "eight.js:94 tube7"},
{(const void*)w16537, "sides.js:7 wall4"},
{(const void*)f16606, "glass.js:23 Y"},
{(const void*)w16867, "ride.js:6 scaleOf"},
{(const void*)w16935, "strip.js:78 line"},
{(const void*)w17022, "garage.js:51 function"},
{(const void*)w17026, "garage.js:62 function"},
{(const void*)w17096, "crowd.js:164 tick"},
{(const void*)w17121, "crowd.js:234 cue"},
{(const void*)w17248, "surroundlife.js:89 function"},
{(const void*)w17290, "surroundlife.js:133 function"},
{(const void*)w17454, "surround.js:95 function"},
{(const void*)w17465, "surround.js:106 function"},
{(const void*)w17474, "surround.js:116 function"},
{(const void*)w17664, "station.js:126 function"},
{(const void*)w17692, "station.js:155 function"},
{(const void*)f17698, "station.js:162 D10"},
{(const void*)w17710, "station.js:204 endBed"},
{(const void*)w17798, "announcer.js:65 function"},
{(const void*)w17809, "announcer.js:74 fits"},
{(const void*)w17823, "announcer.js:85 function"},
{(const void*)f17938, "stage.js:164 hand7"},
{(const void*)w17940, "stage.js:167 pane"},
{(const void*)f18050, "venue.js:164 X"},
{(const void*)w18097, "roadaid.js:56 clear"},
{(const void*)w18105, "roadfeel.js:7 constructor"},
{(const void*)w18272, "hello.js:34 function"},
{(const void*)w18279, "hello.js:40 function"},
{(const void*)g18285, "hello.js:46 attempt"}, {(const void*)w18285, "hello.js:46 attempt"},
{(const void*)w18376, "story.js:38 then"},
{(const void*)w18393, "story.js:74 tease"},
{(const void*)w18505, "story.js:275 only"},
{(const void*)w18673, "career.js:79 The"},
{(const void*)w18767, "career.js:300 function"},
{(const void*)w18836, "career.js:485 text"},
{(const void*)w18843, "career.js:488 ok"},
{(const void*)w18997, "career.js:624 no"},
{(const void*)w19075, "career.js:912 pays"},
{(const void*)w19140, "career.js:1006 slip"},
{(const void*)w19208, "career.js:1043 function"},
{(const void*)w19288, "careerrun.js:87 wait"},
{(const void*)w19313, "shoprudy.js:1 still"},
{(const void*)w19356, "shoprudy.js:73 function"},
{(const void*)w19415, "shopmarta.js:48 lifting"},
{(const void*)w19487, "shopollie.js:12 fits"},
{(const void*)w19682, "shopdrive.js:7 hex12"},
{(const void*)w19760, "shophome.js:80 function"},
{(const void*)w19815, "shophome.js:131 function"},
{(const void*)w19897, "shopshed.js:59 function"},
{(const void*)w19949, "shopshed.js:114 play"},
{(const void*)w19990, "shoppaint.js:22 mist4"},
{(const void*)f19992, "shoppaint.js:22 z"},
{(const void*)w20019, "shopacts.js:185 whoFor"},
{(const void*)w20026, "shoplife.js:16 long2"},
{(const void*)w20081, "shoplife.js:34 at"},
{(const void*)w20102, "shoplife.js:39 function"},
{(const void*)w20105, "shoplife.js:40 at"},
{(const void*)w20318, "shop.js:106 person"},
{(const void*)w20354, "shopview.js:25 function"},
{(const void*)w20380, "shopview.js:51 leave"},
{(const void*)w20395, "shopdeal.js:39 function"},
{(const void*)f20740, "tin.js:54 make6"},
{(const void*)w20896, "weekcard.js:102 function"},
{(const void*)w20899, "weekcard.js:104 back"},
{(const void*)w20909, "weekcard.js:112 function"},
{(const void*)w20925, "weekcard.js:123 live"},
{(const void*)w20995, "weekcard.js:170 tint"},
{(const void*)f21029, "weekcard.js:191 left"}, {(const void*)w21029, "weekcard.js:191 left"},
{(const void*)w21066, "storyart.js:21 hills4"},
{(const void*)w21101, "storyart.js:57 function"},
{(const void*)w21266, "storyart.js:144 table"},
{(const void*)w21430, "storyart.js:219 sweet"},
{(const void*)w21477, "storyart.js:250 skip"},
{(const void*)w21501, "storyview.js:40 function"},
{(const void*)w21502, "storyview.js:42 open"},
{(const void*)w21536, "careerview.js:69 function"},
{(const void*)w21584, "careerview.js:136 pics"},
{(const void*)w21603, "careerview.js:149 bark"},
{(const void*)w21663, "careerview.js:213 shifting"},
{(const void*)w21669, "careerview.js:224 function"},
{(const void*)w21717, "careerview.js:263 function"},
{(const void*)w21727, "storyvoice.js:16 set"},
{(const void*)w21742, "main.js:20 function"},
{(const void*)w21755, "main.js:42 function"},
{(const void*)w21822, "main.js:240 function"},
{(const void*)w21835, "main.js:259 hand6"},
{(const void*)w21863, "main.js:281 function"},
{(const void*)w21913, "main.js:303 ears3"},
{(const void*)w21994, "main.js:388 onScreen"},
{(const void*)w22098, "main.js:480 anim"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
