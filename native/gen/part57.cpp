#include "game.hpp"
// one 7316
Value f25(Value w_6343, Value c2_6344, double f3_6345, double j_6346, Value side7_6347, Value time_6348, Value a2_6349, Value b_6350, Value q2_6351, Value out7_6352) { Globals& G = *now_; 
Value T4_6354 = ({ const Value t243[] = {c2_6344}; call(G.townOf_213, undefined, t243, uint32_t(1)); }); double s0_6355 = (f3_6345 * G.FIELD_204); double L2_6356 = (50.0 + (110.0 * Jpow(num(f26(0.0, w_6343, side7_6347, f3_6345, j_6346)), 2.0))); double x02_6357 = ((s0_6355 + ({ double t244 = G.FIELD_204; (t244 * num(f26(1.0, w_6343, side7_6347, f3_6345, j_6346))); })) - (L2_6356 / 2.0)); double x12_6358 = (x02_6357 + L2_6356);
if ((less(Value(x12_6358), a2_6349, 0) || less(Value(x02_6357), b_6350, 1))) {
return undefined;
}
if (truthy(({ const Value t245 = T4_6354; !truthy(t245) ? t245 : Value((less(Value(x02_6357), add(get(T4_6354, NM(81), SITE(179)), Value(8.0)), 0) || (x12_6358 > (num(get(T4_6354, NM(82), SITE(180))) - 8.0)))); }))) {
return undefined;
}
for (Walk t246(({ const Value t247 = w_6343; ({ const Value t248[] = {Value((x02_6357 - 150.0)), Value((x12_6358 + 150.0))}; invoke(t247, NM(83), SITE(181), t248, uint32_t(2)); }); })); t246.next();) { Value i_6376 = t246.now();
{
if ((((((equal(get(i_6376, NM(9), SITE(182)), TX(41)) || equal(get(i_6376, NM(9), SITE(183)), TX(42))) || equal(get(i_6376, NM(9), SITE(184)), TX(43))) || equal(get(i_6376, NM(9), SITE(185)), TX(44))) && less(get(i_6376, NM(81), SITE(186)), Value((x12_6358 + 6.0)), 0)) && less(({ const Value t251 = get(i_6376, NM(82), SITE(187)); !t251.none() ? t251 : ({ Value t250 = get(i_6376, NM(81), SITE(188)); add(t250, ({ const Value t249 = get(i_6376, NM(11), SITE(189)); truthy(t249) ? t249 : Value(0.0); })); }); }), Value((x02_6357 - 6.0)), 1))) {
return undefined;
}
if (((less(side7_6347, Value(0.0), 1) && (equal(get(i_6376, NM(9), SITE(190)), TX(17)) || equal(get(i_6376, NM(9), SITE(191)), TX(18)))) && (std::fabs((num(get(i_6376, NM(81), SITE(192))) - ((x02_6357 + x12_6358) / 2.0))) < ((L2_6356 / 2.0) + 95.0)))) {
return undefined;
}
}
}
Value what_6359 = f26(2.0, w_6343, side7_6347, f3_6345, j_6346); bool front5_6360 = less(f26(3.0, w_6343, side7_6347, f3_6345, j_6346), Value(0.5), 0); double id_6361 = (((f3_6345 * 16.0) + j_6346) + (less(side7_6347, Value(0.0), 1) ? 8.0 : 0.0)); double n3_6362 = std::floor(({ Value t252 = f26(4.0, w_6343, side7_6347, f3_6345, j_6346); (num(t252) * G.KINDS_203); })); bool kid3_6363 = (Jmod(n3_6362, 8.0) == 7.0);


if (less(what_6359, Value(0.2), 0)) {
{
double X2_6385 = (x02_6357 + (L2_6356 * num(f26(5.0, w_6343, side7_6347, f3_6345, j_6346))));
if ((less(Value(X2_6385), a2_6349, 0) || less(Value(X2_6385), b_6350, 1))) {
return undefined;
}
bool pair3_6386 = less(f26(6.0, w_6343, side7_6347, f3_6345, j_6346), Value(0.62), 0); Value m4_6387 = f26(7.0, w_6343, side7_6347, f3_6345, j_6346);
(void)f28(X2_6385, m4_6387, made(SHAPE(2), {(pair3_6386 ? TX(45) : ({ Value t253 = listed({TX(46), TX(47), TX(48)}); element(t253, double(i32((num(f26(8.0, w_6343, side7_6347, f3_6345, j_6346)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out7_6352, side7_6347, n3_6362, id_6361, w_6343, front5_6360, q2_6351);
if (pair3_6386) {
(void)f28((X2_6385 + 0.95), m4_6387, made(SHAPE(3), {TX(47), Value((-1.0)), Value(({ double t254 = ((n3_6362 + 3.0) + double(i32((num(f26(9.0, w_6343, side7_6347, f3_6345, j_6346)) * 9.0)) | i32(0.0))); Jmod(t254, G.KINDS_203); })), Value((id_6361 + 0.5))}), out7_6352, side7_6347, n3_6362, id_6361, w_6343, front5_6360, q2_6351);
}
return undefined;
}
}
Value v_6366 = (kid3_6363 ? Value(1.15) : ({ const Value t255[] = {Value(1.05), Value(1.6), f26(5.0, w_6343, side7_6347, f3_6345, j_6346)}; call(G.mix_26, undefined, t255, uint32_t(3)); })); double trip3_6367 = (L2_6356 / num(v_6366)); double u_6368 = Jmod(({ double t256 = (num(time_6348) / trip3_6367); (t256 + (num(f26(6.0, w_6343, side7_6347, f3_6345, j_6346)) * 2.0)); }), 2.0); double dir_6369 = ((u_6368 < 1.0) ? 1.0 : (-1.0)); double k_6370 = ((u_6368 < 1.0) ? u_6368 : (2.0 - u_6368)); double X_6371 = (x02_6357 + (L2_6356 * k_6370));
if ((less(Value(X_6371), a2_6349, 0) || less(Value(X_6371), b_6350, 1))) {
return undefined;
}
double kk_6372 = (kid3_6363 ? 0.66 : 1.0); Value m3_6373 = f26(8.0, w_6343, side7_6347, f3_6345, j_6346); double walk4_6374 = ((((Jmod(u_6368, 1.0) * L2_6356) / (0.72 * kk_6372)) * M_PI) + (num(f26(9.0, w_6343, side7_6347, f3_6345, j_6346)) * 6.0));
(void)f28(X_6371, m3_6373, made(SHAPE(4), {Value(dir_6369), Value(walk4_6374), TX(49)}), out7_6352, side7_6347, n3_6362, id_6361, w_6343, front5_6360, q2_6351);
if (less(what_6359, Value(0.86), 1)) {
(void)({ Value t257 = (less(m3_6373, Value(0.5), 1) ? Value((num(m3_6373) - 0.17)) : add(m3_6373, Value(0.17))); f28((X_6371 - (dir_6369 * 0.25)), t257, made(SHAPE(5), {Value(dir_6369), Value((walk4_6374 + 1.1)), TX(49), Value(Jmod((n3_6362 + 5.0), G.KINDS_203)), Value((id_6361 + 0.5))}), out7_6352, side7_6347, n3_6362, id_6361, w_6343, front5_6360, q2_6351); });
}
return undefined;
}
// function 7771
Value w59(const Call& c) { (void)c;   const Value sh2_6573 = c.fn->held_()[0];  Value u_6575 = c[0]; 
double w_6576 = 0.016;
double y_6577 = Jmax(0.012, num(u_6575));
{ double i_6578 = 0.0;
for (; ({ double t519 = i_6578; less(Value(t519), lengthOf(sh2_6573, SITE(414)), 0); }); (i_6578 = (i_6578 + 1.0))) {
{
const Value t520 = listOf(element(sh2_6573, i_6578)); Value a2_6579 = element(t520, 0.0); Value b_6580 = element(t520, 1.0); const Value t522 = listOf(element(sh2_6573, ({ double t521 = (i_6578 + 1.0); Jmod(t521, num(lengthOf(sh2_6573, SITE(415)))); }))); Value p_6581 = element(t522, 0.0); Value q2_6582 = element(t522, 1.0);
if (({ bool t523 = less(b_6580, Value(y_6577), 2); (t523 == less(q2_6582, Value(y_6577), 2)); })) {
continue;
}
(void)(w_6576 = ({ double t526 = w_6576; Jmax(t526, std::fabs(num(add(a2_6579, Value(({ double t525 = ({ double t524 = (num(p_6581) - num(a2_6579)); (t524 * (y_6577 - num(b_6580))); }); (t525 / (num(q2_6582) - num(b_6580))); })))))); }));
}
} }
return Value(w_6576);
}
// make2 7949
Value f71(Value name_6672, Value sh2_6673, double s2_6674) { Globals& G = *now_; 
Value kind3_6675 = element(G.KIND_252, name_6672); Value out7_6676 = made(SHAPE(14), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_6675)) {
return null;
}
Value all6_6677 = ({ const Value t631 = get(sh2_6673, NM(184), SITE(500)); truthy(t631) ? t631 : listed({sh2_6673}); }); Value low9_6678 = (truthy(get(sh2_6673, NM(185), SITE(502))) ? element(({ const Value t632[] = {listed({get(sh2_6673, NM(185), SITE(501))})}; call(G.box_256, undefined, t632, uint32_t(1)); }), 3.0) : Value(((equal(name_6672, TX(77)) || equal(kind3_6675, TX(78))) ? 0.0 : 0.1))); Value leafy_6680 = (equal(lengthOf(all6_6677, SITE(504)), Value(1.0)) ? all6_6677 : ({ const Value t633 = all6_6677; ({ const Value t634[] = {Value(function(w73, "", 1, {kind3_6675, sh2_6673, all6_6677, name_6672}, 2))}; invoke(t633, NM(4), SITE(503), t634, uint32_t(1)); }); })); Value wood4_6681 = (less(lengthOf(all6_6677, SITE(506)), Value(1.0), 1) ? ({ const Value t635 = all6_6677; ({ const Value t636[] = {Value(function(w74, "", 1, {sh2_6673, all6_6677, name_6672, kind3_6675}, 2))}; invoke(t635, NM(4), SITE(505), t636, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_6680, SITE(507)))) {
return null;
}
const Value t638 = listOf(({ const Value t637[] = {leafy_6680}; call(G.box_256, undefined, t637, uint32_t(1)); })); Value x02_6682 = element(t638, 0.0); Value x12_6683 = element(t638, 1.0); Box* y02_6684 = box(element(t638, 2.0)); Value y12_6685 = element(t638, 3.0);
if (!truthy(get(sh2_6673, NM(184), SITE(508)))) {
(void)(y02_6684->v = Value(Jmax(num(y02_6684->v), num(low9_6678))));
}
double W6_6686 = (num(x12_6683) - num(x02_6682)); double H5_6687 = (num(y12_6685) - num(y02_6684->v));
if (equal(kind3_6675, TX(79))) {
{
double r_6707 = (Jmin(W6_6686, (H5_6687 * 1.3)) * ((equal(name_6672, TX(77)) || equal(name_6672, TX(80))) ? 0.17 : 0.135)); double G14_6708 = (r_6707 * 1.55);
double i_6709 = 0.0;
{ Value gy_6710 = add(y02_6684->v, Value((r_6707 * 0.5)));
for (; less(gy_6710, y12_6685, 0); (void)(gy_6710 = add(gy_6710, Value((G14_6708 * 0.8))))) {
{ Value gx_6711 = ({ Value t641 = add(x02_6682, Value((r_6707 * 0.4))); add(t641, Value(((double(i32(i_6709) & i32(1.0)) * G14_6708) * 0.5))); });
for (; less(gx_6711, x12_6683, 0); (void)(gx_6711 = add(gx_6711, Value(G14_6708)))) {
{
(i_6709 = (i_6709 + 1.0));
Value cx_6712 = ({ Value t642 = gx_6711; add(t642, Value((((num(f77(Value(i_6709), 1.0, s2_6674)) - 0.5) * G14_6708) * 1.15))); }); Value cy_6713 = ({ Value t643 = gy_6710; add(t643, Value((((num(f77(Value(i_6709), 2.0, s2_6674)) - 0.5) * G14_6708) * 1.2))); });
if ((!truthy(f75(cx_6712, cy_6713, y02_6684, leafy_6680)) || less(f77(Value(i_6709), 3.0, s2_6674), Value(0.2), 0))) {
continue;
}
double R3_6714 = (r_6707 * (0.55 + (0.85 * num(f77(Value(i_6709), 4.0, s2_6674))))); double up6_6715 = ((num(cy_6713) - num(y02_6684->v)) / H5_6687);
if (truthy(({ const Value t644 = f75(cx_6712, Value((num(cy_6713) - (R3_6714 * 0.5))), y02_6684, leafy_6680); !truthy(t644) ? t644 : Value(less(f77(Value(i_6709), 5.0, s2_6674), Value((1.05 - (0.5 * up6_6715))), 0)); }))) {
{
Value l_6716 = Value(array()); double tilt2_6717 = ((num(f77(Value(i_6709), 8.0, s2_6674)) - 0.5) * 0.5); double A3_6718 = (1.08 + (0.16 * num(f77(Value(i_6709), 7.0, s2_6674)))); double B8_6719 = (0.84 - (0.22 * num(f77(Value(i_6709), 9.0, s2_6674))));
{ double e_6720 = 0.0;
for (; (e_6720 <= 5.0); (e_6720 = (e_6720 + 1.0))) {
{
double a2_6721 = (M_PI * (A3_6718 + ((B8_6719 * e_6720) / 5.0)));
(void)({ const Value t646 = l_6716; ({ const Value t647[] = {listed({add(cx_6712, Value((std::cos(a2_6721) * R3_6714))), add(add(cy_6713, Value(((std::sin(a2_6721) * R3_6714) * 0.74))), Value(((std::cos(a2_6721) * R3_6714) * tilt2_6717)))})}; invoke(t646, NM(5), SITE(509), t647, uint32_t(1)); }); });
}
} }
{ double e_6722 = 4.0;
for (; (e_6722 > 0.0); (e_6722 = (e_6722 - 1.0))) {
{
double a2_6723 = (M_PI * (A3_6718 + ((B8_6719 * e_6722) / 5.0))); Value v_6724 = ({ Value t650 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t650, double(i32(({ double t649 = e_6722; (t649 + i_6709); })) & i32(3.0))); });
(void)({ const Value t651 = l_6716; ({ const Value t652[] = {listed({add(cx_6712, Value(((std::cos(a2_6723) * R3_6714) * 0.9))), add(add(cy_6713, Value(((std::sin(a2_6723) * R3_6714) * num(v_6724)))), Value(((std::cos(a2_6723) * R3_6714) * tilt2_6717)))})}; invoke(t651, NM(5), SITE(510), t652, uint32_t(1)); }); });
}
} }
(void)({ const Value t653 = get(out7_6676, NM(179), SITE(511)); ({ const Value t654[] = {f78(cx_6712, cy_6713, l_6716, y02_6684, leafy_6680)}; invoke(t653, NM(5), SITE(512), t654, uint32_t(1)); }); });
}
}
for (Walk t655(listed({Value(0.0), Value(1.0)})); t655.next();) { Value o_6725 = t655.now();
{
double d_6726 = (truthy(o_6725) ? 1.0 : (-1.0)); Value side7_6727 = ({ const Value t656[] = {Value((0.5 + ((d_6726 * (num(cx_6712) - (num(add(x02_6682, x12_6683)) / 2.0))) / W6_6686)))}; call(G.clamp_25, undefined, t656, uint32_t(1)); });
if (({ Value t657 = f77(Value(i_6709), 6.0, s2_6674); less(t657, Value(((0.16 + (0.5 * up6_6715)) + (0.42 * num(side7_6727)))), 1); })) {
continue;
}
Value l_6728 = Value(array()); double m3_6729 = (M_PI * (0.5 - (d_6726 * 0.13)));
{ double e_6730 = 0.0;
for (; (e_6730 <= 5.0); (e_6730 = (e_6730 + 1.0))) {
{
double a2_6731 = (m3_6729 + (((e_6730 / 5.0) - 0.5) * 2.1));
(void)({ const Value t659 = l_6728; ({ const Value t660[] = {listed({add(cx_6712, Value(((std::cos(a2_6731) * R3_6714) * (truthy(double(i32(e_6730) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_6713, Value(((std::sin(a2_6731) * R3_6714) * (truthy(double(i32(e_6730) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t659, NM(5), SITE(513), t660, uint32_t(1)); }); });
}
} }
{ double e_6732 = 4.0;
for (; (e_6732 > 0.0); (e_6732 = (e_6732 - 1.0))) {
{
double a2_6733 = (m3_6729 + (((e_6732 / 5.0) - 0.5) * 2.1));
(void)({ const Value t662 = l_6728; ({ const Value t663[] = {listed({add(cx_6712, Value(((std::cos(a2_6733) * R3_6714) * 0.6))), add(cy_6713, Value(((std::sin(a2_6733) * R3_6714) * (truthy(double(i32(e_6732) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t662, NM(5), SITE(514), t663, uint32_t(1)); }); });
}
} }
(void)({ const Value t664 = element(get(out7_6676, NM(180), SITE(515)), o_6725); ({ const Value t665[] = {f78(cx_6712, cy_6713, l_6728, y02_6684, leafy_6680)}; invoke(t664, NM(5), SITE(516), t665, uint32_t(1)); }); });
}
}
{ double e_6734 = 0.0;
for (; (e_6734 < 2.0); (e_6734 = (e_6734 + 1.0))) {
{
double a2_6735 = ({ Value t668 = ({ double t667 = i_6709; f77(Value(t667), (10.0 + e_6734), s2_6674); }); (num(t668) * G.TAU5_251); }); Value x_6736 = add(cx_6712, Value(((std::cos(a2_6735) * R3_6714) * 1.05))); Value y_6737 = add(cy_6713, Value(((std::sin(a2_6735) * R3_6714) * 0.8))); double q2_6738 = (r_6707 * (0.15 + (0.08 * num(({ double t669 = i_6709; f77(Value(t669), (14.0 + e_6734), s2_6674); }))))); double t_6739 = (num(({ double t670 = i_6709; f77(Value(t670), (17.0 + e_6734), s2_6674); })) * 3.0);
if (!truthy(f75(x_6736, y_6737, y02_6684, leafy_6680))) {
continue;
}
Value l_6740 = listed({listed({Value((num(x_6736) - (std::cos(t_6739) * q2_6738))), Value((num(y_6737) - (std::sin(t_6739) * q2_6738)))}), listed({add(x_6736, Value(((std::sin(t_6739) * q2_6738) * 0.5))), Value((num(y_6737) - ((std::cos(t_6739) * q2_6738) * 0.5)))}), listed({add(x_6736, Value((std::cos(t_6739) * q2_6738))), add(y_6737, Value(((std::sin(t_6739) * q2_6738) * 1.3)))})});
if (({ double t672 = ((num(y_6737) - num(y02_6684->v)) / H5_6687); (t672 > (0.3 + (0.4 * num(({ double t671 = i_6709; f77(Value(t671), (20.0 + e_6734), s2_6674); }))))); })) {
for (Walk t673(listed({Value(0.0), Value(1.0)})); t673.next();) { Value o_6741 = t673.now();
{
if (less(({ const Value t674[] = {Value((0.5 + (({ double t675 = (truthy(o_6741) ? 1.0 : (-1.0)); (t675 * (num(x_6736) - (num(add(x02_6682, x12_6683)) / 2.0))); }) / W6_6686)))}; call(G.clamp_25, undefined, t674, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t676 = element(get(out7_6676, NM(181), SITE(517)), o_6741); ({ const Value t677[] = {l_6740}; invoke(t676, NM(5), SITE(518), t677, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t678 = get(out7_6676, NM(179), SITE(519)); ({ const Value t679[] = {l_6740}; invoke(t678, NM(5), SITE(520), t679, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t680 = leafy_6680; ({ const Value t681[] = {Value(function(w80, "", 2, {Value(r_6707), Value(reinterpret_cast<uint64_t>(y02_6684), 0), Value(H5_6687), wood4_6681, out7_6676, Value(s2_6674), leafy_6680}, 2))}; invoke(t680, NM(12), SITE(521), t681, uint32_t(1)); }); });
}
} else {
if (equal(kind3_6675, TX(81))) {
{
double n3_6765 = ((H5_6687 > 0.7) ? 9.0 : 6.0);
{ double i_6766 = 0.0;
for (; (i_6766 < n3_6765); (i_6766 = (i_6766 + 1.0))) {
{
Value y_6767 = ({ Value t684 = y02_6684->v; add(t684, Value((H5_6687 * (0.04 + ((0.88 * ({ double t683 = i_6766; (t683 + (0.35 * num(f77(Value(i_6766), 1.0, s2_6674)))); })) / n3_6765))))); }); Value g_6768 = ({ const Value t685[] = {leafy_6680, y_6767, Value(1.0)}; call(G.span2_257, undefined, t685, uint32_t(3)); });
if (!truthy(g_6768)) {
continue;
}
const Value t686 = listOf(g_6768); Value a2_6769 = element(t686, 0.0); Value b_6770 = element(t686, 1.0); double w_6771 = (num(b_6770) - num(a2_6769)); double mid6_6772 = (num(add(a2_6769, b_6770)) / 2.0); double d_6773 = ((H5_6687 / n3_6765) * 0.5);
if ((w_6771 < 0.03)) {
continue;
}
double k_6774 = double(i32(Jmax(4.0, Jround((w_6771 / 0.035)))) | i32(1.0)); Value l_6775 = Value(array());
{ double e_6776 = 0.0;
for (; (e_6776 <= k_6774); (e_6776 = (e_6776 + 1.0))) {
{
double u_6777 = (e_6776 / k_6774);
(void)({ const Value t688 = l_6775; ({ const Value t689[] = {listed({({ const Value t690[] = {a2_6769, b_6770, Value((0.05 + (0.9 * u_6777)))}; call(G.mix_26, undefined, t690, uint32_t(3)); }), add(add(y_6767, Value(((d_6773 * 0.5) * std::sin((M_PI * u_6777))))), Value((d_6773 * 0.1)))})}; invoke(t688, NM(5), SITE(522), t689, uint32_t(1)); }); });
}
} }
{ double e_6778 = k_6774;
for (; (e_6778 >= 0.0); (e_6778 = (e_6778 - 1.0))) {
{
double u_6779 = (e_6778 / k_6774);
(void)({ const Value t692 = l_6775; ({ const Value t693[] = {listed({({ const Value t694[] = {a2_6769, b_6770, Value((0.05 + (0.9 * u_6779)))}; call(G.mix_26, undefined, t694, uint32_t(3)); }), Value(({ Value t697 = add(y_6767, Value(((d_6773 * 0.5) * std::sin((M_PI * u_6779))))); (num(t697) - ({ double t696 = (d_6773 * (truthy(double(i32(e_6778) & i32(1.0))) ? 0.95 : 0.3)); (t696 * (0.7 + (0.5 * num(f77(Value(({ double t695 = (i_6766 * 20.0); (t695 + e_6778); })), 2.0, s2_6674))))); })); }))})}; invoke(t692, NM(5), SITE(523), t693, uint32_t(1)); }); });
}
} }
(void)({ const Value t698 = get(out7_6676, NM(179), SITE(524)); ({ const Value t699[] = {({ const Value t700 = l_6775; ({ const Value t701[] = {Value(function(w83, "", 1, {Value(mid6_6772), Value(reinterpret_cast<uint64_t>(y02_6684), 0), leafy_6680}, 2))}; invoke(t700, NM(41), SITE(525), t701, uint32_t(1)); }); })}; invoke(t698, NM(5), SITE(526), t699, uint32_t(1)); }); });
for (Walk t702(listed({Value(0.0), Value(1.0)})); t702.next();) { Value o_6781 = t702.now();
{
double D9_6782 = (truthy(o_6781) ? 1.0 : (-1.0)); Value E2_6783 = (truthy(o_6781) ? b_6770 : a2_6769);
{ double e_6784 = 0.0;
for (; (e_6784 < 3.0); (e_6784 = (e_6784 + 1.0))) {
{
double u_6785 = ({ double t705 = (0.1 + (0.3 * e_6784)); (t705 + (0.12 * num(f77(Value(({ double t704 = (i_6766 * 9.0); (t704 + e_6784); })), 3.0, s2_6674)))); }); Value x_6786 = ({ const Value t706[] = {E2_6783, Value(mid6_6772), Value(u_6785)}; call(G.mix_26, undefined, t706, uint32_t(3)); }); double z_6787 = (w_6771 * 0.15); Value v_6788 = add(y_6767, Value((d_6773 * (0.95 + (0.5 * u_6785)))));
if (truthy(f75(x_6786, v_6788, y02_6684, leafy_6680))) {
(void)({ const Value t707 = element(get(out7_6676, NM(180), SITE(527)), o_6781); ({ const Value t708[] = {f78(x_6786, v_6788, listed({listed({Value((num(x_6786) - (D9_6782 * z_6787))), add(v_6788, Value((d_6773 * 0.34)))}), listed({add(x_6786, Value(((D9_6782 * z_6787) * 0.2))), add(v_6788, Value((d_6773 * 0.12)))}), listed({add(x_6786, Value(((D9_6782 * z_6787) * 0.9))), Value((num(v_6788) - (d_6773 * 0.34)))}), listed({add(x_6786, Value(((D9_6782 * z_6787) * 0.1))), Value((num(v_6788) - (d_6773 * 0.16)))}), listed({Value((num(x_6786) - ((D9_6782 * z_6787) * 0.5))), add(v_6788, Value((d_6773 * 0.06)))})}), y02_6684, leafy_6680)}; invoke(t707, NM(5), SITE(528), t708, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_6675, TX(82))) {
{
(void)({ const Value t709 = leafy_6680; ({ const Value t710[] = {Value(function(w84, "", 2, {low9_6678, sh2_6673, out7_6676, Value(s2_6674)}, 2))}; invoke(t709, NM(12), SITE(529), t710, uint32_t(1)); }); });
}
} else {
if (equal(kind3_6675, TX(83))) {
{
{ double i_6818 = 0.0;
for (; (i_6818 < 34.0); (i_6818 = (i_6818 + 1.0))) {
{
Value y_6819 = ({ const Value t712[] = {add(y02_6684->v, Value(0.03)), Value((num(y12_6685) - 0.1)), Value((i_6818 / 34.0))}; call(G.mix_26, undefined, t712, uint32_t(3)); }); Value g_6820 = ({ const Value t713[] = {leafy_6680, y_6819, Value(1.0)}; call(G.span2_257, undefined, t713, uint32_t(3)); });
if (!truthy(g_6820)) {
continue;
}
double u_6821 = (0.1 + (0.8 * num(f77(Value(i_6818), 1.0, s2_6674)))); Value x_6822 = ({ const Value t714[] = {element(g_6820, 0.0), element(g_6820, 1.0), Value(u_6821)}; call(G.mix_26, undefined, t714, uint32_t(3)); }); double w_6823 = (({ Value t715 = element(g_6820, 1.0); (num(t715) - num(element(g_6820, 0.0))); }) * 0.09); double z_6824 = (0.05 + (0.05 * num(f77(Value(i_6818), 2.0, s2_6674)))); Value l_6825 = f78(x_6822, y_6819, listed({listed({Value((num(x_6822) - (w_6823 * 0.4))), Value((num(y_6819) - (z_6824 * 0.5)))}), listed({Value((num(x_6822) - w_6823)), add(y_6819, Value((z_6824 * 0.2)))}), listed({add(x_6822, Value((w_6823 * 0.2))), add(y_6819, Value(z_6824))}), listed({add(x_6822, Value(w_6823)), add(y_6819, Value((z_6824 * 0.1)))})}), y02_6684, leafy_6680);
if ((Jmod(i_6818, 3.0) == 0.0)) {
(void)({ const Value t716 = get(out7_6676, NM(179), SITE(530)); ({ const Value t717[] = {l_6825}; invoke(t716, NM(5), SITE(531), t717, uint32_t(1)); }); });
} else {
for (Walk t718(listed({Value(0.0), Value(1.0)})); t718.next();) { Value o_6826 = t718.now();
if (((truthy(o_6826) ? u_6821 : (1.0 - u_6821)) > 0.45)) {
(void)({ const Value t719 = element(get(out7_6676, NM(180), SITE(532)), o_6826); ({ const Value t720[] = {l_6825}; invoke(t719, NM(5), SITE(533), t720, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_6675, TX(84))) {
{
for (Walk t721((truthy(lengthOf(leafy_6680, SITE(534))) ? leafy_6680 : all6_6677)); t721.next();) { Value l_6827 = t721.now();
{
const Value t723 = listOf(({ const Value t722[] = {listed({l_6827})}; call(G.box_256, undefined, t722, uint32_t(1)); })); Value a2_6828 = element(t723, 0.0); Value b_6829 = element(t723, 1.0); Value d_6830 = element(t723, 2.0); Value e_6831 = element(t723, 3.0);
if (({ double t724 = (num(e_6831) - num(d_6830)); (t724 < ((num(b_6829) - num(a2_6828)) * 0.8)); })) {
continue;
}
double N8_6832 = 3.0;
{ double i_6833 = 1.0;
for (; (i_6833 <= N8_6832); (i_6833 = (i_6833 + 1.0))) {
{
Value x_6834 = ({ const Value t726[] = {a2_6828, b_6829, Value((i_6833 / (N8_6832 + 1.0)))}; call(G.mix_26, undefined, t726, uint32_t(3)); }); Value g_6835 = ({ const Value t727[] = {listed({l_6827}), x_6834, Value(0.0)}; call(G.span2_257, undefined, t727, uint32_t(3)); });
if ((!truthy(g_6835) || (({ Value t728 = element(g_6835, 1.0); (num(t728) - num(element(g_6835, 0.0))); }) < 0.06))) {
continue;
}
double w_6836 = ((num(b_6829) - num(a2_6828)) * 0.035); Value v_6837 = listed({listed({Value((num(x_6834) - w_6836)), add(element(g_6835, 0.0), Value(0.005))}), listed({Value((num(x_6834) - w_6836)), Value((num(element(g_6835, 1.0)) - 0.02))}), listed({add(x_6834, Value(w_6836)), Value((num(element(g_6835, 1.0)) - 0.02))}), listed({add(x_6834, Value(w_6836)), add(element(g_6835, 0.0), Value(0.005))})});
(void)({ const Value t729 = get(out7_6676, NM(179), SITE(535)); ({ const Value t730[] = {v_6837}; invoke(t729, NM(5), SITE(536), t730, uint32_t(1)); }); });
for (Walk t731(listed({Value(0.0), Value(1.0)})); t731.next();) { Value o_6838 = t731.now();
if (({ double t732 = i_6833; (t732 == (truthy(o_6838) ? N8_6832 : 1.0)); })) {
(void)({ const Value t733 = element(get(out7_6676, NM(180), SITE(537)), o_6838); ({ const Value t734[] = {({ const Value t735 = v_6837; ({ const Value t736[] = {Value(function(w87, "", 1, {o_6838, Value(w_6836)}, 2))}; invoke(t735, NM(41), SITE(538), t736, uint32_t(1)); }); })}; invoke(t733, NM(5), SITE(539), t734, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_6675, TX(78))) {
{
{ double i_6840 = 0.0;
for (; (i_6840 < 4.0); (i_6840 = (i_6840 + 1.0))) {
{
Value x_6841 = ({ const Value t738[] = {x02_6682, x12_6683, Value(({ double t739 = (0.18 + (0.2 * i_6840)); (t739 + (0.1 * num(f77(Value(i_6840), 1.0, s2_6674)))); }))}; call(G.mix_26, undefined, t738, uint32_t(3)); }); Value y_6842 = ({ const Value t740[] = {y02_6684->v, y12_6685, Value((0.35 + (0.4 * num(f77(Value(i_6840), 2.0, s2_6674)))))}; call(G.mix_26, undefined, t740, uint32_t(3)); }); double z_6843 = (H5_6687 * (0.16 + (0.16 * num(f77(Value(i_6840), 3.0, s2_6674))))); double t_6844 = (((num(f77(Value(i_6840), 4.0, s2_6674)) - 0.5) * W6_6686) * 0.22);
if (truthy(f75(x_6841, y_6842, y02_6684, leafy_6680))) {
(void)({ const Value t741 = get(out7_6676, NM(179), SITE(540)); ({ const Value t742[] = {f78(x_6841, y_6842, listed({listed({x_6841, add(y_6842, Value(z_6843))}), listed({add(add(x_6841, Value((t_6844 * 0.6))), Value((W6_6686 * 0.018))), add(y_6842, Value((z_6843 * 0.2)))}), listed({add(x_6841, Value(t_6844)), Value((num(y_6842) - z_6843))}), listed({Value((num(add(x_6841, Value((t_6844 * 0.4)))) - (W6_6686 * 0.012))), add(y_6842, Value((z_6843 * 0.1)))})}), y02_6684, leafy_6680)}; invoke(t741, NM(5), SITE(541), t742, uint32_t(1)); }); });
}
}
} }
for (Walk t743(listed({Value(0.0), Value(1.0)})); t743.next();) { Value o_6845 = t743.now();
{
double D9_6846 = (truthy(o_6845) ? 1.0 : (-1.0)); Value x_6847 = ({ const Value t744[] = {x02_6682, x12_6683, Value((0.5 + (D9_6846 * 0.2)))}; call(G.mix_26, undefined, t744, uint32_t(3)); }); Value y_6848 = add(y02_6684->v, Value((H5_6687 * 0.68)));
(void)({ const Value t745 = element(get(out7_6676, NM(180), SITE(542)), o_6845); ({ const Value t746[] = {f78(x_6847, y_6848, listed({listed({Value((num(x_6847) - ((D9_6846 * W6_6686) * 0.16))), add(y_6848, Value((H5_6687 * 0.2)))}), listed({add(x_6847, Value(((D9_6846 * W6_6686) * 0.08))), add(y_6848, Value((H5_6687 * 0.13)))}), listed({add(x_6847, Value(((D9_6846 * W6_6686) * 0.2))), Value((num(y_6848) - (H5_6687 * 0.1)))}), listed({add(x_6847, Value(((D9_6846 * W6_6686) * 0.02))), Value((num(y_6848) - (H5_6687 * 0.02)))})}), y02_6684, leafy_6680)}; invoke(t745, NM(5), SITE(543), t746, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh2_6673, NM(185), SITE(544)))) {
{
const Value t748 = listOf(({ const Value t747[] = {listed({get(sh2_6673, NM(185), SITE(545))})}; call(G.box_256, undefined, t747, uint32_t(1)); })); Value a2_6849 = element(t748, 0.0); Value b_6850 = element(t748, 1.0); Value d_6851 = element(t748, 2.0); Value e_6852 = element(t748, 3.0); Value foot7_6853 = ({ const Value t749 = Value(function(w88, "", 1, {}, 2)); ({ const Value t750[] = {({ const Value t751[] = {listed({get(sh2_6673, NM(185), SITE(546))}), add(d_6851, Value(((num(e_6852) - num(d_6851)) * 0.15))), Value(1.0)}; call(G.span2_257, undefined, t751, uint32_t(3)); })}; call(t749, undefined, t750, uint32_t(1)); }); });
{ double i_6855 = 0.0;
for (; (i_6855 < 6.0); (i_6855 = (i_6855 + 1.0))) {
{
Value y_6856 = ({ const Value t753[] = {d_6851, e_6852, Value((({ double t754 = i_6855; (t754 + (0.5 * num(f77(Value(i_6855), 40.0, s2_6674)))); }) / 6.0))}; call(G.mix_26, undefined, t753, uint32_t(3)); }); Value g_6857 = ({ const Value t755[] = {listed({get(sh2_6673, NM(185), SITE(547))}), y_6856, Value(1.0)}; call(G.span2_257, undefined, t755, uint32_t(3)); }); Value g2_6858 = ({ const Value t756[] = {listed({get(sh2_6673, NM(185), SITE(548))}), Value(({ double t757 = (num(e_6852) - 0.001); Jmin(t757, num(add(y_6856, Value(((num(e_6852) - num(d_6851)) * 0.14))))); })), Value(1.0)}; call(G.span2_257, undefined, t756, uint32_t(3)); });
if ((!truthy(g_6857) || !truthy(g2_6858))) {
continue;
}
if ((({ double t759 = ({ Value t758 = element(g_6857, 1.0); (num(t758) - num(element(g_6857, 0.0))); }); (t759 > (1.5 * num(foot7_6853))); }) || ({ double t761 = ({ Value t760 = element(g2_6858, 1.0); (num(t760) - num(element(g2_6858, 0.0))); }); (t761 > (1.5 * num(foot7_6853))); }))) {
continue;
}
double u_6859 = (0.2 + (0.6 * num(f77(Value(i_6855), 41.0, s2_6674)))); double w_6860 = (({ Value t762 = element(g_6857, 1.0); (num(t762) - num(element(g_6857, 0.0))); }) * 0.1);
(void)({ const Value t763 = get(out7_6676, NM(183), SITE(549)); ({ const Value t764[] = {listed({listed({Value((num(({ const Value t765[] = {element(g_6857, 0.0), element(g_6857, 1.0), Value(u_6859)}; call(G.mix_26, undefined, t765, uint32_t(3)); })) - w_6860)), y_6856}), listed({({ const Value t766[] = {element(g2_6858, 0.0), element(g2_6858, 1.0), Value(u_6859)}; call(G.mix_26, undefined, t766, uint32_t(3)); }), add(y_6856, Value(((num(e_6852) - num(d_6851)) * 0.14)))}), listed({add(({ const Value t767[] = {element(g_6857, 0.0), element(g_6857, 1.0), Value(u_6859)}; call(G.mix_26, undefined, t767, uint32_t(3)); }), Value(w_6860)), y_6856})})}; invoke(t763, NM(5), SITE(550), t764, uint32_t(1)); }); });
}
} }
(void)({ a2_6849; undefined; });
(void)({ b_6850; undefined; });
}
}
return out7_6676;
}
// line 8590
Value f128(Value x_7178, Value y_7179) { Globals& G = *now_; 
if (!G.has_289) {
{
(void)(G.has_289 = true);
(void)(G.ax_291 = x_7178);
(void)(G.ay_292 = y_7179);
(void)({ const Value t1469 = get(G.P_274, NM(138), SITE(949)); ({ const Value t1470[] = {G.c_276, x_7178, y_7179}; invoke(t1469, NM(272), SITE(950), t1470, uint32_t(3)); }); });
return undefined;
}
}
double u_7180 = (num(x_7178) - num(G.ax_291)); double v_7181 = (num(y_7179) - num(G.ay_292)); double d_7182 = ({ double t1473 = ({ double t1471 = u_7180; (t1471 * u_7180); }); (t1473 + ({ double t1472 = v_7181; (t1472 * v_7181); })); });
if (((G.held2_290 && !G.open_300) && ((({ double t1474 = d_7182; (t1474 < G.far_299); }) || (({ double t1477 = ({ double t1475 = G.lx_295; (t1475 * v_7181); }); (t1477 - ({ double t1476 = G.ly_296; (t1476 * u_7180); })); }) < 0.0)) || (({ double t1480 = ({ double t1478 = u_7180; (t1478 * G.hy_298); }); (t1480 - ({ double t1479 = v_7181; (t1479 * G.hx_297); })); }) < 0.0)))) {
{
(void)({ const Value t1481 = get(G.P_274, NM(138), SITE(951)); ({ const Value t1482[] = {G.c_276, G.px_293, G.py_294}; invoke(t1481, NM(272), SITE(952), t1482, uint32_t(3)); }); });
(void)(G.ax_291 = G.px_293);
(void)(G.ay_292 = G.py_294);
(void)(G.held2_290 = false);
(void)(u_7180 = (num(x_7178) - num(G.ax_291)));
(void)(v_7181 = (num(y_7179) - num(G.ay_292)));
(void)(d_7182 = ({ double t1485 = ({ double t1483 = u_7180; (t1483 * u_7180); }); (t1485 + ({ double t1484 = v_7181; (t1484 * v_7181); })); }));
}
}
double e_7183 = ({ double t1487 = G.THIN2_288; (t1487 / ({ Value t1486 = (less(G.kx_284, Value(0.0), 0) ? Value((-num(G.kx_284))) : G.kx_284); Jmax(num(t1486), num((less(G.ky_285, Value(0.0), 0) ? Value((-num(G.ky_285))) : G.ky_285))); })); }); double q2_7184 = (e_7183 / ({ const double t1488 = std::sqrt(d_7182); truthy(t1488) ? t1488 : 1e-9; })); double a2_7185 = ({ double t1489 = u_7180; (t1489 + (q2_7184 * v_7181)); }); double b_7186 = ({ double t1490 = v_7181; (t1490 - (q2_7184 * u_7180)); }); double g_7187 = ({ double t1491 = u_7180; (t1491 - (q2_7184 * v_7181)); }); double h4_7188 = ({ double t1492 = v_7181; (t1492 + (q2_7184 * u_7180)); });
if ((!G.held2_290 || G.open_300)) {
{
(void)(G.held2_290 = true);
(void)(G.open_300 = (d_7182 <= (e_7183 * e_7183)));
(void)(G.lx_295 = a2_7185);
(void)(G.ly_296 = b_7186);
(void)(G.hx_297 = g_7187);
(void)(G.hy_298 = h4_7188);
}
} else {
{
if ((({ double t1493 = (G.lx_295 * b_7186); (t1493 - (G.ly_296 * a2_7185)); }) > 0.0)) {
{
(void)(G.lx_295 = a2_7185);
(void)(G.ly_296 = b_7186);
}
}
if ((({ double t1494 = (g_7187 * G.hy_298); (t1494 - (h4_7188 * G.hx_297)); }) > 0.0)) {
{
(void)(G.hx_297 = g_7187);
(void)(G.hy_298 = h4_7188);
}
}
}
}
(void)(G.far_299 = d_7182);
(void)(G.px_293 = x_7178);
(void)(G.py_294 = y_7179);
return undefined;
}
// function 9812
Value w160(const Call& c) { (void)c;     Value p_7542 = c[0]; 
return element(p_7542, 1.0);
}
// r 14732
Value f244(Value n3_8222, Value sd_8197, Box* g_8201) { Globals& G = *now_; 
return ({ const Value t3728[] = {sd_8197, add(Value(1750.0), n3_8222), g_8201->v}; call(G.hash_29, undefined, t3728, uint32_t(3)); });
}
Value w244(const Call& c) { (void)c; const Value sd_8197 = c.fn->held_()[0]; Box* g_8201 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f244(c[0], sd_8197, g_8201)); }
// down5 16646
Value f254(Value x2_8387, Value Hb_8324, Box* peak3_8330, Box* top2_8331, Value run9_8383) { Globals& G = *now_; 
return add(Hb_8324, Value(({ double t4227 = (num(peak3_8330->v) - num(Hb_8324)); (t4227 * num(({ const Value t4224[] = {Value(({ double t4226 = (num(({ Value t4225 = top2_8331->v; add(t4225, element(run9_8383, 1.0)); })) - num(x2_8387)); (t4226 / num(element(run9_8383, 1.0))); }))}; call(G.clamp_25, undefined, t4224, uint32_t(1)); }))); })));
}
// journey 16583
Value f316(Value j_8648, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return f311(journeys9_8260->v, j_8648, Value(function(w317, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), j_8648, Value(reinterpret_cast<uint64_t>(seed2_8250), 0)}, 2)), 6.0);
}
// function 22264
Value w496(const Call& c) { (void)c;   const Value c2_9739 = c.fn->held_()[0];  Value q2_9766 = c[0]; Value i_9767 = c[1]; 
return ({ const Value t6946 = c2_9739; const Value t6947 = element(t6946, (truthy(i_9767) ? TX(87) : TX(88))); ({ const Value t6948[] = {element(q2_9766, 0.0), element(q2_9766, 1.0)}; call(t6947, t6946, t6948, uint32_t(2)); }); });
}
// skis 22424
Value w535(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value line8_9743 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value w_9740 = c.fn->held_()[4];   
for (Walk t7129(listed({Value(0.0), Value(1.0)})); t7129.next();) { Value e_9784 = t7129.now();
{
double u_9785 = ({ double t7130 = (num(element(S37_9747, 0.0)) - 0.55); (t7130 + (0.05 * num(e_9784))); }); double v_9786 = ({ double t7131 = (num(element(S37_9747, 1.0)) - 0.25); (t7131 - (0.07 * num(e_9784))); });
(void)({ Value t7133 = listed({listed({Value(u_9785), Value(v_9786)}), listed({Value((u_9785 + 1.24)), Value((v_9786 + 0.715))}), listed({Value((u_9785 + 1.36)), Value((v_9786 + 0.84))})}); f495(t7133, 0.05, ({ const Value t7132[] = {(truthy(e_9784) ? TX(362) : TX(363))}; call(tint4_9742, undefined, t7132, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
}
return undefined;
}
// trumpet 22531
Value w562(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value area5_9745 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7260 = listed({listed({add(element(S37_9747, 0.0), Value(0.14)), add(element(S37_9747, 1.0), Value(0.16))}), listed({add(element(S37_9747, 0.0), Value(0.55)), add(element(S37_9747, 1.0), Value(0.14))})}); f495(t7260, 0.035, ({ const Value t7259[] = {TX(398)}; call(tint4_9742, undefined, t7259, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7261[] = {listed({listed({add(element(S37_9747, 0.0), Value(0.52)), add(element(S37_9747, 1.0), Value(0.15))}), listed({add(element(S37_9747, 0.0), Value(0.66)), add(element(S37_9747, 1.0), Value(0.23))}), listed({add(element(S37_9747, 0.0), Value(0.66)), add(element(S37_9747, 1.0), Value(0.05))})}), ({ const Value t7262[] = {TX(398)}; call(tint4_9742, undefined, t7262, uint32_t(1)); })}; call(area5_9745, undefined, t7261, uint32_t(2)); });
return undefined;
}
// harp 22536
Value w564(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value area5_9745 = c.fn->held_()[2];   
return ({ Value t7266 = add(element(S37_9747, 0.0), Value(0.12)); Value t7267 = add(element(S37_9747, 1.0), Value(0.13)); f494(t7266, t7267, 0.06, 0.045, ({ const Value t7265[] = {TX(367)}; call(tint4_9742, undefined, t7265, uint32_t(1)); }), undefined, area5_9745); });
}
// function 24808
Value w657(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10399 = c.fn->held_()[0]; Box* A3_10429 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10401 = c.fn->held_()[2]; Box* c2_10394 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_10407 = c.fn->held_()[4]; const Value base9_10404 = c.fn->held_()[5]; const Value m0_10397 = c.fn->held_()[6]; const Value skin2_10412 = c.fn->held_()[7]; const Value near11_10406 = c.fn->held_()[8];   
if (truthy(get(q2_10399, NM(747), SITE(6431)))) {
{
(void)({ Value t10032 = c2_10394->v; ({ const double t10031 = ({ Value t10030 = A3_10429->v; (num(t10030) * num(get(K_10401, NM(160), SITE(6432)))); }); set(t10032, NM(151), Value(t10031), SITE(6433)); t10031; }); });
(void)({ Value t10034 = c2_10394->v; ({ const Value t10033 = get(K_10401, NM(195), SITE(6434)); set(t10034, NM(131), t10033, SITE(6435)); t10033; }); });
(void)({ Value t10036 = c2_10394->v; ({ const double t10035 = (num(get(K_10401, NM(800), SITE(6436))) * 2.0); set(t10036, NM(135), Value(t10035), SITE(6437)); t10035; }); });
if (truthy(fine_10407)) {
{
(void)({ const Value t10037 = c2_10394->v; ({ const Value t10038[] = {get(q2_10399, NM(65), SITE(6438))}; invoke(t10037, NM(136), SITE(6439), t10038, uint32_t(1)); }); });
(void)({ const Value t10039 = c2_10394->v; ({ const Value t10040[] = {get(q2_10399, NM(176), SITE(6440))}; invoke(t10039, NM(136), SITE(6441), t10040, uint32_t(1)); }); });
}
}
(void)({ Value t10042 = c2_10394->v; ({ const Value t10041 = A3_10429->v; set(t10042, NM(151), t10041, SITE(6442)); t10041; }); });
(void)({ const Value t10043 = base9_10404; set(c2_10394->v, NM(49), t10043, SITE(6443)); t10043; });
(void)({ const Value t10044 = c2_10394->v; ({ const Value t10045[] = {get(q2_10399, NM(176), SITE(6444))}; invoke(t10044, NM(134), SITE(6445), t10045, uint32_t(1)); }); });
(void)({ Value t10048 = c2_10394->v; ({ const Value t10047 = ({ const Value t10046[] = {base9_10404, TX(567), Value(0.2)}; call(G.blend2_702, undefined, t10046, uint32_t(3)); }); set(t10048, NM(49), t10047, SITE(6446)); t10047; }); });
(void)({ const Value t10049 = c2_10394->v; ({ const Value t10050[] = {get(q2_10399, NM(65), SITE(6447))}; invoke(t10049, NM(134), SITE(6448), t10050, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_10407)) {
{
(void)({ Value t10053 = c2_10394->v; ({ const double t10052 = ({ Value t10051 = A3_10429->v; (num(t10051) * num(get(K_10401, NM(160), SITE(6449)))); }); set(t10053, NM(151), Value(t10052), SITE(6450)); t10052; }); });
(void)({ Value t10055 = c2_10394->v; ({ const Value t10054 = get(K_10401, NM(195), SITE(6451)); set(t10055, NM(131), t10054, SITE(6452)); t10054; }); });
(void)({ Value t10057 = c2_10394->v; ({ const double t10056 = (num(get(K_10401, NM(800), SITE(6453))) * 2.0); set(t10057, NM(135), Value(t10056), SITE(6454)); t10056; }); });
(void)({ const Value t10058 = c2_10394->v; ({ const Value t10059[] = {get(q2_10399, NM(176), SITE(6455))}; invoke(t10058, NM(136), SITE(6456), t10059, uint32_t(1)); }); });
(void)({ Value t10061 = c2_10394->v; ({ const Value t10060 = A3_10429->v; set(t10061, NM(151), t10060, SITE(6457)); t10060; }); });
}
}
(void)({ const Value t10062 = base9_10404; set(c2_10394->v, NM(49), t10062, SITE(6458)); t10062; });
(void)({ const Value t10063 = c2_10394->v; ({ const Value t10064[] = {get(q2_10399, NM(176), SITE(6459))}; invoke(t10063, NM(134), SITE(6460), t10064, uint32_t(1)); }); });
}
}
if ((!truthy(fine_10407) && less(m0_10397, Value(5.0), 1))) {
{
(void)({ const Value t10065 = skin2_10412; set(c2_10394->v, NM(49), t10065, SITE(6461)); t10065; });
(void)({ const Value t10066 = c2_10394->v; ({ const Value t10067[] = {get(q2_10399, NM(247), SITE(6462))}; invoke(t10066, NM(134), SITE(6463), t10067, uint32_t(1)); }); });
}
}
if (truthy(fine_10407)) {
{
if (!truthy(get(q2_10399, NM(747), SITE(6464)))) {
{
(void)({ const Value t10068 = c2_10394->v; invoke(t10068, NM(132), SITE(6465), nullptr, uint32_t(0)); });
(void)({ const Value t10069[] = {c2_10394->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_749, undefined, t10069, uint32_t(2)); });
(void)({ const Value t10070 = K_10401; ({ const Value t10071[] = {({ const Value t10072[] = {base9_10404, TX(567), Value(0.28)}; call(G.blend2_702, undefined, t10072, uint32_t(3)); })}; invoke(t10070, NM(134), SITE(6466), t10071, uint32_t(1)); }); });
}
}
(void)({ const Value t10073 = skin2_10412; set(c2_10394->v, NM(49), t10073, SITE(6467)); t10073; });
(void)({ const Value t10074 = c2_10394->v; ({ const Value t10075[] = {get(q2_10399, NM(247), SITE(6468))}; invoke(t10074, NM(134), SITE(6469), t10075, uint32_t(1)); }); });
(void)({ const Value t10076 = c2_10394->v; invoke(t10076, NM(132), SITE(6470), nullptr, uint32_t(0)); });
(void)({ const Value t10077 = c2_10394->v; ({ const Value t10078[] = {Value(0.052), Value(0.124)}; invoke(t10077, NM(139), SITE(6471), t10078, uint32_t(2)); }); });
(void)({ const Value t10079 = c2_10394->v; ({ const Value t10080[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10079, NM(322), SITE(6472), t10080, uint32_t(4)); }); });
(void)({ const Value t10081 = K_10401; ({ const Value t10082[] = {({ const Value t10083[] = {base9_10404, TX(427), Value(0.5)}; call(G.blend2_702, undefined, t10083, uint32_t(3)); }), Value(0.011)}; invoke(t10081, NM(271), SITE(6473), t10082, uint32_t(2)); }); });
}
}
(void)({ Value t10085 = c2_10394->v; ({ const Value t10084 = A3_10429->v; set(t10085, NM(151), t10084, SITE(6474)); t10084; }); });
double ex_10477 = (truthy(get(q2_10399, NM(747), SITE(6475))) ? (-0.012) : (-0.006)); double ey_10478 = (truthy(get(q2_10399, NM(747), SITE(6476))) ? 0.082 : 0.078); double er_10479 = (truthy(get(q2_10399, NM(747), SITE(6477))) ? 0.019 : 0.026);
if (truthy(fine_10407)) {
{
(void)({ const Value t10086 = c2_10394->v; invoke(t10086, NM(132), SITE(6478), nullptr, uint32_t(0)); });
(void)({ const Value t10087 = c2_10394->v; ({ const Value t10088[] = {Value(ex_10477), Value(ey_10478), Value((er_10479 * 0.82)), Value(er_10479), Value(0.25), Value(0.0), Value(G.TAU16_739)}; invoke(t10087, NM(133), SITE(6479), t10088, uint32_t(7)); }); });
(void)({ const Value t10089 = K_10401; ({ const Value t10090[] = {(truthy(get(q2_10399, NM(747), SITE(6480))) ? ({ const Value t10091[] = {base9_10404, TX(568), Value(0.3)}; call(G.blend2_702, undefined, t10091, uint32_t(3)); }) : ({ const Value t10092[] = {skin2_10412, base9_10404, Value(0.25)}; call(G.blend2_702, undefined, t10092, uint32_t(3)); }))}; invoke(t10089, NM(134), SITE(6481), t10090, uint32_t(1)); }); });
}
}
if (truthy(near11_10406)) {
{
(void)({ const Value t10093 = K_10401; ({ const Value t10094[] = {TX(569), get(K_10401, NM(800), SITE(6482))}; invoke(t10093, NM(271), SITE(6483), t10094, uint32_t(2)); }); });
(void)({ const Value t10095 = c2_10394->v; invoke(t10095, NM(132), SITE(6484), nullptr, uint32_t(0)); });
(void)({ const Value t10096 = c2_10394->v; ({ const Value t10097[] = {Value((ex_10477 + 0.003)), Value((ey_10478 - 0.002)), Value((er_10479 * 0.42)), Value((er_10479 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU16_739)}; invoke(t10096, NM(133), SITE(6485), t10097, uint32_t(7)); }); });
(void)({ const Value t10098 = K_10401; ({ const Value t10099[] = {({ const Value t10100[] = {skin2_10412, TX(570), Value(0.4)}; call(G.blend2_702, undefined, t10100, uint32_t(3)); })}; invoke(t10098, NM(134), SITE(6486), t10099, uint32_t(1)); }); });
}
}
return undefined;
}
// part 25025
Value f662(Value key7_10544, Value box10_10545, Value f3_10546, Box* c2_10497, Value base9_10505, Value fine_10507, Value near11_10506, Value close3_10508, Value al_10509, Box* A3_10521, Value K_10502) { Globals& G = *now_; 
return ({ const Value t10352[] = {c2_10497->v, add(add(add(add(add(key7_10544, TX(583)), base9_10505), fine_10507), near11_10506), close3_10508), box10_10545, Value(function(w663, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10497), 0), al_10509, Value(reinterpret_cast<uint64_t>(A3_10521), 0), K_10502, f3_10546}, 2))}; call(G.still3_708, undefined, t10352, uint32_t(4)); });
}
// function 28155
Value w841(const Call& c) { (void)c;   const Value S37_11597 = c.fn->held_()[0];  Value a2_11599 = c[0]; Value i_11600 = c[1]; 
return ({ const Value t13395 = a2_11599; ({ const Value t13396[] = {add(Value((num(get(S37_11597, NM(0), SITE(8510))) - 1.5)), i_11600), get(S37_11597, NM(74), SITE(8511))}; invoke(t13395, NM(886), SITE(8512), t13396, uint32_t(2)); }); });
}
// function 28223
static Sleeper g856(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11630 = c[0]; 
Value o_11631 = ({ const Value t13505 = S37_11630; ({ const Value t13506[] = {TX(653), ({ const Value t13507 = S37_11630; ({ const Value t13508[] = {TX(35), TX(32)}; invoke(t13507, NM(887), SITE(8589), t13508, uint32_t(2)); }); })}; invoke(t13505, NM(888), SITE(8590), t13506, uint32_t(2)); }); }); Value d_11632 = ({ const Value t13509 = S37_11630; ({ const Value t13510[] = {TX(937), o_11631, made(SHAPE(181), {TX(666), TX(938), Value(1.45)})}; invoke(t13509, NM(889), SITE(8591), t13510, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13511 = o_11631; ({ const Value t13512[] = {get(S37_11630, NM(0), SITE(8592)), get(S37_11630, NM(74), SITE(8593))}; invoke(t13511, NM(886), SITE(8594), t13512, uint32_t(2)); }); })});
(void)({ const Value t13513[] = {S37_11630, d_11632, Value((-14.0))}; call(G.bark_942, undefined, t13513, uint32_t(3)); });
(void)({ const bool t13514 = true; set(d_11632, NM(891), Value(t13514), SITE(8595)); t13514; });
(void)({ const bool t13515 = true; set(d_11632, NM(730), Value(t13515), SITE(8596)); t13515; });
Value k_11633 = ({ const Value t13516[] = {S37_11630, listed({TX(925), TX(702)}), Value(2.0), TX(32), Value(0.7)}; call(G.group_920, undefined, t13516, uint32_t(5)); });
(void)(co_await Each{({ const Value t13517 = S37_11630; ({ Arr* t13518 = array(1); spread(t13518, ({ const Value t13519 = k_11633; ({ const Value t13520[] = {Value(function(w857, "", 2, {d_11632, S37_11630}, 2))}; invoke(t13519, NM(41), SITE(8597), t13520, uint32_t(1)); }); })); const Value t13518r = invoke(t13517, NM(232), SITE(8598), t13518->a, uint32_t(t13518->n)); keep(t13518); t13518r; }); })});
(void)({ const Value t13521 = k_11633; ({ const Value t13522[] = {Value(function(w858, "", 1, {}, 2))}; invoke(t13521, NM(12), SITE(8599), t13522, uint32_t(1)); }); });
(void)({ const Value t13523 = S37_11630; ({ const Value t13524[] = {TX(939), Value((-18.0)), element(k_11633, 0.0)}; invoke(t13523, NM(870), SITE(8600), t13524, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13525 = S37_11630; ({ Arr* t13526 = array(1); spread(t13526, ({ const Value t13527 = k_11633; ({ const Value t13528[] = {Value(function(w859, "", 1, {S37_11630}, 2))}; invoke(t13527, NM(41), SITE(8601), t13528, uint32_t(1)); }); })); const Value t13526r = invoke(t13525, NM(232), SITE(8602), t13526->a, uint32_t(t13526->n)); keep(t13526); t13526r; }); })});
(void)({ const bool t13529 = false; set(d_11632, NM(730), Value(t13529), SITE(8603)); t13529; });
(void)({ const bool t13530 = false; set(d_11632, NM(891), Value(t13530), SITE(8604)); t13530; });
(void)(co_await Each{({ const Value t13531 = S37_11630; ({ Arr* t13532 = array(1); spread(t13532, ({ const Value t13533 = k_11633; ({ const Value t13534[] = {Value(function(w860, "", 1, {}, 2))}; invoke(t13533, NM(41), SITE(8605), t13534, uint32_t(1)); }); })); const Value t13532r = invoke(t13531, NM(232), SITE(8606), t13532->a, uint32_t(t13532->n)); keep(t13532); t13532r; }); })});
(void)({ const Value t13535 = S37_11630; ({ const Value t13536[] = {({ const Value t13537 = element(k_11633, 0.0); ({ const Value t13538[] = {Value(1.0)}; invoke(t13537, NM(892), SITE(8607), t13538, uint32_t(1)); }); })}; invoke(t13535, NM(283), SITE(8608), t13536, uint32_t(1)); }); });
(void)({ const Value t13539 = S37_11630; ({ const Value t13540[] = {({ const Value t13541 = element(k_11633, 1.0); ({ const Value t13542[] = {Value(1.0)}; invoke(t13541, NM(892), SITE(8609), t13542, uint32_t(1)); }); })}; invoke(t13539, NM(283), SITE(8610), t13540, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13543 = o_11631; ({ const Value t13544[] = {Value((-1.0))}; invoke(t13543, NM(892), SITE(8611), t13544, uint32_t(1)); }); })});
co_return undefined;
}
Value w856(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g856(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28867
Value w970(const Call& c) { (void)c;     Value S38_11859 = c[0]; 
return ({ Obj* t14929 = object(4); copyInto(t14929, ({ const Value t14930 = S38_11859; ({ const Value t14931[] = {({ const Value t14932 = S38_11859; ({ const Value t14933[] = {TX(867), TX(653), TX(867)}; invoke(t14932, NM(887), SITE(9575), t14933, uint32_t(3)); }); })}; invoke(t14930, NM(877), SITE(9576), t14931, uint32_t(1)); }); })); t14929->put(NM(102), TX(412)); t14929->put(NM(110), Value(1.0)); t14929->put(NM(103), TX(818)); Value{t14929}; });
}
// function 28948
static Sleeper g983(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11884 = c[0]; 
Value l_11885 = ({ const Value t15069[] = {S37_11884, Value(function(w984, "", 1, {}, 2)), Value(3.0)}; call(G.group_920, undefined, t15069, uint32_t(3)); });
(void)({ const Value t15070 = l_11885; ({ const Value t15071[] = {Value(function(w985, "", 1, {}, 2))}; invoke(t15070, NM(12), SITE(9682), t15071, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15072 = S37_11884; ({ Arr* t15073 = array(1); spread(t15073, ({ const Value t15074 = l_11885; ({ const Value t15075[] = {Value(function(w986, "", 2, {S37_11884}, 2))}; invoke(t15074, NM(41), SITE(9683), t15075, uint32_t(1)); }); })); const Value t15073r = invoke(t15072, NM(232), SITE(9684), t15073->a, uint32_t(t15073->n)); keep(t15073); t15073r; }); })});
(void)(co_await Each{({ const Value t15076 = S37_11884; ({ const Value t15077[] = {({ const Value t15078 = element(l_11885, 0.0); ({ const Value t15079[] = {TX(941), Value(5.0), made(SHAPE(92), {TX(941)})}; invoke(t15078, NM(890), SITE(9685), t15079, uint32_t(3)); }); }), ({ const Value t15080 = element(l_11885, 1.0); ({ const Value t15081[] = {TX(603), Value(5.0), made(SHAPE(92), {TX(607)})}; invoke(t15080, NM(890), SITE(9686), t15081, uint32_t(3)); }); }), ({ const Value t15082 = element(l_11885, 2.0); ({ const Value t15083[] = {TX(778), Value(5.0), made(SHAPE(92), {TX(729)})}; invoke(t15082, NM(890), SITE(9687), t15083, uint32_t(3)); }); })}; invoke(t15076, NM(232), SITE(9688), t15077, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15084 = element(l_11885, 0.0); ({ const Value t15085[] = {TX(452), Value(2.0)}; invoke(t15084, NM(890), SITE(9689), t15085, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15086 = S37_11884; ({ const Value t15087[] = {({ const Value t15088 = element(l_11885, 0.0); ({ const Value t15089[] = {TX(452), Value(3.0)}; invoke(t15088, NM(890), SITE(9690), t15089, uint32_t(2)); }); }), ({ const Value t15090 = element(l_11885, 1.0); ({ const Value t15091[] = {TX(603), Value(3.0), made(SHAPE(198), {TX(607), get(element(l_11885, 0.0), NM(85), SITE(9691))})}; invoke(t15090, NM(890), SITE(9692), t15091, uint32_t(3)); }); }), ({ const Value t15092 = element(l_11885, 2.0); ({ const Value t15093[] = {TX(773), Value(3.0)}; invoke(t15092, NM(890), SITE(9693), t15093, uint32_t(2)); }); })}; invoke(t15086, NM(232), SITE(9694), t15087, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15094 = S37_11884; ({ Arr* t15095 = array(1); spread(t15095, ({ const Value t15096 = l_11885; ({ const Value t15097[] = {Value(function(w987, "", 1, {}, 2))}; invoke(t15096, NM(41), SITE(9695), t15097, uint32_t(1)); }); })); const Value t15095r = invoke(t15094, NM(232), SITE(9696), t15095->a, uint32_t(t15095->n)); keep(t15095); t15095r; }); })});
(void)(co_await Each{({ const Value t15098 = S37_11884; ({ Arr* t15099 = array(1); spread(t15099, ({ const Value t15100 = l_11885; ({ const Value t15101[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15100, NM(41), SITE(9697), t15101, uint32_t(1)); }); })); const Value t15099r = invoke(t15098, NM(232), SITE(9698), t15099->a, uint32_t(t15099->n)); keep(t15099); t15099r; }); })});
co_return undefined;
}
Value w983(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g983(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29292
Value w1038(const Call& c) { (void)c;   const Value S37_11999 = c.fn->held_()[0];  Value b_12002 = c[0]; Value i_12003 = c[1]; 
return ({ const Value t15922 = b_12002; ({ const Value t15923[] = {({ Value t15924 = add(get(S37_11999, NM(0), SITE(10189)), Value(1.5)); add(t15924, Value((num(i_12003) * 0.7))); }), get(S37_11999, NM(74), SITE(10190))}; invoke(t15922, NM(886), SITE(10191), t15923, uint32_t(2)); }); });
}
// function 30755
Value w1208(const Call& c) { (void)c;   const Value at11_12402 = c.fn->held_()[0]; const Value S37_12398 = c.fn->held_()[1];  Value a2_12403 = c[0]; Value i_12404 = c[1]; 
return ({ const Value t18927 = a2_12403; ({ const Value t18928[] = {add(at11_12402, Value(((num(i_12404) - 1.0) * 0.9))), ({ Value t18929 = get(S37_12398, NM(74), SITE(12232)); add(t18929, Value(((num(i_12404) - 1.0) * 0.14))); }), made(SHAPE(179), {Value(true)})}; invoke(t18927, NM(886), SITE(12233), t18928, uint32_t(3)); }); });
}
// function 32990
Value w1322(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12806 = c.fn->held_()[0];  Value a2_12809 = c[0]; Value i_12810 = c[1]; 
return ({ const Value t21488 = a2_12809; ({ const Value t21489[] = {Value(({ Value t21490 = get(S37_12806, NM(0), SITE(13884)); (num(t21490) - (truthy(i_12810) ? ((-0.4) - (num(i_12810) * 0.8)) : 1.6)); })), get(S37_12806, NM(74), SITE(13885)), G.slow2_948}; invoke(t21488, NM(886), SITE(13886), t21489, uint32_t(3)); }); });
}
// function 33274
static Sleeper g1377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12932 = c[0]; 
Value a2_12933 = ({ const Value t22183 = S37_12932; ({ const Value t22184[] = {TX(925), TX(35)}; invoke(t22183, NM(888), SITE(14349), t22184, uint32_t(2)); }); }); Value b_12934 = ({ const Value t22185 = S37_12932; ({ const Value t22186[] = {TX(652), TX(35)}; invoke(t22185, NM(888), SITE(14350), t22186, uint32_t(2)); }); }); Value c2_12935 = ({ const Value t22187 = S37_12932; ({ const Value t22188[] = {TX(891), null, made(SHAPE(185), {add(element(get(S37_12932, NM(288), SITE(14351)), 1.0), Value(1.0)), get(S37_12932, NM(74), SITE(14352))})}; invoke(t22187, NM(889), SITE(14353), t22188, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22189 = S37_12932; ({ const Value t22190[] = {({ const Value t22191 = a2_12933; ({ const Value t22192[] = {Value((num(get(S37_12932, NM(0), SITE(14354))) - 0.8)), get(S37_12932, NM(74), SITE(14355))}; invoke(t22191, NM(886), SITE(14356), t22192, uint32_t(2)); }); }), ({ const Value t22193 = b_12934; ({ const Value t22194[] = {Value((num(get(S37_12932, NM(0), SITE(14357))) - 1.9)), get(S37_12932, NM(74), SITE(14358))}; invoke(t22193, NM(886), SITE(14359), t22194, uint32_t(2)); }); })}; invoke(t22189, NM(232), SITE(14360), t22190, uint32_t(2)); }); })});
(void)({ const double t22196 = ({ const double t22195 = 1.0; set(b_12934, NM(85), Value(t22195), SITE(14361)); t22195; }); set(a2_12933, NM(85), Value(t22196), SITE(14362)); t22196; });
(void)({ const double t22197 = (-1.0); set(c2_12935, NM(85), Value(t22197), SITE(14363)); t22197; });
(void)(co_await Each{({ const Value t22198 = c2_12935; ({ const Value t22199[] = {add(get(S37_12932, NM(0), SITE(14364)), Value(1.6)), get(S37_12932, NM(74), SITE(14365)), made(SHAPE(169), {Value(1.0)})}; invoke(t22198, NM(886), SITE(14366), t22199, uint32_t(3)); }); })});
double t_12936 = 0.0;
Value x02_12937 = get(c2_12935, NM(0), SITE(14367));
while ((t_12936 < 1.0)) {
{
(void)(t_12936 = Jmin(1.0, ({ double t22200 = t_12936; (t22200 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t22201 = (num(x02_12937) - (1.7 * t_12936)); set(c2_12935, NM(0), Value(t22201), SITE(14368)); t22201; });
(void)({ const double t22203 = ({ double t22202 = ((4.0 * 1.35) * t_12936); (t22202 * (1.0 - t_12936)); }); set(c2_12935, NM(603), Value(t22203), SITE(14369)); t22203; });
}
}
(void)({ const double t22204 = 0.0; set(c2_12935, NM(603), Value(t22204), SITE(14370)); t22204; });
(void)({ const Value t22205 = S37_12932; ({ const Value t22206[] = {TX(967), Value((-22.0)), b_12934}; invoke(t22205, NM(870), SITE(14371), t22206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22207 = S37_12932; ({ const Value t22208[] = {({ const Value t22209 = a2_12933; ({ const Value t22210[] = {TX(955), Value(2.0)}; invoke(t22209, NM(890), SITE(14372), t22210, uint32_t(2)); }); }), ({ const Value t22211 = b_12934; ({ const Value t22212[] = {TX(907), Value(2.0)}; invoke(t22211, NM(890), SITE(14373), t22212, uint32_t(2)); }); })}; invoke(t22207, NM(232), SITE(14374), t22208, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22213 = a2_12933; ({ const Value t22214[] = {TX(770), Value(4.0)}; invoke(t22213, NM(890), SITE(14375), t22214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22215 = S37_12932; ({ const Value t22216[] = {({ const Value t22217 = c2_12935; ({ const Value t22218[] = {Value((num(element(get(S37_12932, NM(288), SITE(14376)), 0.0)) - 2.0)), get(S37_12932, NM(74), SITE(14377)), made(SHAPE(169), {Value(2.0)})}; invoke(t22217, NM(886), SITE(14378), t22218, uint32_t(3)); }); }), ({ const Value t22219 = Value(function(w1378, "", 0, {S37_12932, a2_12933}, 0)); call(t22219, undefined, nullptr, uint32_t(0)); }), ({ const Value t22220 = Value(function(w1379, "", 0, {S37_12932, b_12934}, 0)); call(t22220, undefined, nullptr, uint32_t(0)); })}; invoke(t22215, NM(232), SITE(14379), t22216, uint32_t(3)); }); })});
(void)({ const bool t22221 = true; set(c2_12935, NM(896), Value(t22221), SITE(14380)); t22221; });
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side7 33419
Value f1397(Value q2_13001) { Globals& G = *now_; 
return (less(q2_13001, Value((num(({ Value t22358 = get(G.H_965, NM(100), SITE(14467)); add(t22358, get(G.H_965, NM(169), SITE(14468))); })) / 2.0)), 0) ? get(G.H_965, NM(100), SITE(14465)) : get(G.H_965, NM(169), SITE(14466)));
}
// ring5 41970
Value f1596(Value a3_14528, Value b_14529, Value ctx_14255) { Globals& G = *now_; 
(void)({ const Value t26129 = ctx_14255; invoke(t26129, NM(132), SITE(17331), nullptr, uint32_t(0)); });
(void)({ const Value t26130 = ctx_14255; ({ const Value t26131[] = {Value(0.0), Value(0.0), a3_14528, Value(0.0), Value(G.TAU21_1091)}; invoke(t26130, NM(146), SITE(17332), t26131, uint32_t(5)); }); });
(void)({ const Value t26132 = ctx_14255; ({ const Value t26133[] = {b_14529, Value(0.0)}; invoke(t26132, NM(139), SITE(17333), t26133, uint32_t(2)); }); });
(void)({ const Value t26134 = ctx_14255; ({ const Value t26135[] = {Value(0.0), Value(0.0), b_14529, Value(0.0), Value(G.TAU21_1091)}; invoke(t26134, NM(146), SITE(17334), t26135, uint32_t(5)); }); });
return undefined;
}
// function 43800
Value w1695(const Call& c) { (void)c;   const Value z_15226 = c.fn->held_()[0]; const Value w_15227 = c.fn->held_()[1]; const Value noise3_15199 = c.fn->held_()[2]; const Value sd_15203 = c.fn->held_()[3];  Value X_15229 = c[0]; 
return Value(({ double t27548 = (num(z_15226) - num(w_15227)); (t27548 + (0.16 * num(({ const Value t27547[] = {sd_15203, Value((1746.0 + double(i32(num(z_15226)) | i32(0.0)))), Value((num(X_15229) / 23.0))}; call(noise3_15199, undefined, t27547, uint32_t(3)); })))); }));
}
// function 43910
Value w1715(const Call& c) { (void)c;     Value q2_15355 = c[0]; 
return Value(less(get(q2_15355, NM(160), SITE(18352)), Value(0.3), 1));
}
// billow 44279
static Sleeper g1768(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_15625 = c[0]; Value h4_15626 = c[1]; Value seed2_15627 = c[2]; Value ph_15628 = c[3]; Value roots_15629 = c[4]; Value t28099 = c[5]; if (t28099.undef()) t28099 = Value(object()); const Value t28100 = t28099; needObject(t28100); Value t28101 = get(t28100, NM(910), SITE(18589)); if (t28101.undef()) t28101 = Value(3.0); Value gen_15630 = t28101; Value t28102 = get(t28100, NM(1139), SITE(18590)); if (t28102.undef()) t28102 = Value(7.0); Value kids2_15631 = t28102; Value t28103 = get(t28100, NM(1140), SITE(18591)); if (t28103.undef()) t28103 = Value(0.01); Value small9_15632 = t28103; Value t28104 = get(t28100, NM(1141), SITE(18592)); if (t28104.undef()) t28104 = Value(1.0); Value warp_15633 = t28104; Value t28105 = get(t28100, NM(161), SITE(18593)); if (t28105.undef()) t28105 = Value(0.06); Value foot7_15634 = t28105; Value t28106 = get(t28100, NM(726), SITE(18594)); if (t28106.undef()) t28106 = null; Value calm2_15635 = t28106; Value t28107 = get(t28100, NM(59), SITE(18595)); if (t28107.undef()) t28107 = Value(1.0); Value soft9_15636 = t28107; 
double n3_15637 = (num(w_15625) * num(h4_15626)); double W6_15638 = (num(w_15625) / num(h4_15626)); Value S37_15639 = ({ const Value t28109 = ({ const Value t28108[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18596)), t28108, uint32_t(1)); }); ({ const Value t28110[] = {Value((-1.0))}; invoke(t28109, NM(134), SITE(18597), t28110, uint32_t(1)); }); }); Value Z5_15640 = ({ const Value t28111[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18598)), t28111, uint32_t(1)); }); Value wx_15641 = ({ const Value t28112[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18599)), t28112, uint32_t(1)); }); Value wy_15642 = ({ const Value t28113[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18600)), t28113, uint32_t(1)); }); Value ox_15643 = ({ const Value t28114[] = {seed2_15627, Value(1.0)}; call(G.hash_29, undefined, t28114, uint32_t(2)); }); Value oy_15644 = ({ Value t28116 = ({ const Value t28115[] = {seed2_15627, Value(2.0)}; call(G.hash_29, undefined, t28115, uint32_t(2)); }); add(t28116, Value((num(ph_15628) * 0.01))); }); Value r_15645 = ({ const Value t28117[] = {seed2_15627, Value(31.0)}; call(G.dice4_1202, undefined, t28117, uint32_t(2)); });
{ double j_15654 = 0.0;
for (; less(Value(j_15654), h4_15626, 0); (j_15654 = (j_15654 + 1.0))) {
{
double y_15655 = (1.0 - ((j_15654 + 0.5) / num(h4_15626)));
{ double i_15656 = 0.0;
for (; less(Value(i_15656), w_15625, 0); (i_15656 = (i_15656 + 1.0))) {
{
double x_15657 = ((i_15656 + 0.5) / num(h4_15626)); Value a2_15658 = ({ const Value t28120[] = {add(Value((x_15657 * 0.8)), ox_15643), add(Value((y_15655 * 0.8)), oy_15644)}; call(G.fb_1196, undefined, t28120, uint32_t(2)); }); Value b_15659 = ({ const Value t28121[] = {add(add(Value((x_15657 * 0.8)), oy_15644), Value(0.37)), add(Value((y_15655 * 0.8)), ox_15643)}; call(G.fb_1196, undefined, t28121, uint32_t(2)); }); Value c2_15660 = ({ const Value t28122[] = {add(Value((x_15657 * 2.6)), oy_15644), add(Value((y_15655 * 2.6)), ox_15643)}; call(G.fb_1196, undefined, t28122, uint32_t(2)); });
(void)({ double t28126 = ({ double t28124 = (j_15654 * num(w_15625)); (t28124 + i_15656); }); ({ const double t28125 = (x_15657 + (num(warp_15633) * ({ double t28123 = (0.05 * num(a2_15658)); (t28123 + (0.012 * num(c2_15660))); }))); put(wx_15641, Value(t28126), Value(t28125)); t28125; }); });
(void)({ double t28130 = ({ double t28128 = (j_15654 * num(w_15625)); (t28128 + i_15656); }); ({ const double t28129 = (y_15655 + (num(warp_15633) * ({ double t28127 = (0.04 * num(b_15659)); (t28127 - (0.01 * num(c2_15660))); }))); put(wy_15642, Value(t28130), Value(t28129)); t28129; }); });
}
} }
(void)(co_await Rest{Value((num(w_15625) * 0.3))});
}
} }
Value level2_15646 = roots_15629; Value all6_15647 = ({ const Value t28131 = roots_15629; invoke(t28131, NM(187), SITE(18601), nullptr, uint32_t(0)); });
{ double g_15661 = 1.0;
for (; less(Value(g_15661), gen_15630, 0); (g_15661 = (g_15661 + 1.0))) {
{
Value next3_15662 = Value(array());
for (Walk t28133(level2_15646); t28133.next();) { const Value t28134 = listOf(t28133.now()); Value x_15663 = element(t28134, 0.0); Value y_15664 = element(t28134, 1.0); Value z_15665 = element(t28134, 2.0); Value R3_15666 = element(t28134, 3.0);
{
Value c2_15667 = (truthy(calm2_15635) ? ({ const Value t28135[] = {x_15663, y_15664}; call(calm2_15635, undefined, t28135, uint32_t(2)); }) : Value(0.0)); double m3_15668 = Jround((num(kids2_15631) * ((g_15661 == 1.0) ? 1.0 : 0.8)));
{ double k_15669 = 0.0;
for (; (k_15669 < m3_15668); (k_15669 = (k_15669 + 1.0))) {
{
Value a2_15670 = ({ Value t28140 = ({ const Value t28137[] = {Value(0.0), Value(G.TAU23_1186)}; call(r_15645, undefined, t28137, uint32_t(2)); }); add(t28140, Value(({ double t28139 = (num(ph_15628) * 0.03); (t28139 * num(({ const Value t28138[] = {Value((-1.0)), Value(1.0)}; call(r_15645, undefined, t28138, uint32_t(2)); }))); }))); }); double q2_15671 = std::sqrt(num(({ const Value t28141[] = {Value(0.05), Value(1.0)}; call(r_15645, undefined, t28141, uint32_t(2)); }))); double up6_15672 = std::sin(num(a2_15670)); double size2_15673 = (num(R3_15666) * num(({ const Value t28142[] = {Value(0.3), Value(0.6)}; call(r_15645, undefined, t28142, uint32_t(2)); }))); double far6_15674 = (0.8 + (0.1 * num(({ const Value t28143[] = {Value((-1.0)), Value(1.0)}; call(r_15645, undefined, t28143, uint32_t(2)); })))); Value keep4_15675 = call(r_15645, undefined, nullptr, uint32_t(0));
if (((((up6_15672 < (-0.2)) && less(keep4_15675, Value(0.6), 0)) || less(keep4_15675, Value((num(c2_15667) * 0.8)), 0)) || less(Value(size2_15673), small9_15632, 0))) {
continue;
}
Value Y_15676 = add(y_15664, Value((((num(R3_15666) * far6_15674) * q2_15671) * up6_15672)));
if (less(Y_15676, Value((num(foot7_15634) - (size2_15673 * 0.4))), 0)) {
continue;
}
(void)({ const Value t28144 = next3_15662; ({ const Value t28145[] = {listed({add(x_15663, Value((((num(R3_15666) * far6_15674) * q2_15671) * std::cos(num(a2_15670))))), Y_15676, add(z_15665, Value(((num(R3_15666) * far6_15674) * std::sqrt((1.0 - ((q2_15671 * q2_15671) * 0.96)))))), Value(size2_15673)})}; invoke(t28144, NM(5), SITE(18602), t28145, uint32_t(1)); }); });
}
} }
}
}
for (Walk t28146(next3_15662); t28146.next();) { Value q2_15677 = t28146.now();
(void)({ const Value t28147 = all6_15647; ({ const Value t28148[] = {q2_15677}; invoke(t28147, NM(5), SITE(18603), t28148, uint32_t(1)); }); });
}
(void)(level2_15646 = next3_15662);
}
} }
double done2_15648 = 0.0;
for (Walk t28149(all6_15647); t28149.next();) { const Value t28150 = listOf(t28149.now()); Value cx_15678 = element(t28150, 0.0); Value cy_15679 = element(t28150, 1.0); Value cz_15680 = element(t28150, 2.0); Value R3_15681 = element(t28150, 3.0);
{
Value m3_15682 = add(add(R3_15681, Value((0.05 * num(warp_15633)))), Value(0.02)); double i0_15683 = Jmax(0.0, std::floor(((num(cx_15678) - num(m3_15682)) * num(h4_15626)))); double i1_15684 = ({ double t28151 = (num(w_15625) - 1.0); Jmin(t28151, std::ceil((num(add(cx_15678, m3_15682)) * num(h4_15626)))); }); double j0_15685 = Jmax(0.0, std::floor((((1.0 - num(cy_15679)) - num(m3_15682)) * num(h4_15626)))); double j1_15686 = ({ double t28152 = (num(h4_15626) - 1.0); Jmin(t28152, std::ceil((num(add(Value((1.0 - num(cy_15679))), m3_15682)) * num(h4_15626)))); }); double R22_15687 = (num(R3_15681) * num(R3_15681)); double lim9_15688 = Jpow(num(add(R3_15681, Value(0.03))), 2.0); double kz_15689 = (num(R3_15681) * 0.24); double ks_15690 = (0.006 + (num(R3_15681) * 0.05));
{ double j_15691 = j0_15685;
for (; (j_15691 <= j1_15686); (j_15691 = (j_15691 + 1.0))) {
{
{ double o_15692 = ((j_15691 * num(w_15625)) + i0_15683); double e_15693 = ((j_15691 * num(w_15625)) + i1_15684);
for (; (o_15692 <= e_15693); (o_15692 = (o_15692 + 1.0))) {
{
double dx_15694 = (num(element(wx_15641, o_15692)) - num(cx_15678)); double dy_15695 = (num(element(wy_15642, o_15692)) - num(cy_15679)); double d2_15696 = ((dx_15694 * dx_15694) + (dy_15695 * dy_15695));
if ((d2_15696 > lim9_15688)) {
continue;
}
double s2_15697 = (num(R3_15681) - std::sqrt(d2_15696));
(void)({ double t28157 = o_15692; ({ const Value t28156 = (less(element(S37_15639, o_15692), Value((s2_15697 - ks_15690)), 0) ? Value(s2_15697) : (less(element(S37_15639, o_15692), Value((s2_15697 + ks_15690)), 1) ? element(S37_15639, o_15692) : ({ const Value t28155[] = {Value(s2_15697), element(S37_15639, o_15692), Value(ks_15690)}; call(G.join_1203, undefined, t28155, uint32_t(3)); }))); put(S37_15639, Value(t28157), t28156); t28156; }); });
if ((d2_15696 < R22_15687)) {
{
Value z_15698 = add(cz_15680, Value(std::sqrt((R22_15687 - d2_15696))));
(void)({ double t28162 = o_15692; ({ const Value t28161 = (({ Value t28160 = element(Z5_15640, o_15692); less(t28160, Value((num(z_15698) - kz_15689)), 0); }) ? z_15698 : (({ Value t28159 = element(Z5_15640, o_15692); less(t28159, add(z_15698, Value(kz_15689)), 1); }) ? element(Z5_15640, o_15692) : ({ const Value t28158[] = {z_15698, element(Z5_15640, o_15692), Value(kz_15689)}; call(G.join_1203, undefined, t28158, uint32_t(3)); }))); put(Z5_15640, Value(t28162), t28161); t28161; }); });
}
}
}
} }
if (((done2_15648 = (done2_15648 + ((i1_15684 - i0_15683) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_15648)});
(void)(done2_15648 = 0.0);
}
}
}
} }
}
}
Value C3_15649 = ({ const Value t28163[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18604)), t28163, uint32_t(1)); }); Value box10_15650 = Value(function(w1769, "box10", 1, {Value(n3_15637), h4_15626, w_15625, S37_15639, Z5_15640}, 0));
Value B0_15651 = (co_await Each{({ const Value t28164[] = {Value(Jmax(3.0, Jround((num(h4_15626) * 0.075))))}; call(box10_15650, undefined, t28164, uint32_t(1)); })}); Value B1_15652 = (co_await Each{({ const Value t28165[] = {Value(Jmax(2.0, Jround((num(h4_15626) * 0.026))))}; call(box10_15650, undefined, t28165, uint32_t(1)); })}); Value B25_15653 = (co_await Each{({ const Value t28166[] = {Value(Jmax(1.0, Jround((num(h4_15626) * 0.009))))}; call(box10_15650, undefined, t28166, uint32_t(1)); })});
{ double o_15717 = 0.0;
for (; (o_15717 < n3_15637); (o_15717 = (o_15717 + 1.0))) {
{
if (!truthy(element(B1_15652, o_15717))) {
(void)({ double t28169 = o_15717; ({ const Value t28168 = element(B0_15651, o_15717); put(B1_15652, Value(t28169), t28168); t28168; }); });
}
if (!truthy(element(B25_15653, o_15717))) {
(void)({ double t28171 = o_15717; ({ const Value t28170 = element(B1_15652, o_15717); put(B25_15653, Value(t28171), t28170); t28170; }); });
}
Value z_15718 = (less(element(S37_15639, o_15717), Value(0.0), 1) ? element(Z5_15640, o_15717) : element(B25_15653, o_15717));
(void)({ double t28177 = o_15717; ({ const Value t28176 = ({ const Value t28172[] = {Value(({ double t28175 = (1.25 * ({ Value t28173 = element(B0_15651, o_15717); (num(t28173) - num(element(B1_15652, o_15717))); })); (t28175 + (1.5 * ({ Value t28174 = element(B1_15652, o_15717); (num(t28174) - num(element(B25_15653, o_15717))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp_25, undefined, t28172, uint32_t(3)); }); put(C3_15649, Value(t28177), t28176); t28176; }); });
(void)({ double t28186 = o_15717; ({ const Value t28185 = ({ Value t28184 = ({ Value t28182 = ({ Value t28179 = element(B0_15651, o_15717); add(t28179, Value((0.8 * ({ Value t28178 = element(B1_15652, o_15717); (num(t28178) - num(element(B0_15651, o_15717))); })))); }); add(t28182, Value(({ double t28181 = (num(soft9_15636) * 0.42); (t28181 * ({ Value t28180 = element(B25_15653, o_15717); (num(t28180) - num(element(B1_15652, o_15717))); })); }))); }); add(t28184, Value(({ double t28183 = (num(soft9_15636) * 0.05); (t28183 * (num(z_15718) - num(element(B25_15653, o_15717)))); }))); }); put(Z5_15640, Value(t28186), t28185); t28185; }); });
}
} }
(void)(co_await Rest{Value((num(w_15625) * 4.0))});
co_return made(SHAPE(305), {S37_15639, Z5_15640, C3_15649});
}
Value w1768(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1768(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sunAt 46492
Value f1818(Value world_16518, double day17_16519, double el2_16520) { 

return listed({f1820(0.3, 12.5, world_16518, day17_16519, el2_16520), f1820(12.5, 23.9, world_16518, day17_16519, el2_16520)});
}
// glowOver 50695
Value f1891(double sun_17525, double all6_17526, Box* c2_17093, Value box10_17094, Box* right_17124, Box* w_17098, Box* sunX_17131, Box* L2_17146) { Globals& G = *now_; 
Value g_17527 = ({ const Value t32396 = c2_17093->v; ({ const Value t32397[] = {get(box10_17094, NM(0), SITE(21050)), Value(0.0), right_17124->v, Value(0.0)}; invoke(t32396, NM(225), SITE(21051), t32397, uint32_t(4)); }); });
{ double i_17528 = 0.0;
for (; (i_17528 <= 6.0); (i_17528 = (i_17528 + 1.0))) {
{
double u_17529 = (i_17528 / 6.0); double d_17530 = ({ double t32400 = (num(({ Value t32399 = get(box10_17094, NM(0), SITE(21052)); add(t32399, Value((num(w_17098->v) * u_17529))); })) - num(sunX_17131->v)); (t32400 / (num(w_17098->v) * 0.42)); }); double n3_17531 = (std::exp(((-d_17530) * d_17530)) * num(get(L2_17146->v, NM(1288), SITE(21053))));
(void)({ const Value t32401 = g_17527; ({ const Value t32402[] = {Value(u_17529), ({ const Value t32403[] = {({ const Value t32404[] = {({ const Value t32405 = L2_17146->v; ({ const Value t32406[] = {Value(u_17529)}; invoke(t32405, NM(317), SITE(21054), t32406, uint32_t(1)); }); }), get(L2_17146->v, NM(207), SITE(21055)), Value((0.7 * n3_17531))}; call(G.mixc_1313, undefined, t32404, uint32_t(3)); }), Value(((all6_17526 * num(get(L2_17146->v, NM(581), SITE(21056)))) + (sun_17525 * n3_17531)))}; call(G.css_1312, undefined, t32403, uint32_t(2)); })}; invoke(t32401, NM(226), SITE(21057), t32402, uint32_t(2)); }); });
}
} }
return g_17527;
}
// dim6 50987
Value f1921(Value o_17753, Box* tone3_17186, Value z_17725, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
return ({ const Value t32956[] = {({ const Value t32957[] = {f2114(z_17725, ({ const Value t32958 = L2_17146->v; ({ const Value t32959[] = {o_17753}; invoke(t32958, NM(229), SITE(21337), t32959, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21338)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21339)))))))}; call(G.mixc_1313, undefined, t32957, uint32_t(3)); })}; call(G.css_1312, undefined, t32956, uint32_t(1)); });
}
// function 51357
Value w1949(const Call& c) { (void)c;     Value w2_17962 = c[0]; 
return get(w2_17962, NM(182), SITE(21700));
}
// top2 52256
double f2007(Value X_18442, Value q2_18425, Value world_17095) { Globals& G = *now_; 
return (({ double t35113 = ({ Value t35112 = get(q2_18425, NM(401), SITE(22612)); (num(t35112) * num(({ const Value t35110[] = {Value(({ double t35111 = (num(X_18442) - num(get(q2_18425, NM(100), SITE(22613)))); Jmin(t35111, (num(get(q2_18425, NM(169), SITE(22614))) - num(X_18442))); })), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t35110, uint32_t(3)); }))); }); (t35113 * (1.0 + (0.3 * f2006(X_18442, MISSING, world_17095)))); }) + 0.15);
}
Value w2007(const Call& c) { (void)c; const Value q2_18425 = c.fn->held_()[0]; const Value world_17095 = c.fn->held_()[1]; return Value(f2007(c[0], q2_18425, world_17095)); }
// function 49993
Value w2135(const Call& c) { (void)c;   const Value q2_19178 = c.fn->held_()[0];  Value a2_19180 = c[0]; Value i_19181 = c[1]; 
return Value(({ double t36802 = std::fabs((num(a2_19180) - num(element(get(q2_19178, NM(6), SITE(23567)), i_19181)))); (t36802 > (less(i_19181, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// low9 52379
Value f2175(Value i_19370, Value V3_17225, Value N__17227, Value A3_17226, Box* PX_17125, Box* X02_17221, double dX_17220, Box* PY_17126, Value P14_17224, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 
Value z_19371 = (less(element(V3_17225, i_19370), Value(1.0), 1) ? element(N__17227, i_19370) : Value((num(element(A3_17226, i_19370)) - 1.0)));
return listed({f2094(add(X02_17221->v, Value((num(i_19370) * dX_17220))), z_19371, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(Value(({ Value t37042 = element(P14_17224, i_19370); (num(t37042) - num((less(element(V3_17225, i_19370), Value(1.0), 1) ? element(V3_17225, i_19370) : Value(0.0)))); })), z_19371, yh_17122, H0_17119, f3_17114, dz_17106))});
}
// function 52391
Value w2177(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17220 = num(c.fn->held_()[2]); const Value A3_17226 = c.fn->held_()[3]; Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17095 = c.fn->held_()[5]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17224 = c.fn->held_()[8]; const Value V3_17225 = c.fn->held_()[9]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_19375 = c[0]; Value k2_19376 = c[1]; 
return ({ const Value t37046 = c2_17093->v; const Value t37047 = element(t37046, (truthy(k2_19376) ? TX(87) : TX(88))); ({ Arr* t37048 = array(1); spread(t37048, f2174(i_19375, X02_17221, dX_17220, A3_17226, seaNow_17211, world_17095, PX_17125, PY_17126, P14_17224, V3_17225, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t37048r = call(t37047, t37046, t37048->a, uint32_t(t37048->n)); keep(t37048); t37048r; }); });
}
// P14 55334
Value f2245(Value K_19731, Value x_19776, Value y_19777, double m3_19737, Value r_19773) { Globals& G = *now_; 
return f89(K_19731, made(SHAPE(29), {x_19776, y_19777, Value(m3_19737), ({ const Value t37826[] = {K_19731}; call(G.near_332, undefined, t37826, uint32_t(1)); }), get(K_19731, NM(196), SITE(24326)), r_19773}), undefined);
}
// dim6 56547
Value f2251(Value v_19812, Value K_19800, Value L2_19807) { 
return ({ const Value t37867 = K_19800; ({ const Value t37868[] = {({ const Value t37869 = K_19800; ({ const Value t37870[] = {({ const Value t37871 = K_19800; ({ const Value t37872[] = {({ const Value t37873 = L2_19807; ({ const Value t37874[] = {v_19812}; invoke(t37873, NM(229), SITE(24361), t37874, uint32_t(1)); }); }), get(L2_19807, NM(62), SITE(24362)), Value(0.1)}; invoke(t37871, NM(189), SITE(24363), t37872, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L2_19807, NM(179), SITE(24364)))))}; invoke(t37869, NM(189), SITE(24365), t37870, uint32_t(3)); }); })}; invoke(t37867, NM(188), SITE(24366), t37868, uint32_t(1)); }); });
}
Value w2251(const Call& c) { (void)c; const Value K_19800 = c.fn->held_()[0]; const Value L2_19807 = c.fn->held_()[1]; return Value(f2251(c[0], K_19800, L2_19807)); }
// function 58916
Value w2359(const Call& c) { (void)c;   const double X_20609 = num(c.fn->held_()[0]); const Value W6_20610 = c.fn->held_()[1];  Value t_20616 = c[0]; 
return Value(((X_20609 > (num(get(t_20616, NM(81), SITE(25307))) - 160.0)) && ({ Value t39419 = add(Value(X_20609), W6_20610); less(t39419, add(get(t_20616, NM(82), SITE(25308)), Value(200.0)), 0); })));
}
// q2 64448
Value f2446(double n3_21163, Value s2_21149) { Globals& G = *now_; 
return ({ const Value t40763[] = {s2_21149, Value(n3_21163)}; call(G.hash_29, undefined, t40763, uint32_t(2)); });
}
// P14 66294
Value f2502(Value l_21571, Value c2_21542, Value x_21561, double m3_21562, Value PY_21554, Value base9_21563, double z_21557) { 
(void)({ const Value t41694 = l_21571; ({ const Value t41695[] = {Value(function(w2503, "", 2, {c2_21542, x_21561, Value(m3_21562), PY_21554, base9_21563, Value(z_21557)}, 2))}; invoke(t41694, NM(12), SITE(26695), t41695, uint32_t(1)); }); });
return undefined;
}
// function 69932
Value w2632(const Call& c) { (void)c;     Value q2_22640 = c[0]; 
return ({ const Value t43873 = get(q2_22640, NM(1526), SITE(28032)); truthy(t43873) ? t43873 : Value(0.0); });
}
// function 69999
Value w2638(const Call& c) { (void)c;   const Value z_22685 = c.fn->held_()[0];  Value q2_22708 = c[0]; 
return Value(((((equal(get(q2_22708, NM(9), SITE(28090)), TX(159)) && ({ Value t43973 = get(q2_22708, NM(74), SITE(28091)); less(t43973, add(z_22685, Value(60.0)), 0); })) && ({ Value t43974 = get(q2_22708, NM(74), SITE(28092)); less(t43974, Value((num(z_22685) - 60.0)), 1); })) || equal(get(q2_22708, NM(9), SITE(28093)), TX(17))) || equal(get(q2_22708, NM(9), SITE(28094)), TX(18))));
}
// clayhouse 72047
Value f2725(Value K_23477, Value P14_23478, Value r_23479, Value mat5_23480, Value i_23481, Value W6_23482, Value X_23483) { Globals& G = *now_; 
if (less(({ const Value t45600[] = {Value(1.0)}; call(r_23479, undefined, t45600, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t45605 = (less(({ const Value t45601[] = {Value(2.0)}; call(r_23479, undefined, t45601, uint32_t(1)); }), Value(0.5), 0) ? TX(1894) : TX(1836)); Value t45606 = add(X_23483, Value(4.0)); double t45607 = (6.0 + (2.0 * num(({ const Value t45602[] = {Value(3.0)}; call(r_23479, undefined, t45602, uint32_t(1)); })))); double t45608 = double(i32(num(i_23481)) & i32(15.0)); Value t45609 = ({ 0.0; undefined; }); f2458(K_23477, t45605, t45606, Value(61.0), Value(t45607), Value(t45608), mat5_23480, t45609, ({ const Value t45603 = P14_23478; ({ const Value t45604[] = {Value(0.0)}; invoke(t45603, NM(198), SITE(28955), t45604, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_23484 = (less(({ const Value t45612[] = {Value(4.0)}; call(r_23479, undefined, t45612, uint32_t(1)); }), Value(0.6), 0) ? add(W6_23482, Value(0.03)) : Value(({ double t45611 = (num(W6_23482) - 0.6); (t45611 - (1.4 * num(({ const Value t45610[] = {Value(4.0)}; call(r_23479, undefined, t45610, uint32_t(1)); })))); }))); Value h4_23485 = (truthy(({ const double t45616 = double(i32(num(i_23481)) & i32(1.0)); !truthy(t45616) ? Value(t45616) : Value(less(({ const Value t45615[] = {Value(5.0)}; call(r_23479, undefined, t45615, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t45613[] = {Value(6.0)}; call(r_23479, undefined, t45613, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t45614[] = {Value(6.0)}; call(r_23479, undefined, t45614, uint32_t(1)); })))))); Value Q_23486 = ({ Obj* t45617 = object(3); copyInto(t45617, P14_23478); t45617->put(NM(76), Value(function(w2726, "X", 1, {P14_23478, w_23484}, 2))); t45617->put(NM(198), get(P14_23478, NM(198), SITE(28956))); Value{t45617}; });
(void)({ Q_23486; undefined; });
if (less(({ const Value t45618[] = {Value(7.0)}; call(r_23479, undefined, t45618, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2531(K_23477, P14_23478, Value(function(w2727, "", 1, {r_23479}, 2)), mat5_23480, i_23481, w_23484, X_23483, TX(1895));
return undefined;
}
}
Value q2_23487 = ({ const Value t45619[] = {K_23477, ({ const Value t45620 = P14_23478; ({ const Value t45621[] = {Value((num(w_23484) / 2.0))}; invoke(t45620, NM(76), SITE(28957), t45621, uint32_t(1)); }); }), ({ const Value t45622 = P14_23478; ({ const Value t45623[] = {Value(0.0)}; invoke(t45622, NM(198), SITE(28958), t45623, uint32_t(1)); }); }), get(P14_23478, NM(191), SITE(28959)), get(P14_23478, NM(196), SITE(28960))}; call(G.pen4_1916, undefined, t45619, uint32_t(5)); });
(void)({ Value t45626 = ({ Value t45625 = G.MUD_2041; element(t45625, double(i32((num(({ const Value t45624[] = {Value(20.0)}; call(r_23479, undefined, t45624, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2703(K_23477, q2_23487, mat5_23480, r_23479, w_23484, h4_23485, t45626, less(get(P14_23478, NM(191), SITE(28961)), Value(3.0), 1)); });
if (less(h4_23485, Value(6.0), 1)) {
{
{ double e_23490 = 0.0;
for (; (e_23490 < 4.0); (e_23490 = (e_23490 + 1.0))) {
{
(void)({ const Value t45628 = q2_23487; ({ const Value t45629[] = {listed({listed({Value(({ double t45631 = (((-num(w_23484)) / 2.0) + 0.5); (t45631 + (({ double t45630 = e_23490; (t45630 * (num(w_23484) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t45633 = (((-num(w_23484)) / 2.0) + 0.6); (t45633 + (({ double t45632 = e_23490; (t45632 * (num(w_23484) - 1.4)); }) / 3.0)); })), add(h4_23485, Value(0.9))}), listed({Value(({ double t45635 = (((-num(w_23484)) / 2.0) + 0.9); (t45635 + (({ double t45634 = e_23490; (t45634 * (num(w_23484) - 1.4)); }) / 3.0)); })), add(h4_23485, Value(1.2))}), listed({Value(({ double t45637 = (((-num(w_23484)) / 2.0) + 1.0); (t45637 + (({ double t45636 = e_23490; (t45636 * (num(w_23484) - 1.4)); }) / 3.0)); })), add(h4_23485, Value(0.9))}), listed({Value(({ double t45639 = (((-num(w_23484)) / 2.0) + 1.1); (t45639 + (({ double t45638 = e_23490; (t45638 * (num(w_23484) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t45640[] = {({ const Value t45643 = ({ Value t45642 = G.MUD_2041; element(t45642, double(i32((num(({ const Value t45641[] = {Value(20.0)}; call(r_23479, undefined, t45641, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t45644[] = {Value(function(w2728, "", 1, {}, 2))}; invoke(t45643, NM(41), SITE(28962), t45644, uint32_t(1)); }); })}; call(mat5_23480, undefined, t45640, uint32_t(1)); }), Value(less(get(P14_23478, NM(191), SITE(28963)), Value(3.0), 1))}; invoke(t45628, NM(203), SITE(28964), t45629, uint32_t(3)); }); });
{ double k_23492 = 0.0;
for (; (k_23492 < 2.0); (k_23492 = (k_23492 + 1.0))) {
(void)({ const Value t45646 = q2_23487; ({ const Value t45647[] = {listed({listed({listed({Value(({ double t45649 = (((-num(w_23484)) / 2.0) + 0.5); (t45649 + (({ double t45648 = e_23490; (t45648 * (num(w_23484) - 1.4)); }) / 3.0)); })), Value((num(h4_23485) * (0.5 + (0.3 * k_23492))))}), listed({Value(({ double t45651 = (((-num(w_23484)) / 2.0) + 1.5); (t45651 + (({ double t45650 = e_23490; (t45650 * (num(w_23484) - 1.4)); }) / 3.0)); })), Value((num(h4_23485) * (0.5 + (0.3 * k_23492))))})})}), ({ const Value t45652[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_23480, undefined, t45652, uint32_t(1)); }), Value(1.3)}; invoke(t45646, NM(205), SITE(28965), t45647, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2725(const Call& c) { (void)c;  return Value(f2725(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 76076
Value w2752(const Call& c) { (void)c;   const Value c2_23707 = c.fn->held_()[0]; const Value PX_23711 = c.fn->held_()[1]; const double z1_23719 = num(c.fn->held_()[2]); const Value PY_23712 = c.fn->held_()[3]; const Value K_23706 = c.fn->held_()[4]; const Value world_23713 = c.fn->held_()[5];  Value X_23733 = c[0]; Value i_23734 = c[1]; 
return ({ const Value t46160 = c2_23707; const Value t46161 = element(t46160, (truthy(i_23734) ? TX(87) : TX(88))); ({ const Value t46162[] = {({ const Value t46163[] = {X_23733, Value(z1_23719)}; call(PX_23711, undefined, t46163, uint32_t(2)); }), ({ const Value t46164[] = {f2749(X_23733, K_23706, world_23713), Value(z1_23719)}; call(PY_23712, undefined, t46164, uint32_t(2)); })}; call(t46161, t46160, t46162, uint32_t(2)); }); });
}
// r 77822
Value f2780(double n3_24010, Value world_23992, Box* i_24004) { Globals& G = *now_; 
return ({ const Value t46610[] = {get(world_23992, NM(72), SITE(29627)), Value((2360.0 + n3_24010)), i_24004->v}; call(G.hash_29, undefined, t46610, uint32_t(3)); });
}
// function 77923
Value w2793(const Call& c) { (void)c;   const double y_24101 = num(c.fn->held_()[0]);  Value x_24102 = c[0]; 
return listed({listed({x_24102, Value(y_24101)}), listed({x_24102, Value((y_24101 + 2.9))})});
}
// function 83911
Value w2964(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1];   
return f2886(K_25295, Q_25296, 46.3);
}
// edge4 84878
Value f3062(Value K_26087, Value Q_26088) { Globals& G = *now_; 
const Value t51657 = K_26087; needObject(t51657); Value X02_26089 = get(t51657, NM(88), SITE(32599)); Value X12_26090 = get(t51657, NM(89), SITE(32600)); Value world_26091 = get(t51657, NM(90), SITE(32601)); double z_26092 = 22.6;
if ((less(get(K_26087, NM(249), SITE(32602)), Value(1.0), 0) && less(add(Value(z_26092), get(K_26087, NM(249), SITE(32603))), Value(10.0), 1))) {
{ Box* i_26093 = box(Value(std::floor((num(X02_26089) / 13.0))));
for (bool t51658 = false;; t51658 = true) { if (t51658) { i_26093 = box(i_26093->v); (i_26093->v = Value((num(i_26093->v) + 1.0)));
 } if (!({ Value t51659 = i_26093->v; less(t51659, Value(std::ceil((num(X12_26090) / 13.0))), 2); })) break;
{
double X_26094 = (num(add(i_26093->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t51668 = ({ const bool t51665 = ((less(f3063(0.0, Q_26088, i_26093), Value(0.5), 1) || less(Value(X_26094), add(({ const Value t51660 = Q_26088; ({ const Value t51661[] = {Value(z_26092)}; invoke(t51660, NM(100), SITE(32604), t51661, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_26094 > (num(({ const Value t51662 = Q_26088; ({ const Value t51663[] = {Value(z_26092)}; invoke(t51662, NM(169), SITE(32605), t51663, uint32_t(1)); }); })) - 14.0))); t51665 ? Value(t51665) : ({ const Value t51664[] = {world_26091, Value(X_26094)}; call(G.lockAt_2322, undefined, t51664, uint32_t(2)); }); }); truthy(t51668) ? t51668 : ({ const Value t51666 = get(K_26087, NM(173), SITE(32606)); ({ const Value t51667[] = {Value(function(w3066, "", 1, {Value(X_26094)}, 2))}; invoke(t51666, NM(8), SITE(32607), t51667, uint32_t(1)); }); }); }))) {
continue;
}
Value o_26098 = get(get(K_26087, NM(99), SITE(32608)), NM(151), SITE(32609));
(void)({ Value t51671 = get(K_26087, NM(99), SITE(32611)); ({ const double t51670 = (num(o_26098) * (1.0 - (0.5 * num(({ const Value t51669[] = {Value((num(get(K_26087, NM(343), SITE(32610))) / 1.6))}; call(G.clamp_25, undefined, t51669, uint32_t(1)); }))))); set(t51671, NM(151), Value(t51670), SITE(32612)); t51670; }); });
if (equal(get(Q_26088, NM(9), SITE(32613)), TX(1964))) {
(void)({ const Value t51672[] = {K_26087, glue({TX(2015), Value(f3065(6.0, i_26093, Q_26088))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t51673 = K_26087; ({ const Value t51674[] = {Value(X_26094), Value(z_26092)}; invoke(t51673, NM(260), SITE(32614), t51674, uint32_t(2)); }); }), ({ const Value t51675 = K_26087; ({ const Value t51676[] = {({ const Value t51677 = world_26091; ({ const Value t51678[] = {Value(X_26094)}; invoke(t51677, NM(338), SITE(32615), t51678, uint32_t(1)); }); }), Value(z_26092)}; invoke(t51675, NM(261), SITE(32616), t51676, uint32_t(2)); }); }), Value(({ Value t51679 = get(K_26087, NM(154), SITE(32617)); (num(t51679) / num(add(Value(z_26092), get(K_26087, NM(249), SITE(32618))))); })), Value(function(w3067, "", 1, {Value(reinterpret_cast<uint64_t>(i_26093), 0), Q_26088}, 2))}; call(G.lay_5622, undefined, t51672, uint32_t(9)); });
} else {
if (equal(get(Q_26088, NM(9), SITE(32619)), TX(1639))) {
(void)({ const Value t51680[] = {K_26087, TX(2016), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t51681 = K_26087; ({ const Value t51682[] = {Value(X_26094), Value(z_26092)}; invoke(t51681, NM(260), SITE(32620), t51682, uint32_t(2)); }); }), ({ const Value t51683 = K_26087; ({ const Value t51684[] = {({ const Value t51685 = world_26091; ({ const Value t51686[] = {Value(X_26094)}; invoke(t51685, NM(338), SITE(32621), t51686, uint32_t(1)); }); }), Value(z_26092)}; invoke(t51683, NM(261), SITE(32622), t51684, uint32_t(2)); }); }), Value(({ Value t51687 = get(K_26087, NM(154), SITE(32623)); (num(t51687) / num(add(Value(z_26092), get(K_26087, NM(249), SITE(32624))))); })), Value(function(w3068, "", 1, {}, 2))}; call(G.lay_5622, undefined, t51680, uint32_t(9)); });
} else {
(void)({ const Value t51688[] = {K_26087, glue({TX(2017), Value(f3065(8.0, i_26093, Q_26088))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t51689 = K_26087; ({ const Value t51690[] = {Value(X_26094), Value(z_26092)}; invoke(t51689, NM(260), SITE(32625), t51690, uint32_t(2)); }); }), ({ const Value t51691 = K_26087; ({ const Value t51692[] = {({ const Value t51693 = world_26091; ({ const Value t51694[] = {Value(X_26094)}; invoke(t51693, NM(338), SITE(32626), t51694, uint32_t(1)); }); }), Value(z_26092)}; invoke(t51691, NM(261), SITE(32627), t51692, uint32_t(2)); }); }), Value(({ Value t51695 = get(K_26087, NM(154), SITE(32628)); (num(t51695) / num(add(Value(z_26092), get(K_26087, NM(249), SITE(32629))))); })), Value(function(w3069, "", 1, {Value(reinterpret_cast<uint64_t>(i_26093), 0), Q_26088}, 2))}; call(G.lay_5622, undefined, t51688, uint32_t(9)); });
}
}
(void)({ const Value t51696 = o_26098; set(get(K_26087, NM(99), SITE(32630)), NM(151), t51696, SITE(32631)); t51696; });
}
} }
}
return undefined;
}
// frame5 86925
Value f3165(double d_26838, double y_26839, double t_26840, Value x_26828, double r_26832) { 
return listed({listed({Value((num(x_26828) - d_26838)), Value(y_26839)}), listed({Value((num(x_26828) - d_26838)), Value((t_26840 - r_26832))}), listed({Value(((num(x_26828) - d_26838) + r_26832)), Value(t_26840)}), listed({Value((num(add(add(x_26828, Value(1.0)), Value(d_26838))) - r_26832)), Value(t_26840)}), listed({add(add(x_26828, Value(1.0)), Value(d_26838)), Value((t_26840 - r_26832))}), listed({add(add(x_26828, Value(1.0)), Value(d_26838)), Value(y_26839)})});
}
// woods3 88991
Value f3248(Value K_27466, Value n3_27467, Value z_27468, Value i0_27469, Value N8_27470, Value x02_27471, Value dx_27472, Value SP_27473, Value Y_27474) { Globals& G = *now_; 
const Value t54558 = K_27466; needObject(t54558); Value c2_27475 = get(t54558, NM(99), SITE(34401)); Value L2_27476 = get(t54558, NM(190), SITE(34402)); Value css11_27477 = get(t54558, NM(188), SITE(34403)); Value mixc12_27478 = get(t54558, NM(189), SITE(34404)); Value world_27479 = get(t54558, NM(90), SITE(34405)); Value land_27480 = get(t54558, NM(62), SITE(34406)); Value PY_27481 = get(t54558, NM(261), SITE(34407)); Value tone3_27482 = get(t54558, NM(248), SITE(34408)); Value G14_27483 = element(G.CROWN_2686, z_27468); double m3_27484 = ({ Value t54559 = get(K_27466, NM(154), SITE(34409)); (num(t54559) / num(add(z_27468, get(K_27466, NM(249), SITE(34410))))); }); Value sd_27485 = get(world_27479, NM(72), SITE(34411)); Value R3_27486 = element(get(land_27480, NM(573), SITE(34412)), n3_27467); double a2_27487 = (std::floor(((num(i0_27469) * num(dx_27472)) / num(G14_27483))) - 13.0); double b_27488 = (std::ceil(((num(add(i0_27469, N8_27470)) * num(dx_27472)) / num(G14_27483))) + 13.0); Value W__27489 = construct(global(NM(369), SITE(34413)), nullptr, uint32_t(0)); Value fall2_27492 = ({ const Value t54560[] = {K_27466}; call(G.seasonHue_2687, undefined, t54560, uint32_t(1)); }); Value top2_27493 = Value(array()); Value kind3_27494 = Value(array()); Value all6_27495 = Value(array()); Value TH2_27496 = Value(array()); Value low9_27497 = (truthy(({ const Value t54564 = get(({ Value t54562 = get(K_27466, NM(344), SITE(34414)); element(t54562, get(K_27466, NM(345), SITE(34415))); }), NM(434), SITE(34416)); truthy(t54564) ? t54564 : get(({ Value t54563 = get(K_27466, NM(344), SITE(34417)); element(t54563, get(K_27466, NM(347), SITE(34418))); }), NM(434), SITE(34419)); })) ? ({ const Value t54561[] = {Value(0.6), z_27468}; call(PY_27481, undefined, t54561, uint32_t(2)); }) : Value(1000000000.0)); Value B8_27498 = get(get(world_27479, NM(62), SITE(34420)), NM(944), SITE(34421)); Value room7_27499 = ({ const Value t54569 = ({ const Value t54567 = ({ const Value t54565 = get(K_27466, NM(173), SITE(34422)); ({ const Value t54566[] = {Value(function(w3253, "", 1, {z_27468, world_27479}, 2))}; invoke(t54565, NM(4), SITE(34423), t54566, uint32_t(1)); }); }); ({ const Value t54568[] = {Value(function(w3254, "", 1, {B8_27498, z_27468}, 2))}; invoke(t54567, NM(41), SITE(34424), t54568, uint32_t(1)); }); }); ({ const Value t54570[] = {({ const Value t54573 = ({ const Value t54571 = get(K_27466, NM(173), SITE(34425)); ({ const Value t54572[] = {Value(function(w3255, "", 1, {}, 2))}; invoke(t54571, NM(4), SITE(34426), t54572, uint32_t(1)); }); }); ({ const Value t54574[] = {Value(function(w3256, "", 1, {z_27468}, 2))}; invoke(t54573, NM(41), SITE(34427), t54574, uint32_t(1)); }); })}; invoke(t54569, NM(360), SITE(34428), t54570, uint32_t(1)); }); });
bool any2_27500 = false; double left_27501 = 16.0;
{ double i_27523 = a2_27487;
for (; (i_27523 <= b_27488); (i_27523 = (i_27523 + 1.0))) {
{
double X_27524 = (i_27523 * num(G14_27483)); Value H5_27525 = f3251(((X_27524 / num(dx_27472)) - num(i0_27469)), R3_27486, land_27480, n3_27467, K_27466, i0_27469); double k0_27526 = std::floor((X_27524 / 160.0)); double up6_27527 = (num(H5_27525) - num(({ const Value t54576 = world_27479; ({ const Value t54577[] = {Value(X_27524)}; invoke(t54576, NM(338), SITE(34429), t54577, uint32_t(1)); }); }))); Value D9_27528 = f3247(world_27479, n3_27467, i_27523, X_27524); Value g_27529 = get(D9_27528, NM(192), SITE(34430)); Value p_27530 = ({ const Value t54578[] = {f3249(k0_27526, W__27489, world_27479), f3249((k0_27526 + 1.0), W__27489, world_27479), Value(((X_27524 / 160.0) - k0_27526))}; call(G.mix_26, undefined, t54578, uint32_t(3)); });
(void)({ double t54583 = (i_27523 - a2_27487); ({ const double t54582 = (less(p_27530, Value(0.05), 0) ? 0.0 : ({ Value t54581 = ({ const Value t54579[] = {Value((up6_27527 + (7.0 * num(g_27529)))), Value(3.5), Value(9.0)}; call(G.ease_28, undefined, t54579, uint32_t(3)); }); (num(t54581) * num(({ const Value t54580[] = {add(p_27530, Value((num(g_27529) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_28, undefined, t54580, uint32_t(3)); }))); })); put(top2_27493, Value(t54583), Value(t54582)); t54582; }); });
for (Walk t54584(room7_27499); t54584.next();) { const Value t54585 = listOf(t54584.now()); Value S37_27531 = element(t54585, 0.0); Value W6_27532 = element(t54585, 1.0);
{
double e_27533 = (std::fabs((X_27524 - num(S37_27531))) - num(W6_27532));
if ((e_27533 < 14.0)) {
(void)({ const Value t54586 = top2_27493; const Value t54587 = Value((i_27523 - a2_27487)); const Value t54588 = element(t54586, t54587); const double t54589 = (num(t54588) * num(({ const Value t54590[] = {Value((e_27533 / 14.0))}; call(G.clamp_25, undefined, t54590, uint32_t(1)); }))); put(t54586, t54587, Value(t54589)); t54589; });
}
}
}
(void)({ double t54592 = (i_27523 - a2_27487); ({ const Value t54591 = get(D9_27528, NM(9), SITE(34431)); put(kind3_27494, Value(t54592), t54591); t54591; }); });
(void)({ const Value t54593 = D9_27528; put(all6_27495, Value((i_27523 - a2_27487)), t54593); t54593; });
if (less(element(top2_27493, (i_27523 - a2_27487)), Value(0.1), 1)) {
(void)(any2_27500 = true);
}
}
} }
if (!any2_27500) {
return undefined;
}
Value z2_27502 = element(made(SHAPE(503), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_27468); double dx2_27503 = ({ double t54594 = (5.0 * num(z2_27502)); (t54594 / num(get(K_27466, NM(154), SITE(34432)))); }); Value n22_27504 = add(n3_27467, Value(1.0)); Value R22_27505 = element(get(land_27480, NM(573), SITE(34433)), n22_27504); Value p0_27506 = ({ const Value t54595 = K_27466; ({ const Value t54596[] = {get(K_27466, NM(81), SITE(34434)), z2_27502}; invoke(t54595, NM(260), SITE(34435), t54596, uint32_t(2)); }); }); double bands_27509 = (less(z_27468, Value(1000.0), 1) ? 6.0 : (less(z_27468, Value(200.0), 1) ? 11.0 : 7.0)); Value base9_27510 = listed({({ const Value t54597[] = {z_27468, ({ const Value t54598 = K_27466; ({ const Value t54599[] = {({ const Value t54600 = L2_27476; ({ const Value t54601[] = {listed({Value(44.0), Value(76.0), Value(48.0)})}; invoke(t54600, NM(229), SITE(34436), t54601, uint32_t(1)); }); }), Value(0.8)}; invoke(t54598, NM(245), SITE(34437), t54599, uint32_t(2)); }); })}; call(tone3_27482, undefined, t54597, uint32_t(2)); }), ({ const Value t54602[] = {z_27468, ({ const Value t54603 = K_27466; ({ const Value t54604[] = {({ const Value t54605 = L2_27476; ({ const Value t54606[] = {listed({Value(54.0), Value(88.0), Value(54.0)})}; invoke(t54605, NM(229), SITE(34438), t54606, uint32_t(1)); }); }), Value(0.8)}; invoke(t54603, NM(245), SITE(34439), t54604, uint32_t(2)); }); })}; call(tone3_27482, undefined, t54602, uint32_t(2)); }), ({ const Value t54607[] = {z_27468, ({ const Value t54608 = K_27466; ({ const Value t54609[] = {({ const Value t54610 = L2_27476; ({ const Value t54611[] = {element(fall2_27492, 0.0)}; invoke(t54610, NM(229), SITE(34440), t54611, uint32_t(1)); }); }), Value(0.9)}; invoke(t54608, NM(245), SITE(34441), t54609, uint32_t(2)); }); })}; call(tone3_27482, undefined, t54607, uint32_t(2)); }), ({ const Value t54612[] = {z_27468, ({ const Value t54613 = K_27466; ({ const Value t54614[] = {({ const Value t54615 = L2_27476; ({ const Value t54616[] = {element(fall2_27492, 1.0)}; invoke(t54615, NM(229), SITE(34442), t54616, uint32_t(1)); }); }), Value(0.9)}; invoke(t54613, NM(245), SITE(34443), t54614, uint32_t(2)); }); })}; call(tone3_27482, undefined, t54612, uint32_t(2)); })});
(void)({ const Value t54617 = c2_27475; invoke(t54617, NM(54), SITE(34444), nullptr, uint32_t(0)); });
(void)({ const double t54618 = 0.7; set(c2_27475, NM(135), Value(t54618), SITE(34445)); t54618; });

{ Box* q2_27542 = box(Value(0.0));
for (bool t54619 = false;; t54619 = true) { if (t54619) { q2_27542 = box(q2_27542->v); (q2_27542->v = Value((num(q2_27542->v) + 1.0)));
 } if (!less(q2_27542->v, Value(bands_27509), 0)) break;
{
Value sets2_27543 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_27544 = box(Value(a2_27487));
for (bool t54620 = false;; t54620 = true) { if (t54620) { i_27544 = box(i_27544->v); (i_27544->v = Value((num(i_27544->v) + 1.0)));
 } if (!less(i_27544->v, Value(b_27488), 2)) break;
{
Value t_27545 = ({ Value t54621 = i_27544->v; f3259(num(t54621), num(q2_27542->v), a2_27487, b_27488, TH2_27496, all6_27495, sd_27485, n3_27467, top2_27493); });
if (less(t_27545, Value(0.1), 0)) {
continue;
}
Value H_2_27546 = get(element(all6_27495, (num(i_27544->v) - a2_27487)), NM(155), SITE(34446)); double X_27548 = (num(({ Value t54623 = ({ Value t54622 = i_27544->v; add(t54622, Value((0.5 * double(i32(num(q2_27542->v)) & i32(1.0))))); }); add(t54623, Value((0.5 * (num(f3260(0.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546)) - 0.5)))); })) * num(G14_27483)); double u_27549 = ((X_27548 / num(dx_27472)) - num(i0_27469)); double j_27550 = std::floor(u_27549); Value y_27551 = ({ Value t54628 = (((j_27550 >= 0.0) && (j_27550 < (num(N8_27470) - 1.0))) ? ({ const Value t54624[] = {element(Y_27474, j_27550), element(Y_27474, (j_27550 + 1.0)), Value((u_27549 - j_27550))}; call(G.mix_26, undefined, t54624, uint32_t(3)); }) : ({ const Value t54625[] = {f3251(u_27549, R3_27486, land_27480, n3_27467, K_27466, i0_27469), z_27468}; call(PY_27481, undefined, t54625, uint32_t(2)); })); add(t54628, Value(({ double t54627 = (({ double t54626 = (num(q2_27542->v) * num(G14_27483)); (t54626 * (0.8 + (0.28 * num(q2_27542->v)))); }) * m3_27484); (t54627 * (1.0 + (0.35 * (num(f3260(5.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546)) - 0.5)))); }))); }); bool leafy_27552 = less(({ Value t54629 = element(kind3_27494, (num(i_27544->v) - a2_27487)); add(t54629, Value((0.5 * (num(f3260(7.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546)) - 0.5)))); }), Value((-0.05)), 2); double T4_27553 = ({ double t54630 = (((!leafy_27552 ? (15.0 + (8.0 * num(f3260(1.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546)))) : (9.0 + (5.0 * num(f3260(1.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546))))) * m3_27484) * num(t_27545)); (t54630 * (0.8 + (0.07 * num(q2_27542->v)))); });
if (truthy(({ const Value t54641 = ({ const Value t54637 = ({ const Value t54634 = ({ const bool t54633 = ({ double t54631 = (num(y_27551) - T4_27553); less(Value(t54631), get(K_27466, NM(258), SITE(34447)), 1); }); t54633 ? Value(t54633) : ({ const Value t54632 = q2_27542->v; !truthy(t54632) ? t54632 : Value(less(t_27545, Value(0.75), 0)); }); }); truthy(t54634) ? t54634 : Value(less(y_27551, low9_27497, 1)); }); truthy(t54637) ? t54637 : ({ const Value t54636 = q2_27542->v; !truthy(t54636) ? t54636 : Value(({ double t54635 = (num(y_27551) - T4_27553); less(Value(t54635), f3258(X_27548, PY_27481, R22_27505, land_27480, n22_27504, K_27466, dx2_27503, z2_27502, z_27468, p0_27506), 1); })); }); }); truthy(t54641) ? t54641 : Value((less(q2_27542->v, Value(3.0), 1) && less(y_27551, ({ const Value t54638[] = {add(({ const Value t54639 = world_27479; ({ const Value t54640[] = {Value(X_27548)}; invoke(t54639, NM(338), SITE(34448), t54640, uint32_t(1)); }); }), Value(2.0)), z_27468}; call(PY_27481, undefined, t54638, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_27554 = (!leafy_27552 ? (less(f3260(2.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3260(2.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t54642 = element(sets2_27543, k_27554); ({ const Value t54643[] = {({ const Value t54644 = K_27466; ({ const Value t54645[] = {Value(X_27548), z_27468}; invoke(t54644, NM(260), SITE(34449), t54645, uint32_t(2)); }); }), y_27551, Value(T4_27553), f3260(3.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546), Value((((less(add(q2_27542->v, Value(1.0)), Value(bands_27509), 0) && less(add(y_27551, Value(((num(G14_27483) * (0.8 + (0.28 * num(q2_27542->v)))) * m3_27484))), low9_27497, 0)) && (({ Value t54649 = ({ double t54646 = (num(i_27544->v) - 1.0); f3259(t54646, num(add(q2_27542->v, Value(1.0))), a2_27487, b_27488, TH2_27496, all6_27495, sd_27485, n3_27467, top2_27493); }); Value t54650 = ({ Value t54647 = i_27544->v; f3259(num(t54647), num(add(q2_27542->v, Value(1.0))), a2_27487, b_27488, TH2_27496, all6_27495, sd_27485, n3_27467, top2_27493); }); Jmin(Jmin(num(t54649), num(t54650)), num(({ Value t54648 = add(i_27544->v, Value(1.0)); f3259(num(t54648), num(add(q2_27542->v, Value(1.0))), a2_27487, b_27488, TH2_27496, all6_27495, sd_27485, n3_27467, top2_27493); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_27495, (num(i_27544->v) - a2_27487)), NM(892), SITE(34450))}; invoke(t54642, NM(5), SITE(34451), t54643, uint32_t(6)); }); });
}
} }
{ double k_27556 = 0.0;
for (; (k_27556 < 4.0); (k_27556 = (k_27556 + 1.0))) {
{
Value l_27557 = element(sets2_27543, k_27556);
if (!truthy(lengthOf(l_27557, SITE(34452)))) {
continue;
}
(void)({ const Value t54652 = c2_27475; invoke(t54652, NM(132), SITE(34453), nullptr, uint32_t(0)); });
{ double e_27558 = 0.0;
for (; ({ double t54654 = e_27558; less(Value(t54654), lengthOf(l_27557, SITE(34454)), 0); }); (void)(e_27558 = (e_27558 + 6.0))) {
{
Value x_27559 = element(l_27557, e_27558); Value y_27560 = element(l_27557, (e_27558 + 1.0)); Value T4_27561 = element(l_27557, (e_27558 + 2.0)); Value r_27562 = element(l_27557, (e_27558 + 3.0)); Value foot7_27563 = element(l_27557, (e_27558 + 4.0)); double u_27564 = Jmax(0.35, (num(T4_27561) * 0.035)); double W6_27565 = ({ double t54656 = ({ double t54655 = (num(G14_27483) * m3_27484); (t54655 * ((k_27556 < 2.0) ? 0.56 : 0.78)); }); (t54656 * (0.9 + (0.3 * num(r_27562)))); }); double F6_27566 = Jmin(num(low9_27497), num(add(y_27560, Value(((1.1 * num(G14_27483)) * m3_27484)))));
Value O2_27567 = null;
if (truthy(({ const bool t54657 = equal(get(c2_27475, NM(278), SITE(34455)), Value(true)); !t54657 ? Value(t54657) : get(G.KEPT_242, NM(171), SITE(34456)); }))) {
{
Value out7_27568 = element(l_27557, (e_27558 + 5.0)); Value was_27569 = element(out7_27568, q2_27542->v);
if (truthy(({ const Value t54663 = ({ const Value t54662 = ({ const Value t54661 = ({ const Value t54660 = ({ const Value t54658 = was_27569; !truthy(t54658) ? t54658 : Value(equal(get(was_27569, NM(191), SITE(34457)), Value(m3_27484))); }); !truthy(t54660) ? t54660 : Value(({ Value t54659 = get(was_27569, NM(107), SITE(34458)); equal(t54659, Value(k_27556)); })); }); !truthy(t54661) ? t54661 : Value(equal(get(was_27569, NM(161), SITE(34459)), foot7_27563)); }); !truthy(t54662) ? t54662 : Value((std::fabs((num(get(was_27569, NM(798), SITE(34460))) - num(T4_27561))) < 0.02)); }); !truthy(t54663) ? t54663 : Value((std::fabs(num(add(Value((num(get(was_27569, NM(247), SITE(34461))) - F6_27566)), y_27560))) < 0.02)); }))) {
{
if (truthy(({ const Value t54666 = get(was_27569, NM(176), SITE(34462)); !truthy(t54666) ? t54666 : ({ const Value t54664 = c2_27475; ({ const Value t54665[] = {get(was_27569, NM(176), SITE(34463)), x_27559, y_27560}; invoke(t54664, NM(1599), SITE(34464), t54665, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_27567 = was_27569);
}
} else {
(void)({ Value t54668 = q2_27542->v; ({ const Value t54667 = made(SHAPE(504), {Value(m3_27484), Value(k_27556), foot7_27563, T4_27561, Value((F6_27566 - num(y_27560))), null}); put(out7_27568, t54668, t54667); t54667; }); });
}
}
}
if ((k_27556 < 2.0)) {
{
if (truthy(foot7_27563)) {
{
(void)({ const Value t54669 = c2_27475; ({ const Value t54670[] = {Value((num(x_27559) - u_27564)), y_27560}; invoke(t54669, NM(139), SITE(34465), t54670, uint32_t(2)); }); });
(void)({ const Value t54671 = c2_27475; ({ const Value t54672[] = {Value((num(x_27559) - u_27564)), Value((num(y_27560) - (num(T4_27561) * 0.1)))}; invoke(t54671, NM(138), SITE(34466), t54672, uint32_t(2)); }); });
(void)({ const Value t54673 = c2_27475; ({ const Value t54674[] = {Value((num(x_27559) - (W6_27565 * 0.55))), Value((num(y_27560) - (num(T4_27561) * 0.07)))}; invoke(t54673, NM(138), SITE(34467), t54674, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54675 = c2_27475; ({ const Value t54676[] = {Value((num(x_27559) - W6_27565)), Value(F6_27566)}; invoke(t54675, NM(139), SITE(34468), t54676, uint32_t(2)); }); });
}
(void)({ const Value t54677 = c2_27475; ({ const Value t54678[] = {Value((num(x_27559) - (W6_27565 * 0.96))), Value((num(y_27560) - (num(T4_27561) * (truthy(foot7_27563) ? 0.13 : 0.3))))}; invoke(t54677, NM(138), SITE(34469), t54678, uint32_t(2)); }); });
(void)({ const Value t54679 = c2_27475; ({ const Value t54680[] = {Value((num(x_27559) - (W6_27565 * 0.5))), Value((num(y_27560) - (num(T4_27561) * 0.74)))}; invoke(t54679, NM(138), SITE(34470), t54680, uint32_t(2)); }); });
(void)({ const Value t54681 = c2_27475; ({ const Value t54682[] = {add(x_27559, Value(((W6_27565 * 0.1) * (num(r_27562) - 0.5)))), Value((num(y_27560) - num(T4_27561)))}; invoke(t54681, NM(138), SITE(34471), t54682, uint32_t(2)); }); });
(void)({ const Value t54683 = c2_27475; ({ const Value t54684[] = {add(x_27559, Value((W6_27565 * 0.52))), Value((num(y_27560) - (num(T4_27561) * 0.7)))}; invoke(t54683, NM(138), SITE(34472), t54684, uint32_t(2)); }); });
(void)({ const Value t54685 = c2_27475; ({ const Value t54686[] = {add(x_27559, Value(W6_27565)), Value((num(y_27560) - (num(T4_27561) * (truthy(foot7_27563) ? 0.11 : 0.26))))}; invoke(t54685, NM(138), SITE(34473), t54686, uint32_t(2)); }); });
if (truthy(foot7_27563)) {
{
(void)({ const Value t54687 = c2_27475; ({ const Value t54688[] = {add(x_27559, Value((W6_27565 * 0.5))), Value((num(y_27560) - (num(T4_27561) * 0.06)))}; invoke(t54687, NM(138), SITE(34474), t54688, uint32_t(2)); }); });
(void)({ const Value t54689 = c2_27475; ({ const Value t54690[] = {add(x_27559, Value(u_27564)), Value((num(y_27560) - (num(T4_27561) * 0.1)))}; invoke(t54689, NM(138), SITE(34475), t54690, uint32_t(2)); }); });
(void)({ const Value t54691 = c2_27475; ({ const Value t54692[] = {add(x_27559, Value(u_27564)), y_27560}; invoke(t54691, NM(138), SITE(34476), t54692, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54693 = c2_27475; ({ const Value t54694[] = {add(x_27559, Value(W6_27565)), Value(F6_27566)}; invoke(t54693, NM(138), SITE(34477), t54694, uint32_t(2)); }); });
}
}
} else {
{
double o_27570 = (((num(r_27562) - 0.5) * W6_27565) * 0.7); double H5_27571 = (num(T4_27561) * (0.86 + (0.3 * num(r_27562))));
if (truthy(foot7_27563)) {
{
(void)({ const Value t54695 = c2_27475; ({ const Value t54696[] = {Value((num(x_27559) - u_27564)), y_27560}; invoke(t54695, NM(139), SITE(34478), t54696, uint32_t(2)); }); });
(void)({ const Value t54697 = c2_27475; ({ const Value t54698[] = {Value((num(x_27559) - u_27564)), Value((num(y_27560) - (num(T4_27561) * 0.16)))}; invoke(t54697, NM(138), SITE(34479), t54698, uint32_t(2)); }); });
(void)({ const Value t54699 = c2_27475; ({ const Value t54700[] = {Value((num(x_27559) - (W6_27565 * 0.95))), Value((num(y_27560) - (num(T4_27561) * 0.06))), Value((num(x_27559) - (W6_27565 * 1.02))), Value((num(y_27560) - (H5_27571 * 0.3)))}; invoke(t54699, NM(322), SITE(34480), t54700, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t54701 = c2_27475; ({ const Value t54702[] = {Value((num(x_27559) - (W6_27565 * 0.6))), Value(F6_27566)}; invoke(t54701, NM(139), SITE(34481), t54702, uint32_t(2)); }); });
(void)({ const Value t54703 = c2_27475; ({ const Value t54704[] = {Value((num(x_27559) - (W6_27565 * 1.12))), add(y_27560, Value((num(T4_27561) * 0.1))), Value((num(x_27559) - (W6_27565 * 1.02))), Value((num(y_27560) - (H5_27571 * 0.22)))}; invoke(t54703, NM(322), SITE(34482), t54704, uint32_t(4)); }); });
}
}
(void)({ const Value t54705 = c2_27475; ({ const Value t54706[] = {Value((num(x_27559) - (W6_27565 * 1.04))), Value((num(y_27560) - (H5_27571 * 0.56))), Value(((num(x_27559) - (W6_27565 * 0.62)) + (o_27570 * 0.4))), Value((num(y_27560) - (H5_27571 * 0.6)))}; invoke(t54705, NM(322), SITE(34483), t54706, uint32_t(4)); }); });
(void)({ const Value t54707 = c2_27475; ({ const Value t54708[] = {Value(((num(x_27559) - (W6_27565 * 0.6)) + o_27570)), Value((num(y_27560) - (H5_27571 * 0.96))), Value(((num(x_27559) - (W6_27565 * 0.12)) + o_27570)), Value((num(y_27560) - (H5_27571 * 0.98)))}; invoke(t54707, NM(322), SITE(34484), t54708, uint32_t(4)); }); });
(void)({ const Value t54709 = c2_27475; ({ const Value t54710[] = {add(add(x_27559, Value((W6_27565 * 0.38))), Value(o_27570)), Value((num(y_27560) - (H5_27571 * 1.02))), add(add(x_27559, Value((W6_27565 * 0.48))), Value((o_27570 * 0.5))), Value((num(y_27560) - (H5_27571 * 0.7)))}; invoke(t54709, NM(322), SITE(34485), t54710, uint32_t(4)); }); });
(void)({ const Value t54711 = c2_27475; ({ const Value t54712[] = {add(x_27559, Value((W6_27565 * 0.98))), Value((num(y_27560) - (H5_27571 * 0.68))), add(x_27559, Value((W6_27565 * 1.02))), Value((num(y_27560) - (H5_27571 * 0.26)))}; invoke(t54711, NM(322), SITE(34486), t54712, uint32_t(4)); }); });
if (truthy(foot7_27563)) {
{
(void)({ const Value t54713 = c2_27475; ({ const Value t54714[] = {add(x_27559, Value((W6_27565 * 0.95))), Value((num(y_27560) - (num(T4_27561) * 0.05))), add(x_27559, Value(u_27564)), Value((num(y_27560) - (num(T4_27561) * 0.16)))}; invoke(t54713, NM(322), SITE(34487), t54714, uint32_t(4)); }); });
(void)({ const Value t54715 = c2_27475; ({ const Value t54716[] = {add(x_27559, Value(u_27564)), y_27560}; invoke(t54715, NM(138), SITE(34488), t54716, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54717 = c2_27475; ({ const Value t54718[] = {add(x_27559, Value((W6_27565 * 1.1))), add(y_27560, Value((num(T4_27561) * 0.08))), add(x_27559, Value((W6_27565 * 0.62))), Value(F6_27566)}; invoke(t54717, NM(322), SITE(34489), t54718, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t54719 = O2_27567; !truthy(t54719) ? t54719 : Value((left_27501 > 0.0)); }))) {
{
(left_27501 = (left_27501 - 1.0));
(void)({ Value t54723 = O2_27567; ({ const Value t54722 = ({ const Value t54720 = c2_27475; ({ const Value t54721[] = {x_27559, y_27560}; invoke(t54720, NM(606), SITE(34490), t54721, uint32_t(2)); }); }); set(t54723, NM(176), t54722, SITE(34491)); t54722; }); });
}
}
}
} }
(void)({ const Value t54727 = ({ const Value t54724[] = {({ const Value t54725[] = {element(base9_27510, k_27556), G.BLACK19_2622, Value((0.05 + (0.055 * Jmod(({ double t54726 = (num(q2_27542->v) * 2.0); (t54726 + k_27556); }), 3.0))))}; call(mixc12_27478, undefined, t54725, uint32_t(3)); })}; call(css11_27477, undefined, t54724, uint32_t(1)); }); set(c2_27475, NM(49), t54727, SITE(34492)); t54727; });
(void)({ const Value t54728 = c2_27475; invoke(t54728, NM(134), SITE(34493), nullptr, uint32_t(0)); });
if ((less(z_27468, Value(120.0), 0) && less(get(L2_27476, NM(223), SITE(34494)), Value(0.3), 1))) {
{
(void)({ const Value t54731 = ({ const Value t54729[] = {({ const Value t54730[] = {element(base9_27510, k_27556), G.BLACK19_2622, Value(0.3)}; call(mixc12_27478, undefined, t54730, uint32_t(3)); }), Value(0.5)}; call(css11_27477, undefined, t54729, uint32_t(2)); }); set(c2_27475, NM(131), t54731, SITE(34495)); t54731; });
(void)({ const Value t54732 = c2_27475; invoke(t54732, NM(136), SITE(34496), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t54733 = c2_27475; invoke(t54733, NM(61), SITE(34497), nullptr, uint32_t(0)); });
return undefined;
}
// function 89564
Value w3295(const Call& c) { (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double h4_27868 = num(c.fn->held_()[1]);  Value __27892 = c[0]; Value e_27893 = c[1]; Value l_27894 = c[2]; 
return listed({({ Value t55571 = add(a2_27866, Value(0.2)); add(t55571, Value((num(e_27893) * 0.7))); }), Value((h4_27868 - 1.08))});
}
// function 90067
Value w3357(const Call& c) { (void)c;     Value q2_28266 = c[0]; 
return Value(equal(({ Value t56545; t56545 = ({ const Value t56546 = q2_28266; if (t56546.none()) goto L56544; get(t56546, NM(351), SITE(35384)); }); L56544: t56545; }), TX(2064)));
}
// function 90733
Value w3411(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_28650 = c.fn->held_()[0]; const double a2_28651 = num(c.fn->held_()[1]); const double h4_28661 = num(c.fn->held_()[2]); const double bh_28664 = num(c.fn->held_()[3]); const double w_28652 = num(c.fn->held_()[4]); const Value K_28649 = c.fn->held_()[5]; const double on13_28663 = num(c.fn->held_()[6]);  Value q2_28671 = c[0]; Value e_28672 = c[1]; 
return ({ const Value t57556 = P14_28650; ({ const Value t57557[] = {Value((a2_28651 - 0.1)), Value(((h4_28661 - 0.06) - ((num(add(e_28672, Value(1.0))) * bh_28664) / 3.0))), Value((w_28652 + 0.2)), Value(((bh_28664 / 3.0) + 0.02)), ({ const Value t57558[] = {K_28649, q2_28671, Value(on13_28663)}; call(G.lit4_2641, undefined, t57558, uint32_t(3)); }), Value(false)}; invoke(t57556, NM(204), SITE(35904), t57557, uint32_t(6)); }); });
}
// mend 95890
Value f3531(Value w_29606, Value P14_29607, Value at11_29608, double S03_29609, Value S110_29610) { Globals& G = *now_; 
if (truthy(get(w_29606, NM(63), SITE(37044)))) {
return null;
}
Value A3_29611 = ({ const Value t59888[] = {w_29606}; call(G.ageOf_1170, undefined, t59888, uint32_t(1)); }); Value V3_29612 = Value(array()); double step3_29613 = ({ Value t59889 = get(element(P14_29607, 1.0), NM(81), SITE(37045)); (num(t59889) - num(get(element(P14_29607, 0.0), NM(81), SITE(37046)))); });




for (Walk t59890(({ const Value t59891 = A3_29611; ({ const Value t59892[] = {Value(S03_29609), S110_29610}; invoke(t59891, NM(1111), SITE(37047), t59892, uint32_t(2)); }); })); t59890.next();) { Value q2_29705 = t59890.now();
if (({ Value t59893 = get(q2_29705, NM(1112), SITE(37048)); !equal(t59893, ({ 0.0; undefined; })); })) {
{
{ Value s2_29706 = get(q2_29705, NM(100), SITE(37049));
for (; ({ Value t59895 = s2_29706; less(t59895, Value((num(get(q2_29705, NM(169), SITE(37050))) - 0.01)), 0); }); ) {
{
Value e_29707 = ({ const Value t59896[] = {get(q2_29705, NM(169), SITE(37051)), Value((num(add(({ const Value t59897[] = {Value(((num(s2_29706) / step3_29613) + 0.000001))}; call(G.floor7_2911, undefined, t59897, uint32_t(1)); }), Value(1.0))) * step3_29613))}; call(G.min10_2909, undefined, t59896, uint32_t(2)); }); Value c0_29709 = ({ Value t59898 = get(q2_29705, NM(154), SITE(37052)); f3534(t59898, f3543(s2_29706, q2_29705)); }); Value c1_29710 = ({ Value t59899 = get(q2_29705, NM(154), SITE(37053)); f3534(t59899, f3543(e_29707, q2_29705)); }); Value l0_29711 = ({ Value t59902 = s2_29706; f3532(t59902, ({ const Value t59900 = q2_29705; ({ const Value t59901[] = {s2_29706}; invoke(t59900, NM(1116), SITE(37054), t59901, uint32_t(1)); }); }), P14_29607, S03_29609, step3_29613, at11_29608); }); Value l1_29712 = ({ Value t59905 = s2_29706; f3532(t59905, ({ const Value t59903 = q2_29705; ({ const Value t59904[] = {s2_29706}; invoke(t59903, NM(1113), SITE(37055), t59904, uint32_t(1)); }); }), P14_29607, S03_29609, step3_29613, at11_29608); }); Value r0_29713 = f3532(e_29707, ({ const Value t59906 = q2_29705; ({ const Value t59907[] = {e_29707}; invoke(t59906, NM(1116), SITE(37056), t59907, uint32_t(1)); }); }), P14_29607, S03_29609, step3_29613, at11_29608); Value r12_29714 = f3532(e_29707, ({ const Value t59908 = q2_29705; ({ const Value t59909[] = {e_29707}; invoke(t59908, NM(1113), SITE(37057), t59909, uint32_t(1)); }); }), P14_29607, S03_29609, step3_29613, at11_29608);
(void)f3533(l1_29712, 0.0, 0.0, 0.0, c0_29709, V3_29612);
(void)f3533(l0_29711, 0.0, 0.0, 0.0, c0_29709, V3_29612);
(void)f3533(r0_29713, 0.0, 0.0, 0.0, c1_29710, V3_29612);
(void)f3533(l1_29712, 0.0, 0.0, 0.0, c0_29709, V3_29612);
(void)f3533(r0_29713, 0.0, 0.0, 0.0, c1_29710, V3_29612);
(void)f3533(r12_29714, 0.0, 0.0, 0.0, c1_29710, V3_29612);
(void)(s2_29706 = e_29707);
}
} }
}
} else {
if (truthy(get(q2_29705, NM(459), SITE(37058)))) {
{
Value l_29717 = listed({listed({get(q2_29705, NM(100), SITE(37059)), ({ const Value t59910 = q2_29705; ({ const Value t59911[] = {get(q2_29705, NM(100), SITE(37060))}; invoke(t59910, NM(1113), SITE(37061), t59911, uint32_t(1)); }); })})});
{ double s2_29718 = (num(({ const Value t59913[] = {Value(((num(get(q2_29705, NM(100), SITE(37062))) / step3_29613) + 0.01))}; call(G.ceil_2912, undefined, t59913, uint32_t(1)); })) * step3_29613);
for (; ({ double t59914 = s2_29718; less(Value(t59914), get(q2_29705, NM(169), SITE(37063)), 0); }); (void)(s2_29718 = (s2_29718 + step3_29613))) {
(void)({ const Value t59915 = l_29717; ({ const Value t59916[] = {listed({Value(s2_29718), ({ const Value t59917 = q2_29705; ({ const Value t59918[] = {Value(s2_29718)}; invoke(t59917, NM(1113), SITE(37064), t59918, uint32_t(1)); }); })})}; invoke(t59915, NM(5), SITE(37065), t59916, uint32_t(1)); }); });
} }
(void)({ const Value t59919 = l_29717; ({ const Value t59920[] = {listed({get(q2_29705, NM(169), SITE(37066)), ({ const Value t59921 = q2_29705; ({ const Value t59922[] = {get(q2_29705, NM(169), SITE(37067))}; invoke(t59921, NM(1113), SITE(37068), t59922, uint32_t(1)); }); })})}; invoke(t59919, NM(5), SITE(37069), t59920, uint32_t(1)); }); });
(void)f3539(l_29717, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step3_29613, S03_29609, S110_29610, V3_29612, P14_29607, at11_29608);
}
}
}
}
Value L2_29619 = Value(array());
{ Value j_29719 = ({ const Value t59924[] = {Value(((S03_29609 - 80.0) / G.CELL7_1145))}; call(G.floor7_2911, undefined, t59924, uint32_t(1)); });
for (; less(Value(({ Value t59925 = j_29719; (num(t59925) * G.CELL7_1145); })), S110_29610, 0); (j_29719 = Value((num(j_29719) + 1.0)))) {
for (Walk t59926(({ const Value t59927 = A3_29611; ({ const Value t59928[] = {j_29719}; invoke(t59927, NM(980), SITE(37070), t59928, uint32_t(1)); }); })); t59926.next();) { Value m3_29720 = t59926.now();
{
if ((less(get(m3_29720, NM(169), SITE(37071)), Value(S03_29609), 0) || less(get(m3_29720, NM(100), SITE(37072)), S110_29610, 1))) {
continue;
}
if (equal(get(m3_29720, NM(93), SITE(37073)), TX(494))) {
(void)({ const Value t59929 = L2_29619; ({ const Value t59930[] = {m3_29720}; invoke(t59929, NM(5), SITE(37074), t59930, uint32_t(1)); }); });
} else {
{
(void)({ Value t59931 = get(m3_29720, NM(571), SITE(37075)); f3536(t59931, get(m3_29720, NM(154), SITE(37076)), S03_29609, S110_29610, step3_29613, P14_29607, at11_29608, V3_29612); });
if (truthy(({ const bool t59932 = less(get(m3_29720, NM(182), SITE(37077)), Value(0.5), 1); t59932 ? Value(t59932) : get(m3_29720, NM(123), SITE(37078)); }))) {
(void)({ const Value t59933 = L2_29619; ({ const Value t59934[] = {made(SHAPE(550), {get(m3_29720, NM(571), SITE(37079)), Value(0.05), ({ const Value t59935 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59936[] = {Value(function(w3544, "", 0, {m3_29720}, 2))}; invoke(t59935, NM(41), SITE(37080), t59936, uint32_t(1)); }); }), Value(1.0)})}; invoke(t59933, NM(5), SITE(37081), t59934, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t59937(L2_29619); t59937.next();) { Value m3_29721 = t59937.now();
(void)({ Value t59938 = get(m3_29721, NM(571), SITE(37082)); Value t59939 = get(m3_29721, NM(32), SITE(37083)); Value t59940 = get(m3_29721, NM(154), SITE(37084)); f3539(t59938, t59939, t59940, get(m3_29721, NM(356), SITE(37085)), step3_29613, S03_29609, S110_29610, V3_29612, P14_29607, at11_29608); });
}
return (truthy(lengthOf(V3_29612, SITE(37087))) ? ({ const Value t59941[] = {V3_29612}; construct(global(NM(485), SITE(37086)), t59941, uint32_t(1)); }) : null);
}
// function 98090
Value w3594(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_30085 = c.fn->held_()[0]; const Value b_30086 = c.fn->held_()[1]; const Value c2_30087 = c.fn->held_()[2];  Value q2_30089 = c[0]; 
return ({ const bool t61042 = ((!equal(q2_30089, a2_30085) && !equal(q2_30089, b_30086)) && !equal(q2_30089, c2_30087)); !t61042 ? Value(t61042) : ({ const Value t61041[] = {listed({a2_30085, b_30086, c2_30087}), element(q2_30089, 0.0), element(q2_30089, 1.0)}; call(G.inside6_2982, undefined, t61041, uint32_t(3)); }); });
}
// function 101764
Value w3817(const Call& c) { (void)c;   const Value from3_31382 = c.fn->held_()[0]; const Value len_31381 = c.fn->held_()[1]; const Value corner4_31386 = c.fn->held_()[2]; const Value turn4_31390 = c.fn->held_()[3]; const Value W6_31378 = c.fn->held_()[4]; const double reach5_31389 = num(c.fn->held_()[5]); const Value X_31379 = c.fn->held_()[6];  Value y_31414 = c[0]; 
return f3814(y_31414, (-1.0), from3_31382, len_31381, corner4_31386, turn4_31390, W6_31378, reach5_31389, X_31379);
}
// function 101949
Value w3857(const Call& c) { (void)c;     Value v_31655 = c[0]; 
return v_31655;
}
// function 101992
Value w3868(const Call& c) { (void)c;   const double k_31683 = num(c.fn->held_()[0]);  Value v_31684 = c[0]; 
return Value((num(v_31684) * k_31683));
}
// function 101993
Value w3873(const Call& c) { (void)c;      
return Value(0.0);
}
// function 102301
Value w3922(const Call& c) { (void)c;     Value p_32013 = c[0]; Value q2_32014 = c[1]; 
return Value((num(p_32013) - num(q2_32014)));
}
// function 102318
Value w3925(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_31979 = c.fn->held_()[0]; const Value len_31766 = c.fn->held_()[1]; const Value E2_31755 = c.fn->held_()[2]; const double M6_31977 = num(c.fn->held_()[3]); const Value W6_31971 = c.fn->held_()[4]; const Value TOP12_31978 = c.fn->held_()[5]; const Value O2_31970 = c.fn->held_()[6]; Box* topH_31798 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base9_31972 = c.fn->held_()[8]; const Value roof4_31973 = c.fn->held_()[9]; const Value bay4_31974 = c.fn->held_()[10];  Value u_32023 = c[0]; 
Value z_32024 = add(back0_31979, Value((num(u_32023) * (num(len_31766) - num(back0_31979))))); const Value t64263 = listOf(f3924(z_32024, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755, bay4_31974)); Value t_32025 = element(t64263, 0.0); Value b_32026 = element(t64263, 1.0); Value pl_32027 = ({ const Value t64264[] = {get(E2_31755, NM(418), SITE(40103)), Value((num(z_32024) / num(len_31766)))}; call(G.line4_3155, undefined, t64264, uint32_t(2)); }); double d_32028 = Jmin(3.2, ((num(t_32025) - num(b_32026)) * 0.25)); Value l_32029 = Value(array());
{ double k_32031 = 0.0;
for (; (k_32031 <= M6_31977); (k_32031 = (k_32031 + 1.0))) {
{
Value y_32032 = add(b_32026, Value((({ double t64266 = ((num(t_32025) - d_32028) - num(b_32026)); (t64266 * k_32031); }) / M6_31977)));
(void)({ const Value t64267 = l_32029; ({ const Value t64268[] = {listed({f3923((num(f3920(y_32032, E2_31755)) * num(pl_32027)), y_32032, z_32024, E2_31755), y_32032, z_32024})}; invoke(t64267, NM(5), SITE(40104), t64268, uint32_t(1)); }); });
}
} }
Value we_32030 = element(element(l_32029, M6_31977), 0.0);
for (Walk t64269(TOP12_31978); t64269.next();) { Value q2_32033 = t64269.now();
(void)({ const Value t64270 = l_32029; ({ const Value t64271[] = {listed({Value((num(we_32030) * num(q2_32033))), Value((num(t_32025) - (d_32028 * Jpow(num(q2_32033), 5.0)))), z_32024})}; invoke(t64270, NM(5), SITE(40105), t64271, uint32_t(1)); }); });
}
return l_32029;
}
// function 103513
Value w4057(const Call& c) { Globals& G = *now_; (void)c;   const Value o_32636 = c.fn->held_()[0]; const Value P14_32633 = c.fn->held_()[1]; const Value v_32634 = c.fn->held_()[2]; const Value k_32638 = c.fn->held_()[3]; const Value side7_32635 = c.fn->held_()[4];   
if (!equal(get(o_32636, NM(512), SITE(40443)), Value(0.0))) {
(void)({ const Value t65052[] = {P14_32633, ({ const Value t65053 = get(o_32636, NM(0), SITE(40444)); !t65053.none() ? t65053 : Value((num(element(v_32634, 1.0)) * 0.5)); }), add(element(v_32634, 0.0), Value(9.0)), k_32638, Value(0.3)}; call(G.seat_3173, undefined, t65052, uint32_t(5)); });
}
(void)({ double t65059 = ({ double t65056 = (-num(({ const Value t65054[] = {P14_32633, made(SHAPE(594), {side7_32635})}; call(G.drv_3174, undefined, t65054, uint32_t(2)); }))); (t65056 * num(({ const Value t65055 = get(o_32636, NM(0), SITE(40445)); !t65055.none() ? t65055 : Value((num(element(v_32634, 1.0)) * 0.5)); }))); }); f4025(P14_32633, Value(t65059), ({ const Value t65058 = get(o_32636, NM(33), SITE(40446)); !t65058.none() ? t65058 : ({ const Value t65057[] = {element(v_32634, 0.0), element(v_32634, 2.0), Value(0.5)}; call(G.I_3160, undefined, t65057, uint32_t(3)); }); }), k_32638, 0.6); });
return undefined;
}
// stripes22 106310
Value f4078(Value P14_32771) { Globals& G = *now_; 
Value b_32772 = ({ const Value t65519[] = {Value((-22.0)), Value(88.0), Value(22.0), Value(128.0), Value(1.5)}; call(G.bx_3162, undefined, t65519, uint32_t(5)); });
(void)({ const Value t65520 = P14_32771; ({ const Value t65521[] = {b_32772, listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t65520, NM(154), SITE(40629), t65521, uint32_t(2)); }); });
(void)({ const Value t65522[] = {P14_32771, b_32772, Value(function(w4079, "", 0, {P14_32771}, 2))}; call(G.inside7_3169, undefined, t65522, uint32_t(3)); });
(void)({ const Value t65523 = P14_32771; ({ const Value t65524[] = {b_32772, Value(0.5), TX(1408), Value(0.6)}; invoke(t65523, NM(156), SITE(40630), t65524, uint32_t(4)); }); });
return undefined;
}
// y 128218
double f4169(double u_33409, double bow4_33402) { 
return ((-bow4_33402) * (1.0 - ((4.0 * u_33409) * u_33409)));
}
// function 131527
Value w4199(const Call& c) { (void)c;     const Value t67338 = listOf(c[0]); Value head5_33591 = element(t67338, 0.0); Value cars7_33592 = element(t67338, 1.0); 
return made(SHAPE(607), {head5_33591, cars7_33592});
}
// did 139103
Value f4248(Value s2_33920, Value c2_33921, Value step3_33922, Value bad_33923, Value who4_33924, Box* FAULTS2_33826, Box* cap3_33854, Box* the2_33848, Box* canHave2_33864, Box* bodily_33884, Box* known4_33834, Box* stamp3_33836, Box* sponsorOffers2_33866, Box* OWNED2_33883) { Globals& G = *now_; 
Value b_33925 = get(c2_33921, NM(422), SITE(41992)); Value kit5_33926 = ({ Value t67807 = G.KITS_161; element(t67807, get(b_33925, NM(107), SITE(41993))); }); Value x_33927 = ({ const Value t67808 = get(kit5_33926, NM(589), SITE(41994)); ({ const Value t67809[] = {Value(function(w4249, "", 1, {step3_33922}, 2))}; invoke(t67808, NM(326), SITE(41995), t67809, uint32_t(1)); }); });
if (equal(step3_33922, TX(643))) {
{
Value e2_33933 = get(b_33925, NM(1805), SITE(41996)); Value done2_33934 = ({ const Value t67810 = get(b_33925, NM(825), SITE(41997)); ({ const Value t67811[] = {Value(function(w4250, "", 1, {}, 2))}; invoke(t67810, NM(4), SITE(41998), t67811, uint32_t(1)); }); }); bool all6_33935 = !truthy(f4297(c2_33921)); Value kept14_33936 = get(b_33925, NM(606), SITE(41999));
if (all6_33935) {
(void)({ const Value t67812 = global(NM(2), SITE(42000)); ({ const Value t67813[] = {e2_33933, made(SHAPE(618), {Value(Jround(num(get(c2_33921, NM(1780), SITE(42001))))), Value(Jround(num(get(c2_33921, NM(1810), SITE(42002))))), get(c2_33921, NM(1463), SITE(42003)), ({ const Value t67814 = get(c2_33921, NM(1801), SITE(42004)); ({ const Value t67815[] = {Value(function(w4251, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t67814, NM(4), SITE(42005), t67815, uint32_t(1)); }); }), Value(Jround(num(get(c2_33921, NM(1808), SITE(42006))))), Value(Jround(num(get(c2_33921, NM(1800), SITE(42007))))), get(c2_33921, NM(376), SITE(42008)), get(c2_33921, NM(1809), SITE(42009))})}; invoke(t67812, NM(400), SITE(42010), t67813, uint32_t(2)); }); });
}
(void)({ const Value t67816 = made(SHAPE(619), {done2_33934, Value(all6_33935), kept14_33936}); set(e2_33933, NM(1065), t67816, SITE(42011)); t67816; });
(void)f4244(c2_33921, ({ const Value t67820 = ({ const Value t67817 = kept14_33936; !truthy(t67817) ? t67817 : Value(!truthy(f4302(b_33925))); }); truthy(t67820) ? t67820 : Value(!truthy(({ const Value t67818 = get(b_33925, NM(825), SITE(42012)); ({ const Value t67819[] = {TX(235)}; invoke(t67818, NM(241), SITE(42013), t67819, uint32_t(1)); }); }))); }), FAULTS2_33826, OWNED2_33883, bodily_33884);
(void)f4294(s2_33920, TX(2559), e2_33933);
return glue({({ const Value t67821[] = {get(kit5_33926, NM(1205), SITE(42014))}; call(cap3_33854->v, undefined, t67821, uint32_t(1)); }), TX(2560), ({ const Value t67822[] = {get(kit5_33926, NM(112), SITE(42015))}; call(cap3_33854->v, undefined, t67822, uint32_t(1)); }), TX(2561)});
}
}
(void)({ const Value t67823 = get(b_33925, NM(825), SITE(42016)); ({ const Value t67824[] = {step3_33922}; invoke(t67823, NM(5), SITE(42017), t67824, uint32_t(1)); }); });
if (truthy(({ const Value t67829 = ({ const Value t67828 = ({ const Value t67825 = bad_33923; !truthy(t67825) ? t67825 : get(x_33927, NM(1520), SITE(42018)); }); !truthy(t67828) ? t67828 : Value(!truthy(({ const Value t67826 = get(b_33925, NM(1520), SITE(42019)); ({ const Value t67827[] = {get(x_33927, NM(1520), SITE(42020))}; invoke(t67826, NM(241), SITE(42021), t67827, uint32_t(1)); }); }))); }); !truthy(t67829) ? t67829 : Value(less(lengthOf(get(b_33925, NM(1520), SITE(42022)), SITE(42023)), Value(2.0), 0)); }))) {
(void)({ const Value t67830 = get(b_33925, NM(1520), SITE(42024)); ({ const Value t67831[] = {get(x_33927, NM(1520), SITE(42025))}; invoke(t67830, NM(5), SITE(42026), t67831, uint32_t(1)); }); });
}
(void)({ const Value t67832 = made(SHAPE(620), {TX(2562), Value(0.0), Value(0.0)}); set(c2_33921, NM(1804), t67832, SITE(42027)); t67832; });
if (equal(step3_33922, TX(2563))) {
return glue({({ const Value t67833[] = {get(kit5_33926, NM(1205), SITE(42028))}; call(cap3_33854->v, undefined, t67833, uint32_t(1)); }), TX(2564), ({ const Value t67834[] = {get(c2_33921, NM(78), SITE(42029))}; call(the2_33848->v, undefined, t67834, uint32_t(1)); }), TX(2565)});
}
if (truthy(f4297(c2_33921))) {
return glue({(truthy(({ const Value t67835 = get(b_33925, NM(606), SITE(42033)); !truthy(t67835) ? t67835 : get(x_33927, NM(606), SITE(42034)); })) ? get(get(x_33927, NM(606), SITE(42030)), NM(18), SITE(42031)) : get(x_33927, NM(18), SITE(42032))), TX(2566), get(f4297(c2_33921), NM(18), SITE(42035)), TX(2567)});
}
Value e_33928 = get(b_33925, NM(1805), SITE(42036)); Value place6_33929 = ({ Value t67836 = get(b_33925, NM(107), SITE(42037)); f4301(t67836, get(b_33925, NM(606), SITE(42038))); }); Value o_33930 = get(c2_33921, NM(359), SITE(42039));
(void)({ const Value t67837 = place6_33929; set(c2_33921, NM(78), t67837, SITE(42040)); t67837; });
(void)({ const Value t67838 = null; set(c2_33921, NM(1804), t67838, SITE(42041)); t67838; });
(void)({ const Value t67839 = global(NM(2), SITE(42042)); ({ const Value t67840[] = {c2_33921, made(SHAPE(621), {get(e_33928, NM(1806), SITE(42043)), get(e_33928, NM(1807), SITE(42044)), ({ const Value t67841 = get(e_33928, NM(1808), SITE(42045)); !t67841.none() ? t67841 : Value(97.0); }), get(e_33928, NM(1463), SITE(42046)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t67842 = get(e_33928, NM(1809), SITE(42047)); truthy(t67842) ? t67842 : Value(1.0); }), Value(0.0)})}; invoke(t67839, NM(400), SITE(42048), t67840, uint32_t(2)); }); });
if (truthy(({ const bool t67843 = !truthy(get(b_33925, NM(606), SITE(42049))); t67843 ? Value(t67843) : f4302(b_33925); }))) {
(void)({ const Value t67845 = ({ const Value t67844 = get(e_33928, NM(1800), SITE(42050)); !t67844.none() ? t67844 : Value((truthy(get(b_33925, NM(606), SITE(42051))) ? 80.0 : 95.0)); }); set(c2_33921, NM(1800), t67845, SITE(42052)); t67845; });
}
if (truthy(get(e_33928, NM(376), SITE(42053)))) {
(void)({ const double t67846 = 1.0; set(c2_33921, NM(376), Value(t67846), SITE(42054)); t67846; });
} else {
(void)eraseName(c2_33921, NM(376));
}
(void)eraseName(c2_33921, NM(150));
(void)eraseName(get(c2_33921, NM(506), SITE(42055)), NM(1803));
(void)eraseName(c2_33921, NM(1812));
(void)eraseName(c2_33921, NM(1813));
(void)({ const Value t67854 = ({ Arr* t67847 = array(3); spread(t67847, ({ const Value t67848 = get(c2_33921, NM(1801), SITE(42056)); ({ const Value t67849[] = {Value(function(w4253, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_33884), 0), b_33925, Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t67848, NM(4), SITE(42057), t67849, uint32_t(1)); }); })); spread(t67847, get(e_33928, NM(1801), SITE(42058))); spread(t67847, ({ const Value t67852 = ({ const Value t67850 = get(b_33925, NM(1520), SITE(42059)); ({ const Value t67851[] = {Value(function(w4254, "", 1, {c2_33921, Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0), b_33925, Value(reinterpret_cast<uint64_t>(canHave2_33864), 0), place6_33929}, 2))}; invoke(t67850, NM(4), SITE(42060), t67851, uint32_t(1)); }); }); ({ const Value t67853[] = {Value(function(w4256, "", 1, {}, 2))}; invoke(t67852, NM(41), SITE(42061), t67853, uint32_t(1)); }); })); Value{t67847}; }); set(c2_33921, NM(1801), t67854, SITE(42062)); t67854; });
if (truthy(({ const Value t67855 = get(b_33925, NM(1520), SITE(42063)); ({ const Value t67856[] = {TX(2568)}; invoke(t67855, NM(241), SITE(42064), t67856, uint32_t(1)); }); }))) {
(void)({ const double t67857 = Jmin(num(get(c2_33921, NM(1808), SITE(42065))), 34.0); set(c2_33921, NM(1808), Value(t67857), SITE(42066)); t67857; });
}
if (!truthy(({ Value t67858 = f4299(s2_33920); element(t67858, add(TX(2569), get(b_33925, NM(107), SITE(42067)))); }))) {
{
(void)f4295(s2_33920, add(TX(2569), get(b_33925, NM(107), SITE(42068))), MISSING);
(void)({ const Value t67859[] = {s2_33920, get(kit5_33926, NM(1814), SITE(42069))}; call(known4_33834->v, undefined, t67859, uint32_t(2)); });
(void)({ Value t67862 = get(s2_33920, NM(1815), SITE(42070)); ({ const Value t67861 = ({ const Value t67860[] = {s2_33920}; call(stamp3_33836->v, undefined, t67860, uint32_t(1)); }); set(t67862, NM(1094), t67861, SITE(42071)); t67861; }); });
if ((!truthy(lengthOf(get(s2_33920, NM(1816), SITE(42072)), SITE(42073))) && less(lengthOf(get(s2_33920, NM(1817), SITE(42074)), SITE(42075)), Value(2.0), 0))) {
(void)({ const Value t67864 = ({ const Value t67863[] = {s2_33920}; call(sponsorOffers2_33866->v, undefined, t67863, uint32_t(1)); }); set(s2_33920, NM(1816), t67864, SITE(42076)); t67864; });
}
}
}
return get(kit5_33926, NM(825), SITE(42077));
}
Value w4248(const Call& c) { (void)c; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_33848 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_33864 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_33834 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_33866 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f4248(c[0], c[1], c[2], c[3], c[4], FAULTS2_33826, cap3_33854, the2_33848, canHave2_33864, bodily_33884, known4_33834, stamp3_33836, sponsorOffers2_33866, OWNED2_33883)); }
// function 139617
Value w4372(const Call& c) { (void)c;     Value d_34239 = c[0]; 
return ({ const Value t68793 = get(d_34239, NM(1280), SITE(43005)); truthy(t68793) ? t68793 : Value(0.3); });
}
// function 139948
Value w4399(const Call& c) { (void)c;   const Value got_34367 = c.fn->held_()[0];  Value id_34368 = c[0]; 
return Value(({ const double t69128 = 16.0; put(got_34367, id_34368, Value(t69128)); t69128; }));
}
// function 140214
Value w4428(const Call& c) { (void)c;     Value x_34463 = c[0]; 
return get(x_34463, NM(1940), SITE(43583));
}
// function 140449
Value w4461(const Call& c) { Globals& G = *now_; (void)c;   const Value p_34588 = c.fn->held_()[0];  Value x_34589 = c[0]; 
return Value(!equal(get(({ Value t69889 = G.FAULTS_4159; element(t69889, get(x_34589, NM(154), SITE(43922))); }), NM(1693), SITE(43923)), p_34588));
}
// function 144593
Value w4759(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35643 = c[0]; 
(void)({ const Value t73095 = p2_35643; ({ const Value t73096[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(3740)}; invoke(t73095, NM(97), SITE(46629), t73096, uint32_t(5)); }); });
(void)({ const Value t73097 = p2_35643; ({ const Value t73098[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(3741), Value(0.008)}; invoke(t73097, NM(156), SITE(46630), t73098, uint32_t(3)); }); });
Box* a2_35644 = box(Value(0.07));
(void)({ const Value t73101 = ({ const Value t73099 = G.SIZES_4457; ({ const Value t73100[] = {listed({Value(0.112)})}; invoke(t73099, NM(360), SITE(46631), t73100, uint32_t(1)); }); }); ({ const Value t73102[] = {Value(function(w4760, "", 2, {Value(reinterpret_cast<uint64_t>(a2_35644), 0), p2_35643}, 2))}; invoke(t73101, NM(12), SITE(46632), t73102, uint32_t(1)); }); });
return undefined;
}
// function 145595
Value w4850(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1]; const Value s2_35834 = c.fn->held_()[2];  Value p2_35954 = c[0]; 
(void)({ const Value t74021 = p2_35954; ({ const Value t74022[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t74021, NM(281), SITE(47089), t74022, uint32_t(3)); }); });
(void)({ const Value t74023 = p2_35954; ({ const Value t74024[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t74025[] = {TX(3879)}; call(dim6_35845, undefined, t74025, uint32_t(1)); })}; invoke(t74023, NM(571), SITE(47090), t74024, uint32_t(2)); }); });
(void)({ const Value t74026 = p2_35954; ({ const Value t74027[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t74028[] = {TX(3880)}; call(dim6_35845, undefined, t74028, uint32_t(1)); })}; invoke(t74026, NM(571), SITE(47091), t74027, uint32_t(2)); }); });
(void)({ const Value t74029 = p2_35954; ({ const Value t74030[] = {Value(0.1), Value(0.08), Value(0.08), TX(2477)}; invoke(t74029, NM(80), SITE(47092), t74030, uint32_t(4)); }); });
(void)({ const Value t74031 = p2_35954; ({ const Value t74032[] = {get(D9_35843, NM(1192), SITE(47093)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t74033[] = {TX(3869)}; call(dim6_35845, undefined, t74033, uint32_t(1)); })}; invoke(t74031, NM(93), SITE(47094), t74032, uint32_t(5)); }); });
(void)({ const Value t74034 = p2_35954; ({ const Value t74035[] = {(truthy(get(s2_35834, NM(2081), SITE(47095))) ? TX(3881) : TX(3882)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t74036[] = {TX(3869)}; call(dim6_35845, undefined, t74036, uint32_t(1)); })}; invoke(t74034, NM(93), SITE(47096), t74035, uint32_t(5)); }); });
return undefined;
}
// hang 146193
Value f4870(Value id_36044, Value f3_36045, Value p_36002, Value X_35997, Value B8_36001, Value k_35996, Value P14_35993) { 
Value q2_36046 = f4869(id_36044, P14_35993);
if (truthy(q2_36046)) {
(void)({ const Value t74354 = p_36002; ({ const Value t74355[] = {({ const Value t74356[] = {get(q2_36046, NM(0), SITE(47283))}; call(X_35997, undefined, t74356, uint32_t(1)); }), Value((num(B8_36001) - (num(get(q2_36046, NM(33), SITE(47284))) * num(k_35996)))), f3_36045}; invoke(t74354, NM(6), SITE(47285), t74355, uint32_t(3)); }); });
}
return undefined;
}
// function 146831
Value w4933(const Call& c) { Globals& G = *now_; (void)c;     Value i_36180 = c[0]; 
return listed({Value((std::cos(((num(i_36180) * num(G.TAU71_4562)) / 6.0)) * 0.007)), Value((std::sin(((num(i_36180) * num(G.TAU71_4562)) / 6.0)) * 0.007))});
}
// function 147458
Value w4979(const Call& c) { (void)c;   const Value G14_36284 = c.fn->held_()[0]; const double dx_36299 = num(c.fn->held_()[1]);  Value m3_36302 = c[0]; Value n3_36303 = c[1]; 
(void)({ const double t75166 = (({ Value t75165 = get(G14_36284, NM(509), SITE(47694)); (num(t75165) - (truthy(n3_36303) ? 0.28 : 0.62)); }) + dx_36299); set(m3_36302, NM(0), Value(t75166), SITE(47695)); t75166; });
(void)({ const double t75167 = 1.0; set(m3_36302, NM(85), Value(t75167), SITE(47696)); t75167; });
(void)({ const double t75168 = (((dx_36299 / 0.42) * 1.0) + (num(n3_36303) * 1.3)); set(m3_36302, NM(79), Value(t75168), SITE(47697)); t75168; });
(void)({ const Value t75169 = made(SHAPE(800), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_36302, NM(601), t75169, SITE(47698)); t75169; });
(void)({ const double t75170 = 1.0; set(m3_36302, NM(606), Value(t75170), SITE(47699)); t75170; });
(void)({ const Value t75171 = TX(1128); set(m3_36302, NM(84), t75171, SITE(47700)); t75171; });
(void)({ const double t75172 = (truthy(n3_36303) ? 0.0 : 1.0); set(m3_36302, NM(74), Value(t75172), SITE(47701)); t75172; });
return undefined;
}
// fx 147568
Value w4996(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36363 = truthy(c.fn->held_()[0]); const Value G14_36354 = c.fn->held_()[1]; const Value d_36352 = c.fn->held_()[2]; const Value t_36362 = c.fn->held_()[3]; const double t1_36357 = num(c.fn->held_()[4]);  Value x_36369 = c[0]; Value V3_36370 = c[1]; Value X__36371 = c[2]; 
if (run9_36363) {
(void)({ const Value t75252[] = {x_36369, V3_36370, G14_36354, get(d_36352, NM(78), SITE(47758)), t_36362, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_4580, undefined, t75252, uint32_t(8)); });
}
if (truthy(({ const Value t75253[] = {t_36362, Value(t1_36357), Value((t1_36357 + 0.5))}; call(G.on6_4565, undefined, t75253, uint32_t(3)); }))) {
(void)({ const Value t75254[] = {x_36369, ({ const Value t75255 = V3_36370; ({ const Value t75256[] = {Value((num(get(G14_36354, NM(507), SITE(47759))) - 0.3))}; invoke(t75255, NM(76), SITE(47760), t75256, uint32_t(1)); }); }), Value(({ Value t75257 = get(V3_36370, NM(33), SITE(47761)); (num(t75257) - (0.06 * num(get(V3_36370, NM(107), SITE(47762))))); })), get(V3_36370, NM(107), SITE(47763)), t_36362, Value(12.0), Value(0.5)}; call(G.sparks2_4384, undefined, t75254, uint32_t(7)); });
}
if (truthy(({ const Value t75258[] = {t_36362, Value((t1_36357 - 0.1)), Value((t1_36357 + 1.2))}; call(G.on6_4565, undefined, t75258, uint32_t(3)); }))) {
{
double u_36372 = (((num(t_36362) - t1_36357) + 0.1) / 1.3);
(void)({ Value t75262 = ({ const Value t75259 = V3_36370; ({ const Value t75260[] = {Value((num(get(G14_36354, NM(507), SITE(47764))) - 0.4))}; invoke(t75259, NM(76), SITE(47765), t75260, uint32_t(1)); }); }); double t75263 = ({ Value t75261 = get(V3_36370, NM(33), SITE(47766)); (num(t75261) - (0.1 * num(get(V3_36370, NM(107), SITE(47767))))); }); double t75264 = ((0.5 + u_36372) * num(get(V3_36370, NM(107), SITE(47768)))); double t75265 = ((0.12 + (0.2 * u_36372)) * num(get(V3_36370, NM(107), SITE(47769)))); f1825(x_36369, t75262, Value(t75263), Value(t75264), Value(t75265), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_36372)))); });
}
}
return undefined;
}
// at 147589
Value w5004(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36383 = c.fn->held_()[0]; const bool v_36384 = truthy(c.fn->held_()[1]); const Value X_36387 = c.fn->held_()[2]; const Value P14_36382 = c.fn->held_()[3]; const double dead2_36386 = num(c.fn->held_()[4]); const Value d_36381 = c.fn->held_()[5];  Value t_36393 = c[0]; 
double dx_36394 = f5001(t_36393); Value m3_36395 = ({ Value t75288 = listed({listed({Value(0.0), get(G14_36383, NM(99), SITE(47789)), TX(48), made(SHAPE(813), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G14_36383, NM(99), SITE(47790))) - 0.1)), TX(48), made(SHAPE(455), {Value(1.0)})}), listed({Value((v_36384 ? 5.7 : 4.9)), add(X_36387, Value(0.2)), (v_36384 ? TX(1091) : TX(969)), made(SHAPE(171), {Value((-1.0))})}), listed({Value(9.4), add(X_36387, Value(0.2)), TX(743), made(SHAPE(171), {Value((-1.0))})})}); f4697(t_36393, TX(2701), t75288, Value(object())); }); Value helper2_36396 = (v_36384 ? null : ({ Value t75289 = listed({listed({Value(0.0), add(get(P14_36382, NM(264), SITE(47791)), Value(0.5)), TX(48)}), listed({Value(4.0), add(get(P14_36382, NM(264), SITE(47792)), Value(0.5)), TX(48)}), listed({Value(7.0), add(get(G14_36383, NM(507), SITE(47793)), Value(0.8)), TX(452)})}); f4697(t_36393, TX(4050), t75289, made(SHAPE(171), {Value((-1.0))})); }));
return made(SHAPE(814), {made(SHAPE(815), {Value(dx_36394), Value(less(t_36393, Value(4.5), 0)), Value((dx_36394 / num(get(get(G14_36383, NM(330), SITE(47794)), NM(97), SITE(47795))))), Value((dx_36394 / num(get(get(G14_36383, NM(330), SITE(47796)), NM(97), SITE(47797))))), Value(0.0), (v_36384 ? ({ const Value t75290[] = {t_36393, Value(5.9), Value(6.6)}; call(G.S19_4564, undefined, t75290, uint32_t(3)); }) : Value(0.0)), Value(!v_36384), Value(true), (v_36384 ? Value(0.0) : f5002(t_36393, dead2_36386)), Value(((!v_36384 || less(t_36393, Value(dead2_36386), 0)) ? (0.012 * std::sin((num(t_36393) * 40.0))) : 0.0))}), ({ const Value t75291 = listed({(truthy(get(m3_36395, NM(896), SITE(47798))) ? null : m3_36395), helper2_36396}); ({ const Value t75292[] = {global(NM(476), SITE(47799))}; invoke(t75291, NM(4), SITE(47800), t75292, uint32_t(1)); }); }), listed({({ const Value t75293[] = {d_36381, G14_36383, (v_36384 ? Value(0.0) : f5002(t_36393, dead2_36386)), Value(dx_36394)}; call(G.ghost_4589, undefined, t75293, uint32_t(4)); }), Value(function(w5005, "", 1, {Value(v_36384), t_36393, Value(dead2_36386), G14_36383, Value(dx_36394)}, 2))}), Value(function(w5006, "fx", 2, {t_36393, Value(v_36384), G14_36383, d_36381, Value(dx_36394), Value(dead2_36386)}, 2)), listed({Value(function(w5007, "", 1, {Value(v_36384), t_36393, G14_36383}, 2))})});
}
// at 147714
Value w5048(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_36525 = num(c.fn->held_()[0]); const Value d_36529 = c.fn->held_()[1]; const Value P14_36523 = c.fn->held_()[2]; const Value G14_36524 = c.fn->held_()[3];  Value t_36533 = c[0]; 
Value dx_36534 = f5046(t_36533, hit2_36525); double push_36535 = ({ Value t75493 = ({ const Value t75491[] = {t_36533, Value(hit2_36525), Value((hit2_36525 + 0.3))}; call(G.S19_4564, undefined, t75491, uint32_t(3)); }); (num(t75493) * (1.0 - (0.25 * num(({ const Value t75492[] = {t_36533, Value((hit2_36525 + 0.3)), Value((hit2_36525 + 0.8))}; call(G.S19_4564, undefined, t75492, uint32_t(3)); }))))); }); Value M6_36536 = ({ const Value t75496 = listed({({ const Value t75494 = d_36529; ({ const Value t75495[] = {t_36533}; invoke(t75494, NM(6), SITE(47943), t75495, uint32_t(1)); }); })}); ({ const Value t75497[] = {global(NM(476), SITE(47944))}; invoke(t75496, NM(4), SITE(47945), t75497, uint32_t(1)); }); });
if (truthy(element(M6_36536, 0.0))) {
{
if ((({ Value t75498 = get(element(M6_36536, 0.0), NM(79), SITE(47946)); equal(t75498, ({ 0.0; undefined; })); }) && less(t_36533, Value(8.0), 0))) {
(void)({ const Value t75499 = TX(926); set(element(M6_36536, 0.0), NM(10), t75499, SITE(47947)); t75499; });
(void)({ const Value t75500 = TX(4130); set(element(M6_36536, 0.0), NM(121), t75500, SITE(47948)); t75500; });
}
}
}
Value a2_36537 = ({ Value t75501 = listed({listed({Value(0.0), add(get(P14_36523, NM(264), SITE(47949)), Value(0.5)), TX(48)}), listed({Value(4.4), add(get(P14_36523, NM(264), SITE(47950)), Value(0.5)), TX(48)}), listed({Value(6.6), add(get(P14_36523, NM(99), SITE(47951)), Value(0.9)), TX(769)}), listed({Value(9.0), add(get(P14_36523, NM(99), SITE(47952)), Value(0.9)), TX(770)}), listed({Value(10.4), add(get(P14_36523, NM(99), SITE(47953)), Value(0.4)), TX(769)})}); f4697(t_36533, TX(2511), t75501, made(SHAPE(171), {Value((-1.0))})); }); Value b_36538 = ({ Value t75502 = listed({listed({Value(0.0), add(get(P14_36523, NM(264), SITE(47954)), Value(1.2)), TX(48)}), listed({Value(5.0), add(get(P14_36523, NM(264), SITE(47955)), Value(1.2)), TX(48)}), listed({Value(7.4), add(get(P14_36523, NM(99), SITE(47956)), Value(2.0)), TX(1096)}), listed({Value(10.0), add(get(P14_36523, NM(99), SITE(47957)), Value(2.0)), TX(770)})}); f4697(t_36533, TX(4131), t75502, made(SHAPE(171), {Value((-1.0))})); }); Value r_36539 = ({ Value t75503 = listed({listed({Value(0.0), Value((num(get(P14_36523, NM(37), SITE(47958))) - 0.6)), TX(48)}), listed({Value(6.2), Value((num(get(P14_36523, NM(37), SITE(47959))) - 0.6)), TX(48)}), listed({Value(7.4), add(get(P14_36523, NM(156), SITE(47960)), Value(0.35)), TX(743)}), listed({Value(8.9), add(get(P14_36523, NM(156), SITE(47961)), Value(0.35)), TX(769)}), listed({Value(9.8), add(get(P14_36523, NM(156), SITE(47962)), Value(0.35)), TX(969)}), listed({Value(10.6), add(get(P14_36523, NM(156), SITE(47963)), Value(0.35)), TX(743)})}); f4697(t_36533, TX(2596), t75503, made(SHAPE(171), {Value(1.0)})); });
if (less(t_36533, Value(10.2), 1)) {
(void)({ const double t75504 = 1.0; set(r_36539, NM(631), Value(t75504), SITE(47964)); t75504; });
}
if ((({ Value t75505 = get(r_36539, NM(79), SITE(47965)); equal(t75505, ({ 0.0; undefined; })); }) || less(t_36533, Value(6.3), 1))) {
(void)({ const Value t75506 = TX(2596); set(r_36539, NM(351), t75506, SITE(47966)); t75506; });
}
return made(SHAPE(833), {made(SHAPE(834), {dx_36534, Value((num(dx_36534) / 0.33)), Value((num(dx_36534) / 0.33)), Value(0.0), Value(false)}), ({ const Value t75508 = ({ Arr* t75507 = array(4); spread(t75507, M6_36536); t75507->push(a2_36537); t75507->push(b_36538); t75507->push(r_36539); Value{t75507}; }); ({ const Value t75509[] = {Value(function(w5049, "", 1, {P14_36523}, 2))}; invoke(t75508, NM(4), SITE(47967), t75509, uint32_t(1)); }); }), listed({Value(function(w5050, "", 1, {P14_36523, Value(push_36535)}, 2))}), listed({Value(function(w5051, "", 1, {P14_36523, Value(push_36535), t_36533}, 2))}), Value(function(w5054, "fx", 2, {Value(hit2_36525), t_36533, G14_36524, P14_36523}, 2))});
}
// x 147774
double f5070(Value t_36592, double hit2_36587) { Globals& G = *now_; 
return (less(t_36592, Value(hit2_36587), 0) ? ((-9.5) * Jpow((1.0 - (num(t_36592) / hit2_36587)), 1.15)) : ({ double t75604 = (0.32 * (1.0 - std::exp(((-(num(t_36592) - hit2_36587)) * 6.0)))); (t75604 - (0.22 * num(({ const Value t75603[] = {t_36592, Value((hit2_36587 + 0.3)), Value((hit2_36587 + 1.4))}; call(G.S19_4564, undefined, t75603, uint32_t(3)); })))); }));
}
// function 147875
Value w5102(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36683 = c[0]; 
return ({ const Value t75782[] = {p2_36683, Value(1.15)}; call(G.bow3_4602, undefined, t75782, uint32_t(2)); });
}
// paint3 147970
Value f5114(Value c2_36732) { 
Value old2_36733 = ({ const Value t75893 = get(c2_36732, NM(127), SITE(48233)); !t75893.none() ? t75893 : Value(0.0); }); Value wild3_36734 = ({ const bool t75896 = equal(Value(kindOf(get(c2_36732, NM(990), SITE(48234)))), TX(86)); !t75896 ? Value(t75896) : ({ const Value t75894 = get(c2_36732, NM(990), SITE(48235)); ({ const Value t75895[] = {TX(4174)}; invoke(t75894, NM(325), SITE(48236), t75895, uint32_t(1)); }); }); });
return ((equal(get(c2_36732, NM(877), SITE(48237)), TX(2705)) && !truthy(wild3_36734)) ? f5115(c2_36732, old2_36733) : f5123(c2_36732, old2_36733, wild3_36734));
}
// function 148284
Value w5178(const Call& c) { (void)c;   const Value h4_37013 = c.fn->held_()[0]; const Value i_37009 = c.fn->held_()[1]; const double swing3_37014 = num(c.fn->held_()[2]); const Value c2_37004 = c.fn->held_()[3];  Value p_37016 = c[0]; 
return ({ const Value t76399 = h4_37013; ({ const Value t76400[] = {p_37016, i_37009, made(SHAPE(784), {Value(swing3_37014), ({ const bool t76401 = equal(get(c2_37004, NM(877), SITE(48522)), TX(2705)); !t76401 ? Value(t76401) : Value(0.0); })})}; invoke(t76399, NM(271), SITE(48523), t76400, uint32_t(3)); }); });
}
// evened 1486
Value w5601(const Call& c) { (void)c;     Box* l_38719 = box(c[0]); 
{ double n3_38720 = 0.0;
for (; (n3_38720 < 2.0); (n3_38720 = (n3_38720 + 1.0))) {
{
Value a2_38721 = l_38719->v;
(void)(l_38719->v = Value(array()));
(void)({ const Value t81009 = a2_38721; ({ const Value t81010[] = {Value(function(w5602, "", 2, {a2_38721, Value(reinterpret_cast<uint64_t>(l_38719), 0)}, 2))}; invoke(t81009, NM(12), SITE(52828), t81010, uint32_t(1)); }); });
}
} }
return l_38719->v;
}
// function 1490
Value w5602(const Call& c) { (void)c;   const Value a2_38721 = c.fn->held_()[0]; Box* l_38719 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_38722 = c[0]; Value i_38723 = c[1]; 
if (equal(q2_38722, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_38724 = ({ const Value t81011 = element(a2_38721, (num(i_38723) - 1.0)); !t81011.none() ? t81011 : q2_38722; }); Value r_38725 = ({ const Value t81012 = element(a2_38721, add(i_38723, Value(1.0))); !t81012.none() ? t81012 : q2_38722; });
(void)({ Value t81014 = l_38719->v; ({ const double t81013 = (num(add(add(p_38724, Value((2.0 * num(q2_38722)))), r_38725)) / 4.0); put(t81014, i_38723, Value(t81013)); t81013; }); });
return undefined;
}
// screw 4937
Value w5907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40615 = c[0]; Value py2_40616 = c[1]; Value r_40617 = c[2]; Value t85253 = c[3]; if (t85253.undef()) t85253 = Value(0.6); Value a2_40618 = t85253; 
(void)({ const Value t85254 = self; ({ const Value t85255[] = {px3_40615, py2_40616, r_40617, ({ const Value t85256 = self; ({ const Value t85257[] = {px3_40615, py2_40616, r_40617}; invoke(t85256, NM(2443), SITE(55529), t85257, uint32_t(3)); }); })}; invoke(t85254, NM(207), SITE(55530), t85255, uint32_t(4)); }); });
(void)({ const Value t85258 = self; ({ const Value t85259[] = {TX(5388), Value((num(r_40617) * 0.32)), Value((num(px3_40615) - ((std::cos(num(a2_40618)) * num(r_40617)) * 0.7))), Value((num(py2_40616) - ((std::sin(num(a2_40618)) * num(r_40617)) * 0.7))), add(px3_40615, Value(((std::cos(num(a2_40618)) * num(r_40617)) * 0.7))), add(py2_40616, Value(((std::sin(num(a2_40618)) * num(r_40617)) * 0.7)))}; invoke(t85258, NM(195), SITE(55531), t85259, uint32_t(6)); }); });
return undefined;
}
// back 5324
Value w5948(const Call& c) { Globals& G = *now_; (void)c;     Value p_40840 = c[0]; Value S37_40841 = c[1]; 
for (Walk t85824(listed({Value((-1.0)), Value(1.0)})); t85824.next();) { Value m3_40842 = t85824.now();
{
(void)({ const Value t85825 = p_40840; ({ const Value t85826[] = {listed({Value((num(m3_40842) * 40.0)), Value((-52.0)), Value((num(m3_40842) * 134.0)), Value((-58.0)), Value((num(m3_40842) * 144.0)), Value((-46.0)), Value((num(m3_40842) * 138.0)), Value(64.0), Value((num(m3_40842) * 126.0)), Value(74.0), Value((num(m3_40842) * 40.0)), Value(80.0)}), Value(7.0), TX(5343), TX(5465), Value(1.2)}; invoke(t85825, NM(242), SITE(55908), t85826, uint32_t(5)); }); });
(void)({ const Value t85827 = p_40840; ({ const Value t85828[] = {listed({Value((num(m3_40842) * 48.0)), Value((-45.0)), Value((num(m3_40842) * 130.0)), Value((-51.0)), Value((num(m3_40842) * 137.0)), Value((-42.0)), Value((num(m3_40842) * 131.0)), Value(60.0), Value((num(m3_40842) * 121.0)), Value(67.0), Value((num(m3_40842) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t85829 = p_40840; ({ const Value t85830[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5466), TX(5467)}; invoke(t85829, NM(1031), SITE(55909), t85830, uint32_t(6)); }); })}; invoke(t85827, NM(242), SITE(55910), t85828, uint32_t(3)); }); });
}
}
(void)({ const Value t85831 = p_40840; ({ const Value t85832[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t85833 = p_40840; ({ const Value t85834[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4916), TX(4799), TX(4913)}; invoke(t85833, NM(1031), SITE(55911), t85834, uint32_t(7)); }); })}; invoke(t85831, NM(207), SITE(55912), t85832, uint32_t(4)); }); });
(void)({ const Value t85835 = p_40840; ({ const Value t85836[] = {Value(0.0), Value(0.0), Value(96.5), TX(4262)}; invoke(t85835, NM(207), SITE(55913), t85836, uint32_t(4)); }); });
(void)({ const Value t85837 = p_40840; ({ const Value t85838[] = {Value(0.0), Value(0.0), Value(87.0), TX(5468), TX(5469)}; invoke(t85837, NM(650), SITE(55914), t85838, uint32_t(5)); }); });
(void)({ const Value t85839 = p_40840; ({ const Value t85840[] = {S37_40841, get(S37_40841, NM(1067), SITE(55915)), get(S37_40841, NM(252), SITE(55916)), Value(83.0), Value(8.0), TX(5470)}; invoke(t85839, NM(869), SITE(55917), t85840, uint32_t(6)); }); });
(void)({ const Value t85841 = p_40840; ({ const Value t85842[] = {S37_40841, Value(86.0), made(SHAPE(1020), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1341), TX(1341), TX(5471)}), TX(5472)})}; invoke(t85841, NM(2431), SITE(55918), t85842, uint32_t(3)); }); });
(void)({ const Value t85843 = p_40840; ({ const Value t85844[] = {S37_40841, Value(64.0), Value(12.0), TX(252), made(SHAPE(1021), {G.WIDE2_191, TX(5472)})}; invoke(t85843, NM(2432), SITE(55919), t85844, uint32_t(5)); }); });
(void)({ const Value t85845 = p_40840; ({ const Value t85846[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(252), ({ const Value t85847[] = {Value(190.0)}; call(G.clk_168, undefined, t85847, uint32_t(1)); }), ({ const Value t85848[] = {Value(440.0)}; call(G.clk_168, undefined, t85848, uint32_t(1)); })}; invoke(t85845, NM(306), SITE(55920), t85846, uint32_t(7)); }); });
(void)({ const Value t85849 = p_40840; ({ const Value t85850[] = {TX(4792), Value(28.0), Value((-14.0)), Value(8.0), TX(252), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t85849, NM(565), SITE(55921), t85850, uint32_t(6)); }); });
(void)({ const Value t85851 = p_40840; ({ const Value t85852[] = {add(TX(4794), get(S37_40841, NM(2433), SITE(55922))), Value(29.0), Value((-4.5)), Value(7.0), TX(252), made(SHAPE(1062), {TX(5235), Value(700.0), Value(27.0)})}; invoke(t85851, NM(565), SITE(55923), t85852, uint32_t(6)); }); });
(void)({ const Value t85853 = p_40840; ({ const Value t85854[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5473), TX(252), Value(1.2)}; invoke(t85853, NM(242), SITE(55924), t85854, uint32_t(5)); }); });
(void)({ const Value t85855 = p_40840; ({ const Value t85856[] = {TX(3546), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5474)}; invoke(t85855, NM(565), SITE(55925), t85856, uint32_t(5)); }); });
(void)({ const Value t85857 = p_40840; ({ const Value t85858[] = {TX(4755), Value((-118.0)), Value(14.0), Value(7.6), TX(5474)}; invoke(t85857, NM(565), SITE(55926), t85858, uint32_t(5)); }); });
return undefined;
}
// live 6635
Value w6061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41414 = c[0]; Value S37_41415 = c[1]; Value D9_41416 = c[2]; Value v_41417 = c[3]; 
(void)({ const Value t87771[] = {Value(40.0), Value(function(w6062, "", 2, {v_41417, S37_41415, p_41414, self}, 2))}; call(G.rowOf_198, undefined, t87771, uint32_t(2)); });
if (truthy(get(v_41417, NM(171), SITE(57124)))) {
{
(void)({ const double t87772 = 0.12; set(get(p_41414, NM(0), SITE(57125)), NM(151), Value(t87772), SITE(57126)); t87772; });
(void)({ const Value t87773 = p_41414; ({ const Value t87774[] = {get(v_41417, NM(867), SITE(57127)), Value(1.5), Value(47.5), Value(44.0), TX(5839), Value(0.0), made(SHAPE(1090), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t87773, NM(2438), SITE(57128), t87774, uint32_t(7)); }); });
(void)({ const double t87775 = 1.0; set(get(p_41414, NM(0), SITE(57129)), NM(151), Value(t87775), SITE(57130)); t87775; });
}
}
(void)({ const Value t87776 = p_41414; ({ const Value t87777[] = {get(v_41417, NM(867), SITE(57131)), Value(0.0), Value(46.0), Value(42.0), TX(5843), TX(5844), made(SHAPE(1025), {Value(3.0), Value(94.0)})}; invoke(t87776, NM(2438), SITE(57132), t87777, uint32_t(7)); }); });
(void)({ const Value t87778 = p_41414; ({ const Value t87779[] = {get(v_41417, NM(2439), SITE(57133)), Value(72.0), Value(60.0), Value(9.6), TX(5840), made(SHAPE(1024), {Value(34.0)})}; invoke(t87778, NM(60), SITE(57134), t87779, uint32_t(6)); }); });
(void)({ const Value t87780 = p_41414; ({ const Value t87781[] = {get(v_41417, NM(57), SITE(57135)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t87782 = v_41417; ({ const Value t87783[] = {TX(5843), TX(5845)}; invoke(t87782, NM(196), SITE(57136), t87783, uint32_t(2)); }); }), TX(5844), made(SHAPE(1024), {Value(28.0)})}; invoke(t87780, NM(2438), SITE(57137), t87781, uint32_t(7)); }); });
return undefined;
}
// pos 6822
Value w6083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41498 = c[0]; Value r_41499 = c[1]; 
return listed({({ const Value t88047 = self; ({ const Value t88048[] = {({ const Value t88049[] = {Value((num(r_41499) / num(get(S37_41498, NM(252), SITE(57310)))))}; call(G.clamp3_167, undefined, t88049, uint32_t(1)); })}; invoke(t88047, NM(76), SITE(57311), t88048, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// lights 7215
Value w6118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41706 = c[0]; Value L2_41707 = c[1]; Value kind3_41708 = c[2]; Value D9_41709 = c[3]; Value f3_41710 = c[4]; Value now3_41711 = c[5]; Value flash4_41712 = c[6]; Value on13_41713 = c[7]; 
double W6_41714 = Jmin(((num(get(L2_41707, NM(314), SITE(57858))) * 2.0) - 112.0), 230.0); Value y_41715 = add(get(L2_41707, NM(38), SITE(57859)), Value(7.0));
if (!truthy(on13_41713)) {
{
(void)(f3_41710 = Value(0.0));
(void)(now3_41711 = Value(false));
}
}
if (equal(kind3_41708, TX(1318))) {
{
(void)({ Value t88653 = get(L2_41707, NM(1027), SITE(57860)); f6119(t88653, 5.6, TX(4757), ({ const Value t88652 = ({ const Value t88651 = now3_41711; !truthy(t88651) ? t88651 : flash4_41712; }); truthy(t88652) ? t88652 : Value(less(f3_41710, Value(1.0), 3)); }), x_41706, y_41715); });
return undefined;
}
}
if (equal(kind3_41708, TX(1823))) {
{
const Value t88655 = listOf(({ const Value t88654 = get(D9_41709, NM(26), SITE(57861)); truthy(t88654) ? t88654 : listed({TX(4757), Value(5.0)}); })); Value c2_41725 = element(t88655, 0.0); Value n4_41726 = element(t88655, 1.0); double g2_41727 = Jmin(22.0, (W6_41714 / num(n4_41726)));
{ double i_41728 = 0.0;
for (; less(Value(i_41728), n4_41726, 0); (i_41728 = (i_41728 + 1.0))) {
(void)({ Value t88660 = ({ Value t88658 = get(L2_41707, NM(1027), SITE(57862)); add(t88658, Value((({ double t88657 = i_41728; (t88657 - ((num(n4_41726) - 1.0) / 2.0)); }) * g2_41727))); }); f6119(t88660, 4.0, c2_41725, (truthy(now3_41711) ? flash4_41712 : Value(({ Value t88659 = f3_41710; less(t88659, Value(((i_41728 + 0.5) / num(n4_41726))), 1); }))), x_41706, y_41715); });
} }
return undefined;
}
}
if (equal(kind3_41708, TX(4603))) {
{
double n4_41729 = 13.0; double g2_41730 = Jmin(14.0, (W6_41714 / n4_41729));
{ double i_41731 = 0.0;
for (; (i_41731 < n4_41729); (i_41731 = (i_41731 + 1.0))) {
{
double e_41732 = (({ double t88662 = i_41731; Jmin(t88662, ((n4_41729 - 1.0) - i_41731)); }) / 6.0);
(void)({ Value t88664 = ({ Value t88663 = get(L2_41707, NM(1027), SITE(57863)); add(t88663, Value(((i_41731 - 6.0) * g2_41730))); }); Value t88665 = (truthy(now3_41711) ? TX(5947) : ((e_41732 < 0.34) ? TX(5490) : ((e_41732 < 0.67) ? TX(5948) : TX(4757)))); f6119(t88664, 3.4, t88665, (truthy(now3_41711) ? flash4_41712 : Value(less(f3_41710, Value(((e_41732 * 0.92) + 0.05)), 1))), x_41706, y_41715); });
}
} }
return undefined;
}
}
double n3_41717 = 15.0; double g_41718 = 3.0; double w_41719 = ((W6_41714 - (g_41718 * (n3_41717 - 1.0))) / n3_41717); double lit6_41720 = Jround((num(f3_41710) * n3_41717));
{ double i_41733 = 0.0;
for (; (i_41733 < n3_41717); (i_41733 = (i_41733 + 1.0))) {
{
(void)({ const Value t88667 = (truthy(now3_41711) ? (truthy(flash4_41712) ? TX(5949) : get(G.C_113, NM(867), SITE(57864))) : ((i_41733 < lit6_41720) ? ((i_41733 < 6.0) ? get(G.C_113, NM(1751), SITE(57865)) : ((i_41733 < 11.0) ? get(G.C_113, NM(58), SITE(57866)) : get(G.C_113, NM(1067), SITE(57867)))) : TX(5950))); set(x_41706, NM(49), t88667, SITE(57868)); t88667; });
(void)({ const Value t88668 = x_41706; ({ const Value t88669[] = {Value(({ double t88670 = (num(get(L2_41707, NM(1027), SITE(57869))) - (W6_41714 / 2.0)); (t88670 + (i_41733 * (w_41719 + g_41718))); })), Value((num(y_41715) - 4.0)), Value(w_41719), Value(8.0)}; invoke(t88668, NM(235), SITE(57870), t88669, uint32_t(4)); }); });
}
} }
return undefined;
}
// glowOf 7272
Value w6121(const Call& c) { Globals& G = *now_; (void)c;     Value w_41739 = c[0]; Value s2_41740 = c[1]; 
Value c2_41741 = ({ const Value t88691 = w_41739; ({ const Value t88692[] = {s2_41740}; invoke(t88691, NM(64), SITE(57884), t88692, uint32_t(1)); }); });
return Value((!truthy(({ Value t88698; t88698 = ({ const Value t88699 = get(c2_41741, NM(65), SITE(57888)); if (t88699.none()) goto L88697; get(t88699, NM(66), SITE(57889)); }); L88697: t88698; })) ? 0.0 : (truthy(({ const Value t88695 = G.LATE3_207; ({ const Value t88696[] = {get(c2_41741, NM(67), SITE(57886))}; invoke(t88695, NM(10), SITE(57887), t88696, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t88694 = ({ Value t88693 = G.MANY2_206; element(t88693, get(c2_41741, NM(67), SITE(57885))); }); !t88694.none() ? t88694 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// townAt 7899
Value w6149(const Call& c) { (void)c;     Value K_41814 = c[0]; Value X_41815 = c[1]; 
return ({ const Value t88804 = get(K_41814, NM(173), SITE(57954)); ({ const Value t88805[] = {Value(function(w6150, "", 1, {X_41815}, 2))}; invoke(t88804, NM(326), SITE(57955), t88805, uint32_t(1)); }); });
}
// run 8410
Value w6158(const Call& c) { (void)c;     Value K_41860 = c[0]; Value way2_41861 = c[1]; Value v_41862 = c[2]; Value ph_41863 = c[3]; Value dir_41864 = c[4]; 
return Value((num(dir_41864) * ({ double t88865 = Jmod(num(add(Value(Jmod(({ double t88864 = (num(get(K_41860, NM(94), SITE(57980))) * num(v_41862)); (t88864 + (num(ph_41863) * num(way2_41861))); }), num(way2_41861))), way2_41861)), num(way2_41861)); (t88865 - (num(way2_41861) / 2.0)); })));
}
// solid 8630
Value w6166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_41903 = c[0]; 
Value r_41904 = undefined; Value g_41905 = undefined;
if (equal(lengthOf(s2_41903, SITE(58014)), Value(7.0))) {
{
(void)(r_41904 = ({ const Value t88916[] = {({ const Value t88917 = s2_41903; ({ const Value t88918[] = {Value(1.0), Value(3.0)}; invoke(t88917, NM(187), SITE(58016), t88918, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(58015)), undefined, t88916, uint32_t(2)); }));
(void)(g_41905 = ({ const Value t88919[] = {({ const Value t88920 = s2_41903; ({ const Value t88921[] = {Value(3.0), Value(5.0)}; invoke(t88920, NM(187), SITE(58018), t88921, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(58017)), undefined, t88919, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_41903, 0.0), TX(1374)) || (num(({ const Value t88922 = s2_41903; ({ const Value t88923[] = {add(({ const Value t88924 = s2_41903; ({ const Value t88925[] = {TX(25)}; invoke(t88924, NM(1000), SITE(58019), t88925, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t88922, NM(187), SITE(58020), t88923, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_41906 = ({ const Value t88928 = ({ const Value t88926 = s2_41903; ({ const Value t88927[] = {Value(5.0)}; invoke(t88926, NM(187), SITE(58021), t88927, uint32_t(1)); }); }); ({ const Value t88929[] = {TX(25)}; invoke(t88928, NM(45), SITE(58022), t88929, uint32_t(1)); }); });
(void)(r_41904 = Value(num(element(q2_41906, 0.0))));
(void)(g_41905 = Value(num(element(q2_41906, 1.0))));
}
}
return Value(({ double t88931 = ({ Value t88930 = r_41904; Jmax(num(t88930), num(g_41905)); }); less(Value(t88931), get(G.S3_281, NM(280), SITE(58023)), 2); }));
}
// whiteship 9513
Value w6237(const Call& c) { Globals& G = *now_; (void)c;     Value K_42210 = c[0]; Value i_42211 = c[1]; Value T4_42212 = c[2]; 
const Value t89563 = T4_42212; needObject(t89563); Value r_42213 = get(t89563, NM(97), SITE(58518)); Value R3_42214 = ({ const Value t89564[] = {K_42210}; call(G.river_337, undefined, t89564, uint32_t(1)); });
if (!truthy(R3_42214)) {
return undefined;
}
double dir_42215 = (less(({ const Value t89565[] = {Value(2.0)}; call(r_42213, undefined, t89565, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_42216 = ({ Value t89568 = get(i_42211, NM(81), SITE(58519)); add(t89568, ({ const Value t89566[] = {K_42210, Value(480.0), Value(4.4), ({ const Value t89567[] = {Value(3.0)}; call(r_42213, undefined, t89567, uint32_t(1)); }), Value(dir_42215)}; call(G.run2_338, undefined, t89566, uint32_t(5)); })); }); Value z_42217 = get(i_42211, NM(74), SITE(58520)); double m3_42218 = ({ Value t89569 = get(K_42210, NM(154), SITE(58521)); (num(t89569) / num(add(z_42217, get(K_42210, NM(249), SITE(58522))))); }); Value X_42219 = ({ const Value t89570 = K_42210; ({ const Value t89571[] = {x_42216, z_42217}; invoke(t89570, NM(260), SITE(58523), t89571, uint32_t(2)); }); });
if ((less(X_42219, Value((num(get(get(K_42210, NM(204), SITE(58524)), NM(0), SITE(58525))) - (60.0 * m3_42218))), 0) || less(X_42219, add(get(K_42210, NM(264), SITE(58526)), Value((60.0 * m3_42218))), 1))) {
return undefined;
}
Value y_42220 = ({ const Value t89572 = K_42210; ({ const Value t89573[] = {get(R3_42214, NM(395), SITE(58527)), z_42217}; invoke(t89572, NM(261), SITE(58528), t89573, uint32_t(2)); }); }); Value P14_42221 = ({ const Value t89574[] = {K_42210, X_42219, y_42220, Value(m3_42218), get(T4_42212, NM(195), SITE(58529)), Value(dir_42215)}; call(G.pen_333, undefined, t89574, uint32_t(6)); }); Value wh_42222 = ({ const Value t89575 = T4_42212; ({ const Value t89576[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t89575, NM(197), SITE(58530), t89576, uint32_t(1)); }); });
(void)({ const double t89577 = 0.9; set(get(K_42210, NM(99), SITE(58531)), NM(135), Value(t89577), SITE(58532)); t89577; });
(void)({ const Value t89578[] = {K_42210, Value((num(X_42219) - ((dir_42215 * 25.0) * m3_42218))), y_42220, Value(m3_42218), Value(dir_42215), Value(22.0)}; call(G.wake_339, undefined, t89578, uint32_t(6)); });
(void)({ const Value t89579 = P14_42221; ({ const Value t89580[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t89581 = T4_42212; ({ const Value t89582[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t89581, NM(197), SITE(58533), t89582, uint32_t(1)); }); })}; invoke(t89579, NM(203), SITE(58534), t89580, uint32_t(2)); }); });
(void)({ const Value t89583 = P14_42221; ({ const Value t89584[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_42222}; invoke(t89583, NM(203), SITE(58535), t89584, uint32_t(2)); }); });
(void)({ const Value t89585 = P14_42221; ({ const Value t89586[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_42222}; invoke(t89585, NM(203), SITE(58536), t89586, uint32_t(2)); }); });
{ double a2_42223 = (-22.6);
for (; (a2_42223 < 16.0); (void)(a2_42223 = (a2_42223 + 2.6))) {
(void)({ const Value t89588 = P14_42221; ({ const Value t89589[] = {Value(a2_42223), Value(2.6), Value(2.0), Value(1.1), ({ const Value t89590[] = {K_42210, Value(0.1)}; call(G.pane_334, undefined, t89590, uint32_t(2)); }), Value(false)}; invoke(t89588, NM(204), SITE(58537), t89589, uint32_t(6)); }); });
} }
{ double a2_42224 = (-20.6);
for (; (a2_42224 < 8.0); (void)(a2_42224 = (a2_42224 + 2.6))) {
(void)({ const Value t89592 = P14_42221; ({ const Value t89593[] = {Value(a2_42224), Value(5.1), Value(2.0), Value(1.1), ({ const Value t89594[] = {K_42210, Value(0.1)}; call(G.pane_334, undefined, t89594, uint32_t(2)); }), Value(false)}; invoke(t89592, NM(204), SITE(58538), t89593, uint32_t(6)); }); });
} }
(void)({ const Value t89595 = P14_42221; ({ const Value t89596[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_42212, NM(195), SITE(58539)), Value(0.7)}; invoke(t89595, NM(205), SITE(58540), t89596, uint32_t(3)); }); });
{ double e_42225 = 0.0;
for (; (e_42225 < 14.0); (e_42225 = (e_42225 + 1.0))) {
if (((less(({ const Value t89598[] = {Value(10.0), Value(e_42225)}; call(r_42213, undefined, t89598, uint32_t(2)); }), Value(0.7), 0) && ({ Value t89600 = get(get(K_42210, NM(190), SITE(58541)), NM(321), SITE(58542)); less(t89600, Value((1.0 - (5.0 * num(({ const Value t89599[] = {Value(12.0), Value(e_42225)}; call(r_42213, undefined, t89599, uint32_t(2)); }))))), 1); })) && ({ Value t89602 = get(get(K_42210, NM(91), SITE(58543)), NM(69), SITE(58544)); less(t89602, Value((0.05 + (0.1 * num(({ const Value t89601[] = {Value(13.0), Value(e_42225)}; call(r_42213, undefined, t89601, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t89608 = get(K_42210, NM(99), SITE(58546)); ({ const Value t89607 = ({ const Value t89603 = T4_42212; ({ const Value t89604[] = {({ Value t89606 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t89606, double(i32((num(({ const Value t89605[] = {Value(11.0), Value(e_42225)}; call(r_42213, undefined, t89605, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t89603, NM(197), SITE(58545), t89604, uint32_t(1)); }); }); set(t89608, NM(49), t89607, SITE(58547)); t89607; }); });
(void)({ const Value t89609 = get(K_42210, NM(99), SITE(58548)); ({ const Value t89610[] = {({ const Value t89611 = P14_42221; ({ const Value t89612[] = {Value(((-20.5) + (e_42225 * 2.1)))}; invoke(t89611, NM(76), SITE(58549), t89612, uint32_t(1)); }); }), ({ const Value t89613 = P14_42221; ({ const Value t89614[] = {Value(8.0)}; invoke(t89613, NM(198), SITE(58550), t89614, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_42218))), Value(Jmax(1.2, (1.1 * m3_42218)))}; invoke(t89609, NM(235), SITE(58551), t89610, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t89615 = P14_42221; ({ const Value t89616[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_42222}; invoke(t89615, NM(204), SITE(58552), t89616, uint32_t(5)); }); });
(void)({ const Value t89617[] = {K_42210, Value((num(X_42219) - (25.0 * m3_42218))), add(X_42219, Value((25.0 * m3_42218))), y_42220, Value((1.4 * m3_42218))}; call(G.mirror2_340, undefined, t89617, uint32_t(5)); });
return undefined;
}
// mat5 10269
Value f6307(Value q2_42651, Value a2_42652, Value css11_42646, Value mixc12_42647, Value K_42644, Value z_42645, Value L2_42648, double dark4_42649) { if (missing(a2_42652)) a2_42652 = Value(1.0); 
return ({ const Value t90667[] = {({ const Value t90668[] = {({ const Value t90669 = K_42644; ({ const Value t90670[] = {z_42645, ({ const Value t90671 = L2_42648; ({ const Value t90672[] = {q2_42651}; invoke(t90671, NM(229), SITE(59195), t90672, uint32_t(1)); }); })}; invoke(t90669, NM(248), SITE(59196), t90670, uint32_t(2)); }); }), get(L2_42648, NM(62), SITE(59197)), Value(dark4_42649)}; call(mixc12_42647, undefined, t90668, uint32_t(3)); }), a2_42652}; call(css11_42646, undefined, t90667, uint32_t(2)); });
}
Value w6307(const Call& c) { (void)c; const Value css11_42646 = c.fn->held_()[0]; const Value mixc12_42647 = c.fn->held_()[1]; const Value K_42644 = c.fn->held_()[2]; const Value z_42645 = c.fn->held_()[3]; const Value L2_42648 = c.fn->held_()[4]; const double dark4_42649 = num(c.fn->held_()[5]); return Value(f6307(c[0], c[1], css11_42646, mixc12_42647, K_42644, z_42645, L2_42648, dark4_42649)); }
// function 11271
Value w6382(const Call& c) { (void)c;   const Value c2_43083 = c.fn->held_()[0]; const Value X_43085 = c.fn->held_()[1]; const Value m3_43084 = c.fn->held_()[2]; const Value y_43086 = c.fn->held_()[3];  const Value t91774 = listOf(c[0]); Value a2_43092 = element(t91774, 0.0); Value b_43093 = element(t91774, 1.0); Value e_43094 = c[1]; 
return ({ const Value t91775 = c2_43083; const Value t91776 = element(t91775, (truthy(e_43094) ? TX(87) : TX(88))); ({ const Value t91777[] = {add(X_43085, Value((num(a2_43092) * num(m3_43084)))), Value((num(y_43086) - (num(b_43093) * num(m3_43084))))}; call(t91776, t91775, t91777, uint32_t(2)); }); });
}
// needle 13515
Value w6523(const Call& c) { Globals& G = *now_; (void)c;     Value K_44234 = c[0]; Value i_44235 = c[1]; Value T4_44236 = c[2]; 
double g_44237 = Jmax(1.3, (0.9 / num(get(T4_44236, NM(191), SITE(62382))))); Value P14_44238 = f89(K_44234, T4_44236, made(SHAPE(1143), {Value(g_44237)})); Value rock2_44239 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_44240 = 5.0;
{ double e_44241 = 0.0;
for (; (e_44241 < n3_44240); (e_44241 = (e_44241 + 1.0))) {
{
double a2_44242 = ({ double t95296 = ((e_44241 - 2.0) * 27.0); (t95296 + (12.0 * num(({ const Value t95294 = T4_44236; ({ const Value t95295[] = {Value(1.0), Value(e_44241)}; invoke(t95294, NM(97), SITE(62383), t95295, uint32_t(2)); }); })))); }); double h4_44243 = (40.0 + ({ double t95299 = (42.0 * num(({ const Value t95297 = T4_44236; ({ const Value t95298[] = {Value(2.0), Value(e_44241)}; invoke(t95297, NM(97), SITE(62384), t95298, uint32_t(2)); }); }))); (t95299 * std::sin((((e_44241 + 0.7) / 5.4) * M_PI))); })); double w_44244 = (11.0 + (9.0 * num(({ const Value t95300 = T4_44236; ({ const Value t95301[] = {Value(3.0), Value(e_44241)}; invoke(t95300, NM(97), SITE(62385), t95301, uint32_t(2)); }); })))); Value l_44245 = listed({listed({Value((a2_44242 - (w_44244 * 0.8))), Value((-8.0))})});
{ double q2_44246 = 0.0;
for (; (q2_44246 <= 8.0); (q2_44246 = (q2_44246 + 1.0))) {
(void)({ const Value t95303 = l_44245; ({ const Value t95304[] = {listed({Value((a2_44242 - (w_44244 * ({ double t95307 = (0.5 - (0.16 * (q2_44246 / 8.0))); (t95307 + (0.12 * num(({ const Value t95305 = T4_44236; ({ const Value t95306[] = {Value((20.0 + q2_44246)), Value(e_44241)}; invoke(t95305, NM(97), SITE(62386), t95306, uint32_t(2)); }); })))); })))), Value(((h4_44243 * q2_44246) / 8.0))})}; invoke(t95303, NM(5), SITE(62387), t95304, uint32_t(1)); }); });
} }
{ double q2_44247 = 8.0;
for (; (q2_44247 >= 0.0); (q2_44247 = (q2_44247 - 1.0))) {
(void)({ const Value t95309 = l_44245; ({ const Value t95310[] = {listed({Value((a2_44242 + (w_44244 * ({ double t95313 = (0.46 - (0.12 * (q2_44247 / 8.0))); (t95313 + (0.14 * num(({ const Value t95311 = T4_44236; ({ const Value t95312[] = {Value((30.0 + q2_44247)), Value(e_44241)}; invoke(t95311, NM(97), SITE(62388), t95312, uint32_t(2)); }); })))); })))), Value(((h4_44243 * q2_44247) / 8.0))})}; invoke(t95309, NM(5), SITE(62389), t95310, uint32_t(1)); }); });
} }
(void)({ const Value t95314 = l_44245; ({ const Value t95315[] = {listed({Value((a2_44242 + (w_44244 * 0.8))), Value((-8.0))})}; invoke(t95314, NM(5), SITE(62390), t95315, uint32_t(1)); }); });
(void)({ const Value t95316 = P14_44238; ({ const Value t95317[] = {l_44245, rock2_44239}; invoke(t95316, NM(203), SITE(62391), t95317, uint32_t(2)); }); });
(void)({ const Value t95318 = P14_44238; ({ const Value t95319[] = {({ const Value t95322 = ({ const Value t95320 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t95321[] = {Value(function(w6524, "", 1, {Value(a2_44242), Value(w_44244), Value(h4_44243)}, 2))}; invoke(t95320, NM(41), SITE(62392), t95321, uint32_t(1)); }); }); ({ const Value t95323[] = {listed({listed({listed({Value((a2_44242 + (w_44244 * 0.08))), Value((h4_44243 * 0.95))}), listed({Value((a2_44242 + (w_44244 * 0.14))), Value((h4_44243 * 0.1))})})})}; invoke(t95322, NM(360), SITE(62393), t95323, uint32_t(1)); }); }), ({ const Value t95324 = K_44234; ({ const Value t95325[] = {G.BLACK2_263, Value(0.28)}; invoke(t95324, NM(188), SITE(62394), t95325, uint32_t(2)); }); }), Value(0.8)}; invoke(t95318, NM(205), SITE(62395), t95319, uint32_t(3)); }); });
(void)({ const Value t95326 = P14_44238; ({ const Value t95327[] = {listed({listed({Value((a2_44242 + (w_44244 * 0.12))), Value(h4_44243)}), listed({Value((a2_44242 + (w_44244 * 0.4))), Value(h4_44243)}), listed({Value((a2_44242 + (w_44244 * 0.5))), Value(0.0)}), listed({Value((a2_44242 + (w_44244 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t95326, NM(210), SITE(62396), t95327, uint32_t(2)); }); });
if (((less(get(get(K_44234, NM(190), SITE(62397)), NM(321), SITE(62398)), Value(0.0), 1) && less(get(get(K_44234, NM(91), SITE(62399)), NM(69), SITE(62400)), Value(0.05), 0)) && (e_44241 < 2.0))) {
{
double u_44249 = (0.3 + (0.5 * std::fabs(std::sin(({ double t95328 = (num(get(K_44234, NM(94), SITE(62401))) * 0.008); (t95328 + e_44241); }))))); double y_44250 = (h4_44243 * u_44249);
(void)({ const Value t95329 = P14_44238; ({ const Value t95330[] = {listed({listed({listed({Value((a2_44242 - (w_44244 * 0.2))), Value(h4_44243)}), listed({Value((a2_44242 - (w_44244 * 0.3))), Value(y_44250)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t95329, NM(205), SITE(62402), t95330, uint32_t(3)); }); });
(void)({ const Value t95331 = P14_44238; ({ const Value t95332[] = {Value((a2_44242 - (w_44244 * 0.34))), Value(y_44250), Value(1.0), Value(1.7), ({ Value t95333 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t95333, e_44241); }), Value(false)}; invoke(t95331, NM(204), SITE(62403), t95332, uint32_t(6)); }); });
(void)({ const Value t95334 = P14_44238; ({ const Value t95335[] = {Value((a2_44242 - (w_44244 * 0.3))), Value(h4_44243), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t95334, NM(204), SITE(62404), t95335, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t95336[] = {K_44234, P14_44238, Value(104.0), Value(15.0), get(i_44235, NM(72), SITE(62405))}; call(G.skirt_435, undefined, t95336, uint32_t(5)); });
return undefined;
}
// function 13894
Value w6546(const Call& c) { Globals& G = *now_; (void)c;     Value K_44435 = c[0]; Value i_44436 = c[1]; Value T4_44437 = c[2]; 
Value g_44438 = ({ const Value t95982 = K_44435; ({ const Value t95983[] = {Value(0.5), get(T4_44437, NM(191), SITE(62803))}; invoke(t95982, NM(349), SITE(62804), t95983, uint32_t(2)); }); }); double m3_44439 = (num(get(T4_44437, NM(191), SITE(62805))) * num(g_44438)); double n3_44440 = (9.0 + double(i32((num(({ const Value t95984 = T4_44437; ({ const Value t95985[] = {Value(1.0)}; invoke(t95984, NM(97), SITE(62806), t95985, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_44441 = ({ const Value t95986[] = {K_44435, i_44436}; call(G.regionAt_440, undefined, t95986, uint32_t(2)); }); Value l_44442 = Value(array());
{ double e_44446 = 0.0;
for (; (e_44446 < n3_44440); (e_44446 = (e_44446 + 1.0))) {
{
double back4_44447 = double(i32(e_44446) & i32(1.0)); double a2_44448 = ({ double t95990 = ((e_44446 - (n3_44440 / 2.0)) * 10.5); (t95990 + (4.0 * (num(({ const Value t95988 = T4_44437; ({ const Value t95989[] = {Value(2.0), Value(e_44446)}; invoke(t95988, NM(97), SITE(62807), t95989, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back4_44447) && (a2_44448 > (-14.0))) && (a2_44448 < 24.0))) {
continue;
}
(void)({ const Value t95991 = l_44442; ({ const Value t95992[] = {listed({Value(a2_44448), Value((truthy(back4_44447) ? 3.4 : 0.0)), Value(e_44446)})}; invoke(t95991, NM(5), SITE(62808), t95992, uint32_t(1)); }); });
}
} }
(void)({ const Value t95993 = l_44442; ({ const Value t95994[] = {Value(function(w6547, "", 2, {}, 2))}; invoke(t95993, NM(21), SITE(62809), t95994, uint32_t(1)); }); });
Value P14_44443 = f89(K_44435, T4_44437, made(SHAPE(1143), {g_44438})); Value P1_44444 = f89(K_44435, T4_44437, made(SHAPE(1140), {g_44438, Value(1.6)})); Value house7_44445 = Value(function(w6548, "house7", 1, {K_44435, T4_44437, Value(m3_44439), i_44436}, 2));
(void)({ const Value t95995 = P14_44443; ({ const Value t95996[] = {listed({listed({Value((((-n3_44440) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_44440) * 5.6)), Value(3.6)}), listed({Value((n3_44440 * 5.6)), Value(3.6)}), listed({Value(((n3_44440 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_44437, NM(1106), SITE(62810)), Value(false)}; invoke(t95995, NM(203), SITE(62811), t95996, uint32_t(3)); }); });
(void)({ const Value t95997 = P14_44443; ({ const Value t95998[] = {Value((((-n3_44440) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(70), Value(Jmod(num(get(i_44436, NM(72), SITE(62812))), 5.0))}; invoke(t95997, NM(221), SITE(62813), t95998, uint32_t(5)); }); });
for (Walk t95999(l_44442); t95999.next();) { Value q2_44454 = t95999.now();
if (truthy(element(q2_44454, 1.0))) {
(void)({ const Value t96000[] = {q2_44454}; call(house7_44445, undefined, t96000, uint32_t(1)); });
}
}
{ double e_44455 = 0.0;
for (; (e_44455 < 3.0); (e_44455 = (e_44455 + 1.0))) {
(void)({ const Value t96002 = P14_44443; ({ const Value t96003[] = {Value(({ double t96006 = (((-n3_44440) * 4.0) + ((e_44455 * n3_44440) * 3.7)); (t96006 + (6.0 * num(({ const Value t96004 = T4_44437; ({ const Value t96005[] = {Value(7.0), Value(e_44455)}; invoke(t96004, NM(97), SITE(62814), t96005, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t96007 = T4_44437; ({ const Value t96008[] = {Value(8.0), Value(e_44455)}; invoke(t96007, NM(97), SITE(62815), t96008, uint32_t(2)); }); }))))), TX(70), Value(({ double t96009 = e_44455; (t96009 + Jmod(num(get(i_44436, NM(72), SITE(62816))), 4.0)); }))}; invoke(t96002, NM(221), SITE(62817), t96003, uint32_t(5)); }); });
} }
(void)({ const Value t96010 = P1_44444; ({ const Value t96011[] = {Value((-6.0)), Value(function(w6549, "", 0, {P1_44444, i_44436, type_44441}, 2))}; invoke(t96010, NM(200), SITE(62818), t96011, uint32_t(2)); }); });
for (Walk t96012(l_44442); t96012.next();) { Value q2_44456 = t96012.now();
if (!truthy(element(q2_44456, 1.0))) {
(void)({ const Value t96013[] = {q2_44456}; call(house7_44445, undefined, t96013, uint32_t(1)); });
}
}
(void)({ const Value t96014 = P14_44443; ({ const Value t96015[] = {Value(((n3_44440 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(70), Value(3.0)}; invoke(t96014, NM(221), SITE(62819), t96015, uint32_t(5)); }); });
return undefined;
}
// cyclists 15525
Value w6684(const Call& c) { Globals& G = *now_; (void)c;     Value K_45127 = c[0]; Value q2_45128 = c[1]; Value T4_45129 = c[2]; 
if (((less(get(get(K_45127, NM(190), SITE(63765)), NM(321), SITE(63766)), Value((-3.0)), 0) || less(get(get(K_45127, NM(91), SITE(63767)), NM(69), SITE(63768)), Value(0.3), 1)) || less(get(get(K_45127, NM(91), SITE(63769)), NM(70), SITE(63770)), Value(3.0), 0))) {
return undefined;
}
Value g_45130 = ({ const Value t97547[] = {K_45127, Value(110.0), Value(4.4), Value((num(({ const Value t97548 = T4_45129; ({ const Value t97549[] = {Value(1.0)}; invoke(t97548, NM(97), SITE(63771), t97549, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97547, uint32_t(4)); });
{ double e_45131 = 0.0;
for (; ({ double t97553 = e_45131; (t97553 < (3.0 + double(i32((num(({ const Value t97551 = T4_45129; ({ const Value t97552[] = {Value(2.0)}; invoke(t97551, NM(97), SITE(63772), t97552, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_45131 = (e_45131 + 1.0))) {
(void)({ const Value t97554[] = {K_45127, q2_45128, Value(({ Value t97557 = ({ Value t97555 = get(q2_45128, NM(81), SITE(63773)); add(t97555, get(g_45130, NM(0), SITE(63774))); }); (num(t97557) - (({ Value t97556 = get(g_45130, NM(85), SITE(63775)); (num(t97556) * e_45131); }) * 3.4)); })), get(g_45130, NM(85), SITE(63776)), ({ Value t97558 = get(g_45130, NM(1204), SITE(63777)); add(t97558, Value(e_45131)); }), Value(({ double t97559 = e_45131; (t97559 + double(i32(num(get(q2_45128, NM(78), SITE(63778)))) & i32(3.0))); }))}; call(G.cyc_499, undefined, t97554, uint32_t(6)); });
} }
return undefined;
}
// pickers 15532
Value w6685(const Call& c) { Globals& G = *now_; (void)c;     Value K_45132 = c[0]; Value q2_45133 = c[1]; Value T4_45134 = c[2]; 
Value P14_45135 = f89(K_45132, T4_45134, undefined); Value doy_45136 = ({ const Value t97560[] = {K_45132}; call(G.doyOf_270, undefined, t97560, uint32_t(1)); }); bool on13_45137 = (less(doy_45136, Value(236.0), 1) && less(doy_45136, Value(300.0), 0));
{ double e_45138 = 0.0;
for (; (e_45138 < 3.0); (e_45138 = (e_45138 + 1.0))) {
{
(void)({ const Value t97562 = P14_45135; ({ const Value t97563[] = {Value((3.0 + (e_45138 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t97562, NM(204), SITE(63779), t97563, uint32_t(5)); }); });
if (on13_45137) {
(void)({ const Value t97564[] = {({ Obj* t97565 = object(2); copyInto(t97565, P14_45135); t97565->put(NM(207), Value(function(w6686, "disc", 5, {P14_45135}, 2))); Value{t97565}; }), Value((3.1 + (e_45138 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_505, undefined, t97564, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t97566[] = {K_45132}; call(G.out_496, undefined, t97566, uint32_t(1)); }))) {
return undefined;
}
if (on13_45137) {
{
for (Walk t97567(listed({Value((-3.0)), Value(0.0)})); t97567.next();) { Value a2_45144 = t97567.now();
(void)({ const Value t97568 = P14_45135; ({ const Value t97569[] = {listed({listed({listed({a2_45144, Value(0.0)}), listed({add(a2_45144, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_45144, Value(1.4)), Value(0.0)}), listed({add(a2_45144, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_45144, Value(0.2)), Value(1.0)}), listed({add(a2_45144, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_45144, Value(0.45)), Value(2.0)}), listed({add(a2_45144, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t97568, NM(205), SITE(63780), t97569, uint32_t(3)); }); });
}
(void)({ const Value t97570[] = {K_45132, q2_45133, Value(1.4), made(SHAPE(1167), {TX(608), TX(60), Value(1.0)})}; call(G.one2_498, undefined, t97570, uint32_t(4)); });
(void)({ const Value t97571[] = {K_45132, q2_45133, Value((-1.4)), made(SHAPE(1164), {TX(940), Value((-1.0)), Value(2.0), TX(6089)}), Value(1.0)}; call(G.one2_498, undefined, t97571, uint32_t(5)); });
(void)({ const Value t97572[] = {K_45132, q2_45133, Value(2.6), made(SHAPE(2), {TX(608), Value(1.0)}), Value(2.0)}; call(G.one2_498, undefined, t97572, uint32_t(5)); });
}
} else {
{
(void)({ const Value t97573[] = {K_45132, q2_45133, Value(0.0), made(SHAPE(1167), {TX(608), TX(915), Value(1.0)})}; call(G.one2_498, undefined, t97573, uint32_t(4)); });
}
}
(void)({ const Value t97574 = K_45132; ({ const Value t97575[] = {made(SHAPE(415), {TX(1653), add(get(q2_45133, NM(81), SITE(63781)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6090), Value(0.0), Value(1.0), Value(true)}), get(q2_45133, NM(74), SITE(63782)), get(T4_45134, NM(1407), SITE(63783))}; invoke(t97574, NM(1442), SITE(63784), t97575, uint32_t(3)); }); });
return undefined;
}
// P2 17644
Value w6775(const Call& c) { Globals& G = *now_; (void)c;     Value t_45597 = c[0]; 
return (G.DOM_562 ? ({ const Value t98722[] = {t_45597}; construct(global(NM(342), SITE(64464)), t98722, uint32_t(1)); }) : t_45597);
}
// isCar 17729
Value w6792(const Call& c) { Globals& G = *now_; (void)c;     Value k_45626 = c[0]; 
return Value((isIn(k_45626, G.CARS_574) || isIn(k_45626, G.JOINT_577)));
}
// function 18542
Value w6831(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_45776 = c[0]; 
return ({ const Value t99212 = self; ({ const Value t99213[] = {q2_45776, Value(G.TAP_598), TX(6149)}; invoke(t99212, NM(2495), SITE(64901), t99213, uint32_t(3)); }); });
}
// function 18553
Value w6833(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_45775 = truthy(c.fn->held_()[0]); const Value A3_45761 = c.fn->held_()[1];  Value q2_45778 = c[0]; 
return ({ const Value t99215 = self; ({ const Value t99216[] = {q2_45778, (truthy(({ const bool t99220 = truck3_45775; !t99220 ? Value(t99220) : get(A3_45761, NM(465), SITE(64906)); })) ? Value((less(({ const Value t99217 = self; invoke(t99217, NM(1274), SITE(64903), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_600 : G.DOUBLE_601)) : ({ const Value t99218[] = {get(A3_45761, NM(2499), SITE(64904)), ({ const Value t99219 = self; invoke(t99219, NM(1274), SITE(64905), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99218, uint32_t(2)); })), TX(6149)}; invoke(t99215, NM(2495), SITE(64907), t99216, uint32_t(3)); }); });
}
// at 18745
Value w6838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45785 = c[0]; 
double k_45786 = std::floor((num(s2_45785) / G.STEP_617));
Value q2_45787 = ({ const Value t99228 = get(self, NM(191), SITE(64916)); ({ const Value t99229[] = {Value(k_45786)}; invoke(t99228, NM(147), SITE(64917), t99229, uint32_t(1)); }); });
if (!truthy(q2_45787)) {
{
if (less(get(get(self, NM(191), SITE(64918)), NM(148), SITE(64919)), Value(1500.0), 1)) {
for (Walk t99230(({ const Value t99231 = get(self, NM(191), SITE(64920)); invoke(t99231, NM(415), SITE(64921), nullptr, uint32_t(0)); })); t99230.next();) { Value n3_45790 = t99230.now();
{
(void)({ const Value t99232 = get(self, NM(191), SITE(64922)); ({ const Value t99233[] = {n3_45790}; invoke(t99232, NM(471), SITE(64923), t99233, uint32_t(1)); }); });
if (less(get(get(self, NM(191), SITE(64924)), NM(148), SITE(64925)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_45788 = ({ const Value t99234 = get(self, NM(32), SITE(64926)); ({ const Value t99235[] = {Value(((k_45786 + 0.5) * G.STEP_617)), Value(0.0)}; invoke(t99234, NM(6), SITE(64927), t99235, uint32_t(2)); }); }); Value c2_45789 = ({ const Value t99236 = get(self, NM(32), SITE(64928)); ({ const Value t99237[] = {Value(((k_45786 + 0.5) * G.STEP_617))}; invoke(t99236, NM(87), SITE(64929), t99237, uint32_t(1)); }); });
(void)(q2_45787 = made(SHAPE(1187), {Value(std::floor(num(add(get(c2_45789, NM(86), SITE(64930)), Value(0.02))))), Value(std::floor(num(add(get(c2_45789, NM(191), SITE(64931)), Value(0.02))))), ({ const Value t99238 = get(self, NM(32), SITE(64932)); ({ const Value t99239[] = {Value(((k_45786 + 0.5) * G.STEP_617))}; invoke(t99238, NM(376), SITE(64933), t99239, uint32_t(1)); }); }), get(p_45788, NM(443), SITE(64934)), get(p_45788, NM(385), SITE(64935)), Value(equal(get(p_45788, NM(385), SITE(64936)), TX(161))), get(p_45788, NM(348), SITE(64937)), get(p_45788, NM(66), SITE(64938)), get(p_45788, NM(427), SITE(64939)), get(p_45788, NM(364), SITE(64940)), Value(std::fabs(num(get(p_45788, NM(456), SITE(64941))))), Value(k_45786), Value(false)}));
(void)({ const Value t99240 = get(self, NM(191), SITE(64942)); ({ const Value t99241[] = {Value(k_45786), q2_45787}; invoke(t99240, NM(150), SITE(64943), t99241, uint32_t(2)); }); });
}
}
return q2_45787;
}
// function 19033
Value w6869(const Call& c) { (void)c;   const Value s2_45912 = c.fn->held_()[0];  Value o_45936 = c[0]; 
return Value(({ Value t99686 = get(o_45936, NM(81), SITE(65410)); less(t99686, add(s2_45912, Value(200.0)), 1); }));
}
// function 19062
Value w6872(const Call& c) { (void)c;   Box* x_45947 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_45953 = c[0]; 
return ({ const Value t99724 = ({ const Value t99721 = ({ const Value t99718 = listed({TX(17), TX(41), TX(42), TX(162), TX(160), TX(18), TX(163), TX(97)}); ({ const Value t99719[] = {get(i_45953, NM(9), SITE(65437))}; invoke(t99718, NM(241), SITE(65438), t99719, uint32_t(1)); }); }); !truthy(t99721) ? t99721 : Value(({ Value t99720 = get(i_45953, NM(81), SITE(65439)); less(t99720, add(x_45947->v, Value(330.0)), 0); })); }); !truthy(t99724) ? t99724 : Value(({ Value t99723 = ({ const Value t99722 = get(i_45953, NM(82), SITE(65440)); !t99722.none() ? t99722 : get(i_45953, NM(81), SITE(65441)); }); less(t99723, Value((num(x_45947->v) - 330.0)), 1); })); });
}
// function 19790
Value w6950(const Call& c) { (void)c;   const Value z0_46365 = c.fn->held_()[0]; const Value to_46368 = c.fn->held_()[1]; const Value h4_46364 = c.fn->held_()[2];  Value e_46371 = c[0]; 
return Value((({ Value t100699 = get(e_46371, NM(169), SITE(66454)); less(t100699, Value((Jmin(num(z0_46365), num(to_46368)) - num(h4_46364))), 1); }) && ({ Value t100700 = get(e_46371, NM(100), SITE(66455)); less(t100700, add(Value(Jmax(num(z0_46365), num(to_46368))), h4_46364), 0); })));
}
// mix3 21624
Value w7043(const Call& c) { (void)c;     Value a2_47050 = c[0]; Value b_47051 = c[1]; Value u_47052 = c[2]; 
return add(a2_47050, Value(((num(b_47051) - num(a2_47050)) * num(u_47052))));
}
// ride 21823
Value w7154(const Call& c) { Globals& G = *now_; (void)c;     Value t_47194 = c[0]; 
return made(SHAPE(1267), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t103167[] = {Value((num(t_47194) * 5.0))}; call(G.cos2_669, undefined, t103167, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t103168[] = {Value((num(t_47194) * 5.0))}; call(G.sin2_668, undefined, t103168, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t103169[] = {Value((num(t_47194) * 5.0))}; call(G.cos2_669, undefined, t103169, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t103170[] = {Value((num(t_47194) * 5.0))}; call(G.sin2_668, undefined, t103170, uint32_t(1)); })))))})})});
}
// pray 21832
Value w7157(const Call& c) { Globals& G = *now_; (void)c;     Value t_47199 = c[0]; 
return made(SHAPE(1270), {Value(0.3), Value((0.9 * num(({ const Value t103177[] = {t_47199, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_679, undefined, t103177, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// monkey 25315
Value w7212(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47424 = c[0]; Value x_47425 = c[1]; Value y_47426 = c[2]; Value m3_47427 = c[3]; Value o_47428 = c[4]; 
return f649(c2_47424, x_47425, y_47426, m3_47427, o_47428, get(G.KINDS3_758, NM(2608), SITE(69259)), 0.0);
}
// bodyOf2 26062
Value w7290(const Call& c) { Globals& G = *now_; (void)c;     Value o_47733 = c[0]; Value mid6_47734 = c[1]; 
return ({ const Value t104140[] = {get(o_47733, NM(81), SITE(69668)), ({ const Value t104141[] = {Value((num(get(o_47733, NM(81), SITE(69669))) - num(mid6_47734))), ({ const Value t104142 = get(o_47733, NM(820), SITE(69670)); !t104142.none() ? t104142 : get(o_47733, NM(818), SITE(69671)); })}; call(G.lat_821, undefined, t104141, uint32_t(2)); }), get(o_47733, NM(11), SITE(69672)), ({ const Value t104143[] = {o_47733}; call(G.width_827, undefined, t104143, uint32_t(1)); }), ({ Value t104147 = ({ const Value t104144 = get(o_47733, NM(819), SITE(69673)); truthy(t104144) ? t104144 : Value(0.0); }); add(t104147, ({ const Value t104145[] = {Value((num(get(o_47733, NM(81), SITE(69674))) - num(mid6_47734))), ({ const Value t104146 = get(o_47733, NM(820), SITE(69675)); !t104146.none() ? t104146 : get(o_47733, NM(818), SITE(69676)); })}; call(G.slope_825, undefined, t104145, uint32_t(2)); })); })}; call(G.box3_828, undefined, t104140, uint32_t(5)); });
}
// at11 26086
Value f7294(Value l_47760, Value q3_47750, double mid6_47743, Value T4_47749, double far6_47751) { Globals& G = *now_; 
return f685(q3_47750, element(G.YARD_816, l_47760), Value(mid6_47743), T4_47749, Value(far6_47751), MISSING, undefined, undefined, undefined);
}
// function 27132
Value w7373(const Call& c) { (void)c;   const Value but_47993 = c.fn->held_()[0]; const Value lane3_47990 = c.fn->held_()[1];  Value g_48002 = c[0]; 
return Value(((!equal(g_48002, but_47993) && equal(get(g_48002, NM(493), SITE(70489)), lane3_47990)) && !truthy(get(g_48002, NM(896), SITE(70490)))));
}
// door 29151
Value w7452(const Call& c) { (void)c;     Value S37_48286 = c[0]; 
return ({ const Value t106293 = get(get(S37_48286, NM(897), SITE(71543)), NM(826), SITE(71544)); !t106293.none() ? t106293 : get(S37_48286, NM(0), SITE(71545)); });
}
// function 32093
Value w7494(const Call& c) { (void)c;   const Value q2_48404 = c.fn->held_()[0];   
return get(q2_48404, NM(825), SITE(71997));
}
// function 32218
static Sleeper g7503(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48432 = c[0]; 
Value s2_48433 = ({ const Value t107100 = S37_48432; ({ const Value t107101[] = {TX(35), TX(32)}; invoke(t107100, NM(887), SITE(72143), t107101, uint32_t(2)); }); }); Value a2_48434 = ({ const Value t107102 = S37_48432; ({ const Value t107103[] = {({ const Value t107104 = S37_48432; ({ const Value t107105[] = {TX(653), TX(867), TX(16)}; invoke(t107104, NM(887), SITE(72144), t107105, uint32_t(3)); }); }), s2_48433}; invoke(t107102, NM(888), SITE(72145), t107103, uint32_t(2)); }); }); Value b_48435 = ({ const Value t107106 = S37_48432; ({ const Value t107107[] = {TX(1209), get(a2_48434, NM(0), SITE(72146)), add(get(S37_48432, NM(74), SITE(72147)), Value(0.08)), made(SHAPE(245), {({ const Value t107108 = S37_48432; ({ const Value t107109[] = {TX(412), TX(921), TX(68), TX(816)}; invoke(t107108, NM(887), SITE(72148), t107109, uint32_t(4)); }); }), ({ const Value t107110 = S37_48432; ({ const Value t107111[] = {Value(0.4)}; invoke(t107110, NM(571), SITE(72149), t107111, uint32_t(1)); }); })})}; invoke(t107106, NM(895), SITE(72150), t107107, uint32_t(4)); }); });
(void)({ const double t107112 = 4.0; set(a2_48434, NM(115), Value(t107112), SITE(72151)); t107112; });
(void)({ const Value t107115 = ({ const Value t107113 = S37_48432; ({ const Value t107114[] = {TX(68), TX(412)}; invoke(t107113, NM(887), SITE(72152), t107114, uint32_t(2)); }); }); set(a2_48434, NM(116), t107115, SITE(72153)); t107115; });
(void)({ const double t107116 = 1.0; set(a2_48434, NM(113), Value(t107116), SITE(72154)); t107116; });
Value roll4_48436 = Value(function(w7504, "roll4", 2, {a2_48434, b_48435, S37_48432}, 0));
if (truthy(({ const Value t107117 = S37_48432; ({ const Value t107118[] = {Value(0.3)}; invoke(t107117, NM(571), SITE(72155), t107118, uint32_t(1)); }); }))) {
(void)({ const Value t107119 = S37_48432; ({ const Value t107120[] = {TX(930), Value((-20.0)), a2_48434}; invoke(t107119, NM(870), SITE(72156), t107120, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107121[] = {get(S37_48432, NM(0), SITE(72157))}; call(roll4_48436, undefined, t107121, uint32_t(1)); })});
(void)({ const double t107122 = 0.0; set(a2_48434, NM(433), Value(t107122), SITE(72158)); t107122; });
(void)(co_await Each{({ const Value t107123 = a2_48434; ({ const Value t107124[] = {TX(47), Value(1.0)}; invoke(t107123, NM(890), SITE(72159), t107124, uint32_t(2)); }); })});
(void)({ const Value t107125 = a2_48434; const Value t107127 = get(t107125, NM(0), SITE(72160)); const Value t107128 = add(t107127, Value(0.5)); set(t107125, NM(0), t107128, SITE(72161)); t107128; });
(void)(co_await Each{({ const Value t107129 = a2_48434; ({ const Value t107130[] = {TX(655), ({ const Value t107131 = S37_48432; ({ const Value t107132[] = {Value(6.0), Value(10.0)}; invoke(t107131, NM(86), SITE(72162), t107132, uint32_t(2)); }); }), made(SHAPE(92), {TX(795)})}; invoke(t107129, NM(890), SITE(72163), t107130, uint32_t(3)); }); })});
if (truthy(({ const Value t107133 = S37_48432; ({ const Value t107134[] = {Value(0.4)}; invoke(t107133, NM(571), SITE(72164), t107134, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107135 = a2_48434; ({ const Value t107136[] = {TX(1096), ({ const Value t107137 = S37_48432; ({ const Value t107138[] = {Value(5.0), Value(12.0)}; invoke(t107137, NM(86), SITE(72165), t107138, uint32_t(2)); }); }), made(SHAPE(198), {TX(1107), Value((-1.0))})}; invoke(t107135, NM(890), SITE(72166), t107136, uint32_t(3)); }); })});
(void)({ const Value t107139 = S37_48432; ({ const Value t107140[] = {TX(1958), Value((-26.0)), a2_48434}; invoke(t107139, NM(870), SITE(72167), t107140, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t107141 = S37_48432; ({ const Value t107142[] = {Value(0.3)}; invoke(t107141, NM(571), SITE(72168), t107142, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t107143 = a2_48434; ({ const Value t107144[] = {TX(656), Value(7.0), made(SHAPE(92), {TX(1017)})}; invoke(t107143, NM(890), SITE(72169), t107144, uint32_t(3)); }); })});
}
(void)({ const Value t107145 = get(b_48435, NM(0), SITE(72170)); set(a2_48434, NM(0), t107145, SITE(72171)); t107145; });
(void)(co_await Each{({ const Value t107146[] = {(equal(s2_48433, TX(35)) ? add(element(get(S37_48432, NM(288), SITE(72172)), 1.0), Value(3.0)) : Value((num(element(get(S37_48432, NM(288), SITE(72173)), 0.0)) - 3.0)))}; call(roll4_48436, undefined, t107146, uint32_t(1)); })});
co_return undefined;
}
Value w7503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32261
static Sleeper g7506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48442 = c.fn->held_()[0]; const Value b_48443 = c.fn->held_()[1];  
while (!truthy(get(a2_48442, NM(896), SITE(72209)))) {
{
(void)({ const Value t107189 = ({ Value t107188 = get(a2_48442, NM(0), SITE(72210)); add(t107188, Value((num(get(a2_48442, NM(85), SITE(72211))) * 0.6))); }); set(b_48443, NM(0), t107189, SITE(72212)); t107189; });
(void)({ const Value t107190 = get(a2_48442, NM(85), SITE(72213)); set(b_48443, NM(85), t107190, SITE(72214)); t107190; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t107191 = true; set(b_48443, NM(896), Value(t107191), SITE(72215)); t107191; });
co_return undefined;
}
Value w7506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 34037
Value w7632(const Call& c) { (void)c;   const Value g_48836 = c.fn->held_()[0];   
return Value(f7630(g_48836));
}
// block 34474
Value w7709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49071 = c[0]; Value z_49072 = c[1]; Value x02_49073 = c[2]; Value z0_49074 = c[3]; 
Value P14_49075 = get(get(self, NM(897), SITE(74431)), NM(81), SITE(74432));
for (Walk t109914(get(get(self, NM(1370), SITE(74433)), NM(156), SITE(74434))); t109914.next();) { Value g_49080 = t109914.now();
{
Value l_49081 = ({ const Value t109921 = ({ Value t109916; t109916 = ({ const Value t109917 = get(g_49080, NM(335), SITE(74435)); if (t109917.none()) goto L109915; get(t109917, NM(156), SITE(74436)); }); L109915: t109916; }); truthy(t109921) ? t109921 : ({ Value t109919; t109919 = ({ const Value t109920 = get(g_49080, NM(2539), SITE(74437)); if (t109920.none()) goto L109918; get(t109920, NM(156), SITE(74438)); }); L109918: t109919; }); });
if (truthy(l_49081)) {
{

if (truthy(({ const Value t109922 = f7711(x_49071, z_49072, l_49081, P14_49075); !truthy(t109922) ? t109922 : Value(!truthy(f7711(x02_49073, z0_49074, l_49081, P14_49075))); }))) {
return g_49080;
}
}
}
}
}
for (Walk t109923(get(get(self, NM(1370), SITE(74439)), NM(156), SITE(74440))); t109923.next();) { Value g_49088 = t109923.now();
{
Value b_49089 = get(g_49088, NM(204), SITE(74441));
if ((!truthy(b_49089) || (less(({ const Value t109924[] = {get(g_49088, NM(141), SITE(74442))}; call(G.abs7_975, undefined, t109924, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_49088, NM(819), SITE(74443)))))) {
continue;
}
Value n3_49091 = f7713(x_49071, z_49072, P14_49075, b_49089);
if ((less(n3_49091, Value(0.3), 0) && less(n3_49091, Value((num(f7713(x02_49073, z0_49074, P14_49075, b_49089)) - 0.0001)), 0))) {
return g_49088;
}
}
}
for (Walk t109925(get(get(self, NM(1370), SITE(74444)), NM(156), SITE(74445))); t109925.next();) { Value g_49096 = t109925.now();
if (truthy(({ const Value t109936 = f7710(g_49096, x_49071, z_49072, P14_49075); !truthy(t109936) ? t109936 : ({ const bool t109935 = !truthy(f7710(g_49096, x02_49073, z0_49074, P14_49075)); t109935 ? Value(t109935) : ({ const Value t109934 = ({ const Value t109926 = get(g_49096, NM(896), SITE(74446)); truthy(t109926) ? t109926 : Value(less(get(g_49096, NM(93), SITE(74447)), Value(0.0), 0)); }); !truthy(t109934) ? t109934 : Value(({ Value t109933 = ({ const Value t109927[] = {Value(({ Value t109928 = add(x_49071, P14_49075); (num(t109928) - num(get(g_49096, NM(81), SITE(74448)))); })), Value((({ double t109929 = (30.0 - num(z_49072)); (t109929 - num(get(g_49096, NM(820), SITE(74449)))); }) * 2.0))}; call(G.hypot5_976, undefined, t109927, uint32_t(2)); }); less(t109933, ({ const Value t109930[] = {Value(({ Value t109931 = add(x02_49073, P14_49075); (num(t109931) - num(get(g_49096, NM(81), SITE(74450)))); })), Value((({ double t109932 = (30.0 - num(z0_49074)); (t109932 - num(get(g_49096, NM(820), SITE(74451)))); }) * 2.0))}; call(G.hypot5_976, undefined, t109930, uint32_t(2)); }), 0); })); }); }); }))) {
return g_49096;
}
}
return null;
}
// tripod 34757
Value w7760(const Call& c) { Globals& G = *now_; (void)c;     Value K_49275 = c[0]; Value a2_49276 = c[1]; Value x_49277 = c[2]; Value y_49278 = c[3]; Value m3_49279 = c[4]; Value t_49280 = c[5]; Value line8_49281 = c[6]; 
Value P14_49282 = ({ const Value t110330[] = {K_49275, a2_49276, x_49277, y_49278, m3_49279, line8_49281}; call(G.pen2_997, undefined, t110330, uint32_t(6)); });
for (Walk t110331(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t110331.next();) { Value q2_49283 = t110331.now();
(void)({ const Value t110332 = P14_49282; ({ const Value t110333[] = {listed({listed({q2_49283, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t110334[] = {TX(6282)}; call(t_49280, undefined, t110334, uint32_t(1)); }), Value(0.035)}; invoke(t110332, NM(195), SITE(74723), t110333, uint32_t(3)); }); });
}
(void)({ const Value t110335 = P14_49282; ({ const Value t110336[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t110337[] = {TX(6283)}; call(t_49280, undefined, t110337, uint32_t(1)); })}; invoke(t110335, NM(204), SITE(74724), t110336, uint32_t(5)); }); });
(void)({ const Value t110338 = P14_49282; ({ const Value t110339[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t110340[] = {TX(6284)}; call(t_49280, undefined, t110340, uint32_t(1)); })}; invoke(t110338, NM(204), SITE(74725), t110339, uint32_t(5)); }); });
return undefined;
}
// grill 35092
Value w7816(const Call& c) { Globals& G = *now_; (void)c;     Value K_49733 = c[0]; Value a2_49734 = c[1]; Value x_49735 = c[2]; Value y_49736 = c[3]; Value m3_49737 = c[4]; Value t_49738 = c[5]; Value line8_49739 = c[6]; 
Value P14_49740 = ({ const Value t110942[] = {K_49733, a2_49734, x_49735, y_49736, m3_49737, line8_49739}; call(G.pen2_997, undefined, t110942, uint32_t(6)); });
(void)({ const Value t110943 = P14_49740; ({ const Value t110944[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t110945[] = {TX(1991)}; call(t_49738, undefined, t110945, uint32_t(1)); })}; invoke(t110943, NM(195), SITE(75026), t110944, uint32_t(2)); }); });
(void)({ const Value t110946 = P14_49740; ({ const Value t110947[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t110948[] = {TX(1991)}; call(t_49738, undefined, t110948, uint32_t(1)); })}; invoke(t110946, NM(195), SITE(75027), t110947, uint32_t(2)); }); });
(void)({ const Value t110949 = P14_49740; ({ const Value t110950[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t110951[] = {TX(6237)}; call(t_49738, undefined, t110951, uint32_t(1)); })}; invoke(t110949, NM(242), SITE(75028), t110950, uint32_t(2)); }); });
{ double i_49741 = 0.0;
for (; (i_49741 < 4.0); (i_49741 = (i_49741 + 1.0))) {
(void)({ const Value t110953 = P14_49740; ({ const Value t110954[] = {Value(((-0.26) + (i_49741 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t110955[] = {TX(6314)}; call(t_49738, undefined, t110955, uint32_t(1)); }), Value(false)}; invoke(t110953, NM(204), SITE(75029), t110954, uint32_t(6)); }); });
} }
(void)({ const Value t110956 = G.THINGS_1000; ({ const Value t110957[] = {K_49733, made(SHAPE(1344), {Value(0.9), Value(0.25), Value(1.0)}), x_49735, y_49736, m3_49737, t_49738}; invoke(t110956, NM(220), SITE(75030), t110957, uint32_t(6)); }); });
return undefined;
}
// cost 36396
double f7862(Value z_50005, Value q2_49992, Value a2_49997, Value b_49998, Value K_49976, double T4_50003) { Globals& G = *now_; 
return ({ double t111884 = ({ double t111882 = ({ double t111879 = ({ double t111876 = std::fabs((num(z_50005) - num(get(q2_49992, NM(74), SITE(75811))))); (t111876 + (equal(z_50005, Value(G.MID_1027)) ? 1.2 : 0.0)); }); (t111879 + ((less(a2_49997, Value(2.4), 0) && (({ double t111878 = (num(z_50005) - G.OURS2_1023); (t111878 * ({ Value t111877 = get(q2_49992, NM(74), SITE(75812)); (num(t111877) - G.OURS2_1023); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t111882 + ((less(b_49998, Value(2.4), 0) && (({ double t111881 = (num(z_50005) - G.THEIRS_1024); (t111881 * ({ Value t111880 = get(q2_49992, NM(74), SITE(75813)); (num(t111880) - G.THEIRS_1024); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t111884 + (({ double t111883 = std::fabs((num(z_50005) - num(get(q2_49992, NM(74), SITE(75814))))); (t111883 > (num(get(K_49976, NM(304), SITE(75815))) * (T4_50003 - 0.15))); }) ? 9.0 : 0.0)); });
}
// draw 37930
Value w7905(const Call& c) { Globals& G = *now_; (void)c;     Value x_50203 = c[0]; Value w_50204 = c[1]; Value h4_50205 = c[2]; Value r_50206 = c[3]; 
Value g_50207 = ({ const Value t112194 = x_50203; ({ const Value t112195[] = {Value(0.0), Value(0.0), Value(0.0), h4_50205}; invoke(t112194, NM(225), SITE(76019), t112195, uint32_t(4)); }); });
(void)({ const Value t112196 = listed({listed({TX(6365), Value(0.0)}), listed({TX(6366), Value(0.35)}), listed({TX(6367), Value(0.6)}), listed({TX(5536), Value(0.8)}), listed({TX(6368), Value(1.0)})}); ({ const Value t112197[] = {Value(function(w7906, "", 1, {g_50207}, 2))}; invoke(t112196, NM(12), SITE(76020), t112197, uint32_t(1)); }); });
(void)({ const Value t112198 = g_50207; set(x_50203, NM(49), t112198, SITE(76021)); t112198; });
(void)({ const Value t112199 = x_50203; ({ const Value t112200[] = {Value(0.0), Value(0.0), w_50204, h4_50205}; invoke(t112199, NM(235), SITE(76022), t112200, uint32_t(4)); }); });
(void)({ const Value t112201[] = {x_50203, w_50204, h4_50205, Value(0.82), Value(0.1), TX(6369), r_50206}; call(G.hills_1069, undefined, t112201, uint32_t(7)); });
(void)({ const Value t112202[] = {x_50203, w_50204, h4_50205, Value(0.92), Value(0.08), TX(6370), r_50206}; call(G.hills_1069, undefined, t112202, uint32_t(7)); });
return undefined;
}
// clamp7 42967
Value w7988(const Call& c) { (void)c;     Value x_50471 = c[0]; Value t112789 = c[1]; if (t112789.undef()) t112789 = Value(0.0); Value a2_50472 = t112789; Value t112790 = c[2]; if (t112790.undef()) t112790 = Value(1.0); Value b_50473 = t112790; 
return (less(x_50471, a2_50472, 0) ? a2_50472 : (less(x_50471, b_50473, 1) ? b_50473 : x_50471));
}
// near11 43320
double f8048(Value X_50770, Value w_50727) { Globals& G = *now_; 
return ({ Value t113395 = ({ const Value t113392[] = {({ const Value t113393 = w_50727; ({ const Value t113394[] = {X_50770}; invoke(t113393, NM(87), SITE(76799), t113394, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113392, uint32_t(1)); }); (num(t113395) - G.OURS_33); });
}
Value w8048(const Call& c) { (void)c; const Value w_50727 = c.fn->held_()[0]; return Value(f8048(c[0], w_50727)); }
// place2 44955
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value K_51724 = c[0]; 
double d_51725 = ({ Value t114735 = get(get(get(K_51724, NM(287), SITE(77024)), NM(222), SITE(77025)), NM(293), SITE(77026)); (num(t114735) - num(get(K_51724, NM(288), SITE(77027)))); });
(void)(d_51725 = ({ double t114738 = d_51725; (t114738 - ({ double t114737 = G.TAU24_1221; (t114737 * Jround(({ double t114736 = d_51725; (t114736 / G.TAU24_1221); }))); })); }));
Value q2_51726 = ({ const Value t114739[] = {Value(d_51725), Value((-1.25)), Value(1.25)}; call(G.clamp_25, undefined, t114739, uint32_t(3)); }); Value round13_51727 = get(get(K_51724, NM(92), SITE(77028)), NM(40), SITE(77029));
return made(SHAPE(1395), {Value(d_51725), ({ Value t114743 = ({ Value t114741 = get(get(K_51724, NM(204), SITE(77030)), NM(0), SITE(77031)); add(t114741, Value((({ Value t114740 = get(K_51724, NM(264), SITE(77032)); (num(t114740) - num(get(get(K_51724, NM(204), SITE(77033)), NM(0), SITE(77034)))); }) / 2.0))); }); add(t114743, Value(({ Value t114742 = get(K_51724, NM(154), SITE(77035)); (num(t114742) * (truthy(round13_51727) ? d_51725 : std::tan(num(q2_51726)))); }))); }), Value(({ Value t114747 = get(K_51724, NM(574), SITE(77036)); (num(t114747) - ({ double t114746 = ({ Value t114745 = get(K_51724, NM(154), SITE(77037)); (num(t114745) * std::tan(num(({ const Value t114744[] = {get(get(get(K_51724, NM(287), SITE(77038)), NM(222), SITE(77039)), NM(290), SITE(77040)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t114744, uint32_t(3)); })))); }); (t114746 / (truthy(round13_51727) ? 1.0 : std::cos(num(q2_51726)))); })); })), Value((1.0 - num(({ const Value t114748[] = {Value(std::fabs(d_51725)), Value(0.8), Value(1.35)}; call(G.ease_28, undefined, t114748, uint32_t(3)); }))))});
}
// function 45298
Value w8180(const Call& c) { (void)c;     const Value t114754 = listOf(c[0]); Value z_51736 = element(t114754, 0.0); Value gap3_51737 = element(t114754, 1.0); Value far6_51738 = element(t114754, 2.0); Value i_51739 = c[1]; 
return listed({made(SHAPE(1397), {TX(1597), Value((num(z_51736) * 1.04)), Value((num(gap3_51737) * 1.7)), (truthy(far6_51738) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far6_51738) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_51739, Value((less(i_51739, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1397), {TX(1598), z_51736, gap3_51737, (truthy(far6_51738) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far6_51738) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_51739, Value((less(i_51739, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// put 46054
Value w8212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_51911 = c[0]; Value t115294 = c[1]; if (t115294.undef()) t115294 = Value(false); Value at11_51912 = t115294; 
(void)({ const Value t115295 = (truthy(element(G.WEATHERS_1260, choice_51911)) ? choice_51911 : Value(0.0)); set(self, NM(2683), t115295, SITE(77644)); t115295; });
if (({ Value t115296 = get(self, NM(2683), SITE(77645)); equal(t115296, Value(G.RANDOM_1262)); })) {
{
(void)({ const Value t115299 = ({ Value t115298 = get(self, NM(94), SITE(77646)); add(t115298, Value((60.0 * (5.0 + (10.0 * num(({ const Value t115297 = self; invoke(t115297, NM(1274), SITE(77647), nullptr, uint32_t(0)); }))))))); }); set(self, NM(469), t115299, SITE(77648)); t115299; });
(void)({ const Value t115300 = self; ({ const Value t115301[] = {({ const Value t115302 = self; invoke(t115302, NM(271), SITE(77649), nullptr, uint32_t(0)); }), Value((truthy(at11_51912) ? 0.0 : 20.0))}; invoke(t115300, NM(335), SITE(77650), t115301, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t115303 = self; ({ const Value t115304[] = {(({ Value t115306 = get(self, NM(2683), SITE(77653)); equal(t115306, Value(G.LIVE2_1261)); }) ? (truthy(get(self, NM(757), SITE(77651))) ? TX(6424) : TX(6423)) : ({ Value t115305 = G.WEATHERS_1260; element(t115305, get(self, NM(2683), SITE(77652))); })), Value((truthy(at11_51912) ? 0.0 : 9.0))}; invoke(t115303, NM(335), SITE(77654), t115304, uint32_t(2)); }); });
return undefined;
}
// step 46277
Value w8226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_51981 = c[0]; Value t115662 = c[1]; if (t115662.undef()) t115662 = Value(object()); const Value t115663 = t115662; needObject(t115663); Value t115664 = get(t115663, NM(81), SITE(77981)); if (t115664.undef()) t115664 = Value(0.0); Value s2_51982 = t115664; Value t115665 = get(t115663, NM(141), SITE(77982)); if (t115665.undef()) t115665 = Value(0.0); Value v_51983 = t115665; Value t115666 = get(t115663, NM(93), SITE(77983)); if (t115666.undef()) t115666 = Value(12.0); Value t_51984 = t115666; Value t115667 = get(t115663, NM(1552), SITE(77984)); if (t115667.undef()) t115667 = Value(1.0); Value rate_51985 = t115667; 
if (truthy(get(self, NM(240), SITE(77985)))) {
{
(void)({ const Value t115670 = ({ const Value t115668 = get(self, NM(90), SITE(77986)); ({ const Value t115669[] = {s2_51982, t_51984}; invoke(t115668, NM(6), SITE(77987), t115669, uint32_t(2)); }); }); set(self, NM(1276), t115670, SITE(77988)); t115670; });
return get(self, NM(1276), SITE(77989));
}
}
(void)(dt_51981 = ({ const Value t115671[] = {dt_51981, Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t115671, uint32_t(3)); }));
{
double e_51993 = (truthy(get(self, NM(1313), SITE(77990))) ? 1.0 : (1.0 - std::exp(((-num(dt_51981)) / 0.9)))); Value k_51994 = get(self, NM(9), SITE(77991));
for (Keys t115672(get(self, NM(2675), SITE(77992))); t115672.next();) { Value q3_51995 = t115672.now();
(void)({ const Value t115673 = get(self, NM(2675), SITE(77993)); const Value t115674 = q3_51995; const Value t115675 = element(t115673, t115674); const Value t115676 = add(t115675, Value((({ Value t115677 = element(get(self, NM(1115), SITE(77994)), q3_51995); (num(t115677) - num(element(get(self, NM(2675), SITE(77995)), q3_51995))); }) * e_51993))); put(t115673, t115674, t115676); t115676; });
}
if (truthy(k_51994)) {
(void)({ const Value t115678 = get(self, NM(2685), SITE(77996)); const Value t115679 = Value(0.0); const Value t115680 = element(t115678, t115679); const Value t115681 = add(t115680, Value(({ double t115683 = ({ Value t115682 = element(get(element(G.SKIES_1235, k_51994), NM(99), SITE(77997)), 0.0); (num(t115682) - num(element(get(self, NM(2685), SITE(77998)), 0.0))); }); (t115683 * (less(element(get(self, NM(2685), SITE(77999)), 1.0), Value(0.001), 0) ? 1.0 : e_51993)); }))); put(t115678, t115679, t115681); t115681; });
}
(void)({ const Value t115684 = get(self, NM(2685), SITE(78000)); const Value t115685 = Value(1.0); const Value t115686 = element(t115684, t115685); const Value t115687 = add(t115686, Value((({ double t115688 = (truthy(k_51994) ? 1.0 : 0.0); (t115688 - num(element(get(self, NM(2685), SITE(78001)), 1.0))); }) * e_51993))); put(t115684, t115685, t115687); t115687; });
}
(void)({ const Value t115689 = self; const Value t115691 = get(t115689, NM(94), SITE(78002)); const Value t115692 = add(t115691, dt_51981); set(t115689, NM(94), t115692, SITE(78003)); t115692; });
(void)({ const Value t115693 = self; const Value t115695 = get(t115693, NM(1143), SITE(78004)); const Value t115696 = add(t115695, dt_51981); set(t115693, NM(1143), t115696, SITE(78005)); t115696; });
(void)({ const Value t115697 = s2_51982; set(self, NM(81), t115697, SITE(78006)); t115697; });
(void)({ const Value t115698 = t_51984; set(self, NM(93), t115698, SITE(78007)); t115698; });
(void)({ const Value t115699 = v_51983; set(self, NM(141), t115699, SITE(78008)); t115699; });
if (less(get(self, NM(818), SITE(78009)), Value(1.0), 0)) {
(void)({ const double t115702 = Jmin(1.0, num(({ Value t115701 = get(self, NM(818), SITE(78010)); add(t115701, Value(({ Value t115700 = dt_51981; (num(t115700) / num(get(self, NM(142), SITE(78011)))); }))); }))); set(self, NM(818), Value(t115702), SITE(78012)); t115702; });
}
(void)({ const double t115704 = Jmax(0.0, ({ Value t115703 = get(self, NM(916), SITE(78013)); (num(t115703) - num(dt_51981)); })); set(self, NM(916), Value(t115704), SITE(78014)); t115704; });
if ((({ Value t115705 = get(self, NM(2683), SITE(78015)); equal(t115705, Value(G.RANDOM_1262)); }) && ({ Value t115706 = get(self, NM(94), SITE(78016)); less(t115706, get(self, NM(469), SITE(78017)), 1); }))) {
{
(void)({ const Value t115709 = ({ Value t115708 = get(self, NM(94), SITE(78018)); add(t115708, Value((60.0 * (5.0 + (10.0 * num(({ const Value t115707 = self; invoke(t115707, NM(1274), SITE(78019), nullptr, uint32_t(0)); }))))))); }); set(self, NM(469), t115709, SITE(78020)); t115709; });
(void)({ const Value t115710 = self; ({ const Value t115711[] = {({ const Value t115712 = self; invoke(t115712, NM(271), SITE(78021), nullptr, uint32_t(0)); }), Value((60.0 + (60.0 * num(({ const Value t115713 = self; invoke(t115713, NM(1274), SITE(78022), nullptr, uint32_t(0)); })))))}; invoke(t115710, NM(335), SITE(78023), t115711, uint32_t(2)); }); });
}
}
Value q2_51986 = get(self, NM(94), SITE(78024)); Value S37_51987 = get(self, NM(72), SITE(78025));
(void)({ const double t115719 = ({ double t115718 = ({ double t115716 = (0.5 * num(({ const Value t115714[] = {S37_51987, Value(97.0), Value((num(q2_51986) / 7.3))}; call(G.noise_30, undefined, t115714, uint32_t(3)); }))); (t115716 + (0.32 * num(({ const Value t115715[] = {S37_51987, Value(98.0), Value((num(q2_51986) / 2.7))}; call(G.noise_30, undefined, t115715, uint32_t(3)); })))); }); (t115718 + (0.18 * num(({ const Value t115717[] = {S37_51987, Value(99.0), Value((num(q2_51986) / 0.85))}; call(G.noise_30, undefined, t115717, uint32_t(3)); })))); }); set(self, NM(192), Value(t115719), SITE(78026)); t115719; });
Value o_51988 = ({ const Value t115720 = get(self, NM(90), SITE(78027)); ({ const Value t115721[] = {s2_51982, t_51984}; invoke(t115720, NM(6), SITE(78028), t115721, uint32_t(2)); }); });
Value R3_51989 = ({ const Value t115725 = ({ Value t115723; t115723 = ({ const Value t115724 = get(get(self, NM(62), SITE(78029)), NM(365), SITE(78030)); if (t115724.none()) goto L115722; element(t115724, get(o_51988, NM(348), SITE(78031))); }); L115722: t115723; }); truthy(t115725) ? t115725 : Value(object()); });
(void)({ const double t115726 = (truthy(get(R3_51989, NM(453), SITE(78032))) ? 1.0 : 0.0); set(self, NM(453), Value(t115726), SITE(78033)); t115726; });
(void)({ const Value t115728 = (equal(get(self, NM(907), SITE(78037)), TX(6423)) ? get(o_51988, NM(70), SITE(78034)) : ({ const Value t115727 = get(self, NM(2384), SITE(78035)); !t115727.none() ? t115727 : get(o_51988, NM(70), SITE(78036)); })); set(self, NM(2384), t115728, SITE(78038)); t115728; });
(void)({ const Value t115730 = ({ const Value t115729 = get(o_51988, NM(1593), SITE(78039)); !t115729.none() ? t115729 : get(o_51988, NM(70), SITE(78040)); }); set(self, NM(483), t115730, SITE(78041)); t115730; });
(void)({ const Value t115731 = self; ({ const Value t115732[] = {dt_51981, o_51988}; invoke(t115731, NM(2700), SITE(78042), t115732, uint32_t(2)); }); });
if (truthy(get(self, NM(1313), SITE(78043)))) {
{
(void)({ const bool t115733 = false; set(self, NM(1313), Value(t115733), SITE(78044)); t115733; });
for (Keys t115734(get(self, NM(336), SITE(78045))); t115734.next();) { Value k_51996 = t115734.now();
(void)({ const double t115735 = 0.0; put(get(self, NM(336), SITE(78046)), k_51996, Value(t115735)); t115735; });
}
{ double i_51997 = 0.0;
for (; (i_51997 < 160.0); (i_51997 = (i_51997 + 1.0))) {
(void)({ const Value t115737 = self; ({ const Value t115738[] = {Value(3.0), o_51988, Value(12.0)}; invoke(t115737, NM(2701), SITE(78047), t115738, uint32_t(3)); }); });
} }
(void)(o_51988 = ({ const Value t115739 = get(self, NM(90), SITE(78048)); ({ const Value t115740[] = {s2_51982, t_51984}; invoke(t115739, NM(6), SITE(78049), t115740, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t115741 = self; ({ const Value t115742[] = {Value(({ Value t115743 = dt_51981; (num(t115743) * (less(get(self, NM(916), SITE(78050)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_51988, rate_51985}; invoke(t115741, NM(2701), SITE(78051), t115742, uint32_t(3)); }); });
}
(void)({ const Value t115744 = o_51988; set(self, NM(1276), t115744, SITE(78052)); t115744; });
double a2_51990 = ({ Value t115745 = get(o_51988, NM(69), SITE(78053)); (num(t115745) * (1.0 - num(get(o_51988, NM(856), SITE(78054))))); }); double b_51991 = ({ Value t115746 = get(o_51988, NM(69), SITE(78055)); (num(t115746) * num(get(o_51988, NM(856), SITE(78056)))); });
(void)({ const Value t115747 = get(o_51988, NM(157), SITE(78057)); set(self, NM(843), t115747, SITE(78058)); t115747; });
(void)({ const Value t115755 = ({ const Value t115748[] = {Value((1.0 - ({ double t115754 = ({ double t115753 = ({ double t115751 = ({ double t115749 = (((1.0 - (0.17 * Jpow(a2_51990, 1.2))) * (1.0 - (0.3 * b_51991))) * (1.0 - (0.26 * num(get(o_51988, NM(2699), SITE(78059)))))); (t115749 * (1.0 - (0.2 * num(get(o_51988, NM(2679), SITE(78060)))))); }); (t115751 * (1.0 - (0.3 * num(({ const Value t115750[] = {get(o_51988, NM(1187), SITE(78061)), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t115750, uint32_t(3)); }))))); }); (t115753 * (1.0 - (0.45 * (1.0 - num(({ const Value t115752[] = {get(o_51988, NM(157), SITE(78062)), Value(60.0), Value(420.0)}; call(G.ease_28, undefined, t115752, uint32_t(3)); })))))); }); (t115754 * (1.0 - (0.1 * num(get(o_51988, NM(1260), SITE(78063)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t115748, uint32_t(3)); }); set(self, NM(455), t115755, SITE(78064)); t115755; });
(void)({ const Value t115756 = self; const Value t115758 = get(t115756, NM(2591), SITE(78065)); const Value t115759 = add(t115758, Value(({ double t115762 = ({ Value t115761 = ({ const Value t115760[] = {Value((num(get(o_51988, NM(77), SITE(78066))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t115760, uint32_t(3)); }); (num(t115761) - num(get(self, NM(2591), SITE(78067)))); }); (t115762 * (1.0 - std::exp(((-num(dt_51981)) * 2.2)))); }))); set(t115756, NM(2591), t115759, SITE(78068)); t115759; });
Value p_51992 = ({ const Value t115763 = self; ({ const Value t115764[] = {s2_51982, v_51983}; invoke(t115763, NM(1108), SITE(78069), t115764, uint32_t(2)); }); });
(void)({ const Value t115765 = p_51992; set(self, NM(2702), t115765, SITE(78070)); t115765; });
return o_51988;
}
// state 46565
Value w8252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52092 = c[0]; 
return made(SHAPE(1417), {({ const Value t116036[] = {Value(({ Value t116038 = get(o_52092, NM(1187), SITE(78323)); Jmax(num(t116038), (0.95 * num(({ const Value t116037[] = {get(o_52092, NM(1307), SITE(78324)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t116037, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t116036, uint32_t(1)); }), Value(({ Value t116039 = get(o_52092, NM(69), SITE(78325)); (num(t116039) * (1.0 - num(get(o_52092, NM(856), SITE(78326))))); })), Value(({ Value t116040 = get(o_52092, NM(69), SITE(78327)); (num(t116040) * num(get(o_52092, NM(856), SITE(78328)))); })), Value(less(get(o_52092, NM(70), SITE(78329)), Value(3.0), 0))});
}
// tiles 46830
Value w8271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52213 = c[0]; Value e_52214 = c[1]; Value c2_52215 = c[2]; Value P14_52216 = c[3]; Value t_52217 = c[4]; 
(void)({ const Value t116451 = ({ const Value t116450[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_52216, undefined, t116450, uint32_t(1)); }); set(c2_52215, NM(49), t116451, SITE(78651)); t116451; });
{ double i_52218 = 0.0;
for (; (i_52218 < 5.0); (i_52218 = (i_52218 + 1.0))) {
{
(void)({ const Value t116453 = c2_52215; invoke(t116453, NM(54), SITE(78652), nullptr, uint32_t(0)); });
(void)({ const Value t116454 = c2_52215; ({ const Value t116455[] = {Value(({ double t116457 = ((-i_52218) * 0.9); (t116457 + (0.5 * std::sin(({ double t116456 = (num(t_52217) * 2.0); (t116456 + (i_52218 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t116458 = (num(t_52217) * 1.7); (t116458 + (i_52218 * 1.3)); }))))}; invoke(t116454, NM(153), SITE(78653), t116455, uint32_t(2)); }); });
(void)({ const Value t116459 = c2_52215; ({ const Value t116460[] = {Value(({ double t116461 = (num(t_52217) * (4.0 + i_52218)); (t116461 + i_52218); }))}; invoke(t116459, NM(526), SITE(78654), t116460, uint32_t(1)); }); });
(void)({ const Value t116462 = c2_52215; invoke(t116462, NM(132), SITE(78655), nullptr, uint32_t(0)); });
(void)({ const Value t116463 = c2_52215; ({ const Value t116464[] = {Value((-0.2)), Value((-0.06))}; invoke(t116463, NM(139), SITE(78656), t116464, uint32_t(2)); }); });
(void)({ const Value t116465 = c2_52215; ({ const Value t116466[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t116465, NM(322), SITE(78657), t116466, uint32_t(4)); }); });
(void)({ const Value t116467 = c2_52215; ({ const Value t116468[] = {Value(0.2), Value(0.02)}; invoke(t116467, NM(138), SITE(78658), t116468, uint32_t(2)); }); });
(void)({ const Value t116469 = c2_52215; ({ const Value t116470[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t116469, NM(322), SITE(78659), t116470, uint32_t(4)); }); });
(void)({ const Value t116471 = c2_52215; invoke(t116471, NM(137), SITE(78660), nullptr, uint32_t(0)); });
(void)({ const Value t116472 = c2_52215; invoke(t116472, NM(134), SITE(78661), nullptr, uint32_t(0)); });
(void)({ const Value t116473 = c2_52215; invoke(t116473, NM(61), SITE(78662), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// frac2 47507
Value w8327(const Call& c) { (void)c;     Value x_52533 = c[0]; 
return Value((num(x_52533) - std::floor(num(x_52533))));
}
// fronts 47726
Value w8346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52646 = c[0]; 
const Value t117738 = K_52646; needObject(t117738); Value c2_52647 = get(t117738, NM(99), SITE(79702)); Value box10_52648 = get(t117738, NM(204), SITE(79703)); Value right_52649 = get(t117738, NM(264), SITE(79704)); Value f3_52650 = get(t117738, NM(154), SITE(79705)); Value s2_52651 = get(t117738, NM(81), SITE(79706)); Value st4_52652 = get(t117738, NM(92), SITE(79707)); Value css11_52653 = get(t117738, NM(188), SITE(79708)); Value mixc12_52654 = get(t117738, NM(189), SITE(79709)); Value L2_52655 = get(t117738, NM(190), SITE(79710)); Value yh_52656 = get(t117738, NM(574), SITE(79711)); Value here3_52657 = get(t117738, NM(91), SITE(79712)); double z_52658 = 9000.0; double clear_52659 = std::exp(((-6000.0) / num(get(here3_52657, NM(157), SITE(79713)))));
if ((clear_52659 < 0.04)) {
return undefined;
}
double dX_52660 = 300.0; double W6_52661 = ((dX_52660 * num(f3_52650)) / z_52658); Value dark4_52662 = ({ const Value t117739[] = {({ const Value t117740[] = {get(L2_52655, NM(38), SITE(79714)), get(L2_52655, NM(62), SITE(79715)), Value(0.55)}; call(mixc12_52654, undefined, t117740, uint32_t(3)); }), get(L2_52655, NM(238), SITE(79716)), Value(0.1)}; call(mixc12_52654, undefined, t117739, uint32_t(3)); }); Value low9_52663 = ({ const Value t117741[] = {get(L2_52655, NM(238), SITE(79717)), get(L2_52655, NM(62), SITE(79718)), Value(0.4)}; call(mixc12_52654, undefined, t117741, uint32_t(3)); }); Value own8_52664 = get(here3_52657, NM(69), SITE(79719)); double top2_52665 = ({ Value t117742 = get(box10_52648, NM(33), SITE(79720)); Jmax(num(t117742), (num(yh_52656) - 210.0)); });
bool any2_52666 = false;
Value l_52667 = Value(array()); Value c0_52668 = ({ const Value t117743 = K_52646; ({ const Value t117744[] = {s2_52651, Value(1000000000.0)}; invoke(t117743, NM(260), SITE(79721), t117744, uint32_t(2)); }); }); double i0_52669 = std::floor((num(add(s2_52651, Value(((((num(get(box10_52648, NM(0), SITE(79722))) - 60.0) - num(c0_52668)) * z_52658) / num(f3_52650))))) / dX_52660)); double many4_52670 = (std::ceil((((num(right_52649) - num(get(box10_52648, NM(0), SITE(79723)))) + 120.0) / W6_52661)) + 1.0);
{ double j_52678 = 0.0;
for (; (j_52678 < many4_52670); (j_52678 = (j_52678 + 1.0))) {
{
double X_52679 = ((i0_52669 + j_52678) * dX_52660); Value x_52680 = add(c0_52668, Value((((X_52679 - num(s2_52651)) * num(f3_52650)) / z_52658))); double u_52681 = (X_52679 / 400.0); double i_52682 = std::floor(u_52681); Value a2_52683 = ({ const Value t117746 = self; ({ const Value t117747[] = {Value((i_52682 * 400.0)), get(st4_52652, NM(93), SITE(79724))}; invoke(t117746, NM(2729), SITE(79725), t117747, uint32_t(2)); }); }); Value b_52684 = ({ const Value t117748 = self; ({ const Value t117749[] = {Value(((i_52682 * 400.0) + 400.0)), get(st4_52652, NM(93), SITE(79726))}; invoke(t117748, NM(2729), SITE(79727), t117749, uint32_t(2)); }); }); double q3_52685 = (u_52681 - i_52682); Value r_52686 = ({ const Value t117750[] = {element(a2_52683, 0.0), element(b_52684, 0.0), Value(q3_52685)}; call(G.mix_26, undefined, t117750, uint32_t(3)); }); double v_52687 = ({ double t117752 = (num(({ const Value t117751[] = {r_52686, Value(0.06), Value(0.75)}; call(G.ease_28, undefined, t117751, uint32_t(3)); })) * clear_52659); (t117752 * (1.0 - (0.6 * num(own8_52664)))); });
if ((v_52687 > 0.02)) {
(void)(any2_52666 = true);
}
(void)({ const Value t117753 = l_52667; ({ const Value t117754[] = {x_52680, Value((v_52687 * (0.72 + (0.28 * num(({ const Value t117755[] = {Value(7.0), Value(3.0), Value((X_52679 / 800.0))}; call(G.noise_30, undefined, t117755, uint32_t(3)); }))))))}; invoke(t117753, NM(5), SITE(79728), t117754, uint32_t(2)); }); });
}
} }
if (!any2_52666) {
return undefined;
}
if (!G.DOM9_1297) {
return undefined;
}
double n3_52671 = (num(lengthOf(l_52667, SITE(79729))) / 2.0); double H5_52672 = 48.0; Value q2_52673 = ({ const Value t117757 = self; Value t117756 = get(t117757, NM(2730), SITE(79730)); if (!truthy(t117756)) { t117756 = ({ const Value t117758 = global(NM(30), SITE(79732)); ({ const Value t117759[] = {TX(303)}; invoke(t117758, NM(591), SITE(79733), t117759, uint32_t(1)); }); }); set(t117757, NM(2730), t117756, SITE(79731)); } t117756; });
if ((!equal(get(q2_52673, NM(51), SITE(79734)), Value(n3_52671)) || !equal(get(q2_52673, NM(338), SITE(79735)), Value(H5_52672)))) {
{
(void)({ const double t117760 = n3_52671; set(q2_52673, NM(51), Value(t117760), SITE(79736)); t117760; });
(void)({ const double t117761 = H5_52672; set(q2_52673, NM(338), Value(t117761), SITE(79737)); t117761; });
}
}
Value d_52674 = ({ const Value t117762 = q2_52673; ({ const Value t117763[] = {TX(304)}; invoke(t117762, NM(592), SITE(79738), t117763, uint32_t(1)); }); }); Value e_52675 = ({ const Value t117764 = d_52674; ({ const Value t117765[] = {Value(0.0), Value(0.0), Value(0.0), Value(H5_52672)}; invoke(t117764, NM(225), SITE(79739), t117765, uint32_t(4)); }); });
(void)({ const Value t117766 = d_52674; ({ const Value t117767[] = {Value(0.0), Value(0.0), Value(n3_52671), Value(H5_52672)}; invoke(t117766, NM(1687), SITE(79740), t117767, uint32_t(4)); }); });
Value hang_52676 = ({ const Value t117768[] = {Value(({ double t117769 = ((top2_52665 + 20.0) - num(get(box10_52648, NM(33), SITE(79741)))); (t117769 / (num(yh_52656) - num(get(box10_52648, NM(33), SITE(79742))))); })), Value(0.0), Value(0.4)}; call(G.clamp_25, undefined, t117768, uint32_t(3)); });
(void)({ const Value t117770 = e_52675; ({ const Value t117771[] = {Value(0.0), ({ const Value t117772[] = {dark4_52662, Value(0.0)}; call(css11_52653, undefined, t117772, uint32_t(2)); })}; invoke(t117770, NM(226), SITE(79743), t117771, uint32_t(2)); }); });
(void)({ const Value t117773 = e_52675; ({ const Value t117774[] = {hang_52676, ({ const Value t117775[] = {dark4_52662, Value(0.0)}; call(css11_52653, undefined, t117775, uint32_t(2)); })}; invoke(t117773, NM(226), SITE(79744), t117774, uint32_t(2)); }); });
(void)({ const Value t117776 = e_52675; ({ const Value t117777[] = {add(hang_52676, Value(0.3)), ({ const Value t117778[] = {dark4_52662, Value(0.5)}; call(css11_52653, undefined, t117778, uint32_t(2)); })}; invoke(t117776, NM(226), SITE(79745), t117777, uint32_t(2)); }); });
(void)({ const Value t117779 = e_52675; ({ const Value t117780[] = {Value(0.84), ({ const Value t117781[] = {dark4_52662, Value(0.62)}; call(css11_52653, undefined, t117781, uint32_t(2)); })}; invoke(t117779, NM(226), SITE(79746), t117780, uint32_t(2)); }); });
(void)({ const Value t117782 = e_52675; ({ const Value t117783[] = {Value(1.0), ({ const Value t117784[] = {low9_52663, Value(0.5)}; call(css11_52653, undefined, t117784, uint32_t(2)); })}; invoke(t117782, NM(226), SITE(79747), t117783, uint32_t(2)); }); });
(void)({ const Value t117785 = e_52675; set(d_52674, NM(49), t117785, SITE(79748)); t117785; });
{ double i_52688 = 0.0;
for (; (i_52688 < n3_52671); (i_52688 = (i_52688 + 1.0))) {
if (less(element(l_52667, ((i_52688 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t117787 = Jmin(1.0, num(element(l_52667, ((i_52688 * 2.0) + 1.0)))); set(d_52674, NM(151), Value(t117787), SITE(79749)); t117787; });
(void)({ const Value t117788 = d_52674; ({ const Value t117789[] = {Value(i_52688), Value(0.0), Value(1.0), Value(H5_52672)}; invoke(t117788, NM(235), SITE(79750), t117789, uint32_t(4)); }); });
}
}
} }
(void)({ const double t117790 = 1.0; set(d_52674, NM(151), Value(t117790), SITE(79751)); t117790; });
(void)({ const Value t117791 = c2_52647; invoke(t117791, NM(54), SITE(79752), nullptr, uint32_t(0)); });
Value lean5_52677 = ({ const Value t117792[] = {Value(((-num(get(here3_52657, NM(237), SITE(79753)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp_25, undefined, t117792, uint32_t(3)); });
(void)({ const Value t117793 = c2_52647; ({ const Value t117794[] = {Value(1.0), Value(0.0), Value((-num(lean5_52677))), Value(1.0), Value((num(lean5_52677) * num(yh_52656))), Value(0.0)}; invoke(t117793, NM(1462), SITE(79754), t117794, uint32_t(6)); }); });
(void)({ const Value t117795 = c2_52647; ({ const Value t117796[] = {q2_52673, element(l_52667, 0.0), get(box10_52648, NM(33), SITE(79755)), Value((n3_52671 * W6_52661)), Value((num(yh_52656) - num(get(box10_52648, NM(33), SITE(79756)))))}; invoke(t117795, NM(152), SITE(79757), t117796, uint32_t(5)); }); });
(void)({ const Value t117797 = c2_52647; invoke(t117797, NM(61), SITE(79758), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 47989
Value w8366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52894 = c[0]; Value A3_52895 = c[1]; 
const Value t118222 = K_52894; needObject(t118222); Value c2_52896 = get(t118222, NM(99), SITE(80089)); Value css11_52897 = get(t118222, NM(188), SITE(80090)); Value mixc12_52898 = get(t118222, NM(189), SITE(80091)); Value L2_52899 = get(t118222, NM(190), SITE(80092)); Value here3_52900 = get(t118222, NM(91), SITE(80093)); Value PX_52901 = get(t118222, NM(260), SITE(80094)); Value PY_52902 = get(t118222, NM(261), SITE(80095)); Value world_52903 = get(t118222, NM(90), SITE(80096)); Value f3_52904 = get(t118222, NM(154), SITE(80097)); Value dz_52905 = get(t118222, NM(249), SITE(80098)); Value time_52906 = get(t118222, NM(94), SITE(80099)); Value LAMP6_52907 = get(t118222, NM(1293), SITE(80100)); Value RED18_52908 = get(t118222, NM(1295), SITE(80101)); Value WHITE30_52909 = get(t118222, NM(992), SITE(80102)); Value out7_52910 = Value(array()); Value W6_52911 = get(self, NM(736), SITE(80103));
(void)({ const Value t118223 = A3_52895; set(self, NM(1353), t118223, SITE(80104)); t118223; });
if (((less(get(here3_52900, NM(463), SITE(80105)), Value(0.3), 1) && less(get(here3_52900, NM(2699), SITE(80106)), Value(0.5), 0)) || less(get(here3_52900, NM(2699), SITE(80107)), Value(0.3), 1))) {
{
Value cloud_52912 = ({ const Value t118224[] = {get(L2_52899, NM(238), SITE(80108)), WHITE30_52909, Value((0.3 * num(get(L2_52899, NM(223), SITE(80109)))))}; call(mixc12_52898, undefined, t118224, uint32_t(3)); }); Value wetish_52913 = (less(get(here3_52900, NM(2699), SITE(80111)), Value(0.3), 1) ? Value(0.7) : ({ const Value t118225[] = {get(here3_52900, NM(463), SITE(80110)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t118225, uint32_t(3)); }));
for (Walk t118226(get(A3_52895, NM(947), SITE(80112))); t118226.next();) { Value o_52914 = t118226.now();
{
if (less(get(o_52914, NM(141), SITE(80113)), Value(8.0), 0)) {
continue;
}
Value z_52915 = ({ const Value t118227 = A3_52895; ({ const Value t118228[] = {o_52914}; invoke(t118227, NM(1371), SITE(80114), t118228, uint32_t(1)); }); }); double m3_52916 = (num(f3_52904) / num(add(z_52915, dz_52905))); Value x_52917 = ({ const Value t118229[] = {Value(({ Value t118231 = get(o_52914, NM(81), SITE(80115)); (num(t118231) - (({ Value t118230 = get(o_52914, NM(85), SITE(80116)); (num(t118230) * num(get(o_52914, NM(11), SITE(80117)))); }) * 0.4)); })), z_52915}; call(PX_52901, undefined, t118229, uint32_t(2)); }); double big3_52918 = (less(get(o_52914, NM(11), SITE(80118)), Value(9.0), 1) ? 1.9 : 1.0); double a2_52919 = (num(({ const Value t118232[] = {Value((num(get(o_52914, NM(141), SITE(80119))) / 30.0))}; call(G.clamp_25, undefined, t118232, uint32_t(1)); })) * num(wetish_52913));
if ((less(x_52917, Value((num(get(get(K_52894, NM(204), SITE(80120)), NM(0), SITE(80121))) - 90.0)), 0) || less(x_52917, add(get(K_52894, NM(264), SITE(80122)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t118233 = out7_52910; ({ const Value t118234[] = {listed({Value((num(z_52915) - 0.01)), Value(function(w8367, "", 0, {PY_52902, world_52903, o_52914, z_52915, time_52906, c2_52896, x_52917, Value(m3_52916), Value(big3_52918), cloud_52912, Value(a2_52919)}, 2))})}; invoke(t118233, NM(5), SITE(80123), t118234, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_52900, NM(463), SITE(80124)), Value(0.25), 1) && less(get(L2_52899, NM(179), SITE(80125)), Value(0.02), 1)) && less(get(here3_52900, NM(2699), SITE(80126)), Value(0.4), 0))) {
for (Walk t118235(get(A3_52895, NM(947), SITE(80127))); t118235.next();) { Value o_52925 = t118235.now();
{
Value z_52926 = ({ const Value t118236 = A3_52895; ({ const Value t118237[] = {o_52925}; invoke(t118236, NM(1371), SITE(80128), t118237, uint32_t(1)); }); }); double m3_52927 = (num(f3_52904) / num(add(z_52926, dz_52905))); Value x_52928 = ({ const Value t118238[] = {get(o_52925, NM(81), SITE(80129)), z_52926}; call(PX_52901, undefined, t118238, uint32_t(2)); });
if (truthy(({ const bool t118239 = (less(x_52928, Value((num(get(get(K_52894, NM(204), SITE(80130)), NM(0), SITE(80131))) - 40.0)), 0) || less(x_52928, add(get(K_52894, NM(264), SITE(80132)), Value(40.0)), 1)); t118239 ? Value(t118239) : get(o_52925, NM(820), SITE(80133)); }))) {
continue;
}
(void)({ const Value t118240 = out7_52910; ({ const Value t118241[] = {listed({Value((num(z_52926) - 0.02)), Value(function(w8368, "", 0, {K_52894, x_52928, o_52925, Value(m3_52927), PY_52902, world_52903, z_52926, self}, 2))})}; invoke(t118240, NM(5), SITE(80134), t118241, uint32_t(1)); }); });
}
}
}
(void)({ const Value t118242 = out7_52910; ({ Arr* t118243 = array(1); spread(t118243, ({ const Value t118244 = get(self, NM(1010), SITE(80135)); ({ const Value t118245[] = {K_52894, A3_52895}; invoke(t118244, NM(1325), SITE(80136), t118245, uint32_t(2)); }); })); const Value t118243r = invoke(t118242, NM(5), SITE(80137), t118243->a, uint32_t(t118243->n)); keep(t118243); t118243r; }); });
if (less(get(get(get(self, NM(736), SITE(80138)), NM(336), SITE(80139)), NM(212), SITE(80140)), Value(3.0), 1)) {
for (Walk t118246(({ const Value t118247 = get(self, NM(2367), SITE(80141)); truthy(t118247) ? t118247 : Value(array()); })); t118246.next();) { Value q2_52929 = t118246.now();
(void)({ const Value t118248 = out7_52910; ({ const Value t118249[] = {listed({Value(33.4), Value(function(w8369, "", 0, {K_52894, q2_52929, self}, 2))})}; invoke(t118248, NM(5), SITE(80142), t118249, uint32_t(1)); }); });
}
}
for (Walk t118250(({ const Value t118251 = get(self, NM(2367), SITE(80143)); truthy(t118251) ? t118251 : Value(array()); })); t118250.next();) { Value q2_52930 = t118250.now();
{
double X_52931 = (num(get(q2_52930, NM(127), SITE(80144))) - 45.0);
if (less(get(get(get(self, NM(736), SITE(80145)), NM(336), SITE(80146)), NM(212), SITE(80147)), Value(3.0), 1)) {
(void)({ const Value t118252 = out7_52910; ({ const Value t118253[] = {listed({Value(26.6), Value(function(w8370, "", 0, {K_52894, Value(X_52931), self}, 2))})}; invoke(t118252, NM(5), SITE(80148), t118253, uint32_t(1)); }); });
}
}
}
return out7_52910;
}
// open 49398
Value w8452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53625 = c[0]; Value z_53626 = c[1]; 
Value seen2_53627 = ({ const Value t119481 = get(self, NM(302), SITE(81044)); ({ const Value t119482[] = {X_53625, z_53626}; invoke(t119481, NM(288), SITE(81045), t119482, uint32_t(2)); }); });
if (less(seen2_53627, Value(1.0), 0)) {
return seen2_53627;
}
(void)({ const Value t119483 = self; ({ const Value t119484[] = {X_53625, Value(1000000000.0), Value(0.0)}; invoke(t119483, NM(311), SITE(81046), t119484, uint32_t(3)); }); });
for (Walk t119485(get(self, NM(149), SITE(81047))); t119485.next();) { Value i_53628 = t119485.now();
if ((less(z_53626, get(i_53628, NM(74), SITE(81048)), 0) && ({ double t119487 = std::fabs((num(X_53625) - num(get(i_53628, NM(81), SITE(81049))))); (t119487 < ({ double t119486 = (equal(get(i_53628, NM(140), SITE(81050)), TX(167)) ? 230.0 : 45.0); (t119486 + (num(z_53626) * 0.42)); })); }))) {
return Value((((equal(get(i_53628, NM(140), SITE(81051)), TX(167)) || equal(get(i_53628, NM(140), SITE(81052)), TX(6452))) || equal(get(i_53628, NM(140), SITE(81053)), TX(6453))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// row 49454
Value w8455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_53672 = c[0]; Value f3_53673 = c[1]; Value i_53674 = c[2]; 
Value r_53675 = element(get(self, NM(573), SITE(81122)), n3_53672); double q2_53676 = double(i32(num(i_53674)) & i32(1023.0));
if (!equal(element(get(r_53675, NM(78), SITE(81123)), q2_53676), i_53674)) {
{
const Value t119617 = listOf(({ const Value t119614 = self; ({ const Value t119615[] = {Value((({ double t119616 = (num(i_53674) * G.STEP7_1381); (t119616 * num(element(G.Z3_1380, n3_53672))); }) / num(f3_53673))), element(G.Z3_1380, n3_53672), add(Value(700.0), n3_53672)}; invoke(t119614, NM(338), SITE(81124), t119615, uint32_t(3)); }); })); Value h4_53677 = element(t119617, 0.0); Value s2_53678 = element(t119617, 1.0);
(void)({ const Value t119618 = i_53674; put(get(r_53675, NM(78), SITE(81125)), Value(q2_53676), t119618); t119618; });
(void)({ const Value t119619 = h4_53677; put(get(r_53675, NM(155), SITE(81126)), Value(q2_53676), t119619); t119619; });
(void)({ const Value t119620 = s2_53678; put(get(r_53675, NM(434), SITE(81127)), Value(q2_53676), t119620); t119620; });
}
}
return Value(q2_53676);
}
// runOf 54751
Value w8597(const Call& c) { (void)c;     Value i_54621 = c[0]; 
double d_54622 = (truthy(double(i32(num(get(i_54621, NM(72), SITE(82499)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_54623 = get(i_54621, NM(72), SITE(82500));
return made(SHAPE(1440), {Value(function(w8598, "X", 1, {i_54621, Value(d_54622), sd_54623}, 2)), Value(function(w8599, "w", 1, {sd_54623}, 2))});
}
// outside2 55002
Value w8621(const Call& c) { Globals& G = *now_; (void)c;     Value K_54724 = c[0]; Value P14_54725 = c[1]; Value w_54726 = c[2]; Value r_54727 = c[3]; 
double lit6_54728 = ({ Value t122268 = ({ const Value t122263 = get(K_54724, NM(190), SITE(82725)); ({ const Value t122264[] = {({ const Value t122265[] = {Value(14.0)}; call(r_54727, undefined, t122265, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t122263, NM(171), SITE(82726), t122264, uint32_t(4)); }); }); (num(t122268) * ((({ Value t122267 = get(K_54724, NM(68), SITE(82727)); less(t122267, add(Value(21.5), ({ const Value t122266[] = {Value(15.0)}; call(r_54727, undefined, t122266, uint32_t(1)); })), 1); }) || less(get(K_54724, NM(68), SITE(82728)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t122269 = P14_54725; ({ const Value t122270[] = {Value((num(w_54726) * 0.08)), Value(0.35), Value((num(w_54726) * 0.52)), Value(1.95), ({ const Value t122271 = K_54724; ({ const Value t122272[] = {({ const Value t122273 = K_54724; ({ const Value t122274[] = {({ const Value t122275 = get(K_54724, NM(190), SITE(82729)); ({ const Value t122276[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t122275, NM(229), SITE(82730), t122276, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_54728))}; invoke(t122273, NM(189), SITE(82731), t122274, uint32_t(3)); }); })}; invoke(t122271, NM(188), SITE(82732), t122272, uint32_t(1)); }); })}; invoke(t122269, NM(204), SITE(82733), t122270, uint32_t(5)); }); });
(void)({ const Value t122277 = P14_54725; ({ const Value t122278[] = {listed({listed({listed({Value((num(w_54726) * 0.34)), Value(0.35)}), listed({Value((num(w_54726) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t122277, NM(205), SITE(82734), t122278, uint32_t(3)); }); });
{ double e_54729 = 0.0;
for (; (e_54729 < 3.0); (e_54729 = (e_54729 + 1.0))) {
(void)({ const Value t122280 = P14_54725; ({ const Value t122281[] = {Value((num(w_54726) * (0.14 + (0.15 * e_54729)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t122284 = G.SUITS__1479; element(t122284, Jmod(double(i32(({ double t122283 = e_54729; (t122283 + (num(({ const Value t122282[] = {Value(34.0)}; call(r_54727, undefined, t122282, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t122280, NM(208), SITE(82735), t122281, uint32_t(6)); }); });
} }
(void)({ const Value t122285 = P14_54725; ({ const Value t122286[] = {Value((num(w_54726) * 0.34)), Value(1.3), Value((num(w_54726) * 0.5)), G.WARM3_262, Value((0.26 * lit6_54728))}; invoke(t122285, NM(219), SITE(82736), t122286, uint32_t(5)); }); });
if (less(get(get(K_54724, NM(190), SITE(82737)), NM(321), SITE(82738)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t122287[] = {K_54724}; call(G.snowy_1467, undefined, t122287, uint32_t(1)); }))) {
{
double a2_54730 = (num(w_54726) * 0.12);
(void)({ const Value t122288 = P14_54725; ({ const Value t122289[] = {listed({listed({listed({Value(a2_54730), Value(0.95)}), listed({Value((a2_54730 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_54730), Value(0.0)}), listed({Value(a2_54730), Value(0.95)})}), listed({listed({Value((a2_54730 + 2.8)), Value(0.0)}), listed({Value((a2_54730 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t122288, NM(205), SITE(82739), t122289, uint32_t(3)); }); });
(void)({ const Value t122290 = P14_54725; ({ const Value t122291[] = {({ const Value t122292 = global(NM(126), SITE(82740)); ({ const Value t122293[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w8622, "", 2, {Value(a2_54730)}, 2))}; invoke(t122292, NM(127), SITE(82741), t122293, uint32_t(2)); }); }), ({ Value t122295 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t122295, double(i32((num(({ const Value t122294[] = {Value(30.0)}; call(r_54727, undefined, t122294, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t122290, NM(205), SITE(82742), t122291, uint32_t(3)); }); });
for (Walk t122296(listed({listed({Value(3.4), ({ Value t122299 = G.SUITS__1479; element(t122299, double(i32((num(({ const Value t122298[] = {Value(31.0)}; call(r_54727, undefined, t122298, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t122301 = G.SUITS__1479; element(t122301, double(i32((num(({ const Value t122300[] = {Value(32.0)}; call(r_54727, undefined, t122300, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t122296.next();) { const Value t122297 = listOf(t122296.now()); Value e_54733 = element(t122297, 0.0); Value q2_54734 = element(t122297, 1.0);
{
(void)({ const Value t122302 = P14_54725; ({ const Value t122303[] = {add(Value(a2_54730), e_54733), Value(0.82), Value(0.17), Value(0.82), q2_54734}; invoke(t122302, NM(208), SITE(82743), t122303, uint32_t(5)); }); });
}
}
}
} else {
{ double e_54735 = 0.0;
for (; (e_54735 < 3.0); (e_54735 = (e_54735 + 1.0))) {
{
double a2_54736 = ({ double t122305 = (num(w_54726) * 0.12); (t122305 + (e_54735 * 1.5)); });
for (Walk t122306(listed({Value(0.0), Value(1.02)})); t122306.next();) { Value b_54737 = t122306.now();
(void)({ const Value t122307 = P14_54725; ({ const Value t122308[] = {add(Value(a2_54736), b_54737), Value(0.35), Value(0.34), null}; invoke(t122307, NM(207), SITE(82744), t122308, uint32_t(4)); }); });
}
(void)({ const Value t122309 = P14_54725; ({ const Value t122310[] = {listed({listed({listed({Value(a2_54736), Value(0.35)}), listed({Value((a2_54736 + 0.36)), Value(0.84)}), listed({Value((a2_54736 + 0.84)), Value(0.88)}), listed({Value((a2_54736 + 0.46)), Value(0.36)}), listed({Value(a2_54736), Value(0.35)})}), listed({listed({Value((a2_54736 + 1.02)), Value(0.35)}), listed({Value((a2_54736 + 0.84)), Value(0.88)}), listed({Value((a2_54736 + 0.8)), Value(1.04)}), listed({Value((a2_54736 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_54736 + 0.46)), Value(0.36)}), listed({Value((a2_54736 + 0.3)), Value(1.0)})})}), ({ Value t122313 = G.SUITS__1479; element(t122313, Jmod(double(i32(({ double t122312 = e_54735; (t122312 + (num(({ const Value t122311[] = {Value(33.0)}; call(r_54727, undefined, t122311, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t122309, NM(205), SITE(82745), t122310, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// snowy3 55657
Value w8701(const Call& c) { (void)c;     Value K_55005 = c[0]; 
return Value(less(get(K_55005, NM(300), SITE(83042)), Value(0.4), 1));
}
// umbrella2 55659
Value w8703(const Call& c) { (void)c;     Value P14_55011 = c[0]; Value a2_55012 = c[1]; Value h4_55013 = c[2]; Value w_55014 = c[3]; Value q2_55015 = c[4]; 
(void)({ const Value t122735 = P14_55011; ({ const Value t122736[] = {listed({listed({listed({a2_55012, Value(0.0)}), listed({a2_55012, h4_55013})})}), get(P14_55011, NM(196), SITE(83048)), Value(1.0)}; invoke(t122735, NM(205), SITE(83049), t122736, uint32_t(3)); }); });
(void)({ const Value t122737 = P14_55011; ({ const Value t122738[] = {listed({listed({Value((num(a2_55012) - num(w_55014))), Value((num(h4_55013) - 0.5))}), listed({Value((num(a2_55012) - (num(w_55014) * 0.5))), Value((num(h4_55013) - 0.05))}), listed({a2_55012, add(h4_55013, Value(0.15))}), listed({add(a2_55012, Value((num(w_55014) * 0.5))), Value((num(h4_55013) - 0.05))}), listed({add(a2_55012, w_55014), Value((num(h4_55013) - 0.5))})}), q2_55015}; invoke(t122737, NM(203), SITE(83050), t122738, uint32_t(2)); }); });
return undefined;
}
// paloverde 56692
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55510 = c[0]; 
Value m3_55511 = listed({({ const Value t123788[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1577, undefined, t123788, uint32_t(6)); }), ({ const Value t123789[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_1577, undefined, t123789, uint32_t(6)); })});
{ double i_55512 = 0.0;
for (; (i_55512 < 6.0); (i_55512 = (i_55512 + 1.0))) {
{
double x_55513 = ((num(({ const Value t123791[] = {s2_55510, Value(i_55512)}; call(G.hash_29, undefined, t123791, uint32_t(2)); })) - 0.5) * 0.74); double y_55514 = ((0.5 + (0.3 * num(({ const Value t123792[] = {s2_55510, Value(i_55512), Value(2.0)}; call(G.hash_29, undefined, t123792, uint32_t(3)); })))) - (std::fabs(x_55513) * 0.3)); Value l_55515 = Value(array());
{ double e_55516 = 0.0;
for (; (e_55516 < 13.0); (e_55516 = (e_55516 + 1.0))) {
{
double a2_55517 = ({ double t123794 = (e_55516 / 13.0); (t123794 * G.TAU31_1561); }); double r_55518 = (truthy(double(i32(e_55516) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t123795 = l_55515; ({ const Value t123796[] = {listed({Value((x_55513 + ((std::cos(a2_55517) * 0.24) * r_55518))), Value((y_55514 + ((std::sin(a2_55517) * 0.15) * r_55518)))})}; invoke(t123795, NM(5), SITE(83665), t123796, uint32_t(1)); }); });
}
} }
(void)({ const Value t123797 = m3_55511; ({ const Value t123798[] = {l_55515}; invoke(t123797, NM(5), SITE(83666), t123798, uint32_t(1)); }); });
}
} }
return ({ const Value t123799[] = {m3_55511}; call(G.many_1575, undefined, t123799, uint32_t(1)); });
}
// ghosttown 57287
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value K_55665 = c[0]; Value i_55666 = c[1]; Value T4_55667 = c[2]; 
const Value t124159 = T4_55667; needObject(t124159); Value r_55668 = get(t124159, NM(97), SITE(83850)); double n3_55669 = (6.0 + double(i32((num(({ const Value t124160[] = {Value(1.0)}; call(r_55668, undefined, t124160, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole3_55671 = ({ const Value t124161 = T4_55667; ({ const Value t124162[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t124161, NM(197), SITE(83851), t124162, uint32_t(1)); }); }); Value P14_55672 = ({ const Value t124163[] = {K_55665, get(T4_55667, NM(76), SITE(83852)), add(get(T4_55667, NM(33), SITE(83853)), Value(1.0)), get(T4_55667, NM(191), SITE(83854)), get(T4_55667, NM(195), SITE(83855))}; call(G.pen3_1569, undefined, t124163, uint32_t(5)); });
(void)({ const double t124164 = 0.9; set(get(K_55665, NM(99), SITE(83856)), NM(135), Value(t124164), SITE(83857)); t124164; });
double a2_55673 = ((-n3_55669) * 5.6);
{ double j_55675 = 0.0;
for (; (j_55675 < n3_55669); (j_55675 = (j_55675 + 1.0))) {
{
double w_55676 = (6.0 + (4.0 * num(({ const Value t124166[] = {Value((10.0 + j_55675))}; call(r_55668, undefined, t124166, uint32_t(1)); })))); double h4_55677 = (3.0 + (1.6 * num(({ const Value t124167[] = {Value((20.0 + j_55675))}; call(r_55668, undefined, t124167, uint32_t(1)); })))); double lean5_55678 = ((num(({ const Value t124168[] = {Value((30.0 + j_55675))}; call(r_55668, undefined, t124168, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_55679 = ({ const Value t124169[] = {Value((40.0 + j_55675))}; call(r_55668, undefined, t124169, uint32_t(1)); }); Value f3_55680 = f8846(({ const Value t124170[] = {Value((50.0 + j_55675))}; call(r_55668, undefined, t124170, uint32_t(1)); }), T4_55667);
if ((j_55675 == double(i32(n3_55669) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t124171 = P14_55672; ({ const Value t124172[] = {Value(a2_55673), Value(0.0), Value(7.0), Value(4.0), f3_55680}; invoke(t124171, NM(204), SITE(83858), t124172, uint32_t(5)); }); });
(void)({ const Value t124173 = P14_55672; ({ const Value t124174[] = {listed({listed({Value((a2_55673 - 0.4)), Value(3.9)}), listed({Value((a2_55673 + 3.5)), Value(7.4)}), listed({Value((a2_55673 + 7.4)), Value(3.9)})}), f3_55680}; invoke(t124173, NM(203), SITE(83859), t124174, uint32_t(2)); }); });
(void)({ const Value t124175 = P14_55672; ({ const Value t124176[] = {Value((a2_55673 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_55680}; invoke(t124175, NM(204), SITE(83860), t124176, uint32_t(5)); }); });
(void)({ const Value t124177 = P14_55672; ({ const Value t124178[] = {listed({listed({Value((a2_55673 + 2.2)), Value(9.6)}), listed({Value((a2_55673 + 3.5)), Value(13.6)}), listed({Value((a2_55673 + 4.8)), Value(9.6)})}), ({ const Value t124179 = T4_55667; ({ const Value t124180[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t124179, NM(197), SITE(83861), t124180, uint32_t(1)); }); })}; invoke(t124177, NM(203), SITE(83862), t124178, uint32_t(2)); }); });
(void)({ const Value t124181 = P14_55672; ({ const Value t124182[] = {Value((a2_55673 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole3_55671}; invoke(t124181, NM(204), SITE(83863), t124182, uint32_t(5)); }); });
(void)({ const Value t124183 = P14_55672; ({ const Value t124184[] = {listed({listed({listed({Value((a2_55673 + 3.5)), Value(13.6)}), listed({Value((a2_55673 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_55673 + 3.1)), Value(14.2)}), listed({Value((a2_55673 + 3.9)), Value(14.2)})})})}; invoke(t124183, NM(205), SITE(83864), t124184, uint32_t(1)); }); });
(void)(a2_55673 = (a2_55673 + 11.0));
continue;
}
}
(void)({ const Value t124185 = P14_55672; ({ const Value t124186[] = {listed({listed({Value(a2_55673), Value(0.0)}), listed({Value((a2_55673 + lean5_55678)), Value(h4_55677)}), listed({Value(((a2_55673 + w_55676) + lean5_55678)), Value(h4_55677)}), listed({Value((a2_55673 + w_55676)), Value(0.0)})}), f3_55680}; invoke(t124185, NM(203), SITE(83865), t124186, uint32_t(2)); }); });
if (less(kind3_55679, Value(0.45), 0)) {
(void)({ const Value t124187 = P14_55672; ({ const Value t124188[] = {listed({listed({Value(((a2_55673 + lean5_55678) - 0.3)), Value((h4_55677 - 0.3))}), listed({Value(((a2_55673 + lean5_55678) - 0.3)), Value((h4_55677 + 2.0))}), listed({Value(((a2_55673 + (w_55676 * 0.5)) + lean5_55678)), Value((h4_55677 + 2.5))}), listed({Value((((a2_55673 + w_55676) + lean5_55678) + 0.3)), Value((h4_55677 + 1.8))}), listed({Value((((a2_55673 + w_55676) + lean5_55678) + 0.3)), Value((h4_55677 - 0.3))})}), f3_55680}; invoke(t124187, NM(203), SITE(83866), t124188, uint32_t(2)); }); });
} else {
{
(void)({ const Value t124189 = P14_55672; ({ const Value t124190[] = {listed({listed({Value(((a2_55673 + lean5_55678) - 0.5)), Value(h4_55677)}), listed({Value(((a2_55673 + (w_55676 * 0.5)) + lean5_55678)), Value((h4_55677 + 2.4))}), listed({Value((((a2_55673 + w_55676) + lean5_55678) + 0.5)), Value(h4_55677)})}), f3_55680}; invoke(t124189, NM(203), SITE(83867), t124190, uint32_t(2)); }); });
if (less(({ const Value t124191[] = {Value((60.0 + j_55675))}; call(r_55668, undefined, t124191, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t124192 = P14_55672; ({ const Value t124193[] = {listed({listed({Value(((a2_55673 + (w_55676 * 0.55)) + lean5_55678)), Value((h4_55677 + 0.4))}), listed({Value(((a2_55673 + (w_55676 * 0.6)) + lean5_55678)), Value((h4_55677 + 1.7))}), listed({Value(((a2_55673 + (w_55676 * 0.8)) + lean5_55678)), Value((h4_55677 + 0.6))})}), hole3_55671, Value(false)}; invoke(t124192, NM(203), SITE(83868), t124193, uint32_t(3)); }); });
}
}
}
(void)({ const Value t124194 = P14_55672; ({ const Value t124195[] = {Value((a2_55673 + (w_55676 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole3_55671}; invoke(t124194, NM(204), SITE(83869), t124195, uint32_t(5)); }); });
(void)({ const Value t124196 = P14_55672; ({ const Value t124197[] = {Value((a2_55673 + (w_55676 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole3_55671}; invoke(t124196, NM(204), SITE(83870), t124197, uint32_t(5)); }); });
if (less(get(T4_55667, NM(191), SITE(83871)), Value(1.8), 1)) {
{
Value l_55681 = Value(array());
{ double e_55682 = 1.0;
for (; (e_55682 < 6.0); (e_55682 = (e_55682 + 1.0))) {
(void)({ const Value t124199 = l_55681; ({ const Value t124200[] = {listed({listed({Value(({ double t124201 = a2_55673; (t124201 + ((w_55676 * e_55682) / 6.0)); })), Value(0.1)}), listed({Value((({ double t124202 = a2_55673; (t124202 + ((w_55676 * e_55682) / 6.0)); }) + lean5_55678)), Value((h4_55677 - 0.1))})})}; invoke(t124199, NM(5), SITE(83872), t124200, uint32_t(1)); }); });
} }
(void)({ const Value t124203 = P14_55672; ({ const Value t124204[] = {l_55681, ({ const Value t124205 = K_55665; ({ const Value t124206[] = {G.BLACK7_1564, Value(0.16)}; invoke(t124205, NM(188), SITE(83873), t124206, uint32_t(2)); }); }), Value(0.6)}; invoke(t124203, NM(205), SITE(83874), t124204, uint32_t(3)); }); });
(void)({ const Value t124207 = P14_55672; ({ const Value t124208[] = {listed({listed({listed({Value((a2_55673 + (w_55676 * 0.5))), Value(0.9)}), listed({Value((a2_55673 + (w_55676 * 0.82))), Value(2.3)})})}), f3_55680, Value(1.4)}; invoke(t124207, NM(205), SITE(83875), t124208, uint32_t(3)); }); });
}
}
(void)(a2_55673 = ({ double t124210 = a2_55673; (t124210 + ((w_55676 + 1.5) + (4.0 * num(({ const Value t124209[] = {Value((70.0 + j_55675))}; call(r_55668, undefined, t124209, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t124211[] = {Value(3.0)}; call(r_55668, undefined, t124211, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t124212 = P14_55672; ({ const Value t124213[] = {listed({listed({listed({Value((a2_55673 + 3.0)), Value(0.0)}), listed({Value((a2_55673 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_55673 + 7.0)), Value(0.0)}), listed({Value((a2_55673 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_55673 + 3.0)), Value(0.0)}), listed({Value((a2_55673 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_55673 + 7.0)), Value(0.0)}), listed({Value((a2_55673 + 3.6)), Value(7.0)})})})}; invoke(t124212, NM(205), SITE(83876), t124213, uint32_t(1)); }); });
(void)({ const Value t124214 = P14_55672; ({ const Value t124215[] = {Value((a2_55673 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f8846(Value(0.5), T4_55667)}; invoke(t124214, NM(204), SITE(83877), t124215, uint32_t(5)); }); });
}
}
(void)({ const Value t124216 = P14_55672; ({ const Value t124217[] = {listed({listed({listed({Value((((-n3_55669) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_55669) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_55669) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_55669) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t124216, NM(205), SITE(83878), t124217, uint32_t(1)); }); });
if ((less(get(get(K_55665, NM(190), SITE(83879)), NM(292), SITE(83880)), Value(0.4), 1) && (Jmod(num(get(i_55666, NM(72), SITE(83881))), 5.0) == 0.0))) {
{
(void)({ Value t124221 = get(K_55665, NM(99), SITE(83883)); ({ const Value t124220 = ({ const Value t124218 = T4_55667; ({ const Value t124219[] = {Value(0.8)}; invoke(t124218, NM(180), SITE(83882), t124219, uint32_t(1)); }); }); set(t124221, NM(49), t124220, SITE(83884)); t124220; }); });
(void)({ const Value t124222 = get(K_55665, NM(99), SITE(83885)); ({ const Value t124223[] = {({ const Value t124224 = P14_55672; ({ const Value t124225[] = {Value((((-n3_55669) * 5.6) + 5.0))}; invoke(t124224, NM(76), SITE(83886), t124225, uint32_t(1)); }); }), ({ const Value t124226 = P14_55672; ({ const Value t124227[] = {Value(1.8)}; invoke(t124226, NM(198), SITE(83887), t124227, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t124222, NM(235), SITE(83888), t124223, uint32_t(4)); }); });
}
}
return undefined;
}
// hitcher 57921
Value w8911(const Call& c) { Globals& G = *now_; (void)c;     Value K_56093 = c[0]; Value q2_56094 = c[1]; Value T4_56095 = c[2]; 
Value P14_56096 = ({ const Value t125641[] = {K_56093, q2_56094, T4_56095}; call(G.straight_1605, undefined, t125641, uint32_t(3)); }); Value o_56097 = ({ const Value t125642 = K_56093; ({ const Value t125643[] = {get(q2_56094, NM(78), SITE(84839))}; invoke(t125642, NM(323), SITE(84840), t125643, uint32_t(1)); }); }); Value word3_56098 = ({ Value t125644 = listed({TX(6705), TX(6706), TX(6707), TX(6708), TX(6709)}); element(t125644, Jmod(num(get(q2_56094, NM(78), SITE(84841))), 5.0)); });
(void)({ const Value t125645 = K_56093; ({ const Value t125646[] = {get(q2_56094, NM(81), SITE(84842)), get(q2_56094, NM(74), SITE(84843)), ({ Obj* t125647 = object(5); copyInto(t125647, o_56097); t125647->put(NM(115), Value((less(({ const Value t125648 = T4_56095; ({ const Value t125649[] = {Value(2.0)}; invoke(t125648, NM(97), SITE(84844), t125649, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t125647->put(NM(116), ({ Value t125650 = G.HATS2_1606; element(t125650, Jmod(num(get(q2_56094, NM(78), SITE(84845))), 4.0)); })); t125647->put(NM(84), ((std::fabs(({ Value t125651 = get(q2_56094, NM(81), SITE(84846)); (num(t125651) - num(get(K_56093, NM(81), SITE(84847)))); })) < 70.0) ? TX(940) : TX(48))); t125647->put(NM(85), Value((-1.0))); Value{t125647}; })}; invoke(t125645, NM(96), SITE(84848), t125646, uint32_t(3)); }); });
(void)({ const Value t125652 = P14_56096; ({ const Value t125653[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t125654 = T4_56095; ({ const Value t125655[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t125654, NM(134), SITE(84849), t125655, uint32_t(1)); }); })}; invoke(t125652, NM(203), SITE(84850), t125653, uint32_t(2)); }); });
(void)({ const Value t125656 = P14_56096; ({ const Value t125657[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t125658 = T4_56095; ({ const Value t125659[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t125658, NM(134), SITE(84851), t125659, uint32_t(1)); }); })}; invoke(t125656, NM(203), SITE(84852), t125657, uint32_t(2)); }); });
(void)({ const Value t125660 = P14_56096; ({ const Value t125661[] = {word3_56098, Value(1.6), Value(0.14), Value(0.28), ({ const Value t125662 = K_56093; ({ const Value t125663[] = {G.BLACK7_1564, Value(0.85)}; invoke(t125662, NM(188), SITE(84853), t125663, uint32_t(2)); }); })}; invoke(t125660, NM(60), SITE(84854), t125661, uint32_t(5)); }); });
return undefined;
}
// stall 57972
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value K_56136 = c[0]; Value q2_56137 = c[1]; Value T4_56138 = c[2]; 
Value P14_56139 = ({ const Value t125749[] = {K_56136, q2_56137, T4_56138}; call(G.straight_1605, undefined, t125749, uint32_t(3)); }); Value wood4_56140 = ({ const Value t125750 = T4_56138; ({ const Value t125751[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t125750, NM(134), SITE(84903), t125751, uint32_t(1)); }); });
(void)({ const Value t125752 = P14_56139; ({ const Value t125753[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_56140, Value(Jmax(1.5, (0.09 * num(get(T4_56138, NM(191), SITE(84904))))))}; invoke(t125752, NM(205), SITE(84905), t125753, uint32_t(3)); }); });
(void)({ const Value t125754 = P14_56139; ({ const Value t125755[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t125756 = T4_56138; ({ const Value t125757[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t125756, NM(134), SITE(84906), t125757, uint32_t(1)); }); })}; invoke(t125754, NM(203), SITE(84907), t125755, uint32_t(2)); }); });
(void)({ const Value t125758 = P14_56139; ({ const Value t125759[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_56140}; invoke(t125758, NM(204), SITE(84908), t125759, uint32_t(5)); }); });
{ double e_56141 = 0.0;
for (; (e_56141 < 5.0); (e_56141 = (e_56141 + 1.0))) {
(void)({ const Value t125761 = P14_56139; ({ const Value t125762[] = {Value(((-2.0) + (e_56141 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t125763 = T4_56138; ({ const Value t125764[] = {({ Value t125765 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t125765, Jmod(e_56141, 3.0)); })}; invoke(t125763, NM(134), SITE(84909), t125764, uint32_t(1)); }); }), Value(false)}; invoke(t125761, NM(204), SITE(84910), t125762, uint32_t(6)); }); });
} }
{ double e_56142 = 0.0;
for (; (e_56142 < 9.0); (e_56142 = (e_56142 + 1.0))) {
(void)({ const Value t125767 = P14_56139; ({ const Value t125768[] = {Value(((-1.9) + (e_56142 * 0.46))), Value(0.86), Value(0.06), ({ const Value t125769 = T4_56138; ({ const Value t125770[] = {(truthy(double(i32(e_56142) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t125769, NM(134), SITE(84911), t125770, uint32_t(1)); }); })}; invoke(t125767, NM(207), SITE(84912), t125768, uint32_t(4)); }); });
} }
(void)({ const Value t125771 = P14_56139; ({ const Value t125772[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t125773 = T4_56138; ({ const Value t125774[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t125773, NM(134), SITE(84913), t125774, uint32_t(1)); }); })}; invoke(t125771, NM(204), SITE(84914), t125772, uint32_t(5)); }); });
(void)({ const Value t125775 = P14_56139; ({ const Value t125776[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t125777 = T4_56138; ({ const Value t125778[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t125777, NM(134), SITE(84915), t125778, uint32_t(1)); }); }), Value(1.2)}; invoke(t125775, NM(205), SITE(84916), t125776, uint32_t(3)); }); });
(void)({ const Value t125779 = K_56136; ({ const Value t125780[] = {Value((num(get(q2_56137, NM(81), SITE(84917))) - 1.2)), add(get(q2_56137, NM(74), SITE(84918)), Value(0.5)), ({ Obj* t125781 = object(4); copyInto(t125781, ({ const Value t125782 = K_56136; ({ const Value t125783[] = {get(q2_56137, NM(78), SITE(84919))}; invoke(t125782, NM(323), SITE(84920), t125783, uint32_t(1)); }); })); t125781->put(NM(104), TX(430)); t125781->put(NM(84), TX(847)); t125781->put(NM(512), TX(909)); Value{t125781}; })}; invoke(t125779, NM(96), SITE(84921), t125780, uint32_t(3)); }); });
if (less(({ const Value t125784 = T4_56138; ({ const Value t125785[] = {Value(1.0)}; invoke(t125784, NM(97), SITE(84922), t125785, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t125786 = K_56136; ({ const Value t125787[] = {add(get(q2_56137, NM(81), SITE(84923)), Value(3.4)), Value((num(get(q2_56137, NM(74), SITE(84924))) - 0.4)), ({ Obj* t125788 = object(3); copyInto(t125788, ({ const Value t125789 = K_56136; ({ const Value t125790[] = {add(get(q2_56137, NM(78), SITE(84925)), Value(9.0))}; invoke(t125789, NM(323), SITE(84926), t125790, uint32_t(1)); }); })); t125788->put(NM(85), Value((-1.0))); t125788->put(NM(10), TX(607)); Value{t125788}; })}; invoke(t125786, NM(96), SITE(84927), t125787, uint32_t(3)); }); });
}
return undefined;
}
// set4 58400
Value w8965(const Call& c) { (void)c;     Value n3_56387 = c[0]; Value f3_56388 = c[1]; 
return ({ const Value t126310 = global(NM(126), SITE(85239)); ({ const Value t126311[] = {made(SHAPE(9), {n3_56387}), Value(function(w8966, "", 2, {f3_56388}, 2))}; invoke(t126310, NM(127), SITE(85240), t126311, uint32_t(2)); }); });
}
// blimphall 61268
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value K_57418 = c[0]; Value i_57419 = c[1]; Value T4_57420 = c[2]; 
Value P14_57421 = ({ const Value t128737[] = {K_57418, T4_57420, made(SHAPE(1148), {({ const Value t128738 = K_57418; ({ const Value t128739[] = {Value(0.5), get(T4_57420, NM(191), SITE(86696))}; invoke(t128738, NM(349), SITE(86697), t128739, uint32_t(2)); }); }), Value((less(({ const Value t128740 = T4_57420; ({ const Value t128741[] = {Value(1.0)}; invoke(t128740, NM(97), SITE(86698), t128741, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128737, uint32_t(3)); }); Value l_57422 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_57425 = 0.0;
for (; (e_57425 <= 16.0); (e_57425 = (e_57425 + 1.0))) {
{
double a2_57426 = (M_PI * (1.0 - (e_57425 / 16.0)));
(void)({ const Value t128743 = l_57422; ({ const Value t128744[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_57426)))), Value((56.0 * Jpow(std::sin(a2_57426), 0.8)))})}; invoke(t128743, NM(5), SITE(86699), t128744, uint32_t(1)); }); });
}
} }
(void)({ const Value t128745 = l_57422; ({ const Value t128746[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t128745, NM(5), SITE(86700), t128746, uint32_t(1)); }); });
(void)({ const Value t128747 = P14_57421; ({ const Value t128748[] = {l_57422, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t128747, NM(203), SITE(86701), t128748, uint32_t(2)); }); });
(void)({ const Value t128749 = P14_57421; ({ const Value t128750[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t128749, NM(205), SITE(86702), t128750, uint32_t(3)); }); });
(void)({ const Value t128751 = P14_57421; ({ const Value t128752[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t128751, NM(203), SITE(86703), t128752, uint32_t(2)); }); });
(void)({ const Value t128753 = P14_57421; ({ const Value t128754[] = {({ const Value t128755 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t128756[] = {Value(function(w9180, "", 1, {}, 2))}; invoke(t128755, NM(41), SITE(86704), t128756, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t128753, NM(205), SITE(86705), t128754, uint32_t(3)); }); });
double b_57423 = (20.0 + (1.2 * std::sin((num(get(K_57418, NM(94), SITE(86706))) * 0.3)))); double a0_57424 = 112.0;
(void)({ const Value t128757 = P14_57421; ({ const Value t128758[] = {Value(a0_57424), Value(b_57423), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t128757, NM(208), SITE(86707), t128758, uint32_t(5)); }); });
(void)({ const Value t128759 = P14_57421; ({ const Value t128760[] = {listed({listed({Value((a0_57424 - 28.0)), Value((b_57423 - 2.0))}), listed({Value(a0_57424), Value((b_57423 - 8.2))}), listed({Value((a0_57424 + 28.0)), Value((b_57423 - 2.0))}), listed({Value((a0_57424 + 20.0)), Value((b_57423 - 5.6))}), listed({Value(a0_57424), Value((b_57423 - 8.4))}), listed({Value((a0_57424 - 20.0)), Value((b_57423 - 5.6))})}), Value(0.2)}; invoke(t128759, NM(210), SITE(86708), t128760, uint32_t(2)); }); });
(void)({ const Value t128761 = P14_57421; ({ const Value t128762[] = {Value((a0_57424 - 5.0)), Value((b_57423 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t128761, NM(204), SITE(86709), t128762, uint32_t(5)); }); });
(void)({ const Value t128763 = P14_57421; ({ const Value t128764[] = {listed({listed({Value((a0_57424 + 22.0)), Value((b_57423 + 4.0))}), listed({Value((a0_57424 + 29.0)), Value((b_57423 + 10.0))}), listed({Value((a0_57424 + 34.0)), Value((b_57423 + 10.0))}), listed({Value((a0_57424 + 30.0)), Value((b_57423 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t128763, NM(203), SITE(86710), t128764, uint32_t(2)); }); });
(void)({ const Value t128765 = P14_57421; ({ const Value t128766[] = {listed({listed({listed({Value((a0_57424 - 34.0)), Value((-6.0))}), listed({Value((a0_57424 - 34.0)), Value((b_57423 + 1.0))}), listed({Value((a0_57424 - 29.0)), Value(b_57423)})})}), get(P14_57421, NM(196), SITE(86711)), Value(1.2)}; invoke(t128765, NM(205), SITE(86712), t128766, uint32_t(3)); }); });
(void)({ const Value t128767 = P14_57421; ({ const Value t128768[] = {Value((a0_57424 - 34.0)), Value((b_57423 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128767, NM(217), SITE(86713), t128768, uint32_t(4)); }); });
return undefined;
}
// arc2 63216
Value f9402(double u_58700, double W6_58686, double vx_58688, double vy_58689) { Globals& G = *now_; 
return ({ const Value t132120[] = {Value(16.0), Value(function(w9403, "", 1, {Value(W6_58686), Value(u_58700), Value(vx_58688), Value(vy_58689)}, 2))}; call(G.ring_1768, undefined, t132120, uint32_t(2)); });
}
// function 64404
Value w9498(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59198 = c[0]; 
return ({ const Value t132914[] = {add(s2_59198, Value(60.0)), made(SHAPE(1560), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_1801, undefined, t132914, uint32_t(2)); });
}
// brassband 65103
Value w9613(const Call& c) { Globals& G = *now_; (void)c;     Value K_59662 = c[0]; Value q2_59663 = c[1]; Value T4_59664 = c[2]; 
{ double j_59667 = 0.0;
for (; (j_59667 < 5.0); (j_59667 = (j_59667 + 1.0))) {
(void)({ const Value t133932 = K_59662; ({ const Value t133933[] = {({ Value t133934 = get(q2_59663, NM(81), SITE(89770)); add(t133934, Value((j_59667 * 1.3))); }), get(q2_59663, NM(74), SITE(89771)), ({ Obj* t133935 = object(8); copyInto(t133935, ({ const Value t133936 = K_59662; ({ const Value t133937[] = {({ Value t133938 = get(q2_59663, NM(78), SITE(89772)); add(t133938, Value(j_59667)); })}; invoke(t133936, NM(323), SITE(89773), t133937, uint32_t(1)); }); })); t133935->put(NM(102), TX(7206)); t133935->put(NM(103), TX(7067)); t133935->put(NM(115), Value(1.0)); t133935->put(NM(116), TX(7206)); t133935->put(NM(10), TX(302)); t133935->put(NM(79), Value(({ double t133939 = (num(get(K_59662, NM(94), SITE(89774))) * 3.0); (t133939 + j_59667); }))); t133935->put(NM(85), Value(1.0)); Value{t133935}; })}; invoke(t133932, NM(96), SITE(89775), t133933, uint32_t(3)); }); });
} }
Value P14_59665 = ({ const Value t133940[] = {K_59662, add(get(q2_59663, NM(81), SITE(89776)), Value(6.6)), get(q2_59663, NM(74), SITE(89777)), get(T4_59664, NM(196), SITE(89778))}; call(G.spot_1830, undefined, t133940, uint32_t(4)); }); Value g_59666 = ({ const Value t133941 = K_59662; ({ const Value t133942[] = {({ const Value t133943 = K_59662; ({ const Value t133944[] = {({ const Value t133945 = get(K_59662, NM(190), SITE(89779)); ({ const Value t133946[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t133945, NM(229), SITE(89780), t133946, uint32_t(1)); }); }), get(get(K_59662, NM(190), SITE(89781)), NM(62), SITE(89782)), Value(0.1)}; invoke(t133943, NM(189), SITE(89783), t133944, uint32_t(3)); }); })}; invoke(t133941, NM(188), SITE(89784), t133942, uint32_t(1)); }); });
{ double j_59668 = 0.0;
for (; (j_59668 < 4.0); (j_59668 = (j_59668 + 1.0))) {
{
Value Q_59669 = ({ const Value t133948[] = {K_59662, ({ Value t133949 = get(q2_59663, NM(81), SITE(89785)); add(t133949, Value((j_59668 * 1.3))); }), get(q2_59663, NM(74), SITE(89786)), get(T4_59664, NM(196), SITE(89787))}; call(G.spot_1830, undefined, t133948, uint32_t(4)); });
(void)({ const Value t133950 = Q_59669; ({ const Value t133951[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_59666, Value(Jmax(1.6, (0.06 * num(get(Q_59669, NM(191), SITE(89788))))))}; invoke(t133950, NM(205), SITE(89789), t133951, uint32_t(3)); }); });
(void)({ const Value t133952 = Q_59669; ({ const Value t133953[] = {Value(0.62), Value(1.43), Value(0.12), g_59666, Value(true)}; invoke(t133952, NM(207), SITE(89790), t133953, uint32_t(5)); }); });
}
} }
(void)({ const Value t133954 = P14_59665; ({ const Value t133955[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t133956 = T4_59664; ({ const Value t133957[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t133956, NM(134), SITE(89791), t133957, uint32_t(1)); }); }), Value(true)}; invoke(t133954, NM(207), SITE(89792), t133955, uint32_t(5)); }); });
(void)({ const Value t133958 = K_59662; ({ const Value t133959[] = {add(get(q2_59663, NM(81), SITE(89793)), Value(6.1)), add(get(q2_59663, NM(74), SITE(89794)), Value(0.1)), ({ Obj* t133960 = object(4); copyInto(t133960, ({ const Value t133961 = K_59662; ({ const Value t133962[] = {add(get(q2_59663, NM(78), SITE(89795)), Value(9.0))}; invoke(t133961, NM(323), SITE(89796), t133962, uint32_t(1)); }); })); t133960->put(NM(102), TX(7206)); t133960->put(NM(103), TX(7067)); t133960->put(NM(79), Value((num(get(K_59662, NM(94), SITE(89797))) * 3.0))); Value{t133960}; })}; invoke(t133958, NM(96), SITE(89798), t133959, uint32_t(3)); }); });
return undefined;
}
// spices 66999
Value w9807(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60591 = c[0]; 
const Value t136806 = S37_60591; needObject(t136806); Value P14_60592 = get(t136806, NM(601), SITE(91672)); Value mat5_60593 = get(t136806, NM(197), SITE(91673));
(void)({ const Value t136807[] = {S37_60591, Value(0.0), Value(3.8), Value(2.1), ({ const Value t136808 = S37_60591; ({ const Value t136809[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136808, NM(887), SITE(91674), t136809, uint32_t(2)); }); }), made(SHAPE(1617), {(truthy(double(i32(num(get(S37_60591, NM(78), SITE(91675)))) & i32(1.0))) ? G.WHITE11_1876 : ({ 0.0; undefined; }))})}; call(G.tarp_5524, undefined, t136807, uint32_t(6)); });
(void)({ const Value t136810[] = {S37_60591, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_1884, undefined, t136810, uint32_t(4)); });
(void)({ const Value t136811 = S37_60591; ({ const Value t136812[] = {Value(function(w9808, "", 0, {S37_60591, P14_60592, mat5_60593}, 2))}; invoke(t136811, NM(1003), SITE(91676), t136812, uint32_t(1)); }); });
(void)({ const Value t136813[] = {S37_60591, Value(0.4)}; call(G.seller_1893, undefined, t136813, uint32_t(2)); });
(void)({ const Value t136814[] = {S37_60591, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_1894, undefined, t136814, uint32_t(2)); });
(void)({ const Value t136815 = S37_60591; ({ const Value t136816[] = {Value(0.2), Value(1.95)}; invoke(t136815, NM(1509), SITE(91677), t136816, uint32_t(2)); }); });
return undefined;
}
// function 67176
Value w9825(const Call& c) { (void)c;   const Value K_60639 = c.fn->held_()[0]; const Value i_60640 = c.fn->held_()[1]; const Value z_60643 = c.fn->held_()[2]; const Value P14_60645 = c.fn->held_()[3]; const Value mat5_60644 = c.fn->held_()[4];   
{ Box* e_60651 = box(Value(0.0));
for (bool t137003 = false;; t137003 = true) { if (t137003) { e_60651 = box(e_60651->v); (e_60651->v = Value((num(e_60651->v) + 1.0)));
 } if (!less(e_60651->v, Value(4.0), 0)) break;
(void)({ const Value t137004 = K_60639; ({ const Value t137005[] = {made(SHAPE(1614), {Value(({ double t137006 = (num(get(i_60640, NM(81), SITE(91787))) - 17.0); (t137006 + (num(e_60651->v) * 11.0)); })), Value(({ double t137007 = (num(z_60643) - 1.2); (t137007 - (0.5 * double(i32(num(e_60651->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t137008 = get(i_60640, NM(72), SITE(91788)); add(t137008, Value((num(e_60651->v) * 13.0))); }))) & i32(4095.0))), Value(function(w9826, "r", 1, {i_60640, Value(reinterpret_cast<uint64_t>(e_60651), 0)}, 2))}), (equal(e_60651->v, Value(2.0)) ? TX(1218) : TX(677)), made(SHAPE(1126), {Value(5.0), Value(9.0)})}; invoke(t137004, NM(1419), SITE(91789), t137005, uint32_t(3)); }); });
} }
{ double e_60653 = 0.0;
for (; (e_60653 < 13.0); (e_60653 = (e_60653 + 1.0))) {
{
bool w_60654 = (Jmod(e_60653, 4.0) == 0.0); double u_60655 = ({ double t137010 = (num(get(K_60639, NM(94), SITE(91790))) * 0.12); (t137010 + (e_60653 * 1.7)); });
(void)({ const Value t137011 = K_60639; ({ const Value t137012[] = {Value((({ double t137013 = (num(get(i_60640, NM(81), SITE(91791))) - 22.0); (t137013 + (e_60653 * 3.6)); }) + (w_60654 ? (1.5 * std::sin(u_60655)) : 0.0))), Value(({ double t137014 = (num(z_60643) - 2.4); (t137014 - (0.4 * Jmod(e_60653, 3.0))); })), ({ Obj* t137015 = object(7); copyInto(t137015, ({ const Value t137016 = K_60639; ({ const Value t137017[] = {Value(double(i32(num(({ Value t137018 = get(i_60640, NM(72), SITE(91792)); add(t137018, Value(e_60653)); }))) & i32(1023.0)))}; invoke(t137016, NM(323), SITE(91793), t137017, uint32_t(1)); }); })); t137015->put(NM(85), Value(((std::cos(u_60655) > 0.0) ? 1.0 : (-1.0)))); t137015->put(NM(79), (w_60654 ? Value(((1.5 * std::sin(u_60655)) / 0.23)) : ({ 0.0; undefined; }))); t137015->put(NM(10), ((Jmod(e_60653, 3.0) == 1.0) ? TX(915) : ({ 0.0; undefined; }))); t137015->put(NM(115), Value((truthy(Jmod(e_60653, 3.0)) ? 2.0 : 0.0))); t137015->put(NM(116), ({ Value t137019 = listed({TX(1834), TX(397), TX(7260)}); element(t137019, Jmod(e_60653, 3.0)); })); t137015->put(NM(84), ((Jmod(e_60653, 5.0) == 2.0) ? TX(46) : TX(48))); Value{t137015}; })}; invoke(t137011, NM(96), SITE(91794), t137012, uint32_t(3)); }); });
}
} }
(void)({ const Value t137020 = P14_60645; ({ const Value t137021[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t137022[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_60644, undefined, t137022, uint32_t(1)); })}; invoke(t137020, NM(203), SITE(91795), t137021, uint32_t(2)); }); });
(void)({ const Value t137023 = P14_60645; ({ const Value t137024[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t137025[] = {listed({Value(122.0), Value(148.0), Value(74.0)})}; call(mat5_60644, undefined, t137025, uint32_t(1)); })}; invoke(t137023, NM(203), SITE(91796), t137024, uint32_t(2)); }); });
return undefined;
}
// function 68800
Value w9931(const Call& c) { (void)c;   const Value K_61378 = c.fn->held_()[0]; const Value i_61379 = c.fn->held_()[1];  Value X_61393 = c[0]; 
return ({ const Value t138991 = get(K_61378, NM(62), SITE(93012)); ({ const Value t138992[] = {X_61393, Value((num(get(i_61379, NM(74), SITE(93013))) - 2.0))}; invoke(t138991, NM(6), SITE(93014), t138992, uint32_t(2)); }); });
}
// glow 69237
Value w9967(const Call& c) { Globals& G = *now_; (void)c;     Value K_61721 = c[0]; Value q2_61722 = c[1]; Value T4_61723 = c[2]; 
const Value t139950 = K_61721; needObject(t139950); Value c2_61724 = get(t139950, NM(99), SITE(93653)); Value css11_61725 = get(t139950, NM(188), SITE(93654)); Value L2_61726 = get(t139950, NM(190), SITE(93655)); Value time_61727 = get(t139950, NM(94), SITE(93656));
if (less(get(get(K_61721, NM(91), SITE(93657)), NM(69), SITE(93658)), Value(0.3), 1)) {
return undefined;
}
{ double j_61728 = 0.0;
for (; (j_61728 < 26.0); (j_61728 = (j_61728 + 1.0))) {
{
double p_61729 = Jpow(Jmax(0.0, std::sin(({ double t139955 = ({ double t139952 = (num(time_61727) * 1.9); (t139952 + (truthy(Jmod(j_61728, 5.0)) ? 0.0 : 1.6)); }); (t139955 + (0.3 * num(({ const Value t139953 = T4_61723; ({ const Value t139954[] = {Value((60.0 + j_61728))}; invoke(t139953, NM(97), SITE(93659), t139954, uint32_t(1)); }); })))); }))), 3.0);
if ((p_61729 < 0.05)) {
continue;
}
const Value t139963 = listOf(({ const Value t139956 = T4_61723; ({ const Value t139957[] = {({ Value t139962 = ({ Value t139960 = get(q2_61722, NM(81), SITE(93660)); add(t139960, Value(((num(({ const Value t139958 = T4_61723; ({ const Value t139959[] = {Value((3.0 + j_61728))}; invoke(t139958, NM(97), SITE(93661), t139959, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t139962, Value((0.8 * std::sin(({ double t139961 = (num(time_61727) * 0.3); (t139961 + j_61728); }))))); })}; invoke(t139956, NM(6), SITE(93662), t139957, uint32_t(1)); }); })); Value x_61730 = element(t139963, 0.0); Value y_61731 = element(t139963, 1.0); double h4_61732 = ({ double t139968 = ({ double t139966 = (0.6 + (5.5 * num(({ const Value t139964 = T4_61723; ({ const Value t139965[] = {Value((30.0 + j_61728))}; invoke(t139964, NM(97), SITE(93663), t139965, uint32_t(1)); }); })))); (t139966 * num(get(T4_61723, NM(191), SITE(93664)))); }); (t139968 + (std::sin(({ double t139967 = (num(time_61727) * 0.5); (t139967 + (j_61728 * 2.0)); })) * 2.0)); });
(void)({ const Value t139970 = ({ const Value t139969[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_61729) * num(get(L2_61726, NM(179), SITE(93665)))))}; call(css11_61725, undefined, t139969, uint32_t(2)); }); set(c2_61724, NM(49), t139970, SITE(93666)); t139970; });
(void)({ const Value t139971 = c2_61724; invoke(t139971, NM(132), SITE(93667), nullptr, uint32_t(0)); });
(void)({ const Value t139972 = c2_61724; ({ const Value t139973[] = {x_61730, Value((num(y_61731) - h4_61732)), Value(2.8), Value(0.0), Value(G.TAU36_1905)}; invoke(t139972, NM(146), SITE(93668), t139973, uint32_t(5)); }); });
(void)({ const Value t139974 = c2_61724; invoke(t139974, NM(134), SITE(93669), nullptr, uint32_t(0)); });
(void)({ const Value t139976 = ({ const Value t139975[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_61729) * num(get(L2_61726, NM(179), SITE(93670)))))}; call(css11_61725, undefined, t139975, uint32_t(2)); }); set(c2_61724, NM(49), t139976, SITE(93671)); t139976; });
(void)({ const Value t139977 = c2_61724; ({ const Value t139978[] = {Value((num(x_61730) - 0.7)), Value(((num(y_61731) - h4_61732) - 0.7)), Value(1.4), Value(1.4)}; invoke(t139977, NM(235), SITE(93672), t139978, uint32_t(4)); }); });
}
} }
return undefined;
}
// buffalojam 69265
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value K_61745 = c[0]; Value q2_61746 = c[1]; Value T4_61747 = c[2]; 
double dir_61748 = (less(({ const Value t140011 = T4_61747; ({ const Value t140012[] = {Value(1.0)}; invoke(t140011, NM(97), SITE(93691), t140012, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_61749 = (Jmod(({ double t140015 = (num(get(K_61745, NM(94), SITE(93692))) * 0.7); (t140015 + (num(({ const Value t140013 = T4_61747; ({ const Value t140014[] = {Value(2.0)}; invoke(t140013, NM(97), SITE(93693), t140014, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_61750 = 6.0;
for (; (j_61750 >= 0.0); (j_61750 = (j_61750 - 1.0))) {
(void)({ const Value t140017 = K_61745; ({ const Value t140018[] = {TX(1087), ({ Value t140022 = get(q2_61746, NM(81), SITE(93694)); add(t140022, Value((dir_61748 * ({ double t140021 = (u_61749 - (j_61750 * 2.7)); (t140021 + (0.5 * num(({ const Value t140019 = T4_61747; ({ const Value t140020[] = {Value((5.0 + j_61750))}; invoke(t140019, NM(97), SITE(93695), t140020, uint32_t(1)); }); })))); })))); }), Value(({ Value t140023 = get(q2_61746, NM(74), SITE(93696)); (num(t140023) - (0.5 * Jmod(j_61750, 2.0))); })), made(SHAPE(1630), {Value(dir_61748), Value(((u_61749 * 1.7) + (j_61750 * 1.3))), ((Jmod(j_61750, 4.0) == 3.0) ? TX(7296) : TX(7297)), Value(({ double t140024 = (num(get(K_61745, NM(94), SITE(93697))) * 1.5); (t140024 + j_61750); })), TX(7287)})}; invoke(t140017, NM(914), SITE(93698), t140018, uint32_t(4)); }); });
} }
(void)({ const Value t140025[] = {K_61745, add(get(q2_61746, NM(81), SITE(93699)), Value((dir_61748 * (u_61749 - 21.0)))), get(q2_61746, NM(74), SITE(93700)), get(q2_61746, NM(78), SITE(93701)), made(SHAPE(1631), {Value((num(get(K_61745, NM(94), SITE(93702))) * 3.0)), Value(dir_61748), Value(0.7), TX(915)})}; call(G.farmer_1959, undefined, t140025, uint32_t(5)); });
return undefined;
}
// top2 69405
double f9981(double a2_61858) { 
double u_61859 = ((a2_61858 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_61859) * (1.0 - u_61859)));
}
// function 69663
Value w9987(const Call& c) { Globals& G = *now_; (void)c;     Value K_61910 = c[0]; Value i_61911 = c[1]; Value T4_61912 = c[2]; 
Value P14_61913 = ({ const Value t140443[] = {K_61910, get(T4_61912, NM(76), SITE(94047)), add(({ const Value t140444 = K_61910; ({ const Value t140445[] = {({ const Value t140446 = get(K_61910, NM(90), SITE(94048)); ({ const Value t140447[] = {get(i_61911, NM(81), SITE(94049))}; invoke(t140446, NM(338), SITE(94050), t140447, uint32_t(1)); }); }), get(i_61911, NM(74), SITE(94051))}; invoke(t140444, NM(261), SITE(94052), t140445, uint32_t(2)); }); }), Value(1.0)), get(T4_61912, NM(191), SITE(94053)), get(T4_61912, NM(195), SITE(94054))}; call(G.pen4_1916, undefined, t140443, uint32_t(5)); }); Value br_61914 = ({ const Value t140448 = T4_61912; ({ const Value t140449[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t140448, NM(197), SITE(94055), t140449, uint32_t(1)); }); }); Value pale2_61915 = ({ const Value t140450 = T4_61912; ({ const Value t140451[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t140450, NM(197), SITE(94056), t140451, uint32_t(1)); }); }); Value dk_61916 = ({ const Value t140452 = K_61910; ({ const Value t140453[] = {G.BLACK10_1908, Value(0.55)}; invoke(t140452, NM(188), SITE(94057), t140453, uint32_t(2)); }); }); Value rows2_61917 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t140454 = 0.9; set(get(K_61910, NM(99), SITE(94058)), NM(135), Value(t140454), SITE(94059)); t140454; });
(void)({ const Value t140455 = P14_61913; ({ const Value t140456[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t140457 = T4_61912; ({ const Value t140458[] = {listed({Value(92.0), Value(112.0), Value(62.0)})}; invoke(t140457, NM(197), SITE(94060), t140458, uint32_t(1)); }); })}; invoke(t140455, NM(203), SITE(94061), t140456, uint32_t(2)); }); });
(void)({ const Value t140459 = P14_61913; ({ const Value t140460[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t140461 = T4_61912; ({ const Value t140462[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t140461, NM(197), SITE(94062), t140462, uint32_t(1)); }); })}; invoke(t140459, NM(204), SITE(94063), t140460, uint32_t(5)); }); });
for (Walk t140463(listed({Value((-16.0)), Value((-12.6))})); t140463.next();) { Value a2_61918 = t140463.now();
(void)({ const Value t140464 = P14_61913; ({ const Value t140465[] = {a2_61918, Value(1.4), Value(1.5), Value(0.45), dk_61916, Value(false)}; invoke(t140464, NM(204), SITE(94064), t140465, uint32_t(6)); }); });
}
(void)({ const Value t140466 = P14_61913; ({ const Value t140467[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_61914}; invoke(t140466, NM(204), SITE(94065), t140467, uint32_t(5)); }); });
(void)({ const Value t140468 = P14_61913; ({ const Value t140469[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_61914}; invoke(t140468, NM(203), SITE(94066), t140469, uint32_t(2)); }); });
(void)({ const Value t140470 = P14_61913; ({ const Value t140471[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_61916}; invoke(t140470, NM(456), SITE(94067), t140471, uint32_t(2)); }); });
(void)({ const Value t140472 = P14_61913; ({ const Value t140473[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_61915, Value(Jmax(1.2, (0.22 * num(get(T4_61912, NM(191), SITE(94068))))))}; invoke(t140472, NM(205), SITE(94069), t140473, uint32_t(3)); }); });
(void)({ const Value t140474 = P14_61913; ({ const Value t140475[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_61915}; invoke(t140474, NM(204), SITE(94070), t140475, uint32_t(5)); }); });
(void)({ const Value t140476 = P14_61913; ({ const Value t140477[] = {({ const Value t140480 = ({ const Value t140478 = rows2_61917; ({ const Value t140479[] = {Value(function(w9988, "", 1, {}, 2))}; invoke(t140478, NM(41), SITE(94071), t140479, uint32_t(1)); }); }); ({ const Value t140481[] = {({ const Value t140482 = rows2_61917; ({ const Value t140483[] = {Value(function(w9989, "", 1, {}, 2))}; invoke(t140482, NM(41), SITE(94072), t140483, uint32_t(1)); }); })}; invoke(t140480, NM(360), SITE(94073), t140481, uint32_t(1)); }); }), ({ const Value t140484 = K_61910; ({ const Value t140485[] = {G.BLACK10_1908, Value(0.16)}; invoke(t140484, NM(188), SITE(94074), t140485, uint32_t(2)); }); }), Value(0.6)}; invoke(t140476, NM(205), SITE(94075), t140477, uint32_t(3)); }); });
(void)({ const Value t140486 = P14_61913; ({ const Value t140487[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t140488 = T4_61912; ({ const Value t140489[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t140488, NM(197), SITE(94076), t140489, uint32_t(1)); }); })}; invoke(t140486, NM(204), SITE(94077), t140487, uint32_t(5)); }); });
(void)({ const Value t140490 = P14_61913; ({ const Value t140491[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_61916, Value(false)}; invoke(t140490, NM(204), SITE(94078), t140491, uint32_t(6)); }); });
(void)({ const Value t140492 = P14_61913; ({ const Value t140493[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_61916, Value(false)}; invoke(t140492, NM(204), SITE(94079), t140493, uint32_t(6)); }); });
for (Walk t140494(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t140494.next();) { const Value t140495 = listOf(t140494.now()); Value a2_61921 = element(t140495, 0.0); Value b_61922 = element(t140495, 1.0); Value w_61923 = element(t140495, 2.0);
(void)({ const Value t140496 = P14_61913; ({ const Value t140497[] = {({ const Value t140498[] = {Value(double(i32((num(a2_61921) * 10.0)) | i32(0.0))), a2_61921, b_61922, w_61923, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t140498, uint32_t(7)); }), ({ const Value t140499 = T4_61912; ({ const Value t140500[] = {listed({Value(96.0), Value(128.0), Value(66.0)})}; invoke(t140499, NM(197), SITE(94080), t140500, uint32_t(1)); }); }), Value(false)}; invoke(t140496, NM(203), SITE(94081), t140497, uint32_t(3)); }); });
}
{ double e_61924 = 0.0;
for (; (e_61924 < 3.0); (e_61924 = (e_61924 + 1.0))) {
(void)({ const Value t140502[] = {K_61910, ({ Value t140503 = add(get(i_61911, NM(81), SITE(94082)), Value(14.0)); add(t140503, Value((e_61924 * 2.1))); }), Value(50.6), Value(({ double t140504 = e_61924; (t140504 + double(i32(num(get(i_61911, NM(72), SITE(94083)))) & i32(3.0))); }))}; call(G.scoot_1973, undefined, t140502, uint32_t(4)); });
} }
(void)({ const Value t140505 = K_61910; ({ const Value t140506[] = {Value((num(get(i_61911, NM(81), SITE(94084))) - 7.6)), Value(50.8), ({ Obj* t140507 = object(3); copyInto(t140507, ({ const Value t140508 = K_61910; ({ const Value t140509[] = {get(i_61911, NM(72), SITE(94085))}; invoke(t140508, NM(323), SITE(94086), t140509, uint32_t(1)); }); })); t140507->put(NM(10), TX(607)); t140507->put(NM(85), Value(1.0)); Value{t140507}; })}; invoke(t140505, NM(96), SITE(94087), t140506, uint32_t(3)); }); });
return undefined;
}
// palmlorry 71456
Value w10103(const Call& c) { Globals& G = *now_; (void)c;     Value K_62771 = c[0]; Value q2_62772 = c[1]; Value T4_62773 = c[2]; 
Value P14_62774 = ({ const Value t142994[] = {K_62771, get(T4_62773, NM(0), SITE(95566)), get(T4_62773, NM(33), SITE(95567)), get(T4_62773, NM(191), SITE(95568)), get(T4_62773, NM(196), SITE(95569))}; call(G.pen4_1916, undefined, t142994, uint32_t(5)); }); Value f3_62775 = get(T4_62773, NM(134), SITE(95570));
(void)({ const Value t142995 = K_62771; ({ const Value t142996[] = {made(SHAPE(1623), {TX(1854), get(q2_62772, NM(78), SITE(95571)), get(q2_62772, NM(81), SITE(95572)), Value(1.0), Value(0.0), Value(8.3), ({ Value t142997 = listed({TX(7266), TX(7277), TX(7279)}); element(t142997, Jmod(double(i32(num(get(q2_62772, NM(78), SITE(95573)))) & i32(255.0)), 3.0)); }), TX(7280), Value(0.0), Value(1.0), Value(true)}), get(q2_62772, NM(74), SITE(95574)), ({ const Value t142998[] = {K_62771, q2_62772}; call(G.verge3_2012, undefined, t142998, uint32_t(2)); })}; invoke(t142995, NM(1442), SITE(95575), t142996, uint32_t(3)); }); });

{ double j_62784 = 0.0;
for (; (j_62784 < 2.0); (j_62784 = (j_62784 + 1.0))) {
{ double e_62785 = 0.0;
for (; ({ double t143001 = e_62785; (t143001 < (15.0 - (j_62784 * 3.0))); }); (e_62785 = (e_62785 + 1.0))) {
(void)({ double t143005 = ({ double t143002 = ((-3.9) + (j_62784 * 0.6)); (t143002 + (e_62785 * 0.4)); }); double t143006 = ({ double t143003 = (2.98 + (j_62784 * 0.3)); (t143003 + (0.06 * double(i32(e_62785) & i32(1.0)))); }); f10104(t143005, t143006, ({ double t143004 = e_62785; (t143004 + (j_62784 * 5.0)); }), q2_62772, P14_62774, f3_62775, T4_62773); });
} }
} }
{ double j_62786 = 0.0;
for (; (j_62786 < 2.0); (j_62786 = (j_62786 + 1.0))) {
{ double e_62787 = 0.0;
for (; ({ double t143009 = e_62787; (t143009 < (7.0 - (j_62786 * 2.0))); }); (e_62787 = (e_62787 + 1.0))) {
(void)({ double t143012 = ({ double t143010 = ((-6.7) + (j_62786 * 0.4)); (t143010 + (e_62787 * 0.4)); }); double t143013 = (0.2 + (j_62786 * 0.32)); f10104(t143012, t143013, (({ double t143011 = e_62787; (t143011 + j_62786); }) + 3.0), q2_62772, P14_62774, f3_62775, T4_62773); });
} }
} }
(void)({ const Value t143014 = K_62771; ({ const Value t143015[] = {Value((num(get(q2_62772, NM(81), SITE(95576))) - 5.0)), Value((num(get(q2_62772, NM(74), SITE(95577))) - 0.3)), ({ Obj* t143016 = object(3); copyInto(t143016, ({ const Value t143017 = K_62771; ({ const Value t143018[] = {get(q2_62772, NM(78), SITE(95578))}; invoke(t143017, NM(323), SITE(95579), t143018, uint32_t(1)); }); })); t143016->put(NM(84), TX(940)); t143016->put(NM(85), Value(1.0)); Value{t143016}; })}; invoke(t143014, NM(96), SITE(95580), t143015, uint32_t(3)); }); });
(void)({ const Value t143019 = K_62771; ({ const Value t143020[] = {Value((num(get(q2_62772, NM(81), SITE(95581))) - 7.4)), Value((num(get(q2_62772, NM(74), SITE(95582))) - 0.3)), ({ Obj* t143021 = object(4); copyInto(t143021, ({ const Value t143022 = K_62771; ({ const Value t143023[] = {add(get(q2_62772, NM(78), SITE(95583)), Value(1.0))}; invoke(t143022, NM(323), SITE(95584), t143023, uint32_t(1)); }); })); t143021->put(NM(84), TX(608)); t143021->put(NM(85), Value(1.0)); t143021->put(NM(10), TX(915)); Value{t143021}; })}; invoke(t143019, NM(96), SITE(95585), t143020, uint32_t(3)); }); });
return undefined;
}
// scooterpark 71473
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value K_62788 = c[0]; Value q2_62789 = c[1]; Value T4_62790 = c[2]; 
{ double j_62792 = 1.0;
for (; (j_62792 >= 0.0); (j_62792 = (j_62792 - 1.0))) {
{ double e_62793 = 0.0;
for (; (e_62793 < 14.0); (e_62793 = (e_62793 + 1.0))) {
if (less(({ const Value t143035 = T4_62790; ({ const Value t143036[] = {Value(({ double t143037 = (20.0 + e_62793); (t143037 + (j_62792 * 20.0)); }))}; invoke(t143035, NM(97), SITE(95590), t143036, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t143042 = listOf(({ const Value t143038[] = {K_62788, ({ Value t143040 = ({ Value t143039 = get(q2_62789, NM(81), SITE(95591)); add(t143039, Value(((e_62793 - 6.0) * 0.86))); }); add(t143040, Value((j_62792 * 0.3))); }), ({ Value t143041 = get(q2_62789, NM(74), SITE(95592)); add(t143041, Value((j_62792 * 1.9))); })}; call(G.foot4_1958, undefined, t143038, uint32_t(3)); })); Value x_62794 = element(t143042, 0.0); Value y_62795 = element(t143042, 1.0); Value m3_62796 = element(t143042, 2.0);
(void)({ const Value t143043[] = {({ const Value t143044[] = {K_62788, x_62794, y_62795, m3_62796, get(T4_62790, NM(196), SITE(95593))}; call(G.pen4_1916, undefined, t143044, uint32_t(5)); }), Value(std::fabs(({ double t143046 = ({ double t143045 = (num(get(q2_62789, NM(78), SITE(95594))) * 3.0); (t143045 + (e_62793 * 5.0)); }); (t143046 + j_62792); }))), get(T4_62790, NM(134), SITE(95595))}; call(G.rear_1972, undefined, t143043, uint32_t(3)); });
}
}
} }
} }
(void)({ const Value t143047 = K_62788; ({ const Value t143048[] = {Value((num(get(q2_62789, NM(81), SITE(95596))) - 6.8)), get(q2_62789, NM(74), SITE(95597)), ({ Obj* t143049 = object(5); copyInto(t143049, ({ const Value t143050 = K_62788; ({ const Value t143051[] = {get(q2_62789, NM(78), SITE(95598))}; invoke(t143050, NM(323), SITE(95599), t143051, uint32_t(1)); }); })); t143049->put(NM(102), TX(1197)); t143049->put(NM(85), Value(1.0)); t143049->put(NM(115), Value(1.0)); t143049->put(NM(116), TX(7325)); Value{t143049}; })}; invoke(t143047, NM(96), SITE(95600), t143048, uint32_t(3)); }); });
Value P14_62791 = ({ const Value t143052[] = {K_62788, Value(({ Value t143053 = get(T4_62790, NM(0), SITE(95601)); (num(t143053) - (7.6 * num(get(T4_62790, NM(191), SITE(95602))))); })), get(T4_62790, NM(33), SITE(95603)), get(T4_62790, NM(191), SITE(95604)), get(T4_62790, NM(196), SITE(95605))}; call(G.pen4_1916, undefined, t143052, uint32_t(5)); });
(void)({ const Value t143054 = P14_62791; ({ const Value t143055[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T4_62790, NM(196), SITE(95606)), Value(1.2)}; invoke(t143054, NM(205), SITE(95607), t143055, uint32_t(3)); }); });
(void)({ const Value t143056 = P14_62791; ({ const Value t143057[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t143058 = T4_62790; ({ const Value t143059[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t143058, NM(134), SITE(95608), t143059, uint32_t(1)); }); })}; invoke(t143056, NM(203), SITE(95609), t143057, uint32_t(2)); }); });
return undefined;
}
// coco 71638
Value w10120(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143289[] = {Value(7.0), ({ const Value t143290[] = {G.palm3_1932}; call(G.mid3_1941, undefined, t143290, uint32_t(1)); })}; call(G.set6_1924, undefined, t143289, uint32_t(2)); });
}
// wins 71883
Value w10135(const Call& c) { Globals& G = *now_; (void)c;     Value K_62972 = c[0]; Value P14_62973 = c[1]; Value a2_62974 = c[2]; Value w_62975 = c[3]; Value y_62976 = c[4]; Value n3_62977 = c[5]; Value h4_62978 = c[6]; Value r_62979 = c[7]; Value k0_62980 = c[8]; Value sh2_62981 = c[9]; Value arch3_62982 = c[10]; 
{ double e_62983 = 0.0;
for (; less(Value(e_62983), n3_62977, 0); (e_62983 = (e_62983 + 1.0))) {
{
Value x_62984 = add(a2_62974, Value(((num(w_62975) * (e_62983 + 0.5)) / num(n3_62977)))); Value q2_62985 = ({ const Value t143392[] = {add(k0_62980, Value(e_62983))}; call(r_62979, undefined, t143392, uint32_t(1)); });
if (truthy(arch3_62982)) {
(void)({ const Value t143393 = P14_62973; ({ const Value t143394[] = {listed({listed({Value((num(x_62984) - 0.42)), y_62976}), listed({Value((num(x_62984) - 0.42)), add(y_62976, Value((num(h4_62978) * 0.6)))}), listed({Value((num(x_62984) - 0.5)), add(y_62976, Value((num(h4_62978) * 0.95))), x_62984, add(y_62976, h4_62978)}), listed({add(x_62984, Value(0.5)), add(y_62976, Value((num(h4_62978) * 0.95))), add(x_62984, Value(0.42)), add(y_62976, Value((num(h4_62978) * 0.6)))}), listed({add(x_62984, Value(0.42)), y_62976})}), (less(q2_62985, Value(0.7), 0) ? ({ const Value t143395[] = {K_62972, q2_62985}; call(G.pane3_1915, undefined, t143395, uint32_t(2)); }) : sh2_62981)}; invoke(t143393, NM(456), SITE(95783), t143394, uint32_t(2)); }); });
} else {
(void)({ const Value t143396 = P14_62973; ({ const Value t143397[] = {Value((num(x_62984) - 0.42)), y_62976, Value(0.84), h4_62978, (less(q2_62985, Value(0.7), 0) ? ({ const Value t143398[] = {K_62972, q2_62985}; call(G.pane3_1915, undefined, t143398, uint32_t(2)); }) : sh2_62981)}; invoke(t143396, NM(204), SITE(95784), t143397, uint32_t(5)); }); });
}
if (truthy(({ const Value t143400 = ({ const bool t143399 = less(get(P14_62973, NM(191), SITE(95785)), Value(4.0), 1); !t143399 ? Value(t143399) : sh2_62981; }); !truthy(t143400) ? t143400 : Value(!truthy(arch3_62982)); }))) {
{
(void)({ const Value t143401 = P14_62973; ({ const Value t143402[] = {Value((num(x_62984) - 0.84)), y_62976, Value(0.4), h4_62978, sh2_62981}; invoke(t143401, NM(204), SITE(95786), t143402, uint32_t(5)); }); });
(void)({ const Value t143403 = P14_62973; ({ const Value t143404[] = {add(x_62984, Value(0.44)), y_62976, Value(0.4), h4_62978, sh2_62981}; invoke(t143403, NM(204), SITE(95787), t143404, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// grill 74449
Value w10322(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63919 = c[0]; 
const Value t145930 = S37_63919; needObject(t145930); Value P14_63920 = get(t145930, NM(601), SITE(97265)); Value mat5_63921 = get(t145930, NM(197), SITE(97266)); Value K_63922 = get(t145930, NM(956), SITE(97267));
(void)({ const Value t145931[] = {S37_63919, Value(0.2), ({ const Value t145932 = S37_63919; ({ const Value t145933[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t145932, NM(887), SITE(97268), t145933, uint32_t(2)); }); }), made(SHAPE(1613), {G.WHITE11_1876})}; call(G.sunshade_5525, undefined, t145931, uint32_t(4)); });
(void)({ const Value t145934[] = {S37_63919, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2095, undefined, t145934, uint32_t(4)); });
(void)({ const Value t145935 = P14_63920; ({ const Value t145936[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t145937[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_63921, undefined, t145937, uint32_t(1)); })}; invoke(t145935, NM(204), SITE(97269), t145936, uint32_t(5)); }); });
(void)({ const Value t145938 = S37_63919; ({ const Value t145939[] = {Value(function(w10323, "", 0, {P14_63920, K_63922, S37_63919, mat5_63921}, 2))}; invoke(t145938, NM(1003), SITE(97270), t145939, uint32_t(1)); }); });
(void)f2526(S37_63919, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_63919, NM(180), SITE(97271)), Value(0.03), 1)) {
(void)({ const Value t145940[] = {K_63922, ({ const Value t145941 = P14_63920; ({ const Value t145942[] = {Value(0.0)}; invoke(t145941, NM(76), SITE(97272), t145942, uint32_t(1)); }); }), ({ const Value t145943 = P14_63920; ({ const Value t145944[] = {Value(1.3)}; invoke(t145943, NM(198), SITE(97273), t145944, uint32_t(1)); }); }), Value((3.4 * num(get(S37_63919, NM(191), SITE(97274))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t145945 = (0.3 * num(get(S37_63919, NM(180), SITE(97275)))); (t145945 * num(get(S37_63919, NM(892), SITE(97276)))); }))}; call(G.glow2_1917, undefined, t145940, uint32_t(6)); });
}
(void)({ const Value t145946[] = {S37_63919, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2093, undefined, t145946, uint32_t(2)); });
(void)({ const Value t145947 = S37_63919; ({ const Value t145948[] = {Value(0.2), Value(2.0)}; invoke(t145947, NM(1509), SITE(97277), t145948, uint32_t(2)); }); });
return undefined;
}
// r 74808
Value f10374(double n3_64119, Value sd_64101, Box* e_64116) { Globals& G = *now_; 
return ({ const Value t146546[] = {sd_64101, add(Value(300.0), e_64116->v), Value(n3_64119)}; call(G.hash_29, undefined, t146546, uint32_t(3)); });
}
// bank 74979
Value w10400(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64210 = c[0]; Value X_64211 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t146629[] = {sd_64210, Value(1420.0), Value((num(X_64211) / 2600.0))}; call(G.noise_30, undefined, t146629, uint32_t(3)); })))));
}
// species 75371
Value w10412(const Call& c) { (void)c;     Value r_64223 = c[0]; 
return (less(r_64223, Value(0.5), 0) ? listed({TX(6739), Value(7.0), Value(12.0)}) : (less(r_64223, Value(0.7), 0) ? listed({TX(1017), Value(2.4), Value(4.0)}) : listed({TX(7380), Value(7.0), Value(12.0)})));
}
// seaoats 75879
Value w10458(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146909[] = {G.seaoats_2170}; call(G.soft4_2171, undefined, t146909, uint32_t(1)); });
}
// function 77208
Value w10544(const Call& c) { (void)c;     Value __65079 = c[0]; Value e_65080 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_65080) * 0.175))), Value((1.6 - (num(e_65080) * 0.025)))}), listed({Value(((-0.7) + (num(e_65080) * 0.175))), Value((2.5 - (num(e_65080) * 0.025)))})});
}
// airboat 77537
Value w10581(const Call& c) { Globals& G = *now_; (void)c;     Value K_65347 = c[0]; Value q2_65348 = c[1]; Value T4_65349 = c[2]; 
const Value t149935 = listOf(({ const Value t149931[] = {({ Value t149934 = get(K_65347, NM(94), SITE(99647)); add(t149934, Value((num(({ const Value t149932 = T4_65349; ({ const Value t149933[] = {Value(2.0)}; invoke(t149932, NM(97), SITE(99648), t149933, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_1712, undefined, t149931, uint32_t(4)); })); Value u_65350 = element(t149935, 0.0); Value off3_65351 = element(t149935, 1.0); Value h4_65352 = element(t149935, 2.0); Value z_65353 = add(get(q2_65348, NM(74), SITE(99649)), off3_65351); Value X_65354 = add(get(q2_65348, NM(81), SITE(99650)), u_65350); double m3_65355 = ({ Value t149936 = get(K_65347, NM(154), SITE(99651)); (num(t149936) / num(add(z_65353, get(K_65347, NM(249), SITE(99652))))); }); Value x_65356 = ({ const Value t149937 = K_65347; ({ const Value t149938[] = {X_65354, z_65353}; invoke(t149937, NM(260), SITE(99653), t149938, uint32_t(2)); }); });
if ((less(x_65356, Value((num(get(get(K_65347, NM(204), SITE(99654)), NM(0), SITE(99655))) - 60.0)), 0) || less(x_65356, add(get(K_65347, NM(264), SITE(99656)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t149939 = 0.9; set(get(K_65347, NM(99), SITE(99657)), NM(135), Value(t149939), SITE(99658)); t149939; });
(void)({ Value t149946 = ({ const Value t149940[] = {K_65347, x_65356, ({ const Value t149941 = K_65347; ({ const Value t149942[] = {({ const Value t149943 = get(K_65347, NM(62), SITE(99659)); ({ const Value t149944[] = {X_65354, z_65353}; invoke(t149943, NM(6), SITE(99660), t149944, uint32_t(2)); }); }), z_65353}; invoke(t149941, NM(261), SITE(99661), t149942, uint32_t(2)); }); }), Value(m3_65355), get(T4_65349, NM(196), SITE(99662)), ({ const Value t149945[] = {h4_65352, Value(0.4)}; call(G.broad_1713, undefined, t149945, uint32_t(2)); })}; call(G.pen4_1916, undefined, t149940, uint32_t(6)); }); Value t149947 = Value(function(w10582, "", 1, {T4_65349}, 2)); f2765(K_65347, t149946, t149947, get(q2_65348, NM(78), SITE(99663)), u_65350, true); });
(void)({ const double t149948 = 1.0; set(get(K_65347, NM(99), SITE(99664)), NM(151), Value(t149948), SITE(99665)); t149948; });
return undefined;
}
// bikesrow 77704
Value w10605(const Call& c) { Globals& G = *now_; (void)c;     Value K_65501 = c[0]; Value q2_65502 = c[1]; Value T4_65503 = c[2]; 
Value P14_65504 = ({ const Value t150362[] = {K_65501, T4_65503}; call(G.small5_2154, undefined, t150362, uint32_t(2)); });
{ double e_65505 = 0.0;
for (; (e_65505 < 6.0); (e_65505 = (e_65505 + 1.0))) {
(void)({ const Value t150364[] = {({ const Value t150365[] = {K_65501, ({ const Value t150366 = P14_65504; ({ const Value t150367[] = {Value(((-0.9) + (e_65505 * 0.92)))}; invoke(t150366, NM(76), SITE(99951), t150367, uint32_t(1)); }); }), ({ const Value t150368 = P14_65504; ({ const Value t150369[] = {Value(0.0)}; invoke(t150368, NM(198), SITE(99952), t150369, uint32_t(1)); }); }), get(P14_65504, NM(191), SITE(99953)), get(P14_65504, NM(196), SITE(99954))}; call(G.pen4_1916, undefined, t150365, uint32_t(5)); }), Value(std::fabs(num(({ Value t150370 = get(q2_65502, NM(78), SITE(99955)); add(t150370, Value((e_65505 * 2.0))); })))), get(T4_65503, NM(134), SITE(99956))}; call(G.rear_1972, undefined, t150364, uint32_t(3)); });
} }
(void)({ const Value t150371 = P14_65504; ({ const Value t150372[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t150373 = T4_65503; ({ const Value t150374[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t150373, NM(134), SITE(99957), t150374, uint32_t(1)); }); })}; invoke(t150371, NM(204), SITE(99958), t150372, uint32_t(5)); }); });
(void)({ const Value t150375 = P14_65504; ({ const Value t150376[] = {TX(7556), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t150377 = K_65501; ({ const Value t150378[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t150377, NM(188), SITE(99959), t150378, uint32_t(1)); }); })}; invoke(t150375, NM(60), SITE(99960), t150376, uint32_t(5)); }); });
return undefined;
}
// bigwheel 79781
Value w10747(const Call& c) { Globals& G = *now_; (void)c;     Value K_66441 = c[0]; Value i_66442 = c[1]; Value T4_66443 = c[2]; 
Value P14_66444 = ({ const Value t153253[] = {K_66441, T4_66443}; call(G.P04_2217, undefined, t153253, uint32_t(2)); }); const Value t153254 = T4_66443; needObject(t153254); Value mat5_66445 = get(t153254, NM(197), SITE(101491)); Value m3_66446 = get(t153254, NM(191), SITE(101492)); Value r_66447 = get(t153254, NM(97), SITE(101493)); double R3_66448 = 58.0; double H5_66449 = 64.0; Value w_66450 = ({ const Value t153255[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_66445, undefined, t153255, uint32_t(1)); }); double a0_66451 = (num(get(K_66441, NM(94), SITE(101494))) * 0.012); Value q2_66452 = ({ Value t153257 = listed({get(G.NEON3_1911, NM(775), SITE(101495)), get(G.NEON3_1911, NM(1498), SITE(101496)), get(G.NEON3_1911, NM(2810), SITE(101497)), get(G.NEON3_1911, NM(864), SITE(101498))}); element(t153257, Jmod(std::floor(num(({ double t153256 = (num(get(K_66441, NM(94), SITE(101499))) / 9.0); add(Value(t153256), get(i_66442, NM(72), SITE(101500))); }))), 4.0)); });
(void)({ const Value t153258 = P14_66444; ({ const Value t153259[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H5_66449)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H5_66449)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H5_66449)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H5_66449)})})}), w_66450, Value(Jmax(1.3, (1.4 * num(m3_66446))))}; invoke(t153258, NM(205), SITE(101501), t153259, uint32_t(3)); }); });
(void)({ const Value t153260 = P14_66444; ({ const Value t153261[] = {({ const Value t153262 = global(NM(126), SITE(101502)); ({ const Value t153263[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w10749, "", 2, {Value(H5_66449), Value(a0_66451), Value(R3_66448)}, 2))}; invoke(t153262, NM(127), SITE(101503), t153263, uint32_t(2)); }); }), ({ const Value t153264 = K_66441; ({ const Value t153265[] = {({ const Value t153266 = K_66441; ({ const Value t153267[] = {({ const Value t153268 = K_66441; ({ const Value t153269[] = {get(i_66442, NM(74), SITE(101504)), ({ const Value t153270 = get(K_66441, NM(190), SITE(101505)); ({ const Value t153271[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t153270, NM(229), SITE(101506), t153271, uint32_t(1)); }); })}; invoke(t153268, NM(248), SITE(101507), t153269, uint32_t(2)); }); }), get(get(K_66441, NM(190), SITE(101508)), NM(62), SITE(101509)), Value((0.4 * (1.0 - num(get(get(K_66441, NM(190), SITE(101510)), NM(223), SITE(101511))))))}; invoke(t153266, NM(189), SITE(101512), t153267, uint32_t(3)); }); }), Value(0.6)}; invoke(t153264, NM(188), SITE(101513), t153265, uint32_t(2)); }); }), Value(0.7)}; invoke(t153260, NM(205), SITE(101514), t153261, uint32_t(3)); }); });

(void)({ const Value t153272 = P14_66444; ({ const Value t153273[] = {f10750(1.0, R3_66448, H5_66449), w_66450, Value(Jmax(1.4, (1.2 * num(m3_66446))))}; invoke(t153272, NM(205), SITE(101515), t153273, uint32_t(3)); }); });
(void)({ const Value t153274 = P14_66444; ({ const Value t153275[] = {f10750(0.94, R3_66448, H5_66449), w_66450, Value(1.0)}; invoke(t153274, NM(205), SITE(101516), t153275, uint32_t(3)); }); });
(void)({ const Value t153276[] = {K_66441, P14_66444, f10750(0.97, R3_66448, H5_66449), q2_66452, Value(1.4)}; call(G.tube4_1918, undefined, t153276, uint32_t(5)); });
{ double e_66462 = 0.0;
for (; (e_66462 < 30.0); (e_66462 = (e_66462 + 1.0))) {
{
const Value t153279 = listOf(f10748((a0_66451 + ({ double t153278 = (e_66462 / 30.0); (t153278 * G.TAU40_2208); })), 1.045, R3_66448, H5_66449)); Value x_66463 = element(t153279, 0.0); Value y_66464 = element(t153279, 1.0);
(void)({ const Value t153280 = P14_66444; ({ const Value t153281[] = {x_66463, y_66464, Value(1.9), ({ const Value t153282 = K_66441; ({ const Value t153283[] = {({ const Value t153284 = K_66441; ({ const Value t153285[] = {({ const Value t153286 = K_66441; ({ const Value t153287[] = {({ const Value t153288 = K_66441; ({ const Value t153289[] = {get(i_66442, NM(74), SITE(101517)), ({ const Value t153290 = get(K_66441, NM(190), SITE(101518)); ({ const Value t153291[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t153290, NM(229), SITE(101519), t153291, uint32_t(1)); }); })}; invoke(t153288, NM(248), SITE(101520), t153289, uint32_t(2)); }); }), get(get(K_66441, NM(190), SITE(101521)), NM(62), SITE(101522)), Value((0.3 * (1.0 - num(get(get(K_66441, NM(190), SITE(101523)), NM(223), SITE(101524))))))}; invoke(t153286, NM(189), SITE(101525), t153287, uint32_t(3)); }); }), q2_66452, Value((0.5 * num(get(get(K_66441, NM(190), SITE(101526)), NM(179), SITE(101527)))))}; invoke(t153284, NM(189), SITE(101528), t153285, uint32_t(3)); }); })}; invoke(t153282, NM(188), SITE(101529), t153283, uint32_t(1)); }); }), Value(less(m3_66446, Value(0.7), 1))}; invoke(t153280, NM(207), SITE(101530), t153281, uint32_t(5)); }); });
}
} }
(void)({ const Value t153292 = P14_66444; ({ const Value t153293[] = {Value(0.0), Value(H5_66449), Value(3.4), w_66450}; invoke(t153292, NM(207), SITE(101531), t153293, uint32_t(4)); }); });
(void)({ const Value t153294 = P14_66444; ({ const Value t153295[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t153296[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_66445, undefined, t153296, uint32_t(1)); })}; invoke(t153294, NM(204), SITE(101532), t153295, uint32_t(5)); }); });
(void)({ const Value t153297 = P14_66444; ({ const Value t153298[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t153299[] = {K_66441, Value(0.3)}; call(G.glass_2225, undefined, t153299, uint32_t(2)); })}; invoke(t153297, NM(204), SITE(101533), t153298, uint32_t(5)); }); });
if (less(get(get(K_66441, NM(190), SITE(101534)), NM(179), SITE(101535)), Value(0.01), 1)) {
(void)({ const Value t153300[] = {K_66441, ({ const Value t153301 = P14_66444; ({ const Value t153302[] = {Value(0.0)}; invoke(t153301, NM(76), SITE(101536), t153302, uint32_t(1)); }); }), ({ const Value t153303 = P14_66444; ({ const Value t153304[] = {Value(H5_66449)}; invoke(t153303, NM(198), SITE(101537), t153304, uint32_t(1)); }); }), Value((74.0 * num(m3_66446))), q2_66452, Value((0.34 * num(get(get(K_66441, NM(190), SITE(101538)), NM(179), SITE(101539)))))}; call(G.glow2_1917, undefined, t153300, uint32_t(6)); });
}
for (Walk t153305(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t153305.next();) { Value x_66465 = t153305.now();
(void)({ double t153308 = (13.0 + (3.0 * num(({ const Value t153306[] = {add(x_66465, Value(80.0))}; call(r_66447, undefined, t153306, uint32_t(1)); })))); double t153309 = double(i32(num(add(get(i_66442, NM(72), SITE(101540)), x_66465))) & i32(1023.0)); f2761(K_66441, P14_66444, x_66465, Value(t153308), Value(t153309), ({ const Value t153307[] = {G.LEAF2_2213}; call(mat5_66445, undefined, t153307, uint32_t(1)); }), TX(1906)); });
}
return undefined;
}
// function 79803
Value w10755(const Call& c) { (void)c;     const Value t153377 = listOf(c[0]); Value x_66480 = element(t153377, 0.0); Value y_66481 = element(t153377, 1.0); 
return f10753(x_66480, y_66481);
}
// son 80073
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value K_66673 = c[0]; Value q2_66674 = c[1]; Value T4_66675 = c[2]; 
Value P14_66676 = ({ const Value t153941[] = {K_66673, T4_66675}; call(G.S0_2259, undefined, t153941, uint32_t(2)); }); Value f3_66677 = get(T4_66675, NM(134), SITE(101896)); double w_66678 = (num(get(K_66673, NM(94), SITE(101897))) * 3.4);
{ double e_66679 = 0.0;
for (; (e_66679 < 2.0); (e_66679 = (e_66679 + 1.0))) {
{
(void)({ const Value t153943 = P14_66676; ({ const Value t153944[] = {listed({listed({Value((0.5 + (e_66679 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_66679 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_66679 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_66679 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_66679 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_66679 * 0.5))), Value(0.0)})}), ({ const Value t153945[] = {(truthy(e_66679) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_66677, undefined, t153945, uint32_t(1)); })}; invoke(t153943, NM(456), SITE(101898), t153944, uint32_t(2)); }); });
(void)({ const Value t153946 = P14_66676; ({ const Value t153947[] = {Value((0.42 + (e_66679 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t153948[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_66677, undefined, t153948, uint32_t(1)); }), Value(false)}; invoke(t153946, NM(204), SITE(101899), t153947, uint32_t(6)); }); });
}
} }
(void)({ const Value t153949 = K_66673; ({ const Value t153950[] = {get(q2_66674, NM(81), SITE(101900)), get(q2_66674, NM(74), SITE(101901)), ({ Obj* t153951 = object(5); copyInto(t153951, ({ const Value t153952 = K_66673; ({ const Value t153953[] = {get(q2_66674, NM(78), SITE(101902))}; invoke(t153952, NM(323), SITE(101903), t153953, uint32_t(1)); }); })); t153951->put(NM(84), TX(608)); t153951->put(NM(85), Value(1.0)); t153951->put(NM(115), Value(1.0)); t153951->put(NM(116), TX(7597)); Value{t153951}; })}; invoke(t153949, NM(96), SITE(101904), t153950, uint32_t(3)); }); });
(void)({ const Value t153954 = K_66673; ({ const Value t153955[] = {add(get(q2_66674, NM(81), SITE(101905)), Value(2.4)), get(q2_66674, NM(74), SITE(101906)), ({ Obj* t153956 = object(5); copyInto(t153956, ({ const Value t153957 = K_66673; ({ const Value t153958[] = {add(get(q2_66674, NM(78), SITE(101907)), Value(1.0))}; invoke(t153957, NM(323), SITE(101908), t153958, uint32_t(1)); }); })); t153956->put(NM(85), Value(1.0)); t153956->put(NM(84), TX(48)); t153956->put(NM(115), Value(1.0)); t153956->put(NM(116), TX(6630)); Value{t153956}; })}; invoke(t153954, NM(96), SITE(101909), t153955, uint32_t(3)); }); });
(void)({ const Value t153959 = P14_66676; ({ const Value t153960[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_66678))))})})}), ({ const Value t153961[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_66677, undefined, t153961, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_66675, NM(191), SITE(101910))))))}; invoke(t153959, NM(205), SITE(101911), t153960, uint32_t(3)); }); });
(void)({ const Value t153962 = P14_66676; ({ const Value t153963[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t153964[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_66677, undefined, t153964, uint32_t(1)); })}; invoke(t153962, NM(203), SITE(101912), t153963, uint32_t(2)); }); });
(void)({ const Value t153965 = K_66673; ({ const Value t153966[] = {add(get(q2_66674, NM(81), SITE(101913)), Value(4.4)), get(q2_66674, NM(74), SITE(101914)), ({ Obj* t153967 = object(2); copyInto(t153967, ({ const Value t153968 = K_66673; ({ const Value t153969[] = {add(get(q2_66674, NM(78), SITE(101915)), Value(2.0))}; invoke(t153968, NM(323), SITE(101916), t153969, uint32_t(1)); }); })); t153967->put(NM(85), Value((-1.0))); Value{t153967}; })}; invoke(t153965, NM(96), SITE(101917), t153966, uint32_t(3)); }); });
(void)({ const Value t153970 = P14_66676; ({ const Value t153971[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t153972[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_66677, undefined, t153972, uint32_t(1)); })}; invoke(t153970, NM(456), SITE(101918), t153971, uint32_t(2)); }); });
(void)({ const Value t153973 = P14_66676; ({ const Value t153974[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t153975[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_66677, undefined, t153975, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_66675, NM(191), SITE(101919))))))}; invoke(t153973, NM(205), SITE(101920), t153974, uint32_t(3)); }); });
for (Walk t153976(listed({Value((-1.0)), Value(1.0)})); t153976.next();) { Value d_66680 = t153976.now();
(void)({ const Value t153977 = K_66673; ({ const Value t153978[] = {Value((({ double t153979 = (num(get(q2_66674, NM(81), SITE(101921))) - 3.0); (t153979 + (num(d_66680) * 0.42)); }) + (0.16 * std::sin((w_66678 * 0.5))))), get(q2_66674, NM(74), SITE(101922)), ({ Obj* t153980 = object(3); copyInto(t153980, ({ const Value t153981 = K_66673; ({ const Value t153982[] = {add(add(get(q2_66674, NM(78), SITE(101923)), Value(5.0)), d_66680)}; invoke(t153981, NM(323), SITE(101924), t153982, uint32_t(1)); }); })); t153980->put(NM(85), ((std::sin((w_66678 * 0.25)) > 0.0) ? Value((-num(d_66680))) : d_66680)); t153980->put(NM(84), ((std::sin(num(add(Value((w_66678 * 0.5)), d_66680))) > 0.0) ? TX(940) : TX(48))); Value{t153980}; })}; invoke(t153977, NM(96), SITE(101925), t153978, uint32_t(3)); }); });
}
return undefined;
}
// ghostwalk 80140
Value w10789(const Call& c) { Globals& G = *now_; (void)c;     Value K_66715 = c[0]; Value q2_66716 = c[1]; Value T4_66717 = c[2]; 
double dir_66718 = (less(({ const Value t154087 = T4_66717; ({ const Value t154088[] = {Value(1.0)}; invoke(t154087, NM(97), SITE(101976), t154088, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t154090 = listOf(({ const Value t154089[] = {K_66715, T4_66717, Value(0.7), Value(34.0)}; call(G.pace3_2260, undefined, t154089, uint32_t(4)); })); Value u_66719 = element(t154090, 0.0); Value a2_66720 = element(t154090, 1.0);
(void)({ const Value t154091[] = {K_66715, a2_66720, Value(function(w10790, "", 0, {K_66715, q2_66716, Value(dir_66718), u_66719, T4_66717}, 2))}; call(G.faded2_2261, undefined, t154091, uint32_t(3)); });
return undefined;
}
// r 80465
Value f10823(Value n3_66863, Value K_66855, Value i_66856) { Globals& G = *now_; 
return ({ const Value t154438[] = {get(get(K_66855, NM(90), SITE(102188)), NM(72), SITE(102189)), add(Value(2780.0), n3_66863), i_66856}; call(G.hash_29, undefined, t154438, uint32_t(3)); });
}
// open5 84633
Value w11149(const Call& c) { (void)c;     Value K_68094 = c[0]; Value t_68095 = c[1]; 
return ({ const bool t156845 = !!truthy(get(t_68095, NM(1348), SITE(103603))); !t156845 ? Value(t156845) : ({ const Value t156843 = get(t_68095, NM(1348), SITE(103604)); ({ const Value t156844[] = {Value(function(w11150, "", 1, {K_68094}, 2))}; invoke(t156843, NM(8), SITE(103605), t156844, uint32_t(1)); }); }); });
}
// sum2 85632
Value w11198(const Call& c) { (void)c;     Value q2_68268 = c[0]; 
return Value(Jmod(Jround(num(get(q2_68268, NM(100), SITE(103811)))), 1000.0));
}
// nextAir 85736
Value w11201(const Call& c) { (void)c;     Value K_68271 = c[0]; Value q2_68272 = c[1]; 
return ({ const Value t157255 = q2_68272; Value t157254 = get(t157255, NM(469), SITE(103815)); if (t157254.none()) { t157254 = ({ const Value t157256 = Value(function(w11202, "", 0, {q2_68272, K_68271}, 2)); call(t157256, undefined, nullptr, uint32_t(0)); }); set(t157255, NM(469), t157254, SITE(103816)); } t157254; });
}
// shell5 86181
Value f11231(Value x_68399, double w_68400, double H5_68401, Value c2_68390, Value P14_68388, Value wall4_68393, Value mat5_68389) { 
(void)({ const Value t157505 = c2_68390; invoke(t157505, NM(54), SITE(103965), nullptr, uint32_t(0)); });
(void)({ const Value t157506 = c2_68390; invoke(t157506, NM(132), SITE(103966), nullptr, uint32_t(0)); });
(void)({ const Value t157507 = c2_68390; ({ const Value t157508[] = {({ const Value t157509 = P14_68388; ({ const Value t157510[] = {Value(((num(x_68399) - w_68400) - 1.0))}; invoke(t157509, NM(76), SITE(103967), t157510, uint32_t(1)); }); }), ({ const Value t157511 = P14_68388; ({ const Value t157512[] = {Value(H5_68401)}; invoke(t157511, NM(198), SITE(103968), t157512, uint32_t(1)); }); }), Value((((2.0 * w_68400) + 2.0) * num(get(P14_68388, NM(191), SITE(103969))))), Value(((H5_68401 * num(get(P14_68388, NM(191), SITE(103970)))) + 2.0))}; invoke(t157507, NM(227), SITE(103971), t157508, uint32_t(4)); }); });
(void)({ const Value t157513 = c2_68390; invoke(t157513, NM(254), SITE(103972), nullptr, uint32_t(0)); });
(void)({ const Value t157514 = P14_68388; ({ const Value t157515[] = {listed({listed({Value((num(x_68399) - w_68400)), Value(0.0)}), listed({Value((num(x_68399) - w_68400)), Value(4.6), Value((num(x_68399) - (w_68400 * 0.5))), Value(6.2)}), listed({x_68399, Value(7.2), add(x_68399, Value((w_68400 * 0.5))), Value(6.2)}), listed({add(x_68399, Value(w_68400)), Value(4.6), add(x_68399, Value(w_68400)), Value(0.0)})}), wall4_68393}; invoke(t157514, NM(456), SITE(103973), t157515, uint32_t(2)); }); });
(void)({ const Value t157516 = c2_68390; const Value t157518 = get(t157516, NM(151), SITE(103974)); const double t157519 = (num(t157518) * 0.4); set(t157516, NM(151), Value(t157519), SITE(103975)); t157519; });
(void)({ const Value t157520 = P14_68388; ({ const Value t157521[] = {({ const Value t157522 = global(NM(126), SITE(103976)); ({ const Value t157523[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w11232, "", 2, {x_68399, Value(w_68400)}, 2))}; invoke(t157522, NM(127), SITE(103977), t157523, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t157520, NM(205), SITE(103978), t157521, uint32_t(3)); }); });
(void)({ const Value t157524 = c2_68390; const Value t157526 = get(t157524, NM(151), SITE(103979)); const double t157527 = (num(t157526) / 0.4); set(t157524, NM(151), Value(t157527), SITE(103980)); t157527; });
(void)({ const Value t157528 = c2_68390; invoke(t157528, NM(61), SITE(103981), nullptr, uint32_t(0)); });
if ((H5_68401 < 6.4)) {
(void)({ const Value t157529 = P14_68388; ({ const Value t157530[] = {listed({listed({listed({Value((num(x_68399) - (w_68400 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H5_68401 / 7.4), 2.0))))))), Value(H5_68401)}), listed({add(x_68399, Value((w_68400 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H5_68401 / 7.4), 2.0))))))), Value(H5_68401)})})}), ({ const Value t157531[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_68389, undefined, t157531, uint32_t(1)); }), Value(1.6)}; invoke(t157529, NM(205), SITE(103982), t157530, uint32_t(3)); }); });
}
return undefined;
}
// add5 86490
Value w11251(const Call& c) { Globals& G = *now_; (void)c;     Value name_68557 = c[0]; Value q2_68558 = c[1]; Value can5_68559 = c[2]; 
for (Walk t158056(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t158056.next();) { Value k_68560 = t158056.now();
if (equal(Value(kindOf(element(q2_68558, k_68560))), TX(86))) {
(void)({ const Value t158058 = ({ const Value t158057[] = {element(q2_68558, k_68560)}; call(G.P22_1556, undefined, t158057, uint32_t(1)); }); put(q2_68558, k_68560, t158058); t158058; });
}
}
(void)({ const Value t158060 = G.CARS_574; const Value t158061 = name_68557; Value t158059 = element(t158060, t158061); if (!truthy(t158059)) { t158059 = q2_68558; put(t158060, t158061, t158059); } t158059; });
(void)({ const Value t158063 = G.CAN_606; const Value t158064 = name_68557; Value t158062 = element(t158063, t158064); if (!truthy(t158062)) { t158062 = can5_68559; put(t158063, t158064, t158062); } t158062; });
return undefined;
}
// room4 87042
Value w11285(const Call& c) { (void)c;     Value c2_68786 = c[0]; Value x_68787 = c[1]; 
Value s2_68788 = add(get(c2_68786, NM(324), SITE(104675)), x_68787); Value t_68789 = get(c2_68786, NM(1108), SITE(104676)); Value d_68790 = get(c2_68786, NM(813), SITE(104677));
if (truthy(({ Value t158753; t158753 = ({ const Value t158756 = ({ const Value t158755 = ({ const Value t158754 = t_68789; truthy(t158754) ? t158754 : d_68790; }); if (t158755.none()) goto L158752; get(t158755, NM(2827), SITE(104678)); }); ({ const Value t158757[] = {Value(function(w11286, "", 1, {s2_68788}, 2))}; invoke(t158756, NM(8), SITE(104679), t158757, uint32_t(1)); }); }); L158752: t158753; }))) {
return Value(false);
}
if (truthy(({ const Value t158759 = ({ const Value t158758 = t_68789; !truthy(t158758) ? t158758 : Value(less(s2_68788, Value((num(get(t_68789, NM(81), SITE(104680))) - 300.0)), 1)); }); !truthy(t158759) ? t158759 : Value(less(s2_68788, add(get(t_68789, NM(82), SITE(104681)), Value(300.0)), 0)); }))) {
return ({ const Value t158760 = get(t_68789, NM(1348), SITE(104682)); ({ const Value t158761[] = {Value(function(w11287, "", 1, {s2_68788}, 2))}; invoke(t158760, NM(8), SITE(104683), t158761, uint32_t(1)); }); });
}
if (truthy(({ const Value t158763 = ({ const Value t158762 = d_68790; !truthy(t158762) ? t158762 : Value(less(s2_68788, Value((num(get(d_68790, NM(81), SITE(104684))) - 300.0)), 1)); }); !truthy(t158763) ? t158763 : Value(less(s2_68788, add(get(d_68790, NM(82), SITE(104685)), Value(300.0)), 0)); }))) {
return Value((({ double t158764 = (num(s2_68788) - 190.0); less(Value(t158764), get(d_68790, NM(81), SITE(104686)), 1); }) && ({ Value t158765 = add(s2_68788, Value(190.0)); less(t158765, get(d_68790, NM(82), SITE(104687)), 0); })));
}
return Value(true);
}
// H5 87490
double f11315(double x_68903, double W6_68899) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t159056[] = {Value(x_68903), Value(((-W6_68899) * 0.2)), Value(W6_68899)}; call(G.ease_28, undefined, t159056, uint32_t(3)); })), 1.6)));
}
// shade7 88442
Value w11415(const Call& c) { Globals& G = *now_; (void)c;     Value K_69413 = c[0]; Value t160162 = c[1]; if (t160162.undef()) t160162 = Value(0.3); Value a2_69414 = t160162; 
return ({ const Value t160163 = K_69413; ({ const Value t160164[] = {G.BLACK19_2622, a2_69414}; invoke(t160163, NM(188), SITE(105519), t160164, uint32_t(2)); }); });
}
// placeOf 88734
Value w11457(const Call& c) { (void)c;     Value w_69683 = c[0]; Value s2_69684 = c[1]; 
Value m3_69685 = ({ const Value t160648 = w_69683; Value t160647 = get(t160648, NM(2852), SITE(105697)); if (!truthy(t160647)) { t160647 = construct(global(NM(369), SITE(105699)), nullptr, uint32_t(0)); set(t160648, NM(2852), t160647, SITE(105698)); } t160647; }); Value c2_69686 = ({ const Value t160649 = w_69683; ({ const Value t160650[] = {s2_69684}; invoke(t160649, NM(64), SITE(105700), t160650, uint32_t(1)); }); }); Value RG_69687 = get(get(w_69683, NM(62), SITE(105701)), NM(365), SITE(105702));
Value q2_69688 = ({ const Value t160651 = m3_69685; ({ const Value t160652[] = {get(c2_69686, NM(327), SITE(105703))}; invoke(t160651, NM(147), SITE(105704), t160652, uint32_t(1)); }); });
if (({ Value t160653 = q2_69688; equal(t160653, ({ 0.0; undefined; })); })) {
{
Value a2_69689 = ({ const Value t160654 = w_69683; ({ const Value t160655[] = {Value(((num(get(c2_69686, NM(327), SITE(105705))) * 230000.0) + 100.0))}; invoke(t160654, NM(64), SITE(105706), t160655, uint32_t(1)); }); }); Value best2_69690 = null;
Value l_69691 = Value(array());
{ Value x_69694 = Value(((num(get(c2_69686, NM(327), SITE(105707))) * 230000.0) + 100.0)); double n3_69695 = 0.0;
for (; (n3_69695 < 40.0); (n3_69695 = (n3_69695 + 1.0))) {
{
(void)(a2_69689 = ({ const Value t160657 = w_69683; ({ const Value t160658[] = {x_69694}; invoke(t160657, NM(64), SITE(105708), t160658, uint32_t(1)); }); }));
if (({ Value t160659 = get(a2_69689, NM(327), SITE(105709)); !equal(t160659, get(c2_69686, NM(327), SITE(105710))); })) {
break;
}
(void)({ const Value t160660 = l_69691; ({ const Value t160661[] = {listed({get(a2_69689, NM(67), SITE(105711)), get(a2_69689, NM(324), SITE(105712)), get(a2_69689, NM(190), SITE(105713))})}; invoke(t160660, NM(5), SITE(105714), t160661, uint32_t(1)); }); });
(void)(x_69694 = add(({ Value t160662 = get(a2_69689, NM(324), SITE(105715)); add(t160662, get(a2_69689, NM(190), SITE(105716))); }), Value(50.0)));
}
} }
for (Walk t160663(listed({TX(1879), TX(1842), TX(7780), TX(137)})); t160663.next();) { Value k_69696 = t160663.now();
if (!truthy(best2_69690)) {
(void)(best2_69690 = ({ const Value t160666 = ({ const Value t160664 = l_69691; ({ const Value t160665[] = {Value(function(w11458, "", 1, {k_69696, RG_69687}, 2))}; invoke(t160664, NM(326), SITE(105717), t160665, uint32_t(1)); }); }); truthy(t160666) ? t160666 : null; }));
}
}
Value mid6_69692 = ({ const Value t160668 = best2_69690; !truthy(t160668) ? t160668 : ({ Value t160667 = element(best2_69690, 1.0); add(t160667, Value((num(element(best2_69690, 2.0)) * 0.5))); }); }); Value rest5_69693 = ({ const Value t160674 = best2_69690; !truthy(t160674) ? t160674 : element(({ const Value t160672 = ({ const Value t160669 = w_69683; ({ const Value t160670[] = {element(best2_69690, 1.0), ({ Value t160671 = element(best2_69690, 1.0); add(t160671, element(best2_69690, 2.0)); }), TX(18)}; invoke(t160669, NM(83), SITE(105718), t160670, uint32_t(3)); }); }); ({ const Value t160673[] = {Value(function(w11459, "", 2, {mid6_69692}, 2))}; invoke(t160672, NM(21), SITE(105719), t160673, uint32_t(1)); }); }), 0.0); });
(void)(q2_69688 = (truthy(best2_69690) ? (truthy(rest5_69693) ? add(get(rest5_69693, NM(81), SITE(105720)), Value(300.0)) : mid6_69692) : null));
(void)({ const Value t160675 = m3_69685; ({ const Value t160676[] = {get(c2_69686, NM(327), SITE(105721)), q2_69688}; invoke(t160675, NM(150), SITE(105722), t160676, uint32_t(2)); }); });
if (less(get(m3_69685, NM(148), SITE(105723)), Value(12.0), 1)) {
(void)({ const Value t160677 = m3_69685; ({ const Value t160678[] = {get(({ const Value t160680 = ({ const Value t160679 = m3_69685; invoke(t160679, NM(415), SITE(105724), nullptr, uint32_t(0)); }); invoke(t160680, NM(469), SITE(105725), nullptr, uint32_t(0)); }), NM(470), SITE(105726))}; invoke(t160677, NM(471), SITE(105727), t160678, uint32_t(1)); }); });
}
}
}
return q2_69688;
}
// function 90416
Value w11518(const Call& c) { (void)c;   const double a2_70004 = num(c.fn->held_()[0]); const double W6_70002 = num(c.fn->held_()[1]); const Value b_69994 = c.fn->held_()[2]; const Value h4_69995 = c.fn->held_()[3];  Value __70006 = c[0]; Value i_70007 = c[1]; 
return listed({listed({Value(((a2_70004 + 0.2) + ((num(i_70007) * (W6_70002 - 0.4)) / 4.0))), add(b_69994, Value((num(h4_69995) * 0.36)))}), listed({Value(((a2_70004 + 0.2) + ((num(i_70007) * (W6_70002 - 0.4)) / 4.0))), add(b_69994, Value((num(h4_69995) * 0.7)))})});
}
// waterfall 91654
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value K_70353 = c[0]; Value i_70354 = c[1]; Value T4_70355 = c[2]; 
Value P14_70356 = ({ const Value t161972[] = {K_70353, T4_70355}; call(G.at6_2743, undefined, t161972, uint32_t(2)); }); const Value t161973 = K_70353; needObject(t161973); Value c2_70357 = get(t161973, NM(99), SITE(106400)); Value L2_70358 = get(t161973, NM(190), SITE(106401)); Value q2_70359 = get(T4_70355, NM(197), SITE(106402)); double H5_70360 = (34.0 + (26.0 * num(({ const Value t161974 = T4_70355; ({ const Value t161975[] = {Value(1.0)}; invoke(t161974, NM(97), SITE(106403), t161975, uint32_t(1)); }); })))); double W6_70361 = (5.0 + (4.0 * num(({ const Value t161976 = T4_70355; ({ const Value t161977[] = {Value(2.0)}; invoke(t161976, NM(97), SITE(106404), t161977, uint32_t(1)); }); })))); Value white2_70362 = ({ const Value t161978 = K_70353; ({ const Value t161979[] = {({ const Value t161980 = K_70353; ({ const Value t161981[] = {get(i_70354, NM(74), SITE(106405)), ({ const Value t161982 = get(K_70353, NM(190), SITE(106406)); ({ const Value t161983[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t161982, NM(229), SITE(106407), t161983, uint32_t(1)); }); })}; invoke(t161980, NM(248), SITE(106408), t161981, uint32_t(2)); }); }), Value(0.92)}; invoke(t161978, NM(188), SITE(106409), t161979, uint32_t(2)); }); });
(void)({ const Value t161984 = P14_70356; ({ const Value t161985[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H5_70360 * 0.3)), Value((-40.0)), Value((H5_70360 * 0.62))}), listed({Value((-20.0)), Value((H5_70360 * 1.16)), Value((-4.0)), Value((H5_70360 * 1.12))}), listed({Value(16.0), Value((H5_70360 * 1.2)), Value(40.0), Value((H5_70360 * 0.6))}), listed({Value(54.0), Value((H5_70360 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t161986[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_70359, undefined, t161986, uint32_t(1)); })}; invoke(t161984, NM(456), SITE(106410), t161985, uint32_t(2)); }); });
{ double e_70364 = 0.0;
for (; (e_70364 < 26.0); (e_70364 = (e_70364 + 1.0))) {
{
double x_70365 = ((-66.0) + (e_70364 * 5.3));
if ((std::fabs(x_70365) > 17.0)) {
(void)({ const Value t161988[] = {K_70353, P14_70356, Value(x_70365), Value((10.0 + (7.0 * num(({ const Value t161989 = T4_70355; ({ const Value t161990[] = {Value((60.0 + e_70364))}; invoke(t161989, NM(97), SITE(106411), t161990, uint32_t(1)); }); }))))), (truthy(Jmod(e_70364, 3.0)) ? TX(2187) : TX(7775)), ({ const Value t161991[] = {({ Value t161992 = get(i_70354, NM(72), SITE(106412)); add(t161992, Value(e_70364)); }), Value(6.0)}; call(G.mod2_2693, undefined, t161991, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H5_70360 * 1.02) * std::exp((-Jpow((x_70365 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t161993 = T4_70355; ({ const Value t161994[] = {Value((90.0 + e_70364))}; invoke(t161993, NM(97), SITE(106413), t161994, uint32_t(1)); }); }))))))}; call(G.grow2_2680, undefined, t161988, uint32_t(8)); });
}
}
} }
(void)({ const Value t161995 = P14_70356; ({ const Value t161996[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H5_70360 * 0.4))}), listed({Value((-12.0)), Value((H5_70360 * 0.8))}), listed({Value((-6.0)), Value((H5_70360 + 3.0))}), listed({Value(7.0), Value((H5_70360 + 4.0))}), listed({Value(14.0), Value((H5_70360 * 0.82))}), listed({Value(17.0), Value((H5_70360 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t161997[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_70359, undefined, t161997, uint32_t(1)); })}; invoke(t161995, NM(203), SITE(106414), t161996, uint32_t(2)); }); });
(void)({ const Value t161998 = P14_70356; ({ const Value t161999[] = {listed({listed({listed({Value((-12.0)), Value((H5_70360 * 0.7))}), listed({Value((-9.0)), Value((H5_70360 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H5_70360 * 0.74))}), listed({Value(10.0), Value((H5_70360 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H5_70360 * 0.4))}), listed({Value((-12.0)), Value((H5_70360 * 0.2))})})}), ({ const Value t162000[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_70359, undefined, t162000, uint32_t(1)); }), Value(1.0)}; invoke(t161998, NM(205), SITE(106415), t161999, uint32_t(3)); }); });
(void)({ const Value t162001 = P14_70356; ({ const Value t162002[] = {listed({listed({Value(((-W6_70361) / 2.0)), Value(H5_70360)}), listed({Value((W6_70361 / 2.0)), Value(H5_70360)}), listed({Value((W6_70361 * 0.62)), Value((H5_70360 * 0.5))}), listed({Value((W6_70361 * 0.8)), Value(0.0)}), listed({Value(((-W6_70361) * 0.8)), Value(0.0)}), listed({Value(((-W6_70361) * 0.56)), Value((H5_70360 * 0.5))})}), white2_70362, Value(false)}; invoke(t162001, NM(203), SITE(106416), t162002, uint32_t(3)); }); });
Value l_70363 = Value(array());
{ double e_70366 = 0.0;
for (; (e_70366 < 16.0); (e_70366 = (e_70366 + 1.0))) {
{
Value u_70367 = ({ Value t162004 = get(K_70353, NM(94), SITE(106417)); double t162005 = e_70366; f45(t162004, 0.5, t162005, Value(16.0), get(i_70354, NM(72), SITE(106418))); }); double x_70368 = (((num(({ const Value t162006 = T4_70355; ({ const Value t162007[] = {Value((20.0 + e_70366))}; invoke(t162006, NM(97), SITE(106419), t162007, uint32_t(1)); }); })) - 0.5) * W6_70361) * 1.1);
(void)({ const Value t162008 = l_70363; ({ const Value t162009[] = {listed({listed({Value(x_70368), Value((H5_70360 * (1.0 - num(u_70367))))}), listed({Value((x_70368 * 1.05)), Value(Jmax(0.0, ((H5_70360 * (1.0 - num(u_70367))) - 4.0)))})})}; invoke(t162008, NM(5), SITE(106420), t162009, uint32_t(1)); }); });
}
} }
(void)({ const Value t162010 = P14_70356; ({ const Value t162011[] = {l_70363, ({ const Value t162012 = K_70353; ({ const Value t162013[] = {({ const Value t162014 = K_70353; ({ const Value t162015[] = {get(i_70354, NM(74), SITE(106421)), ({ const Value t162016 = get(K_70353, NM(190), SITE(106422)); ({ const Value t162017[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t162016, NM(229), SITE(106423), t162017, uint32_t(1)); }); })}; invoke(t162014, NM(248), SITE(106424), t162015, uint32_t(2)); }); }), Value(0.7)}; invoke(t162012, NM(188), SITE(106425), t162013, uint32_t(2)); }); }), Value(1.0)}; invoke(t162010, NM(205), SITE(106426), t162011, uint32_t(3)); }); });
(void)({ const Value t162018[] = {K_70353, P14_70356, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_70354, NM(72), SITE(106427))}; call(G.steam_2688, undefined, t162018, uint32_t(8)); });
{ double e_70369 = 0.0;
for (; (e_70369 < 10.0); (e_70369 = (e_70369 + 1.0))) {
{
double x_70370 = ((e_70369 < 5.0) ? ((-26.0) + (e_70369 * 4.0)) : (10.0 + ((e_70369 - 5.0) * 4.0)));
(void)({ const Value t162020[] = {K_70353, P14_70356, Value(x_70370), Value((8.0 + (6.0 * num(({ const Value t162021 = T4_70355; ({ const Value t162022[] = {Value((40.0 + e_70369))}; invoke(t162021, NM(97), SITE(106428), t162022, uint32_t(1)); }); }))))), (truthy(Jmod(e_70369, 3.0)) ? TX(2187) : TX(2150)), ({ const Value t162023[] = {({ Value t162024 = get(i_70354, NM(72), SITE(106429)); add(t162024, Value(e_70369)); }), Value(6.0)}; call(G.mod2_2693, undefined, t162023, uint32_t(2)); }), null, Value((H5_70360 * (0.1 + (0.72 * ((e_70369 < 5.0) ? (e_70369 / 5.0) : (1.0 - ((e_70369 - 5.0) / 5.0)))))))}; call(G.grow2_2680, undefined, t162020, uint32_t(8)); });
}
} }
if (less(({ const Value t162025 = T4_70355; ({ const Value t162026[] = {Value(5.0)}; invoke(t162025, NM(97), SITE(106430), t162026, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t162027[] = {K_70353, P14_70356, Value(((-W6_70361) - 6.0)), Value(4.0), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t162027, uint32_t(6)); });
}
}
return undefined;
}
// ring2 92539
Value w11644(const Call& c) { Globals& G = *now_; (void)c;     Value K_70921 = c[0]; Value P14_70922 = c[1]; Value a2_70923 = c[2]; Value b_70924 = c[3]; Value n3_70925 = c[4]; Value t163596 = c[5]; if (t163596.undef()) t163596 = Value(0.3); Value r_70926 = t163596; 
(void)({ const Value t163597 = P14_70922; ({ const Value t163598[] = {a2_70923, b_70924, r_70926, ({ const Value t163600 = ({ const Value t163599[] = {K_70921}; call(G.near6_1913, undefined, t163599, uint32_t(1)); }); ({ const Value t163601[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t163600, undefined, t163601, uint32_t(1)); }); })}; invoke(t163597, NM(207), SITE(107240), t163598, uint32_t(4)); }); });
(void)({ const Value t163602 = P14_70922; ({ const Value t163603[] = {a2_70923, b_70924, Value((num(r_70926) * 0.76)), ({ const Value t163605 = ({ const Value t163604[] = {K_70921}; call(G.near6_1913, undefined, t163604, uint32_t(1)); }); ({ const Value t163606[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t163605, undefined, t163606, uint32_t(1)); }); }), Value(false)}; invoke(t163602, NM(207), SITE(107241), t163603, uint32_t(5)); }); });
(void)({ const Value t163607 = P14_70922; ({ const Value t163608[] = {Value(toStr(n3_70925)), a2_70923, Value((num(b_70924) - (num(r_70926) * 0.36))), Value((num(r_70926) * 0.98)), ({ const Value t163610 = ({ const Value t163609[] = {K_70921}; call(G.near6_1913, undefined, t163609, uint32_t(1)); }); ({ const Value t163611[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t163610, undefined, t163611, uint32_t(1)); }); })}; invoke(t163607, NM(60), SITE(107242), t163608, uint32_t(5)); }); });
return undefined;
}
// squiddry 93292
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K_71470 = c[0]; Value q2_71471 = c[1]; Value T4_71472 = c[2]; 
Value P14_71473 = ({ const Value t165291[] = {K_71470, T4_71472}; call(G.at7_2782, undefined, t165291, uint32_t(2)); }); Value f3_71474 = ({ const Value t165292[] = {K_71470}; call(G.near6_1913, undefined, t165292, uint32_t(1)); });
for (Walk t165293(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t165293.next();) { Value a2_71475 = t165293.now();
(void)({ const Value t165294 = P14_71473; ({ const Value t165295[] = {listed({listed({listed({a2_71475, Value(0.0)}), listed({a2_71475, Value(1.9)})})}), ({ const Value t165296[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_71474, undefined, t165296, uint32_t(1)); }), Value(1.4)}; invoke(t165294, NM(205), SITE(108247), t165295, uint32_t(3)); }); });
}
(void)({ const Value t165297 = P14_71473; ({ const Value t165298[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T4_71472, NM(196), SITE(108248)), Value(0.8)}; invoke(t165297, NM(205), SITE(108249), t165298, uint32_t(3)); }); });
{ double e_71476 = 0.0;
for (; (e_71476 < 26.0); (e_71476 = (e_71476 + 1.0))) {
{
double a2_71477 = ((-2.9) + (Jmod(e_71476, 13.0) * 0.47)); double y_71478 = ((e_71476 < 13.0) ? 1.8 : 1.1); double sw_71479 = (0.05 * std::sin(({ double t165300 = (num(get(K_71470, NM(94), SITE(108250))) * 2.2); (t165300 + e_71476); })));
(void)({ const Value t165301 = P14_71473; ({ const Value t165302[] = {listed({listed({Value((a2_71477 - 0.1)), Value(y_71478)}), listed({Value((a2_71477 + 0.1)), Value(y_71478)}), listed({Value(((a2_71477 + 0.16) + sw_71479)), Value((y_71478 - 0.14))}), listed({Value(((a2_71477 + 0.07) + sw_71479)), Value((y_71478 - 0.42))}), listed({Value(((a2_71477 - 0.05) + sw_71479)), Value((y_71478 - 0.42))}), listed({Value(((a2_71477 - 0.14) + sw_71479)), Value((y_71478 - 0.14))})}), ({ const Value t165303[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_71474, undefined, t165303, uint32_t(1)); }), Value(false)}; invoke(t165301, NM(203), SITE(108251), t165302, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 95222
Value w11879(const Call& c) { (void)c;      
return undefined;
}
// tar4 96043
Value w11949(const Call& c) { Globals& G = *now_; (void)c;     Value i_72528 = c[0]; Value s2_72529 = c[1]; 
double d_72530 = (num(s2_72529) - num(get(i_72528, NM(81), SITE(109457))));
return Value(({ double t167216 = (30.0 - num(({ const Value t167214[] = {Value(d_72530)}; call(G.verge_824, undefined, t167214, uint32_t(1)); }))); (t167216 + (equal(get(i_72528, NM(9), SITE(109458)), TX(17)) ? (5.4 * num(({ const Value t167215[] = {Value(d_72530)}; call(G.bay3_2934, undefined, t167215, uint32_t(1)); }))) : 0.0)); }));
}
// molten 97155
Value w12172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73596 = c[0]; Value h4_73597 = c[1]; Value Q_73598 = c[2]; Value l_73599 = c[3]; const Value t168830 = c[4]; needObject(t168830); Value z_73600 = get(t168830, NM(74), SITE(110470)); 
const Value t168831 = k_73596; needObject(t168831); Value F6_73601 = get(t168831, NM(247), SITE(110471)); Value pt_73602 = get(t168831, NM(2903), SITE(110472)); Value band5_73603 = get(t168831, NM(537), SITE(110473)); Value o_73604 = Value(function(w12173, "o", 1, {Q_73598, z_73600, self}, 2)); Value m3_73605 = ({ const Value t168832 = l_73599; ({ const Value t168833[] = {Value(function(w12174, "", 1, {h4_73597}, 2))}; invoke(t168832, NM(4), SITE(110474), t168833, uint32_t(1)); }); });
if (less(lengthOf(m3_73605, SITE(110475)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t168834[] = {m3_73605, Value(function(w12175, "", 1, {o_73604}, 2)), Value(0.1), Value(function(w12176, "", 1, {o_73604}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_73603, undefined, t168834, uint32_t(7)); });
(void)({ const Value t168835[] = {m3_73605, Value(function(w12177, "", 1, {o_73604}, 2)), Value(0.16), Value(function(w12178, "", 1, {o_73604}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_73603, undefined, t168835, uint32_t(7)); });
for (Walk t168836(listed({Value((-3.6)), Value(3.6)})); t168836.next();) { Value e_73612 = t168836.now();
{
(void)({ const Value t168837[] = {m3_73605, Value(function(w12179, "", 1, {o_73604, e_73612}, 2)), Value((-0.3)), Value(function(w12180, "", 1, {o_73604, e_73612}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(2911), SITE(110476))}; call(band5_73603, undefined, t168837, uint32_t(7)); });
(void)({ const Value t168838[] = {m3_73605, Value(function(w12181, "", 1, {o_73604, e_73612}, 2)), Value(0.9), Value(function(w12182, "", 1, {o_73604, e_73612}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(2911), SITE(110477))}; call(band5_73603, undefined, t168838, uint32_t(7)); });
}
}
if (truthy(get(self, NM(59), SITE(110478)))) {
{ double i_73617 = 0.0;
for (; ({ double t168840 = (i_73617 + 1.0); less(Value(t168840), lengthOf(m3_73605, SITE(110479)), 0); }); (i_73617 = (i_73617 + 1.0))) {
{
Value f3_73618 = ({ const Value t168841[] = {element(m3_73605, i_73617)}; call(F6_73601, undefined, t168841, uint32_t(1)); }); Value g_73619 = ({ const Value t168842[] = {element(m3_73605, (i_73617 + 1.0))}; call(F6_73601, undefined, t168842, uint32_t(1)); });
(void)({ const Value t168843 = self; ({ const Value t168844[] = {({ const Value t168845[] = {f3_73618, ({ const Value t168846[] = {f3_73618}; call(o_73604, undefined, t168846, uint32_t(1)); }), Value(0.0)}; call(pt_73602, undefined, t168845, uint32_t(3)); }), ({ const Value t168847[] = {g_73619, ({ const Value t168848[] = {g_73619}; call(o_73604, undefined, t168848, uint32_t(1)); }), Value(0.0)}; call(pt_73602, undefined, t168847, uint32_t(3)); }), ({ const Value t168849[] = {g_73619, ({ const Value t168850[] = {g_73619}; call(o_73604, undefined, t168850, uint32_t(1)); }), Value(26.0)}; call(pt_73602, undefined, t168849, uint32_t(3)); }), ({ const Value t168851[] = {f3_73618, ({ const Value t168852[] = {f3_73618}; call(o_73604, undefined, t168852, uint32_t(1)); }), Value(26.0)}; call(pt_73602, undefined, t168851, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t168843, NM(805), SITE(110480), t168844, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// far 97360
Value w12225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73840 = c[0]; 
Value a2_73841 = ({ const Value t169133 = get(get(self, NM(524), SITE(110711)), NM(100), SITE(110712)); !t169133.none() ? t169133 : get(get(self, NM(524), SITE(110713)), NM(81), SITE(110714)); }); Value b_73842 = ({ const Value t169134 = get(get(self, NM(524), SITE(110715)), NM(169), SITE(110716)); !t169134.none() ? t169134 : get(get(self, NM(524), SITE(110717)), NM(82), SITE(110718)); });
return Value((less(s2_73840, a2_73841, 0) ? (num(a2_73841) - num(s2_73840)) : (less(s2_73840, b_73842, 1) ? (num(s2_73840) - num(b_73842)) : 0.0)));
}
// function 97392
Value w12230(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q_73852 = c.fn->held_()[0]; const Value D9_73846 = c.fn->held_()[1]; const Value side7_73851 = c.fn->held_()[2];  Value what_73853 = c[0]; Value e_73854 = c[1]; 
if (truthy(({ const Value t169194 = ({ const bool t169193 = !equal(what_73853, TX(1965)); t169193 ? Value(t169193) : get(e_73854, NM(730), SITE(110812)); }); truthy(t169194) ? t169194 : Value(less(get(e_73854, NM(74), SITE(110813)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_73855 = ({ const Value t169195 = Q_73852; ({ const Value t169196[] = {get(e_73854, NM(76), SITE(110814))}; invoke(t169195, NM(81), SITE(110815), t169196, uint32_t(1)); }); }); double k_73856 = std::floor((num(s2_73855) / G.CHUNK_2955));
Value d_73857 = ({ const Value t169197 = D9_73846; ({ const Value t169198[] = {get(e_73854, NM(167), SITE(110816))}; invoke(t169197, NM(147), SITE(110817), t169198, uint32_t(1)); }); });
if (!truthy(d_73857)) {
(void)({ const Value t169199 = D9_73846; ({ const Value t169200[] = {get(e_73854, NM(167), SITE(110818)), (d_73857 = made(SHAPE(1811), {get(e_73854, NM(167), SITE(110819)), get(e_73854, NM(32), SITE(110820)), get(e_73854, NM(1023), SITE(110821)), get(e_73854, NM(587), SITE(110822)), get(e_73854, NM(74), SITE(110823)), get(e_73854, NM(229), SITE(110824)), element(({ const Value t169201 = get(e_73854, NM(167), SITE(110825)); ({ const Value t169202[] = {TX(470)}; invoke(t169201, NM(45), SITE(110826), t169202, uint32_t(1)); }); }), 0.0)}))}; invoke(t169199, NM(150), SITE(110827), t169200, uint32_t(2)); }); });
}
(void)({ Value t169205 = d_73857; ({ const double t169204 = ({ Value t169203 = get(d_73857, NM(74), SITE(110828)); Jmin(num(t169203), num(get(e_73854, NM(74), SITE(110829)))); }); set(t169205, NM(74), Value(t169204), SITE(110830)); t169204; }); });
Value l_73858 = ({ const Value t169206 = get(self, NM(877), SITE(110831)); ({ const Value t169207[] = {Value(k_73856)}; invoke(t169206, NM(147), SITE(110832), t169207, uint32_t(1)); }); });
if (!truthy(l_73858)) {
(void)({ const Value t169208 = get(self, NM(877), SITE(110833)); ({ const Value t169209[] = {Value(k_73856), (l_73858 = Value(array()))}; invoke(t169208, NM(150), SITE(110834), t169209, uint32_t(2)); }); });
}
(void)({ const Value t169210 = l_73858; ({ const Value t169211[] = {made(SHAPE(1812), {d_73857, s2_73855, get(e_73854, NM(74), SITE(110835)), get(e_73854, NM(155), SITE(110836)), side7_73851, get(e_73854, NM(953), SITE(110837))})}; invoke(t169210, NM(5), SITE(110838), t169211, uint32_t(1)); }); });
return undefined;
}
// ccw 98066
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value p_74161 = c[0]; 
return (less(({ const Value t169634[] = {p_74161}; call(G.area4_2979, undefined, t169634, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t169633 = ({ const Value t169632 = p_74161; invoke(t169632, NM(187), SITE(111208), nullptr, uint32_t(0)); }); invoke(t169633, NM(177), SITE(111209), nullptr, uint32_t(0)); }) : p_74161);
}
// col 100567
Value w12473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74919 = c[0]; Value out7_74920 = c[1]; 
Value c2_74921 = ({ const Value t171323 = get(self, NM(93), SITE(112502)); ({ const Value t171324[] = {s2_74919, Value(object())}; invoke(t171323, NM(6), SITE(112503), t171324, uint32_t(2)); }); }); Value q2_74922 = ({ const Value t171325 = get(self, NM(32), SITE(112504)); ({ const Value t171326[] = {s2_74919}; invoke(t171325, NM(87), SITE(112505), t171326, uint32_t(1)); }); }); Value st4_74923 = ({ const Value t171327 = get(out7_74920, NM(83), SITE(112506)); ({ const Value t171328[] = {Value(function(w12474, "", 1, {s2_74919}, 2))}; invoke(t171327, NM(326), SITE(112507), t171328, uint32_t(1)); }); });
return ({ Obj* t171329 = object(11); t171329->put(NM(81), s2_74919); copyInto(t171329, ({ const Value t171330 = get(self, NM(93), SITE(112508)); ({ const Value t171331[] = {s2_74919, Value(object())}; invoke(t171330, NM(949), SITE(112509), t171331, uint32_t(2)); }); })); t171329->put(NM(0), Value(({ Value t171332 = get(c2_74921, NM(0), SITE(112510)); (num(t171332) - num(get(out7_74920, NM(0), SITE(112511)))); }))); t171329->put(NM(33), Value(({ Value t171333 = get(c2_74921, NM(33), SITE(112512)); (num(t171333) - num(get(out7_74920, NM(33), SITE(112513)))); }))); t171329->put(NM(74), Value(({ Value t171334 = get(c2_74921, NM(74), SITE(112514)); (num(t171334) - num(get(out7_74920, NM(74), SITE(112515)))); }))); t171329->put(NM(99), Value(std::cos(num(get(c2_74921, NM(100), SITE(112516)))))); t171329->put(NM(86), Value(std::sin(num(get(c2_74921, NM(100), SITE(112517)))))); t171329->put(NM(176), get(c2_74921, NM(33), SITE(112518))); t171329->put(NM(1628), Value((num(({ const Value t171335[] = {q2_74922}; call(G.farOf_43, undefined, t171335, uint32_t(1)); })) - 30.0))); t171329->put(NM(1655), ({ double t171340 = (30.0 - num(({ const Value t171336[] = {q2_74922}; call(G.nearOf_42, undefined, t171336, uint32_t(1)); }))); add(Value(t171340), (truthy(st4_74923) ? ({ const Value t171337 = self; ({ const Value t171338[] = {st4_74923, s2_74919, Value((30.0 - num(({ const Value t171339[] = {q2_74922}; call(G.nearOf_42, undefined, t171339, uint32_t(1)); }))))}; invoke(t171337, NM(1387), SITE(112519), t171338, uint32_t(3)); }); }) : Value(0.0))); })); t171329->put(NM(1630), Value((30.0 - num(({ const Value t171341[] = {q2_74922}; call(G.nearOf_42, undefined, t171341, uint32_t(1)); }))))); Value{t171329}; });
}
// along 100957
Value w12535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75284 = c[0]; Value out7_75285 = c[1]; 
Value c2_75286 = get(i_75284, NM(1653), SITE(113390)); double n3_75287 = Jmax(1.0, std::ceil((({ Value t172104 = get(c2_75286, NM(597), SITE(113391)); (num(t172104) - num(get(c2_75286, NM(297), SITE(113392)))); }) / 40.0))); Value V3_75288 = Value(array()); bool wet6_75289 = !equal(({ const Value t172105 = self; ({ const Value t172106[] = {get(i_75284, NM(76), SITE(113393)), ({ const Value t172107 = self; ({ const Value t172108[] = {({ const Value t172109 = self; ({ const Value t172110[] = {get(i_75284, NM(76), SITE(113394)), out7_75285}; invoke(t172109, NM(199), SITE(113395), t172110, uint32_t(2)); }); }), get(i_75284, NM(367), SITE(113396))}; invoke(t172107, NM(2885), SITE(113397), t172108, uint32_t(2)); }); }), Value((num(get(i_75284, NM(161), SITE(113398))) - 3.0))}; invoke(t172105, NM(1439), SITE(113399), t172106, uint32_t(3)); }); }), null); Value at11_75290 = Value(function(w12536, "at11", 1, {Value(n3_75287), i_75284, c2_75286, out7_75285, Value(wet6_75289), self}, 2)); Value y02_75291 = ({ double t172112 = ({ Value t172111 = get(i_75284, NM(161), SITE(113400)); (num(t172111) - num(get(out7_75285, NM(33), SITE(113401)))); }); add(Value(t172112), get(c2_75286, NM(598), SITE(113402))); }); Value y12_75292 = ({ double t172114 = ({ Value t172113 = get(i_75284, NM(161), SITE(113403)); (num(t172113) - num(get(out7_75285, NM(33), SITE(113404)))); }); add(Value(t172114), get(c2_75286, NM(599), SITE(113405))); });
Value a2_75293 = ({ const Value t172115[] = {Value(0.0)}; call(at11_75290, undefined, t172115, uint32_t(1)); });
{ double e_75302 = 1.0;
for (; (e_75302 <= n3_75287); (e_75302 = (e_75302 + 1.0))) {
{
Value b_75303 = ({ const Value t172117[] = {Value(e_75302)}; call(at11_75290, undefined, t172117, uint32_t(1)); });
(void)({ const Value t172118 = V3_75288; ({ const Value t172119[] = {get(a2_75293, NM(0), SITE(113406)), y02_75291, get(a2_75293, NM(74), SITE(113407)), get(a2_75293, NM(818), SITE(113408)), Value(0.995), get(b_75303, NM(0), SITE(113409)), y02_75291, get(b_75303, NM(74), SITE(113410)), get(b_75303, NM(818), SITE(113411)), Value(0.995), get(b_75303, NM(0), SITE(113412)), y12_75292, get(b_75303, NM(74), SITE(113413)), get(b_75303, NM(818), SITE(113414)), Value(0.0), get(a2_75293, NM(0), SITE(113415)), y02_75291, get(a2_75293, NM(74), SITE(113416)), get(a2_75293, NM(818), SITE(113417)), Value(0.995), get(b_75303, NM(0), SITE(113418)), y12_75292, get(b_75303, NM(74), SITE(113419)), get(b_75303, NM(818), SITE(113420)), Value(0.0), get(a2_75293, NM(0), SITE(113421)), y12_75292, get(a2_75293, NM(74), SITE(113422)), get(a2_75293, NM(818), SITE(113423)), Value(0.0)}; invoke(t172118, NM(5), SITE(113424), t172119, uint32_t(30)); }); });
if ((less(get(a2_75293, NM(423), SITE(113425)), Value((-0.1)), 0) || less(get(b_75303, NM(423), SITE(113426)), Value((-0.1)), 0))) {
(void)({ const Value t172120 = V3_75288; ({ const Value t172121[] = {get(a2_75293, NM(0), SITE(113427)), add(y02_75291, get(a2_75293, NM(423), SITE(113428))), get(a2_75293, NM(74), SITE(113429)), get(a2_75293, NM(818), SITE(113430)), Value(0.995), get(b_75303, NM(0), SITE(113431)), add(y02_75291, get(b_75303, NM(423), SITE(113432))), get(b_75303, NM(74), SITE(113433)), get(b_75303, NM(818), SITE(113434)), Value(0.995), get(b_75303, NM(0), SITE(113435)), y02_75291, get(b_75303, NM(74), SITE(113436)), get(b_75303, NM(818), SITE(113437)), Value(0.99), get(a2_75293, NM(0), SITE(113438)), add(y02_75291, get(a2_75293, NM(423), SITE(113439))), get(a2_75293, NM(74), SITE(113440)), get(a2_75293, NM(818), SITE(113441)), Value(0.995), get(b_75303, NM(0), SITE(113442)), y02_75291, get(b_75303, NM(74), SITE(113443)), get(b_75303, NM(818), SITE(113444)), Value(0.99), get(a2_75293, NM(0), SITE(113445)), y02_75291, get(a2_75293, NM(74), SITE(113446)), get(a2_75293, NM(818), SITE(113447)), Value(0.99)}; invoke(t172120, NM(5), SITE(113448), t172121, uint32_t(30)); }); });
}
(void)(a2_75293 = b_75303);
}
} }
(void)({ const Value t172125 = ({ const Value t172122 = get(self, NM(278), SITE(113449)); ({ const Value t172123[] = {TX(2248), ({ const Value t172124[] = {V3_75288}; construct(global(NM(485), SITE(113450)), t172124, uint32_t(1)); })}; invoke(t172122, NM(1659), SITE(113451), t172123, uint32_t(2)); }); }); set(i_75284, NM(191), t172125, SITE(113452)); t172125; });
return undefined;
}
// nose 103044
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76073 = c[0]; 
(void)({ const Value t173680 = P14_76073; ({ const Value t173681[] = {TX(8021), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t173680, NM(1710), SITE(114733), t173681, uint32_t(4)); }); });
(void)({ const Value t173682 = P14_76073; ({ const Value t173683[] = {TX(8022), Value(0.7), TX(2299), Value(0.8)}; invoke(t173682, NM(1709), SITE(114734), t173683, uint32_t(4)); }); });
(void)({ const Value t173684 = P14_76073; ({ const Value t173685[] = {({ const Value t173686[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_3164, undefined, t173686, uint32_t(7)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t173684, NM(156), SITE(114735), t173685, uint32_t(4)); }); });
(void)({ const Value t173687 = P14_76073; ({ const Value t173688[] = {({ const Value t173689[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3162, undefined, t173689, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t173687, NM(154), SITE(114736), t173688, uint32_t(3)); }); });
(void)({ const Value t173690 = P14_76073; ({ const Value t173691[] = {({ const Value t173692[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3162, undefined, t173692, uint32_t(5)); }), TX(1407)}; invoke(t173690, NM(154), SITE(114737), t173691, uint32_t(2)); }); });
(void)f4035(P14_76073, TX(166), Value(59.0), 67.0, 9.0, TX(1407), undefined);
(void)({ const Value t173693 = P14_76073; ({ const Value t173694[] = {TX(1711), ({ const Value t173695[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3163, undefined, t173695, uint32_t(4)); })}; invoke(t173693, NM(217), SITE(114738), t173694, uint32_t(2)); }); });
(void)({ const Value t173696 = P14_76073; ({ const Value t173697[] = {({ const Value t173698[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3162, undefined, t173698, uint32_t(5)); }), TX(1407)}; invoke(t173696, NM(169), SITE(114739), t173697, uint32_t(2)); }); });
return undefined;
}
// first 104230
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76272 = c[0]; 
(void)({ const Value t174936 = P14_76272; ({ const Value t174937[] = {({ const Value t174938[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3162, undefined, t174938, uint32_t(5)); }), TX(2336)}; invoke(t174936, NM(154), SITE(115080), t174937, uint32_t(2)); }); });
(void)({ const Value t174939 = P14_76272; ({ const Value t174940[] = {({ const Value t174941[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3161, undefined, t174941, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t174939, NM(154), SITE(115081), t174940, uint32_t(2)); }); });
for (Walk t174942(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t174942.next();) { Value x_76273 = t174942.now();
(void)({ const Value t174943 = P14_76272; ({ const Value t174944[] = {glue({TX(2295), x_76273, TX(8110), ({ const Value t174945[] = {Value((num(x_76273) * 0.3))}; call(G.N4_3159, undefined, t174945, uint32_t(1)); }), TX(8111)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t174943, NM(156), SITE(115082), t174944, uint32_t(4)); }); });
}
(void)({ const Value t174946 = P14_76272; ({ const Value t174947[] = {TX(8112), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t174946, NM(154), SITE(115083), t174947, uint32_t(2)); }); });
(void)({ const Value t174948 = P14_76272; ({ const Value t174949[] = {TX(8112), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t174948, NM(192), SITE(115084), t174949, uint32_t(4)); }); });
return undefined;
}
// lamps 105358
Value w12859(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76457 = c[0]; 
(void)({ Value t176068 = ({ const Value t176067[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3161, undefined, t176067, uint32_t(4)); }); f4036(P15_76457, t176068, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t176069 = P15_76457; ({ const Value t176070[] = {TX(1711), ({ const Value t176071[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3161, undefined, t176071, uint32_t(4)); })}; invoke(t176069, NM(217), SITE(115400), t176070, uint32_t(2)); }); });
(void)({ const Value t176072 = P15_76457; ({ const Value t176073[] = {({ const Value t176074[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3163, undefined, t176074, uint32_t(3)); }), TX(1408)}; invoke(t176072, NM(169), SITE(115401), t176073, uint32_t(2)); }); });
(void)f4048(P15_76457, 76.0, 60.0, 4.0);
return undefined;
}
// lid 105488
Value w12866(const Call& c) { (void)c;     Value P14_76479 = c[0]; 
Value t_76480 = TX(8179);
(void)({ const Value t176206 = P14_76479; ({ const Value t176207[] = {t_76480, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t176206, NM(154), SITE(115446), t176207, uint32_t(2)); }); });
(void)({ const Value t176208 = P14_76479; ({ const Value t176209[] = {t_76480, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t176208, NM(192), SITE(115447), t176209, uint32_t(4)); }); });
return undefined;
}
// nose 106928
Value w12967(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76783 = c[0]; 
(void)({ const Value t178004 = P14_76783; ({ const Value t178005[] = {({ const Value t178006[] = {({ const Value t178007[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3165, undefined, t178007, uint32_t(5)); })}; call(G.shell2_3167, undefined, t178006, uint32_t(1)); }), TX(1408), Value(0.34)}; invoke(t178004, NM(154), SITE(116050), t178005, uint32_t(3)); }); });
(void)({ const Value t178008 = P14_76783; ({ const Value t178009[] = {TX(8303), Value(3.6), TX(2336), Value(1.0)}; invoke(t178008, NM(1709), SITE(116051), t178009, uint32_t(4)); }); });
(void)({ const Value t178010[] = {P14_76783, Value(30.0), Value(12.0)}; call(G.tyre_3263, undefined, t178010, uint32_t(3)); });
Value f3_76784 = ({ const Value t178011[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3161, undefined, t178011, uint32_t(6)); });
(void)({ const Value t178012 = P14_76783; ({ const Value t178013[] = {f3_76784, TX(1430)}; invoke(t178012, NM(154), SITE(116052), t178013, uint32_t(2)); }); });
(void)({ const Value t178014 = P14_76783; ({ const Value t178015[] = {f3_76784, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t178014, NM(192), SITE(116053), t178015, uint32_t(4)); }); });
(void)({ const Value t178016 = P14_76783; ({ const Value t178017[] = {f3_76784, Value(0.6), TX(2299), Value(0.7)}; invoke(t178016, NM(156), SITE(116054), t178017, uint32_t(4)); }); });
(void)({ const Value t178018 = P14_76783; ({ const Value t178019[] = {({ const Value t178020[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3163, undefined, t178020, uint32_t(4)); }), TX(1408)}; invoke(t178018, NM(154), SITE(116055), t178019, uint32_t(2)); }); });
(void)({ const Value t178021 = P14_76783; ({ const Value t178022[] = {TX(166), ({ const Value t178023[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3162, undefined, t178023, uint32_t(5)); })}; invoke(t178021, NM(217), SITE(116056), t178022, uint32_t(2)); }); });
(void)({ const Value t178024 = P14_76783; ({ const Value t178025[] = {TX(1711), ({ const Value t178026[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3163, undefined, t178026, uint32_t(4)); })}; invoke(t178024, NM(217), SITE(116057), t178025, uint32_t(2)); }); });
(void)({ const Value t178027 = P14_76783; ({ const Value t178028[] = {TX(8304), Value(3.0), TX(2304), Value(1.0)}; invoke(t178027, NM(156), SITE(116058), t178028, uint32_t(4)); }); });
if (!truthy(get(get(P14_76783, NM(80), SITE(116059)), NM(514), SITE(116060)))) {
{
(void)({ const Value t178029 = P14_76783; ({ const Value t178030[] = {TX(8305), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t178029, NM(1709), SITE(116061), t178030, uint32_t(4)); }); });
(void)({ const Value t178031 = P14_76783; ({ const Value t178032[] = {({ const Value t178033[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3163, undefined, t178033, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t178031, NM(169), SITE(116062), t178032, uint32_t(2)); }); });
}
}
return undefined;
}
// moonrig 107174
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value q2_76810 = c[0]; 
return f4050(({ Obj* t178222 = object(5); t178222->put(NM(107), Value(0.35)); t178222->put(NM(418), G.BOX5_3184); t178222->put(NM(77), TX(35)); copyInto(t178222, q2_76810); t178222->put(NM(1577), ({ Obj* t178223 = object(2); t178223->put(NM(1003), listed({TX(7210), TX(8301)})); copyInto(t178223, ({ const Value t178224 = get(q2_76810, NM(1577), SITE(116112)); truthy(t178224) ? t178224 : Value(object()); })); Value{t178223}; })); Value{t178222}; }));
}
// function 107643
Value w13035(const Call& c) { (void)c;   const Value P14_76914 = c.fn->held_()[0];   
return f4074(P14_76914, 98.0, 112.0, 90.0);
}
// bonnet 109083
Value w13094(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77257 = c[0]; 
(void)({ const Value t181653 = P14_77257; ({ const Value t181654[] = {({ const Value t181655[] = {TX(8962)}; call(G.s_3291, undefined, t181655, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t181653, NM(154), SITE(117263), t181654, uint32_t(2)); }); });
(void)({ const Value t181656 = P14_77257; ({ const Value t181657[] = {({ const Value t181658[] = {TX(8962)}; call(G.s_3291, undefined, t181658, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t181656, NM(192), SITE(117264), t181657, uint32_t(4)); }); });
{ double x_77260 = 6.0;
for (; (x_77260 < 31.0); (void)(x_77260 = (x_77260 + 3.2))) {
(void)({ const Value t181660 = P14_77257; ({ const Value t181661[] = {glue({TX(2295), Value(x_77260), TX(8963)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t181660, NM(156), SITE(117265), t181661, uint32_t(4)); }); });
} }
Value Z5_77258 = ({ const Value t181662[] = {TX(8964)}; call(G.s_3291, undefined, t181662, uint32_t(1)); });
(void)({ const Value t181663 = P14_77257; ({ const Value t181664[] = {Z5_77258}; invoke(t181663, NM(154), SITE(117266), t181664, uint32_t(1)); }); });
(void)({ const Value t181665 = P14_77257; ({ const Value t181666[] = {Z5_77258, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.5), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181665, NM(192), SITE(117267), t181666, uint32_t(4)); }); });
(void)({ const Value t181667 = P14_77257; ({ const Value t181668[] = {Z5_77258, Value(0.35), TX(2299), Value(0.7)}; invoke(t181667, NM(156), SITE(117268), t181668, uint32_t(4)); }); });
(void)({ const Value t181669 = P14_77257; ({ const Value t181670[] = {TX(8965), Value(0.8), TX(2336), Value(0.9)}; invoke(t181669, NM(156), SITE(117269), t181670, uint32_t(4)); }); });
Value d_77259 = ({ const Value t181671[] = {TX(8966)}; call(G.s_3291, undefined, t181671, uint32_t(1)); });
(void)({ const Value t181672 = P14_77257; ({ const Value t181673[] = {d_77259}; invoke(t181672, NM(154), SITE(117270), t181673, uint32_t(1)); }); });
(void)({ const Value t181674 = P14_77257; ({ const Value t181675[] = {d_77259, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181674, NM(192), SITE(117271), t181675, uint32_t(4)); }); });
(void)({ const Value t181676 = P14_77257; ({ const Value t181677[] = {({ const Value t181678[] = {TX(8967)}; call(G.s_3291, undefined, t181678, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t181676, NM(156), SITE(117272), t181677, uint32_t(4)); }); });
return undefined;
}
// dash 109545
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77385 = c[0]; 
Value TW_77386 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t182547 = P14_77385; ({ const Value t182548[] = {({ const Value t182549[] = {TX(9117)}; call(G.s_3291, undefined, t182549, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t182547, NM(154), SITE(117585), t182548, uint32_t(2)); }); });
(void)({ const Value t182550 = P14_77385; ({ const Value t182551[] = {({ const Value t182552[] = {TX(9117)}; call(G.s_3291, undefined, t182552, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t182550, NM(192), SITE(117586), t182551, uint32_t(4)); }); });
(void)({ const Value t182553 = P14_77385; ({ const Value t182554[] = {({ const Value t182555[] = {TX(9118)}; call(G.s_3291, undefined, t182555, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t182553, NM(154), SITE(117587), t182554, uint32_t(2)); }); });
(void)({ const Value t182556 = P14_77385; ({ const Value t182557[] = {({ const Value t182558[] = {TX(9118)}; call(G.s_3291, undefined, t182558, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t182556, NM(192), SITE(117588), t182557, uint32_t(4)); }); });
for (Walk t182559(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t182559.next();) { Value x_77393 = t182559.now();
(void)({ const Value t182560 = P14_77385; ({ const Value t182561[] = {glue({TX(2295), x_77393, TX(9119), add(x_77393, Value(12.0)), TX(9120)}), Value(0.7), TX(1408), Value(0.9)}; invoke(t182560, NM(156), SITE(117589), t182561, uint32_t(4)); }); });
}
(void)({ const Value t182562 = P14_77385; ({ const Value t182563[] = {({ const Value t182564[] = {TX(9121)}; call(G.s_3291, undefined, t182564, uint32_t(1)); }), Value(0.7), TX(1408), Value(1.0)}; invoke(t182562, NM(156), SITE(117590), t182563, uint32_t(4)); }); });
(void)({ const Value t182565 = P14_77385; ({ const Value t182566[] = {({ const Value t182567[] = {TX(9122)}; call(G.s_3291, undefined, t182567, uint32_t(1)); }), Value(0.7), TX(1408), Value(1.0)}; invoke(t182565, NM(156), SITE(117591), t182566, uint32_t(4)); }); });
Value K_77388 = ({ const Value t182568[] = {TX(9123)}; call(G.s_3291, undefined, t182568, uint32_t(1)); });
(void)({ const Value t182569 = P14_77385; ({ const Value t182570[] = {K_77388, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t182569, NM(154), SITE(117592), t182570, uint32_t(2)); }); });
(void)({ const Value t182571 = P14_77385; ({ const Value t182572[] = {K_77388, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t182571, NM(192), SITE(117593), t182572, uint32_t(4)); }); });
(void)({ const Value t182573 = P14_77385; ({ const Value t182574[] = {K_77388, Value(0.4), TX(1408), Value(0.8)}; invoke(t182573, NM(156), SITE(117594), t182574, uint32_t(4)); }); });
(void)({ const Value t182575 = P14_77385; ({ const Value t182576[] = {TX(9124), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t182575, NM(156), SITE(117595), t182576, uint32_t(4)); }); });
(void)({ const Value t182577 = P14_77385; ({ const Value t182578[] = {({ const Value t182579[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3294, undefined, t182579, uint32_t(3)); }), TX(1410), Value(0.85)}; invoke(t182577, NM(154), SITE(117596), t182578, uint32_t(3)); }); });
(void)({ const Value t182580 = P14_77385; ({ const Value t182581[] = {({ const Value t182582[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3294, undefined, t182582, uint32_t(3)); }), TX(1408)}; invoke(t182580, NM(154), SITE(117597), t182581, uint32_t(2)); }); });
(void)({ const Value t182583 = P14_77385; ({ const Value t182584[] = {({ const Value t182585[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3294, undefined, t182585, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t182583, NM(154), SITE(117598), t182584, uint32_t(2)); }); });
(void)({ const Value t182586 = P14_77385; ({ const Value t182587[] = {({ const Value t182588[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3294, undefined, t182588, uint32_t(3)); }), TX(1551), Value(0.3)}; invoke(t182586, NM(154), SITE(117599), t182587, uint32_t(3)); }); });
for (Walk t182589(listed({Value((-27.6)), Value((-30.4))})); t182589.next();) { Value y_77394 = t182589.now();
{
(void)({ const Value t182590 = P14_77385; ({ const Value t182591[] = {({ const Value t182592[] = {Value(28.6), y_77394, Value(1.0)}; call(G.ring3_3294, undefined, t182592, uint32_t(3)); }), TX(2336)}; invoke(t182590, NM(154), SITE(117600), t182591, uint32_t(2)); }); });
(void)({ const Value t182593 = P14_77385; ({ const Value t182594[] = {glue({TX(9125), y_77394, TX(9126), add(y_77394, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t182593, NM(156), SITE(117601), t182594, uint32_t(4)); }); });
}
}
(void)({ const Value t182595 = P14_77385; ({ const Value t182596[] = {({ const Value t182597[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box4_3295, undefined, t182597, uint32_t(5)); }), TX(1408)}; invoke(t182595, NM(154), SITE(117602), t182596, uint32_t(2)); }); });
{ double y_77395 = (-38.2);
for (; (y_77395 < (-34.0)); (void)(y_77395 = (y_77395 + 1.2))) {
(void)({ const Value t182599 = P14_77385; ({ const Value t182600[] = {glue({TX(9127), Value(y_77395), TX(9128), Value(y_77395)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t182599, NM(156), SITE(117603), t182600, uint32_t(4)); }); });
} }
Value Q_77389 = ({ const Value t182601[] = {TX(9129)}; call(G.s_3291, undefined, t182601, uint32_t(1)); });
(void)({ const Value t182602 = P14_77385; ({ const Value t182603[] = {Q_77389, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t182602, NM(154), SITE(117604), t182603, uint32_t(2)); }); });
(void)({ const Value t182604 = P14_77385; ({ const Value t182605[] = {Q_77389, Value(0.35), TX(1408), Value(0.8)}; invoke(t182604, NM(156), SITE(117605), t182605, uint32_t(4)); }); });
for (Walk t182606(listed({Value((-20.8)), Value((-24.4))})); t182606.next();) { Value y_77396 = t182606.now();
{ double x_77397 = 41.0;
for (; (x_77397 < 57.0); (void)(x_77397 = (x_77397 + 3.0))) {
{
(void)({ const Value t182608 = P14_77385; ({ const Value t182609[] = {({ const Value t182610[] = {Value(x_77397), y_77396, Value(1.0)}; call(G.ring3_3294, undefined, t182610, uint32_t(3)); }), TX(1408)}; invoke(t182608, NM(154), SITE(117606), t182609, uint32_t(2)); }); });
(void)({ const Value t182611 = P14_77385; ({ const Value t182612[] = {({ const Value t182613[] = {Value(x_77397), y_77396, Value(0.5)}; call(G.ring3_3294, undefined, t182613, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t182611, NM(154), SITE(117607), t182612, uint32_t(2)); }); });
}
} }
}
for (Walk t182614(listed({Value((-29.4)), Value((-34.2))})); t182614.next();) { Value y_77398 = t182614.now();
{ double x_77399 = 41.6;
for (; (x_77399 < 56.0); (void)(x_77399 = (x_77399 + 4.4))) {
{
(void)({ const Value t182616 = P14_77385; ({ const Value t182617[] = {({ const Value t182618[] = {Value(x_77399), y_77398, Value(3.6), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182618, uint32_t(5)); }), TX(1408)}; invoke(t182616, NM(154), SITE(117608), t182617, uint32_t(2)); }); });
(void)({ const Value t182619 = P14_77385; ({ const Value t182620[] = {({ const Value t182621[] = {Value(x_77399), y_77398, Value(3.6), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182621, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t182619, NM(156), SITE(117609), t182620, uint32_t(4)); }); });
}
} }
}
{ double x_77400 = 41.0;
for (; (x_77400 < 57.0); (void)(x_77400 = (x_77400 + 3.0))) {
{
(void)({ const Value t182623 = P14_77385; ({ const Value t182624[] = {({ const Value t182625[] = {Value(x_77400), Value((-39.4)), Value(1.0)}; call(G.ring3_3294, undefined, t182625, uint32_t(3)); }), TX(1408)}; invoke(t182623, NM(154), SITE(117610), t182624, uint32_t(2)); }); });
(void)({ const Value t182626 = P14_77385; ({ const Value t182627[] = {({ const Value t182628[] = {Value(x_77400), Value((-39.4)), Value(0.5)}; call(G.ring3_3294, undefined, t182628, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t182626, NM(154), SITE(117611), t182627, uint32_t(2)); }); });
}
} }
for (Walk t182629(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t182629.next();) { const Value t182630 = listOf(t182629.now()); Value x_77401 = element(t182630, 0.0); Value c2_77402 = element(t182630, 1.0);
{
(void)({ const Value t182631 = P14_77385; ({ const Value t182632[] = {({ const Value t182633[] = {x_77401, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box4_3295, undefined, t182633, uint32_t(5)); }), TX(1408)}; invoke(t182631, NM(154), SITE(117612), t182632, uint32_t(2)); }); });
(void)({ const Value t182634 = P14_77385; ({ const Value t182635[] = {({ const Value t182636[] = {x_77401, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box4_3295, undefined, t182636, uint32_t(5)); }), c2_77402}; invoke(t182634, NM(154), SITE(117613), t182635, uint32_t(2)); }); });
}
}
Value Z5_77390 = ({ const Value t182637[] = {TX(9130)}; call(G.s_3291, undefined, t182637, uint32_t(1)); });
(void)({ const Value t182638 = P14_77385; ({ const Value t182639[] = {Z5_77390, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t182638, NM(154), SITE(117614), t182639, uint32_t(2)); }); });
(void)({ const Value t182640 = P14_77385; ({ const Value t182641[] = {Z5_77390, Value(0.35), TX(1408), Value(0.8)}; invoke(t182640, NM(156), SITE(117615), t182641, uint32_t(4)); }); });
(void)({ const Value t182642 = P14_77385; ({ const Value t182643[] = {({ const Value t182644[] = {TX(9131)}; call(G.s_3291, undefined, t182644, uint32_t(1)); }), TX(1408)}; invoke(t182642, NM(154), SITE(117616), t182643, uint32_t(2)); }); });
{ double y_77403 = (-36.0);
for (; (y_77403 < (-31.6)); (void)(y_77403 = (y_77403 + 1.1))) {
(void)({ const Value t182646 = P14_77385; ({ const Value t182647[] = {glue({TX(9132), Value(y_77403), TX(9133), Value(y_77403)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t182646, NM(156), SITE(117617), t182647, uint32_t(4)); }); });
} }
(void)({ const Value t182648 = P14_77385; ({ const Value t182649[] = {({ const Value t182650[] = {TX(9134)}; call(G.s_3291, undefined, t182650, uint32_t(1)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t182648, NM(154), SITE(117618), t182649, uint32_t(2)); }); });
(void)({ const Value t182651 = P14_77385; ({ const Value t182652[] = {({ const Value t182653[] = {TX(9134)}; call(G.s_3291, undefined, t182653, uint32_t(1)); }), Value((-20.0)), Value(34.0), listed({listed({Value(0.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.5)})})}; invoke(t182651, NM(192), SITE(117619), t182652, uint32_t(4)); }); });
(void)({ const Value t182654 = P14_77385; ({ const Value t182655[] = {({ const Value t182656[] = {TX(9135)}; call(G.s_3291, undefined, t182656, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.9)}; invoke(t182654, NM(156), SITE(117620), t182655, uint32_t(4)); }); });
(void)f13109(TX(9136), 3.2, P14_77385);
(void)f13109(({ const Value t182657[] = {TX(9137)}; call(G.s_3291, undefined, t182657, uint32_t(1)); }), 3.6, P14_77385);
(void)f13109(TX(9138), 3.6, P14_77385);
(void)({ const Value t182658 = P14_77385; ({ const Value t182659[] = {({ const Value t182660[] = {TX(9139)}; call(G.s_3291, undefined, t182660, uint32_t(1)); }), TW_77386}; invoke(t182658, NM(154), SITE(117621), t182659, uint32_t(2)); }); });
(void)({ const Value t182661 = P14_77385; ({ const Value t182662[] = {({ const Value t182663[] = {TX(9139)}; call(G.s_3291, undefined, t182663, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.02)})})}; invoke(t182661, NM(192), SITE(117622), t182662, uint32_t(4)); }); });
(void)({ const Value t182664 = P14_77385; ({ const Value t182665[] = {({ const Value t182666[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3294, undefined, t182666, uint32_t(3)); }), TX(1408)}; invoke(t182664, NM(154), SITE(117623), t182665, uint32_t(2)); }); });
(void)({ const Value t182667 = P14_77385; ({ const Value t182668[] = {({ const Value t182669[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3294, undefined, t182669, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t182667, NM(156), SITE(117624), t182668, uint32_t(4)); }); });
(void)({ const Value t182670 = P14_77385; ({ const Value t182671[] = {({ const Value t182672[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3294, undefined, t182672, uint32_t(3)); }), TX(1551), Value(0.25)}; invoke(t182670, NM(154), SITE(117625), t182671, uint32_t(3)); }); });
(void)({ const Value t182673 = P14_77385; ({ const Value t182674[] = {({ const Value t182675[] = {Value((-70.0)), Value((-13.6)), Value(5.4), Value(5.8)}; call(G.ring3_3294, undefined, t182675, uint32_t(4)); }), TX(1408)}; invoke(t182673, NM(154), SITE(117626), t182674, uint32_t(2)); }); });
(void)({ const Value t182676 = P14_77385; ({ const Value t182677[] = {({ const Value t182678[] = {Value((-70.8)), Value((-13.6)), Value(4.4), Value(4.9)}; call(G.ring3_3294, undefined, t182678, uint32_t(4)); }), listed({Value(120.0), Value(138.0), Value(148.0)})}; invoke(t182676, NM(154), SITE(117627), t182677, uint32_t(2)); }); });
(void)({ const Value t182679 = P14_77385; ({ const Value t182680[] = {({ const Value t182681[] = {Value((-70.8)), Value((-13.6)), Value(4.4), Value(4.9)}; call(G.ring3_3294, undefined, t182681, uint32_t(4)); }), Value((-18.0)), Value((-9.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(100.0), Value(84.0)}), Value(0.9)}), listed({Value(0.45), listed({Value(92.0), Value(100.0), Value(84.0)}), Value(0.8)}), listed({Value(0.5), listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(140.0), Value(164.0), Value(180.0)}), Value(0.7)})})}; invoke(t182679, NM(192), SITE(117628), t182680, uint32_t(4)); }); });
(void)({ const Value t182682 = P14_77385; ({ const Value t182683[] = {({ const Value t182684[] = {TX(8518)}; call(G.s_3291, undefined, t182684, uint32_t(1)); }), TX(1408)}; invoke(t182682, NM(154), SITE(117629), t182683, uint32_t(2)); }); });
(void)({ const Value t182685 = P14_77385; ({ const Value t182686[] = {({ const Value t182687[] = {TX(9140)}; call(G.s_3291, undefined, t182687, uint32_t(1)); }), TX(1408)}; invoke(t182685, NM(154), SITE(117630), t182686, uint32_t(2)); }); });
(void)({ const Value t182688 = P14_77385; ({ const Value t182689[] = {({ const Value t182690[] = {TX(9141)}; call(G.s_3291, undefined, t182690, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t182688, NM(154), SITE(117631), t182689, uint32_t(2)); }); });
return undefined;
}
// bonnet 114410
Value w13339(const Call& c) { (void)c;     Value P14_78636 = c[0]; 
Value d_78637 = TX(10894);
(void)({ const Value t191721 = P14_78636; ({ const Value t191722[] = {d_78637, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191721, NM(192), SITE(120863), t191722, uint32_t(4)); }); });
(void)({ const Value t191723 = P14_78636; ({ const Value t191724[] = {TX(10895), Value(0.8), TX(1400), Value(0.5)}; invoke(t191723, NM(156), SITE(120864), t191724, uint32_t(4)); }); });
(void)({ const Value t191725 = P14_78636; ({ const Value t191726[] = {TX(10896), Value(0.8), TX(1400), Value(0.5)}; invoke(t191725, NM(156), SITE(120865), t191726, uint32_t(4)); }); });
(void)({ const Value t191727 = P14_78636; ({ const Value t191728[] = {TX(10897), Value(0.8), TX(1408), Value(0.9)}; invoke(t191727, NM(156), SITE(120866), t191728, uint32_t(4)); }); });
(void)({ const Value t191729 = P14_78636; ({ const Value t191730[] = {TX(10898), Value(0.8), TX(1408), Value(0.9)}; invoke(t191729, NM(156), SITE(120867), t191730, uint32_t(4)); }); });
return undefined;
}
// dash 116321
Value w13411(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79126 = c[0]; 
Value T4_79127 = TX(11542);
(void)({ const Value t195003 = P14_79126; ({ const Value t195004[] = {T4_79127, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t195003, NM(154), SITE(122128), t195004, uint32_t(2)); }); });
(void)({ const Value t195005 = P14_79126; ({ const Value t195006[] = {TX(11543), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t195005, NM(192), SITE(122129), t195006, uint32_t(4)); }); });
(void)({ const Value t195007 = P14_79126; ({ const Value t195008[] = {TX(11544), Value(0.35), TX(1408), Value(0.8)}; invoke(t195007, NM(156), SITE(122130), t195008, uint32_t(4)); }); });
(void)({ const Value t195009 = P14_79126; ({ const Value t195010[] = {TX(11545), TX(2336)}; invoke(t195009, NM(154), SITE(122131), t195010, uint32_t(2)); }); });
for (Walk t195011(listed({Value((-1.0)), Value(1.0)})); t195011.next();) { Value s2_79130 = t195011.now();
(void)({ const Value t195012 = P14_79126; ({ const Value t195013[] = {glue({TX(2295), Value((num(s2_79130) * 2.2)), TX(11546), Value((num(s2_79130) * 5.4)), TX(11547), Value((num(s2_79130) * 2.2)), TX(11548)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t195012, NM(154), SITE(122132), t195013, uint32_t(2)); }); });
}
for (Walk t195014(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t195014.next();) { const Value t195015 = listOf(t195014.now()); Value x_79131 = element(t195015, 0.0); Value y_79132 = element(t195015, 1.0); Value c2_79133 = element(t195015, 2.0);
{
(void)({ const Value t195016 = P14_79126; ({ const Value t195017[] = {({ const Value t195018[] = {x_79131, y_79132, Value(1.9)}; call(G.ell_3370, undefined, t195018, uint32_t(3)); }), TX(1408)}; invoke(t195016, NM(154), SITE(122133), t195017, uint32_t(2)); }); });
(void)({ const Value t195019 = P14_79126; ({ const Value t195020[] = {({ const Value t195021[] = {x_79131, y_79132, Value(1.6)}; call(G.ell_3370, undefined, t195021, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t195019, NM(156), SITE(122134), t195020, uint32_t(4)); }); });
(void)({ const Value t195022 = P14_79126; ({ const Value t195023[] = {({ const Value t195024[] = {x_79131, y_79132, Value(1.0)}; call(G.ell_3370, undefined, t195024, uint32_t(3)); }), c2_79133}; invoke(t195022, NM(154), SITE(122135), t195023, uint32_t(2)); }); });
}
}
Value A3_79128 = TX(11549);
(void)({ const Value t195025 = P14_79126; ({ const Value t195026[] = {A3_79128, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t195025, NM(192), SITE(122136), t195026, uint32_t(4)); }); });
{
Value c2_79134 = get(P14_79126, NM(99), SITE(122137));
(void)({ const Value t195027 = c2_79134; invoke(t195027, NM(54), SITE(122138), nullptr, uint32_t(0)); });
(void)({ const Value t195028 = c2_79134; ({ const Value t195029[] = {({ const Value t195030[] = {A3_79128}; construct(global(NM(342), SITE(122139)), t195030, uint32_t(1)); })}; invoke(t195028, NM(254), SITE(122140), t195029, uint32_t(1)); }); });
{ double y_79135 = (-36.6); double i_79136 = 0.0;
for (; (y_79135 < (-21.0)); (void)(y_79135 = (y_79135 + 0.8)), (i_79136 = (i_79136 + 1.0))) {
(void)({ const Value t195032 = P14_79126; ({ const Value t195033[] = {glue({TX(11550), Value(y_79135), TX(11551), Value(y_79135)}), Value(0.22), (truthy(Jmod(i_79136, 2.0)) ? TX(1551) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t195032, NM(156), SITE(122141), t195033, uint32_t(4)); }); });
} }
{ double x_79137 = 18.6;
for (; (x_79137 < 53.0); (void)(x_79137 = (x_79137 + 0.8))) {
(void)({ const Value t195035 = P14_79126; ({ const Value t195036[] = {glue({TX(2295), Value(x_79137), TX(11552), Value(x_79137), TX(11553)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t195035, NM(156), SITE(122142), t195036, uint32_t(4)); }); });
} }
(void)({ const Value t195037 = c2_79134; invoke(t195037, NM(61), SITE(122143), nullptr, uint32_t(0)); });
}
(void)({ const Value t195038 = P14_79126; ({ const Value t195039[] = {A3_79128, Value(0.4), TX(1408), Value(0.8)}; invoke(t195038, NM(156), SITE(122144), t195039, uint32_t(4)); }); });
(void)({ const Value t195040 = P14_79126; ({ const Value t195041[] = {({ const Value t195042[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3370, undefined, t195042, uint32_t(3)); }), TX(1408)}; invoke(t195040, NM(154), SITE(122145), t195041, uint32_t(2)); }); });
(void)({ const Value t195043 = P14_79126; ({ const Value t195044[] = {({ const Value t195045[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3370, undefined, t195045, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t195043, NM(156), SITE(122146), t195044, uint32_t(4)); }); });
(void)({ const Value t195046 = P14_79126; ({ const Value t195047[] = {({ const Value t195048[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3370, undefined, t195048, uint32_t(3)); }), TX(2336)}; invoke(t195046, NM(154), SITE(122147), t195047, uint32_t(2)); }); });
(void)({ const Value t195049 = P14_79126; ({ const Value t195050[] = {TX(11554), Value(0.9), TX(2336), Value(1.0)}; invoke(t195049, NM(156), SITE(122148), t195050, uint32_t(4)); }); });
(void)({ const Value t195051 = P14_79126; ({ const Value t195052[] = {TX(11555), Value(0.25), TX(1551), Value(0.8)}; invoke(t195051, NM(156), SITE(122149), t195052, uint32_t(4)); }); });
for (Walk t195053(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t195053.next();) { Value x_79138 = t195053.now();
{
(void)({ const Value t195054 = P14_79126; ({ const Value t195055[] = {({ const Value t195056[] = {x_79138, Value((-32.2)), Value(1.05)}; call(G.ell_3370, undefined, t195056, uint32_t(3)); }), TX(2336)}; invoke(t195054, NM(154), SITE(122150), t195055, uint32_t(2)); }); });
(void)({ const Value t195057 = P14_79126; ({ const Value t195058[] = {({ const Value t195059[] = {x_79138, Value((-32.2)), Value(1.05)}; call(G.ell_3370, undefined, t195059, uint32_t(3)); }), Value(0.25), TX(2299), Value(0.8)}; invoke(t195057, NM(156), SITE(122151), t195058, uint32_t(4)); }); });
(void)({ const Value t195060 = P14_79126; ({ const Value t195061[] = {glue({TX(2295), Value((num(x_79138) - 0.5)), TX(11556), add(x_79138, Value(0.5)), TX(11556), add(x_79138, Value(0.9)), TX(11557), Value((num(x_79138) - 0.9)), TX(11558)}), TX(1408)}; invoke(t195060, NM(154), SITE(122152), t195061, uint32_t(2)); }); });
(void)({ const Value t195062 = P14_79126; ({ const Value t195063[] = {glue({TX(2295), Value((num(x_79138) - 0.3)), TX(11559), Value((num(x_79138) - 0.5)), TX(11560)}), Value(0.2), TX(2318), Value(0.8)}; invoke(t195062, NM(156), SITE(122153), t195063, uint32_t(4)); }); });
}
}
(void)({ const Value t195064 = P14_79126; ({ const Value t195065[] = {({ const Value t195066[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3370, undefined, t195066, uint32_t(3)); }), TX(1408)}; invoke(t195064, NM(154), SITE(122154), t195065, uint32_t(2)); }); });
(void)({ const Value t195067 = P14_79126; ({ const Value t195068[] = {({ const Value t195069[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3370, undefined, t195069, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.9)}; invoke(t195067, NM(156), SITE(122155), t195068, uint32_t(4)); }); });
(void)({ const Value t195070 = P14_79126; ({ const Value t195071[] = {({ const Value t195072[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3370, undefined, t195072, uint32_t(3)); }), TX(1408)}; invoke(t195070, NM(154), SITE(122156), t195071, uint32_t(2)); }); });
(void)({ const Value t195073 = P14_79126; ({ const Value t195074[] = {({ const Value t195075[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3370, undefined, t195075, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.9)}; invoke(t195073, NM(156), SITE(122157), t195074, uint32_t(4)); }); });
(void)({ const Value t195076 = P14_79126; ({ const Value t195077[] = {({ const Value t195078[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3370, undefined, t195078, uint32_t(3)); }), TX(2336)}; invoke(t195076, NM(154), SITE(122158), t195077, uint32_t(2)); }); });
(void)({ const Value t195079 = P14_79126; ({ const Value t195080[] = {({ const Value t195081[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3370, undefined, t195081, uint32_t(3)); }), Value(0.25), TX(2299), Value(0.8)}; invoke(t195079, NM(156), SITE(122159), t195080, uint32_t(4)); }); });
(void)({ const Value t195082 = P14_79126; ({ const Value t195083[] = {TX(11561), Value(0.35), TX(1408), Value(0.9)}; invoke(t195082, NM(156), SITE(122160), t195083, uint32_t(4)); }); });
(void)({ const Value t195084 = P14_79126; ({ const Value t195085[] = {TX(11562), TX(1408)}; invoke(t195084, NM(154), SITE(122161), t195085, uint32_t(2)); }); });
(void)({ const Value t195086 = P14_79126; ({ const Value t195087[] = {({ const Value t195088[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box6_3371, undefined, t195088, uint32_t(5)); }), TX(2336)}; invoke(t195086, NM(154), SITE(122162), t195087, uint32_t(2)); }); });
(void)({ const Value t195089 = P14_79126; ({ const Value t195090[] = {({ const Value t195091[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box6_3371, undefined, t195091, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.8)}; invoke(t195089, NM(156), SITE(122163), t195090, uint32_t(4)); }); });
(void)({ const Value t195092 = P14_79126; ({ const Value t195093[] = {({ const Value t195094[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box6_3371, undefined, t195094, uint32_t(5)); }), TX(1408)}; invoke(t195092, NM(154), SITE(122164), t195093, uint32_t(2)); }); });
(void)({ const Value t195095 = P14_79126; ({ const Value t195096[] = {({ const Value t195097[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box6_3371, undefined, t195097, uint32_t(5)); }), TX(1407)}; invoke(t195095, NM(154), SITE(122165), t195096, uint32_t(2)); }); });
(void)({ const Value t195098 = P14_79126; ({ const Value t195099[] = {({ const Value t195100[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3370, undefined, t195100, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t195098, NM(154), SITE(122166), t195099, uint32_t(2)); }); });
Value G14_79129 = TX(11563);
(void)({ const Value t195101 = P14_79126; ({ const Value t195102[] = {G14_79129, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t195101, NM(192), SITE(122167), t195102, uint32_t(4)); }); });
(void)({ const Value t195103 = P14_79126; ({ const Value t195104[] = {G14_79129, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t195103, NM(156), SITE(122168), t195104, uint32_t(4)); }); });
(void)({ const Value t195105 = P14_79126; ({ const Value t195106[] = {TX(11564), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t195105, NM(154), SITE(122169), t195106, uint32_t(2)); }); });
(void)({ const Value t195107 = P14_79126; ({ const Value t195108[] = {TX(11564), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t195107, NM(192), SITE(122170), t195108, uint32_t(4)); }); });
(void)({ const Value t195109 = P14_79126; ({ const Value t195110[] = {({ const Value t195111[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box6_3371, undefined, t195111, uint32_t(5)); }), TX(1407)}; invoke(t195109, NM(154), SITE(122171), t195110, uint32_t(2)); }); });
(void)({ const Value t195112 = P14_79126; ({ const Value t195113[] = {({ const Value t195114[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box6_3371, undefined, t195114, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.8)}; invoke(t195112, NM(156), SITE(122172), t195113, uint32_t(4)); }); });
(void)({ const Value t195115 = P14_79126; ({ const Value t195116[] = {({ const Value t195117[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box6_3371, undefined, t195117, uint32_t(5)); }), TX(1408)}; invoke(t195115, NM(154), SITE(122173), t195116, uint32_t(2)); }); });
(void)({ const Value t195118 = P14_79126; ({ const Value t195119[] = {({ const Value t195120[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box6_3371, undefined, t195120, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.9)}; invoke(t195118, NM(156), SITE(122174), t195119, uint32_t(4)); }); });
(void)({ const Value t195121 = P14_79126; ({ const Value t195122[] = {({ const Value t195123[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box6_3371, undefined, t195123, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t195121, NM(154), SITE(122175), t195122, uint32_t(2)); }); });
for (Walk t195124(listed({Value(28.6), Value(42.2)})); t195124.next();) { Value x_79139 = t195124.now();
(void)({ const Value t195125 = P14_79126; ({ const Value t195126[] = {({ const Value t195127[] = {x_79139, Value((-48.8)), Value(1.3)}; call(G.ell_3370, undefined, t195127, uint32_t(3)); }), TX(2336)}; invoke(t195125, NM(154), SITE(122176), t195126, uint32_t(2)); }); });
}
(void)({ const Value t195128[] = {P14_79126, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3376, undefined, t195128, uint32_t(5)); });
return undefined;
}
// dash 118979
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79767 = c[0]; 
(void)({ const Value t199999 = P14_79767; ({ const Value t200000[] = {TX(12503), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199999, NM(154), SITE(123933), t200000, uint32_t(2)); }); });
(void)({ const Value t200001 = P14_79767; ({ const Value t200002[] = {TX(12504), Value(0.8), TX(1408), Value(1.0)}; invoke(t200001, NM(156), SITE(123934), t200002, uint32_t(4)); }); });
(void)({ const Value t200003 = P14_79767; ({ const Value t200004[] = {({ const Value t200005[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(6.0), Value(1.4)}; call(G.box5_3321, undefined, t200005, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t200003, NM(154), SITE(123935), t200004, uint32_t(2)); }); });
Value tube7_79768 = TX(12505);
(void)({ const Value t200006 = P14_79767; ({ const Value t200007[] = {tube7_79768, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t200006, NM(156), SITE(123936), t200007, uint32_t(4)); }); });
(void)({ const Value t200008 = P14_79767; ({ const Value t200009[] = {TX(12506), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t200008, NM(156), SITE(123937), t200009, uint32_t(4)); }); });
(void)({ const Value t200010 = P14_79767; ({ const Value t200011[] = {TX(12507), Value(1.2), TX(1408), Value(0.9)}; invoke(t200010, NM(156), SITE(123938), t200011, uint32_t(4)); }); });
(void)({ const Value t200012 = P14_79767; ({ const Value t200013[] = {TX(12508), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t200012, NM(154), SITE(123939), t200013, uint32_t(2)); }); });
(void)({ const Value t200014 = P14_79767; ({ const Value t200015[] = {TX(12509), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t200014, NM(154), SITE(123940), t200015, uint32_t(2)); }); });
Value A3_79769 = ({ const Value t200016[] = {TX(12510)}; call(G.shut_3318, undefined, t200016, uint32_t(1)); });
(void)({ const Value t200017 = P14_79767; ({ const Value t200018[] = {A3_79769, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t200017, NM(154), SITE(123941), t200018, uint32_t(2)); }); });
(void)({ const Value t200019 = P14_79767; ({ const Value t200020[] = {A3_79769, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200019, NM(192), SITE(123942), t200020, uint32_t(4)); }); });
(void)({ const Value t200021 = P14_79767; ({ const Value t200022[] = {({ const Value t200023[] = {TX(12511)}; call(G.run4_3319, undefined, t200023, uint32_t(1)); }), Value(0.4), TX(1551), Value(0.3)}; invoke(t200021, NM(156), SITE(123943), t200022, uint32_t(4)); }); });
{ double x_79774 = (-70.0);
for (; (x_79774 < 27.0); (void)(x_79774 = (x_79774 + 5.6))) {
{
(void)({ const Value t200025 = P14_79767; ({ const Value t200026[] = {({ const Value t200027[] = {Value(x_79774), Value((-38.0)), Value(0.5)}; call(G.ov2_3320, undefined, t200027, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t200025, NM(154), SITE(123944), t200026, uint32_t(2)); }); });
(void)({ const Value t200028 = P14_79767; ({ const Value t200029[] = {({ const Value t200030[] = {Value((x_79774 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3320, undefined, t200030, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t200028, NM(154), SITE(123945), t200029, uint32_t(2)); }); });
}
} }
for (Walk t200031(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t200031.next();) { const Value t200032 = listOf(t200031.now()); Value x_79775 = element(t200032, 0.0); Value y_79776 = element(t200032, 1.0);
(void)({ const Value t200033 = P14_79767; ({ const Value t200034[] = {({ const Value t200035[] = {x_79775, y_79776, Value(0.5)}; call(G.ov2_3320, undefined, t200035, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t200033, NM(154), SITE(123946), t200034, uint32_t(2)); }); });
}
(void)({ const Value t200036 = P14_79767; ({ const Value t200037[] = {({ const Value t200038[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3320, undefined, t200038, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t200036, NM(154), SITE(123947), t200037, uint32_t(2)); }); });
(void)({ const Value t200039 = P14_79767; ({ const Value t200040[] = {({ const Value t200041[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3320, undefined, t200041, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t200039, NM(192), SITE(123948), t200040, uint32_t(4)); }); });
{ double i_79777 = 0.0;
for (; (i_79777 < 6.0); (i_79777 = (i_79777 + 1.0))) {
{
double t_79778 = ((i_79777 * M_PI) / 3.0);
(void)({ const Value t200043 = P14_79767; ({ const Value t200044[] = {({ const Value t200045[] = {Value((30.6 + (std::cos(t_79778) * 2.7))), Value(((-42.8) + (std::sin(t_79778) * 2.7))), Value(0.6)}; call(G.ov2_3320, undefined, t200045, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t200043, NM(154), SITE(123949), t200044, uint32_t(2)); }); });
}
} }
(void)({ const Value t200046 = P14_79767; ({ const Value t200047[] = {({ const Value t200048[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3320, undefined, t200048, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t200046, NM(154), SITE(123950), t200047, uint32_t(2)); }); });
Value H5_79770 = ({ const Value t200049[] = {TX(12512)}; call(G.shut_3318, undefined, t200049, uint32_t(1)); });
(void)({ const Value t200050 = P14_79767; ({ const Value t200051[] = {H5_79770, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t200050, NM(154), SITE(123951), t200051, uint32_t(2)); }); });
(void)({ const Value t200052 = P14_79767; ({ const Value t200053[] = {H5_79770, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t200052, NM(192), SITE(123952), t200053, uint32_t(4)); }); });
(void)({ const Value t200054 = P14_79767; ({ const Value t200055[] = {({ const Value t200056[] = {TX(12513)}; call(G.run4_3319, undefined, t200056, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t200054, NM(156), SITE(123953), t200055, uint32_t(4)); }); });
Value X_79771 = ({ const Value t200057[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box5_3321, undefined, t200057, uint32_t(5)); });
(void)({ const Value t200058 = P14_79767; ({ const Value t200059[] = {X_79771, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t200058, NM(154), SITE(123954), t200059, uint32_t(2)); }); });
(void)({ const Value t200060 = P14_79767; ({ const Value t200061[] = {X_79771, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t200060, NM(156), SITE(123955), t200061, uint32_t(4)); }); });
(void)({ const Value t200062 = P14_79767; ({ const Value t200063[] = {({ const Value t200064[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3320, undefined, t200064, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t200062, NM(154), SITE(123956), t200063, uint32_t(2)); }); });
(void)({ const Value t200065 = P14_79767; ({ const Value t200066[] = {({ const Value t200067[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3320, undefined, t200067, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t200065, NM(154), SITE(123957), t200066, uint32_t(2)); }); });
Value R3_79772 = ({ const Value t200068[] = {TX(12514)}; call(G.shut_3318, undefined, t200068, uint32_t(1)); });
(void)({ const Value t200069 = P14_79767; ({ const Value t200070[] = {R3_79772, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t200069, NM(154), SITE(123958), t200070, uint32_t(2)); }); });
(void)({ const Value t200071 = P14_79767; ({ const Value t200072[] = {R3_79772, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t200071, NM(192), SITE(123959), t200072, uint32_t(4)); }); });
(void)({ const Value t200073[] = {P14_79767, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t200073, uint32_t(5)); });
(void)({ const Value t200074[] = {P14_79767, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t200074, uint32_t(5)); });
(void)({ const Value t200075[] = {P14_79767, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3471, undefined, t200075, uint32_t(5)); });
(void)({ const Value t200076[] = {P14_79767, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t200076, uint32_t(5)); });
(void)({ const Value t200077[] = {P14_79767, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3471, undefined, t200077, uint32_t(5)); });
for (Walk t200078(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t200078.next();) { Value x_79779 = t200078.now();
(void)({ const Value t200079[] = {P14_79767, x_79779, Value((-33.4))}; call(G.flick2_3472, undefined, t200079, uint32_t(3)); });
}
for (Walk t200080(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t200080.next();) { const Value t200081 = listOf(t200080.now()); Value x_79780 = element(t200081, 0.0); Value y_79781 = element(t200081, 1.0); Value w_79782 = element(t200081, 2.0);
{
(void)({ const Value t200082 = P14_79767; ({ const Value t200083[] = {({ const Value t200084[] = {Value((num(x_79780) - (num(w_79782) / 2.0))), Value((num(y_79781) - 0.55)), w_79782, Value(1.1), Value(0.2)}; call(G.box5_3321, undefined, t200084, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t200082, NM(154), SITE(123960), t200083, uint32_t(3)); }); });
(void)({ const Value t200085 = P14_79767; ({ const Value t200086[] = {glue({TX(2295), Value(((num(x_79780) - (num(w_79782) / 2.0)) + 0.7)), TX(25), y_79781, TX(8427), Value((num(add(x_79780, Value((num(w_79782) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t200085, NM(156), SITE(123961), t200086, uint32_t(4)); }); });
}
}
(void)({ const Value t200087[] = {P14_79767, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3470, undefined, t200087, uint32_t(2)); });
(void)({ const Value t200088 = P14_79767; ({ const Value t200089[] = {({ const Value t200090[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3320, undefined, t200090, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t200088, NM(154), SITE(123962), t200089, uint32_t(2)); }); });
(void)({ const Value t200091 = P14_79767; ({ const Value t200092[] = {({ const Value t200093[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3320, undefined, t200093, uint32_t(3)); }), TX(1408)}; invoke(t200091, NM(154), SITE(123963), t200092, uint32_t(2)); }); });
(void)({ const Value t200094 = P14_79767; ({ const Value t200095[] = {({ const Value t200096[] = {TX(12515)}; call(G.shut_3318, undefined, t200096, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t200094, NM(154), SITE(123964), t200095, uint32_t(2)); }); });
(void)({ const Value t200097 = P14_79767; ({ const Value t200098[] = {TX(12516), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t200097, NM(156), SITE(123965), t200098, uint32_t(4)); }); });
(void)({ const Value t200099 = P14_79767; ({ const Value t200100[] = {TX(12517), Value(0.5), TX(1551), Value(0.35)}; invoke(t200099, NM(156), SITE(123966), t200100, uint32_t(4)); }); });
Value K_79773 = ({ const Value t200101[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box5_3321, undefined, t200101, uint32_t(5)); });
(void)({ const Value t200102 = P14_79767; ({ const Value t200103[] = {K_79773, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t200102, NM(154), SITE(123967), t200103, uint32_t(2)); }); });
(void)({ const Value t200104 = P14_79767; ({ const Value t200105[] = {K_79773, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t200104, NM(192), SITE(123968), t200105, uint32_t(4)); }); });
return undefined;
}
// draw 119634
Value w13562(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80140 = c[0]; Value L2_80141 = c[1]; Value X_80142 = c[2]; 
const Value t201224 = listOf(({ const Value t201223[] = {P14_80140, L2_80141, X_80142, made(SHAPE(1895), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3483, undefined, t201223, uint32_t(4)); })); Value x_80143 = element(t201224, 0.0); Value y_80144 = element(t201224, 1.0);
(void)({ const Value t201225[] = {P14_80140, ({ const Value t201226[] = {Value((num(x_80143) * 0.62)), Value(0.0), Value((num(x_80143) * 0.5)), Value((num(y_80144) - 3.0)), Value(3.0)}; call(G.between4_3493, undefined, t201226, uint32_t(5)); }), Value(0.0), y_80144, Value(0.08)}; call(G.raise_3486, undefined, t201225, uint32_t(5)); });
(void)({ const Value t201227[] = {P14_80140, ({ const Value t201228[] = {Value((num(x_80143) * 0.62)), Value(0.0), Value((num(x_80143) * 0.5)), Value((num(y_80144) - 3.0)), Value(3.0)}; call(G.two5_3491, undefined, t201228, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3485, undefined, t201227, uint32_t(4)); });
Value q2_80145 = ({ const Value t201229[] = {Value((num(L2_80141) - 28.0))}; call(X_80142, undefined, t201229, uint32_t(1)); });
(void)({ const Value t201230[] = {P14_80140, Value((num(q2_80145) * 0.84)), Value((num(q2_80145) * 0.76)), Value(0.0), add(L2_80141, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201230, uint32_t(8)); });
(void)({ const Value t201231[] = {P14_80140, Value((num(q2_80145) * 0.54)), Value((num(q2_80145) * 0.86)), Value((num(L2_80141) - 44.0)), Value((num(L2_80141) - 13.0))}; call(G.lid4_3489, undefined, t201231, uint32_t(5)); });
return undefined;
}
// function 120482
Value w13656(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_80435 = c.fn->held_()[0]; const Value m3_80471 = c.fn->held_()[1]; const Value id_80472 = c.fn->held_()[2];   
return ({ const Value t202251 = K_80435; ({ const Value t202252[] = {get(m3_80471, NM(76), SITE(125103)), get(m3_80471, NM(74), SITE(125104)), ({ Obj* t202253 = object(2); copyInto(t202253, ({ const Value t202254[] = {m3_80471, K_80435}; call(G.herdsman_1032, undefined, t202254, uint32_t(2)); })); t202253->put(NM(85), ({ const Value t202260 = ({ Value t202256; t202256 = ({ const Value t202259 = ({ const Value t202257 = get(self, NM(524), SITE(125105)); ({ const Value t202258[] = {id_80472}; invoke(t202257, NM(147), SITE(125106), t202258, uint32_t(1)); }); }); if (t202259.none()) goto L202255; get(t202259, NM(479), SITE(125107)); }); L202255: t202256; }); truthy(t202260) ? t202260 : Value(1.0); })); Value{t202253}; })}; invoke(t202251, NM(96), SITE(125108), t202252, uint32_t(3)); }); });
}
// spotOf 121191
Value w13725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_80974 = c[0]; 
bool far6_80975 = less(get(a2_80974, NM(74), SITE(125932)), Value(22.7), 1);
if (equal(get(get(self, NM(6), SITE(125933)), NM(9), SITE(125934)), TX(18))) {
return (far6_80975 ? listed({get(a2_80974, NM(0), SITE(125935)), get(a2_80974, NM(74), SITE(125936))}) : listed({get(a2_80974, NM(0), SITE(125937)), Value((30.0 - num(get(a2_80974, NM(74), SITE(125938)))))}));
}
return (far6_80975 ? listed({Value((-num(get(a2_80974, NM(0), SITE(125939))))), ({ const Value t203339[] = {Value((G.SHOP2_2933 - 0.35)), add(get(a2_80974, NM(74), SITE(125940)), Value(2.9))}; call(G.min11_3546, undefined, t203339, uint32_t(2)); })}) : listed({get(a2_80974, NM(0), SITE(125941)), Value((30.0 - num(get(a2_80974, NM(74), SITE(125942)))))}));
}
// draw 121960
Value w13782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81397 = c[0]; 
Value g_81398 = get(gl_81397, NM(192), SITE(126939));
if (!truthy(get(self, NM(86), SITE(126940)))) {
return undefined;
}
(void)({ const Value t204423 = g_81398; ({ const Value t204424[] = {Value(false)}; invoke(t204423, NM(1677), SITE(126941), t204424, uint32_t(1)); }); });
(void)({ const Value t204425 = gl_81397; ({ const Value t204426[] = {TX(2291)}; invoke(t204425, NM(568), SITE(126942), t204426, uint32_t(1)); }); });
(void)({ const Value t204427 = g_81398; ({ const Value t204428[] = {element(get(get(get(get(gl_81397, NM(571), SITE(126943)), NM(59), SITE(126944)), NM(818), SITE(126945)), NM(6), SITE(126946)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t204427, NM(1678), SITE(126947), t204428, uint32_t(4)); }); });
(void)({ const Value t204429 = gl_81397; ({ const Value t204430[] = {TX(2291), get(self, NM(100), SITE(126948)), get(self, NM(86), SITE(126949))}; invoke(t204429, NM(757), SITE(126950), t204430, uint32_t(3)); }); });
(void)({ const Value t204431 = g_81398; ({ const Value t204432[] = {Value(true)}; invoke(t204431, NM(1677), SITE(126951), t204432, uint32_t(1)); }); });
return undefined;
}
// lamps_ 122657
Value w13847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81774 = c[0]; Value s2_81775 = c[1]; Value st4_81776 = c[2]; Value dt_81777 = c[3]; const Value t205744 = c[4]; needObject(t205744); Value me_81778 = get(t205744, NM(815), SITE(128157)); Value side7_81779 = get(t205744, NM(77), SITE(128158)); Value gr_81780 = get(t205744, NM(3077), SITE(128159)); 
Value e_81781 = get(self, NM(772), SITE(128160)); Value own8_81782 = get(get(self, NM(947), SITE(128161)), NM(815), SITE(128162)); Value all6_81783 = get(get(self, NM(947), SITE(128163)), NM(156), SITE(128164));
const Value t205752 = listOf((truthy(own8_81782) ? f13851(own8_81782, e_81781) : listed({listed({Value(({ Value t205747 = ({ Value t205746 = ({ Value t205745 = get(me_81778, NM(0), SITE(128165)); add(t205745, Value((std::sin(num(get(me_81778, NM(100), SITE(128166)))) * 2.1))); }); add(t205746, Value((std::cos(num(get(me_81778, NM(100), SITE(128167)))) * num(side7_81779)))); }); (num(t205747) - num(element(e_81781, 0.0))); })), Value(({ Value t205748 = add(get(me_81778, NM(33), SITE(128168)), Value(0.66)); (num(t205748) - num(element(e_81781, 1.0))); })), Value(({ double t205751 = ({ double t205750 = ({ Value t205749 = get(me_81778, NM(74), SITE(128169)); (num(t205749) - (std::cos(num(get(me_81778, NM(100), SITE(128170)))) * 2.1)); }); (t205750 + (std::sin(num(get(me_81778, NM(100), SITE(128171)))) * num(side7_81779))); }); (t205751 - num(element(e_81781, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_81778, NM(100), SITE(128172))))), gr_81780, Value((-std::cos(num(get(me_81778, NM(100), SITE(128173))))))})}))); Value at11_81786 = element(t205752, 0.0); Value to_81787 = element(t205752, 1.0); Value out7_81788 = made(SHAPE(1962), {({ const Value t205753 = at11_81786; ({ const Value t205754[] = {Value(0.0), Value(3.0)}; invoke(t205753, NM(187), SITE(128174), t205754, uint32_t(2)); }); }), to_81787, listed({get(K_81774, NM(1134), SITE(128175)), get(K_81774, NM(1338), SITE(128176)), Value((0.9 * num(get(K_81774, NM(1294), SITE(128177))))), element(at11_81786, 3.0)}), Value(0.0), ({ const Value t205756 = self; Value t205755 = get(t205756, NM(3118), SITE(128178)); if (!truthy(t205755)) { t205755 = ({ const Value t205757[] = {Value(16.0)}; construct(global(NM(485), SITE(128180)), t205757, uint32_t(1)); }); set(t205756, NM(3118), t205755, SITE(128179)); } t205755; }), ({ const Value t205759 = self; Value t205758 = get(t205759, NM(2241), SITE(128181)); if (!truthy(t205758)) { t205758 = ({ const Value t205760[] = {Value(16.0)}; construct(global(NM(485), SITE(128183)), t205760, uint32_t(1)); }); set(t205759, NM(2241), t205758, SITE(128182)); } t205758; })});
Value near11_81789 = Value(array());
for (Walk t205761(all6_81783); t205761.next();) { Value q2_81800 = t205761.now();
if (truthy(({ const Value t205764 = ({ const Value t205763 = ({ const bool t205762 = equal(get(q2_81800, NM(86), SITE(128184)), Value(0.0)); !t205762 ? Value(t205762) : get(q2_81800, NM(80), SITE(128185)); }); !truthy(t205763) ? t205763 : Value(less(get(q2_81800, NM(755), SITE(128186)), Value(260.0), 0)); }); !truthy(t205764) ? t205764 : get(get(self, NM(947), SITE(128187)), NM(206), SITE(128188)); }))) {
{
Value lit6_81801 = ({ const Value t205765 = get(self, NM(947), SITE(128189)); ({ const Value t205766[] = {get(q2_81800, NM(80), SITE(128190)), self, K_81774, get(K_81774, NM(190), SITE(128191))}; invoke(t205765, NM(206), SITE(128192), t205766, uint32_t(4)); }); });
if ((less(lit6_81801, Value(0.05), 1) || less(get(get(q2_81800, NM(80), SITE(128193)), NM(3119), SITE(128194)), Value(0.02), 1))) {
(void)({ const Value t205767 = near11_81789; ({ const Value t205768[] = {listed({Value(({ double t205769 = std::fabs((num(get(q2_81800, NM(755), SITE(128195))) - 12.0)); (t205769 + (less(get(get(q2_81800, NM(80), SITE(128196)), NM(85), SITE(128197)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_81800, lit6_81801})}; invoke(t205767, NM(5), SITE(128198), t205768, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t205770 = near11_81789; ({ const Value t205771[] = {Value(function(w13852, "", 2, {}, 2))}; invoke(t205770, NM(21), SITE(128199), t205771, uint32_t(1)); }); });
double n3_81790 = 0.0;
double go4_81791 = Jmin(1.0, (num(dt_81777) * 4.0));
(void)({ const Value t205772 = near11_81789; ({ const Value t205773[] = {Value(function(w13853, "", 2, {st4_81776, Value(go4_81791)}, 2))}; invoke(t205772, NM(12), SITE(128200), t205773, uint32_t(1)); }); });
(void)({ const Value t205774 = near11_81789; ({ const Value t205775[] = {Value(function(w13854, "", 2, {}, 2))}; invoke(t205774, NM(21), SITE(128201), t205775, uint32_t(1)); }); });
for (Walk t205776(({ const Value t205778 = near11_81789; ({ const Value t205779[] = {Value(0.0), Value(4.0)}; invoke(t205778, NM(187), SITE(128202), t205779, uint32_t(2)); }); })); t205776.next();) { const Value t205777 = listOf(t205776.now()); Value q2_81809 = element(t205777, 1.0);
{
if (less(get(get(q2_81809, NM(80), SITE(128203)), NM(3119), SITE(128204)), Value(0.02), 0)) {
continue;
}
const Value t205780 = listOf(f13851(q2_81809, e_81781)); Value a2_81810 = element(t205780, 0.0); Value t_81811 = element(t205780, 1.0);
(void)({ const Value t205781 = element(out7_81788, TX(12659)); ({ const Value t205782[] = {a2_81810, Value((n3_81790 * 4.0))}; invoke(t205781, NM(150), SITE(128205), t205782, uint32_t(2)); }); });
(void)({ const Value t205783 = element(out7_81788, TX(12660)); ({ const Value t205784[] = {({ Arr* t205785 = array(2); spread(t205785, t_81811); t205785->push(get(get(q2_81809, NM(80), SITE(128206)), NM(3119), SITE(128207))); Value{t205785}; }), Value((n3_81790 * 4.0))}; invoke(t205783, NM(150), SITE(128208), t205784, uint32_t(2)); }); });
(n3_81790 = (n3_81790 + 1.0));
}
}
(void)({ const double t205786 = n3_81790; set(out7_81788, NM(3115), Value(t205786), SITE(128209)); t205786; });
return out7_81788;
}
// on 122889
Value w13887(const Call& c) { Globals& G = *now_; (void)c;     Value p_81958 = c[0]; Value v_81959 = c[1]; 
(void)({ const Value t206024[] = {p_81958, v_81959, Value((-5.0)), Value((-2.8)), Value(9.6), TX(12665), TX(12666), Value(2.9)}; call(G.TEMPS_3623, undefined, t206024, uint32_t(8)); });
return undefined;
}
// on 122892
Value w13888(const Call& c) { Globals& G = *now_; (void)c;     Value p_81960 = c[0]; Value v_81961 = c[1]; 
(void)f4117(p_81960, 0.0, 0.0, 4.7, ({ Value t206025 = get(v_81961, NM(867), SITE(128405)); (num(t206025) / num(get(v_81961, NM(2924), SITE(128406)))); }), TX(252), TX(5439));
(void)({ const Value t206026 = p_81960; ({ const Value t206027[] = {get(v_81961, NM(867), SITE(128407)), Value(0.0), Value(0.1), Value(2.1), TX(252)}; invoke(t206026, NM(2380), SITE(128408), t206027, uint32_t(5)); }); });
(void)({ const Value t206028 = p_81960; ({ const Value t206029[] = {get(G.U_107, NM(86), SITE(128409)), Value(0.0), Value(2.6), Value(1.05), TX(12666)}; invoke(t206028, NM(3037), SITE(128410), t206029, uint32_t(5)); }); });
return undefined;
}
// function 123268
Value w13924(const Call& c) { (void)c;     Value c3_82113 = c[0]; 
return Value((equal(get(c3_82113, NM(107), SITE(128646)), TX(4721)) && less(get(c3_82113, NM(97), SITE(128647)), Value(7.4), 3)));
}
// units 123327
Value w13931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t206376 = get(self, NM(818), SITE(128716)); equal(t206376, ({ Value t206375 = get(G.U_107, NM(86), SITE(128717)); add(t206375, get(self, NM(167), SITE(128718))); })); })) {
return undefined;
}
(void)({ const Value t206378 = ({ Value t206377 = get(G.U_107, NM(86), SITE(128719)); add(t206377, get(self, NM(167), SITE(128720))); }); set(self, NM(818), t206378, SITE(128721)); t206378; });
bool mi_82141 = less(get(G.U_107, NM(107), SITE(128722)), Value(1.0), 0);
for (Walk t206379(get(self, NM(190), SITE(128723))); t206379.next();) { Value c2_82143 = t206379.now();
if (equal(get(c2_82143, NM(107), SITE(128724)), TX(4722))) {
{
const Value t206380 = listOf(get(c2_82143, NM(2924), SITE(128725))); Value a2_82144 = element(t206380, 0.0); Value b_82145 = element(t206380, 1.0); Value d_82146 = element(t206380, 2.0); Value e_82147 = element(t206380, 3.0);
(void)({ const Value t206381 = global(NM(2), SITE(128726)); ({ const Value t206382[] = {c2_82143, made(SHAPE(1969), {(mi_82141 ? d_82146 : a2_82144), (mi_82141 ? e_82147 : b_82145), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_82141 ? (equal(e_82147, Value(10.0)) ? 2.0 : 4.0) : (equal(b_82145, Value(40.0)) ? 4.0 : (truthy(get(c2_82143, NM(3122), SITE(128727))) ? 2.0 : 4.0))))})}; invoke(t206381, NM(400), SITE(128728), t206382, uint32_t(2)); }); });
}
}
}
Value s2_82142 = ({ const Value t206383 = get(self, NM(190), SITE(128729)); ({ const Value t206384[] = {Value(function(w13932, "", 1, {}, 2))}; invoke(t206383, NM(326), SITE(128730), t206384, uint32_t(1)); }); });
(void)({ const double t206385 = (mi_82141 ? 220.0 : 350.0); set(self, NM(499), Value(t206385), SITE(128731)); t206385; });
if (truthy(s2_82142)) {
(void)({ const Value t206386 = get(s2_82142, NM(587), SITE(128732)); set(self, NM(499), t206386, SITE(128733)); t206386; });
}
return undefined;
}
// function 123583
Value w13958(const Call& c) { (void)c;   const Value e_82342 = c.fn->held_()[0]; const double wd_82340 = num(c.fn->held_()[1]); const double h4_82325 = num(c.fn->held_()[2]);  Value o_82343 = c[0]; 
return Value((({ double t206808 = std::fabs(({ Value t206807 = element(o_82343, 1.0); (num(t206807) - num(element(e_82342, 1.0))); })); (t206808 > ((num(add(element(o_82343, 3.0), Value(wd_82340))) / 2.0) + (h4_82325 * 0.42))); }) || (std::fabs(({ Value t206809 = element(o_82343, 2.0); (num(t206809) - num(element(e_82342, 2.0))); })) > (h4_82325 * 1.14))));
}
// also 124502
Value w14052(const Call& c) { (void)c;     Value P14_82767 = c[0]; Value near11_82768 = c[1]; Value far6_82769 = c[2]; 
(void)({ const Value t208133 = P14_82767; ({ const Value t208134[] = {({ const Value t208135 = far6_82769; ({ const Value t208136[] = {TX(12833)}; invoke(t208135, NM(571), SITE(129926), t208136, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t208133, NM(154), SITE(129927), t208134, uint32_t(2)); }); });
(void)({ const Value t208137 = P14_82767; ({ const Value t208138[] = {({ const Value t208139 = far6_82769; ({ const Value t208140[] = {TX(12834)}; invoke(t208139, NM(571), SITE(129928), t208140, uint32_t(1)); }); }), TX(1408)}; invoke(t208137, NM(154), SITE(129929), t208138, uint32_t(2)); }); });
{ double y_82770 = (-26.4);
for (; (y_82770 > (-33.0)); (void)(y_82770 = (y_82770 - 1.8))) {
(void)({ const Value t208142 = P14_82767; ({ const Value t208143[] = {({ const Value t208144 = far6_82769; ({ const Value t208145[] = {listed({listed({Value(69.0), Value(y_82770)}), listed({Value(76.2), Value((y_82770 - 0.4))})}), Value(false)}; invoke(t208144, NM(571), SITE(129930), t208145, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208142, NM(156), SITE(129931), t208143, uint32_t(4)); }); });
} }
return undefined;
}
// door 124595
Value w14057(const Call& c) { (void)c;     Value D9_82777 = c[0]; 
(void)({ const Value t208229 = D9_82777; ({ const Value t208230[] = {TX(12859), Value(0.5), TX(1408), Value(0.75)}; invoke(t208229, NM(156), SITE(129973), t208230, uint32_t(4)); }); });
(void)({ const Value t208231 = D9_82777; ({ const Value t208232[] = {({ const Value t208233 = D9_82777; ({ const Value t208234[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t208233, NM(204), SITE(129974), t208234, uint32_t(5)); }); }), TX(1408)}; invoke(t208231, NM(154), SITE(129975), t208232, uint32_t(2)); }); });
(void)({ const Value t208235 = D9_82777; ({ const Value t208236[] = {TX(12860), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t208235, NM(192), SITE(129976), t208236, uint32_t(3)); }); });
(void)({ const Value t208237 = D9_82777; ({ const Value t208238[] = {({ const Value t208239 = D9_82777; ({ const Value t208240[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t208239, NM(40), SITE(129977), t208240, uint32_t(3)); }); }), TX(1408)}; invoke(t208237, NM(154), SITE(129978), t208238, uint32_t(2)); }); });
(void)({ const Value t208241 = D9_82777; ({ const Value t208242[] = {({ const Value t208243 = D9_82777; ({ const Value t208244[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t208243, NM(40), SITE(129979), t208244, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t208241, NM(306), SITE(129980), t208242, uint32_t(4)); }); });
(void)({ const Value t208245 = D9_82777; ({ const Value t208246[] = {TX(12861), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t208245, NM(154), SITE(129981), t208246, uint32_t(4)); }); });
(void)({ const Value t208247 = D9_82777; ({ const Value t208248[] = {TX(12861), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.7), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.1)})}), Value(5.0)}; invoke(t208247, NM(192), SITE(129982), t208248, uint32_t(3)); }); });
(void)({ const Value t208249 = D9_82777; ({ const Value t208250[] = {TX(12862), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t208249, NM(154), SITE(129983), t208250, uint32_t(4)); }); });
(void)({ const Value t208251 = D9_82777; ({ const Value t208252[] = {TX(12863), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t208251, NM(156), SITE(129984), t208252, uint32_t(5)); }); });
(void)({ const Value t208253 = D9_82777; ({ const Value t208254[] = {({ const Value t208255 = D9_82777; ({ const Value t208256[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t208255, NM(40), SITE(129985), t208256, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t208253, NM(154), SITE(129986), t208254, uint32_t(2)); }); });
return undefined;
}
// glow 126273
Value w14263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83284 = c[0]; Value b_83285 = c[1]; Value r_83286 = c[2]; Value c2_83287 = c[3]; Value al_83288 = c[4]; Value t209984 = c[5]; if (t209984.undef()) t209984 = r_83286; Value q2_83289 = t209984; 
(void)f1825(get(self, NM(0), SITE(131090)), a2_83284, b_83285, r_83286, q2_83289, c2_83287, al_83288);
return undefined;
}
// draw 127418
Value w14402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83724 = c[0]; Value px3_83725 = c[1]; Value py2_83726 = c[2]; Value k_83727 = c[3]; Value span6_83728 = c[4]; Value t211240 = c[5]; if (t211240.undef()) t211240 = null; Value from3_83729 = t211240; 
if ((((!G.DOM10_3794 || !truthy(lengthOf(get(self, NM(156), SITE(131799)), SITE(131800)))) || less(get(self, NM(1735), SITE(131801)), Value(0.05), 0)) || less(k_83727, Value(9.0), 0))) {
return undefined;
}
double calm2_83730 = (1.0 - num(({ const Value t211241[] = {get(self, NM(237), SITE(131802)), Value(3.0), Value(9.0)}; call(G.ease8_3796, undefined, t211241, uint32_t(3)); })));
if ((calm2_83730 <= 0.02)) {
return undefined;
}
Value M6_83731 = ({ const Value t211242 = x_83724; invoke(t211242, NM(1291), SITE(131803), nullptr, uint32_t(0)); }); Value D9_83732 = get(M6_83731, NM(100), SITE(131804)); Value cv_83733 = get(x_83724, NM(1461), SITE(131805));
if ((!less(D9_83732, Value(0.0), 1) || (std::fabs(num(get(M6_83731, NM(169), SITE(131806)))) > 0.01))) {
return undefined;
}
double L2_83734 = (num(add(span6_83728, Value(0.75))) * num(k_83727)); double T4_83735 = (1.5 * num(k_83727)); double X02_83736 = Jmax(0.0, std::floor(num(({ double t211243 = ((num(px3_83725) - L2_83734) * num(D9_83732)); add(Value(t211243), get(M6_83731, NM(586), SITE(131807))); })))); double Y02_83737 = Jmax(0.0, std::floor(num(({ double t211244 = ((num(py2_83726) - T4_83735) * num(D9_83732)); add(Value(t211244), get(M6_83731, NM(154), SITE(131808))); })))); double W6_83738 = (({ Value t211246 = get(cv_83733, NM(51), SITE(131809)); Jmin(num(t211246), std::ceil(num(({ double t211245 = (num(add(px3_83725, Value(L2_83734))) * num(D9_83732)); add(Value(t211245), get(M6_83731, NM(586), SITE(131810))); })))); }) - X02_83736); double H5_83739 = (({ Value t211248 = get(cv_83733, NM(338), SITE(131811)); Jmin(num(t211248), std::ceil(num(({ double t211247 = (num(py2_83726) * num(D9_83732)); add(Value(t211247), get(M6_83731, NM(154), SITE(131812))); })))); }) - Y02_83737);
if (((W6_83738 < 8.0) || (H5_83739 < 8.0))) {
return undefined;
}
if (equal(get(x_83724, NM(278), SITE(131813)), Value(true))) {
return ({ const Value t211249 = self; ({ const Value t211250[] = {x_83724, from3_83729, made(SHAPE(1986), {px3_83725, py2_83726, k_83727, span6_83728, D9_83732, Value(X02_83736), Value(Y02_83737), Value(W6_83738), Value(H5_83739), Value(calm2_83730), get(M6_83731, NM(586), SITE(131814)), get(M6_83731, NM(154), SITE(131815))})}; invoke(t211249, NM(2274), SITE(131816), t211250, uint32_t(3)); }); });
}
if (truthy(get(x_83724, NM(757), SITE(131817)))) {
return undefined;
}
double ox_83740 = X02_83736; double oy_83741 = Y02_83737; Value src_83742 = from3_83729;
if (!truthy(src_83742)) {
{
(void)(ox_83740 = (oy_83741 = 0.0));
(void)(src_83742 = (G.shot_3800 = ({ const Value t211251[] = {G.shot_3800, Value(W6_83738), Value(H5_83739)}; call(G.paper_3802, undefined, t211251, uint32_t(3)); })));
Value g_83743 = ({ const Value t211252 = G.shot_3800; ({ const Value t211253[] = {TX(304)}; invoke(t211252, NM(592), SITE(131818), t211253, uint32_t(1)); }); });
(void)({ const Value t211254 = TX(2245); set(g_83743, NM(273), t211254, SITE(131819)); t211254; });
(void)({ const Value t211255 = g_83743; ({ const Value t211256[] = {cv_83733, Value(X02_83736), Value(Y02_83737), Value(W6_83738), Value(H5_83739), Value(0.0), Value(0.0), Value(W6_83738), Value(H5_83739)}; invoke(t211255, NM(152), SITE(131820), t211256, uint32_t(9)); }); });
}
}
for (Walk t211257(get(self, NM(156), SITE(131821))); t211257.next();) { Value q2_83744 = t211257.now();
{
double u_83745 = ({ Value t211258 = get(q2_83744, NM(1143), SITE(131822)); (num(t211258) / num(get(q2_83744, NM(839), SITE(131823)))); }); double a2_83746 = (({ double t211259 = (std::sin((M_PI * Jmin(1.0, (((u_83745 * 1.6) > 1.0) ? (0.5 + ((u_83745 - 0.625) / 0.75)) : (u_83745 * 0.8))))) * num(get(q2_83744, NM(1366), SITE(131824)))); (t211259 * num(get(self, NM(1735), SITE(131825)))); }) * calm2_83730); double up6_83747 = ({ Value t211260 = get(q2_83744, NM(1143), SITE(131826)); (num(t211260) * num(get(q2_83744, NM(354), SITE(131827)))); }); double tall_83748 = (Jmin(num(get(q2_83744, NM(969), SITE(131828))), (0.12 + (up6_83747 * 1.25))) * num(k_83727));
if (((a2_83746 < 0.03) || (tall_83748 < 5.0))) {
continue;
}
double lean5_83749 = ((-(0.05 + (0.09 * num(get(self, NM(237), SITE(131829)))))) * num(k_83727)); Value base9_83750 = add(px3_83725, Value(((num(get(q2_83744, NM(6), SITE(131830))) * num(span6_83728)) * num(k_83727))));
double w_83751 = std::ceil((((num(get(q2_83744, NM(263), SITE(131831))) * 3.4) * num(k_83727)) * num(D9_83732))); double h4_83752 = std::ceil((tall_83748 * num(D9_83732))); double x02_83753 = Jround(((num(({ double t211261 = (num(base9_83750) * num(D9_83732)); add(Value(t211261), get(M6_83731, NM(586), SITE(131832))); })) - X02_83736) - (w_83751 / 2.0))); double y02_83754 = Jround(((num(({ double t211262 = (num(py2_83726) * num(D9_83732)); add(Value(t211262), get(M6_83731, NM(154), SITE(131833))); })) - Y02_83737) - h4_83752)); double sl_83755 = Jmax(1.0, Jround(num(D9_83732)));
(void)(G.cell_3801 = ({ const Value t211263[] = {G.cell_3801, Value(w_83751), Value(h4_83752)}; call(G.paper_3802, undefined, t211263, uint32_t(3)); }));
Value c2_83756 = ({ const Value t211264 = G.cell_3801; ({ const Value t211265[] = {TX(304)}; invoke(t211264, NM(592), SITE(131834), t211265, uint32_t(1)); }); });
(void)({ const Value t211266 = TX(98); set(c2_83756, NM(273), t211266, SITE(131835)); t211266; });
(void)({ const Value t211267 = c2_83756; ({ const Value t211268[] = {Value(0.0), Value(0.0), Value(w_83751), Value(h4_83752)}; invoke(t211267, NM(1687), SITE(131836), t211268, uint32_t(4)); }); });
{ double j_83758 = 0.0;
for (; (j_83758 < h4_83752); (void)(j_83758 = (j_83758 + sl_83755))) {
{
double m3_83759 = (((h4_83752 - j_83758) / num(D9_83732)) / num(k_83727)); double f3_83760 = (1.0 - (j_83758 / h4_83752)); double amp_83761 = ((((num(D9_83732) * num(k_83727)) * 0.034) * a2_83746) * (1.0 - (0.45 * f3_83760))); double dx_83762 = (amp_83761 * num(({ Value t211272 = ({ const Value t211270[] = {Value(((m3_83759 * 6.0) - (up6_83747 * 6.0))), get(q2_83744, NM(81), SITE(131837))}; call(G.noise2_3798, undefined, t211270, uint32_t(2)); }); add(t211272, Value((0.3 * num(({ const Value t211271[] = {Value(((m3_83759 * 13.0) - (up6_83747 * 12.0))), add(get(q2_83744, NM(81), SITE(131838)), Value(3.0))}; call(G.noise2_3798, undefined, t211271, uint32_t(2)); }))))); }))); double dy_83763 = ((amp_83761 * 0.4) * num(({ const Value t211273[] = {Value(((m3_83759 * 7.0) - (up6_83747 * 8.0))), add(get(q2_83744, NM(81), SITE(131839)), Value(5.0))}; call(G.noise2_3798, undefined, t211273, uint32_t(2)); }))); Value sx_83764 = ({ const Value t211274[] = {Value((x02_83753 + dx_83762)), Value(0.0), Value((W6_83738 - 1.0))}; call(G.clamp17_3795, undefined, t211274, uint32_t(3)); }); Value sy_83765 = ({ const Value t211275[] = {Value(((y02_83754 + j_83758) + dy_83763)), Value(0.0), Value((H5_83739 - sl_83755))}; call(G.clamp17_3795, undefined, t211275, uint32_t(3)); }); double sw_83766 = Jmin(w_83751, (W6_83738 - num(sx_83764)));
if ((sw_83766 > 1.0)) {
(void)({ const Value t211276 = c2_83756; ({ const Value t211277[] = {src_83742, add(Value(ox_83740), sx_83764), add(Value(oy_83741), sy_83765), Value(sw_83766), Value(sl_83755), Value(0.0), Value(j_83758), Value(sw_83766), Value(sl_83755)}; invoke(t211276, NM(152), SITE(131840), t211277, uint32_t(9)); }); });
}
}
} }
{
double b_83767 = (((0.02 * num(k_83727)) * num(D9_83732)) * a2_83746);
(void)({ const double t211278 = 0.5; set(c2_83756, NM(151), Value(t211278), SITE(131841)); t211278; });
(void)({ const Value t211279 = c2_83756; ({ const Value t211280[] = {G.cell_3801, Value(0.0), Value(0.0), Value(w_83751), Value(h4_83752), Value(b_83767), Value(((-b_83767) * 0.6)), Value(w_83751), Value(h4_83752)}; invoke(t211279, NM(152), SITE(131842), t211280, uint32_t(9)); }); });
(void)({ const double t211281 = 0.33; set(c2_83756, NM(151), Value(t211281), SITE(131843)); t211281; });
(void)({ const Value t211282 = c2_83756; ({ const Value t211283[] = {G.cell_3801, Value(0.0), Value(0.0), Value(w_83751), Value(h4_83752), Value((-b_83767)), Value((b_83767 * 0.6)), Value(w_83751), Value(h4_83752)}; invoke(t211282, NM(152), SITE(131844), t211283, uint32_t(9)); }); });
(void)({ const double t211284 = 1.0; set(c2_83756, NM(151), Value(t211284), SITE(131845)); t211284; });
}
(void)({ const Value t211285 = TX(1723); set(c2_83756, NM(273), t211285, SITE(131846)); t211285; });
Value G14_83757 = ({ const Value t211286 = c2_83756; ({ const Value t211287[] = {Value(0.0), Value(0.0), Value(w_83751), Value(0.0)}; invoke(t211286, NM(225), SITE(131847), t211287, uint32_t(4)); }); });
(void)({ const Value t211288 = G14_83757; ({ const Value t211289[] = {Value(0.0), TX(1427)}; invoke(t211288, NM(226), SITE(131848), t211289, uint32_t(2)); }); });
(void)({ const Value t211290 = G14_83757; ({ const Value t211291[] = {Value(0.3), TX(13224)}; invoke(t211290, NM(226), SITE(131849), t211291, uint32_t(2)); }); });
(void)({ const Value t211292 = G14_83757; ({ const Value t211293[] = {Value(0.7), TX(13224)}; invoke(t211292, NM(226), SITE(131850), t211293, uint32_t(2)); }); });
(void)({ const Value t211294 = G14_83757; ({ const Value t211295[] = {Value(1.0), TX(1427)}; invoke(t211294, NM(226), SITE(131851), t211295, uint32_t(2)); }); });
(void)({ const Value t211296 = G14_83757; set(c2_83756, NM(49), t211296, SITE(131852)); t211296; });
(void)({ const Value t211297 = c2_83756; ({ const Value t211298[] = {Value(0.0), Value(0.0), Value(w_83751), Value(h4_83752)}; invoke(t211297, NM(235), SITE(131853), t211298, uint32_t(4)); }); });
(void)(G14_83757 = ({ const Value t211299 = c2_83756; ({ const Value t211300[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_83752)}; invoke(t211299, NM(225), SITE(131854), t211300, uint32_t(4)); }); }));
(void)({ const Value t211301 = G14_83757; ({ const Value t211302[] = {Value(0.0), TX(1427)}; invoke(t211301, NM(226), SITE(131855), t211302, uint32_t(2)); }); });
(void)({ const Value t211303 = G14_83757; ({ const Value t211304[] = {Value(0.35), TX(2540)}; invoke(t211303, NM(226), SITE(131856), t211304, uint32_t(2)); }); });
(void)({ const Value t211305 = G14_83757; ({ const Value t211306[] = {Value(0.9), TX(2247)}; invoke(t211305, NM(226), SITE(131857), t211306, uint32_t(2)); }); });
(void)({ const Value t211307 = G14_83757; ({ const Value t211308[] = {Value(1.0), TX(1427)}; invoke(t211307, NM(226), SITE(131858), t211308, uint32_t(2)); }); });
(void)({ const Value t211309 = G14_83757; set(c2_83756, NM(49), t211309, SITE(131859)); t211309; });
(void)({ const Value t211310 = c2_83756; ({ const Value t211311[] = {Value(0.0), Value(0.0), Value(w_83751), Value(h4_83752)}; invoke(t211310, NM(235), SITE(131860), t211311, uint32_t(4)); }); });
(void)({ const Value t211312 = x_83724; ({ const Value t211313[] = {G.cell_3801, Value(0.0), Value(0.0), Value(w_83751), Value(h4_83752), Value((((X02_83736 + x02_83753) - num(get(M6_83731, NM(586), SITE(131861)))) / num(D9_83732))), Value((((Y02_83737 + y02_83754) - num(get(M6_83731, NM(154), SITE(131862)))) / num(D9_83732))), Value((w_83751 / num(D9_83732))), Value((h4_83752 / num(D9_83732)))}; invoke(t211312, NM(152), SITE(131863), t211313, uint32_t(9)); }); });
}
}
return undefined;
}
// on 130165
Value w14592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(93), SITE(134660)), Value(0.0), 3));
}
// function 130711
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value v_85332 = c[0]; 
return ({ const Value t215769[] = {add(v_85332, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_3888, undefined, t215769, uint32_t(3)); });
}
// function 130714
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value v_85335 = c[0]; 
return ({ const Value t215773[] = {Value(Jround(num(v_85335))), Value(0.0), Value(255.0)}; call(G.clamp19_3888, undefined, t215773, uint32_t(3)); });
}
// function 131515
Value w14697(const Call& c) { (void)c;     Value c2_85647 = c[0]; 
return Value(equal(get(get(c2_85647, NM(1175), SITE(136709)), NM(3288), SITE(136710)), Value(8.0)));
}
// keys2 131556
Value w14711(const Call& c) { (void)c;     Value id_85665 = c[0]; 
return ({ const Value t216874 = ({ const Value t216872 = global(NM(2), SITE(136734)); ({ const Value t216873[] = {global(NM(3289), SITE(136735))}; invoke(t216872, NM(415), SITE(136736), t216873, uint32_t(1)); }); }); ({ const Value t216875[] = {Value(function(w14712, "", 1, {id_85665}, 2))}; invoke(t216874, NM(4), SITE(136737), t216875, uint32_t(1)); }); });
}
// constructor 131713
Value w14736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85699 = c[0]; Value app_85700 = c[1]; 
(void)({ const Value t217000 = el2_85699; set(self, NM(290), t217000, SITE(136846)); t217000; });
(void)({ const Value t217001 = app_85700; set(self, NM(3283), t217001, SITE(136847)); t217001; });
(void)({ const Value t217002 = TX(13328); set(el2_85699, NM(2214), t217002, SITE(136848)); t217002; });
(void)({ const Value t217003 = get(el2_85699, NM(3296), SITE(136849)); set(self, NM(83), t217003, SITE(136850)); t217003; });
(void)({ const Value t217004 = get(el2_85699, NM(2226), SITE(136851)); set(self, NM(204), t217004, SITE(136852)); t217004; });
(void)({ Value t217006 = get(self, NM(83), SITE(136853)); ({ const Value t217005 = Value(function(w14737, "", 1, {app_85700, self}, 2)); set(t217006, NM(3297), t217005, SITE(136854)); t217005; }); });
(void)({ const Value t217007 = self; invoke(t217007, NM(3298), SITE(136855), nullptr, uint32_t(0)); });
return self;
}
// stalled 132476
Value w14812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_85906 = get(self, NM(2961), SITE(137689)); Value W6_85907 = get(self, NM(1010), SITE(137690)); Value n3_85908 = get(self, NM(907), SITE(137691));
({ const Value t217801 = p_85906; const Value t217803 = get(t217801, NM(1512), SITE(137692)); const double t217804 = (num(t217803) + 1.0); set(t217801, NM(1512), Value(t217804), SITE(137693)); t217804; });
(void)({ const double t217805 = 0.0; set(self, NM(3333), Value(t217805), SITE(137694)); t217805; });
Value c2_85909 = get(p_85906, NM(1512), SITE(137695));
if (less(c2_85909, Value(1.0), 1)) {
(void)({ const Value t217806 = self; ({ const Value t217807[] = {Value(0.15), Value(1.0), TX(13468), made(SHAPE(2064), {Value(1.2)})}; invoke(t217806, NM(3346), SITE(137696), t217807, uint32_t(4)); }); });
}
if (equal(c2_85909, Value(1.0))) {
(void)({ const Value t217808 = self; ({ const Value t217809[] = {Value(0.55), Value(1.0), listed({TX(13460), TX(13464), TX(13465)}), made(SHAPE(2062), {Value(0.15)})}; invoke(t217808, NM(3346), SITE(137697), t217809, uint32_t(4)); }); });
} else {
if (equal(c2_85909, Value(2.0))) {
(void)({ const Value t217810 = self; ({ const Value t217811[] = {Value(0.85), Value(1.0), TX(712), made(SHAPE(2062), {Value(0.3)})}; invoke(t217810, NM(3346), SITE(137698), t217811, uint32_t(4)); }); });
} else {
if ((equal(c2_85909, Value(3.0)) || (Jmod(num(c2_85909), 4.0) == 3.0))) {
{
(void)({ const Value t217812 = self; ({ const Value t217813[] = {Value(2.0), TX(712), made(SHAPE(2062), {Value(0.8)})}; invoke(t217812, NM(2577), SITE(137699), t217813, uint32_t(3)); }); });
(void)({ const Value t217814 = self; ({ const Value t217815[] = {W6_85907, Value(1.0), listed({TX(13459), TX(302), TX(1203)}), made(SHAPE(2064), {Value(1.8)})}; invoke(t217814, NM(3346), SITE(137700), t217815, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_85909), 4.0) == 0.0)) {
(void)({ const Value t217816 = self; ({ const Value t217817[] = {Value(0.8), Value(1.0), (less(W6_85907, Value(0.5), 1) ? listed({TX(13470), TX(955)}) : TX(955)), made(SHAPE(2067), {Value(0.4), Value(0.6)})}; invoke(t217816, NM(3346), SITE(137701), t217817, uint32_t(4)); }); });
} else {
(void)({ const Value t217818 = self; ({ const Value t217819[] = {Value(0.5), Value(1.0), (less(W6_85907, Value(0.6), 1) ? listed({TX(13466), TX(712), TX(13464)}) : listed({TX(13464), TX(712)})), made(SHAPE(2062), {Value(0.3)})}; invoke(t217818, NM(3346), SITE(137702), t217819, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t217820 = get(self, NM(93), SITE(137703)); set(n3_85908, NM(3341), t217820, SITE(137704)); t217820; });
return undefined;
}
// hush 132939
Value w14865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t218607(({ Arr* t218608 = array(1); spread(t218608, get(self, NM(1323), SITE(138464))); Value{t218608}; })); t218607.next();) { Value v_86088 = t218607.now();
(void)({ const Value t218609 = self; ({ const Value t218610[] = {v_86088, Value(0.15)}; invoke(t218609, NM(881), SITE(138465), t218610, uint32_t(2)); }); });
}
(void)({ const Value t218611 = Value(array()); set(self, NM(418), t218611, SITE(138466)); t218611; });
if (truthy(get(self, NM(540), SITE(138467)))) {
{
(void)({ const Value t218612 = self; ({ const Value t218613[] = {get(self, NM(540), SITE(138468)), Value(0.0), Value(0.15), Value(true)}; invoke(t218612, NM(952), SITE(138469), t218613, uint32_t(4)); }); });
(void)({ const Value t218614 = null; set(self, NM(540), t218614, SITE(138470)); t218614; });
}
}
for (Keys t218615(get(self, NM(465), SITE(138471))); t218615.next();) { Value k_86089 = t218615.now();
if (truthy(get(element(get(self, NM(465), SITE(138472)), k_86089), NM(169), SITE(138473)))) {
{
(void)({ const Value t218616 = self; ({ const Value t218617[] = {get(element(get(self, NM(465), SITE(138474)), k_86089), NM(169), SITE(138475)), Value(0.0), Value(0.15), Value(true)}; invoke(t218616, NM(952), SITE(138476), t218617, uint32_t(4)); }); });
(void)({ const Value t218618 = null; set(element(get(self, NM(465), SITE(138477)), k_86089), NM(169), t218618, SITE(138478)); t218618; });
}
}
}
return undefined;
}
// function 133289
Value w14947(const Call& c) { Globals& G = *now_; (void)c;     Value e_86254 = c[0]; 
return Value(({ double t219427 = (({ Value t219424 = ({ const Value t219421[] = {e_86254, TX(1766), TX(791), TX(13499)}; call(G.at9_3975, undefined, t219421, uint32_t(4)); }); (num(t219424) * num(({ Value t219423 = ({ double t219422 = (0.7 * num(get(e_86254, NM(223), SITE(139094)))); add(Value(t219422), get(e_86254, NM(3415), SITE(139095))); }); add(t219423, Value((0.25 * num(get(e_86254, NM(292), SITE(139096)))))); }))); }) * 0.7); (t219427 * num(add(({ const Value t219425 = e_86254; ({ const Value t219426[] = {Value(50.0), Value(310.0)}; invoke(t219425, NM(368), SITE(139097), t219426, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 133332
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value e_86294 = c[0]; 
return Value((({ Value t219683 = ({ const Value t219682[] = {e_86294, TX(7215), TX(162), TX(13509)}; call(G.at9_3975, undefined, t219682, uint32_t(4)); }); (num(t219683) * num(get(e_86294, NM(292), SITE(139213)))); }) * 0.4));
}
// function 133373
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value e_86331 = c[0]; 
return Value(({ double t219932 = ({ Value t219929 = ({ Value t219926 = ({ const Value t219923[] = {e_86331, TX(2212)}; call(G.at9_3975, undefined, t219923, uint32_t(2)); }); add(t219926, Value(({ Value t219925 = get(e_86331, NM(1582), SITE(139335)); (num(t219925) * num(({ const Value t219924[] = {e_86331, TX(1879)}; call(G.at9_3975, undefined, t219924, uint32_t(2)); }))); }))); }); (num(t219929) * num(({ Value t219928 = ({ Value t219927 = get(e_86331, NM(223), SITE(139336)); add(t219927, get(e_86331, NM(3415), SITE(139337))); }); add(t219928, get(e_86331, NM(3414), SITE(139338))); }))); }); (t219932 * num(({ const Value t219930 = e_86331; ({ const Value t219931[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t219930, NM(368), SITE(139339), t219931, uint32_t(3)); }); }))); }));
}
// function 133383
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value e_86340 = c[0]; 
return Value((({ Value t219999 = ({ Value t219997 = ({ const Value t219993 = e_86340; ({ const Value t219994[] = {Value(700.0)}; invoke(t219993, NM(173), SITE(139363), t219994, uint32_t(1)); }); }); add(t219997, Value((0.4 * num(({ const Value t219995 = e_86340; ({ const Value t219996[] = {TX(97)}; invoke(t219995, NM(6), SITE(139364), t219996, uint32_t(1)); }); }))))); }); (num(t219999) * num(({ const Value t219998[] = {e_86340, Value(1.4), Value(3.0)}; call(G.airy_3980, undefined, t219998, uint32_t(3)); }))); }) * 0.5));
}
// function 133431
Value w15078(const Call& c) { (void)c;     Value e_86385 = c[0]; 
return Value((truthy(get(e_86385, NM(392), SITE(139528))) ? 0.35 : 0.0));
}
// function 133439
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value e_86395 = c[0]; 
return Value(({ double t220429 = ({ double t220426 = ({ Value t220424 = ({ const Value t220421[] = {e_86395, TX(1729), TX(6502)}; call(G.at9_3975, undefined, t220421, uint32_t(3)); }); (num(t220424) * num(({ const Value t220422 = e_86395; ({ const Value t220423[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t220422, NM(368), SITE(139558), t220423, uint32_t(3)); }); }))); }); (t220426 * num(({ const Value t220425[] = {get(e_86395, NM(70), SITE(139559)), Value(23.0), Value(27.0)}; call(G.up3_3973, undefined, t220425, uint32_t(3)); }))); }); (t220429 * num(({ const Value t220427 = e_86395; ({ const Value t220428[] = {Value(16.0), Value(28.0)}; invoke(t220427, NM(350), SITE(139560), t220428, uint32_t(2)); }); }))); }));
}
// function 133490
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value e_86434 = c[0]; 
return ({ const Value t220505 = ({ const Value t220504[] = {Value(18.0), Value(22.5)}; call(G.run6_3992, undefined, t220504, uint32_t(2)); }); ({ const Value t220506[] = {e_86434}; call(t220505, undefined, t220506, uint32_t(1)); }); });
}
// function 133545
Value w15134(const Call& c) { (void)c;     Value e_86449 = c[0]; 
return Value((({ double t220580 = ({ Value t220577 = ({ const Value t220573 = e_86449; ({ const Value t220574[] = {TX(1708), TX(13486)}; invoke(t220573, NM(6), SITE(139626), t220574, uint32_t(2)); }); }); (num(t220577) * num(({ const Value t220575 = e_86449; ({ const Value t220576[] = {Value((-2.0)), Value(3.0)}; invoke(t220575, NM(350), SITE(139627), t220576, uint32_t(2)); }); }))); }); (t220580 * num(({ const Value t220578 = e_86449; ({ const Value t220579[] = {Value(78.0), Value(265.0)}; invoke(t220578, NM(368), SITE(139628), t220579, uint32_t(2)); }); }))); }) * 0.7));
}
// function 133645
Value w15228(const Call& c) { (void)c;     Value e_86543 = c[0]; 
return Value((({ double t221233 = ({ Value t221231 = ({ const Value t221229 = e_86543; ({ const Value t221230[] = {TX(97)}; invoke(t221229, NM(6), SITE(139988), t221230, uint32_t(1)); }); }); (num(t221231) * double(!equal(get(e_86543, NM(348), SITE(139989)), TX(13526)))); }); (t221233 * num(({ Value t221232 = get(e_86543, NM(223), SITE(139990)); add(t221232, get(e_86543, NM(3415), SITE(139991))); }))); }) * 0.8));
}
// function 134913
Value w15418(const Call& c) { (void)c;      
return null;
}
// breeze 135311
Value w15450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87298 = c[0]; 
Value e_87299 = get(get(self, NM(3463), SITE(142739)), NM(586), SITE(142740)); Value c2_87300 = get(self, NM(3375), SITE(142741));
if (!truthy(e_87299)) {
return undefined;
}
Value q2_87301 = get(self, NM(3502), SITE(142742));
if ((!truthy(q2_87301) || !equal(get(q2_87301, NM(266), SITE(142743)), c2_87300))) {
(void)(q2_87301 = ({ const Value t224235 = ({ const Value t224233 = self; ({ const Value t224234[] = {c2_87300}; invoke(t224233, NM(3503), SITE(142744), t224234, uint32_t(1)); }); }); set(self, NM(3502), t224235, SITE(142745)); t224235; }));
}

double leaf4_87303 = ({ Value t224241 = ({ const Value t224236 = e_87299; ({ const Value t224237[] = {TX(1708), TX(7380), TX(1904)}; invoke(t224236, NM(6), SITE(142746), t224237, uint32_t(3)); }); }); (num(t224241) * (truthy(({ const Value t224240 = ({ const Value t224238 = e_87299; ({ const Value t224239[] = {Value(118.0), Value(300.0)}; invoke(t224238, NM(368), SITE(142747), t224239, uint32_t(2)); }); }); truthy(t224240) ? t224240 : Value(!equal(get(e_87299, NM(62), SITE(142748)), TX(12))); })) ? 1.0 : 0.35)); }); Value w_87304 = get(e_87299, NM(237), SITE(142749)); Value t_87305 = ({ Value t224245 = get(self, NM(93), SITE(142750)); add(t224245, ({ const Value t224243 = self; Value t224242 = get(t224243, NM(1261), SITE(142751)); if (t224242.none()) { t224242 = Value((5000.0 * num(({ const Value t224244 = self; invoke(t224244, NM(1274), SITE(142753), nullptr, uint32_t(0)); })))); set(t224243, NM(1261), t224242, SITE(142752)); } t224242; })); }); double hand5_87308 = (truthy(get(self, NM(1662), SITE(142754))) ? (1.0 - num(({ const Value t224246[] = {Value(((num(w_87304) - 4.0) / 3.0))}; call(G.lim5_4007, undefined, t224246, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t224247[] = {Value(((num(w_87304) - 8.0) / 6.0))}; call(G.lim5_4007, undefined, t224247, uint32_t(1)); }))))); bool moon3_87309 = equal(get(self, NM(62), SITE(142755)), TX(1553)); double all6_87310 = (truthy(get(self, NM(885), SITE(142763))) ? 0.0 : (moon3_87309 ? ({ Value t224249 = ({ const Value t224248[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3463), SITE(142756)), NM(764), SITE(142757))))))}; call(G.db2_4008, undefined, t224248, uint32_t(1)); }); (num(t224249) * num(get(self, NM(816), SITE(142758)))); }) : ({ double t224254 = (num(({ const Value t224250[] = {Value(({ double t224253 = ({ double t224252 = ((-41.0) + (9.0 * num(({ const Value t224251[] = {Value((num(w_87304) / 6.0))}; call(G.lim5_4007, undefined, t224251, uint32_t(1)); })))); (t224252 - (4.0 * num(get(e_87299, NM(292), SITE(142759))))); }); (t224253 + (8.0 * num(get(get(self, NM(3463), SITE(142760)), NM(764), SITE(142761))))); }))}; call(G.db2_4008, undefined, t224250, uint32_t(1)); })) * hand5_87308); (t224254 * num(get(self, NM(816), SITE(142762)))); })));
(void)({ const Value t224255 = get(get(q2_87301, NM(587), SITE(142764)), NM(3396), SITE(142765)); ({ const Value t224256[] = {Value((moon3_87309 ? 90.0 : (truthy(leaf4_87303) ? 520.0 : 230.0))), a2_87298, Value(2.0)}; invoke(t224255, NM(3378), SITE(142766), t224256, uint32_t(3)); }); });
(void)({ const Value t224257 = get(get(q2_87301, NM(1023), SITE(142767)), NM(3396), SITE(142768)); ({ const Value t224258[] = {Value(((moon3_87309 ? 420.0 : (truthy(leaf4_87303) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f15452(1.0, 3.1, t_87305)))))), a2_87298, Value(0.6)}; invoke(t224257, NM(3378), SITE(142769), t224258, uint32_t(3)); }); });
(void)({ Value t224261 = get(q2_87301, NM(423), SITE(142770)); f15451(t224261, ((all6_87310 * 0.55) * num(({ const Value t224259[] = {Value(({ double t224260 = ((-4.0) + (12.0 * f15453(2.0, 6.1, t_87305))); (t224260 + (4.0 * num(f15452(3.0, 1.7, t_87305)))); }))}; call(G.db2_4008, undefined, t224259, uint32_t(1)); }))), 0.2, a2_87298); });
(void)({ Value t224264 = get(q2_87301, NM(156), SITE(142771)); f15451(t224264, ((all6_87310 * 0.75) * num(({ const Value t224262[] = {Value(({ double t224263 = ((-3.0) + (11.0 * f15453(4.0, 7.3, t_87305))); (t224263 + (3.0 * num(f15452(5.0, 0.9, t_87305)))); }))}; call(G.db2_4008, undefined, t224262, uint32_t(1)); }))), 0.18, a2_87298); });
(void)({ Value t224267 = get(q2_87301, NM(97), SITE(142772)); f15451(t224267, ((all6_87310 * 0.75) * num(({ const Value t224265[] = {Value(({ double t224266 = ((-3.0) + (11.0 * f15453(6.0, 8.7, t_87305))); (t224266 + (3.0 * num(f15452(7.0, 1.1, t_87305)))); }))}; call(G.db2_4008, undefined, t224265, uint32_t(1)); }))), 0.18, a2_87298); });
(void)({ Value t224274 = get(q2_87301, NM(319), SITE(142773)); f15451(t224274, ({ double t224273 = ({ double t224270 = (all6_87310 * (moon3_87309 ? 0.06 : (truthy(leaf4_87303) ? 1.5 : (truthy(({ const Value t224268 = e_87299; ({ const Value t224269[] = {TX(1573), TX(177), TX(1569), TX(185)}; invoke(t224268, NM(6), SITE(142774), t224269, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t224270 * (truthy(get(e_87299, NM(3428), SITE(142775))) ? 0.1 : 1.0)); }); (t224273 * num(({ const Value t224271[] = {Value(({ double t224272 = ((-8.0) + (15.0 * f15453(4.0, 7.3, t_87305))); (t224272 + (6.0 * num(f15452(9.0, 0.7, t_87305)))); }))}; call(G.db2_4008, undefined, t224271, uint32_t(1)); }))); }), 0.15, a2_87298); });
return undefined;
}
// filter 135347
Value f15457(Value type_87353, double f3_87354, Value c2_87322) { 
Value q2_87355 = ({ const Value t224332 = c2_87322; invoke(t224332, NM(3395), SITE(142805), nullptr, uint32_t(0)); });
(void)({ const Value t224333 = type_87353; set(q2_87355, NM(67), t224333, SITE(142806)); t224333; });
(void)({ const double t224334 = f3_87354; set(get(q2_87355, NM(3396), SITE(142807)), NM(470), Value(t224334), SITE(142808)); t224334; });
(void)({ const double t224335 = (-6.0); set(get(q2_87355, NM(1121), SITE(142809)), NM(470), Value(t224335), SITE(142810)); t224335; });
return q2_87355;
}
// function 135536
Value w15476(const Call& c) { (void)c;   const Value style_87417 = c.fn->held_()[0]; const Value m3_87413 = c.fn->held_()[1];  Value k_87420 = c[0]; 
return made(SHAPE(2146), {k_87420, style_87417, get(element(m3_87413, k_87420), NM(1752), SITE(143048))});
}
// function 135759
Value w15505(const Call& c) { (void)c;   const Value w_87521 = c.fn->held_()[0];  Value q2_87524 = c[0]; 
return Value(equal(element(q2_87524, 0.0), w_87521));
}
// says 136208
Value w15572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87738 = c[0]; Value w_87739 = c[1]; 
Value T4_87740 = get(self, NM(2193), SITE(143933));
if (truthy(T4_87740)) {
(void)({ Value t225452 = get(T4_87740, NM(81), SITE(143934)); Value t225453 = ({ const Value t225446 = get(self, NM(141), SITE(143935)); ({ const Value t225447[] = {get(get(self, NM(1621), SITE(143936)), NM(0), SITE(143937))}; invoke(t225446, NM(76), SITE(143938), t225447, uint32_t(1)); }); }); double t225454 = ({ Value t225448 = get(get(self, NM(141), SITE(143939)), NM(33), SITE(143940)); (num(t225448) - (1.92 * num(get(get(self, NM(141), SITE(143941)), NM(107), SITE(143942))))); }); f4234(x_87738, t225452, t225453, t225454, w_87739, ({ Value t225451 = ({ const Value t225449[] = {Value((num(get(T4_87740, NM(93), SITE(143943))) * 4.0))}; call(G.clamp22_4044, undefined, t225449, uint32_t(1)); }); (num(t225451) * num(({ const Value t225450[] = {Value(((3.4 - num(get(T4_87740, NM(93), SITE(143944)))) * 6.0))}; call(G.clamp22_4044, undefined, t225450, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// function 137076
Value w15622(const Call& c) { (void)c;   const Value h4_88115 = c.fn->held_()[0];  Value i_88116 = c[0]; 
return ({ const Value t226610[] = {({ const Value t226611 = h4_88115; ({ const Value t226612[] = {i_88116, add(i_88116, Value(2.0))}; invoke(t226611, NM(187), SITE(144796), t226612, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(144795)), undefined, t226610, uint32_t(2)); });
}
// function 137411
Value w15661(const Call& c) { (void)c;     Value p_88385 = c[0]; Value q2_88386 = c[1]; 
return Value(({ Value t227271 = get(p_88385, NM(81), SITE(145448)); (num(t227271) - num(get(q2_88386, NM(81), SITE(145449)))); }));
}
// fades 137525
Value w15665(const Call& c) { Globals& G = *now_; (void)c;     Value len_88411 = c[0]; Value wide3_88412 = c[1]; Value high4_88413 = c[2]; Value t227287 = c[3]; if (t227287.undef()) t227287 = Value(G.WALL5_4071); Value wall4_88414 = t227287; 
return Value((13.8 / ({ double t227291 = ({ double t227290 = ((({ double t227288 = G.C2_4070; (t227288 * (-std::log((1.0 - num(wall4_88414))))); }) * 2.0) / M_PI); (t227290 * ({ double t227289 = (1.0 / num(wide3_88412)); (t227289 + (1.0 / num(high4_88413))); })); }); (t227291 + (G.SPREAD_4072 * Jpow((M_PI / Jmax(20.0, num(len_88411))), 2.0))); })));
}
// constructor 137683
Value w15672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t227473 = false; set(self, NM(171), Value(t227473), SITE(145639)); t227473; });
(void)({ const double t227474 = 0.0; set(self, NM(169), Value(t227474), SITE(145640)); t227474; });
(void)({ const Value t227475 = null; set(self, NM(1205), t227475, SITE(145641)); t227475; });
(void)({ const double t227476 = 0.0; set(self, NM(2379), Value(t227476), SITE(145642)); t227476; });
(void)({ const double t227477 = 0.0; set(self, NM(822), Value(t227477), SITE(145643)); t227477; });
(void)({ const double t227478 = 0.0; set(self, NM(93), Value(t227478), SITE(145644)); t227478; });
return self;
}
// function 138506
Value w15762(const Call& c) { (void)c;     Value a2_88792 = c[0]; 
return element(a2_88792, 3.0);
}
// function 138929
Value w15816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_88915 = c[0]; 
return Value(({ Value t229119 = get(h4_88915, NM(169), SITE(147561)); less(t229119, get(self, NM(798), SITE(147562)), 1); }));
}
// function 140318
Value w15954(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_89176 = c.fn->held_()[0];  Value id2_89179 = c[0]; 
return ({ const Value t229578 = get(element(G.RIVALS_4186, id2_89179), NM(1925), SITE(147881)); ({ const Value t229579[] = {cls_89176}; invoke(t229578, NM(241), SITE(147882), t229579, uint32_t(1)); }); });
}
// buy 140585
Value w16060(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89288 = c[0]; Value id_89289 = c[1]; 
(void)({ const Value t229811[] = {s2_89288}; call(G.free2_4290, undefined, t229811, uint32_t(1)); });
Value l_89290 = ({ const Value t229812 = get(s2_89288, NM(1654), SITE(148077)); ({ const Value t229813[] = {Value(function(w16061, "", 1, {id_89289}, 2))}; invoke(t229812, NM(326), SITE(148078), t229813, uint32_t(1)); }); });
(void)({ const Value t229814[] = {l_89290, TX(13871)}; call(G.need2_4289, undefined, t229814, uint32_t(2)); });
(void)({ const Value t229815[] = {Value(less(lengthOf(get(s2_89288, NM(1363), SITE(148079)), SITE(148080)), Value(4.0), 0)), TX(13879)}; call(G.need2_4289, undefined, t229815, uint32_t(2)); });
(void)({ const Value t229816[] = {s2_89288, get(l_89290, NM(492), SITE(148081))}; call(G.cash_4292, undefined, t229816, uint32_t(2)); });
(void)f4379(s2_89288, Value((-num(get(l_89290, NM(492), SITE(148082))))), TX(3132));
Value car3_89291 = get(l_89290, NM(898), SITE(148083));
for (Walk t229817(get(l_89290, NM(1784), SITE(148084))); t229817.next();) { Value f3_89293 = t229817.now();
{
Value x_89294 = ({ const Value t229818 = get(car3_89291, NM(1801), SITE(148085)); ({ const Value t229819[] = {Value(function(w16062, "", 1, {f3_89293}, 2))}; invoke(t229818, NM(326), SITE(148086), t229819, uint32_t(1)); }); });
if (truthy(x_89294)) {
(void)({ const bool t229820 = true; set(x_89294, NM(1784), Value(t229820), SITE(148087)); t229820; });
}
}
}
(void)({ const Value t229821 = get(l_89290, NM(492), SITE(148088)); set(car3_89291, NM(1823), t229821, SITE(148089)); t229821; });
(void)({ const Value t229822 = get(s2_89288, NM(1363), SITE(148090)); ({ const Value t229823[] = {car3_89291}; invoke(t229822, NM(5), SITE(148091), t229823, uint32_t(1)); }); });
(void)({ const Value t229826 = ({ const Value t229824 = get(s2_89288, NM(1654), SITE(148092)); ({ const Value t229825[] = {Value(function(w16063, "", 1, {l_89290}, 2))}; invoke(t229824, NM(4), SITE(148093), t229825, uint32_t(1)); }); }); set(s2_89288, NM(1654), t229826, SITE(148094)); t229826; });
(void)({ Value t229829 = get(s2_89288, NM(1815), SITE(148097)); ({ const Value t229828 = add(({ const Value t229827 = get(get(s2_89288, NM(1815), SITE(148095)), NM(1986), SITE(148096)); truthy(t229827) ? t229827 : Value(0.0); }), Value(1.0)); set(t229829, NM(1986), t229828, SITE(148098)); t229828; }); });
(void)({ const Value t229830[] = {s2_89288, ({ const Value t229831[] = {s2_89288, TX(4300), listed({glue({TX(13880), ({ const Value t229832[] = {get(car3_89291, NM(78), SITE(148099))}; call(G.a_4156, undefined, t229832, uint32_t(1)); }), TX(2889), ({ const Value t229833[] = {get(l_89290, NM(492), SITE(148100))}; call(G.money_4132, undefined, t229833, uint32_t(1)); }), TX(2582), (truthy(({ const Value t229834 = get(l_89290, NM(1784), SITE(148101)); ({ const Value t229835[] = {Value(function(w16064, "", 1, {}, 2))}; invoke(t229834, NM(8), SITE(148102), t229835, uint32_t(1)); }); })) ? TX(13881) : TX(13882))}), glue({({ const Value t229836[] = {get(l_89290, NM(492), SITE(148103))}; call(G.money_4132, undefined, t229836, uint32_t(1)); }), TX(13883), ({ const Value t229837[] = {get(car3_89291, NM(78), SITE(148104))}; call(G.a_4156, undefined, t229837, uint32_t(1)); }), TX(2621)}), glue({({ const Value t229838[] = {({ const Value t229839[] = {get(car3_89291, NM(78), SITE(148105))}; call(G.a_4156, undefined, t229839, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229838, uint32_t(1)); }), TX(13884), ({ const Value t229840[] = {get(l_89290, NM(492), SITE(148106))}; call(G.money_4132, undefined, t229840, uint32_t(1)); }), TX(13885), (truthy(get(l_89290, NM(1951), SITE(148107))) ? TX(13886) : TX(13887))})})}; call(G.say2_4141, undefined, t229831, uint32_t(3)); })}; call(G.note_4199, undefined, t229830, uint32_t(2)); });
return undefined;
}
// fits 141284
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value i_89514 = c[0]; 
return Value((less(get(element(G.CARS3_4143, i_89514), NM(1807), SITE(148831)), Value(0.0), 1) || equal(i_89514, Value(1.0))));
}
// function 142404
Value w16233(const Call& c) { (void)c;   const Value c2_89712 = c.fn->held_()[0];  Value x_89733 = c[0]; 
return Value(!equal(x_89733, c2_89712));
}
// function 142405
Value w16236(const Call& c) { Globals& G = *now_; (void)c;   const Value k_89735 = c.fn->held_()[0];  Value x_89737 = c[0]; 
return ({ const Value t231536 = get(({ Value t231535 = G.FAULTS_4159; element(t231535, get(x_89737, NM(154), SITE(149622))); }), NM(875), SITE(149623)); ({ const Value t231537[] = {k_89735}; invoke(t231536, NM(241), SITE(149624), t231537, uint32_t(1)); }); });
}
// function 142445
Value w16275(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_89804 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1]; const Value k_89768 = c.fn->held_()[2]; const bool away3_89770 = truthy(c.fn->held_()[3]);  Value h4_89805 = c[0]; 
return ({ const Value t231922[] = {({ Value t231923 = element(made(SHAPE(2296), {TX(14386), TX(14387), TX(14388)}), f3_89804); add(t231923, (equal(h4_89805, TX(2701)) ? TX(26) : TX(14389))); }), listed({TX(4246), get(c2_89767, NM(1), SITE(149994)), f3_89804, h4_89805}), made(SHAPE(642), {({ const Value t231924[] = {get(c2_89767, NM(78), SITE(149995)), h4_89805}; call(G.finalPrice_4296, undefined, t231924, uint32_t(2)); }), Value((equal(h4_89805, TX(2701)) ? 1.0 : 0.0)), (truthy(({ const Value t231927 = ({ const Value t231926 = get(c2_89767, NM(1812), SITE(149997)); !truthy(t231926) ? t231926 : Value(equal(get(k_89768, NM(1811), SITE(149998)), f3_89804)); }); !truthy(t231927) ? t231927 : get(k_89768, NM(590), SITE(149999)); })) ? glue({TX(14390), ({ const Value t231925[] = {get(k_89768, NM(590), SITE(149996))}; call(G.sec4_4134, undefined, t231925, uint32_t(1)); }), TX(3153)}) : TX(14391)), (truthy(({ const bool t231928 = away3_89770; t231928 ? Value(t231928) : get(c2_89767, NM(1804), SITE(150000)); })) ? TX(2631) : TX(26))})}; call(G.ch_4341, undefined, t231922, uint32_t(3)); });
}
// function 142476
Value w16302(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89852 = c[0]; 
return element(G.SAW_4284, k2_89852);
}
// function 142570
Value w16340(const Call& c) { Globals& G = *now_; (void)c;   const Value more7_89914 = c.fn->held_()[0];  Value l_89920 = c[0]; 
return Value(({ Value t232302 = ({ const Value t232301[] = {get(l_89920, NM(1), SITE(150426))}; call(G.landOf3_4257, undefined, t232301, uint32_t(1)); }); equal(t232302, get(more7_89914, NM(62), SITE(150427))); }));
}
// function 143897
Value w16483(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90292 = c.fn->held_()[0]; const double dir_90300 = num(c.fn->held_()[1]);  Value p_90302 = c[0]; 
return ({ const Value t233329[] = {p_90302, made(SHAPE(2332), {get(c2_90292, NM(93), SITE(151621)), Value(dir_90300)})}; call(G.robot_3762, undefined, t233329, uint32_t(2)); });
}
// drawing 143936
Value w16490(const Call& c) { (void)c;     Value p_90316 = c[0]; Value t233363 = c[1]; if (t233363.undef()) t233363 = Value(0.0); Value askew_90317 = t233363; 
return ({ const Value t233364 = p_90316; ({ const Value t233365[] = {Value(0.21), Value(0.3), Value(function(w16491, "", 1, {}, 2)), askew_90317}; invoke(t233364, NM(404), SITE(151667), t233365, uint32_t(4)); }); });
}
// fits 144053
Value w16527(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4443;
}
// key4 144940
Value w16639(const Call& c) { (void)c;     Value s2_90651 = c[0]; 
return ({ const Value t234157 = listed({get(s2_90651, NM(240), SITE(152199)), get(s2_90651, NM(2926), SITE(152200)), get(s2_90651, NM(2063), SITE(152201)), get(s2_90651, NM(425), SITE(152202)), get(s2_90651, NM(1937), SITE(152203)), get(s2_90651, NM(2064), SITE(152204)), get(s2_90651, NM(1717), SITE(152205))}); invoke(t234157, NM(42), SITE(152206), nullptr, uint32_t(0)); });
}
// still 145280
Value w16733(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6056;
}
// HIGH 145290
Value w16738(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4495);
}
// function 146419
Value w16838(const Call& c) { (void)c;     const Value t235309 = listOf(c[0]); Value k_91045 = element(t235309, 0.0); const Value t235310 = listOf(element(t235309, 1.0)); Value l_91046 = element(t235310, 0.0); Value f3_91047 = element(t235310, 1.0); 
return listed({add(TX(14854), k_91045), listed({l_91046, Value(function(w16839, "", 1, {f3_91047}, 2))})});
}
// function 146490
Value w16863(const Call& c) { (void)c;   const Value c2_91094 = c.fn->held_()[0];  Value p_91095 = c[0]; 
(void)({ const Value t235427 = p_91095; ({ const Value t235428[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(14868), Value(1.0), Value(0.02)}; invoke(t235427, NM(97), SITE(153142), t235428, uint32_t(7)); }); });
(void)({ const Value t235429 = p_91095; ({ const Value t235430[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_91094, NM(93), SITE(153143))), 8.0) < 0.14) ? TX(5803) : TX(14869)), Value(0.0)}; invoke(t235429, NM(80), SITE(153144), t235430, uint32_t(5)); }); });
return undefined;
}
// function 146513
Value w16869(const Call& c) { (void)c;   const Value c2_91106 = c.fn->held_()[0];  Value p_91108 = c[0]; 
{ double n3_91111 = 1.0;
for (; (n3_91111 < 5.0); (n3_91111 = (n3_91111 + 1.0))) {
(void)({ const Value t235464 = p_91108; ({ const Value t235465[] = {listed({listed({Value(((-n3_91111) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_91111) * 0.055))})}), TX(14872), Value(0.003)}; invoke(t235464, NM(156), SITE(153199), t235465, uint32_t(3)); }); });
} }
double u_91109 = (0.5 + (0.5 * std::sin((num(get(c2_91106, NM(93), SITE(153200))) * 0.31)))); double y_91110 = ((-0.06) - (0.24 * u_91109));
(void)({ const Value t235466 = p_91108; ({ const Value t235467[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_91110)})}), TX(14873), Value(0.003)}; invoke(t235466, NM(156), SITE(153201), t235467, uint32_t(3)); }); });
(void)({ const Value t235468 = p_91108; ({ const Value t235469[] = {Value((-0.02)), Value(y_91110), Value(0.011), TX(14874), Value(0.0)}; invoke(t235468, NM(80), SITE(153202), t235469, uint32_t(5)); }); });
for (Walk t235470(listed({Value((-1.0)), Value(1.0)})); t235470.next();) { Value d_91112 = t235470.now();
{ double n3_91113 = 0.0;
for (; (n3_91113 < 3.0); (n3_91113 = (n3_91113 + 1.0))) {
(void)({ const Value t235472 = p_91108; ({ const Value t235473[] = {listed({listed({Value((-0.02)), Value(y_91110)}), listed({Value(((-0.02) + (num(d_91112) * 0.018))), Value(((y_91110 + 0.01) - (n3_91113 * 0.009)))})}), TX(14874), Value(0.003)}; invoke(t235472, NM(156), SITE(153203), t235473, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 146656
Value w16883(const Call& c) { Globals& G = *now_; (void)c;   const Value g_91145 = c.fn->held_()[0]; const Value t0_91147 = c.fn->held_()[1]; const Value t1_91148 = c.fn->held_()[2]; const double x_91144 = num(c.fn->held_()[3]); const Value P14_91143 = c.fn->held_()[4]; const Value h4_91146 = c.fn->held_()[5];  Value t_91149 = c[0]; 
Value m3_91150 = ({ const Value t235579 = g_91145; ({ const Value t235580[] = {t_91149}; invoke(t235579, NM(6), SITE(153284), t235580, uint32_t(1)); }); }); Value run9_91151 = ({ const Value t235581[] = {t_91149, add(t0_91147, Value(5.9)), add(t0_91147, Value(10.0))}; call(G.on5_4517, undefined, t235581, uint32_t(3)); }); Value a2_91152 = (less(t_91149, t0_91147, 0) ? (truthy(m3_91150) ? add(get(m3_91150, NM(0), SITE(153285)), Value(0.86)) : Value((-99.0))) : Value((less(t_91149, t1_91148, 0) ? (Jmax((x_91144 - 0.35), num(add(get(P14_91143, NM(37), SITE(153286)), Value(0.42)))) + 0.86) : (truthy(m3_91150) ? (num(get(m3_91150, NM(0), SITE(153287))) - 0.86) : (-99.0)))));
return made(SHAPE(2359), {({ const Value t235582 = h4_91146; ({ const Value t235583[] = {t_91149}; invoke(t235582, NM(6), SITE(153288), t235583, uint32_t(1)); }); }), listed({m3_91150}), made(SHAPE(179), {run9_91151}), (less(a2_91152, Value((-90.0)), 1) ? listed({Value(function(w16884, "", 1, {a2_91152, t_91149, run9_91151, t1_91148}, 2))}) : Value(array()))});
}
// function 147084
Value w16966(const Call& c) { (void)c;   const Value c2_91341 = c.fn->held_()[0];  Value p2_91344 = c[0]; 
(void)({ const Value t236214 = p2_91344; ({ const Value t236215[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(2477), Value(0.012)}; invoke(t236214, NM(156), SITE(153664), t236215, uint32_t(3)); }); });
(void)({ const Value t236216 = p2_91344; ({ const Value t236217[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(2477)}; invoke(t236216, NM(97), SITE(153665), t236217, uint32_t(5)); }); });
(void)({ const Value t236218 = p2_91344; ({ const Value t236219[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(13162), Value(0.0)}; invoke(t236218, NM(80), SITE(153666), t236219, uint32_t(5)); }); });
(void)({ const Value t236220 = p2_91344; ({ const Value t236221[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_91341, NM(93), SITE(153667))) * 23.0)))))}; invoke(t236220, NM(280), SITE(153668), t236221, uint32_t(5)); }); });
return undefined;
}
// lying4 147422
Value w17032(const Call& c) { Globals& G = *now_; (void)c;     Value d_91533 = c[0]; 
return (equal(get(d_91533, NM(107), SITE(153938)), TX(1268)) ? made(SHAPE(2373), {Value(G.CHIN_4585), Value(true)}) : (equal(get(d_91533, NM(107), SITE(153937)), TX(4106)) ? made(SHAPE(2374), {Value(G.UP_4588)}) : ({ const Value t236673[] = {d_91533}; call(G.low7_4586, undefined, t236673, uint32_t(1)); })));
}
// function 148889
Value w17119(const Call& c) { (void)c;   const double a2_91763 = num(c.fn->held_()[0]);  Value p_91777 = c[0]; 
return ({ const Value t237065 = p_91777; ({ const Value t237066[] = {Value((a2_91763 - 0.7)), Value(0.0), Value(function(w17120, "", 1, {}, 2))}; invoke(t237065, NM(404), SITE(154201), t237066, uint32_t(3)); }); });
}
// has 149360
Value w17246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92082 = c[0]; 
Value c2_92083 = ({ Value t237831; t237831 = element(({ const Value t237832 = get(self, NM(41), SITE(154844)); if (t237832.none()) goto L237830; get(t237832, NM(3327), SITE(154845)); }), id_92082); L237830: t237831; });
return Value((!!truthy(c2_92083) && !!truthy(({ Value t237834 = get(self, NM(3696), SITE(154846)); element(t237834, ({ const Value t237833 = element(c2_92083, 5.0); truthy(t237833) ? t237833 : Value(0.0); })); }))));
}
// function 149759
Value w17293(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_92236 = c[0]; 
return ({ const Value t238304 = get(self, NM(3700), SITE(155233)); ({ const Value t238305[] = {n4_92236}; invoke(t238304, NM(10), SITE(155234), t238305, uint32_t(1)); }); });
}
// lid5 151071
Value w17515(const Call& c) { Globals& G = *now_; (void)c;     Value p_92845 = c[0]; Value h4_92846 = c[1]; 
(void)({ const Value t240289 = p_92845; ({ const Value t240290[] = {glue({TX(2295), Value(((-0.17) * num(h4_92846))), TX(15167), Value((0.2 * num(h4_92846))), TX(183), Value((0.17 * num(h4_92846))), TX(6184)}), TX(15168), G.INK16_4733, Value(0.006)}; invoke(t240289, NM(755), SITE(157220), t240290, uint32_t(4)); }); });
(void)({ const Value t240291 = p_92845; ({ const Value t240292[] = {Value(0.0), Value((0.14 * num(h4_92846))), Value((0.03 * num(h4_92846))), TX(14816), G.INK16_4733, Value(0.005)}; invoke(t240291, NM(80), SITE(157221), t240292, uint32_t(6)); }); });
return undefined;
}
// title 151247
Value w17538(const Call& c) { Globals& G = *now_; (void)c;     Value d_92900 = c[0]; 
return made(SHAPE(2372), {glue({get(d_92900, NM(1925), SITE(157286)), TX(15192), get(d_92900, NM(368), SITE(157287))}), listed({({ const Value t240410[] = {d_92900, made(SHAPE(2453), {TX(3796), Value(17.7), Value(0.0), Value(function(w17539, "play", 1, {d_92900}, 2))})}; call(G.at10_4745, undefined, t240410, uint32_t(2)); })})});
}
// frame 152392
Value w17698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93476 = c[0]; 
if (truthy(({ const Value t242034 = ({ const bool t242029 = !truthy(get(get(self, NM(204), SITE(158347)), NM(1746), SITE(158348))); t242029 ? Value(t242029) : get(global(NM(30), SITE(158349)), NM(919), SITE(158350)); }); truthy(t242034) ? t242034 : ({ Value t242031; t242031 = ({ const Value t242032 = get(self, NM(3283), SITE(158351)); const Value t242033 = get(t242032, NM(2652), SITE(158352)); if (t242033.none()) goto L242030; call(t242033, t242032, nullptr, uint32_t(0)); }); L242030: t242031; }); }))) {
return undefined;
}
Value w_93477 = get(get(self, NM(99), SITE(158353)), NM(3272), SITE(158354)); Value h4_93478 = get(get(self, NM(99), SITE(158355)), NM(3312), SITE(158356));
if (((!truthy(w_93477) || !truthy(h4_93478)) || !truthy(get(self, NM(755), SITE(158357))))) {
return undefined;
}
if (((!equal(w_93477, get(self, NM(32), SITE(158358))) || !equal(h4_93478, get(self, NM(155), SITE(158359)))) || ({ Value t242035 = get(self, NM(2306), SITE(158360)); !equal(t242035, global(NM(1081), SITE(158361))); }))) {
{
(void)({ const Value t242036 = self; ({ const Value t242037[] = {w_93477, h4_93478}; invoke(t242036, NM(3576), SITE(158362), t242037, uint32_t(2)); }); });
(void)({ const bool t242038 = true; set(self, NM(1313), Value(t242038), SITE(158363)); t242038; });
}
}
if (({ Value t242043 = get(self, NM(415), SITE(158364)); !equal(t242043, Value(!!truthy(({ Value t242040; t242040 = get(({ const Value t242041 = get(self, NM(3283), SITE(158365)); const Value t242042 = get(t242041, NM(3744), SITE(158366)); if (t242042.none()) goto L242039; call(t242042, t242041, nullptr, uint32_t(0)); }), NM(415), SITE(158367)); L242039: t242040; })))); })) {
(void)({ const Value t242044 = self; invoke(t242044, NM(1844), SITE(158368), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(497), SITE(158369)))) {
{
if (truthy(({ const Value t242047 = get(self, NM(171), SITE(158370)); !truthy(t242047) ? t242047 : Value(({ Value t242046 = get(self, NM(93), SITE(158371)); less(t242046, ({ Value t242045 = G.END_4824; element(t242045, get(self, NM(171), SITE(158372))); }), 0); })); }))) {
(void)({ const Value t242048 = self; invoke(t242048, NM(1600), SITE(158373), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1805), SITE(158374)))) {
(void)({ const Value t242049 = self; invoke(t242049, NM(1780), SITE(158375), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1313), SITE(158376)))) {
return undefined;
}
(void)({ const bool t242050 = false; set(self, NM(1313), Value(t242050), SITE(158377)); t242050; });
(void)({ const Value t242051 = self; invoke(t242051, NM(3076), SITE(158378), nullptr, uint32_t(0)); });
(void)({ const Value t242052 = self; invoke(t242052, NM(271), SITE(158379), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t242054 = self; Value t242053 = get(t242054, NM(69), SITE(158380)); if (!truthy(t242053)) { t242053 = ({ Value t242056; t242056 = ({ const Value t242057 = get(self, NM(3283), SITE(158382)); const Value t242058 = get(t242057, NM(3745), SITE(158383)); if (t242058.none()) goto L242055; ({ const Value t242059[] = {TX(6438), Value((-45.0))}; call(t242058, t242057, t242059, uint32_t(2)); }); }); L242055: t242056; }); set(t242054, NM(69), t242053, SITE(158381)); } t242053; });
(void)({ Value t242061; t242061 = ({ const Value t242062 = get(get(self, NM(3283), SITE(158384)), NM(870), SITE(158385)); if (t242062.none()) goto L242060; ({ const Value t242063[] = {TX(2669), G.HEARD_4829}; invoke(t242062, NM(425), SITE(158386), t242063, uint32_t(2)); }); }); L242060: t242061; });
(void)({ Value t242065; t242065 = ({ const Value t242066 = get(get(self, NM(3283), SITE(158387)), NM(870), SITE(158388)); if (t242066.none()) goto L242064; ({ const Value t242067[] = {Value(array())}; invoke(t242066, NM(2270), SITE(158389), t242067, uint32_t(1)); }); }); L242064: t242065; });
Value wait_93479 = ({ const Value t242069 = add(({ const Value t242068 = get(self, NM(822), SITE(158390)); truthy(t242068) ? t242068 : Value(0.0); }), dt_93476); set(self, NM(822), t242069, SITE(158391)); t242069; });
if (less(wait_93479, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t242070 = 0.0; set(self, NM(822), Value(t242070), SITE(158392)); t242070; });
(void)({ const Value t242071 = self; ({ const Value t242072[] = {Value(Jmin(num(wait_93479), 0.1))}; invoke(t242071, NM(370), SITE(158393), t242072, uint32_t(1)); }); });
(void)({ const Value t242073 = self; invoke(t242073, NM(271), SITE(158394), nullptr, uint32_t(0)); });
return undefined;
}
// turning 152474
Value w17704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_93505 = get(self, NM(93), SITE(158465));
return ({ const bool t242157 = (equal(get(self, NM(171), SITE(158466)), TX(2783)) && !truthy(get(self, NM(304), SITE(158467)))); !t242157 ? Value(t242157) : ({ const Value t242156 = ({ const Value t242154 = G.TRY2_4785; ({ const Value t242155[] = {Value(function(w17705, "", 1, {t_93505}, 2))}; invoke(t242154, NM(8), SITE(158468), t242155, uint32_t(1)); }); }); truthy(t242156) ? t242156 : Value(less(t_93505, Value(G.START3_4786), 3)); }); });
}
// prepare 152548
Value w17712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_93548 = c[0]; 
for (Walk t242243((truthy(all6_93548) ? listed({TX(1059), TX(644), get(get(self, NM(1094), SITE(158581)), NM(897), SITE(158582))}) : listed({TX(1059), TX(644), TX(15384), TX(2783), TX(2782), TX(2785)}))); t242243.next();) { Value k_93549 = t242243.now();
if (!truthy(element(get(self, NM(3740), SITE(158583)), k_93549))) {
{
(void)({ const Value t242244 = self; ({ const Value t242245[] = {k_93549}; invoke(t242244, NM(3750), SITE(158584), t242245, uint32_t(1)); }); });
if (!truthy(all6_93548)) {
return undefined;
}
}
}
}
return undefined;
}
// at11 152627
double f17719(double a2_93608, double y2_93609, double vx_93600, double hz_93601, double H5_93596) { 
return (vx_93600 + (((a2_93608 - vx_93600) * (y2_93609 - hz_93601)) / (H5_93596 - hz_93601)));
}
// hand5 152857
Value f17733(double u_93741, double l_93742, double w_93743, Value c2_93744, double b_93745, Value p2_93733) { Globals& G = *now_; if (missing(b_93745)) b_93745 = 0.0; 
return ({ const Value t242764 = p2_93733; ({ const Value t242765[] = {listed({listed({Value(((-std::sin((u_93741 * num(G.TAU79_4813)))) * b_93745)), Value(((-std::cos((u_93741 * num(G.TAU79_4813)))) * b_93745))}), listed({Value((std::sin((u_93741 * num(G.TAU79_4813))) * l_93742)), Value((std::cos((u_93741 * num(G.TAU79_4813))) * l_93742))})}), c2_93744, Value(w_93743)}; invoke(t242764, NM(156), SITE(159092), t242765, uint32_t(3)); }); });
}
// lay 152933
Value w17741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_93785 = c[0]; Value z_93786 = c[1]; Value f3_93787 = c[2]; Value t242887 = c[3]; if (t242887.undef()) t242887 = Value(0.0); Value dx_93788 = t242887; Value t242888 = c[4]; if (t242888.undef()) t242888 = Value(0.0); Value dy_93789 = t242888; 
const Value t242889 = self; needObject(t242889); Value x_93790 = get(t242889, NM(0), SITE(159182)); Value L2_93791 = get(t242889, NM(190), SITE(159183)); Value k_93792 = get(L2_93791, NM(107), SITE(159184)); Value cx_93793 = add((equal(Value(kindOf(n3_93785)), TX(1581)) ? element(get(L2_93791, NM(1027), SITE(159185)), n3_93785) : element(n3_93785, 0.0)), dx_93788); Value cy_93794 = add((equal(Value(kindOf(n3_93785)), TX(1581)) ? get(L2_93791, NM(1026), SITE(159186)) : element(n3_93785, 1.0)), dy_93789); double sh2_93795 = ({ double t242892 = ({ double t242891 = ({ double t242890 = G.F5_4819; (t242890 * ((num(get(self, NM(32), SITE(159187))) / 2.0) - num(cx_93793))); }); (t242891 / Jmax(60.0, (num(cy_93794) - num(get(L2_93791, NM(2405), SITE(159188)))))); }); (t242892 * num(get(L2_93791, NM(607), SITE(159189)))); });
(void)({ const Value t242893 = x_93790; invoke(t242893, NM(54), SITE(159190), nullptr, uint32_t(0)); });
(void)({ const Value t242894 = x_93790; ({ const Value t242895[] = {k_93792, Value(0.0), Value((num(k_93792) * sh2_93795)), Value(({ double t242896 = (-num(k_93792)); (t242896 * G.F5_4819); })), cx_93793, Value((num(cy_93794) - ({ double t242897 = (num(z_93786) * num(k_93792)); (t242897 * G.UP2_4820); })))}; invoke(t242894, NM(1462), SITE(159191), t242895, uint32_t(6)); }); });
(void)({ const Value t242899 = ({ const Value t242898 = TX(70); set(x_93790, NM(130), t242898, SITE(159192)); t242898; }); set(x_93790, NM(129), t242899, SITE(159193)); t242899; });
(void)({ const Value t242900[] = {({ const Value t242901[] = {x_93790, k_93792}; construct(G.Pen5_4812, t242901, uint32_t(2)); })}; call(f3_93787, undefined, t242900, uint32_t(1)); });
(void)({ const Value t242902 = x_93790; invoke(t242902, NM(61), SITE(159194), nullptr, uint32_t(0)); });
return undefined;
}
// stacks 153516
Value w17838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94122 = c[0]; Value q2_94123 = c[1]; 
double many4_94124 = Jmin(3.0, std::floor((num(get(q2_94123, NM(2153), SITE(159730))) / 10.0))); double few_94125 = Jmod(num(get(q2_94123, NM(2153), SITE(159731))), 10.0);
{ double i_94126 = 0.0;
for (; (i_94126 < many4_94124); (i_94126 = (i_94126 + 1.0))) {
{
if (!truthy(i_94126)) {
(void)({ const Value t243688 = p_94122; ({ const Value t243689[] = {Value(0.295), Value(0.0), Value(function(w17839, "", 1, {}, 2))}; invoke(t243688, NM(404), SITE(159732), t243689, uint32_t(3)); }); });
}
(void)({ const Value t243690 = self; ({ const Value t243691[] = {p_94122, Value((0.295 + ((num(({ const Value t243692[] = {Value(4.0), Value(i_94126)}; call(G.hash_29, undefined, t243692, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_94126 * 0.07))}; invoke(t243690, NM(909), SITE(159733), t243691, uint32_t(3)); }); });
}
} }
for (Walk t243693(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_94125 - 5.0)))}), listed({Value((0.53 - ((few_94125 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_94125))})})); t243693.next();) { const Value t243694 = listOf(t243693.now()); Value a2_94128 = element(t243694, 0.0); Value f3_94129 = element(t243694, 1.0); Value n3_94130 = element(t243694, 2.0);
{
if (truthy(n3_94130)) {
(void)({ const Value t243695 = p_94122; ({ const Value t243696[] = {a2_94128, Value(0.0), Value(function(w17840, "", 1, {}, 2))}; invoke(t243695, NM(404), SITE(159734), t243696, uint32_t(3)); }); });
}
{ double i_94132 = 0.0;
for (; less(Value(i_94132), n3_94130, 0); (i_94132 = (i_94132 + 1.0))) {
(void)({ const Value t243698 = self; ({ const Value t243699[] = {p_94122, add(a2_94128, Value(((num(({ const Value t243700[] = {Value(3.0), add(Value(i_94132), f3_94129)}; call(G.hash_29, undefined, t243700, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_94132 * 0.021)), add(Value(i_94132), f3_94129)}; invoke(t243698, NM(119), SITE(159735), t243699, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 153982
Value w17896(const Call& c) { (void)c;   const Value q2_94383 = c.fn->held_()[0];  Value x_94384 = c[0]; Value k_94385 = c[1]; 
return f465(x_94384, Value(0.0), Value(0.0), k_94385, q2_94383);
}
// at11 155315
Value w18119(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_95057 = c.fn->held_()[0];  Value f3_95059 = c[0]; 
return ({ const Value t246098 = p_95057; ({ const Value t246099[] = {Value(0.0), get(self, NM(598), SITE(160919)), f3_95059}; invoke(t246098, NM(6), SITE(160920), t246099, uint32_t(3)); }); });
}
// near10 155335
Value w18125(const Call& c) { (void)c;     Value v_95066 = c[0]; 
return ({ const Value t246111 = Value((less(v_95066, Value(1000.0), 3) ? (Jround((num(v_95066) / 1000.0)) * 1000.0) : (less(v_95066, Value(100.0), 3) ? (Jround((num(v_95066) / 10.0)) * 10.0) : Jround(num(v_95066))))); ({ const Value t246112[] = {TX(1693)}; invoke(t246111, NM(1424), SITE(160930), t246112, uint32_t(1)); }); });
}
// function 155791
Value w18204(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95206 = c[0]; 
return ({ const Value t246798 = self; ({ const Value t246799[] = {c2_95206}; invoke(t246798, NM(1345), SITE(161688), t246799, uint32_t(1)); }); });
}
// function 157236
Value w18465(const Call& c) { Globals& G = *now_; (void)c;     Value l_95579 = c[0]; Value n3_95580 = c[1]; 
return glue({TX(16299), n3_95580, TX(4448), (equal(n3_95580, get(G.S36_4966, NM(395), SITE(163171))) ? TX(2241) : TX(26)), TX(15961), get(l_95579, NM(18), SITE(163172)), (truthy(({ const bool t248322 = equal(n3_95580, get(G.S36_4966, NM(395), SITE(163173))); !t248322 ? Value(t248322) : lengthOf(({ const Value t248321[] = {n3_95580, call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.changed_3520, undefined, t248321, uint32_t(2)); }), SITE(163174)); })) ? TX(16300) : TX(26)), TX(16025), get(l_95579, NM(195), SITE(163175)), TX(15978)});
}
// function 157394
Value w18538(const Call& c) { Globals& G = *now_; (void)c;     Value e_95670 = c[0]; 
Value b_95671 = ({ const Value t248733 = get(e_95670, NM(3299), SITE(163580)); ({ const Value t248734[] = {TX(16572)}; invoke(t248733, NM(3300), SITE(163581), t248734, uint32_t(1)); }); });
if (!truthy(b_95671)) {
return undefined;
}
const Value t248735 = get(b_95671, NM(2224), SITE(163582)); needObject(t248735); Value p_95672 = get(t248735, NM(571), SITE(163583)); Value v_95673 = get(t248735, NM(141), SITE(163584)); const Value t248738 = listOf(({ const Value t248736 = p_95672; ({ const Value t248737[] = {TX(2621)}; invoke(t248736, NM(45), SITE(163585), t248737, uint32_t(1)); }); })); Value g_95674 = element(t248738, 0.0); Value k_95675 = element(t248738, 1.0);
if (equal(p_95672, TX(4585))) {
{
(void)(G.asking_5103 = (G.chosen_5104 = null));
(void)({ const Value t248739 = null; set(G.pad_5152, NM(822), t248739, SITE(163586)); t248739; });
return f5406(G.sheet8_5089, undefined);
}
}
if (equal(p_95672, TX(16573))) {
{
(void)(G.asking_5103 = (equal(G.asking_5103, v_95673) ? null : v_95673));
(void)({ const Value t248740 = null; set(G.pad_5152, NM(822), t248740, SITE(163587)); t248740; });
if (truthy(G.asking_5103)) {
(void)({ const Value t248741 = G.pad_5152; ({ const Value t248742[] = {Value(function(w18539, "", 1, {}, 2))}; invoke(t248741, NM(1764), SITE(163588), t248742, uint32_t(1)); }); });
}
}
}
if (equal(p_95672, TX(16574))) {
{
(void)({ Value t248746 = G.rum_5151; ({ const Value t248745 = ({ const Value t248744 = ({ Value t248743 = G.POWER2_4116; element(t248743, get(get(G.S36_4966, NM(2222), SITE(163589)), NM(3059), SITE(163590))); }); truthy(t248744) ? t248744 : Value(1.0); }); set(t248746, NM(1366), t248745, SITE(163591)); t248745; }); });
(void)({ const Value t248747 = G.rum_5151; invoke(t248747, NM(186), SITE(163592), nullptr, uint32_t(0)); });
(void)({ const bool t248748 = true; set(G.rum_5151, NM(1952), Value(t248748), SITE(163593)); t248748; });
}
}
if (equal(p_95672, TX(16575))) {
{
(void)({ const Value t248749 = G.store4_3934; ({ const Value t248750[] = {TX(82), Value(object())}; invoke(t248749, NM(150), SITE(163594), t248750, uint32_t(2)); }); });
(void)f5424();
}
}
if (equal(p_95672, TX(2290))) {
(void)(G.chosen_5104 = (equal(G.chosen_5104, v_95673) ? null : v_95673));
}
if (equal(p_95672, TX(16576))) {
{
Value m3_95681 = ({ const Value t248751 = global(NM(2), SITE(163595)); ({ const Value t248752[] = {({ const Value t248755 = ({ const Value t248753 = global(NM(2), SITE(163596)); ({ const Value t248754[] = {get(G.pad_5152, NM(41), SITE(163597))}; invoke(t248753, NM(3), SITE(163598), t248754, uint32_t(1)); }); }); ({ const Value t248756[] = {Value(function(w18542, "", 1, {}, 2))}; invoke(t248755, NM(41), SITE(163599), t248756, uint32_t(1)); }); })}; invoke(t248751, NM(1053), SITE(163600), t248752, uint32_t(1)); }); });
if (truthy(v_95673)) {
(void)({ const Value t248760 = ({ const Value t248759 = ({ Arr* t248757 = array(2); spread(t248757, ({ const Value t248758[] = {element(m3_95681, v_95673)}; call(G.codes_4108, undefined, t248758, uint32_t(1)); })); t248757->push(G.chosen_5104); Value{t248757}; }); invoke(t248759, NM(42), SITE(163601), nullptr, uint32_t(0)); }); put(m3_95681, v_95673, t248760); t248760; });
}
(void)({ const Value t248761[] = {made(SHAPE(2563), {m3_95681})}; call(G.padPut_5115, undefined, t248761, uint32_t(1)); });
}
}
if (equal(g_95674, TX(82))) {
{
if (equal(k_95675, TX(16577))) {
(void)({ const Value t248762[] = {made(SHAPE(2563), {({ Obj* t248763 = object(2); copyInto(t248763, get(G.pad_5152, NM(41), SITE(163602))); copyInto(t248763, (truthy(num(v_95673)) ? G.STICKS_4111 : made(SHAPE(2564), {get(G.STD_4110, NM(1751), SITE(163603)), get(G.STD_4110, NM(510), SITE(163604)), get(G.STD_4110, NM(522), SITE(163605))}))); Value{t248763}; })})}; call(G.padPut_5115, undefined, t248762, uint32_t(1)); });
} else {
(void)({ const Value t248764[] = {({ Obj* t248765 = object(1); { const Name k_ = nameOf(k_95675); t248765->put(k_, (equal(k_95675, TX(2531)) ? v_95673 : Value(num(v_95673)))); } Value{t248765}; })}; call(G.padPut_5115, undefined, t248764, uint32_t(1)); });
}
}
}
if (equal(p_95672, TX(16578))) {
return ({ const Value t248769 = f5406(v_95673, Value(true)); truthy(t248769) ? t248769 : Value(({ const double t248768 = 0.0; set(({ const Value t248766 = G.shEl_5091; ({ const Value t248767[] = {TX(4441)}; invoke(t248766, NM(2232), SITE(163606), t248767, uint32_t(1)); }); }), NM(2233), Value(t248768), SITE(163607)); t248768; })); });
}
if (equal(p_95672, TX(16579))) {
{
if (truthy(({ const Value t248770 = G.shown2_5093; ({ const Value t248771[] = {v_95673}; invoke(t248770, NM(10), SITE(163608), t248771, uint32_t(1)); }); }))) { (void)({ const Value t248772 = G.shown2_5093; ({ const Value t248773[] = {v_95673}; invoke(t248772, NM(471), SITE(163609), t248773, uint32_t(1)); }); });
 } else { (void)({ const Value t248774 = G.shown2_5093; ({ const Value t248775[] = {v_95673}; invoke(t248774, NM(432), SITE(163610), t248775, uint32_t(1)); }); });
 }
Value n3_95685 = ({ const Value t248776 = G.shEl_5091; ({ const Value t248777[] = {glue({TX(16580), v_95673, TX(13449)})}; invoke(t248776, NM(2232), SITE(163611), t248777, uint32_t(1)); }); });
(void)({ const bool t248780 = !truthy(({ const Value t248778 = G.shown2_5093; ({ const Value t248779[] = {v_95673}; invoke(t248778, NM(10), SITE(163612), t248779, uint32_t(1)); }); })); set(n3_95685, NM(919), Value(t248780), SITE(163613)); t248780; });
(void)({ const Value t248781 = b_95671; ({ const Value t248782[] = {TX(16581), ({ const Value t248783 = G.shown2_5093; ({ const Value t248784[] = {v_95673}; invoke(t248783, NM(10), SITE(163614), t248784, uint32_t(1)); }); })}; invoke(t248781, NM(2217), SITE(163615), t248782, uint32_t(2)); }); });
return undefined;
}
}
if (equal(p_95672, TX(4449))) {
{
(void)f5408(num(v_95673));
return f5406((truthy(num(v_95673)) ? TX(4432) : TX(4437)), Value(true));
}
}
if (equal(g_95674, TX(45))) {
{
(void)({ Value t248786 = get(G.S36_4966, NM(2193), SITE(163616)); ({ const double t248785 = num(v_95673); put(t248786, k_95675, Value(t248785)); t248785; }); });
(void)({ const Value t248787 = G.store4_3934; ({ const Value t248788[] = {TX(45), get(G.S36_4966, NM(2193), SITE(163617))}; invoke(t248787, NM(150), SITE(163618), t248788, uint32_t(2)); }); });
(void)({ const Value t248789 = G.pa_4948; ({ const Value t248790[] = {get(G.S36_4966, NM(2193), SITE(163619))}; invoke(t248789, NM(2231), SITE(163620), t248790, uint32_t(1)); }); });
(void)f5373();
if (!equal(k_95675, TX(4307))) {
(void)({ const Value t248791[] = {Value(function(w18544, "", 0, {}, 2)), Value(250.0)}; call(global(NM(999), SITE(163621)), undefined, t248791, uint32_t(2)); });
}
}
}
if ((equal(p_95672, TX(16582)) && !truthy(({ const Value t248792 = get(b_95671, NM(43), SITE(163622)); ({ const Value t248793[] = {TX(2241)}; invoke(t248792, NM(2207), SITE(163623), t248793, uint32_t(1)); }); })))) {
{
(void)f5371();
(void)({ const Value t248794 = G.drivers_3935; ({ const Value t248795[] = {Value(num(v_95673))}; invoke(t248794, NM(568), SITE(163624), t248795, uint32_t(1)); }); });
return ({ const Value t248796 = global(NM(2296), SITE(163625)); invoke(t248796, NM(3774), SITE(163626), nullptr, uint32_t(0)); });
}
}
if (equal(p_95672, TX(16583))) {
{
(void)f5371();
(void)({ const Value t248797 = G.drivers_3935; ({ const Value t248798[] = {TX(26)}; invoke(t248797, NM(432), SITE(163627), t248798, uint32_t(1)); }); });
return ({ const Value t248799 = global(NM(2296), SITE(163628)); invoke(t248799, NM(3774), SITE(163629), nullptr, uint32_t(0)); });
}
}
if (equal(p_95672, TX(16584))) {
{
if (!truthy(G.sureD_5123)) {
(void)(G.sureD_5123 = ({ const Value t248800[] = {Value(function(w18545, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(999), SITE(163630)), undefined, t248800, uint32_t(2)); }));
} else {
{
(void)({ const Value t248801[] = {G.sureD_5123}; call(global(NM(1219), SITE(163631)), undefined, t248801, uint32_t(1)); });
(void)(G.sureD_5123 = Value(0.0));
(void)({ Value t248803 = G.S36_4966; ({ const Value t248802 = ({ 0.0; undefined; }); set(t248803, NM(2177), t248802, SITE(163632)); t248802; }); });
(void)({ const Value t248804 = G.drivers_3935; ({ const Value t248805[] = {get(get(G.drivers_3935, NM(907), SITE(163633)), NM(1), SITE(163634))}; invoke(t248804, NM(2240), SITE(163635), t248805, uint32_t(1)); }); });
return ({ const Value t248806 = global(NM(2296), SITE(163636)); invoke(t248806, NM(3774), SITE(163637), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_95672, TX(2245))) {
{
(void)({ const Value t248807[] = {glue({TX(16585), get(get(G.drivers_3935, NM(907), SITE(163639)), NM(18), SITE(163640)), TX(13614)}), ({ const Value t248808 = G.drivers_3935; invoke(t248808, NM(3105), SITE(163641), nullptr, uint32_t(0)); })}; call(global(NM(3787), SITE(163638)), undefined, t248807, uint32_t(2)); });
}
}
if (equal(p_95672, TX(16586))) {
{
(void)({ const Value t248809[] = {Value(function(w18546, "", 1, {b_95671}, 2))}; call(global(NM(3788), SITE(163642)), undefined, t248809, uint32_t(1)); });
return undefined;
}
}
if (equal(p_95672, TX(16388))) {
{
(void)({ Value t248811 = G.S36_4966; ({ const double t248810 = num(v_95673); set(t248811, NM(2197), Value(t248810), SITE(163643)); t248810; }); });
(void)({ const Value t248812 = G.store4_3934; ({ const Value t248813[] = {TX(16388), get(G.S36_4966, NM(2197), SITE(163644))}; invoke(t248812, NM(150), SITE(163645), t248813, uint32_t(2)); }); });
if (!truthy(get(G.S36_4966, NM(2197), SITE(163646)))) {
(void)f5377(Value(true));
}
(void)f5373();
}
}
if (equal(p_95672, TX(4433))) {
(void)f5403(Value(num(v_95673)), undefined);
}
if (equal(g_95674, TX(16587))) {
(void)f5402(k_95675, Value(num(v_95673)));
}
if (truthy(({ const Value t248819 = ({ const Value t248818 = ({ const Value t248817 = ({ const Value t248816 = get(G.S36_4966, NM(2158), SITE(163647)); !truthy(t248816) ? t248816 : ({ const Value t248814 = listed({TX(2270), TX(2622), TX(16232), TX(3079), TX(4415), TX(16588)}); ({ const Value t248815[] = {p_95672}; invoke(t248814, NM(241), SITE(163648), t248815, uint32_t(1)); }); }); }); !truthy(t248817) ? t248817 : Value(!equal(v_95673, TX(4338))); }); !truthy(t248818) ? t248818 : Value(!equal(v_95673, TX(16227))); }); !truthy(t248819) ? t248819 : Value(!equal(v_95673, TX(4440))); }))) {
return undefined;
}
if (equal(p_95672, TX(2270))) {
{
(void)({ Value t248821 = G.S36_4966; ({ const double t248820 = num(v_95673); set(t248821, NM(1300), Value(t248820), SITE(163649)); t248820; }); });
(void)({ const Value t248822 = G.store4_3934; ({ const Value t248823[] = {TX(2270), get(G.S36_4966, NM(1300), SITE(163650))}; invoke(t248822, NM(150), SITE(163651), t248823, uint32_t(2)); }); });
(void)f5365(undefined);
if (equal(get(G.S36_4966, NM(288), SITE(163652)), TX(178))) {
(void)({ const Value t248824 = G.garage2_5133; ({ const Value t248825[] = {call(G.mineNow_4978, undefined, nullptr, uint32_t(0))}; invoke(t248824, NM(425), SITE(163653), t248825, uint32_t(1)); }); });
}
}
}
if (equal(p_95672, TX(2622))) {
{
(void)({ const Value t248826 = v_95673; set(G.S36_4966, NM(1682), t248826, SITE(163654)); t248826; });
(void)({ const Value t248827 = G.store4_3934; ({ const Value t248828[] = {TX(2622), v_95673}; invoke(t248827, NM(150), SITE(163655), t248828, uint32_t(2)); }); });
(void)f5382();
}
}
if (equal(p_95672, TX(16232))) {
{
(void)({ Value t248830 = G.S36_4966; ({ const double t248829 = num(v_95673); set(t248830, NM(2205), Value(t248829), SITE(163656)); t248829; }); });
(void)({ const Value t248831 = G.store4_3934; ({ const Value t248832[] = {TX(16232), Value(num(v_95673))}; invoke(t248831, NM(150), SITE(163657), t248832, uint32_t(2)); }); });
(void)f5382();
}
}
if (equal(p_95672, TX(3079))) {
{
(void)({ Value t248834 = G.S36_4966; ({ const double t248833 = num(v_95673); set(t248834, NM(1664), Value(t248833), SITE(163658)); t248833; }); });
(void)({ const Value t248835 = G.store4_3934; ({ const Value t248836[] = {TX(3079), Value(num(v_95673))}; invoke(t248835, NM(150), SITE(163659), t248836, uint32_t(2)); }); });
(void)f5373();
(void)({ Value t248838 = G.strip3_4958; ({ const Value t248837 = get(G.S36_4966, NM(1664), SITE(163660)); set(t248838, NM(1664), t248837, SITE(163661)); t248837; }); });
}
}
if (equal(p_95672, TX(975))) {
{
(void)({ Value t248840 = G.S36_4966; ({ const double t248839 = num(v_95673); set(t248840, NM(692), Value(t248839), SITE(163662)); t248839; }); });
(void)({ const Value t248841 = G.store4_3934; ({ const Value t248842[] = {TX(975), get(G.S36_4966, NM(692), SITE(163663))}; invoke(t248841, NM(150), SITE(163664), t248842, uint32_t(2)); }); });
(void)f5373();
}
}
if (equal(g_95674, TX(13687))) {
{
(void)({ const Value t248843 = G.tour_5129; ({ const Value t248844[] = {k_95675, Value(num(v_95673))}; invoke(t248843, NM(421), SITE(163665), t248844, uint32_t(2)); }); });
(void)({ const Value t248845 = G.tour_5129; invoke(t248845, NM(425), SITE(163666), nullptr, uint32_t(0)); });
}
}
if ((equal(p_95672, TX(16339)) && !truthy(get(G.S36_4966, NM(2158), SITE(163667))))) {
{
Value n3_95687 = ({ const Value t248846 = G.tour_5129; ({ const Value t248847[] = {v_95673}; invoke(t248846, NM(3789), SITE(163668), t248847, uint32_t(1)); }); });
if (truthy(n3_95687)) {
{
(void)({ const Value t248848 = G.tour_5129; invoke(t248848, NM(425), SITE(163669), nullptr, uint32_t(0)); });
if (equal(get(G.S36_4966, NM(988), SITE(163670)), TX(2607))) {
{
(void)({ const Value t248849 = G.host3_4947; ({ const Value t248850[] = {TX(4415)}; invoke(t248849, NM(2174), SITE(163671), t248850, uint32_t(1)); }); });
(void)({ const Value t248851[] = {add(n3_95687, TX(16589)), TX(26), Value(4000.0)}; call(G.say3_6156, undefined, t248851, uint32_t(3)); });
}
}
(void)f5406(G.sheet8_5089, undefined);
if (!equal(get(G.S36_4966, NM(288), SITE(163672)), TX(2607))) {
(void)f5414(TX(2607));
}
return undefined;
}
}
}
}
if (equal(p_95672, TX(16590))) {
{
(void)({ const Value t248852 = G.tour_5129; invoke(t248852, NM(1313), SITE(163673), nullptr, uint32_t(0)); });
(void)({ const Value t248853 = G.tour_5129; invoke(t248853, NM(425), SITE(163674), nullptr, uint32_t(0)); });
}
}
if (equal(g_95674, TX(2934))) {
{
(void)({ Value t248855 = get(G.S36_4966, NM(1003), SITE(163675)); ({ const double t248854 = num(v_95673); put(t248855, k_95675, Value(t248854)); t248854; }); });
(void)({ const Value t248856 = G.store4_3934; ({ const Value t248857[] = {TX(2934), get(G.S36_4966, NM(1003), SITE(163676))}; invoke(t248856, NM(150), SITE(163677), t248857, uint32_t(2)); }); });
if (equal(k_95675, TX(16591))) {
(void)({ const Value t248858 = G.report_12; ({ const Value t248859[] = {Value(num(v_95673))}; invoke(t248858, NM(335), SITE(163678), t248859, uint32_t(1)); }); });
}
(void)f5405();
if (equal(get(G.S36_4966, NM(288), SITE(163679)), TX(178))) {
(void)({ const Value t248860 = G.garage2_5133; ({ const Value t248861[] = {call(G.mineNow_4978, undefined, nullptr, uint32_t(0))}; invoke(t248860, NM(425), SITE(163680), t248861, uint32_t(1)); }); });
}
}
}
if (equal(g_95674, TX(16592))) {
{
(void)({ Value t248863 = get(G.S36_4966, NM(2222), SITE(163681)); ({ const double t248862 = num(v_95673); put(t248863, k_95675, Value(t248862)); t248862; }); });
(void)({ const Value t248864 = G.store4_3934; ({ const Value t248865[] = {TX(16592), get(G.S36_4966, NM(2222), SITE(163682))}; invoke(t248864, NM(150), SITE(163683), t248865, uint32_t(2)); }); });
(void)f5405();
if (equal(k_95675, TX(16593))) {
{
(void)({ const Value t248866 = TX(26); set(G.tilt_5087, NM(494), t248866, SITE(163684)); t248866; });
(void)call(G.tiltNow_5088, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_95672, TX(16594))) {
{
Value l_95688 = ({ Arr* t248867 = array(1); spread(t248867, ({ const Value t248868 = get(get(G.S36_4966, NM(1003), SITE(163685)), NM(77), SITE(163686)); truthy(t248868) ? t248868 : G.SIDE_STD_148; })); Value{t248867}; });
if (!truthy(v_95673)) {
(void)(l_95688 = null);
} else {
if (truthy(({ const Value t248869 = l_95688; ({ const Value t248870[] = {v_95673}; invoke(t248869, NM(241), SITE(163687), t248870, uint32_t(1)); }); }))) {
(void)(l_95688 = ({ const Value t248871 = l_95688; ({ const Value t248872[] = {Value(function(w18547, "", 1, {v_95673}, 2))}; invoke(t248871, NM(4), SITE(163688), t248872, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t248873 = l_95688; ({ const Value t248874[] = {v_95673}; invoke(t248873, NM(5), SITE(163689), t248874, uint32_t(1)); }); });
if (less(lengthOf(l_95688, SITE(163690)), Value(8.0), 1)) {
(void)({ const Value t248875 = l_95688; invoke(t248875, NM(200), SITE(163691), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t248877 = get(G.S36_4966, NM(1003), SITE(163692)); ({ const Value t248876 = l_95688; set(t248877, NM(77), t248876, SITE(163693)); t248876; }); });
(void)({ const Value t248878 = G.store4_3934; ({ const Value t248879[] = {TX(2934), get(G.S36_4966, NM(1003), SITE(163694))}; invoke(t248878, NM(150), SITE(163695), t248879, uint32_t(2)); }); });
(void)f5405();
}
}
if (equal(p_95672, TX(4415))) {
(void)({ const Value t248880 = G.RESET_5120; const Value t248881 = element(t248880, v_95673); call(t248881, t248880, nullptr, uint32_t(0)); });
}
if (equal(p_95672, TX(16588))) {
{
if (!truthy(G.sure2_5122)) {
{
(void)(G.sure2_5122 = ({ const Value t248882[] = {Value(function(w18548, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(999), SITE(163696)), undefined, t248882, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t248883[] = {G.sure2_5122}; call(global(NM(1219), SITE(163697)), undefined, t248883, uint32_t(1)); });
(void)(G.sure2_5122 = Value(0.0));
(void)({ const double t248884 = 1.0; set(G.S36_4966, NM(395), Value(t248884), SITE(163698)); t248884; });
for (Walk t248885(({ const Value t248886 = global(NM(2), SITE(163699)); ({ const Value t248887[] = {G.RESET_5120}; invoke(t248886, NM(1114), SITE(163700), t248887, uint32_t(1)); }); })); t248885.next();) { Value f3_95690 = t248885.now();
(void)call(f3_95690, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f5406(G.sheet8_5089, Value(true));
(void)f5411();
return undefined;
}
// controls 157787
Value w18582(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2566), {get(get(G.S36_4966, NM(2222), SITE(163777)), NM(37), SITE(163778)), get(get(G.S36_4966, NM(2222), SITE(163779)), NM(173), SITE(163780)), ({ const Value t248972 = get(G.S36_4966, NM(2229), SITE(163781)); truthy(t248972) ? t248972 : Value(Jmax(1.0, num(get(get(G.S36_4966, NM(2184), SITE(163782)), NM(204), SITE(163783))))); }), (truthy(get(G.pad_5152, NM(171), SITE(163798))) ? made(SHAPE(2567), {({ const Value t248973 = G.pad_5152; ({ const Value t248974[] = {get(get(G.pad_5152, NM(41), SITE(163784)), NM(1803), SITE(163785))}; invoke(t248973, NM(18), SITE(163786), t248974, uint32_t(1)); }); }), ({ const Value t248975 = G.pad_5152; ({ const Value t248976[] = {get(get(G.pad_5152, NM(41), SITE(163787)), NM(510), SITE(163788))}; invoke(t248975, NM(18), SITE(163789), t248976, uint32_t(1)); }); }), ({ const Value t248977 = G.pad_5152; ({ const Value t248978[] = {get(get(G.pad_5152, NM(41), SITE(163790)), NM(1751), SITE(163791))}; invoke(t248977, NM(18), SITE(163792), t248978, uint32_t(1)); }); }), ({ const Value t248979 = G.pad_5152; ({ const Value t248980[] = {get(get(G.pad_5152, NM(41), SITE(163793)), NM(603), SITE(163794))}; invoke(t248979, NM(18), SITE(163795), t248980, uint32_t(1)); }); })}) : (truthy(get(({ const Value t248981[] = {TX(16554)}; call(global(NM(3741), SITE(163796)), undefined, t248981, uint32_t(1)); }), NM(2223), SITE(163797))) ? made(SHAPE(2567), {TX(16537), TX(7118), TX(2409), TX(6215)}) : null))});
}
// covered 157792
Value w18589(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet8_5089));
}
// function 157929
Value w18623(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249151 = G.tour_5129; ({ const Value t249152[] = {Value((-1.0))}; invoke(t249151, NM(2606), SITE(163914), t249152, uint32_t(1)); }); });
}
// send 158682
Value w18690(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5181, SITE(164155)))) {
{
(void)({ const Value t249380[] = {G.buf_5181, G.move2_5182}; call(global(NM(2300), SITE(164156)), undefined, t249380, uint32_t(2)); });
(void)(G.buf_5181 = Value(array()));
(void)(G.move2_5182 = Value(array()));
}
}
return undefined;
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f25, "townfolk.js:28 one"},
{(const void*)w59, "shadows.js:18 function"},
{(const void*)f71, "leafwork.js:16 make2"},
{(const void*)f128, "form.js:11 line"},
{(const void*)w160, "germanyview.js:107 function"},
{(const void*)f244, "germanyland.js:138 r"}, {(const void*)w244, "germanyland.js:138 r"},
{(const void*)f254, "road.js:63 down5"},
{(const void*)f316, "road.js:26 journey"},
{(const void*)w496, "figure.js:187 function"},
{(const void*)w535, "figure.js:196 skis"},
{(const void*)w562, "figure.js:198 trumpet"},
{(const void*)w564, "figure.js:198 harp"},
{(const void*)w657, "wildkin.js:65 function"},
{(const void*)f662, "wildkin.js:99 part"},
{(const void*)w841, "stationlocal.js:60 function"},
{(const void*)g856, "stationlocal.js:69 function"}, {(const void*)w856, "stationlocal.js:69 function"},
{(const void*)w970, "stationlocal.js:137 function"},
{(const void*)g983, "stationlocal.js:147 function"}, {(const void*)w983, "stationlocal.js:147 function"},
{(const void*)w1038, "stationwild.js:19 function"},
{(const void*)w1208, "stationrest.js:59 function"},
{(const void*)w1322, "stationmoon.js:16 function"},
{(const void*)g1377, "stationmoon.js:34 function"}, {(const void*)w1377, "stationmoon.js:34 function"},
{(const void*)f1397, "stationway.js:30 side7"},
{(const void*)f1596, "carart.js:1411 ring5"},
{(const void*)w1695, "roadpaint.js:48 function"},
{(const void*)w1715, "roadpaint.js:66 function"},
{(const void*)g1768, "cloudpaint.js:49 billow"}, {(const void*)w1768, "cloudpaint.js:49 billow"},
{(const void*)f1818, "weather.js:182 sunAt"},
{(const void*)f1891, "roadview.js:306 glowOver"},
{(const void*)f1921, "roadview.js:349 dim6"},
{(const void*)w1949, "roadview.js:405 function"},
{(const void*)f2007, "roadview.js:503 top2"}, {(const void*)w2007, "roadview.js:503 top2"},
{(const void*)w2135, "roadview.js:186 function"},
{(const void*)f2175, "roadview.js:524 low9"},
{(const void*)w2177, "roadview.js:524 function"},
{(const void*)f2245, "alpsland.js:70 P14"},
{(const void*)f2251, "tow.js:14 dim6"}, {(const void*)w2251, "tow.js:14 dim6"},
{(const void*)w2359, "nevadaland.js:127 function"},
{(const void*)f2446, "africahouses.js:16 q2"},
{(const void*)f2502, "africaview.js:130 P14"},
{(const void*)w2632, "asiaplaces.js:33 function"},
{(const void*)w2638, "asiaplaces.js:51 function"},
{(const void*)f2725, "africaplaces.js:108 clayhouse"}, {(const void*)w2725, "africaplaces.js:108 clayhouse"},
{(const void*)w2752, "floridaview.js:92 function"},
{(const void*)f2780, "floridaview.js:320 r"},
{(const void*)w2793, "floridaview.js:343 function"},
{(const void*)w2964, "mooncity.js:112 function"},
{(const void*)f3062, "mooncity.js:231 edge4"},
{(const void*)f3165, "moonrest.js:19 frame5"},
{(const void*)f3248, "japankit.js:167 woods3"},
{(const void*)w3295, "japantokyo.js:100 function"},
{(const void*)w3357, "japantokyo.js:194 function"},
{(const void*)w3411, "japansights.js:21 function"},
{(const void*)f3531, "mend.js:10 mend"},
{(const void*)w3594, "form3.js:83 function"},
{(const void*)w3817, "skin.js:11 function"},
{(const void*)w3857, "skin.js:37 function"},
{(const void*)w3868, "solid.js:10 function"},
{(const void*)w3873, "solid.js:11 function"},
{(const void*)w3922, "solid.js:57 function"},
{(const void*)w3925, "solid.js:59 function"},
{(const void*)w4057, "traffic.js:156 function"},
{(const void*)f4078, "traffic.js:519 stripes22"},
{(const void*)f4169, "scene.js:231 y"},
{(const void*)w4199, "order.js:12 function"},
{(const void*)f4248, "builder.js:27 did"}, {(const void*)w4248, "builder.js:27 did"},
{(const void*)w4372, "career.js:71 function"},
{(const void*)w4399, "career.js:270 function"},
{(const void*)w4428, "career.js:366 function"},
{(const void*)w4461, "career.js:494 function"},
{(const void*)w4759, "shopollie.js:69 function"},
{(const void*)w4850, "shopdrive.js:48 function"},
{(const void*)f4870, "shophome.js:53 hang"},
{(const void*)w4933, "shopshed.js:17 function"},
{(const void*)w4979, "shopshed.js:165 function"},
{(const void*)w4996, "shopshed.js:193 fx"},
{(const void*)w5004, "shopshed.js:199 at"},
{(const void*)w5048, "shopshed.js:251 at"},
{(const void*)f5070, "shopshed.js:268 x"},
{(const void*)w5102, "shopshed.js:296 function"},
{(const void*)f5114, "shoppaint.js:25 paint3"},
{(const void*)w5178, "shopacts.js:67 function"},
{(const void*)w5601, "draw.js:78 evened"},
{(const void*)w5602, "draw.js:78 function"},
{(const void*)w5907, "dials.js:72 screw"},
{(const void*)w5948, "dials.js:156 back"},
{(const void*)w6061, "dials.js:375 live"},
{(const void*)w6083, "dials.js:398 pos"},
{(const void*)w6118, "dials.js:481 lights"},
{(const void*)w6121, "townfolk.js:13 glowOf"},
{(const void*)w6149, "many.js:27 townAt"},
{(const void*)w6158, "germanykit.js:41 run"},
{(const void*)w6166, "form.js:18 solid"},
{(const void*)w6237, "germanyview.js:52 whiteship"},
{(const void*)f6307, "germanydom.js:6 mat5"}, {(const void*)w6307, "germanydom.js:6 mat5"},
{(const void*)w6382, "alpsview.js:41 function"},
{(const void*)w6523, "germanysights.js:104 needle"},
{(const void*)w6546, "germanysights.js:149 function"},
{(const void*)w6684, "germanylittles.js:38 cyclists"},
{(const void*)w6685, "germanylittles.js:41 pickers"},
{(const void*)w6775, "roadcars.js:5 P2"},
{(const void*)w6792, "roadcars.js:70 isCar"},
{(const void*)w6831, "roadhorn.js:69 function"},
{(const void*)w6833, "roadhorn.js:69 function"},
{(const void*)w6838, "roaddrivers.js:81 at"},
{(const void*)w6869, "roadfast.js:62 function"},
{(const void*)w6872, "roadfast.js:67 function"},
{(const void*)w6950, "roadroom.js:52 function"},
{(const void*)w7043, "figure.js:5 mix3"},
{(const void*)w7154, "figure.js:118 ride"},
{(const void*)w7157, "figure.js:121 pray"},
{(const void*)w7212, "wildkin.js:137 monkey"},
{(const void*)w7290, "roadyard.js:54 bodyOf2"},
{(const void*)f7294, "roadyard.js:64 at11"},
{(const void*)w7373, "roadstop.js:126 function"},
{(const void*)w7452, "stationwild.js:4 door"},
{(const void*)w7494, "stationplays.js:80 function"},
{(const void*)g7503, "stationplays.js:86 function"}, {(const void*)w7503, "stationplays.js:86 function"},
{(const void*)g7506, "stationplays.js:87 function"}, {(const void*)w7506, "stationplays.js:87 function"},
{(const void*)w7632, "stationlife.js:105 z"},
{(const void*)w7709, "stationlife.js:194 block"},
{(const void*)w7760, "stationlife.js:249 tripod"},
{(const void*)w7816, "stationlife.js:260 grill"},
{(const void*)f7862, "roadherd.js:47 cost"},
{(const void*)w7905, "paint.js:79 draw"},
{(const void*)w7988, "roaddust.js:6 clamp7"},
{(const void*)f8048, "roadage.js:90 near11"}, {(const void*)w8048, "roadage.js:90 near11"},
{(const void*)w8175, "skylight.js:7 place2"},
{(const void*)w8180, "clouds.js:85 function"},
{(const void*)w8212, "weather.js:49 put"},
{(const void*)w8226, "weather.js:100 step"},
{(const void*)w8252, "wild.js:29 state"},
{(const void*)w8271, "wild.js:70 tiles"},
{(const void*)w8327, "weatherview.js:5 frac2"},
{(const void*)w8346, "weatherview.js:67 fronts"},
{(const void*)w8366, "weatherview.js:105 pieces"},
{(const void*)w8452, "roadview.js:55 open"},
{(const void*)w8455, "roadview.js:76 row"},
{(const void*)w8597, "alpsvillage.js:30 runOf"},
{(const void*)w8621, "alpsvillage.js:82 outside2"},
{(const void*)w8701, "alpslittles.js:4 snowy3"},
{(const void*)w8703, "alpslittles.js:5 umbrella2"},
{(const void*)w8810, "nevadaview.js:32 paloverde"},
{(const void*)w8845, "nevadaview.js:173 ghosttown"},
{(const void*)w8911, "nevadaview.js:276 hitcher"},
{(const void*)w8918, "nevadaview.js:284 stall"},
{(const void*)w8965, "nevadaland.js:26 set4"},
{(const void*)w9179, "nevadasights.js:130 blimphall"},
{(const void*)f9402, "nevadacity.js:65 arc2"},
{(const void*)w9498, "africaplants.js:32 function"},
{(const void*)w9613, "africalittles.js:80 brassband"},
{(const void*)w9807, "africamarket.js:40 spices"},
{(const void*)w9825, "africamarket.js:78 function"},
{(const void*)w9931, "asiaview.js:285 function"},
{(const void*)w9967, "asiaview.js:338 glow"},
{(const void*)w9969, "asiaview.js:342 buffalojam"},
{(const void*)f9981, "asiaview.js:361 top2"},
{(const void*)w9987, "asiaview.js:407 function"},
{(const void*)w10103, "asiaplaces.js:243 palmlorry"},
{(const void*)w10105, "asiaplaces.js:245 scooterpark"},
{(const void*)w10120, "africaplaces.js:11 coco"},
{(const void*)w10135, "africaplaces.js:78 wins"},
{(const void*)w10322, "asiabazaar.js:21 grill"},
{(const void*)f10374, "asiabazaar.js:77 r"},
{(const void*)w10400, "asia.js:38 bank"},
{(const void*)w10412, "asia.js:81 species"},
{(const void*)w10458, "floridaview.js:31 seaoats"},
{(const void*)w10544, "floridaview.js:226 function"},
{(const void*)w10581, "floridaview.js:265 airboat"},
{(const void*)w10605, "floridaview.js:291 bikesrow"},
{(const void*)w10747, "floridaplaces.js:238 bigwheel"},
{(const void*)w10755, "floridaplaces.js:240 function"},
{(const void*)w10783, "floridaplaces.js:276 son"},
{(const void*)w10789, "floridaplaces.js:282 ghostwalk"},
{(const void*)f10823, "floridacity.js:42 r"},
{(const void*)w11149, "mooncity.js:196 open5"},
{(const void*)w11198, "moonlockview.js:35 sum2"},
{(const void*)w11201, "moonlockview.js:62 nextAir"},
{(const void*)f11231, "moonsights.js:15 shell5"},
{(const void*)w11251, "mooncars.js:4 add5"},
{(const void*)w11285, "moonrest.js:48 room4"},
{(const void*)f11315, "dreamview.js:109 H5"},
{(const void*)w11415, "japankit.js:56 shade7"},
{(const void*)w11457, "japankit.js:121 placeOf"},
{(const void*)w11518, "japantowns.js:12 function"},
{(const void*)w11568, "japanplaces.js:40 waterfall"},
{(const void*)w11644, "japanlittles.js:29 ring2"},
{(const void*)w11728, "japanlittles.js:120 squiddry"},
{(const void*)w11879, "stamps.js:49 function"},
{(const void*)w11949, "stop.js:8 tar4"},
{(const void*)w12172, "moon.js:146 molten"},
{(const void*)w12225, "moon.js:175 far"},
{(const void*)w12230, "moon.js:182 function"},
{(const void*)w12287, "form3.js:82 ccw"},
{(const void*)w12473, "scene.js:122 col"},
{(const void*)w12535, "scene.js:192 along"},
{(const void*)w12685, "traffic.js:84 nose"},
{(const void*)w12770, "traffic.js:257 first"},
{(const void*)w12859, "traffic.js:406 lamps"},
{(const void*)w12866, "traffic.js:419 lid"},
{(const void*)w12967, "traffic.js:597 nose"},
{(const void*)w12987, "traffic.js:626 moonrig"},
{(const void*)w13035, "traffic.js:673 function"},
{(const void*)w13094, "eight.js:489 bonnet"},
{(const void*)w13108, "eight.js:630 dash"},
{(const void*)w13339, "icons.js:229 bonnet"},
{(const void*)w13411, "cars3.js:199 dash"},
{(const void*)w13500, "groupc.js:123 dash"},
{(const void*)w13562, "hoods.js:84 draw"},
{(const void*)w13656, "herd.js:17 function"},
{(const void*)w13725, "yard.js:15 spotOf"},
{(const void*)w13782, "fall.js:38 draw"},
{(const void*)w13847, "view.js:112 lamps_"},
{(const void*)w13887, "clocks.js:61 on"},
{(const void*)w13888, "clocks.js:62 on"},
{(const void*)w13924, "clocks.js:215 function"},
{(const void*)w13931, "clocks.js:226 units"},
{(const void*)w13958, "clocks.js:287 function"},
{(const void*)w14052, "eight.js:19 also"},
{(const void*)w14057, "eight.js:57 door"},
{(const void*)w14263, "shopthings.js:36 glow"},
{(const void*)w14402, "heat.js:17 draw"},
{(const void*)w14592, "crash.js:15 on"},
{(const void*)w14627, "crash.js:122 function"},
{(const void*)w14629, "crash.js:126 function"},
{(const void*)w14697, "order.js:4 function"},
{(const void*)w14711, "profile.js:5 keys2"},
{(const void*)w14736, "garage.js:20 constructor"},
{(const void*)w14812, "crowd.js:104 stalled"},
{(const void*)w14865, "crowd.js:251 hush"},
{(const void*)w14947, "surroundlife.js:55 function"},
{(const void*)w14987, "surroundlife.js:97 function"},
{(const void*)w15024, "surroundlife.js:136 function"},
{(const void*)w15033, "surroundlife.js:146 function"},
{(const void*)w15078, "surroundlife.js:194 function"},
{(const void*)w15088, "surroundlife.js:200 function"},
{(const void*)w15124, "surroundlife.js:212 function"},
{(const void*)w15134, "surround.js:42 function"},
{(const void*)w15228, "surround.js:140 function"},
{(const void*)w15418, "station.js:153 function"},
{(const void*)w15450, "station.js:216 breeze"},
{(const void*)f15457, "station.js:226 filter"},
{(const void*)w15476, "radio.js:34 function"},
{(const void*)w15505, "announcer.js:39 function"},
{(const void*)w15572, "stage.js:72 says"},
{(const void*)w15622, "venue.js:7 function"},
{(const void*)w15661, "roaddock.js:21 function"},
{(const void*)w15665, "echo.js:5 fades"},
{(const void*)w15672, "roadaid.js:40 constructor"},
{(const void*)w15762, "tour.js:181 function"},
{(const void*)w15816, "rumble.js:33 function"},
{(const void*)w15954, "career.js:423 function"},
{(const void*)w16060, "career.js:517 buy"},
{(const void*)w16132, "career.js:594 fits"},
{(const void*)w16233, "career.js:912 function"},
{(const void*)w16236, "career.js:913 function"},
{(const void*)w16275, "career.js:929 function"},
{(const void*)w16302, "career.js:947 function"},
{(const void*)w16340, "careerrun.js:35 function"},
{(const void*)w16483, "shopmarta.js:41 function"},
{(const void*)w16490, "shopmarta.js:50 drawing"},
{(const void*)w16527, "shopollie.js:1 fits"},
{(const void*)w16639, "shopollie.js:120 key4"},
{(const void*)w16733, "shophome.js:1 still"},
{(const void*)w16738, "shopdrive.js:1 HIGH"},
{(const void*)w16838, "shophome.js:85 function"},
{(const void*)w16863, "shophome.js:97 function"},
{(const void*)w16869, "shophome.js:100 function"},
{(const void*)w16883, "shophome.js:130 at"},
{(const void*)w16966, "shopshed.js:57 function"},
{(const void*)w17032, "shopshed.js:150 lying4"},
{(const void*)w17119, "shoplife.js:23 function"},
{(const void*)w17246, "shopvoice.js:51 has"},
{(const void*)w17293, "shopsound.js:46 function"},
{(const void*)w17515, "shopbig.js:7 lid5"},
{(const void*)w17538, "shopbig.js:63 title"},
{(const void*)w17698, "firstevening.js:60 frame"},
{(const void*)w17704, "firstevening.js:75 turning"},
{(const void*)w17712, "firstevening.js:92 prepare"},
{(const void*)f17719, "firstevening.js:110 at11"},
{(const void*)f17733, "firstevening.js:143 hand5"},
{(const void*)w17741, "firstevening.js:159 lay"},
{(const void*)w17838, "tin.js:103 stacks"},
{(const void*)w17896, "weekcard.js:24 function"},
{(const void*)w18119, "weekcard.js:207 at11"},
{(const void*)w18125, "careerview.js:11 near10"},
{(const void*)w18204, "careerview.js:154 function"},
{(const void*)w18465, "main.js:296 function"},
{(const void*)w18538, "main.js:351 function"},
{(const void*)w18582, "main.js:407 controls"},
{(const void*)w18589, "main.js:407 covered"},
{(const void*)w18623, "main.js:429 function"},
{(const void*)w18690, "makerwork.js:3 send"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
