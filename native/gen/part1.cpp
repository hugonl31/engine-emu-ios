#include "game.hpp"
// lamp 11251
Value w162(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8496 = c.fn->held_()[0]; const Value css12_8494 = c.fn->held_()[1]; const Value c2_8493 = c.fn->held_()[2]; const Value X_8504 = c.fn->held_()[3]; const Value Y_8505 = c.fn->held_()[4]; const Value x_8500 = c.fn->held_()[5]; Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_8498 = num(c.fn->held_()[7]); const Value dir_8499 = c.fn->held_()[8]; const double y_8501 = num(c.fn->held_()[9]);  Value a2_8633 = c[0]; Value b_8634 = c[1]; Value t1510 = c[2]; if (t1510.undef()) t1510 = Value(1.5); Value r_8635 = t1510; Value t1511 = c[3]; if (t1511.undef()) t1511 = G.WARM4_459; Value q2_8636 = t1511; Value t1512 = c[4]; if (t1512.undef()) t1512 = Value(0.9); Value al_8637 = t1512; Value t1513 = c[5]; if (t1513.undef()) t1513 = Value(0.4); Value p_8638 = t1513; 
double v_8639 = (num(({ const Value t1514 = L3_8496; ({ const Value t1515[] = {p_8638, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1514, NM(131), SITE(1003), t1515, uint32_t(4)); }); })) * num(al_8637));
if ((v_8639 < 0.02)) {
return undefined;
}
(void)({ const Value t1517 = ({ const Value t1516[] = {q2_8636, Value(v_8639)}; call(css12_8494, undefined, t1516, uint32_t(2)); }); set(c2_8493, NM(27), t1517, SITE(1004)); t1517; });
(void)({ const Value t1518 = c2_8493; ({ const Value t1519[] = {Value(({ Value t1520 = f140(a2_8633, x_8500, ox_8510, m3_8498, dir_8499); (num(t1520) - (num(r_8635) / 2.0)); })), Value(({ double t1521 = f141(b_8634, y_8501, m3_8498); (t1521 - (num(r_8635) / 2.0)); })), r_8635, r_8635}; invoke(t1518, NM(46), SITE(1005), t1519, uint32_t(4)); }); });
return undefined;
}
// narrow 13402
Value f237(Value P15_9355, double a2_9356, double w_9357, double h4_9358, Value q2_9359, double i_9360, Value m3_9361) { 
double R4_9362 = Jmin((w_9357 * 0.85), 8.0);
(void)({ const Value t2954 = P15_9355; ({ const Value t2955[] = {Value(a2_9356), Value((-2.0)), Value(w_9357), Value((h4_9358 + 2.0)), q2_9359}; invoke(t2954, NM(112), SITE(1928), t2955, uint32_t(5)); }); });
double k_9364 = double(i32((num(f238(1.0, i_9360)) * 3.0)) | i32(0.0));
if ((k_9364 == 0.0)) {
(void)({ const Value t2956 = P15_9355; ({ const Value t2957[] = {Value(a2_9356), Value((h4_9358 - 0.1)), Value(w_9357), Value(0.1), Value(R4_9362), q2_9359, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2956, NM(282), SITE(1929), t2957, uint32_t(8)); }); });
} else {
if ((k_9364 == 1.0)) {
{
(void)({ const Value t2958 = P15_9355; ({ const Value t2959[] = {listed({listed({Value(a2_9356), Value(h4_9358)}), listed({Value(a2_9356), Value((h4_9358 + (R4_9362 * 0.3)))}), listed({Value((a2_9356 + (w_9357 * 0.16))), Value((h4_9358 + (R4_9362 * 0.3)))}), listed({Value((a2_9356 + (w_9357 * 0.16))), Value((h4_9358 + (R4_9362 * 0.66)))}), listed({Value((a2_9356 + (w_9357 * 0.34))), Value((h4_9358 + (R4_9362 * 0.66)))}), listed({Value((a2_9356 + (w_9357 * 0.34))), Value((h4_9358 + R4_9362))}), listed({Value((a2_9356 + (w_9357 * 0.66))), Value((h4_9358 + R4_9362))}), listed({Value((a2_9356 + (w_9357 * 0.66))), Value((h4_9358 + (R4_9362 * 0.66)))}), listed({Value((a2_9356 + (w_9357 * 0.84))), Value((h4_9358 + (R4_9362 * 0.66)))}), listed({Value((a2_9356 + (w_9357 * 0.84))), Value((h4_9358 + (R4_9362 * 0.3)))}), listed({Value((a2_9356 + w_9357)), Value((h4_9358 + (R4_9362 * 0.3)))}), listed({Value((a2_9356 + w_9357)), Value(h4_9358)})}), q2_9359}; invoke(t2958, NM(274), SITE(1930), t2959, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2960 = P15_9355; ({ const Value t2961[] = {listed({listed({Value((a2_9356 - 0.2)), Value((h4_9358 - 0.1))}), listed({Value((a2_9356 + (w_9357 * 0.12))), Value((h4_9358 + (R4_9362 * 0.9)))}), listed({Value((a2_9356 + (w_9357 * 0.88))), Value((h4_9358 + (R4_9362 * 0.9)))}), listed({Value(((a2_9356 + w_9357) + 0.2)), Value((h4_9358 - 0.1))})}), ({ const Value t2962 = P15_9355; ({ const Value t2963[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2962, NM(278), SITE(1931), t2963, uint32_t(1)); }); })}; invoke(t2960, NM(274), SITE(1932), t2961, uint32_t(2)); }); });
if (less(m3_9361, Value(1.2), 1)) {
{ double e_9369 = 0.0; double l_9370 = ((w_9357 > 9.5) ? 3.0 : 2.0);
for (; (e_9369 < l_9370); (e_9369 = (e_9369 + 1.0))) {
{
double u_9371 = ((a2_9356 + ((w_9357 * (e_9369 + 1.0)) / (l_9370 + 1.0))) - 0.85);
(void)({ const Value t2965 = P15_9355; ({ const Value t2966[] = {Value(u_9371), Value((h4_9358 + 1.0)), Value(1.7), Value(2.1), q2_9359}; invoke(t2965, NM(112), SITE(1933), t2966, uint32_t(5)); }); });
(void)({ const Value t2967 = P15_9355; ({ const Value t2968[] = {listed({listed({Value((u_9371 - 0.2)), Value((h4_9358 + 3.1))}), listed({Value((u_9371 + 0.2)), Value((h4_9358 + 3.7))}), listed({Value((u_9371 + 1.5)), Value((h4_9358 + 3.7))}), listed({Value((u_9371 + 1.9)), Value((h4_9358 + 3.1))})}), ({ const Value t2969 = P15_9355; ({ const Value t2970[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2969, NM(278), SITE(1934), t2970, uint32_t(1)); }); })}; invoke(t2967, NM(274), SITE(1935), t2968, uint32_t(2)); }); });
(void)({ const Value t2971 = P15_9355; ({ const Value t2972[] = {Value((u_9371 + 0.4)), Value((h4_9358 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_9360 * 5.0) + e_9369)), (less(m3_9361, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2971, NM(283), SITE(1936), t2972, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_9364 < 2.0) && less(m3_9361, Value(1.2), 1))) {
{
(void)({ const Value t2973 = P15_9355; ({ const Value t2974[] = {Value(((a2_9356 + (w_9357 / 2.0)) - 0.5)), Value((h4_9358 + (R4_9362 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_9360 * 5.0) + 9.0)), (less(m3_9361, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2973, NM(283), SITE(1937), t2974, uint32_t(10)); }); });
if ((w_9357 > 7.5)) {
(void)({ const Value t2975 = P15_9355; ({ const Value t2976[] = {Value(((a2_9356 + (w_9357 * 0.27)) - 0.4)), Value((h4_9358 + 0.55)), Value(2.0), Value(1.0), Value((w_9357 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_9360 * 5.0) + 11.0)), (less(m3_9361, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2975, NM(283), SITE(1938), t2976, uint32_t(10)); }); });
}
}
}
double fl_9365 = Jmax(3.0, Jround(((h4_9358 - 3.4) / 3.0))); double n3_9366 = Jmax(2.0, Jround((w_9357 / 2.6))); double up6_9367 = ((h4_9358 - 4.4) / (fl_9365 - 1.0));
(void)({ const Value t2977 = P15_9355; ({ const Value t2978[] = {Value((a2_9356 + (w_9357 * 0.14))), Value(4.5), Value(n3_9366), Value((fl_9365 - 1.0)), Value((((w_9357 * 0.74) / (n3_9366 - 0.28)) * 0.98)), Value(up6_9367), Value((((w_9357 * 0.74) / n3_9366) * 0.52)), Value(1.7), Value(((i_9360 * 7.0) + 3.0)), (less(m3_9361, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2977, NM(283), SITE(1939), t2978, uint32_t(10)); }); });
return undefined;
}
// r 14533
Value f251(double n3_9482, Value o_9451) { Globals& G = *now_; 
return ({ const Value t3332[] = {get(o_9451, NM(136), SITE(2158)), Value(n3_9482)}; call(G.hash_259, undefined, t3332, uint32_t(2)); });
}
// function 20887
Value w462(const Call& c) { (void)c;     Value R4_10649 = c[0]; 
return get(R4_10649, NM(301), SITE(3634));
}
// function 22477
Value w550(const Call& c) { (void)c;     Value p_11364 = c[0]; Value n3_11365 = c[1]; 
return add(p_11364, n3_11365);
}
// stonesIn 23200
Value f562(Value w_11462, Value a2_11463, Value b_11464) { 
Value l_11465 = Value(array());
if (!equal(get(get(w_11462, NM(79), SITE(4852)), NM(50), SITE(4853)), TX(79))) {
return l_11465;
}
{ double k_11466 = std::ceil((num(a2_11463) / 1000.0));
for (; less(Value((k_11466 * 1000.0)), b_11464, 0); (k_11466 = (k_11466 + 1.0))) {
{
double s2_11467 = (k_11466 * 1000.0);
if (truthy(({ const Value t7220 = get(({ Value t7215 = get(get(w_11462, NM(79), SITE(4854)), NM(418), SITE(4855)); element(t7215, get(({ const Value t7213 = w_11462; ({ const Value t7214[] = {Value(s2_11467)}; invoke(t7213, NM(117), SITE(4856), t7214, uint32_t(1)); }); }), NM(119), SITE(4857))); }), NM(129), SITE(4858)); truthy(t7220) ? t7220 : ({ const Value t7218 = ({ const Value t7216 = w_11462; ({ const Value t7217[] = {Value((s2_11467 - 110.0)), Value((s2_11467 + 110.0))}; invoke(t7216, NM(75), SITE(4859), t7217, uint32_t(2)); }); }); ({ const Value t7219[] = {Value(function(w563, "", 1, {Value(s2_11467)}, 2))}; invoke(t7218, NM(56), SITE(4860), t7219, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t7221 = l_11465; ({ const Value t7222[] = {made(SHAPE(92), {TX(410), Value(s2_11467), Value(Jmod(std::fabs(k_11466), 1000.0))})}; invoke(t7221, NM(2), SITE(4861), t7222, uint32_t(1)); }); });
}
} }
return l_11465;
}
// patch 26869
Value w584(const Call& c) { Globals& G = *now_; (void)c;     const Value t7724 = c[0]; needObject(t7724); Value Z6_11702 = get(t7724, NM(667), SITE(5266)); Value e_11703 = get(t7724, NM(246), SITE(5267)); Value f3_11704 = get(t7724, NM(201), SITE(5268)); Value dir_11705 = get(t7724, NM(144), SITE(5269)); Value hi_11706 = get(t7724, NM(668), SITE(5270)); Value reach7_11707 = get(t7724, NM(218), SITE(5271)); Value gap3_11708 = get(t7724, NM(329), SITE(5272)); Value edges2_11709 = get(t7724, NM(669), SITE(5273)); Value rough_11710 = get(t7724, NM(66), SITE(5274)); Value steps3_11711 = get(t7724, NM(670), SITE(5275)); Value warm16_11712 = get(t7724, NM(537), SITE(5276)); Value gain2_11713 = get(t7724, NM(671), SITE(5277)); 
double near13_11714 = Jmin(10.0, (num(Z6_11702) - 8.0)); Value key7_11715 = ({ const Value t7727 = ({ const Value t7725 = listed({Value((num(Z6_11702) * 2.0)), Value((num(e_11703) * 10.0)), Value((num(f3_11704) / 8.0)), dir_11705, Value((num(hi_11706) * 5.0)), reach7_11707, Value((num(gap3_11708) * 4.0)), Value((num(element(edges2_11709, 0.0)) * 2.0)), Value((num(element(edges2_11709, 1.0)) * 2.0)), Value((num(rough_11710) * 10.0)), steps3_11711, Value((num(warm16_11712) * 10.0)), Value((num(gain2_11713) * 5.0))}); ({ const Value t7726[] = {get(global(NM(14), SITE(5278)), NM(15), SITE(5279))}; invoke(t7725, NM(16), SITE(5280), t7726, uint32_t(1)); }); }); invoke(t7727, NM(17), SITE(5281), nullptr, uint32_t(0)); });
Value q2_11716 = ({ const Value t7728 = G.have_1063; ({ const Value t7729[] = {key7_11715}; invoke(t7728, NM(196), SITE(5282), t7729, uint32_t(1)); }); });
if (truthy(q2_11716)) {
{
(void)({ const Value t7730 = G.have_1063; ({ const Value t7731[] = {key7_11715}; invoke(t7730, NM(527), SITE(5283), t7731, uint32_t(1)); }); });
(void)({ const Value t7732 = G.have_1063; ({ const Value t7733[] = {key7_11715, q2_11716}; invoke(t7732, NM(199), SITE(5284), t7733, uint32_t(2)); }); });
return q2_11716;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_11718 = f585(G.FAR3_1061, e_11703, f3_11704, Z6_11702); double y12_11719 = f585((-near13_11714), e_11703, f3_11704, Z6_11702); double x12_11720 = ({ double t7734 = (num(reach7_11707) * num(f3_11704)); (t7734 / (num(Z6_11702) - 3.0)); }); Value cv_11721 = ({ const Value t7735 = global(NM(5), SITE(5285)); ({ const Value t7736[] = {TX(19)}; invoke(t7735, NM(41), SITE(5286), t7736, uint32_t(1)); }); });
(void)({ const double t7737 = G.NX_1059; set(cv_11721, NM(29), Value(t7737), SITE(5287)); t7737; });
(void)({ const double t7738 = G.NY_1060; set(cv_11721, NM(42), Value(t7738), SITE(5288)); t7738; });
Value x_11722 = ({ const Value t7739 = cv_11721; ({ const Value t7740[] = {TX(20)}; invoke(t7739, NM(43), SITE(5289), t7740, uint32_t(1)); }); }); Value im_11723 = ({ Value t7742; t7742 = ({ const Value t7743 = x_11722; const Value t7744 = get(t7743, NM(672), SITE(5290)); if (t7744.none()) goto L7741; ({ const Value t7745[] = {Value(G.NX_1059), Value(G.NY_1060)}; call(t7744, t7743, t7745, uint32_t(2)); }); }); L7741: t7742; });
if (!truthy(({ Value t7747; t7747 = ({ const Value t7748 = im_11723; if (t7748.none()) goto L7746; get(t7748, NM(673), SITE(5291)); }); L7746: t7747; }))) {
return null;
}
Value D10_11724 = get(im_11723, NM(673), SITE(5292)); Value tint4_11725 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_11729 = 0.0;
for (; ({ double t7750 = j_11729; (t7750 < G.NY_1060); }); (j_11729 = (j_11729 + 1.0))) {
{
double y_11730 = (y02_11718 + ({ double t7751 = ((y12_11719 - y02_11718) * j_11729); (t7751 / (G.NY_1060 - 1.0)); })); double z_11731 = (1.0 / ({ double t7752 = (1.0 / num(Z6_11702)); (t7752 + (y_11730 / (num(e_11703) * num(f3_11704)))); })); double u_11732 = (z_11731 - num(Z6_11702)); double side7_11733 = ({ Value t7755 = ({ const Value t7753[] = {Value((G.FAR3_1061 - u_11732)), Value(0.0), Value(6.0)}; call(G.ease_258, undefined, t7753, uint32_t(3)); }); (num(t7755) * num(({ const Value t7754[] = {Value((u_11732 + near13_11714)), Value(0.0), Value(2.5)}; call(G.ease_258, undefined, t7754, uint32_t(3)); }))); }); double off3_11734 = ({ double t7756 = (num(element(edges2_11709, 0.0)) - u_11732); Jmax(t7756, (u_11732 - num(element(edges2_11709, 1.0)))); }); double k_11735 = (side7_11733 * (1.0 - ({ double t7758 = (1.0 - num(rough_11710)); (t7758 * num(({ const Value t7757[] = {Value(off3_11734), Value((-0.3)), Value(0.8)}; call(G.ease_258, undefined, t7757, uint32_t(3)); }))); })));
{ double i_11736 = 0.0;
for (; ({ double t7760 = i_11736; (t7760 < G.NX_1059); }); (i_11736 = (i_11736 + 1.0))) {
{
double s2_11737 = ({ double t7761 = i_11736; (t7761 / (G.NX_1059 - 1.0)); }); double X_11738 = ((x12_11720 * s2_11737) * s2_11737); double a2_11739 = ((X_11738 * z_11731) / num(f3_11704)); double b_11740 = ((-u_11732) * num(dir_11705)); double E2_11741 = ({ double t7767 = ({ double t7763 = (num(gain2_11713) * k_11735); (t7763 * (1.0 - num(({ const Value t7762[] = {Value(s2_11737), Value(0.9), Value(1.0)}; call(G.ease_258, undefined, t7762, uint32_t(3)); })))); }); (t7767 * ({ double t7766 = ({ double t7764 = (1.0 - (0.3 * num(hi_11706))); (t7764 * f582(a2_11739, b_11740, (-0.66), gap3_11708)); }); (t7766 + ({ double t7765 = (0.8 * num(hi_11706)); (t7765 * f583(a2_11739, b_11740, (-0.66), gap3_11708)); })); })); }); double o_11742 = (({ double t7769 = ({ double t7768 = j_11729; (t7768 * G.NX_1059); }); (t7769 + i_11736); }) * 4.0);
{ double n3_11743 = 0.0;
for (; (n3_11743 < 3.0); (n3_11743 = (n3_11743 + 1.0))) {
{
double G17_11744 = (1.0 + (E2_11741 * Jpow(num(element(tint4_11725, n3_11743)), ((E2_11741 > 1.0) ? 1.0 : E2_11741))));
(void)({ double t7772 = (o_11742 + n3_11743); ({ const double t7771 = (truthy(steps3_11711) ? (255.0 * (Jpow(G17_11744, (1.0 / num(steps3_11711))) - 1.0)) : (255.0 * (1.0 - (1.0 / G17_11744)))); put(D10_11724, Value(t7772), Value(t7771)); t7771; }); });
}
} }
(void)({ const double t7773 = 255.0; put(D10_11724, Value((o_11742 + 3.0)), Value(t7773)); t7773; });
}
} }
}
} }
(void)({ const Value t7774 = x_11722; ({ const Value t7775[] = {im_11723, Value(0.0), Value(0.0)}; invoke(t7774, NM(674), SITE(5293), t7775, uint32_t(3)); }); });
Value wide4_11726 = ({ const Value t7776 = global(NM(5), SITE(5294)); ({ const Value t7777[] = {TX(19)}; invoke(t7776, NM(41), SITE(5295), t7777, uint32_t(1)); }); });
(void)({ const double t7778 = 320.0; set(wide4_11726, NM(29), Value(t7778), SITE(5296)); t7778; });
(void)({ const double t7779 = G.NY_1060; set(wide4_11726, NM(42), Value(t7779), SITE(5297)); t7779; });
Value w_11727 = ({ const Value t7780 = wide4_11726; ({ const Value t7781[] = {TX(20)}; invoke(t7780, NM(43), SITE(5298), t7781, uint32_t(1)); }); });
{ double i_11745 = 0.0;
for (; (i_11745 < 320.0); (i_11745 = (i_11745 + 1.0))) {
{
double s2_11746 = ({ double t7783 = std::sqrt(((i_11745 + 0.5) / 320.0)); (t7783 * (G.NX_1059 - 1.0)); });
(void)({ const Value t7784 = w_11727; ({ const Value t7785[] = {cv_11721, ({ const Value t7786[] = {Value(s2_11746), Value(0.0), Value((G.NX_1059 - 1.0))}; call(G.clamp4_255, undefined, t7786, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1060), Value(i_11745), Value(0.0), Value(1.0), Value(G.NY_1060)}; invoke(t7784, NM(47), SITE(5299), t7785, uint32_t(9)); }); });
}
} }
(void)(q2_11716 = made(SHAPE(97), {wide4_11726, Value(0.0), Value(x12_11720), Value(y02_11718), Value(y12_11719)}));
(void)({ const Value t7787 = G.have_1063; ({ const Value t7788[] = {key7_11715, q2_11716}; invoke(t7787, NM(199), SITE(5300), t7788, uint32_t(2)); }); });
if (({ Value t7789 = get(G.have_1063, NM(197), SITE(5301)); less(t7789, Value(G.KEEP_1062), 1); })) {
(void)({ const Value t7790 = G.have_1063; ({ const Value t7791[] = {get(({ const Value t7793 = ({ const Value t7792 = G.have_1063; invoke(t7792, NM(468), SITE(5302), nullptr, uint32_t(0)); }); invoke(t7793, NM(525), SITE(5303), nullptr, uint32_t(0)); }), NM(526), SITE(5304))}; invoke(t7790, NM(527), SITE(5305), t7791, uint32_t(1)); }); });
}
return q2_11716;
}
// function 27269
Value w602(const Call& c) { (void)c;   const Value c2_11747 = c.fn->held_()[0];  Value q2_11841 = c[0]; Value i_11842 = c[1]; 
return ({ const Value t8100 = c2_11747; const Value t8101 = element(t8100, (truthy(i_11842) ? TX(116) : TX(117))); ({ const Value t8102[] = {element(q2_11841, 0.0), element(q2_11841, 1.0)}; call(t8101, t8100, t8102, uint32_t(2)); }); });
}
// bag 27778
Value w642(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value o_11921 = c.fn->held_()[3]; const Value area5_11918 = c.fn->held_()[4]; const Value line8_11916 = c.fn->held_()[5]; const Value c2_11912 = c.fn->held_()[6]; const Value w_11913 = c.fn->held_()[7];   
(void)({ double t8600 = (num(x_11923) - 0.11); double t8601 = (num(y_11924) - 0.3); f618(Value(t8600), Value(t8601), 0.24, 0.26, ({ const Value t8598[] = {({ const Value t8599 = get(o_11921, NM(167), SITE(5849)); truthy(t8599) ? t8599 : TX(459); })}; call(tint4_11915, undefined, t8598, uint32_t(1)); }), undefined, area5_11918); });
(void)f619(listed({listed({Value((num(x_11923) - 0.05)), Value((num(y_11924) - 0.04))}), listed({x_11923, add(y_11924, Value(0.02))}), listed({add(x_11923, Value(0.06)), Value((num(y_11924) - 0.04))})}), 0.015, undefined, line8_11916, c2_11912, w_11913);
return undefined;
}
// ear 30673
Value f797(double a2_12808, double d_12809, Value K_12751, Value o_12750, Value c2_12746, Value base10_12754, Value fine_12756, Value tip2_12766, Value near13_12755) { Globals& G = *now_; 
double L3_12810 = (truthy(({ const Value t12154 = get(K_12751, NM(874), SITE(7773)); truthy(t12154) ? t12154 : get(o_12750, NM(880), SITE(7774)); })) ? 0.13 : 0.185); Value dx_12811 = ({ const Value t12155[] = {Value(a2_12808)}; call(G.cos4_1140, undefined, t12155, uint32_t(1)); }); Value dy_12812 = ({ const Value t12156[] = {Value(a2_12808)}; call(G.sin4_1139, undefined, t12156, uint32_t(1)); }); double nx_12813 = (-num(dy_12812)); Value ny_12814 = dx_12811; double X_12815 = ((-0.012) + d_12809); double Y_12816 = 0.058; double w_12817 = 0.0265; Value g_12819 = Value(function(w799, "g", 1, {c2_12746}, 2));
(void)({ const Value t12157 = c2_12746; invoke(t12157, NM(179), SITE(7775), nullptr, uint32_t(0)); });
(void)({ const Value t12158[] = {TX(117), f798(0.0, (-0.45), X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814)}; call(g_12819, undefined, t12158, uint32_t(2)); });
(void)({ const Value t12159[] = {TX(707), f798(0.3, (-1.15), X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814), f798(0.75, (-1.1), X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814), f798(1.0, (-0.05), X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814)}; call(g_12819, undefined, t12159, uint32_t(4)); });
(void)({ const Value t12160[] = {TX(707), f798(0.8, 0.95, X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814), f798(0.35, 1.1, X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814), f798(0.0, 0.5, X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814)}; call(g_12819, undefined, t12160, uint32_t(4)); });
(void)({ const Value t12161 = c2_12746; invoke(t12161, NM(184), SITE(7776), nullptr, uint32_t(0)); });
(void)({ const Value t12162 = K_12751; invoke(t12162, NM(48), SITE(7777), nullptr, uint32_t(0)); });
(void)({ const Value t12163 = K_12751; ({ const Value t12164[] = {(truthy(d_12809) ? ({ const Value t12165[] = {base10_12754, TX(551), Value(0.26)}; call(G.blend3_1101, undefined, t12165, uint32_t(3)); }) : base10_12754)}; invoke(t12163, NM(181), SITE(7778), t12164, uint32_t(1)); }); });
if (truthy(fine_12756)) {
{
if (!truthy(get(o_12750, NM(880), SITE(7779)))) {
{
(void)({ const Value t12166 = c2_12746; invoke(t12166, NM(179), SITE(7780), nullptr, uint32_t(0)); });
(void)({ const Value t12167[] = {TX(117), f798(0.74, (-0.98), X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814)}; call(g_12819, undefined, t12167, uint32_t(2)); });
(void)({ const Value t12168[] = {TX(708), f798(0.92, (-0.62), X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814), f798(1.0, (-0.05), X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814)}; call(g_12819, undefined, t12168, uint32_t(3)); });
(void)({ const Value t12169[] = {TX(708), f798(0.9, 0.5, X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814), f798(0.74, 0.8, X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814)}; call(g_12819, undefined, t12169, uint32_t(3)); });
(void)({ const Value t12170[] = {TX(708), f798(0.82, 0.0, X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814), f798(0.74, (-0.98), X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814)}; call(g_12819, undefined, t12170, uint32_t(3)); });
(void)({ const Value t12171 = K_12751; ({ const Value t12172[] = {tip2_12766}; invoke(t12171, NM(181), SITE(7781), t12172, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t12173 = near13_12755; !truthy(t12173) ? t12173 : Value(!truthy(d_12809)); }))) {
{
(void)({ const Value t12174 = c2_12746; invoke(t12174, NM(179), SITE(7782), nullptr, uint32_t(0)); });
(void)({ const Value t12175[] = {TX(117), f798(0.08, (-0.1), X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814)}; call(g_12819, undefined, t12175, uint32_t(2)); });
(void)({ const Value t12176[] = {TX(708), f798(0.45, (-0.85), X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814), f798(0.8, (-0.1), X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814)}; call(g_12819, undefined, t12176, uint32_t(3)); });
(void)({ const Value t12177[] = {TX(708), f798(0.45, 0.35, X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814), f798(0.08, (-0.1), X_12815, dx_12811, L3_12810, nx_12813, w_12817, Y_12816, dy_12812, ny_12814)}; call(g_12819, undefined, t12177, uint32_t(3)); });
(void)({ const Value t12178 = K_12751; ({ const Value t12179[] = {({ const Value t12180[] = {base10_12754, TX(709), Value(0.45)}; call(G.blend3_1101, undefined, t12180, uint32_t(3)); })}; invoke(t12178, NM(181), SITE(7783), t12179, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// set8 31480
Value f821(Value q2_13021, Value me_13023, Value mid5_13014) { Globals& G = *now_; 
(void)({ const Value t12738 = get(q2_13021, NM(78), SITE(8232)); set(me_13023, NM(7), t12738, SITE(8233)); t12738; });
(void)({ const Value t12740 = ({ const Value t12739[] = {Value((num(get(q2_13021, NM(78), SITE(8234))) - num(mid5_13014))), get(q2_13021, NM(568), SITE(8235))}; call(G.lat_1226, undefined, t12739, uint32_t(2)); }); set(me_13023, NM(8), t12740, SITE(8236)); t12740; });
Value a2_13030 = ({ Value t12744 = get(q2_13021, NM(646), SITE(8237)); add(t12744, (({ Value t12743 = ({ const Value t12742[] = {Value((num(get(q2_13021, NM(78), SITE(8240))) - num(mid5_13014)))}; call(G.abs4_1213, undefined, t12742, uint32_t(1)); }); less(t12743, Value((num(get(G.STOP_811, NM(533), SITE(8241))) - 2.0)), 1); }) ? ({ const Value t12741[] = {Value((num(get(q2_13021, NM(78), SITE(8238))) - num(mid5_13014))), get(q2_13021, NM(568), SITE(8239))}; call(G.slope_1230, undefined, t12741, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t12746 = ({ const Value t12745[] = {a2_13030}; call(G.cos5_1215, undefined, t12745, uint32_t(1)); }); set(me_13023, NM(159), t12746, SITE(8242)); t12746; });
(void)({ const Value t12748 = ({ const Value t12747[] = {a2_13030}; call(G.sin5_1214, undefined, t12747, uint32_t(1)); }); set(me_13023, NM(78), t12748, SITE(8243)); t12748; });
return undefined;
}
// function 32923
Value w913(const Call& c) { Globals& G = *now_; (void)c;   const Value world_13538 = c.fn->held_()[0]; const Value i_13534 = c.fn->held_()[1]; const Value K_13533 = c.fn->held_()[2]; const Value T5_13551 = c.fn->held_()[3]; const Value box10_13547 = c.fn->held_()[4]; const Value look7_13548 = c.fn->held_()[5]; const Value own9_13549 = c.fn->held_()[6]; const Value B13_13563 = c.fn->held_()[7];   
Value S37_13564 = ({ Value t13940 = G.SLABS_605; element(t13940, ({ const Value t13939[] = {get(get(world_13538, NM(79), SITE(9002)), NM(50), SITE(9003)), i_13534}; call(G.kindOf_640, undefined, t13939, uint32_t(2)); })); });
if (truthy(S37_13564)) { (void)f859(K_13533, i_13534, S37_13564, T5_13551, box10_13547);
 } else { (void)({ const Value t13942 = ({ const Value t13941 = get(look7_13548, NM(278), SITE(9004)); truthy(t13941) ? t13941 : get(own9_13549, NM(278), SITE(9005)); }); ({ const Value t13943[] = {K_13533, i_13534, B13_13563, T5_13551, box10_13547}; call(t13942, undefined, t13943, uint32_t(5)); }); });
 }
return undefined;
}
// function 33606
Value w935(const Call& c) { (void)c;   const Value c2_13685 = c.fn->held_()[0]; const Value draw4_13707 = c.fn->held_()[1]; const Value B13_13708 = c.fn->held_()[2];   
(void)({ const Value t14299 = c2_13685; invoke(t14299, NM(35), SITE(9272), nullptr, uint32_t(0)); });
(void)({ const Value t14300[] = {B13_13708}; call(draw4_13707, undefined, t14300, uint32_t(1)); });
(void)({ const Value t14301 = c2_13685; invoke(t14301, NM(40), SITE(9273), nullptr, uint32_t(0)); });
return undefined;
}
// function 34402
Value w1035(const Call& c) { (void)c;     Value a2_14037 = c[0]; 
return Value(({ const double t15624 = 0.0; set(a2_14037, NM(486), Value(t15624), SITE(10002)); t15624; }));
}
// function 34452
static Sleeper g1043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14051 = c[0]; 
Value s2_14052 = ({ const Value t15694 = S37_14051; ({ const Value t15695[] = {TX(1089), null, made(SHAPE(225), {add(get(S37_14051, NM(7), SITE(10055)), Value(1.2)), get(S37_14051, NM(138), SITE(10056))})}; invoke(t15694, NM(961), SITE(10057), t15695, uint32_t(3)); }); }); Value a2_14053 = ({ const Value t15696 = S37_14051; ({ const Value t15697[] = {TX(778), TX(13)}; invoke(t15696, NM(960), SITE(10058), t15697, uint32_t(2)); }); });
(void)({ const double t15698 = (-1.0); set(s2_14052, NM(144), Value(t15698), SITE(10059)); t15698; });
(void)(co_await Each{({ const Value t15699 = a2_14053; ({ const Value t15700[] = {get(S37_14051, NM(7), SITE(10060)), get(S37_14051, NM(138), SITE(10061))}; invoke(t15699, NM(958), SITE(10062), t15700, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15701 = S37_14051; ({ const Value t15702[] = {Value(0.5)}; invoke(t15701, NM(894), SITE(10063), t15702, uint32_t(1)); }); })});
(void)({ const Value t15703 = S37_14051; ({ const Value t15704[] = {TX(1090), Value((-14.0)), a2_14053}; invoke(t15703, NM(943), SITE(10064), t15704, uint32_t(3)); }); });
(void)({ const Value t15705 = TX(1054); set(a2_14053, NM(143), t15705, SITE(10065)); t15705; });
(void)(co_await Each{({ const Value t15706 = S37_14051; ({ const Value t15707[] = {Value(1.3)}; invoke(t15706, NM(894), SITE(10066), t15707, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15708 = a2_14053; ({ const Value t15709[] = {Value((num(get(S37_14051, NM(7), SITE(10067))) - 1.6)), get(S37_14051, NM(138), SITE(10068)), made(SHAPE(219), {Value(true)})}; invoke(t15708, NM(958), SITE(10069), t15709, uint32_t(3)); }); })});
(void)({ const double t15710 = 1.0; set(a2_14053, NM(144), Value(t15710), SITE(10070)); t15710; });
(void)(co_await Each{({ const Value t15711 = a2_14053; ({ const Value t15712[] = {TX(565), Value(2.0)}; invoke(t15711, NM(962), SITE(10071), t15712, uint32_t(2)); }); })});
Value b_14054 = ({ const Value t15713 = S37_14051; ({ const Value t15714[] = {TX(853), TX(9)}; invoke(t15713, NM(960), SITE(10072), t15714, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15715 = b_14054; ({ const Value t15716[] = {add(get(S37_14051, NM(7), SITE(10073)), Value(2.3)), get(S37_14051, NM(138), SITE(10074))}; invoke(t15715, NM(958), SITE(10075), t15716, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15717 = b_14054; ({ const Value t15718[] = {TX(883), Value(2.5), made(SHAPE(210), {Value((-1.0))})}; invoke(t15717, NM(962), SITE(10076), t15718, uint32_t(3)); }); })});
(void)({ const bool t15719 = true; set(s2_14052, NM(968), Value(t15719), SITE(10077)); t15719; });
(void)({ const Value t15720 = TX(774); set(b_14054, NM(58), t15720, SITE(10078)); t15720; });
(void)(co_await Each{({ const Value t15721 = S37_14051; ({ const Value t15722[] = {({ const Value t15723 = b_14054; ({ const Value t15724[] = {TX(856), Value(3.0)}; invoke(t15723, NM(962), SITE(10079), t15724, uint32_t(2)); }); }), ({ const Value t15725 = a2_14053; ({ const Value t15726[] = {TX(1031), Value(3.0)}; invoke(t15725, NM(962), SITE(10080), t15726, uint32_t(2)); }); })}; invoke(t15721, NM(299), SITE(10081), t15722, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15727 = b_14054; ({ const Value t15728[] = {Value(1.0)}; invoke(t15727, NM(964), SITE(10082), t15728, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15729 = a2_14053; ({ const Value t15730[] = {TX(780), Value(1.5)}; invoke(t15729, NM(962), SITE(10083), t15730, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15731 = a2_14053; ({ const Value t15732[] = {Value((-1.0))}; invoke(t15731, NM(964), SITE(10084), t15732, uint32_t(1)); }); })});
co_return undefined;
}
Value w1043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34485
Value w1048(const Call& c) { (void)c;     Value a2_14062 = c[0]; 
return ({ const Value t15777 = a2_14062; ({ const Value t15778[] = {Value(1.0)}; invoke(t15777, NM(964), SITE(10110), t15778, uint32_t(1)); }); });
}
// function 34657
static Sleeper g1077(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14119 = c[0]; 
Value a2_14120 = ({ const Value t16141 = S37_14119; ({ const Value t16142[] = {({ Obj* t16143 = object(5); copyInto(t16143, ({ const Value t16144 = S37_14119; ({ const Value t16145[] = {({ const Value t16146 = S37_14119; ({ const Value t16147[] = {TX(766), TX(40)}; invoke(t16146, NM(959), SITE(10361), t16147, uint32_t(2)); }); })}; invoke(t16144, NM(949), SITE(10362), t16145, uint32_t(1)); }); })); t16143->put(NM(103), Value(1.0)); t16143->put(NM(104), TX(1097)); t16143->put(NM(93), Value(1.0)); t16143->put(NM(91), TX(937)); Value{t16143}; }), TX(13)}; invoke(t16141, NM(960), SITE(10363), t16142, uint32_t(2)); }); });
(void)({ const Value t16148 = TX(1117); set(a2_14120, NM(58), t16148, SITE(10364)); t16148; });
(void)(co_await Each{({ const Value t16149 = a2_14120; ({ const Value t16150[] = {Value((num(get(S37_14119, NM(7), SITE(10365))) - 1.0)), get(S37_14119, NM(138), SITE(10366))}; invoke(t16149, NM(958), SITE(10367), t16150, uint32_t(2)); }); })});
(void)({ const double t16151 = 1.0; set(a2_14120, NM(144), Value(t16151), SITE(10368)); t16151; });
Value b_14121 = ({ const Value t16152 = S37_14119; ({ const Value t16153[] = {TX(1049), Value((num(get(S37_14119, NM(7), SITE(10369))) - 0.4)), get(S37_14119, NM(138), SITE(10370)), made(SHAPE(217), {TX(350)})}; invoke(t16152, NM(967), SITE(10371), t16153, uint32_t(4)); }); });
{ double i_14123 = 0.0;
for (; (i_14123 < 2.0); (i_14123 = (i_14123 + 1.0))) {
(void)(co_await Each{({ const Value t16155 = a2_14120; ({ const Value t16156[] = {TX(1118), Value(2.4)}; invoke(t16155, NM(962), SITE(10372), t16156, uint32_t(2)); }); })});
} }
double t_14122 = 0.0;
(void)({ const Value t16157 = S37_14119; ({ const Value t16158[] = {TX(1088), Value((-22.0)), a2_14120}; invoke(t16157, NM(943), SITE(10373), t16158, uint32_t(3)); }); });
while ((t_14122 < 1.0)) {
{
(void)(t_14122 = ({ double t16159 = t_14122; (t16159 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t16160 = b_14121; const Value t16162 = get(t16160, NM(7), SITE(10374)); const Value t16163 = add(t16162, Value(0.3)); set(t16160, NM(7), t16163, SITE(10375)); t16163; });
(void)({ const double t16164 = (5.0 * t_14122); set(b_14121, NM(679), Value(t16164), SITE(10376)); t16164; });
}
}
(void)({ const bool t16165 = true; set(b_14121, NM(968), Value(t16165), SITE(10377)); t16165; });
if (truthy(({ const Value t16166 = S37_14119; ({ const Value t16167[] = {Value(0.35)}; invoke(t16166, NM(253), SITE(10378), t16167, uint32_t(1)); }); }))) {
{
(void)({ const Value t16168 = S37_14119; ({ const Value t16169[] = {TX(1119), Value((-10.0)), made(SHAPE(225), {add(get(S37_14119, NM(7), SITE(10379)), Value(9.0)), get(G.Z_1366, NM(366), SITE(10380))})}; invoke(t16168, NM(943), SITE(10381), t16169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16170 = a2_14120; ({ const Value t16171[] = {TX(1031), Value(2.0)}; invoke(t16170, NM(962), SITE(10382), t16171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16172 = a2_14120; ({ const Value t16173[] = {Value((-1.0)), made(SHAPE(219), {Value(true)})}; invoke(t16172, NM(964), SITE(10383), t16173, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t16174 = a2_14120; ({ const Value t16175[] = {TX(776), Value(3.0)}; invoke(t16174, NM(962), SITE(10384), t16175, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16176 = a2_14120; ({ const Value t16177[] = {Value(1.0)}; invoke(t16176, NM(964), SITE(10385), t16177, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1077(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1077(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35015
static Sleeper g1138(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_14246 = c.fn->held_()[0]; const Value s2_14245 = c.fn->held_()[1]; const Value S37_14244 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t16925 = o_14246; ({ const Value t16926[] = {(less(s2_14245, Value(0.0), 1) ? Value((num(element(get(S37_14244, NM(347), SITE(10930)), 0.0)) - 3.0)) : add(element(get(S37_14244, NM(347), SITE(10931)), 1.0), Value(3.0))), get(S37_14244, NM(138), SITE(10932)), made(SHAPE(208), {Value(4.6)})}; invoke(t16925, NM(958), SITE(10933), t16926, uint32_t(3)); }); })});
(void)({ const bool t16927 = true; set(o_14246, NM(968), Value(t16927), SITE(10934)); t16927; });
co_return undefined;
}
Value w1138(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1138(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35138
static Sleeper g1156(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14288 = c[0]; 
Value l_14289 = ({ const Value t17210 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t17211[] = {Value(function(w1157, "", 0, {S37_14288}, 2))}; invoke(t17210, NM(16), SITE(11111), t17211, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17212 = S37_14288; ({ Arr* t17213 = array(1); spread(t17213, ({ const Value t17214 = l_14289; ({ const Value t17215[] = {Value(function(w1158, "", 2, {S37_14288}, 2))}; invoke(t17214, NM(16), SITE(11112), t17215, uint32_t(1)); }); })); const Value t17213r = invoke(t17212, NM(299), SITE(11113), t17213->a, uint32_t(t17213->n)); keep(t17213); t17213r; }); })});
for (Walk t17216(l_14289); t17216.next();) { Value a2_14292 = t17216.now();
(void)({ const double t17217 = 1.0; set(a2_14292, NM(144), Value(t17217), SITE(11114)); t17217; });
}
for (Walk t17218(listed({listed({TX(825), Value(6.0)}), listed({TX(882), Value(6.0)}), listed({TX(1079), Value(6.0)}), listed({TX(1054), Value(4.0)}), listed({TX(825), Value(5.0)})})); t17218.next();) { const Value t17219 = listOf(t17218.now()); Value p_14293 = element(t17219, 0.0); Value d_14294 = element(t17219, 1.0);
(void)(co_await Each{({ const Value t17220 = S37_14288; ({ Arr* t17221 = array(1); spread(t17221, ({ const Value t17222 = l_14289; ({ const Value t17223[] = {Value(function(w1159, "", 2, {S37_14288, p_14293, d_14294}, 2))}; invoke(t17222, NM(16), SITE(11115), t17223, uint32_t(1)); }); })); const Value t17221r = invoke(t17220, NM(299), SITE(11116), t17221->a, uint32_t(t17221->n)); keep(t17221); t17221r; }); })});
}
(void)(co_await Each{({ const Value t17224 = S37_14288; ({ Arr* t17225 = array(1); spread(t17225, ({ const Value t17226 = l_14289; ({ const Value t17227[] = {Value(function(w1161, "", 1, {S37_14288}, 2))}; invoke(t17226, NM(16), SITE(11117), t17227, uint32_t(1)); }); })); const Value t17225r = invoke(t17224, NM(299), SITE(11118), t17225->a, uint32_t(t17225->n)); keep(t17225); t17225r; }); })});
co_return undefined;
}
Value w1156(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1156(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wild 35294
Value f1183(Value P15_14342) { Globals& G = *now_; 
(void)({ const Value t17505[] = {TX(1171), Value(2.0), made(SHAPE(243), {G.NM_1349, TX(772), Value(1.0), TX(41)}), Value(function(w1184, "", 1, {}, 0))}; call(P15_14342, undefined, t17505, uint32_t(4)); });
(void)({ const Value t17506[] = {TX(1172), Value(2.0), made(SHAPE(244), {G.NM_1349, listed({TX(71), TX(763), TX(772)}), Value(5.0)}), Value(function(w1185, "", 1, {}, 0))}; call(P15_14342, undefined, t17506, uint32_t(4)); });
(void)({ const Value t17507[] = {TX(1173), Value(2.0), made(SHAPE(244), {G.NM_1349, listed({TX(71), TX(763), TX(772)}), Value(4.0)}), Value(function(w1192, "", 1, {}, 0))}; call(P15_14342, undefined, t17507, uint32_t(4)); });
(void)({ const Value t17508[] = {TX(1174), Value(2.0), made(SHAPE(244), {G.NM_1349, listed({TX(71), TX(772), TX(763)}), Value(4.0)}), Value(function(w1194, "", 1, {}, 0))}; call(P15_14342, undefined, t17508, uint32_t(4)); });
(void)({ const Value t17509[] = {TX(1175), Value(2.0), made(SHAPE(245), {G.NM_1349, listed({TX(71), TX(763), TX(772)}), Value(5.0), Value(function(w1202, "when", 1, {}, 2))}), Value(function(w1203, "", 1, {}, 0))}; call(P15_14342, undefined, t17509, uint32_t(4)); });
(void)({ const Value t17510[] = {TX(1176), Value(2.0), made(SHAPE(244), {G.NM_1349, listed({TX(772), TX(71), TX(763)}), Value(6.0)}), Value(function(w1204, "", 1, {}, 0))}; call(P15_14342, undefined, t17510, uint32_t(4)); });
(void)({ const Value t17511[] = {TX(1177), Value(2.0), made(SHAPE(244), {G.NM_1349, listed({TX(71), TX(763)}), Value(4.0)}), Value(function(w1206, "", 1, {}, 0))}; call(P15_14342, undefined, t17511, uint32_t(4)); });
(void)({ const Value t17512[] = {TX(1178), Value(2.0), made(SHAPE(244), {G.NM_1349, listed({TX(71), TX(772)}), Value(3.0)}), Value(function(w1207, "", 1, {}, 0))}; call(P15_14342, undefined, t17512, uint32_t(4)); });
(void)({ const Value t17513[] = {TX(1179), Value(2.0), made(SHAPE(244), {G.NM_1349, listed({TX(71), TX(772), TX(763)}), Value(7.0)}), Value(function(w1208, "", 1, {}, 0))}; call(P15_14342, undefined, t17513, uint32_t(4)); });
(void)({ const Value t17514[] = {TX(1180), Value(2.0), made(SHAPE(246), {G.NM_1349, TX(1181), Value(4.0), TX(41)}), Value(function(w1212, "", 1, {}, 0))}; call(P15_14342, undefined, t17514, uint32_t(4)); });
(void)({ const Value t17515[] = {TX(1182), Value(2.0), made(SHAPE(247), {G.NM_1349, listed({TX(772), TX(763), TX(71)}), Value(6.0), Value(false)}), Value(function(w1213, "", 1, {}, 0))}; call(P15_14342, undefined, t17515, uint32_t(4)); });
(void)({ const Value t17516[] = {TX(1183), Value(2.0), made(SHAPE(243), {G.NM_1349, TX(772), Value(1.0), TX(41)}), Value(function(w1214, "", 1, {}, 0))}; call(P15_14342, undefined, t17516, uint32_t(4)); });
(void)({ const Value t17517[] = {TX(1184), Value(2.0), made(SHAPE(248), {G.NM_1349, TX(772), Value(1.0), TX(41), Value(true)}), Value(function(w1215, "", 1, {}, 0))}; call(P15_14342, undefined, t17517, uint32_t(4)); });
(void)({ const Value t17518[] = {TX(1185), Value(2.0), made(SHAPE(243), {G.NM_1349, TX(772), Value(1.0), TX(41)}), Value(function(w1217, "", 1, {}, 0))}; call(P15_14342, undefined, t17518, uint32_t(4)); });
(void)({ const Value t17519[] = {TX(1186), Value(2.0), made(SHAPE(201), {listed({TX(35), TX(34)}), listed({TX(763), TX(772), TX(71)}), Value(5.0), Value(true)}), Value(function(w1218, "", 1, {}, 0))}; call(P15_14342, undefined, t17519, uint32_t(4)); });
(void)({ const Value t17520[] = {TX(1187), Value(2.0), made(SHAPE(249), {G.NM_1349, listed({TX(753), TX(71), TX(763)}), Value(4.0), Value(true)}), Value(function(w1224, "", 1, {}, 0))}; call(P15_14342, undefined, t17520, uint32_t(4)); });
(void)({ const Value t17521[] = {TX(1188), Value(2.0), made(SHAPE(244), {G.NM_1349, listed({TX(772), TX(71)}), Value(4.0)}), Value(function(w1227, "", 1, {}, 0))}; call(P15_14342, undefined, t17521, uint32_t(4)); });
(void)({ const Value t17522[] = {TX(1189), Value(2.0), made(SHAPE(250), {listed({TX(34), TX(36)}), listed({TX(71), TX(753), TX(763)}), Value(4.0), Value(true), Value(true)}), Value(function(w1228, "", 1, {}, 0))}; call(P15_14342, undefined, t17522, uint32_t(4)); });
(void)({ const Value t17523[] = {TX(1190), Value(3.0), made(SHAPE(251), {G.NM_1349, TX(71), Value(1.0), TX(41), TX(1191), Value(true)}), Value(function(w1236, "", 1, {}, 0))}; call(P15_14342, undefined, t17523, uint32_t(4)); });
(void)({ const Value t17524[] = {TX(1192), Value(3.0), made(SHAPE(251), {G.NM_1349, TX(772), Value(1.0), TX(41), TX(1191), Value(true)}), Value(function(w1256, "", 1, {}, 0))}; call(P15_14342, undefined, t17524, uint32_t(4)); });
(void)({ const Value t17525[] = {TX(1193), Value(3.0), made(SHAPE(252), {G.NM_1349, listed({TX(763), TX(772), TX(71)}), Value(6.0), TX(1194)}), Value(function(w1259, "", 1, {}, 0))}; call(P15_14342, undefined, t17525, uint32_t(4)); });
(void)({ const Value t17526[] = {TX(1195), Value(3.0), made(SHAPE(253), {G.NM_1349, TX(772), Value(1.0), TX(41), TX(1191)}), Value(function(w1260, "", 1, {}, 0))}; call(P15_14342, undefined, t17526, uint32_t(4)); });
(void)({ const Value t17527[] = {TX(1196), Value(3.0), made(SHAPE(253), {G.NM_1349, TX(71), Value(1.0), TX(41), TX(1191)}), Value(function(w1261, "", 1, {}, 0))}; call(P15_14342, undefined, t17527, uint32_t(4)); });
(void)({ const Value t17528[] = {TX(1197), Value(3.0), made(SHAPE(252), {G.NM_1349, listed({TX(772), TX(71), TX(763)}), Value(5.0), TX(1191)}), Value(function(w1263, "", 1, {}, 0))}; call(P15_14342, undefined, t17528, uint32_t(4)); });
(void)({ const Value t17529[] = {TX(1198), Value(3.0), made(SHAPE(252), {G.NM_1349, listed({TX(71), TX(772)}), Value(5.0), TX(1191)}), Value(function(w1264, "", 1, {}, 0))}; call(P15_14342, undefined, t17529, uint32_t(4)); });
(void)({ const Value t17530[] = {TX(1199), Value(3.0), made(SHAPE(253), {G.NM_1349, TX(792), Value(1.0), TX(41), TX(1191)}), Value(function(w1265, "", 1, {}, 0))}; call(P15_14342, undefined, t17530, uint32_t(4)); });
(void)({ const Value t17531[] = {TX(1200), Value(3.0), made(SHAPE(117), {listed({TX(62)}), listed({TX(71), TX(772)}), Value(6.0)}), Value(function(w1267, "", 1, {}, 0))}; call(P15_14342, undefined, t17531, uint32_t(4)); });
(void)({ const Value t17532[] = {TX(1201), Value(3.0), made(SHAPE(201), {listed({TX(62)}), listed({TX(772), TX(71)}), Value(7.0), Value(false)}), Value(function(w1272, "", 1, {}, 0))}; call(P15_14342, undefined, t17532, uint32_t(4)); });
(void)({ const Value t17533[] = {TX(1202), Value(3.0), made(SHAPE(138), {listed({TX(62)}), TX(792), Value(1.0)}), Value(function(w1280, "", 1, {}, 0))}; call(P15_14342, undefined, t17533, uint32_t(4)); });
(void)({ const Value t17534[] = {TX(1203), Value(3.0), made(SHAPE(254), {listed({TX(34)}), TX(71), Value(1.0), TX(41), Value(12.0)}), Value(function(w1287, "", 1, {}, 0))}; call(P15_14342, undefined, t17534, uint32_t(4)); });
(void)({ const Value t17535[] = {TX(1204), Value(3.0), made(SHAPE(117), {listed({TX(34)}), listed({TX(772), TX(71)}), Value(6.0)}), Value(function(w1291, "", 1, {}, 0))}; call(P15_14342, undefined, t17535, uint32_t(4)); });
(void)({ const Value t17536[] = {TX(1205), Value(3.0), made(SHAPE(117), {listed({TX(43), TX(35)}), listed({TX(753), TX(71), TX(763)}), Value(6.0)}), Value(function(w1293, "", 1, {}, 0))}; call(P15_14342, undefined, t17536, uint32_t(4)); });
(void)({ const Value t17537[] = {TX(1206), Value(3.0), made(SHAPE(117), {listed({TX(35), TX(36), TX(43), TX(62)}), listed({TX(772), TX(71)}), Value(7.0)}), Value(function(w1296, "", 1, {}, 0))}; call(P15_14342, undefined, t17537, uint32_t(4)); });
(void)({ const Value t17538[] = {TX(1207), Value(3.0), made(SHAPE(201), {listed({TX(79), TX(146)}), listed({TX(71), TX(772)}), Value(7.0), Value(false)}), Value(function(w1299, "", 1, {}, 0))}; call(P15_14342, undefined, t17538, uint32_t(4)); });
(void)({ const Value t17539[] = {TX(1208), Value(3.0), made(SHAPE(166), {listed({TX(79)}), TX(772), Value(1.0), TX(41)}), Value(function(w1305, "", 1, {}, 0))}; call(P15_14342, undefined, t17539, uint32_t(4)); });
(void)({ const Value t17540[] = {TX(1209), Value(3.0), made(SHAPE(138), {listed({TX(79)}), listed({TX(772), TX(753), TX(763)}), Value(1.0)}), Value(function(w1310, "", 1, {}, 0))}; call(P15_14342, undefined, t17540, uint32_t(4)); });
(void)({ const Value t17541[] = {TX(401), Value(3.0), made(SHAPE(255), {G.NM_1349, TX(772), Value(1.0), TX(1191), Value(true)}), Value(function(w1313, "", 1, {}, 0))}; call(P15_14342, undefined, t17541, uint32_t(4)); });
(void)({ const Value t17542[] = {TX(1210), Value(3.0), made(SHAPE(206), {listed({TX(64)}), listed({TX(772), TX(71)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1319, "", 1, {}, 0))}; call(P15_14342, undefined, t17542, uint32_t(4)); });
return undefined;
}
// function 35328
Value w1189(const Call& c) { (void)c;     Value a2_14356 = c[0]; 
return ({ const Value t17665 = a2_14356; ({ const Value t17666[] = {TX(1077), Value(6.0)}; invoke(t17665, NM(962), SITE(11373), t17666, uint32_t(2)); }); });
}
// function 35483
Value w1210(const Call& c) { (void)c;     Value b_14404 = c[0]; 
return ({ const Value t18036 = b_14404; ({ const Value t18037[] = {TX(826), Value(2.0)}; invoke(t18036, NM(962), SITE(11617), t18037, uint32_t(2)); }); });
}
// function 35586
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14428 = c[0]; 
Value v_14429 = (co_await Each{({ const Value t18252 = S37_14428; ({ const Value t18253[] = {made(SHAPE(256), {TX(1211)})}; invoke(t18252, NM(970), SITE(11763), t18253, uint32_t(1)); }); })});
if (!truthy(v_14429)) {
co_return undefined;
}
Value a2_14430 = ({ const Value t18254 = v_14429; ({ const Value t18255[] = {TX(778)}; invoke(t18254, NM(964), SITE(11764), t18255, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18256 = a2_14430; ({ const Value t18257[] = {add(get(v_14429, NM(576), SITE(11765)), Value(0.5)), get(v_14429, NM(114), SITE(11766))}; invoke(t18256, NM(958), SITE(11767), t18257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18258 = a2_14430; ({ const Value t18259[] = {TX(107), Value(14.0), made(SHAPE(236), {TX(1185), Value((-1.0))})}; invoke(t18258, NM(962), SITE(11768), t18259, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18260 = a2_14430; ({ const Value t18261[] = {Value(8.0)}; invoke(t18260, NM(387), SITE(11769), t18261, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18262 = v_14429; ({ const Value t18263[] = {a2_14430}; invoke(t18262, NM(971), SITE(11770), t18263, uint32_t(1)); }); })});
(void)({ const Value t18264 = v_14429; invoke(t18264, NM(972), SITE(11771), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18265 = S37_14428; ({ const Value t18266[] = {Value(1.0)}; invoke(t18265, NM(894), SITE(11772), t18266, uint32_t(1)); }); })});
Value b_14431 = ({ const Value t18267 = S37_14428; ({ const Value t18268[] = {TX(1012), TX(250)}; invoke(t18267, NM(960), SITE(11773), t18268, uint32_t(2)); }); });
(void)({ const Value t18269 = S37_14428; ({ const Value t18270[] = {TX(1156), Value((-10.0)), b_14431}; invoke(t18269, NM(943), SITE(11774), t18270, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18271 = b_14431; ({ const Value t18272[] = {add(get(v_14429, NM(386), SITE(11775)), Value(1.4)), get(v_14429, NM(114), SITE(11776)), made(SHAPE(219), {Value(true)})}; invoke(t18271, NM(958), SITE(11777), t18272, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18273 = b_14431; ({ const Value t18274[] = {TX(884), Value(3.0), made(SHAPE(210), {Value((-1.0))})}; invoke(t18273, NM(962), SITE(11778), t18274, uint32_t(3)); }); })});
Value c2_14432 = ({ const Value t18275 = v_14429; ({ const Value t18276[] = {get(a2_14430, NM(57), SITE(11779))}; invoke(t18275, NM(964), SITE(11780), t18276, uint32_t(1)); }); });
(void)({ const Value t18277 = global(NM(51), SITE(11781)); ({ const Value t18278[] = {c2_14432, made(SHAPE(263), {get(a2_14430, NM(91), SITE(11782)), get(a2_14430, NM(97), SITE(11783)), get(a2_14430, NM(161), SITE(11784)), get(a2_14430, NM(89), SITE(11785)), get(a2_14430, NM(163), SITE(11786)), get(a2_14430, NM(103), SITE(11787)), get(a2_14430, NM(104), SITE(11788)), get(a2_14430, NM(95), SITE(11789)), get(a2_14430, NM(94), SITE(11790))})}; invoke(t18277, NM(453), SITE(11791), t18278, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18279 = c2_14432; ({ const Value t18280[] = {add(get(v_14429, NM(576), SITE(11792)), Value(0.5)), get(v_14429, NM(114), SITE(11793))}; invoke(t18279, NM(958), SITE(11794), t18280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18281 = c2_14432; ({ const Value t18282[] = {TX(1031), Value(2.0)}; invoke(t18281, NM(962), SITE(11795), t18282, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18283 = c2_14432; ({ const Value t18284[] = {TX(107), Value(2.0), made(SHAPE(236), {TX(1185), Value((-1.0))})}; invoke(t18283, NM(962), SITE(11796), t18284, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18285 = S37_14428; ({ const Value t18286[] = {({ const Value t18287 = c2_14432; ({ const Value t18288[] = {TX(826), Value(2.0)}; invoke(t18287, NM(962), SITE(11797), t18288, uint32_t(2)); }); }), ({ const Value t18289 = b_14431; ({ const Value t18290[] = {TX(776), Value(3.0)}; invoke(t18289, NM(962), SITE(11798), t18290, uint32_t(2)); }); })}; invoke(t18285, NM(299), SITE(11799), t18286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18291 = S37_14428; ({ const Value t18292[] = {({ const Value t18293 = v_14429; ({ const Value t18294[] = {c2_14432}; invoke(t18293, NM(971), SITE(11800), t18294, uint32_t(1)); }); }), ({ const Value t18295 = b_14431; invoke(t18295, NM(475), SITE(11801), nullptr, uint32_t(0)); })}; invoke(t18291, NM(299), SITE(11802), t18292, uint32_t(2)); }); })});
(void)({ const Value t18296 = v_14429; invoke(t18296, NM(972), SITE(11803), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18297 = S37_14428; ({ const Value t18298[] = {Value(1.2)}; invoke(t18297, NM(894), SITE(11804), t18298, uint32_t(1)); }); })});
(void)({ const Value t18299 = v_14429; invoke(t18299, NM(973), SITE(11805), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35971
static Sleeper g1262(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14526 = c.fn->held_()[0]; const Value b_14529 = c.fn->held_()[1]; const Value x_14531 = c.fn->held_()[2]; Box* i_14530 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t19016 = S37_14526; ({ const Value t19017[] = {Value(0.3)}; invoke(t19016, NM(894), SITE(12313), t19017, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19018 = b_14529; ({ const Value t19019[] = {add(x_14531, Value((truthy(double(i32(num(i_14530->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_1366, NM(141), SITE(12314)), made(SHAPE(219), {Value(true)})}; invoke(t19018, NM(958), SITE(12315), t19019, uint32_t(3)); }); })});
co_return undefined;
}
Value w1262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36097
Value w1268(const Call& c) { (void)c;   const Value S37_14549 = c.fn->held_()[0]; const Value s2_14550 = c.fn->held_()[1];  Value a2_14556 = c[0]; Value i_14557 = c[1]; 
return ({ const Value t19358 = a2_14556; ({ const Value t19359[] = {({ Value t19360 = get(S37_14549, NM(7), SITE(12539)); add(t19360, Value((num(s2_14550) * (num(i_14557) * 0.9)))); }), get(S37_14549, NM(138), SITE(12540))}; invoke(t19358, NM(958), SITE(12541), t19359, uint32_t(2)); }); });
}
// function 36297
Value w1295(const Call& c) { (void)c;   const Value S37_14589 = c.fn->held_()[0];   
return ({ const Value t19744 = get(get(S37_14589, NM(979), SITE(12834)), NM(829), SITE(12835)); truthy(t19744) ? t19744 : Value(less(get(get(S37_14589, NM(979), SITE(12836)), NM(987), SITE(12837)), Value(0.4), 1)); });
}
// function 36723
Value w1345(const Call& c) { (void)c;   const Value a2_14722 = c.fn->held_()[0];  Value q2_14726 = c[0]; 
return Value((({ Value t20501 = get(q2_14726, NM(7), SITE(13309)); less(t20501, get(a2_14722, NM(7), SITE(13310)), 1); }) && !truthy(get(q2_14726, NM(898), SITE(13311)))));
}
// function 36743
static Sleeper g1347(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14729 = c[0]; 
Value a2_14730 = ({ const Value t20519 = S37_14729; ({ const Value t20520[] = {({ const Value t20521 = S37_14729; ({ const Value t20522[] = {TX(766), TX(1017), TX(782)}; invoke(t20521, NM(959), SITE(13322), t20522, uint32_t(3)); }); }), ({ const Value t20523 = S37_14729; ({ const Value t20524[] = {TX(13), TX(9)}; invoke(t20523, NM(959), SITE(13323), t20524, uint32_t(2)); }); })}; invoke(t20519, NM(960), SITE(13324), t20520, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20525 = a2_14730; ({ const Value t20526[] = {Value((num(get(G.WC_1321, NM(899), SITE(13325))) - 0.5)), get(G.Z_1366, NM(366), SITE(13326)), made(SHAPE(219), {Value(true)})}; invoke(t20525, NM(958), SITE(13327), t20526, uint32_t(3)); }); })});
{ double i_14732 = 0.0;
for (; (i_14732 < 3.0); (i_14732 = (i_14732 + 1.0))) {
{
(void)({ const double t20528 = 1.0; set(a2_14730, NM(144), Value(t20528), SITE(13328)); t20528; });
(void)({ const Value t20529 = S37_14729; ({ const Value t20530[] = {TX(1312), Value((-22.0)), a2_14730}; invoke(t20529, NM(943), SITE(13329), t20530, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20531 = a2_14730; ({ const Value t20532[] = {TX(1251), Value(0.9)}; invoke(t20531, NM(962), SITE(13330), t20532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20533 = a2_14730; ({ const Value t20534[] = {TX(801), ({ const Value t20535 = S37_14729; ({ const Value t20536[] = {Value(2.0), Value(4.0)}; invoke(t20535, NM(145), SITE(13331), t20536, uint32_t(2)); }); })}; invoke(t20533, NM(962), SITE(13332), t20534, uint32_t(2)); }); })});
}
} }
(void)({ const Value t20537 = a2_14730; ({ const Value t20538[] = {TX(1156), Value((-20.0))}; invoke(t20537, NM(1007), SITE(13333), t20538, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20539 = a2_14730; ({ const Value t20540[] = {TX(1028), Value(2.4)}; invoke(t20539, NM(962), SITE(13334), t20540, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20541 = a2_14730; ({ const Value t20542[] = {Value(16.5), get(G.Z_1366, NM(576), SITE(13335)), made(SHAPE(219), {Value(true)})}; invoke(t20541, NM(958), SITE(13336), t20542, uint32_t(3)); }); })});
(void)({ const Value t20543 = S37_14729; ({ const Value t20544[] = {TX(1307), Value((-27.0)), a2_14730}; invoke(t20543, NM(943), SITE(13337), t20544, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20545 = a2_14730; ({ const Value t20546[] = {TX(1308), Value(8.0), made(SHAPE(210), {Value(1.0)})}; invoke(t20545, NM(962), SITE(13338), t20546, uint32_t(3)); }); })});
Value o_14731 = ({ const Value t20547 = S37_14729; ({ const Value t20548[] = {TX(765), get(G.WC_1321, NM(899), SITE(13339)), get(G.Z_1366, NM(366), SITE(13340))}; invoke(t20547, NM(476), SITE(13341), t20548, uint32_t(3)); }); });
(void)({ const double t20549 = 1.0; set(o_14731, NM(144), Value(t20549), SITE(13342)); t20549; });
(void)({ const Value t20550 = S37_14729; ({ const Value t20551[] = {TX(1230), Value((-24.0)), o_14731}; invoke(t20550, NM(943), SITE(13343), t20551, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20552 = o_14731; ({ const Value t20553[] = {TX(856), Value(2.0)}; invoke(t20552, NM(962), SITE(13344), t20553, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20554 = o_14731; ({ const Value t20555[] = {TX(886), Value(2.4)}; invoke(t20554, NM(962), SITE(13345), t20555, uint32_t(2)); }); })});
(void)({ const Value t20556 = S37_14729; ({ const Value t20557[] = {({ const Value t20558 = o_14731; ({ const Value t20559[] = {Value((-1.0))}; invoke(t20558, NM(964), SITE(13346), t20559, uint32_t(1)); }); })}; invoke(t20556, NM(342), SITE(13347), t20557, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20560 = a2_14730; ({ const Value t20561[] = {TX(1031), Value(2.0)}; invoke(t20560, NM(962), SITE(13348), t20561, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20562 = a2_14730; ({ const Value t20563[] = {Value(1.0)}; invoke(t20562, NM(964), SITE(13349), t20563, uint32_t(1)); }); })});
co_return undefined;
}
Value w1347(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1347(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37492
Value w1433(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14991 = c[0]; 
return ({ const Value t22218 = a2_14991; ({ const Value t22219[] = {Value(0.0), G.slow2_1360}; invoke(t22218, NM(964), SITE(14406), t22219, uint32_t(2)); }); });
}
// takeIn 37688
static Sleeper g1455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15051 = c[0]; Value a2_15052 = c[1]; Value b_15053 = c[2]; 
(void)(co_await Each{({ const Value t22586 = a2_15052; ({ const Value t22587[] = {({ Value t22589 = get(b_15053, NM(7), SITE(14648)); add(t22589, Value((({ Value t22588 = get(b_15053, NM(7), SITE(14649)); less(t22588, get(a2_15052, NM(7), SITE(14650)), 0); }) ? 0.5 : (-0.5)))); }), get(S37_15051, NM(138), SITE(14651))}; invoke(t22586, NM(958), SITE(14652), t22587, uint32_t(2)); }); })});
(void)({ const double t22591 = (({ Value t22590 = get(b_15053, NM(7), SITE(14653)); less(t22590, get(a2_15052, NM(7), SITE(14654)), 0); }) ? (-1.0) : 1.0); set(a2_15052, NM(144), Value(t22591), SITE(14655)); t22591; });
(void)({ const double t22592 = 1.0; set(a2_15052, NM(682), Value(t22592), SITE(14656)); t22592; });
(void)({ const Value t22593 = TX(1024); set(a2_15052, NM(143), t22593, SITE(14657)); t22593; });
(void)({ const Value t22594[] = {S37_15051, a2_15052, b_15053}; call(G.wheel2_1372, undefined, t22594, uint32_t(3)); });
if (equal(get(get(S37_15051, NM(969), SITE(14658)), NM(57), SITE(14659)), TX(42))) {
(void)(co_await Each{({ const Value t22595 = a2_15052; ({ const Value t22596[] = {Value(0.0), made(SHAPE(213), {Value(true), Value(0.95)})}; invoke(t22595, NM(964), SITE(14660), t22596, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t22597 = a2_15052; ({ const Value t22598[] = {made(SHAPE(213), {Value(true), Value(0.95)})}; invoke(t22597, NM(475), SITE(14661), t22598, uint32_t(1)); }); })});
}
(void)({ const bool t22599 = true; set(b_15053, NM(968), Value(t22599), SITE(14662)); t22599; });
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 37853
static Sleeper g1468(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15105 = c[0]; Value a2_15106 = c[1]; Value car3_15107 = c[2]; 
(void)({ const Value t22843 = S37_15105; ({ const Value t22844[] = {TX(1212), Value((-18.0)), a2_15106}; invoke(t22843, NM(943), SITE(14832), t22844, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22845 = a2_15106; ({ const Value t22846[] = {TX(1213), ({ const Value t22847 = S37_15105; ({ const Value t22848[] = {Value(4.0), Value(9.0)}; invoke(t22847, NM(145), SITE(14833), t22848, uint32_t(2)); }); }), made(SHAPE(210), {Value((-1.0))})}; invoke(t22845, NM(962), SITE(14834), t22846, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22849 = a2_15106; ({ const Value t22850[] = {TX(69), Value(2.0), made(SHAPE(119), {TX(875)})}; invoke(t22849, NM(962), SITE(14835), t22850, uint32_t(3)); }); })});
if (truthy(({ const Value t22851 = S37_15105; ({ const Value t22852[] = {Value(0.4)}; invoke(t22851, NM(253), SITE(14836), t22852, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22853 = a2_15106; ({ const Value t22854[] = {TX(1092), Value(2.0)}; invoke(t22853, NM(962), SITE(14837), t22854, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1468(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1468(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tube 43976
Value f1639(Value q2_16110, Value d_16111, double s2_16112, Value slab3_16113, double dim15_16114) { Globals& G = *now_; if (missing(slab3_16113)) slab3_16113 = Value(1.0); if (missing(dim15_16114)) dim15_16114 = 1.0; 
Value m3_16115 = ({ const Value t25882 = G.kept3_1484; ({ const Value t25883[] = {q2_16110}; invoke(t25882, NM(196), SITE(17043), t25883, uint32_t(1)); }); });
if (({ Value t25884 = m3_16115; !equal(t25884, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25885 = G.kept3_1484; ({ const Value t25886[] = {q2_16110}; invoke(t25885, NM(527), SITE(17044), t25886, uint32_t(1)); }); });
(void)({ const Value t25887 = G.kept3_1484; ({ const Value t25888[] = {q2_16110, m3_16115}; invoke(t25887, NM(199), SITE(17045), t25888, uint32_t(2)); }); });
return m3_16115;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_16116 = (num(element(get(d_16111, NM(532), SITE(17046)), 0.0)) - 45.0); double high4_16117 = ({ double t25891 = ({ Value t25890 = ({ const Value t25889 = get(d_16111, NM(1042), SITE(17047)); truthy(t25889) ? t25889 : Value(0.0); }); Jmax(num(t25890), num(get(d_16111, NM(454), SITE(17048)))); }); (t25891 + (truthy(get(d_16111, NM(812), SITE(17049))) ? 160.0 : 25.0)); }); double W9_16118 = std::ceil((((num(element(get(d_16111, NM(532), SITE(17050)), 1.0)) - x02_16116) + 45.0) * s2_16112)); double H6_16119 = std::ceil(((high4_16117 + 25.0) * s2_16112)); Value c2_16120 = ({ const Value t25892 = global(NM(5), SITE(17051)); ({ const Value t25893[] = {TX(19)}; invoke(t25892, NM(41), SITE(17052), t25893, uint32_t(1)); }); });
(void)({ const double t25894 = W9_16118; set(c2_16120, NM(29), Value(t25894), SITE(17053)); t25894; });
(void)({ const double t25895 = H6_16119; set(c2_16120, NM(42), Value(t25895), SITE(17054)); t25895; });
Value x_16121 = ({ const Value t25896 = c2_16120; ({ const Value t25897[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t25896, NM(43), SITE(17055), t25897, uint32_t(2)); }); });
(void)({ const Value t25898 = x_16121; ({ const Value t25899[] = {Value(s2_16112), Value(0.0), Value(0.0), Value((-s2_16112)), Value(((-x02_16116) * s2_16112)), Value((high4_16117 * s2_16112))}; invoke(t25898, NM(567), SITE(17056), t25899, uint32_t(6)); }); });
(void)({ const Value t25900 = TX(1458); set(x_16121, NM(27), t25900, SITE(17057)); t25900; });
(void)({ const Value t25901 = x_16121; ({ const Value t25902[] = {q2_16110}; invoke(t25901, NM(181), SITE(17058), t25902, uint32_t(1)); }); });
Value M7_16122 = get(({ const Value t25903 = x_16121; ({ const Value t25904[] = {Value(0.0), Value(0.0), Value(W9_16118), Value(H6_16119)}; invoke(t25903, NM(1082), SITE(17059), t25904, uint32_t(4)); }); }), NM(673), SITE(17060));
double a2_16123 = W9_16118; double b_16124 = 0.0; double t_16125 = H6_16119; double e_16126 = 0.0;
{ double y_16138 = 0.0;
for (; (y_16138 < H6_16119); (y_16138 = (y_16138 + 1.0))) {
{ double z_16139 = 0.0;
for (; (z_16139 < W9_16118); (z_16139 = (z_16139 + 1.0))) {
if (less(element(M7_16122, ((({ double t25907 = (y_16138 * W9_16118); (t25907 + z_16139); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t25908 = z_16139; (t25908 < a2_16123); })) {
(void)(a2_16123 = z_16139);
}
if (({ double t25909 = z_16139; (t25909 > b_16124); })) {
(void)(b_16124 = z_16139);
}
if (({ double t25910 = y_16138; (t25910 < t_16125); })) {
(void)(t_16125 = y_16138);
}
(void)(e_16126 = y_16138);
}
}
} }
} }
if ((({ double t25911 = b_16124; (t25911 <= a2_16123); }) || ({ double t25912 = e_16126; (t25912 <= t_16125); }))) {
{
(void)({ const Value t25913 = G.kept3_1484; ({ const Value t25914[] = {q2_16110, null}; invoke(t25913, NM(199), SITE(17061), t25914, uint32_t(2)); }); });
return null;
}
}
double w_16127 = (({ double t25915 = b_16124; (t25915 - a2_16123); }) + 1.0); double h4_16128 = (({ double t25916 = e_16126; (t25916 - t_16125); }) + 1.0); Value F6_16129 = ({ const Value t25917[] = {Value((w_16127 * h4_16128))}; construct(global(NM(539), SITE(17062)), t25917, uint32_t(1)); }); Value G17_16130 = ({ const Value t25918[] = {Value((w_16127 * h4_16128))}; construct(global(NM(539), SITE(17063)), t25918, uint32_t(1)); }); Value row7_16131 = ({ const Value t25919[] = {Value(w_16127)}; construct(global(NM(539), SITE(17064)), t25919, uint32_t(1)); }); double n3_16132 = Jmax(1.0, Jround((1.2 * s2_16112)));
{ double z_16140 = 0.0;
for (; (z_16140 < w_16127); (z_16140 = (z_16140 + 1.0))) {
{ double y_16141 = 0.0;
for (; (y_16141 < h4_16128); (y_16141 = (y_16141 + 1.0))) {
{
if (less(element(M7_16122, ((({ double t25924 = ({ double t25923 = (({ double t25922 = y_16141; (t25922 + t_16125); }) * W9_16118); (t25923 + z_16140); }); (t25924 + a2_16123); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_16142 = y_16141;
while (((k_16142 < h4_16128) && less(element(M7_16122, ((({ double t25927 = ({ double t25926 = (({ double t25925 = k_16142; (t25925 + t_16125); }) * W9_16118); (t25926 + z_16140); }); (t25927 + a2_16123); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_16142 = (k_16142 + 1.0));
}
double l_16143 = ({ double t25928 = k_16142; (t25928 - y_16141); }); Value one9_16144 = ({ const Value t25929[] = {Value(((l_16143 / s2_16112) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp7_1477, undefined, t25929, uint32_t(3)); });
{ double j_16145 = y_16141;
for (; ({ double t25931 = j_16145; (t25931 < k_16142); }); (j_16145 = (j_16145 + 1.0))) {
{
double u_16146 = (1.0 - ((2.0 * (({ double t25932 = j_16145; (t25932 - y_16141); }) + 0.5)) / l_16143));
(void)({ double t25936 = ({ double t25934 = (j_16145 * w_16127); (t25934 + z_16140); }); ({ const double t25935 = ({ double t25933 = ((num(one9_16144) * ((u_16146 > 0.0) ? 82.0 : 74.0)) * Jsign(u_16146)); (t25933 * Jpow(std::fabs(u_16146), (1.15 * num(slab3_16113)))); }); put(F6_16129, Value(t25936), Value(t25935)); t25935; }); });
(void)({ const double t25938 = 1.0; put(G17_16130, Value(({ double t25937 = (j_16145 * w_16127); (t25937 + z_16140); })), Value(t25938)); t25938; });
}
} }
(void)(y_16141 = k_16142);
}
} }
} }
{ double y_16147 = 0.0;
for (; (y_16147 < h4_16128); (y_16147 = (y_16147 + 1.0))) {
{
Value f3_16148 = ({ const Value t25940 = F6_16129; ({ const Value t25941[] = {Value((y_16147 * w_16127)), Value(((y_16147 * w_16127) + w_16127))}; invoke(t25940, NM(314), SITE(17065), t25941, uint32_t(2)); }); }); Value g_16149 = ({ const Value t25942 = G17_16130; ({ const Value t25943[] = {Value((y_16147 * w_16127)), Value(((y_16147 * w_16127) + w_16127))}; invoke(t25942, NM(314), SITE(17066), t25943, uint32_t(2)); }); });
(void)({ const Value t25944 = row7_16131; ({ const Value t25945[] = {f3_16148}; invoke(t25944, NM(199), SITE(17067), t25945, uint32_t(1)); }); });
(void)({ const Value t25946[] = {row7_16131, Value(w_16127), Value((2.0 * n3_16132))}; call(G.blur_1483, undefined, t25946, uint32_t(3)); });
(void)({ const Value t25947 = f3_16148; ({ const Value t25948[] = {row7_16131}; invoke(t25947, NM(199), SITE(17068), t25948, uint32_t(1)); }); });
(void)({ const Value t25949 = row7_16131; ({ const Value t25950[] = {g_16149}; invoke(t25949, NM(199), SITE(17069), t25950, uint32_t(1)); }); });
(void)({ const Value t25951[] = {row7_16131, Value(w_16127), Value((2.0 * n3_16132))}; call(G.blur_1483, undefined, t25951, uint32_t(3)); });
{ double z_16150 = 0.0;
for (; (z_16150 < w_16127); (z_16150 = (z_16150 + 1.0))) {
(void)({ double t25955 = z_16150; ({ const double t25954 = (less(element(row7_16131, z_16150), Value(0.02), 1) ? ({ Value t25953 = element(f3_16148, z_16150); (num(t25953) / num(element(row7_16131, z_16150))); }) : 0.0); put(f3_16148, Value(t25955), Value(t25954)); t25954; }); });
} }
}
} }
Value light5_16133 = ({ const Value t25956[] = {Value(w_16127), Value(h4_16128)}; construct(global(NM(1076), SITE(17070)), t25956, uint32_t(2)); }); Value shade8_16134 = ({ const Value t25957[] = {Value(w_16127), Value(h4_16128)}; construct(global(NM(1076), SITE(17071)), t25957, uint32_t(2)); }); Value L3_16135 = get(light5_16133, NM(673), SITE(17072)); Value D10_16136 = get(shade8_16134, NM(673), SITE(17073));
{ double y_16151 = 0.0;
for (; (y_16151 < h4_16128); (y_16151 = (y_16151 + 1.0))) {
{ double z_16152 = 0.0;
for (; (z_16152 < w_16127); (z_16152 = (z_16152 + 1.0))) {
{
Value A3_16153 = element(M7_16122, ((({ double t25962 = ({ double t25961 = (({ double t25960 = y_16151; (t25960 + t_16125); }) * W9_16118); (t25961 + z_16152); }); (t25962 + a2_16123); }) * 4.0) + 3.0)); double k_16154 = (({ double t25963 = (y_16151 * w_16127); (t25963 + z_16152); }) * 4.0);
if (!truthy(A3_16153)) {
continue;
}
const Value t25966 = listOf(({ const Value t25964[] = {element(F6_16129, ({ double t25965 = (y_16151 * w_16127); (t25965 + z_16152); })), Value(dim15_16114)}; call(G.lamp2_1490, undefined, t25964, uint32_t(2)); })); Value p_16155 = element(t25966, 0.0); Value q3_16156 = element(t25966, 1.0);
(void)({ const double t25969 = ({ const double t25968 = ({ const double t25967 = 255.0; put(L3_16135, Value((k_16154 + 2.0)), Value(t25967)); t25967; }); put(L3_16135, Value((k_16154 + 1.0)), Value(t25968)); t25968; }); put(L3_16135, Value(k_16154), Value(t25969)); t25969; });
(void)({ const double t25970 = (num(A3_16153) * num(p_16155)); put(L3_16135, Value((k_16154 + 3.0)), Value(t25970)); t25970; });
(void)({ const double t25971 = 3.0; put(D10_16136, Value(k_16154), Value(t25971)); t25971; });
(void)({ const double t25972 = 5.0; put(D10_16136, Value((k_16154 + 1.0)), Value(t25972)); t25972; });
(void)({ const double t25973 = 8.0; put(D10_16136, Value((k_16154 + 2.0)), Value(t25973)); t25973; });
(void)({ const double t25974 = (num(A3_16153) * num(q3_16156)); put(D10_16136, Value((k_16154 + 3.0)), Value(t25974)); t25974; });
}
} }
} }

(void)(m3_16115 = made(SHAPE(319), {f1640(light5_16133, w_16127, h4_16128), f1640(shade8_16134, w_16127, h4_16128), Value((x02_16116 + (a2_16123 / s2_16112))), Value((high4_16117 - (t_16125 / s2_16112))), Value((w_16127 / s2_16112)), Value((h4_16128 / s2_16112)), Value(1.0)}));
(void)({ const Value t25975 = G.kept3_1484; ({ const Value t25976[] = {q2_16110, m3_16115}; invoke(t25975, NM(199), SITE(17074), t25976, uint32_t(2)); }); });
(void)call(G.room_1487, undefined, nullptr, uint32_t(0));
return m3_16115;
}
// function 48250
Value w1762(const Call& c) { (void)c;   const Value z_16970 = c.fn->held_()[0]; const Value tone3_16731 = c.fn->held_()[1];  const Value t28205 = listOf(c[0]); Value t_16971 = element(t28205, 0.0); Value h4_16972 = element(t28205, 1.0); 
return ({ const Value t28206 = z_16970; ({ const Value t28207[] = {t_16971, ({ const Value t28208[] = {h4_16972}; call(tone3_16731, undefined, t28208, uint32_t(1)); })}; invoke(t28206, NM(45), SITE(18747), t28207, uint32_t(2)); }); });
}
// function 55240
Value w1889(const Call& c) { Globals& G = *now_; (void)c;   const double base10_18345 = num(c.fn->held_()[0]); const double mid5_18317 = num(c.fn->held_()[1]); const Value dip2_18316 = c.fn->held_()[2]; const Value sd_18314 = c.fn->held_()[3]; Box* e_18344 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_18304 = c.fn->held_()[5];  Value p_18347 = c[0]; 
return Value(({ Value t31108 = element(p_18347, 1.0); (num(t31108) - (({ double t31107 = (base10_18345 + ((num(element(p_18347, 3.0)) - mid5_18317) * num(dip2_18316))); (t31107 + (0.5 * num(({ const Value t31105[] = {sd_18314, Value(995.0), Value(({ double t31106 = (num(element(p_18347, 3.0)) / 14.0); (t31106 + (num(e_18344->v) * 0.3)); }))}; call(G.noise_260, undefined, t31105, uint32_t(3)); })))); }) * num(m3_18304))); }));
}
// function 55360
Value w1904(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18314 = c.fn->held_()[0]; const Value S37_18442 = c.fn->held_()[1];  Value X_18451 = c[0]; Value t_18452 = c[1]; Value i_18453 = c[2]; 
double r_18454 = (0.06 + (0.32 * Jpow(num(({ const Value t31177[] = {sd_18314, Value(1042.0), i_18453}; call(G.hash_259, undefined, t31177, uint32_t(3)); })), 3.0)));
(void)({ const Value t31178 = S37_18442; ({ const Value t31179[] = {listed({X_18451, Value((0.3 + ({ double t31181 = (num(t_18452) - 1.0); (t31181 * num(({ const Value t31180[] = {sd_18314, Value(1043.0), i_18453}; call(G.hash_259, undefined, t31180, uint32_t(3)); }))); }))), Value(r_18454), add(i_18453, Value(7000000.0))})}; invoke(t31178, NM(2), SITE(20298), t31179, uint32_t(1)); }); });
return undefined;
}
// heap5 55457
double f1911(Value X_18517, Value sd_18314) { Globals& G = *now_; 
return ({ double t31234 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t31232[] = {sd_18314, Value(1080.0), Value((num(X_18517) / 4.3))}; call(G.noise_260, undefined, t31232, uint32_t(3)); }))))); (t31234 + (0.16 * Jmax(0.0, num(({ const Value t31233[] = {sd_18314, Value(1081.0), Value((num(X_18517) / 1.3))}; call(G.noise_260, undefined, t31233, uint32_t(3)); }))))); });
}
// function 55580
Value w1925(const Call& c) { (void)c;   const Value o_18523 = c.fn->held_()[0]; const Value c2_18524 = c.fn->held_()[1];  Value p_18657 = c[0]; Value x_18658 = c[1]; Value y_18659 = c[2]; Value k_18660 = c[3]; 
if ((equal(get(p_18657, NM(163), SITE(20448)), TX(257)) || equal(get(p_18657, NM(163), SITE(20449)), TX(185)))) {
(void)f1924(p_18657, x_18658, y_18659, k_18660, false, o_18523, c2_18524);
}
return undefined;
}
// q3 56787
Value f2044(Value p_19453, Value u_19454, double b_19451) { Globals& G = *now_; 
return ({ const Value t32872[] = {({ const Value t32873[] = {element(p_19453, 0.0), Value((num(element(u_19454, 0.0)) * 0.86)), Value(b_19451)}; call(G.mix3_256, undefined, t32873, uint32_t(3)); }), ({ const Value t32874[] = {element(p_19453, 1.0), Value(((num(element(u_19454, 1.0)) * 0.7) + 0.004)), Value(b_19451)}; call(G.mix3_256, undefined, t32874, uint32_t(3)); }), ({ const Value t32875[] = {element(p_19453, 2.0), Value(Jmin(num(element(u_19454, 2.0)), (-0.034))), Value(b_19451)}; call(G.mix3_256, undefined, t32875, uint32_t(3)); })}; call(G.rgb5_1887, undefined, t32872, uint32_t(3)); });
}
// function 57943
Value w2072(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19742 = c.fn->held_()[0];  Value q2_19744 = c[0]; 
return ({ const Value t33297 = ({ const Value t33294 = G.DOGGY_1988; ({ const Value t33295[] = {get(q2_19744, NM(65), SITE(21483))}; invoke(t33294, NM(58), SITE(21484), t33295, uint32_t(1)); }); }); !truthy(t33297) ? t33297 : Value((std::fabs(({ Value t33296 = get(q2_19744, NM(78), SITE(21485)); (num(t33296) - num(get(get(l_19742, NM(627), SITE(21486)), NM(78), SITE(21487)))); })) < 130.0)); });
}
// puff3 61921
Value f2336(Value x_21952, Value y_21953, Value r_21954, Value col_21955, Value a2_21956, Box* c2_19755) { Globals& G = *now_; 
Value g_21957 = ({ const Value t39680 = c2_19755->v; ({ const Value t39681[] = {x_21952, y_21953, Value(0.0), x_21952, y_21953, r_21954}; invoke(t39680, NM(44), SITE(25351), t39681, uint32_t(6)); }); });
(void)({ const Value t39682 = g_21957; ({ const Value t39683[] = {Value(0.0), ({ const Value t39684[] = {col_21955, a2_21956}; call(G.css2_1875, undefined, t39684, uint32_t(2)); })}; invoke(t39682, NM(45), SITE(25352), t39683, uint32_t(2)); }); });
(void)({ const Value t39685 = g_21957; ({ const Value t39686[] = {Value(0.5), ({ const Value t39687[] = {col_21955, Value((num(a2_21956) * 0.55))}; call(G.css2_1875, undefined, t39687, uint32_t(2)); })}; invoke(t39685, NM(45), SITE(25353), t39686, uint32_t(2)); }); });
(void)({ const Value t39688 = g_21957; ({ const Value t39689[] = {Value(1.0), ({ const Value t39690[] = {col_21955, Value(0.0)}; call(G.css2_1875, undefined, t39690, uint32_t(2)); })}; invoke(t39688, NM(45), SITE(25354), t39689, uint32_t(2)); }); });
(void)({ const Value t39691 = g_21957; set(c2_19755->v, NM(27), t39691, SITE(25355)); t39691; });
(void)({ const Value t39692 = c2_19755->v; ({ const Value t39693[] = {Value((num(x_21952) - num(r_21954))), Value((num(y_21953) - num(r_21954))), Value((num(r_21954) * 2.0)), Value((num(r_21954) * 2.0))}; invoke(t39692, NM(46), SITE(25356), t39693, uint32_t(4)); }); });
return undefined;
}
// whitering 67428
Value f2602(Value K_23488) { Globals& G = *now_; 
const Value t42549 = K_23488; needObject(t42549); Value c2_23489 = get(t42549, NM(159), SITE(27191)); Value css12_23490 = get(t42549, NM(262), SITE(27192)); Value PX_23491 = get(t42549, NM(322), SITE(27193)); Value PY_23492 = get(t42549, NM(323), SITE(27194)); Value W9_23493 = get(K_23488, NM(149), SITE(27195)); Value top3_23494 = get(G.LEVEL5_2199, NM(1557), SITE(27196)); double st4_23495 = 6.0; Value up6_23496 = Value(array()); Value low9_23497 = Value(array()); Value mid5_23498 = Value(array());

{ Box* x_23508 = box(Value((num(get(get(K_23488, NM(112), SITE(27197)), NM(7), SITE(27198))) - 20.0)));
for (bool t42550 = false;; t42550 = true) { if (t42550) { x_23508 = box(x_23508->v); (void)(x_23508->v = add(x_23508->v, Value(st4_23495)));
 } if (!({ Value t42551 = x_23508->v; less(t42551, add(get(K_23488, NM(326), SITE(27199)), Value(20.0)), 2); })) break;
{
Value z_23509 = Value(300.0);

{ double e_23515 = 0.0;
for (; (e_23515 < 3.0); (e_23515 = (e_23515 + 1.0))) {
(void)(z_23509 = ({ const Value t42553[] = {W9_23493, f2606(z_23509, K_23488, x_23508, PX_23491)}; call(G.far2_542, undefined, t42553, uint32_t(2)); }));
} }
Value X_23511 = f2606(z_23509, K_23488, x_23508, PX_23491); Value on13_23512 = ({ const Value t42554 = W9_23493; ({ const Value t42555[] = {X_23511, Value(function(w2607, "", 1, {}, 2))}; invoke(t42554, NM(328), SITE(27200), t42555, uint32_t(2)); }); }); double h4_23513 = ({ double t42568 = ({ double t42564 = ({ double t42562 = ({ double t42560 = (num(({ const Value t42556 = get(K_23488, NM(79), SITE(27201)); ({ const Value t42557[] = {X_23511, add(z_23509, Value(90.0))}; invoke(t42556, NM(54), SITE(27202), t42557, uint32_t(2)); }); })) - num(top3_23494)); Jmin(Jmin(10.0, t42560), ((num(({ const Value t42558 = get(K_23488, NM(79), SITE(27203)); ({ const Value t42559[] = {X_23511, add(z_23509, Value(200.0))}; invoke(t42558, NM(54), SITE(27204), t42559, uint32_t(2)); }); })) - num(top3_23494)) + 3.0)); }); (t42562 * num(({ const Value t42561[] = {on13_23512, Value(0.3), Value(0.8)}; call(G.ease_258, undefined, t42561, uint32_t(3)); }))); }); (t42564 * num(({ const Value t42563[] = {z_23509, Value(90.0), Value(160.0)}; call(G.ease_258, undefined, t42563, uint32_t(3)); }))); }); (t42568 * ({ double t42567 = (0.8 + (0.25 * num(({ const Value t42565[] = {get(W9_23493, NM(136), SITE(27205)), Value(1782.0), Value((num(X_23511) / 60.0))}; call(G.noise_260, undefined, t42565, uint32_t(3)); })))); (t42567 + (0.14 * num(({ const Value t42566[] = {get(W9_23493, NM(136), SITE(27206)), Value(1783.0), Value((num(X_23511) / 17.0))}; call(G.noise_260, undefined, t42566, uint32_t(3)); })))); })); });
if ((h4_23513 < 0.4)) {
{
(void)f2603(up6_23496, c2_23489, low9_23497, css12_23490, K_23488, mid5_23498);
continue;
}
}
(void)({ const Value t42569 = up6_23496; ({ const Value t42570[] = {listed({x_23508->v, ({ const Value t42571[] = {add(top3_23494, Value(h4_23513)), z_23509}; call(PY_23492, undefined, t42571, uint32_t(2)); })})}; invoke(t42569, NM(2), SITE(27207), t42570, uint32_t(1)); }); });
(void)({ const Value t42572 = mid5_23498; ({ const Value t42573[] = {listed({x_23508->v, ({ const Value t42574[] = {add(top3_23494, Value((h4_23513 * 0.5))), z_23509}; call(PY_23492, undefined, t42574, uint32_t(2)); })})}; invoke(t42572, NM(2), SITE(27208), t42573, uint32_t(1)); }); });
(void)({ const Value t42575 = low9_23497; ({ const Value t42576[] = {listed({x_23508->v, ({ const Value t42577[] = {Value((num(top3_23494) - 2.0)), z_23509}; call(PY_23492, undefined, t42577, uint32_t(2)); })})}; invoke(t42575, NM(2), SITE(27209), t42576, uint32_t(1)); }); });
}
} }
(void)f2603(up6_23496, c2_23489, low9_23497, css12_23490, K_23488, mid5_23498);
return undefined;
}
// function 67589
Value w2624(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_23678 = c.fn->held_()[0]; const Value x02_23674 = c.fn->held_()[1]; const Value SP_23676 = c.fn->held_()[2]; const Value Y_23677 = c.fn->held_()[3]; const Value d_23684 = c.fn->held_()[4]; const Value sd_23681 = c.fn->held_()[5]; const Value i0_23672 = c.fn->held_()[6]; const double m3_23682 = num(c.fn->held_()[7]); const Value K_23669 = c.fn->held_()[8]; const Value z_23671 = c.fn->held_()[9];  Value a2_23688 = c[0]; Value b_23689 = c[1]; 
{ Value e_23690 = a2_23688;
for (; less(e_23690, b_23689, 2); (e_23690 = Value((num(e_23690) + 1.0)))) {
(void)({ const Value t42864 = c2_23678; const Value t42865 = element(t42864, (equal(e_23690, a2_23688) ? TX(117) : TX(116))); ({ const Value t42866[] = {add(x02_23674, Value((num(e_23690) * num(SP_23676)))), Value(({ Value t42869 = element(Y_23677, e_23690); (num(t42869) - (({ double t42868 = Jmin(1.0, (num(element(d_23684, e_23690)) * 5.0)); (t42868 * (9.0 + (17.0 * num(({ const Value t42867[] = {sd_23681, Value(1826.0), add(i0_23672, e_23690)}; call(G.hash_259, undefined, t42867, uint32_t(3)); }))))); }) * m3_23682)); }))}; call(t42865, t42864, t42866, uint32_t(2)); }); });
} }
{ Value e_23691 = b_23689;
for (; less(e_23691, a2_23688, 3); (e_23691 = Value((num(e_23691) - 1.0)))) {
(void)({ const Value t42871 = c2_23678; ({ const Value t42872[] = {add(x02_23674, Value((num(e_23691) * num(SP_23676)))), Value(({ Value t42876 = ({ const Value t42873 = K_23669; ({ const Value t42874[] = {add(get(G.LEVEL5_2199, NM(1563), SITE(27403)), Value(1.5)), z_23671}; invoke(t42873, NM(323), SITE(27404), t42874, uint32_t(2)); }); }); Jmin(num(t42876), num(({ Value t42875 = element(Y_23677, e_23691); add(t42875, Value((((Jmin(1.0, (num(element(d_23684, e_23691)) * 2.0)) * num(z_23671)) * 0.1) * m3_23682))); }))); }))}; invoke(t42871, NM(185), SITE(27405), t42872, uint32_t(2)); }); });
} }
(void)({ const Value t42877 = c2_23678; invoke(t42877, NM(184), SITE(27406), nullptr, uint32_t(0)); });
return undefined;
}
// function 67782
Value w2638(const Call& c) { (void)c;   const Value W9_23762 = c.fn->held_()[0]; const Value H6_23763 = c.fn->held_()[1];  Value u_23784 = c[0]; 
return listed({listed({Value((num(W9_23762) * num(u_23784))), Value(0.0)}), listed({Value((num(W9_23762) * num(u_23784))), Value((num(H6_23763) * (0.9 + (0.1 * std::sin((M_PI * num(u_23784)))))))})});
}
// function 67830
Value w2640(const Call& c) { (void)c;   const Value W9_23762 = c.fn->held_()[0]; const Value H6_23763 = c.fn->held_()[1];  const Value t43098 = listOf(c[0]); Value u_23810 = element(t43098, 0.0); Value h4_23811 = element(t43098, 1.0); 
return listed({Value((num(W9_23762) * num(u_23810))), Value((num(H6_23763) * num(h4_23811)))});
}
// tiles3 68068
Value f2672(double a2_23964, double b_23965, double W9_23966, double h4_23967, double e_23968, Value P15_23951, Value t_23957) { 
(void)({ const Value t43513 = P15_23951; ({ const Value t43514[] = {listed({listed({Value((a2_23964 - 0.5)), Value(b_23965)}), listed({Value((a2_23964 + e_23968)), Value((b_23965 + h4_23967))}), listed({Value(((a2_23964 + W9_23966) - e_23968)), Value((b_23965 + h4_23967))}), listed({Value(((a2_23964 + W9_23966) + 0.5)), Value(b_23965)})}), ({ const Value t43515 = P15_23951; ({ const Value t43516[] = {t_23957}; invoke(t43515, NM(278), SITE(27762), t43516, uint32_t(1)); }); })}; invoke(t43513, NM(274), SITE(27763), t43514, uint32_t(2)); }); });
if ((less(get(P15_23951, NM(264), SITE(27764)), Value(5.0), 1) && !truthy(get(P15_23951, NM(272), SITE(27765))))) {
(void)({ const Value t43517 = P15_23951; ({ const Value t43518[] = {({ const Value t43519 = global(NM(174), SITE(27766)); ({ const Value t43520[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w2673, "", 2, {Value(a2_23964), Value(e_23968), Value(b_23965), Value(h4_23967), Value(W9_23966)}, 2))}; invoke(t43519, NM(130), SITE(27767), t43520, uint32_t(2)); }); }), ({ const Value t43521 = t_23957; ({ const Value t43522[] = {Value(function(w2674, "", 1, {}, 2))}; invoke(t43521, NM(16), SITE(27768), t43522, uint32_t(1)); }); }), Value(0.7)}; invoke(t43517, NM(275), SITE(27769), t43518, uint32_t(3)); }); });
}
return undefined;
}
// bicycle 73695
Value f2756(Value K_24557, double X_24558, Value z_24559, double dir_24560, double roll4_24561, Value load_24562, Value i_24563) { Globals& G = *now_; 
(void)({ const Value t44825 = K_24557; ({ const Value t44826[] = {made(SHAPE(461), {TX(2057), Value(X_24558), Value(dir_24560), Value(4.0), Value(1.8), ({ Value t44827 = listed({TX(1892), TX(2058), TX(2059)}); element(t44827, Jmod(num(i_24563), 3.0)); }), Value(roll4_24561), Value(1.0), Value(true)}), z_24559, get(get(K_24557, NM(149), SITE(28578)), NM(42), SITE(28579))}; invoke(t44825, NM(1510), SITE(28580), t44826, uint32_t(3)); }); });
Value P15_24564 = ({ const Value t44828[] = {K_24557, Value(X_24558), z_24559, get(K_24557, NM(268), SITE(28581)), Value(dir_24560)}; call(G.spot_2409, undefined, t44828, uint32_t(5)); }); Value o_24565 = ({ const Value t44829 = K_24557; ({ const Value t44830[] = {Value(((num(i_24563) * 7.0) + 3.0))}; invoke(t44829, NM(378), SITE(28582), t44830, uint32_t(1)); }); }); Value tint4_24566 = Value(function(w2757, "tint4", 1, {K_24557}, 2));
(void)({ Value t44833 = ({ Obj* t44831 = object(2); copyInto(t44831, o_24565); t44831->put(NM(161), TX(2055)); Value{t44831}; }); f2735(P15_24564, roll4_24561, t44833, tint4_24566, ({ const Value t44832 = load_24562; !truthy(t44832) ? t44832 : Value(function(w2758, "", 1, {K_24557, load_24562}, 2)); })); });
return undefined;
}
// hall5 76113
Value f2828(double a2_25102, double b_25103, double h4_25104, double n3_25105, Value P15_25077, Value K_25076, Value L3_25084, Value r_25078, bool big3_25090, Value mat5_25079, Value q22_25088, Value i_25080) { Globals& G = *now_; 
(void)({ const Value t46002 = P15_25077; ({ const Value t46003[] = {Value(a2_25102), Value(0.15), Value(b_25103), Value(h4_25104), ({ const Value t46004 = K_25076; ({ const Value t46005[] = {({ const Value t46006 = K_25076; ({ const Value t46007[] = {({ const Value t46008 = L3_25084; ({ const Value t46009[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t46008, NM(296), SITE(29300), t46009, uint32_t(1)); }); }), G.WARM13_2452, Value(({ double t46014 = (0.72 * num(get(L3_25084, NM(223), SITE(29301)))); (t46014 * num(({ const Value t46010 = L3_25084; ({ const Value t46011[] = {({ const Value t46012[] = {Value((30.0 + n3_25105))}; call(r_25078, undefined, t46012, uint32_t(1)); }), ({ const Value t46013[] = {Value((33.0 + n3_25105))}; call(r_25078, undefined, t46013, uint32_t(1)); })}; invoke(t46010, NM(298), SITE(29302), t46011, uint32_t(2)); }); }))); }))}; invoke(t46006, NM(263), SITE(29303), t46007, uint32_t(3)); }); })}; invoke(t46004, NM(262), SITE(29304), t46005, uint32_t(1)); }); })}; invoke(t46002, NM(112), SITE(29305), t46003, uint32_t(5)); }); });
if (big3_25090) {
{
(void)({ const Value t46015 = P15_25077; ({ const Value t46016[] = {Value(a2_25102), Value(0.15), Value((b_25103 * 0.16)), Value(h4_25104), ({ const Value t46017[] = {({ const Value t46018 = q22_25088; ({ const Value t46019[] = {Value(function(w2829, "", 1, {}, 2))}; invoke(t46018, NM(16), SITE(29306), t46019, uint32_t(1)); }); })}; call(mat5_25079, undefined, t46017, uint32_t(1)); })}; invoke(t46015, NM(112), SITE(29307), t46016, uint32_t(5)); }); });
(void)({ const Value t46020 = P15_25077; ({ const Value t46021[] = {Value((a2_25102 + (b_25103 * 0.84))), Value(0.15), Value((b_25103 * 0.16)), Value(h4_25104), ({ const Value t46022[] = {({ const Value t46023 = q22_25088; ({ const Value t46024[] = {Value(function(w2830, "", 1, {}, 2))}; invoke(t46023, NM(16), SITE(29308), t46024, uint32_t(1)); }); })}; call(mat5_25079, undefined, t46022, uint32_t(1)); })}; invoke(t46020, NM(112), SITE(29309), t46021, uint32_t(5)); }); });
{ double e_25108 = 0.0;
for (; (e_25108 < 3.0); (e_25108 = (e_25108 + 1.0))) {
(void)({ const Value t46026 = P15_25077; ({ const Value t46027[] = {Value((a2_25102 + (b_25103 * (0.24 + (0.2 * e_25108))))), Value(0.2), Value((b_25103 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t46028[] = {i_25080, Value(e_25108), Value(n3_25105)}; call(G.hash_259, undefined, t46028, uint32_t(3)); }))))), ({ const Value t46029[] = {({ Value t46030 = G.CLOTHS_2456; element(t46030, Jmod(double(i32(num(add(Value(((e_25108 * 3.0) + n3_25105)), i_25080))) & i32(1023.0)), 10.0)); })}; call(mat5_25079, undefined, t46029, uint32_t(1)); }), Value(false)}; invoke(t46026, NM(112), SITE(29310), t46027, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 76156
Value w2835(const Call& c) { (void)c;   const Value w_25085 = c.fn->held_()[0]; const double H6_25122 = num(c.fn->held_()[1]);  Value __25123 = c[0]; Value e_25124 = c[1]; 
return listed({listed({Value((num(w_25085) * (0.04 + (0.185 * num(e_25124))))), Value((H6_25122 + 0.3))}), listed({Value((num(w_25085) * (0.04 + (0.185 * num(e_25124))))), Value((H6_25122 + (truthy(Jmod(num(e_25124), 2.0)) ? 1.9 : 1.6)))})});
}
// function 76788
Value w2863(const Call& c) { (void)c;     Value a2_25303 = c[0]; Value b_25304 = c[1]; 
return Value(({ Value t46364 = element(b_25304, 2.0); (num(t46364) - num(element(a2_25303, 2.0))); }));
}
// function 78677
Value w2920(const Call& c) { (void)c;   const double X_25796 = num(c.fn->held_()[0]); const Value wide4_25794 = c.fn->held_()[1];  Value q2_25800 = c[0]; 
return Value(((equal(get(q2_25800, NM(57), SITE(30157)), TX(204)) && less(get(q2_25800, NM(138), SITE(30158)), Value(90.0), 0)) && ({ double t47419 = std::fabs(((X_25796 + 2.6) - num(get(q2_25800, NM(78), SITE(30159))))); less(Value(t47419), ({ const Value t47418 = element(wide4_25794, get(q2_25800, NM(115), SITE(30160))); truthy(t47418) ? t47418 : Value(9.0); }), 0); })));
}
// canal 85207
Value f3042(Value K_26974) { Globals& G = *now_; 
const Value t49966 = K_26974; needObject(t49966); Value c2_26975 = get(t49966, NM(159), SITE(31519)); Value css12_26976 = get(t49966, NM(262), SITE(31520)); Value mixc17_26977 = get(t49966, NM(263), SITE(31521)); Value L3_26978 = get(t49966, NM(191), SITE(31522)); Value PX_26979 = get(t49966, NM(322), SITE(31523)); Value PY_26980 = get(t49966, NM(323), SITE(31524)); Value world_26981 = get(t49966, NM(149), SITE(31525)); Value box10_26982 = get(t49966, NM(112), SITE(31526)); Value right_26983 = get(t49966, NM(326), SITE(31527)); Value f3_26984 = get(t49966, NM(201), SITE(31528)); Value dz_26985 = get(t49966, NM(313), SITE(31529)); double st4_26986 = 8.0; double z1_26987 = 79.0; double z0_26988 = 56.5; double m3_26989 = (num(f3_26984) / num(add(Value(z1_26987), dz_26985))); double a2_26990 = (std::floor((({ Value t49969 = get(K_26974, NM(78), SITE(31530)); (num(t49969) - (({ Value t49968 = ({ const Value t49967[] = {get(K_26974, NM(78), SITE(31531)), Value(z1_26987)}; call(PX_26979, undefined, t49967, uint32_t(2)); }); (num(t49968) - num(get(box10_26982, NM(7), SITE(31532)))); }) / m3_26989)); }) / st4_26986)) - 2.0); double b_26991 = (std::ceil((num(({ Value t49971 = get(K_26974, NM(78), SITE(31533)); add(t49971, Value(((num(right_26983) - num(({ const Value t49970[] = {get(K_26974, NM(78), SITE(31534)), Value(z1_26987)}; call(PX_26979, undefined, t49970, uint32_t(2)); }))) / m3_26989))); })) / st4_26986)) + 2.0);
Box* l_26994 = box(Value(array()));
Value water5_26995 = (truthy(get(L3_26978, NM(346), SITE(31538))) ? ({ const Value t49972[] = {get(L3_26978, NM(302), SITE(31535)), get(L3_26978, NM(13), SITE(31536)), Value(0.35)}; call(mixc17_26977, undefined, t49972, uint32_t(3)); }) : get(L3_26978, NM(302), SITE(31537)));

{ double i_27004 = a2_26990;
for (; (i_27004 <= b_26991); (i_27004 = (i_27004 + 1.0))) {
{
double X_27005 = (i_27004 * st4_26986);
if (f3044(X_27005, K_26974)) {
(void)({ const Value t49974 = l_26994->v; ({ const Value t49975[] = {Value(X_27005)}; invoke(t49974, NM(2), SITE(31539), t49975, uint32_t(1)); }); });
} else {
(void)f3045(l_26994, c2_26975, PX_26979, z1_26987, PY_26980, z0_26988, css12_26976, mixc17_26977, water5_26995, L3_26978, K_26974, world_26981);
}
}
} }
(void)f3045(l_26994, c2_26975, PX_26979, z1_26987, PY_26980, z0_26988, css12_26976, mixc17_26977, water5_26995, L3_26978, K_26974, world_26981);
(void)({ const Value t49976 = c2_26975; invoke(t49976, NM(179), SITE(31540), nullptr, uint32_t(0)); });
{ double e_27006 = 0.0;
for (; (e_27006 < 3.0); (e_27006 = (e_27006 + 1.0))) {
{
double z_27007 = (75.0 - (e_27006 * 6.0)); double m22_27008 = (num(f3_26984) / num(add(Value(z_27007), dz_26985)));
{ double i_27009 = (a2_26990 * 3.0);
for (; (i_27009 <= (b_26991 * 3.0)); (i_27009 = (i_27009 + 1.0))) {
{
double X_27010 = ((num(({ double t49980 = i_27009; add(Value(t49980), ({ const Value t49979[] = {get(world_26981, NM(136), SITE(31541)), Value((1680.0 + e_27006)), Value(i_27009)}; call(G.hash_259, undefined, t49979, uint32_t(3)); })); })) * st4_26986) / 3.0); Value n3_27011 = ({ const Value t49981[] = {get(world_26981, NM(136), SITE(31542)), Value((1683.0 + e_27006)), Value((X_27010 / 26.0))}; call(G.noise_260, undefined, t49981, uint32_t(3)); });
if ((less(n3_27011, Value(0.12), 0) || !f3044(X_27010, K_26974))) {
continue;
}
Value x_27012 = ({ const Value t49982[] = {Value(X_27010), Value(z_27007)}; call(PX_26979, undefined, t49982, uint32_t(2)); }); Value y_27013 = ({ const Value t49983[] = {f3043(Value(X_27010), K_26974, world_26981), Value(z_27007)}; call(PY_26980, undefined, t49983, uint32_t(2)); }); double w_27014 = ((0.3 + (0.3 * num(({ const Value t49984[] = {get(world_26981, NM(136), SITE(31543)), Value(1686.0), Value(i_27009), Value(e_27006)}; call(G.hash_259, undefined, t49984, uint32_t(4)); })))) * m22_27008);
(void)({ const Value t49985 = c2_26975; ({ const Value t49986[] = {add(x_27012, Value(w_27014)), y_27013}; invoke(t49985, NM(186), SITE(31544), t49986, uint32_t(2)); }); });
(void)({ const Value t49987 = c2_26975; ({ const Value t49988[] = {x_27012, y_27013, Value(w_27014), Value(Jmax(0.7, (w_27014 * 0.2))), Value(0.0), Value(0.0), Value(G.TAU43_2725)}; invoke(t49987, NM(180), SITE(31545), t49988, uint32_t(7)); }); });
}
} }
}
} }
(void)({ const Value t49993 = ({ const Value t49989[] = {({ const Value t49990[] = {({ const Value t49991 = L3_26978; ({ const Value t49992[] = {listed({Value(113.0), Value(132.0), Value(85.0)})}; invoke(t49991, NM(296), SITE(31546), t49992, uint32_t(1)); }); }), get(L3_26978, NM(79), SITE(31547)), Value(0.15)}; call(mixc17_26977, undefined, t49990, uint32_t(3)); })}; call(css12_26976, undefined, t49989, uint32_t(1)); }); set(c2_26975, NM(27), t49993, SITE(31548)); t49993; });
(void)({ const Value t49994 = c2_26975; invoke(t49994, NM(181), SITE(31549), nullptr, uint32_t(0)); });
return undefined;
}
// H6 87492
double f3100(double X_27524, Value sd_27512, Value F6_27511, Value n3_27494) { Globals& G = *now_; 
Value q2_27525 = f3099(X_27524, sd_27512, n3_27494, F6_27511);
return (less(q2_27525, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t51067[] = {sd_27512, Value(1767.0), Value(std::floor((X_27524 / num(F6_27511))))}; call(G.hash_259, undefined, t51067, uint32_t(3)); })))) : (less(q2_27525, Value(0.74), 0) ? 0.5 : 0.0));
}
// function 87532
Value w3103(const Call& c) { (void)c;   const Value c2_27502 = c.fn->held_()[0];   
return ({ const Value t51071 = c2_27502; invoke(t51071, NM(181), SITE(32183), nullptr, uint32_t(0)); });
}
// tree 92333
Value w3178(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_28146 = c.fn->held_()[0]; const double X_28148 = num(c.fn->held_()[1]); const double z_28149 = num(c.fn->held_()[2]);  Value x_28179 = c[0]; Value dz_28180 = c[1]; Value w_28181 = c[2]; Value h4_28182 = c[3]; Value sd_28183 = c[4]; 
return ({ const Value t52684 = U2_28146; ({ const Value t52685[] = {TX(333), add(Value(X_28148), x_28179), add(Value(z_28149), dz_28180), w_28181, h4_28182, sd_28183, get(G.TOWER2_2958, NM(290), SITE(33103))}; invoke(t52684, NM(976), SITE(33104), t52685, uint32_t(7)); }); });
}
// mirror5 92489
Value f3191(Value K_28271, Value Q5_28272, Value D10_28273, double X_28274, Value z_28275, Value o_28276) { 
Value g_28277 = ({ const Value t52895 = Q5_28272; ({ const Value t52896[] = {Value(X_28274)}; invoke(t52895, NM(391), SITE(33258), t52896, uint32_t(1)); }); }); double w_28278 = (num(g_28277) - num(get(o_28276, NM(1137), SITE(33259))));
(void)({ Value t52898 = ({ Obj* t52897 = object(1); copyInto(t52897, D10_28273); Value{t52897}; }); double t52899 = ((2.0 * w_28278) - num(g_28277)); f3186(K_28271, Q5_28272, t52898, Value(X_28274), z_28275, Value(t52899), made(SHAPE(492), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// line8 92635
Value f3207(double h4_28419, double w_28420, Value col_28421, Value c2_28404, Value K_28399, double a2_28410, double z_28401, double G17_28413, double b_28411, Value Q5_28400, double H6_28402) { 
(void)({ const Value t53231 = c2_28404; invoke(t53231, NM(179), SITE(33477), nullptr, uint32_t(0)); });
(void)({ const Value t53232 = c2_28404; ({ const Value t53233[] = {({ const Value t53234 = K_28399; ({ const Value t53235[] = {Value(a2_28410), Value(z_28401)}; invoke(t53234, NM(322), SITE(33478), t53235, uint32_t(2)); }); }), f3206(a2_28410, h4_28419, K_28399, Q5_28400, H6_28402, z_28401)}; invoke(t53232, NM(186), SITE(33479), t53233, uint32_t(2)); }); });
{ double X_28422 = (std::ceil((a2_28410 / G17_28413)) * G17_28413);
for (; (X_28422 < b_28411); (void)(X_28422 = (X_28422 + G17_28413))) {
(void)({ const Value t53237 = c2_28404; ({ const Value t53238[] = {({ const Value t53239 = K_28399; ({ const Value t53240[] = {Value(X_28422), Value(z_28401)}; invoke(t53239, NM(322), SITE(33480), t53240, uint32_t(2)); }); }), f3206(X_28422, h4_28419, K_28399, Q5_28400, H6_28402, z_28401)}; invoke(t53237, NM(185), SITE(33481), t53238, uint32_t(2)); }); });
} }
(void)({ const Value t53241 = c2_28404; ({ const Value t53242[] = {({ const Value t53243 = K_28399; ({ const Value t53244[] = {Value(b_28411), Value(z_28401)}; invoke(t53243, NM(322), SITE(33482), t53244, uint32_t(2)); }); }), f3206(b_28411, h4_28419, K_28399, Q5_28400, H6_28402, z_28401)}; invoke(t53241, NM(185), SITE(33483), t53242, uint32_t(2)); }); });
(void)({ const Value t53245 = col_28421; set(c2_28404, NM(178), t53245, SITE(33484)); t53245; });
(void)({ const double t53246 = w_28420; set(c2_28404, NM(182), Value(t53246), SITE(33485)); t53246; });
(void)({ const Value t53247 = c2_28404; invoke(t53247, NM(183), SITE(33486), nullptr, uint32_t(0)); });
return undefined;
}
// function 93165
Value w3275(const Call& c) { Globals& G = *now_; (void)c;   const Value r_28752 = c.fn->held_()[0]; const Value K_28746 = c.fn->held_()[1]; const Value Q5_28747 = c.fn->held_()[2]; const Value U2_28748 = c.fn->held_()[3]; const double X_28753 = num(c.fn->held_()[4]); const Value i_28751 = c.fn->held_()[5];   
return ({ const Value t54026 = (less(({ const Value t54025[] = {Value(0.0)}; call(r_28752, undefined, t54025, uint32_t(1)); }), Value(0.78), 1) ? G.drill_6856 : G.heap4_6857); ({ const Value t54027[] = {K_28746, Q5_28747, U2_28748, Value(X_28753), i_28751}; call(t54026, undefined, t54027, uint32_t(5)); }); });
}
// function 93615
Value w3317(const Call& c) { (void)c;     Value x_29061 = c[0]; 
return listed({listed({x_29061, Value(1.6)}), listed({x_29061, Value(3.9)})});
}
// pools2 93646
Value f3319(Value K_29075, Value Q5_29076, double z_29077) { Globals& G = *now_; 
if (truthy(get(K_29075, NM(1629), SITE(34436)))) {
{
(void)({ const Value t54902 = K_29075; ({ const Value t54903[] = {TX(2237), made(SHAPE(501), {Value(z_29077)})}; invoke(t54902, NM(1629), SITE(34437), t54903, uint32_t(2)); }); });
return undefined;
}
}
double G17_29078 = 90.0; const Value t54905 = listOf(({ const Value t54904[] = {K_29075, Value(z_29077), Value(30.0)}; call(G.span3_2998, undefined, t54904, uint32_t(3)); })); Value x02_29079 = element(t54905, 0.0); Value x12_29080 = element(t54905, 1.0);
{ double i_29081 = std::floor((num(x02_29079) / G17_29078));
for (; ({ double t54907 = i_29081; (t54907 <= std::ceil((num(x12_29080) / G17_29078))); }); (i_29081 = (i_29081 + 1.0))) {
{
if (less(({ const Value t54908[] = {get(Q5_29076, NM(136), SITE(34438)), Value(7660.0), Value(i_29081)}; call(G.hash_259, undefined, t54908, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_29082 = ((i_29081 + 0.5) * G17_29078); double m3_29083 = ({ Value t54909 = get(K_29075, NM(201), SITE(34439)); (num(t54909) / num(add(Value(z_29077), get(K_29075, NM(313), SITE(34440))))); }); Value x_29084 = ({ const Value t54910 = K_29075; ({ const Value t54911[] = {Value(X_29082), Value(z_29077)}; invoke(t54910, NM(322), SITE(34441), t54911, uint32_t(2)); }); }); Value y_29085 = ({ const Value t54912 = K_29075; ({ const Value t54913[] = {({ const Value t54914 = Q5_29076; ({ const Value t54915[] = {Value(X_29082)}; invoke(t54914, NM(391), SITE(34442), t54915, uint32_t(1)); }); }), Value(z_29077)}; invoke(t54912, NM(323), SITE(34443), t54913, uint32_t(2)); }); }); double w_29086 = (16.0 + (12.0 * num(({ const Value t54916[] = {get(Q5_29076, NM(136), SITE(34444)), Value(7661.0), Value(i_29081)}; call(G.hash_259, undefined, t54916, uint32_t(3)); }))));
if ((less(Value((X_29082 - w_29086)), ({ const Value t54917 = Q5_29076; ({ const Value t54918[] = {Value(z_29077)}; invoke(t54917, NM(125), SITE(34445), t54918, uint32_t(1)); }); }), 0) || less(Value((X_29082 + w_29086)), ({ const Value t54919 = Q5_29076; ({ const Value t54920[] = {Value(z_29077)}; invoke(t54919, NM(126), SITE(34446), t54920, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_29087 = ({ const Value t54922 = ({ Value t54921 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t54921, double(i32(Jmod(i_29081, 3.0)) & i32(3.0))); }); truthy(t54922) ? t54922 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_29088 = (0.5 + (0.12 * std::sin(({ double t54923 = (num(get(K_29075, NM(153), SITE(34447))) * 0.4); (t54923 + i_29081); }))));
(void)({ Value t54929 = get(K_29075, NM(159), SITE(34450)); ({ const Value t54928 = ({ const Value t54924 = K_29075; ({ const Value t54925[] = {({ const Value t54926 = K_29075; ({ const Value t54927[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_29087, Value((a2_29088 * 0.6))}; invoke(t54926, NM(263), SITE(34448), t54927, uint32_t(3)); }); })}; invoke(t54924, NM(262), SITE(34449), t54925, uint32_t(1)); }); }); set(t54929, NM(27), t54928, SITE(34451)); t54928; }); });
(void)({ const Value t54930 = get(K_29075, NM(159), SITE(34452)); invoke(t54930, NM(179), SITE(34453), nullptr, uint32_t(0)); });
(void)({ const Value t54931 = get(K_29075, NM(159), SITE(34454)); ({ const Value t54932[] = {x_29084, y_29085, Value((w_29086 * m3_29083)), Value(Jmax(1.5, (2.2 * m3_29083))), Value(0.0), Value(0.0), Value(G.TAU48_2994)}; invoke(t54931, NM(180), SITE(34455), t54932, uint32_t(7)); }); });
(void)({ const Value t54933 = get(K_29075, NM(159), SITE(34456)); invoke(t54933, NM(181), SITE(34457), nullptr, uint32_t(0)); });
(void)({ Value t54939 = get(K_29075, NM(159), SITE(34460)); ({ const Value t54938 = ({ const Value t54934 = K_29075; ({ const Value t54935[] = {({ const Value t54936 = K_29075; ({ const Value t54937[] = {col_29087, G.WHITE19_2995, Value(0.4)}; invoke(t54936, NM(263), SITE(34458), t54937, uint32_t(3)); }); }), Value(0.7)}; invoke(t54934, NM(262), SITE(34459), t54935, uint32_t(2)); }); }); set(t54939, NM(178), t54938, SITE(34461)); t54938; }); });
(void)({ const double t54940 = 0.8; set(get(K_29075, NM(159), SITE(34462)), NM(182), Value(t54940), SITE(34463)); t54940; });
(void)({ const Value t54941 = get(K_29075, NM(159), SITE(34464)); invoke(t54941, NM(183), SITE(34465), nullptr, uint32_t(0)); });
(void)({ const Value t54942[] = {K_29075, x_29084, y_29085, Value(((w_29086 * m3_29083) * 1.6)), col_29087, Value((0.3 * a2_29088))}; call(G.glow3_2493, undefined, t54942, uint32_t(6)); });
}
} }
return undefined;
}
// molten 93700
Value f3323(Value K_29116, Value Q5_29117, double z_29118) { Globals& G = *now_; 
if (truthy(get(K_29116, NM(1629), SITE(34511)))) {
{
(void)({ const Value t55019 = K_29116; ({ const Value t55020[] = {TX(2239), made(SHAPE(501), {Value(z_29118)})}; invoke(t55019, NM(1629), SITE(34512), t55020, uint32_t(2)); }); });
return undefined;
}
}
const Value t55021 = K_29116; needObject(t55021); Value c2_29119 = get(t55021, NM(159), SITE(34513)); Value time_29120 = get(t55021, NM(153), SITE(34514)); const Value t55023 = listOf(({ const Value t55022[] = {K_29116, Value(z_29118), Value(9.0)}; call(G.span3_2998, undefined, t55022, uint32_t(3)); })); Value x02_29121 = element(t55023, 0.0); Value x12_29122 = element(t55023, 1.0); double a2_29123 = Jmax(num(x02_29121), num(add(({ const Value t55024 = Q5_29117; ({ const Value t55025[] = {Value(z_29118)}; invoke(t55024, NM(125), SITE(34515), t55025, uint32_t(1)); }); }), Value(6.0)))); double b_29124 = Jmin(num(x12_29122), (num(({ const Value t55026 = Q5_29117; ({ const Value t55027[] = {Value(z_29118)}; invoke(t55026, NM(126), SITE(34516), t55027, uint32_t(1)); }); })) - 6.0));
if ((b_29124 <= a2_29123)) {
return undefined;
}
double m3_29126 = ({ Value t55028 = get(K_29116, NM(201), SITE(34517)); (num(t55028) / num(add(Value(z_29118), get(K_29116, NM(313), SITE(34518))))); }); double h4_29127 = Jmax(2.4, (2.2 * m3_29126)); Value g_29128 = ({ const Value t55029 = c2_29119; ({ const Value t55030[] = {Value(0.0), Value((num(f3324(get(K_29116, NM(78), SITE(34519)), K_29116, Q5_29117, z_29118)) - (26.0 * m3_29126))), Value(0.0), add(f3324(get(K_29116, NM(78), SITE(34520)), K_29116, Q5_29117, z_29118), Value(h4_29127))}; invoke(t55029, NM(294), SITE(34521), t55030, uint32_t(4)); }); });
(void)({ const Value t55031 = g_29128; ({ const Value t55032[] = {Value(0.0), ({ const Value t55033 = K_29116; ({ const Value t55034[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t55033, NM(262), SITE(34522), t55034, uint32_t(2)); }); })}; invoke(t55031, NM(45), SITE(34523), t55032, uint32_t(2)); }); });
(void)({ const Value t55035 = g_29128; ({ const Value t55036[] = {Value(1.0), ({ const Value t55037 = K_29116; ({ const Value t55038[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t55037, NM(262), SITE(34524), t55038, uint32_t(2)); }); })}; invoke(t55035, NM(45), SITE(34525), t55036, uint32_t(2)); }); });
(void)({ const Value t55039 = g_29128; set(c2_29119, NM(27), t55039, SITE(34526)); t55039; });
(void)({ const Value t55040 = c2_29119; ({ const Value t55041[] = {({ const Value t55042 = K_29116; ({ const Value t55043[] = {Value(a2_29123), Value(z_29118)}; invoke(t55042, NM(322), SITE(34527), t55043, uint32_t(2)); }); }), Value((num(f3324(get(K_29116, NM(78), SITE(34528)), K_29116, Q5_29117, z_29118)) - (26.0 * m3_29126))), Value(({ Value t55048 = ({ const Value t55044 = K_29116; ({ const Value t55045[] = {Value(b_29124), Value(z_29118)}; invoke(t55044, NM(322), SITE(34529), t55045, uint32_t(2)); }); }); (num(t55048) - num(({ const Value t55046 = K_29116; ({ const Value t55047[] = {Value(a2_29123), Value(z_29118)}; invoke(t55046, NM(322), SITE(34530), t55047, uint32_t(2)); }); }))); })), Value(((26.0 * m3_29126) + h4_29127))}; invoke(t55040, NM(46), SITE(34531), t55041, uint32_t(4)); }); });
(void)({ const Value t55049 = c2_29119; invoke(t55049, NM(179), SITE(34532), nullptr, uint32_t(0)); });
(void)({ const Value t55050 = c2_29119; ({ const Value t55051[] = {({ const Value t55052 = K_29116; ({ const Value t55053[] = {Value(a2_29123), Value(z_29118)}; invoke(t55052, NM(322), SITE(34533), t55053, uint32_t(2)); }); }), f3324(Value(a2_29123), K_29116, Q5_29117, z_29118)}; invoke(t55050, NM(186), SITE(34534), t55051, uint32_t(2)); }); });
(void)({ const Value t55054 = c2_29119; ({ const Value t55055[] = {({ const Value t55056 = K_29116; ({ const Value t55057[] = {Value(b_29124), Value(z_29118)}; invoke(t55056, NM(322), SITE(34535), t55057, uint32_t(2)); }); }), f3324(Value(b_29124), K_29116, Q5_29117, z_29118)}; invoke(t55054, NM(185), SITE(34536), t55055, uint32_t(2)); }); });
(void)({ const Value t55058 = c2_29119; ({ const Value t55059[] = {({ const Value t55060 = K_29116; ({ const Value t55061[] = {Value(b_29124), Value(z_29118)}; invoke(t55060, NM(322), SITE(34537), t55061, uint32_t(2)); }); }), add(f3324(Value(b_29124), K_29116, Q5_29117, z_29118), Value(h4_29127))}; invoke(t55058, NM(185), SITE(34538), t55059, uint32_t(2)); }); });
(void)({ const Value t55062 = c2_29119; ({ const Value t55063[] = {({ const Value t55064 = K_29116; ({ const Value t55065[] = {Value(a2_29123), Value(z_29118)}; invoke(t55064, NM(322), SITE(34539), t55065, uint32_t(2)); }); }), add(f3324(Value(a2_29123), K_29116, Q5_29117, z_29118), Value(h4_29127))}; invoke(t55062, NM(185), SITE(34540), t55063, uint32_t(2)); }); });
(void)({ const Value t55068 = ({ const Value t55066 = K_29116; ({ const Value t55067[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t55066, NM(262), SITE(34541), t55067, uint32_t(1)); }); }); set(c2_29119, NM(27), t55068, SITE(34542)); t55068; });
(void)({ const Value t55069 = c2_29119; invoke(t55069, NM(181), SITE(34543), nullptr, uint32_t(0)); });
(void)({ const Value t55072 = ({ const Value t55070 = K_29116; ({ const Value t55071[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t55070, NM(262), SITE(34544), t55071, uint32_t(2)); }); }); set(c2_29119, NM(27), t55072, SITE(34545)); t55072; });
double off3_29129 = (num(time_29120) * 1.6);
{ double i_29131 = std::floor(((a2_29123 - off3_29129) / 7.0));
for (; (i_29131 < ((b_29124 - off3_29129) / 7.0)); (i_29131 = (i_29131 + 1.0))) {
{
Value r_29132 = ({ const Value t55074[] = {Value(3.0), Value(i_29131)}; call(G.hash_259, undefined, t55074, uint32_t(2)); });
if (less(r_29132, Value(0.6), 1)) {
continue;
}
double X_29133 = ((i_29131 * 7.0) + off3_29129);
if (((X_29133 < a2_29123) || ((X_29133 + 4.0) > b_29124))) {
continue;
}
(void)({ const Value t55075 = c2_29119; ({ const Value t55076[] = {({ const Value t55077 = K_29116; ({ const Value t55078[] = {Value(X_29133), Value(z_29118)}; invoke(t55077, NM(322), SITE(34546), t55078, uint32_t(2)); }); }), ({ Value t55080 = f3324(Value(X_29133), K_29116, Q5_29117, z_29118); add(t55080, Value((h4_29127 * (0.2 + (0.5 * num(({ const Value t55079[] = {Value(4.0), Value(i_29131)}; call(G.hash_259, undefined, t55079, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_29132))) * m3_29126)), Value(Jmax(1.0, (0.4 * m3_29126)))}; invoke(t55075, NM(46), SITE(34547), t55076, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 93952
Value w3350(const Call& c) { (void)c;   const Value q2_29306 = c.fn->held_()[0];  Value v_29317 = c[0]; Value i2_29318 = c[1]; 
return Value((num(add(v_29317, element(q2_29306, i2_29318))) / 2.0));
}
// frontRow 94083
Value f3376(Value K0_29411, Value Q5_29412, Value X_29413, double W9_29414) { 
double z_29415 = 60.0; double m3_29416 = ({ Value t55653 = get(K0_29411, NM(201), SITE(34964)); (num(t55653) / num(add(Value(z_29415), get(K0_29411, NM(313), SITE(34965))))); }); Value x_29417 = ({ const Value t55654 = K0_29411; ({ const Value t55655[] = {X_29413, Value(z_29415)}; invoke(t55654, NM(322), SITE(34966), t55655, uint32_t(2)); }); }); double r_29418 = (((W9_29414 / 2.0) + 9.0) * m3_29416);
(void)f3226(({ Obj* t55656 = object(4); copyInto(t55656, K0_29411); t55656->put(NM(1641), Value(true)); t55656->put(NM(112), ({ Obj* t55657 = object(3); copyInto(t55657, get(K0_29411, NM(112), SITE(34967))); t55657->put(NM(7), Value((num(x_29417) - r_29418))); t55657->put(NM(4), Value((2.0 * r_29418))); Value{t55657}; })); t55656->put(NM(326), add(x_29417, Value(r_29418))); Value{t55656}; }), Q5_29412);
return undefined;
}
// redtower 98631
Value f3581(Value K_31082, double X_31083, double D10_31084) { Globals& G = *now_; if (missing(D10_31084)) D10_31084 = 820.0; 
const Value t59109 = K_31082; needObject(t59109); Value L3_31085 = get(t59109, NM(191), SITE(37108)); Value mixc17_31086 = get(t59109, NM(263), SITE(37109)); Value css12_31087 = get(t59109, NM(262), SITE(37110)); Value tone3_31088 = get(t59109, NM(312), SITE(37111)); Value c2_31089 = get(t59109, NM(159), SITE(37112)); double m3_31090 = ({ Value t59110 = get(K_31082, NM(201), SITE(37113)); (num(t59110) / num(add(Value(D10_31084), get(K_31082, NM(313), SITE(37114))))); }); Value x_31091 = ({ const Value t59111 = K_31082; ({ const Value t59112[] = {Value(X_31083), Value(D10_31084)}; invoke(t59111, NM(322), SITE(37115), t59112, uint32_t(2)); }); });
if ((less(x_31091, Value((num(get(get(K_31082, NM(112), SITE(37116)), NM(7), SITE(37117))) - (70.0 * m3_31090))), 0) || less(x_31091, add(get(K_31082, NM(326), SITE(37118)), Value((70.0 * m3_31090))), 1))) {
return undefined;
}
Value P15_31092 = ({ const Value t59113[] = {K_31082, x_31091, ({ const Value t59114 = K_31082; ({ const Value t59115[] = {Value((num(({ const Value t59116 = get(K_31082, NM(149), SITE(37119)); ({ const Value t59117[] = {Value(X_31083)}; invoke(t59116, NM(42), SITE(37120), t59117, uint32_t(1)); }); })) - 4.0)), Value(D10_31084)}; invoke(t59114, NM(323), SITE(37121), t59115, uint32_t(2)); }); }), Value(m3_31090), TX(1541)}; call(G.pen6_3215, undefined, t59113, uint32_t(5)); }); Value n3_31093 = ({ const Value t59118[] = {K_31082}; call(G.eve3_3224, undefined, t59118, uint32_t(1)); }); Value o_31094 = ({ const Value t59119[] = {({ const Value t59120[] = {({ const Value t59121[] = {({ const Value t59122[] = {Value(D10_31084), ({ const Value t59123 = L3_31085; ({ const Value t59124[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t59123, NM(296), SITE(37122), t59124, uint32_t(1)); }); })}; call(tone3_31088, undefined, t59122, uint32_t(2)); }), get(L3_31085, NM(79), SITE(37123)), Value((0.3 * (1.0 - num(get(L3_31085, NM(292), SITE(37124))))))}; call(mixc17_31086, undefined, t59121, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_31093)))}; call(mixc17_31086, undefined, t59120, uint32_t(3)); })}; call(css12_31087, undefined, t59119, uint32_t(1)); }); Value w_31095 = ({ const Value t59125[] = {({ const Value t59126[] = {({ const Value t59127[] = {({ const Value t59128[] = {Value(D10_31084), ({ const Value t59129 = L3_31085; ({ const Value t59130[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t59129, NM(296), SITE(37125), t59130, uint32_t(1)); }); })}; call(tone3_31088, undefined, t59128, uint32_t(2)); }), get(L3_31085, NM(79), SITE(37126)), Value((0.3 * (1.0 - num(get(L3_31085, NM(292), SITE(37127))))))}; call(mixc17_31086, undefined, t59127, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_31093)))}; call(mixc17_31086, undefined, t59126, uint32_t(3)); })}; call(css12_31087, undefined, t59125, uint32_t(1)); });
if (less(n3_31093, Value(0.05), 1)) {
(void)({ const Value t59131[] = {K_31082, x_31091, ({ const Value t59132 = P15_31092; ({ const Value t59133[] = {Value(150.0)}; invoke(t59132, NM(270), SITE(37128), t59133, uint32_t(1)); }); }), Value((190.0 * m3_31090)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_31093)))}; call(G.glow3_2493, undefined, t59131, uint32_t(6)); });
}
double lw_31097 = Jmax(1.0, (2.6 * m3_31090));
(void)f3583(0.0, 145.0, o_31094, (lw_31097 * 1.7), lw_31097, P15_31092);
Value X12_31099 = Value(array());
{ double h4_31107 = 0.0; double i_31108 = 0.0;
for (; (h4_31107 < 250.0); (i_31108 = (i_31108 + 1.0))) {
{
double s2_31109 = ((h4_31107 < 145.0) ? Jmax(9.0, (num(f3582(h4_31107)) * 0.75)) : 9.0); double q2_31110 = Jmin(250.0, (h4_31107 + s2_31109));
(void)({ const Value t59135 = X12_31099; ({ const Value t59136[] = {listed({listed({Value((-num(f3582(h4_31107)))), Value(h4_31107)}), listed({f3582(q2_31110), Value(q2_31110)})}), listed({listed({f3582(h4_31107), Value(h4_31107)}), listed({Value((-num(f3582(q2_31110)))), Value(q2_31110)})}), listed({listed({Value((-num(f3582(q2_31110)))), Value(q2_31110)}), listed({f3582(q2_31110), Value(q2_31110)})})}; invoke(t59135, NM(2), SITE(37129), t59136, uint32_t(3)); }); });
(void)(h4_31107 = q2_31110);
}
} }
(void)({ const Value t59137 = P15_31092; ({ const Value t59138[] = {X12_31099, o_31094, Value(Jmax(0.55, (lw_31097 * 0.42)))}; invoke(t59137, NM(275), SITE(37130), t59138, uint32_t(3)); }); });
(void)({ const Value t59139 = P15_31092; ({ const Value t59140[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_31094}; invoke(t59139, NM(512), SITE(37131), t59140, uint32_t(3)); }); });
(void)f3583(145.0, 170.0, o_31094, (lw_31097 * 1.4), lw_31097, P15_31092);
(void)f3583(170.0, 198.0, w_31095, (lw_31097 * 1.4), lw_31097, P15_31092);
(void)f3583(198.0, 226.0, o_31094, (lw_31097 * 1.3), lw_31097, P15_31092);
(void)f3583(226.0, 250.0, w_31095, (lw_31097 * 1.2), lw_31097, P15_31092);
(void)({ const Value t59141 = P15_31092; ({ const Value t59142[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_31094, Value(false)}; invoke(t59141, NM(274), SITE(37132), t59142, uint32_t(3)); }); });
(void)({ const Value t59143 = P15_31092; ({ const Value t59144[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_31095, Value(false)}; invoke(t59143, NM(112), SITE(37133), t59144, uint32_t(6)); }); });
(void)({ const Value t59145 = P15_31092; ({ const Value t59146[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_31095, Value(false)}; invoke(t59145, NM(112), SITE(37134), t59146, uint32_t(6)); }); });
(void)({ const Value t59147 = P15_31092; ({ const Value t59148[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_31095, Value(false)}; invoke(t59147, NM(112), SITE(37135), t59148, uint32_t(6)); }); });
(void)({ const Value t59149 = P15_31092; ({ const Value t59150[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t59151[] = {({ const Value t59152[] = {({ const Value t59153[] = {({ const Value t59154 = L3_31085; ({ const Value t59155[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t59154, NM(296), SITE(37136), t59155, uint32_t(1)); }); }), get(L3_31085, NM(302), SITE(37137)), Value(0.3)}; call(mixc17_31086, undefined, t59153, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_31093}; call(mixc17_31086, undefined, t59152, uint32_t(3)); })}; call(css12_31087, undefined, t59151, uint32_t(1)); }), Value(false)}; invoke(t59149, NM(112), SITE(37138), t59150, uint32_t(6)); }); });
(void)({ const Value t59156 = P15_31092; ({ const Value t59157[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_31095, Value(false)}; invoke(t59156, NM(112), SITE(37139), t59157, uint32_t(6)); }); });
if (less(n3_31093, Value(0.05), 1)) {
{
(void)({ const Value t59159 = ({ const Value t59158[] = {G.RED16_3208, n3_31093}; call(css12_31087, undefined, t59158, uint32_t(2)); }); set(c2_31089, NM(27), t59159, SITE(37140)); t59159; });
(void)({ const Value t59160 = c2_31089; ({ const Value t59161[] = {Value((num(x_31091) - 1.0)), Value((num(({ const Value t59162 = P15_31092; ({ const Value t59163[] = {Value(334.0)}; invoke(t59162, NM(270), SITE(37141), t59163, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t59160, NM(46), SITE(37142), t59161, uint32_t(4)); }); });
}
}
return undefined;
}
// oldshop_ 98945
Value f3619(Value K_31347, Value P15_31348, Value a2_31349, Value w_31350, Value s2_31351, Value X_31352) { Globals& G = *now_; 
const Value t59848 = K_31347; needObject(t59848); Value L3_31353 = get(t59848, NM(191), SITE(37412)); Value f3_31354 = ({ const Value t59849[] = {K_31347}; call(G.near6_2489, undefined, t59849, uint32_t(1)); }); bool two8_31356 = less(f3620(1.0, s2_31351), Value(0.75), 0); double y_31357 = (two8_31356 ? 5.6 : 3.1); Value wood4_31358 = ({ const Value t59850[] = {({ Value t59851 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t59851, double(i32((num(f3620(2.0, s2_31351)) * 3.0)) | i32(0.0))); })}; call(f3_31354, undefined, t59850, uint32_t(1)); }); Value tile_31359 = ({ const Value t59852[] = {({ Value t59853 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t59853, double(i32((num(f3620(3.0, s2_31351)) * 3.0)) | i32(0.0))); })}; call(f3_31354, undefined, t59852, uint32_t(1)); });
(void)({ const Value t59854 = P15_31348; ({ const Value t59855[] = {add(a2_31349, Value(0.2)), Value(0.0), Value((num(w_31350) - 0.4)), Value(y_31357), ({ const Value t59856[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_31354, undefined, t59856, uint32_t(1)); })}; invoke(t59854, NM(112), SITE(37413), t59855, uint32_t(5)); }); });
(void)({ const Value t59857 = P15_31348; ({ const Value t59858[] = {add(a2_31349, Value(0.2)), Value(0.0), Value((num(w_31350) - 0.4)), Value(0.5), wood4_31358}; invoke(t59857, NM(112), SITE(37414), t59858, uint32_t(5)); }); });
(void)({ Value t59859 = add(a2_31349, Value(0.3)); double t59860 = (num(w_31350) - 0.6); f3589(K_31347, P15_31348, t59859, t59860, 2.9, s2_31351, X_31352, made(SHAPE(167), {Value((num(f3620(4.0, s2_31351)) * 0.8))})); });
if (two8_31356) {
{
(void)({ const Value t59861 = P15_31348; ({ const Value t59862[] = {listed({listed({Value((num(a2_31349) - 0.2)), Value(2.95)}), listed({add(a2_31349, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_31349, w_31350)) - 0.3)), Value(3.6)}), listed({add(add(a2_31349, w_31350), Value(0.2)), Value(2.95)})}), tile_31359}; invoke(t59861, NM(274), SITE(37415), t59862, uint32_t(2)); }); });
(void)({ const Value t59863 = P15_31348; ({ const Value t59864[] = {add(a2_31349, Value(0.8)), Value(4.0), Value((num(w_31350) - 1.6)), Value(1.2), ({ const Value t59865 = K_31347; ({ const Value t59866[] = {({ const Value t59867 = K_31347; ({ const Value t59868[] = {({ const Value t59869 = L3_31353; ({ const Value t59870[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t59869, NM(296), SITE(37416), t59870, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t59871[] = {K_31347, f3620(5.0, s2_31351), Value(0.3)}; call(G.windows2_3225, undefined, t59871, uint32_t(3)); }))))}; invoke(t59867, NM(263), SITE(37417), t59868, uint32_t(3)); }); })}; invoke(t59865, NM(262), SITE(37418), t59866, uint32_t(1)); }); })}; invoke(t59863, NM(112), SITE(37419), t59864, uint32_t(5)); }); });
(void)({ const Value t59872 = P15_31348; ({ const Value t59873[] = {({ Arr* t59874 = array(1); spread(t59874, ({ const Value t59875 = global(NM(174), SITE(37420)); ({ const Value t59876[] = {made(SHAPE(12), {Value(Jmax(4.0, double(i32((num(w_31350) * 1.6)) | i32(0.0))))}), Value(function(w3621, "", 3, {a2_31349, w_31350}, 2))}; invoke(t59875, NM(130), SITE(37421), t59876, uint32_t(2)); }); })); Value{t59874}; }), wood4_31358, Value(1.0)}; invoke(t59872, NM(275), SITE(37422), t59873, uint32_t(3)); }); });
}
}
(void)({ const Value t59877[] = {K_31347, P15_31348, add(a2_31349, Value((num(w_31350) / 2.0))), Value((num(w_31350) - 0.4)), Value(y_31357), Value((two8_31356 ? 2.0 : 1.9)), tile_31359, made(SHAPE(564), {(less(f3620(6.0, s2_31351), Value(0.4), 0) ? TX(195) : TX(190)), Value(0.7), Value(0.5)})}; call(G.roof2_3233, undefined, t59877, uint32_t(8)); });
return undefined;
}
Value w3619(const Call& c) { (void)c;  return Value(f3619(c[0], c[1], c[2], c[3], c[4], c[5])); }
// gasholder 100508
Value f3751(Value K_32368, Value i_32369, Value T5_32370) { Globals& G = *now_; 
Value P15_32371 = ({ const Value t62760[] = {K_32368, T5_32370}; call(G.at7_3331, undefined, t62760, uint32_t(2)); }); Value q2_32372 = get(T5_32370, NM(269), SITE(38781)); double side7_32373 = ((({ Value t62761 = get(K_32368, NM(664), SITE(38782)); !equal(t62761, ({ 0.0; undefined; })); }) && ({ Value t62764 = get(K_32368, NM(664), SITE(38783)); less(t62764, ({ const Value t62762 = P15_32371; ({ const Value t62763[] = {Value(0.0)}; invoke(t62762, NM(113), SITE(38784), t62763, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t62765(listed({Value((-24.0)), Value(24.0)})); t62765.next();) { Value a2_32374 = t62765.now();
{
(void)({ const Value t62766 = P15_32371; ({ const Value t62767[] = {Value((num(a2_32374) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t62768[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_32372, undefined, t62768, uint32_t(1)); })}; invoke(t62766, NM(112), SITE(38785), t62767, uint32_t(5)); }); });
(void)({ const Value t62769 = P15_32371; ({ const Value t62770[] = {a2_32374, Value(19.0), Value(16.0), ({ const Value t62771[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_32372, undefined, t62771, uint32_t(1)); })}; invoke(t62769, NM(261), SITE(38786), t62770, uint32_t(4)); }); });
(void)({ const Value t62772 = P15_32371; ({ const Value t62773[] = {({ const Value t62774 = global(NM(174), SITE(38787)); ({ const Value t62775[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3752, "", 2, {a2_32374}, 2))}; invoke(t62774, NM(130), SITE(38788), t62775, uint32_t(2)); }); }), ({ const Value t62776[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_32372, undefined, t62776, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_32371, NM(264), SITE(38789))))))}; invoke(t62772, NM(275), SITE(38790), t62773, uint32_t(3)); }); });
(void)({ const Value t62777 = P15_32371; ({ const Value t62778[] = {({ const Value t62781 = ({ const Value t62779 = listed({Value(1.0), Value(2.0)}); ({ const Value t62780[] = {Value(function(w3753, "", 1, {a2_32374}, 2))}; invoke(t62779, NM(16), SITE(38791), t62780, uint32_t(1)); }); }); ({ const Value t62782[] = {({ const Value t62783 = listed({Value(1.0), Value(2.0)}); ({ const Value t62784[] = {Value(function(w3754, "", 1, {a2_32374}, 2))}; invoke(t62783, NM(16), SITE(38792), t62784, uint32_t(1)); }); })}; invoke(t62781, NM(412), SITE(38793), t62782, uint32_t(1)); }); }), ({ const Value t62785[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_32372, undefined, t62785, uint32_t(1)); }), Value(1.0)}; invoke(t62777, NM(275), SITE(38794), t62778, uint32_t(3)); }); });
(void)({ const Value t62786 = P15_32371; ({ const Value t62787[] = {listed({listed({listed({Value((num(a2_32374) - 15.6)), Value(21.0)}), listed({Value((num(a2_32374) - 19.0)), Value(12.0)}), listed({Value((num(a2_32374) - 17.0)), Value(6.0)}), listed({Value((num(a2_32374) - 19.0)), Value(0.7)})})}), ({ const Value t62788[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_32372, undefined, t62788, uint32_t(1)); }), Value(1.4)}; invoke(t62786, NM(275), SITE(38795), t62787, uint32_t(3)); }); });
for (Walk t62789(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t62789.next();) { const Value t62790 = listOf(t62789.now()); Value y_32379 = element(t62790, 0.0); Value r_32380 = element(t62790, 1.0);
(void)({ const Value t62791 = P15_32371; ({ const Value t62792[] = {listed({listed({Value((num(a2_32374) - num(r_32380))), y_32379}), listed({a2_32374, Value((num(y_32379) - 1.6)), add(a2_32374, r_32380), y_32379})}), null, ({ const Value t62793[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_32372, undefined, t62793, uint32_t(1)); })}; invoke(t62791, NM(512), SITE(38796), t62792, uint32_t(3)); }); });
}
(void)({ const Value t62794 = P15_32371; ({ const Value t62795[] = {listed({listed({add(a2_32374, Value((side7_32373 * 13.4))), Value(27.0)}), listed({add(a2_32374, Value((side7_32373 * 15.2))), Value(20.0), add(a2_32374, Value((side7_32373 * 12.0))), Value(9.0)}), listed({add(a2_32374, Value((side7_32373 * 11.4))), Value(19.0), add(a2_32374, Value((side7_32373 * 13.4))), Value(27.0)})}), ({ const Value t62796 = K_32368; ({ const Value t62797[] = {({ const Value t62798 = K_32368; ({ const Value t62799[] = {get(get(K_32368, NM(191), SITE(38797)), NM(302), SITE(38798)), G.WHITE24_3204, Value(0.3)}; invoke(t62798, NM(263), SITE(38799), t62799, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_32368, NM(191), SITE(38800)), NM(292), SITE(38801)))))}; invoke(t62796, NM(262), SITE(38802), t62797, uint32_t(2)); }); }), Value(false)}; invoke(t62794, NM(512), SITE(38803), t62795, uint32_t(3)); }); });
}
}
if (less(({ const Value t62800[] = {K_32368}; call(G.eve3_3224, undefined, t62800, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t62801 = T5_32370; ({ const Value t62802[] = {({ const Value t62803 = P15_32371; ({ const Value t62804[] = {Value((-24.0))}; invoke(t62803, NM(113), SITE(38804), t62804, uint32_t(1)); }); }), ({ const Value t62805 = P15_32371; ({ const Value t62806[] = {Value(35.0)}; invoke(t62805, NM(270), SITE(38805), t62806, uint32_t(1)); }); }), Value(1.8), G.RED16_3208}; invoke(t62801, NM(224), SITE(38806), t62802, uint32_t(4)); }); });
(void)({ const Value t62807 = T5_32370; ({ const Value t62808[] = {({ const Value t62809 = P15_32371; ({ const Value t62810[] = {Value(24.0)}; invoke(t62809, NM(113), SITE(38807), t62810, uint32_t(1)); }); }), ({ const Value t62811 = P15_32371; ({ const Value t62812[] = {Value(35.0)}; invoke(t62811, NM(270), SITE(38808), t62812, uint32_t(1)); }); }), Value(1.8), G.RED16_3208}; invoke(t62807, NM(224), SITE(38809), t62808, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3751(const Call& c) { (void)c;  return Value(f3751(c[0], c[1], c[2])); }
// crowns 104617
Value f3806(Value sc_32781, Value X_32782, Value z_32783, Value side7_32784) { Globals& G = *now_; 
Value w_32785 = get(sc_32781, NM(4), SITE(39248));
if (!equal(get(get(w_32785, NM(79), SITE(39249)), NM(50), SITE(39250)), TX(146))) {
return f805(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_32786 = ({ const Value t63665[] = {z_32783}; call(G.rowOf2_3471, undefined, t63665, uint32_t(1)); }); Value sd_32787 = get(w_32785, NM(136), SITE(39251)); Value x_32788 = add(X_32782, Value((less(side7_32784, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_32789 = ({ Value t63667 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t63667, (less(({ const Value t63666[] = {sd_32787, Value(80.0), Value(double(i32((num(x_32788) / 20.0)) | i32(0.0)))}; call(G.hash_259, undefined, t63666, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t63670 = ({ const Value t63668[] = {sd_32787, add(Value(3585.0), n3_32786), Value((num(x_32788) / 130.0))}; call(G.noise_260, undefined, t63668, uint32_t(3)); }); add(t63670, Value((0.3 * num(({ const Value t63669[] = {sd_32787, add(Value(3586.0), n3_32786), Value((num(x_32788) / 40.0))}; call(G.noise_260, undefined, t63669, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_32789;
}
Value d_32790 = get(sc_32781, NM(358), SITE(39252)); Value r_32791 = ({ const Value t63671 = G.WHEN_3217; ({ const Value t63672[] = {d_32790}; invoke(t63671, NM(665), SITE(39253), t63672, uint32_t(1)); }); }); double b_32792 = ({ Value t63675 = ({ const Value t63673 = G.WHEN_3217; ({ const Value t63674[] = {d_32790}; invoke(t63673, NM(304), SITE(39254), t63674, uint32_t(1)); }); }); (num(t63675) * (1.0 - num(r_32791))); });
return ({ const Value t63676[] = {({ const Value t63677[] = {f805((less(({ const Value t63678[] = {sd_32787, Value(81.0), Value(double(i32((num(x_32788) / 20.0)) | i32(0.0)))}; call(G.hash_259, undefined, t63678, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t63679[] = {sd_32787, Value(82.0), Value(double(i32((num(x_32788) / 20.0)) | i32(0.0)))}; call(G.hash_259, undefined, t63679, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r_32791}; call(G.mixc5_3468, undefined, t63677, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_32792 * 0.85))}; call(G.mixc5_3468, undefined, t63676, uint32_t(3)); });
}
// r 104651
Value f3813(Value n3_32846, Value e_32847, Value seed2_32832) { Globals& G = *now_; if (missing(e_32847)) e_32847 = Value(0.0); 
return ({ const Value t63743[] = {seed2_32832, n3_32846, e_32847}; call(G.hash_259, undefined, t63743, uint32_t(3)); });
}
// function 105023
Value w3862(const Call& c) { (void)c;   const Value m3_33316 = c.fn->held_()[0]; const Value z_33317 = c.fn->held_()[1];  Value q2_33319 = c[0]; 
return listed({Value((num(m3_33316) - num(get(q2_33319, NM(78), SITE(39707))))), Value(({ Value t64468 = get(q2_33319, NM(138), SITE(39708)); (num(t64468) - num(element(z_33317, 1.0))); })), Value(1.0)});
}
// function 105517
Value w3954(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33873 = c.fn->held_()[0];  Value e_33910 = c[0]; 
return ({ const Value t65530[] = {sc_33873, get(e_33910, NM(1029), SITE(40521))}; call(G.R__3536, undefined, t65530, uint32_t(2)); });
}
// function 109554
Value w4139(const Call& c) { (void)c;   const Value q2_35229 = c.fn->held_()[0]; const Value L3_35227 = c.fn->held_()[1]; const Value out10_35226 = c.fn->held_()[2];  Value i_35260 = c[0]; Value X_35261 = c[1]; Value h4_35262 = c[2]; 
if (({ Value t67686 = ({ const Value t67685[] = {Value(0.0)}; call(h4_35262, undefined, t67685, uint32_t(1)); }); less(t67686, Value((equal(q2_35229, TX(40)) ? 0.75 : 0.2)), 0); })) {
{
Value o_35263 = ({ Value t67688 = add(L3_35227, Value(1.0)); add(t67688, Value((7.0 * num(({ const Value t67687[] = {Value(1.0)}; call(h4_35262, undefined, t67687, uint32_t(1)); }))))); }); Value l_35264 = Value(array());
{ double k_35265 = 0.0;
for (; (k_35265 < 4.0); (k_35265 = (k_35265 + 1.0))) {
(void)({ const Value t67690 = l_35264; ({ const Value t67691[] = {listed({add(X_35261, Value(({ double t67693 = k_35265; (t67693 * (1.0 + (2.0 * num(({ const Value t67692[] = {Value(2.0)}; call(h4_35262, undefined, t67692, uint32_t(1)); }))))); }))), add(o_35263, Value(((num(({ const Value t67694[] = {Value(3.0), Value(k_35265)}; call(h4_35262, undefined, t67694, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t67690, NM(2), SITE(41737), t67691, uint32_t(1)); }); });
} }
(void)({ const Value t67695 = out10_35226; ({ const Value t67696[] = {made(SHAPE(617), {l_35264, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t67695, NM(2), SITE(41738), t67696, uint32_t(1)); }); });
}
}
if (({ Value t67698 = ({ const Value t67697[] = {Value(4.0)}; call(h4_35262, undefined, t67697, uint32_t(1)); }); less(t67698, Value((equal(q2_35229, TX(40)) ? 0.22 : 0.3)), 0); })) {
{
Value o_35266 = ({ Value t67700 = add(L3_35227, Value(0.4)); add(t67700, Value((6.4 * num(({ const Value t67699[] = {Value(5.0)}; call(h4_35262, undefined, t67699, uint32_t(1)); }))))); }); double v_35267 = (less(({ const Value t67701[] = {Value(6.0)}; call(h4_35262, undefined, t67701, uint32_t(1)); }), Value(0.6), 0) ? 0.76 : 1.14);
double w_35268 = (1.2 + (1.8 * num(({ const Value t67702[] = {Value(7.0)}; call(h4_35262, undefined, t67702, uint32_t(1)); })))); double k_35269 = (2.0 + (5.0 * num(({ const Value t67703[] = {Value(8.0)}; call(h4_35262, undefined, t67703, uint32_t(1)); }))));
(void)({ const Value t67704 = out10_35226; ({ const Value t67705[] = {made(SHAPE(616), {listed({listed({X_35261, o_35266}), listed({add(X_35261, Value(k_35269)), o_35266}), listed({add(X_35261, Value(k_35269)), add(o_35266, Value(w_35268))}), listed({X_35261, add(o_35266, Value(w_35268))})}), listed({Value(v_35267), Value(v_35267), Value(v_35267)})})}; invoke(t67704, NM(2), SITE(41739), t67705, uint32_t(1)); }); });
}
}
return undefined;
}
// deep4 109645
double f4156(Value n3_35379, Value j_35375) { Globals& G = *now_; 
Value q3_35380 = ({ const Value t67804[] = {n3_35379, add(Value(653.0), j_35375)}; call(G.hash_259, undefined, t67804, uint32_t(2)); }); Value big3_35381 = ({ const Value t67805[] = {Value(std::floor((num(n3_35379) / 5.0))), add(Value(655.0), j_35375)}; call(G.hash_259, undefined, t67805, uint32_t(2)); });
return ({ double t67807 = (0.08 + (0.34 * num(q3_35380))); (t67807 + (less(big3_35381, Value(0.34), 0) ? (0.75 * num(({ const Value t67806[] = {n3_35379, add(Value(657.0), j_35375)}; call(G.hash_259, undefined, t67806, uint32_t(2)); }))) : 0.0)); });
}
// marks 109822
Value w4177(const Call& c) { (void)c;      
return Value(array());
}
// function 110281
Value w4237(const Call& c) { Globals& G = *now_; (void)c;     Value x_36033 = c[0]; 
return listed({x_36033, Value(G.TZ_1320)});
}
// function 112551
Value w4287(const Call& c) { (void)c;     Value q2_36384 = c[0]; 
return get(q2_36384, NM(4), SITE(43145));
}
// back5 112792
Value f4355(Value x_36713, Value sx_36714, Value n3_36715, Value col2_36716, double high4_36717, Value s2_36422, Value f3_36400, Box* B13_36434, Box* D10_36435, Value tone3_36403, Value V4_36404, Box* at15_36428) { Globals& G = *now_; 
Value d_36721 = add(B13_36434->v, Value((num(D10_36435->v) * (0.5 + (0.25 * num(f4356(1.0, s2_36422, sx_36714))))))); Value y_36722 = get(s2_36422, NM(256), SITE(43492)); double top3_36723 = ({ Value t70118 = get(s2_36422, NM(257), SITE(43493)); Jmin(Jmin(num(t70118), num(add(y_36722, get(s2_36422, NM(202), SITE(43494))))), high4_36717); });
(void)({ Value t70120 = add(B13_36434->v, D10_36435->v); Value t70121 = add(y_36722, Value(0.45)); f4359(B13_36434->v, t70120, y_36722, t70121, ({ const Value t70119[] = {col2_36716, Value(0.7)}; call(G.dark3_3799, undefined, t70119, uint32_t(2)); }), MISSING, x_36713, sx_36714, n3_36715, f3_36400, V4_36404, at15_36428); });
(void)({ Value t70123 = add(B13_36434->v, D10_36435->v); f4359(B13_36434->v, t70123, Value((top3_36723 - 0.28)), Value(top3_36723), ({ const Value t70122[] = {col2_36716, Value(0.82)}; call(G.dark3_3799, undefined, t70122, uint32_t(2)); }), MISSING, x_36713, sx_36714, n3_36715, f3_36400, V4_36404, at15_36428); });
(void)({ double t70125 = (num(d_36721) - 0.62); Value t70126 = add(d_36721, Value(0.62)); Value t70127 = add(y_36722, Value(2.2)); f4359(Value(t70125), t70126, y_36722, t70127, ({ const Value t70124[] = {col2_36716, Value(0.55)}; call(G.dark3_3799, undefined, t70124, uint32_t(2)); }), 2.0, x_36713, sx_36714, n3_36715, f3_36400, V4_36404, at15_36428); });
(void)({ double t70133 = (num(d_36721) - 0.5); Value t70134 = add(d_36721, Value(0.5)); Value t70135 = add(y_36722, Value(2.1)); f4359(Value(t70133), t70134, y_36722, t70135, ({ const Value t70132 = ({ Value t70129; t70129 = ({ const Value t70130 = get(tone3_36403, NM(899), SITE(43495)); if (t70130.none()) goto L70128; element(t70130, (less(f4356(2.0, s2_36422, sx_36714), Value(0.5), 0) ? 0.0 : 1.0)); }); L70128: t70129; }); truthy(t70132) ? t70132 : ({ const Value t70131[] = {col2_36716, Value(0.7)}; call(G.dark3_3799, undefined, t70131, uint32_t(2)); }); }), 3.0, x_36713, sx_36714, n3_36715, f3_36400, V4_36404, at15_36428); });
Value e2_36724 = add(B13_36434->v, Value((num(D10_36435->v) * (0.16 + (0.14 * num(f4356(3.0, s2_36422, sx_36714)))))));
if (!truthy(({ Value t70137; t70137 = ({ const Value t70138 = get(f3_36400, NM(532), SITE(43496)); if (t70138.none()) goto L70136; ({ const Value t70139[] = {Value(function(w4360, "", 1, {x_36713, y_36722, e2_36724}, 2))}; invoke(t70138, NM(56), SITE(43497), t70139, uint32_t(1)); }); }); L70136: t70137; }))) {
(void)({ Value t70142 = add(e2_36724, Value(1.2)); Value t70143 = add(y_36722, Value(1.75)); Value t70144 = add(y_36722, Value(2.35)); f4359(e2_36724, t70142, t70143, t70144, ({ const Value t70140[] = {({ const Value t70141 = get(tone3_36403, NM(933), SITE(43498)); truthy(t70141) ? t70141 : col2_36716; }), Value(0.38)}; call(G.dark3_3799, undefined, t70140, uint32_t(2)); }), 1.0, x_36713, sx_36714, n3_36715, f3_36400, V4_36404, at15_36428); });
}
return undefined;
}
// across 114452
Value w4501(const Call& c) { (void)c;   const Value WAY5_37600 = c.fn->held_()[0];   
return WAY5_37600;
}
// chute 114984
Value f4567(Value A3_38050, Value st4_38051, Value lit7_38052) { if (missing(lit7_38052)) lit7_38052 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_38053 = ({ Value t72559; t72559 = ({ const Value t72560 = get(st4_38051, NM(122), SITE(45226)); if (t72560.none()) goto L72558; get(t72560, NM(1837), SITE(45227)); }); L72558: t72559; }); Value me_38054 = get(get(A3_38050, NM(1020), SITE(45228)), NM(886), SITE(45229));
if (((!truthy(q2_38053) || !less(get(q2_38053, NM(553), SITE(45230)), Value(0.05), 1)) || !truthy(me_38054))) {
return undefined;
}
Value gl_38055 = get(A3_38050, NM(338), SITE(45231)); Value T5_38056 = ({ const Value t72562 = A3_38050; Value t72561 = get(t72562, NM(1689), SITE(45232)); if (!truthy(t72561)) { t72561 = ({ const Value t72563 = Value(function(w4568, "", 0, {gl_38055}, 2)); call(t72563, undefined, nullptr, uint32_t(0)); }); set(t72562, NM(1689), t72561, SITE(45233)); } t72561; }); Value f3_38057 = get(q2_38053, NM(553), SITE(45234)); double r_38058 = Jmax(0.2, (num(get(q2_38053, NM(157), SITE(45235))) * num(f3_38057))); double s2_38059 = ({ double t72566 = ({ Value t72565 = ({ Value t72564 = get(get(get(A3_38050, NM(4), SITE(45236)), NM(122), SITE(45237)), NM(78), SITE(45238)); add(t72564, get(get(st4_38051, NM(122), SITE(45239)), NM(1819), SITE(45240))); }); (num(t72565) - num(get(st4_38051, NM(59), SITE(45241)))); }); (t72566 - num(get(q2_38053, NM(247), SITE(45242)))); }); Value c2_38060 = ({ const Value t72567 = get(A3_38050, NM(1468), SITE(45243)); ({ const Value t72568[] = {Value(s2_38059), ({ Value t72569 = get(get(A3_38050, NM(1020), SITE(45244)), NM(114), SITE(45245)); add(t72569, Value((std::sin(num(get(q2_38053, NM(125), SITE(45246)))) * 2.0))); }), Value(Jmax((r_38058 * 0.97), num(({ Value t72570 = add(get(q2_38053, NM(202), SITE(45247)), Value(0.25)); add(t72570, Value((0.35 * num(f3_38057)))); }))))}; invoke(t72567, NM(867), SITE(45248), t72568, uint32_t(3)); }); }); Value e_38061 = get(A3_38050, NM(846), SITE(45249)); Value X_38062 = get(A3_38050, NM(1505), SITE(45250)); Value b_38063 = Value(array());
Value k_38066 = listed({({ const Value t72571 = get(A3_38050, NM(1468), SITE(45251)); ({ const Value t72572[] = {add(Value(s2_38059), get(q2_38053, NM(247), SITE(45252))), get(get(A3_38050, NM(1020), SITE(45253)), NM(114), SITE(45254)), get(q2_38053, NM(202), SITE(45255))}; invoke(t72571, NM(867), SITE(45256), t72572, uint32_t(3)); }); })});
{ double i_38082 = 0.0;
for (; (i_38082 < 6.0); (i_38082 = (i_38082 + 1.0))) {
{
double t_38083 = (((i_38082 / 6.0) * M_PI) * 2.0);
(void)f4571(f4570(Value((std::cos(t_38083) * 0.92)), Value((std::sin(t_38083) * 0.92)), c2_38060, X_38062, r_38058), X_38062, k_38066, b_38063, e_38061);
}
} }
for (Walk t72574(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72574.next();) { const Value t72575 = listOf(t72574.now()); Value x_38084 = element(t72575, 0.0); Value y_38085 = element(t72575, 1.0);
(void)({ Value t72576 = f4570(x_38084, y_38085, c2_38060, X_38062, r_38058); double t72577 = (0.5 + (num(x_38084) * 0.463)); f4569(t72576, t72577, (0.5 - (num(y_38085) * 0.463)), b_38063, e_38061); });
}
(void)({ const Value t72578 = gl_38055; ({ const Value t72579[] = {TX(2507), made(SHAPE(659), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t72580 = lit7_38052; ({ const Value t72581[] = {Value(function(w4573, "", 1, {}, 2))}; invoke(t72580, NM(16), SITE(45257), t72581, uint32_t(1)); }); })})}; invoke(t72578, NM(639), SITE(45258), t72579, uint32_t(2)); }); });
(void)({ const Value t72582 = gl_38055; ({ const Value t72583[] = {T5_38056}; invoke(t72582, NM(959), SITE(45259), t72583, uint32_t(1)); }); });
(void)({ const Value t72584 = get(gl_38055, NM(265), SITE(45260)); ({ const Value t72585[] = {element(get(get(get(get(gl_38055, NM(253), SITE(45261)), NM(1730), SITE(45262)), NM(568), SITE(45263)), NM(54), SITE(45264)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72584, NM(1739), SITE(45265), t72585, uint32_t(4)); }); });
(void)({ const Value t72586 = gl_38055; ({ const Value t72587[] = {TX(2507), ({ const Value t72588[] = {b_38063}; construct(global(NM(539), SITE(45266)), t72588, uint32_t(1)); }), lengthOf(b_38063, SITE(45267))}; invoke(t72586, NM(832), SITE(45268), t72587, uint32_t(3)); }); });
return undefined;
}
Value w4567(const Call& c) { (void)c;  return Value(f4567(c[0], c[1], c[2])); }
// function 115309
Value w4619(const Call& c) { (void)c;   const double z_38362 = num(c.fn->held_()[0]);  Value d_38367 = c[0]; 
return Value(less(add(d_38367, Value(60.0)), Value(z_38362), 1));
}
// quad2 115335
Value f4630(Value P42_38428, Value C42_38429, double k_38430, Value W42_38431, Value side7_38360, Value L3_38348) { 
for (Walk t73062((less(side7_38360, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t73062.next();) { Value v_38432 = t73062.now();
(void)({ const Value t73063 = L3_38348; ({ const Value t73064[] = {element(P42_38428, v_38432), element(C42_38429, v_38432), Value(k_38430), element(element(W42_38431, v_38432), 0.0), element(element(W42_38431, v_38432), 1.0)}; invoke(t73063, NM(476), SITE(45573), t73064, uint32_t(5)); }); });
}
return undefined;
}
// function 115415
Value w4633(const Call& c) { (void)c;   const double M7_38458 = num(c.fn->held_()[0]); const Value seed2_38457 = c.fn->held_()[1]; const double X_38452 = num(c.fn->held_()[2]); const double wide4_38455 = num(c.fn->held_()[3]); const double z_38453 = num(c.fn->held_()[4]); const double deep4_38459 = num(c.fn->held_()[5]); const Value side7_38454 = c.fn->held_()[6]; const Value c0_38461 = c.fn->held_()[7]; const double H6_38456 = num(c.fn->held_()[8]); const Value sc_38435 = c.fn->held_()[9]; const Value out10_38439 = c.fn->held_()[10];  const Value t73158 = listOf(c[0]); Value u_38464 = element(t73158, 0.0); Value k_38465 = element(t73158, 1.0); Value e_38466 = c[1]; 
return ({ const Value t73159 = global(NM(174), SITE(45616)); ({ const Value t73160[] = {made(SHAPE(12), {Value(M7_38458)}), Value(function(w4634, "", 2, {Value(M7_38458), k_38465, seed2_38457, Value(X_38452), Value(wide4_38455), Value(z_38453), Value(deep4_38459), side7_38454, c0_38461, u_38464, Value(H6_38456), e_38466, sc_38435, out10_38439}, 2))}; invoke(t73159, NM(130), SITE(45617), t73160, uint32_t(2)); }); });
}
// shape9 118680
Value w4733(const Call& c) { Globals& G = *now_; (void)c;     Value gl_38965 = c[0]; const Value t73723 = c[1]; needObject(t73723); Value side7_38966 = get(t73723, NM(114), SITE(45949)); Value E2_38967 = get(t73723, NM(532), SITE(45950)); Value body3_38968 = get(t73723, NM(6), SITE(45951)); Box* trim_38969 = box(get(t73723, NM(1097), SITE(45952))); Value big3_38970 = get(t73723, NM(34), SITE(45953)); Box* more7_38971 = box(get(t73723, NM(142), SITE(45954))); 
if (truthy(({ const Value t73724 = get(E2_38967, NM(609), SITE(45955)); !truthy(t73724) ? t73724 : trim_38969->v; }))) {
{
(void)(more7_38971->v = ({ Obj* t73725 = object(2); copyInto(t73725, more7_38971->v); t73725->put(NM(609), trim_38969->v); Value{t73725}; }));
(void)(trim_38969->v = null);
}
}
(void)({ Value t73726 = trim_38969->v; if (!truthy(t73726)) { t73726 = get(E2_38967, NM(1097), SITE(45956)); trim_38969->v = t73726; } t73726; });
Value ink2_38972 = trim_38969->v;
if (((!truthy(get(side7_38966, NM(124), SITE(45957))) && !truthy(get(E2_38967, NM(528), SITE(45958)))) && !truthy(get(E2_38967, NM(1097), SITE(45959))))) {
(void)(trim_38969->v = null);
}
double S37_38973 = (truthy(big3_38970) ? 2048.0 : 1024.0); Value own9_38974 = ({ const Value t73728 = ({ const Value t73727 = big3_38970; !truthy(t73727) ? t73727 : get(E2_38967, NM(1314), SITE(45960)); }); !truthy(t73728) ? t73728 : Value(!truthy(get(E2_38967, NM(681), SITE(45961)))); }); double TT_38975 = (truthy(own9_38974) ? (S37_38973 * 1.5) : S37_38973); Value atlas2_38976 = ({ const Value t73729[] = {Value(S37_38973), Value(TT_38975)}; call(G.sheet5_3993, undefined, t73729, uint32_t(2)); }); Value w_38977 = get(E2_38967, NM(4), SITE(45962)); double h4_38978 = ({ Value t73731 = get(E2_38967, NM(202), SITE(45963)); Jmax(num(t73731), num(({ const Value t73730 = get(side7_38966, NM(454), SITE(45964)); truthy(t73730) ? t73730 : Value(0.0); }))); }); Value len2_38979 = get(side7_38966, NM(59), SITE(45965)); double half5_38980 = (S37_38973 / 2.0); double kS_38981 = Jmin((S37_38973 / num(add(len2_38979, Value(6.0)))), ((S37_38973 * 0.3) / ((h4_38978 * 1.06) + 4.0))); double sideY_38982 = (S37_38973 * 0.32); double tw_38983 = (S37_38973 / 3.0); double th2_38984 = (S37_38973 * 0.33); double kE_38985 = Jmin((tw_38983 / ((num(w_38977) * 1.08) + 4.0)), (th2_38984 / ((h4_38978 * 1.05) + 3.0))); Value c2_38986 = atlas2_38976;
(void)({ half5_38980; undefined; });
(void)({ const Value t73732 = c2_38986; invoke(t73732, NM(35), SITE(45966), nullptr, uint32_t(0)); });
(void)({ const Value t73733 = c2_38986; invoke(t73733, NM(179), SITE(45967), nullptr, uint32_t(0)); });
(void)({ const Value t73734 = c2_38986; ({ const Value t73735[] = {Value(0.0), Value(0.0), Value(S37_38973), Value(sideY_38982)}; invoke(t73734, NM(244), SITE(45968), t73735, uint32_t(4)); }); });
(void)({ const Value t73736 = c2_38986; invoke(t73736, NM(316), SITE(45969), nullptr, uint32_t(0)); });
(void)({ const Value t73737 = c2_38986; ({ const Value t73738[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_38981)), Value((sideY_38982 - 3.0))}; invoke(t73737, NM(567), SITE(45970), t73738, uint32_t(6)); }); });
(void)({ const Value t73739 = side7_38966; ({ const Value t73740[] = {c2_38986, Value(kS_38981)}; invoke(t73739, NM(333), SITE(45971), t73740, uint32_t(2)); }); });
if (truthy(({ const Value t73744 = get(E2_38967, NM(681), SITE(45972)); !truthy(t73744) ? t73744 : ({ Value t73742; t73742 = ({ const Value t73743 = more7_38971->v; if (t73743.none()) goto L73741; get(t73743, NM(1855), SITE(45973)); }); L73741: t73742; }); }))) {
{
(void)({ const Value t73745 = c2_38986; ({ const Value t73746[] = {Value(kS_38981), Value(0.0), Value(0.0), Value((-kS_38981)), Value((3.0 * kS_38981)), Value((sideY_38982 - 3.0))}; invoke(t73745, NM(567), SITE(45974), t73746, uint32_t(6)); }); });
(void)({ Value t73749 = ({ const Value t73747[] = {c2_38986, ({ Obj* t73748 = object(3); copyInto(t73748, more7_38971->v); t73748->put(NM(6), body3_38968); t73748->put(NM(1097), ink2_38972); Value{t73748}; })}; construct(G.Pen3_3989, t73747, uint32_t(2)); }); f505(t73749, get(more7_38971->v, NM(1855), SITE(45975)), TX(251)); });
}
}
(void)({ const Value t73750 = c2_38986; invoke(t73750, NM(40), SITE(45976), nullptr, uint32_t(0)); });
Value Ol_38987 = (truthy(get(E2_38967, NM(681), SITE(45978))) ? null : f4717(side7_38966, h4_38978, c2_38986, S37_38973, kS_38981, (sideY_38982 - 3.0), element(({ const Value t73751 = get(E2_38967, NM(786), SITE(45977)); truthy(t73751) ? t73751 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (truthy(({ const Value t73752 = get(side7_38966, NM(584), SITE(45979)); !truthy(t73752) ? t73752 : Ol_38987; }))) {
{
double z0_39025 = (num(get(get(side7_38966, NM(584), SITE(45980)), NM(138), SITE(45981))) - 24.0); Value z1_39026 = add(get(get(side7_38966, NM(584), SITE(45982)), NM(138), SITE(45983)), Value(30.0));
(void)({ const Value t73753 = c2_38986; invoke(t73753, NM(35), SITE(45984), nullptr, uint32_t(0)); });
(void)({ const Value t73754 = c2_38986; invoke(t73754, NM(179), SITE(45985), nullptr, uint32_t(0)); });
(void)({ const Value t73755 = c2_38986; ({ const Value t73756[] = {Value(f4734(Value(z0_39025), kS_38981)), Value(sideY_38982)}; invoke(t73755, NM(186), SITE(45986), t73756, uint32_t(2)); }); });
{ double z_39031 = z0_39025;
for (; less(Value(z_39031), z1_39026, 2); (void)(z_39031 = (z_39031 + 2.0))) {
(void)({ const Value t73758 = c2_38986; ({ const Value t73759[] = {Value(f4734(Value(z_39031), kS_38981)), Value(f4735(z_39031, sideY_38982, Ol_38987, len2_38979, kS_38981))}; invoke(t73758, NM(185), SITE(45987), t73759, uint32_t(2)); }); });
} }
(void)({ const Value t73760 = c2_38986; ({ const Value t73761[] = {Value(f4734(z1_39026, kS_38981)), Value(sideY_38982)}; invoke(t73760, NM(185), SITE(45988), t73761, uint32_t(2)); }); });
(void)({ const Value t73762 = c2_38986; invoke(t73762, NM(184), SITE(45989), nullptr, uint32_t(0)); });
(void)({ const Value t73763 = c2_38986; invoke(t73763, NM(316), SITE(45990), nullptr, uint32_t(0)); });
(void)({ const Value t73764 = c2_38986; ({ const Value t73765[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_38981)), Value((sideY_38982 - 3.0))}; invoke(t73764, NM(567), SITE(45991), t73765, uint32_t(6)); }); });
(void)({ const Value t73766 = side7_38966; ({ const Value t73767[] = {c2_38986, Value(kS_38981), Value(true)}; invoke(t73766, NM(333), SITE(45992), t73767, uint32_t(3)); }); });
(void)({ const Value t73768 = c2_38986; invoke(t73768, NM(40), SITE(45993), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(E2_38967, NM(681), SITE(45994)))) {
{
(void)({ const Value t73769 = c2_38986; invoke(t73769, NM(35), SITE(45995), nullptr, uint32_t(0)); });
(void)({ const Value t73770 = TX(2596); set(c2_38986, NM(237), t73770, SITE(45996)); t73770; });
(void)({ const Value t73771 = c2_38986; ({ const Value t73772[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73771, NM(567), SITE(45997), t73772, uint32_t(6)); }); });
Value g_39032 = ({ const Value t73773 = c2_38986; ({ const Value t73774[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_38982)}; invoke(t73773, NM(294), SITE(45998), t73774, uint32_t(4)); }); });
(void)({ const Value t73775 = g_39032; ({ const Value t73776[] = {Value(0.0), ({ const Value t73777[] = {body3_38968}; call(G.css5_3994, undefined, t73777, uint32_t(1)); })}; invoke(t73775, NM(45), SITE(45999), t73776, uint32_t(2)); }); });
(void)({ const Value t73778 = g_39032; ({ const Value t73779[] = {Value(0.6), ({ const Value t73780[] = {body3_38968}; call(G.css5_3994, undefined, t73780, uint32_t(1)); })}; invoke(t73778, NM(45), SITE(46000), t73779, uint32_t(2)); }); });
(void)({ const Value t73781 = g_39032; ({ const Value t73782[] = {Value(1.0), ({ const Value t73783[] = {({ const Value t73784 = body3_38968; ({ const Value t73785[] = {Value(function(w4736, "", 1, {}, 2))}; invoke(t73784, NM(16), SITE(46001), t73785, uint32_t(1)); }); })}; call(G.css5_3994, undefined, t73783, uint32_t(1)); })}; invoke(t73781, NM(45), SITE(46002), t73782, uint32_t(2)); }); });
(void)({ const Value t73786 = g_39032; set(c2_38986, NM(27), t73786, SITE(46003)); t73786; });
double y02_39033 = (truthy(get(E2_38967, NM(679), SITE(46006))) ? ((sideY_38982 - 3.0) - (num(element(({ const Value t73787 = get(E2_38967, NM(1854), SITE(46004)); ({ const Value t73788[] = {Value((-1.0))}; invoke(t73787, NM(54), SITE(46005), t73788, uint32_t(1)); }); }), 1.0)) * kS_38981)) : 0.0);
(void)({ const Value t73789 = c2_38986; ({ const Value t73790[] = {Value(0.0), Value(y02_39033), Value(S37_38973), Value((sideY_38982 - y02_39033))}; invoke(t73789, NM(46), SITE(46007), t73790, uint32_t(4)); }); });
(void)({ const Value t73791 = c2_38986; invoke(t73791, NM(40), SITE(46008), nullptr, uint32_t(0)); });
}
}
bool hang2_38988 = ((!truthy(get(E2_38967, NM(681), SITE(46009))) && !truthy(get(E2_38967, NM(1856), SITE(46010)))) && less(element(element(get(E2_38967, NM(1854), SITE(46011)), 0.0), 1.0), Value(45.0), 1)); Value cut3_38989 = ({ const Value t73795 = ({ const bool t73794 = !truthy(get(E2_38967, NM(681), SITE(46012))); !t73794 ? Value(t73794) : ({ const Value t73793 = ({ const Value t73792 = get(E2_38967, NM(679), SITE(46013)); truthy(t73792) ? t73792 : Value(hang2_38988); }); truthy(t73793) ? t73793 : get(E2_38967, NM(1856), SITE(46014)); }); }); !truthy(t73795) ? t73795 : Value(!truthy(get(E2_38967, NM(622), SITE(46015)))); });
Value feet4_38990 = Value(array()); Value note2_38991 = Value(array()); Value notef_38992 = Value(array()); Value wheels2_38993 = Value(array()); Value wheelsF_38994 = Value(array()); Value pipes_38995 = Value(array());
(void)f4737(0.0, 0.0, get(E2_38967, NM(596), SITE(46016)), null, note2_38991, tw_38983, sideY_38982, th2_38984, c2_38986, E2_38967, body3_38968, cut3_38989, kE_38985, more7_38971, ink2_38972, note2_38991, wheels2_38993, wheelsF_38994, pipes_38995);
(void)({ Value t73796 = get(E2_38967, NM(596), SITE(46017)); f4737(1.0, 0.0, t73796, made(SHAPE(685), {Value(1.0)}), undefined, tw_38983, sideY_38982, th2_38984, c2_38986, E2_38967, body3_38968, cut3_38989, kE_38985, more7_38971, ink2_38972, note2_38991, wheels2_38993, wheelsF_38994, pipes_38995); });
(void)({ Value t73797 = get(E2_38967, NM(596), SITE(46018)); f4737(2.0, 0.0, t73797, made(SHAPE(686), {Value(1.0), Value(1.0)}), undefined, tw_38983, sideY_38982, th2_38984, c2_38986, E2_38967, body3_38968, cut3_38989, kE_38985, more7_38971, ink2_38972, note2_38991, wheels2_38993, wheelsF_38994, pipes_38995); });
(void)f4737(0.0, 1.0, get(E2_38967, NM(386), SITE(46019)), null, notef_38992, tw_38983, sideY_38982, th2_38984, c2_38986, E2_38967, body3_38968, cut3_38989, kE_38985, more7_38971, ink2_38972, note2_38991, wheels2_38993, wheelsF_38994, pipes_38995);
(void)({ Value t73798 = get(E2_38967, NM(386), SITE(46020)); f4737(1.0, 1.0, t73798, made(SHAPE(687), {Value(1.0)}), undefined, tw_38983, sideY_38982, th2_38984, c2_38986, E2_38967, body3_38968, cut3_38989, kE_38985, more7_38971, ink2_38972, note2_38991, wheels2_38993, wheelsF_38994, pipes_38995); });
if (truthy(get(E2_38967, NM(252), SITE(46021)))) {
for (Walk t73799(get(E2_38967, NM(252), SITE(46022))); t73799.next();) { Value t_39067 = t73799.now();
(void)({ const Value t73800 = pipes_38995; ({ const Value t73801[] = {t_39067}; invoke(t73800, NM(2), SITE(46023), t73801, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t73803 = ({ const Value t73802 = get(E2_38967, NM(1731), SITE(46024)); truthy(t73802) ? t73802 : get(E2_38967, NM(916), SITE(46025)); }); truthy(t73803) ? t73803 : lengthOf(pipes_38995, SITE(46026)); }))) {
{
(void)({ const Value t73804 = c2_38986; ({ const Value t73805[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73804, NM(567), SITE(46027), t73805, uint32_t(6)); }); });
(void)({ const Value t73806 = TX(2597); set(c2_38986, NM(27), t73806, SITE(46028)); t73806; });
(void)({ const Value t73807 = c2_38986; ({ const Value t73808[] = {Value(13.0), Value((S37_38973 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73807, NM(46), SITE(46029), t73808, uint32_t(4)); }); });
(void)({ const Value t73809 = TX(2598); set(c2_38986, NM(27), t73809, SITE(46030)); t73809; });
(void)({ const Value t73810 = c2_38986; ({ const Value t73811[] = {Value(26.0), Value((S37_38973 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73810, NM(46), SITE(46031), t73811, uint32_t(4)); }); });
if (truthy(({ Value t73813; t73813 = ({ const Value t73814 = get(E2_38967, NM(1731), SITE(46032)); if (t73814.none()) goto L73812; get(t73814, NM(159), SITE(46033)); }); L73812: t73813; }))) {
{
(void)({ const Value t73815 = get(get(E2_38967, NM(1731), SITE(46034)), NM(159), SITE(46035)); set(c2_38986, NM(27), t73815, SITE(46036)); t73815; });
(void)({ const Value t73816 = c2_38986; ({ const Value t73817[] = {Value(39.0), Value((S37_38973 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73816, NM(46), SITE(46037), t73817, uint32_t(4)); }); });
}
}
Value g_39068 = ({ const Value t73818 = c2_38986; ({ const Value t73819[] = {Value(0.0), Value((S37_38973 - 12.0)), Value(0.0), Value(S37_38973)}; invoke(t73818, NM(294), SITE(46038), t73819, uint32_t(4)); }); });
(void)({ const Value t73820 = g_39068; ({ const Value t73821[] = {Value(0.0), TX(2599)}; invoke(t73820, NM(45), SITE(46039), t73821, uint32_t(2)); }); });
(void)({ const Value t73822 = g_39068; ({ const Value t73823[] = {Value(1.0), TX(2600)}; invoke(t73822, NM(45), SITE(46040), t73823, uint32_t(2)); }); });
(void)({ const Value t73824 = g_39068; set(c2_38986, NM(27), t73824, SITE(46041)); t73824; });
(void)({ const Value t73825 = c2_38986; ({ const Value t73826[] = {Value(0.0), Value((S37_38973 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73825, NM(46), SITE(46042), t73826, uint32_t(4)); }); });
Value g1_39069 = ({ const Value t73827 = c2_38986; ({ const Value t73828[] = {Value(0.0), Value((S37_38973 - 12.0)), Value(0.0), Value(S37_38973)}; invoke(t73827, NM(294), SITE(46043), t73828, uint32_t(4)); }); });
(void)({ const Value t73829 = g1_39069; ({ const Value t73830[] = {Value(0.0), TX(2601)}; invoke(t73829, NM(45), SITE(46044), t73830, uint32_t(2)); }); });
(void)({ const Value t73831 = g1_39069; ({ const Value t73832[] = {Value(0.42), TX(2602)}; invoke(t73831, NM(45), SITE(46045), t73832, uint32_t(2)); }); });
(void)({ const Value t73833 = g1_39069; ({ const Value t73834[] = {Value(0.58), TX(2603)}; invoke(t73833, NM(45), SITE(46046), t73834, uint32_t(2)); }); });
(void)({ const Value t73835 = g1_39069; ({ const Value t73836[] = {Value(1.0), TX(2604)}; invoke(t73835, NM(45), SITE(46047), t73836, uint32_t(2)); }); });
(void)({ const Value t73837 = g1_39069; set(c2_38986, NM(27), t73837, SITE(46048)); t73837; });
(void)({ const Value t73838 = c2_38986; ({ const Value t73839[] = {Value(52.0), Value((S37_38973 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73838, NM(46), SITE(46049), t73839, uint32_t(4)); }); });
Value g2_39070 = ({ const Value t73840 = c2_38986; ({ const Value t73841[] = {Value(0.0), Value((S37_38973 - 12.0)), Value(0.0), Value(S37_38973)}; invoke(t73840, NM(294), SITE(46050), t73841, uint32_t(4)); }); });
(void)({ const Value t73842 = g2_39070; ({ const Value t73843[] = {Value(0.0), TX(2605)}; invoke(t73842, NM(45), SITE(46051), t73843, uint32_t(2)); }); });
(void)({ const Value t73844 = g2_39070; ({ const Value t73845[] = {Value(0.5), TX(2606)}; invoke(t73844, NM(45), SITE(46052), t73845, uint32_t(2)); }); });
(void)({ const Value t73846 = g2_39070; ({ const Value t73847[] = {Value(1.0), TX(2607)}; invoke(t73846, NM(45), SITE(46053), t73847, uint32_t(2)); }); });
(void)({ const Value t73848 = g2_39070; set(c2_38986, NM(27), t73848, SITE(46054)); t73848; });
(void)({ const Value t73849 = c2_38986; ({ const Value t73850[] = {Value(65.0), Value((S37_38973 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73849, NM(46), SITE(46055), t73850, uint32_t(4)); }); });
}
}
Box* hood_38997 = box(null);
if (truthy(Ol_38987)) {
{

double m3_39072 = (num(len2_38979) * 0.3);
{ double q2_39075 = m3_39072;
for (; ({ double t73852 = q2_39075; (t73852 < (num(len2_38979) * 0.7)); }); (void)(q2_39075 = (q2_39075 + 2.0))) {
if (({ Value t73853 = f4745(q2_39075, Ol_38987, len2_38979); less(t73853, add(f4745(m3_39072, Ol_38987, len2_38979), Value(0.5)), 1); })) {
(void)(m3_39072 = q2_39075);
}
} }

while ((({ double t73854 = m3_39072; (t73854 > (num(len2_38979) * 0.12)); }) && (f4746(m3_39072, Ol_38987, len2_38979) < 0.32))) {
(void)(m3_39072 = (m3_39072 - 2.0));
}
while ((({ double t73855 = m3_39072; (t73855 > (num(len2_38979) * 0.1)); }) && (f4746(m3_39072, Ol_38987, len2_38979) > 0.26))) {
(void)(m3_39072 = (m3_39072 - 2.0));
}
(void)(hood_38997->v = made(SHAPE(688), {({ const Value t73859 = ({ Value t73857; t73857 = ({ const Value t73858 = get(E2_38967, NM(1314), SITE(46056)); if (t73858.none()) goto L73856; get(t73858, NM(264), SITE(46057)); }); L73856: t73857; }); truthy(t73859) ? t73859 : Value(m3_39072); })}));
}
}
Value Hd_38998 = ({ const Value t73860 = hood_38997->v; !truthy(t73860) ? t73860 : get(E2_38967, NM(1314), SITE(46058)); }); Value Lh_38999 = (truthy(hood_38997->v) ? add(get(hood_38997->v, NM(264), SITE(46059)), Value(14.0)) : Value(0.0)); double zH_39000 = (num(len2_38979) - num(Lh_38999)); Value HB_39001 = (truthy(own9_38974) ? listed({Value(0.0), Value(S37_38973), Value(1400.0), Value((S37_38973 / 2.0))}) : listed({Value((tw_38983 * 2.0)), Value((sideY_38982 + th2_38984)), Value(tw_38983), Value(th2_38984)})); double kH_39002 = ({ double t73863 = ({ Value t73861 = element(HB_39001, 2.0); (num(t73861) / ((num(w_38977) * 1.04) + 4.0)); }); Jmin(t73863, ({ Value t73862 = element(HB_39001, 3.0); (num(t73862) / num(add(Lh_38999, Value(8.0)))); })); }); Value xH_39003 = ({ Value t73864 = element(HB_39001, 0.0); add(t73864, Value((num(element(HB_39001, 2.0)) / 2.0))); }); double yH_39004 = (num(({ Value t73865 = element(HB_39001, 1.0); add(t73865, element(HB_39001, 3.0)); })) - 3.0); Value uH_39005 = Value(function(w4747, "uH", 1, {xH_39003, Value(kH_39002), Value(S37_38973), Value(yH_39004), Value(zH_39000), Value(TT_38975)}, 2)); Value wideH_39007 = Value(function(w4749, "wideH", 1, {Value(zH_39000), E2_38967, w_38977, len2_38979, Ol_38987}, 2)); Value form2_39008 = Value(array());
if (truthy(Hd_38998)) {
{
(void)({ const Value t73866 = c2_38986; invoke(t73866, NM(35), SITE(46060), nullptr, uint32_t(0)); });
(void)({ const Value t73867 = c2_38986; ({ const Value t73868[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73867, NM(567), SITE(46061), t73868, uint32_t(6)); }); });
(void)({ const Value t73869 = c2_38986; invoke(t73869, NM(179), SITE(46062), nullptr, uint32_t(0)); });
(void)({ const Value t73870 = c2_38986; ({ Arr* t73871 = array(1); spread(t73871, HB_39001); const Value t73871r = invoke(t73870, NM(244), SITE(46063), t73871->a, uint32_t(t73871->n)); keep(t73871); t73871r; }); });
(void)({ const Value t73872 = c2_38986; invoke(t73872, NM(316), SITE(46064), nullptr, uint32_t(0)); });
(void)({ const Value t73873 = c2_38986; ({ const Value t73874[] = {Value(kH_39002), Value(0.0), Value(0.0), Value((-kH_39002)), xH_39003, Value(yH_39004)}; invoke(t73873, NM(567), SITE(46065), t73874, uint32_t(6)); }); });
Value P15_39085 = ({ const Value t73875[] = {c2_38986, ({ Obj* t73876 = object(3); copyInto(t73876, more7_38971->v); t73876->put(NM(6), body3_38968); t73876->put(NM(1097), ink2_38972); Value{t73876}; })}; construct(G.Pen3_3989, t73875, uint32_t(2)); });
(void)({ const Value t73877 = null; set(get(P15_39085, NM(142), SITE(46066)), NM(224), t73877, SITE(46067)); t73877; });
if (truthy(own9_38974)) {
(void)({ const Value t73878 = form2_39008; set(get(P15_39085, NM(142), SITE(46068)), NM(408), t73878, SITE(46069)); t73878; });
}
if (truthy(({ const Value t73879 = trim_38969->v; !truthy(t73879) ? t73879 : get(E2_38967, NM(528), SITE(46070)); }))) {
(void)({ Value t73881 = get(P15_39085, NM(163), SITE(46071)); ({ const Value t73880 = trim_38969->v; set(t73881, NM(6), t73880, SITE(46072)); t73880; }); });
}
(void)({ Value t73883; t73883 = ({ const Value t73884 = get(E2_38967, NM(1314), SITE(46073)); const Value t73885 = get(t73884, NM(333), SITE(46074)); if (t73885.none()) goto L73882; ({ const Value t73886[] = {P15_39085, Lh_38999, wideH_39007}; call(t73885, t73884, t73886, uint32_t(3)); }); }); L73882: t73883; });
(void)({ const Value t73887 = c2_38986; invoke(t73887, NM(40), SITE(46075), nullptr, uint32_t(0)); });
}
}
Value wide0_39010 = (truthy(({ const Value t73890 = own9_38974; !truthy(t73890) ? t73890 : Hd_38998; })) ? ({ const Value t73888 = global(NM(174), SITE(46076)); ({ const Value t73889[] = {made(SHAPE(12), {Value((std::ceil(num(Lh_38999)) + 2.0))}), Value(function(w4751, "", 2, {wideH_39007, Lh_38999, Value(zH_39000), E2_38967, w_38977, len2_38979, Ol_38987}, 2))}; invoke(t73888, NM(130), SITE(46077), t73889, uint32_t(2)); }); }) : null); Value wideOf3_39011 = ({ const Value t73893 = wide0_39010; !truthy(t73893) ? t73893 : ({ const Value t73891 = wide0_39010; ({ const Value t73892[] = {Value(function(w4752, "", 2, {wide0_39010}, 2))}; invoke(t73891, NM(16), SITE(46078), t73892, uint32_t(1)); }); }); }); Value liftH_39012 = (!truthy(wideOf3_39011) ? null : Value(function(w4753, "", 2, {Lh_38999, wideOf3_39011, form2_39008, E2_38967}, 2)));
Value lid6_39013 = null; Box* topH_39014 = box(null); double lineAt_39015 = 0.0;
if (truthy(liftH_39012)) {
{
double xN_39105 = 1424.0; double wN_39106 = (S37_38973 - xN_39105); double kN_39107 = ({ double t73894 = (wN_39106 / ((num(w_38977) * 1.04) + 4.0)); Jmin(t73894, (((S37_38973 / 2.0) - 6.0) / num(add(Lh_38999, Value(8.0))))); }); double cN_39108 = (xN_39105 + (wN_39106 / 2.0)); double yN_39109 = (TT_38975 - 3.0); double hN_39110 = std::ceil((num(add(Lh_38999, Value(8.0))) * kN_39107)); Value im_39111 = ({ const Value t73895 = c2_38986; ({ const Value t73896[] = {Value(wN_39106), Value((S37_38973 / 2.0))}; invoke(t73895, NM(672), SITE(46079), t73896, uint32_t(2)); }); }); Value D10_39112 = get(im_39111, NM(673), SITE(46080));
(void)({ const Value t73897 = D10_39112; ({ const Value t73898[] = {Value(255.0)}; invoke(t73897, NM(181), SITE(46081), t73898, uint32_t(1)); }); });
{ double i_39120 = 0.0;
for (; ({ double t73900 = i_39120; less(Value(t73900), lengthOf(D10_39112, SITE(46082)), 0); }); (void)(i_39120 = (i_39120 + 4.0))) {
(void)({ double t73903 = i_39120; ({ const double t73902 = ({ const double t73901 = 128.0; put(D10_39112, Value((i_39120 + 1.0)), Value(t73901)); t73901; }); put(D10_39112, Value(t73903), Value(t73902)); t73902; }); });
} }
double nx_39113 = std::ceil((wN_39106 / 2.0)); Value l_39114 = ({ const Value t73904[] = {Value(((nx_39113 + 2.0) * (hN_39110 + 2.0)))}; construct(global(NM(539), SITE(46083)), t73904, uint32_t(1)); });
{ double j_39121 = 0.0;
for (; (j_39121 < (hN_39110 + 2.0)); (j_39121 = (j_39121 + 1.0))) {
{ double i_39122 = 0.0;
for (; (i_39122 < (nx_39113 + 2.0)); (i_39122 = (i_39122 + 1.0))) {
(void)({ double t73910 = ({ double t73908 = (j_39121 * (nx_39113 + 2.0)); (t73908 + i_39122); }); ({ const Value t73909 = ({ const Value t73907[] = {Value(((i_39122 - 1.0) / kN_39107)), Value(((j_39121 - 1.0) / kN_39107))}; call(liftH_39012, undefined, t73907, uint32_t(2)); }); put(l_39114, Value(t73910), t73909); t73909; }); });
} }
} }

{ double j_39128 = 1.0;
for (; (j_39128 <= hN_39110); (j_39128 = (j_39128 + 1.0))) {
{ double i_39129 = 1.0;
for (; (i_39129 <= nx_39113); (i_39129 = (i_39129 + 1.0))) {
{
double q2_39130 = ({ double t73913 = (j_39128 * (nx_39113 + 2.0)); (t73913 + i_39129); }); double a3_39131 = ((({ Value t73914 = element(l_39114, (q2_39130 + 1.0)); (num(t73914) - num(element(l_39114, (q2_39130 - 1.0)))); }) * kN_39107) / 2.0); double b_39132 = ((({ Value t73915 = element(l_39114, ((q2_39130 + nx_39113) + 2.0)); (num(t73915) - num(element(l_39114, ((q2_39130 - nx_39113) - 2.0)))); }) * kN_39107) / 2.0); double Y_39133 = Jround((((S37_38973 / 2.0) - 3.0) - (j_39128 - 1.0))); double X_39134 = (i_39129 - 1.0);
if (((Y_39133 < 0.0) || (Y_39133 >= (S37_38973 / 2.0)))) {
continue;
}
if ((((cN_39108 - xN_39105) + X_39134) < wN_39106)) {
(void)f4754((std::floor((wN_39106 / 2.0)) + X_39134), Y_39133, a3_39131, b_39132, wN_39106, D10_39112);
}
if (truthy(({ const double t73916 = X_39134; !truthy(t73916) ? Value(t73916) : Value((((wN_39106 / 2.0) - X_39134) >= 0.0)); }))) {
(void)f4754((std::floor((wN_39106 / 2.0)) - X_39134), Y_39133, (-a3_39131), b_39132, wN_39106, D10_39112);
}
}
} }
} }
(void)({ const Value t73917 = c2_38986; ({ const Value t73918[] = {im_39111, Value(xN_39105), Value(S37_38973)}; invoke(t73917, NM(674), SITE(46084), t73918, uint32_t(3)); }); });
double k_39116 = (kN_39107 / kH_39002);
(void)(lid6_39013 = listed({Value(((cN_39108 - (num(xH_39003) * k_39116)) / S37_38973)), Value(((yN_39109 - (yH_39004 * k_39116)) / TT_38975)), Value(k_39116), Value(k_39116)}));
Box* z0_39117 = box(Value((num(len2_38979) - num(get(hood_38997->v, NM(264), SITE(46085))))));
while ((less(z0_39117->v, Value((zH_39000 + 1.0)), 1) && (({ Value t73919 = f4748(Value((num(z0_39117->v) - 3.0)), Ol_38987, len2_38979); (num(t73919) - num(f4748(z0_39117->v, Ol_38987, len2_38979))); }) < 0.9))) {
(z0_39117->v = Value((num(z0_39117->v) - 1.0)));
}
(void)(lineAt_39015 = num(z0_39117->v));
double n3_39118 = (std::floor((num(len2_38979) - num(z0_39117->v))) - 1.0);
Box* a2_39119 = box(({ const Value t73920 = global(NM(174), SITE(46086)); ({ const Value t73921[] = {made(SHAPE(12), {Value((n3_39118 + 1.0))}), Value(function(w4755, "", 2, {Ol_38987, Value(reinterpret_cast<uint64_t>(z0_39117), 0)}, 2))}; invoke(t73920, NM(130), SITE(46087), t73921, uint32_t(2)); }); }));
{ double p_39137 = 0.0;
for (; (p_39137 < 2.0); (p_39137 = (p_39137 + 1.0))) {
(void)(a2_39119->v = ({ const Value t73923 = a2_39119->v; ({ const Value t73924[] = {Value(function(w4756, "", 2, {Value(n3_39118), Value(reinterpret_cast<uint64_t>(a2_39119), 0)}, 2))}; invoke(t73923, NM(16), SITE(46088), t73924, uint32_t(1)); }); }));
} }
(void)(topH_39014->v = Value(function(w4757, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_39117), 0), Value(n3_39118), Value(zH_39000), Ol_38987, Value(reinterpret_cast<uint64_t>(a2_39119), 0)}, 2)));
}
}
if (truthy(({ const Value t73928 = ({ const Value t73927 = ({ const Value t73926 = ({ const Value t73925 = Ol_38987; !truthy(t73925) ? t73925 : Value(!equal(get(E2_38967, NM(1857), SITE(46089)), Value(0.0))); }); !truthy(t73926) ? t73926 : Value(!truthy(get(E2_38967, NM(679), SITE(46090)))); }); !truthy(t73927) ? t73927 : Value(!truthy(get(E2_38967, NM(1858), SITE(46091)))); }); !truthy(t73928) ? t73928 : Value(less(element(element(get(E2_38967, NM(1854), SITE(46092)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_39148 = ({ const Value t73929 = get(E2_38967, NM(1857), SITE(46093)); truthy(t73929) ? t73929 : Value(11.0); }); Value over22_39151 = ({ const Value t73930 = get(E2_38967, NM(699), SITE(46094)); truthy(t73930) ? t73930 : Value(90.0); }); Value runs5_39152 = listed({Value(array())}); Value P05_39153 = ({ const Value t73931 = trim_38969->v; truthy(t73931) ? t73931 : body3_38968; }); double wide4_39154 = std::ceil(((num(len2_38979) * 0.5) * kS_38981)); double y02_39155 = Jmax(0.0, std::floor(((sideY_38982 - 3.0) - ((h4_38978 * 1.06) * kS_38981)))); Value seen2_39156 = get(({ const Value t73932 = c2_38986; ({ const Value t73933[] = {Value(0.0), Value(y02_39155), Value(wide4_39154), Value((std::ceil(((sideY_38982 - 3.0) - ((num(over22_39151) - 4.0) * kS_38981))) - y02_39155))}; invoke(t73932, NM(1082), SITE(46095), t73933, uint32_t(4)); }); }), NM(673), SITE(46096));
{ double z_39166 = (num(len2_38979) * 0.02);
for (; ({ double t73935 = z_39166; (t73935 < (num(len2_38979) * 0.48)); }); (void)(z_39166 = (z_39166 + 2.0))) {
{
Value y_39167 = f4759(z_39166, E2_38967, Ol_38987, len2_38979); double k_39168 = (({ Value t73936 = f4759((z_39166 + 5.0), E2_38967, Ol_38987, len2_38979); (num(t73936) - num(f4759((z_39166 - 5.0), E2_38967, Ol_38987, len2_38979))); }) / 10.0);
if ((less(y_39167, add(over22_39151, Value(1.0)), 1) && (k_39168 > 0.13))) {
(void)({ const Value t73939 = ({ const Value t73937 = runs5_39152; ({ const Value t73938[] = {Value((-1.0))}; invoke(t73937, NM(54), SITE(46097), t73938, uint32_t(1)); }); }); ({ const Value t73940[] = {listed({Value(z_39166), y_39167, Value(((num(d_39148) * f4758(z_39166, E2_38967)) * Jhypot(1.0, k_39168)))})}; invoke(t73939, NM(2), SITE(46098), t73940, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t73941 = runs5_39152; ({ const Value t73942[] = {Value((-1.0))}; invoke(t73941, NM(54), SITE(46099), t73942, uint32_t(1)); }); }), SITE(46100)))) {
(void)({ const Value t73943 = runs5_39152; ({ const Value t73944[] = {Value(array())}; invoke(t73943, NM(2), SITE(46101), t73944, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t73945 = c2_38986; invoke(t73945, NM(35), SITE(46102), nullptr, uint32_t(0)); });
(void)({ const Value t73946 = c2_38986; ({ const Value t73947[] = {Value(kS_38981), Value(0.0), Value(0.0), Value((-kS_38981)), Value((3.0 * kS_38981)), Value((sideY_38982 - 3.0))}; invoke(t73946, NM(567), SITE(46103), t73947, uint32_t(6)); }); });
for (Walk t73948(runs5_39152); t73948.next();) { Value l_39169 = t73948.now();
if (less(lengthOf(l_39169, SITE(46104)), Value(6.0), 1)) {
{
const Value t73951 = listOf(({ const Value t73949 = l_39169; ({ const Value t73950[] = {Value((-1.0))}; invoke(t73949, NM(54), SITE(46105), t73950, uint32_t(1)); }); })); Value z_39170 = element(t73951, 0.0); Value y_39171 = element(t73951, 1.0); Value v_39172 = element(t73951, 2.0);
(void)({ const Value t73952 = l_39169; ({ const Value t73953[] = {listed({add(z_39170, Value(7.0)), f4748(add(z_39170, Value(7.0)), Ol_38987, len2_38979), Value((num(v_39172) * 0.8))})}; invoke(t73952, NM(2), SITE(46106), t73953, uint32_t(1)); }); });
Value col_39173 = P05_39153;
{ double i_39174 = 0.0;
for (; ({ double t73955 = i_39174; (t73955 < (num(lengthOf(l_39169, SITE(46107))) - 1.0)); }); (i_39174 = (i_39174 + 1.0))) {
{
const Value t73956 = listOf(element(l_39169, i_39174)); Value a2_39175 = element(t73956, 0.0); Value b_39176 = element(t73956, 1.0); Value e_39177 = element(t73956, 2.0); const Value t73957 = listOf(element(l_39169, (i_39174 + 1.0))); Value a1_39178 = element(t73957, 0.0); Value b1_39179 = element(t73957, 1.0); Value e1_39180 = element(t73957, 2.0); double lo_39181 = ({ double t73958 = (num(b_39176) - num(e_39177)); Jmax(t73958, num(add(over22_39151, Value(0.5)))); }); double lo1_39182 = ({ double t73959 = (num(b1_39179) - num(e1_39180)); Jmax(t73959, num(add(over22_39151, Value(0.5)))); });
(void)(col_39173 = ({ const Value t73960 = f4760(a2_39175, (lo_39181 - 2.0), sideY_38982, kS_38981, y02_39155, wide4_39154, seen2_39156, P05_39153); truthy(t73960) ? t73960 : col_39173; }));
(void)({ const Value t73962 = ({ const Value t73961[] = {col_39173}; call(G.css5_3994, undefined, t73961, uint32_t(1)); }); set(c2_38986, NM(27), t73962, SITE(46108)); t73962; });
(void)({ const Value t73963 = c2_38986; invoke(t73963, NM(179), SITE(46109), nullptr, uint32_t(0)); });
(void)({ const Value t73964 = c2_38986; ({ const Value t73965[] = {a2_39175, add(b_39176, Value(3.0))}; invoke(t73964, NM(186), SITE(46110), t73965, uint32_t(2)); }); });
(void)({ const Value t73966 = c2_38986; ({ const Value t73967[] = {add(a1_39178, Value(0.4)), add(b1_39179, Value(3.0))}; invoke(t73966, NM(185), SITE(46111), t73967, uint32_t(2)); }); });
(void)({ const Value t73968 = c2_38986; ({ const Value t73969[] = {add(a1_39178, Value(0.4)), Value(lo1_39182)}; invoke(t73968, NM(185), SITE(46112), t73969, uint32_t(2)); }); });
(void)({ const Value t73970 = c2_38986; ({ const Value t73971[] = {a2_39175, Value(lo_39181)}; invoke(t73970, NM(185), SITE(46113), t73971, uint32_t(2)); }); });
(void)({ const Value t73972 = c2_38986; invoke(t73972, NM(184), SITE(46114), nullptr, uint32_t(0)); });
(void)({ const Value t73973 = c2_38986; invoke(t73973, NM(181), SITE(46115), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t73974 = c2_38986; invoke(t73974, NM(40), SITE(46116), nullptr, uint32_t(0)); });
}
}
Value V4_39018 = Value(array()); Value put7_39019 = Value(function(w4764, "put7", 5, {V4_39018, len2_38979}, 2));
if (truthy(get(E2_38967, NM(681), SITE(46117)))) {
{
double X_39193 = ((num(w_38977) * 0.54) + 1.0); double Y_39194 = (h4_38978 * 1.04);

(void)f4765((num(len2_38979) * 0.42), 0.0, 1.0, X_39193, Y_39194, put7_39019, V4_39018, len2_38979, tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975);
(void)f4765((num(len2_38979) * 0.58), 1.0, (-1.0), X_39193, Y_39194, put7_39019, V4_39018, len2_38979, tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975);
Value l_39196 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len2_38979}), listed({Value(0.0), Value(Y_39194), len2_38979}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_39194), len2_38979}), listed({Value(0.0), Value(Y_39194), Value(0.0)})});
for (Walk t73975(l_39196); t73975.next();) { Value p_39209 = t73975.now();
(void)({ Value t73977 = ({ Value t73976 = element(p_39209, 2.0); f4762(t73976, element(p_39209, 1.0), kS_38981, S37_38973, sideY_38982, TT_38975); }); f4764(p_39209, t73977, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V4_39018, len2_38979); });
}
if (truthy(({ const Value t73978[] = {({ Value t73980; t73980 = ({ const Value t73981 = more7_38971->v; if (t73981.none()) goto L73979; get(t73981, NM(1855), SITE(46118)); }); L73979: t73980; })}; call(G.has3_869, undefined, t73978, uint32_t(1)); }))) {
{
Value T5_39210 = listed({Value((tw_38983 * 2.0)), Value((sideY_38982 + th2_38984)), Value((tw_38983 - 6.0))});
(void)({ const Value t73982[] = {get(more7_38971->v, NM(1855), SITE(46119)), c2_38986, T5_39210, ({ const Value t73983[] = {c2_38986, ({ Obj* t73984 = object(3); copyInto(t73984, more7_38971->v); t73984->put(NM(6), body3_38968); t73984->put(NM(1097), ink2_38972); Value{t73984}; })}; construct(G.Pen3_3989, t73983, uint32_t(2)); })}; call(G.paintLoad_6426, undefined, t73982, uint32_t(4)); });
(void)({ const Value t73985[] = {get(more7_38971->v, NM(1855), SITE(46120)), put7_39019, ({ Arr* t73986 = array(3); spread(t73986, T5_39210); t73986->push(Value(S37_38973)); t73986->push(Value(TT_38975)); Value{t73986}; })}; call(G.haul_6427, undefined, t73985, uint32_t(3)); });
}
}
}
} else {
{
Value O2_39211 = Ol_38987; Value W9_39212 = Value(function(w4767, "W9", 1, {E2_38967}, 2)); Value shut3_39213 = ({ const Value t73992 = ({ const Value t73989 = ({ const Value t73988 = ({ const Value t73987 = get(side7_38966, NM(124), SITE(46121)); !truthy(t73987) ? t73987 : Value(!truthy(get(E2_38967, NM(679), SITE(46122)))); }); !truthy(t73988) ? t73988 : Value(!truthy(get(E2_38967, NM(1858), SITE(46123)))); }); !truthy(t73989) ? t73989 : Value(!truthy(get(E2_38967, NM(1856), SITE(46124)))); }); !truthy(t73992) ? t73992 : Value(!truthy(({ const Value t73990 = get(side7_38966, NM(624), SITE(46125)); ({ const Value t73991[] = {Value(function(w4768, "", 1, {E2_38967, len2_38979}, 2))}; invoke(t73990, NM(56), SITE(46126), t73991, uint32_t(1)); }); }))); }); Value sill3_39214 = (truthy(shut3_39213) ? element(({ const Value t73995 = ({ const Value t73993 = global(NM(174), SITE(46127)); ({ const Value t73994[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w4769, "", 2, {O2_39211, len2_38979}, 2))}; invoke(t73993, NM(130), SITE(46128), t73994, uint32_t(2)); }); }); ({ const Value t73996[] = {Value(function(w4770, "", 2, {}, 2))}; invoke(t73995, NM(68), SITE(46129), t73996, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base10_39215 = (truthy(shut3_39213) ? Value(Jmin(num(element(element(get(E2_38967, NM(1854), SITE(46130)), 0.0), 1.0)), Jmax(12.0, num(sill3_39214)))) : element(element(get(E2_38967, NM(1854), SITE(46131)), 0.0), 1.0)); Value roof5_39216 = element(({ const Value t73997 = get(E2_38967, NM(1854), SITE(46132)); ({ const Value t73998[] = {Value((-1.0))}; invoke(t73997, NM(54), SITE(46133), t73998, uint32_t(1)); }); }), 1.0); Value bay4_39217 = ({ Value t74000; t74000 = ({ const Value t74001 = get(E2_38967, NM(1858), SITE(46134)); if (t74001.none()) goto L73999; get(t74001, NM(7), SITE(46135)); }); L73999: t74000; }); Value xs_39218 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_39256 = 1.0;
for (; (i_39256 < 36.0); (i_39256 = (i_39256 + 1.0))) {
(void)({ const Value t74003 = xs_39218; ({ const Value t74004[] = {Value((0.06 + ((0.88 * i_39256) / 36.0)))}; invoke(t74003, NM(2), SITE(46136), t74004, uint32_t(1)); }); });
} }
(void)({ const Value t74005 = xs_39218; ({ const Value t74006[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t74005, NM(2), SITE(46137), t74006, uint32_t(6)); }); });
if (truthy(liftH_39012)) {
{
Value b_39257 = ({ const Value t74007 = get(E2_38967, NM(130), SITE(46138)); truthy(t74007) ? t74007 : Value(0.0); }); Value l_39258 = Value(array());
{ double z_39259 = (zH_39000 + 2.0);
for (; ({ double t74010 = z_39259; (t74010 < (num(len2_38979) - 6.0)); }); (void)(z_39259 = ({ double t74008 = z_39259; (t74008 + ((z_39259 < (zH_39000 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t74011 = l_39258; ({ const Value t74012[] = {Value(({ double t74013 = (z_39259 - num(b_39257)); (t74013 / (num(len2_38979) - num(b_39257))); }))}; invoke(t74011, NM(2), SITE(46139), t74012, uint32_t(1)); }); });
} }
for (Walk t74014(l_39258); t74014.next();) { Value u_39260 = t74014.now();
if (truthy(({ const Value t74015 = xs_39218; ({ const Value t74016[] = {Value(function(w4771, "", 1, {u_39260}, 2))}; invoke(t74015, NM(330), SITE(46140), t74016, uint32_t(1)); }); }))) {
(void)({ const Value t74017 = xs_39218; ({ const Value t74018[] = {u_39260}; invoke(t74017, NM(2), SITE(46141), t74018, uint32_t(1)); }); });
}
}
(void)({ const Value t74019 = xs_39218; ({ const Value t74020[] = {Value(function(w4772, "", 2, {}, 2))}; invoke(t74019, NM(68), SITE(46142), t74020, uint32_t(1)); }); });
}
}

Box* hem_39220 = box(null);
if (truthy(({ const Value t74021 = shut3_39213; !truthy(t74021) ? t74021 : Value(!truthy(get(E2_38967, NM(696), SITE(46143)))); }))) {
{
double b_39269 = 1000000000.0;
{ double z_39270 = 1.0;
for (; (z_39270 < 18.0); (z_39270 = (z_39270 + 1.0))) {
(void)(b_39269 = ({ double t74027 = b_39269; Jmin(t74027, num(element(({ const Value t74023 = O2_39211; ({ const Value t74024[] = {({ Value t74026 = ({ const Value t74025 = get(E2_38967, NM(130), SITE(46144)); truthy(t74025) ? t74025 : Value(0.0); }); add(t74026, Value(z_39270)); })}; invoke(t74023, NM(54), SITE(46145), t74024, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_39220->v = listed({add(({ const Value t74028 = get(E2_38967, NM(130), SITE(46146)); truthy(t74028) ? t74028 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base10_39215), b_39269))}));
}
}
double M7_39221 = 12.0; Value TOP13_39222 = (truthy(liftH_39012) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_39223 = ({ const Value t74029 = get(E2_38967, NM(130), SITE(46147)); truthy(t74029) ? t74029 : Value(0.0); }); Value ring7_39225 = ({ const Value t74030 = xs_39218; ({ const Value t74031[] = {Value(function(w4775, "", 1, {back0_39223, len2_38979, E2_38967, Value(M7_39221), W9_39212, TOP13_39222, O2_39211, Value(reinterpret_cast<uint64_t>(topH_39014), 0), base10_39215, Value(reinterpret_cast<uint64_t>(hem_39220), 0), roof5_39216, bay4_39217}, 2))}; invoke(t74030, NM(16), SITE(46148), t74031, uint32_t(1)); }); });
Value n3_39226 = lengthOf(ring7_39225, SITE(46149)); Value m3_39227 = lengthOf(element(ring7_39225, 0.0), SITE(46150)); Value nor_39228 = ({ const Value t74032 = ring7_39225; ({ const Value t74033[] = {Value(function(w4776, "", 2, {ring7_39225, n3_39226, m3_39227, Value(M7_39221)}, 2))}; invoke(t74032, NM(16), SITE(46151), t74033, uint32_t(1)); }); });
const Value t74035 = listOf(({ const Value t74034 = get(E2_38967, NM(786), SITE(46152)); truthy(t74034) ? t74034 : listed({Value(17.0), Value(33.0)}); })); Value pz_39229 = element(t74035, 0.0); Value py2_39230 = element(t74035, 1.0);
Value open11_39232 = ({ const Value t74036 = get(side7_38966, NM(624), SITE(46153)); ({ const Value t74037[] = {Value(function(w4781, "", 1, {E2_38967, len2_38979}, 2))}; invoke(t74036, NM(53), SITE(46154), t74037, uint32_t(1)); }); });
Value face5_39234 = Value(function(w4784, "face5", 9, {open11_39232, E2_38967, len2_38979, big3_38970, side7_38966, Value(reinterpret_cast<uint64_t>(trim_38969), 0), bay4_39217, Hd_38998, Value(zH_39000), uH_39005, put7_39019, pz_39229, py2_39230, V4_39018, Value(tw_38983), Value(kE_38985), Value(S37_38973), Value(sideY_38982), Value(th2_38984), Value(TT_38975), Value(kS_38981)}, 2));
if ((!truthy(lengthOf(open11_39232, SITE(46155))) && !truthy(get(side7_38966, NM(304), SITE(46156))))) {
{ double i_39334 = 0.0;
for (; less(Value(i_39334), n3_39226, 0); (i_39334 = (i_39334 + 1.0))) {
{ double j_39335 = 1.0;
for (; (j_39335 < M7_39221); (j_39335 = (j_39335 + 1.0))) {
{
const Value t74041 = listOf(({ Value t74040 = element(ring7_39225, i_39334); element(t74040, j_39335); })); Value x_39336 = element(t74041, 0.0); Value y_39337 = element(t74041, 1.0); Value z_39338 = element(t74041, 2.0);
if (less(x_39336, Value(1.0), 1)) {
(void)({ Value t74050 = element(nor_39228, i_39334); double t74051 = j_39335; ({ const Value t74049 = ({ const Value t74042[] = {listed({Value(1.0), ({ const Value t74043[] = {Value((({ Value t74044 = f4792(Value((num(y_39337) - 2.0)), z_39338, W9_39212, E2_38967, len2_38979); (num(t74044) - num(f4792(add(y_39337, Value(2.0)), z_39338, W9_39212, E2_38967, len2_38979))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_255, undefined, t74043, uint32_t(3)); }), Value(({ Value t74048 = ({ const Value t74045[] = {Value((({ Value t74046 = f4792(y_39337, Value((num(z_39338) - 2.0)), W9_39212, E2_38967, len2_38979); (num(t74046) - num(f4792(y_39337, add(z_39338, Value(2.0)), W9_39212, E2_38967, len2_38979))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_255, undefined, t74045, uint32_t(3)); }); (num(t74048) - (truthy(i_39334) ? (({ double t74047 = i_39334; (t74047 == (num(n3_39226) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_3997, undefined, t74042, uint32_t(1)); }); put(t74050, Value(t74051), t74049); t74049; }); });
}
}
} }
} }
}
Value X__39236 = Value(function(w4794, "X_", 2, {W9_39212, E2_38967, len2_38979}, 2)); Value skin3_39237 = (truthy(({ const Value t74054 = lengthOf(open11_39232, SITE(46159)); truthy(t74054) ? t74054 : get(side7_38966, NM(304), SITE(46160)); })) ? null : ({ const Value t74052[] = {made(SHAPE(689), {W9_39212, X__39236, Value(function(w4795, "plan", 1, {E2_38967, len2_38979}, 2)), len2_38979, back0_39223, base10_39215, roof5_39216, ({ const Value t74053 = get(E2_38967, NM(699), SITE(46157)); truthy(t74053) ? t74053 : Value(90.0); }), get(E2_38967, NM(1845), SITE(46158))})}; call(G.seams_7166, undefined, t74052, uint32_t(1)); })); Value kind3_39238 = Value(array());
if (truthy(skin3_39237)) {
{ double i_39346 = 0.0;
for (; ({ double t74056 = i_39346; (t74056 < (num(n3_39226) - 1.0)); }); (i_39346 = (i_39346 + 1.0))) {
{
Value a2_39347 = ({ Value t74057 = element(nor_39228, i_39346); element(t74057, (num(m3_39227) - 1.0)); }); Value b_39348 = ({ Value t74058 = element(nor_39228, (i_39346 + 1.0)); element(t74058, (num(m3_39227) - 1.0)); }); Value N8_39349 = ({ const Value t74059[] = {listed({Value(0.0), ({ Value t74060 = element(a2_39347, 1.0); add(t74060, element(b_39348, 1.0)); }), ({ Value t74061 = element(a2_39347, 2.0); add(t74061, element(b_39348, 2.0)); })})}; call(G.norm2_3997, undefined, t74059, uint32_t(1)); }); double y_39350 = (num(({ Value t74064 = element(({ Value t74062 = element(ring7_39225, i_39346); element(t74062, (num(m3_39227) - 1.0)); }), 1.0); add(t74064, element(({ Value t74063 = element(ring7_39225, (i_39346 + 1.0)); element(t74063, (num(m3_39227) - 1.0)); }), 1.0)); })) / 2.0); bool over22_39351 = less(Value(y_39350), add(({ const Value t74065 = get(E2_38967, NM(699), SITE(46161)); truthy(t74065) ? t74065 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t74066 = kind3_39238; ({ const Value t74067[] = {Value((({ double t74071 = (-num(element(N8_39349, 2.0))); less(Value(t74071), (over22_39351 ? ({ const Value t74069 = get(E2_38967, NM(683), SITE(46162)); truthy(t74069) ? t74069 : Value(0.2); }) : ({ const Value t74070 = get(E2_38967, NM(444), SITE(46163)); truthy(t74070) ? t74070 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_39349, 2.0), Value((over22_39351 ? 0.16 : 0.5)), 1) && (({ Value t74068 = element(N8_39349, 2.0); less(t74068, Value((num(element(N8_39349, 1.0)) * 0.9)), 1); }) || over22_39351)) ? 2.0 : 0.0)))}; invoke(t74066, NM(2), SITE(46164), t74067, uint32_t(1)); }); });
}
} }
}
if (truthy(skin3_39237)) {
{
Value e_39352 = ({ const Value t74072 = kind3_39238; ({ const Value t74073[] = {Value(0.0)}; invoke(t74072, NM(382), SITE(46165), t74073, uint32_t(1)); }); }); Value g_39353 = ({ const Value t74074 = kind3_39238; ({ const Value t74075[] = {Value(1.0), e_39352}; invoke(t74074, NM(382), SITE(46166), t74075, uint32_t(2)); }); });
if (((less(e_39352, Value(0.0), 1) && less(g_39353, Value(0.0), 1)) && ({ Value t74076 = f4793(g_39353, ring7_39225); less(t74076, Value((num(len2_38979) / 2.0)), 0); }))) {
{ double i_39354 = 0.0;
for (; less(Value(i_39354), e_39352, 0); (i_39354 = (i_39354 + 1.0))) {
{
Value a2_39355 = ({ Value t74078 = element(nor_39228, i_39354); element(t74078, (num(m3_39227) - 1.0)); }); Value b_39356 = ({ Value t74079 = element(nor_39228, (i_39354 + 1.0)); element(t74079, (num(m3_39227) - 1.0)); }); Value N8_39357 = ({ const Value t74080[] = {listed({Value(0.0), ({ Value t74081 = element(a2_39355, 1.0); add(t74081, element(b_39356, 1.0)); }), ({ Value t74082 = element(a2_39355, 2.0); add(t74082, element(b_39356, 2.0)); })})}; call(G.norm2_3997, undefined, t74080, uint32_t(1)); });
if (({ double t74084 = (-num(element(N8_39357, 2.0))); less(Value(t74084), ({ const Value t74083 = get(E2_38967, NM(444), SITE(46167)); truthy(t74083) ? t74083 : Value(0.6); }), 0); })) {
(void)({ const double t74085 = 0.0; put(kind3_39238, Value(i_39354), Value(t74085)); t74085; });
}
}
} }
}
}
}
if (truthy(liftH_39012)) {
{

double i_39359 = (num(n3_39226) - 1.0);
while (((i_39359 > 0.0) && ({ Value t74086 = f4793(Value(i_39359), ring7_39225); less(t74086, Value((num(len2_38979) - (num(get(hood_38997->v, NM(264), SITE(46168))) * 0.55))), 1); }))) {
(i_39359 = (i_39359 - 1.0));
}
while ((((i_39359 > 0.0) && !f4796(i_39359, skin3_39237, kind3_39238, nor_39228, m3_39227, ring7_39225, E2_38967)) && less(f4793(Value(i_39359), ring7_39225), Value((zH_39000 - 6.0)), 1))) {
(i_39359 = (i_39359 - 1.0));
}
(void)({ Value t74090 = hood_38997->v; ({ const double t74089 = ({ double t74088 = ({ Value t74087 = f4793(Value((i_39359 + 1.0)), ring7_39225); Jmax(num(t74087), (lineAt_39015 + 4.0)); }); (t74088 - (num(len2_38979) - num(get(hood_38997->v, NM(264), SITE(46169))))); }); set(t74090, NM(208), Value(t74089), SITE(46170)); t74089; }); });
for (Walk t74091(ring7_39225); t74091.next();) { Value l_39365 = t74091.now();
{ double j_39366 = (M7_39221 + 1.0);
for (; less(Value(j_39366), m3_39227, 0); (j_39366 = (j_39366 + 1.0))) {
if (({ Value t74093 = element(element(l_39365, j_39366), 2.0); less(t74093, Value((num(f4793(Value((i_39359 + 1.0)), ring7_39225)) - 0.1)), 1); })) {
(void)({ const Value t74094 = element(l_39365, j_39366); const Value t74095 = Value(1.0); const Value t74096 = element(t74094, t74095); const Value t74097 = add(t74096, ({ const Value t74098[] = {element(element(l_39365, j_39366), 0.0), Value((num(element(element(l_39365, j_39366), 2.0)) - zH_39000))}; call(liftH_39012, undefined, t74098, uint32_t(2)); })); put(t74094, t74095, t74097); t74097; });
}
} }
}
}
}


if (truthy(skin3_39237)) {
{
Value us_39399 = ({ const Value t74099 = xs_39218; ({ const Value t74100[] = {Value(function(w4810, "", 1, {back0_39223, len2_38979}, 2))}; invoke(t74099, NM(16), SITE(46171), t74100, uint32_t(1)); }); }); Value edge5_39400 = Value(function(w4811, "edge5", 1, {n3_39226, us_39399, kind3_39238, Hd_38998, Value(zH_39000), own9_38974, bay4_39217, skin3_39237, O2_39211, len2_38979, Value(reinterpret_cast<uint64_t>(topH_39014), 0), base10_39215, E2_38967, Value(reinterpret_cast<uint64_t>(hem_39220), 0), roof5_39216}, 2));
(void)({ const Value t74101 = get(skin3_39237, NM(13), SITE(46172)); set(edge5_39400, NM(454), t74101, SITE(46173)); t74101; });
Value Y_39401 = ({ const Value t74102 = global(NM(174), SITE(46174)); ({ const Value t74103[] = {made(SHAPE(12), {Value((std::ceil((num(roof5_39216) - num(base10_39215))) + 1.0))}), Value(function(w4812, "", 2, {base10_39215}, 2))}; invoke(t74102, NM(130), SITE(46175), t74103, uint32_t(2)); }); }); Value fst_39403 = f4813(1.0, Y_39401, len2_38979, back0_39223, base10_39215, O2_39211, topH_39014, E2_38967, hem_39220, roof5_39216, bay4_39217); Value lst_39404 = f4813((-1.0), Y_39401, len2_38979, back0_39223, base10_39215, O2_39211, topH_39014, E2_38967, hem_39220, roof5_39216, bay4_39217);
Value joints_39406 = Value(array());
{ double i_39429 = 1.0;
for (; ({ double t74105 = i_39429; (t74105 < (num(n3_39226) - 1.0)); }); (i_39429 = (i_39429 + 1.0))) {
if (((({ Value t74106 = element(us_39399, i_39429); less(t74106, Value((num(len2_38979) / 2.0)), 0); }) && ({ Value t74107 = element(kind3_39238, i_39429); !equal(t74107, element(kind3_39238, (i_39429 - 1.0))); })) && equal(({ Value t74108 = element(kind3_39238, i_39429); add(t74108, element(kind3_39238, (i_39429 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t74109 = joints_39406; ({ const Value t74110[] = {listed({element(({ Value t74111 = element(ring7_39225, i_39429); element(t74111, (num(m3_39227) - 1.0)); }), 1.0), Value((truthy(element(kind3_39238, i_39429)) ? (-1.0) : 1.0))})}; invoke(t74109, NM(2), SITE(46176), t74110, uint32_t(1)); }); });
}
} }
(void)({ const Value t74112[] = {c2_38986, made(SHAPE(690), {get(side7_38966, NM(124), SITE(46177)), Value(S37_38973), Value(std::floor((sideY_38982 + (2.0 * th2_38984)))), made(SHAPE(691), {Value(kS_38981), Value((3.0 * kS_38981)), Value((sideY_38982 - 3.0))}), len2_38979, base10_39215, ({ const Value t74113 = get(E2_38967, NM(699), SITE(46178)); truthy(t74113) ? t74113 : Value(90.0); }), body3_38968, trim_38969->v, ({ const Value t74115 = ({ const Value t74114 = get(E2_38967, NM(528), SITE(46179)); truthy(t74114) ? t74114 : get(E2_38967, NM(699), SITE(46180)); }); truthy(t74115) ? t74115 : Value(90.0); }), edge5_39400, f4815(fst_39403, base10_39215), f4815(lst_39404, base10_39215), ({ const Value t74116 = get(E2_38967, NM(786), SITE(46181)); truthy(t74116) ? t74116 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t74117 = get(E2_38967, NM(127), SITE(46182)); truthy(t74117) ? t74117 : Value(array()); }), joints_39406, (truthy(get(E2_38967, NM(696), SITE(46183))) ? Value(function(w4817, "", 1, {E2_38967, O2_39211}, 2)) : (truthy(hem_39220->v) ? Value(function(w4818, "", 1, {O2_39211, Value(reinterpret_cast<uint64_t>(hem_39220), 0)}, 2)) : null)), listed({made(SHAPE(692), {Value(kE_38985), Value(((sideY_38982 + th2_38984) - 2.0)), Value((tw_38983 / 2.0)), Value(1.0), listed({Value((tw_38983 / 2.0)), Value((tw_38983 * 1.5)), Value((tw_38983 * 2.5))}), get(skin3_39237, NM(596), SITE(46184)), Value(function(w4819, "wide", 1, {X__39236, skin3_39237, W9_39212, E2_38967, len2_38979}, 2))}), made(SHAPE(692), {Value(kE_38985), Value(((sideY_38982 + (2.0 * th2_38984)) - 2.0)), Value((tw_38983 / 2.0)), Value((-1.0)), listed({Value((tw_38983 / 2.0)), Value((tw_38983 * 1.5))}), get(skin3_39237, NM(386), SITE(46185)), Value(function(w4820, "wide", 1, {X__39236, skin3_39237, W9_39212, E2_38967, len2_38979}, 2))})})})}; call(G.weld_7168, undefined, t74112, uint32_t(2)); });
for (Walk t74118(({ const Value t74119 = get(E2_38967, NM(1859), SITE(46186)); truthy(t74119) ? t74119 : Value(array()); })); t74118.next();) { Value g_39434 = t74118.now();
{
(void)({ const Value t74120 = c2_38986; ({ const Value t74121[] = {Value(kS_38981), Value(0.0), Value(0.0), Value((-kS_38981)), Value((3.0 * kS_38981)), Value((sideY_38982 - 3.0))}; invoke(t74120, NM(567), SITE(46187), t74121, uint32_t(6)); }); });
(void)({ const Value t74124 = ({ const Value t74122[] = {({ const Value t74123[] = {get(g_39434, NM(159), SITE(46188)), body3_38968}; call(G.ruby_1519, undefined, t74123, uint32_t(2)); })}; call(G.css5_3994, undefined, t74122, uint32_t(1)); }); set(c2_38986, NM(27), t74124, SITE(46189)); t74124; });
(void)({ const Value t74125 = c2_38986; invoke(t74125, NM(179), SITE(46190), nullptr, uint32_t(0)); });
for (Walk t74126(get(g_39434, NM(54), SITE(46191))); t74126.next();) { const Value t74127 = listOf(t74126.now()); Value z_39435 = element(t74127, 0.0); Value y_39436 = element(t74127, 1.0);
(void)({ const Value t74128 = c2_38986; ({ const Value t74129[] = {z_39435, y_39436}; invoke(t74128, NM(185), SITE(46192), t74129, uint32_t(2)); }); });
}
(void)({ const Value t74130 = c2_38986; invoke(t74130, NM(184), SITE(46193), nullptr, uint32_t(0)); });
(void)({ const Value t74131 = c2_38986; invoke(t74131, NM(181), SITE(46194), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t74132 = trim_38969->v; !truthy(t74132) ? t74132 : get(E2_38967, NM(862), SITE(46195)); }))) {
{
{ double e_39437 = 1.0;
for (; ({ double t74134 = e_39437; less(Value(t74134), lengthOf(get(E2_38967, NM(862), SITE(46196)), SITE(46197)), 0); }); (e_39437 = (e_39437 + 1.0))) {
if (less(element(({ Value t74135 = get(E2_38967, NM(862), SITE(46198)); element(t74135, e_39437); }), 1.0), Value(60.0), 0)) {
{
const Value t74137 = listOf(({ Value t74136 = get(E2_38967, NM(862), SITE(46199)); element(t74136, (e_39437 - 1.0)); })); Value z0_39438 = element(t74137, 0.0); Value x02_39439 = element(t74137, 1.0); const Value t74139 = listOf(({ Value t74138 = get(E2_38967, NM(862), SITE(46200)); element(t74138, e_39437); })); Value z1_39440 = element(t74139, 0.0); Value x12_39441 = element(t74139, 1.0); double L3_39442 = ({ double t74140 = (num(z1_39440) - num(z0_39438)); Jhypot(t74140, (num(x12_39441) - num(x02_39439))); }); double N8_39443 = std::floor((L3_39442 / 9.0)); double dz_39444 = ((num(z1_39440) - num(z0_39438)) / L3_39442); double dx_39445 = ((num(x12_39441) - num(x02_39439)) / L3_39442);
{ double q2_39454 = 0.0;
for (; (q2_39454 < N8_39443); (q2_39454 = (q2_39454 + 1.0))) {
for (Walk t74142(listed({Value(1.0), Value((-1.0))})); t74142.next();) { Value s2_39455 = t74142.now();
{
Value a2_39456 = listed({add(z0_39438, Value((dz_39444 * ((q2_39454 * 9.0) + 2.0)))), add(x02_39439, Value((dx_39445 * ((q2_39454 * 9.0) + 2.0))))}); Value b_39457 = listed({add(element(a2_39456, 0.0), Value((dz_39444 * 5.0))), add(element(a2_39456, 1.0), Value((dx_39445 * 5.0)))}); Value l_39458 = ({ const Value t74143 = listed({listed({a2_39456, Value((-1.2))}), listed({b_39457, Value((-1.2))}), listed({b_39457, Value(1.2)}), listed({a2_39456, Value(1.2)})}); ({ const Value t74144[] = {Value(function(w4823, "", 1, {Value(dx_39445), Value(dz_39444), s2_39455, n3_39226, m3_39227, Value(M7_39221), ring7_39225}, 2))}; invoke(t74143, NM(16), SITE(46201), t74144, uint32_t(1)); }); }); Value g_39459 = s2_39455;
for (Walk t74145((less(g_39459, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t74145.next();) { Value i_39464 = t74145.now();
(void)({ Value t74146 = element(l_39458, i_39464); Value t74147 = listed({Value((18.0 / S37_38973)), Value(((S37_38973 - 6.0) / TT_38975))}); f4764(t74146, t74147, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V4_39018, len2_38979); });
}
}
}
} }
}
}
} }
}
}
Value flip4_39241 = Value(function(w4824, "flip4", 1, {}, 2));
for (Walk t74148(listed({Value(1.0), Value((-1.0))})); t74148.next();) { Value sx_39466 = t74148.now();
{
Value q2_39467 = (less(sx_39466, Value(0.0), 1) ? Value(function(w4825, "", 1, {}, 2)) : flip4_39241);
{ double i_39469 = 0.0;
for (; ({ double t74150 = i_39469; (t74150 < (num(n3_39226) - 1.0)); }); (i_39469 = (i_39469 + 1.0))) {
{ double j_39470 = 0.0;
for (; ({ double t74152 = j_39470; (t74152 < (num(m3_39227) - 1.0)); }); (j_39470 = (j_39470 + 1.0))) {
{
Value l_39471 = listed({listed({Value(i_39469), Value(j_39470)}), listed({Value(i_39469), Value((j_39470 + 1.0))}), listed({Value((i_39469 + 1.0)), Value((j_39470 + 1.0))}), listed({Value((i_39469 + 1.0)), Value(j_39470)})});
if (truthy(skin3_39237)) {
(void)({ Value t74155 = ({ const Value t74153 = l_39471; ({ const Value t74154[] = {Value(function(w4826, "", 1, {q2_39467, ring7_39225, nor_39228}, 2))}; invoke(t74153, NM(16), SITE(46202), t74154, uint32_t(1)); }); }); double t74156 = i_39469; f4804(t74155, sx_39466, t74156, j_39470, trim_38969, E2_38967, kind3_39238, M7_39221, skin3_39237, own9_38974, zH_39000, bay4_39217, Hd_38998, uH_39005, put7_39019, V4_39018, len2_38979, kS_38981, S37_38973, sideY_38982, TT_38975, tw_38983, kE_38985, th2_38984); });
} else {
(void)({ Arr* t74157 = array(3); spread(t74157, ({ const Value t74158 = l_39471; ({ const Value t74159[] = {Value(function(w4827, "", 1, {q2_39467, ring7_39225}, 2))}; invoke(t74158, NM(16), SITE(46203), t74159, uint32_t(1)); }); })); spread(t74157, ({ const Value t74160 = l_39471; ({ const Value t74161[] = {Value(function(w4828, "", 1, {q2_39467, nor_39228}, 2))}; invoke(t74160, NM(16), SITE(46204), t74161, uint32_t(1)); }); })); t74157->push(sx_39466); const Value t74157r = call(face5_39234, undefined, t74157->a, uint32_t(t74157->n)); keep(t74157); t74157r; });
}
}
} }
} }
if (truthy(({ const Value t74162 = own9_38974; !truthy(t74162) ? t74162 : Hd_38998; }))) {
{
{ double i_39478 = 0.0;
for (; ({ double t74164 = i_39478; (t74164 < (num(n3_39226) - 1.0)); }); (i_39478 = (i_39478 + 1.0))) {
if (less(f4793(Value(i_39478), ring7_39225), Value(zH_39000), 1)) {
{ double j_39479 = (M7_39221 - 2.0);
for (; (j_39479 < (M7_39221 + 2.0)); (j_39479 = (j_39479 + 1.0))) {
{
Value l_39480 = ({ const Value t74166 = listed({listed({Value(i_39478), Value(j_39479)}), listed({Value(i_39478), Value((j_39479 + 1.0))}), listed({Value((i_39478 + 1.0)), Value((j_39479 + 1.0))}), listed({Value((i_39478 + 1.0)), Value(j_39479)})}); ({ const Value t74167[] = {Value(function(w4829, "", 1, {q2_39467, ring7_39225, nor_39228}, 2))}; invoke(t74166, NM(16), SITE(46205), t74167, uint32_t(1)); }); });
(void)f4797(l_39480, Value(0.0), sx_39466, undefined, E2_38967, trim_38969, bay4_39217, Hd_38998, zH_39000, uH_39005, put7_39019, V4_39018, len2_38979, kS_38981, S37_38973, sideY_38982, TT_38975, tw_38983, kE_38985, th2_38984);
}
} }
}
} }
}
}
for (Walk t74168(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_39226) - 1.0)), Value(1.0), Value(1.0)})})); t74168.next();) { const Value t74169 = listOf(t74168.now()); Value i_39484 = element(t74169, 0.0); Value r_39485 = element(t74169, 1.0); Value dir_39486 = element(t74169, 2.0);
{ double j_39487 = 0.0;
for (; ({ double t74171 = j_39487; (t74171 < (num(m3_39227) - 1.0)); }); (j_39487 = (j_39487 + 1.0))) {
{
Value a2_39488 = ({ const Value t74172[] = {({ Value t74173 = element(ring7_39225, i_39484); element(t74173, j_39487); })}; call(q2_39467, undefined, t74172, uint32_t(1)); }); Value b_39489 = ({ const Value t74174[] = {({ Value t74175 = element(ring7_39225, i_39484); element(t74175, (j_39487 + 1.0)); })}; call(q2_39467, undefined, t74174, uint32_t(1)); }); Value e_39490 = listed({Value(0.0), element(b_39489, 1.0), element(a2_39488, 2.0)}); Value g_39491 = listed({Value(0.0), element(a2_39488, 1.0), element(a2_39488, 2.0)}); Value l_39493 = listed({a2_39488, b_39489, e_39490, a2_39488, e_39490, g_39491}); bool bent2_39494 = less(({ const Value t74176[] = {get(E2_38967, NM(473), SITE(46206)), Value((truthy(i_39484) ? 1.0 : 0.0))}; call(G.line4_3996, undefined, t74176, uint32_t(2)); }), Value(0.975), 0); Value na_39495 = ({ const Value t74177[] = {({ Value t74178 = element(nor_39228, i_39484); element(t74178, j_39487); })}; call(q2_39467, undefined, t74177, uint32_t(1)); }); Value nb_39496 = ({ const Value t74179[] = {({ Value t74180 = element(nor_39228, i_39484); element(t74180, (j_39487 + 1.0)); })}; call(q2_39467, undefined, t74179, uint32_t(1)); });
if (((num(sx_39466) * num(dir_39486)) > 0.0)) {
(void)({ const Value t74181 = l_39493; invoke(t74181, NM(221), SITE(46207), nullptr, uint32_t(0)); });
}
for (Walk t74182(l_39493); t74182.next();) { Value p_39498 = t74182.now();
(void)({ Value t74184 = f4830(p_39498, r_39485, tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); double t74185 = (truthy(r_39485) ? 2.0 : 1.0); f4764(p_39498, t74184, Value(0.0), Value(t74185), ((bent2_39494 && equal(p_39498, a2_39488)) ? na_39495 : ((bent2_39494 && equal(p_39498, b_39489)) ? nb_39496 : ({ const Value t74183[] = {listed({Value((num(element(p_39498, 0.0)) * 0.004)), Value(0.0), dir_39486})}; call(G.norm2_3997, undefined, t74183, uint32_t(1)); }))), V4_39018, len2_38979); });
}
}
} }
}
{ double i_39499 = 0.0;
for (; ({ double t74187 = i_39499; (t74187 < (num(n3_39226) - 1.0)); }); (i_39499 = (i_39499 + 1.0))) {
{
Value a2_39500 = ({ const Value t74188[] = {element(element(ring7_39225, i_39499), 0.0)}; call(q2_39467, undefined, t74188, uint32_t(1)); }); Value b_39501 = ({ const Value t74189[] = {element(element(ring7_39225, (i_39499 + 1.0)), 0.0)}; call(q2_39467, undefined, t74189, uint32_t(1)); }); Value l_39502 = listed({a2_39500, b_39501, listed({Value(0.0), element(b_39501, 1.0), element(b_39501, 2.0)}), a2_39500, listed({Value(0.0), element(b_39501, 1.0), element(b_39501, 2.0)}), listed({Value(0.0), element(a2_39500, 1.0), element(a2_39500, 2.0)})});
if (less(sx_39466, Value(0.0), 0)) {
(void)({ const Value t74190 = l_39502; invoke(t74190, NM(221), SITE(46208), nullptr, uint32_t(0)); });
}
double wall5_39503 = (({ double t74194 = std::fabs(({ Value t74192 = element(b_39501, 1.0); (num(t74192) - num(element(a2_39500, 1.0))); })); (t74194 > (std::fabs(({ Value t74193 = element(b_39501, 2.0); (num(t74193) - num(element(a2_39500, 2.0))); })) * 0.8)); }) ? (({ double t74191 = i_39499; (t74191 < (num(n3_39226) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t74195(l_39502); t74195.next();) { Value p_39504 = t74195.now();
if (truthy(wall5_39503)) {
(void)({ Value t74197 = ({ Value t74196 = ((wall5_39503 == 2.0) ? Value((-num(element(p_39504, 0.0)))) : element(p_39504, 0.0)); f4763(t74196, element(p_39504, 1.0), Value((wall5_39503 - 1.0)), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); }); f4764(p_39504, t74197, Value(0.0), Value(wall5_39503), listed({Value(0.0), Value(0.0), Value(((wall5_39503 == 2.0) ? 1.0 : (-1.0)))}), V4_39018, len2_38979); });
} else {
(void)({ Value t74198 = listed({Value(0.0), Value(0.0)}); f4764(p_39504, t74198, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V4_39018, len2_38979); });
}
}
}
} }
}
}
if (truthy(({ const Value t74199 = shut3_39213; !truthy(t74199) ? t74199 : get(E2_38967, NM(696), SITE(46209)); }))) {
{
double last4_39505 = num(({ const Value t74200 = global(NM(14), SITE(46210)); ({ Arr* t74201 = array(2); t74201->push(add(back0_39223, Value(38.0))); spread(t74201, ({ const Value t74202 = get(side7_38966, NM(624), SITE(46211)); ({ const Value t74203[] = {Value(function(w4831, "", 1, {}, 2))}; invoke(t74202, NM(16), SITE(46212), t74203, uint32_t(1)); }); })); const Value t74201r = invoke(t74200, NM(251), SITE(46213), t74201->a, uint32_t(t74201->n)); keep(t74201); t74201r; }); }));
{ double i_39507 = 0.0;
for (; (({ double t74205 = i_39507; (t74205 < (num(n3_39226) - 1.0)); }) && less(element(element(element(ring7_39225, i_39507), 0.0), 2.0), Value(last4_39505), 0)); (i_39507 = (i_39507 + 1.0))) {
{
const Value t74206 = listOf(listed({element(element(ring7_39225, i_39507), 0.0), element(element(ring7_39225, (i_39507 + 1.0)), 0.0)})); Value a2_39508 = element(t74206, 0.0); Value b_39509 = element(t74206, 1.0); double g_39510 = ({ Value t74207 = element(b_39509, 2.0); (num(t74207) - num(element(a2_39508, 2.0))); }); Value v_39511 = ({ const Value t74208[] = {listed({Value(0.0), Value((-g_39510)), Value((({ Value t74209 = element(b_39509, 1.0); (num(t74209) - num(element(a2_39508, 1.0))); }) - 0.2))})}; call(G.norm2_3997, undefined, t74208, uint32_t(1)); }); Value l_39512 = listed({listed({Value((-num(element(a2_39508, 0.0)))), element(a2_39508, 1.0), element(a2_39508, 2.0)}), a2_39508, b_39509, listed({Value((-num(element(b_39509, 0.0)))), element(b_39509, 1.0), element(b_39509, 2.0)})});
for (Walk t74210(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t74210.next();) { Value e_39513 = t74210.now();
(void)({ Value t74212 = element(l_39512, e_39513); f4764(t74212, ({ Value t74211 = element(element(l_39512, e_39513), 0.0); f4763(t74211, element(element(l_39512, e_39513), 1.0), Value(0.0), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); }), Value(0.0), Value(1.0), v_39511, V4_39018, len2_38979); });
}
}
} }
}
}
(void)({ const Value t74213 = get(side7_38966, NM(624), SITE(46214)); ({ const Value t74214[] = {Value(function(w4832, "", 1, {len2_38979, E2_38967, wheelsF_38994, wheels2_38993, w_38977, skin3_39237, X__39236, big3_38970, feet4_38990, put7_39019, W9_39212, V4_39018, Value(kS_38981), Value(S37_38973), Value(sideY_38982), Value(TT_38975)}, 2))}; invoke(t74213, NM(21), SITE(46215), t74214, uint32_t(1)); }); });
if (truthy(get(E2_38967, NM(1858), SITE(46216)))) {
for (Walk t74215(get(get(E2_38967, NM(1858), SITE(46217)), NM(574), SITE(46218))); t74215.next();) { Value p_39546 = t74215.now();
for (Walk t74216((truthy(get(p_39546, NM(54), SITE(46219))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t74216.next();) { Value m4_39547 = t74216.now();
{
double X_39548 = (num(({ const Value t74217 = get(p_39546, NM(54), SITE(46220)); truthy(t74217) ? t74217 : Value(0.0); })) * num(m4_39547)); const Value t74218 = listOf(get(p_39546, NM(4), SITE(46221))); Value w0_39549 = element(t74218, 0.0); Value w1_39550 = element(t74218, 1.0); Value l_39551 = get(p_39546, NM(49), SITE(46222)); Value tex3_39553 = Value(function(w4839, "tex3", 1, {Value(kS_38981), Value(S37_38973), Value(sideY_38982), Value(TT_38975)}, 2));
if (truthy(get(p_39546, NM(157), SITE(46223)))) {
{
Value rings4_39565 = ({ const Value t74219 = l_39551; ({ const Value t74220[] = {Value(function(w4840, "", 2, {l_39551, Value(X_39548), w0_39549, p_39546, w1_39550}, 2))}; invoke(t74219, NM(16), SITE(46224), t74220, uint32_t(1)); }); });
{ double i_39582 = 0.0;
for (; ({ double t74222 = i_39582; (t74222 < (num(lengthOf(rings4_39565, SITE(46225))) - 1.0)); }); (i_39582 = (i_39582 + 1.0))) {
{ double j_39583 = 0.0;
for (; ({ double t74224 = j_39583; (t74224 < (num(lengthOf(element(rings4_39565, i_39582), SITE(46226))) - 1.0)); }); (j_39583 = (j_39583 + 1.0))) {
(void)f4841(listed({({ Value t74225 = element(rings4_39565, i_39582); element(t74225, j_39583); }), ({ Value t74226 = element(rings4_39565, (i_39582 + 1.0)); element(t74226, j_39583); }), ({ Value t74227 = element(rings4_39565, (i_39582 + 1.0)); element(t74227, (j_39583 + 1.0)); }), ({ Value t74228 = element(rings4_39565, i_39582); element(t74228, (j_39583 + 1.0)); })}), put7_39019, V4_39018, len2_38979);
} }
} }
Value e0_39567 = element(rings4_39565, 0.0); Value n0_39568 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_39584 = 0.0;
for (; ({ double t74230 = j_39584; (t74230 < (num(lengthOf(e0_39567, SITE(46227))) - 1.0)); }); (j_39584 = (j_39584 + 1.0))) {
for (Walk t74231(listed({listed({Value(X_39548), get(p_39546, NM(8), SITE(46228)), element(element(l_39551, 0.0), 0.0)}), element(element(e0_39567, j_39584), 0.0), element(element(e0_39567, (j_39584 + 1.0)), 0.0)})); t74231.next();) { Value v_39585 = t74231.now();
(void)f4764(v_39585, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_39568, V4_39018, len2_38979);
}
} }
Value e1_39569 = ({ const Value t74232 = rings4_39565; ({ const Value t74233[] = {Value((-1.0))}; invoke(t74232, NM(54), SITE(46229), t74233, uint32_t(1)); }); });
{ double j_39586 = 0.0;
for (; ({ double t74235 = j_39586; (t74235 < (num(lengthOf(e1_39569, SITE(46230))) - 1.0)); }); (j_39586 = (j_39586 + 1.0))) {
for (Walk t74236(listed({element(element(e1_39569, (j_39586 + 1.0)), 0.0), element(element(e1_39569, j_39586), 0.0), listed({Value(X_39548), get(p_39546, NM(8), SITE(46231)), element(({ const Value t74237 = l_39551; ({ const Value t74238[] = {Value((-1.0))}; invoke(t74237, NM(54), SITE(46232), t74238, uint32_t(1)); }); }), 0.0)})})); t74236.next();) { Value v_39587 = t74236.now();
(void)({ Value t74240 = ({ double t74239 = (-num(element(v_39587, 0.0))); f4763(Value(t74239), element(v_39587, 1.0), Value(1.0), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); }); f4764(v_39587, t74240, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V4_39018, len2_38979); });
}
} }
continue;
}
}
{ double i_39588 = 0.0;
for (; ({ double t74242 = i_39588; (t74242 < (num(lengthOf(l_39551, SITE(46233))) - 1.0)); }); (i_39588 = (i_39588 + 1.0))) {
{
const Value t74243 = listOf(element(l_39551, i_39588)); Value a3_39589 = element(t74243, 0.0); Value ta2_39590 = element(t74243, 1.0); const Value t74244 = listOf(element(l_39551, (i_39588 + 1.0))); Value b2_39591 = element(t74244, 0.0); Value tb2_39592 = element(t74244, 1.0); Value slope2_39593 = ({ const Value t74245[] = {listed({Value(0.0), Value((num(b2_39591) - num(a3_39589))), Value((equal(a3_39589, b2_39591) ? 0.0 : (num(ta2_39590) - num(tb2_39592))))})}; call(G.norm2_3997, undefined, t74245, uint32_t(1)); });
for (Walk t74246(listed({Value(1.0), Value((-1.0))})); t74246.next();) { Value s2_39594 = t74246.now();
(void)({ Value t74248 = listed({listed({Value((X_39548 + (num(s2_39594) * num(w0_39549)))), get(p_39546, NM(8), SITE(46234)), a3_39589}), listed({Value((X_39548 + (num(s2_39594) * num(w0_39549)))), get(p_39546, NM(8), SITE(46235)), b2_39591}), listed({Value((X_39548 + (num(s2_39594) * num(w1_39550)))), tb2_39592, b2_39591}), listed({Value((X_39548 + (num(s2_39594) * num(w1_39550)))), ta2_39590, a3_39589})}); f4838(t74248, tex3_39553, 0.0, 0.0, ({ const Value t74247[] = {listed({s2_39594, Value(0.25), Value(0.0)})}; call(G.norm2_3997, undefined, t74247, uint32_t(1)); }), put7_39019, V4_39018, len2_38979); });
}
(void)({ Value t74249 = listed({listed({Value((X_39548 - num(w1_39550))), ta2_39590, a3_39589}), listed({add(Value(X_39548), w1_39550), ta2_39590, a3_39589}), listed({add(Value(X_39548), w1_39550), tb2_39592, b2_39591}), listed({Value((X_39548 - num(w1_39550))), tb2_39592, b2_39591})}); Value t74250 = Value(function(w4842, "", 1, {p_39546, Value(X_39548), w1_39550, Value(kS_38981), Value(S37_38973), Value(sideY_38982), Value(TT_38975)}, 2)); f4838(t74249, t74250, (truthy(get(p_39546, NM(679), SITE(46236))) ? 0.0 : 1.0), 0.0, slope2_39593, put7_39019, V4_39018, len2_38979); });
}
} }
const Value t74251 = listOf(element(l_39551, 0.0)); Value a2_39554 = element(t74251, 0.0); Value ta_39555 = element(t74251, 1.0); const Value t74254 = listOf(({ const Value t74252 = l_39551; ({ const Value t74253[] = {Value((-1.0))}; invoke(t74252, NM(54), SITE(46237), t74253, uint32_t(1)); }); })); Value b_39556 = element(t74254, 0.0); Value tb_39557 = element(t74254, 1.0);
(void)({ Value t74255 = listed({listed({Value((X_39548 - num(w0_39549))), get(p_39546, NM(8), SITE(46238)), a2_39554}), listed({add(Value(X_39548), w0_39549), get(p_39546, NM(8), SITE(46239)), a2_39554}), listed({add(Value(X_39548), w1_39550), ta_39555, a2_39554}), listed({Value((X_39548 - num(w1_39550))), ta_39555, a2_39554})}); Value t74256 = Value(function(w4843, "", 1, {p_39546, a2_39554, Value(kS_38981), Value(S37_38973), Value(sideY_38982), Value(TT_38975)}, 2)); double t74257 = (truthy(get(p_39546, NM(679), SITE(46240))) ? 0.0 : 1.0); f4838(t74255, t74256, t74257, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_39019, V4_39018, len2_38979); });
(void)({ Value t74258 = listed({listed({Value((X_39548 - num(w0_39549))), get(p_39546, NM(8), SITE(46241)), b_39556}), listed({add(Value(X_39548), w0_39549), get(p_39546, NM(8), SITE(46242)), b_39556}), listed({add(Value(X_39548), w1_39550), tb_39557, b_39556}), listed({Value((X_39548 - num(w1_39550))), tb_39557, b_39556})}); Value t74259 = Value(function(w4844, "", 1, {Value(tw_38983), Value(kE_38985), Value(S37_38973), Value(sideY_38982), Value(th2_38984), Value(TT_38975)}, 2)); f4838(t74258, t74259, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_39019, V4_39018, len2_38979); });
}
}
}
}
if (truthy(({ const Value t74260 = Hd_38998; !truthy(t74260) ? t74260 : Value(!truthy(own9_38974)); }))) {
for (Walk t74261(({ const Value t74262 = get(get(E2_38967, NM(1314), SITE(46243)), NM(1860), SITE(46244)); truthy(t74262) ? t74262 : Value(array()); })); t74261.next();) { Value g_39598 = t74261.now();
for (Walk t74263((truthy(get(g_39598, NM(54), SITE(46245))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t74263.next();) { Value m4_39599 = t74263.now();
{
double X_39600 = (num(({ const Value t74264 = get(g_39598, NM(54), SITE(46246)); truthy(t74264) ? t74264 : Value(0.0); })) * num(m4_39599)); Value l_39601 = ({ const Value t74265 = get(g_39598, NM(49), SITE(46247)); ({ const Value t74266[] = {Value(function(w4845, "", 1, {Value(zH_39000), Ol_38987, len2_38979}, 2))}; invoke(t74265, NM(16), SITE(46248), t74266, uint32_t(1)); }); }); const Value t74267 = listOf(get(g_39598, NM(4), SITE(46249))); Value w0_39603 = element(t74267, 0.0); Value w1_39604 = element(t74267, 1.0);
{ double i_39611 = 0.0;
for (; ({ double t74269 = i_39611; (t74269 < (num(lengthOf(l_39601, SITE(46250))) - 1.0)); }); (i_39611 = (i_39611 + 1.0))) {
{
const Value t74270 = listOf(element(l_39601, i_39611)); Value a2_39612 = element(t74270, 0.0); Value ta_39613 = element(t74270, 1.0); Value fa_39614 = element(t74270, 2.0); const Value t74271 = listOf(element(l_39601, (i_39611 + 1.0))); Value b_39615 = element(t74271, 0.0); Value tb_39616 = element(t74271, 1.0); Value fb2_39617 = element(t74271, 2.0);
for (Walk t74272(listed({Value(1.0), Value((-1.0))})); t74272.next();) { Value s2_39618 = t74272.now();
(void)({ Value t74274 = listed({listed({Value((X_39600 + (num(s2_39618) * num(w0_39603)))), fa_39614, a2_39612}), listed({Value((X_39600 + (num(s2_39618) * num(w0_39603)))), fb2_39617, b_39615}), listed({Value((X_39600 + (num(s2_39618) * num(w1_39604)))), tb_39616, b_39615}), listed({Value((X_39600 + (num(s2_39618) * num(w1_39604)))), ta_39613, a2_39612})}); f4846(t74274, 1.0, ({ const Value t74273[] = {listed({s2_39618, Value(0.7), Value(0.0)})}; call(G.norm2_3997, undefined, t74273, uint32_t(1)); }), put7_39019, V4_39018, len2_38979); });
}
(void)({ Value t74276 = listed({listed({Value((X_39600 - num(w1_39604))), ta_39613, a2_39612}), listed({add(Value(X_39600), w1_39604), ta_39613, a2_39612}), listed({add(Value(X_39600), w1_39604), tb_39616, b_39615}), listed({Value((X_39600 - num(w1_39604))), tb_39616, b_39615})}); f4846(t74276, 1.0, ({ const Value t74275[] = {listed({Value(0.0), Value((num(b_39615) - num(a2_39612))), Value((num(ta_39613) - num(tb_39616)))})}; call(G.norm2_3997, undefined, t74275, uint32_t(1)); }), put7_39019, V4_39018, len2_38979); });
}
} }
for (Walk t74277(listed({listed({element(l_39601, 0.0), Value((-1.0))}), listed({({ const Value t74279 = l_39601; ({ const Value t74280[] = {Value((-1.0))}; invoke(t74279, NM(54), SITE(46251), t74280, uint32_t(1)); }); }), Value(1.0)})})); t74277.next();) { const Value t74278 = listOf(t74277.now()); Value e_39619 = element(t74278, 0.0); Value n4_39620 = element(t74278, 1.0);
{
const Value t74281 = listOf(e_39619); Value z_39621 = element(t74281, 0.0); Value t_39622 = element(t74281, 1.0); Value f3_39623 = element(t74281, 2.0);
(void)({ Value t74282 = listed({listed({Value((X_39600 - num(w0_39603))), f3_39623, z_39621}), listed({add(Value(X_39600), w0_39603), f3_39623, z_39621}), listed({add(Value(X_39600), w1_39604), t_39622, z_39621}), listed({Value((X_39600 - num(w1_39604))), t_39622, z_39621})}); f4846(t74282, 1.0, listed({Value(0.0), Value(0.2), n4_39620}), put7_39019, V4_39018, len2_38979); });
if (truthy(({ const bool t74283 = less(n4_39620, Value(0.0), 1); !t74283 ? Value(t74283) : get(g_39598, NM(850), SITE(46252)); }))) {
(void)({ Value t74284 = listed({listed({Value((X_39600 - (num(w0_39603) * 0.9))), add(f3_39623, Value(2.5)), add(z_39621, Value(0.4))}), listed({Value((X_39600 + (num(w0_39603) * 0.9))), add(f3_39623, Value(2.5)), add(z_39621, Value(0.4))}), listed({Value((X_39600 + (num(w1_39604) * 0.9))), Value((num(t_39622) - 1.4)), add(z_39621, Value(0.4))}), listed({Value((X_39600 - (num(w1_39604) * 0.9))), Value((num(t_39622) - 1.4)), add(z_39621, Value(0.4))})}); f4846(t74284, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_39019, V4_39018, len2_38979); });
}
}
}
}
}
}
}
if (truthy(get(side7_38966, NM(584), SITE(46253)))) {
{
Value H6_39624 = get(side7_38966, NM(584), SITE(46254)); Value x02_39625 = (truthy(get(H6_39624, NM(581), SITE(46257))) ? ({ const Value t74289 = ({ Value t74288 = made(SHAPE(693), {Value((-28.0)), Value(28.0)}); element(t74288, ({ Value t74286; t74286 = ({ const Value t74287 = get(E2_38967, NM(1486), SITE(46255)); if (t74287.none()) goto L74285; get(t74287, NM(114), SITE(46256)); }); L74285: t74286; })); }); truthy(t74289) ? t74289 : Value(0.0); }) : Value(0.0)); Value z0_39626 = ({ Value t74290 = get(H6_39624, NM(138), SITE(46258)); add(t74290, Value((truthy(get(H6_39624, NM(581), SITE(46259))) ? 20.0 : 0.0))); }); Value R4_39627 = (truthy(get(H6_39624, NM(304), SITE(46260))) ? listed({Value(8.6), Value(11.0), Value(10.4)}) : listed({Value(12.6), Value(14.0), Value(13.8)}));
{ double e_39636 = 0.0;
for (; (e_39636 < 8.0); (e_39636 = (e_39636 + 1.0))) {
{ double g_39637 = 0.0;
for (; (g_39637 < 14.0); (g_39637 = (g_39637 + 1.0))) {
{
Value a2_39638 = ({ double t74293 = e_39636; f4847(t74293, g_39637, R4_39627, x02_39625, H6_39624, z0_39626); }); Value b_39639 = ({ double t74294 = (e_39636 + 1.0); f4847(t74294, g_39637, R4_39627, x02_39625, H6_39624, z0_39626); }); Value c3_39640 = ({ double t74295 = (e_39636 + 1.0); f4847(t74295, (g_39637 + 1.0), R4_39627, x02_39625, H6_39624, z0_39626); }); Value d_39641 = ({ double t74296 = e_39636; f4847(t74296, (g_39637 + 1.0), R4_39627, x02_39625, H6_39624, z0_39626); });
for (Walk t74297(listed({a2_39638, d_39641, c3_39640, a2_39638, c3_39640, b_39639})); t74297.next();) { const Value t74298 = listOf(t74297.now()); Value q2_39642 = element(t74298, 0.0); Value n4_39643 = element(t74298, 1.0);
(void)f4764(q2_39642, f4848(q2_39642, H6_39624, z0_39626, kS_38981, S37_38973, sideY_38982, TT_38975), Value(0.0), Value(0.0), n4_39643, V4_39018, len2_38979);
}
}
} }
} }
if (truthy(get(H6_39624, NM(581), SITE(46261)))) {
{ double e_39644 = 0.0;
for (; (e_39644 < 8.0); (e_39644 = (e_39644 + 1.0))) {
{ double g_39645 = 0.0;
for (; (g_39645 < 14.0); (g_39645 = (g_39645 + 1.0))) {
{
Value i_39647 = ({ double t74301 = e_39644; f4849(t74301, g_39645, x02_39625, H6_39624, z0_39626, R4_39627); }); Value j_39648 = ({ double t74302 = (e_39644 + 1.0); f4849(t74302, g_39645, x02_39625, H6_39624, z0_39626, R4_39627); }); Value k_39649 = ({ double t74303 = (e_39644 + 1.0); f4849(t74303, (g_39645 + 1.0), x02_39625, H6_39624, z0_39626, R4_39627); }); Value l_39650 = ({ double t74304 = e_39644; f4849(t74304, (g_39645 + 1.0), x02_39625, H6_39624, z0_39626, R4_39627); });
for (Walk t74305(listed({i_39647, l_39650, k_39649, i_39647, k_39649, j_39648})); t74305.next();) { const Value t74306 = listOf(t74305.now()); Value q2_39654 = element(t74306, 0.0); Value n4_39655 = element(t74306, 1.0);
(void)f4764(q2_39654, ({ Value t74307 = add(get(H6_39624, NM(138), SITE(46262)), Value(31.0)); f4762(t74307, get(H6_39624, NM(8), SITE(46263)), kS_38981, S37_38973, sideY_38982, TT_38975); }), Value(0.0), Value(0.0), n4_39655, V4_39018, len2_38979);
}
}
} }
} }
}
if (truthy(get(H6_39624, NM(446), SITE(46264)))) {
{
Value l_39656 = listed({listed({Value((-10.0)), Value(10.0), Value(9.0)}), listed({Value(10.0), Value(10.0), Value(9.0)}), listed({Value(6.5), Value(9.4), Value(23.0)}), listed({Value((-6.5)), Value(9.4), Value(23.0)})}); Value u_39657 = ({ double t74308 = (num(get(H6_39624, NM(138), SITE(46265))) - 5.0); f4762(Value(t74308), add(get(H6_39624, NM(8), SITE(46266)), Value(4.0)), kS_38981, S37_38973, sideY_38982, TT_38975); });
for (Walk t74309(listed({listed({listed({Value(0.0), Value(3.0), Value(2.0), Value(0.0), Value(2.0), Value(1.0)}), Value(1.0)}), listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), Value((-1.0))})})); t74309.next();) { const Value t74310 = listOf(t74309.now()); Value o_39658 = element(t74310, 0.0); Value n4_39659 = element(t74310, 1.0);
for (Walk t74311(o_39658); t74311.next();) { Value i_39660 = t74311.now();
(void)({ Value t74315 = listed({element(element(l_39656, i_39660), 0.0), ({ Value t74313 = ({ Value t74312 = get(H6_39624, NM(8), SITE(46267)); add(t74312, element(element(l_39656, i_39660), 1.0)); }); add(t74313, Value((num(n4_39659) * 0.3))); }), ({ Value t74314 = get(H6_39624, NM(138), SITE(46268)); add(t74314, element(element(l_39656, i_39660), 2.0)); })}); f4764(t74315, u_39657, Value(0.0), Value(0.0), listed({Value(0.0), n4_39659, Value(0.0)}), V4_39018, len2_38979); });
}
}
}
}
}
}
for (Walk t74316(({ const Value t74318 = get(E2_38967, NM(1856), SITE(46269)); truthy(t74318) ? t74318 : Value(array()); })); t74316.next();) { const Value t74317 = listOf(t74316.now()); Value z_39661 = element(t74317, 0.0); Value x02_39662 = element(t74317, 1.0); Value x12_39663 = element(t74317, 2.0); Value y02_39664 = element(t74317, 3.0); Value y12_39665 = element(t74317, 4.0);
for (Walk t74319(listed({Value(1.0), Value((-1.0))})); t74319.next();) { Value s2_39666 = t74319.now();
{
Value q2_39667 = listed({listed({Value((num(s2_39666) * num(x02_39662))), y02_39664, z_39661}), listed({Value((num(s2_39666) * num(x12_39663))), y02_39664, z_39661}), listed({Value((num(s2_39666) * num(x12_39663))), y12_39665, z_39661}), listed({Value((num(s2_39666) * num(x02_39662))), y12_39665, z_39661})});
for (Walk t74320(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74320.next();) { Value i_39668 = t74320.now();
(void)({ Value t74322 = element(q2_39667, i_39668); Value t74323 = ({ Value t74321 = element(element(q2_39667, i_39668), 0.0); f4763(t74321, element(element(q2_39667, i_39668), 1.0), Value(0.0), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); }); f4764(t74322, t74323, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V4_39018, len2_38979); });
}
}
}
}
if (truthy(get(E2_38967, NM(458), SITE(46270)))) {
{
Value G17_39669 = get(E2_38967, NM(458), SITE(46271)); Value a2_39670 = ({ const Value t74324 = get(side7_38966, NM(624), SITE(46272)); ({ const Value t74325[] = {Value(function(w4850, "", 2, {}, 2))}; invoke(t74324, NM(469), SITE(46273), t74325, uint32_t(1)); }); }); double N8_39671 = 12.0;
for (Walk t74326(listed({Value(1.0), Value((-1.0))})); t74326.next();) { Value s2_39679 = t74326.now();
{ double e_39680 = 0.0;
for (; (e_39680 < N8_39671); (e_39680 = (e_39680 + 1.0))) {
for (Walk t74328(listed({listed({get(G17_39669, NM(157), SITE(46274)), get(G17_39669, NM(157), SITE(46275)), element(get(G17_39669, NM(7), SITE(46276)), 0.0), element(get(G17_39669, NM(7), SITE(46277)), 1.0), Value(1.0), null}), listed({Value((num(get(G17_39669, NM(157), SITE(46278))) - 7.0)), Value((num(get(G17_39669, NM(157), SITE(46279))) - 7.0)), element(get(G17_39669, NM(7), SITE(46280)), 0.0), element(get(G17_39669, NM(7), SITE(46281)), 1.0), Value(4.0), null}), listed({get(G17_39669, NM(157), SITE(46282)), Value((num(get(G17_39669, NM(157), SITE(46283))) - 7.0)), element(get(G17_39669, NM(7), SITE(46284)), 1.0), element(get(G17_39669, NM(7), SITE(46285)), 1.0), Value(1.0), listed({s2_39679, Value(0.25), Value(0.0)})})})); t74328.next();) { const Value t74329 = listOf(t74328.now()); Value r0_39681 = element(t74329, 0.0); Value r12_39682 = element(t74329, 1.0); Value x02_39683 = element(t74329, 2.0); Value x12_39684 = element(t74329, 3.0); Value k_39685 = element(t74329, 4.0); Value n4_39686 = element(t74329, 5.0);
{
Value q2_39687 = listed({({ double t74330 = e_39680; f4851(t74330, r0_39681, (num(s2_39679) * num(x02_39683)), G17_39669, N8_39671, a2_39670); }), ({ double t74331 = (e_39680 + 1.0); f4851(t74331, r0_39681, (num(s2_39679) * num(x02_39683)), G17_39669, N8_39671, a2_39670); }), ({ double t74332 = (e_39680 + 1.0); f4851(t74332, r12_39682, (num(s2_39679) * num(x12_39684)), G17_39669, N8_39671, a2_39670); }), ({ double t74333 = e_39680; f4851(t74333, r12_39682, (num(s2_39679) * num(x12_39684)), G17_39669, N8_39671, a2_39670); })});
for (Walk t74334(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74334.next();) { Value i_39688 = t74334.now();
(void)({ Value t74336 = element(element(q2_39687, i_39688), 0.0); Value t74337 = listed({Value(0.0), Value(0.0)}); f4764(t74336, t74337, k_39685, Value(0.0), ({ const Value t74335 = n4_39686; truthy(t74335) ? t74335 : element(element(q2_39687, i_39688), 1.0); }), V4_39018, len2_38979); });
}
}
}
} }
}
}
}

if (hang2_38988) {
for (Walk t74338(listed({listed({Value(0.0), note2_38991, wheels2_38993, Value(2.0)}), listed({Value(1.0), notef_38992, wheelsF_38994, Value((num(len2_38979) - 2.0))})})); t74338.next();) { const Value t74339 = listOf(t74338.now()); Value r_39697 = element(t74339, 0.0); Value l_39698 = element(t74339, 1.0); Value ws_39699 = element(t74339, 2.0); Value z_39700 = element(t74339, 3.0);
{
Value y12_39701 = add(element(element(get(E2_38967, NM(1854), SITE(46286)), 0.0), 1.0), Value(1.0)); double in__39702 = num(({ const Value t74340 = global(NM(14), SITE(46287)); ({ Arr* t74341 = array(2); t74341->push(Value((num(w_38977) / 2.0))); spread(t74341, ({ const Value t74342 = ws_39699; ({ const Value t74343[] = {Value(function(w4853, "", 1, {}, 2))}; invoke(t74342, NM(16), SITE(46288), t74343, uint32_t(1)); }); })); const Value t74341r = invoke(t74340, NM(251), SITE(46289), t74341->a, uint32_t(t74341->n)); keep(t74341); t74341r; }); })); double top3_39703 = num(({ const Value t74344 = global(NM(14), SITE(46290)); ({ Arr* t74345 = array(2); t74345->push(Value(0.0)); spread(t74345, ({ const Value t74346 = ws_39699; ({ const Value t74347[] = {Value(function(w4854, "", 1, {}, 2))}; invoke(t74346, NM(16), SITE(46291), t74347, uint32_t(1)); }); })); const Value t74345r = invoke(t74344, NM(250), SITE(46292), t74345->a, uint32_t(t74345->n)); keep(t74345); t74345r; }); }));
(void)f4852(z_39700, (-in__39702), in__39702, Jmax(24.0, (num(y12_39701) * (truthy(r_39697) ? 0.62 : 0.45))), y12_39701, r_39697, put7_39019, tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975, V4_39018, len2_38979);
if ((top3_39703 < (num(y12_39701) - 8.0))) {
for (Walk t74348(listed({Value(1.0), Value((-1.0))})); t74348.next();) { Value s2_39706 = t74348.now();
(void)({ double t74349 = (num(s2_39706) * in__39702); f4852(z_39700, t74349, ((num(s2_39706) * num(w_38977)) / 2.0), top3_39703, y12_39701, r_39697, put7_39019, tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975, V4_39018, len2_38979); });
}
} else {
for (Walk t74350(l_39698); t74350.next();) { Value q2_39707 = t74350.now();
{
const Value t74351 = listOf(get(q2_39707, NM(112), SITE(46293))); Value a2_39708 = element(t74351, 0.0); Value b_39709 = element(t74351, 1.0); Value d_39710 = element(t74351, 2.0); Value e_39711 = element(t74351, 3.0);
if ((less(b_39709, y12_39701, 0) && less(d_39710, Value(in__39702), 1))) {
for (Walk t74352(listed({Value(1.0), Value((-1.0))})); t74352.next();) { Value s2_39712 = t74352.now();
(void)({ double t74353 = (num(s2_39712) * Jmax(in__39702, (num(a2_39708) - 3.0))); double t74354 = (num(s2_39712) * num(add(d_39710, Value(3.0)))); double t74355 = (num(b_39709) - 3.0); f4852(z_39700, t74353, t74354, t74355, Value(Jmin(num(y12_39701), num(add(e_39711, Value(3.0))))), r_39697, put7_39019, tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975, V4_39018, len2_38979); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_38967, NM(679), SITE(46294)))) {
{
double y02_39713 = (num(roof5_39216) - 1.5); double Y12_39714 = (h4_38978 * 1.02); double N8_39715 = std::ceil(((Y12_39714 - y02_39713) * kS_38981)); Value d_39716 = get(({ const Value t74356 = c2_38986; ({ const Value t74357[] = {Value(0.0), Value(0.0), Value(S37_38973), Value(std::ceil(sideY_38982))}; invoke(t74356, NM(1082), SITE(46295), t74357, uint32_t(4)); }); }), NM(673), SITE(46296)); Value top3_39717 = Value(array());
double z0_39719 = 1000000000.0; double z1_39720 = (-1.0);
double dz_39721 = 4.0;
(void)({ N8_39715; undefined; });
{ double z_39724 = 0.0;
for (; less(Value(z_39724), len2_38979, 2); (void)(z_39724 = (z_39724 + dz_39721))) {
{
double t_39725 = 0.0;
{ double y_39726 = Jmin(Y12_39714, ((sideY_38982 - 6.0) / kS_38981));
for (; ({ double t74360 = y_39726; less(Value(t74360), add(roof5_39216, Value(5.0)), 1); }); (void)(y_39726 = (y_39726 - 1.5))) {
if (({ double t74361 = z_39724; f4855(t74361, y_39726, d_39716, sideY_38982, kS_38981, S37_38973); })) {
{
(void)(t_39725 = y_39726);
break;
}
}
} }
(void)({ const Value t74362 = top3_39717; ({ const Value t74363[] = {Value(t_39725)}; invoke(t74362, NM(2), SITE(46297), t74363, uint32_t(1)); }); });
if (truthy(t_39725)) {
{
(void)(z0_39719 = ({ double t74364 = z0_39719; Jmin(t74364, z_39724); }));
(void)(z1_39720 = ({ double t74365 = z1_39720; Jmax(t74365, z_39724); }));
}
}
}
} }
if ((z1_39720 >= 0.0)) {
{
Value e_39727 = get(({ const Value t74366 = c2_38986; ({ const Value t74367[] = {Value(0.0), Value(std::floor(sideY_38982)), Value(std::floor(tw_38983)), Value(std::floor(th2_38984))}; invoke(t74366, NM(1082), SITE(46298), t74367, uint32_t(4)); }); }), NM(673), SITE(46299)); double W_2_39728 = std::floor(tw_38983);
double X_39729 = 0.0;
{ Value y_39736 = add(roof5_39216, Value(8.0));
for (; less(y_39736, Value(Y12_39714), 0); (void)(y_39736 = add(y_39736, Value(3.0)))) {
{
double py3_39737 = Jround(((th2_38984 - 2.0) - (num(y_39736) * kE_38985)));
if ((py3_39737 < 0.0)) {
break;
}
{ double x_39738 = std::floor((num(w_38977) * 0.54));
for (; ({ double t74370 = x_39738; (t74370 > X_39729); }); (x_39738 = (x_39738 - 1.0))) {
{
double px3_39739 = Jround(((tw_38983 / 2.0) + (x_39738 * kE_38985)));
if (((px3_39739 < W_2_39728) && less(element(e_39727, ((((py3_39737 * W_2_39728) + px3_39739) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_39729 = x_39738);
break;
}
}
}
} }
}
} }
(void)(X_39729 = ({ double t74372 = ({ const double t74371 = X_39729; truthy(t74371) ? t74371 : (num(w_38977) * 0.3); }); Jmin(t74372, (num(w_38977) * 0.5)); }));
double H6_39730 = num(({ const Value t74373 = global(NM(14), SITE(46300)); ({ Arr* t74374 = array(1); spread(t74374, top3_39717); const Value t74374r = invoke(t74373, NM(250), SITE(46301), t74374->a, uint32_t(t74374->n)); keep(t74374); t74374r; }); }));
Box* run9_39731 = box(Value(0.0)); Box* best2_39732 = box(Value(0.0)); Box* end_39733 = box(Value(0.0));
(void)({ const Value t74375 = top3_39717; ({ const Value t74376[] = {Value(function(w4856, "", 2, {roof5_39216, Value(H6_39730), Value(reinterpret_cast<uint64_t>(run9_39731), 0), top3_39717, Value(dz_39721), Value(reinterpret_cast<uint64_t>(best2_39732), 0), Value(reinterpret_cast<uint64_t>(end_39733), 0)}, 2))}; invoke(t74375, NM(21), SITE(46302), t74376, uint32_t(1)); }); });
bool covered2_39734 = less(best2_39732->v, Value(70.0), 1); double wide4_39735 = (num(w_38977) * 0.54);
(void)f4852(Value((z0_39719 + 1.0)), (-wide4_39735), wide4_39735, y02_39713, Value(Y12_39714), Value(0.0), put7_39019, tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975, V4_39018, len2_38979);
(void)f4852(Value((z1_39720 - 1.0)), (-wide4_39735), wide4_39735, y02_39713, Value(Y12_39714), Value(1.0), put7_39019, tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975, V4_39018, len2_38979);
for (Walk t74377((covered2_39734 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t74377.next();) { Value s2_39742 = t74377.now();
{
double x_39743 = (num(s2_39742) * (X_39729 - 2.0)); Value q2_39744 = listed({listed({Value(x_39743), Value(y02_39713), Value(0.0)}), listed({Value(x_39743), Value(y02_39713), len2_38979}), listed({Value(x_39743), Value(Y12_39714), len2_38979}), listed({Value(x_39743), Value(Y12_39714), Value(0.0)})});
for (Walk t74378(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74378.next();) { Value i_39745 = t74378.now();
(void)({ Value t74381 = element(q2_39744, i_39745); Value t74382 = ({ Value t74379 = element(element(q2_39744, i_39745), 2.0); f4762(t74379, element(element(q2_39744, i_39745), 1.0), kS_38981, S37_38973, sideY_38982, TT_38975); }); f4764(t74381, t74382, Value(0.25), Value(0.0), listed({({ const Value t74380 = s2_39742; truthy(t74380) ? t74380 : Value(1.0); }), Value(0.0), Value(0.0)}), V4_39018, len2_38979); });
}
}
}
if (covered2_39734) {
{ double i_39746 = (({ Value t74384 = end_39733->v; (num(t74384) - (num(best2_39732->v) / dz_39721)); }) + 1.0);
for (; ({ double t74385 = i_39746; less(Value(t74385), end_39733->v, 0); }); (i_39746 = (i_39746 + 1.0))) {
{
Value a2_39747 = element(top3_39717, i_39746); Value b_39748 = element(top3_39717, (i_39746 + 1.0)); Value l_39749 = listed({listed({Value((-X_39729)), a2_39747, Value((i_39746 * dz_39721))}), listed({Value(X_39729), a2_39747, Value((i_39746 * dz_39721))}), listed({Value(X_39729), b_39748, Value(((i_39746 * dz_39721) + dz_39721))}), listed({Value((-X_39729)), a2_39747, Value((i_39746 * dz_39721))}), listed({Value(X_39729), b_39748, Value(((i_39746 * dz_39721) + dz_39721))}), listed({Value((-X_39729)), b_39748, Value(((i_39746 * dz_39721) + dz_39721))})});
for (Walk t74386(l_39749); t74386.next();) { Value p_39750 = t74386.now();
(void)({ Value t74388 = ({ Value t74387 = element(p_39750, 2.0); f4762(t74387, Value((num(element(p_39750, 1.0)) - 2.5)), kS_38981, S37_38973, sideY_38982, TT_38975); }); f4764(p_39750, t74388, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V4_39018, len2_38979); });
}
}
} }
}
}
}
}
}
Value shine5_39243 = listed({Value((18.0 / S37_38973)), Value(((S37_38973 - 6.0) / TT_38975))}); Value rod3_39244 = listed({Value((32.0 / S37_38973)), Value(((S37_38973 - 6.0) / TT_38975))}); Value out__39245 = Value(function(w4857, "out_", 4, {}, 2)); Value back5_39247 = Value(function(w4861, "back5", 1, {Value(tw_38983), Value(kE_38985), Value(S37_38973), Value(sideY_38982), Value(th2_38984), Value(TT_38975)}, 2));
for (Walk t74389(({ const Value t74390 = get(E2_38967, NM(916), SITE(46303)); truthy(t74390) ? t74390 : Value(array()); })); t74389.next();) { Value g_39768 = t74389.now();
for (Walk t74391((truthy(get(g_39768, NM(643), SITE(46304))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t74391.next();) { Value s2_39769 = t74391.now();
{
Value k_39770 = ({ const Value t74392 = get(g_39768, NM(163), SITE(46305)); !t74392.none() ? t74392 : Value(1.0); }); Value R4_39771 = ({ const Value t74393 = get(g_39768, NM(54), SITE(46306)); ({ const Value t74394[] = {Value(function(w4862, "", 1, {s2_39769}, 2))}; invoke(t74393, NM(16), SITE(46307), t74394, uint32_t(1)); }); });
{ double i_39777 = 0.0;
for (; ({ double t74396 = i_39777; (t74396 < (num(lengthOf(R4_39771, SITE(46308))) - 1.0)); }); (i_39777 = (i_39777 + 1.0))) {
for (Walk t74397(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_39769, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_39769))), Value(0.0), Value(0.0)})})})); t74397.next();) { const Value t74398 = listOf(t74397.now()); Value a2_39778 = element(t74398, 0.0); Value b_39779 = element(t74398, 1.0); Value n4_39780 = element(t74398, 2.0);
{
Value q2_39781 = listed({element(element(R4_39771, i_39777), a2_39778), element(element(R4_39771, i_39777), b_39779), element(element(R4_39771, (i_39777 + 1.0)), b_39779), element(element(R4_39771, (i_39777 + 1.0)), a2_39778)}); double u_39782 = ({ Value t74399 = element(element(q2_39781, 3.0), 2.0); (num(t74399) - num(element(element(q2_39781, 0.0), 2.0))); }); double y_39783 = ({ Value t74400 = element(element(q2_39781, 3.0), 1.0); (num(t74400) - num(element(element(q2_39781, 0.0), 1.0))); });
if (truthy(({ const Value t74401 = get(g_39768, NM(596), SITE(46309)); !truthy(t74401) ? t74401 : Value(!truthy(a2_39778)); }))) {
(void)f4860(q2_39781, Value(0.0), n4_39780, back5_39247, 1.0, out__39245, put7_39019, shine5_39243, V4_39018, len2_38979);
} else {
(void)({ Value t74406 = (truthy(get(g_39768, NM(758), SITE(46310))) ? Value(0.25) : k_39770); Value t74407 = (truthy(get(g_39768, NM(758), SITE(46312))) ? ({ const Value t74402 = n4_39780; ({ const Value t74403[] = {Value(function(w4863, "", 1, {}, 2))}; invoke(t74402, NM(16), SITE(46311), t74403, uint32_t(1)); }); }) : (truthy(element(n4_39780, 2.0)) ? ({ const Value t74404[] = {listed({Value(0.0), Value(((-u_39782) * num(element(n4_39780, 2.0)))), Value((y_39783 * num(element(n4_39780, 2.0))))})}; call(G.norm2_3997, undefined, t74404, uint32_t(1)); }) : n4_39780)); f4860(q2_39781, t74406, t74407, ({ const Value t74405 = get(g_39768, NM(758), SITE(46313)); !truthy(t74405) ? t74405 : Value(function(w4864, "", 0, {rod3_39244}, 2)); }), MISSING, out__39245, put7_39019, shine5_39243, V4_39018, len2_38979); });
}
}
}
} }
(void)({ Value t74411 = ({ const Value t74408 = R4_39771; ({ const Value t74409[] = {Value((-1.0))}; invoke(t74408, NM(54), SITE(46314), t74409, uint32_t(1)); }); }); Value t74412 = (truthy(get(g_39768, NM(758), SITE(46315))) ? Value(0.25) : k_39770); Value t74413 = listed({Value(0.0), Value((truthy(get(g_39768, NM(758), SITE(46316))) ? 0.001 : 1.0)), Value(0.0)}); f4860(t74411, t74412, t74413, ({ const Value t74410 = get(g_39768, NM(758), SITE(46317)); !truthy(t74410) ? t74410 : Value(function(w4865, "", 0, {rod3_39244}, 2)); }), MISSING, out__39245, put7_39019, shine5_39243, V4_39018, len2_38979); });
}
}
}
if ((!truthy(get(E2_38967, NM(679), SITE(46318))) && !truthy(get(side7_38966, NM(304), SITE(46319))))) {
for (Walk t74414(pipes_38995); t74414.next();) { const Value t74415 = listOf(t74414.now()); Value x_39785 = element(t74415, 0.0); Value y_39786 = element(t74415, 1.0); Value r_39787 = element(t74415, 2.0); Value ry_39788 = element(t74415, 3.0); Value both_39789 = element(t74415, 4.0);
for (Walk t74416((truthy(both_39789) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t74416.next();) { Value s2_39790 = t74416.now();
{
Value T5_39791 = ({ const Value t74417 = get(E2_38967, NM(109), SITE(46320)); truthy(t74417) ? t74417 : Value(object()); }); double N8_39792 = 14.0; double X_39793 = (num(x_39785) * num(s2_39790)); double yy_39794 = Jmax(num(y_39786), num(add(base10_39215, Value(1.0))));
Value z_39795 = back0_39223;
if (({ Value t74418 = get(T5_39791, NM(138), SITE(46321)); !equal(t74418, ({ 0.0; undefined; })); })) {
(void)(z_39795 = get(T5_39791, NM(138), SITE(46322)));
} else {
{
while ((({ Value t74419 = z_39795; less(t74419, add(back0_39223, Value(60.0)), 0); }) && ({ Value t74420 = f4794(Value(yy_39794), z_39795, W9_39212, E2_38967, len2_38979); less(t74420, Value((std::fabs(num(x_39785)) + (num(r_39787) * 0.6))), 0); }))) {
(void)(z_39795 = add(z_39795, Value(0.5)));
}
Value e_39800 = add(z_39795, Value(24.0));
Value q2_39801 = z_39795;
while ((less(q2_39801, e_39800, 0) && ({ Value t74421 = element(f4774(q2_39801, O2_39211, len2_38979, topH_39014, base10_39215, E2_38967, hem_39220, roof5_39216, bay4_39217), 1.0); less(t74421, add(y_39786, Value((num(ry_39788) * 0.5))), 1); }))) {
(void)(q2_39801 = add(q2_39801, Value(0.5)));
}
if (less(q2_39801, e_39800, 0)) {
(void)(z_39795 = q2_39801);
}
(void)(z_39795 = Value(({ Value t74423 = z_39795; (num(t74423) - num(({ const Value t74422 = get(T5_39791, NM(964), SITE(46323)); !t74422.none() ? t74422 : Value(2.0); }))); })));
}
}
Value z1_39796 = ({ Value t74425 = z_39795; add(t74425, ({ const Value t74424 = get(T5_39791, NM(59), SITE(46324)); truthy(t74424) ? t74424 : Value(26.0); })); }); bool dark5_39799 = equal(get(T5_39791, NM(163), SITE(46325)), Value(3.0));
{ double t_39806 = 0.0;
for (; (t_39806 < N8_39792); (t_39806 = (t_39806 + 1.0))) {
{
Value n0_39807 = listed({Value(std::cos((((t_39806 / N8_39792) * 2.0) * M_PI))), Value(std::sin((((t_39806 / N8_39792) * 2.0) * M_PI))), Value(0.0)}); Value n12_39808 = listed({Value(std::cos(((((t_39806 + 1.0) / N8_39792) * 2.0) * M_PI))), Value(std::sin(((((t_39806 + 1.0) / N8_39792) * 2.0) * M_PI))), Value(0.0)}); Value a2_39810 = f4867(t_39806, T5_39791, S37_38973, N8_39792, TT_38975); Value b_39811 = f4867((t_39806 + 1.0), T5_39791, S37_38973, N8_39792, TT_38975); Value B13_39812 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t74429 = listed({({ double t74427 = t_39806; f4866(t74427, 1.0, z_39795, X_39793, N8_39792, r_39787, y_39786, ry_39788); }), ({ double t74428 = (t_39806 + 1.0); f4866(t74428, 1.0, z_39795, X_39793, N8_39792, r_39787, y_39786, ry_39788); }), f4866((t_39806 + 1.0), 1.0, z1_39796, X_39793, N8_39792, r_39787, y_39786, ry_39788), f4866(t_39806, 1.0, z1_39796, X_39793, N8_39792, r_39787, y_39786, ry_39788)}); Value t74430 = (dark5_39799 ? null : listed({a2_39810, b_39811, b_39811, a2_39810})); f4868(t74429, t74430, (dark5_39799 ? 3.0 : 0.0), listed({n0_39807, n12_39808, n12_39808, n0_39807}), out__39245, put7_39019, V4_39018, len2_38979); });
(void)({ Value t74435 = listed({({ double t74431 = t_39806; f4866(t74431, 1.0, z_39795, X_39793, N8_39792, r_39787, y_39786, ry_39788); }), ({ double t74432 = (t_39806 + 1.0); f4866(t74432, 1.0, z_39795, X_39793, N8_39792, r_39787, y_39786, ry_39788); }), ({ double t74433 = (t_39806 + 1.0); f4866(t74433, 0.84, z_39795, X_39793, N8_39792, r_39787, y_39786, ry_39788); }), ({ double t74434 = t_39806; f4866(t74434, 0.84, z_39795, X_39793, N8_39792, r_39787, y_39786, ry_39788); })}); Value t74436 = (dark5_39799 ? null : listed({shine5_39243, shine5_39243, shine5_39243, shine5_39243})); f4868(t74435, t74436, (dark5_39799 ? 3.0 : 0.0), listed({B13_39812, B13_39812, B13_39812, B13_39812}), out__39245, put7_39019, V4_39018, len2_38979); });
Value l_39813 = listed({listed({Value(X_39793), y_39786, add(z_39795, Value(0.5))}), ({ double t74437 = t_39806; f4866(t74437, 0.86, add(z_39795, Value(0.5)), X_39793, N8_39792, r_39787, y_39786, ry_39788); }), ({ double t74438 = (t_39806 + 1.0); f4866(t74438, 0.86, add(z_39795, Value(0.5)), X_39793, N8_39792, r_39787, y_39786, ry_39788); })});
for (Walk t74439((truthy(({ const Value t74440[] = {element(l_39813, 0.0), element(l_39813, 1.0), element(l_39813, 2.0), B13_39812}; call(out__39245, undefined, t74440, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t74439.next();) { Value i_39819 = t74439.now();
(void)({ Value t74441 = element(l_39813, i_39819); f4764(t74441, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B13_39812, V4_39018, len2_38979); });
}
}
} }
}
}
}
}
if (truthy(get(E2_38967, NM(1731), SITE(46326)))) {
{
Value M_2_39820 = ({ Obj* t74442 = object(3); t74442->put(NM(4), Value(20.0)); t74442->put(NM(202), Value(13.0)); copyInto(t74442, get(E2_38967, NM(1731), SITE(46327))); Value{t74442}; });
(void)({ const Value t74444 = M_2_39820; Value t74443 = get(t74444, NM(7), SITE(46328)); if (t74443.none()) { t74443 = Value((({ double t74448 = ({ Value t74447 = f4767(Value(({ Value t74445 = get(M_2_39820, NM(8), SITE(46330)); (num(t74445) - (num(get(M_2_39820, NM(202), SITE(46331))) * 0.3)); })), E2_38967); (num(t74447) * num(({ const Value t74446[] = {get(E2_38967, NM(473), SITE(46332)), Value((num(get(M_2_39820, NM(138), SITE(46333))) / num(len2_38979)))}; call(G.line4_3996, undefined, t74446, uint32_t(2)); }))); }); (t74448 + (num(get(M_2_39820, NM(4), SITE(46334))) / 2.0)); }) + 2.0)); set(t74444, NM(7), t74443, SITE(46329)); } t74443; });
double N8_39821 = 14.0; Value own10_39822 = ({ const Value t74449 = get(M_2_39820, NM(159), SITE(46335)); !truthy(t74449) ? t74449 : listed({Value((45.0 / S37_38973)), Value(((S37_38973 - 6.0) / TT_38975))}); }); Value k_39823 = (truthy(own10_39822) ? Value(5.0) : ({ const Value t74450 = get(M_2_39820, NM(163), SITE(46336)); !t74450.none() ? t74450 : Value(1.0); })); Value d_39824 = ({ const Value t74451 = get(M_2_39820, NM(247), SITE(46337)); truthy(t74451) ? t74451 : Value(9.0); }); Value foot8_39825 = ({ const Value t74453 = get(M_2_39820, NM(208), SITE(46338)); !t74453.none() ? t74453 : Value(({ Value t74452 = get(M_2_39820, NM(8), SITE(46339)); (num(t74452) - (num(get(M_2_39820, NM(202), SITE(46340))) * 0.3)); })); }); Value rim4_39826 = Value(function(w4869, "rim4", 3, {Value(N8_39821), M_2_39820}, 2)); double in__39827 = (({ Value t74455 = f4767(foot8_39825, E2_38967); (num(t74455) * num(({ const Value t74454[] = {get(E2_38967, NM(473), SITE(46341)), Value((num(get(M_2_39820, NM(138), SITE(46342))) / num(len2_38979)))}; call(G.line4_3996, undefined, t74454, uint32_t(2)); }))); }) - 3.0);
for (Walk t74456(listed({Value(1.0), Value((-1.0))})); t74456.next();) { Value s2_39836 = t74456.now();
{
Value m4_39837 = Value(function(w4871, "m4", 1, {s2_39836}, 2)); Value L3_39838 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_39824) * 0.35))}), listed({Value(0.86), Value((num(d_39824) * 0.75))}), listed({Value(0.55), d_39824})});
{ double t_39842 = 0.0;
for (; (t_39842 < N8_39821); (t_39842 = (t_39842 + 1.0))) {
{

{ double i_39846 = 0.0;
for (; (i_39846 < 3.0); (i_39846 = (i_39846 + 1.0))) {
{
Value l_39847 = listed({listed({Value(t_39842), Value(i_39846)}), listed({Value((t_39842 + 1.0)), Value(i_39846)}), listed({Value((t_39842 + 1.0)), Value((i_39846 + 1.0))}), listed({Value(t_39842), Value((i_39846 + 1.0))})}); Value q2_39848 = ({ const Value t74459 = l_39847; ({ const Value t74460[] = {Value(function(w4873, "", 1, {m4_39837, rim4_39826, L3_39838, s2_39836}, 2))}; invoke(t74459, NM(16), SITE(46343), t74460, uint32_t(1)); }); }); Value ns_39849 = ({ const Value t74461 = l_39847; ({ const Value t74462[] = {Value(function(w4874, "", 1, {s2_39836, Value(N8_39821)}, 2))}; invoke(t74461, NM(16), SITE(46344), t74462, uint32_t(1)); }); });
for (Walk t74463((truthy(({ const Value t74464[] = {element(q2_39848, 0.0), element(q2_39848, 1.0), element(q2_39848, 2.0), ({ double t74465 = (t_39842 + 0.5); f4872(Value(t74465), Value(i_39846), s2_39836, N8_39821); })}; call(out__39245, undefined, t74464, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t74463.next();) { Value e_39854 = t74463.now();
(void)({ Value t74467 = element(q2_39848, e_39854); Value t74468 = (equal(k_39823, Value(5.0)) ? ({ const Value t74466 = own10_39822; truthy(t74466) ? t74466 : shine5_39243; }) : listed({Value(0.0), Value(0.0)})); Value t74469 = (equal(k_39823, Value(5.0)) ? Value(0.0) : k_39823); f4764(t74467, t74468, t74469, Value(0.0), element(ns_39849, e_39854), V4_39018, len2_38979); });
}
}
} }
for (Walk t74470(listed({listed({Value(1.0), Value(0.0), k_39823, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4875, "", 1, {s2_39836, M_2_39820, Value(S37_38973), Value(TT_38975)}, 2))}), listed({Value(0.55), d_39824, k_39823, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t74470.next();) { const Value t74471 = listOf(t74470.now()); Value f3_39856 = element(t74471, 0.0); Value dz_39857 = element(t74471, 1.0); Value kk_39858 = element(t74471, 2.0); Value n4_39859 = element(t74471, 3.0); Value uv_39860 = element(t74471, 4.0);
{
Value q2_39861 = ({ const Value t74474 = listed({listed({get(M_2_39820, NM(7), SITE(46345)), get(M_2_39820, NM(8), SITE(46346)), add(get(M_2_39820, NM(138), SITE(46347)), dz_39857)}), ({ const Value t74472[] = {f3_39856, dz_39857, Value(t_39842)}; call(rim4_39826, undefined, t74472, uint32_t(3)); }), ({ const Value t74473[] = {f3_39856, dz_39857, Value((t_39842 + 1.0))}; call(rim4_39826, undefined, t74473, uint32_t(3)); })}); ({ const Value t74475[] = {m4_39837}; invoke(t74474, NM(16), SITE(46348), t74475, uint32_t(1)); }); }); Value e_39862 = (equal(f3_39856, Value(0.84)) ? null : Value((equal(f3_39856, Value(1.0)) ? 0.0 : 3.0))); Value ns_39863 = listed({n4_39859, (equal(e_39862, null) ? n4_39859 : f4872(Value(t_39842), e_39862, s2_39836, N8_39821)), (equal(e_39862, null) ? n4_39859 : f4872(Value((t_39842 + 1.0)), e_39862, s2_39836, N8_39821))}); Value w3_39864 = (truthy(({ Arr* t74476 = array(2); spread(t74476, q2_39861); t74476->push(n4_39859); const Value t74476r = call(out__39245, undefined, t74476->a, uint32_t(t74476->n)); keep(t74476); t74476r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t74477(w3_39864); t74477.next();) { Value i_39865 = t74477.now();
(void)({ Value t74480 = element(q2_39861, i_39865); Value t74481 = (truthy(uv_39860) ? ({ const Value t74478[] = {element(q2_39861, i_39865)}; call(uv_39860, undefined, t74478, uint32_t(1)); }) : (equal(kk_39858, Value(5.0)) ? ({ const Value t74479 = own10_39822; truthy(t74479) ? t74479 : shine5_39243; }) : listed({Value(0.0), Value(0.0)}))); Value t74482 = (equal(kk_39858, Value(5.0)) ? Value(0.0) : kk_39858); f4764(t74480, t74481, t74482, Value(0.0), element(ns_39863, i_39865), V4_39018, len2_38979); });
}
}
}
}
} }
double x12_39839 = ({ Value t74483 = get(M_2_39820, NM(7), SITE(46349)); (num(t74483) - (num(get(M_2_39820, NM(4), SITE(46350))) * 0.3)); }); Value th__39840 = ({ const Value t74484 = get(M_2_39820, NM(1040), SITE(46351)); truthy(t74484) ? t74484 : Value(3.0); });
if ((x12_39839 > in__39827)) {
(void)({ Value t74485 = listed({f4871(listed({Value(in__39827), foot8_39825, add(get(M_2_39820, NM(138), SITE(46352)), Value(1.0))}), s2_39836), f4871(listed({Value(x12_39839), foot8_39825, add(get(M_2_39820, NM(138), SITE(46353)), Value(1.0))}), s2_39836), f4871(listed({Value(x12_39839), add(foot8_39825, th__39840), add(get(M_2_39820, NM(138), SITE(46354)), Value(1.0))}), s2_39836), f4871(listed({Value(in__39827), add(foot8_39825, th__39840), add(get(M_2_39820, NM(138), SITE(46355)), Value(1.0))}), s2_39836)}); Value t74486 = (truthy(own10_39822) ? Value(3.0) : k_39823); f4860(t74485, t74486, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__39245, put7_39019, shine5_39243, V4_39018, len2_38979); });
(void)({ Value t74489 = listed({f4871(listed({Value(in__39827), add(foot8_39825, th__39840), add(get(M_2_39820, NM(138), SITE(46356)), Value(1.0))}), s2_39836), f4871(listed({Value(x12_39839), add(foot8_39825, th__39840), add(get(M_2_39820, NM(138), SITE(46357)), Value(1.0))}), s2_39836), f4871(listed({Value(x12_39839), add(foot8_39825, th__39840), ({ Value t74487 = get(M_2_39820, NM(138), SITE(46358)); add(t74487, Value((num(d_39824) * 0.7))); })}), s2_39836), f4871(listed({Value(in__39827), add(foot8_39825, th__39840), ({ Value t74488 = get(M_2_39820, NM(138), SITE(46359)); add(t74488, Value((num(d_39824) * 0.7))); })}), s2_39836)}); Value t74490 = (truthy(own10_39822) ? Value(3.0) : k_39823); f4860(t74489, t74490, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__39245, put7_39019, shine5_39243, V4_39018, len2_38979); });
(void)({ Value t74495 = listed({f4871(listed({Value(in__39827), foot8_39825, ({ Value t74491 = get(M_2_39820, NM(138), SITE(46360)); add(t74491, Value((num(d_39824) * 0.7))); })}), s2_39836), f4871(listed({Value(x12_39839), foot8_39825, ({ Value t74492 = get(M_2_39820, NM(138), SITE(46361)); add(t74492, Value((num(d_39824) * 0.7))); })}), s2_39836), f4871(listed({Value(x12_39839), add(foot8_39825, th__39840), ({ Value t74493 = get(M_2_39820, NM(138), SITE(46362)); add(t74493, Value((num(d_39824) * 0.7))); })}), s2_39836), f4871(listed({Value(in__39827), add(foot8_39825, th__39840), ({ Value t74494 = get(M_2_39820, NM(138), SITE(46363)); add(t74494, Value((num(d_39824) * 0.7))); })}), s2_39836)}); Value t74496 = (truthy(own10_39822) ? Value(3.0) : k_39823); f4860(t74495, t74496, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__39245, put7_39019, shine5_39243, V4_39018, len2_38979); });
}
}
}
}
}
for (Walk t74497(({ Arr* t74498 = array(2); t74498->push(get(E2_38967, NM(622), SITE(46364))); spread(t74498, ({ const Value t74499 = get(E2_38967, NM(69), SITE(46365)); truthy(t74499) ? t74499 : Value(array()); })); Value{t74498}; })); t74497.next();) { Value g_39866 = t74497.now();
if (truthy(g_39866)) {
{
const Value t74502 = listOf(({ const Value t74500 = get(g_39866, NM(7), SITE(46366)); ({ const Value t74501[] = {Value(function(w4876, "", 1, {side7_38966}, 2))}; invoke(t74500, NM(16), SITE(46367), t74501, uint32_t(1)); }); })); Value z0_39867 = element(t74502, 0.0); Value z1_39868 = element(t74502, 1.0); double X_39869 = (num(get(g_39866, NM(4), SITE(46368))) / 2.0); Value y02_39870 = get(g_39866, NM(8), SITE(46369)); Value y12_39871 = ({ Value t74503 = get(g_39866, NM(8), SITE(46370)); add(t74503, get(g_39866, NM(152), SITE(46371))); }); Value box10_39872 = listed({listed({listed({Value((-X_39869)), y02_39870, z0_39867}), listed({Value(X_39869), y02_39870, z0_39867}), listed({Value(X_39869), y12_39871, z0_39867}), listed({Value((-X_39869)), y12_39871, z0_39867}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_39869)), y12_39871, z0_39867}), listed({Value(X_39869), y12_39871, z0_39867}), listed({Value(X_39869), y12_39871, z1_39868}), listed({Value((-X_39869)), y12_39871, z1_39868}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_39869), y02_39870, z1_39868}), listed({Value((-X_39869)), y02_39870, z1_39868}), listed({Value((-X_39869)), y12_39871, z1_39868}), listed({Value(X_39869), y12_39871, z1_39868}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_39869), y02_39870, z0_39867}), listed({Value(X_39869), y02_39870, z1_39868}), listed({Value(X_39869), y12_39871, z1_39868}), listed({Value(X_39869), y12_39871, z0_39867}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_39869)), y02_39870, z1_39868}), listed({Value((-X_39869)), y02_39870, z0_39867}), listed({Value((-X_39869)), y12_39871, z0_39867}), listed({Value((-X_39869)), y12_39871, z1_39868}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t74504(box10_39872); t74504.next();) { const Value t74505 = listOf(t74504.now()); Value a2_39874 = element(t74505, 0.0); Value b_39875 = element(t74505, 1.0); Value e_39876 = element(t74505, 2.0); Value d_39877 = element(t74505, 3.0); Value nn_39878 = element(t74505, 4.0); Value how_39879 = element(t74505, 5.0);
for (Walk t74506(listed({a2_39874, b_39875, e_39876, a2_39874, e_39876, d_39877})); t74506.next();) { Value p_39880 = t74506.now();
if (({ Value t74507 = get(g_39866, NM(163), SITE(46372)); !equal(t74507, ({ 0.0; undefined; })); })) {
(void)({ Value t74508 = listed({Value(0.0), Value(0.0)}); f4764(p_39880, t74508, get(g_39866, NM(163), SITE(46373)), Value(0.0), nn_39878, V4_39018, len2_38979); });
} else {
(void)({ Value t74511 = (equal(how_39879, Value(1.0)) ? ({ Value t74509 = element(p_39880, 0.0); f4763(t74509, element(p_39880, 1.0), Value(0.0), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); }) : (equal(how_39879, Value(2.0)) ? ({ double t74510 = (-num(element(p_39880, 0.0))); f4763(Value(t74510), element(p_39880, 1.0), Value(1.0), tw_38983, kE_38985, S37_38973, sideY_38982, th2_38984, TT_38975); }) : listed({Value(0.0), Value(0.0)}))); double t74512 = ((equal(how_39879, Value(1.0)) || equal(how_39879, Value(2.0))) ? 0.0 : 1.0); f4764(p_39880, t74511, Value(t74512), Value((equal(how_39879, Value(1.0)) ? 1.0 : (equal(how_39879, Value(2.0)) ? 2.0 : 0.0))), nn_39878, V4_39018, len2_38979); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t74514 = ({ const Value t74513 = hood_38997->v; !truthy(t74513) ? t74513 : Hd_38998; }); !truthy(t74514) ? t74514 : liftH_39012; }))) {
{
Value m3_39881 = get(hood_38997->v, NM(264), SITE(46374));
(void)(hood_38997->v = made(SHAPE(694), {Value(((-((num(len2_38979) / 2.0) - num(m3_39881))) / 100.0)), Value((num(get(hood_38997->v, NM(208), SITE(46375))) / 100.0)), ({ const Value t74515 = get(get(E2_38967, NM(1314), SITE(46376)), NM(576), SITE(46377)); !t74515.none() ? t74515 : Value(0.24); }), ({ const Value t74516 = get(get(E2_38967, NM(1314), SITE(46378)), NM(679), SITE(46379)); truthy(t74516) ? t74516 : Value(0.0); }), ({ const Value t74517 = global(NM(174), SITE(46380)); ({ const Value t74518[] = {made(SHAPE(12), {Value(std::floor(((num(m3_39881) - 2.0) / 5.0)))}), Value(function(w4879, "", 2, {Value(reinterpret_cast<uint64_t>(topH_39014), 0), len2_38979, m3_39881, liftH_39012, Ol_38987}, 2))}; invoke(t74517, NM(130), SITE(46381), t74518, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_38997->v)) {
{
double m3_39888 = (num(get(hood_38997->v, NM(264), SITE(46382))) / 100.0); double y02_39889 = f4880(get(hood_38997->v, NM(264), SITE(46383)), len2_38979, Ol_38987);
double a2_39891 = 0.34;
while (((a2_39891 > 0.15) && (f4881(a2_39891, m3_39888, y02_39889, hood_38997, len2_38979, Ol_38987) > 0.37))) {
(void)(a2_39891 = (a2_39891 - 0.02));
}
while (((a2_39891 < 1.3) && (f4881(a2_39891, m3_39888, y02_39889, hood_38997, len2_38979, Ol_38987) < 0.13))) {
(void)(a2_39891 = (a2_39891 + 0.03));
}
(void)(hood_38997->v = made(SHAPE(695), {Value((-((num(len2_38979) / 200.0) - m3_39888))), Value(((y02_39889 + a2_39891) - 0.34))}));
}
}
}
if (truthy(({ Value t74520; t74520 = ({ const Value t74521 = get(E2_38967, NM(1858), SITE(46384)); if (t74521.none()) goto L74519; get(t74521, NM(846), SITE(46385)); }); L74519: t74520; }))) {
(void)(hood_38997->v = made(SHAPE(696), {Value((({ Value t74522 = element(get(get(E2_38967, NM(1858), SITE(46386)), NM(846), SITE(46387)), 0.0); (num(t74522) - (num(len2_38979) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_38967, NM(1858), SITE(46388)), NM(846), SITE(46389)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t74523 = element(get(get(E2_38967, NM(1858), SITE(46390)), NM(846), SITE(46391)), 2.0); truthy(t74523) ? t74523 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t74525; t74525 = ({ const Value t74526 = more7_38971->v; if (t74526.none()) goto L74524; get(t74526, NM(964), SITE(46392)); }); L74524: t74525; }))) {
(void)({ const Value t74527 = more7_38971->v; ({ const Value t74528[] = {made(SHAPE(697), {put7_39019, c2_38986, Value(S37_38973), Value(TT_38975), len2_38979, Value(function(w4882, "top", 1, {Ol_38987, Value(h4_38978), len2_38979}, 2))})}; invoke(t74527, NM(964), SITE(46393), t74528, uint32_t(1)); }); });
}
if (truthy(({ Value t74530; t74530 = ({ const Value t74531 = get(side7_38966, NM(584), SITE(46394)); if (t74531.none()) goto L74529; get(t74531, NM(581), SITE(46395)); }); L74529: t74530; }))) {
{
Value H6_39897 = get(side7_38966, NM(584), SITE(46396));
(void)({ const Value t74532 = c2_38986; invoke(t74532, NM(35), SITE(46397), nullptr, uint32_t(0)); });
(void)({ const Value t74533 = c2_38986; ({ const Value t74534[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_38981)), Value((sideY_38982 - 3.0))}; invoke(t74533, NM(567), SITE(46398), t74534, uint32_t(6)); }); });
(void)({ const Value t74535 = c2_38986; invoke(t74535, NM(179), SITE(46399), nullptr, uint32_t(0)); });
(void)({ const Value t74536 = c2_38986; ({ const Value t74537[] = {Value((num(get(H6_39897, NM(138), SITE(46400))) * kS_38981)), Value(((-num(get(H6_39897, NM(8), SITE(46401)))) * kS_38981)), Value(((truthy(get(H6_39897, NM(304), SITE(46402))) ? 12.0 : 15.0) * kS_38981)), Value(0.0), Value(7.0)}; invoke(t74536, NM(195), SITE(46403), t74537, uint32_t(5)); }); });
(void)({ const Value t74538 = c2_38986; invoke(t74538, NM(316), SITE(46404), nullptr, uint32_t(0)); });
(void)({ const Value t74539 = side7_38966; ({ const Value t74540[] = {c2_38986, Value(kS_38981)}; invoke(t74539, NM(333), SITE(46405), t74540, uint32_t(2)); }); });
(void)({ const Value t74541 = c2_38986; invoke(t74541, NM(40), SITE(46406), nullptr, uint32_t(0)); });
(void)({ const Value t74542 = c2_38986; invoke(t74542, NM(35), SITE(46407), nullptr, uint32_t(0)); });
(void)({ const Value t74543 = c2_38986; ({ const Value t74544[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_38981)), Value((sideY_38982 - 3.0))}; invoke(t74543, NM(567), SITE(46408), t74544, uint32_t(6)); }); });
(void)({ const Value t74545 = get(H6_39897, NM(1062), SITE(46409)); set(c2_38986, NM(27), t74545, SITE(46410)); t74545; });
(void)({ const Value t74546 = c2_38986; ({ const Value t74547[] = {Value((num(add(get(H6_39897, NM(138), SITE(46411)), Value(26.0))) * kS_38981)), Value(((-num(add(get(H6_39897, NM(8), SITE(46412)), Value(5.0)))) * kS_38981)), Value((10.0 * kS_38981)), Value((10.0 * kS_38981))}; invoke(t74546, NM(46), SITE(46413), t74547, uint32_t(4)); }); });
(void)({ const Value t74548 = c2_38986; invoke(t74548, NM(40), SITE(46414), nullptr, uint32_t(0)); });
}
}
Value tex2_39020 = ({ const Value t74549 = gl_38965; ({ const Value t74550[] = {Value(S37_38973), Value(TT_38975)}; invoke(t74549, NM(1354), SITE(46415), t74550, uint32_t(2)); }); });
(void)({ const Value t74551 = gl_38965; ({ const Value t74552[] = {tex2_39020, get(c2_38986, NM(1532), SITE(46416))}; invoke(t74551, NM(181), SITE(46417), t74552, uint32_t(2)); }); });

Value tails2_39023 = f4884(note2_38991, 1.0, V4_39018, len2_38979, E2_38967); Value high4_39024 = ({ const Value t74553 = tails2_39023; ({ const Value t74554[] = {Value(function(w4886, "", 1, {}, 2))}; invoke(t74553, NM(53), SITE(46418), t74554, uint32_t(1)); }); });
if (truthy(({ const Value t74558 = ({ const Value t74555 = lengthOf(high4_39024, SITE(46419)); !truthy(t74555) ? t74555 : Value(!truthy(get(E2_38967, NM(681), SITE(46420)))); }); !truthy(t74558) ? t74558 : Value(!truthy(({ const Value t74556 = tails2_39023; ({ const Value t74557[] = {Value(function(w4887, "", 1, {}, 2))}; invoke(t74556, NM(56), SITE(46421), t74557, uint32_t(1)); }); }))); }))) {
{
Value o_39927 = ({ const Value t74559 = high4_39024; ({ const Value t74560[] = {Value(function(w4888, "", 2, {}, 2))}; invoke(t74559, NM(469), SITE(46422), t74560, uint32_t(1)); }); }); const Value t74564 = listOf(({ double t74563 = ({ double t74561 = std::fabs(num(get(o_39927, NM(7), SITE(46423)))); (t74561 - Jmin(0.05, (num(get(o_39927, NM(157), SITE(46424))) * 0.5))); }); f4883(t74563, ({ Value t74562 = get(o_39927, NM(8), SITE(46425)); (num(t74562) - (num(get(o_39927, NM(157), SITE(46426))) * 0.45)); }), 1.0, undefined, V4_39018, len2_38979, E2_38967); })); Value x_39928 = element(t74564, 0.0); Value y_39929 = element(t74564, 1.0); Value z_39930 = element(t74564, 2.0);
(void)({ const Value t74565 = tails2_39023; ({ const Value t74566[] = {made(SHAPE(698), {TX(2608), x_39928, y_39929, Value(Jmin(0.05, (num(get(o_39927, NM(157), SITE(46427))) * 0.5))), z_39930})}; invoke(t74565, NM(2), SITE(46428), t74566, uint32_t(1)); }); });
}
}
return made(SHAPE(699), {({ const Value t74567 = gl_38965; ({ const Value t74568[] = {TX(2609), ({ const Value t74569[] = {V4_39018}; construct(global(NM(539), SITE(46429)), t74569, uint32_t(1)); })}; invoke(t74567, NM(1797), SITE(46430), t74568, uint32_t(2)); }); }), tex2_39020, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len2_38979) / 100.0)), Value((num(w_38977) / 100.0)), Value((h4_38978 / 100.0)), Value(!!truthy(get(E2_38967, NM(681), SITE(46431)))), Value((num(({ const Value t74575 = ({ const Value t74574 = get(E2_38967, NM(681), SITE(46432)); !truthy(t74574) ? t74574 : ({ Value t74573 = G.LONG_857; element(t74573, ({ Value t74571; t74571 = ({ const Value t74572 = more7_38971->v; if (t74572.none()) goto L74570; get(t74572, NM(1855), SITE(46433)); }); L74570: t74571; })); }); }); truthy(t74575) ? t74575 : Value(0.0); })) / 100.0)), hood_38997->v, lid6_39013, ({ const Value t74576 = body3_38968; ({ const Value t74577[] = {Value(function(w4889, "", 1, {}, 2))}; invoke(t74576, NM(16), SITE(46434), t74577, uint32_t(1)); }); }), ({ const Value t74579 = ({ const Value t74578 = trim_38969->v; truthy(t74578) ? t74578 : body3_38968; }); ({ const Value t74580[] = {Value(function(w4890, "", 1, {}, 2))}; invoke(t74579, NM(16), SITE(46435), t74580, uint32_t(1)); }); }), tails2_39023, f4884(notef_38992, (-1.0), V4_39018, len2_38979, E2_38967), ({ const Value t74581 = get(side7_38966, NM(624), SITE(46436)); ({ const Value t74582[] = {Value(function(w4891, "", 1, {len2_38979}, 2))}; invoke(t74581, NM(16), SITE(46437), t74582, uint32_t(1)); }); }), feet4_38990, Value(function(w4892, "free", 0, {gl_38965, tex2_39020}, 2))});
}
// function 119165
Value w4827(const Call& c) { (void)c;   const Value q2_39467 = c.fn->held_()[0]; const Value ring7_39225 = c.fn->held_()[1];  const Value t75029 = listOf(c[0]); Value a2_39474 = element(t75029, 0.0); Value b_39475 = element(t75029, 1.0); 
return ({ const Value t75030[] = {element(element(ring7_39225, a2_39474), b_39475)}; call(q2_39467, undefined, t75030, uint32_t(1)); });
}
// function 119412
Value w4875(const Call& c) { (void)c;   const Value s2_39836 = c.fn->held_()[0]; const Value M_2_39820 = c.fn->held_()[1]; const double S37_38973 = num(c.fn->held_()[2]); const double TT_38975 = num(c.fn->held_()[3]);  Value p_39855 = c[0]; 
return listed({Value(((6.0 + (({ double t75173 = ({ double t75172 = (num(element(p_39855, 0.0)) * num(s2_39836)); (t75172 - num(get(M_2_39820, NM(7), SITE(46699)))); }); (t75173 / num(get(M_2_39820, NM(4), SITE(46700)))); }) * 6.0)) / S37_38973)), Value((((S37_38973 - 6.0) - (({ double t75175 = ({ Value t75174 = element(p_39855, 1.0); (num(t75174) - num(get(M_2_39820, NM(8), SITE(46701)))); }); (t75175 / num(get(M_2_39820, NM(202), SITE(46702)))); }) * 6.0)) / TT_38975))});
}
// function 120341
Value w4928(const Call& c) { Globals& G = *now_; (void)c;   const Value o_40068 = c.fn->held_()[0]; const Value P15_40065 = c.fn->held_()[1]; const Value v_40066 = c.fn->held_()[2]; const Value k_40070 = c.fn->held_()[3]; const Value side7_40067 = c.fn->held_()[4];   
if (!equal(get(o_40068, NM(581), SITE(46943)), Value(0.0))) {
(void)({ const Value t75678[] = {P15_40065, ({ const Value t75679 = get(o_40068, NM(7), SITE(46944)); !t75679.none() ? t75679 : Value((num(element(v_40066, 1.0)) * 0.5)); }), add(element(v_40066, 0.0), Value(9.0)), k_40070, Value(0.3)}; call(G.seat_4014, undefined, t75678, uint32_t(5)); });
}
(void)({ double t75685 = ({ double t75682 = (-num(({ const Value t75680[] = {P15_40065, made(SHAPE(701), {side7_40067})}; call(G.drv_4015, undefined, t75680, uint32_t(2)); }))); (t75682 * num(({ const Value t75681 = get(o_40068, NM(7), SITE(46945)); !t75681.none() ? t75681 : Value((num(element(v_40066, 1.0)) * 0.5)); }))); }); f4896(P15_40065, Value(t75685), ({ const Value t75684 = get(o_40068, NM(8), SITE(46946)); !t75684.none() ? t75684 : ({ const Value t75683[] = {element(v_40066, 0.0), element(v_40066, 2.0), Value(0.5)}; call(G.I_4001, undefined, t75683, uint32_t(3)); }); }), k_40070, 0.6); });
return undefined;
}
// wallfront 121774
Value f4932(Value P15_40091, Value s2_40092, Value unit3_40093) { Globals& G = *now_; 
Value w_40094 = element(element(s2_40092, 1.0), 0.0); Value h4_40095 = element(element(s2_40092, (num(lengthOf(s2_40092, SITE(46981))) - 1.0)), 1.0);
(void)({ const Value t75783 = P15_40091; ({ const Value t75784[] = {({ const Value t75785[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx2_4003, undefined, t75785, uint32_t(4)); }), TX(2594)}; invoke(t75783, NM(126), SITE(46982), t75784, uint32_t(2)); }); });
for (Walk t75786(listed({Value(40.0), Value(80.0)})); t75786.next();) { Value x_40096 = t75786.now();
(void)({ const Value t75787 = P15_40091; ({ const Value t75788[] = {glue({TX(260), x_40096, TX(2618), x_40096, TX(1), Value((num(h4_40095) - 12.0))}), Value(0.8), TX(2589), Value(0.4)}; invoke(t75787, NM(569), SITE(46983), t75788, uint32_t(4)); }); });
}
(void)({ const Value t75789[] = {P15_40091, Value((num(w_40094) - 12.0)), Value((num(h4_40095) - 9.0)), TX(1692)}; call(G.tops_4082, undefined, t75789, uint32_t(4)); });
if (truthy(unit3_40093)) {
{
Value d_40097 = ({ const Value t75790[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_4005, undefined, t75790, uint32_t(7)); });
(void)({ const Value t75791 = P15_40091; ({ const Value t75792[] = {d_40097, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t75791, NM(201), SITE(46984), t75792, uint32_t(2)); }); });
(void)({ const Value t75793 = P15_40091; ({ const Value t75794[] = {d_40097, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t75793, NM(265), SITE(46985), t75794, uint32_t(4)); }); });
(void)({ const Value t75795 = P15_40091; ({ const Value t75796[] = {d_40097, Value(0.7), TX(242), Value(0.7)}; invoke(t75795, NM(203), SITE(46986), t75796, uint32_t(4)); }); });
(void)({ const Value t75797[] = {P15_40091, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents2_4066, undefined, t75797, uint32_t(6)); });
(void)({ const Value t75798[] = {P15_40091, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents2_4066, undefined, t75798, uint32_t(6)); });
}
}
return undefined;
}
// function 137461
Value w4989(const Call& c) { (void)c;      
return Value(1.0);
}
// line8 139592
Value f5014(Value Z6_40686, double d_40687, double h4_40688, Value b_40675, double z_40672) { if (missing(h4_40688)) h4_40688 = 0.07; 
return ({ const Value t77122 = b_40675; ({ const Value t77123[] = {Value((z_40672 - num(Z6_40686))), Value(h4_40688), Value(d_40687)}; invoke(t77122, NM(2), SITE(47750), t77123, uint32_t(3)); }); });
}
// prop 144396
Value f5067(Value c2_41148, Value a2_41149, Value k_41150) { Globals& G = *now_; 
bool left_41151 = (equal(get(a2_41149, NM(58), SITE(48326)), TX(2704)) || equal(get(a2_41149, NM(58), SITE(48327)), TX(1506))); Value x_41152 = (left_41151 ? get(a2_41149, NM(1179), SITE(48328)) : get(a2_41149, NM(1902), SITE(48329))); Value y_41153 = (left_41151 ? get(a2_41149, NM(1180), SITE(48330)) : get(a2_41149, NM(651), SITE(48331))); double d_41154 = ((G.Fc_4662 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t78022 = (less(k_41150, Value(14.0), 0) ? 1.0 : 1.2); set(c2_41148, NM(182), Value(t78022), SITE(48332)); t78022; });
(void)({ const Value t78023 = get(get(a2_41149, NM(121), SITE(48333)), NM(49), SITE(48334)); set(c2_41148, NM(178), t78023, SITE(48335)); t78023; });
(void)({ const Value t78026 = ({ const Value t78025 = ({ Value t78024 = made(SHAPE(718), {TX(463), TX(463), get(get(a2_41149, NM(121), SITE(48336)), NM(103), SITE(48337)), TX(2709), TX(2710), TX(2711), TX(2712)}); element(t78024, get(a2_41149, NM(58), SITE(48338))); }); truthy(t78025) ? t78025 : TX(2713); }); set(c2_41148, NM(27), t78026, SITE(48339)); t78026; });
(void)({ const Value t78027 = c2_41148; invoke(t78027, NM(179), SITE(48340), nullptr, uint32_t(0)); });
if (equal(get(a2_41149, NM(58), SITE(48341)), TX(717))) {
{
(void)({ const Value t78028 = c2_41148; ({ const Value t78029[] = {Value((num(x_41152) - (0.045 * num(k_41150)))), Value((num(y_41153) - (0.1 * num(k_41150)))), Value((0.09 * num(k_41150))), Value((0.11 * num(k_41150)))}; invoke(t78028, NM(244), SITE(48342), t78029, uint32_t(4)); }); });
}
}
if (equal(get(a2_41149, NM(58), SITE(48343)), TX(2714))) {
(void)({ double t78030 = (num(y_41153) - (0.04 * num(k_41150))); f5066(c2_41148, x_41152, t78030, (0.12 * num(k_41150)), 0.3); });
}
if (equal(get(a2_41149, NM(58), SITE(48344)), TX(787))) {
{
double w_41155 = (0.28 * num(k_41150)); double h4_41156 = (0.33 * num(k_41150)); Value t_41157 = add(y_41153, Value((0.05 * num(k_41150))));
(void)({ const Value t78031 = c2_41148; ({ const Value t78032[] = {Value((num(x_41152) - (w_41155 * 0.5))), t_41157, Value(w_41155), Value(h4_41156)}; invoke(t78031, NM(244), SITE(48345), t78032, uint32_t(4)); }); });
(void)({ const Value t78033 = c2_41148; ({ const Value t78034[] = {Value((num(x_41152) - (w_41155 * 0.28))), t_41157}; invoke(t78033, NM(186), SITE(48346), t78034, uint32_t(2)); }); });
(void)({ const Value t78035 = c2_41148; ({ const Value t78036[] = {Value((num(x_41152) - (w_41155 * 0.2))), y_41153}; invoke(t78035, NM(185), SITE(48347), t78036, uint32_t(2)); }); });
(void)({ const Value t78037 = c2_41148; ({ const Value t78038[] = {add(x_41152, Value((w_41155 * 0.2))), y_41153}; invoke(t78037, NM(185), SITE(48348), t78038, uint32_t(2)); }); });
(void)({ const Value t78039 = c2_41148; ({ const Value t78040[] = {add(x_41152, Value((w_41155 * 0.28))), t_41157}; invoke(t78039, NM(185), SITE(48349), t78040, uint32_t(2)); }); });
(void)({ const Value t78041 = c2_41148; ({ const Value t78042[] = {Value((num(x_41152) - (w_41155 * 0.32))), add(t_41157, Value((h4_41156 * 0.22)))}; invoke(t78041, NM(186), SITE(48350), t78042, uint32_t(2)); }); });
(void)({ const Value t78043 = c2_41148; ({ const Value t78044[] = {add(x_41152, Value((w_41155 * 0.32))), add(t_41157, Value((h4_41156 * 0.8)))}; invoke(t78043, NM(185), SITE(48351), t78044, uint32_t(2)); }); });
(void)({ const Value t78045 = c2_41148; ({ const Value t78046[] = {add(x_41152, Value((w_41155 * 0.32))), add(t_41157, Value((h4_41156 * 0.22)))}; invoke(t78045, NM(186), SITE(48352), t78046, uint32_t(2)); }); });
(void)({ const Value t78047 = c2_41148; ({ const Value t78048[] = {Value((num(x_41152) - (w_41155 * 0.32))), add(t_41157, Value((h4_41156 * 0.8)))}; invoke(t78047, NM(185), SITE(48353), t78048, uint32_t(2)); }); });
}
}
if (equal(get(a2_41149, NM(58), SITE(48354)), TX(2704))) {
{
(void)({ const Value t78049 = c2_41148; ({ const Value t78050[] = {x_41152, add(y_41153, Value((0.11 * num(k_41150)))), Value((0.145 * num(k_41150))), Value(0.0), Value(G.TAU63_4608)}; invoke(t78049, NM(195), SITE(48355), t78050, uint32_t(5)); }); });
(void)({ const Value t78051 = c2_41148; ({ const Value t78052[] = {add(x_41152, Value(((d_41154 * 0.02) * num(k_41150)))), add(y_41153, Value((0.06 * num(k_41150))))}; invoke(t78051, NM(186), SITE(48356), t78052, uint32_t(2)); }); });
(void)({ const Value t78053 = c2_41148; ({ const Value t78054[] = {add(x_41152, Value(((d_41154 * 0.14) * num(k_41150)))), add(y_41153, Value((0.07 * num(k_41150))))}; invoke(t78053, NM(185), SITE(48357), t78054, uint32_t(2)); }); });
(void)({ const Value t78055 = c2_41148; ({ const Value t78056[] = {add(x_41152, Value(((d_41154 * 0.02) * num(k_41150)))), add(y_41153, Value((0.15 * num(k_41150))))}; invoke(t78055, NM(186), SITE(48358), t78056, uint32_t(2)); }); });
(void)({ const Value t78057 = c2_41148; ({ const Value t78058[] = {add(x_41152, Value(((d_41154 * 0.14) * num(k_41150)))), add(y_41153, Value((0.14 * num(k_41150))))}; invoke(t78057, NM(185), SITE(48359), t78058, uint32_t(2)); }); });
}
}
if (equal(get(a2_41149, NM(58), SITE(48360)), TX(1506))) {
{
(void)({ const Value t78059 = c2_41148; ({ const Value t78060[] = {x_41152, add(y_41153, Value((0.15 * num(k_41150)))), Value((0.19 * num(k_41150))), Value(0.0), Value(G.TAU63_4608)}; invoke(t78059, NM(195), SITE(48361), t78060, uint32_t(5)); }); });
(void)({ const Value t78061 = c2_41148; ({ const Value t78062[] = {add(x_41152, Value((0.06 * num(k_41150)))), add(y_41153, Value((0.15 * num(k_41150))))}; invoke(t78061, NM(186), SITE(48362), t78062, uint32_t(2)); }); });
(void)({ const Value t78063 = c2_41148; ({ const Value t78064[] = {x_41152, add(y_41153, Value((0.15 * num(k_41150)))), Value((0.06 * num(k_41150))), Value(0.0), Value(G.TAU63_4608)}; invoke(t78063, NM(195), SITE(48363), t78064, uint32_t(5)); }); });
{ double n3_41158 = 0.0;
for (; (n3_41158 < 5.0); (n3_41158 = (n3_41158 + 1.0))) {
{
double e_41159 = ((({ double t78066 = n3_41158; (t78066 * G.TAU63_4608); }) / 5.0) + 0.3);
(void)({ const Value t78067 = c2_41148; ({ const Value t78068[] = {add(x_41152, Value(((std::cos(e_41159) * 0.06) * num(k_41150)))), add(y_41153, Value(((0.15 + (std::sin(e_41159) * 0.06)) * num(k_41150))))}; invoke(t78067, NM(186), SITE(48364), t78068, uint32_t(2)); }); });
(void)({ const Value t78069 = c2_41148; ({ const Value t78070[] = {add(x_41152, Value(((std::cos(e_41159) * 0.17) * num(k_41150)))), add(y_41153, Value(((0.15 + (std::sin(e_41159) * 0.17)) * num(k_41150))))}; invoke(t78069, NM(185), SITE(48365), t78070, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_41149, NM(58), SITE(48366)), TX(2715))) {
{
double X_41160 = (num(x_41152) - ((d_41154 * 0.22) * num(k_41150)));
(void)({ const Value t78071 = c2_41148; ({ const Value t78072[] = {Value((X_41160 - (0.08 * num(k_41150)))), Value((num(y_41153) - (0.02 * num(k_41150)))), Value((0.16 * num(k_41150))), Value((0.44 * num(k_41150))), Value((0.05 * num(k_41150)))}; invoke(t78071, NM(1541), SITE(48367), t78072, uint32_t(5)); }); });
(void)({ const Value t78073 = c2_41148; ({ const Value t78074[] = {Value(X_41160), Value((num(y_41153) - (0.02 * num(k_41150))))}; invoke(t78073, NM(186), SITE(48368), t78074, uint32_t(2)); }); });
(void)({ const Value t78075 = c2_41148; ({ const Value t78076[] = {Value(X_41160), Value((num(y_41153) - (0.08 * num(k_41150))))}; invoke(t78075, NM(185), SITE(48369), t78076, uint32_t(2)); }); });
(void)({ const Value t78077 = c2_41148; ({ const Value t78078[] = {Value((X_41160 + ((d_41154 * 0.1) * num(k_41150)))), Value((num(y_41153) - (0.16 * num(k_41150)))), add(x_41152, Value(((d_41154 * 0.06) * num(k_41150)))), Value((num(y_41153) - (0.02 * num(k_41150))))}; invoke(t78077, NM(242), SITE(48370), t78078, uint32_t(4)); }); });
(void)({ const Value t78079 = c2_41148; ({ const Value t78080[] = {add(x_41152, Value(((d_41154 * 0.22) * num(k_41150)))), Value((num(y_41153) - (0.01 * num(k_41150))))}; invoke(t78079, NM(185), SITE(48371), t78080, uint32_t(2)); }); });
}
}
if (equal(get(a2_41149, NM(58), SITE(48372)), TX(720))) {
{
(void)({ const Value t78081 = c2_41148; ({ const Value t78082[] = {Value((num(x_41152) - ((d_41154 * 0.3) * num(k_41150)))), Value((num(y_41153) - (0.42 * num(k_41150))))}; invoke(t78081, NM(186), SITE(48373), t78082, uint32_t(2)); }); });
(void)({ const Value t78083 = c2_41148; ({ const Value t78084[] = {add(x_41152, Value(((d_41154 * 0.34) * num(k_41150)))), add(y_41153, Value((0.5 * num(k_41150))))}; invoke(t78083, NM(185), SITE(48374), t78084, uint32_t(2)); }); });
(void)({ const Value t78085 = c2_41148; ({ const Value t78086[] = {add(x_41152, Value(((d_41154 * 0.14) * num(k_41150)))), add(y_41153, Value((0.55 * num(k_41150))))}; invoke(t78085, NM(186), SITE(48375), t78086, uint32_t(2)); }); });
(void)({ const Value t78087 = c2_41148; ({ const Value t78088[] = {add(x_41152, Value(((d_41154 * 0.54) * num(k_41150)))), add(y_41153, Value((0.55 * num(k_41150))))}; invoke(t78087, NM(185), SITE(48376), t78088, uint32_t(2)); }); });
}
}
if (equal(get(a2_41149, NM(58), SITE(48377)), TX(68))) {
(void)({ const Value t78089 = c2_41148; ({ const Value t78090[] = {Value((num(x_41152) - (0.025 * num(k_41150)))), Value((num(y_41153) - (0.08 * num(k_41150)))), Value((0.05 * num(k_41150))), Value((0.14 * num(k_41150)))}; invoke(t78089, NM(244), SITE(48378), t78090, uint32_t(4)); }); });
}
if (!equal(get(a2_41149, NM(58), SITE(48379)), TX(720))) {
(void)({ const Value t78091 = c2_41148; invoke(t78091, NM(181), SITE(48380), nullptr, uint32_t(0)); });
}
(void)({ const Value t78092 = c2_41148; invoke(t78092, NM(183), SITE(48381), nullptr, uint32_t(0)); });
return undefined;
}
// function 158102
Value w5160(const Call& c) { (void)c;   const Value x_41727 = c.fn->held_()[0];  Value y_41728 = c[0]; 
return Value(({ Value t79063 = get(y_41728, NM(201), SITE(49038)); equal(t79063, get(x_41727, NM(201), SITE(49039))); }));
}
// function 158116
Value w5163(const Call& c) { (void)c;   const Value step4_41733 = c.fn->held_()[0];  Value x2_41743 = c[0]; 
return Value(equal(get(x2_41743, NM(50), SITE(49128)), step4_41733));
}
// function 158469
Value w5186(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41804 = c.fn->held_()[0]; const Value s2_41803 = c.fn->held_()[1];  Value k2_41811 = c[0]; 
return ({ const bool t79324 = ({ Value t79323 = get(element(G.KITS_121, k2_41811), NM(6), SITE(49348)); equal(t79323, get(c2_41804, NM(140), SITE(49349))); }); !t79324 ? Value(t79324) : element(f5213(s2_41803), k2_41811); });
}
// function 158509
Value w5202(const Call& c) { (void)c;   Box* ch2_41654 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_41636 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_41849 = c.fn->held_()[2]; const Value x_41852 = c.fn->held_()[3]; const Value off3_41859 = c.fn->held_()[4]; const Value s2_41848 = c.fn->held_()[5]; Box* round53_41668 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp54_41669 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_41860 = c[0]; 
return ({ const Value t79495[] = {(equal(h4_41860, TX(2963)) ? TX(2962) : get(element(HANDS2_41636->v, h4_41860), NM(65), SITE(49538))), listed({TX(191), get(c2_41849, NM(50), SITE(49539)), get(x_41852, NM(50), SITE(49540)), h4_41860}), made(SHAPE(760), {f5224(x_41852, h4_41860, round53_41668, HANDS2_41636), (equal(h4_41860, TX(2963)) ? get(x_41852, NM(2034), SITE(49541)) : Value(0.0)), Value(1.0), off3_41859, (equal(h4_41860, TX(2963)) ? glue({TX(2910), Value(Jround((num(f5223(s2_41848, c2_41849, x_41852, h4_41860, clamp54_41669, HANDS2_41636)) * 100.0))), TX(2964)}) : (equal(h4_41860, TX(2967)) ? TX(2965) : TX(2966)))})}; call(ch2_41654->v, undefined, t79495, uint32_t(3)); });
}
// function 158306
Value w5253(const Call& c) { (void)c;   const Value eid_41992 = c.fn->held_()[0];  Value x_41995 = c[0]; 
return Value(({ Value t79868 = get(x_41995, NM(50), SITE(49871)); equal(t79868, Value(num(eid_41992))); }));
}
// put7 159641
Value f5301(Value ok2_42144, Value t_42145, Value l_42140) { 
if (truthy(ok2_42144)) {
(void)({ const Value t80179 = l_42140; ({ const Value t80180[] = {t_42145}; invoke(t80179, NM(2), SITE(50192), t80180, uint32_t(1)); }); });
}
return undefined;
}
// function 160155
Value w5353(const Call& c) { (void)c;   const Value got_42330 = c.fn->held_()[0];  Value id_42331 = c[0]; 
return Value(({ const double t80680 = 16.0; put(got_42330, id_42331, Value(t80680)); t80680; }));
}
// job 160669
Value f5418(Value s2_42539, Value car3_42540, Value what_42541, Value who4_42542) { Globals& G = *now_; 
Value c2_42543 = ({ Value t81402 = G.CARS4_5039; element(t81402, get(car3_42540, NM(140), SITE(51234))); }); Value h4_42544 = element(G.HANDS_5073, who4_42542); Value j_42545 = element(G.JOBS_5209, what_42541); Value f3_42546 = element(G.FAULTS_5061, what_42541); Value part2_42547 = ({ const Value t81409 = ({ Value t81404; t81404 = ({ const Value t81405 = j_42545; if (t81405.none()) goto L81403; get(t81405, NM(1849), SITE(51235)); }); L81403: t81404; }); truthy(t81409) ? t81409 : ({ Value t81407; t81407 = ({ const Value t81408 = f3_42546; if (t81408.none()) goto L81406; get(t81408, NM(1849), SITE(51236)); }); L81406: t81407; }); }); Value b_42548 = ({ const Value t81410[] = {get(car3_42540, NM(140), SITE(51237))}; call(G.baseOf2_5112, undefined, t81410, uint32_t(1)); });
Value full_42549 = undefined;
if (truthy(f3_42546)) {
(void)(full_42549 = (equal(what_42541, TX(2831)) ? get(c2_42543, NM(2093), SITE(51238)) : (equal(what_42541, TX(1322)) ? get(c2_42543, NM(1995), SITE(51239)) : Value(({ Value t81411 = get(f3_42546, NM(554), SITE(51240)); (num(t81411) * num(element(b_42548, part2_42547))); })))));
}
if (truthy(({ const Value t81414 = f3_42546; !truthy(t81414) ? t81414 : Value(!truthy(({ const Value t81412 = G.ONCE3_5064; ({ const Value t81413[] = {what_42541}; invoke(t81412, NM(305), SITE(51241), t81413, uint32_t(1)); }); }))); }))) {
(void)(full_42549 = Value(({ Value t81419 = full_42549; (num(t81419) * num(({ const Value t81415[] = {({ const Value t81418 = ({ const Value t81416 = get(car3_42540, NM(1989), SITE(51242)); ({ const Value t81417[] = {Value(function(w5419, "", 1, {what_42541}, 2))}; invoke(t81416, NM(380), SITE(51243), t81417, uint32_t(1)); }); }); truthy(t81418) ? t81418 : Value(object()); })}; call(G.grown3_5063, undefined, t81415, uint32_t(1)); }))); })));
} else {
if (truthy(f3_42546)) {
} else {
if (equal(what_42541, TX(3274))) {
(void)(full_42549 = Value(((((num(get(c2_42543, NM(2092), SITE(51244))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_42541, TX(1544))) {
(void)(full_42549 = ({ Value t81422 = ({ const Value t81420[] = {get(car3_42540, NM(140), SITE(51245)), Value(Jmax(4.0, (92.0 - num(get(car3_42540, NM(6), SITE(51246))))))}; call(G.bodyBill_5122, undefined, t81420, uint32_t(2)); }); add(t81422, Value((truthy(({ const Value t81421[] = {car3_42540, TX(2840)}; call(G.has8_5110, undefined, t81421, uint32_t(2)); })) ? (num(get(c2_42543, NM(2092), SITE(51247))) * 0.14) : 0.0))); }));
} else {
(void)(full_42549 = Value(({ double t81424 = ({ Value t81423 = get(j_42545, NM(163), SITE(51248)); (num(t81423) * num(element(b_42548, part2_42547))); }); (t81424 * ((equal(what_42541, TX(3275)) && less(get(car3_42540, NM(1914), SITE(51249)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_42549 = Value(({ double t81425 = (equal(get(c2_42543, NM(57), SITE(51250)), TX(1263)) ? 15.0 : 45.0); Jmax(t81425, num(full_42549)); })));
double parts4_42550 = (num(full_42549) * 0.6); double hours2_42551 = ({ double t81427 = Jmax(1.5, ((num(full_42549) * 0.4) / 110.0)); (t81427 * num((equal(who4_42542, TX(2963)) ? Value(1.0) : ({ const Value t81426[] = {car3_42540}; call(G.labour_5162, undefined, t81426, uint32_t(1)); })))); }); bool hard_42552 = ((less(get(c2_42543, NM(2092), SITE(51251)), Value(100000.0), 1) || (equal(get(car3_42540, NM(140), SITE(51252)), Value(21.0)) && equal(part2_42547, TX(60)))) && !truthy(({ const Value t81430 = ({ const Value t81428 = f3_42546; !truthy(t81428) ? t81428 : Value(!equal(part2_42547, TX(60))); }); !truthy(t81430) ? t81430 : Value(less(({ const Value t81429 = get(car3_42540, NM(2049), SITE(51253)); truthy(t81429) ? t81429 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_42553 = ({ const Value t81431[] = {Value((equal(who4_42542, TX(2963)) ? parts4_42550 : (parts4_42550 + (hours2_42551 * num(get(h4_42544, NM(1624), SITE(51254)))))))}; call(G.round52_5029, undefined, t81431, uint32_t(1)); }); double evenings_42554 = (equal(who4_42542, TX(2963)) ? Jmax(1.0, Jround((hours2_42551 / 3.0))) : 0.0); Value weeks4_42555 = (equal(who4_42542, TX(2963)) ? Value(0.0) : ({ Value t81432 = get(h4_42544, NM(2039), SITE(51255)); add(t81432, Value((((equal(who4_42542, TX(2969)) && equal(part2_42547, TX(2834))) && less(full_42549, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_42556 = (truthy(get(car3_42540, NM(2006), SITE(51265))) ? TX(3276) : (truthy(({ const Value t81440 = get(car3_42540, NM(2037), SITE(51263)); !truthy(t81440) ? t81440 : ({ const Value t81438 = listed({TX(3284), TX(3275)}); ({ const Value t81439[] = {what_42541}; invoke(t81438, NM(305), SITE(51264), t81439, uint32_t(1)); }); }); })) ? TX(3277) : (truthy(({ const bool t81437 = equal(what_42541, TX(3274)); !t81437 ? Value(t81437) : get(car3_42540, NM(86), SITE(51262)); })) ? TX(3278) : ((equal(what_42541, TX(3284)) && less(get(car3_42540, NM(1914), SITE(51261)), Value(0.0), 2)) ? TX(3279) : ((equal(who4_42542, TX(2963)) && hard_42552) ? TX(3280) : ((equal(who4_42542, TX(2967)) && hard_42552) ? TX(3281) : ((equal(who4_42542, TX(2968)) && !truthy(({ const Value t81436[] = {get(car3_42540, NM(140), SITE(51260)), part2_42547}; call(G.ollieDoes_5074, undefined, t81436, uint32_t(2)); }))) ? TX(3013) : (truthy(get(car3_42540, NM(1992), SITE(51259))) ? TX(3282) : (({ Value t81435 = get(car3_42540, NM(964), SITE(51258)); less(t81435, ({ const Value t81434[] = {s2_42539}; call(G.stamp2_5142, undefined, t81434, uint32_t(1)); }), 1); }) ? ({ const Value t81433[] = {s2_42539, car3_42540}; call(G.whoHas_5292, undefined, t81433, uint32_t(2)); }) : (less(cost_42553, get(s2_42539, NM(1963), SITE(51257)), 1) ? TX(3283) : ((equal(who4_42542, TX(2963)) && less(get(s2_42539, NM(2034), SITE(51256)), Value(1.0), 0)) ? TX(3008) : TX(2))))))))))));
Value chance_42557 = (equal(who4_42542, TX(2963)) ? ({ const Value t81441[] = {Value(({ double t81443 = ((0.42 * (1.0 - (num(get(s2_42539, NM(2048), SITE(51266))) / 100.0))) * ((hours2_42551 > 10.0) ? 1.3 : 1.0)); (t81443 * (1.0 - ((0.4 * num(({ const Value t81442 = get(car3_42540, NM(2049), SITE(51267)); truthy(t81442) ? t81442 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp31_5024, undefined, t81441, uint32_t(3)); }) : get(h4_42544, NM(2050), SITE(51268)));
return made(SHAPE(827), {cost_42553, Value(evenings_42554), weeks4_42555, off3_42556, chance_42557});
}
// function 164259
Value w5658(const Call& c) { (void)c;     Value q2_43400 = c[0]; 
return Value(!equal(get(q2_43400, NM(131), SITE(53962)), TX(237)));
}
// function 164272
Value w5663(const Call& c) { (void)c;   const Value P15_43404 = c.fn->held_()[0];  Value p2_43417 = c[0]; 
const Value t84407 = listOf(listed({get(get(get(P15_43404, NM(54), SITE(53983)), NM(2258), SITE(53984)), NM(4), SITE(53985)), get(get(get(P15_43404, NM(54), SITE(53986)), NM(2258), SITE(53987)), NM(202), SITE(53988))})); Value w_43418 = element(t84407, 0.0); Value h4_43419 = element(t84407, 1.0);
(void)({ const Value t84408 = p2_43417; ({ const Value t84409[] = {Value((-0.04)), Value((-0.04)), add(w_43418, Value(0.08)), add(h4_43419, Value(0.08)), TX(1723)}; invoke(t84408, NM(157), SITE(53989), t84409, uint32_t(5)); }); });
return undefined;
}
// function 165118
Value w5745(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43704 = c[0]; 
return ({ const Value t85063[] = {p2_43704, made(SHAPE(906), {TX(4131), TX(4132)})}; call(G.under10_5400, undefined, t85063, uint32_t(2)); });
}
// at 165558
Value w5785(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43828 = num(c.fn->held_()[0]); const Value clear2_43829 = c.fn->held_()[1]; const Value far7_43830 = c.fn->held_()[2]; const Value d_43827 = c.fn->held_()[3]; const Value mx_43831 = c.fn->held_()[4]; const Value G17_43822 = c.fn->held_()[5]; const Value i1_43823 = c.fn->held_()[6]; const Value i2_43824 = c.fn->held_()[7]; const Value H1_43825 = c.fn->held_()[8]; const Value H22_43826 = c.fn->held_()[9];  Value t_43835 = c[0]; 
bool old3_43836 = less(t_43835, Value(3.75), 0); Value y_43837 = (old3_43836 ? ({ const Value t85323[] = {Value(y02_43828), clear2_43829, ({ const Value t85324[] = {t_43835, Value(0.3), Value(2.1)}; call(G.S17_5375, undefined, t85324, uint32_t(3)); })}; call(G.mix22_5371, undefined, t85323, uint32_t(3)); }) : ({ const Value t85325[] = {clear2_43829, Value(y02_43828), ({ const Value t85326[] = {t_43835, Value(5.4), Value(7.0)}; call(G.S17_5375, undefined, t85326, uint32_t(3)); })}; call(G.mix22_5371, undefined, t85325, uint32_t(3)); })); double dx_43838 = (old3_43836 ? (1.5 * num(({ const Value t85327[] = {t_43835, Value(2.3), Value(3.7)}; call(G.S17_5375, undefined, t85327, uint32_t(3)); }))) : (less(t_43835, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t85328[] = {t_43835, Value(3.8), Value(5.3)}; call(G.S17_5375, undefined, t85328, uint32_t(3)); })))) : (1.2 * num(({ const Value t85329[] = {t_43835, Value(7.5), Value(8.6)}; call(G.S17_5375, undefined, t85329, uint32_t(3)); }))))); Value pull2_43839 = ({ const Value t85332 = ({ const Value t85330[] = {t_43835, Value(0.3), Value(2.1)}; call(G.on4_5376, undefined, t85330, uint32_t(3)); }); truthy(t85332) ? t85332 : ({ const Value t85331[] = {t_43835, Value(5.4), Value(7.0)}; call(G.on4_5376, undefined, t85331, uint32_t(3)); }); }); Value a2_43840 = add(far7_43830, Value((num(d_43827) * 0.07))); Value turn6_43841 = ({ const Value t85333[] = {t_43835, Value(9.7), Value(10.6)}; call(G.on4_5376, undefined, t85333, uint32_t(3)); }); bool run9_43842 = less(t_43835, Value(10.6), 1);
Value m3_43843 = undefined;
if (less(t_43835, Value(8.7), 0)) {
{
(void)(m3_43843 = made(SHAPE(898), {TX(2968), add(mx_43831, Value((truthy(pull2_43839) ? 0.0 : ({ double t85335 = (num(d_43827) * 0.2); (t85335 * num(({ const Value t85334[] = {Value(dx_43838), Value(0.0), Value(1.0)}; call(G.S17_5375, undefined, t85334, uint32_t(3)); }))); })))), Value((-num(d_43827))), t_43835, TX(4163)}));
if (truthy(pull2_43839)) {
(void)({ const Value t85336[] = {m3_43843, a2_43840, t_43835}; call(G.haul3_5428, undefined, t85336, uint32_t(3)); });
}
}
} else {
(void)(m3_43843 = ({ Value t85337 = listed({listed({Value(8.7), add(far7_43830, Value((num(d_43827) * 0.55))), TX(4163)}), listed({Value(9.0), add(far7_43830, Value((num(d_43827) * 0.55))), TX(753), made(SHAPE(914), {Value(1.0)})}), listed({Value(9.7), add(far7_43830, Value((num(d_43827) * 1.3))), TX(753)}), listed({Value(10.7), add(far7_43830, Value((num(d_43827) * 1.3))), TX(753)}), listed({Value(11.4), add(far7_43830, Value((num(d_43827) * 1.3))), TX(1078)})}); f5674(t_43835, TX(2968), t85337, made(SHAPE(210), {Value((-num(d_43827)))})); }));
}
double gx_43844 = ({ Value t85338 = get(G17_43822, NM(159), SITE(54489)); (num(t85338) - (num(d_43827) * 0.9)); }); Value g_43845 = ({ Value t85339 = (less(t_43835, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_43844), TX(1045)})}) : listed({listed({Value(7.1), Value(gx_43844), TX(1045)}), listed({Value(8.9), Value(gx_43844), TX(70), Value(object())}), listed({Value(9.6), Value((gx_43844 - (num(d_43827) * 0.6))), TX(753)}), listed({Value(11.3), Value((gx_43844 - (num(d_43827) * 0.6))), TX(1078)})})); f5674(t_43835, TX(3397), t85339, made(SHAPE(915), {d_43827, Value(1.0)})); });
return made(SHAPE(916), {made(SHAPE(917), {Value(less(t_43835, Value(8.7), 0)), Value(less(t_43835, Value(7.2), 0)), Value((truthy(turn6_43841) ? (std::sin((num(t_43835) * 24.0)) * 0.018) : (run9_43842 ? ({ double t85340 = (std::sin((num(t_43835) * 61.0)) * 0.012); (t85340 * (1.0 + (2.0 * std::exp(((-(num(t_43835) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_43842)}), Value(less(t_43835, Value(8.7), 0)), listed({m3_43843, g_43845}), (less(t_43835, Value(8.7), 0) ? listed({({ const Value t85341[] = {G17_43822, (old3_43836 ? i1_43823 : (less(t_43835, Value(7.2), 0) ? i2_43824 : ({ 0.0; undefined; }))), y_43837, ({ Value t85342 = get(G17_43822, NM(1993), SITE(54490)); add(t85342, Value((num(d_43827) * dx_43838))); }), (old3_43836 ? H1_43825 : H22_43826), t_43835, Value((truthy(pull2_43839) ? 1.0 : 0.0)), made(SHAPE(918), {Value((0.03 * std::sin((num(t_43835) * 4.0)))), Value((old3_43836 && equal(i1_43823, ({ const Value t85343[] = {get(G17_43822, NM(140), SITE(54491))}; call(G.bodyOf_118, undefined, t85343, uint32_t(1)); }))))}), d_43827}; call(G.slung_5427, undefined, t85341, uint32_t(9)); })}) : Value(array())), (truthy(pull2_43839) ? listed({({ const Value t85344[] = {({ Value t85345 = get(G17_43822, NM(1993), SITE(54492)); add(t85345, Value((num(d_43827) * 0.1))); }), a2_43840, t_43835}; call(G.handchain_5430, undefined, t85344, uint32_t(3)); })}) : Value(array())), (run9_43842 ? made(SHAPE(814), {Value((num(t_43835) - 10.6))}) : null)});
}
// x 168135
double f6000(Value t_44498) { Globals& G = *now_; 
return ((-9.0) * ({ double t87278 = (1.0 - (num(({ const Value t87276[] = {Value(Jmin(1.0, (num(t_44498) / 4.0)))}; call(G.ease17_5509, undefined, t87276, uint32_t(1)); })) * 0.2)); (t87278 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t87277[] = {Value((num(t_44498) / 4.0))}; call(G.clamp40_5508, undefined, t87277, uint32_t(1)); }))), 2.0)))); }));
}
// ribbon 168347
Value f6074(Value c2_44707, Value d_44708) { Globals& G = *now_; 
const Value t87638 = c2_44707; needObject(t87638); Value P15_44709 = get(t87638, NM(677), SITE(55799)); Value G17_44710 = get(t87638, NM(451), SITE(55800)); Value v_44711 = ({ const Value t87639[] = {d_44708}; call(G.kin3_5516, undefined, t87639, uint32_t(1)); }); Value who4_44712 = (truthy(v_44711) ? TX(2878) : TX(2859)); Value m3_44713 = f5951(G17_44710); Value X_44714 = add(get(G17_44710, NM(575), SITE(55801)), Value(0.45)); double c1_44715 = 4.6; double c22_44716 = 8.2; double len2_44717 = (truthy(v_44711) ? 16.0 : 14.6); Value z_44718 = ({ const Value t87640[] = {who4_44712, add(X_44714, Value(0.7))}; construct(G.Way2_5353, t87640, uint32_t(2)); }); Value y_44719 = ({ const Value t87641[] = {TX(2963), add(X_44714, Value(0.02))}; construct(G.Way2_5353, t87641, uint32_t(2)); });
(void)({ const Value t87654 = ({ const Value t87652 = ({ const Value t87650 = ({ const Value t87648 = ({ const Value t87646 = ({ const Value t87644 = ({ const Value t87642 = z_44718; ({ const Value t87643[] = {Value(1.0)}; invoke(t87642, NM(688), SITE(55802), t87643, uint32_t(1)); }); }); ({ const Value t87645[] = {TX(70), Value(2.4)}; invoke(t87644, NM(962), SITE(55803), t87645, uint32_t(2)); }); }); ({ const Value t87647[] = {Value((-1.0))}; invoke(t87646, NM(688), SITE(55804), t87647, uint32_t(1)); }); }); ({ const Value t87649[] = {TX(67), Value(2.4)}; invoke(t87648, NM(962), SITE(55805), t87649, uint32_t(2)); }); }); ({ const Value t87651[] = {TX(70), Value(3.4)}; invoke(t87650, NM(962), SITE(55806), t87651, uint32_t(2)); }); }); ({ const Value t87653[] = {TX(67), Value(40.0)}; invoke(t87652, NM(962), SITE(55807), t87653, uint32_t(2)); }); }); invoke(t87654, NM(76), SITE(55808), nullptr, uint32_t(0)); });
(void)({ const Value t87667 = ({ const Value t87665 = ({ const Value t87663 = ({ const Value t87661 = ({ const Value t87659 = ({ const Value t87657 = ({ const Value t87655 = y_44719; ({ const Value t87656[] = {Value(1.0)}; invoke(t87655, NM(688), SITE(55809), t87656, uint32_t(1)); }); }); ({ const Value t87658[] = {TX(1045), Value(2.4)}; invoke(t87657, NM(962), SITE(55810), t87658, uint32_t(2)); }); }); ({ const Value t87660[] = {Value((-1.0))}; invoke(t87659, NM(688), SITE(55811), t87660, uint32_t(1)); }); }); ({ const Value t87662[] = {TX(70), Value(3.0)}; invoke(t87661, NM(962), SITE(55812), t87662, uint32_t(2)); }); }); ({ const Value t87664[] = {TX(856), Value(5.0)}; invoke(t87663, NM(962), SITE(55813), t87664, uint32_t(2)); }); }); ({ const Value t87666[] = {TX(1092), Value(40.0)}; invoke(t87665, NM(962), SITE(55814), t87666, uint32_t(2)); }); }); invoke(t87667, NM(76), SITE(55815), nullptr, uint32_t(0)); });
return made(SHAPE(938), {Value(len2_44717), listed({Value(c1_44715), Value(c22_44716)}), (truthy(v_44711) ? listed({Value(9.2)}) : null), Value((len2_44717 - 0.3)), Value(function(w6075, "view", 1, {Value(c1_44715), Value(c22_44716), v_44711, m3_44713, G17_44710, P15_44709}, 2)), (truthy(v_44711) ? listed({listed({Value(0.8), TX(2878), TX(4524)}), listed({Value(5.0), TX(2878), TX(4525)}), listed({Value(11.0), TX(2878), TX(4526)})}) : ({ Arr* t87668 = array(2); spread(t87668, (equal(get(d_44708, NM(163), SITE(55816)), TX(1387)) ? listed({listed({Value(0.8), TX(2859), TX(4527)})}) : Value(array()))); t87668->push(listed({Value(9.0), TX(2859), TX(4528)})); Value{t87668}; })), listed({listed({Value(0.1), TX(4477), Value(0.0), Value(0.5), Value((truthy(v_44711) ? 8.7 : len2_44717))})}), Value(function(w6076, "at", 1, {v_44711, z_44718, y_44719, d_44708, Value(c22_44716), G17_44710, m3_44713, X_44714}, 0))});
}
// clock4 171621
Value f6300(Value c2_45664, Value d_45665) { 
const Value t89347 = c2_45664; needObject(t89347); Value P15_45666 = get(t89347, NM(677), SITE(56931)); double L3_45667 = ({ Value t89348 = get(P15_45666, NM(326), SITE(56932)); (num(t89348) - num(get(P15_45666, NM(12), SITE(56933)))); }); Value m3_45668 = add(add(get(P15_45666, NM(12), SITE(56934)), Value((L3_45667 * 0.56))), Value(0.45)); double len2_45669 = 5.0; double run9_45670 = 3.1;
return made(SHAPE(1068), {Value(len2_45669), Value(1.0), listed({m3_45668, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_45670), TX(4671), Value(1.0)})}), Value(function(w6301, "at", 1, {Value(run9_45670), d_45665}, 2))});
}
Value w6300(const Call& c) { (void)c;  return Value(f6300(c[0], c[1])); }
// go2 181765
Value f6421(Value v_46128, Value sure3_46129) { Globals& G = *now_; 
if (((!truthy(sure3_46129) && !equal(v_46128, TX(2870))) && equal(get(G.S36_6008, NM(347), SITE(58397)), TX(2870)))) {
{
Value q2_46132 = ({ const Value t90843 = G.runs4_6267; invoke(t90843, NM(2234), SITE(58398), nullptr, uint32_t(0)); });
if (truthy(q2_46132)) {
{
Value e_46133 = ({ const Value t90844[] = {TX(4840)}; call(G.__5981, undefined, t90844, uint32_t(1)); });
(void)({ const Value t90845 = q2_46132; set(e_46133, NM(82), t90845, SITE(58399)); t90845; });
(void)({ const bool t90846 = false; set(e_46133, NM(992), Value(t90846), SITE(58400)); t90846; });
(void)({ const Value t90847[] = {Value(0.0)}; call(G.setGas_6067, undefined, t90847, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_6008, NM(347), SITE(58401)), TX(2870))) {
(void)({ const bool t90849 = true; set(({ const Value t90848[] = {TX(4840)}; call(G.__5981, undefined, t90848, uint32_t(1)); }), NM(992), Value(t90849), SITE(58402)); t90849; });
}
(void)f6427();
if (!equal(v_46128, TX(4879))) {
(void)({ const Value t90850 = G.career_6268; invoke(t90850, NM(973), SITE(58403), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_5622, undefined, nullptr, uint32_t(0));
(void)({ const Value t90851 = G.tale2_5980; invoke(t90851, NM(984), SITE(58404), nullptr, uint32_t(0)); });
if (truthy(({ Value t90853; t90853 = ({ const Value t90854 = get(G.S36_6008, NM(1847), SITE(58405)); if (t90854.none()) goto L90852; get(t90854, NM(2041), SITE(58406)); }); L90852: t90853; }))) {
(void)({ const Value t90855 = G.runs4_6267; invoke(t90855, NM(2179), SITE(58407), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t90857; t90857 = ({ const Value t90858 = get(G.S36_6008, NM(1847), SITE(58408)); if (t90858.none()) goto L90856; get(t90858, NM(131), SITE(58409)); }); L90856: t90857; }))) {
(void)({ const Value t90859 = G.runs4_6267; invoke(t90859, NM(973), SITE(58410), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_6008, NM(347), SITE(58411)), TX(39)) && equal(v_46128, TX(4879))) && equal(get(G.S36_6008, NM(1060), SITE(58412)), TX(39))) && less(get(G.S36_6008, NM(1485), SITE(58413)), Value(2.0), 1)) && !truthy(get(G.S36_6008, NM(2190), SITE(58414))))) {
{
(void)({ const double t90860 = 1.0; set(G.S36_6008, NM(2190), Value(t90860), SITE(58415)); t90860; });
(void)({ const Value t90861 = G.pa_5990; ({ const Value t90862[] = {Value(0.0), Value(0.4), TX(4961)}; invoke(t90861, NM(1007), SITE(58416), t90862, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_6210)) {
(void)f6414(G.sheet9_6210, undefined);
}
if ((equal(get(G.S36_6008, NM(347), SITE(58417)), TX(2870)) && !equal(v_46128, TX(2870)))) {
(void)({ const Value t90863[] = {Value(true)}; call(G.parkIt_6117, undefined, t90863, uint32_t(1)); });
}
(void)({ const Value t90864 = v_46128; set(G.S36_6008, NM(347), t90864, SITE(58418)); t90864; });
bool g_46130 = equal(v_46128, TX(223)); bool c2_46131 = equal(v_46128, TX(4879));
(void)({ const bool t90866 = (g_46130 || c2_46131); set(({ const Value t90865[] = {TX(4962)}; call(G.__5981, undefined, t90865, uint32_t(1)); }), NM(992), Value(t90866), SITE(58419)); t90866; });
(void)({ const bool t90868 = !g_46130; set(({ const Value t90867[] = {TX(4963)}; call(G.__5981, undefined, t90867, uint32_t(1)); }), NM(992), Value(t90868), SITE(58420)); t90868; });
(void)({ const bool t90870 = !c2_46131; set(({ const Value t90869[] = {TX(4964)}; call(G.__5981, undefined, t90869, uint32_t(1)); }), NM(992), Value(t90870), SITE(58421)); t90870; });
(void)({ const Value t90871[] = {Value(0.0)}; call(G.setGas_6067, undefined, t90871, uint32_t(1)); });
(void)({ const Value t90872[] = {Value(0.0)}; call(G.setBrake_6068, undefined, t90872, uint32_t(1)); });
if ((g_46130 || c2_46131)) {
(void)({ const Value t90873 = get(G.body2_5982, NM(18), SITE(58422)); ({ const Value t90874[] = {TX(4965)}; invoke(t90873, NM(2442), SITE(58423), t90874, uint32_t(1)); }); });
}
if (g_46130) {
(void)({ const Value t90875 = G.garage2_6265; ({ const Value t90876[] = {call(G.mineNow_6025, undefined, nullptr, uint32_t(0))}; invoke(t90875, NM(398), SITE(58424), t90876, uint32_t(1)); }); });
} else {
if (c2_46131) {
(void)({ const Value t90877 = G.career_6268; invoke(t90877, NM(398), SITE(58425), nullptr, uint32_t(0)); });
} else {
if (!equal(v_46128, get(G.S36_6008, NM(1060), SITE(58426)))) {
{
(void)(G.filled_6028 = Value((-1.0)));
(void)({ const Value t90878 = v_46128; set(G.S36_6008, NM(1060), t90878, SITE(58427)); t90878; });
(void)({ const bool t90879 = true; set(G.lamps2_6129, NM(1406), Value(t90879), SITE(58428)); t90879; });
(void)({ const Value t90880 = null; set(G.tour_6259, NM(2443), t90880, SITE(58429)); t90880; });
(void)f6369(undefined);
}
}
}
}
if (truthy(({ const Value t90881 = G.pa_5990; invoke(t90881, NM(1483), SITE(58430), nullptr, uint32_t(0)); }))) {
(void)({ const Value t90882 = G.pa_5990; invoke(t90882, NM(2444), SITE(58431), nullptr, uint32_t(0)); });
}
if ((g_46130 && !truthy(get(G.S36_6008, NM(2404), SITE(58432))))) {
(void)f6379();
} else {
(void)f6377();
}
(void)(G.woke_6174 = ({ const Value t90883 = global(NM(1071), SITE(58433)); invoke(t90883, NM(979), SITE(58434), nullptr, uint32_t(0)); }));
(void)({ Value t90885 = ({ const Value t90884[] = {TX(4966)}; call(G.__5981, undefined, t90884, uint32_t(1)); }); f26(t90885, (equal(v_46128, TX(2870)) ? TX(4967) : TX(4968)), undefined); });
if (equal(v_46128, TX(2870))) {
(void)({ const Value t90886 = G.tour_6259; invoke(t90886, NM(398), SITE(58435), nullptr, uint32_t(0)); });
}
(void)f6417();
return undefined;
}
Value w6421(const Call& c) { (void)c;  return Value(f6421(c[0], c[1])); }
// function 181828
Value w6423(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t90897 = get(G.body2_5982, NM(18), SITE(58451)); ({ const Value t90898[] = {TX(3040)}; invoke(t90897, NM(2442), SITE(58452), t90898, uint32_t(1)); }); });
}
// of 67
Value w6484(const Call& c) { (void)c; Value self = c.self;    Value kind3_46275 = c[0]; Value v_46276 = c[1]; 
const Value t91930 = listOf(element(get(self, NM(595), SITE(59652)), kind3_46275)); Value k_46277 = element(t91930, 0.0); Value t91931 = element(t91930, 2.0); if (t91931.undef()) t91931 = Value(0.0); Value p_46278 = t91931;
return add(Value((num(v_46276) * num(k_46277))), p_46278);
}
// at 96
Value w6491(const Call& c) { (void)c;     Value xs_46295 = c[0]; Value ys_46296 = c[1]; Value x_46297 = c[2]; 
if (less(x_46297, element(xs_46295, 0.0), 2)) {
return element(ys_46296, 0.0);
}
{ double i_46299 = 1.0;
for (; ({ double t91955 = i_46299; less(Value(t91955), lengthOf(xs_46295, SITE(59669)), 0); }); (i_46299 = (i_46299 + 1.0))) {
if (less(x_46297, element(xs_46295, i_46299), 2)) {
return ({ Value t91960 = element(ys_46296, (i_46299 - 1.0)); add(t91960, Value(({ double t91959 = ({ double t91957 = ({ Value t91956 = element(ys_46296, i_46299); (num(t91956) - num(element(ys_46296, (i_46299 - 1.0)))); }); (t91957 * (num(x_46297) - num(element(xs_46295, (i_46299 - 1.0))))); }); (t91959 / ({ Value t91958 = element(xs_46295, i_46299); (num(t91958) - num(element(xs_46295, (i_46299 - 1.0)))); })); }))); });
}
} }
double n3_46298 = (num(lengthOf(xs_46295, SITE(59670))) - 1.0);
return Value(Jmax(0.0, num(({ Value t91965 = element(ys_46296, n3_46298); add(t91965, Value(({ double t91964 = ({ double t91962 = ({ Value t91961 = element(ys_46296, n3_46298); (num(t91961) - num(element(ys_46296, (n3_46298 - 1.0)))); }); (t91962 * (num(x_46297) - num(element(xs_46295, n3_46298)))); }); (t91964 / ({ Value t91963 = element(xs_46295, n3_46298); (num(t91963) - num(element(xs_46295, (n3_46298 - 1.0)))); })); }))); }))));
}
// read 520
Value w6528(const Call& c) { Globals& G = *now_; (void)c;     const Value t92376 = listOf(c[0]); Value k_46408 = element(t92376, 0.0); Value name_46409 = element(t92376, 1.0); Value unit3_46410 = element(t92376, 2.0); Value dec_46411 = element(t92376, 3.0); Value top3_46412 = element(t92376, 4.0); Value t92377 = element(t92376, 5.0); if (t92377.undef()) t92377 = Value(0.0); Value warn_46413 = t92377; Value t92378 = element(t92376, 6.0); if (t92378.undef()) t92378 = Value(0.0); Value alarm_46414 = t92378; Value t92379 = element(t92376, 7.0); if (t92379.undef()) t92379 = Value(0.0); Value low9_46415 = t92379; Value t92380 = element(t92376, 8.0); if (t92380.undef()) t92380 = Value(1.0); Value mul_46416 = t92380; 
if (!truthy(element(get(G.U_21, NM(595), SITE(60116)), unit3_46410))) {
return listed({k_46408, name_46409, unit3_46410, dec_46411, top3_46412, warn_46413, alarm_46414, low9_46415, mul_46416, Value(0.0)});
}

return listed({k_46408, name_46409, ({ const Value t92381 = G.U_21; ({ const Value t92382[] = {unit3_46410}; invoke(t92381, NM(65), SITE(60117), t92382, uint32_t(1)); }); }), ({ const Value t92383 = G.U_21; ({ const Value t92384[] = {unit3_46410, dec_46411}; invoke(t92383, NM(2505), SITE(60118), t92384, uint32_t(2)); }); }), f6529(top3_46412, unit3_46410), ({ const Value t92385 = warn_46413; !truthy(t92385) ? t92385 : f6529(warn_46413, unit3_46410); }), ({ const Value t92386 = alarm_46414; !truthy(t92386) ? t92386 : f6529(alarm_46414, unit3_46410); }), (truthy(({ const Value t92387 = low9_46415; truthy(t92387) ? t92387 : element(element(get(G.U_21, NM(595), SITE(60119)), unit3_46410), 2.0); })) ? f6529(low9_46415, unit3_46410) : Value(0.0)), Value((num(mul_46416) * num(element(element(get(G.U_21, NM(595), SITE(60120)), unit3_46410), 0.0)))), ({ const Value t92388 = element(element(get(G.U_21, NM(595), SITE(60121)), unit3_46410), 2.0); truthy(t92388) ? t92388 : Value(0.0); })});
}
// function 935
Value w6603(const Call& c) { (void)c;     Value c2_46672 = c[0]; 
return element(c2_46672, 0.0);
}
// live 1580
Value w6692(const Call& c) { (void)c;   const Value clamp54_47037 = c.fn->held_()[0]; const Value press3_47042 = c.fn->held_()[1]; const Value U2_47046 = c.fn->held_()[2]; const Value oilT2_47039 = c.fn->held_()[3]; const Value oilP2_47038 = c.fn->held_()[4]; const Value water5_47040 = c.fn->held_()[5];  Value p_47177 = c[0]; Value S37_47178 = c[1]; Value D10_47179 = c[2]; Value v_47180 = c[3]; 
Value t_47181 = get(v_47180, NM(152), SITE(61403)); Value B13_47182 = ({ const Value t93867[] = {({ const Value t93868[] = {t_47181, D10_47179}; call(press3_47042, undefined, t93868, uint32_t(2)); })}; call(clamp54_47037, undefined, t93867, uint32_t(1)); }); Value rows4_47183 = listed({listed({TX(5247), ({ const Value t93872 = ({ const Value t93869 = U2_47046; ({ const Value t93870[] = {TX(5128), Value(Jmax(0.0, num(({ const Value t93871 = get(t_47181, NM(1991), SITE(61404)); truthy(t93871) ? t93871 : Value(0.0); }))))}; invoke(t93869, NM(328), SITE(61405), t93870, uint32_t(2)); }); }); ({ const Value t93873[] = {({ const Value t93874 = U2_47046; ({ const Value t93875[] = {TX(5128), Value(2.0)}; invoke(t93874, NM(2505), SITE(61406), t93875, uint32_t(2)); }); })}; invoke(t93872, NM(194), SITE(61407), t93873, uint32_t(1)); }); }), B13_47182, TX(5300)}), listed({TX(3918), Value(toStr(Value(Jround(num(({ const Value t93876 = U2_47046; ({ const Value t93877[] = {TX(5044), get(t_47181, NM(2391), SITE(61408))}; invoke(t93876, NM(328), SITE(61409), t93877, uint32_t(2)); }); })))))), ({ const Value t93878[] = {t_47181}; call(oilT2_47039, undefined, t93878, uint32_t(1)); }), (less(({ const Value t93879 = get(t_47181, NM(2391), SITE(61410)); truthy(t93879) ? t93879 : Value(0.0); }), Value(135.0), 1) ? TX(5301) : TX(5302))}), listed({TX(5303), ({ const Value t93883 = ({ const Value t93880 = U2_47046; ({ const Value t93881[] = {TX(5128), ({ const Value t93882 = get(t_47181, NM(2539), SITE(61411)); truthy(t93882) ? t93882 : Value(0.0); })}; invoke(t93880, NM(328), SITE(61412), t93881, uint32_t(2)); }); }); ({ const Value t93884[] = {({ const Value t93885 = U2_47046; ({ const Value t93886[] = {TX(5128), Value(1.0)}; invoke(t93885, NM(2505), SITE(61413), t93886, uint32_t(2)); }); })}; invoke(t93883, NM(194), SITE(61414), t93884, uint32_t(1)); }); }), ({ const Value t93887[] = {t_47181}; call(oilP2_47038, undefined, t93887, uint32_t(1)); }), (truthy(({ const Value t93889 = get(t_47181, NM(2390), SITE(61415)); !truthy(t93889) ? t93889 : Value(less(({ const Value t93888 = get(t_47181, NM(2539), SITE(61416)); truthy(t93888) ? t93888 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5301) : TX(5302))}), listed({TX(5237), Value(toStr(Value(Jround(num(({ const Value t93890 = U2_47046; ({ const Value t93891[] = {TX(5044), get(t_47181, NM(2538), SITE(61417))}; invoke(t93890, NM(328), SITE(61418), t93891, uint32_t(2)); }); })))))), ({ const Value t93892[] = {t_47181}; call(water5_47040, undefined, t93892, uint32_t(1)); }), (less(({ const Value t93893 = get(t_47181, NM(2538), SITE(61419)); truthy(t93893) ? t93893 : Value(0.0); }), Value(112.0), 1) ? TX(5301) : TX(5302))}), listed({TX(133), Value(toStr(Value(Jround((100.0 * num(({ const Value t93894 = get(t_47181, NM(588), SITE(61420)); truthy(t93894) ? t93894 : Value(0.0); }))))))), ({ const Value t93895 = get(t_47181, NM(588), SITE(61421)); truthy(t93895) ? t93895 : Value(0.0); }), TX(5304)})});
if (truthy(get(v_47180, NM(131), SITE(61422)))) {
(void)({ const Value t93896 = rows4_47183; ({ const Value t93897[] = {Value(function(w6693, "", 2, {p_47177, clamp54_47037}, 2))}; invoke(t93896, NM(21), SITE(61423), t93897, uint32_t(1)); }); });
}
(void)({ const Value t93898 = p_47177; ({ const Value t93899[] = {get(v_47180, NM(38), SITE(61424)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t93900 = v_47180; ({ const Value t93901[] = {TX(5305), TX(5306)}; invoke(t93900, NM(268), SITE(61425), t93901, uint32_t(2)); }); }), TX(5307), made(SHAPE(1165), {Value(18.0)})}; invoke(t93898, NM(2587), SITE(61426), t93899, uint32_t(7)); }); });
(void)({ const Value t93902 = p_47177; ({ const Value t93903[] = {get(v_47180, NM(940), SITE(61427)), Value((-43.0)), Value(58.0), Value(15.0), TX(5305), TX(5307), made(SHAPE(1166), {Value(3.0), Value(34.0)})}; invoke(t93902, NM(2587), SITE(61428), t93903, uint32_t(7)); }); });
(void)({ const Value t93904 = p_47177; ({ const Value t93905[] = {get(v_47180, NM(2588), SITE(61429)), Value((-43.0)), Value(71.4), Value(6.6), TX(5308), made(SHAPE(1167), {Value(1.0), Value(34.0)})}; invoke(t93904, NM(39), SITE(61430), t93905, uint32_t(6)); }); });
(void)({ const Value t93906 = p_47177; ({ const Value t93907[] = {Value((-56.0)), Value(0.0), ({ const Value t93908 = p_47177; ({ const Value t93909[] = {S37_47178, get(v_47180, NM(0), SITE(61431))}; invoke(t93908, NM(1421), SITE(61432), t93909, uint32_t(2)); }); }), TX(5309), Value(84.0), Value(4.6), TX(5310), Value(0.0)}; invoke(t93906, NM(593), SITE(61433), t93907, uint32_t(8)); }); });
(void)({ const Value t93910 = p_47177; ({ const Value t93911[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5311)}; invoke(t93910, NM(261), SITE(61434), t93911, uint32_t(4)); }); });
(void)({ const Value t93912 = p_47177; ({ const Value t93913[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5312)}; invoke(t93912, NM(48), SITE(61435), t93913, uint32_t(5)); }); });
return undefined;
}
// disc 4456
Value w6890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48572 = c[0]; Value py2_48573 = c[1]; Value r_48574 = c[2]; Value c2_48575 = c[3]; 
if (truthy(({ const Value t97238 = self; ({ const Value t97239[] = {px3_48572, py2_48573}; invoke(t97238, NM(968), SITE(63380), t97239, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48576 = get(self, NM(7), SITE(63381));
(void)({ const Value t97240 = c2_48575; set(x_48576, NM(27), t97240, SITE(63382)); t97240; });
(void)({ const Value t97241 = x_48576; invoke(t97241, NM(179), SITE(63383), nullptr, uint32_t(0)); });
(void)({ const Value t97242 = x_48576; ({ const Value t97243[] = {px3_48572, py2_48573, r_48574, Value(0.0), Value(G.TAU2_126)}; invoke(t97242, NM(195), SITE(63384), t97243, uint32_t(5)); }); });
(void)({ const Value t97244 = x_48576; invoke(t97244, NM(181), SITE(63385), nullptr, uint32_t(0)); });
return undefined;
}
// function 6339
Value w7081(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_49527 = c.fn->held_()[0]; const Value p_49522 = c.fn->held_()[1];  Value i_49535 = c[0]; Value f3_49536 = c[1]; 
if (less(f3_49536, b_49527, 2)) {
(void)({ const Value t100029 = self; ({ const Value t100030[] = {p_49522, Value(1.0), f3_49536, TX(6312), Value(14.0)}; invoke(t100029, NM(1636), SITE(65186), t100030, uint32_t(5)); }); });
}
return undefined;
}
// pos 6432
Value w7095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49576 = c[0]; Value r_49577 = c[1]; 
Value f3_49578 = ({ const Value t100142[] = {Value((num(r_49577) / num(get(S37_49576, NM(250), SITE(65263)))))}; call(G.clamp2_127, undefined, t100142, uint32_t(1)); });
return listed({({ const Value t100143 = self; ({ const Value t100144[] = {f3_49578}; invoke(t100143, NM(113), SITE(65264), t100144, uint32_t(1)); }); }), Value((num(({ const Value t100145 = self; ({ const Value t100146[] = {f3_49578}; invoke(t100145, NM(561), SITE(65265), t100146, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// on 7446
Value w7205(const Call& c) { Globals& G = *now_; (void)c;     Value p_50133 = c[0]; Value v_50134 = c[1]; 
(void)({ const Value t101479[] = {p_50133, v_50134, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6446), TX(6447), Value(2.9)}; call(G.TEMPS_207, undefined, t101479, uint32_t(8)); });
return undefined;
}
// on 7722
Value w7227(const Call& c) { Globals& G = *now_; (void)c;     Value p_50241 = c[0]; Value v_50242 = c[1]; 
Value I2_50243 = TX(6479);
(void)({ const Value t101671 = p_50241; ({ const Value t101672[] = {TX(238), Value((-7.2)), Value(0.0), Value(1.9), I2_50243}; invoke(t101671, NM(1537), SITE(66681), t101672, uint32_t(5)); }); });
(void)({ const Value t101673[] = {p_50241, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_50242, NM(467), SITE(66682)), I2_50243, TX(6480)}; call(G.bar_205, undefined, t101673, uint32_t(8)); });
(void)({ const Value t101674 = p_50241; ({ const Value t101675[] = {TX(5717), Value(1.2), Value(0.0), Value(1.9), I2_50243}; invoke(t101674, NM(1537), SITE(66683), t101675, uint32_t(5)); }); });
(void)({ const Value t101676[] = {p_50241, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_50242, NM(1506), SITE(66684))) - 40.0) / 90.0)), (less(get(v_50242, NM(1506), SITE(66685)), Value(116.0), 1) ? TX(6481) : I2_50243), TX(6480)}; call(G.bar_205, undefined, t101676, uint32_t(8)); });
return undefined;
}
// open11 9430
Value w7432(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_51157 = c.fn->held_()[0];  Value X_51194 = c[0]; 
return ({ const Value t104056 = self; ({ const Value t104057[] = {K_51157, X_51194}; invoke(t104056, NM(398), SITE(68830), t104057, uint32_t(2)); }); });
}
// wordAt 9670
Value w7466(const Call& c) { Globals& G = *now_; (void)c;     Value w_51361 = c[0]; Value X_51362 = c[1]; Value what_51363 = c[2]; 
Value s2_51364 = ({ Value t104235 = G.SAY2_341; element(t104235, ({ const Value t104234[] = {w_51361, X_51362}; call(G.peopleAt_337, undefined, t104234, uint32_t(2)); })); });
return (truthy(s2_51364) ? element(s2_51364, what_51363) : ({ 0.0; undefined; }));
}
// begins 9887
Value w7482(const Call& c) { (void)c;     Value t_51417 = c[0]; Value l_51418 = c[1]; Value e_51419 = c[2]; 
Value a2_51420 = add(get(t_51417, NM(78), SITE(69013)), e_51419);
for (Walk t104304(l_51418); t104304.next();) { Value q2_51421 = t104304.now();
if ((((!equal(q2_51421, t_51417) && equal(get(q2_51421, NM(57), SITE(69014)), TX(61))) && !truthy(get(q2_51421, NM(124), SITE(69015)))) && ({ Value t104305 = get(q2_51421, NM(78), SITE(69016)); less(t104305, get(t_51417, NM(78), SITE(69017)), 0); }))) {
(void)(a2_51420 = Value(({ Value t104306 = a2_51420; Jmax(num(t104306), (num(get(q2_51421, NM(76), SITE(69018))) - num(e_51419))); })));
}
}
return a2_51420;
}
// restore 11744
Value w7566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
if (truthy(lengthOf(G.stack_483, SITE(69277)))) {
{
(void)(G.ky_482 = ({ const Value t104707 = G.stack_483; invoke(t104707, NM(222), SITE(69278), nullptr, uint32_t(0)); }));
(void)(G.kx_481 = ({ const Value t104708 = G.stack_483; invoke(t104708, NM(222), SITE(69279), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t104709 = get(G.P2_471, NM(40), SITE(69280)); ({ const Value t104710[] = {self}; invoke(t104709, NM(236), SITE(69281), t104710, uint32_t(1)); }); });
return undefined;
}
// function 13227
Value w7686(const Call& c) { (void)c;   const Value K_52397 = c.fn->held_()[0]; const Value mat5_52403 = c.fn->held_()[1]; const Value css12_52399 = c.fn->held_()[2]; const Value mixc17_52400 = c.fn->held_()[3]; const Value z_52398 = c.fn->held_()[4]; const Value L3_52401 = c.fn->held_()[5]; const double dark5_52402 = num(c.fn->held_()[6]);  Value q2_52406 = c[0]; 
return (less(get(K_52397, NM(357), SITE(70412)), Value(0.3), 1) ? f7685(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_52399, mixc17_52400, K_52397, z_52398, L3_52401, dark5_52402) : ({ const Value t106387[] = {({ const Value t106388[] = {({ const Value t106389 = K_52397; ({ const Value t106390[] = {z_52398, ({ const Value t106391 = L3_52401; ({ const Value t106392[] = {q2_52406}; invoke(t106391, NM(404), SITE(70409), t106392, uint32_t(1)); }); })}; invoke(t106389, NM(312), SITE(70410), t106390, uint32_t(2)); }); }), get(L3_52401, NM(79), SITE(70411)), Value(dark5_52402)}; call(mixc17_52400, undefined, t106388, uint32_t(3)); })}; call(css12_52399, undefined, t106387, uint32_t(1)); }));
}
// function 13530
Value w7718(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52541 = c.fn->held_()[0]; const Value i_52542 = c.fn->held_()[1];  Value z_52543 = c[0]; 
(void)({ const Value t106709[] = {K_52541, add(get(i_52542, NM(78), SITE(70632)), Value(40.0)), z_52543, TX(1050), TX(6583)}; call(G.cab_594, undefined, t106709, uint32_t(5)); });
for (Walk t106710(listed({Value(0.0), Value(1.0)})); t106710.next();) { Value e_52544 = t106710.now();
{
Value P15_52545 = f139(K_52541, made(SHAPE(38), {({ const Value t106711 = K_52541; ({ const Value t106712[] = {Value(({ double t106713 = (num(get(i_52542, NM(78), SITE(70633))) - 40.0); (t106713 + (num(e_52544) * 26.0)); })), z_52543}; invoke(t106711, NM(322), SITE(70634), t106712, uint32_t(2)); }); }), add(({ const Value t106714 = K_52541; ({ const Value t106715[] = {({ const Value t106716 = get(K_52541, NM(79), SITE(70635)); ({ const Value t106717[] = {Value(({ double t106718 = (num(get(i_52542, NM(78), SITE(70636))) - 40.0); (t106718 + (num(e_52544) * 26.0)); })), z_52543}; invoke(t106716, NM(54), SITE(70637), t106717, uint32_t(2)); }); }), z_52543}; invoke(t106714, NM(323), SITE(70638), t106715, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t106719 = get(K_52541, NM(201), SITE(70639)); (num(t106719) / num(add(z_52543, get(K_52541, NM(313), SITE(70640))))); })), ({ const Value t106720[] = {K_52541, z_52543}; call(G.matAt_578, undefined, t106720, uint32_t(2)); }), ({ const Value t106721 = K_52541; ({ const Value t106722[] = {get(K_52541, NM(49), SITE(70641)), Value(0.5)}; invoke(t106721, NM(262), SITE(70642), t106722, uint32_t(2)); }); }), Value(function(w7719, "r", 1, {i_52542, e_52544}, 2))}), undefined);
(void)({ const Value t106723 = P15_52545; ({ const Value t106724[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t106723, NM(112), SITE(70643), t106724, uint32_t(5)); }); });
(void)({ const Value t106725 = P15_52545; ({ const Value t106726[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t106727 = K_52541; ({ const Value t106728[] = {({ const Value t106729 = K_52541; ({ const Value t106730[] = {({ const Value t106731 = get(K_52541, NM(191), SITE(70644)); ({ const Value t106732[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t106731, NM(296), SITE(70645), t106732, uint32_t(1)); }); }), G.WARM4_459, Value((0.8 * num(({ const Value t106733 = get(K_52541, NM(191), SITE(70646)); ({ const Value t106734[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106733, NM(131), SITE(70647), t106734, uint32_t(4)); }); }))))}; invoke(t106729, NM(263), SITE(70648), t106730, uint32_t(3)); }); })}; invoke(t106727, NM(262), SITE(70649), t106728, uint32_t(1)); }); })}; invoke(t106725, NM(112), SITE(70650), t106726, uint32_t(5)); }); });
(void)({ const Value t106735 = P15_52545; ({ const Value t106736[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t106735, NM(274), SITE(70651), t106736, uint32_t(2)); }); });
(void)({ const Value t106737 = P15_52545; ({ const Value t106738[] = {(truthy(e_52544) ? TX(6584) : TX(6585)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t106737, NM(39), SITE(70652), t106738, uint32_t(4)); }); });
}
}
return undefined;
}
// poly2 13566
Value f7725(Value l_52589, Value q2_52590, Value line8_52591, Value c2_52564, Value K_52560) { if (missing(line8_52591)) line8_52591 = Value(true); 
(void)({ const Value t106885 = c2_52564; invoke(t106885, NM(179), SITE(70740), nullptr, uint32_t(0)); });
(void)({ const Value t106886 = l_52589; ({ const Value t106887[] = {Value(function(w7726, "", 2, {c2_52564}, 2))}; invoke(t106886, NM(21), SITE(70741), t106887, uint32_t(1)); }); });
(void)({ const Value t106888 = c2_52564; invoke(t106888, NM(184), SITE(70742), nullptr, uint32_t(0)); });
(void)({ const Value t106889 = q2_52590; set(c2_52564, NM(27), t106889, SITE(70743)); t106889; });
(void)({ const Value t106890 = c2_52564; invoke(t106890, NM(181), SITE(70744), nullptr, uint32_t(0)); });
if (truthy(line8_52591)) {
{
(void)({ const Value t106893 = ({ const Value t106891 = K_52560; ({ const Value t106892[] = {get(K_52560, NM(49), SITE(70745)), Value(0.5)}; invoke(t106891, NM(262), SITE(70746), t106892, uint32_t(2)); }); }); set(c2_52564, NM(178), t106893, SITE(70747)); t106893; });
(void)({ const double t106894 = 0.8; set(c2_52564, NM(182), Value(t106894), SITE(70748)); t106894; });
(void)({ const Value t106895 = c2_52564; invoke(t106895, NM(183), SITE(70749), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13904
Value w7740(const Call& c) { (void)c;   const Value y_52748 = c.fn->held_()[0];   
return y_52748;
}
// function 14081
Value w7795(const Call& c) { (void)c;   const Value c2_52836 = c.fn->held_()[0]; const Value Q5_52862 = c.fn->held_()[1];  const Value t107560 = listOf(c[0]); Value x_52864 = element(t107560, 0.0); Value y2_52865 = element(t107560, 1.0); Value n3_52866 = c[1]; 
return ({ const Value t107561 = c2_52836; const Value t107562 = element(t107561, (truthy(n3_52866) ? TX(116) : TX(117))); ({ const Value t107563[] = {({ const Value t107564 = Q5_52862; ({ const Value t107565[] = {x_52864}; invoke(t107564, NM(113), SITE(71193), t107565, uint32_t(1)); }); }), ({ const Value t107566 = Q5_52862; ({ const Value t107567[] = {y2_52865}; invoke(t107566, NM(270), SITE(71194), t107567, uint32_t(1)); }); })}; call(t107562, t107561, t107563, uint32_t(2)); }); });
}
// skislope 15028
Value w7894(const Call& c) { Globals& G = *now_; (void)c;     Value K_53394 = c[0]; Value i_53395 = c[1]; Value T5_53396 = c[2]; 
const Value t108970 = K_53394; needObject(t108970); Value c2_53397 = get(t108970, NM(159), SITE(72091)); Value css12_53398 = get(t108970, NM(262), SITE(72092)); Value L3_53399 = get(t108970, NM(191), SITE(72093)); Value z_53400 = get(i_53395, NM(138), SITE(72094)); double up6_53401 = (less(({ const Value t108971 = T5_53396; ({ const Value t108972[] = {Value(1.0)}; invoke(t108971, NM(157), SITE(72095), t108972, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_53402 = (num(z_53400) * 2.1); double w_53403 = 26.0; Value pts3_53405 = ({ const Value t108976 = ({ Arr* t108973 = array(1); spread(t108973, ({ const Value t108975 = ({ const Value t108974[] = {Value(13.0)}; call(global(NM(174), SITE(72096)), undefined, t108974, uint32_t(1)); }); invoke(t108975, NM(468), SITE(72097), nullptr, uint32_t(0)); })); Value{t108973}; }); ({ const Value t108977[] = {Value(function(w7896, "", 1, {z_53400, Value(z2_53402), i_53395, Value(up6_53401), K_53394, Value(w_53403)}, 2))}; invoke(t108976, NM(16), SITE(72098), t108977, uint32_t(1)); }); });
if ((({ Value t108982 = ({ const Value t108978 = global(NM(14), SITE(72099)); ({ Arr* t108979 = array(1); spread(t108979, ({ const Value t108980 = pts3_53405; ({ const Value t108981[] = {Value(function(w7897, "", 1, {}, 2))}; invoke(t108980, NM(16), SITE(72100), t108981, uint32_t(1)); }); })); const Value t108979r = invoke(t108978, NM(251), SITE(72101), t108979->a, uint32_t(t108979->n)); keep(t108979); t108979r; }); }); less(t108982, add(get(K_53394, NM(326), SITE(72102)), Value(40.0)), 1); }) || ({ Value t108987 = ({ const Value t108983 = global(NM(14), SITE(72103)); ({ Arr* t108984 = array(1); spread(t108984, ({ const Value t108985 = pts3_53405; ({ const Value t108986[] = {Value(function(w7898, "", 1, {}, 2))}; invoke(t108985, NM(16), SITE(72104), t108986, uint32_t(1)); }); })); const Value t108984r = invoke(t108983, NM(250), SITE(72105), t108984->a, uint32_t(t108984->n)); keep(t108984); t108984r; }); }); less(t108987, Value((num(get(get(K_53394, NM(112), SITE(72106)), NM(7), SITE(72107))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_53412 = 1.0;
for (; (e_53412 < 13.0); (e_53412 = (e_53412 + 1.0))) {
(void)({ Value t108992 = element(pts3_53405, e_53412); ({ const double t108991 = ({ Value t108990 = element(element(pts3_53405, e_53412), 1.0); Jmin(num(t108990), ({ Value t108989 = element(element(pts3_53405, (e_53412 - 1.0)), 1.0); (num(t108989) - (1.2 * num(get(T5_53396, NM(264), SITE(72108))))); })); }); put(t108992, Value(1.0), Value(t108991)); t108991; }); });
} }
(void)({ const Value t108993 = c2_53397; invoke(t108993, NM(179), SITE(72109), nullptr, uint32_t(0)); });
(void)({ const Value t108994 = pts3_53405; ({ const Value t108995[] = {Value(function(w7899, "", 2, {c2_53397}, 2))}; invoke(t108994, NM(21), SITE(72110), t108995, uint32_t(1)); }); });
(void)({ const Value t108998 = ({ const Value t108997 = ({ const Value t108996 = pts3_53405; invoke(t108996, NM(231), SITE(72111), nullptr, uint32_t(0)); }); invoke(t108997, NM(221), SITE(72112), nullptr, uint32_t(0)); }); ({ const Value t108999[] = {Value(function(w7900, "", 1, {c2_53397}, 2))}; invoke(t108998, NM(21), SITE(72113), t108999, uint32_t(1)); }); });
(void)({ const Value t109000 = c2_53397; invoke(t109000, NM(184), SITE(72114), nullptr, uint32_t(0)); });
(void)({ const Value t109006 = (less(get(K_53394, NM(357), SITE(72119)), Value(0.3), 1) ? ({ const Value t109001[] = {({ const Value t109002 = K_53394; ({ const Value t109003[] = {get(L3_53399, NM(79), SITE(72115)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_53399, NM(292), SITE(72116))))))}; invoke(t109002, NM(263), SITE(72117), t109003, uint32_t(3)); }); }), Value(0.95)}; call(css12_53398, undefined, t109001, uint32_t(2)); }) : ({ const Value t109004 = T5_53396; ({ const Value t109005[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t109004, NM(269), SITE(72118), t109005, uint32_t(2)); }); })); set(c2_53397, NM(27), t109006, SITE(72120)); t109006; });
(void)({ const Value t109007 = c2_53397; invoke(t109007, NM(181), SITE(72121), nullptr, uint32_t(0)); });
if ((less(get(K_53394, NM(357), SITE(72122)), Value(0.3), 0) && ({ Value t109008 = get(K_53394, NM(272), SITE(72123)); less(t109008, add(get(get(K_53394, NM(150), SITE(72124)), NM(42), SITE(72125)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_53394, NM(357), SITE(72126)), Value(0.3), 1)) {
{
{ double j_53416 = 0.0;
for (; (j_53416 < 9.0); (j_53416 = (j_53416 + 1.0))) {
if (({ Value t109012 = get(L3_53399, NM(377), SITE(72127)); less(t109012, Value((1.0 - (5.0 * num(({ const Value t109010 = T5_53396; ({ const Value t109011[] = {Value(6.0), Value(j_53416)}; invoke(t109010, NM(157), SITE(72128), t109011, uint32_t(2)); }); }))))), 1); })) {
{
double u_53417 = (1.0 - Jmod(num(({ double t109018 = ({ Value t109015 = get(K_53394, NM(153), SITE(72129)); (num(t109015) / (26.0 + (14.0 * num(({ const Value t109013 = T5_53396; ({ const Value t109014[] = {Value(3.0), Value(j_53416)}; invoke(t109013, NM(157), SITE(72130), t109014, uint32_t(2)); }); }))))); }); add(Value(t109018), ({ const Value t109016 = T5_53396; ({ const Value t109017[] = {Value(4.0), Value(j_53416)}; invoke(t109016, NM(157), SITE(72131), t109017, uint32_t(2)); }); })); })), 1.0)); double e_53418 = Jmin(11.0, double(i32((u_53417 * 12.0)) | i32(0.0))); double g_53419 = ((u_53417 * 12.0) - e_53418); Value a2_53420 = element(pts3_53405, e_53418); Value b_53421 = element(pts3_53405, (e_53418 + 1.0)); double wob_53422 = (std::sin(({ double t109019 = (num(get(K_53394, NM(153), SITE(72132))) * 2.2); (t109019 + (j_53416 * 2.0)); })) * 0.34); Value x_53423 = ({ Value t109022 = ({ const Value t109020[] = {element(a2_53420, 0.0), element(b_53421, 0.0), Value(g_53419)}; call(G.mix3_256, undefined, t109020, uint32_t(3)); }); add(t109022, Value((wob_53422 * num(({ const Value t109021[] = {element(a2_53420, 2.0), element(b_53421, 2.0), Value(g_53419)}; call(G.mix3_256, undefined, t109021, uint32_t(3)); }))))); }); Value y_53424 = ({ const Value t109023[] = {element(a2_53420, 1.0), element(b_53421, 1.0), Value(g_53419)}; call(G.mix3_256, undefined, t109023, uint32_t(3)); }); double s2_53425 = Jmax(1.4, ((1.7 * num(get(T5_53396, NM(264), SITE(72133)))) * (1.0 - (0.45 * u_53417))));
(void)({ const Value t109029 = ({ const Value t109024[] = {({ const Value t109025 = L3_53399; ({ const Value t109026[] = {({ const Value t109027[] = {({ Value t109028 = get(get(get(get(K_53394, NM(149), SITE(72134)), NM(79), SITE(72135)), NM(160), SITE(72136)), NM(90), SITE(72137)); element(t109028, Jmod(j_53416, 9.0)); })}; call(G.hex_682, undefined, t109027, uint32_t(1)); })}; invoke(t109025, NM(296), SITE(72138), t109026, uint32_t(1)); }); })}; call(css12_53398, undefined, t109024, uint32_t(1)); }); set(c2_53397, NM(27), t109029, SITE(72139)); t109029; });
(void)({ const Value t109030 = c2_53397; ({ const Value t109031[] = {Value((num(x_53423) - (s2_53425 * 0.25))), Value((num(y_53424) - s2_53425)), Value((s2_53425 * 0.5)), Value((s2_53425 * 0.8))}; invoke(t109030, NM(46), SITE(72140), t109031, uint32_t(4)); }); });
(void)({ const Value t109033 = ({ const Value t109032[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_53398, undefined, t109032, uint32_t(1)); }); set(c2_53397, NM(178), t109033, SITE(72141)); t109033; });
(void)({ const double t109034 = 0.7; set(c2_53397, NM(182), Value(t109034), SITE(72142)); t109034; });
(void)({ const Value t109035 = c2_53397; invoke(t109035, NM(179), SITE(72143), nullptr, uint32_t(0)); });
(void)({ const Value t109036 = c2_53397; ({ const Value t109037[] = {Value((num(x_53423) - (s2_53425 * 0.6))), add(y_53424, Value(((wob_53422 * s2_53425) * 0.5)))}; invoke(t109036, NM(186), SITE(72144), t109037, uint32_t(2)); }); });
(void)({ const Value t109038 = c2_53397; ({ const Value t109039[] = {add(x_53423, Value((s2_53425 * 0.6))), Value((num(y_53424) - ((wob_53422 * s2_53425) * 0.5)))}; invoke(t109038, NM(185), SITE(72145), t109039, uint32_t(2)); }); });
(void)({ const Value t109040 = c2_53397; invoke(t109040, NM(183), SITE(72146), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// wedding 15811
Value w7941(const Call& c) { Globals& G = *now_; (void)c;     Value K_53740 = c[0]; Value q2_53741 = c[1]; Value T5_53742 = c[2]; 
const Value t110079 = K_53740; needObject(t110079); Value c2_53743 = get(t110079, NM(159), SITE(72915));
double n3_53744 = 7.0;
(void)({ const Value t110080 = K_53740; ({ const Value t110081[] = {get(q2_53741, NM(78), SITE(72916)), get(q2_53741, NM(138), SITE(72917)), made(SHAPE(1316), {TX(6670), TX(6670), TX(88), Value(1.0)})}; invoke(t110080, NM(156), SITE(72918), t110081, uint32_t(3)); }); });
const Value t110084 = listOf(({ const Value t110082 = T5_53742; ({ const Value t110083[] = {add(get(q2_53741, NM(78), SITE(72919)), Value(0.8))}; invoke(t110082, NM(54), SITE(72920), t110083, uint32_t(1)); }); })); Value x_53745 = element(t110084, 0.0); Value y_53746 = element(t110084, 1.0); Value m3_53747 = get(T5_53742, NM(264), SITE(72921));
(void)({ const Value t110087 = ({ const Value t110085 = T5_53742; ({ const Value t110086[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t110085, NM(181), SITE(72922), t110086, uint32_t(1)); }); }); set(c2_53743, NM(27), t110087, SITE(72923)); t110087; });
(void)({ const Value t110088 = get(T5_53742, NM(268), SITE(72924)); set(c2_53743, NM(178), t110088, SITE(72925)); t110088; });
(void)({ const double t110089 = 0.8; set(c2_53743, NM(182), Value(t110089), SITE(72926)); t110089; });
(void)({ const Value t110090 = c2_53743; invoke(t110090, NM(179), SITE(72927), nullptr, uint32_t(0)); });
(void)({ const Value t110091 = c2_53743; ({ const Value t110092[] = {Value((num(x_53745) - (0.14 * num(m3_53747)))), Value((num(y_53746) - (1.4 * num(m3_53747))))}; invoke(t110091, NM(186), SITE(72928), t110092, uint32_t(2)); }); });
(void)({ const Value t110093 = c2_53743; ({ const Value t110094[] = {add(x_53745, Value((0.14 * num(m3_53747)))), Value((num(y_53746) - (1.4 * num(m3_53747))))}; invoke(t110093, NM(185), SITE(72929), t110094, uint32_t(2)); }); });
(void)({ const Value t110095 = c2_53743; ({ const Value t110096[] = {add(x_53745, Value((0.55 * num(m3_53747)))), y_53746}; invoke(t110095, NM(185), SITE(72930), t110096, uint32_t(2)); }); });
(void)({ const Value t110097 = c2_53743; ({ const Value t110098[] = {Value((num(x_53745) - (0.55 * num(m3_53747)))), y_53746}; invoke(t110097, NM(185), SITE(72931), t110098, uint32_t(2)); }); });
(void)({ const Value t110099 = c2_53743; invoke(t110099, NM(184), SITE(72932), nullptr, uint32_t(0)); });
(void)({ const Value t110100 = c2_53743; invoke(t110100, NM(181), SITE(72933), nullptr, uint32_t(0)); });
(void)({ const Value t110101 = c2_53743; invoke(t110101, NM(183), SITE(72934), nullptr, uint32_t(0)); });
(void)({ const Value t110104 = ({ const Value t110102 = T5_53742; ({ const Value t110103[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t110102, NM(181), SITE(72935), t110103, uint32_t(1)); }); }); set(c2_53743, NM(27), t110104, SITE(72936)); t110104; });
(void)({ const Value t110105 = c2_53743; invoke(t110105, NM(179), SITE(72937), nullptr, uint32_t(0)); });
(void)({ const Value t110106 = c2_53743; ({ const Value t110107[] = {x_53745, Value((num(y_53746) - (1.58 * num(m3_53747)))), Value((0.13 * num(m3_53747))), Value(0.0), Value(G.TAU11_674)}; invoke(t110106, NM(195), SITE(72938), t110107, uint32_t(5)); }); });
(void)({ const Value t110108 = c2_53743; invoke(t110108, NM(181), SITE(72939), nullptr, uint32_t(0)); });
{ double j_53748 = 0.0;
for (; (j_53748 < n3_53744); (j_53748 = (j_53748 + 1.0))) {
(void)({ const Value t110110 = K_53740; ({ const Value t110111[] = {({ Value t110112 = get(q2_53741, NM(78), SITE(72940)); add(t110112, Value(((j_53748 < 3.0) ? ((-2.0) - (j_53748 * 0.9)) : (1.0 + (j_53748 * 0.8))))); }), get(q2_53741, NM(138), SITE(72941)), ({ Obj* t110113 = object(5); copyInto(t110113, ({ const Value t110114 = K_53740; ({ const Value t110115[] = {({ Value t110116 = get(q2_53741, NM(140), SITE(72942)); add(t110116, Value(j_53748)); })}; invoke(t110114, NM(378), SITE(72943), t110115, uint32_t(1)); }); })); t110113->put(NM(143), ((Jmod(j_53748, 3.0) == 1.0) ? TX(1063) : TX(70))); t110113->put(NM(58), ((Jmod(j_53748, 3.0) == 2.0) ? TX(718) : ({ 0.0; undefined; }))); t110113->put(NM(144), Value(((j_53748 < 3.0) ? 1.0 : (-1.0)))); t110113->put(NM(163), Value(((j_53748 == 5.0) ? 0.65 : 1.0))); Value{t110113}; })}; invoke(t110110, NM(156), SITE(72944), t110111, uint32_t(3)); }); });
} }
(void)({ const Value t110117 = K_53740; ({ const Value t110118[] = {made(SHAPE(1317), {TX(239), Value((num(get(q2_53741, NM(78), SITE(72945))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6671), Value(0.0), Value(1.0)}), get(q2_53741, NM(138), SITE(72946)), get(T5_53742, NM(1470), SITE(72947))}; invoke(t110117, NM(1510), SITE(72948), t110118, uint32_t(3)); }); });
return undefined;
}
// boathouses 17300
Value w8023(const Call& c) { Globals& G = *now_; (void)c;     Value K_54457 = c[0]; Value i_54458 = c[1]; Value T5_54459 = c[2]; 
Value R4_54460 = ({ const Value t112343[] = {K_54457}; call(G.river2_706, undefined, t112343, uint32_t(1)); });
if (!truthy(R4_54460)) {
return undefined;
}
double n3_54461 = (5.0 + double(i32((num(({ const Value t112344 = T5_54459; ({ const Value t112345[] = {Value(1.0)}; invoke(t112344, NM(157), SITE(74417), t112345, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_54462 = ({ const Value t112346 = K_54457; ({ const Value t112347[] = {get(R4_54460, NM(448), SITE(74418)), get(i_54458, NM(138), SITE(74419))}; invoke(t112346, NM(323), SITE(74420), t112347, uint32_t(2)); }); });
{ double e_54464 = 0.0;
for (; (e_54464 < n3_54461); (e_54464 = (e_54464 + 1.0))) {
{
Value P16_54465 = ({ Value t112350 = ({ Obj* t112349 = object(2); copyInto(t112349, T5_54459); t112349->put(NM(8), y_54462); Value{t112349}; }); f139(K_54457, t112350, made(SHAPE(971), {Value(((e_54464 - (n3_54461 / 2.0)) * 7.6))})); }); Value s2_54466 = ({ Value t112351 = get(i_54458, NM(136), SITE(74421)); add(t112351, Value(e_54464)); }); Value q2_54467 = ({ Value t112353 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t112353, double(i32((num(({ const Value t112352[] = {s2_54466, Value(1.0)}; call(G.hash_259, undefined, t112352, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_54468 = less(({ const Value t112354[] = {s2_54466, Value(2.0)}; call(G.hash_259, undefined, t112354, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t112355 = P16_54465; ({ const Value t112356[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_54465, NM(268), SITE(74422)), Value(1.0)}; invoke(t112355, NM(275), SITE(74423), t112356, uint32_t(3)); }); });
(void)({ const Value t112357 = P16_54465; ({ const Value t112358[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_54467, (reed3_54468 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t112357, NM(282), SITE(74424), t112358, uint32_t(8)); }); });
(void)({ const Value t112359 = P16_54465; ({ const Value t112360[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t112359, NM(112), SITE(74425), t112360, uint32_t(5)); }); });
(void)({ const Value t112361 = P16_54465; ({ const Value t112362[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t112361, NM(112), SITE(74426), t112362, uint32_t(6)); }); });
if (less(({ const Value t112363[] = {s2_54466, Value(3.0)}; call(G.hash_259, undefined, t112363, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t112364 = P16_54465; ({ const Value t112365[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_459, Value(0.7), ({ const Value t112366[] = {s2_54466, Value(4.0)}; call(G.hash_259, undefined, t112366, uint32_t(2)); })}; invoke(t112364, NM(286), SITE(74427), t112365, uint32_t(6)); }); });
}
}
} }
Value P15_54463 = f139(K_54457, ({ Obj* t112367 = object(2); copyInto(t112367, T5_54459); t112367->put(NM(8), y_54462); Value{t112367}; }), undefined);
(void)({ const Value t112368 = P15_54463; ({ const Value t112369[] = {Value((((-n3_54461) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t112368, NM(112), SITE(74428), t112369, uint32_t(5)); }); });
(void)({ const Value t112370 = P15_54463; ({ const Value t112371[] = {({ const Value t112372 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t112373[] = {Value(function(w8024, "", 1, {Value(n3_54461)}, 2))}; invoke(t112372, NM(16), SITE(74429), t112373, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t112370, NM(275), SITE(74430), t112371, uint32_t(3)); }); });
(void)({ const Value t112374[] = {K_54457, P15_54463, Value(((-n3_54461) * 3.8)), Value((n3_54461 * 3.8)), Value(2.0)}; call(G.mirror_470, undefined, t112374, uint32_t(5)); });
return undefined;
}
// gate 18567
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value K_55121 = c[0]; Value X_55122 = c[1]; Value z_55123 = c[2]; Value m3_55124 = c[3]; Value h4_55125 = c[4]; 
Value P15_55126 = f139(K_55121, made(SHAPE(38), {({ const Value t114025 = K_55121; ({ const Value t114026[] = {X_55122, z_55123}; invoke(t114025, NM(322), SITE(75424), t114026, uint32_t(2)); }); }), add(({ const Value t114027 = K_55121; ({ const Value t114028[] = {({ const Value t114029 = get(K_55121, NM(149), SITE(75425)); ({ const Value t114030[] = {add(X_55122, Value(20.0))}; invoke(t114029, NM(42), SITE(75426), t114030, uint32_t(1)); }); }), z_55123}; invoke(t114027, NM(323), SITE(75427), t114028, uint32_t(2)); }); }), Value(2.0)), m3_55124, ({ const Value t114031[] = {K_55121}; call(G.near_529, undefined, t114031, uint32_t(1)); }), get(K_55121, NM(268), SITE(75428)), Value(function(w8129, "r", 1, {h4_55125}, 2))}), undefined); Value s2_55127 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t114032 = P15_55126; ({ const Value t114033[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_55127}; invoke(t114032, NM(112), SITE(75429), t114033, uint32_t(5)); }); });
(void)({ const Value t114034 = P15_55126; ({ const Value t114035[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t114036 = P15_55126; ({ const Value t114037[] = {G.TILE_463}; invoke(t114036, NM(278), SITE(75430), t114037, uint32_t(1)); }); })}; invoke(t114034, NM(274), SITE(75431), t114035, uint32_t(2)); }); });
(void)({ const Value t114038 = P15_55126; ({ const Value t114039[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1333), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t114038, NM(283), SITE(75432), t114039, uint32_t(10)); }); });
for (Walk t114040(listed({Value((-7.0)), Value(45.6)})); t114040.next();) { Value a2_55129 = t114040.now();
{
(void)({ const Value t114041 = P15_55126; ({ const Value t114042[] = {a2_55129, Value((-0.3)), Value(5.0), Value(9.4), s2_55127}; invoke(t114041, NM(284), SITE(75433), t114042, uint32_t(5)); }); });
(void)({ const Value t114043 = P15_55126; ({ const Value t114044[] = {listed({listed({Value((num(a2_55129) - 0.5)), Value(9.0)}), listed({add(a2_55129, Value(2.5)), Value(14.0)}), listed({add(a2_55129, Value(5.5)), Value(9.0)})}), ({ const Value t114045 = P15_55126; ({ const Value t114046[] = {G.TILE_463}; invoke(t114045, NM(278), SITE(75434), t114046, uint32_t(1)); }); })}; invoke(t114043, NM(274), SITE(75435), t114044, uint32_t(2)); }); });
(void)({ const Value t114047 = P15_55126; ({ const Value t114048[] = {add(a2_55129, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1333), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t114047, NM(283), SITE(75436), t114048, uint32_t(10)); }); });
}
}
(void)({ const Value t114049 = P15_55126; ({ const Value t114050[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_55127}; invoke(t114049, NM(112), SITE(75437), t114050, uint32_t(5)); }); });
(void)({ const Value t114051 = P15_55126; ({ const Value t114052[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t114051, NM(281), SITE(75438), t114052, uint32_t(3)); }); });
(void)({ const Value t114053 = P15_55126; ({ const Value t114054[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t114053, NM(275), SITE(75439), t114054, uint32_t(3)); }); });
(void)({ const Value t114055 = P15_55126; ({ const Value t114056[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t114055, NM(283), SITE(75440), t114056, uint32_t(9)); }); });
(void)({ const Value t114057 = P15_55126; ({ const Value t114058[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t114059 = P15_55126; ({ const Value t114060[] = {G.TILE_463}; invoke(t114059, NM(278), SITE(75441), t114060, uint32_t(1)); }); })}; invoke(t114057, NM(274), SITE(75442), t114058, uint32_t(2)); }); });
(void)({ const Value t114061 = P15_55126; ({ const Value t114062[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t114061, NM(112), SITE(75443), t114062, uint32_t(5)); }); });
(void)({ const Value t114063 = P15_55126; ({ const Value t114064[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t114063, NM(274), SITE(75444), t114064, uint32_t(2)); }); });
(void)({ const Value t114065 = P15_55126; ({ const Value t114066[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t114065, NM(261), SITE(75445), t114066, uint32_t(4)); }); });
(void)({ const Value t114067 = P15_55126; ({ const Value t114068[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_55124))))}; invoke(t114067, NM(275), SITE(75446), t114068, uint32_t(3)); }); });
return undefined;
}
// species 20235
Value w8255(const Call& c) { (void)c;     Value r_55737 = c[0]; 
return (less(r_55737, Value(0.85), 0) ? listed({TX(119), Value(9.0), Value(22.0)}) : listed({TX(97), Value(1.0), Value(2.5)}));
}
// step 24047
Value w8490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56629 = c[0]; Value s2_56630 = c[1]; Value v_56631 = c[2]; Value R4_56632 = c[3]; Value back5_56633 = c[4]; 
Value T5_56634 = get(self, NM(561), SITE(78289)); Value l_56635 = get(self, NM(203), SITE(78290));
if (!truthy(lengthOf(l_56635, SITE(78291)))) {
return undefined;
}
{ double i_56636 = (num(lengthOf(l_56635, SITE(78292))) - 1.0);
for (; (i_56636 >= 0.0); (i_56636 = (i_56636 - 1.0))) {
{
Value o_56637 = element(l_56635, i_56636);
if ((({ const Value t117662 = o_56637; const Value t117664 = get(t117662, NM(2476), SITE(78293)); const double t117665 = (num(t117664) - num(dt_56629)); set(t117662, NM(2476), Value(t117665), SITE(78294)); t117665; }) <= 0.0)) {
{
(void)({ const double t117666 = 0.4; set(o_56637, NM(2476), Value(t117666), SITE(78295)); t117666; });
(void)({ const Value t117669 = ({ const Value t117667 = T5_56634; ({ const Value t117668[] = {o_56637, get(o_56637, NM(78), SITE(78296))}; invoke(t117667, NM(2818), SITE(78297), t117668, uint32_t(2)); }); }); set(o_56637, NM(2383), t117669, SITE(78298)); t117669; });
}
}
(void)({ const Value t117670 = o_56637; const Value t117672 = get(t117670, NM(187), SITE(78299)); const Value t117673 = add(t117672, ({ const Value t117674[] = {Value(({ Value t117675 = get(o_56637, NM(2383), SITE(78300)); (num(t117675) - num(get(o_56637, NM(187), SITE(78301)))); })), Value(((-2.4) * num(dt_56629))), Value((0.9 * num(dt_56629)))}; call(G.clamp4_255, undefined, t117674, uint32_t(3)); })); set(t117670, NM(187), t117673, SITE(78302)); t117673; });
(void)({ const Value t117676 = o_56637; const Value t117678 = get(t117676, NM(78), SITE(78303)); const Value t117679 = add(t117678, Value((num(get(o_56637, NM(187), SITE(78304))) * num(dt_56629)))); set(t117676, NM(78), t117679, SITE(78305)); t117679; });
(void)({ const Value t117680 = o_56637; const Value t117682 = get(t117680, NM(564), SITE(78306)); const Value t117683 = add(t117682, Value((num(get(o_56637, NM(187), SITE(78307))) * num(dt_56629)))); set(t117680, NM(564), t117683, SITE(78308)); t117683; });
(void)({ const Value t117684 = o_56637; const Value t117686 = get(t117684, NM(1174), SITE(78309)); const Value t117687 = add(t117686, dt_56629); set(t117684, NM(1174), t117687, SITE(78310)); t117687; });
double d_56638 = (num(get(o_56637, NM(78), SITE(78311))) - num(s2_56630));
if ((std::fabs(d_56638) > G.REACH_1000)) {
{
(void)({ const Value t117688 = l_56635; ({ const Value t117689[] = {Value(i_56636), Value(1.0)}; invoke(t117688, NM(343), SITE(78312), t117689, uint32_t(2)); }); });
continue;
}
}
double dv3_56639 = (num(get(o_56637, NM(187), SITE(78313))) - num(v_56631)); bool ahead3_56640 = (d_56638 > 0.0); double edge5_56641 = (ahead3_56640 ? ({ Value t117691 = add(R4_56632, Value(20.0)); Jmax(num(t117691), (num(({ const Value t117690 = get(o_56637, NM(362), SITE(78314)); truthy(t117690) ? t117690 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back5_56633) - 6.0), ((dv3_56639 > 14.0) ? (40.0 + (dv3_56639 * 9.0)) : 0.0))));
if ((ahead3_56640 ? (d_56638 > edge5_56641) : (d_56638 < edge5_56641))) {
continue;
}
Value q2_56642 = ({ const Value t117692 = get(T5_56634, NM(4), SITE(78315)); ({ const Value t117693[] = {get(o_56637, NM(78), SITE(78316))}; invoke(t117692, NM(146), SITE(78317), t117693, uint32_t(1)); }); });
(void)({ const Value t117694 = q2_56642; set(o_56637, NM(595), t117694, SITE(78318)); t117694; });
(void)({ const Value t117696 = ({ const Value t117695[] = {q2_56642, Value(1.0)}; call(G.lanesOf_275, undefined, t117695, uint32_t(2)); }); set(o_56637, NM(2819), t117696, SITE(78319)); t117696; });
(void)({ const double t117697 = 0.0; set(o_56637, NM(548), Value(t117697), SITE(78320)); t117697; });
(void)({ const Value t117701 = ({ const Value t117700 = ({ const Value t117698 = T5_56634; ({ const Value t117699[] = {o_56637, Value(0.0), q2_56642}; invoke(t117698, NM(475), SITE(78321), t117699, uint32_t(3)); }); }); set(o_56637, NM(533), t117700, SITE(78322)); t117700; }); set(o_56637, NM(54), t117701, SITE(78323)); t117701; });
(void)({ const Value t117704 = ({ const Value t117702 = T5_56634; ({ const Value t117703[] = {o_56637, get(o_56637, NM(78), SITE(78324))}; invoke(t117702, NM(2818), SITE(78325), t117703, uint32_t(2)); }); }); set(o_56637, NM(2383), t117704, SITE(78326)); t117704; });
(void)({ const double t117706 = ({ Value t117705 = get(o_56637, NM(187), SITE(78327)); Jmin(num(t117705), num(get(o_56637, NM(2383), SITE(78328)))); }); set(o_56637, NM(187), Value(t117706), SITE(78329)); t117706; });
if (!truthy(({ const Value t117707 = T5_56634; ({ const Value t117708[] = {o_56637}; invoke(t117707, NM(2820), SITE(78330), t117708, uint32_t(1)); }); }))) {
{
(void)({ const double t117709 = 1.0; set(o_56637, NM(548), Value(t117709), SITE(78331)); t117709; });
if ((less(get(o_56637, NM(2819), SITE(78332)), Value(2.0), 0) || ({ ({ const Value t117713 = ({ const Value t117712 = ({ const Value t117710 = T5_56634; ({ const Value t117711[] = {o_56637, Value(1.0), q2_56642}; invoke(t117710, NM(475), SITE(78333), t117711, uint32_t(3)); }); }); set(o_56637, NM(533), t117712, SITE(78334)); t117712; }); set(o_56637, NM(54), t117713, SITE(78335)); t117713; }); (!truthy(({ const Value t117714 = T5_56634; ({ const Value t117715[] = {o_56637}; invoke(t117714, NM(2820), SITE(78336), t117715, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t117716 = add(add(s2_56630, Value(edge5_56641)), Value((ahead3_56640 ? 1.0 : (-1.0)))); set(o_56637, NM(78), t117716, SITE(78337)); t117716; });
continue;
}
}
}
}
if ((!ahead3_56640 && (dv3_56639 > 14.0))) {
(void)({ const double t117718 = Jmax(num(({ const Value t117717 = get(o_56637, NM(362), SITE(78338)); truthy(t117717) ? t117717 : Value(0.0); })), (90.0 + (dv3_56639 * 9.0))); set(o_56637, NM(362), Value(t117718), SITE(78339)); t117718; });
}
(void)({ const Value t117719 = global(NM(51), SITE(78340)); ({ const Value t117720[] = {o_56637, made(SHAPE(1393), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_56637, NM(2819), SITE(78341))) - 1.0)), Value(false)})}; invoke(t117719, NM(453), SITE(78342), t117720, uint32_t(2)); }); });
(void)({ const Value t117721 = l_56635; ({ const Value t117722[] = {Value(i_56636), Value(1.0)}; invoke(t117721, NM(343), SITE(78343), t117722, uint32_t(2)); }); });
(void)({ const Value t117723 = get(T5_56634, NM(203), SITE(78344)); ({ const Value t117724[] = {o_56637}; invoke(t117723, NM(2), SITE(78345), t117724, uint32_t(1)); }); });
(void)({ Value t117726 = get(self, NM(2817), SITE(78347)); ({ const double t117725 = Jmin(6.0, num(add(element(get(self, NM(2817), SITE(78346)), (ahead3_56640 ? 0.0 : 1.0)), Value(1.0)))); put(t117726, Value((ahead3_56640 ? 0.0 : 1.0)), Value(t117725)); t117725; }); });
({ const Value t117727 = self; const Value t117729 = get(t117727, NM(576), SITE(78348)); const double t117730 = (num(t117729) + 1.0); set(t117727, NM(576), Value(t117730), SITE(78349)); t117730; });
}
} }
return undefined;
}
// fresh 24176
Value w8496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t117755 = null; set(self, NM(1762), t117755, SITE(78379)); t117755; });
(void)({ const double t117756 = 0.0; set(self, NM(2767), Value(t117756), SITE(78380)); t117756; });
(void)({ const double t117757 = 0.0; set(self, NM(907), Value(t117757), SITE(78381)); t117757; });
return undefined;
}
// constructor 24563
Value w8543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56936 = c[0]; 
(void)({ const Value t118303 = T5_56936; set(self, NM(561), t118303, SITE(78874)); t118303; });
(void)({ const bool t118304 = false; set(self, NM(131), Value(t118304), SITE(78875)); t118304; });
(void)({ const double t118305 = 0.0; set(self, NM(203), Value(t118305), SITE(78876)); t118305; });
(void)({ const Value t118306 = null; set(self, NM(163), t118306, SITE(78877)); t118306; });
(void)({ const double t118307 = 1.0; set(self, NM(145), Value(t118307), SITE(78878)); t118307; });
(void)({ const Value t118308 = null; set(self, NM(595), t118308, SITE(78879)); t118308; });
(void)({ const Value t118309 = made(SHAPE(1402), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1888), t118309, SITE(78880)); t118309; });
(void)({ const Value t118310 = null; set(self, NM(329), t118310, SITE(78881)); t118310; });
(void)({ const double t118311 = 0.0; set(self, NM(2290), Value(t118311), SITE(78882)); t118311; });
(void)({ const Value t118312 = null; set(self, NM(1307), t118312, SITE(78883)); t118312; });
(void)({ const Value t118314 = ({ const Value t118313[] = {T5_56936}; construct(G.Strips_1023, t118313, uint32_t(1)); }); set(self, NM(645), t118314, SITE(78884)); t118314; });
(void)({ Value t118316 = get(self, NM(645), SITE(78885)); ({ const Value t118315 = Value(function(w8544, "", 1, {self}, 2)); set(t118316, NM(2507), t118315, SITE(78886)); t118315; }); });
(void)({ const Value t118318 = ({ const Value t118317[] = {Value((G.SEE_1025 + 1.0))}; construct(global(NM(539), SITE(78887)), t118317, uint32_t(1)); }); set(self, NM(1468), t118318, SITE(78888)); t118318; });
(void)({ const Value t118319 = construct(global(NM(422), SITE(78889)), nullptr, uint32_t(0)); set(self, NM(1758), t118319, SITE(78890)); t118319; });
(void)({ const Value t118320 = null; set(self, NM(617), t118320, SITE(78891)); t118320; });
(void)({ const bool t118321 = false; set(self, NM(409), Value(t118321), SITE(78892)); t118321; });
(void)({ const double t118322 = 0.0; set(self, NM(2807), Value(t118322), SITE(78893)); t118322; });
(void)({ const Value t118323 = null; set(self, NM(1990), t118323, SITE(78894)); t118323; });
return self;
}
// lane 24586
Value w8546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56938 = c[0]; 
(void)({ const Value t118331 = null; set(self, NM(163), t118331, SITE(78902)); t118331; });
(void)({ const Value t118332 = x_56938; set(self, NM(203), t118332, SITE(78903)); t118332; });
return undefined;
}
// place 24763
Value w8562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57011 = c[0]; 
return Value(({ double t118513 = ({ Value t118512 = ({ const Value t118510 = get(get(self, NM(561), SITE(79089)), NM(4), SITE(79090)); ({ const Value t118511[] = {get(o_57011, NM(78), SITE(79091)), get(o_57011, NM(54), SITE(79092)), get(o_57011, NM(144), SITE(79093))}; invoke(t118510, NM(138), SITE(79094), t118511, uint32_t(3)); }); }); (num(t118512) - G.OURS_264); }); (t118513 / G.LANE_263); }));
}
// function 25483
Value w8613(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_57353 = c[0]; 
return ({ const bool t119636 = !truthy(element(q2_57353, 3.0)); t119636 ? Value(t119636) : ({ const Value t119633 = q2_57353; const Value t119634 = element(t119633, Value(3.0)); ({ const Value t119635[] = {get(self, NM(979), SITE(80300))}; call(t119634, t119633, t119635, uint32_t(1)); }); }); });
}
// listen 27148
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value t_58031 = c[0]; 
return made(SHAPE(1430), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t121727[] = {Value((num(t_58031) * 2.0))}; call(G.sin2_1065, undefined, t121727, uint32_t(1)); })))))});
}
// colour 31113
Value w8872(const Call& c) { (void)c;     Value q2_58317 = c[0]; 
return ({ const Value t122212 = ({ const Value t122211 = ({ const Value t122210 = ({ const Value t122209 = ({ const Value t122207 = global(NM(174), SITE(82751)); ({ const Value t122208[] = {q2_58317}; invoke(t122207, NM(1501), SITE(82752), t122208, uint32_t(1)); }); }); !truthy(t122209) ? t122209 : Value(equal(lengthOf(q2_58317, SITE(82753)), Value(3.0))); }); !truthy(t122210) ? t122210 : Value(equal(Value(kindOf(element(q2_58317, 0.0))), TX(1846))); }); !truthy(t122211) ? t122211 : Value(equal(Value(kindOf(element(q2_58317, 1.0))), TX(1846))); }); !truthy(t122212) ? t122212 : Value(equal(Value(kindOf(element(q2_58317, 2.0))), TX(1846))); });
}
// function 31589
Value w8939(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_58598 = c[0]; 
return Value(!equal(q5_58598, get(self, NM(548), SITE(83174))));
}
// function 31723
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value u_58651 = c[0]; 
return made(SHAPE(212), {({ Value t122889 = get(u_58651, NM(7), SITE(83285)); add(t122889, Value((num(get(u_58651, NM(4), SITE(83286))) / 2.0))); }), get(G.IN_1270, NM(576), SITE(83287)), get(u_58651, NM(163), SITE(83288))});
}
// function 31725
Value w8969(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_58653 = c.fn->held_()[0];  Value a2_58654 = c[0]; 
return ({ const Value t122899 = ({ const Value t122896 = ({ const Value t122893 = get(a2_58654, NM(457), SITE(83292)); !truthy(t122893) ? t122893 : Value(!truthy(get(a2_58654, NM(968), SITE(83293)))); }); !truthy(t122896) ? t122896 : Value(less(({ const Value t122894[] = {Value(({ Value t122895 = get(a2_58654, NM(7), SITE(83294)); (num(t122895) - num(get(q2_58653, NM(7), SITE(83295)))); }))}; call(G.abs5_1263, undefined, t122894, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t122899) ? t122899 : Value(less(({ const Value t122897[] = {Value(({ Value t122898 = get(a2_58654, NM(138), SITE(83296)); (num(t122898) - num(get(q2_58653, NM(138), SITE(83297)))); }))}; call(G.abs5_1263, undefined, t122897, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 33091
Value w9046(const Call& c) { (void)c;     Value y_59072 = c[0]; 
return listed({listed({Value((-5.2)), y_59072}), listed({Value((-1.8)), y_59072})});
}
// function 33917
static Sleeper g9117(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_59350 = c.fn->held_()[0]; const Value o_59351 = c.fn->held_()[1]; Value S37_59352 = c[0]; 
Value s2_59353 = ({ const Value t125316 = S37_59352; ({ const Value t125317[] = {Value((-1.0)), Value(1.0)}; invoke(t125316, NM(959), SITE(85073), t125317, uint32_t(2)); }); }); Value X_59354 = ({ const Value t125318 = Value(function(w9118, "", 1, {S37_59352}, 2)); ({ const Value t125319[] = {Value(({ Value t125329 = ({ const Value t125323 = ({ Value t125321; t125321 = ({ const Value t125322 = get(get(S37_59352, NM(969), SITE(85074)), NM(218), SITE(85075)); if (t125322.none()) goto L125320; element(t125322, 0.0); }); L125320: t125321; }); !t125323.none() ? t125323 : Value((-12.0)); }); Jmax(num(t125329), ({ Value t125328 = ({ const Value t125327 = ({ Value t125325; t125325 = ({ const Value t125326 = get(get(S37_59352, NM(969), SITE(85076)), NM(218), SITE(85077)); if (t125326.none()) goto L125324; element(t125326, 1.0); }); L125324: t125325; }); !t125327.none() ? t125327 : Value(12.0); }); Jmin(num(t125328), num(get(S37_59352, NM(7), SITE(85078)))); })); }))}; call(t125318, undefined, t125319, uint32_t(1)); }); }); Value y_59355 = ({ const Value t125335 = ({ Value t125331; t125331 = ({ const Value t125332 = get(S37_59352, NM(969), SITE(85079)); const Value t125333 = get(t125332, NM(278), SITE(85080)); if (t125333.none()) goto L125330; ({ const Value t125334[] = {X_59354}; call(t125333, t125332, t125334, uint32_t(1)); }); }); L125330: t125331; }); !t125335.none() ? t125335 : Value(5.45); }); Value b_59356 = ({ const Value t125336 = S37_59352; ({ const Value t125337[] = {kind3_59350, null, made(SHAPE(1490), {Value((num(X_59354) - (num(s2_59353) * 15.0))), Value(14.25), add(y_59355, ({ const Value t125338 = S37_59352; ({ const Value t125339[] = {Value(2.5), Value(6.0)}; invoke(t125338, NM(145), SITE(85081), t125339, uint32_t(2)); }); })), s2_59353, ({ const Value t125340 = get(o_59351, NM(163), SITE(85082)); truthy(t125340) ? t125340 : Value(1.0); }), Value(0.02)})}; invoke(t125336, NM(961), SITE(85083), t125337, uint32_t(3)); }); });
(void)({ const bool t125341 = true; set(S37_59352, NM(325), Value(t125341), SITE(85084)); t125341; });
(void)(co_await Each{({ const Value t125342 = b_59356; ({ const Value t125343[] = {X_59354, y_59355, made(SHAPE(281), {Value(true)})}; invoke(t125342, NM(980), SITE(85085), t125343, uint32_t(3)); }); })});
Value T5_59357 = ({ const Value t125344 = S37_59352; ({ const Value t125345[] = {Value(18.0), Value(55.0)}; invoke(t125344, NM(145), SITE(85086), t125345, uint32_t(2)); }); });
{ double t_59359 = 0.0;
for (; less(Value(t_59359), T5_59357, 0); (void)(t_59359 = (t_59359 + 4.0))) {
{
if ((t_59359 > 13.0)) {
(void)({ const bool t125347 = false; set(S37_59352, NM(325), Value(t125347), SITE(85087)); t125347; });
}
if (truthy(({ const Value t125350 = ({ const Value t125348 = S37_59352; ({ const Value t125349[] = {Value(0.35)}; invoke(t125348, NM(253), SITE(85088), t125349, uint32_t(1)); }); }); !truthy(t125350) ? t125350 : get(o_59351, NM(943), SITE(85089)); }))) {
(void)({ const Value t125351 = S37_59352; ({ const Value t125352[] = {({ const Value t125353 = S37_59352; ({ const Value t125354[] = {get(o_59351, NM(943), SITE(85090))}; invoke(t125353, NM(959), SITE(85091), t125354, uint32_t(1)); }); }), ({ const Value t125355 = get(o_59351, NM(944), SITE(85092)); truthy(t125355) ? t125355 : Value((-16.0)); }), b_59356}; invoke(t125351, NM(943), SITE(85093), t125352, uint32_t(3)); }); });
}
if (truthy(({ const Value t125356 = S37_59352; ({ const Value t125357[] = {Value(0.3)}; invoke(t125356, NM(253), SITE(85094), t125357, uint32_t(1)); }); }))) {
(void)({ const double t125358 = (-num(get(b_59356, NM(144), SITE(85095)))); set(b_59356, NM(144), Value(t125358), SITE(85096)); t125358; });
}
(void)({ const double t125361 = (truthy(({ const Value t125359 = S37_59352; ({ const Value t125360[] = {Value(0.3)}; invoke(t125359, NM(253), SITE(85097), t125360, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_59356, NM(804), Value(t125361), SITE(85098)); t125361; });
(void)(co_await Each{({ const Value t125362 = S37_59352; ({ const Value t125363[] = {({ const Value t125364 = S37_59352; ({ const Value t125365[] = {Value(2.0), Value(5.0)}; invoke(t125364, NM(145), SITE(85099), t125365, uint32_t(2)); }); })}; invoke(t125362, NM(894), SITE(85100), t125363, uint32_t(1)); }); })});
if (truthy(({ const Value t125366 = get(get(S37_59352, NM(979), SITE(85101)), NM(829), SITE(85102)); truthy(t125366) ? t125366 : Value(less(get(get(S37_59352, NM(979), SITE(85103)), NM(987), SITE(85104)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t125367 = S37_59352; ({ const Value t125368[] = {Value(0.06)}; invoke(t125367, NM(253), SITE(85105), t125368, uint32_t(1)); }); }))) {
(void)({ const Value t125369 = S37_59352; ({ const Value t125370[] = {TX(1099), get(b_59356, NM(7), SITE(85106)), Value(14.0), Value(60.0), made(SHAPE(224), {Value(0.08)})}; invoke(t125369, NM(973), SITE(85107), t125370, uint32_t(5)); }); });
}
}
} }
(void)({ const double t125371 = 0.0; set(b_59356, NM(804), Value(t125371), SITE(85108)); t125371; });
(void)(co_await Each{({ const Value t125372 = b_59356; ({ const Value t125373[] = {({ Value t125376 = get(b_59356, NM(7), SITE(85109)); add(t125376, Value((num(({ const Value t125374 = S37_59352; ({ const Value t125375[] = {Value((-1.0)), Value(1.0)}; invoke(t125374, NM(959), SITE(85110), t125375, uint32_t(2)); }); })) * 17.0))); }), add(y_59355, ({ const Value t125377 = S37_59352; ({ const Value t125378[] = {Value(3.0), Value(7.0)}; invoke(t125377, NM(145), SITE(85111), t125378, uint32_t(2)); }); })), made(SHAPE(282), {Value(false)})}; invoke(t125372, NM(980), SITE(85112), t125373, uint32_t(3)); }); })});
(void)({ const bool t125379 = true; set(b_59356, NM(968), Value(t125379), SITE(85113)); t125379; });
co_return undefined;
}
Value w9117(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9117(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38630
static Sleeper g9219(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59641 = c[0]; 
Value n3_59642 = ({ const Value t127192 = S37_59641; ({ const Value t127193[] = {Value(2.0), Value(3.0)}; invoke(t127192, NM(959), SITE(86423), t127193, uint32_t(2)); }); }); Value l_59643 = Value(array());
{ double i_59644 = 0.0;
for (; less(Value(i_59644), n3_59642, 0); (i_59644 = (i_59644 + 1.0))) {
{
Value a2_59645 = ({ const Value t127195 = S37_59641; ({ const Value t127196[] = {({ const Value t127197 = S37_59641; ({ const Value t127198[] = {TX(812), TX(991), TX(766)}; invoke(t127197, NM(959), SITE(86424), t127198, uint32_t(3)); }); }), TX(13)}; invoke(t127195, NM(960), SITE(86425), t127196, uint32_t(2)); }); });
(void)({ const Value t127199 = a2_59645; const Value t127201 = get(t127199, NM(7), SITE(86426)); const double t127202 = (num(t127201) - (i_59644 * 0.8)); set(t127199, NM(7), Value(t127202), SITE(86427)); t127202; });
(void)({ const Value t127203 = l_59643; ({ const Value t127204[] = {a2_59645}; invoke(t127203, NM(2), SITE(86428), t127204, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t127205 = S37_59641; ({ Arr* t127206 = array(1); spread(t127206, ({ const Value t127207 = l_59643; ({ const Value t127208[] = {Value(function(w9220, "", 2, {S37_59641}, 2))}; invoke(t127207, NM(16), SITE(86429), t127208, uint32_t(1)); }); })); const Value t127206r = invoke(t127205, NM(299), SITE(86430), t127206->a, uint32_t(t127206->n)); keep(t127206); t127206r; }); })});
(void)({ const Value t127209 = l_59643; ({ const Value t127210[] = {Value(function(w9221, "", 1, {}, 2))}; invoke(t127209, NM(21), SITE(86431), t127210, uint32_t(1)); }); });
{ double i_59649 = 0.0;
for (; (i_59649 < 3.0); (i_59649 = (i_59649 + 1.0))) {
{
(void)(co_await Each{({ const Value t127212 = S37_59641; ({ Arr* t127213 = array(2); t127213->push(({ const Value t127214 = element(l_59643, 0.0); ({ const Value t127215[] = {TX(1095), Value(2.6), made(SHAPE(119), {TX(68)})}; invoke(t127214, NM(962), SITE(86432), t127215, uint32_t(3)); }); })); spread(t127213, ({ const Value t127218 = ({ const Value t127216 = l_59643; ({ const Value t127217[] = {Value(1.0)}; invoke(t127216, NM(231), SITE(86433), t127217, uint32_t(1)); }); }); ({ const Value t127219[] = {Value(function(w9222, "", 1, {S37_59641}, 2))}; invoke(t127218, NM(16), SITE(86434), t127219, uint32_t(1)); }); })); const Value t127213r = invoke(t127212, NM(299), SITE(86435), t127213->a, uint32_t(t127213->n)); keep(t127213); t127213r; }); })});
if (truthy(({ const Value t127220 = S37_59641; ({ const Value t127221[] = {Value(0.5)}; invoke(t127220, NM(253), SITE(86436), t127221, uint32_t(1)); }); }))) {
(void)({ const Value t127222 = S37_59641; ({ const Value t127223[] = {TX(1037), Value((-20.0)), element(l_59643, 0.0)}; invoke(t127222, NM(943), SITE(86437), t127223, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t127224 = element(l_59643, 0.0); ({ const Value t127225[] = {TX(68), Value(3.0), made(SHAPE(119), {TX(68)})}; invoke(t127224, NM(962), SITE(86438), t127225, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127226 = S37_59641; ({ Arr* t127227 = array(1); spread(t127227, ({ const Value t127228 = l_59643; ({ const Value t127229[] = {Value(function(w9223, "", 1, {}, 2))}; invoke(t127228, NM(16), SITE(86439), t127229, uint32_t(1)); }); })); const Value t127227r = invoke(t127226, NM(299), SITE(86440), t127227->a, uint32_t(t127227->n)); keep(t127227); t127227r; }); })});
co_return undefined;
}
Value w9219(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9219(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// look 39861
Value w9286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_59856 = c[0]; 
Value X_59857 = (equal(Value(kindOf(at15_59856)), TX(1846)) ? at15_59856 : ({ Value t128232; t128232 = ({ const Value t128233 = at15_59856; if (t128233.none()) goto L128231; get(t128233, NM(7), SITE(87192)); }); L128231: t128232; }));
if ((!equal(X_59857, ({ 0.0; undefined; })) && less(({ const Value t128234[] = {Value((num(X_59857) - num(get(self, NM(7), SITE(87193)))))}; call(G.abs7_1405, undefined, t128234, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t128235 = (less(X_59857, get(self, NM(7), SITE(87194)), 0) ? (-1.0) : 1.0); set(self, NM(144), Value(t128235), SITE(87195)); t128235; });
}
return self;
}
// function 40551
Value w9382(const Call& c) { (void)c;   const Value p_60155 = c.fn->held_()[0];  Value S37_60156 = c[0]; 
return ({ const bool t129328 = ({ Value t129325 = get(get(S37_60156, NM(932), SITE(88203)), NM(50), SITE(88204)); equal(t129325, get(p_60155, NM(50), SITE(88205))); }); t129328 ? Value(t129328) : ({ const Value t129327 = get(p_60155, NM(946), SITE(88206)); !truthy(t129327) ? t129327 : Value(({ Value t129326 = get(get(S37_60156, NM(932), SITE(88207)), NM(946), SITE(88208)); equal(t129326, get(p_60155, NM(946), SITE(88209))); })); }); });
}
// function 42632
Value w9567(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61190 = c.fn->held_()[0]; const double up6_61195 = num(c.fn->held_()[1]); const Value m3_61198 = c.fn->held_()[2];   
(void)({ const Value t131467 = get(K_61190, NM(159), SITE(89807)); invoke(t131467, NM(35), SITE(89808), nullptr, uint32_t(0)); });
(void)({ const double t131468 = up6_61195; set(get(K_61190, NM(159), SITE(89809)), NM(30), Value(t131468), SITE(89810)); t131468; });
(void)({ const Value t131469 = K_61190; ({ const Value t131470[] = {get(m3_61198, NM(113), SITE(89811)), get(m3_61198, NM(138), SITE(89812)), ({ const Value t131471[] = {m3_61198, K_61190}; call(G.herdsman_1462, undefined, t131471, uint32_t(2)); })}; invoke(t131469, NM(156), SITE(89813), t131470, uint32_t(3)); }); });
(void)({ const Value t131472 = get(K_61190, NM(159), SITE(89814)); invoke(t131472, NM(40), SITE(89815), nullptr, uint32_t(0)); });
return undefined;
}
// brick 48977
Value w9734(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1805;
}
// can 48979
Value w9736(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1781;
}
// stand 49016
Value w9773(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1757;
}
// wallfan 49022
Value w9779(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1786;
}
// function 49354
Value w9856(const Call& c) { (void)c;   const Value area5_61852 = c.fn->held_()[0]; const Value dusty2_62011 = c.fn->held_()[1]; const Value out10_61843 = c.fn->held_()[2];  Value p_62018 = c[0]; 
return f9827(p_62018, dusty2_62011, made(SHAPE(224), {Value(2.0)}), out10_61843);
}
// begin 51518
Value w10000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_63003 = c[0]; 
Value k_63004 = ({ const Value t134781 = ({ const Value t134773 = self; ({ const Value t134774[] = {({ const Value t134779 = ({ const Value t134777 = ({ const Value t134775 = global(NM(51), SITE(91448)); ({ const Value t134776[] = {G.START3_1701}; invoke(t134775, NM(52), SITE(91449), t134776, uint32_t(1)); }); }); ({ const Value t134778[] = {Value(function(w10001, "", 1, {self}, 2))}; invoke(t134777, NM(16), SITE(91450), t134778, uint32_t(1)); }); }); ({ const Value t134780[] = {Value(function(w10002, "", 1, {}, 2))}; invoke(t134779, NM(53), SITE(91451), t134780, uint32_t(1)); }); })}; invoke(t134773, NM(959), SITE(91452), t134774, uint32_t(1)); }); }); truthy(t134781) ? t134781 : TX(7089); }); Value c2_63005 = element(G.COURSE_1700, k_63004);
(void)({ const Value t134786 = ({ Value t134785 = get(c2_63005, NM(125), SITE(91453)); add(t134785, Value((({ double t134784 = ({ Value t134782 = get(c2_63005, NM(126), SITE(91454)); (num(t134782) - num(get(c2_63005, NM(125), SITE(91455)))); }); (t134784 * num(({ const Value t134783 = self; invoke(t134783, NM(1305), SITE(91456), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(525), t134786, SITE(91457)); t134786; });
(void)({ const Value t134787 = self; ({ const Value t134788[] = {k_63004, seconds_63003}; invoke(t134787, NM(390), SITE(91458), t134788, uint32_t(2)); }); });
return undefined;
}
// eye 51649
Value w10008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(979), SITE(91672)), TX(7096)) ? ({ Value t135045 = ({ const Value t135043[] = {get(self, NM(1174), SITE(91670)), Value(G.EYE3_1713), Value((G.EYE3_1713 + 20.0))}; call(G.ease_258, undefined, t135043, uint32_t(3)); }); (num(t135045) * (1.0 - num(({ const Value t135044[] = {get(self, NM(1174), SITE(91671)), Value((G.EYE3_1713 + 170.0)), Value((G.EYE3_1713 + 185.0))}; call(G.ease_258, undefined, t135044, uint32_t(3)); })))); }) : 0.0));
}
// edge5 51902
double f10021(double dir_63177, Value w_63162, Box* d_63164, Value top3_63165) { 
double x_63178 = 0.0;
while (((x_63178 < 110.0) && less(({ const Value t135512 = w_63162; ({ const Value t135513[] = {({ Value t135514 = get(d_63164->v, NM(78), SITE(92100)); add(t135514, Value((dir_63177 * x_63178))); })}; invoke(t135512, NM(42), SITE(92101), t135513, uint32_t(1)); }); }), top3_63165, 0))) {
(void)(x_63178 = (x_63178 + 2.0));
}
return x_63178;
}
// washing 52224
Value w10056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63304 = c[0]; Value e_63305 = c[1]; Value c2_63306 = c[2]; Value P15_63307 = c[3]; Value t_63308 = c[4]; 
double f3_63309 = std::sin(num(({ double t135906 = (num(t_63308) * 9.0); add(Value(t135906), get(e_63305, NM(50), SITE(92445))); }))); double g_63310 = std::sin((num(t_63308) * 6.3));
(void)({ const Value t135907 = c2_63306; ({ const Value t135908[] = {Value(({ double t135909 = (0.5 * std::sin((num(t_63308) * 2.1))); (t135909 + ((num(t_63308) * num(get(e_63305, NM(573), SITE(92446)))) * 0.25)); }))}; invoke(t135907, NM(597), SITE(92447), t135908, uint32_t(1)); }); });
(void)({ const Value t135910 = self; ({ const Value t135911[] = {c2_63306, P15_63307, Value(double(i32((num(get(e_63305, NM(1031), SITE(92448))) * 5.0)) | i32(0.0))), Value(f3_63309), Value(g_63310)}; invoke(t135910, NM(2997), SITE(92449), t135911, uint32_t(5)); }); });
return undefined;
}
// between 53175
Value w10129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63742 = c[0]; Value was_63743 = c[1]; Value z_63744 = c[2]; 
if (less(get(get(K_63742, NM(150), SITE(93519)), NM(204), SITE(93520)), Value(1800.0), 0)) {
{
for (Walk t137287(listed({Value(700.0), Value(150.0)})); t137287.next();) { Value q2_63746 = t137287.now();
if ((less(was_63743, q2_63746, 3) && less(z_63744, q2_63746, 0))) {
(void)({ const Value t137288 = self; ({ const Value t137289[] = {K_63742, q2_63746}; invoke(t137288, NM(3010), SITE(93521), t137289, uint32_t(2)); }); });
}
}
}
}
Value t_63745 = get(get(self, NM(813), SITE(93522)), NM(2968), SITE(93523));
if (truthy(({ const Value t137291 = ({ const Value t137290 = t_63745; !truthy(t137290) ? t137290 : Value(less(was_63743, get(t_63745, NM(138), SITE(93524)), 3)); }); !truthy(t137291) ? t137291 : Value(less(z_63744, get(t_63745, NM(138), SITE(93525)), 0)); }))) {
(void)({ const Value t137292 = get(self, NM(1083), SITE(93526)); ({ const Value t137293[] = {K_63742}; invoke(t137292, NM(2965), SITE(93527), t137293, uint32_t(1)); }); });
}
(void)f1831(K_63742, was_63743, z_63744);
return undefined;
}
// function 56422
Value w10388(const Call& c) { (void)c;   const Value s2_65329 = c.fn->held_()[0];  Value i_65330 = c[0]; 
return ({ const Value t140437[] = {({ const Value t140438 = s2_65329; ({ const Value t140439[] = {i_65330, add(i_65330, Value(2.0))}; invoke(t140438, NM(231), SITE(95794), t140439, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(95793)), undefined, t140437, uint32_t(2)); });
}
// alive 57027
Value w10427(const Call& c) { (void)c;     Value K_65471 = c[0]; Value P15_65472 = c[1]; Value f3_65473 = c[2]; 
if (truthy(get(K_65471, NM(529), SITE(95880)))) {
(void)({ const Value t140717 = get(K_65471, NM(529), SITE(95881)); ({ const Value t140718[] = {f3_65473}; invoke(t140717, NM(2), SITE(95882), t140718, uint32_t(1)); }); });
} else {
(void)({ const Value t140719[] = {K_65471, P15_65472}; call(f3_65473, undefined, t140719, uint32_t(2)); });
}
return undefined;
}
// L3 57426
double f10443(double q2_65589, double T03_65583) { 
return ((T03_65583 + 1.0) + Jmin(5.0, Jmax(0.0, q2_65589)));
}
// afloat2 62642
Value w10515(const Call& c) { Globals& G = *now_; (void)c;     Value K_66011 = c[0]; Value i_66012 = c[1]; Value T5_66013 = c[2]; Value v_66014 = c[3]; Value way3_66015 = c[4]; Value t141847 = c[5]; if (t141847.undef()) t141847 = get(i_66012, NM(138), SITE(96603)); Value z_66016 = t141847; 
Value R4_66017 = ({ const Value t141848[] = {K_66011}; call(G.river3_2012, undefined, t141848, uint32_t(1)); });
if (!truthy(R4_66017)) {
return null;
}
double dir_66018 = (less(({ const Value t141849 = T5_66013; ({ const Value t141850[] = {Value(2.0)}; invoke(t141849, NM(157), SITE(96604), t141850, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_66019 = ({ Value t141854 = get(i_66012, NM(78), SITE(96605)); add(t141854, (truthy(v_66014) ? ({ const Value t141851[] = {K_66011, way3_66015, v_66014, ({ const Value t141852 = T5_66013; ({ const Value t141853[] = {Value(3.0)}; invoke(t141852, NM(157), SITE(96606), t141853, uint32_t(1)); }); }), Value(dir_66018)}; call(G.run_465, undefined, t141851, uint32_t(5)); }) : Value(0.0))); }); Value deep4_66020 = ({ const Value t141855[] = {Value(({ Value t141858 = get(R4_66017, NM(448), SITE(96607)); (num(t141858) - num(({ const Value t141856 = get(K_66011, NM(79), SITE(96608)); ({ const Value t141857[] = {x_66019, z_66016}; invoke(t141856, NM(54), SITE(96609), t141857, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_258, undefined, t141855, uint32_t(3)); }); double m3_66021 = ({ Value t141859 = get(K_66011, NM(201), SITE(96610)); (num(t141859) / num(add(z_66016, get(K_66011, NM(313), SITE(96611))))); }); Value X_66022 = ({ const Value t141860 = K_66011; ({ const Value t141861[] = {x_66019, z_66016}; invoke(t141860, NM(322), SITE(96612), t141861, uint32_t(2)); }); });
if (less(deep4_66020, Value(0.03), 0)) {
return null;
}
(void)({ const Value t141862 = get(K_66011, NM(159), SITE(96613)); const Value t141864 = get(t141862, NM(30), SITE(96614)); const double t141865 = (num(t141864) * num(deep4_66020)); set(t141862, NM(30), Value(t141865), SITE(96615)); t141865; });
return made(SHAPE(1638), {Value(dir_66018), X_66022, Value(m3_66021), ({ Obj* t141866 = object(4); copyInto(t141866, T5_66013); t141866->put(NM(113), X_66022); t141866->put(NM(8), ({ const Value t141867 = K_66011; ({ const Value t141868[] = {get(R4_66017, NM(448), SITE(96616)), z_66016}; invoke(t141867, NM(323), SITE(96617), t141868, uint32_t(2)); }); })); t141866->put(NM(264), Value(m3_66021)); Value{t141866}; })});
}
// observatory 63452
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value K_66562 = c[0]; Value i_66563 = c[1]; Value T5_66564 = c[2]; 
Value P15_66565 = f139(K_66562, T5_66564, made(SHAPE(850), {({ const Value t143377 = K_66562; ({ const Value t143378[] = {Value(0.8), get(T5_66564, NM(264), SITE(97515))}; invoke(t143377, NM(34), SITE(97516), t143378, uint32_t(2)); }); })}));
(void)({ const Value t143379 = P15_66565; ({ const Value t143380[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2017}; invoke(t143379, NM(274), SITE(97517), t143380, uint32_t(2)); }); });
(void)({ const Value t143381 = P15_66565; ({ const Value t143382[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t143381, NM(112), SITE(97518), t143382, uint32_t(5)); }); });
(void)({ const Value t143383 = P15_66565; ({ const Value t143384[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t143385 = P15_66565; ({ const Value t143386[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t143385, NM(278), SITE(97519), t143386, uint32_t(1)); }); })}; invoke(t143383, NM(274), SITE(97520), t143384, uint32_t(2)); }); });
(void)({ const Value t143387 = P15_66565; ({ const Value t143388[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_66563, NM(136), SITE(97521))}; invoke(t143387, NM(283), SITE(97522), t143388, uint32_t(9)); }); });
(void)({ const Value t143389 = P15_66565; ({ const Value t143390[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t143389, NM(284), SITE(97523), t143390, uint32_t(5)); }); });
Value l_66566 = Value(array());
{ double e_66567 = 0.0;
for (; (e_66567 <= 12.0); (e_66567 = (e_66567 + 1.0))) {
{
double u_66568 = ((M_PI * e_66567) / 12.0);
(void)({ const Value t143392 = l_66566; ({ const Value t143393[] = {listed({Value((12.0 + (std::cos(u_66568) * 6.6))), Value((10.0 + (std::sin(u_66568) * 6.4)))})}; invoke(t143392, NM(2), SITE(97524), t143393, uint32_t(1)); }); });
}
} }
(void)({ const Value t143394 = P15_66565; ({ const Value t143395[] = {l_66566, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t143394, NM(274), SITE(97525), t143395, uint32_t(2)); }); });
(void)({ const Value t143396 = P15_66565; ({ const Value t143397[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_66565, NM(268), SITE(97526)), Value(0.8)}; invoke(t143396, NM(275), SITE(97527), t143397, uint32_t(3)); }); });
return undefined;
}
// function 64033
Value w10667(const Call& c) { (void)c;     Value R5_66975 = c[0]; 
return ({ const Value t144328 = get(R5_66975, NM(939), SITE(98095)); truthy(t144328) ? t144328 : Value(0.0); });
}
// open3 64266
Value w10688(const Call& c) { Globals& G = *now_; (void)c;     Value e_67059 = c[0]; 
return ({ const Value t144473 = ({ const Value t144471[] = {e_67059}; call(G.warm5_2092, undefined, t144471, uint32_t(1)); }); !truthy(t144473) ? t144473 : ({ const Value t144472[] = {e_67059}; call(G.day2_2093, undefined, t144472, uint32_t(1)); }); });
}
// function 64509
Value w10712(const Call& c) { (void)c;     Value e_67101 = c[0]; 
return Value(less(get(e_67101, NM(357), SITE(98252)), Value(0.5), 1));
}
// chestnuts 64647
Value w10731(const Call& c) { Globals& G = *now_; (void)c;     Value K_67189 = c[0]; Value q2_67190 = c[1]; Value T5_67191 = c[2]; 
Value P15_67192 = f139(K_67189, T5_67191, undefined); double glow4_67193 = (0.4 + (0.4 * num(get(get(K_67189, NM(191), SITE(98336)), NM(223), SITE(98337)))));
(void)({ const Value t144651 = P15_67192; ({ const Value t144652[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t144651, NM(284), SITE(98338), t144652, uint32_t(5)); }); });
(void)({ const Value t144653 = P15_67192; ({ const Value t144654[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t144653, NM(277), SITE(98339), t144654, uint32_t(5)); }); });
(void)({ const Value t144655 = P15_67192; ({ const Value t144656[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t144657 = K_67189; ({ const Value t144658[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_67193)}; invoke(t144657, NM(262), SITE(98340), t144658, uint32_t(2)); }); })}; invoke(t144655, NM(112), SITE(98341), t144656, uint32_t(5)); }); });
(void)({ const Value t144659 = P15_67192; ({ const Value t144660[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t144659, NM(289), SITE(98342), t144660, uint32_t(7)); }); });
(void)({ const Value t144661[] = {P15_67192, TX(7519), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2117, undefined, t144661, uint32_t(7)); });
if (less(get(get(K_67189, NM(150), SITE(98343)), NM(133), SITE(98344)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t144662[] = {K_67189, q2_67190, Value((-1.6)), made(SHAPE(1657), {Value(1.0), Value(3.0), TX(7520), TX(719)})}; call(G.one3_2111, undefined, t144662, uint32_t(4)); });
{ double e_67194 = 0.0;
for (; (e_67194 < 3.0); (e_67194 = (e_67194 + 1.0))) {
(void)({ const Value t144664[] = {K_67189, q2_67190, Value((3.4 + e_67194)), made(SHAPE(1656), {Value((-1.0)), Value(3.0), TX(6721), ((e_67194 == 1.0) ? TX(717) : ({ 0.0; undefined; }))}), Value((e_67194 + 1.0))}; call(G.one3_2111, undefined, t144664, uint32_t(5)); });
} }
return undefined;
}
// area 65461
Value w10809(const Call& c) { (void)c;   const Value c2_67509 = c.fn->held_()[0]; const Value X_67510 = c.fn->held_()[1]; const Value Y_67511 = c.fn->held_()[2]; const Value ink2_67507 = c.fn->held_()[3]; const Value x_67504 = c.fn->held_()[4]; const Value m3_67506 = c.fn->held_()[5]; const Value dir_67508 = c.fn->held_()[6]; const Value y_67505 = c.fn->held_()[7];  Value l_67514 = c[0]; Value f3_67515 = c[1]; Value t145420 = c[2]; if (t145420.undef()) t145420 = Value(true); Value s2_67516 = t145420; 
(void)({ const Value t145421 = c2_67509; invoke(t145421, NM(179), SITE(98801), nullptr, uint32_t(0)); });
{ double i_67517 = 0.0;
for (; ({ double t145423 = i_67517; less(Value(t145423), lengthOf(l_67514, SITE(98802)), 0); }); (i_67517 = (i_67517 + 1.0))) {
(void)({ const Value t145424 = c2_67509; const Value t145425 = element(t145424, (truthy(i_67517) ? TX(116) : TX(117))); ({ const Value t145426[] = {f10807(element(element(l_67514, i_67517), 0.0), x_67504, m3_67506, dir_67508), Value(f10808(element(element(l_67514, i_67517), 1.0), y_67505, m3_67506))}; call(t145425, t145424, t145426, uint32_t(2)); }); });
} }
(void)({ const Value t145427 = c2_67509; invoke(t145427, NM(184), SITE(98803), nullptr, uint32_t(0)); });
(void)({ const Value t145428 = f3_67515; set(c2_67509, NM(27), t145428, SITE(98804)); t145428; });
(void)({ const Value t145429 = c2_67509; invoke(t145429, NM(181), SITE(98805), nullptr, uint32_t(0)); });
if (truthy(s2_67516)) {
{
(void)({ const Value t145430 = ink2_67507; set(c2_67509, NM(178), t145430, SITE(98806)); t145430; });
(void)({ const Value t145431 = c2_67509; invoke(t145431, NM(183), SITE(98807), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cottonwood 65653
Value w10842(const Call& c) { (void)c;     Value q2_67681 = c[0]; Value h4_67682 = c[1]; Value S37_67683 = c[2]; 
return get(S37_67683, NM(15), SITE(98911));
}
// function 66542
Value w10887(const Call& c) { (void)c;   const Value a2_67990 = c.fn->held_()[0]; const Value k_67991 = c.fn->held_()[1];  Value b_67992 = c[0]; 
return listed({listed({Value((num(a2_67990) - (3.3 * num(k_67991)))), Value((num(b_67992) * num(k_67991)))}), listed({add(a2_67990, Value((3.3 * num(k_67991)))), Value((num(b_67992) * num(k_67991)))})});
}
// LIT3 67740
Value w11013(const Call& c) { (void)c;     Value K_68636 = c[0]; Value P15_68637 = c[1]; Value l_68638 = c[2]; Value col_68639 = c[3]; Value t148361 = c[4]; if (t148361.undef()) t148361 = Value(0.5); Value al_68640 = t148361; 
double v_68641 = (num(get(get(K_68636, NM(191), SITE(100560)), NM(223), SITE(100561))) * num(al_68640));
if ((v_68641 < 0.02)) {
return undefined;
}
double a0_68642 = 1000000000.0; double a1_68643 = (-1000000000.0);
for (Walk t148362(l_68638); t148362.next();) { const Value t148363 = listOf(t148362.now()); Value b_68645 = element(t148363, 1.0);
{
(void)(a0_68642 = Jmin(a0_68642, Jmax(0.0, num(b_68645))));
(void)(a1_68643 = Jmax(a1_68643, num(b_68645)));
}
}
Value g_68644 = ({ const Value t148364 = get(K_68636, NM(159), SITE(100562)); ({ const Value t148365[] = {Value(0.0), ({ const Value t148366 = P15_68637; ({ const Value t148367[] = {Value(a0_68642)}; invoke(t148366, NM(270), SITE(100563), t148367, uint32_t(1)); }); }), Value(0.0), ({ const Value t148368 = P15_68637; ({ const Value t148369[] = {Value(a1_68643)}; invoke(t148368, NM(270), SITE(100564), t148369, uint32_t(1)); }); })}; invoke(t148364, NM(294), SITE(100565), t148365, uint32_t(4)); }); });
(void)({ const Value t148370 = g_68644; ({ const Value t148371[] = {Value(0.0), ({ const Value t148372 = K_68636; ({ const Value t148373[] = {col_68639, Value(v_68641)}; invoke(t148372, NM(262), SITE(100566), t148373, uint32_t(2)); }); })}; invoke(t148370, NM(45), SITE(100567), t148371, uint32_t(2)); }); });
(void)({ const Value t148374 = g_68644; ({ const Value t148375[] = {Value(0.5), ({ const Value t148376 = K_68636; ({ const Value t148377[] = {col_68639, Value((v_68641 * 0.5))}; invoke(t148376, NM(262), SITE(100568), t148377, uint32_t(2)); }); })}; invoke(t148374, NM(45), SITE(100569), t148375, uint32_t(2)); }); });
(void)({ const Value t148378 = g_68644; ({ const Value t148379[] = {Value(1.0), ({ const Value t148380 = K_68636; ({ const Value t148381[] = {col_68639, Value((v_68641 * 0.26))}; invoke(t148380, NM(262), SITE(100570), t148381, uint32_t(2)); }); })}; invoke(t148378, NM(45), SITE(100571), t148379, uint32_t(2)); }); });
(void)({ const Value t148382 = P15_68637; ({ const Value t148383[] = {l_68638}; invoke(t148382, NM(273), SITE(100572), t148383, uint32_t(1)); }); });
(void)({ const Value t148384 = g_68644; set(get(K_68636, NM(159), SITE(100573)), NM(27), t148384, SITE(100574)); t148384; });
(void)({ const Value t148385 = get(K_68636, NM(159), SITE(100575)); invoke(t148385, NM(181), SITE(100576), nullptr, uint32_t(0)); });
return undefined;
}
// function 67949
Value w11030(const Call& c) { (void)c;   const Value f3_68684 = c.fn->held_()[0]; const Value r_68694 = c.fn->held_()[1]; Box* i_68691 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_68692 = num(c.fn->held_()[3]); const Value on13_68697 = c.fn->held_()[4];  Value K2_68700 = c[0]; Value P15_68701 = c[1]; 
return ({ const Value t148468[] = {P15_68701, r_68694, i_68691->v, Value(X_68692), get(P15_68701, NM(1192), SITE(100667)), K2_68700, on13_68697}; call(f3_68684, undefined, t148468, uint32_t(7)); });
}
// function 70165
Value w11196(const Call& c) { (void)c;   const double a2_69528 = num(c.fn->held_()[0]);  Value __69532 = c[0]; Value k_69533 = c[1]; 
return listed({listed({Value(((a2_69528 + 10.0) + (num(k_69533) * 6.0))), Value(0.0)}), listed({Value(((a2_69528 + 10.0) + (num(k_69533) * 6.0))), Value(10.0)})});
}
// function 70663
Value w11253(const Call& c) { (void)c;   const Value q2_69860 = c.fn->held_()[0]; const Value K_69859 = c.fn->held_()[1];  Value X_69867 = c[0]; 
return (less(get(q2_69860, NM(138), SITE(102457)), Value(52.0), 0) ? ({ const Value t151441 = get(K_69859, NM(149), SITE(102452)); ({ const Value t151442[] = {X_69867}; invoke(t151441, NM(42), SITE(102453), t151442, uint32_t(1)); }); }) : ({ const Value t151443 = get(K_69859, NM(79), SITE(102454)); ({ const Value t151444[] = {X_69867, get(q2_69860, NM(138), SITE(102455))}; invoke(t151443, NM(54), SITE(102456), t151444, uint32_t(2)); }); }));
}
// h4 73309
Value f11500(double n3_71279, Value s2_71275) { Globals& G = *now_; 
return ({ const Value t154752[] = {s2_71275, Value(n3_71279)}; call(G.hash_259, undefined, t154752, uint32_t(2)); });
}
// sausage 73382
Value w11516(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154824[] = {Value(5.0), Value(function(w11517, "", 1, {}, 2))}; call(G.set6_2371, undefined, t154824, uint32_t(2)); });
}
// papyrus 73382
Value w11531(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154840[] = {({ const Value t154841[] = {Value(5.0), G.reed_2390}; call(G.set6_2371, undefined, t154841, uint32_t(2)); })}; call(G.bare2_2395, undefined, t154840, uint32_t(1)); });
}
// day10 73402
Value w11536(const Call& c) { Globals& G = *now_; (void)c;     Value K_71350 = c[0]; Value s2_71351 = c[1]; Value t154846 = c[2]; if (t154846.undef()) t154846 = Value((-0.6)); Value c2_71352 = t154846; 
return Value((1.0 - num(({ const Value t154847 = get(K_71350, NM(191), SITE(104444)); ({ const Value t154848[] = {({ const Value t154849[] = {s2_71351, Value(771.0)}; call(G.hash_259, undefined, t154849, uint32_t(2)); }), add(c2_71352, Value(1.3)), Value((num(c2_71352) - 1.7)), Value(1.0)}; invoke(t154847, NM(131), SITE(104445), t154848, uint32_t(4)); }); }))));
}
// each 73748
Value w11574(const Call& c) { (void)c;     Value j_71525 = c[0]; 
return made(SHAPE(1780), {Value(true), Value((truthy(j_71525) ? 0.5 : 1.0))});
}
// lions 73818
Value w11591(const Call& c) { Globals& G = *now_; (void)c;     Value K_71593 = c[0]; Value q2_71594 = c[1]; Value T5_71595 = c[2]; 
(void)({ double t155197 = (num(get(q2_71594, NM(78), SITE(104636))) - 1.5); Value t155198 = add(get(q2_71594, NM(138), SITE(104637)), Value(1.5)); Value t155199 = get(q2_71594, NM(140), SITE(104638)); f2750(K_71593, TX(2120), Value(t155197), t155198, Value(5.4), t155199, Value(function(w11592, "", 1, {T5_71595}, 2)), undefined, undefined); });
Value n3_71596 = ({ const Value t155200[] = {T5_71595, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2416, undefined, t155200, uint32_t(4)); });
{ double j_71598 = 0.0;
for (; less(Value(j_71598), n3_71596, 0); (j_71598 = (j_71598 + 1.0))) {
(void)({ const Value t155202 = K_71593; ({ const Value t155203[] = {TX(8098), Value(({ double t155204 = (num(get(q2_71594, NM(78), SITE(104639))) - 3.0); (t155204 + (j_71598 * 2.4)); })), Value(({ Value t155205 = get(q2_71594, NM(138), SITE(104640)); (num(t155205) - (0.6 * double(i32(j_71598) & i32(1.0)))); })), made(SHAPE(1787), {Value((truthy(double(i32(j_71598) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_71598 == 0.0)), Value(({ double t155206 = (num(get(K_71593, NM(153), SITE(104641))) * 0.8); (t155206 + (j_71598 * 2.0)); })), Value(((std::sin(({ double t155207 = (num(get(K_71593, NM(153), SITE(104642))) * 0.3); (t155207 + (j_71598 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t155202, NM(986), SITE(104643), t155203, uint32_t(4)); }); });
} }
if (less(({ const Value t155208 = T5_71595; ({ const Value t155209[] = {Value(5.0)}; invoke(t155208, NM(157), SITE(104644), t155209, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155210 = K_71593; ({ const Value t155211[] = {TX(8099), add(get(q2_71594, NM(78), SITE(104645)), Value(4.6)), get(q2_71594, NM(138), SITE(104646)), made(SHAPE(1788), {Value((-1.0)), Value((num(get(K_71593, NM(153), SITE(104647))) * 0.8))})}; invoke(t155210, NM(986), SITE(104648), t155211, uint32_t(4)); }); });
}
return undefined;
}
// function 73819
Value w11592(const Call& c) { (void)c;   const Value T5_71595 = c.fn->held_()[0];  Value o_71597 = c[0]; 
return ({ const Value t155212 = T5_71595; ({ const Value t155213[] = {o_71597}; invoke(t155212, NM(181), SITE(104649), t155213, uint32_t(1)); }); });
}
// function 74457
Value w11681(const Call& c) { (void)c;   const Value T5_72058 = c.fn->held_()[0]; const Value K_72056 = c.fn->held_()[1]; const Value i_72057 = c.fn->held_()[2];   
return f11679(listed({listed({TX(8100), Value((-20.0)), Value(1.0)}), listed({TX(8100), Value((-15.0)), Value(1.0)}), listed({TX(1254), Value(20.0), Value((-1.0))}), listed({TX(1200), Value(32.0), Value((-1.0))})}), T5_72058, K_72056, i_72057);
}
// waterfall 74818
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value K_72289 = c[0]; Value i_72290 = c[1]; Value T5_72291 = c[2]; 
if (!truthy(({ const Value t157366[] = {K_72289, i_72290, Value((-130.0)), Value(130.0)}; call(G.wide2_2436, undefined, t157366, uint32_t(4)); }))) {
return undefined;
}
const Value t157367 = K_72289; needObject(t157367); Value c2_72292 = get(t157367, NM(159), SITE(106117)); Value L3_72293 = get(t157367, NM(191), SITE(106118)); Value css12_72294 = get(t157367, NM(262), SITE(106119)); const Value t157368 = T5_72291; needObject(t157368); Value m3_72295 = get(t157368, NM(264), SITE(106120)); Value X_72296 = get(t157368, NM(113), SITE(106121)); Value r_72297 = get(t157368, NM(157), SITE(106122)); double y_72298 = ({ Value t157372 = get(T5_72291, NM(8), SITE(106123)); Jmin(num(t157372), num(({ const Value t157369 = K_72289; ({ const Value t157370[] = {Value(({ Value t157371 = get(K_72289, NM(657), SITE(106124)); (num(t157371) - (0.11 * num(get(i_72290, NM(138), SITE(106125))))); })), get(i_72290, NM(138), SITE(106126))}; invoke(t157369, NM(323), SITE(106127), t157370, uint32_t(2)); }); }))); }); double h4_72299 = (70.0 + (70.0 * num(({ const Value t157373[] = {Value(1.0)}; call(r_72297, undefined, t157373, uint32_t(1)); })))); double w_72300 = (90.0 + (50.0 * num(({ const Value t157374[] = {Value(2.0)}; call(r_72297, undefined, t157374, uint32_t(1)); })))); double full_72301 = (0.4 + (0.6 * num(({ const Value t157375[] = {K_72289}; call(G.green_2445, undefined, t157375, uint32_t(1)); })))); double n3_72303 = 18.0;
(void)({ const Value t157376 = c2_72292; invoke(t157376, NM(179), SITE(106128), nullptr, uint32_t(0)); });
{ double e_72308 = 0.0;
for (; (e_72308 <= n3_72303); (e_72308 = (e_72308 + 1.0))) {
{
double a2_72309 = (((e_72308 / n3_72303) * 2.0) - 1.0);
(void)({ const Value t157378 = c2_72292; ({ const Value t157379[] = {add(X_72296, Value((((a2_72309 * w_72300) * ((std::fabs(a2_72309) > 0.98) ? 1.22 : 1.0)) * num(m3_72295)))), Value((y_72298 - (((std::fabs(a2_72309) > 0.98) ? 0.0 : f11721(a2_72309, h4_72299, i_72290)) * num(m3_72295))))}; invoke(t157378, NM(185), SITE(106129), t157379, uint32_t(2)); }); });
}
} }
(void)({ const Value t157380 = c2_72292; ({ const Value t157381[] = {add(X_72296, Value(((w_72300 * 1.5) * num(m3_72295)))), Value((y_72298 + (40.0 * num(m3_72295))))}; invoke(t157380, NM(185), SITE(106130), t157381, uint32_t(2)); }); });
(void)({ const Value t157382 = c2_72292; ({ const Value t157383[] = {Value((num(X_72296) - ((w_72300 * 1.5) * num(m3_72295)))), Value((y_72298 + (40.0 * num(m3_72295))))}; invoke(t157382, NM(185), SITE(106131), t157383, uint32_t(2)); }); });
(void)({ const Value t157384 = c2_72292; invoke(t157384, NM(184), SITE(106132), nullptr, uint32_t(0)); });
(void)({ const Value t157390 = ({ const Value t157385 = T5_72291; ({ const Value t157386[] = {({ const Value t157387 = K_72289; ({ const Value t157388[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t157389[] = {K_72289}; call(G.green_2445, undefined, t157389, uint32_t(1)); }))))}; invoke(t157387, NM(263), SITE(106133), t157388, uint32_t(3)); }); })}; invoke(t157385, NM(269), SITE(106134), t157386, uint32_t(1)); }); }); set(c2_72292, NM(27), t157390, SITE(106135)); t157390; });
(void)({ const Value t157391 = c2_72292; invoke(t157391, NM(181), SITE(106136), nullptr, uint32_t(0)); });
(void)({ const Value t157392 = c2_72292; invoke(t157392, NM(35), SITE(106137), nullptr, uint32_t(0)); });
(void)({ const Value t157393 = c2_72292; invoke(t157393, NM(316), SITE(106138), nullptr, uint32_t(0)); });
{ double q2_72310 = 0.0;
for (; (q2_72310 < 5.0); (q2_72310 = (q2_72310 + 1.0))) {
{
(void)({ const Value t157395 = c2_72292; invoke(t157395, NM(179), SITE(106139), nullptr, uint32_t(0)); });
double b_72311 = (0.16 + (q2_72310 * 0.2));
{ double e_72312 = 0.0;
for (; (e_72312 <= n3_72303); (e_72312 = (e_72312 + 1.0))) {
{
double a2_72313 = (((e_72312 / n3_72303) * 2.0) - 1.0);
(void)({ const Value t157397 = c2_72292; const Value t157398 = element(t157397, (truthy(e_72312) ? TX(116) : TX(117))); ({ const Value t157399[] = {add(X_72296, Value((((a2_72313 * w_72300) * 1.3) * num(m3_72295)))), Value((y_72298 - (({ double t157402 = (f11721(a2_72313, h4_72299, i_72290) * b_72311); (t157402 + (2.0 * num(({ const Value t157400[] = {({ Value t157401 = get(i_72290, NM(136), SITE(106140)); add(t157401, Value(q2_72310)); }), Value(9.0), Value((a2_72313 * 8.0))}; call(G.noise_260, undefined, t157400, uint32_t(3)); })))); }) * num(m3_72295))))}; call(t157398, t157397, t157399, uint32_t(2)); }); });
}
} }
(void)({ const Value t157404 = ({ const Value t157403[] = {G.BLACK9_2405, Value(0.16)}; call(css12_72294, undefined, t157403, uint32_t(2)); }); set(c2_72292, NM(178), t157404, SITE(106141)); t157404; });
(void)({ const double t157405 = (((truthy(double(i32(q2_72310) & i32(1.0))) ? 3.0 : 7.0) * num(m3_72295)) + 0.5); set(c2_72292, NM(182), Value(t157405), SITE(106142)); t157405; });
(void)({ const Value t157406 = c2_72292; invoke(t157406, NM(183), SITE(106143), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t157407 = c2_72292; invoke(t157407, NM(40), SITE(106144), nullptr, uint32_t(0)); });
(void)({ const Value t157408 = c2_72292; invoke(t157408, NM(179), SITE(106145), nullptr, uint32_t(0)); });
{ double e_72314 = 0.0;
for (; (e_72314 <= 26.0); (e_72314 = (e_72314 + 1.0))) {
{
double a2_72315 = (((e_72314 / 26.0) * 2.0) - 1.0);
(void)({ const Value t157410 = c2_72292; ({ const Value t157411[] = {add(X_72296, Value((((a2_72315 * w_72300) * 1.5) * num(m3_72295)))), Value((y_72298 - (((18.0 + (9.0 * num(({ const Value t157412[] = {get(i_72290, NM(136), SITE(106146)), Value(e_72314)}; call(G.hash_259, undefined, t157412, uint32_t(2)); })))) * (1.0 - (a2_72315 * a2_72315))) * num(m3_72295))))}; invoke(t157410, NM(185), SITE(106147), t157411, uint32_t(2)); }); });
}
} }
(void)({ const Value t157413 = c2_72292; ({ const Value t157414[] = {add(X_72296, Value(((w_72300 * 3.4) * num(m3_72295)))), Value((y_72298 + (40.0 * num(m3_72295))))}; invoke(t157413, NM(185), SITE(106148), t157414, uint32_t(2)); }); });
(void)({ const Value t157415 = c2_72292; ({ const Value t157416[] = {add(X_72296, Value(((w_72300 * 5.0) * num(m3_72295)))), Value((y_72298 + (90.0 * num(m3_72295))))}; invoke(t157415, NM(185), SITE(106149), t157416, uint32_t(2)); }); });
(void)({ const Value t157417 = c2_72292; ({ const Value t157418[] = {Value((num(X_72296) - ((w_72300 * 5.0) * num(m3_72295)))), Value((y_72298 + (90.0 * num(m3_72295))))}; invoke(t157417, NM(185), SITE(106150), t157418, uint32_t(2)); }); });
(void)({ const Value t157419 = c2_72292; ({ const Value t157420[] = {Value((num(X_72296) - ((w_72300 * 3.4) * num(m3_72295)))), Value((y_72298 + (40.0 * num(m3_72295))))}; invoke(t157419, NM(185), SITE(106151), t157420, uint32_t(2)); }); });
(void)({ const Value t157421 = c2_72292; invoke(t157421, NM(184), SITE(106152), nullptr, uint32_t(0)); });
(void)({ const Value t157427 = ({ const Value t157422 = T5_72291; ({ const Value t157423[] = {({ const Value t157424 = K_72289; ({ const Value t157425[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t157426[] = {K_72289}; call(G.green_2445, undefined, t157426, uint32_t(1)); })))))}; invoke(t157424, NM(263), SITE(106153), t157425, uint32_t(3)); }); })}; invoke(t157422, NM(269), SITE(106154), t157423, uint32_t(1)); }); }); set(c2_72292, NM(27), t157427, SITE(106155)); t157427; });
(void)({ const Value t157428 = c2_72292; invoke(t157428, NM(181), SITE(106156), nullptr, uint32_t(0)); });
double H6_72304 = f11721(0.0, h4_72299, i_72290); Value white2_72305 = ({ const Value t157429[] = {({ const Value t157430 = K_72289; ({ const Value t157431[] = {({ const Value t157432 = K_72289; ({ const Value t157433[] = {get(L3_72293, NM(302), SITE(106157)), get(L3_72293, NM(79), SITE(106158)), Value(0.4)}; invoke(t157432, NM(263), SITE(106159), t157433, uint32_t(3)); }); }), G.WHITE11_2403, Value((0.06 + (0.81 * num(get(L3_72293, NM(292), SITE(106160))))))}; invoke(t157430, NM(263), SITE(106161), t157431, uint32_t(3)); }); }), Value(0.92)}; call(css12_72294, undefined, t157429, uint32_t(2)); }); double W9_72306 = Jmax(1.3, ((4.0 * num(m3_72295)) * full_72301));
(void)({ const Value t157434 = TX(91); set(c2_72292, NM(177), t157434, SITE(106162)); t157434; });
(void)({ const Value t157435 = white2_72305; set(c2_72292, NM(178), t157435, SITE(106163)); t157435; });
(void)({ const double t157436 = W9_72306; set(c2_72292, NM(182), Value(t157436), SITE(106164)); t157436; });
(void)({ const Value t157437 = c2_72292; invoke(t157437, NM(179), SITE(106165), nullptr, uint32_t(0)); });
(void)({ const Value t157438 = c2_72292; ({ const Value t157439[] = {X_72296, Value((y_72298 - (H6_72304 * num(m3_72295))))}; invoke(t157438, NM(186), SITE(106166), t157439, uint32_t(2)); }); });
(void)({ const Value t157440 = c2_72292; ({ const Value t157441[] = {add(X_72296, Value((0.8 * num(m3_72295)))), Value((y_72298 - (14.0 * num(m3_72295))))}; invoke(t157440, NM(185), SITE(106167), t157441, uint32_t(2)); }); });
(void)({ const Value t157442 = c2_72292; invoke(t157442, NM(183), SITE(106168), nullptr, uint32_t(0)); });
(void)({ const double t157443 = (W9_72306 * 0.45); set(c2_72292, NM(182), Value(t157443), SITE(106169)); t157443; });
(void)({ const Value t157447 = ({ const Value t157444[] = {({ const Value t157445 = K_72289; ({ const Value t157446[] = {get(L3_72293, NM(302), SITE(106170)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t157445, NM(263), SITE(106171), t157446, uint32_t(3)); }); }), Value(0.7)}; call(css12_72294, undefined, t157444, uint32_t(2)); }); set(c2_72292, NM(178), t157447, SITE(106172)); t157447; });
(void)({ const Value t157448 = c2_72292; ({ const Value t157449[] = {listed({Value(4.0), Value(6.0)})}; invoke(t157448, NM(1163), SITE(106173), t157449, uint32_t(1)); }); });
(void)({ const double t157450 = ((-num(get(K_72289, NM(153), SITE(106174)))) * 22.0); set(c2_72292, NM(3096), Value(t157450), SITE(106175)); t157450; });
(void)({ const Value t157451 = c2_72292; invoke(t157451, NM(179), SITE(106176), nullptr, uint32_t(0)); });
(void)({ const Value t157452 = c2_72292; ({ const Value t157453[] = {X_72296, Value((y_72298 - (H6_72304 * num(m3_72295))))}; invoke(t157452, NM(186), SITE(106177), t157453, uint32_t(2)); }); });
(void)({ const Value t157454 = c2_72292; ({ const Value t157455[] = {add(X_72296, Value((0.8 * num(m3_72295)))), Value((y_72298 - (14.0 * num(m3_72295))))}; invoke(t157454, NM(185), SITE(106178), t157455, uint32_t(2)); }); });
(void)({ const Value t157456 = c2_72292; invoke(t157456, NM(183), SITE(106179), nullptr, uint32_t(0)); });
(void)({ const Value t157457 = c2_72292; ({ const Value t157458[] = {Value(array())}; invoke(t157457, NM(1163), SITE(106180), t157458, uint32_t(1)); }); });
(void)({ const Value t157459 = TX(757); set(c2_72292, NM(177), t157459, SITE(106181)); t157459; });
{ double e_72316 = 0.0;
for (; (e_72316 < 7.0); (e_72316 = (e_72316 + 1.0))) {
{
Value u_72317 = ({ Value t157461 = get(K_72289, NM(153), SITE(106182)); f61(t157461, 0.12, e_72316, Value(7.0), undefined); });
(void)({ const Value t157465 = ({ const Value t157462[] = {({ const Value t157463 = K_72289; ({ const Value t157464[] = {get(L3_72293, NM(302), SITE(106183)), G.WHITE11_2403, Value((0.06 + (0.54 * num(get(L3_72293, NM(292), SITE(106184))))))}; invoke(t157463, NM(263), SITE(106185), t157464, uint32_t(3)); }); }), Value(((0.22 * full_72301) * (1.0 - num(u_72317))))}; call(css12_72294, undefined, t157462, uint32_t(2)); }); set(c2_72292, NM(27), t157465, SITE(106186)); t157465; });
(void)({ const Value t157466 = c2_72292; invoke(t157466, NM(179), SITE(106187), nullptr, uint32_t(0)); });
(void)({ const Value t157467 = c2_72292; ({ const Value t157468[] = {add(X_72296, Value((((e_72316 - 3.0) * 4.0) * num(m3_72295)))), Value((y_72298 - ((12.0 + (num(u_72317) * 24.0)) * num(m3_72295)))), Value(((5.0 + (8.0 * num(u_72317))) * num(m3_72295))), Value(0.0), Value(G.TAU38_2402)}; invoke(t157467, NM(195), SITE(106188), t157468, uint32_t(5)); }); });
(void)({ const Value t157469 = c2_72292; invoke(t157469, NM(181), SITE(106189), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// blob2 76380
Value w11883(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72956 = c[0]; Value x_72957 = c[1]; Value y_72958 = c[2]; Value rx_72959 = c[3]; Value ry_72960 = c[4]; Value n3_72961 = c[5]; Value t159271 = c[6]; if (t159271.undef()) t159271 = Value(0.16); Value rough_72962 = t159271; 
Value l_72963 = Value(array());
if (!truthy(G.FINE2_2504)) {
(void)(n3_72961 = Value(Jmax(5.0, std::ceil((num(n3_72961) * 0.6)))));
} else {
if (((less(rx_72959, Value(1.0), 1) && less(rough_72962, Value(0.28), 3)) && less(n3_72961, Value(20.0), 0))) {
{
(void)(n3_72961 = Value(((num(n3_72961) * 2.0) + 1.0)));
(void)(rough_72962 = Value((num(rough_72962) * 0.62)));
}
}
}
{ double e_72964 = 0.0;
for (; ({ double t159273 = e_72964; less(Value(t159273), n3_72961, 0); }); (e_72964 = (e_72964 + 1.0))) {
{
double a2_72965 = ({ double t159275 = ({ double t159274 = e_72964; (t159274 / num(n3_72961)); }); (t159275 * G.TAU40_2481); }); double k_72966 = ({ double t159278 = (1.0 + (({ Value t159277 = rough_72962; (num(t159277) * (num(({ const Value t159276[] = {s2_72956, Value(e_72964), n3_72961}; call(G.hash_259, undefined, t159276, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t159278 - (truthy(double(i32(e_72964) & i32(1.0))) ? (num(rough_72962) * 0.5) : 0.0)); });
(void)({ const Value t159279 = l_72963; ({ const Value t159280[] = {listed({add(x_72957, Value(((std::cos(a2_72965) * num(rx_72959)) * k_72966))), Value(Jmax(0.01, num(add(y_72958, Value(((std::sin(a2_72965) * num(ry_72960)) * k_72966))))))})}; invoke(t159279, NM(2), SITE(107278), t159280, uint32_t(1)); }); });
}
} }
return l_72963;
}
// fern 76589
Value w11910(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159539[] = {Value(5.0), ({ const Value t159540[] = {G.fern_2514}; call(G.mid3_2521, undefined, t159540, uint32_t(1)); })}; call(G.set7_2500, undefined, t159539, uint32_t(2)); });
}
// ducks 78245
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value K_73918 = c[0]; Value q2_73919 = c[1]; Value T5_73920 = c[2]; 
double n3_73921 = 22.0; double u_73922 = (Jmod(({ double t161915 = (num(get(K_73918, NM(153), SITE(108907))) * 0.35); (t161915 + (30.0 * num(({ const Value t161913 = T5_73920; ({ const Value t161914[] = {Value(2.0)}; invoke(t161913, NM(157), SITE(108908), t161914, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_73923 = (less(({ const Value t161916 = T5_73920; ({ const Value t161917[] = {Value(1.0)}; invoke(t161916, NM(157), SITE(108909), t161917, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_73924 = add(get(q2_73919, NM(78), SITE(108910)), Value((dir_73923 * (u_73922 - 7.0)))); const Value t161919 = listOf(({ const Value t161918[] = {K_73918, X_73924, get(q2_73919, NM(138), SITE(108911))}; call(G.foot4_2539, undefined, t161918, uint32_t(3)); })); Value x_73925 = element(t161919, 0.0); Value y_73926 = element(t161919, 1.0); Value m3_73927 = element(t161919, 2.0);
{ double j_73928 = 0.0;
for (; (j_73928 < n3_73921); (j_73928 = (j_73928 + 1.0))) {
(void)({ const Value t161921 = K_73918; ({ const Value t161922[] = {TX(1134), ({ Value t161925 = get(q2_73919, NM(78), SITE(108912)); add(t161925, Value((dir_73923 * (u_73922 + ((num(({ const Value t161923 = T5_73920; ({ const Value t161924[] = {Value((3.0 + j_73928))}; invoke(t161923, NM(157), SITE(108913), t161924, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t161927 = get(q2_73919, NM(138), SITE(108914)); (num(t161927) - (1.6 * num(({ const Value t161926[] = {get(q2_73919, NM(140), SITE(108915)), Value(j_73928), Value(7.0)}; call(G.hash_259, undefined, t161926, uint32_t(3)); })))); })), made(SHAPE(1666), {Value(dir_73923), Value(({ double t161928 = (num(get(K_73918, NM(153), SITE(108916))) * 7.0); (t161928 + (j_73928 * 1.7)); })), (truthy(Jmod(j_73928, 4.0)) ? TX(8212) : TX(8213))})}; invoke(t161921, NM(986), SITE(108917), t161922, uint32_t(4)); }); });
} }
(void)({ const Value t161929[] = {K_73918, X_73924, get(q2_73919, NM(138), SITE(108918)), get(q2_73919, NM(140), SITE(108919)), made(SHAPE(1835), {Value((num(get(K_73918, NM(153), SITE(108920))) * 2.6)), Value(dir_73923), Value(0.85)})}; call(G.farmer_2541, undefined, t161929, uint32_t(5)); });
(void)({ const Value t161931 = ({ const Value t161930[] = {K_73918, x_73925, y_73926, m3_73927, get(T5_73920, NM(268), SITE(108921)), Value(dir_73923)}; call(G.pen5_2492, undefined, t161930, uint32_t(6)); }); ({ const Value t161932[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_73918, NM(153), SITE(108922))) * 2.0)))))})})}), get(T5_73920, NM(268), SITE(108923)), Value(1.0)}; invoke(t161931, NM(275), SITE(108924), t161932, uint32_t(3)); }); });
return undefined;
}
// angler 78343
Value w12013(const Call& c) { Globals& G = *now_; (void)c;     Value K_73988 = c[0]; Value q2_73989 = c[1]; Value T5_73990 = c[2]; 
double n3_73991 = (1.0 + double(i32((num(({ const Value t162129 = T5_73990; ({ const Value t162130[] = {Value(1.0)}; invoke(t162129, NM(157), SITE(109068), t162130, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_73992 = ({ const Value t162131[] = {q2_73989, get(K_73988, NM(79), SITE(109069))}; call(G.bank4_2540, undefined, t162131, uint32_t(2)); }); bool wet7_73993 = less(({ const Value t162132 = get(K_73988, NM(79), SITE(109070)); ({ const Value t162133[] = {add(get(q2_73989, NM(78), SITE(109071)), Value(5.0)), add(z_73992, Value(30.0))}; invoke(t162132, NM(54), SITE(109072), t162133, uint32_t(2)); }); }), Value(3.0), 0); const Value t162135 = listOf(({ const Value t162134[] = {K_73988, get(q2_73989, NM(78), SITE(109073)), z_73992}; call(G.foot4_2539, undefined, t162134, uint32_t(3)); })); Value x_73994 = element(t162135, 0.0); Value y_73995 = element(t162135, 1.0); Value m3_73996 = element(t162135, 2.0); Value P15_73997 = ({ const Value t162136[] = {K_73988, x_73994, y_73995, m3_73996, get(T5_73990, NM(268), SITE(109074))}; call(G.pen5_2492, undefined, t162136, uint32_t(5)); });
if (!wet7_73993) {
return undefined;
}
{ double j_73998 = 0.0;
for (; (j_73998 < n3_73991); (j_73998 = (j_73998 + 1.0))) {
{
(void)({ const Value t162138[] = {K_73988, ({ Value t162139 = get(q2_73989, NM(78), SITE(109075)); add(t162139, Value((j_73998 * 5.0))); }), z_73992, ({ Value t162140 = get(q2_73989, NM(140), SITE(109076)); add(t162140, Value(j_73998)); }), made(SHAPE(4), {TX(969), Value(1.0)})}; call(G.farmer_2541, undefined, t162138, uint32_t(5)); });
double w_73999 = (0.08 * std::sin(({ double t162141 = (num(get(K_73988, NM(153), SITE(109077))) * 0.9); (t162141 + j_73998); })));
(void)({ const Value t162142 = P15_73997; ({ const Value t162143[] = {listed({listed({Value(((j_73998 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_73998 * 5.0) + 2.0)), Value(2.1), Value(((j_73998 * 5.0) + 3.8)), Value((2.4 + w_73999))})}), null, get(T5_73990, NM(268), SITE(109078))}; invoke(t162142, NM(512), SITE(109079), t162143, uint32_t(3)); }); });
(void)({ const Value t162144 = P15_73997; ({ const Value t162145[] = {listed({listed({listed({Value(((j_73998 * 5.0) + 3.8)), Value((2.4 + w_73999))}), listed({Value(((j_73998 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t162146 = K_73988; ({ const Value t162147[] = {get(K_73988, NM(49), SITE(109080)), Value(0.4)}; invoke(t162146, NM(262), SITE(109081), t162147, uint32_t(2)); }); }), Value(0.6)}; invoke(t162144, NM(275), SITE(109082), t162145, uint32_t(3)); }); });
}
} }
(void)({ const Value t162148 = P15_73997; ({ const Value t162149[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t162150 = T5_73990; ({ const Value t162151[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t162150, NM(181), SITE(109083), t162151, uint32_t(1)); }); })}; invoke(t162148, NM(274), SITE(109084), t162149, uint32_t(2)); }); });
return undefined;
}
// function 79598
Value w12067(const Call& c) { (void)c;   const Value K_74323 = c.fn->held_()[0];  Value q2_74326 = c[0]; 
return Value(((equal(get(q2_74326, NM(57), SITE(109609)), TX(61)) && ({ double t162921 = (num(get(q2_74326, NM(78), SITE(109610))) - 700.0); less(Value(t162921), get(K_74323, NM(78), SITE(109611)), 0); })) && ({ Value t162922 = add(get(q2_74326, NM(76), SITE(109612)), Value(700.0)); less(t162922, get(K_74323, NM(78), SITE(109613)), 1); })));
}
// date 80727
Value w12166(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t165392[] = {Value(6.0), ({ const Value t165393[] = {Value(function(w12167, "", 1, {}, 2))}; call(G.mid3_2521, undefined, t165393, uint32_t(1)); })}; call(G.set7_2500, undefined, t165392, uint32_t(2)); });
}
// ringlight 81275
Value w12190(const Call& c) { Globals& G = *now_; (void)c;     Value K_75281 = c[0]; Value i_75282 = c[1]; Value T5_75283 = c[2]; 
Value P15_75284 = ({ const Value t165673[] = {K_75281, T5_75283}; call(G.P02_2606, undefined, t165673, uint32_t(2)); }); Value red_75285 = ({ const Value t165674 = T5_75283; ({ const Value t165675[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; invoke(t165674, NM(269), SITE(111237), t165675, uint32_t(1)); }); }); Value w_75286 = ({ const Value t165676 = T5_75283; ({ const Value t165677[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t165676, NM(269), SITE(111238), t165677, uint32_t(1)); }); }); const Value t165678 = K_75281; needObject(t165678); Value L3_75287 = get(t165678, NM(191), SITE(111239)); Value c2_75288 = get(t165678, NM(159), SITE(111240));
{ double e_75291 = 0.0;
for (; (e_75291 < 5.0); (e_75291 = (e_75291 + 1.0))) {
{
double a2_75292 = (e_75291 * 4.0); double b_75293 = (a2_75292 + 4.0);
(void)({ const Value t165680 = P15_75284; ({ const Value t165681[] = {listed({listed({Value((-f12191(a2_75292))), Value(a2_75292)}), listed({Value((-f12191(b_75293))), Value(b_75293)}), listed({Value(f12191(b_75293)), Value(b_75293)}), listed({Value(f12191(a2_75292)), Value(a2_75292)})}), (truthy(double(i32(e_75291) & i32(1.0))) ? w_75286 : red_75285)}; invoke(t165680, NM(274), SITE(111241), t165681, uint32_t(2)); }); });
}
} }
(void)({ const Value t165682 = P15_75284; ({ const Value t165683[] = {Value((-2.2)), Value(20.0), Value(4.4), Value(0.4), ({ const Value t165684 = T5_75283; ({ const Value t165685[] = {listed({Value(80.0), Value(84.0), Value(88.0)})}; invoke(t165684, NM(269), SITE(111242), t165685, uint32_t(1)); }); })}; invoke(t165682, NM(112), SITE(111243), t165683, uint32_t(5)); }); });
(void)({ const Value t165686 = P15_75284; ({ const Value t165687[] = {Value((-1.2)), Value(20.4), Value(2.4), Value(2.2), ({ const Value t165688 = K_75281; ({ const Value t165689[] = {({ const Value t165690 = K_75281; ({ const Value t165691[] = {({ const Value t165692 = L3_75287; ({ const Value t165693[] = {listed({Value(120.0), Value(140.0), Value(150.0)})}; invoke(t165692, NM(296), SITE(111244), t165693, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_75287, NM(223), SITE(111245))}; invoke(t165690, NM(263), SITE(111246), t165691, uint32_t(3)); }); })}; invoke(t165688, NM(262), SITE(111247), t165689, uint32_t(1)); }); })}; invoke(t165686, NM(112), SITE(111248), t165687, uint32_t(5)); }); });
(void)({ const Value t165694 = P15_75284; ({ const Value t165695[] = {listed({listed({Value((-1.6)), Value(22.6)}), listed({Value(0.0), Value(24.0)}), listed({Value(1.6), Value(22.6)})}), red_75285}; invoke(t165694, NM(274), SITE(111249), t165695, uint32_t(2)); }); });
(void)({ const Value t165696 = P15_75284; ({ const Value t165697[] = {Value(4.0), Value(0.0), Value(9.0), Value(3.0), w_75286}; invoke(t165696, NM(112), SITE(111250), t165697, uint32_t(5)); }); });
(void)({ const Value t165698 = P15_75284; ({ const Value t165699[] = {listed({listed({Value(3.6), Value(2.9)}), listed({Value(5.0), Value(4.8)}), listed({Value(12.0), Value(4.8)}), listed({Value(13.4), Value(2.9)})}), red_75285}; invoke(t165698, NM(274), SITE(111251), t165699, uint32_t(2)); }); });
(void)({ const Value t165700 = P15_75284; ({ const Value t165701[] = {Value(6.0), Value(0.8), Value(1.0), Value(1.0), ({ const Value t165702[] = {K_75281, Value(0.3)}; call(G.pane3_2491, undefined, t165702, uint32_t(2)); })}; invoke(t165700, NM(112), SITE(111252), t165701, uint32_t(5)); }); });
(void)({ const Value t165703 = P15_75284; ({ const Value t165704[] = {Value(9.6), Value(0.8), Value(1.0), Value(1.0), ({ const Value t165705[] = {K_75281, Value(0.6)}; call(G.pane3_2491, undefined, t165705, uint32_t(2)); })}; invoke(t165703, NM(112), SITE(111253), t165704, uint32_t(5)); }); });
if (less(get(L3_75287, NM(223), SITE(111254)), Value(0.05), 1)) {
{
Value a2_75294 = ({ double t165706 = (num(get(K_75281, NM(153), SITE(111255))) * 0.8); add(Value(t165706), get(i_75282, NM(136), SITE(111256))); }); double k_75295 = std::cos(num(a2_75294)); Value x_75296 = ({ const Value t165707 = P15_75284; ({ const Value t165708[] = {Value(0.0)}; invoke(t165707, NM(113), SITE(111257), t165708, uint32_t(1)); }); }); Value y_75297 = ({ const Value t165709 = P15_75284; ({ const Value t165710[] = {Value(21.4)}; invoke(t165709, NM(270), SITE(111258), t165710, uint32_t(1)); }); });
(void)({ const Value t165711[] = {K_75281, x_75296, y_75297, Value(((4.0 + (9.0 * Jpow(Jmax(0.0, std::sin(num(a2_75294))), 6.0))) * num(get(T5_75283, NM(264), SITE(111259))))), listed({Value(255.0), Value(244.0), Value(206.0)}), get(L3_75287, NM(223), SITE(111260))}; call(G.glow3_2493, undefined, t165711, uint32_t(6)); });
Value g_75298 = ({ const Value t165712 = c2_75288; ({ const Value t165713[] = {x_75296, y_75297, add(x_75296, Value((k_75295 * 240.0))), y_75297}; invoke(t165712, NM(294), SITE(111261), t165713, uint32_t(4)); }); });
(void)({ const Value t165714 = g_75298; ({ const Value t165715[] = {Value(0.0), ({ const Value t165716 = K_75281; ({ const Value t165717[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value((0.26 * num(get(L3_75287, NM(223), SITE(111262)))))}; invoke(t165716, NM(262), SITE(111263), t165717, uint32_t(2)); }); })}; invoke(t165714, NM(45), SITE(111264), t165715, uint32_t(2)); }); });
(void)({ const Value t165718 = g_75298; ({ const Value t165719[] = {Value(1.0), ({ const Value t165720 = K_75281; ({ const Value t165721[] = {listed({Value(255.0), Value(244.0), Value(206.0)}), Value(0.0)}; invoke(t165720, NM(262), SITE(111265), t165721, uint32_t(2)); }); })}; invoke(t165718, NM(45), SITE(111266), t165719, uint32_t(2)); }); });
(void)({ const Value t165722 = g_75298; set(c2_75288, NM(27), t165722, SITE(111267)); t165722; });
(void)({ const Value t165723 = c2_75288; invoke(t165723, NM(179), SITE(111268), nullptr, uint32_t(0)); });
(void)({ const Value t165724 = c2_75288; ({ const Value t165725[] = {x_75296, Value((num(y_75297) - 1.0))}; invoke(t165724, NM(186), SITE(111269), t165725, uint32_t(2)); }); });
(void)({ const Value t165726 = c2_75288; ({ const Value t165727[] = {add(x_75296, Value((k_75295 * 240.0))), Value((num(y_75297) - 11.0))}; invoke(t165726, NM(185), SITE(111270), t165727, uint32_t(2)); }); });
(void)({ const Value t165728 = c2_75288; ({ const Value t165729[] = {add(x_75296, Value((k_75295 * 240.0))), add(y_75297, Value(9.0))}; invoke(t165728, NM(185), SITE(111271), t165729, uint32_t(2)); }); });
(void)({ const Value t165730 = c2_75288; ({ const Value t165731[] = {x_75296, add(y_75297, Value(1.0))}; invoke(t165730, NM(185), SITE(111272), t165731, uint32_t(2)); }); });
(void)({ const Value t165732 = c2_75288; invoke(t165732, NM(181), SITE(111273), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 81424
Value w12205(const Call& c) { (void)c;     Value __75397 = c[0]; Value e_75398 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_75398) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_75398) * 8.0))), Value(2.6)})});
}
// function 81691
Value w12232(const Call& c) { (void)c;     Value __75604 = c[0]; Value e_75605 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_75605) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_75605) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_75605), 3.0))))})});
}
// strawhat 81904
Value w12252(const Call& c) { (void)c;     Value K_75735 = c[0]; Value P15_75736 = c[1]; Value x_75737 = c[2]; Value y_75738 = c[3]; 

(void)({ const Value t167197 = P15_75736; ({ const Value t167198[] = {listed({listed({Value((num(x_75737) - 0.3)), y_75738}), listed({Value((num(x_75737) - 0.06)), add(y_75738, Value(0.26))}), listed({x_75737, add(y_75738, Value(0.4))}), listed({add(x_75737, Value(0.06)), add(y_75738, Value(0.26))}), listed({add(x_75737, Value(0.3)), y_75738})}), f12253(listed({Value(206.0), Value(176.0), Value(114.0)}), K_75735)}; invoke(t167197, NM(274), SITE(112122), t167198, uint32_t(2)); }); });
(void)({ const Value t167199 = P15_75736; ({ const Value t167200[] = {x_75737, add(y_75738, Value(0.42)), Value(0.05), f12253(listed({Value(150.0), Value(116.0), Value(72.0)}), K_75735), Value(false)}; invoke(t167199, NM(261), SITE(112123), t167200, uint32_t(5)); }); });
return undefined;
}
// cococlimb 82094
Value w12276(const Call& c) { Globals& G = *now_; (void)c;     Value K_75883 = c[0]; Value q2_75884 = c[1]; Value T5_75885 = c[2]; 
Value f3_75886 = get(T5_75885, NM(181), SITE(112392)); double H6_75887 = 11.0; Value P15_75888 = ({ const Value t167567[] = {K_75883, get(T5_75885, NM(7), SITE(112393)), get(T5_75885, NM(8), SITE(112394)), get(T5_75885, NM(264), SITE(112395)), get(T5_75885, NM(268), SITE(112396))}; call(G.pen5_2492, undefined, t167567, uint32_t(5)); }); const Value t167568 = K_75883; needObject(t167568); Value c2_75889 = get(t167568, NM(159), SITE(112397)); Value g_75890 = element(get(get(K_75883, NM(303), SITE(112398)), NM(3103), SITE(112399)), 2.0); double u_75891 = (0.46 + (0.38 * std::sin(({ double t167571 = (num(get(K_75883, NM(153), SITE(112400))) * 0.08); (t167571 + (6.0 * num(({ const Value t167569 = T5_75885; ({ const Value t167570[] = {Value(1.0)}; invoke(t167569, NM(157), SITE(112401), t167570, uint32_t(1)); }); })))); })))); double y_75892 = ((H6_75887 * 0.8) * u_75891); double s2_75893 = (0.1 * std::sin((num(get(K_75883, NM(153), SITE(112402))) * 1.5))); Value tr_75894 = ({ const Value t167572 = get(g_75890, NM(229), SITE(112403)); truthy(t167572) ? t167572 : null; }); double X_75895 = (truthy(tr_75894) ? (num(({ const Value t167573[] = {Value((num(({ Value t167576 = element(element(tr_75894, 0.0), 0.0); add(t167576, element(({ const Value t167574 = tr_75894; ({ const Value t167575[] = {Value((-1.0))}; invoke(t167574, NM(54), SITE(112404), t167575, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t167577 = element(element(tr_75894, double(i32((num(lengthOf(tr_75894, SITE(112405))) / 2.0)) | i32(0.0))), 0.0); add(t167577, element(element(tr_75894, (double(i32((num(lengthOf(tr_75894, SITE(112406))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_75891)}; call(G.mix3_256, undefined, t167573, uint32_t(3)); })) * H6_75887) : 0.0);
(void)({ const Value t167578 = c2_75889; invoke(t167578, NM(179), SITE(112407), nullptr, uint32_t(0)); });
(void)({ const Value t167579 = K_75883; ({ const Value t167580[] = {c2_75889, g_75890, get(T5_75885, NM(7), SITE(112408)), get(T5_75885, NM(8), SITE(112409)), Value((H6_75887 * num(get(T5_75885, NM(264), SITE(112410)))))}; invoke(t167579, NM(306), SITE(112411), t167580, uint32_t(5)); }); });
(void)({ const Value t167582 = ({ const Value t167581[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_75886, undefined, t167581, uint32_t(1)); }); set(c2_75889, NM(27), t167582, SITE(112412)); t167582; });
(void)({ const Value t167583 = c2_75889; invoke(t167583, NM(181), SITE(112413), nullptr, uint32_t(0)); });
(void)({ const Value t167586 = ({ const Value t167584 = K_75883; ({ const Value t167585[] = {get(K_75883, NM(49), SITE(112414)), Value(0.5)}; invoke(t167584, NM(262), SITE(112415), t167585, uint32_t(2)); }); }); set(c2_75889, NM(178), t167586, SITE(112416)); t167586; });
(void)({ const Value t167587 = c2_75889; invoke(t167587, NM(183), SITE(112417), nullptr, uint32_t(0)); });
if (truthy(tr_75894)) {
{
(void)({ const Value t167588 = c2_75889; invoke(t167588, NM(179), SITE(112418), nullptr, uint32_t(0)); });
(void)({ const Value t167589 = K_75883; ({ const Value t167590[] = {c2_75889, tr_75894, get(T5_75885, NM(7), SITE(112419)), get(T5_75885, NM(8), SITE(112420)), Value((H6_75887 * num(get(T5_75885, NM(264), SITE(112421)))))}; invoke(t167589, NM(306), SITE(112422), t167590, uint32_t(5)); }); });
(void)({ const Value t167592 = ({ const Value t167591[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_75886, undefined, t167591, uint32_t(1)); }); set(c2_75889, NM(27), t167592, SITE(112423)); t167592; });
(void)({ const Value t167593 = c2_75889; invoke(t167593, NM(181), SITE(112424), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t167594 = P15_75888; ({ const Value t167595[] = {listed({listed({listed({Value((X_75895 + 0.2)), Value((y_75892 + 0.8))}), listed({Value((X_75895 + 0.44)), Value(((y_75892 + 0.4) + s2_75893))}), listed({Value((X_75895 + 0.16)), Value((y_75892 + s2_75893))})}), listed({listed({Value((X_75895 + 0.3)), Value((y_75892 + 1.3))}), listed({Value((X_75895 + 0.1)), Value(((y_75892 + 1.6) + s2_75893))})})}), ({ const Value t167596[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_75886, undefined, t167596, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T5_75885, NM(264), SITE(112425))))))}; invoke(t167594, NM(275), SITE(112426), t167595, uint32_t(3)); }); });
(void)({ const Value t167597 = P15_75888; ({ const Value t167598[] = {listed({listed({Value((X_75895 + 0.16)), Value((y_75892 + 0.8))}), listed({Value((X_75895 + 0.2)), Value((y_75892 + 1.4))}), listed({Value((X_75895 + 0.46)), Value((y_75892 + 1.4))}), listed({Value((X_75895 + 0.42)), Value((y_75892 + 0.8))})}), ({ const Value t167599[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_75886, undefined, t167599, uint32_t(1)); })}; invoke(t167597, NM(274), SITE(112427), t167598, uint32_t(2)); }); });
(void)({ const Value t167600 = P15_75888; ({ const Value t167601[] = {Value((X_75895 + 0.3)), Value((y_75892 + 1.56)), Value(0.12), ({ const Value t167602[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_75886, undefined, t167602, uint32_t(1)); })}; invoke(t167600, NM(261), SITE(112428), t167601, uint32_t(4)); }); });
{ double e_75896 = 0.0;
for (; (e_75896 < 4.0); (e_75896 = (e_75896 + 1.0))) {
(void)({ const Value t167604 = P15_75888; ({ const Value t167605[] = {Value((1.6 + (e_75896 * 0.36))), Value(0.17), Value(0.17), ({ const Value t167606[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_75886, undefined, t167606, uint32_t(1)); })}; invoke(t167604, NM(261), SITE(112429), t167605, uint32_t(4)); }); });
} }
(void)({ const Value t167607 = K_75883; ({ const Value t167608[] = {add(get(q2_75884, NM(78), SITE(112430)), Value(3.6)), get(q2_75884, NM(138), SITE(112431)), ({ Obj* t167609 = object(2); copyInto(t167609, ({ const Value t167610 = K_75883; ({ const Value t167611[] = {get(q2_75884, NM(140), SITE(112432))}; invoke(t167610, NM(378), SITE(112433), t167611, uint32_t(1)); }); })); t167609->put(NM(144), Value((-1.0))); Value{t167609}; })}; invoke(t167607, NM(156), SITE(112434), t167608, uint32_t(3)); }); });
return undefined;
}
// function 82171
Value w12287(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_75952 = c.fn->held_()[0]; const Value wet7_75953 = c.fn->held_()[1]; const Value most_75954 = c.fn->held_()[2];  Value d_75955 = c[0]; 
return ({ const Value t167727[] = {dry6_75952, wet7_75953, Value((num(({ const Value t167728[] = {d_75955}; call(G.green2_2640, undefined, t167728, uint32_t(1)); })) * num(most_75954)))}; call(G.rgb6_2641, undefined, t167727, uint32_t(3)); });
}
// scarp 82216
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value X_76024 = c[0]; Value z_76025 = c[1]; Value base10_76026 = c[2]; Value k_76027 = c[3]; Value sd_76028 = c[4]; 
Value n3_76029 = ({ const Value t167810[] = {sd_76028, k_76027, X_76024, z_76025}; call(G.roll2_2649, undefined, t167810, uint32_t(4)); }); Value side7_76030 = ({ const Value t167811[] = {Value((num(({ const Value t167812[] = {sd_76028, Value(610.0), Value((num(X_76024) / 2300.0))}; call(G.noise_260, undefined, t167812, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t167811, uint32_t(3)); }); double off3_76031 = Jmax(0.0, (num(z_76025) - 45.0)); Value near13_76032 = ({ Value t167813 = add(base10_76026, Value((Jmin(off3_76031, 620.0) * (less(side7_76030, Value(0.0), 1) ? (0.3 * num(side7_76030)) : (0.42 * num(side7_76030)))))); add(t167813, Value(((off3_76031 * 0.06) * num(n3_76029)))); });
if (less(z_76025, Value(700.0), 0)) {
return near13_76032;
}
double r_76033 = (1.0 - std::fabs(num(({ const Value t167814[] = {sd_76028, k_76027, Value((num(X_76024) / ((num(z_76025) * 0.3) + 1500.0)))}; call(G.noise_260, undefined, t167814, uint32_t(3)); })))); double r22_76034 = (1.0 - std::fabs(num(({ const Value t167815[] = {sd_76028, add(k_76027, Value(40.0)), Value((num(X_76024) / ((num(z_76025) * 0.1) + 420.0)))}; call(G.noise_260, undefined, t167815, uint32_t(3)); })))); Value wall5_76035 = ({ const Value t167816[] = {sd_76028, add(k_76027, Value(300.0)), Value((num(X_76024) / ((num(z_76025) * 0.2) + 700.0)))}; call(G.noise_260, undefined, t167816, uint32_t(3)); }); Value top3_76036 = ({ const Value t167817[] = {Value(((760.0 + ((260.0 * r_76033) * r_76033)) + (90.0 * num(n3_76029)))), Value((((1500.0 + ((560.0 * r_76033) * r_76033)) + ((190.0 * r22_76034) * r22_76034)) + (210.0 * num(({ const Value t167818[] = {wall5_76035, Value(0.05), Value(0.13)}; call(G.ease_258, undefined, t167818, uint32_t(3)); }))))), ({ const Value t167819[] = {({ const Value t167820[] = {Value((num(({ const Value t167821[] = {sd_76028, Value(610.0), Value((num(X_76024) / (1900.0 + (num(z_76025) * 0.6))))}; call(G.noise_260, undefined, t167821, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_255, undefined, t167820, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_258, undefined, t167819, uint32_t(3)); })}; call(G.mix3_256, undefined, t167817, uint32_t(3)); });
return ({ const Value t167822[] = {near13_76032, top3_76036, ({ const Value t167823[] = {Value(std::log(num(z_76025))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_258, undefined, t167823, uint32_t(3)); })}; call(G.mix3_256, undefined, t167822, uint32_t(3)); });
}
// species 83031
Value w12336(const Call& c) { (void)c;     Value r_76092 = c[0]; Value d_76093 = c[1]; 
return (less(r_76092, Value(0.34), 0) ? listed({TX(8276), Value(9.0), Value(17.0)}) : (less(r_76092, Value(0.56), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : (less(r_76092, Value(0.72), 0) ? listed({TX(2120), Value(2.4), Value(5.0)}) : (less(r_76092, Value((0.92 - (num(d_76093) * 0.02))), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : listed({TX(8136), Value(1.6), Value(3.4)})))));
}
// fronts10 83807
Value w12403(const Call& c) { Globals& G = *now_; (void)c;     Value K_76267 = c[0]; Value look7_76268 = c[1]; 
Value sd_76269 = get(get(K_76267, NM(149), SITE(112820)), NM(136), SITE(112821));
if (equal(look7_76268, TX(8285))) {
{
(void)({ const Value t168348[] = {K_76267, Value(60.0), Value(4.4), Value(function(w12404, "", 3, {K_76267, sd_76269}, 2))}; call(G.each2_2685, undefined, t168348, uint32_t(4)); });
}
} else {
(void)({ const Value t168349[] = {K_76267, Value(60.0), Value(5.2), Value(function(w12405, "", 3, {K_76267, sd_76269}, 2))}; call(G.each2_2685, undefined, t168349, uint32_t(4)); });
}
(void)f2923(K_76267);
return undefined;
}
// function 84820
Value w12474(const Call& c) { Globals& G = *now_; (void)c;     Value K_76489 = c[0]; 
Value t_76490 = ({ const Value t168772 = get(K_76489, NM(217), SITE(113008)); ({ const Value t168773[] = {Value(function(w12475, "", 1, {K_76489}, 2))}; invoke(t168772, NM(380), SITE(113009), t168773, uint32_t(1)); }); }); Value look7_76491 = ({ const Value t168778 = t_76490; !truthy(t168778) ? t168778 : get(({ Value t168777 = get(K_76489, NM(399), SITE(113010)); element(t168777, get(({ const Value t168774 = get(K_76489, NM(149), SITE(113011)); ({ const Value t168775[] = {Value((num(({ Value t168776 = get(t_76490, NM(78), SITE(113012)); add(t168776, get(t_76490, NM(76), SITE(113013))); })) / 2.0))}; invoke(t168774, NM(117), SITE(113014), t168775, uint32_t(1)); }); }), NM(119), SITE(113015))); }), NM(121), SITE(113016)); });
if (truthy(({ const Value t168779 = t_76490; !truthy(t168779) ? t168779 : Value(!equal(look7_76491, TX(40))); }))) {
(void)({ const Value t168780[] = {K_76489, Value((equal(look7_76491, TX(188)) ? 0.34 : (truthy(look7_76491) ? 0.92 : 0.6)))}; call(G.stalls_2688, undefined, t168780, uint32_t(2)); });
}
return undefined;
}
// function 84828
Value w12476(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_76494 = c.fn->held_()[0];  Value K_76495 = c[0]; Value i_76496 = c[1]; Value T5_76497 = c[2]; 
if ((({ Value t168789 = ({ const Value t168783 = get(K_76495, NM(79), SITE(113022)); ({ const Value t168784[] = {Value((num(get(i_76496, NM(78), SITE(113023))) - 14.0)), get(i_76496, NM(138), SITE(113024))}; invoke(t168783, NM(54), SITE(113025), t168784, uint32_t(2)); }); }); Value t168790 = ({ const Value t168785 = get(K_76495, NM(79), SITE(113026)); ({ const Value t168786[] = {get(i_76496, NM(78), SITE(113027)), get(i_76496, NM(138), SITE(113028))}; invoke(t168785, NM(54), SITE(113029), t168786, uint32_t(2)); }); }); Jmin(Jmin(num(t168789), num(t168790)), num(({ const Value t168787 = get(K_76495, NM(79), SITE(113030)); ({ const Value t168788[] = {add(get(i_76496, NM(78), SITE(113031)), Value(14.0)), get(i_76496, NM(138), SITE(113032))}; invoke(t168787, NM(54), SITE(113033), t168788, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t168791 = f3_76494; ({ const Value t168792[] = {get(G.asia_2723, NM(1395), SITE(113034)), K_76495, i_76496, T5_76497}; invoke(t168791, NM(236), SITE(113035), t168792, uint32_t(4)); }); });
}
return undefined;
}
// function 87365
Value w12699(const Call& c) { (void)c;   const Value k_77956 = c.fn->held_()[0];  Value q2_77957 = c[0]; 
return Value((truthy(element(q2_77957, k_77956)) ? 1.0 : 0.0));
}
// function 88062
Value w12717(const Call& c) { (void)c;   const double X_78092 = num(c.fn->held_()[0]);  Value __78102 = c[0]; Value e_78103 = c[1]; 
return listed({listed({Value((X_78092 - 0.9)), Value((num(e_78103) * 3.0))}), listed({Value((X_78092 + 0.9)), Value(((num(e_78103) * 3.0) + 3.0))})});
}
// bigwheel 88919
Value w12797(const Call& c) { Globals& G = *now_; (void)c;     Value K_78687 = c[0]; Value i_78688 = c[1]; Value T5_78689 = c[2]; 
Value P15_78690 = ({ const Value t175355[] = {K_78687, T5_78689}; call(G.P04_2801, undefined, t175355, uint32_t(2)); }); const Value t175356 = T5_78689; needObject(t175356); Value mat5_78691 = get(t175356, NM(269), SITE(116828)); Value m3_78692 = get(t175356, NM(264), SITE(116829)); Value r_78693 = get(t175356, NM(157), SITE(116830)); double R4_78694 = 58.0; double H6_78695 = 64.0; Value w_78696 = ({ const Value t175357[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_78691, undefined, t175357, uint32_t(1)); }); double a0_78697 = (num(get(K_78687, NM(153), SITE(116831))) * 0.012); Value q2_78698 = ({ Value t175359 = listed({get(G.NEON3_2487, NM(849), SITE(116832)), get(G.NEON3_2487, NM(1571), SITE(116833)), get(G.NEON3_2487, NM(3100), SITE(116834)), get(G.NEON3_2487, NM(937), SITE(116835))}); element(t175359, Jmod(std::floor(num(({ double t175358 = (num(get(K_78687, NM(153), SITE(116836))) / 9.0); add(Value(t175358), get(i_78688, NM(136), SITE(116837))); }))), 4.0)); });
(void)({ const Value t175360 = P15_78690; ({ const Value t175361[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_78695)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_78695)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_78695)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_78695)})})}), w_78696, Value(Jmax(1.3, (1.4 * num(m3_78692))))}; invoke(t175360, NM(275), SITE(116838), t175361, uint32_t(3)); }); });
(void)({ const Value t175362 = P15_78690; ({ const Value t175363[] = {({ const Value t175364 = global(NM(174), SITE(116839)); ({ const Value t175365[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w12799, "", 2, {Value(H6_78695), Value(a0_78697), Value(R4_78694)}, 2))}; invoke(t175364, NM(130), SITE(116840), t175365, uint32_t(2)); }); }), ({ const Value t175366 = K_78687; ({ const Value t175367[] = {({ const Value t175368 = K_78687; ({ const Value t175369[] = {({ const Value t175370 = K_78687; ({ const Value t175371[] = {get(i_78688, NM(138), SITE(116841)), ({ const Value t175372 = get(K_78687, NM(191), SITE(116842)); ({ const Value t175373[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t175372, NM(296), SITE(116843), t175373, uint32_t(1)); }); })}; invoke(t175370, NM(312), SITE(116844), t175371, uint32_t(2)); }); }), get(get(K_78687, NM(191), SITE(116845)), NM(79), SITE(116846)), Value((0.4 * (1.0 - num(get(get(K_78687, NM(191), SITE(116847)), NM(292), SITE(116848))))))}; invoke(t175368, NM(263), SITE(116849), t175369, uint32_t(3)); }); }), Value(0.6)}; invoke(t175366, NM(262), SITE(116850), t175367, uint32_t(2)); }); }), Value(0.7)}; invoke(t175362, NM(275), SITE(116851), t175363, uint32_t(3)); }); });

(void)({ const Value t175374 = P15_78690; ({ const Value t175375[] = {f12800(1.0, R4_78694, H6_78695), w_78696, Value(Jmax(1.4, (1.2 * num(m3_78692))))}; invoke(t175374, NM(275), SITE(116852), t175375, uint32_t(3)); }); });
(void)({ const Value t175376 = P15_78690; ({ const Value t175377[] = {f12800(0.94, R4_78694, H6_78695), w_78696, Value(1.0)}; invoke(t175376, NM(275), SITE(116853), t175377, uint32_t(3)); }); });
(void)({ const Value t175378[] = {K_78687, P15_78690, f12800(0.97, R4_78694, H6_78695), q2_78698, Value(1.4)}; call(G.tube4_2494, undefined, t175378, uint32_t(5)); });
{ double e_78708 = 0.0;
for (; (e_78708 < 30.0); (e_78708 = (e_78708 + 1.0))) {
{
const Value t175381 = listOf(f12798((a0_78697 + ({ double t175380 = (e_78708 / 30.0); (t175380 * G.TAU44_2792); })), 1.045, R4_78694, H6_78695)); Value x_78709 = element(t175381, 0.0); Value y_78710 = element(t175381, 1.0);
(void)({ const Value t175382 = P15_78690; ({ const Value t175383[] = {x_78709, y_78710, Value(1.9), ({ const Value t175384 = K_78687; ({ const Value t175385[] = {({ const Value t175386 = K_78687; ({ const Value t175387[] = {({ const Value t175388 = K_78687; ({ const Value t175389[] = {({ const Value t175390 = K_78687; ({ const Value t175391[] = {get(i_78688, NM(138), SITE(116854)), ({ const Value t175392 = get(K_78687, NM(191), SITE(116855)); ({ const Value t175393[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t175392, NM(296), SITE(116856), t175393, uint32_t(1)); }); })}; invoke(t175390, NM(312), SITE(116857), t175391, uint32_t(2)); }); }), get(get(K_78687, NM(191), SITE(116858)), NM(79), SITE(116859)), Value((0.3 * (1.0 - num(get(get(K_78687, NM(191), SITE(116860)), NM(292), SITE(116861))))))}; invoke(t175388, NM(263), SITE(116862), t175389, uint32_t(3)); }); }), q2_78698, Value((0.5 * num(get(get(K_78687, NM(191), SITE(116863)), NM(223), SITE(116864)))))}; invoke(t175386, NM(263), SITE(116865), t175387, uint32_t(3)); }); })}; invoke(t175384, NM(262), SITE(116866), t175385, uint32_t(1)); }); }), Value(less(m3_78692, Value(0.7), 1))}; invoke(t175382, NM(261), SITE(116867), t175383, uint32_t(5)); }); });
}
} }
(void)({ const Value t175394 = P15_78690; ({ const Value t175395[] = {Value(0.0), Value(H6_78695), Value(3.4), w_78696}; invoke(t175394, NM(261), SITE(116868), t175395, uint32_t(4)); }); });
(void)({ const Value t175396 = P15_78690; ({ const Value t175397[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t175398[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_78691, undefined, t175398, uint32_t(1)); })}; invoke(t175396, NM(112), SITE(116869), t175397, uint32_t(5)); }); });
(void)({ const Value t175399 = P15_78690; ({ const Value t175400[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t175401[] = {K_78687, Value(0.3)}; call(G.glass_2809, undefined, t175401, uint32_t(2)); })}; invoke(t175399, NM(112), SITE(116870), t175400, uint32_t(5)); }); });
if (less(get(get(K_78687, NM(191), SITE(116871)), NM(223), SITE(116872)), Value(0.01), 1)) {
(void)({ const Value t175402[] = {K_78687, ({ const Value t175403 = P15_78690; ({ const Value t175404[] = {Value(0.0)}; invoke(t175403, NM(113), SITE(116873), t175404, uint32_t(1)); }); }), ({ const Value t175405 = P15_78690; ({ const Value t175406[] = {Value(H6_78695)}; invoke(t175405, NM(270), SITE(116874), t175406, uint32_t(1)); }); }), Value((74.0 * num(m3_78692))), q2_78698, Value((0.34 * num(get(get(K_78687, NM(191), SITE(116875)), NM(223), SITE(116876)))))}; call(G.glow3_2493, undefined, t175402, uint32_t(6)); });
}
for (Walk t175407(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t175407.next();) { Value x_78711 = t175407.now();
(void)({ double t175410 = (13.0 + (3.0 * num(({ const Value t175408[] = {add(x_78711, Value(80.0))}; call(r_78693, undefined, t175408, uint32_t(1)); })))); double t175411 = double(i32(num(add(get(i_78688, NM(136), SITE(116877)), x_78711))) & i32(1023.0)); f3055(K_78687, P15_78690, x_78711, Value(t175410), Value(t175411), ({ const Value t175409[] = {G.LEAF2_2797}; call(mat5_78691, undefined, t175409, uint32_t(1)); }), TX(2132)); });
}
return undefined;
}
// function 89237
Value w12836(const Call& c) { (void)c;     Value __78941 = c[0]; Value e_78942 = c[1]; 
return listed({Value(((-2.2) + (num(e_78942) * 0.2))), Value((truthy(double(i32(num(e_78942)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 90732
Value w12965(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79318 = c.fn->held_()[0];  Value __79319 = c[0]; Value i_79320 = c[1]; 
return ({ const Value t176876[] = {q2_79318, i_79320}; call(G.rest_2908, undefined, t176876, uint32_t(2)); });
}
// ball3 91986
Value w13101(const Call& c) { (void)c;     Value E2_80022 = c[0]; Value x_80023 = c[1]; Value y_80024 = c[2]; Value t178260 = c[3]; if (t178260.undef()) t178260 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_80025 = t178260; Value t178261 = c[4]; if (t178261.undef()) t178261 = Value(0.11); Value R4_80026 = t178261; 
return ({ const Value t178262 = get(E2_80022, NM(677), SITE(118432)); ({ const Value t178263[] = {x_80023, y_80024, R4_80026, ({ const Value t178264 = E2_80022; ({ const Value t178265[] = {q2_80025}; invoke(t178264, NM(193), SITE(118433), t178265, uint32_t(1)); }); }), Value(true)}; invoke(t178262, NM(261), SITE(118434), t178263, uint32_t(5)); }); });
}
// beds 91990
Value w13103(const Call& c) { (void)c;     Value E2_80031 = c[0]; 
for (Walk t178271(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t178271.next();) { const Value t178272 = listOf(t178271.now()); Value e_80032 = element(t178272, 0.0); Value dz_80033 = element(t178272, 1.0);
(void)({ const Value t178273 = E2_80031; ({ const Value t178274[] = {TX(8667), e_80032, dz_80033, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_80031, NM(140), SITE(118437))) * 3.0)), e_80032), Value(9.0)))) & i32(3.0)))}; invoke(t178273, NM(476), SITE(118438), t178274, uint32_t(6)); }); });
}
if (less(get(E2_80031, NM(963), SITE(118439)), Value(0.3), 1)) {
{
(void)({ const Value t178275 = E2_80031; ({ const Value t178276[] = {Value(1.0), Value((-1.2)), made(SHAPE(1897), {(truthy(double(i32(num(get(E2_80031, NM(140), SITE(118440)))) & i32(1.0))) ? TX(883) : TX(6906)), Value(2.0), TX(844), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t178275, NM(949), SITE(118441), t178276, uint32_t(4)); }); });
if (less(({ const Value t178277 = E2_80031; ({ const Value t178278[] = {Value(3.0)}; invoke(t178277, NM(157), SITE(118442), t178278, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t178279 = E2_80031; ({ const Value t178280[] = {Value(2.0), Value(3.6), made(SHAPE(1898), {TX(856), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t178279, NM(949), SITE(118443), t178280, uint32_t(4)); }); });
}
}
}
return undefined;
}
// busker 92075
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80070 = c[0]; 
Value k_80071 = (truthy(double(i32(num(get(E2_80070, NM(140), SITE(118538)))) & i32(1.0))) ? TX(1072) : TX(847));
if (less(get(E2_80070, NM(963), SITE(118539)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t178403 = E2_80070; ({ const Value t178404[] = {Value(1.0), Value(0.0), made(SHAPE(1905), {k_80071, (equal(k_80071, TX(847)) ? TX(847) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t178403, NM(949), SITE(118540), t178404, uint32_t(3)); }); });
(void)({ const Value t178405 = get(E2_80070, NM(677), SITE(118541)); ({ const Value t178406[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t178407 = E2_80070; ({ const Value t178408[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t178407, NM(193), SITE(118542), t178408, uint32_t(1)); }); }), Value(true)}; invoke(t178405, NM(112), SITE(118543), t178406, uint32_t(6)); }); });
for (Walk t178409(({ const Value t178411 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t178411, NM(52), SITE(118544), nullptr, uint32_t(0)); })); t178409.next();) { const Value t178410 = listOf(t178409.now()); Value i_80072 = element(t178410, 0.0); Value x_80073 = element(t178410, 1.0);
if (less(({ const Value t178412 = E2_80070; ({ const Value t178413[] = {add(Value(10.0), i_80072)}; invoke(t178412, NM(157), SITE(118545), t178413, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t178414 = E2_80070; ({ const Value t178415[] = {add(Value(2.0), i_80072), x_80073, ({ Obj* t178416 = object(3); t178416->put(NM(143), element(listed({TX(1078), TX(70), TX(69)}), i_80072)); t178416->put(NM(144), Value((-1.0))); copyInto(t178416, (equal(i_80072, Value(1.0)) ? made(SHAPE(536), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t178416}; })}; invoke(t178414, NM(949), SITE(118546), t178415, uint32_t(3)); }); });
}
}
(void)({ const Value t178417[] = {E2_80070, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_2984, undefined, t178417, uint32_t(5)); });
return undefined;
}
// tubesAt 92422
Value w13149(const Call& c) { Globals& G = *now_; (void)c;     Value Q5_80202 = c[0]; Value z_80203 = c[1]; Value time_80204 = c[2]; Value t178719 = c[3]; if (t178719.undef()) t178719 = Value(2.0); Value many4_80205 = t178719; 
Value a2_80206 = ({ const Value t178720 = Q5_80202; ({ const Value t178721[] = {z_80203}; invoke(t178720, NM(125), SITE(118765), t178721, uint32_t(1)); }); }); Value b_80207 = ({ const Value t178722 = Q5_80202; ({ const Value t178723[] = {z_80203}; invoke(t178722, NM(126), SITE(118766), t178723, uint32_t(1)); }); }); double T5_80208 = (num(add(Value(700.0), b_80207)) - num(a2_80206)); double n3_80209 = Jmax(1.0, Jround((T5_80208 / 1600.0))); Value l_80210 = Value(array());
{ double j_80211 = 0.0;
for (; less(Value(j_80211), many4_80205, 0); (j_80211 = (j_80211 + 1.0))) {
{ double i_80212 = 0.0;
for (; (i_80212 < n3_80209); (i_80212 = (i_80212 + 1.0))) {
{
double u_80213 = (num(({ const Value t178726[] = {({ Value t178728 = ({ Value t178727 = add(time_80204, Value((j_80211 * 23.0))); add(t178727, Value(Jmod(num(get(Q5_80202, NM(136), SITE(118767))), 40.0))); }); add(t178728, Value((((i_80212 * T5_80208) / n3_80209) / 34.0))); }), Value(34.0), Value(T5_80208)}; call(G.flow_3000, undefined, t178726, uint32_t(3)); })) - 300.0);
(void)({ const Value t178729 = l_80210; ({ const Value t178730[] = {made(SHAPE(1923), {(truthy(double(i32(j_80211) & i32(1.0))) ? Value((num(b_80207) - u_80213)) : add(a2_80206, Value(u_80213))), Value((truthy(double(i32(j_80211) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_80211)})}; invoke(t178729, NM(2), SITE(118768), t178730, uint32_t(1)); }); });
}
} }
} }
return l_80210;
}
// dusty 93206
Value w13198(const Call& c) { Globals& G = *now_; (void)c;     Value K_80326 = c[0]; Value P15_80327 = c[1]; Value x_80328 = c[2]; Value y_80329 = c[3]; Value r_80330 = c[4]; Value m3_80331 = c[5]; Value k_80332 = c[6]; Value t178927 = c[7]; if (t178927.undef()) t178927 = Value(5.0); Value n3_80333 = t178927; 
({ const Value t178928 = G.fumes_3013; const Value t178930 = get(t178928, NM(145), SITE(118929)); const double t178931 = (num(t178930) + 1.0); set(t178928, NM(145), Value(t178931), SITE(118930)); t178931; });
{ double i_80334 = 0.0;
for (; less(Value(i_80334), n3_80333, 0); (i_80334 = (i_80334 + 1.0))) {
{
Value u_80335 = ({ Value t178934 = get(K_80326, NM(153), SITE(118931)); double t178935 = i_80334; f61(t178934, 0.12, t178935, n3_80333, ({ const Value t178933[] = {k_80332, Value(9.0)}; call(G.hash_259, undefined, t178933, uint32_t(2)); })); });
(void)({ const Value t178936[] = {K_80326, ({ const Value t178937 = P15_80327; ({ const Value t178938[] = {({ Value t178940 = add(x_80328, Value((((num(({ const Value t178939[] = {k_80332, Value(i_80334)}; call(G.hash_259, undefined, t178939, uint32_t(2)); })) - 0.5) * 2.0) * num(r_80330)))); add(t178940, Value((num(u_80335) * 1.6))); })}; invoke(t178937, NM(113), SITE(118932), t178938, uint32_t(1)); }); }), ({ const Value t178941 = P15_80327; ({ const Value t178942[] = {add(y_80329, Value(((num(u_80335) * num(r_80330)) * 1.6)))}; invoke(t178941, NM(270), SITE(118933), t178942, uint32_t(1)); }); }), Value((({ double t178943 = (num(r_80330) * 0.5); (t178943 + (num(r_80330) * num(u_80335))); }) * num(m3_80331))), ({ const Value t178944 = K_80326; ({ const Value t178945[] = {({ const Value t178946 = get(K_80326, NM(191), SITE(118934)); ({ const Value t178947[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t178946, NM(296), SITE(118935), t178947, uint32_t(1)); }); }), get(get(K_80326, NM(191), SITE(118936)), NM(79), SITE(118937)), Value(0.15)}; invoke(t178944, NM(263), SITE(118938), t178945, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_80335)))))}; call(G.glow3_2493, undefined, t178936, uint32_t(6)); });
}
} }
return undefined;
}
// role 94564
Value w13228(const Call& c) { (void)c;     Value q2_80400 = c[0]; Value i_80401 = c[1]; 
return (less(get(q2_80400, NM(114), SITE(119012)), Value(0.0), 1) ? i_80401 : Value((less(get(q2_80400, NM(114), SITE(119011)), Value(0.0), 0) ? ((num(get(q2_80400, NM(1620), SITE(119010))) - 1.0) - num(i_80401)) : 4.0)));
}
// ajisai 97491
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value d_81546 = c[0]; 
return ({ const Value t182067[] = {d_81546, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3216, undefined, t182067, uint32_t(5)); });
}
// yukata 97502
Value w13445(const Call& c) { (void)c;     Value d_81557 = c[0]; 
return Value((less(d_81557, Value(182.0), 1) && less(d_81557, Value(246.0), 0)));
}
// fieldshrine 102040
Value w13737(const Call& c) { Globals& G = *now_; (void)c;     Value K_83402 = c[0]; Value q2_83403 = c[1]; Value T5_83404 = c[2]; 
Value P15_83405 = ({ const Value t186410[] = {K_83402, T5_83404}; call(G.at8_3370, undefined, t186410, uint32_t(2)); }); Value f3_83406 = ({ const Value t186411[] = {K_83402}; call(G.near6_2489, undefined, t186411, uint32_t(1)); });
(void)({ const Value t186412[] = {K_83402, P15_83405, Value((-1.6)), Value(8.0), TX(2344), ({ const Value t186413[] = {get(q2_83403, NM(140), SITE(122956)), Value(6.0)}; call(G.mod2_3278, undefined, t186413, uint32_t(2)); })}; call(G.grow2_3265, undefined, t186412, uint32_t(6)); });
(void)({ const Value t186414[] = {K_83402, P15_83405, Value(2.4), Value(6.0), TX(8731), ({ const Value t186415[] = {add(get(q2_83403, NM(140), SITE(122957)), Value(1.0)), Value(6.0)}; call(G.mod2_3278, undefined, t186415, uint32_t(2)); })}; call(G.grow2_3265, undefined, t186414, uint32_t(6)); });
(void)({ const Value t186416[] = {K_83402, P15_83405, Value((-0.6)), Value(2.4), G.VERM_3209, Value(object())}; call(G.torii_3235, undefined, t186416, uint32_t(6)); });
(void)({ const Value t186417 = P15_83405; ({ const Value t186418[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t186419[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_83406, undefined, t186419, uint32_t(1)); })}; invoke(t186417, NM(112), SITE(122958), t186418, uint32_t(5)); }); });
(void)({ const Value t186420 = P15_83405; ({ const Value t186421[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t186422[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_83406, undefined, t186422, uint32_t(1)); })}; invoke(t186420, NM(112), SITE(122959), t186421, uint32_t(5)); }); });
(void)({ const Value t186423 = P15_83405; ({ const Value t186424[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t186425[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_83406, undefined, t186425, uint32_t(1)); })}; invoke(t186423, NM(274), SITE(122960), t186424, uint32_t(2)); }); });
return undefined;
}
// taxirank 102169
Value w13751(const Call& c) { Globals& G = *now_; (void)c;     Value K_83511 = c[0]; Value q2_83512 = c[1]; Value T5_83513 = c[2]; 
Value P15_83514 = ({ const Value t186692[] = {K_83511, T5_83513}; call(G.at8_3370, undefined, t186692, uint32_t(2)); });
(void)({ const Value t186693[] = {K_83511, P15_83514, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3381, undefined, t186693, uint32_t(6)); });
(void)({ const Value t186694 = P15_83514; ({ const Value t186695[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t186697 = ({ const Value t186696[] = {K_83511}; call(G.near6_2489, undefined, t186696, uint32_t(1)); }); ({ const Value t186698[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t186697, undefined, t186698, uint32_t(1)); }); }), Value(1.4)}; invoke(t186694, NM(275), SITE(123132), t186695, uint32_t(3)); }); });
(void)({ const Value t186699 = P15_83514; ({ const Value t186700[] = {TX(8838), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t186702 = ({ const Value t186701[] = {K_83511}; call(G.near6_2489, undefined, t186701, uint32_t(1)); }); ({ const Value t186703[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t186702, undefined, t186703, uint32_t(1)); }); })}; invoke(t186699, NM(39), SITE(123133), t186700, uint32_t(5)); }); });
{ double e_83515 = 0.0;
for (; (e_83515 < 2.0); (e_83515 = (e_83515 + 1.0))) {
(void)({ const Value t186705[] = {K_83511, Value(({ double t186706 = (num(get(q2_83512, NM(78), SITE(123134))) - 2.0); (t186706 + (e_83515 * 5.0)); })), get(q2_83512, NM(138), SITE(123135)), TX(2392), Value(1.0), ({ Value t186707 = get(q2_83512, NM(140), SITE(123136)); add(t186707, Value(e_83515)); })}; call(G.park3_3334, undefined, t186705, uint32_t(6)); });
} }
(void)({ const Value t186708 = K_83511; ({ const Value t186709[] = {Value((num(get(q2_83512, NM(78), SITE(123137))) - 5.8)), Value((num(get(q2_83512, NM(138), SITE(123138))) - 0.2)), ({ Obj* t186710 = object(2); copyInto(t186710, ({ const Value t186711 = K_83511; ({ const Value t186712[] = {get(q2_83512, NM(140), SITE(123139))}; invoke(t186711, NM(378), SITE(123140), t186712, uint32_t(1)); }); })); t186710->put(NM(143), TX(68)); Value{t186710}; })}; invoke(t186708, NM(156), SITE(123141), t186709, uint32_t(3)); }); });
return undefined;
}
// rickshaw 102370
Value w13775(const Call& c) { Globals& G = *now_; (void)c;     Value K_83656 = c[0]; Value q2_83657 = c[1]; Value T5_83658 = c[2]; 
Value one9_83659 = Value(function(w13776, "one9", 3, {K_83656, q2_83657, T5_83658}, 2));
(void)({ const Value t187173[] = {K_83656, get(q2_83657, NM(78), SITE(123418)), get(q2_83657, NM(138), SITE(123419)), get(q2_83657, NM(140), SITE(123420)), Value(60.0), Value(1.9), Value(object()), one9_83659}; call(G.goes_3335, undefined, t187173, uint32_t(8)); });
return undefined;
}
// foxshrine 102607
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value K_83833 = c[0]; Value q2_83834 = c[1]; Value T5_83835 = c[2]; 
Value P15_83836 = ({ const Value t187684[] = {K_83833, T5_83835}; call(G.at8_3370, undefined, t187684, uint32_t(2)); });
(void)({ const Value t187685 = T5_83835; ({ const Value t187686[] = {get(T5_83835, NM(7), SITE(123704)), get(T5_83835, NM(8), SITE(123705)), Value(1.6)}; invoke(t187685, NM(340), SITE(123706), t187686, uint32_t(3)); }); });
{ double e_83838 = 3.0;
for (; (e_83838 >= 0.0); (e_83838 = (e_83838 - 1.0))) {
(void)({ const Value t187688[] = {K_83833, P15_83836, Value(((-0.9) + (e_83838 * 0.62))), Value((2.5 - (e_83838 * 0.14))), G.VERM_3209, Value(object())}; call(G.torii_3235, undefined, t187688, uint32_t(6)); });
} }
(void)({ const Value t187689[] = {K_83833, P15_83836, Value(2.6), Value(1.0)}; call(G.foxes_3357, undefined, t187689, uint32_t(4)); });
Value f3_83837 = ({ const Value t187690[] = {K_83833}; call(G.near6_2489, undefined, t187690, uint32_t(1)); });
(void)({ const Value t187691 = P15_83836; ({ const Value t187692[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t187693[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_83837, undefined, t187693, uint32_t(1)); })}; invoke(t187691, NM(112), SITE(123707), t187692, uint32_t(5)); }); });
(void)({ const Value t187694 = P15_83836; ({ const Value t187695[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t187696[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_83837, undefined, t187696, uint32_t(1)); })}; invoke(t187694, NM(112), SITE(123708), t187695, uint32_t(5)); }); });
(void)({ const Value t187697 = P15_83836; ({ const Value t187698[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t187699[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_83837, undefined, t187699, uint32_t(1)); })}; invoke(t187697, NM(274), SITE(123709), t187698, uint32_t(2)); }); });
return undefined;
}
// nanohana 102636
Value w13804(const Call& c) { Globals& G = *now_; (void)c;     Value K_83852 = c[0]; Value q2_83853 = c[1]; Value T5_83854 = c[2]; 
(void)({ const Value t187736[] = {K_83852, q2_83853, T5_83854, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t187737 = G.WHEN_3217; ({ const Value t187738[] = {({ const Value t187739[] = {K_83852}; call(G.dayOf2_3212, undefined, t187739, uint32_t(1)); })}; invoke(t187737, NM(3156), SITE(123724), t187738, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3391, undefined, t187736, uint32_t(6)); });
return undefined;
}
// function 102670
Value w13810(const Call& c) { (void)c;     Value __83888 = c[0]; Value e_83889 = c[1]; 
return listed({add(Value((-6.0)), e_83889), Value((3.3 - (0.5 * std::sin(((num(e_83889) / 12.0) * M_PI)))))});
}
// function 103785
Value w13888(const Call& c) { Globals& G = *now_; (void)c;     Value e_84197 = c[0]; 
return ({ const Value t188381 = ({ const Value t188379[] = {e_84197}; call(G.white_3416, undefined, t188379, uint32_t(1)); }); !truthy(t188381) ? t188381 : ({ const Value t188380[] = {e_84197}; call(G.day16_3412, undefined, t188380, uint32_t(1)); }); });
}
// strut 105709
Value w14013(const Call& c) { Globals& G = *now_; (void)c;     Value L3_84677 = c[0]; Value a2_84678 = c[1]; Value p_84679 = c[2]; Value q2_84680 = c[3]; Value w_84681 = c[4]; Value c2_84682 = c[5]; 

(void)({ const Value t189224 = L3_84677; ({ const Value t189225[] = {f14014(p_84679, Value(0.0), Value((-num(w_84681))), 0.0, a2_84678), f14014(p_84679, Value(0.0), w_84681, 0.0, a2_84678), f14014(q2_84680, Value(0.0), w_84681, 0.0, a2_84678), f14014(q2_84680, Value(0.0), Value((-num(w_84681))), 0.0, a2_84678), c2_84682, Value(3.0)}; invoke(t189224, NM(1660), SITE(124724), t189225, uint32_t(6)); }); });
(void)({ const Value t189226 = L3_84677; ({ const Value t189227[] = {f14014(p_84679, Value((-num(w_84681))), Value(0.0), 0.0, a2_84678), f14014(p_84679, w_84681, Value(0.0), 0.0, a2_84678), f14014(q2_84680, w_84681, Value(0.0), 0.0, a2_84678), f14014(q2_84680, Value((-num(w_84681))), Value(0.0), 0.0, a2_84678), ({ const Value t189228[] = {c2_84682, Value(0.82)}; call(G.dim4_3550, undefined, t189228, uint32_t(2)); }), Value(3.0)}; invoke(t189226, NM(1660), SITE(124725), t189227, uint32_t(6)); }); });
return undefined;
}
// pick 107631
Value w14142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85503 = c[0]; 
return element(l_85503, double(i32(({ Value t190415 = ({ const Value t190414 = self; invoke(t190414, NM(157), SITE(125389), nullptr, uint32_t(0)); }); (num(t190415) * num(lengthOf(l_85503, SITE(125390)))); })) | i32(0.0)));
}
// banyan 107991
Value w14190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85837 = c[0]; Value d_85838 = c[1]; Value h4_85839 = c[2]; Value t190976 = c[3]; if (t190976.undef()) t190976 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_85840 = t190976; 
(void)({ const Value t190977 = self; ({ const Value t190978[] = {X_85837, d_85838}; invoke(t190977, NM(54), SITE(125676), t190978, uint32_t(2)); }); });
double w_85841 = (num(h4_85839) * 0.75);
for (Walk t190979(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t190979.next();) { const Value t190980 = listOf(t190979.now()); Value e_85842 = element(t190980, 0.0); Value g_85843 = element(t190980, 1.0); Value q2_85844 = element(t190980, 2.0);
(void)({ const Value t190981 = self; ({ const Value t190982[] = {Value(({ Value t190983 = add(X_85837, e_85842); (num(t190983) - (num(q2_85844) / 2.0)); })), ({ Value t190984 = add(X_85837, e_85842); add(t190984, Value((num(q2_85844) / 2.0))); }), Value(({ Value t190985 = add(d_85838, g_85843); (num(t190985) - (num(q2_85844) / 2.0)); })), ({ Value t190986 = add(d_85838, g_85843); add(t190986, Value((num(q2_85844) / 2.0))); }), Value(0.0), Value((num(h4_85839) * 0.55)), ({ const Value t190987[] = {get(G.C2_3649, NM(229), SITE(125677)), Value((0.9 + (0.2 * num(q2_85844))))}; call(G.dim8_3648, undefined, t190987, uint32_t(2)); })}; invoke(t190981, NM(112), SITE(125678), t190982, uint32_t(7)); }); });
}
{ double i_85845 = 0.0;
for (; (i_85845 < 9.0); (i_85845 = (i_85845 + 1.0))) {
{
double a2_85846 = (((i_85845 / 9.0) * M_PI) * 2.0); double u_85847 = (0.35 + (0.6 * num(({ const Value t190989[] = {Value(i_85845), Value(671.0), X_85837}; call(G.hash_259, undefined, t190989, uint32_t(3)); }))));
(void)({ const Value t190990 = self; ({ const Value t190991[] = {add(X_85837, Value(((std::cos(a2_85846) * w_85841) * u_85847))), add(d_85838, Value((((std::sin(a2_85846) * w_85841) * u_85847) * 0.7))), Value((truthy(Jmod(i_85845, 3.0)) ? (num(h4_85839) * 0.2) : 0.0)), Value((num(h4_85839) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_85845, 3.0) == 0.0))))), ({ const Value t190992[] = {get(G.C2_3649, NM(229), SITE(125679)), Value(0.86)}; call(G.dim8_3648, undefined, t190992, uint32_t(2)); })}; invoke(t190990, NM(488), SITE(125680), t190991, uint32_t(6)); }); });
}
} }
{ double i_85848 = 0.0;
for (; (i_85848 < 9.0); (i_85848 = (i_85848 + 1.0))) {
{
double a2_85849 = (((i_85848 / 8.0) * M_PI) * 2.0); double q2_85850 = ((i_85848 == 8.0) ? 0.0 : (w_85841 * 0.62));
(void)({ const Value t190994 = self; ({ const Value t190995[] = {add(X_85837, Value((std::cos(a2_85849) * q2_85850))), Value((num(h4_85839) * ((i_85848 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_85848 * 2.1))))))), add(d_85838, Value(((std::sin(a2_85849) * q2_85850) * 0.72))), Value((num(h4_85839) * (0.26 + (0.05 * num(({ const Value t190996[] = {Value(i_85848), Value(672.0), X_85837}; call(G.hash_259, undefined, t190996, uint32_t(3)); })))))), ({ const Value t190997[] = {c2_85840, Value((0.84 + (0.24 * num(({ const Value t190998[] = {Value(i_85848), Value(673.0), X_85837}; call(G.hash_259, undefined, t190998, uint32_t(3)); })))))}; call(G.dim8_3648, undefined, t190997, uint32_t(2)); }), Value(0.62)}; invoke(t190994, NM(752), SITE(125681), t190995, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 108992
Value w14274(const Call& c) { (void)c;   Box* X02_86442 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_86448 = c[0]; 
return Value(({ Value t192772 = element(q2_86448, 1.0); less(t192772, X02_86442->v, 1); }));
}
// own6 110496
Value w14333(const Call& c) { (void)c;     Value l_86694 = restArgs(c, 0); 
return ({ const Value t193295 = l_86694; ({ const Value t193296[] = {Value(function(w14334, "", 1, {}, 2))}; invoke(t193295, NM(16), SITE(126833), t193296, uint32_t(1)); }); });
}
// function 111267
Value w14484(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_87394 = c.fn->held_()[0]; const Value S110_87395 = c.fn->held_()[1]; const Value F6_87387 = c.fn->held_()[2]; const Value r0_87402 = c.fn->held_()[3]; const Value L3_87386 = c.fn->held_()[4]; const Value pt_87388 = c.fn->held_()[5]; const double l0_87401 = num(c.fn->held_()[6]); const double H6_87398 = num(c.fn->held_()[7]); const Value fine_87392 = c.fn->held_()[8]; const Value sc_87385 = c.fn->held_()[9]; const Value at15_87403 = c.fn->held_()[10]; const bool glass3_87400 = truthy(c.fn->held_()[11]); const Value q2_87384 = c.fn->held_()[12];  Value g_87451 = c[0]; Value n3_87452 = c[1]; 
if ((less(g_87451, S03_87394, 0) || less(g_87451, S110_87395, 3))) {
return undefined;
}
Value f3_87453 = ({ const Value t194553[] = {Value((num(g_87451) - 0.6))}; call(F6_87387, undefined, t194553, uint32_t(1)); }); Value e_87454 = ({ const Value t194554[] = {add(g_87451, Value(0.6))}; call(F6_87387, undefined, t194554, uint32_t(1)); }); double jl_87455 = (-7.7); Value jr_87456 = add(get(f3_87453, NM(1714), SITE(127638)), Value(0.7)); double G17_87457 = 5.6; Value c2_87458 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_87459 = f14470(f3_87453);
for (Walk t194555(listed({listed({f3_87453, Value(1.0)}), listed({e_87454, Value(0.94)})})); t194555.next();) { const Value t194556 = listOf(t194555.now()); Value p_87461 = element(t194556, 0.0); Value s2_87462 = element(t194556, 1.0);
{

(void)f14485(Value(l0_87401), Value(jl_87455), 0.0, H6_87398, c2_87458, L3_87386, pt_87388, p_87461, s2_87462);
(void)f14485(jr_87456, rr2_87459, 0.0, H6_87398, c2_87458, L3_87386, pt_87388, p_87461, s2_87462);
(void)f14485(Value(jl_87455), jr_87456, G17_87457, H6_87398, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_87386, pt_87388, p_87461, s2_87462);
}
}
for (Walk t194557(listed({listed({Value(jl_87455), Value(0.0), Value(jl_87455), Value(G17_87457), Value(0.7)}), listed({jr_87456, Value(0.0), jr_87456, Value(G17_87457), Value(0.62)}), listed({Value(jl_87455), Value(G17_87457), jr_87456, Value(G17_87457), Value(0.42)})})); t194557.next();) { const Value t194558 = listOf(t194557.now()); Value x02_87469 = element(t194558, 0.0); Value y02_87470 = element(t194558, 1.0); Value x12_87471 = element(t194558, 2.0); Value y12_87472 = element(t194558, 3.0); Value s2_87473 = element(t194558, 4.0);
(void)({ const Value t194559 = L3_87386; ({ const Value t194560[] = {({ const Value t194561[] = {f3_87453, x02_87469, y02_87470}; call(pt_87388, undefined, t194561, uint32_t(3)); }), ({ const Value t194562[] = {e_87454, x02_87469, y02_87470}; call(pt_87388, undefined, t194562, uint32_t(3)); }), ({ const Value t194563[] = {e_87454, x12_87471, y12_87472}; call(pt_87388, undefined, t194563, uint32_t(3)); }), ({ const Value t194564[] = {f3_87453, x12_87471, y12_87472}; call(pt_87388, undefined, t194564, uint32_t(3)); }), ({ const Value t194565[] = {c2_87458, s2_87473}; call(G.dim10_3746, undefined, t194565, uint32_t(2)); }), Value(18.0)}; invoke(t194559, NM(1660), SITE(127639), t194560, uint32_t(6)); }); });
}

(void)f14486((-0.9), 0.9, jl_87455, jr_87456, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_87387, g_87451, L3_87386, pt_87388);
(void)f14486((-0.33), 0.33, jl_87455, jr_87456, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_87387, g_87451, L3_87386, pt_87388);
if (truthy(fine_87392)) {
{
{ double x_87482 = jl_87455;
for (; ({ double t194567 = x_87482; (t194567 < (num(jr_87456) - 0.3)); }); (void)(x_87482 = (x_87482 + 1.2))) {
{
(void)({ double t194568 = x_87482; double t194569 = Jmin(num(jr_87456), (x_87482 + 0.6)); f14486((-0.9), (-0.5), t194568, Value(t194569), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_87387, g_87451, L3_87386, pt_87388); });
(void)({ double t194570 = Jmin(num(jr_87456), (x_87482 + 0.6)); double t194571 = Jmin(num(jr_87456), (x_87482 + 1.2)); f14486(0.5, 0.9, t194570, Value(t194571), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_87387, g_87451, L3_87386, pt_87388); });
}
} }
}
}
(void)({ const Value t194572 = sc_87385; ({ const Value t194573[] = {L3_87386, ({ const Value t194574[] = {Value((num(g_87451) - 0.98))}; call(F6_87387, undefined, t194574, uint32_t(1)); }), at15_87403, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t194572, NM(926), SITE(127640), t194573, uint32_t(10)); }); });
(void)({ const Value t194575 = sc_87385; ({ const Value t194576[] = {L3_87386, ({ const Value t194577[] = {Value((num(g_87451) - 0.9))}; call(F6_87387, undefined, t194577, uint32_t(1)); }), at15_87403, Value((num(jr_87456) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t194575, NM(926), SITE(127641), t194576, uint32_t(10)); }); });
if (glass3_87400) {
{
double h1_87483 = 9.9; double lo_87484 = (-8.85); Value ro_87485 = add(get(f3_87453, NM(1714), SITE(127642)), Value(1.85)); Value p_87486 = ({ const Value t194578[] = {Value((num(g_87451) - 1.5))}; call(F6_87387, undefined, t194578, uint32_t(1)); }); Value r_87487 = ({ const Value t194579[] = {add(g_87451, Value(1.5))}; call(F6_87387, undefined, t194579, uint32_t(1)); }); Value W9_87488 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t194580(listed({p_87486, r_87487})); t194580.next();) { Value m3_87493 = t194580.now();
{
(void)({ Value t194581 = listed({m3_87493, Value(lo_87484), Value(7.6)}); f14487(t194581, listed({m3_87493, ro_87485}), W9_87488, L3_87386, pt_87388, h1_87483); });
(void)({ const Value t194582 = L3_87386; ({ const Value t194583[] = {({ const Value t194584[] = {m3_87493, Value(lo_87484), Value((-1.6))}; call(pt_87388, undefined, t194584, uint32_t(3)); }), ({ const Value t194585[] = {m3_87493, Value((lo_87484 + 0.32)), Value((-1.6))}; call(pt_87388, undefined, t194585, uint32_t(3)); }), ({ const Value t194586[] = {m3_87493, Value((lo_87484 + 0.32)), Value(7.7)}; call(pt_87388, undefined, t194586, uint32_t(3)); }), ({ const Value t194587[] = {m3_87493, Value(lo_87484), Value(7.7)}; call(pt_87388, undefined, t194587, uint32_t(3)); }), W9_87488, Value(3.0)}; invoke(t194582, NM(1660), SITE(127643), t194583, uint32_t(6)); }); });
(void)({ const Value t194588 = L3_87386; ({ const Value t194589[] = {({ const Value t194590[] = {m3_87493, Value((num(ro_87485) - 0.32)), Value((-1.6))}; call(pt_87388, undefined, t194590, uint32_t(3)); }), ({ const Value t194591[] = {m3_87493, ro_87485, Value((-1.6))}; call(pt_87388, undefined, t194591, uint32_t(3)); }), ({ const Value t194592[] = {m3_87493, ro_87485, Value(7.7)}; call(pt_87388, undefined, t194592, uint32_t(3)); }), ({ const Value t194593[] = {m3_87493, Value((num(ro_87485) - 0.32)), Value(7.7)}; call(pt_87388, undefined, t194593, uint32_t(3)); }), W9_87488, Value(3.0)}; invoke(t194588, NM(1660), SITE(127644), t194589, uint32_t(6)); }); });
}
}
(void)({ Value t194595 = listed({p_87486, Value(lo_87484), Value((-1.6))}); Value t194596 = listed({r_87487, Value(lo_87484)}); f14487(t194595, t194596, ({ const Value t194594[] = {W9_87488, Value(0.84)}; call(G.dim10_3746, undefined, t194594, uint32_t(2)); }), L3_87386, pt_87388, h1_87483); });
(void)({ Value t194598 = listed({p_87486, ro_87485, Value((-1.6))}); Value t194599 = listed({r_87487, ro_87485}); f14487(t194598, t194599, ({ const Value t194597[] = {W9_87488, Value(0.74)}; call(G.dim10_3746, undefined, t194597, uint32_t(2)); }), L3_87386, pt_87388, h1_87483); });
(void)({ const Value t194600 = L3_87386; ({ const Value t194601[] = {({ const Value t194602[] = {p_87486, Value(lo_87484), Value(h1_87483)}; call(pt_87388, undefined, t194602, uint32_t(3)); }), ({ const Value t194603[] = {p_87486, ro_87485, Value(h1_87483)}; call(pt_87388, undefined, t194603, uint32_t(3)); }), ({ const Value t194604[] = {r_87487, ro_87485, Value(h1_87483)}; call(pt_87388, undefined, t194604, uint32_t(3)); }), ({ const Value t194605[] = {r_87487, Value(lo_87484), Value(h1_87483)}; call(pt_87388, undefined, t194605, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t194600, NM(1660), SITE(127645), t194601, uint32_t(6)); }); });
for (Walk t194606(listed({p_87486, r_87487})); t194606.next();) { Value m3_87494 = t194606.now();
{
Value m22_87495 = ({ const Value t194607[] = {({ Value t194608 = get(m3_87494, NM(78), SITE(127646)); add(t194608, Value((equal(m3_87494, p_87486) ? (-0.03) : 0.03))); })}; call(F6_87387, undefined, t194607, uint32_t(1)); });
(void)({ const Value t194609 = L3_87386; ({ const Value t194610[] = {({ const Value t194611[] = {m22_87495, Value(lo_87484), Value(7.95)}; call(pt_87388, undefined, t194611, uint32_t(3)); }), ({ const Value t194612[] = {m22_87495, ro_87485, Value(7.95)}; call(pt_87388, undefined, t194612, uint32_t(3)); }), ({ const Value t194613[] = {m22_87495, ro_87485, Value(8.25)}; call(pt_87388, undefined, t194613, uint32_t(3)); }), ({ const Value t194614[] = {m22_87495, Value(lo_87484), Value(8.25)}; call(pt_87388, undefined, t194614, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t194609, NM(1660), SITE(127647), t194610, uint32_t(6)); }); });
}
}
if ((({ Value t194615 = get(q2_87384, NM(114), SITE(127648)); equal(t194615, Value((truthy(n3_87452) ? (-1.0) : 1.0))); }) && (equal(n3_87452, Value(0.0)) || equal(n3_87452, Value((num(lengthOf(get(q2_87384, NM(1619), SITE(127649)), SITE(127650))) - 1.0)))))) {
{
Value s2_87496 = (truthy(n3_87452) ? r_87487 : p_87486);
(void)({ const Value t194616 = sc_87385; ({ const Value t194617[] = {L3_87386, s2_87496, at15_87403, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_87483), Value(3.0)}; invoke(t194616, NM(926), SITE(127651), t194617, uint32_t(10)); }); });
(void)({ const Value t194618 = sc_87385; ({ const Value t194619[] = {L3_87386, s2_87496, at15_87403, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_87483), Value(3.0)}; invoke(t194618, NM(926), SITE(127652), t194619, uint32_t(10)); }); });
(void)({ const Value t194620 = L3_87386; ({ const Value t194621[] = {({ const Value t194622[] = {s2_87496, Value((-5.8)), Value(10.2)}; call(pt_87388, undefined, t194622, uint32_t(3)); }), ({ const Value t194623[] = {s2_87496, Value(0.6), Value(10.2)}; call(pt_87388, undefined, t194623, uint32_t(3)); }), ({ const Value t194624[] = {s2_87496, Value(0.6), Value(11.25)}; call(pt_87388, undefined, t194624, uint32_t(3)); }), ({ const Value t194625[] = {s2_87496, Value((-5.8)), Value(11.25)}; call(pt_87388, undefined, t194625, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t194620, NM(1660), SITE(127653), t194621, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// function 111316
Value w14491(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_87529 = c.fn->held_()[0];  Value i_87530 = c[0]; 
return Value(({ double t194724 = std::fabs((num(get(i_87530, NM(78), SITE(127711))) - num(s2_87529))); less(Value(t194724), add(get(G.STOP_811, NM(130), SITE(127712)), Value(30.0)), 0); }));
}
// at15 111458
Value f14530(Value p_87724, Value o2_87725, Value y_87726, Value pt_87714) { 
return ({ const Value t194954[] = {p_87724, o2_87725, Value((num(y_87726) - num(get(p_87724, NM(220), SITE(127879)))))}; call(pt_87714, undefined, t194954, uint32_t(3)); });
}
Value w14530(const Call& c) { (void)c; const Value pt_87714 = c.fn->held_()[0]; return Value(f14530(c[0], c[1], c[2], pt_87714)); }
// function 111476
Value w14539(const Call& c) { (void)c;   const Value o_87758 = c.fn->held_()[0]; const double e_87762 = num(c.fn->held_()[1]);  Value f3_87768 = c[0]; 
return Value((num(({ const Value t194994[] = {f3_87768}; call(o_87758, undefined, t194994, uint32_t(1)); })) - e_87762));
}
// v 111927
double f14632(Value h4_88196, Value d_88174, Value NH2_88165) { 
return (num(({ Value t195630 = get(d_88174, NM(8), SITE(128504)); add(t195630, Value(({ double t195629 = (num(element(get(d_88174, NM(112), SITE(128505)), 3.0)) - num(h4_88196)); (t195629 * num(get(d_88174, NM(595), SITE(128506)))); }))); })) / num(NH2_88165));
}
// function 111990
Value w14650(const Call& c) { (void)c;   const Value put7_88248 = c.fn->held_()[0]; const Value q2_88242 = c.fn->held_()[1]; const Value sc_88238 = c.fn->held_()[2]; const Value out10_88239 = c.fn->held_()[3]; const double a2_88243 = num(c.fn->held_()[4]); const double b_88244 = num(c.fn->held_()[5]);  Value s2_88290 = c[0]; Value n3_88291 = c[1]; 
Value f3_88292 = f14643(Value((num(s2_88290) - 0.66)), sc_88238, out10_88239);
if (f14647(s2_88290, a2_88243, b_88244)) {
{
(void)f14651(add(TX(8968), n3_88291), (-5.9), 1.5, 5.64, 0.52, put7_88248, f3_88292, out10_88239);
if (equal(n3_88291, Value(0.0))) {
(void)f14651(TX(8965), (-3.1), 3.6, 5.64, 0.52, put7_88248, f3_88292, out10_88239);
}
if (((equal(n3_88291, Value(0.0)) && equal(get(q2_88242, NM(57), SITE(128594)), TX(1511))) && less(get(q2_88242, NM(114), SITE(128595)), Value(0.0), 1))) {
{
Value g_88299 = f14643(Value((num(s2_88290) - 1.56)), sc_88238, out10_88239);
(void)({ const Value t195729[] = {TX(8964), f14644(g_88299, Value((-5.8)), Value(10.2), out10_88239), f14644(g_88299, Value(0.6), Value(10.2), out10_88239), f14644(g_88299, Value(0.6), Value(11.25), out10_88239), f14644(g_88299, Value((-5.8)), Value(11.25), out10_88239)}; call(put7_88248, undefined, t195729, uint32_t(5)); });
}
}
}
}
return undefined;
}
// function 113116
Value w14697(const Call& c) { (void)c;     Value s2_88480 = c[0]; 
return Value((less(get(s2_88480, NM(4), SITE(128836)), Value(1.6), 1) && less(get(s2_88480, NM(202), SITE(128837)), Value(1.4), 1)));
}
// step 113586
Value w14733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_88506 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_88512 = c[0]; Value pos_88513 = c[1]; Value phase2_88514 = c[2]; 
if ((less(pos_88513, Value((num(get(self, NM(1236), SITE(128854))) - 3.0)), 0) || less(phase2_88514, get(self, NM(2711), SITE(128855)), 0))) {
(void)({ const Value t196071 = self; invoke(t196071, NM(958), SITE(128856), nullptr, uint32_t(0)); });
}
(void)({ const Value t196072 = pos_88513; set(self, NM(1236), t196072, SITE(128857)); t196072; });
(void)({ const Value t196073 = phase2_88514; set(self, NM(2711), t196073, SITE(128858)); t196073; });
(void)({ const Value t196074 = self; const Value t196076 = get(t196074, NM(152), SITE(128859)); const Value t196077 = add(t196076, dt_88512); set(t196074, NM(152), t196077, SITE(128860)); t196077; });
Value what_88515 = ({ const Value t196079 = ({ const Value t196078[] = {pos_88513, phase2_88514}; call(G.call_3820, undefined, t196078, uint32_t(2)); }); set(self, NM(115), t196079, SITE(128861)); t196079; }); Value Q5_88517 = ({ const Value t196080 = _Helper_88506->v; ({ const Value t196081[] = {what_88515, get(self, NM(152), SITE(128862)), pos_88513}; invoke(t196080, NM(529), SITE(128863), t196081, uint32_t(3)); }); }); Value P15_88518 = ({ const Value t196083 = self; Value t196082 = get(t196083, NM(677), SITE(128864)); if (!truthy(t196082)) { t196082 = Q5_88517; set(t196083, NM(677), t196082, SITE(128865)); } t196082; });
(void)({ const Value t196084 = get(Q5_88517, NM(201), SITE(128866)); set(self, NM(201), t196084, SITE(128867)); t196084; });
(void)({ const Value t196090 = made(SHAPE(2050), {({ const Value t196085 = listed({Value(0.0), Value(1.0)}); ({ const Value t196086[] = {Value(function(w14735, "", 1, {P15_88518, Q5_88517, dt_88512}, 2))}; invoke(t196085, NM(16), SITE(128868), t196086, uint32_t(1)); }); }), ({ const Value t196087 = listed({Value(0.0), Value(1.0)}); ({ const Value t196088[] = {Value(function(w14736, "", 1, {P15_88518, Q5_88517, dt_88512}, 2))}; invoke(t196087, NM(16), SITE(128869), t196088, uint32_t(1)); }); }), ({ const Value t196089[] = {get(P15_88518, NM(247), SITE(128870)), get(Q5_88517, NM(247), SITE(128871)), Value(f14734(8.0, dt_88512))}; call(G.mix8_3811, undefined, t196089, uint32_t(3)); })}); set(self, NM(677), t196090, SITE(128872)); t196090; });
bool flee_88519 = less(pos_88513, Value((num(get(self, NM(78), SITE(128873))) - 1.9)), 1); double so_88520 = ((equal(what_88515, TX(2535)) || flee_88519) ? 2.75 : 1.5); double ss_88521 = Jmax(3.4, num(add(pos_88513, Value(2.9)))); Value mo_88522 = ({ const Value t196091[] = {Value((so_88520 - num(get(self, NM(142), SITE(128874))))), Value(((-1.5) * num(dt_88512))), Value(((flee_88519 ? 3.4 : 1.5) * num(dt_88512)))}; call(G.clamp12_3810, undefined, t196091, uint32_t(3)); }); Value ms_88523 = ({ const Value t196092[] = {Value((ss_88521 - num(get(self, NM(78), SITE(128875))))), Value(((-1.2) * num(dt_88512))), Value((1.8 * num(dt_88512)))}; call(G.clamp12_3810, undefined, t196092, uint32_t(3)); });
(void)({ const Value t196093 = self; const Value t196095 = get(t196093, NM(142), SITE(128876)); const Value t196096 = add(t196095, mo_88522); set(t196093, NM(142), t196096, SITE(128877)); t196096; });
(void)({ const Value t196097 = self; const Value t196099 = get(t196097, NM(78), SITE(128878)); const Value t196100 = add(t196099, ms_88523); set(t196097, NM(78), t196100, SITE(128879)); t196100; });
(void)({ const Value t196103 = (((std::fabs(num(mo_88522)) + std::fabs(num(ms_88523))) > (0.3 * num(dt_88512))) ? ({ Value t196102 = ({ const Value t196101 = get(self, NM(141), SITE(128880)); truthy(t196101) ? t196101 : Value(0.0); }); add(t196102, Value((num(dt_88512) * 8.5))); }) : Value(0.0)); set(self, NM(141), t196103, SITE(128881)); t196103; });
(void)({ const bool t196104 = (std::fabs(num(mo_88522)) > (0.3 * num(dt_88512))); set(self, NM(114), Value(t196104), SITE(128882)); t196104; });
return undefined;
}
// data 115527
Value w14808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t196845[] = {get(self, NM(126), SITE(129364)), Value(0.0), Value((num(get(self, NM(145), SITE(129365))) * 28.0))}; construct(global(NM(1175), SITE(129366)), t196845, uint32_t(3)); });
}
// function 116155
Value w14888(const Call& c) { (void)c;   const double k_89306 = num(c.fn->held_()[0]);  Value v_89315 = c[0]; 
return Value((num(v_89315) * k_89306));
}
// U2 116366
Value f14930(Value q2_89536) { 
return listed({element(get(q2_89536, NM(253), SITE(130802)), 0.0), add(element(get(q2_89536, NM(253), SITE(130803)), 1.0), Value(0.7)), element(get(q2_89536, NM(253), SITE(130804)), 2.0)});
}
// grove 116555
Value w14974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89665 = c[0]; 
Value q2_89666 = ({ const Value t198632 = self; ({ const Value t198633[] = {k_89665}; invoke(t198632, NM(1470), SITE(130963), t198633, uint32_t(1)); }); });
(void)({ const Value t198634 = self; ({ const Value t198635[] = {q2_89666, Value((num(k_89665) * G.WOOD6_3933))}; invoke(t198634, NM(3278), SITE(130964), t198635, uint32_t(2)); }); });
(void)({ const Value t198636 = self; ({ const Value t198637[] = {q2_89666, Value(((num(k_89665) * G.WOOD6_3933) + 100.0))}; invoke(t198636, NM(3278), SITE(130965), t198637, uint32_t(2)); }); });
return ({ const Value t198638 = self; ({ const Value t198639[] = {q2_89666}; invoke(t198638, NM(3279), SITE(130966), t198639, uint32_t(1)); }); });
}
// crowned 116963
Value w15051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_90150 = c[0]; Value z_90151 = c[1]; Value side7_90152 = c[2]; Value half5_90153 = c[3]; Value out10_90154 = c[4]; 
if (truthy(({ const Value t199464 = get(self, NM(350), SITE(131630)); truthy(t199464) ? t199464 : get(get(self, NM(4), SITE(131631)), NM(122), SITE(131632)); }))) {
return Value(0.0);
}
Value w_90155 = get(self, NM(4), SITE(131633)); Value M7_90156 = construct(global(NM(422), SITE(131634)), nullptr, uint32_t(0)); Value tops2_90157 = Value(function(w15052, "tops2", 3, {M7_90156, out10_90154, side7_90152, w_90155, self}, 2));
double most_90158 = 0.0;
for (Walk t199465(listed({Value((num(X_90150) - num(half5_90153))), X_90150, add(X_90150, half5_90153)})); t199465.next();) { Value x_90168 = t199465.now();
{
Value D10_90169 = ({ const Value t199466 = self; ({ const Value t199467[] = {Value(std::floor((num(x_90168) / G.PIECE_3929)))}; invoke(t199466, NM(3261), SITE(131635), t199467, uint32_t(1)); }); }); Value p_90170 = ({ const Value t199468 = self; ({ const Value t199469[] = {x_90168, out10_90154}; invoke(t199468, NM(193), SITE(131636), t199469, uint32_t(2)); }); }); double a2_90171 = (std::floor((num(x_90168) / 10.0)) * 10.0); double u_90172 = ((num(x_90168) - a2_90171) / 10.0); double d0_90173 = ({ double t199470 = (num(z_90151) - num((less(side7_90152, Value(0.0), 0) ? add(Value(30.0), get(p_90170, NM(1698), SITE(131637))) : Value(35.6)))); Jmax(t199470, num(add(half5_90153, Value(3.0)))); });
for (Walk t199471(listed({Value(d0_90173), Value((d0_90173 + 10.0))})); t199471.next();) { Value d_90174 = t199471.now();
{
double j_90175 = 0.0;
while ((({ double t199472 = j_90175; (t199472 < (num(lengthOf(D10_90169, SITE(131638))) - 2.0)); }) && less(element(D10_90169, (j_90175 + 1.0)), d_90174, 0))) {
(j_90175 = (j_90175 + 1.0));
}
Value v_90176 = ({ const Value t199473[] = {Value(({ double t199475 = (num(d_90174) - num(element(D10_90169, j_90175))); (t199475 / ({ Value t199474 = element(D10_90169, (j_90175 + 1.0)); (num(t199474) - num(element(D10_90169, j_90175))); })); }))}; call(G.clamp4_255, undefined, t199473, uint32_t(1)); }); Value A3_90177 = ({ const Value t199476[] = {Value(a2_90171), Value(j_90175), D10_90169}; call(tops2_90157, undefined, t199476, uint32_t(3)); }); Value B13_90178 = ({ const Value t199477[] = {Value(a2_90171), Value((j_90175 + 1.0)), D10_90169}; call(tops2_90157, undefined, t199477, uint32_t(3)); }); Value C6_90179 = ({ const Value t199478[] = {Value((a2_90171 + 10.0)), Value(j_90175), D10_90169}; call(tops2_90157, undefined, t199478, uint32_t(3)); }); Value E2_90180 = ({ const Value t199479[] = {Value((a2_90171 + 10.0)), Value((j_90175 + 1.0)), D10_90169}; call(tops2_90157, undefined, t199479, uint32_t(3)); });
(void)(most_90158 = ({ double t199483 = most_90158; Jmax(t199483, num(({ const Value t199480[] = {({ const Value t199481[] = {A3_90177, B13_90178, v_90176}; call(G.mix3_256, undefined, t199481, uint32_t(3)); }), ({ const Value t199482[] = {C6_90179, E2_90180, v_90176}; call(G.mix3_256, undefined, t199482, uint32_t(3)); }), Value(u_90172)}; call(G.mix3_256, undefined, t199480, uint32_t(3)); }))); }));
}
}
}
}
return Value(most_90158);
}
// sg 116995
Value w15058(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_90190 = c.fn->held_()[0]; const Value b_90191 = c.fn->held_()[1]; const Value i_90204 = c.fn->held_()[2]; const Value out10_90181 = c.fn->held_()[3];  Value X_90206 = c[0]; 
if (((less(X_90206, a2_90190, 3) && less(X_90206, b_90191, 0)) && !truthy(({ const Value t199704 = get(self, NM(350), SITE(131838)); !truthy(t199704) ? t199704 : ({ const Value t199702 = get(self, NM(350), SITE(131839)); ({ const Value t199703[] = {X_90206}; invoke(t199702, NM(3285), SITE(131840), t199703, uint32_t(1)); }); }); })))) {
(void)f15054(made(SHAPE(630), {TX(1330), i_90204, X_90206, Value(1.0)}), out10_90181);
}
return undefined;
}
// ashore 117392
Value w15097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_90414 = c[0]; Value w2_90415 = c[1]; 
if ((!truthy(({ Value t200259; t200259 = ({ const Value t200261 = ({ const Value t200260 = get(get(get(self, NM(4), SITE(132583)), NM(79), SITE(132584)), NM(1395), SITE(132585)); if (t200260.none()) goto L200258; element(t200260, get(g_90414, NM(115), SITE(132586))); }); if (t200261.none()) goto L200258; get(t200261, NM(328), SITE(132587)); }); L200258: t200259; })) || less(get(g_90414, NM(138), SITE(132588)), Value(70.0), 2))) {
return get(g_90414, NM(138), SITE(132589));
}
const Value t200264 = listOf(({ const Value t200262 = w2_90415; ({ const Value t200263[] = {get(g_90414, NM(78), SITE(132590))}; invoke(t200262, NM(426), SITE(132591), t200263, uint32_t(1)); }); })); Value a2_90416 = element(t200264, 0.0); Value b_90417 = element(t200264, 1.0); Value R4_90418 = get(get(get(self, NM(4), SITE(132592)), NM(79), SITE(132593)), NM(418), SITE(132594)); Value q2_90419 = ({ const Value t200265 = get(element(R4_90418, a2_90416), NM(447), SITE(132595)); truthy(t200265) ? t200265 : get(element(R4_90418, b_90417), NM(447), SITE(132596)); });
if ((!truthy(q2_90419) || ({ Value t200268 = ({ const Value t200266 = get(self, NM(3170), SITE(132597)); ({ const Value t200267[] = {get(g_90414, NM(78), SITE(132598)), get(g_90414, NM(138), SITE(132599))}; invoke(t200266, NM(54), SITE(132600), t200267, uint32_t(2)); }); }); less(t200268, add(get(q2_90419, NM(448), SITE(132601)), Value(0.3)), 3); }))) {
return get(g_90414, NM(138), SITE(132602));
}
Value z_90420 = add(({ const Value t200269[] = {w2_90415, get(g_90414, NM(78), SITE(132603))}; call(G.far2_542, undefined, t200269, uint32_t(2)); }), Value(24.0));
return (less(z_90420, Value(200.0), 0) ? Value(0.0) : z_90420);
}
// run9 117470
double f15108(double d_90558) { 
return (1.0 + (d_90558 * 1.5));
}
// function 118251
Value w15202(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_91081 = c.fn->held_()[0];  Value n3_91091 = c[0]; Value i_91092 = c[1]; 
return ({ const Value t201734[] = {n3_91091, element(get(B13_91081, NM(302), SITE(134105)), i_91092), Value(0.55)}; call(G.mix10_3983, undefined, t201734, uint32_t(3)); });
}
// norm2 119491
Value w15222(const Call& c) { (void)c;     Value v_91168 = c[0]; 
double g_91169 = num(({ const Value t201874 = ({ const Value t201872 = global(NM(14), SITE(134177)); ({ Arr* t201873 = array(1); spread(t201873, v_91168); const Value t201873r = invoke(t201872, NM(1789), SITE(134178), t201873->a, uint32_t(t201873->n)); keep(t201873); t201873r; }); }); truthy(t201874) ? t201874 : Value(1.0); }));
return ({ const Value t201875 = v_91168; ({ const Value t201876[] = {Value(function(w15223, "", 1, {Value(g_91169)}, 2))}; invoke(t201875, NM(16), SITE(134179), t201876, uint32_t(1)); }); });
}
// below3 119631
Value w15248(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91277 = c[0]; Value w_91278 = c[1]; Value y_91279 = c[2]; Value t202033 = c[3]; if (t202033.undef()) t202033 = Value(12.0); Value h4_91280 = t202033; 
(void)({ const Value t202034 = P15_91277; ({ const Value t202035[] = {({ const Value t202036[] = {Value((-num(w_91278))), y_91279, w_91278, add(add(y_91279, h4_91280), Value(14.0)), Value(3.0)}; call(G.bx2_4003, undefined, t202036, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t202034, NM(201), SITE(134233), t202035, uint32_t(2)); }); });
return undefined;
}
// first 121885
Value w15418(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91673 = c[0]; 
(void)({ const Value t204331[] = {P15_91673, Value(118.0), Value(122.0)}; call(G.deck3_4087, undefined, t204331, uint32_t(3)); });
return undefined;
}
// bare3 122624
Value w15463(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91804 = c[0]; Value t204971 = c[1]; if (t204971.undef()) t204971 = Value(96.0); Value h4_91805 = t204971; 
(void)({ const Value t204972 = P15_91804; ({ const Value t204973[] = {({ const Value t204974[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx2_4003, undefined, t204974, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204972, NM(201), SITE(135085), t204973, uint32_t(2)); }); });
(void)({ const Value t204975 = P15_91804; ({ const Value t204976[] = {({ const Value t204977[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx2_4003, undefined, t204977, uint32_t(5)); }), TX(2616)}; invoke(t204975, NM(126), SITE(135086), t204976, uint32_t(2)); }); });
(void)({ const Value t204978 = P15_91804; ({ const Value t204979[] = {({ const Value t204980[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov2_4004, undefined, t204980, uint32_t(4)); }), TX(2616)}; invoke(t204978, NM(201), SITE(135087), t204979, uint32_t(2)); }); });
(void)({ const Value t204981 = P15_91804; ({ const Value t204982[] = {({ const Value t204983[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx2_4003, undefined, t204983, uint32_t(4)); }), TX(242)}; invoke(t204981, NM(201), SITE(135088), t204982, uint32_t(2)); }); });
(void)f4947(P15_91804, h4_91805, 118.0);
return undefined;
}
// back 123559
Value w15537(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92009 = c[0]; 
Value d_92010 = ({ const Value t206227[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_4005, undefined, t206227, uint32_t(5)); });
(void)({ const Value t206228 = P15_92009; ({ const Value t206229[] = {d_92010, Value(0.7), TX(2589), Value(0.8)}; invoke(t206228, NM(203), SITE(135518), t206229, uint32_t(4)); }); });
(void)({ const Value t206230 = P15_92009; ({ const Value t206231[] = {d_92010, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(242), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206230, NM(265), SITE(135519), t206231, uint32_t(4)); }); });
(void)({ const Value t206232 = P15_92009; ({ const Value t206233[] = {({ const Value t206234[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx2_4003, undefined, t206234, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t206232, NM(201), SITE(135520), t206233, uint32_t(3)); }); });
(void)({ const Value t206235[] = {P15_92009, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(9283), Value(true), Value(1.6), TX(1523)}; call(G.lam_7176, undefined, t206235, uint32_t(6)); });
(void)({ const Value t206236 = P15_92009; ({ const Value t206237[] = {({ const Value t206238[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx2_4003, undefined, t206238, uint32_t(5)); }), TX(1523)}; invoke(t206236, NM(201), SITE(135521), t206237, uint32_t(2)); }); });
(void)({ const Value t206239 = P15_92009; ({ const Value t206240[] = {({ const Value t206241[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx2_4003, undefined, t206241, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(0.6), TX(263), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206239, NM(265), SITE(135522), t206240, uint32_t(4)); }); });
(void)({ const Value t206242 = P15_92009; ({ const Value t206243[] = {({ const Value t206244[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx2_4003, undefined, t206244, uint32_t(5)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t206242, NM(203), SITE(135523), t206243, uint32_t(4)); }); });
(void)({ const Value t206245 = P15_92009; ({ const Value t206246[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t206245, NM(614), SITE(135524), t206246, uint32_t(4)); }); });
for (Walk t206247(listed({Value(16.0), Value(28.0), Value(40.0)})); t206247.next();) { Value x_92011 = t206247.now();
(void)({ const Value t206248 = P15_92009; ({ const Value t206249[] = {({ const Value t206250[] = {x_92011, Value(95.0), Value(2.4)}; call(G.ov2_4004, undefined, t206250, uint32_t(3)); }), (equal(x_92011, Value(28.0)) ? TX(1525) : TX(46))}; invoke(t206248, NM(126), SITE(135525), t206249, uint32_t(2)); }); });
}
(void)({ const Value t206251[] = {P15_92009, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_4018, undefined, t206251, uint32_t(4)); });
return undefined;
}
// lid 124271
Value w15595(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92140 = c[0]; 
(void)({ const Value t207001 = P15_92140; ({ const Value t207002[] = {({ const Value t207003[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx2_4003, undefined, t207003, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t207001, NM(201), SITE(135759), t207002, uint32_t(3)); }); });
return undefined;
}
// bonnet 125710
Value w15670(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92483 = c[0]; 
Value d_92484 = ({ const Value t209698[] = {TX(9880)}; call(G.s_4134, undefined, t209698, uint32_t(1)); });
(void)({ const Value t209699 = P15_92483; ({ const Value t209700[] = {d_92484}; invoke(t209699, NM(201), SITE(136670), t209700, uint32_t(1)); }); });
(void)({ const Value t209701 = P15_92483; ({ const Value t209702[] = {d_92484, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t209701, NM(265), SITE(136671), t209702, uint32_t(4)); }); });
(void)({ const Value t209703 = P15_92483; ({ const Value t209704[] = {({ const Value t209705[] = {TX(9881)}; call(G.s_4134, undefined, t209705, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.6)}; invoke(t209703, NM(203), SITE(136672), t209704, uint32_t(4)); }); });
return undefined;
}
// limb4 126828
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92873 = c[0]; Value a2_92874 = c[1]; Value t211915 = c[2]; if (t211915.undef()) t211915 = G.SUIT2_4175; Value col_92875 = t211915; 
if (truthy(get(get(P15_92873, NM(142), SITE(137435)), NM(583), SITE(137436)))) {
return undefined;
}
Value k_92876 = ({ const Value t211916 = a2_92874; ({ const Value t211917[] = {TX(583)}; invoke(t211916, NM(17), SITE(137437), t211917, uint32_t(1)); }); });
Value d_92877 = ({ const Value t211918 = G.limbs_4176; ({ const Value t211919[] = {k_92876}; invoke(t211918, NM(196), SITE(137438), t211919, uint32_t(1)); }); });
if (!truthy(d_92877)) {
{
Value n3_92881 = lengthOf(a2_92874, SITE(137439)); Value L3_92882 = Value(array()); Value Q5_92883 = Value(array()); Value u_92884 = ({ const Value t211920 = a2_92874; ({ const Value t211921[] = {Value(function(w15730, "", 2, {a2_92874, n3_92881}, 2))}; invoke(t211920, NM(16), SITE(137440), t211921, uint32_t(1)); }); });
(void)({ const Value t211922 = a2_92874; ({ const Value t211923[] = {Value(function(w15731, "", 2, {L3_92882, u_92884, Q5_92883}, 2))}; invoke(t211922, NM(21), SITE(137441), t211923, uint32_t(1)); }); });
Value e_92885 = element(a2_92874, (num(n3_92881) - 1.0)); Value b_92886 = element(a2_92874, 0.0);
(void)({ const Value t211924 = G.limbs_4176; ({ const Value t211925[] = {k_92876, (d_92877 = ({ const Value t211926[] = {({ Arr* t211927 = array(4); spread(t211927, L3_92882); t211927->push(listed({({ Value t211929 = element(e_92885, 0.0); add(t211929, Value(({ Value t211928 = element(element(u_92884, (num(n3_92881) - 1.0)), 0.0); (num(t211928) * num(element(e_92885, 2.0))); }))); }), ({ Value t211931 = element(e_92885, 1.0); add(t211931, Value(({ Value t211930 = element(element(u_92884, (num(n3_92881) - 1.0)), 1.0); (num(t211930) * num(element(e_92885, 2.0))); }))); })})); spread(t211927, Q5_92883); t211927->push(listed({Value(({ Value t211933 = element(b_92886, 0.0); (num(t211933) - ({ Value t211932 = element(element(u_92884, 0.0), 0.0); (num(t211932) * num(element(b_92886, 2.0))); })); })), Value(({ Value t211935 = element(b_92886, 1.0); (num(t211935) - ({ Value t211934 = element(element(u_92884, 0.0), 1.0); (num(t211934) * num(element(b_92886, 2.0))); })); }))})); Value{t211927}; }), Value(true)}; call(G.curve3_4157, undefined, t211926, uint32_t(2)); }))}; invoke(t211924, NM(199), SITE(137442), t211925, uint32_t(2)); }); });
}
}
Value Y_92878 = ({ const Value t211936 = a2_92874; ({ const Value t211937[] = {Value(function(w15732, "", 1, {}, 2))}; invoke(t211936, NM(16), SITE(137443), t211937, uint32_t(1)); }); }); double y02_92879 = (num(({ const Value t211938 = global(NM(14), SITE(137444)); ({ Arr* t211939 = array(1); spread(t211939, Y_92878); const Value t211939r = invoke(t211938, NM(251), SITE(137445), t211939->a, uint32_t(t211939->n)); keep(t211939); t211939r; }); })) - 8.0); double y12_92880 = num(add(({ const Value t211940 = global(NM(14), SITE(137446)); ({ Arr* t211941 = array(1); spread(t211941, Y_92878); const Value t211941r = invoke(t211940, NM(250), SITE(137447), t211941->a, uint32_t(t211941->n)); keep(t211941); t211941r; }); }), Value(8.0)));
(void)({ const Value t211942 = P15_92873; ({ const Value t211943[] = {d_92877, col_92875}; invoke(t211942, NM(126), SITE(137448), t211943, uint32_t(2)); }); });
(void)({ const Value t211944 = P15_92873; ({ const Value t211945[] = {d_92877, Value(y02_92879), Value(y12_92880), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.55), TX(242), Value(0.1)}), listed({Value(0.8), TX(263), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t211944, NM(1869), SITE(137449), t211945, uint32_t(4)); }); });
(void)({ const Value t211946 = P15_92873; ({ const Value t211947[] = {d_92877, Value(0.4), TX(242), Value(0.6)}; invoke(t211946, NM(569), SITE(137450), t211947, uint32_t(4)); }); });
return undefined;
}
// draw 127814
Value w15765(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93083 = c[0]; 
Value c2_93084 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_93085 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t214008[] = {P15_93083, Value(4.0)}; call(G.stalks_4173, undefined, t214008, uint32_t(2)); });
for (Walk t214009(listed({Value((-1.0)), Value(1.0)})); t214009.next();) { Value k_93088 = t214009.now();
{
(void)({ const Value t214010[] = {P15_93083, listed({listed({Value((num(k_93088) * 5.0)), Value((-1.2))}), listed({Value((num(k_93088) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_93084}; call(G.spoke2_4171, undefined, t214010, uint32_t(5)); });
(void)({ const Value t214011[] = {P15_93083, listed({listed({Value((num(k_93088) * 9.4)), Value((-3.6))}), listed({Value((num(k_93088) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_93085}; call(G.spoke2_4171, undefined, t214011, uint32_t(5)); });
}
}
(void)({ const Value t214012[] = {P15_93083, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_93084}; call(G.spoke2_4171, undefined, t214012, uint32_t(5)); });
(void)({ const Value t214013[] = {P15_93083, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_93085}; call(G.spoke2_4171, undefined, t214013, uint32_t(5)); });
(void)({ const Value t214014[] = {P15_93083, Value(18.6), Value(3.2), c2_93084}; call(G.rim2_4170, undefined, t214014, uint32_t(4)); });
Value h4_93086 = ({ const Value t214015[] = {TX(10655)}; call(G.shut_4161, undefined, t214015, uint32_t(1)); });
(void)({ const Value t214016 = P15_93083; ({ const Value t214017[] = {h4_93086, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t214016, NM(265), SITE(138143), t214017, uint32_t(4)); }); });
(void)({ const Value t214018 = P15_93083; ({ const Value t214019[] = {h4_93086, Value(0.4), TX(242), Value(0.7)}; invoke(t214018, NM(203), SITE(138144), t214019, uint32_t(4)); }); });
Value q2_93087 = ({ const Value t214020[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_4164, undefined, t214020, uint32_t(5)); });
(void)({ const Value t214021 = P15_93083; ({ const Value t214022[] = {q2_93087, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t214021, NM(201), SITE(138145), t214022, uint32_t(2)); }); });
(void)({ const Value t214023 = P15_93083; ({ const Value t214024[] = {q2_93087, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t214023, NM(203), SITE(138146), t214024, uint32_t(4)); }); });
return undefined;
}
// bonnet 128776
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93240 = c[0]; 
Value s2_93241 = ({ const Value t215958[] = {TX(11013)}; call(G.half2_4159, undefined, t215958, uint32_t(1)); });
(void)({ const Value t215959 = P15_93240; ({ const Value t215960[] = {s2_93241, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t215959, NM(201), SITE(138785), t215960, uint32_t(3)); }); });
(void)({ const Value t215961 = P15_93240; ({ const Value t215962[] = {({ const Value t215963[] = {TX(11014)}; call(G.arch2_4160, undefined, t215963, uint32_t(1)); }), Value(0.8), TX(242), Value(0.75)}; invoke(t215961, NM(203), SITE(138786), t215962, uint32_t(4)); }); });
(void)({ const Value t215964 = P15_93240; ({ const Value t215965[] = {({ const Value t215966[] = {TX(11015)}; call(G.run4_4162, undefined, t215966, uint32_t(1)); }), Value(0.5), TX(263), Value(0.3)}; invoke(t215964, NM(203), SITE(138787), t215965, uint32_t(4)); }); });
Value n3_93242 = ({ const Value t215967[] = {TX(11016)}; call(G.half2_4159, undefined, t215967, uint32_t(1)); });
(void)({ const Value t215968 = P15_93240; ({ const Value t215969[] = {n3_93242, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t215968, NM(201), SITE(138788), t215969, uint32_t(2)); }); });
(void)({ const Value t215970 = P15_93240; ({ const Value t215971[] = {n3_93242, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t215970, NM(265), SITE(138789), t215971, uint32_t(4)); }); });
return undefined;
}
// function 130558
Value w15877(const Call& c) { (void)c;     const Value t219060 = listOf(c[0]); Value q2_93666 = element(t219060, 0.0); Value a2_93667 = element(t219060, 1.0); 
return listed({q2_93666, (less(a2_93667, Value(0.0), 0) ? TX(263) : TX(242)), Value(std::fabs(num(a2_93667)))});
}
// arc 130795
Value w15904(const Call& c) { (void)c;     Value x_93814 = c[0]; Value y_93815 = c[1]; Value r_93816 = c[2]; Value R4_93817 = c[3]; Value a2_93818 = c[4]; Value b_93819 = c[5]; 
double n3_93821 = Jmax(2.0, std::ceil((std::fabs((num(b_93819) - num(a2_93818))) / 8.0))); Value o_93822 = Value(array());
{ double i_93825 = 0.0;
for (; (i_93825 <= n3_93821); (i_93825 = (i_93825 + 1.0))) {
(void)({ const Value t219380 = o_93822; ({ const Value t219381[] = {f15905(R4_93817, add(a2_93818, Value((({ double t219382 = (num(b_93819) - num(a2_93818)); (t219382 * i_93825); }) / n3_93821))), x_93814, y_93815)}; invoke(t219380, NM(2), SITE(140115), t219381, uint32_t(1)); }); });
} }
{ double i_93826 = n3_93821;
for (; (i_93826 >= 0.0); (i_93826 = (i_93826 - 1.0))) {
(void)({ const Value t219384 = o_93822; ({ const Value t219385[] = {f15905(r_93816, add(a2_93818, Value((({ double t219386 = (num(b_93819) - num(a2_93818)); (t219386 * i_93826); }) / n3_93821))), x_93814, y_93815)}; invoke(t219384, NM(2), SITE(140116), t219385, uint32_t(1)); }); });
} }
return add(add(TX(260), ({ const Value t219387 = o_93822; ({ const Value t219388[] = {TX(241)}; invoke(t219387, NM(17), SITE(140117), t219388, uint32_t(1)); }); })), TX(262));
}
// function 134616
Value w16045(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_94740 = c.fn->held_()[0];   
Value b_94741 = ({ const Value t226080[] = {TX(13043)}; call(G.shut_4161, undefined, t226080, uint32_t(1)); });
(void)({ const Value t226081 = P15_94740; ({ const Value t226082[] = {b_94741, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.6), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t226081, NM(265), SITE(142688), t226082, uint32_t(4)); }); });
(void)({ const Value t226083 = P15_94740; ({ const Value t226084[] = {({ const Value t226085[] = {TX(13044)}; call(G.run4_4162, undefined, t226085, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t226083, NM(203), SITE(142689), t226084, uint32_t(4)); }); });
(void)({ const Value t226086 = P15_94740; ({ const Value t226087[] = {({ const Value t226088[] = {TX(13045)}; call(G.run4_4162, undefined, t226088, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t226086, NM(203), SITE(142690), t226087, uint32_t(4)); }); });
(void)({ const Value t226089 = P15_94740; ({ const Value t226090[] = {({ const Value t226091[] = {TX(13046)}; call(G.run4_4162, undefined, t226091, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.5)}; invoke(t226089, NM(203), SITE(142691), t226090, uint32_t(4)); }); });
return undefined;
}
// front 134919
Value w16054(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94803 = c[0]; 
(void)({ const Value t226702 = P15_94803; ({ const Value t226703[] = {({ const Value t226704[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_4164, undefined, t226704, uint32_t(4)); }), TX(242)}; invoke(t226702, NM(201), SITE(142892), t226703, uint32_t(2)); }); });
(void)({ const Value t226705 = P15_94803; ({ const Value t226706[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t226705, NM(582), SITE(142893), t226706, uint32_t(3)); }); });
(void)({ const Value t226707[] = {P15_94803, ({ const Value t226708[] = {G.E51f_4312}; call(G.half2_4159, undefined, t226708, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_4166, undefined, t226707, uint32_t(6)); });
(void)({ const Value t226709[] = {P15_94803, ({ const Value t226710[] = {TX(13154)}; call(G.half2_4159, undefined, t226710, uint32_t(1)); }), ({ const Value t226711[] = {TX(13155)}; call(G.half2_4159, undefined, t226711, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_4168, undefined, t226709, uint32_t(5)); });
(void)({ const Value t226712 = P15_94803; ({ const Value t226713[] = {({ const Value t226714[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box6_4164, undefined, t226714, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t226712, NM(201), SITE(142894), t226713, uint32_t(3)); }); });
for (Walk t226715(listed({Value(34.0), Value((-34.0))})); t226715.next();) { Value x_94809 = t226715.now();
(void)({ const Value t226716 = P15_94803; ({ const Value t226717[] = {({ const Value t226718[] = {glue({Value((num(x_94809) - 10.0)), TX(13156), Value((num(x_94809) - 9.0)), TX(13157), Value((num(x_94809) - 5.6)), TX(13158), add(x_94809, Value(5.6)), TX(13158), add(x_94809, Value(9.0)), TX(13157), add(x_94809, Value(10.0)), TX(13159)})}; call(G.shut_4161, undefined, t226718, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t226716, NM(201), SITE(142895), t226717, uint32_t(3)); }); });
}
(void)({ const Value t226719 = P15_94803; ({ const Value t226720[] = {({ const Value t226721[] = {TX(13160)}; call(G.run4_4162, undefined, t226721, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t226719, NM(203), SITE(142896), t226720, uint32_t(4)); }); });
(void)({ const Value t226722 = P15_94803; ({ const Value t226723[] = {({ const Value t226724[] = {TX(13161)}; call(G.half2_4159, undefined, t226724, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1517), Value(0.12)}), listed({Value(0.3), TX(1456), Value(0.12)}), listed({Value(0.75), TX(1456), Value(0.34)}), listed({Value(1.0), TX(1456), Value(0.16)})})}; invoke(t226722, NM(265), SITE(142897), t226723, uint32_t(4)); }); });
(void)({ const Value t226725 = P15_94803; ({ const Value t226726[] = {({ const Value t226727[] = {TX(13162)}; call(G.run4_4162, undefined, t226727, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.5)}; invoke(t226725, NM(569), SITE(142898), t226726, uint32_t(4)); }); });
(void)({ const Value t226728 = P15_94803; ({ const Value t226729[] = {({ const Value t226730[] = {TX(13163)}; call(G.shut_4161, undefined, t226730, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1517), Value(0.4)})})}; invoke(t226728, NM(1869), SITE(142899), t226729, uint32_t(4)); }); });
(void)({ const Value t226731 = P15_94803; ({ const Value t226732[] = {({ const Value t226733[] = {TX(13164)}; call(G.shut_4161, undefined, t226733, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1456), Value(0.0)}), listed({Value(0.7), TX(1456), Value(0.45)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t226731, NM(1869), SITE(142900), t226732, uint32_t(4)); }); });
{
Value d_94810 = ({ const Value t226734[] = {TX(13165)}; call(G.shut_4161, undefined, t226734, uint32_t(1)); });
(void)({ const Value t226735 = P15_94803; ({ const Value t226736[] = {d_94810, TX(1517)}; invoke(t226735, NM(126), SITE(142901), t226736, uint32_t(2)); }); });
(void)({ const Value t226737 = P15_94803; ({ const Value t226738[] = {({ const Value t226739[] = {TX(13166)}; call(G.shut_4161, undefined, t226739, uint32_t(1)); }), TX(242)}; invoke(t226737, NM(126), SITE(142902), t226738, uint32_t(2)); }); });
(void)({ const Value t226740 = P15_94803; ({ const Value t226741[] = {d_94810, Value(0.35), TX(2589), Value(0.7)}; invoke(t226740, NM(569), SITE(142903), t226741, uint32_t(4)); }); });
}
(void)({ const Value t226742 = P15_94803; ({ const Value t226743[] = {({ const Value t226744[] = {TX(13167)}; call(G.shut_4161, undefined, t226744, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.8)}; invoke(t226742, NM(569), SITE(142904), t226743, uint32_t(4)); }); });
(void)({ const Value t226745 = P15_94803; ({ const Value t226746[] = {({ const Value t226747[] = {TX(13167)}; call(G.shut_4161, undefined, t226747, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1456), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.25)})})}; invoke(t226745, NM(1869), SITE(142905), t226746, uint32_t(4)); }); });
Value L3_94804 = ({ const Value t226748[] = {TX(13168)}; call(G.shut_4161, undefined, t226748, uint32_t(1)); });
(void)({ const Value t226749 = P15_94803; ({ const Value t226750[] = {L3_94804, TX(242)}; invoke(t226749, NM(126), SITE(142906), t226750, uint32_t(2)); }); });
Value I2_94805 = ({ const Value t226751[] = {TX(13169)}; call(G.shut_4161, undefined, t226751, uint32_t(1)); });
(void)({ const Value t226752 = P15_94803; ({ const Value t226753[] = {I2_94805, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t226752, NM(126), SITE(142907), t226753, uint32_t(2)); }); });
(void)({ const Value t226754 = P15_94803; ({ const Value t226755[] = {I2_94805, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t226754, NM(1869), SITE(142908), t226755, uint32_t(4)); }); });
(void)({ const Value t226756 = P15_94803; ({ const Value t226757[] = {({ const Value t226758[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_4164, undefined, t226758, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t226756, NM(126), SITE(142909), t226757, uint32_t(2)); }); });
(void)({ const Value t226759 = P15_94803; ({ const Value t226760[] = {TX(212), ({ const Value t226761[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_4164, undefined, t226761, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t226759, NM(286), SITE(142910), t226760, uint32_t(3)); }); });
(void)({ const Value t226762 = P15_94803; ({ const Value t226763[] = {TX(1946), ({ const Value t226764[] = {TX(13170)}; call(G.shut_4161, undefined, t226764, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t226762, NM(286), SITE(142911), t226763, uint32_t(3)); }); });
(void)({ const Value t226765 = P15_94803; ({ const Value t226766[] = {TX(9002), ({ const Value t226767[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_4164, undefined, t226767, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t226765, NM(286), SITE(142912), t226766, uint32_t(3)); }); });
(void)({ const Value t226768 = P15_94803; ({ const Value t226769[] = {I2_94805, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(263), Value(0.12)}), listed({Value(0.4), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t226768, NM(1869), SITE(142913), t226769, uint32_t(4)); }); });
(void)({ const Value t226770 = P15_94803; ({ const Value t226771[] = {L3_94804, Value(0.4), TX(2589), Value(0.8)}; invoke(t226770, NM(569), SITE(142914), t226771, uint32_t(4)); }); });
(void)({ const Value t226772 = P15_94803; ({ const Value t226773[] = {({ const Value t226774[] = {TX(13171)}; call(G.arch2_4160, undefined, t226774, uint32_t(1)); }), Value(2.0), TX(242), Value(0.95)}; invoke(t226772, NM(203), SITE(142915), t226773, uint32_t(4)); }); });
(void)({ const Value t226775 = P15_94803; ({ const Value t226776[] = {({ const Value t226777[] = {TX(13172)}; call(G.half2_4159, undefined, t226777, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1517), Value(0.4)}), listed({Value(0.7), TX(1517), Value(0.05)}), listed({Value(1.0), TX(1456), Value(0.25)})})}; invoke(t226775, NM(265), SITE(142916), t226776, uint32_t(4)); }); });
Value M7_94806 = ({ const Value t226778[] = {TX(13173)}; call(G.half2_4159, undefined, t226778, uint32_t(1)); });
(void)({ const Value t226779 = P15_94803; ({ const Value t226780[] = {M7_94806, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226779, NM(201), SITE(142917), t226780, uint32_t(2)); }); });
{ double y_94811 = 21.0; double q2_94812 = 0.0;
for (; (y_94811 < 28.6); (void)(y_94811 = (y_94811 + 1.5)), (q2_94812 = (q2_94812 + 1.0))) {
{ double x_94813 = (0.6 + (Jmod(q2_94812, 2.0) * 1.1));
for (; (x_94813 < 50.0); (void)(x_94813 = (x_94813 + 2.2))) {
(void)({ const Value t226783 = P15_94803; ({ const Value t226784[] = {({ const Value t226785[] = {Value(x_94813), Value(y_94811), Value(0.5), Value(0.35)}; call(G.ov3_4163, undefined, t226785, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t226783, NM(126), SITE(142918), t226784, uint32_t(3)); }); });
} }
} }
(void)({ const Value t226786 = P15_94803; ({ const Value t226787[] = {M7_94806, Value(0.5), TX(2589), Value(0.8)}; invoke(t226786, NM(203), SITE(142919), t226787, uint32_t(4)); }); });
Value D10_94807 = ({ const Value t226788[] = {TX(13174)}; call(G.shut_4161, undefined, t226788, uint32_t(1)); });
(void)({ const Value t226789 = P15_94803; ({ const Value t226790[] = {D10_94807, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226789, NM(126), SITE(142920), t226790, uint32_t(2)); }); });
{ double x_94814 = 72.4;
for (; (x_94814 < 86.0); (void)(x_94814 = (x_94814 + 2.0))) {
(void)({ const Value t226792 = P15_94803; ({ const Value t226793[] = {glue({TX(260), Value(x_94814), TX(13175)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t226792, NM(569), SITE(142921), t226793, uint32_t(4)); }); });
} }
(void)({ const Value t226794 = P15_94803; ({ const Value t226795[] = {D10_94807, Value(0.5), TX(2589), Value(0.7)}; invoke(t226794, NM(569), SITE(142922), t226795, uint32_t(4)); }); });
Value lip_94808 = ({ const Value t226796[] = {TX(13176)}; call(G.half2_4159, undefined, t226796, uint32_t(1)); });
(void)({ const Value t226797 = P15_94803; ({ const Value t226798[] = {lip_94808, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t226797, NM(201), SITE(142923), t226798, uint32_t(2)); }); });
(void)({ const Value t226799 = P15_94803; ({ const Value t226800[] = {lip_94808, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t226799, NM(265), SITE(142924), t226800, uint32_t(4)); }); });
(void)({ const Value t226801 = P15_94803; ({ const Value t226802[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t226801, NM(614), SITE(142925), t226802, uint32_t(4)); }); });
return undefined;
}
// at15 136432
Value f16152(Value l_95416, Value X_95412, Value L3_95411) { 
return add(add(TX(260), ({ const Value t229549 = ({ const Value t229547 = l_95416; ({ const Value t229548[] = {Value(function(w16153, "", 1, {X_95412, L3_95411}, 2))}; invoke(t229547, NM(16), SITE(143777), t229548, uint32_t(1)); }); }); ({ const Value t229550[] = {TX(241)}; invoke(t229549, NM(17), SITE(143778), t229550, uint32_t(1)); }); })), TX(262));
}
// draw 136547
Value w16170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95504 = c[0]; Value L3_95505 = c[1]; Value X_95506 = c[2]; 
const Value t229737 = listOf(({ const Value t229736[] = {P15_95504, L3_95505, X_95506, made(SHAPE(2152), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap2_4333, undefined, t229736, uint32_t(4)); })); Value x_95507 = element(t229737, 0.0); Value y_95508 = element(t229737, 1.0); double a2_95509 = (num(x_95507) * 0.66); double b_95510 = (num(x_95507) * 0.52);
(void)({ const Value t229738[] = {P15_95504, ({ const Value t229739[] = {Value(a2_95509), Value(0.0), Value(b_95510), Value((num(y_95508) - 3.0))}; call(G.between4_4344, undefined, t229739, uint32_t(4)); }), Value(0.0), y_95508, Value(0.11)}; call(G.raise_4336, undefined, t229738, uint32_t(5)); });
(void)({ const Value t229740[] = {P15_95504, ({ const Value t229741[] = {Value(a2_95509), Value(0.0), Value(b_95510), Value((num(y_95508) - 3.0))}; call(G.two7_4342, undefined, t229741, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4335, undefined, t229740, uint32_t(4)); });
(void)({ const Value t229742[] = {P15_95504, ({ const Value t229743[] = {Value((a2_95509 + 2.4)), Value(0.0), Value((b_95510 + 2.4)), Value((num(y_95508) - 3.0))}; call(G.two7_4342, undefined, t229743, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim13_4332, undefined, t229742, uint32_t(4)); });
(void)({ const Value t229744[] = {P15_95504, Value(a2_95509), Value(b_95510), Value(0.0), Value((num(y_95508) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_4330, undefined, t229744, uint32_t(7)); });
(void)({ const Value t229745[] = {P15_95504, Value(0.0), Value(5.0), Value(12.0), Value((num(x_95507) * 0.46)), Value(3.0), Value(false)}; call(G.slits_4338, undefined, t229745, uint32_t(7)); });
(void)({ const Value t229746[] = {P15_95504, Value(0.0), Value((num(y_95508) * 0.62)), Value((num(y_95508) * 0.82)), Value((num(x_95507) * 0.38)), Value(6.0), Value(false)}; call(G.slits_4338, undefined, t229746, uint32_t(7)); });
(void)({ const Value t229747[] = {P15_95504, Value((num(x_95507) * 0.76)), Value((num(y_95508) * 0.72)), Value((num(y_95508) * 0.84)), Value((num(x_95507) * 0.1)), Value(4.0)}; call(G.slits_4338, undefined, t229747, uint32_t(6)); });
(void)({ const Value t229748[] = {P15_95504, Value((num(x_95507) * 0.3)), Value(2.6)}; call(G.jets_4341, undefined, t229748, uint32_t(3)); });
return undefined;
}
// function 137106
Value w16260(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_95854 = c[0]; 
return Value((!truthy(({ const Value t230379 = get(i_95854, NM(1798), SITE(144292)); !truthy(t230379) ? t230379 : Value(!truthy(get(i_95854, NM(898), SITE(144293)))); })) && ({ Value t230380 = get(i_95854, NM(113), SITE(144294)); less(t230380, Value((num(get(get(self, NM(595), SITE(144295)), NM(78), SITE(144296))) - 55.0)), 1); })));
}
// function 139245
Value w16436(const Call& c) { (void)c;   const Value st4_96835 = c.fn->held_()[0]; const Value o_96827 = c.fn->held_()[1]; const Value t_96817 = c.fn->held_()[2]; const Value aside6_96832 = c.fn->held_()[3]; const Value own__96834 = c.fn->held_()[4]; const Value l_96818 = c.fn->held_()[5]; const Value s2_96814 = c.fn->held_()[6]; const Value bad_96833 = c.fn->held_()[7];  Value p_96837 = c[0]; Value n3_96838 = c[1]; 
Value q2_96839 = ({ const Value t233062 = element(st4_96835, n3_96838); truthy(t233062) ? t233062 : element(st4_96835, 0.0); }); Value X_96840 = ({ Value t233064 = get(q2_96839, NM(113), SITE(146615)); add(t233064, Value(({ Value t233063 = get(o_96827, NM(144), SITE(146616)); (num(t233063) * num((truthy(get(o_96827, NM(1429), SITE(146618))) ? Value(0.0) : get(p_96837, NM(594), SITE(146617))))); }))); }); Value at15_96841 = ({ const Value t233065 = t_96817; ({ const Value t233066[] = {X_96840, Value(object())}; invoke(t233065, NM(54), SITE(146619), t233066, uint32_t(2)); }); }); Value lat2_96842 = add(aside6_96832, Value((truthy(n3_96838) ? ({ Value t233067 = get(own__96834, NM(577), SITE(146620)); (num(t233067) * num(get(o_96827, NM(144), SITE(146621)))); }) : 0.0)));
(void)({ const Value t233068 = l_96818; ({ const Value t233069[] = {made(SHAPE(2218), {o_96827, p_96837, n3_96838, Value((num(X_96840) - num(s2_96814))), ({ Value t233070 = get(at15_96841, NM(7), SITE(146622)); add(t233070, Value((std::cos(num(get(at15_96841, NM(125), SITE(146623)))) * num(lat2_96842)))); }), ({ Value t233072 = get(q2_96839, NM(202), SITE(146624)); add(t233072, Value(({ double t233071 = (num(X_96840) - num(get(q2_96839, NM(113), SITE(146625)))); (t233071 * std::tan(num(get(q2_96839, NM(125), SITE(146626))))); }))); }), ({ Value t233073 = get(at15_96841, NM(138), SITE(146627)); add(t233073, Value((std::sin(num(get(at15_96841, NM(125), SITE(146628)))) * num(lat2_96842)))); }), ({ Value t233080 = ({ Value t233075 = ({ Value t233074 = get(at15_96841, NM(125), SITE(146629)); add(t233074, Value((less(get(o_96827, NM(144), SITE(146630)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t233075, (truthy(n3_96838) ? get(own__96834, NM(647), SITE(146631)) : get(own__96834, NM(646), SITE(146632)))); }); add(t233080, ({ const Value t233079 = ({ Value t233077; t233077 = ({ const Value t233078 = bad_96833; if (t233078.none()) goto L233076; get(t233078, NM(646), SITE(146633)); }); L233076: t233077; }); truthy(t233079) ? t233079 : Value(0.0); })); }), ({ Value t233087 = ({ double t233082 = ({ Value t233081 = get(q2_96839, NM(125), SITE(146634)); (num(t233081) * num(get(o_96827, NM(144), SITE(146635)))); }); add(Value(t233082), (truthy(n3_96838) ? Value(0.0) : get(own__96834, NM(648), SITE(146636)))); }); add(t233087, ({ const Value t233086 = ({ Value t233084; t233084 = ({ const Value t233085 = bad_96833; if (t233085.none()) goto L233083; get(t233085, NM(189), SITE(146637)); }); L233083: t233084; }); truthy(t233086) ? t233086 : Value(0.0); })); }), ({ double t233093 = ({ Value t233088 = get(own__96834, NM(564), SITE(146638)); (num(t233088) * (truthy(n3_96838) ? 0.6 : 1.0)); }); add(Value(t233093), ({ const Value t233092 = ({ Value t233090; t233090 = ({ const Value t233091 = bad_96833; if (t233091.none()) goto L233089; get(t233091, NM(564), SITE(146639)); }); L233089: t233090; }); truthy(t233092) ? t233092 : Value(0.0); })); })})}; invoke(t233068, NM(2), SITE(146640), t233069, uint32_t(1)); }); });
if (truthy(bad_96833)) {
{
Value e_96843 = ({ const Value t233094 = l_96818; ({ const Value t233095[] = {Value((-1.0))}; invoke(t233094, NM(54), SITE(146641), t233095, uint32_t(1)); }); });
(void)({ const Value t233096 = e_96843; const Value t233098 = get(t233096, NM(8), SITE(146642)); const Value t233099 = add(t233098, get(bad_96833, NM(679), SITE(146643))); set(t233096, NM(8), t233099, SITE(146644)); t233099; });
(void)({ const Value t233102 = ({ const Value t233100 = get(o_96827, NM(1475), SITE(146645)); ({ const Value t233101[] = {p_96837}; invoke(t233100, NM(3401), SITE(146646), t233101, uint32_t(1)); }); }); set(e_96843, NM(3163), t233102, SITE(146647)); t233102; });
}
}
return undefined;
}
// door 141929
Value w16695(const Call& c) { (void)c;     Value D10_98230 = c[0]; Value P15_98231 = c[1]; 
const Value t237051 = D10_98230; needObject(t237051); Value O2_98232 = get(t237051, NM(3471), SITE(149586));
Value B13_98233 = ({ const Value t237052 = D10_98230; ({ const Value t237053[] = {TX(13770)}; invoke(t237052, NM(253), SITE(149587), t237053, uint32_t(1)); }); });
(void)({ const Value t237054 = O2_98232; ({ const Value t237055[] = {B13_98233, TX(1544)}; invoke(t237054, NM(201), SITE(149588), t237055, uint32_t(2)); }); });
(void)({ const Value t237056 = O2_98232; ({ const Value t237057[] = {B13_98233, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t237056, NM(265), SITE(149589), t237057, uint32_t(4)); }); });
(void)({ const Value t237058 = O2_98232; ({ const Value t237059[] = {B13_98233, Value(0.3), TX(242), Value(0.7)}; invoke(t237058, NM(203), SITE(149590), t237059, uint32_t(4)); }); });
(void)({ const Value t237060 = D10_98230; ({ const Value t237061[] = {made(SHAPE(2244), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1163), TX(1544), Value(0.84), TX(1544)})}; invoke(t237060, NM(1137), SITE(149591), t237061, uint32_t(1)); }); });
(void)({ const Value t237062 = P15_98231; ({ const Value t237063[] = {({ const Value t237064 = D10_98230; ({ const Value t237065[] = {TX(13771), Value(false)}; invoke(t237064, NM(253), SITE(149592), t237065, uint32_t(2)); }); }), Value(0.4), TX(242), Value(0.5)}; invoke(t237062, NM(203), SITE(149593), t237063, uint32_t(4)); }); });
(void)({ const Value t237066 = P15_98231; ({ const Value t237067[] = {({ const Value t237068 = D10_98230; ({ const Value t237069[] = {TX(13772), Value(false)}; invoke(t237068, NM(253), SITE(149594), t237069, uint32_t(2)); }); }), Value(0.35), TX(242), Value(0.45)}; invoke(t237066, NM(203), SITE(149595), t237067, uint32_t(4)); }); });
for (Walk t237070(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t237070.next();) { const Value t237071 = listOf(t237070.now()); Value u_98235 = element(t237071, 0.0); Value v_98236 = element(t237071, 1.0);
(void)({ const Value t237072 = P15_98231; ({ const Value t237073[] = {({ const Value t237074 = D10_98230; ({ const Value t237075[] = {({ const Value t237078 = ({ const Value t237076 = D10_98230; ({ const Value t237077[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t237076, NM(15), SITE(149596), t237077, uint32_t(3)); }); }); ({ const Value t237079[] = {Value(function(w16696, "", 1, {u_98235, v_98236}, 2))}; invoke(t237078, NM(16), SITE(149597), t237079, uint32_t(1)); }); })}; invoke(t237074, NM(253), SITE(149598), t237075, uint32_t(1)); }); }), TX(2632), Value(0.8)}; invoke(t237072, NM(201), SITE(149599), t237073, uint32_t(3)); }); });
}
Value C6_98234 = ({ const Value t237080 = D10_98230; ({ const Value t237081[] = {TX(13773)}; invoke(t237080, NM(253), SITE(149600), t237081, uint32_t(1)); }); });
(void)({ const Value t237082 = P15_98231; ({ const Value t237083[] = {C6_98234, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t237082, NM(201), SITE(149601), t237083, uint32_t(2)); }); });
(void)({ const Value t237084 = P15_98231; ({ const Value t237085[] = {C6_98234, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.5), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t237084, NM(265), SITE(149602), t237085, uint32_t(4)); }); });
(void)({ const Value t237086 = P15_98231; ({ const Value t237087[] = {C6_98234, Value(0.4), TX(242), Value(0.8)}; invoke(t237086, NM(203), SITE(149603), t237087, uint32_t(4)); }); });
(void)({ const Value t237088 = P15_98231; ({ const Value t237089[] = {({ const Value t237090 = D10_98230; ({ const Value t237091[] = {TX(13774), Value(false)}; invoke(t237090, NM(253), SITE(149604), t237091, uint32_t(2)); }); }), Value(0.3), TX(242), Value(0.7)}; invoke(t237088, NM(203), SITE(149605), t237089, uint32_t(4)); }); });
(void)({ const Value t237092 = P15_98231; ({ const Value t237093[] = {({ const Value t237094 = D10_98230; ({ const Value t237095[] = {TX(13775), Value(false)}; invoke(t237094, NM(253), SITE(149606), t237095, uint32_t(2)); }); }), Value(0.4), TX(242), Value(0.7)}; invoke(t237092, NM(203), SITE(149607), t237093, uint32_t(4)); }); });
return undefined;
}
// door 142608
Value w16734(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98360 = c[0]; 
(void)({ const Value t237890 = D10_98360; ({ const Value t237891[] = {TX(13779), Value(0.5), TX(242), Value(0.7)}; invoke(t237890, NM(203), SITE(149983), t237891, uint32_t(4)); }); });
Value I2_98361 = TX(13887);
(void)({ const Value t237892 = D10_98360; ({ const Value t237893[] = {I2_98361, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t237892, NM(201), SITE(149984), t237893, uint32_t(2)); }); });
{ double h4_98362 = 12.0;
for (; (h4_98362 < 27.0); (void)(h4_98362 = (h4_98362 + 2.0))) {
(void)({ const Value t237895 = D10_98360; ({ const Value t237896[] = {listed({listed({Value(7.0), Value(h4_98362)}), listed({Value(60.0), Value(h4_98362)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t237895, NM(203), SITE(149985), t237896, uint32_t(4)); }); });
} }
(void)({ const Value t237897 = D10_98360; ({ const Value t237898[] = {I2_98361, Value(0.4), TX(242), Value(0.7)}; invoke(t237897, NM(48), SITE(149986), t237898, uint32_t(4)); }); });
(void)({ const Value t237899 = D10_98360; ({ const Value t237900[] = {({ const Value t237901 = D10_98360; ({ const Value t237902[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t237901, NM(112), SITE(149987), t237902, uint32_t(5)); }); }), TX(242)}; invoke(t237899, NM(201), SITE(149988), t237900, uint32_t(2)); }); });
(void)({ const Value t237903 = D10_98360; ({ const Value t237904[] = {({ const Value t237905 = D10_98360; ({ const Value t237906[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t237905, NM(112), SITE(149989), t237906, uint32_t(5)); }); }), TX(2632), Value(0.8), Value(1.0)}; invoke(t237903, NM(201), SITE(149990), t237904, uint32_t(4)); }); });
(void)({ const Value t237907[] = {D10_98360, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_4554, undefined, t237907, uint32_t(5)); });
(void)({ const Value t237908 = D10_98360; ({ const Value t237909[] = {TX(13888), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t237908, NM(201), SITE(149991), t237909, uint32_t(4)); }); });
(void)({ const Value t237910 = D10_98360; ({ const Value t237911[] = {TX(13889), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t237910, NM(201), SITE(149992), t237911, uint32_t(2)); }); });
(void)({ const Value t237912 = D10_98360; ({ const Value t237913[] = {TX(13889), Value(0.4), TX(242), Value(0.8)}; invoke(t237912, NM(48), SITE(149993), t237913, uint32_t(4)); }); });
(void)({ const Value t237914[] = {D10_98360, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4553, undefined, t237914, uint32_t(4)); });
return undefined;
}
// state 142790
Value w16757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// clamp17 143266
Value w16806(const Call& c) { (void)c;     Value x_98691 = c[0]; Value t238817 = c[1]; if (t238817.undef()) t238817 = Value(0.0); Value a2_98692 = t238817; Value t238818 = c[2]; if (t238818.undef()) t238818 = Value(1.0); Value b_98693 = t238818; 
return (less(x_98691, a2_98692, 0) ? a2_98692 : (less(x_98691, b_98693, 1) ? b_98693 : x_98691));
}
// clamp22 147352
Value w17103(const Call& c) { (void)c;     Value x_100551 = c[0]; Value t244024 = c[1]; if (t244024.undef()) t244024 = Value(0.0); Value a2_100552 = t244024; Value t244025 = c[2]; if (t244025.undef()) t244025 = Value(1.0); Value b_100553 = t244025; 
return (less(x_100551, a2_100552, 0) ? a2_100552 : (less(x_100551, b_100553, 1) ? b_100553 : x_100551));
}
// move3 148389
Value f17210(double px3_100969, double ms_100970, Value at15_100955) { if (missing(ms_100970)) ms_100970 = 0.0; 
Value t_100971 = call(at15_100955, undefined, nullptr, uint32_t(0));
if (!truthy(t_100971)) {
return undefined;
}
for (Walk t245456(get(t_100971, NM(3652), SITE(156687))); t245456.next();) { Value c2_100972 = t245456.now();
{
(void)({ Value t245458 = get(c2_100972, NM(22), SITE(156688)); ({ const Value t245457 = (truthy(ms_100970) ? glue({TX(14030), Value(ms_100970), TX(14031)}) : TX(237)); set(t245458, NM(3653), t245457, SITE(156689)); t245457; }); });
(void)({ Value t245460 = get(c2_100972, NM(22), SITE(156690)); ({ const Value t245459 = (truthy(px3_100969) ? glue({TX(14032), Value(px3_100969), TX(14033)}) : TX(237)); set(t245460, NM(1533), t245459, SITE(156691)); t245459; }); });
}
}
return undefined;
}
// expect 148908
Value w17267(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101125 = c[0]; 
return ({ const bool t245948 = ({ Value t245946 = get(c2_101125, NM(2711), SITE(157197)); less(t245946, Value(G.RUN5_4777), 0); }); !t245948 ? Value(t245948) : Value(({ Value t245947 = get(get(get(c2_101125, NM(979), SITE(157198)), NM(2408), SITE(157199)), NM(972), SITE(157200)); double(i32(num(t245947)) | i32(num(get(get(c2_101125, NM(979), SITE(157201)), NM(2146), SITE(157202))))); })); });
}
// deal 149681
Value w17347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_101360 = c[0]; 
if (truthy(({ const Value t247102 = ({ const bool t247099 = ((!truthy(({ const Value t247096 = self; invoke(t247096, NM(3728), SITE(158281), nullptr, uint32_t(0)); })) || !truthy(({ const Value t247097 = self; invoke(t247097, NM(150), SITE(158282), nullptr, uint32_t(0)); }))) || ({ Value t247098 = get(self, NM(2711), SITE(158283)); equal(t247098, Value(G.RUN5_4777)); })); t247099 ? Value(t247099) : get(self, NM(3730), SITE(158284)); }); truthy(t247102) ? t247102 : Value(less(({ const Value t247101 = add(({ const Value t247100 = get(self, NM(3731), SITE(158285)); truthy(t247100) ? t247100 : Value(0.0); }), dt_101360); set(self, NM(3731), t247101, SITE(158286)); t247101; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t247103 = 0.0; set(self, NM(3731), Value(t247103), SITE(158287)); t247103; });
Value need3_101361 = Value(object());
for (Walk t247104(G.HAND2_4788); t247104.next();) { Value g_101362 = t247104.now();
{
(void)({ const Value t247106 = add(({ const Value t247105 = element(need3_101361, g_101362); truthy(t247105) ? t247105 : Value(0.0); }), Value(1.0)); put(need3_101361, g_101362, t247106); t247106; });
if (((({ Value t247107 = get(self, NM(1083), SITE(158288)); less(t247107, element(element(G.KIND12_4783, g_101362), 2.0), 0); }) || !truthy(element(get(self, NM(1540), SITE(158289)), g_101362))) || ({ Value t247109 = lengthOf(({ const Value t247108 = element(get(self, NM(593), SITE(158290)), g_101362); truthy(t247108) ? t247108 : Value(array()); }), SITE(158291)); less(t247109, element(need3_101361, g_101362), 3); }))) {
continue;
}
Value S37_101363 = get(self, NM(3678), SITE(158292)); double top3_101364 = (0.36 + (0.7 * num(get(self, NM(1083), SITE(158293))))); Value L3_101365 = ({ const Value t247110 = element(get(self, NM(1540), SITE(158294)), g_101362); ({ const Value t247111[] = {Value(function(w17348, "", 1, {Value(top3_101364), g_101362, S37_101363, self}, 2))}; invoke(t247110, NM(53), SITE(158295), t247111, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101365, SITE(158296)))) {
continue;
}
Value c2_101366 = element(L3_101365, double(i32(({ Value t247113 = ({ const Value t247112 = self; invoke(t247112, NM(1305), SITE(158297), nullptr, uint32_t(0)); }); (num(t247113) * num(lengthOf(L3_101365, SITE(158298)))); })) | i32(0.0)));
(void)({ const Value t247117 = ({ const Value t247115 = get(self, NM(593), SITE(158299)); const Value t247116 = g_101362; Value t247114 = element(t247115, t247116); if (!truthy(t247114)) { t247114 = Value(array()); put(t247115, t247116, t247114); } t247114; }); ({ const Value t247118[] = {get(c2_101366, NM(50), SITE(158300))}; invoke(t247117, NM(2), SITE(158301), t247118, uint32_t(1)); }); });
(void)({ const bool t247119 = true; set(self, NM(3730), Value(t247119), SITE(158302)); t247119; });
(void)({ const Value t247122 = ({ const Value t247120 = self; ({ const Value t247121[] = {get(c2_101366, NM(50), SITE(158303))}; invoke(t247120, NM(1244), SITE(158304), t247121, uint32_t(1)); }); }); ({ const Value t247123[] = {Value(function(w17349, "", 0, {self}, 2))}; invoke(t247122, NM(1255), SITE(158305), t247123, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 150047
Value w17474(const Call& c) { (void)c;     Value e_101559 = c[0]; 
return Value((({ Value t248189 = ({ Value t248186 = ({ const Value t248182 = e_101559; ({ const Value t248183[] = {TX(214), TX(61)}; invoke(t248182, NM(54), SITE(159012), t248183, uint32_t(2)); }); }); add(t248186, Value((0.5 * num(({ const Value t248184 = e_101559; ({ const Value t248185[] = {Value(500.0)}; invoke(t248184, NM(217), SITE(159013), t248185, uint32_t(1)); }); }))))); }); (num(t248189) * num(({ Value t248188 = ({ Value t248187 = get(e_101559, NM(351), SITE(159014)); add(t248187, get(e_101559, NM(3763), SITE(159015))); }); add(t248188, Value((0.1 * num(get(e_101559, NM(292), SITE(159016)))))); }))); }) * 1.1));
}
// function 150139
Value w17562(const Call& c) { Globals& G = *now_; (void)c;     Value e_101647 = c[0]; 
return Value(({ double t248855 = ({ double t248852 = ({ Value t248850 = ({ const Value t248847[] = {e_101647, TX(1964), TX(7440)}; call(G.at13_4799, undefined, t248847, uint32_t(3)); }); (num(t248850) * num(({ const Value t248848 = e_101647; ({ const Value t248849[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t248848, NM(421), SITE(159315), t248849, uint32_t(3)); }); }))); }); (t248852 * num(({ const Value t248851[] = {get(e_101647, NM(134), SITE(159316)), Value(23.0), Value(27.0)}; call(G.up3_4797, undefined, t248851, uint32_t(3)); }))); }); (t248855 * num(({ const Value t248853 = e_101647; ({ const Value t248854[] = {Value(16.0), Value(28.0)}; invoke(t248853, NM(404), SITE(159317), t248854, uint32_t(2)); }); }))); }));
}
// function 150249
Value w17612(const Call& c) { (void)c;     Value e_101705 = c[0]; 
return Value(({ double t249042 = ({ double t249041 = ({ double t249038 = (num(({ const Value t249034 = e_101705; ({ const Value t249035[] = {TX(239), TX(1890), TX(14197), TX(61), TX(1943)}; invoke(t249034, NM(54), SITE(159398), t249035, uint32_t(5)); }); })) * 0.35); (t249038 + (0.9 * num(({ const Value t249036 = e_101705; ({ const Value t249037[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t249036, NM(421), SITE(159399), t249037, uint32_t(3)); }); })))); }); (t249041 * num(({ const Value t249039 = e_101705; ({ const Value t249040[] = {Value((-4.0)), Value(1.0)}; invoke(t249039, NM(404), SITE(159400), t249040, uint32_t(2)); }); }))); }); (t249042 * double(less(get(e_101705, NM(202), SITE(159401)), Value(1700.0), 0))); }));
}
// function 150260
Value w17623(const Call& c) { (void)c;     Value e_101716 = c[0]; 
return Value((({ double t249114 = ({ bool t249111 = less(get(e_101716, NM(202), SITE(159436)), Value(1700.0), 1); (double(t249111) * num(({ const Value t249109 = e_101716; ({ const Value t249110[] = {TX(14198), TX(1852)}; invoke(t249109, NM(54), SITE(159437), t249110, uint32_t(2)); }); }))); }); (t249114 * num(({ const Value t249112 = e_101716; ({ const Value t249113[] = {Value(0.0), Value(6.0)}; invoke(t249112, NM(404), SITE(159438), t249113, uint32_t(2)); }); }))); }) * 1.4));
}
// mix15 152166
Value w17941(const Call& c) { (void)c;     Value l_102655 = c[0]; Value rnd5_102656 = c[1]; 
(void)(l_102655 = ({ Arr* t252924 = array(1); spread(t252924, l_102655); Value{t252924}; }));
{ Value i_102657 = lengthOf(l_102655, SITE(162743));
for (; less(i_102657, Value(1.0), 1); ) {
{
double j_102658 = double(i32(({ Value t252927 = call(rnd5_102656, undefined, nullptr, uint32_t(0)); (num(t252927) * ({ const double t252926 = num(i_102657); i_102657 = Value((t252926 - 1.0)); t252926; })); })) | i32(0.0));
(void)({ const Value t252928 = listed({element(l_102655, j_102658), ({ Value t252933 = l_102655; element(t252933, i_102657); })}); const Value t252929 = listOf(t252928); ({ Value t252931 = l_102655; ({ const Value t252930 = element(t252929, 0.0); put(t252931, i_102657, t252930); t252930; }); }); ({ const Value t252932 = element(t252929, 1.0); put(l_102655, Value(j_102658), t252932); t252932; }); t252928; });
}
} }
return l_102655;
}
// function 152583
Value w18011(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t253549 = listOf(c[0]); Value q2_102859 = element(t253549, 0.0); Value n3_102860 = element(t253549, 1.0); 
return listed({q2_102859, (truthy(element(q2_102859, 4.0)) ? ({ const Value t253550 = self; invoke(t253550, NM(1305), SITE(163267), nullptr, uint32_t(0)); }) : add(n3_102860, Value((num(({ const Value t253551 = self; invoke(t253551, NM(1305), SITE(163268), nullptr, uint32_t(0)); })) * 0.15))))});
}
// function 152773
Value w18072(const Call& c) { (void)c;     Value x_103017 = c[0]; 
return (equal(Value(kindOf(x_103017)), TX(112)) ? add(TX(7298), x_103017) : x_103017);
}
// constructor 152862
Value w18079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_103029 = c[0]; 
(void)({ const Value t254000 = (truthy(el2_103029) ? ({ const Value t253999[] = {el2_103029, null, null}; construct(G.Surface_48, t253999, uint32_t(3)); }) : null); set(self, NM(78), t254000, SITE(163592)); t254000; });
(void)({ const Value t254001 = construct(G.Scene3_4688, nullptr, uint32_t(0)); set(self, NM(2065), t254001, SITE(163593)); t254001; });
(void)({ Value t254004 = get(self, NM(2065), SITE(163596)); ({ const bool t254003 = ({ const bool t254002 = true; set(get(self, NM(2065), SITE(163594)), NM(1235), Value(t254002), SITE(163595)); t254002; }); set(t254004, NM(908), Value(t254003), SITE(163597)); t254003; }); });
(void)({ const Value t254005 = made(SHAPE(2302), {Value(function(w18080, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(187), t254005, SITE(163598)); t254005; });
(void)({ const double t254006 = 0.0; set(self, NM(1099), Value(t254006), SITE(163599)); t254006; });
(void)({ const double t254015 = ({ const double t254014 = ({ const double t254013 = ({ const double t254012 = ({ const double t254011 = ({ const double t254010 = ({ const double t254009 = ({ const double t254008 = ({ const double t254007 = 0.0; set(self, NM(3780), Value(t254007), SITE(163600)); t254007; }); set(self, NM(611), Value(t254008), SITE(163601)); t254008; }); set(self, NM(239), Value(t254009), SITE(163602)); t254009; }); set(self, NM(1720), Value(t254010), SITE(163603)); t254010; }); set(self, NM(521), Value(t254011), SITE(163604)); t254011; }); set(self, NM(110), Value(t254012), SITE(163605)); t254012; }); set(self, NM(153), Value(t254013), SITE(163606)); t254013; }); set(self, NM(556), Value(t254014), SITE(163607)); t254014; }); set(self, NM(54), Value(t254015), SITE(163608)); t254015; });
(void)({ const Value t254016 = Value(array()); set(self, NM(2268), t254016, SITE(163609)); t254016; });
(void)({ const Value t254017 = Value(array()); set(self, NM(1307), t254017, SITE(163610)); t254017; });
(void)({ const Value t254019 = ({ const Value t254018[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_54, t254018, uint32_t(3)); }); set(self, NM(803), t254019, SITE(163611)); t254019; });
(void)({ const Value t254020 = made(SHAPE(2433), {TX(1045), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1692), t254020, SITE(163612)); t254020; });
return self;
}
// drums 153506
Value w18127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103313 = c[0]; 
const Value t254892 = get(self, NM(187), SITE(164375)); needObject(t254892); Value k_103314 = get(t254892, NM(163), SITE(164376)); Value X_103315 = get(t254892, NM(113), SITE(164377)); Value g_103316 = get(get(self, NM(187), SITE(164378)), NM(8), SITE(164379)); double R4_103317 = (G.DRUM_4876 * num(k_103314)); Value blur3_103318 = ({ const Value t254893[] = {Value(((num(({ const Value t254894 = get(self, NM(940), SITE(164380)); truthy(t254894) ? t254894 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp23_4874, undefined, t254893, uint32_t(1)); }); double a0_103319 = ({ double t254896 = (-num(({ const Value t254895 = get(self, NM(110), SITE(164381)); truthy(t254895) ? t254895 : Value(0.0); }))); (t254896 / G.DRUM_4876); });
for (Walk t254897(get(self, NM(1011), SITE(164382))); t254897.next();) { Value a2_103320 = t254897.now();
{
Value c2_103321 = ({ const Value t254898[] = {get(a2_103320, NM(7), SITE(164383))}; call(X_103315, undefined, t254898, uint32_t(1)); }); Value y_103322 = add(add(g_103316, Value(R4_103317)), Value(0.6));
(void)({ const Value t254899 = x_103313; invoke(t254899, NM(35), SITE(164384), nullptr, uint32_t(0)); });
(void)({ const Value t254900 = x_103313; invoke(t254900, NM(179), SITE(164385), nullptr, uint32_t(0)); });
(void)({ const Value t254901 = x_103313; ({ const Value t254902[] = {c2_103321, y_103322, Value(R4_103317), Value(0.0), Value(G.TAU66_4875)}; invoke(t254901, NM(195), SITE(164386), t254902, uint32_t(5)); }); });
Value G17_103323 = ({ const Value t254903 = x_103313; ({ const Value t254904[] = {Value((num(c2_103321) - R4_103317)), Value((num(y_103322) - R4_103317)), add(c2_103321, Value(R4_103317)), add(y_103322, Value(R4_103317))}; invoke(t254903, NM(294), SITE(164387), t254904, uint32_t(4)); }); });
(void)({ const Value t254905 = G17_103323; ({ const Value t254906[] = {Value(0.0), TX(7215)}; invoke(t254905, NM(45), SITE(164388), t254906, uint32_t(2)); }); });
(void)({ const Value t254907 = G17_103323; ({ const Value t254908[] = {Value(0.5), TX(4092)}; invoke(t254907, NM(45), SITE(164389), t254908, uint32_t(2)); }); });
(void)({ const Value t254909 = G17_103323; ({ const Value t254910[] = {Value(1.0), TX(3971)}; invoke(t254909, NM(45), SITE(164390), t254910, uint32_t(2)); }); });
(void)({ const Value t254911 = G17_103323; set(x_103313, NM(27), t254911, SITE(164391)); t254911; });
(void)({ const Value t254912 = x_103313; invoke(t254912, NM(181), SITE(164392), nullptr, uint32_t(0)); });
(void)({ const Value t254913 = G.INK8_4877; set(x_103313, NM(178), t254913, SITE(164393)); t254913; });
(void)({ const double t254914 = 1.0; set(x_103313, NM(182), Value(t254914), SITE(164394)); t254914; });
(void)({ const Value t254915 = x_103313; invoke(t254915, NM(183), SITE(164395), nullptr, uint32_t(0)); });
(void)({ const Value t254916 = x_103313; invoke(t254916, NM(179), SITE(164396), nullptr, uint32_t(0)); });
(void)({ const Value t254917 = x_103313; ({ const Value t254918[] = {c2_103321, y_103322, Value((R4_103317 * 0.86)), Value(0.0), Value(G.TAU66_4875)}; invoke(t254917, NM(195), SITE(164397), t254918, uint32_t(5)); }); });
(void)({ const Value t254919 = TX(23); set(x_103313, NM(27), t254919, SITE(164398)); t254919; });
(void)({ const Value t254920 = x_103313; invoke(t254920, NM(181), SITE(164399), nullptr, uint32_t(0)); });
(void)({ const Value t254921 = glue({TX(14352), Value((0.75 * (1.0 - num(blur3_103318)))), TX(22)}); set(x_103313, NM(27), t254921, SITE(164400)); t254921; });
{ double n3_103324 = 0.0;
for (; (n3_103324 < 5.0); (n3_103324 = (n3_103324 + 1.0))) {
{
double u_103325 = (a0_103319 + (({ double t254923 = n3_103324; (t254923 * G.TAU66_4875); }) / 5.0));
(void)({ const Value t254924 = x_103313; invoke(t254924, NM(179), SITE(164401), nullptr, uint32_t(0)); });
(void)({ const Value t254925 = x_103313; ({ const Value t254926[] = {c2_103321, y_103322, Value((R4_103317 * 0.84)), Value(u_103325), Value((u_103325 + 0.42))}; invoke(t254925, NM(195), SITE(164402), t254926, uint32_t(5)); }); });
(void)({ const Value t254927 = x_103313; ({ const Value t254928[] = {c2_103321, y_103322, Value((R4_103317 * 0.5)), Value((u_103325 + 0.36)), Value((u_103325 + 0.06)), Value(true)}; invoke(t254927, NM(195), SITE(164403), t254928, uint32_t(6)); }); });
(void)({ const Value t254929 = x_103313; invoke(t254929, NM(184), SITE(164404), nullptr, uint32_t(0)); });
(void)({ const Value t254930 = x_103313; invoke(t254930, NM(181), SITE(164405), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_103318)) {
{
(void)({ const Value t254931 = x_103313; invoke(t254931, NM(179), SITE(164406), nullptr, uint32_t(0)); });
(void)({ const Value t254932 = x_103313; ({ const Value t254933[] = {c2_103321, y_103322, Value((R4_103317 * 0.84)), Value(0.0), Value(G.TAU66_4875)}; invoke(t254932, NM(195), SITE(164407), t254933, uint32_t(5)); }); });
(void)({ const Value t254934 = glue({TX(14352), Value((0.3 * num(blur3_103318))), TX(22)}); set(x_103313, NM(27), t254934, SITE(164408)); t254934; });
(void)({ const Value t254935 = x_103313; invoke(t254935, NM(181), SITE(164409), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254936 = glue({TX(14353), Value((1.0 - (0.8 * num(blur3_103318)))), TX(22)}); set(x_103313, NM(178), t254936, SITE(164410)); t254936; });
(void)({ const double t254937 = Jmax(1.4, (0.035 * num(k_103314))); set(x_103313, NM(182), Value(t254937), SITE(164411)); t254937; });
(void)({ const Value t254938 = x_103313; invoke(t254938, NM(179), SITE(164412), nullptr, uint32_t(0)); });
(void)({ const Value t254939 = x_103313; ({ const Value t254940[] = {c2_103321, y_103322, Value((R4_103317 * 0.93)), Value((a0_103319 - 0.13)), Value((a0_103319 + 0.13))}; invoke(t254939, NM(195), SITE(164413), t254940, uint32_t(5)); }); });
(void)({ const Value t254941 = x_103313; invoke(t254941, NM(183), SITE(164414), nullptr, uint32_t(0)); });
(void)({ const Value t254942 = x_103313; invoke(t254942, NM(179), SITE(164415), nullptr, uint32_t(0)); });
(void)({ const Value t254943 = x_103313; ({ const Value t254944[] = {c2_103321, y_103322, Value((R4_103317 * 0.5)), Value(0.0), Value(G.TAU66_4875)}; invoke(t254943, NM(195), SITE(164416), t254944, uint32_t(5)); }); });
(void)({ const Value t254945 = TX(2713); set(x_103313, NM(27), t254945, SITE(164417)); t254945; });
(void)({ const Value t254946 = x_103313; invoke(t254946, NM(181), SITE(164418), nullptr, uint32_t(0)); });
if (less(get(self, NM(239), SITE(164419)), Value(0.04), 1)) {
{
(void)({ const Value t254947 = glue({TX(94), Value(double(i32((200.0 + (55.0 * num(get(self, NM(239), SITE(164420)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(239), SITE(164421)))))) | i32(0.0))), TX(14354), Value((0.85 * num(get(self, NM(239), SITE(164422))))), TX(22)}); set(x_103313, NM(27), t254947, SITE(164423)); t254947; });
(void)({ const Value t254948 = x_103313; invoke(t254948, NM(179), SITE(164424), nullptr, uint32_t(0)); });
(void)({ const Value t254949 = x_103313; ({ const Value t254950[] = {c2_103321, y_103322, Value((R4_103317 * 0.46)), Value(0.0), Value(G.TAU66_4875)}; invoke(t254949, NM(195), SITE(164425), t254950, uint32_t(5)); }); });
(void)({ const Value t254951 = x_103313; invoke(t254951, NM(181), SITE(164426), nullptr, uint32_t(0)); });
}
}
{ double n3_103326 = 0.0;
for (; (n3_103326 < 8.0); (n3_103326 = (n3_103326 + 1.0))) {
{
double u_103327 = (({ double t254953 = n3_103326; (t254953 * G.TAU66_4875); }) / 8.0);
(void)({ const Value t254954 = TX(14355); set(x_103313, NM(27), t254954, SITE(164427)); t254954; });
(void)({ const Value t254955 = x_103313; invoke(t254955, NM(179), SITE(164428), nullptr, uint32_t(0)); });
(void)({ const Value t254956 = x_103313; ({ const Value t254957[] = {add(c2_103321, Value(((std::cos(u_103327) * R4_103317) * 0.34))), add(y_103322, Value(((std::sin(u_103327) * R4_103317) * 0.34))), Value((R4_103317 * 0.09)), Value(0.0), Value(G.TAU66_4875)}; invoke(t254956, NM(195), SITE(164429), t254957, uint32_t(5)); }); });
(void)({ const Value t254958 = x_103313; invoke(t254958, NM(181), SITE(164430), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t254959 = x_103313; invoke(t254959, NM(179), SITE(164431), nullptr, uint32_t(0)); });
(void)({ const Value t254960 = x_103313; ({ const Value t254961[] = {c2_103321, y_103322, Value((R4_103317 * 0.13)), Value(0.0), Value(G.TAU66_4875)}; invoke(t254960, NM(195), SITE(164432), t254961, uint32_t(5)); }); });
(void)({ const Value t254962 = TX(2711); set(x_103313, NM(27), t254962, SITE(164433)); t254962; });
(void)({ const Value t254963 = x_103313; invoke(t254963, NM(181), SITE(164434), nullptr, uint32_t(0)); });
(void)({ const Value t254964 = G.INK8_4877; set(x_103313, NM(178), t254964, SITE(164435)); t254964; });
(void)({ const double t254965 = 0.8; set(x_103313, NM(182), Value(t254965), SITE(164436)); t254965; });
(void)({ const Value t254966 = x_103313; invoke(t254966, NM(183), SITE(164437), nullptr, uint32_t(0)); });
(void)({ const Value t254967 = x_103313; invoke(t254967, NM(40), SITE(164438), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 153815
Value w18139(const Call& c) { (void)c;   const Value b_103403 = c.fn->held_()[0]; const Value x_103394 = c.fn->held_()[1]; const Value k_103395 = c.fn->held_()[2];  Value h4_103428 = c[0]; Value n3_103429 = c[1]; 
for (Walk t255270(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t255270.next();) { const Value t255271 = listOf(t255270.now()); Value part2_103430 = element(t255271, 0.0); Value al_103431 = element(t255271, 1.0);
{
(void)({ const Value t255273 = glue({TX(14371), Value(({ double t255272 = (num(al_103431) * num(add(n3_103429, Value(1.0)))); (t255272 * (0.85 - (0.3 * num(b_103403)))); })), TX(22)}); set(x_103394, NM(178), t255273, SITE(164671)); t255273; });
(void)({ const double t255274 = Jmax(0.7, (0.013 * num(k_103395))); set(x_103394, NM(182), Value(t255274), SITE(164672)); t255274; });
(void)({ const Value t255275 = x_103394; invoke(t255275, NM(179), SITE(164673), nullptr, uint32_t(0)); });
{ double i_103432 = 0.0;
for (; ({ double t255277 = i_103432; less(Value(t255277), lengthOf(h4_103428, SITE(164674)), 0); }); (void)(i_103432 = (i_103432 + 4.0))) {
{
const Value t255278 = listOf(listed({element(h4_103428, i_103432), element(h4_103428, (i_103432 + 1.0)), element(h4_103428, (i_103432 + 2.0)), element(h4_103428, (i_103432 + 3.0))})); Value a2_103433 = element(t255278, 0.0); Value c2_103434 = element(t255278, 1.0); Value w_103435 = element(t255278, 2.0); Value d_103436 = element(t255278, 3.0); double o_103437 = ((1.0 - num(part2_103430)) / 2.0);
(void)({ const Value t255279 = x_103394; ({ const Value t255280[] = {add(a2_103433, Value((num(w_103435) * o_103437))), Value((num(c2_103434) - (num(d_103436) * o_103437)))}; invoke(t255279, NM(186), SITE(164675), t255280, uint32_t(2)); }); });
(void)({ const Value t255281 = x_103394; ({ const Value t255282[] = {add(a2_103433, Value((num(w_103435) * num(add(Value(o_103437), part2_103430))))), Value((num(c2_103434) - (num(d_103436) * num(add(Value(o_103437), part2_103430)))))}; invoke(t255281, NM(185), SITE(164676), t255282, uint32_t(2)); }); });
}
} }
(void)({ const Value t255283 = x_103394; invoke(t255283, NM(183), SITE(164677), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 155522
Value w18317(const Call& c) { (void)c;     Value n3_104424 = c[0]; 
return (equal(n3_104424, TX(7093)) ? TX(14395) : n3_104424);
}
// rare 155645
Value w18330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_104459 = ({ const Value t258009 = ({ Value t258006; t258006 = ({ const Value t258007 = get(self, NM(3625), SITE(167178)); const Value t258008 = get(t258007, NM(2284), SITE(167179)); if (t258008.none()) goto L258005; call(t258008, t258007, nullptr, uint32_t(0)); }); L258005: t258006; }); truthy(t258009) ? t258009 : Value(object()); });
return Value((less(({ const Value t258010 = get(c2_104459, NM(421), SITE(167180)); truthy(t258010) ? t258010 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t258011 = get(c2_104459, NM(1916), SITE(167181)); truthy(t258011) ? t258011 : Value(0.0); }), Value(380.0), 1)));
}
// see 155788
Value w18345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_104484 = c[0]; 
(void)({ const bool t258161 = false; set(self, NM(1678), Value(t258161), SITE(167424)); t258161; });
if (truthy(on13_104484)) {
(void)({ const Value t258162 = TX(2); set(self, NM(3619), t258162, SITE(167425)); t258162; });
}
(void)({ const Value t258163 = self; ({ const Value t258164[] = {TX(3696), Value((truthy(on13_104484) ? 1.0 : 0.0))}; invoke(t258163, NM(476), SITE(167426), t258164, uint32_t(2)); }); });
if (!truthy(on13_104484)) {
(void)({ Value t258166; t258166 = ({ const Value t258167 = get(self, NM(1509), SITE(167427)); if (t258167.none()) goto L258165; ({ const Value t258168[] = {Value(0.0)}; invoke(t258167, NM(486), SITE(167428), t258168, uint32_t(1)); }); }); L258165: t258166; });
}
return undefined;
}
// side7 156246
Value f18391(Value n3_104677) { 
return ({ Value t258943; t258943 = ({ const Value t258946 = ({ const Value t258944 = global(NM(5), SITE(168423)); ({ const Value t258945[] = {n3_104677}; invoke(t258944, NM(2436), SITE(168424), t258945, uint32_t(1)); }); }); if (t258946.none()) goto L258942; invoke(t258946, NM(11), SITE(168425), nullptr, uint32_t(0)); }); L258942: t258943; });
}
// function 156590
Value w18442(const Call& c) { (void)c;   const Value x_104680 = c.fn->held_()[0];  Value s2_104924 = c[0]; Value q2_104925 = c[1]; 
return add(s2_104924, f18438(q2_104925, x_104680));
}
// function 157153
Value w18499(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_105150 = c[0]; Value i_105151 = c[1]; 
return ({ const Value t260245 = get(u_105150, NM(18), SITE(169760)); ({ const Value t260246[] = {TX(2502), Value(equal(i_105151, get(self, NM(1982), SITE(169761))))}; invoke(t260245, NM(19), SITE(169762), t260246, uint32_t(2)); }); });
}
// comes 158566
Value w18592(const Call& c) { (void)c;     Value x_105491 = c[0]; 
return Value((!!truthy(get(get(x_105491, NM(201), SITE(170615)), NM(2078), SITE(170616))) && !equal(get(get(get(x_105491, NM(78), SITE(170617)), NM(2060), SITE(170618)), NM(76), SITE(170619)), TX(3048))));
}
// log 158715
Value w18633(const Call& c) { (void)c;     Value x_105528 = c[0]; Value k_105529 = c[1]; 
return glue({TX(14796), (equal(k_105529, TX(14786)) ? TX(14797) : TX(14798))});
}
// ask 158947
Value w18704(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13906), TX(15098), TX(15099)}), listed({TX(8965), TX(15100), TX(15101)})})});
}
// act 159213
Value w18778(const Call& c) { (void)c;     Value x_105662 = c[0]; Value k_105663 = c[1]; Value D10_105664 = c[2]; 
(void)({ const Value t261305 = TX(2482); set(get(get(x_105662, NM(78), SITE(170794)), NM(2060), SITE(170795)), NM(76), t261305, SITE(170796)); t261305; });
(void)({ const double t261306 = 1.0; set(get(x_105662, NM(201), SITE(170797)), NM(2078), Value(t261306), SITE(170798)); t261306; });
(void)({ const Value t261307 = D10_105664; ({ const Value t261308[] = {get(x_105662, NM(78), SITE(170799))}; invoke(t261307, NM(2576), SITE(170800), t261308, uint32_t(1)); }); });
return undefined;
}
// tease 159362
Value w18824(const Call& c) { (void)c;      
return TX(15564);
}
// say3 159710
Value w18886(const Call& c) { (void)c;     Value s2_105786 = c[0]; Value key7_105787 = c[1]; Value a2_105788 = c[2]; 
double k_105789 = std::floor(({ double t261423 = f5321(s2_105786); (t261423 * num(lengthOf(a2_105788, SITE(170998)))); }));
if ((less(lengthOf(a2_105788, SITE(170999)), Value(1.0), 1) && ({ Value t261424 = element(get(s2_105786, NM(2115), SITE(171000)), key7_105787); equal(t261424, Value(k_105789)); }))) {
(void)(k_105789 = ({ double t261425 = (k_105789 + 1.0); Jmod(t261425, num(lengthOf(a2_105788, SITE(171001)))); }));
}
(void)({ Value t261427 = get(s2_105786, NM(2115), SITE(171002)); ({ const double t261426 = k_105789; put(t261427, key7_105787, Value(t261426)); t261426; }); });
return element(a2_105788, k_105789);
}
// function 159849
Value w18907(const Call& c) { Globals& G = *now_; (void)c;   const Value i_105830 = c.fn->held_()[0];  Value f3_105831 = c[0]; 
return Value((((!equal(f3_105831, TX(3300)) && !truthy(({ const Value t261486 = ({ const Value t261485 = get(element(G.FAULTS_5061, f3_105831), NM(990), SITE(171023)); truthy(t261485) ? t261485 : Value(array()); }); ({ const Value t261487[] = {({ const Value t261488[] = {i_105830, f3_105831}; call(G.whose_5062, undefined, t261488, uint32_t(2)); })}; invoke(t261486, NM(305), SITE(171024), t261487, uint32_t(1)); }); }))) && !truthy(({ const Value t261492 = get(element(G.FAULTS_5061, f3_105831), NM(321), SITE(171025)); !truthy(t261492) ? t261492 : Value(!truthy(({ const Value t261489 = get(element(G.FAULTS_5061, f3_105831), NM(321), SITE(171026)); ({ const Value t261490[] = {({ const Value t261491[] = {i_105830, f3_105831}; call(G.whose_5062, undefined, t261491, uint32_t(2)); })}; invoke(t261489, NM(305), SITE(171027), t261490, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5061, f3_105831), NM(1849), SITE(171028)), TX(2835)) && !truthy(get(element(G.CARS4_5039, i_105830), NM(1995), SITE(171029))))));
}
// worded 159853
Value w18908(const Call& c) { Globals& G = *now_; (void)c;     Value x_105832 = c[0]; Value i_105833 = c[1]; 
return ({ const Value t261500 = x_105832; !truthy(t261500) ? t261500 : ({ Obj* t261493 = object(2); copyInto(t261493, x_105832); copyInto(t261493, ({ const Value t261499 = element(x_105832, ({ const Value t261494[] = {i_105833}; call(G.kindOf7_5052, undefined, t261494, uint32_t(1)); })); truthy(t261499) ? t261499 : (truthy(({ const Value t261498 = get(x_105832, NM(2863), SITE(171031)); !truthy(t261498) ? t261498 : ({ const Value t261495 = G.TWIN_5069; ({ const Value t261496[] = {({ const Value t261497[] = {i_105833}; call(G.bodyOf_118, undefined, t261497, uint32_t(1)); })}; invoke(t261495, NM(305), SITE(171032), t261496, uint32_t(1)); }); }); })) ? get(x_105832, NM(2863), SITE(171030)) : Value(object())); })); Value{t261493}; }); });
}
// roadable 160001
Value w18933(const Call& c) { Globals& G = *now_; (void)c;     Value i_105876 = c[0]; 
return Value((!!truthy(element(G.CARS4_5039, i_105876)) && !truthy(({ const Value t261555 = listed({TX(3108), TX(1263)}); ({ const Value t261556[] = {get(element(G.CARS4_5039, i_105876), NM(57), SITE(171077))}; invoke(t261555, NM(305), SITE(171078), t261556, uint32_t(1)); }); }))));
}
// spell2 160205
Value w19002(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106010 = c[0]; Value car3_106011 = c[1]; Value x_106012 = c[2]; Value t261809 = c[3]; if (t261809.undef()) t261809 = Value(true); Value sum5_106013 = t261809; 
Value w_106014 = ({ const Value t261810[] = {get(x_106012, NM(201), SITE(171250)), get(car3_106011, NM(140), SITE(171251))}; call(G.faultOf_5071, undefined, t261810, uint32_t(2)); });
if (!truthy(get(x_106012, NM(1953), SITE(171252)))) {
return (truthy(get(x_106012, NM(1973), SITE(171255))) ? get(w_106014, NM(159), SITE(171253)) : get(w_106014, NM(2150), SITE(171254)));
}
Value p_106015 = ({ const Value t261819 = sum5_106013; !truthy(t261819) ? t261819 : ({ const Value t261811 = global(NM(14), SITE(171256)); ({ Arr* t261812 = array(1); spread(t261812, ({ const Value t261817 = ({ const Value t261815 = ({ const Value t261813 = listed({TX(2968), TX(2969)}); ({ const Value t261814[] = {Value(function(w19003, "", 1, {s2_106010, car3_106011, x_106012}, 2))}; invoke(t261813, NM(16), SITE(171257), t261814, uint32_t(1)); }); }); ({ const Value t261816[] = {Value(function(w19004, "", 1, {}, 2))}; invoke(t261815, NM(53), SITE(171258), t261816, uint32_t(1)); }); }); ({ const Value t261818[] = {Value(function(w19005, "", 1, {}, 2))}; invoke(t261817, NM(16), SITE(171259), t261818, uint32_t(1)); }); })); const Value t261812r = invoke(t261811, NM(251), SITE(171260), t261812->a, uint32_t(t261812->n)); keep(t261812); t261812r; }); }); });
return add(({ Value t261821 = get(w_106014, NM(65), SITE(171261)); add(t261821, (truthy(p_106015) ? glue({TX(15632), ({ const Value t261820[] = {p_106015}; call(G.money_5028, undefined, t261820, uint32_t(1)); })}) : TX(2))); }), TX(2884));
}
// function 160453
Value w19029(const Call& c) { (void)c;     Value q2_106049 = c[0]; 
return Value(equal(get(q2_106049, NM(163), SITE(171315)), TX(1387)));
}
// text 160626
Value w19065(const Call& c) { (void)c;      
return TX(15661);
}
// function 162619
Value w19292(const Call& c) { (void)c;     Value c2_106557 = c[0]; 
return get(c2_106557, NM(140), SITE(172568));
}
// function 162892
Value w19440(const Call& c) { Globals& G = *now_; (void)c;     const Value t264852 = listOf(c[0]); Value k_106845 = element(t264852, 0.0); Value m3_106846 = element(t264852, 1.0); 
const Value t264855 = listOf(({ const Value t264853 = k_106845; ({ const Value t264854[] = {TX(2884)}; invoke(t264853, NM(20), SITE(173995), t264854, uint32_t(1)); }); })); Value i_106847 = element(t264855, 0.0); Value d_106848 = element(t264855, 1.0);
return glue({({ const Value t264856[] = {Value(num(i_106847))}; call(G.carName_5045, undefined, t264856, uint32_t(1)); }), TX(2764), (equal(d_106848, TX(1509)) ? TX(3552) : TX(3553)), TX(2764), ({ const Value t264857[] = {get(m3_106846, NM(2128), SITE(173996)), Value(3.0)}; call(G.sec5_5030, undefined, t264857, uint32_t(2)); })});
}
// place 162990
Value w19478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_106913 = c[0]; 
Value t_106914 = ({ const Value t265009 = get(self, NM(3625), SITE(174155)); invoke(t265009, NM(3618), SITE(174156), nullptr, uint32_t(0)); }); Value v_106915 = ({ Value t265011; t265011 = ({ const Value t265012 = get(self, NM(3625), SITE(174157)); const Value t265013 = get(t265012, NM(3617), SITE(174158)); if (t265013.none()) goto L265010; call(t265013, t265012, nullptr, uint32_t(0)); }); L265010: t265011; }); Value k_106916 = get(self, NM(1413), SITE(174159));
if (!truthy(v_106915)) {
return undefined;
}
(void)({ const Value t265014 = t_106914; invoke(t265014, NM(398), SITE(174160), nullptr, uint32_t(0)); });
(void)({ const bool t265015 = true; set(k_106916, NM(346), Value(t265015), SITE(174161)); t265015; });
(void)({ const Value t265016 = v_106915; ({ const Value t265017[] = {({ const Value t265021 = ({ Value t265019; t265019 = ({ const Value t265020 = get(run9_106913, NM(969), SITE(174162)); if (t265020.none()) goto L265018; get(t265020, NM(1810), SITE(174163)); }); L265018: t265019; }); truthy(t265021) ? t265021 : null; })}; invoke(t265016, NM(1810), SITE(174164), t265017, uint32_t(1)); }); });
(void)({ const bool t265022 = !!truthy(get(run9_106913, NM(2204), SITE(174165))); set(v_106915, NM(2204), Value(t265022), SITE(174166)); t265022; });
(void)({ const Value t265024 = ({ const Value t265023 = get(run9_106913, NM(949), SITE(174167)); truthy(t265023) ? t265023 : TX(2); }); set(v_106915, NM(949), t265024, SITE(174168)); t265024; });
(void)({ const Value t265025 = t_106914; ({ const Value t265026[] = {({ Obj* t265027 = object(3); copyInto(t265027, get(run9_106913, NM(346), SITE(174169))); t265027->put(NM(4), Value(3.0)); t265027->put(NM(79), ({ const Value t265028 = self; ({ const Value t265029[] = {({ Value t265031; t265031 = ({ const Value t265032 = get(run9_106913, NM(969), SITE(174170)); if (t265032.none()) goto L265030; get(t265032, NM(79), SITE(174171)); }); L265030: t265031; })}; invoke(t265028, NM(533), SITE(174172), t265029, uint32_t(1)); }); })); Value{t265027}; })}; invoke(t265025, NM(2899), SITE(174173), t265026, uint32_t(1)); }); });
if (!truthy(({ Value t265034; t265034 = ({ const Value t265035 = get(run9_106913, NM(346), SITE(174174)); if (t265035.none()) goto L265033; get(t265035, NM(4), SITE(174175)); }); L265033: t265034; }))) {
return undefined;
}
Value warm16_106917 = get(({ const Value t265036 = get(t_106914, NM(149), SITE(174176)); ({ const Value t265037[] = {get(t_106914, NM(1819), SITE(174177)), Value(14.0)}; invoke(t265036, NM(54), SITE(174178), t265037, uint32_t(2)); }); }), NM(134), SITE(174179)); Value w_106918 = ((equal(get(get(run9_106913, NM(346), SITE(174182)), NM(4), SITE(174183)), TX(3307)) && !less(warm16_106917, Value(16.0), 1)) ? TX(3303) : get(get(run9_106913, NM(346), SITE(174180)), NM(4), SITE(174181))); Value n3_106919 = ({ const Value t265038 = G.WEATHERS_1686; ({ const Value t265039[] = {w_106918}; invoke(t265038, NM(382), SITE(174184), t265039, uint32_t(1)); }); });
if (less(n3_106919, Value(0.0), 3)) {
{
(void)({ const Value t265040 = t_106914; ({ const Value t265041[] = {TX(14400), n3_106919}; invoke(t265040, NM(476), SITE(174185), t265041, uint32_t(2)); }); });
(void)({ const Value t265042 = get(t_106914, NM(2314), SITE(174186)); ({ const Value t265043[] = {n3_106919, Value(true)}; invoke(t265042, NM(476), SITE(174187), t265043, uint32_t(2)); }); });
}
}
return undefined;
}
// function 163834
Value w19549(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107081 = c.fn->held_()[0]; const Value B13_107083 = c.fn->held_()[1]; const Value on13_107082 = c.fn->held_()[2];  Value m3_107084 = c[0]; Value n3_107085 = c[1]; 
return ({ const Value t265539 = get(c2_107081, NM(253), SITE(174842)); ({ const Value t265540[] = {({ const Value t265541 = c2_107081; ({ const Value t265542[] = {m3_107084}; invoke(t265541, NM(113), SITE(174843), t265542, uint32_t(1)); }); }), Value((num(B13_107083) - ({ double t265543 = (G.HIGH5_5319 - 0.34); (t265543 * num(get(get(c2_107081, NM(560), SITE(174844)), NM(163), SITE(174845)))); }))), Value(function(w19550, "", 1, {on13_107082, n3_107085}, 2))}; invoke(t265539, NM(54), SITE(174846), t265540, uint32_t(3)); }); });
}
// function 164327
Value w19613(const Call& c) { (void)c;   const Value c2_107286 = c.fn->held_()[0];  Value p_107293 = c[0]; 
return ({ const Value t266093 = p_107293; ({ const Value t266094[] = {add(TX(16506), get(get(c2_107286, NM(78), SITE(175381)), NM(4034), SITE(175382))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_107286, NM(560), SITE(175383)), NM(163), SITE(175384))))), TX(3992)}; invoke(t266093, NM(152), SITE(175385), t266094, uint32_t(5)); }); });
}
// function 164335
Value w19616(const Call& c) { (void)c;   const Value c2_107295 = c.fn->held_()[0];  Value p_107296 = c[0]; 
(void)({ const Value t266099 = p_107296; ({ const Value t266100[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_107295, NM(152), SITE(175390))), 2.4) < 1.8) ? TX(7287) : TX(7288)), Value(0.0)}; invoke(t266099, NM(142), SITE(175391), t266100, uint32_t(5)); }); });
double u_107297 = Jmod(num(get(c2_107295, NM(152), SITE(175392))), 21.0);
if ((u_107297 < 5.0)) {
{
(void)({ const Value t266101 = p_107296; ({ const Value t266102[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16507), Value(0.0)}; invoke(t266101, NM(157), SITE(175393), t266102, uint32_t(6)); }); });
}
}
if ((u_107297 < 9.0)) {
{ double n3_107298 = 0.0;
for (; (n3_107298 < 3.0); (n3_107298 = (n3_107298 + 1.0))) {
{
Value f3_107299 = ({ Value t266104 = get(c2_107295, NM(152), SITE(175394)); f61(t266104, 0.4, n3_107298, Value(3.0), undefined); });
(void)({ const Value t266105 = p_107296; ({ const Value t266106[] = {Value((0.14 + (0.02 * std::sin(({ double t266107 = (num(get(c2_107295, NM(152), SITE(175395))) * 2.0); (t266107 + n3_107298); }))))), Value((0.16 + (num(f3_107299) * 0.32))), Value((0.03 + (num(f3_107299) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_107299))))}; invoke(t266105, NM(239), SITE(175396), t266106, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// covered 164533
Value w19671(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_5399;
}
// function 165318
Value w19757(const Call& c) { (void)c;     Value c2_107589 = c[0]; 
return ({ const Value t266846 = c2_107589; ({ const Value t266847[] = {TX(4028), Value(function(w19758, "", 1, {c2_107589}, 2))}; invoke(t266846, NM(2285), SITE(175917), t266847, uint32_t(2)); }); });
}
// gearbox 168974
Value w20235(const Call& c) { (void)c;     Value c2_108731 = c[0]; 
return f6156(c2_108731, TX(2811));
}
// S23 169286
Value w20244(const Call& c) { Globals& G = *now_; (void)c;     Value t_108742 = c[0]; Value a2_108743 = c[1]; Value b_108744 = c[2]; 
return ({ const Value t269784[] = {Value(({ double t269785 = (num(t_108742) - num(a2_108743)); (t269785 / (num(b_108744) - num(a2_108743))); }))}; call(G.ease19_5595, undefined, t269784, uint32_t(1)); });
}
// function 169426
Value w20284(const Call& c) { (void)c;     Value p2_108847 = c[0]; 
return ({ const Value t270013 = p2_108847; ({ const Value t270014[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t270013, NM(340), SITE(178154), t270014, uint32_t(3)); }); });
}
// function 169494
Value w20306(const Call& c) { (void)c;   const Value front6_108907 = c.fn->held_()[0]; const Value gone2_108908 = c.fn->held_()[1];  Value q3_108911 = c[0]; 
return Value((({ Value t270176 = element(q3_108911, 0.0); less(t270176, Value((num(front6_108907) - 0.1)), 0); }) && ({ Value t270177 = element(q3_108911, 0.0); less(t270177, add(gone2_108908, Value(0.3)), 1); })));
}
// set 169788
Value w20383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270587 = c[0]; if (t270587.undef()) t270587 = Value(object()); const Value t270588 = t270587; needObject(t270588); Value level2_109084 = get(t270588, NM(448), SITE(178619)); Value volume_109085 = get(t270588, NM(2397), SITE(178620)); 
if (!looseEqual(level2_109084, null)) {
(void)({ const Value t270590 = ({ const Value t270589[] = {Value(num(level2_109084)), Value(0.0), Value(1.6)}; call(G.lim7_5610, undefined, t270589, uint32_t(3)); }); set(self, NM(448), t270590, SITE(178621)); t270590; });
}
if (!looseEqual(volume_109085, null)) {
(void)({ const Value t270592 = ({ const Value t270591[] = {Value(num(volume_109085)), Value(0.0), Value(1.6)}; call(G.lim7_5610, undefined, t270591, uint32_t(3)); }); set(self, NM(2397), t270592, SITE(178622)); t270592; });
}
if (truthy(get(self, NM(964), SITE(178623)))) {
{ try {
(void)({ const Value t270594 = get(get(self, NM(964), SITE(178624)), NM(671), SITE(178625)); ({ const Value t270595[] = {({ const Value t270596 = self; invoke(t270596, NM(671), SITE(178626), nullptr, uint32_t(0)); }), get(get(self, NM(2068), SITE(178627)), NM(3724), SITE(178628)), Value(0.05)}; invoke(t270594, NM(3726), SITE(178629), t270595, uint32_t(3)); }); });
}
 catch (Thrown& t270593) { (void)t270593; 
} }
}
if (!truthy(({ const Value t270597 = self; invoke(t270597, NM(671), SITE(178630), nullptr, uint32_t(0)); }))) {
(void)({ const Value t270598 = self; invoke(t270598, NM(984), SITE(178631), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 171023
Value w20554(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109624 = c[0]; 
return ({ const Value t272563[] = {p2_109624, made(SHAPE(2754), {Value(1.0)})}; call(G.mug_1780, undefined, t272563, uint32_t(2)); });
}
// won 171742
Value w20685(const Call& c) { Globals& G = *now_; (void)c;     Value d_109936 = c[0]; 
return made(SHAPE(2689), {({ Value t273269 = made(SHAPE(2770), {(truthy(get(d_109936, NM(1678), SITE(181178))) ? TX(17104) : TX(17105)), glue({({ const Value t273268 = get(d_109936, NM(2134), SITE(181179)); truthy(t273268) ? t273268 : TX(17106); }), TX(17107)}), TX(17108)}); element(t273269, get(d_109936, NM(57), SITE(181180))); }), (equal(get(d_109936, NM(57), SITE(181181)), TX(3308)) ? listed({({ const Value t273270[] = {d_109936, made(SHAPE(2769), {TX(3398), ({ const Value t273271[] = {d_109936, Value(0.1), Value(15.0)}; call(G.late_5695, undefined, t273271, uint32_t(3)); }), Value(0.0), ({ const Value t273272[] = {d_109936, G.clock4_7455}; call(G.raced2_5693, undefined, t273272, uint32_t(2)); })})}; call(G.at14_5696, undefined, t273270, uint32_t(2)); }), ({ const Value t273273[] = {d_109936, made(SHAPE(2769), {TX(3398), ({ const Value t273274[] = {d_109936, Value(0.5), Value(15.6)}; call(G.late_5695, undefined, t273274, uint32_t(3)); }), Value(0.0), ({ const Value t273275[] = {d_109936, G.book_7456}; call(G.raced2_5693, undefined, t273275, uint32_t(2)); })})}; call(G.at14_5696, undefined, t273273, uint32_t(2)); })}) : listed({({ const Value t273276[] = {d_109936, made(SHAPE(2769), {TX(3398), ({ const Value t273277[] = {d_109936, Value(0.1), Value(18.4)}; call(G.late_5695, undefined, t273277, uint32_t(3)); }), Value(0.0), ({ const Value t273278[] = {d_109936, G.home_7453}; call(G.raced2_5693, undefined, t273278, uint32_t(2)); })})}; call(G.at14_5696, undefined, t273276, uint32_t(2)); }), ({ const Value t273279[] = {d_109936, made(SHAPE(2769), {TX(3398), ({ const Value t273280[] = {d_109936, Value(0.4), Value(18.6)}; call(G.late_5695, undefined, t273280, uint32_t(3)); }), Value(0.0), ({ const Value t273281[] = {d_109936, G.cup2_7454}; call(G.raced2_5693, undefined, t273281, uint32_t(2)); })})}; call(G.at14_5696, undefined, t273279, uint32_t(2)); })}))});
}
// function 172743
Value w20830(const Call& c) { (void)c;   const Value a2_110487 = c.fn->held_()[0]; const Value n3_110493 = c.fn->held_()[1]; const Value z_110489 = c.fn->held_()[2]; const Value b_110488 = c.fn->held_()[3];  Value q2_110494 = c[0]; 
return ({ const Value t274706 = q2_110494; !truthy(t274706) ? t274706 : listed({({ Value t274704 = add(a2_110487, Value((({ double t274703 = ({ Value t274702 = ({ double t274701 = (num(n3_110493) * 0.74); add(Value(t274701), element(q2_110494, 0.0)); }); (num(t274702) - (less(n3_110493, Value(1.0), 1) ? 0.22 : 0.0)); }); (t274703 - (less(n3_110493, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_110489)))); add(t274704, Value(((num(element(q2_110494, 1.0)) * num(z_110489)) * 0.18))); }), add(b_110488, Value((num(({ Value t274705 = element(q2_110494, 1.0); add(t274705, Value((0.05 * std::sin((num(n3_110493) * 3.0))))); })) * num(z_110489))))}); });
}
// function 173464
Value w20894(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_110849 = c.fn->held_()[0]; const double H6_110856 = num(c.fn->held_()[1]);  Value p2_110857 = c[0]; 
Value A3_110858 = (truthy(low9_110849) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t275819 = p2_110857; ({ Arr* t275820 = array(6); t275820->push(Value((0.05 * H6_110856))); t275820->push(Value(0.05)); t275820->push(Value(0.026)); spread(t275820, A3_110858); t275820->push(G.INK18_5764); t275820->push(Value(0.016)); const Value t275820r = invoke(t275819, NM(195), SITE(183133), t275820->a, uint32_t(t275820->n)); keep(t275820); t275820r; }); });
(void)({ const Value t275821 = p2_110857; ({ Arr* t275822 = array(6); t275822->push(Value((0.05 * H6_110856))); t275822->push(Value(0.05)); t275822->push(Value(0.026)); spread(t275822, A3_110858); t275822->push(TX(17381)); t275822->push(Value(0.01)); const Value t275822r = invoke(t275821, NM(195), SITE(183134), t275822->a, uint32_t(t275822->n)); keep(t275822); t275822r; }); });
(void)({ const Value t275823 = p2_110857; ({ const Value t275824[] = {TX(17382), ({ const Value t275825 = p2_110857; ({ const Value t275826[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17383)}), listed({Value(0.45), TX(17384)}), listed({Value(1.0), TX(17385)})}; invoke(t275825, NM(265), SITE(183135), t275826, uint32_t(7)); }); })}; invoke(t275823, NM(247), SITE(183136), t275824, uint32_t(2)); }); });
(void)({ const Value t275827 = p2_110857; ({ const Value t275828[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17386)}; invoke(t275827, NM(246), SITE(183137), t275828, uint32_t(5)); }); });
(void)({ const Value t275829 = p2_110857; ({ const Value t275830[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17387), Value(0.0)}; invoke(t275829, NM(246), SITE(183138), t275830, uint32_t(6)); }); });
return undefined;
}
// page3 174655
Value w21072(const Call& c) { Globals& G = *now_; (void)c;     Value p_111574 = c[0]; Value W9_111575 = c[1]; Value h4_111576 = c[2]; Value no_111577 = c[3]; Value f3_111578 = c[4]; 
(void)({ const Value t277480 = p_111574; ({ const Value t277481[] = {Value(0.0), Value(0.0), W9_111575, h4_111576, TX(17574), G.INK21_5837, Value(0.003), Value(0.0025)}; invoke(t277480, NM(157), SITE(184166), t277481, uint32_t(8)); }); });
(void)({ const Value t277482 = p_111574; ({ const Value t277483[] = {Value(0.012), Value((num(h4_111576) - 0.02)), Value((num(W9_111575) - 0.024)), Value(0.0016), TX(17575), Value(0.0)}; invoke(t277482, NM(157), SITE(184167), t277483, uint32_t(6)); }); });
(void)({ const Value t277484 = p_111574; ({ const Value t277485[] = {Value(toStr(no_111577)), Value((num(W9_111575) / 2.0)), Value((num(h4_111576) - 0.0165)), Value(0.011), TX(17576), TX(11), Value(600.0)}; invoke(t277484, NM(152), SITE(184168), t277485, uint32_t(7)); }); });
(void)({ const Value t277486[] = {p_111574}; call(f3_111578, undefined, t277486, uint32_t(1)); });
return undefined;
}
// function 174911
Value w21106(const Call& c) { (void)c;     Value p3_111684 = c[0]; 
return f1859(p3_111684, Value(0.0), Value(object()));
}
// heardpump 174968
Value w21118(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111703 = c[0]; 
return made(SHAPE(2817), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5864, listed({listed({Value(0.4), TX(14292), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14293), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14294), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4804), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w21119, "back", 3, {q2_111703}, 2)), Value(function(w21120, "live", 2, {q2_111703}, 2))});
}
// cash 175001
Value w21123(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111719 = c[0]; 
return made(SHAPE(2817), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5864, listed({listed({Value(0.6), TX(4494), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4494), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(786), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(786), Value((-2.0)), Value(0.4)})}), Value(function(w21124, "back", 3, {}, 2)), Value(function(w21125, "live", 2, {q2_111719}, 2))});
}
// function 175453
Value w21202(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111918 = c[0]; 
(void)({ const Value t278465 = p3_111918; ({ const Value t278466[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4558), G.INK21_5837, Value(0.02)}; invoke(t278465, NM(157), SITE(184562), t278466, uint32_t(7)); }); });
(void)({ const Value t278467 = p3_111918; ({ const Value t278468[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17707), G.INK21_5837}; invoke(t278467, NM(157), SITE(184563), t278468, uint32_t(6)); }); });
return undefined;
}
// SHED 176408
Value w21328(const Call& c) { (void)c;     Value wet7_112363 = c[0]; 
return made(SHAPE(2846), {listed({Value(3.3), Value(2.46), Value(0.26), Value(2.0)}), Value(6.1), Value(0.5), (truthy(wet7_112363) ? listed({Value(142.0), Value(140.0), Value(146.0)}) : listed({Value(176.0), Value(166.0), Value(152.0)})), listed({listed({Value(3.3), Value(1.7), Value(2.9), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.55)}), listed({Value(0.95), Value(1.1), Value(1.2), Value(1.4), (truthy(wet7_112363) ? listed({Value(160.0), Value(180.0), Value(200.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)})), Value(0.3)})}), (truthy(wet7_112363) ? listed({listed({Value(0.0), TX(7112), Value((-12.0)), Value(0.2), Value(0.6)}), listed({Value(5.0), TX(1851), Value((-18.0)), Value(0.2), Value(0.9)})}) : listed({listed({Value(0.8), TX(4481), Value((-10.0)), Value(0.6)}), listed({Value(3.0), TX(17881), Value((-18.0)), Value(0.1), Value(0.8)})})), Value(function(w21329, "back", 3, {wet7_112363}, 2)), Value(function(w21330, "live", 3, {wet7_112363}, 2)), Value(function(w21332, "over", 1, {}, 2))});
}
// strip3 176484
Value w21342(const Call& c) { Globals& G = *now_; (void)c;     Value p_112402 = c[0]; Value w_112403 = c[1]; Value h4_112404 = c[2]; Value t279600 = c[3]; if (t279600.undef()) t279600 = Value(object()); Value o_112405 = t279600; 
(void)({ Arr* t279601 = array(4); t279601->push(p_112402); t279601->push(w_112403); t279601->push(h4_112404); spread(t279601, ({ const Value t279602 = get(o_112405, NM(346), SITE(185142)); truthy(t279602) ? t279602 : listed({TX(17889), TX(17890)}); })); const Value t279601r = call(G.night10_5856, undefined, t279601->a, uint32_t(t279601->n)); keep(t279601); t279601r; });
if (truthy(get(o_112405, NM(2368), SITE(185143)))) {
(void)({ const Value t279603[] = {p_112402, w_112403, h4_112404, Value(1.6)}; call(G.stars_5904, undefined, t279603, uint32_t(4)); });
}
if (truthy(get(o_112405, NM(206), SITE(185144)))) {
{
(void)({ const Value t279604[] = {p_112402, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5903, undefined, t279604, uint32_t(4)); });
(void)({ const Value t279605[] = {p_112402, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5903, undefined, t279605, uint32_t(5)); });
}
}
(void)({ Arr* t279606 = array(4); t279606->push(p_112402); t279606->push(w_112403); t279606->push(Value(0.72)); spread(t279606, ({ const Value t279607 = get(o_112405, NM(2371), SITE(185145)); truthy(t279607) ? t279607 : Value(array()); })); const Value t279606r = call(G.hills4_5901, undefined, t279606->a, uint32_t(t279606->n)); keep(t279606); t279606r; });
(void)({ const Value t279608[] = {p_112402, w_112403, Value(0.62), get(o_112405, NM(249), SITE(185146))}; call(G.trees2_5902, undefined, t279608, uint32_t(4)); });
(void)({ const Value t279609 = p_112402; ({ const Value t279610[] = {Value((-0.1)), Value(0.3), add(w_112403, Value(0.2)), Value(0.36), ({ const Value t279611 = get(o_112405, NM(362), SITE(185147)); truthy(t279611) ? t279611 : TX(17550); }), Value(0.0)}; invoke(t279609, NM(157), SITE(185148), t279610, uint32_t(6)); }); });
if (({ Value t279612 = get(o_112405, NM(2369), SITE(185149)); !equal(t279612, ({ 0.0; undefined; })); })) {
(void)({ const Value t279613[] = {p_112402, get(o_112405, NM(2369), SITE(185150)), Value(0.55), ({ const Value t279614 = get(o_112405, NM(2370), SITE(185151)); truthy(t279614) ? t279614 : Value(0.3); }), made(SHAPE(2849), {get(o_112405, NM(224), SITE(185152)), get(o_112405, NM(153), SITE(185153))})}; call(G.tower5_5912, undefined, t279613, uint32_t(5)); });
}
(void)({ const Value t279615[] = {p_112402, w_112403, ({ const Value t279616 = get(o_112405, NM(438), SITE(185154)); truthy(t279616) ? t279616 : TX(17891); }), Value(0.42)}; call(G.tarmac2_5858, undefined, t279615, uint32_t(4)); });
(void)({ const Value t279617 = p_112402; ({ const Value t279618[] = {Value((-0.1)), Value(0.4), add(w_112403, Value(0.2)), Value(0.03), TX(17892), Value(0.0)}; invoke(t279617, NM(157), SITE(185155), t279618, uint32_t(6)); }); });
return undefined;
}
// page 176590
Value w21359(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279724[] = {Value(0.62), Value(0.04), Value(function(w21360, "", 3, {}, 2)), made(SHAPE(2855), {Value(function(w21364, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(786), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_5935, undefined, t279724, uint32_t(4)); });
}
// function 176607
Value w21362(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112452 = c[0]; 
(void)({ const Value t279754 = p2_112452; ({ const Value t279755[] = {Value(0.0), Value(0.0), Value(0.085), TX(17435), G.INK22_5892, Value(0.002)}; invoke(t279754, NM(142), SITE(185220), t279755, uint32_t(6)); }); });
(void)({ const Value t279756 = p2_112452; ({ const Value t279757[] = {Value(0.0), Value(0.0), Value(0.068), TX(17571), G.INK22_5892, Value(0.001)}; invoke(t279756, NM(142), SITE(185221), t279757, uint32_t(6)); }); });
(void)({ const Value t279758 = p2_112452; ({ const Value t279759[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4558), G.INK22_5892, Value(0.002)}; invoke(t279758, NM(157), SITE(185222), t279759, uint32_t(7)); }); });
(void)({ const Value t279760 = p2_112452; ({ const Value t279761[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17149), Value(0.0)}; invoke(t279760, NM(157), SITE(185223), t279761, uint32_t(6)); }); });
return undefined;
}
// function 177095
Value w21450(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112648 = c[0]; 
return ({ const Value t280455[] = {p2_112648}; call(G.pegboard_1779, undefined, t280455, uint32_t(1)); });
}
// live 177552
Value w21521(const Call& c) { Globals& G = *now_; (void)c;     Value p_112856 = c[0]; Value t_112857 = c[1]; Value q3_112858 = c[2]; 
double y_112859 = (num(get(q3_112858, NM(220), SITE(185756))) * 0.36); double g_112860 = (equal(get(q3_112858, NM(959), SITE(185757)), TX(8965)) ? (num(({ const Value t281004[] = {q3_112858, t_112857}; call(G.now3_5941, undefined, t281004, uint32_t(2)); })) - 1.0) : (Jmod(num(t_112857), 11.0) - 4.0)); bool turn6_112861 = (equal(get(q3_112858, NM(959), SITE(185758)), TX(14701)) && less(({ const Value t281005[] = {q3_112858, t_112857}; call(G.now3_5941, undefined, t281005, uint32_t(2)); }), Value(0.5), 1));
if (((g_112860 > 0.0) && (g_112860 < 1.2))) {
(void)({ const Value t281006 = p_112856; ({ const Value t281007[] = {({ const Value t281008[] = {Value((-1.0)), Value(3.2), Value((g_112860 / 1.2))}; call(G.mix39_5894, undefined, t281008, uint32_t(3)); }), Value((y_112859 - 0.2)), Value(function(w21522, "", 1, {t_112857}, 2)), Value(0.0), Value(1.0)}; invoke(t281006, NM(457), SITE(185759), t281007, uint32_t(5)); }); });
}
(void)({ Value t281012 = ({ const Value t281009[] = {q3_112858, Value(1.25)}; call(G.pit2_5939, undefined, t281009, uint32_t(2)); }); f6337(p_112856, TX(2540), (turn6_112861 ? 0.8 : 0.62), t281012, 1.25, made(SHAPE(2903), {t_112857, TX(4771), Value((turn6_112861 ? (-1.0) : 1.0)), (turn6_112861 ? TX(4609) : TX(2)), Value((turn6_112861 ? 1.2 : 0.0)), ({ const Value t281010 = q3_112858; ({ const Value t281011[] = {TX(2540), t_112857}; invoke(t281010, NM(2356), SITE(185760), t281011, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t281013 = p_112856; ({ const Value t281014[] = {Value(0.0), Value(0.0), Value(function(w21523, "", 1, {}, 2))}; invoke(t281013, NM(457), SITE(185761), t281014, uint32_t(3)); }); });
return undefined;
}
// function 177562
Value w21525(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112865 = c.fn->held_()[0];  Value p_112866 = c[0]; Value w_112867 = c[1]; Value h4_112868 = c[2]; 
(void)({ const Value t281029[] = {p_112866, w_112867, h4_112868, ({ Obj* t281030 = object(3); t281030->put(NM(8), Value(0.3)); t281030->put(NM(163), Value(0.34)); copyInto(t281030, (equal(get(q2_112865, NM(959), SITE(185768)), TX(3040)) ? made(SHAPE(2905), {listed({TX(18123), TX(18124)}), TX(18125)}) : made(SHAPE(2906), {listed({TX(18126), TX(18127)}), listed({TX(18128), TX(18129)}), TX(18130), TX(18131), TX(18132), listed({Value(0.86), Value(0.1)})}))); Value{t281030}; })}; call(G.FAR13_5943, undefined, t281029, uint32_t(4)); });
return undefined;
}
// hushed 177573
Value w21528(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112875 = c[0]; 
return ({ const Value t281045[] = {Value(1.7), Value(0.0), Value(function(w21529, "", 3, {}, 2)), made(SHAPE(2902), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17984), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4018), Value((-22.0)), Value(0.4)})}), Value(function(w21530, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281045, uint32_t(4)); });
}
// live 177619
Value w21541(const Call& c) { Globals& G = *now_; (void)c;     Value p_112912 = c[0]; Value t_112913 = c[1]; Value q3_112914 = c[2]; 
double y_112915 = ((num(get(q3_112914, NM(220), SITE(185815))) * 0.3) + 0.06);
(void)({ const Value t281129 = p_112912; ({ const Value t281130[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t281129, NM(340), SITE(185816), t281130, uint32_t(4)); }); });
(void)({ const Value t281131 = p_112912; ({ const Value t281132[] = {Value(0.46), Value((y_112915 - 0.085)), Value(0.16), Value(0.02), TX(18163), Value(0.0)}; invoke(t281131, NM(246), SITE(185817), t281132, uint32_t(6)); }); });
(void)({ const Value t281133 = p_112912; ({ const Value t281134[] = {Value(0.46), Value(y_112915), Value(0.095), TX(18147), G.INK22_5892, Value(0.003)}; invoke(t281133, NM(142), SITE(185818), t281134, uint32_t(6)); }); });
(void)({ const Value t281135 = p_112912; ({ const Value t281136[] = {Value(0.46), Value(y_112915), Value(0.072), TX(18148), TX(18149), Value(0.002)}; invoke(t281135, NM(142), SITE(185819), t281136, uint32_t(6)); }); });
(void)({ const Value t281137 = p_112912; ({ const Value t281138[] = {Value(0.46), Value(y_112915), Value(0.02), TX(1754), G.INK22_5892, Value(0.002)}; invoke(t281137, NM(142), SITE(185820), t281138, uint32_t(6)); }); });
(void)({ const Value t281139 = p_112912; ({ const Value t281140[] = {TX(18150), Value(0.46), Value((y_112915 - 0.05)), Value(0.03), TX(17859)}; invoke(t281139, NM(152), SITE(185821), t281140, uint32_t(5)); }); });
(void)({ const Value t281141 = p_112912; ({ const Value t281142[] = {Value(0.54), Value((y_112915 - 0.07)), Value(0.02), Value(0.012), TX(17939), G.INK22_5892, Value(0.001), Value(0.0014)}; invoke(t281141, NM(157), SITE(185822), t281142, uint32_t(8)); }); });
return undefined;
}
// function 177630
Value w21543(const Call& c) { Globals& G = *now_; (void)c;     Value p_112917 = c[0]; Value w_112918 = c[1]; Value h4_112919 = c[2]; 
(void)({ const Value t281144[] = {p_112917, w_112918, h4_112919, TX(18164)}; call(G.boards10_5947, undefined, t281144, uint32_t(4)); });
(void)({ const Value t281145 = p_112917; ({ const Value t281146[] = {Value(0.23), Value((num(h4_112919) / 2.0)), Value(function(w21544, "", 1, {}, 2)), Value((-0.03))}; invoke(t281145, NM(457), SITE(185824), t281146, uint32_t(4)); }); });
return undefined;
}
// function 177802
Value w21574(const Call& c) { Globals& G = *now_; (void)c;     Value p_113023 = c[0]; Value w_113024 = c[1]; Value h4_113025 = c[2]; 
(void)({ const Value t281468[] = {p_113023, w_113024, h4_113025, ({ Obj* t281469 = object(3); copyInto(t281469, G.NIGHTFIELD_5934); t281469->put(NM(8), Value(0.34)); t281469->put(NM(438), TX(16923)); Value{t281469}; })}; call(G.FAR13_5943, undefined, t281468, uint32_t(4)); });
for (Walk t281470(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t281470.next();) { const Value t281471 = listOf(t281470.now()); Value a2_113026 = element(t281471, 0.0); Value b_113027 = element(t281471, 1.0); Value r_113028 = element(t281471, 2.0);
(void)({ const Value t281472 = p_113023; ({ const Value t281473[] = {a2_113026, Value((num(h4_113025) * num(b_113027))), r_113028, TX(18217), Value(0.0)}; invoke(t281472, NM(142), SITE(185971), t281473, uint32_t(5)); }); });
}
return undefined;
}
// function 178652
Value w21731(const Call& c) { (void)c;   const Value h4_113494 = c.fn->held_()[0];  Value c2_113497 = c[0]; 
return glue({TX(18358), get(c2_113497, NM(163), SITE(186864)), TX(14111), (truthy(get(c2_113497, NM(892), SITE(186865))) ? TX(14112) : TX(2)), TX(14118), ({ const Value t282739[] = {get(c2_113497, NM(2030), SITE(186866))}; call(h4_113494, undefined, t282739, uint32_t(1)); }), TX(18359), ({ const Value t282740[] = {({ const Value t282741 = get(c2_113497, NM(892), SITE(186867)); truthy(t282741) ? t282741 : get(c2_113497, NM(506), SITE(186868)); })}; call(h4_113494, undefined, t282740, uint32_t(1)); }), TX(14104)});
}
// pic3 178701
Value w21739(const Call& c) { Globals& G = *now_; (void)c;     Value g_113506 = c[0]; 
return glue({TX(18362), get(g_113506, NM(140), SITE(186934)), TX(14111), (truthy(get(g_113506, NM(1540), SITE(186937))) ? glue({TX(18363), ({ const Value t282801[] = {get(g_113506, NM(1540), SITE(186935))}; call(G.idOf_1513, undefined, t282801, uint32_t(1)); }), TX(18364)}) : glue({TX(18365), ({ const Value t282802 = get(g_113506, NM(1062), SITE(186936)); !t282802.none() ? t282802 : Value(0.0); }), TX(18364)})), TX(18366)});
}
// function 178813
Value w21769(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_113543 = c.fn->held_()[0]; const Value app_113528 = c.fn->held_()[1];  Value e_113544 = c[0]; 
Value b_113545 = ({ Value t282934; t282934 = ({ const Value t282935 = get(e_113544, NM(3647), SITE(187048)); const Value t282936 = get(t282935, NM(3648), SITE(187049)); if (t282936.none()) goto L282933; ({ const Value t282937[] = {TX(18387)}; call(t282936, t282935, t282937, uint32_t(1)); }); }); L282933: t282934; });
if (truthy(({ const Value t282938 = b_113545; truthy(t282938) ? t282938 : Value(!equal(n3_113543, TX(4887))); }))) {
(void)({ Value t282940; t282940 = ({ const Value t282941 = app_113528; const Value t282942 = get(t282941, NM(4138), SITE(187050)); if (t282942.none()) goto L282939; ({ const Value t282943[] = {Value(equal(n3_113543, TX(4887)))}; call(t282942, t282941, t282943, uint32_t(1)); }); }); L282939: t282940; });
}
Value o_113546 = ({ Value t282945; t282945 = ({ const Value t282946 = get(e_113544, NM(3647), SITE(187051)); const Value t282947 = get(t282946, NM(3648), SITE(187052)); if (t282947.none()) goto L282944; ({ const Value t282948[] = {TX(18388)}; call(t282947, t282946, t282948, uint32_t(1)); }); }); L282944: t282945; });
if (truthy(({ const Value t282949 = o_113546; truthy(t282949) ? t282949 : Value(!equal(n3_113543, TX(4887))); }))) {
(void)({ Value t282951; t282951 = ({ const Value t282952 = get(G.Runs_5305, NM(979), SITE(187053)); if (t282952.none()) goto L282950; ({ const Value t282953[] = {Value((equal(n3_113543, TX(4887)) ? num(get(get(o_113546, NM(80), SITE(187054)), NM(829), SITE(187055))) : 0.0))}; invoke(t282952, NM(2750), SITE(187056), t282953, uint32_t(1)); }); }); L282950: t282951; });
}
return undefined;
}
// function 179237
Value w21844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_113706 = c[0]; 
return glue({TX(18485), Value((num(({ const Value t283759 = get(self, NM(75), SITE(187986)); ({ const Value t283760[] = {c2_113706}; invoke(t283759, NM(2), SITE(187987), t283760, uint32_t(1)); }); })) - 1.0)), TX(14111), (truthy(get(c2_113706, NM(892), SITE(187988))) ? TX(14112) : TX(2)), TX(14118), ({ const Value t283761[] = {get(c2_113706, NM(2030), SITE(187989))}; call(G.h3_5968, undefined, t283761, uint32_t(1)); }), (truthy(({ const Value t283763[] = {c2_113706}; call(G.sum4_5971, undefined, t283763, uint32_t(1)); })) ? glue({TX(18458), ({ const Value t283762[] = {c2_113706}; call(G.sum4_5971, undefined, t283762, uint32_t(1)); }), TX(53)}) : TX(2)), TX(18359), ({ const Value t283764[] = {({ const Value t283765 = get(c2_113706, NM(892), SITE(187990)); truthy(t283765) ? t283765 : get(c2_113706, NM(506), SITE(187991)); })}; call(G.h3_5968, undefined, t283764, uint32_t(1)); }), TX(14104)});
}
// function 179247
Value w21852(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113717 = c[0]; 
return ({ const Value t283777 = self; ({ const Value t283778[] = {c2_113717}; invoke(t283777, NM(1414), SITE(188003), t283778, uint32_t(1)); }); });
}
// function 179362
Value w21904(const Call& c) { (void)c;     Value l_113845 = c[0]; Value k_113846 = c[1]; 
return glue({TX(2784), add(k_113846, Value(1.0)), TX(2785), (equal(get(l_113845, NM(1060), SITE(188349)), TX(3420)) ? TX(16092) : TX(18598)), (truthy(get(l_113845, NM(2130), SITE(188352))) ? glue({TX(18599), ({ const Value t284126 = get(l_113845, NM(2130), SITE(188350)); ({ const Value t284127[] = {Value(2.0)}; invoke(t284126, NM(194), SITE(188351), t284127, uint32_t(1)); }); })}) : TX(2)), (less(get(l_113845, NM(1505), SITE(188353)), Value(0.0), 0) ? TX(18600) : TX(2)), TX(2785), (looseEqual(get(l_113845, NM(2128), SITE(188356)), null) ? TX(3502) : ({ const Value t284128 = get(l_113845, NM(2128), SITE(188354)); ({ const Value t284129[] = {Value(3.0)}; invoke(t284128, NM(194), SITE(188355), t284129, uint32_t(1)); }); })), TX(2786)});
}
// function 179377
Value w21918(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_113864 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_113868 = c[0]; 
return glue({(truthy(({ const bool t284186 = ({ Value t284185 = get(l_113868, NM(8), SITE(188413)); !equal(t284185, y_113864->v); }); !t284186 ? Value(t284186) : (y_113864->v = get(l_113868, NM(8), SITE(188414))); })) ? glue({TX(18614), get(l_113868, NM(8), SITE(188412)), TX(2778)}) : TX(2)), TX(18615), get(l_113868, NM(163), SITE(188415)), TX(18616), get(l_113868, NM(4), SITE(188416)), TX(18617), ({ const Value t284187[] = {get(l_113868, NM(152), SITE(188417))}; call(G.h3_5968, undefined, t284187, uint32_t(1)); }), ({ const Value t284191 = ({ const Value t284189 = ({ const Value t284188[] = {get(get(self, NM(3625), SITE(188418)), NM(1552), SITE(188419)), get(self, NM(78), SITE(188420)), l_113868}; call(G.kept15_5706, undefined, t284188, uint32_t(3)); }); ({ const Value t284190[] = {Value(function(w21919, "", 1, {self}, 2))}; invoke(t284189, NM(16), SITE(188421), t284190, uint32_t(1)); }); }); ({ const Value t284192[] = {TX(2)}; invoke(t284191, NM(17), SITE(188422), t284192, uint32_t(1)); }); }), TX(18501)});
}
// function 179377
Value w21919(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_113869 = c[0]; 
return glue({TX(18618), Value((num(({ const Value t284193 = get(self, NM(4141), SITE(188423)); ({ const Value t284194[] = {f3_113869}; invoke(t284193, NM(2), SITE(188424), t284194, uint32_t(1)); }); })) - 1.0)), TX(18619)});
}
// function 179400
Value w21933(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more7_113886 = c.fn->held_()[0];   
return ({ const Value t284290 = ({ const Value t284288 = more7_113886; ({ const Value t284289[] = {Value(function(w21934, "", 1, {self}, 2))}; invoke(t284288, NM(16), SITE(188510), t284289, uint32_t(1)); }); }); ({ const Value t284291[] = {TX(2)}; invoke(t284290, NM(17), SITE(188511), t284291, uint32_t(1)); }); });
}
// owe 180421
Value w22036(const Call& c) { Globals& G = *now_; (void)c;     Value b_114069 = c[0]; 
(void)(G.owed_6076 = b_114069);
(void)({ const Value t285098[] = {Value(function(w22037, "", 0, {}, 2)), Value(80.0)}; call(global(NM(1073), SITE(189251)), undefined, t285098, uint32_t(2)); });
return undefined;
}
// bDown 180902
Value w22110(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6163 = Value(false)); (call(G.live2_6096, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6166, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6167, undefined, nullptr, uint32_t(0)) : call(G.downDown_6164, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6143, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t285475 = less(get(get(G.host3_5989, NM(979), SITE(189641)), NM(1430), SITE(189642)), Value(0.0), 1); t285475 ? Value(t285475) : ({ const Value t285474[] = {Value(true)}; call(G.power_6144, undefined, t285474, uint32_t(1)); }); }); (({ const Value t285476[] = {Value(true)}; call(G.crank6_6152, undefined, t285476, uint32_t(1)); })); }) : (truthy(call(G.nosNow_6065, undefined, nullptr, uint32_t(0))) ? f6404(Value(true)) : (truthy(({ const Value t285480 = ({ const bool t285479 = equal(get(G.S36_6008, NM(1060), SITE(189644)), TX(39)); !t285479 ? Value(t285479) : get(get(get(G.S36_6008, NM(970), SITE(189645)), NM(1468), SITE(189646)), NM(2457), SITE(189647)); }); !truthy(t285480) ? t285480 : Value(less(call(G.phase_6170, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t285477 = G.host3_5989; ({ const Value t285478[] = {TX(3118)}; invoke(t285477, NM(2386), SITE(189643), t285478, uint32_t(1)); }); }) : (truthy(call(G.auto2_6166, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6167, undefined, nullptr, uint32_t(0)) : call(G.downDown_6164, undefined, nullptr, uint32_t(0)))))));
}
// function 180955
Value w22128(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_114135 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_114136 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_114137 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_114138 = c[0]; 
(void)(x02_114135->v = get(e_114138, NM(2419), SITE(189684)));
(void)(y02_114136->v = get(e_114138, NM(2420), SITE(189685)));
(void)(t0_114137->v = ({ const Value t285527[] = {e_114138}; call(G.fingerTime_46, undefined, t285527, uint32_t(1)); }));
return undefined;
}
// function 181294
Value w22177(const Call& c) { (void)c;     Value d_114190 = c[0]; 
return get(d_114190, NM(65), SITE(189918));
}
// named 181890
Value w22306(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t286548 = ({ const Value t286546[] = {TX(4819)}; call(G.__5981, undefined, t286546, uint32_t(1)); }); ({ const Value t286547 = ({ const Value t286544[] = {({ Value t286545 = G.cars5_5986; element(t286545, get(G.S36_6008, NM(140), SITE(190649))); })}; call(G.called_4754, undefined, t286544, uint32_t(1)); }); set(t286548, NM(83), t286547, SITE(190650)); t286547; }); });
return undefined;
}
// hear 181914
Value w22321(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114355 = c[0]; Value broke_114356 = c[1]; 
return ({ const Value t286575 = G.runs4_6267; ({ const Value t286576[] = {car3_114355, broke_114356}; invoke(t286575, NM(2045), SITE(190691), t286576, uint32_t(2)); }); });
}
// function 182071
Value w22377(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6192, undefined, nullptr, uint32_t(0));
}
// safely 182668
Value w22411(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114425 = c[0]; 
{ try {
(void)call(f3_114425, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t286870) { (void)t286870; Value e_114426 = t286870.v;
(void)({ const Value t286871 = G.report_238; ({ const Value t286872[] = {TX(19235), ({ const Value t286873 = get(e_114426, NM(1526), SITE(190953)); truthy(t286873) ? t286873 : e_114426; })}; invoke(t286871, NM(2668), SITE(190954), t286872, uint32_t(2)); }); });
if (!truthy(({ const Value t286874 = G.told4_6313; ({ const Value t286875[] = {get(e_114426, NM(2665), SITE(190955))}; invoke(t286874, NM(58), SITE(190956), t286875, uint32_t(1)); }); }))) {
{
(void)({ const Value t286876 = G.told4_6313; ({ const Value t286877[] = {get(e_114426, NM(2665), SITE(190957))}; invoke(t286876, NM(240), SITE(190958), t286877, uint32_t(1)); }); });
(void)({ const Value t286878 = global(NM(2351), SITE(190959)); ({ const Value t286879[] = {({ const Value t286880 = get(e_114426, NM(1526), SITE(190960)); truthy(t286880) ? t286880 : e_114426; })}; invoke(t286878, NM(2669), SITE(190961), t286879, uint32_t(1)); }); });
}
}
for (Walk t286881(listed({G.tour_6259, G.strip4_6000, G.stage_6001})); t286881.next();) { Value q2_114427 = t286881.now();
{ double i_114428 = 0.0;
for (; (i_114428 < 40.0); (i_114428 = (i_114428 + 1.0))) {
(void)({ Value t286884; t286884 = ({ const Value t286886 = ({ const Value t286885 = get(q2_114427, NM(78), SITE(190962)); if (t286885.none()) goto L286883; get(t286885, NM(7), SITE(190963)); }); if (t286886.none()) goto L286883; const Value t286887 = get(t286886, NM(40), SITE(190964)); if (t286887.none()) goto L286883; call(t286887, t286886, nullptr, uint32_t(0)); }); L286883: t286884; });
} }
}
} }
return undefined;
}
// ask2 182903
Value f22420(Box* t0_114437, Box* every2_114439, Box* id_114438, Box* ask2_114440) { Globals& G = *now_; 
Value n3_114441 = ({ const Value t286938 = global(NM(1071), SITE(191033)); invoke(t286938, NM(979), SITE(191034), nullptr, uint32_t(0)); }); double dt_114442 = Jmin(0.1, ((num(n3_114441) - num(t0_114437->v)) / 1000.0));
(void)(t0_114437->v = n3_114441);
if (truthy(({ const Value t286939 = get(G.S36_6008, NM(970), SITE(191035)); !truthy(t286939) ? t286939 : Value(!truthy(get(global(NM(5), SITE(191036)), NM(992), SITE(191037)))); }))) {
{
(void)({ const Value t286940 = G.pad2_6284; ({ const Value t286941[] = {Value(dt_114442)}; invoke(t286940, NM(4186), SITE(191038), t286941, uint32_t(1)); }); });
if (truthy(get(G.pad2_6284, NM(131), SITE(191039)))) {
{
(void)call(G.footwork_6244, undefined, nullptr, uint32_t(0));
(void)({ Value t286945 = G.rum_6283; ({ const Value t286944 = ({ const Value t286943 = ({ Value t286942 = G.POWER2_4987; element(t286942, get(get(G.S36_6008, NM(2426), SITE(191040)), NM(3397), SITE(191041))); }); !t286943.none() ? t286943 : Value(1.0); }); set(t286945, NM(1430), t286944, SITE(191042)); t286944; }); });
bool road6_114444 = equal(get(G.S36_6008, NM(1060), SITE(191043)), TX(2870));
(void)({ const Value t286946 = G.rum_6283; ({ const Value t286947[] = {get(G.host3_5989, NM(979), SITE(191044)), Value(dt_114442), made(SHAPE(2991), {({ const Value t286950 = get(G.S36_6008, NM(2405), SITE(191045)); !truthy(t286950) ? t286950 : ({ const Value t286948 = listed({TX(2870), TX(39), TX(2284)}); ({ const Value t286949[] = {get(G.S36_6008, NM(347), SITE(191046))}; invoke(t286948, NM(305), SITE(191047), t286949, uint32_t(1)); }); }); }), (road6_114444 ? get(G.tour_6259, NM(2049), SITE(191048)) : null)})}; invoke(t286946, NM(423), SITE(191049), t286947, uint32_t(3)); }); });
if (truthy(({ const bool t286951 = road6_114444; !t286951 ? Value(t286951) : get(G.tour_6259, NM(2049), SITE(191050)); }))) {
(void)({ const bool t286952 = false; set(get(G.tour_6259, NM(2049), SITE(191051)), NM(319), Value(t286952), SITE(191052)); t286952; });
}
}
}
}
}
double e_114443 = (truthy(({ const Value t286953 = get(G.pad2_6284, NM(131), SITE(191053)); !truthy(t286953) ? t286953 : Value(!truthy(get(global(NM(5), SITE(191054)), NM(992), SITE(191055)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_114443), every2_114439->v)) {
{
(void)({ const Value t286954[] = {id_114438->v}; call(global(NM(2403), SITE(191056)), undefined, t286954, uint32_t(1)); });
(void)(id_114438->v = ({ const Value t286955[] = {ask2_114440->v, (every2_114439->v = Value(e_114443))}; call(global(NM(2406), SITE(191057)), undefined, t286955, uint32_t(2)); }));
}
}
return undefined;
}
Value w22420(const Call& c) { (void)c; Box* t0_114437 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_114439 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_114438 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_114440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f22420(t0_114437, every2_114439, id_114438, ask2_114440)); }
// function 182923
Value w22421(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t286956 = get(G.S36_6008, NM(970), SITE(191058)); !truthy(t286956) ? t286956 : Value(!truthy(get(global(NM(5), SITE(191059)), NM(992), SITE(191060)))); }))) {
(void)({ const Value t286957 = G.pad2_6284; ({ const Value t286958[] = {Value(0.008)}; invoke(t286957, NM(4186), SITE(191061), t286958, uint32_t(1)); }); });
}
return undefined;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w162, "germanykit.js:29 lamp"},
{(const void*)f237, "germanydom.js:35 narrow"},
{(const void*)f251, "alpsview.js:14 r"},
{(const void*)w462, "road.js:204 function"},
{(const void*)w550, "roadcars.js:151 function"},
{(const void*)f562, "roadkit.js:74 stonesIn"},
{(const void*)w584, "lampmap.js:14 patch"},
{(const void*)w602, "figure.js:159 function"},
{(const void*)w642, "figure.js:208 bag"},
{(const void*)f797, "wildkin.js:132 ear"},
{(const void*)f821, "roadyard.js:43 set8"},
{(const void*)w913, "roadstop.js:57 function"},
{(const void*)w935, "restplace.js:39 function"},
{(const void*)w1035, "stationlocal.js:81 function"},
{(const void*)g1043, "stationlocal.js:89 function"}, {(const void*)w1043, "stationlocal.js:89 function"},
{(const void*)w1048, "stationlocal.js:92 function"},
{(const void*)g1077, "stationlocal.js:111 function"}, {(const void*)w1077, "stationlocal.js:111 function"},
{(const void*)g1138, "stationlocal.js:144 function"}, {(const void*)w1138, "stationlocal.js:144 function"},
{(const void*)g1156, "stationlocal.js:161 function"}, {(const void*)w1156, "stationlocal.js:161 function"},
{(const void*)f1183, "stationwild.js:14 wild"},
{(const void*)w1189, "stationwild.js:17 function"},
{(const void*)w1210, "stationwild.js:24 function"},
{(const void*)g1217, "stationwild.js:29 function"}, {(const void*)w1217, "stationwild.js:29 function"},
{(const void*)g1262, "stationwild.js:50 function"}, {(const void*)w1262, "stationwild.js:50 function"},
{(const void*)w1268, "stationwild.js:54 function"},
{(const void*)w1295, "stationwild.js:59 function"},
{(const void*)w1345, "stationrest.js:51 function"},
{(const void*)g1347, "stationrest.js:53 function"}, {(const void*)w1347, "stationrest.js:53 function"},
{(const void*)w1433, "stationmoonrest.js:35 function"},
{(const void*)g1455, "stationplays.js:22 takeIn"}, {(const void*)w1455, "stationplays.js:22 takeIn"},
{(const void*)g1468, "stationplays.js:45 oil"}, {(const void*)w1468, "stationplays.js:45 oil"},
{(const void*)f1639, "bodylight.js:60 tube"},
{(const void*)w1762, "carart.js:1423 function"},
{(const void*)w1889, "roadcut.js:19 function"},
{(const void*)w1904, "roadcut.js:39 function"},
{(const void*)f1911, "roadcut.js:50 heap5"},
{(const void*)w1925, "groundwork.js:25 function"},
{(const void*)f2044, "light.js:115 q3"},
{(const void*)w2072, "roadview.js:166 function"},
{(const void*)f2336, "roadview.js:785 puff3"},
{(const void*)f2602, "nevadaland.js:45 whitering"},
{(const void*)w2624, "nevadaland.js:69 function"},
{(const void*)w2638, "nevadaland.js:111 function"},
{(const void*)w2640, "nevadaland.js:118 function"},
{(const void*)f2672, "nevadaland.js:169 tiles3"},
{(const void*)f2756, "africalittles.js:20 bicycle"},
{(const void*)f2828, "africamarket.js:63 hall5"},
{(const void*)w2835, "africamarket.js:67 function"},
{(const void*)w2863, "asiaview.js:118 function"},
{(const void*)w2920, "asiaview.js:406 function"},
{(const void*)f3042, "floridaview.js:90 canal"},
{(const void*)f3100, "floridaplaces.js:70 H6"},
{(const void*)w3103, "floridaplaces.js:74 function"},
{(const void*)w3178, "moontown.js:143 tree"},
{(const void*)f3191, "mooncity.js:35 mirror5"},
{(const void*)f3207, "mooncity.js:52 line8"},
{(const void*)w3275, "mooncity.js:128 function"},
{(const void*)w3317, "mooncity.js:180 function"},
{(const void*)f3319, "mooncity.js:184 pools2"},
{(const void*)f3323, "mooncity.js:186 molten"},
{(const void*)w3350, "mooncity.js:217 function"},
{(const void*)f3376, "mooncity.js:251 frontRow"},
{(const void*)f3581, "japantokyo.js:71 redtower"},
{(const void*)f3619, "japantokyo.js:142 oldshop_"}, {(const void*)w3619, "japantokyo.js:142 oldshop_"},
{(const void*)f3751, "japansights.js:90 gasholder"}, {(const void*)w3751, "japansights.js:90 gasholder"},
{(const void*)f3806, "coarse.js:38 crowns"},
{(const void*)f3813, "coarse.js:51 r"},
{(const void*)w3862, "gorge.js:62 function"},
{(const void*)w3954, "earth.js:77 function"},
{(const void*)w4139, "sites.js:315 function"},
{(const void*)f4156, "sites.js:329 deep4"},
{(const void*)w4177, "mend.js:12 marks"},
{(const void*)w4237, "stop.js:38 function"},
{(const void*)w4287, "form3.js:102 function"},
{(const void*)f4355, "form3.js:136 back5"},
{(const void*)w4501, "meet.js:10 across"},
{(const void*)f4567, "meet.js:126 chute"}, {(const void*)w4567, "meet.js:126 chute"},
{(const void*)w4619, "cliffs.js:8 function"},
{(const void*)f4630, "cliffs.js:18 quad2"},
{(const void*)w4633, "wetland.js:24 function"},
{(const void*)w4733, "solid.js:26 shape9"},
{(const void*)w4827, "solid.js:84 function"},
{(const void*)w4875, "solid.js:138 function"},
{(const void*)w4928, "traffic.js:157 function"},
{(const void*)f4932, "traffic.js:348 wallfront"},
{(const void*)w4989, "rows.js:12 function"},
{(const void*)f5014, "rear.js:23 line8"},
{(const void*)f5067, "scene.js:239 prop"},
{(const void*)w5160, "builder.js:23 function"},
{(const void*)w5163, "builder.js:28 function"},
{(const void*)w5186, "builder.js:104 function"},
{(const void*)w5202, "builder.js:125 function"},
{(const void*)w5253, "builder.js:54 function"},
{(const void*)f5301, "story.js:578 put7"},
{(const void*)w5353, "career.js:290 function"},
{(const void*)f5418, "career.js:518 job"},
{(const void*)w5658, "shopmarta.js:13 function"},
{(const void*)w5663, "shopmarta.js:19 function"},
{(const void*)w5745, "shopollie.js:72 function"},
{(const void*)w5785, "shopollie.js:161 at"},
{(const void*)f6000, "shopshed.js:223 x"},
{(const void*)f6074, "shopshed.js:292 ribbon"},
{(const void*)f6300, "shopbig.js:39 clock4"}, {(const void*)w6300, "shopbig.js:39 clock4"},
{(const void*)f6421, "main.js:463 go2"}, {(const void*)w6421, "main.js:463 go2"},
{(const void*)w6423, "main.js:470 function"},
{(const void*)w6484, "units.js:19 of"},
{(const void*)w6491, "tune.js:2 at"},
{(const void*)w6528, "draw.js:114 read"},
{(const void*)w6603, "draw.js:246 function"},
{(const void*)w6692, "dials2.js:37 live"},
{(const void*)w6890, "dials.js:77 disc"},
{(const void*)w7081, "dials.js:416 function"},
{(const void*)w7095, "dials.js:427 pos"},
{(const void*)w7205, "clocks.js:60 on"},
{(const void*)w7227, "clocks.js:162 on"},
{(const void*)w7432, "motion.js:120 open11"},
{(const void*)w7466, "peoples.js:39 wordAt"},
{(const void*)w7482, "built.js:30 begins"},
{(const void*)w7566, "form.js:45 restore"},
{(const void*)w7686, "germanydom.js:6 function"},
{(const void*)w7718, "germanydom.js:58 function"},
{(const void*)f7725, "germanydom.js:66 poly2"},
{(const void*)w7740, "slabs.js:4 function"},
{(const void*)w7795, "pumproofs.js:68 function"},
{(const void*)w7894, "alpsview.js:78 skislope"},
{(const void*)w7941, "alpsview.js:149 wedding"},
{(const void*)w8023, "germanysights.js:112 boathouses"},
{(const void*)w8128, "germanyland.js:164 gate"},
{(const void*)w8255, "europe.js:68 species"},
{(const void*)w8490, "roadknown.js:12 step"},
{(const void*)w8496, "roadsolid.js:35 fresh"},
{(const void*)w8543, "roadhand.js:11 constructor"},
{(const void*)w8546, "roadhand.js:13 lane"},
{(const void*)w8562, "roadhand.js:43 place"},
{(const void*)w8613, "traffic.js:27 function"},
{(const void*)w8808, "figure.js:138 listen"},
{(const void*)w8872, "nature.js:16 colour"},
{(const void*)w8939, "roadyard.js:66 function"},
{(const void*)w8967, "stationroom.js:26 function"},
{(const void*)w8969, "stationroom.js:26 function"},
{(const void*)w9046, "roadstop.js:98 function"},
{(const void*)g9117, "stationlocal.js:16 function"}, {(const void*)w9117, "stationlocal.js:16 function"},
{(const void*)g9219, "stationplays.js:107 function"}, {(const void*)w9219, "stationplays.js:107 function"},
{(const void*)w9286, "stationlife.js:50 look"},
{(const void*)w9382, "stationlife.js:177 function"},
{(const void*)w9567, "roadherd.js:65 function"},
{(const void*)w9734, "shopthings.js:1 brick"},
{(const void*)w9736, "shopthings.js:1 can"},
{(const void*)w9773, "shopthings.js:1 stand"},
{(const void*)w9779, "shopthings.js:1 wallfan"},
{(const void*)w9856, "roadage.js:123 function"},
{(const void*)w10000, "weather.js:89 begin"},
{(const void*)w10008, "weather.js:127 eye"},
{(const void*)f10021, "weather.js:194 edge5"},
{(const void*)w10056, "wild.js:58 washing"},
{(const void*)w10129, "weatherview.js:54 between"},
{(const void*)w10388, "light.js:10 function"},
{(const void*)w10427, "stills.js:10 alive"},
{(const void*)f10443, "roadview.js:55 L3"},
{(const void*)w10515, "alpssights.js:7 afloat2"},
{(const void*)w10576, "alpssights.js:104 observatory"},
{(const void*)w10667, "alpsland.js:40 function"},
{(const void*)w10688, "alpsregions.js:5 open3"},
{(const void*)w10712, "alpsregions.js:44 function"},
{(const void*)w10731, "alpslittles.js:27 chestnuts"},
{(const void*)w10809, "nevadaview.js:13 area"},
{(const void*)w10842, "nevadaview.js:42 cottonwood"},
{(const void*)w10887, "nevadaview.js:230 function"},
{(const void*)w11013, "nevadaland.js:106 LIT3"},
{(const void*)w11030, "nevadaland.js:148 function"},
{(const void*)w11196, "nevadasights.js:123 function"},
{(const void*)w11253, "nevadalittles.js:19 function"},
{(const void*)f11500, "africaplants.js:23 h4"},
{(const void*)w11516, "africaplants.js:32 sausage"},
{(const void*)w11531, "africaplants.js:32 papyrus"},
{(const void*)w11536, "africahouses.js:6 day10"},
{(const void*)w11574, "africalittles.js:36 each"},
{(const void*)w11591, "africalittles.js:46 lions"},
{(const void*)w11592, "africalittles.js:46 function"},
{(const void*)w11681, "africaview.js:30 function"},
{(const void*)w11720, "africaview.js:64 waterfall"},
{(const void*)w11883, "asiaview.js:38 blob2"},
{(const void*)w11910, "asiaview.js:61 fern"},
{(const void*)w12006, "asiaview.js:344 ducks"},
{(const void*)w12013, "asiaview.js:355 angler"},
{(const void*)w12067, "asiaplaces.js:142 function"},
{(const void*)w12166, "africaplaces.js:11 date"},
{(const void*)w12190, "africaplaces.js:128 ringlight"},
{(const void*)w12205, "africaplaces.js:142 function"},
{(const void*)w12232, "africaplaces.js:172 function"},
{(const void*)w12252, "africaplaces.js:198 strawhat"},
{(const void*)w12276, "africaplaces.js:229 cococlimb"},
{(const void*)w12287, "africa.js:8 function"},
{(const void*)w12301, "africa.js:24 scarp"},
{(const void*)w12336, "africa.js:131 species"},
{(const void*)w12403, "asiabazaar.js:56 fronts10"},
{(const void*)w12474, "asia.js:152 function"},
{(const void*)w12476, "asia.js:156 function"},
{(const void*)w12699, "floridaplaces.js:45 function"},
{(const void*)w12717, "floridaplaces.js:158 function"},
{(const void*)w12797, "floridaplaces.js:238 bigwheel"},
{(const void*)w12836, "floridaplaces.js:278 function"},
{(const void*)w12965, "moonlock.js:28 function"},
{(const void*)w13101, "moontown.js:75 ball3"},
{(const void*)w13103, "moontown.js:79 beds"},
{(const void*)w13113, "moontown.js:91 busker"},
{(const void*)w13149, "mooncity.js:11 tubesAt"},
{(const void*)w13198, "mooncity.js:134 dusty"},
{(const void*)w13228, "moonlockview.js:11 role"},
{(const void*)w13434, "japankit.js:15 ajisai"},
{(const void*)w13445, "japankit.js:16 yukata"},
{(const void*)w13737, "japanlittles.js:72 fieldshrine"},
{(const void*)w13751, "japanlittles.js:86 taxirank"},
{(const void*)w13775, "japanlittles.js:109 rickshaw"},
{(const void*)w13801, "japanlittles.js:135 foxshrine"},
{(const void*)w13804, "japanlittles.js:139 nanohana"},
{(const void*)w13810, "japanlittles.js:144 function"},
{(const void*)w13888, "japan.js:91 function"},
{(const void*)w14013, "roofs.js:7 strut"},
{(const void*)w14142, "sites.js:21 pick"},
{(const void*)w14190, "sites.js:81 banyan"},
{(const void*)w14274, "sites.js:216 function"},
{(const void*)w14333, "backs.js:4 own6"},
{(const void*)w14484, "moon.js:116 function"},
{(const void*)w14491, "moon.js:126 function"},
{(const void*)f14530, "moon.js:152 at15"}, {(const void*)w14530, "moon.js:152 at15"},
{(const void*)w14539, "moon.js:155 function"},
{(const void*)f14632, "moon.js:222 v"},
{(const void*)w14650, "moon.js:242 function"},
{(const void*)w14697, "houses.js:8 function"},
{(const void*)w14733, "lineup.js:34 step"},
{(const void*)w14808, "scene.js:31 data"},
{(const void*)w14888, "scene.js:169 function"},
{(const void*)f14930, "scene.js:197 U2"},
{(const void*)w14974, "scene.js:230 grove"},
{(const void*)w15051, "scene.js:318 crowned"},
{(const void*)w15058, "scene.js:325 sg"},
{(const void*)w15097, "scene.js:372 ashore"},
{(const void*)f15108, "scene.js:399 run9"},
{(const void*)w15202, "pen.js:36 function"},
{(const void*)w15222, "solid.js:155 norm2"},
{(const void*)w15248, "traffic.js:38 below3"},
{(const void*)w15418, "traffic.js:363 first"},
{(const void*)w15463, "traffic.js:459 bare3"},
{(const void*)w15537, "traffic.js:577 back"},
{(const void*)w15595, "traffic.js:660 lid"},
{(const void*)w15670, "eight.js:423 bonnet"},
{(const void*)w15729, "young.js:32 limb4"},
{(const void*)w15765, "young.js:373 draw"},
{(const void*)w15799, "young.js:677 bonnet"},
{(const void*)w15877, "street.js:505 function"},
{(const void*)w15904, "icons.js:40 arc"},
{(const void*)w16045, "cars2.js:190 function"},
{(const void*)w16054, "cars2.js:289 front"},
{(const void*)f16152, "hoods.js:87 at15"},
{(const void*)w16170, "hoods.js:106 draw"},
{(const void*)w16260, "maker.js:31 function"},
{(const void*)w16436, "others.js:42 function"},
{(const void*)w16695, "eight.js:83 door"},
{(const void*)w16734, "cars2.js:57 door"},
{(const void*)w16757, "cab.js:26 state"},
{(const void*)w16806, "fork.js:3 clamp17"},
{(const void*)w17103, "strip.js:4 clamp22"},
{(const void*)f17210, "garage.js:34 move3"},
{(const void*)w17267, "crowd.js:28 expect"},
{(const void*)w17347, "crowd.js:262 deal"},
{(const void*)w17474, "surroundlife.js:111 function"},
{(const void*)w17562, "surroundlife.js:200 function"},
{(const void*)w17612, "surround.js:46 function"},
{(const void*)w17623, "surround.js:57 function"},
{(const void*)w17941, "radio.js:19 mix15"},
{(const void*)w18011, "announcer.js:70 function"},
{(const void*)w18072, "announcer.js:126 function"},
{(const void*)w18079, "stage.js:21 constructor"},
{(const void*)w18127, "stage.js:126 drums"},
{(const void*)w18139, "stage.js:157 function"},
{(const void*)w18317, "tour.js:17 function"},
{(const void*)w18330, "tour.js:33 rare"},
{(const void*)w18345, "tour.js:63 see"},
{(const void*)f18391, "tour.js:177 side7"},
{(const void*)w18442, "tour.js:251 function"},
{(const void*)w18499, "hello.js:41 function"},
{(const void*)w18592, "story.js:24 comes"},
{(const void*)w18633, "story.js:109 log"},
{(const void*)w18704, "story.js:245 ask"},
{(const void*)w18778, "story.js:361 act"},
{(const void*)w18824, "story.js:435 tease"},
{(const void*)w18886, "career.js:24 say3"},
{(const void*)w18907, "career.js:113 function"},
{(const void*)w18908, "career.js:118 worded"},
{(const void*)w18933, "career.js:207 roadable"},
{(const void*)w19002, "career.js:320 spell2"},
{(const void*)w19029, "career.js:407 function"},
{(const void*)w19065, "career.js:488 text"},
{(const void*)w19292, "career.js:908 function"},
{(const void*)w19440, "career.js:1047 function"},
{(const void*)w19478, "careerrun.js:30 place"},
{(const void*)w19549, "shoprudy.js:63 function"},
{(const void*)w19613, "shopmarta.js:33 function"},
{(const void*)w19616, "shopmarta.js:35 function"},
{(const void*)w19671, "shopollie.js:1 covered"},
{(const void*)w19757, "shopollie.js:104 function"},
{(const void*)w20235, "shopacts.js:170 gearbox"},
{(const void*)w20244, "shoplife.js:4 S23"},
{(const void*)w20284, "shoplife.js:28 function"},
{(const void*)w20306, "shoplife.js:35 function"},
{(const void*)w20383, "shopvoice.js:33 set"},
{(const void*)w20554, "shop.js:116 function"},
{(const void*)w20685, "shopbig.js:66 won"},
{(const void*)w20830, "firstevening.js:32 function"},
{(const void*)w20894, "firstevening.js:163 function"},
{(const void*)w21072, "weekcard.js:55 page3"},
{(const void*)w21106, "weekcard.js:95 function"},
{(const void*)w21118, "weekcard.js:104 heardpump"},
{(const void*)w21123, "weekcard.js:110 cash"},
{(const void*)w21202, "weekcard.js:157 function"},
{(const void*)w21328, "storyart.js:62 SHED"},
{(const void*)w21342, "storyart.js:71 strip3"},
{(const void*)w21359, "storyart.js:90 page"},
{(const void*)w21362, "storyart.js:90 function"},
{(const void*)w21450, "storyart.js:131 function"},
{(const void*)w21521, "storyart.js:173 live"},
{(const void*)w21525, "storyart.js:175 function"},
{(const void*)w21528, "storyart.js:177 hushed"},
{(const void*)w21541, "storyart.js:181 live"},
{(const void*)w21543, "storyart.js:183 function"},
{(const void*)w21574, "storyart.js:194 function"},
{(const void*)w21731, "storyview.js:59 function"},
{(const void*)w21739, "careerview.js:8 pic3"},
{(const void*)w21769, "careerview.js:72 function"},
{(const void*)w21844, "careerview.js:176 function"},
{(const void*)w21852, "careerview.js:182 function"},
{(const void*)w21904, "careerview.js:243 function"},
{(const void*)w21918, "careerview.js:251 function"},
{(const void*)w21919, "careerview.js:251 function"},
{(const void*)w21933, "careerview.js:259 function"},
{(const void*)w22036, "main.js:227 owe"},
{(const void*)w22110, "main.js:296 bDown"},
{(const void*)w22128, "main.js:300 function"},
{(const void*)w22177, "main.js:358 function"},
{(const void*)w22306, "main.js:478 named"},
{(const void*)w22321, "main.js:483 hear"},
{(const void*)w22377, "main.js:505 function"},
{(const void*)w22411, "main.js:628 safely"},
{(const void*)f22420, "main.js:671 ask2"}, {(const void*)w22420, "main.js:671 ask2"},
{(const void*)w22421, "main.js:671 function"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
