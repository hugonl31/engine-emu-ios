#include "game.hpp"
// h4 9149
Value f20(Value i_8698, double k_8699, double s2_8675) { Globals& G = *now_; 
return ({ const Value t379[] = {add(Value((s2_8675 * 131.0)), i_8698), Value(k_8699)}; call(G.hash_268, undefined, t379, uint32_t(2)); });
}
// function 9244
Value w26(const Call& c) { Globals& G = *now_; (void)c;   const double r4_8744 = num(c.fn->held_()[0]); Box* y02_8685 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H7_8688 = num(c.fn->held_()[2]); const Value wood5_8682 = c.fn->held_()[3]; const Value out10_8677 = c.fn->held_()[4]; const double s2_8675 = num(c.fn->held_()[5]); const Value leafy_8681 = c.fn->held_()[6];  Value l_8779 = c[0]; Value n3_8780 = c[1]; 
double left_8781 = 0.0;
{ double e_8782 = 0.0; double j_8783 = (num(lengthOf(l_8779, SITE(211))) - 1.0);
for (; ({ double t394 = e_8782; less(Value(t394), lengthOf(l_8779, SITE(212)), 0); }); (void)(j_8783 = ({ const double t392 = e_8782; e_8782 = (t392 + 1.0); t392; }))) {
{
Value p_8784 = element(l_8779, j_8783); Value q2_8785 = element(l_8779, e_8782); double d_8786 = ({ const double t398 = ({ double t397 = ({ Value t395 = element(q2_8785, 0.0); (num(t395) - num(element(p_8784, 0.0))); }); Jhypot(t397, ({ Value t396 = element(q2_8785, 1.0); (num(t396) - num(element(p_8784, 1.0))); })); }); truthy(t398) ? t398 : 0.000001; });
double u_8787 = left_8781;
{ for (; (u_8787 < d_8786); ) {
{
Value x_8788 = ({ const Value t400[] = {element(p_8784, 0.0), element(q2_8785, 0.0), Value((u_8787 / d_8786))}; call(G.mix3_265, undefined, t400, uint32_t(3)); }); Value y_8789 = ({ const Value t401[] = {element(p_8784, 1.0), element(q2_8785, 1.0), Value((u_8787 / d_8786))}; call(G.mix3_265, undefined, t401, uint32_t(3)); }); double k_8790 = ({ double t403 = ({ double t402 = (num(n3_8780) * 97.0); (t402 + (e_8782 * 13.0)); }); (t403 + double(i32(((u_8787 / r4_8744) * 5.0)) | i32(0.0))); }); double z_8791 = (r4_8744 * (0.1 + (0.15 * num(f20(Value(k_8790), 31.0, s2_8675))))); double w_8792 = (r4_8744 * (0.26 + (0.22 * num(f20(Value(k_8790), 32.0, s2_8675)))));
(void)(u_8787 = ({ double t404 = u_8787; (t404 + (w_8792 * (1.3 + (1.6 * num(f20(Value(k_8790), 33.0, s2_8675)))))); }));
if (less(y_8789, add(y02_8685->v, Value((0.06 * H7_8688))), 0)) {
continue;
}
double ax2_8793 = (({ Value t405 = element(q2_8785, 0.0); (num(t405) - num(element(p_8784, 0.0))); }) / d_8786); double ay2_8794 = (({ Value t406 = element(q2_8785, 1.0); (num(t406) - num(element(p_8784, 1.0))); }) / d_8786);
Box* nx_8795 = box(Value(ay2_8794)); Box* ny_8796 = box(Value((-ax2_8793)));
if (truthy(({ Value t407 = add(x_8788, Value((num(nx_8795->v) * 0.02))); f18(t407, add(y_8789, Value((num(ny_8796->v) * 0.02))), y02_8685, leafy_8681); }))) {
{
(void)(nx_8795->v = Value((-num(nx_8795->v))));
(void)(ny_8796->v = Value((-num(ny_8796->v))));
if (truthy(({ Value t408 = add(x_8788, Value((num(nx_8795->v) * 0.02))); f18(t408, add(y_8789, Value((num(ny_8796->v) * 0.02))), y02_8685, leafy_8681); }))) {
continue;
}
}
}
if (truthy(({ const Value t409 = wood5_8682; ({ const Value t410[] = {Value(function(w27, "", 1, {x_8788, Value(reinterpret_cast<uint64_t>(nx_8795), 0), y_8789, Value(reinterpret_cast<uint64_t>(ny_8796), 0)}, 2))}; invoke(t409, NM(73), SITE(213), t410, uint32_t(1)); }); }))) {
continue;
}
double t_8797 = ((num(f20(Value(k_8790), 30.0, s2_8675)) - 0.5) * 0.8);
(void)({ const Value t411 = get(out10_8677, NM(68), SITE(214)); ({ const Value t412[] = {listed({f28((-1.0), (-0.6), x_8788, ax2_8793, w_8792, nx_8795, z_8791, y_8789, ay2_8794, ny_8796), f28(((-0.6) + (t_8797 * 0.3)), 0.8, x_8788, ax2_8793, w_8792, nx_8795, z_8791, y_8789, ay2_8794, ny_8796), f28((0.0 + (t_8797 * 0.4)), 0.72, x_8788, ax2_8793, w_8792, nx_8795, z_8791, y_8789, ay2_8794, ny_8796), f28((0.5 + (t_8797 * 0.4)), 0.95, x_8788, ax2_8793, w_8792, nx_8795, z_8791, y_8789, ay2_8794, ny_8796), f28(1.0, (-0.6), x_8788, ax2_8793, w_8792, nx_8795, z_8791, y_8789, ay2_8794, ny_8796)})}; invoke(t411, NM(2), SITE(215), t412, uint32_t(1)); }); });
}
} }
(void)(left_8781 = (u_8787 - d_8786));
}
} }
return undefined;
}
// freight 13536
Value f120(Value P15_9436, Value k_9437, double x_9438, double y_9439, double m3_9440, Value col_9441, bool front7_9442) { Globals& G = *now_; 
Value c2_9443 = get(P15_9436, NM(186), SITE(682)); Value o_9444 = get(P15_9436, NM(171), SITE(683)); Value b_9445 = get(P15_9436, NM(152), SITE(684));
(void)({ const Value t1459 = c2_9443; invoke(t1459, NM(35), SITE(685), nullptr, uint32_t(0)); });
(void)({ const Value t1460 = c2_9443; ({ const Value t1461[] = {Value(x_9438), Value(y_9439)}; invoke(t1460, NM(187), SITE(686), t1461, uint32_t(2)); }); });
(void)({ const Value t1462 = c2_9443; ({ const Value t1463[] = {Value(m3_9440), Value(m3_9440)}; invoke(t1462, NM(188), SITE(687), t1463, uint32_t(2)); }); });
(void)({ const Value t1464 = made(SHAPE(10), {Value(true)}); set(P15_9436, NM(171), t1464, SITE(688)); t1464; });
(void)({ const Value t1474 = ({ Obj* t1465 = object(6); copyInto(t1465, b_9445); t1465->put(NM(6), col_9441); t1465->put(NM(64), ({ const Value t1466 = col_9441; ({ const Value t1467[] = {Value(function(w121, "", 1, {}, 2))}; invoke(t1466, NM(16), SITE(689), t1467, uint32_t(1)); }); })); t1465->put(NM(65), ({ const Value t1468 = col_9441; ({ const Value t1469[] = {Value(function(w122, "", 1, {}, 2))}; invoke(t1468, NM(16), SITE(690), t1469, uint32_t(1)); }); })); t1465->put(NM(189), ({ const Value t1470 = col_9441; ({ const Value t1471[] = {Value(function(w123, "", 1, {}, 2))}; invoke(t1470, NM(16), SITE(691), t1471, uint32_t(1)); }); })); t1465->put(NM(190), ({ const Value t1472 = col_9441; ({ const Value t1473[] = {Value(function(w124, "", 1, {}, 2))}; invoke(t1472, NM(16), SITE(692), t1473, uint32_t(1)); }); })); Value{t1465}; }); set(P15_9436, NM(152), t1474, SITE(693)); t1474; });
(void)({ const Value t1475 = element(G.KINDS_471, k_9437); const Value t1476 = element(t1475, (front7_9442 ? TX(132) : TX(104))); ({ const Value t1477[] = {P15_9436}; call(t1476, t1475, t1477, uint32_t(1)); }); });
(void)({ const Value t1478 = o_9444; set(P15_9436, NM(171), t1478, SITE(694)); t1478; });
(void)({ const Value t1479 = b_9445; set(P15_9436, NM(152), t1479, SITE(695)); t1479; });
(void)({ const Value t1480 = c2_9443; invoke(t1480, NM(40), SITE(696), nullptr, uint32_t(0)); });
return undefined;
}
// function 18555
Value w159(const Call& c) { (void)c;   const Value x_9651 = c.fn->held_()[0];  Value p_9655 = c[0]; 
return Value(less(element(p_9655, 0.0), x_9651, 0));
}
// function 19302
Value w170(const Call& c) { (void)c;     Value q2_9769 = c[0]; 
return element(q2_9769, 1.0);
}
// tube2 19753
Value f191(Value S44_10028, double k_10029, double dx_10030, double dy_10031, Value cut3_10032, Value m3_10033) { Globals& G = *now_; if (missing(k_10029)) k_10029 = 1.0; if (missing(dx_10030)) dx_10030 = 0.0; if (missing(dy_10031)) dy_10031 = 0.0; if (missing(cut3_10032)) cut3_10032 = Value(false); if (missing(m3_10033)) m3_10033 = Value(5.0); 
Value p_10034 = construct(global(NM(274), SITE(1255)), nullptr, uint32_t(0)); Value q2_10035 = ({ const Value t2725[] = {S44_10028, m3_10033}; call(G.fine_643, undefined, t2725, uint32_t(2)); }); double e_10036 = (num(lengthOf(q2_10035, SITE(1256))) - 1.0); Value D11_10038 = ({ const Value t2726 = q2_10035; ({ const Value t2727[] = {Value(function(w193, "", 2, {q2_10035, Value(e_10036)}, 2))}; invoke(t2726, NM(16), SITE(1257), t2727, uint32_t(1)); }); }); double T6_10039 = (M_PI / 2.0);
(void)({ const Value t2728 = q2_10035; ({ const Value t2729[] = {Value(function(w194, "", 2, {p_10034, Value(dx_10030), Value(k_10029), D11_10038, Value(T6_10039), Value(dy_10031)}, 2))}; invoke(t2728, NM(21), SITE(1258), t2729, uint32_t(1)); }); });
(void)({ const Value t2730 = p_10034; ({ const Value t2731[] = {add(element(element(q2_10035, e_10036), 0.0), Value(dx_10030)), add(element(element(q2_10035, e_10036), 1.0), Value(dy_10031)), Value((num(element(element(q2_10035, e_10036), 3.0)) * k_10029)), add(element(D11_10038, e_10036), Value(T6_10039)), Value((num(element(D11_10038, e_10036)) - T6_10039)), Value(true)}; invoke(t2730, NM(275), SITE(1259), t2731, uint32_t(6)); }); });
{ double i_10047 = e_10036;
for (; (i_10047 >= 0.0); (i_10047 = (i_10047 - 1.0))) {
(void)({ const Value t2733 = p_10034; ({ const Value t2734[] = {({ Value t2736 = add(element(element(q2_10035, i_10047), 0.0), Value(dx_10030)); add(t2736, Value(({ double t2735 = (num(element(element(q2_10035, i_10047), 3.0)) * k_10029); (t2735 * std::cos((num(element(D11_10038, i_10047)) - T6_10039))); }))); }), ({ Value t2738 = add(element(element(q2_10035, i_10047), 1.0), Value(dy_10031)); add(t2738, Value(({ double t2737 = (num(element(element(q2_10035, i_10047), 3.0)) * k_10029); (t2737 * std::sin((num(element(D11_10038, i_10047)) - T6_10039))); }))); })}; invoke(t2733, NM(276), SITE(1260), t2734, uint32_t(2)); }); });
} }
if (!truthy(cut3_10032)) {
(void)({ const Value t2739 = p_10034; ({ const Value t2740[] = {add(element(element(q2_10035, 0.0), 0.0), Value(dx_10030)), add(element(element(q2_10035, 0.0), 1.0), Value(dy_10031)), Value((num(element(element(q2_10035, 0.0), 3.0)) * k_10029)), Value((num(element(D11_10038, 0.0)) - T6_10039)), add(element(D11_10038, 0.0), Value(T6_10039)), Value(true)}; invoke(t2739, NM(275), SITE(1261), t2740, uint32_t(6)); }); });
}
(void)({ const Value t2741 = p_10034; invoke(t2741, NM(277), SITE(1262), nullptr, uint32_t(0)); });
return p_10034;
}
// by3 23525
Value f249(Value q2_10458, Value x_10459) { 
return ({ const Value t3459 = ({ const Value t3458 = q2_10458; !truthy(t3458) ? t3458 : Value(!truthy(get(q2_10458, NM(209), SITE(1788)))); }); !truthy(t3459) ? t3459 : Value((std::fabs((num(get(q2_10458, NM(7), SITE(1789))) - num(x_10459))) < 5.0)); });
}
// function 37836
Value w397(const Call& c) { (void)c;   const Value Y_11352 = c.fn->held_()[0]; const Value c2_11382 = c.fn->held_()[1]; Box* M7_11356 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_11385 = c[0]; 
return ({ const Value t5946[] = {element(({ Value t5947 = element(q2_11385, 0.0); f393(c2_11382, t5947, element(q2_11385, 1.0), M7_11356); }), 1.0)}; call(Y_11352, undefined, t5946, uint32_t(1)); });
}
// shift 38087
Value w423(const Call& c) { (void)c;   Box* ox_11525 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11530 = c[0]; Value f3_11531 = c[1]; 
(void)(ox_11525->v = add(ox_11525->v, a2_11530));
(void)call(f3_11531, undefined, nullptr, uint32_t(0));
(void)(ox_11525->v = Value((num(ox_11525->v) - num(a2_11530))));
return undefined;
}
// modern 40437
Value f520(Value P15_12389, double a2_12390, double w_12391, double h4_12392, double i_12393, Value m3_12394, Value shops_12395) { 
Value q2_12397 = ({ Value t7759 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t7759, double(i32((num(f521(1.0, i_12393)) * 5.0)) | i32(0.0))); }); double g_12398 = (truthy(shops_12395) ? 3.8 : 1.0); double fl_12399 = Jmax(1.0, std::floor(((h4_12392 - g_12398) / 2.72))); double up6_12400 = (((h4_12392 - g_12398) - 0.3) / fl_12399); double n3_12401 = Jmax(2.0, Jround((w_12391 / 2.6)));
(void)({ const Value t7760 = P15_12389; ({ const Value t7761[] = {Value(a2_12390), Value((-1.0)), Value(w_12391), Value((h4_12392 + 1.0)), q2_12397}; invoke(t7760, NM(488), SITE(4718), t7761, uint32_t(5)); }); });
(void)({ const Value t7762 = P15_12389; ({ const Value t7763[] = {Value((a2_12390 - 0.3)), Value(h4_12392), Value((w_12391 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t7762, NM(488), SITE(4719), t7763, uint32_t(5)); }); });
if (less(f521(2.0, i_12393), Value(0.4), 0)) {
(void)({ const Value t7764 = P15_12389; ({ const Value t7765[] = {Value((a2_12390 + (w_12391 * 0.2))), Value((h4_12392 + 0.4)), Value((w_12391 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t7764, NM(488), SITE(4720), t7765, uint32_t(5)); }); });
}
if ((less(m3_12394, Value(3.0), 1) && less(f521(3.0, i_12393), Value(0.5), 0))) {
(void)({ const Value t7766 = P15_12389; ({ const Value t7767[] = {Value((a2_12390 + (w_12391 * 0.42))), Value(g_12398), Value((w_12391 * 0.16)), Value((h4_12392 - g_12398)), ({ const Value t7768 = q2_12397; ({ const Value t7769[] = {Value(function(w522, "", 1, {}, 2))}; invoke(t7768, NM(16), SITE(4721), t7769, uint32_t(1)); }); }), Value(false)}; invoke(t7766, NM(488), SITE(4722), t7767, uint32_t(6)); }); });
}
(void)({ const Value t7770 = P15_12389; ({ const Value t7771[] = {Value((a2_12390 + 0.7)), Value((g_12398 + 0.7)), Value(n3_12401), Value(fl_12399), Value(((w_12391 - 1.0) / n3_12401)), Value(up6_12400), Value(1.5), Value(1.5), Value(((i_12393 * 3.0) + 5.0)), (less(m3_12394, Value(3.0), 1) ? made(SHAPE(67), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t7770, NM(495), SITE(4723), t7771, uint32_t(10)); }); });
if ((less(m3_12394, Value(3.0), 1) && less(f521(4.0, i_12393), Value(0.45), 0))) {
{ double f3_12404 = 0.0;
for (; (f3_12404 < fl_12399); (f3_12404 = (f3_12404 + 1.0))) {
(void)({ const Value t7773 = P15_12389; ({ const Value t7774[] = {Value((a2_12390 + 0.4)), Value(((g_12398 + 0.35) + (f3_12404 * up6_12400))), Value((((w_12391 - 1.0) / n3_12401) + 2.1)), Value(0.95), ({ Value t7775 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t7775, double(i32((num(f521(5.0, i_12393)) * 3.0)) | i32(0.0))); })}; invoke(t7773, NM(488), SITE(4724), t7774, uint32_t(5)); }); });
} }
}
return undefined;
}
// lit8 41611
Value f530(double n3_12454, Value K2_12448, Value L5_12450) { Globals& G = *now_; 
return ({ const Value t7987 = K2_12448; ({ const Value t7988[] = {({ const Value t7989 = K2_12448; ({ const Value t7990[] = {({ const Value t7991 = L5_12450; ({ const Value t7992[] = {listed({Value(92.0), Value(100.0), Value(104.0)})}; invoke(t7991, NM(193), SITE(4889), t7992, uint32_t(1)); }); }), G.WARM5_1266, Value((0.8 * num(({ const Value t7993 = L5_12450; ({ const Value t7994[] = {Value(n3_12454), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t7993, NM(220), SITE(4890), t7994, uint32_t(4)); }); }))))}; invoke(t7989, NM(480), SITE(4891), t7990, uint32_t(3)); }); })}; invoke(t7987, NM(479), SITE(4892), t7988, uint32_t(1)); }); });
}
// r4 45650
Value f599(Value n3_13029, Value K2_13021, Value g_13025) { Globals& G = *now_; 
return ({ const Value t9325[] = {get(get(K2_13021, NM(515), SITE(5706)), NM(516), SITE(5707)), add(Value(1750.0), n3_13029), g_13025}; call(G.hash_268, undefined, t9325, uint32_t(3)); });
}
Value w599(const Call& c) { (void)c; const Value K2_13021 = c.fn->held_()[0]; const Value g_13025 = c.fn->held_()[1]; return Value(f599(c[0], K2_13021, g_13025)); }
// left 47501
double f611(Value F6_13077, Box* side8_13083, double e_13109, double late3_13110) { 
return ({ Value t9453 = get(F6_13077, NM(647), SITE(5770)); (num(t9453) - ({ double t9452 = (num(side8_13083->v) * e_13109); Jmax(t9452, (num(side8_13083->v) * late3_13110)); })); });
}
// postsIn 48409
Value f789(Value w_13907, double k_13908) { Globals& G = *now_; 
Value m3_13909 = ({ const Value t10679 = w_13907; Value t10678 = get(t10679, NM(763), SITE(6632)); if (!truthy(t10678)) { t10678 = construct(global(NM(653), SITE(6634)), nullptr, uint32_t(0)); set(t10679, NM(763), t10678, SITE(6633)); } t10678; });
Value l_13910 = ({ const Value t10680 = m3_13909; ({ const Value t10681[] = {Value(k_13908)}; invoke(t10680, NM(75), SITE(6635), t10681, uint32_t(1)); }); });
if (truthy(l_13910)) {
return l_13910;
}
if (less(get(m3_13909, NM(111), SITE(6636)), Value(900.0), 1)) {
(void)({ const Value t10682 = m3_13909; invoke(t10682, NM(478), SITE(6637), nullptr, uint32_t(0)); });
}
(void)(l_13910 = Value(array()));
{ Value a2_13911 = Value(0.0);
for (; less(a2_13911, Value(100.0), 0); ) {
{
Value X_13912 = add(Value((k_13908 * 100.0)), a2_13911); Value kind3_13913 = ({ const Value t10684[] = {w_13907, add(X_13912, Value(5.0))}; call(G.postKind_1443, undefined, t10684, uint32_t(2)); }); Value e_13914 = (equal(kind3_13913, TX(305)) ? Value(0.0) : f786(w_13907, add(X_13912, Value(5.0)), kind3_13913));
if (!truthy(e_13914)) {
{
(void)(a2_13911 = add(a2_13911, Value(10.0)));
continue;
}
}
Value at19_13915 = add(X_13912, Value((Jmin(num(e_13914), 50.0) / 2.0)));
(void)(a2_13911 = add(a2_13911, e_13914));
if ((less(at19_13915, Value(((k_13908 * 100.0) + 100.0)), 3) || ((equal(kind3_13913, TX(25)) && !truthy(get(({ Value t10687 = get(get(w_13907, NM(104), SITE(6638)), NM(649), SITE(6639)); element(t10687, element(({ const Value t10685 = w_13907; ({ const Value t10686[] = {at19_13915}; invoke(t10685, NM(658), SITE(6640), t10686, uint32_t(1)); }); }), 0.0)); }), NM(674), SITE(6641)))) && less(({ const Value t10688[] = {get(w_13907, NM(516), SITE(6642)), Value(623.0), Value((num(at19_13915) / 260.0))}; call(G.noise_269, undefined, t10688, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_13913, TX(626))) {
(void)({ const Value t10689 = l_13910; ({ const Value t10690[] = {made(SHAPE(118), {at19_13915, kind3_13913, Value((less(get(({ const Value t10691 = w_13907; ({ const Value t10692[] = {at19_13915, Value(12.0)}; invoke(t10691, NM(81), SITE(6643), t10692, uint32_t(2)); }); }), NM(722), SITE(6644)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t10689, NM(2), SITE(6645), t10690, uint32_t(1)); }); });
} else {
(void)({ const Value t10693 = l_13910; ({ const Value t10694[] = {made(SHAPE(118), {at19_13915, kind3_13913, Value(0.0), Value(false)})}; invoke(t10693, NM(2), SITE(6646), t10694, uint32_t(1)); }); });
}
}
} }
if (truthy(get(w_13907, NM(654), SITE(6647)))) {
{
Value own9_13916 = l_13910;
(void)(l_13910 = ({ const Value t10695 = own9_13916; ({ const Value t10696[] = {Value(function(w790, "", 1, {}, 2))}; invoke(t10695, NM(70), SITE(6648), t10696, uint32_t(1)); }); }));
Value n3_13917 = lengthOf(l_13910, SITE(6649)); Value b_13918 = Value(array());
(void)({ const Value t10697[] = {w_13907, Value(k_13908), b_13918}; call(G.boards3_1448, undefined, t10697, uint32_t(3)); });
{ double i_13920 = 0.0;
for (; less(Value(i_13920), n3_13917, 0); (i_13920 = (i_13920 + 1.0))) {
{
Value q2_13921 = f787(w_13907, get(({ Value t10699 = l_13910; element(t10699, i_13920); }), NM(481), SITE(6650))); Value kind3_13922 = get(({ Value t10700 = l_13910; element(t10700, i_13920); }), NM(83), SITE(6651));
if (truthy(({ const Value t10702 = ({ const Value t10701 = q2_13921; !truthy(t10701) ? t10701 : Value(less(get(q2_13921, NM(61), SITE(6652)), Value(400.0), 0)); }); !truthy(t10702) ? t10702 : Value(!equal(kind3_13922, TX(25))); }))) {
{
Value e_13923 = (less(Value((i_13920 + 1.0)), n3_13917, 0) ? get(({ Value t10703 = l_13910; element(t10703, (i_13920 + 1.0)); }), NM(481), SITE(6653)) : Value(((k_13908 * 100.0) + 100.0))); double g_13924 = (less(get(q2_13921, NM(61), SITE(6654)), Value(200.0), 0) ? 12.0 : 20.0); double d_13925 = ({ double t10706 = (num(e_13923) - num(get(({ Value t10704 = l_13910; element(t10704, i_13920); }), NM(481), SITE(6655)))); (t10706 / Jmax(1.0, Jround(((num(e_13923) - num(get(({ Value t10705 = l_13910; element(t10705, i_13920); }), NM(481), SITE(6656)))) / g_13924)))); });
{ Value X_13926 = add(get(({ Value t10708 = l_13910; element(t10708, i_13920); }), NM(481), SITE(6657)), Value(d_13925));
for (; ({ Value t10709 = X_13926; less(t10709, Value((num(e_13923) - 1.0)), 0); }); (void)(X_13926 = add(X_13926, Value(d_13925)))) {
(void)({ const Value t10710 = l_13910; ({ const Value t10711[] = {made(SHAPE(118), {X_13926, kind3_13922, Value(0.0), Value(false)})}; invoke(t10710, NM(2), SITE(6658), t10711, uint32_t(1)); }); });
} }
}
}
}
} }
(void)(l_13910 = ({ Arr* t10712 = array(2); spread(t10712, ({ const Value t10713 = l_13910; ({ const Value t10714[] = {Value(function(w791, "", 1, {b_13918}, 2))}; invoke(t10713, NM(206), SITE(6659), t10714, uint32_t(1)); }); })); spread(t10712, b_13918); Value{t10712}; }));
}
}
(void)({ const Value t10715 = m3_13909; ({ const Value t10716[] = {Value(k_13908), l_13910}; invoke(t10715, NM(76), SITE(6660), t10716, uint32_t(2)); }); });
return l_13910;
}
// function 50815
Value w885(const Call& c) { (void)c;     Value e_14675 = c[0]; 
return get(e_14675, NM(227), SITE(7613));
}
// pistol 58086
Value w1023(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value line10_15489 = c.fn->held_()[3]; const Value c2_15485 = c.fn->held_()[4]; const Value w_15486 = c.fn->held_()[5];   
(void)({ Value t14238 = listed({listed({x_15496, Value((num(y_15497) - 0.05))}), listed({add(x_15496, Value(0.01)), add(y_15497, Value(0.02))}), listed({add(x_15496, Value(0.17)), add(y_15497, Value(0.03))})}); f984(t14238, 0.045, ({ const Value t14237[] = {TX(837)}; call(tint4_15488, undefined, t14237, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// pan 58244
Value w1064(const Call& c) { (void)c;   const Value tint4_15488 = c.fn->held_()[0]; const Value area6_15491 = c.fn->held_()[1]; const Value line10_15489 = c.fn->held_()[2]; const Value c2_15485 = c.fn->held_()[3]; const Value w_15486 = c.fn->held_()[4];   
(void)({ Value t14425 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f984(t14425, 0.025, ({ const Value t14424[] = {TX(654)}; call(tint4_15488, undefined, t14424, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ Value t14427 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f984(t14427, 0.025, ({ const Value t14426[] = {TX(654)}; call(tint4_15488, undefined, t14426, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
(void)({ const Value t14428[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t14429[] = {TX(883)}; call(tint4_15488, undefined, t14429, uint32_t(1)); })}; call(area6_15491, undefined, t14428, uint32_t(2)); });
return undefined;
}
// empty 62018
Value f1208(double light5_16728, Value heap5_16689, Value c2_16647, Value G23_16660, Value css12_16648, Value I2_16663, Value T6_16641, Value n3_16653) { if (missing(light5_16728)) light5_16728 = 1.0; 
return ({ const Value t18845 = heap5_16689; ({ const Value t18846[] = {Value(function(w1209, "", 2, {c2_16647, G23_16660, Value(light5_16728), css12_16648, I2_16663, T6_16641, n3_16653}, 2))}; invoke(t18845, NM(21), SITE(11923), t18846, uint32_t(1)); }); });
}
// rect 62848
Value w1257(const Call& c) { (void)c; Value self = c.self;  const Value c2_17010 = c.fn->held_()[0]; const double m3_17022 = num(c.fn->held_()[1]); const Value css12_17012 = c.fn->held_()[2]; const Value ink2_17008 = c.fn->held_()[3];  Value x_17028 = c[0]; Value y_17029 = c[1]; Value w_17030 = c[2]; Value h4_17031 = c[3]; Value fill_17032 = c[4]; Value t19298 = c[5]; if (t19298.undef()) t19298 = Value(true); Value stroke_17033 = t19298; Value t19299 = c[6]; if (t19299.undef()) t19299 = Value(1.0); Value al_17034 = t19299; 
(void)({ const Value t19300 = c2_17010; invoke(t19300, NM(119), SITE(12251), nullptr, uint32_t(0)); });
(void)({ const Value t19301 = c2_17010; ({ const Value t19302[] = {({ const Value t19303 = self; ({ const Value t19304[] = {x_17028}; invoke(t19303, NM(481), SITE(12252), t19304, uint32_t(1)); }); }), ({ const Value t19305 = self; ({ const Value t19306[] = {add(y_17029, h4_17031), x_17028}; invoke(t19305, NM(485), SITE(12253), t19306, uint32_t(2)); }); }), Value((num(w_17030) * m3_17022)), Value((num(h4_17031) * m3_17022))}; invoke(t19301, NM(120), SITE(12254), t19302, uint32_t(4)); }); });
if (truthy(fill_17032)) {
{
(void)({ const Value t19308 = (equal(Value(kindOf(fill_17032)), TX(495)) ? fill_17032 : ({ const Value t19307[] = {fill_17032, al_17034}; call(css12_17012, undefined, t19307, uint32_t(2)); })); set(c2_17010, NM(27), t19308, SITE(12255)); t19308; });
(void)({ const Value t19309 = c2_17010; invoke(t19309, NM(204), SITE(12256), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_17033)) {
{
(void)({ const Value t19310 = ink2_17008; set(c2_17010, NM(289), t19310, SITE(12257)); t19310; });
(void)({ const double t19311 = 1.0; set(c2_17010, NM(290), Value(t19311), SITE(12258)); t19311; });
(void)({ const Value t19312 = c2_17010; invoke(t19312, NM(291), SITE(12259), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64431
Value w1395(const Call& c) { (void)c;   const Value S44_17576 = c.fn->held_()[0];  Value a2_17584 = c[0]; Value i_17585 = c[1]; 
return ({ const Value t21141 = a2_17584; ({ const Value t21142[] = {add(Value((num(get(S44_17576, NM(7), SITE(13351))) - 1.0)), i_17585), get(S44_17576, NM(522), SITE(13352))}; invoke(t21141, NM(1136), SITE(13353), t21142, uint32_t(2)); }); });
}
// roll6 64650
static Sleeper g1431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_17650 = c.fn->held_()[0]; const double d_17652 = num(c.fn->held_()[1]); const Value S44_17648 = c.fn->held_()[2]; const Value b_17651 = c.fn->held_()[3]; Value x_17656 = c[0]; Value t21624 = c[1]; if (t21624.undef()) t21624 = Value(3.0); Value v_17657 = t21624; 
while ((((num(x_17656) - num(get(a2_17650, NM(7), SITE(13683)))) * d_17652) > 0.0)) {
{
Value dt_17658 = (co_await Rest{undefined});
if (truthy(({ const Value t21625 = get(S44_17648, NM(1093), SITE(13684)); ({ const Value t21626[] = {add(get(a2_17650, NM(7), SITE(13685)), Value((d_17652 * 1.1))), get(a2_17650, NM(522), SITE(13686)), get(a2_17650, NM(7), SITE(13687)), get(a2_17650, NM(522), SITE(13688))}; invoke(t21625, NM(1156), SITE(13689), t21626, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t21627 = a2_17650; const Value t21629 = get(t21627, NM(7), SITE(13690)); const Value t21630 = add(t21629, Value(((d_17652 * num(v_17657)) * num(dt_17658)))); set(t21627, NM(7), t21630, SITE(13691)); t21630; });
(void)({ const Value t21631 = get(a2_17650, NM(7), SITE(13692)); set(b_17651, NM(7), t21631, SITE(13693)); t21631; });
}
}
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64786
static Sleeper g1447(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17690 = c[0]; 
const Value t21838 = listOf(({ const Value t21837[] = {S44_17690, TX(1134), Value(2.0)}; call(G.group2_2155, undefined, t21837, uint32_t(3)); })); Value a2_17691 = element(t21838, 0.0); Value b_17692 = element(t21838, 1.0);
(void)(co_await Each{({ const Value t21839 = S44_17690; ({ const Value t21840[] = {({ const Value t21841 = a2_17691; ({ const Value t21842[] = {add(get(S44_17690, NM(7), SITE(13848)), Value(0.5)), get(S44_17690, NM(522), SITE(13849))}; invoke(t21841, NM(1136), SITE(13850), t21842, uint32_t(2)); }); }), ({ const Value t21843 = b_17692; ({ const Value t21844[] = {Value((num(get(S44_17690, NM(7), SITE(13851))) - 0.5)), get(S44_17690, NM(522), SITE(13852))}; invoke(t21843, NM(1136), SITE(13853), t21844, uint32_t(2)); }); })}; invoke(t21839, NM(292), SITE(13854), t21840, uint32_t(2)); }); })});
(void)({ const double t21845 = (-1.0); set(a2_17691, NM(370), Value(t21845), SITE(13855)); t21845; });
(void)({ const double t21846 = 1.0; set(b_17692, NM(370), Value(t21846), SITE(13856)); t21846; });
(void)(co_await Each{({ const Value t21847 = a2_17691; ({ const Value t21848[] = {TX(928), Value(2.0)}; invoke(t21847, NM(1140), SITE(13857), t21848, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21849[] = {S44_17690, a2_17691, b_17692, Value(14.0)}; call(G.chat_7542, undefined, t21849, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21850 = S44_17690; ({ const Value t21851[] = {({ const Value t21852 = a2_17691; ({ const Value t21853[] = {Value(1.0)}; invoke(t21852, NM(143), SITE(13858), t21853, uint32_t(1)); }); }), ({ const Value t21854 = b_17692; ({ const Value t21855[] = {Value((-1.0))}; invoke(t21854, NM(143), SITE(13859), t21855, uint32_t(1)); }); })}; invoke(t21850, NM(292), SITE(13860), t21851, uint32_t(2)); }); })});
co_return undefined;
}
Value w1447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64853
Value w1465(const Call& c) { (void)c;     Value a2_17724 = c[0]; 
return ({ const Value t22008 = a2_17724; ({ const Value t22009[] = {Value(1.0)}; invoke(t22008, NM(143), SITE(13964), t22009, uint32_t(1)); }); });
}
// function 65208
Value w1530(const Call& c) { (void)c;   const Value S44_17854 = c.fn->held_()[0];  Value a2_17858 = c[0]; Value i_17859 = c[1]; 
return ({ const Value t22851 = a2_17858; ({ const Value t22852[] = {element(listed({TX(1412), TX(1125), TX(1124)}), i_17859), ({ const Value t22853 = S44_17854; ({ const Value t22854[] = {Value(9.0), Value(14.0)}; invoke(t22853, NM(126), SITE(14531), t22854, uint32_t(2)); }); }), made(SHAPE(182), {element(listed({TX(1001), TX(1126), TX(1143)}), i_17859)})}; invoke(t22851, NM(1140), SITE(14532), t22852, uint32_t(3)); }); });
}
// function 65324
Value w1543(const Call& c) { (void)c;   const Value S44_17889 = c.fn->held_()[0]; const Value v_17892 = c.fn->held_()[1];  Value r4_17893 = c[0]; Value i_17894 = c[1]; 
return ({ const Value t23036 = Value(function(w1544, "", 0, {S44_17889, i_17894, r4_17893, v_17892}, 0)); call(t23036, undefined, nullptr, uint32_t(0)); });
}
// function 66007
static Sleeper g1624(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18079 = c[0]; 
Value a2_18080 = ({ const Value t24503 = S44_18079; ({ const Value t24504[] = {TX(1168), TX(13)}; invoke(t24503, NM(1138), SITE(15645), t24504, uint32_t(2)); }); }); Value D11_18081 = ({ const Value t24505[] = {S44_18079}; call(G.door_2157, undefined, t24505, uint32_t(1)); });
(void)(co_await Each{({ const Value t24506 = a2_18080; ({ const Value t24507[] = {Value(16.0), made(SHAPE(329), {Value(false)})}; invoke(t24506, NM(606), SITE(15646), t24507, uint32_t(2)); }); })});
(void)({ const double t24508 = 1.0; set(a2_18080, NM(788), Value(t24508), SITE(15647)); t24508; });
(void)(co_await Each{({ const Value t24509 = a2_18080; ({ const Value t24510[] = {D11_18081, get(G.Z_2173, NM(784), SITE(15648)), made(SHAPE(282), {Value(true)})}; invoke(t24509, NM(1136), SITE(15649), t24510, uint32_t(3)); }); })});
(void)({ const Value t24511 = S44_18079; ({ const Value t24512[] = {TX(1595), Value((-20.0)), a2_18080}; invoke(t24511, NM(1122), SITE(15650), t24512, uint32_t(3)); }); });
Value b_18082 = ({ const Value t24513 = S44_18079; ({ const Value t24514[] = {TX(1366), TX(78)}; invoke(t24513, NM(1138), SITE(15651), t24514, uint32_t(2)); }); });
(void)({ const Value t24515 = TX(1080); set(b_18082, NM(84), t24515, SITE(15652)); t24515; });
(void)({ const Value t24516 = S44_18079; ({ const Value t24517[] = {TX(1509), Value((-8.0)), b_18082}; invoke(t24516, NM(1122), SITE(15653), t24517, uint32_t(3)); }); });
{ Box* i_18083 = box(Value(0.0));
for (bool t24518 = false;; t24518 = true) { if (t24518) { i_18083 = box(i_18083->v); (i_18083->v = Value((num(i_18083->v) + 1.0)));
 } if (!less(i_18083->v, Value(3.0), 0)) break;
{
Value x_18084 = add(D11_18081, Value((truthy(double(i32(num(i_18083->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t24519 = S44_18079; ({ const Value t24520[] = {({ const Value t24521 = a2_18080; ({ const Value t24522[] = {x_18084, get(G.Z_2173, NM(784), SITE(15654)), made(SHAPE(282), {Value(true)})}; invoke(t24521, NM(1136), SITE(15655), t24522, uint32_t(3)); }); }), ({ const Value t24523 = Value(function(w1625, "", 0, {S44_18079, b_18082, x_18084, Value(reinterpret_cast<uint64_t>(i_18083), 0)}, 0)); call(t24523, undefined, nullptr, uint32_t(0)); })}; invoke(t24519, NM(292), SITE(15656), t24520, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t24524 = S44_18079; ({ const Value t24525[] = {Value(0.5)}; invoke(t24524, NM(124), SITE(15657), t24525, uint32_t(1)); }); }))) {
{
(void)({ const Value t24526 = S44_18079; ({ const Value t24527[] = {TX(1424), Value((-12.0)), a2_18080}; invoke(t24526, NM(1122), SITE(15658), t24527, uint32_t(3)); }); });
(void)({ const double t24528 = 0.0; set(a2_18080, NM(788), Value(t24528), SITE(15659)); t24528; });
(void)({ const Value t24529 = S44_18079; ({ const Value t24530[] = {TX(1143), add(get(a2_18080, NM(7), SITE(15660)), Value(0.4)), get(G.Z_2173, NM(784), SITE(15661)), Value(60.0)}; invoke(t24529, NM(1149), SITE(15662), t24530, uint32_t(4)); }); });
(void)({ const Value t24531 = S44_18079; ({ const Value t24532[] = {TX(1143), add(get(a2_18080, NM(7), SITE(15663)), Value(0.7)), get(G.Z_2173, NM(784), SITE(15664)), Value(60.0)}; invoke(t24531, NM(1149), SITE(15665), t24532, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t24533 = a2_18080; ({ const Value t24534[] = {TX(1462), Value(1.6)}; invoke(t24533, NM(1140), SITE(15666), t24534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24535 = S44_18079; ({ const Value t24536[] = {({ const Value t24537 = a2_18080; ({ const Value t24538[] = {TX(286), Value(3.0)}; invoke(t24537, NM(1140), SITE(15667), t24538, uint32_t(2)); }); }), ({ const Value t24539 = b_18082; ({ const Value t24540[] = {TX(1212), Value(3.0)}; invoke(t24539, NM(1140), SITE(15668), t24540, uint32_t(2)); }); })}; invoke(t24535, NM(292), SITE(15669), t24536, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24541 = a2_18080; ({ const Value t24542[] = {TX(1515), Value(3.0)}; invoke(t24541, NM(1140), SITE(15670), t24542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24543 = b_18082; ({ const Value t24544[] = {TX(928), Value(1.6)}; invoke(t24543, NM(1140), SITE(15671), t24544, uint32_t(2)); }); })});
(void)({ const Value t24545 = S44_18079; ({ const Value t24546[] = {({ const Value t24547 = a2_18080; invoke(t24547, NM(690), SITE(15672), nullptr, uint32_t(0)); })}; invoke(t24545, NM(453), SITE(15673), t24546, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24548 = b_18082; invoke(t24548, NM(690), SITE(15674), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t24549 = a2_18080; ({ const Value t24550[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24549, NM(143), SITE(15675), t24550, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24551 = b_18082; ({ const Value t24552[] = {TX(1497), Value(3.0)}; invoke(t24551, NM(1140), SITE(15676), t24552, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24553 = b_18082; ({ const Value t24554[] = {TX(1382), Value(2.4)}; invoke(t24553, NM(1140), SITE(15677), t24554, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24555 = b_18082; invoke(t24555, NM(690), SITE(15678), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1624(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1624(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66067
static Sleeper g1627(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18090 = c[0]; 
Value w_18091 = ({ const Value t24641 = S44_18090; ({ const Value t24642[] = {TX(1121), TX(13)}; invoke(t24641, NM(1138), SITE(15734), t24642, uint32_t(2)); }); }); Value t_18092 = ({ const Value t24643 = S44_18090; ({ const Value t24644[] = {({ Obj* t24645 = object(2); copyInto(t24645, ({ const Value t24646 = S44_18090; ({ const Value t24647[] = {TX(1593)}; invoke(t24646, NM(425), SITE(15735), t24647, uint32_t(1)); }); })); t24645->put(NM(907), Value(0.0)); Value{t24645}; }), TX(9)}; invoke(t24643, NM(1138), SITE(15736), t24644, uint32_t(2)); }); });
(void)({ const double t24648 = 1.0; set(w_18091, NM(788), Value(t24648), SITE(15737)); t24648; });
(void)(co_await Each{({ const Value t24649 = S44_18090; ({ const Value t24650[] = {({ const Value t24651 = w_18091; ({ const Value t24652[] = {get(S44_18090, NM(7), SITE(15738)), get(S44_18090, NM(522), SITE(15739))}; invoke(t24651, NM(1136), SITE(15740), t24652, uint32_t(2)); }); }), ({ const Value t24653 = t_18092; ({ const Value t24654[] = {add(get(S44_18090, NM(7), SITE(15741)), Value(1.2)), get(S44_18090, NM(522), SITE(15742))}; invoke(t24653, NM(1136), SITE(15743), t24654, uint32_t(2)); }); })}; invoke(t24649, NM(292), SITE(15744), t24650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24655 = t_18092; ({ const Value t24656[] = {add(get(S44_18090, NM(7), SITE(15745)), Value(0.5)), get(S44_18090, NM(522), SITE(15746)), made(SHAPE(282), {Value(true)})}; invoke(t24655, NM(1136), SITE(15747), t24656, uint32_t(3)); }); })});
(void)({ const Value t24657 = S44_18090; ({ const Value t24658[] = {TX(1443), Value((-10.0)), w_18091}; invoke(t24657, NM(1122), SITE(15748), t24658, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24659 = S44_18090; ({ const Value t24660[] = {({ const Value t24661 = t_18092; ({ const Value t24662[] = {TX(1386), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24661, NM(1140), SITE(15749), t24662, uint32_t(3)); }); }), ({ const Value t24663 = w_18091; ({ const Value t24664[] = {TX(1386), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24663, NM(1140), SITE(15750), t24664, uint32_t(3)); }); })}; invoke(t24659, NM(292), SITE(15751), t24660, uint32_t(2)); }); })});
if (truthy(({ const Value t24665 = S44_18090; ({ const Value t24666[] = {Value(0.55)}; invoke(t24665, NM(124), SITE(15752), t24666, uint32_t(1)); }); }))) {
{
(void)({ const Value t24667 = S44_18090; ({ const Value t24668[] = {TX(1441), Value((-12.0)), w_18091}; invoke(t24667, NM(1122), SITE(15753), t24668, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24669 = S44_18090; ({ const Value t24670[] = {({ const Value t24671 = w_18091; ({ const Value t24672[] = {TX(1604), Value(1.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24671, NM(1140), SITE(15754), t24672, uint32_t(3)); }); }), ({ const Value t24673 = t_18092; ({ const Value t24674[] = {TX(1385), Value(1.0)}; invoke(t24673, NM(1140), SITE(15755), t24674, uint32_t(2)); }); })}; invoke(t24669, NM(292), SITE(15756), t24670, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24675 = S44_18090; ({ const Value t24676[] = {({ const Value t24677 = w_18091; ({ const Value t24678[] = {TX(1604), Value(1.2), made(SHAPE(273), {Value(1.0)})}; invoke(t24677, NM(1140), SITE(15757), t24678, uint32_t(3)); }); }), ({ const Value t24679 = t_18092; ({ const Value t24680[] = {TX(1462), Value(1.6)}; invoke(t24679, NM(1140), SITE(15758), t24680, uint32_t(2)); }); })}; invoke(t24675, NM(292), SITE(15759), t24676, uint32_t(2)); }); })});
(void)({ const Value t24681 = S44_18090; ({ const Value t24682[] = {({ const Value t24683 = t_18092; ({ const Value t24684[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24683, NM(143), SITE(15760), t24684, uint32_t(2)); }); })}; invoke(t24681, NM(453), SITE(15761), t24682, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24685 = w_18091; ({ const Value t24686[] = {TX(1136), Value(2.0)}; invoke(t24685, NM(1140), SITE(15762), t24686, uint32_t(2)); }); })});
(void)({ const Value t24687 = S44_18090; ({ const Value t24688[] = {TX(1422), Value((-14.0)), w_18091}; invoke(t24687, NM(1122), SITE(15763), t24688, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24689 = w_18091; ({ const Value t24690[] = {TX(1212), Value(3.0)}; invoke(t24689, NM(1140), SITE(15764), t24690, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24691 = w_18091; ({ const Value t24692[] = {Value(1.0)}; invoke(t24691, NM(143), SITE(15765), t24692, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t24693 = 0.0; set(w_18091, NM(788), Value(t24693), SITE(15766)); t24693; });
(void)({ const double t24694 = 1.0; set(t_18092, NM(788), Value(t24694), SITE(15767)); t24694; });
Value h4_18093 = ({ const Value t24695 = S44_18090; ({ const Value t24696[] = {({ const Value t24697 = S44_18090; ({ const Value t24698[] = {TX(1401), TX(1122), TX(1209), TX(1168)}; invoke(t24697, NM(1137), SITE(15768), t24698, uint32_t(4)); }); }), TX(9), get(S44_18090, NM(522), SITE(15769))}; invoke(t24695, NM(1138), SITE(15770), t24696, uint32_t(3)); }); }); Value d_18094 = ({ const Value t24704 = ({ const Value t24699 = S44_18090; ({ const Value t24700[] = {Value(0.5)}; invoke(t24699, NM(124), SITE(15771), t24700, uint32_t(1)); }); }); !truthy(t24704) ? t24704 : ({ const Value t24701 = S44_18090; ({ const Value t24702[] = {({ const Value t24703[] = {S44_18090}; call(G.breed_2176, undefined, t24703, uint32_t(1)); }), h4_18093}; invoke(t24701, NM(1139), SITE(15772), t24702, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t24705 = S44_18090; ({ const Value t24706[] = {({ const Value t24707 = t_18092; ({ const Value t24708[] = {Value((num(element(get(S44_18090, NM(545), SITE(15773)), 1.0)) - 1.0)), get(S44_18090, NM(522), SITE(15774)), made(SHAPE(282), {Value(true)})}; invoke(t24707, NM(1136), SITE(15775), t24708, uint32_t(3)); }); }), ({ const Value t24709 = h4_18093; ({ const Value t24710[] = {Value((num(element(get(S44_18090, NM(545), SITE(15776)), 1.0)) - 2.4)), get(S44_18090, NM(522), SITE(15777))}; invoke(t24709, NM(1136), SITE(15778), t24710, uint32_t(2)); }); })}; invoke(t24705, NM(292), SITE(15779), t24706, uint32_t(2)); }); })});
if (truthy(d_18094)) {
{
(void)({ const bool t24712 = ({ const bool t24711 = true; set(d_18094, NM(710), Value(t24711), SITE(15780)); t24711; }); set(d_18094, NM(1141), Value(t24712), SITE(15781)); t24712; });
(void)({ const Value t24713[] = {S44_18090, d_18094, Value((-8.0))}; call(G.bark_2177, undefined, t24713, uint32_t(3)); });
}
}
(void)({ const Value t24714 = S44_18090; ({ const Value t24715[] = {TX(1509), Value((-8.0)), h4_18093}; invoke(t24714, NM(1122), SITE(15782), t24715, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24716 = S44_18090; ({ const Value t24717[] = {({ const Value t24718 = t_18092; ({ const Value t24719[] = {TX(1462), Value(2.0)}; invoke(t24718, NM(1140), SITE(15783), t24719, uint32_t(2)); }); }), ({ const Value t24720 = h4_18093; ({ const Value t24721[] = {TX(1212), Value(2.0)}; invoke(t24720, NM(1140), SITE(15784), t24721, uint32_t(2)); }); })}; invoke(t24716, NM(292), SITE(15785), t24717, uint32_t(2)); }); })});
(void)({ const double t24722 = 0.0; set(t_18092, NM(788), Value(t24722), SITE(15786)); t24722; });
(void)({ const double t24723 = 1.0; set(h4_18093, NM(788), Value(t24723), SITE(15787)); t24723; });
(void)({ const Value t24724 = S44_18090; ({ const Value t24725[] = {({ const Value t24726 = t_18092; ({ const Value t24727[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24726, NM(143), SITE(15788), t24727, uint32_t(2)); }); })}; invoke(t24724, NM(453), SITE(15789), t24725, uint32_t(1)); }); });
if (truthy(d_18094)) {
(void)({ const bool t24729 = ({ const bool t24728 = false; set(d_18094, NM(710), Value(t24728), SITE(15790)); t24728; }); set(d_18094, NM(1141), Value(t24729), SITE(15791)); t24729; });
}
(void)(co_await Each{({ const Value t24730 = h4_18093; ({ const Value t24731[] = {add(get(S44_18090, NM(7), SITE(15792)), Value(0.8)), get(S44_18090, NM(522), SITE(15793))}; invoke(t24730, NM(1136), SITE(15794), t24731, uint32_t(2)); }); })});
(void)({ const double t24732 = 0.0; set(h4_18093, NM(788), Value(t24732), SITE(15795)); t24732; });
(void)({ const double t24733 = 1.0; set(w_18091, NM(788), Value(t24733), SITE(15796)); t24733; });
(void)(co_await Each{({ const Value t24734 = S44_18090; ({ const Value t24735[] = {({ const Value t24736 = w_18091; ({ const Value t24737[] = {TX(1572), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24736, NM(1140), SITE(15797), t24737, uint32_t(3)); }); }), ({ const Value t24738 = h4_18093; ({ const Value t24739[] = {TX(1572), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24738, NM(1140), SITE(15798), t24739, uint32_t(3)); }); })}; invoke(t24734, NM(292), SITE(15799), t24735, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24740 = S44_18090; ({ const Value t24741[] = {({ const Value t24742 = w_18091; ({ const Value t24743[] = {Value((-1.0))}; invoke(t24742, NM(143), SITE(15800), t24743, uint32_t(1)); }); }), ({ const Value t24744 = h4_18093; ({ const Value t24745[] = {Value(1.0)}; invoke(t24744, NM(143), SITE(15801), t24745, uint32_t(1)); }); })}; invoke(t24740, NM(292), SITE(15802), t24741, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66674
Value w1696(const Call& c) { (void)c;   const Value S44_18237 = c.fn->held_()[0]; const Value k_18240 = c.fn->held_()[1]; const Value T6_18239 = c.fn->held_()[2];  Value q2_18243 = c[0]; Value i_18244 = c[1]; 
return ({ const Value t25840 = S44_18237; ({ const Value t25841[] = {({ const Value t25842 = Value(function(w1697, "", 0, {k_18240, q2_18243, i_18244, S44_18237, T6_18239}, 0)); call(t25842, undefined, nullptr, uint32_t(0)); })}; invoke(t25840, NM(453), SITE(16547), t25841, uint32_t(1)); }); });
}
// function 73044
Value w1977(const Call& c) { Globals& G = *now_; (void)c;   Box* row9_19393 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value near14_19392 = c.fn->held_()[1]; const Value o_19375 = c.fn->held_()[2]; const Value flat12_19379 = c.fn->held_()[3]; const Value ox_19390 = c.fn->held_()[4]; const Value oy_19391 = c.fn->held_()[5]; const Value knit_19389 = c.fn->held_()[6]; const Value melt_19386 = c.fn->held_()[7]; const Value foot8_19378 = c.fn->held_()[8]; const Value fine2_19382 = c.fn->held_()[9]; const Value rough_19380 = c.fn->held_()[10]; const Value wisp_19383 = c.fn->held_()[11]; const Value fray_19387 = c.fn->held_()[12]; const Value soft9_19381 = c.fn->held_()[13]; const Value bump3_19388 = c.fn->held_()[14]; const Value dark5_19384 = c.fn->held_()[15]; const Value high4_19385 = c.fn->held_()[16];  Value x_19394 = c[0]; Value y_19395 = c[1]; 
if (!equal(y_19395, row9_19393->v)) {
{
(void)(row9_19393->v = y_19395);
(void)({ const double t30985 = 0.0; set(near14_19392, NM(82), Value(t30985), SITE(20215)); t30985; });
for (Walk t30986(o_19375); t30986.next();) { Value q3_19408 = t30986.now();
if (({ double t30987 = std::fabs((num(y_19395) - num(element(q3_19408, 1.0)))); (t30987 < ((num(element(q3_19408, 2.0)) / num(flat12_19379)) * 1.5)); })) {
(void)({ const Value t30988 = near14_19392; ({ const Value t30989[] = {q3_19408}; invoke(t30988, NM(2), SITE(20216), t30989, uint32_t(1)); }); });
}
}
}
}
Value s1_19396 = ({ const Value t30990[] = {add(Value((num(x_19394) * 0.55)), ox_19390), add(Value((num(y_19395) * 0.55)), oy_19391)}; call(G.fb_2286, undefined, t30990, uint32_t(2)); }); Value s2_19397 = ({ const Value t30991[] = {add(Value((num(x_19394) * 1.7)), oy_19391), add(Value((num(y_19395) * 1.7)), ox_19390)}; call(G.fb_2286, undefined, t30991, uint32_t(2)); }); Value xx_19398 = ({ Value t30992 = add(x_19394, Value((0.06 * num(s1_19396)))); add(t30992, Value((0.025 * num(s2_19397)))); }); Value yy_19399 = ({ Value t30993 = add(y_19395, Value((0.045 * num(s1_19396)))); add(t30993, Value((0.015 * num(s2_19397)))); });
Value q2_19400 = Value((-3.0)); Value z_19401 = Value((less(knit_19389, Value(0.06), 1) ? (-0.3) : 0.0));
for (Walk t30994(near14_19392); t30994.next();) { const Value t30995 = listOf(t30994.now()); Value cx_19409 = element(t30995, 0.0); Value cy_19410 = element(t30995, 1.0); Value r4_19411 = element(t30995, 2.0); Value f3_19412 = element(t30995, 3.0);
{
double dx_19413 = ((num(xx_19398) - num(cx_19409)) / num(r4_19411)); double dy_19414 = (((num(yy_19399) - num(cy_19410)) * num(flat12_19379)) / num(r4_19411)); double d_19415 = ((1.0 - (dx_19413 * dx_19413)) - (dy_19414 * dy_19414));
if ((d_19415 < (-1.6))) {
continue;
}
(void)(q2_19400 = ({ const Value t30996[] = {q2_19400, Value(d_19415), melt_19386}; call(G.join_2293, undefined, t30996, uint32_t(3)); }));
if (less(knit_19389, Value(0.06), 1)) {
(void)(z_19401 = ({ const Value t30997[] = {z_19401, Value(({ double t30998 = (0.7 * num(f3_19412)); (t30998 + (num(r4_19411) * ((1.05 * d_19415) - 0.55))); })), knit_19389}; call(G.join_2293, undefined, t30997, uint32_t(3)); }));
} else {
if ((d_19415 > 0.0)) {
(void)(z_19401 = ({ const Value t30999[] = {z_19401, add(f3_19412, Value((num(r4_19411) * std::sqrt(d_19415)))), knit_19389}; call(G.join_2293, undefined, t30999, uint32_t(3)); }));
}
}
}
}
if (less(q2_19400, Value((-0.95)), 0)) {
{
(void)(G.A_2288 = (G.H3_2289 = (G.O_2290 = Value(0.0))));
return undefined;
}
}
Value up6_19402 = ({ const Value t31000[] = {Value(((num(y_19395) - num(foot8_19378)) / 0.14))}; call(G.clamp4_264, undefined, t31000, uint32_t(1)); }); Value g_19403 = ({ const Value t31001[] = {add(Value(((num(x_19394) * num(fine2_19382)) * 0.42)), ox_19390), add(Value(((num(y_19395) * num(fine2_19382)) * 0.42)), oy_19391)}; call(G.wo_2287, undefined, t31001, uint32_t(2)); }); Value g2_19404 = ({ const Value t31002[] = {add(Value((num(x_19394) * num(fine2_19382))), oy_19391), add(Value((num(y_19395) * num(fine2_19382))), ox_19390)}; call(G.wo_2287, undefined, t31002, uint32_t(2)); }); Value s3_19405 = ({ const Value t31003[] = {add(Value((num(x_19394) * 4.1)), ox_19390), add(Value((num(y_19395) * 4.1)), oy_19391)}; call(G.fb_2286, undefined, t31003, uint32_t(2)); });
(void)(q2_19400 = ({ Value t31008 = q2_19400; add(t31008, Value(({ double t31007 = ({ double t31006 = ({ double t31005 = (num(rough_19380) * ({ double t31004 = ((num(g_19403) - 0.52) * 0.95); (t31004 + ((num(g2_19404) - 0.5) * 0.5)); })); (t31005 * (0.35 + (0.65 * num(up6_19402)))); }); (t31006 + (num(wisp_19383) * num(s2_19397))); }); (t31007 + (num(fray_19387) * num(s3_19405))); }))); }));
Value base11_19406 = ({ Value t31009 = add(foot8_19378, Value((0.016 * num(s1_19396)))); add(t31009, Value((0.014 * num(s2_19397)))); }); Value body3_19407 = ({ const Value t31010[] = {q2_19400, Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t31010, uint32_t(3)); });
(void)(G.A_2288 = Value(({ Value t31014 = ({ const Value t31011[] = {q2_19400, Value((-0.08)), add(soft9_19381, Value((0.2 * (1.0 - num(up6_19402)))))}; call(G.ease_267, undefined, t31011, uint32_t(3)); }); (num(t31014) * num(({ const Value t31012[] = {y_19395, Value((num(base11_19406) - 0.03)), ({ Value t31013 = add(base11_19406, Value(0.045)); add(t31013, Value((0.03 * num(wisp_19383)))); })}; call(G.ease_267, undefined, t31012, uint32_t(3)); }))); })));
(void)(G.H3_2289 = ({ Value t31017 = z_19401; add(t31017, Value(({ double t31016 = ((({ double t31015 = (0.07 * num(g_19403)); (t31015 + (0.026 * num(g2_19404))); }) * num(bump3_19388)) * num(rough_19380)); (t31016 * (0.4 + (0.6 * num(body3_19407)))); }))); }));
(void)(G.O_2290 = Value(({ double t31021 = ({ double t31020 = ({ double t31019 = (num(dark5_19384) * (1.0 - num(({ const Value t31018[] = {y_19395, foot8_19378, add(foot8_19378, Value((0.42 * num(high4_19385))))}; call(G.ease_267, undefined, t31018, uint32_t(3)); })))); (t31019 * (0.55 + (0.45 * num(body3_19407)))); }); (t31020 + ((0.2 * (1.0 - num(g_19403))) * num(body3_19407))); }); (t31021 + (0.05 * num(s2_19397))); })));
return undefined;
}
// tuft4 79608
Value f2125(Value p_21030, Value x_21031, Value y_21032, Value k_21033, bool light5_21034, Value o_20908, Value c2_20909) { Globals& G = *now_; 
double N8_21035 = (2.0 + double(i32((num(get(p_21030, NM(580), SITE(21804))) * 4.0)) | i32(0.0)));
{ double g_21036 = 0.0;
for (; (g_21036 < N8_21035); (g_21036 = (g_21036 + 1.0))) {
{
if (!(less(({ const Value t33963[] = {get(p_21030, NM(532), SITE(21805)), Value((60.0 + g_21036))}; call(G.hash_268, undefined, t33963, uint32_t(2)); }), Value(0.45), 0) == light5_21034)) {
continue;
}
Value X_21037 = add(x_21031, Value((((num(({ const Value t33964[] = {get(p_21030, NM(532), SITE(21806)), Value((64.0 + g_21036))}; call(G.hash_268, undefined, t33964, uint32_t(2)); })) - 0.5) * 5.0) * num(k_21033)))); Value Y_21038 = add(y_21032, Value((((num(({ const Value t33965[] = {get(p_21030, NM(532), SITE(21807)), Value((68.0 + g_21036))}; call(G.hash_268, undefined, t33965, uint32_t(2)); })) - 0.5) * 0.9) * num(k_21033)))); double h4_21039 = (({ Value t33967 = get(o_20908, NM(226), SITE(21808)); (num(t33967) * (0.6 + (0.7 * num(({ const Value t33966[] = {get(p_21030, NM(532), SITE(21809)), Value((72.0 + g_21036))}; call(G.hash_268, undefined, t33966, uint32_t(2)); }))))); }) * num(k_21033));
if ((h4_21039 < 1.4)) {
continue;
}
{ double e_21040 = (-1.0);
for (; (e_21040 <= 1.0); (e_21040 = (e_21040 + 1.0))) {
{
double w_21041 = (h4_21039 * 0.17);
(void)({ const Value t33969 = c2_20909; ({ const Value t33970[] = {Value((num(add(X_21037, Value(((e_21040 * w_21041) * 1.2)))) - w_21041)), Y_21038}; invoke(t33969, NM(326), SITE(21810), t33970, uint32_t(2)); }); });
(void)({ const Value t33971 = c2_20909; ({ const Value t33972[] = {({ Value t33973 = add(X_21037, Value(((e_21040 * h4_21039) * 0.5))); add(t33973, Value((num(get(o_20908, NM(245), SITE(21811))) * h4_21039))); }), Value((num(Y_21038) - (h4_21039 * (1.0 - ({ double t33974 = (0.25 * e_21040); (t33974 * e_21040); })))))}; invoke(t33971, NM(276), SITE(21812), t33972, uint32_t(2)); }); });
(void)({ const Value t33975 = c2_20909; ({ const Value t33976[] = {add(add(X_21037, Value(((e_21040 * w_21041) * 1.2))), Value(w_21041)), Y_21038}; invoke(t33975, NM(276), SITE(21813), t33976, uint32_t(2)); }); });
(void)({ const Value t33977 = c2_20909; invoke(t33977, NM(277), SITE(21814), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 80508
Value w2235(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_21550 = c.fn->held_()[0]; const Value z_21565 = c.fn->held_()[1]; const Value dz_21551 = c.fn->held_()[2]; const Value PX_21543 = c.fn->held_()[3]; const Value X_21566 = c.fn->held_()[4]; const Value PY_21544 = c.fn->held_()[5]; const Value world_21545 = c.fn->held_()[6]; const Value mixc18_21547 = c.fn->held_()[7]; const Value L5_21548 = c.fn->held_()[8]; const Value kind3_21556 = c.fn->held_()[9]; const Value smear_21555 = c.fn->held_()[10]; const Value css12_21546 = c.fn->held_()[11]; const Value c2_21542 = c.fn->held_()[12]; const double high4_21567 = num(c.fn->held_()[13]); const double arm3_21568 = num(c.fn->held_()[14]); const Value BLACK23_21552 = c.fn->held_()[15]; const Value now4_21561 = c.fn->held_()[16];   
double m3_21569 = (num(f3_21550) / num(add(z_21565, dz_21551))); Value x_21570 = ({ const Value t34800[] = {X_21566, z_21565}; call(PX_21543, undefined, t34800, uint32_t(2)); }); Value y_21571 = ({ const Value t34801[] = {({ const Value t34802 = world_21545; ({ const Value t34803[] = {X_21566}; invoke(t34802, NM(42), SITE(22440), t34803, uint32_t(1)); }); }), z_21565}; call(PY_21544, undefined, t34801, uint32_t(2)); }); Value steel_21572 = ({ const Value t34804[] = {({ const Value t34805 = L5_21548; ({ const Value t34806[] = {(equal(kind3_21556, TX(1782)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t34805, NM(193), SITE(22441), t34806, uint32_t(1)); }); }), get(L5_21548, NM(104), SITE(22442)), Value(0.25)}; call(mixc18_21547, undefined, t34804, uint32_t(3)); }); double soft9_21573 = ((num(smear_21555) * m3_21569) * 0.25); double S44_21574 = 1.35; double w_21575 = ((0.3 * m3_21569) * S44_21574); double h4_21576 = ((0.86 * m3_21569) * S44_21574);
(void)({ const Value t34808 = ({ const Value t34807[] = {steel_21572, Value(0.95)}; call(css12_21546, undefined, t34807, uint32_t(2)); }); set(c2_21542, NM(289), t34808, SITE(22443)); t34808; });
(void)({ const double t34809 = Jmax(1.4, (0.13 * m3_21569)); set(c2_21542, NM(290), Value(t34809), SITE(22444)); t34809; });
(void)({ const Value t34810 = c2_21542; invoke(t34810, NM(119), SITE(22445), nullptr, uint32_t(0)); });
(void)({ const Value t34811 = c2_21542; ({ const Value t34812[] = {x_21570, y_21571}; invoke(t34811, NM(326), SITE(22446), t34812, uint32_t(2)); }); });
(void)({ const Value t34813 = c2_21542; ({ const Value t34814[] = {x_21570, Value((num(y_21571) - (high4_21567 * m3_21569)))}; invoke(t34813, NM(276), SITE(22447), t34814, uint32_t(2)); }); });
if (truthy(arm3_21568)) {
{
(void)({ const Value t34815 = c2_21542; ({ const Value t34816[] = {add(x_21570, Value((arm3_21568 * m3_21569))), Value((num(y_21571) - ((high4_21567 + 0.15) * m3_21569)))}; invoke(t34815, NM(276), SITE(22448), t34816, uint32_t(2)); }); });
}
}
(void)({ const Value t34817 = c2_21542; invoke(t34817, NM(291), SITE(22449), nullptr, uint32_t(0)); });
bool flat12_21577 = equal(kind3_21556, TX(577)); Value hx7_21578 = add(x_21570, Value((({ const double t34818 = arm3_21568; truthy(t34818) ? t34818 : 0.0; }) * m3_21569))); double hy2_21579 = (num(y_21571) - (high4_21567 * m3_21569)); double W9_21580 = (flat12_21577 ? h4_21576 : w_21575); double Hh_21581 = (flat12_21577 ? w_21575 : h4_21576);
(void)({ const double t34820 = (1.0 - (0.5 * num(({ const Value t34819[] = {Value((soft9_21573 / 20.0))}; call(G.clamp12_2557, undefined, t34819, uint32_t(1)); })))); set(c2_21542, NM(30), Value(t34820), SITE(22450)); t34820; });
(void)({ const Value t34825 = ({ const Value t34821[] = {({ const Value t34822[] = {({ const Value t34823 = L5_21548; ({ const Value t34824[] = {((equal(get(get(world_21545, NM(104), SITE(22451)), NM(80), SITE(22452)), TX(48)) || equal(get(get(world_21545, NM(104), SITE(22453)), NM(80), SITE(22454)), TX(47))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t34823, NM(193), SITE(22455), t34824, uint32_t(1)); }); }), BLACK23_21552, Value((0.1 + (0.3 * num(get(L5_21548, NM(65), SITE(22456))))))}; call(mixc18_21547, undefined, t34822, uint32_t(3)); })}; call(css12_21546, undefined, t34821, uint32_t(1)); }); set(c2_21542, NM(27), t34825, SITE(22457)); t34825; });
double X0_21582 = ((num(hx7_21578) - (W9_21580 / 2.0)) - (soft9_21573 / 2.0)); double Y0_21583 = (hy2_21579 - ((truthy(arm3_21568) ? 0.1 : 1.0) * Hh_21581));
(void)({ const Value t34826 = c2_21542; ({ const Value t34827[] = {Value(X0_21582), Value(Y0_21583), Value((W9_21580 + soft9_21573)), Value(Hh_21581)}; invoke(t34826, NM(46), SITE(22458), t34827, uint32_t(4)); }); });
double r4_21584 = Jmax(1.3, (w_21575 * 0.34));
(void)({ const Value t34828 = (flat12_21577 ? listed({TX(57), TX(58), TX(59)}) : listed({TX(59), TX(58), TX(57)})); ({ const Value t34829[] = {Value(function(w2236, "", 2, {Value(flat12_21577), Value(X0_21582), Value(soft9_21573), Value(W9_21580), hx7_21578, Value(Y0_21583), Value(Hh_21581), css12_21546, mixc18_21547, BLACK23_21552, c2_21542, Value(r4_21584), L5_21548, now4_21561}, 2))}; invoke(t34828, NM(21), SITE(22459), t34829, uint32_t(1)); }); });
(void)({ const double t34830 = 1.0; set(c2_21542, NM(30), Value(t34830), SITE(22460)); t34830; });
return undefined;
}
// die2 80748
Value f2240(double k_21741, Value seed2_21631, Value t_21630) { Globals& G = *now_; 
return ({ const Value t35432[] = {seed2_21631, Value((2100.0 + k_21741)), Value((((num(t_21630) / 24.0) * 2.0) + 0.5))}; call(G.noise_269, undefined, t35432, uint32_t(3)); });
}
// glint 81428
Value f2271(Value K2_22098, Value x_22099, double y_22100, double m3_22101, Value a2_22102) { 
const Value t35836 = K2_22098; needObject(t35836); Value c2_22103 = get(t35836, NM(186), SITE(22833)); Value css12_22104 = get(t35836, NM(479), SITE(22834)); Value LAMP11_22105 = get(t35836, NM(1451), SITE(22835)); Value WHITE36_22106 = get(t35836, NM(1234), SITE(22836)); double dim15_22107 = (1.0 - (0.6 * num(({ const Value t35837 = get(K2_22098, NM(1452), SITE(22837)); truthy(t35837) ? t35837 : Value(0.0); })))); double r4_22108 = ((1.5 * m3_22101) * (0.6 + (0.4 * dim15_22107))); Value g_22109 = ({ const Value t35838 = c2_22103; ({ const Value t35839[] = {x_22099, Value(y_22100), Value(0.0), x_22099, Value(y_22100), Value(r4_22108)}; invoke(t35838, NM(44), SITE(22838), t35839, uint32_t(6)); }); });
(void)({ const Value t35840 = g_22109; ({ const Value t35841[] = {Value(0.0), ({ const Value t35842[] = {WHITE36_22106, Value((0.95 * num(a2_22102)))}; call(css12_22104, undefined, t35842, uint32_t(2)); })}; invoke(t35840, NM(45), SITE(22839), t35841, uint32_t(2)); }); });
(void)({ const Value t35843 = g_22109; ({ const Value t35844[] = {Value(0.14), ({ const Value t35845[] = {LAMP11_22105, Value(((0.6 * num(a2_22102)) * dim15_22107))}; call(css12_22104, undefined, t35845, uint32_t(2)); })}; invoke(t35843, NM(45), SITE(22840), t35844, uint32_t(2)); }); });
(void)({ const Value t35846 = g_22109; ({ const Value t35847[] = {Value(0.5), ({ const Value t35848[] = {LAMP11_22105, Value(((0.12 * num(a2_22102)) * dim15_22107))}; call(css12_22104, undefined, t35848, uint32_t(2)); })}; invoke(t35846, NM(45), SITE(22841), t35847, uint32_t(2)); }); });
(void)({ const Value t35849 = g_22109; ({ const Value t35850[] = {Value(1.0), ({ const Value t35851[] = {LAMP11_22105, Value(0.0)}; call(css12_22104, undefined, t35851, uint32_t(2)); })}; invoke(t35849, NM(45), SITE(22842), t35850, uint32_t(2)); }); });
(void)({ const Value t35852 = g_22109; set(c2_22103, NM(27), t35852, SITE(22843)); t35852; });
(void)({ const Value t35853 = c2_22103; ({ const Value t35854[] = {Value((num(x_22099) - r4_22108)), Value((y_22100 - r4_22108)), Value((2.0 * r4_22108)), Value((2.0 * r4_22108))}; invoke(t35853, NM(46), SITE(22844), t35854, uint32_t(4)); }); });
return undefined;
}
// deg 82526
double f2281(Value Y2_22452, Box* yh_22191, Box* f3_22179) { Globals& G = *now_; 
return ({ double t37441 = std::atan(((num(yh_22191->v) - num(Y2_22452)) / num(f3_22179->v))); (t37441 / G.RAD8_2640); });
}
Value w2281(const Call& c) { (void)c; Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2281(c[0], yh_22191, f3_22179)); }
// function 83252
Value w2312(const Call& c) { (void)c;   const double lit8_22665 = num(c.fn->held_()[0]); const Value dark5_22699 = c.fn->held_()[1];  Value v2_22716 = c[0]; 
return Value(({ double t37944 = (num(v2_22716) * lit8_22665); (t37944 * (truthy(dark5_22699) ? 0.8 : 1.12)); }));
}
// within5 83269
bool f2314(Value P16_22726, Value x_22727, Value y_22728) { 
bool on14_22729 = false;
{ double i_22730 = 0.0; double j_22731 = (num(lengthOf(P16_22726, SITE(24318))) - 1.0);
for (; ({ double t37947 = i_22730; less(Value(t37947), lengthOf(P16_22726, SITE(24319)), 0); }); (void)(j_22731 = ({ const double t37945 = i_22730; i_22730 = (t37945 + 1.0); t37945; }))) {
if ((({ bool t37948 = less(element(element(P16_22726, i_22730), 1.0), y_22728, 1); !(t37948 == less(element(element(P16_22726, j_22731), 1.0), y_22728, 1)); }) && less(x_22727, ({ double t37953 = ({ double t37952 = ({ double t37950 = ({ Value t37949 = element(element(P16_22726, j_22731), 0.0); (num(t37949) - num(element(element(P16_22726, i_22730), 0.0))); }); (t37950 * (num(y_22728) - num(element(element(P16_22726, i_22730), 1.0)))); }); (t37952 / ({ Value t37951 = element(element(P16_22726, j_22731), 1.0); (num(t37951) - num(element(element(P16_22726, i_22730), 1.0))); })); }); add(Value(t37953), element(element(P16_22726, i_22730), 0.0)); }), 0))) {
(void)(on14_22729 = !on14_22729);
}
} }
return on14_22729;
}
// ribs3 83722
Value f2353(double n3_23069, Value z_23070, double dx_23071, double i0_23072, double N8_23073, Value x02_23074, Value col_23075, Value k2_23076, Box* c2_22158, Box* Y_22326, Box* SP_22261, Box* B14_22327, Value world_22160, Box* airy2_22257, Box* L5_22216, Value st6_22161, Box* here3_22186) { Globals& G = *now_; if (missing(k2_23076)) k2_23076 = Value(1.0); 
(void)({ const Value t38672 = c2_22158->v; invoke(t38672, NM(119), SITE(24658), nullptr, uint32_t(0)); });
{ Box* i_23077 = box(Value(2.0));
for (bool t38673 = false;; t38673 = true) { if (t38673) { i_23077 = box(i_23077->v); (i_23077->v = Value((num(i_23077->v) + 1.0)));
 } if (!less(i_23077->v, Value((N8_23073 - 2.0)), 0)) break;
{
double up6_23078 = ({ Value t38674 = element(Y_22326->v, i_23077->v); (num(t38674) - num(element(Y_22326->v, (num(i_23077->v) - 1.0)))); }); double dn_23079 = ({ Value t38675 = element(Y_22326->v, add(i_23077->v, Value(1.0))); (num(t38675) - num(element(Y_22326->v, i_23077->v))); });
if ((((up6_23078 < (-0.6)) && (dn_23079 > 0.2)) || ((up6_23078 < (-1.5)) && (dn_23079 > (-0.5))))) {
{
Value X_23080 = add(x02_23074, Value(({ Value t38676 = i_23077->v; (num(t38676) * num(SP_22261->v)); }))); double j_23081 = num(add(Value(i0_23072), i_23077->v)); double l_23082 = ({ Value t38680 = ({ const Value t38677[] = {Value((({ Value t38678 = element(B14_22327->v, i_23077->v); (num(t38678) - num(element(Y_22326->v, i_23077->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_264, undefined, t38677, uint32_t(3)); }); (num(t38680) * (0.5 + (0.7 * num(({ const Value t38679[] = {get(world_22160, NM(516), SITE(24659)), Value(733.0), Value(j_23081), Value(n3_23069)}; call(G.hash_268, undefined, t38679, uint32_t(4)); }))))); });
double e_23083 = (0.7 + (0.6 * num(({ const Value t38681[] = {get(world_22160, NM(516), SITE(24660)), Value(734.0), Value(j_23081), Value(n3_23069)}; call(G.hash_268, undefined, t38681, uint32_t(4)); }))));

(void)({ const Value t38682 = c2_22158->v; ({ const Value t38683[] = {X_23080, element(Y_22326->v, i_23077->v)}; invoke(t38682, NM(326), SITE(24661), t38683, uint32_t(2)); }); });
(void)f2354(0.1, (0.34 * e_23083), X_23080, l_23082, x02_23074, SP_22261, N8_23073, c2_22158, Y_22326, i_23077);
(void)f2354(0.05, 0.52, X_23080, l_23082, x02_23074, SP_22261, N8_23073, c2_22158, Y_22326, i_23077);
(void)f2354(0.19, 1.0, X_23080, l_23082, x02_23074, SP_22261, N8_23073, c2_22158, Y_22326, i_23077);
(void)f2354(0.23, (0.62 * e_23083), X_23080, l_23082, x02_23074, SP_22261, N8_23073, c2_22158, Y_22326, i_23077);
(void)f2354(0.33, 0.74, X_23080, l_23082, x02_23074, SP_22261, N8_23073, c2_22158, Y_22326, i_23077);
(void)f2354(0.34, 0.45, X_23080, l_23082, x02_23074, SP_22261, N8_23073, c2_22158, Y_22326, i_23077);
(void)f2354(0.5, (0.52 * e_23083), X_23080, l_23082, x02_23074, SP_22261, N8_23073, c2_22158, Y_22326, i_23077);
double m3_23085 = num(i_23077->v);
while (((m3_23085 < (N8_23073 - 1.0)) && ({ Value t38685 = add(x02_23074, Value(({ double t38684 = m3_23085; (t38684 * num(SP_22261->v)); }))); less(t38685, add(X_23080, Value((l_23082 * 0.45))), 0); }))) {
(m3_23085 = (m3_23085 + 1.0));
}
(void)({ const Value t38686 = c2_22158->v; ({ const Value t38687[] = {add(x02_23074, Value(({ double t38688 = m3_23085; (t38688 * num(SP_22261->v)); }))), Value(({ Value t38689 = element(Y_22326->v, m3_23085); Jmax(num(t38689), num(element(Y_22326->v, i_23077->v))); }))}; invoke(t38686, NM(276), SITE(24662), t38687, uint32_t(2)); }); });
(void)({ const Value t38690 = c2_22158->v; invoke(t38690, NM(277), SITE(24663), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t38696 = c2_22158->v; ({ const Value t38695 = ({ const Value t38691[] = {({ const Value t38692[] = {col_23075, G.BLACK8_2656, Value(0.5)}; call(G.mixc3_2577, undefined, t38692, uint32_t(3)); }), Value(({ double t38694 = ({ double t38693 = (0.17 * num(k2_23076)); (t38693 * (1.0 - f2609(z_23070, st6_22161, here3_22186))); }); (t38694 * (0.35 + (0.65 * num(get(L5_22216->v, NM(502), SITE(24664)))))); }))}; call(G.css2_2576, undefined, t38691, uint32_t(2)); }); set(t38696, NM(27), t38695, SITE(24665)); t38695; }); });
(void)({ const Value t38697 = c2_22158->v; invoke(t38697, NM(204), SITE(24666), nullptr, uint32_t(0)); });
return undefined;
}
// sunk 85023
bool f2447(double X_23800, Value z_23801, Value world_22160, Box* land2_22176) { Globals& G = *now_; 
Value e_23802 = get(G.CAM_2641, NM(287), SITE(25775));
return ({ double t40641 = ({ Value t40638 = add(({ const Value t40636 = world_22160; ({ const Value t40637[] = {Value(X_23800)}; invoke(t40636, NM(42), SITE(25776), t40637, uint32_t(1)); }); }), e_23802); (num(t40638) - ((num(e_23802) * num(add(z_23801, Value(1.0)))) / 52.0)); }); less(Value(t40641), add(({ const Value t40639 = land2_22176->v; ({ const Value t40640[] = {Value(X_23800), z_23801}; invoke(t40639, NM(81), SITE(25777), t40640, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// isSea 82265
bool f2605(Value q2_24813, Box* RG_22172) { 
return !!truthy(get(element(RG_22172->v, q2_24813), NM(699), SITE(27335)));
}
// function 88121
Value w2748(const Call& c) { (void)c;     Value p_25492 = c[0]; 
return element(p_25492, 0.0);
}
// area6 88559
Value f2759(Value l_25563, Value q2_25564, Value c2_25540, Value X_25549, Value Yb_25550, Value x_25536, Value m3_25538, Value y_25537) { 
(void)({ const Value t44436 = c2_25540; invoke(t44436, NM(119), SITE(28180), nullptr, uint32_t(0)); });
{ double i_25565 = 0.0;
for (; ({ double t44438 = i_25565; less(Value(t44438), lengthOf(l_25563, SITE(28181)), 0); }); (i_25565 = (i_25565 + 1.0))) {
(void)({ const Value t44439 = c2_25540; const Value t44440 = element(t44439, (truthy(i_25565) ? TX(257) : TX(258))); ({ const Value t44441[] = {f2757(element(element(l_25563, i_25565), 0.0), x_25536, m3_25538), Value(f2758(element(element(l_25563, i_25565), 1.0), y_25537, m3_25538))}; call(t44440, t44439, t44441, uint32_t(2)); }); });
} }
(void)({ const Value t44442 = c2_25540; invoke(t44442, NM(277), SITE(28182), nullptr, uint32_t(0)); });
(void)({ const Value t44443 = q2_25564; set(c2_25540, NM(27), t44443, SITE(28183)); t44443; });
(void)({ const Value t44444 = c2_25540; invoke(t44444, NM(204), SITE(28184), nullptr, uint32_t(0)); });
(void)({ const Value t44445 = c2_25540; invoke(t44445, NM(291), SITE(28185), nullptr, uint32_t(0)); });
return undefined;
}
// function 90229
Value w2787(const Call& c) { (void)c;   const Value x_25669 = c.fn->held_()[0]; const double w_25671 = num(c.fn->held_()[1]); const Value y_25670 = c.fn->held_()[2]; const double h4_25672 = num(c.fn->held_()[3]); const Value o_25673 = c.fn->held_()[4];  const Value t44750 = listOf(c[0]); Value a2_25699 = element(t44750, 0.0); Value b_25700 = element(t44750, 1.0); Value i_25701 = c[1]; 
return listed({add(x_25669, Value(((num(f2786(a2_25699, i_25701, o_25673)) * w_25671) * 0.5))), Value((num(y_25670) - ({ double t44751 = (num(f2786(b_25700, add(i_25701, Value(40.0)), o_25673)) * h4_25672); (t44751 * (truthy(b_25700) ? 1.0 : 0.0)); })))});
}
// function 90421
Value w2802(const Call& c) { (void)c;     Value q2_25842 = c[0]; 
return Value((truthy(get(q2_25842, NM(1641), SITE(28601))) ? 1.0 : 0.0));
}
// function 90539
Value w2823(const Call& c) { (void)c;   const Value c2_25915 = c.fn->held_()[0];  Value p_25940 = c[0]; Value i_25941 = c[1]; 
return ({ const Value t45178 = c2_25915; const Value t45179 = element(t45178, (truthy(i_25941) ? TX(257) : TX(258))); ({ const Value t45180[] = {element(p_25940, 0.0), element(p_25940, 1.0)}; call(t45179, t45178, t45180, uint32_t(2)); }); });
}
// area6 92183
Value f2879(Value l_26390, Value q2_26391, Value c2_26373, Value o_26372, Value x_26369, Value m3_26371, Value y_26370) { 
(void)({ const Value t46074 = c2_26373; invoke(t46074, NM(119), SITE(29206), nullptr, uint32_t(0)); });
{ double i_26392 = 0.0;
for (; ({ double t46076 = i_26392; less(Value(t46076), lengthOf(l_26390, SITE(29207)), 0); }); (i_26392 = (i_26392 + 1.0))) {
(void)({ const Value t46077 = c2_26373; const Value t46078 = element(t46077, (truthy(i_26392) ? TX(257) : TX(258))); ({ const Value t46079[] = {f2877(element(element(l_26390, i_26392), 0.0), x_26369, m3_26371), Value(f2878(element(element(l_26390, i_26392), 1.0), y_26370, m3_26371))}; call(t46078, t46077, t46079, uint32_t(2)); }); });
} }
(void)({ const Value t46080 = c2_26373; invoke(t46080, NM(277), SITE(29208), nullptr, uint32_t(0)); });
(void)({ const Value t46081 = q2_26391; set(c2_26373, NM(27), t46081, SITE(29209)); t46081; });
(void)({ const Value t46082 = c2_26373; invoke(t46082, NM(204), SITE(29210), nullptr, uint32_t(0)); });
if (less(get(o_26372, NM(522), SITE(29211)), Value(1000.0), 0)) {
(void)({ const Value t46083 = c2_26373; invoke(t46083, NM(291), SITE(29212), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 97181
Value w2961(const Call& c) { Globals& G = *now_; (void)c;   const Value X_26920 = c.fn->held_()[0]; const Value r4_26918 = c.fn->held_()[1];  Value K4_26945 = c[0]; 
return ({ const Value t47367[] = {K4_26945, made(SHAPE(516), {X_26920}), Value(58.4), ({ Arr* t47368 = array(2); t47368->push(listed({Value((3.0 + (5.0 * num(({ const Value t47369[] = {Value(10.0)}; call(r4_26918, undefined, t47369, uint32_t(1)); }))))), TX(139), ({ Value t47371 = listed({TX(2157), TX(2158), TX(2159)}); element(t47371, double(i32((num(({ const Value t47370[] = {Value(11.0)}; call(r4_26918, undefined, t47370, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t47368, (less(({ const Value t47375[] = {Value(12.0)}; call(r4_26918, undefined, t47375, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t47372[] = {Value(13.0)}; call(r4_26918, undefined, t47372, uint32_t(1)); }))))), TX(1737), ({ Value t47374 = listed({TX(2160), TX(2161), TX(2162)}); element(t47374, double(i32((num(({ const Value t47373[] = {Value(14.0)}; call(r4_26918, undefined, t47373, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t47368}; })}; call(G.cars3_3046, undefined, t47367, uint32_t(4)); });
}
// r4 97302
Value f2968(Value n3_27022, Value sd_26994, Value zr_26991, Box* g_27013) { Globals& G = *now_; 
return ({ const Value t47523[] = {sd_26994, ({ Value t47524 = add(Value(1920.0), n3_27022); add(t47524, Value(Jmod(num(zr_26991), 97.0))); }), g_27013->v}; call(G.hash_268, undefined, t47523, uint32_t(3)); });
}
Value w2968(const Call& c) { (void)c; const Value sd_26994 = c.fn->held_()[0]; const Value zr_26991 = c.fn->held_()[1]; Box* g_27013 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2968(c[0], sd_26994, zr_26991, g_27013)); }
// function 97309
Value w2970(const Call& c) { (void)c;   const double W9_27016 = num(c.fn->held_()[0]); const double H7_27018 = num(c.fn->held_()[1]); const Value r4_27014 = c.fn->held_()[2]; Box* g_27013 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_26991 = c.fn->held_()[4]; const Value sd_26994 = c.fn->held_()[5];  Value K3_27024 = c[0]; Value P15_27025 = c[1]; 
return ({ Value t47533 = ({ Value t47532 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t47532, double(i32((num(f2968(Value(4.0), sd_26994, zr_26991, g_27013)) * 5.0)) | i32(0.0))); }); f2880(K3_27024, P15_27025, Value(W9_27016), Value(H7_27018), t47533, double(i32(num(add(Value((num(g_27013->v) * 7.0)), zr_26991))) & i32(1023.0)), undefined); });
}
// r 97338
Value w2981(const Call& c) { (void)c;      
return Value(0.0);
}
// terraces 101460
Value f3116(Value K2_28019, Value n3_28020, Value z_28021, Value i0_28022, Value N8_28023, Value x02_28024, Value dx_28025, Value SP_28026, Value Y_28027) { Globals& G = *now_; 
const Value t49576 = K2_28019; needObject(t49576); Value c2_28028 = get(t49576, NM(186), SITE(31304)); Value L5_28029 = get(t49576, NM(207), SITE(31305)); Value css12_28030 = get(t49576, NM(479), SITE(31306)); Value mixc18_28031 = get(t49576, NM(480), SITE(31307)); Value world_28032 = get(t49576, NM(515), SITE(31308)); Value land2_28033 = get(t49576, NM(104), SITE(31309)); Value PY_28034 = get(t49576, NM(524), SITE(31310)); Value tone3_28035 = get(t49576, NM(372), SITE(31311)); Value z2_28036 = ({ Value t49577 = G.ROWS5_3190; element(t49577, add(n3_28020, Value(1.0))); }); double dx2_28037 = ({ double t49578 = (num(get(K2_28019, NM(1598), SITE(31312))) * num(z2_28036)); (t49578 / num(get(K2_28019, NM(116), SITE(31313)))); }); bool tea2_28038 = less(({ Value t49583 = ({ const Value t49580 = get(({ Value t49579 = get(K2_28019, NM(619), SITE(31314)); element(t49579, get(K2_28019, NM(620), SITE(31315))); }), NM(1679), SITE(31316)); truthy(t49580) ? t49580 : Value(0.0); }); add(t49583, ({ const Value t49582 = get(({ Value t49581 = get(K2_28019, NM(619), SITE(31317)); element(t49581, get(K2_28019, NM(622), SITE(31318))); }), NM(1679), SITE(31319)); truthy(t49582) ? t49582 : Value(0.0); })); }), Value(0.0), 1); double h0_28039 = (num(element(G.RISE_3235, z_28021)) * (tea2_28038 ? 0.62 : 1.0)); Value sd_28040 = get(world_28032, NM(516), SITE(31320)); Value d0_28041 = ({ const Value t49584[] = {K2_28019}; call(G.dayOf_3194, undefined, t49584, uint32_t(1)); }); Value G23_28042 = construct(global(NM(653), SITE(31321)), nullptr, uint32_t(0)); const Value t49585 = G.FLD_3238; needObject(t49585); Value H1_28044 = get(t49585, NM(1680), SITE(31322)); Value H22_28045 = get(t49585, NM(1681), SITE(31323)); Value Y2_28046 = get(t49585, NM(1682), SITE(31324)); Value on14_28047 = get(t49585, NM(220), SITE(31325)); Value r0_28048 = get(t49585, NM(1683), SITE(31326)); Value r12_28049 = get(t49585, NM(1684), SITE(31327)); Value g0_28050 = get(t49585, NM(1685), SITE(31328)); Value g1_28051 = get(t49585, NM(1686), SITE(31329)); Value lo_28052 = get(t49585, NM(319), SITE(31330)); Value cap5_28053 = get(t49585, NM(440), SITE(31331)); Value was_28054 = get(t49585, NM(1313), SITE(31332)); Value now4_28055 = get(t49585, NM(219), SITE(31333));
(void)(N8_28023 = Value(({ Value t49586 = N8_28023; Jmin(num(t49586), G.ST_3236); })));
Value keep4_28056 = ({ const Value t49588 = land2_28033; Value t49587 = get(t49588, NM(1687), SITE(31334)); if (!truthy(t49587)) { t49587 = construct(global(NM(653), SITE(31336)), nullptr, uint32_t(0)); set(t49588, NM(1687), t49587, SITE(31335)); } t49587; }); double own9_28057 = ({ Value t49589 = get(K2_28019, NM(1598), SITE(31337)); (num(t49589) / num(get(K2_28019, NM(116), SITE(31338)))); });
Value P15_28058 = ({ const Value t49590 = keep4_28056; ({ const Value t49591[] = {z_28021}; invoke(t49590, NM(75), SITE(31339), t49591, uint32_t(1)); }); });
if (!truthy(P15_28058)) {
(void)({ const Value t49592 = keep4_28056; ({ const Value t49593[] = {z_28021, (P15_28058 = made(SHAPE(464), {Value(0.0), ({ const Value t49594[] = {Value(1024.0)}; construct(global(NM(1411), SITE(31340)), t49594, uint32_t(1)); }), ({ const Value t49595[] = {Value((1024.0 * G.KEPT4_3237))}; construct(global(NM(205), SITE(31341)), t49595, uint32_t(1)); })}))}; invoke(t49592, NM(76), SITE(31342), t49593, uint32_t(2)); }); });
}
if (!equal(get(P15_28058, NM(4), SITE(31343)), Value(own9_28057))) {
{
(void)({ const double t49596 = own9_28057; set(P15_28058, NM(4), Value(t49596), SITE(31344)); t49596; });
(void)({ const Value t49597 = get(P15_28058, NM(780), SITE(31345)); ({ const Value t49598[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t49597, NM(204), SITE(31346), t49598, uint32_t(1)); }); });
}
}
Value V5_28059 = get(P15_28058, NM(296), SITE(31347));
bool any2_28060 = false; double top3_28061 = (-1000000000.0); double low9_28062 = 1000000000.0;
{ double i_28068 = 0.0;
for (; ({ double t49600 = i_28068; less(Value(t49600), N8_28023, 0); }); (i_28068 = (i_28068 + 1.0))) {
{
Value q2_28069 = add(i0_28022, Value(i_28068)); double at19_28070 = double(i32(num(q2_28069)) & i32(1023.0)); double e_28071 = (at19_28070 * G.KEPT4_3237);
if (!equal(element(get(P15_28058, NM(780), SITE(31348)), at19_28070), q2_28069)) {
{
(void)({ const Value t49601 = q2_28069; put(get(P15_28058, NM(780), SITE(31349)), Value(at19_28070), t49601); t49601; });
double X_28075 = (num(q2_28069) * num(dx_28025)); Value here4_28076 = ({ const Value t49602[] = {({ const Value t49603 = world_28032; ({ const Value t49604[] = {Value(((std::floor((num(q2_28069) / 6.0)) * 6.0) * num(dx_28025))), Value(function(w3119, "", 1, {}, 2))}; invoke(t49603, NM(267), SITE(31350), t49604, uint32_t(2)); }); }), Value(0.4), Value(0.95)}; call(G.ease_267, undefined, t49602, uint32_t(3)); }); double k_28077 = Jmod((Jmod(num(q2_28069), 24.0) + 24.0), 24.0);
(void)({ const Value t49605 = here4_28076; put(V5_28059, Value(e_28071), t49605); t49605; });
if (truthy(here4_28076)) {
{
(void)({ const Value t49611 = ({ const Value t49606[] = {({ const Value t49607 = world_28032; ({ const Value t49608[] = {Value(((num(q2_28069) - k_28077) * num(dx_28025)))}; invoke(t49607, NM(42), SITE(31351), t49608, uint32_t(1)); }); }), ({ const Value t49609 = world_28032; ({ const Value t49610[] = {Value((((num(q2_28069) - k_28077) + 24.0) * num(dx_28025)))}; invoke(t49609, NM(42), SITE(31352), t49610, uint32_t(1)); }); }), Value((k_28077 / 24.0))}; call(G.mix3_265, undefined, t49606, uint32_t(3)); }); put(V5_28059, Value((e_28071 + 1.0)), t49611); t49611; });
(void)({ const Value t49615 = ({ const Value t49612[] = {add(({ const Value t49613[] = {sd_28040, Value(1950.0), Value(({ double t49614 = (X_28075 / num(add(Value(700.0), z_28021))); (t49614 + (num(n3_28020) * 1.7)); }))}; call(G.noise_269, undefined, t49613, uint32_t(3)); }), Value((tea2_28038 ? 0.62 : 0.42))), Value((-0.06)), Value(0.5)}; call(G.ease_267, undefined, t49612, uint32_t(3)); }); put(V5_28059, Value((e_28071 + 2.0)), t49615); t49615; });
double a2_28079 = ({ double t49616 = (num(q2_28069) / 36.0); (t49616 + (num(n3_28020) * 7.0)); }); double b_28080 = ({ double t49617 = (num(q2_28069) / 27.0); (t49617 + (num(n3_28020) * 5.0)); }); double lean6_28081 = (1.7 * num(({ const Value t49618[] = {sd_28040, Value(1958.0), Value(({ double t49619 = (num(q2_28069) / 90.0); (t49619 + (num(n3_28020) * 3.0)); }))}; call(G.noise_269, undefined, t49618, uint32_t(3)); })));
(void)({ const double t49623 = ({ double t49622 = (1.5 * num(({ const Value t49620[] = {sd_28040, Value(1951.0), Value(a2_28079)}; call(G.noise_269, undefined, t49620, uint32_t(3)); }))); (t49622 + (0.3 * num(({ const Value t49621[] = {sd_28040, Value(1952.0), Value((num(q2_28069) / 9.0))}; call(G.noise_269, undefined, t49621, uint32_t(3)); })))); }); put(V5_28059, Value((e_28071 + 3.0)), Value(t49623)); t49623; });
(void)({ const double t49627 = ({ double t49626 = (1.5 * num(({ const Value t49624[] = {sd_28040, Value(1951.0), Value((a2_28079 + 0.5))}; call(G.noise_269, undefined, t49624, uint32_t(3)); }))); (t49626 + (0.3 * num(({ const Value t49625[] = {sd_28040, Value(1952.0), Value(((num(q2_28069) / 9.0) + 0.8))}; call(G.noise_269, undefined, t49625, uint32_t(3)); })))); }); put(V5_28059, Value((e_28071 + 4.0)), Value(t49627)); t49627; });
(void)({ const Value t49629 = ({ const Value t49628[] = {sd_28040, Value(1954.0), Value(b_28080)}; call(G.noise_269, undefined, t49628, uint32_t(3)); }); put(V5_28059, Value((e_28071 + 5.0)), t49629); t49629; });
(void)({ const Value t49631 = ({ const Value t49630[] = {sd_28040, Value(1954.0), Value((b_28080 + lean6_28081))}; call(G.noise_269, undefined, t49630, uint32_t(3)); }); put(V5_28059, Value((e_28071 + 6.0)), t49631); t49631; });
(void)({ const double t49633 = (0.84 + (0.16 * num(({ const Value t49632[] = {sd_28040, Value(1959.0), Value((num(q2_28069) / 15.0))}; call(G.noise_269, undefined, t49632, uint32_t(3)); })))); put(V5_28059, Value((e_28071 + 7.0)), Value(t49633)); t49633; });
}
}
}
}
(void)({ const double t49634 = 0.0; put(on14_28047, Value(i_28068), Value(t49634)); t49634; });
if (!(({ Value t49635 = element(V5_28059, e_28071); (num(t49635) * num(element(V5_28059, (e_28071 + 2.0)))); }) > 0.0)) {
continue;
}
Value here3_28072 = element(V5_28059, e_28071); Value x_28073 = add(x02_28024, Value((i_28068 * num(SP_28026))));
(void)({ double t49640 = i_28068; ({ const Value t49639 = ({ Value t49638 = get(element(get(land2_28033, NM(866), SITE(31353)), n3_28020), NM(140), SITE(31354)); element(t49638, ({ const Value t49636 = land2_28033; ({ const Value t49637[] = {n3_28020, get(K2_28019, NM(116), SITE(31355)), q2_28069}; invoke(t49636, NM(1502), SITE(31356), t49637, uint32_t(3)); }); })); }); put(H1_28044, Value(t49640), t49639); t49639; }); });
(void)({ double t49649 = i_28068; ({ const Value t49648 = ({ const Value t49641 = land2_28033; ({ const Value t49642[] = {add(n3_28020, Value(1.0)), get(K2_28019, NM(116), SITE(31357)), Value((num(({ Value t49647 = get(K2_28019, NM(103), SITE(31358)); add(t49647, Value(({ double t49646 = ({ double t49645 = (num(x_28073) - num(({ const Value t49643 = K2_28019; ({ const Value t49644[] = {get(K2_28019, NM(103), SITE(31359)), z2_28036}; invoke(t49643, NM(523), SITE(31360), t49644, uint32_t(2)); }); }))); (t49645 * num(add(z2_28036, get(K2_28019, NM(517), SITE(31361))))); }); (t49646 / num(get(K2_28019, NM(116), SITE(31362)))); }))); })) / dx2_28037))}; invoke(t49641, NM(1500), SITE(31363), t49642, uint32_t(3)); }); }); put(H22_28045, Value(t49649), t49648); t49648; }); });
(void)({ double t49652 = i_28068; ({ const Value t49651 = ({ const Value t49650[] = {element(H22_28045, i_28068), z2_28036}; call(PY_28034, undefined, t49650, uint32_t(2)); }); put(Y2_28046, Value(t49652), t49651); t49651; }); });
(void)({ double t49654 = i_28068; ({ const Value t49653 = element(V5_28059, (e_28071 + 1.0)); put(lo_28052, Value(t49654), t49653); t49653; }); });
double up6_28074 = ({ Value t49655 = element(H1_28044, i_28068); (num(t49655) - num(element(H22_28045, i_28068))); });
if (((up6_28074 > 0.0) && ({ Value t49656 = element(Y2_28046, i_28068); less(t49656, add(element(Y_28027, i_28068), Value(2.0)), 1); }))) {
(void)({ double t49663 = i_28068; ({ const double t49662 = ({ double t49661 = ({ Value t49660 = ({ const Value t49657[] = {Value(({ Value t49658 = element(H1_28044, i_28068); (num(t49658) - num(element(lo_28052, i_28068))); })), Value((2.6 * h0_28039)), Value((4.6 * h0_28039))}; call(G.ease_267, undefined, t49657, uint32_t(3)); }); Jmin(Jmin(num(here3_28072), num(t49660)), num(({ const Value t49659[] = {Value((up6_28074 / (num(z_28021) - num(z2_28036)))), Value(0.05), Value(0.11)}; call(G.ease_267, undefined, t49659, uint32_t(3)); }))); }); (t49661 * num(element(V5_28059, (e_28071 + 2.0)))); }); put(on14_28047, Value(t49663), Value(t49662)); t49662; }); });
}
if (!less(element(on14_28047, i_28068), Value(0.0), 1)) {
continue;
}
(void)(any2_28060 = true);
(void)(top3_28061 = ({ double t49664 = top3_28061; Jmax(t49664, num(element(H1_28044, i_28068))); }));
(void)(low9_28062 = ({ double t49665 = low9_28062; Jmin(t49665, num(element(H22_28045, i_28068))); }));
(void)({ double t49667 = i_28068; ({ const Value t49666 = element(V5_28059, (e_28071 + 3.0)); put(r0_28048, Value(t49667), t49666); t49666; }); });
(void)({ double t49669 = i_28068; ({ const Value t49668 = element(V5_28059, (e_28071 + 4.0)); put(r12_28049, Value(t49669), t49668); t49668; }); });
(void)({ double t49671 = i_28068; ({ const Value t49670 = element(V5_28059, (e_28071 + 5.0)); put(g0_28050, Value(t49671), t49670); t49670; }); });
(void)({ double t49673 = i_28068; ({ const Value t49672 = element(V5_28059, (e_28071 + 6.0)); put(g1_28051, Value(t49673), t49672); t49672; }); });
(void)({ double t49675 = i_28068; ({ const Value t49674 = (tea2_28038 ? Value(9.0) : element(V5_28059, (e_28071 + 7.0))); put(cap5_28053, Value(t49675), t49674); t49674; }); });
}
} }
if (!any2_28060) {
return undefined;
}
double j0_28063 = (std::floor((low9_28062 / h0_28039)) - 2.0); double j1_28064 = Jmin((std::ceil((top3_28061 / h0_28039)) + 2.0), (j0_28063 + 94.0));
if (((!tea2_28038 && less(z_28021, Value(200.0), 1)) && less(z_28021, Value(3000.0), 0))) {
{
(void)({ const Value t49676 = c2_28028; invoke(t49676, NM(119), SITE(31364), nullptr, uint32_t(0)); });
bool pen7_28082 = false;
Value foot8_28083 = Value(array());
{ double i_28084 = 0.0;
for (; ({ double t49678 = i_28084; less(Value(t49678), N8_28023, 2); }); (i_28084 = (i_28084 + 1.0))) {
{
double a2_28085 = ((({ double t49680 = i_28084; less(Value(t49680), N8_28023, 0); }) && less(element(on14_28047, i_28084), Value(0.3), 1)) ? ({ Value t49679 = element(H1_28044, i_28084); (num(t49679) - num(element(lo_28052, i_28084))); }) : 0.0); double h4_28086 = ((a2_28085 > 0.0) ? ({ double t49684 = ({ double t49683 = ({ double t49682 = ((1.0 - Jmin(1.0, num(element(cap5_28053, i_28084)))) * a2_28085); (t49682 * num(({ const Value t49681[] = {element(on14_28047, i_28084), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t49681, uint32_t(3)); }))); }); (t49683 * num(get(K2_28019, NM(116), SITE(31365)))); }); (t49684 / num(add(z_28021, get(K2_28019, NM(517), SITE(31366))))); }) : 0.0); Value q2_28087 = add(i0_28022, Value(i_28084)); Value x_28088 = add(x02_28024, Value((i_28084 * num(SP_28026))));
if ((h4_28086 > 0.8)) {
{
if (!pen7_28082) {
(void)({ const Value t49685 = c2_28028; ({ const Value t49686[] = {Value((num(x_28088) - num(SP_28026))), element(Y_28027, Jmax(0.0, (i_28084 - 1.0)))}; invoke(t49685, NM(326), SITE(31367), t49686, uint32_t(2)); }); });
} else {
{
Value t_28089 = ({ const Value t49687[] = {sd_28040, Value(1963.0), q2_28087}; call(G.hash_268, undefined, t49687, uint32_t(3)); });
(void)({ const Value t49688 = c2_28028; ({ const Value t49689[] = {Value((num(x_28088) - (num(SP_28026) * (0.25 + (0.5 * num(({ const Value t49690[] = {sd_28040, Value(1962.0), q2_28087}; call(G.hash_268, undefined, t49690, uint32_t(3)); }))))))), Value(({ double t49692 = (num(({ Value t49691 = element(Y_28027, i_28084); add(t49691, element(Y_28027, (i_28084 - 1.0))); })) / 2.0); (t49692 - (less(t_28089, Value(0.4), 0) ? 0.2 : (0.6 + (6.0 * Jpow((num(t_28089) - 0.4), 1.5))))); }))}; invoke(t49688, NM(276), SITE(31368), t49689, uint32_t(2)); }); });
}
}
(void)({ const Value t49693 = c2_28028; ({ const Value t49694[] = {x_28088, Value(({ Value t49696 = element(Y_28027, i_28084); (num(t49696) - (0.9 * num(({ const Value t49695[] = {sd_28040, Value(1964.0), q2_28087}; call(G.hash_268, undefined, t49695, uint32_t(3)); })))); }))}; invoke(t49693, NM(276), SITE(31369), t49694, uint32_t(2)); }); });
(void)({ const Value t49697 = foot8_28083; ({ const Value t49698[] = {listed({x_28088, Value(({ Value t49701 = ({ Value t49700 = element(Y_28027, i_28084); add(t49700, Value((h4_28086 * (0.85 + (0.3 * num(({ const Value t49699[] = {sd_28040, Value(1965.0), q2_28087}; call(G.hash_268, undefined, t49699, uint32_t(3)); }))))))); }); Jmin(num(t49701), num(element(Y2_28046, i_28084))); }))})}; invoke(t49697, NM(2), SITE(31370), t49698, uint32_t(1)); }); });
(void)(pen7_28082 = true);
}
} else {
if (pen7_28082) {
{
(void)({ const Value t49702 = c2_28028; ({ const Value t49703[] = {Value(Jmin(num(x_28088), num(add(x02_28024, Value(((num(N8_28023) - 1.0) * num(SP_28026))))))), element(Y_28027, ({ double t49704 = i_28084; Jmin(t49704, (num(N8_28023) - 1.0)); }))}; invoke(t49702, NM(276), SITE(31371), t49703, uint32_t(2)); }); });
{ double e_28090 = (num(lengthOf(foot8_28083, SITE(31372))) - 1.0);
for (; (e_28090 >= 0.0); (e_28090 = (e_28090 - 1.0))) {
(void)({ const Value t49706 = c2_28028; ({ const Value t49707[] = {element(element(foot8_28083, e_28090), 0.0), element(element(foot8_28083, e_28090), 1.0)}; invoke(t49706, NM(276), SITE(31373), t49707, uint32_t(2)); }); });
} }
(void)({ const Value t49708 = c2_28028; invoke(t49708, NM(277), SITE(31374), nullptr, uint32_t(0)); });
(void)({ const double t49709 = 0.0; set(foot8_28083, NM(82), Value(t49709), SITE(31375)); t49709; });
(void)(pen7_28082 = false);
}
}
}
}
} }
(void)({ const Value t49714 = ({ const Value t49710[] = {({ const Value t49711[] = {z_28021, ({ const Value t49712 = L5_28029; ({ const Value t49713[] = {listed({Value(60.0), Value(84.0), Value(50.0)})}; invoke(t49712, NM(193), SITE(31376), t49713, uint32_t(1)); }); })}; call(tone3_28035, undefined, t49711, uint32_t(2)); }), Value(0.9)}; call(css12_28030, undefined, t49710, uint32_t(2)); }); set(c2_28028, NM(27), t49714, SITE(31377)); t49714; });
(void)({ const Value t49715 = c2_28028; invoke(t49715, NM(204), SITE(31378), nullptr, uint32_t(0)); });
}
}
{ Box* j_28091 = box(Value(j0_28063));
for (bool t49716 = false;; t49716 = true) { if (t49716) { j_28091 = box(j_28091->v); (j_28091->v = Value((num(j_28091->v) + 1.0)));
 } if (!less(j_28091->v, Value(j1_28064), 2)) break;
{
double v0_28093 = num(({ Value t49717 = j_28091->v; add(t49717, Value((0.42 * (num(f3120(1957.0, sd_28040, j_28091)) - 0.5)))); })); double thin4_28094 = (truthy(Jmod(num(j_28091->v), 3.0)) ? (1.9 + (2.4 * num(f3120(1953.0, sd_28040, j_28091)))) : (1.3 + (0.8 * num(f3120(1953.0, sd_28040, j_28091))))); double past_28095 = (less(f3120(1960.0, sd_28040, j_28091), Value(0.42), 0) ? (-1.0) : (0.02 + (0.3 * Jpow(num(f3120(1961.0, sd_28040, j_28091)), 2.0)))); double patchy_28096 = (0.68 * num(({ const Value t49718[] = {Value(({ double t49720 = (0.5 + (0.75 * num(({ const Value t49719[] = {sd_28040, Value(1955.0), add(Value((num(j_28091->v) / 7.0)), z_28021)}; call(G.noise_269, undefined, t49719, uint32_t(3)); })))); (t49720 + (0.5 * (num(f3120(1955.0, sd_28040, j_28091)) - 0.5))); }))}; call(G.clamp4_264, undefined, t49718, uint32_t(1)); }))); double tk_28097 = (0.36 + (0.2 * num(f3120(1962.0, sd_28040, j_28091)))); Value run9_28098 = Value(array()); double long4_28099 = ({ double t49722 = ((num(z_28021) * 0.5) + 70.0); (t49722 * (0.7 + (0.6 * num(({ const Value t49721[] = {sd_28040, Value(1966.0), Value(double(i32(num(j_28091->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49721, uint32_t(3)); }))))); }); Value part3_28100 = ({ Value t49724 = ({ const Value t49723[] = {sd_28040, Value(1967.0), Value(double(i32(num(j_28091->v)) >> (u32(2.0) & 31)))}; call(G.hash_268, undefined, t49723, uint32_t(3)); }); add(t49724, Value((0.35 * num(f3120(1968.0, sd_28040, j_28091))))); });
Box* cell3_28101 = box(Value(NAN));

{ double i_28107 = 0.0;
for (; ({ double t49726 = i_28107; less(Value(t49726), N8_28023, 0); }); (i_28107 = (i_28107 + 1.0))) {
{
(void)({ const double t49727 = NAN; put(now4_28055, Value(i_28107), Value(t49727)); t49727; });
if (((!less(element(on14_28047, i_28107), Value(0.0), 1) || less(Value((v0_28093 * h0_28039)), add(element(H1_28044, i_28107), Value((3.0 * h0_28039))), 1)) || ((v0_28093 * h0_28039) < ({ double t49729 = (num(element(H22_28045, i_28107)) - (4.0 * h0_28039)); (t49729 - (0.1 * ({ Value t49728 = element(H1_28044, i_28107); (num(t49728) - num(element(lo_28052, i_28107))); }))); })))) {
{
if (truthy(lengthOf(run9_28098, SITE(31379)))) {
(void)f3121(run9_28098, i0_28022, dx_28025, sd_28040, j_28091, cell3_28101, d0_28041, G23_28042, tk_28097, tea2_28038, world_28032);
}
continue;
}
}
double a2_28108 = ({ Value t49730 = element(H1_28044, i_28107); (num(t49730) - num(element(lo_28052, i_28107))); }); Value u0_28109 = ({ const Value t49731[] = {Value((((v0_28093 * h0_28039) - num(element(lo_28052, i_28107))) / a2_28108))}; call(G.clamp4_264, undefined, t49731, uint32_t(1)); }); Value gg_28110 = ({ const Value t49732[] = {element(g0_28050, i_28107), element(g1_28051, i_28107), u0_28109}; call(G.mix3_265, undefined, t49732, uint32_t(3)); }); double ag_28111 = std::fabs(num(gg_28110));
double v_28112 = (num(add(add(Value(v0_28093), ({ const Value t49733[] = {element(r0_28048, i_28107), element(r12_28049, i_28107), u0_28109}; call(G.mix3_265, undefined, t49733, uint32_t(3)); })), Value(((ag_28111 < 0.5) ? (0.8 * Jpow((1.0 - ((ag_28111 * ag_28111) * 4.0)), 2.0)) : 0.0)))) * h0_28039);
double u_28113 = (({ double t49734 = v_28112; (t49734 - num(element(lo_28052, i_28107))); }) / a2_28108);
if ((u_28113 > 0.0)) {
(void)(v_28112 = (v_28112 + (((0.34 * u_28113) * a2_28108) * (1.0 - u_28113))));
}
double up6_28114 = ({ Value t49735 = element(H1_28044, i_28107); (num(t49735) - num(element(H22_28045, i_28107))); }); Value y_28115 = ({ double t49739 = i_28107; ({ const Value t49738 = ({ const Value t49736[] = {element(Y2_28046, i_28107), element(Y_28027, i_28107), Value((({ double t49737 = v_28112; (t49737 - num(element(H22_28045, i_28107))); }) / up6_28114))}; call(G.mix3_265, undefined, t49736, uint32_t(3)); }); put(now4_28055, Value(t49739), t49738); t49738; }); }); double gap3_28116 = (num(element(was_28054, i_28107)) - num(y_28115));
if ((((equal(j_28091->v, Value(j0_28063)) || !(gap3_28116 > thin4_28094)) || ({ double t49740 = v_28112; less(Value(t49740), element(H22_28045, i_28107), 2); })) || ({ double t49741 = v_28112; less(Value(t49741), element(H1_28044, i_28107), 3); }))) {
{
if (truthy(lengthOf(run9_28098, SITE(31380)))) {
(void)f3121(run9_28098, i0_28022, dx_28025, sd_28040, j_28091, cell3_28101, d0_28041, G23_28042, tk_28097, tea2_28038, world_28032);
}
continue;
}
}
double full_28117 = ({ double t49744 = (({ double t49742 = v_28112; (t49742 - num(element(H22_28045, i_28107))); }) / (0.35 * h0_28039)); double t49745 = (({ Value t49743 = element(H1_28044, i_28107); (num(t49743) - v_28112); }) / (0.2 * h0_28039)); double t49746 = ((num(element(on14_28047, i_28107)) - patchy_28096) / 0.3); Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(Jmin(1.0, ((gap3_28116 - thin4_28094) / 1.4)), t49744), t49745), (up6_28114 - 1.0)), t49746), ((ag_28111 - past_28095) / 0.06)), ((num(element(cap5_28053, i_28107)) - u_28113) / 0.05)); });
if ((full_28117 < 0.03)) {
{
if (truthy(lengthOf(run9_28098, SITE(31381)))) {
(void)f3121(run9_28098, i0_28022, dx_28025, sd_28040, j_28091, cell3_28101, d0_28041, G23_28042, tk_28097, tea2_28038, world_28032);
}
continue;
}
}
double C7_28118 = std::floor(num(add(Value(((num(add(i0_28022, Value(i_28107))) * num(dx_28025)) / long4_28099)), part3_28100))); Value p_28119 = listed({add(x02_28024, Value((i_28107 * num(SP_28026)))), y_28115, Value(i_28107), Value((Jmin(gap3_28116, 15.0) * full_28117))});
if (truthy(({ const Value t49747 = lengthOf(run9_28098, SITE(31382)); !truthy(t49747) ? t49747 : Value(!equal(Value(C7_28118), cell3_28101->v)); }))) {
{
(void)({ const Value t49748 = run9_28098; ({ const Value t49749[] = {p_28119}; invoke(t49748, NM(2), SITE(31383), t49749, uint32_t(1)); }); });
(void)f3121(run9_28098, i0_28022, dx_28025, sd_28040, j_28091, cell3_28101, d0_28041, G23_28042, tk_28097, tea2_28038, world_28032);
}
}
(void)(cell3_28101->v = Value(C7_28118));
(void)({ const Value t49750 = run9_28098; ({ const Value t49751[] = {p_28119}; invoke(t49750, NM(2), SITE(31384), t49751, uint32_t(1)); }); });
}
} }
(void)f3121(run9_28098, i0_28022, dx_28025, sd_28040, j_28091, cell3_28101, d0_28041, G23_28042, tk_28097, tea2_28038, world_28032);
(void)({ const Value t49752 = was_28054; ({ const Value t49753[] = {({ const Value t49754 = now4_28055; ({ const Value t49755[] = {Value(0.0), N8_28023}; invoke(t49754, NM(237), SITE(31385), t49755, uint32_t(2)); }); })}; invoke(t49752, NM(76), SITE(31386), t49753, uint32_t(1)); }); });
}
} }

for (Walk t49756(G23_28042); t49756.next();) { const Value t49757 = listOf(t49756.now()); Value k_28130 = element(t49757, 0.0); Value l_28131 = element(t49757, 1.0);
{
bool bushy_28132 = (equal(k_28130, TX(1292)) || equal(k_28130, TX(1620)));
(void)f3122(l_28131, (bushy_28132 ? 0.8 : 0.9), (-0.95), c2_28028);
(void)({ const Value t49763 = ({ const Value t49758[] = {({ const Value t49759[] = {z_28021, ({ const Value t49760[] = {({ const Value t49761 = L5_28029; ({ const Value t49762[] = {(bushy_28132 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(84.0), Value(86.0), Value(52.0)}))}; invoke(t49761, NM(193), SITE(31387), t49762, uint32_t(1)); }); }), get(L5_28029, NM(104), SITE(31388)), Value(0.22)}; call(mixc18_28031, undefined, t49760, uint32_t(3)); })}; call(tone3_28035, undefined, t49759, uint32_t(2)); }), Value(0.88)}; call(css12_28030, undefined, t49758, uint32_t(2)); }); set(c2_28028, NM(27), t49763, SITE(31389)); t49763; });
(void)({ const Value t49764 = c2_28028; invoke(t49764, NM(204), SITE(31390), nullptr, uint32_t(0)); });
(void)f3122(l_28131, 0.0, (bushy_28132 ? 1.5 : 1.0), c2_28028);
(void)({ const Value t49770 = ((equal(k_28130, TX(633)) || equal(k_28130, TX(50))) ? ({ const Value t49765[] = {K2_28019}; call(G.sheen_3230, undefined, t49765, uint32_t(1)); }) : ({ const Value t49766[] = {({ const Value t49767[] = {z_28021, ({ const Value t49768 = L5_28029; ({ const Value t49769[] = {(equal(k_28130, TX(1292)) ? listed({Value(121.0), Value(145.0), Value(82.0)}) : (equal(k_28130, TX(1620)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_28130, TX(57)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_28130, TX(2181)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t49768, NM(193), SITE(31391), t49769, uint32_t(1)); }); })}; call(tone3_28035, undefined, t49767, uint32_t(2)); })}; call(css12_28030, undefined, t49766, uint32_t(1)); })); set(c2_28028, NM(27), t49770, SITE(31392)); t49770; });
(void)({ const Value t49771 = c2_28028; invoke(t49771, NM(204), SITE(31393), nullptr, uint32_t(0)); });
if (equal(k_28130, TX(50))) {
{
(void)({ const Value t49776 = ({ const Value t49772[] = {({ const Value t49773[] = {z_28021, ({ const Value t49774 = L5_28029; ({ const Value t49775[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t49774, NM(193), SITE(31394), t49775, uint32_t(1)); }); })}; call(tone3_28035, undefined, t49773, uint32_t(2)); }), Value(0.4)}; call(css12_28030, undefined, t49772, uint32_t(2)); }); set(c2_28028, NM(27), t49776, SITE(31395)); t49776; });
(void)({ const Value t49777 = c2_28028; invoke(t49777, NM(204), SITE(31396), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t49778 = c2_28028; invoke(t49778, NM(119), SITE(31397), nullptr, uint32_t(0)); });
for (Walk t49779(({ const Value t49780 = G23_28042; invoke(t49780, NM(1419), SITE(31398), nullptr, uint32_t(0)); })); t49779.next();) { Value l_28133 = t49779.now();
for (Walk t49781(l_28133); t49781.next();) { const Value t49782 = listOf(t49781.now()); Value tk_28134 = element(t49782, 0.0); Value q2_28135 = element(t49782, 1.0);
{
bool pen7_28136 = false;
for (Walk t49783(q2_28135); t49783.next();) { Value p_28137 = t49783.now();
{
if (less(element(p_28137, 3.0), Value(1.6), 0)) {
{
(void)(pen7_28136 = false);
continue;
}
}
(void)({ const Value t49784 = c2_28028; const Value t49785 = element(t49784, (pen7_28136 ? TX(257) : TX(258))); ({ const Value t49786[] = {element(p_28137, 0.0), ({ Value t49787 = element(p_28137, 1.0); add(t49787, Value((num(element(p_28137, 3.0)) * num(tk_28134)))); })}; call(t49785, t49784, t49786, uint32_t(2)); }); });
(void)(pen7_28136 = true);
}
}
}
}
}
(void)({ const Value t49792 = ({ const Value t49788[] = {({ const Value t49789[] = {get(K2_28019, NM(49), SITE(31399)), get(L5_28029, NM(506), SITE(31400)), Value((num(({ const Value t49790 = K2_28019; ({ const Value t49791[] = {z_28021}; invoke(t49790, NM(519), SITE(31401), t49791, uint32_t(1)); }); })) * 0.8))}; call(mixc18_28031, undefined, t49789, uint32_t(3)); }), Value(0.34)}; call(css12_28030, undefined, t49788, uint32_t(2)); }); set(c2_28028, NM(289), t49792, SITE(31402)); t49792; });
(void)({ const double t49793 = 0.7; set(c2_28028, NM(290), Value(t49793), SITE(31403)); t49793; });
(void)({ const Value t49794 = c2_28028; invoke(t49794, NM(291), SITE(31404), nullptr, uint32_t(0)); });
return undefined;
}
// cables 103456
Value f3172(Value K2_28559) { Globals& G = *now_; 
const Value t50835 = K2_28559; needObject(t50835); Value c2_28560 = get(t50835, NM(186), SITE(31998)); Value world_28561 = get(t50835, NM(515), SITE(31999)); Value s2_28562 = get(t50835, NM(103), SITE(32000)); Value box11_28563 = get(t50835, NM(488), SITE(32001)); Value right2_28564 = get(t50835, NM(526), SITE(32002)); Value PX_28565 = get(t50835, NM(523), SITE(32003)); Value PY_28566 = get(t50835, NM(524), SITE(32004)); Value f3_28567 = get(t50835, NM(116), SITE(32005)); Value dz_28568 = get(t50835, NM(517), SITE(32006)); double z_28569 = 57.5; double m3_28570 = (num(f3_28567) / num(add(Value(z_28569), dz_28568))); double G23_28571 = 27.0; double a2_28572 = (std::floor(((num(s2_28562) - (({ Value t50837 = ({ const Value t50836[] = {s2_28562, Value(z_28569)}; call(PX_28565, undefined, t50836, uint32_t(2)); }); (num(t50837) - num(get(box11_28563, NM(7), SITE(32007)))); }) / m3_28570)) / G23_28571)) - 1.0); double b_28573 = (std::ceil((num(add(s2_28562, Value(((num(right2_28564) - num(({ const Value t50838[] = {s2_28562, Value(z_28569)}; call(PX_28565, undefined, t50838, uint32_t(2)); }))) / m3_28570)))) / G23_28571)) + 1.0);
(void)({ const Value t50839 = c2_28560; invoke(t50839, NM(119), SITE(32008), nullptr, uint32_t(0)); });
{ double i_28576 = a2_28572;
for (; (i_28576 < b_28573); (i_28576 = (i_28576 + 1.0))) {
{
double X_28577 = (i_28576 * G23_28571); double X2_28578 = (X_28577 + G23_28571);
if ((!truthy(f3173(X_28577, K2_28559)) || !truthy(f3173(X2_28578, K2_28559)))) {
continue;
}
Value x_28579 = ({ const Value t50841[] = {Value(X_28577), Value(z_28569)}; call(PX_28565, undefined, t50841, uint32_t(2)); }); Value x2_28580 = ({ const Value t50842[] = {Value(X2_28578), Value(z_28569)}; call(PX_28565, undefined, t50842, uint32_t(2)); }); Value y_28581 = ({ const Value t50843[] = {({ const Value t50844 = world_28561; ({ const Value t50845[] = {Value(X_28577)}; invoke(t50844, NM(42), SITE(32009), t50845, uint32_t(1)); }); }), Value(z_28569)}; call(PY_28566, undefined, t50843, uint32_t(2)); }); Value y2_28582 = ({ const Value t50846[] = {({ const Value t50847 = world_28561; ({ const Value t50848[] = {Value(X2_28578)}; invoke(t50847, NM(42), SITE(32010), t50848, uint32_t(1)); }); }), Value(z_28569)}; call(PY_28566, undefined, t50846, uint32_t(2)); });
{ double e_28583 = 0.0;
for (; (e_28583 < 7.0); (e_28583 = (e_28583 + 1.0))) {
{
double h4_28584 = ((6.9 - (e_28583 * 0.2)) * m3_28570); double sag_28585 = ((1.0 + (1.6 * num(({ const Value t50850[] = {Value(i_28576), Value(e_28583)}; call(G.hash_268, undefined, t50850, uint32_t(2)); })))) * m3_28570);
(void)({ const Value t50851 = c2_28560; ({ const Value t50852[] = {x_28579, Value((num(y_28581) - h4_28584))}; invoke(t50851, NM(326), SITE(32011), t50852, uint32_t(2)); }); });
(void)({ const Value t50853 = c2_28560; ({ const Value t50854[] = {Value((num(add(x_28579, x2_28580)) / 2.0)), Value((((num(add(y_28581, y2_28582)) / 2.0) - h4_28584) + sag_28585)), x2_28580, Value((num(y2_28582) - h4_28584))}; invoke(t50853, NM(327), SITE(32012), t50854, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50859 = ({ const Value t50855 = K2_28559; ({ const Value t50856[] = {({ const Value t50857 = K2_28559; ({ const Value t50858[] = {G.BLACK12_3188, get(get(K2_28559, NM(207), SITE(32013)), NM(49), SITE(32014)), Value(0.16)}; invoke(t50857, NM(480), SITE(32015), t50858, uint32_t(3)); }); }), Value(0.75)}; invoke(t50855, NM(479), SITE(32016), t50856, uint32_t(2)); }); }); set(c2_28560, NM(289), t50859, SITE(32017)); t50859; });
(void)({ const double t50860 = 0.8; set(c2_28560, NM(290), Value(t50860), SITE(32018)); t50860; });
(void)({ const Value t50861 = c2_28560; invoke(t50861, NM(291), SITE(32019), nullptr, uint32_t(0)); });
(void)({ const Value t50862 = c2_28560; invoke(t50862, NM(119), SITE(32020), nullptr, uint32_t(0)); });
{ double i_28586 = a2_28572;
for (; (i_28586 <= b_28573); (i_28586 = (i_28586 + 1.0))) {
{
double X_28587 = (i_28586 * G23_28571);
if (!truthy(f3173(X_28587, K2_28559))) {
continue;
}
Value x_28588 = ({ const Value t50864[] = {Value(X_28587), Value(z_28569)}; call(PX_28565, undefined, t50864, uint32_t(2)); }); Value y_28589 = ({ const Value t50865[] = {({ const Value t50866 = world_28561; ({ const Value t50867[] = {Value(X_28587)}; invoke(t50866, NM(42), SITE(32021), t50867, uint32_t(1)); }); }), Value(z_28569)}; call(PY_28566, undefined, t50865, uint32_t(2)); });
(void)({ const Value t50868 = c2_28560; ({ const Value t50869[] = {Value((num(x_28588) - (0.16 * m3_28570))), Value((num(y_28589) - (8.0 * m3_28570))), Value((0.32 * m3_28570)), Value((8.0 * m3_28570))}; invoke(t50868, NM(120), SITE(32022), t50869, uint32_t(4)); }); });
(void)({ const Value t50870 = c2_28560; ({ const Value t50871[] = {Value((num(x_28588) - (0.8 * m3_28570))), Value((num(y_28589) - (7.2 * m3_28570))), Value((1.6 * m3_28570)), Value((0.16 * m3_28570))}; invoke(t50870, NM(120), SITE(32023), t50871, uint32_t(4)); }); });
(void)({ const Value t50872 = c2_28560; ({ const Value t50873[] = {add(x_28588, Value((0.2 * m3_28570))), Value((num(y_28589) - (6.6 * m3_28570))), Value((0.5 * m3_28570)), Value((0.8 * m3_28570))}; invoke(t50872, NM(120), SITE(32024), t50873, uint32_t(4)); }); });
(void)({ const Value t50874 = c2_28560; ({ const Value t50875[] = {add(x_28588, Value((0.3 * m3_28570))), Value((num(y_28589) - (5.4 * m3_28570)))}; invoke(t50874, NM(326), SITE(32025), t50875, uint32_t(2)); }); });
(void)({ const Value t50876 = c2_28560; ({ const Value t50877[] = {Value((num(x_28588) - (0.1 * m3_28570))), Value((num(y_28589) - (5.4 * m3_28570))), Value((0.42 * m3_28570)), Value(0.0), Value(G.TAU41_3185)}; invoke(t50876, NM(275), SITE(32026), t50877, uint32_t(5)); }); });
}
} }
(void)({ const Value t50884 = ({ const Value t50878 = K2_28559; ({ const Value t50879[] = {({ const Value t50880 = K2_28559; ({ const Value t50881[] = {({ const Value t50882 = get(K2_28559, NM(207), SITE(32027)); ({ const Value t50883[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t50882, NM(193), SITE(32028), t50883, uint32_t(1)); }); }), get(get(K2_28559, NM(207), SITE(32029)), NM(104), SITE(32030)), Value(0.15)}; invoke(t50880, NM(480), SITE(32031), t50881, uint32_t(3)); }); })}; invoke(t50878, NM(479), SITE(32032), t50879, uint32_t(1)); }); }); set(c2_28560, NM(27), t50884, SITE(32033)); t50884; });
(void)({ const Value t50885 = c2_28560; invoke(t50885, NM(204), SITE(32034), nullptr, uint32_t(0)); });
(void)({ const Value t50888 = ({ const Value t50886 = K2_28559; ({ const Value t50887[] = {get(K2_28559, NM(49), SITE(32035)), Value(0.5)}; invoke(t50886, NM(479), SITE(32036), t50887, uint32_t(2)); }); }); set(c2_28560, NM(289), t50888, SITE(32037)); t50888; });
(void)({ const double t50889 = 0.8; set(c2_28560, NM(290), Value(t50889), SITE(32038)); t50889; });
(void)({ const Value t50890 = c2_28560; invoke(t50890, NM(291), SITE(32039), nullptr, uint32_t(0)); });
return undefined;
}
// b 103716
Value f3177(double y02_28636, double y12_28637, double k_28638, Value P15_28618, double a2_28619, double w_28630, Value h4_28620, Value body3_28629, bool fine2_28625) { 
return ({ const Value t50983 = P15_28618; ({ const Value t50984[] = {listed({listed({Value((a2_28619 - (w_28630 * k_28638))), Value((num(h4_28620) * y02_28636))}), listed({Value((a2_28619 - (w_28630 * k_28638))), Value((num(h4_28620) * y12_28637))}), listed({Value((a2_28619 + (w_28630 * k_28638))), Value((num(h4_28620) * y12_28637))}), listed({Value((a2_28619 + (w_28630 * k_28638))), Value((num(h4_28620) * y02_28636))})}), body3_28629, Value(fine2_28625)}; invoke(t50983, NM(487), SITE(32097), t50984, uint32_t(3)); }); });
}
// herder 106568
Value f3275(Value K2_29485, Value X_29486, Value z_29487, Value i_29488, double dir_29489, Value walk6_29490) { Globals& G = *now_; if (missing(dir_29489)) dir_29489 = 1.0; 
double s2_29491 = (equal(walk6_29490, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29490)) * 0.06)); Value q2_29492 = ({ Value t52785 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t52785, Jmod(double(i32(num(i_29488)) & i32(255.0)), 3.0)); });
(void)({ const Value t52786 = K2_29485; ({ const Value t52787[] = {X_29486, z_29487, ({ Obj* t52788 = object(5); copyInto(t52788, ({ const Value t52789 = K2_29485; ({ const Value t52790[] = {i_29488}; invoke(t52789, NM(578), SITE(33033), t52790, uint32_t(1)); }); })); t52788->put(NM(258), TX(2233)); t52788->put(NM(370), Value(dir_29489)); t52788->put(NM(784), walk6_29490); t52788->put(NM(152), Value(1.04)); Value{t52788}; })}; invoke(t52786, NM(579), SITE(33034), t52787, uint32_t(3)); }); });
Value P15_29493 = ({ const Value t52791[] = {K2_29485, X_29486, z_29487, Value(dir_29489), listed({listed({Value(((-0.24) - s2_29491)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_29491)), Value(0.56)})}), q2_29492}; call(G.cloth_3337, undefined, t52791, uint32_t(6)); });
if (less(get(P15_29493, NM(302), SITE(33035)), Value(5.0), 1)) {
(void)({ const Value t52792 = P15_29493; ({ const Value t52793[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t52794 = K2_29485; ({ const Value t52795[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t52794, NM(479), SITE(33036), t52795, uint32_t(2)); }); }), Value(0.7)}; invoke(t52792, NM(210), SITE(33037), t52793, uint32_t(3)); }); });
}
(void)({ const Value t52796 = P15_29493; ({ const Value t52797[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t52798 = K2_29485; ({ const Value t52799[] = {({ const Value t52800 = K2_29485; ({ const Value t52801[] = {({ const Value t52802 = get(K2_29485, NM(207), SITE(33038)); ({ const Value t52803[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t52802, NM(193), SITE(33039), t52803, uint32_t(1)); }); }), get(get(K2_29485, NM(207), SITE(33040)), NM(104), SITE(33041)), Value(0.2)}; invoke(t52800, NM(480), SITE(33042), t52801, uint32_t(3)); }); })}; invoke(t52798, NM(479), SITE(33043), t52799, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_29493, NM(302), SITE(33044))))))}; invoke(t52796, NM(210), SITE(33045), t52797, uint32_t(3)); }); });
return undefined;
}
// oldbridge 109825
Value f3289(Value K2_29658) { Globals& G = *now_; 
const Value t53143 = K2_29658; needObject(t53143); Value c2_29659 = get(t53143, NM(186), SITE(33241)); Value css12_29660 = get(t53143, NM(479), SITE(33242)); Value mixc18_29661 = get(t53143, NM(480), SITE(33243)); Value L5_29662 = get(t53143, NM(207), SITE(33244)); Value PX_29663 = get(t53143, NM(523), SITE(33245)); Value PY_29664 = get(t53143, NM(524), SITE(33246)); Value f3_29665 = get(t53143, NM(116), SITE(33247)); Value dz_29666 = get(t53143, NM(517), SITE(33248)); Value box11_29667 = get(t53143, NM(488), SITE(33249)); Value right2_29668 = get(t53143, NM(526), SITE(33250)); double z_29669 = 104.0; double m3_29670 = (num(f3_29665) / num(add(Value(z_29669), dz_29666))); double deck4_29671 = 4.6; double G23_29672 = 13.0; Value near__29673 = ({ const Value t53144 = get(K2_29658, NM(450), SITE(33251)); ({ const Value t53145[] = {Value(function(w3290, "", 1, {}, 2))}; invoke(t53144, NM(70), SITE(33252), t53145, uint32_t(1)); }); });
if (!truthy(lengthOf(near__29673, SITE(33253)))) {
return undefined;
}
for (Walk t53146(near__29673); t53146.next();) { Value b_29675 = t53146.now();
{
double a0_29676 = ({ Value t53150 = add(get(b_29675, NM(103), SITE(33254)), Value(40.0)); Jmax(num(t53150), (num(({ Value t53149 = get(K2_29658, NM(103), SITE(33255)); add(t53149, Value((({ Value t53148 = get(box11_29667, NM(7), SITE(33256)); (num(t53148) - num(({ const Value t53147[] = {get(K2_29658, NM(103), SITE(33257)), Value(z_29669)}; call(PX_29663, undefined, t53147, uint32_t(2)); }))); }) / m3_29670))); })) - 20.0)); }); double b0_29677 = ({ double t53153 = (num(get(b_29675, NM(101), SITE(33258))) - 40.0); Jmin(t53153, num(add(({ Value t53152 = get(K2_29658, NM(103), SITE(33259)); add(t53152, Value(((num(right2_29668) - num(({ const Value t53151[] = {get(K2_29658, NM(103), SITE(33260)), Value(z_29669)}; call(PX_29663, undefined, t53151, uint32_t(2)); }))) / m3_29670))); }), Value(20.0)))); });
if ((b0_29677 <= a0_29676)) {
continue;
}
Value gone2_29678 = ({ Value t53156 = get(b_29675, NM(103), SITE(33261)); add(t53156, Value(({ Value t53155 = get(b_29675, NM(85), SITE(33262)); (num(t53155) * (0.38 + (0.24 * num(({ const Value t53154[] = {Value(double(i32(num(get(b_29675, NM(103), SITE(33263)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t53154, uint32_t(2)); }))))); }))); }); Value col_29680 = ({ const Value t53157 = K2_29658; ({ const Value t53158[] = {Value(z_29669), ({ const Value t53159 = L5_29662; ({ const Value t53160[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t53159, NM(193), SITE(33264), t53160, uint32_t(1)); }); })}; invoke(t53157, NM(372), SITE(33265), t53158, uint32_t(2)); }); }); Value y_29681 = ({ const Value t53161[] = {Value(deck4_29671), Value(z_29669)}; call(PY_29664, undefined, t53161, uint32_t(2)); }); Value y02_29682 = ({ const Value t53162[] = {Value(0.0), Value(z_29669)}; call(PY_29664, undefined, t53162, uint32_t(2)); });
(void)({ const Value t53163 = c2_29659; invoke(t53163, NM(119), SITE(33266), nullptr, uint32_t(0)); });
{ double i_29684 = std::floor((a0_29676 / G23_29672));
for (; (i_29684 <= (b0_29677 / G23_29672)); (i_29684 = (i_29684 + 1.0))) {
{
double X_29685 = (i_29684 * G23_29672);
if ((less(Value(X_29685), add(get(b_29675, NM(103), SITE(33267)), Value(40.0)), 0) || (X_29685 > (num(get(b_29675, NM(101), SITE(33268))) - 40.0)))) {
continue;
}
Value x_29686 = ({ const Value t53165[] = {Value(X_29685), Value(z_29669)}; call(PX_29663, undefined, t53165, uint32_t(2)); }); double w_29687 = (1.5 * m3_29670);
if (!f3291(X_29685, gone2_29678, G23_29672)) {
(void)({ const Value t53166 = c2_29659; ({ const Value t53167[] = {Value((num(x_29686) - (w_29687 / 2.0))), add(y_29681, Value((0.9 * m3_29670))), Value(w_29687), Value(((num(y02_29682) - num(y_29681)) - (0.9 * m3_29670)))}; invoke(t53166, NM(120), SITE(33269), t53167, uint32_t(4)); }); });
} else {
(void)({ const Value t53168 = c2_29659; ({ const Value t53169[] = {Value((num(x_29686) - (w_29687 / 2.0))), add(y_29681, Value((2.6 * m3_29670))), Value(w_29687), Value(((num(y02_29682) - num(y_29681)) - (2.6 * m3_29670)))}; invoke(t53168, NM(120), SITE(33270), t53169, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t53172 = ({ const Value t53170[] = {({ const Value t53171[] = {col_29680, G.BLACK15_3434, Value(0.22)}; call(mixc18_29661, undefined, t53171, uint32_t(3)); })}; call(css12_29660, undefined, t53170, uint32_t(1)); }); set(c2_29659, NM(27), t53172, SITE(33271)); t53172; });
(void)({ const Value t53173 = c2_29659; invoke(t53173, NM(204), SITE(33272), nullptr, uint32_t(0)); });
(void)({ const Value t53175 = ({ const Value t53174[] = {get(K2_29658, NM(49), SITE(33273)), Value(0.5)}; call(css12_29660, undefined, t53174, uint32_t(2)); }); set(c2_29659, NM(289), t53175, SITE(33274)); t53175; });
(void)({ const double t53176 = 0.8; set(c2_29659, NM(290), Value(t53176), SITE(33275)); t53176; });
(void)({ const Value t53177 = c2_29659; invoke(t53177, NM(291), SITE(33276), nullptr, uint32_t(0)); });
(void)({ const Value t53178 = c2_29659; invoke(t53178, NM(119), SITE(33277), nullptr, uint32_t(0)); });
for (Walk t53179(listed({listed({Value(a0_29676), Value(Jmin(b0_29677, (num(gone2_29678) - (G23_29672 * 1.5))))}), listed({Value(Jmax(a0_29676, num(add(gone2_29678, Value((G23_29672 * 1.5)))))), Value(b0_29677)})})); t53179.next();) { const Value t53180 = listOf(t53179.now()); Value p_29688 = element(t53180, 0.0); Value q2_29689 = element(t53180, 1.0);
if (less(q2_29689, p_29688, 1)) {
(void)({ const Value t53181 = c2_29659; ({ const Value t53182[] = {({ const Value t53183[] = {p_29688, Value(z_29669)}; call(PX_29663, undefined, t53183, uint32_t(2)); }), y_29681, Value(((num(q2_29689) - num(p_29688)) * m3_29670)), Value((1.0 * m3_29670))}; invoke(t53181, NM(120), SITE(33278), t53182, uint32_t(4)); }); });
}
}
(void)({ const Value t53185 = ({ const Value t53184[] = {col_29680}; call(css12_29660, undefined, t53184, uint32_t(1)); }); set(c2_29659, NM(27), t53185, SITE(33279)); t53185; });
(void)({ const Value t53186 = c2_29659; invoke(t53186, NM(204), SITE(33280), nullptr, uint32_t(0)); });
(void)({ const Value t53187 = c2_29659; invoke(t53187, NM(291), SITE(33281), nullptr, uint32_t(0)); });
(void)({ const Value t53188 = c2_29659; invoke(t53188, NM(119), SITE(33282), nullptr, uint32_t(0)); });
{ double i_29690 = std::floor((a0_29676 / 6.5));
for (; (i_29690 <= (b0_29677 / 6.5)); (i_29690 = (i_29690 + 1.0))) {
{
double X_29691 = (i_29690 * 6.5);
if ((((f3291(X_29691, gone2_29678, G23_29672) || f3291((X_29691 + 6.5), gone2_29678, G23_29672)) || less(Value(X_29691), add(get(b_29675, NM(103), SITE(33283)), Value(40.0)), 0)) || (X_29691 > (num(get(b_29675, NM(101), SITE(33284))) - 46.0)))) {
continue;
}
Value x_29692 = ({ const Value t53190[] = {Value(X_29691), Value(z_29669)}; call(PX_29663, undefined, t53190, uint32_t(2)); }); Value x2_29693 = ({ const Value t53191[] = {Value((X_29691 + 6.5)), Value(z_29669)}; call(PX_29663, undefined, t53191, uint32_t(2)); });
(void)({ const Value t53192 = c2_29659; ({ const Value t53193[] = {x_29692, y_29681}; invoke(t53192, NM(326), SITE(33285), t53193, uint32_t(2)); }); });
(void)({ const Value t53194 = c2_29659; ({ const Value t53195[] = {x_29692, Value((num(y_29681) - (1.1 * m3_29670)))}; invoke(t53194, NM(276), SITE(33286), t53195, uint32_t(2)); }); });
(void)({ const Value t53196 = c2_29659; ({ const Value t53197[] = {x_29692, Value((num(y_29681) - (1.0 * m3_29670)))}; invoke(t53196, NM(326), SITE(33287), t53197, uint32_t(2)); }); });
(void)({ const Value t53198 = c2_29659; ({ const Value t53199[] = {x2_29693, Value((num(y_29681) - (1.0 * m3_29670)))}; invoke(t53198, NM(276), SITE(33288), t53199, uint32_t(2)); }); });
(void)({ const Value t53200 = c2_29659; ({ const Value t53201[] = {x_29692, Value((num(y_29681) - (0.55 * m3_29670)))}; invoke(t53200, NM(326), SITE(33289), t53201, uint32_t(2)); }); });
(void)({ const Value t53202 = c2_29659; ({ const Value t53203[] = {x2_29693, Value((num(y_29681) - (0.55 * m3_29670)))}; invoke(t53202, NM(276), SITE(33290), t53203, uint32_t(2)); }); });
}
} }
(void)({ const Value t53208 = ({ const Value t53204[] = {({ const Value t53205[] = {({ const Value t53206 = L5_29662; ({ const Value t53207[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t53206, NM(193), SITE(33291), t53207, uint32_t(1)); }); }), get(L5_29662, NM(49), SITE(33292)), Value(0.3)}; call(mixc18_29661, undefined, t53205, uint32_t(3)); }), Value(0.75)}; call(css12_29660, undefined, t53204, uint32_t(2)); }); set(c2_29659, NM(289), t53208, SITE(33293)); t53208; });
(void)({ const double t53209 = 0.9; set(c2_29659, NM(290), Value(t53209), SITE(33294)); t53209; });
(void)({ const Value t53210 = c2_29659; invoke(t53210, NM(291), SITE(33295), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 112117
Value w3347(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_30177 = c.fn->held_()[0]; const Value PX_30181 = c.fn->held_()[1]; const double z1_30189 = num(c.fn->held_()[2]); const Value PY_30182 = c.fn->held_()[3]; const Value K2_30176 = c.fn->held_()[4];  Value X_30200 = c[0]; Value i_30201 = c[1]; 
return ({ const Value t54200 = c2_30177; const Value t54201 = element(t54200, (truthy(i_30201) ? TX(257) : TX(258))); ({ const Value t54202[] = {({ const Value t54203[] = {X_30200, Value(z1_30189)}; call(PX_30181, undefined, t54203, uint32_t(2)); }), ({ const Value t54204[] = {({ const Value t54205[] = {K2_30176, X_30200}; call(G.levOf_3535, undefined, t54205, uint32_t(2)); }), Value(z1_30189)}; call(PY_30182, undefined, t54204, uint32_t(2)); })}; call(t54201, t54200, t54202, uint32_t(2)); }); });
}
// bayblock 112265
Value f3358(Value K2_30322, Value P15_30323, Value r4_30324, Value mat5_30325, Value i_30326, Value W9_30327, Value X_30328) { Globals& G = *now_; 
const Value t54377 = K2_30322; needObject(t54377); Value L5_30329 = get(t54377, NM(207), SITE(34005)); Value walls2_30330 = ({ const Value t54381 = ({ const Value t54378[] = {get(K2_30322, NM(515), SITE(34006)), ({ const Value t54380 = ({ const Value t54379[] = {K2_30322, X_30328}; call(G.townAt_989, undefined, t54379, uint32_t(2)); }); truthy(t54380) ? t54380 : made(SHAPE(539), {Value(0.0), Value(100000.0)}); }), W9_30327, Value(2.0), Value(5.0)}; call(G.once2_988, undefined, t54378, uint32_t(5)); }); ({ const Value t54382[] = {i_30326}; invoke(t54381, NM(229), SITE(34007), t54382, uint32_t(1)); }); }); Value u_30331 = (less(walls2_30330, Value(0.0), 3) ? Value(0.8) : ({ const Value t54383[] = {Value(1.0)}; call(r4_30324, undefined, t54383, uint32_t(1)); })); double w_30332 = (num(W9_30327) - 2.6); bool big4_30333 = less(get(P15_30323, NM(302), SITE(34008)), Value(3.0), 1);
if (less(u_30331, Value(0.34), 0)) {
{
double fl_30338 = (15.0 + double(i32((num(({ const Value t54384[] = {Value(2.0)}; call(r4_30324, undefined, t54384, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_30339 = 10.0; double h4_30340 = (fl_30338 * 3.2); Value wall6_30341 = ({ const Value t54385[] = {({ Value t54388 = G.PASTEL_3436; element(t54388, ({ Value t54387 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t54387, double(i32((num(({ const Value t54386[] = {Value(3.0)}; call(r4_30324, undefined, t54386, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_30325, undefined, t54385, uint32_t(1)); }); Value pale2_30342 = ({ const Value t54389[] = {G.CREAM5_3505}; call(mat5_30325, undefined, t54389, uint32_t(1)); }); double a2_30343 = 1.6; double ww_30344 = (w_30332 - 3.2); double n3_30345 = (3.0 + double(i32((num(({ const Value t54390[] = {Value(4.0)}; call(r4_30324, undefined, t54390, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3359(y02_30339, listed({Value(220.0), Value(212.0), Value(196.0)}), P15_30323, w_30332, mat5_30325, K2_30322, L5_30329, i_30326);
(void)({ const Value t54391 = P15_30323; ({ const Value t54392[] = {Value(a2_30343), Value(y02_30339), Value(ww_30344), Value(h4_30340), wall6_30341}; invoke(t54391, NM(488), SITE(34009), t54392, uint32_t(5)); }); });
(void)({ const Value t54393 = P15_30323; ({ const Value t54394[] = {listed({listed({Value((a2_30343 + (ww_30344 * 0.86))), Value(y02_30339)}), listed({Value((a2_30343 + (ww_30344 * 0.86))), Value((y02_30339 + h4_30340))}), listed({Value((a2_30343 + ww_30344)), Value((y02_30339 + h4_30340))}), listed({Value((a2_30343 + ww_30344)), Value(y02_30339)})}), ({ const Value t54395[] = {K2_30322, Value(0.1)}; call(G.dark3_3508, undefined, t54395, uint32_t(2)); }), Value(false)}; invoke(t54393, NM(487), SITE(34010), t54394, uint32_t(3)); }); });
(void)({ const Value t54396[] = {K2_30322, P15_30323, Value((a2_30343 + 0.5)), Value(y02_30339), Value((ww_30344 - 1.0)), Value(h4_30340), Value((n3_30345 * 2.0)), Value(fl_30338), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_30326)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_3515, undefined, t54396, uint32_t(12)); });
if ((big4_30333 || (h4_30340 > 0.0))) {
{
Value l_30346 = Value(array());
{ double e_30347 = 1.0;
for (; (e_30347 <= fl_30338); (e_30347 = (e_30347 + 1.0))) {
for (Walk t54398((less(({ const Value t54399[] = {Value(5.0)}; call(r4_30324, undefined, t54399, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t54398.next();) { Value k_30348 = t54398.now();
{
double len3_30349 = (less(({ const Value t54400[] = {Value(5.0)}; call(r4_30324, undefined, t54400, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t54401 = l_30346; ({ const Value t54402[] = {listed({listed({Value((a2_30343 + (ww_30344 * num(k_30348)))), Value(((y02_30339 + (e_30347 * 3.2)) - 2.9))}), listed({Value((a2_30343 + (ww_30344 * num(add(k_30348, Value(len3_30349)))))), Value(((y02_30339 + (e_30347 * 3.2)) - 2.9))})})}; invoke(t54401, NM(2), SITE(34011), t54402, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54403 = P15_30323; ({ const Value t54404[] = {l_30346, pale2_30342, Value(Jmax(1.1, (0.55 * num(get(P15_30323, NM(302), SITE(34012))))))}; invoke(t54403, NM(210), SITE(34013), t54404, uint32_t(3)); }); });
}
}
(void)({ const Value t54405 = P15_30323; ({ const Value t54406[] = {Value((a2_30343 - 0.4)), Value((y02_30339 + h4_30340)), Value((ww_30344 + 0.8)), Value(0.9), pale2_30342}; invoke(t54405, NM(488), SITE(34014), t54406, uint32_t(5)); }); });
if (less(({ const Value t54407[] = {Value(6.0)}; call(r4_30324, undefined, t54407, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t54408 = P15_30323; ({ const Value t54409[] = {listed({listed({Value((a2_30343 + (ww_30344 * 0.3))), Value(((y02_30339 + h4_30340) + 0.9))}), listed({Value((a2_30343 + (ww_30344 * 0.3))), Value(((y02_30339 + h4_30340) + 6.0))}), listed({Value((a2_30343 + (ww_30344 * 0.62))), Value(((y02_30339 + h4_30340) + 8.0))}), listed({Value((a2_30343 + (ww_30344 * 0.7))), Value(((y02_30339 + h4_30340) + 0.9))})}), wall6_30341}; invoke(t54408, NM(487), SITE(34015), t54409, uint32_t(2)); }); });
} else {
(void)({ const Value t54410 = P15_30323; ({ const Value t54411[] = {listed({listed({Value(a2_30343), Value(((y02_30339 + h4_30340) + 0.9))}), listed({Value((a2_30343 + (ww_30344 * 0.5))), Value(((y02_30339 + h4_30340) + 8.0)), Value((a2_30343 + ww_30344)), Value(((y02_30339 + h4_30340) + 0.9))})}), pale2_30342}; invoke(t54410, NM(722), SITE(34016), t54411, uint32_t(2)); }); });
}
for (Walk t54412(listed({Value(0.12), Value(0.5), Value(0.88)})); t54412.next();) { Value e_30350 = t54412.now();
(void)({ Value t54419 = ({ const Value t54413[] = {K2_30322, ({ const Value t54414 = P15_30323; ({ const Value t54415[] = {Value(0.0)}; invoke(t54414, NM(481), SITE(34017), t54415, uint32_t(1)); }); }), ({ const Value t54416 = P15_30323; ({ const Value t54417[] = {Value(y02_30339)}; invoke(t54416, NM(485), SITE(34018), t54417, uint32_t(1)); }); }), get(P15_30323, NM(302), SITE(34019)), get(P15_30323, NM(190), SITE(34020))}; call(G.pen5_3196, undefined, t54413, uint32_t(5)); }); double t54420 = (w_30332 * num(e_30350)); double t54421 = double(i32(num(add(i_30326, Value((num(e_30350) * 9.0))))) | i32(0.0)); f3305(K2_30322, t54419, Value(t54420), Value(5.0), Value(t54421), ({ const Value t54418[] = {G.LEAF2_3502}; call(mat5_30325, undefined, t54418, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_30331, Value(0.56), 0)) {
{
double h4_30351 = (62.0 + (34.0 * num(({ const Value t54422[] = {Value(2.0)}; call(r4_30324, undefined, t54422, uint32_t(1)); })))); Value col_30352 = ({ Value t54424 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t54424, double(i32((num(({ const Value t54423[] = {Value(3.0)}; call(r4_30324, undefined, t54423, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_30353 = ({ Value t54427 = G.NEON3_3191; element(t54427, ({ Value t54426 = listed({TX(2254), TX(2255), TX(2256), TX(2257)}); element(t54426, double(i32((num(({ const Value t54425[] = {Value(4.0)}; call(r4_30324, undefined, t54425, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_30354 = less(({ const Value t54428[] = {Value(5.0)}; call(r4_30324, undefined, t54428, uint32_t(1)); }), Value(0.5), 0); double a2_30355 = 1.4; double b_30356 = (w_30332 - 1.4);
(void)({ const Value t54429 = P15_30323; ({ const Value t54430[] = {Value(0.0), Value(0.0), Value(w_30332), Value(6.0), ({ const Value t54431[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_30325, undefined, t54431, uint32_t(1)); })}; invoke(t54429, NM(488), SITE(34021), t54430, uint32_t(5)); }); });
(void)({ const Value t54432 = P15_30323; ({ const Value t54433[] = {Value(1.0), Value(0.1), Value((w_30332 - 2.0)), Value(4.6), ({ const Value t54434[] = {K2_30322, Value(0.2)}; call(G.glass2_3514, undefined, t54434, uint32_t(2)); })}; invoke(t54432, NM(488), SITE(34022), t54433, uint32_t(5)); }); });
(void)({ double t54437 = ((num(i_30326) * 3.0) + 1.0); f568(K2_30322, P15_30323, Value(1.0), 0.1, (w_30332 - 2.0), 4.6, Value(t54437), ({ const Value t54435 = L5_30329; ({ const Value t54436[] = {Value(0.2), Value(0.7)}; invoke(t54435, NM(154), SITE(34023), t54436, uint32_t(2)); }); })); });
Value l_30357 = (form2_30354 ? listed({listed({Value(a2_30355), Value(6.0)}), listed({Value(a2_30355), Value(h4_30351)}), listed({Value(b_30356), Value((h4_30351 + 9.0))}), listed({Value(b_30356), Value(6.0)})}) : listed({listed({Value(a2_30355), Value(6.0)}), listed({Value((a2_30355 + 1.0)), Value((h4_30351 * 0.6))}), listed({Value((a2_30355 + 2.6)), Value(h4_30351)}), listed({Value((b_30356 - 2.6)), Value(h4_30351)}), listed({Value((b_30356 - 1.0)), Value((h4_30351 * 0.6))}), listed({Value(b_30356), Value(6.0)})}));
(void)({ const Value t54438 = P15_30323; ({ const Value t54439[] = {l_30357, ({ const Value t54440[] = {col_30352}; call(mat5_30325, undefined, t54440, uint32_t(1)); })}; invoke(t54438, NM(487), SITE(34024), t54439, uint32_t(2)); }); });
(void)({ const Value t54441[] = {K2_30322, P15_30323, Value((a2_30355 + 2.8)), Value(7.0), Value(((b_30356 - a2_30355) - 5.6)), Value((h4_30351 - 9.0)), Value(7.0), Value(double(i32((h4_30351 / 3.8)) | i32(0.0))), ({ const Value t54442 = K2_30322; ({ const Value t54443[] = {col_30352, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t54442, NM(480), SITE(34025), t54443, uint32_t(3)); }); }), Value(double(i32(num(i_30326)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_3515, undefined, t54441, uint32_t(12)); });
(void)({ const Value t54444 = P15_30323; ({ const Value t54445[] = {listed({listed({Value((b_30356 - (form2_30354 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_30356 - (form2_30354 ? 3.0 : 4.4))), Value((h4_30351 * 0.6))}), listed({Value((b_30356 - (form2_30354 ? 3.0 : 5.6))), Value((h4_30351 + (form2_30354 ? 7.4 : 0.0)))}), (form2_30354 ? listed({Value(b_30356), Value((h4_30351 + 9.0))}) : listed({Value((b_30356 - 2.6)), Value(h4_30351)})), (form2_30354 ? listed({Value(b_30356), Value((h4_30351 * 0.5))}) : listed({Value((b_30356 - 1.0)), Value((h4_30351 * 0.6))})), listed({Value(b_30356), Value(6.0)})}), ({ const Value t54446[] = {K2_30322, Value(0.14)}; call(G.dark3_3508, undefined, t54446, uint32_t(2)); }), Value(false)}; invoke(t54444, NM(487), SITE(34026), t54445, uint32_t(3)); }); });
(void)({ const Value t54447[] = {K2_30322, P15_30323, listed({(form2_30354 ? listed({listed({Value(a2_30355), Value((h4_30351 + 0.4))}), listed({Value(b_30356), Value((h4_30351 + 9.4))})}) : listed({listed({Value((a2_30355 + 2.6)), Value((h4_30351 + 0.4))}), listed({Value((b_30356 - 2.6)), Value((h4_30351 + 0.4))})})), listed({listed({Value(a2_30355), Value(6.2)}), (form2_30354 ? listed({Value(a2_30355), Value(h4_30351)}) : listed({Value((a2_30355 + 1.0)), Value((h4_30351 * 0.6))}))})}), q2_30353, Value(1.4), ({ const Value t54448 = L5_30329; ({ const Value t54449[] = {({ const Value t54450[] = {Value(6.0)}; call(r4_30324, undefined, t54450, uint32_t(1)); }), Value(0.7)}; invoke(t54448, NM(154), SITE(34027), t54449, uint32_t(2)); }); })}; call(G.tube6_3198, undefined, t54447, uint32_t(6)); });
}
} else {
if (less(u_30331, Value(0.72), 0)) {
{
double fl_30358 = (5.0 + double(i32((num(({ const Value t54451[] = {Value(2.0)}; call(r4_30324, undefined, t54451, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall6_30359 = ({ const Value t54452[] = {({ Value t54454 = G.PASTEL_3436; element(t54454, double(i32((num(({ const Value t54453[] = {Value(3.0)}; call(r4_30324, undefined, t54453, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30325, undefined, t54452, uint32_t(1)); }); Value t2_30360 = ({ const Value t54455[] = {({ Value t54457 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t54457, double(i32((num(({ const Value t54456[] = {Value(4.0)}; call(r4_30324, undefined, t54456, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30325, undefined, t54455, uint32_t(1)); }); double h4_30361 = (4.0 + (fl_30358 * 3.1));
(void)({ const Value t54458 = P15_30323; ({ const Value t54459[] = {Value(0.0), Value(0.0), Value(w_30332), Value(h4_30361), wall6_30359}; invoke(t54458, NM(488), SITE(34028), t54459, uint32_t(5)); }); });
(void)({ const Value t54460 = P15_30323; ({ const Value t54461[] = {Value((w_30332 * 0.08)), Value(0.0), Value((w_30332 * 0.84)), Value(3.3), ({ const Value t54462[] = {K2_30322, Value(0.25)}; call(G.glass2_3514, undefined, t54462, uint32_t(2)); })}; invoke(t54460, NM(488), SITE(34029), t54461, uint32_t(5)); }); });
(void)({ double t54465 = ((num(i_30326) * 3.0) + 2.0); f568(K2_30322, P15_30323, Value((w_30332 * 0.08)), 0.0, (w_30332 * 0.84), 3.3, Value(t54465), ({ const Value t54463 = L5_30329; ({ const Value t54464[] = {Value(0.25), Value(0.7)}; invoke(t54463, NM(154), SITE(34030), t54464, uint32_t(2)); }); })); });
{ double e_30362 = 0.0;
for (; (e_30362 < fl_30358); (e_30362 = (e_30362 + 1.0))) {
{
(void)({ const Value t54467 = P15_30323; ({ const Value t54468[] = {Value((w_30332 * 0.3)), Value((4.6 + (e_30362 * 3.1))), Value((w_30332 * 0.66)), Value(1.5), ({ const Value t54469[] = {K2_30322, ({ const Value t54470[] = {i_30326, Value(e_30362), Value(1.0)}; call(G.hash_268, undefined, t54470, uint32_t(3)); })}; call(G.pane7_3195, undefined, t54469, uint32_t(2)); })}; invoke(t54467, NM(488), SITE(34031), t54468, uint32_t(5)); }); });
(void)({ const Value t54471 = P15_30323; ({ const Value t54472[] = {Value((w_30332 * 0.3)), Value((6.2 + (e_30362 * 3.1))), Value((w_30332 * 0.68)), Value(0.3), ({ const Value t54473[] = {G.CREAM5_3505}; call(mat5_30325, undefined, t54473, uint32_t(1)); }), Value(false)}; invoke(t54471, NM(488), SITE(34032), t54472, uint32_t(6)); }); });
}
} }
(void)({ const Value t54474 = P15_30323; ({ const Value t54475[] = {Value((w_30332 * 0.08)), Value(3.6), Value((w_30332 * 0.16)), Value((h4_30361 - 0.8)), t2_30360}; invoke(t54474, NM(488), SITE(34033), t54475, uint32_t(5)); }); });
if (big4_30333) {
{ double e_30363 = 0.0;
for (; (e_30363 < (fl_30358 * 3.0)); (e_30363 = (e_30363 + 1.0))) {
(void)({ const Value t54477 = P15_30323; ({ const Value t54478[] = {Value(((w_30332 * 0.12) + (Jmod(e_30363, 3.0) * 0.9))), Value((4.6 + (double(i32((e_30363 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t54479[] = {G.CREAM5_3505}; call(mat5_30325, undefined, t54479, uint32_t(1)); }), Value(false)}; invoke(t54477, NM(488), SITE(34034), t54478, uint32_t(6)); }); });
} }
}
(void)({ const Value t54480 = P15_30323; ({ const Value t54481[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_30332 * 0.2)), Value(4.5)}), listed({Value((w_30332 * 0.4)), Value(3.6)}), listed({Value((w_30332 * 0.6)), Value(4.5)}), listed({Value((w_30332 * 0.8)), Value(3.6)}), listed({Value((w_30332 + 0.4)), Value(4.3)})})}), ({ const Value t54482[] = {G.CREAM5_3505}; call(mat5_30325, undefined, t54482, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_30323, NM(302), SITE(34035))))))}; invoke(t54480, NM(210), SITE(34036), t54481, uint32_t(3)); }); });
(void)({ const Value t54483[] = {K2_30322, P15_30323, ({ Value t54485 = listed({TX(2258), TX(2259), TX(2260), TX(2261)}); element(t54485, double(i32((num(({ const Value t54484[] = {Value(5.0)}; call(r4_30324, undefined, t54484, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_30332 * 0.6)), Value((h4_30361 + 0.5)), Value(1.8), get(G.NEON3_3191, NM(1663), SITE(34037)), Value(1.0)}; call(G.neonText2_3199, undefined, t54483, uint32_t(8)); });
}
} else {
if (less(u_30331, Value(0.86), 0)) {
{
double h4_30364 = 17.0;
(void)f3359(h4_30364, listed({Value(198.0), Value(196.0), Value(188.0)}), P15_30323, w_30332, mat5_30325, K2_30322, L5_30329, i_30326);
double a2_30365 = 1.2; double b_30366 = (w_30332 - 2.4);
(void)({ const Value t54486 = P15_30323; ({ const Value t54487[] = {Value(a2_30365), Value(4.0), Value(b_30366), Value(12.0), ({ const Value t54488[] = {({ Value t54490 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t54490, double(i32((num(({ const Value t54489[] = {Value(2.0)}; call(r4_30324, undefined, t54489, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30325, undefined, t54488, uint32_t(1)); })}; invoke(t54486, NM(488), SITE(34038), t54487, uint32_t(5)); }); });
if (less(walls2_30330, Value(0.0), 0)) {
{
Value q1_30367 = ({ const Value t54491[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_30325, undefined, t54491, uint32_t(1)); }); Value q2_30368 = ({ const Value t54492[] = {({ Value t54494 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t54494, double(i32((num(({ const Value t54493[] = {Value(4.0)}; call(r4_30324, undefined, t54493, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30325, undefined, t54492, uint32_t(1)); }); double o_30369 = Jmod((Jmod(num(i_30326), 4.0) + 4.0), 4.0);
if ((o_30369 == 0.0)) {
{ double e_30370 = 0.0;
for (; (e_30370 < 5.0); (e_30370 = (e_30370 + 1.0))) {
(void)({ const Value t54496 = P15_30323; ({ const Value t54497[] = {({ const Value t54498 = listed({listed({Value((a2_30365 + (b_30366 * (0.02 + (e_30370 * 0.19))))), Value(4.0)}), listed({Value((a2_30365 + (b_30366 * (0.1 + (e_30370 * 0.19))))), Value(4.0)}), listed({Value((a2_30365 + (b_30366 * (0.24 + (e_30370 * 0.19))))), Value(16.0)}), listed({Value((a2_30365 + (b_30366 * (0.16 + (e_30370 * 0.19))))), Value(16.0)})}); ({ const Value t54499[] = {Value(function(w3360, "", 1, {Value(a2_30365), Value(b_30366)}, 2))}; invoke(t54498, NM(16), SITE(34039), t54499, uint32_t(1)); }); }), (truthy(double(i32(e_30370) & i32(1.0))) ? q1_30367 : q2_30368), Value(false)}; invoke(t54496, NM(487), SITE(34040), t54497, uint32_t(3)); }); });
} }
} else {
if ((o_30369 == 1.0)) {
{ double e_30373 = 0.0;
for (; (e_30373 < 12.0); (e_30373 = (e_30373 + 1.0))) {
(void)({ const Value t54501 = P15_30323; ({ const Value t54502[] = {Value((a2_30365 + (b_30366 * (0.1 + (0.16 * Jmod(e_30373, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_30373 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t54503 = e_30373; (t54503 + double(i32((e_30373 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_30367 : q2_30368), Value(false)}; invoke(t54501, NM(349), SITE(34041), t54502, uint32_t(5)); }); });
} }
} else {
if ((o_30369 == 2.0)) {
{ Box* v_30374 = box(Value(0.0));
for (bool t54504 = false;; t54504 = true) { if (t54504) { v_30374 = box(v_30374->v); (v_30374->v = Value((num(v_30374->v) + 1.0)));
 } if (!less(v_30374->v, Value(3.0), 0)) break;
(void)({ const Value t54505 = P15_30323; ({ const Value t54506[] = {listed({({ const Value t54507 = global(NM(122), SITE(34042)); ({ const Value t54508[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3361, "", 2, {Value(a2_30365), Value(b_30366), Value(reinterpret_cast<uint64_t>(v_30374), 0)}, 2))}; invoke(t54507, NM(123), SITE(34043), t54508, uint32_t(2)); }); })}), (truthy(double(i32(num(v_30374->v)) & i32(1.0))) ? q1_30367 : q2_30368), Value(Jmax(1.6, (0.9 * num(get(P15_30323, NM(302), SITE(34044))))))}; invoke(t54505, NM(210), SITE(34045), t54506, uint32_t(3)); }); });
} }
} else {
{ double e_30377 = 0.0;
for (; (e_30377 < 7.0); (e_30377 = (e_30377 + 1.0))) {
(void)({ const Value t54510 = P15_30323; ({ const Value t54511[] = {listed({listed({Value((a2_30365 + ((b_30366 * e_30377) / 7.0))), Value(4.0)}), listed({Value((a2_30365 + ((b_30366 * (e_30377 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t54512[] = {Value((30.0 + e_30377))}; call(r4_30324, undefined, t54512, uint32_t(1)); })))))}), listed({Value((a2_30365 + ((b_30366 * (e_30377 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_30377) & i32(1.0))) ? q1_30367 : q2_30368), Value(false)}; invoke(t54510, NM(487), SITE(34046), t54511, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_30330)) {
{
(void)({ const Value t54513 = P15_30323; ({ const Value t54514[] = {Value((a2_30365 + (b_30366 * 0.7))), Value(11.8), Value(2.6), ({ const Value t54515[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_30325, undefined, t54515, uint32_t(1)); }), Value(false)}; invoke(t54513, NM(349), SITE(34047), t54514, uint32_t(5)); }); });
{ double e_30378 = 0.0;
for (; (e_30378 < 5.0); (e_30378 = (e_30378 + 1.0))) {
(void)({ const Value t54517 = P15_30323; ({ const Value t54518[] = {listed({listed({Value((a2_30365 + (b_30366 * (0.06 + (0.17 * e_30378))))), Value(4.2)}), listed({Value((a2_30365 + (b_30366 * (0.1 + (0.17 * e_30378))))), Value((7.0 + (Jmod(e_30378, 2.0) * 2.0))), Value((a2_30365 + (b_30366 * (0.2 + (0.17 * e_30378))))), Value(4.2)})}), ({ const Value t54519[] = {({ Value t54520 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t54520, double(i32(e_30378) & i32(1.0))); })}; call(mat5_30325, undefined, t54519, uint32_t(1)); }), Value(false)}; invoke(t54517, NM(722), SITE(34048), t54518, uint32_t(3)); }); });
} }
(void)f3305(K2_30322, P15_30323, Value((a2_30365 + 3.6)), Value(9.4), i_30326, ({ const Value t54521[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_30325, undefined, t54521, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t54522 = P15_30323; ({ const Value t54523[] = {listed({listed({Value((a2_30365 + 2.0)), Value(6.0)}), listed({Value((a2_30365 + 5.0)), Value(14.0), Value((a2_30365 + 9.0)), Value(10.0)}), listed({Value((a2_30365 + 13.0)), Value(6.0), Value((a2_30365 + 16.0)), Value(13.0)}), listed({Value((a2_30365 + 12.0)), Value(8.0), Value((a2_30365 + 9.0)), Value(8.0)}), listed({Value((a2_30365 + 5.0)), Value(9.0), Value((a2_30365 + 2.0)), Value(6.0)})}), ({ const Value t54524[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30325, undefined, t54524, uint32_t(1)); }), Value(false)}; invoke(t54522, NM(722), SITE(34049), t54523, uint32_t(3)); }); });
(void)({ const Value t54525 = P15_30323; ({ const Value t54526[] = {Value((a2_30365 + 16.0)), Value(13.0), Value(1.2), ({ const Value t54527[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30325, undefined, t54527, uint32_t(1)); }), Value(false)}; invoke(t54525, NM(349), SITE(34050), t54526, uint32_t(5)); }); });
(void)({ const Value t54528 = P15_30323; ({ const Value t54529[] = {listed({listed({Value((a2_30365 + 16.8)), Value(13.4)}), listed({Value((a2_30365 + 18.6)), Value(12.6)}), listed({Value((a2_30365 + 16.9)), Value(12.2)})}), ({ const Value t54530[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_30325, undefined, t54530, uint32_t(1)); }), Value(false)}; invoke(t54528, NM(487), SITE(34051), t54529, uint32_t(3)); }); });
(void)({ const Value t54531 = P15_30323; ({ const Value t54532[] = {listed({listed({listed({Value((a2_30365 + 8.0)), Value(7.8)}), listed({Value((a2_30365 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_30365 + 9.6)), Value(7.8)}), listed({Value((a2_30365 + 9.6)), Value(4.2)})})}), ({ const Value t54533[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_30325, undefined, t54533, uint32_t(1)); }), Value(2.0)}; invoke(t54531, NM(210), SITE(34052), t54532, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t54534(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t54534.next();) { const Value t54535 = listOf(t54534.now()); Value e_30379 = element(t54535, 0.0); Value k_30380 = element(t54535, 1.0);
(void)({ double t54538 = (9.0 + (3.0 * num(({ const Value t54536[] = {add(Value(20.0), k_30380)}; call(r4_30324, undefined, t54536, uint32_t(1)); })))); Value t54539 = add(Value((num(i_30326) * 3.0)), k_30380); Value t54540 = ({ const Value t54537[] = {G.LEAF2_3502}; call(mat5_30325, undefined, t54537, uint32_t(1)); }); f3305(K2_30322, P15_30323, e_30379, Value(t54538), t54539, t54540, (equal(k_30380, Value(1.0)) ? TX(2241) : TX(2240))); });
}
for (Walk t54541(listed({Value(4.0), Value(12.6)})); t54541.next();) { Value a2_30381 = t54541.now();
{
Value q2_30382 = ({ const Value t54543 = ({ Value t54542 = G.SHADE_3439; element(t54542, double(i32(Jmod(double(i32(num(add(Value((num(i_30326) * 5.0)), a2_30381))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t54543) ? t54543 : element(G.SHADE_3439, 0.0); });
(void)({ const Value t54544 = P15_30323; ({ const Value t54545[] = {a2_30381, Value(0.5), Value(6.0), Value(2.5), ({ const Value t54546[] = {q2_30382}; call(mat5_30325, undefined, t54546, uint32_t(1)); })}; invoke(t54544, NM(488), SITE(34053), t54545, uint32_t(5)); }); });
(void)({ const Value t54547 = P15_30323; ({ const Value t54548[] = {add(a2_30381, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t54549 = K2_30322; ({ const Value t54550[] = {({ const Value t54551 = K2_30322; ({ const Value t54552[] = {({ const Value t54553 = L5_30329; ({ const Value t54554[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t54553, NM(193), SITE(34054), t54554, uint32_t(1)); }); }), G.WARM19_3499, Value((0.8 * num(get(L5_30329, NM(65), SITE(34055)))))}; invoke(t54551, NM(480), SITE(34056), t54552, uint32_t(3)); }); })}; invoke(t54549, NM(479), SITE(34057), t54550, uint32_t(1)); }); })}; invoke(t54547, NM(488), SITE(34058), t54548, uint32_t(5)); }); });
(void)({ const Value t54555 = P15_30323; ({ const Value t54556[] = {listed({listed({add(a2_30381, Value(0.8)), Value(2.4)}), listed({add(a2_30381, Value(0.5)), Value(3.0)}), listed({add(a2_30381, Value(4.6)), Value(3.0)}), listed({add(a2_30381, Value(4.4)), Value(2.4)})}), ({ const Value t54557[] = {G.CREAM5_3505}; call(mat5_30325, undefined, t54557, uint32_t(1)); })}; invoke(t54555, NM(487), SITE(34059), t54556, uint32_t(2)); }); });
for (Walk t54558(listed({Value(1.2), Value(4.8)})); t54558.next();) { Value x_30383 = t54558.now();
(void)({ const Value t54559 = P15_30323; ({ const Value t54560[] = {add(a2_30381, x_30383), Value(0.45), Value(0.45), ({ const Value t54561[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_30325, undefined, t54561, uint32_t(1)); })}; invoke(t54559, NM(349), SITE(34060), t54560, uint32_t(4)); }); });
}
(void)({ const Value t54562 = P15_30323; ({ const Value t54563[] = {({ Value t54564 = listed({TX(2262), TX(2263), TX(2264), TX(2265)}); element(t54564, double(i32(double(i32(num(add(i_30326, a2_30381))) | i32(0.0))) & i32(3.0))); }), add(a2_30381, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t54565[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30325, undefined, t54565, uint32_t(1)); })}; invoke(t54562, NM(39), SITE(34061), t54563, uint32_t(5)); }); });
if (less(get(get(K2_30322, NM(268), SITE(34062)), NM(174), SITE(34063)), Value(9.0), 1)) {
(void)({ const Value t54566[] = {K2_30322, add(add(X_30328, a2_30381), Value(2.6)), Value(double(i32(num(add(i_30326, a2_30381))) | i32(0.0))), made(SHAPE(273), {Value(1.0)})}; call(G.person2_3539, undefined, t54566, uint32_t(4)); });
}
}
}
(void)({ const Value t54567[] = {K2_30322, P15_30323, ({ const Value t54568 = global(NM(122), SITE(34064)); ({ const Value t54569[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3362, "", 2, {}, 2))}; invoke(t54568, NM(123), SITE(34065), t54569, uint32_t(2)); }); }), G.WARM19_3499, Value(1.0), Value(1.0)}; call(G.lampRow_3256, undefined, t54567, uint32_t(6)); });
}
}
}
}
}
if ((less(u_30331, Value(0.86), 0) && less(({ const Value t54570[] = {Value(9.0)}; call(r4_30324, undefined, t54570, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t54573 = (8.0 + (3.0 * num(({ const Value t54571[] = {Value(10.0)}; call(r4_30324, undefined, t54571, uint32_t(1)); })))); double t54574 = ((num(i_30326) * 5.0) + 1.0); f3305(K2_30322, P15_30323, Value((w_30332 + 1.2)), Value(t54573), Value(t54574), ({ const Value t54572[] = {G.LEAF2_3502}; call(mat5_30325, undefined, t54572, uint32_t(1)); }), TX(2241)); });
}
return undefined;
}
Value w3358(const Call& c) { (void)c;  return Value(f3358(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// sunLamps 117246
Value f3453(Value K2_31082, Value Q6_31083, double z_31084, double cell3_31085, Value day17_31086, double len3_31087) { Globals& G = *now_; if (missing(len3_31087)) len3_31087 = 0.56; 
if (truthy(get(K2_31082, NM(1728), SITE(35156)))) {
return undefined;
}
const Value t56318 = listOf(({ const Value t56317[] = {K2_31082, Value(z_31084), Value(cell3_31085)}; call(G.span3_3703, undefined, t56317, uint32_t(3)); })); Value x02_31088 = element(t56318, 0.0); Value x12_31089 = element(t56318, 1.0); const Value t56319 = K2_31082; needObject(t56319); Value c2_31090 = get(t56319, NM(186), SITE(35157)); Value col_31091 = ({ const Value t56320 = K2_31082; ({ const Value t56321[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31086}; invoke(t56320, NM(480), SITE(35158), t56321, uint32_t(3)); }); }); double a2_31092 = (0.25 + (0.75 * num(day17_31086)));
{ double i_31093 = std::floor((num(x02_31088) / cell3_31085));
for (; ({ double t56323 = i_31093; (t56323 <= std::ceil((num(x12_31089) / cell3_31085))); }); (i_31093 = (i_31093 + 1.0))) {
{
double X_31094 = (i_31093 * cell3_31085); double R6_31095 = (({ Value t56330 = ({ const Value t56324 = Q6_31083; ({ const Value t56325[] = {Value(X_31094), Value(z_31084)}; invoke(t56324, NM(491), SITE(35159), t56325, uint32_t(2)); }); }); Value t56331 = ({ const Value t56326 = Q6_31083; ({ const Value t56327[] = {Value((X_31094 + (cell3_31085 * len3_31087))), Value(z_31084)}; invoke(t56326, NM(491), SITE(35160), t56327, uint32_t(2)); }); }); Jmin(Jmin(num(t56330), num(t56331)), num(({ const Value t56328 = Q6_31083; ({ const Value t56329[] = {Value((X_31094 + ((cell3_31085 * len3_31087) / 2.0))), Value(z_31084)}; invoke(t56328, NM(491), SITE(35161), t56329, uint32_t(2)); }); }))); }) - 5.0);
if ((R6_31095 < 30.0)) {
continue;
}
Value xa_31096 = ({ const Value t56332 = K2_31082; ({ const Value t56333[] = {Value(X_31094), Value(z_31084)}; invoke(t56332, NM(523), SITE(35162), t56333, uint32_t(2)); }); }); Value xb_31097 = ({ const Value t56334 = K2_31082; ({ const Value t56335[] = {Value((X_31094 + (cell3_31085 * len3_31087))), Value(z_31084)}; invoke(t56334, NM(523), SITE(35163), t56335, uint32_t(2)); }); }); Value y_31098 = ({ const Value t56336 = K2_31082; ({ const Value t56337[] = {add(({ const Value t56338 = Q6_31083; ({ const Value t56339[] = {Value(X_31094)}; invoke(t56338, NM(611), SITE(35164), t56339, uint32_t(1)); }); }), Value(R6_31095)), Value(z_31084)}; invoke(t56336, NM(524), SITE(35165), t56337, uint32_t(2)); }); }); double h4_31099 = Jmax(1.4, ({ double t56340 = (3.0 * num(get(K2_31082, NM(116), SITE(35166)))); (t56340 / num(add(Value(z_31084), get(K2_31082, NM(517), SITE(35167))))); }));
if (less(y_31098, Value((num(get(get(K2_31082, NM(488), SITE(35168)), NM(8), SITE(35169))) - 60.0)), 0)) {
continue;
}
double r4_31100 = (26.0 + (9000.0 / (z_31084 + 90.0))); Value g_31101 = ({ const Value t56341 = c2_31090; ({ const Value t56342[] = {Value(0.0), Value((num(y_31098) - (r4_31100 * 0.3))), Value(0.0), add(y_31098, Value(r4_31100))}; invoke(t56341, NM(301), SITE(35170), t56342, uint32_t(4)); }); });
(void)({ const Value t56343 = g_31101; ({ const Value t56344[] = {Value(0.0), ({ const Value t56345 = K2_31082; ({ const Value t56346[] = {col_31091, Value(0.0)}; invoke(t56345, NM(479), SITE(35171), t56346, uint32_t(2)); }); })}; invoke(t56343, NM(45), SITE(35172), t56344, uint32_t(2)); }); });
(void)({ const Value t56347 = g_31101; ({ const Value t56348[] = {Value(0.24), ({ const Value t56349 = K2_31082; ({ const Value t56350[] = {col_31091, Value((0.34 * a2_31092))}; invoke(t56349, NM(479), SITE(35173), t56350, uint32_t(2)); }); })}; invoke(t56347, NM(45), SITE(35174), t56348, uint32_t(2)); }); });
(void)({ const Value t56351 = g_31101; ({ const Value t56352[] = {Value(1.0), ({ const Value t56353 = K2_31082; ({ const Value t56354[] = {col_31091, Value(0.0)}; invoke(t56353, NM(479), SITE(35175), t56354, uint32_t(2)); }); })}; invoke(t56351, NM(45), SITE(35176), t56352, uint32_t(2)); }); });
(void)({ const Value t56355 = g_31101; set(c2_31090, NM(27), t56355, SITE(35177)); t56355; });
(void)({ const Value t56356 = c2_31090; invoke(t56356, NM(119), SITE(35178), nullptr, uint32_t(0)); });
(void)({ const Value t56357 = c2_31090; ({ const Value t56358[] = {xa_31096, Value((num(y_31098) - (r4_31100 * 0.3)))}; invoke(t56357, NM(326), SITE(35179), t56358, uint32_t(2)); }); });
(void)({ const Value t56359 = c2_31090; ({ const Value t56360[] = {xb_31097, Value((num(y_31098) - (r4_31100 * 0.3)))}; invoke(t56359, NM(276), SITE(35180), t56360, uint32_t(2)); }); });
(void)({ const Value t56361 = c2_31090; ({ const Value t56362[] = {add(xb_31097, Value((r4_31100 * 0.5))), add(y_31098, Value(r4_31100))}; invoke(t56361, NM(276), SITE(35181), t56362, uint32_t(2)); }); });
(void)({ const Value t56363 = c2_31090; ({ const Value t56364[] = {Value((num(xa_31096) - (r4_31100 * 0.5))), add(y_31098, Value(r4_31100))}; invoke(t56363, NM(276), SITE(35182), t56364, uint32_t(2)); }); });
(void)({ const Value t56365 = c2_31090; invoke(t56365, NM(204), SITE(35183), nullptr, uint32_t(0)); });
(void)({ const Value t56370 = ({ const Value t56366 = K2_31082; ({ const Value t56367[] = {({ const Value t56368 = K2_31082; ({ const Value t56369[] = {col_31091, G.WHITE20_3700, Value(0.5)}; invoke(t56368, NM(480), SITE(35184), t56369, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_31086))))}; invoke(t56366, NM(479), SITE(35185), t56367, uint32_t(2)); }); }); set(c2_31090, NM(27), t56370, SITE(35186)); t56370; });
(void)({ const Value t56371 = c2_31090; ({ const Value t56372[] = {xa_31096, Value((num(y_31098) - (h4_31099 / 2.0))), Value((num(xb_31097) - num(xa_31096))), Value(h4_31099)}; invoke(t56371, NM(46), SITE(35187), t56372, uint32_t(4)); }); });
}
} }
return undefined;
}
// pools2 118306
Value f3569(Value K2_31795, Value Q6_31796, double z_31797) { Globals& G = *now_; 
if (truthy(get(K2_31795, NM(1728), SITE(36215)))) {
{
(void)({ const Value t58148 = K2_31795; ({ const Value t58149[] = {TX(2343), made(SHAPE(561), {Value(z_31797)})}; invoke(t58148, NM(1728), SITE(36216), t58149, uint32_t(2)); }); });
return undefined;
}
}
double G23_31798 = 90.0; const Value t58151 = listOf(({ const Value t58150[] = {K2_31795, Value(z_31797), Value(30.0)}; call(G.span3_3703, undefined, t58150, uint32_t(3)); })); Value x02_31799 = element(t58151, 0.0); Value x12_31800 = element(t58151, 1.0);
{ double i_31801 = std::floor((num(x02_31799) / G23_31798));
for (; ({ double t58153 = i_31801; (t58153 <= std::ceil((num(x12_31800) / G23_31798))); }); (i_31801 = (i_31801 + 1.0))) {
{
if (less(({ const Value t58154[] = {get(Q6_31796, NM(516), SITE(36217)), Value(7660.0), Value(i_31801)}; call(G.hash_268, undefined, t58154, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_31802 = ((i_31801 + 0.5) * G23_31798); double m3_31803 = ({ Value t58155 = get(K2_31795, NM(116), SITE(36218)); (num(t58155) / num(add(Value(z_31797), get(K2_31795, NM(517), SITE(36219))))); }); Value x_31804 = ({ const Value t58156 = K2_31795; ({ const Value t58157[] = {Value(X_31802), Value(z_31797)}; invoke(t58156, NM(523), SITE(36220), t58157, uint32_t(2)); }); }); Value y_31805 = ({ const Value t58158 = K2_31795; ({ const Value t58159[] = {({ const Value t58160 = Q6_31796; ({ const Value t58161[] = {Value(X_31802)}; invoke(t58160, NM(611), SITE(36221), t58161, uint32_t(1)); }); }), Value(z_31797)}; invoke(t58158, NM(524), SITE(36222), t58159, uint32_t(2)); }); }); double w_31806 = (16.0 + (12.0 * num(({ const Value t58162[] = {get(Q6_31796, NM(516), SITE(36223)), Value(7661.0), Value(i_31801)}; call(G.hash_268, undefined, t58162, uint32_t(3)); }))));
if ((less(Value((X_31802 - w_31806)), ({ const Value t58163 = Q6_31796; ({ const Value t58164[] = {Value(z_31797)}; invoke(t58163, NM(60), SITE(36224), t58164, uint32_t(1)); }); }), 0) || less(Value((X_31802 + w_31806)), ({ const Value t58165 = Q6_31796; ({ const Value t58166[] = {Value(z_31797)}; invoke(t58165, NM(129), SITE(36225), t58166, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_31807 = ({ const Value t58168 = ({ Value t58167 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t58167, double(i32(Jmod(i_31801, 3.0)) & i32(3.0))); }); truthy(t58168) ? t58168 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_31808 = (0.5 + (0.12 * std::sin(({ double t58169 = (num(get(K2_31795, NM(507), SITE(36226))) * 0.4); (t58169 + i_31801); }))));
(void)({ Value t58175 = get(K2_31795, NM(186), SITE(36229)); ({ const Value t58174 = ({ const Value t58170 = K2_31795; ({ const Value t58171[] = {({ const Value t58172 = K2_31795; ({ const Value t58173[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_31807, Value((a2_31808 * 0.6))}; invoke(t58172, NM(480), SITE(36227), t58173, uint32_t(3)); }); })}; invoke(t58170, NM(479), SITE(36228), t58171, uint32_t(1)); }); }); set(t58175, NM(27), t58174, SITE(36230)); t58174; }); });
(void)({ const Value t58176 = get(K2_31795, NM(186), SITE(36231)); invoke(t58176, NM(119), SITE(36232), nullptr, uint32_t(0)); });
(void)({ const Value t58177 = get(K2_31795, NM(186), SITE(36233)); ({ const Value t58178[] = {x_31804, y_31805, Value((w_31806 * m3_31803)), Value(Jmax(1.5, (2.2 * m3_31803))), Value(0.0), Value(0.0), Value(G.TAU49_3699)}; invoke(t58177, NM(324), SITE(36234), t58178, uint32_t(7)); }); });
(void)({ const Value t58179 = get(K2_31795, NM(186), SITE(36235)); invoke(t58179, NM(204), SITE(36236), nullptr, uint32_t(0)); });
(void)({ Value t58185 = get(K2_31795, NM(186), SITE(36239)); ({ const Value t58184 = ({ const Value t58180 = K2_31795; ({ const Value t58181[] = {({ const Value t58182 = K2_31795; ({ const Value t58183[] = {col_31807, G.WHITE20_3700, Value(0.4)}; invoke(t58182, NM(480), SITE(36237), t58183, uint32_t(3)); }); }), Value(0.7)}; invoke(t58180, NM(479), SITE(36238), t58181, uint32_t(2)); }); }); set(t58185, NM(289), t58184, SITE(36240)); t58184; }); });
(void)({ const double t58186 = 0.8; set(get(K2_31795, NM(186), SITE(36241)), NM(290), Value(t58186), SITE(36242)); t58186; });
(void)({ const Value t58187 = get(K2_31795, NM(186), SITE(36243)); invoke(t58187, NM(291), SITE(36244), nullptr, uint32_t(0)); });
(void)({ const Value t58188[] = {K2_31795, x_31804, y_31805, Value(((w_31806 * m3_31803) * 1.6)), col_31807, Value((0.3 * a2_31808))}; call(G.glow3_3197, undefined, t58188, uint32_t(6)); });
}
} }
return undefined;
}
// roof3 119578
Value f3664(Value K2_32530, Value q2_32531, double a2_32532, double b_32533) { Globals& G = *now_; 
const Value t59659 = K2_32530; needObject(t59659); Value c2_32534 = get(t59659, NM(186), SITE(37215)); Value f3_32535 = get(t59659, NM(116), SITE(37216)); Value dz_32536 = get(t59659, NM(517), SITE(37217)); Value PX_32537 = get(t59659, NM(523), SITE(37218)); Value PY_32538 = get(t59659, NM(524), SITE(37219)); double m3_32539 = (num(f3_32535) / num(add(G.Z0_3769, dz_32536)));
{ Box* i_32544 = box(Value(std::floor((a2_32532 / G.P12_3777))));
for (bool t59660 = false;; t59660 = true) { if (t59660) { i_32544 = box(i_32544->v); (i_32544->v = Value((num(i_32544->v) + 1.0)));
 } if (!({ Value t59661 = i_32544->v; less(t59661, Value(std::ceil((b_32533 / G.P12_3777))), 2); })) break;
{
double X2_32545 = ({ Value t59662 = add(i_32544->v, Value(0.5)); (num(t59662) * G.P12_3777); });
if ((((X2_32545 - 6.0) < (num(get(q2_32531, NM(60), SITE(37220))) - 1.0)) || less(Value((X2_32545 + 6.0)), add(get(q2_32531, NM(129), SITE(37221)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t59663[] = {K2_32530, glue({TX(2377), Value(Jmod((Jmod(num(i_32544->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t59664[] = {Value(X2_32545), G.Z0_3769}; call(PX_32537, undefined, t59664, uint32_t(2)); }), ({ const Value t59665[] = {Value((num(({ Value t59666 = f3665(Value(X2_32545), K2_32530); add(t59666, Value(G.H4_3771)); })) - 0.04)), G.Z0_3769}; call(PY_32538, undefined, t59665, uint32_t(2)); }), Value(m3_32539), Value(function(w3666, "", 1, {Value(reinterpret_cast<uint64_t>(i_32544), 0)}, 2))}; call(G.lay2_7809, undefined, t59663, uint32_t(9)); });
}
} }
Value X_32541 = ({ Value t59669 = add(get(q2_32531, NM(60), SITE(37222)), Value(52.0)); add(t59669, Value((30.0 * num(({ const Value t59667[] = {({ const Value t59668[] = {q2_32531}; call(G.sum2_3793, undefined, t59668, uint32_t(1)); }), Value(4.0)}; call(G.hash_268, undefined, t59667, uint32_t(2)); }))))); }); Value x_32542 = ({ const Value t59670[] = {X_32541, G.Z0_3769}; call(PX_32537, undefined, t59670, uint32_t(2)); });
if (((less(({ const Value t59671[] = {({ const Value t59672[] = {q2_32531}; call(G.sum2_3793, undefined, t59672, uint32_t(1)); }), Value(5.0)}; call(G.hash_268, undefined, t59671, uint32_t(2)); }), Value(0.7), 0) && less(x_32542, Value((num(get(get(K2_32530, NM(488), SITE(37223)), NM(7), SITE(37224))) - 30.0)), 1)) && less(x_32542, add(get(K2_32530, NM(526), SITE(37225)), Value(30.0)), 0))) {
{
(void)({ Value t59678 = ({ const Value t59673[] = {add(({ Value t59674 = f3665(X_32541, K2_32530); add(t59674, Value(G.H4_3771)); }), Value(1.48)), G.Z0_3769}; call(PY_32538, undefined, t59673, uint32_t(2)); }); f3713(K2_32530, x_32542, t59678, m3_32539, made(SHAPE(590), {({ const Value t59675 = K2_32530; ({ const Value t59676[] = {G.BLACK18_3774, Value(0.6)}; invoke(t59675, NM(479), SITE(37226), t59676, uint32_t(2)); }); }), add(({ const Value t59677[] = {q2_32531}; call(G.sum2_3793, undefined, t59677, uint32_t(1)); }), Value(3.0)), TX(1238), Value(1.0)})); });
double t_32547 = Jmod((num(get(K2_32530, NM(507), SITE(37227))) * 1.7), 5.0);
if ((t_32547 < 1.6)) {
{
double s2_32548 = (0.4 + (0.6 * num(({ const Value t59679[] = {Value(std::floor((num(get(K2_32530, NM(507), SITE(37228))) * 24.0))), Value(3.0)}; call(G.hash_268, undefined, t59679, uint32_t(2)); }))));
(void)({ const Value t59680[] = {K2_32530, add(x_32542, Value((0.5 * m3_32539))), ({ const Value t59681[] = {add(({ Value t59682 = f3665(X_32541, K2_32530); add(t59682, Value(G.H4_3771)); }), Value(1.8)), G.Z0_3769}; call(PY_32538, undefined, t59681, uint32_t(2)); }), Value((1.6 * m3_32539)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_32548))}; call(G.glow3_3197, undefined, t59680, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 119700
Value w3672(const Call& c) { (void)c;   const Value K2_32606 = c.fn->held_()[0]; const Value q2_32610 = c.fn->held_()[1]; const Value X_32613 = c.fn->held_()[2];   
return f3677(K2_32606, q2_32610, X_32613);
}
// function 119702
Value w3674(const Call& c) { (void)c;   const Value K2_32606 = c.fn->held_()[0]; const Value q2_32610 = c.fn->held_()[1]; const Value S44_32611 = c.fn->held_()[2]; Box* k_32612 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3684(K2_32606, q2_32610, S44_32611, num(k_32612->v));
}
// function 120734
Value w3708(const Call& c) { (void)c;   const double N8_32836 = num(c.fn->held_()[0]); const Value x_32832 = c.fn->held_()[1];  Value __32839 = c[0]; Value q2_32840 = c[1]; 
double u_32841 = (((num(q2_32840) / (N8_32836 - 1.0)) * 2.0) - 1.0);
return listed({add(x_32832, Value((u_32841 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_32841 * u_32841)))))});
}
// r 121051
Value w3736(const Call& c) { Globals& G = *now_; (void)c;   const Value o_33052 = c.fn->held_()[0];  Value n3_33075 = c[0]; Value q2_33076 = c[1]; 
return ({ const Value t60867[] = {({ const Value t60868 = get(o_33052, NM(80), SITE(37943)); truthy(t60868) ? t60868 : Value(5.0); }), q2_33076, n3_33075}; call(G.hash_268, undefined, t60867, uint32_t(3)); });
}
// function 121712
Value w3759(const Call& c) { (void)c;   const double i_33219 = num(c.fn->held_()[0]); const Value K2_33215 = c.fn->held_()[1];  Value e_33233 = c[0]; 
return Value(Jmod(num(add(Value(f3758(i_33219, K2_33215)), e_33233)), 5.0));
}
// function 123569
Value w3866(const Call& c) { (void)c;   const Value a2_34042 = c.fn->held_()[0]; const Value w_34043 = c.fn->held_()[1]; const double g_34052 = num(c.fn->held_()[2]);  Value __34060 = c[0]; Value e_34061 = c[1]; 
return listed({listed({({ Value t63058 = add(a2_34042, Value(1.0)); add(t63058, Value(({ double t63057 = (num(e_34061) * (num(w_34043) - 2.0)); (t63057 / Jround((num(w_34043) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t63060 = add(a2_34042, Value(1.0)); add(t63060, Value(({ double t63059 = (num(e_34061) * (num(w_34043) - 2.0)); (t63059 / Jround((num(w_34043) / 3.0))); }))); }), Value((g_34052 - 1.0))})});
}
// g 124065
Value f3916(Value X_34414, Value world_34390) { 
return add(({ const Value t64005 = world_34390; ({ const Value t64006[] = {X_34414}; invoke(t64005, NM(42), SITE(39586), t64006, uint32_t(1)); }); }), Value(0.12));
}
// function 124696
Value w3969(const Call& c) { (void)c;     Value w_34756 = c[0]; 
return Value(less(lengthOf(w_34756, SITE(40040)), Value(4.0), 0));
}
// function 124740
Value w3973(const Call& c) { (void)c;     Value y_34788 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_34788) * 0.5))}), listed({Value((-0.2)), Value(((num(y_34788) * 0.5) + 0.2))})});
}
// function 125203
Value w4010(const Call& c) { Globals& G = *now_; (void)c;   const double a2_35125 = num(c.fn->held_()[0]); const Value wheel6_35130 = c.fn->held_()[1]; const double h4_35126 = num(c.fn->held_()[2]);  Value e_35131 = c[0]; 
return listed({listed({Value((a2_35125 - (0.5 * std::cos(num(add(wheel6_35130, Value(((num(e_35131) * G.TAU54_3905) / 6.0)))))))), Value(((h4_35126 + 0.3) - (0.5 * std::sin(num(add(wheel6_35130, Value(((num(e_35131) * G.TAU54_3905) / 6.0))))))))}), listed({Value((a2_35125 + (0.5 * std::cos(num(add(wheel6_35130, Value(((num(e_35131) * G.TAU54_3905) / 6.0)))))))), Value(((h4_35126 + 0.3) + (0.5 * std::sin(num(add(wheel6_35130, Value(((num(e_35131) * G.TAU54_3905) / 6.0))))))))})});
}
// function 130172
Value w4177(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0];  Value e_36329 = c[0]; 
return ({ const Value t68235[] = {sc_36257, get(e_36329, NM(1204), SITE(42019))}; call(G.G__4232, undefined, t68235, uint32_t(2)); });
}
// ends4 130809
Value f4299(Value e_37242, Value T6_37217, Value L5_37205, Value low9_37227, Value c2_37211) { 
{ double j_37243 = 1.0;
for (; ({ double t69683 = j_37243; less(Value(t69683), get(e_37242, NM(126), SITE(43014)), 0); }); (j_37243 = (j_37243 + 1.0))) {
(void)({ Value t69688 = ({ Value t69684 = get(e_37242, NM(117), SITE(43015)); element(t69684, (j_37243 - 1.0)); }); Value t69689 = ({ Value t69685 = get(e_37242, NM(140), SITE(43016)); element(t69685, (j_37243 - 1.0)); }); Value t69690 = ({ Value t69686 = get(e_37242, NM(117), SITE(43017)); element(t69686, j_37243); }); Value t69691 = ({ Value t69687 = get(e_37242, NM(140), SITE(43018)); element(t69687, j_37243); }); f4298(t69688, t69689, t69690, t69691, listed({element(T6_37217, (j_37243 - 1.0)), element(T6_37217, j_37243)}), 0.86, L5_37205, low9_37227, c2_37211); });
} }
return undefined;
}
// face7 131323
Value f4346(Value d0_37558, Value d1_37559, Value c2_37560, double z_37561, Value S44_37521, double mid6_37529, Value p_37554, Value q2_37555, Value L5_37519, Value a2_37522, Value m3_37524, Value k_37556) { Globals& G = *now_; if (missing(z_37561)) z_37561 = 0.0; 
Value u_37563 = f4347(p_37554, S44_37521, z_37561, mid6_37529); Value w_37564 = f4347(q2_37555, S44_37521, z_37561, mid6_37529);
(void)({ const Value t70192 = L5_37519; ({ const Value t70193[] = {({ const Value t70194[] = {add(m3_37524, element(w_37564, 0.0)), element(w_37564, 1.0), add(({ const Value t70195 = S44_37521; ({ const Value t70196[] = {element(q2_37555, 1.0)}; invoke(t70195, NM(140), SITE(43416), t70196, uint32_t(1)); }); }), d0_37558)}; call(a2_37522, undefined, t70194, uint32_t(3)); }), ({ const Value t70197[] = {add(m3_37524, element(u_37563, 0.0)), element(u_37563, 1.0), add(({ const Value t70198 = S44_37521; ({ const Value t70199[] = {element(p_37554, 1.0)}; invoke(t70198, NM(140), SITE(43417), t70199, uint32_t(1)); }); }), d0_37558)}; call(a2_37522, undefined, t70197, uint32_t(3)); }), ({ const Value t70200[] = {add(m3_37524, element(u_37563, 0.0)), element(u_37563, 1.0), add(({ const Value t70201 = S44_37521; ({ const Value t70202[] = {element(p_37554, 1.0)}; invoke(t70201, NM(140), SITE(43418), t70202, uint32_t(1)); }); }), d1_37559)}; call(a2_37522, undefined, t70200, uint32_t(3)); }), ({ const Value t70203[] = {add(m3_37524, element(w_37564, 0.0)), element(w_37564, 1.0), add(({ const Value t70204 = S44_37521; ({ const Value t70205[] = {element(q2_37555, 1.0)}; invoke(t70204, NM(140), SITE(43419), t70205, uint32_t(1)); }); }), d1_37559)}; call(a2_37522, undefined, t70203, uint32_t(3)); }), ({ const Value t70206[] = {c2_37560, k_37556}; call(G.dim7_4293, undefined, t70206, uint32_t(2)); }), Value(3.0)}; invoke(t70192, NM(767), SITE(43420), t70193, uint32_t(6)); }); });
return undefined;
}
// bar4 131376
Value f4353(double x_37620, double y_37621, double w_37622, double h4_37623, double d_37624, Value c3_37625, Value e_37609, Value a2_37595, Value dock_37592, Value L5_37590) { 
return f4351(listed({listed({Value(x_37620), Value(y_37621)}), listed({Value((x_37620 + w_37622)), Value(y_37621)}), listed({Value((x_37620 + w_37622)), Value((y_37621 + h4_37623))}), listed({Value(x_37620), Value((y_37621 + h4_37623))})}), d_37624, c3_37625, e_37609, a2_37595, dock_37592, L5_37590);
}
// a2 131509
Value f4361(Value s2_37683, Value o_37684, Value h4_37685, Value sc_37674, Value out10_37676) { Globals& G = *now_; 
Value p_37686 = ({ const Value t70392 = sc_37674; ({ const Value t70393[] = {s2_37683, out10_37676}; invoke(t70392, NM(178), SITE(43533), t70393, uint32_t(2)); }); }); Value l_37687 = ({ const Value t70394[] = {p_37686, o_37684}; call(G.lay3_4169, undefined, t70394, uint32_t(2)); });
return listed({({ Value t70395 = get(p_37686, NM(7), SITE(43534)); add(t70395, element(l_37687, 0.0)); }), add(Value(({ Value t70396 = get(p_37686, NM(552), SITE(43535)); (num(t70396) - num(get(out10_37676, NM(8), SITE(43536)))); })), h4_37685), ({ Value t70397 = get(p_37686, NM(522), SITE(43537)); add(t70397, element(l_37687, 1.0)); })});
}
// p0 132239
Value f4385(Value e_37938, Value side8_37933, Value w_37826, Value C7_37828, Value sc_37820, Value m3_37824, Value dir_37825, Value out10_37822) { Globals& G = *now_; 
Value p_37939 = f4374(e_37938, C7_37828, sc_37820, m3_37824, dir_37825, out10_37822); Value g_37940 = (less(side8_37933, Value(0.0), 0) ? get(p_37939, NM(768), SITE(43728)) : get(p_37939, NM(774), SITE(43729))); Value d_37941 = ({ const Value t70859[] = {e_37938}; call(G.wing3_4354, undefined, t70859, uint32_t(1)); }); double h4_37942 = ({ double t70863 = Jmax((-0.1), ({ Value t70861 = ({ Value t70860 = get(p_37939, NM(103), SITE(43730)); f4369(w_37826, t70860, d_37941, get(p_37939, NM(552), SITE(43731)), side8_37933); }); (num(t70861) - num(get(p_37939, NM(552), SITE(43732)))); })); (t70863 + (0.3 * num(({ const Value t70862[] = {e_37938, Value((-G.RUN3_4345)), Value((-13.0))}; call(G.ease_267, undefined, t70862, uint32_t(3)); })))); });
return made(SHAPE(676), {p_37939, Value((num(side8_37933) * num(add(g_37940, d_37941)))), Value(Jmin(h4_37942, (G.TOP6_4346 + 0.75)))});
}
// function 132424
Value w4413(const Call& c) { (void)c;     Value u_38162 = c[0]; 
return u_38162;
}
// limb4 132642
Value f4433(Value p_38377, double w_38378, Value col_38379, Value L5_38349) { 
return ({ const Value t71545 = L5_38349; ({ const Value t71546[] = {listed({Value(0.0), p_38377, Value(w_38378), col_38379})}; invoke(t71545, NM(2), SITE(44083), t71546, uint32_t(1)); }); });
}
// function 135031
Value w4490(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38528 = c.fn->held_()[0]; const Value R6_38529 = c.fn->held_()[1]; const Value out10_38527 = c.fn->held_()[2];  Value i_38765 = c[0]; Value X_38766 = c[1]; Value h4_38767 = c[2]; 
for (Walk t72072(listed({listed({L5_38528, Value(0.0)}), listed({R6_38529, Value(1.0)})})); t72072.next();) { const Value t72073 = listOf(t72072.now()); Value e_38768 = element(t72073, 0.0); Value j_38769 = element(t72073, 1.0);
if (less(({ const Value t72074[] = {j_38769}; call(h4_38767, undefined, t72074, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_38770 = ({ double t72076 = (0.5 + (1.5 * num(({ const Value t72075[] = {j_38769, Value(1.0)}; call(h4_38767, undefined, t72075, uint32_t(2)); })))); (t72076 * (less(e_38768, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_38771 = (5.0 + (9.0 * num(({ const Value t72077[] = {j_38769, Value(2.0)}; call(h4_38767, undefined, t72077, uint32_t(2)); }))));
for (Walk t72078(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t72078.next();) { const Value t72079 = listOf(t72078.now()); Value k_38772 = element(t72079, 0.0); Value q3_38773 = element(t72079, 1.0);
(void)({ const Value t72080 = out10_38527; ({ const Value t72081[] = {made(SHAPE(682), {listed({listed({X_38766, e_38768}), listed({add(X_38766, Value((l_38771 * num(k_38772)))), e_38768}), listed({add(X_38766, Value(((l_38771 * num(k_38772)) * 0.7))), add(e_38768, Value(((w_38770 * num(k_38772)) * 0.8)))}), listed({add(X_38766, Value(((l_38771 * num(k_38772)) * 0.35))), add(e_38768, Value((w_38770 * num(k_38772))))})}), ({ const Value t72082[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_38773))))}; call(G.dim10_4389, undefined, t72082, uint32_t(2)); })})}; invoke(t72080, NM(2), SITE(44250), t72081, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t72083[] = {Value(5.0)}; call(h4_38767, undefined, t72083, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t72086 = ((-5.0) + (6.0 * num(({ const Value t72084[] = {Value(6.0)}; call(h4_38767, undefined, t72084, uint32_t(1)); })))); double t72087 = (3.0 + (3.0 * num(({ const Value t72085[] = {Value(7.0)}; call(h4_38767, undefined, t72085, uint32_t(1)); })))); f4453(X_38766, Value(t72086), t72087, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_38527); });
}
return undefined;
}
// function 137490
Value w4582(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39554 = c.fn->held_()[0];  Value s2_39566 = c[0]; 
return Value((((({ Value t73519 = ({ const Value t73518[] = {get(q2_39554, NM(321), SITE(45215)), get(q2_39554, NM(322), SITE(45216)), Value((num(get(s2_39566, NM(321), SITE(45217))) - 0.3)), add(get(s2_39566, NM(322), SITE(45218)), Value(0.3))}; call(G.cross4_4516, undefined, t73518, uint32_t(4)); }); less(t73519, Value((0.55 * num(get(q2_39554, NM(4), SITE(45219))))), 1); }) && ({ Value t73520 = get(q2_39554, NM(368), SITE(45220)); less(t73520, add((truthy(get(s2_39566, NM(491), SITE(45224))) ? get(get(s2_39566, NM(491), SITE(45221)), NM(369), SITE(45222)) : get(s2_39566, NM(369), SITE(45223))), Value(0.45)), 0); })) && ({ Value t73521 = get(q2_39554, NM(368), SITE(45225)); less(t73521, Value((num(get(s2_39566, NM(368), SITE(45226))) - 0.3)), 1); })) && !truthy(get(s2_39566, NM(136), SITE(45227)))));
}
// function 137541
Value w4587(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39583 = c.fn->held_()[0];  Value q3_39585 = c[0]; 
return Value((((!equal(q3_39585, s2_39583) && equal(get(q3_39585, NM(1870), SITE(45248)), TX(509))) && less(get(q3_39585, NM(368), SITE(45249)), Value(0.3), 0)) && ({ Value t73534 = ({ const Value t73532[] = {get(q3_39585, NM(321), SITE(45250)), get(q3_39585, NM(322), SITE(45251)), get(s2_39583, NM(321), SITE(45252)), get(s2_39583, NM(322), SITE(45253))}; call(G.cross4_4516, undefined, t73532, uint32_t(4)); }); less(t73534, Value((0.9 * ({ Value t73533 = get(q3_39585, NM(4), SITE(45254)); Jmax(num(t73533), num(get(s2_39583, NM(4), SITE(45255)))); }))), 1); })));
}
// uv 137934
Value f4630(Value x_39786, Value y_39787, Value r5_39765, double g_39777, Value rise_39772) { 
return listed({x_39786, Value((((num(y_39787) - num(get(r5_39765, NM(368), SITE(45862)))) * g_39777) / num(rise_39772)))});
}
Value w4630(const Call& c) { (void)c; const Value r5_39765 = c.fn->held_()[0]; const double g_39777 = num(c.fn->held_()[1]); const Value rise_39772 = c.fn->held_()[2]; return Value(f4630(c[0], c[1], r5_39765, g_39777, rise_39772)); }
// uv 137997
Value f4653(Value t_39889, double y2_39890, Value w2_39891, Value U2_39734, double xs_39865, Value tube8_39864, Value card5_39723, double W9_39732, double T6_39733) { 
double k_39892 = (std::fabs((Jmod((Jmod(((num(t_39889) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_39892 = (-k_39892));
return f4626(Value((xs_39865 + (((truthy(tube8_39864) ? ((-0.04) + (0.15 * k_39892)) : ((0.97 * k_39892) * 0.5)) * 2.0) * num(w2_39891)))), Value(y2_39890), card5_39723, W9_39732, T6_39733);
}
// lamps2 138816
double f4780(Value x_40643, double X_40644, Value Y_40645, Value H7_40646, Value q2_40647) { Globals& G = *now_; 
double W9_40648 = Jround((num(H7_40646) * 0.37)); double s2_40649 = (num(H7_40646) / 7.3); double r4_40650 = (s2_40649 * 0.36); Value a2_40651 = ({ const Value t75187 = get(q2_40647, NM(396), SITE(46763)); truthy(t75187) ? t75187 : Value(0.0); }); double cx_40653 = (X_40644 + (W9_40648 / 2.0)); double d_40654 = (W9_40648 * 0.235); Value on14_40655 = TX(2619); Value M7_40656 = get(q2_40647, NM(1892), SITE(46764)); Value T6_40657 = get(q2_40647, NM(1893), SITE(46765));
(void)({ const Value t75188 = TX(2620); set(x_40643, NM(27), t75188, SITE(46766)); t75188; });
(void)({ const Value t75189 = TX(2621); set(x_40643, NM(289), t75189, SITE(46767)); t75189; });
(void)({ const double t75190 = 1.0; set(x_40643, NM(290), Value(t75190), SITE(46768)); t75190; });
(void)({ const Value t75191 = x_40643; invoke(t75191, NM(119), SITE(46769), nullptr, uint32_t(0)); });
(void)({ const Value t75192 = x_40643; ({ const Value t75193[] = {Value((X_40644 + 0.5)), add(Y_40645, Value(0.5)), Value(W9_40648), H7_40646, Value(5.0)}; invoke(t75192, NM(1634), SITE(46770), t75193, uint32_t(5)); }); });
(void)({ const Value t75194 = x_40643; invoke(t75194, NM(204), SITE(46771), nullptr, uint32_t(0)); });
(void)({ const Value t75195 = x_40643; invoke(t75195, NM(291), SITE(46772), nullptr, uint32_t(0)); });
(void)({ const Value t75196 = TX(2622); set(x_40643, NM(27), t75196, SITE(46773)); t75196; });
(void)({ const Value t75197 = x_40643; ({ const Value t75198[] = {Value((cx_40653 - 0.5)), add(Y_40645, Value(6.0)), Value(1.0), Value((num(H7_40646) - 12.0))}; invoke(t75197, NM(46), SITE(46774), t75198, uint32_t(4)); }); });

for (Walk t75199(listed({listed({Value((-d_40654)), T6_40657}), listed({Value(d_40654), M7_40656})})); t75199.next();) { const Value t75200 = listOf(t75199.now()); Value e_40666 = element(t75200, 0.0); Value l_40667 = element(t75200, 1.0);
{
(void)({ const double t75203 = (truthy(({ const Value t75202 = ({ const Value t75201 = get(q2_40647, NM(145), SITE(46775)); !truthy(t75201) ? t75201 : T6_40657; }); !truthy(t75202) ? t75202 : Value(less(e_40666, Value(0.0), 0)); })) ? 0.35 : 1.0); set(x_40643, NM(30), Value(t75203), SITE(46776)); t75203; });
(void)({ Value t75207 = add(Value(cx_40653), e_40666); Value t75208 = f4781(Value(0.0), Y_40645, s2_40649); f4782(t75207, t75208, Value(!!truthy(({ Value t75205; t75205 = ({ const Value t75206 = l_40667; if (t75206.none()) goto L75204; get(t75206, NM(1894), SITE(46777)); }); L75204: t75205; }))), on14_40655, 0.86, x_40643, r4_40650); });
(void)({ Value t75212 = add(Value(cx_40653), e_40666); Value t75213 = f4781(Value(1.0), Y_40645, s2_40649); f4782(t75212, t75213, Value(!!truthy(({ Value t75210; t75210 = ({ const Value t75211 = l_40667; if (t75211.none()) goto L75209; get(t75211, NM(1621), SITE(46778)); }); L75209: t75210; }))), on14_40655, 0.86, x_40643, r4_40650); });
{ double i_40668 = 0.0;
for (; (i_40668 < 3.0); (i_40668 = (i_40668 + 1.0))) {
(void)({ Value t75217 = add(Value(cx_40653), e_40666); Value t75218 = f4781(Value((i_40668 + 2.0)), Y_40645, s2_40649); Value t75219 = ({ const Value t75216 = ({ const bool t75215 = less(e_40666, Value(0.0), 1); t75215 ? Value(t75215) : T6_40657; }); !truthy(t75216) ? t75216 : Value((truthy(get(q2_40647, NM(1895), SITE(46779))) ? equal(a2_40651, Value(3.0)) : equal(a2_40651, Value((i_40668 + 1.0))))); }); f4782(t75217, t75218, t75219, get(G.C_30, NM(32), SITE(46780)), MISSING, x_40643, r4_40650); });
} }
(void)({ Value t75220 = add(Value(cx_40653), e_40666); Value t75221 = f4781(Value(5.0), Y_40645, s2_40649); f4782(t75220, t75221, Value((less(a2_40651, Value(4.0), 3) && (less(e_40666, Value(0.0), 0) ? !!truthy(T6_40657) : !truthy(get(M7_40656, NM(159), SITE(46781)))))), TX(2623), MISSING, x_40643, r4_40650); });
(void)({ Value t75225 = add(Value(cx_40653), e_40666); Value t75226 = f4781(Value(6.0), Y_40645, s2_40649); bool t75227 = !!truthy(({ Value t75223; t75223 = ({ const Value t75224 = l_40667; if (t75224.none()) goto L75222; get(t75224, NM(159), SITE(46782)); }); L75222: t75223; })); f4782(t75225, t75226, Value(t75227), get(G.C_30, NM(24), SITE(46783)), MISSING, x_40643, r4_40650); });
}
}
(void)({ const double t75228 = 1.0; set(x_40643, NM(30), Value(t75228), SITE(46784)); t75228; });
if (truthy(({ const Value t75229 = get(q2_40647, NM(145), SITE(46785)); !truthy(t75229) ? t75229 : T6_40657; }))) {
{
double g_40669 = Jmin(4.0, (r4_40650 * 0.6));
(void)({ const Value t75230 = TX(200); set(x_40643, NM(289), t75230, SITE(46786)); t75230; });
(void)({ const double t75231 = 1.5; set(x_40643, NM(290), Value(t75231), SITE(46787)); t75231; });
(void)({ const Value t75232 = x_40643; invoke(t75232, NM(119), SITE(46788), nullptr, uint32_t(0)); });
(void)({ const Value t75233 = x_40643; ({ const Value t75234[] = {Value((((cx_40653 + d_40654) - r4_40650) - g_40669)), Value(((num(f4781(Value(0.0), Y_40645, s2_40649)) - r4_40650) - g_40669)), Value((2.0 * (r4_40650 + g_40669))), Value((s2_40649 + (2.0 * (r4_40650 + g_40669)))), Value(5.0)}; invoke(t75233, NM(1634), SITE(46789), t75234, uint32_t(5)); }); });
(void)({ const Value t75235 = x_40643; invoke(t75235, NM(291), SITE(46790), nullptr, uint32_t(0)); });
if (less(get(q2_40647, NM(145), SITE(46791)), Value(1.0), 1)) {
{
(void)({ const Value t75237 = ({ const Value t75236[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t75236, uint32_t(2)); }); set(x_40643, NM(26), t75237, SITE(46792)); t75237; });
(void)({ const Value t75238 = TX(11); set(x_40643, NM(31), t75238, SITE(46793)); t75238; });
(void)({ const double t75239 = 3.0; set(x_40643, NM(290), Value(t75239), SITE(46794)); t75239; });
(void)({ const Value t75240 = TX(225); set(x_40643, NM(303), t75240, SITE(46795)); t75240; });
(void)({ const Value t75241 = TX(2624); set(x_40643, NM(289), t75241, SITE(46796)); t75241; });
(void)({ const Value t75242 = x_40643; ({ const Value t75243[] = {TX(2625), Value((cx_40653 + d_40654)), Value((num(Y_40645) - 4.0))}; invoke(t75242, NM(1896), SITE(46797), t75243, uint32_t(3)); }); });
(void)({ const Value t75244 = get(G.C_30, NM(39), SITE(46798)); set(x_40643, NM(27), t75244, SITE(46799)); t75244; });
(void)({ const Value t75245 = x_40643; ({ const Value t75246[] = {TX(2625), Value((cx_40653 + d_40654)), Value((num(Y_40645) - 4.0))}; invoke(t75245, NM(33), SITE(46800), t75246, uint32_t(3)); }); });
(void)({ const Value t75247 = TX(13); set(x_40643, NM(31), t75247, SITE(46801)); t75247; });
}
}
}
}
if (truthy(get(q2_40647, NM(632), SITE(46802)))) {
{
(void)({ const Value t75248 = TX(9); set(x_40643, NM(31), t75248, SITE(46803)); t75248; });
(void)({ const Value t75249 = TX(2626); set(x_40643, NM(1897), t75249, SITE(46804)); t75249; });

(void)({ const Value t75251 = ({ const Value t75250[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75250, uint32_t(2)); }); set(x_40643, NM(26), t75251, SITE(46805)); t75251; });
(void)f4783(0.0, 2.0, get(({ const Value t75252 = x_40643; ({ const Value t75253[] = {TX(2627)}; invoke(t75252, NM(28), SITE(46806), t75253, uint32_t(1)); }); }), NM(29), SITE(46807)), x_40643, X_40644, s2_40649, Y_40645);
if (truthy(get(M7_40656, NM(159), SITE(46808)))) {
(void)f4783(6.0, 1.0, get(({ const Value t75254 = x_40643; ({ const Value t75255[] = {TX(2628)}; invoke(t75254, NM(28), SITE(46809), t75255, uint32_t(1)); }); }), NM(29), SITE(46810)), x_40643, X_40644, s2_40649, Y_40645);
}
for (Walk t75256(({ Arr* t75258 = array(3); t75258->push(listed({Value(0.0), TX(2627), get(M7_40656, NM(1894), SITE(46811))})); t75258->push(listed({Value(1.0), TX(2629), get(M7_40656, NM(1621), SITE(46812))})); spread(t75258, (truthy(get(M7_40656, NM(159), SITE(46813))) ? listed({listed({Value(6.0), TX(2628), Value(1.0)})}) : Value(array()))); Value{t75258}; })); t75256.next();) { const Value t75257 = listOf(t75256.now()); Value i_40674 = element(t75257, 0.0); Value s22_40675 = element(t75257, 1.0); Value lit8_40676 = element(t75257, 2.0);
{
(void)({ const Value t75260 = ({ const Value t75259[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t75259, uint32_t(2)); }); set(x_40643, NM(26), t75260, SITE(46814)); t75260; });
(void)({ const double t75261 = 3.0; set(x_40643, NM(290), Value(t75261), SITE(46815)); t75261; });
(void)({ const Value t75262 = TX(225); set(x_40643, NM(303), t75262, SITE(46816)); t75262; });
(void)({ const Value t75263 = TX(2624); set(x_40643, NM(289), t75263, SITE(46817)); t75263; });
(void)({ const Value t75264 = x_40643; ({ const Value t75265[] = {s22_40675, Value((X_40644 - 7.0)), f4781(i_40674, Y_40645, s2_40649)}; invoke(t75264, NM(1896), SITE(46818), t75265, uint32_t(3)); }); });
(void)({ const Value t75266 = (equal(i_40674, Value(6.0)) ? get(G.C_30, NM(24), SITE(46819)) : (truthy(lit8_40676) ? TX(2619) : get(G.C_30, NM(211), SITE(46820)))); set(x_40643, NM(27), t75266, SITE(46821)); t75266; });
(void)({ const Value t75267 = x_40643; ({ const Value t75268[] = {s22_40675, Value((X_40644 - 7.0)), f4781(i_40674, Y_40645, s2_40649)}; invoke(t75267, NM(33), SITE(46822), t75268, uint32_t(3)); }); });
}
}
(void)({ const Value t75269 = TX(13); set(x_40643, NM(31), t75269, SITE(46823)); t75269; });
(void)({ const Value t75270 = TX(2630); set(x_40643, NM(1897), t75270, SITE(46824)); t75270; });
}
}
return W9_40648;
}
// turn4 139406
Value f4797(Value K2_40779, Value i0_40780, Value X_40781, Value d_40782, double a2_40783) { 
double u_40784 = std::cos(a2_40783); double v_40785 = std::sin(a2_40783);
{ Value i_40786 = i0_40780;
for (; ({ Value t75551 = i_40786; less(t75551, lengthOf(get(K2_40779, NM(116), SITE(47003)), SITE(47004)), 0); }); (i_40786 = Value((num(i_40786) + 1.0)))) {
{
Value f3_40787 = ({ Value t75552 = get(K2_40779, NM(116), SITE(47005)); element(t75552, i_40786); });
(void)({ const Value t75555 = ({ const Value t75553 = get(f3_40787, NM(124), SITE(47006)); ({ const Value t75554[] = {Value(function(w4798, "", 1, {X_40781, Value(u_40784), d_40782, Value(v_40785)}, 2))}; invoke(t75553, NM(16), SITE(47007), t75554, uint32_t(1)); }); }); set(f3_40787, NM(124), t75555, SITE(47008)); t75555; });
(void)({ const double t75559 = ({ Value t75556 = element(element(get(f3_40787, NM(124), SITE(47009)), 0.0), 2.0); Value t75557 = element(element(get(f3_40787, NM(124), SITE(47010)), 1.0), 2.0); Value t75558 = element(element(get(f3_40787, NM(124), SITE(47011)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t75556), num(t75557)), num(t75558)), num(element(element(get(f3_40787, NM(124), SITE(47012)), 3.0), 2.0))); }); set(f3_40787, NM(473), Value(t75559), SITE(47013)); t75559; });
}
} }
return undefined;
}
// meet 139798
Value f4820(Value w_40922, Value m3_40923) { Globals& G = *now_; 
Value o_40924 = ({ const Value t75895 = global(NM(50), SITE(47268)); ({ const Value t75896[] = {w_40922}; invoke(t75895, NM(1616), SITE(47269), t75896, uint32_t(1)); }); }); Value WAY7_40925 = (equal(({ Value t75898; t75898 = ({ const Value t75902 = ({ Value t75901 = G.SITES_4404; element(t75901, ({ const Value t75900 = get(m3_40923, NM(1903), SITE(47270)); truthy(t75900) ? t75900 : ({ const Value t75899[] = {w_40922}; call(G.idOf2_4414, undefined, t75899, uint32_t(1)); }); })); }); if (t75902.none()) goto L75897; get(t75902, NM(724), SITE(47271)); }); L75897: t75898; }), TX(916)) ? G.LANE5_4615 : G.STRIP3_4614); Value H0_40926 = ({ const Value t75903 = w_40922; ({ const Value t75904[] = {get(m3_40923, NM(103), SITE(47272))}; invoke(t75903, NM(42), SITE(47273), t75904, uint32_t(1)); }); }); Value a0_40927 = ({ const Value t75905 = w_40922; ({ const Value t75906[] = {get(m3_40923, NM(103), SITE(47274))}; invoke(t75905, NM(669), SITE(47275), t75906, uint32_t(1)); }); }); Value height_40929 = Value(function(w4822, "height", 1, {H0_40926, w_40922, m3_40923}, 2));
(void)({ const Value t75908 = m3_40923; Value t75907 = get(t75908, NM(1903), SITE(47276)); if (!truthy(t75907)) { t75907 = ({ const Value t75909[] = {w_40922}; call(G.idOf2_4414, undefined, t75909, uint32_t(1)); }); set(t75908, NM(1903), t75907, SITE(47277)); } t75907; });
return ({ const Value t75910 = global(NM(50), SITE(47278)); ({ const Value t75911[] = {o_40924, made(SHAPE(723), {m3_40923, ({ Value t75912 = G.SITES_4404; element(t75912, get(m3_40923, NM(1903), SITE(47279))); }), a0_40927, height_40929, Value(function(w4823, "heading", 0, {a0_40927}, 2)), Value(function(w4824, "sky", 1, {w_40922, a0_40927}, 2)), Value(function(w4825, "across", 0, {WAY7_40925}, 2)), Value(function(w4826, "z", 2, {WAY7_40925}, 2)), Value(function(w4827, "lanes", 0, {}, 2)), Value(function(w4828, "lanesEach", 0, {}, 2)), Value(function(w4829, "blind", 0, {}, 2)), Value(function(w4830, "made", 0, {}, 2)), Value(function(w4831, "wires", 0, {}, 2)), Value(function(w4832, "list", 3, {w_40922}, 2)), null, null, Value(function(w4833, "at", 2, {w_40922, height_40929, a0_40927, H0_40926, m3_40923}, 0))})}; invoke(t75910, NM(55), SITE(47280), t75911, uint32_t(2)); }); });
}
Value w4820(const Call& c) { (void)c;  return Value(f4820(c[0], c[1])); }
// function 140252
Value w4885(const Call& c) { Globals& G = *now_; (void)c;   const double o0_41322 = num(c.fn->held_()[0]); const Value i_41329 = c.fn->held_()[1]; const Value A3_41316 = c.fn->held_()[2]; const Value m3_41318 = c.fn->held_()[3]; const Value e_41321 = c.fn->held_()[4];  const Value t76677 = listOf(c[0]); Value u_41332 = element(t76677, 0.0); Value v_41333 = element(t76677, 1.0); 
return ({ Value t76681 = ({ Value t76679 = ({ Value t76678 = get(G.TOWER3_4409, NM(481), SITE(47673)); add(t76678, get(G.TOWER3_4409, NM(220), SITE(47674))); }); add(t76679, Value((num(u_41332) * num(get(G.TOWER3_4409, NM(61), SITE(47675)))))); }); double t76682 = ((o0_41322 + 0.09) + (0.02 * num(i_41329))); f4882(t76681, t76682, ({ Value t76680 = get(G.TOWER3_4409, NM(8), SITE(47676)); add(t76680, Value((num(v_41333) * num(get(G.TOWER3_4409, NM(61), SITE(47677)))))); }), A3_41316, m3_41318, e_41321); });
}
// function 140848
Value w4961(const Call& c) { (void)c;     const Value t77467 = listOf(c[0]); Value s3_41861 = element(t77467, 0.0); Value z_41862 = element(t77467, 1.0); Value size2_41863 = element(t77467, 2.0); Value paint4_41864 = element(t77467, 3.0); Value H7_41865 = element(t77467, 4.0); 
return made(SHAPE(735), {s3_41861, z_41862, size2_41863, paint4_41864, H7_41865});
}
// clump 140978
Value f4980(double X_41981, double z_41982, Value side8_41983, double wide4_41984, double H7_41985, Value seed2_41986, Value sc_41964, Value L5_41965, Value out10_41968) { 
double M7_41987 = 12.0; double deep4_41988 = Jmin((wide4_41984 * 0.6), (z_41982 * 0.12)); Value R6_41989 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_41990 = f4988(X_41981, Value(z_41982), side8_41983, sc_41964, out10_41968); Value l_41991 = ({ const Value t77635 = R6_41989; ({ const Value t77636[] = {Value(function(w4981, "", 2, {Value(M7_41987), seed2_41986, Value(X_41981), Value(wide4_41984), Value(z_41982), Value(deep4_41988), side8_41983, c0_41990, Value(H7_41985), sc_41964, out10_41968}, 2))}; invoke(t77635, NM(16), SITE(48297), t77636, uint32_t(1)); }); }); Value top3_41992 = ({ const Value t77637 = c0_41990; ({ const Value t77638[] = {add(get(c0_41990, NM(140), SITE(48298)), Value(H7_41985))}; invoke(t77637, NM(472), SITE(48299), t77638, uint32_t(1)); }); });
{ Box* e_42001 = box(Value(0.0));
for (bool t77639 = false;; t77639 = true) { if (t77639) { e_42001 = box(e_42001->v); (e_42001->v = Value((num(e_42001->v) + 1.0)));
 } if (!({ Value t77640 = e_42001->v; less(t77640, lengthOf(R6_41989, SITE(48300)), 0); })) break;
{ Box* i_42002 = box(Value(0.0));
for (bool t77641 = false;; t77641 = true) { if (t77641) { i_42002 = box(i_42002->v); (i_42002->v = Value((num(i_42002->v) + 1.0)));
 } if (!less(i_42002->v, Value(M7_41987), 0)) break;
{
double k_42003 = Jmod(num(add(i_42002->v, Value(1.0))), M7_41987); double sun_42004 = ({ double t77642 = (0.8 + ((0.16 * num(e_42001->v)) / 3.0)); (t77642 + (0.1 * std::cos((((num(add(i_42002->v, Value(0.5))) / M7_41987) * 6.2832) + 1.9)))); }); Value c2_42005 = ({ const Value t77643 = sc_41964; ({ const Value t77644[] = {({ const Value t77645 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t77646[] = {Value(function(w4983, "", 1, {Value(sun_42004), seed2_41986, Value(reinterpret_cast<uint64_t>(e_42001), 0), Value(reinterpret_cast<uint64_t>(i_42002), 0)}, 2))}; invoke(t77645, NM(16), SITE(48301), t77646, uint32_t(1)); }); }), Value(0.5)}; invoke(t77643, NM(512), SITE(48302), t77644, uint32_t(2)); }); });
(void)({ const Value t77647 = L5_41965; ({ const Value t77648[] = {({ Value t77649 = element(l_41991, e_42001->v); element(t77649, i_42002->v); }), element(element(l_41991, e_42001->v), k_42003), ({ const Value t77653 = ({ Value t77651; t77651 = ({ const Value t77652 = element(l_41991, add(e_42001->v, Value(1.0))); if (t77652.none()) goto L77650; element(t77652, k_42003); }); L77650: t77651; }); truthy(t77653) ? t77653 : top3_41992; }), ({ const Value t77657 = ({ Value t77655; t77655 = ({ const Value t77656 = element(l_41991, add(e_42001->v, Value(1.0))); if (t77656.none()) goto L77654; element(t77656, num(i_42002->v)); }); L77654: t77655; }); truthy(t77657) ? t77657 : top3_41992; }), c2_42005, Value(4.0), ({ Value t77658 = i_42002->v; f4984(num(t77658), element(element(R6_41989, e_42001->v), 0.0), M7_41987, wide4_41984, seed2_41986, H7_41985); }), ({ Value t77659 = add(i_42002->v, Value(1.0)); f4984(num(t77659), element(element(R6_41989, e_42001->v), 0.0), M7_41987, wide4_41984, seed2_41986, H7_41985); }), ({ Value t77664 = add(i_42002->v, Value(1.0)); f4984(num(t77664), ({ const Value t77663 = ({ Value t77661; t77661 = ({ const Value t77662 = element(R6_41989, add(e_42001->v, Value(1.0))); if (t77662.none()) goto L77660; element(t77662, 0.0); }); L77660: t77661; }); truthy(t77663) ? t77663 : Value(1.0); }), M7_41987, wide4_41984, seed2_41986, H7_41985); }), ({ Value t77669 = i_42002->v; f4984(num(t77669), ({ const Value t77668 = ({ Value t77666; t77666 = ({ const Value t77667 = element(R6_41989, add(e_42001->v, Value(1.0))); if (t77667.none()) goto L77665; element(t77667, 0.0); }); L77665: t77666; }); truthy(t77668) ? t77668 : Value(1.0); }), M7_41987, wide4_41984, seed2_41986, H7_41985); })}; invoke(t77647, NM(767), SITE(48303), t77648, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 140923
Value w4986(const Call& c) { (void)c;   const Value k_42011 = c.fn->held_()[0];  Value q2_42012 = c[0]; 
return Value((truthy(element(q2_42012, k_42011)) ? 1.0 : 0.0));
}
// draw 144357
Value w5060(const Call& c) { (void)c;   const double tail4_42436 = num(c.fn->held_()[0]); const Value all6_42437 = c.fn->held_()[1];  Value c2_42439 = c[0]; Value k_42440 = c[1]; 
(void)({ const Value t78165 = c2_42439; invoke(t78165, NM(35), SITE(48610), nullptr, uint32_t(0)); });
(void)({ const Value t78166 = c2_42439; ({ const Value t78167[] = {Value((((-tail4_42436) * 100.0) * num(k_42440))), Value(0.0)}; invoke(t78166, NM(187), SITE(48611), t78167, uint32_t(2)); }); });
(void)({ const Value t78168 = all6_42437; ({ const Value t78169[] = {c2_42439, k_42440}; invoke(t78168, NM(451), SITE(48612), t78169, uint32_t(2)); }); });
(void)({ const Value t78170 = c2_42439; invoke(t78170, NM(40), SITE(48613), nullptr, uint32_t(0)); });
return undefined;
}
// function 144372
Value w5070(const Call& c) { (void)c;   const Value k_42457 = c.fn->held_()[0];  Value h4_42460 = c[0]; 
return Value((((-num(h4_42460)) * 100.0) * num(k_42457)));
}
// function 144436
Value w5082(const Call& c) { (void)c;     Value p_42518 = c[0]; 
return listed({element(p_42518, 0.0), element(p_42518, 1.0)});
}
// X 148729
Value f5341(Value lat2_44118, Value d_44119, Value G23_44110, double F6_44111, double hand7_44106, Value R6_44103, double off3_44113) { Globals& G = *now_; 
return ({ Value t81122 = get(G23_44110, NM(7), SITE(50433)); add(t81122, Value(((F6_44111 * ((hand7_44106 * num(add(lat2_44118, ({ const Value t81121[] = {R6_44103, get(R6_44103, NM(7), SITE(50434)), d_44119}; call(G.lay4_4948, undefined, t81121, uint32_t(3)); })))) - off3_44113)) / num(d_44119)))); });
}
Value w5341(const Call& c) { (void)c; const Value G23_44110 = c.fn->held_()[0]; const double F6_44111 = num(c.fn->held_()[1]); const double hand7_44106 = num(c.fn->held_()[2]); const Value R6_44103 = c.fn->held_()[3]; const double off3_44113 = num(c.fn->held_()[4]); return Value(f5341(c[0], c[1], G23_44110, F6_44111, hand7_44106, R6_44103, off3_44113)); }
// row9 155974
Value f5393(Value n3_44611, Value v_44612) { Globals& G = *now_; 
return ((looseEqual(v_44612, null) || equal(v_44612, TX(2))) ? TX(2) : glue({TX(2855), n3_44611, TX(2856), ({ const Value t82091[] = {v_44612}; call(G.esc_5133, undefined, t82091, uint32_t(1)); }), TX(2857)}));
}
// function 156598
Value w5425(const Call& c) { Globals& G = *now_; (void)c;     Value v_44739 = c[0]; 
return Value(({ double t82346 = G.COLD_5173; (t82346 * num(({ const Value t82345[] = {v_44739, Value(G.FILM_5172)}; call(G.wetShare_5178, undefined, t82345, uint32_t(2)); }))); }));
}
// function 162326
Value w5466(const Call& c) { (void)c;   Box* n3_45164 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_45167 = c[0]; 
return Value((((((num(n3_45164->v) - num(g2_45167)) == 0.0) || ((num(n3_45164->v) - num(g2_45167)) == 3.0)) || ((num(n3_45164->v) - num(g2_45167)) == 4.0)) || ((num(n3_45164->v) - num(g2_45167)) > 5.0)));
}
// function 174339
Value w5865(const Call& c) { (void)c;   const Value what_46747 = c.fn->held_()[0];  Value x_46760 = c[0]; 
return Value(!equal(get(x_46760, NM(116), SITE(55401)), what_46747));
}
// at19 178392
Value f6144(Value t_47749, double T1_47747, Value y02_47742, double y12_47743, bool swap4_47738, Value X_47741, double end2_47744, Value c2_47732, double mx_47745, Value up6_47740, Value i1_47736, Value i2_47737) { Globals& G = *now_; 
bool old3_47750 = less(t_47749, Value(T1_47747), 0); Value y_47751 = (old3_47750 ? ({ const Value t90155[] = {y02_47742, Value(y12_47743), ({ const Value t90156[] = {t_47749, Value(0.9), Value(2.1)}; call(G.S24_6071, undefined, t90156, uint32_t(3)); })}; call(G.mix20_6068, undefined, t90155, uint32_t(3)); }) : ({ const Value t90157[] = {Value(y12_47743), y02_47742, Value((num(({ Value t90162 = ({ Value t90160 = ({ const Value t90158[] = {t_47749, Value(5.14), Value(5.5)}; call(G.S24_6071, undefined, t90158, uint32_t(3)); }); add(t90160, ({ const Value t90159[] = {t_47749, Value(5.6), Value(5.96)}; call(G.S24_6071, undefined, t90159, uint32_t(3)); })); }); add(t90162, ({ const Value t90161[] = {t_47749, Value(6.06), Value(6.42)}; call(G.S24_6071, undefined, t90161, uint32_t(3)); })); })) / 3.0))}; call(G.mix20_6068, undefined, t90157, uint32_t(3)); })); Value u_47752 = (old3_47750 ? ({ const Value t90163[] = {t_47749, Value(2.3), Value((swap4_47738 ? 3.6 : 4.5))}; call(G.S24_6071, undefined, t90163, uint32_t(3)); }) : Value((1.0 - num(({ const Value t90164[] = {t_47749, Value(3.8), Value(5.0)}; call(G.S24_6071, undefined, t90164, uint32_t(3)); }))))); Value x_47753 = ({ const Value t90165[] = {X_47741, Value(end2_47744), u_47752}; call(G.mix20_6068, undefined, t90165, uint32_t(3)); }); bool bolts2_47754 = (old3_47750 ? less(t_47749, Value(0.85), 0) : less(t_47749, Value(6.7), 1)); Value m3_47755 = (bolts2_47754 ? ({ const Value t90166[] = {t_47749, get(c2_47732, NM(425), SITE(58231)), Value(((num(X_47741) - 0.1) + 0.72)), Value(1.0), made(SHAPE(182), {TX(4242)})}; call(G.lies2_6078, undefined, t90166, uint32_t(5)); }) : made(SHAPE(1012), {get(c2_47732, NM(425), SITE(58232)), Value((mx_47745 - 0.02)), Value(1.0), t_47749, TX(4244)}));
if (bolts2_47754) {
(void)({ const Value t90167[] = {m3_47755, add(X_47741, Value(0.1)), Value(({ double t90169 = Jmin(num(add(y02_47742, Value(0.03))), 0.69); (t90169 + (0.03 * num(({ const Value t90168[] = {(old3_47750 ? t_47749 : Value(Jmin(num(t_47749), 7.9))), Value((old3_47750 ? 0.02 : 6.72))}; call(G.swing2_6059, undefined, t90168, uint32_t(2)); })))); }))}; call(G.reach7_6074, undefined, t90167, uint32_t(3)); });
} else {
(void)({ double t90170 = Jmin((num(x_47753) - 0.5), (mx_47745 + 0.62)); f6116(m3_47755, Value(t90170), Value(0.36), made(SHAPE(1013), {Value(1.0)})); });
}
double j_47756 = ((bolts2_47754 || (!old3_47750 && less(y_47751, Value((num(y02_47742) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t90171 = object(5); t90171->put(NM(1146), made(SHAPE(8), {up6_47740})); t90171->put(NM(2426), listed({m3_47755})); t90171->put(NM(433), (bolts2_47754 ? listed({({ const Value t90172[] = {add(X_47741, Value(0.62)), Value(1.0)}; call(G.board8_6075, undefined, t90172, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_47752, Value(0.02), 1) ? TX(132) : TX(951))); t90171->put(k_, listed({Value(function(w6145, "", 1, {x_47753, y_47751, Value(old3_47750), i1_47736, i2_47737}, 2))})); } t90171->put(NM(2434), Value(j_47756)); Value{t90171}; });
}
Value w6144(const Call& c) { (void)c; const double T1_47747 = num(c.fn->held_()[0]); const Value y02_47742 = c.fn->held_()[1]; const double y12_47743 = num(c.fn->held_()[2]); const bool swap4_47738 = truthy(c.fn->held_()[3]); const Value X_47741 = c.fn->held_()[4]; const double end2_47744 = num(c.fn->held_()[5]); const Value c2_47732 = c.fn->held_()[6]; const double mx_47745 = num(c.fn->held_()[7]); const Value up6_47740 = c.fn->held_()[8]; const Value i1_47736 = c.fn->held_()[9]; const Value i2_47737 = c.fn->held_()[10]; return Value(f6144(c[0], T1_47747, y02_47742, y12_47743, swap4_47738, X_47741, end2_47744, c2_47732, mx_47745, up6_47740, i1_47736, i2_47737)); }
// function 179207
Value w6206(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47957 = c[0]; 
return ({ const Value t90708[] = {p3_47957, Value(0.14), TX(4387)}; call(G.spanner_2461, undefined, t90708, uint32_t(3)); });
}
// function 179219
Value w6212(const Call& c) { (void)c;     Value p3_47967 = c[0]; 
(void)({ const Value t90722 = p3_47967; ({ const Value t90723[] = {TX(4389), TX(4390)}; invoke(t90722, NM(473), SITE(58524), t90723, uint32_t(2)); }); });
(void)({ const Value t90724 = p3_47967; ({ const Value t90725[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4391)}; invoke(t90724, NM(472), SITE(58525), t90725, uint32_t(5)); }); });
return undefined;
}
// function 180335
Value w6282(const Call& c) { (void)c;     Value p3_48262 = c[0]; 
(void)({ const Value t91726 = p3_48262; ({ const Value t91727[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4536), Value(1.0), Value(0.02)}; invoke(t91726, NM(61), SITE(59041), t91727, uint32_t(7)); }); });
(void)({ const Value t91728 = p3_48262; ({ const Value t91729[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(660), Value(1.0), Value(0.02)}; invoke(t91728, NM(61), SITE(59042), t91729, uint32_t(7)); }); });
{ double n3_48263 = 0.0;
for (; (n3_48263 < 4.0); (n3_48263 = (n3_48263 + 1.0))) {
(void)({ const Value t91731 = p3_48262; ({ const Value t91732[] = {Value((0.06 + (n3_48263 * 0.06))), Value(0.06), Value(0.014), TX(1866), Value(0.0)}; invoke(t91731, NM(171), SITE(59043), t91732, uint32_t(5)); }); });
} }
return undefined;
}
// at19 180404
Value f6287(Value id_48274, Value P15_48224) { 
return element(get(P15_48224, NM(81), SITE(59053)), id_48274);
}
// at 181880
Value w6449(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48701 = num(c.fn->held_()[0]); const double t1_48702 = num(c.fn->held_()[1]); const Value X_48700 = c.fn->held_()[2]; const Value d_48697 = c.fn->held_()[3]; const Value G23_48699 = c.fn->held_()[4]; const double x02_48704 = num(c.fn->held_()[5]);  Value t_48707 = c[0]; 
bool run9_48708 = less(t_48707, Value(0.6), 1); Value u_48709 = ({ const Value t92785[] = {Value(((num(t_48707) - t0_48701) / (t1_48702 - t0_48701)))}; call(G.clamp51_6220, undefined, t92785, uint32_t(1)); }); double f3_48710 = (num(u_48709) * num(u_48709)); double sag_48711 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t92786[] = {Value((((num(t_48707) - t0_48701) + 0.5) / 0.4))}; call(G.clamp51_6220, undefined, t92786, uint32_t(1)); }))), 3.0)))); double up6_48712 = ({ Value t92791 = ({ const Value t92787[] = {Value(sag_48711), Value(G.UP_6248), ({ const Value t92788[] = {t_48707, Value(t0_48701), Value((t0_48701 + 0.5))}; call(G.S37_6224, undefined, t92788, uint32_t(3)); })}; call(G.mix24_6219, undefined, t92787, uint32_t(3)); }); (num(t92791) - ({ double t92790 = ({ double t92789 = (0.012 * std::sin(((num(t_48707) - t0_48701) * 9.0))); (t92789 * std::exp(((-Jmax(0.0, (num(t_48707) - t0_48701))) * 1.8))); }); (t92790 * (less(t_48707, Value(t0_48701), 1) ? 1.0 : 0.0)); })); }); double j_48713 = (run9_48708 ? (0.013 * std::sin((num(t_48707) * 31.0))) : 0.0); Value y_48714 = ({ Value t92792 = listed({listed({Value(0.0), X_48700, TX(1212)}), listed({Value((t0_48701 + 0.2)), X_48700, TX(1385)}), listed({Value(9.0), X_48700, TX(509)}), listed({Value(10.4), X_48700, TX(1445)})}); f6115(t_48707, TX(3155), t92792, made(SHAPE(273), {Value((-1.0))})); }); Value z_48715 = ({ Value t92793 = listed({listed({Value(0.0), add(X_48700, Value(0.85)), TX(1399)}), listed({Value((t0_48701 + 0.4)), add(X_48700, Value(0.85)), TX(1132)}), listed({Value(9.0), add(X_48700, Value(0.85)), TX(1212)})}); f6115(t_48707, TX(3052), t92793, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1069), {made(SHAPE(1070), {Value(run9_48708), Value(up6_48712), Value((less(t_48707, Value(t0_48701), 0) ? j_48713 : 0.0))}), listed({z_48715, y_48714}), (less(t_48707, Value(t0_48701), 0) ? listed({({ const Value t92794[] = {d_48697, G23_48699, Value(sag_48711), Value(0.0), Value(j_48713), made(SHAPE(1071), {Value(run9_48708), t_48707, Value(less(t_48707, Value((t0_48701 - 0.5)), 1))})}; call(G.ghost_6249, undefined, t92794, uint32_t(6)); })}) : listed({({ const Value t92795[] = {d_48697, G23_48699, Value(up6_48712), Value(0.0), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6249, undefined, t92795, uint32_t(6)); })})), (less(t_48707, Value(t0_48701), 0) ? Value(array()) : listed({Value(function(w6450, "", 1, {u_48709, G23_48699, Value(x02_48704), Value(f3_48710), Value(run9_48708), t_48707, Value(j_48713)}, 2))})), made(SHAPE(1072), {Value(Jmin(num(t_48707), 5.0)), ({ const Value t92796[] = {t_48707, Value(6.0), Value(8.0)}; call(G.S37_6224, undefined, t92796, uint32_t(3)); })}), Value(function(w6452, "fx", 2, {Value(run9_48708), G23_48699, d_48697, t_48707, Value(t1_48702), Value(x02_48704)}, 2))});
}
// function 182459
Value w6589(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49205 = c.fn->held_()[0];  Value p3_49215 = c[0]; 
return ({ const Value t93751[] = {p3_49215, made(SHAPE(1131), {Value(less(t_49205, Value(2.3), 1)), Value((num(t_49205) * 5.0))})}; call(G.turbo_2450, undefined, t93751, uint32_t(2)); });
}
// swapBelow 182679
Value f6641(Value c2_49412, Value i1_49413, Value i2_49414) { Globals& G = *now_; 
const Value t94066 = c2_49412; needObject(t94066); Value G23_49415 = get(t94066, NM(678), SITE(60448)); Value d_49416 = ({ const Value t94067[] = {G23_49415}; call(G.side7_6289, undefined, t94067, uint32_t(1)); }); double up6_49417 = (equal(get(c2_49412, NM(425), SITE(60449)), TX(3161)) ? 1.62 : 0.0); double F6_49418 = (truthy(up6_49417) ? 0.0 : (-G.DEEP5_6030)); Value X_49419 = get(G23_49415, NM(2149), SITE(60450)); double y02_49420 = (up6_49417 + 0.22); double y12_49421 = (F6_49418 + 0.98); double s2_49422 = ({ const double t94068 = Jsign((num(get(G23_49415, NM(186), SITE(60451))) - num(X_49419))); truthy(t94068) ? t94068 : 1.0; }); Value mx_49423 = add(X_49419, Value((s2_49422 * 0.62))); Value far8_49424 = (less(d_49416, Value(0.0), 1) ? get(G23_49415, NM(166), SITE(60452)) : get(G23_49415, NM(394), SITE(60453))); double away3_49425 = 1.05;
return made(SHAPE(1027), {TX(3020), listed({Value(3.75), Value(8.7)}), Value(function(w6642, "view", 1, {X_49419, Value(s2_49422), Value(up6_49417), G23_49415}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49412, NM(425), SITE(60454)), TX(3020)}), listed({Value(8.7), get(c2_49412, NM(425), SITE(60455)), TX(3027)}), listed({Value(11.3), get(c2_49412, NM(425), SITE(60456)), TX(4394)})}), ({ Arr* t94069 = array(8); t94069->push(listed({Value(0.02), TX(4242)})); t94069->push(listed({Value(0.96), TX(4243), Value(0.0), Value(0.5), Value(2.05)})); t94069->push(listed({Value(2.36), TX(4249), Value(0.0), Value(0.5), Value(3.54)})); t94069->push(listed({Value(3.86), TX(4249), Value(0.0), Value(0.5), Value(4.94)})); spread(t94069, ({ const Value t94070[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(622)}; call(G.cue_6064, undefined, t94070, uint32_t(2)); })); spread(t94069, ({ const Value t94071[] = {({ const Value t94072[] = {Value(6.72), Value(7.9)}; call(G.backs2_6060, undefined, t94072, uint32_t(2)); }), TX(4242)}; call(G.cue_6064, undefined, t94071, uint32_t(2)); })); t94069->push(listed({Value(7.95), TX(4243), Value((-2.0)), Value(0.5), Value(8.44)})); t94069->push(listed({Value(11.4), TX(1239)})); Value{t94069}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6643, "at", 1, {c2_49412, d_49416, G23_49415, far8_49424, Value(y02_49420), Value(y12_49421), Value(s2_49422), Value(away3_49425), mx_49423, Value(F6_49418), X_49419, Value(up6_49417), i1_49413, i2_49414}, 0))});
}
// build8 182705
Value f6647(Value id_49440, Value c2_49441) { Globals& G = *now_; 
Value b_49442 = (truthy(get(c2_49441, NM(295), SITE(60466))) ? ({ const Value t94105[] = {f6650(id_49440, c2_49441)}; call(G.half4_6298, undefined, t94105, uint32_t(1)); }) : f6650(id_49440, c2_49441)); Value a2_49443 = (equal(get(c2_49441, NM(425), SITE(60469)), TX(3155)) ? ({ Obj* t94106 = object(2); copyInto(t94106, b_49442); t94106->put(NM(210), ({ const Value t94107 = get(b_49442, NM(210), SITE(60467)); ({ const Value t94108[] = {Value(function(w6648, "", 1, {}, 2))}; invoke(t94107, NM(70), SITE(60468), t94108, uint32_t(1)); }); })); Value{t94106}; }) : b_49442); Value q2_49444 = ({ const Value t94113 = ({ const Value t94109 = get(get(c2_49441, NM(678), SITE(60470)), NM(589), SITE(60471)); truthy(t94109) ? t94109 : Value((equal(get(get(c2_49441, NM(678), SITE(60472)), NM(83), SITE(60473)), TX(769)) && equal(id_49440, TX(1566)))); }); !truthy(t94113) ? t94113 : ({ Value t94111; t94111 = ({ const Value t94112 = element(G.FITS_6300, id_49440); if (t94112.none()) goto L94110; element(t94112, get(c2_49441, NM(425), SITE(60474))); }); L94110: t94111; }); });
return (truthy(q2_49444) ? ({ Obj* t94114 = object(2); copyInto(t94114, a2_49443); t94114->put(NM(210), ({ const Value t94115 = get(a2_49443, NM(210), SITE(60475)); ({ const Value t94116[] = {Value(function(w6649, "", 1, {id_49440, q2_49444}, 2))}; invoke(t94115, NM(16), SITE(60476), t94116, uint32_t(1)); }); })); Value{t94114}; }) : a2_49443);
}
// street8 185302
Value f6723(Value c2_49773, Value d_49774) { Globals& G = *now_; 
const Value t94756 = c2_49773; needObject(t94756); Value P15_49775 = get(t94756, NM(887), SITE(60972)); Value G23_49776 = get(t94756, NM(678), SITE(60973)); Value e_49777 = ({ const Value t94761 = ({ Value t94758; t94758 = ({ const Value t94760 = get(({ Value t94759 = G.ART2_708; element(t94759, get(G23_49776, NM(532), SITE(60974))); }), NM(313), SITE(60975)); if (t94760.none()) goto L94757; element(t94760, 0.0); }); L94757: t94758; }); truthy(t94761) ? t94761 : made(SHAPE(33), {get(G23_49776, NM(394), SITE(60976)), Value(0.3)}); }); Value a2_49778 = ({ const Value t94762[] = {P15_49775, Value(1.9)}; call(G.spot6_6400, undefined, t94762, uint32_t(2)); }); Value b_49779 = ({ const Value t94764 = get(d_49774, NM(1520), SITE(60977)); truthy(t94764) ? t94764 : ({ const Value t94763[] = {get(d_49774, NM(647), SITE(60978))}; call(G.HOST_6355, undefined, t94763, uint32_t(1)); }); }); double cut3_49780 = 1.9; double len3_49781 = 6.4;
return made(SHAPE(1052), {Value(len3_49781), listed({Value(cut3_49780)}), listed({Value(0.62)}), Value((len3_49781 - 0.1)), Value(function(w6724, "view", 1, {Value(cut3_49780), e_49777, G23_49776, a2_49778}, 2)), listed({listed({Value((cut3_49780 + 0.9)), TX(4645), TX(4717)})}), listed({listed({Value((cut3_49780 + 0.3)), TX(4685), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(1422), Value(0.0), Value(0.1)})}), Value(function(w6725, "at", 1, {a2_49778, b_49779, Value(cut3_49780), e_49777}, 0))});
}
// at 185391
Value w6750(const Call& c) { Globals& G = *now_; (void)c;   const double B14_49884 = num(c.fn->held_()[0]); const Value G23_49879 = c.fn->held_()[1]; const double tall2_49881 = num(c.fn->held_()[2]); const Value a2_49880 = c.fn->held_()[3]; const double A3_49883 = num(c.fn->held_()[4]); const Value table11_49885 = c.fn->held_()[5]; const Value P15_49878 = c.fn->held_()[6]; const Value d_49877 = c.fn->held_()[7];  Value t_49888 = c[0]; 
Value pour_49889 = ({ const Value t94863[] = {t_49888, Value((B14_49884 + 0.4)), Value((B14_49884 + 3.4))}; call(G.on12_6395, undefined, t94863, uint32_t(3)); }); bool late3_49890 = less(t_49888, Value((B14_49884 + 3.6)), 1); Value m3_49891 = made(SHAPE(185), {TX(1077), TX(4166)});
Value men_49892 = listed({made(SHAPE(1169), {TX(4645), Value((num(get(G23_49879, NM(186), SITE(61043))) - 0.3)), Value(1.0), ((Jmod(num(t_49888), 6.0) < 3.0) ? TX(1431) : TX(509)), t_49888, Value(tall2_49881)}), ({ Obj* t94864 = object(7); t94864->put(NM(425), TX(3161)); t94864->put(NM(7), add(get(G23_49879, NM(186), SITE(61044)), Value(0.6))); t94864->put(NM(370), Value(1.0)); t94864->put(NM(361), ((less(t_49888, Value(2.1), 1) && less(t_49888, Value(4.6), 0)) ? TX(634) : (late3_49890 ? TX(1124) : TX(1399)))); t94864->put(NM(174), t_49888); t94864->put(NM(522), Value(tall2_49881)); copyInto(t94864, (late3_49890 ? m3_49891 : Value(0.0))); Value{t94864}; }), ({ Obj* t94865 = object(6); t94865->put(NM(425), TX(3155)); t94865->put(NM(7), Value((num(a2_49880) - 0.02))); t94865->put(NM(370), Value(1.0)); t94865->put(NM(361), (late3_49890 ? TX(1124) : (less(t_49888, Value(A3_49883), 0) ? TX(1239) : TX(1212)))); t94865->put(NM(174), t_49888); copyInto(t94865, (late3_49890 ? m3_49891 : Value(0.0))); Value{t94865}; }), ({ Obj* t94866 = object(7); t94866->put(NM(425), TX(3159)); t94866->put(NM(7), add(a2_49880, Value(0.5))); t94866->put(NM(370), Value(1.0)); t94866->put(NM(361), (less(t_49888, Value(2.0), 0) ? TX(634) : (late3_49890 ? TX(1124) : TX(1399)))); t94866->put(NM(174), t_49888); t94866->put(NM(522), Value(1.0)); copyInto(t94866, (late3_49890 ? m3_49891 : Value(0.0))); Value{t94866}; }), made(SHAPE(1079), {TX(3160), add(a2_49880, Value(1.55)), Value((-1.0)), TX(509), t_49888})});
Value o_49893 = ({ const Value t94867 = men_49892; ({ const Value t94868[] = {Value((-1.0))}; invoke(t94867, NM(81), SITE(61045), t94868, uint32_t(1)); }); });
if (truthy(pour_49889)) {
(void)f6116(o_49893, add(table11_49885, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_49890) {
(void)f6116(o_49893, add(table11_49885, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t94869 = object(4); t94869->put(NM(1146), made(SHAPE(988), {Value(true)})); copyInto(t94869, (truthy(({ const Value t94870[] = {t_49888, Value(A3_49883), Value(B14_49884)}; call(G.on12_6395, undefined, t94870, uint32_t(3)); })) ? made(SHAPE(1185), {Value(1.0), Value(array())}) : made(SHAPE(1186), {men_49892}))); t94869->put(NM(76), made(SHAPE(1187), {Value(1.0), Value(1.0)})); t94869->put(NM(149), (truthy(({ const Value t94871[] = {t_49888, Value(A3_49883), Value(B14_49884)}; call(G.on12_6395, undefined, t94871, uint32_t(3)); })) ? listed({Value(function(w6751, "", 1, {P15_49878, d_49877, t_49888, Value(A3_49883)}, 2))}) : listed({Value(function(w6752, "", 1, {P15_49878, t_49888}, 2)), Value(function(w6754, "", 1, {table11_49885, t_49888, Value(B14_49884), d_49877, pour_49889, Value(late3_49890)}, 2))}))); Value{t94869}; });
}
// y 185398
double f6753(double u_49899) { 
return (2.5 - (0.34 * std::sin((u_49899 * M_PI))));
}
// function 185426
Value w6758(const Call& c) { (void)c;     Value p2_49913 = c[0]; 
(void)({ const Value t94911 = p2_49913; ({ const Value t94912[] = {TX(4922), TX(4923)}; invoke(t94911, NM(473), SITE(61065), t94912, uint32_t(2)); }); });
(void)({ const Value t94913 = p2_49913; ({ const Value t94914[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4923), Value(0.026)}; invoke(t94913, NM(117), SITE(61066), t94914, uint32_t(3)); }); });
(void)({ const Value t94915 = p2_49913; ({ const Value t94916[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(660), Value(0.014)}; invoke(t94915, NM(275), SITE(61067), t94916, uint32_t(7)); }); });
return undefined;
}
// keep2 185687
Value f6770(Value store5_49949, Value s2_49950, Value f3_49951) { Globals& G = *now_; 
Value m3_49952 = ({ const Value t95012 = store5_49949; ({ const Value t95013[] = {TX(4926), Value(object())}; invoke(t95012, NM(75), SITE(61182), t95013, uint32_t(2)); }); }); Value l_49953 = ({ const Value t95014 = get(s2_49950, NM(2293), SITE(61183)); ({ const Value t95015[] = {Value((-1.0))}; invoke(t95014, NM(81), SITE(61184), t95015, uint32_t(1)); }); });
if (!truthy(l_49953)) {
return undefined;
}
Value k_49954 = ({ const Value t95016[] = {s2_49950, l_49953}; call(G.line7_6417, undefined, t95016, uint32_t(2)); }); Value q2_49955 = ({ const Value t95018 = m3_49952; const Value t95019 = k_49954; Value t95017 = element(t95018, t95019); if (!truthy(t95017)) { t95017 = Value(array()); put(t95018, t95019, t95017); } t95017; });
if (!truthy(({ const Value t95020 = q2_49955; ({ const Value t95021[] = {Value(function(w6771, "", 1, {f3_49951}, 2))}; invoke(t95020, NM(73), SITE(61185), t95021, uint32_t(1)); }); }))) {
(void)({ const Value t95022 = q2_49955; ({ const Value t95023[] = {f3_49951}; invoke(t95022, NM(2), SITE(61186), t95023, uint32_t(1)); }); });
}
Value all6_49956 = ({ const Value t95024 = global(NM(50), SITE(61187)); ({ const Value t95025[] = {m3_49952}; invoke(t95024, NM(112), SITE(61188), t95025, uint32_t(1)); }); });
while (less(lengthOf(all6_49956, SITE(61189)), Value(60.0), 1)) {
(void)eraseAt(m3_49952, ({ const Value t95026 = all6_49956; invoke(t95026, NM(224), SITE(61190), nullptr, uint32_t(0)); }));
}
(void)({ const Value t95027 = store5_49949; ({ const Value t95028[] = {TX(4926), m3_49952}; invoke(t95027, NM(76), SITE(61191), t95028, uint32_t(2)); }); });
return undefined;
}
// add11 187400
Value f6774(Value m3_49983, Value k_49984, Value P15_49960, Box* t_49976) { 
(void)({ const Value t95093 = get(P15_49960, NM(754), SITE(61233)); ({ const Value t95094[] = {listed({t_49976->v, m3_49983})}; invoke(t95093, NM(2), SITE(61234), t95094, uint32_t(1)); }); });
(void)({ const Value t95095 = get(P15_49960, NM(2358), SITE(61235)); ({ const Value t95096[] = {listed({t_49976->v, k_49984, Value((equal(k_49984, TX(1408)) ? 0.0 : (equal(k_49984, TX(1123)) ? (-5.0) : 4.0))), Value((equal(k_49984, TX(1123)) ? 0.5 : 0.75))})}; invoke(t95095, NM(2), SITE(61236), t95096, uint32_t(1)); }); });
return undefined;
}
// constructor 1244
Value w7122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51223 = c[0]; 
(void)({ const Value t99517 = ({ const Value t99516[] = {el2_51223}; construct(G.Surface_53, t99516, uint32_t(1)); }); set(self, NM(103), t99517, SITE(65721)); t99517; });
(void)({ const Value t99518 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1000), t99518, SITE(65722)); t99518; });
(void)({ const double t99519 = 1100.0; set(self, NM(126), Value(t99519), SITE(65723)); t99519; });
(void)({ const Value t99520 = listed({TX(5463), TX(5464), TX(5465), TX(5218), TX(5228)}); set(self, NM(112), t99520, SITE(65724)); t99520; });
(void)({ const Value t99521 = Value(object()); set(self, NM(2718), t99521, SITE(65725)); t99521; });
(void)({ const Value t99522 = self; invoke(t99522, NM(478), SITE(65726), nullptr, uint32_t(0)); });
return self;
}
// back 1879
Value w7200(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51391 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4]; const Value figured_51408 = c.fn->held_()[5]; const Value LEAN0_51398 = c.fn->held_()[6];  Value p_51621 = c[0]; Value S44_51622 = c[1]; Value D11_51623 = c[2]; 
Value W9_51624 = TX(5679);
(void)({ const Value t100431 = p_51621; ({ const Value t100432[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(684), TX(5680), Value(1.4)}; invoke(t100431, NM(509), SITE(66362), t100432, uint32_t(5)); }); });
(void)({ const Value t100433 = p_51621; ({ const Value t100434[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4446), TX(5544), Value(1.0)}; invoke(t100433, NM(509), SITE(66363), t100434, uint32_t(5)); }); });
for (Walk t100435(listed({Value((-60.0)), Value(60.0)})); t100435.next();) { Value x_51625 = t100435.now();
(void)({ const Value t100436 = p_51621; ({ const Value t100437[] = {x_51625, Value((-14.0)), Value(58.6), TX(5614), TX(5681)}; invoke(t100436, NM(925), SITE(66364), t100437, uint32_t(5)); }); });
}
for (Walk t100438(get(self, NM(481), SITE(66365))); t100438.next();) { Value x_51626 = t100438.now();
(void)({ const Value t100439 = p_51621; ({ const Value t100440[] = {x_51626, Value(26.0), Value(23.0), TX(5614), TX(5681)}; invoke(t100439, NM(925), SITE(66366), t100440, uint32_t(5)); }); });
}
(void)({ const Value t100441 = p_51621; ({ const Value t100442[] = {S44_51622, Value(56.0), made(SHAPE(1300), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51624, W9_51624, W9_51624})})}; invoke(t100441, NM(2748), SITE(66367), t100442, uint32_t(3)); }); });
(void)({ const Value t100443 = p_51621; ({ const Value t100444[] = {S44_51622, get(S44_51622, NM(24), SITE(66368)), get(S44_51622, NM(130), SITE(66369)), Value(53.5), Value(6.0), TX(5682)}; invoke(t100443, NM(1121), SITE(66370), t100444, uint32_t(6)); }); });
(void)({ const Value t100445 = p_51621; ({ const Value t100446[] = {S44_51622, Value(39.0), Value(12.0), W9_51624, made(SHAPE(1313), {DIN3_51391})}; invoke(t100445, NM(2749), SITE(66371), t100446, uint32_t(5)); }); });
(void)({ const Value t100447 = p_51621; ({ const Value t100448[] = {add(TX(5584), get(S44_51622, NM(2750), SITE(66372))), Value(60.0), Value((-33.0)), Value(7.4), TX(5683)}; invoke(t100447, NM(440), SITE(66373), t100448, uint32_t(5)); }); });
(void)({ Value t100449 = f7161(D11_51623, TOP17_51400, bodyOf3_51390); f7172(p_51621, (-60.0), (-14.0), 61.0, t100449, made(SHAPE(1309), {Value(20.0), W9_51624, Value((-128.0)), Value(128.0)}), figured_51408, LEAN0_51398, U2_51389); });
(void)({ const Value t100450 = p_51621; ({ const Value t100451[] = {get(U2_51389, NM(126), SITE(66374)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5683)}; invoke(t100450, NM(440), SITE(66375), t100451, uint32_t(5)); }); });
{ double i_51627 = 0.0;
for (; (i_51627 <= 10.0); (i_51627 = (i_51627 + 1.0))) {
{
Value a2_51628 = ({ const Value t100453[] = {Value((218.0 - (i_51627 * 7.6)))}; call(clk2_51378, undefined, t100453, uint32_t(1)); }); double c2_51629 = std::cos(num(a2_51628)); double s2_51630 = std::sin(num(a2_51628)); double l_51631 = (truthy(Jmod(i_51627, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t100454 = p_51621; ({ const Value t100455[] = {W9_51624, Value((truthy(Jmod(i_51627, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_51629 * 56.0))), Value(((-14.0) + (s2_51630 * 56.0))), Value((60.0 + (c2_51629 * (56.0 - l_51631)))), Value(((-14.0) + (s2_51630 * (56.0 - l_51631))))}; invoke(t100454, NM(49), SITE(66376), t100455, uint32_t(6)); }); });
}
} }
(void)({ const Value t100456 = p_51621; ({ const Value t100457[] = {TX(5487), Value(60.0), Value(25.0), Value(6.6), TX(5683), made(SHAPE(186), {Value(5.4)})}; invoke(t100456, NM(440), SITE(66377), t100457, uint32_t(6)); }); });
for (Walk t100458(({ const Value t100460 = get(self, NM(481), SITE(66378)); invoke(t100460, NM(71), SITE(66379), nullptr, uint32_t(0)); })); t100458.next();) { const Value t100459 = listOf(t100458.now()); Value i_51632 = element(t100459, 0.0); Value x_51633 = element(t100459, 1.0);
{
{ double k_51634 = 0.0;
for (; (k_51634 <= 4.0); (k_51634 = (k_51634 + 1.0))) {
{
Value w_51635 = ({ const Value t100462[] = {Value(((-56.0) + (k_51634 * 28.0)))}; call(clk2_51378, undefined, t100462, uint32_t(1)); }); double c2_51636 = std::cos(num(w_51635)); double s2_51637 = std::sin(num(w_51635)); bool hot3_51638 = (truthy(i_51632) ? (k_51634 == 4.0) : (k_51634 == 0.0));
(void)({ const Value t100463 = p_51621; ({ const Value t100464[] = {(hot3_51638 ? TX(5682) : (truthy(({ const Value t100465 = i_51632; !truthy(t100465) ? t100465 : Value((k_51634 == 0.0)); })) ? TX(5684) : W9_51624)), Value((truthy(Jmod(k_51634, 4.0)) ? 1.2 : 3.0)), add(x_51633, Value((c2_51636 * 20.0))), Value((26.0 + (s2_51637 * 20.0))), add(x_51633, Value((c2_51636 * 14.5))), Value((26.0 + (s2_51637 * 14.5)))}; invoke(t100463, NM(49), SITE(66380), t100464, uint32_t(6)); }); });
}
} }
(void)({ const Value t100466 = p_51621; ({ const Value t100467[] = {(truthy(i_51632) ? TX(5494) : TX(5491)), x_51633, Value(41.0), Value(7.0), TX(5683), made(SHAPE(186), {Value(5.4)})}; invoke(t100466, NM(440), SITE(66381), t100467, uint32_t(6)); }); });
}
}
(void)({ const Value t100468 = p_51621; ({ const Value t100469[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5685), TX(5686)}; invoke(t100468, NM(488), SITE(66382), t100469, uint32_t(7)); }); });
{ double i_51639 = 0.0;
for (; (i_51639 < 6.0); (i_51639 = (i_51639 + 1.0))) {
(void)({ const Value t100471 = p_51621; ({ const Value t100472[] = {Value((44.0 + (i_51639 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5687), TX(5688), Value(0.8)}; invoke(t100471, NM(488), SITE(66383), t100472, uint32_t(8)); }); });
} }
(void)({ const Value t100473 = p_51621; ({ const Value t100474[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5689), TX(5690)}; invoke(t100473, NM(154), SITE(66384), t100474, uint32_t(7)); }); });
return undefined;
}
// clamp2 4318
Value w7357(const Call& c) { (void)c;     Value x_52735 = c[0]; Value t103224 = c[1]; if (t103224.undef()) t103224 = Value(0.0); Value a2_52736 = t103224; Value t103225 = c[2]; if (t103225.undef()) t103225 = Value(1.0); Value b_52737 = t103225; 
return (less(x_52735, a2_52736, 0) ? a2_52736 : (less(x_52735, b_52737, 1) ? b_52737 : x_52735));
}
// lamp 4874
Value w7414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53145 = c[0]; Value py2_53146 = c[1]; Value r4_53147 = c[2]; Value c2_53148 = c[3]; Value on14_53149 = c[4]; Value t103905 = c[5]; if (t103905.undef()) t103905 = TX(6159); Box* rim4_53150 = box(t103905); 
Value off3_53151 = (truthy(get(self, NM(549), SITE(68454))) ? TX(6160) : TX(5645));
if (truthy(get(self, NM(549), SITE(68455)))) {
(void)(rim4_53150->v = TX(5519));
}
if (truthy(({ const Value t103906 = on14_53149; !truthy(t103906) ? t103906 : get(self, NM(459), SITE(68456)); }))) {
(void)({ const Value t103907 = get(self, NM(459), SITE(68457)); ({ const Value t103908[] = {Value(function(w7415, "", 0, {px3_53145, py2_53146, r4_53147, c2_53148, on14_53149, Value(reinterpret_cast<uint64_t>(rim4_53150), 0), self}, 2))}; invoke(t103907, NM(2), SITE(68458), t103908, uint32_t(1)); }); });
}
if (truthy(on14_53149)) {
{
(void)({ const double t103909 = 0.22; set(get(self, NM(7), SITE(68459)), NM(30), Value(t103909), SITE(68460)); t103909; });
(void)({ const Value t103910 = self; ({ const Value t103911[] = {px3_53145, py2_53146, Value((num(r4_53147) * 2.0)), c2_53148}; invoke(t103910, NM(349), SITE(68461), t103911, uint32_t(4)); }); });
(void)({ const double t103912 = 1.0; set(get(self, NM(7), SITE(68462)), NM(30), Value(t103912), SITE(68463)); t103912; });
}
}
(void)({ const Value t103913 = self; ({ const Value t103914[] = {px3_53145, py2_53146, Value((num(r4_53147) * 1.18)), rim4_53150->v}; invoke(t103913, NM(349), SITE(68464), t103914, uint32_t(4)); }); });
(void)({ const Value t103915 = self; ({ const Value t103916[] = {px3_53145, py2_53146, r4_53147, (truthy(on14_53149) ? c2_53148 : off3_53151)}; invoke(t103915, NM(349), SITE(68465), t103916, uint32_t(4)); }); });
if (truthy(on14_53149)) {
(void)({ const Value t103917 = self; ({ const Value t103918[] = {Value((num(px3_53145) - (num(r4_53147) * 0.25))), Value((num(py2_53146) - (num(r4_53147) * 0.3))), Value((num(r4_53147) * 0.3)), TX(4809)}; invoke(t103917, NM(349), SITE(68466), t103918, uint32_t(4)); }); });
}
return undefined;
}
// live 5187
Value w7466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53342 = c[0]; Value S44_53343 = c[1]; Value D11_53344 = c[2]; Value v_53345 = c[3]; 
double lit8_53346 = (({ Value t104373 = get(v_53345, NM(0), SITE(68754)); (num(t104373) / num(get(S44_53343, NM(130), SITE(68755)))); }) * 22.0);
(void)({ const Value t104374 = self; ({ const Value t104375[] = {p_53342, S44_53343, Value(function(w7467, "", 2, {Value(lit8_53346), S44_53343, v_53345}, 2))}; invoke(t104374, NM(1156), SITE(68756), t104375, uint32_t(3)); }); });
(void)({ const Value t104376 = p_53342; ({ const Value t104377[] = {Value(0.0), Value(50.0), ({ const Value t104378 = p_53342; ({ const Value t104379[] = {S44_53343, get(v_53345, NM(0), SITE(68757))}; invoke(t104378, NM(1510), SITE(68758), t104379, uint32_t(2)); }); }), TX(4933), Value(129.0), Value(5.0), TX(6218), Value(0.0), made(SHAPE(186), {Value(101.0)})}; invoke(t104376, NM(1520), SITE(68759), t104377, uint32_t(9)); }); });
(void)({ const Value t104380 = p_53342; ({ const Value t104381[] = {get(v_53345, NM(38), SITE(68760)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t104382 = v_53345; ({ const Value t104383[] = {TX(5567), TX(6223)}; invoke(t104382, NM(190), SITE(68761), t104383, uint32_t(2)); }); }), made(SHAPE(1348), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t104380, NM(2747), SITE(68762), t104381, uint32_t(6)); }); });
(void)({ const Value t104384 = p_53342; ({ const Value t104385[] = {get(v_53345, NM(1119), SITE(68763)), Value(0.0), Value(75.0), Value(22.0), TX(5909), ({ Obj* t104386 = object(3); copyInto(t104386, G.SQUARE_169); t104386->put(NM(2725), Value(0.16)); t104386->put(NM(1961), Value(70.0)); Value{t104386}; })}; invoke(t104384, NM(2747), SITE(68764), t104385, uint32_t(6)); }); });
(void)({ const Value t104387 = p_53342; ({ const Value t104388[] = {get(v_53345, NM(2755), SITE(68765)), Value(62.0), Value(79.0), Value(8.6), TX(6221), made(SHAPE(1349), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t104387, NM(39), SITE(68766), t104388, uint32_t(6)); }); });
(void)({ const Value t104389 = p_53342; ({ const Value t104390[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(6224)}; invoke(t104389, NM(120), SITE(68767), t104390, uint32_t(5)); }); });
(void)({ const Value t104391 = p_53342; ({ const Value t104392[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t104393[] = {({ const Value t104394[] = {get(v_53345, NM(174), SITE(68768))}; call(G.oilT_155, undefined, t104394, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104393, uint32_t(1)); })))), Value(5.0), TX(6225)}; invoke(t104391, NM(120), SITE(68769), t104392, uint32_t(5)); }); });
return undefined;
}
// low 6238
Value w7544(const Call& c) { (void)c; Value self = c.self;    Value p_53790 = c[0]; Value f3_53791 = c[1]; Value c2_53792 = c[2]; 
Value x_53793 = add(({ const Value t105964 = self; ({ const Value t105965[] = {f3_53791}; invoke(t105964, NM(481), SITE(69759), t105965, uint32_t(1)); }); }), Value(8.0)); Value y_53794 = add(({ const Value t105966 = self; ({ const Value t105967[] = {f3_53791}; invoke(t105966, NM(485), SITE(69760), t105967, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t105968 = p_53790; ({ const Value t105969[] = {listed({Value((num(x_53793) - 4.0)), add(y_53794, Value(1.6)), add(x_53793, Value(4.2)), Value((num(y_53794) - 3.0)), add(x_53793, Value(2.8)), add(y_53794, Value(3.0)), Value((num(x_53793) - 5.4)), add(y_53794, Value(7.6))})}; invoke(t105968, NM(314), SITE(69761), t105969, uint32_t(1)); }); });
(void)({ const Value t105970 = c2_53792; set(get(p_53790, NM(7), SITE(69762)), NM(27), t105970, SITE(69763)); t105970; });
(void)({ const Value t105971 = get(p_53790, NM(7), SITE(69764)); invoke(t105971, NM(204), SITE(69765), nullptr, uint32_t(0)); });
return undefined;
}
// function 6336
Value w7555(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53835 = c.fn->held_()[0];  Value f3_53840 = c[0]; Value i_53841 = c[1]; 
Value a2_53842 = ({ const Value t106115[] = {Value(((-76.0) + (num(i_53841) * 38.0)))}; call(G.clk_137, undefined, t106115, uint32_t(1)); });
(void)({ const Value t106116 = p_53835; ({ const Value t106117[] = {Value((std::cos(num(a2_53842)) * 68.0)), Value((4.0 + (std::sin(num(a2_53842)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_53840, TX(5562), Value(0.12)}; invoke(t106116, NM(2753), SITE(69855), t106117, uint32_t(8)); }); });
return undefined;
}
// live 6539
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53942 = c[0]; Value S44_53943 = c[1]; Value D11_53944 = c[2]; Value v_53945 = c[3]; 
(void)({ const Value t106399[] = {Value(40.0), Value(function(w7584, "", 2, {v_53945, S44_53943, p_53942, self}, 2))}; call(G.rowOf_175, undefined, t106399, uint32_t(2)); });
if (truthy(get(v_53945, NM(220), SITE(70043)))) {
{
(void)({ const double t106400 = 0.12; set(get(p_53942, NM(7), SITE(70044)), NM(30), Value(t106400), SITE(70045)); t106400; });
(void)({ const Value t106401 = p_53942; ({ const Value t106402[] = {get(v_53945, NM(1119), SITE(70046)), Value(1.5), Value(47.5), Value(44.0), TX(6599), Value(0.0), made(SHAPE(1372), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t106401, NM(2754), SITE(70047), t106402, uint32_t(7)); }); });
(void)({ const double t106403 = 1.0; set(get(p_53942, NM(7), SITE(70048)), NM(30), Value(t106403), SITE(70049)); t106403; });
}
}
(void)({ const Value t106404 = p_53942; ({ const Value t106405[] = {get(v_53945, NM(1119), SITE(70050)), Value(0.0), Value(46.0), Value(42.0), TX(6603), TX(6604), made(SHAPE(1302), {Value(3.0), Value(94.0)})}; invoke(t106404, NM(2754), SITE(70051), t106405, uint32_t(7)); }); });
(void)({ const Value t106406 = p_53942; ({ const Value t106407[] = {get(v_53945, NM(2755), SITE(70052)), Value(72.0), Value(60.0), Value(9.6), TX(6600), made(SHAPE(1301), {Value(34.0)})}; invoke(t106406, NM(39), SITE(70053), t106407, uint32_t(6)); }); });
(void)({ const Value t106408 = p_53942; ({ const Value t106409[] = {get(v_53945, NM(38), SITE(70054)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t106410 = v_53945; ({ const Value t106411[] = {TX(6603), TX(6605)}; invoke(t106410, NM(190), SITE(70055), t106411, uint32_t(2)); }); }), TX(6604), made(SHAPE(1301), {Value(28.0)})}; invoke(t106408, NM(2754), SITE(70056), t106409, uint32_t(7)); }); });
return undefined;
}
// cell 6586
Value w7589(const Call& c) { (void)c; Value self = c.self;    Value p_53961 = c[0]; Value f3_53962 = c[1]; Value c2_53963 = c[2]; 
(void)({ const Value t106461 = p_53961; ({ const Value t106462[] = {Value((num(({ const Value t106463 = self; ({ const Value t106464[] = {f3_53962}; invoke(t106463, NM(481), SITE(70090), t106464, uint32_t(1)); }); })) - 1.8)), ({ const Value t106465 = self; ({ const Value t106466[] = {f3_53962}; invoke(t106465, NM(807), SITE(70091), t106466, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t106467 = self; ({ const Value t106468[] = {f3_53962}; invoke(t106467, NM(807), SITE(70092), t106468, uint32_t(1)); }); })))), c2_53963}; invoke(t106461, NM(120), SITE(70093), t106462, uint32_t(5)); }); });
return undefined;
}
// rgb 7469
Value w7670(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54430 = c[0]; 
if (truthy(({ const Value t107695 = global(NM(122), SITE(71281)); ({ const Value t107696[] = {c2_54430}; invoke(t107695, NM(773), SITE(71282), t107696, uint32_t(1)); }); }))) {
return c2_54430;
}
Value q2_54431 = ({ const Value t107697 = G.HEX_191; ({ const Value t107698[] = {c2_54430}; invoke(t107697, NM(75), SITE(71283), t107698, uint32_t(1)); }); });
if (!truthy(q2_54431)) {
(void)({ const Value t107699 = G.HEX_191; ({ const Value t107700[] = {c2_54430, (q2_54431 = ({ const Value t107701 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t107702[] = {Value(function(w7671, "", 1, {c2_54430}, 2))}; invoke(t107701, NM(16), SITE(71284), t107702, uint32_t(1)); }); }))}; invoke(t107699, NM(76), SITE(71285), t107700, uint32_t(2)); }); });
}
return q2_54431;
}
// half6 8002
Value f7731(Value c2_54656) { 
return (truthy(get(c2_54656, NM(4), SITE(71594))) ? Value((num(get(c2_54656, NM(4), SITE(71592))) / 2.0)) : ({ const Value t108093 = get(c2_54656, NM(61), SITE(71593)); truthy(t108093) ? t108093 : Value(0.0); }));
}
// chief 8035
Value w7747(const Call& c) { Globals& G = *now_; (void)c;     Value i_54700 = c[0]; Value C7_54701 = c[1]; 
Value dial_54702 = ({ const Value t108160 = ({ Value t108158; t108158 = ({ const Value t108159 = C7_54701; if (t108159.none()) goto L108157; get(t108159, NM(2306), SITE(71673)); }); L108157: t108158; }); truthy(t108160) ? t108160 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L5_54703 = ({ const Value t108161[] = {i_54700}; call(G.norm_225, undefined, t108161, uint32_t(1)); }); Value put7_54704 = element(G.ADDED_235, i_54700);
if (truthy(put7_54704)) {
return made(SHAPE(1389), {element(put7_54704, 0.0), element(put7_54704, 1.0), element(put7_54704, 2.0), (truthy(element(put7_54704, 3.0)) ? ({ const Value t108162 = L5_54703; ({ const Value t108163[] = {Value(function(w7748, "", 1, {put7_54704}, 2))}; invoke(t108162, NM(686), SITE(71674), t108163, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on14_54705 = ({ const Value t108164 = L5_54703; ({ const Value t108165[] = {Value(function(w7749, "", 1, {}, 2))}; invoke(t108164, NM(686), SITE(71675), t108165, uint32_t(1)); }); });
if ((less(on14_54705, Value(0.0), 3) && !equal(get(element(L5_54703, on14_54705), NM(2191), SITE(71676)), TX(5464)))) {
{
Value c3_54710 = element(L5_54703, on14_54705);
return made(SHAPE(1390), {(truthy(get(c3_54710, NM(150), SITE(71681))) ? ({ Value t108166 = get(get(C7_54701, NM(150), SITE(71677)), NM(7), SITE(71678)); add(t108166, get(c3_54710, NM(7), SITE(71679))); }) : get(c3_54710, NM(7), SITE(71680))), (truthy(get(c3_54710, NM(150), SITE(71686))) ? ({ Value t108167 = get(get(C7_54701, NM(150), SITE(71682)), NM(8), SITE(71683)); add(t108167, get(c3_54710, NM(8), SITE(71684))); }) : get(c3_54710, NM(8), SITE(71685))), Value((({ double t108169 = (truthy(get(c3_54710, NM(150), SITE(71688))) ? 99.0 : (num(get(c3_54710, NM(4), SITE(71687))) / 2.0)); Jmin(t108169, ({ Value t108168 = get(c3_54710, NM(140), SITE(71689)); (num(t108168) * (truthy(get(c3_54710, NM(150), SITE(71690))) ? 1.5 : (equal(i_54700, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_54710, NM(2792), SITE(71691))) ? Value((-1.0)) : on14_54705), get(c3_54710, NM(150), SITE(71692)), Value(1.0)});
}
}
Box* n3_54706 = box(({ const Value t108170 = L5_54703; ({ const Value t108171[] = {Value(function(w7750, "", 1, {}, 2))}; invoke(t108170, NM(686), SITE(71693), t108171, uint32_t(1)); }); }));
if (less(n3_54706->v, Value(0.0), 0)) {
{
Box* best2_54712 = box(Value(INFINITY));
(void)({ const Value t108172 = L5_54703; ({ const Value t108173[] = {Value(function(w7751, "", 2, {dial_54702, Value(reinterpret_cast<uint64_t>(best2_54712), 0), Value(reinterpret_cast<uint64_t>(n3_54706), 0)}, 2))}; invoke(t108172, NM(21), SITE(71694), t108173, uint32_t(1)); }); });
}
}
Value c2_54707 = element(L5_54703, n3_54706->v);
return (!truthy(c2_54707) ? made(SHAPE(1389), {element(dial_54702, 0.0), element(dial_54702, 1.0), element(dial_54702, 2.0), Value((-1.0))}) : made(SHAPE(1391), {(truthy(get(c2_54707, NM(2191), SITE(71696))) ? get(c2_54707, NM(7), SITE(71695)) : element(dial_54702, 0.0)), (truthy(get(c2_54707, NM(2191), SITE(71698))) ? get(c2_54707, NM(8), SITE(71697)) : element(dial_54702, 1.0)), (truthy(get(c2_54707, NM(2191), SITE(71701))) ? Value(({ Value t108175 = get(c2_54707, NM(61), SITE(71699)); Jmax(num(t108175), ({ Value t108174 = element(dial_54702, 2.0); Jmin(num(t108174), (num(get(c2_54707, NM(61), SITE(71700))) * 1.1)); })); })) : element(dial_54702, 2.0)), n3_54706->v, get(c2_54707, NM(150), SITE(71702))}));
}
// function 8849
Value w7852(const Call& c) { (void)c;     Value a2_55145 = c[0]; Value b_55146 = c[1]; 
return Value((num(a2_55145) - num(b_55146)));
}
// tick 8853
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_55147 = c[0]; 
if (((equal(get(self, NM(174), SITE(72936)), null) || ((num(ts_55147) - num(get(self, NM(1294), SITE(72937)))) > 250.0)) || less(ts_55147, get(self, NM(1294), SITE(72938)), 0))) {
{
(void)({ const double t109443 = ((equal(get(self, NM(174), SITE(72940)), null) || less(ts_55147, get(self, NM(1294), SITE(72941)), 0)) ? 0.0 : (num(ts_55147) - num(get(self, NM(1294), SITE(72939))))); set(self, NM(2648), Value(t109443), SITE(72942)); t109443; });
(void)({ const Value t109445 = ({ const Value t109444 = ts_55147; set(self, NM(1294), t109444, SITE(72943)); t109444; }); set(self, NM(174), t109445, SITE(72944)); t109445; });
return get(self, NM(174), SITE(72945));
}
}
double d_55148 = (num(ts_55147) - num(get(self, NM(1294), SITE(72946))));
(void)({ const Value t109446 = ts_55147; set(self, NM(1294), t109446, SITE(72947)); t109446; });
Value P15_55149 = get(self, NM(887), SITE(72948));
if (!truthy(P15_55149)) {
{
(void)(P15_55149 = ({ const Value t109449 = ({ const Value t109447 = self; ({ const Value t109448[] = {Value(d_55148)}; invoke(t109447, NM(2112), SITE(72949), t109448, uint32_t(1)); }); }); set(self, NM(887), t109449, SITE(72950)); t109449; }));
if (!truthy(P15_55149)) {
{
double to3_55153 = Jmax(num(ts_55147), num(get(self, NM(174), SITE(72951))));
(void)({ const double t109450 = (to3_55153 - num(get(self, NM(174), SITE(72952)))); set(self, NM(2648), Value(t109450), SITE(72953)); t109450; });
return Value(({ const double t109451 = to3_55153; set(self, NM(174), Value(t109451), SITE(72954)); t109451; }));
}
}
}
}
double n3_55150 = Jround((d_55148 / num(P15_55149)));
if (((n3_55150 < 1.0) || ({ double t109453 = std::fabs((d_55148 - ({ double t109452 = n3_55150; (t109452 * num(P15_55149)); }))); (t109453 > ((0.22 * num(P15_55149)) + 0.6)); }))) {
{
({ const Value t109454 = self; const Value t109456 = get(t109454, NM(819), SITE(72955)); const double t109457 = (num(t109456) + 1.0); set(t109454, NM(819), Value(t109457), SITE(72956)); t109457; });
if (less(get(self, NM(819), SITE(72957)), Value(6.0), 1)) {
{
(void)({ const double t109458 = 0.0; set(self, NM(887), Value(t109458), SITE(72958)); t109458; });
(void)({ const Value t109459 = Value(array()); set(self, NM(177), t109459, SITE(72959)); t109459; });
(void)({ const double t109460 = 0.0; set(self, NM(819), Value(t109460), SITE(72960)); t109460; });
}
}
(void)(n3_55150 = Jmax(1.0, n3_55150));
}
} else {
{
(void)({ const double t109461 = Jmax(0.0, (num(get(self, NM(819), SITE(72961))) - 0.5)); set(self, NM(819), Value(t109461), SITE(72962)); t109461; });
(void)({ const Value t109462 = self; const Value t109464 = get(t109462, NM(887), SITE(72963)); const Value t109465 = add(t109464, Value(({ double t109467 = (({ double t109466 = (d_55148 / n3_55150); (t109466 - num(P15_55149)); }) * 0.03); (t109467 / n3_55150); }))); set(t109462, NM(887), t109465, SITE(72964)); t109465; });
}
}
Value to2_55151 = ({ Value t109469 = get(self, NM(174), SITE(72965)); add(t109469, Value(({ double t109468 = n3_55150; (t109468 * num(P15_55149)); }))); }); double e_55152 = (num(ts_55147) - num(to2_55151));
if ((std::fabs(e_55152) > Jmax(6.0, (0.8 * num(P15_55149))))) {
(void)(to2_55151 = ts_55147);
} else {
(void)(to2_55151 = add(to2_55151, Value((e_55152 * 0.06))));
}
(void)({ const double t109471 = Jmax(0.0, ({ Value t109470 = to2_55151; (num(t109470) - num(get(self, NM(174), SITE(72966)))); })); set(self, NM(2648), Value(t109471), SITE(72967)); t109471; });
return ({ const Value t109472 = to2_55151; set(self, NM(174), t109472, SITE(72968)); t109472; });
}
// draw 10490
Value w7971(const Call& c) { (void)c;     Value x_55866 = c[0]; Value w_55867 = c[1]; Value h4_55868 = c[2]; Value r4_55869 = c[3]; 
(void)({ const Value t110827 = TX(6868); set(x_55866, NM(27), t110827, SITE(73947)); t110827; });
(void)({ const Value t110828 = x_55866; ({ const Value t110829[] = {Value(0.0), Value(0.0), w_55867, h4_55868}; invoke(t110828, NM(46), SITE(73948), t110829, uint32_t(4)); }); });
for (Walk t110830(listed({TX(6869), TX(6870), TX(6871)})); t110830.next();) { Value c2_55870 = t110830.now();
{ double i_55871 = 0.0;
for (; (i_55871 < 13.0); (i_55871 = (i_55871 + 1.0))) {
{
double X_55872 = (num(call(r4_55869, undefined, nullptr, uint32_t(0))) * num(w_55867)); double Y_55873 = (num(call(r4_55869, undefined, nullptr, uint32_t(0))) * num(h4_55868));
(void)({ const Value t110832 = c2_55870; set(x_55866, NM(27), t110832, SITE(73949)); t110832; });
(void)({ const Value t110833 = x_55866; invoke(t110833, NM(119), SITE(73950), nullptr, uint32_t(0)); });
{ double k_55874 = 0.0;
for (; (k_55874 <= 9.0); (k_55874 = (k_55874 + 1.0))) {
{
double a2_55875 = (k_55874 * 0.698); double R6_55876 = (num(h4_55868) * (0.1 + (0.16 * num(call(r4_55869, undefined, nullptr, uint32_t(0))))));
if (truthy(k_55874)) { (void)({ const Value t110835 = x_55866; ({ const Value t110836[] = {Value((X_55872 + ((std::cos((a2_55875 - 0.35)) * R6_55876) * 2.6))), Value((Y_55873 + ((std::sin((a2_55875 - 0.35)) * R6_55876) * 1.1))), Value((X_55872 + ((std::cos(a2_55875) * R6_55876) * 1.8))), Value((Y_55873 + ((std::sin(a2_55875) * R6_55876) * 0.8)))}; invoke(t110835, NM(327), SITE(73951), t110836, uint32_t(4)); }); });
 } else { (void)({ const Value t110837 = x_55866; ({ const Value t110838[] = {Value((X_55872 + (R6_55876 * 1.8))), Value(Y_55873)}; invoke(t110837, NM(326), SITE(73952), t110838, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t110839 = x_55866; invoke(t110839, NM(204), SITE(73953), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 10585
Value w7980(const Call& c) { Globals& G = *now_; (void)c;     const Value t110934 = listOf(c[0]); Value n3_55918 = element(t110934, 0.0); Value c2_55919 = element(t110934, 1.0); 
return made(SHAPE(1415), {n3_55918, c2_55919, G.SILVER_361, TX(6838)});
}
// bx2 11011
Value w8031(const Call& c) { (void)c;     Value x02_56104 = c[0]; Value y02_56105 = c[1]; Value x12_56106 = c[2]; Value y12_56107 = c[3]; 
return glue({TX(89), x02_56104, TX(1), y02_56105, TX(69), x12_56106, TX(1), y02_56105, TX(69), x12_56106, TX(1), y12_56107, TX(69), x02_56104, TX(1), y12_56107, TX(91)});
}
// front 11100
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56205 = c[0]; 
Value d_56206 = TX(6921);
(void)({ const Value t111292 = P15_56205; ({ const Value t111293[] = {d_56206, TX(120)}; invoke(t111292, NM(116), SITE(74119), t111293, uint32_t(2)); }); });
(void)({ const Value t111294[] = {P15_56205, d_56206, Value(40.0), Value(104.0)}; call(G.shade_440, undefined, t111294, uint32_t(4)); });
(void)({ const Value t111295[] = {P15_56205, Value(82.0), Value(6.2)}; call(G.eye_439, undefined, t111295, uint32_t(3)); });
(void)({ const Value t111296 = P15_56205; ({ const Value t111297[] = {({ const Value t111298[] = {Value((-20.0)), Value(197.0), Value(20.0), Value(209.0)}; call(G.bx2_415, undefined, t111298, uint32_t(4)); }), G.GOLD__426}; invoke(t111296, NM(116), SITE(74120), t111297, uint32_t(2)); }); });
return undefined;
}
// I 11312
Value w8078(const Call& c) { (void)c;     Value a2_56267 = c[0]; Value b_56268 = c[1]; Value t_56269 = c[2]; 
return add(a2_56267, Value(((num(b_56268) - num(a2_56267)) * num(t_56269))));
}
// bx3 11325
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56281 = c[0]; Value y02_56282 = c[1]; Value x12_56283 = c[2]; Value y12_56284 = c[3]; Value t111560 = c[4]; if (t111560.undef()) t111560 = Value(0.0); Value r4_56285 = t111560; 
return ({ const Value t111561[] = {listed({x02_56281, y02_56282, r4_56285}), listed({x12_56283, y02_56282, r4_56285}), listed({x12_56283, y12_56284, r4_56285}), listed({x02_56281, y12_56284, r4_56285})}; call(G.pp_444, undefined, t111561, uint32_t(4)); });
}
// first 13197
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56658 = c[0]; 
(void)({ const Value t113526 = P15_56658; ({ const Value t113527[] = {({ const Value t113528[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113528, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113526, NM(116), SITE(74758), t113527, uint32_t(2)); }); });
(void)({ const Value t113529 = P15_56658; ({ const Value t113530[] = {({ const Value t113531[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113531, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113529, NM(127), SITE(74759), t113530, uint32_t(4)); }); });
for (Walk t113532(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t113532.next();) { Value x_56659 = t113532.now();
{
(void)({ const Value t113533 = P15_56658; ({ const Value t113534[] = {({ const Value t113535[] = {Value((num(x_56659) - 11.0)), Value(301.0), add(x_56659, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113535, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t113533, NM(116), SITE(74760), t113534, uint32_t(2)); }); });
(void)({ const Value t113536 = P15_56658; ({ const Value t113537[] = {({ const Value t113538[] = {Value((num(x_56659) - 11.0)), Value(301.0), add(x_56659, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113538, uint32_t(5)); }), Value(0.8), TX(165), Value(0.8)}; invoke(t113536, NM(117), SITE(74761), t113537, uint32_t(4)); }); });
}
}
return undefined;
}
// first 13687
Value w8265(const Call& c) { (void)c;     Value P15_56741 = c[0]; Value back6_56742 = c[1]; 
if (!truthy(back6_56742)) {
return undefined;
}
Value a2_56743 = TX(7083);
(void)({ const Value t113991 = P15_56741; ({ const Value t113992[] = {a2_56743, TX(120)}; invoke(t113991, NM(116), SITE(74885), t113992, uint32_t(2)); }); });
(void)({ const Value t113993 = P15_56741; ({ const Value t113994[] = {a2_56743, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t113993, NM(127), SITE(74886), t113994, uint32_t(4)); }); });
(void)({ const Value t113995 = P15_56741; ({ const Value t113996[] = {a2_56743, Value(0.6), TX(123), Value(0.6)}; invoke(t113995, NM(117), SITE(74887), t113996, uint32_t(4)); }); });
(void)({ const Value t113997 = P15_56741; ({ const Value t113998[] = {TX(7084), Value(4.0), TX(128), Value(1.0)}; invoke(t113997, NM(117), SITE(74888), t113998, uint32_t(4)); }); });
return undefined;
}
// nose 13727
Value w8269(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56751 = c[0]; 
(void)f128(P15_56751, 0.0);
(void)({ const Value t114020 = P15_56751; ({ const Value t114021[] = {({ const Value t114022[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx3_445, undefined, t114022, uint32_t(4)); }), TX(119)}; invoke(t114020, NM(129), SITE(74895), t114021, uint32_t(2)); }); });
return undefined;
}
// nose 15594
Value w8398(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57115 = c[0]; 
(void)({ Value t116122 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f115(P15_57115, t116122, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
Value n3_57116 = ({ const Value t116123[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_444, undefined, t116123, uint32_t(6)); });
(void)({ const Value t116124 = P15_57115; ({ const Value t116125[] = {n3_57116, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.1)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116124, NM(127), SITE(75636), t116125, uint32_t(4)); }); });
(void)({ const Value t116126 = P15_57115; ({ const Value t116127[] = {n3_57116, Value(0.6), TX(123), Value(0.6)}; invoke(t116126, NM(117), SITE(75637), t116127, uint32_t(4)); }); });
(void)({ const Value t116128 = P15_57115; ({ const Value t116129[] = {({ const Value t116130[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan_447, undefined, t116130, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116128, NM(116), SITE(75638), t116129, uint32_t(2)); }); });
(void)({ const Value t116131[] = {P15_57115, TX(117), ({ const Value t116132[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx3_445, undefined, t116132, uint32_t(5)); })}; call(G.strip_564, undefined, t116131, uint32_t(3)); });
(void)({ const Value t116133[] = {P15_57115, TX(143), ({ const Value t116134[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx3_445, undefined, t116134, uint32_t(5)); })}; call(G.strip_564, undefined, t116133, uint32_t(3)); });
(void)({ const Value t116135 = P15_57115; ({ const Value t116136[] = {({ const Value t116137[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx3_445, undefined, t116137, uint32_t(5)); }), TX(165)}; invoke(t116135, NM(116), SITE(75639), t116136, uint32_t(2)); }); });
(void)({ const Value t116138[] = {P15_57115, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7266, undefined, t116138, uint32_t(6)); });
return undefined;
}
// bonnet 18293
Value w8529(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57759 = c[0]; 
Value d_57760 = ({ const Value t120962[] = {TX(8112)}; call(G.s_576, undefined, t120962, uint32_t(1)); });
(void)({ const Value t120963 = P15_57759; ({ const Value t120964[] = {d_57760}; invoke(t120963, NM(116), SITE(77283), t120964, uint32_t(1)); }); });
(void)({ const Value t120965 = P15_57759; ({ const Value t120966[] = {d_57760, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120965, NM(127), SITE(77284), t120966, uint32_t(4)); }); });
(void)({ const Value t120967 = P15_57759; ({ const Value t120968[] = {({ const Value t120969[] = {TX(8113)}; call(G.s_576, undefined, t120969, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120967, NM(117), SITE(77285), t120968, uint32_t(4)); }); });
(void)({ const Value t120970 = P15_57759; ({ const Value t120971[] = {({ const Value t120972[] = {TX(8114)}; call(G.s_576, undefined, t120972, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120970, NM(117), SITE(77286), t120971, uint32_t(4)); }); });
return undefined;
}
// front 26236
Value w8754(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58553 = c[0]; 
(void)({ const Value t123944 = P15_58553; ({ const Value t123945[] = {({ const Value t123946[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123946, uint32_t(4)); }), TX(70)}; invoke(t123944, NM(116), SITE(78507), t123945, uint32_t(2)); }); });
(void)({ const Value t123947 = P15_58553; ({ const Value t123948[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t123947, NM(150), SITE(78508), t123948, uint32_t(3)); }); });
(void)({ const Value t123949[] = {P15_58553, ({ const Value t123950[] = {G.E57f_764}; call(G.half_737, undefined, t123950, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint_744, undefined, t123949, uint32_t(6)); });
(void)({ const Value t123951[] = {P15_58553, ({ const Value t123952[] = {TX(8476)}; call(G.half_737, undefined, t123952, uint32_t(1)); }), ({ const Value t123953[] = {TX(8477)}; call(G.half_737, undefined, t123953, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane2_746, undefined, t123951, uint32_t(5)); });
(void)({ const Value t123954 = P15_58553; ({ const Value t123955[] = {({ const Value t123956[] = {TX(8478)}; call(G.run2_740, undefined, t123956, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123954, NM(117), SITE(78509), t123955, uint32_t(4)); }); });
(void)({ const Value t123957 = P15_58553; ({ const Value t123958[] = {({ const Value t123959[] = {TX(8479)}; call(G.run2_740, undefined, t123959, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123957, NM(117), SITE(78510), t123958, uint32_t(4)); }); });
Value b_58554 = ({ const Value t123960[] = {TX(8480)}; call(G.half_737, undefined, t123960, uint32_t(1)); });
(void)({ const Value t123961 = P15_58553; ({ const Value t123962[] = {b_58554, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123961, NM(127), SITE(78511), t123962, uint32_t(4)); }); });
(void)({ const Value t123963 = P15_58553; ({ const Value t123964[] = {({ const Value t123965[] = {TX(8481)}; call(G.run2_740, undefined, t123965, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123963, NM(128), SITE(78512), t123964, uint32_t(4)); }); });
(void)({ const Value t123966 = P15_58553; ({ const Value t123967[] = {({ const Value t123968[] = {TX(8482)}; call(G.run2_740, undefined, t123968, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123966, NM(128), SITE(78513), t123967, uint32_t(4)); }); });
(void)({ const Value t123969 = P15_58553; ({ const Value t123970[] = {({ const Value t123971[] = {TX(8483)}; call(G.shut_739, undefined, t123971, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t123969, NM(135), SITE(78514), t123970, uint32_t(4)); }); });
(void)({ const Value t123972 = P15_58553; ({ const Value t123973[] = {({ const Value t123974[] = {TX(8484)}; call(G.half_737, undefined, t123974, uint32_t(1)); }), TX(70)}; invoke(t123972, NM(116), SITE(78515), t123973, uint32_t(2)); }); });
for (Walk t123975(listed({Value(57.6), Value(61.6)})); t123975.next();) { Value y_58556 = t123975.now();
(void)({ const Value t123976 = P15_58553; ({ const Value t123977[] = {({ const Value t123978[] = {glue({TX(8485), y_58556, TX(8486), y_58556, TX(8486), add(y_58556, Value(2.6)), TX(8487), add(y_58556, Value(2.6)), TX(253)})}; call(G.half_737, undefined, t123978, uint32_t(1)); }), y_58556, add(y_58556, Value(2.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t123976, NM(127), SITE(78516), t123977, uint32_t(4)); }); });
}
(void)({ const Value t123979 = P15_58553; ({ const Value t123980[] = {({ const Value t123981[] = {TX(8488)}; call(G.half_737, undefined, t123981, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t123979, NM(127), SITE(78517), t123980, uint32_t(4)); }); });
Value L5_58555 = TX(8489);
(void)({ const Value t123982 = P15_58553; ({ const Value t123983[] = {({ const Value t123984[] = {TX(8490)}; call(G.shut_739, undefined, t123984, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123982, NM(129), SITE(78518), t123983, uint32_t(3)); }); });
(void)({ const Value t123985 = P15_58553; ({ const Value t123986[] = {TX(117), ({ const Value t123987[] = {L5_58555}; call(G.shut_739, undefined, t123987, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t123985, NM(133), SITE(78519), t123986, uint32_t(3)); }); });
(void)({ const Value t123988 = P15_58553; ({ const Value t123989[] = {({ const Value t123990[] = {L5_58555}; call(G.shut_739, undefined, t123990, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t123988, NM(135), SITE(78520), t123989, uint32_t(4)); }); });
(void)({ const Value t123991 = P15_58553; ({ const Value t123992[] = {({ const Value t123993[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov4_741, undefined, t123993, uint32_t(3)); }), Value(0.4), TX(119), Value(0.45)}; invoke(t123991, NM(128), SITE(78521), t123992, uint32_t(4)); }); });
(void)({ const Value t123994 = P15_58553; ({ const Value t123995[] = {({ const Value t123996[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov4_741, undefined, t123996, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t123994, NM(129), SITE(78522), t123995, uint32_t(3)); }); });
(void)({ const Value t123997 = P15_58553; ({ const Value t123998[] = {({ const Value t123999[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov4_741, undefined, t123999, uint32_t(3)); }), Value(0.4), TX(119), Value(0.35)}; invoke(t123997, NM(128), SITE(78523), t123998, uint32_t(4)); }); });
for (Walk t124000(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t124000.next();) { Value x_58557 = t124000.now();
(void)({ const Value t124001 = P15_58553; ({ const Value t124002[] = {glue({TX(89), x_58557, TX(8491)}), Value(0.25), TX(119), Value(0.4)}; invoke(t124001, NM(128), SITE(78524), t124002, uint32_t(4)); }); });
}
(void)({ const Value t124003 = P15_58553; ({ const Value t124004[] = {({ const Value t124005[] = {TX(8492)}; call(G.shut_739, undefined, t124005, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t124003, NM(129), SITE(78525), t124004, uint32_t(2)); }); });
(void)({ const Value t124006 = P15_58553; ({ const Value t124007[] = {({ const Value t124008[] = {TX(8493)}; call(G.half_737, undefined, t124008, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t124006, NM(127), SITE(78526), t124007, uint32_t(4)); }); });
(void)({ const Value t124009 = P15_58553; ({ const Value t124010[] = {({ const Value t124011[] = {TX(8494)}; call(G.arch_738, undefined, t124011, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124009, NM(117), SITE(78527), t124010, uint32_t(4)); }); });
(void)({ const Value t124012 = P15_58553; ({ const Value t124013[] = {({ const Value t124014[] = {TX(8495)}; call(G.arch_738, undefined, t124014, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t124012, NM(117), SITE(78528), t124013, uint32_t(4)); }); });
(void)({ const Value t124015 = P15_58553; ({ const Value t124016[] = {({ const Value t124017[] = {TX(8496)}; call(G.shut_739, undefined, t124017, uint32_t(1)); }), TX(70)}; invoke(t124015, NM(129), SITE(78529), t124016, uint32_t(2)); }); });
(void)({ const Value t124018 = P15_58553; ({ const Value t124019[] = {TX(143), ({ const Value t124020[] = {TX(8497)}; call(G.shut_739, undefined, t124020, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t124018, NM(133), SITE(78530), t124019, uint32_t(3)); }); });
(void)({ const Value t124021 = P15_58553; ({ const Value t124022[] = {({ const Value t124023[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov4_741, undefined, t124023, uint32_t(3)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t124021, NM(128), SITE(78531), t124022, uint32_t(4)); }); });
(void)({ const Value t124024 = P15_58553; ({ const Value t124025[] = {({ const Value t124026[] = {TX(8498)}; call(G.half_737, undefined, t124026, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124024, NM(127), SITE(78532), t124025, uint32_t(4)); }); });
(void)({ const Value t124027 = P15_58553; ({ const Value t124028[] = {({ const Value t124029[] = {TX(8499)}; call(G.shut_739, undefined, t124029, uint32_t(1)); }), TX(281)}; invoke(t124027, NM(129), SITE(78533), t124028, uint32_t(2)); }); });
for (Walk t124030(listed({Value(27.0), Value(30.0)})); t124030.next();) { Value y_58558 = t124030.now();
(void)({ const Value t124031 = P15_58553; ({ const Value t124032[] = {glue({TX(6924), y_58558, TX(8500)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t124031, NM(117), SITE(78534), t124032, uint32_t(4)); }); });
}
(void)({ const Value t124033 = P15_58553; ({ const Value t124034[] = {({ const Value t124035[] = {TX(8501)}; call(G.half_737, undefined, t124035, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t124033, NM(127), SITE(78535), t124034, uint32_t(4)); }); });
(void)({ const Value t124036 = P15_58553; ({ const Value t124037[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t124036, NM(136), SITE(78536), t124037, uint32_t(4)); }); });
(void)({ const Value t124038 = P15_58553; ({ const Value t124039[] = {({ const Value t124040[] = {TX(8502)}; call(G.run2_740, undefined, t124040, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124038, NM(128), SITE(78537), t124039, uint32_t(4)); }); });
return undefined;
}
// draw 26443
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58582 = c[0]; 
Value c2_58583 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_58584 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t124400[] = {P15_58582, Value(4.0)}; call(G.stalks_751, undefined, t124400, uint32_t(2)); });
for (Walk t124401(listed({Value((-1.0)), Value(1.0)})); t124401.next();) { Value k_58587 = t124401.now();
{
(void)({ const Value t124402[] = {P15_58582, listed({listed({Value((num(k_58587) * 5.0)), Value((-1.2))}), listed({Value((num(k_58587) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_58583}; call(G.spoke2_749, undefined, t124402, uint32_t(5)); });
(void)({ const Value t124403[] = {P15_58582, listed({listed({Value((num(k_58587) * 9.4)), Value((-3.6))}), listed({Value((num(k_58587) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_58584}; call(G.spoke2_749, undefined, t124403, uint32_t(5)); });
}
}
(void)({ const Value t124404[] = {P15_58582, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_58583}; call(G.spoke2_749, undefined, t124404, uint32_t(5)); });
(void)({ const Value t124405[] = {P15_58582, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_58584}; call(G.spoke2_749, undefined, t124405, uint32_t(5)); });
(void)({ const Value t124406[] = {P15_58582, Value(18.6), Value(3.2), c2_58583}; call(G.rim_748, undefined, t124406, uint32_t(4)); });
Value h4_58585 = ({ const Value t124407[] = {TX(8583)}; call(G.shut_739, undefined, t124407, uint32_t(1)); });
(void)({ const Value t124408 = P15_58582; ({ const Value t124409[] = {h4_58585, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t124408, NM(127), SITE(78653), t124409, uint32_t(4)); }); });
(void)({ const Value t124410 = P15_58582; ({ const Value t124411[] = {h4_58585, Value(0.4), TX(70), Value(0.7)}; invoke(t124410, NM(117), SITE(78654), t124411, uint32_t(4)); }); });
Value q2_58586 = ({ const Value t124412[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124412, uint32_t(5)); });
(void)({ const Value t124413 = P15_58582; ({ const Value t124414[] = {q2_58586, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t124413, NM(116), SITE(78655), t124414, uint32_t(2)); }); });
(void)({ const Value t124415 = P15_58582; ({ const Value t124416[] = {q2_58586, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t124415, NM(117), SITE(78656), t124416, uint32_t(4)); }); });
return undefined;
}
// bonnet 27052
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58674 = c[0]; 
for (Walk t125680(listed({Value((-25.0)), Value(53.0)})); t125680.next();) { Value x_58676 = t125680.now();
{
(void)({ const Value t125681 = P15_58674; ({ const Value t125682[] = {({ const Value t125683[] = {x_58676, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125683, uint32_t(5)); }), TX(116)}; invoke(t125681, NM(116), SITE(79077), t125682, uint32_t(2)); }); });
(void)({ const Value t125684 = P15_58674; ({ const Value t125685[] = {({ const Value t125686[] = {x_58676, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125686, uint32_t(5)); }), x_58676, add(x_58676, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(92)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t125684, NM(131), SITE(79078), t125685, uint32_t(4)); }); });
(void)({ const Value t125687 = P15_58674; ({ const Value t125688[] = {({ const Value t125689[] = {x_58676, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box4_742, undefined, t125689, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125687, NM(116), SITE(79079), t125688, uint32_t(2)); }); });
(void)({ const Value t125690 = P15_58674; ({ const Value t125691[] = {({ const Value t125692[] = {Value((num(x_58676) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box4_742, undefined, t125692, uint32_t(5)); }), TX(128)}; invoke(t125690, NM(116), SITE(79080), t125691, uint32_t(2)); }); });
(void)({ const Value t125693 = P15_58674; ({ const Value t125694[] = {({ const Value t125695[] = {x_58676, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125695, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125693, NM(117), SITE(79081), t125694, uint32_t(4)); }); });
}
}
Value b_58675 = ({ const Value t125696[] = {TX(8815)}; call(G.shut_739, undefined, t125696, uint32_t(1)); });
(void)({ const Value t125697 = P15_58674; ({ const Value t125698[] = {b_58675}; invoke(t125697, NM(116), SITE(79082), t125698, uint32_t(1)); }); });
(void)({ const Value t125699 = P15_58674; ({ const Value t125700[] = {b_58675, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125699, NM(127), SITE(79083), t125700, uint32_t(4)); }); });
(void)({ const Value t125701 = P15_58674; ({ const Value t125702[] = {b_58675, Value(0.5), TX(123), Value(0.7)}; invoke(t125701, NM(117), SITE(79084), t125702, uint32_t(4)); }); });
(void)({ const Value t125703 = P15_58674; ({ const Value t125704[] = {({ const Value t125705[] = {TX(8816)}; call(G.run2_740, undefined, t125705, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125703, NM(117), SITE(79085), t125704, uint32_t(4)); }); });
(void)({ const Value t125706 = P15_58674; ({ const Value t125707[] = {({ const Value t125708[] = {TX(8817)}; call(G.run2_740, undefined, t125708, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125706, NM(117), SITE(79086), t125707, uint32_t(4)); }); });
(void)({ const Value t125709 = P15_58674; ({ const Value t125710[] = {({ const Value t125711[] = {TX(8818)}; call(G.run2_740, undefined, t125711, uint32_t(1)); }), Value(0.9), TX(116), Value(1.0)}; invoke(t125709, NM(117), SITE(79087), t125710, uint32_t(4)); }); });
(void)({ const Value t125712 = P15_58674; ({ const Value t125713[] = {({ const Value t125714[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125714, uint32_t(5)); }), TX(116)}; invoke(t125712, NM(116), SITE(79088), t125713, uint32_t(2)); }); });
(void)({ const Value t125715 = P15_58674; ({ const Value t125716[] = {({ const Value t125717[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box4_742, undefined, t125717, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t125715, NM(127), SITE(79089), t125716, uint32_t(4)); }); });
(void)({ const Value t125718 = P15_58674; ({ const Value t125719[] = {({ const Value t125720[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125720, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125718, NM(117), SITE(79090), t125719, uint32_t(4)); }); });
return undefined;
}
// three 27527
Value w8820(const Call& c) { (void)c;     Value t_58838 = c[0]; 
return ({ const Value t126352 = ({ const Value t126350 = t_58838; ({ const Value t126351[] = {TX(1)}; invoke(t126350, NM(20), SITE(79342), t126351, uint32_t(1)); }); }); ({ const Value t126353[] = {global(NM(305), SITE(79343))}; invoke(t126352, NM(16), SITE(79344), t126353, uint32_t(1)); }); });
}
// front 27701
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58881 = c[0]; 
(void)({ const Value t126463[] = {P15_58881, glue({TX(8910)})}; call(G.draw_786, undefined, t126463, uint32_t(2)); });
{ double y_58882 = 44.0;
for (; (y_58882 < 63.0); (void)(y_58882 = (y_58882 + 2.0))) {
(void)({ const Value t126465 = P15_58881; ({ const Value t126466[] = {glue({TX(8182), Value(y_58882), TX(8911)}), Value(0.5), TX(70), Value(0.55)}; invoke(t126465, NM(128), SITE(79396), t126466, uint32_t(4)); }); });
} }
(void)({ const Value t126467 = P15_58881; ({ const Value t126468[] = {({ const Value t126469[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126469, uint32_t(3)); }), TX(116)}; invoke(t126467, NM(116), SITE(79397), t126468, uint32_t(2)); }); });
(void)({ const Value t126470 = P15_58881; ({ const Value t126471[] = {({ const Value t126472[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126472, uint32_t(3)); }), Value(0.4), TX(70), Value(0.55)}; invoke(t126470, NM(117), SITE(79398), t126471, uint32_t(4)); }); });
(void)({ const Value t126473[] = {P15_58881, Value(32.0), Value(13.0), Value(2.0)}; call(G.tyre2_788, undefined, t126473, uint32_t(4)); });
(void)({ const Value t126474 = P15_58881; ({ const Value t126475[] = {TX(8912), Value(0.6), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126474, NM(128), SITE(79399), t126475, uint32_t(4)); }); });
(void)({ const Value t126476[] = {P15_58881, glue({TX(8913)})}; call(G.draw_786, undefined, t126476, uint32_t(2)); });
(void)({ const Value t126477 = P15_58881; ({ const Value t126478[] = {({ const Value t126479[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126479, uint32_t(3)); }), TX(116)}; invoke(t126477, NM(116), SITE(79400), t126478, uint32_t(2)); }); });
(void)({ const Value t126480 = P15_58881; ({ const Value t126481[] = {({ const Value t126482[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126482, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126480, NM(127), SITE(79401), t126481, uint32_t(4)); }); });
(void)({ const Value t126483 = P15_58881; ({ const Value t126484[] = {({ const Value t126485[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126485, uint32_t(3)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t126483, NM(117), SITE(79402), t126484, uint32_t(4)); }); });
(void)({ const Value t126486 = P15_58881; ({ const Value t126487[] = {TX(117), TX(8914), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126486, NM(133), SITE(79403), t126487, uint32_t(3)); }); });
(void)({ const Value t126488 = P15_58881; ({ const Value t126489[] = {({ const Value t126490[] = {Value(0.0), Value(93.6), Value(8.6)}; call(G.ov4_741, undefined, t126490, uint32_t(3)); }), Value(85.0), Value(102.2), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126488, NM(127), SITE(79404), t126489, uint32_t(4)); }); });
for (Walk t126491(listed({Value((-5.6)), Value((-2.8)), Value(0.0), Value(2.8), Value(5.6)})); t126491.next();) { Value x_58883 = t126491.now();
(void)({ const Value t126492 = P15_58881; ({ const Value t126493[] = {glue({TX(89), x_58883, TX(1), ({ const Value t126494[] = {Value((93.6 - std::sqrt((70.0 - (num(x_58883) * num(x_58883))))))}; call(G.R2_778, undefined, t126494, uint32_t(1)); }), TX(7684), ({ const Value t126495[] = {Value((93.6 + std::sqrt((70.0 - (num(x_58883) * num(x_58883))))))}; call(G.R2_778, undefined, t126495, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126492, NM(117), SITE(79405), t126493, uint32_t(4)); }); });
}
(void)({ const Value t126496 = P15_58881; ({ const Value t126497[] = {({ const Value t126498[] = {Value(0.0), Value(62.0), Value(5.4), Value(7.0)}; call(G.ov4_741, undefined, t126498, uint32_t(4)); }), Value(55.0), Value(69.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126496, NM(127), SITE(79406), t126497, uint32_t(4)); }); });
return undefined;
}
// rear 29119
Value w8895(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59174 = c[0]; 
Value D11_59175 = ({ const Value t128345[] = {G.B35_823}; call(G.sym_803, undefined, t128345, uint32_t(1)); });
(void)({ const Value t128346 = P15_59174; ({ const Value t128347[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t128346, NM(150), SITE(80105), t128347, uint32_t(3)); }); });
(void)({ const Value t128348[] = {P15_59174, Value(126.0), Value(12.0), Value(29.0)}; call(G.under2_809, undefined, t128348, uint32_t(4)); });
(void)({ const Value t128349 = P15_59174; ({ const Value t128350[] = {({ const Value t128351[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box5_806, undefined, t128351, uint32_t(5)); }), TX(128)}; invoke(t128349, NM(116), SITE(80106), t128350, uint32_t(2)); }); });
(void)({ const Value t128352 = P15_59174; ({ const Value t128353[] = {({ const Value t128354[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box5_806, undefined, t128354, uint32_t(5)); }), TX(70)}; invoke(t128352, NM(116), SITE(80107), t128353, uint32_t(2)); }); });
(void)({ const Value t128355 = P15_59174; ({ const Value t128356[] = {D11_59175}; invoke(t128355, NM(116), SITE(80108), t128356, uint32_t(1)); }); });
(void)({ const Value t128357[] = {P15_59174, D11_59175, Value(84.7), Value(27.0), Value(137.5)}; call(G.round6_807, undefined, t128357, uint32_t(5)); });
(void)({ const Value t128358[] = {P15_59174, D11_59175, Value(55.0), Value(60.0), Value(64.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t128358, uint32_t(7)); });
(void)({ const Value t128359[] = {P15_59174, D11_59175, Value(33.0), Value(41.0), Value(55.0), TX(281), Value(0.32)}; call(G.band3_808, undefined, t128359, uint32_t(7)); });
(void)({ const Value t128360[] = {P15_59174, D11_59175, Value(27.0), Value(32.0), Value(36.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t128360, uint32_t(7)); });
Value W9_59176 = TX(9297);
(void)({ const Value t128361[] = {P15_59174, W9_59176, TX(9298), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane3_810, undefined, t128361, uint32_t(6)); });
(void)({ const Value t128362 = P15_59174; ({ const Value t128363[] = {W9_59176, Value(0.45), TX(123), Value(0.7)}; invoke(t128362, NM(117), SITE(80109), t128363, uint32_t(4)); }); });
(void)({ const Value t128364 = P15_59174; ({ const Value t128365[] = {({ const Value t128366[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_805, undefined, t128366, uint32_t(4)); }), TX(70)}; invoke(t128364, NM(116), SITE(80110), t128365, uint32_t(2)); }); });
(void)({ const Value t128367 = P15_59174; ({ const Value t128368[] = {TX(9299), Value(1.2), TX(70), Value(1.0)}; invoke(t128367, NM(117), SITE(80111), t128368, uint32_t(4)); }); });
(void)({ const Value t128369 = P15_59174; ({ const Value t128370[] = {TX(9300), Value(0.8), TX(70), Value(1.0)}; invoke(t128369, NM(117), SITE(80112), t128370, uint32_t(4)); }); });
Value S44_59177 = TX(9301);
(void)({ const Value t128371 = P15_59174; ({ const Value t128372[] = {S44_59177}; invoke(t128371, NM(116), SITE(80113), t128372, uint32_t(1)); }); });
(void)({ const Value t128373 = P15_59174; ({ const Value t128374[] = {S44_59177, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1973), Value(0.4)}), listed({Value(0.4), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t128373, NM(127), SITE(80114), t128374, uint32_t(4)); }); });
(void)({ const Value t128375 = P15_59174; ({ const Value t128376[] = {TX(9302), Value(0.5), TX(123), Value(0.85)}; invoke(t128375, NM(117), SITE(80115), t128376, uint32_t(4)); }); });
(void)({ const Value t128377 = P15_59174; ({ const Value t128378[] = {TX(287), TX(9303), TX(6947)}; invoke(t128377, NM(133), SITE(80116), t128378, uint32_t(3)); }); });
(void)({ const Value t128379 = P15_59174; ({ const Value t128380[] = {TX(9304), Value(0.55), TX(123), Value(0.85)}; invoke(t128379, NM(128), SITE(80117), t128380, uint32_t(4)); }); });
(void)({ const Value t128381 = P15_59174; ({ const Value t128382[] = {TX(9305), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t128381, NM(135), SITE(80118), t128382, uint32_t(4)); }); });
Value H7_59178 = TX(9306);
(void)({ const Value t128383 = P15_59174; ({ const Value t128384[] = {H7_59178, TX(119)}; invoke(t128383, NM(116), SITE(80119), t128384, uint32_t(2)); }); });
(void)({ const Value t128385 = P15_59174; ({ const Value t128386[] = {H7_59178, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(129), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t128385, NM(127), SITE(80120), t128386, uint32_t(4)); }); });
(void)({ const Value t128387 = P15_59174; ({ const Value t128388[] = {H7_59178, Value(0.5), TX(123), Value(0.7)}; invoke(t128387, NM(117), SITE(80121), t128388, uint32_t(4)); }); });
(void)({ const Value t128389 = P15_59174; ({ const Value t128390[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t128389, NM(136), SITE(80122), t128390, uint32_t(4)); }); });
(void)({ const Value t128391 = P15_59174; ({ const Value t128392[] = {({ const Value t128393[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t128393, uint32_t(5)); }), TX(70)}; invoke(t128391, NM(116), SITE(80123), t128392, uint32_t(2)); }); });
Value L5_59179 = TX(9307);
(void)({ const Value t128394 = P15_59174; ({ const Value t128395[] = {L5_59179, TX(70)}; invoke(t128394, NM(129), SITE(80124), t128395, uint32_t(2)); }); });
(void)({ const Value t128396 = P15_59174; ({ const Value t128397[] = {TX(60), TX(9308), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t128396, NM(133), SITE(80125), t128397, uint32_t(3)); }); });
(void)({ const Value t128398 = P15_59174; ({ const Value t128399[] = {TX(143), TX(9309), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t128398, NM(133), SITE(80126), t128399, uint32_t(3)); }); });
(void)({ const Value t128400 = P15_59174; ({ const Value t128401[] = {TX(144), TX(9310), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t128400, NM(133), SITE(80127), t128401, uint32_t(3)); }); });
for (Walk t128402(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t128402.next();) { Value y_59181 = t128402.now();
(void)({ const Value t128403 = P15_59174; ({ const Value t128404[] = {glue({TX(9311), y_59181, TX(69), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_59181) - 74.0)), 1.6) * 0.072)))), TX(1), y_59181}), Value(0.25), TX(6947), Value(0.55)}; invoke(t128403, NM(128), SITE(80128), t128404, uint32_t(4)); }); });
}
(void)({ const Value t128405 = P15_59174; ({ const Value t128406[] = {L5_59179, Value(0.45), TX(123), Value(0.8)}; invoke(t128405, NM(128), SITE(80129), t128406, uint32_t(4)); }); });
(void)({ const Value t128407 = P15_59174; ({ const Value t128408[] = {TX(9312), Value(0.5), TX(123), Value(0.7)}; invoke(t128407, NM(128), SITE(80130), t128408, uint32_t(4)); }); });
Value K2_59180 = TX(9313);
(void)({ const Value t128409 = P15_59174; ({ const Value t128410[] = {K2_59180, TX(119)}; invoke(t128409, NM(129), SITE(80131), t128410, uint32_t(2)); }); });
(void)({ const Value t128411 = P15_59174; ({ const Value t128412[] = {K2_59180, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t128411, NM(135), SITE(80132), t128412, uint32_t(4)); }); });
(void)({ const Value t128413 = P15_59174; ({ const Value t128414[] = {K2_59180, Value(0.4), TX(123), Value(0.7)}; invoke(t128413, NM(128), SITE(80133), t128414, uint32_t(4)); }); });
return undefined;
}
// front 31389
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59757 = c[0]; 
(void)({ const Value t132271 = P15_59757; ({ const Value t132272[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t132271, NM(150), SITE(81642), t132272, uint32_t(3)); }); });
(void)({ const Value t132273 = P15_59757; ({ const Value t132274[] = {TX(10078), TX(70)}; invoke(t132273, NM(116), SITE(81643), t132274, uint32_t(2)); }); });
Value O2_59758 = ({ const Value t132275[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull2_835, undefined, t132275, uint32_t(1)); });
(void)({ const Value t132276[] = {P15_59757, O2_59758, Value(90.75), Value(131.5), made(SHAPE(1472), {Value(0.45), Value(0.3)})}; call(G.shell2_839, undefined, t132276, uint32_t(5)); });
(void)({ const Value t132277[] = {P15_59757, ({ const Value t132278[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull2_835, undefined, t132278, uint32_t(1)); }), ({ const Value t132279[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t132279, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane4_840, undefined, t132277, uint32_t(5)); });
(void)({ const Value t132280 = P15_59757; ({ const Value t132281[] = {TX(10079), Value(1.0), TX(70)}; invoke(t132280, NM(117), SITE(81644), t132281, uint32_t(3)); }); });
(void)({ const Value t132282 = P15_59757; ({ const Value t132283[] = {TX(10080), Value(1.0), TX(70)}; invoke(t132282, NM(117), SITE(81645), t132283, uint32_t(3)); }); });
(void)({ const Value t132284 = P15_59757; ({ const Value t132285[] = {({ const Value t132286[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t132286, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.45), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t132284, NM(127), SITE(81646), t132285, uint32_t(4)); }); });
(void)({ const Value t132287[] = {P15_59757, TX(10081), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.35)})})}; call(G.side3_843, undefined, t132287, uint32_t(5)); });
for (Walk t132288(listed({Value(1.0)})); t132288.next();) { Value x_59764 = t132288.now();
(void)({ const Value t132289 = P15_59757; ({ const Value t132290[] = {TX(10082), Value(0.5), TX(281), Value(0.7)}; invoke(t132289, NM(128), SITE(81647), t132290, uint32_t(4)); }); });
}
(void)({ const Value t132291 = P15_59757; ({ const Value t132292[] = {TX(10083), Value(0.95), TX(70), Value(0.85)}; invoke(t132291, NM(117), SITE(81648), t132292, uint32_t(4)); }); });
(void)({ const Value t132293 = P15_59757; ({ const Value t132294[] = {TX(10084), Value(0.6), TX(70), Value(0.75)}; invoke(t132293, NM(128), SITE(81649), t132294, uint32_t(4)); }); });
(void)({ const Value t132295 = P15_59757; ({ const Value t132296[] = {TX(10085), Value(0.4), TX(123), Value(0.55)}; invoke(t132295, NM(128), SITE(81650), t132296, uint32_t(4)); }); });
(void)({ const Value t132297[] = {P15_59757, TX(10086), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(1973), Value(0.4)})})}; call(G.side3_843, undefined, t132297, uint32_t(5)); });
Value L5_59759 = TX(10087);
(void)({ const Value t132298 = P15_59757; ({ const Value t132299[] = {TX(10088), TX(113), Value(0.45)}; invoke(t132298, NM(129), SITE(81651), t132299, uint32_t(3)); }); });
(void)({ const Value t132300 = P15_59757; ({ const Value t132301[] = {TX(10089), Value(0.4), TX(281), Value(0.5)}; invoke(t132300, NM(128), SITE(81652), t132301, uint32_t(4)); }); });
(void)({ const Value t132302 = P15_59757; ({ const Value t132303[] = {L5_59759, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t132302, NM(129), SITE(81653), t132303, uint32_t(2)); }); });
Value i_59760 = TX(10090);
(void)({ const Value t132304 = P15_59757; ({ const Value t132305[] = {i_59760, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t132304, NM(129), SITE(81654), t132305, uint32_t(2)); }); });
(void)({ const Value t132306 = P15_59757; ({ const Value t132307[] = {i_59760, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t132306, NM(135), SITE(81655), t132307, uint32_t(4)); }); });
(void)({ const Value t132308 = P15_59757; ({ const Value t132309[] = {TX(10091), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t132308, NM(129), SITE(81656), t132309, uint32_t(2)); }); });
(void)({ const Value t132310 = P15_59757; ({ const Value t132311[] = {({ const Value t132312[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132312, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t132310, NM(129), SITE(81657), t132311, uint32_t(2)); }); });
(void)({ const Value t132313 = P15_59757; ({ const Value t132314[] = {({ const Value t132315[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132315, uint32_t(5)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t132313, NM(128), SITE(81658), t132314, uint32_t(4)); }); });
(void)({ const Value t132316 = P15_59757; ({ const Value t132317[] = {({ const Value t132318[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_838, undefined, t132318, uint32_t(3)); }), TX(70)}; invoke(t132316, NM(129), SITE(81659), t132317, uint32_t(2)); }); });
(void)({ const Value t132319 = P15_59757; ({ const Value t132320[] = {TX(117), ({ const Value t132321[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_838, undefined, t132321, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t132319, NM(133), SITE(81660), t132320, uint32_t(3)); }); });
if (!truthy(({ const Value t132322[] = {P15_59757, TX(117)}; call(G.on_841, undefined, t132322, uint32_t(2)); }))) {
(void)({ const Value t132323 = P15_59757; ({ const Value t132324[] = {({ const Value t132325[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_838, undefined, t132325, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t132323, NM(129), SITE(81661), t132324, uint32_t(3)); }); });
}
(void)({ const Value t132326 = P15_59757; ({ const Value t132327[] = {TX(7020), ({ const Value t132328[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_838, undefined, t132328, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t132326, NM(133), SITE(81662), t132327, uint32_t(3)); }); });
(void)({ const Value t132329 = P15_59757; ({ const Value t132330[] = {({ const Value t132331[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_838, undefined, t132331, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t132329, NM(129), SITE(81663), t132330, uint32_t(3)); }); });
(void)({ const Value t132332 = P15_59757; ({ const Value t132333[] = {TX(143), TX(10092), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t132332, NM(133), SITE(81664), t132333, uint32_t(3)); }); });
for (Walk t132334(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t132334.next();) { Value x_59765 = t132334.now();
(void)({ const Value t132335 = P15_59757; ({ const Value t132336[] = {glue({TX(89), x_59765, TX(9018), add(x_59765, Value(0.6)), TX(10093)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t132335, NM(128), SITE(81665), t132336, uint32_t(4)); }); });
}
(void)({ const Value t132337 = P15_59757; ({ const Value t132338[] = {TX(10094), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t132337, NM(128), SITE(81666), t132338, uint32_t(4)); }); });
(void)({ const Value t132339 = P15_59757; ({ const Value t132340[] = {TX(10095), TX(92), Value(0.22)}; invoke(t132339, NM(129), SITE(81667), t132340, uint32_t(3)); }); });
(void)({ const Value t132341 = P15_59757; ({ const Value t132342[] = {L5_59759, Value(0.5), TX(70), Value(0.85)}; invoke(t132341, NM(128), SITE(81668), t132342, uint32_t(4)); }); });
(void)({ const Value t132343 = P15_59757; ({ const Value t132344[] = {({ const Value t132345[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull2_835, undefined, t132345, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.45), TX(113), Value(0.25)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t132343, NM(127), SITE(81669), t132344, uint32_t(4)); }); });
(void)({ const Value t132346 = P15_59757; ({ const Value t132347[] = {TX(10096), TX(281), Value(0.55)}; invoke(t132346, NM(129), SITE(81670), t132347, uint32_t(3)); }); });
(void)({ const Value t132348 = P15_59757; ({ const Value t132349[] = {TX(10096), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(1973), Value(0.3)})})}; invoke(t132348, NM(135), SITE(81671), t132349, uint32_t(4)); }); });
(void)({ const Value t132350 = P15_59757; ({ const Value t132351[] = {TX(10097), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t132350, NM(128), SITE(81672), t132351, uint32_t(4)); }); });
Value e_59761 = TX(10098);
(void)({ const Value t132352 = P15_59757; ({ const Value t132353[] = {e_59761, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.8), TX(281), Value(0.3)}), listed({Value(1.0), TX(1973), Value(0.7)})})}; invoke(t132352, NM(127), SITE(81673), t132353, uint32_t(4)); }); });
(void)({ const Value t132354 = P15_59757; ({ const Value t132355[] = {TX(10099), Value(0.4), TX(123), Value(0.5)}; invoke(t132354, NM(128), SITE(81674), t132355, uint32_t(4)); }); });
Value m3_59762 = TX(10100);
(void)({ const Value t132356 = P15_59757; ({ const Value t132357[] = {m3_59762, TX(70)}; invoke(t132356, NM(116), SITE(81675), t132357, uint32_t(2)); }); });
for (Walk t132358(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t132358.next();) { const Value t132359 = listOf(t132358.now()); Value y_59766 = element(t132359, 0.0); Value x_59767 = element(t132359, 1.0);
(void)({ const Value t132360 = P15_59757; ({ const Value t132361[] = {glue({TX(89), Value((-num(x_59767))), TX(1), add(y_59766, Value(0.4)), TX(10101), Value((num(y_59766) - 0.4)), TX(7112), Value((num(y_59766) - 0.4)), TX(67), x_59767, TX(1), add(y_59766, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t132360, NM(117), SITE(81676), t132361, uint32_t(4)); }); });
}
(void)({ const Value t132362 = P15_59757; ({ const Value t132363[] = {TX(10102), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132362, NM(128), SITE(81677), t132363, uint32_t(4)); }); });
(void)({ const Value t132364 = P15_59757; ({ const Value t132365[] = {TX(10103), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132364, NM(128), SITE(81678), t132365, uint32_t(4)); }); });
(void)({ const Value t132366 = P15_59757; ({ const Value t132367[] = {m3_59762, Value(0.5), TX(70), Value(0.8)}; invoke(t132366, NM(117), SITE(81679), t132367, uint32_t(4)); }); });
Value b_59763 = TX(10104);
(void)({ const Value t132368 = P15_59757; ({ const Value t132369[] = {b_59763, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132368, NM(127), SITE(81680), t132369, uint32_t(4)); }); });
(void)({ const Value t132370 = P15_59757; ({ const Value t132371[] = {TX(10105), Value(0.35), TX(123), Value(0.4)}; invoke(t132370, NM(117), SITE(81681), t132371, uint32_t(4)); }); });
(void)({ const Value t132372 = P15_59757; ({ const Value t132373[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t132372, NM(136), SITE(81682), t132373, uint32_t(4)); }); });
return undefined;
}
// oct 31570
Value w9008(const Call& c) { (void)c;     Value x_59817 = c[0]; Value y_59818 = c[1]; Value w_59819 = c[2]; Value h4_59820 = c[3]; Value c2_59821 = c[4]; 
return glue({TX(89), add(Value((num(x_59817) - (num(w_59819) / 2.0))), c2_59821), TX(1), Value((num(y_59818) - (num(h4_59820) / 2.0))), TX(2726), Value((num(w_59819) - (2.0 * num(c2_59821)))), TX(155), c2_59821, TX(1), c2_59821, TX(2727), Value((num(h4_59820) - (2.0 * num(c2_59821)))), TX(155), Value((-num(c2_59821))), TX(1), c2_59821, TX(2726), Value(((2.0 * num(c2_59821)) - num(w_59819))), TX(155), Value((-num(c2_59821))), TX(1), Value((-num(c2_59821))), TX(2727), Value(((2.0 * num(c2_59821)) - num(h4_59820))), TX(91)});
}
// F6 31635
Value f9014(double d_59866) { Globals& G = *now_; 
return ({ const Value t132643[] = {glue({TX(122), Value((67.4 - d_59866)), TX(10136), Value((67.4 - d_59866)), TX(10137), Value((67.2 - d_59866)), TX(10138), Value((65.4 - d_59866)), TX(10139), Value((65.2 - d_59866)), TX(10140), Value((65.4 - d_59866)), TX(124), Value((86.0 + d_59866)), TX(1), Value((65.6 - d_59866)), TX(67), Value((88.6 + d_59866)), TX(10141), Value((89.0 + d_59866)), TX(6919), Value((89.2 + d_59866)), TX(10142), Value((89.0 + d_59866)), TX(1), Value((82.6 + d_59866)), TX(67), Value((87.4 + d_59866)), TX(1), Value((83.6 + d_59866)), TX(10143), Value((83.7 + d_59866)), TX(9214), Value((84.3 + d_59866)), TX(7112), Value((84.4 + d_59866)), TX(160), Value((84.4 + d_59866))})}; call(G.sym_803, undefined, t132643, uint32_t(1)); });
}
// front 32564
Value w9044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60108 = c[0]; 
Value D11_60109 = ({ const Value t134233[] = {G.F40_881}; call(G.sym_803, undefined, t134233, uint32_t(1)); }); Value Q6_60110 = TX(10462);
(void)({ const Value t134234 = P15_60108; ({ const Value t134235[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t134234, NM(150), SITE(82422), t134235, uint32_t(3)); }); });
(void)({ const Value t134236[] = {P15_60108, Value(116.0), Value(13.0), Value(24.0)}; call(G.under2_809, undefined, t134236, uint32_t(4)); });
(void)({ const Value t134237 = P15_60108; ({ const Value t134238[] = {Q6_60110, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134237, NM(129), SITE(82423), t134238, uint32_t(2)); }); });
(void)({ const Value t134239 = P15_60108; ({ const Value t134240[] = {D11_60109}; invoke(t134239, NM(116), SITE(82424), t134240, uint32_t(1)); }); });
(void)({ const Value t134241[] = {P15_60108, D11_60109, Value(88.0), Value(22.0), Value(141.6)}; call(G.round6_807, undefined, t134241, uint32_t(5)); });
(void)({ const Value t134242 = P15_60108; ({ const Value t134243[] = {Q6_60110, Value(0.3), TX(123), Value(0.7)}; invoke(t134242, NM(128), SITE(82425), t134243, uint32_t(4)); }); });
Value W9_60111 = TX(10479);
(void)({ const Value t134244[] = {P15_60108, W9_60111, TX(10480), Value(96.0), Value(134.0)}; call(G.pane3_810, undefined, t134244, uint32_t(5)); });
(void)({ const Value t134245 = P15_60108; ({ const Value t134246[] = {TX(10481), Value(1.0), TX(70)}; invoke(t134245, NM(117), SITE(82426), t134246, uint32_t(3)); }); });
(void)({ const Value t134247 = P15_60108; ({ const Value t134248[] = {({ const Value t134249[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_805, undefined, t134249, uint32_t(3)); }), TX(70)}; invoke(t134247, NM(116), SITE(82427), t134248, uint32_t(2)); }); });
(void)({ const Value t134250 = P15_60108; ({ const Value t134251[] = {({ const Value t134252[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_805, undefined, t134252, uint32_t(3)); }), TX(70)}; invoke(t134250, NM(116), SITE(82428), t134251, uint32_t(2)); }); });
Value N8_60112 = TX(10482);
(void)({ const Value t134253 = P15_60108; ({ const Value t134254[] = {N8_60112, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134253, NM(127), SITE(82429), t134254, uint32_t(4)); }); });
(void)({ const Value t134255 = P15_60108; ({ const Value t134256[] = {TX(10483), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.6), TX(281), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t134255, NM(135), SITE(82430), t134256, uint32_t(4)); }); });
(void)({ const Value t134257 = P15_60108; ({ const Value t134258[] = {TX(10484), Value(0.45), TX(113), Value(0.65)}; invoke(t134257, NM(128), SITE(82431), t134258, uint32_t(4)); }); });
(void)({ const Value t134259 = P15_60108; ({ const Value t134260[] = {TX(10485), Value(0.5), TX(123), Value(0.8)}; invoke(t134259, NM(128), SITE(82432), t134260, uint32_t(4)); }); });
(void)({ const Value t134261 = P15_60108; ({ const Value t134262[] = {TX(10486), Value(0.45), TX(123), Value(0.7)}; invoke(t134261, NM(117), SITE(82433), t134262, uint32_t(4)); }); });
(void)({ const Value t134263 = P15_60108; ({ const Value t134264[] = {TX(10487), Value(0.5), TX(123), Value(0.8)}; invoke(t134263, NM(128), SITE(82434), t134264, uint32_t(4)); }); });
Value G23_60113 = TX(10488);
(void)({ const Value t134265 = P15_60108; ({ const Value t134266[] = {TX(10489), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134265, NM(127), SITE(82435), t134266, uint32_t(4)); }); });
(void)({ const Value t134267 = P15_60108; ({ const Value t134268[] = {G23_60113, TX(116)}; invoke(t134267, NM(116), SITE(82436), t134268, uint32_t(2)); }); });
(void)({ const Value t134269 = P15_60108; ({ const Value t134270[] = {G23_60113, Value(0.4), TX(123), Value(0.8)}; invoke(t134269, NM(117), SITE(82437), t134270, uint32_t(4)); }); });
Value V5_60114 = TX(10490);
(void)({ const Value t134271 = P15_60108; ({ const Value t134272[] = {V5_60114, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134271, NM(116), SITE(82438), t134272, uint32_t(2)); }); });
{ double x_60118 = (-26.0);
for (; (x_60118 < 27.0); (void)(x_60118 = (x_60118 + 2.2))) {
(void)({ const Value t134274 = P15_60108; ({ const Value t134275[] = {glue({TX(89), Value((x_60118 * 0.98)), TX(10491), Value((x_60118 * 1.05)), TX(9253)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t134274, NM(117), SITE(82439), t134275, uint32_t(4)); }); });
} }
(void)({ const Value t134276 = P15_60108; ({ const Value t134277[] = {TX(10492), Value(1.7), TX(116)}; invoke(t134276, NM(117), SITE(82440), t134277, uint32_t(3)); }); });
(void)({ const Value t134278 = P15_60108; ({ const Value t134279[] = {({ const Value t134280[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t134280, uint32_t(5)); }), TX(116)}; invoke(t134278, NM(116), SITE(82441), t134279, uint32_t(2)); }); });
(void)({ const Value t134281 = P15_60108; ({ const Value t134282[] = {({ const Value t134283[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box5_806, undefined, t134283, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t134281, NM(116), SITE(82442), t134282, uint32_t(2)); }); });
(void)({ const Value t134284 = P15_60108; ({ const Value t134285[] = {({ const Value t134286[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box5_806, undefined, t134286, uint32_t(5)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134284, NM(117), SITE(82443), t134285, uint32_t(4)); }); });
Value L5_60115 = TX(10493);
(void)({ const Value t134287 = P15_60108; ({ const Value t134288[] = {L5_60115, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t134287, NM(129), SITE(82444), t134288, uint32_t(2)); }); });
(void)({ const Value t134289 = P15_60108; ({ const Value t134290[] = {TX(10494), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t134289, NM(129), SITE(82445), t134290, uint32_t(2)); }); });
(void)({ const Value t134291 = P15_60108; ({ const Value t134292[] = {TX(7020), ({ const Value t134293[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box5_806, undefined, t134293, uint32_t(5)); })}; invoke(t134291, NM(133), SITE(82446), t134292, uint32_t(2)); }); });
(void)({ const Value t134294 = P15_60108; ({ const Value t134295[] = {TX(117), ({ const Value t134296[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box5_806, undefined, t134296, uint32_t(5)); })}; invoke(t134294, NM(133), SITE(82447), t134295, uint32_t(2)); }); });
(void)({ const Value t134297 = P15_60108; ({ const Value t134298[] = {({ const Value t134299[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_805, undefined, t134299, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t134297, NM(129), SITE(82448), t134298, uint32_t(3)); }); });
{ double x_60119 = 36.6;
for (; (x_60119 < 66.0); (void)(x_60119 = (x_60119 + 1.5))) {
(void)({ const Value t134301 = P15_60108; ({ const Value t134302[] = {glue({TX(89), Value(x_60119), TX(10495), Value(x_60119), TX(10496)}), Value(0.18), TX(129), Value(0.5)}; invoke(t134301, NM(128), SITE(82449), t134302, uint32_t(4)); }); });
} }
(void)({ const Value t134303 = P15_60108; ({ const Value t134304[] = {TX(143), TX(10497), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t134303, NM(133), SITE(82450), t134304, uint32_t(3)); }); });
(void)({ const Value t134305 = P15_60108; ({ const Value t134306[] = {TX(10498), Value(0.5), TX(70), Value(0.8)}; invoke(t134305, NM(128), SITE(82451), t134306, uint32_t(4)); }); });
(void)({ const Value t134307 = P15_60108; ({ const Value t134308[] = {L5_60115, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t134307, NM(135), SITE(82452), t134308, uint32_t(4)); }); });
(void)({ const Value t134309 = P15_60108; ({ const Value t134310[] = {L5_60115, Value(0.5), TX(123), Value(0.85)}; invoke(t134309, NM(128), SITE(82453), t134310, uint32_t(4)); }); });
(void)({ const Value t134311 = P15_60108; ({ const Value t134312[] = {TX(10499), Value(0.4), TX(123), Value(0.5)}; invoke(t134311, NM(128), SITE(82454), t134312, uint32_t(4)); }); });
Value U2_60116 = TX(10500);
(void)({ const Value t134313 = P15_60108; ({ const Value t134314[] = {U2_60116, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t134313, NM(116), SITE(82455), t134314, uint32_t(2)); }); });
(void)({ const Value t134315 = P15_60108; ({ const Value t134316[] = {U2_60116, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t134315, NM(127), SITE(82456), t134316, uint32_t(4)); }); });
(void)({ const Value t134317 = P15_60108; ({ const Value t134318[] = {U2_60116, Value(0.4), TX(123), Value(0.8)}; invoke(t134317, NM(117), SITE(82457), t134318, uint32_t(4)); }); });
(void)({ const Value t134319 = P15_60108; ({ const Value t134320[] = {TX(10501), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t134319, NM(127), SITE(82458), t134320, uint32_t(4)); }); });
(void)({ const Value t134321 = P15_60108; ({ const Value t134322[] = {TX(10502), Value(0.35), TX(123), Value(0.4)}; invoke(t134321, NM(117), SITE(82459), t134322, uint32_t(4)); }); });
(void)({ const Value t134323 = P15_60108; ({ const Value t134324[] = {({ const Value t134325[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box5_806, undefined, t134325, uint32_t(5)); }), TX(70)}; invoke(t134323, NM(116), SITE(82460), t134324, uint32_t(2)); }); });
{ double y_60120 = 30.0;
for (; (y_60120 < 36.0); (void)(y_60120 = (y_60120 + 1.4))) {
(void)({ const Value t134327 = P15_60108; ({ const Value t134328[] = {glue({TX(9346), Value(y_60120), TX(10503), Value(y_60120)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t134327, NM(117), SITE(82461), t134328, uint32_t(4)); }); });
} }
Value O2_60117 = TX(10504);
(void)({ const Value t134329 = P15_60108; ({ const Value t134330[] = {O2_60117, TX(70)}; invoke(t134329, NM(129), SITE(82462), t134330, uint32_t(2)); }); });
(void)({ const Value t134331 = P15_60108; ({ const Value t134332[] = {O2_60117, Value(0.45), TX(123), Value(0.7)}; invoke(t134331, NM(128), SITE(82463), t134332, uint32_t(4)); }); });
(void)({ const Value t134333 = P15_60108; ({ const Value t134334[] = {({ const Value t134335[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box5_806, undefined, t134335, uint32_t(5)); }), TX(116)}; invoke(t134333, NM(129), SITE(82464), t134334, uint32_t(2)); }); });
(void)({ const Value t134336 = P15_60108; ({ const Value t134337[] = {TX(7020), ({ const Value t134338[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box5_806, undefined, t134338, uint32_t(5)); })}; invoke(t134336, NM(133), SITE(82465), t134337, uint32_t(2)); }); });
{ double y_60121 = 30.2;
for (; (y_60121 < 36.0); (void)(y_60121 = (y_60121 + 1.4))) {
(void)({ const Value t134340 = P15_60108; ({ const Value t134341[] = {glue({TX(10505), Value(y_60121), TX(10506), Value(y_60121)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t134340, NM(128), SITE(82466), t134341, uint32_t(4)); }); });
} }
(void)({ const Value t134342 = P15_60108; ({ const Value t134343[] = {TX(10507), Value(0.5), TX(123), Value(0.6)}; invoke(t134342, NM(117), SITE(82467), t134343, uint32_t(4)); }); });
(void)({ const Value t134344 = P15_60108; ({ const Value t134345[] = {TX(10508), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t134344, NM(127), SITE(82468), t134345, uint32_t(4)); }); });
(void)({ const Value t134346 = P15_60108; ({ const Value t134347[] = {({ const Value t134348[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t134348, uint32_t(5)); }), TX(70)}; invoke(t134346, NM(116), SITE(82469), t134347, uint32_t(2)); }); });
(void)({ const Value t134349 = P15_60108; ({ const Value t134350[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t134349, NM(136), SITE(82470), t134350, uint32_t(4)); }); });
(void)({ const Value t134351 = P15_60108; ({ const Value t134352[] = {({ const Value t134353[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_805, undefined, t134353, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t134351, NM(129), SITE(82471), t134352, uint32_t(2)); }); });
return undefined;
}
// hex2 35598
Value w9213(const Call& c) { (void)c;     Value s2_61157 = c[0]; 
return ({ const Value t139830 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139831[] = {Value(function(w9214, "", 1, {s2_61157}, 2))}; invoke(t139830, NM(16), SITE(84247), t139831, uint32_t(1)); }); });
}
// function 35737
Value w9250(const Call& c) { (void)c;   const Value w_61306 = c.fn->held_()[0];  const Value t140103 = listOf(c[0]); Value u_61313 = element(t140103, 0.0); Value v_61314 = element(t140103, 1.0); Value c2_61315 = element(t140103, 2.0); 
return listed({add(u_61313, Value((num(w_61306) * 0.85))), Value((num(v_61314) - 0.3)), c2_61315});
}
// function 37667
Value w9386(const Call& c) { (void)c;   const Value X_61844 = c.fn->held_()[0]; const Value r4_61845 = c.fn->held_()[1];  Value i_61846 = c[0]; 
return Value(((({ Value t142369 = get(i_61846, NM(101), SITE(85566)); !equal(t142369, ({ 0.0; undefined; })); }) && !equal(get(i_61846, NM(83), SITE(85567)), TX(486))) ? (less(X_61844, Value((num(get(i_61846, NM(103), SITE(85558))) - num(r4_61845))), 1) && less(X_61844, add(get(i_61846, NM(101), SITE(85559)), r4_61845), 0)) : (((!equal(get(i_61846, NM(83), SITE(85560)), TX(486)) && !equal(get(i_61846, NM(83), SITE(85561)), TX(587))) || less(Value(std::fabs((num(X_61844) - num(get(i_61846, NM(103), SITE(85562)))))), r4_61845, 0)) && ({ double t142368 = std::fabs((num(X_61844) - num(get(i_61846, NM(103), SITE(85563))))); less(Value(t142368), ((equal(get(i_61846, NM(83), SITE(85564)), TX(54)) || equal(get(i_61846, NM(83), SITE(85565)), TX(55))) ? Value(90.0) : r4_61845), 0); }))));
}
// burg 39400
Value w9484(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62249 = c[0]; Value i_62250 = c[1]; Value T6_62251 = c[2]; 
const Value t143054 = T6_62251; needObject(t143054); Value r4_62252 = get(t143054, NM(61), SITE(86113)); double m3_62253 = (Jmax(num(get(T6_62251, NM(302), SITE(86114))), 0.4) * 1.45); double flip4_62254 = (less(({ const Value t143055[] = {Value(1.0)}; call(r4_62252, undefined, t143055, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_62255 = ({ const Value t143056[] = {K2_62249, get(T6_62251, NM(481), SITE(86115)), add(get(T6_62251, NM(8), SITE(86116)), Value(3.0)), Value(m3_62253), get(T6_62251, NM(49), SITE(86117)), Value(flip4_62254)}; call(G.pen_1102, undefined, t143056, uint32_t(6)); }); Value stone3_62256 = listed({({ const Value t143057 = T6_62251; ({ const Value t143058[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t143057, NM(484), SITE(86118), t143058, uint32_t(1)); }); }), ({ const Value t143059 = K2_62249; ({ const Value t143060[] = {G.WARM4_1099, Value((0.32 * num(({ const Value t143061 = get(K2_62249, NM(207), SITE(86119)); ({ const Value t143062[] = {({ const Value t143063[] = {Value(8.0)}; call(r4_62252, undefined, t143063, uint32_t(1)); })}; invoke(t143061, NM(503), SITE(86120), t143062, uint32_t(1)); }); }))))}; invoke(t143059, NM(479), SITE(86121), t143060, uint32_t(2)); }); })}); Value slate_62257 = (less(get(K2_62249, NM(559), SITE(86124)), Value(0.4), 1) ? ({ const Value t143064 = T6_62251; ({ const Value t143065[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143064, NM(484), SITE(86122), t143065, uint32_t(1)); }); }) : ({ const Value t143066 = T6_62251; ({ const Value t143067[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t143066, NM(484), SITE(86123), t143067, uint32_t(1)); }); }));
(void)({ const double t143068 = 0.8; set(get(K2_62249, NM(186), SITE(86125)), NM(290), Value(t143068), SITE(86126)); t143068; });
(void)({ const Value t143069 = P15_62255; ({ const Value t143070[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T6_62251, NM(1413), SITE(86127))}; invoke(t143069, NM(487), SITE(86128), t143070, uint32_t(2)); }); });
(void)({ const Value t143071 = P15_62255; ({ const Value t143072[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_62256}; invoke(t143071, NM(487), SITE(86129), t143072, uint32_t(2)); }); });
(void)({ const Value t143073 = P15_62255; ({ const Value t143074[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_62256}; invoke(t143073, NM(488), SITE(86130), t143074, uint32_t(5)); }); });
(void)({ const Value t143075 = P15_62255; ({ const Value t143076[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_62257}; invoke(t143075, NM(487), SITE(86131), t143076, uint32_t(2)); }); });
(void)({ const Value t143077 = P15_62255; ({ const Value t143078[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_62256}; invoke(t143077, NM(488), SITE(86132), t143078, uint32_t(5)); }); });
(void)({ const Value t143079 = P15_62255; ({ const Value t143080[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_62257}; invoke(t143079, NM(487), SITE(86133), t143080, uint32_t(2)); }); });
(void)({ const Value t143081 = P15_62255; ({ const Value t143082[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_62256}; invoke(t143081, NM(488), SITE(86134), t143082, uint32_t(5)); }); });
for (Walk t143083(listed({Value((-9.3)), Value(0.6)})); t143083.next();) { Value a2_62258 = t143083.now();
{
(void)({ const Value t143084 = P15_62255; ({ const Value t143085[] = {a2_62258, Value(29.0), Value(3.2), Value(6.5), stone3_62256}; invoke(t143084, NM(488), SITE(86135), t143085, uint32_t(5)); }); });
(void)({ const Value t143086 = P15_62255; ({ const Value t143087[] = {listed({listed({Value((num(a2_62258) - 0.4)), Value(35.5)}), listed({add(a2_62258, Value(1.6)), Value(42.5)}), listed({add(a2_62258, Value(3.6)), Value(35.5)})}), slate_62257}; invoke(t143086, NM(487), SITE(86136), t143087, uint32_t(2)); }); });
}
}
(void)({ const Value t143088 = P15_62255; ({ const Value t143089[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_62257}; invoke(t143088, NM(487), SITE(86137), t143089, uint32_t(2)); }); });
(void)({ const Value t143090 = P15_62255; ({ const Value t143091[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_62256}; invoke(t143090, NM(488), SITE(86138), t143091, uint32_t(5)); }); });
(void)({ const Value t143092 = P15_62255; ({ const Value t143093[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_62257}; invoke(t143092, NM(487), SITE(86139), t143093, uint32_t(2)); }); });
(void)({ Value t143106 = get(K2_62249, NM(186), SITE(86149)); ({ const Value t143105 = ({ const Value t143094 = K2_62249; ({ const Value t143095[] = {({ const Value t143096 = K2_62249; ({ const Value t143097[] = {({ const Value t143098 = K2_62249; ({ const Value t143099[] = {({ const Value t143100 = get(K2_62249, NM(207), SITE(86140)); ({ const Value t143101[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t143100, NM(193), SITE(86141), t143101, uint32_t(1)); }); }), get(get(K2_62249, NM(207), SITE(86142)), NM(104), SITE(86143)), Value(0.4)}; invoke(t143098, NM(480), SITE(86144), t143099, uint32_t(3)); }); }), G.WARM4_1099, Value((0.8 * num(({ const Value t143102 = get(K2_62249, NM(207), SITE(86145)); ({ const Value t143103[] = {({ const Value t143104[] = {Value(9.0)}; call(r4_62252, undefined, t143104, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t143102, NM(220), SITE(86146), t143103, uint32_t(4)); }); }))))}; invoke(t143096, NM(480), SITE(86147), t143097, uint32_t(3)); }); })}; invoke(t143094, NM(479), SITE(86148), t143095, uint32_t(1)); }); }); set(t143106, NM(27), t143105, SITE(86150)); t143105; }); });
for (Walk t143107(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t143107.next();) { const Value t143108 = listOf(t143107.now()); Value a2_62259 = element(t143108, 0.0); Value b_62260 = element(t143108, 1.0);
(void)({ const Value t143109 = get(K2_62249, NM(186), SITE(86151)); ({ const Value t143110[] = {({ const Value t143111 = P15_62255; ({ const Value t143112[] = {a2_62259}; invoke(t143111, NM(481), SITE(86152), t143112, uint32_t(1)); }); }), ({ const Value t143113 = P15_62255; ({ const Value t143114[] = {b_62260}; invoke(t143113, NM(485), SITE(86153), t143114, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_62253))), Value(Jmax(1.1, (1.5 * m3_62253)))}; invoke(t143109, NM(46), SITE(86154), t143110, uint32_t(4)); }); });
}
return undefined;
}
// heartOf 40187
Value w9551(const Call& c) { Globals& G = *now_; (void)c;     Value world_62696 = c[0]; Value lookAt3_62697 = c[1]; Value X_62698 = c[2]; 
double j_62699 = std::floor((num(X_62698) / G.J_1145)); Value id_62700 = add(add(get(world_62696, NM(516), SITE(86868)), TX(115)), Value(j_62699));
Value m3_62701 = ({ const Value t144293 = G.hearts_1144; ({ const Value t144294[] = {id_62700}; invoke(t144293, NM(75), SITE(86869), t144294, uint32_t(1)); }); });
if (!truthy(m3_62701)) {
{
(void)(m3_62701 = construct(global(NM(653), SITE(86870)), nullptr, uint32_t(0)));
Value used_62702 = Value(array());
{ Value x_62703 = Value(((j_62699 * G.J_1145) + 1.0)); double n3_62704 = 0.0;
for (; (({ Value t144296 = x_62703; less(t144296, Value(((j_62699 + 1.0) * G.J_1145)), 0); }) && (n3_62704 < 60.0)); (n3_62704 = (n3_62704 + 1.0))) {
{
Value c2_62705 = ({ const Value t144297 = world_62696; ({ const Value t144298[] = {x_62703}; invoke(t144297, NM(455), SITE(86871), t144298, uint32_t(1)); }); }); double mid6_62706 = (num(({ Value t144299 = get(c2_62705, NM(461), SITE(86872)); add(t144299, get(c2_62705, NM(101), SITE(86873))); })) / 2.0); Value look7_62707 = ({ const Value t144300[] = {Value(mid6_62706)}; call(lookAt3_62697, undefined, t144300, uint32_t(1)); });
if (truthy(({ const Value t144301 = look7_62707; !truthy(t144301) ? t144301 : element(G.HEARTS_1143, look7_62707); }))) {
{
Value l_62708 = element(G.HEARTS_1143, look7_62707); double at19_62709 = double(i32(({ Value t144303 = ({ const Value t144302[] = {get(world_62696, NM(516), SITE(86874)), Value(1830.0), Value(j_62699), Value(n3_62704)}; call(G.hash_268, undefined, t144302, uint32_t(4)); }); (num(t144303) * num(lengthOf(l_62708, SITE(86875)))); })) | i32(0.0)); Value turn8_62710 = ({ const Value t144304 = l_62708; ({ const Value t144305[] = {Value(function(w9552, "", 2, {l_62708, Value(at19_62709)}, 2))}; invoke(t144304, NM(16), SITE(86876), t144305, uint32_t(1)); }); }); Value k_62712 = ({ const Value t144306 = turn8_62710; ({ const Value t144307[] = {Value(function(w9554, "", 2, {used_62702}, 2))}; invoke(t144306, NM(132), SITE(86877), t144307, uint32_t(1)); }); });
(void)({ const Value t144308 = used_62702; ({ const Value t144309[] = {k_62712}; invoke(t144308, NM(2), SITE(86878), t144309, uint32_t(1)); }); });
(void)({ const Value t144310 = m3_62701; ({ const Value t144311[] = {get(c2_62705, NM(461), SITE(86879)), k_62712}; invoke(t144310, NM(76), SITE(86880), t144311, uint32_t(2)); }); });
}
}
(void)(x_62703 = add(get(c2_62705, NM(101), SITE(86881)), Value(1.0)));
}
} }
if (less(get(G.hearts_1144, NM(111), SITE(86882)), Value(20.0), 1)) {
(void)({ const Value t144312 = G.hearts_1144; invoke(t144312, NM(478), SITE(86883), nullptr, uint32_t(0)); });
}
(void)({ const Value t144313 = G.hearts_1144; ({ const Value t144314[] = {id_62700, m3_62701}; invoke(t144313, NM(76), SITE(86884), t144314, uint32_t(2)); }); });
}
}
return ({ const Value t144319 = ({ const Value t144315 = m3_62701; ({ const Value t144316[] = {get(({ const Value t144317 = world_62696; ({ const Value t144318[] = {X_62698}; invoke(t144317, NM(455), SITE(86885), t144318, uint32_t(1)); }); }), NM(461), SITE(86886))}; invoke(t144315, NM(75), SITE(86887), t144316, uint32_t(1)); }); }); truthy(t144319) ? t144319 : TX(5119); });
}
// shape4 40218
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value X_62730 = c[0]; Value z_62731 = c[1]; Value base11_62732 = c[2]; Value k_62733 = c[3]; Value sd_62734 = c[4]; Value w_62735 = c[5]; 
Value B14_62736 = ({ const Value t144339[] = {w_62735, X_62730}; call(G.far3_1114, undefined, t144339, uint32_t(2)); }); Value q2_62737 = ({ const Value t144340[] = {sd_62734, add(Value(1440.0), k_62733), Value((num(X_62730) / ((num(z_62731) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t144340, uint32_t(3)); }); double up6_62738 = Jmax(0.0, ((num(base11_62732) - G.LEVEL_1147) - 5.0));
if (less(z_62731, Value(62.0), 0)) {
return Value((num(base11_62732) - 0.5));
}
if (less(z_62731, Value(80.0), 0)) {
return Value((up6_62738 + ({ double t144341 = (G.LEVEL_1147 + 1.4); Jmax(t144341, (Jmin(num(base11_62732), (G.LEVEL_1147 + 5.0)) - 2.2)); })));
}
if (less(z_62731, B14_62736, 0)) {
return Value(((up6_62738 + G.LEVEL_1147) - 4.0));
}
if (less(z_62731, Value(1000.0), 0)) {
return Value(({ double t144342 = ((up6_62738 + G.LEVEL_1147) + 4.0); (t144342 + (0.4 * num(q2_62737))); }));
}
return Value(({ double t144346 = ({ double t144345 = ((up6_62738 + G.LEVEL_1147) + 7.0); (t144345 + ({ double t144344 = (less(z_62731, Value(3000.0), 1) ? 34.0 : 7.0); (t144344 * num(add(Value(0.5), ({ const Value t144343[] = {sd_62734, add(Value(1441.0), k_62733), Value((num(X_62730) / ((num(z_62731) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t144343, uint32_t(3)); })))); })); }); (t144346 + (2.0 * num(q2_62737))); }));
}
// over3 40474
Value w9576(const Call& c) { (void)c;     Value first4_62815 = c[0]; 
return Value(function(w9577, "", 9, {first4_62815}, 2));
}
// sure 40480
Value w9579(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62816 = c.fn->held_()[0]; const Value z_62818 = c.fn->held_()[1];  Value g_62829 = c[0]; 
return ({ const Value t144573[] = {K2_62816, Value((equal(z_62818, Value(480.0)) ? 330.0 : 176.0)), g_62829, Value(104.0)}; call(G.kindAt_1142, undefined, t144573, uint32_t(4)); });
}
// photo 43293
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64269 = c[0]; Value q2_64270 = c[1]; 
(void)({ const Value t148625 = K2_64269; ({ const Value t148626[] = {get(q2_64270, NM(103), SITE(89834)), get(q2_64270, NM(522), SITE(89835)), ({ Obj* t148627 = object(4); copyInto(t148627, ({ const Value t148628 = K2_64269; ({ const Value t148629[] = {get(q2_64270, NM(532), SITE(89836))}; invoke(t148628, NM(578), SITE(89837), t148629, uint32_t(1)); }); })); t148627->put(NM(84), TX(1078)); t148627->put(NM(370), Value(1.0)); t148627->put(NM(297), Value(1.0)); Value{t148627}; })}; invoke(t148625, NM(579), SITE(89838), t148626, uint32_t(3)); }); });
(void)({ const Value t148630 = K2_64269; ({ const Value t148631[] = {add(get(q2_64270, NM(103), SITE(89839)), Value(3.2)), get(q2_64270, NM(522), SITE(89840)), ({ Obj* t148632 = object(3); copyInto(t148632, ({ const Value t148633 = K2_64269; ({ const Value t148634[] = {add(get(q2_64270, NM(532), SITE(89841)), Value(1.0))}; invoke(t148633, NM(578), SITE(89842), t148634, uint32_t(1)); }); })); t148632->put(NM(361), TX(1416)); t148632->put(NM(370), Value((-1.0))); Value{t148632}; })}; invoke(t148630, NM(579), SITE(89843), t148631, uint32_t(3)); }); });
(void)({ const Value t148635 = K2_64269; ({ const Value t148636[] = {add(get(q2_64270, NM(103), SITE(89844)), Value(4.0)), get(q2_64270, NM(522), SITE(89845)), ({ const Value t148637[] = {K2_64269, add(get(q2_64270, NM(532), SITE(89846)), Value(2.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.kid_1299, undefined, t148637, uint32_t(3)); })}; invoke(t148635, NM(579), SITE(89847), t148636, uint32_t(3)); }); });
(void)({ const Value t148638 = K2_64269; ({ const Value t148639[] = {made(SHAPE(521), {({ Value t148640 = listed({TX(765), TX(187), TX(1740), TX(11706)}); element(t148640, Jmod(std::fabs(num(get(q2_64270, NM(532), SITE(89848)))), 4.0)); }), Value((num(get(q2_64270, NM(103), SITE(89849))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(11722), Value(0.0), Value(1.0), Value(true)}), get(q2_64270, NM(522), SITE(89850)), get(get(K2_64269, NM(515), SITE(89851)), NM(42), SITE(89852))}; invoke(t148638, NM(1604), SITE(89853), t148639, uint32_t(3)); }); });
return undefined;
}
// camp 43396
Value w9875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64329 = c[0]; Value q2_64330 = c[1]; Value T6_64331 = c[2]; 
const Value t148828 = K2_64329; needObject(t148828); Value c2_64332 = get(t148828, NM(186), SITE(90005)); Value css12_64333 = get(t148828, NM(479), SITE(90006)); Value L5_64334 = get(t148828, NM(207), SITE(90007)); const Value t148829 = T6_64331; needObject(t148829); Value x_64335 = get(t148829, NM(7), SITE(90008)); Value y_64336 = get(t148829, NM(8), SITE(90009)); Value m3_64337 = get(t148829, NM(302), SITE(90010));
for (Walk t148830(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t148830.next();) { const Value t148831 = listOf(t148830.now()); Value e_64338 = element(t148831, 0.0); Value a2_64339 = element(t148831, 1.0);
{
Value X_64340 = add(x_64335, Value((num(e_64338) * num(m3_64337))));
(void)({ const Value t148832 = c2_64332; invoke(t148832, NM(119), SITE(90011), nullptr, uint32_t(0)); });
(void)({ const Value t148833 = c2_64332; ({ const Value t148834[] = {Value((num(X_64340) - (1.8 * num(m3_64337)))), y_64336}; invoke(t148833, NM(326), SITE(90012), t148834, uint32_t(2)); }); });
(void)({ const Value t148835 = c2_64332; ({ const Value t148836[] = {X_64340, Value((num(y_64336) - (2.6 * num(m3_64337)))), add(X_64340, Value((1.8 * num(m3_64337)))), y_64336}; invoke(t148835, NM(327), SITE(90013), t148836, uint32_t(4)); }); });
(void)({ const Value t148837 = c2_64332; invoke(t148837, NM(277), SITE(90014), nullptr, uint32_t(0)); });
(void)({ const Value t148851 = (truthy(e_64338) ? ({ const Value t148838 = T6_64331; ({ const Value t148839[] = {a2_64339}; invoke(t148838, NM(204), SITE(90015), t148839, uint32_t(1)); }); }) : ({ const Value t148840[] = {({ const Value t148841 = K2_64329; ({ const Value t148842[] = {({ const Value t148843 = L5_64334; ({ const Value t148844[] = {a2_64339}; invoke(t148843, NM(193), SITE(90016), t148844, uint32_t(1)); }); }), G.WARM6_1283, Value((0.5 * num(({ const Value t148845 = L5_64334; ({ const Value t148846[] = {({ const Value t148847 = T6_64331; ({ const Value t148848[] = {Value(20.0)}; invoke(t148847, NM(61), SITE(90017), t148848, uint32_t(1)); }); }), ({ const Value t148849 = T6_64331; ({ const Value t148850[] = {Value(21.0)}; invoke(t148849, NM(61), SITE(90018), t148850, uint32_t(1)); }); })}; invoke(t148845, NM(154), SITE(90019), t148846, uint32_t(2)); }); }))))}; invoke(t148841, NM(480), SITE(90020), t148842, uint32_t(3)); }); })}; call(css12_64333, undefined, t148840, uint32_t(1)); })); set(c2_64332, NM(27), t148851, SITE(90021)); t148851; });
(void)({ const Value t148852 = c2_64332; invoke(t148852, NM(204), SITE(90022), nullptr, uint32_t(0)); });
(void)({ const Value t148853 = get(T6_64331, NM(190), SITE(90023)); set(c2_64332, NM(289), t148853, SITE(90024)); t148853; });
(void)({ const double t148854 = 0.9; set(c2_64332, NM(290), Value(t148854), SITE(90025)); t148854; });
(void)({ const Value t148855 = c2_64332; invoke(t148855, NM(291), SITE(90026), nullptr, uint32_t(0)); });
(void)({ const Value t148856 = c2_64332; invoke(t148856, NM(119), SITE(90027), nullptr, uint32_t(0)); });
(void)({ const Value t148857 = c2_64332; ({ const Value t148858[] = {add(X_64340, Value((0.2 * num(m3_64337)))), Value((num(y_64336) - (1.3 * num(m3_64337))))}; invoke(t148857, NM(326), SITE(90028), t148858, uint32_t(2)); }); });
(void)({ const Value t148859 = c2_64332; ({ const Value t148860[] = {Value((num(X_64340) - (0.3 * num(m3_64337)))), y_64336}; invoke(t148859, NM(276), SITE(90029), t148860, uint32_t(2)); }); });
(void)({ const Value t148861 = c2_64332; ({ const Value t148862[] = {add(X_64340, Value((0.2 * num(m3_64337)))), Value((num(y_64336) - (1.3 * num(m3_64337))))}; invoke(t148861, NM(326), SITE(90030), t148862, uint32_t(2)); }); });
(void)({ const Value t148863 = c2_64332; ({ const Value t148864[] = {add(X_64340, Value((0.7 * num(m3_64337)))), y_64336}; invoke(t148863, NM(276), SITE(90031), t148864, uint32_t(2)); }); });
(void)({ const Value t148865 = c2_64332; invoke(t148865, NM(291), SITE(90032), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148866 = K2_64329; ({ const Value t148867[] = {add(get(q2_64330, NM(103), SITE(90033)), Value(2.6)), get(q2_64330, NM(522), SITE(90034)), ({ Obj* t148868 = object(3); copyInto(t148868, ({ const Value t148869 = K2_64329; ({ const Value t148870[] = {get(q2_64330, NM(532), SITE(90035))}; invoke(t148869, NM(578), SITE(90036), t148870, uint32_t(1)); }); })); t148868->put(NM(361), TX(1323)); t148868->put(NM(818), TX(2172)); Value{t148868}; })}; invoke(t148866, NM(579), SITE(90037), t148867, uint32_t(3)); }); });
(void)({ const Value t148871 = K2_64329; ({ const Value t148872[] = {add(get(q2_64330, NM(103), SITE(90038)), Value(4.2)), get(q2_64330, NM(522), SITE(90039)), ({ Obj* t148873 = object(4); copyInto(t148873, ({ const Value t148874 = K2_64329; ({ const Value t148875[] = {add(get(q2_64330, NM(532), SITE(90040)), Value(1.0))}; invoke(t148874, NM(578), SITE(90041), t148875, uint32_t(1)); }); })); t148873->put(NM(361), TX(1323)); t148873->put(NM(818), TX(2172)); t148873->put(NM(370), Value((-1.0))); Value{t148873}; })}; invoke(t148871, NM(579), SITE(90042), t148872, uint32_t(3)); }); });
if (less(get(L5_64334, NM(65), SITE(90043)), Value(0.01), 1)) {
{
Value X_64341 = add(x_64335, Value((3.5 * num(m3_64337))));
(void)({ const Value t148879 = ({ const Value t148876[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t148877 = L5_64334; ({ const Value t148878[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t148877, NM(220), SITE(90044), t148878, uint32_t(4)); }); }))))}; call(css12_64333, undefined, t148876, uint32_t(2)); }); set(c2_64332, NM(27), t148879, SITE(90045)); t148879; });
(void)({ const Value t148880 = c2_64332; invoke(t148880, NM(119), SITE(90046), nullptr, uint32_t(0)); });
(void)({ const Value t148881 = c2_64332; ({ const Value t148882[] = {Value((num(X_64341) - (0.25 * num(m3_64337)))), y_64336}; invoke(t148881, NM(326), SITE(90047), t148882, uint32_t(2)); }); });
(void)({ const Value t148883 = c2_64332; ({ const Value t148884[] = {add(X_64341, Value(({ double t148885 = (0.05 * num(m3_64337)); (t148885 * std::sin((num(get(K2_64329, NM(507), SITE(90048))) * 9.0))); }))), Value((num(y_64336) - ((0.6 + (0.14 * std::sin((num(get(K2_64329, NM(507), SITE(90049))) * 13.0)))) * num(m3_64337))))}; invoke(t148883, NM(276), SITE(90050), t148884, uint32_t(2)); }); });
(void)({ const Value t148886 = c2_64332; ({ const Value t148887[] = {add(X_64341, Value((0.25 * num(m3_64337)))), y_64336}; invoke(t148886, NM(276), SITE(90051), t148887, uint32_t(2)); }); });
(void)({ const Value t148888 = c2_64332; invoke(t148888, NM(204), SITE(90052), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// afloat 43702
Value w9886(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64382 = c[0]; Value i_64383 = c[1]; Value T6_64384 = c[2]; Value v_64385 = c[3]; Value way4_64386 = c[4]; Value t148944 = c[5]; if (t148944.undef()) t148944 = get(i_64383, NM(522), SITE(90082)); Value z_64387 = t148944; 
Value R6_64388 = ({ const Value t148945[] = {K2_64382}; call(G.river2_1313, undefined, t148945, uint32_t(1)); });
if (!truthy(R6_64388)) {
return null;
}
double dir_64389 = (less(({ const Value t148946 = T6_64384; ({ const Value t148947[] = {Value(2.0)}; invoke(t148946, NM(61), SITE(90083), t148947, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_64390 = ({ Value t148951 = get(i_64383, NM(103), SITE(90084)); add(t148951, (truthy(v_64385) ? ({ const Value t148948[] = {K2_64382, way4_64386, v_64385, ({ const Value t148949 = T6_64384; ({ const Value t148950[] = {Value(3.0)}; invoke(t148949, NM(61), SITE(90085), t148950, uint32_t(1)); }); }), Value(dir_64389)}; call(G.run3_1037, undefined, t148948, uint32_t(5)); }) : Value(0.0))); }); double m3_64391 = ({ Value t148952 = get(K2_64382, NM(116), SITE(90086)); (num(t148952) / num(add(z_64387, get(K2_64382, NM(517), SITE(90087))))); }); Value X_64392 = ({ const Value t148953 = K2_64382; ({ const Value t148954[] = {x_64390, z_64387}; invoke(t148953, NM(523), SITE(90088), t148954, uint32_t(2)); }); });
Value deep4_64393 = ({ const Value t148955[] = {Value(({ Value t148958 = get(R6_64388, NM(677), SITE(90089)); (num(t148958) - num(({ const Value t148956 = get(K2_64382, NM(104), SITE(90090)); ({ const Value t148957[] = {x_64390, z_64387}; invoke(t148956, NM(81), SITE(90091), t148957, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t148955, uint32_t(3)); });
if (less(deep4_64393, Value(0.03), 0)) {
return null;
}
(void)({ const Value t148959 = get(K2_64382, NM(186), SITE(90092)); const Value t148961 = get(t148959, NM(30), SITE(90093)); const double t148962 = (num(t148961) * num(deep4_64393)); set(t148959, NM(30), Value(t148962), SITE(90094)); t148962; });
return made(SHAPE(1551), {Value(dir_64389), X_64392, ({ const Value t148963 = K2_64382; ({ const Value t148964[] = {get(R6_64388, NM(677), SITE(90095)), z_64387}; invoke(t148963, NM(524), SITE(90096), t148964, uint32_t(2)); }); }), Value(m3_64391), ({ Obj* t148965 = object(4); copyInto(t148965, T6_64384); t148965->put(NM(481), X_64392); t148965->put(NM(8), ({ const Value t148966 = K2_64382; ({ const Value t148967[] = {get(R6_64388, NM(677), SITE(90097)), z_64387}; invoke(t148966, NM(524), SITE(90098), t148967, uint32_t(2)); }); })); t148965->put(NM(302), Value(m3_64391)); Value{t148965}; })});
}
// rhine 44940
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65104 = c[0]; Value X_65105 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t151250[] = {sd_65104, Value(1425.0), Value((num(X_65105) / 2400.0))}; call(G.noise_269, undefined, t151250, uint32_t(3)); })))));
}
// share 44944
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65111 = c[0]; Value X_65112 = c[1]; Value z_65113 = c[2]; 
return ({ const Value t151257[] = {sd_65111, X_65112, z_65113}; call(G.mesa_1331, undefined, t151257, uint32_t(3)); });
}
// out 46292
Value w10074(const Call& c) { (void)c;     Value K2_65593 = c[0]; 
return Value((less(get(get(K2_65593, NM(207), SITE(92050)), NM(577), SITE(92051)), Value((-4.0)), 1) && less(get(get(K2_65593, NM(504), SITE(92052)), NM(542), SITE(92053)), Value(0.3), 0)));
}
// species 47272
Value w10161(const Call& c) { (void)c;     Value r4_66126 = c[0]; 
return (less(r4_66126, Value(0.74), 0) ? listed({TX(499), Value(13.0), Value(25.0)}) : (less(r4_66126, Value(0.93), 0) ? listed({TX(225), Value(11.0), Value(19.0)}) : listed({TX(24), Value(1.5), Value(3.5)})));
}
// slip 48280
Value w10182(const Call& c) { Globals& G = *now_; (void)c;     Value d_66161 = c[0]; 
return ({ const Value t153621[] = {Value((num(get(G.STOP_1423, NM(123), SITE(92924))) - std::fabs(num(d_66161)))), Value(0.0), Value(({ Value t153622 = get(G.STOP_1423, NM(123), SITE(92925)); (num(t153622) - num(get(G.STOP_1423, NM(428), SITE(92926)))); }))}; call(G.ease_267, undefined, t153621, uint32_t(3)); });
}
// h4 49549
Value f10293(double e_66665, Value n3_66655, Value kind3_66652) { Globals& G = *now_; 
return ({ const Value t154574[] = {Value((1462.0 + e_66665)), n3_66655, lengthOf(kind3_66652, SITE(93583))}; call(G.hash_268, undefined, t154574, uint32_t(3)); });
}
// curve3 50257
Value w10375(const Call& c) { (void)c;     Value d_67098 = c[0]; Value v_67099 = c[1]; Value a2_67100 = c[2]; Value j_67101 = c[3]; Value T6_67102 = c[4]; 
double V5_67103 = (num(v_67099) * num(T6_67102)); double A3_67104 = ((num(a2_67100) * num(T6_67102)) * num(T6_67102)); double J4_67105 = (((num(j_67101) * num(T6_67102)) * num(T6_67102)) * num(T6_67102)); double p_67106 = (((num(d_67098) - V5_67103) - (A3_67104 / 2.0)) - (J4_67105 / 6.0)); double q2_67107 = (((-V5_67103) - A3_67104) - (J4_67105 / 2.0)); double r4_67108 = ((-A3_67104) - J4_67105); double s2_67109 = (-J4_67105);
return made(SHAPE(1613), {T6_67102, Value(V5_67103), Value(A3_67104), Value(J4_67105), listed({Value(((((35.0 * p_67106) - (15.0 * q2_67107)) + (2.5 * r4_67108)) - (s2_67109 / 6.0))), Value((((((-84.0) * p_67106) + (39.0 * q2_67107)) - (7.0 * r4_67108)) + (s2_67109 / 2.0))), Value(((((70.0 * p_67106) - (34.0 * q2_67107)) + (6.5 * r4_67108)) - (s2_67109 / 2.0))), Value((((((-20.0) * p_67106) + (10.0 * q2_67107)) - (2.0 * r4_67108)) + (s2_67109 / 6.0)))})});
}
// row2 50635
Value w10403(const Call& c) { (void)c;     Value a2_67163 = c[0]; Value b_67164 = c[1]; Value n3_67165 = c[2]; Value y_67166 = c[3]; 
return ({ const Value t155365 = global(NM(122), SITE(94104)); ({ const Value t155366[] = {made(SHAPE(6), {n3_67165}), Value(function(w10404, "", 2, {a2_67163, b_67164, n3_67165, y_67166}, 2))}; invoke(t155365, NM(123), SITE(94105), t155366, uint32_t(2)); }); });
}
// pickWay 51447
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value w_67288 = c[0]; Value r4_67289 = c[1]; 
{ double i_67290 = 0.0;
for (; (i_67290 < 4.0); (i_67290 = (i_67290 + 1.0))) {
if (less((r4_67289 = Value(({ Value t155612 = r4_67289; (num(t155612) - num(element(w_67288, i_67290))); }))), Value(0.0), 0)) {
return Value(i_67290);
}
} }
return Value(G.SHORT4_1707);
}
// side 51471
Value w10454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67293 = c[0]; 
Value T6_67294 = get(self, NM(807), SITE(94247));
if (({ Value t155630 = get(o_67293, NM(522), SITE(94248)); !equal(t155630, ({ 0.0; undefined; })); })) {
return ({ double t155631 = (num(get(o_67293, NM(522), SITE(94249))) - 30.0); add(Value(t155631), get(T6_67294, NM(224), SITE(94250))); });
}
return Value(({ Value t155637 = ({ double t155634 = (num(({ const Value t155632 = get(T6_67294, NM(4), SITE(94251)); ({ const Value t155633[] = {get(o_67293, NM(103), SITE(94252)), get(o_67293, NM(81), SITE(94253)), get(o_67293, NM(370), SITE(94254))}; invoke(t155632, NM(522), SITE(94255), t155633, uint32_t(3)); }); })) - 30.0); add(Value(t155634), get(T6_67294, NM(224), SITE(94256))); }); (num(t155637) - (less(get(T6_67294, NM(143), SITE(94260)), Value(0.0), 1) ? (3.7 * num(({ const Value t155635 = T6_67294; ({ const Value t155636[] = {get(T6_67294, NM(143), SITE(94257))}; invoke(t155635, NM(159), SITE(94258), t155636, uint32_t(1)); }); }))) : (2.4 * num(get(T6_67294, NM(143), SITE(94259)))))); }));
}
// badge 52093
Value w10503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67516 = c[0]; 
(void)({ const Value t156301 = global(NM(50), SITE(94957)); ({ const Value t156302[] = {o_67516, ({ const Value t156303[] = {get(get(self, NM(807), SITE(94958)), NM(807), SITE(94959)), ({ const Value t156304[] = {get(get(self, NM(807), SITE(94960)), NM(4), SITE(94961)), get(o_67516, NM(103), SITE(94962))}; call(G.policeAt_1441, undefined, t156304, uint32_t(2)); })}; call(G.cop_1731, undefined, t156303, uint32_t(2)); })}; invoke(t156301, NM(55), SITE(94963), t156302, uint32_t(2)); }); });
return undefined;
}
// function 52144
Value w10511(const Call& c) { (void)c;   const Value s2_67518 = c.fn->held_()[0];  Value o_67545 = c[0]; 
return Value(({ Value t156387 = get(o_67545, NM(103), SITE(95066)); less(t156387, Value((num(s2_67518) - 500.0)), 0); }));
}
// function 52183
Value w10515(const Call& c) { (void)c;   const Value q2_67563 = c.fn->held_()[0]; Box* x_67567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at19_67566 = num(c.fn->held_()[2]); const Value T6_67562 = c.fn->held_()[3];  Value o_67568 = c[0]; Value i_67569 = c[1]; 
if (truthy(i_67569)) {
(void)(x_67567->v = Value(({ Value t156441 = x_67567->v; (num(t156441) - ({ double t156440 = (num(({ Value t156439 = get(o_67568, NM(85), SITE(95116)); add(t156439, get(({ Value t156438 = get(q2_67563, NM(1516), SITE(95117)); element(t156438, (num(i_67569) - 1.0)); }), NM(85), SITE(95118))); })) / 2.0); (t156440 + (equal(i_67569, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t156442 = global(NM(50), SITE(95119)); ({ const Value t156443[] = {o_67568, made(SHAPE(1632), {x_67567->v, Value(at19_67566), Value(at19_67566), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_67568, NM(838), SITE(95120)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_67569, Value(0.0)) && less(lengthOf(get(q2_67563, NM(1516), SITE(95124)), SITE(95125)), Value(1.0), 1)) ? get(get(get(T6_67562, NM(807), SITE(95121)), NM(2982), SITE(95122)), NM(256), SITE(95123)) : null), Value(equal(i_67569, Value(0.0)))})}; invoke(t156442, NM(55), SITE(95126), t156443, uint32_t(2)); }); });
if (!truthy(({ const Value t156444 = get(T6_67562, NM(117), SITE(95127)); ({ const Value t156445[] = {o_67568}; invoke(t156444, NM(443), SITE(95128), t156445, uint32_t(1)); }); }))) {
(void)({ const Value t156446 = get(T6_67562, NM(117), SITE(95129)); ({ const Value t156447[] = {o_67568}; invoke(t156446, NM(2), SITE(95130), t156447, uint32_t(1)); }); });
}
(void)({ const Value t156448 = get(q2_67563, NM(117), SITE(95131)); ({ const Value t156449[] = {o_67568}; invoke(t156448, NM(2), SITE(95132), t156449, uint32_t(1)); }); });
return undefined;
}
// same 52416
Value w10542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67698 = c[0]; Value b_67699 = c[1]; Value limit_67700 = c[2]; 
{ Value x_67701 = a2_67698;
for (; less(x_67701, b_67699, 0); (void)(x_67701 = add(x_67701, Value(40.0)))) {
if (!equal(get(({ const Value t156794 = get(get(self, NM(807), SITE(95517)), NM(762), SITE(95518)); ({ const Value t156795[] = {x_67701}; invoke(t156794, NM(81), SITE(95519), t156795, uint32_t(1)); }); }), NM(708), SITE(95520)), limit_67700)) {
return Value(false);
}
} }
return Value(true);
}
// thin 52552
Value w10557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value E2_67783 = c[0]; Value tm_67784 = c[1]; 
if (equal(E2_67783, get(self, NM(807), SITE(95717)))) {
{
if (less(tm_67784, Value(1.0), 0)) {
(void)({ const Value t157004 = made(SHAPE(1637), {Value((-0.25)), Value(true)}); set(self, NM(3004), t157004, SITE(95718)); t157004; });
}
return undefined;
}
}
(void)({ const Value t157005 = self; ({ const Value t157006[] = {E2_67783, Value(({ double t157009 = G.OUT_1736; Jmax(t157009, Jmin((-0.2), num(({ const Value t157007 = self; ({ const Value t157008[] = {E2_67783}; invoke(t157007, NM(753), SITE(95719), t157008, uint32_t(1)); }); })))); })), Value(0.4), get(E2_67783, NM(1233), SITE(95720))}; invoke(t157005, NM(2222), SITE(95721), t157006, uint32_t(4)); }); });
(void)({ const double t157011 = Jmax(num(({ const Value t157010 = get(E2_67783, NM(2153), SITE(95722)); truthy(t157010) ? t157010 : Value(0.0); })), 0.3); set(E2_67783, NM(2153), Value(t157011), SITE(95723)); t157011; });
return undefined;
}
// step 52700
Value w10572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67834 = c[0]; Value s2_67835 = c[1]; Value v_67836 = c[2]; Value R6_67837 = c[3]; Value back6_67838 = c[4]; 
Value T6_67839 = get(self, NM(807), SITE(95893)); Value l_67840 = get(self, NM(117), SITE(95894));
if (!truthy(lengthOf(l_67840, SITE(95895)))) {
return undefined;
}
{ double i_67841 = (num(lengthOf(l_67840, SITE(95896))) - 1.0);
for (; (i_67841 >= 0.0); (i_67841 = (i_67841 - 1.0))) {
{
Value o_67842 = element(l_67840, i_67841);
if ((({ const Value t157148 = o_67842; const Value t157150 = get(t157148, NM(1315), SITE(95897)); const double t157151 = (num(t157150) - num(dt_67834)); set(t157148, NM(1315), Value(t157151), SITE(95898)); t157151; }) <= 0.0)) {
{
(void)({ const double t157152 = 0.4; set(o_67842, NM(1315), Value(t157152), SITE(95899)); t157152; });
(void)({ const Value t157155 = ({ const Value t157153 = T6_67839; ({ const Value t157154[] = {o_67842, get(o_67842, NM(103), SITE(95900))}; invoke(t157153, NM(3024), SITE(95901), t157154, uint32_t(2)); }); }); set(o_67842, NM(2537), t157155, SITE(95902)); t157155; });
}
}
(void)({ const Value t157156 = o_67842; const Value t157158 = get(t157156, NM(296), SITE(95903)); const Value t157159 = add(t157158, ({ const Value t157160[] = {Value(({ Value t157161 = get(o_67842, NM(2537), SITE(95904)); (num(t157161) - num(get(o_67842, NM(296), SITE(95905)))); })), Value(((-2.4) * num(dt_67834))), Value((0.9 * num(dt_67834)))}; call(G.clamp4_264, undefined, t157160, uint32_t(3)); })); set(t157156, NM(296), t157159, SITE(95906)); t157159; });
(void)({ const Value t157162 = o_67842; const Value t157164 = get(t157162, NM(103), SITE(95907)); const Value t157165 = add(t157164, Value((num(get(o_67842, NM(296), SITE(95908))) * num(dt_67834)))); set(t157162, NM(103), t157165, SITE(95909)); t157165; });
(void)({ const Value t157166 = o_67842; const Value t157168 = get(t157166, NM(374), SITE(95910)); const Value t157169 = add(t157168, Value((num(get(o_67842, NM(296), SITE(95911))) * num(dt_67834)))); set(t157166, NM(374), t157169, SITE(95912)); t157169; });
(void)({ const Value t157170 = o_67842; const Value t157172 = get(t157170, NM(1245), SITE(95913)); const Value t157173 = add(t157172, dt_67834); set(t157170, NM(1245), t157173, SITE(95914)); t157173; });
double d_67843 = (num(get(o_67842, NM(103), SITE(95915))) - num(s2_67835));
if ((std::fabs(d_67843) > G.REACH3_1740)) {
{
(void)({ const Value t157174 = l_67840; ({ const Value t157175[] = {Value(i_67841), Value(1.0)}; invoke(t157174, NM(540), SITE(95916), t157175, uint32_t(2)); }); });
continue;
}
}
double dv3_67844 = (num(get(o_67842, NM(296), SITE(95917))) - num(v_67836)); bool ahead3_67845 = (d_67843 > 0.0); double edge8_67846 = (ahead3_67845 ? ({ Value t157177 = add(R6_67837, Value(20.0)); Jmax(num(t157177), (num(({ const Value t157176 = get(o_67842, NM(57), SITE(95918)); truthy(t157176) ? t157176 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back6_67838) - 6.0), ((dv3_67844 > 14.0) ? (40.0 + (dv3_67844 * 9.0)) : 0.0))));
if ((ahead3_67845 ? (d_67843 > edge8_67846) : (d_67843 < edge8_67846))) {
continue;
}
Value q2_67847 = ({ const Value t157178 = get(T6_67839, NM(4), SITE(95919)); ({ const Value t157179[] = {get(o_67842, NM(103), SITE(95920))}; invoke(t157178, NM(661), SITE(95921), t157179, uint32_t(1)); }); });
(void)({ const Value t157180 = q2_67847; set(o_67842, NM(780), t157180, SITE(95922)); t157180; });
(void)({ const Value t157182 = ({ const Value t157181[] = {q2_67847, Value(1.0)}; call(G.lanesOf_300, undefined, t157181, uint32_t(2)); }); set(o_67842, NM(3025), t157182, SITE(95923)); t157182; });
(void)({ const double t157183 = 0.0; set(o_67842, NM(753), Value(t157183), SITE(95924)); t157183; });
(void)({ const Value t157187 = ({ const Value t157186 = ({ const Value t157184 = T6_67839; ({ const Value t157185[] = {o_67842, Value(0.0), q2_67847}; invoke(t157184, NM(690), SITE(95925), t157185, uint32_t(3)); }); }); set(o_67842, NM(428), t157186, SITE(95926)); t157186; }); set(o_67842, NM(81), t157187, SITE(95927)); t157187; });
(void)({ const Value t157190 = ({ const Value t157188 = T6_67839; ({ const Value t157189[] = {o_67842, get(o_67842, NM(103), SITE(95928))}; invoke(t157188, NM(3024), SITE(95929), t157189, uint32_t(2)); }); }); set(o_67842, NM(2537), t157190, SITE(95930)); t157190; });
(void)({ const double t157192 = ({ Value t157191 = get(o_67842, NM(296), SITE(95931)); Jmin(num(t157191), num(get(o_67842, NM(2537), SITE(95932)))); }); set(o_67842, NM(296), Value(t157192), SITE(95933)); t157192; });
if (!truthy(({ const Value t157193 = T6_67839; ({ const Value t157194[] = {o_67842}; invoke(t157193, NM(2941), SITE(95934), t157194, uint32_t(1)); }); }))) {
{
(void)({ const double t157195 = 1.0; set(o_67842, NM(753), Value(t157195), SITE(95935)); t157195; });
if ((less(get(o_67842, NM(3025), SITE(95936)), Value(2.0), 0) || ({ ({ const Value t157199 = ({ const Value t157198 = ({ const Value t157196 = T6_67839; ({ const Value t157197[] = {o_67842, Value(1.0), q2_67847}; invoke(t157196, NM(690), SITE(95937), t157197, uint32_t(3)); }); }); set(o_67842, NM(428), t157198, SITE(95938)); t157198; }); set(o_67842, NM(81), t157199, SITE(95939)); t157199; }); (!truthy(({ const Value t157200 = T6_67839; ({ const Value t157201[] = {o_67842}; invoke(t157200, NM(2941), SITE(95940), t157201, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t157202 = add(add(s2_67835, Value(edge8_67846)), Value((ahead3_67845 ? 1.0 : (-1.0)))); set(o_67842, NM(103), t157202, SITE(95941)); t157202; });
continue;
}
}
}
}
if ((!ahead3_67845 && (dv3_67844 > 14.0))) {
(void)({ const double t157204 = Jmax(num(({ const Value t157203 = get(o_67842, NM(57), SITE(95942)); truthy(t157203) ? t157203 : Value(0.0); })), (90.0 + (dv3_67844 * 9.0))); set(o_67842, NM(57), Value(t157204), SITE(95943)); t157204; });
}
(void)({ const Value t157205 = global(NM(50), SITE(95944)); ({ const Value t157206[] = {o_67842, made(SHAPE(1645), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_67842, NM(3025), SITE(95945))) - 1.0)), Value(false)})}; invoke(t157205, NM(55), SITE(95946), t157206, uint32_t(2)); }); });
(void)({ const Value t157207 = l_67840; ({ const Value t157208[] = {Value(i_67841), Value(1.0)}; invoke(t157207, NM(540), SITE(95947), t157208, uint32_t(2)); }); });
(void)({ const Value t157209 = get(T6_67839, NM(117), SITE(95948)); ({ const Value t157210[] = {o_67842}; invoke(t157209, NM(2), SITE(95949), t157210, uint32_t(1)); }); });
(void)({ Value t157212 = get(self, NM(3023), SITE(95951)); ({ const double t157211 = Jmin(6.0, num(add(element(get(self, NM(3023), SITE(95950)), (ahead3_67845 ? 0.0 : 1.0)), Value(1.0)))); put(t157212, Value((ahead3_67845 ? 0.0 : 1.0)), Value(t157211)); t157211; }); });
({ const Value t157213 = self; const Value t157215 = get(t157213, NM(158), SITE(95952)); const double t157216 = (num(t157215) + 1.0); set(t157213, NM(158), Value(t157216), SITE(95953)); t157216; });
}
} }
return undefined;
}
// halfOf 53028
Value w10590(const Call& c) { (void)c;     Value o_67967 = c[0]; 
return Value((equal(get(o_67967, NM(152), SITE(96276)), TX(2165)) ? 0.3 : (truthy(({ const Value t157498 = ({ const Value t157496 = regex(TX(11842), ""); ({ const Value t157497[] = {get(o_67967, NM(152), SITE(96273))}; invoke(t157496, NM(72), SITE(96274), t157497, uint32_t(1)); }); }); truthy(t157498) ? t157498 : Value(less(get(o_67967, NM(85), SITE(96275)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_67967, NM(850), SITE(96272))) ? 1.27 : 0.95))));
}
// dirt 53203
Value w10615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68096 = c[0]; Value t_68097 = c[1]; Value me_68098 = c[2]; Value W9_68099 = c[3]; Value t157724 = c[4]; if (t157724.undef()) t157724 = ({ const Value t157725 = self; ({ const Value t157726[] = {o_68096, t_68097, me_68098, W9_68099}; invoke(t157725, NM(100), SITE(96460), t157726, uint32_t(4)); }); }); Value list5_68100 = t157724; 
Value E2_68101 = ({ const Value t157727 = self; ({ const Value t157728[] = {o_68096, W9_68099}; invoke(t157727, NM(1428), SITE(96461), t157728, uint32_t(2)); }); }); Value h4_68102 = ({ const Value t157729[] = {o_68096}; call(G.halfOf_1757, undefined, t157729, uint32_t(1)); }); Value z0_68103 = ({ const Value t157730 = self; ({ const Value t157731[] = {o_68096}; invoke(t157730, NM(522), SITE(96462), t157731, uint32_t(1)); }); });
Value best2_68104 = null;
for (Walk t157732(listed({Value(1.0), Value((-1.0))})); t157732.next();) { Value side8_68105 = t157732.now();
{
if (truthy(({ const Value t157734 = ({ const Value t157733 = get(E2_68101, NM(740), SITE(96463)); truthy(t157733) ? t157733 : get(self, NM(459), SITE(96464)); }); !truthy(t157734) ? t157734 : Value(!equal(side8_68105, get(o_68096, NM(370), SITE(96465)))); }))) {
continue;
}
Value end2_68106 = ({ const Value t157735 = self; ({ const Value t157736[] = {o_68096, side8_68105}; invoke(t157735, NM(452), SITE(96466), t157736, uint32_t(2)); }); });
for (Walk t157737(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1759)})); t157737.next();) { Value air_68107 = t157737.now();
{
Value want_68108 = (less(side8_68105, Value(0.0), 1) ? Value(((num(get(me_68098, NM(60), SITE(96467))) - num(h4_68102)) - num(air_68107))) : add(add(get(me_68098, NM(129), SITE(96468)), h4_68102), air_68107)); double z_68109 = (less(side8_68105, Value(0.0), 1) ? Jmin(num(want_68108), num(add(get(E2_68101, NM(319), SITE(96469)), h4_68102))) : Jmax(num(want_68108), (num(get(E2_68101, NM(320), SITE(96470))) - num(h4_68102))));
if ((less(side8_68105, Value(0.0), 1) ? less(Value(z_68109), end2_68106, 0) : less(Value(z_68109), end2_68106, 1))) {
continue;
}
Value slack_68110 = ({ const Value t157738 = self; ({ const Value t157739[] = {o_68096, z0_68103, Value(z_68109), h4_68102, list5_68100, Value(Jmin(num(air_68107), G.GAP2_1758))}; invoke(t157738, NM(72), SITE(96471), t157739, uint32_t(6)); }); });
if (truthy(({ const bool t157742 = equal(slack_68110, null); t157742 ? Value(t157742) : ({ const Value t157740 = self; ({ const Value t157741[] = {o_68096, Value(z_68109), get(E2_68101, NM(58), SITE(96472))}; invoke(t157740, NM(3035), SITE(96473), t157741, uint32_t(3)); }); }); }))) {
continue;
}
Value u_68111 = ({ Value t157745 = ({ const Value t157743 = self; ({ const Value t157744[] = {o_68096, Value((z_68109 - num(z0_68103)))}; invoke(t157743, NM(2758), SITE(96474), t157744, uint32_t(2)); }); }); add(t157745, Value((!equal(side8_68105, get(o_68096, NM(370), SITE(96475))) ? 1.0 : 0.0))); });
if ((!truthy(best2_68104) || less(u_68111, get(best2_68104, NM(125), SITE(96476)), 0))) {
(void)(best2_68104 = made(SHAPE(1654), {Value(z_68109), slack_68110, u_68111, Value(true), Value(!equal(side8_68105, get(o_68096, NM(370), SITE(96477)))), get(self, NM(177), SITE(96478))}));
}
break;
}
}
}
}
return best2_68104;
}
// function 56770
Value w10867(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69546 = c.fn->held_()[0];  Value X_69573 = c[0]; 
return Value(({ Value t162367 = ({ const Value t162364[] = {({ const Value t162365 = w_69546; ({ const Value t162366[] = {X_69573}; invoke(t162365, NM(661), SITE(101577), t162366, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t162364, uint32_t(1)); }); (num(t162367) - G.OURS_289); }));
}
// function 57100
Value w10932(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_69963 = c.fn->held_()[0]; const Value k_69964 = c.fn->held_()[1];   
Value out10_69965 = Value(array()); double S03_69966 = (num(j_69963) * G.CELL8_1858);
Value from4_69967 = null;
{ double s2_69968 = S03_69966;
for (; ({ double t163058 = s2_69968; (t163058 <= ((S03_69966 + G.CELL8_1858) + 0.01)); }); (void)(s2_69968 = (s2_69968 + 0.5))) {
{
bool gone2_69969 = (({ double t163059 = s2_69968; (t163059 < (S03_69966 + G.CELL8_1858)); }) && ({ Value t163064 = ({ const Value t163060[] = {Value(s2_69968), k_69964}; call(G.worn2_1879, undefined, t163060, uint32_t(2)); }); less(t163064, Value((1.0 - num(({ const Value t163061[] = {get(({ const Value t163062 = self; ({ const Value t163063[] = {Value(s2_69968)}; invoke(t163062, NM(256), SITE(101798), t163063, uint32_t(1)); }); }), NM(193), SITE(101799))}; call(G.lost_1880, undefined, t163061, uint32_t(1)); })))), 1); }));
if ((gone2_69969 && equal(from4_69967, null))) {
(void)(from4_69967 = Value(s2_69968));
}
if ((!gone2_69969 && !equal(from4_69967, null))) {
{
(void)({ const Value t163065 = out10_69965; ({ const Value t163066[] = {listed({from4_69967, Value(s2_69968)})}; invoke(t163065, NM(2), SITE(101800), t163066, uint32_t(1)); }); });
(void)(from4_69967 = null);
}
}
}
} }
return out10_69965;
}
// pee 57259
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value t_70091 = c[0]; 
return made(SHAPE(1702), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t163265[] = {t_70091, Value(7.0), Value(1.2)}; call(G.tog_1898, undefined, t163265, uint32_t(3)); })))))});
}
// tree 57345
Value w11045(const Call& c) { Globals& G = *now_; (void)c;     Value t_70151 = c[0]; 
return made(SHAPE(1733), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t163371[] = {Value((num(t_70151) * 1.7))}; call(G.sin3_1887, undefined, t163371, uint32_t(1)); }))))});
}
// warrior 57346
Value w11046(const Call& c) { Globals& G = *now_; (void)c;     Value t_70152 = c[0]; 
return made(SHAPE(1734), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t163372[] = {t_70152}; call(G.sin3_1887, undefined, t163372, uint32_t(1)); }))))});
}
// downdog 57347
Value w11047(const Call& c) { (void)c;      
return made(SHAPE(1712), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// slap 57360
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value t_70161 = c[0]; 
Value u_70162 = ({ const Value t163389[] = {t_70161, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1898, undefined, t163389, uint32_t(4)); });
return made(SHAPE(1705), {({ const Value t163390[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_70162}; call(G.mid2_1899, undefined, t163390, uint32_t(3)); }), ({ const Value t163391[] = {G.E_1901, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_70162)))}; call(G.mid2_1899, undefined, t163391, uint32_t(3)); }), Value((0.1 * num(u_70162)))});
}
// build3 58546
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70304 = c[0]; 
if (truthy(get(q2_70304, NM(1336), SITE(101945)))) {
return q2_70304;
}
(void)({ const Value t163624 = ({ const Value t163622[] = {({ const Value t163623[] = {get(q2_70304, NM(6), SITE(101946)), Value(0.55)}; call(G.smooth_1924, undefined, t163623, uint32_t(2)); })}; call(G.P5_1925, undefined, t163622, uint32_t(1)); }); set(q2_70304, NM(365), t163624, SITE(101947)); t163624; });
if (truthy(get(q2_70304, NM(1014), SITE(101948)))) {
{
Value l_70305 = Value(array()); Value n3_70306 = lengthOf(get(q2_70304, NM(6), SITE(101949)), SITE(101950));
{ double i_70308 = 0.0;
for (; less(Value(i_70308), n3_70306, 0); (i_70308 = (i_70308 + 1.0))) {
{
Value a2_70309 = ({ Value t163626 = get(q2_70304, NM(6), SITE(101951)); element(t163626, i_70308); }); Value b_70310 = ({ Value t163627 = get(q2_70304, NM(6), SITE(101952)); element(t163627, Jmod((i_70308 + 1.0), num(n3_70306))); }); Value d_70311 = ({ const Value t163628[] = {Value(({ Value t163629 = element(b_70310, 0.0); (num(t163629) - num(element(a2_70309, 0.0))); })), Value(({ Value t163630 = element(b_70310, 1.0); (num(t163630) - num(element(a2_70309, 1.0))); }))}; call(G.hypot3_1916, undefined, t163628, uint32_t(2)); }); Value k_70312 = ({ const Value t163631[] = {Value(1.0), Value(Jround((num(d_70311) / (0.115 / (less(get(q2_70304, NM(1014), SITE(101953)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max4_1912, undefined, t163631, uint32_t(2)); });
{ double e_70313 = 0.0;
for (; less(Value(e_70313), k_70312, 0); (e_70313 = (e_70313 + 1.0))) {
(void)({ const Value t163633 = l_70305; ({ const Value t163634[] = {listed({({ const Value t163635[] = {element(a2_70309, 0.0), element(b_70310, 0.0), Value((e_70313 / num(k_70312)))}; call(G.mix3_265, undefined, t163635, uint32_t(3)); }), ({ const Value t163636[] = {element(a2_70309, 1.0), element(b_70310, 1.0), Value((e_70313 / num(k_70312)))}; call(G.mix3_265, undefined, t163636, uint32_t(3)); })})}; invoke(t163633, NM(2), SITE(101954), t163634, uint32_t(1)); }); });
} }
}
} }
Value s2_70307 = glue({TX(89), ({ const Value t163637 = element(element(l_70305, 0.0), 0.0); ({ const Value t163638[] = {Value(3.0)}; invoke(t163637, NM(437), SITE(101955), t163638, uint32_t(1)); }); }), TX(67), ({ const Value t163639 = element(element(l_70305, 0.0), 1.0); ({ const Value t163640[] = {Value(3.0)}; invoke(t163639, NM(437), SITE(101956), t163640, uint32_t(1)); }); })});
{ double i_70314 = 0.0;
for (; ({ double t163642 = i_70314; less(Value(t163642), lengthOf(l_70305, SITE(101957)), 0); }); (i_70314 = (i_70314 + 1.0))) {
{
Value a2_70315 = element(l_70305, i_70314); Value b_70316 = element(l_70305, ({ double t163643 = (i_70314 + 1.0); Jmod(t163643, num(lengthOf(l_70305, SITE(101958)))); })); double r4_70317 = (num(({ const Value t163644[] = {Value(({ Value t163645 = element(b_70316, 0.0); (num(t163645) - num(element(a2_70315, 0.0))); })), Value(({ Value t163646 = element(b_70316, 1.0); (num(t163646) - num(element(a2_70315, 1.0))); }))}; call(G.hypot3_1916, undefined, t163644, uint32_t(2)); })) * 0.62);
(void)(s2_70307 = ({ Value t163655 = s2_70307; add(t163655, glue({TX(11873), ({ const Value t163647 = Value(r4_70317); ({ const Value t163648[] = {Value(3.0)}; invoke(t163647, NM(437), SITE(101959), t163648, uint32_t(1)); }); }), TX(67), ({ const Value t163649 = Value(r4_70317); ({ const Value t163650[] = {Value(3.0)}; invoke(t163649, NM(437), SITE(101960), t163650, uint32_t(1)); }); }), TX(8180), ({ const Value t163651 = element(b_70316, 0.0); ({ const Value t163652[] = {Value(3.0)}; invoke(t163651, NM(437), SITE(101961), t163652, uint32_t(1)); }); }), TX(67), ({ const Value t163653 = element(b_70316, 1.0); ({ const Value t163654[] = {Value(3.0)}; invoke(t163653, NM(437), SITE(101962), t163654, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t163657 = ({ const Value t163656[] = {add(s2_70307, TX(4008))}; call(G.P5_1925, undefined, t163656, uint32_t(1)); }); set(q2_70304, NM(365), t163657, SITE(101963)); t163657; });
}
}
(void)({ const Value t163660 = ({ const Value t163658[] = {({ const Value t163659[] = {get(q2_70304, NM(117), SITE(101964)), Value(0.55)}; call(G.smooth_1924, undefined, t163659, uint32_t(2)); })}; call(G.P5_1925, undefined, t163658, uint32_t(1)); }); set(q2_70304, NM(552), t163660, SITE(101965)); t163660; });
return ({ ({ const bool t163661 = true; set(q2_70304, NM(1336), Value(t163661), SITE(101966)); t163661; }); (q2_70304); });
}
// ask 61562
Value w11166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_70530 = c[0]; 
Value l_70531 = ({ const Value t164017[] = {get(self, NM(83), SITE(102166))}; call(G.choice_2025, undefined, t164017, uint32_t(1)); }); Value n3_70532 = ({ Value t164022 = ({ const Value t164018 = l_70531; ({ const Value t164019[] = {({ const Value t164020 = get(self, NM(2193), SITE(102167)); truthy(t164020) ? t164020 : get(self, NM(690), SITE(102168)); })}; invoke(t164018, NM(229), SITE(102169), t164019, uint32_t(1)); }); }); add(t164022, ({ const Value t164021[] = {side8_70530}; call(G.sign_2021, undefined, t164021, uint32_t(1)); })); });
if ((less(n3_70532, Value(0.0), 0) || less(n3_70532, lengthOf(l_70531, SITE(102170)), 3))) {
return Value(false);
}
(void)({ const Value t164024 = (({ Value t164023 = element(l_70531, n3_70532); equal(t164023, get(self, NM(690), SITE(102171))); }) ? null : element(l_70531, n3_70532)); set(self, NM(2193), t164024, SITE(102172)); t164024; });
(void)({ const double t164025 = G.WISH_2053; set(self, NM(12), Value(t164025), SITE(102173)); t164025; });
(void)({ const double t164026 = G.LATER_2054; set(self, NM(1771), Value(t164026), SITE(102174)); t164026; });
return Value(true);
}
// pay 61793
static Sleeper g11205(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70643 = c[0]; 
Value S44_70644 = get(a2_70643, NM(857), SITE(102456)); Value p_70645 = get(self, NM(124), SITE(102457));
if (!truthy(({ const Value t164314 = get(self, NM(780), SITE(102458)); ({ const Value t164315[] = {a2_70643}; invoke(t164314, NM(443), SITE(102459), t164315, uint32_t(1)); }); }))) {
(void)({ const Value t164316 = get(self, NM(780), SITE(102460)); ({ const Value t164317[] = {a2_70643}; invoke(t164316, NM(2), SITE(102461), t164317, uint32_t(1)); }); });
}
Value at19_70646 = Value((-1.0)); Value t_70647 = Value(0.0);
while ((less(t_70647, Value(50.0), 0) && !truthy(get(self, NM(3137), SITE(102462))))) {
{
Value n3_70649 = ({ const Value t164318 = get(self, NM(780), SITE(102463)); ({ const Value t164319[] = {a2_70643}; invoke(t164318, NM(229), SITE(102464), t164319, uint32_t(1)); }); });
if (less(n3_70649, Value(0.0), 0)) {
break;
}
if (!equal(n3_70649, at19_70646)) {
{
(void)(at19_70646 = n3_70649);
(void)(co_await Each{({ const Value t164320 = a2_70643; ({ const Value t164321[] = {Value(({ Value t164323 = get(p_70645, NM(1085), SITE(102465)); (num(t164323) - ({ double t164322 = ((num(get(p_70645, NM(103), SITE(102466))) * 0.72) * num(n3_70649)); (t164322 * (less(n3_70649, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t164324 = get(G.IN_2078, NM(1091), SITE(102467)); (num(t164324) - (0.16 * double(i32(num(n3_70649)) & i32(1.0)))); })), made(SHAPE(1754), {Value(true)})}; invoke(t164320, NM(1136), SITE(102468), t164321, uint32_t(3)); }); })});
(void)({ const Value t164325 = get(p_70645, NM(103), SITE(102469)); set(a2_70643, NM(370), t164325, SITE(102470)); t164325; });
(void)({ const Value t164328 = (truthy(n3_70649) ? ({ const Value t164326 = S44_70644; ({ const Value t164327[] = {TX(636), TX(1399), TX(635)}; invoke(t164326, NM(1137), SITE(102471), t164327, uint32_t(3)); }); }) : TX(634)); set(a2_70643, NM(361), t164328, SITE(102472)); t164328; });
}
} else {
if (!truthy(n3_70649)) {
break;
}
}
(void)(t_70647 = ({ Value t164329 = t_70647; add(t164329, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(3137), SITE(102473)))) {
{
(void)({ const Value t164330 = a2_70643; set(self, NM(3136), t164330, SITE(102474)); t164330; });
(void)({ const Value t164331 = get(p_70645, NM(103), SITE(102475)); set(a2_70643, NM(370), t164331, SITE(102476)); t164331; });
(void)(co_await Each{({ const Value t164332 = a2_70643; ({ const Value t164333[] = {TX(634), ({ const Value t164334 = S44_70644; ({ const Value t164335[] = {Value(1.4), Value(3.0)}; invoke(t164334, NM(126), SITE(102477), t164335, uint32_t(2)); }); })}; invoke(t164332, NM(1140), SITE(102478), t164333, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164336 = a2_70643; ({ const Value t164337[] = {TX(117), ({ const Value t164338 = S44_70644; ({ const Value t164339[] = {Value(1.0), Value(2.0)}; invoke(t164338, NM(126), SITE(102479), t164339, uint32_t(2)); }); })}; invoke(t164336, NM(1140), SITE(102480), t164337, uint32_t(2)); }); })});
(void)({ const Value t164340 = S44_70644; ({ const Value t164341[] = {TX(11885), Value((-28.0)), a2_70643}; invoke(t164340, NM(1122), SITE(102481), t164341, uint32_t(3)); }); });
(void)({ const Value t164343 = add(({ const Value t164342 = get(self, NM(3138), SITE(102482)); truthy(t164342) ? t164342 : Value(0.0); }), Value(1.0)); set(self, NM(3138), t164343, SITE(102483)); t164343; });
(void)(co_await Each{({ const Value t164344 = a2_70643; ({ const Value t164345[] = {TX(928), ({ const Value t164346 = S44_70644; ({ const Value t164347[] = {Value(0.8), Value(1.4)}; invoke(t164346, NM(126), SITE(102484), t164347, uint32_t(2)); }); })}; invoke(t164344, NM(1140), SITE(102485), t164345, uint32_t(2)); }); })});
if (truthy(({ const Value t164348 = S44_70644; ({ const Value t164349[] = {Value(0.3)}; invoke(t164348, NM(124), SITE(102486), t164349, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t164350 = a2_70643; ({ const Value t164351[] = {TX(1182), Value(1.6)}; invoke(t164350, NM(1140), SITE(102487), t164351, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t164352 = null; set(self, NM(3136), t164352, SITE(102488)); t164352; });
(void)({ const Value t164353 = TX(509); set(a2_70643, NM(361), t164353, SITE(102489)); t164353; });
Value i_70648 = ({ const Value t164354 = get(self, NM(780), SITE(102490)); ({ const Value t164355[] = {a2_70643}; invoke(t164354, NM(229), SITE(102491), t164355, uint32_t(1)); }); });
if (less(i_70648, Value(0.0), 3)) {
(void)({ const Value t164356 = get(self, NM(780), SITE(102492)); ({ const Value t164357[] = {i_70648, Value(1.0)}; invoke(t164356, NM(540), SITE(102493), t164357, uint32_t(2)); }); });
}
co_return undefined;
}
Value w11205(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11205(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// most2 61854
double f11209(bool wide4_70663, Value S44_70659) { 
return (f11210(S44_70659) ? 1.0 : (wide4_70663 ? 3.0 : 2.0));
}
// roofTop 63079
Value w11274(const Call& c) { Globals& G = *now_; (void)c;     Value id_71025 = c[0]; Value i_71026 = c[1]; Value front7_71027 = c[2]; 
Value known5_71028 = (truthy(front7_71027) ? ({ const Value t165620[] = {id_71025, i_71026}; call(G.topAhead_1255, undefined, t165620, uint32_t(2)); }) : ({ const Value t165621[] = {id_71025, i_71026}; call(G.topSide_1256, undefined, t165621, uint32_t(2)); }));
return ({ const Value t165622 = known5_71028; truthy(t165622) ? t165622 : Value(function(w11275, "", 1, {front7_71027, id_71025, i_71026}, 2)); });
}
// steps 63899
Value w11341(const Call& c) { (void)c;     Value who3_71300 = c[0]; Value list5_71301 = c[1]; Value t166564 = c[2]; if (t166564.undef()) t166564 = Value(object()); Value o_71302 = t166564; 
return Value(function(w11342, "", 1, {who3_71300, o_71302, list5_71301}, 0));
}
// function 68075
static Sleeper g11408(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71482 = c[0]; 
Value a2_71483 = ({ const Value t167381 = S44_71482; ({ const Value t167382[] = {({ const Value t167383 = S44_71482; ({ const Value t167384[] = {TX(1122), TX(1345), TX(1164), TX(1129), TX(53)}; invoke(t167383, NM(1137), SITE(104722), t167384, uint32_t(5)); }); })}; invoke(t167381, NM(1138), SITE(104723), t167382, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167385 = a2_71483; ({ const Value t167386[] = {get(S44_71482, NM(7), SITE(104724)), get(S44_71482, NM(522), SITE(104725))}; invoke(t167385, NM(1136), SITE(104726), t167386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167387[] = {S44_71482, a2_71483, ({ const Value t167388 = S44_71482; ({ const Value t167389[] = {Value(18.0), Value(40.0)}; invoke(t167388, NM(126), SITE(104727), t167389, uint32_t(2)); }); })}; call(G.smoker_7540, undefined, t167387, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167390 = a2_71483; invoke(t167390, NM(143), SITE(104728), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68691
Value w11458(const Call& c) { (void)c;     Value a2_71636 = c[0]; 
return ({ const Value t168625 = a2_71636; ({ const Value t168626[] = {Value(1.0)}; invoke(t168625, NM(143), SITE(105602), t168626, uint32_t(1)); }); });
}
// when 68847
Value w11477(const Call& c) { (void)c;     Value N8_71686 = c[0]; 
return Value(less(get(N8_71686, NM(559), SITE(105815)), Value(0.25), 1));
}
// function 69767
Value w11513(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_71800 = c[0]; 
return Value((((((!equal(b_71800, self) && !truthy(get(b_71800, NM(1152), SITE(106272)))) && !truthy(get(b_71800, NM(1144), SITE(106273)))) && !equal(get(b_71800, NM(1172), SITE(106274)), self)) && less(({ const Value t169542[] = {Value(({ Value t169543 = get(b_71800, NM(7), SITE(106275)); (num(t169543) - num(get(self, NM(7), SITE(106276)))); }))}; call(G.abs8_2212, undefined, t169542, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t169544[] = {Value(({ Value t169545 = get(b_71800, NM(522), SITE(106277)); (num(t169545) - num(get(self, NM(522), SITE(106278)))); }))}; call(G.abs8_2212, undefined, t169544, uint32_t(1)); }), Value(0.3), 0)));
}
// front 70215
Value w11563(const Call& c) { (void)c; Value self = c.self;  const Value g_71966 = c.fn->held_()[0];   
return ({ Value t170036 = get(self, NM(7), SITE(106693)); add(t170036, Value(({ double t170035 = (num(get(g_71966, NM(85), SITE(106694))) / 2.0); (t170035 * num(({ const Value t170034 = get(g_71966, NM(370), SITE(106695)); truthy(t170034) ? t170034 : Value(1.0); }))); }))); });
}
// quiet 70504
Value w11600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t170513 = ({ const Value t170512 = self; invoke(t170512, NM(2496), SITE(107183), nullptr, uint32_t(0)); }); less(t170513, get(self, NM(440), SITE(107184)), 0); }) && less(({ const Value t170514 = self; invoke(t170514, NM(1402), SITE(107185), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// guitarcase 71061
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72601 = c[0]; Value a2_72602 = c[1]; Value x_72603 = c[2]; Value y_72604 = c[3]; Value m3_72605 = c[4]; Value t_72606 = c[5]; Value line10_72607 = c[6]; 
Value P15_72608 = ({ const Value t171452[] = {K2_72601, a2_72602, x_72603, y_72604, m3_72605, line10_72607}; call(G.pen2_2234, undefined, t171452, uint32_t(6)); });
(void)({ const Value t171453 = P15_72608; ({ const Value t171454[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t171455[] = {TX(648)}; call(t_72606, undefined, t171455, uint32_t(1)); })}; invoke(t171453, NM(509), SITE(107888), t171454, uint32_t(2)); }); });
if (truthy(get(a2_72602, NM(3148), SITE(107889)))) {
{ double i_72609 = 0.0;
for (; ({ double t171458 = i_72609; less(Value(t171458), ({ const Value t171457[] = {Value(5.0), get(a2_72602, NM(3148), SITE(107890))}; call(G.min9_2210, undefined, t171457, uint32_t(2)); }), 0); }); (i_72609 = (i_72609 + 1.0))) {
(void)({ const Value t171459 = P15_72608; ({ const Value t171460[] = {Value(((-0.3) + (i_72609 * 0.14))), Value(0.13), Value(0.025), ({ const Value t171461[] = {TX(781)}; call(t_72606, undefined, t171461, uint32_t(1)); }), Value(false)}; invoke(t171459, NM(349), SITE(107891), t171460, uint32_t(5)); }); });
} }
}
return undefined;
}
// cart 71174
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72746 = c[0]; Value a2_72747 = c[1]; Value x_72748 = c[2]; Value y_72749 = c[3]; Value m3_72750 = c[4]; Value t_72751 = c[5]; Value line10_72752 = c[6]; 
Value P15_72753 = ({ const Value t171659[] = {K2_72746, a2_72747, x_72748, y_72749, m3_72750, line10_72752}; call(G.pen2_2234, undefined, t171659, uint32_t(6)); }); Value q2_72754 = ({ const Value t171660[] = {({ const Value t171661 = get(a2_72747, NM(792), SITE(107981)); truthy(t171661) ? t171661 : TX(1287); })}; call(t_72751, undefined, t171660, uint32_t(1)); });
(void)({ const Value t171662[] = {P15_72753, t_72751, Value((-0.6)), Value(0.24)}; call(G.wheel3_2235, undefined, t171662, uint32_t(4)); });
(void)({ const Value t171663[] = {P15_72753, t_72751, Value(0.6), Value(0.24)}; call(G.wheel3_2235, undefined, t171663, uint32_t(4)); });
(void)({ const Value t171664 = P15_72753; ({ const Value t171665[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t171666[] = {TX(864)}; call(t_72751, undefined, t171666, uint32_t(1)); })}; invoke(t171664, NM(488), SITE(107982), t171665, uint32_t(5)); }); });
(void)({ const Value t171667 = P15_72753; ({ const Value t171668[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_72754, Value(false)}; invoke(t171667, NM(488), SITE(107983), t171668, uint32_t(6)); }); });
(void)({ const Value t171669 = P15_72753; ({ const Value t171670[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t171671[] = {TX(654)}; call(t_72751, undefined, t171671, uint32_t(1)); })}; invoke(t171669, NM(49), SITE(107984), t171670, uint32_t(2)); }); });
(void)({ const Value t171672 = P15_72753; ({ const Value t171673[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t171674[] = {TX(654)}; call(t_72751, undefined, t171674, uint32_t(1)); })}; invoke(t171672, NM(49), SITE(107985), t171673, uint32_t(2)); }); });
(void)({ const Value t171675 = P15_72753; ({ const Value t171676[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_72754}; invoke(t171675, NM(509), SITE(107986), t171676, uint32_t(2)); }); });
{ double i_72755 = 0.0;
for (; (i_72755 < 4.0); (i_72755 = (i_72755 + 1.0))) {
(void)({ const Value t171678 = P15_72753; ({ const Value t171679[] = {Value(((-0.92) + (i_72755 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t171680[] = {TX(1450)}; call(t_72751, undefined, t171680, uint32_t(1)); }), Value(false)}; invoke(t171678, NM(488), SITE(107987), t171679, uint32_t(6)); }); });
} }
{ double i_72756 = 0.0;
for (; (i_72756 < 6.0); (i_72756 = (i_72756 + 1.0))) {
(void)({ const Value t171682 = P15_72753; ({ const Value t171683[] = {Value(((-0.65) + (i_72756 * 0.22))), Value(1.0), Value(0.07), ({ const Value t171684[] = {(truthy(get(a2_72747, NM(1130), SITE(107991))) ? ({ Value t171686 = get(a2_72747, NM(1130), SITE(107988)); element(t171686, ({ double t171685 = i_72756; Jmod(t171685, num(lengthOf(get(a2_72747, NM(1130), SITE(107989)), SITE(107990)))); })); }) : ({ Value t171687 = listed({TX(866), TX(868)}); element(t171687, double(i32(i_72756) & i32(1.0))); }))}; call(t_72751, undefined, t171684, uint32_t(1)); }), Value(false)}; invoke(t171682, NM(349), SITE(107992), t171683, uint32_t(5)); }); });
} }
if (truthy(get(a2_72747, NM(1129), SITE(107993)))) {
{
(void)({ const Value t171688 = get(K2_72746, NM(186), SITE(107994)); invoke(t171688, NM(35), SITE(107995), nullptr, uint32_t(0)); });
{ double i_72757 = 0.0;
for (; (i_72757 < 4.0); (i_72757 = (i_72757 + 1.0))) {
{
Value u_72758 = ({ Value t171690 = get(K2_72746, NM(507), SITE(107996)); f379(t171690, 0.35, i_72757, Value(4.0), undefined); });
(void)({ Value t171692 = get(K2_72746, NM(186), SITE(107997)); ({ const double t171691 = (0.28 * (1.0 - num(u_72758))); set(t171692, NM(30), Value(t171691), SITE(107998)); t171691; }); });
(void)({ const Value t171693 = P15_72753; ({ const Value t171694[] = {Value((0.1 + (0.15 * std::sin(({ double t171695 = (num(u_72758) * 6.0); (t171695 + i_72757); }))))), Value((1.1 + (num(u_72758) * 1.1))), Value((0.08 + (0.16 * num(u_72758)))), ({ const Value t171696[] = {TX(12005)}; call(t_72751, undefined, t171696, uint32_t(1)); }), Value(false)}; invoke(t171693, NM(349), SITE(107999), t171694, uint32_t(5)); }); });
}
} }
(void)({ const Value t171697 = get(K2_72746, NM(186), SITE(108000)); invoke(t171697, NM(40), SITE(108001), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_72747, NM(39), SITE(108002)))) {
{
(void)({ Value t171703 = get(P15_72753, NM(186), SITE(108005)); ({ const Value t171702 = ({ const Value t171698 = K2_72746; ({ const Value t171699[] = {({ const Value t171700[] = {Value(7.0), Value((num(({ const Value t171701[] = {get(a2_72747, NM(39), SITE(108003)), Value(1.5), Value(0.22)}; call(G.fitOf_1205, undefined, t171701, uint32_t(3)); })) * num(m3_72750)))}; call(G.max9_2211, undefined, t171700, uint32_t(2)); }), Value(700.0)}; invoke(t171698, NM(514), SITE(108004), t171699, uint32_t(2)); }); }); set(t171703, NM(26), t171702, SITE(108006)); t171702; }); });
(void)({ const Value t171704 = TX(11); set(get(P15_72753, NM(186), SITE(108007)), NM(31), t171704, SITE(108008)); t171704; });
(void)({ Value t171707 = get(P15_72753, NM(186), SITE(108009)); ({ const Value t171706 = ({ const Value t171705[] = {TX(1427)}; call(t_72751, undefined, t171705, uint32_t(1)); }); set(t171707, NM(27), t171706, SITE(108010)); t171706; }); });
(void)({ const Value t171708 = get(P15_72753, NM(186), SITE(108011)); ({ const Value t171709[] = {get(a2_72747, NM(39), SITE(108012)), ({ const Value t171710 = P15_72753; ({ const Value t171711[] = {Value(0.0)}; invoke(t171710, NM(481), SITE(108013), t171711, uint32_t(1)); }); }), ({ const Value t171712 = P15_72753; ({ const Value t171713[] = {Value(0.62)}; invoke(t171712, NM(485), SITE(108014), t171713, uint32_t(1)); }); })}; invoke(t171708, NM(33), SITE(108015), t171709, uint32_t(3)); }); });
(void)({ const Value t171714 = TX(13); set(get(P15_72753, NM(186), SITE(108016)), NM(31), t171714, SITE(108017)); t171714; });
}
}
return undefined;
}
// function 74139
Value w11954(const Call& c) { (void)c;     const Value t173780 = listOf(c[0]); Value z_73862 = element(t173780, 0.0); Value gap3_73863 = element(t173780, 1.0); Value far8_73864 = element(t173780, 2.0); Value i_73865 = c[1]; 
return made(SHAPE(1837), {TX(1804), z_73862, gap3_73863, (truthy(far8_73864) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far8_73864) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far8_73864) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_73865});
}
// buildOf 74155
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73878 = c[0]; Value i_73879 = c[1]; 
double n3_73880 = std::floor((num(i_73879) / 4.0)); Value l_73881 = ({ const Value t173789[] = {seed2_73878, Value(n3_73880)}; call(G.four_2339, undefined, t173789, uint32_t(2)); });
if (({ Value t173791 = element(({ const Value t173790[] = {seed2_73878, Value((n3_73880 - 1.0))}; call(G.four_2339, undefined, t173790, uint32_t(2)); }), 3.0); equal(t173791, element(l_73881, 0.0)); })) {
{
Value q2_73882 = element(l_73881, 0.0);
(void)({ const Value t173792 = element(l_73881, 1.0); put(l_73881, Value(0.0), t173792); t173792; });
(void)({ const Value t173793 = q2_73882; put(l_73881, Value(1.0), t173793); t173793; });
}
}
return element(l_73881, (num(i_73879) - (n3_73880 * 4.0)));
}
// function 74267
Value w11965(const Call& c) { (void)c;   const Value k_73902 = c.fn->held_()[0];  Value q2_73903 = c[0]; 
return Value((truthy(element(q2_73903, k_73902)) ? 1.0 : 0.0));
}
// heavenOf 74710
Value w11988(const Call& c) { Globals& G = *now_; (void)c;     Value w_74065 = c[0]; 
Value h4_74066 = ({ const Value t174462 = G.heavens2_2356; ({ const Value t174463[] = {w_74065}; invoke(t174462, NM(75), SITE(109822), t174463, uint32_t(1)); }); });
if (!truthy(h4_74066)) {
(void)({ const Value t174464 = G.heavens2_2356; ({ const Value t174465[] = {w_74065, (h4_74066 = ({ const Value t174466[] = {w_74065}; construct(G.Heaven_2355, t174466, uint32_t(1)); }))}; invoke(t174464, NM(76), SITE(109823), t174465, uint32_t(2)); }); });
}
return h4_74066;
}
// h 76289
Value w12082(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_74514 = c.fn->held_()[0]; const Value i_74511 = c.fn->held_()[1];  Value n3_74520 = c[0]; 
return ({ const Value t176119[] = {S44_74514, add(Value(1310.0), n3_74520), i_74511}; call(G.hash_268, undefined, t176119, uint32_t(3)); });
}
// function 76364
Value w12092(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_74533 = c.fn->held_()[0]; const double blow3_74544 = num(c.fn->held_()[1]); const Value wh_74547 = c.fn->held_()[2]; const Value q2_74537 = c.fn->held_()[3]; const Value L5_74535 = c.fn->held_()[4]; const Value h4_74540 = c.fn->held_()[5]; const Value time_74536 = c.fn->held_()[6]; const Value P15_74538 = c.fn->held_()[7]; const Value K2_74529 = c.fn->held_()[8]; const Value st6_74541 = c.fn->held_()[9];   
(void)({ const Value t176245 = c2_74533; invoke(t176245, NM(119), SITE(111330), nullptr, uint32_t(0)); });
(void)({ const Value t176246 = c2_74533; ({ const Value t176247[] = {Value((-3.0)), Value(0.0)}; invoke(t176246, NM(326), SITE(111331), t176247, uint32_t(2)); }); });
(void)({ const Value t176248 = c2_74533; ({ const Value t176249[] = {Value((-3.0)), Value(1.95)}; invoke(t176248, NM(276), SITE(111332), t176249, uint32_t(2)); }); });
(void)({ const Value t176250 = c2_74533; ({ const Value t176251[] = {Value(3.0), Value(0.0)}; invoke(t176250, NM(326), SITE(111333), t176251, uint32_t(2)); }); });
(void)({ const Value t176252 = c2_74533; ({ const Value t176253[] = {Value(3.0), Value(1.95)}; invoke(t176252, NM(276), SITE(111334), t176253, uint32_t(2)); }); });
(void)({ const Value t176254 = c2_74533; ({ const Value t176255[] = {Value((-3.0)), Value(1.9)}; invoke(t176254, NM(326), SITE(111335), t176255, uint32_t(2)); }); });
(void)({ const Value t176256 = c2_74533; ({ const Value t176257[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_74544)))), Value(3.0), Value(1.9)}; invoke(t176256, NM(327), SITE(111336), t176257, uint32_t(4)); }); });
(void)({ const Value t176258 = c2_74533; invoke(t176258, NM(291), SITE(111337), nullptr, uint32_t(0)); });
double hung3_74562 = ({ double t176262 = ({ double t176261 = (1.0 - num(wh_74547)); (t176261 * (1.0 - ({ Value t176260 = ({ const Value t176259[] = {get(q2_74537, NM(542), SITE(111338)), Value(0.15), Value(0.35)}; call(G.ease_267, undefined, t176259, uint32_t(3)); }); (num(t176260) * f12090(0.1, 0.25, undefined, st6_74541)); }))); }); (t176262 * f12090(0.6, 0.9, get(L5_74535, NM(65), SITE(111339)), st6_74541)); });
if ((hung3_74562 < 0.02)) {
return undefined;
}
double n3_74563 = 5.0; double last4_74564 = double(i32((num(({ const Value t176263[] = {Value(3.0)}; call(h4_74540, undefined, t176263, uint32_t(1)); })) * n3_74563)) | i32(0.0));
{ double j_74565 = 0.0;
for (; (j_74565 < n3_74563); (j_74565 = (j_74565 + 1.0))) {
{
Value k_74566 = ((j_74565 == last4_74564) ? Value(3.0) : ({ Value t176267 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t176267, Jmod(({ double t176266 = j_74565; (t176266 + double(i32((num(({ const Value t176265[] = {Value(9.0)}; call(h4_74540, undefined, t176265, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_74567 = ((j_74565 == last4_74564) ? 1.4 : (0.3 + (0.5 * num(({ const Value t176268[] = {Value((20.0 + j_74565))}; call(h4_74540, undefined, t176268, uint32_t(1)); })))));
double a__74568 = (hung3_74562 * f12090((gone2_74567 - 0.05), gone2_74567, undefined, st6_74541));
if ((a__74568 < 0.02)) {
continue;
}
double X_74569 = ((-2.2) + (j_74565 * 1.1));
(void)({ const Value t176269 = c2_74533; invoke(t176269, NM(35), SITE(111340), nullptr, uint32_t(0)); });
(void)({ const double t176270 = a__74568; set(c2_74533, NM(30), Value(t176270), SITE(111341)); t176270; });
(void)({ const Value t176271 = c2_74533; ({ const Value t176272[] = {Value(X_74569), Value((1.76 + (0.02 * Jpow((j_74565 - 2.0), 2.0))))}; invoke(t176271, NM(187), SITE(111342), t176272, uint32_t(2)); }); });
double a2_74570 = ({ double t176275 = (blow3_74544 * (1.25 + (0.2 * std::sin(({ double t176273 = (num(time_74536) * 5.0); (t176273 + j_74565); }))))); (t176275 + (0.06 * std::sin(({ double t176274 = (num(time_74536) * 1.3); (t176274 + j_74565); })))); });
(void)({ const Value t176276 = c2_74533; ({ const Value t176277[] = {({ const Value t176278[] = {Value(a2_74570), Value((-1.7)), Value(1.7)}; call(G.clamp4_264, undefined, t176278, uint32_t(3)); })}; invoke(t176276, NM(279), SITE(111343), t176277, uint32_t(1)); }); });
(void)({ const Value t176279 = c2_74533; ({ const Value t176280[] = {Value((equal(k_74566, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t176279, NM(188), SITE(111344), t176280, uint32_t(2)); }); });
(void)({ const Value t176281 = self; ({ const Value t176282[] = {c2_74533, P15_74538, k_74566, Value((std::sin(num(({ Value t176285 = (truthy(get(K2_74529, NM(610), SITE(111346))) ? ({ const Value t176283 = K2_74529; ({ const Value t176284[] = {TX(12062), Value((3.0 + (8.0 * std::fabs(blow3_74544))))}; invoke(t176283, NM(610), SITE(111345), t176284, uint32_t(2)); }); }) : Value((num(time_74536) * 5.0))); add(t176285, Value((j_74565 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_74544))))), Value((std::sin(({ double t176286 = (num(time_74536) * 4.4); (t176286 + j_74565); })) * std::fabs(blow3_74544)))}; invoke(t176281, NM(3230), SITE(111347), t176282, uint32_t(5)); }); });
(void)({ const Value t176287 = c2_74533; invoke(t176287, NM(40), SITE(111348), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 76402
Value w12094(const Call& c) { (void)c;   const Value P15_74538 = c.fn->held_()[0]; const Value c2_74533 = c.fn->held_()[1]; const double side8_74551 = num(c.fn->held_()[2]); const Value fallen_74550 = c.fn->held_()[3]; const Value st6_74541 = c.fn->held_()[4]; const bool white2_74548 = truthy(c.fn->held_()[5]); const Value snow2_74549 = c.fn->held_()[6];   
(void)({ const Value t176301 = ({ const Value t176300[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_74538, undefined, t176300, uint32_t(1)); }); set(c2_74533, NM(27), t176301, SITE(111353)); t176301; });
(void)({ const Value t176302 = c2_74533; invoke(t176302, NM(35), SITE(111354), nullptr, uint32_t(0)); });
(void)({ const Value t176303 = c2_74533; ({ const Value t176304[] = {Value(({ double t176305 = (side8_74551 * num(fallen_74550)); (t176305 * (less(st6_74541, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t176303, NM(279), SITE(111355), t176304, uint32_t(1)); }); });
(void)({ const Value t176306 = c2_74533; invoke(t176306, NM(119), SITE(111356), nullptr, uint32_t(0)); });
(void)({ const Value t176307 = c2_74533; ({ const Value t176308[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t176307, NM(120), SITE(111357), t176308, uint32_t(4)); }); });
(void)({ const Value t176309 = c2_74533; ({ const Value t176310[] = {Value(0.0), Value(0.66)}; invoke(t176309, NM(326), SITE(111358), t176310, uint32_t(2)); }); });
(void)({ const Value t176311 = c2_74533; ({ const Value t176312[] = {Value(0.0), Value(0.0)}; invoke(t176311, NM(276), SITE(111359), t176312, uint32_t(2)); }); });
(void)({ const Value t176313 = c2_74533; ({ const Value t176314[] = {Value((-0.3)), Value(0.0)}; invoke(t176313, NM(326), SITE(111360), t176314, uint32_t(2)); }); });
(void)({ const Value t176315 = c2_74533; ({ const Value t176316[] = {Value(0.3), Value(0.0)}; invoke(t176315, NM(276), SITE(111361), t176316, uint32_t(2)); }); });
(void)({ const Value t176317 = c2_74533; invoke(t176317, NM(204), SITE(111362), nullptr, uint32_t(0)); });
(void)({ const Value t176318 = c2_74533; invoke(t176318, NM(291), SITE(111363), nullptr, uint32_t(0)); });
(void)({ const Value t176319 = c2_74533; invoke(t176319, NM(40), SITE(111364), nullptr, uint32_t(0)); });
if (white2_74548) {
{
(void)({ const Value t176320 = snow2_74549; set(c2_74533, NM(27), t176320, SITE(111365)); t176320; });
(void)({ const Value t176321 = c2_74533; invoke(t176321, NM(119), SITE(111366), nullptr, uint32_t(0)); });
(void)({ const Value t176322 = c2_74533; ({ const Value t176323[] = {Value((-0.55)), Value(0.73)}; invoke(t176322, NM(326), SITE(111367), t176323, uint32_t(2)); }); });
(void)({ const Value t176324 = c2_74533; ({ const Value t176325[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t176324, NM(327), SITE(111368), t176325, uint32_t(4)); }); });
(void)({ const Value t176326 = c2_74533; invoke(t176326, NM(204), SITE(111369), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// heavyOf 76929
Value w12135(const Call& c) { Globals& G = *now_; (void)c;     Value o_74814 = c[0]; 
return (({ Value t177047 = get(o_74814, NM(433), SITE(111948)); equal(t177047, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t177039[] = {Value(({ double t177046 = ({ double t177045 = ({ double t177044 = ({ double t177042 = (1.05 * num(({ const Value t177040[] = {Value(({ Value t177041 = get(o_74814, NM(542), SITE(111941)); (num(t177041) * (1.0 - num(get(o_74814, NM(1111), SITE(111942))))); })), Value(0.2), Value(1.0)}; call(G.ease_267, undefined, t177040, uint32_t(3)); }))); (t177042 + (0.3 * num(get(o_74814, NM(433), SITE(111943))))); }); (t177044 + ({ double t177043 = (0.42 * num(get(o_74814, NM(1271), SITE(111944)))); (t177043 * (1.0 - num(get(o_74814, NM(1466), SITE(111945))))); })); }); (t177045 + (0.5 * num(get(o_74814, NM(1376), SITE(111946))))); }); (t177046 + (0.4 * num(get(o_74814, NM(1466), SITE(111947))))); }))}; call(G.clamp4_264, undefined, t177039, uint32_t(1)); }));
}
// function 78514
Value w12271(const Call& c) { (void)c;   const Value p_75971 = c.fn->held_()[0]; const Value w_75974 = c.fn->held_()[1];  const Value t179341 = listOf(c[0]); Value t_75977 = element(t179341, 0.0); Value y_75978 = element(t179341, 1.0); Value z_75979 = element(t179341, 2.0); Value c2_75980 = element(t179341, 3.0); 
return ({ const Value t179342 = p_75971; ({ const Value t179343[] = {t_75977, Value((num(w_75974) / 2.0)), y_75978, z_75979, ({ const Value t179344 = c2_75980; truthy(t179344) ? t179344 : TX(12179); })}; invoke(t179342, NM(174), SITE(113722), t179343, uint32_t(5)); }); });
}
// function 78875
Value w12328(const Call& c) { Globals& G = *now_; (void)c;   const Value o_76124 = c.fn->held_()[0];  Value p3_76127 = c[0]; 
(void)({ const Value t179706 = p3_76127; ({ const Value t179707[] = {TX(12273), ({ const Value t179708 = get(o_76124, NM(1232), SITE(113921)); truthy(t179708) ? t179708 : TX(12274); }), G.INK5_2492, Value(0.012)}; invoke(t179706, NM(473), SITE(113922), t179707, uint32_t(4)); }); });
for (Walk t179709(listed({Value((-0.3)), Value(0.3)})); t179709.next();) { Value a2_76128 = t179709.now();
(void)({ const Value t179710 = p3_76127; ({ const Value t179711[] = {listed({listed({a2_76128, Value((-0.02))}), listed({a2_76128, Value(0.085)})}), TX(1879), Value(0.012)}; invoke(t179710, NM(117), SITE(113923), t179711, uint32_t(3)); }); });
}
return undefined;
}
// function 79931
Value w12421(const Call& c) { (void)c;   const Value f3_76578 = c.fn->held_()[0]; const Value dz_76579 = c.fn->held_()[1]; const Value PX_76575 = c.fn->held_()[2]; const Value PY_76576 = c.fn->held_()[3]; const Value H7_76586 = c.fn->held_()[4]; const Value box11_76573 = c.fn->held_()[5]; const Value right2_76574 = c.fn->held_()[6]; const Value c2_76583 = c.fn->held_()[7]; const Value css12_76580 = c.fn->held_()[8]; const Value mixc18_76581 = c.fn->held_()[9]; const Value K2_76572 = c.fn->held_()[10]; const Value L5_76582 = c.fn->held_()[11]; const Value WHITE36_76584 = c.fn->held_()[12]; const Value BLACK23_76585 = c.fn->held_()[13];  const Value t180612 = listOf(c[0]); Value k_76590 = element(t180612, 0.0); Value l_76591 = element(t180612, 1.0); 
return listed({Value(((num(k_76590) * 1.2) - 0.3)), Value(function(w12422, "", 0, {l_76591, f3_76578, dz_76579, PX_76575, PY_76576, H7_76586, box11_76573, right2_76574, c2_76583, css12_76580, mixc18_76581, K2_76572, L5_76582, WHITE36_76584, BLACK23_76585}, 2))});
}
// function 80686
Value w12447(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76743 = c[0]; 
return ({ Arr* t180823 = array(2); spread(t180823, ({ const Value t180824[] = {({ const Value t180825[] = {element(r4_76743, 1.0)}; call(G.hex5_2575, undefined, t180825, uint32_t(1)); })}; call(G.lab_2587, undefined, t180824, uint32_t(1)); })); spread(t180823, ({ const Value t180826[] = {({ const Value t180827[] = {element(r4_76743, 2.0)}; call(G.hex5_2575, undefined, t180827, uint32_t(1)); })}; call(G.lab_2587, undefined, t180826, uint32_t(1)); })); Value{t180823}; });
}
// arm3 82048
Value f12536(double x_77258, double y_77259, double a2_77260, double len3_77261, double deep4_77262, Value l_77254, Value wide4_77253, Value s2_77252, Box* n3_77255) { Globals& G = *now_; 
double x12_77263 = (x_77258 + (std::sin(a2_77260) * len3_77261)); double y12_77264 = (y_77259 + (std::cos(a2_77260) * len3_77261));
(void)({ const Value t181896 = l_77254; ({ const Value t181897[] = {listed({Value(x_77258), Value(y_77259), Value(x12_77263), Value(y12_77264), Value(deep4_77262)})}; invoke(t181896, NM(2), SITE(115298), t181897, uint32_t(1)); }); });
if (!truthy(deep4_77262)) {
return undefined;
}
double k_77265 = ((deep4_77262 > 2.0) ? 3.0 : 2.0);
{ double i_77266 = 0.0;
for (; (i_77266 < k_77265); (i_77266 = (i_77266 + 1.0))) {
(void)({ double t181904 = ({ double t181902 = ((a2_77260 * 0.8) + ({ double t181900 = ((i_77266 - ((k_77265 - 1.0) / 2.0)) * num(wide4_77253)); (t181900 * (1.1 + (0.5 * num(({ const Value t181899[] = {s2_77252, (n3_77255->v = Value((num(n3_77255->v) + 1.0)))}; call(G.hash_268, undefined, t181899, uint32_t(2)); }))))); })); (t181902 + ((num(({ const Value t181901[] = {s2_77252, (n3_77255->v = Value((num(n3_77255->v) + 1.0)))}; call(G.hash_268, undefined, t181901, uint32_t(2)); })) - 0.5) * 0.2)); }); f12536(x12_77263, y12_77264, t181904, (len3_77261 * (0.62 + (0.2 * num(({ const Value t181903[] = {s2_77252, (n3_77255->v = Value((num(n3_77255->v) + 1.0)))}; call(G.hash_268, undefined, t181903, uint32_t(2)); }))))), (deep4_77262 - 1.0), l_77254, wide4_77253, s2_77252, n3_77255); });
} }
return undefined;
}
// function 87228
Value w12576(const Call& c) { (void)c;     const Value t182367 = listOf(c[0]); Value x_77485 = element(t182367, 0.0); Value y_77486 = element(t182367, 1.0); 
return listed({x_77485, y_77486});
}
// lakeferry 87322
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77535 = c[0]; Value i_77536 = c[1]; Value T6_77537 = c[2]; 
for (Walk t182501(listed({Value(0.0), Value(1.0)})); t182501.next();) { Value e_77538 = t182501.now();
{
(void)({ const Value t182502 = get(K2_77535, NM(186), SITE(115609)); invoke(t182502, NM(35), SITE(115610), nullptr, uint32_t(0)); });
Value A3_77539 = ({ const Value t182503[] = {K2_77535, i_77536, ({ Obj* t182504 = object(2); copyInto(t182504, T6_77537); t182504->put(NM(61), Value(function(w12583, "r", 1, {T6_77537, e_77538}, 2))); Value{t182504}; }), Value((truthy(e_77538) ? 5.0 : 5.4)), Value(680.0), Value(({ double t182505 = Jmax(150.0, num(get(i_77536, NM(522), SITE(115611)))); (t182505 + (num(e_77538) * 34.0)); }))}; call(G.afloat2_2722, undefined, t182503, uint32_t(6)); });
if (truthy(A3_77539)) {
{
Value P15_77541 = ({ Value t182507 = get(A3_77539, NM(807), SITE(115612)); f419(K2_77535, t182507, made(SHAPE(273), {Value(({ Value t182506 = get(A3_77539, NM(370), SITE(115613)); (num(t182506) * (truthy(e_77538) ? (-1.0) : 1.0)); }))})); }); Value w_77542 = listed({Value(232.0), Value(232.0), Value(226.0)});
if (truthy(e_77538)) {
{
(void)({ const Value t182508 = P15_77541; ({ const Value t182509[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.5)}), listed({Value(7.0), Value(1.7)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.6), Value(0.0)})}), listed({Value(122.0), Value(74.0), Value(48.0)})}; invoke(t182508, NM(487), SITE(115614), t182509, uint32_t(2)); }); });
(void)({ const Value t182510 = P15_77541; ({ const Value t182511[] = {listed({listed({listed({Value((-9.0)), Value(1.2)}), listed({Value(9.4), Value(1.9)})})}), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(1.0)}; invoke(t182510, NM(210), SITE(115615), t182511, uint32_t(3)); }); });
(void)({ const Value t182512 = P15_77541; ({ const Value t182513[] = {listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-4.6)), Value(3.2)}), listed({Value(1.4), Value(3.2)}), listed({Value(2.8), Value(1.7)})}), w_77542}; invoke(t182512, NM(487), SITE(115616), t182513, uint32_t(2)); }); });
(void)({ const Value t182514 = P15_77541; ({ const Value t182515[] = {Value((-4.2)), Value(1.9), Value(4.0), Value(1.0), Value(1.4), Value(0.0), Value(1.0), Value(0.8), add(get(i_77536, NM(516), SITE(115617)), Value(4.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182514, NM(495), SITE(115618), t182515, uint32_t(10)); }); });
(void)({ const Value t182516 = get(K2_77535, NM(186), SITE(115619)); invoke(t182516, NM(40), SITE(115620), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t182517[] = {K2_77535, P15_77541, Value((-26.0)), Value(40.0)}; call(G.wake3_2723, undefined, t182517, uint32_t(4)); });
(void)({ const Value t182518 = P15_77541; ({ const Value t182519[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value(23.0), Value(2.6)}), listed({Value(28.0), Value(3.4)}), listed({Value(25.0), Value(0.0)})}), w_77542}; invoke(t182518, NM(487), SITE(115621), t182519, uint32_t(2)); }); });
(void)({ const Value t182520 = P15_77541; ({ const Value t182521[] = {listed({listed({listed({Value((-26.0)), Value(1.4)}), listed({Value(26.0), Value(2.0)})})}), listed({Value(60.0), Value(104.0), Value(148.0)}), Value(Jmax(1.0, (0.5 * num(get(A3_77539, NM(302), SITE(115622))))))}; invoke(t182520, NM(210), SITE(115623), t182521, uint32_t(3)); }); });
(void)({ const Value t182522 = P15_77541; ({ const Value t182523[] = {Value((-22.0)), Value(2.5), Value(38.0), Value(2.4), w_77542}; invoke(t182522, NM(488), SITE(115624), t182523, uint32_t(5)); }); });
(void)({ const Value t182524 = P15_77541; ({ const Value t182525[] = {Value((-21.0)), Value(3.0), Value(12.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.3), get(i_77536, NM(516), SITE(115625)), made(SHAPE(514), {Value(1.0)})}; invoke(t182524, NM(495), SITE(115626), t182525, uint32_t(10)); }); });
(void)({ const Value t182526 = P15_77541; ({ const Value t182527[] = {Value((-17.0)), Value(4.9), Value(26.0), Value(2.3), w_77542}; invoke(t182526, NM(488), SITE(115627), t182527, uint32_t(5)); }); });
(void)({ const Value t182528 = P15_77541; ({ const Value t182529[] = {Value((-16.0)), Value(5.4), Value(8.0), Value(1.0), Value(3.0), Value(0.0), Value(2.3), Value(1.2), add(get(i_77536, NM(516), SITE(115628)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182528, NM(495), SITE(115629), t182529, uint32_t(10)); }); });
(void)({ const Value t182530 = P15_77541; ({ const Value t182531[] = {listed({listed({Value(4.0), Value(7.2)}), listed({Value(4.0), Value(9.4)}), listed({Value(9.4), Value(9.4)}), listed({Value(11.0), Value(7.2)})}), w_77542}; invoke(t182530, NM(487), SITE(115630), t182531, uint32_t(2)); }); });
(void)({ const Value t182532 = P15_77541; ({ const Value t182533[] = {Value((-9.0)), Value(7.2), Value(4.0), Value(3.0), listed({Value(214.0), Value(176.0), Value(70.0)})}; invoke(t182532, NM(488), SITE(115631), t182533, uint32_t(5)); }); });
(void)({ const Value t182534 = P15_77541; ({ const Value t182535[] = {listed({listed({listed({Value(7.0), Value(9.4)}), listed({Value(7.0), Value(13.0)})}), listed({listed({Value((-25.0)), Value(2.6)}), listed({Value((-25.0)), Value(5.4)})})}), get(P15_77541, NM(190), SITE(115632)), Value(0.9)}; invoke(t182534, NM(210), SITE(115633), t182535, uint32_t(3)); }); });
if ((less(get(get(K2_77535, NM(207), SITE(115634)), NM(577), SITE(115635)), Value((-2.0)), 1) && less(get(get(K2_77535, NM(504), SITE(115636)), NM(542), SITE(115637)), Value(0.2), 0))) {
{ double q2_77543 = 0.0;
for (; (q2_77543 < 8.0); (q2_77543 = (q2_77543 + 1.0))) {
(void)({ const Value t182537 = P15_77541; ({ const Value t182538[] = {Value(((-16.0) + (q2_77543 * 1.7))), Value(7.3), Value(0.5), Value(1.3), ({ Value t182539 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t182539, Jmod(q2_77543, 3.0)); }), Value(false)}; invoke(t182537, NM(488), SITE(115638), t182538, uint32_t(6)); }); });
} }
}
(void)({ const Value t182540[] = {K2_77535, P15_77541, Value((-26.0)), Value(25.0), Value(3.0)}; call(G.mirror3_1042, undefined, t182540, uint32_t(5)); });
}
}
(void)({ const Value t182541 = get(K2_77535, NM(186), SITE(115639)); invoke(t182541, NM(40), SITE(115640), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// open2 88355
Value w12681(const Call& c) { (void)c;     Value e_78165 = c[0]; 
return Value((less(get(e_78165, NM(559), SITE(116774)), Value(0.25), 0) && less(get(e_78165, NM(65), SITE(116775)), Value(0.6), 0)));
}
// between3 88768
Value w12744(const Call& c) { (void)c;     Value a2_78426 = c[0]; Value b_78427 = c[1]; Value u_78428 = c[2]; 
return ({ const Value t184796 = a2_78426; ({ const Value t184797[] = {Value(function(w12745, "", 2, {b_78427, u_78428}, 2))}; invoke(t184796, NM(16), SITE(117049), t184797, uint32_t(1)); }); });
}
// wrestling 89273
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78614 = c[0]; Value q2_78615 = c[1]; Value T6_78616 = c[2]; 
if (!truthy(({ const Value t185153[] = {K2_78614}; call(G.out4_2811, undefined, t185153, uint32_t(1)); }))) {
return undefined;
}
Value P15_78617 = f419(K2_78614, T6_78616, undefined);
(void)({ const Value t185154 = P15_78617; ({ const Value t185155[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t185154, NM(490), SITE(117277), t185155, uint32_t(5)); }); });
{ double e_78619 = 0.0;
for (; (e_78619 < 9.0); (e_78619 = (e_78619 + 1.0))) {
(void)({ const Value t185157[] = {K2_78614, q2_78615, Value(({ double t185158 = ((-8.0) + (e_78619 * 0.8)); (t185158 + ((e_78619 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1574), {Value(((e_78619 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K2_78614, NM(507), SITE(117278))), 9.0) > 7.4) ? TX(1416) : ((Jmod(e_78619, 3.0) == 0.0) ? TX(1323) : TX(509)))}), Value(e_78619)}; call(G.one6_2814, undefined, t185157, uint32_t(5)); });
} }
double u_78618 = (std::sin((num(get(K2_78614, NM(507), SITE(117279))) * 1.1)) * 0.25);
(void)({ const Value t185159 = K2_78614; ({ const Value t185160[] = {Value(((num(get(q2_78615, NM(103), SITE(117280))) - 0.42) + u_78618)), get(q2_78615, NM(522), SITE(117281)), ({ Obj* t185161 = object(5); copyInto(t185161, ({ const Value t185162 = K2_78614; ({ const Value t185163[] = {get(q2_78615, NM(532), SITE(117282))}; invoke(t185162, NM(578), SITE(117283), t185163, uint32_t(1)); }); })); t185161->put(NM(588), TX(12468)); t185161->put(NM(258), TX(12469)); t185161->put(NM(370), Value(1.0)); t185161->put(NM(361), TX(1079)); Value{t185161}; })}; invoke(t185159, NM(579), SITE(117284), t185160, uint32_t(3)); }); });
(void)({ const Value t185164 = K2_78614; ({ const Value t185165[] = {add(add(get(q2_78615, NM(103), SITE(117285)), Value(0.5)), Value(u_78618)), get(q2_78615, NM(522), SITE(117286)), ({ Obj* t185166 = object(5); copyInto(t185166, ({ const Value t185167 = K2_78614; ({ const Value t185168[] = {add(get(q2_78615, NM(532), SITE(117287)), Value(4.0))}; invoke(t185167, NM(578), SITE(117288), t185168, uint32_t(1)); }); })); t185166->put(NM(588), TX(12470)); t185166->put(NM(258), TX(12469)); t185166->put(NM(370), Value((-1.0))); t185166->put(NM(361), TX(1079)); Value{t185166}; })}; invoke(t185164, NM(579), SITE(117289), t185165, uint32_t(3)); }); });
return undefined;
}
// many 90039
Value w12871(const Call& c) { (void)c;     Value l_78942 = c[0]; 
return ({ const Value t185870 = global(NM(50), SITE(117724)); ({ const Value t185871[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_78942})}; invoke(t185870, NM(55), SITE(117725), t185871, uint32_t(2)); }); });
}
// jeffrey 91868
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79934 = c[0]; 
double lean6_79935 = ((num(({ const Value t188548[] = {s2_79934, Value(1.0)}; call(G.hash_268, undefined, t188548, uint32_t(2)); })) - 0.5) * 0.03); Value m3_79936 = listed({({ const Value t188549[] = {Value(0.0), Value(0.0), Value(lean6_79935), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2918, undefined, t188549, uint32_t(6)); })});
{ double e_79938 = 0.0;
for (; (e_79938 < 9.0); (e_79938 = (e_79938 + 1.0))) {
{
double u_79939 = (e_79938 / 8.0); double w_79940 = ((0.155 - (0.115 * u_79939)) * (0.75 + (0.5 * num(({ const Value t188551[] = {s2_79934, Value(e_79938), Value(3.0)}; call(G.hash_268, undefined, t188551, uint32_t(3)); }))))); double d_79941 = (truthy(double(i32(e_79938) & i32(1.0))) ? 1.0 : (-1.0)); double y_79942 = (0.36 + (0.6 * u_79939));
(void)({ const Value t188552 = m3_79936; ({ const Value t188553[] = {({ const Value t188554 = listed({listed({Value(((d_79941 * w_79940) * 0.06)), Value((y_79942 + 0.045))}), listed({Value(((d_79941 * w_79940) * 0.6)), Value((y_79942 + 0.05))}), listed({Value(((d_79941 * w_79940) * 1.02)), Value((y_79942 + 0.012))}), listed({Value(((d_79941 * w_79940) * 0.84)), Value((y_79942 - 0.028))}), listed({Value(((d_79941 * w_79940) * 0.3)), Value((y_79942 - 0.034))}), listed({Value((((-d_79941) * w_79940) * 0.5)), Value((y_79942 - 0.02))}), listed({Value((((-d_79941) * w_79940) * 0.62)), Value((y_79942 + 0.014))}), listed({Value((((-d_79941) * w_79940) * 0.3)), Value((y_79942 + 0.04))})}); ({ const Value t188555[] = {Value(function(w13048, "", 1, {Value(lean6_79935), Value(y_79942)}, 2))}; invoke(t188554, NM(16), SITE(119346), t188555, uint32_t(1)); }); })}; invoke(t188552, NM(2), SITE(119347), t188553, uint32_t(1)); }); });
}
} }
(void)({ const Value t188556 = m3_79936; ({ const Value t188557[] = {listed({listed({Value(((-0.03) + lean6_79935)), Value(0.93)}), listed({Value(lean6_79935), Value(1.0)}), listed({Value((0.03 + lean6_79935)), Value(0.93)})})}; invoke(t188556, NM(2), SITE(119348), t188557, uint32_t(1)); }); });
Value g_79937 = ({ const Value t188558[] = {m3_79936}; call(G.group6_2919, undefined, t188558, uint32_t(1)); });
(void)({ const Value t188561 = listed({({ const Value t188559[] = {Value(0.0), Value(0.0), Value((lean6_79935 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2918, undefined, t188559, uint32_t(6)); }), ({ const Value t188560[] = {Value((lean6_79935 * 0.5)), Value(0.51), Value(lean6_79935), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2918, undefined, t188560, uint32_t(6)); })}); set(g_79937, NM(53), t188561, SITE(119349)); t188561; });
return g_79937;
}
// aspen 91897
Value w13054(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188579[] = {Value(6.0), G.aspen_2920}; call(G.set5_2916, undefined, t188579, uint32_t(2)); });
}
// function 92368
Value w13072(const Call& c) { (void)c;     Value a2_80038 = c[0]; Value b_80039 = c[1]; 
return Value(({ Value t188738 = element(a2_80038, 0.0); (num(t188738) - num(element(b_80039, 0.0))); }));
}
// function 95801
Value w13372(const Call& c) { (void)c;     const Value t192586 = listOf(c[0]); Value a2_81595 = element(t192586, 0.0); Value b_81596 = element(t192586, 1.0); 
return listed({a2_81595, Value((5.6 - num(b_81596)))});
}
// lakeanglers 95834
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81609 = c[0]; Value q2_81610 = c[1]; Value T6_81611 = c[2]; 
if (!truthy(({ const Value t192624[] = {K2_81609, q2_81610}; call(G.byWater_3021, undefined, t192624, uint32_t(2)); }))) {
return undefined;
}
Value P15_81612 = f419(K2_81609, T6_81611, undefined); double n3_81613 = (2.0 + double(i32((num(({ const Value t192625 = T6_81611; ({ const Value t192626[] = {Value(1.0)}; invoke(t192625, NM(61), SITE(121830), t192626, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_81614 = 0.0;
for (; (e_81614 < n3_81613); (e_81614 = (e_81614 + 1.0))) {
{
double a2_81615 = (((e_81614 - (n3_81613 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_81614) & i32(1.0)))) {
(void)({ const Value t192628[] = {K2_81609, add(get(q2_81610, NM(103), SITE(121831)), Value(a2_81615)), get(q2_81610, NM(522), SITE(121832)), Value(1.0), ({ Value t192629 = get(q2_81610, NM(532), SITE(121833)); add(t192629, Value(e_81614)); })}; call(G.chair_3020, undefined, t192628, uint32_t(5)); });
}
double y12_81616 = (truthy(double(i32(e_81614) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t192630[] = {K2_81609, q2_81610, Value(a2_81615), ({ Obj* t192631 = object(5); t192631->put(NM(361), (truthy(double(i32(e_81614) & i32(1.0))) ? TX(2386) : TX(509))); t192631->put(NM(370), Value(1.0)); t192631->put(NM(297), Value(2.0)); t192631->put(NM(597), TX(12458)); copyInto(t192631, (truthy(double(i32(e_81614) & i32(1.0))) ? Value(object()) : made(SHAPE(1041), {made(SHAPE(161), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t192631}; }), Value(e_81614)}; call(G.doer_3028, undefined, t192630, uint32_t(5)); });
Value at19_81617 = ({ const Value t192632[] = {K2_81609, add(add(get(q2_81610, NM(103), SITE(121834)), Value(a2_81615)), Value(2.6)), T6_81611, P15_81612}; call(G.shore3_3022, undefined, t192632, uint32_t(4)); });
if (!truthy(at19_81617)) {
continue;
}
(void)({ const Value t192633 = P15_81612; ({ const Value t192634[] = {listed({listed({listed({Value((a2_81615 + 0.3)), Value(y12_81616)}), listed({Value((a2_81615 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t192635 = get(K2_81609, NM(507), SITE(121835)); add(t192635, Value(e_81614)); }))))))})}), listed({listed({Value((a2_81615 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t192636 = get(K2_81609, NM(507), SITE(121836)); add(t192636, Value(e_81614)); }))))))}), at19_81617})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t192633, NM(210), SITE(121837), t192634, uint32_t(3)); }); });
}
} }
(void)({ const Value t192637 = P15_81612; ({ const Value t192638[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t192637, NM(488), SITE(121838), t192638, uint32_t(5)); }); });
return undefined;
}
// function 96267
Value w13427(const Call& c) { (void)c;   const double w_81889 = num(c.fn->held_()[0]);  Value e_81890 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_81889 + (num(e_81890) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_81889 + (num(e_81890) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_81889 + (num(e_81890) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_81889 + (num(e_81890) * 1.05))))))})});
}
// function 96477
Value w13454(const Call& c) { (void)c;   const Value z_82020 = c.fn->held_()[0]; const Value K2_82018 = c.fn->held_()[1];  Value X_82027 = c[0]; 
return (less(z_82020, Value(52.0), 0) ? ({ const Value t193651 = get(K2_82018, NM(515), SITE(122481)); ({ const Value t193652[] = {X_82027}; invoke(t193651, NM(42), SITE(122482), t193652, uint32_t(1)); }); }) : ({ const Value t193653 = get(K2_82018, NM(104), SITE(122483)); ({ const Value t193654[] = {X_82027, z_82020}; invoke(t193653, NM(81), SITE(122484), t193654, uint32_t(2)); }); }));
}
// big4 96877
Value f13487(Value t_82288, double a2_82289, double b_82290, double h4_82291, Value q2_82292, double on14_82293, double tilt2_82294, Value K2_82281, Value P15_82284, Value d_82285) { Globals& G = *now_; if (missing(tilt2_82294)) tilt2_82294 = 0.0; 
Value c2_82295 = get(K2_82281, NM(186), SITE(122918));
(void)({ const Value t194417 = c2_82295; invoke(t194417, NM(35), SITE(122919), nullptr, uint32_t(0)); });
(void)({ const Value t194418 = c2_82295; ({ const Value t194419[] = {({ const Value t194420 = P15_82284; ({ const Value t194421[] = {Value(a2_82289)}; invoke(t194420, NM(481), SITE(122920), t194421, uint32_t(1)); }); }), ({ const Value t194422 = P15_82284; ({ const Value t194423[] = {Value(b_82290)}; invoke(t194422, NM(485), SITE(122921), t194423, uint32_t(1)); }); })}; invoke(t194418, NM(187), SITE(122922), t194419, uint32_t(2)); }); });
(void)({ const Value t194424 = c2_82295; ({ const Value t194425[] = {Value(tilt2_82294)}; invoke(t194424, NM(279), SITE(122923), t194425, uint32_t(1)); }); });
(void)({ const Value t194428 = ({ const Value t194426 = K2_82281; ({ const Value t194427[] = {Value((h4_82291 * num(get(P15_82284, NM(302), SITE(122924))))), Value(700.0)}; invoke(t194426, NM(514), SITE(122925), t194427, uint32_t(2)); }); }); set(c2_82295, NM(26), t194428, SITE(122926)); t194428; });
(void)({ const Value t194429 = TX(11); set(c2_82295, NM(31), t194429, SITE(122927)); t194429; });
(void)({ const Value t194430 = TX(225); set(c2_82295, NM(303), t194430, SITE(122928)); t194430; });
(void)({ const Value t194433 = ({ const Value t194431 = P15_82284; ({ const Value t194432[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t194431, NM(178), SITE(122929), t194432, uint32_t(1)); }); }); set(c2_82295, NM(289), t194433, SITE(122930)); t194433; });
(void)({ const double t194434 = Jmax(2.0, (0.3 * num(get(P15_82284, NM(302), SITE(122931))))); set(c2_82295, NM(290), Value(t194434), SITE(122932)); t194434; });
(void)({ const Value t194435 = c2_82295; ({ const Value t194436[] = {t_82288, Value(0.0), Value(0.0)}; invoke(t194435, NM(1896), SITE(122933), t194436, uint32_t(3)); }); });
(void)({ const Value t194445 = ({ const Value t194437 = K2_82281; ({ const Value t194438[] = {({ const Value t194439 = K2_82281; ({ const Value t194440[] = {({ const Value t194441 = get(K2_82281, NM(207), SITE(122934)); ({ const Value t194442[] = {q2_82292}; invoke(t194441, NM(193), SITE(122935), t194442, uint32_t(1)); }); }), ({ const Value t194443 = K2_82281; ({ const Value t194444[] = {q2_82292, G.WHITE3_1030, Value(0.4)}; invoke(t194443, NM(480), SITE(122936), t194444, uint32_t(3)); }); }), Value((num(d_82285) * on14_82293))}; invoke(t194439, NM(480), SITE(122937), t194440, uint32_t(3)); }); })}; invoke(t194437, NM(479), SITE(122938), t194438, uint32_t(1)); }); }); set(c2_82295, NM(27), t194445, SITE(122939)); t194445; });
(void)({ const Value t194446 = c2_82295; ({ const Value t194447[] = {t_82288, Value(0.0), Value(0.0)}; invoke(t194446, NM(33), SITE(122940), t194447, uint32_t(3)); }); });
(void)({ const Value t194448 = c2_82295; invoke(t194448, NM(40), SITE(122941), nullptr, uint32_t(0)); });
if (truthy(on14_82293)) {
(void)({ const Value t194449 = P15_82284; ({ const Value t194450[] = {Value(a2_82289), Value((b_82290 + (h4_82291 * 0.4))), Value((h4_82291 * 1.4)), q2_82292, Value(0.3)}; invoke(t194449, NM(498), SITE(122942), t194450, uint32_t(5)); }); });
}
return undefined;
}
// shade6 98330
Value w13620(const Call& c) { (void)c;     Value K2_82890 = c[0]; Value P15_82891 = c[1]; Value x_82892 = c[2]; Value w_82893 = c[3]; Value h4_82894 = c[4]; Value cloth4_82895 = c[5]; 
(void)({ const Value t195365 = P15_82891; ({ const Value t195366[] = {listed({listed({listed({Value((num(x_82892) - (num(w_82893) / 2.0))), Value(0.0)}), listed({Value((num(x_82892) - (num(w_82893) / 2.0))), h4_82894})}), listed({listed({add(x_82892, Value((num(w_82893) / 2.0))), Value(0.0)}), listed({add(x_82892, Value((num(w_82893) / 2.0))), add(h4_82894, Value(0.12))})})}), ({ const Value t195367 = K2_82890; ({ const Value t195368[] = {({ const Value t195369 = K2_82890; ({ const Value t195370[] = {({ const Value t195371 = get(K2_82890, NM(207), SITE(123367)); ({ const Value t195372[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195371, NM(193), SITE(123368), t195372, uint32_t(1)); }); }), get(get(K2_82890, NM(207), SITE(123369)), NM(104), SITE(123370)), Value(0.15)}; invoke(t195369, NM(480), SITE(123371), t195370, uint32_t(3)); }); })}; invoke(t195367, NM(479), SITE(123372), t195368, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82891, NM(302), SITE(123373))))))}; invoke(t195365, NM(210), SITE(123374), t195366, uint32_t(3)); }); });
(void)({ const Value t195373 = P15_82891; ({ const Value t195374[] = {listed({listed({Value(((num(x_82892) - (num(w_82893) / 2.0)) - 0.3)), Value((num(h4_82894) - 0.16))}), listed({Value(((num(x_82892) - (num(w_82893) / 2.0)) - 0.1)), add(h4_82894, Value(0.14))}), listed({add(add(x_82892, Value((num(w_82893) / 2.0))), Value(0.2)), add(h4_82894, Value(0.3))}), listed({add(add(x_82892, Value((num(w_82893) / 2.0))), Value(0.4)), Value((num(h4_82894) - 0.02))})}), cloth4_82895}; invoke(t195373, NM(487), SITE(123375), t195374, uint32_t(2)); }); });
return undefined;
}
// walkers 98518
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83086 = c[0]; Value q2_83087 = c[1]; Value T6_83088 = c[2]; 
Value n3_83089 = ({ const Value t195692[] = {T6_83088, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_3120, undefined, t195692, uint32_t(4)); }); const Value t195694 = listOf(({ const Value t195693[] = {K2_83086, q2_83087, T6_83088, Value(34.0), Value(1.2)}; call(G.walkOf_3127, undefined, t195693, uint32_t(5)); })); Value X_83090 = element(t195694, 0.0); Value dir_83091 = element(t195694, 1.0); Value walk6_83092 = element(t195694, 2.0);
{ double j_83093 = 0.0;
for (; less(Value(j_83093), n3_83089, 0); (j_83093 = (j_83093 + 1.0))) {
{
double x_83094 = (num(X_83090) - ((num(dir_83091) * j_83093) * 1.15)); Value i_83095 = ({ Value t195696 = get(q2_83087, NM(532), SITE(123578)); add(t195696, Value((j_83093 * 7.0))); }); Value z_83096 = ({ Value t195697 = get(q2_83087, NM(522), SITE(123579)); add(t195697, Value((0.3 * double(i32(j_83093) & i32(1.0))))); }); Value w_83097 = ({ const Value t195698 = T6_83088; ({ const Value t195699[] = {Value((10.0 + j_83093))}; invoke(t195698, NM(61), SITE(123580), t195699, uint32_t(1)); }); });
if (less(w_83097, Value(0.6), 0)) {
{
(void)f3005(K2_83086, Value(x_83094), z_83096, i_83095, made(SHAPE(1524), {dir_83091, add(walk6_83092, Value(j_83093))}));
Value P15_83098 = ({ const Value t195700[] = {K2_83086, Value(x_83094), z_83096, get(T6_83088, NM(190), SITE(123581)), dir_83091}; call(G.spot_3113, undefined, t195700, uint32_t(5)); }); Value k_83099 = ({ const Value t195701 = T6_83088; ({ const Value t195702[] = {Value((20.0 + j_83093))}; invoke(t195701, NM(61), SITE(123582), t195702, uint32_t(1)); }); });
if (less(k_83099, Value(0.3), 0)) {
(void)({ const Value t195703[] = {P15_83098, ({ const Value t195704 = T6_83088; ({ const Value t195705[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t195704, NM(204), SITE(123583), t195705, uint32_t(1)); }); }), Value(1.78), ({ const Value t195706 = T6_83088; ({ const Value t195707[] = {({ Value t195708 = G.FRUIT2_3131; element(t195708, Jmod(j_83093, 5.0)); })}; invoke(t195706, NM(204), SITE(123584), t195707, uint32_t(1)); }); })}; call(G.basin_3124, undefined, t195703, uint32_t(4)); });
} else {
if (less(k_83099, Value(0.55), 0)) {
(void)({ const Value t195709[] = {P15_83098, ({ const Value t195710 = T6_83088; ({ const Value t195711[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195710, NM(204), SITE(123585), t195711, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_3125, undefined, t195709, uint32_t(3)); });
} else {
if (less(k_83099, Value(0.75), 0)) {
(void)({ const Value t195712[] = {P15_83098, ({ const Value t195713 = T6_83088; ({ const Value t195714[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t195713, NM(204), SITE(123586), t195714, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_3126, undefined, t195712, uint32_t(3)); });
} else {
(void)({ const Value t195715 = P15_83098; ({ const Value t195716[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t195717 = T6_83088; ({ const Value t195718[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195717, NM(204), SITE(123587), t195718, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_83098, NM(302), SITE(123588))))))}; invoke(t195715, NM(210), SITE(123589), t195716, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t195719 = T6_83088; ({ const Value t195720[] = {Value((30.0 + j_83093))}; invoke(t195719, NM(61), SITE(123590), t195720, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t195721 = K2_83086; ({ const Value t195722[] = {Value((x_83094 - (num(dir_83091) * 0.8))), z_83096, ({ Obj* t195723 = object(4); copyInto(t195723, ({ const Value t195724 = K2_83086; ({ const Value t195725[] = {add(i_83095, Value(3.0))}; invoke(t195724, NM(578), SITE(123591), t195725, uint32_t(1)); }); })); t195723->put(NM(152), Value(0.6)); t195723->put(NM(370), dir_83091); t195723->put(NM(784), Value((num(walk6_83092) * 1.5))); Value{t195723}; })}; invoke(t195721, NM(579), SITE(123592), t195722, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t195726 = K2_83086; ({ const Value t195727[] = {Value(x_83094), z_83096, ({ Obj* t195728 = object(6); copyInto(t195728, ({ const Value t195729 = K2_83086; ({ const Value t195730[] = {i_83095}; invoke(t195729, NM(578), SITE(123593), t195730, uint32_t(1)); }); })); t195728->put(NM(370), dir_83091); t195728->put(NM(784), add(walk6_83092, Value(j_83093))); t195728->put(NM(297), Value((less(({ const Value t195731 = T6_83088; ({ const Value t195732[] = {Value((40.0 + j_83093))}; invoke(t195731, NM(61), SITE(123594), t195732, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t195728->put(NM(597), ({ const Value t195733[] = {K2_83086, i_83095}; call(G.shirtOf_3123, undefined, t195733, uint32_t(2)); })); t195728->put(NM(84), (less(({ const Value t195734 = T6_83088; ({ const Value t195735[] = {Value((41.0 + j_83093))}; invoke(t195734, NM(61), SITE(123595), t195735, uint32_t(1)); }); }), Value(0.3), 0) ? TX(510) : ({ 0.0; undefined; }))); Value{t195728}; })}; invoke(t195726, NM(579), SITE(123596), t195727, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// safaristop 98776
Value w13703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83270 = c[0]; Value q2_83271 = c[1]; Value T6_83272 = c[2]; 
(void)({ const Value t196403[] = {K2_83270, q2_83271, made(SHAPE(2045), {TX(687), get(q2_83271, NM(103), SITE(124017)), Value(5.4), TX(2171)})}; call(G.van_3133, undefined, t196403, uint32_t(3)); });
Value P15_83273 = ({ const Value t196404[] = {K2_83270, q2_83271, T6_83272}; call(G.straight3_3119, undefined, t196404, uint32_t(3)); });
if (!truthy(get(get(K2_83270, NM(268), SITE(124018)), NM(1463), SITE(124019)))) {
{ double j_83274 = 0.0;
for (; (j_83274 < 3.0); (j_83274 = (j_83274 + 1.0))) {
{
Value a2_83275 = ({ Value t196406 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t196406, j_83274); }); Value up6_83276 = ({ Value t196407 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t196407, j_83274); });
(void)({ const Value t196408 = P15_83273; ({ const Value t196409[] = {listed({listed({Value((num(a2_83275) - 0.2)), Value((num(up6_83276) - 0.98))}), listed({Value((num(a2_83275) - 0.21)), Value((num(up6_83276) - 0.26))}), listed({Value((num(a2_83275) - 0.1)), Value((num(up6_83276) - 0.13))}), listed({add(a2_83275, Value(0.1)), Value((num(up6_83276) - 0.13))}), listed({add(a2_83275, Value(0.2)), Value((num(up6_83276) - 0.28))}), listed({add(a2_83275, Value(0.34)), Value((num(up6_83276) - 0.62))}), listed({add(a2_83275, Value(0.3)), Value((num(up6_83276) - 0.7))}), listed({add(a2_83275, Value(0.16)), Value((num(up6_83276) - 0.5))}), listed({add(a2_83275, Value(0.18)), Value((num(up6_83276) - 0.98))})}), ({ const Value t196410 = T6_83272; ({ const Value t196411[] = {({ Value t196413 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t196413, Jmod(double(i32(num(({ double t196412 = j_83274; add(Value(t196412), get(q2_83271, NM(532), SITE(124020))); }))) & i32(7.0)), 3.0)); })}; invoke(t196410, NM(204), SITE(124021), t196411, uint32_t(1)); }); })}; invoke(t196408, NM(487), SITE(124022), t196409, uint32_t(2)); }); });
(void)({ const Value t196414 = P15_83273; ({ const Value t196415[] = {a2_83275, ({ Value t196416 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t196416, j_83274); }), Value(0.13), ({ const Value t196417 = T6_83272; ({ const Value t196418[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t196417, NM(204), SITE(124023), t196418, uint32_t(1)); }); }), Value(true)}; invoke(t196414, NM(349), SITE(124024), t196415, uint32_t(5)); }); });
(void)({ const Value t196419 = P15_83273; ({ const Value t196420[] = {listed({listed({Value((num(a2_83275) - 0.2)), Value((2.36 - (j_83274 * 0.1)))}), listed({Value((num(a2_83275) - 0.12)), Value((2.48 - (j_83274 * 0.1)))}), listed({add(a2_83275, Value(0.12)), Value((2.48 - (j_83274 * 0.1)))}), listed({add(a2_83275, Value(0.2)), Value((2.36 - (j_83274 * 0.1)))})}), ({ const Value t196421 = T6_83272; ({ const Value t196422[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t196421, NM(204), SITE(124025), t196422, uint32_t(1)); }); })}; invoke(t196419, NM(487), SITE(124026), t196420, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t196423 = K2_83270; ({ const Value t196424[] = {add(get(q2_83271, NM(103), SITE(124027)), Value(3.6)), Value((num(get(q2_83271, NM(522), SITE(124028))) - 0.2)), ({ Obj* t196425 = object(6); copyInto(t196425, ({ const Value t196426 = K2_83270; ({ const Value t196427[] = {get(q2_83271, NM(532), SITE(124029))}; invoke(t196426, NM(578), SITE(124030), t196427, uint32_t(1)); }); })); t196425->put(NM(588), TX(13070)); t196425->put(NM(258), TX(757)); t196425->put(NM(297), Value(2.0)); t196425->put(NM(597), TX(757)); t196425->put(NM(361), ((Jmod(num(get(K2_83270, NM(507), SITE(124031))), 7.0) < 3.0) ? TX(1416) : TX(509))); Value{t196425}; })}; invoke(t196423, NM(579), SITE(124032), t196424, uint32_t(3)); }); });
return undefined;
}
// up6 100205
Value f13832(Value K3_83993, Value X_83994, Value z_83995, Value go4_83996) { 
const Value t198605 = K3_83993; needObject(t198605); Value c2_83997 = get(t198605, NM(186), SITE(125520)); double d_83998 = (less(z_83995, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t198614 = ({ const Value t198606 = K3_83993; ({ const Value t198607[] = {({ const Value t198608 = get(K3_83993, NM(515), SITE(125521)); ({ const Value t198609[] = {X_83994}; invoke(t198608, NM(42), SITE(125522), t198609, uint32_t(1)); }); }), z_83995}; invoke(t198606, NM(524), SITE(125523), t198607, uint32_t(2)); }); }); (num(t198614) - num(({ const Value t198610 = K3_83993; ({ const Value t198611[] = {({ const Value t198612 = get(K3_83993, NM(104), SITE(125524)); ({ const Value t198613[] = {X_83994, z_83995}; invoke(t198612, NM(81), SITE(125525), t198613, uint32_t(2)); }); }), z_83995}; invoke(t198610, NM(524), SITE(125526), t198611, uint32_t(2)); }); }))); })));
if ((d_83998 > (-1.0))) {
return call(go4_83996, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t198615 = c2_83997; invoke(t198615, NM(35), SITE(125527), nullptr, uint32_t(0)); });
(void)({ const Value t198616 = c2_83997; ({ const Value t198617[] = {Value(0.0), Value(d_83998)}; invoke(t198616, NM(187), SITE(125528), t198617, uint32_t(2)); }); });
(void)call(go4_83996, undefined, nullptr, uint32_t(0));
(void)({ const Value t198618 = c2_83997; invoke(t198618, NM(40), SITE(125529), nullptr, uint32_t(0)); });
return undefined;
}
// monks 102884
Value w14073(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85351 = c[0]; Value q2_85352 = c[1]; Value T6_85353 = c[2]; 
Value of4_85354 = ({ const Value t202223[] = {get(K2_85351, NM(515), SITE(127680)), get(q2_85352, NM(103), SITE(127681))}; call(G.peopleAt_1189, undefined, t202223, uint32_t(2)); }); bool viet_85355 = (equal(of4_85354, TX(1276)) && !equal(get(({ const Value t202224 = get(K2_85351, NM(515), SITE(127682)); ({ const Value t202225[] = {get(q2_85352, NM(103), SITE(127683))}; invoke(t202224, NM(455), SITE(127684), t202225, uint32_t(1)); }); }), NM(199), SITE(127685)), TX(2102))); Value robe_85356 = (equal(of4_85354, TX(1279)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_85355 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_85357 = (4.0 + double(i32((num(({ const Value t202226 = T6_85353; ({ const Value t202227[] = {Value(1.0)}; invoke(t202226, NM(61), SITE(127686), t202227, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_85358 = (less(({ const Value t202228 = T6_85353; ({ const Value t202229[] = {Value(2.0)}; invoke(t202228, NM(61), SITE(127687), t202229, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85359 = (Jmod(({ double t202232 = (num(get(K2_85351, NM(507), SITE(127688))) * 0.8); (t202232 + (num(({ const Value t202230 = T6_85353; ({ const Value t202231[] = {Value(3.0)}; invoke(t202230, NM(61), SITE(127689), t202231, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_85355) {
(void)({ const Value t202233 = K2_85351; ({ const Value t202234[] = {get(q2_85352, NM(103), SITE(127690)), add(get(q2_85352, NM(522), SITE(127691)), Value(0.8)), ({ Obj* t202235 = object(3); copyInto(t202235, ({ const Value t202236 = K2_85351; ({ const Value t202237[] = {get(q2_85352, NM(532), SITE(127692))}; invoke(t202236, NM(578), SITE(127693), t202237, uint32_t(1)); }); })); t202235->put(NM(361), TX(490)); t202235->put(NM(370), Value((-dir_85358))); Value{t202235}; })}; invoke(t202233, NM(579), SITE(127694), t202234, uint32_t(3)); }); });
}
{ double j_85360 = 0.0;
for (; (j_85360 < n3_85357); (j_85360 = (j_85360 + 1.0))) {
{
Value X_85361 = ({ Value t202239 = get(q2_85352, NM(103), SITE(127695)); add(t202239, Value((dir_85358 * (u_85359 - (j_85360 * 1.5))))); }); double k_85362 = ((j_85360 > (n3_85357 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t202240 = K2_85351; ({ const Value t202241[] = {X_85361, get(q2_85352, NM(522), SITE(127696)), made(SHAPE(2082), {(equal(of4_85354, TX(1279)) ? TX(13136) : (viet_85355 ? TX(12537) : TX(13137))), (equal(of4_85354, TX(1279)) ? TX(13138) : (viet_85355 ? TX(13139) : TX(13140))), TX(13141), TX(13141), Value(((u_85359 * 4.0) + j_85360)), Value(dir_85358), Value(k_85362)})}; invoke(t202240, NM(579), SITE(127697), t202241, uint32_t(3)); }); });
const Value t202243 = listOf(({ const Value t202242[] = {K2_85351, X_85361, get(q2_85352, NM(522), SITE(127698))}; call(G.foot4_3247, undefined, t202242, uint32_t(3)); })); Value x_85363 = element(t202243, 0.0); Value y_85364 = element(t202243, 1.0); Value m3_85365 = element(t202243, 2.0); Value P15_85366 = ({ const Value t202244[] = {K2_85351, x_85363, y_85364, Value((num(m3_85365) * k_85362)), get(T6_85353, NM(190), SITE(127699)), Value(dir_85358)}; call(G.pen5_3196, undefined, t202244, uint32_t(6)); });
if (less(m3_85365, Value(3.0), 0)) {
continue;
}
(void)({ const Value t202245 = P15_85366; ({ const Value t202246[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_85359 * 4.0) + j_85360)))))})}), ({ const Value t202247 = T6_85353; ({ const Value t202248[] = {robe_85356}; invoke(t202247, NM(204), SITE(127700), t202248, uint32_t(1)); }); })}; invoke(t202245, NM(487), SITE(127701), t202246, uint32_t(2)); }); });
(void)({ const Value t202249 = P15_85366; ({ const Value t202250[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t202251 = K2_85351; ({ const Value t202252[] = {G.BLACK12_3188, Value(0.25)}; invoke(t202251, NM(479), SITE(127702), t202252, uint32_t(2)); }); }), Value(0.8)}; invoke(t202249, NM(210), SITE(127703), t202250, uint32_t(3)); }); });
if (!viet_85355) {
(void)({ const Value t202253 = P15_85366; ({ const Value t202254[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t202255 = T6_85353; ({ const Value t202256[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t202255, NM(204), SITE(127704), t202256, uint32_t(1)); }); }), Value(true)}; invoke(t202253, NM(349), SITE(127705), t202254, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// knolls 103676
Value w14131(const Call& c) { Globals& G = *now_; (void)c;     Value X_85738 = c[0]; Value z_85739 = c[1]; Value base11_85740 = c[2]; Value k_85741 = c[3]; Value sd_85742 = c[4]; 
double G23_85743 = ((num(z_85739) * 0.34) + 150.0); Value a2_85744 = ({ const Value t203259[] = {sd_85742, k_85741, Value((num(X_85738) / G23_85743))}; call(G.noise_269, undefined, t203259, uint32_t(3)); }); Value b_85745 = ({ const Value t203260[] = {sd_85742, add(k_85741, Value(40.0)), Value((num(X_85738) / (G23_85743 * 0.37)))}; call(G.noise_269, undefined, t203260, uint32_t(3)); }); double off3_85746 = Jmax(0.0, (num(z_85739) - 40.0)); double s2_85747 = std::tanh(((num(({ const Value t203261[] = {sd_85742, Value(610.0), Value((num(X_85738) / 2300.0))}; call(G.noise_269, undefined, t203261, uint32_t(3)); })) * 2.0) + 0.5)); double d_85748 = (1.1 - Jhypot((num(a2_85744) * 1.5), 0.3));
if (less(z_85739, Value(60.0), 0)) {
return add(base11_85740, Value(((off3_85746 * 0.09) * s2_85747)));
}
Value hill2_85749 = ({ Value t203263 = add(add(base11_85740, Value((((s2_85747 > 0.0) ? ((Jmin(off3_85746, 900.0) * 0.2) * s2_85747) : ((((-Jmin(off3_85746, 260.0)) * 0.24) * (-s2_85747)) + ((Jmax(0.0, (off3_85746 - 420.0)) * 0.16) * num(({ const Value t203262[] = {Value((-s2_85747)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t203262, uint32_t(3)); }))))) * (0.55 + (0.7 * d_85748))))), Value(((Jmin(off3_85746, 1400.0) * 0.05) * d_85748))); add(t203263, Value(((off3_85746 * 0.006) * num(b_85745)))); });
return ({ const Value t203264[] = {hill2_85749, ({ Value t203266 = ({ Value t203265 = add(add(base11_85740, Value(190.0)), Value(((560.0 * d_85748) * d_85748))); add(t203265, Value((130.0 * num(b_85745)))); }); add(t203266, Value((less(z_85739, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t203267[] = {Value(std::log(num(z_85739))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_267, undefined, t203267, uint32_t(3)); })}; call(G.mix3_265, undefined, t203264, uint32_t(3)); });
}
// caverock 104353
Value w14142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85839 = c[0]; Value i_85840 = c[1]; Value T6_85841 = c[2]; 
const Value t203528 = T6_85841; needObject(t203528); Value r4_85842 = get(t203528, NM(61), SITE(128578)); Value P15_85843 = ({ const Value t203529[] = {K2_85839, T6_85841, Value((less(({ const Value t203530[] = {Value(1.0)}; call(r4_85842, undefined, t203530, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3276, undefined, t203529, uint32_t(4)); }); const Value t203531 = K2_85839; needObject(t203531); Value c2_85844 = get(t203531, NM(186), SITE(128579)); double W9_85845 = (17.0 + (5.0 * num(({ const Value t203532[] = {Value(2.0)}; call(r4_85842, undefined, t203532, uint32_t(1)); })))); double H7_85846 = (20.0 + (9.0 * num(({ const Value t203533[] = {Value(3.0)}; call(r4_85842, undefined, t203533, uint32_t(1)); })))); Value st6_85847 = ({ const Value t203534 = T6_85841; ({ const Value t203535[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t203534, NM(484), SITE(128580), t203535, uint32_t(1)); }); }); Value dk_85848 = ({ const Value t203536 = T6_85841; ({ const Value t203537[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t203536, NM(484), SITE(128581), t203537, uint32_t(1)); }); }); Value leaf4_85849 = ({ const Value t203538 = T6_85841; ({ const Value t203539[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t203538, NM(484), SITE(128582), t203539, uint32_t(1)); }); }); Value leaf22_85850 = ({ const Value t203540 = T6_85841; ({ const Value t203541[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t203540, NM(484), SITE(128583), t203541, uint32_t(1)); }); }); Value l_85851 = listed({listed({Value(((-W9_85845) - 2.0)), Value((-1.0))})});
{ double e_85855 = 0.0;
for (; (e_85855 <= 14.0); (e_85855 = (e_85855 + 1.0))) {
{
double u_85856 = (((e_85855 / 14.0) * 2.0) - 1.0); double h4_85857 = ((H7_85846 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85856), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t203543[] = {Value((20.0 + e_85855))}; call(r4_85842, undefined, t203543, uint32_t(1)); })) - 0.5))));
(void)({ const Value t203544 = l_85851; ({ const Value t203545[] = {listed({Value((u_85856 * W9_85845)), Value(Jmax(0.4, h4_85857))})}; invoke(t203544, NM(2), SITE(128584), t203545, uint32_t(1)); }); });
}
} }
(void)({ const Value t203546 = l_85851; ({ const Value t203547[] = {listed({Value((W9_85845 + 2.0)), Value((-1.0))})}; invoke(t203546, NM(2), SITE(128585), t203547, uint32_t(1)); }); });
(void)({ const Value t203548 = P15_85843; ({ const Value t203549[] = {l_85851, st6_85847}; invoke(t203548, NM(487), SITE(128586), t203549, uint32_t(2)); }); });
{ double e_85858 = 0.0;
for (; (e_85858 < 7.0); (e_85858 = (e_85858 + 1.0))) {
{
double a2_85859 = (((num(({ const Value t203551[] = {Value((40.0 + e_85858))}; call(r4_85842, undefined, t203551, uint32_t(1)); })) - 0.5) * 1.6) * W9_85845); double b_85860 = (H7_85846 * (0.35 + (0.5 * num(({ const Value t203552[] = {Value((50.0 + e_85858))}; call(r4_85842, undefined, t203552, uint32_t(1)); })))));
(void)({ const Value t203553 = P15_85843; ({ const Value t203554[] = {listed({listed({Value(a2_85859), Value(b_85860)}), listed({Value((a2_85859 + 1.4)), Value((b_85860 + 1.0))}), listed({Value((a2_85859 + 2.0)), Value((b_85860 - 3.0))}), listed({Value((a2_85859 + 1.2)), Value((b_85860 - 6.4))}), listed({Value((a2_85859 + 0.3)), Value((b_85860 - 4.0))})}), dk_85848, Value(false)}; invoke(t203553, NM(487), SITE(128587), t203554, uint32_t(3)); }); });
}
} }
(void)({ const Value t203555 = P15_85843; ({ const Value t203556[] = {({ const Value t203557 = global(NM(122), SITE(128588)); ({ const Value t203558[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14143, "", 2, {r4_85842, Value(W9_85845), Value(H7_85846)}, 2))}; invoke(t203557, NM(123), SITE(128589), t203558, uint32_t(2)); }); }), ({ const Value t203559[] = {K2_85839, Value(0.32)}; call(G.shade7_3277, undefined, t203559, uint32_t(2)); }), Value(0.9)}; invoke(t203555, NM(210), SITE(128590), t203556, uint32_t(3)); }); });
{ double e_85865 = 0.0;
for (; (e_85865 < 11.0); (e_85865 = (e_85865 + 1.0))) {
{
double u_85866 = (((e_85865 / 10.0) * 2.0) - 1.0); double h4_85867 = (H7_85846 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85866), 3.4))), 0.6));
(void)({ const Value t203561 = P15_85843; ({ const Value t203562[] = {({ const Value t203563[] = {({ Value t203564 = get(i_85840, NM(516), SITE(128591)); add(t203564, Value(e_85865)); }), Value((u_85866 * W9_85845)), Value(Jmax(1.4, (h4_85867 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t203565[] = {Value((100.0 + e_85865))}; call(r4_85842, undefined, t203565, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t203566[] = {Value((112.0 + e_85865))}; call(r4_85842, undefined, t203566, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_3209, undefined, t203563, uint32_t(7)); }), (truthy(double(i32(e_85865) & i32(1.0))) ? leaf4_85849 : leaf22_85850)}; invoke(t203561, NM(487), SITE(128592), t203562, uint32_t(2)); }); });
}
} }
double cy_85852 = 5.4;
(void)({ const Value t203567 = P15_85843; ({ const Value t203568[] = {listed({listed({Value((-4.4)), Value(cy_85852)}), listed({Value((-5.0)), Value((cy_85852 + 4.6)), Value((-1.6)), Value((cy_85852 + 6.0))}), listed({Value(1.4), Value((cy_85852 + 6.8)), Value(3.6), Value((cy_85852 + 4.0))}), listed({Value(4.6), Value((cy_85852 + 2.0)), Value(3.8), Value(cy_85852)})}), ({ const Value t203569 = K2_85839; ({ const Value t203570[] = {({ const Value t203571 = K2_85839; ({ const Value t203572[] = {G.BLACK13_3274, get(get(K2_85839, NM(207), SITE(128593)), NM(104), SITE(128594)), Value(0.4)}; invoke(t203571, NM(480), SITE(128595), t203572, uint32_t(3)); }); }), Value(0.92)}; invoke(t203569, NM(479), SITE(128596), t203570, uint32_t(2)); }); })}; invoke(t203567, NM(722), SITE(128597), t203568, uint32_t(2)); }); });
{ double e_85868 = 0.0;
for (; (e_85868 < 5.0); (e_85868 = (e_85868 + 1.0))) {
(void)({ const Value t203574 = P15_85843; ({ const Value t203575[] = {listed({listed({Value(((-3.0) + (e_85868 * 1.4))), Value(((cy_85852 + 5.6) - (0.3 * std::fabs((e_85868 - 2.0)))))}), listed({Value(((-2.7) + (e_85868 * 1.4))), add(Value((cy_85852 + 3.8)), ({ const Value t203576[] = {Value((130.0 + e_85868))}; call(r4_85842, undefined, t203576, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_85868 * 1.4))), Value(((cy_85852 + 5.6) - (0.3 * std::fabs((e_85868 - 2.0)))))})}), st6_85847, Value(false)}; invoke(t203574, NM(487), SITE(128598), t203575, uint32_t(3)); }); });
} }
Value gold2_85853 = ({ const Value t203577 = T6_85841; ({ const Value t203578[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t203577, NM(484), SITE(128599), t203578, uint32_t(1)); }); });
(void)({ const Value t203579 = P15_85843; ({ const Value t203580[] = {listed({listed({Value((-1.4)), Value(cy_85852)}), listed({Value((-1.5)), Value((cy_85852 + 0.6)), Value((-0.6)), Value((cy_85852 + 0.7))}), listed({Value((-0.8)), Value((cy_85852 + 1.7)), Value((-0.3)), Value((cy_85852 + 1.9))}), listed({Value((-0.4)), Value((cy_85852 + 2.5)), Value(0.0), Value((cy_85852 + 2.8))}), listed({Value(0.4), Value((cy_85852 + 2.5)), Value(0.3), Value((cy_85852 + 1.9))}), listed({Value(0.8), Value((cy_85852 + 1.7)), Value(0.6), Value((cy_85852 + 0.7))}), listed({Value(1.5), Value((cy_85852 + 0.6)), Value(1.4), Value(cy_85852)})}), gold2_85853}; invoke(t203579, NM(722), SITE(128600), t203580, uint32_t(2)); }); });
if (less(get(get(K2_85839, NM(207), SITE(128601)), NM(65), SITE(128602)), Value(0.01), 1)) {
{
(void)({ const Value t203581[] = {K2_85839, ({ const Value t203582 = P15_85843; ({ const Value t203583[] = {Value(0.0)}; invoke(t203582, NM(481), SITE(128603), t203583, uint32_t(1)); }); }), ({ const Value t203584 = P15_85843; ({ const Value t203585[] = {Value((cy_85852 + 1.6))}; invoke(t203584, NM(485), SITE(128604), t203585, uint32_t(1)); }); }), Value((5.0 * num(get(T6_85841, NM(302), SITE(128605))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K2_85839, NM(207), SITE(128606)), NM(65), SITE(128607)))))}; call(G.glow3_3197, undefined, t203581, uint32_t(6)); });
(void)({ const Value t203586[] = {K2_85839, P15_85843, listed({listed({Value((-3.0)), Value((cy_85852 + 0.5))}), listed({Value(3.0), Value((cy_85852 + 0.5))})}), G.WARM16_3273, Value(1.0), Value(1.2)}; call(G.lampRow_3256, undefined, t203586, uint32_t(6)); });
}
}
(void)({ const Value t203587 = P15_85843; ({ const Value t203588[] = {listed({listed({Value(3.6), Value((cy_85852 + 0.1))}), listed({Value((-4.6)), Value((cy_85852 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t203589 = T6_85841; ({ const Value t203590[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t203589, NM(484), SITE(128608), t203590, uint32_t(1)); }); })}; invoke(t203587, NM(487), SITE(128609), t203588, uint32_t(2)); }); });
(void)({ const Value t203591 = P15_85843; ({ const Value t203592[] = {({ Arr* t203593 = array(2); t203593->push(listed({listed({Value((-4.6)), Value((cy_85852 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t203593, ({ const Value t203594 = global(NM(122), SITE(128610)); ({ const Value t203595[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14144, "", 2, {Value(cy_85852)}, 2))}; invoke(t203594, NM(123), SITE(128611), t203595, uint32_t(2)); }); })); Value{t203593}; }), ({ const Value t203596 = T6_85841; ({ const Value t203597[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t203596, NM(484), SITE(128612), t203597, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_85841, NM(302), SITE(128613))))))}; invoke(t203591, NM(210), SITE(128614), t203592, uint32_t(3)); }); });
Value f3_85854 = Value(array());
{ double e_85871 = 0.0;
for (; (e_85871 <= 8.0); (e_85871 = (e_85871 + 1.0))) {
(void)({ const Value t203599 = f3_85854; ({ const Value t203600[] = {listed({Value((4.0 + (e_85871 * 1.1))), Value(({ double t203601 = ((cy_85852 + 4.0) - (e_85871 * 0.55)); (t203601 - (0.7 * std::sin(((e_85871 / 8.0) * M_PI)))); }))})}; invoke(t203599, NM(2), SITE(128615), t203600, uint32_t(1)); }); });
} }
(void)({ const Value t203602 = P15_85843; ({ const Value t203603[] = {listed({f3_85854}), get(T6_85841, NM(49), SITE(128616)), Value(0.7)}; invoke(t203602, NM(210), SITE(128617), t203603, uint32_t(3)); }); });
(void)({ const Value t203604 = f3_85854; ({ const Value t203605[] = {Value(function(w14145, "", 2, {P15_85843, K2_85839, T6_85841}, 2))}; invoke(t203604, NM(21), SITE(128618), t203605, uint32_t(1)); }); });
if ((less(get(T6_85841, NM(302), SITE(128619)), Value(3.0), 1) && less(get(get(K2_85839, NM(207), SITE(128620)), NM(65), SITE(128621)), Value(0.7), 0))) {
{
(void)({ const Value t203606 = K2_85839; ({ const Value t203607[] = {Value(({ Value t203608 = get(i_85840, NM(103), SITE(128622)); (num(t203608) - (num(get(P15_85843, NM(370), SITE(128623))) * 13.5)); })), Value((num(get(i_85840, NM(522), SITE(128624))) - 1.6)), ({ Obj* t203609 = object(3); copyInto(t203609, ({ const Value t203610 = K2_85839; ({ const Value t203611[] = {get(i_85840, NM(516), SITE(128625))}; invoke(t203610, NM(578), SITE(128626), t203611, uint32_t(1)); }); })); t203609->put(NM(370), get(P15_85843, NM(370), SITE(128627))); t203609->put(NM(84), TX(1078)); Value{t203609}; })}; invoke(t203606, NM(579), SITE(128628), t203607, uint32_t(3)); }); });
(void)({ const Value t203612 = K2_85839; ({ const Value t203613[] = {Value(({ Value t203614 = get(i_85840, NM(103), SITE(128629)); (num(t203614) - (num(get(P15_85843, NM(370), SITE(128630))) * 14.6)); })), Value((num(get(i_85840, NM(522), SITE(128631))) - 1.6)), ({ Obj* t203615 = object(3); copyInto(t203615, ({ const Value t203616 = K2_85839; ({ const Value t203617[] = {add(get(i_85840, NM(516), SITE(128632)), Value(3.0))}; invoke(t203616, NM(578), SITE(128633), t203617, uint32_t(1)); }); })); t203615->put(NM(370), get(P15_85843, NM(370), SITE(128634))); t203615->put(NM(152), Value(0.64)); Value{t203615}; })}; invoke(t203612, NM(579), SITE(128635), t203613, uint32_t(3)); }); });
}
}
(void)({ c2_85844; undefined; });
return undefined;
}
// function 104520
Value w14157(const Call& c) { (void)c;     Value a2_85964 = c[0]; 
return listed({a2_85964, Value(4.4)});
}
// side8 106022
Value f14268(double d_86811, Value a2_86805) { 
return ({ const Value t206289 = global(NM(122), SITE(130204)); ({ const Value t206290[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14269, "", 2, {a2_86805, Value(d_86811)}, 2))}; invoke(t206289, NM(123), SITE(130205), t206290, uint32_t(2)); }); });
}
// function 106223
Value w14290(const Call& c) { (void)c;   const Value K2_86956 = c.fn->held_()[0]; const Value i_86957 = c.fn->held_()[1];   
{ double e_86967 = 0.0;
for (; (e_86967 < 10.0); (e_86967 = (e_86967 + 1.0))) {
(void)({ double t206752 = ({ double t206748 = ({ double t206746 = (num(get(i_86957, NM(103), SITE(130447))) - 28.0); (t206746 + (e_86967 * 6.0)); }); (t206748 + (1.6 * std::sin(({ double t206747 = (num(get(K2_86956, NM(507), SITE(130448))) * 0.13); (t206747 + (e_86967 * 2.0)); })))); }); double t206753 = (num(get(i_86957, NM(522), SITE(130449))) - 1.6); Value t206754 = ({ Value t206749 = get(i_86957, NM(516), SITE(130450)); add(t206749, Value(e_86967)); }); double t206755 = ((std::cos(({ double t206750 = (num(get(K2_86956, NM(507), SITE(130451))) * 0.13); (t206750 + (e_86967 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3276(K2_86956, Value(t206752), Value(t206753), t206754, Value(t206755), (truthy(Jmod(e_86967, 3.0)) ? Value(({ double t206751 = (num(get(K2_86956, NM(507), SITE(130452))) * 2.2); (t206751 + e_86967); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t206756 = K2_86956; ({ const Value t206757[] = {TX(13054), add(get(i_86957, NM(103), SITE(130453)), Value(33.0)), Value((num(get(i_86957, NM(522), SITE(130454))) - 1.0)), made(SHAPE(2100), {Value((-1.0)), get(K2_86956, NM(507), SITE(130455)), TX(13191)})}; invoke(t206756, NM(1161), SITE(130456), t206757, uint32_t(4)); }); });
(void)({ const Value t206758 = K2_86956; ({ const Value t206759[] = {TX(13054), add(get(i_86957, NM(103), SITE(130457)), Value(35.6)), Value((num(get(i_86957, NM(522), SITE(130458))) - 0.6)), made(SHAPE(2101), {Value(1.0), add(get(K2_86956, NM(507), SITE(130459)), Value(2.0)), TX(13192), Value(0.8)})}; invoke(t206758, NM(1161), SITE(130460), t206759, uint32_t(4)); }); });
return undefined;
}
// squarefire 106264
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86995 = c[0]; Value i_86996 = c[1]; Value T6_86997 = c[2]; 
Value P15_86998 = ({ const Value t206844[] = {K2_86995, i_86996, T6_86997}; call(G.PT2_3313, undefined, t206844, uint32_t(3)); }); const Value t206845 = K2_86995; needObject(t206845); Value L5_86999 = get(t206845, NM(207), SITE(130506)); Value c2_87000 = get(t206845, NM(186), SITE(130507)); Value time_87001 = get(t206845, NM(507), SITE(130508)); double t_87002 = Jmod((Jmod(num(get(get(K2_86995, NM(268), SITE(130509)), NM(174), SITE(130510))), 24.0) + 24.0), 24.0); Value eve6_87003 = ({ Value t206848 = ({ const Value t206846[] = {Value(t_87002), Value(16.5), Value(18.5)}; call(G.ease_267, undefined, t206846, uint32_t(3)); }); add(t206848, Value(((t_87002 < 6.0) ? (1.0 - num(({ const Value t206847[] = {Value(t_87002), Value(0.6), Value(2.0)}; call(G.ease_267, undefined, t206847, uint32_t(3)); }))) : 0.0))); });
{ double y_87004 = 1.0;
for (; (y_87004 >= 0.0); (y_87004 = (y_87004 - 1.0))) {
{ double e_87005 = 0.0;
for (; (e_87005 < 7.0); (e_87005 = (e_87005 + 1.0))) {
{
double a2_87006 = ({ double t206851 = ((-23.0) + (e_87005 * 6.6)); (t206851 + (y_87004 * 3.0)); }); double b_87007 = (y_87004 * 1.5);
(void)({ const Value t206852 = P15_86998; ({ const Value t206853[] = {listed({listed({listed({Value(a2_87006), Value(b_87007)}), listed({Value(a2_87006), Value((b_87007 + 2.4))})}), listed({listed({Value((a2_87006 + 5.0)), Value(b_87007)}), listed({Value((a2_87006 + 5.0)), Value((b_87007 + 2.4))})})}), ({ const Value t206854 = T6_86997; ({ const Value t206855[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t206854, NM(484), SITE(130511), t206855, uint32_t(1)); }); }), Value(1.0)}; invoke(t206852, NM(210), SITE(130512), t206853, uint32_t(3)); }); });
(void)({ const Value t206856 = P15_86998; ({ const Value t206857[] = {listed({listed({Value((a2_87006 - 0.3)), Value((b_87007 + 2.3))}), listed({Value(a2_87006), Value((b_87007 + 3.0))}), listed({Value((a2_87006 + 5.0)), Value((b_87007 + 3.0))}), listed({Value((a2_87006 + 5.3)), Value((b_87007 + 2.3))})}), ({ const Value t206858 = T6_86997; ({ const Value t206859[] = {({ Value t206861 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t206861, Jmod(({ double t206860 = e_87005; (t206860 + y_87004); }), 3.0)); })}; invoke(t206858, NM(484), SITE(130513), t206859, uint32_t(1)); }); })}; invoke(t206856, NM(487), SITE(130514), t206857, uint32_t(2)); }); });
(void)({ const Value t206862 = P15_86998; ({ const Value t206863[] = {Value((a2_87006 + 0.3)), Value(b_87007), Value(4.4), Value(0.9), ({ const Value t206864 = T6_86997; ({ const Value t206865[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t206864, NM(484), SITE(130515), t206865, uint32_t(1)); }); })}; invoke(t206862, NM(488), SITE(130516), t206863, uint32_t(5)); }); });
{ double k_87008 = 0.0;
for (; (k_87008 < 7.0); (k_87008 = (k_87008 + 1.0))) {
(void)({ const Value t206867 = P15_86998; ({ const Value t206868[] = {Value(((a2_87006 + 0.6) + (k_87008 * 0.62))), Value((b_87007 + 1.08)), Value(0.2), ({ const Value t206869 = T6_86997; ({ const Value t206870[] = {({ Value t206872 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t206872, Jmod(({ double t206871 = e_87005; (t206871 + double(i32(k_87008) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t206869, NM(484), SITE(130517), t206870, uint32_t(1)); }); }), Value(false)}; invoke(t206867, NM(349), SITE(130518), t206868, uint32_t(5)); }); });
} }
if (less(get(L5_86999, NM(65), SITE(130519)), Value(0.01), 1)) {
{
(void)({ const Value t206876 = ({ const Value t206873 = K2_86995; ({ const Value t206874[] = {G.WARM17_3308, Value(({ double t206875 = (0.3 * num(eve6_87003)); (t206875 * num(get(L5_86999, NM(65), SITE(130520)))); }))}; invoke(t206873, NM(479), SITE(130521), t206874, uint32_t(2)); }); }); set(c2_87000, NM(27), t206876, SITE(130522)); t206876; });
(void)({ const Value t206877 = c2_87000; ({ const Value t206878[] = {({ const Value t206879 = P15_86998; ({ const Value t206880[] = {Value(a2_87006)}; invoke(t206879, NM(481), SITE(130523), t206880, uint32_t(1)); }); }), ({ const Value t206881 = P15_86998; ({ const Value t206882[] = {Value((b_87007 + 2.3))}; invoke(t206881, NM(485), SITE(130524), t206882, uint32_t(1)); }); }), Value((5.0 * num(get(T6_86997, NM(302), SITE(130525))))), Value((2.3 * num(get(T6_86997, NM(302), SITE(130526)))))}; invoke(t206877, NM(46), SITE(130527), t206878, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_87003, Value(0.05), 1)) {
{ double j_87009 = 0.0;
for (; (j_87009 < 4.0); (j_87009 = (j_87009 + 1.0))) {
{ double e_87010 = 0.0;
for (; (e_87010 < 6.0); (e_87010 = (e_87010 + 1.0))) {
{
Value u_87011 = ({ double t206885 = e_87010; f379(time_87001, 0.13, t206885, Value(6.0), Value((j_87009 * 0.1))); });
(void)({ Value t206895 = ({ const Value t206886 = P15_86998; ({ const Value t206887[] = {Value(({ double t206888 = ((-18.0) + (j_87009 * 12.0)); (t206888 + (3.0 * num(u_87011))); }))}; invoke(t206886, NM(481), SITE(130528), t206887, uint32_t(1)); }); }); Value t206896 = ({ const Value t206889 = P15_86998; ({ const Value t206890[] = {Value((2.6 + (9.0 * num(u_87011))))}; invoke(t206889, NM(485), SITE(130529), t206890, uint32_t(1)); }); }); double t206897 = ({ double t206891 = (0.6 + (2.8 * num(u_87011))); (t206891 * num(get(T6_86997, NM(302), SITE(130530)))); }); Value t206898 = ({ const Value t206892 = K2_86995; ({ const Value t206893[] = {get(L5_86999, NM(506), SITE(130531)), G.WARM17_3308, Value((0.4 * num(get(L5_86999, NM(65), SITE(130532)))))}; invoke(t206892, NM(480), SITE(130533), t206893, uint32_t(3)); }); }); double t206899 = ({ double t206894 = (0.4 * num(eve6_87003)); (t206894 * (1.0 - num(u_87011))); }); f417(c2_87000, t206895, t206896, t206897, t206898, Value(t206899), Value(e_87010)); });
}
} }
} }
}
{ double e_87012 = 0.0;
for (; (e_87012 < 11.0); (e_87012 = (e_87012 + 1.0))) {
(void)({ double t206907 = ({ double t206903 = ({ double t206901 = (num(get(i_86996, NM(103), SITE(130534))) - 24.0); (t206901 + (e_87012 * 4.8)); }); (t206903 + (1.8 * std::sin(({ double t206902 = (num(time_87001) * 0.14); (t206902 + (e_87012 * 2.0)); })))); }); double t206908 = (num(get(i_86996, NM(522), SITE(130535))) - 2.0); Value t206909 = ({ Value t206904 = get(i_86996, NM(516), SITE(130536)); add(t206904, Value(e_87012)); }); double t206910 = ((std::cos(({ double t206905 = (num(time_87001) * 0.14); (t206905 + (e_87012 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3276(K2_86995, Value(t206907), Value(t206908), t206909, Value(t206910), (truthy(Jmod(e_87012, 3.0)) ? Value(({ double t206906 = (num(time_87001) * 2.4); (t206906 + e_87012); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L5_86999, NM(65), SITE(130537)), Value(0.01), 1)) {
{
(void)({ const Value t206911[] = {K2_86995, P15_86998, ({ const Value t206912 = global(NM(122), SITE(130538)); ({ const Value t206913[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14295, "", 2, {}, 2))}; invoke(t206912, NM(123), SITE(130539), t206913, uint32_t(2)); }); }), G.WARM17_3308, eve6_87003, Value(2.4)}; call(G.lampRow_3256, undefined, t206911, uint32_t(6)); });
(void)({ const Value t206914[] = {K2_86995, ({ const Value t206915 = P15_86998; ({ const Value t206916[] = {Value(0.0)}; invoke(t206915, NM(481), SITE(130540), t206916, uint32_t(1)); }); }), ({ const Value t206917 = P15_86998; ({ const Value t206918[] = {Value(4.0)}; invoke(t206917, NM(485), SITE(130541), t206918, uint32_t(1)); }); }), Value((27.0 * num(get(T6_86997, NM(302), SITE(130542))))), G.WARM17_3308, Value(({ double t206919 = (0.3 * num(eve6_87003)); (t206919 * num(get(L5_86999, NM(65), SITE(130543)))); }))}; call(G.glow3_3197, undefined, t206914, uint32_t(6)); });
}
}
return undefined;
}
// function 106498
Value w14317(const Call& c) { (void)c;     Value __87167 = c[0]; Value e_87168 = c[1]; 
return listed({Value(((-21.8) + (num(e_87168) * 5.0))), Value(2.0)});
}
// school 106853
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value e_87434 = c[0]; 
return ({ const Value t208154 = ({ const Value t208153[] = {e_87434}; call(G.dryDay2_3351, undefined, t208153, uint32_t(1)); }); !truthy(t208154) ? t208154 : Value(less(get(e_87434, NM(546), SITE(131355)), Value(5.0), 1)); });
}
// function 108486
Value w14476(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87741 = c.fn->held_()[0]; const Value sd_87743 = c.fn->held_()[1];  Value i_87744 = c[0]; Value X_87745 = c[1]; Value m3_87746 = c[2]; 
double b_87747 = std::floor((num(i_87744) / 5.0)); double j_87748 = Jmod((Jmod(num(i_87744), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t208772[] = {K2_87741, X_87745}; call(G.isTown_3387, undefined, t208772, uint32_t(2)); })) || !truthy(({ const Value t208773[] = {K2_87741, add(X_87745, Value(2.2)), Value(2.4)}; call(G.room3_3390, undefined, t208773, uint32_t(3)); }))) || ((j_87748 == 4.0) && less(({ const Value t208774[] = {sd_87743, Value(3341.0), Value(b_87747)}; call(G.hash_268, undefined, t208774, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t208777 = ({ const Value t208775[] = {K2_87741, X_87745}; call(G.isTown_3387, undefined, t208775, uint32_t(2)); }); !truthy(t208777) ? t208777 : ({ const Value t208776[] = {K2_87741, add(X_87745, Value(2.2)), Value(3.0)}; call(G.room3_3390, undefined, t208776, uint32_t(3)); }); }))) {
(void)({ const Value t208778[] = {K2_87741, add(X_87745, Value(2.0)), m3_87746, i_87744}; call(G.tree2_3397, undefined, t208778, uint32_t(4)); });
}
return undefined;
}
}
(void)f3278(K2_87741, i_87744, X_87745, m3_87746);
return undefined;
}
// function 111741
Value w14733(const Call& c) { (void)c;   const Value g_89238 = c.fn->held_()[0];   
return call(g_89238, undefined, nullptr, uint32_t(0));
}
// rows_ 112557
Value w14774(const Call& c) { (void)c;     Value P15_89434 = c[0]; Value a2_89435 = c[1]; Value b_89436 = c[2]; Value n3_89437 = c[3]; Value y02_89438 = c[4]; Value y12_89439 = c[5]; 
return ({ const Value t213363 = global(NM(122), SITE(134426)); ({ const Value t213364[] = {made(SHAPE(6), {add(n3_89437, Value(1.0))}), Value(function(w14775, "", 2, {a2_89435, b_89436, n3_89437, y02_89438, y12_89439}, 2))}; invoke(t213363, NM(123), SITE(134427), t213364, uint32_t(2)); }); });
}
// stonefort 112834
Value w14802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89632 = c[0]; Value i_89633 = c[1]; Value T6_89634 = c[2]; 
Value P15_89635 = ({ const Value t214006[] = {K2_89632, T6_89634}; call(G.P04_3506, undefined, t214006, uint32_t(2)); }); const Value t214007 = T6_89634; needObject(t214007); Value mat5_89636 = get(t214007, NM(484), SITE(134781)); Value r4_89637 = get(t214007, NM(61), SITE(134782)); Value st6_89638 = ({ const Value t214008[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_89636, undefined, t214008, uint32_t(1)); }); Value dk_89639 = ({ const Value t214009[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_89636, undefined, t214009, uint32_t(1)); }); Value g_89640 = ({ const Value t214010[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89636, undefined, t214010, uint32_t(1)); });
(void)({ const Value t214011 = P15_89635; ({ const Value t214012[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_89640, Value(false)}; invoke(t214011, NM(487), SITE(134783), t214012, uint32_t(3)); }); });
(void)({ const Value t214013 = P15_89635; ({ const Value t214014[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_89639}; invoke(t214013, NM(487), SITE(134784), t214014, uint32_t(2)); }); });
for (Walk t214015(listed({Value((-1.0)), Value(1.0)})); t214015.next();) { Value d_89642 = t214015.now();
{
(void)({ const Value t214016 = P15_89635; ({ const Value t214017[] = {listed({listed({Value((num(d_89642) * 24.0)), Value(0.4)}), listed({Value((num(d_89642) * 27.0)), Value(10.0)}), listed({Value((num(d_89642) * 50.0)), Value(10.0)}), listed({Value((num(d_89642) * 55.0)), Value(0.4)})}), st6_89638}; invoke(t214016, NM(487), SITE(134785), t214017, uint32_t(2)); }); });
(void)({ const Value t214018 = P15_89635; ({ const Value t214019[] = {listed({listed({Value((num(d_89642) * 50.0)), Value(10.0)}), listed({Value((num(d_89642) * 55.0)), Value(0.4)}), listed({Value((num(d_89642) * 58.0)), Value(0.4)}), listed({Value((num(d_89642) * 53.0)), Value(10.0)})}), dk_89639}; invoke(t214018, NM(487), SITE(134786), t214019, uint32_t(2)); }); });
(void)({ const Value t214020 = P15_89635; ({ const Value t214021[] = {Value((less(d_89642, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_89639}; invoke(t214020, NM(488), SITE(134787), t214021, uint32_t(5)); }); });
(void)({ const Value t214022 = P15_89635; ({ const Value t214023[] = {({ const Value t214024[] = {P15_89635, Value((num(d_89642) * 29.0)), Value((num(d_89642) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__3546, undefined, t214024, uint32_t(6)); }), st6_89638, Value(Jmax(1.6, (1.8 * num(get(P15_89635, NM(302), SITE(134788))))))}; invoke(t214022, NM(210), SITE(134789), t214023, uint32_t(3)); }); });
double x_89643 = (num(d_89642) * 50.6);
(void)({ const Value t214025 = P15_89635; ({ const Value t214026[] = {Value((x_89643 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st6_89638}; invoke(t214025, NM(488), SITE(134790), t214026, uint32_t(5)); }); });
(void)({ const Value t214027 = P15_89635; ({ const Value t214028[] = {Value((x_89643 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t214029[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_89636, undefined, t214029, uint32_t(1)); }), Value(false)}; invoke(t214027, NM(488), SITE(134791), t214028, uint32_t(6)); }); });
(void)({ const Value t214030 = P15_89635; ({ const Value t214031[] = {listed({listed({Value((x_89643 - 1.8)), Value(13.0)}), listed({Value((x_89643 - 1.4)), Value(15.0), Value(x_89643), Value(15.2)}), listed({Value((x_89643 + 1.4)), Value(15.0), Value((x_89643 + 1.8)), Value(13.0)})}), st6_89638}; invoke(t214030, NM(722), SITE(134792), t214031, uint32_t(2)); }); });
(void)({ const Value t214032 = P15_89635; ({ const Value t214033[] = {Value(x_89643), Value(15.5), Value(0.35), st6_89638}; invoke(t214032, NM(349), SITE(134793), t214033, uint32_t(4)); }); });
}
}
(void)({ const Value t214034 = P15_89635; ({ const Value t214035[] = {({ const Value t214036[] = {P15_89635, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__3546, undefined, t214036, uint32_t(6)); }), dk_89639, Value(Jmax(1.6, (1.8 * num(get(P15_89635, NM(302), SITE(134794))))))}; invoke(t214034, NM(210), SITE(134795), t214035, uint32_t(3)); }); });
if (less(get(P15_89635, NM(302), SITE(134796)), Value(1.0), 1)) {
{ double e_89644 = 0.0;
for (; (e_89644 < 22.0); (e_89644 = (e_89644 + 1.0))) {
{
double x_89645 = ((num(({ const Value t214038[] = {Value(e_89644)}; call(r4_89637, undefined, t214038, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t214039 = P15_89635; ({ const Value t214040[] = {listed({listed({listed({Value(x_89645), Value((1.0 + (7.0 * num(({ const Value t214041[] = {Value((e_89644 + 30.0))}; call(r4_89637, undefined, t214041, uint32_t(1)); })))))}), listed({Value((x_89645 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t214042[] = {Value((e_89644 + 30.0))}; call(r4_89637, undefined, t214042, uint32_t(1)); })))))})})}), ({ const Value t214043[] = {K2_89632, Value(0.12)}; call(G.dark3_3508, undefined, t214043, uint32_t(2)); }), Value(0.9)}; invoke(t214039, NM(210), SITE(134797), t214040, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t214044 = P15_89635; ({ const Value t214045[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t214046[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_89636, undefined, t214046, uint32_t(1)); })}; invoke(t214044, NM(488), SITE(134798), t214045, uint32_t(5)); }); });
(void)({ const Value t214047 = P15_89635; ({ const Value t214048[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st6_89638}; invoke(t214047, NM(487), SITE(134799), t214048, uint32_t(2)); }); });
(void)({ const Value t214049 = P15_89635; ({ const Value t214050[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t214051[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_89636, undefined, t214051, uint32_t(1)); })}; invoke(t214049, NM(488), SITE(134800), t214050, uint32_t(5)); }); });
(void)({ const Value t214052 = P15_89635; ({ const Value t214053[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t214054[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89636, undefined, t214054, uint32_t(1)); }), Value(1.5)}; invoke(t214052, NM(210), SITE(134801), t214053, uint32_t(3)); }); });
double s2_89641 = (0.3 * std::sin((num(get(K2_89632, NM(507), SITE(134802))) * 2.2)));
(void)({ const Value t214055 = P15_89635; ({ const Value t214056[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_89641))}), listed({Value(18.0), Value((20.8 - (s2_89641 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_89641 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_89641))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t214057[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_89636, undefined, t214057, uint32_t(1)); })}; invoke(t214055, NM(487), SITE(134803), t214056, uint32_t(2)); }); });
(void)({ const Value t214058 = P15_89635; ({ const Value t214059[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t214060[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_89636, undefined, t214060, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_89635, NM(302), SITE(134804))))))}; invoke(t214058, NM(210), SITE(134805), t214059, uint32_t(3)); }); });
for (Walk t214061(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t214061.next();) { Value x_89646 = t214061.now();
(void)({ const Value t214062 = P15_89635; ({ const Value t214063[] = {listed({listed({listed({x_89646, Value(10.6)}), listed({add(x_89646, Value(2.6)), Value(11.2)})})}), ({ const Value t214064[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_89636, undefined, t214064, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_89635, NM(302), SITE(134806))))))}; invoke(t214062, NM(210), SITE(134807), t214063, uint32_t(3)); }); });
}
(void)({ const Value t214065[] = {K2_89632, P15_89635, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM19_3499, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t214065, uint32_t(6)); });
if (less(get(get(K2_89632, NM(207), SITE(134808)), NM(65), SITE(134809)), Value(0.01), 1)) {
for (Walk t214066(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t214066.next();) { Value x_89647 = t214066.now();
(void)({ const Value t214067[] = {K2_89632, ({ const Value t214068 = P15_89635; ({ const Value t214069[] = {x_89647}; invoke(t214068, NM(481), SITE(134810), t214069, uint32_t(1)); }); }), ({ const Value t214070 = P15_89635; ({ const Value t214071[] = {Value(4.0)}; invoke(t214070, NM(485), SITE(134811), t214071, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89635, NM(302), SITE(134812))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K2_89632, NM(207), SITE(134813)), NM(65), SITE(134814)))))}; call(G.glow3_3197, undefined, t214067, uint32_t(6)); });
}
}
if (truthy(({ const Value t214072[] = {K2_89632}; call(G.day13_3511, undefined, t214072, uint32_t(1)); }))) {
{ double e_89648 = 0.0;
for (; (e_89648 < 5.0); (e_89648 = (e_89648 + 1.0))) {
(void)({ const Value t214074 = K2_89632; ({ const Value t214075[] = {Value(({ double t214078 = (num(get(i_89633, NM(103), SITE(134815))) - 14.0); (t214078 + ({ double t214077 = (e_89648 * 6.0); (t214077 * num(({ const Value t214076[] = {Value((70.0 + e_89648))}; call(r4_89637, undefined, t214076, uint32_t(1)); }))); })); })), Value(({ double t214079 = (num(get(i_89633, NM(522), SITE(134816))) - 3.0); (t214079 - e_89648); })), ({ Obj* t214080 = object(3); copyInto(t214080, ({ const Value t214081 = K2_89632; ({ const Value t214082[] = {({ Value t214083 = get(i_89633, NM(516), SITE(134817)); add(t214083, Value(e_89648)); })}; invoke(t214081, NM(578), SITE(134818), t214082, uint32_t(1)); }); })); t214080->put(NM(370), Value((less(({ const Value t214084[] = {Value((80.0 + e_89648))}; call(r4_89637, undefined, t214084, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t214080->put(NM(84), ((e_89648 == 2.0) ? TX(1078) : ({ 0.0; undefined; }))); Value{t214080}; })}; invoke(t214074, NM(579), SITE(134819), t214075, uint32_t(3)); }); });
} }
}
return undefined;
}
// r4 112941
Value f14808(double n3_89703, Value T6_89690, Box* e_89694) { 
return ({ const Value t214276 = T6_89690; ({ const Value t214277[] = {Value(((num(e_89694->v) * 17.0) + n3_89703))}; invoke(t214276, NM(61), SITE(134910), t214277, uint32_t(1)); }); });
}
// row4 115344
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value x_90747 = c[0]; Value n3_90748 = c[1]; Value t217236 = c[2]; if (t217236.undef()) t217236 = Value(G.ROOM10_3602); Value d_90749 = t217236; 
return ({ const Value t217237 = global(NM(122), SITE(136572)); ({ const Value t217238[] = {made(SHAPE(6), {add(n3_90748, Value(1.0))}), Value(function(w15026, "", 2, {x_90747, d_90749}, 2))}; invoke(t217237, NM(123), SITE(136573), t217238, uint32_t(2)); }); });
}
// market 116469
Value w15146(const Call& c) { (void)c;     Value r4_91382 = c[0]; 
return Value((8.6 + (5.0 * num(r4_91382))));
}
// hoop 116547
Value w15157(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91421 = c[0]; 
(void)({ const Value t218520 = B14_91421; ({ const Value t218521[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t218520, NM(49), SITE(137208), t218521, uint32_t(3)); }); });
(void)({ const Value t218522 = B14_91421; ({ const Value t218523[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE19_3666, Value(0.6)}; invoke(t218522, NM(488), SITE(137209), t218523, uint32_t(6)); }); });
(void)({ const Value t218524 = B14_91421; ({ const Value t218525[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t218524, NM(49), SITE(137210), t218525, uint32_t(3)); }); });
for (Walk t218526(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t218526.next();) { Value x_91422 = t218526.now();
(void)({ const Value t218527 = B14_91421; ({ const Value t218528[] = {listed({listed({x_91422, Value(6.2)}), listed({Value((1.32 + ((num(x_91422) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE19_3666, Value(0.03), Value(0.8)}; invoke(t218527, NM(49), SITE(137211), t218528, uint32_t(4)); }); });
}
(void)({ const Value t218529 = B14_91421; ({ const Value t218530[] = {TX(13591), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t218529, NM(39), SITE(137212), t218530, uint32_t(5)); }); });
return undefined;
}
// top 117103
Value w15229(const Call& c) { (void)c;   const Value h4_91681 = c.fn->held_()[0];  Value z_91688 = c[0]; 
return Value(({ Value t219155 = get(h4_91681, NM(227), SITE(137636)); (num(t219155) * (1.0 - (0.28 * Jpow((num(z_91688) / num(get(h4_91681, NM(64), SITE(137637)))), 2.0)))); }));
}
// function 121274
Value w15440(const Call& c) { (void)c;   const double W9_92609 = num(c.fn->held_()[0]);  Value __92614 = c[0]; Value e_92615 = c[1]; 
double x_92616 = ((-W9_92609) + (((2.0 * W9_92609) * num(e_92615)) / 30.0));
return listed({Value(x_92616), Value(f15439(x_92616, W9_92609))});
}
// maple 122109
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value d_93014 = c[0]; 
return ({ const Value t222480[] = {d_93014, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3918, undefined, t222480, uint32_t(5)); });
}
// r4 123050
Value f15605(double e_93526, double k_93527, double n3_93528) { Globals& G = *now_; 
return ({ const Value t223397[] = {Value((777.0 + n3_93528)), Value(e_93526), Value(k_93527)}; call(G.hash_268, undefined, t223397, uint32_t(3)); });
}
// function 126653
Value w15807(const Call& c) { (void)c;     Value p_94826 = c[0]; 
return (equal(lengthOf(p_94826, SITE(141717)), Value(4.0)) ? p_94826 : p_94826);
}
// function 127224
Value w15868(const Call& c) { (void)c;   const Value P15_95247 = c.fn->held_()[0]; const Value W9_95249 = c.fn->held_()[1]; const Value f3_95248 = c.fn->held_()[2];  const Value t227978 = listOf(c[0]); Value t_95255 = element(t227978, 0.0); Value e_95256 = element(t227978, 1.0); 
(void)({ const Value t227979 = P15_95247; ({ const Value t227980[] = {Value(((-1.2) + (num(e_95256) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_95249}; invoke(t227979, NM(488), SITE(142490), t227980, uint32_t(5)); }); });
(void)({ const Value t227981 = P15_95247; ({ const Value t227982[] = {t_95255, Value(((-0.84) + (num(e_95256) * 0.86))), Value(3.08), Value(0.5), ({ const Value t227983[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_95248, undefined, t227983, uint32_t(1)); })}; invoke(t227981, NM(39), SITE(142491), t227982, uint32_t(5)); }); });
return undefined;
}
// bloom2 127437
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95414 = c[0]; Value q2_95415 = c[1]; Value T6_95416 = c[2]; Value col_95417 = c[3]; Value a2_95418 = c[4]; Value h4_95419 = c[5]; 
Value P15_95420 = ({ const Value t228406[] = {K2_95414, T6_95416}; call(G.at11_4073, undefined, t228406, uint32_t(2)); }); Value f3_95421 = ({ const Value t228407[] = {K2_95414}; call(G.near6_3193, undefined, t228407, uint32_t(1)); }); double n3_95422 = 60.0; Value l_95423 = Value(array());
{ double e_95424 = 0.0;
for (; (e_95424 < n3_95422); (e_95424 = (e_95424 + 1.0))) {
{
double x_95425 = ((-10.0) + ((20.0 * num(({ double t228410 = e_95424; add(Value(t228410), ({ const Value t228409[] = {get(q2_95415, NM(532), SITE(142709)), Value(e_95424)}; call(G.hash_268, undefined, t228409, uint32_t(2)); })); }))) / n3_95422));
(void)({ const Value t228411 = l_95423; ({ const Value t228412[] = {listed({listed({Value(x_95425), Value(0.0)}), listed({Value((x_95425 + (0.05 * std::sin(({ double t228413 = (num(get(K2_95414, NM(507), SITE(142710))) * 1.4); (t228413 + e_95424); }))))), Value((num(h4_95419) * (0.6 + (0.4 * num(({ const Value t228414[] = {get(q2_95415, NM(532), SITE(142711)), Value(e_95424), Value(2.0)}; call(G.hash_268, undefined, t228414, uint32_t(3)); }))))))})})}; invoke(t228411, NM(2), SITE(142712), t228412, uint32_t(1)); }); });
}
} }
(void)({ const Value t228415 = P15_95420; ({ const Value t228416[] = {l_95423, ({ const Value t228417[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_95421, undefined, t228417, uint32_t(1)); }), Value(1.0)}; invoke(t228415, NM(210), SITE(142713), t228416, uint32_t(3)); }); });
if (less(a2_95418, Value(0.05), 1)) {
{
const Value t228418 = K2_95414; needObject(t228418); Value c2_95426 = get(t228418, NM(186), SITE(142714));
(void)({ const Value t228425 = ({ const Value t228419 = K2_95414; ({ const Value t228420[] = {({ const Value t228421 = K2_95414; ({ const Value t228422[] = {({ const Value t228423 = get(K2_95414, NM(207), SITE(142715)); ({ const Value t228424[] = {col_95417}; invoke(t228423, NM(193), SITE(142716), t228424, uint32_t(1)); }); }), get(get(K2_95414, NM(207), SITE(142717)), NM(104), SITE(142718)), Value(0.12)}; invoke(t228421, NM(480), SITE(142719), t228422, uint32_t(3)); }); }), a2_95418}; invoke(t228419, NM(479), SITE(142720), t228420, uint32_t(2)); }); }); set(c2_95426, NM(27), t228425, SITE(142721)); t228425; });
(void)({ const Value t228426 = c2_95426; invoke(t228426, NM(119), SITE(142722), nullptr, uint32_t(0)); });
for (Walk t228427(l_95423); t228427.next();) { const Value t228428 = listOf(t228427.now()); const Value t228429 = listOf(element(t228428, 1.0)); Value x_95427 = element(t228429, 0.0); Value y_95428 = element(t228429, 1.0);
{
double d_95429 = Jmax(0.8, (0.055 * num(get(P15_95420, NM(302), SITE(142723))))); Value v_95430 = ({ const Value t228430[] = {Value(double(i32((num(x_95427) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3980, undefined, t228430, uint32_t(2)); });
{ double e_95431 = 0.0;
for (; (e_95431 < 4.0); (e_95431 = (e_95431 + 1.0))) {
{
Value X_95432 = ({ const Value t228432 = P15_95420; ({ const Value t228433[] = {add(x_95427, Value((0.1 * ((num(({ const Value t228434[] = {add(Value((e_95431 * 3.0)), v_95430), Value(5.0)}; call(G.mod2_3980, undefined, t228434, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t228432, NM(481), SITE(142724), t228433, uint32_t(1)); }); }); Value Y_95433 = ({ const Value t228435 = P15_95420; ({ const Value t228436[] = {Value((num(y_95428) - (e_95431 * 0.07)))}; invoke(t228435, NM(485), SITE(142725), t228436, uint32_t(1)); }); });
(void)({ const Value t228437 = c2_95426; ({ const Value t228438[] = {add(X_95432, Value(d_95429)), Y_95433}; invoke(t228437, NM(326), SITE(142726), t228438, uint32_t(2)); }); });
(void)({ const Value t228439 = c2_95426; ({ const Value t228440[] = {X_95432, Y_95433, Value(d_95429), Value(0.0), Value(7.0)}; invoke(t228439, NM(275), SITE(142727), t228440, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t228441 = c2_95426; invoke(t228441, NM(204), SITE(142728), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ease_ 128903
double f16005(double v_95876, Value ramp_95871) { 
return (num(ramp_95871) * (((v_95876 * v_95876) * v_95876) - ((((v_95876 * v_95876) * v_95876) * v_95876) / 2.0)));
}
// function 128958
Value w16012(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_95898 = c[0]; 
if (less(get(self, NM(1073), SITE(143247)), Value(0.02), 1)) {
(void)({ const double t229342 = ({ Value t229341 = ({ const Value t229340 = get(o_95898, NM(1073), SITE(143248)); truthy(t229340) ? t229340 : Value(0.0); }); Jmax(num(t229341), num(get(self, NM(1073), SITE(143249)))); }); set(o_95898, NM(1073), Value(t229342), SITE(143250)); t229342; });
}
return undefined;
}
// mixc6 129396
Value w16067(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96128 = c[0]; Value b_96129 = c[1]; Value t_96130 = c[2]; 
return listed({({ const Value t229727[] = {element(a2_96128, 0.0), element(b_96129, 0.0), t_96130}; call(G.mix3_265, undefined, t229727, uint32_t(3)); }), ({ const Value t229728[] = {element(a2_96128, 1.0), element(b_96129, 1.0), t_96130}; call(G.mix3_265, undefined, t229728, uint32_t(3)); }), ({ const Value t229729[] = {element(a2_96128, 2.0), element(b_96129, 2.0), t_96130}; call(G.mix3_265, undefined, t229729, uint32_t(3)); })});
}
// mixc7 129886
Value w16081(const Call& c) { (void)c;     Value a2_96162 = c[0]; Value b_96163 = c[1]; Value t_96164 = c[2]; 
return listed({({ Value t229764 = element(a2_96162, 0.0); add(t229764, Value((({ Value t229763 = element(b_96163, 0.0); (num(t229763) - num(element(a2_96162, 0.0))); }) * num(t_96164)))); }), ({ Value t229766 = element(a2_96162, 1.0); add(t229766, Value((({ Value t229765 = element(b_96163, 1.0); (num(t229765) - num(element(a2_96162, 1.0))); }) * num(t_96164)))); }), ({ Value t229768 = element(a2_96162, 2.0); add(t229768, Value((({ Value t229767 = element(b_96163, 2.0); (num(t229767) - num(element(a2_96162, 2.0))); }) * num(t_96164)))); })});
}
// light3 129889
Value w16083(const Call& c) { (void)c;     Value side8_96167 = c[0]; Value up6_96168 = c[1]; Value on14_96169 = c[2]; Value soft9_96170 = c[3]; 
double v_96171 = ({ double t229769 = ((num(side8_96167) * num(up6_96168)) * 0.35); (t229769 - (num(on14_96169) * (truthy(soft9_96170) ? 0.22 : 0.5))); });
return Value((1.0 + ((v_96171 > 0.0) ? (0.22 * (1.0 - std::exp(((-v_96171) / 0.2)))) : ((-0.27) * (1.0 - std::exp((v_96171 / 0.25)))))));
}
// grown4 130440
Value w16104(const Call& c) { Globals& G = *now_; (void)c;     Value name_96242 = c[0]; Value r4_96243 = c[1]; Value steep3_96244 = c[2]; Value d_96245 = c[3]; 
if (truthy(({ const Value t229894 = G.SHRUB_4258; ({ const Value t229895[] = {name_96242}; invoke(t229894, NM(84), SITE(143742), t229895, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r4_96243))));
}
const Value t229897 = listOf(({ const Value t229896 = element(G.SPAN4_4256, name_96242); truthy(t229896) ? t229896 : listed({Value(6.6), Value(11.4)}); })); Value a2_96246 = element(t229897, 0.0); Value b_96247 = element(t229897, 1.0);
return ({ const Value t229898[] = {Value(({ double t229899 = (equal(name_96242, TX(2388)) ? 4.4 : 3.0); (t229899 + (2.0 * num(r4_96243))); })), Value(({ double t229904 = ({ double t229903 = ({ Value t229901 = ({ const Value t229900[] = {a2_96246, b_96247, r4_96243}; call(G.mix3_265, undefined, t229900, uint32_t(3)); }); (num(t229901) * (1.0 + (0.8 * num(element(G.SINK_4255, name_96242))))); }); (t229903 * (1.0 - (0.5 * num(({ const Value t229902[] = {steep3_96244, Value(0.8), Value(2.4)}; call(G.ease_267, undefined, t229902, uint32_t(3)); }))))); }); (t229904 * (1.0 + (num(d_96245) * 0.003))); })), ({ const Value t229905[] = {d_96245, Value(24.0), Value(46.0)}; call(G.ease_267, undefined, t229905, uint32_t(3)); })}; call(G.mix3_265, undefined, t229898, uint32_t(3)); });
}
// function 131183
Value w16144(const Call& c) { (void)c;   const double y2_96501 = num(c.fn->held_()[0]);   
return Value(y2_96501);
}
// endWindow 131347
Value w16170(const Call& c) { Globals& G = *now_; (void)c;     Value l_96684 = c[0]; Value s2_96685 = c[1]; Value o_96686 = c[2]; Value y_96687 = c[3]; Value w_96688 = c[4]; Value h4_96689 = c[5]; Value shut3_96690 = c[6]; 
(void)({ const Value t230517[] = {l_96684, s2_96685, o_96686, y_96687, w_96688, h4_96689, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_4308, undefined, t230517, uint32_t(7)); });
(void)({ const Value t230518[] = {l_96684, s2_96685, Value((num(add(o_96686, Value((num(w_96688) / 2.0)))) - 0.025)), y_96687, Value(0.05), h4_96689, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_4308, undefined, t230518, uint32_t(8)); });
for (Walk t230519(listed({Value((-0.46)), w_96688})); t230519.next();) { Value u_96691 = t230519.now();
(void)({ const Value t230520[] = {l_96684, s2_96685, add(o_96686, u_96691), y_96687, Value(0.46), h4_96689, shut3_96690}; call(G.onEnd_4308, undefined, t230520, uint32_t(7)); });
}
return undefined;
}
// wagon 131927
Value w16226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_97004 = c[0]; Value j_97005 = c[1]; Value n3_97006 = c[2]; Value f3_97007 = c[3]; Value b_97008 = c[4]; Value r4_97009 = c[5]; Value far8_97010 = c[6]; Value seed2_97011 = c[7]; 
Value L5_97012 = get(self, NM(207), SITE(144361)); Value d_97013 = listed({Value(({ Value t230971 = element(f3_97007, 0.0); (num(t230971) - num(element(b_97008, 0.0))); })), Value(({ Value t230972 = element(f3_97007, 1.0); (num(t230972) - num(element(b_97008, 1.0))); })), Value(({ Value t230973 = element(f3_97007, 2.0); (num(t230973) - num(element(b_97008, 2.0))); }))}); double len3_97014 = ({ const double t230975 = ({ Value t230974 = element(d_97013, 0.0); Jhypot(num(t230974), num(element(d_97013, 2.0))); }); truthy(t230975) ? t230975 : 1.0; }); Value U2_97015 = ({ const Value t230976 = d_97013; ({ const Value t230977[] = {Value(function(w16227, "", 1, {Value(len3_97014)}, 2))}; invoke(t230976, NM(16), SITE(144362), t230977, uint32_t(1)); }); }); Value V5_97016 = listed({Value((-num(element(U2_97015, 2.0)))), Value(0.0), element(U2_97015, 0.0)}); Value m3_97017 = ({ const Value t230978 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t230979[] = {Value(function(w16228, "", 1, {f3_97007, b_97008}, 2))}; invoke(t230978, NM(16), SITE(144363), t230979, uint32_t(1)); }); }); double h4_97018 = (len3_97014 / 2.0); double near14_97020 = ((({ double t230982 = ({ Value t230980 = element(m3_97017, 0.0); (num(t230980) * num(element(V5_97016, 0.0))); }); (t230982 + ({ Value t230981 = element(m3_97017, 2.0); (num(t230981) * num(element(V5_97016, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back6_97021 = ((({ double t230985 = ({ Value t230983 = element(m3_97017, 0.0); (num(t230983) * num(element(U2_97015, 0.0))); }); (t230985 + ({ Value t230984 = element(m3_97017, 2.0); (num(t230984) * num(element(U2_97015, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim15_97023 = get(self, NM(65), SITE(144364));

Value glass3_97027 = (less(dim15_97023, Value(0.3), 1) ? ({ const Value t230986[] = {G.GLASS10_4342, listed({Value(255.0), Value(226.0), Value(170.0)}), dim15_97023}; call(G.mix33_4339, undefined, t230986, uint32_t(3)); }) : G.GLASS10_4342); double gk_97028 = (less(dim15_97023, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_97030 = Value(function(w16236, "lamp8", 2, {dim15_97023, m3_97017, U2_97015, V5_97016, self}, 2));

bool first4_97032 = equal(j_97005, Value(0.0)); bool last4_97033 = equal(j_97005, Value((num(n3_97006) - 1.0)));
(void)f16234(h4_97018, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
if (equal(what_97004, TX(13828))) {
{
double w2_97087 = 1.68; double N8_97088 = 13.0;
if ((first4_97032 || last4_97033)) {
{
double g_97089 = (first4_97032 ? 1.0 : (-1.0));
(void)f16237(g_97089, N8_97088, 1.1, 4.5, w2_97087, G.WHITE26_4333, h4_97018, L5_97012, near14_97020, back6_97021, m3_97017, U2_97015, V5_97016);
(void)f16233(((g_97089 > 0.0) ? (-h4_97018) : ((-h4_97018) + N8_97088)), ((g_97089 > 0.0) ? (h4_97018 - N8_97088) : h4_97018), 0.9, 4.5, w2_97087, G.WHITE26_4333, undefined, back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16232(Value(((g_97089 > 0.0) ? (-h4_97018) : ((-h4_97018) + (N8_97088 * 0.3)))), Value(((g_97089 > 0.0) ? (h4_97018 - (N8_97088 * 0.3)) : h4_97018)), 1.5, 2.0, w2_97087, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16235(((g_97089 > 0.0) ? ((-h4_97018) + 2.0) : (((-h4_97018) + N8_97088) + 1.0)), ((g_97089 > 0.0) ? ((h4_97018 - N8_97088) - 1.0) : (h4_97018 - 2.0)), 2.6, 3.4, w2_97087, 1.4, 0.8, far8_97010, glass3_97027, gk_97028, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)({ const Value t230987 = L5_97012; ({ const Value t230988[] = {f16229(Value((g_97089 * (h4_97018 - (N8_97088 * 0.5)))), Value(3.5), Value((-1.0)), m3_97017, U2_97015, V5_97016), f16229(Value((g_97089 * (h4_97018 - (N8_97088 * 0.5)))), Value(3.5), Value(1.0), m3_97017, U2_97015, V5_97016), f16229(Value((g_97089 * (h4_97018 - (N8_97088 * 0.72)))), Value(4.15), Value(1.0), m3_97017, U2_97015, V5_97016), f16229(Value((g_97089 * (h4_97018 - (N8_97088 * 0.72)))), Value(4.15), Value((-1.0)), m3_97017, U2_97015, V5_97016), G.GLASS10_4342, Value(3.0)}; invoke(t230987, NM(767), SITE(144365), t230988, uint32_t(6)); }); });
(void)({ const Value t230989[] = {Value((g_97089 * h4_97018)), Value(1.7)}; call(lamp8_97030, undefined, t230989, uint32_t(2)); });
}
} else {
{
(void)f16233((-h4_97018), h4_97018, 0.9, 4.5, w2_97087, G.WHITE26_4333, undefined, back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16232(Value((-h4_97018)), Value(h4_97018), 1.5, 2.0, w2_97087, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16235(((-h4_97018) + 2.0), (h4_97018 - 2.0), 2.6, 3.4, w2_97087, 1.4, 0.8, far8_97010, glass3_97027, gk_97028, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
}
}
return undefined;
}
}
if (equal(what_97004, TX(13827))) {
{
double w2_97090 = 1.42; Value c3_97091 = get(self, NM(417), SITE(144366)); Value body3_97092 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f16233((-h4_97018), h4_97018, 0.55, 3.42, w2_97090, body3_97092, listed({Value(170.0), Value(176.0), Value(178.0)}), back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16232(Value((-h4_97018)), Value(h4_97018), 2.95, 3.28, w2_97090, c3_97091, 3.0, 0.02, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
if ((std::fabs(num(far8_97010)) > 500.0)) {
(void)f16232(Value(((-h4_97018) + 1.0)), Value((h4_97018 - 1.0)), 1.75, 2.7, w2_97090, ({ const Value t230990[] = {glass3_97027, body3_97092, Value(0.4)}; call(G.mix33_4339, undefined, t230990, uint32_t(3)); }), gk_97028, 0.02, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
} else {
{ double e_97093 = 0.0;
for (; (e_97093 < 4.0); (e_97093 = (e_97093 + 1.0))) {
{
double a2_97094 = (((-h4_97018) + 1.42) + (e_97093 * 4.95));
(void)f16232(Value(a2_97094), Value((a2_97094 + 1.48)), 0.7, 1.55, w2_97090, c3_97091, 3.0, 0.02, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
for (Walk t230992(listed({Value((a2_97094 + 0.08)), Value((a2_97094 + 0.8))})); t230992.next();) { Value u_97095 = t230992.now();
(void)f16232(u_97095, add(u_97095, Value(0.6)), 1.65, 2.75, w2_97090, glass3_97027, gk_97028, 0.02, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
}
(void)f16232(Value((a2_97094 + 2.1)), Value((a2_97094 + 4.1)), 1.67, 2.72, w2_97090, glass3_97027, gk_97028, 0.02, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
}
} }
}
if (((first4_97032 && (back6_97021 > 0.0)) || (last4_97033 && (back6_97021 < 0.0)))) {
{
double u_97096 = (back6_97021 * h4_97018);
for (Walk t230993(listed({listed({Value(0.55), Value(3.42), Value(w2_97090), c3_97091, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t230993.next();) { const Value t230994 = listOf(t230993.now()); Value y02_97097 = element(t230994, 0.0); Value y12_97098 = element(t230994, 1.0); Value v_97099 = element(t230994, 2.0); Value q2_97100 = element(t230994, 3.0); Value z_97101 = element(t230994, 4.0); Value e_97102 = element(t230994, 5.0);
(void)({ const Value t230995 = L5_97012; ({ const Value t230996[] = {({ double t230997 = (u_97096 + (back6_97021 * num(e_97102))); f16229(Value(t230997), y02_97097, Value((-num(v_97099))), m3_97017, U2_97015, V5_97016); }), f16229(Value((u_97096 + (back6_97021 * num(e_97102)))), y02_97097, v_97099, m3_97017, U2_97015, V5_97016), f16229(Value((u_97096 + (back6_97021 * num(e_97102)))), y12_97098, v_97099, m3_97017, U2_97015, V5_97016), ({ double t230998 = (u_97096 + (back6_97021 * num(e_97102))); f16229(Value(t230998), y12_97098, Value((-num(v_97099))), m3_97017, U2_97015, V5_97016); }), q2_97100, z_97101}; invoke(t230995, NM(767), SITE(144367), t230996, uint32_t(6)); }); });
}
}
}
if (first4_97032) {
(void)({ const Value t230999[] = {Value(h4_97018), Value(1.2)}; call(lamp8_97030, undefined, t230999, uint32_t(2)); });
}
if (last4_97033) {
(void)({ const Value t231000[] = {Value((-h4_97018)), Value(1.2)}; call(lamp8_97030, undefined, t231000, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_97004, TX(12615))) {
{
double engines_97103 = (2.0 + double(i32((num(({ const Value t231001[] = {Value(5.0)}; call(r4_97009, undefined, t231001, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_97104 = (less(({ const Value t231003[] = {Value(6.0)}; call(r4_97009, undefined, t231003, uint32_t(1)); }), Value(0.6), 0) ? TX(71) : (less(({ const Value t231002[] = {Value(6.0)}; call(r4_97009, undefined, t231002, uint32_t(1)); }), Value(0.8), 0) ? TX(12533) : TX(12534))); double w2_97105 = 1.5;
if (less(j_97005, Value(engines_97103), 0)) {
{
Value c3_97106 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f16233((-h4_97018), (h4_97018 - 0.3), 1.0, 1.9, w2_97105, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16233(((-h4_97018) + 0.6), (h4_97018 - 4.8), 1.9, 4.3, 1.15, c3_97106, undefined, back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16233((h4_97018 - 4.6), (h4_97018 - 2.0), 1.9, 4.8, w2_97105, c3_97106, undefined, back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16233((h4_97018 - 2.0), (h4_97018 - 0.5), 1.9, 3.0, 1.0, c3_97106, undefined, back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16232(Value((h4_97018 - 4.0)), Value((h4_97018 - 2.6)), 3.4, 4.3, w2_97105, G.GLASS10_4342, 3.0, 0.02, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
if (first4_97032) {
(void)({ const Value t231004[] = {Value(h4_97018), Value(3.2)}; call(lamp8_97030, undefined, t231004, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_97104, TX(71)) || (Jmod(num(j_97005), 9.0) < 3.0))) {
{
(void)f16233((-h4_97018), h4_97018, 0.9, 1.25, 1.3, G.DARK9_4332, undefined, back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
Value a2_97107 = ({ const Value t231005[] = {add(Value(10.0), j_97005)}; call(r4_97009, undefined, t231005, uint32_t(1)); });
(void)f16233(((-h4_97018) + 0.7), (h4_97018 - 0.7), 1.25, 3.95, 1.3, ({ Value t231007 = G.BOX4_4340; element(t231007, double(i32((num(({ const Value t231006[] = {add(Value(20.0), j_97005)}; call(r4_97009, undefined, t231006, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
if (less(a2_97107, Value(0.16), 3)) {
{
double q2_97108 = (less(a2_97107, Value(0.4), 0) ? 2.6 : 0.0);
(void)f16233((((-h4_97018) + 0.7) + q2_97108), ((h4_97018 - 0.7) - q2_97108), 3.98, 6.7, 1.3, ({ Value t231009 = G.BOX4_4340; element(t231009, double(i32((num(({ const Value t231008[] = {add(Value(60.0), j_97005)}; call(r4_97009, undefined, t231008, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
}
}
}
} else {
if (equal(kind3_97104, TX(12533))) {
{
Value c3_97109 = ({ Value t231010 = G.BOX4_4340; element(t231010, (truthy(Jmod(num(j_97005), 5.0)) ? 6.0 : 4.0)); });
(void)f16233((-h4_97018), h4_97018, 0.9, 1.2, 1.2, G.DARK9_4332, undefined, back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
{ double e_97111 = 0.0;
for (; (e_97111 < 5.0); (e_97111 = (e_97111 + 1.0))) {
{
const Value t231012 = listOf(f16238(e_97111)); Value v0_97113 = element(t231012, 0.0); Value y02_97114 = element(t231012, 1.0); const Value t231013 = listOf(f16238((e_97111 + 1.0))); Value v1_97115 = element(t231013, 0.0); Value y12_97116 = element(t231013, 1.0);
(void)({ const Value t231014 = L5_97012; ({ const Value t231015[] = {f16229(Value(((-h4_97018) + 1.0)), y02_97114, Value((near14_97020 * num(v0_97113))), m3_97017, U2_97015, V5_97016), f16229(Value((h4_97018 - 1.0)), y02_97114, Value((near14_97020 * num(v0_97113))), m3_97017, U2_97015, V5_97016), f16229(Value((h4_97018 - 1.0)), y12_97116, Value((near14_97020 * num(v1_97115))), m3_97017, U2_97015, V5_97016), f16229(Value(((-h4_97018) + 1.0)), y12_97116, Value((near14_97020 * num(v1_97115))), m3_97017, U2_97015, V5_97016), f16230(c3_97109, (0.78 + (0.1 * e_97111))), Value(3.0)}; invoke(t231014, NM(767), SITE(144368), t231015, uint32_t(6)); }); });
}
} }
double u_97110 = (back6_97021 * (h4_97018 - 1.0));
{ double e_97118 = 0.0;
for (; (e_97118 < 8.0); (e_97118 = (e_97118 + 1.0))) {
{
double q2_97119 = ((e_97118 * M_PI) / 4.0); double q1_97120 = (q2_97119 + (M_PI / 4.0));
(void)({ const Value t231017 = L5_97012; ({ const Value t231018[] = {f16229(Value(u_97110), Value(2.8), Value(0.0), m3_97017, U2_97015, V5_97016), f16229(Value(u_97110), Value((2.8 + (1.5 * std::sin(q2_97119)))), Value((1.5 * std::cos(q2_97119))), m3_97017, U2_97015, V5_97016), f16229(Value(u_97110), Value((2.8 + (1.5 * std::sin(q1_97120)))), Value((1.5 * std::cos(q1_97120))), m3_97017, U2_97015, V5_97016), f16229(Value(u_97110), Value(2.8), Value(0.0), m3_97017, U2_97015, V5_97016), f16230(c3_97109, 0.75), Value(3.0)}; invoke(t231017, NM(767), SITE(144369), t231018, uint32_t(6)); }); });
}
} }
(void)f16233((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK9_4332, undefined, back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
}
} else {
{
Value c3_97121 = ({ Value t231019 = G.BOX4_4340; element(t231019, (truthy(Jmod(num(j_97005), 4.0)) ? 4.0 : 5.0)); });
(void)f16233(((-h4_97018) + 0.4), (h4_97018 - 0.4), 2.0, 4.6, w2_97105, c3_97121, listed({Value(58.0), Value(54.0), Value(52.0)}), back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16232(Value(((-h4_97018) + 3.0)), Value((h4_97018 - 3.0)), 1.0, 2.0, 1.1, f16230(c3_97121, 0.7), MISSING, MISSING, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
}
}
}
return undefined;
}
}
if (equal(what_97004, TX(13829))) {
{
double w2_97122 = 1.45;
if (first4_97032) {
{
Value c3_97123 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f16233((-h4_97018), (h4_97018 - 3.0), 1.0, 4.1, w2_97122, c3_97123, listed({Value(92.0), Value(60.0), Value(54.0)}), back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16237(1.0, 3.0, 2.2, 4.1, w2_97122, c3_97123, h4_97018, L5_97012, near14_97020, back6_97021, m3_97017, U2_97015, V5_97016);
(void)f16232(Value((-h4_97018)), Value((h4_97018 - 0.4)), 1.6, 2.1, w2_97122, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16232(Value((h4_97018 - 3.6)), Value((h4_97018 - 2.2)), 2.9, 3.7, w2_97122, G.GLASS10_4342, 3.0, 0.03, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)({ const Value t231020[] = {Value(h4_97018), Value(2.2)}; call(lamp8_97030, undefined, t231020, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t231021 = listed({Value(54.0), Value(86.0), Value(140.0)}); f16233((-h4_97018), h4_97018, 1.0, 3.9, w2_97122, t231021, listed({Value(74.0), Value(76.0), Value(78.0)}), back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016); });
(void)f16232(Value((-h4_97018)), Value(h4_97018), 2.05, 3.15, w2_97122, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16232(Value((-h4_97018)), Value(h4_97018), 1.25, 1.5, w2_97122, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16235(((-h4_97018) + 1.4), (h4_97018 - 1.2), 2.2, 3.0, w2_97122, 2.24, 1.35, far8_97010, glass3_97027, gk_97028, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
if (last4_97033) {
(void)({ const Value t231022[] = {Value((-h4_97018)), Value(1.6)}; call(lamp8_97030, undefined, t231022, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_97004, TX(2390))) {
{
double w2_97124 = 1.42; Value c3_97125 = ({ Value t231023 = G.LOCAL_4341; element(t231023, double(i32(Jmod((Jmod(num(seed2_97011), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f16233((-h4_97018), h4_97018, 0.9, 3.8, w2_97124, c3_97125, listed({Value(150.0), Value(154.0), Value(156.0)}), back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16232(Value((-h4_97018)), Value(h4_97018), 1.95, 3.15, w2_97124, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16235(((-h4_97018) + 1.6), (h4_97018 - 1.4), 2.1, 3.0, w2_97124, 2.0, 1.5, far8_97010, glass3_97027, gk_97028, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
double u_97126 = (back6_97021 * h4_97018);
(void)({ const Value t231024 = L5_97012; ({ const Value t231025[] = {f16229(Value((u_97126 + (back6_97021 * 0.03))), Value(2.2), Value((-1.0)), m3_97017, U2_97015, V5_97016), f16229(Value((u_97126 + (back6_97021 * 0.03))), Value(2.2), Value(1.0), m3_97017, U2_97015, V5_97016), f16229(Value((u_97126 + (back6_97021 * 0.03))), Value(3.1), Value(1.0), m3_97017, U2_97015, V5_97016), f16229(Value((u_97126 + (back6_97021 * 0.03))), Value(3.1), Value((-1.0)), m3_97017, U2_97015, V5_97016), glass3_97027, Value(gk_97028)}; invoke(t231024, NM(767), SITE(144370), t231025, uint32_t(6)); }); });
if (first4_97032) {
(void)({ const Value t231026[] = {Value(h4_97018), Value(1.7)}; call(lamp8_97030, undefined, t231026, uint32_t(2)); });
}
if (last4_97033) {
(void)({ const Value t231027[] = {Value((-h4_97018)), Value(1.7)}; call(lamp8_97030, undefined, t231027, uint32_t(2)); });
}
return undefined;
}
}
bool red_97034 = equal(what_97004, TX(12393)); double w_97035 = (red_97034 ? 1.32 : 1.48); Value c2_97036 = (red_97034 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first4_97032 && !red_97034)) {
{
(void)f16237(1.0, 7.0, 1.4, 4.1, w_97035, c2_97036, h4_97018, L5_97012, near14_97020, back6_97021, m3_97017, U2_97015, V5_97016);
(void)f16233((-h4_97018), (h4_97018 - 7.0), 1.0, 4.1, w_97035, c2_97036, listed({Value(120.0), Value(116.0), Value(114.0)}), back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)({ const Value t231028 = L5_97012; ({ const Value t231029[] = {f16229(Value((h4_97018 - 3.4)), Value(3.05), Value((-1.1)), m3_97017, U2_97015, V5_97016), f16229(Value((h4_97018 - 3.4)), Value(3.05), Value(1.1), m3_97017, U2_97015, V5_97016), f16229(Value((h4_97018 - 5.0)), Value(3.75), Value(1.1), m3_97017, U2_97015, V5_97016), f16229(Value((h4_97018 - 5.0)), Value(3.75), Value((-1.1)), m3_97017, U2_97015, V5_97016), G.GLASS10_4342, Value(3.0)}; invoke(t231028, NM(767), SITE(144371), t231029, uint32_t(6)); }); });
}
} else {
(void)f16233((-h4_97018), h4_97018, 1.0, (red_97034 ? 3.7 : 4.1), w_97035, c2_97036, listed({Value(122.0), Value(118.0), Value(116.0)}), back6_97021, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
}
(void)f16232(Value((-h4_97018)), Value(((first4_97032 && !red_97034) ? (h4_97018 - 3.0) : h4_97018)), 1.05, 1.45, w_97035, f16230(c2_97036, 0.72), 3.0, 0.015, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
(void)f16235(((-h4_97018) + 1.2), (first4_97032 ? (h4_97018 - (red_97034 ? 5.0 : 8.0)) : (h4_97018 - 1.0)), 2.2, 3.15, w_97035, (red_97034 ? 2.1 : 2.4), (red_97034 ? 1.5 : 1.8), far8_97010, glass3_97027, gk_97028, L5_97012, near14_97020, m3_97017, U2_97015, V5_97016);
if (first4_97032) {
(void)({ const Value t231030[] = {Value(h4_97018), Value(1.8)}; call(lamp8_97030, undefined, t231030, uint32_t(2)); });
}
if (last4_97033) {
(void)({ const Value t231031[] = {Value((-h4_97018)), Value(1.8)}; call(lamp8_97030, undefined, t231031, uint32_t(2)); });
}
return undefined;
}
// pick 132924
Value w16259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97174 = c[0]; 
return element(l_97174, double(i32(({ Value t231133 = ({ const Value t231132 = self; invoke(t231132, NM(61), SITE(144440), nullptr, uint32_t(0)); }); (num(t231133) * num(lengthOf(l_97174, SITE(144441)))); })) | i32(0.0)));
}
// each4 133708
Value f16342(Value A3_97812, Value B14_97813, double w_97814, Value fn_97815, Value a2_97801, Value b_97802, Value g_97803, Value S44_97806) { 
{ double i_97816 = Jmax(0.0, std::ceil((((num(a2_97801) - num(A3_97812)) / w_97814) - 0.000001)));
for (; (less(add(A3_97812, Value((i_97816 * w_97814))), Value((Jmin(num(b_97802), num(B14_97813)) - 0.000001)), 0) && less(add(add(A3_97812, Value((i_97816 * w_97814))), Value((w_97814 * 0.7))), B14_97813, 0)); (i_97816 = (i_97816 + 1.0))) {
{
Value X_97817 = add(A3_97812, Value((i_97816 * w_97814)));
if (truthy(({ const Value t232378 = ({ const Value t232377 = g_97803; !truthy(t232377) ? t232377 : Value(({ Value t232376 = add(X_97817, Value(w_97814)); less(t232376, add(element(g_97803, 0.0), Value(0.2)), 1); })); }); !truthy(t232378) ? t232378 : Value(less(X_97817, Value((num(element(g_97803, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t232379[] = {X_97817, Value(i_97816), Value(function(w16343, "", 0, {X_97817, S44_97806}, 2))}; call(fn_97815, undefined, t232379, uint32_t(3)); });
}
} }
return undefined;
}
// hall 133818
Value w16365(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97929 = c[0]; Value a2_97930 = c[1]; Value b_97931 = c[2]; 
Value g_97932 = get(get(K2_97929, NM(1903), SITE(145067)), NM(359), SITE(145068));
if (truthy(({ const Value t232534 = ({ const Value t232533 = g_97932; !truthy(t232533) ? t232533 : Value(less(a2_97930, element(g_97932, 1.0), 0)); }); !truthy(t232534) ? t232534 : Value(less(b_97931, element(g_97932, 0.0), 1)); }))) {
{
if (less(a2_97930, element(g_97932, 0.0), 0)) {
(void)({ const Value t232535 = G.FENCE_4401; ({ const Value t232536[] = {K2_97929, a2_97930, element(g_97932, 0.0)}; invoke(t232535, NM(1717), SITE(145069), t232536, uint32_t(3)); }); });
}
if (less(b_97931, element(g_97932, 1.0), 1)) {
(void)({ const Value t232537 = G.FENCE_4401; ({ const Value t232538[] = {K2_97929, element(g_97932, 1.0), b_97931}; invoke(t232537, NM(1717), SITE(145070), t232538, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t232539 = K2_97929; ({ const Value t232540[] = {a2_97930, b_97931, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t232539, NM(568), SITE(145071), t232540, uint32_t(6)); }); });
(void)({ const Value t232541 = K2_97929; ({ const Value t232542[] = {a2_97930, b_97931, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t232543[] = {get(G.C2_4390, NM(3409), SITE(145072)), Value(0.9)}; call(G.dim10_4389, undefined, t232543, uint32_t(2)); })}; invoke(t232541, NM(675), SITE(145073), t232542, uint32_t(7)); }); });
return undefined;
}
// function 136288
Value w16530(const Call& c) { (void)c;     Value v_98759 = c[0]; Value i_98760 = c[1]; Value q2_98761 = c[2]; 
return Value((!truthy(i_98760) || ((num(v_98759) - num(element(q2_98761, (num(i_98760) - 1.0)))) > 0.2)));
}
// veil 136328
Value w16536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98786 = c[0]; Value b_98787 = c[1]; Value c2_98788 = c[2]; Value d_98789 = c[3]; Value col_98790 = c[4]; Value ka_98791 = c[5]; Value t234786 = c[6]; if (t234786.undef()) t234786 = ka_98791; Value kb_98792 = t234786; Value t234787 = c[7]; if (t234787.undef()) t234787 = kb_98792; Value kc_98793 = t234787; Value t234788 = c[8]; if (t234788.undef()) t234788 = ka_98791; Value kd_98794 = t234788; 
Value q2_98795 = Value(function(w16537, "q2", 2, {col_98790, self}, 2));
(void)({ const Value t234789[] = {a2_98786, ka_98791}; call(q2_98795, undefined, t234789, uint32_t(2)); });
(void)({ const Value t234790[] = {b_98787, kb_98792}; call(q2_98795, undefined, t234790, uint32_t(2)); });
(void)({ const Value t234791[] = {c2_98788, kc_98793}; call(q2_98795, undefined, t234791, uint32_t(2)); });
(void)({ const Value t234792[] = {a2_98786, ka_98791}; call(q2_98795, undefined, t234792, uint32_t(2)); });
(void)({ const Value t234793[] = {c2_98788, kc_98793}; call(q2_98795, undefined, t234793, uint32_t(2)); });
(void)({ const Value t234794[] = {d_98789, kd_98794}; call(q2_98795, undefined, t234794, uint32_t(2)); });
return undefined;
}
// apartX 138209
Value w16809(const Call& c) { (void)c;     Value a2_100152 = c[0]; Value b_100153 = c[1]; 
return Value(({ double t236779 = ({ double t236775 = ({ Value t236773 = element(a2_100152, 0.0); (num(t236773) - num(element(b_100153, 2.0))); }); Jmax(Jmax(0.0, t236775), ({ Value t236774 = element(b_100153, 0.0); (num(t236774) - num(element(a2_100152, 2.0))); })); }); Jhypot(t236779, ({ double t236778 = ({ Value t236776 = element(a2_100152, 1.0); (num(t236776) - num(element(b_100153, 3.0))); }); Jmax(Jmax(0.0, t236778), ({ Value t236777 = element(b_100153, 1.0); (num(t236777) - num(element(a2_100152, 3.0))); })); })); }));
}
// rightAt 141247
Value w16952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100566 = c[0]; Value z_100567 = c[1]; 
return (truthy(get(self, NM(548), SITE(148664))) ? ({ Value t237851 = get(self, NM(4), SITE(148659)); Value t237852 = get(self, NM(104), SITE(148660)); f817(t237851, t237852, X_100566, z_100567, get(self, NM(548), SITE(148661))); }) : ({ const Value t237853 = get(self, NM(104), SITE(148662)); ({ const Value t237854[] = {X_100566, z_100567, Value(1.0), Value(function(w16953, "", 0, {X_100566, z_100567, self}, 2))}; invoke(t237853, NM(3479), SITE(148663), t237854, uint32_t(4)); }); }));
}
// worn 141297
Value w16961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100595 = c[0]; Value side8_100596 = c[1]; Value h4_100597 = c[2]; Value d_100598 = c[3]; 
Value H7_100599 = ({ const Value t237913 = get(p_100595, NM(552), SITE(148710)); !t237913.none() ? t237913 : ({ const Value t237911 = get(self, NM(4), SITE(148711)); ({ const Value t237912[] = {get(p_100595, NM(103), SITE(148712))}; invoke(t237911, NM(42), SITE(148713), t237912, uint32_t(1)); }); }); }); double rise_100600 = ((num(h4_100597) - num(H7_100599)) - 3.0); Value X_100601 = get(p_100595, NM(103), SITE(148714));
if (truthy(({ const Value t237916 = ({ const Value t237915 = ({ const Value t237914 = get(self, NM(548), SITE(148715)); truthy(t237914) ? t237914 : get(get(self, NM(4), SITE(148716)), NM(457), SITE(148717)); }); truthy(t237915) ? t237915 : Value(less(d_100598, Value(24.0), 0)); }); truthy(t237916) ? t237916 : Value((rise_100600 < 2.0)); }))) {
return h4_100597;
}
Value steep3_100602 = ({ const Value t237917[] = {Value((rise_100600 / num(d_100598))), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t237917, uint32_t(3)); });
if (less(steep3_100602, Value(0.02), 0)) {
return h4_100597;
}
Value sd_100603 = ({ Value t237918 = get(get(self, NM(4), SITE(148718)), NM(516), SITE(148719)); add(t237918, Value((less(side8_100596, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_100604 = add(X_100601, Value((34.0 * num(({ const Value t237919[] = {sd_100603, Value(1400.0), Value((num(d_100598) / 130.0)), Value((num(X_100601) / 420.0))}; call(G.noise2_270, undefined, t237919, uint32_t(4)); }))))); Value far8_100605 = ({ const Value t237920[] = {d_100598, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t237920, uint32_t(3)); }); double a2_100607 = (less(far8_100605, Value(1.0), 0) ? ({ double t237922 = f16962(({ const Value t237921[] = {sd_100603, Value(1401.0), Value((num(x_100604) / 62.0))}; call(G.noise_269, undefined, t237921, uint32_t(3)); })); (t237922 * (1.0 - num(far8_100605))); }) : 0.0); double b_100608 = f16962(({ const Value t237923[] = {sd_100603, Value(1402.0), Value((num(x_100604) / 190.0)), Value((num(d_100598) / 1500.0))}; call(G.noise2_270, undefined, t237923, uint32_t(4)); }));
return Value((num(h4_100597) - ({ double t237925 = ((num(steep3_100602) * num(({ const Value t237924[] = {d_100598, Value(24.0), Value(75.0)}; call(G.ease_267, undefined, t237924, uint32_t(3)); }))) * Jmin(44.0, (rise_100600 * 0.22))); (t237925 * ((0.55 * a2_100607) + ((0.45 + (0.55 * num(far8_100605))) * b_100608))); })));
}
// lot 141738
Value w17012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101015 = c[0]; Value z_101016 = c[1]; Value side8_101017 = c[2]; 
Value w_101018 = get(self, NM(4), SITE(149276)); Value sd_101019 = add(get(w_101018, NM(516), SITE(149277)), side8_101017); double i_101020 = std::floor((num(X_101015) / 64.0)); Value n3_101021 = ({ const Value t238696[] = {z_101016}; call(G.rowOf2_4187, undefined, t238696, uint32_t(1)); }); Value r4_101022 = ({ const Value t238697[] = {sd_101019, Value(91.0), Value(i_101020), n3_101021}; call(G.hash_268, undefined, t238697, uint32_t(4)); }); double k_101023 = (0.96 + (0.08 * num(({ const Value t238698[] = {sd_101019, Value(92.0), Value(i_101020), n3_101021}; call(G.hash_268, undefined, t238698, uint32_t(4)); })))); Value M7_101024 = ({ const Value t238700 = self; Value t238699 = get(t238700, NM(1952), SITE(149278)); if (t238699.none()) { t238699 = construct(global(NM(653), SITE(149280)), nullptr, uint32_t(0)); set(t238700, NM(1952), t238699, SITE(149279)); } t238699; }); double q2_101025 = std::floor((num(X_101015) / 100.0));
Value on14_101026 = ({ const Value t238701 = M7_101024; ({ const Value t238702[] = {Value(q2_101025)}; invoke(t238701, NM(75), SITE(149281), t238702, uint32_t(1)); }); });
if (({ Value t238703 = on14_101026; equal(t238703, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_101024, NM(111), SITE(149282)), Value(900.0), 1)) {
(void)({ const Value t238704 = M7_101024; invoke(t238704, NM(478), SITE(149283), nullptr, uint32_t(0)); });
}
(void)({ const Value t238705 = M7_101024; ({ const Value t238706[] = {Value(q2_101025), (on14_101026 = Value(less(lengthOf(({ const Value t238707 = w_101018; ({ const Value t238708[] = {Value(((q2_101025 * 100.0) - 250.0)), Value(((q2_101025 * 100.0) + 350.0)), TX(486)}; invoke(t238707, NM(100), SITE(149284), t238708, uint32_t(3)); }); }), SITE(149285)), Value(0.0), 1)))}; invoke(t238705, NM(76), SITE(149286), t238706, uint32_t(2)); }); });
}
}

if (!truthy(on14_101026)) {
return ((((less(r4_101022, Value(0.12), 0) && less(z_101016, Value(95.0), 1)) && less(X_101015, Value(((i_101020 * 64.0) + 8.0)), 1)) && less(X_101015, Value(((i_101020 * 64.0) + 50.0)), 0)) ? f17013(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_101020 * 64.0) + 8.0), ((i_101020 * 64.0) + 50.0), 0.0, k_101023, i_101020, n3_101021) : null);
}
return (((num(X_101015) - (i_101020 * 64.0)) < 11.0) ? f17013(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_101020 * 64.0), ((i_101020 * 64.0) + 11.0), 1.0, k_101023, i_101020, n3_101021) : f17013(((less(r4_101022, Value(0.16), 0) && less(z_101016, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r4_101022, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r4_101022, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_101020 * 64.0) + 11.0), ((i_101020 * 64.0) + 64.0), 0.0, k_101023, i_101020, n3_101021));
}
// function 142074
Value w17074(const Call& c) { (void)c;   const Value X2_101327 = c.fn->held_()[0]; const Value r4_101328 = c.fn->held_()[1];  Value q2_101329 = c[0]; 
return Value((less(X2_101327, Value((num(get(q2_101329, NM(103), SITE(149978))) - num(r4_101328))), 1) && less(X2_101327, add(get(q2_101329, NM(101), SITE(149979)), r4_101328), 0)));
}
// open11 142121
Value f17091(Value p_101361, Value off3_101095) { 
return ({ const Value t239445 = off3_101095; ({ const Value t239446[] = {Value(function(w17092, "", 1, {p_101361}, 2))}; invoke(t239445, NM(73), SITE(150014), t239446, uint32_t(1)); }); });
}
// function 142593
Value w17178(const Call& c) { (void)c;     Value q2_101829 = c[0]; 
return ({ const Value t240342 = get(q2_101829, NM(1118), SITE(150761)); truthy(t240342) ? t240342 : Value(0.0); });
}
// function 143935
Value w17326(const Call& c) { (void)c;     Value n3_102830 = c[0]; 
return Value(double(i32(num(n3_102830)) | i32(0.0)));
}
// blur2 144090
Value w17355(const Call& c) { (void)c;     Box* l_102950 = box(c[0]); Value r4_102951 = c[1]; 
{ double k_102952 = 0.0;
for (; (k_102952 < 2.0); (k_102952 = (k_102952 + 1.0))) {
{
Value s2_102953 = listed({Value(0.0)});
for (Walk t242945(l_102950->v); t242945.next();) { Value v_102954 = t242945.now();
(void)({ const Value t242946 = s2_102953; ({ const Value t242947[] = {add(({ const Value t242948 = s2_102953; ({ const Value t242949[] = {Value((-1.0))}; invoke(t242948, NM(81), SITE(153514), t242949, uint32_t(1)); }); }), v_102954)}; invoke(t242946, NM(2), SITE(153515), t242947, uint32_t(1)); }); });
}
(void)(l_102950->v = ({ const Value t242950 = l_102950->v; ({ const Value t242951[] = {Value(function(w17356, "", 2, {r4_102951, Value(reinterpret_cast<uint64_t>(l_102950), 0), s2_102953}, 2))}; invoke(t242950, NM(16), SITE(153516), t242951, uint32_t(1)); }); }));
}
} }
return l_102950->v;
}
// tri 145389
Value w17381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103032 = c[0]; Value n3_103033 = c[1]; Value col_103034 = c[2]; Value uv_103035 = c[3]; 
Value N8_103036 = ({ const Value t243057[] = {({ const Value t243058[] = {element(n3_103033, 0.0), element(n3_103033, 1.0)}; call(G.add10_4768, undefined, t243058, uint32_t(2)); }), element(n3_103033, 2.0)}; call(G.add10_4768, undefined, t243057, uint32_t(2)); }); Value l_103037 = (less(({ const Value t243059[] = {({ const Value t243060[] = {({ const Value t243061[] = {element(p_103032, 1.0), element(p_103032, 0.0)}; call(G.sub2_4769, undefined, t243061, uint32_t(2)); }), ({ const Value t243062[] = {element(p_103032, 2.0), element(p_103032, 0.0)}; call(G.sub2_4769, undefined, t243062, uint32_t(2)); })}; call(G.cross5_4771, undefined, t243060, uint32_t(2)); }), N8_103036}; call(G.dot3_4770, undefined, t243059, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t243063(l_103037); t243063.next();) { Value i_103038 = t243063.now();
(void)({ const Value t243064 = get(self, NM(100), SITE(153584)); ({ const Value t243065[] = {listed({element(p_103032, i_103038), ({ const Value t243066[] = {element(n3_103033, i_103038)}; call(G.unit3_4772, undefined, t243066, uint32_t(1)); }), (truthy(uv_103035) ? element(uv_103035, i_103038) : (equal(col_103034, TX(120)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3565), SITE(153585)), col_103034))), Value((equal(col_103034, TX(120)) ? 1.0 : 0.0))})}; invoke(t243064, NM(2), SITE(153586), t243065, uint32_t(1)); }); });
}
return undefined;
}
// outOf 145539
Value w17427(const Call& c) { Globals& G = *now_; (void)c;     Value place9_103241 = c[0]; Value tail4_103242 = c[1]; 
return (truthy(element(G.OUT2_2514, place9_103241)) ? Value(function(w17428, "", 1, {place9_103241, tail4_103242}, 2)) : null);
}
// constructor 146243
Value w17505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103445 = c[0]; 
(void)({ const Value t244058 = gl_103445; set(self, NM(537), t244058, SITE(154486)); t244058; });
(void)({ const Value t244059 = construct(global(NM(653), SITE(154487)), nullptr, uint32_t(0)); set(self, NM(780), t244059, SITE(154488)); t244059; });
(void)({ const Value t244060 = Value(array()); set(self, NM(710), t244060, SITE(154489)); t244060; });
(void)({ const Value t244065 = ({ const Value t244063 = ({ const Value t244061 = global(NM(5), SITE(154490)); ({ const Value t244062[] = {TX(19)}; invoke(t244061, NM(41), SITE(154491), t244062, uint32_t(1)); }); }); ({ const Value t244064[] = {TX(20)}; invoke(t244063, NM(43), SITE(154492), t244064, uint32_t(1)); }); }); set(self, NM(186), t244065, SITE(154493)); t244065; });
(void)({ const Value t244067 = ({ const Value t244066[] = {Value(30.0)}; construct(global(NM(205), SITE(154494)), t244066, uint32_t(1)); }); set(self, NM(473), t244067, SITE(154495)); t244067; });
(void)({ const double t244068 = 0.0; set(self, NM(126), Value(t244068), SITE(154496)); t244068; });
return self;
}
// drop 146260
Value w17509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103450 = c[0]; 
Value q2_103451 = ({ const Value t244081 = get(self, NM(780), SITE(154512)); ({ const Value t244082[] = {k_103450}; invoke(t244081, NM(75), SITE(154513), t244082, uint32_t(1)); }); });
if (truthy(get(q2_103451, NM(174), SITE(154514)))) {
(void)({ const Value t244083 = self; ({ const Value t244084[] = {get(q2_103451, NM(174), SITE(154515))}; invoke(t244083, NM(2257), SITE(154516), t244084, uint32_t(1)); }); });
}
(void)({ const Value t244085 = get(self, NM(780), SITE(154517)); ({ const Value t244086[] = {k_103450}; invoke(t244085, NM(115), SITE(154518), t244086, uint32_t(1)); }); });
return undefined;
}
// mixc14 146430
Value w17524(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103556 = c[0]; Value b_103557 = c[1]; Value t_103558 = c[2]; 
return listed({({ const Value t244358[] = {element(a2_103556, 0.0), element(b_103557, 0.0), t_103558}; call(G.mix3_265, undefined, t244358, uint32_t(3)); }), ({ const Value t244359[] = {element(a2_103556, 1.0), element(b_103557, 1.0), t_103558}; call(G.mix3_265, undefined, t244359, uint32_t(3)); }), ({ const Value t244360[] = {element(a2_103556, 2.0), element(b_103557, 2.0), t_103558}; call(G.mix3_265, undefined, t244360, uint32_t(3)); })});
}
// row 146862
Value w17575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_103903 = c[0]; Value n3_103904 = c[1]; Value q2_103905 = c[2]; 
Value c2_103906 = ({ const Value t245013 = self; Value t245012 = get(t245013, NM(186), SITE(155231)); if (!truthy(t245012)) { t245012 = ({ const Value t245019 = ({ const Value t245014 = global(NM(50), SITE(155233)); ({ const Value t245015[] = {({ const Value t245016 = global(NM(5), SITE(155234)); ({ const Value t245017[] = {TX(19)}; invoke(t245016, NM(41), SITE(155235), t245017, uint32_t(1)); }); }), made(SHAPE(726), {Value(({ double t245018 = G.W7_4828; (t245018 * G.COLS5_4832); })), Value(G.H6_4829)})}; invoke(t245014, NM(55), SITE(155236), t245015, uint32_t(2)); }); }); ({ const Value t245020[] = {TX(20)}; invoke(t245019, NM(43), SITE(155237), t245020, uint32_t(1)); }); }); set(t245013, NM(186), t245012, SITE(155232)); } t245012; }); Value o_103907 = f839(land2_103903, n3_103904, q2_103905);
(void)({ const Value t245021 = c2_103906; ({ const Value t245022[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t245021, NM(118), SITE(155238), t245022, uint32_t(6)); }); });
(void)({ const Value t245023 = c2_103906; ({ const Value t245024[] = {Value(0.0), Value(0.0), Value(({ double t245025 = G.W7_4828; (t245025 * G.COLS5_4832); })), Value(G.H6_4829)}; invoke(t245023, NM(1928), SITE(155239), t245024, uint32_t(4)); }); });
{ double i_103908 = 0.0;
for (; ({ double t245027 = i_103908; (t245027 < G.COLS5_4832); }); (i_103908 = (i_103908 + 1.0))) {
{
(void)({ const Value t245028 = c2_103906; invoke(t245028, NM(35), SITE(155240), nullptr, uint32_t(0)); });
(void)({ const Value t245029 = c2_103906; invoke(t245029, NM(119), SITE(155241), nullptr, uint32_t(0)); });
(void)({ const Value t245030 = c2_103906; ({ const Value t245031[] = {Value((({ double t245032 = i_103908; (t245032 * G.W7_4828); }) + 1.0)), Value(1.0), Value((G.W7_4828 - 2.0)), Value((G.H6_4829 - 2.0))}; invoke(t245030, NM(120), SITE(155242), t245031, uint32_t(4)); }); });
(void)({ const Value t245033 = c2_103906; invoke(t245033, NM(121), SITE(155243), nullptr, uint32_t(0)); });
(void)({ const Value t245034 = c2_103906; ({ const Value t245035[] = {Value(({ double t245036 = (i_103908 + 0.5); (t245036 * G.W7_4828); })), Value((G.H6_4829 - 5.0))}; invoke(t245034, NM(187), SITE(155244), t245035, uint32_t(2)); }); });
(void)({ const Value t245037 = TX(13957); set(c2_103906, NM(27), t245037, SITE(155245)); t245037; });
(void)({ const Value t245038 = c2_103906; invoke(t245038, NM(119), SITE(155246), nullptr, uint32_t(0)); });
(void)({ const Value t245039 = c2_103906; ({ const Value t245040[] = {Value(0.0), Value(0.0), Value(({ double t245041 = (0.3 * G.H6_4829); (t245041 / G.HIGH4_4830); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU61_4835)}; invoke(t245039, NM(324), SITE(155247), t245040, uint32_t(7)); }); });
(void)({ const Value t245042 = c2_103906; invoke(t245042, NM(204), SITE(155248), nullptr, uint32_t(0)); });
double m3_103909 = ({ double t245043 = G.H6_4829; (t245043 / G.HIGH4_4830); });
if (((i_103908 < 12.0) || (i_103908 == 21.0))) {
{
(void)({ const Value t245044 = c2_103906; ({ const Value t245045[] = {Value(m3_103909), Value((-m3_103909))}; invoke(t245044, NM(188), SITE(155249), t245045, uint32_t(2)); }); });
(void)({ double t245047 = ({ double t245046 = (Jmod(i_103908, 6.0) / 6.0); (t245046 * G.TAU61_4835); }); bool t245048 = ((i_103908 > 5.0) && (i_103908 < 12.0)); f842(c2_103906, o_103907, t245047, t245048, (i_103908 == 21.0)); });
}
} else {
(void)f1168(c2_103906, Value(0.0), Value(0.0), Value(m3_103909), ({ Obj* t245049 = object(6); copyInto(t245049, o_103907); t245049->put(NM(784), ((i_103908 < 20.0) ? Value(({ double t245050 = ((i_103908 - 12.0) / 8.0); (t245050 * G.TAU61_4835); })) : ({ 0.0; undefined; }))); t245049->put(NM(361), ((i_103908 < 20.0) ? TX(637) : TX(636))); t245049->put(NM(1072), n3_103904); t245049->put(NM(507), n3_103904); t245049->put(NM(49), TX(648)); Value{t245049}; }));
}
(void)({ const Value t245051 = c2_103906; invoke(t245051, NM(40), SITE(155250), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t245052 = get(self, NM(537), SITE(155251)); ({ const Value t245053[] = {get(self, NM(174), SITE(155252)), get(c2_103906, NM(1626), SITE(155253)), Value(0.0), Value((num(n3_103904) * G.H6_4829)), Value(equal(n3_103904, Value((G.KINDS3_1543 - 1.0))))}; invoke(t245052, NM(204), SITE(155254), t245053, uint32_t(5)); }); });
return undefined;
}
// spotOf 147049
Value w17585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104006 = c[0]; 
bool far8_104007 = less(get(a2_104006, NM(522), SITE(155508)), Value(22.7), 1);
if (equal(get(get(self, NM(81), SITE(155509)), NM(83), SITE(155510)), TX(55))) {
return (far8_104007 ? listed({get(a2_104006, NM(7), SITE(155511)), ((({ Value t245350 = get(a2_104006, NM(7), SITE(155515)); less(t245350, Value((num(get(G.WC_2129, NM(60), SITE(155516))) - 0.1)), 1); }) && ({ Value t245351 = get(a2_104006, NM(7), SITE(155517)); less(t245351, add(get(G.WC_2129, NM(129), SITE(155518)), Value(0.1)), 0); })) ? ({ const Value t245349[] = {get(a2_104006, NM(522), SITE(155512)), Value((num(get(G.WC_2129, NM(522), SITE(155513))) - 0.35))}; call(G.min11_4839, undefined, t245349, uint32_t(2)); }) : get(a2_104006, NM(522), SITE(155514)))}) : listed({get(a2_104006, NM(7), SITE(155519)), Value((30.0 - num(get(a2_104006, NM(522), SITE(155520)))))}));
}
return (far8_104007 ? listed({Value((-num(get(a2_104006, NM(7), SITE(155521))))), ({ const Value t245352[] = {Value((G.SHOP3_4459 - 0.35)), add(get(a2_104006, NM(522), SITE(155522)), Value(2.9))}; call(G.min11_4839, undefined, t245352, uint32_t(2)); })}) : listed({get(a2_104006, NM(7), SITE(155523)), ({ const Value t245353[] = {Value((G.SHOP3_4459 - 0.35)), Value(({ double t245361 = (30.0 - num(get(a2_104006, NM(522), SITE(155524)))); (t245361 + ({ Value t245360 = ({ const Value t245354 = self; ({ const Value t245355[] = {get(a2_104006, NM(7), SITE(155525))}; invoke(t245354, NM(1562), SITE(155526), t245355, uint32_t(1)); }); }); (num(t245360) * num(({ const Value t245356[] = {Value(1.0), ({ const Value t245357[] = {Value(0.0), Value((({ Value t245359 = add(({ const Value t245358[] = {get(a2_104006, NM(7), SITE(155527))}; call(G.verge_2033, undefined, t245358, uint32_t(1)); }), Value(1.6)); (num(t245359) - num(get(a2_104006, NM(522), SITE(155528)))); }) / 1.6))}; call(G.max11_4840, undefined, t245357, uint32_t(2)); })}; call(G.min11_4839, undefined, t245356, uint32_t(2)); }))); })); }))}; call(G.min11_4839, undefined, t245353, uint32_t(2)); })}));
}
// function 147519
Value w17604(const Call& c) { (void)c;   const Value from4_104152 = c.fn->held_()[0]; const Value to2_104153 = c.fn->held_()[1];  Value q2_104168 = c[0]; 
return Value((less(add(get(q2_104168, NM(103), SITE(155963)), Value(100.0)), from4_104152, 1) && less(get(q2_104168, NM(103), SITE(155964)), to2_104153, 0)));
}
// begin 148361
Value w17665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104531 = c[0]; 
(void)({ const double t246811 = 0.0; set(self, NM(126), Value(t246811), SITE(156893)); t246811; });
(void)({ const Value t246812 = A3_104531; set(self, NM(1510), t246812, SITE(156894)); t246812; });
return undefined;
}
// settle 149088
Value w17721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t247419 = c[0]; if (t247419.undef()) t247419 = Value(9000.0); Value ms_104814 = t247419; 
Value t_104815 = ({ const Value t247420 = global(NM(218), SITE(157297)); invoke(t247420, NM(219), SITE(157298), nullptr, uint32_t(0)); }); Value M7_104816 = get(self, NM(173), SITE(157299));
do {
{
(void)({ const Value t247421 = M7_104816; ({ const Value t247422[] = {Value(1000000000.0), Value(200.0)}; invoke(t247421, NM(655), SITE(157300), t247422, uint32_t(2)); }); });
}
} while (truthy(({ const Value t247425 = ({ const Value t247423 = get(M7_104816, NM(147), SITE(157301)); truthy(t247423) ? t247423 : lengthOf(get(M7_104816, NM(780), SITE(157302)), SITE(157303)); }); !truthy(t247425) ? t247425 : Value(less(Value((num(({ const Value t247424 = global(NM(218), SITE(157304)); invoke(t247424, NM(219), SITE(157305), nullptr, uint32_t(0)); })) - num(t_104815))), ms_104814, 0)); })));
return undefined;
}
// function 149418
Value w17753(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_104849 = c.fn->held_()[0]; const Value near14_104911 = c.fn->held_()[1]; const Value s2_104848 = c.fn->held_()[2]; const Value f3_104883 = c.fn->held_()[3]; const Value O2_104910 = c.fn->held_()[4]; const Value lit8_104894 = c.fn->held_()[5]; const Value ex_104878 = c.fn->held_()[6]; const Value ey_104879 = c.fn->held_()[7]; const Value ez_104880 = c.fn->held_()[8];  Value w2_104997 = c[0]; 
(void)({ const Value t248338 = gl_104849; ({ const Value t248339[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4691 * 0.98)), w2_104997})}; invoke(t248338, NM(76), SITE(158197), t248339, uint32_t(2)); }); });
for (Walk t248340(near14_104911); t248340.next();) { Value q2_104998 = t248340.now();
if ((less(w2_104997, Value(2.0), 0) || ((num(get(q2_104998, NM(103), SITE(158198))) - num(s2_104848)) < 420.0))) {
{
for (Walk t248341(get(q2_104998, NM(637), SITE(158199))); t248341.next();) { Value i_104999 = t248341.now();
if (truthy(({ const Value t248349 = ({ const Value t248346 = ({ const Value t248345 = ({ Value t248343; t248343 = ({ const Value t248344 = i_104999; if (t248344.none()) goto L248342; get(t248344, NM(302), SITE(158200)); }); L248342: t248343; }); !truthy(t248345) ? t248345 : get(i_104999, NM(174), SITE(158201)); }); !truthy(t248346) ? t248346 : Value(equal(get(get(i_104999, NM(302), SITE(158202)), NM(83), SITE(158203)), TX(2618))); }); !truthy(t248349) ? t248349 : Value(!truthy(({ const Value t248348 = get(i_104999, NM(226), SITE(158204)); !truthy(t248348) ? t248348 : Value(({ double t248347 = (num(get(i_104999, NM(226), SITE(158205))) * num(f3_104883)); (t248347 < (0.42 * (num(get(q2_104998, NM(103), SITE(158206))) - num(s2_104848)))); })); }))); }))) {
{
(void)({ const Value t248350 = gl_104849; ({ const Value t248351[] = {get(i_104999, NM(174), SITE(158207))}; invoke(t248350, NM(1137), SITE(158208), t248351, uint32_t(1)); }); });
(void)f17744(i_104999, gl_104849, lit8_104894);
(void)({ const Value t248352 = gl_104849; ({ const Value t248353[] = {TX(624), f17730(q2_104998, ex_104878, ey_104879, ez_104880)}; invoke(t248352, NM(76), SITE(158209), t248353, uint32_t(2)); }); });
(void)({ const Value t248354 = gl_104849; ({ const Value t248355[] = {get(i_104999, NM(302), SITE(158210))}; invoke(t248354, NM(451), SITE(158211), t248355, uint32_t(1)); }); });
if (truthy(get(i_104999, NM(2792), SITE(158212)))) {
{
(void)({ const Value t248356 = gl_104849; ({ const Value t248357[] = {TX(3276), ({ const Value t248359 = ({ const Value t248358 = get(i_104999, NM(66), SITE(158213)); truthy(t248358) ? t248358 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t248360[] = {Value(function(w17754, "", 2, {lit8_104894}, 2))}; invoke(t248359, NM(16), SITE(158214), t248360, uint32_t(1)); }); })}; invoke(t248356, NM(76), SITE(158215), t248357, uint32_t(2)); }); });
(void)({ const Value t248361 = gl_104849; ({ const Value t248362[] = {get(i_104999, NM(2792), SITE(158216))}; invoke(t248361, NM(451), SITE(158217), t248362, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
return undefined;
}
// street_ 149926
Value w17806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105346 = c[0]; Value L5_105347 = c[1]; Value t249179 = c[2]; if (t249179.undef()) t249179 = Value(0.0); Value v_105348 = t249179; 
Value at19_105349 = ({ const Value t249181 = self; Value t249180 = get(t249181, NM(3705), SITE(158965)); if (!truthy(t249180)) { t249180 = ({ const Value t249182[] = {Value(80.0)}; construct(global(NM(205), SITE(158967)), t249182, uint32_t(1)); }); set(t249181, NM(3705), t249180, SITE(158966)); } t249180; }); Value col_105350 = ({ const Value t249184 = self; Value t249183 = get(t249184, NM(3706), SITE(158968)); if (!truthy(t249183)) { t249183 = ({ const Value t249185[] = {Value(80.0)}; construct(global(NM(205), SITE(158970)), t249185, uint32_t(1)); }); set(t249184, NM(3706), t249183, SITE(158969)); } t249183; }); Value on14_105351 = ({ const Value t249186[] = {get(L5_105347, NM(65), SITE(158971)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t249186, uint32_t(3)); }); Value fast_105352 = ({ const Value t249187[] = {Value(std::fabs(num(v_105348))), Value(42.0), Value(62.0)}; call(G.ease_267, undefined, t249187, uint32_t(3)); }); Value l_105353 = Value(array());
if (less(on14_105351, Value(0.01), 1)) {
for (Walk t249188(({ const Value t249189 = get(get(self, NM(173), SITE(158972)), NM(450), SITE(158973)); invoke(t249189, NM(1419), SITE(158974), nullptr, uint32_t(0)); })); t249188.next();) { Value q2_105356 = t249188.now();
{
if ((({ Value t249190 = get(q2_105356, NM(103), SITE(158975)); less(t249190, add(s2_105346, Value(320.0)), 1); }) || ({ Value t249192 = ({ Value t249191 = get(q2_105356, NM(103), SITE(158976)); add(t249191, Value(G.PIECE_4690)); }); less(t249192, Value((num(s2_105346) - 70.0)), 0); }))) {
continue;
}
double x_105357 = ({ Value t249193 = get(q2_105356, NM(7), SITE(158977)); (num(t249193) - num(element(get(self, NM(287), SITE(158978)), 0.0))); }); double y_105358 = ({ Value t249194 = get(q2_105356, NM(8), SITE(158979)); (num(t249194) - num(element(get(self, NM(287), SITE(158980)), 1.0))); }); double z_105359 = ({ Value t249195 = get(q2_105356, NM(522), SITE(158981)); (num(t249195) - num(element(get(self, NM(287), SITE(158982)), 2.0))); });
for (Walk t249196(get(q2_105356, NM(197), SITE(158983))); t249196.next();) { Value e_105360 = t249196.now();
if (truthy(get(e_105360, NM(1819), SITE(158984)))) {
{
Value X_105361 = add(element(get(e_105360, NM(124), SITE(158985)), 0.0), Value(x_105357)); Value Y_105362 = add(element(get(e_105360, NM(124), SITE(158986)), 1.0), Value(y_105358)); Value Z7_105363 = add(element(get(e_105360, NM(124), SITE(158987)), 2.0), Value(z_105359)); double d_105364 = Jhypot(num(X_105361), num(Z7_105363)); double a2_105365 = ({ double t249197 = (num(X_105361) * num(element(get(self, NM(1823), SITE(158988)), 0.0))); (t249197 + (num(Z7_105363) * num(element(get(self, NM(1823), SITE(158989)), 2.0)))); });
(void)({ const Value t249198 = l_105353; ({ const Value t249199[] = {listed({Value(d_105364), e_105360, X_105361, Y_105362, Z7_105363, Value(({ double t249202 = (1.0 - num(({ const Value t249200[] = {Value(d_105364), Value(210.0), Value(300.0)}; call(G.ease_267, undefined, t249200, uint32_t(3)); }))); (t249202 * (1.0 - num(({ const Value t249201[] = {Value((-a2_105365)), Value(30.0), Value(62.0)}; call(G.ease_267, undefined, t249201, uint32_t(3)); })))); }))})}; invoke(t249198, NM(2), SITE(158990), t249199, uint32_t(1)); }); });
}
}
}
}
}
}
(void)({ const Value t249203 = l_105353; ({ const Value t249204[] = {Value(function(w17807, "", 2, {}, 2))}; invoke(t249203, NM(78), SITE(158991), t249204, uint32_t(1)); }); });
Value next3_105354 = ({ const Value t249208 = ({ Value t249206; t249206 = ({ const Value t249207 = element(l_105353, 20.0); if (t249207.none()) goto L249205; element(t249207, 0.0); }); L249205: t249206; }); !t249208.none() ? t249208 : Value(1000000000.0); });
double n3_105355 = 0.0;
for (Walk t249209(l_105353); t249209.next();) { const Value t249210 = listOf(t249209.now()); Value d_105368 = element(t249210, 0.0); Value e_105369 = element(t249210, 1.0); Value X_105370 = element(t249210, 2.0); Value Y_105371 = element(t249210, 3.0); Value Z7_105372 = element(t249210, 4.0); Value w_105373 = element(t249210, 5.0);
{
double k_105374 = ((n3_105355 < 20.0) ? (num(w_105373) * (1.0 - num(({ const Value t249211[] = {d_105368, Value((0.8 * num(next3_105354))), next3_105354}; call(G.ease_267, undefined, t249211, uint32_t(3)); })))) : 0.0);
(void)({ const double t249212 = k_105374; set(e_105369, NM(66), Value(t249212), SITE(158992)); t249212; });
if ((k_105374 < 0.004)) {
continue;
}
(void)({ const Value t249213 = at19_105349; ({ const Value t249214[] = {listed({X_105370, Y_105371, Z7_105372, Value(({ double t249215 = (((1.05 - (0.6 * num(fast_105352))) * num(on14_105351)) * k_105374); (t249215 * num(get(e_105369, NM(1819), SITE(158993)))); }))}), Value((n3_105355 * 4.0))}; invoke(t249213, NM(76), SITE(158994), t249214, uint32_t(2)); }); });
(void)({ const Value t249216 = col_105350; ({ const Value t249217[] = {({ Arr* t249218 = array(2); spread(t249218, get(e_105369, NM(186), SITE(158995))); t249218->push(Value(({ double t249220 = Jpow(({ Value t249219 = element(get(e_105369, NM(124), SITE(158996)), 1.0); (num(t249219) - num(element(get(e_105369, NM(769), SITE(158997)), 1.0))); }), 2.0); (t249220 * (1.0 + (1.4 * num(fast_105352)))); }))); Value{t249218}; }), Value((({ const double t249221 = n3_105355; n3_105355 = (t249221 + 1.0); t249221; }) * 4.0))}; invoke(t249216, NM(76), SITE(158998), t249217, uint32_t(2)); }); });
}
}
return made(SHAPE(2438), {Value(n3_105355), at19_105349, col_105350});
}
// Wreck 151266
Value w17911(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_5110;
}
// riderFlies 152605
Value w18014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106540 = get(self, NM(2210), SITE(161291)); Value X_106541 = ({ const Value t251991 = get(self, NM(101), SITE(161292)); truthy(t251991) ? t251991 : get(self, NM(166), SITE(161293)); }); Value S44_106542 = element(get(self, NM(818), SITE(161294)), 1.0); Value l_106543 = get(get(self, NM(186), SITE(161295)), NM(245), SITE(161296)); Value x_106544 = ({ double t251992 = (num(X_106541) - num(get(get(self, NM(3463), SITE(161297)), NM(166), SITE(161298)))); add(Value(t251992), element(get(self, NM(818), SITE(161299)), 0.0)); }); Value a2_106545 = ({ const Value t251993 = self; ({ const Value t251994[] = {x_106544, Value(1.0)}; invoke(t251993, NM(362), SITE(161300), t251994, uint32_t(2)); }); }); Value deep4_106546 = ({ const Value t251995[] = {Value(({ double t251997 = ({ Value t251996 = get(c2_106540, NM(296), SITE(161301)); (num(t251996) * num(get(c2_106540, NM(296), SITE(161302)))); }); (t251997 / ((2.0 * 11.0) * G.G16_5024)); })), Value(0.25), Value(1.9)}; call(G.clamp20_5027, undefined, t251995, uint32_t(3)); }); double T6_106547 = Jmax(0.12, ({ double t251998 = (2.0 * num(add(Value(1.2), deep4_106546))); (t251998 / Jmax(3.0, num(get(c2_106540, NM(296), SITE(161303))))); })); double land2_106548 = (num(add(X_106541, deep4_106546)) - 0.25); double sit2_106549 = (num(X_106541) - 0.35); Value W9_106550 = get(get(self, NM(186), SITE(161304)), NM(214), SITE(161305));
(void)({ const bool t251999 = false; set(get(self, NM(2040), SITE(161306)), NM(362), Value(t251999), SITE(161307)); t251999; });
(void)({ const bool t252000 = true; set(self, NM(2251), Value(t252000), SITE(161308)); t252000; });
(void)({ const Value t252001 = a2_106545; ({ const Value t252002[] = {({ Arr* t252003 = array(2); t252003->push(({ const Value t252004[] = {Value(0.0), listed({({ const Value t252005[] = {Value(0.0), x_106544, S44_106542, l_106543, Value(0.0), listed({Value(0.2), Value((num(S44_106542) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106542) - 0.53)), Value((-10.0))}), W9_106550, W9_106550, Value(0.0)}; call(G.key3_5068, undefined, t252005, uint32_t(10)); }), ({ const Value t252006[] = {Value((T6_106547 * 0.5)), ({ const Value t252007[] = {x_106544, Value(land2_106548), Value(0.5)}; call(G.mix12_5028, undefined, t252007, uint32_t(3)); }), add(S44_106542, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S44_106542) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S44_106542) - 0.28)), Value((-60.0))}), TX(928), TX(3021), Value(0.0)}; call(G.key3_5068, undefined, t252006, uint32_t(10)); }), ({ const Value t252008[] = {Value(T6_106547), Value(land2_106548), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(14028), TX(1399), Value(0.0)}; call(G.key3_5068, undefined, t252008, uint32_t(10)); }), ({ const Value t252009[] = {Value((T6_106547 + 0.4)), ({ const Value t252010[] = {Value(land2_106548), Value(sit2_106549), Value(0.35)}; call(G.mix12_5028, undefined, t252010, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(3021), TX(3021), Value(40.0)}; call(G.key3_5068, undefined, t252009, uint32_t(10)); }), ({ const Value t252011[] = {Value((T6_106547 + 1.0)), Value((sit2_106549 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_5042), Value(0.0)}), TX(14030), TX(14030), Value(150.0)}; call(G.key3_5068, undefined, t252011, uint32_t(10)); }), ({ const Value t252012[] = {Value((T6_106547 + 1.3)), Value(sit2_106549), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5042), Value(34.0)}), listed({Value(0.44), Value(G.AN_5042), Value(6.0)}), TX(14030), TX(14030), Value(180.0)}; call(G.key3_5068, undefined, t252012, uint32_t(10)); })}), Value(true)}; call(G.clip_5083, undefined, t252004, uint32_t(3)); })); spread(t252003, (truthy(({ const Value t252029 = self; ({ const Value t252030[] = {get(self, NM(219), SITE(161315))}; invoke(t252029, NM(3791), SITE(161316), t252030, uint32_t(1)); }); })) ? ({ Arr* t252013 = array(3); t252013->push(({ const Value t252014[] = {TX(1323), Value(0.35)}; call(G.act_5081, undefined, t252014, uint32_t(2)); })); t252013->push(({ const Value t252015[] = {Value(sit2_106549), ({ const Value t252016 = self; ({ const Value t252017[] = {Value(1.55)}; invoke(t252016, NM(3792), SITE(161309), t252017, uint32_t(1)); }); }), Value(false)}; call(G.clip_5083, undefined, t252015, uint32_t(3)); })); spread(t252013, ({ const Value t252018 = self; ({ const Value t252019[] = {TX(13564), get(self, NM(219), SITE(161310)), Value(true)}; invoke(t252018, NM(1449), SITE(161311), t252019, uint32_t(3)); }); })); Value{t252013}; }) : ({ Arr* t252020 = array(4); t252020->push(({ const Value t252021[] = {TX(1323), Value((less(get(c2_106540, NM(2178), SITE(161312)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_5081, undefined, t252021, uint32_t(2)); })); t252020->push(({ const Value t252022[] = {Value(sit2_106549), ({ const Value t252023 = self; ({ const Value t252024[] = {Value(1.0)}; invoke(t252023, NM(3792), SITE(161313), t252024, uint32_t(1)); }); }), Value(false)}; call(G.clip_5083, undefined, t252022, uint32_t(3)); })); t252020->push(({ const Value t252025[] = {TX(1823), ({ const Value t252026[] = {Value(1.6), Value(2.6)}; call(G.between4_4576, undefined, t252026, uint32_t(2)); })}; call(G.act_5081, undefined, t252025, uint32_t(2)); })); spread(t252020, ({ const Value t252027 = self; ({ const Value t252028[] = {TX(13564)}; invoke(t252027, NM(1449), SITE(161314), t252028, uint32_t(1)); }); })); Value{t252020}; }))); Value{t252003}; })}; invoke(t252001, NM(3793), SITE(161317), t252002, uint32_t(1)); }); });
return undefined;
}
// extras 153542
Value w18068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107039 = c[0]; Value v_107040 = c[1]; Value ox_107041 = c[2]; Value y_107042 = c[3]; Value k_107043 = c[4]; 
Value g_107044 = get(self, NM(3463), SITE(162697)); Value p_107045 = get(self, NM(2040), SITE(162698)); Value c2_107046 = get(self, NM(2210), SITE(162699)); Value d_107047 = get(self, NM(1083), SITE(162700)); Value t_107048 = get(self, NM(219), SITE(162701)); Value kind3_107049 = get(self, NM(83), SITE(162702));
(void)({ const Value t253689 = ({ const Value t253688 = TX(225); set(x_107039, NM(325), t253688, SITE(162703)); t253688; }); set(x_107039, NM(303), t253689, SITE(162704)); t253689; });
if (truthy(({ const bool t253690 = less(get(self, NM(3766), SITE(162705)), Value(0.02), 1); !t253690 ? Value(t253690) : get(self, NM(1077), SITE(162706)); }))) {
(void)({ const Value t253691 = self; ({ const Value t253692[] = {x_107039, ox_107041, y_107042, k_107043}; invoke(t253691, NM(3827), SITE(162707), t253692, uint32_t(4)); }); });
}
if (truthy(({ const bool t253693 = less(get(self, NM(164), SITE(162708)), Value(0.02), 1); !t253693 ? Value(t253693) : get(self, NM(1077), SITE(162709)); }))) {
(void)({ const Value t253694 = self; ({ const Value t253695[] = {x_107039, ox_107041, y_107042, k_107043}; invoke(t253694, NM(160), SITE(162710), t253695, uint32_t(4)); }); });
}
if (truthy(({ const Value t253699 = ({ const Value t253698 = ({ const Value t253697 = ({ const Value t253696 = c2_107046; !truthy(t253696) ? t253696 : Value(less(get(c2_107046, NM(1992), SITE(162711)), Value(45.0), 1)); }); !truthy(t253697) ? t253697 : get(c2_107046, NM(3258), SITE(162712)); }); !truthy(t253698) ? t253698 : d_107047; }); !truthy(t253699) ? t253699 : Value(!equal(kind3_107049, TX(529))); }))) {
{
Value s2_107052 = get(c2_107046, NM(516), SITE(162713)); Value X_107053 = add(ox_107041, Value(((num(element(d_107047, 1.0)) - 0.02) * num(k_107043)))); double Y_107054 = (num(y_107042) - ((num(get(g_107044, NM(227), SITE(162714))) * 0.8) * num(k_107043))); double r4_107055 = (0.3 * num(k_107043));
(void)({ const Value t253700 = get(G.C_30, NM(211), SITE(162715)); set(x_107039, NM(289), t253700, SITE(162716)); t253700; });
(void)({ const double t253701 = 0.7; set(x_107039, NM(30), Value(t253701), SITE(162717)); t253701; });
(void)({ const double t253702 = 0.7; set(x_107039, NM(290), Value(t253702), SITE(162718)); t253702; });
(void)({ const Value t253703 = x_107039; invoke(t253703, NM(119), SITE(162719), nullptr, uint32_t(0)); });
{ double i_107056 = 0.0;
for (; (i_107056 < 6.0); (i_107056 = (i_107056 + 1.0))) {
{
double a2_107057 = ({ double t253705 = (i_107056 * 1.05); (t253705 + (num(element(s2_107052, i_107056)) * 0.4)); }); double q2_107058 = (r4_107055 * (0.55 + (0.45 * std::fabs(num(element(s2_107052, Jmod((i_107056 + 2.0), 6.0)))))));
(void)({ const Value t253706 = x_107039; ({ const Value t253707[] = {X_107053, Value(Y_107054)}; invoke(t253706, NM(326), SITE(162720), t253707, uint32_t(2)); }); });
(void)({ const Value t253708 = x_107039; ({ const Value t253709[] = {add(X_107053, Value(((std::cos(a2_107057) * q2_107058) * 0.5))), Value((Y_107054 + ((std::sin(a2_107057) * q2_107058) * 0.32)))}; invoke(t253708, NM(276), SITE(162721), t253709, uint32_t(2)); }); });
(void)({ const Value t253710 = x_107039; ({ const Value t253711[] = {add(X_107053, Value((std::cos((a2_107057 + 0.25)) * q2_107058))), Value((Y_107054 + ((std::sin((a2_107057 + 0.25)) * q2_107058) * 0.55)))}; invoke(t253710, NM(276), SITE(162722), t253711, uint32_t(2)); }); });
}
} }
(void)({ const Value t253712 = x_107039; invoke(t253712, NM(291), SITE(162723), nullptr, uint32_t(0)); });
(void)({ const double t253713 = 1.0; set(x_107039, NM(30), Value(t253713), SITE(162724)); t253713; });
}
}
if (truthy(({ const Value t253715 = ({ const Value t253714 = get(self, NM(488), SITE(162725)); !truthy(t253714) ? t253714 : Value(equal(get(get(self, NM(488), SITE(162726)), NM(1230), SITE(162727)), Value(2.0))); }); !truthy(t253715) ? t253715 : Value(!truthy(get(get(self, NM(488), SITE(162728)), NM(3787), SITE(162729)))); }))) {
{
Value b_107059 = get(self, NM(488), SITE(162730)); Value drop4_107060 = ({ const Value t253716[] = {Value((num(get(b_107059, NM(174), SITE(162731))) / 0.15))}; call(G.clamp20_5027, undefined, t253716, uint32_t(1)); }); double a0_107061 = ({ Value t253717 = get(self, NM(435), SITE(162732)); (num(t253717) * (equal(get(self, NM(2009), SITE(162733)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_107062 = add(ox_107041, Value(((num(get(self, NM(435), SITE(162734))) * 0.12) * num(k_107043)))); double y12_107063 = (num(y_107042) - (0.28 * num(k_107043))); Value x2_107064 = add(ox_107041, Value(((a0_107061 - 0.15) * num(k_107043)))); double y2_107065 = (num(y_107042) - (num(({ const Value t253718[] = {Value(0.3), get(b_107059, NM(8), SITE(162735)), drop4_107060}; call(G.mix12_5028, undefined, t253718, uint32_t(3)); })) * num(k_107043)));
(void)({ const Value t253719 = TX(241); set(x_107039, NM(325), t253719, SITE(162736)); t253719; });
for (Walk t253720(listed({listed({TX(14052), Value(0.1)}), listed({TX(14053), Value(0.07)})})); t253720.next();) { const Value t253721 = listOf(t253720.now()); Value col_107066 = element(t253721, 0.0); Value w_107067 = element(t253721, 1.0);
{
(void)({ const Value t253722 = col_107066; set(x_107039, NM(289), t253722, SITE(162737)); t253722; });
(void)({ const double t253724 = ({ double t253723 = (less(w_107067, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t253723, (num(w_107067) * num(k_107043))); }); set(x_107039, NM(290), Value(t253724), SITE(162738)); t253724; });
(void)({ const Value t253725 = x_107039; invoke(t253725, NM(119), SITE(162739), nullptr, uint32_t(0)); });
(void)({ const Value t253726 = x_107039; ({ const Value t253727[] = {x12_107062, Value(y12_107063)}; invoke(t253726, NM(326), SITE(162740), t253727, uint32_t(2)); }); });
(void)({ const Value t253728 = x_107039; ({ const Value t253729[] = {x2_107064, Value(y2_107065)}; invoke(t253728, NM(276), SITE(162741), t253729, uint32_t(2)); }); });
(void)({ const Value t253730 = x_107039; invoke(t253730, NM(291), SITE(162742), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253731 = TX(14054); set(x_107039, NM(289), t253731, SITE(162743)); t253731; });
(void)({ const double t253732 = Jmax(1.0, (0.02 * num(k_107043))); set(x_107039, NM(290), Value(t253732), SITE(162744)); t253732; });
(void)({ const Value t253733 = x_107039; invoke(t253733, NM(119), SITE(162745), nullptr, uint32_t(0)); });
(void)({ const Value t253734 = x_107039; ({ const Value t253735[] = {x12_107062, Value((y12_107063 - (0.015 * num(k_107043))))}; invoke(t253734, NM(326), SITE(162746), t253735, uint32_t(2)); }); });
(void)({ const Value t253736 = x_107039; ({ const Value t253737[] = {x2_107064, Value((y2_107065 - (0.015 * num(k_107043))))}; invoke(t253736, NM(276), SITE(162747), t253737, uint32_t(2)); }); });
(void)({ const Value t253738 = x_107039; invoke(t253738, NM(291), SITE(162748), nullptr, uint32_t(0)); });
(void)({ const Value t253739 = TX(11934); set(x_107039, NM(27), t253739, SITE(162749)); t253739; });
(void)({ const Value t253740 = x_107039; invoke(t253740, NM(119), SITE(162750), nullptr, uint32_t(0)); });
(void)({ const Value t253741 = x_107039; ({ const Value t253742[] = {x2_107064, Value(y2_107065), Value(Jmax(1.6, (0.06 * num(k_107043)))), Value(0.0), Value(G.TAU63_5022)}; invoke(t253741, NM(275), SITE(162751), t253742, uint32_t(5)); }); });
(void)({ const Value t253743 = x_107039; invoke(t253743, NM(204), SITE(162752), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t253749 = ({ const Value t253746 = ({ const bool t253744 = ((less(get(self, NM(677), SITE(162753)), Value(1.0), 1) && !truthy(c2_107046)) && !equal(kind3_107049, TX(529))); !t253744 ? Value(t253744) : get(self, NM(101), SITE(162754)); }); !truthy(t253746) ? t253746 : Value(less(({ const Value t253745 = get(t_107048, NM(1913), SITE(162755)); truthy(t253745) ? t253745 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t253749) ? t253749 : Value(less(({ Value t253748 = get(self, NM(296), SITE(162756)); add(t253748, Value(std::fabs(num(({ const Value t253747 = get(t_107048, NM(127), SITE(162757)); truthy(t253747) ? t253747 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_107068 = ({ const Value t253750[] = {Value(({ double t253755 = ({ Value t253754 = ({ const Value t253751 = get(t_107048, NM(127), SITE(162758)); truthy(t253751) ? t253751 : Value(0.0); }); (num(t253754) * num(({ const Value t253753 = ({ const Value t253752 = get(get(self, NM(186), SITE(162759)), NM(3812), SITE(162760)); truthy(t253752) ? t253752 : element(G.CG_5096, kind3_107049); }); truthy(t253753) ? t253753 : Value(0.52); }))); }); (t253755 / num(get(self, NM(435), SITE(162761)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp20_5027, undefined, t253750, uint32_t(3)); }); double st6_107069 = (truthy(get(get(self, NM(186), SITE(162768)), NM(129), SITE(162769))) ? (1.0 - ({ Value t253756 = get(get(self, NM(186), SITE(162762)), NM(129), SITE(162763)); (num(t253756) / num(get(self, NM(435), SITE(162764)))); })) : (equal(kind3_107049, TX(13906)) ? 0.64 : (equal(get(self, NM(2009), SITE(162767)), Value(1.0)) ? 0.39 : (truthy(({ const Value t253757 = G.REAR_5037; ({ const Value t253758[] = {get(self, NM(532), SITE(162765))}; invoke(t253757, NM(84), SITE(162766), t253758, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R6_107070 = ({ const Value t253759[] = {add(Value(st6_107069), move3_107068)}; call(G.clamp20_5027, undefined, t253759, uint32_t(1)); });
(void)({ const double t253760 = 2.0; set(x_107039, NM(290), Value(t253760), SITE(162770)); t253760; });
(void)({ const Value t253761 = TX(241); set(x_107039, NM(325), t253761, SITE(162771)); t253761; });
{ double i_107071 = 0.0;
for (; (i_107071 < 2.0); (i_107071 = (i_107071 + 1.0))) {
{
Value q2_107072 = (truthy(i_107071) ? Value((1.0 - num(R6_107070))) : R6_107070); Value s2_107073 = ({ Value t253763 = get(self, NM(855), SITE(162772)); element(t253763, i_107071); }); Value m3_107074 = add(ox_107041, Value((num((truthy(i_107071) ? get(g_107044, NM(149), SITE(162773)) : get(g_107044, NM(148), SITE(162774)))) * num(k_107043)))); double L5_107075 = ((num(q2_107072) * 0.8) * Jmax(num(k_107043), 11.0));
if (less(q2_107072, Value(0.02), 0)) {
continue;
}
(void)({ const Value t253764 = (equal(s2_107073, Value(2.0)) ? get(G.C_30, NM(24), SITE(162775)) : (equal(s2_107073, Value(1.0)) ? get(G.C_30, NM(32), SITE(162776)) : TX(14055))); set(x_107039, NM(289), t253764, SITE(162777)); t253764; });
(void)({ const Value t253765 = x_107039; invoke(t253765, NM(119), SITE(162778), nullptr, uint32_t(0)); });
(void)({ const Value t253766 = x_107039; ({ const Value t253767[] = {Value((num(m3_107074) - (L5_107075 * 0.5))), add(y_107042, Value(1.0))}; invoke(t253766, NM(326), SITE(162779), t253767, uint32_t(2)); }); });
(void)({ const Value t253768 = x_107039; ({ const Value t253769[] = {add(m3_107074, Value((L5_107075 * 0.5))), add(y_107042, Value(1.0))}; invoke(t253768, NM(276), SITE(162780), t253769, uint32_t(2)); }); });
(void)({ const Value t253770 = x_107039; invoke(t253770, NM(291), SITE(162781), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t253771 = TX(225); set(x_107039, NM(325), t253771, SITE(162782)); t253771; });
}
}
double f3_107050 = ({ Value t253772 = get(self, NM(79), SITE(162783)); Jmax(num(t253772), num(get(self, NM(3769), SITE(162784)))); }); Value n3_107051 = (less(get(t_107048, NM(2304), SITE(162786)), Value(0.05), 1) ? get(t_107048, NM(2304), SITE(162785)) : Value(0.0));
if (truthy(({ const bool t253773 = (f3_107050 > 0.05); t253773 ? Value(t253773) : n3_107051; }))) {
{ double j_107076 = 0.0;
for (; ({ double t253775 = j_107076; less(Value(t253775), lengthOf(get(g_107044, NM(1880), SITE(162787)), SITE(162788)), 0); }); (j_107076 = (j_107076 + 1.0))) {
{
if ((less(lengthOf(get(g_107044, NM(1880), SITE(162789)), SITE(162790)), Value(4.0), 1) && less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_107077 = ({ Value t253776 = get(g_107044, NM(1880), SITE(162791)); element(t253776, j_107076); }); double L5_107078 = ({ double t253778 = (({ double t253777 = ((f3_107050 * 0.55) + (num(n3_107051) * 0.7)); (t253777 * (0.7 + (0.5 * num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_107043), 12.0)); (t253778 * (less(lengthOf(get(g_107044, NM(1880), SITE(162792)), SITE(162793)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_107079 = Jmax(1.2, (0.05 * num(k_107043)));
(void)({ const Value t253779 = x_107039; invoke(t253779, NM(35), SITE(162794), nullptr, uint32_t(0)); });
(void)({ const Value t253780 = self; ({ const Value t253781[] = {get(q2_107077, NM(7), SITE(162795)), get(q2_107077, NM(8), SITE(162796))}; invoke(t253780, NM(1145), SITE(162797), t253781, uint32_t(2)); }); });
(void)({ const Value t253782 = x_107039; ({ const Value t253783[] = {add(ox_107041, Value((num(get(self, NM(185), SITE(162798))) * num(k_107043)))), Value((num(y_107042) - (num(get(self, NM(876), SITE(162799))) * num(k_107043))))}; invoke(t253782, NM(187), SITE(162800), t253783, uint32_t(2)); }); });
if (equal(kind3_107049, TX(769))) {
(void)({ const Value t253784 = x_107039; ({ const Value t253785[] = {Value((M_PI / 2.0))}; invoke(t253784, NM(279), SITE(162801), t253785, uint32_t(1)); }); });
}
{ double i_107080 = 0.0;
for (; (i_107080 < 2.0); (i_107080 = (i_107080 + 1.0))) {
{
double l_107081 = (L5_107078 * (truthy(i_107080) ? 0.55 : 1.0));
(void)({ const Value t253787 = (truthy(n3_107051) ? (truthy(i_107080) ? TX(14056) : get(G.C_30, NM(1119), SITE(162802))) : (truthy(i_107080) ? TX(328) : ((f3_107050 > 0.6) ? get(G.C_30, NM(1635), SITE(162803)) : get(G.C_30, NM(32), SITE(162804))))); set(x_107039, NM(289), t253787, SITE(162805)); t253787; });
(void)({ const double t253788 = (truthy(i_107080) ? 1.0 : 1.3); set(x_107039, NM(290), Value(t253788), SITE(162806)); t253788; });
(void)({ const Value t253789 = x_107039; invoke(t253789, NM(119), SITE(162807), nullptr, uint32_t(0)); });
(void)({ const Value t253790 = x_107039; ({ const Value t253791[] = {Value((-1.0)), Value((-W9_107079))}; invoke(t253790, NM(326), SITE(162808), t253791, uint32_t(2)); }); });
(void)({ const Value t253792 = x_107039; ({ const Value t253793[] = {Value(((-l_107081) * 0.55)), Value(((-W9_107079) * 1.8)), Value((-l_107081)), Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * W9_107079))}; invoke(t253792, NM(327), SITE(162809), t253793, uint32_t(4)); }); });
(void)({ const Value t253794 = x_107039; ({ const Value t253795[] = {Value(((-l_107081) * 0.55)), Value((W9_107079 * 1.8)), Value((-1.0)), Value(W9_107079)}; invoke(t253794, NM(327), SITE(162810), t253795, uint32_t(4)); }); });
(void)({ const Value t253796 = x_107039; invoke(t253796, NM(291), SITE(162811), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t253797 = x_107039; invoke(t253797, NM(40), SITE(162812), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(677), SITE(162813)), Value(1.0), 1) && !truthy(c2_107046)) && !truthy(get(self, NM(1092), SITE(162814))))) {
(void)({ const Value t253798 = self; ({ const Value t253799[] = {x_107039, ox_107041, y_107042, k_107043}; invoke(t253798, NM(743), SITE(162815), t253799, uint32_t(4)); }); });
}
return undefined;
}
// warm 153794
Value w18085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107176 = c[0]; Value ox_107177 = c[1]; Value y_107178 = c[2]; Value k_107179 = c[3]; Value from4_107180 = c[4]; 
Value S44_107181 = get(self, NM(83), SITE(163025)); double up6_107182 = ({ Value t254055 = get(get(self, NM(3463), SITE(163026)), NM(227), SITE(163027)); (num(t254055) * (equal(S44_107181, TX(775)) ? 0.8 : (equal(S44_107181, TX(769)) ? 0.72 : (equal(S44_107181, TX(529)) ? 0.62 : 0.72)))); });
(void)({ const Value t254056 = get(self, NM(2540), SITE(163028)); ({ const Value t254057[] = {x_107176, add(ox_107177, Value((num(get(get(self, NM(186), SITE(163029)), NM(2149), SITE(163030))) * num(k_107179)))), Value((num(y_107178) - (up6_107182 * num(k_107179)))), k_107179, Value((equal(S44_107181, TX(775)) ? 0.22 : 0.46)), from4_107180}; invoke(t254056, NM(451), SITE(163031), t254057, uint32_t(6)); }); });
return undefined;
}
// function 155119
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value n3_107911 = c[0]; Value k_107912 = c[1]; 
return Value(((num(n3_107911) * num(element(G.LAMPS_347, k_107912))) * 1.18));
}
// now 156034
Value w18276(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257472 = ({ const Value t257470 = get(G.D8_5157, NM(100), SITE(166293)); ({ const Value t257471[] = {Value(function(w18277, "", 1, {}, 2))}; invoke(t257470, NM(208), SITE(166294), t257471, uint32_t(1)); }); }); truthy(t257472) ? t257472 : element(get(G.D8_5157, NM(100), SITE(166295)), 0.0); });
}
// constructor 158658
Value w18509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_109226 = c[0]; 
(void)({ const Value t260096 = app_109226; set(self, NM(60), t260096, SITE(168830)); t260096; });
(void)({ const Value t260097 = TX(2); set(self, NM(2537), t260097, SITE(168831)); t260097; });
(void)({ const double t260098 = 0.0; set(self, NM(81), Value(t260098), SITE(168832)); t260098; });
(void)({ const Value t260099 = TX(2); set(self, NM(626), t260099, SITE(168833)); t260099; });
(void)({ const Value t260100 = TX(2); set(self, NM(3961), t260100, SITE(168834)); t260100; });
(void)({ const Value t260101 = TX(2); set(self, NM(2832), t260101, SITE(168835)); t260101; });
(void)({ const Value t260102 = Value(array()); set(self, NM(632), t260102, SITE(168836)); t260102; });
(void)({ const Value t260103 = null; set(self, NM(1316), t260103, SITE(168837)); t260103; });
(void)({ const Value t260104 = TX(2); set(self, NM(2334), t260104, SITE(168838)); t260104; });
(void)({ const Value t260105 = null; set(self, NM(778), t260105, SITE(168839)); t260105; });
(void)({ const double t260106 = 0.0; set(self, NM(255), Value(t260106), SITE(168840)); t260106; });
(void)({ const Value t260107 = TX(2); set(self, NM(91), t260107, SITE(168841)); t260107; });
(void)({ const bool t260108 = false; set(self, NM(2177), Value(t260108), SITE(168842)); t260108; });
(void)({ const Value t260109 = null; set(self, NM(2569), t260109, SITE(168843)); t260109; });
(void)({ const Value t260110 = null; set(self, NM(2181), t260110, SITE(168844)); t260110; });
(void)({ const Value t260112 = ({ const Value t260111 = null; set(self, NM(459), t260111, SITE(168845)); t260111; }); set(self, NM(544), t260112, SITE(168846)); t260112; });
(void)({ const Value t260113 = TX(2); set(self, NM(2506), t260113, SITE(168847)); t260113; });
(void)({ const Value t260115 = ({ const Value t260114[] = {self}; construct(G.RoadEvening_5315, t260114, uint32_t(1)); }); set(self, NM(670), t260115, SITE(168848)); t260115; });
return self;
}
// function 159729
Value w18615(const Call& c) { (void)c;   const Value out10_109555 = c.fn->held_()[0];  Value v3_109567 = c[0]; 
return Value(!truthy(({ const Value t261589 = out10_109555; ({ const Value t261590[] = {Value(function(w18616, "", 1, {v3_109567}, 2))}; invoke(t261589, NM(73), SITE(170425), t261590, uint32_t(1)); }); })));
}
// function 160263
Value w18834(const Call& c) { (void)c;     Value e_109880 = c[0]; 
return Value(((equal(get(e_109880, NM(647), SITE(171524)), TX(572)) || equal(get(e_109880, NM(647), SITE(171525)), TX(273))) ? 0.35 : 0.0));
}
// function 160290
Value w18860(const Call& c) { Globals& G = *now_; (void)c;     Value e_109909 = c[0]; 
return ({ const Value t263495[] = {get(e_109909, NM(608), SITE(171589)), Value(2.0), Value(6.0)}; call(G.up3_5351, undefined, t263495, uint32_t(3)); });
}
// function 160310
Value w18872(const Call& c) { (void)c;     Value e_109921 = c[0]; 
return Value(1.0);
}
// function 160323
Value w18881(const Call& c) { Globals& G = *now_; (void)c;     Value e_109930 = c[0]; 
return ({ const Value t263526 = ({ const Value t263525[] = {Value(18.0), Value(22.5)}; call(G.run6_5370, undefined, t263525, uint32_t(2)); }); ({ const Value t263527[] = {e_109930}; call(t263526, undefined, t263527, uint32_t(1)); }); });
}
// function 160426
Value w18936(const Call& c) { (void)c;     Value e_109990 = c[0]; 
return Value(({ Value t263940 = ({ const Value t263936 = e_109990; ({ const Value t263937[] = {TX(179), TX(600), TX(486), TX(2102), TX(13078)}; invoke(t263936, NM(81), SITE(171805), t263937, uint32_t(5)); }); }); (num(t263940) * ({ double t263939 = ({ double t263938 = (num(get(e_109990, NM(4081), SITE(171806))) * 2.0); (t263938 + (num(get(e_109990, NM(426), SITE(171807))) * 1.8)); }); (t263939 + (0.25 * num(get(e_109990, NM(502), SITE(171808))))); })); }));
}
// function 160698
Value w19047(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_110147 = c[0]; 
return ({ const Value t264890 = ({ Value t264888 = G.HOUSES_5381; element(t264888, get(i_110147, NM(603), SITE(172445))); }); !truthy(t264890) ? t264890 : Value((std::fabs(({ Value t264889 = get(i_110147, NM(103), SITE(172446)); (num(t264889) - num(get(self, NM(1912), SITE(172447)))); })) < 2600.0)); });
}
// function 162698
Value w19285(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_111083 = c.fn->held_()[0];   
return ({ const Value t268122 = self; ({ Arr* t268123 = array(2); t268123->push(element(L5_111083, 1.0)); spread(t268123, element(L5_111083, 2.0)); const Value t268123r = invoke(t268122, NM(1182), SITE(175494), t268123->a, uint32_t(t268123->n)); keep(t268123); t268123r; }); });
}
// function 162750
Value w19300(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_111114 = c.fn->held_()[0];  Value c2_111135 = c[0]; 
return ({ const Value t268231 = self; ({ const Value t268232[] = {({ Value t268233 = add(who3_111114, TX(67)); add(t268233, get(c2_111135, NM(91), SITE(175556))); })}; invoke(t268231, NM(2941), SITE(175557), t268232, uint32_t(1)); }); });
}
// function 162758
Value w19307(const Call& c) { (void)c;   const Value ago_111123 = c.fn->held_()[0]; const Value old3_111124 = c.fn->held_()[1]; const Value past_111121 = c.fn->held_()[2]; const double rare4_111122 = num(c.fn->held_()[3]);  Value c2_111144 = c[0]; 
return Value(less(Value(f19305(c2_111144, past_111121, rare4_111122)), old3_111124, 3));
}
// say6 163105
Value f19372(Value s3_111319) { 
return made(SHAPE(2672), {s3_111319});
}
// best 163237
Value w19382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_111368 = ({ const Value t268925 = ({ const Value t268923 = listed({get(self, NM(2052), SITE(176255)), get(self, NM(1294), SITE(176256))}); ({ const Value t268924[] = {Value(function(w19383, "", 1, {}, 2))}; invoke(t268923, NM(16), SITE(176257), t268924, uint32_t(1)); }); }); ({ const Value t268926[] = {Value(function(w19384, "", 1, {}, 2))}; invoke(t268925, NM(208), SITE(176258), t268926, uint32_t(1)); }); });
if ((!truthy(l_111368) || !truthy(get(self, NM(2252), SITE(176259))))) {
return null;
}
Value B14_111369 = ({ const Value t268927 = listed({Value(0.0), Value(1.0)}); ({ const Value t268928[] = {Value(function(w19386, "", 1, {l_111368}, 2))}; invoke(t268927, NM(16), SITE(176260), t268928, uint32_t(1)); }); }); Value own9_111370 = ({ const Value t268929[] = {get(self, NM(2252), SITE(176261))}; call(G.peaks_57, undefined, t268929, uint32_t(1)); });
return (truthy(({ const Value t268930 = B14_111369; ({ const Value t268931[] = {Value(function(w19388, "", 2, {own9_111370}, 2))}; invoke(t268930, NM(529), SITE(176262), t268931, uint32_t(1)); }); })) ? own9_111370 : B14_111369);
}
// q8 164618
double f19505(Value v_112114) { 
return Jround((num(v_112114) / 6.0));
}
Value w19505(const Call& c) { (void)c;  return Value(f19505(c[0])); }
// function 164761
Value w19520(const Call& c) { (void)c;   const double k_112220 = num(c.fn->held_()[0]);  Value v_112231 = c[0]; 
return Value((num(v_112231) * (0.62 + (0.38 * k_112220))));
}
// clear 166202
Value w19646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272771 = 0.0; set(self, NM(1632), Value(t272771), SITE(179589)); t272771; });
(void)({ const Value t272773 = ({ const Value t272772 = null; set(self, NM(220), t272772, SITE(179590)); t272772; }); set(self, NM(1291), t272773, SITE(179591)); t272773; });
(void)({ const Value t272774 = ({ 0.0; undefined; }); set(self, NM(1313), t272774, SITE(179592)); t272774; });
return undefined;
}
// step 167197
Value w19717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t274176 = c[0]; needObject(t274176); Value s2_113218 = get(t274176, NM(103), SITE(180945)); Value v_113219 = get(t274176, NM(296), SITE(180946)); Value side8_113220 = get(t274176, NM(271), SITE(180947)); Value t274177 = get(t274176, NM(1415), SITE(180948)); if (t274177.undef()) t274177 = Value(0.0); Value verge5_113221 = t274177; Value t274178 = get(t274176, NM(64), SITE(180949)); if (t274178.undef()) t274178 = Value(0.0); Value deep4_113222 = t274178; Value t274179 = get(t274176, NM(83), SITE(180950)); if (t274179.undef()) t274179 = TX(1119); Value kind3_113223 = t274179; Value t274180 = get(t274176, NM(2648), SITE(180951)); if (t274180.undef()) t274180 = Value(0.016); Value dt_113224 = t274180; Value t274181 = get(t274176, NM(110), SITE(180952)); if (t274181.undef()) t274181 = Value(false); Value wild3_113225 = t274181; Value t274182 = get(t274176, NM(203), SITE(180953)); if (t274182.undef()) t274182 = Value(false); Value hard_113226 = t274182; 
(void)(dt_113224 = ({ const Value t274183[] = {dt_113224, Value(0.0), Value(0.1)}; call(G.clamp34_5540, undefined, t274183, uint32_t(3)); }));
if (((equal(get(self, NM(522), SITE(180954)), null) || (std::fabs((num(side8_113220) - num(get(self, NM(522), SITE(180955))))) > 1.5)) || (std::fabs((num(s2_113218) - num(({ const Value t274184 = get(self, NM(103), SITE(180956)); !t274184.none() ? t274184 : s2_113218; })))) > 30.0))) {
{
(void)({ const Value t274185 = side8_113220; set(self, NM(522), t274185, SITE(180957)); t274185; });
(void)({ const double t274186 = 0.0; set(self, NM(125), Value(t274186), SITE(180958)); t274186; });
(void)({ const double t274190 = ({ const double t274189 = ({ const double t274188 = ({ const double t274187 = 0.0; set(self, NM(3642), Value(t274187), SITE(180959)); t274187; }); set(self, NM(2537), Value(t274188), SITE(180960)); t274188; }); set(self, NM(861), Value(t274189), SITE(180961)); t274189; }); set(self, NM(858), Value(t274190), SITE(180962)); t274190; });
}
}
Value u_113227 = (less(dt_113224, Value(0.0), 1) ? ({ const Value t274191[] = {Value(({ double t274192 = (num(side8_113220) - num(get(self, NM(522), SITE(180963)))); (t274192 / num(dt_113224)); })), Value((-7.0)), Value(7.0)}; call(G.clamp34_5540, undefined, t274191, uint32_t(3)); }) : get(self, NM(125), SITE(180964))); double a2_113228 = std::fabs(num(v_113219));
(void)({ const Value t274193 = side8_113220; set(self, NM(522), t274193, SITE(180965)); t274193; });
(void)({ const Value t274194 = s2_113218; set(self, NM(103), t274194, SITE(180966)); t274194; });
double push_113229 = (num(u_113227) - num(get(self, NM(125), SITE(180967))));
(void)({ const Value t274195 = self; const Value t274197 = get(t274195, NM(125), SITE(180968)); const Value t274198 = add(t274197, Value(({ double t274199 = (num(u_113227) - num(get(self, NM(125), SITE(180969)))); (t274199 * Jmin(1.0, (num(dt_113224) * 12.0))); }))); set(t274195, NM(125), t274198, SITE(180970)); t274198; });
Value out10_113230 = (less(verge5_113221, Value(0.0), 2) ? Value(0.0) : ({ Value t274202 = ({ const Value t274200[] = {Value((num(verge5_113221) / 0.9))}; call(G.clamp34_5540, undefined, t274200, uint32_t(1)); }); add(t274202, ({ const Value t274201[] = {Value(((num(verge5_113221) - 1.4) / 0.35))}; call(G.clamp34_5540, undefined, t274201, uint32_t(1)); })); })); double loose3_113231 = ({ double t274204 = (num(out10_113230) / 2.0); (t274204 * num(({ const Value t274203 = element(G.LOOSE4_5543, kind3_113223); !t274203.none() ? t274203 : Value(1.0); }))); });
(void)({ const Value t274205 = out10_113230; set(self, NM(143), t274205, SITE(180971)); t274205; });
(void)({ const double t274206 = loose3_113231; set(self, NM(1538), Value(t274206), SITE(180972)); t274206; });
double n3_113232 = (less(out10_113230, Value(1.5), 1) ? 2.0 : (less(out10_113230, Value(0.3), 1) ? 1.0 : 0.0));
(void)({ const Value t274208 = (((!equal(get(self, NM(1313), SITE(180973)), null) && !equal(Value(n3_113232), get(self, NM(1313), SITE(180974)))) && (a2_113228 > 4.0)) ? ({ const Value t274207[] = {Value((0.25 + (a2_113228 / 60.0)))}; call(G.clamp34_5540, undefined, t274207, uint32_t(1)); }) : Value(0.0)); set(self, NM(1852), t274208, SITE(180975)); t274208; });
(void)({ const double t274209 = n3_113232; set(self, NM(1313), Value(t274209), SITE(180976)); t274209; });
if (truthy(({ const Value t274210 = hard_113226; !truthy(t274210) ? t274210 : Value(less(get(self, NM(1852), SITE(180977)), Value(0.0), 1)); }))) {
{
(void)({ const Value t274212 = ({ const Value t274211[] = {Value((0.55 + (a2_113228 / 50.0)))}; call(G.clamp34_5540, undefined, t274211, uint32_t(1)); }); set(self, NM(1852), t274212, SITE(180978)); t274212; });
(void)({ const double t274213 = 1.0; set(self, NM(3642), Value(t274213), SITE(180979)); t274213; });
(void)({ const double t274215 = ((Jsign(num(u_113227)) * 0.1) * num(({ const Value t274214[] = {Value(a2_113228), Value(8.0), Value(27.0)}; call(G.ease15_5541, undefined, t274214, uint32_t(3)); }))); set(self, NM(762), Value(t274215), SITE(180980)); t274215; });
}
}
(void)({ const double t274217 = Jmax(0.0, ({ Value t274216 = get(self, NM(3642), SITE(180981)); (num(t274216) - (num(dt_113224) * 1.6)); })); set(self, NM(3642), Value(t274217), SITE(180982)); t274217; });
(void)({ const Value t274219 = ({ const Value t274218 = hard_113226; !truthy(t274218) ? t274218 : Value(less(get(self, NM(1852), SITE(180983)), Value(0.0), 1)); }); set(self, NM(203), t274219, SITE(180984)); t274219; });
Value fast_113233 = ({ const Value t274220[] = {Value(a2_113228), Value(6.0), Value(16.0)}; call(G.ease15_5541, undefined, t274220, uint32_t(3)); }); double k_113234 = ({ double t274226 = ({ double t274224 = ({ double t274222 = (num(out10_113230) / 2.0); (t274222 * num(({ const Value t274221 = element(G.BUMPS_5542, kind3_113223); !t274221.none() ? t274221 : Value(1.0); }))); }); (t274224 * num(({ const Value t274223[] = {Value(a2_113228), Value(3.0), Value(17.0)}; call(G.ease15_5541, undefined, t274223, uint32_t(3)); }))); }); (t274226 * (1.0 - (0.35 * num(({ const Value t274225[] = {Value(a2_113228), Value(33.0), Value(55.0)}; call(G.ease15_5541, undefined, t274225, uint32_t(3)); }))))); }); double h4_113235 = ((k_113234 * 0.055) * (1.0 + (0.8 * num(({ const Value t274227[] = {deep4_113222, Value(1.5), Value(6.0)}; call(G.ease15_5541, undefined, t274227, uint32_t(3)); })))));
double lift6_113236 = 0.0; double nod_113237 = 0.0; double roll6_113238 = 0.0;
if ((k_113234 > 0.0)) {
{
Value f3_113244 = ({ const Value t274228[] = {add(s2_113218, Value(1.3)), fast_113233}; call(G.ground6_5544, undefined, t274228, uint32_t(2)); }); Value r4_113245 = ({ const Value t274229[] = {Value((num(s2_113218) - 1.3)), fast_113233}; call(G.ground6_5544, undefined, t274229, uint32_t(2)); }); Value l_113246 = ({ const Value t274230[] = {Value(((num(s2_113218) * 1.07) + 40.0)), fast_113233}; call(G.ground6_5544, undefined, t274230, uint32_t(2)); });
(void)(lift6_113236 = ((h4_113235 * num(add(f3_113244, r4_113245))) / 2.0));
(void)(nod_113237 = (((h4_113235 * (num(f3_113244) - num(r4_113245))) / 2.6) * 0.5));
(void)(roll6_113238 = (((h4_113235 * (num(l_113246) - (num(add(f3_113244, r4_113245)) / 2.0))) / 1.5) * 0.55));
}
}
double q2_113239 = (1.0 - std::exp(((-num(dt_113224)) * 26.0)));
(void)({ const Value t274231 = self; const Value t274233 = get(t274231, NM(893), SITE(180985)); const Value t274234 = add(t274233, Value((({ double t274235 = lift6_113236; (t274235 - num(get(self, NM(893), SITE(180986)))); }) * q2_113239))); set(t274231, NM(893), t274234, SITE(180987)); t274234; });
(void)({ const Value t274236 = self; const Value t274238 = get(t274236, NM(860), SITE(180988)); const Value t274239 = add(t274238, Value((({ double t274240 = nod_113237; (t274240 - num(get(self, NM(860), SITE(180989)))); }) * q2_113239))); set(t274236, NM(860), t274239, SITE(180990)); t274239; });
(void)({ const Value t274241 = self; const Value t274243 = get(t274241, NM(374), SITE(180991)); const Value t274244 = add(t274243, Value((({ double t274245 = roll6_113238; (t274245 - num(get(self, NM(374), SITE(180992)))); }) * q2_113239))); set(t274241, NM(374), t274244, SITE(180993)); t274244; });
Value big4_113240 = (truthy(({ const Value t274247 = wild3_113225; !truthy(t274247) ? t274247 : Value(less(out10_113230, Value(1.4), 1)); })) ? add(Value(1.0), ({ const Value t274246[] = {Value(a2_113228), Value(30.0), Value(40.0)}; call(G.ease15_5541, undefined, t274246, uint32_t(3)); })) : Value(1.0)); double top3_113241 = (0.066 * num(big4_113240)); Value asks_113242 = ({ const Value t274248[] = {Value((push_113229 * 12.0)), Value((-9.0)), Value(9.0)}; call(G.clamp34_5540, undefined, t274248, uint32_t(3)); });
(void)({ const Value t274249 = self; const Value t274251 = get(t274249, NM(2537), SITE(180994)); const Value t274252 = add(t274251, Value(({ double t274257 = ({ Value t274256 = ({ const Value t274253[] = {Value(({ double t274255 = ((((-num(asks_113242)) * 0.011) * num(big4_113240)) * loose3_113231); (t274255 * num(({ const Value t274254[] = {Value(a2_113228), Value(7.0), Value(24.0)}; call(G.ease15_5541, undefined, t274254, uint32_t(3)); }))); })), Value((-top3_113241)), Value(top3_113241)}; call(G.clamp34_5540, undefined, t274253, uint32_t(3)); }); (num(t274256) - num(get(self, NM(2537), SITE(180995)))); }); (t274257 * (1.0 - std::exp(((-num(dt_113224)) * 7.0)))); }))); set(t274249, NM(2537), t274252, SITE(180996)); t274252; });
Value to2_113243 = ({ const Value t274258[] = {({ Value t274260 = get(self, NM(2537), SITE(180997)); add(t274260, Value(({ Value t274259 = get(self, NM(3642), SITE(180998)); (num(t274259) * num(get(self, NM(762), SITE(180999)))); }))); }), Value((-0.13)), Value(0.13)}; call(G.clamp34_5540, undefined, t274258, uint32_t(3)); });
{ Value t_113247 = dt_113224;
for (; less(t_113247, Value(0.000001), 1); (void)(t_113247 = Value((num(t_113247) - 0.01)))) {
{
double e_113248 = Jmin(0.01, num(t_113247));
(void)({ const Value t274262 = self; const Value t274264 = get(t274262, NM(861), SITE(181000)); const Value t274265 = add(t274264, Value((num(({ const Value t274266[] = {Value(({ double t274267 = (20.0 * (num(to2_113243) - num(get(self, NM(858), SITE(181001))))); (t274267 - (7.2 * num(get(self, NM(861), SITE(181002))))); })), Value((-G.TURN3_5545)), Value(G.TURN3_5545)}; call(G.clamp34_5540, undefined, t274266, uint32_t(3)); })) * e_113248))); set(t274262, NM(861), t274265, SITE(181003)); t274265; });
(void)({ const Value t274268 = self; const Value t274270 = get(t274268, NM(858), SITE(181004)); const Value t274271 = add(t274270, Value((num(get(self, NM(861), SITE(181005))) * e_113248))); set(t274268, NM(858), t274271, SITE(181006)); t274271; });
}
} }
if (((((loose3_113231 <= 0.05) && (std::fabs(num(to2_113243)) < 0.002)) && (std::fabs(num(get(self, NM(858), SITE(181007)))) < 0.002)) && (std::fabs(num(get(self, NM(861), SITE(181008)))) < 0.01))) {
(void)({ const double t274273 = ({ const double t274272 = 0.0; set(self, NM(861), Value(t274272), SITE(181009)); t274272; }); set(self, NM(858), Value(t274273), SITE(181010)); t274273; });
}
(void)({ const Value t274277 = ({ const Value t274274[] = {Value(({ double t274276 = ((num(out10_113230) / 2.0) * 1.15); (t274276 * (0.6 + (0.4 * num(({ const Value t274275 = element(G.BUMPS_5542, kind3_113223); !t274275.none() ? t274275 : Value(1.0); }))))); }))}; call(G.clamp34_5540, undefined, t274274, uint32_t(1)); }); set(self, NM(2450), t274277, SITE(181011)); t274277; });
return self;
}
// step 167272
Value w19723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_113259 = c[0]; Value dt_113260 = c[1]; 
Value e_113261 = ({ const Value t274302[] = {Value((((-G.Z6_5559) * num(w_113259)) * num(dt_113260)))}; call(G.exp_5550, undefined, t274302, uint32_t(1)); }); Value c2_113262 = ({ const Value t274303[] = {Value(((num(G.ROOT_5560) * num(w_113259)) * num(dt_113260)))}; call(G.cos8_5551, undefined, t274303, uint32_t(1)); }); Value s2_113263 = ({ const Value t274304[] = {Value(((num(G.ROOT_5560) * num(w_113259)) * num(dt_113260)))}; call(G.sin9_5552, undefined, t274304, uint32_t(1)); }); Value z_113264 = get(self, NM(522), SITE(181024));
(void)({ const double t274306 = (num(e_113261) * ({ double t274305 = (num(z_113264) * num(c2_113262)); (t274305 + (num(get(self, NM(129), SITE(181025))) * num(s2_113263))); })); set(self, NM(522), Value(t274306), SITE(181026)); t274306; });
(void)({ const double t274308 = (num(e_113261) * ({ double t274307 = (num(get(self, NM(129), SITE(181027))) * num(c2_113262)); (t274307 - (num(z_113264) * num(s2_113263))); })); set(self, NM(129), Value(t274308), SITE(181028)); t274308; });
if (less(({ const Value t274309[] = {get(self, NM(522), SITE(181029)), get(self, NM(129), SITE(181030))}; call(G.hypot7_5555, undefined, t274309, uint32_t(2)); }), Value(0.00001), 0)) {
(void)({ const double t274311 = ({ const double t274310 = 0.0; set(self, NM(129), Value(t274310), SITE(181031)); t274310; }); set(self, NM(522), Value(t274311), SITE(181032)); t274311; });
}
return undefined;
}
// function 167541
Value w19747(const Call& c) { (void)c;   const Value door5_113354 = c.fn->held_()[0]; const Value q2_113363 = c.fn->held_()[1];  Value a2_113365 = c[0]; Value i_113366 = c[1]; 
return add(a2_113365, Value((equal(i_113366, door5_113354) ? 0.0 : (truthy(({ const Value t274658 = ({ const Value t274655 = ({ const Value t274652 = regex(TX(14679), ""); ({ const Value t274653[] = {get(i_113366, NM(83), SITE(181362))}; invoke(t274652, NM(72), SITE(181363), t274653, uint32_t(1)); }); }); !truthy(t274655) ? t274655 : Value(({ Value t274654 = get(i_113366, NM(103), SITE(181364)); less(t274654, add(q2_113363, Value(60.0)), 0); })); }); !truthy(t274658) ? t274658 : Value(({ Value t274657 = ({ const Value t274656 = get(i_113366, NM(101), SITE(181365)); !t274656.none() ? t274656 : get(i_113366, NM(103), SITE(181366)); }); less(t274657, Value((num(q2_113363) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t274651 = ({ const Value t274649 = ({ const Value t274646 = regex(TX(14678), ""); ({ const Value t274647[] = {get(i_113366, NM(83), SITE(181358))}; invoke(t274646, NM(72), SITE(181359), t274647, uint32_t(1)); }); }); !truthy(t274649) ? t274649 : Value(({ Value t274648 = get(i_113366, NM(103), SITE(181360)); less(t274648, Value((num(q2_113363) - 80.0)), 1); })); }); !truthy(t274651) ? t274651 : Value(({ Value t274650 = get(i_113366, NM(103), SITE(181361)); less(t274650, add(q2_113363, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// function 168519
Value w19841(const Call& c) { (void)c;     Value q3_113802 = c[0]; 
return ({ const Value t276803 = ({ const Value t276801 = global(NM(122), SITE(184116)); ({ const Value t276802[] = {q3_113802}; invoke(t276801, NM(773), SITE(184117), t276802, uint32_t(1)); }); }); !truthy(t276803) ? t276803 : Value((num(element(q3_113802, 0.0)) >= 0.0)); });
}
// function 168857
Value w19887(const Call& c) { (void)c;     Value q2_113963 = c[0]; 
return listed({element(q2_113963, 0.0), element(q2_113963, 1.0), element(q2_113963, 3.0), element(q2_113963, 4.0)});
}
// function 170991
Value w20073(const Call& c) { (void)c;     Value p2_114776 = c[0]; 
return get(p2_114776, NM(532), SITE(186490));
}
// swap4 171049
Value f20082(Value l_114801, Value b_114797, Value n3_114799) { 
Value k_114802 = ({ const Value t279479 = l_114801; ({ const Value t279480[] = {b_114797}; invoke(t279479, NM(229), SITE(186627), t279480, uint32_t(1)); }); });
if (less(k_114802, Value(0.0), 3)) {
(void)({ const Value t279481 = n3_114799; put(l_114801, k_114802, t279481); t279481; });
}
return undefined;
}
// result 171355
Value w20095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114901 = get(self, NM(219), SITE(187077)); Value X_114902 = get(self, NM(1565), SITE(187078)); Value m3_114903 = get(self, NM(1072), SITE(187079)); bool over25_114904 = ({ Value t279860 = get(W9_114901, NM(174), SITE(187080)); less(t279860, ({ Value t279859 = ({ const Value t279858 = ({ const Value t279857 = get(m3_114903, NM(507), SITE(187081)); !t279857.none() ? t279857 : get(m3_114903, NM(3770), SITE(187082)); }); !t279858.none() ? t279858 : Value(0.0); }); add(t279859, Value((truthy(get(self, NM(2608), SITE(187083))) ? 600.0 : 40.0))); }), 1); });
Box* final_114905 = box(Value(true));
Value rows6_114906 = ({ const Value t279861 = get(self, NM(3922), SITE(187084)); ({ const Value t279862[] = {Value(function(w20096, "", 1, {X_114902, Value(over25_114904), Value(reinterpret_cast<uint64_t>(final_114905), 0), W9_114901, self}, 2))}; invoke(t279861, NM(16), SITE(187085), t279862, uint32_t(1)); }); });
(void)({ const Value t279863 = rows6_114906; ({ const Value t279864[] = {Value(function(w20097, "", 2, {}, 2))}; invoke(t279863, NM(78), SITE(187086), t279864, uint32_t(1)); }); });
(void)({ const Value t279865 = rows6_114906; ({ const Value t279866[] = {Value(function(w20098, "", 2, {rows6_114906}, 2))}; invoke(t279865, NM(21), SITE(187087), t279866, uint32_t(1)); }); });
Value q2_114907 = ({ const Value t279867 = rows6_114906; ({ const Value t279868[] = {Value(function(w20099, "", 1, {}, 2))}; invoke(t279867, NM(208), SITE(187088), t279868, uint32_t(1)); }); });
return made(SHAPE(2800), {get(q2_114907, NM(1145), SITE(187089)), lengthOf(rows6_114906, SITE(187090)), get(q2_114907, NM(143), SITE(187091)), get(q2_114907, NM(507), SITE(187092)), get(q2_114907, NM(359), SITE(187093)), get(q2_114907, NM(13), SITE(187094)), get(q2_114907, NM(2034), SITE(187095)), get(get(self, NM(1080), SITE(187096)), NM(126), SITE(187097)), get(W9_114901, NM(2268), SITE(187098)), final_114905->v, rows6_114906});
}
// lines 171985
Value w20126(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14951)}), listed({TX(14952), TX(14953), TX(14954)}), listed({TX(2650), TX(14955), TX(14956)}), listed({TX(3161), TX(14957), TX(14958)}), listed({TX(14952), TX(14959), TX(14960)}), listed({TX(3161), TX(14961), TX(14962)}), listed({TX(2650), TX(14963), TX(3503)}), listed({TX(2), TX(14964)}), listed({TX(14952), TX(14965), TX(14307)}), listed({TX(2), TX(14966)})});
}
// log 172069
Value w20150(const Call& c) { (void)c;     Value x_114971 = c[0]; Value k_114972 = c[1]; 
return (equal(k_114972, TX(3556)) ? TX(15059) : TX(15060));
}
// with 172451
Value w20273(const Call& c) { (void)c;      
return made(SHAPE(2806), {TX(15525)});
}
// act 172550
Value w20295(const Call& c) { (void)c;     Value x_115102 = c[0]; Value k_115103 = c[1]; Value D11_115104 = c[2]; 
(void)({ const Value t280011 = TX(3238); set(get(get(x_115102, NM(103), SITE(187321)), NM(2212), SITE(187322)), NM(101), t280011, SITE(187323)); t280011; });
(void)({ const double t280012 = 1.0; set(get(x_115102, NM(116), SITE(187324)), NM(2230), Value(t280012), SITE(187325)); t280012; });
(void)({ const Value t280013 = D11_115104; ({ const Value t280014[] = {get(x_115102, NM(103), SITE(187326))}; invoke(t280013, NM(2744), SITE(187327), t280014, uint32_t(1)); }); });
return undefined;
}
// The 173440
Value w20429(const Call& c) { Globals& G = *now_; (void)c;     Value i_115270 = c[0]; Value lent2_115271 = c[1]; 
return ({ const Value t280162 = ({ const bool t280160 = !truthy(lent2_115271); !t280160 ? Value(t280160) : ({ const Value t280159[] = {i_115270}; call(G.given_5756, undefined, t280159, uint32_t(1)); }); }); truthy(t280162) ? t280162 : add(TX(3210), ({ const Value t280161[] = {i_115270}; call(G.carName_5755, undefined, t280161, uint32_t(1)); })); });
}
// function 173725
Value w20504(const Call& c) { (void)c;   const Value id_115413 = c.fn->held_()[0];  Value c2_115414 = c[0]; 
return Value(({ Value t280421 = get(c2_115414, NM(80), SITE(187742)); equal(t280421, Value(num(id_115413))); }));
}
// text 174273
Value w20613(const Call& c) { (void)c;      
return TX(15975);
}
// title 174274
Value w20615(const Call& c) { (void)c;      
return TX(15976);
}
// event 176393
Value w20874(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116099 = c[0]; Value key7_116100 = c[1]; 
Value q2_116101 = f5871(s2_116099, key7_116100);
if (!truthy(q2_116101)) {
return ({ const Value t282473 = G.V4_6003; ({ const Value t282474[] = {s2_116099}; invoke(t282473, NM(2136), SITE(189436), t282474, uint32_t(1)); }); });
}
Value refs_116102 = ({ const Value t282475[] = {s2_116099}; call(G.refsOf_5990, undefined, t282475, uint32_t(1)); }); Value g_116103 = Value(array());
if (truthy(get(q2_116101, NM(1128), SITE(189437)))) {
(void)({ const Value t282476 = g_116103; ({ const Value t282477[] = {made(SHAPE(2854), {get(q2_116101, NM(1128), SITE(189438)), TX(2), listed({({ const Value t282478[] = {glue({TX(16315), ({ const Value t282479[] = {get(q2_116101, NM(1128), SITE(189439))}; call(G.carName_5755, undefined, t282479, uint32_t(1)); })}), listed({TX(16316), key7_116100, TX(3637)}), made(SHAPE(2855), {TX(16317), Value(true)})}; call(G.ch_5995, undefined, t282478, uint32_t(3)); })})})}; invoke(t282476, NM(2), SITE(189440), t282477, uint32_t(1)); }); });
}
if (truthy(get(q2_116101, NM(127), SITE(189441)))) {
{
Value r4_116104 = ({ Value t282480 = G.RIVALS_5802; element(t282480, get(get(q2_116101, NM(127), SITE(189442)), NM(1914), SITE(189443))); }); Value m3_116105 = ({ Value t282481 = get(s2_116099, NM(2181), SITE(189444)); element(t282481, get(get(q2_116101, NM(127), SITE(189445)), NM(1914), SITE(189446))); }); double k_116106 = num(element(({ const Value t282482 = key7_116100; ({ const Value t282483[] = {TX(115)}; invoke(t282482, NM(20), SITE(189447), t282483, uint32_t(1)); }); }), 1.0));
(void)({ const Value t282484 = g_116103; ({ const Value t282485[] = {made(SHAPE(2856), {get(r4_116104, NM(126), SITE(189448)), glue({get(r4_116104, NM(126), SITE(189449)), TX(2835), ({ const Value t282486[] = {get(r4_116104, NM(532), SITE(189450))}; call(G.carName_5755, undefined, t282486, uint32_t(1)); })}), glue({get(r4_116104, NM(49), SITE(189451)), TX(16318), ({ const Value t282487[] = {r4_116104}; call(G.his_5811, undefined, t282487, uint32_t(1)); }), TX(67), ({ const Value t282488[] = {get(r4_116104, NM(532), SITE(189452))}; call(G.ride5_5764, undefined, t282488, uint32_t(1)); }), TX(16173), ({ const Value t282489[] = {get(get(q2_116101, NM(127), SITE(189453)), NM(2338), SITE(189454))}; call(G.sec5_5740, undefined, t282489, uint32_t(1)); }), TX(16319), (truthy(get(m3_116105, NM(446), SITE(189464))) ? glue({TX(16320), ({ const Value t282490[] = {(({ Value t282496 = get(m3_116105, NM(446), SITE(189461)); less(t282496, Value((num(element(get(({ Value t282495 = G.T5_5754; element(t282495, get(r4_116104, NM(532), SITE(189462))); }), NM(2022), SITE(189463)), 0.0)) * 1.3)), 1); }) ? Value(({ double t282494 = ({ Value t282492 = get(m3_116105, NM(446), SITE(189455)); (num(t282492) * num(element(get(({ Value t282491 = G.T5_5754; element(t282491, get(r4_116104, NM(532), SITE(189456))); }), NM(2022), SITE(189457)), 0.0))); }); (t282494 / num(element(get(({ Value t282493 = G.T5_5754; element(t282493, get(r4_116104, NM(532), SITE(189458))); }), NM(2022), SITE(189459)), 2.0))); })) : get(m3_116105, NM(446), SITE(189460)))}; call(G.sec5_5740, undefined, t282490, uint32_t(1)); }), TX(2884)}) : TX(2)), TX(67), (truthy(({ Value t282497 = get(m3_116105, NM(4), SITE(189468)); add(t282497, get(m3_116105, NM(117), SITE(189469))); })) ? glue({TX(14364), get(m3_116105, NM(117), SITE(189465)), TX(2835), (equal(get(r4_116104, NM(4337), SITE(189466)), TX(250)) ? TX(15920) : TX(15921)), TX(67), get(m3_116105, NM(4), SITE(189467)), TX(2884)}) : TX(16321)), (truthy(get(m3_116105, NM(2300), SITE(189473))) ? add(({ Value t282503 = add(add(TX(67), ({ const Value t282498[] = {({ const Value t282499[] = {r4_116104}; call(G.he_5810, undefined, t282499, uint32_t(1)); })}; call(G.cap3_5812, undefined, t282498, uint32_t(1)); })), TX(16322)); add(t282503, ({ const Value t282500[] = {Value(({ Value t282502 = element(get(({ Value t282501 = G.T5_5754; element(t282501, get(r4_116104, NM(532), SITE(189470))); }), NM(2022), SITE(189471)), 0.0); (num(t282502) * num(get(r4_116104, NM(442), SITE(189472)))); }))}; call(G.sec5_5740, undefined, t282500, uint32_t(1)); })); }), TX(2884)) : TX(2)), (truthy(get(get(q2_116101, NM(127), SITE(189476)), NM(1291), SITE(189477))) ? add(add(TX(16323), get(get(q2_116101, NM(127), SITE(189474)), NM(1291), SITE(189475))), TX(16324)) : TX(2))}), get(r4_116104, NM(532), SITE(189478)), ({ Arr* t282504 = array(3); t282504->push(({ const Value t282505[] = {TX(16325), listed({TX(14830), Value(k_116106), TX(3027)}), made(SHAPE(860), {TX(16326), (less(get(get(q2_116101, NM(127), SITE(189479)), NM(2193), SITE(189480)), Value(2.0), 3) ? TX(16327) : TX(2))})}; call(G.ch_5995, undefined, t282505, uint32_t(3)); })); spread(t282504, (truthy(get(get(q2_116101, NM(127), SITE(189486)), NM(1037), SITE(189487))) ? Value(array()) : listed({({ const Value t282506[] = {TX(16328), listed({TX(14830), Value(k_116106), TX(16329)}), made(SHAPE(945), {(less(get(get(q2_116101, NM(127), SITE(189484)), NM(2193), SITE(189485)), Value(2.0), 3) ? TX(16327) : (({ double t282507 = (num(get(get(q2_116101, NM(127), SITE(189481)), NM(2319), SITE(189482))) * 2.0); less(Value(t282507), get(m3_116105, NM(2248), SITE(189483)), 1); }) ? TX(16196) : TX(2)))})}; call(G.ch_5995, undefined, t282506, uint32_t(3)); })}))); t282504->push(({ const Value t282508[] = {TX(16330), listed({TX(3059), Value(k_116106)})}; call(G.ch_5995, undefined, t282508, uint32_t(2)); })); Value{t282504}; })})}; invoke(t282484, NM(2), SITE(189488), t282485, uint32_t(1)); }); });
}
}
for (Walk t282509((truthy(get(q2_116101, NM(1128), SITE(189489))) ? Value(array()) : refs_116102)); t282509.next();) { Value ref_116107 = t282509.now();
{
Value m3_116108 = f5879(s2_116099, key7_116100, ref_116107);
if (truthy(({ const bool t282512 = !truthy(get(m3_116108, NM(1146), SITE(189490))); t282512 ? Value(t282512) : ({ const Value t282510 = regex(TX(16331), ""); ({ const Value t282511[] = {get(m3_116108, NM(442), SITE(189491))}; invoke(t282510, NM(72), SITE(189492), t282511, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_116109 = get(m3_116108, NM(1146), SITE(189493)); bool own__116110 = (!truthy(get(c2_116109, NM(2182), SITE(189494))) && !truthy(get(m3_116108, NM(2009), SITE(189495)))); Value txt_116111 = glue({(truthy(get(m3_116108, NM(2009), SITE(189501))) ? glue({get(({ Value t282513 = G.RIVALS_5802; element(t282513, get(get(m3_116108, NM(2009), SITE(189496)), NM(1914), SITE(189497))); }), NM(126), SITE(189498)), TX(16332), ({ const Value t282514[] = {get(get(m3_116108, NM(2009), SITE(189499)), NM(2286), SITE(189500))}; call(G.money_5738, undefined, t282514, uint32_t(1)); }), TX(16333)}) : TX(2)), (equal(get(q2_116101, NM(83), SITE(189503)), TX(3552)) ? ({ const Value t282515[] = {s2_116099, c2_116109, get(q2_116101, NM(1458), SITE(189502))}; call(G.hopeOf_5988, undefined, t282515, uint32_t(3)); }) : TX(2)), TX(16334), ({ const Value t282516[] = {({ const Value t282517[] = {c2_116109, get(q2_116101, NM(1458), SITE(189504)), get(q2_116101, NM(611), SITE(189505))}; call(G.expected_5846, undefined, t282517, uint32_t(3)); })}; call(G.sec5_5740, undefined, t282516, uint32_t(1)); }), TX(2838), ({ Value t282519 = made(SHAPE(2857), {TX(2), TX(16335), TX(16336), TX(16337)}); element(t282519, ({ const Value t282518[] = {c2_116109, get(q2_116101, NM(1458), SITE(189506)), get(q2_116101, NM(611), SITE(189507))}; call(G.basis_5848, undefined, t282518, uint32_t(3)); })); }), TX(16338), ({ const Value t282520[] = {get(c2_116109, NM(2001), SITE(189508))}; call(G.cond_5994, undefined, t282520, uint32_t(1)); }), TX(2835), ({ const Value t282522 = ({ const Value t282521[] = {get(c2_116109, NM(532), SITE(189509)), get(get(c2_116109, NM(1845), SITE(189510)), NM(83), SITE(189511))}; call(G.tyreName_5769, undefined, t282521, uint32_t(2)); }); invoke(t282522, NM(2208), SITE(189512), nullptr, uint32_t(0)); }), TX(16339), Value(Jround(num(get(get(c2_116109, NM(1845), SITE(189513)), NM(12), SITE(189514))))), TX(16340), (truthy(({ const Value t282524 = get(q2_116101, NM(127), SITE(189519)); !truthy(t282524) ? t282524 : get(get(q2_116101, NM(127), SITE(189520)), NM(1148), SITE(189521)); })) ? glue({TX(67), (less(get(get(q2_116101, NM(127), SITE(189515)), NM(1148), SITE(189516)), Value(0.0), 1) ? TX(16341) : TX(16342)), TX(67), ({ const Value t282523[] = {Value(std::fabs(num(get(get(q2_116101, NM(127), SITE(189517)), NM(1148), SITE(189518)))))}; call(G.sec5_5740, undefined, t282523, uint32_t(1)); }), TX(2940)}) : TX(2))}); Value ch__116112 = Value(array());
Value fee_116113 = (truthy(get(m3_116108, NM(2009), SITE(189523))) ? Value(0.0) : get(m3_116108, NM(2344), SITE(189522))); Value r4_116114 = Value(toStr(ref_116107));
if (!truthy(get(m3_116108, NM(2345), SITE(189524)))) {
(void)({ const Value t282525 = ch__116112; ({ const Value t282526[] = {({ const Value t282527[] = {(truthy(({ const bool t282528 = equal(get(q2_116101, NM(502), SITE(189525)), TX(3237)); !t282528 ? Value(t282528) : get(q2_116101, NM(127), SITE(189526)); })) ? TX(16343) : TX(3329)), listed({TX(16316), key7_116100, r4_116114}), made(SHAPE(2858), {fee_116113, get(m3_116108, NM(442), SITE(189527)), Value((equal(get(q2_116101, NM(502), SITE(189528)), TX(3237)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_116101, NM(127), SITE(189534))) ? (truthy(get(get(q2_116101, NM(127), SITE(189531)), NM(1037), SITE(189532))) ? TX(16344) : glue({TX(16345), ({ const Value t282529[] = {get(get(q2_116101, NM(127), SITE(189529)), NM(2319), SITE(189530))}; call(G.money_5738, undefined, t282529, uint32_t(1)); }), TX(2884)})) : ({ const Value t282530[] = {get(m3_116108, NM(815), SITE(189533))}; call(G.partsText_5959, undefined, t282530, uint32_t(1)); }))})}; call(G.ch_5995, undefined, t282527, uint32_t(3)); })}; invoke(t282525, NM(2), SITE(189535), t282526, uint32_t(1)); }); });
}
if ((((own__116110 && !truthy(get(q2_116101, NM(127), SITE(189536)))) && !equal(get(q2_116101, NM(83), SITE(189537)), TX(3554))) && !truthy(({ const Value t282531 = regex(TX(16346), ""); ({ const Value t282532[] = {get(m3_116108, NM(442), SITE(189538))}; invoke(t282531, NM(72), SITE(189539), t282532, uint32_t(1)); }); })))) {
(void)({ const Value t282533 = ch__116112; ({ const Value t282534[] = {({ const Value t282535[] = {TX(16347), listed({TX(16316), key7_116100, r4_116114, Value(1.0)}), made(SHAPE(2859), {add(fee_116113, ({ const Value t282536[] = {s2_116099, c2_116109}; call(G.premiumOf_5950, undefined, t282536, uint32_t(2)); })), get(m3_116108, NM(2345), SITE(189540)), ({ const Value t282539 = get(m3_116108, NM(442), SITE(189541)); truthy(t282539) ? t282539 : (({ Value t282538 = get(s2_116099, NM(2288), SITE(189542)); less(t282538, ({ const Value t282537[] = {s2_116099}; call(G.stamp2_5852, undefined, t282537, uint32_t(1)); }), 1); }) ? TX(3635) : TX(2)); }), glue({({ const Value t282540[] = {({ Arr* t282541 = array(2); spread(t282541, get(m3_116108, NM(815), SITE(189543))); t282541->push(listed({TX(16348), ({ const Value t282542[] = {s2_116099, c2_116109}; call(G.premiumOf_5950, undefined, t282542, uint32_t(2)); })})); Value{t282541}; })}; call(G.partsText_5959, undefined, t282540, uint32_t(1)); }), TX(3039), (truthy(get(m3_116108, NM(2345), SITE(189544))) ? TX(16349) : TX(2)), TX(16350), ({ const Value t282543[] = {({ const Value t282544[] = {s2_116099, c2_116109}; call(G.riskOf_5951, undefined, t282544, uint32_t(2)); })}; call(G.money_5738, undefined, t282543, uint32_t(1)); }), TX(16351)})})}; call(G.ch_5995, undefined, t282535, uint32_t(3)); })}; invoke(t282533, NM(2), SITE(189545), t282534, uint32_t(1)); }); });
}
for (Walk t282545((truthy(({ const Value t282546 = regex(TX(3969), ""); ({ const Value t282547[] = {get(m3_116108, NM(442), SITE(189547))}; invoke(t282546, NM(72), SITE(189548), t282547, uint32_t(1)); }); })) ? get(m3_116108, NM(2123), SITE(189546)) : Value(array()))); t282545.next();) { Value k_116115 = t282545.now();
(void)({ const Value t282548 = ch__116112; ({ const Value t282549[] = {({ const Value t282550[] = {get(element(G.GEAR_5854, k_116115), NM(91), SITE(189549)), listed({TX(2785), k_116115, get(c2_116109, NM(80), SITE(189550))}), made(SHAPE(2860), {get(element(G.GEAR_5854, k_116115), NM(718), SITE(189551)), ({ const Value t282551 = get(element(G.GEAR_5854, k_116115), NM(2188), SITE(189552)); truthy(t282551) ? t282551 : Value(0.0); }), glue({TX(16352), get(element(G.GEAR_5854, k_116115), NM(2307), SITE(189553)), TX(2884)})})}; call(G.ch_5995, undefined, t282550, uint32_t(3)); })}; invoke(t282548, NM(2), SITE(189554), t282549, uint32_t(1)); }); });
}
(void)({ const Value t282552 = g_116103; ({ const Value t282553[] = {made(SHAPE(2861), {get(c2_116109, NM(532), SITE(189555)), ({ const Value t282554[] = {c2_116109}; call(G.coatOf2_5828, undefined, t282554, uint32_t(1)); }), get(c2_116109, NM(80), SITE(189556)), (truthy(get(m3_116108, NM(442), SITE(189558))) ? Value((-1.0)) : (truthy(get(m3_116108, NM(2009), SITE(189557))) ? Value(0.0) : ({ const Value t282555[] = {c2_116109, q2_116101}; call(G.suits3_5989, undefined, t282555, uint32_t(2)); }))), (truthy(get(m3_116108, NM(2009), SITE(189566))) ? glue({get(({ Value t282556 = G.RIVALS_5802; element(t282556, get(get(m3_116108, NM(2009), SITE(189559)), NM(1914), SITE(189560))); }), NM(126), SITE(189561)), TX(3410), ({ const Value t282557[] = {get(c2_116109, NM(532), SITE(189562))}; call(G.carName_5755, undefined, t282557, uint32_t(1)); })}) : (truthy(get(c2_116109, NM(2182), SITE(189565))) ? glue({({ const Value t282558[] = {get(c2_116109, NM(532), SITE(189563))}; call(G.carName_5755, undefined, t282558, uint32_t(1)); }), TX(16353)}) : ({ const Value t282559[] = {get(c2_116109, NM(532), SITE(189564))}; call(G.ours2_5758, undefined, t282559, uint32_t(1)); }))), add(txt_116111, (truthy(({ const Value t282560[] = {s2_116099, q2_116101, c2_116109}; call(G.isThere_5957, undefined, t282560, uint32_t(3)); })) ? TX(16354) : TX(2))), ch__116112})}; invoke(t282552, NM(2), SITE(189567), t282553, uint32_t(1)); }); });
}
}
(void)({ const Value t282561 = g_116103; ({ const Value t282562[] = {Value(function(w20875, "", 2, {}, 2))}; invoke(t282561, NM(78), SITE(189568), t282562, uint32_t(1)); }); });
if (truthy(get(q2_116101, NM(1580), SITE(189569)))) {
{
for (Walk t282563(get(s2_116099, NM(1516), SITE(189570))); t282563.next();) { Value c2_116118 = t282563.now();
if (truthy(({ const Value t282568 = ({ const Value t282566 = ({ const Value t282564[] = {get(c2_116118, NM(532), SITE(189571))}; call(G.roadable_5825, undefined, t282564, uint32_t(1)); }); !truthy(t282566) ? t282566 : ({ const Value t282565[] = {s2_116099, c2_116118}; call(G.ready6_5850, undefined, t282565, uint32_t(2)); }); }); !truthy(t282568) ? t282568 : Value(!truthy(({ const Value t282567[] = {s2_116099, q2_116101, c2_116118}; call(G.isThere_5957, undefined, t282567, uint32_t(3)); }))); }))) {
(void)({ Value t282570; t282570 = ({ const Value t282574 = ({ const Value t282573 = ({ const Value t282571 = g_116103; ({ const Value t282572[] = {Value(function(w20876, "", 1, {c2_116118}, 2))}; invoke(t282571, NM(208), SITE(189572), t282572, uint32_t(1)); }); }); if (t282573.none()) goto L282569; get(t282573, NM(2183), SITE(189573)); }); ({ const Value t282575[] = {made(SHAPE(2862), {TX(16355), get(c2_116118, NM(80), SITE(189574)), get(q2_116101, NM(1580), SITE(189575)), Value(1.0), glue({({ const Value t282576[] = {Value((num(get(q2_116101, NM(1628), SITE(189576))) * 2.0))}; call(G.kms_5993, undefined, t282576, uint32_t(1)); }), TX(16356), ({ const Value t282577[] = {({ const Value t282578[] = {s2_116099, c2_116118, Value((num(get(q2_116101, NM(1628), SITE(189577))) * 2.0)), get(q2_116101, NM(1580), SITE(189578))}; call(G.fuelBill_5892, undefined, t282578, uint32_t(4)); })}; call(G.money_5738, undefined, t282577, uint32_t(1)); }), TX(16357), ({ const Value t282579[] = {Value(6.0)}; call(G.kms_5993, undefined, t282579, uint32_t(1)); }), TX(16358)}), (truthy(get(s2_116099, NM(2188), SITE(189579))) ? TX(2) : TX(3200))})}; invoke(t282574, NM(2), SITE(189580), t282575, uint32_t(1)); }); }); L282569: t282570; });
}
}
}
}
if ((!truthy(lengthOf(g_116103, SITE(189581))) || (!truthy(lengthOf(refs_116102, SITE(189582))) && !truthy(get(q2_116101, NM(1128), SITE(189583)))))) {
(void)({ const Value t282580 = g_116103; ({ const Value t282581[] = {made(SHAPE(850), {TX(16359), TX(16360), listed({({ const Value t282582[] = {TX(16361), listed({TX(3946)})}; call(G.go_5996, undefined, t282582, uint32_t(2)); }), ({ const Value t282583[] = {TX(16362), listed({TX(3946)})}; call(G.go_5996, undefined, t282583, uint32_t(2)); })})})}; invoke(t282580, NM(2), SITE(189584), t282581, uint32_t(1)); }); });
}
return made(SHAPE(2863), {TX(3933), get(q2_116101, NM(91), SITE(189585)), get(q2_116101, NM(502), SITE(189586)), ({ const Value t282585 = glue({get(q2_116101, NM(39), SITE(189587)), TX(67), ({ const Value t282584[] = {q2_116101, s2_116099}; call(G.paid_6000, undefined, t282584, uint32_t(2)); })}); invoke(t282585, NM(328), SITE(189588), nullptr, uint32_t(0)); }), listed({listed({TX(16363), (truthy(get(q2_116101, NM(2249), SITE(189590))) ? ({ const Value t282586[] = {get(q2_116101, NM(2249), SITE(189589))}; call(G.money_5738, undefined, t282586, uint32_t(1)); }) : TX(305))}), listed({TX(3965), ({ const Value t282587[] = {get(s2_116099, NM(2121), SITE(189591))}; call(G.money_5738, undefined, t282587, uint32_t(1)); })})}), g_116103});
}
// function 176470
Value w20908(const Call& c) { Globals& G = *now_; (void)c;     const Value t282995 = listOf(c[0]); Value n3_116188 = element(t282995, 0.0); Value v_116189 = element(t282995, 1.0); 
return listed({({ const Value t282996[] = {n3_116188}; call(G.cap3_5812, undefined, t282996, uint32_t(1)); }), ({ const Value t282997[] = {v_116189}; call(G.money_5738, undefined, t282997, uint32_t(1)); })});
}
// function 176476
Value w20916(const Call& c) { (void)c;   const Value s2_116197 = c.fn->held_()[0];  Value k2_116210 = c[0]; 
return element(get(s2_116197, NM(38), SITE(190201)), k2_116210);
}
// to 176735
Value w21039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land2_116426 = c[0]; 
Value n3_116427 = (truthy(({ const Value t283887 = ({ const Value t283886 = land2_116426; !truthy(t283886) ? t283886 : Value(less(lengthOf(G.LANDS8_6010, SITE(190906)), Value(1.0), 1)); }); !truthy(t283887) ? t283887 : Value(!equal(get(self, NM(104), SITE(190907)), land2_116426)); })) ? ({ const Value t283884 = G.LANDS8_6010; ({ const Value t283885[] = {Value(function(w21040, "", 1, {land2_116426}, 2))}; invoke(t283884, NM(686), SITE(190905), t283885, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_116427, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_116427);
}
// feel 176836
Value w21049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116463 = c[0]; Value t_116464 = c[1]; 
Value n3_116465 = get(r4_116463, NM(4364), SITE(191101)); double q2_116466 = 0.25; bool on14_116467 = less(get(t_116464, NM(2543), SITE(191102)), Value(0.0), 1); Value hit3_116470 = Value(function(w21052, "hit3", 1, {r4_116463, self}, 2));
if (!on14_116467) {
(void)({ const bool t284043 = less(get(t_116464, NM(2544), SITE(191103)), Value(50.0), 0); set(n3_116465, NM(433), Value(t284043), SITE(191104)); t284043; });
} else {
if (truthy(get(n3_116465, NM(433), SITE(191105)))) {
{
(void)({ const double t284044 = 0.0; set(n3_116465, NM(433), Value(t284044), SITE(191106)); t284044; });
(void)({ const double t284045 = 1.0; set(n3_116465, NM(586), Value(t284045), SITE(191107)); t284045; });
}
}
}
if (truthy(({ const Value t284047 = ({ const Value t284046 = get(n3_116465, NM(586), SITE(191108)); !truthy(t284046) ? t284046 : Value(on14_116467); }); !truthy(t284047) ? t284047 : Value(f21051(TX(16728), true, 4.0, n3_116465, q2_116466)); }))) {
(void)({ const Value t284048[] = {TX(5319)}; call(hit3_116470, undefined, t284048, uint32_t(1)); });
}
if (f21051(TX(16729), (on14_116467 && less(get(t_116464, NM(1992), SITE(191109)), Value(1.0), 0)), 12.0, n3_116465, q2_116466)) {
(void)({ const Value t284049[] = {TX(3179)}; call(hit3_116470, undefined, t284049, uint32_t(1)); });
}
if (((less(get(t_116464, NM(38), SITE(191110)), Value(0.0), 1) && ({ Value t284050 = get(t_116464, NM(38), SITE(191111)); !equal(t284050, get(n3_116465, NM(38), SITE(191112))); })) && less(get(t_116464, NM(1992), SITE(191113)), Value(8.0), 1))) {
{
(void)({ const Value t284051 = get(t_116464, NM(38), SITE(191114)); set(n3_116465, NM(38), t284051, SITE(191115)); t284051; });
(void)({ const Value t284053 = add(({ const Value t284052 = get(n3_116465, NM(2283), SITE(191116)); truthy(t284052) ? t284052 : Value(0.0); }), Value(1.0)); set(n3_116465, NM(2283), t284053, SITE(191117)); t284053; });
if (less(get(n3_116465, NM(2283), SITE(191118)), Value(10.0), 3)) {
(void)({ const Value t284054[] = {TX(13953)}; call(hit3_116470, undefined, t284054, uint32_t(1)); });
}
}
}
if (f21050(TX(16730), (((on14_116467 && less(get(t_116464, NM(820), SITE(191119)), Value(0.8), 1)) && ({ Value t284055 = get(t_116464, NM(0), SITE(191120)); less(t284055, Value((num(get(t_116464, NM(2006), SITE(191121))) * 0.6)), 1); })) && less(get(t_116464, NM(1992), SITE(191122)), Value(20.0), 1)), 2.0, n3_116465, q2_116466)) {
{
(void)({ const double t284056 = (-4.0); set(n3_116465, NM(4368), Value(t284056), SITE(191123)); t284056; });
(void)({ const Value t284058 = add(({ const Value t284057 = get(n3_116465, NM(4369), SITE(191124)); truthy(t284057) ? t284057 : Value(0.0); }), Value(1.0)); set(n3_116465, NM(4369), t284058, SITE(191125)); t284058; });
if (less(get(n3_116465, NM(4369), SITE(191126)), Value(2.0), 3)) {
(void)({ const Value t284059[] = {TX(3427)}; call(hit3_116470, undefined, t284059, uint32_t(1)); });
}
}
}
Value up6_116471 = ({ const Value t284064 = ({ Value t284061; t284061 = ({ const Value t284063 = get(({ const Value t284062 = get(self, NM(3871), SITE(191127)); invoke(t284062, NM(3865), SITE(191128), nullptr, uint32_t(0)); }), NM(504), SITE(191129)); if (t284063.none()) goto L284060; element(t284063, 0.0); }); L284060: t284061; }); !t284064.none() ? t284064 : Value(0.0); });
if (f21051(TX(286), (((on14_116467 && less(up6_116471, Value(0.03), 1)) && less(get(t_116464, NM(820), SITE(191130)), Value(0.15), 1)) && less(get(t_116464, NM(1992), SITE(191131)), Value(20.0), 1)), 20.0, n3_116465, q2_116466)) {
(void)({ const Value t284065[] = {TX(1084)}; call(hit3_116470, undefined, t284065, uint32_t(1)); });
}
if (f21050(TX(617), ((on14_116467 && less(get(t_116464, NM(1992), SITE(191132)), Value(50.0), 1)) && (std::fabs(({ Value t284067 = get(t_116464, NM(1992), SITE(191133)); (num(t284067) - num(({ const Value t284066 = get(n3_116465, NM(296), SITE(191134)); !t284066.none() ? t284066 : get(t_116464, NM(1992), SITE(191135)); }))); })) < 8.0)), 30.0, n3_116465, q2_116466)) {
(void)({ const Value t284068[] = {TX(5220)}; call(hit3_116470, undefined, t284068, uint32_t(1)); });
}
if (!truthy(get(n3_116465, NM(88), SITE(191136)))) {
(void)({ const Value t284069 = get(t_116464, NM(1992), SITE(191137)); set(n3_116465, NM(296), t284069, SITE(191138)); t284069; });
}
if (({ Value t284071 = get(r4_116463, NM(2321), SITE(191139)); less(t284071, add(({ const Value t284070 = get(n3_116465, NM(2165), SITE(191140)); truthy(t284070) ? t284070 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t284072 = get(r4_116463, NM(2321), SITE(191141)); set(n3_116465, NM(2165), t284072, SITE(191142)); t284072; });
(void)({ const Value t284073 = get(self, NM(3871), SITE(191143)); ({ const Value t284074[] = {glue({({ const Value t284075 = G.U_21; ({ const Value t284076[] = {TX(5324), get(r4_116463, NM(2321), SITE(191144)), Value(1.0)}; invoke(t284075, NM(103), SITE(191145), t284076, uint32_t(3)); }); }), TX(16731), ({ const Value t284079 = Value(({ Value t284078 = get(r4_116463, NM(2321), SITE(191146)); (num(t284078) * num(({ const Value t284077[] = {get(get(r4_116463, NM(147), SITE(191147)), NM(103), SITE(191148)), get(self, NM(104), SITE(191149))}; call(G.fuelPrice_5886, undefined, t284077, uint32_t(2)); }))); })); ({ const Value t284080[] = {Value(2.0)}; invoke(t284079, NM(437), SITE(191150), t284080, uint32_t(1)); }); })}), TX(3062), Value(900.0)}; invoke(t284073, NM(1182), SITE(191151), t284074, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t284085 = ({ const Value t284081 = get(get(r4_116463, NM(147), SITE(191152)), NM(1628), SITE(191153)); !truthy(t284081) ? t284081 : Value(!truthy(get(r4_116463, NM(2325), SITE(191154)))); }); !truthy(t284085) ? t284085 : Value(({ Value t284084 = ({ const Value t284082 = self; ({ const Value t284083[] = {r4_116463}; invoke(t284082, NM(57), SITE(191155), t284083, uint32_t(1)); }); }); less(t284084, get(get(r4_116463, NM(147), SITE(191156)), NM(1628), SITE(191157)), 3); })); }))) {
{
(void)({ const bool t284086 = true; set(r4_116463, NM(2325), Value(t284086), SITE(191158)); t284086; });
(void)({ const Value t284087 = get(self, NM(3871), SITE(191159)); ({ const Value t284088[] = {(truthy(get(get(r4_116463, NM(147), SITE(191160)), NM(1146), SITE(191161))) ? TX(16732) : TX(16733)), TX(3062), Value(6000.0)}; invoke(t284087, NM(1182), SITE(191162), t284088, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t284095 = ({ const Value t284091 = ({ const Value t284090 = ({ const Value t284089 = get(get(r4_116463, NM(147), SITE(191163)), NM(1628), SITE(191164)); !truthy(t284089) ? t284089 : Value(!truthy(get(r4_116463, NM(2325), SITE(191165)))); }); !truthy(t284090) ? t284090 : Value(!truthy(get(r4_116463, NM(450), SITE(191166)))); }); !truthy(t284091) ? t284091 : Value(less(get(get(r4_116463, NM(147), SITE(191167)), NM(1628), SITE(191168)), Value(2.0), 1)); }); !truthy(t284095) ? t284095 : Value(({ Value t284094 = ({ const Value t284092 = self; ({ const Value t284093[] = {r4_116463}; invoke(t284092, NM(57), SITE(191169), t284093, uint32_t(1)); }); }); less(t284094, Value((num(get(get(r4_116463, NM(147), SITE(191170)), NM(1628), SITE(191171))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t284096 = true; set(r4_116463, NM(450), Value(t284096), SITE(191172)); t284096; });
(void)({ const Value t284097 = get(self, NM(3871), SITE(191173)); ({ const Value t284098[] = {glue({({ const Value t284099 = G.U_21; ({ const Value t284100[] = {TX(3063), Value(1.0), Value(1.0)}; invoke(t284099, NM(103), SITE(191174), t284100, uint32_t(3)); }); }), TX(2641)}), TX(3062), Value(4000.0)}; invoke(t284097, NM(1182), SITE(191175), t284098, uint32_t(3)); }); });
}
}
(void)({ const Value t284102 = (less(get(t_116464, NM(1992), SITE(191177)), Value(2.0), 0) ? add(({ const Value t284101 = get(r4_116463, NM(1298), SITE(191176)); truthy(t284101) ? t284101 : Value(0.0); }), Value(q2_116466)) : Value(0.0)); set(r4_116463, NM(1298), t284102, SITE(191178)); t284102; });
if (truthy(({ const Value t284103 = get(r4_116463, NM(2325), SITE(191179)); !truthy(t284103) ? t284103 : Value(less(get(r4_116463, NM(1298), SITE(191180)), Value(0.5), 3)); }))) {
(void)({ const Value t284104 = get(self, NM(3871), SITE(191181)); ({ const Value t284105[] = {(truthy(get(get(r4_116463, NM(147), SITE(191182)), NM(1146), SITE(191183))) ? TX(16734) : TX(16735)), TX(3062), Value(900.0)}; invoke(t284104, NM(1182), SITE(191184), t284105, uint32_t(3)); }); });
}
return undefined;
}
// longest 178243
Value w21211(const Call& c) { (void)c;     Value w_116884 = restArgs(c, 0); 
return ({ const Value t285120 = global(NM(14), SITE(192313)); ({ Arr* t285121 = array(1); spread(t285121, ({ const Value t285122 = w_116884; ({ const Value t285123[] = {Value(function(w21212, "", 1, {}, 2))}; invoke(t285122, NM(16), SITE(192314), t285123, uint32_t(1)); }); })); const Value t285121r = invoke(t285120, NM(130), SITE(192315), t285121->a, uint32_t(t285121->n)); keep(t285121); t285121r; }); });
}
// function 179037
Value w21311(const Call& c) { (void)c;   const Value o_117088 = c.fn->held_()[0]; const double a2_117089 = num(c.fn->held_()[1]);  Value p_117090 = c[0]; 
return ({ const Value t285676 = p_117090; ({ const Value t285677[] = {Value(0.0), Value(0.0), Value(function(w21312, "", 1, {o_117088}, 2)), Value(a2_117089)}; invoke(t285676, NM(638), SITE(192636), t285677, uint32_t(4)); }); });
}
// shell4 180197
Value w21520(const Call& c) { (void)c;     Value p_117512 = c[0]; 
(void)({ const Value t286779 = p_117512; ({ const Value t286780[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t286779, NM(61), SITE(193505), t286780, uint32_t(5)); }); });
(void)({ const Value t286781 = p_117512; ({ const Value t286782[] = {Value(0.1), Value(0.09), Value(function(w21521, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t286781, NM(638), SITE(193506), t286782, uint32_t(6)); }); });
(void)({ const Value t286783 = p_117512; ({ const Value t286784[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4536), Value(0.006)}; invoke(t286783, NM(117), SITE(193507), t286784, uint32_t(3)); }); });
(void)({ const Value t286785 = p_117512; ({ const Value t286786[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4536), Value(0.006)}; invoke(t286785, NM(117), SITE(193508), t286786, uint32_t(3)); }); });
(void)({ const Value t286787 = p_117512; ({ const Value t286788[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t286787, NM(61), SITE(193509), t286788, uint32_t(7)); }); });
(void)({ const Value t286789 = p_117512; ({ const Value t286790[] = {TX(4549), Value(0.255), Value(0.063), Value(0.03), TX(4617)}; invoke(t286789, NM(174), SITE(193510), t286790, uint32_t(5)); }); });
(void)({ const Value t286791 = p_117512; ({ const Value t286792[] = {TX(17031), Value(0.255), Value(0.034), Value(0.024), TX(4617)}; invoke(t286791, NM(174), SITE(193511), t286792, uint32_t(5)); }); });
return undefined;
}
// function 180264
Value w21529(const Call& c) { (void)c;     Value p2_117535 = c[0]; 
for (Walk t286894(listed({Value((-0.2)), Value(0.22)})); t286894.next();) { Value a2_117536 = t286894.now();
(void)({ const Value t286895 = p2_117535; ({ const Value t286896[] = {a2_117536, Value(0.08), Value(0.08), TX(660)}; invoke(t286895, NM(171), SITE(193566), t286896, uint32_t(4)); }); });
}
(void)({ const Value t286897 = p2_117535; ({ const Value t286898[] = {TX(17053), TX(4219)}; invoke(t286897, NM(473), SITE(193567), t286898, uint32_t(2)); }); });
(void)({ const Value t286899 = p2_117535; ({ const Value t286900[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4291)}; invoke(t286899, NM(61), SITE(193568), t286900, uint32_t(5)); }); });
(void)({ const Value t286901 = p2_117535; ({ const Value t286902[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(660)}; invoke(t286901, NM(61), SITE(193569), t286902, uint32_t(5)); }); });
{ double n3_117537 = 0.0;
for (; (n3_117537 < 4.0); (n3_117537 = (n3_117537 + 1.0))) {
(void)({ const Value t286904 = p2_117535; ({ const Value t286905[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_117537 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_117537 * 0.03)))})}), TX(17039), Value(0.008)}; invoke(t286904, NM(117), SITE(193570), t286905, uint32_t(3)); }); });
} }
(void)({ const Value t286906 = p2_117535; ({ const Value t286907[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1902), Value(0.022)}; invoke(t286906, NM(496), SITE(193571), t286907, uint32_t(3)); }); });
(void)({ const Value t286908 = p2_117535; ({ const Value t286909[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(660)}; invoke(t286908, NM(171), SITE(193572), t286909, uint32_t(4)); }); });
return undefined;
}
// function 180680
Value w21559(const Call& c) { (void)c;   const double u_117606 = num(c.fn->held_()[0]);  Value p2_117610 = c[0]; 
(void)({ const Value t287074 = p2_117610; ({ const Value t287075[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4579)}; invoke(t287074, NM(124), SITE(193703), t287075, uint32_t(2)); }); });
(void)({ const Value t287076 = p2_117610; ({ const Value t287077[] = {TX(17071), Value(0.0), Value(0.03), Value(0.03), TX(4378)}; invoke(t287076, NM(174), SITE(193704), t287077, uint32_t(5)); }); });
if ((u_117606 < 0.15)) {
(void)({ const Value t287078 = p2_117610; ({ const Value t287079[] = {Value(0.0), Value(0.1), Value((0.02 + (u_117606 * 0.2))), Value(0.0), Value(M_PI), TX(17072), Value(0.005)}; invoke(t287078, NM(275), SITE(193705), t287079, uint32_t(7)); }); });
}
return undefined;
}
// function 180992
Value w21628(const Call& c) { (void)c;      
return Value(1.0);
}
// half3 181117
Value w21644(const Call& c) { Globals& G = *now_; (void)c;     Value p_117790 = c[0]; Value t287602 = c[1]; if (t287602.undef()) t287602 = Value(0.5); Value w_117791 = t287602; 
(void)({ const Value t287603 = p_117790; ({ const Value t287604[] = {glue({TX(89), Value(((-num(w_117791)) / 2.0)), TX(12305), Value(((-num(w_117791)) / 2.0)), TX(67), Value((num(w_117791) * 0.5)), TX(17107), Value((num(w_117791) * 0.52)), TX(393), Value((num(w_117791) / 2.0)), TX(67), Value((num(w_117791) * 0.5)), TX(67), Value((num(w_117791) / 2.0)), TX(11869)}), TX(4761), G.INK14_6223, Value(0.01)}; invoke(t287603, NM(473), SITE(194092), t287604, uint32_t(4)); }); });
(void)({ const Value t287605 = p_117790; ({ const Value t287606[] = {glue({TX(89), Value(((-num(w_117791)) / 2.0)), TX(12305), Value(((-num(w_117791)) / 2.0)), TX(67), Value((num(w_117791) * 0.5)), TX(17107), Value((num(w_117791) * 0.52))}), Value(0.0), TX(4382), Value(0.02)}; invoke(t287605, NM(473), SITE(194093), t287606, uint32_t(4)); }); });
for (Walk t287607(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t287607.next();) { const Value t287608 = listOf(t287607.now()); Value a2_117792 = element(t287608, 0.0); Value b_117793 = element(t287608, 1.0); Value r4_117794 = element(t287608, 2.0);
(void)({ const Value t287609 = p_117790; ({ const Value t287610[] = {Value(((num(a2_117792) * num(w_117791)) * 2.0)), Value(((num(b_117793) * num(w_117791)) * 2.0)), r4_117794, Value((num(r4_117794) * 0.8)), TX(17108), Value(0.0)}; invoke(t287609, NM(472), SITE(194094), t287610, uint32_t(6)); }); });
}
return undefined;
}
// function 181237
Value w21658(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117847 = c[0]; 
return ({ const Value t287839[] = {p3_117847, Value(0.56)}; call(G.sack_2510, undefined, t287839, uint32_t(2)); });
}
// plan 181400
Value w21683(const Call& c) { (void)c;     Value i_117924 = c[0]; Value wide4_117925 = c[1]; Value G23_117926 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G23_117926, NM(186), SITE(194345)), Value((num(get(G23_117926, NM(186), SITE(194346))) - 2.2)), add(get(G23_117926, NM(186), SITE(194347)), Value(2.2)), Value((num(get(G23_117926, NM(186), SITE(194348))) - 2.6)), Value((num(get(G23_117926, NM(186), SITE(194349))) - 1.35))});
}
// ghost 181638
Value w21735(const Call& c) { (void)c;     Value d_118059 = c[0]; Value G23_118060 = c[1]; Value t288354 = c[2]; if (t288354.undef()) t288354 = Value(0.0); Value pitch_118061 = t288354; Value t288355 = c[3]; if (t288355.undef()) t288355 = Value(0.0); Value dx_118062 = t288355; Value t288356 = c[4]; if (t288356.undef()) t288356 = Value(0.0); Value j_118063 = t288356; Value t288357 = c[5]; if (t288357.undef()) t288357 = Value(object()); Value o_118064 = t288357; 
return Value(function(w21736, "", 1, {d_118059, o_118064, dx_118062, G23_118060, pitch_118061, j_118063}, 2));
}
// at 183187
Value w21854(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118382 = c.fn->held_()[0]; const Value t0_118383 = c.fn->held_()[1]; const double x_118381 = num(c.fn->held_()[2]);  Value t_118385 = c[0]; 
return made(SHAPE(2987), {({ const Value t288938 = w_118382; ({ const Value t288939[] = {t_118385}; invoke(t288938, NM(81), SITE(194955), t288939, uint32_t(1)); }); }), made(SHAPE(2996), {(less(t_118385, add(t0_118383, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_118385, add(t0_118383, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t288940[] = {t_118385, t0_118383, add(t0_118383, Value(1.8))}; call(G.on10_6310, undefined, t288940, uint32_t(3)); })) ? listed({Value(function(w21855, "", 1, {t_118385, t0_118383, Value(x_118381)}, 2))}) : Value(array()))});
}
// wideOf3 184127
Value w22006(const Call& c) { Globals& G = *now_; (void)c;     Value x_118793 = c[0]; Value text2_118794 = c[1]; 
(void)({ const Value t290153 = ({ const Value t290152[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t290152, uint32_t(2)); }); set(x_118793, NM(26), t290153, SITE(196019)); t290153; });
Value all6_118795 = get(({ const Value t290154 = x_118793; ({ const Value t290155[] = {text2_118794}; invoke(t290154, NM(28), SITE(196020), t290155, uint32_t(1)); }); }), NM(29), SITE(196021));
if (less(all6_118795, Value(118.0), 0)) {
return Value(128.0);
}
Value w_118796 = ({ const Value t290156 = text2_118794; ({ const Value t290157[] = {TX(67)}; invoke(t290156, NM(20), SITE(196022), t290157, uint32_t(1)); }); });
double best2_118797 = 1000000000.0;
{ double i_118798 = 1.0;
for (; ({ double t290159 = i_118798; less(Value(t290159), lengthOf(w_118796, SITE(196023)), 0); }); (i_118798 = (i_118798 + 1.0))) {
(void)(best2_118797 = ({ double t290173 = best2_118797; Jmin(t290173, ({ Value t290172 = get(({ const Value t290160 = x_118793; ({ const Value t290161[] = {({ const Value t290164 = ({ const Value t290162 = w_118796; ({ const Value t290163[] = {Value(0.0), Value(i_118798)}; invoke(t290162, NM(74), SITE(196024), t290163, uint32_t(2)); }); }); ({ const Value t290165[] = {TX(67)}; invoke(t290164, NM(17), SITE(196025), t290165, uint32_t(1)); }); })}; invoke(t290160, NM(28), SITE(196026), t290161, uint32_t(1)); }); }), NM(29), SITE(196027)); Jmax(num(t290172), num(get(({ const Value t290166 = x_118793; ({ const Value t290167[] = {({ const Value t290170 = ({ const Value t290168 = w_118796; ({ const Value t290169[] = {Value(i_118798)}; invoke(t290168, NM(74), SITE(196028), t290169, uint32_t(1)); }); }); ({ const Value t290171[] = {TX(67)}; invoke(t290170, NM(17), SITE(196029), t290171, uint32_t(1)); }); })}; invoke(t290166, NM(28), SITE(196030), t290167, uint32_t(1)); }); }), NM(29), SITE(196031)))); })); }));
} }
return Value((best2_118797 + 1.0));
}
// layer 184522
Value f22070(Value n3_118986, Value a2_118965, Value live3_118975, Value run9_118954, bool marta_118964, Value c2_118976) { 
if (!truthy(get(a2_118965, NM(2217), SITE(197026)))) {
{
for (Keys t291161(live3_118975); t291161.next();) { Value id_118987 = t291161.now();
if ((equal(element(element(live3_118975, id_118987), 0.0), n3_118986) && !truthy(({ const Value t291163 = ({ const Value t291162 = run9_118954; !truthy(t291162) ? t291162 : Value(marta_118964); }); !truthy(t291163) ? t291163 : Value(equal(id_118987, TX(17309))); })))) {
(void)({ const Value t291164 = element(live3_118975, id_118987); const Value t291165 = element(t291164, Value(1.0)); ({ const Value t291166[] = {c2_118976}; call(t291165, t291164, t291166, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 184751
Value w22109(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_119105 = c.fn->held_()[0];  Value p2_119126 = c[0]; 
return ({ const Value t291404[] = {p2_119126, get(s2_119105, NM(4416), SITE(197289))}; call(G.drawing_6053, undefined, t291404, uint32_t(2)); });
}
// at 184838
Value w22133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_119161 = c[0]; 
return (truthy(({ const Value t291557 = ({ const Value t291556 = who3_119161; !truthy(t291556) ? t291556 : Value(!equal(who3_119161, TX(3155))); }); !truthy(t291557) ? t291557 : element(G.ROOM17_6353, who3_119161); })) ? who3_119161 : (truthy(({ const Value t291555 = get(G.ROOM17_6353, NM(690), SITE(197428)); !truthy(t291555) ? t291555 : Value((equal(who3_119161, TX(3155)) || equal(get(self, NM(647), SITE(197429)), TX(3160)))); })) ? TX(3336) : get(self, NM(647), SITE(197427))));
}
// function 185092
Value w22182(const Call& c) { (void)c;     Value p2_119288 = c[0]; 
(void)({ const Value t291873 = p2_119288; ({ const Value t291874[] = {TX(17359), TX(17360)}; invoke(t291873, NM(473), SITE(197723), t291874, uint32_t(2)); }); });
for (Walk t291875(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t291875.next();) { const Value t291876 = listOf(t291875.now()); Value a2_119289 = element(t291876, 0.0); Value b_119290 = element(t291876, 1.0); Value c2_119291 = element(t291876, 2.0); Value d_119292 = element(t291876, 3.0);
(void)({ const Value t291877 = p2_119288; ({ const Value t291878[] = {listed({listed({a2_119289, b_119290}), listed({c2_119291, d_119292})}), TX(16840), Value(0.02)}; invoke(t291877, NM(117), SITE(197724), t291878, uint32_t(3)); }); });
}
(void)({ const Value t291879 = p2_119288; ({ const Value t291880[] = {Value(0.42), Value(0.1), Value(0.2), TX(1915)}; invoke(t291879, NM(171), SITE(197725), t291880, uint32_t(4)); }); });
(void)({ const Value t291881 = p2_119288; ({ const Value t291882[] = {Value(0.42), Value(0.1), Value(0.1), TX(1866)}; invoke(t291881, NM(171), SITE(197726), t291882, uint32_t(4)); }); });
return undefined;
}
// X 186018
Value w22318(const Call& c) { (void)c;   const double K2_119728 = num(c.fn->held_()[0]);  Value m3_119729 = c[0]; 
return Value((num(m3_119729) * K2_119728));
}
// function 186465
Value w22382(const Call& c) { (void)c;     Value u_119986 = c[0]; 
return listed({Value(({ double t293527 = ((-0.046) + (num(u_119986) * 0.078)); (t293527 + (0.007 * std::sin((num(u_119986) * 31.0)))); })), Value(({ double t293530 = (0.0025 + ({ double t293529 = ({ double t293528 = (0.011 * (1.0 - (0.55 * num(u_119986)))); (t293528 + (less(u_119986, Value(0.16), 0) ? 0.008 : 0.0)); }); (t293529 * std::sin(((num(u_119986) * 31.0) + 1.2))); })); (t293530 + (0.004 * std::sin((num(u_119986) * 9.0)))); }))});
}
// tap 186530
Value w22392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120007 = c[0]; 
if (!truthy(element(get(self, NM(4446), SITE(198845)), id_120007))) {
return undefined;
}
if (!looseEqual(get(self, NM(1435), SITE(198846)), null)) {
return undefined;
}
if (equal(get(self, NM(220), SITE(198847)), id_120007)) {
{
if ((equal(id_120007, TX(3345)) && !truthy(get(self, NM(757), SITE(198848))))) {
{
(void)({ const double t293626 = 0.0; set(self, NM(1435), Value(t293626), SITE(198849)); t293626; });
(void)({ Value t293628; t293628 = ({ const Value t293629 = get(get(self, NM(3871), SITE(198850)), NM(1122), SITE(198851)); if (t293629.none()) goto L293627; invoke(t293629, NM(4424), SITE(198852), nullptr, uint32_t(0)); }); L293627: t293628; });
(void)({ const double t293630 = 99.0; set(self, NM(4040), Value(t293630), SITE(198853)); t293630; });
(void)({ Value t293632; t293632 = ({ const Value t293633 = get(get(self, NM(3871), SITE(198854)), NM(1122), SITE(198855)); if (t293633.none()) goto L293631; ({ const Value t293634[] = {TX(4825), Value((-7.0)), Value(0.8), Value(function(w22393, "", 0, {}, 2)), null, Value(object())}; invoke(t293633, NM(1112), SITE(198856), t293634, uint32_t(6)); }); }); L293631: t293632; });
return undefined;
}
}
(void)({ const Value t293635 = self; ({ const Value t293636[] = {id_120007}; invoke(t293635, NM(2038), SITE(198857), t293636, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t293637 = self; ({ const Value t293638[] = {id_120007}; invoke(t293637, NM(1591), SITE(198858), t293638, uint32_t(1)); }); });
return undefined;
}
// constructor 187908
Value w22562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120724 = c[0]; 
(void)({ const Value t295557[] = {app_120724, TX(17791), listed({TX(4825), TX(1142), TX(4714), TX(4709), TX(1441), TX(4934), TX(1239), TX(4685)})}; superCall(self, c.fn, t295557, uint32_t(3), fresh); });
(void)({ const Value t295558 = get(self, NM(488), SITE(200482)); ({ const Value t295559[] = {TX(17595), TX(17792)}; invoke(t295558, NM(106), SITE(200483), t295559, uint32_t(2)); }); });
return self;
}
// bake 187925
Value w22565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t295574 = listOf(({ const Value t295572 = self; ({ const Value t295573[] = {Value(G.HIGH13_6530), Value(G.LOW16_6531)}; invoke(t295572, NM(2810), SITE(200498), t295573, uint32_t(2)); }); })); Value b_120726 = element(t295574, 0.0); Value l_120727 = element(t295574, 1.0); Value d_120728 = element(t295574, 2.0); Value k_120729 = get(self, NM(152), SITE(200499)); Value x_120730 = ({ const Value t295575 = b_120726; ({ const Value t295576[] = {TX(20)}; invoke(t295575, NM(43), SITE(200500), t295576, uint32_t(1)); }); }); Value p_120731 = ({ const Value t295577[] = {x_120730, k_120729}; construct(G.Pen7_6525, t295577, uint32_t(2)); }); const Value t295578 = listOf(G.PANE3_6532); Value a2_120732 = element(t295578, 0.0); Value y02_120733 = element(t295578, 1.0); Value w_120734 = element(t295578, 2.0); Value h4_120735 = element(t295578, 3.0); double f3_120736 = 0.026; double g_120737 = 0.018;
(void)({ const bool t295579 = true; set(p_120731, NM(285), Value(t295579), SITE(200501)); t295579; });
(void)({ const Value t295580 = self; ({ const Value t295581[] = {x_120730, b_120726, d_120728}; invoke(t295580, NM(568), SITE(200502), t295581, uint32_t(3)); }); });
(void)({ const Value t295582 = p_120731; ({ const Value t295583[] = {Value(0.0), get(self, NM(368), SITE(200503)), Value(function(w22566, "", 1, {a2_120732, Value(f3_120736), Value(g_120737), y02_120733, w_120734, h4_120735, self}, 2))}; invoke(t295582, NM(81), SITE(200504), t295583, uint32_t(3)); }); });
(void)({ const Value t295584 = x_120730; ({ const Value t295585[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t295584, NM(118), SITE(200505), t295585, uint32_t(6)); }); });
(void)({ const Value t295586 = x_120730; ({ const Value t295587[] = {Value((num(a2_120732) * num(k_120729))), Value(({ Value t295588 = get(self, NM(368), SITE(200506)); (num(t295588) - (num(add(y02_120733, h4_120735)) * num(k_120729))); })), Value((num(w_120734) * num(k_120729))), Value((num(h4_120735) * num(k_120729)))}; invoke(t295586, NM(1928), SITE(200507), t295587, uint32_t(4)); }); });
Value y_120738 = ({ const Value t295589 = l_120727; ({ const Value t295590[] = {TX(20)}; invoke(t295589, NM(43), SITE(200508), t295590, uint32_t(1)); }); });
(void)({ const Value t295591 = TX(17793); set(y_120738, NM(27), t295591, SITE(200509)); t295591; });
(void)({ const Value t295592 = y_120738; ({ const Value t295593[] = {Value(0.0), Value(0.0), get(l_120727, NM(29), SITE(200510)), get(l_120727, NM(42), SITE(200511))}; invoke(t295592, NM(46), SITE(200512), t295593, uint32_t(4)); }); });
(void)({ const Value t295594 = TX(750); set(y_120738, NM(468), t295594, SITE(200513)); t295594; });
(void)({ double t295595 = (num(get(l_120727, NM(29), SITE(200514))) * 0.66); double t295596 = (num(get(l_120727, NM(42), SITE(200515))) * 0.1); double t295597 = (num(get(l_120727, NM(29), SITE(200516))) * 0.72); double t295598 = (num(get(l_120727, NM(42), SITE(200517))) * 1.1); f2046(y_120738, Value(t295595), Value(t295596), Value(t295597), Value(t295598), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t295599 = (num(get(l_120727, NM(29), SITE(200518))) * 0.74); double t295600 = (num(get(l_120727, NM(42), SITE(200519))) * 0.4); double t295601 = (num(get(l_120727, NM(29), SITE(200520))) * 0.4); double t295602 = (num(get(l_120727, NM(42), SITE(200521))) * 0.7); f2046(y_120738, Value(t295599), Value(t295600), Value(t295601), Value(t295602), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t295603 = TX(493); set(y_120738, NM(468), t295603, SITE(200522)); t295603; });
(void)({ const Value t295604 = TX(17794); set(y_120738, NM(27), t295604, SITE(200523)); t295604; });
(void)({ const Value t295605 = y_120738; ({ const Value t295606[] = {Value((num(a2_120732) * num(k_120729))), Value(({ Value t295607 = get(self, NM(368), SITE(200524)); (num(t295607) - (num(add(y02_120733, h4_120735)) * num(k_120729))); })), Value((num(w_120734) * num(k_120729))), Value((num(h4_120735) * num(k_120729)))}; invoke(t295605, NM(46), SITE(200525), t295606, uint32_t(4)); }); });
(void)({ const Value t295608 = self; invoke(t295608, NM(3233), SITE(200526), nullptr, uint32_t(0)); });
return undefined;
}
// boy 188300
Value w22619(const Call& c) { Globals& G = *now_; (void)c;     Value p_121029 = c[0]; Value a2_121030 = c[1]; Value t_121031 = c[2]; Value gone2_121032 = c[3]; 
for (Walk t296174(listed({Value((num(a2_121030) - 0.42)), add(a2_121030, Value(0.42))})); t296174.next();) { Value x_121033 = t296174.now();
{
(void)({ const Value t296175 = p_121029; ({ const Value t296176[] = {x_121033, Value(0.3), Value(0.27), Value(0.0), TX(2711), Value(0.035)}; invoke(t296175, NM(171), SITE(200836), t296176, uint32_t(6)); }); });
(void)({ const Value t296177 = p_121029; ({ const Value t296178[] = {x_121033, Value(0.3), Value(0.03), TX(4471), Value(0.0)}; invoke(t296177, NM(171), SITE(200837), t296178, uint32_t(5)); }); });
}
}
(void)({ const Value t296179 = p_121029; ({ const Value t296180[] = {listed({listed({Value((num(a2_121030) - 0.42)), Value(0.3)}), listed({Value((num(a2_121030) - 0.1)), Value(0.3)}), listed({Value((num(a2_121030) - 0.2)), Value(0.68)}), listed({Value((num(a2_121030) - 0.42)), Value(0.3)})}), TX(17830), Value(0.035)}; invoke(t296179, NM(496), SITE(200838), t296180, uint32_t(3)); }); });
(void)({ const Value t296181 = p_121029; ({ const Value t296182[] = {listed({listed({Value((num(a2_121030) - 0.1)), Value(0.3)}), listed({add(a2_121030, Value(0.3)), Value(0.66)}), listed({Value((num(a2_121030) - 0.19)), Value(0.64)})}), TX(17830), Value(0.035)}; invoke(t296181, NM(496), SITE(200839), t296182, uint32_t(3)); }); });
(void)({ const Value t296183 = p_121029; ({ const Value t296184[] = {listed({listed({add(a2_121030, Value(0.42)), Value(0.3)}), listed({add(a2_121030, Value(0.3)), Value(0.78)}), listed({add(a2_121030, Value(0.36)), Value(0.86)})}), TX(17830), Value(0.03)}; invoke(t296183, NM(496), SITE(200840), t296184, uint32_t(3)); }); });
(void)({ const Value t296185 = p_121029; ({ const Value t296186[] = {Value((num(a2_121030) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4786), G.INK21_6549, Value(0.02)}; invoke(t296185, NM(61), SITE(200841), t296186, uint32_t(7)); }); });
(void)({ const Value t296187[] = {p_121029, Value((num(a2_121030) - 0.2)), TX(3637), made(SHAPE(3080), {t_121031, Value(0.8), Value(1.0), Value(0.0), TX(17103), Value((-1.0)), (truthy(gone2_121032) ? TX(1239) : TX(1323)), (truthy(gone2_121032) ? ({ 0.0; undefined; }) : made(SHAPE(1739), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_6559, undefined, t296187, uint32_t(5)); });
return undefined;
}
// live 188581
Value w22651(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121161 = c.fn->held_()[0];  Value p_121162 = c[0]; Value t_121163 = c[1]; 
(void)({ const Value t296592[] = {p_121162, get(q2_121161, NM(2938), SITE(201002)), Value(7.7), Value((-1.0))}; call(G.auto_6563, undefined, t296592, uint32_t(4)); });
(void)({ const Value t296593[] = {p_121162, Value(4.6), TX(3155), made(SHAPE(3091), {t_121163, TX(1124), TX(1077), TX(1943)})}; call(G.man2_6559, undefined, t296593, uint32_t(4)); });
Value u_121164 = ({ const Value t296594[] = {t_121163, Value(3.2), Value(4.2)}; call(G.st5_6506, undefined, t296594, uint32_t(3)); });
(void)({ const Value t296595[] = {p_121162, Value(5.75), TX(3643), made(SHAPE(3092), {t_121163, Value((-1.0)), Value(0.0), TX(509), Value(0.0), made(SHAPE(1716), {(truthy(u_121164) ? listed({({ const Value t296596[] = {Value(0.12), Value(0.4), u_121164}; call(G.mix37_6551, undefined, t296596, uint32_t(3)); }), ({ const Value t296597[] = {Value((-0.2)), Value((-0.12)), u_121164}; call(G.mix37_6551, undefined, t296597, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t296598[] = {t_121163}; call(G.sin10_6554, undefined, t296598, uint32_t(1)); })))))})), (less(t_121163, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_121164)))), Value((0.05 * num(({ const Value t296599[] = {Value((num(t_121163) * 2.1))}; call(G.sin10_6554, undefined, t296599, uint32_t(1)); }))))})})}; call(G.man2_6559, undefined, t296595, uint32_t(4)); });
if (less(t_121163, Value(3.2), 0)) {
(void)({ const Value t296600[] = {p_121162, Value(5.46), Value(1.16), TX(4383)}; call(G.cup3_6569, undefined, t296600, uint32_t(4)); });
} else {
(void)({ const Value t296601 = p_121162; ({ const Value t296602[] = {Value((5.75 - num(({ const Value t296603[] = {Value(0.14), Value(0.47), u_121164}; call(G.mix37_6551, undefined, t296603, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_121164)))), Value(function(w22652, "", 1, {}, 2)), Value(0.12)}; invoke(t296601, NM(638), SITE(201003), t296602, uint32_t(4)); }); });
}
(void)({ const Value t296604[] = {p_121162, t_121163, Value(4.9), Value(1.26)}; call(G.steam3_6567, undefined, t296604, uint32_t(4)); });
return undefined;
}
// inside12 190049
Value w22870(const Call& c) { Globals& G = *now_; (void)c;     Value p_121821 = c[0]; Value q2_121822 = c[1]; Value a2_121823 = c[2]; Value dir_121824 = c[3]; Value seats3_121825 = c[4]; Value t298189 = c[5]; if (t298189.undef()) t298189 = Value(object()); Value o_121826 = t298189; 
(void)({ const Value t298190[] = {p_121821, q2_121822, a2_121823, dir_121824, ({ Obj* t298191 = object(2); t298191->put(NM(371), Value(2.0)); copyInto(t298191, o_121826); Value{t298191}; })}; call(G.auto_6563, undefined, t298190, uint32_t(5)); });
Value P15_121827 = ({ const Value t298192[] = {get(q2_121822, NM(532), SITE(201725))}; call(G.panes_710, undefined, t298192, uint32_t(1)); });
if (!truthy(P15_121827)) {
return undefined;
}
double x02_121828 = (num(a2_121823) - ((num(dir_121824) * num(({ Value t298195 = get(({ Value t298193 = G.ART2_708; element(t298193, get(q2_121822, NM(532), SITE(201726))); }), NM(394), SITE(201727)); add(t298195, get(({ Value t298194 = G.ART2_708; element(t298194, get(q2_121822, NM(532), SITE(201728))); }), NM(166), SITE(201729))); }))) / 2.0)); Value x_121829 = get(p_121821, NM(7), SITE(201730));
(void)({ const Value t298196 = x_121829; invoke(t298196, NM(35), SITE(201731), nullptr, uint32_t(0)); });
(void)({ const Value t298197 = x_121829; ({ const Value t298198[] = {Value(x02_121828), Value(0.0)}; invoke(t298197, NM(187), SITE(201732), t298198, uint32_t(2)); }); });
(void)({ const Value t298199 = x_121829; ({ const Value t298200[] = {Value((num(dir_121824) * 0.01)), Value(0.01)}; invoke(t298199, NM(188), SITE(201733), t298200, uint32_t(2)); }); });
(void)({ const Value t298201 = x_121829; ({ const Value t298202[] = {get(P15_121827, NM(314), SITE(201734))}; invoke(t298201, NM(121), SITE(201735), t298202, uint32_t(1)); }); });
(void)({ const Value t298203 = x_121829; ({ const Value t298204[] = {Value((num(dir_121824) * 100.0)), Value(100.0)}; invoke(t298203, NM(188), SITE(201736), t298204, uint32_t(2)); }); });
(void)({ const Value t298205 = p_121821; ({ const Value t298206[] = {Value((-2.0)), Value(0.5), Value(7.0), Value(1.5), (truthy(get(o_121826, NM(1004), SITE(201737))) ? TX(18132) : TX(18133)), Value(0.0)}; invoke(t298205, NM(61), SITE(201738), t298206, uint32_t(6)); }); });
for (Walk t298207(seats3_121825); t298207.next();) { const Value t298208 = listOf(t298207.now()); Value s2_121830 = element(t298208, 0.0); Value who3_121831 = element(t298208, 1.0); Value m3_121832 = element(t298208, 2.0);
(void)({ const Value t298209[] = {p_121821, Value((num(dir_121824) * num(s2_121830))), who3_121831, ({ Obj* t298210 = object(6); copyInto(t298210, ({ const Value t298211[] = {who3_121831}; call(G.LOOK9_6611, undefined, t298211, uint32_t(1)); })); t298210->put(NM(370), dir_121824); t298210->put(NM(239), Value(0.0)); t298210->put(NM(361), TX(1323)); copyInto(t298210, m3_121832); t298210->put(NM(152), Value(0.86)); Value{t298210}; }), ({ const Value t298215 = ({ Value t298213; t298213 = ({ const Value t298214 = m3_121832; if (t298214.none()) goto L298212; get(t298214, NM(8), SITE(201739)); }); L298212: t298213; }); !t298215.none() ? t298215 : Value(0.13); })}; call(G.man2_6559, undefined, t298209, uint32_t(5)); });
}
if (!truthy(get(o_121826, NM(1004), SITE(201740)))) {
(void)({ const Value t298216 = p_121821; ({ const Value t298217[] = {Value((-4.0)), Value(0.5), Value(9.0), Value(1.5), TX(18134), Value(0.0)}; invoke(t298216, NM(61), SITE(201741), t298217, uint32_t(6)); }); });
}
(void)({ const Value t298218 = x_121829; invoke(t298218, NM(40), SITE(201742), nullptr, uint32_t(0)); });
return undefined;
}
// back 190849
Value w23012(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122160 = c.fn->held_()[0];  Value p_122161 = c[0]; Value w_122162 = c[1]; Value h4_122163 = c[2]; 
(void)({ const Value t299321[] = {p_122161, w_122162, h4_122163, ({ Obj* t299322 = object(3); copyInto(t299322, G.NIGHTFIELD_6646); t299322->put(NM(2526), Value(0.9)); t299322->put(NM(2527), Value(0.26)); Value{t299322}; })}; call(G.strip3_6641, undefined, t299321, uint32_t(4)); });
(void)({ const Value t299323[] = {p_122161, Value((-0.1)), Value(2.4), Value(0.42), made(SHAPE(1195), {Value(!truthy(({ Value t299325; t299325 = ({ const Value t299327 = ({ const Value t299326 = get(q2_122160, NM(267), SITE(202238)); if (t299326.none()) goto L299324; get(t299326, NM(116), SITE(202239)); }); if (t299327.none()) goto L299324; get(t299327, NM(100), SITE(202240)); }); L299324: t299325; })))})}; call(G.rail2_6617, undefined, t299323, uint32_t(5)); });
(void)({ const Value t299328[] = {p_122161, Value(3.05), Value(0.02), Value(0.4)}; call(G.flagline_6619, undefined, t299328, uint32_t(4)); });
for (Walk t299329(listed({Value(3.0), Value(3.22)})); t299329.next();) { Value a2_122164 = t299329.now();
(void)({ const Value t299330[] = {p_122161, a2_122164, Value(0.0), Value(0.0)}; call(G.hole4_6627, undefined, t299330, uint32_t(4)); });
}
return undefined;
}
// function 191245
Value w23068(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_122332 = c.fn->held_()[0];  Value p2_122333 = c[0]; 
(void)({ const Value t299798 = p2_122333; ({ const Value t299799[] = {Value((-0.1)), Value((-0.07)), Value(0.2), Value(0.14), TX(18146), G.INK22_6604, Value(0.002), Value(0.0016)}; invoke(t299798, NM(61), SITE(202459), t299799, uint32_t(8)); }); });
(void)({ const Value t299800[] = {p2_122333}; call(f3_122332, undefined, t299800, uint32_t(1)); });
return undefined;
}
// function 191429
Value w23111(const Call& c) { Globals& G = *now_; (void)c;     Value p_122467 = c[0]; Value w_122468 = c[1]; Value h4_122469 = c[2]; Value q3_122470 = c[3]; 
(void)({ const Value t300125[] = {p_122467, Value((-0.1)), add(w_122468, Value(0.2)), add(h4_122469, Value(0.2)), TX(18476), TX(948), Value(0.13), Value(0.28)}; call(G.block7_6571, undefined, t300125, uint32_t(8)); });
if (equal(get(q3_122470, NM(1137), SITE(202608)), TX(14830))) {
{
(void)({ const Value t300126 = p_122467; ({ const Value t300127[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_122469) * 0.24))}), listed({Value(1.12), Value((num(h4_122469) * 0.4))}), listed({Value(1.3), Value((num(h4_122469) * 0.62))}), listed({Value(1.46), Value((num(h4_122469) * 0.66))}), listed({Value(2.0), Value((num(h4_122469) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t300128 = p_122467; ({ const Value t300129[] = {Value(1.0), Value((num(h4_122469) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18477)}), listed({Value(1.0), TX(18478)})}; invoke(t300128, NM(127), SITE(202609), t300129, uint32_t(6)); }); }), G.INK22_6604, Value(0.012)}; invoke(t300126, NM(124), SITE(202610), t300127, uint32_t(4)); }); });
for (Walk t300130(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t300130.next();) { const Value t300131 = listOf(t300130.now()); Value x_122471 = element(t300131, 0.0); Value y_122472 = element(t300131, 1.0); Value u_122473 = element(t300131, 2.0); Value v_122474 = element(t300131, 3.0);
{
(void)({ const Value t300132 = p_122467; ({ const Value t300133[] = {listed({listed({x_122471, Value((num(h4_122469) * num(y_122472)))}), listed({add(x_122471, Value(0.035)), Value((num(h4_122469) * num(y_122472)))}), listed({add(u_122473, Value(0.1)), Value((num(h4_122469) * num(v_122474)))}), listed({u_122473, Value((num(h4_122469) * num(v_122474)))})}), TX(18479), Value(0.0)}; invoke(t300132, NM(124), SITE(202611), t300133, uint32_t(3)); }); });
(void)({ const Value t300134 = p_122467; ({ const Value t300135[] = {listed({x_122471, Value((num(h4_122469) * num(y_122472))), u_122473, Value((num(h4_122469) * num(v_122474)))}), TX(18480), Value(0.006)}; invoke(t300134, NM(117), SITE(202612), t300135, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t300136 = p_122467; ({ const Value t300137[] = {listed({listed({Value(1.08), Value((num(h4_122469) * 0.1))}), listed({Value(2.0), Value((num(h4_122469) * 0.1))}), listed({Value(2.0), Value((num(h4_122469) * 0.62))}), listed({Value(1.3), Value((num(h4_122469) * 0.62))})}), ({ const Value t300138 = p_122467; ({ const Value t300139[] = {Value(1.0), Value(0.0), Value(2.0), h4_122469, listed({Value(0.0), TX(18481)}), listed({Value(1.0), TX(18471)})}; invoke(t300138, NM(127), SITE(202613), t300139, uint32_t(6)); }); }), G.INK22_6604, Value(0.008)}; invoke(t300136, NM(124), SITE(202614), t300137, uint32_t(4)); }); });
(void)({ const Value t300140 = p_122467; ({ const Value t300141[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_122469) * 0.2)), TX(18466), G.INK22_6604, Value(0.02)}; invoke(t300140, NM(61), SITE(202615), t300141, uint32_t(7)); }); });
(void)({ const Value t300142 = p_122467; ({ const Value t300143[] = {TX(18174), Value(1.58), Value((num(h4_122469) * 0.3)), Value(0.17), TX(18482), TX(11), Value(500.0)}; invoke(t300142, NM(174), SITE(202616), t300143, uint32_t(7)); }); });
}
}
return undefined;
}
// function 191651
Value w23162(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122627 = c[0]; 
(void)({ const Value t300504 = p3_122627; ({ const Value t300505[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17415), G.INK22_6604, Value(0.003)}; invoke(t300504, NM(124), SITE(202790), t300505, uint32_t(4)); }); });
(void)({ const Value t300506 = p3_122627; ({ const Value t300507[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1866), Value(0.012)}; invoke(t300506, NM(496), SITE(202791), t300507, uint32_t(3)); }); });
return undefined;
}
// function 191663
Value w23166(const Call& c) { Globals& G = *now_; (void)c;     Value p_122633 = c[0]; Value w_122634 = c[1]; Value h4_122635 = c[2]; 
(void)({ const Value t300517 = p_122633; ({ const Value t300518[] = {Value((-0.1)), Value((-0.1)), add(w_122634, Value(0.2)), add(h4_122635, Value(0.2)), ({ const Value t300519 = p_122633; ({ const Value t300520[] = {Value(0.0), Value(0.0), Value(0.0), h4_122635, listed({Value(0.0), TX(17915)}), listed({Value(1.0), TX(18532)})}; invoke(t300519, NM(127), SITE(202797), t300520, uint32_t(6)); }); }), Value(0.0)}; invoke(t300517, NM(61), SITE(202798), t300518, uint32_t(6)); }); });
{ double i_122637 = 0.0;
for (; (i_122637 < 90.0); (i_122637 = (i_122637 + 1.0))) {
(void)({ const Value t300522 = p_122633; ({ const Value t300523[] = {Value((num(({ const Value t300524[] = {Value(i_122637), Value(1.0)}; call(G.hash_268, undefined, t300524, uint32_t(2)); })) * num(w_122634))), Value((num(({ const Value t300525[] = {Value(i_122637), Value(2.0)}; call(G.hash_268, undefined, t300525, uint32_t(2)); })) * num(h4_122635))), Value(0.012), Value(0.006), (truthy(Jmod(i_122637, 2.0)) ? TX(18533) : TX(18534)), Value(0.0)}; invoke(t300522, NM(472), SITE(202799), t300523, uint32_t(6)); }); });
} }
double y_122636 = (num(h4_122635) / 2.0);
(void)({ const Value t300526 = p_122633; ({ const Value t300527[] = {Value(0.46), Value((y_122636 - 0.16)), Value(0.3), Value(0.05), TX(18535), Value(0.0)}; invoke(t300526, NM(472), SITE(202800), t300527, uint32_t(6)); }); });
(void)({ const Value t300528 = p_122633; ({ const Value t300529[] = {listed({listed({Value(0.2), Value((y_122636 - 0.16))}), listed({Value(0.72), Value((y_122636 - 0.17))}), listed({Value(0.69), Value((y_122636 + 0.15))}), listed({Value(0.24), Value((y_122636 + 0.16))})}), TX(18536), G.INK22_6604, Value(0.003)}; invoke(t300528, NM(124), SITE(202801), t300529, uint32_t(4)); }); });
(void)({ const Value t300530 = p_122633; ({ const Value t300531[] = {listed({listed({Value(0.2), Value((y_122636 - 0.16))}), listed({Value(0.72), Value((y_122636 - 0.17))}), listed({Value(0.715), Value((y_122636 - 0.12))}), listed({Value(0.207), Value((y_122636 - 0.11))})}), TX(18537), Value(0.0)}; invoke(t300530, NM(124), SITE(202802), t300531, uint32_t(3)); }); });
(void)({ const Value t300532 = p_122633; ({ const Value t300533[] = {listed({listed({Value(0.38), Value(y_122636)}), listed({Value(0.54), Value(y_122636)})}), TX(5700), Value(0.0035)}; invoke(t300532, NM(117), SITE(202803), t300533, uint32_t(3)); }); });
(void)({ const Value t300534 = p_122633; ({ const Value t300535[] = {listed({listed({Value(0.46), Value((y_122636 - 0.08))}), listed({Value(0.46), Value((y_122636 + 0.08))})}), TX(5700), Value(0.0035)}; invoke(t300534, NM(117), SITE(202804), t300535, uint32_t(3)); }); });
(void)({ const Value t300536 = p_122633; ({ const Value t300537[] = {TX(18538), Value(0.46), Value((y_122636 - 0.145)), Value(0.036), TX(4133)}; invoke(t300536, NM(174), SITE(202805), t300537, uint32_t(5)); }); });
return undefined;
}
// answer 192381
Value w23288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123001 = c[0]; 
Value c2_123002 = ({ Value t301579; t301579 = ({ const Value t301581 = ({ const Value t301580 = get(self, NM(751), SITE(203590)); if (t301580.none()) goto L301578; get(t301580, NM(2183), SITE(203591)); }); ({ const Value t301582[] = {Value(function(w23289, "", 1, {k_123001}, 2))}; invoke(t301581, NM(208), SITE(203592), t301582, uint32_t(1)); }); }); L301578: t301579; });
if (truthy(({ const Value t301584 = ({ const bool t301583 = !truthy(c2_123002); t301583 ? Value(t301583) : get(c2_123002, NM(442), SITE(203593)); }); truthy(t301584) ? t301584 : get(self, NM(2251), SITE(203594)); }))) {
return undefined;
}
(void)({ const Value t301585 = self; ({ const Value t301586[] = {k_123001, c2_123002}; invoke(t301585, NM(1973), SITE(203595), t301586, uint32_t(2)); }); });
(void)({ const Value t301587 = get(self, NM(1518), SITE(203596)); ({ const Value t301588[] = {k_123001}; invoke(t301587, NM(4420), SITE(203597), t301588, uint32_t(1)); }); });
(void)({ const Value t301589 = self; ({ const Value t301590[] = {listed({TX(2), (truthy(({ const Value t301591 = regex(TX(18643), ""); ({ const Value t301592[] = {get(c2_123002, NM(2184), SITE(203600))}; invoke(t301591, NM(72), SITE(203601), t301592, uint32_t(1)); }); })) ? get(c2_123002, NM(2184), SITE(203598)) : add(get(c2_123002, NM(2184), SITE(203599)), TX(2884))), TX(2), TX(16054)})}; invoke(t301589, NM(49), SITE(203602), t301590, uint32_t(1)); }); });
(void)({ const Value t301593 = self; invoke(t301593, NM(112), SITE(203603), nullptr, uint32_t(0)); });
return undefined;
}
// function 192687
Value w23353(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123240 = c[0]; 
(void)({ const Value t302145 = p2_123240; ({ const Value t302146[] = {listed({listed({Value((-0.055)), Value((-0.14))}), listed({Value(0.055), Value((-0.14))}), listed({Value(0.03), Value((-0.02))}), listed({Value((-0.03)), Value((-0.02))})}), TX(4162), G.INK23_6687, Value(0.006)}; invoke(t302145, NM(124), SITE(204087), t302146, uint32_t(4)); }); });
return undefined;
}
// host3 192861
Value w23382(const Call& c) { Globals& G = *now_; (void)c;     Value p_123353 = c[0]; Value a2_123354 = c[1]; Value q2_123355 = c[2]; Value o_123356 = c[3]; 
return ({ const Value t302412[] = {p_123353, a2_123354, TX(3637), ({ Obj* t302413 = object(2); copyInto(t302413, ({ const Value t302415 = ({ Value t302414 = G.HOST2_6711; element(t302414, get(q2_123355, NM(104), SITE(204187))); }); truthy(t302415) ? t302415 : get(G.HOST2_6711, NM(816), SITE(204188)); })); copyInto(t302413, o_123356); Value{t302413}; })}; call(G.man2_6559, undefined, t302412, uint32_t(4)); });
}
// shake 192919
double f23399(Value k_123405, Value t_123400) { Globals& G = *now_; 
return (0.005 * num(({ const Value t302503[] = {Value(({ double t302504 = (num(t_123400) * 31.0); (t302504 + (num(k_123405) * 2.0)); }))}; call(G.sin13_6690, undefined, t302503, uint32_t(1)); })));
}
// function 193175
Value w23445(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123523 = c.fn->held_()[0]; const Value coat3_123525 = c.fn->held_()[1]; const double a2_123526 = num(c.fn->held_()[2]);  Value p3_123528 = c[0]; 
return ({ const Value t302783[] = {p3_123528, made(SHAPE(1201), {i_123523, coat3_123525}), Value(0.0), Value(1.0), made(SHAPE(3246), {Value(true), Value((a2_123526 * 3.0)), Value(1.0)}), Value(0.0001)}; call(G.auto_6563, undefined, t302783, uint32_t(6)); });
}
// save 193440
Value w23499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303122 = get(get(self, NM(3871), SITE(204631)), NM(1645), SITE(204632)); ({ const Value t303123[] = {TX(5101), get(self, NM(103), SITE(204633))}; invoke(t303122, NM(76), SITE(204634), t303123, uint32_t(2)); }); });
return undefined;
}
// function 193791
Value w23549(const Call& c) { Globals& G = *now_; (void)c;     Value o_123726 = c[0]; 
return ({ const Value t303714 = o_123726; !truthy(t303714) ? t303714 : made(SHAPE(1201), {get(o_123726, NM(532), SITE(205340)), ({ const Value t303713[] = {o_123726}; call(G.coatOf2_5828, undefined, t303713, uint32_t(1)); })}); });
}
// function 193791
Value w23553(const Call& c) { (void)c;   const Value j_123729 = c.fn->held_()[0];  Value p_123730 = c[0]; 
return element(p_123730, j_123729);
}
// function 193823
Value w23569(const Call& c) { Globals& G = *now_; (void)c;     Value x_123762 = c[0]; 
return glue({TX(18947), (truthy(get(x_123762, NM(1082), SITE(205422))) ? TX(2896) : (truthy(get(x_123762, NM(219), SITE(205421))) ? TX(5281) : TX(2))), TX(18948), (truthy(get(x_123762, NM(1082), SITE(205424))) ? TX(2896) : (truthy(get(x_123762, NM(219), SITE(205423))) ? TX(5221) : TX(18949))), TX(5098), (truthy(get(x_123762, NM(1082), SITE(205426))) ? TX(18950) : (truthy(get(x_123762, NM(219), SITE(205425))) ? TX(18951) : TX(18952))), TX(18938), ({ const Value t303802[] = {get(x_123762, NM(91), SITE(205427))}; call(G.h3_6751, undefined, t303802, uint32_t(1)); }), TX(17600), (truthy(get(x_123762, NM(1082), SITE(205429))) ? TX(2) : ({ const Value t303803[] = {get(x_123762, NM(526), SITE(205428))}; call(G.h3_6751, undefined, t303803, uint32_t(1)); })), TX(18953)});
}
// ended 194859
Value w23763(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((!!truthy(call(G.overHeat_6837, undefined, nullptr, uint32_t(0))) && equal(get(G.S43_6792, NM(545), SITE(206804)), TX(3063))) || ((equal(get(G.S43_6792, NM(545), SITE(206805)), TX(52)) && equal(get(G.S43_6792, NM(1230), SITE(206806)), TX(52))) && !!truthy(({ Value t305231; t305231 = ({ const Value t305232 = get(G.S43_6792, NM(563), SITE(206807)); if (t305232.none()) goto L305230; get(t305232, NM(555), SITE(206808)); }); L305230: t305231; })))));
}
// stays 195122
Value w23787(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124185 = G.maybe_6867;
if (!truthy(m3_124185)) {
return undefined;
}
(void)(G.maybe_6867 = null);
(void)(G.late2_6868 = null);
(void)({ const Value t305414[] = {get(m3_124185, NM(174), SITE(206975))}; call(global(NM(1335), SITE(206974)), undefined, t305414, uint32_t(1)); });
(void)({ const Value t305415 = G.eaten_6866; ({ const Value t305416[] = {get(get(m3_124185, NM(472), SITE(206976)), NM(2575), SITE(206977))}; invoke(t305415, NM(307), SITE(206978), t305416, uint32_t(1)); }); });
(void)({ const Value t305417 = get(get(m3_124185, NM(129), SITE(206979)), NM(18), SITE(206980)); ({ const Value t305418[] = {TX(3233)}; invoke(t305417, NM(2593), SITE(206981), t305418, uint32_t(1)); }); });
(void)({ const Value t305419[] = {get(m3_124185, NM(428), SITE(206982)), get(m3_124185, NM(472), SITE(206983))}; call(G.handTo_6864, undefined, t305419, uint32_t(2)); });
return undefined;
}
// walk5 195607
Value w23858(const Call& c) { Globals& G = *now_; (void)c;     Value v_124252 = c[0]; 
(void)({ const Value t305827[] = {G.backT_6956}; call(global(NM(1335), SITE(207383)), undefined, t305827, uint32_t(1)); });
if (truthy(v_124252)) {
{
(void)(G.backAt_6955 = ({ const Value t305828 = global(NM(218), SITE(207384)); invoke(t305828, NM(219), SITE(207385), nullptr, uint32_t(0)); }));
(void)({ const Value t305829[] = {Value(true)}; call(G.walks_6958, undefined, t305829, uint32_t(1)); });
}
} else {
if (truthy(G.back5_6954)) {
(void)(G.backT_6956 = ({ const Value t305830[] = {Value(function(w23859, "", 0, {}, 2)), Value(Jmax(0.0, num(({ double t305833 = ({ double t305832 = G.STEP20_6957; (t305832 - num(({ const Value t305831 = global(NM(218), SITE(207387)); invoke(t305831, NM(219), SITE(207388), nullptr, uint32_t(0)); }))); }); add(Value(t305833), G.backAt_6955); }))))}; call(global(NM(223), SITE(207386)), undefined, t305830, uint32_t(2)); }));
}
}
return undefined;
}
// unfold 196129
Value w23943(const Call& c) { Globals& G = *now_; (void)c;     Value k_124347 = c[0]; Value name_124348 = c[1]; 
return glue({TX(19313), name_124348, TX(19312), ({ const Value t306226[] = {TX(18638), k_124347, TX(2), name_124348}; call(G.hit2_7038, undefined, t306226, uint32_t(4)); }), TX(2849)});
}
// function 196200
Value w23982(const Call& c) { (void)c;   const Value k_124415 = c.fn->held_()[0];  Value r4_124419 = c[0]; 
return Value(equal(element(r4_124419, 0.0), k_124415));
}
// function 196222
Value w23992(const Call& c) { Globals& G = *now_; (void)c;     const Value t306539 = listOf(c[0]); Value k_124432 = element(t306539, 0.0); Value n3_124433 = element(t306539, 1.0); 
return (equal(k_124432, TX(5324)) ? ({ const Value t306540[] = {TX(5324), n3_124433, get(G.S43_6792, NM(2551), SITE(208036)), Value(1.4)}; call(G.slide3_7052, undefined, t306540, uint32_t(4)); }) : (equal(k_124432, TX(1195)) ? ({ const Value t306542 = ({ const Value t306541[] = {k_124432, n3_124433, element(get(G.S43_6792, NM(845), SITE(208037)), k_124432), Value(1.0)}; call(G.slide3_7052, undefined, t306541, uint32_t(4)); }); ({ const Value t306543[] = {regex(TX(19485), ""), glue({TX(19486), Value((truthy(get(get(G.S43_6792, NM(845), SITE(208040)), NM(2552), SITE(208041))) ? std::log2(num(get(get(G.S43_6792, NM(845), SITE(208038)), NM(2552), SITE(208039)))) : (-1.1))), TX(18863)})}; invoke(t306542, NM(1662), SITE(208042), t306543, uint32_t(2)); }); }) : ({ const Value t306544[] = {k_124432, n3_124433, element(get(G.S43_6792, NM(845), SITE(208043)), k_124432), Value(1.6)}; call(G.slide3_7052, undefined, t306544, uint32_t(4)); })));
}
// doing 196235
Value w24000(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124441 = c[0]; 
return ({ Arr* t306594 = array(2); spread(t306594, ({ const Value t306597 = ({ const Value t306595 = G.ACTIONS_5614; ({ const Value t306596[] = {Value(function(w24001, "", 1, {c2_124441}, 2))}; invoke(t306595, NM(70), SITE(208106), t306596, uint32_t(1)); }); }); ({ const Value t306598[] = {Value(function(w24002, "", 1, {}, 2))}; invoke(t306597, NM(16), SITE(208107), t306598, uint32_t(1)); }); })); spread(t306594, ({ const Value t306601 = ({ const Value t306599 = G.ACTIONS_5614; ({ const Value t306600[] = {Value(function(w24003, "", 1, {c2_124441}, 2))}; invoke(t306599, NM(70), SITE(208108), t306600, uint32_t(1)); }); }); ({ const Value t306602[] = {Value(function(w24004, "", 1, {}, 2))}; invoke(t306601, NM(16), SITE(208109), t306602, uint32_t(1)); }); })); Value{t306594}; });
}
// function 196259
Value w24020(const Call& c) { (void)c;     Value q2_124475 = c[0]; 
return element(q2_124475, 1.0);
}
// function 196259
Value w24021(const Call& c) { Globals& G = *now_; (void)c;     const Value t306736 = listOf(c[0]); Value w2_124476 = element(t306736, 0.0); Value q2_124477 = element(t306736, 1.0); 
return glue({TX(14813), element(({ const Value t306737 = q2_124477; ({ const Value t306738[] = {regex(TX(19569), "")}; invoke(t306737, NM(20), SITE(208212), t306738, uint32_t(1)); }); }), 0.0), TX(67), ({ const Value t306739[] = {w2_124476}; call(G.way3_7068, undefined, t306739, uint32_t(1)); }), TX(2849)});
}
// function 196790
Value w24099(const Call& c) { (void)c;     Value b_124566 = c[0]; 
return listed({get(get(b_124566, NM(105), SITE(208711)), NM(2589), SITE(208712)), get(b_124566, NM(109), SITE(208713))});
}
// function 197520
Value w24236(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307937 = G.tour_7109; ({ const Value t307938[] = {Value((-1.0))}; invoke(t307937, NM(2624), SITE(209188), t307938, uint32_t(1)); }); });
}
// function 197528
Value w24248(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_6932, undefined, nullptr, uint32_t(0));
}
// function 198653
Value w24316(const Call& c) { Globals& G = *now_; (void)c;     Value e_124810 = c[0]; 
if (truthy(({ const Value t308352 = get(e_124810, NM(4541), SITE(209582)); !truthy(t308352) ? t308352 : get(G.S43_6792, NM(2558), SITE(209583)); }))) {
(void)({ const Value t308353 = G.host4_6773; ({ const Value t308354[] = {get(G.halt_6983, NM(220), SITE(209584))}; invoke(t308353, NM(1577), SITE(209585), t308354, uint32_t(1)); }); });
}
return undefined;
}
// go3 198731
Value w24341(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on13_7228 = false);
if ((!truthy(G.m2_7226) || ({ Value t308389 = G.open10_7227; less(t308389, Value(G.MOST25_7231), 1); }))) {
return undefined;
}
Value more8_124821 = Value(false);
{ try {
(void)(more8_124821 = ({ const Value t308391 = G.m2_7226; ({ const Value t308392[] = {Value(12.0), Value(4.0)}; invoke(t308391, NM(655), SITE(209625), t308392, uint32_t(2)); }); }));
}
 catch (Thrown& t308390) { (void)t308390; Value e_124822 = t308390.v;
(void)({ const Value t308393[] = {listed({listed({TX(13939), ({ Value t308397 = add(get(e_124822, NM(2831), SITE(209627)), TX(67)); add(t308397, ({ const Value t308395 = ({ const Value t308394 = get(e_124822, NM(1620), SITE(209628)); truthy(t308394) ? t308394 : TX(2); }); ({ const Value t308396[] = {Value(0.0), Value(500.0)}; invoke(t308395, NM(74), SITE(209629), t308396, uint32_t(2)); }); })); })})})}; call(global(NM(2819), SITE(209626)), undefined, t308393, uint32_t(1)); });
} }
(void)call(G.send_7233, undefined, nullptr, uint32_t(0));
if (truthy(more8_124821)) {
(void)call(G.wake6_7235, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f20, "leafwork.js:28 h4"},
{(const void*)w26, "leafwork.js:46 function"},
{(const void*)f120, "traffic.js:350 freight"},
{(const void*)w159, "carlines.js:79 function"},
{(const void*)w170, "carforms.js:393 function"},
{(const void*)f191, "bones.js:30 tube2"},
{(const void*)f249, "carart.js:1368 by3"},
{(const void*)w397, "mould.js:31 function"},
{(const void*)w423, "germanykit.js:8 shift"},
{(const void*)f520, "germanydom.js:38 modern"},
{(const void*)f530, "germanystation.js:117 lit8"},
{(const void*)f599, "germanyland.js:142 r4"}, {(const void*)w599, "germanyland.js:142 r4"},
{(const void*)f611, "bends.js:15 left"},
{(const void*)f789, "roadkit.js:54 postsIn"},
{(const void*)w885, "roadcars.js:72 function"},
{(const void*)w1023, "figure.js:211 pistol"},
{(const void*)w1064, "figure.js:215 pan"},
{(const void*)f1208, "stationroom.js:83 empty"},
{(const void*)w1257, "roadstop.js:35 rect"},
{(const void*)w1395, "stationlocal.js:81 function"},
{(const void*)g1431, "stationlocal.js:109 roll6"}, {(const void*)w1431, "stationlocal.js:109 roll6"},
{(const void*)g1447, "stationlocal.js:116 function"}, {(const void*)w1447, "stationlocal.js:116 function"},
{(const void*)w1465, "stationlocal.js:125 function"},
{(const void*)w1530, "stationlocal.js:163 function"},
{(const void*)w1543, "stationwild.js:12 function"},
{(const void*)g1624, "stationwild.js:50 function"}, {(const void*)w1624, "stationwild.js:50 function"},
{(const void*)g1627, "stationwild.js:52 function"}, {(const void*)w1627, "stationwild.js:52 function"},
{(const void*)w1696, "stationrest.js:45 function"},
{(const void*)w1977, "cloudpaint.js:30 function"},
{(const void*)f2125, "groundwork.js:24 tuft4"},
{(const void*)w2235, "roadpaint.js:111 function"},
{(const void*)f2240, "light.js:60 die2"},
{(const void*)f2271, "lightview.js:30 glint"},
{(const void*)f2281, "roadview.js:249 deg"}, {(const void*)w2281, "roadview.js:249 deg"},
{(const void*)w2312, "roadview.js:384 function"},
{(const void*)f2314, "roadview.js:387 within5"},
{(const void*)f2353, "roadview.js:461 ribs3"},
{(const void*)f2447, "roadview.js:620 sunk"},
{(const void*)f2605, "roadview.js:206 isSea"},
{(const void*)w2748, "alpsvillage.js:34 function"},
{(const void*)f2759, "alpsland.js:50 area6"},
{(const void*)w2787, "nevadaview.js:81 function"},
{(const void*)w2802, "nevadaview.js:116 function"},
{(const void*)w2823, "nevadaview.js:138 function"},
{(const void*)f2879, "nevadaland.js:89 area6"},
{(const void*)w2961, "nevadacity.js:133 function"},
{(const void*)f2968, "nevadacity.js:154 r4"}, {(const void*)w2968, "nevadacity.js:154 r4"},
{(const void*)w2970, "nevadacity.js:154 function"},
{(const void*)w2981, "nevadacity.js:160 r"},
{(const void*)f3116, "asiaview.js:134 terraces"},
{(const void*)f3172, "asiaview.js:452 cables"},
{(const void*)f3177, "asiaplaces.js:39 b"},
{(const void*)f3275, "africaplaces.js:196 herder"},
{(const void*)f3289, "floridaview.js:83 oldbridge"},
{(const void*)w3347, "floridaplaces.js:63 function"},
{(const void*)f3358, "floridaplaces.js:91 bayblock"}, {(const void*)w3358, "floridaplaces.js:91 bayblock"},
{(const void*)f3453, "mooncity.js:48 sunLamps"},
{(const void*)f3569, "mooncity.js:184 pools2"},
{(const void*)f3664, "moonlockview.js:66 roof3"},
{(const void*)w3672, "moonlockview.js:89 function"},
{(const void*)w3674, "moonlockview.js:89 function"},
{(const void*)w3708, "moonrest.js:31 function"},
{(const void*)w3736, "dreamview.js:58 r"},
{(const void*)w3759, "dreamview.js:174 function"},
{(const void*)w3866, "japantokyo.js:139 function"},
{(const void*)f3916, "japantokyo.js:217 g"},
{(const void*)w3969, "japansights.js:39 function"},
{(const void*)w3973, "japansights.js:45 function"},
{(const void*)w4010, "japanplaces.js:11 function"},
{(const void*)w4177, "earth.js:84 function"},
{(const void*)f4299, "sown.js:40 ends4"},
{(const void*)f4346, "roofs.js:90 face7"},
{(const void*)f4353, "roofs.js:106 bar4"},
{(const void*)f4361, "roofs.js:153 a2"},
{(const void*)f4385, "portal.js:53 p0"},
{(const void*)w4413, "borewall.js:39 function"},
{(const void*)f4433, "fans.js:32 limb4"},
{(const void*)w4490, "sites.js:348 function"},
{(const void*)w4582, "form3.js:31 function"},
{(const void*)w4587, "form3.js:40 function"},
{(const void*)f4630, "form3.js:144 uv"}, {(const void*)w4630, "form3.js:144 uv"},
{(const void*)f4653, "form3.js:159 uv"},
{(const void*)f4780, "lineup.js:10 lamps2"},
{(const void*)f4797, "storypeople.js:13 turn4"},
{(const void*)f4820, "meet.js:7 meet"}, {(const void*)w4820, "meet.js:7 meet"},
{(const void*)w4885, "meet.js:111 function"},
{(const void*)w4961, "skyline.js:14 function"},
{(const void*)f4980, "wetland.js:24 clump"},
{(const void*)w4986, "wetland.js:10 function"},
{(const void*)w5060, "solid.js:9 draw"},
{(const void*)w5070, "solid.js:13 function"},
{(const void*)w5082, "solid.js:24 function"},
{(const void*)f5341, "rear.js:71 X"}, {(const void*)w5341, "rear.js:71 X"},
{(const void*)f5393, "carbook.js:18 row9"},
{(const void*)w5425, "ground.js:41 function"},
{(const void*)w5466, "radio.js:23 function"},
{(const void*)w5865, "career.js:536 function"},
{(const void*)f6144, "shopunder.js:46 at19"}, {(const void*)w6144, "shopunder.js:46 at19"},
{(const void*)w6206, "shopollie.js:129 function"},
{(const void*)w6212, "shopollie.js:132 function"},
{(const void*)w6282, "shophome.js:48 function"},
{(const void*)f6287, "shophome.js:53 at19"},
{(const void*)w6449, "shopshed.js:231 at"},
{(const void*)w6589, "shopacts.js:56 function"},
{(const void*)f6641, "shopacts.js:156 swapBelow"},
{(const void*)f6647, "shopacts.js:174 build8"},
{(const void*)f6723, "shopbig.js:13 street8"},
{(const void*)w6750, "shopbig.js:52 at"},
{(const void*)f6753, "shopbig.js:54 y"},
{(const void*)w6758, "shopbig.js:54 function"},
{(const void*)f6770, "shopfilm.js:58 keep2"},
{(const void*)f6774, "tin.js:23 add11"},
{(const void*)w7122, "draw.js:317 constructor"},
{(const void*)w7200, "dials2.js:82 back"},
{(const void*)w7357, "dials.js:6 clamp2"},
{(const void*)w7414, "dials.js:122 lamp"},
{(const void*)w7466, "dials.js:193 live"},
{(const void*)w7544, "dials.js:381 low"},
{(const void*)w7555, "dials.js:396 function"},
{(const void*)w7583, "dials.js:422 live"},
{(const void*)w7589, "dials.js:427 cell"},
{(const void*)w7670, "clocks.js:7 rgb"},
{(const void*)f7731, "clocks.js:213 half6"},
{(const void*)w7747, "clocks.js:227 chief"},
{(const void*)w7852, "beat.js:11 function"},
{(const void*)w7853, "beat.js:12 tick"},
{(const void*)w7971, "paint.js:83 draw"},
{(const void*)w7980, "paint.js:93 function"},
{(const void*)w8031, "threewheel.js:7 bx2"},
{(const void*)w8050, "threewheel.js:30 front"},
{(const void*)w8078, "traffic.js:7 I"},
{(const void*)w8082, "traffic.js:10 bx3"},
{(const void*)w8225, "traffic.js:293 first"},
{(const void*)w8265, "traffic.js:370 first"},
{(const void*)w8269, "traffic.js:374 nose"},
{(const void*)w8398, "traffic.js:610 nose"},
{(const void*)w8529, "v12.js:68 bonnet"},
{(const void*)w8754, "young.js:301 front"},
{(const void*)w8762, "young.js:379 draw"},
{(const void*)w8783, "young.js:586 bonnet"},
{(const void*)w8820, "bikes.js:94 three"},
{(const void*)w8833, "bikes.js:216 front"},
{(const void*)w8895, "street.js:325 rear"},
{(const void*)w8995, "icons.js:685 front"},
{(const void*)w9008, "cars3.js:14 oct"},
{(const void*)f9014, "cars3.js:54 F6"},
{(const void*)w9044, "cars3.js:300 front"},
{(const void*)w9213, "ends.js:4 hex2"},
{(const void*)w9250, "room.js:45 function"},
{(const void*)w9386, "built.js:32 function"},
{(const void*)w9484, "germanyview.js:37 burg"},
{(const void*)w9551, "germanchurches.js:61 heartOf"},
{(const void*)w9559, "germanydom.js:8 shape4"},
{(const void*)w9576, "germanydom.js:43 over3"},
{(const void*)w9579, "germanydom.js:45 sure"},
{(const void*)w9868, "alpsview.js:165 photo"},
{(const void*)w9875, "alpsview.js:172 camp"},
{(const void*)w9886, "germanysights.js:11 afloat"},
{(const void*)w9968, "germanyland.js:6 rhine"},
{(const void*)w9971, "germanyland.js:11 share"},
{(const void*)w10074, "germanylittles.js:4 out"},
{(const void*)w10161, "europe.js:44 species"},
{(const void*)w10182, "road.js:259 slip"},
{(const void*)f10293, "townside.js:18 h4"},
{(const void*)w10375, "roadlean.js:12 curve3"},
{(const void*)w10403, "roadfine.js:56 row2"},
{(const void*)w10450, "roadhorn.js:13 pickWay"},
{(const void*)w10454, "roadhorn.js:18 side"},
{(const void*)w10503, "roadfast.js:53 badge"},
{(const void*)w10511, "roadfast.js:63 function"},
{(const void*)w10515, "roadfast.js:71 function"},
{(const void*)w10542, "roadclose.js:43 same"},
{(const void*)w10557, "roadclose.js:76 thin"},
{(const void*)w10572, "roadknown.js:12 step"},
{(const void*)w10590, "roadroom.js:8 halfOf"},
{(const void*)w10615, "roadroom.js:55 dirt"},
{(const void*)w10867, "roadage.js:78 function"},
{(const void*)w10932, "roadage.js:166 function"},
{(const void*)w10992, "figure.js:52 pee"},
{(const void*)w11045, "figure.js:105 tree"},
{(const void*)w11046, "figure.js:106 warrior"},
{(const void*)w11047, "figure.js:107 downdog"},
{(const void*)w11054, "figure.js:114 slap"},
{(const void*)w11102, "fauna.js:122 build3"},
{(const void*)w11166, "roadyard.js:73 ask"},
{(const void*)g11205, "stationroom.js:33 pay"}, {(const void*)w11205, "stationroom.js:33 pay"},
{(const void*)f11209, "stationroom.js:46 most2"},
{(const void*)w11274, "roadstop.js:92 roofTop"},
{(const void*)w11341, "stationlocal.js:6 steps"},
{(const void*)g11408, "stationplays.js:76 function"}, {(const void*)w11408, "stationplays.js:76 function"},
{(const void*)w11458, "stationplays.js:107 function"},
{(const void*)w11477, "stationplays.js:118 when"},
{(const void*)w11513, "stationlife.js:31 function"},
{(const void*)w11563, "stationlife.js:106 front"},
{(const void*)w11600, "stationlife.js:152 quiet"},
{(const void*)w11712, "stationlife.js:263 guitarcase"},
{(const void*)w11730, "stationlife.js:266 cart"},
{(const void*)w11954, "clouds.js:92 function"},
{(const void*)w11958, "clouds.js:102 buildOf"},
{(const void*)w11965, "clouds.js:129 function"},
{(const void*)w11988, "clouds.js:209 heavenOf"},
{(const void*)w12082, "wild.js:77 h"},
{(const void*)w12092, "wild.js:88 function"},
{(const void*)w12094, "wild.js:91 function"},
{(const void*)w12135, "weatherview.js:27 heavyOf"},
{(const void*)w12271, "shopthings.js:117 function"},
{(const void*)w12328, "shopwrecks.js:77 function"},
{(const void*)w12421, "roaddust.js:86 function"},
{(const void*)w12447, "light.js:29 function"},
{(const void*)f12536, "roadview.js:151 arm3"},
{(const void*)w12576, "alpssights.js:24 function"},
{(const void*)w12582, "alpssights.js:35 lakeferry"},
{(const void*)w12681, "alpsvillage.js:83 open2"},
{(const void*)w12744, "alpsregions.js:7 between3"},
{(const void*)w12791, "alpslittles.js:45 wrestling"},
{(const void*)w12871, "nevadaview.js:25 many"},
{(const void*)w13047, "nevadaland.js:28 jeffrey"},
{(const void*)w13054, "nevadaland.js:30 aspen"},
{(const void*)w13072, "nevadaland.js:124 function"},
{(const void*)w13372, "nevadalittles.js:100 function"},
{(const void*)w13375, "nevadalittles.js:104 lakeanglers"},
{(const void*)w13427, "nevadalittles.js:162 function"},
{(const void*)w13454, "nevadacity.js:8 function"},
{(const void*)f13487, "nevadacity.js:78 big4"},
{(const void*)w13620, "africalittles.js:23 shade6"},
{(const void*)w13669, "africalittles.js:59 walkers"},
{(const void*)w13703, "africalittles.js:88 safaristop"},
{(const void*)f13832, "stalls.js:22 up6"},
{(const void*)w14073, "asiaview.js:366 monks"},
{(const void*)w14131, "asiaplaces.js:25 knolls"},
{(const void*)w14142, "asiaplaces.js:155 caverock"},
{(const void*)w14157, "asiaplaces.js:170 function"},
{(const void*)f14268, "africaplaces.js:134 side8"},
{(const void*)w14290, "africaplaces.js:156 function"},
{(const void*)w14294, "africaplaces.js:162 squarefire"},
{(const void*)w14317, "africaplaces.js:184 function"},
{(const void*)w14364, "africa.js:9 school"},
{(const void*)w14476, "asiabazaar.js:57 function"},
{(const void*)w14733, "floridaview.js:349 function"},
{(const void*)w14774, "floridaplaces.js:142 rows_"},
{(const void*)w14802, "floridaplaces.js:170 stonefort"},
{(const void*)f14808, "floridaplaces.js:179 r4"},
{(const void*)w15025, "moonlock.js:12 row4"},
{(const void*)w15146, "moontown.js:46 market"},
{(const void*)w15157, "moontown.js:59 hoop"},
{(const void*)w15229, "mooncity.js:15 top"},
{(const void*)w15440, "dreamview.js:111 function"},
{(const void*)w15512, "japankit.js:16 maple"},
{(const void*)f15605, "japantokyo.js:26 r4"},
{(const void*)w15807, "japanlittles.js:65 function"},
{(const void*)w15868, "japanlittles.js:126 function"},
{(const void*)w15896, "japanlittles.js:154 bloom2"},
{(const void*)f16005, "track.js:69 ease_"},
{(const void*)w16012, "stamps.js:11 function"},
{(const void*)w16067, "coarse.js:6 mixc6"},
{(const void*)w16081, "earth.js:8 mixc7"},
{(const void*)w16083, "earth.js:11 light3"},
{(const void*)w16104, "gorge.js:31 grown4"},
{(const void*)w16144, "roofs.js:47 function"},
{(const void*)w16170, "roofs.js:98 endWindow"},
{(const void*)w16226, "rails.js:73 wagon"},
{(const void*)w16259, "sites.js:21 pick"},
{(const void*)f16342, "sites.js:137 each4"},
{(const void*)w16365, "sites.js:152 hall"},
{(const void*)w16530, "moon.js:51 function"},
{(const void*)w16536, "moon.js:62 veil"},
{(const void*)w16809, "form3.js:170 apartX"},
{(const void*)w16952, "scene.js:59 rightAt"},
{(const void*)w16961, "scene.js:73 worn"},
{(const void*)w17012, "scene.js:175 lot"},
{(const void*)w17074, "scene.js:224 function"},
{(const void*)f17091, "scene.js:236 open11"},
{(const void*)w17178, "scene.js:321 function"},
{(const void*)w17326, "pen.js:23 function"},
{(const void*)w17355, "skin.js:6 blur2"},
{(const void*)w17381, "out.js:15 tri"},
{(const void*)w17427, "out.js:71 outOf"},
{(const void*)w17505, "herd.js:9 constructor"},
{(const void*)w17509, "herd.js:13 drop"},
{(const void*)w17524, "moonview.js:3 mixc14"},
{(const void*)w17575, "folk.js:8 row"},
{(const void*)w17585, "yard.js:16 spotOf"},
{(const void*)w17604, "sunmap.js:22 function"},
{(const void*)w17665, "fall.js:33 begin"},
{(const void*)w17721, "view.js:33 settle"},
{(const void*)w17753, "view.js:80 function"},
{(const void*)w17806, "view.js:184 street_"},
{(const void*)w17911, "crash.js:1 Wreck"},
{(const void*)w18014, "scene.js:345 riderFlies"},
{(const void*)w18068, "scene.js:583 extras"},
{(const void*)w18085, "scene.js:614 warm"},
{(const void*)w18190, "ride.js:80 function"},
{(const void*)w18276, "profile.js:12 now"},
{(const void*)w18509, "evening.js:20 constructor"},
{(const void*)w18615, "crowd.js:244 function"},
{(const void*)w18834, "surroundlife.js:193 function"},
{(const void*)w18860, "surroundlife.js:208 function"},
{(const void*)w18872, "surroundlife.js:210 function"},
{(const void*)w18881, "surroundlife.js:212 function"},
{(const void*)w18936, "surround.js:89 function"},
{(const void*)w19047, "surround.js:210 function"},
{(const void*)w19285, "announcer.js:65 function"},
{(const void*)w19300, "announcer.js:79 function"},
{(const void*)w19307, "announcer.js:82 function"},
{(const void*)f19372, "stage.js:45 say6"},
{(const void*)w19382, "stage.js:75 best"},
{(const void*)f19505, "venue.js:123 q8"}, {(const void*)w19505, "venue.js:123 q8"},
{(const void*)w19520, "venue.js:147 function"},
{(const void*)w19646, "roadaid.js:109 clear"},
{(const void*)w19717, "offroad.js:12 step"},
{(const void*)w19723, "jolt.js:14 step"},
{(const void*)w19747, "tour.js:28 function"},
{(const void*)w19841, "tour.js:245 function"},
{(const void*)w19887, "tour.js:320 function"},
{(const void*)w20073, "heat.js:39 function"},
{(const void*)f20082, "heat.js:53 swap4"},
{(const void*)w20095, "heat.js:96 result"},
{(const void*)w20126, "story.js:46 lines"},
{(const void*)w20150, "story.js:95 log"},
{(const void*)w20273, "story.js:312 with"},
{(const void*)w20295, "story.js:348 act"},
{(const void*)w20429, "career.js:81 The"},
{(const void*)w20504, "career.js:251 function"},
{(const void*)w20613, "career.js:493 text"},
{(const void*)w20615, "career.js:494 title"},
{(const void*)w20874, "career.js:980 event"},
{(const void*)w20908, "career.js:1015 function"},
{(const void*)w20916, "career.js:1017 function"},
{(const void*)w21039, "careerrun.js:51 to"},
{(const void*)w21049, "careerrun.js:75 feel"},
{(const void*)w21211, "shopway.js:28 longest"},
{(const void*)w21311, "shopollie.js:103 function"},
{(const void*)w21520, "shophome.js:33 shell4"},
{(const void*)w21529, "shophome.js:39 function"},
{(const void*)w21559, "shophome.js:94 function"},
{(const void*)w21628, "shophome.js:146 function"},
{(const void*)w21644, "shopshed.js:35 half3"},
{(const void*)w21658, "shopshed.js:52 function"},
{(const void*)w21683, "shopshed.js:80 plan"},
{(const void*)w21735, "shopshed.js:154 ghost"},
{(const void*)w21854, "shoplife.js:32 at"},
{(const void*)w22006, "shop.js:12 wideOf3"},
{(const void*)f22070, "shop.js:83 layer"},
{(const void*)w22109, "shop.js:116 function"},
{(const void*)w22133, "shopview.js:29 at"},
{(const void*)w22182, "shopdeal.js:50 function"},
{(const void*)w22318, "firstplaces.js:80 X"},
{(const void*)w22382, "firstevening.js:29 function"},
{(const void*)w22392, "firstevening.js:45 tap"},
{(const void*)w22562, "lastweek.js:24 constructor"},
{(const void*)w22565, "lastweek.js:28 bake"},
{(const void*)w22619, "weekcard.js:40 boy"},
{(const void*)w22651, "weekcard.js:88 live"},
{(const void*)w22870, "storyart.js:45 inside12"},
{(const void*)w23012, "storyart.js:133 back"},
{(const void*)w23068, "storyart.js:168 function"},
{(const void*)w23111, "storyart.js:189 function"},
{(const void*)w23162, "storyart.js:205 function"},
{(const void*)w23166, "storyart.js:207 function"},
{(const void*)w23288, "storyview.js:62 answer"},
{(const void*)w23353, "roadcards.js:34 function"},
{(const void*)w23382, "roadcards.js:58 host3"},
{(const void*)f23399, "roadcards.js:70 shake"},
{(const void*)w23445, "roadcards.js:103 function"},
{(const void*)w23499, "careerview.js:81 save"},
{(const void*)w23549, "careerview.js:152 function"},
{(const void*)w23553, "careerview.js:152 function"},
{(const void*)w23569, "careerview.js:170 function"},
{(const void*)w23763, "main.js:181 ended"},
{(const void*)w23787, "main.js:239 stays"},
{(const void*)w23858, "main.js:303 walk5"},
{(const void*)w23943, "main.js:392 unfold"},
{(const void*)w23982, "main.js:422 function"},
{(const void*)w23992, "main.js:428 function"},
{(const void*)w24000, "main.js:434 doing"},
{(const void*)w24020, "main.js:447 function"},
{(const void*)w24021, "main.js:447 function"},
{(const void*)w24099, "main.js:521 function"},
{(const void*)w24236, "main.js:633 function"},
{(const void*)w24248, "main.js:633 function"},
{(const void*)w24316, "main.js:828 function"},
{(const void*)w24341, "makerwork.js:4 go3"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
